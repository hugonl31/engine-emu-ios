#include "game.hpp"
// poolsIn 9988
Value f45(Value w_7844, double a2_7845, Value b_7846) { Globals& G = *now_; 
Value out10_7847 = Value(array()); double G17_7848 = 11.0;
if (truthy(({ const bool t495 = equal(get(get(w_7844, NM(79), SITE(394)), NM(50), SITE(395)), TX(64)); t495 ? Value(t495) : get(w_7844, NM(122), SITE(396)); }))) {
return out10_7847;
}
Value built3_7849 = f33(w_7844, Value((a2_7845 - 40.0)), add(b_7846, Value(40.0))); Value stops2_7850 = ({ const Value t498 = ({ const Value t496 = w_7844; ({ const Value t497[] = {Value((a2_7845 - 200.0)), add(b_7846, Value(200.0))}; invoke(t496, NM(75), SITE(397), t497, uint32_t(2)); }); }); ({ const Value t499[] = {Value(function(w46, "", 1, {}, 2))}; invoke(t498, NM(53), SITE(398), t499, uint32_t(1)); }); });
{ Box* i_7852 = box(Value(std::floor((a2_7845 / G17_7848))));
for (bool t500 = false;; t500 = true) { if (t500) { i_7852 = box(i_7852->v); (i_7852->v = Value((num(i_7852->v) + 1.0)));
 } if (!({ Value t501 = i_7852->v; less(t501, Value(std::ceil((num(b_7846) / G17_7848))), 2); })) break;
{
double X_7853 = (num(i_7852->v) * G17_7848); Value c2_7854 = ({ const Value t502 = w_7844; ({ const Value t503[] = {Value(X_7853)}; invoke(t502, NM(117), SITE(399), t503, uint32_t(1)); }); });
if ((!truthy(({ Value t505; t505 = ({ const Value t506 = get(c2_7854, NM(120), SITE(400)); if (t506.none()) goto L504; get(t506, NM(129), SITE(401)); }); L504: t505; })) || (X_7853 < 0.0))) {
continue;
}
Value T5_7855 = ({ const Value t507[] = {c2_7854}; call(G.townOf_389, undefined, t507, uint32_t(1)); });
if (truthy(({ const Value t508 = T5_7855; !truthy(t508) ? t508 : Value((less(Value(X_7853), add(get(T5_7855, NM(78), SITE(402)), Value(8.0)), 0) || (X_7853 > (num(get(T5_7855, NM(76), SITE(403))) - 8.0)))); }))) {
continue;
}
Value g_7856 = ({ const Value t509[] = {w_7844, Value(X_7853)}; call(G.glowOf2_383, undefined, t509, uint32_t(2)); }); Value S37_7857 = ({ const Value t510 = w_7844; ({ const Value t511[] = {Value(X_7853)}; invoke(t510, NM(146), SITE(404), t511, uint32_t(1)); }); });
for (Walk t512(listed({Value((-1.0)), Value(1.0)})); t512.next();) { Value side7_7858 = t512.now();
{

if (truthy(({ const bool t521 = (({ Value t513 = f47(0.0, w_7844, side7_7858, i_7852); less(t513, Value((0.35 + (0.6 * num(g_7856)))), 1); }) || !truthy(({ const Value t514 = built3_7849; ({ const Value t515[] = {Value(function(w48, "", 1, {Value(X_7853)}, 2))}; invoke(t514, NM(56), SITE(405), t515, uint32_t(1)); }); }))); t521 ? Value(t521) : ({ const bool t520 = less(side7_7858, Value(0.0), 1); !t520 ? Value(t520) : ({ const Value t519 = ({ const Value t516[] = {w_7844, Value((X_7853 - 8.0)), Value((X_7853 + 8.0))}; call(G.placeNear_387, undefined, t516, uint32_t(3)); }); truthy(t519) ? t519 : ({ const Value t517 = stops2_7850; ({ const Value t518[] = {Value(function(w49, "", 1, {Value(X_7853)}, 2))}; invoke(t517, NM(56), SITE(406), t518, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7860 = (less(side7_7858, Value(0.0), 0) ? (num(({ const Value t522[] = {S37_7857}; call(G.farOf_274, undefined, t522, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t523[] = {S37_7857}; call(G.nearOf_273, undefined, t523, uint32_t(1)); }))));
(void)({ const Value t524 = out10_7847; ({ const Value t525[] = {made(SHAPE(9), {Value((X_7853 + ((G17_7848 * (num(f47(1.0, w_7844, side7_7858, i_7852)) - 0.5)) * 0.7))), Value((num(side7_7858) * ((kerb2_7860 + 5.2) + (2.6 * num(f47(2.0, w_7844, side7_7858, i_7852)))))), Value((6.0 + (5.0 * num(f47(3.0, w_7844, side7_7858, i_7852))))), Value((5.4 + (3.0 * num(f47(4.0, w_7844, side7_7858, i_7852))))), ((less(g_7856, Value(1.0), 3) && less(f47(5.0, w_7844, side7_7858, i_7852), Value(0.55), 0)) ? ({ Value t526 = G.NEON_390; element(t526, double(i32((num(f47(6.0, w_7844, side7_7858, i_7852)) * 6.0)) | i32(0.0))); }) : ({ Value t527 = G.WARM3_391; element(t527, double(i32((num(f47(6.0, w_7844, side7_7858, i_7852)) * 3.0)) | i32(0.0))); })), Value(({ double t528 = (0.3 + (0.3 * num(f47(7.0, w_7844, side7_7858, i_7852)))); (t528 * (0.4 + (0.6 * num(g_7856)))); }))})}; invoke(t524, NM(2), SITE(407), t525, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7852->v), 2.0) == 0.0)) {
(void)({ const Value t529 = out10_7847; ({ const Value t530[] = {made(SHAPE(9), {Value(X_7853), Value(((({ Value t533 = ({ const Value t531[] = {S37_7857}; call(G.nearOf_273, undefined, t531, uint32_t(1)); }); (num(t533) - num(({ const Value t532[] = {S37_7857}; call(G.farOf_274, undefined, t532, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t536 = ({ const Value t534[] = {S37_7857}; call(G.farOf_274, undefined, t534, uint32_t(1)); }); (num(t536) - num(({ const Value t535[] = {S37_7857}; call(G.nearOf_273, undefined, t535, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7856))))})}; invoke(t529, NM(2), SITE(408), t530, uint32_t(1)); }); });
}
}
} }
return out10_7847;
}
// half5 10525
Value f86(Value l_8111) { 
Value r_8112 = Value(array());
for (Walk t848(l_8111); t848.next();) { Value q2_8113 = t848.now();
{
while ((less(lengthOf(r_8112, SITE(677)), Value(1.0), 1) && (({ Value t849 = element(r_8112, (num(lengthOf(r_8112, SITE(678))) - 2.0)); f85(t849, element(r_8112, (num(lengthOf(r_8112, SITE(679))) - 1.0)), q2_8113); }) <= 0.0))) {
(void)({ const Value t850 = r_8112; invoke(t850, NM(222), SITE(680), nullptr, uint32_t(0)); });
}
(void)({ const Value t851 = r_8112; ({ const Value t852[] = {q2_8113}; invoke(t851, NM(2), SITE(681), t852, uint32_t(1)); }); });
}
}
(void)({ const Value t853 = r_8112; invoke(t853, NM(222), SITE(682), nullptr, uint32_t(0)); });
return r_8112;
}
// function 10997
Value w126(const Call& c) { (void)c;   const Value t_8421 = c.fn->held_()[0]; const Value o_8418 = c.fn->held_()[1]; const Value m3_8419 = c.fn->held_()[2]; const Value e_8420 = c.fn->held_()[3];  Value i_8422 = c[0]; 
return Value(({ double t1245 = ({ double t1243 = ({ double t1240 = Jpow((1.0 - num(t_8421)), 2.0); (t1240 * num(element(o_8418, i_8422))); }); (t1243 + ({ double t1242 = ({ double t1241 = (2.0 * num(t_8421)); (t1241 * (1.0 - num(t_8421))); }); (t1242 * num(element(m3_8419, i_8422))); })); }); (t1245 + ({ double t1244 = (num(t_8421) * num(t_8421)); (t1244 * num(element(e_8420, i_8422))); })); }));
}
// long 11200
Value w156(const Call& c) { (void)c;   Box* P15_8511 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8579 = c[0]; Value b_8580 = c[1]; Value w_8581 = c[2]; Value h4_8582 = c[3]; Value rise_8583 = c[4]; Value wall5_8584 = c[5]; Value roof5_8585 = c[6]; Value t1432 = c[7]; if (t1432.undef()) t1432 = Value(0.0); Value hip_8586 = t1432; Value t1433 = c[8]; if (t1433.undef()) t1433 = Value(0.5); Value ov4_8587 = t1433; 
(void)({ const Value t1434 = P15_8511->v; ({ const Value t1435[] = {a2_8579, b_8580, w_8581, h4_8582, wall5_8584}; invoke(t1434, NM(112), SITE(961), t1435, uint32_t(5)); }); });
(void)({ const Value t1436 = P15_8511->v; ({ const Value t1437[] = {listed({listed({Value((num(a2_8579) - num(ov4_8587))), Value((num(add(b_8580, h4_8582)) - 0.2))}), listed({add(Value((num(a2_8579) - (num(ov4_8587) * 0.4))), hip_8586), add(add(b_8580, h4_8582), rise_8583)}), listed({Value((num(({ Value t1438 = add(a2_8579, w_8581); add(t1438, Value((num(ov4_8587) * 0.4))); })) - num(hip_8586))), add(add(b_8580, h4_8582), rise_8583)}), listed({add(add(a2_8579, w_8581), ov4_8587), Value((num(add(b_8580, h4_8582)) - 0.2))})}), ({ const Value t1439 = P15_8511->v; ({ const Value t1440[] = {roof5_8585}; invoke(t1439, NM(278), SITE(962), t1440, uint32_t(1)); }); })}; invoke(t1436, NM(274), SITE(963), t1437, uint32_t(2)); }); });
return undefined;
}
// fronts 16238
Value f269(Value K_9605) { Globals& G = *now_; 
const Value t3655 = K_9605; needObject(t3655); Value c2_9606 = get(t3655, NM(159), SITE(2365)); Value world_9607 = get(t3655, NM(149), SITE(2366)); Value items_9608 = get(t3655, NM(217), SITE(2367)); Value s2_9609 = get(t3655, NM(78), SITE(2368)); Value f3_9610 = get(t3655, NM(201), SITE(2369)); Value dz_9611 = get(t3655, NM(313), SITE(2370)); double z_9612 = 60.0; double m3_9613 = (num(f3_9610) / num(add(Value(z_9612), dz_9611))); double G17_9614 = 15.5; double a2_9615 = std::floor((((num(s2_9609) - ((num(s2_9609) - num(get(K_9605, NM(147), SITE(2371)))) * 1.3)) - 30.0) / G17_9614)); double b_9616 = std::ceil((num(add(s2_9609, Value(((num(get(K_9605, NM(148), SITE(2372))) - num(s2_9609)) * 1.3)))) / G17_9614));
{ Box* i_9617 = box(Value(a2_9615));
for (bool t3656 = false;; t3656 = true) { if (t3656) { i_9617 = box(i_9617->v); (i_9617->v = Value((num(i_9617->v) + 1.0)));
 } if (!less(i_9617->v, Value(b_9616), 2)) break;
{
double X_9618 = (num(i_9617->v) * G17_9614); Value t_9620 = ({ const Value t3657[] = {K_9605, Value(X_9618)}; call(G.homeAt_373, undefined, t3657, uint32_t(2)); });
if ((!truthy(t_9620) || !truthy(({ const Value t3658 = K_9605; ({ const Value t3659[] = {Value((X_9618 + 7.0)), Value(22.0)}; invoke(t3658, NM(331), SITE(2373), t3659, uint32_t(2)); }); })))) {
continue;
}
Value x_9621 = ({ const Value t3660 = K_9605; ({ const Value t3661[] = {Value(X_9618), Value(z_9612)}; invoke(t3660, NM(322), SITE(2374), t3661, uint32_t(2)); }); }); Value y_9622 = add(({ const Value t3662 = K_9605; ({ const Value t3663[] = {({ const Value t3664 = world_9607; ({ const Value t3665[] = {Value((X_9618 + 6.0))}; invoke(t3664, NM(42), SITE(2375), t3665, uint32_t(1)); }); }), Value(z_9612)}; invoke(t3662, NM(323), SITE(2376), t3663, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9621, add(get(K_9605, NM(326), SITE(2377)), Value(10.0)), 1) || less(x_9621, Value((num(get(get(K_9605, NM(112), SITE(2378)), NM(7), SITE(2379))) - (24.0 * m3_9613))), 0))) {
continue;
}
double mid5_9623 = Jround(((num(({ Value t3666 = get(t_9620, NM(78), SITE(2380)); add(t3666, get(t_9620, NM(76), SITE(2381))); })) / 2.0) / G17_9614));
if (((equal(i_9617->v, Value(mid5_9623)) || equal(i_9617->v, Value((mid5_9623 + 1.0)))) || less(f270(0.0, world_9607, i_9617), Value(0.12), 0))) {
continue;
}
bool inn_9624 = less(f270(1.0, world_9607, i_9617), Value(0.16), 0); double w_9625 = (inn_9624 ? 14.4 : (9.0 + (5.0 * num(f270(2.0, world_9607, i_9617))))); double fl_9626 = (inn_9624 ? 2.0 : (1.0 + (less(f270(3.0, world_9607, i_9617), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f250(K_9605, x_9621, y_9622, Value(m3_9613), made(SHAPE(36), {Value(w_9625), Value(fl_9626), ({ Value t3667 = get(world_9607, NM(136), SITE(2382)); add(t3667, Value((num(i_9617->v) * 13.0))); }), Value(less(f270(4.0, world_9607, i_9617), Value(0.62), 0)), Value((inn_9624 || less(f270(5.0, world_9607, i_9617), Value(0.25), 0)))}));
if ((inn_9624 || less(f270(5.0, world_9607, i_9617), Value(0.25), 0))) {
{
double j_9628 = Jmod((Jmod(num(i_9617->v), 6.0) + 6.0), 6.0); double half5_9629 = (less(f270(6.0, world_9607, i_9617), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9630 = (inn_9624 ? element(listed({TX(157), TX(158), TX(159), TX(160), TX(161), TX(162), TX(163), TX(164), TX(165), TX(166), TX(167), TX(168)}), (j_9628 + half5_9629)) : element(listed({TX(169), TX(170), TX(171), TX(172), TX(173), TX(174), TX(175), TX(176), TX(177), TX(178), TX(179), TX(180)}), (j_9628 + half5_9629)));
(void)({ const Value t3670 = ({ const Value t3668 = K_9605; ({ const Value t3669[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9613)))), Value(700.0)}; invoke(t3668, NM(311), SITE(2383), t3669, uint32_t(2)); }); }); set(c2_9606, NM(26), t3670, SITE(2384)); t3670; });
Value W9_9631 = add(get(({ const Value t3671 = c2_9606; ({ const Value t3672[] = {n3_9630}; invoke(t3671, NM(28), SITE(2385), t3672, uint32_t(1)); }); }), NM(29), SITE(2386)), Value(6.0)); double h4_9632 = (1.25 * m3_9613);
(void)({ const Value t3677 = ({ const Value t3673 = K_9605; ({ const Value t3674[] = {({ const Value t3675 = get(K_9605, NM(191), SITE(2387)); ({ const Value t3676[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3675, NM(296), SITE(2388), t3676, uint32_t(1)); }); })}; invoke(t3673, NM(262), SITE(2389), t3674, uint32_t(1)); }); }); set(c2_9606, NM(27), t3677, SITE(2390)); t3677; });
(void)({ const Value t3678 = c2_9606; ({ const Value t3679[] = {Value(({ Value t3680 = add(x_9621, Value(((w_9625 / 2.0) * m3_9613))); (num(t3680) - (num(W9_9631) / 2.0)); })), Value((num(y_9622) - (3.4 * m3_9613))), W9_9631, Value(h4_9632)}; invoke(t3678, NM(46), SITE(2391), t3679, uint32_t(4)); }); });
(void)({ const Value t3684 = ({ const Value t3681 = K_9605; ({ const Value t3682[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3683 = (0.55 + (0.4 * num(get(get(K_9605, NM(191), SITE(2392)), NM(292), SITE(2393))))); (t3683 + (0.3 * num(get(get(K_9605, NM(191), SITE(2394)), NM(223), SITE(2395))))); }))}; invoke(t3681, NM(262), SITE(2396), t3682, uint32_t(2)); }); }); set(c2_9606, NM(27), t3684, SITE(2397)); t3684; });
(void)({ const Value t3685 = TX(11); set(c2_9606, NM(31), t3685, SITE(2398)); t3685; });
(void)({ const Value t3686 = c2_9606; ({ const Value t3687[] = {n3_9630, add(x_9621, Value(((w_9625 / 2.0) * m3_9613))), Value((num(y_9622) - (2.42 * m3_9613)))}; invoke(t3686, NM(33), SITE(2399), t3687, uint32_t(3)); }); });
(void)({ const Value t3688 = TX(13); set(c2_9606, NM(31), t3688, SITE(2400)); t3688; });
}
}
if (((less(get(get(K_9605, NM(191), SITE(2401)), NM(223), SITE(2402)), Value(0.01), 1) && less(get(K_9605, NM(357), SITE(2403)), Value(0.5), 1)) && less(f270(7.0, world_9607, i_9617), Value(0.6), 0))) {
{
{ double e_9633 = 0.0;
for (; (e_9633 <= 12.0); (e_9633 = (e_9633 + 1.0))) {
{
(void)({ const Value t3694 = ({ const Value t3690 = K_9605; ({ const Value t3691[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3692 = get(K_9605, NM(191), SITE(2404)); ({ const Value t3693[] = {f270(22.0, world_9607, i_9617), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3692, NM(131), SITE(2405), t3693, uint32_t(4)); }); }))))}; invoke(t3690, NM(262), SITE(2406), t3691, uint32_t(2)); }); }); set(c2_9606, NM(27), t3694, SITE(2407)); t3694; });
(void)({ const Value t3695 = c2_9606; ({ const Value t3696[] = {add(x_9621, Value((((w_9625 * m3_9613) * e_9633) / 12.0))), Value((num(y_9622) - ((3.1 + (0.3 * std::sin((e_9633 * 1.05)))) * m3_9613))), Value(1.3), Value(1.3)}; invoke(t3695, NM(46), SITE(2408), t3696, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w269(const Call& c) { (void)c;  return Value(f269(c[0])); }
// function 18168
Value w290(const Call& c) { (void)c;     Value R4_9824 = c[0]; 
return Value((truthy(get(R4_9824, NM(401), SITE(2628))) ? 1.0 : 0.0));
}
// function 18362
Value w305(const Call& c) { (void)c;   const double a2_9916 = num(c.fn->held_()[0]); const double g0_9866 = num(c.fn->held_()[1]); Box* f3_9915 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9867 = num(c.fn->held_()[3]);  Value e_9917 = c[0]; 
return listed({listed({Value(((a2_9916 + 0.1) + (num(e_9917) * 0.457))), Value(((g0_9866 + ((num(f3_9915->v) - 1.0) * f0_9867)) + 0.2))}), listed({Value(((a2_9916 + 0.1) + (num(e_9917) * 0.457))), Value(((g0_9866 + ((num(f3_9915->v) - 1.0) * f0_9867)) + 1.15))})});
}
// up6 20402
Value f324(Value x2_10169, Value Ha_10102, Box* peak3_10109, Box* top3_10110, Value run9_10166) { Globals& G = *now_; 
return add(Ha_10102, Value(({ double t5022 = (num(peak3_10109->v) - num(Ha_10102)); (t5022 * num(({ const Value t5019[] = {Value(({ Value t5021 = ({ double t5020 = (num(x2_10169) - num(top3_10110->v)); add(Value(t5020), element(run9_10166, 0.0)); }); (num(t5021) / num(element(run9_10166, 0.0))); }))}; call(G.clamp4_255, undefined, t5019, uint32_t(1)); }))); })));
}
// tops2 20816
Value f443(Value a2_10576, Value b_10577, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { 
Value out10_10578 = Value(array());
Value c2_10579 = f436(a2_10576, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064);
{ double n3_10580 = 0.0;
for (; truthy(({ const bool t5503 = (n3_10580 < 9.0); !t5503 ? Value(t5503) : c2_10579; })); (n3_10580 = (n3_10580 + 1.0))) {
{
Value l_10581 = get(c2_10579, NM(491), SITE(3554));
{ double i_10582 = 0.0;
for (; ({ double t5505 = i_10582; less(Value(t5505), lengthOf(l_10581, SITE(3555)), 0); }); (i_10582 = (i_10582 + 1.0))) {
{
Value x02_10583 = ({ Value t5506 = get(c2_10579, NM(128), SITE(3556)); add(t5506, get(element(l_10581, i_10582), NM(7), SITE(3557))); }); Value x12_10584 = (({ double t5508 = (i_10582 + 1.0); less(Value(t5508), lengthOf(l_10581, SITE(3561)), 0); }) ? ({ Value t5507 = get(c2_10579, NM(128), SITE(3558)); add(t5507, get(element(l_10581, (i_10582 + 1.0)), NM(7), SITE(3559))); }) : get(c2_10579, NM(76), SITE(3560)));
if ((less(x12_10584, a2_10576, 2) || less(x02_10583, b_10577, 3))) {
continue;
}
Value made5_10585 = ({ const Value t5509 = get(element(l_10581, i_10582), NM(67), SITE(3562)); truthy(t5509) ? t5509 : (equal(get(element(l_10581, i_10582), NM(65), SITE(3563)), TX(227)) ? TX(227) : TX(30)); }); Value q2_10586 = ({ const Value t5510 = out10_10578; ({ const Value t5511[] = {Value((-1.0))}; invoke(t5510, NM(54), SITE(3564), t5511, uint32_t(1)); }); });
if (truthy(({ const Value t5513 = ({ const Value t5512 = q2_10586; !truthy(t5512) ? t5512 : Value(equal(get(q2_10586, NM(67), SITE(3565)), made5_10585)); }); !truthy(t5513) ? t5513 : Value(!equal(made5_10585, TX(33))); }))) {
(void)({ const Value t5514 = x12_10584; set(q2_10586, NM(126), t5514, SITE(3566)); t5514; });
} else {
(void)({ const Value t5515 = out10_10578; ({ const Value t5516[] = {made(SHAPE(71), {x02_10583, x12_10584, made5_10585, get(element(l_10581, i_10582), NM(65), SITE(3567)), get(element(l_10581, i_10582), NM(66), SITE(3568))})}; invoke(t5515, NM(2), SITE(3569), t5516, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_10579, NM(76), SITE(3570)), b_10577, 3)) {
break;
}
(void)(c2_10579 = f436(add(get(c2_10579, NM(76), SITE(3571)), Value(1.0)), here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064));
}
} }
return out10_10578;
}
Value w443(const Call& c) { (void)c; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f443(c[0], c[1], find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// function 20880
Value w457(const Call& c) { (void)c;     Value R4_10639 = c[0]; 
return Value((truthy(get(R4_10639, NM(508), SITE(3630))) ? 1.0 : 0.0));
}
// function 21814
Value w520(const Call& c) { Globals& G = *now_; (void)c;   const double id_11104 = num(c.fn->held_()[0]); const Value c2_11097 = c.fn->held_()[1]; const Value T5_11101 = c.fn->held_()[2]; const Value look7_11103 = c.fn->held_()[3]; const Value o_11098 = c.fn->held_()[4];  Value p_11111 = c[0]; Value i_11112 = c[1]; 
if (less(({ const Value t6361[] = {Value(id_11104), Value(56.0), i_11112}; call(G.hash_259, undefined, t6361, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t6362 = element(p_11111, 0.0); Value t6363 = element(p_11111, 1.0); Value t6364 = add(Value((id_11104 * 7.0)), i_11112); f517(c2_11097, T5_11101, t6362, t6363, t6364, look7_11103, made(SHAPE(85), {get(o_11098, NM(585), SITE(4104))})); });
}
return undefined;
}
// bone0 27259
Value f599(Value p_11833, double T5_11834, Value col_11835, Value c2_11747, double w_11754) { Globals& G = *now_; 
(void)({ const Value t8080 = c2_11747; invoke(t8080, NM(179), SITE(5515), nullptr, uint32_t(0)); });
(void)({ const Value t8081 = p_11833; ({ const Value t8082[] = {Value(function(w600, "", 2, {c2_11747}, 2))}; invoke(t8081, NM(21), SITE(5516), t8082, uint32_t(1)); }); });
(void)({ const Value t8083 = col_11835; set(c2_11747, NM(178), t8083, SITE(5517)); t8083; });
(void)({ const Value t8085 = ({ const Value t8084[] = {Value(T5_11834), Value((0.8 * w_11754))}; call(G.max2_1068, undefined, t8084, uint32_t(2)); }); set(c2_11747, NM(182), t8085, SITE(5518)); t8085; });
(void)({ const Value t8086 = c2_11747; invoke(t8086, NM(183), SITE(5519), nullptr, uint32_t(0)); });
return undefined;
}
// go4 27370
Value f609(Value l_11870, double W9_11871, Value col_11872, Value c2_11747) { 
(void)({ const Value t8169 = c2_11747; invoke(t8169, NM(179), SITE(5567), nullptr, uint32_t(0)); });
(void)({ const Value t8170 = l_11870; ({ const Value t8171[] = {Value(function(w610, "", 2, {c2_11747}, 2))}; invoke(t8170, NM(21), SITE(5568), t8171, uint32_t(1)); }); });
(void)({ const Value t8172 = col_11872; set(c2_11747, NM(178), t8172, SITE(5569)); t8172; });
(void)({ const double t8173 = W9_11871; set(c2_11747, NM(182), Value(t8173), SITE(5570)); t8173; });
(void)({ const Value t8174 = c2_11747; invoke(t8174, NM(183), SITE(5571), nullptr, uint32_t(0)); });
return undefined;
}
// st5 28481
Value f725(Value l_12167, double w_12168, double w2_12169, bool near13_12020, double m3_12013, Box* c2_12004, bool close3_12021, Value q2_12010, Value rings4_12163) { Globals& G = *now_; if (missing(w2_12169)) w2_12169 = (w_12168 * 0.35); 
double n3_12170 = (near13_12020 ? 7.0 : 4.0); Value pts3_12172 = Value(array()); Value ws_12173 = Value(array());
{ double i_12176 = 0.0;
for (; (i_12176 <= n3_12170); (i_12176 = (i_12176 + 1.0))) {
{
(void)({ const Value t9511 = pts3_12172; ({ const Value t9512[] = {f726((i_12176 / n3_12170), l_12167)}; invoke(t9511, NM(2), SITE(6203), t9512, uint32_t(1)); }); });
(void)({ const Value t9513 = ws_12173; ({ const Value t9514[] = {Value((num(({ const Value t9515[] = {({ const Value t9516[] = {Value(w_12168), Value(w2_12169), Value((i_12176 / n3_12170))}; call(G.mix3_256, undefined, t9516, uint32_t(3)); }), Value((0.9 / m3_12013))}; call(G.max3_1090, undefined, t9515, uint32_t(2)); })) / 2.0))}; invoke(t9513, NM(2), SITE(6204), t9514, uint32_t(1)); }); });
}
} }
(void)f715(c2_12004->v, pts3_12172, ws_12173);
if ((((close3_12021 && !truthy(get(q2_12010, NM(801), SITE(6205)))) && !equal(get(q2_12010, NM(829), SITE(6206)), TX(577))) && !equal(get(q2_12010, NM(829), SITE(6207)), TX(546)))) {
{ double i_12177 = 1.0;
for (; (i_12177 < 8.0); (i_12177 = (i_12177 + 1.0))) {
{
double t_12178 = (i_12177 / 9.0); Value p_12179 = f726(t_12178, l_12167); double r_12180 = (num(({ const Value t9518[] = {Value(w_12168), Value(w2_12169), Value(t_12178)}; call(G.mix3_256, undefined, t9518, uint32_t(3)); })) * 0.42);
(void)({ const Value t9519 = rings4_12163; ({ const Value t9520[] = {listed({Value((num(element(p_12179, 0.0)) - r_12180)), Value((num(element(p_12179, 1.0)) - (r_12180 * 0.4))), add(element(p_12179, 0.0), Value(r_12180)), add(element(p_12179, 1.0), Value((r_12180 * 0.4)))})}; invoke(t9519, NM(2), SITE(6208), t9520, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// hits 31449
bool f818(Value p_12984, Value q2_12985, Value m3_12986, Value n3_12987) { Globals& G = *now_; if (missing(m3_12986)) m3_12986 = Value(0.0); if (missing(n3_12987)) n3_12987 = m3_12986; 
double X_12988 = ({ Value t12624 = get(q2_12985, NM(7), SITE(8146)); (num(t12624) - num(get(p_12984, NM(7), SITE(8147)))); }); double Y_12989 = ({ Value t12625 = get(q2_12985, NM(8), SITE(8148)); (num(t12625) - num(get(p_12984, NM(8), SITE(8149)))); }); Value a2_12990 = add(get(p_12984, NM(125), SITE(8150)), n3_12987); Value b_12991 = add(get(p_12984, NM(126), SITE(8151)), m3_12986);
if ((((X_12988 * X_12988) + (Y_12989 * Y_12989)) > Jpow(num(({ Value t12627 = ({ Value t12626 = add(a2_12990, b_12991); add(t12626, get(q2_12985, NM(125), SITE(8152))); }); add(t12627, get(q2_12985, NM(126), SITE(8153))); })), 2.0))) {
return false;
}
Value C6_12992 = ({ const Value t12628[] = {Value(({ double t12631 = ({ Value t12629 = get(p_12984, NM(159), SITE(8154)); (num(t12629) * num(get(q2_12985, NM(159), SITE(8155)))); }); (t12631 + ({ Value t12630 = get(p_12984, NM(78), SITE(8156)); (num(t12630) * num(get(q2_12985, NM(78), SITE(8157)))); })); }))}; call(G.abs4_1213, undefined, t12628, uint32_t(1)); }); Value S37_12993 = ({ const Value t12632[] = {Value(({ double t12635 = ({ Value t12633 = get(p_12984, NM(159), SITE(8158)); (num(t12633) * num(get(q2_12985, NM(78), SITE(8159)))); }); (t12635 - ({ Value t12634 = get(p_12984, NM(78), SITE(8160)); (num(t12634) * num(get(q2_12985, NM(159), SITE(8161)))); })); }))}; call(G.abs4_1213, undefined, t12632, uint32_t(1)); });
return (((({ Value t12639 = ({ const Value t12636[] = {Value(({ double t12637 = (X_12988 * num(get(p_12984, NM(159), SITE(8162)))); (t12637 + (Y_12989 * num(get(p_12984, NM(78), SITE(8163))))); }))}; call(G.abs4_1213, undefined, t12636, uint32_t(1)); }); less(t12639, ({ Value t12638 = add(a2_12990, Value((num(get(q2_12985, NM(125), SITE(8164))) * num(C6_12992)))); add(t12638, Value((num(get(q2_12985, NM(126), SITE(8165))) * num(S37_12993)))); }), 0); }) && ({ Value t12643 = ({ const Value t12640[] = {Value(({ double t12641 = ((-X_12988) * num(get(p_12984, NM(78), SITE(8166)))); (t12641 + (Y_12989 * num(get(p_12984, NM(159), SITE(8167))))); }))}; call(G.abs4_1213, undefined, t12640, uint32_t(1)); }); less(t12643, ({ Value t12642 = add(b_12991, Value((num(get(q2_12985, NM(125), SITE(8168))) * num(S37_12993)))); add(t12642, Value((num(get(q2_12985, NM(126), SITE(8169))) * num(C6_12992)))); }), 0); })) && ({ Value t12648 = ({ const Value t12644[] = {Value(({ double t12645 = (X_12988 * num(get(q2_12985, NM(159), SITE(8170)))); (t12645 + (Y_12989 * num(get(q2_12985, NM(78), SITE(8171))))); }))}; call(G.abs4_1213, undefined, t12644, uint32_t(1)); }); less(t12648, ({ Value t12647 = ({ Value t12646 = get(q2_12985, NM(125), SITE(8172)); add(t12646, Value((num(a2_12990) * num(C6_12992)))); }); add(t12647, Value((num(b_12991) * num(S37_12993)))); }), 0); })) && ({ Value t12653 = ({ const Value t12649[] = {Value(({ double t12650 = ((-X_12988) * num(get(q2_12985, NM(78), SITE(8173)))); (t12650 + (Y_12989 * num(get(q2_12985, NM(159), SITE(8174))))); }))}; call(G.abs4_1213, undefined, t12649, uint32_t(1)); }); less(t12653, ({ Value t12652 = ({ Value t12651 = get(q2_12985, NM(126), SITE(8175)); add(t12651, Value((num(a2_12990) * num(S37_12993)))); }); add(t12652, Value((num(b_12991) * num(C6_12992)))); }), 0); }));
}
// near13 32741
Value f879(Value X_13404, Value i_13381) { Globals& G = *now_; 
return ({ const Value t13670[] = {Value((num(X_13404) - num(get(i_13381, NM(78), SITE(8832)))))}; call(G.tarmac_1228, undefined, t13670, uint32_t(1)); });
}
Value w879(const Call& c) { (void)c; const Value i_13381 = c.fn->held_()[0]; return Value(f879(c[0], i_13381)); }
// far7 32741
Value f880(Value X_13405, Value i_13381) { Globals& G = *now_; 
double d_13406 = std::fabs((num(X_13405) - num(get(i_13381, NM(78), SITE(8833)))));
return ({ const Value t13671[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t13674 = ({ const Value t13672[] = {Value(d_13406), get(G.STOP_811, NM(892), SITE(8834))}; call(G.laneZ_1293, undefined, t13672, uint32_t(2)); }); add(t13674, ({ const Value t13673[] = {Value(d_13406)}; call(G.inner_1225, undefined, t13673, uint32_t(1)); })); })))), ({ const Value t13675[] = {Value(d_13406), Value(54.0), Value(74.0)}; call(G.ease_258, undefined, t13675, uint32_t(3)); })}; call(G.mix3_256, undefined, t13671, uint32_t(3)); });
}
Value w880(const Call& c) { (void)c; const Value i_13381 = c.fn->held_()[0]; return Value(f880(c[0], i_13381)); }
// trace3 32744
Value f881(Value z_13407, Value back5_13408, double n3_13396, Value XS_13395, Value c2_13382, Value PX_13387, Value PY_13388, Value world_13383) { 
{ double q2_13409 = 0.0;
for (; (q2_13409 <= n3_13396); (q2_13409 = (q2_13409 + 1.0))) {
{
Value X_13410 = element(XS_13395, (truthy(back5_13408) ? (n3_13396 - q2_13409) : q2_13409)); Value Z6_13411 = ({ const Value t13677[] = {X_13410}; call(z_13407, undefined, t13677, uint32_t(1)); });
(void)({ const Value t13678 = c2_13382; ({ const Value t13679[] = {({ const Value t13680[] = {X_13410, Z6_13411}; call(PX_13387, undefined, t13680, uint32_t(2)); }), ({ const Value t13681[] = {({ const Value t13682 = world_13383; ({ const Value t13683[] = {X_13410}; invoke(t13682, NM(42), SITE(8835), t13683, uint32_t(1)); }); }), Z6_13411}; call(PY_13388, undefined, t13681, uint32_t(2)); })}; invoke(t13678, NM(185), SITE(8836), t13679, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 32872
Value w903(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13521 = c.fn->held_()[0]; const Value i_13512 = c.fn->held_()[1]; const Value K_13511 = c.fn->held_()[2]; const Value T5_13526 = c.fn->held_()[3]; const Value box10_13523 = c.fn->held_()[4]; const Value hush2_13515 = c.fn->held_()[5];  Value B13_13527 = c[0]; 
Value R4_13528 = ({ const Value t13866[] = {world_13521, i_13512}; call(G.roomOf_1302, undefined, t13866, uint32_t(2)); });
if (!truthy(R4_13528)) {
return undefined;
}
Value go4_13529 = Value(function(w904, "go4", 0, {K_13511, B13_13527, T5_13526, R4_13528, i_13512, box10_13523}, 2));
if (!truthy(hush2_13515)) {
{
(void)f904(K_13511, B13_13527, T5_13526, R4_13528, i_13512, box10_13523);
return undefined;
}
}
for (Walk t13867(get(R4_13528, NM(298), SITE(8949))); t13867.next();) { const Value t13868 = listOf(t13867.now()); Value x_13530 = element(t13868, 0.0); Value w_13531 = element(t13868, 2.0);
for (Walk t13869(listed({Value(0.2), Value(0.6)})); t13869.next();) { Value u_13532 = t13869.now();
(void)({ const Value t13870 = B13_13527; ({ const Value t13871[] = {add(x_13530, Value((num(w_13531) * num(u_13532)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t13872 = T5_13526; ({ const Value t13873[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t13872, NM(677), SITE(8950), t13873, uint32_t(1)); }); }), Value(false)}; invoke(t13870, NM(244), SITE(8951), t13871, uint32_t(6)); }); });
}
}
(void)({ const Value t13874[] = {go4_13529}; call(hush2_13515, undefined, t13874, uint32_t(1)); });
return undefined;
}
// function 33619
Value w941(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_13695 = c.fn->held_()[0]; const Value P15_13696 = c.fn->held_()[1]; const Value warm16_13701 = c.fn->held_()[2]; const Value i_13684 = c.fn->held_()[3];  Value K2_13723 = c[0]; Value B13_13724 = c[1]; 
return ({ const Value t14320 = ({ const Value t14319 = get(look7_13695, NM(472), SITE(9283)); truthy(t14319) ? t14319 : G.house_6511; }); ({ const Value t14321[] = {K2_13723, B13_13724, look7_13695, P15_13696, warm16_13701, i_13684, G.WC_1321}; call(t14320, undefined, t14321, uint32_t(7)); }); });
}
// function 33710
Value w964(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13785 = c.fn->held_()[0]; const Value X_13793 = c.fn->held_()[1]; const double T5_13790 = num(c.fn->held_()[2]); const Value Y_13794 = c.fn->held_()[3];  const Value t14532 = listOf(c[0]); Value a2_13818 = element(t14532, 0.0); Value b_13819 = element(t14532, 1.0); Value e_13820 = element(t14532, 2.0); Value f3_13821 = element(t14532, 3.0); Value deep4_13822 = element(t14532, 4.0); Value j_13823 = c[1]; 
if (less(deep4_13822, Value(2.0), 1)) {
return undefined;
}
{ double v_13824 = 0.0;
for (; (v_13824 < 5.0); (v_13824 = (v_13824 + 1.0))) {
{
double u_13825 = (0.25 + (0.75 * num(({ const Value t14534[] = {j_13823, Value(v_13824), Value(5.0)}; call(G.hash_259, undefined, t14534, uint32_t(3)); })))); double A3_13826 = ({ double t14538 = ({ double t14535 = (num(f3_13821) - num(b_13819)); std::atan2(t14535, (num(e_13820) - num(a2_13818))); }); (t14538 + ({ double t14537 = (truthy(double(i32(v_13824) & i32(1.0))) ? 1.0 : (-1.0)); (t14537 * (0.35 + (0.5 * num(({ const Value t14536[] = {j_13823, Value(v_13824), Value(6.0)}; call(G.hash_259, undefined, t14536, uint32_t(3)); }))))); })); }); double R4_13827 = (0.035 + (0.045 * num(({ const Value t14539[] = {j_13823, Value(v_13824), Value(7.0)}; call(G.hash_259, undefined, t14539, uint32_t(3)); })))); Value p_13828 = add(a2_13818, Value(((num(e_13820) - num(a2_13818)) * u_13825))); Value w2_13829 = add(b_13819, Value(((num(f3_13821) - num(b_13819)) * u_13825)));
(void)({ const Value t14540 = c2_13785; ({ const Value t14541[] = {add(X_13793, Value((num(p_13828) * T5_13790))), Value((num(Y_13794) - (num(w2_13829) * T5_13790)))}; invoke(t14540, NM(186), SITE(9417), t14541, uint32_t(2)); }); });
(void)({ const Value t14542 = c2_13785; ({ const Value t14543[] = {add(X_13793, Value((num(add(p_13828, Value((std::cos(A3_13826) * R4_13827)))) * T5_13790))), Value((num(Y_13794) - (num(add(w2_13829, Value((std::sin(A3_13826) * R4_13827)))) * T5_13790)))}; invoke(t14542, NM(185), SITE(9418), t14543, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 34543
static Sleeper g1061(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14083 = c[0]; 
Value s2_14084 = ({ const Value t15932 = S37_14083; ({ const Value t15933[] = {Value((-1.0)), Value(1.0)}; invoke(t15932, NM(959), SITE(10205), t15933, uint32_t(2)); }); }); Value g_14085 = ({ const Value t15934 = S37_14083; ({ const Value t15935[] = {TX(1100), null, made(SHAPE(227), {(less(s2_14084, Value(0.0), 1) ? Value((num(element(get(S37_14083, NM(347), SITE(10206)), 0.0)) - 3.0)) : add(element(get(S37_14083, NM(347), SITE(10207)), 1.0), Value(3.0))), get(S37_14083, NM(138), SITE(10208)), ({ const Value t15936 = S37_14083; ({ const Value t15937[] = {Value(0.8), Value(1.1)}; invoke(t15936, NM(145), SITE(10209), t15937, uint32_t(2)); }); }), Value(3.0)})}; invoke(t15934, NM(961), SITE(10210), t15935, uint32_t(3)); }); });
(void)({ const Value t15938 = s2_14084; set(g_14085, NM(144), t15938, SITE(10211)); t15938; });
(void)(co_await Each{({ const Value t15939 = g_14085; ({ const Value t15940[] = {Value(({ Value t15941 = get(S37_14083, NM(7), SITE(10212)); (num(t15941) - (num(s2_14084) * 0.8)); })), get(S37_14083, NM(138), SITE(10213)), made(SHAPE(208), {Value(0.45)})}; invoke(t15939, NM(958), SITE(10214), t15940, uint32_t(3)); }); })});
Value a2_14086 = ({ const Value t15942 = S37_14083; ({ const Value t15943[] = {TX(778), (less(s2_14084, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t15942, NM(960), SITE(10215), t15943, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15944 = a2_14086; ({ const Value t15945[] = {({ Value t15946 = get(S37_14083, NM(7), SITE(10216)); add(t15946, Value((num(s2_14084) * 3.4))); }), get(S37_14083, NM(138), SITE(10217))}; invoke(t15944, NM(958), SITE(10218), t15945, uint32_t(2)); }); })});
(void)({ const Value t15947 = S37_14083; ({ const Value t15948[] = {TX(1090), Value((-12.0)), a2_14086}; invoke(t15947, NM(943), SITE(10219), t15948, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15949 = a2_14086; ({ const Value t15950[] = {TX(1031), Value(1.6), made(SHAPE(210), {Value((-num(s2_14084)))})}; invoke(t15949, NM(962), SITE(10220), t15950, uint32_t(3)); }); })});
(void)({ const double t15951 = (-num(s2_14084)); set(a2_14086, NM(144), Value(t15951), SITE(10221)); t15951; });
(void)(co_await Each{({ const Value t15952 = a2_14086; ({ const Value t15953[] = {TX(714), Value(4.0), made(SHAPE(119), {TX(68)})}; invoke(t15952, NM(962), SITE(10222), t15953, uint32_t(3)); }); })});
if (truthy(({ const Value t15954 = S37_14083; ({ const Value t15955[] = {Value(0.5)}; invoke(t15954, NM(253), SITE(10223), t15955, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t15956 = g_14085; ({ const Value t15957[] = {({ Value t15958 = get(g_14085, NM(7), SITE(10224)); add(t15958, Value((num(s2_14084) * 0.9))); }), get(S37_14083, NM(138), SITE(10225)), made(SHAPE(208), {Value(2.4)})}; invoke(t15956, NM(958), SITE(10226), t15957, uint32_t(3)); }); })});
(void)({ const Value t15959 = S37_14083; ({ const Value t15960[] = {TX(1100), Value((-10.0)), g_14085}; invoke(t15959, NM(943), SITE(10227), t15960, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15961 = a2_14086; ({ const Value t15962[] = {s2_14084, made(SHAPE(219), {Value(true)})}; invoke(t15961, NM(964), SITE(10228), t15962, uint32_t(2)); }); })});
}
} else {
{
Value b_14087 = ({ const Value t15963 = S37_14083; ({ const Value t15964[] = {({ Obj* t15965 = object(3); copyInto(t15965, ({ const Value t15966 = S37_14083; ({ const Value t15967[] = {TX(1012)}; invoke(t15966, NM(949), SITE(10229), t15967, uint32_t(1)); }); })); t15965->put(NM(103), Value(2.0)); t15965->put(NM(104), TX(1029)); Value{t15965}; }), (less(s2_14084, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t15963, NM(960), SITE(10230), t15964, uint32_t(2)); }); });
(void)({ const Value t15968 = TX(720); set(b_14087, NM(58), t15968, SITE(10231)); t15968; });
(void)(co_await Each{({ const Value t15969 = b_14087; ({ const Value t15970[] = {({ Value t15971 = get(g_14085, NM(7), SITE(10232)); add(t15971, Value((num(s2_14084) * 1.9))); }), get(S37_14083, NM(138), SITE(10233))}; invoke(t15969, NM(958), SITE(10234), t15970, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15972 = b_14087; ({ const Value t15973[] = {TX(721), Value(5.0), made(SHAPE(210), {Value((-num(s2_14084)))})}; invoke(t15972, NM(962), SITE(10235), t15973, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15974 = a2_14086; ({ const Value t15975[] = {TX(910), Value(1.5)}; invoke(t15974, NM(962), SITE(10236), t15975, uint32_t(2)); }); })});
(void)({ const Value t15976 = S37_14083; ({ const Value t15977[] = {({ const Value t15978 = a2_14086; ({ const Value t15979[] = {s2_14084}; invoke(t15978, NM(964), SITE(10237), t15979, uint32_t(1)); }); })}; invoke(t15976, NM(342), SITE(10238), t15977, uint32_t(1)); }); });
(void)({ const Value t15980 = S37_14083; ({ const Value t15981[] = {({ const Value t15982 = b_14087; ({ const Value t15983[] = {s2_14084}; invoke(t15982, NM(964), SITE(10239), t15983, uint32_t(1)); }); })}; invoke(t15980, NM(342), SITE(10240), t15981, uint32_t(1)); }); });
}
}
(void)({ const double t15984 = (-num(s2_14084)); set(g_14085, NM(144), Value(t15984), SITE(10241)); t15984; });
(void)(co_await Each{({ const Value t15985 = g_14085; ({ const Value t15986[] = {(less(s2_14084, Value(0.0), 1) ? Value((num(element(get(S37_14083, NM(347), SITE(10242)), 0.0)) - 3.0)) : add(element(get(S37_14083, NM(347), SITE(10243)), 1.0), Value(3.0))), get(S37_14083, NM(138), SITE(10244)), made(SHAPE(208), {Value(0.6)})}; invoke(t15985, NM(958), SITE(10245), t15986, uint32_t(3)); }); })});
(void)({ const bool t15987 = true; set(g_14085, NM(968), Value(t15987), SITE(10246)); t15987; });
co_return undefined;
}
Value w1061(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1061(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35323
Value w1187(const Call& c) { (void)c;   const Value S37_14348 = c.fn->held_()[0];  Value a2_14353 = c[0]; Value i_14354 = c[1]; 
return ({ const Value t17660 = a2_14353; ({ const Value t17661[] = {Value(({ double t17662 = (num(get(S37_14348, NM(7), SITE(11369))) - 1.5); (t17662 - (num(i_14354) * 0.75)); })), get(S37_14348, NM(138), SITE(11370))}; invoke(t17660, NM(958), SITE(11371), t17661, uint32_t(2)); }); });
}
// function 36914
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14794 = c[0]; 
Value l_14795 = ({ const Value t20939 = listed({Value(0.0), Value(1.0)}); ({ const Value t20940[] = {Value(function(w1372, "", 1, {S37_14794}, 2))}; invoke(t20939, NM(16), SITE(13586), t20940, uint32_t(1)); }); }); Value b_14796 = ({ const Value t20941 = l_14795; ({ const Value t20942[] = {Value(function(w1373, "", 2, {S37_14794}, 2))}; invoke(t20941, NM(16), SITE(13587), t20942, uint32_t(1)); }); });
Box* on13_14797 = box(Value(true));
(void)({ const Value t20943 = S37_14794; ({ const Value t20944[] = {({ const Value t20945 = Value(function(w1374, "", 0, {Value(reinterpret_cast<uint64_t>(on13_14797), 0), l_14795, b_14796}, 0)); call(t20945, undefined, nullptr, uint32_t(0)); })}; invoke(t20943, NM(342), SITE(13588), t20944, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20946 = S37_14794; ({ Arr* t20947 = array(1); spread(t20947, ({ const Value t20948 = l_14795; ({ const Value t20949[] = {Value(function(w1376, "", 2, {S37_14794}, 2))}; invoke(t20948, NM(16), SITE(13589), t20949, uint32_t(1)); }); })); const Value t20947r = invoke(t20946, NM(299), SITE(13590), t20947->a, uint32_t(t20947->n)); keep(t20947); t20947r; }); })});
(void)(on13_14797->v = Value(false));
(void)(co_await Each{({ const Value t20950 = S37_14794; ({ const Value t20951[] = {({ const Value t20952 = element(l_14795, 0.0); ({ const Value t20953[] = {TX(768), Value(6.0), made(SHAPE(119), {TX(908)})}; invoke(t20952, NM(962), SITE(13591), t20953, uint32_t(3)); }); }), ({ const Value t20954 = element(l_14795, 1.0); ({ const Value t20955[] = {TX(825), Value(6.0)}; invoke(t20954, NM(962), SITE(13592), t20955, uint32_t(2)); }); })}; invoke(t20950, NM(299), SITE(13593), t20951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20956 = S37_14794; ({ const Value t20957[] = {({ const Value t20958 = element(l_14795, 0.0); ({ const Value t20959[] = {TX(769), Value(9.0), made(SHAPE(119), {TX(1140)})}; invoke(t20958, NM(962), SITE(13594), t20959, uint32_t(3)); }); }), ({ const Value t20960 = element(l_14795, 1.0); ({ const Value t20961[] = {TX(1157), Value(9.0)}; invoke(t20960, NM(962), SITE(13595), t20961, uint32_t(2)); }); })}; invoke(t20956, NM(299), SITE(13596), t20957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20962[] = {S37_14794, element(l_14795, 0.0), element(l_14795, 1.0), Value(10.0)}; call(G.chat_6537, undefined, t20962, uint32_t(4)); })});
(void)(on13_14797->v = Value(true));
(void)({ const Value t20963 = S37_14794; ({ const Value t20964[] = {({ const Value t20965 = Value(function(w1377, "", 0, {Value(reinterpret_cast<uint64_t>(on13_14797), 0), l_14795, b_14796}, 0)); call(t20965, undefined, nullptr, uint32_t(0)); })}; invoke(t20963, NM(342), SITE(13597), t20964, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20966 = S37_14794; ({ Arr* t20967 = array(1); spread(t20967, ({ const Value t20968 = l_14795; ({ const Value t20969[] = {Value(function(w1379, "", 1, {}, 2))}; invoke(t20968, NM(16), SITE(13598), t20969, uint32_t(1)); }); })); const Value t20967r = invoke(t20966, NM(299), SITE(13599), t20967->a, uint32_t(t20967->n)); keep(t20967); t20967r; }); })});
(void)(on13_14797->v = Value(false));
(void)({ const Value t20970 = b_14796; ({ const Value t20971[] = {Value(function(w1380, "", 1, {}, 2))}; invoke(t20970, NM(21), SITE(13600), t20971, uint32_t(1)); }); });
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37552
Value w1444(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15018 = c[0]; 
return ({ const Value t22372 = a2_15018; ({ const Value t22373[] = {Value((-1.0)), G.slow2_1360}; invoke(t22372, NM(964), SITE(14505), t22373, uint32_t(2)); }); });
}
// smoker 37743
static Sleeper g1460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15070 = c[0]; Value a2_15071 = c[1]; Value secs2_15072 = c[2]; 
if (equal(({ Value t22670; t22670 = ({ const Value t22672 = ({ const Value t22671 = get(S37_15070, NM(909), SITE(14714)); if (t22671.none()) goto L22669; get(t22671, NM(979), SITE(14715)); }); if (t22672.none()) goto L22669; get(t22672, NM(79), SITE(14716)); }); L22669: t22670; }), TX(64))) {
{
(void)(co_await Each{({ const Value t22673 = a2_15071; ({ const Value t22674[] = {TX(768), secs2_15072, made(SHAPE(119), {TX(717)})}; invoke(t22673, NM(962), SITE(14717), t22674, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t22675 = S37_15070; ({ const Value t22676[] = {TX(386), Value((-28.0)), a2_15071}; invoke(t22675, NM(943), SITE(14718), t22676, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22677 = a2_15071; ({ const Value t22678[] = {TX(857), secs2_15072, made(SHAPE(119), {TX(858)})}; invoke(t22677, NM(962), SITE(14719), t22678, uint32_t(3)); }); })});
if (truthy(({ const Value t22679 = S37_15070; ({ const Value t22680[] = {Value(0.25)}; invoke(t22679, NM(253), SITE(14720), t22680, uint32_t(1)); }); }))) {
{
(void)({ const Value t22681 = S37_15070; ({ const Value t22682[] = {TX(802), Value((-20.0)), a2_15071}; invoke(t22681, NM(943), SITE(14721), t22682, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22683 = a2_15071; ({ const Value t22684[] = {TX(802), Value(1.6)}; invoke(t22683, NM(962), SITE(14722), t22684, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22685 = a2_15071; ({ const Value t22686[] = {TX(859), Value(0.9)}; invoke(t22685, NM(962), SITE(14723), t22686, uint32_t(2)); }); })});
co_return undefined;
}
Value w1460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39168
Value w1496(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_15215 = c.fn->held_()[0];  Value a2_15217 = c[0]; Value i_15218 = c[1]; 
return ({ const Value t23545 = a2_15217; ({ const Value t23546[] = {Value(({ double t23547 = (num(get(S37_15215, NM(7), SITE(15272))) - 1.4); (t23547 + (num(i_15218) * 1.4)); })), get(S37_15215, NM(138), SITE(15273)), G.slow3_1378}; invoke(t23545, NM(958), SITE(15274), t23546, uint32_t(3)); }); });
}
// function 39180
static Sleeper g1501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_15226 = c.fn->held_()[0]; const Value a2_15223 = c.fn->held_()[1]; const Value b_15224 = c.fn->held_()[2];  
while (!truthy(get(g_15226, NM(968), SITE(15327)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t23618 = (num(({ Value t23617 = get(a2_15223, NM(7), SITE(15328)); add(t23617, get(b_15224, NM(7), SITE(15329))); })) / 2.0); set(g_15226, NM(7), Value(t23618), SITE(15330)); t23618; });
(void)({ const bool t23619 = false; set(g_15226, NM(992), Value(t23619), SITE(15331)); t23619; });
}
}
co_return undefined;
}
Value w1501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies2 39553
Value f1558(Value L3_15388) { 
if (truthy(({ const bool t24259 = ({ Value t24258 = get(L3_15388, NM(1016), SITE(15755)); equal(t24258, get(L3_15388, NM(152), SITE(15756))); }); !t24259 ? Value(t24259) : get(L3_15388, NM(1017), SITE(15757)); }))) {
return get(L3_15388, NM(1017), SITE(15758));
}
(void)({ const Value t24260 = get(L3_15388, NM(152), SITE(15759)); set(L3_15388, NM(1016), t24260, SITE(15760)); t24260; });
Value l_15389 = Value(array());
for (Walk t24261(({ const Value t24262 = L3_15388; invoke(t24262, NM(299), SITE(15761), nullptr, uint32_t(0)); })); t24261.next();) { Value a2_15390 = t24261.now();
{
if (truthy(({ const Value t24266 = ({ const Value t24265 = ({ const Value t24264 = ({ const Value t24263 = get(a2_15390, NM(968), SITE(15762)); truthy(t24263) ? t24263 : get(a2_15390, NM(992), SITE(15763)); }); truthy(t24264) ? t24264 : get(a2_15390, NM(457), SITE(15764)); }); truthy(t24265) ? t24265 : Value(less(get(a2_15390, NM(679), SITE(15765)), Value(0.3), 1)); }); truthy(t24266) ? t24266 : get(a2_15390, NM(1018), SITE(15766)); }))) {
continue;
}
Value f3_15391 = f1546(a2_15390);
if (truthy(f3_15391)) {
(void)({ const Value t24267 = l_15389; ({ const Value t24268[] = {made(SHAPE(303), {a2_15390, element(f3_15391, 0.0), element(f3_15391, 1.0)})}; invoke(t24267, NM(2), SITE(15767), t24268, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t24272 = get(L3_15388, NM(886), SITE(15768)); !truthy(t24272) ? t24272 : Value(equal(({ Value t24270; t24270 = ({ const Value t24271 = get(L3_15388, NM(969), SITE(15769)); if (t24271.none()) goto L24269; get(t24271, NM(57), SITE(15770)); }); L24269: t24270; }), TX(41))); }))) {
(void)({ const Value t24273 = l_15389; ({ const Value t24274[] = {made(SHAPE(303), {made(SHAPE(304), {Value((({ Value t24275 = get(get(L3_15388, NM(886), SITE(15771)), NM(7), SITE(15772)); (num(t24275) - (num(get(get(L3_15388, NM(886), SITE(15773)), NM(59), SITE(15774))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t24273, NM(2), SITE(15775), t24274, uint32_t(1)); }); });
}
return ({ const Value t24276 = l_15389; set(L3_15388, NM(1017), t24276, SITE(15776)); t24276; });
}
// function 44551
Value w1651(const Call& c) { (void)c;     Value a2_16244 = c[0]; Value b_16245 = c[1]; 
return add(a2_16244, b_16245);
}
// m3 47470
Value f1705(Value s2_16664, Value ax2_16656) { Globals& G = *now_; 
return ({ const Value t26997[] = {s2_16664, ax2_16656}; call(G.make3_1542, undefined, t26997, uint32_t(2)); });
}
// function 55955
Value w1946(const Call& c) { Globals& G = *now_; (void)c;   const double l_18785 = num(c.fn->held_()[0]);   
return Value((G.LANE_263 * l_18785));
}
// run9 56184
Value f2011(Value f3_19054, Value z0_19055, Value z1_19056, double a2_19057, double b_19058, Value c2_18882, Value Q5_18894, Value PX_18883, Value X02_18896, Value dX_18898, Value PY_18884, Value P15_18899, Value M7_18895) { 
(void)({ const Value t32040 = c2_18882; invoke(t32040, NM(179), SITE(20900), nullptr, uint32_t(0)); });
Box* l_19059 = box(Value(array()));

{ double i_19066 = 0.0;
for (; less(Value(i_19066), M7_18895, 2); (i_19066 = (i_19066 + 1.0))) {
if (truthy(({ const Value t32042[] = {element(Q5_18894, i_19066)}; call(f3_19054, undefined, t32042, uint32_t(1)); }))) {
(void)({ const Value t32043 = l_19059->v; ({ const Value t32044[] = {Value(i_19066)}; invoke(t32043, NM(2), SITE(20901), t32044, uint32_t(1)); }); });
} else {
(void)f2012(l_19059, z0_19055, Q5_18894, c2_18882, PX_18883, X02_18896, dX_18898, PY_18884, P15_18899, a2_19057, z1_19056, b_19058);
}
} }
(void)f2012(l_19059, z0_19055, Q5_18894, c2_18882, PX_18883, X02_18896, dX_18898, PY_18884, P15_18899, a2_19057, z1_19056, b_19058);
return undefined;
}
// sunLines 57170
Value f2063(Value K_19616) { Globals& G = *now_; 
double d_19617 = ({ Value t33109 = get(get(get(K_19616, NM(346), SITE(21325)), NM(291), SITE(21326)), NM(352), SITE(21327)); (num(t33109) - num(get(K_19616, NM(347), SITE(21328)))); });
(void)(d_19617 = ({ double t33112 = d_19617; (t33112 - ({ double t33111 = G.TAU33_1935; (t33111 * Jround(({ double t33110 = d_19617; (t33110 / G.TAU33_1935); }))); })); }));
Value el2_19618 = get(get(get(K_19616, NM(346), SITE(21329)), NM(291), SITE(21330)), NM(349), SITE(21331)); double co_19619 = std::cos(d_19617); double near13_19620 = (Jsign(({ const double t33113 = co_19619; truthy(t33113) ? t33113 : 1.0; })) * Jmax(0.04, std::fabs(co_19619)));
return made(SHAPE(371), {({ Value t33117 = ({ Value t33115 = get(get(K_19616, NM(112), SITE(21332)), NM(7), SITE(21333)); add(t33115, Value((({ Value t33114 = get(K_19616, NM(326), SITE(21334)); (num(t33114) - num(get(get(K_19616, NM(112), SITE(21335)), NM(7), SITE(21336)))); }) / 2.0))); }); add(t33117, Value((({ Value t33116 = get(K_19616, NM(201), SITE(21337)); (num(t33116) * std::sin(d_19617)); }) / near13_19620))); }), Value(({ Value t33120 = get(K_19616, NM(656), SITE(21338)); (num(t33120) - (({ Value t33119 = get(K_19616, NM(201), SITE(21339)); (num(t33119) * std::tan(num(({ const Value t33118[] = {el2_19618, Value((-0.1)), Value(1.3)}; call(G.clamp4_255, undefined, t33118, uint32_t(3)); })))); }) / near13_19620)); })), Value((near13_19620 * std::cos(num(el2_19618)))), el2_19618});
}
// wallOf 58905
Value f2093(Value id_20201, Box* rock3_19849, Box* ground5_19848) { Globals& G = *now_; 
return ((equal(id_20201, TX(79)) || equal(id_20201, TX(146))) ? ({ const Value t35103[] = {({ const Value t35104[] = {rock3_19849->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc2_1876, undefined, t35104, uint32_t(3)); }), ground5_19848->v, Value(0.3)}; call(G.mixc2_1876, undefined, t35103, uint32_t(3)); }) : (equal(id_20201, TX(62)) ? ({ const Value t35105[] = {rock3_19849->v, ground5_19848->v, Value(0.7)}; call(G.mixc2_1876, undefined, t35105, uint32_t(3)); }) : listed({Value((num(element(rock3_19849->v, 0.0)) * 1.05)), element(rock3_19849->v, 1.0), Value((num(element(rock3_19849->v, 2.0)) * 0.9))})));
}
// grow3 59719
Value f2176(Value i_20823, Value world_19757, Value n3_20806, Value slot_20808, Box* RG_19769, bool close3_20813, Value z_20807, Box* land2_19773, Box* blocked_19905, Box* tunnels_19901, Box* stations_19902) { Globals& G = *now_; 
Value r_20824 = ({ const Value t36590[] = {get(world_19757, NM(136), SITE(23507)), add(Value(500.0), n3_20806), i_20823}; call(G.hash_259, undefined, t36590, uint32_t(3)); }); double X_20825 = (num(add(i_20823, Value((0.8 * num(({ const Value t36591[] = {get(world_19757, NM(136), SITE(23508)), add(Value(520.0), n3_20806), i_20823}; call(G.hash_259, undefined, t36591, uint32_t(3)); })))))) * num(slot_20808)); double grove_20826 = ({ double t36594 = (num(({ const Value t36592[] = {get(world_19757, NM(136), SITE(23509)), Value(540.0), Value(((X_20825 / 420.0) + (num(n3_20806) * 7.3)))}; call(G.noise_260, undefined, t36592, uint32_t(3)); })) * 0.5); (t36594 + (num(({ const Value t36593[] = {get(world_19757, NM(136), SITE(23510)), Value(541.0), Value(((X_20825 / 90.0) + (num(n3_20806) * 3.1)))}; call(G.noise_260, undefined, t36593, uint32_t(3)); })) * 0.3)); });
if (less(r_20824, Value(0.99), 1)) {
return null;
}
const Value t36597 = listOf(({ const Value t36595 = world_19757; ({ const Value t36596[] = {Value(X_20825)}; invoke(t36595, NM(426), SITE(23511), t36596, uint32_t(1)); }); })); Value ka_20827 = element(t36597, 0.0); Value kb_20828 = element(t36597, 1.0); Value t_20829 = element(t36597, 2.0); Value mixd_20830 = (truthy(({ const Value t36599 = get(element(RG_19769->v, ka_20827), NM(508), SITE(23512)); truthy(t36599) ? t36599 : get(element(RG_19769->v, kb_20828), NM(508), SITE(23513)); })) ? Value((num(({ const Value t36598[] = {t_20829, Value(0.35), Value(0.5)}; call(G.ease_258, undefined, t36598, uint32_t(3)); })) * 0.5)) : t_20829); Value kind3_20831 = (less(({ const Value t36600[] = {get(world_19757, NM(136), SITE(23514)), add(Value(560.0), n3_20806), i_20823}; call(G.hash_259, undefined, t36600, uint32_t(3)); }), mixd_20830, 0) ? kb_20828 : ka_20827);
Value p_20832 = ({ const Value t36601[] = {get(element(RG_19769->v, ka_20827), NM(249), SITE(23515)), get(element(RG_19769->v, kb_20828), NM(249), SITE(23516)), t_20829}; call(G.mix3_256, undefined, t36601, uint32_t(3)); });
(void)(p_20832 = Value(({ Value t36606 = ({ const Value t36602[] = {({ Value t36603 = p_20832; add(t36603, Value((grove_20826 * (truthy(get(element(RG_19769->v, kind3_20831), NM(508), SITE(23517))) ? 0.25 : (less(p_20832, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_255, undefined, t36602, uint32_t(1)); }); (num(t36606) * (close3_20813 ? (less(z_20807, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t36604 = get(element(RG_19769->v, kind3_20831), NM(935), SITE(23518)); truthy(t36604) ? t36604 : Value(0.0); }))))) : (truthy(({ const bool t36605 = less(z_20807, Value(200.0), 1); !t36605 ? Value(t36605) : get(element(RG_19769->v, kind3_20831), NM(1457), SITE(23519)); })) ? 0.55 : 1.0))); })));
if ((less(r_20824, p_20832, 1) || less(r_20824, Value(({ Value t36609 = p_20832; (num(t36609) * num(({ const Value t36607 = land2_19773->v; ({ const Value t36608[] = {Value(X_20825), z_20807}; invoke(t36607, NM(398), SITE(23520), t36608, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t36612 = less(z_20807, add(f2401(Value(X_20825), world_19757), Value(3.0)), 0); t36612 ? Value(t36612) : ({ const Value t36610 = get(land2_19773->v, NM(359), SITE(23521)); ({ const Value t36611[] = {Value(X_20825), z_20807}; invoke(t36610, NM(519), SITE(23522), t36611, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_20833 = Value(false);
Value H6_20834 = element(({ const Value t36613 = land2_19773->v; ({ const Value t36614[] = {Value(X_20825), z_20807, add(Value(700.0), n3_20806)}; invoke(t36613, NM(42), SITE(23523), t36614, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t36633 = ({ const Value t36627 = ({ const Value t36624 = ({ const Value t36616 = ({ const Value t36615 = get(element(RG_19769->v, ka_20827), NM(487), SITE(23524)); truthy(t36615) ? t36615 : get(element(RG_19769->v, kb_20828), NM(487), SITE(23525)); }); !truthy(t36616) ? t36616 : Value(less(H6_20834, Value((truthy(get(element(RG_19769->v, kind3_20831), NM(1326), SITE(23526))) ? 0.8 : 4.0)), 0)); }); truthy(t36624) ? t36624 : ({ const Value t36623 = ({ Value t36618; t36618 = ({ const Value t36620 = ({ const Value t36619 = get(element(RG_19769->v, ka_20827), NM(447), SITE(23527)); truthy(t36619) ? t36619 : get(element(RG_19769->v, kb_20828), NM(447), SITE(23528)); }); if (t36620.none()) goto L36617; get(t36620, NM(448), SITE(23529)); }); L36617: t36618; }); !truthy(t36623) ? t36623 : Value(less(H6_20834, ({ Value t36622 = get(({ const Value t36621 = get(element(RG_19769->v, ka_20827), NM(447), SITE(23530)); truthy(t36621) ? t36621 : get(element(RG_19769->v, kb_20828), NM(447), SITE(23531)); }), NM(448), SITE(23532)); add(t36622, Value((truthy(get(element(RG_19769->v, kind3_20831), NM(1326), SITE(23533))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t36627) ? t36627 : ({ const Value t36626 = ({ const Value t36625 = get(element(RG_19769->v, kind3_20831), NM(198), SITE(23534)); !truthy(t36625) ? t36625 : Value(less(z_20807, element(get(element(RG_19769->v, kind3_20831), NM(198), SITE(23535)), 0.0), 3)); }); !truthy(t36626) ? t36626 : Value(less(z_20807, element(get(element(RG_19769->v, kind3_20831), NM(198), SITE(23536)), 1.0), 2)); }); }); truthy(t36633) ? t36633 : ({ const Value t36632 = ({ const Value t36630 = get(element(RG_19769->v, kind3_20831), NM(1458), SITE(23537)); !truthy(t36630) ? t36630 : Value(less(H6_20834, ({ Value t36629 = get(element(RG_19769->v, kind3_20831), NM(1458), SITE(23538)); add(t36629, Value((90.0 * num(({ const Value t36628[] = {get(world_19757, NM(136), SITE(23539)), Value(546.0), Value((X_20825 / 260.0))}; call(G.noise_260, undefined, t36628, uint32_t(3)); }))))); }), 1)); }); !truthy(t36632) ? t36632 : Value(!truthy((high4_20833 = ({ const Value t36631 = get(element(RG_19769->v, kind3_20831), NM(1459), SITE(23540)); !truthy(t36631) ? t36631 : Value(less(r_20824, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_20833) && !truthy(get(element(RG_19769->v, kind3_20831), NM(1458), SITE(23541)))) && less(H6_20834, Value(1850.0), 1)) && ({ Value t36636 = ({ const Value t36634[] = {get(world_19757, NM(136), SITE(23542)), Value(581.0), i_20823}; call(G.hash_259, undefined, t36634, uint32_t(3)); }); less(t36636, ({ const Value t36635[] = {H6_20834, Value(1800.0), Value(2150.0)}; call(G.ease_258, undefined, t36635, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t36637 = land2_19773->v; ({ const Value t36638[] = {Value(X_20825), z_20807}; invoke(t36637, NM(332), SITE(23543), t36638, uint32_t(2)); }); }), Value(3.0), 1) && less(z_20807, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t36640 = less(z_20807, Value(62.0), 0); !t36640 ? Value(t36640) : ({ const Value t36639 = get(element(RG_19769->v, ka_20827), NM(129), SITE(23544)); truthy(t36639) ? t36639 : get(element(RG_19769->v, kb_20828), NM(129), SITE(23545)); }); }))) {
return null;
}
if (truthy(({ const bool t36644 = less(z_20807, Value(130.0), 0); !t36644 ? Value(t36644) : ({ const bool t36643 = f2409(Value(X_20825), tunnels_19901, stations_19902); t36643 ? Value(t36643) : lengthOf(({ const Value t36641 = world_19757; ({ const Value t36642[] = {Value((X_20825 - 6.0)), Value((X_20825 + 6.0)), TX(230)}; invoke(t36641, NM(75), SITE(23546), t36642, uint32_t(3)); }); }), SITE(23547)); }); }))) {
return null;
}
Value name3_20835 = (truthy(high4_20833) ? listed({TX(124), Value(0.6), Value(2.4)}) : ({ const Value t36645 = element(RG_19769->v, kind3_20831); ({ const Value t36646[] = {({ const Value t36647[] = {get(world_19757, NM(136), SITE(23548)), add(Value(585.0), n3_20806), i_20823}; call(G.hash_259, undefined, t36647, uint32_t(3)); }), (truthy(get(element(RG_19769->v, kind3_20831), NM(508), SITE(23550))) ? ({ const Value t36648[] = {get(world_19757, NM(136), SITE(23549)), Value(545.0), Value((X_20825 / 70000.0))}; call(G.noise_260, undefined, t36648, uint32_t(3)); }) : Value(0.0)), H6_20834}; invoke(t36645, NM(934), SITE(23551), t36646, uint32_t(3)); }); })); const Value t36649 = listOf(name3_20835); Value name_20836 = element(t36649, 0.0); Value lo_20837 = element(t36649, 1.0); Value hi__20838 = element(t36649, 2.0);
return made(SHAPE(415), {Value(X_20825), H6_20834, name_20836, Value(({ double t36652 = (num(({ const Value t36650[] = {lo_20837, hi__20838, ({ const Value t36651[] = {get(world_19757, NM(136), SITE(23552)), Value(595.0), i_20823}; call(G.hash_259, undefined, t36651, uint32_t(3)); })}; call(G.mix3_256, undefined, t36650, uint32_t(3)); })) * (close3_20813 ? 0.72 : 1.0)); (t36652 * ((less(H6_20834, Value(1500.0), 1) && !equal(name_20836, TX(124))) ? 0.7 : 1.0)); })), ({ const Value t36653[] = {get(world_19757, NM(136), SITE(23553)), Value(590.0), i_20823}; call(G.hash_259, undefined, t36653, uint32_t(3)); }), Value(double(i32((num(({ const Value t36654[] = {get(world_19757, NM(136), SITE(23554)), Value(596.0), i_20823}; call(G.hash_259, undefined, t36654, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_20834});
}
Value w2176(const Call& c) { (void)c; const Value world_19757 = c.fn->held_()[0]; const Value n3_20806 = c.fn->held_()[1]; const Value slot_20808 = c.fn->held_()[2]; Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_20813 = truthy(c.fn->held_()[4]); const Value z_20807 = c.fn->held_()[5]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_19905 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_19901 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_19902 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2176(c[0], world_19757, n3_20806, slot_20808, RG_19769, close3_20813, z_20807, land2_19773, blocked_19905, tunnels_19901, stations_19902)); }
// function 59808
Value w2179(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36669 = c2_19755->v; invoke(t36669, NM(181), SITE(23561), nullptr, uint32_t(0)); });
}
// fronts4 67027
Value f2583(Value K_23344) { Globals& G = *now_; 
const Value t42175 = K_23344; needObject(t42175); Value c2_23345 = get(t42175, NM(159), SITE(26999)); Value world_23346 = get(t42175, NM(149), SITE(27000)); Value right_23347 = get(t42175, NM(326), SITE(27001)); Value box10_23348 = get(t42175, NM(112), SITE(27002)); Value PX_23349 = get(t42175, NM(322), SITE(27003)); Value PY_23350 = get(t42175, NM(323), SITE(27004)); Value f3_23351 = get(t42175, NM(201), SITE(27005)); Value dz_23352 = get(t42175, NM(313), SITE(27006)); Value L3_23353 = get(t42175, NM(191), SITE(27007)); Value s2_23354 = get(t42175, NM(78), SITE(27008)); Value around2_23355 = get(t42175, NM(217), SITE(27009)); Value clearOf_23356 = get(t42175, NM(331), SITE(27010)); double z_23357 = 60.0; double m3_23358 = (num(f3_23351) / num(add(Value(z_23357), dz_23352))); double G17_23359 = 15.5; double a2_23360 = std::floor(((num(s2_23354) - ((({ Value t42177 = ({ const Value t42176[] = {s2_23354, Value(z_23357)}; call(PX_23349, undefined, t42176, uint32_t(2)); }); (num(t42177) - num(get(box10_23348, NM(7), SITE(27011)))); }) + 90.0) / m3_23358)) / G17_23359)); double b_23361 = std::ceil((num(add(s2_23354, Value((((num(right_23347) - num(({ const Value t42178[] = {s2_23354, Value(z_23357)}; call(PX_23349, undefined, t42178, uint32_t(2)); }))) + 20.0) / m3_23358)))) / G17_23359)); Value mat5_23362 = ({ const Value t42179[] = {K_23344}; call(G.near5_2142, undefined, t42179, uint32_t(1)); }); Value ink2_23363 = ({ const Value t42180 = K_23344; ({ const Value t42181[] = {get(K_23344, NM(49), SITE(27012)), Value(0.75)}; invoke(t42180, NM(262), SITE(27013), t42181, uint32_t(2)); }); });
(void)({ const double t42182 = 1.0; set(c2_23345, NM(182), Value(t42182), SITE(27014)); t42182; });
(void)({ const Value t42183 = ink2_23363; set(c2_23345, NM(178), t42183, SITE(27015)); t42183; });
{ Box* i_23364 = box(Value(a2_23360));
for (bool t42184 = false;; t42184 = true) { if (t42184) { i_23364 = box(i_23364->v); (i_23364->v = Value((num(i_23364->v) + 1.0)));
 } if (!less(i_23364->v, Value(b_23361), 2)) break;
{
double X_23365 = (num(i_23364->v) * G17_23359); Value t_23367 = ({ const Value t42185[] = {K_23344, Value(X_23365)}; call(G.homeAt_373, undefined, t42185, uint32_t(2)); });
if (truthy(({ const bool t42191 = ((!truthy(t_23367) || (less(f2584(Value(0.0), world_23346, i_23364), Value(0.84), 1) && ({ Value t42187 = i_23364->v; !equal(t42187, element(({ const Value t42186[] = {world_23346, t_23367, Value(G17_23359), Value(1.0), Value(1.0)}; call(G.once_431, undefined, t42186, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t42188[] = {Value((X_23365 + 8.0)), Value(26.0)}; call(clearOf_23356, undefined, t42188, uint32_t(2)); }))); t42191 ? Value(t42191) : ({ const Value t42189 = around2_23355; ({ const Value t42190[] = {Value(function(w2585, "", 1, {Value(X_23365)}, 2))}; invoke(t42189, NM(56), SITE(27016), t42190, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_23368 = element(({ const Value t42192[] = {world_23346, t_23367, Value(G17_23359), Value(1.0), Value(1.0)}; call(G.once_431, undefined, t42192, uint32_t(5)); }), 0.0);
Value q2_23369 = ({ const Value t42193[] = {get(world_23346, NM(136), SITE(27017)), i_23364->v}; call(G.plot_2194, undefined, t42193, uint32_t(2)); });
(void)({ Value t42199 = ({ const Value t42194[] = {K_23344, ({ const Value t42195[] = {Value(X_23365), Value(z_23357)}; call(PX_23349, undefined, t42195, uint32_t(2)); }), add(({ const Value t42196[] = {({ const Value t42197 = world_23346; ({ const Value t42198[] = {Value((X_23365 + 7.0))}; invoke(t42197, NM(42), SITE(27018), t42198, uint32_t(1)); }); }), Value(z_23357)}; call(PY_23350, undefined, t42196, uint32_t(2)); }), Value(2.0)), Value(m3_23358), ink2_23363}; call(G.pen4_2144, undefined, t42194, uint32_t(5)); }); Value t42200 = Value(function(w2586, "", 1, {Value(reinterpret_cast<uint64_t>(i_23364), 0), chapel_23368, q2_23369, world_23346}, 2)); f2587(K_23344, t42199, t42200, mat5_23362, num(i_23364->v)); });
}
} }
return undefined;
}
Value w2583(const Call& c) { (void)c;  return Value(f2583(c[0])); }
// function 75285
Value w2798(const Call& c) { (void)c;   const Value c2_24809 = c.fn->held_()[0]; const Value x_24828 = c.fn->held_()[1]; const double m3_24829 = num(c.fn->held_()[2]); const Value PY_24821 = c.fn->held_()[3]; const Value base10_24830 = c.fn->held_()[4]; const double z_24824 = num(c.fn->held_()[5]);  const Value t45520 = listOf(c[0]); Value a2_24839 = element(t45520, 0.0); Value h4_24840 = element(t45520, 1.0); Value i_24841 = c[1]; 
return ({ const Value t45521 = c2_24809; const Value t45522 = element(t45521, (truthy(i_24841) ? TX(116) : TX(117))); ({ const Value t45523[] = {add(x_24828, Value(((num(a2_24839) * 1000.0) * m3_24829))), ({ const Value t45524[] = {add(base10_24830, Value(((num(h4_24840) - 1000.0) * 1.12))), Value(z_24824)}; call(PY_24821, undefined, t45524, uint32_t(2)); })}; call(t45522, t45521, t45523, uint32_t(2)); }); });
}
// function 75599
Value w2806(const Call& c) { (void)c;   const Value K_24921 = c.fn->held_()[0]; const Value z_24923 = c.fn->held_()[1];  Value q2_24936 = c[0]; 
return ({ const Value t45658 = K_24921; ({ const Value t45659[] = {({ const Value t45660 = K_24921; ({ const Value t45661[] = {({ const Value t45662 = K_24921; ({ const Value t45663[] = {z_24923, ({ const Value t45664 = get(K_24921, NM(191), SITE(29099)); ({ const Value t45665[] = {q2_24936}; invoke(t45664, NM(296), SITE(29100), t45665, uint32_t(1)); }); })}; invoke(t45662, NM(312), SITE(29101), t45663, uint32_t(2)); }); }), get(get(K_24921, NM(191), SITE(29102)), NM(79), SITE(29103)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24921, NM(191), SITE(29104)), NM(292), SITE(29105)))))))}; invoke(t45660, NM(263), SITE(29106), t45661, uint32_t(3)); }); })}; invoke(t45658, NM(262), SITE(29107), t45659, uint32_t(1)); }); });
}
// function 75618
Value w2811(const Call& c) { (void)c;   const Value K_24921 = c.fn->held_()[0]; const double i_24924 = num(c.fn->held_()[1]); const Value o_24925 = c.fn->held_()[2]; const Value S37_24935 = c.fn->held_()[3]; const Value X_24922 = c.fn->held_()[4]; const Value z_24923 = c.fn->held_()[5];  Value x_24951 = c[0]; Value t45683 = c[1]; if (t45683.undef()) t45683 = Value(object()); Value q2_24952 = t45683; Value t45684 = c[2]; if (t45684.undef()) t45684 = Value(0.0); Value e_24953 = t45684; 
Value lk_24954 = ({ Obj* t45685 = object(2); copyInto(t45685, ({ const Value t45686 = K_24921; ({ const Value t45687[] = {Value(double(i32(num(add(Value((i_24924 * 3.0)), e_24953))) & i32(8191.0)))}; invoke(t45686, NM(378), SITE(29114), t45687, uint32_t(1)); }); })); copyInto(t45685, q2_24952); Value{t45685}; });
if (truthy(get(o_24925, NM(156), SITE(29115)))) { (void)({ const Value t45688 = o_24925; ({ const Value t45689[] = {S37_24935, x_24951, lk_24954, e_24953}; invoke(t45688, NM(156), SITE(29116), t45689, uint32_t(4)); }); });
 } else { (void)({ const Value t45690 = K_24921; ({ const Value t45691[] = {add(X_24922, x_24951), Value((num(z_24923) - num(({ const Value t45692 = get(q2_24952, NM(217), SITE(29117)); truthy(t45692) ? t45692 : Value(0.5); })))), lk_24954}; invoke(t45690, NM(156), SITE(29118), t45691, uint32_t(3)); }); });
 }
return undefined;
}
// function 76770
Value w2859(const Call& c) { (void)c;   const Value c2_25238 = c.fn->held_()[0];  Value p_25273 = c[0]; Value i_25274 = c[1]; 
return ({ const Value t46323 = c2_25238; const Value t46324 = element(t46323, (truthy(i_25274) ? TX(116) : TX(117))); ({ const Value t46325[] = {element(p_25273, 0.0), element(p_25273, 1.0)}; call(t46324, t46323, t46325, uint32_t(2)); }); });
}
// oldstreet 79372
Value f2956(Value K_26156) { Globals& G = *now_; 
const Value t48255 = K_26156; needObject(t48255); Value world_26157 = get(t48255, NM(149), SITE(30587)); Value right_26158 = get(t48255, NM(326), SITE(30588)); Value box10_26159 = get(t48255, NM(112), SITE(30589)); Value PX_26160 = get(t48255, NM(322), SITE(30590)); Value PY_26161 = get(t48255, NM(323), SITE(30591)); Value f3_26162 = get(t48255, NM(201), SITE(30592)); Value dz_26163 = get(t48255, NM(313), SITE(30593)); Value s2_26164 = get(t48255, NM(78), SITE(30594)); Value around2_26165 = get(t48255, NM(217), SITE(30595)); Value clearOf_26166 = get(t48255, NM(331), SITE(30596)); Value c2_26167 = get(t48255, NM(159), SITE(30597)); double z_26168 = 60.0; double m3_26169 = (num(f3_26162) / num(add(Value(z_26168), dz_26163))); double G17_26170 = 6.4; double a2_26171 = std::floor(((num(s2_26164) - ((({ Value t48257 = ({ const Value t48256[] = {s2_26164, Value(z_26168)}; call(PX_26160, undefined, t48256, uint32_t(2)); }); (num(t48257) - num(get(box10_26159, NM(7), SITE(30598)))); }) + 40.0) / m3_26169)) / G17_26170)); double b_26172 = std::ceil((num(add(s2_26164, Value((((num(right_26158) - num(({ const Value t48258[] = {s2_26164, Value(z_26168)}; call(PX_26160, undefined, t48258, uint32_t(2)); }))) + 40.0) / m3_26169)))) / G17_26170)); Value mat5_26173 = ({ const Value t48259[] = {K_26156}; call(G.near6_2489, undefined, t48259, uint32_t(1)); }); Value ink2_26174 = ({ const Value t48260 = K_26156; ({ const Value t48261[] = {get(K_26156, NM(49), SITE(30599)), Value(0.7)}; invoke(t48260, NM(262), SITE(30600), t48261, uint32_t(2)); }); }); Value wide4_26175 = made(SHAPE(473), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t48262 = 0.9; set(c2_26167, NM(182), Value(t48262), SITE(30601)); t48262; });

{ Box* i_26179 = box(Value(a2_26171));
for (bool t48263 = false;; t48263 = true) { if (t48263) { i_26179 = box(i_26179->v); (i_26179->v = Value((num(i_26179->v) + 1.0)));
 } if (!less(i_26179->v, Value(b_26172), 2)) break;
{
double X_26180 = (num(i_26179->v) * G17_26170); Value r_26181 = Value(function(w2958, "r", 1, {world_26157, Value(reinterpret_cast<uint64_t>(i_26179), 0)}, 2));
if (truthy(({ const bool t48267 = (!truthy(f2957(X_26180, K_26156)) || !truthy(({ const Value t48264[] = {Value((X_26180 + 3.0)), Value(24.0)}; call(clearOf_26166, undefined, t48264, uint32_t(2)); }))); t48267 ? Value(t48267) : ({ const Value t48265 = around2_26165; ({ const Value t48266[] = {Value(function(w2959, "", 1, {Value(X_26180), wide4_26175}, 2))}; invoke(t48265, NM(56), SITE(30602), t48266, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_26182 = ({ const Value t48268[] = {K_26156, ({ const Value t48269[] = {Value(X_26180), Value(z_26168)}; call(PX_26160, undefined, t48269, uint32_t(2)); }), add(({ const Value t48270[] = {({ const Value t48271 = world_26157; ({ const Value t48272[] = {Value((X_26180 + 3.2))}; invoke(t48271, NM(42), SITE(30603), t48272, uint32_t(1)); }); }), Value(z_26168)}; call(PY_26161, undefined, t48270, uint32_t(2)); }), Value(2.0)), Value(m3_26169), ink2_26174}; call(G.pen5_2492, undefined, t48268, uint32_t(5)); });
if (less(f2958(Value(0.0), world_26157, i_26179), Value(0.93), 1)) {
{
(void)({ const Value t48273[] = {K_26156, P15_26182, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_26179->v)) & i32(63.0))), mat5_26173}; call(G.bougain_2587, undefined, t48273, uint32_t(8)); });
continue;
}
}
(void)f2951(K_26156, P15_26182, r_26181, mat5_26173, num(i_26179->v), G17_26170, X_26180);
}
} }
double L0_26177 = 21.0;
{ double i_26185 = std::floor(((num(get(K_26156, NM(147), SITE(30604))) - 30.0) / L0_26177));
for (; ({ double t48275 = i_26185; (t48275 <= std::ceil((num(add(get(K_26156, NM(148), SITE(30605)), Value(30.0))) / L0_26177))); }); (i_26185 = (i_26185 + 1.0))) {
{
double X_26186 = (i_26185 * L0_26177);
if ((((!truthy(f2957(X_26186, K_26156)) || !truthy(f2957((X_26186 + L0_26177), K_26156))) || !truthy(({ const Value t48276[] = {Value((X_26186 + (L0_26177 / 2.0))), Value(30.0)}; call(clearOf_26166, undefined, t48276, uint32_t(2)); }))) || less(({ const Value t48277[] = {get(world_26157, NM(136), SITE(30606)), Value(2440.0), Value(i_26185)}; call(G.hash_259, undefined, t48277, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_26187 = 56.0; double M7_26188 = (num(f3_26162) / num(add(Value(zz_26187), dz_26163))); Value P15_26189 = ({ const Value t48278[] = {K_26156, ({ const Value t48279[] = {Value(X_26186), Value(zz_26187)}; call(PX_26160, undefined, t48279, uint32_t(2)); }), ({ const Value t48280[] = {({ const Value t48281 = world_26157; ({ const Value t48282[] = {Value(X_26186)}; invoke(t48281, NM(42), SITE(30607), t48282, uint32_t(1)); }); }), Value(zz_26187)}; call(PY_26161, undefined, t48280, uint32_t(2)); }), Value(M7_26188), ink2_26174}; call(G.pen5_2492, undefined, t48278, uint32_t(5)); }); double y12_26190 = (({ Value t48289 = ({ const Value t48283[] = {({ const Value t48284 = world_26157; ({ const Value t48285[] = {Value(X_26186)}; invoke(t48284, NM(42), SITE(30608), t48285, uint32_t(1)); }); }), Value(zz_26187)}; call(PY_26161, undefined, t48283, uint32_t(2)); }); (num(t48289) - num(({ const Value t48286[] = {({ const Value t48287 = world_26157; ({ const Value t48288[] = {Value((X_26186 + L0_26177))}; invoke(t48287, NM(42), SITE(30609), t48288, uint32_t(1)); }); }), Value(zz_26187)}; call(PY_26161, undefined, t48286, uint32_t(2)); }))); }) / M7_26188); Value l_26191 = Value(array());
{ double e_26192 = 0.0;
for (; (e_26192 <= 10.0); (e_26192 = (e_26192 + 1.0))) {
(void)({ const Value t48291 = l_26191; ({ const Value t48292[] = {listed({Value(((L0_26177 * e_26192) / 10.0)), Value(({ double t48293 = (4.7 + ((y12_26190 * e_26192) / 10.0)); (t48293 - (1.1 * std::sin(((e_26192 / 10.0) * M_PI)))); }))})}; invoke(t48291, NM(2), SITE(30610), t48292, uint32_t(1)); }); });
} }
(void)({ const Value t48294 = P15_26189; ({ const Value t48295[] = {listed({l_26191}), ink2_26174, Value(0.8)}; invoke(t48294, NM(275), SITE(30611), t48295, uint32_t(3)); }); });
(void)({ const Value t48296 = P15_26189; ({ const Value t48297[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t48298[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_26173, undefined, t48298, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_26188)))}; invoke(t48296, NM(275), SITE(30612), t48297, uint32_t(3)); }); });
if ((!truthy(f2957((X_26186 + (2.0 * L0_26177)), K_26156)) || less(({ const Value t48299[] = {get(world_26157, NM(136), SITE(30613)), Value(2440.0), Value((i_26185 + 1.0))}; call(G.hash_259, undefined, t48299, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t48300 = P15_26189; ({ const Value t48301[] = {listed({listed({listed({Value(L0_26177), Value(y12_26190)}), listed({Value(L0_26177), Value((4.8 + y12_26190))})})}), ({ const Value t48302[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_26173, undefined, t48302, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_26188)))}; invoke(t48300, NM(275), SITE(30614), t48301, uint32_t(3)); }); });
}
{ double e_26193 = 1.0;
for (; (e_26193 < 10.0); (e_26193 = (e_26193 + 1.0))) {
(void)({ const Value t48304[] = {K_26156, P15_26189, element(element(l_26191, e_26193), 0.0), Value((num(element(element(l_26191, e_26193), 1.0)) - 0.38)), ({ Value t48307 = G.NEON3_2487; element(t48307, ({ Value t48306 = G.SILK_2586; element(t48306, Jmod(double(i32(({ double t48305 = (i_26185 * 3.0); (t48305 + e_26193); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2588, undefined, t48304, uint32_t(6)); });
} }
}
} }
return undefined;
}
// town2 79375
Value f2957(double X_26178, Value K_26156) { Globals& G = *now_; 
return ({ const Value t48308[] = {K_26156, Value(X_26178)}; call(G.homeAt_373, undefined, t48308, uint32_t(2)); });
}
// t 93283
Value f3290(Value q2_28858, Value K_28842, Value U2_28844) { 
return ({ const Value t54347 = K_28842; ({ const Value t54348[] = {({ const Value t54349 = U2_28844; ({ const Value t54350[] = {q2_28858}; invoke(t54349, NM(677), SITE(34114), t54350, uint32_t(1)); }); })}; invoke(t54347, NM(262), SITE(34115), t54348, uint32_t(1)); }); });
}
// inside7 93355
Value f3294(Value K_28886, Value Q5_28887) { Globals& G = *now_; 
const Value t54442 = Q5_28887; needObject(t54442); Value h4_28888 = get(t54442, NM(202), SITE(34171)); const Value t54443 = K_28886; needObject(t54443); Value L3_28889 = get(t54443, NM(191), SITE(34172)); Value css12_28890 = get(t54443, NM(262), SITE(34173)); Value mixc17_28891 = get(t54443, NM(263), SITE(34174)); Value box10_28892 = get(t54443, NM(112), SITE(34175)); Value right_28893 = get(t54443, NM(326), SITE(34176)); Value bot_28894 = get(t54443, NM(320), SITE(34177)); Value yh_28895 = get(t54443, NM(656), SITE(34178)); Value c2_28896 = get(t54443, NM(159), SITE(34179)); Value time_28897 = get(t54443, NM(153), SITE(34180)); Value day17_28898 = ({ const Value t54444[] = {get(K_28886, NM(132), SITE(34181))}; call(G.lampDay_2999, undefined, t54444, uint32_t(1)); }); Value D10_28899 = get(h4_28888, NM(158), SITE(34182)); Value warm16_28902 = ({ Value t54445 = made(SHAPE(506), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t54445, get(h4_28888, NM(57), SITE(34183))); }); Value fog_28903 = ({ const Value t54446[] = {({ const Value t54447[] = {warm16_28902, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc17_28891, undefined, t54447, uint32_t(3)); }), warm16_28902, day17_28898}; call(mixc17_28891, undefined, t54446, uint32_t(3)); });
Value back5_28906 = ({ const Value t54448[] = {f3295(0.9, mixc17_28891, day17_28898), fog_28903, Value(0.5)}; call(mixc17_28891, undefined, t54448, uint32_t(3)); });
(void)({ const Value t54450 = ({ const Value t54449[] = {back5_28906}; call(css12_28890, undefined, t54449, uint32_t(1)); }); set(c2_28896, NM(27), t54450, SITE(34184)); t54450; });
(void)({ const Value t54451 = c2_28896; ({ const Value t54452[] = {get(box10_28892, NM(7), SITE(34185)), get(box10_28892, NM(8), SITE(34186)), Value((num(right_28893) - num(get(box10_28892, NM(7), SITE(34187))))), Value((num(bot_28894) - num(get(box10_28892, NM(8), SITE(34188)))))}; invoke(t54451, NM(46), SITE(34189), t54452, uint32_t(4)); }); });
(void)({ yh_28895; undefined; });
{
Value z_28914 = D10_28899; double T5_28915 = 150.0; const Value t54454 = listOf(({ const Value t54453[] = {K_28886, z_28914, Value(T5_28915)}; call(G.span3_2998, undefined, t54453, uint32_t(3)); })); Value x02_28916 = element(t54454, 0.0); Value x12_28917 = element(t54454, 1.0); double hi_28918 = Jmin(num(({ const Value t54455[] = {K_28886, z_28914}; call(G.up2_3011, undefined, t54455, uint32_t(2)); })), 240.0);
{ double i_28919 = std::floor((num(x02_28916) / T5_28915));
for (; ({ double t54457 = i_28919; (t54457 <= std::ceil((num(x12_28917) / T5_28915))); }); (i_28919 = (i_28919 + 1.0))) {
{
double v_28920 = std::floor((num(({ const Value t54458[] = {get(h4_28888, NM(136), SITE(34190)), Value(7500.0), Value(i_28919)}; call(G.hash_259, undefined, t54458, uint32_t(3)); })) * 4.0)); double X_28921 = ((i_28919 + 0.5) * T5_28915);
(void)({ const Value t54459[] = {K_28886, glue({TX(2228), get(h4_28888, NM(57), SITE(34191)), TX(583), get(h4_28888, NM(136), SITE(34192)), TX(583), Value(v_28920), TX(583), Value(hi_28918)}), Value((T5_28915 + 1.0)), Value((-4.0)), Value(hi_28918), ({ const Value t54460 = K_28886; ({ const Value t54461[] = {Value(X_28921), z_28914}; invoke(t54460, NM(322), SITE(34193), t54461, uint32_t(2)); }); }), ({ const Value t54462 = K_28886; ({ const Value t54463[] = {({ const Value t54464 = Q5_28887; ({ const Value t54465[] = {Value(X_28921)}; invoke(t54464, NM(391), SITE(34194), t54465, uint32_t(1)); }); }), z_28914}; invoke(t54462, NM(323), SITE(34195), t54463, uint32_t(2)); }); }), Value(({ Value t54466 = get(K_28886, NM(201), SITE(34196)); (num(t54466) / num(add(z_28914, get(K_28886, NM(313), SITE(34197))))); })), Value(function(w3299, "", 1, {Value(T5_28915), h4_28888, Value(v_28920)}, 2))}; call(G.lay_6823, undefined, t54459, uint32_t(9)); });
}
} }
}
(void)({ Value t54469 = ({ const Value t54467[] = {f3295(0.8, mixc17_28891, day17_28898), fog_28903, Value(0.4)}; call(mixc17_28891, undefined, t54467, uint32_t(3)); }); f3200(K_28886, Q5_28887, D10_28899, t54469, ({ const Value t54468[] = {f3296(0.8, mixc17_28891, day17_28898), fog_28903, Value(0.3)}; call(mixc17_28891, undefined, t54468, uint32_t(3)); })); });

if (equal(get(h4_28888, NM(57), SITE(34198)), TX(188))) {
{
{ double i_28925 = 0.0;
for (; (i_28925 < 3.0); (i_28925 = (i_28925 + 1.0))) {
(void)({ Value t54477 = ({ Value t54475 = get(h4_28888, NM(125), SITE(34199)); add(t54475, Value(({ double t54474 = ({ Value t54471 = get(h4_28888, NM(126), SITE(34200)); (num(t54471) - num(get(h4_28888, NM(125), SITE(34201)))); }); (t54474 * ({ double t54473 = (0.2 + (0.3 * i_28925)); (t54473 + (0.08 * num(({ const Value t54472[] = {get(h4_28888, NM(136), SITE(34202)), Value(i_28925)}; call(G.hash_259, undefined, t54472, uint32_t(2)); })))); })); }))); }); double t54478 = (num(D10_28899) - 6.0); f3208(K_28886, Q5_28887, t54477, t54478, 22.0, 120.0, ({ Value t54476 = get(h4_28888, NM(136), SITE(34203)); add(t54476, Value(i_28925)); })); });
} }
(void)({ const Value t54479[] = {K_28886, fog_28903, Value(0.2)}; call(G.haze_3012, undefined, t54479, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(690.0), f3298(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3196(K_28886, Q5_28887, 690.0, made(SHAPE(507), {Value(330.0), Value(0.5)}));
(void)f3188(K_28886, Q5_28887, Value(680.0), made(SHAPE(508), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3193(K_28886, Q5_28887, 624.0, made(SHAPE(509), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3300(620.0, 0.7, K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898);
(void)f3203(K_28886, Q5_28887, 600.0, 190.0, day17_28898, MISSING);
(void)({ const Value t54480[] = {K_28886, fog_28903, Value(0.16)}; call(G.haze_3012, undefined, t54480, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(500.0), f3298(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3204(K_28886, Q5_28887, Value(505.0), MISSING);
(void)f3188(K_28886, Q5_28887, Value(480.0), made(SHAPE(508), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3193(K_28886, Q5_28887, 424.0, made(SHAPE(509), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3205(K_28886, Q5_28887, 430.0, 44.0, undefined);
(void)f3300(420.0, 0.5, K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898);
(void)f3203(K_28886, Q5_28887, 400.0, 170.0, day17_28898, MISSING);
(void)({ const Value t54481[] = {K_28886, fog_28903, Value(0.13)}; call(G.haze_3012, undefined, t54481, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(350.0), f3298(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3196(K_28886, Q5_28887, 345.0, made(SHAPE(507), {Value(260.0), Value(0.42)}));
(void)f3188(K_28886, Q5_28887, Value(330.0), made(SHAPE(508), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3193(K_28886, Q5_28887, 294.0, made(SHAPE(509), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3300(290.0, 0.35, K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898);
(void)f3203(K_28886, Q5_28887, 270.0, 150.0, day17_28898, MISSING);
(void)({ const Value t54482[] = {K_28886, fog_28903, Value(0.1)}; call(G.haze_3012, undefined, t54482, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(235.0), f3298(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3204(K_28886, Q5_28887, Value(240.0), 0.7);
(void)f3188(K_28886, Q5_28887, Value(220.0), made(SHAPE(508), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3193(K_28886, Q5_28887, 173.0, made(SHAPE(510), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3300(170.0, 0.22, K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898);
(void)({ const Value t54483[] = {K_28886, fog_28903, Value(0.06)}; call(G.haze_3012, undefined, t54483, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(160.0), f3298(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3303(K_28886, Q5_28887, 150.0, 0.7);
(void)f3188(K_28886, Q5_28887, Value(140.0), made(SHAPE(511), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3205(K_28886, Q5_28887, 112.0, 15.0, made(SHAPE(512), {Value(1.0)}));
(void)f3197(K_28886, Q5_28887, Value(105.0), f3298(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3204(K_28886, Q5_28887, Value(104.0), 0.75);
(void)f3188(K_28886, Q5_28887, Value(92.0), made(SHAPE(513), {TX(212), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3303(K_28886, Q5_28887, 78.0, 0.6);
}
} else {
if (equal(get(h4_28888, NM(57), SITE(34204)), TX(213))) {
{
{ double i_28926 = 0.0;
for (; (i_28926 < 5.0); (i_28926 = (i_28926 + 1.0))) {
(void)({ Value t54493 = ({ Value t54489 = get(h4_28888, NM(125), SITE(34205)); add(t54489, Value(({ double t54488 = ({ Value t54485 = get(h4_28888, NM(126), SITE(34206)); (num(t54485) - num(get(h4_28888, NM(125), SITE(34207)))); }); (t54488 * ({ double t54487 = (0.1 + (0.2 * i_28926)); (t54487 + (0.08 * num(({ const Value t54486[] = {get(h4_28888, NM(136), SITE(34208)), Value(i_28926)}; call(G.hash_259, undefined, t54486, uint32_t(2)); })))); })); }))); }); double t54494 = (num(D10_28899) - 6.0); double t54495 = (10.0 + (16.0 * num(({ const Value t54490[] = {get(h4_28888, NM(136), SITE(34209)), Value(i_28926), Value(2.0)}; call(G.hash_259, undefined, t54490, uint32_t(3)); })))); double t54496 = (60.0 + (40.0 * num(({ const Value t54491[] = {get(h4_28888, NM(136), SITE(34210)), Value(i_28926), Value(3.0)}; call(G.hash_259, undefined, t54491, uint32_t(3)); })))); f3208(K_28886, Q5_28887, t54493, t54494, t54495, t54496, ({ Value t54492 = get(h4_28888, NM(136), SITE(34211)); add(t54492, Value(i_28926)); })); });
} }
(void)({ const Value t54497[] = {K_28886, fog_28903, Value(0.2)}; call(G.haze_3012, undefined, t54497, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(600.0), f3298(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3188(K_28886, Q5_28887, Value(585.0), made(SHAPE(508), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3193(K_28886, Q5_28887, 544.0, made(SHAPE(509), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3300(540.0, 0.65, K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898);
(void)f3203(K_28886, Q5_28887, 520.0, 200.0, day17_28898, MISSING);
(void)({ const Value t54498[] = {K_28886, fog_28903, Value(0.12)}; call(G.haze_3012, undefined, t54498, uint32_t(3)); });
(void)f3303(K_28886, Q5_28887, 500.0, 0.6);
(void)f3306(K_28886, Q5_28887, day17_28898, fog_28903);
for (Walk t54499(listed({Value(330.0), Value(205.0)})); t54499.next();) { Value z_28927 = t54499.now();
{
(void)f3308(K_28886, Q5_28887, z_28927, fog_28903);
(void)({ double t54500 = (num(z_28927) - 30.0); f3300(t54500, (num(z_28927) / 700.0), K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898); });
(void)f3203(K_28886, Q5_28887, (num(z_28927) - 40.0), 170.0, day17_28898, MISSING);
}
}
(void)f3312(K_28886, Q5_28887, 255.0);
(void)f3314(K_28886, Q5_28887);
(void)f3318(K_28886, Q5_28887);
(void)f3197(K_28886, Q5_28887, Value(62.0), f3297(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc17_28891, L3_28889), MISSING);
}
} else {
if (equal(get(h4_28888, NM(57), SITE(34212)), TX(2190))) {
{
(void)({ const Value t54501[] = {K_28886, fog_28903, Value(0.16)}; call(G.haze_3012, undefined, t54501, uint32_t(3)); });

(void)f3197(K_28886, Q5_28887, Value(330.0), f3298(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3301(325.0, 46.0, K_28886, Q5_28887);
(void)f3302(300.0, 60.0, 26.0, 58.0, 0.8, K_28886, Q5_28887);
(void)f3193(K_28886, Q5_28887, 263.0, made(SHAPE(514), {TX(2229), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3300(260.0, 0.6, K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898);
(void)({ const Value t54502[] = {K_28886, fog_28903, Value(0.12)}; call(G.haze_3012, undefined, t54502, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(215.0), f3298(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3302(205.0, 52.0, 18.0, 46.0, 0.7, K_28886, Q5_28887);
(void)f3205(K_28886, Q5_28887, 180.0, 9.0, made(SHAPE(512), {Value(1.0)}));
(void)f3300(160.0, 0.4, K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898);
(void)({ const Value t54503[] = {K_28886, fog_28903, Value(0.07)}; call(G.haze_3012, undefined, t54503, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(142.0), f3298(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3301(140.0, 11.0, K_28886, Q5_28887);
(void)f3319(K_28886, Q5_28887, 120.0);
(void)f3302(108.0, 44.0, 8.0, 26.0, 0.6, K_28886, Q5_28887);
(void)f3188(K_28886, Q5_28887, Value(100.0), made(SHAPE(513), {TX(212), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3197(K_28886, Q5_28887, Value(84.0), f3297(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc17_28891, L3_28889), MISSING);
(void)f3302(72.0, 38.0, 3.0, 12.0, 0.6, K_28886, Q5_28887);
(void)f3300(66.0, 0.15, K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898);
}
} else {
{
(void)({ const Value t54504[] = {K_28886, fog_28903, Value(0.2)}; call(G.haze_3012, undefined, t54504, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(420.0), f3298(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3188(K_28886, Q5_28887, Value(410.0), made(SHAPE(511), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3300(360.0, 0.6, K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898);
(void)f3203(K_28886, Q5_28887, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_28898)))), 0.3);
(void)({ const Value t54505[] = {K_28886, fog_28903, Value(0.14)}; call(G.haze_3012, undefined, t54505, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(290.0), f3298(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3188(K_28886, Q5_28887, Value(280.0), made(SHAPE(511), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3320(K_28886, Q5_28887, 240.0, 46.0);
(void)f3300(210.0, 0.35, K_28886, Q5_28887, mixc17_28891, fog_28903, day17_28898);
(void)({ const Value t54506[] = {K_28886, fog_28903, Value(0.08)}; call(G.haze_3012, undefined, t54506, uint32_t(3)); });
(void)f3197(K_28886, Q5_28887, Value(190.0), f3298(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc17_28891, fog_28903, L3_28889), MISSING);
(void)f3188(K_28886, Q5_28887, Value(180.0), made(SHAPE(511), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3323(K_28886, Q5_28887, 140.0);
(void)f3197(K_28886, Q5_28887, Value(122.0), f3297(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc17_28891, L3_28889), MISSING);
(void)f3204(K_28886, Q5_28887, Value(126.0), 0.5);
(void)f3188(K_28886, Q5_28887, Value(104.0), made(SHAPE(511), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3320(K_28886, Q5_28887, 88.0, 19.0);
{ double k_28937 = std::floor(((num(get(K_28886, NM(78), SITE(34213))) - 150.0) / 140.0));
for (; ({ double t54508 = (k_28937 * 140.0); less(Value(t54508), add(get(K_28886, NM(78), SITE(34214)), Value(240.0)), 0); }); (k_28937 = (k_28937 + 1.0))) {
(void)({ double t54511 = ((k_28937 * 140.0) + 40.0); Value t54512 = add(({ const Value t54509 = Q5_28887; ({ const Value t54510[] = {Value(((k_28937 * 140.0) + 40.0))}; invoke(t54509, NM(391), SITE(34215), t54510, uint32_t(1)); }); }), Value(10.0)); f3209(K_28886, t54511, 104.0, t54512, 1.4, (5.0 + double(i32(k_28937) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K_28886, NM(1629), SITE(34216)))) {
return undefined;
}
(void)f3226(K_28886, Q5_28887);
(void)({ Value t54514 = ({ const Value t54513[] = {f3295(0.0, mixc17_28891, day17_28898), G.BLACK16_2996, Value(0.12)}; call(mixc17_28891, undefined, t54513, uint32_t(3)); }); f3200(K_28886, Q5_28887, Value(41.0), t54514, f3296(0.0, mixc17_28891, day17_28898)); });
return undefined;
}
// nearGlass 94045
Value f3364(Value K_29380) { Globals& G = *now_; 
Value t_29381 = ({ const Value t55615[] = {get(K_29380, NM(149), SITE(34932)), get(K_29380, NM(78), SITE(34933))}; call(G.underAt_2923, undefined, t55615, uint32_t(2)); });
if (truthy(t_29381)) {
{
for (Walk t55616(get(t_29381, NM(77), SITE(34934))); t55616.next();) { Value h4_29382 = t55616.now();
if ((({ Value t55617 = get(h4_29382, NM(126), SITE(34935)); less(t55617, get(K_29380, NM(147), SITE(34936)), 1); }) && ({ Value t55618 = get(h4_29382, NM(125), SITE(34937)); less(t55618, get(K_29380, NM(148), SITE(34938)), 0); }))) {
(void)f3356(K_29380, ({ const Value t55619[] = {get(K_29380, NM(149), SITE(34939)), h4_29382}; call(G.hallPlace_3005, undefined, t55619, uint32_t(2)); }));
}
}
}
}
for (Walk t55620(({ const Value t55621[] = {get(K_29380, NM(149), SITE(34940)), get(K_29380, NM(147), SITE(34941)), get(K_29380, NM(148), SITE(34942))}; call(G.domesNear_2934, undefined, t55621, uint32_t(3)); })); t55620.next();) { Value d_29383 = t55620.now();
(void)f3356(K_29380, ({ const Value t55622[] = {get(K_29380, NM(149), SITE(34943)), d_29383}; call(G.domePlace_3006, undefined, t55622, uint32_t(2)); }));
}
for (Walk t55623(({ const Value t55624[] = {get(K_29380, NM(149), SITE(34944)), Value((num(get(K_29380, NM(78), SITE(34945))) - 60.0)), add(get(K_29380, NM(78), SITE(34946)), Value(60.0))}; call(G.domesNear_2934, undefined, t55624, uint32_t(3)); })); t55623.next();) { Value d_29384 = t55623.now();
(void)f3342(K_29380, ({ const Value t55625[] = {get(K_29380, NM(149), SITE(34947)), d_29384}; call(G.domePlace_3006, undefined, t55625, uint32_t(2)); }), TX(772));
}
return undefined;
}
// function 95045
Value w3426(const Call& c) { (void)c;   const Value K_29886 = c.fn->held_()[0]; const Value w_29895 = c.fn->held_()[1];   
return f3438(K_29886, w_29895);
}
// paint 95220
Value w3443(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30030 = c.fn->held_()[0]; const double sd_30032 = num(c.fn->held_()[1]); const Value q2_30022 = c.fn->held_()[2]; Box* i_30024 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_30033 = c[0]; 
(void)({ const Value t56941 = G.PANEL_3085; const Value t56942 = element(t56941, k_30030); ({ const Value t56943[] = {B13_30033, Value(12.0), Value(G.H3_3066), Value(sd_30032)}; call(t56942, t56941, t56943, uint32_t(4)); }); });
if ((equal(k_30030, TX(2270)) || equal(k_30030, TX(2269)))) {
(void)({ const Value t56944[] = {B13_30033, Value(function(w3444, "", 1, {q2_30022, Value(reinterpret_cast<uint64_t>(i_30024), 0), k_30030}, 2))}; call(G.onto3_3095, undefined, t56944, uint32_t(2)); });
}
return undefined;
}
// r 96433
Value w3489(const Call& c) { Globals& G = *now_; (void)c;   const Value o_30346 = c.fn->held_()[0];  Value n3_30369 = c[0]; Value q2_30370 = c[1]; 
return ({ const Value t57678[] = {({ const Value t57679 = get(o_30346, NM(50), SITE(36210)); truthy(t57679) ? t57679 : Value(5.0); }), q2_30370, n3_30369}; call(G.hash_259, undefined, t57678, uint32_t(3)); });
}
// glassdome 96512
Value f3492(Value K_30391, Value P15_30392, Value x_30393, Value R4_30394, Value o_30395) { Globals& G = *now_; if (missing(o_30395)) o_30395 = Value(object()); 
const Value t57750 = K_30391; needObject(t57750); Value c2_30396 = get(t57750, NM(159), SITE(36262)); Value L3_30397 = get(t57750, NM(191), SITE(36263)); Value mat5_30398 = get(o_30395, NM(269), SITE(36264)); Value seed2_30399 = ({ const Value t57751 = get(o_30395, NM(136), SITE(36265)); truthy(t57751) ? t57751 : Value(1.0); }); Value h4_30400 = ({ const Value t57752 = get(o_30395, NM(202), SITE(36266)); truthy(t57752) ? t57752 : Value(0.62); }); Value n3_30401 = get(L3_30397, NM(223), SITE(36267)); Value inside13_30402 = ({ const Value t57753 = K_30391; ({ const Value t57754[] = {({ const Value t57755 = K_30391; ({ const Value t57756[] = {({ const Value t57757 = mat5_30398; ({ const Value t57758[] = {({ const Value t57759 = get(o_30395, NM(457), SITE(36268)); truthy(t57759) ? t57759 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t57757, NM(1664), SITE(36269), t57758, uint32_t(1)); }); }), ({ const Value t57760 = get(o_30395, NM(239), SITE(36270)); truthy(t57760) ? t57760 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_30401)))}; invoke(t57755, NM(263), SITE(36271), t57756, uint32_t(3)); }); })}; invoke(t57753, NM(262), SITE(36272), t57754, uint32_t(1)); }); });
if (less(n3_30401, Value(0.02), 1)) {
(void)({ const Value t57761[] = {K_30391, ({ const Value t57762 = P15_30392; ({ const Value t57763[] = {x_30393}; invoke(t57762, NM(113), SITE(36273), t57763, uint32_t(1)); }); }), ({ const Value t57764 = P15_30392; ({ const Value t57765[] = {Value((num(R4_30394) * 0.2))}; invoke(t57764, NM(270), SITE(36274), t57765, uint32_t(1)); }); }), Value(((num(R4_30394) * num(get(P15_30392, NM(264), SITE(36275)))) * 1.7)), ({ const Value t57766 = get(o_30395, NM(239), SITE(36276)); truthy(t57766) ? t57766 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_30401)))}; call(G.glow3_2493, undefined, t57761, uint32_t(6)); });
}
Value line8_30404 = ({ const Value t57767 = global(NM(174), SITE(36277)); ({ const Value t57768[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3494, "", 2, {x_30393, R4_30394, h4_30400}, 2))}; invoke(t57767, NM(130), SITE(36278), t57768, uint32_t(2)); }); });
(void)({ const Value t57769 = P15_30392; ({ const Value t57770[] = {line8_30404, inside13_30402, Value(false)}; invoke(t57769, NM(274), SITE(36279), t57770, uint32_t(3)); }); });
if (((num(get(P15_30392, NM(264), SITE(36280))) * num(R4_30394)) > 12.0)) {
{
(void)({ const Value t57778 = ({ const Value t57771 = K_30391; ({ const Value t57772[] = {({ const Value t57773 = K_30391; ({ const Value t57774[] = {({ const Value t57775 = mat5_30398; ({ const Value t57776[] = {({ const Value t57777 = get(o_30395, NM(891), SITE(36281)); truthy(t57777) ? t57777 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t57775, NM(1664), SITE(36282), t57776, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_30401)))}; invoke(t57773, NM(263), SITE(36283), t57774, uint32_t(3)); }); })}; invoke(t57771, NM(262), SITE(36284), t57772, uint32_t(1)); }); }); set(c2_30396, NM(27), t57778, SITE(36285)); t57778; });
(void)({ const Value t57779 = c2_30396; invoke(t57779, NM(179), SITE(36286), nullptr, uint32_t(0)); });
{ double i_30410 = 0.0;
for (; (i_30410 < 13.0); (i_30410 = (i_30410 + 1.0))) {
{
double u_30411 = ((((i_30410 + 0.5) / 13.0) * 1.8) - 0.9); double r_30412 = (num(R4_30394) * (0.07 + (0.1 * num(({ const Value t57781[] = {seed2_30399, Value(i_30410)}; call(G.hash_259, undefined, t57781, uint32_t(2)); }))))); double y_30413 = ({ double t57783 = (f3493(u_30411, R4_30394, h4_30400) - r_30412); Jmin(t57783, Jmax(r_30412, (num(R4_30394) * (0.06 + (0.22 * num(({ const Value t57782[] = {seed2_30399, Value(i_30410), Value(2.0)}; call(G.hash_259, undefined, t57782, uint32_t(3)); }))))))); });
if ((y_30413 < (r_30412 * 0.9))) {
continue;
}
(void)({ const Value t57784 = c2_30396; ({ const Value t57785[] = {({ const Value t57786 = P15_30392; ({ const Value t57787[] = {add(add(x_30393, Value((u_30411 * num(R4_30394)))), Value(r_30412))}; invoke(t57786, NM(113), SITE(36287), t57787, uint32_t(1)); }); }), ({ const Value t57788 = P15_30392; ({ const Value t57789[] = {Value(y_30413)}; invoke(t57788, NM(270), SITE(36288), t57789, uint32_t(1)); }); })}; invoke(t57784, NM(186), SITE(36289), t57785, uint32_t(2)); }); });
(void)({ const Value t57790 = c2_30396; ({ const Value t57791[] = {({ const Value t57792 = P15_30392; ({ const Value t57793[] = {add(x_30393, Value((u_30411 * num(R4_30394))))}; invoke(t57792, NM(113), SITE(36290), t57793, uint32_t(1)); }); }), ({ const Value t57794 = P15_30392; ({ const Value t57795[] = {Value(y_30413)}; invoke(t57794, NM(270), SITE(36291), t57795, uint32_t(1)); }); }), Value((r_30412 * num(get(P15_30392, NM(264), SITE(36292))))), Value(0.0), Value(G.TAU53_3146)}; invoke(t57790, NM(195), SITE(36293), t57791, uint32_t(5)); }); });
(void)({ const Value t57796 = c2_30396; ({ const Value t57797[] = {Value((num(({ const Value t57798 = P15_30392; ({ const Value t57799[] = {add(x_30393, Value((u_30411 * num(R4_30394))))}; invoke(t57798, NM(113), SITE(36294), t57799, uint32_t(1)); }); })) - 0.5)), ({ const Value t57800 = P15_30392; ({ const Value t57801[] = {Value(y_30413)}; invoke(t57800, NM(270), SITE(36295), t57801, uint32_t(1)); }); }), Value(1.0), Value((y_30413 * num(get(P15_30392, NM(264), SITE(36296)))))}; invoke(t57796, NM(244), SITE(36297), t57797, uint32_t(4)); }); });
}
} }
(void)({ const Value t57802 = c2_30396; invoke(t57802, NM(181), SITE(36298), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57803 = P15_30392; ({ const Value t57804[] = {listed({line8_30404}), null, Value(1.1)}; invoke(t57803, NM(275), SITE(36299), t57804, uint32_t(3)); }); });
Value ribs3_30405 = Value(array());
for (Walk t57805(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t57805.next();) { Value u_30414 = t57805.now();
(void)({ const Value t57806 = ribs3_30405; ({ const Value t57807[] = {({ const Value t57808 = global(NM(174), SITE(36300)); ({ const Value t57809[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3495, "", 2, {x_30393, u_30414, R4_30394, h4_30400}, 2))}; invoke(t57808, NM(130), SITE(36301), t57809, uint32_t(2)); }); })}; invoke(t57806, NM(2), SITE(36302), t57807, uint32_t(1)); }); });
}
for (Walk t57810(listed({Value(0.36), Value(0.7)})); t57810.next();) { Value v_30418 = t57810.now();
(void)({ const Value t57811 = ribs3_30405; ({ const Value t57812[] = {listed({listed({Value((num(x_30393) - (num(R4_30394) * std::cos((num(v_30418) * 1.2))))), Value(({ double t57813 = (num(R4_30394) * num(h4_30400)); (t57813 * std::sin((num(v_30418) * 1.2))); }))}), listed({add(x_30393, Value((num(R4_30394) * std::cos((num(v_30418) * 1.2))))), Value(({ double t57814 = (num(R4_30394) * num(h4_30400)); (t57814 * std::sin((num(v_30418) * 1.2))); }))})})}; invoke(t57811, NM(2), SITE(36303), t57812, uint32_t(1)); }); });
}
(void)({ const Value t57815 = c2_30396; const Value t57817 = get(t57815, NM(30), SITE(36304)); const double t57818 = (num(t57817) * 0.6); set(t57815, NM(30), Value(t57818), SITE(36305)); t57818; });
(void)({ const Value t57819 = P15_30392; ({ const Value t57820[] = {ribs3_30405, null, Value(0.7)}; invoke(t57819, NM(275), SITE(36306), t57820, uint32_t(3)); }); });
(void)({ const Value t57821 = c2_30396; const Value t57823 = get(t57821, NM(30), SITE(36307)); const double t57824 = (num(t57823) / 0.6); set(t57821, NM(30), Value(t57824), SITE(36308)); t57824; });
(void)({ const Value t57825 = P15_30392; ({ const Value t57826[] = {Value((num(x_30393) - (num(R4_30394) * 1.04))), Value((-0.3)), Value((num(R4_30394) * 2.08)), Value(Jmax(0.6, (num(R4_30394) * 0.06))), ({ const Value t57827[] = {({ const Value t57828 = get(o_30395, NM(208), SITE(36309)); truthy(t57828) ? t57828 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_30398, undefined, t57827, uint32_t(1)); })}; invoke(t57825, NM(112), SITE(36310), t57826, uint32_t(5)); }); });
return undefined;
}
// door4 97104
Value f3516(double x_30535, double y_30536, Value P15_30511, Value dark5_30522, Value warm16_30524, Value L3_30517, Value K_30510) { Globals& G = *now_; if (missing(y_30536)) y_30536 = 0.0; 
(void)({ const Value t58063 = P15_30511; ({ const Value t58064[] = {Value((x_30535 - 1.2)), Value(y_30536), Value(2.4), Value(2.9), dark5_30522}; invoke(t58063, NM(112), SITE(36431), t58064, uint32_t(5)); }); });
(void)({ const Value t58065 = P15_30511; ({ const Value t58066[] = {Value((x_30535 - 0.8)), Value((y_30536 + 0.1)), Value(1.6), Value(2.4), warm16_30524}; invoke(t58065, NM(112), SITE(36432), t58066, uint32_t(5)); }); });
if (less(get(L3_30517, NM(223), SITE(36433)), Value(0.02), 1)) {
(void)({ const Value t58067[] = {K_30510, ({ const Value t58068 = P15_30511; ({ const Value t58069[] = {Value(x_30535)}; invoke(t58068, NM(113), SITE(36434), t58069, uint32_t(1)); }); }), ({ const Value t58070 = P15_30511; ({ const Value t58071[] = {Value((y_30536 + 1.6))}; invoke(t58070, NM(270), SITE(36435), t58071, uint32_t(1)); }); }), Value((3.4 * num(get(P15_30511, NM(264), SITE(36436))))), G.WARM23_3147, Value((0.5 * num(get(L3_30517, NM(223), SITE(36437)))))}; call(G.glow3_2493, undefined, t58067, uint32_t(6)); });
}
return undefined;
}
// function 97944
Value w3521(const Call& c) { (void)c;     Value q2_30588 = c[0]; 
return Value((truthy(get(q2_30588, NM(1666), SITE(36525))) ? 1.0 : 0.0));
}
// dome2 99473
Value f3671(Value K_31720, Value on13_31721) { Globals& G = *now_; 
const Value t60805 = K_31720; needObject(t60805); Value c2_31722 = get(t60805, NM(159), SITE(37852)); Value L3_31723 = get(t60805, NM(191), SITE(37853)); double a2_31724 = ({ double t60809 = ({ Value t60807 = get(L3_31723, NM(223), SITE(37854)); (num(t60807) * num(({ const Value t60806[] = {on13_31721}; call(G.clamp4_255, undefined, t60806, uint32_t(1)); }))); }); (t60809 * ({ double t60808 = (0.5 + (0.5 * num(get(get(K_31720, NM(150), SITE(37855)), NM(206), SITE(37856))))); (t60808 + (0.3 * num(get(get(K_31720, NM(150), SITE(37857)), NM(133), SITE(37858))))); })); });
if ((a2_31724 < 0.03)) {
return undefined;
}
Value y_31725 = add(get(K_31720, NM(656), SITE(37859)), Value(10.0)); double h4_31726 = (num(get(get(K_31720, NM(112), SITE(37860)), NM(202), SITE(37861))) * 0.44); Value g_31727 = ({ const Value t60810 = c2_31722; ({ const Value t60811[] = {Value(0.0), y_31725, Value(0.0), Value((num(y_31725) - h4_31726))}; invoke(t60810, NM(294), SITE(37862), t60811, uint32_t(4)); }); }); Value neon_31728 = ({ const Value t60812 = get(K_31720, NM(149), SITE(37863)); ({ const Value t60813[] = {get(K_31720, NM(78), SITE(37864)), Value(function(w3672, "", 1, {}, 2))}; invoke(t60812, NM(328), SITE(37865), t60813, uint32_t(2)); }); }); Value q2_31729 = ({ const Value t60814 = K_31720; ({ const Value t60815[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_31728)))}; invoke(t60814, NM(263), SITE(37866), t60815, uint32_t(3)); }); });
(void)({ const Value t60816 = g_31727; ({ const Value t60817[] = {Value(0.0), ({ const Value t60818 = K_31720; ({ const Value t60819[] = {q2_31729, Value((0.6 * a2_31724))}; invoke(t60818, NM(262), SITE(37867), t60819, uint32_t(2)); }); })}; invoke(t60816, NM(45), SITE(37868), t60817, uint32_t(2)); }); });
(void)({ const Value t60820 = g_31727; ({ const Value t60821[] = {Value(0.35), ({ const Value t60822 = K_31720; ({ const Value t60823[] = {({ const Value t60824 = K_31720; ({ const Value t60825[] = {q2_31729, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t60824, NM(263), SITE(37869), t60825, uint32_t(3)); }); }), Value((0.3 * a2_31724))}; invoke(t60822, NM(262), SITE(37870), t60823, uint32_t(2)); }); })}; invoke(t60820, NM(45), SITE(37871), t60821, uint32_t(2)); }); });
(void)({ const Value t60826 = g_31727; ({ const Value t60827[] = {Value(1.0), ({ const Value t60828 = K_31720; ({ const Value t60829[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t60828, NM(262), SITE(37872), t60829, uint32_t(2)); }); })}; invoke(t60826, NM(45), SITE(37873), t60827, uint32_t(2)); }); });
(void)({ const Value t60830 = g_31727; set(c2_31722, NM(27), t60830, SITE(37874)); t60830; });
(void)({ const Value t60831 = c2_31722; ({ const Value t60832[] = {get(get(K_31720, NM(112), SITE(37875)), NM(7), SITE(37876)), Value((num(y_31725) - h4_31726)), get(get(K_31720, NM(112), SITE(37877)), NM(4), SITE(37878)), Value(h4_31726)}; invoke(t60831, NM(46), SITE(37879), t60832, uint32_t(4)); }); });
return undefined;
}
// farwall 101565
Value f3769(Value K_32471) { Globals& G = *now_; 
if ((!truthy(get(({ Value t63025 = get(K_32471, NM(399), SITE(38920)); element(t63025, get(K_32471, NM(400), SITE(38921))); }), NM(1183), SITE(38922))) && !truthy(get(({ Value t63026 = get(K_32471, NM(399), SITE(38923)); element(t63026, get(K_32471, NM(402), SITE(38924))); }), NM(1183), SITE(38925))))) {
return undefined;
}
const Value t63027 = K_32471; needObject(t63027); Value L3_32472 = get(t63027, NM(191), SITE(38926)); Value css12_32473 = get(t63027, NM(262), SITE(38927)); Value mixc17_32474 = get(t63027, NM(263), SITE(38928)); Value f3_32475 = get(t63027, NM(201), SITE(38929)); Value dz_32476 = get(t63027, NM(313), SITE(38930)); Value PX_32477 = get(t63027, NM(322), SITE(38931)); Value PY_32478 = get(t63027, NM(323), SITE(38932)); Value world_32479 = get(t63027, NM(149), SITE(38933)); Value c2_32480 = get(t63027, NM(159), SITE(38934)); Value z_32481 = add(get(K_32471, NM(1507), SITE(38935)), Value(0.7)); double m3_32482 = (num(f3_32475) / num(add(z_32481, dz_32476))); Value F6_32483 = ({ const Value t63028[] = {K_32471}; call(G.near6_2489, undefined, t63028, uint32_t(1)); }); double thin2_32484 = (1.0 - (0.8 * num(({ const Value t63029[] = {Value(((num(get(K_32471, NM(397), SITE(38936))) * m3_32482) / 14.0))}; call(G.clamp4_255, undefined, t63029, uint32_t(1)); }))));
for (Walk t63030(({ const Value t63032[] = {K_32471, Value(10.0), Value(function(w3770, "", 1, {K_32471}, 2))}; call(G.runs2_3363, undefined, t63032, uint32_t(3)); })); t63030.next();) { const Value t63031 = listOf(t63030.now()); Value a2_32486 = element(t63031, 0.0); Value b_32487 = element(t63031, 1.0);
{
(void)({ const Value t63033[] = {K_32471, a2_32486, b_32487, z_32481, Value((-0.2)), Value(1.05), ({ const Value t63034[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_32483, undefined, t63034, uint32_t(1)); })}; call(G.band3_3364, undefined, t63033, uint32_t(7)); });
(void)({ const Value t63035[] = {K_32471, a2_32486, b_32487, z_32481, Value(0.93), Value(1.05), ({ const Value t63036[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_32483, undefined, t63036, uint32_t(1)); })}; call(G.band3_3364, undefined, t63035, uint32_t(7)); });
for (Walk t63037(({ const Value t63039[] = {K_32471, Value(10.0), Value(function(w3771, "", 1, {a2_32486, b_32487, world_32479}, 2))}; call(G.runs2_3363, undefined, t63039, uint32_t(3)); })); t63037.next();) { const Value t63038 = listOf(t63037.now()); Value p_32489 = element(t63038, 0.0); Value q2_32490 = element(t63038, 1.0);
{
bool clear2_32491 = less(({ const Value t63040[] = {get(world_32479, NM(136), SITE(38937)), Value(4812.0), Value(std::floor((num(p_32489) / 400.0)))}; call(G.hash_259, undefined, t63040, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t63041[] = {K_32471, p_32489, q2_32490, z_32481, Value(1.05), Value(3.1), (clear2_32491 ? ({ const Value t63042[] = {({ const Value t63043[] = {({ const Value t63044 = L3_32472; ({ const Value t63045[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t63044, NM(296), SITE(38938), t63045, uint32_t(1)); }); }), get(L3_32472, NM(302), SITE(38939)), Value(0.5)}; call(mixc17_32474, undefined, t63043, uint32_t(3)); }), Value(0.34)}; call(css12_32473, undefined, t63042, uint32_t(2)); }) : ({ const Value t63046[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_32483, undefined, t63046, uint32_t(1)); }))}; call(G.band3_3364, undefined, t63041, uint32_t(7)); });
if (!clear2_32491) {
(void)({ const Value t63047[] = {K_32471, p_32489, q2_32490, z_32481, Value(1.7), Value(1.86), ({ const Value t63048[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_32483, undefined, t63048, uint32_t(1)); })}; call(G.band3_3364, undefined, t63047, uint32_t(7)); });
}
(void)({ const Value t63049[] = {K_32471, p_32489, q2_32490, z_32481, Value(4.0), Value(1.05), Value(3.15), ({ const Value t63050[] = {({ const Value t63051[] = {({ const Value t63052 = L3_32472; ({ const Value t63053[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t63052, NM(296), SITE(38940), t63053, uint32_t(1)); }); }), get(L3_32472, NM(79), SITE(38941)), Value(0.2)}; call(mixc17_32474, undefined, t63051, uint32_t(3)); }), Value((0.75 * thin2_32484))}; call(css12_32473, undefined, t63050, uint32_t(2)); }), Value(1.1)}; call(G.posts_3365, undefined, t63049, uint32_t(9)); });
(void)({ const Value t63054[] = {K_32471, p_32489, q2_32490, z_32481, Value(3.05), Value(3.2), ({ const Value t63055[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_32483, undefined, t63055, uint32_t(1)); })}; call(G.band3_3364, undefined, t63054, uint32_t(7)); });
}
}
(void)({ const Value t63056[] = {K_32471, a2_32486, b_32487, z_32481, Value(8.0), Value(0.0), Value(0.95), ({ const Value t63057[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_32484))}; call(css12_32473, undefined, t63057, uint32_t(2)); }), Value(1.0)}; call(G.posts_3365, undefined, t63056, uint32_t(9)); });
{ double X_32492 = (std::ceil((num(a2_32486) / 40.0)) * 40.0);
for (; less(Value(X_32492), b_32487, 0); (void)(X_32492 = (X_32492 + 40.0))) {
{
Value x_32493 = ({ const Value t63059[] = {Value(X_32492), z_32481}; call(PX_32477, undefined, t63059, uint32_t(2)); }); Value y_32494 = ({ const Value t63060[] = {add(({ const Value t63061 = world_32479; ({ const Value t63062[] = {Value(X_32492)}; invoke(t63061, NM(42), SITE(38942), t63062, uint32_t(1)); }); }), Value(9.4)), z_32481}; call(PY_32478, undefined, t63060, uint32_t(2)); });
(void)({ const Value t63063 = c2_32480; invoke(t63063, NM(179), SITE(38943), nullptr, uint32_t(0)); });
(void)({ const Value t63064 = c2_32480; ({ const Value t63065[] = {x_32493, ({ const Value t63066[] = {add(({ const Value t63067 = world_32479; ({ const Value t63068[] = {Value(X_32492)}; invoke(t63067, NM(42), SITE(38944), t63068, uint32_t(1)); }); }), Value(1.0)), z_32481}; call(PY_32478, undefined, t63066, uint32_t(2)); })}; invoke(t63064, NM(186), SITE(38945), t63065, uint32_t(2)); }); });
(void)({ const Value t63069 = c2_32480; ({ const Value t63070[] = {x_32493, y_32494}; invoke(t63069, NM(185), SITE(38946), t63070, uint32_t(2)); }); });
(void)({ const Value t63071 = c2_32480; ({ const Value t63072[] = {x_32493, Value((num(y_32494) - (0.7 * m3_32482))), add(x_32493, Value((1.9 * m3_32482))), Value((num(y_32494) - (0.8 * m3_32482)))}; invoke(t63071, NM(242), SITE(38947), t63072, uint32_t(4)); }); });
(void)({ const Value t63074 = ({ const Value t63073[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_32483, undefined, t63073, uint32_t(1)); }); set(c2_32480, NM(178), t63074, SITE(38948)); t63074; });
(void)({ const double t63075 = 1.5; set(c2_32480, NM(182), Value(t63075), SITE(38949)); t63075; });
(void)({ const Value t63076 = c2_32480; invoke(t63076, NM(183), SITE(38950), nullptr, uint32_t(0)); });
(void)({ const Value t63082 = ({ const Value t63077[] = {({ const Value t63078[] = {({ const Value t63079 = L3_32472; ({ const Value t63080[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t63079, NM(296), SITE(38951), t63080, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t63081[] = {K_32471}; call(G.eve3_3224, undefined, t63081, uint32_t(1)); })}; call(mixc17_32474, undefined, t63078, uint32_t(3)); })}; call(css12_32473, undefined, t63077, uint32_t(1)); }); set(c2_32480, NM(27), t63082, SITE(38952)); t63082; });
(void)({ const Value t63083 = c2_32480; ({ const Value t63084[] = {add(x_32493, Value((1.5 * m3_32482))), Value((num(y_32494) - (0.92 * m3_32482))), Value((1.1 * m3_32482)), Value((0.2 * m3_32482))}; invoke(t63083, NM(46), SITE(38953), t63084, uint32_t(4)); }); });
if (less(({ const Value t63085[] = {K_32471}; call(G.eve3_3224, undefined, t63085, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63086[] = {K_32471, add(x_32493, Value((2.0 * m3_32482))), Value((num(y_32494) - (0.7 * m3_32482))), Value((3.6 * m3_32482)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t63087[] = {K_32471}; call(G.eve3_3224, undefined, t63087, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t63086, uint32_t(6)); });
}
}
} }
if (less(({ const Value t63088[] = {K_32471}; call(G.eve3_3224, undefined, t63088, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_32495 = (std::ceil((num(a2_32486) / 8.0)) * 8.0);
for (; less(Value(X_32495), b_32487, 0); (void)(X_32495 = (X_32495 + 8.0))) {
{
(void)({ const Value t63092 = ({ const Value t63090[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t63091[] = {K_32471}; call(G.eve3_3224, undefined, t63091, uint32_t(1)); }))) * thin2_32484))}; call(css12_32473, undefined, t63090, uint32_t(2)); }); set(c2_32480, NM(27), t63092, SITE(38954)); t63092; });
(void)({ const Value t63093 = c2_32480; ({ const Value t63094[] = {Value((num(({ const Value t63095[] = {Value(X_32495), z_32481}; call(PX_32477, undefined, t63095, uint32_t(2)); })) - 1.0)), ({ const Value t63096[] = {add(({ const Value t63097 = world_32479; ({ const Value t63098[] = {Value(X_32495)}; invoke(t63097, NM(42), SITE(38955), t63098, uint32_t(1)); }); }), Value(0.8)), z_32481}; call(PY_32478, undefined, t63096, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t63093, NM(46), SITE(38956), t63094, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// function 105056
Value w3876(const Call& c) { (void)c;   const double X_33427 = num(c.fn->held_()[0]);  Value q2_33443 = c[0]; 
return Value((std::fabs((X_33427 - num(get(q2_33443, NM(78), SITE(39832))))) < 150.0));
}
// line8 109894
Value f4194(Value p_35600, Value wide4_35601, Value f3_35602, Value shut3_35603, double step4_35509, double S03_35504, Value S110_35505, Value V4_35508, Value P15_35502, Value at15_35503) { Globals& G = *now_; 
Value l_35604 = Value(array());
for (Walk t68107(({ const Value t68109 = p_35600; invoke(t68109, NM(52), SITE(41875), nullptr, uint32_t(0)); })); t68107.next();) { const Value t68108 = listOf(t68107.now()); Value i_35609 = element(t68108, 0.0); Value q2_35610 = element(t68108, 1.0);
{
if (truthy(i_35609)) {
{
Value r_35611 = element(p_35600, (num(i_35609) - 1.0)); double d_35612 = ({ Value t68110 = element(q2_35610, 0.0); (num(t68110) - num(element(r_35611, 0.0))); }); Value n3_35613 = ({ const Value t68111[] = {Value(1.0), ({ const Value t68112[] = {Value((std::fabs(d_35612) / step4_35509))}; call(G.ceil_3678, undefined, t68112, uint32_t(1)); }), Value(((std::fabs(({ Value t68113 = element(q2_35610, 1.0); (num(t68113) - num(element(r_35611, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3676, undefined, t68111, uint32_t(3)); });
{ double k_35614 = 1.0;
for (; less(Value(k_35614), n3_35613, 0); (k_35614 = (k_35614 + 1.0))) {
(void)({ const Value t68115 = l_35604; ({ const Value t68116[] = {listed({({ Value t68117 = element(r_35611, 0.0); add(t68117, Value(((d_35612 * k_35614) / num(n3_35613)))); }), ({ Value t68120 = element(r_35611, 1.0); add(t68120, Value((({ double t68119 = ({ Value t68118 = element(q2_35610, 1.0); (num(t68118) - num(element(r_35611, 1.0))); }); (t68119 * k_35614); }) / num(n3_35613)))); })})}; invoke(t68115, NM(2), SITE(41876), t68116, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t68121 = l_35604; ({ const Value t68122[] = {q2_35610}; invoke(t68121, NM(2), SITE(41877), t68122, uint32_t(1)); }); });
}
}
if (truthy(shut3_35603)) {
(void)({ const Value t68123 = l_35604; ({ const Value t68124[] = {element(l_35604, 0.0)}; invoke(t68123, NM(2), SITE(41878), t68124, uint32_t(1)); }); });
}
Value c2_35605 = f4181(f3_35602, undefined); Value N8_35606 = lengthOf(l_35604, SITE(41879)); Value X_35607 = ({ const Value t68125 = l_35604; ({ const Value t68126[] = {Value(function(w4195, "", 1, {Value(S03_35504), S110_35505, P15_35502, Value(step4_35509), at15_35503}, 2))}; invoke(t68125, NM(16), SITE(41880), t68126, uint32_t(1)); }); });
{ Box* i_35623 = box(Value(1.0));
for (bool t68127 = false;; t68127 = true) { if (t68127) { i_35623 = box(i_35623->v); (i_35623->v = Value((num(i_35623->v) + 1.0)));
 } if (!less(i_35623->v, N8_35606, 0)) break;
{
Value a2_35624 = element(X_35607, (num(i_35623->v) - 1.0)); Value b_35625 = element(X_35607, i_35623->v); Value n3_35626 = ({ double t68128 = (num(i_35623->v) - 1.0); f4196(t68128, num(i_35623->v), X_35607); });
if (!truthy(n3_35626)) {
continue;
}
Value p2_35628 = f4197((num(i_35623->v) - 1.0), N8_35606, i_35623, n3_35626, X_35607); Value q2_35629 = f4197(num(i_35623->v), N8_35606, i_35623, n3_35626, X_35607); double h4_35630 = (num(wide4_35601) / 2.0);
for (Walk t68129(listed({listed({a2_35624, p2_35628, Value((-1.0))}), listed({a2_35624, p2_35628, Value(1.0)}), listed({b_35625, q2_35629, Value(1.0)}), listed({a2_35624, p2_35628, Value((-1.0))}), listed({b_35625, q2_35629, Value(1.0)}), listed({b_35625, q2_35629, Value((-1.0))})})); t68129.next();) { const Value t68130 = listOf(t68129.now()); Value v_35636 = element(t68130, 0.0); Value m3_35637 = element(t68130, 1.0); Value e_35638 = element(t68130, 2.0);
(void)({ double t68131 = (num(element(m3_35637, 0.0)) * num(e_35638)); double t68132 = (num(element(m3_35637, 1.0)) * num(e_35638)); f4180(v_35636, t68131, t68132, (h4_35630 * (less(e_35638, Value(0.0), 0) ? (-1.0) : 1.0)), c2_35605, V4_35508); });
}
}
} }
return undefined;
}
// function 112333
Value w4274(const Call& c) { (void)c;   const Value l_36305 = c.fn->held_()[0];  Value a2_36321 = c[0]; Value b_36322 = c[1]; 
return Value(({ double t69474 = ({ Value t69472 = get(element(l_36305, b_36322), NM(4), SITE(42922)); (num(t69472) * num(get(element(l_36305, b_36322), NM(202), SITE(42923)))); }); (t69474 - ({ Value t69473 = get(element(l_36305, a2_36321), NM(4), SITE(42924)); (num(t69473) * num(get(element(l_36305, a2_36321), NM(202), SITE(42925)))); })); }));
}
// function 112732
Value w4340(const Call& c) { (void)c;   Box* i_36638 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36640 = c[0]; Value y2_36641 = c[1]; Value b_36642 = c[2]; 
return listed({(truthy(double(i32(num(i_36638->v)) & i32(1.0))) ? b_36642 : x_36640), Value((num(y2_36641) * 1.3))});
}
// b0 112882
Value f4376(Value q2_36814) { 
return (truthy(get(q2_36814, NM(264), SITE(43643))) ? get(get(q2_36814, NM(264), SITE(43639)), NM(126), SITE(43640)) : get(get(q2_36814, NM(78), SITE(43641)), NM(126), SITE(43642)));
}
// function 113352
Value w4444(const Call& c) { (void)c;   const double n3_37225 = num(c.fn->held_()[0]); const double more7_37237 = num(c.fn->held_()[1]); const double cx_37226 = num(c.fn->held_()[2]); const Value at15_37222 = c.fn->held_()[3]; const Value f3_37221 = c.fn->held_()[4]; const double y_37238 = num(c.fn->held_()[5]); const double cb_37227 = num(c.fn->held_()[6]);  Value __37239 = c[0]; Value e_37240 = c[1]; 
double a2_37241 = (((num(e_37240) / n3_37225) * M_PI) * 2.0); double c2_37242 = std::cos(a2_37241); double s2_37243 = std::sin(a2_37241); double w_37244 = ((more7_37237 + (2.6 * std::sin(((a2_37241 * 3.0) + cx_37226)))) + (1.5 * std::sin(((a2_37241 * 7.0) + 1.0))));
return ({ const Value t70844[] = {Value((cx_37226 + ((Jsign(c2_37242) * Jpow(std::fabs(c2_37242), 0.6)) * ((({ Value t70845 = get(f3_37221, NM(255), SITE(44116)); (num(t70845) - num(get(f3_37221, NM(254), SITE(44117)))); }) / 2.0) + w_37244)))), Value(y_37238), Value((cb_37227 + ((Jsign(s2_37243) * Jpow(std::fabs(s2_37243), 0.6)) * ((({ Value t70846 = get(f3_37221, NM(1780), SITE(44118)); (num(t70846) - num(get(f3_37221, NM(1779), SITE(44119)))); }) / 2.0) + w_37244))))}; call(at15_37222, undefined, t70844, uint32_t(3)); });
}
// w 115038
double f4581(double y_38114) { 
return (3.4 - ((2.7 * y_38114) / 30.0));
}
// find2 118343
Value f4657(Value y_38607, double dir_38608, Value from3_38586, Value len2_38585, Value corner4_38590, Value turn6_38594, Value W9_38582, double reach7_38593, Value X_38583) { Globals& G = *now_; 
Value z0_38609 = ((dir_38608 > 0.0) ? from3_38586 : len2_38585);
double q2_38610 = 0.0;
if (((!truthy(corner4_38590) || (dir_38608 < 0.0)) || !truthy(({ const Value t73237[] = {corner4_38590, y_38607}; call(G.round9_3992, undefined, t73237, uint32_t(2)); })))) {
{
Value l_38611 = element(turn6_38594, ((dir_38608 > 0.0) ? 0.0 : 1.0)); Value w_38612 = ({ const Value t73238[] = {y_38607}; call(W9_38582, undefined, t73238, uint32_t(1)); });
{ double i_38613 = (num(lengthOf(l_38611, SITE(45658))) - 1.0);
for (; (i_38613 >= 0.0); (i_38613 = (i_38613 - 1.0))) {
if (((num(w_38612) * num(element(l_38611, i_38613))) > 0.43)) {
return add(z0_38609, Value(((dir_38608 * (i_38613 + 1.0)) / 2.0)));
}
} }
return z0_38609;
}
}
{ double d_38614 = 0.0;
for (; (d_38614 < reach7_38593); (void)(d_38614 = (d_38614 + 0.5))) {
if ((std::fabs(({ Value t73243 = ({ const Value t73241[] = {y_38607, add(z0_38609, Value((dir_38608 * (d_38614 + 0.5))))}; call(X_38583, undefined, t73241, uint32_t(2)); }); (num(t73243) - num(({ const Value t73242[] = {y_38607, add(z0_38609, Value((dir_38608 * d_38614)))}; call(X_38583, undefined, t73242, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_38610 = (d_38614 + 0.5));
}
} }
return add(z0_38609, Value((dir_38608 * q2_38610)));
}
// smooth3 118409
Value f4679(Value l_38712, double r_38713) { 
Value have2_38714 = ({ const Value t73515 = ({ const Value t73513 = l_38712; ({ const Value t73514[] = {Value(function(w4680, "", 2, {}, 2))}; invoke(t73513, NM(16), SITE(45793), t73514, uint32_t(1)); }); }); ({ const Value t73516[] = {Value(function(w4681, "", 1, {}, 2))}; invoke(t73515, NM(53), SITE(45794), t73516, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_38714, SITE(45795)))) {
return null;
}
return ({ const Value t73517 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t73518[] = {Value(function(w4682, "", 1, {l_38712, have2_38714, Value(r_38713)}, 2))}; invoke(t73517, NM(16), SITE(45796), t73518, uint32_t(1)); }); });
}
// X 118703
double f4734(Value z_39029, double kS_38981) { 
return (num(add(Value(3.0), z_39029)) * kS_38981);
}
// f3 119067
Value w4799(const Call& c) { (void)c;   const double tw_38983 = num(c.fn->held_()[0]); const double kE_38985 = num(c.fn->held_()[1]); const double S37_38973 = num(c.fn->held_()[2]); const double sideY_38982 = num(c.fn->held_()[3]); const double th2_38984 = num(c.fn->held_()[4]); const double TT_38975 = num(c.fn->held_()[5]);  Value p_39376 = c[0]; 
return ({ Value t74937 = element(p_39376, 0.0); f4763(t74937, element(p_39376, 1.0), Value(0.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); });
}
// edge5 119106
Value f4811(Value z_39411, Value n3_39226, Value us_39399, Value kind3_39238, Value Hd_38998, double zH_39000, Value own9_38974, Value bay4_39217, Value skin3_39237, Value O2_39211, Value len2_38979, Box* topH_39014, Value base10_39215, Value E2_38967, Box* hem_39220, Value roof5_39216) { 
double i_39412 = 0.0;
while ((({ double t74977 = i_39412; (t74977 < (num(n3_39226) - 2.0)); }) && less(element(us_39399, (i_39412 + 1.0)), z_39411, 0))) {
(i_39412 = (i_39412 + 1.0));
}
return (truthy(({ const Value t74984 = ({ const Value t74981 = ({ const bool t74978 = less(z_39411, element(us_39399, 0.0), 0); t74978 ? Value(t74978) : element(kind3_39238, i_39412); }); truthy(t74981) ? t74981 : ({ const Value t74980 = ({ const Value t74979 = Hd_38998; !truthy(t74979) ? t74979 : Value(less(z_39411, Value(zH_39000), 1)); }); !truthy(t74980) ? t74980 : Value(!truthy(own9_38974)); }); }); truthy(t74984) ? t74984 : ({ const Value t74983 = ({ const Value t74982 = bay4_39217; !truthy(t74982) ? t74982 : Value(less(z_39411, Value((num(element(bay4_39217, 0.0)) - 2.0)), 1)); }); !truthy(t74983) ? t74983 : Value(less(z_39411, element(bay4_39217, 1.0), 0)); }); })) ? null : Value(f4809(z_39411, skin3_39237, O2_39211, len2_38979, topH_39014, base10_39215, E2_38967, hem_39220, roof5_39216, bay4_39217)));
}
Value w4811(const Call& c) { (void)c; const Value n3_39226 = c.fn->held_()[0]; const Value us_39399 = c.fn->held_()[1]; const Value kind3_39238 = c.fn->held_()[2]; const Value Hd_38998 = c.fn->held_()[3]; const double zH_39000 = num(c.fn->held_()[4]); const Value own9_38974 = c.fn->held_()[5]; const Value bay4_39217 = c.fn->held_()[6]; const Value skin3_39237 = c.fn->held_()[7]; const Value O2_39211 = c.fn->held_()[8]; const Value len2_38979 = c.fn->held_()[9]; Box* topH_39014 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_39215 = c.fn->held_()[11]; const Value E2_38967 = c.fn->held_()[12]; Box* hem_39220 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof5_39216 = c.fn->held_()[14]; return Value(f4811(c[0], n3_39226, us_39399, kind3_39238, Hd_38998, zH_39000, own9_38974, bay4_39217, skin3_39237, O2_39211, len2_38979, topH_39014, base10_39215, E2_38967, hem_39220, roof5_39216)); }
// function 119479
Value w4885(const Call& c) { (void)c;   const double dir_39919 = num(c.fn->held_()[0]); const Value V4_39018 = c.fn->held_()[1]; const Value len2_38979 = c.fn->held_()[2]; const Value E2_38967 = c.fn->held_()[3];  Value q2_39920 = c[0]; 
double x02_39921 = (num(({ Value t75209 = element(get(q2_39920, NM(112), SITE(46712)), 0.0); add(t75209, element(get(q2_39920, NM(112), SITE(46713)), 2.0)); })) / 200.0); const Value t75212 = listOf(({ double t75211 = (num(({ Value t75210 = element(get(q2_39920, NM(112), SITE(46714)), 1.0); add(t75210, element(get(q2_39920, NM(112), SITE(46715)), 3.0)); })) / 200.0); f4883(x02_39921, t75211, dir_39919, get(q2_39920, NM(57), SITE(46716)), V4_39018, len2_38979, E2_38967); })); Value x_39922 = element(t75212, 0.0); Value y_39923 = element(t75212, 1.0); Value z_39924 = element(t75212, 2.0);
return made(SHAPE(698), {get(q2_39920, NM(57), SITE(46717)), ((x02_39921 < 0.0) ? Value((-num(x_39922))) : x_39922), y_39923, Value((({ double t75215 = ({ Value t75213 = element(get(q2_39920, NM(112), SITE(46718)), 2.0); (num(t75213) - num(element(get(q2_39920, NM(112), SITE(46719)), 0.0))); }); Jmax(t75215, ({ Value t75214 = element(get(q2_39920, NM(112), SITE(46720)), 3.0); (num(t75214) - num(element(get(q2_39920, NM(112), SITE(46721)), 1.0))); })); }) / 200.0)), z_39924});
}
// function 136888
Value w4975(const Call& c) { (void)c;   const Value at15_40340 = c.fn->held_()[0];  Value q2_40362 = c[0]; 
return f4972(({ Arr* t76532 = array(1); spread(t76532, q2_40362); const Value t76532r = call(at15_40340, undefined, t76532->a, uint32_t(t76532->n)); keep(t76532); t76532r; }));
}
// function 139628
Value w5019(const Call& c) { (void)c;     Value n4_40703 = c[0]; 
return Value((num(n4_40703) * 0.46));
}
// function 146997
Value w5080(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_41211 = c.fn->held_()[0]; const Value g_41213 = c.fn->held_()[1]; const Value s2_41212 = c.fn->held_()[2]; const Value pale2_41215 = c.fn->held_()[3]; const Value x_41203 = c.fn->held_()[4]; const Value k_41205 = c.fn->held_()[5]; const Value cx_41206 = c.fn->held_()[6]; const Value cy_41207 = c.fn->held_()[7];  const Value t78207 = listOf(c[0]); Value X_41219 = element(t78207, 0.0); Value Y_41220 = element(t78207, 1.0); Value big3_41221 = element(t78207, 2.0); Value n3_41222 = c[1]; 
double N8_41223 = 11.0; double L3_41224 = (((22.0 + (46.0 * Jmin(1.0, num(h4_41211)))) * num(big3_41221)) * num(g_41213)); Value ray_41225 = Value(array());
{ double i_41226 = 0.0;
for (; (i_41226 < N8_41223); (i_41226 = (i_41226 + 1.0))) {
{
double a2_41227 = ({ double t78213 = (({ double t78212 = i_41226; (t78212 + (0.7 * num(({ const Value t78209[] = {Value(({ double t78211 = ({ double t78210 = i_41226; (t78210 + (num(n3_41222) * 31.0)); }); (t78211 + (num(element(s2_41212, 5.0)) * 9.0)); }))}; call(G.rand_4695, undefined, t78209, uint32_t(1)); })))); }) / N8_41223); (t78213 * G.TAU64_4692); }); double l_41228 = (L3_41224 * (0.45 + (0.75 * num(({ const Value t78214[] = {Value(({ double t78216 = ({ double t78215 = (i_41226 * 3.0); (t78215 + (num(n3_41222) * 17.0)); }); (t78216 + (num(element(s2_41212, 4.0)) * 9.0)); }))}; call(G.rand_4695, undefined, t78214, uint32_t(1)); }))))); Value pts3_41229 = listed({listed({X_41219, Y_41220})});
{ double q2_41230 = 1.0;
for (; (q2_41230 < 5.0); (q2_41230 = (q2_41230 + 1.0))) {
(void)({ const Value t78218 = pts3_41229; ({ const Value t78219[] = {listed({add(X_41219, Value((({ double t78222 = (std::cos((a2_41227 + ((num(({ const Value t78220[] = {add(Value(({ double t78221 = (i_41226 * 7.0); (t78221 + q2_41230); })), n3_41222)}; call(G.rand_4695, undefined, t78220, uint32_t(1)); })) - 0.5) * 0.28))) * l_41228); (t78222 * q2_41230); }) / 4.0))), add(Y_41220, Value((({ double t78225 = (std::sin((a2_41227 + ((num(({ const Value t78223[] = {add(Value(({ double t78224 = (i_41226 * 9.0); (t78224 + q2_41230); })), n3_41222)}; call(G.rand_4695, undefined, t78223, uint32_t(1)); })) - 0.5) * 0.28))) * l_41228); (t78225 * q2_41230); }) / 4.0)))})}; invoke(t78218, NM(2), SITE(48436), t78219, uint32_t(1)); }); });
} }
(void)({ const Value t78226 = ray_41225; ({ const Value t78227[] = {pts3_41229}; invoke(t78226, NM(2), SITE(48437), t78227, uint32_t(1)); }); });
}
} }
for (Walk t78228(listed({listed({Value(0.12), TX(2719), Value(0.2)}), listed({Value(0.0), glue({TX(94), pale2_41215, TX(1), add(pale2_41215, Value(6.0)), TX(1), add(pale2_41215, Value(10.0)), TX(2720)}), Value(0.13)})})); t78228.next();) { const Value t78229 = listOf(t78228.now()); Value o_41231 = element(t78229, 0.0); Value c2_41232 = element(t78229, 1.0); Value W9_41233 = element(t78229, 2.0);
{
(void)({ const Value t78230 = c2_41232; set(x_41203, NM(178), t78230, SITE(48438)); t78230; });
(void)({ const double t78231 = Jmax(0.6, (num(W9_41233) * num(k_41205))); set(x_41203, NM(182), Value(t78231), SITE(48439)); t78231; });
(void)({ const Value t78232 = x_41203; invoke(t78232, NM(179), SITE(48440), nullptr, uint32_t(0)); });
for (Walk t78233(ray_41225); t78233.next();) { Value r_41234 = t78233.now();
(void)({ const Value t78234 = r_41234; ({ const Value t78235[] = {Value(function(w5081, "", 2, {x_41203, o_41231, cx_41206, k_41205, cy_41207}, 2))}; invoke(t78234, NM(21), SITE(48441), t78235, uint32_t(1)); }); });
}
{ double q2_41238 = 1.0;
for (; (q2_41238 < 4.0); (q2_41238 = (q2_41238 + 1.0))) {
{ double i_41239 = 0.0;
for (; (i_41239 < N8_41223); (i_41239 = (i_41239 + 1.0))) {
if (less(({ const Value t78238[] = {add(Value(({ double t78239 = (i_41239 * 13.0); (t78239 + (q2_41238 * 5.0)); })), n3_41222)}; call(G.rand_4695, undefined, t78238, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_41240 = ({ Value t78240 = element(ray_41225, i_41239); element(t78240, q2_41238); }); Value b_41241 = ({ Value t78241 = element(ray_41225, Jmod((i_41239 + 1.0), N8_41223)); element(t78241, q2_41238); });
(void)({ const Value t78242 = x_41203; ({ Arr* t78243 = array(1); spread(t78243, ({ Value t78244 = add(element(a2_41240, 0.0), o_41231); f5079(t78244, Value((num(element(a2_41240, 1.0)) - num(o_41231))), cx_41206, k_41205, cy_41207); })); const Value t78243r = invoke(t78242, NM(186), SITE(48442), t78243->a, uint32_t(t78243->n)); keep(t78243); t78243r; }); });
(void)({ const Value t78245 = x_41203; ({ Arr* t78246 = array(1); spread(t78246, ({ Value t78247 = add(element(b_41241, 0.0), o_41231); f5079(t78247, Value((num(element(b_41241, 1.0)) - num(o_41231))), cx_41206, k_41205, cy_41207); })); const Value t78246r = invoke(t78245, NM(185), SITE(48443), t78246->a, uint32_t(t78246->n)); keep(t78246); t78246r; }); });
}
}
} }
} }
(void)({ const Value t78248 = x_41203; invoke(t78248, NM(183), SITE(48444), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t78249 = glue({TX(94), pale2_41215, TX(1), add(pale2_41215, Value(6.0)), TX(1), add(pale2_41215, Value(10.0)), TX(1465)}); set(x_41203, NM(27), t78249, SITE(48445)); t78249; });
(void)({ const Value t78250 = x_41203; invoke(t78250, NM(179), SITE(48446), nullptr, uint32_t(0)); });
{ double i_41242 = 0.0;
for (; (i_41242 < N8_41223); (i_41242 = (i_41242 + 1.0))) {
{
Value r_41243 = element(element(ray_41225, i_41242), 1.0);
(void)({ const Value t78252 = x_41203; const Value t78253 = element(t78252, (truthy(i_41242) ? TX(116) : TX(117))); ({ Arr* t78254 = array(1); spread(t78254, ({ Value t78255 = add(X_41219, Value(((num(element(r_41243, 0.0)) - num(X_41219)) * 0.5))); f5079(t78255, add(Y_41220, Value(((num(element(r_41243, 1.0)) - num(Y_41220)) * 0.5))), cx_41206, k_41205, cy_41207); })); const Value t78254r = call(t78253, t78252, t78254->a, uint32_t(t78254->n)); keep(t78254); t78254r; }); });
}
} }
(void)({ const Value t78256 = x_41203; invoke(t78256, NM(181), SITE(48447), nullptr, uint32_t(0)); });
return undefined;
}
// nearest 157802
Value f5155(Value from3_41616, Value list5_41617, Value dir_41618) { 
Value a2_41619 = ({ const Value t79016 = from3_41616; invoke(t79016, NM(11), SITE(48934), nullptr, uint32_t(0)); }); double ax2_41620 = (num(({ Value t79017 = get(a2_41619, NM(12), SITE(48935)); add(t79017, get(a2_41619, NM(326), SITE(48936))); })) / 2.0); double ay2_41621 = (num(({ Value t79018 = get(a2_41619, NM(13), SITE(48937)); add(t79018, get(a2_41619, NM(1946), SITE(48938))); })) / 2.0);
Value best2_41622 = null; double cost_41623 = 1000000000.0;
for (Walk t79019(list5_41617); t79019.next();) { Value e_41624 = t79019.now();
{
if (equal(e_41624, from3_41616)) {
continue;
}
Value b_41625 = ({ const Value t79020 = e_41624; invoke(t79020, NM(11), SITE(48939), nullptr, uint32_t(0)); }); double dx_41626 = ((num(({ Value t79021 = get(b_41625, NM(12), SITE(48940)); add(t79021, get(b_41625, NM(326), SITE(48941))); })) / 2.0) - ax2_41620); double dy_41627 = ((num(({ Value t79022 = get(b_41625, NM(13), SITE(48942)); add(t79022, get(b_41625, NM(1946), SITE(48943))); })) / 2.0) - ay2_41621); double gap3_41628 = (equal(dir_41618, TX(884)) ? ({ Value t79023 = get(a2_41619, NM(13), SITE(48944)); (num(t79023) - num(get(b_41625, NM(1946), SITE(48945)))); }) : (equal(dir_41618, TX(2808)) ? ({ Value t79024 = get(b_41625, NM(13), SITE(48946)); (num(t79024) - num(get(a2_41619, NM(1946), SITE(48947)))); }) : (equal(dir_41618, TX(13)) ? ({ Value t79025 = get(a2_41619, NM(12), SITE(48948)); (num(t79025) - num(get(b_41625, NM(326), SITE(48949)))); }) : ({ Value t79026 = get(b_41625, NM(12), SITE(48950)); (num(t79026) - num(get(a2_41619, NM(326), SITE(48951)))); }))));
if ((gap3_41628 < (-3.0))) {
continue;
}
double side7_41629 = ((equal(dir_41618, TX(884)) || equal(dir_41618, TX(2808))) ? ((Jmax(0.0, ({ double t79029 = ({ Value t79027 = get(a2_41619, NM(12), SITE(48952)); Jmax(num(t79027), num(get(b_41625, NM(12), SITE(48953)))); }); (t79029 - ({ Value t79028 = get(a2_41619, NM(326), SITE(48954)); Jmin(num(t79028), num(get(b_41625, NM(326), SITE(48955)))); })); })) * 2.0) + (std::fabs(dx_41626) * 0.2)) : ((Jmax(0.0, ({ double t79032 = ({ Value t79030 = get(a2_41619, NM(13), SITE(48956)); Jmax(num(t79030), num(get(b_41625, NM(13), SITE(48957)))); }); (t79032 - ({ Value t79031 = get(a2_41619, NM(1946), SITE(48958)); Jmin(num(t79031), num(get(b_41625, NM(1946), SITE(48959)))); })); })) * 6.0) + (std::fabs(dy_41627) * 0.3))); double c2_41630 = (Jmax(0.0, gap3_41628) + side7_41629);
if ((c2_41630 < cost_41623)) {
{
(void)(cost_41623 = c2_41630);
(void)(best2_41622 = e_41624);
}
}
}
}
return best2_41622;
}
// function 158359
Value w5174(const Call& c) { (void)c;   const Value id_41764 = c.fn->held_()[0];  Value c2_41770 = c[0]; 
return Value(!equal(get(c2_41770, NM(50), SITE(49192)), id_41764));
}
// under14 158503
Value f5200(Value s2_41848, Value c2_41849, Value base10_41850, Box* stamp3_41647, Box* ch2_41654, Box* low9_41666, Box* HANDS2_41636, Box* sec7_41670, Box* par_41671, Box* round53_41668, Box* money2_41667, Box* clamp54_41669) { Globals& G = *now_; 
Value b_41851 = get(c2_41849, NM(477), SITE(49473)); Value x_41852 = f5211(c2_41849); Value q2_41853 = ({ Value t79453 = G.KITS_121; element(t79453, get(b_41851, NM(163), SITE(49474))); }); bool away3_41854 = ({ Value t79455 = get(c2_41849, NM(964), SITE(49475)); less(t79455, ({ const Value t79454[] = {s2_41848}; call(stamp3_41647->v, undefined, t79454, uint32_t(1)); }), 1); }); Value left_41855 = ({ const Value t79456 = get(q2_41853, NM(670), SITE(49476)); ({ const Value t79457[] = {Value(function(w5201, "", 1, {b_41851}, 2))}; invoke(t79456, NM(53), SITE(49477), t79457, uint32_t(1)); }); }); Value r_41856 = ({ const Value t79458 = x_41852; !truthy(t79458) ? t79458 : f5257(c2_41849, round53_41668, HANDS2_41636); }); Value g_41857 = get(base10_41850, NM(2032), SITE(49478));
(void)({ const Value t79459 = listed({TX(223)}); set(base10_41850, NM(576), t79459, SITE(49479)); t79459; });
if (less(get(get(c2_41849, NM(1992), SITE(49480)), NM(12), SITE(49481)), Value(0.0), 1)) {
(void)({ const Value t79460 = g_41857; ({ const Value t79461[] = {made(SHAPE(751), {(equal(get(get(c2_41849, NM(1992), SITE(49487)), NM(423), SITE(49488)), TX(753)) ? TX(2945) : (truthy(({ const Value t79462 = get(b_41851, NM(682), SITE(49485)); !truthy(t79462) ? t79462 : get(x_41852, NM(682), SITE(49486)); })) ? get(get(x_41852, NM(682), SITE(49482)), NM(65), SITE(49483)) : get(x_41852, NM(65), SITE(49484)))), glue({f5268(get(get(c2_41849, NM(1992), SITE(49489)), NM(12), SITE(49490))), TX(2946), (equal(get(get(c2_41849, NM(1992), SITE(49496)), NM(423), SITE(49497)), TX(753)) ? TX(2) : glue({TX(231), (truthy(({ const Value t79463 = get(b_41851, NM(682), SITE(49494)); !truthy(t79463) ? t79463 : get(x_41852, NM(682), SITE(49495)); })) ? get(get(x_41852, NM(682), SITE(49491)), NM(506), SITE(49492)) : get(x_41852, NM(39), SITE(49493)))}))}), listed({({ const Value t79464[] = {TX(2947), listed({TX(2948), get(c2_41849, NM(50), SITE(49498))}), made(SHAPE(758), {Value(1.0), Value(true)})}; call(ch2_41654->v, undefined, t79464, uint32_t(3)); })})})}; invoke(t79460, NM(2), SITE(49499), t79461, uint32_t(1)); }); });
} else {
if (truthy(x_41852)) {
{
Value off3_41859 = (away3_41854 ? TX(2949) : TX(2));
(void)({ const Value t79465 = g_41857; ({ const Value t79466[] = {made(SHAPE(751), {glue({TX(2950), ({ const Value t79467[] = {get(x_41852, NM(65), SITE(49500))}; call(low9_41666->v, undefined, t79467, uint32_t(1)); })}), get(x_41852, NM(39), SITE(49501)), ({ Arr* t79468 = array(2); spread(t79468, ({ const Value t79469 = f5226(x_41852); ({ const Value t79470[] = {Value(function(w5202, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41654), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41636), 0), c2_41849, x_41852, off3_41859, s2_41848, Value(reinterpret_cast<uint64_t>(round53_41668), 0), Value(reinterpret_cast<uint64_t>(clamp54_41669), 0)}, 2))}; invoke(t79469, NM(16), SITE(49502), t79470, uint32_t(1)); }); })); spread(t79468, (truthy(get(x_41852, NM(682), SITE(49513))) ? listed({({ const Value t79471[] = {get(get(x_41852, NM(682), SITE(49503)), NM(65), SITE(49504)), listed({TX(191), get(c2_41849, NM(50), SITE(49505)), get(x_41852, NM(50), SITE(49506)), TX(2951)}), made(SHAPE(759), {({ const Value t79472 = get(get(x_41852, NM(682), SITE(49507)), NM(507), SITE(49508)); truthy(t79472) ? t79472 : Value(0.0); }), ({ const Value t79473 = get(get(x_41852, NM(682), SITE(49509)), NM(2034), SITE(49510)); truthy(t79473) ? t79473 : Value(0.0); }), get(get(x_41852, NM(682), SITE(49511)), NM(506), SITE(49512)), off3_41859})}; call(ch2_41654->v, undefined, t79471, uint32_t(3)); })}) : Value(array()))); Value{t79468}; })})}; invoke(t79465, NM(2), SITE(49514), t79466, uint32_t(1)); }); });
(void)({ const Value t79474 = g_41857; ({ const Value t79475[] = {made(SHAPE(748), {TX(2), listed({({ const Value t79476[] = {TX(2952), listed({TX(42), get(c2_41849, NM(50), SITE(49515))}), made(SHAPE(756), {get(r_41856, NM(507), SITE(49516)), glue({TX(2953), get(r_41856, NM(2039), SITE(49517)), TX(2954)}), off3_41859})}; call(ch2_41654->v, undefined, t79476, uint32_t(3)); }), ({ const Value t79477[] = {TX(2904), listed({TX(2905), get(c2_41849, NM(50), SITE(49518))}), made(SHAPE(757), {Value(1.0), TX(2955), ({ const Value t79478 = off3_41859; truthy(t79478) ? t79478 : (less(lengthOf(f5206(s2_41848), SITE(49519)), Value(1.0), 1) ? TX(2908) : TX(2)); })})}; call(ch2_41654->v, undefined, t79477, uint32_t(3)); })})})}; invoke(t79474, NM(2), SITE(49520), t79475, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79479 = g_41857; ({ const Value t79480[] = {({ Value t79484 = get(b_41851, NM(163), SITE(49521)); Value t79485 = get(b_41851, NM(898), SITE(49522)); Value t79486 = ({ Value t79482; t79482 = ({ const Value t79483 = x_41852; if (t79483.none()) goto L79481; get(t79483, NM(50), SITE(49523)); }); L79481: t79482; }); f5269(t79484, t79485, t79486, get(b_41851, NM(682), SITE(49524)), money2_41667); })}; invoke(t79479, NM(2), SITE(49525), t79480, uint32_t(1)); }); });
return ({ Obj* t79487 = object(4); copyInto(t79487, base10_41850); t79487->put(NM(2015), TX(2956)); t79487->put(NM(1910), listed({listed({TX(2957), glue({lengthOf(get(b_41851, NM(898), SITE(49526)), SITE(49527)), TX(2827), lengthOf(get(q2_41853, NM(670), SITE(49528)), SITE(49529))})}), listed({TX(2932), glue({({ const Value t79488[] = {({ const Value t79489[] = {({ Value t79490 = get(b_41851, NM(163), SITE(49530)); f5215(t79490, get(b_41851, NM(682), SITE(49531))); })}; call(par_41671->v, undefined, t79489, uint32_t(1)); })}; call(sec7_41670->v, undefined, t79488, uint32_t(1)); }), TX(2767)})})})); t79487->put(NM(39), (away3_41854 ? TX(2958) : (less(lengthOf(left_41855, SITE(49534)), Value(1.0), 1) ? glue({lengthOf(left_41855, SITE(49532)), TX(2959), f5268(({ const Value t79491 = left_41855; ({ const Value t79492[] = {Value(function(w5203, "", 2, {}, 2)), Value(0.0)}; invoke(t79491, NM(469), SITE(49533), t79492, uint32_t(2)); }); })), TX(2960)}) : TX(2961)))); Value{t79487}; });
}
// function 158504
Value w5201(const Call& c) { (void)c;   const Value b_41851 = c.fn->held_()[0];  Value x2_41858 = c[0]; 
return Value(!truthy(({ const Value t79493 = get(b_41851, NM(898), SITE(49535)); ({ const Value t79494[] = {get(x2_41858, NM(50), SITE(49536))}; invoke(t79493, NM(305), SITE(49537), t79494, uint32_t(1)); }); })));
}
// function 160531
Value w5406(const Call& c) { (void)c;     Value x_42492 = c[0]; Value y_42493 = c[1]; 
return Value(({ double t81280 = f5338(x_42492, undefined, undefined); (t81280 - f5338(y_42493, undefined, undefined)); }));
}
// nextRound 161820
Value f5455(Value s2_42666) { Globals& G = *now_; 
Value e_42667 = get(s2_42666, NM(2111), SITE(51725));
if (truthy(({ const Value t81919 = ({ const Value t81918 = get(e_42667, NM(15), SITE(51726)); !truthy(t81918) ? t81918 : Value(!equal(get(e_42667, NM(57), SITE(51727)), TX(3311))); }); !truthy(t81919) ? t81919 : Value(!equal(get(e_42667, NM(57), SITE(51728)), TX(3254))); }))) {
{
(void)({ const Value t81920 = f5460(s2_42666, e_42667, (truthy(get(e_42667, NM(2185), SITE(51730))) ? get(e_42667, NM(2176), SITE(51729)) : TX(2963))); set(e_42667, NM(2177), t81920, SITE(51731)); t81920; });
if (truthy(get(e_42667, NM(2185), SITE(51732)))) {
{
Value k2_42669 = ({ const Value t81926 = ({ const Value t81924 = ({ const Value t81921[] = {s2_42666, ({ const Value t81922 = get(e_42667, NM(2177), SITE(51733)); ({ const Value t81923[] = {Value(function(w5456, "", 2, {}, 2))}; invoke(t81922, NM(16), SITE(51734), t81923, uint32_t(1)); }); })}; call(G.shuffle_5036, undefined, t81921, uint32_t(2)); }); ({ const Value t81925[] = {Value(function(w5457, "", 2, {e_42667}, 2))}; invoke(t81924, NM(68), SITE(51735), t81925, uint32_t(1)); }); }); ({ const Value t81927[] = {Value(function(w5458, "", 1, {e_42667}, 2))}; invoke(t81926, NM(53), SITE(51736), t81927, uint32_t(1)); }); }); Value at15_42670 = ({ const Value t81930 = ({ const Value t81928 = k2_42669; ({ const Value t81929[] = {Value(function(w5459, "", 1, {e_42667}, 2))}; invoke(t81928, NM(380), SITE(51737), t81929, uint32_t(1)); }); }); !t81930.none() ? t81930 : element(k2_42669, 0.0); });
(void)({ const Value t81931 = TX(2963); put(get(e_42667, NM(2177), SITE(51738)), at15_42670, t81931); t81931; });
(void)({ const bool t81932 = false; set(e_42667, NM(2185), Value(t81932), SITE(51739)); t81932; });
}
}
}
}
({ const Value t81933 = e_42667; const Value t81935 = get(t81933, NM(15), SITE(51740)); const double t81936 = (num(t81935) + 1.0); set(t81933, NM(15), Value(t81936), SITE(51741)); t81936; });
Value k_42668 = ({ const Value t81937 = get(e_42667, NM(2177), SITE(51742)); ({ const Value t81938[] = {TX(2963)}; invoke(t81937, NM(382), SITE(51743), t81938, uint32_t(1)); }); });
if (!equal(get(e_42667, NM(57), SITE(51744)), TX(3311))) {
(void)({ const Value t81941 = ({ const Value t81940 = ({ Value t81939 = get(e_42667, NM(2177), SITE(51745)); element(t81939, double(i32(num(k_42668)) ^ i32(1.0))); }); !t81940.none() ? t81940 : null; }); set(e_42667, NM(2176), t81941, SITE(51746)); t81941; });
}
(void)({ const Value t81942 = TX(3398); set(e_42667, NM(1820), t81942, SITE(51747)); t81942; });
(void)({ const Value t81943 = TX(2); set(e_42667, NM(1060), t81943, SITE(51748)); t81943; });
(void)({ const Value t81944 = null; set(e_42667, NM(1980), t81944, SITE(51749)); t81944; });
(void)({ const Value t81948 = ({ const Value t81947 = ({ const Value t81946 = ({ const Value t81945 = null; set(e_42667, NM(2124), t81945, SITE(51750)); t81945; }); set(e_42667, NM(2186), t81946, SITE(51751)); t81946; }); set(e_42667, NM(2187), t81947, SITE(51752)); t81947; }); set(e_42667, NM(2188), t81948, SITE(51753)); t81948; });
(void)({ const Value t81949 = (truthy(get(e_42667, NM(2176), SITE(51754))) ? f5463(s2_42666, e_42667, undefined) : null); set(e_42667, NM(2059), t81949, SITE(51755)); t81949; });
(void)({ const Value t81956 = (truthy(({ const Value t81955 = ({ const Value t81954[] = {get(e_42667, NM(2176), SITE(51761))}; call(G.isRival_5146, undefined, t81954, uint32_t(1)); }); !truthy(t81955) ? t81955 : Value(!truthy(get(e_42667, NM(2184), SITE(51762)))); })) ? ({ const Value t81950 = G.TALE_5295; ({ const Value t81951[] = {s2_42666, get(e_42667, NM(2176), SITE(51756)), TX(246), ({ Obj* t81952 = object(2); copyInto(t81952, ({ Value t81953 = get(s2_42666, NM(2027), SITE(51757)); element(t81953, get(e_42667, NM(2176), SITE(51758))); })); t81952->put(NM(1370), get(e_42667, NM(1370), SITE(51759))); Value{t81952}; })}; invoke(t81950, NM(227), SITE(51760), t81951, uint32_t(4)); }); }) : TX(2)); set(e_42667, NM(2189), t81956, SITE(51763)); t81956; });
(void)({ const Value t81957 = TX(2); set(e_42667, NM(2190), t81957, SITE(51764)); t81957; });
return undefined;
}
// settleIn 161951
Value f5477(Value s2_42742, Value res_42743) { Globals& G = *now_; 
Value e_42744 = get(s2_42742, NM(2111), SITE(52032));
(void)({ const Value t82172[] = {({ const Value t82173 = e_42744; !truthy(t82173) ? t82173 : Value(equal(get(e_42744, NM(1820), SITE(52033)), TX(607))); }), TX(3419)}; call(G.need2_5215, undefined, t82172, uint32_t(2)); });
(void)({ const Value t82174 = Value(array()); set(s2_42742, NM(2123), t82174, SITE(52034)); t82174; });
(void)({ const Value t82175 = null; set(e_42744, NM(2058), t82175, SITE(52035)); t82175; });
Value car3_42745 = ({ const Value t82176[] = {s2_42742}; call(G.carOf_5239, undefined, t82176, uint32_t(1)); }); Value start3_42746 = f5466(s2_42742, car3_42745); Value notes_42747 = ({ const Value t82177 = Value(array()); set(e_42744, NM(1791), t82177, SITE(52036)); t82177; }); Value me_42748 = made(SHAPE(802), {Value(({ const double t82178 = num(get(res_42743, NM(1505), SITE(52037))); truthy(t82178) ? t82178 : 0.0; })), (looseEqual(get(res_42743, NM(2128), SITE(52039)), null) ? null : Value(num(get(res_42743, NM(2128), SITE(52038))))), get(e_42744, NM(2130), SITE(52040))});
(void)({ const double t82179 = 0.0; set(e_42744, NM(1307), Value(t82179), SITE(52041)); t82179; });
(void)({ const Value t82180 = get(e_42744, NM(1990), SITE(52042)); ({ const Value t82181[] = {({ Obj* t82182 = object(3); copyInto(t82182, me_42748); t82182->put(NM(1936), ({ const Value t82183 = get(res_42743, NM(1936), SITE(52043)); !t82183.none() ? t82183 : null; })); t82182->put(NM(1060), get(e_42744, NM(1060), SITE(52044))); Value{t82182}; })}; invoke(t82180, NM(2), SITE(52045), t82181, uint32_t(1)); }); });
({ const Value t82184 = get(s2_42742, NM(1990), SITE(52046)); const Value t82186 = get(t82184, NM(1485), SITE(52047)); const double t82187 = (num(t82186) + 1.0); set(t82184, NM(1485), Value(t82187), SITE(52048)); t82187; });
({ const Value t82188 = car3_42745; const Value t82190 = get(t82188, NM(1485), SITE(52049)); const double t82191 = (num(t82190) + 1.0); set(t82188, NM(1485), Value(t82191), SITE(52050)); t82191; });
(void)({ const Value t82192[] = {car3_42745, Value(0.005)}; call(G.learn_5161, undefined, t82192, uint32_t(2)); });
if (truthy(get(car3_42745, NM(2009), SITE(52051)))) {
({ const Value t82193 = car3_42745; const Value t82195 = get(t82193, NM(2009), SITE(52052)); const double t82196 = (num(t82195) + 1.0); set(t82193, NM(2009), Value(t82196), SITE(52053)); t82196; });
}
bool race_42749 = equal(get(e_42744, NM(1060), SITE(52054)), TX(3108));
if (race_42749) {
(void)({ const bool t82197 = (!equal(get(e_42744, NM(1996), SITE(52055)), Value(false)) && equal(get(res_42743, NM(112), SITE(52056)), Value(2.0))); set(e_42744, NM(1996), Value(t82197), SITE(52057)); t82197; });
}
Value hurt_42750 = f5478(s2_42742, e_42744, car3_42745, res_42743, start3_42746, notes_42747);
if (!looseEqual(get(me_42748, NM(2128), SITE(52058)), null)) {
{
(void)({ const Value t82198 = get(car3_42745, NM(1990), SITE(52059)); ({ const Value t82199[] = {({ Obj* t82200 = object(7); t82200->put(NM(247), get(e_42744, NM(1370), SITE(52060))); t82200->put(NM(2128), ({ const Value t82201[] = {get(me_42748, NM(2128), SITE(52061))}; call(G.r3_5026, undefined, t82201, uint32_t(1)); })); t82200->put(NM(1505), ({ const Value t82202[] = {get(me_42748, NM(1505), SITE(52062))}; call(G.r3_5026, undefined, t82202, uint32_t(1)); })); t82200->put(NM(4), ({ const Value t82203[] = {s2_42742}; call(G.stamp2_5142, undefined, t82203, uint32_t(1)); })); t82200->put(NM(145), Value((truthy(get(hurt_42750, NM(945), SITE(52063))) ? 1.0 : 0.0))); t82200->put(NM(78), get(start3_42746, NM(213), SITE(52064))); copyInto(t82200, (truthy(({ const Value t82205[] = {e_42744}; call(G.groundOf_5129, undefined, t82205, uint32_t(1)); })) ? made(SHAPE(850), {({ const Value t82204[] = {e_42744}; call(G.groundOf_5129, undefined, t82204, uint32_t(1)); })}) : Value(object()))); Value{t82200}; })}; invoke(t82198, NM(2), SITE(52065), t82199, uint32_t(1)); }); });
if (less(lengthOf(get(car3_42745, NM(1990), SITE(52066)), SITE(52067)), Value(14.0), 1)) {
(void)({ const Value t82206 = get(car3_42745, NM(1990), SITE(52068)); invoke(t82206, NM(271), SITE(52069), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t82209 = (((!truthy(get(e_42744, NM(2179), SITE(52070))) && equal(get(e_42744, NM(1370), SITE(52071)), Value(2.0))) && !truthy(get(e_42744, NM(950), SITE(52072)))) && !truthy(({ const Value t82207[] = {e_42744}; call(G.groundOf_5129, undefined, t82207, uint32_t(1)); }))); !t82209 ? Value(t82209) : ({ const Value t82208[] = {e_42744}; call(G.atHome_5132, undefined, t82208, uint32_t(1)); }); }))) {
(void)({ Value t82214 = get(s2_42742, NM(354), SITE(52076)); Value t82215 = get(car3_42745, NM(140), SITE(52077)); ({ const double t82213 = ({ Value t82212 = ({ const Value t82211 = ({ Value t82210 = get(s2_42742, NM(354), SITE(52073)); element(t82210, get(car3_42745, NM(140), SITE(52074))); }); !t82211.none() ? t82211 : Value(99.0); }); Jmin(num(t82212), num(get(me_42748, NM(2128), SITE(52075)))); }); put(t82214, t82215, Value(t82213)); t82213; }); });
}
if (equal(get(e_42744, NM(1370), SITE(52078)), Value(2.0))) {
{
Value at15_42754 = (truthy(({ const Value t82218[] = {e_42744}; call(G.atHome_5132, undefined, t82218, uint32_t(1)); })) ? get(get(s2_42742, NM(1990), SITE(52079)), NM(2083), SITE(52080)) : (!truthy(get(e_42744, NM(391), SITE(52084))) ? ({ const Value t82217 = get(s2_42742, NM(1990), SITE(52083)); Value t82216 = get(t82217, NM(362), SITE(52081)); if (!truthy(t82216)) { t82216 = Value(object()); set(t82217, NM(362), t82216, SITE(52082)); } t82216; }) : null)); Value b_42755 = ({ Value t82220; t82220 = ({ const Value t82221 = at15_42754; if (t82221.none()) goto L82219; element(t82221, get(car3_42745, NM(140), SITE(52085))); }); L82219: t82220; });
if (truthy(({ const Value t82222 = at15_42754; !truthy(t82222) ? t82222 : Value((!truthy(b_42755) || less(get(me_42748, NM(2128), SITE(52086)), b_42755, 0))); }))) {
(void)({ Value t82225 = get(car3_42745, NM(140), SITE(52088)); ({ const Value t82224 = ({ const Value t82223[] = {get(me_42748, NM(2128), SITE(52087))}; call(G.r3_5026, undefined, t82223, uint32_t(1)); }); put(at15_42754, t82225, t82224); t82224; }); });
}
(void)f5412(s2_42742, TX(3259), made(SHAPE(851), {get(car3_42745, NM(140), SITE(52089)), get(me_42748, NM(2128), SITE(52090))}));
}
}
}
}
if (truthy(({ const bool t82226 = less(get(e_42744, NM(1370), SITE(52091)), Value(0.0), 1); t82226 ? Value(t82226) : get(e_42744, NM(1357), SITE(52092)); }))) {
{
for (Walk t82227(get(car3_42745, NM(1989), SITE(52093))); t82227.next();) { Value x_42756 = t82227.now();
if (truthy(({ const Value t82237 = ({ const Value t82235 = ({ const bool t82233 = !truthy(get(x_42756, NM(1973), SITE(52094))); !t82233 ? Value(t82233) : ({ const bool t82232 = less(({ const Value t82228 = get(x_42756, NM(265), SITE(52095)); !t82228.none() ? t82228 : Value(1.0); }), Value(0.6), 3); t82232 ? Value(t82232) : ({ const bool t82231 = less(({ const Value t82229 = get(car3_42745, NM(2049), SITE(52096)); truthy(t82229) ? t82229 : Value(0.0); }), Value(20.0), 3); !t82231 ? Value(t82231) : ({ const Value t82230[] = {car3_42745, x_42756}; call(G.plain10_5170, undefined, t82230, uint32_t(2)); }); }); }); }); !truthy(t82235) ? t82235 : Value(equal(get(({ Value t82234 = G.FAULTS_5061; element(t82234, get(x_42756, NM(201), SITE(52097))); }), NM(1777), SITE(52098)), TX(2284))); }); !truthy(t82237) ? t82237 : ({ const Value t82236[] = {s2_42742, Value(0.5)}; call(G.hit_5035, undefined, t82236, uint32_t(2)); }); }))) {
{
(void)({ const bool t82238 = true; set(x_42756, NM(1973), Value(t82238), SITE(52099)); t82238; });
if (!truthy(get(hurt_42750, NM(2207), SITE(52100)))) {
(void)({ const Value t82239 = notes_42747; ({ const Value t82240[] = {get(({ const Value t82241[] = {get(x_42756, NM(201), SITE(52101)), get(car3_42745, NM(140), SITE(52102))}; call(G.faultOf_5071, undefined, t82241, uint32_t(2)); }), NM(159), SITE(52103))}; invoke(t82239, NM(2), SITE(52104), t82240, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_42744, NM(950), SITE(52105)))) {
(void)f5354(s2_42742, car3_42745, 1.0);
}
if (equal(get(e_42744, NM(57), SITE(52106)), TX(3310))) {
(void)({ Value t82244 = get(s2_42742, NM(2003), SITE(52107)); ({ const Value t82243 = ({ const Value t82242[] = {s2_42742}; call(G.stamp2_5142, undefined, t82242, uint32_t(1)); }); set(t82244, NM(1164), t82243, SITE(52108)); t82243; }); });
}
Value dead2_42751 = get(hurt_42750, NM(2208), SITE(52109));
if (equal(get(e_42744, NM(1060), SITE(52110)), TX(3420))) {
{
({ const Value t82245 = e_42744; const Value t82247 = get(t82245, NM(2167), SITE(52111)); const double t82248 = (num(t82247) - 1.0); set(t82245, NM(2167), Value(t82248), SITE(52112)); t82248; });
(void)({ const Value t82249 = TX(3398); set(e_42744, NM(1820), t82249, SITE(52113)); t82249; });
(void)({ const Value t82253 = (looseEqual(get(me_42748, NM(2128), SITE(52119)), null) ? TX(3421) : glue({({ const Value t82250[] = {get(me_42748, NM(2128), SITE(52114)), Value(3.0)}; call(G.sec5_5030, undefined, t82250, uint32_t(2)); }), (truthy(get(res_42743, NM(1936), SITE(52115))) ? TX(2) : TX(2)), TX(3422), (less(get(me_42748, NM(1505), SITE(52118)), Value(0.0), 0) ? add(TX(3423), ({ const Value t82251[] = {Value((-num(get(me_42748, NM(1505), SITE(52116))))), Value(3.0)}; call(G.sec5_5030, undefined, t82251, uint32_t(2)); })) : ({ const Value t82252[] = {get(me_42748, NM(1505), SITE(52117)), Value(3.0)}; call(G.sec5_5030, undefined, t82252, uint32_t(2)); })), TX(2884)})); set(e_42744, NM(2209), t82253, SITE(52120)); t82253; });
if (truthy(({ const Value t82254 = get(e_42744, NM(2129), SITE(52121)); !truthy(t82254) ? t82254 : Value(!looseEqual(get(me_42748, NM(2128), SITE(52122)), null)); }))) {
(void)({ const Value t82258 = ({ const Value t82255[] = {e_42744, ({ const Value t82256[] = {car3_42745, get(e_42744, NM(1370), SITE(52123)), ({ const Value t82257[] = {e_42744}; call(G.groundOf_5129, undefined, t82257, uint32_t(1)); })}; call(G.expected_5136, undefined, t82256, uint32_t(3)); })}; call(G.clampDial_5255, undefined, t82255, uint32_t(2)); }); set(e_42744, NM(2130), t82258, SITE(52124)); t82258; });
}
if (truthy(dead2_42751)) {
{
(void)({ const Value t82259 = get(e_42744, NM(2115), SITE(52125)); ({ const Value t82260[] = {dead2_42751}; invoke(t82259, NM(2), SITE(52126), t82260, uint32_t(1)); }); });
(void)({ const Value t82261 = TX(3424); set(e_42744, NM(1820), t82261, SITE(52127)); t82261; });
(void)({ const bool t82262 = false; set(e_42744, NM(2210), Value(t82262), SITE(52128)); t82262; });
(void)({ const bool t82263 = true; set(e_42744, NM(2007), Value(t82263), SITE(52129)); t82263; });
}
} else {
if ((equal(get(e_42744, NM(57), SITE(52130)), TX(3310)) && less(get(e_42744, NM(2167), SITE(52131)), Value(0.0), 2))) {
(void)f5488(s2_42742);
}
}
return undefined;
}
}
if (equal(get(e_42744, NM(57), SITE(52132)), TX(3308))) {
{
(void)f5487(s2_42742, e_42744, car3_42745, me_42748, dead2_42751);
return undefined;
}
}
Value o_42752 = ({ const Value t82264[] = {me_42748, get(e_42744, NM(2059), SITE(52133)), made(SHAPE(852), {get(e_42744, NM(2129), SITE(52134)), get(e_42744, NM(966), SITE(52135)), get(e_42744, NM(895), SITE(52136))})}; call(G.decide_7282, undefined, t82264, uint32_t(3)); });
if (truthy(({ const Value t82266 = ({ const Value t82265 = get(e_42744, NM(799), SITE(52137)); !truthy(t82265) ? t82265 : Value(equal(get(e_42744, NM(2176), SITE(52138)), TX(3404))); }); !truthy(t82266) ? t82266 : get(o_42752, NM(298), SITE(52139)); }))) {
{
(void)({ const bool t82267 = true; set(e_42744, NM(2211), Value(t82267), SITE(52140)); t82267; });
}
}
({ const Value t82268 = get(s2_42742, NM(1990), SITE(52141)); const Value t82270 = get(t82268, NM(1002), SITE(52142)); const double t82271 = (num(t82270) + 1.0); set(t82268, NM(1002), Value(t82271), SITE(52143)); t82271; });
if (less(get(me_42748, NM(1505), SITE(52144)), Value(0.0), 0)) {
({ const Value t82272 = get(s2_42742, NM(1990), SITE(52145)); const Value t82274 = get(t82272, NM(2116), SITE(52146)); const double t82275 = (num(t82274) + 1.0); set(t82272, NM(2116), Value(t82275), SITE(52147)); t82275; });
}
if ((!truthy(get(o_42752, NM(298), SITE(52148))) && (equal(get(o_42752, NM(2131), SITE(52149)), TX(3121)) || equal(get(o_42752, NM(2131), SITE(52150)), TX(3120))))) {
({ const Value t82276 = get(s2_42742, NM(1990), SITE(52151)); const Value t82278 = get(t82276, NM(2117), SITE(52152)); const double t82279 = (num(t82278) + 1.0); set(t82276, NM(2117), Value(t82279), SITE(52153)); t82279; });
}
(void)f5412(s2_42742, ((less(get(me_42748, NM(1505), SITE(52154)), Value(0.0), 0) || (!truthy(get(o_42752, NM(298), SITE(52155))) && equal(get(o_42752, NM(2131), SITE(52156)), TX(3121)))) ? TX(3260) : TX(3255)), undefined);
if (equal(get(e_42744, NM(57), SITE(52157)), TX(623))) {
{
(void)({ Value t82281 = get(s2_42742, NM(2003), SITE(52159)); ({ const Value t82280 = get(e_42744, NM(2134), SITE(52158)); set(t82281, NM(2197), t82280, SITE(52160)); t82280; }); });
(void)({ Value t82289 = get(s2_42742, NM(2003), SITE(52167)); ({ const double t82288 = ({ Value t82287 = ({ const Value t82282 = get(get(s2_42742, NM(2003), SITE(52161)), NM(2198), SITE(52162)); !t82282.none() ? t82282 : Value(0.0); }); Jmax(num(t82287), num(({ const Value t82285 = ({ const Value t82283 = global(NM(51), SITE(52163)); ({ const Value t82284[] = {G.CLASSES_5075}; invoke(t82283, NM(468), SITE(52164), t82284, uint32_t(1)); }); }); ({ const Value t82286[] = {get(e_42744, NM(2134), SITE(52165))}; invoke(t82285, NM(382), SITE(52166), t82286, uint32_t(1)); }); }))); }); set(t82289, NM(2198), Value(t82288), SITE(52168)); t82288; }); });
}
}
if (truthy(({ const Value t82290[] = {get(e_42744, NM(2176), SITE(52169))}; call(G.isRival_5146, undefined, t82290, uint32_t(1)); }))) {
(void)({ Value t82291 = get(e_42744, NM(2176), SITE(52170)); f5484(s2_42742, t82291, get(o_42752, NM(298), SITE(52171)), car3_42745, e_42744); });
}
(void)({ const Value t82292 = o_42752; set(e_42744, NM(1237), t82292, SITE(52172)); t82292; });
(void)({ const Value t82293 = get(e_42744, NM(15), SITE(52173)); set(e_42744, NM(2212), t82293, SITE(52174)); t82293; });
(void)({ const Value t82294 = f5485(s2_42742, e_42744, me_42748, o_42752); set(e_42744, NM(2209), t82294, SITE(52175)); t82294; });
(void)({ const Value t82300 = (truthy(({ const Value t82299 = ({ const Value t82298[] = {get(e_42744, NM(2176), SITE(52181))}; call(G.isRival_5146, undefined, t82298, uint32_t(1)); }); !truthy(t82299) ? t82299 : Value(!truthy(get(e_42744, NM(2184), SITE(52182)))); })) ? ({ const Value t82295 = G.TALE_5295; ({ const Value t82296[] = {s2_42742, get(e_42744, NM(2176), SITE(52176)), (truthy(get(o_42752, NM(298), SITE(52177))) ? TX(2183) : TX(2462)), ({ Value t82297 = get(s2_42742, NM(2027), SITE(52178)); element(t82297, get(e_42744, NM(2176), SITE(52179))); })}; invoke(t82295, NM(227), SITE(52180), t82296, uint32_t(4)); }); }) : TX(2)); set(e_42744, NM(2190), t82300, SITE(52183)); t82300; });
if (truthy(get(o_42752, NM(298), SITE(52184)))) {
{
({ const Value t82301 = get(s2_42742, NM(1990), SITE(52185)); const Value t82303 = get(t82301, NM(2084), SITE(52186)); const double t82304 = (num(t82303) + 1.0); set(t82301, NM(2084), Value(t82304), SITE(52187)); t82304; });
({ const Value t82305 = e_42744; const Value t82307 = get(t82305, NM(2084), SITE(52188)); const double t82308 = (num(t82307) + 1.0); set(t82305, NM(2084), Value(t82308), SITE(52189)); t82308; });
(void)({ const Value t82309 = get(e_42744, NM(861), SITE(52190)); ({ const Value t82310[] = {get(e_42744, NM(2176), SITE(52191))}; invoke(t82309, NM(2), SITE(52192), t82310, uint32_t(1)); }); });
(void)f5412(s2_42742, TX(3257), undefined);
if (truthy(({ const Value t82311[] = {get(e_42744, NM(2176), SITE(52193))}; call(G.isRival_5146, undefined, t82311, uint32_t(1)); }))) {
(void)f5412(s2_42742, TX(3258), made(SHAPE(853), {get(e_42744, NM(2176), SITE(52194))}));
}
(void)({ const Value t82312[] = {s2_42742, Value((less(get(s2_42742, NM(65), SITE(52195)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_5109, undefined, t82312, uint32_t(2)); });
if (equal(get(e_42744, NM(57), SITE(52196)), TX(623))) {
(void)({ const Value t82313[] = {s2_42742, e_42744, TX(2963), Value(10.0)}; call(G.gain_5252, undefined, t82313, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t82314 = get(o_42752, NM(2131), SITE(52197)); set(e_42744, NM(1777), t82314, SITE(52198)); t82314; });
if (equal(get(e_42744, NM(57), SITE(52199)), TX(623))) {
(void)({ const Value t82315[] = {s2_42742, e_42744, get(e_42744, NM(2176), SITE(52200)), Value(10.0)}; call(G.gain_5252, undefined, t82315, uint32_t(4)); });
}
}
}
if (truthy(dead2_42751)) {
{
(void)({ const Value t82316 = get(e_42744, NM(2115), SITE(52201)); ({ const Value t82317[] = {dead2_42751}; invoke(t82316, NM(2), SITE(52202), t82317, uint32_t(1)); }); });
(void)({ const bool t82318 = true; set(e_42744, NM(2007), Value(t82318), SITE(52203)); t82318; });
}
}
bool last4_42753 = ({ Value t82319 = get(e_42744, NM(15), SITE(52204)); less(t82319, get(e_42744, NM(1002), SITE(52205)), 3); });
if (truthy(({ const Value t82321 = ({ const Value t82320 = get(o_42752, NM(298), SITE(52206)); !truthy(t82320) ? t82320 : Value(!last4_42753); }); !truthy(t82321) ? t82321 : Value(!truthy(dead2_42751)); }))) {
{
(void)({ const Value t82322 = TX(3415); set(e_42744, NM(1820), t82322, SITE(52207)); t82322; });
return undefined;
}
}
if (truthy(({ const Value t82323 = get(o_42752, NM(298), SITE(52208)); !truthy(t82323) ? t82323 : Value(last4_42753); }))) {
{
(void)({ const bool t82324 = true; set(e_42744, NM(2199), Value(t82324), SITE(52209)); t82324; });
(void)({ const Value t82325 = TX(3425); set(e_42744, NM(1820), t82325, SITE(52210)); t82325; });
}
} else {
if (truthy(get(o_42752, NM(298), SITE(52211)))) {
{
(void)({ const Value t82326 = TX(3425); set(e_42744, NM(1820), t82326, SITE(52212)); t82326; });
(void)({ const Value t82327 = get(e_42744, NM(2115), SITE(52213)); ({ const Value t82328[] = {TX(3426)}; invoke(t82327, NM(2), SITE(52214), t82328, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t82329 = TX(3424); set(e_42744, NM(1820), t82329, SITE(52215)); t82329; });
(void)({ const bool t82331 = ((((!!truthy(get(e_42744, NM(2168), SITE(52216))) && equal(get(e_42744, NM(15), SITE(52217)), Value(1.0))) && !truthy(get(e_42744, NM(2196), SITE(52218)))) && !truthy(dead2_42751)) && ({ Value t82330 = get(s2_42742, NM(1963), SITE(52219)); less(t82330, get(e_42744, NM(2168), SITE(52220)), 3); })); set(e_42744, NM(2210), Value(t82331), SITE(52221)); t82331; });
if (last4_42753) {
(void)({ const bool t82332 = true; set(e_42744, NM(2213), Value(t82332), SITE(52222)); t82332; });
}
}
}
}
if ((equal(get(e_42744, NM(1820), SITE(52223)), TX(3425)) || !truthy(get(e_42744, NM(2210), SITE(52224))))) {
(void)({ const bool t82333 = false; set(e_42744, NM(2210), Value(t82333), SITE(52225)); t82333; });
}
return undefined;
}
// south 162511
Value w5517(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42917 = c.fn->held_()[0];   
Value c2_42925 = element(({ const Value t83151 = get(s2_42917, NM(1427), SITE(53076)); ({ const Value t83152[] = {Value(function(w5518, "", 1, {s2_42917}, 2))}; invoke(t83151, NM(53), SITE(53077), t83152, uint32_t(1)); }); }), 0.0);
(void)({ const Value t83153[] = {c2_42925, TX(3694)}; call(G.need2_5215, undefined, t83153, uint32_t(2)); });
(void)({ const Value t83154[] = {s2_42917, Value(G.SOUTH3_5090)}; call(G.cash_5218, undefined, t83154, uint32_t(2)); });
(void)f5333(s2_42917, Value((-G.SOUTH3_5090)), TX(41));
(void)({ const Value t83155[] = {s2_42917, Value(12.0)}; call(G.known2_5109, undefined, t83155, uint32_t(2)); });
Value q2_42926 = ({ const Value t83156[] = {s2_42917}; call(G.southern_5266, undefined, t83156, uint32_t(1)); });
double n3_42927 = 0.0; Value v_42928 = Value(0.0);
{ double k2_42930 = 0.0;
for (; (k2_42930 < 3.0); (k2_42930 = (k2_42930 + 1.0))) {
if (truthy(({ const Value t83158[] = {s2_42917, get(q2_42926, NM(253), SITE(53078))}; call(G.hit_5035, undefined, t83158, uint32_t(2)); }))) {
{
(n3_42927 = (n3_42927 + 1.0));
(void)(v_42928 = ({ Value t83162 = v_42928; add(t83162, ({ const Value t83159[] = {Value(({ Value t83161 = get(q2_42926, NM(901), SITE(53079)); (num(t83161) * num(({ const Value t83160[] = {s2_42917, Value(0.75), Value(1.25)}; call(G.between5_5034, undefined, t83160, uint32_t(3)); }))); }))}; call(G.round52_5029, undefined, t83159, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_42928)) {
{
(void)f5334(s2_42917, v_42928, TX(3104), Value(false));
(void)({ const Value t83163[] = {s2_42917, glue({({ const Value t83164[] = {({ Value t83165 = listed({TX(2), TX(2482), TX(3695), TX(3696)}); element(t83165, n3_42927); })}; call(G.cap3_5102, undefined, t83164, uint32_t(1)); }), TX(3697), ((n3_42927 > 1.0) ? TX(589) : TX(2)), TX(3698), ({ const Value t83166[] = {v_42928}; call(G.money_5028, undefined, t83166, uint32_t(1)); }), TX(3699)}), TX(2869)}; call(G.note_5105, undefined, t83163, uint32_t(3)); });
}
}
for (Walk t83167(get(c2_42925, NM(1989), SITE(53080))); t83167.next();) { Value x_42931 = t83167.now();
(void)({ const bool t83168 = true; set(x_42931, NM(1973), Value(t83168), SITE(53081)); t83168; });
}
(void)({ const Value t83169[] = {s2_42917, TX(3700)}; call(G.note_5105, undefined, t83169, uint32_t(2)); });
return undefined;
}
// function 164200
Value w5654(const Call& c) { (void)c;     Value p2_43376 = c[0]; 
(void)({ const Value t84333 = p2_43376; ({ const Value t84334[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1654), Value(0.8), Value(0.008)}; invoke(t84333, NM(157), SITE(53927), t84334, uint32_t(7)); }); });
(void)({ const Value t84335 = p2_43376; ({ const Value t84336[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1647), Value(0.5), Value(0.005)}; invoke(t84335, NM(157), SITE(53928), t84336, uint32_t(7)); }); });
return undefined;
}
// function 164678
Value w5709(const Call& c) { (void)c;     Value q2_43576 = c[0]; 
return Value((less(element(q2_43576, 0.0), Value(7.94), 0) || less(element(q2_43576, 0.0), Value(8.5), 1)));
}
// function 166053
Value w5822(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p2_43990 = c[0]; 
for (Walk t85883(listed({Value(0.04), Value(2.12)})); t85883.next();) { Value a2_43991 = t85883.now();
(void)({ const Value t85884 = p2_43990; ({ const Value t85885[] = {a2_43991, Value(0.0), Value(0.05), Value(2.05), ({ const Value t85886[] = {TX(1754)}; call(dim15_43889, undefined, t85886, uint32_t(1)); })}; invoke(t85884, NM(157), SITE(54758), t85885, uint32_t(5)); }); });
}
(void)({ const Value t85887 = p2_43990; ({ const Value t85888[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t85889[] = {TX(4242)}; call(dim15_43889, undefined, t85889, uint32_t(1)); })}; invoke(t85887, NM(253), SITE(54759), t85888, uint32_t(2)); }); });
{ double a2_43992 = (-0.1);
for (; (a2_43992 < 2.2); (void)(a2_43992 = (a2_43992 + 0.3))) {
(void)({ const Value t85891 = p2_43990; ({ const Value t85892[] = {listed({listed({Value(a2_43992), Value(1.98)}), listed({Value((a2_43992 + 0.3)), Value(1.98)}), listed({Value((a2_43992 + 0.15)), Value(1.84)})}), ({ const Value t85893[] = {TX(4242)}; call(dim15_43889, undefined, t85893, uint32_t(1)); }), G.INK12_5441, Value(0.008)}; invoke(t85891, NM(253), SITE(54760), t85892, uint32_t(4)); }); });
} }
(void)({ const Value t85894 = p2_43990; ({ const Value t85895[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t85896[] = {TX(4243)}; call(dim15_43889, undefined, t85896, uint32_t(1)); })}; invoke(t85894, NM(157), SITE(54761), t85895, uint32_t(5)); }); });
for (Walk t85897(listed({Value(0.45), Value(1.6)})); t85897.next();) { Value a2_43993 = t85897.now();
(void)({ const Value t85898 = p2_43990; ({ const Value t85899[] = {listed({listed({a2_43993, Value(0.0)}), listed({a2_43993, Value(0.72)})}), ({ const Value t85900[] = {TX(1730)}; call(dim15_43889, undefined, t85900, uint32_t(1)); }), Value(0.03)}; invoke(t85898, NM(203), SITE(54762), t85899, uint32_t(3)); }); });
}
(void)({ const Value t85901 = p2_43990; ({ const Value t85902[] = {Value(1.2), Value(0.77), Value(function(w5823, "", 1, {}, 2))}; invoke(t85901, NM(457), SITE(54763), t85902, uint32_t(3)); }); });
(void)({ const Value t85903 = p2_43990; ({ const Value t85904[] = {Value(0.8), Value(0.77), Value(function(w5824, "", 1, {}, 2))}; invoke(t85903, NM(457), SITE(54764), t85904, uint32_t(3)); }); });
(void)({ const Value t85905 = p2_43990; ({ const Value t85906[] = {Value(1.75), Value(0.31), Value(function(w5825, "", 1, {dim15_43889}, 2))}; invoke(t85905, NM(457), SITE(54765), t85906, uint32_t(3)); }); });
return undefined;
}
// function 166070
Value w5826(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p2_43997 = c[0]; 
(void)({ const Value t85919 = p2_43997; ({ const Value t85920[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t85919, NM(340), SITE(54771), t85920, uint32_t(3)); }); });
(void)({ const Value t85921 = p2_43997; ({ const Value t85922[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t85923[] = {TX(4245)}; call(dim15_43889, undefined, t85923, uint32_t(1)); }), G.INK12_5441, Value(0.03)}; invoke(t85921, NM(157), SITE(54772), t85922, uint32_t(7)); }); });
(void)({ const Value t85924 = p2_43997; ({ const Value t85925[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t85926[] = {TX(4246)}; call(dim15_43889, undefined, t85926, uint32_t(1)); }), G.INK12_5441, Value(0.02)}; invoke(t85924, NM(157), SITE(54773), t85925, uint32_t(7)); }); });
(void)({ const Value t85927 = p2_43997; ({ const Value t85928[] = {TX(4247), Value(0.26), Value(0.1), Value(0.07), ({ const Value t85929[] = {TX(4246)}; call(dim15_43889, undefined, t85929, uint32_t(1)); })}; invoke(t85927, NM(152), SITE(54774), t85928, uint32_t(5)); }); });
return undefined;
}
// function 166838
Value w5890(const Call& c) { (void)c;     Value p3_44156 = c[0]; 
(void)({ const Value t86509 = p3_44156; ({ const Value t86510[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4153), Value(0.07)}; invoke(t86509, NM(284), SITE(55090), t86510, uint32_t(3)); }); });
(void)({ const Value t86511 = p3_44156; ({ const Value t86512[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4153), Value(0.055)}; invoke(t86511, NM(284), SITE(55091), t86512, uint32_t(3)); }); });
(void)({ const Value t86513 = p3_44156; ({ const Value t86514[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4387)}; invoke(t86513, NM(157), SITE(55092), t86514, uint32_t(5)); }); });
(void)({ const Value t86515 = p3_44156; ({ const Value t86516[] = {Value(0.15), Value(0.035), Value(0.035), TX(287)}; invoke(t86515, NM(142), SITE(55093), t86516, uint32_t(4)); }); });
(void)({ const Value t86517 = p3_44156; ({ const Value t86518[] = {TX(4388), Value(0.045), Value(0.7), Value(0.05), TX(4389)}; invoke(t86517, NM(152), SITE(55094), t86518, uint32_t(5)); }); });
return undefined;
}
// view 167829
Value w5920(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44270 = c.fn->held_()[0];  Value t_44274 = c[0]; 
return (less(t_44274, Value(7.6), 0) ? listed({X_44270, Value(0.95), ({ const Value t86804[] = {Value(1.55), Value(1.85), ({ const Value t86805[] = {t_44274, Value(0.0), Value(6.0)}; call(G.S19_5512, undefined, t86805, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86804, uint32_t(3)); })}) : (less(t_44274, Value(12.9), 0) ? listed({({ const Value t86806[] = {add(X_44270, Value(0.02)), Value((num(X_44270) - 0.28)), ({ const Value t86807[] = {t_44274, Value(10.0), Value(11.2)}; call(G.S19_5512, undefined, t86807, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86806, uint32_t(3)); }), ({ const Value t86808[] = {Value(0.66), Value(0.36), ({ const Value t86809[] = {t_44274, Value(10.0), Value(11.2)}; call(G.S19_5512, undefined, t86809, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86808, uint32_t(3)); }), ({ const Value t86810[] = {Value(6.0), Value(8.0), ({ const Value t86811[] = {t_44274, Value(10.0), Value(11.2)}; call(G.S19_5512, undefined, t86811, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86810, uint32_t(3)); })}) : listed({Value((num(X_44270) - 0.1)), Value(0.95), Value(1.7)})));
}
// x 168070
double f5978(Value t_44434) { Globals& G = *now_; 
return ((-9.0) * ({ double t87194 = (1.0 - (num(({ const Value t87192[] = {Value(Jmin(1.0, (num(t_44434) / 4.0)))}; call(G.ease17_5509, undefined, t87192, uint32_t(1)); })) * 0.2)); (t87194 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87193[] = {Value((num(t_44434) / 4.0))}; call(G.clamp40_5508, undefined, t87193, uint32_t(1)); }))), 2.0)))); }));
}
// leaves4 168149
Value f6006(Value c2_44509, Value d_44510) { 
const Value t87296 = c2_44509; needObject(t87296); Value P15_44511 = get(t87296, NM(677), SITE(55554)); Value G17_44512 = get(t87296, NM(451), SITE(55555)); Value X_44513 = add(get(G17_44512, NM(575), SITE(55556)), Value(0.42)); double t0_44514 = 5.0; double t1_44515 = 5.55; double len2_44516 = 15.0; double x02_44517 = (num(get(G17_44512, NM(577), SITE(55557))) - 0.3); double mid5_44518 = (num(add(add(Value((num(get(G17_44512, NM(577), SITE(55558))) - 1.2)), X_44513), Value(1.1))) / 2.0);
return made(SHAPE(938), {Value(len2_44516), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_44516 - 0.1)), Value(function(w6007, "view", 1, {Value(mid5_44518), G17_44512}, 2)), listed({listed({Value(1.4), TX(2859), TX(4479)}), listed({Value(9.4), TX(2859), TX(4480)})}), listed({listed({Value(0.8), TX(4481), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4481), Value(0.0), Value(0.3)}), listed({Value((t0_44514 - 0.5)), TX(4482), Value(4.0), Value(0.4), Value((t0_44514 - 0.2))}), listed({Value(t0_44514), TX(1507), Value(5.0), Value(0.3)}), listed({Value(t1_44515), TX(4483), Value(4.0), Value(0.7)}), listed({Value((t1_44515 + 0.02)), TX(4018), Value(2.0), Value(0.7)})}), Value(function(w6008, "at", 1, {Value(t0_44514), Value(t1_44515), X_44513, d_44510, G17_44512, Value(x02_44517)}, 0))});
}
Value w6006(const Call& c) { (void)c;  return Value(f6006(c[0], c[1])); }
// x 168256
double f6047(Value t_44636, double hit2_44631) { Globals& G = *now_; 
return (less(t_44636, Value(hit2_44631), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44636) / hit2_44631)), 1.15)) : ({ double t87513 = (0.32 * (1.0 - std::exp(((-(num(t_44636) - hit2_44631)) * 6.0)))); (t87513 - (0.22 * num(({ const Value t87512[] = {t_44636, Value((hit2_44631 + 0.3)), Value((hit2_44631 + 1.4))}; call(G.S19_5512, undefined, t87512, uint32_t(3)); })))); }));
}
// function 168297
Value w6061(const Call& c) { (void)c;   const Value X_44660 = c.fn->held_()[0]; const bool second3_44669 = truthy(c.fn->held_()[1]); const double s2_44670 = num(c.fn->held_()[2]); const Value t_44668 = c.fn->held_()[3];  Value p_44681 = c[0]; 
return ({ const Value t87575 = p_44681; ({ const Value t87576[] = {X_44660, Value((-0.14)), Value(function(w6062, "", 1, {Value(second3_44669), Value(s2_44670), t_44668}, 2))}; invoke(t87575, NM(457), SITE(55762), t87576, uint32_t(3)); }); });
}
// at 168406
Value w6089(const Call& c) { Globals& G = *now_; (void)c;   const double b_44748 = num(c.fn->held_()[0]); const double a2_44747 = num(c.fn->held_()[1]); const Value from3_44758 = c.fn->held_()[2]; const double go4_44753 = num(c.fn->held_()[3]); const double top3_44754 = num(c.fn->held_()[4]); const Value G17_44746 = c.fn->held_()[5]; const Value x02_44751 = c.fn->held_()[6]; const Value x12_44752 = c.fn->held_()[7]; const Value tall2_44757 = c.fn->held_()[8]; const double m3_44756 = num(c.fn->held_()[9]); const double c2_44749 = num(c.fn->held_()[10]); const double d_44750 = num(c.fn->held_()[11]); const double back5_44759 = num(c.fn->held_()[12]); const double low9_44755 = num(c.fn->held_()[13]);  Value t_44760 = c[0]; 
if (less(t_44760, Value(b_44748), 0)) {
{
Value u2_44763 = ({ const Value t87788[] = {Value(((num(t_44760) - a2_44747) / (b_44748 - a2_44747)))}; call(G.clamp41_5555, undefined, t87788, uint32_t(1)); }); Value x2_44764 = add(from3_44758, Value((go4_44753 * num(u2_44763))));
return made(SHAPE(984), {x2_44764, Value(top3_44754), Value(1.0), (less(t_44760, Value(a2_44747), 0) ? (less(get(G17_44746, NM(454), SITE(55900)), Value(2.1), 1) ? listed({listed({Value((num(x02_44751) - 0.3)), add(x12_44752, Value(0.3)), tall2_44757, add(get(G17_44746, NM(454), SITE(55899)), Value(0.3))})}) : Value(array())) : ({ Arr* t87789 = array(2); spread(t87789, (less(get(G17_44746, NM(454), SITE(55902)), Value(2.1), 1) ? listed({listed({Value((num(x02_44751) - 0.3)), add(x12_44752, Value(0.3)), tall2_44757, add(get(G17_44746, NM(454), SITE(55901)), Value(0.3))})}) : Value(array()))); t87789->push(listed({Value((num(x02_44751) - 0.3)), x2_44764, Value((m3_44756 - 0.08)), tall2_44757})); Value{t87789}; }))});
}
}
Value u_44761 = ({ const Value t87790[] = {Value(((num(t_44760) - c2_44749) / (d_44750 - c2_44749)))}; call(G.clamp41_5555, undefined, t87790, uint32_t(1)); }); double x_44762 = (back5_44759 + (go4_44753 * num(u_44761)));
return made(SHAPE(984), {Value(x_44762), Value(low9_44755), Value(0.0), (less(t_44760, Value(d_44750), 0) ? listed({listed({Value((num(x02_44751) - 0.3)), add(x12_44752, Value(0.3)), Value((m3_44756 - 0.08)), add(get(G17_44746, NM(454), SITE(55903)), Value(0.3))}), listed({Value((num(x02_44751) - 0.3)), Value(x_44762), Value((-0.2)), Value((m3_44756 + 0.06))})}) : null)});
}
// function 168720
Value w6144(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45018 = c.fn->held_()[0];  Value p2_45024 = c[0]; 
return ({ const Value t88253[] = {p2_45024, made(SHAPE(901), {Value(less(t_45018, Value(1.4), 1))})}; call(G.pan_1801, undefined, t88253, uint32_t(2)); });
}
// at 168861
Value w6183(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45145 = c.fn->held_()[0]; const double mx_45148 = num(c.fn->held_()[1]); const double wx_45149 = num(c.fn->held_()[2]); const double wy_45150 = num(c.fn->held_()[3]); const bool cage_45151 = truthy(c.fn->held_()[4]);  Value t_45152 = c[0]; 
Value arc2_45153 = ({ const Value t88464 = ({ const Value t88462[] = {t_45152, Value(0.5), Value(1.5)}; call(G.on8_5571, undefined, t88462, uint32_t(3)); }); truthy(t88464) ? t88464 : ({ const Value t88463[] = {t_45152, Value(1.8), Value(3.0)}; call(G.on8_5571, undefined, t88463, uint32_t(3)); }); }); double f3_45154 = (truthy(arc2_45153) ? (0.55 + (0.45 * std::fabs(({ double t88465 = std::sin((num(t_45152) * 91.0)); (t88465 * std::sin(((num(t_45152) * 57.0) + 1.0))); })))) : 0.0); Value m3_45155 = ({ Value t88466 = get(c2_45145, NM(949), SITE(56287)); Value t88467 = listed({listed({Value(0.0), Value(mx_45148), TX(2222), made(SHAPE(1025), {TX(4597), Value(1.0)})}), listed({Value(3.2), Value(mx_45148), TX(2222), made(SHAPE(119), {TX(4013)})}), listed({Value(4.1), Value(mx_45148), TX(4015)})}); f5674(t_45152, t88466, t88467, made(SHAPE(210), {Value(1.0)})); });
if (less(t_45152, Value(3.2), 0)) {
(void)f5675(m3_45155, Value((wx_45149 - 0.16)), Value(((wy_45150 + 0.02) + (0.012 * std::sin((num(t_45152) * 21.0))))), undefined);
} else {
(void)f5675(m3_45155, Value((wx_45149 - 0.14)), Value(((wy_45150 + 0.03) + (0.04 * num(({ const Value t88468[] = {Value(Jmin(num(t_45152), 4.1)), Value(3.27)}; call(G.swing2_5347, undefined, t88468, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1026), {made(SHAPE(1027), {Value(1.0), ({ const Value t88469[] = {Value((num(t_45152) / 3.0))}; call(G.clamp42_5567, undefined, t88469, uint32_t(1)); }), Value(cage_45151), Value(f3_45154)}), listed({m3_45155}), made(SHAPE(1028), {Value(wx_45149), Value(wy_45150), Value(f3_45154)}), Value(function(w6184, "fx", 3, {arc2_45153, Value(wx_45149), Value(wy_45150), t_45152}, 2))});
}
// view 168933
Value w6196(const Call& c) { (void)c;   const Value near13_45207 = c.fn->held_()[0]; const Value all6_45208 = c.fn->held_()[1];  Value t_45209 = c[0]; 
double u_45210 = (less(t_45209, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t88544 = near13_45207; ({ const Value t88545[] = {Value(function(w6197, "", 2, {all6_45208, Value(u_45210)}, 2))}; invoke(t88544, NM(16), SITE(56354), t88545, uint32_t(1)); }); });
}
// function 168960
Value w6204(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_45247 = num(c.fn->held_()[0]); const double y02_45233 = num(c.fn->held_()[1]); const double y12_45234 = num(c.fn->held_()[2]); const Value t_45240 = c.fn->held_()[3]; const Value y_45245 = c.fn->held_()[4]; const double F6_45231 = num(c.fn->held_()[5]);  Value p2_45251 = c[0]; 
return ({ const Value t88613[] = {p2_45251, Value((num((truthy(jack2_45247) ? ({ const Value t88614[] = {Value(y02_45233), Value(y12_45234), ({ const Value t88615[] = {t_45240, Value(7.9), Value(8.4)}; call(G.S21_5570, undefined, t88615, uint32_t(3)); })}; call(G.mix27_5566, undefined, t88614, uint32_t(3)); }) : y_45245)) - F6_45231))}; call(G.boxjack_1772, undefined, t88613, uint32_t(2)); });
}
// set8 180327
Value f6399(Value v_46075, Value key7_46070, Value el2_46069) { Globals& G = *now_; 
(void)({ const Value t90493 = v_46075; put(G.S36_6008, key7_46070, t90493); t90493; });
(void)({ const Value t90494 = get(el2_46069, NM(18), SITE(58022)); ({ const Value t90495[] = {TX(3041), Value(less(v_46075, Value(0.0), 1))}; invoke(t90494, NM(19), SITE(58023), t90495, uint32_t(2)); }); });
(void)({ Value t90497 = get(get(el2_46069, NM(2422), SITE(58024)), NM(22), SITE(58025)); ({ const Value t90496 = add(Value((num(v_46075) * 100.0)), TX(4892)); set(t90497, NM(42), t90496, SITE(58026)); t90496; }); });
(void)({ const Value t90498 = el2_46069; ({ const Value t90499[] = {TX(4893), Value(Jround((num(v_46075) * 100.0)))}; invoke(t90498, NM(81), SITE(58027), t90499, uint32_t(2)); }); });
(void)call(G.pedals_6056, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6399(const Call& c) { (void)c; const Value key7_46070 = c.fn->held_()[0]; const Value el2_46069 = c.fn->held_()[1]; return Value(f6399(c[0], key7_46070, el2_46069)); }
// roofed2 181091
Value f6407() { Globals& G = *now_; 
if (truthy(({ const Value t90597 = ({ const Value t90594 = get(G.flat10_6200, NM(2428), SITE(58130)); truthy(t90594) ? t90594 : Value(!truthy(({ const Value t90592 = get(G.body2_5982, NM(18), SITE(58131)); ({ const Value t90593[] = {TX(4896)}; invoke(t90592, NM(2413), SITE(58132), t90593, uint32_t(1)); }); }))); }); truthy(t90597) ? t90597 : Value(!truthy(({ const Value t90595 = get(G.body2_5982, NM(18), SITE(58133)); ({ const Value t90596[] = {TX(1835)}; invoke(t90595, NM(2413), SITE(58134), t90596, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_46098 = (equal(get(G.S36_6008, NM(347), SITE(58137)), TX(39)) ? get(G.strip4_6000, NM(1509), SITE(58135)) : get(G.tour_6259, NM(1509), SITE(58136))); Value v_46099 = (truthy(r_46098) ? ({ const Value t90598 = r_46098; ({ const Value t90599[] = {Value(0.0), global(NM(9), SITE(58138))}; invoke(t90598, NM(2357), SITE(58139), t90599, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_46099, Value(9000.0), 1)) {
return undefined;
}
Value cab3_46100 = get(r_46098, NM(1486), SITE(58140)); Value q2_46101 = ({ const Value t90607 = ({ Value t90601; t90601 = ({ const Value t90603 = ({ const Value t90602 = cab3_46100; if (t90602.none()) goto L90600; get(t90602, NM(2075), SITE(58141)); }); if (t90603.none()) goto L90600; get(t90603, NM(617), SITE(58142)); }); L90600: t90601; }); !truthy(t90607) ? t90607 : ({ Value t90605; t90605 = ({ const Value t90606 = get(cab3_46100, NM(842), SITE(58143)); if (t90606.none()) goto L90604; element(t90606, 0.0); }); L90604: t90605; }); }); Value top3_46102 = (truthy(q2_46101) ? Value(Jmin(num(v_46099), (({ Value t90608 = element(q2_46101, 1.0); (num(t90608) - num(element(q2_46101, 2.0))); }) - 23.0))) : v_46099); double y_46103 = Jround(({ double t90611 = (num(global(NM(10), SITE(58144))) - num(top3_46102)); (t90611 - num(get(({ const Value t90610 = ({ const Value t90609[] = {(equal(get(G.S36_6008, NM(347), SITE(58145)), TX(39)) ? TX(4904) : TX(4905))}; call(G.__5981, undefined, t90609, uint32_t(1)); }); invoke(t90610, NM(11), SITE(58146), nullptr, uint32_t(0)); }), NM(13), SITE(58147)))); }));
if ((std::fabs((y_46103 - G.roofAt2_6187)) > 10.0)) {
{
(void)(G.roofAt2_6187 = y_46103);
(void)({ const Value t90612 = get(G.body2_5982, NM(22), SITE(58148)); ({ const Value t90613[] = {TX(4906), add(Value(y_46103), TX(8))}; invoke(t90612, NM(23), SITE(58149), t90613, uint32_t(2)); }); });
}
}
return undefined;
}
// callCareer 181902
Value f6429(Value g_46135, Value i_46136, Value j_46137) { Globals& G = *now_; 
if (truthy(g_46135)) {
return ({ const Value t90923 = G.pa_5990; ({ const Value t90924[] = {({ const Value t90925 = element(G.CRANK_6266, g_46135); !t90925.none() ? t90925 : Value(1.0); }), Value(0.3), g_46135}; invoke(t90923, NM(1007), SITE(58476), t90924, uint32_t(3)); }); });
}
if (looseEqual(i_46136, null)) {
return undefined;
}
(void)({ const Value t90926 = G.pa_5990; ({ const Value t90927[] = {Value(1.0), Value(0.4), TX(27), add(TX(2609), ({ const Value t90928[] = {i_46136}; call(G.engineOf_119, undefined, t90928, uint32_t(1)); }))}; invoke(t90926, NM(1007), SITE(58477), t90927, uint32_t(4)); }); });
if (!looseEqual(j_46137, null)) {
(void)({ const Value t90929 = G.pa_5990; ({ const Value t90930[] = {Value(1.0), Value(0.3), TX(4881), add(TX(2609), ({ const Value t90931[] = {j_46137}; call(G.engineOf_119, undefined, t90931, uint32_t(1)); }))}; invoke(t90929, NM(1007), SITE(58478), t90930, uint32_t(4)); }); });
}
return undefined;
}
Value w6429(const Call& c) { (void)c;  return Value(f6429(c[0], c[1], c[2])); }
// fuel 84
Value w6489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_46288 = c[0]; 
Value v_46289 = get(get(self, NM(595), SITE(59661)), NM(2398), SITE(59662)); double g_46290 = (equal(v_46289, get(G.VOL_11, NM(2507), SITE(59665))) ? 235.215 : ((equal(v_46289, get(G.VOL_11, NM(2499), SITE(59663))) || less(get(self, NM(163), SITE(59664)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_46288, Value(0.0), 3) ? TX(2) : (truthy(g_46290) ? (less(l_46288, Value((g_46290 / 99.0)), 0) ? TX(5115) : glue({({ const Value t91948 = Value((g_46290 / num(l_46288))); ({ const Value t91949[] = {Value((((g_46290 / num(l_46288)) < 10.0) ? 1.0 : 0.0))}; invoke(t91948, NM(194), SITE(59666), t91949, uint32_t(1)); }); }), TX(5116)})) : glue({({ const Value t91950 = l_46288; ({ const Value t91951[] = {Value((less(l_46288, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t91950, NM(194), SITE(59667), t91951, uint32_t(1)); }); }), TX(5117)})));
}
// glare 806
Value w6578(const Call& c) { Globals& G = *now_; (void)c;     Value mic_46582 = c[0]; Value ride6_46583 = c[1]; 
(void)({ Value t92733 = G.HUD_66; ({ const Value t92732 = (truthy(({ const bool t92731 = equal(mic_46582, Value(1.0)); !t92731 ? Value(t92731) : ({ Value t92729; t92729 = ({ const Value t92730 = ride6_46583; if (t92730.none()) goto L92728; get(t92730, NM(2470), SITE(60416)); }); L92728: t92729; }); })) ? ({ const Value t92726[] = {Value(((num(({ const Value t92727 = get(ride6_46583, NM(1062), SITE(60415)); truthy(t92727) ? t92727 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t92726, uint32_t(1)); }) : Value(0.0)); set(t92733, NM(1364), t92732, SITE(60417)); t92732; }); });
return undefined;
}
// flanks 877
Value w6586(const Call& c) { Globals& G = *now_; (void)c;     Value w_46635 = c[0]; 
return (truthy(get(G.HUD_66, NM(248), SITE(60491))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t92844[] = {w_46635}; call(G.flank_100, undefined, t92844, uint32_t(1)); }), (truthy(({ const Value t92846 = get(G.low_63, NM(2428), SITE(60490)); !truthy(t92846) ? t92846 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t92845[] = {w_46635}; call(G.flank_100, undefined, t92845, uint32_t(1)); }))}));
}
// function 1050
Value w6617(const Call& c) { (void)c;     Value c2_46766 = c[0]; 
return element(c2_46766, 0.0);
}
// function 1223
Value w6639(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_46893 = num(c.fn->held_()[0]); const double lh_46892 = num(c.fn->held_()[1]); const Value w_46890 = c.fn->held_()[2]; const double R4_46894 = num(c.fn->held_()[3]); const double W9_46895 = num(c.fn->held_()[4]); const Value h4_46891 = c.fn->held_()[5];  Value b_46898 = c[0]; 
(void)({ const Value t93389 = get(self, NM(427), SITE(61052)); ({ const Value t93390[] = {Value(function(w6640, "", 2, {b_46898, Value(L3_46893), Value(lh_46892), w_46890, Value(R4_46894)}, 2))}; invoke(t93389, NM(21), SITE(61053), t93390, uint32_t(1)); }); });
(void)({ const Value t93391 = TX(5213); set(b_46898, NM(27), t93391, SITE(61054)); t93391; });
{ double s2_46901 = 1.0;
for (; (s2_46901 < 11.0); (s2_46901 = (s2_46901 + 1.0))) {
(void)({ const Value t93393 = b_46898; ({ const Value t93394[] = {Value((W9_46895 - ((W9_46895 * s2_46901) / 11.7))), Value(0.0), Value(1.0), h4_46891}; invoke(t93393, NM(46), SITE(61055), t93394, uint32_t(4)); }); });
} }
return undefined;
}
// live 3552
Value w6854(const Call& c) { (void)c;   const Value clamp54_47037 = c.fn->held_()[0]; const Value fuel2_47041 = c.fn->held_()[1]; const Value W0_47060 = c.fn->held_()[2]; const Value SOFT9_47053 = c.fn->held_()[3]; const Value clk2_47035 = c.fn->held_()[4]; const Value TOP13_47057 = c.fn->held_()[5]; const Value bodyOf3_47047 = c.fn->held_()[6]; const Value U2_47046 = c.fn->held_()[7];  Value p_48331 = c[0]; Value S37_48332 = c[1]; Value D10_48333 = c[2]; Value v_48334 = c[3]; 
Value t_48335 = get(v_48334, NM(152), SITE(63136)); Value f3_48336 = ({ const Value t96861[] = {({ const Value t96862[] = {t_48335, D10_48333}; call(fuel2_47041, undefined, t96862, uint32_t(2)); })}; call(clamp54_47037, undefined, t96861, uint32_t(1)); }); Value R4_48337 = TX(5417);
(void)({ const Value t96863 = p_48331; ({ const Value t96864[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_48336)))), Value(5.8), Value((68.0 * num(f3_48336))), TX(5861)}; invoke(t96863, NM(244), SITE(63137), t96864, uint32_t(5)); }); });
(void)({ const Value t96865 = p_48331; ({ const Value t96866[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_48336)))), Value(5.8), Value(1.6), TX(5862)}; invoke(t96865, NM(244), SITE(63138), t96866, uint32_t(5)); }); });
(void)({ const Value t96867 = p_48331; ({ const Value t96868[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5863), ({ const Value t96869 = get(v_48334, NM(131), SITE(63139)); !truthy(t96869) ? t96869 : Value(!truthy(get(t_48335, NM(2390), SITE(63140)))); }), TX(5854)}; invoke(t96867, NM(286), SITE(63141), t96868, uint32_t(6)); }); });
(void)f6672(p_48331, get(v_48334, NM(940), SITE(63142)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT9_47053);
(void)({ const Value t96870 = p_48331; ({ const Value t96871[] = {get(v_48334, NM(38), SITE(63143)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t96872 = v_48334; ({ const Value t96873[] = {W0_47060, TX(5864)}; invoke(t96872, NM(268), SITE(63144), t96873, uint32_t(2)); }); }), ({ Obj* t96874 = object(2); copyInto(t96874, SOFT9_47053); t96874->put(NM(2432), Value(18.0)); Value{t96874}; })}; invoke(t96870, NM(2580), SITE(63145), t96871, uint32_t(6)); }); });
for (Walk t96875(listed({listed({Value((-64.0)), ({ const Value t96877[] = {Value(((-132.0) + (264.0 * num(f6677(v_48334, f6674(D10_48333, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t96877, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t96878 = p_48331; ({ const Value t96879[] = {S37_48332, get(v_48334, NM(0), SITE(63146))}; invoke(t96878, NM(1421), SITE(63147), t96879, uint32_t(2)); }); }), Value(46.0)})})); t96875.next();) { const Value t96876 = listOf(t96875.now()); Value x_48338 = element(t96876, 0.0); Value w_48339 = element(t96876, 1.0); Value L3_48340 = element(t96876, 2.0);
{
(void)({ const Value t96880 = p_48331; ({ const Value t96881[] = {x_48338, Value(8.0), w_48339, TX(5280), L3_48340, Value(4.4), R4_48337, Value(12.0)}; invoke(t96880, NM(593), SITE(63148), t96881, uint32_t(8)); }); });
(void)({ const Value t96882 = p_48331; ({ const Value t96883[] = {x_48338, Value(8.0), Value(7.4), TX(5519)}; invoke(t96882, NM(261), SITE(63149), t96883, uint32_t(4)); }); });
(void)({ const Value t96884 = p_48331; ({ const Value t96885[] = {x_48338, Value(8.0), Value(7.4), Value(1.0), TX(5864)}; invoke(t96884, NM(48), SITE(63150), t96885, uint32_t(5)); }); });
}
}
return undefined;
}
// function 5933
Value w7033(const Call& c) { (void)c;   const Value p_49331 = c.fn->held_()[0];  const Value t99439 = listOf(c[0]); Value c2_49343 = element(t99439, 0.0); Value on13_49344 = element(t99439, 1.0); Value i_49345 = c[1]; 
return ({ const Value t99440 = p_49331; ({ const Value t99441[] = {Value(((-13.5) + (num(i_49345) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_49344) ? c2_49343 : TX(5282))}; invoke(t99440, NM(112), SITE(64793), t99441, uint32_t(6)); }); });
}
// low 6081
Value w7049(const Call& c) { (void)c; Value self = c.self;    Value p_49402 = c[0]; Value f3_49403 = c[1]; Value c2_49404 = c[2]; 
Value x_49405 = add(({ const Value t99637 = self; ({ const Value t99638[] = {f3_49403}; invoke(t99637, NM(113), SITE(64928), t99638, uint32_t(1)); }); }), Value(8.0)); Value y_49406 = add(({ const Value t99639 = self; ({ const Value t99640[] = {f3_49403}; invoke(t99639, NM(270), SITE(64929), t99640, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t99641 = p_49402; ({ const Value t99642[] = {listed({Value((num(x_49405) - 4.0)), add(y_49406, Value(1.6)), add(x_49405, Value(4.2)), Value((num(y_49406) - 3.0)), add(x_49405, Value(2.8)), add(y_49406, Value(3.0)), Value((num(x_49405) - 5.4)), add(y_49406, Value(7.6))})}; invoke(t99641, NM(273), SITE(64930), t99642, uint32_t(1)); }); });
(void)({ const Value t99643 = c2_49404; set(get(p_49402, NM(7), SITE(64931)), NM(27), t99643, SITE(64932)); t99643; });
(void)({ const Value t99644 = get(p_49402, NM(7), SITE(64933)); invoke(t99644, NM(181), SITE(64934), nullptr, uint32_t(0)); });
return undefined;
}
// function 6304
Value w7075(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49495 = c.fn->held_()[0];  Value i_49503 = c[0]; Value f3_49504 = c[1]; 
return ({ const Value t99970 = self; ({ const Value t99971[] = {p_49495, Value(1.0), f3_49504, TX(6309), Value(14.0)}; invoke(t99970, NM(1636), SITE(65145), t99971, uint32_t(5)); }); });
}
// function 7329
Value w7181(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50051 = c.fn->held_()[0]; const Value q2_50052 = c.fn->held_()[1]; const Value f3_50050 = c.fn->held_()[2];  Value i_50053 = c[0]; 
return ({ const Value t101383[] = {element(p_50051, i_50053), element(q2_50052, i_50053), f3_50050}; call(G.mix2_180, undefined, t101383, uint32_t(3)); });
}
// v 7342
Value w7184(const Call& c) { (void)c;     Value t_50057 = c[0]; 
return ({ const Value t101392 = get(t_50057, NM(2391), SITE(66453)); !t101392.none() ? t101392 : Value(20.0); });
}
// on 7456
Value w7207(const Call& c) { Globals& G = *now_; (void)c;     Value p_50137 = c[0]; Value v_50138 = c[1]; Value t_50139 = c[2]; Value c2_50140 = c[3]; Value D10_50141 = c[4]; 
if (truthy(get(D10_50141, NM(124), SITE(66527)))) {
{
(void)({ const Value t101485 = p_50137; ({ const Value t101486[] = {get(v_50138, NM(940), SITE(66528)), Value(20.0), Value((-2.6)), Value(4.0), TX(5938), G.LEAN_194}; invoke(t101485, NM(2506), SITE(66529), t101486, uint32_t(6)); }); });
(void)({ const Value t101487 = p_50137; ({ const Value t101488[] = {get(G.U_21, NM(145), SITE(66530)), Value(20.0), Value(1.6), Value(1.15), TX(6448)}; invoke(t101487, NM(2624), SITE(66531), t101488, uint32_t(5)); }); });
(void)({ const Value t101489[] = {p_50137, v_50138, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6449), TX(6447), Value(3.1)}; call(G.TEMPS_207, undefined, t101489, uint32_t(8)); });
(void)({ const Value t101490 = D10_50141; ({ const Value t101491[] = {p_50137, TX(5180), Value(20.0), Value(5.4), Value(1.25), TX(6448)}; invoke(t101490, NM(1077), SITE(66532), t101491, uint32_t(6)); }); });
return undefined;
}
}
double r_50142 = 9.2; double y_50143 = (-0.4); double q2_50145 = ({ Value t101492 = get(v_50138, NM(0), SITE(66533)); (num(t101492) / num(get(v_50138, NM(250), SITE(66534)))); });
(void)({ const Value t101493[] = {p_50137, Value(0.0), Value(y_50143), Value(7.9), Value(9.1), f7208(0.0), f7208(({ Value t101494 = get(v_50138, NM(24), SITE(66535)); (num(t101494) / num(get(v_50138, NM(250), SITE(66536)))); })), TX(1647)}; call(G.wedge_208, undefined, t101493, uint32_t(8)); });
(void)({ const Value t101495[] = {p_50137, Value(0.0), Value(y_50143), Value(7.9), Value(9.1), f7208(({ Value t101496 = get(v_50138, NM(24), SITE(66537)); (num(t101496) / num(get(v_50138, NM(250), SITE(66538)))); })), f7208(1.0), TX(6450)}; call(G.wedge_208, undefined, t101495, uint32_t(8)); });
if ((q2_50145 > 0.004)) {
(void)({ const Value t101497[] = {p_50137, Value(0.0), Value(y_50143), Value(7.9), Value(9.1), f7208(0.0), f7208(q2_50145), (({ Value t101498 = get(v_50138, NM(0), SITE(66539)); less(t101498, get(v_50138, NM(24), SITE(66540)), 1); }) ? TX(5947) : TX(5950))}; call(G.wedge_208, undefined, t101497, uint32_t(8)); });
}
{ double i_50147 = 0.0;
for (; ({ double t101500 = i_50147; (t101500 <= (num(get(v_50138, NM(250), SITE(66541))) / 1000.0)); }); (i_50147 = (i_50147 + 1.0))) {
{
Value g_50148 = f7208(({ double t101501 = (i_50147 * 1000.0); (t101501 / num(get(v_50138, NM(250), SITE(66542)))); })); double C6_50149 = std::cos(num(g_50148)); double s2_50150 = std::sin(num(g_50148));
(void)({ const Value t101502 = p_50137; ({ const Value t101503[] = {TX(1611), Value(0.28), Value((C6_50149 * 7.8)), Value((y_50143 + (s2_50150 * 7.8))), Value((C6_50149 * 9.2)), Value((y_50143 + (s2_50150 * 9.2)))}; invoke(t101502, NM(49), SITE(66543), t101503, uint32_t(6)); }); });
(void)({ const Value t101504 = p_50137; ({ const Value t101505[] = {Value(i_50147), Value((C6_50149 * 6.7)), Value((y_50143 + (s2_50150 * 6.7))), Value(1.05), (({ double t101506 = (i_50147 * 1000.0); less(Value(t101506), get(v_50138, NM(24), SITE(66544)), 3); }) ? TX(5369) : TX(3839)), G.LEAN_194}; invoke(t101504, NM(2506), SITE(66545), t101505, uint32_t(6)); }); });
}
} }
(void)({ const Value t101507 = p_50137; ({ const Value t101508[] = {get(v_50138, NM(38), SITE(66546)), Value(0.0), Value((y_50143 - 0.2)), Value(5.4), TX(5905), made(SHAPE(1185), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t101507, NM(2506), SITE(66547), t101508, uint32_t(6)); }); });
(void)({ const Value t101509 = p_50137; ({ const Value t101510[] = {get(v_50138, NM(940), SITE(66548)), Value(19.0), Value((-2.6)), Value(4.0), TX(5938), G.LEAN_194}; invoke(t101509, NM(2506), SITE(66549), t101510, uint32_t(6)); }); });
(void)({ const Value t101511 = p_50137; ({ const Value t101512[] = {get(G.U_21, NM(145), SITE(66550)), Value(19.0), Value(1.6), Value(1.15), TX(6448)}; invoke(t101511, NM(2624), SITE(66551), t101512, uint32_t(5)); }); });
(void)({ const Value t101513[] = {p_50137, v_50138, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6449), TX(6447), Value(3.1)}; call(G.TEMPS_207, undefined, t101513, uint32_t(8)); });
(void)({ const Value t101514 = D10_50141; ({ const Value t101515[] = {p_50137, TX(5180), Value(19.0), Value(5.4), Value(1.25), TX(6448)}; invoke(t101514, NM(1077), SITE(66552), t101515, uint32_t(6)); }); });
return undefined;
}
// typeAt 9636
Value w7448(const Call& c) { (void)c;     Value w_51335 = c[0]; Value X_51336 = c[1]; 
Value c2_51337 = (truthy(get(w_51335, NM(117), SITE(68924))) ? ({ const Value t104200 = w_51335; ({ const Value t104201[] = {X_51336}; invoke(t104200, NM(117), SITE(68923), t104201, uint32_t(1)); }); }) : null);
return (truthy(c2_51337) ? get(c2_51337, NM(119), SITE(68925)) : TX(2));
}
// wearAt 9731
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value w_51382 = c[0]; Value X_51383 = c[1]; 
Value t_51384 = ({ const Value t104259[] = {w_51382, X_51383}; call(G.typeAt_336, undefined, t104259, uint32_t(2)); }); Value k_51385 = ({ const Value t104260[] = {get(get(w_51382, NM(79), SITE(68947)), NM(50), SITE(68948)), t_51384}; call(G.peopleOf_332, undefined, t104260, uint32_t(2)); }); Value c2_51386 = element(G.CITY_356, t_51384);
Value n3_51387 = (truthy(({ const Value t104263 = c2_51386; !truthy(t104263) ? t104263 : ({ const Value t104261 = c2_51386; ({ const Value t104262[] = {k_51385}; invoke(t104261, NM(379), SITE(68949), t104262, uint32_t(1)); }); }); })) ? c2_51386 : k_51385);
return (truthy(element(G.WEAR_354, n3_51387)) ? n3_51387 : TX(2));
}
// clear 9892
Value w7483(const Call& c) { (void)c;     Value l_51422 = c[0]; Value X_51423 = c[1]; Value r_51424 = c[2]; 
return Value(!truthy(({ const Value t104307 = l_51422; ({ const Value t104308[] = {Value(function(w7484, "", 1, {X_51423, r_51424}, 2))}; invoke(t104307, NM(56), SITE(69019), t104308, uint32_t(1)); }); })));
}
// source 10247
Value w7505(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51475 = c[0]; Value x_51476 = c[1]; Value y_51477 = c[2]; Value dx_51478 = c[3]; Value dy_51479 = c[4]; Value r0_51480 = c[5]; Value r12_51481 = c[6]; Value col_51482 = c[7]; Value a2_51483 = c[8]; 
if (!truthy(G.list_407)) {
return Value(false);
}
Value M7_51484 = ({ const Value t104406 = c2_51475; invoke(t104406, NM(245), SITE(69089), nullptr, uint32_t(0)); }); double k_51485 = ({ Value t104407 = get(M7_51484, NM(125), SITE(69090)); Jhypot(num(t104407), num(get(M7_51484, NM(126), SITE(69091)))); });
(void)(G.last_408 = null);
(void)({ const Value t104408 = G.list_407; ({ const Value t104409[] = {listed({({ double t104411 = ({ double t104410 = (num(get(M7_51484, NM(125), SITE(69092))) * num(x_51476)); (t104410 + (num(get(M7_51484, NM(159), SITE(69093))) * num(y_51477))); }); add(Value(t104411), get(M7_51484, NM(246), SITE(69094))); }), ({ double t104413 = ({ double t104412 = (num(get(M7_51484, NM(126), SITE(69095))) * num(x_51476)); (t104412 + (num(get(M7_51484, NM(247), SITE(69096))) * num(y_51477))); }); add(Value(t104413), get(M7_51484, NM(201), SITE(69097))); }), Value(({ double t104414 = (num(get(M7_51484, NM(125), SITE(69098))) * num(dx_51478)); (t104414 + (num(get(M7_51484, NM(159), SITE(69099))) * num(dy_51479))); })), Value(({ double t104415 = (num(get(M7_51484, NM(126), SITE(69100))) * num(dx_51478)); (t104415 + (num(get(M7_51484, NM(247), SITE(69101))) * num(dy_51479))); })), Value((num(r0_51480) * k_51485)), Value((num(r12_51481) * k_51485)), col_51482, Value((num(a2_51483) * num(get(c2_51475, NM(30), SITE(69102)))))})}; invoke(t104408, NM(2), SITE(69103), t104409, uint32_t(1)); }); });
return Value(true);
}
// flush 11530
Value w7542(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_487) {
{
(void)(G.held_487 = false);
(void)({ const Value t104624 = get(G.P2_471, NM(185), SITE(69215)); ({ const Value t104625[] = {G.c_473, G.px_490, G.py_491}; invoke(t104624, NM(236), SITE(69216), t104625, uint32_t(3)); }); });
(void)(G.ax_488 = G.px_490);
(void)(G.ay_489 = G.py_491);
}
}
return undefined;
}
// blackfarm 12517
Value w7617(const Call& c) { Globals& G = *now_; (void)c;     Value K_52001 = c[0]; Value i_52002 = c[1]; Value T5_52003 = c[2]; 
const Value t105376 = T5_52003; needObject(t105376); Value r_52004 = get(t105376, NM(157), SITE(69797)); double m3_52005 = (num(get(T5_52003, NM(264), SITE(69798))) * 1.05); double dir_52006 = (less(({ const Value t105377[] = {Value(1.0)}; call(r_52004, undefined, t105377, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_52007 = ({ const Value t105378[] = {K_52001, get(T5_52003, NM(113), SITE(69799)), add(get(T5_52003, NM(8), SITE(69800)), Value(1.0)), Value(m3_52005), get(T5_52003, NM(49), SITE(69801)), Value(dir_52006)}; call(G.pen_530, undefined, t105378, uint32_t(6)); }); Value wood4_52008 = ({ const Value t105379 = T5_52003; ({ const Value t105380[] = {({ Value t105382 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t105382, double(i32((num(({ const Value t105381[] = {Value(2.0)}; call(r_52004, undefined, t105381, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105379, NM(269), SITE(69802), t105380, uint32_t(1)); }); }); Value roof5_52009 = (less(get(K_52001, NM(357), SITE(69805)), Value(0.4), 1) ? ({ const Value t105383 = T5_52003; ({ const Value t105384[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105383, NM(269), SITE(69803), t105384, uint32_t(1)); }); }) : ({ const Value t105385 = T5_52003; ({ const Value t105386[] = {({ Value t105388 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t105388, double(i32((num(({ const Value t105387[] = {Value(3.0)}; call(r_52004, undefined, t105387, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105385, NM(269), SITE(69804), t105386, uint32_t(1)); }); })); double w_52010 = 24.0; Value white2_52011 = ({ const Value t105389 = T5_52003; ({ const Value t105390[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t105389, NM(269), SITE(69806), t105390, uint32_t(1)); }); });
(void)({ const double t105391 = ((m3_52005 > 2.5) ? 1.0 : 0.8); set(get(K_52001, NM(159), SITE(69807)), NM(182), Value(t105391), SITE(69808)); t105391; });
(void)({ const Value t105392 = P15_52007; ({ const Value t105393[] = {Value(0.0), Value((-0.5)), Value(w_52010), Value(2.8), white2_52011}; invoke(t105392, NM(112), SITE(69809), t105393, uint32_t(5)); }); });
(void)({ const Value t105394 = P15_52007; ({ const Value t105395[] = {Value(0.0), Value(2.3), Value(w_52010), Value(5.4), wood4_52008}; invoke(t105394, NM(112), SITE(69810), t105395, uint32_t(5)); }); });
if ((m3_52005 > 1.4)) {
{
{ double f3_52012 = 0.0;
for (; (f3_52012 < 2.0); (f3_52012 = (f3_52012 + 1.0))) {
{ double e_52013 = 0.0;
for (; (e_52013 < 4.0); (e_52013 = (e_52013 + 1.0))) {
{ double q2_52014 = 0.0;
for (; (q2_52014 < 2.0); (q2_52014 = (q2_52014 + 1.0))) {
(void)({ const Value t105399 = P15_52007; ({ const Value t105400[] = {Value(({ double t105401 = (1.5 + (e_52013 * 3.1)); (t105401 + (q2_52014 * 1.05)); })), Value((3.0 + (f3_52012 * 2.6))), Value(0.85), Value(1.0), ({ const Value t105402[] = {K_52001, ({ const Value t105403[] = {get(i_52002, NM(136), SITE(69811)), Value(f3_52012), Value(e_52013)}; call(G.hash_259, undefined, t105403, uint32_t(3)); })}; call(G.pane_531, undefined, t105402, uint32_t(2)); }), Value((m3_52005 > 3.0))}; invoke(t105399, NM(112), SITE(69812), t105400, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t105404 = P15_52007; ({ const Value t105405[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t105406 = T5_52003; ({ const Value t105407[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t105406, NM(269), SITE(69813), t105407, uint32_t(1)); }); })}; invoke(t105404, NM(112), SITE(69814), t105405, uint32_t(5)); }); });
if ((less(get(K_52001, NM(357), SITE(69815)), Value(0.3), 0) && less(get(get(K_52001, NM(191), SITE(69816)), NM(292), SITE(69817)), Value(0.1), 1))) {
(void)({ const Value t105408 = P15_52007; ({ const Value t105409[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t105410 = T5_52003; ({ const Value t105411[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t105410, NM(269), SITE(69818), t105411, uint32_t(1)); }); }), Value(false)}; invoke(t105408, NM(112), SITE(69819), t105409, uint32_t(6)); }); });
}
{ double e_52015 = 0.0;
for (; (e_52015 < 4.0); (e_52015 = (e_52015 + 1.0))) {
(void)({ const Value t105413 = P15_52007; ({ const Value t105414[] = {Value((1.8 + (e_52015 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t105415[] = {K_52001, ({ const Value t105416[] = {get(i_52002, NM(136), SITE(69820)), Value(7.0), Value(e_52015)}; call(G.hash_259, undefined, t105416, uint32_t(3)); })}; call(G.pane_531, undefined, t105415, uint32_t(2)); }), Value(false)}; invoke(t105413, NM(112), SITE(69821), t105414, uint32_t(6)); }); });
} }
(void)({ const Value t105417 = P15_52007; ({ const Value t105418[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t105419 = T5_52003; ({ const Value t105420[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t105419, NM(269), SITE(69822), t105420, uint32_t(1)); }); })}; invoke(t105417, NM(112), SITE(69823), t105418, uint32_t(5)); }); });
}
}
(void)({ const Value t105421 = P15_52007; ({ const Value t105422[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_52010 - 4.0)), Value(13.6)}), listed({Value((w_52010 + 1.2)), Value(8.6)}), listed({Value((w_52010 + 3.0)), Value(3.4)}), listed({Value((w_52010 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof5_52009}; invoke(t105421, NM(274), SITE(69824), t105422, uint32_t(2)); }); });
if ((m3_52005 > 1.6)) {
(void)({ const Value t105423 = P15_52007; ({ const Value t105424[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_52010 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_52010 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_52010 - 1.8)), Value(11.6)})})}), ({ const Value t105425 = K_52001; ({ const Value t105426[] = {({ const Value t105427 = K_52001; ({ const Value t105428[] = {get(get(K_52001, NM(191), SITE(69825)), NM(79), SITE(69826)), G.BLACK4_528, Value(0.4)}; invoke(t105427, NM(263), SITE(69827), t105428, uint32_t(3)); }); }), Value(0.28)}; invoke(t105425, NM(262), SITE(69828), t105426, uint32_t(2)); }); }), Value(0.6)}; invoke(t105423, NM(275), SITE(69829), t105424, uint32_t(3)); }); });
}
(void)({ const Value t105429 = P15_52007; ({ const Value t105430[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t105431 = T5_52003; ({ const Value t105432[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t105431, NM(269), SITE(69830), t105432, uint32_t(1)); }); })}; invoke(t105429, NM(112), SITE(69831), t105430, uint32_t(5)); }); });
if (less(({ const Value t105433[] = {Value(5.0)}; call(r_52004, undefined, t105433, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t105434 = P15_52007; ({ const Value t105435[] = {Value((w_52010 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_52008}; invoke(t105434, NM(112), SITE(69832), t105435, uint32_t(5)); }); });
(void)({ const Value t105436 = P15_52007; ({ const Value t105437[] = {listed({listed({Value((w_52010 + 5.0)), Value(2.8)}), listed({Value((w_52010 + 8.5)), Value(5.4)}), listed({Value((w_52010 + 12.0)), Value(2.8)})}), roof5_52009}; invoke(t105436, NM(274), SITE(69833), t105437, uint32_t(2)); }); });
}
}
if (less(({ const Value t105438[] = {Value(6.0)}; call(r_52004, undefined, t105438, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_52016 = 0.0;
for (; (e_52016 < 3.0); (e_52016 = (e_52016 + 1.0))) {
(void)({ const Value t105440 = get(K_52001, NM(159), SITE(69834)); ({ const Value t105441[] = {({ const Value t105442 = P15_52007; ({ const Value t105443[] = {Value(((-7.0) + (e_52016 * 1.5)))}; invoke(t105442, NM(113), SITE(69835), t105443, uint32_t(1)); }); }), ({ const Value t105444 = P15_52007; ({ const Value t105445[] = {Value(1.1)}; invoke(t105444, NM(270), SITE(69836), t105445, uint32_t(1)); }); }), Value((m3_52005 * 1.3)), Value((m3_52005 * 1.1))}; invoke(t105440, NM(46), SITE(69837), t105441, uint32_t(4)); }); });
} }
}
return undefined;
}
// onion 12959
Value w7660(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52281 = c[0]; Value a2_52282 = c[1]; Value b_52283 = c[2]; Value w_52284 = c[3]; Value q2_52285 = c[4]; 
Value u_52286 = add(a2_52282, Value((num(w_52284) / 2.0))); Value l_52287 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_52288 = (num(w_52284) / 8.0);
(void)({ const Value t105983 = P15_52281; ({ const Value t105984[] = {({ Arr* t105985 = array(2); spread(t105985, ({ const Value t105986 = l_52287; ({ const Value t105987[] = {Value(function(w7661, "", 1, {u_52286, w_52284, b_52283, Value(k_52288)}, 2))}; invoke(t105986, NM(16), SITE(70226), t105987, uint32_t(1)); }); })); spread(t105985, ({ const Value t105990 = ({ const Value t105988 = l_52287; ({ const Value t105989[] = {Value(function(w7662, "", 1, {u_52286, w_52284, b_52283, Value(k_52288)}, 2))}; invoke(t105988, NM(16), SITE(70227), t105989, uint32_t(1)); }); }); invoke(t105990, NM(221), SITE(70228), nullptr, uint32_t(0)); })); Value{t105985}; }), ({ const Value t105991 = P15_52281; ({ const Value t105992[] = {q2_52285}; invoke(t105991, NM(278), SITE(70229), t105992, uint32_t(1)); }); })}; invoke(t105983, NM(274), SITE(70230), t105984, uint32_t(2)); }); });
(void)({ const Value t105993[] = {P15_52281, u_52286, add(b_52283, Value(((7.4 * k_52288) * 1.5))), Value(2.6)}; call(G.cross_557, undefined, t105993, uint32_t(4)); });
return undefined;
}
// age2 13209
Value f7682(Value k2_52394, Value used_52381) { 
return ({ const Value t106376 = used_52381; ({ const Value t106377[] = {k2_52394}; invoke(t106376, NM(1074), SITE(70400), t106377, uint32_t(1)); }); });
}
// oldmarket 13771
Value w7734(const Call& c) { Globals& G = *now_; (void)c;     Value K_52727 = c[0]; Value i_52728 = c[1]; Value T5_52729 = c[2]; 
Value P15_52730 = f139(K_52727, T5_52729, undefined); Value doy_52731 = ({ const Value t107195[] = {K_52727}; call(G.doyOf_467, undefined, t107195, uint32_t(1)); });
double a2_52732 = (-31.0);
{ double e_52736 = 0.0;
for (; (e_52736 < 8.0); (e_52736 = (e_52736 + 1.0))) {
{
double w_52737 = (6.6 + (2.0 * num(({ const Value t107197[] = {get(i_52728, NM(136), SITE(70921)), Value(e_52736), Value(1.0)}; call(G.hash_259, undefined, t107197, uint32_t(3)); }))));
(void)({ double t107202 = a2_52732; double t107203 = (14.0 + (4.5 * num(({ const Value t107198[] = {get(i_52728, NM(136), SITE(70922)), Value(e_52736), Value(2.0)}; call(G.hash_259, undefined, t107198, uint32_t(3)); })))); Value t107204 = ({ Value t107200 = G.TINTS_586; element(t107200, Jmod(num(({ double t107199 = (e_52736 * 4.0); add(Value(t107199), get(i_52728, NM(136), SITE(70923))); })), 9.0)); }); double t107205 = double(i32(num(({ Value t107201 = get(i_52728, NM(136), SITE(70924)); add(t107201, Value((e_52736 * 5.0))); }))) & i32(4095.0)); f237(P15_52730, t107202, w_52737, t107203, t107204, t107205, get(P15_52730, NM(264), SITE(70925))); });
(void)({ const Value t107206 = P15_52730; ({ const Value t107207[] = {Value((a2_52732 + 0.5)), Value(0.1), Value((w_52737 - 1.0)), Value(2.7), ({ const Value t107208 = K_52727; ({ const Value t107209[] = {({ const Value t107210 = K_52727; ({ const Value t107211[] = {({ const Value t107212 = get(K_52727, NM(191), SITE(70926)); ({ const Value t107213[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t107212, NM(296), SITE(70927), t107213, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t107214 = get(K_52727, NM(191), SITE(70928)); ({ const Value t107215[] = {Value((0.3 + (0.05 * e_52736))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t107214, NM(131), SITE(70929), t107215, uint32_t(4)); }); }))))}; invoke(t107210, NM(263), SITE(70930), t107211, uint32_t(3)); }); })}; invoke(t107208, NM(262), SITE(70931), t107209, uint32_t(1)); }); })}; invoke(t107206, NM(112), SITE(70932), t107207, uint32_t(5)); }); });
(void)({ const Value t107216 = P15_52730; ({ const Value t107217[] = {Value((a2_52732 + 0.2)), Value(2.7), Value((w_52737 - 0.4)), Value(1.15), ({ Value t107218 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t107218, Jmod(e_52736, 4.0)); })}; invoke(t107216, NM(112), SITE(70933), t107217, uint32_t(5)); }); });
(void)({ const Value t107219 = P15_52730; ({ const Value t107220[] = {({ Value t107222 = listed({TX(6590), TX(6591), TX(6592), TX(6593), TX(179), TX(6594), TX(6595), TX(6596)}); element(t107222, Jmod(num(({ double t107221 = e_52736; add(Value(t107221), get(i_52728, NM(136), SITE(70934))); })), 8.0)); }), Value((a2_52732 + (w_52737 / 2.0))), Value(2.88), Value(1.06)}; invoke(t107219, NM(39), SITE(70935), t107220, uint32_t(4)); }); });
(void)(a2_52732 = (a2_52732 + w_52737));
}
} }
double fz_52733 = (num(get(i_52728, NM(138), SITE(70936))) - 4.0); Value F6_52734 = f139(K_52727, ({ Obj* t107223 = object(4); copyInto(t107223, T5_52729); t107223->put(NM(113), ({ const Value t107224 = K_52727; ({ const Value t107225[] = {add(get(i_52728, NM(78), SITE(70937)), Value(2.0)), Value(fz_52733)}; invoke(t107224, NM(322), SITE(70938), t107225, uint32_t(2)); }); })); t107223->put(NM(8), add(({ const Value t107226 = K_52727; ({ const Value t107227[] = {({ const Value t107228 = get(K_52727, NM(149), SITE(70939)); ({ const Value t107229[] = {get(i_52728, NM(78), SITE(70940))}; invoke(t107228, NM(42), SITE(70941), t107229, uint32_t(1)); }); }), Value(fz_52733)}; invoke(t107226, NM(323), SITE(70942), t107227, uint32_t(2)); }); }), Value(1.0))); t107223->put(NM(264), Value(({ Value t107230 = get(K_52727, NM(201), SITE(70943)); (num(t107230) / num(add(Value(fz_52733), get(K_52727, NM(313), SITE(70944))))); }))); Value{t107223}; }), undefined);
(void)({ const Value t107231 = F6_52734; ({ const Value t107232[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t107231, NM(112), SITE(70945), t107232, uint32_t(5)); }); });
(void)({ const Value t107233 = F6_52734; ({ const Value t107234[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t107233, NM(284), SITE(70946), t107234, uint32_t(5)); }); });
(void)({ const Value t107235 = F6_52734; ({ const Value t107236[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t107235, NM(261), SITE(70947), t107236, uint32_t(4)); }); });
if (less(get(get(K_52727, NM(150), SITE(70948)), NM(134), SITE(70949)), Value(2.0), 1)) {
for (Walk t107237(listed({Value((-1.0)), Value(1.0)})); t107237.next();) { Value d_52738 = t107237.now();
{
(void)({ const Value t107238 = get(F6_52734, NM(159), SITE(70950)); invoke(t107238, NM(179), SITE(70951), nullptr, uint32_t(0)); });
(void)({ const Value t107239 = get(F6_52734, NM(159), SITE(70952)); ({ const Value t107240[] = {({ const Value t107241 = F6_52734; ({ const Value t107242[] = {Value((num(d_52738) * 0.4))}; invoke(t107241, NM(113), SITE(70953), t107242, uint32_t(1)); }); }), ({ const Value t107243 = F6_52734; ({ const Value t107244[] = {Value(3.4)}; invoke(t107243, NM(270), SITE(70954), t107244, uint32_t(1)); }); })}; invoke(t107239, NM(186), SITE(70955), t107240, uint32_t(2)); }); });
(void)({ const Value t107245 = get(F6_52734, NM(159), SITE(70956)); ({ const Value t107246[] = {({ const Value t107247 = F6_52734; ({ const Value t107248[] = {Value((num(d_52738) * 1.6))}; invoke(t107247, NM(113), SITE(70957), t107248, uint32_t(1)); }); }), ({ const Value t107249 = F6_52734; ({ const Value t107250[] = {Value(3.8)}; invoke(t107249, NM(270), SITE(70958), t107250, uint32_t(1)); }); }), ({ const Value t107251 = F6_52734; ({ const Value t107252[] = {Value((num(d_52738) * 1.9))}; invoke(t107251, NM(113), SITE(70959), t107252, uint32_t(1)); }); }), ({ const Value t107253 = F6_52734; ({ const Value t107254[] = {Value(0.9)}; invoke(t107253, NM(270), SITE(70960), t107254, uint32_t(1)); }); })}; invoke(t107245, NM(242), SITE(70961), t107246, uint32_t(4)); }); });
(void)({ Value t107260 = get(F6_52734, NM(159), SITE(70966)); ({ const Value t107259 = ({ const Value t107255 = K_52727; ({ const Value t107256[] = {({ const Value t107257 = K_52727; ({ const Value t107258[] = {get(get(K_52727, NM(191), SITE(70962)), NM(302), SITE(70963)), G.WHITE2_458, Value(0.5)}; invoke(t107257, NM(263), SITE(70964), t107258, uint32_t(3)); }); }), Value(0.7)}; invoke(t107255, NM(262), SITE(70965), t107256, uint32_t(2)); }); }); set(t107260, NM(178), t107259, SITE(70967)); t107259; }); });
(void)({ const double t107261 = 1.1; set(get(F6_52734, NM(159), SITE(70968)), NM(182), Value(t107261), SITE(70969)); t107261; });
(void)({ const Value t107262 = get(F6_52734, NM(159), SITE(70970)); invoke(t107262, NM(183), SITE(70971), nullptr, uint32_t(0)); });
}
}
}
bool mad_52735 = (less(doy_52731, Value(38.0), 1) && less(doy_52731, Value(62.0), 0));
if (mad_52735) {
{ double e_52739 = 0.0;
for (; (e_52739 < 18.0); (e_52739 = (e_52739 + 1.0))) {
{
double u_52740 = ({ double t107264 = (num(get(K_52727, NM(153), SITE(70972))) * 0.8); (t107264 + e_52739); });
(void)({ const Value t107265 = K_52727; ({ const Value t107266[] = {Value(({ double t107267 = (num(get(i_52728, NM(78), SITE(70973))) - 24.0); (t107267 + (e_52739 * 2.8)); })), Value((fz_52733 - (0.6 * Jmod(e_52739, 2.0)))), made(SHAPE(1295), {({ Value t107268 = listed({TX(6597), TX(6598), TX(6599), TX(6600), TX(6601), TX(6602)}); element(t107268, Jmod(e_52739, 6.0)); }), ({ Value t107269 = listed({TX(6599), TX(6597), TX(6598)}); element(t107269, Jmod(e_52739, 3.0)); }), TX(6603), Value((((Jmod(e_52739, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_52739, 3.0) + 1.0))), ({ Value t107270 = listed({TX(6598), TX(6599), TX(6597)}); element(t107270, Jmod((e_52739 + 1.0), 3.0)); }), ((std::sin(u_52740) > 0.0) ? TX(1063) : TX(70)), Value((truthy(double(i32(e_52739) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t107265, NM(156), SITE(70974), t107266, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_52727, NM(150), SITE(70975)), NM(134), SITE(70976)), Value(9.0), 1) && less(get(get(K_52727, NM(150), SITE(70977)), NM(133), SITE(70978)), Value(0.2), 0)) && less(get(get(K_52727, NM(191), SITE(70979)), NM(377), SITE(70980)), Value((-14.0)), 1))) {
{ double e_52741 = 0.0;
for (; (e_52741 < 5.0); (e_52741 = (e_52741 + 1.0))) {
{
Value x_52742 = ({ Value t107272 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t107272, e_52741); }); Value U2_52743 = F6_52734;
(void)({ const Value t107273 = U2_52743; ({ const Value t107274[] = {listed({listed({listed({Value((num(x_52742) - 2.0)), Value(0.0)}), listed({Value((num(x_52742) - 2.0)), Value(2.5)})})}), get(P15_52730, NM(268), SITE(70981)), Value(1.1)}; invoke(t107273, NM(275), SITE(70982), t107274, uint32_t(3)); }); });
(void)({ const Value t107275 = U2_52743; ({ const Value t107276[] = {listed({listed({Value((num(x_52742) - 3.6)), Value(2.2)}), listed({Value((num(x_52742) - 2.0)), Value(3.0)}), listed({Value((num(x_52742) - 0.4)), Value(2.2)})}), ({ Value t107277 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t107277, Jmod(e_52741, 3.0)); })}; invoke(t107275, NM(274), SITE(70983), t107276, uint32_t(2)); }); });
(void)({ const Value t107278 = U2_52743; ({ const Value t107279[] = {Value((num(x_52742) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t107278, NM(112), SITE(70984), t107279, uint32_t(5)); }); });
(void)({ const Value t107280[] = {K_52727, ({ Obj* t107281 = object(2); copyInto(t107281, i_52728); t107281->put(NM(78), add(add(get(i_52728, NM(78), SITE(70985)), Value(2.0)), x_52742)); Value{t107281}; }), Value((fz_52733 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1296), {TX(969), TX(1147), Value(1.0), TX(717)})}), listed({Value((-1.0)), made(SHAPE(1297), {TX(969), TX(1147), Value((-1.0))}), Value(7.0)})})}; call(G.people_592, undefined, t107280, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t107282[] = {K_52727, i_52728, Value(fz_52733), listed({listed({Value((-12.0)), made(SHAPE(1294), {Value(1.0), Value((num(get(K_52727, NM(153), SITE(70986))) * 5.0))})}), listed({Value(8.0), made(SHAPE(578), {TX(70)})}), listed({Value(14.0), made(SHAPE(578), {TX(68)})})})}; call(G.people_592, undefined, t107282, uint32_t(4)); });
}
}
(void)({ const Value t107283 = P15_52730; ({ const Value t107284[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_459, Value(0.28)}; invoke(t107283, NM(288), SITE(70987), t107284, uint32_t(5)); }); });
(void)({ const Value t107285 = P15_52730; ({ const Value t107286[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_459, Value(0.28)}; invoke(t107285, NM(288), SITE(70988), t107286, uint32_t(5)); }); });
return undefined;
}
// function 14011
Value w7776(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107412 = ({ const Value t107410 = G.FLYING_625; ({ const Value t107411[] = {Value(15.7)}; invoke(t107410, NM(202), SITE(71099), t107411, uint32_t(1)); }); }); add(t107412, get(G.FLYING_625, NM(152), SITE(71100))); });
}
// face5 14198
Value f7809(double q2_52963, Value fill_52964, Value c2_52953, Value l_52951) { 
(void)({ const Value t107834 = c2_52953; invoke(t107834, NM(179), SITE(71373), nullptr, uint32_t(0)); });
(void)({ const Value t107835 = l_52951; ({ const Value t107836[] = {Value(function(w7810, "", 2, {c2_52953, Value(q2_52963)}, 2))}; invoke(t107835, NM(21), SITE(71374), t107836, uint32_t(1)); }); });
(void)({ const Value t107837 = c2_52953; invoke(t107837, NM(184), SITE(71375), nullptr, uint32_t(0)); });
(void)({ const Value t107838 = fill_52964; set(c2_52953, NM(27), t107838, SITE(71376)); t107838; });
(void)({ const Value t107839 = c2_52953; invoke(t107839, NM(181), SITE(71377), nullptr, uint32_t(0)); });
return undefined;
}
// function 17169
Value w8014(const Call& c) { (void)c;   const double W9_54379 = num(c.fn->held_()[0]);  Value __54381 = c[0]; Value q2_54382 = c[1]; 
return listed({listed({Value(((-W9_54379) + ((num(q2_54382) * W9_54379) / 11.0))), Value(0.0)}), listed({Value(((-W9_54379) + ((num(q2_54382) * W9_54379) / 11.0))), Value(1.5)})});
}
// tollcastle 17422
Value w8030(const Call& c) { Globals& G = *now_; (void)c;     Value K_54528 = c[0]; Value i_54529 = c[1]; Value T5_54530 = c[2]; 
Value R4_54531 = ({ const Value t112559[] = {K_54528}; call(G.river2_706, undefined, t112559, uint32_t(1)); });
if (!truthy(R4_54531)) {
return undefined;
}
Value P15_54532 = ({ Value t112565 = ({ Obj* t112560 = object(2); copyInto(t112560, T5_54530); t112560->put(NM(8), ({ const Value t112561 = K_54528; ({ const Value t112562[] = {get(R4_54531, NM(448), SITE(74538)), get(i_54529, NM(138), SITE(74539))}; invoke(t112561, NM(323), SITE(74540), t112562, uint32_t(2)); }); })); Value{t112560}; }); f139(K_54528, t112565, made(SHAPE(210), {Value((less(({ const Value t112563 = T5_54530; ({ const Value t112564[] = {Value(1.0)}; invoke(t112563, NM(157), SITE(74541), t112564, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_54533 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t112566 = P15_54532; ({ const Value t112567[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t112566, NM(274), SITE(74542), t112567, uint32_t(2)); }); });
(void)({ const Value t112568 = P15_54532; ({ const Value t112569[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_54533}; invoke(t112568, NM(274), SITE(74543), t112569, uint32_t(2)); }); });
(void)({ const Value t112570 = P15_54532; ({ const Value t112571[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t112572 = P15_54532; ({ const Value t112573[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112572, NM(278), SITE(74544), t112573, uint32_t(1)); }); })}; invoke(t112570, NM(274), SITE(74545), t112571, uint32_t(2)); }); });
for (Walk t112574(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t112574.next();) { Value a2_54534 = t112574.now();
{
(void)({ const Value t112575 = P15_54532; ({ const Value t112576[] = {a2_54534, Value(11.0), Value(3.4), Value(5.0), w_54533}; invoke(t112575, NM(112), SITE(74546), t112576, uint32_t(5)); }); });
(void)({ const Value t112577 = P15_54532; ({ const Value t112578[] = {listed({listed({Value((num(a2_54534) - 0.4)), Value(16.0)}), listed({add(a2_54534, Value(1.7)), Value(20.4)}), listed({add(a2_54534, Value(3.8)), Value(16.0)})}), ({ const Value t112579 = P15_54532; ({ const Value t112580[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112579, NM(278), SITE(74547), t112580, uint32_t(1)); }); })}; invoke(t112577, NM(274), SITE(74548), t112578, uint32_t(2)); }); });
}
}
(void)({ const Value t112581 = P15_54532; ({ const Value t112582[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_54533}; invoke(t112581, NM(112), SITE(74549), t112582, uint32_t(5)); }); });
(void)({ const Value t112583 = P15_54532; ({ const Value t112584[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t112585 = P15_54532; ({ const Value t112586[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112585, NM(278), SITE(74550), t112586, uint32_t(1)); }); })}; invoke(t112583, NM(274), SITE(74551), t112584, uint32_t(2)); }); });
(void)({ const Value t112587 = P15_54532; ({ const Value t112588[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_54529, NM(136), SITE(74552)), made(SHAPE(451), {Value(1.0), Value(0.7)})}; invoke(t112587, NM(283), SITE(74553), t112588, uint32_t(10)); }); });
(void)({ const Value t112589 = P15_54532; ({ const Value t112590[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_54529, NM(136), SITE(74554)), Value(1.0))}; invoke(t112589, NM(283), SITE(74555), t112590, uint32_t(9)); }); });
(void)({ const Value t112591 = P15_54532; ({ const Value t112592[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t112591, NM(281), SITE(74556), t112592, uint32_t(3)); }); });
(void)({ const Value t112593 = P15_54532; ({ const Value t112594[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t112593, NM(281), SITE(74557), t112594, uint32_t(3)); }); });
(void)({ const Value t112595 = P15_54532; ({ const Value t112596[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_54532, NM(268), SITE(74558)), Value(0.8)}; invoke(t112595, NM(275), SITE(74559), t112596, uint32_t(3)); }); });
(void)({ const Value t112597[] = {K_54528, P15_54532, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_470, undefined, t112597, uint32_t(5)); });
return undefined;
}
// port 17757
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value X_54723 = c[0]; Value z_54724 = c[1]; Value base10_54725 = c[2]; Value k_54726 = c[3]; Value sd_54727 = c[4]; Value w_54728 = c[5]; 
Value V4_54729 = get(G.LEVEL2_721, NM(416), SITE(74938)); Value B13_54730 = ({ const Value t113238[] = {w_54728, X_54723}; call(G.far2_542, undefined, t113238, uint32_t(2)); }); Value q2_54731 = ({ const Value t113239[] = {sd_54727, add(Value(1440.0), k_54726), Value((num(X_54723) / ((num(z_54724) * 0.22) + 90.0)))}; call(G.noise_260, undefined, t113239, uint32_t(3)); });
if (less(z_54724, Value(62.0), 0)) {
return Value((num(base10_54725) - 0.8));
}
if (less(z_54724, Value(80.0), 0)) {
return Value(({ Value t113240 = add(V4_54729, Value(2.6)); Jmax(num(t113240), (num(base10_54725) - 5.0)); }));
}
if (((less(z_54724, Value(262.0), 0) && less(z_54724, B13_54730, 0)) || (less(z_54724, Value(300.0), 0) && less(B13_54730, Value(262.0), 1)))) {
return Value((num(V4_54729) - 4.0));
}
if (less(z_54724, Value(1000.0), 0)) {
return ({ Value t113241 = add(V4_54729, Value(5.6)); add(t113241, Value((0.5 * num(q2_54731)))); });
}
return ({ Value t113245 = ({ Value t113244 = add(V4_54729, Value(8.0)); add(t113244, Value(({ double t113243 = (less(z_54724, Value(3000.0), 1) ? 26.0 : 9.0); (t113243 * num(add(Value(0.5), ({ const Value t113242[] = {sd_54727, add(Value(1441.0), k_54726), Value((num(X_54723) / ((num(z_54724) * 0.8) + 300.0)))}; call(G.noise_260, undefined, t113242, uint32_t(3)); })))); }))); }); add(t113245, Value((2.0 * num(q2_54731)))); });
}
// function 17815
Value w8072(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_54792 = c.fn->held_()[0];  Value K_54793 = c[0]; Value l_54794 = c[1]; Value T5_54795 = c[2]; 
const Value t113322 = K_54793; needObject(t113322); Value c2_54796 = get(t113322, NM(159), SITE(74944)); Value css12_54797 = get(t113322, NM(262), SITE(74945)); Value mixc17_54798 = get(t113322, NM(263), SITE(74946)); Value L3_54799 = get(t113322, NM(191), SITE(74947)); const Value t113323 = T5_54795; needObject(t113323); Value m3_54800 = get(t113323, NM(264), SITE(74948)); Value doy_54801 = ({ const Value t113324[] = {K_54793}; call(G.doyOf_467, undefined, t113324, uint32_t(1)); }); double bloom4_54802 = ({ Value t113327 = ({ const Value t113325[] = {doy_54801, Value(108.0), Value(118.0)}; call(G.ease_258, undefined, t113325, uint32_t(3)); }); (num(t113327) * (1.0 - num(({ const Value t113326[] = {doy_54801, Value(134.0), Value(146.0)}; call(G.ease_258, undefined, t113326, uint32_t(3)); })))); }); double leaf4_54803 = ({ Value t113330 = ({ const Value t113328[] = {doy_54801, Value(112.0), Value(140.0)}; call(G.ease_258, undefined, t113328, uint32_t(3)); }); (num(t113330) * (1.0 - num(({ const Value t113329[] = {doy_54801, Value(304.0), Value(324.0)}; call(G.ease_258, undefined, t113329, uint32_t(3)); })))); }); double ripe_54804 = ({ Value t113333 = ({ const Value t113331[] = {doy_54801, Value(232.0), Value(250.0)}; call(G.ease_258, undefined, t113331, uint32_t(3)); }); (num(t113333) * (1.0 - num(({ const Value t113332[] = {doy_54801, Value(284.0), Value(300.0)}; call(G.ease_258, undefined, t113332, uint32_t(3)); })))); }); Value gold2_54805 = ({ const Value t113334[] = {doy_54801, Value(280.0), Value(306.0)}; call(G.ease_258, undefined, t113334, uint32_t(3)); }); bool all6_54806 = less(m3_54800, Value(3.0), 1);
(void)({ const Value t113335 = c2_54796; invoke(t113335, NM(179), SITE(74949), nullptr, uint32_t(0)); });
for (Walk t113336(l_54794); t113336.next();) { Value p_54809 = t113336.now();
{
(void)({ const Value t113337 = c2_54796; ({ const Value t113338[] = {get(p_54809, NM(7), SITE(74950)), get(p_54809, NM(8), SITE(74951))}; invoke(t113337, NM(186), SITE(74952), t113338, uint32_t(2)); }); });
(void)({ const Value t113339 = c2_54796; ({ const Value t113340[] = {get(p_54809, NM(7), SITE(74953)), Value(({ Value t113341 = get(p_54809, NM(8), SITE(74954)); (num(t113341) - (1.3 * num(m3_54800))); }))}; invoke(t113339, NM(185), SITE(74955), t113340, uint32_t(2)); }); });
if (((leaf4_54803 + bloom4_54802) < 0.35)) {
{ double e_54810 = 0.0;
for (; (e_54810 < 6.0); (e_54810 = (e_54810 + 1.0))) {
{
double a2_54811 = ((e_54810 - 2.5) * 0.42); double r_54812 = ((1.2 + (0.45 * num(({ const Value t113343[] = {get(p_54809, NM(140), SITE(74956)), Value(e_54810)}; call(G.hash_259, undefined, t113343, uint32_t(2)); })))) * num(m3_54800));
(void)({ const Value t113344 = c2_54796; ({ const Value t113345[] = {get(p_54809, NM(7), SITE(74957)), Value(({ Value t113346 = get(p_54809, NM(8), SITE(74958)); (num(t113346) - (1.05 * num(m3_54800))); }))}; invoke(t113344, NM(186), SITE(74959), t113345, uint32_t(2)); }); });
(void)({ const Value t113347 = c2_54796; ({ const Value t113348[] = {add(get(p_54809, NM(7), SITE(74960)), Value((std::sin(a2_54811) * r_54812))), Value((({ Value t113349 = get(p_54809, NM(8), SITE(74961)); (num(t113349) - (1.05 * num(m3_54800))); }) - (std::cos(a2_54811) * r_54812)))}; invoke(t113347, NM(185), SITE(74962), t113348, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t113352 = ({ const Value t113350 = T5_54795; ({ const Value t113351[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t113350, NM(181), SITE(74963), t113351, uint32_t(1)); }); }); set(c2_54796, NM(178), t113352, SITE(74964)); t113352; });
(void)({ const double t113353 = Jmax(0.8, (0.1 * num(m3_54800))); set(c2_54796, NM(182), Value(t113353), SITE(74965)); t113353; });
(void)({ const Value t113354 = c2_54796; invoke(t113354, NM(183), SITE(74966), nullptr, uint32_t(0)); });
double full_54807 = Jmax(leaf4_54803, bloom4_54802);
if ((full_54807 > 0.05)) {
{
(void)({ const Value t113355 = c2_54796; invoke(t113355, NM(179), SITE(74967), nullptr, uint32_t(0)); });
for (Walk t113356(l_54794); t113356.next();) { Value p_54813 = t113356.now();
{
Value f3_54814 = ({ Value t113357 = G.FRUIT_727; element(t113357, double(i32((num(get(p_54813, NM(202), SITE(74968))) * 7.0)) | i32(0.0))); }); double k_54815 = (((0.9 + (0.25 * num(get(p_54813, NM(202), SITE(74969))))) * (0.88 + (0.12 * full_54807))) * num(m3_54800));
(void)({ const Value t113358 = f3_54814; ({ const Value t113359[] = {Value(function(w8073, "", 2, {c2_54796, p_54813, Value(k_54815)}, 2))}; invoke(t113358, NM(21), SITE(74970), t113359, uint32_t(1)); }); });
(void)({ const Value t113360 = c2_54796; invoke(t113360, NM(184), SITE(74971), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113371 = ({ const Value t113361[] = {({ const Value t113362[] = {({ const Value t113363 = K_54793; ({ const Value t113364[] = {get(T5_54795, NM(138), SITE(74972)), ({ const Value t113365 = K_54793; ({ const Value t113366[] = {({ const Value t113367 = L3_54799; ({ const Value t113368[] = {({ const Value t113369[] = {({ const Value t113370[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_54805}; call(mixc17_54798, undefined, t113370, uint32_t(3)); }), (equal(kind3_54792, TX(6698)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_54802))}; call(mixc17_54798, undefined, t113369, uint32_t(3)); })}; invoke(t113367, NM(296), SITE(74973), t113368, uint32_t(1)); }); }), Value(0.5)}; invoke(t113365, NM(309), SITE(74974), t113366, uint32_t(2)); }); })}; invoke(t113363, NM(312), SITE(74975), t113364, uint32_t(2)); }); }), get(L3_54799, NM(79), SITE(74976)), Value((0.35 * num(get(L3_54799, NM(223), SITE(74977)))))}; call(mixc17_54798, undefined, t113362, uint32_t(3)); }), Value((0.55 + (0.45 * full_54807)))}; call(css12_54797, undefined, t113361, uint32_t(2)); }); set(c2_54796, NM(27), t113371, SITE(74978)); t113371; });
(void)({ const Value t113372 = c2_54796; invoke(t113372, NM(181), SITE(74979), nullptr, uint32_t(0)); });
(void)({ const Value t113373 = get(T5_54795, NM(268), SITE(74980)); set(c2_54796, NM(178), t113373, SITE(74981)); t113373; });
(void)({ const double t113374 = 0.7; set(c2_54796, NM(182), Value(t113374), SITE(74982)); t113374; });
(void)({ const Value t113375 = c2_54796; invoke(t113375, NM(35), SITE(74983), nullptr, uint32_t(0)); });
(void)({ const Value t113376 = c2_54796; const Value t113378 = get(t113376, NM(30), SITE(74984)); const double t113379 = (num(t113378) * 0.45); set(t113376, NM(30), Value(t113379), SITE(74985)); t113379; });
(void)({ const Value t113380 = c2_54796; invoke(t113380, NM(183), SITE(74986), nullptr, uint32_t(0)); });
(void)({ const Value t113381 = c2_54796; invoke(t113381, NM(40), SITE(74987), nullptr, uint32_t(0)); });
if (less(m3_54800, Value(9.0), 1)) {
for (Walk t113382(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t113382.next();) { const Value t113383 = listOf(t113382.now()); Value col_54819 = element(t113383, 0.0); Value k_54820 = element(t113383, 1.0);
{
(void)({ const Value t113384 = c2_54796; invoke(t113384, NM(179), SITE(74988), nullptr, uint32_t(0)); });
for (Walk t113385(l_54794); t113385.next();) { Value p_54821 = t113385.now();
{ double e_54822 = 0.0;
for (; (e_54822 < 9.0); (e_54822 = (e_54822 + 1.0))) {
{
double u_54823 = ({ Value t113389 = ({ const Value t113387[] = {Value(({ double t113388 = (num(get(p_54821, NM(140), SITE(74989))) * 17.0); (t113388 + e_54822); })), get(T5_54795, NM(265), SITE(74990)), Value((num(k_54820) * 50.0))}; call(G.hash_259, undefined, t113387, uint32_t(3)); }); (num(t113389) * G.TAU7_457); }); double v_54824 = ((std::sqrt(num(({ const Value t113390[] = {Value(({ double t113391 = (num(get(p_54821, NM(140), SITE(74991))) * 17.0); (t113391 + e_54822); })), get(T5_54795, NM(265), SITE(74992)), Value(((num(k_54820) * 50.0) + 1.0))}; call(G.hash_259, undefined, t113390, uint32_t(3)); }))) * 0.68) * num(m3_54800)); Value x_54825 = add(get(p_54821, NM(7), SITE(74993)), Value((std::cos(u_54823) * v_54824))); double y_54826 = (({ Value t113392 = get(p_54821, NM(8), SITE(74994)); (num(t113392) - (1.95 * num(m3_54800))); }) + ((std::sin(u_54823) * v_54824) * 1.25)); double w_54827 = ((0.13 + (0.12 * num(({ const Value t113393[] = {get(p_54821, NM(140), SITE(74995)), Value(e_54822)}; call(G.hash_259, undefined, t113393, uint32_t(2)); })))) * num(m3_54800));
(void)({ const Value t113394 = c2_54796; ({ const Value t113395[] = {Value((num(x_54825) - w_54827)), Value(y_54826)}; invoke(t113394, NM(186), SITE(74996), t113395, uint32_t(2)); }); });
(void)({ const Value t113396 = c2_54796; ({ const Value t113397[] = {x_54825, Value((y_54826 - (w_54827 * 1.1))), add(x_54825, Value(w_54827)), Value((y_54826 + (w_54827 * 0.1)))}; invoke(t113396, NM(242), SITE(74997), t113397, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t113401 = ({ const Value t113398[] = {({ const Value t113399 = get(K_54793, NM(191), SITE(74998)); ({ const Value t113400[] = {col_54819}; invoke(t113399, NM(296), SITE(74999), t113400, uint32_t(1)); }); }), Value(((num(k_54820) * full_54807) * (1.0 - (0.6 * bloom4_54802))))}; call(css12_54797, undefined, t113398, uint32_t(2)); }); set(c2_54796, NM(178), t113401, SITE(75000)); t113401; });
(void)({ const double t113402 = Jmax(0.8, (0.06 * num(m3_54800))); set(c2_54796, NM(182), Value(t113402), SITE(75001)); t113402; });
(void)({ const Value t113403 = c2_54796; invoke(t113403, NM(183), SITE(75002), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t113404 = (equal(kind3_54792, TX(6698)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f8074((all6_54806 ? 12.0 : 4.0), t113404, Jmax(1.0, (0.17 * num(m3_54800))), (0.9 * bloom4_54802), c2_54796, l_54794, T5_54795, m3_54800, css12_54797, mixc17_54798, K_54793, L3_54799); });
if (!equal(kind3_54792, TX(6698))) {
(void)({ Value t113405 = listed({Value(196.0), Value(52.0), Value(42.0)}); f8074((all6_54806 ? 11.0 : 4.0), t113405, Jmax(1.1, (0.16 * num(m3_54800))), (0.95 * ripe_54804), c2_54796, l_54794, T5_54795, m3_54800, css12_54797, mixc17_54798, K_54793, L3_54799); });
}
return undefined;
}
// function 18120
Value w8108(const Call& c) { (void)c;     Value R4_55025 = c[0]; 
return Value((truthy(get(R4_55025, NM(401), SITE(75333))) ? 1.0 : 0.0));
}
// lookout 19645
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value K_55541 = c[0]; Value q2_55542 = c[1]; Value T5_55543 = c[2]; 
Value P15_55544 = f139(K_55541, T5_55543, undefined);
(void)({ const Value t115033 = P15_55544; ({ const Value t115034[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t115033, NM(275), SITE(76088), t115034, uint32_t(3)); }); });
(void)({ const Value t115035 = P15_55544; ({ const Value t115036[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t115035, NM(112), SITE(76089), t115036, uint32_t(5)); }); });
(void)({ const Value t115037 = P15_55544; ({ const Value t115038[] = {({ Arr* t115039 = array(2); t115039->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t115039, ({ const Value t115040 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t115041[] = {Value(function(w8218, "", 1, {}, 2))}; invoke(t115040, NM(16), SITE(76090), t115041, uint32_t(1)); }); })); Value{t115039}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t115037, NM(275), SITE(76091), t115038, uint32_t(3)); }); });
(void)({ const Value t115042 = P15_55544; ({ const Value t115043[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t115042, NM(275), SITE(76092), t115043, uint32_t(3)); }); });
if (truthy(({ const Value t115044[] = {K_55541}; call(G.out_779, undefined, t115044, uint32_t(1)); }))) {
{ double e_55546 = 0.0;
for (; (e_55546 < 3.0); (e_55546 = (e_55546 + 1.0))) {
{
const Value t115049 = listOf(({ const Value t115046 = T5_55543; ({ const Value t115047[] = {Value(({ double t115048 = (num(get(q2_55542, NM(78), SITE(76093))) - 2.0); (t115048 + (e_55546 * 1.7)); }))}; invoke(t115046, NM(54), SITE(76094), t115047, uint32_t(1)); }); })); Value x_55547 = element(t115049, 0.0); Value y_55548 = element(t115049, 1.0);
(void)({ const Value t115050 = K_55541; ({ const Value t115051[] = {get(P15_55544, NM(159), SITE(76095)), x_55547, Value((num(y_55548) - (2.9 * num(get(T5_55543, NM(264), SITE(76096)))))), get(T5_55543, NM(264), SITE(76097)), ({ Obj* t115052 = object(8); copyInto(t115052, ({ const Value t115053 = K_55541; ({ const Value t115054[] = {({ Value t115055 = get(q2_55542, NM(140), SITE(76098)); add(t115055, Value(e_55546)); })}; invoke(t115053, NM(378), SITE(76099), t115054, uint32_t(1)); }); })); t115052->put(NM(91), ({ const Value t115056 = T5_55543; ({ const Value t115057[] = {({ Value t115058 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t115058, e_55546); })}; invoke(t115056, NM(181), SITE(76100), t115057, uint32_t(1)); }); })); t115052->put(NM(97), ({ const Value t115059 = T5_55543; ({ const Value t115060[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t115059, NM(181), SITE(76101), t115060, uint32_t(1)); }); })); t115052->put(NM(89), ({ const Value t115061 = T5_55543; ({ const Value t115062[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t115061, NM(181), SITE(76102), t115062, uint32_t(1)); }); })); t115052->put(NM(58), ((e_55546 == 1.0) ? TX(718) : ({ 0.0; undefined; }))); t115052->put(NM(144), Value((truthy(double(i32(e_55546) & i32(1.0))) ? 1.0 : (-1.0)))); t115052->put(NM(49), get(T5_55543, NM(268), SITE(76103))); t115052->put(NM(153), get(K_55541, NM(153), SITE(76104))); Value{t115052}; })}; invoke(t115050, NM(1520), SITE(76105), t115051, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t115063 = P15_55544; ({ const Value t115064[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t115063, NM(112), SITE(76106), t115064, uint32_t(5)); }); });
(void)({ const Value t115065 = P15_55544; ({ const Value t115066[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_55544, NM(268), SITE(76107)), Value(1.0)}; invoke(t115065, NM(275), SITE(76108), t115066, uint32_t(3)); }); });
return undefined;
}
// boars 19845
Value w8233(const Call& c) { (void)c;     Value K_55656 = c[0]; Value q2_55657 = c[1]; Value T5_55658 = c[2]; 
(void)({ const Value t115440 = K_55656; ({ const Value t115441[] = {q2_55657, TX(1915), made(SHAPE(1286), {Value((4.0 + double(i32((num(({ const Value t115442 = T5_55658; ({ const Value t115443[] = {Value(1.0)}; invoke(t115442, NM(157), SITE(76349), t115443, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(728)}), listed({TX(6762)}), listed({TX(6763)})})})}; invoke(t115440, NM(1482), SITE(76350), t115441, uint32_t(3)); }); });
return undefined;
}
// function 19894
Value w8238(const Call& c) { Globals& G = *now_; (void)c;   const Value i_55676 = c.fn->held_()[0];  Value doy_55677 = c[0]; 
double on13_55678 = ({ Value t115503 = ({ const Value t115501[] = {doy_55677, Value(208.0), Value(224.0)}; call(G.ease_258, undefined, t115501, uint32_t(3)); }); (num(t115503) * (1.0 - num(({ const Value t115502[] = {doy_55677, Value(248.0), Value(266.0)}; call(G.ease_258, undefined, t115502, uint32_t(3)); })))); }); Value late3_55679 = ({ const Value t115504[] = {doy_55677, Value(250.0), Value(280.0)}; call(G.ease_258, undefined, t115504, uint32_t(3)); }); Value a2_55680 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_55676); Value b_55681 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_55676); Value g_55682 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t115505 = a2_55680; ({ const Value t115506[] = {Value(function(w8239, "", 2, {g_55682, late3_55679, b_55681, Value(on13_55678)}, 2))}; invoke(t115505, NM(16), SITE(76385), t115506, uint32_t(1)); }); });
}
// secs 21098
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value m3_55819 = c[0]; Value a2_55820 = c[1]; Value top3_55821 = c[2]; Value fast_55822 = c[3]; 
return Value(({ double t115682 = ((2.19 * num(m3_55819)) / num(top3_55821)); double t115683 = std::sqrt(((7.52 * num(m3_55819)) / num(a2_55820))); double t115684 = Jcbrt((({ double t115679 = (52.5 * num(m3_55819)); (t115679 / G.G3_835); }) / num(fast_55822))); Jmax(Jmax(Jmax(Jmax(0.3, t115682), t115683), t115684), std::sqrt(std::sqrt(({ double t115681 = (({ double t115680 = (840.0 * num(m3_55819)); (t115680 / G.G3_835); }) / num(fast_55822)); (t115681 / G.SOFT2_840); })))); }));
}
// hashOf 21939
Value w8330(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55985 = c[0]; Value b_55986 = c[1]; 
return ({ const Value t115936[] = {Value(double(i32(num(a2_55985)) | i32(0.0))), Value(47.0), b_55986}; call(G.hash_259, undefined, t115936, uint32_t(3)); });
}
// in 23243
Value w8403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56196 = c[0]; Value b_56197 = c[1]; 
return add(a2_56196, Value(({ double t116486 = (num(b_56197) - num(a2_56196)); (t116486 * num(({ const Value t116485 = self; invoke(t116485, NM(1305), SITE(77031), nullptr, uint32_t(0)); }))); })));
}
// comes 25683
Value w8638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57473 = c[0]; Value secs2_57474 = c[1]; 
Value E2_57475 = add(({ Value t119962 = ({ const Value t119960 = self; ({ const Value t119961[] = {o_57473}; invoke(t119960, NM(2866), SITE(80611), t119961, uint32_t(1)); }); }); add(t119962, Value((num(get(o_57473, NM(59), SITE(80612))) / 2.0))); }), Value(10.0));
return ({ const Value t119963 = get(self, NM(203), SITE(80613)); ({ const Value t119964[] = {Value(function(w8639, "", 1, {o_57473, secs2_57474, E2_57475}, 2))}; invoke(t119963, NM(56), SITE(80614), t119964, uint32_t(1)); }); });
}
// downdog 27096
Value w8778(const Call& c) { (void)c;      
return made(SHAPE(1432), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// ready2 30771
Value w8858(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58262 = c[0]; 
if (!truthy(get(q2_58262, NM(1251), SITE(82677)))) {
{
for (Walk t122103(listed({TX(246), TX(617), TX(1494), TX(6841), TX(6842), TX(412)})); t122103.next();) { Value k_58263 = t122103.now();
if (equal(Value(kindOf(element(q2_58262, k_58263))), TX(112))) {
{
if (equal(k_58263, TX(617))) {
{
(void)({ const Value t122104 = element(q2_58262, k_58263); set(q2_58262, NM(885), t122104, SITE(82678)); t122104; });
if (truthy(({ const Value t122106 = ({ const Value t122105 = get(q2_58262, NM(804), SITE(82679)); !truthy(t122105) ? t122105 : get(q2_58262, NM(253), SITE(82680)); }); !truthy(t122106) ? t122106 : get(q2_58262, NM(97), SITE(82681)); }))) {
(void)({ const Value t122108 = ({ const Value t122107[] = {q2_58262}; call(G.reach2_1174, undefined, t122107, uint32_t(1)); }); set(q2_58262, NM(882), t122108, SITE(82682)); t122108; });
}
}
}
if (equal(k_58263, TX(246))) {
(void)({ const Value t122110 = ({ const Value t122109[] = {element(q2_58262, k_58263), get(q2_58262, NM(454), SITE(82683))}; call(G.ridge_1175, undefined, t122109, uint32_t(2)); }); set(q2_58262, NM(576), t122110, SITE(82684)); t122110; });
}
(void)({ const Value t122112 = ({ const Value t122111[] = {element(q2_58262, k_58263)}; call(G.P7_1170, undefined, t122111, uint32_t(1)); }); put(q2_58262, k_58263, t122112); t122112; });
}
}
}
(void)({ const bool t122113 = true; set(q2_58262, NM(1251), Value(t122113), SITE(82685)); t122113; });
}
}
return q2_58262;
}
// own3 31042
Value w8867(const Call& c) { (void)c;     Value o_58304 = c[0]; 
Value q2_58305 = glue({({ const Value t122197 = get(o_58304, NM(50), SITE(82745)); !t122197.none() ? t122197 : TX(2); }), get(o_58304, NM(91), SITE(82746)), get(o_58304, NM(97), SITE(82747)), get(o_58304, NM(89), SITE(82748))});
double h4_58306 = 7.0;
{ double i_58307 = 0.0;
for (; ({ double t122199 = i_58307; less(Value(t122199), lengthOf(q2_58305, SITE(82749)), 0); }); (i_58307 = (i_58307 + 1.0))) {
(void)(h4_58306 = double(i32(num(({ double t122202 = (h4_58306 * 31.0); add(Value(t122202), ({ const Value t122200 = q2_58305; ({ const Value t122201[] = {Value(i_58307)}; invoke(t122200, NM(171), SITE(82750), t122201, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_58306) >> (u32(0.0) & 31)), 997.0));
}
// function 31391
Value w8916(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_58514 = c.fn->held_()[0]; const Value side7_58515 = c.fn->held_()[1];   
return ({ const Value t122602 = self; ({ const Value t122603[] = {Value(((std::floor((num(s2_58514) / 10.0)) * 10.0) + 5.0)), side7_58515}; invoke(t122602, NM(2892), SITE(83037), t122603, uint32_t(2)); }); });
}
// neon 32520
Value f9015(Value x_58927, Value l_58928, Value L3_58922, Value B13_58919) { 
if (less(get(L3_58922, NM(223), SITE(83885)), Value(0.05), 1)) {
(void)({ const Value t123926 = B13_58919; ({ const Value t123927[] = {l_58928, Value(Jmax(1.4, (0.1 * num(get(B13_58919, NM(264), SITE(83886)))))), get(L3_58922, NM(223), SITE(83887)), x_58927}; invoke(t123926, NM(275), SITE(83888), t123927, uint32_t(4)); }); });
}
return undefined;
}
// shop 33101
Value w9048(const Call& c) { (void)c;     Value K_59078 = c[0]; Value i_59079 = c[1]; Value B13_59080 = c[2]; Value T5_59081 = c[3]; 
(void)({ const Value t124355 = B13_59080; ({ const Value t124356[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t124357 = T5_59081; ({ const Value t124358[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t124357, NM(677), SITE(84098), t124358, uint32_t(1)); }); })}; invoke(t124355, NM(244), SITE(84099), t124356, uint32_t(5)); }); });
(void)({ const Value t124359 = B13_59080; ({ const Value t124360[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t124361 = T5_59081; ({ const Value t124362[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t124361, NM(677), SITE(84100), t124362, uint32_t(1)); }); })}; invoke(t124359, NM(244), SITE(84101), t124360, uint32_t(5)); }); });
(void)({ const Value t124363 = T5_59081; ({ const Value t124364[] = {B13_59080}; invoke(t124363, NM(445), SITE(84102), t124364, uint32_t(1)); }); });
(void)({ const Value t124365 = B13_59080; ({ const Value t124366[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t124367 = T5_59081; ({ const Value t124368[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t124367, NM(677), SITE(84103), t124368, uint32_t(1)); }); })}; invoke(t124365, NM(306), SITE(84104), t124366, uint32_t(2)); }); });
for (Walk t124369(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t124369.next();) { Value x_59082 = t124369.now();
(void)({ const Value t124370 = B13_59080; ({ const Value t124371[] = {Value((num(x_59082) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t124372 = T5_59081; ({ const Value t124373[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t124372, NM(677), SITE(84105), t124373, uint32_t(1)); }); })}; invoke(t124370, NM(244), SITE(84106), t124371, uint32_t(5)); }); });
}
(void)({ const Value t124374 = B13_59080; ({ const Value t124375[] = {TX(6881), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t124376 = K_59078; ({ const Value t124377[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t124376, NM(262), SITE(84107), t124377, uint32_t(2)); }); }), Value(700.0)}; invoke(t124374, NM(39), SITE(84108), t124375, uint32_t(6)); }); });
(void)({ const Value t124378 = B13_59080; ({ const Value t124379[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t124380 = T5_59081; ({ const Value t124381[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t124380, NM(677), SITE(84109), t124381, uint32_t(1)); }); })}; invoke(t124378, NM(244), SITE(84110), t124379, uint32_t(5)); }); });
return undefined;
}
// function 38935
static Sleeper g9254(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59737 = c[0]; 
Value l_59738 = Value(array());
{ double i_59740 = 0.0;
for (; (i_59740 < 4.0); (i_59740 = (i_59740 + 1.0))) {
{
Value a2_59741 = ({ const Value t127806 = S37_59737; ({ const Value t127807[] = {({ const Value t127808 = S37_59737; ({ const Value t127809[] = {TX(766), TX(991), TX(1048), TX(765), TX(40), TX(812)}; invoke(t127808, NM(959), SITE(86852), t127809, uint32_t(6)); }); }), TX(13)}; invoke(t127806, NM(960), SITE(86853), t127807, uint32_t(2)); }); });
(void)({ const Value t127810 = a2_59741; const Value t127812 = get(t127810, NM(7), SITE(86854)); const double t127813 = (num(t127812) - (i_59740 * 0.8)); set(t127810, NM(7), Value(t127813), SITE(86855)); t127813; });
(void)({ const Value t127814 = l_59738; ({ const Value t127815[] = {a2_59741}; invoke(t127814, NM(2), SITE(86856), t127815, uint32_t(1)); }); });
}
} }
Value f3_59739 = ({ const Value t127816 = S37_59737; ({ const Value t127817[] = {({ const Value t127818 = S37_59737; ({ const Value t127819[] = {TX(766), TX(812)}; invoke(t127818, NM(959), SITE(86857), t127819, uint32_t(2)); }); }), TX(13)}; invoke(t127816, NM(960), SITE(86858), t127817, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127820 = S37_59737; ({ Arr* t127821 = array(2); t127821->push(({ const Value t127822 = f3_59739; ({ const Value t127823[] = {add(get(S37_59737, NM(7), SITE(86859)), Value(2.4)), get(S37_59737, NM(138), SITE(86860))}; invoke(t127822, NM(958), SITE(86861), t127823, uint32_t(2)); }); })); spread(t127821, ({ const Value t127824 = l_59738; ({ const Value t127825[] = {Value(function(w9255, "", 2, {S37_59737}, 2))}; invoke(t127824, NM(16), SITE(86862), t127825, uint32_t(1)); }); })); const Value t127821r = invoke(t127820, NM(299), SITE(86863), t127821->a, uint32_t(t127821->n)); keep(t127821); t127821r; }); })});
(void)({ const double t127826 = (-1.0); set(f3_59739, NM(144), Value(t127826), SITE(86864)); t127826; });
(void)({ const Value t127827 = l_59738; ({ const Value t127828[] = {Value(function(w9256, "", 1, {}, 2))}; invoke(t127827, NM(21), SITE(86865), t127828, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127829 = S37_59737; ({ Arr* t127830 = array(2); t127830->push(({ const Value t127831 = f3_59739; ({ const Value t127832[] = {TX(714), Value(5.0), made(SHAPE(119), {TX(718)})}; invoke(t127831, NM(962), SITE(86866), t127832, uint32_t(3)); }); })); spread(t127830, ({ const Value t127833 = l_59738; ({ const Value t127834[] = {Value(function(w9257, "", 1, {S37_59737}, 2))}; invoke(t127833, NM(16), SITE(86867), t127834, uint32_t(1)); }); })); const Value t127830r = invoke(t127829, NM(299), SITE(86868), t127830->a, uint32_t(t127830->n)); keep(t127830); t127830r; }); })});
(void)({ const Value t127835 = S37_59737; ({ const Value t127836[] = {TX(1314), Value((-24.0)), f3_59739}; invoke(t127835, NM(943), SITE(86869), t127836, uint32_t(3)); }); });
if (truthy(({ const Value t127837 = S37_59737; ({ const Value t127838[] = {Value(0.4)}; invoke(t127837, NM(253), SITE(86870), t127838, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127839 = element(l_59738, 0.0); ({ const Value t127840[] = {TX(1120), Value(2.0)}; invoke(t127839, NM(962), SITE(86871), t127840, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127841 = f3_59739; ({ const Value t127842[] = {TX(886), Value(2.0)}; invoke(t127841, NM(962), SITE(86872), t127842, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127843 = f3_59739; ({ const Value t127844[] = {TX(714), Value(3.0), made(SHAPE(119), {TX(718)})}; invoke(t127843, NM(962), SITE(86873), t127844, uint32_t(3)); }); })});
(void)({ const Value t127845 = S37_59737; ({ const Value t127846[] = {TX(1314), Value((-24.0)), f3_59739}; invoke(t127845, NM(943), SITE(86874), t127846, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t127847 = f3_59739; ({ const Value t127848[] = {TX(910), Value(1.6)}; invoke(t127847, NM(962), SITE(86875), t127848, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127849 = S37_59737; ({ Arr* t127850 = array(2); t127850->push(({ const Value t127851 = f3_59739; ({ const Value t127852[] = {Value(1.0)}; invoke(t127851, NM(964), SITE(86876), t127852, uint32_t(1)); }); })); spread(t127850, ({ const Value t127853 = l_59738; ({ const Value t127854[] = {Value(function(w9258, "", 1, {}, 2))}; invoke(t127853, NM(16), SITE(86877), t127854, uint32_t(1)); }); })); const Value t127850r = invoke(t127849, NM(299), SITE(86878), t127850->a, uint32_t(t127850->n)); keep(t127850); t127850r; }); })});
co_return undefined;
}
Value w9254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 40161
Value w9325(const Call& c) { (void)c;   const Value g_59981 = c.fn->held_()[0];   
return Value(f9323(g_59981));
}
// function 40543
Value w9378(const Call& c) { (void)c;     Value S37_60139 = c[0]; 
return get(S37_60139, NM(325), SITE(88126));
}
// one 40724
Value w9424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60311 = c[0]; 
Value P15_60312 = get(self, NM(969), SITE(88485));
return Value(function(w9425, "", 1, {P15_60312, a2_60311}, 2));
}
// hat 41006
Value w9476(const Call& c) { Globals& G = *now_; (void)c;     Value K_60608 = c[0]; Value a2_60609 = c[1]; Value x_60610 = c[2]; Value y_60611 = c[3]; Value m3_60612 = c[4]; Value t_60613 = c[5]; Value line8_60614 = c[6]; 
Value P15_60615 = ({ const Value t130052[] = {K_60608, a2_60609, x_60610, y_60611, m3_60612, line8_60614}; call(G.pen2_1427, undefined, t130052, uint32_t(6)); });
(void)({ const Value t130053 = P15_60615; ({ const Value t130054[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t130055[] = {({ const Value t130056 = get(a2_60609, NM(170), SITE(88720)); truthy(t130056) ? t130056 : TX(460); })}; call(t_60613, undefined, t130055, uint32_t(1)); })}; invoke(t130053, NM(306), SITE(88721), t130054, uint32_t(2)); }); });
return undefined;
}
// smoke 41151
Value w9496(const Call& c) { Globals& G = *now_; (void)c;     Value K_60774 = c[0]; Value a2_60775 = c[1]; Value x_60776 = c[2]; Value y_60777 = c[3]; Value m3_60778 = c[4]; Value t_60779 = c[5]; 
Value P15_60780 = ({ const Value t130320[] = {K_60774, a2_60775, x_60776, y_60777, m3_60778}; call(G.pen2_1427, undefined, t130320, uint32_t(5)); });
(void)({ const Value t130321 = get(K_60774, NM(159), SITE(88852)); invoke(t130321, NM(35), SITE(88853), nullptr, uint32_t(0)); });
{ double i_60781 = 0.0;
for (; (i_60781 < 7.0); (i_60781 = (i_60781 + 1.0))) {
{
Value u_60782 = ({ Value t130323 = get(K_60774, NM(153), SITE(88854)); f61(t130323, 0.3, i_60781, Value(7.0), undefined); });
(void)({ Value t130327 = get(K_60774, NM(159), SITE(88856)); ({ const double t130326 = ({ Value t130325 = ({ const Value t130324 = get(a2_60775, NM(991), SITE(88855)); truthy(t130324) ? t130324 : Value(0.35); }); (num(t130325) * (1.0 - num(u_60782))); }); set(t130327, NM(30), Value(t130326), SITE(88857)); t130326; }); });
(void)({ const Value t130328 = P15_60780; ({ const Value t130329[] = {Value(({ double t130331 = (0.25 * std::sin(({ double t130330 = (num(u_60782) * 5.0); (t130330 + (i_60781 * 2.0)); }))); (t130331 + (num(u_60782) * 0.5)); })), ({ Value t130333 = ({ const Value t130332 = get(a2_60775, NM(202), SITE(88858)); truthy(t130332) ? t130332 : Value(0.9); }); add(t130333, Value((num(u_60782) * 2.0))); }), Value((0.12 + (0.35 * num(u_60782)))), ({ const Value t130334[] = {({ const Value t130335 = get(a2_60775, NM(170), SITE(88859)); truthy(t130335) ? t130335 : TX(456); })}; call(t_60779, undefined, t130334, uint32_t(1)); }), Value(false)}; invoke(t130328, NM(261), SITE(88860), t130329, uint32_t(5)); }); });
}
} }
(void)({ const Value t130336 = get(K_60774, NM(159), SITE(88861)); invoke(t130336, NM(40), SITE(88862), nullptr, uint32_t(0)); });
return undefined;
}
// closePath 42915
Value w9578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t131527; t131527 = ({ const Value t131528 = get(self, NM(595), SITE(89850)); if (t131528.none()) goto L131526; lengthOf(t131528, SITE(89851)); }); L131526: t131527; }))) {
(void)({ const Value t131529 = get(self, NM(595), SITE(89852)); ({ const Value t131530[] = {({ Arr* t131531 = array(1); spread(t131531, element(get(self, NM(595), SITE(89853)), 0.0)); Value{t131531}; })}; invoke(t131529, NM(2), SITE(89854), t131530, uint32_t(1)); }); });
}
return undefined;
}
// function 47591
Value w9680(const Call& c) { (void)c;     Value t_61634 = c[0]; 
return ({ const Value t132318 = regex(TX(1687), ""); ({ const Value t132319[] = {t_61634}; invoke(t132318, NM(230), SITE(90259), t132319, uint32_t(1)); }); });
}
// function 47600
Value w9691(const Call& c) { (void)c;   const double t_61646 = num(c.fn->held_()[0]);  Value q2_61649 = c[0]; 
return ({ const Value t132372 = ({ const Value t132370 = Value(Jround(((num(q2_61649) * 255.0) / t_61646))); ({ const Value t132371[] = {Value(16.0)}; invoke(t132370, NM(1027), SITE(90288), t132371, uint32_t(1)); }); }); ({ const Value t132373[] = {Value(2.0), TX(10)}; invoke(t132372, NM(1028), SITE(90289), t132373, uint32_t(2)); }); });
}
// box 48974
Value w9731(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1790;
}
// hubclock 48998
Value w9755(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1792;
}
// function 49347
Value w9853(const Call& c) { (void)c;   const Value area5_61852 = c.fn->held_()[0]; const Value rubble2_61941 = c.fn->held_()[1]; const Value out10_61843 = c.fn->held_()[2];  Value p_62008 = c[0]; 
return f9827(p_62008, rubble2_61941, made(SHAPE(224), {Value(1.4)}), out10_61843);
}
// function 51515
Value w9999(const Call& c) { (void)c;     Value e_63002 = c[0]; 
return Value(less(element(e_63002, 1.0), Value(0.0), 1));
}
// winter 51936
Value w10024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t135553 = c[0]; if (t135553.undef()) t135553 = get(self, NM(152), SITE(92129)); Value t_63191 = t135553; 
double d_63192 = Jmod(num(({ Value t135554 = get(get(self, NM(149), SITE(92130)), NM(376), SITE(92131)); add(t135554, Value((num(t_63191) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t135559 = ({ const Value t135558 = ({ const Value t135557 = ({ const Value t135556 = get(get(self, NM(79), SITE(92132)), NM(2988), SITE(92133)); !t135556.none() ? t135556 : ({ Value t135555 = G.WINTER_1699; element(t135555, get(get(self, NM(79), SITE(92134)), NM(50), SITE(92135))); }); }); !truthy(t135557) ? t135557 : Value(((d_63192 > 288.0) || (d_63192 < 105.0))); }); truthy(t135558) ? t135558 : Value(equal(get(self, NM(979), SITE(92136)), TX(7106))); }); truthy(t135559) ? t135559 : Value(equal(get(self, NM(979), SITE(92137)), TX(7097))); })) ? 1.0 : 0.0));
}
// band7 53290
Value f10143(Value a2_63854, Value b_63855, Value c2_63830, Value R4_63829) { 
(void)({ const Value t137565 = c2_63830; invoke(t137565, NM(179), SITE(93777), nullptr, uint32_t(0)); });
(void)({ const Value t137566 = R4_63829; ({ const Value t137567[] = {a2_63854}; invoke(t137566, NM(207), SITE(93778), t137567, uint32_t(1)); }); });
(void)({ const Value t137568 = R4_63829; ({ const Value t137569[] = {b_63855}; invoke(t137568, NM(576), SITE(93779), t137569, uint32_t(1)); }); });
(void)({ const Value t137570 = c2_63830; invoke(t137570, NM(184), SITE(93780), nullptr, uint32_t(0)); });
return undefined;
}
// more 53693
Value w10173(const Call& c) { (void)c;   const Value box10_64210 = c.fn->held_()[0]; const Value f3_64211 = c.fn->held_()[1]; const double E2_64216 = num(c.fn->held_()[2]);  Value z_64231 = c[0]; 
return Value(({ double t138173 = ({ double t138171 = f10169(z_64231, box10_64210, E2_64216, f3_64211); (t138171 * f10170(z_64231, box10_64210, E2_64216, f3_64211)); }); (t138173 / ({ double t138172 = (((num(get(box10_64210, NM(4), SITE(94330))) * num(z_64231)) / num(f3_64211)) + 6.0); (t138172 * (((num(get(box10_64210, NM(202), SITE(94331))) * num(z_64231)) / num(f3_64211)) + 4.0)); })); }));
}
// function 54176
Value w10215(const Call& c) { (void)c;   const Value s2_64670 = c.fn->held_()[0]; const Value R4_64671 = c.fn->held_()[1];  Value p2_64673 = c[0]; 
return ({ const Value t138846 = p2_64673; ({ const Value t138847[] = {({ const Value t138848 = get(s2_64670, NM(261), SITE(94809)); !t138848.none() ? t138848 : Value(1.0); }), Value(function(w10216, "", 0, {p2_64673, R4_64671, s2_64670}, 2))}; invoke(t138846, NM(1025), SITE(94810), t138847, uint32_t(2)); }); });
}
// fires 54216
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64687 = c[0]; 
Value i_64688 = ({ const Value t138902[] = {place9_64687}; call(G.engineOf_119, undefined, t138902, uint32_t(1)); });
if (truthy(element(G.OWN5_1762, i_64688))) {
return element(G.OWN5_1762, i_64688);
}
const Value t138904 = listOf(({ const Value t138903 = element(G.ENGINES_1760, i_64688); truthy(t138903) ? t138903 : listed({Value(4.0), TX(1715)}); })); Value n3_64689 = element(t138904, 0.0); Value k_64690 = element(t138904, 1.0);
return ({ const Value t138906 = ({ Value t138905 = G.FIRES_1761; element(t138905, add(k_64690, n3_64689)); }); truthy(t138906) ? t138906 : TX(2); });
}
// function 55171
Value w10343(const Call& c) { Globals& G = *now_; (void)c;     Value m3_65069 = c[0]; 
(void)(G.W3_1833 = m3_65069);
return m3_65069;
}
// function 56533
Value w10404(const Call& c) { Globals& G = *now_; (void)c;     Value r_65408 = c[0]; 
Value o_65409 = Value(array());
{ double i_65410 = 1.0;
for (; ({ double t140564 = i_65410; less(Value(t140564), lengthOf(r_65408, SITE(95802)), 0); }); (void)(i_65410 = (i_65410 + 3.0))) {
(void)({ const Value t140565 = o_65409; ({ const Value t140566[] = {element(r_65408, i_65410), Value(({ Value t140568 = element(r_65408, (i_65410 + 1.0)); (num(t140568) * std::cos(({ Value t140567 = element(r_65408, (i_65410 + 2.0)); (num(t140567) * G.RAD6_1878); }))); })), Value(({ Value t140570 = element(r_65408, (i_65410 + 1.0)); (num(t140570) * std::sin(({ Value t140569 = element(r_65408, (i_65410 + 2.0)); (num(t140569) * G.RAD6_1878); }))); }))}; invoke(t140565, NM(2), SITE(95803), t140566, uint32_t(3)); }); });
} }
return o_65409;
}
// seen2 57642
bool f10465(Value q2_65752, Value tall3_65753, Value tan_65748) { 
double top3_65754 = (-9.0);
{ double p_65755 = 50.0;
for (; ({ double t141377 = p_65755; (t141377 < (num(q2_65752) - 1.0)); }); (void)(p_65755 = (p_65755 * 1.05))) {
(void)(top3_65754 = ({ double t141379 = top3_65754; Jmax(t141379, num(({ const Value t141378[] = {Value(p_65755)}; call(tan_65748, undefined, t141378, uint32_t(1)); }))); }));
} }
return ({ Value t141382 = ({ const Value t141380[] = {q2_65752}; call(tan_65748, undefined, t141380, uint32_t(1)); }); less(t141382, Value(({ double t141381 = top3_65754; (t141381 - ((0.06 * num(tall3_65753)) / num(q2_65752))); })), 3); });
}
// oldfort 63073
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_66312 = c[0]; Value i_66313 = c[1]; Value T5_66314 = c[2]; 
Value P15_66315 = f139(K_66312, T5_66314, made(SHAPE(1329), {({ const Value t142625 = K_66312; ({ const Value t142626[] = {Value(0.7), get(T5_66314, NM(264), SITE(97045))}; invoke(t142625, NM(34), SITE(97046), t142626, uint32_t(2)); }); }), Value((less(({ const Value t142627 = T5_66314; ({ const Value t142628[] = {Value(1.0)}; invoke(t142627, NM(157), SITE(97047), t142628, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_66316 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t142629 = P15_66315; ({ const Value t142630[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_66316}; invoke(t142629, NM(274), SITE(97048), t142630, uint32_t(2)); }); });
if (less(get(K_66312, NM(357), SITE(97049)), Value(0.3), 1)) {
(void)({ const Value t142631[] = {K_66312, P15_66315, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w10550, "", 1, {T5_66314}, 2))}; call(G.cap_689, undefined, t142631, uint32_t(4)); });
}
(void)({ const Value t142632 = P15_66315; ({ const Value t142633[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_66313, NM(136), SITE(97050)), made(SHAPE(1334), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t142632, NM(283), SITE(97051), t142633, uint32_t(10)); }); });
for (Walk t142634(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t142634.next();) { Value a2_66318 = t142634.now();
(void)({ const Value t142635 = P15_66315; ({ const Value t142636[] = {listed({listed({Value((num(a2_66318) - 4.0)), Value(11.0)}), listed({Value((num(a2_66318) - 3.0)), Value(14.0)}), listed({a2_66318, Value(15.0)}), listed({add(a2_66318, Value(3.0)), Value(14.0)}), listed({add(a2_66318, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t142635, NM(274), SITE(97052), t142636, uint32_t(2)); }); });
}
(void)({ const Value t142637 = P15_66315; ({ const Value t142638[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_66315, NM(268), SITE(97053)), Value(0.8)}; invoke(t142637, NM(275), SITE(97054), t142638, uint32_t(3)); }); });
(void)({ const Value t142639 = P15_66315; ({ const Value t142640[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t142639, NM(275), SITE(97055), t142640, uint32_t(3)); }); });
return undefined;
}
// strip 63962
Value w10653(const Call& c) { (void)c;     Value K_66900 = c[0]; Value l_66901 = c[1]; Value T5_66902 = c[2]; 
const Value t144143 = K_66900; needObject(t144143); Value c2_66903 = get(t144143, NM(159), SITE(97991)); double h4_66904 = (1.9 * num(get(T5_66902, NM(264), SITE(97992)))); double full_66905 = (1.0 - (0.8 * num(get(K_66900, NM(304), SITE(97993)))));
(void)({ const Value t144144 = c2_66903; invoke(t144144, NM(179), SITE(97994), nullptr, uint32_t(0)); });
(void)({ const Value t144145 = l_66901; ({ const Value t144146[] = {Value(function(w10654, "", 2, {c2_66903, Value(h4_66904), Value(full_66905)}, 2))}; invoke(t144145, NM(21), SITE(97995), t144146, uint32_t(1)); }); });
for (Walk t144147(({ const Value t144149 = ({ const Value t144148 = l_66901; invoke(t144148, NM(231), SITE(97996), nullptr, uint32_t(0)); }); invoke(t144149, NM(221), SITE(97997), nullptr, uint32_t(0)); })); t144147.next();) { Value p_66908 = t144147.now();
(void)({ const Value t144150 = c2_66903; ({ const Value t144151[] = {get(p_66908, NM(7), SITE(97998)), Value((num(get(p_66908, NM(8), SITE(97999))) - (0.25 * h4_66904)))}; invoke(t144150, NM(185), SITE(98000), t144151, uint32_t(2)); }); });
}
(void)({ const Value t144152 = c2_66903; invoke(t144152, NM(184), SITE(98001), nullptr, uint32_t(0)); });
(void)({ const Value t144165 = ({ const Value t144153 = K_66900; ({ const Value t144154[] = {({ const Value t144155 = K_66900; ({ const Value t144156[] = {get(T5_66902, NM(138), SITE(98002)), ({ const Value t144157 = K_66900; ({ const Value t144158[] = {({ const Value t144159 = get(K_66900, NM(191), SITE(98003)); ({ const Value t144160[] = {({ const Value t144161 = K_66900; ({ const Value t144162[] = {({ Value t144164 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t144164, ({ double t144163 = Jmod(num(get(T5_66902, NM(265), SITE(98004))), 3.0); (t144163 + ((Jmod(num(get(T5_66902, NM(265), SITE(98005))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_66900, NM(308), SITE(98006))}; invoke(t144161, NM(263), SITE(98007), t144162, uint32_t(3)); }); })}; invoke(t144159, NM(296), SITE(98008), t144160, uint32_t(1)); }); }), Value(0.5)}; invoke(t144157, NM(309), SITE(98009), t144158, uint32_t(2)); }); })}; invoke(t144155, NM(312), SITE(98010), t144156, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_66905)))}; invoke(t144153, NM(262), SITE(98011), t144154, uint32_t(2)); }); }); set(c2_66903, NM(27), t144165, SITE(98012)); t144165; });
(void)({ const Value t144166 = c2_66903; invoke(t144166, NM(181), SITE(98013), nullptr, uint32_t(0)); });
(void)({ const Value t144167 = c2_66903; invoke(t144167, NM(179), SITE(98014), nullptr, uint32_t(0)); });
for (Walk t144168(l_66901); t144168.next();) { Value p_66909 = t144168.now();
{
(void)({ const Value t144169 = c2_66903; ({ const Value t144170[] = {get(p_66909, NM(7), SITE(98015)), get(p_66909, NM(8), SITE(98016))}; invoke(t144169, NM(186), SITE(98017), t144170, uint32_t(2)); }); });
(void)({ const Value t144171 = c2_66903; ({ const Value t144172[] = {get(p_66909, NM(7), SITE(98018)), Value((num(get(p_66909, NM(8), SITE(98019))) - h4_66904))}; invoke(t144171, NM(185), SITE(98020), t144172, uint32_t(2)); }); });
}
}
(void)({ const Value t144175 = ({ const Value t144173 = T5_66902; ({ const Value t144174[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t144173, NM(181), SITE(98021), t144174, uint32_t(1)); }); }); set(c2_66903, NM(178), t144175, SITE(98022)); t144175; });
(void)({ const double t144176 = 0.7; set(c2_66903, NM(182), Value(t144176), SITE(98023)); t144176; });
(void)({ const Value t144177 = c2_66903; invoke(t144177, NM(183), SITE(98024), nullptr, uint32_t(0)); });
return undefined;
}
// r 63992
Value f10661(double q2_66942, Value sd_66920, Box* g_66935, Value n3_66912) { Globals& G = *now_; 
return ({ const Value t144325[] = {sd_66920, Value((1710.0 + q2_66942)), g_66935->v, n3_66912}; call(G.hash_259, undefined, t144325, uint32_t(4)); });
}
// carver 64819
Value w10747(const Call& c) { Globals& G = *now_; (void)c;     Value K_67283 = c[0]; Value q2_67284 = c[1]; Value T5_67285 = c[2]; 
Value P15_67286 = f139(K_67283, T5_67285, undefined);
for (Walk t144889(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t144889.next();) { const Value t144890 = listOf(t144889.now()); Value a2_67287 = element(t144890, 0.0); Value h4_67288 = element(t144890, 1.0);
{
(void)({ const Value t144891 = P15_67286; ({ const Value t144892[] = {listed({listed({Value((num(a2_67287) - 0.32)), Value(0.0)}), listed({Value((num(a2_67287) - 0.42)), Value((num(h4_67288) * 0.5))}), listed({Value((num(a2_67287) - 0.26)), Value((num(h4_67288) * 0.8))}), listed({Value((num(a2_67287) - 0.22)), h4_67288}), listed({add(a2_67287, Value(0.22)), h4_67288}), listed({add(a2_67287, Value(0.26)), Value((num(h4_67288) * 0.8))}), listed({add(a2_67287, Value(0.42)), Value((num(h4_67288) * 0.5))}), listed({add(a2_67287, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t144891, NM(274), SITE(98477), t144892, uint32_t(2)); }); });
(void)({ const Value t144893 = P15_67286; ({ const Value t144894[] = {Value((num(a2_67287) - 0.1)), Value((num(h4_67288) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t144893, NM(261), SITE(98478), t144894, uint32_t(5)); }); });
(void)({ const Value t144895 = P15_67286; ({ const Value t144896[] = {add(a2_67287, Value(0.12)), Value((num(h4_67288) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t144895, NM(261), SITE(98479), t144896, uint32_t(5)); }); });
}
}
(void)({ const Value t144897 = P15_67286; ({ const Value t144898[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t144897, NM(284), SITE(98480), t144898, uint32_t(5)); }); });
(void)({ const Value t144899 = P15_67286; ({ const Value t144900[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t144899, NM(274), SITE(98481), t144900, uint32_t(3)); }); });
if (truthy(({ const Value t144901[] = {K_67283}; call(G.out4_2108, undefined, t144901, uint32_t(1)); }))) {
(void)({ const Value t144902[] = {K_67283, q2_67284, Value(0.9), made(SHAPE(1346), {TX(719), Value((-1.0)), Value(2.0), TX(7535)})}; call(G.one3_2111, undefined, t144902, uint32_t(4)); });
}
return undefined;
}
// snowcat 64991
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value K_67386 = c[0]; Value q2_67387 = c[1]; Value T5_67388 = c[2]; 
if (!truthy(({ const Value t145126[] = {K_67386}; call(G.snowy3_2110, undefined, t145126, uint32_t(1)); }))) {
return undefined;
}
Value g_67389 = (less(get(get(K_67386, NM(191), SITE(98629)), NM(377), SITE(98630)), Value((-1.0)), 0) ? ({ const Value t145127[] = {K_67386, Value(50.0), Value(2.4), Value((num(({ const Value t145128 = T5_67388; ({ const Value t145129[] = {Value(1.0)}; invoke(t145128, NM(157), SITE(98628), t145129, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t145127, uint32_t(4)); }) : made(SHAPE(1669), {Value(0.0), Value(1.0)})); const Value t145133 = listOf(({ const Value t145130 = T5_67388; ({ const Value t145131[] = {({ Value t145132 = get(q2_67387, NM(78), SITE(98631)); add(t145132, get(g_67389, NM(7), SITE(98632))); })}; invoke(t145130, NM(54), SITE(98633), t145131, uint32_t(1)); }); })); Value x_67390 = element(t145133, 0.0); Value y_67391 = element(t145133, 1.0); Value P15_67392 = ({ Value t145135 = ({ Obj* t145134 = object(3); copyInto(t145134, T5_67388); t145134->put(NM(7), x_67390); t145134->put(NM(8), y_67391); Value{t145134}; }); f139(K_67386, t145135, made(SHAPE(210), {get(g_67389, NM(144), SITE(98634))})); });
(void)({ const Value t145136 = P15_67392; ({ const Value t145137[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t145136, NM(274), SITE(98635), t145137, uint32_t(2)); }); });
(void)({ const Value t145138 = P15_67392; ({ const Value t145139[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t145138, NM(112), SITE(98636), t145139, uint32_t(5)); }); });
(void)({ const Value t145140 = P15_67392; ({ const Value t145141[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t145142 = K_67386; ({ const Value t145143[] = {({ const Value t145144 = K_67386; ({ const Value t145145[] = {({ const Value t145146 = get(K_67386, NM(191), SITE(98637)); ({ const Value t145147[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t145146, NM(296), SITE(98638), t145147, uint32_t(1)); }); }), G.WARM4_459, Value((0.4 * num(get(get(K_67386, NM(191), SITE(98639)), NM(223), SITE(98640)))))}; invoke(t145144, NM(263), SITE(98641), t145145, uint32_t(3)); }); })}; invoke(t145142, NM(262), SITE(98642), t145143, uint32_t(1)); }); })}; invoke(t145140, NM(274), SITE(98643), t145141, uint32_t(2)); }); });
(void)({ const Value t145148 = P15_67392; ({ const Value t145149[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_67392, NM(264), SITE(98644))))))}; invoke(t145148, NM(275), SITE(98645), t145149, uint32_t(3)); }); });
(void)({ const Value t145150 = P15_67392; ({ const Value t145151[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t145150, NM(274), SITE(98646), t145151, uint32_t(2)); }); });
(void)({ const Value t145152 = P15_67392; ({ const Value t145153[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t145152, NM(112), SITE(98647), t145153, uint32_t(5)); }); });
(void)({ const Value t145154 = P15_67392; ({ const Value t145155[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t145154, NM(286), SITE(98648), t145155, uint32_t(6)); }); });
(void)({ const Value t145156 = P15_67392; ({ const Value t145157[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t145156, NM(288), SITE(98649), t145157, uint32_t(6)); }); });
return undefined;
}
// species 65087
Value w10777(const Call& c) { (void)c;     Value r_67424 = c[0]; Value d_67425 = c[1]; Value H6_67426 = c[2]; 
return (less(r_67424, Value(0.45), 0) ? listed({TX(119), Value(12.0), Value(24.0)}) : (less(r_67424, Value(0.58), 0) ? listed({TX(1865), Value(12.0), Value(22.0)}) : (less(r_67424, Value(0.86), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : listed({TX(97), Value(1.2), Value(3.0)}))));
}
// lyingDog 66682
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value K_68098 = c[0]; Value P15_68099 = c[1]; Value a2_68100 = c[2]; Value seed2_68101 = c[3]; 
Value col_68102 = ({ const Value t147177 = K_68098; ({ const Value t147178[] = {({ const Value t147179 = K_68098; ({ const Value t147180[] = {({ const Value t147181 = get(K_68098, NM(191), SITE(99864)); ({ const Value t147182[] = {({ Value t147183 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t147183, Jmod(num(seed2_68101), 3.0)); })}; invoke(t147181, NM(296), SITE(99865), t147182, uint32_t(1)); }); }), get(get(K_68098, NM(191), SITE(99866)), NM(79), SITE(99867)), Value(0.15)}; invoke(t147179, NM(263), SITE(99868), t147180, uint32_t(3)); }); })}; invoke(t147177, NM(262), SITE(99869), t147178, uint32_t(1)); }); }); double b_68103 = (0.01 * std::sin(num(add(Value((num(get(K_68098, NM(153), SITE(99870))) * 2.1)), seed2_68101)))); double up6_68104 = ((std::sin(num(add(Value((num(get(K_68098, NM(153), SITE(99871))) * 0.23)), seed2_68101))) > 0.72) ? 0.14 : 0.0); double tail3_68105 = (truthy(up6_68104) ? (0.05 * std::sin((num(get(K_68098, NM(153), SITE(99872))) * 14.0))) : 0.0);
(void)({ const Value t147184 = P15_68099; ({ const Value t147185[] = {listed({listed({listed({Value((num(a2_68100) - 0.4)), Value(0.09)}), listed({Value((num(a2_68100) - 0.62)), Value((0.05 + tail3_68105))}), listed({Value((num(a2_68100) - 0.72)), Value((0.1 + tail3_68105))})})}), col_68102, Value(Jmax(1.2, (0.05 * num(get(P15_68099, NM(264), SITE(99873))))))}; invoke(t147184, NM(275), SITE(99874), t147185, uint32_t(3)); }); });
(void)({ const Value t147186 = P15_68099; ({ const Value t147187[] = {listed({listed({Value((num(a2_68100) - 0.44)), Value(0.01)}), listed({Value((num(a2_68100) - 0.48)), Value(0.12)}), listed({Value((num(a2_68100) - 0.4)), Value(0.22)}), listed({Value((num(a2_68100) - 0.26)), Value((0.265 + b_68103))}), listed({Value((num(a2_68100) - 0.05)), Value((0.24 + b_68103))}), listed({add(a2_68100, Value(0.14)), Value((0.25 + b_68103))}), listed({add(a2_68100, Value(0.24)), Value(0.22)}), listed({add(a2_68100, Value(0.28)), Value(0.1)}), listed({add(a2_68100, Value(0.5)), Value(0.06)}), listed({add(a2_68100, Value(0.5)), Value(0.01)})}), col_68102}; invoke(t147186, NM(274), SITE(99875), t147187, uint32_t(2)); }); });
(void)({ const Value t147188 = P15_68099; ({ const Value t147189[] = {listed({listed({listed({Value((num(a2_68100) - 0.1)), Value(0.02)}), listed({Value((num(a2_68100) - 0.2)), Value(0.11)}), listed({Value((num(a2_68100) - 0.36)), Value(0.1)})})}), ({ const Value t147190 = K_68098; ({ const Value t147191[] = {G.BLACK8_2139, Value(0.3)}; invoke(t147190, NM(262), SITE(99876), t147191, uint32_t(2)); }); }), Value(0.9)}; invoke(t147188, NM(275), SITE(99877), t147189, uint32_t(3)); }); });
{
double h4_68106 = (up6_68104 * 0.9);
(void)({ const Value t147192 = P15_68099; ({ const Value t147193[] = {listed({listed({add(a2_68100, Value(0.14)), Value(0.2)}), listed({add(a2_68100, Value(0.17)), Value((0.3 + h4_68106))}), listed({add(a2_68100, Value(0.25)), Value((0.36 + h4_68106))}), listed({add(a2_68100, Value(0.35)), Value((0.35 + h4_68106))}), listed({add(a2_68100, Value(0.41)), Value((0.27 + h4_68106))}), listed({add(a2_68100, Value(0.55)), Value((0.24 + h4_68106))}), listed({add(a2_68100, Value(0.57)), Value((0.18 + h4_68106))}), listed({add(a2_68100, Value(0.52)), Value((0.14 + h4_68106))}), listed({add(a2_68100, Value(0.34)), Value((0.12 + h4_68106))}), listed({add(a2_68100, Value(0.24)), Value(0.1)})}), col_68102}; invoke(t147192, NM(274), SITE(99878), t147193, uint32_t(2)); }); });
(void)({ const Value t147194 = P15_68099; ({ const Value t147195[] = {listed({listed({add(a2_68100, Value(0.22)), Value((0.34 + h4_68106))}), listed({add(a2_68100, Value(0.16)), Value((0.2 + h4_68106))}), listed({add(a2_68100, Value(0.22)), Value((0.15 + h4_68106))}), listed({add(a2_68100, Value(0.28)), Value((0.3 + h4_68106))})}), ({ const Value t147196 = K_68098; ({ const Value t147197[] = {({ const Value t147198 = K_68098; ({ const Value t147199[] = {({ const Value t147200 = get(K_68098, NM(191), SITE(99879)); ({ const Value t147201[] = {({ Value t147202 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t147202, Jmod(num(seed2_68101), 3.0)); })}; invoke(t147200, NM(296), SITE(99880), t147201, uint32_t(1)); }); }), get(get(K_68098, NM(191), SITE(99881)), NM(79), SITE(99882)), Value(0.15)}; invoke(t147198, NM(263), SITE(99883), t147199, uint32_t(3)); }); })}; invoke(t147196, NM(262), SITE(99884), t147197, uint32_t(1)); }); }), Value(false)}; invoke(t147194, NM(274), SITE(99885), t147195, uint32_t(3)); }); });
(void)({ const Value t147203 = P15_68099; ({ const Value t147204[] = {add(a2_68100, Value(0.56)), Value((0.22 + h4_68106)), Value(0.022), ({ const Value t147205 = K_68098; ({ const Value t147206[] = {G.BLACK8_2139, Value(0.8)}; invoke(t147205, NM(262), SITE(99886), t147206, uint32_t(2)); }); })}; invoke(t147203, NM(261), SITE(99887), t147204, uint32_t(4)); }); });
(void)({ const Value t147207 = P15_68099; ({ const Value t147208[] = {listed({listed({listed({add(a2_68100, Value(0.37)), Value((0.27 + h4_68106))}), listed({add(a2_68100, Value(0.41)), Value((0.265 + h4_68106))})})}), ({ const Value t147209 = K_68098; ({ const Value t147210[] = {G.BLACK8_2139, Value(0.6)}; invoke(t147209, NM(262), SITE(99888), t147210, uint32_t(2)); }); }), Value(0.9)}; invoke(t147207, NM(275), SITE(99889), t147208, uint32_t(3)); }); });
}
return undefined;
}
// nap 66781
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value K_68188 = c[0]; Value q2_68189 = c[1]; Value T5_68190 = c[2]; 
Value P15_68191 = ({ const Value t147394[] = {K_68188, q2_68189, T5_68190}; call(G.straight_2181, undefined, t147394, uint32_t(3)); });
(void)({ const Value t147395 = T5_68190; ({ const Value t147396[] = {get(T5_68190, NM(7), SITE(100030)), get(T5_68190, NM(8), SITE(100031)), Value(0.9)}; invoke(t147395, NM(340), SITE(100032), t147396, uint32_t(3)); }); });
(void)({ const Value t147397[] = {K_68188, P15_68191, Value((-0.3)), Value(Jmod(num(get(q2_68189, NM(140), SITE(100033))), 71.0))}; call(G.sleeper_2185, undefined, t147397, uint32_t(4)); });
if (less(({ const Value t147398 = T5_68190; ({ const Value t147399[] = {Value(3.0)}; invoke(t147398, NM(157), SITE(100034), t147399, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t147400[] = {K_68188, P15_68191, Value(2.0), get(q2_68189, NM(140), SITE(100035))}; call(G.lyingDog_2186, undefined, t147400, uint32_t(4)); });
}
if (less(({ const Value t147401 = T5_68190; ({ const Value t147402[] = {Value(4.0)}; invoke(t147401, NM(157), SITE(100036), t147402, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t147403 = P15_68191; ({ const Value t147404[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t147405 = T5_68190; ({ const Value t147406[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t147405, NM(181), SITE(100037), t147406, uint32_t(1)); }); })}; invoke(t147403, NM(274), SITE(100038), t147404, uint32_t(2)); }); });
(void)({ const Value t147407 = P15_68191; ({ const Value t147408[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T5_68190, NM(268), SITE(100039)), Value(0.8)}; invoke(t147407, NM(275), SITE(100040), t147408, uint32_t(3)); }); });
(void)({ const Value t147409 = P15_68191; ({ const Value t147410[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t147411 = T5_68190; ({ const Value t147412[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t147411, NM(181), SITE(100041), t147412, uint32_t(1)); }); })}; invoke(t147409, NM(112), SITE(100042), t147410, uint32_t(5)); }); });
}
}
return undefined;
}
// hitcher 66810
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value K_68205 = c[0]; Value q2_68206 = c[1]; Value T5_68207 = c[2]; 
Value P15_68208 = ({ const Value t147458[] = {K_68205, q2_68206, T5_68207}; call(G.straight_2181, undefined, t147458, uint32_t(3)); }); Value o_68209 = ({ const Value t147459 = K_68205; ({ const Value t147460[] = {get(q2_68206, NM(140), SITE(100071))}; invoke(t147459, NM(378), SITE(100072), t147460, uint32_t(1)); }); }); Value word4_68210 = ({ Value t147461 = listed({TX(7636), TX(7637), TX(7638), TX(7639), TX(7640)}); element(t147461, Jmod(num(get(q2_68206, NM(140), SITE(100073))), 5.0)); });
(void)({ const Value t147462 = K_68205; ({ const Value t147463[] = {get(q2_68206, NM(78), SITE(100074)), get(q2_68206, NM(138), SITE(100075)), ({ Obj* t147464 = object(5); copyInto(t147464, o_68209); t147464->put(NM(103), Value((less(({ const Value t147465 = T5_68207; ({ const Value t147466[] = {Value(2.0)}; invoke(t147465, NM(157), SITE(100076), t147466, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t147464->put(NM(104), ({ Value t147467 = G.HATS2_2182; element(t147467, Jmod(num(get(q2_68206, NM(140), SITE(100077))), 4.0)); })); t147464->put(NM(143), ((std::fabs(({ Value t147468 = get(q2_68206, NM(78), SITE(100078)); (num(t147468) - num(get(K_68205, NM(78), SITE(100079)))); })) < 70.0) ? TX(1063) : TX(70))); t147464->put(NM(144), Value((-1.0))); Value{t147464}; })}; invoke(t147462, NM(156), SITE(100080), t147463, uint32_t(3)); }); });
(void)({ const Value t147469 = P15_68208; ({ const Value t147470[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t147471 = T5_68207; ({ const Value t147472[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t147471, NM(181), SITE(100081), t147472, uint32_t(1)); }); })}; invoke(t147469, NM(274), SITE(100082), t147470, uint32_t(2)); }); });
(void)({ const Value t147473 = P15_68208; ({ const Value t147474[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t147475 = T5_68207; ({ const Value t147476[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t147475, NM(181), SITE(100083), t147476, uint32_t(1)); }); })}; invoke(t147473, NM(274), SITE(100084), t147474, uint32_t(2)); }); });
(void)({ const Value t147477 = P15_68208; ({ const Value t147478[] = {word4_68210, Value(1.6), Value(0.14), Value(0.28), ({ const Value t147479 = K_68205; ({ const Value t147480[] = {G.BLACK8_2139, Value(0.85)}; invoke(t147479, NM(262), SITE(100085), t147480, uint32_t(2)); }); })}; invoke(t147477, NM(39), SITE(100086), t147478, uint32_t(5)); }); });
return undefined;
}
// fall 68152
Value w11044(const Call& c) { Globals& G = *now_; (void)c;     Value e_68723 = c[0]; 
return ({ const bool t148514 = (less(get(e_68723, NM(358), SITE(100699)), Value(255.0), 1) && less(get(e_68723, NM(358), SITE(100700)), Value(300.0), 0)); !t148514 ? Value(t148514) : ({ const Value t148513[] = {e_68723}; call(G.day4_2254, undefined, t148513, uint32_t(1)); }); });
}
// function 69447
Value w11133(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_69114 = c.fn->held_()[0];  Value __69117 = c[0]; Value e_69118 = c[1]; 
return listed({Value(({ double t149306 = ((-26.0) + (num(e_69118) * 5.2)); (t149306 + (2.4 * num(({ const Value t149305[] = {s2_69114, e_69118}; call(G.hash_259, undefined, t149305, uint32_t(2)); })))); })), Value((9.0 + ({ double t149308 = (13.0 * num(({ const Value t149307[] = {s2_69114, e_69118, Value(1.0)}; call(G.hash_259, undefined, t149307, uint32_t(3)); }))); (t149308 * (1.0 - (std::fabs((num(e_69118) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t149309[] = {s2_69114, e_69118, Value(2.0)}; call(G.hash_259, undefined, t149309, uint32_t(3)); }))))), e_69118});
}
// function 69522
Value w11142(const Call& c) { (void)c;     Value a2_69170 = c[0]; 
return listed({listed({a2_69170, Value(0.0)}), listed({a2_69170, Value(3.0)})});
}
// out5 70632
Value w11244(const Call& c) { (void)c;     Value K_69818 = c[0]; 
return Value((less(get(get(K_69818, NM(191), SITE(102381)), NM(377), SITE(102382)), Value((-4.0)), 1) && less(get(get(K_69818, NM(150), SITE(102383)), NM(133), SITE(102384)), Value(0.3), 0)));
}
// schoolkids 71199
Value w11316(const Call& c) { Globals& G = *now_; (void)c;     Value K_70212 = c[0]; Value q2_70213 = c[1]; Value T5_70214 = c[2]; 
if (less(get(get(K_70212, NM(150), SITE(102972)), NM(133), SITE(102973)), Value(0.4), 1)) {
return undefined;
}
Value P15_70215 = f139(K_70212, T5_70214, undefined);
(void)({ const Value t152250 = P15_70215; ({ const Value t152251[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_70215, NM(268), SITE(102974)), Value(1.1)}; invoke(t152250, NM(275), SITE(102975), t152251, uint32_t(3)); }); });
(void)({ const Value t152252 = P15_70215; ({ const Value t152253[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t152252, NM(274), SITE(102976), t152253, uint32_t(2)); }); });
for (Walk t152254(listed({Value((-0.15)), Value(0.14)})); t152254.next();) { Value a2_70216 = t152254.now();
{
(void)({ const Value t152255 = P15_70215; ({ const Value t152256[] = {a2_70216, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t152255, NM(261), SITE(102977), t152256, uint32_t(5)); }); });
(void)({ const Value t152257 = P15_70215; ({ const Value t152258[] = {listed({listed({listed({a2_70216, Value(2.1)}), listed({a2_70216, Value(1.96)}), listed({Value((num(a2_70216) - 0.07)), Value(1.8)})}), listed({listed({a2_70216, Value(1.96)}), listed({add(a2_70216, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t152257, NM(275), SITE(102978), t152258, uint32_t(3)); }); });
}
}
{ double e_70217 = 0.0;
for (; (e_70217 < 5.0); (e_70217 = (e_70217 + 1.0))) {
(void)({ const Value t152260 = K_70212; ({ const Value t152261[] = {({ Value t152262 = add(get(q2_70213, NM(78), SITE(102979)), Value(1.2)); add(t152262, Value((e_70217 * 0.8))); }), get(q2_70213, NM(138), SITE(102980)), ({ const Value t152263[] = {K_70212, ({ Value t152264 = get(q2_70213, NM(140), SITE(102981)); add(t152264, Value(e_70217)); }), made(SHAPE(1740), {Value((truthy(Jmod(e_70217, 2.0)) ? 1.0 : (-1.0))), TX(81), ({ Value t152265 = listed({TX(7971), TX(1065), TX(1093)}); element(t152265, Jmod(e_70217, 3.0)); })})}; call(G.kids_468, undefined, t152263, uint32_t(3)); })}; invoke(t152260, NM(156), SITE(102982), t152261, uint32_t(3)); }); });
} }
(void)({ const Value t152266[] = {K_70212, q2_70213, Value((-1.4)), made(SHAPE(214), {Value(1.0), TX(717)})}; call(G.one4_2322, undefined, t152266, uint32_t(4)); });
return undefined;
}
// boattrailer 71251
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value K_70236 = c[0]; Value q2_70237 = c[1]; Value T5_70238 = c[2]; 
Value P15_70239 = f139(K_70236, T5_70238, undefined);
(void)({ const Value t152314[] = {K_70236, q2_70237, Value(3.6), TX(2139), Value(4.9), ({ Value t152315 = G.PAINT2_2326; element(t152315, Jmod((std::fabs(num(get(q2_70237, NM(140), SITE(103011)))) + 2.0), 7.0)); })}; call(G.lying2_2327, undefined, t152314, uint32_t(6)); });
(void)({ const Value t152316 = P15_70239; ({ const Value t152317[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_70239, NM(268), SITE(103012)), Value(1.6)}; invoke(t152316, NM(275), SITE(103013), t152317, uint32_t(3)); }); });
(void)({ const Value t152318 = P15_70239; ({ const Value t152319[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152318, NM(261), SITE(103014), t152319, uint32_t(4)); }); });
(void)({ const Value t152320 = P15_70239; ({ const Value t152321[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t152320, NM(274), SITE(103015), t152321, uint32_t(2)); }); });
(void)({ const Value t152322 = P15_70239; ({ const Value t152323[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T5_70238, NM(264), SITE(103016))))))}; invoke(t152322, NM(275), SITE(103017), t152323, uint32_t(3)); }); });
(void)({ const Value t152324 = P15_70239; ({ const Value t152325[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t152324, NM(274), SITE(103018), t152325, uint32_t(2)); }); });
if (truthy(({ const Value t152326[] = {K_70236}; call(G.out5_2319, undefined, t152326, uint32_t(1)); }))) {
(void)({ const Value t152327[] = {K_70236, q2_70237, Value(6.8), made(SHAPE(214), {Value((-1.0)), TX(717)})}; call(G.one4_2322, undefined, t152327, uint32_t(4)); });
}
return undefined;
}
// function 71869
Value w11397(const Call& c) { (void)c;   const Value z_70633 = c.fn->held_()[0]; const Value K_70631 = c.fn->held_()[1];  Value X_70640 = c[0]; 
return (less(z_70633, Value(52.0), 0) ? ({ const Value t153314 = get(K_70631, NM(149), SITE(103645)); ({ const Value t153315[] = {X_70640}; invoke(t153314, NM(42), SITE(103646), t153315, uint32_t(1)); }); }) : ({ const Value t153316 = get(K_70631, NM(79), SITE(103647)); ({ const Value t153317[] = {X_70640, z_70633}; invoke(t153316, NM(54), SITE(103648), t153317, uint32_t(2)); }); }));
}
// function 74694
Value w11710(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72214 = c.fn->held_()[0]; const Value K_72213 = c.fn->held_()[1]; const Value y_72216 = c.fn->held_()[2]; const Value T5_72215 = c.fn->held_()[3]; const Value P15_72217 = c.fn->held_()[4];   
{ double j_72220 = 0.0;
for (; (j_72220 < 4.0); (j_72220 = (j_72220 + 1.0))) {
{
Value X_72221 = ({ Value t157125 = get(i_72214, NM(78), SITE(105922)); add(t157125, ({ Value t157124 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t157124, j_72220); })); }); Value k_72222 = ((j_72220 == 1.0) ? TX(1255) : TX(1254));
(void)({ const Value t157126 = K_72213; ({ const Value t157127[] = {k_72222, X_72221, get(i_72214, NM(138), SITE(105923)), made(SHAPE(1814), {Value((truthy(double(i32(j_72220) & i32(1.0))) ? (-1.0) : 1.0)), add(y_72216, Value(({ double t157128 = (equal(k_72222, TX(1254)) ? 0.7 : 0.3); (t157128 * num(get(T5_72215, NM(264), SITE(105924)))); }))), ({ Value t157129 = get(K_72213, NM(153), SITE(105925)); add(t157129, Value(j_72220)); }), Value(((j_72220 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t157126, NM(986), SITE(105926), t157127, uint32_t(4)); }); });
(void)({ const Value t157130[] = {K_72213, ({ const Value t157131 = K_72213; ({ const Value t157132[] = {X_72221, get(i_72214, NM(138), SITE(105927))}; invoke(t157131, NM(322), SITE(105928), t157132, uint32_t(2)); }); }), add(y_72216, Value(2.0)), Value((3.0 * num(get(T5_72215, NM(264), SITE(105929))))), Value(2.0)}; call(G.ripple_2442, undefined, t157130, uint32_t(5)); });
}
} }
double s2_72219 = Jmod((num(get(K_72213, NM(153), SITE(105930))) * 0.3), 3.0);
if ((s2_72219 < 1.0)) {
{
(void)({ Value t157136 = get(K_72213, NM(159), SITE(105932)); ({ const Value t157135 = ({ const Value t157133 = K_72213; ({ const Value t157134[] = {G.WHITE11_2403, Value((0.5 * (1.0 - s2_72219)))}; invoke(t157133, NM(262), SITE(105931), t157134, uint32_t(2)); }); }); set(t157136, NM(27), t157135, SITE(105933)); t157135; }); });
{ double e_72223 = 0.0;
for (; (e_72223 < 12.0); (e_72223 = (e_72223 + 1.0))) {
{
(void)({ const Value t157138 = get(K_72213, NM(159), SITE(105934)); invoke(t157138, NM(179), SITE(105935), nullptr, uint32_t(0)); });
(void)({ const Value t157139 = get(K_72213, NM(159), SITE(105936)); ({ const Value t157140[] = {({ const Value t157141 = P15_72217; ({ const Value t157142[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t157143[] = {get(i_72214, NM(136), SITE(105937)), Value((40.0 + e_72223))}; call(G.hash_259, undefined, t157143, uint32_t(2)); })))) * s2_72219)))}; invoke(t157141, NM(113), SITE(105938), t157142, uint32_t(1)); }); }), ({ const Value t157144 = P15_72217; ({ const Value t157145[] = {Value((((0.9 + (5.0 * s2_72219)) - ((4.6 * s2_72219) * s2_72219)) + (0.9 * num(({ const Value t157146[] = {get(i_72214, NM(136), SITE(105939)), Value((60.0 + e_72223))}; call(G.hash_259, undefined, t157146, uint32_t(2)); })))))}; invoke(t157144, NM(270), SITE(105940), t157145, uint32_t(1)); }); }), Value(((0.1 * num(get(T5_72215, NM(264), SITE(105941)))) + 0.4)), Value(0.0), Value(G.TAU38_2402)}; invoke(t157139, NM(195), SITE(105942), t157140, uint32_t(5)); }); });
(void)({ const Value t157147 = get(K_72213, NM(159), SITE(105943)); invoke(t157147, NM(181), SITE(105944), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t157157 = get(K_72213, NM(159), SITE(105954)); ({ const Value t157156 = ({ const Value t157148 = K_72213; ({ const Value t157149[] = {({ const Value t157150 = K_72213; ({ const Value t157151[] = {({ const Value t157152 = K_72213; ({ const Value t157153[] = {get(get(K_72213, NM(191), SITE(105945)), NM(13), SITE(105946)), get(get(K_72213, NM(191), SITE(105947)), NM(302), SITE(105948)), Value(0.6)}; invoke(t157152, NM(263), SITE(105949), t157153, uint32_t(3)); }); }), ({ const Value t157154 = get(K_72213, NM(191), SITE(105950)); ({ const Value t157155[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t157154, NM(296), SITE(105951), t157155, uint32_t(1)); }); }), Value(0.5)}; invoke(t157150, NM(263), SITE(105952), t157151, uint32_t(3)); }); })}; invoke(t157148, NM(262), SITE(105953), t157149, uint32_t(1)); }); }); set(t157157, NM(27), t157156, SITE(105955)); t157156; }); });
(void)({ const Value t157158 = get(K_72213, NM(159), SITE(105956)); invoke(t157158, NM(179), SITE(105957), nullptr, uint32_t(0)); });
(void)({ const Value t157159 = get(K_72213, NM(159), SITE(105958)); ({ const Value t157160[] = {({ const Value t157161 = P15_72217; ({ const Value t157162[] = {Value(0.0)}; invoke(t157161, NM(113), SITE(105959), t157162, uint32_t(1)); }); }), add(y_72216, Value((0.5 * num(get(T5_72215, NM(264), SITE(105960)))))), Value((17.0 * num(get(T5_72215, NM(264), SITE(105961))))), Value((0.75 * num(get(T5_72215, NM(264), SITE(105962))))), Value(0.0), Value(0.0), Value(G.TAU38_2402)}; invoke(t157159, NM(180), SITE(105963), t157160, uint32_t(7)); }); });
(void)({ const Value t157163 = get(K_72213, NM(159), SITE(105964)); invoke(t157163, NM(181), SITE(105965), nullptr, uint32_t(0)); });
return undefined;
}
// oranges 76019
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72760 = c[0]; 
const Value t158811 = S37_72760; needObject(t158811); Value P15_72761 = get(t158811, NM(677), SITE(106992)); Value mat5_72762 = get(t158811, NM(269), SITE(106993));
(void)({ const Value t158812 = P15_72761; ({ const Value t158813[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t158814[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_72762, undefined, t158814, uint32_t(1)); })}; invoke(t158812, NM(112), SITE(106994), t158813, uint32_t(5)); }); });
for (Walk t158815(listed({Value((-1.1)), Value(0.9)})); t158815.next();) { Value a2_72763 = t158815.now();
{
(void)({ const Value t158816 = P15_72761; ({ const Value t158817[] = {a2_72763, Value(0.36), Value(0.36), get(S37_72760, NM(268), SITE(106995)), Value(false)}; invoke(t158816, NM(261), SITE(106996), t158817, uint32_t(5)); }); });
(void)({ const Value t158818 = P15_72761; ({ const Value t158819[] = {a2_72763, Value(0.36), Value(0.28), ({ const Value t158820[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_72762, undefined, t158820, uint32_t(1)); }), Value(false)}; invoke(t158818, NM(261), SITE(106997), t158819, uint32_t(5)); }); });
}
}
(void)({ const Value t158821 = P15_72761; ({ const Value t158822[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_72760, NM(665), SITE(106998)), get(S37_72760, NM(587), SITE(106999))}; invoke(t158821, NM(275), SITE(107000), t158822, uint32_t(3)); }); });
(void)({ const Value t158823 = S37_72760; ({ const Value t158824[] = {Value(function(w11834, "", 0, {S37_72760}, 2))}; invoke(t158823, NM(1077), SITE(107001), t158824, uint32_t(1)); }); });
(void)({ const Value t158825[] = {S37_72760, listed({Value((-0.6))})}; call(G.buyers_2471, undefined, t158825, uint32_t(2)); });
(void)({ const Value t158826[] = {S37_72760, Value(0.0), ({ const Value t158827 = S37_72760; ({ const Value t158828[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158827, NM(959), SITE(107002), t158828, uint32_t(2)); }); }), made(SHAPE(241), {Value(2.5)})}; call(G.sunshade_6726, undefined, t158826, uint32_t(4)); });
(void)({ const Value t158829 = S37_72760; ({ const Value t158830[] = {Value(0.0), Value(2.0)}; invoke(t158829, NM(1581), SITE(107003), t158830, uint32_t(2)); }); });
return undefined;
}
// function 77619
Value w11958(const Call& c) { (void)c;   const Value q2_73441 = c.fn->held_()[0]; Box* j_73438 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_73442 = c[0]; Value e_73443 = c[1]; 
return ({ const Value t160486[] = {add(s2_73442, Value((num(j_73438->v) * 7.0))), e_73443}; call(q2_73441, undefined, t160486, uint32_t(2)); });
}
// skyscrapers 77892
Value w11976(const Call& c) { Globals& G = *now_; (void)c;     Value K_73640 = c[0]; Value i_73641 = c[1]; Value T5_73642 = c[2]; 
const Value t161133 = T5_73642; needObject(t161133); Value r_73643 = get(t161133, NM(157), SITE(108387)); const Value t161134 = K_73640; needObject(t161134); Value c2_73644 = get(t161134, NM(159), SITE(108388)); Value css12_73645 = get(t161134, NM(262), SITE(108389)); Value L3_73646 = get(t161134, NM(191), SITE(108390)); double m3_73647 = Jmax(num(get(T5_73642, NM(264), SITE(108391))), 0.3); Value P15_73648 = ({ const Value t161135[] = {K_73640, get(T5_73642, NM(113), SITE(108392)), add(get(T5_73642, NM(8), SITE(108393)), Value(2.0)), Value(m3_73647), get(T5_73642, NM(49), SITE(108394))}; call(G.pen5_2492, undefined, t161135, uint32_t(5)); }); Value l_73649 = Value(array());
(void)({ const double t161136 = 0.8; set(c2_73644, NM(182), Value(t161136), SITE(108395)); t161136; });
{ double j_73650 = 0.0;
for (; (j_73650 < 13.0); (j_73650 = (j_73650 + 1.0))) {
{
double a2_73651 = ({ double t161139 = ((j_73650 - 6.5) * 24.0); (t161139 + (12.0 * num(({ const Value t161138[] = {Value(1.0), Value(j_73650)}; call(r_73643, undefined, t161138, uint32_t(2)); })))); }); double mid5_73652 = (1.0 - (std::fabs((j_73650 - 6.0)) / 7.0)); double h4_73653 = ({ double t161142 = (18.0 + (30.0 * num(({ const Value t161140[] = {Value(2.0), Value(j_73650)}; call(r_73643, undefined, t161140, uint32_t(2)); })))); (t161142 + ((120.0 * mid5_73652) * num(({ const Value t161141[] = {Value(3.0), Value(j_73650)}; call(r_73643, undefined, t161141, uint32_t(2)); })))); }); double w_73654 = (13.0 + (9.0 * num(({ const Value t161143[] = {Value(4.0), Value(j_73650)}; call(r_73643, undefined, t161143, uint32_t(2)); })))); Value q2_73655 = ({ const Value t161144 = T5_73642; ({ const Value t161145[] = {({ Value t161147 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t161147, double(i32((num(({ const Value t161146[] = {Value(5.0), Value(j_73650)}; call(r_73643, undefined, t161146, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t161144, NM(269), SITE(108396), t161145, uint32_t(1)); }); });
(void)({ const Value t161148 = P15_73648; ({ const Value t161149[] = {Value(a2_73651), Value(0.0), Value(w_73654), Value(h4_73653), q2_73655}; invoke(t161148, NM(112), SITE(108397), t161149, uint32_t(5)); }); });
if (less(({ const Value t161150[] = {Value(6.0), Value(j_73650)}; call(r_73643, undefined, t161150, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t161151 = P15_73648; ({ const Value t161152[] = {Value((a2_73651 + (w_73654 * 0.14))), Value(h4_73653), Value((w_73654 * 0.72)), Value(5.0), q2_73655}; invoke(t161151, NM(112), SITE(108398), t161152, uint32_t(5)); }); });
(void)({ const Value t161153 = P15_73648; ({ const Value t161154[] = {Value((a2_73651 + (w_73654 * 0.3))), Value((h4_73653 + 5.0)), Value((w_73654 * 0.4)), Value(4.0), q2_73655}; invoke(t161153, NM(112), SITE(108399), t161154, uint32_t(5)); }); });
}
}
if ((h4_73653 > 80.0)) {
{
(void)({ const Value t161155 = P15_73648; ({ const Value t161156[] = {listed({listed({listed({Value((a2_73651 + (w_73654 / 2.0))), Value((less(({ const Value t161157[] = {Value(6.0), Value(j_73650)}; call(r_73643, undefined, t161157, uint32_t(2)); }), Value(0.35), 0) ? (h4_73653 + 9.0) : h4_73653))}), listed({Value((a2_73651 + (w_73654 / 2.0))), Value((h4_73653 + 16.0))})})})}; invoke(t161155, NM(275), SITE(108400), t161156, uint32_t(1)); }); });
if (truthy(get(T5_73642, NM(24), SITE(108401)))) { (void)({ const Value t161158 = l_73649; ({ const Value t161159[] = {listed({Value((a2_73651 + (w_73654 / 2.0))), Value((h4_73653 + 16.0))})}; invoke(t161158, NM(2), SITE(108402), t161159, uint32_t(1)); }); });
 }
}
}
double rows4_73656 = Jmin(9.0, double(i32(((h4_73653 * m3_73647) / 5.0)) | i32(0.0))); double cols2_73657 = Jmin(4.0, double(i32(((w_73654 * m3_73647) / 3.0)) | i32(0.0)));
if (less(get(L3_73646, NM(223), SITE(108403)), Value(0.01), 1)) {
{
(void)({ const Value t161161 = ({ const Value t161160[] = {G.WARM14_2483, Value((0.8 * num(get(L3_73646, NM(223), SITE(108404)))))}; call(css12_73645, undefined, t161160, uint32_t(2)); }); set(c2_73644, NM(27), t161161, SITE(108405)); t161161; });
{ double e_73658 = 0.0;
for (; (e_73658 < rows4_73656); (e_73658 = (e_73658 + 1.0))) {
{ double k_73659 = 0.0;
for (; (k_73659 < cols2_73657); (k_73659 = (k_73659 + 1.0))) {
if (less(({ const Value t161164[] = {({ Value t161165 = get(i_73641, NM(136), SITE(108406)); add(t161165, Value(j_73650)); }), Value(e_73658), Value(k_73659)}; call(G.hash_259, undefined, t161164, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t161166 = c2_73644; ({ const Value t161167[] = {({ const Value t161168 = P15_73648; ({ const Value t161169[] = {Value((a2_73651 + ((w_73654 * (k_73659 + 0.4)) / cols2_73657)))}; invoke(t161168, NM(113), SITE(108407), t161169, uint32_t(1)); }); }), ({ const Value t161170 = P15_73648; ({ const Value t161171[] = {Value(((h4_73653 * (e_73658 + 0.7)) / rows4_73656))}; invoke(t161170, NM(270), SITE(108408), t161171, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t161166, NM(46), SITE(108409), t161167, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t161172[] = {Value(7.0), Value(j_73650)}; call(r_73643, undefined, t161172, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t161177 = ({ const Value t161173[] = {({ Value t161176 = G.NEON3_2487; element(t161176, ({ Value t161175 = G.COLS3_2488; element(t161175, Jmod(({ double t161174 = j_73650; (t161174 + std::floor((num(get(K_73640, NM(153), SITE(108410))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_73646, NM(223), SITE(108411)))))}; call(css12_73645, undefined, t161173, uint32_t(2)); }); set(c2_73644, NM(27), t161177, SITE(108412)); t161177; });
(void)({ const Value t161178 = c2_73644; ({ const Value t161179[] = {({ const Value t161180 = P15_73648; ({ const Value t161181[] = {Value(a2_73651)}; invoke(t161180, NM(113), SITE(108413), t161181, uint32_t(1)); }); }), ({ const Value t161182 = P15_73648; ({ const Value t161183[] = {Value(h4_73653)}; invoke(t161182, NM(270), SITE(108414), t161183, uint32_t(1)); }); }), Value((w_73654 * m3_73647)), Value(1.5)}; invoke(t161178, NM(46), SITE(108415), t161179, uint32_t(4)); }); });
(void)({ const Value t161184 = c2_73644; ({ const Value t161185[] = {({ const Value t161186 = P15_73648; ({ const Value t161187[] = {Value(a2_73651)}; invoke(t161186, NM(113), SITE(108416), t161187, uint32_t(1)); }); }), ({ const Value t161188 = P15_73648; ({ const Value t161189[] = {Value(h4_73653)}; invoke(t161188, NM(270), SITE(108417), t161189, uint32_t(1)); }); }), Value(1.2), Value(((h4_73653 * m3_73647) * 0.7))}; invoke(t161184, NM(46), SITE(108418), t161185, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_73647 > 0.5)) {
{
Value n3_73660 = ({ const Value t161190[] = {Value(double(i32((h4_73653 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_255, undefined, t161190, uint32_t(3)); });
(void)({ const Value t161191 = P15_73648; ({ const Value t161192[] = {({ const Value t161193 = global(NM(174), SITE(108419)); ({ const Value t161194[] = {made(SHAPE(12), {Value((num(n3_73660) - 1.0))}), Value(function(w11977, "", 2, {Value(a2_73651), Value(w_73654), Value(h4_73653), n3_73660}, 2))}; invoke(t161193, NM(130), SITE(108420), t161194, uint32_t(2)); }); }), ({ const Value t161195[] = {G.BLACK11_2484, Value(0.14)}; call(css12_73645, undefined, t161195, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_73647)))}; invoke(t161191, NM(275), SITE(108421), t161192, uint32_t(3)); }); });
(void)({ const Value t161196 = P15_73648; ({ const Value t161197[] = {Value((a2_73651 + (w_73654 * 0.62))), Value(0.0), Value((w_73654 * 0.38)), Value(h4_73653), ({ const Value t161198[] = {G.BLACK11_2484, Value(0.09)}; call(css12_73645, undefined, t161198, uint32_t(2)); }), Value(false)}; invoke(t161196, NM(112), SITE(108422), t161197, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t161199(l_73649); t161199.next();) { const Value t161200 = listOf(t161199.now()); Value a2_73663 = element(t161200, 0.0); Value b_73664 = element(t161200, 1.0);
{
(void)({ const Value t161202 = ({ const Value t161201[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_73646, NM(223), SITE(108423))}; call(css12_73645, undefined, t161201, uint32_t(2)); }); set(c2_73644, NM(27), t161202, SITE(108424)); t161202; });
(void)({ const Value t161203 = c2_73644; ({ const Value t161204[] = {Value((num(({ const Value t161205 = P15_73648; ({ const Value t161206[] = {a2_73663}; invoke(t161205, NM(113), SITE(108425), t161206, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t161207 = P15_73648; ({ const Value t161208[] = {b_73664}; invoke(t161207, NM(270), SITE(108426), t161208, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t161203, NM(46), SITE(108427), t161204, uint32_t(4)); }); });
}
}
return undefined;
}
// function 78755
Value w12032(const Call& c) { (void)c;     Value y_74158 = c[0]; 
return listed({listed({Value(2.1), y_74158}), listed({Value(6.0), y_74158})});
}
// knolls 78998
Value w12060(const Call& c) { Globals& G = *now_; (void)c;     Value X_74266 = c[0]; Value z_74267 = c[1]; Value base10_74268 = c[2]; Value k_74269 = c[3]; Value sd_74270 = c[4]; 
double G17_74271 = ((num(z_74267) * 0.34) + 150.0); Value a2_74272 = ({ const Value t162839[] = {sd_74270, k_74269, Value((num(X_74266) / G17_74271))}; call(G.noise_260, undefined, t162839, uint32_t(3)); }); Value b_74273 = ({ const Value t162840[] = {sd_74270, add(k_74269, Value(40.0)), Value((num(X_74266) / (G17_74271 * 0.37)))}; call(G.noise_260, undefined, t162840, uint32_t(3)); }); double off3_74274 = Jmax(0.0, (num(z_74267) - 40.0)); double s2_74275 = std::tanh(((num(({ const Value t162841[] = {sd_74270, Value(610.0), Value((num(X_74266) / 2300.0))}; call(G.noise_260, undefined, t162841, uint32_t(3)); })) * 2.0) + 0.5)); double d_74276 = (1.1 - Jhypot((num(a2_74272) * 1.5), 0.3));
if (less(z_74267, Value(60.0), 0)) {
return add(base10_74268, Value(((off3_74274 * 0.09) * s2_74275)));
}
Value hill2_74277 = ({ Value t162843 = add(add(base10_74268, Value((((s2_74275 > 0.0) ? ((Jmin(off3_74274, 900.0) * 0.2) * s2_74275) : ((((-Jmin(off3_74274, 260.0)) * 0.24) * (-s2_74275)) + ((Jmax(0.0, (off3_74274 - 420.0)) * 0.16) * num(({ const Value t162842[] = {Value((-s2_74275)), Value(0.0), Value(0.4)}; call(G.ease_258, undefined, t162842, uint32_t(3)); }))))) * (0.55 + (0.7 * d_74276))))), Value(((Jmin(off3_74274, 1400.0) * 0.05) * d_74276))); add(t162843, Value(((off3_74274 * 0.006) * num(b_74273)))); });
return ({ const Value t162844[] = {hill2_74277, ({ Value t162846 = ({ Value t162845 = add(add(base10_74268, Value(190.0)), Value(((560.0 * d_74276) * d_74276))); add(t162845, Value((130.0 * num(b_74273)))); }); add(t162846, Value((less(z_74267, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t162847[] = {Value(std::log(num(z_74267))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_258, undefined, t162847, uint32_t(3)); })}; call(G.mix3_256, undefined, t162844, uint32_t(3)); });
}
// bunch 80543
Value f12147(double a2_75016, double b_75017, double e_75018, Value q2_75011, Value P15_75013, Value f3_75014, Value T5_75012) { Globals& G = *now_; 
Value l_75019 = Value(array());
{ double k_75020 = 0.0;
for (; (k_75020 < 11.0); (k_75020 = (k_75020 + 1.0))) {
{
double g_75021 = ({ double t165122 = (k_75020 / 11.0); (t165122 * G.TAU41_2563); }); double R4_75022 = ({ double t165124 = (truthy(double(i32(k_75020) & i32(1.0))) ? 0.25 : 0.2); (t165124 * (1.0 + (0.2 * num(({ const Value t165123[] = {get(q2_75011, NM(140), SITE(110934)), Value(e_75018), Value(k_75020)}; call(G.hash_259, undefined, t165123, uint32_t(3)); }))))); });
(void)({ const Value t165125 = l_75019; ({ const Value t165126[] = {listed({Value((a2_75016 + ((std::cos(g_75021) * R4_75022) * 1.1))), Value((b_75017 + (std::sin(g_75021) * R4_75022)))})}; invoke(t165125, NM(2), SITE(110935), t165126, uint32_t(1)); }); });
}
} }
(void)({ const Value t165127 = P15_75013; ({ const Value t165128[] = {l_75019, ({ const Value t165129[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_75018, 3.0))}; call(f3_75014, undefined, t165129, uint32_t(1)); }), Value(less(get(T5_75012, NM(264), SITE(110936)), Value(6.0), 1))}; invoke(t165127, NM(274), SITE(110937), t165128, uint32_t(3)); }); });
return undefined;
}
// PT2 80718
Value w12160(const Call& c) { Globals& G = *now_; (void)c;     Value K_75119 = c[0]; Value i_75120 = c[1]; Value T5_75121 = c[2]; Value t165369 = c[3]; if (t165369.undef()) t165369 = Value(1.0); Value dir_75122 = t165369; 
(void)({ const double t165370 = 0.9; set(get(K_75119, NM(159), SITE(111104)), NM(182), Value(t165370), SITE(111105)); t165370; });
return ({ const Value t165371[] = {K_75119, get(T5_75121, NM(113), SITE(111106)), add(({ const Value t165372 = K_75119; ({ const Value t165373[] = {({ const Value t165374 = get(K_75119, NM(149), SITE(111107)); ({ const Value t165375[] = {get(i_75120, NM(78), SITE(111108))}; invoke(t165374, NM(42), SITE(111109), t165375, uint32_t(1)); }); }), get(i_75120, NM(138), SITE(111110))}; invoke(t165372, NM(323), SITE(111111), t165373, uint32_t(2)); }); }), Value(2.0)), get(T5_75121, NM(264), SITE(111112)), get(T5_75121, NM(49), SITE(111113)), dir_75122}; call(G.pen5_2492, undefined, t165371, uint32_t(6)); });
}
// folk3 81797
Value f12244(Value X_75683, Value z_75684, Value q2_75685, Value c2_75678, Value P15_75676, Value K_75673) { 
(void)({ const Value t167020 = c2_75678; invoke(t167020, NM(35), SITE(112008), nullptr, uint32_t(0)); });
(void)({ const Value t167021 = c2_75678; ({ const Value t167022[] = {Value(0.0), Value(({ double t167029 = (num(({ const Value t167023 = P15_75676; ({ const Value t167024[] = {Value(0.0)}; invoke(t167023, NM(270), SITE(112009), t167024, uint32_t(1)); }); })) - 1.0); (t167029 - num(({ const Value t167025 = K_75673; ({ const Value t167026[] = {({ const Value t167027 = get(K_75673, NM(79), SITE(112010)); ({ const Value t167028[] = {X_75683, z_75684}; invoke(t167027, NM(54), SITE(112011), t167028, uint32_t(2)); }); }), z_75684}; invoke(t167025, NM(323), SITE(112012), t167026, uint32_t(2)); }); }))); }))}; invoke(t167021, NM(200), SITE(112013), t167022, uint32_t(2)); }); });
(void)({ const Value t167030 = K_75673; ({ const Value t167031[] = {X_75683, z_75684, q2_75685}; invoke(t167030, NM(156), SITE(112014), t167031, uint32_t(3)); }); });
(void)({ const Value t167032 = c2_75678; invoke(t167032, NM(40), SITE(112015), nullptr, uint32_t(0)); });
return undefined;
}
// honeystand 81967
Value w12263(const Call& c) { Globals& G = *now_; (void)c;     Value K_75794 = c[0]; Value q2_75795 = c[1]; Value T5_75796 = c[2]; 
Value P15_75797 = ({ const Value t167309[] = {K_75794, get(T5_75796, NM(7), SITE(112196)), get(T5_75796, NM(8), SITE(112197)), get(T5_75796, NM(264), SITE(112198)), get(T5_75796, NM(268), SITE(112199))}; call(G.pen5_2492, undefined, t167309, uint32_t(5)); }); Value f3_75798 = get(T5_75796, NM(181), SITE(112200));
(void)({ const Value t167310 = T5_75796; ({ const Value t167311[] = {get(T5_75796, NM(7), SITE(112201)), get(T5_75796, NM(8), SITE(112202)), Value(1.6)}; invoke(t167310, NM(340), SITE(112203), t167311, uint32_t(3)); }); });
(void)({ const Value t167312 = P15_75797; ({ const Value t167313[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t167314[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_75798, undefined, t167314, uint32_t(1)); })}; invoke(t167312, NM(112), SITE(112204), t167313, uint32_t(5)); }); });
(void)({ const Value t167315 = P15_75797; ({ const Value t167316[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t167317[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_75798, undefined, t167317, uint32_t(1)); }), Value(1.3)}; invoke(t167315, NM(275), SITE(112205), t167316, uint32_t(3)); }); });
{ double e_75799 = 0.0;
for (; (e_75799 < 9.0); (e_75799 = (e_75799 + 1.0))) {
{
(void)({ const Value t167319 = P15_75797; ({ const Value t167320[] = {Value(((-1.45) + (e_75799 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t167321[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_75798, undefined, t167321, uint32_t(1)); })}; invoke(t167319, NM(112), SITE(112206), t167320, uint32_t(5)); }); });
(void)({ const Value t167322 = P15_75797; ({ const Value t167323[] = {Value(((-1.45) + (e_75799 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t167324[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_75798, undefined, t167324, uint32_t(1)); }), Value(false)}; invoke(t167322, NM(112), SITE(112207), t167323, uint32_t(6)); }); });
}
} }
{ double e_75800 = 0.0;
for (; (e_75800 < 3.0); (e_75800 = (e_75800 + 1.0))) {
{
(void)({ const Value t167326 = P15_75797; ({ const Value t167327[] = {listed({listed({Value((2.0 + (e_75800 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_75800 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_75800 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_75800 * 0.7))), Value(0.0)})}), ({ const Value t167328[] = {({ Value t167330 = G.STRONG_2406; element(t167330, Jmod(double(i32(num(({ double t167329 = e_75800; add(Value(t167329), get(q2_75795, NM(140), SITE(112208))); }))) & i32(255.0)), 9.0)); })}; call(f3_75798, undefined, t167328, uint32_t(1)); })}; invoke(t167326, NM(274), SITE(112209), t167327, uint32_t(2)); }); });
(void)({ const Value t167331 = P15_75797; ({ const Value t167332[] = {({ const Value t167333[] = {Value(e_75800), Value((2.2 + (e_75800 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t167333, uint32_t(7)); }), ({ const Value t167334[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_75798, undefined, t167334, uint32_t(1)); }), Value(false)}; invoke(t167331, NM(274), SITE(112210), t167332, uint32_t(3)); }); });
}
} }
(void)({ const Value t167335 = K_75794; ({ const Value t167336[] = {Value((num(get(q2_75795, NM(78), SITE(112211))) - 2.2)), get(q2_75795, NM(138), SITE(112212)), ({ Obj* t167337 = object(3); copyInto(t167337, ({ const Value t167338 = K_75794; ({ const Value t167339[] = {get(q2_75795, NM(140), SITE(112213))}; invoke(t167338, NM(378), SITE(112214), t167339, uint32_t(1)); }); })); t167337->put(NM(143), TX(1063)); t167337->put(NM(144), Value(1.0)); Value{t167337}; })}; invoke(t167335, NM(156), SITE(112215), t167336, uint32_t(3)); }); });
(void)({ const Value t167340 = K_75794; ({ const Value t167341[] = {add(get(q2_75795, NM(78), SITE(112216)), Value(0.2)), add(get(q2_75795, NM(138), SITE(112217)), Value(0.4)), ({ Obj* t167342 = object(3); copyInto(t167342, ({ const Value t167343 = K_75794; ({ const Value t167344[] = {add(get(q2_75795, NM(140), SITE(112218)), Value(1.0))}; invoke(t167343, NM(378), SITE(112219), t167344, uint32_t(1)); }); })); t167342->put(NM(143), TX(969)); t167342->put(NM(581), TX(1033)); Value{t167342}; })}; invoke(t167340, NM(156), SITE(112220), t167341, uint32_t(3)); }); });
return undefined;
}
// species 84342
Value w12459(const Call& c) { (void)c;     Value r_76468 = c[0]; 
return (less(r_76468, Value(0.74), 0) ? listed({TX(7669), Value(7.0), Value(14.0)}) : (less(r_76468, Value(0.86), 0) ? listed({TX(1140), Value(2.4), Value(4.0)}) : listed({TX(8381), Value(5.0), Value(9.0)})));
}
// function 85058
Value w12512(const Call& c) { (void)c;     Value x_76649 = c[0]; 
return glue({TX(260), Value((num(x_76649) - 0.18)), TX(8400), x_76649, TX(8401), add(x_76649, Value(0.18)), TX(8402), add(x_76649, Value(0.13)), TX(8403), add(x_76649, Value(0.13)), TX(8404)});
}
// function 85332
Value w12518(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76660 = c.fn->held_()[0];  Value _2_76661 = c[0]; Value e_76662 = c[1]; 
double a2_76663 = ((((num(e_76662) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_76664 = ({ double t169054 = (1.0 + ((0.13 * (num(({ const Value t169053[] = {s2_76660, e_76662, Value(21.0)}; call(G.hash_259, undefined, t169053, uint32_t(3)); })) - 0.5)) * 2.0)); (t169054 - (truthy(double(i32(num(e_76662)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_76663) * 1.12) * k_76664)), Value((0.92 + ((std::sin(a2_76663) * 1.08) * k_76664)))});
}
// kayaks 86571
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value K_77519 = c[0]; Value q2_77520 = c[1]; Value T5_77521 = c[2]; 
{ double j_77522 = 0.0;
for (; (j_77522 < 2.0); (j_77522 = (j_77522 + 1.0))) {
{
Value z_77523 = ({ Value t171789 = get(q2_77520, NM(138), SITE(114828)); add(t171789, Value((j_77522 * 9.0))); }); double m3_77524 = ({ Value t171790 = get(K_77519, NM(201), SITE(114829)); (num(t171790) / num(add(z_77523, get(K_77519, NM(313), SITE(114830))))); }); Value X_77525 = ({ Value t171796 = get(q2_77520, NM(78), SITE(114831)); add(t171796, element(({ const Value t171791[] = {Value(({ Value t171795 = ({ Value t171794 = get(K_77519, NM(153), SITE(114832)); add(t171794, Value((num(({ const Value t171792 = T5_77521; ({ const Value t171793[] = {Value(1.0)}; invoke(t171792, NM(157), SITE(114833), t171793, uint32_t(1)); }); })) * 60.0))); }); (num(t171795) - (j_77522 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2770, undefined, t171791, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t171797 = get(K_77519, NM(79), SITE(114834)); ({ const Value t171798[] = {X_77525, z_77523}; invoke(t171797, NM(54), SITE(114835), t171798, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_77526 = ({ const Value t171799[] = {K_77519, ({ const Value t171800 = K_77519; ({ const Value t171801[] = {X_77525, z_77523}; invoke(t171800, NM(322), SITE(114836), t171801, uint32_t(2)); }); }), ({ const Value t171802 = K_77519; ({ const Value t171803[] = {Value(0.0), z_77523}; invoke(t171802, NM(323), SITE(114837), t171803, uint32_t(2)); }); }), Value(m3_77524), get(T5_77521, NM(268), SITE(114838))}; call(G.pen5_2492, undefined, t171799, uint32_t(5)); }); double s2_77527 = std::sin(({ double t171804 = (num(get(K_77519, NM(153), SITE(114839))) * 2.2); (t171804 + j_77522); }));
(void)({ const Value t171805 = P15_77526; ({ const Value t171806[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t171807 = T5_77521; ({ const Value t171808[] = {(truthy(j_77522) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t171807, NM(181), SITE(114840), t171808, uint32_t(1)); }); })}; invoke(t171805, NM(512), SITE(114841), t171806, uint32_t(2)); }); });
(void)({ const Value t171809 = P15_77526; ({ const Value t171810[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t171811 = T5_77521; ({ const Value t171812[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t171811, NM(181), SITE(114842), t171812, uint32_t(1)); }); }), Value(false)}; invoke(t171809, NM(112), SITE(114843), t171810, uint32_t(6)); }); });
(void)({ const Value t171813 = P15_77526; ({ const Value t171814[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t171815 = T5_77521; ({ const Value t171816[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t171815, NM(181), SITE(114844), t171816, uint32_t(1)); }); }), Value(false)}; invoke(t171813, NM(261), SITE(114845), t171814, uint32_t(5)); }); });
(void)({ const Value t171817 = P15_77526; ({ const Value t171818[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_77527)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_77527)))})})}), get(T5_77521, NM(268), SITE(114846)), Value(1.2)}; invoke(t171817, NM(275), SITE(114847), t171818, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 88601
Value w12772(const Call& c) { (void)c;   const double x02_78459 = num(c.fn->held_()[0]);  Value __78481 = c[0]; Value e_78482 = c[1]; 
return Value((num(add(Value(std::ceil((x02_78459 / 45.0))), e_78482)) * 45.0));
}
// function 88912
Value w12796(const Call& c) { (void)c;     Value __78685 = c[0]; Value e_78686 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_78686) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_78686) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_78686) * 0.5))), Value((-3.0))})});
}
// castnet 89176
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value K_78886 = c[0]; Value q2_78887 = c[1]; Value T5_78888 = c[2]; 
Value f3_78889 = get(T5_78888, NM(181), SITE(117171)); double t_78890 = Jmod(num(({ double t175948 = (num(get(K_78886, NM(153), SITE(117172))) * 0.16); add(Value(t175948), ({ const Value t175946 = T5_78888; ({ const Value t175947[] = {Value(1.0)}; invoke(t175946, NM(157), SITE(117173), t175947, uint32_t(1)); }); })); })), 1.0); Value P15_78891 = ({ const Value t175949[] = {K_78886, T5_78888}; call(G.S0_2843, undefined, t175949, uint32_t(2)); }); double d_78892 = (less(({ const Value t175950 = T5_78888; ({ const Value t175951[] = {Value(2.0)}; invoke(t175950, NM(157), SITE(117174), t175951, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_78894 = (less(get(q2_78887, NM(138), SITE(117175)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_78895 = less(({ const Value t175952 = get(K_78886, NM(79), SITE(117176)); ({ const Value t175953[] = {add(get(q2_78887, NM(78), SITE(117177)), Value((5.0 * d_78892))), Value(far7_78894)}; invoke(t175952, NM(54), SITE(117178), t175953, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t175954 = K_78886; ({ const Value t175955[] = {get(q2_78887, NM(78), SITE(117179)), get(q2_78887, NM(138), SITE(117180)), ({ Obj* t175956 = object(4); copyInto(t175956, ({ const Value t175957 = K_78886; ({ const Value t175958[] = {get(q2_78887, NM(140), SITE(117181))}; invoke(t175957, NM(378), SITE(117182), t175958, uint32_t(1)); }); })); t175956->put(NM(143), ((t_78890 < 0.2) ? TX(719) : ((t_78890 < 0.34) ? TX(1063) : TX(70)))); t175956->put(NM(144), Value(d_78892)); t175956->put(NM(103), Value(1.0)); Value{t175956}; })}; invoke(t175954, NM(156), SITE(117183), t175955, uint32_t(3)); }); });
Value u_78896 = ({ const Value t175959[] = {Value(t_78890), Value(0.14), Value(0.34)}; call(G.ease_258, undefined, t175959, uint32_t(3)); });
if (((wet7_78895 && (t_78890 > 0.14)) && (t_78890 < 0.5))) {
{
Value zz_78898 = ({ const Value t175960[] = {get(q2_78887, NM(138), SITE(117184)), Value(far7_78894), u_78896}; call(G.mix3_256, undefined, t175960, uint32_t(3)); }); Value Q5_78899 = ({ const Value t175961[] = {K_78886, ({ const Value t175962 = K_78886; ({ const Value t175963[] = {get(q2_78887, NM(78), SITE(117185)), zz_78898}; invoke(t175962, NM(322), SITE(117186), t175963, uint32_t(2)); }); }), ({ const Value t175964[] = {get(T5_78888, NM(8), SITE(117187)), ({ const Value t175965 = K_78886; ({ const Value t175966[] = {Value(0.0), Value(far7_78894)}; invoke(t175965, NM(323), SITE(117188), t175966, uint32_t(2)); }); }), u_78896}; call(G.mix3_256, undefined, t175964, uint32_t(3)); }), Value(({ Value t175967 = get(K_78886, NM(201), SITE(117189)); (num(t175967) / num(add(zz_78898, get(K_78886, NM(313), SITE(117190))))); })), get(T5_78888, NM(268), SITE(117191))}; call(G.pen5_2492, undefined, t175961, uint32_t(5)); }); double r_78900 = (0.3 + (1.7 * num(u_78896))); double h4_78901 = (({ double t175968 = (1.6 * (1.0 - num(u_78896))); (t175968 + (2.4 * std::sin((M_PI * num(u_78896))))); }) + 0.1); double g_78902 = (1.0 - num(({ const Value t175969[] = {Value(t_78890), Value(0.4), Value(0.5)}; call(G.ease_258, undefined, t175969, uint32_t(3)); }))); double cx_78903 = (1.0 + (4.0 * num(u_78896))); Value l_78904 = ({ const Value t175970 = global(NM(174), SITE(117192)); ({ const Value t175971[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12830, "", 2, {Value(cx_78903), Value(r_78900), Value(h4_78901), Value(d_78892)}, 2))}; invoke(t175970, NM(130), SITE(117193), t175971, uint32_t(2)); }); });
(void)({ const Value t175972 = Q5_78899; ({ const Value t175973[] = {({ Arr* t175974 = array(2); t175974->push(l_78904); spread(t175974, ({ const Value t175975 = global(NM(174), SITE(117194)); ({ const Value t175976[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12831, "", 2, {Value(cx_78903), Value(h4_78901), Value(r_78900), Value(d_78892)}, 2))}; invoke(t175975, NM(130), SITE(117195), t175976, uint32_t(2)); }); })); Value{t175974}; }), ({ const Value t175977 = K_78886; ({ const Value t175978[] = {({ const Value t175979 = K_78886; ({ const Value t175980[] = {({ const Value t175981 = get(K_78886, NM(191), SITE(117196)); ({ const Value t175982[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t175981, NM(296), SITE(117197), t175982, uint32_t(1)); }); }), get(get(K_78886, NM(191), SITE(117198)), NM(79), SITE(117199)), Value((0.2 * num(get(get(K_78886, NM(191), SITE(117200)), NM(223), SITE(117201)))))}; invoke(t175979, NM(263), SITE(117202), t175980, uint32_t(3)); }); }), Value((0.8 * g_78902))}; invoke(t175977, NM(262), SITE(117203), t175978, uint32_t(2)); }); }), Value(0.9)}; invoke(t175972, NM(275), SITE(117204), t175973, uint32_t(3)); }); });
}
}
(void)({ const Value t175983 = P15_78891; ({ const Value t175984[] = {listed({listed({Value(f12829((-1.3), d_78892)), Value(0.0)}), listed({Value(f12829((-1.38), d_78892)), Value(0.42)}), listed({Value(f12829((-0.9), d_78892)), Value(0.42)}), listed({Value(f12829((-0.98), d_78892)), Value(0.0)})}), ({ const Value t175985[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_78889, undefined, t175985, uint32_t(1)); })}; invoke(t175983, NM(274), SITE(117205), t175984, uint32_t(2)); }); });
return undefined;
}
// function 89917
Value w12905(const Call& c) { (void)c;     Value e_79218 = c[0]; 
return Value(less(get(get(e_79218, NM(150), SITE(117636)), NM(133), SITE(117637)), Value(0.3), 0));
}
// function 89999
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value e_79225 = c[0]; 
return ({ const Value t176769 = ({ const Value t176768 = ({ const Value t176767[] = {e_79225}; call(G.night6_2877, undefined, t176767, uint32_t(1)); }); !truthy(t176768) ? t176768 : Value(less(get(e_79225, NM(358), SITE(117645)), Value(80.0), 1)); }); !truthy(t176769) ? t176769 : Value(less(get(e_79225, NM(358), SITE(117646)), Value(170.0), 0)); });
}
// fresh 90637
Value w12951(const Call& c) { (void)c;     Value X_79281 = c[0]; Value t_79282 = c[1]; 
return made(SHAPE(1888), {X_79281, t_79282, Value(0.0), Value(array())});
}
// r 91651
Value f13062(double i_79838, Value sd_79826, Value s2_79828) { Globals& G = *now_; 
return ({ const Value t177818[] = {add(sd_79826, Value((num(s2_79828) * 7.0))), Value(61.0), Value(i_79838)}; call(G.hash_259, undefined, t177818, uint32_t(3)); });
}
// statue 92083
Value w13114(const Call& c) { (void)c;     Value E2_80074 = c[0]; 
(void)({ const Value t178418 = E2_80074; ({ const Value t178419[] = {TX(1177), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t178418, NM(476), SITE(118547), t178419, uint32_t(5)); }); });
if (less(get(E2_80074, NM(963), SITE(118548)), Value(0.4), 1)) {
{
(void)({ const Value t178420 = E2_80074; ({ const Value t178421[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(1095), Value(1.0)})}; invoke(t178420, NM(949), SITE(118549), t178421, uint32_t(3)); }); });
if (less(({ const Value t178422 = E2_80074; ({ const Value t178423[] = {Value(4.0)}; invoke(t178422, NM(157), SITE(118550), t178423, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178424 = E2_80074; ({ const Value t178425[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(1030), Value(1.0)})}; invoke(t178424, NM(949), SITE(118551), t178425, uint32_t(3)); }); });
}
}
}
return undefined;
}
// ground 94070
Value w13206(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80344 = c.fn->held_()[0]; const Value s2_80350 = c.fn->held_()[1]; const Value q2_80345 = c.fn->held_()[2]; const Value sum5_80349 = c.fn->held_()[3];  Value X_80356 = c[0]; 
return Value((num(({ const Value t178975 = w_80344; ({ const Value t178976[] = {({ const Value t178977[] = {Value(f13205(X_80356, sum5_80349)), get(q2_80345, NM(125), SITE(118970)), get(q2_80345, NM(126), SITE(118971))}; call(G.clamp4_255, undefined, t178977, uint32_t(3)); })}; invoke(t178975, NM(42), SITE(118972), t178976, uint32_t(1)); }); })) - 0.3));
}
// r 94720
Value f13245(double n3_80490, Value sd_80483, Box* i_80484) { Globals& G = *now_; 
return ({ const Value t179309[] = {sd_80483, add(Value(20.0), i_80484->v), Value(n3_80490)}; call(G.hash_259, undefined, t179309, uint32_t(3)); });
}
// cabin 94752
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80494 = c[0]; Value w_80495 = c[1]; Value h4_80496 = c[2]; Value sd_80497 = c[3]; 
(void)({ const Value t179310[] = {B13_80494, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3080, undefined, t179310, uint32_t(3)); });
(void)({ const Value t179311 = B13_80494; ({ const Value t179312[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t179313 = B13_80494; ({ const Value t179314[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t179313, NM(131), SITE(119130), t179314, uint32_t(3)); }); }), Value(0.8)}; invoke(t179311, NM(112), SITE(119131), t179312, uint32_t(6)); }); });
(void)({ const Value t179315 = B13_80494; ({ const Value t179316[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179315, NM(112), SITE(119132), t179316, uint32_t(5)); }); });
(void)({ const Value t179317 = B13_80494; ({ const Value t179318[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t179317, NM(112), SITE(119133), t179318, uint32_t(5)); }); });
{ double e_80498 = 0.0;
for (; (e_80498 < 3.0); (e_80498 = (e_80498 + 1.0))) {
{
(void)({ const Value t179320 = B13_80494; ({ const Value t179321[] = {Value((1.3 + (e_80498 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t179320, NM(112), SITE(119134), t179321, uint32_t(6)); }); });
(void)({ const Value t179322 = B13_80494; ({ const Value t179323[] = {Value((1.36 + (e_80498 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t179324 = B13_80494; ({ const Value t179325[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t179324, NM(131), SITE(119135), t179325, uint32_t(3)); }); }), Value(0.0)}; invoke(t179322, NM(112), SITE(119136), t179323, uint32_t(6)); }); });
}
} }
(void)({ const Value t179326 = B13_80494; ({ const Value t179327[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t179326, NM(112), SITE(119137), t179327, uint32_t(6)); }); });
{ double e_80499 = 0.0;
for (; (e_80499 < 6.0); (e_80499 = (e_80499 + 1.0))) {
(void)({ const Value t179329 = B13_80494; ({ const Value t179330[] = {Value(((-3.68) + (Jmod(e_80499, 3.0) * 0.6))), Value((2.75 + ((e_80499 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t179331 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t179331, Jmod(num(add(Value(e_80499), sd_80497)), 3.0)); }), Value(0.0)}; invoke(t179329, NM(112), SITE(119138), t179330, uint32_t(6)); }); });
} }
(void)({ const Value t179332 = B13_80494; ({ const Value t179333[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_80497, Value(1.4)}; invoke(t179332, NM(72), SITE(119139), t179333, uint32_t(6)); }); });
(void)({ const Value t179334 = B13_80494; ({ const Value t179335[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t179334, NM(49), SITE(119140), t179335, uint32_t(3)); }); });
(void)({ const Value t179336 = B13_80494; ({ const Value t179337[] = {TX(8707), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179336, NM(39), SITE(119141), t179337, uint32_t(5)); }); });
(void)({ const Value t179338[] = {B13_80494, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3079, undefined, t179338, uint32_t(2)); });
return undefined;
}
// boardWord 95251
Value w13275(const Call& c) { (void)c;     Value q2_80584 = c[0]; Value S37_80585 = c[1]; Value i_80586 = c[2]; Value k_80587 = c[3]; Value time_80588 = c[4]; 
bool pump_80589 = (std::fabs(num(element(get(S37_80585, NM(247), SITE(119204)), i_80586))) > 0.012);
return ({ Value t179466 = ({ Value t179465 = add(k_80587, Value(Jround(({ Value t179463 = element(get(S37_80585, NM(253), SITE(119205)), i_80586); (num(t179463) * (equal(k_80587, TX(2251)) ? 1013.0 : 300.0)); })))); add(t179465, (pump_80589 ? ({ Value t179464 = add(TX(2481), Value(Jsign(num(element(get(S37_80585, NM(247), SITE(119206)), i_80586))))); add(t179464, (equal(k_80587, TX(2251)) ? Value((Jmod((num(time_80588) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t179466, (less(element(get(S37_80585, NM(1626), SITE(119207)), i_80586), Value(0.3), 1) ? TX(2183) : TX(2))); });
}
// rocks 97156
Value w13405(const Call& c) { (void)c;     Value q2_81447 = c[0]; 
return ({ const Value t181947 = global(NM(51), SITE(120733)); ({ const Value t181948[] = {({ const Value t181949[] = {Value(6.0), Value(function(w13406, "", 1, {}, 2))}; call(q2_81447, undefined, t181949, uint32_t(2)); }), made(SHAPE(904), {Value(true)})}; invoke(t181947, NM(453), SITE(120734), t181948, uint32_t(2)); }); });
}
// at7 99869
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value K_82301 = c[0]; Value T5_82302 = c[1]; 
(void)({ const double t183312 = 0.9; set(get(K_82301, NM(159), SITE(121314)), NM(182), Value(t183312), SITE(121315)); t183312; });
return ({ const Value t183313[] = {K_82301, get(T5_82302, NM(113), SITE(121316)), add(get(T5_82302, NM(8), SITE(121317)), Value(1.0)), get(T5_82302, NM(264), SITE(121318)), get(T5_82302, NM(49), SITE(121319))}; call(G.pen6_3215, undefined, t183313, uint32_t(5)); });
}
// postbox 102247
Value w13761(const Call& c) { Globals& G = *now_; (void)c;     Value K_83570 = c[0]; Value q2_83571 = c[1]; Value T5_83572 = c[2]; 
Value P15_83573 = ({ const Value t186903[] = {K_83570, T5_83572}; call(G.at8_3370, undefined, t186903, uint32_t(2)); }); Value f3_83574 = ({ const Value t186904[] = {K_83570}; call(G.near6_2489, undefined, t186904, uint32_t(1)); }); Value old3_83575 = ({ const bool t186911 = less(({ const Value t186905 = T5_83572; ({ const Value t186906[] = {Value(1.0)}; invoke(t186905, NM(157), SITE(123253), t186906, uint32_t(1)); }); }), Value(0.4), 0); t186911 ? Value(t186911) : ({ const Value t186907 = listed({TX(1434), TX(189), TX(2375)}); ({ const Value t186908[] = {get(get(({ const Value t186909 = get(K_83570, NM(149), SITE(123254)); ({ const Value t186910[] = {get(q2_83571, NM(78), SITE(123255))}; invoke(t186909, NM(117), SITE(123256), t186910, uint32_t(1)); }); }), NM(120), SITE(123257)), NM(121), SITE(123258))}; invoke(t186907, NM(305), SITE(123259), t186908, uint32_t(1)); }); }); });
(void)({ const Value t186912 = T5_83572; ({ const Value t186913[] = {get(T5_83572, NM(7), SITE(123260)), get(T5_83572, NM(8), SITE(123261)), Value(0.4)}; invoke(t186912, NM(340), SITE(123262), t186913, uint32_t(3)); }); });
if (truthy(old3_83575)) {
{
(void)({ const Value t186914 = P15_83573; ({ const Value t186915[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t186916[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_83574, undefined, t186916, uint32_t(1)); })}; invoke(t186914, NM(112), SITE(123263), t186915, uint32_t(5)); }); });
(void)({ const Value t186917 = P15_83573; ({ const Value t186918[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t186919[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_83574, undefined, t186919, uint32_t(1)); })}; invoke(t186917, NM(112), SITE(123264), t186918, uint32_t(5)); }); });
(void)({ const Value t186920 = P15_83573; ({ const Value t186921[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t186922[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_83574, undefined, t186922, uint32_t(1)); })}; invoke(t186920, NM(512), SITE(123265), t186921, uint32_t(2)); }); });
(void)({ const Value t186923 = P15_83573; ({ const Value t186924[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t186925[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_83574, undefined, t186925, uint32_t(1)); }), Value(false)}; invoke(t186923, NM(112), SITE(123266), t186924, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t186926 = P15_83573; ({ const Value t186927[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t186928[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_83574, undefined, t186928, uint32_t(1)); })}; invoke(t186926, NM(112), SITE(123267), t186927, uint32_t(5)); }); });
(void)({ const Value t186929 = P15_83573; ({ const Value t186930[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t186931[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_83574, undefined, t186931, uint32_t(1)); })}; invoke(t186929, NM(112), SITE(123268), t186930, uint32_t(5)); }); });
(void)({ const Value t186932 = P15_83573; ({ const Value t186933[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t186934[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_83574, undefined, t186934, uint32_t(1)); }), Value(false)}; invoke(t186932, NM(112), SITE(123269), t186933, uint32_t(6)); }); });
}
}
(void)({ const Value t186935 = P15_83573; ({ const Value t186936[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t186937[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_83574, undefined, t186937, uint32_t(1)); }), Value(1.0)}; invoke(t186935, NM(275), SITE(123270), t186936, uint32_t(3)); }); });
return undefined;
}
// function 102911
Value w13831(const Call& c) { (void)c;   const Value K_83985 = c.fn->held_()[0];  Value __84003 = c[0]; Value e_84004 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_83985, NM(153), SITE(123943)), e_84004)))))), Value((0.3 + (num(e_84004) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_84004) * 0.28)))})});
}
// ridge6 103182
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84079 = c[0]; Value k_84080 = c[1]; Value X_84081 = c[2]; Value a2_84082 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t188269[] = {sd_84079, k_84080, Value((num(X_84081) / num(a2_84082)))}; call(G.noise_260, undefined, t188269, uint32_t(3)); })), 0.3)));
}
// bay2 103195
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value X_84106 = c[0]; Value z_84107 = c[1]; Value base10_84108 = c[2]; Value k_84109 = c[3]; Value sd_84110 = c[4]; 
return Value((less(z_84107, Value(72.0), 0) ? (num(base10_84108) - 1.2) : (less(z_84107, Value(800.0), 0) ? (-8.0) : (less(z_84107, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t188284[] = {sd_84110, add(k_84109, Value(100.0)), X_84106, Value((num(z_84107) * 0.3))}; call(G.ribs2_3421, undefined, t188284, uint32_t(4)); }))))))));
}
// species 103322
Value w13876(const Call& c) { (void)c;     Value r_84185 = c[0]; 
return (less(r_84185, Value(0.3), 0) ? listed({TX(2413), Value(9.0), Value(17.0)}) : (less(r_84185, Value(0.5), 0) ? listed({TX(2343), Value(8.0), Value(14.0)}) : (less(r_84185, Value(0.66), 0) ? listed({TX(2439), Value(3.0), Value(5.0)}) : (less(r_84185, Value(0.84), 0) ? listed({TX(2396), Value(5.0), Value(8.0)}) : listed({TX(8732), Value(7.0), Value(11.0)})))));
}
// species 103783
Value w13887(const Call& c) { (void)c;     Value r_84196 = c[0]; 
return (less(r_84196, Value(0.56), 0) ? listed({TX(2413), Value(13.0), Value(26.0)}) : (less(r_84196, Value(0.8), 0) ? listed({TX(8731), Value(7.0), Value(13.0)}) : (less(r_84196, Value(0.9), 0) ? listed({TX(2376), Value(5.0), Value(9.0)}) : listed({TX(2439), Value(3.0), Value(5.0)}))));
}
// function 106275
Value w14067(const Call& c) { (void)c;     Value p_85088 = c[0]; Value q2_85089 = c[1]; 
return Value(({ double t189875 = ({ Value t189873 = element(q2_85089, 5.0); (num(t189873) * num(element(q2_85089, 7.0))); }); (t189875 - ({ Value t189874 = element(p_85088, 5.0); (num(t189874) * num(element(p_85088, 7.0))); })); }));
}
// function 108476
Value w14239(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86129 = c.fn->held_()[0]; const Value bam_86134 = c.fn->held_()[1];  Value X_86214 = c[0]; Value i_86215 = c[1]; Value h4_86216 = c[2]; 
(void)({ double t191757 = (1.15 + (0.35 * num(call(h4_86216, undefined, nullptr, uint32_t(0))))); f14228(X_86214, 0.2, t191757, (0.1 * (num(({ const Value t191756[] = {Value(1.0)}; call(h4_86216, undefined, t191756, uint32_t(1)); })) - 0.5)), K_86129, bam_86134); });
Value E2_86217 = add(X_86214, Value(2.3));
for (Walk t191758(listed({Value(0.42), Value(0.86)})); t191758.next();) { Value y_86218 = t191758.now();
{
(void)({ const Value t191759 = K_86129; ({ const Value t191760[] = {Value((num(X_86214) - 0.15)), add(y_86218, Value((0.08 * (num(({ const Value t191761[] = {Value(2.0), y_86218}; call(h4_86216, undefined, t191761, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_86217, Value(0.12)), add(y_86218, Value((0.1 * (num(({ const Value t191762[] = {Value(3.0), y_86218}; call(h4_86216, undefined, t191762, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t191763[] = {bam_86134, Value((0.84 + (0.2 * num(({ const Value t191764[] = {Value(4.0), y_86218}; call(h4_86216, undefined, t191764, uint32_t(2)); })))))}; call(G.dim8_3648, undefined, t191763, uint32_t(2)); })}; invoke(t191759, NM(617), SITE(126004), t191760, uint32_t(8)); }); });
}
}
if (less(({ const Value t191765[] = {Value(5.0)}; call(h4_86216, undefined, t191765, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t191766 = K_86129; ({ const Value t191767[] = {X_86214, Value(0.1), Value(0.13), E2_86217, Value(0.82), Value(0.13), Value(0.05), ({ const Value t191768[] = {bam_86134, Value(0.8)}; call(G.dim8_3648, undefined, t191768, uint32_t(2)); })}; invoke(t191766, NM(617), SITE(126005), t191767, uint32_t(8)); }); });
}
for (Walk t191769(listed({Value(0.42), Value(0.86)})); t191769.next();) { Value y_86219 = t191769.now();
(void)({ const Value t191770 = K_86129; ({ const Value t191771[] = {Value((num(X_86214) - 0.06)), add(X_86214, Value(0.07)), Value((num(y_86219) - 0.04)), add(y_86219, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t191770, NM(366), SITE(126006), t191771, uint32_t(6)); }); });
}
if (less(({ const Value t191772[] = {Value(6.0)}; call(h4_86216, undefined, t191772, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t191773 = K_86129; ({ const Value t191774[] = {listed({listed({add(X_86214, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_86214, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_86214, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_86214, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t191775 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t191775, Jmod(num(i_86215), 3.0)); })}; invoke(t191773, NM(688), SITE(126007), t191774, uint32_t(2)); }); });
}
return undefined;
}
// up 108692
Value w14260(const Call& c) { (void)c;      
return TX(2490);
}
// put7 109013
Value f14275(double w_86452, Value fn_86453, Box* x_86435, Value g_86432) { 
while (!({ Value t192773 = x_86435->v; f14272(t192773, add(x_86435->v, Value(w_86452)), g_86432); })) {
(void)(x_86435->v = add(x_86435->v, Value(1.5)));
}
(void)({ const Value t192774[] = {x_86435->v}; call(fn_86453, undefined, t192774, uint32_t(1)); });
(void)(x_86435->v = add(x_86435->v, Value((w_86452 + 1.0))));
return undefined;
}
// function 109519
Value w14302(const Call& c) { (void)c;   const double s2_86575 = num(c.fn->held_()[0]); const double c2_86576 = num(c.fn->held_()[1]);  const Value t193122 = listOf(c[0]); Value t_86577 = element(t193122, 0.0); Value e_86578 = element(t193122, 1.0); 
return listed({Value(({ double t193123 = (s2_86575 * num(t_86577)); (t193123 + (c2_86576 * num(e_86578))); })), Value(({ double t193124 = (c2_86576 * num(t_86577)); (t193124 - (s2_86575 * num(e_86578))); }))});
}
// rimAt 110018
Value w14317(const Call& c) { (void)c;     Value w_86642 = c[0]; Value X_86643 = c[1]; 
return ({ const Value t193249 = w_86642; ({ const Value t193250[] = {X_86643, Value(function(w14318, "", 1, {}, 2))}; invoke(t193249, NM(328), SITE(126809), t193250, uint32_t(2)); }); });
}
// function 110372
Value w14330(const Call& c) { (void)c;     Value l_86689 = c[0]; 
return ({ const Value t193288 = ({ const Value t193286 = l_86689; ({ const Value t193287[] = {TX(2)}; invoke(t193286, NM(20), SITE(126827), t193287, uint32_t(1)); }); }); ({ const Value t193289[] = {Value(function(w14331, "", 1, {}, 2))}; invoke(t193288, NM(16), SITE(126828), t193289, uint32_t(1)); }); });
}
// dir 110759
Value w14373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_86896 = c[0]; Value s2_86897 = c[1]; 
double k_86898 = Jround((num(s2_86897) / 10.0));
if (!equal(get(self, NM(3203), SITE(127136)), Value(k_86898))) {
{
(void)({ const double t193705 = k_86898; set(self, NM(3203), Value(t193705), SITE(127137)); t193705; });
Value a2_86899 = get(({ const Value t193706 = get(sc_86896, NM(152), SITE(127138)); ({ const Value t193707[] = {Value((k_86898 * 10.0)), Value(object())}; invoke(t193706, NM(54), SITE(127139), t193707, uint32_t(2)); }); }), NM(125), SITE(127140));
(void)({ const Value t193708 = listed({Value(std::cos(num(a2_86899))), Value(std::sin(num(a2_86899)))}); set(self, NM(2809), t193708, SITE(127141)); t193708; });
}
}
return get(self, NM(2809), SITE(127142));
}
// sheet 110912
Value w14400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86997 = c[0]; 
Value id_86998 = (truthy(get(q2_86997, NM(1619), SITE(127300))) ? add(TX(1982), get(q2_86997, NM(50), SITE(127296))) : ({ double t193878 = Jround(num(({ const Value t193876 = get(q2_86997, NM(125), SITE(127297)); !t193876.none() ? t193876 : get(q2_86997, NM(78), SITE(127298)); }))); add(Value(t193878), (({ Value t193877 = get(q2_86997, NM(125), SITE(127299)); !equal(t193877, ({ 0.0; undefined; })); }) ? TX(617) : TX(247))); }));
Value A3_86999 = ({ const Value t193879 = get(self, NM(2644), SITE(127301)); ({ const Value t193880[] = {id_86998}; invoke(t193879, NM(196), SITE(127302), t193880, uint32_t(1)); }); });
if (!truthy(A3_86999)) {
(void)({ const Value t193881 = get(self, NM(2644), SITE(127303)); ({ const Value t193882[] = {id_86998, (A3_86999 = (truthy(get(q2_86997, NM(1619), SITE(127304))) ? ({ const Value t193883[] = {self, id_86998, q2_86997}; construct(G.LockSheet_3765, t193883, uint32_t(3)); }) : ({ const Value t193884[] = {self, id_86998, q2_86997}; construct(G.Sheet_3764, t193884, uint32_t(3)); })))}; invoke(t193881, NM(199), SITE(127305), t193882, uint32_t(2)); }); });
}
return A3_86999;
}
// leave 110918
Value w14401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_87000 = c[0]; 
for (Walk t193885(({ const Value t193886 = get(out10_87000, NM(2644), SITE(127306)); truthy(t193886) ? t193886 : Value(array()); })); t193885.next();) { Value A3_87001 = t193885.now();
if (!truthy(({ const Value t193887 = A3_87001; const Value t193889 = get(t193887, NM(3209), SITE(127307)); const double t193890 = (num(t193889) - 1.0); set(t193887, NM(3209), Value(t193890), SITE(127308)); t193890; }))) {
{
(void)({ const Value t193891 = A3_87001; invoke(t193891, NM(953), SITE(127309), nullptr, uint32_t(0)); });
(void)({ const Value t193892 = get(self, NM(2644), SITE(127310)); ({ const Value t193893[] = {get(A3_87001, NM(50), SITE(127311))}; invoke(t193892, NM(527), SITE(127312), t193893, uint32_t(1)); }); });
}
}
}
(void)({ const Value t193894 = null; set(out10_87000, NM(2644), t193894, SITE(127313)); t193894; });
return undefined;
}
// hall 111119
Value w14448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_86924 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87225 = c[0]; Value t_87226 = c[1]; Value h4_87227 = c[2]; Value a2_87228 = c[3]; Value b_87229 = c[4]; 
const Value t194191 = k_87225; needObject(t194191); Value sc_87230 = get(t194191, NM(1184), SITE(127492)); Value L3_87231 = get(t194191, NM(191), SITE(127493)); Value F6_87232 = get(t194191, NM(311), SITE(127494)); Value pt_87233 = get(t194191, NM(3210), SITE(127495)); Value band7_87234 = get(t194191, NM(609), SITE(127496)); Value across3_87235 = get(t194191, NM(146), SITE(127497)); Value line8_87236 = get(t194191, NM(49), SITE(127498)); Value fine_87237 = get(t194191, NM(872), SITE(127499)); Value out10_87238 = get(t194191, NM(964), SITE(127500)); Value W9_87239 = get(t194191, NM(813), SITE(127501)); Value w_87240 = get(self, NM(4), SITE(127502)); Value base10_87241 = ({ Value t194192 = G.STONE8_3750; element(t194192, get(h4_87227, NM(57), SITE(127503))); }); Value ends4_87242 = Value(array());
for (Walk t194193((truthy(fine_87237) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t194193.next();) { Value e_87248 = t194193.now();
(void)({ const Value t194194 = ends4_87242; ({ const Value t194195[] = {add(get(h4_87227, NM(125), SITE(127504)), e_87248), Value((num(get(h4_87227, NM(126), SITE(127505))) - num(e_87248)))}; invoke(t194194, NM(2), SITE(127506), t194195, uint32_t(2)); }); });
}
Value l_87243 = ({ const Value t194196[] = {a2_87228, b_87229, Value((truthy(fine_87237) ? 10.0 : 40.0)), ends4_87242}; call(line8_87236, undefined, t194196, uint32_t(4)); }); double last4_87244 = (num(get(h4_87227, NM(158), SITE(127507))) - 30.0); Value lats_87245 = ({ const Value t194199 = ({ const Value t194197 = G.LATS_3756; ({ const Value t194198[] = {Value(function(w14449, "", 1, {Value(last4_87244)}, 2))}; invoke(t194197, NM(53), SITE(127508), t194198, uint32_t(1)); }); }); ({ const Value t194200[] = {Value(last4_87244)}; invoke(t194199, NM(412), SITE(127509), t194200, uint32_t(1)); }); }); Value stops2_87246 = ({ const Value t194201 = get(out10_87238, NM(75), SITE(127510)); ({ const Value t194202[] = {Value(function(w14450, "", 1, {}, 2))}; invoke(t194201, NM(53), SITE(127511), t194202, uint32_t(1)); }); }); Value stopNear_87247 = Value(function(w14451, "stopNear", 1, {stops2_87246}, 2));
for (Walk t194203(listed({Value((-1.0)), Value(1.0)})); t194203.next();) { Value side7_87253 = t194203.now();
{
Value R4_87254 = ({ const Value t194204 = l_87243; ({ const Value t194205[] = {Value(function(w14453, "", 1, {lats_87245, h4_87227, F6_87232, side7_87253, self}, 2))}; invoke(t194204, NM(16), SITE(127512), t194205, uint32_t(1)); }); }); Value C6_87255 = ({ const Value t194206 = l_87243; ({ const Value t194207[] = {Value(function(w14455, "", 2, {lats_87245, R4_87254, l_87243, h4_87227, side7_87253, base10_87241}, 2))}; invoke(t194206, NM(16), SITE(127513), t194207, uint32_t(1)); }); });
{ double i_87268 = 0.0;
for (; ({ double t194209 = (i_87268 + 1.0); less(Value(t194209), lengthOf(l_87243, SITE(127514)), 0); }); (i_87268 = (i_87268 + 1.0))) {
{
Value f3_87269 = ({ const Value t194210[] = {element(l_87243, i_87268)}; call(F6_87232, undefined, t194210, uint32_t(1)); }); Value g_87270 = ({ const Value t194211[] = {element(l_87243, (i_87268 + 1.0))}; call(F6_87232, undefined, t194211, uint32_t(1)); });
{ double j_87274 = 0.0;
for (; ({ double t194213 = (j_87274 + 1.0); less(Value(t194213), lengthOf(lats_87245, SITE(127515)), 0); }); (j_87274 = (j_87274 + 1.0))) {
{
double o2_87275 = (num(side7_87253) * num(element(lats_87245, j_87274))); double q2_87276 = (num(side7_87253) * num(element(lats_87245, (j_87274 + 1.0))));
if ((((less(({ Value t194214 = element(R4_87254, i_87268); element(t194214, j_87274); }), Value((-1.0)), 0) && less(({ Value t194215 = element(R4_87254, (i_87268 + 1.0)); element(t194215, j_87274); }), Value((-1.0)), 0)) && less(({ Value t194216 = element(R4_87254, i_87268); element(t194216, (j_87274 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t194217 = element(R4_87254, (i_87268 + 1.0)); element(t194217, (j_87274 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_87277 = ({ const Value t194218[] = {f3_87269, Value(o2_87275), ({ Value t194219 = element(R4_87254, i_87268); element(t194219, j_87274); })}; call(pt_87233, undefined, t194218, uint32_t(3)); }); Value B13_87278 = ({ const Value t194220[] = {g_87270, Value(o2_87275), ({ Value t194221 = element(R4_87254, (i_87268 + 1.0)); element(t194221, j_87274); })}; call(pt_87233, undefined, t194220, uint32_t(3)); }); Value D10_87279 = ({ const Value t194222[] = {g_87270, Value(q2_87276), ({ Value t194223 = element(R4_87254, (i_87268 + 1.0)); element(t194223, (j_87274 + 1.0)); })}; call(pt_87233, undefined, t194222, uint32_t(3)); }); Value E2_87280 = ({ const Value t194224[] = {f3_87269, Value(q2_87276), ({ Value t194225 = element(R4_87254, i_87268); element(t194225, (j_87274 + 1.0)); })}; call(pt_87233, undefined, t194224, uint32_t(3)); }); Value wa_87282 = f14457(f3_87269, o2_87275, ({ Value t194226 = element(R4_87254, i_87268); element(t194226, j_87274); }), W9_87239); Value wb_87283 = f14457(g_87270, o2_87275, ({ Value t194227 = element(R4_87254, (i_87268 + 1.0)); element(t194227, j_87274); }), W9_87239); Value wc2_87284 = f14457(g_87270, q2_87276, ({ Value t194228 = element(R4_87254, (i_87268 + 1.0)); element(t194228, (j_87274 + 1.0)); }), W9_87239); Value wd_87285 = f14457(f3_87269, q2_87276, ({ Value t194229 = element(R4_87254, i_87268); element(t194229, (j_87274 + 1.0)); }), W9_87239);
(void)({ const Value t194230 = L3_87231; ({ Arr* t194231 = array(4); t194231->push(A3_87277); t194231->push(({ Value t194232 = element(C6_87255, i_87268); element(t194232, j_87274); })); t194231->push(Value(16.0)); spread(t194231, wa_87282); const Value t194231r = invoke(t194230, NM(476), SITE(127516), t194231->a, uint32_t(t194231->n)); keep(t194231); t194231r; }); });
(void)({ const Value t194233 = L3_87231; ({ Arr* t194234 = array(4); t194234->push(B13_87278); t194234->push(({ Value t194235 = element(C6_87255, (i_87268 + 1.0)); element(t194235, j_87274); })); t194234->push(Value(16.0)); spread(t194234, wb_87283); const Value t194234r = invoke(t194233, NM(476), SITE(127517), t194234->a, uint32_t(t194234->n)); keep(t194234); t194234r; }); });
(void)({ const Value t194236 = L3_87231; ({ Arr* t194237 = array(4); t194237->push(D10_87279); t194237->push(({ Value t194238 = element(C6_87255, (i_87268 + 1.0)); element(t194238, (j_87274 + 1.0)); })); t194237->push(Value(16.0)); spread(t194237, wc2_87284); const Value t194237r = invoke(t194236, NM(476), SITE(127518), t194237->a, uint32_t(t194237->n)); keep(t194237); t194237r; }); });
(void)({ const Value t194239 = L3_87231; ({ Arr* t194240 = array(4); t194240->push(A3_87277); t194240->push(({ Value t194241 = element(C6_87255, i_87268); element(t194241, j_87274); })); t194240->push(Value(16.0)); spread(t194240, wa_87282); const Value t194240r = invoke(t194239, NM(476), SITE(127519), t194240->a, uint32_t(t194240->n)); keep(t194240); t194240r; }); });
(void)({ const Value t194242 = L3_87231; ({ Arr* t194243 = array(4); t194243->push(D10_87279); t194243->push(({ Value t194244 = element(C6_87255, (i_87268 + 1.0)); element(t194244, (j_87274 + 1.0)); })); t194243->push(Value(16.0)); spread(t194243, wc2_87284); const Value t194243r = invoke(t194242, NM(476), SITE(127520), t194243->a, uint32_t(t194243->n)); keep(t194243); t194243r; }); });
(void)({ const Value t194245 = L3_87231; ({ Arr* t194246 = array(4); t194246->push(E2_87280); t194246->push(({ Value t194247 = element(C6_87255, i_87268); element(t194247, (j_87274 + 1.0)); })); t194246->push(Value(16.0)); spread(t194246, wd_87285); const Value t194246r = invoke(t194245, NM(476), SITE(127521), t194246->a, uint32_t(t194246->n)); keep(t194246); t194246r; }); });
}
} }
double o_87271 = (num(side7_87253) * last4_87244); Value r0_87272 = ({ const Value t194248 = element(R4_87254, i_87268); ({ const Value t194249[] = {Value((-1.0))}; invoke(t194248, NM(54), SITE(127522), t194249, uint32_t(1)); }); }); Value r12_87273 = ({ const Value t194250 = element(R4_87254, (i_87268 + 1.0)); ({ const Value t194251[] = {Value((-1.0))}; invoke(t194250, NM(54), SITE(127523), t194251, uint32_t(1)); }); });
if ((less(r0_87272, Value(0.0), 1) || less(r12_87273, Value(0.0), 1))) {
{ double e_87290 = 0.0;
for (; (e_87290 < 3.0); (e_87290 = (e_87290 + 1.0))) {
{
double u0_87291 = (e_87290 / 3.0); double u1_87292 = ((e_87290 + 1.0) / 3.0); Value q2_87294 = ({ const Value t194253[] = {base10_87241, Value((0.62 + (0.12 * e_87290)))}; call(G.dim10_3746, undefined, t194253, uint32_t(2)); });
(void)({ const Value t194254 = L3_87231; ({ const Value t194255[] = {({ const Value t194256[] = {f3_87269, Value(o_87271), f14458(r0_87272, u0_87291)}; call(pt_87233, undefined, t194256, uint32_t(3)); }), ({ const Value t194257[] = {g_87270, Value(o_87271), f14458(r12_87273, u0_87291)}; call(pt_87233, undefined, t194257, uint32_t(3)); }), ({ const Value t194258[] = {g_87270, Value(o_87271), f14458(r12_87273, u1_87292)}; call(pt_87233, undefined, t194258, uint32_t(3)); }), ({ const Value t194259[] = {f3_87269, Value(o_87271), f14458(r0_87272, u1_87292)}; call(pt_87233, undefined, t194259, uint32_t(3)); }), q2_87294, Value(16.0), ({ const Value t194260[] = {f3_87269, f14458(r0_87272, u0_87291)}; call(W9_87239, undefined, t194260, uint32_t(2)); }), ({ const Value t194261[] = {g_87270, f14458(r12_87273, u0_87291)}; call(W9_87239, undefined, t194261, uint32_t(2)); }), ({ const Value t194262[] = {g_87270, f14458(r12_87273, u1_87292)}; call(W9_87239, undefined, t194262, uint32_t(2)); }), ({ const Value t194263[] = {f3_87269, f14458(r0_87272, u1_87292)}; call(W9_87239, undefined, t194263, uint32_t(2)); })}; invoke(t194254, NM(1660), SITE(127524), t194255, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t194264(listed({get(h4_87227, NM(125), SITE(127525)), get(h4_87227, NM(126), SITE(127526))})); t194264.next();) { Value s2_87297 = t194264.now();
if ((less(s2_87297, get(k_87225, NM(3211), SITE(127527)), 3) && less(s2_87297, get(k_87225, NM(3212), SITE(127528)), 0))) {
{
Value f3_87298 = ({ const Value t194265[] = {s2_87297}; call(F6_87232, undefined, t194265, uint32_t(1)); }); Value P15_87299 = ({ const Value t194266 = _Moon_86924->v; ({ const Value t194267[] = {f3_87298}; invoke(t194266, NM(3214), SITE(127529), t194267, uint32_t(1)); }); }); Value O2_87300 = ({ const Value t194273 = ({ Arr* t194268 = array(18); t194268->push(Value((-80.0))); t194268->push(Value((-60.0))); t194268->push(Value((-45.0))); t194268->push(Value((-34.0))); t194268->push(Value((-26.0))); t194268->push(Value((-19.0))); t194268->push(Value((-14.0))); t194268->push(Value((-10.5))); spread(t194268, ({ const Value t194271 = ({ const Value t194269 = P15_87299; ({ const Value t194270[] = {Value(1.0)}; invoke(t194269, NM(231), SITE(127530), t194270, uint32_t(1)); }); }); ({ const Value t194272[] = {Value(function(w14459, "", 1, {}, 2))}; invoke(t194271, NM(16), SITE(127531), t194272, uint32_t(1)); }); })); t194268->push(Value(6.5)); t194268->push(Value(10.5)); t194268->push(Value(14.0)); t194268->push(Value(19.0)); t194268->push(Value(26.0)); t194268->push(Value(34.0)); t194268->push(Value(45.0)); t194268->push(Value(60.0)); t194268->push(Value(80.0)); Value{t194268}; }); ({ const Value t194274[] = {Value(function(w14460, "", 2, {}, 2))}; invoke(t194273, NM(68), SITE(127532), t194274, uint32_t(1)); }); });
{ double i_87310 = 0.0;
for (; ({ double t194276 = (i_87310 + 1.0); less(Value(t194276), lengthOf(O2_87300, SITE(127533)), 0); }); (i_87310 = (i_87310 + 1.0))) {
{
Value p_87311 = element(O2_87300, i_87310); Value q2_87312 = element(O2_87300, (i_87310 + 1.0));
if (((num(q2_87312) - num(p_87311)) < 0.005)) {
continue;
}
double m3_87313 = (num(add(p_87311, q2_87312)) / 2.0); bool inn_87314 = (less(Value(m3_87313), element(element(P15_87299, 0.0), 0.0), 1) && less(Value(m3_87313), element(({ const Value t194277 = P15_87299; ({ const Value t194278[] = {Value((-1.0))}; invoke(t194277, NM(54), SITE(127534), t194278, uint32_t(1)); }); }), 0.0), 0)); Value y02_87315 = (inn_87314 ? f14461(add(p_87311, Value(0.001)), P15_87299) : Value((-0.4))); Value y12_87316 = (inn_87314 ? f14461(Value((num(q2_87312) - 0.001)), P15_87299) : Value((-0.4)));
double T03_87317 = Jmax(num(y02_87315), num(add(({ const Value t194279 = self; ({ const Value t194280[] = {h4_87227, f3_87298, p_87311}; invoke(t194279, NM(278), SITE(127535), t194280, uint32_t(3)); }); }), Value(0.5)))); double T1_87318 = Jmax(num(y12_87316), num(add(({ const Value t194281 = self; ({ const Value t194282[] = {h4_87227, f3_87298, q2_87312}; invoke(t194281, NM(278), SITE(127536), t194282, uint32_t(3)); }); }), Value(0.5)))); double into2_87319 = (equal(s2_87297, get(h4_87227, NM(125), SITE(127537))) ? 1.0 : (-1.0)); double N8_87321 = ((({ double t194283 = (T03_87317 - num(y02_87315)); Jmax(t194283, (T1_87318 - num(y12_87316))); }) > 6.0) ? (truthy(fine_87237) ? 6.0 : 2.0) : 1.0);
{ double e_87329 = 0.0;
for (; (e_87329 < N8_87321); (e_87329 = (e_87329 + 1.0))) {
{
Value A3_87330 = f14462(p_87311, y02_87315, T03_87317, (e_87329 / N8_87321), h4_87227, into2_87319, F6_87232, s2_87297, pt_87233); Value B13_87331 = f14462(q2_87312, y12_87316, T1_87318, (e_87329 / N8_87321), h4_87227, into2_87319, F6_87232, s2_87297, pt_87233); Value C6_87332 = f14462(q2_87312, y12_87316, T1_87318, ((e_87329 + 1.0) / N8_87321), h4_87227, into2_87319, F6_87232, s2_87297, pt_87233); Value D10_87333 = f14462(p_87311, y02_87315, T03_87317, ((e_87329 + 1.0) / N8_87321), h4_87227, into2_87319, F6_87232, s2_87297, pt_87233); Value sh3_87334 = ({ const Value t194285[] = {Value(({ double t194293 = (0.74 + ((0.05 * ({ double t194289 = ({ double t194288 = ({ Value t194287 = ({ Value t194286 = element(B13_87331, 2.0); add(t194286, element(C6_87332, 2.0)); }); (num(t194287) - num(element(A3_87330, 2.0))); }); (t194288 - num(element(D10_87333, 2.0))); }); (t194289 / Jmax(1.5, (num(q2_87312) - num(p_87311)))); })) * 2.0)); (t194293 + ((0.1 * ({ double t194292 = ({ Value t194291 = ({ Value t194290 = element(A3_87330, 2.0); add(t194290, element(B13_87331, 2.0)); }); (num(t194291) - num(element(C6_87332, 2.0))); }); (t194292 - num(element(D10_87333, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_255, undefined, t194285, uint32_t(3)); });
(void)({ const Value t194294 = L3_87231; ({ const Value t194295[] = {element(A3_87330, 0.0), element(B13_87331, 0.0), element(C6_87332, 0.0), element(D10_87333, 0.0), ({ const Value t194296[] = {base10_87241, sh3_87334}; call(G.dim10_3746, undefined, t194296, uint32_t(2)); }), Value(16.0), element(A3_87330, 1.0), element(B13_87331, 1.0), element(C6_87332, 1.0), element(D10_87333, 1.0)}; invoke(t194294, NM(1660), SITE(127538), t194295, uint32_t(10)); }); });
}
} }
}
} }
double d_87302 = (equal(s2_87297, get(h4_87227, NM(125), SITE(127539))) ? 0.6 : (-0.6)); Value g_87303 = ({ const Value t194297[] = {add(s2_87297, Value(d_87302))}; call(F6_87232, undefined, t194297, uint32_t(1)); });
{ double i_87338 = 0.0;
for (; ({ double t194299 = (i_87338 + 1.0); less(Value(t194299), lengthOf(P15_87299, SITE(127540)), 0); }); (i_87338 = (i_87338 + 1.0))) {
{
(void)({ const Value t194300 = L3_87231; ({ const Value t194301[] = {({ Arr* t194302 = array(2); t194302->push(g_87303); spread(t194302, element(P15_87299, i_87338)); const Value t194302r = call(pt_87233, undefined, t194302->a, uint32_t(t194302->n)); keep(t194302); t194302r; }), ({ Arr* t194303 = array(2); t194303->push(g_87303); spread(t194303, element(P15_87299, (i_87338 + 1.0))); const Value t194303r = call(pt_87233, undefined, t194303->a, uint32_t(t194303->n)); keep(t194303); t194303r; }), ({ Arr* t194304 = array(2); t194304->push(g_87303); spread(t194304, ({ Value t194305 = element(P15_87299, (i_87338 + 1.0)); f14463(t194305, (i_87338 + 1.0), P15_87299); })); const Value t194304r = call(pt_87233, undefined, t194304->a, uint32_t(t194304->n)); keep(t194304); t194304r; }), ({ Arr* t194306 = array(2); t194306->push(g_87303); spread(t194306, ({ Value t194307 = element(P15_87299, i_87338); f14463(t194307, i_87338, P15_87299); })); const Value t194306r = call(pt_87233, undefined, t194306->a, uint32_t(t194306->n)); keep(t194306); t194306r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t194300, NM(1660), SITE(127541), t194301, uint32_t(6)); }); });
(void)({ const Value t194308 = L3_87231; ({ const Value t194309[] = {({ Arr* t194310 = array(2); t194310->push(g_87303); spread(t194310, element(P15_87299, i_87338)); const Value t194310r = call(pt_87233, undefined, t194310->a, uint32_t(t194310->n)); keep(t194310); t194310r; }), ({ Arr* t194311 = array(2); t194311->push(g_87303); spread(t194311, element(P15_87299, (i_87338 + 1.0))); const Value t194311r = call(pt_87233, undefined, t194311->a, uint32_t(t194311->n)); keep(t194311); t194311r; }), ({ Arr* t194312 = array(2); t194312->push(f3_87298); spread(t194312, element(P15_87299, (i_87338 + 1.0))); const Value t194312r = call(pt_87233, undefined, t194312->a, uint32_t(t194312->n)); keep(t194312); t194312r; }), ({ Arr* t194313 = array(2); t194313->push(f3_87298); spread(t194313, element(P15_87299, i_87338)); const Value t194313r = call(pt_87233, undefined, t194313->a, uint32_t(t194313->n)); keep(t194313); t194313r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t194308, NM(1660), SITE(127542), t194309, uint32_t(6)); }); });
(void)({ const Value t194314 = L3_87231; ({ const Value t194315[] = {({ Arr* t194316 = array(2); t194316->push(g_87303); spread(t194316, ({ Value t194317 = element(P15_87299, i_87338); f14463(t194317, i_87338, P15_87299); })); const Value t194316r = call(pt_87233, undefined, t194316->a, uint32_t(t194316->n)); keep(t194316); t194316r; }), ({ Arr* t194318 = array(2); t194318->push(g_87303); spread(t194318, ({ Value t194319 = element(P15_87299, (i_87338 + 1.0)); f14463(t194319, (i_87338 + 1.0), P15_87299); })); const Value t194318r = call(pt_87233, undefined, t194318->a, uint32_t(t194318->n)); keep(t194318); t194318r; }), ({ Arr* t194320 = array(2); t194320->push(f3_87298); spread(t194320, ({ Value t194321 = element(P15_87299, (i_87338 + 1.0)); f14463(t194321, (i_87338 + 1.0), P15_87299); })); const Value t194320r = call(pt_87233, undefined, t194320->a, uint32_t(t194320->n)); keep(t194320); t194320r; }), ({ Arr* t194322 = array(2); t194322->push(f3_87298); spread(t194322, ({ Value t194323 = element(P15_87299, i_87338); f14463(t194323, i_87338, P15_87299); })); const Value t194322r = call(pt_87233, undefined, t194322->a, uint32_t(t194322->n)); keep(t194322); t194322r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t194314, NM(1660), SITE(127543), t194315, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t194324 = self; ({ const Value t194325[] = {k_87225, l_87243, ({ const Value t194326[] = {made(SHAPE(1692), {w_87240}), ({ const Value t194327[] = {w_87240, h4_87227, Value((-1.0))}; call(G.place32_3040, undefined, t194327, uint32_t(3)); })}; call(G.lookAt_3042, undefined, t194326, uint32_t(2)); }), ({ Value t194328 = G.FLOOR_3754; element(t194328, get(h4_87227, NM(57), SITE(127544))); }), get(h4_87227, NM(158), SITE(127545)), Value(8.0), stopNear_87247}; invoke(t194324, NM(391), SITE(127546), t194325, uint32_t(7)); }); });
(void)({ const Value t194329 = self; ({ const Value t194330[] = {k_87225, h4_87227, a2_87228, b_87229, Value(8.0), stopNear_87247}; invoke(t194329, NM(3215), SITE(127547), t194330, uint32_t(6)); }); });
for (Walk t194331(listed({Value((-1.0)), Value(1.0)})); t194331.next();) { Value side7_87339 = t194331.now();
for (Walk t194332(({ Value t194334 = G.LAMPS4_3755; element(t194334, get(h4_87227, NM(57), SITE(127548))); })); t194332.next();) { const Value t194333 = listOf(t194332.now()); Value z_87340 = element(t194333, 0.0); Value cell3_87341 = element(t194333, 1.0); Value part2_87342 = element(t194333, 2.0);
{
Value Q5_87343 = ({ const Value t194335[] = {w_87240, h4_87227, side7_87339}; call(G.place32_3040, undefined, t194335, uint32_t(3)); });
{ double i_87344 = (std::floor((num(a2_87228) / num(cell3_87341))) - 1.0);
for (; less(Value((i_87344 * num(cell3_87341))), b_87229, 0); (i_87344 = (i_87344 + 1.0))) {
{
double s0_87345 = ({ double t194337 = (i_87344 * num(cell3_87341)); (t194337 + Jmod((num(z_87340) * 7.0), num(cell3_87341))); }); double s1_87346 = (s0_87345 + (num(cell3_87341) * num(part2_87342)));
if (((less(Value(s0_87345), a2_87228, 0) || less(Value(s0_87345), b_87229, 3)) || less(Value(s1_87346), get(h4_87227, NM(126), SITE(127549)), 1))) {
continue;
}
Value f3_87347 = ({ const Value t194338[] = {Value(s0_87345)}; call(F6_87232, undefined, t194338, uint32_t(1)); }); Value g_87348 = ({ const Value t194339[] = {Value(s1_87346)}; call(F6_87232, undefined, t194339, uint32_t(1)); }); Value m3_87349 = ({ const Value t194340[] = {Value(((s0_87345 + s1_87346) / 2.0))}; call(F6_87232, undefined, t194340, uint32_t(1)); }); Value o_87350 = Value(function(w14464, "o", 1, {side7_87339, z_87340, self}, 2)); double R4_87351 = (({ Value t194350 = ({ const Value t194341 = self; ({ const Value t194342[] = {h4_87227, f3_87347, ({ const Value t194343[] = {f3_87347}; call(o_87350, undefined, t194343, uint32_t(1)); })}; invoke(t194341, NM(278), SITE(127550), t194342, uint32_t(3)); }); }); Value t194351 = ({ const Value t194344 = self; ({ const Value t194345[] = {h4_87227, g_87348, ({ const Value t194346[] = {g_87348}; call(o_87350, undefined, t194346, uint32_t(1)); })}; invoke(t194344, NM(278), SITE(127551), t194345, uint32_t(3)); }); }); Jmin(Jmin(num(t194350), num(t194351)), num(({ const Value t194347 = self; ({ const Value t194348[] = {h4_87227, m3_87349, ({ const Value t194349[] = {m3_87349}; call(o_87350, undefined, t194349, uint32_t(1)); })}; invoke(t194347, NM(278), SITE(127552), t194348, uint32_t(3)); }); }))); }) - 5.0);
if ((R4_87351 < 24.0)) {
continue;
}
(void)({ Q5_87343; undefined; });
double wd_87352 = (1.5 + (num(z_87340) * 0.004)); double dn_87353 = 0.5; Value A3_87355 = f14465(f3_87347, pt_87233, o_87350, R4_87351); Value B13_87356 = f14465(g_87348, pt_87233, o_87350, R4_87351);
(void)({ const Value t194352 = L3_87231; ({ const Value t194353[] = {({ const Value t194354[] = {Value((-wd_87352)), Value(0.0)}; call(A3_87355, undefined, t194354, uint32_t(2)); }), ({ const Value t194355[] = {Value(wd_87352), Value(0.0)}; call(A3_87355, undefined, t194355, uint32_t(2)); }), ({ const Value t194356[] = {Value(wd_87352), Value(0.0)}; call(B13_87356, undefined, t194356, uint32_t(2)); }), ({ const Value t194357[] = {Value((-wd_87352)), Value(0.0)}; call(B13_87356, undefined, t194357, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t194352, NM(1660), SITE(127553), t194353, uint32_t(6)); }); });
(void)({ const Value t194358 = L3_87231; ({ const Value t194359[] = {({ const Value t194360[] = {Value((-wd_87352)), Value(0.0)}; call(A3_87355, undefined, t194360, uint32_t(2)); }), ({ const Value t194361[] = {Value(wd_87352), Value(0.0)}; call(A3_87355, undefined, t194361, uint32_t(2)); }), ({ const Value t194362[] = {Value(wd_87352), Value(dn_87353)}; call(A3_87355, undefined, t194362, uint32_t(2)); }), ({ const Value t194363[] = {Value((-wd_87352)), Value(dn_87353)}; call(A3_87355, undefined, t194363, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t194358, NM(1660), SITE(127554), t194359, uint32_t(6)); }); });
for (Walk t194364(listed({Value((-1.0)), Value(1.0)})); t194364.next();) { Value e_87364 = t194364.now();
(void)({ const Value t194365 = L3_87231; ({ const Value t194366[] = {({ const Value t194367[] = {Value((num(e_87364) * wd_87352)), Value(0.0)}; call(A3_87355, undefined, t194367, uint32_t(2)); }), ({ const Value t194368[] = {Value((num(e_87364) * wd_87352)), Value(0.0)}; call(B13_87356, undefined, t194368, uint32_t(2)); }), ({ const Value t194369[] = {Value((num(e_87364) * wd_87352)), Value(dn_87353)}; call(B13_87356, undefined, t194369, uint32_t(2)); }), ({ const Value t194370[] = {Value((num(e_87364) * wd_87352)), Value(dn_87353)}; call(A3_87355, undefined, t194370, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t194365, NM(1660), SITE(127555), t194366, uint32_t(6)); }); });
}
(void)({ const Value t194371 = L3_87231; ({ const Value t194372[] = {({ const Value t194373[] = {Value(((-wd_87352) - 0.5)), Value(dn_87353)}; call(A3_87355, undefined, t194373, uint32_t(2)); }), ({ const Value t194374[] = {Value((wd_87352 + 0.5)), Value(dn_87353)}; call(A3_87355, undefined, t194374, uint32_t(2)); }), ({ const Value t194375[] = {Value((wd_87352 + 0.5)), Value(dn_87353)}; call(B13_87356, undefined, t194375, uint32_t(2)); }), ({ const Value t194376[] = {Value(((-wd_87352) - 0.5)), Value(dn_87353)}; call(B13_87356, undefined, t194376, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t194371, NM(1660), SITE(127556), t194372, uint32_t(6)); }); });
for (Walk t194377(listed({listed({f3_87347, Value(0.0)}), listed({g_87348, Value(0.0)})})); t194377.next();) { const Value t194378 = listOf(t194377.now()); Value q2_87365 = element(t194378, 0.0); Value e_87366 = element(t194378, 1.0);
(void)({ const Value t194379 = L3_87231; ({ const Value t194380[] = {({ const Value t194381[] = {q2_87365, Value((num(({ const Value t194382[] = {q2_87365}; call(o_87350, undefined, t194382, uint32_t(1)); })) - 0.15)), Value(R4_87351)}; call(pt_87233, undefined, t194381, uint32_t(3)); }), ({ const Value t194383[] = {q2_87365, add(({ const Value t194384[] = {q2_87365}; call(o_87350, undefined, t194384, uint32_t(1)); }), Value(0.15)), Value(R4_87351)}; call(pt_87233, undefined, t194383, uint32_t(3)); }), ({ const Value t194385[] = {q2_87365, add(({ const Value t194386[] = {q2_87365}; call(o_87350, undefined, t194386, uint32_t(1)); }), Value(0.15)), Value((R4_87351 + 12.0))}; call(pt_87233, undefined, t194385, uint32_t(3)); }), ({ const Value t194387[] = {q2_87365, Value((num(({ const Value t194388[] = {q2_87365}; call(o_87350, undefined, t194388, uint32_t(1)); })) - 0.15)), Value((R4_87351 + 12.0))}; call(pt_87233, undefined, t194387, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t194379, NM(1660), SITE(127557), t194380, uint32_t(6)); }); });
}
double D10_87357 = (26.0 + (num(z_87340) * 0.06)); Value col_87358 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_87359 = (D10_87357 * 0.24);
(void)({ const Value t194389 = self; ({ const Value t194390[] = {({ const Value t194391[] = {Value(0.0), Value(0.0)}; call(A3_87355, undefined, t194391, uint32_t(2)); }), ({ const Value t194392[] = {Value(0.0), Value(0.0)}; call(B13_87356, undefined, t194392, uint32_t(2)); }), ({ const Value t194393 = f14465(g_87348, pt_87233, o_87350, R4_87351); ({ const Value t194394[] = {Value(0.0), Value((-D10_87357))}; call(t194393, undefined, t194394, uint32_t(2)); }); }), ({ const Value t194395 = f14465(f3_87347, pt_87233, o_87350, R4_87351); ({ const Value t194396[] = {Value(0.0), Value((-D10_87357))}; call(t194395, undefined, t194396, uint32_t(2)); }); }), col_87358, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t194389, NM(876), SITE(127558), t194390, uint32_t(9)); }); });
for (Walk t194397(listed({A3_87355, B13_87356})); t194397.next();) { Value q2_87367 = t194397.now();
(void)({ const Value t194398 = self; ({ const Value t194399[] = {({ const Value t194400[] = {Value((-wd_87352)), Value(0.0)}; call(q2_87367, undefined, t194400, uint32_t(2)); }), ({ const Value t194401[] = {Value(wd_87352), Value(0.0)}; call(q2_87367, undefined, t194401, uint32_t(2)); }), ({ const Value t194402[] = {Value((wd_87352 + X_87359)), Value((-D10_87357))}; call(q2_87367, undefined, t194402, uint32_t(2)); }), ({ const Value t194403[] = {Value(((-wd_87352) - X_87359)), Value((-D10_87357))}; call(q2_87367, undefined, t194403, uint32_t(2)); }), col_87358, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t194398, NM(876), SITE(127559), t194399, uint32_t(9)); }); });
}
if (truthy(fine_87237)) {
(void)({ const Value t194404 = get(out10_87238, NM(287), SITE(127560)); ({ const Value t194405[] = {made(SHAPE(611), {({ const Value t194406 = f14465(m3_87349, pt_87233, o_87350, R4_87351); ({ const Value t194407[] = {Value(0.0), Value((-1.0))}; call(t194406, undefined, t194407, uint32_t(2)); }); }), Value((13.0 + (num(z_87340) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t194404, NM(2), SITE(127561), t194405, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t194408 = self; ({ const Value t194409[] = {k_87225, h4_87227, l_87243, a2_87228, b_87229, Value(11.0)}; invoke(t194408, NM(124), SITE(127562), t194409, uint32_t(6)); }); });
return undefined;
}
// function 111124
Value w14453(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_87245 = c.fn->held_()[0]; const Value h4_87227 = c.fn->held_()[1]; const Value F6_87232 = c.fn->held_()[2]; const Value side7_87253 = c.fn->held_()[3];  Value s2_87256 = c[0]; 
return ({ const Value t194414 = lats_87245; ({ const Value t194415[] = {Value(function(w14454, "", 1, {h4_87227, F6_87232, s2_87256, side7_87253, self}, 2))}; invoke(t194414, NM(16), SITE(127569), t194415, uint32_t(1)); }); });
}
// function 111152
Value w14459(const Call& c) { (void)c;     Value p_87305 = c[0]; 
return element(p_87305, 0.0);
}
// function 111222
Value w14473(const Call& c) { (void)c;     Value f3_87409 = c[0]; 
return get(f3_87409, NM(1714), SITE(127630));
}
// function 111222
Value w14474(const Call& c) { (void)c;     Value f3_87410 = c[0]; 
return add(get(f3_87410, NM(1714), SITE(127631)), Value(0.5));
}
// ro 111244
Value f14482(Value f3_87434) { 
return add(get(f3_87434, NM(1714), SITE(127636)), Value(1.55));
}
Value w14482(const Call& c) { (void)c;  return Value(f14482(c[0])); }
// function 111537
Value w14574(const Call& c) { (void)c;   const Value o_87869 = c.fn->held_()[0];  Value f3_87873 = c[0]; 
return Value((num(({ const Value t195094[] = {f3_87873}; call(o_87869, undefined, t195094, uint32_t(1)); })) - 1.15));
}
// stale 111659
Value w14601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88040 = c[0]; 
return Value((std::fabs(({ Value t195298 = ({ const Value t195294 = get(i_88040, NM(145), SITE(128128)); !t195294.none() ? t195294 : Value(0.0); }); (num(t195298) - num(({ const Value t195297 = ({ const Value t195295 = self; ({ const Value t195296[] = {get(i_88040, NM(113), SITE(128129))}; invoke(t195295, NM(3219), SITE(128130), t195296, uint32_t(1)); }); }); !t195297.none() ? t195297 : Value(0.0); }))); })) > 0.05));
}
// free 111688
Value w14605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_88050 = c.fn->held_()[0];   
return ({ const Value t195326 = get(self, NM(338), SITE(128162)); ({ const Value t195327[] = {t_88050}; invoke(t195326, NM(968), SITE(128163), t195327, uint32_t(1)); }); });
}
// tail 113774
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value c2_88557 = c[0]; Value u_88558 = c[1]; Value kind3_88559 = c[2]; Value wb_88560 = c[3]; 
double up6_88561 = (num(get(c2_88557, NM(561), SITE(128908))) * 0.4); double fl_88562 = Jmax(0.12, (num(get(c2_88557, NM(79), SITE(128909))) - up6_88561)); double top3_88563 = ((equal(kind3_88559, TX(1387)) || equal(kind3_88559, TX(3060))) ? 0.4 : (equal(kind3_88559, TX(144)) ? 3.2 : 1.0)); double q2_88564 = (num(u_88558) - up6_88561);
return Value((((q2_88564 > 0.0) && less(u_88558, get(c2_88557, NM(79), SITE(128911)), 0)) ? std::atan2(((({ double t196134 = (num(({ const Value t196133[] = {Value(((num(get(c2_88557, NM(1340), SITE(128910))) * 1.6) - 0.25))}; call(G.clamp13_3830, undefined, t196133, uint32_t(1)); })) * top3_88563); (t196134 * (G.G12_3829 / 2.0)); }) * q2_88564) * (fl_88562 - q2_88564)), num(wb_88560)) : 0.0));
}
// beneath 115816
Value w14846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88986 = c[0]; Value side7_88987 = c[1]; Value o0_88988 = c[2]; Value h4_88989 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(129709)), NM(122), SITE(129710)))) {
return h4_88989;
}
Value q2_88990 = ({ const Value t197274 = get(self, NM(152), SITE(129711)); ({ const Value t197275[] = {get(p_88986, NM(78), SITE(129712)), Value(object())}; invoke(t197274, NM(54), SITE(129713), t197275, uint32_t(2)); }); }); double c2_88991 = (std::cos(num(get(q2_88990, NM(125), SITE(129714)))) * num(side7_88987)); double n3_88992 = (std::sin(num(get(q2_88990, NM(125), SITE(129715)))) * num(side7_88987)); double i0_88993 = Jmax(0.0, std::ceil(({ double t197277 = ({ Value t197276 = get(p_88986, NM(78), SITE(129716)); (num(t197276) - G.REACH8_3936); }); (t197277 / G.KNOT_3452); }))); double i1_88994 = std::floor(({ Value t197279 = ({ Value t197278 = get(p_88986, NM(78), SITE(129717)); add(t197278, Value(G.REACH8_3936)); }); (num(t197279) / G.KNOT_3452); }));
Value low9_88995 = h4_88989;
{ double i_88996 = i0_88993;
for (; (i_88996 <= i1_88994); (i_88996 = (i_88996 + 1.0))) {
{
Value k_88997 = ({ const Value t197281 = get(self, NM(152), SITE(129718)); ({ const Value t197282[] = {Value(i_88996)}; invoke(t197281, NM(1765), SITE(129719), t197282, uint32_t(1)); }); }); double dx_88998 = ({ Value t197283 = element(k_88997, 0.0); (num(t197283) - num(get(q2_88990, NM(7), SITE(129720)))); }); double dz_88999 = ({ Value t197284 = element(k_88997, 1.0); (num(t197284) - num(get(q2_88990, NM(138), SITE(129721)))); }); double l_89000 = ((dx_88998 * c2_88991) + (dz_88999 * n3_88992));
if (((l_89000 < (0.6 * num(o0_88988))) || (l_89000 > 8000.0))) {
continue;
}
double y_89001 = (num(({ const Value t197285 = get(self, NM(4), SITE(129722)); ({ const Value t197286[] = {Value(({ double t197287 = i_88996; (t197287 * G.KNOT_3452); }))}; invoke(t197285, NM(42), SITE(129723), t197286, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_89001), low9_88995, 0)) {
(void)(low9_88995 = Value(({ Value t197297 = low9_88995; Jmin(num(t197297), num(({ const Value t197288[] = {h4_88989, Value(y_89001), Value(({ double t197296 = ({ Value t197291 = ({ const Value t197289[] = {Value((l_89000 / num(o0_88988))), Value(0.6), Value(1.0)}; call(G.ease_258, undefined, t197289, uint32_t(3)); }); (num(t197291) * (1.0 - num(({ const Value t197290[] = {Value((std::fabs(((dz_88999 * c2_88991) - (dx_88998 * n3_88992))) / l_89000)), Value(0.9), Value(1.6)}; call(G.ease_258, undefined, t197290, uint32_t(3)); })))); }); (t197296 * num(({ const Value t197292[] = {Value(({ double t197295 = G.REACH8_3936; (t197295 - std::fabs(({ double t197294 = ({ double t197293 = i_88996; (t197293 * G.KNOT_3452); }); (t197294 - num(get(p_88986, NM(78), SITE(129724)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_258, undefined, t197292, uint32_t(3)); }))); }))}; call(G.mix3_256, undefined, t197288, uint32_t(3)); }))); })));
}
}
} }
return low9_88995;
}
// flat 116285
Value w14919(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_89398 = c.fn->held_()[0];  Value e_89469 = c[0]; 
return listed({({ const Value t198492[] = {get(e_89469, NM(78), SITE(130782))}; call(G.toFro3_3964, undefined, t198492, uint32_t(1)); }), Value((num(side7_89398) * num(({ const Value t198493 = get(e_89469, NM(361), SITE(130783)); !t198493.none() ? t198493 : get(e_89469, NM(138), SITE(130784)); }))))});
}
// function 116439
Value w14941(const Call& c) { (void)c;     Value v_89591 = c[0]; 
return Value((num(v_89591) * 0.8));
}
// function 117049
Value w15063(const Call& c) { Globals& G = *now_; (void)c;   const Value g_90233 = c.fn->held_()[0]; const Value ch2_90192 = c.fn->held_()[1];  Value e_90234 = c[0]; 
return Value(({ double t199712 = std::fabs(({ Value t199711 = get(e_90234, NM(78), SITE(131852)); (num(t199711) - f15061(g_90233, ch2_90192)); })); less(Value(t199712), add(get(G.STOP_811, NM(130), SITE(131853)), Value(30.0)), 0); }));
}
// function 117120
Value w15073(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90286 = c.fn->held_()[0];  Value x_90301 = c[0]; 
return Value(({ Value t200173 = ({ const Value t200169 = get(self, NM(3170), SITE(132470)); ({ const Value t200170[] = {add(get(i_90286, NM(1841), SITE(132471)), x_90301), get(i_90286, NM(138), SITE(132472))}; invoke(t200169, NM(54), SITE(132473), t200170, uint32_t(2)); }); }); (num(t200173) - num(({ const Value t200171 = get(self, NM(3170), SITE(132474)); ({ const Value t200172[] = {get(i_90286, NM(1841), SITE(132475)), get(i_90286, NM(138), SITE(132476))}; invoke(t200171, NM(54), SITE(132477), t200172, uint32_t(2)); }); }))); }));
}
// nose 120872
Value w15333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91506 = c[0]; 
(void)({ const Value t203233 = P15_91506; ({ const Value t203234[] = {({ const Value t203235[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx2_4003, undefined, t203235, uint32_t(5)); }), TX(242), Value(0.06)}; invoke(t203233, NM(201), SITE(134581), t203234, uint32_t(3)); }); });
(void)({ const Value t203236[] = {P15_91506, ({ const Value t203237[] = {G.BOXC_4060}; call(G.shell2_4008, undefined, t203237, uint32_t(1)); }), Value(function(w15334, "", 0, {P15_91506}, 2))}; call(G.inside10_4010, undefined, t203236, uint32_t(3)); });
Value c2_91507 = ({ const Value t203238[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_4002, undefined, t203238, uint32_t(10)); });
(void)({ const Value t203239 = P15_91506; ({ const Value t203240[] = {c2_91507}; invoke(t203239, NM(201), SITE(134582), t203240, uint32_t(1)); }); });
(void)({ const Value t203241 = P15_91506; ({ const Value t203242[] = {c2_91507, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_4011, Value(0.55)}), listed({Value(0.3), G.SH_4011, Value(0.0)}), listed({Value(0.8), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.35)})})}; invoke(t203241, NM(265), SITE(134583), t203242, uint32_t(4)); }); });
(void)({ const Value t203243 = P15_91506; ({ const Value t203244[] = {c2_91507, Value(0.6), TX(2589), Value(0.6)}; invoke(t203243, NM(203), SITE(134584), t203244, uint32_t(4)); }); });
(void)({ const Value t203245[] = {P15_91506, ({ const Value t203246[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx2_4003, undefined, t203246, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_4046, undefined, t203245, uint32_t(5)); });
(void)({ Value t203247 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4927(P15_91506, t203247, TX(13), made(SHAPE(2118), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t203248 = P15_91506; ({ const Value t203249[] = {({ const Value t203250[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_4005, undefined, t203250, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t203248, NM(265), SITE(134585), t203249, uint32_t(4)); }); });
(void)({ const Value t203251 = P15_91506; ({ const Value t203252[] = {({ const Value t203253[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_4005, undefined, t203253, uint32_t(5)); }), Value(0.5), TX(2589), Value(0.6)}; invoke(t203251, NM(203), SITE(134586), t203252, uint32_t(4)); }); });
Value d_91508 = ({ const Value t203254[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx2_4003, undefined, t203254, uint32_t(5)); });
(void)({ const Value t203255[] = {P15_91506, d_91508, Value(98.0), Value(124.0)}; call(G.hole2_4028, undefined, t203255, uint32_t(4)); });
(void)({ const Value t203256[] = {P15_91506, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2616), Value(0.8), Value(1.8)}; call(G.slats_4027, undefined, t203256, uint32_t(9)); });
(void)({ Value t203258 = ({ const Value t203257[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx2_4003, undefined, t203257, uint32_t(5)); }); f4907(P15_91506, t203258, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t203259 = P15_91506; ({ const Value t203260[] = {TX(1946), ({ const Value t203261[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx2_4003, undefined, t203261, uint32_t(5)); })}; invoke(t203259, NM(286), SITE(134587), t203260, uint32_t(2)); }); });
(void)({ const Value t203262[] = {P15_91506, Value(66.0), Value(92.0), TX(2594), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_7179, undefined, t203262, uint32_t(7)); });
(void)({ const Value t203263 = P15_91506; ({ const Value t203264[] = {TX(9098), Value(3.6), TX(2594), Value(1.0)}; invoke(t203263, NM(203), SITE(134588), t203264, uint32_t(4)); }); });
for (Walk t203265(listed({Value(24.0)})); t203265.next();) { Value x_91509 = t203265.now();
(void)({ const Value t203266 = P15_91506; ({ const Value t203267[] = {glue({TX(260), x_91509, TX(9099), x_91509, TX(9100)}), Value(2.4), TX(2594), Value(1.0)}; invoke(t203266, NM(569), SITE(134589), t203267, uint32_t(4)); }); });
}
(void)({ const Value t203268[] = {P15_91506, Value(78.0), TX(2611)}; call(G.plate5_7180, undefined, t203268, uint32_t(3)); });
(void)({ const Value t203269 = P15_91506; ({ const Value t203270[] = {({ const Value t203271[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx2_4003, undefined, t203271, uint32_t(5)); }), TX(1692), Value(0.7)}; invoke(t203269, NM(126), SITE(134590), t203270, uint32_t(3)); }); });
return undefined;
}
// first 121851
Value w15415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91669 = c[0]; 
(void)({ const Value t204275 = P15_91669; ({ const Value t204276[] = {TX(9150), Value(2.6), TX(2632), Value(1.0)}; invoke(t204275, NM(203), SITE(134859), t204276, uint32_t(4)); }); });
(void)({ const Value t204277 = P15_91669; ({ const Value t204278[] = {TX(9151), Value(1.6), TX(2632), Value(1.0)}; invoke(t204277, NM(203), SITE(134860), t204278, uint32_t(4)); }); });
(void)({ const Value t204279 = P15_91669; ({ const Value t204280[] = {({ const Value t204281[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx2_4003, undefined, t204281, uint32_t(4)); }), TX(2594)}; invoke(t204279, NM(126), SITE(134861), t204280, uint32_t(2)); }); });
return undefined;
}
// back 122214
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91717 = c[0]; 
Value g_91718 = ({ const Value t204548[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_4002, undefined, t204548, uint32_t(4)); });
(void)({ const Value t204549 = P15_91717; ({ const Value t204550[] = {g_91718, Value(1.4), TX(2589), Value(0.85)}; invoke(t204549, NM(203), SITE(134945), t204550, uint32_t(4)); }); });
(void)({ const Value t204551 = P15_91717; ({ const Value t204552[] = {g_91718, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t204551, NM(265), SITE(134946), t204552, uint32_t(4)); }); });
for (Walk t204553(listed({Value(0.0), Value(58.0)})); t204553.next();) { Value x_91719 = t204553.now();
{
(void)({ const Value t204554 = P15_91717; ({ const Value t204555[] = {({ const Value t204556[] = {Value((num(x_91719) - (truthy(x_91719) ? 4.0 : 0.0))), Value(120.0), add(x_91719, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx2_4003, undefined, t204556, uint32_t(5)); }), TX(1517), Value(0.8)}; invoke(t204554, NM(126), SITE(134947), t204555, uint32_t(3)); }); });
(void)({ const Value t204557 = P15_91717; ({ const Value t204558[] = {glue({TX(260), add(x_91719, Value(4.0)), TX(9169), add(x_91719, Value(4.0)), TX(9170)}), Value(0.7), TX(242), Value(0.5)}; invoke(t204557, NM(569), SITE(134948), t204558, uint32_t(4)); }); });
}
}
for (Walk t204559(listed({Value(158.0), Value(214.0)})); t204559.next();) { Value y_91720 = t204559.now();
{
(void)({ const Value t204560 = P15_91717; ({ const Value t204561[] = {({ const Value t204562[] = {Value((-114.0)), y_91720, Value(114.0), add(y_91720, Value(7.0)), Value(1.0)}; call(G.bx2_4003, undefined, t204562, uint32_t(5)); }), TX(1517), Value(0.8)}; invoke(t204560, NM(201), SITE(134949), t204561, uint32_t(3)); }); });
(void)({ const Value t204563 = P15_91717; ({ const Value t204564[] = {glue({TX(9171), y_91720, TX(9172), y_91720}), Value(0.8), TX(242), Value(0.45)}; invoke(t204563, NM(203), SITE(134950), t204564, uint32_t(4)); }); });
(void)({ const Value t204565 = P15_91717; ({ const Value t204566[] = {glue({TX(9171), add(y_91720, Value(7.0)), TX(9172), add(y_91720, Value(7.0))}), Value(0.6), TX(1456), Value(0.6)}; invoke(t204565, NM(203), SITE(134951), t204566, uint32_t(4)); }); });
}
}
(void)({ const Value t204567 = P15_91717; ({ const Value t204568[] = {({ const Value t204569[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov2_4004, undefined, t204569, uint32_t(3)); }), TX(2615)}; invoke(t204567, NM(126), SITE(134952), t204568, uint32_t(2)); }); });
(void)({ const Value t204570 = P15_91717; ({ const Value t204571[] = {({ const Value t204572[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov2_4004, undefined, t204572, uint32_t(3)); }), TX(242)}; invoke(t204570, NM(126), SITE(134953), t204571, uint32_t(2)); }); });
(void)({ const Value t204573 = P15_91717; ({ const Value t204574[] = {({ const Value t204575[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx2_4003, undefined, t204575, uint32_t(5)); }), TX(2615)}; invoke(t204573, NM(126), SITE(134954), t204574, uint32_t(2)); }); });
(void)({ const Value t204576 = P15_91717; ({ const Value t204577[] = {({ const Value t204578[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx2_4003, undefined, t204578, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t204576, NM(265), SITE(134955), t204577, uint32_t(4)); }); });
(void)f4944(P15_91717, 104.0, undefined);
return undefined;
}
// back 124143
Value w15582(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92120 = c[0]; 
for (Walk t206864(listed({Value((-34.0)), Value(34.0)})); t206864.next();) { Value x_92122 = t206864.now();
{
(void)f4955(P15_92120, x_92122, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t206865 = P15_92120; ({ const Value t206866[] = {({ const Value t206867[] = {Value((num(x_92122) - 25.0)), Value(72.0), add(x_92122, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx2_4003, undefined, t206867, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t206865, NM(201), SITE(135723), t206866, uint32_t(2)); }); });
{ double i_92123 = 0.0;
for (; (i_92123 < 5.0); (i_92123 = (i_92123 + 1.0))) {
(void)({ const Value t206869 = P15_92120; ({ const Value t206870[] = {glue({TX(260), Value((num(x_92122) - 23.0)), TX(1), Value((80.0 + (i_92123 * 9.0))), TX(241), add(x_92122, Value(23.0)), TX(1), Value((80.0 + (i_92123 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t206869, NM(203), SITE(135724), t206870, uint32_t(4)); }); });
} }
(void)({ const Value t206871 = P15_92120; ({ const Value t206872[] = {({ const Value t206873[] = {Value((num(x_92122) - 25.0)), Value(72.0), add(x_92122, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx2_4003, undefined, t206873, uint32_t(5)); }), Value(2.2), TX(2632), Value(1.0)}; invoke(t206871, NM(203), SITE(135725), t206872, uint32_t(4)); }); });
}
}
Value t_92121 = ({ const Value t206874[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx2_4003, undefined, t206874, uint32_t(5)); });
(void)({ const Value t206875 = P15_92120; ({ const Value t206876[] = {t_92121, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t206875, NM(201), SITE(135726), t206876, uint32_t(2)); }); });
(void)({ const Value t206877 = P15_92120; ({ const Value t206878[] = {t_92121, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206877, NM(265), SITE(135727), t206878, uint32_t(4)); }); });
for (Walk t206879(listed({Value((-20.0)), Value(18.0)})); t206879.next();) { Value x_92124 = t206879.now();
(void)({ const Value t206880 = P15_92120; ({ const Value t206881[] = {glue({TX(260), x_92124, TX(9317), add(x_92124, Value(3.0)), TX(9318)}), Value(0.6), TX(242), Value(0.4)}; invoke(t206880, NM(203), SITE(135728), t206881, uint32_t(4)); }); });
}
(void)({ const Value t206882 = P15_92120; ({ const Value t206883[] = {t_92121, Value(0.6), TX(242), Value(0.7)}; invoke(t206882, NM(203), SITE(135729), t206883, uint32_t(4)); }); });
(void)({ const Value t206884[] = {P15_92120, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9211), Value(false), Value(2.0)}; call(G.lam_7176, undefined, t206884, uint32_t(5)); });
(void)({ const Value t206885 = P15_92120; ({ const Value t206886[] = {({ const Value t206887[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx2_4003, undefined, t206887, uint32_t(5)); }), TX(2645), Value(0.9)}; invoke(t206885, NM(201), SITE(135730), t206886, uint32_t(3)); }); });
return undefined;
}
// nose 124198
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92129 = c[0]; 
(void)({ const Value t206934[] = {P15_92129, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_4127, undefined, t206934, uint32_t(5)); });
(void)({ Value t206935 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4927(P15_92129, t206935, TX(13), made(SHAPE(703), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_92130 = ({ const Value t206936[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_4005, undefined, t206936, uint32_t(5)); });
(void)({ const Value t206937 = P15_92129; ({ const Value t206938[] = {d_92130, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206937, NM(201), SITE(135742), t206938, uint32_t(2)); }); });
(void)({ const Value t206939[] = {P15_92129, TX(212), ({ const Value t206940[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx2_4003, undefined, t206940, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206939, uint32_t(3)); });
(void)({ const Value t206941[] = {P15_92129, TX(1946), ({ const Value t206942[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx2_4003, undefined, t206942, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206941, uint32_t(3)); });
(void)({ const Value t206943[] = {P15_92129, Value(66.0), Value(96.0), TX(2616), Value(125.0), Value(118.0)}; call(G.bump2_7179, undefined, t206943, uint32_t(6)); });
(void)({ const Value t206944 = P15_92129; ({ const Value t206945[] = {({ const Value t206946[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx2_4003, undefined, t206946, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t206944, NM(201), SITE(135743), t206945, uint32_t(3)); }); });
(void)({ const Value t206947 = P15_92129; ({ const Value t206948[] = {({ const Value t206949[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx2_4003, undefined, t206949, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t206947, NM(201), SITE(135744), t206948, uint32_t(3)); }); });
return undefined;
}
// function 124578
Value w15632(const Call& c) { (void)c;     const Value t207308 = listOf(c[0]); Value x_92206 = element(t207308, 0.0); Value y_92207 = element(t207308, 1.0); 
return glue({x_92206, TX(1), y_92207});
}
// front 125644
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92471 = c[0]; 
(void)({ const Value t209560 = P15_92471; ({ const Value t209561[] = {({ const Value t209562[] = {TX(9851)}; call(G.s_4134, undefined, t209562, uint32_t(1)); }), TX(1517)}; invoke(t209560, NM(126), SITE(136622), t209561, uint32_t(2)); }); });
(void)({ const Value t209563 = P15_92471; ({ const Value t209564[] = {({ const Value t209565[] = {TX(9852)}; call(G.m_4135, undefined, t209565, uint32_t(1)); }), TX(1517)}; invoke(t209563, NM(201), SITE(136623), t209564, uint32_t(2)); }); });
Value B13_92472 = ({ const Value t209566[] = {G.S72_4145, TX(9853)}; call(G.hull4_4136, undefined, t209566, uint32_t(2)); });
(void)({ const Value t209567 = P15_92471; ({ const Value t209568[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t209567, NM(582), SITE(136624), t209568, uint32_t(3)); }); });
(void)({ const Value t209569 = P15_92471; ({ const Value t209570[] = {({ const Value t209571[] = {TX(9854)}; call(G.m_4135, undefined, t209571, uint32_t(1)); }), TX(242)}; invoke(t209569, NM(201), SITE(136625), t209570, uint32_t(2)); }); });
(void)({ const Value t209572 = P15_92471; ({ const Value t209573[] = {B13_92472}; invoke(t209572, NM(201), SITE(136626), t209573, uint32_t(1)); }); });
(void)({ const Value t209574[] = {P15_92471, B13_92472, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round11_4139, undefined, t209574, uint32_t(6)); });
(void)({ const Value t209575 = P15_92471; ({ const Value t209576[] = {({ const Value t209577[] = {TX(9855)}; call(G.m_4135, undefined, t209577, uint32_t(1)); }), TX(242)}; invoke(t209575, NM(201), SITE(136627), t209576, uint32_t(2)); }); });
(void)({ const Value t209578 = P15_92471; ({ const Value t209579[] = {({ const Value t209580[] = {TX(9856)}; call(G.m_4135, undefined, t209580, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209578, NM(265), SITE(136628), t209579, uint32_t(4)); }); });
(void)({ const Value t209581 = P15_92471; ({ const Value t209582[] = {({ const Value t209583[] = {TX(9857)}; call(G.s_4134, undefined, t209583, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t209581, NM(569), SITE(136629), t209582, uint32_t(4)); }); });
(void)({ const Value t209584 = P15_92471; ({ const Value t209585[] = {({ const Value t209586[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_4138, undefined, t209586, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t209584, NM(201), SITE(136630), t209585, uint32_t(3)); }); });
(void)({ const Value t209587 = P15_92471; ({ const Value t209588[] = {({ const Value t209589[] = {TX(9858)}; call(G.s_4134, undefined, t209589, uint32_t(1)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t209587, NM(203), SITE(136631), t209588, uint32_t(4)); }); });
(void)({ const Value t209590 = P15_92471; ({ const Value t209591[] = {({ const Value t209592[] = {TX(9859)}; call(G.s_4134, undefined, t209592, uint32_t(1)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t209590, NM(203), SITE(136632), t209591, uint32_t(4)); }); });
Value K_92473 = ({ const Value t209593[] = {TX(9860)}; call(G.m_4135, undefined, t209593, uint32_t(1)); });
(void)({ const Value t209594 = P15_92471; ({ const Value t209595[] = {K_92473, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1517), Value(0.14)}), listed({Value(0.35), TX(1456), Value(0.04)}), listed({Value(1.0), TX(1456), Value(0.46)})})}; invoke(t209594, NM(265), SITE(136633), t209595, uint32_t(4)); }); });
(void)({ const Value t209596 = P15_92471; ({ const Value t209597[] = {({ const Value t209598[] = {TX(9861)}; call(G.s_4134, undefined, t209598, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(0.5), TX(1517), Value(0.07)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t209596, NM(1869), SITE(136634), t209597, uint32_t(4)); }); });
(void)({ const Value t209599 = P15_92471; ({ const Value t209600[] = {({ const Value t209601[] = {TX(9862)}; call(G.s_4134, undefined, t209601, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.8)}; invoke(t209599, NM(569), SITE(136635), t209600, uint32_t(4)); }); });
(void)({ const Value t209602 = P15_92471; ({ const Value t209603[] = {TX(9863), Value(0.5), TX(2589), Value(0.85)}; invoke(t209602, NM(203), SITE(136636), t209603, uint32_t(4)); }); });
(void)({ const Value t209604 = P15_92471; ({ const Value t209605[] = {({ const Value t209606[] = {TX(9864)}; call(G.s_4134, undefined, t209606, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.52)})})}; invoke(t209604, NM(1869), SITE(136637), t209605, uint32_t(4)); }); });
Value L3_92474 = ({ const Value t209607[] = {TX(9865)}; call(G.s_4134, undefined, t209607, uint32_t(1)); });
(void)({ const Value t209608 = P15_92471; ({ const Value t209609[] = {L3_92474, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t209608, NM(126), SITE(136638), t209609, uint32_t(2)); }); });
(void)({ const Value t209610 = P15_92471; ({ const Value t209611[] = {L3_92474, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t209610, NM(1869), SITE(136639), t209611, uint32_t(4)); }); });
(void)({ const Value t209612 = P15_92471; ({ const Value t209613[] = {L3_92474, Value(0.8), TX(242), Value(0.95)}; invoke(t209612, NM(569), SITE(136640), t209613, uint32_t(4)); }); });
{ double x_92478 = 38.0;
for (; (x_92478 < 64.0); (void)(x_92478 = (x_92478 + 2.2))) {
(void)({ const Value t209615 = P15_92471; ({ const Value t209616[] = {glue({TX(260), Value(x_92478), TX(9866), Value((x_92478 + 0.3)), TX(9867)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t209615, NM(569), SITE(136641), t209616, uint32_t(4)); }); });
} }
(void)({ const Value t209617 = P15_92471; ({ const Value t209618[] = {({ const Value t209619[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring4_4137, undefined, t209619, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t209617, NM(126), SITE(136642), t209618, uint32_t(2)); }); });
(void)({ const Value t209620 = P15_92471; ({ const Value t209621[] = {({ const Value t209622[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring4_4137, undefined, t209622, uint32_t(3)); }), Value(0.4), TX(1523), Value(0.6)}; invoke(t209620, NM(569), SITE(136643), t209621, uint32_t(4)); }); });
(void)({ const Value t209623 = P15_92471; ({ const Value t209624[] = {TX(9002), ({ const Value t209625[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring4_4137, undefined, t209625, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t209623, NM(286), SITE(136644), t209624, uint32_t(3)); }); });
{ double x_92479 = 38.0;
for (; (x_92479 < 49.0); (void)(x_92479 = (x_92479 + 1.6))) {
{
double h4_92480 = std::sqrt((46.0 - Jpow((x_92479 - 43.0), 2.0)));
(void)({ const Value t209627 = P15_92471; ({ const Value t209628[] = {glue({TX(260), Value(x_92479), TX(1), Value((58.8 - h4_92480)), TX(9764), Value((58.8 + h4_92480))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t209627, NM(569), SITE(136645), t209628, uint32_t(4)); }); });
}
} }
(void)({ const Value t209629 = P15_92471; ({ const Value t209630[] = {({ const Value t209631[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring4_4137, undefined, t209631, uint32_t(3)); }), TX(242)}; invoke(t209629, NM(126), SITE(136646), t209630, uint32_t(2)); }); });
(void)({ const Value t209632 = P15_92471; ({ const Value t209633[] = {TX(212), ({ const Value t209634[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring4_4137, undefined, t209634, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t209632, NM(286), SITE(136647), t209633, uint32_t(3)); }); });
(void)({ const Value t209635 = P15_92471; ({ const Value t209636[] = {({ const Value t209637[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring4_4137, undefined, t209637, uint32_t(3)); }), Value(0.5), TX(1523), Value(0.7)}; invoke(t209635, NM(569), SITE(136648), t209636, uint32_t(4)); }); });
(void)({ const Value t209638 = P15_92471; ({ const Value t209639[] = {({ const Value t209640[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring4_4137, undefined, t209640, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t209638, NM(126), SITE(136649), t209639, uint32_t(2)); }); });
(void)({ const Value t209641 = P15_92471; ({ const Value t209642[] = {({ const Value t209643[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring4_4137, undefined, t209643, uint32_t(3)); }), Value(0.4), TX(1523), Value(0.6)}; invoke(t209641, NM(569), SITE(136650), t209642, uint32_t(4)); }); });
(void)({ const Value t209644 = P15_92471; ({ const Value t209645[] = {TX(212), ({ const Value t209646[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring4_4137, undefined, t209646, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t209644, NM(286), SITE(136651), t209645, uint32_t(3)); }); });
(void)({ const Value t209647 = P15_92471; ({ const Value t209648[] = {({ const Value t209649[] = {TX(9868)}; call(G.s_4134, undefined, t209649, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.65)}; invoke(t209647, NM(569), SITE(136652), t209648, uint32_t(4)); }); });
(void)({ const Value t209650[] = {P15_92471, B13_92472, Value(40.0), Value(51.0), TX(1456), Value(0.42)}; call(G.band5_4140, undefined, t209650, uint32_t(6)); });
Value U2_92475 = ({ const Value t209651[] = {TX(9869)}; call(G.s_4134, undefined, t209651, uint32_t(1)); });
(void)({ const Value t209652 = P15_92471; ({ const Value t209653[] = {U2_92475, TX(242)}; invoke(t209652, NM(126), SITE(136653), t209653, uint32_t(2)); }); });
(void)({ const Value t209654 = P15_92471; ({ const Value t209655[] = {U2_92475, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(242), Value(0.0)})})}; invoke(t209654, NM(1869), SITE(136654), t209655, uint32_t(4)); }); });
(void)({ const Value t209656 = P15_92471; ({ const Value t209657[] = {U2_92475, Value(0.4), TX(2589), Value(0.7)}; invoke(t209656, NM(569), SITE(136655), t209657, uint32_t(4)); }); });
(void)({ const Value t209658 = P15_92471; ({ const Value t209659[] = {({ const Value t209660[] = {TX(9870)}; call(G.s_4134, undefined, t209660, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t209658, NM(126), SITE(136656), t209659, uint32_t(2)); }); });
(void)({ const Value t209661 = P15_92471; ({ const Value t209662[] = {TX(1946), ({ const Value t209663[] = {TX(9871)}; call(G.s_4134, undefined, t209663, uint32_t(1)); })}; invoke(t209661, NM(286), SITE(136657), t209662, uint32_t(2)); }); });
{ double i_92481 = 0.0;
for (; (i_92481 < 5.0); (i_92481 = (i_92481 + 1.0))) {
(void)({ const Value t209665 = P15_92471; ({ const Value t209666[] = {glue({TX(260), Value((62.4 + (i_92481 * 1.5))), TX(9872)}), Value(0.2), TX(242), Value(0.3)}; invoke(t209665, NM(569), SITE(136658), t209666, uint32_t(4)); }); });
} }
(void)({ const Value t209667 = P15_92471; ({ const Value t209668[] = {({ const Value t209669[] = {TX(9870)}; call(G.s_4134, undefined, t209669, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t209667, NM(569), SITE(136659), t209668, uint32_t(4)); }); });
Value M7_92476 = ({ const Value t209670[] = {TX(9873)}; call(G.m_4135, undefined, t209670, uint32_t(1)); });
(void)({ const Value t209671 = P15_92471; ({ const Value t209672[] = {M7_92476, TX(242)}; invoke(t209671, NM(201), SITE(136660), t209672, uint32_t(2)); }); });
(void)({ const Value t209673 = P15_92471; ({ const Value t209674[] = {({ const Value t209675[] = {TX(9874)}; call(G.s_4134, undefined, t209675, uint32_t(1)); })}; invoke(t209673, NM(126), SITE(136661), t209674, uint32_t(1)); }); });
(void)({ const Value t209676 = P15_92471; ({ const Value t209677[] = {({ const Value t209678[] = {TX(9874)}; call(G.s_4134, undefined, t209678, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1517), Value(0.45)}), listed({Value(1.0), TX(1857), Value(0.8)})})}; invoke(t209676, NM(1869), SITE(136662), t209677, uint32_t(4)); }); });
(void)({ const Value t209679 = P15_92471; ({ const Value t209680[] = {({ const Value t209681[] = {TX(9875)}; call(G.m_4135, undefined, t209681, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t209679, NM(265), SITE(136663), t209680, uint32_t(4)); }); });
{ double y_92482 = 28.2;
for (; (y_92482 < 36.4); (void)(y_92482 = (y_92482 + 1.3))) {
(void)({ const Value t209683 = P15_92471; ({ const Value t209684[] = {glue({TX(9876), Value(y_92482), TX(9877)}), Value(0.25), TX(242), Value(0.7)}; invoke(t209683, NM(203), SITE(136664), t209684, uint32_t(4)); }); });
} }
(void)({ const Value t209685 = P15_92471; ({ const Value t209686[] = {M7_92476, Value(0.4), TX(2589), Value(0.8)}; invoke(t209685, NM(203), SITE(136665), t209686, uint32_t(4)); }); });
(void)({ const Value t209687[] = {P15_92471, B13_92472, Value(19.0), Value(25.0), TX(1456), Value(0.34)}; call(G.band5_4140, undefined, t209687, uint32_t(6)); });
(void)({ const Value t209688 = P15_92471; ({ const Value t209689[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t209688, NM(614), SITE(136666), t209689, uint32_t(4)); }); });
Value E2_92477 = ({ const Value t209690[] = {TX(9878)}; call(G.m_4135, undefined, t209690, uint32_t(1)); });
(void)({ const Value t209691 = P15_92471; ({ const Value t209692[] = {E2_92477, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t209691, NM(201), SITE(136667), t209692, uint32_t(2)); }); });
(void)({ const Value t209693 = P15_92471; ({ const Value t209694[] = {E2_92477, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t209693, NM(265), SITE(136668), t209694, uint32_t(4)); }); });
(void)({ const Value t209695 = P15_92471; ({ const Value t209696[] = {({ const Value t209697[] = {TX(9879)}; call(G.s_4134, undefined, t209697, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.7)}; invoke(t209695, NM(203), SITE(136669), t209696, uint32_t(4)); }); });
return undefined;
}
// knob2 126172
Value f15684(double x_92598, double y_92599, Value c2_92600, double r_92601, Value P15_92591) { Globals& G = *now_; if (missing(r_92601)) r_92601 = 1.7; 
(void)({ const Value t210650 = P15_92591; ({ const Value t210651[] = {({ const Value t210652[] = {Value(x_92598), Value(y_92599), Value(r_92601)}; call(G.ring4_4137, undefined, t210652, uint32_t(3)); }), c2_92600}; invoke(t210650, NM(201), SITE(137012), t210651, uint32_t(2)); }); });
(void)({ const Value t210653 = P15_92591; ({ const Value t210654[] = {({ const Value t210655[] = {Value(x_92598), Value(y_92599), Value((r_92601 * 0.55))}; call(G.ring4_4137, undefined, t210655, uint32_t(3)); }), TX(242)}; invoke(t210653, NM(201), SITE(137013), t210654, uint32_t(2)); }); });
(void)({ const Value t210656 = P15_92591; ({ const Value t210657[] = {glue({TX(260), Value(x_92598), TX(1), Value(y_92599), TX(241), Value((x_92598 - (r_92601 * 0.5))), TX(1), Value((y_92599 + (r_92601 * 0.75)))}), Value(0.35), TX(263), Value(0.9)}; invoke(t210656, NM(203), SITE(137014), t210657, uint32_t(4)); }); });
return undefined;
}
// dash 126619
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92713 = c[0]; 
Value HIDE2_92714 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T5_92716 = ({ const Value t211509[] = {TX(10203)}; call(G.s_4134, undefined, t211509, uint32_t(1)); });
(void)({ const Value t211510 = P15_92713; ({ const Value t211511[] = {T5_92716, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t211510, NM(201), SITE(137313), t211511, uint32_t(2)); }); });
(void)({ const Value t211512 = P15_92713; ({ const Value t211513[] = {T5_92716, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t211512, NM(265), SITE(137314), t211513, uint32_t(4)); }); });
Value Q5_92717 = ({ const Value t211514[] = {TX(10204)}; call(G.s_4134, undefined, t211514, uint32_t(1)); });
(void)({ const Value t211515 = P15_92713; ({ const Value t211516[] = {Q5_92717, HIDE2_92714}; invoke(t211515, NM(201), SITE(137315), t211516, uint32_t(2)); }); });
(void)({ const Value t211517 = P15_92713; ({ const Value t211518[] = {Q5_92717, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.55), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t211517, NM(265), SITE(137316), t211518, uint32_t(4)); }); });
(void)({ const Value t211519 = P15_92713; ({ const Value t211520[] = {({ const Value t211521[] = {TX(10205)}; call(G.s_4134, undefined, t211521, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t211519, NM(203), SITE(137317), t211520, uint32_t(4)); }); });
Value Z6_92718 = ({ const Value t211522[] = {TX(10206)}; call(G.s_4134, undefined, t211522, uint32_t(1)); });
(void)({ const Value t211523 = P15_92713; ({ const Value t211524[] = {Z6_92718, HIDE2_92714}; invoke(t211523, NM(201), SITE(137318), t211524, uint32_t(2)); }); });
(void)({ const Value t211525 = P15_92713; ({ const Value t211526[] = {Z6_92718, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.6), TX(242), Value(0.28)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t211525, NM(265), SITE(137319), t211526, uint32_t(4)); }); });
Value Y_92719 = ({ const Value t211527[] = {TX(10207)}; call(G.s_4134, undefined, t211527, uint32_t(1)); });
(void)({ const Value t211528 = P15_92713; ({ const Value t211529[] = {Y_92719, TX(2632)}; invoke(t211528, NM(201), SITE(137320), t211529, uint32_t(2)); }); });
(void)({ const Value t211530 = P15_92713; ({ const Value t211531[] = {Y_92719, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t211530, NM(265), SITE(137321), t211531, uint32_t(4)); }); });
(void)({ const Value t211532 = P15_92713; ({ const Value t211533[] = {({ const Value t211534[] = {TX(10208)}; call(G.s_4134, undefined, t211534, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211532, NM(201), SITE(137322), t211533, uint32_t(2)); }); });
(void)({ const Value t211535 = P15_92713; ({ const Value t211536[] = {({ const Value t211537[] = {TX(10209)}; call(G.s_4134, undefined, t211537, uint32_t(1)); }), HIDE2_92714, Value(0.85)}; invoke(t211535, NM(201), SITE(137323), t211536, uint32_t(3)); }); });
(void)({ const Value t211538 = P15_92713; ({ const Value t211539[] = {({ const Value t211540[] = {TX(10210)}; call(G.s_4134, undefined, t211540, uint32_t(1)); }), TX(242)}; invoke(t211538, NM(201), SITE(137324), t211539, uint32_t(2)); }); });
{ double q2_92727 = 0.0;
for (; (q2_92727 < 14.0); (q2_92727 = (q2_92727 + 1.0))) {
{ double k_92728 = 0.0;
for (; (k_92728 < 4.0); (k_92728 = (k_92728 + 1.0))) {
{
double x_92729 = (57.2 + (q2_92727 * 1.9)); double y_92730 = ({ double t211544 = ({ double t211543 = ((-25.2) - (k_92728 * 1.9)); (t211543 - (Jmod(q2_92727, 2.0) * 0.95)); }); (t211544 + (q2_92727 * 0.05)); });
if (((y_92730 > (-30.8)) && (x_92729 < 69.6))) {
(void)({ const Value t211545 = P15_92713; ({ const Value t211546[] = {({ const Value t211547[] = {Value(x_92729), Value(y_92730), Value(0.85)}; call(G.ring4_4137, undefined, t211547, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211545, NM(203), SITE(137325), t211546, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t211548 = P15_92713; ({ const Value t211549[] = {({ const Value t211550[] = {TX(10211)}; call(G.s_4134, undefined, t211550, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t211548, NM(201), SITE(137326), t211549, uint32_t(2)); }); });
(void)f15696(47.6, (-29.6), 6.6, P15_92713);
(void)f15696(75.6, (-27.6), 5.0, P15_92713);
(void)f15696((-43.0), (-31.6), 6.4, P15_92713);
for (Walk t211551(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t211551.next();) { const Value t211552 = listOf(t211551.now()); Value x_92731 = element(t211552, 0.0); Value y_92732 = element(t211552, 1.0); Value w_92733 = element(t211552, 2.0);
{
(void)({ const Value t211553 = P15_92713; ({ const Value t211554[] = {({ const Value t211555[] = {x_92731, y_92732, w_92733, Value(6.2), Value(2.4)}; call(G.box5_4138, undefined, t211555, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211553, NM(201), SITE(137327), t211554, uint32_t(2)); }); });
(void)({ const Value t211556 = P15_92713; ({ const Value t211557[] = {({ const Value t211558[] = {x_92731, y_92732, w_92733, Value(6.2), Value(2.4)}; call(G.box5_4138, undefined, t211558, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211556, NM(203), SITE(137328), t211557, uint32_t(4)); }); });
(void)({ const Value t211559 = P15_92713; ({ const Value t211560[] = {({ const Value t211561[] = {x_92731, y_92732, Value((num(w_92733) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_4138, undefined, t211561, uint32_t(5)); }), TX(242)}; invoke(t211559, NM(201), SITE(137329), t211560, uint32_t(2)); }); });
(void)({ const Value t211562 = P15_92713; ({ const Value t211563[] = {glue({TX(260), x_92731, TX(1), Value((num(y_92732) - 1.9)), TX(10212)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211562, NM(203), SITE(137330), t211563, uint32_t(4)); }); });
for (Walk t211564(listed({Value((-1.0)), Value(1.0)})); t211564.next();) { Value k_92734 = t211564.now();
{
(void)({ const Value t211565 = P15_92713; ({ const Value t211566[] = {({ const Value t211567[] = {add(x_92731, Value((num(k_92734) * ((num(w_92733) / 2.0) - 3.0)))), y_92732, Value(2.6)}; call(G.ring4_4137, undefined, t211567, uint32_t(3)); }), TX(2632)}; invoke(t211565, NM(201), SITE(137331), t211566, uint32_t(2)); }); });
(void)({ const Value t211568 = P15_92713; ({ const Value t211569[] = {({ const Value t211570[] = {add(x_92731, Value((num(k_92734) * ((num(w_92733) / 2.0) - 3.0)))), y_92732, Value(1.9)}; call(G.ring4_4137, undefined, t211570, uint32_t(3)); }), TX(242)}; invoke(t211568, NM(201), SITE(137332), t211569, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t211571 = P15_92713; ({ const Value t211572[] = {({ const Value t211573[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4138, undefined, t211573, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211571, NM(201), SITE(137333), t211572, uint32_t(2)); }); });
(void)({ const Value t211574 = P15_92713; ({ const Value t211575[] = {({ const Value t211576[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4138, undefined, t211576, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211574, NM(203), SITE(137334), t211575, uint32_t(4)); }); });
for (Walk t211577(listed({Value(58.0), Value(82.0)})); t211577.next();) { Value x_92735 = t211577.now();
{
(void)({ const Value t211578 = P15_92713; ({ const Value t211579[] = {({ const Value t211580[] = {x_92735, Value((-47.0)), Value(2.3)}; call(G.ring4_4137, undefined, t211580, uint32_t(3)); }), TX(2632)}; invoke(t211578, NM(201), SITE(137335), t211579, uint32_t(2)); }); });
(void)({ const Value t211581 = P15_92713; ({ const Value t211582[] = {({ const Value t211583[] = {x_92735, Value((-47.0)), Value(1.6)}; call(G.ring4_4137, undefined, t211583, uint32_t(3)); }), TX(242)}; invoke(t211581, NM(201), SITE(137336), t211582, uint32_t(2)); }); });
}
}
for (Walk t211584(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t211584.next();) { Value x_92736 = t211584.now();
(void)({ const Value t211585 = P15_92713; ({ const Value t211586[] = {glue({TX(260), Value((num(x_92736) - 1.0)), TX(10213)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211585, NM(203), SITE(137337), t211586, uint32_t(4)); }); });
}
Value H6_92720 = ({ const Value t211587[] = {TX(10214)}; call(G.m_4135, undefined, t211587, uint32_t(1)); });
(void)({ const Value t211588 = P15_92713; ({ const Value t211589[] = {H6_92720, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211588, NM(201), SITE(137338), t211589, uint32_t(2)); }); });
(void)({ const Value t211590 = P15_92713; ({ const Value t211591[] = {H6_92720, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t211590, NM(265), SITE(137339), t211591, uint32_t(4)); }); });
(void)({ const Value t211592 = P15_92713; ({ const Value t211593[] = {({ const Value t211594[] = {TX(10215)}; call(G.s_4134, undefined, t211594, uint32_t(1)); }), Value(0.8), HIDE2_92714, Value(0.9)}; invoke(t211592, NM(569), SITE(137340), t211593, uint32_t(4)); }); });
Value I2_92721 = ({ const Value t211595[] = {TX(10216)}; call(G.s_4134, undefined, t211595, uint32_t(1)); });
(void)({ const Value t211596 = P15_92713; ({ const Value t211597[] = {I2_92721, TX(242)}; invoke(t211596, NM(126), SITE(137341), t211597, uint32_t(2)); }); });
(void)({ const Value t211598 = P15_92713; ({ const Value t211599[] = {({ const Value t211600[] = {TX(10217)}; call(G.s_4134, undefined, t211600, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t211598, NM(126), SITE(137342), t211599, uint32_t(2)); }); });
(void)({ const Value t211601 = P15_92713; ({ const Value t211602[] = {({ const Value t211603[] = {TX(10217)}; call(G.s_4134, undefined, t211603, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t211601, NM(1869), SITE(137343), t211602, uint32_t(4)); }); });
(void)({ const Value t211604 = P15_92713; ({ const Value t211605[] = {({ const Value t211606[] = {TX(10218)}; call(G.s_4134, undefined, t211606, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211604, NM(126), SITE(137344), t211605, uint32_t(2)); }); });
(void)({ const Value t211607 = P15_92713; ({ const Value t211608[] = {({ const Value t211609[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4137, undefined, t211609, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t211607, NM(201), SITE(137345), t211608, uint32_t(2)); }); });
(void)({ const Value t211610 = P15_92713; ({ const Value t211611[] = {({ const Value t211612[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4137, undefined, t211612, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t211610, NM(265), SITE(137346), t211611, uint32_t(4)); }); });
(void)({ const Value t211613 = P15_92713; ({ const Value t211614[] = {({ const Value t211615[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring4_4137, undefined, t211615, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211613, NM(203), SITE(137347), t211614, uint32_t(4)); }); });
(void)({ const Value t211616 = P15_92713; ({ const Value t211617[] = {({ const Value t211618[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring4_4137, undefined, t211618, uint32_t(3)); }), TX(242)}; invoke(t211616, NM(201), SITE(137348), t211617, uint32_t(2)); }); });
(void)({ const Value t211619 = P15_92713; ({ const Value t211620[] = {({ const Value t211621[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring4_4137, undefined, t211621, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t211619, NM(203), SITE(137349), t211620, uint32_t(4)); }); });
(void)({ const Value t211622 = P15_92713; ({ const Value t211623[] = {({ const Value t211624[] = {TX(10219)}; call(G.s_4134, undefined, t211624, uint32_t(1)); }), TX(242)}; invoke(t211622, NM(201), SITE(137350), t211623, uint32_t(2)); }); });
(void)({ const Value t211625 = P15_92713; ({ const Value t211626[] = {({ const Value t211627[] = {TX(10220)}; call(G.s_4134, undefined, t211627, uint32_t(1)); }), TX(242)}; invoke(t211625, NM(201), SITE(137351), t211626, uint32_t(2)); }); });
(void)({ const Value t211628 = P15_92713; ({ const Value t211629[] = {({ const Value t211630[] = {TX(10221)}; call(G.s_4134, undefined, t211630, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t211628, NM(201), SITE(137352), t211629, uint32_t(2)); }); });
return undefined;
}
// function 126837
Value w15731(const Call& c) { (void)c;   const Value L3_92882 = c.fn->held_()[0]; const Value u_92884 = c.fn->held_()[1]; const Value Q5_92883 = c.fn->held_()[2];  const Value t211955 = listOf(c[0]); Value x_92892 = element(t211955, 0.0); Value y_92893 = element(t211955, 1.0); Value r_92894 = element(t211955, 2.0); Value i_92895 = c[1]; 
(void)({ const Value t211956 = L3_92882; ({ const Value t211957[] = {listed({Value((num(x_92892) - (num(element(element(u_92884, i_92895), 1.0)) * num(r_92894)))), add(y_92893, Value((num(element(element(u_92884, i_92895), 0.0)) * num(r_92894))))})}; invoke(t211956, NM(2), SITE(137451), t211957, uint32_t(1)); }); });
(void)({ const Value t211958 = Q5_92883; ({ const Value t211959[] = {listed({add(x_92892, Value((num(element(element(u_92884, i_92895), 1.0)) * num(r_92894)))), Value((num(y_92893) - (num(element(element(u_92884, i_92895), 0.0)) * num(r_92894))))})}; invoke(t211958, NM(1015), SITE(137452), t211959, uint32_t(1)); }); });
return undefined;
}
// dash 127788
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93079 = c[0]; 
(void)({ const Value t213951 = P15_93079; ({ const Value t213952[] = {({ const Value t213953[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_4164, undefined, t213953, uint32_t(5)); }), TX(242)}; invoke(t213951, NM(201), SITE(138125), t213952, uint32_t(2)); }); });
(void)({ const Value t213954 = P15_93079; ({ const Value t213955[] = {({ const Value t213956[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_4164, undefined, t213956, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t213954, NM(265), SITE(138126), t213955, uint32_t(4)); }); });
(void)({ const Value t213957 = P15_93079; ({ const Value t213958[] = {({ const Value t213959[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4164, undefined, t213959, uint32_t(4)); }), TX(242)}; invoke(t213957, NM(201), SITE(138127), t213958, uint32_t(2)); }); });
Value d_93080 = ({ const Value t213960[] = {TX(10646)}; call(G.shut_4161, undefined, t213960, uint32_t(1)); });
(void)({ const Value t213961 = P15_93079; ({ const Value t213962[] = {d_93080, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t213961, NM(201), SITE(138128), t213962, uint32_t(2)); }); });
(void)({ const Value t213963 = P15_93079; ({ const Value t213964[] = {d_93080, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t213963, NM(265), SITE(138129), t213964, uint32_t(4)); }); });
(void)({ const Value t213965 = P15_93079; ({ const Value t213966[] = {({ const Value t213967[] = {TX(10647)}; call(G.shut_4161, undefined, t213967, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t213965, NM(265), SITE(138130), t213966, uint32_t(4)); }); });
(void)({ const Value t213968 = P15_93079; ({ const Value t213969[] = {({ const Value t213970[] = {TX(10648)}; call(G.run4_4162, undefined, t213970, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t213968, NM(203), SITE(138131), t213969, uint32_t(4)); }); });
(void)({ const Value t213971 = P15_93079; ({ const Value t213972[] = {({ const Value t213973[] = {TX(10649)}; call(G.run4_4162, undefined, t213973, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t213971, NM(203), SITE(138132), t213972, uint32_t(4)); }); });
(void)({ const Value t213974 = P15_93079; ({ const Value t213975[] = {({ const Value t213976[] = {TX(10650)}; call(G.shut_4161, undefined, t213976, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t213974, NM(265), SITE(138133), t213975, uint32_t(4)); }); });
(void)({ const Value t213977 = P15_93079; ({ const Value t213978[] = {({ const Value t213979[] = {TX(10651)}; call(G.shut_4161, undefined, t213979, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t213977, NM(201), SITE(138134), t213978, uint32_t(2)); }); });
(void)({ const Value t213980 = P15_93079; ({ const Value t213981[] = {({ const Value t213982[] = {TX(10652)}; call(G.run4_4162, undefined, t213982, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t213980, NM(203), SITE(138135), t213981, uint32_t(4)); }); });
(void)({ const Value t213983 = P15_93079; ({ const Value t213984[] = {({ const Value t213985[] = {TX(10653)}; call(G.shut_4161, undefined, t213985, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t213983, NM(265), SITE(138136), t213984, uint32_t(4)); }); });
(void)({ const Value t213986[] = {P15_93079, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4172, undefined, t213986, uint32_t(7)); });
(void)({ const Value t213987[] = {P15_93079, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4172, undefined, t213987, uint32_t(7)); });
for (Walk t213988(listed({Value(39.0), Value(51.4)})); t213988.next();) { Value x_93081 = t213988.now();
{
(void)({ const Value t213989 = P15_93079; ({ const Value t213990[] = {({ const Value t213991[] = {x_93081, Value((-37.2)), Value(3.6)}; call(G.ov3_4163, undefined, t213991, uint32_t(3)); }), TX(242)}; invoke(t213989, NM(201), SITE(138137), t213990, uint32_t(2)); }); });
(void)({ const Value t213992 = P15_93079; ({ const Value t213993[] = {({ const Value t213994[] = {x_93081, Value((-37.2)), Value(3.6)}; call(G.ov3_4163, undefined, t213994, uint32_t(3)); }), Value(0.4), TX(2616), Value(0.7)}; invoke(t213992, NM(203), SITE(138138), t213993, uint32_t(4)); }); });
(void)({ const Value t213995 = P15_93079; ({ const Value t213996[] = {glue({TX(260), Value((num(x_93081) - 2.0)), TX(10654)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t213995, NM(203), SITE(138139), t213996, uint32_t(4)); }); });
}
}
(void)({ const Value t213997 = P15_93079; ({ const Value t213998[] = {({ const Value t213999[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_4164, undefined, t213999, uint32_t(5)); }), TX(242)}; invoke(t213997, NM(201), SITE(138140), t213998, uint32_t(2)); }); });
for (Walk t214000(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t214000.next();) { Value x_93082 = t214000.now();
(void)({ const Value t214001 = P15_93079; ({ const Value t214002[] = {({ const Value t214003[] = {x_93082, Value((-44.2)), Value(1.5)}; call(G.ov3_4163, undefined, t214003, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t214001, NM(201), SITE(138141), t214002, uint32_t(2)); }); });
}
(void)({ const Value t214004 = P15_93079; ({ const Value t214005[] = {({ const Value t214006[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_4164, undefined, t214006, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214004, NM(201), SITE(138142), t214005, uint32_t(2)); }); });
(void)({ const Value t214007[] = {P15_93079, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_4172, undefined, t214007, uint32_t(7)); });
return undefined;
}
// ell 129159
Value w15817(const Call& c) { (void)c;     Value x_93330 = c[0]; Value y_93331 = c[1]; Value a2_93332 = c[2]; Value t216629 = c[3]; if (t216629.undef()) t216629 = a2_93332; Value b_93333 = t216629; 
return glue({TX(260), Value((num(x_93330) - num(a2_93332))), TX(1), y_93331, TX(9006), a2_93332, TX(1), b_93333, TX(2677), Value((2.0 * num(a2_93332))), TX(9007), a2_93332, TX(1), b_93333, TX(2677), Value(((-2.0) * num(a2_93332))), TX(6770)});
}
// slats2 129208
Value w15826(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93388 = c[0]; Value x_93389 = c[1]; Value y_93390 = c[2]; Value w_93391 = c[3]; Value h4_93392 = c[4]; Value t216687 = c[5]; if (t216687.undef()) t216687 = Value(4.0); Value n3_93393 = t216687; Value t216688 = c[6]; if (t216688.undef()) t216688 = TX(2594); Value rim4_93394 = t216688; 
Value b_93395 = ({ const Value t216689[] = {x_93389, y_93390, w_93391, h4_93392, Value(1.0)}; call(G.box7_4213, undefined, t216689, uint32_t(5)); });
(void)({ const Value t216690 = P15_93388; ({ const Value t216691[] = {b_93395, TX(242)}; invoke(t216690, NM(201), SITE(139029), t216691, uint32_t(2)); }); });
{ double i_93396 = 1.0;
for (; less(Value(i_93396), n3_93393, 2); (i_93396 = (i_93396 + 1.0))) {
(void)({ const Value t216693 = P15_93388; ({ const Value t216694[] = {glue({TX(260), Value(((num(x_93389) - (num(w_93391) / 2.0)) + 1.0)), TX(1), Value(({ double t216696 = (num(y_93390) - (num(h4_93392) / 2.0)); (t216696 + ({ double t216695 = (i_93396 * num(h4_93392)); (t216695 / num(add(n3_93393, Value(1.0)))); })); })), TX(2590), Value((num(w_93391) - 2.0))}), Value(0.5), TX(2616), Value(0.5)}; invoke(t216693, NM(203), SITE(139030), t216694, uint32_t(4)); }); });
} }
(void)({ const Value t216697 = P15_93388; ({ const Value t216698[] = {glue({TX(260), x_93389, TX(1), Value(((num(y_93390) - (num(h4_93392) / 2.0)) + 1.0)), TX(2591), Value((num(h4_93392) - 2.0))}), Value(0.5), TX(2616), Value(0.55)}; invoke(t216697, NM(203), SITE(139031), t216698, uint32_t(4)); }); });
(void)({ const Value t216699 = P15_93388; ({ const Value t216700[] = {b_93395, Value(0.6), rim4_93394, Value(0.9)}; invoke(t216699, NM(203), SITE(139032), t216700, uint32_t(4)); }); });
return undefined;
}
// rear 129873
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93506 = c[0]; 
Value D10_93507 = ({ const Value t217760[] = {G.B24_4228}; call(G.sym_4210, undefined, t217760, uint32_t(1)); });
(void)({ const Value t217761 = P15_93506; ({ const Value t217762[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t217761, NM(582), SITE(139469), t217762, uint32_t(3)); }); });
(void)({ const Value t217763[] = {P15_93506, Value(124.0), Value(14.0), Value(35.0)}; call(G.under9_4216, undefined, t217763, uint32_t(4)); });
(void)({ const Value t217764 = P15_93506; ({ const Value t217765[] = {({ const Value t217766[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_4213, undefined, t217766, uint32_t(5)); }), TX(242)}; invoke(t217764, NM(126), SITE(139470), t217765, uint32_t(2)); }); });
(void)({ const Value t217767 = P15_93506; ({ const Value t217768[] = {({ const Value t217769[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4212, undefined, t217769, uint32_t(3)); }), TX(1523)}; invoke(t217767, NM(126), SITE(139471), t217768, uint32_t(2)); }); });
(void)({ const Value t217770 = P15_93506; ({ const Value t217771[] = {({ const Value t217772[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_4212, undefined, t217772, uint32_t(3)); }), TX(242)}; invoke(t217770, NM(126), SITE(139472), t217771, uint32_t(2)); }); });
(void)({ const Value t217773 = P15_93506; ({ const Value t217774[] = {({ const Value t217775[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4212, undefined, t217775, uint32_t(3)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t217773, NM(569), SITE(139473), t217774, uint32_t(4)); }); });
(void)({ const Value t217776 = P15_93506; ({ const Value t217777[] = {D10_93507}; invoke(t217776, NM(201), SITE(139474), t217777, uint32_t(1)); }); });
(void)({ const Value t217778[] = {P15_93506, D10_93507, Value(90.0), Value(33.0), Value(131.4)}; call(G.round12_4214, undefined, t217778, uint32_t(5)); });
Value W9_93508 = TX(11391);
(void)({ const Value t217779[] = {P15_93506, W9_93508, TX(11392), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_4217, undefined, t217779, uint32_t(6)); });
(void)({ const Value t217780 = P15_93506; ({ const Value t217781[] = {W9_93508, Value(1.0), TX(2632), Value(0.95)}; invoke(t217780, NM(203), SITE(139475), t217781, uint32_t(4)); }); });
(void)({ const Value t217782 = P15_93506; ({ const Value t217783[] = {W9_93508, Value(0.3), TX(2589), Value(0.4)}; invoke(t217782, NM(203), SITE(139476), t217783, uint32_t(4)); }); });
(void)({ const Value t217784 = P15_93506; ({ const Value t217785[] = {TX(11393), Value(0.5), TX(1517), Value(0.5)}; invoke(t217784, NM(569), SITE(139477), t217785, uint32_t(4)); }); });
(void)({ const Value t217786 = P15_93506; ({ const Value t217787[] = {TX(11394), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1517), Value(0.35)}), listed({Value(1.0), TX(1456), Value(0.25)})})}; invoke(t217786, NM(1869), SITE(139478), t217787, uint32_t(4)); }); });
Value L3_93509 = TX(11395);
(void)({ const Value t217788 = P15_93506; ({ const Value t217789[] = {L3_93509, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1456), Value(0.5)}), listed({Value(0.35), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.15)})})}; invoke(t217788, NM(265), SITE(139479), t217789, uint32_t(4)); }); });
(void)({ const Value t217790 = P15_93506; ({ const Value t217791[] = {TX(11396), Value(0.5), TX(2589), Value(0.85)}; invoke(t217790, NM(569), SITE(139480), t217791, uint32_t(4)); }); });
(void)({ const Value t217792 = P15_93506; ({ const Value t217793[] = {TX(11397), Value(0.5), TX(1517), Value(0.3)}; invoke(t217792, NM(569), SITE(139481), t217793, uint32_t(4)); }); });
Value T5_93510 = ({ const Value t217794[] = {TX(11398)}; call(G.sym_4210, undefined, t217794, uint32_t(1)); });
(void)({ const Value t217795 = P15_93506; ({ const Value t217796[] = {T5_93510, TX(1517), Value(0.5)}; invoke(t217795, NM(201), SITE(139482), t217796, uint32_t(3)); }); });
(void)({ const Value t217797 = P15_93506; ({ const Value t217798[] = {T5_93510, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.3), TX(1517), Value(0.1)}), listed({Value(0.42), TX(1456), Value(0.3)}), listed({Value(0.47), TX(1517), Value(0.5)}), listed({Value(0.75), TX(1517), Value(0.25)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t217797, NM(265), SITE(139483), t217798, uint32_t(4)); }); });
(void)({ const Value t217799 = P15_93506; ({ const Value t217800[] = {TX(11399), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t217799, NM(1869), SITE(139484), t217800, uint32_t(4)); }); });
(void)({ const Value t217801 = P15_93506; ({ const Value t217802[] = {TX(11400), Value(1.5), TX(1523), Value(1.0)}; invoke(t217801, NM(569), SITE(139485), t217802, uint32_t(4)); }); });
(void)({ const Value t217803 = P15_93506; ({ const Value t217804[] = {TX(11401), Value(0.3), TX(2589), Value(0.5)}; invoke(t217803, NM(569), SITE(139486), t217804, uint32_t(4)); }); });
for (Walk t217805(listed({Value(53.2), Value(62.4), Value(71.6)})); t217805.next();) { Value x_93512 = t217805.now();
{

(void)({ const Value t217806 = P15_93506; ({ const Value t217807[] = {f15849(0.5, x_93512), TX(1523)}; invoke(t217806, NM(126), SITE(139487), t217807, uint32_t(2)); }); });
(void)({ const Value t217808 = P15_93506; ({ const Value t217809[] = {f15849(0.6, x_93512), Value(0.3), TX(2589), Value(0.7)}; invoke(t217808, NM(569), SITE(139488), t217809, uint32_t(4)); }); });
(void)({ const Value t217810 = P15_93506; ({ const Value t217811[] = {f15849((-0.7), x_93512), TX(242)}; invoke(t217810, NM(126), SITE(139489), t217811, uint32_t(2)); }); });
(void)({ const Value t217812 = P15_93506; ({ const Value t217813[] = {TX(47), f15849((-1.0), x_93512), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t217812, NM(286), SITE(139490), t217813, uint32_t(3)); }); });
(void)({ const Value t217814 = P15_93506; ({ const Value t217815[] = {glue({TX(260), add(x_93512, Value(1.0)), TX(11402), add(x_93512, Value(6.2)), TX(11403)}), Value(0.3), TX(9000), Value(0.7)}; invoke(t217814, NM(569), SITE(139491), t217815, uint32_t(4)); }); });
}
}
(void)({ const Value t217816 = P15_93506; ({ const Value t217817[] = {({ const Value t217818[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_4212, undefined, t217818, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t217816, NM(201), SITE(139492), t217817, uint32_t(3)); }); });
(void)({ const Value t217819 = P15_93506; ({ const Value t217820[] = {({ const Value t217821[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_4212, undefined, t217821, uint32_t(3)); }), TX(2632)}; invoke(t217819, NM(201), SITE(139493), t217820, uint32_t(2)); }); });
(void)({ const Value t217822 = P15_93506; ({ const Value t217823[] = {({ const Value t217824[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_4212, undefined, t217824, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t217822, NM(201), SITE(139494), t217823, uint32_t(3)); }); });
(void)({ const Value t217825 = P15_93506; ({ const Value t217826[] = {({ const Value t217827[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_4212, undefined, t217827, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t217825, NM(201), SITE(139495), t217826, uint32_t(3)); }); });
(void)({ const Value t217828 = P15_93506; ({ const Value t217829[] = {({ const Value t217830[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4212, undefined, t217830, uint32_t(3)); }), TX(1523)}; invoke(t217828, NM(201), SITE(139496), t217829, uint32_t(2)); }); });
(void)({ const Value t217831 = P15_93506; ({ const Value t217832[] = {({ const Value t217833[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4212, undefined, t217833, uint32_t(3)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t217831, NM(203), SITE(139497), t217832, uint32_t(4)); }); });
(void)({ const Value t217834 = P15_93506; ({ const Value t217835[] = {({ const Value t217836[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_4212, undefined, t217836, uint32_t(3)); }), TX(2616)}; invoke(t217834, NM(201), SITE(139498), t217835, uint32_t(2)); }); });
(void)({ const Value t217837 = P15_93506; ({ const Value t217838[] = {({ const Value t217839[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_4212, undefined, t217839, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.9)}; invoke(t217837, NM(203), SITE(139499), t217838, uint32_t(4)); }); });
(void)({ const Value t217840 = P15_93506; ({ const Value t217841[] = {({ const Value t217842[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4212, undefined, t217842, uint32_t(3)); }), TX(2594)}; invoke(t217840, NM(201), SITE(139500), t217841, uint32_t(2)); }); });
(void)({ const Value t217843 = P15_93506; ({ const Value t217844[] = {({ const Value t217845[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4212, undefined, t217845, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.8)}; invoke(t217843, NM(203), SITE(139501), t217844, uint32_t(4)); }); });
(void)({ const Value t217846 = P15_93506; ({ const Value t217847[] = {({ const Value t217848[] = {TX(11404)}; call(G.sym_4210, undefined, t217848, uint32_t(1)); }), TX(1517), Value(0.35)}; invoke(t217846, NM(201), SITE(139502), t217847, uint32_t(3)); }); });
(void)({ const Value t217849 = P15_93506; ({ const Value t217850[] = {({ const Value t217851[] = {TX(11404)}; call(G.sym_4210, undefined, t217851, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t217849, NM(265), SITE(139503), t217850, uint32_t(4)); }); });
(void)({ const Value t217852 = P15_93506; ({ const Value t217853[] = {TX(11405), TX(2594)}; invoke(t217852, NM(126), SITE(139504), t217853, uint32_t(2)); }); });
(void)({ const Value t217854 = P15_93506; ({ const Value t217855[] = {TX(11406), Value(0.5), TX(2616), Value(0.7)}; invoke(t217854, NM(569), SITE(139505), t217855, uint32_t(4)); }); });
(void)({ const Value t217856 = P15_93506; ({ const Value t217857[] = {({ const Value t217858[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4213, undefined, t217858, uint32_t(5)); }), TX(242)}; invoke(t217856, NM(201), SITE(139506), t217857, uint32_t(2)); }); });
(void)({ const Value t217859 = P15_93506; ({ const Value t217860[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t217859, NM(614), SITE(139507), t217860, uint32_t(4)); }); });
(void)({ const Value t217861 = P15_93506; ({ const Value t217862[] = {({ const Value t217863[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4212, undefined, t217863, uint32_t(3)); }), TX(1523)}; invoke(t217861, NM(126), SITE(139508), t217862, uint32_t(2)); }); });
(void)({ const Value t217864 = P15_93506; ({ const Value t217865[] = {({ const Value t217866[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4212, undefined, t217866, uint32_t(3)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t217864, NM(569), SITE(139509), t217865, uint32_t(4)); }); });
(void)({ const Value t217867 = P15_93506; ({ const Value t217868[] = {TX(2608), ({ const Value t217869[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_4212, undefined, t217869, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t217867, NM(286), SITE(139510), t217868, uint32_t(3)); }); });
Value M7_93511 = ({ const Value t217870[] = {TX(11407)}; call(G.sym_4210, undefined, t217870, uint32_t(1)); });
(void)({ const Value t217871 = P15_93506; ({ const Value t217872[] = {M7_93511, TX(1523)}; invoke(t217871, NM(201), SITE(139511), t217872, uint32_t(2)); }); });
(void)({ const Value t217873 = P15_93506; ({ const Value t217874[] = {M7_93511, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2589), Value(0.75)}), listed({Value(0.16), TX(2616), Value(0.7)}), listed({Value(0.3), TX(263), Value(0.5)}), listed({Value(0.42), TX(2589), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t217873, NM(265), SITE(139512), t217874, uint32_t(4)); }); });
(void)({ const Value t217875 = P15_93506; ({ const Value t217876[] = {M7_93511, Value(0.4), TX(2589), Value(0.8)}; invoke(t217875, NM(203), SITE(139513), t217876, uint32_t(4)); }); });
(void)({ const Value t217877 = P15_93506; ({ const Value t217878[] = {({ const Value t217879[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_4212, undefined, t217879, uint32_t(3)); }), TX(2616)}; invoke(t217877, NM(126), SITE(139514), t217878, uint32_t(2)); }); });
return undefined;
}
// draw 130484
Value w15871(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93633 = c[0]; 
(void)({ const Value t218843 = P15_93633; ({ const Value t218844[] = {({ const Value t218845[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4212, undefined, t218845, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t218843, NM(203), SITE(139901), t218844, uint32_t(4)); }); });
(void)({ const Value t218846 = P15_93633; ({ const Value t218847[] = {({ const Value t218848[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4212, undefined, t218848, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t218846, NM(203), SITE(139902), t218847, uint32_t(4)); }); });
Value H6_93634 = TX(11626);
(void)({ const Value t218849 = P15_93633; ({ const Value t218850[] = {H6_93634, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t218849, NM(201), SITE(139903), t218850, uint32_t(2)); }); });
(void)({ const Value t218851 = P15_93633; ({ const Value t218852[] = {H6_93634, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t218851, NM(265), SITE(139904), t218852, uint32_t(4)); }); });
(void)({ const Value t218853 = P15_93633; ({ const Value t218854[] = {H6_93634, Value(0.4), TX(242), Value(0.7)}; invoke(t218853, NM(203), SITE(139905), t218854, uint32_t(4)); }); });
(void)({ const Value t218855 = P15_93633; ({ const Value t218856[] = {({ const Value t218857[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_4213, undefined, t218857, uint32_t(5)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t218855, NM(203), SITE(139906), t218856, uint32_t(4)); }); });
(void)({ const Value t218858 = P15_93633; ({ const Value t218859[] = {({ const Value t218860[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_4212, undefined, t218860, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t218858, NM(201), SITE(139907), t218859, uint32_t(2)); }); });
return undefined;
}
// rear 135249
Value w16063(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94884 = c[0]; 
(void)({ const Value t227353 = P15_94884; ({ const Value t227354[] = {({ const Value t227355[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_4164, undefined, t227355, uint32_t(4)); }), TX(242)}; invoke(t227353, NM(201), SITE(143106), t227354, uint32_t(2)); }); });
(void)({ const Value t227356 = P15_94884; ({ const Value t227357[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t227356, NM(582), SITE(143107), t227357, uint32_t(3)); }); });
(void)({ const Value t227358[] = {P15_94884, ({ const Value t227359[] = {G.E54r_4307}; call(G.half2_4159, undefined, t227359, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_4166, undefined, t227358, uint32_t(6)); });
Value T5_94885 = ({ const Value t227360[] = {TX(13265)}; call(G.half2_4159, undefined, t227360, uint32_t(1)); });
(void)({ const Value t227361 = P15_94884; ({ const Value t227362[] = {T5_94885, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227361, NM(201), SITE(143108), t227362, uint32_t(2)); }); });
(void)({ const Value t227363 = P15_94884; ({ const Value t227364[] = {T5_94885, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t227363, NM(265), SITE(143109), t227364, uint32_t(4)); }); });
(void)({ const Value t227365[] = {P15_94884, ({ const Value t227366[] = {TX(13266)}; call(G.half2_4159, undefined, t227366, uint32_t(1)); }), ({ const Value t227367[] = {TX(13267)}; call(G.half2_4159, undefined, t227367, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_4168, undefined, t227365, uint32_t(5)); });
for (Walk t227368(listed({Value((-30.0)), Value(30.0)})); t227368.next();) { Value x_94889 = t227368.now();
(void)({ const Value t227369 = P15_94884; ({ const Value t227370[] = {({ const Value t227371[] = {glue({Value((num(x_94889) - 9.0)), TX(13268), Value((num(x_94889) - 8.0)), TX(13269), Value((num(x_94889) - 5.0)), TX(13270), add(x_94889, Value(5.0)), TX(13270), add(x_94889, Value(8.0)), TX(13269), add(x_94889, Value(9.0)), TX(13271)})}; call(G.shut_4161, undefined, t227371, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t227369, NM(126), SITE(143110), t227370, uint32_t(3)); }); });
}
for (Walk t227372(listed({Value(96.0), Value(101.0), Value(106.0)})); t227372.next();) { Value y_94890 = t227372.now();
(void)({ const Value t227373 = P15_94884; ({ const Value t227374[] = {({ const Value t227375[] = {glue({TX(9609), add(y_94890, Value(0.3)), TX(231), Value((66.0 - ((num(y_94890) - 80.0) * 0.74))), TX(1), y_94890})}; call(G.arch2_4160, undefined, t227375, uint32_t(1)); }), Value(0.2), TX(2616), Value(0.3)}; invoke(t227373, NM(203), SITE(143111), t227374, uint32_t(4)); }); });
}
Value H6_94886 = ({ const Value t227376[] = {TX(13272)}; call(G.half2_4159, undefined, t227376, uint32_t(1)); });
(void)({ const Value t227377 = P15_94884; ({ const Value t227378[] = {H6_94886, TX(1857)}; invoke(t227377, NM(201), SITE(143112), t227378, uint32_t(2)); }); });
(void)({ const Value t227379 = P15_94884; ({ const Value t227380[] = {({ const Value t227381[] = {TX(13273)}; call(G.half2_4159, undefined, t227381, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1544), Value(0.9)})})}; invoke(t227379, NM(265), SITE(143113), t227380, uint32_t(4)); }); });
(void)({ const Value t227382 = P15_94884; ({ const Value t227383[] = {H6_94886, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t227382, NM(265), SITE(143114), t227383, uint32_t(4)); }); });
Value W9_94887 = ({ const Value t227384[] = {TX(13274)}; call(G.half2_4159, undefined, t227384, uint32_t(1)); });
(void)({ const Value t227385 = P15_94884; ({ const Value t227386[] = {W9_94887}; invoke(t227385, NM(201), SITE(143115), t227386, uint32_t(1)); }); });
(void)({ const Value t227387 = P15_94884; ({ const Value t227388[] = {W9_94887, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.55), TX(1517), Value(0.1)}), listed({Value(0.8), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(1.0)})})}; invoke(t227387, NM(265), SITE(143116), t227388, uint32_t(4)); }); });
(void)({ const Value t227389 = P15_94884; ({ const Value t227390[] = {({ const Value t227391[] = {TX(13275)}; call(G.half2_4159, undefined, t227391, uint32_t(1)); }), Value(0.5), TX(242), Value(0.85)}; invoke(t227389, NM(203), SITE(143117), t227390, uint32_t(4)); }); });
(void)({ const Value t227392 = P15_94884; ({ const Value t227393[] = {({ const Value t227394[] = {TX(13276)}; call(G.arch2_4160, undefined, t227394, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t227392, NM(203), SITE(143118), t227393, uint32_t(4)); }); });
Value B13_94888 = ({ const Value t227395[] = {TX(13277)}; call(G.half2_4159, undefined, t227395, uint32_t(1)); });
(void)({ const Value t227396 = P15_94884; ({ const Value t227397[] = {B13_94888, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t227396, NM(201), SITE(143119), t227397, uint32_t(2)); }); });
(void)({ const Value t227398 = P15_94884; ({ const Value t227399[] = {TX(192), ({ const Value t227400[] = {TX(13278)}; call(G.shut_4161, undefined, t227400, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t227398, NM(286), SITE(143120), t227399, uint32_t(3)); }); });
(void)({ const Value t227401 = P15_94884; ({ const Value t227402[] = {TX(192), ({ const Value t227403[] = {TX(13279)}; call(G.shut_4161, undefined, t227403, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t227401, NM(286), SITE(143121), t227402, uint32_t(3)); }); });
(void)({ const Value t227404 = P15_94884; ({ const Value t227405[] = {TX(47), ({ const Value t227406[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_4164, undefined, t227406, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t227404, NM(286), SITE(143122), t227405, uint32_t(3)); }); });
(void)({ const Value t227407 = P15_94884; ({ const Value t227408[] = {TX(1946), ({ const Value t227409[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_4164, undefined, t227409, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t227407, NM(286), SITE(143123), t227408, uint32_t(3)); }); });
(void)({ const Value t227410 = P15_94884; ({ const Value t227411[] = {TX(2608), ({ const Value t227412[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_4164, undefined, t227412, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t227410, NM(286), SITE(143124), t227411, uint32_t(3)); }); });
(void)({ const Value t227413 = P15_94884; ({ const Value t227414[] = {({ const Value t227415[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4164, undefined, t227415, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t227413, NM(201), SITE(143125), t227414, uint32_t(2)); }); });
(void)({ const Value t227416 = P15_94884; ({ const Value t227417[] = {({ const Value t227418[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4164, undefined, t227418, uint32_t(5)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t227416, NM(203), SITE(143126), t227417, uint32_t(4)); }); });
for (Walk t227419(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t227419.next();) { Value x_94891 = t227419.now();
(void)({ const Value t227420 = P15_94884; ({ const Value t227421[] = {glue({TX(260), x_94891, TX(13280)}), Value(0.6), TX(242), Value(0.85)}; invoke(t227420, NM(569), SITE(143127), t227421, uint32_t(4)); }); });
}
for (Walk t227422(listed({Value(71.0), Value(73.8), Value(76.6)})); t227422.next();) { Value y_94892 = t227422.now();
(void)({ const Value t227423 = P15_94884; ({ const Value t227424[] = {glue({TX(13281), y_94892, TX(13147)}), Value(0.22), TX(242), Value(0.45)}; invoke(t227423, NM(569), SITE(143128), t227424, uint32_t(4)); }); });
}
(void)({ const Value t227425 = P15_94884; ({ const Value t227426[] = {B13_94888, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.4), TX(263), Value(0.0)}), listed({Value(0.62), TX(263), Value(0.22)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t227425, NM(265), SITE(143129), t227426, uint32_t(4)); }); });
(void)({ const Value t227427 = P15_94884; ({ const Value t227428[] = {({ const Value t227429[] = {TX(13282)}; call(G.half2_4159, undefined, t227429, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t227427, NM(203), SITE(143130), t227428, uint32_t(4)); }); });
(void)({ const Value t227430 = P15_94884; ({ const Value t227431[] = {({ const Value t227432[] = {TX(13283)}; call(G.half2_4159, undefined, t227432, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.6), TX(1456), Value(0.28)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t227430, NM(265), SITE(143131), t227431, uint32_t(4)); }); });
(void)({ const Value t227433 = P15_94884; ({ const Value t227434[] = {({ const Value t227435[] = {TX(13284)}; call(G.arch2_4160, undefined, t227435, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.8)}; invoke(t227433, NM(203), SITE(143132), t227434, uint32_t(4)); }); });
(void)({ const Value t227436 = P15_94884; ({ const Value t227437[] = {({ const Value t227438[] = {TX(13285)}; call(G.half2_4159, undefined, t227438, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.7), TX(1456), Value(0.42)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t227436, NM(265), SITE(143133), t227437, uint32_t(4)); }); });
(void)({ const Value t227439 = P15_94884; ({ const Value t227440[] = {({ const Value t227441[] = {TX(13286)}; call(G.half2_4159, undefined, t227441, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1857), Value(0.55)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t227439, NM(265), SITE(143134), t227440, uint32_t(4)); }); });
(void)({ const Value t227442 = P15_94884; ({ const Value t227443[] = {({ const Value t227444[] = {TX(13287)}; call(G.half2_4159, undefined, t227444, uint32_t(1)); }), TX(242)}; invoke(t227442, NM(201), SITE(143135), t227443, uint32_t(2)); }); });
(void)({ const Value t227445 = P15_94884; ({ const Value t227446[] = {({ const Value t227447[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_4164, undefined, t227447, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t227445, NM(265), SITE(143136), t227446, uint32_t(4)); }); });
(void)({ const Value t227448 = P15_94884; ({ const Value t227449[] = {({ const Value t227450[] = {TX(13288)}; call(G.arch2_4160, undefined, t227450, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t227448, NM(203), SITE(143137), t227449, uint32_t(4)); }); });
(void)({ const Value t227451 = P15_94884; ({ const Value t227452[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t227451, NM(786), SITE(143138), t227452, uint32_t(4)); }); });
(void)({ const Value t227453 = P15_94884; ({ const Value t227454[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t227453, NM(614), SITE(143139), t227454, uint32_t(4)); }); });
(void)({ const Value t227455 = P15_94884; ({ const Value t227456[] = {({ const Value t227457[] = {TX(13289)}; call(G.run4_4162, undefined, t227457, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.6)}; invoke(t227455, NM(569), SITE(143140), t227456, uint32_t(4)); }); });
return undefined;
}
// function 135440
Value w16079(const Call& c) { (void)c;     Value v_94942 = c[0]; 
return ({ const Value t227749 = ({ const Value t227747 = Value(Jround(num(v_94942))); ({ const Value t227748[] = {Value(16.0)}; invoke(t227747, NM(1027), SITE(143250), t227748, uint32_t(1)); }); }); ({ const Value t227750[] = {Value(2.0), TX(10)}; invoke(t227749, NM(1028), SITE(143251), t227750, uint32_t(2)); }); });
}
// draw 136196
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95251 = c[0]; Value L3_95252 = c[1]; Value X_95253 = c[2]; 
const Value t229137 = listOf(({ const Value t229136[] = {P15_95251, L3_95252, X_95253, made(SHAPE(2152), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_4333, undefined, t229136, uint32_t(4)); })); Value x_95254 = element(t229137, 0.0); Value y_95255 = element(t229137, 1.0);
(void)({ const Value t229138[] = {P15_95251, ({ const Value t229139[] = {Value((num(x_95254) * 0.62)), Value(0.0), Value((num(x_95254) * 0.34)), Value((num(y_95255) - 6.0)), Value(8.0)}; call(G.between4_4344, undefined, t229139, uint32_t(5)); }), Value(0.0), y_95255, Value(0.08)}; call(G.raise_4336, undefined, t229138, uint32_t(5)); });
(void)({ const Value t229140[] = {P15_95251, ({ const Value t229141[] = {Value((num(x_95254) * 0.62)), Value(0.0), Value((num(x_95254) * 0.34)), Value((num(y_95255) - 6.0)), Value(8.0)}; call(G.two7_4342, undefined, t229141, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_4335, undefined, t229140, uint32_t(4)); });
(void)({ const Value t229142[] = {P15_95251, Value((num(x_95254) * 0.4)), Value(12.0)}; call(G.jets_4341, undefined, t229142, uint32_t(3)); });
return undefined;
}
// draw 136319
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95335 = c[0]; Value L3_95336 = c[1]; Value X_95337 = c[2]; 
const Value t229342 = listOf(({ const Value t229341[] = {P15_95335, L3_95336, X_95337, made(SHAPE(2152), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_4333, undefined, t229341, uint32_t(4)); })); Value x_95338 = element(t229342, 0.0); Value y_95339 = element(t229342, 1.0);
for (Walk t229343(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t229343.next();) { Value e_95340 = t229343.now();
{
Value d_95341 = ({ const Value t229344[] = {Value(((num(x_95338) * num(add(e_95340, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_95338) * num(add(e_95340, Value(0.08)))) * 0.92)), Value((num(y_95339) - 5.0))}; call(G.two7_4342, undefined, t229344, uint32_t(4)); });
if (truthy(get(get(P15_95335, NM(142), SITE(143757)), NM(408), SITE(143758)))) {
{
if (truthy(e_95340)) {
(void)({ const Value t229345[] = {P15_95335, Value(((num(x_95338) * num(e_95340)) * 1.12)), Value(((num(x_95338) * num(e_95340)) * 0.92)), Value(6.0), Value((num(y_95339) - 5.0)), Value(1.5), Value((num(x_95338) * 0.085)), made(SHAPE(2163), {Value(10.0)})}; call(G.wing2_4331, undefined, t229345, uint32_t(8)); });
} else {
(void)({ const Value t229346[] = {P15_95335, Value(0.0), Value(0.0), Value(6.0), Value((num(y_95339) - 5.0)), Value(1.5), Value((num(x_95338) * 0.085)), made(SHAPE(2163), {Value(10.0)})}; call(G.wing2_4331, undefined, t229346, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t229347 = P15_95335; ({ const Value t229348[] = {d_95341, Value(1.5), TX(263), Value(0.24)}; invoke(t229347, NM(569), SITE(143759), t229348, uint32_t(4)); }); });
(void)({ const Value t229349[] = {P15_95335, ({ const Value t229350[] = {Value(((num(x_95338) * num(add(e_95340, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_95338) * num(add(e_95340, Value(0.16)))) * 0.92)), Value((num(y_95339) - 5.0))}; call(G.two7_4342, undefined, t229350, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim13_4332, undefined, t229349, uint32_t(4)); });
}
}
return undefined;
}
// function 137264
Value w16281(const Call& c) { (void)c;     Value a2_95892 = c[0]; Value b_95893 = c[1]; 
return Value(({ Value t230537 = get(element(a2_95892, 1.0), NM(1164), SITE(144487)); (num(t230537) - num(get(element(b_95893, 1.0), NM(1164), SITE(144488)))); }));
}
// unlit 139113
Value w16422(const Call& c) { (void)c;     Value o_96758 = c[0]; 
return Value((equal(get(o_96758, NM(892), SITE(146234)), Value(1.0)) || equal(get(o_96758, NM(892), SITE(146235)), Value(true))));
}
// U 141110
Value w16633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97986 = c[0]; Value k_97987 = c[1]; 
Value q2_97988 = get(self, NM(595), SITE(149026)); const Value t235950 = listOf(get(q2_97988, NM(208), SITE(149027))); Value uf_97989 = element(t235950, 0.0); Value vf_97990 = element(t235950, 1.0); const Value t235951 = listOf(get(q2_97988, NM(13), SITE(149028))); Value ut_97991 = element(t235951, 0.0); Value vt_97992 = element(t235951, 1.0); const Value t235953 = listOf(({ const Value t235952 = get(q2_97988, NM(325), SITE(149029)); truthy(t235952) ? t235952 : listed({Value(9.0), Value(12.0)}); })); Value wf_97993 = element(t235953, 0.0); Value wt_97994 = element(t235953, 1.0);
return listed({Value(({ Value t235959 = ({ Value t235957 = ({ const Value t235954[] = {uf_97989, ut_97991, t_97986}; call(G.mix11_4532, undefined, t235954, uint32_t(3)); }); add(t235957, Value(({ Value t235956 = ({ const Value t235955[] = {wf_97993, wt_97994, t_97986}; call(G.mix11_4532, undefined, t235955, uint32_t(3)); }); (num(t235956) * (0.3 + (0.7 * num(k_97987)))); }))); }); (num(t235959) - (num(({ const Value t235958 = get(q2_97988, NM(1863), SITE(149030)); truthy(t235958) ? t235958 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_97986)))))); })), add(vf_97990, Value(((num(vt_97992) - num(vf_97990)) * num(t_97986))))});
}
// function 141938
Value w16696(const Call& c) { (void)c;   const Value u_98235 = c.fn->held_()[0]; const Value v_98236 = c.fn->held_()[1];  const Value t237096 = listOf(c[0]); Value a2_98237 = element(t237096, 0.0); Value b_98238 = element(t237096, 1.0); 
return listed({add(u_98235, a2_98237), add(v_98236, b_98238)});
}
// wheelAt 142925
Value w16774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98506 = c[0]; 
Value C6_98507 = get(element(G.ENDS2_4348, i_98506), NM(1486), SITE(150229)); Value w_98508 = get(C6_98507, NM(582), SITE(150230));
if (truthy(get(element(G.ENDS2_4348, i_98506), NM(681), SITE(150231)))) {
return get(w_98508, NM(8), SITE(150232));
}
Value D10_98509 = ({ const Value t238232[] = {i_98506, C6_98507}; call(G.chief_227, undefined, t238232, uint32_t(2)); });
if (truthy(get(D10_98509, NM(582), SITE(150233)))) {
return Value(({ Value t238235 = get(w_98508, NM(8), SITE(150234)); Jmin(num(t238235), num(({ const Value t238233[] = {i_98506, get(w_98508, NM(7), SITE(150235)), add(get(w_98508, NM(157), SITE(150236)), Value(1.4)), ({ const Value t238234 = get(w_98508, NM(1067), SITE(150237)); truthy(t238234) ? t238234 : Value(1.0); })}; call(G.under_225, undefined, t238233, uint32_t(4)); }))); }));
}
double off3_98510 = std::fabs(({ Value t238236 = get(D10_98509, NM(7), SITE(150238)); (num(t238236) - num(get(w_98508, NM(7), SITE(150239)))); })); double dip2_98511 = ({ Value t238238 = get(w_98508, NM(157), SITE(150240)); (num(t238238) - std::sqrt(Jmax(0.0, (({ Value t238237 = get(w_98508, NM(157), SITE(150241)); (num(t238237) * num(get(w_98508, NM(157), SITE(150242)))); }) - (off3_98510 * off3_98510))))); });
return Value(({ Value t238245 = get(w_98508, NM(8), SITE(150243)); Value t238246 = ({ const Value t238239[] = {i_98506, get(w_98508, NM(7), SITE(150244)), add(get(w_98508, NM(157), SITE(150245)), Value(1.4)), ({ const Value t238240 = get(w_98508, NM(1067), SITE(150246)); truthy(t238240) ? t238240 : Value(1.0); })}; call(G.under_225, undefined, t238239, uint32_t(4)); }); Jmin(Jmin(num(t238245), num(t238246)), num((less(Value(off3_98510), get(w_98508, NM(157), SITE(150252)), 0) ? Value(({ double t238244 = ({ Value t238241 = get(D10_98509, NM(8), SITE(150247)); (num(t238241) - (num(get(D10_98509, NM(157), SITE(150248))) * 1.12)); }); (t238244 + ({ double t238243 = (dip2_98511 - num(get(w_98508, NM(157), SITE(150249)))); (t238243 * num(({ const Value t238242 = get(w_98508, NM(1067), SITE(150250)); truthy(t238242) ? t238242 : Value(1.0); }))); })); })) : get(w_98508, NM(8), SITE(150251))))); }));
}
// constructor 144503
Value w16899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t239544 = 2.0; set(self, NM(448), Value(t239544), SITE(151224)); t239544; });
(void)({ const Value t239545 = Value(object()); set(self, NM(1307), t239545, SITE(151225)); t239545; });
(void)({ const Value t239546 = Value(array()); set(self, NM(160), t239546, SITE(151226)); t239546; });
(void)({ const Value t239547 = made(SHAPE(2262), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1376), t239547, SITE(151227)); t239547; });
(void)({ const Value t239548 = Value(object()); set(self, NM(2375), t239548, SITE(151228)); t239548; });
(void)({ const Value t239550 = ({ const Value t239549[] = {Value(6.0)}; construct(global(NM(539), SITE(151229)), t239549, uint32_t(1)); }); set(self, NM(3229), t239550, SITE(151230)); t239550; });
(void)({ const Value t239551 = listed({Value(0.0), Value(0.0)}); set(self, NM(639), t239551, SITE(151231)); t239551; });
(void)({ const Value t239552 = construct(G.Rubber_4444, nullptr, uint32_t(0)); set(self, NM(1887), t239552, SITE(151232)); t239552; });
(void)({ const double t239555 = ({ const double t239554 = ({ const double t239553 = 0.0; set(self, NM(390), Value(t239553), SITE(151233)); t239553; }); set(self, NM(114), Value(t239554), SITE(151234)); t239554; }); set(self, NM(370), Value(t239555), SITE(151235)); t239555; });
(void)({ const Value t239556 = null; set(self, NM(1423), t239556, SITE(151236)); t239556; });
(void)({ const Value t239557 = construct(G.Heat_4607, nullptr, uint32_t(0)); set(self, NM(2387), t239557, SITE(151237)); t239557; });
(void)({ const Value t239558 = made(SHAPE(2263), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2474), t239558, SITE(151238)); t239558; });
(void)({ const Value t239559 = null; set(self, NM(3231), t239559, SITE(151239)); t239559; });
(void)({ const double t239560 = 0.0; set(self, NM(575), Value(t239560), SITE(151240)); t239560; });
(void)({ const double t239561 = 0.0; set(self, NM(187), Value(t239561), SITE(151241)); t239561; });
(void)({ const double t239562 = 0.0; set(self, NM(153), Value(t239562), SITE(151242)); t239562; });
(void)({ const double t239563 = (-0.5); set(self, NM(301), Value(t239563), SITE(151243)); t239563; });
(void)({ const Value t239564 = Value(object()); set(self, NM(979), t239564, SITE(151244)); t239564; });
(void)({ const Value t239565 = null; set(self, NM(3513), t239565, SITE(151245)); t239565; });
(void)({ const double t239566 = 0.0; set(self, NM(3514), Value(t239566), SITE(151246)); t239566; });
(void)({ const Value t239567 = self; invoke(t239567, NM(2490), SITE(151247), nullptr, uint32_t(0)); });
return self;
}
// function 146936
Value w17059(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100393 = c.fn->held_()[0]; const double turn6_100398 = num(c.fn->held_()[1]); const double W9_100395 = num(c.fn->held_()[2]); const double H6_100396 = num(c.fn->held_()[3]); const double m3_100394 = num(c.fn->held_()[4]);  Value c2_100399 = c[0]; 
Value f3_100400 = get(a2_100393, NM(688), SITE(154737)); Value L3_100401 = get(a2_100393, NM(121), SITE(154738)); Value hm_100402 = get(a2_100393, NM(1087), SITE(154739));
(void)({ const Value t243567 = add(f3_100400, Value(turn6_100398)); set(a2_100393, NM(688), t243567, SITE(154740)); t243567; });
(void)({ const Value t243568 = get(a2_100393, NM(118), SITE(154741)); set(a2_100393, NM(121), t243568, SITE(154742)); t243568; });
(void)({ const Value t243569 = G.people7_4674; ({ const Value t243570[] = {c2_100399, Value((W9_100395 / 2.0)), Value((H6_100396 - 10.0)), Value(m3_100394), a2_100393}; invoke(t243569, NM(1520), SITE(154743), t243570, uint32_t(5)); }); });
(void)({ const Value t243571 = f3_100400; set(a2_100393, NM(688), t243571, SITE(154744)); t243571; });
(void)({ const Value t243572 = L3_100401; set(a2_100393, NM(121), t243572, SITE(154745)); t243572; });
(void)({ const Value t243573 = hm_100402; set(a2_100393, NM(1087), t243573, SITE(154746)); t243573; });
return undefined;
}
// css8 146947
Value w17061(const Call& c) { (void)c;     Value c2_100404 = c[0]; Value t243575 = c[1]; if (t243575.undef()) t243575 = Value(1.0); Value a2_100405 = t243575; 
return glue({TX(94), ({ const Value t243576 = c2_100404; ({ const Value t243577[] = {Value(function(w17062, "", 1, {}, 2))}; invoke(t243576, NM(16), SITE(154747), t243577, uint32_t(1)); }); }), TX(1), a2_100405, TX(22)});
}
// scaleOf 147085
Value w17066(const Call& c) { Globals& G = *now_; (void)c;     Value box10_100411 = c[0]; 
return Value((({ double t243587 = (num(get(box10_100411, NM(4), SITE(154749))) * 1.08); Jmin(t243587, ({ Value t243586 = get(box10_100411, NM(202), SITE(154750)); (num(t243586) * (1.35 - ({ double t243585 = (1.35 - (0.86 * (truthy(({ const Value t243582[] = {box10_100411}; call(G.upright3_4563, undefined, t243582, uint32_t(1)); })) ? 1.0 : G.ZOOM_4707))); (t243585 * num(({ const Value t243583[] = {Value(((({ Value t243584 = get(box10_100411, NM(4), SITE(154751)); (num(t243584) / num(get(box10_100411, NM(202), SITE(154752)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_4704, undefined, t243583, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// busy 147395
Value w17111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2065), SITE(155282)), NM(963), SITE(155283));
}
// all4 148164
Value w17173(const Call& c) { Globals& G = *now_; (void)c;      
Value d_100894 = ({ const Value t245229[] = {G.G16_4737, null}; call(G.read4_4739, undefined, t245229, uint32_t(2)); });
return (truthy(({ const Value t245233 = d_100894; !truthy(t245233) ? t245233 : ({ Value t245231; t245231 = ({ const Value t245232 = get(d_100894, NM(75), SITE(156464)); if (t245232.none()) goto L245230; lengthOf(t245232, SITE(156465)); }); L245230: t245231; }); })) ? d_100894 : made(SHAPE(2325), {Value(0.0), Value(1.0), listed({made(SHAPE(2326), {Value(0.0), TX(14007), Value(0.0)})})}));
}
// o 148634
Value w17248(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_101073 = c[0]; Value v_101074 = c[1]; 
Value e_101075 = ({ const Value t245877 = get(self, NM(112), SITE(157133)); ({ const Value t245878[] = {glue({TX(14155), k_101073, TX(14156)})}; invoke(t245877, NM(2436), SITE(157134), t245878, uint32_t(1)); }); });
if (truthy(e_101075)) {
(void)({ const Value t245879 = v_101074; set(e_101075, NM(83), t245879, SITE(157135)); t245879; });
}
return undefined;
}
// function 150001
Value w17431(const Call& c) { Globals& G = *now_; (void)c;     Value e_101516 = c[0]; 
return Value(({ double t247928 = ({ double t247927 = ({ double t247924 = ({ Value t247922 = ({ const Value t247919 = e_101516; ({ const Value t247920[] = {TX(61), TX(2130)}; invoke(t247919, NM(54), SITE(158888), t247920, uint32_t(2)); }); }); (num(t247922) * (truthy(({ const Value t247921[] = {e_101516, TX(2138), TX(63), TX(14207)}; call(G.at13_4799, undefined, t247921, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t247924 * num(({ Value t247923 = get(e_101516, NM(351), SITE(158889)); add(t247923, Value((0.5 * num(get(e_101516, NM(3763), SITE(158890)))))); }))); }); (t247927 * num(({ const Value t247925 = e_101516; ({ const Value t247926[] = {Value(60.0), Value(270.0)}; invoke(t247925, NM(421), SITE(158891), t247926, uint32_t(2)); }); }))); }); (t247928 * (truthy(get(e_101516, NM(1361), SITE(158892))) ? 1.5 : 0.5)); }));
}
// function 150002
Value w17432(const Call& c) { Globals& G = *now_; (void)c;     Value e_101517 = c[0]; 
return Value((({ Value t247932 = ({ const Value t247929[] = {e_101517, TX(7864), TX(14204), TX(6856), TX(14206), TX(8612)}; call(G.at13_4799, undefined, t247929, uint32_t(6)); }); (num(t247932) * num(({ Value t247931 = ({ Value t247930 = get(e_101517, NM(3762), SITE(158893)); add(t247930, Value((0.6 * num(get(e_101517, NM(292), SITE(158894)))))); }); add(t247931, Value((0.7 * num(get(e_101517, NM(3763), SITE(158895)))))); }))); }) * 0.8));
}
// function 150123
Value w17545(const Call& c) { Globals& G = *now_; (void)c;     Value e_101630 = c[0]; 
return Value((({ double t248764 = (truthy(({ const Value t248755 = ({ const Value t248751 = e_101630; ({ const Value t248752[] = {Value(2500.0)}; invoke(t248751, NM(217), SITE(159260), t248752, uint32_t(1)); }); }); truthy(t248755) ? t248755 : ({ const Value t248753 = e_101630; ({ const Value t248754[] = {TX(61)}; invoke(t248753, NM(54), SITE(159261), t248754, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t248764 * num(((equal(get(e_101630, NM(79), SITE(159270)), TX(36)) || equal(get(e_101630, NM(79), SITE(159271)), TX(43))) ? (equal(get(e_101630, NM(358), SITE(159265)), Value(365.0)) ? ({ const Value t248756[] = {get(e_101630, NM(132), SITE(159262)), Value(23.7), Value(23.95)}; call(G.up3_4797, undefined, t248756, uint32_t(3)); }) : Value((equal(get(e_101630, NM(358), SITE(159264)), Value(1.0)) ? (1.0 - num(({ const Value t248757[] = {get(e_101630, NM(132), SITE(159263)), Value(0.8), Value(1.3)}; call(G.up3_4797, undefined, t248757, uint32_t(3)); }))) : 0.0))) : (equal(get(e_101630, NM(79), SITE(159269)), TX(146)) ? Value(({ double t248762 = ({ double t248760 = (equal(get(e_101630, NM(1978), SITE(159266)), Value(6.0)) ? 1.0 : 0.0); (t248760 * num(({ const Value t248758 = e_101630; ({ const Value t248759[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t248758, NM(421), SITE(159267), t248759, uint32_t(3)); }); }))); }); (t248762 * num(({ const Value t248761[] = {e_101630, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4800, undefined, t248761, uint32_t(4)); }))); })) : (equal(get(e_101630, NM(358), SITE(159268)), Value(185.0)) ? ({ const Value t248763[] = {e_101630, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4800, undefined, t248763, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 150127
Value w17548(const Call& c) { (void)c;     Value e_101633 = c[0]; 
return Value((((equal(get(e_101633, NM(445), SITE(159276)), TX(188)) || equal(get(e_101633, NM(445), SITE(159277)), TX(1511))) || equal(get(e_101633, NM(445), SITE(159278)), TX(1875))) ? 0.8 : 0.0));
}
// warm15 150149
Value w17571(const Call& c) { Globals& G = *now_; (void)c;     Value e_101658 = c[0]; 
return ({ const Value t248894[] = {get(e_101658, NM(134), SITE(159341)), Value(25.0), Value(30.0)}; call(G.up3_4797, undefined, t248894, uint32_t(3)); });
}
// function 150247
Value w17610(const Call& c) { (void)c;     Value e_101703 = c[0]; 
return Value(({ double t249025 = ({ Value t249022 = ({ const Value t249019 = e_101703; ({ const Value t249020[] = {TX(14193), TX(14197)}; invoke(t249019, NM(54), SITE(159391), t249020, uint32_t(2)); }); }); (num(t249022) * num(({ double t249021 = (num(get(e_101703, NM(351), SITE(159392))) * 1.6); add(Value(t249021), get(e_101703, NM(3763), SITE(159393))); }))); }); (t249025 * num(({ const Value t249023 = e_101703; ({ const Value t249024[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t249023, NM(421), SITE(159394), t249024, uint32_t(3)); }); }))); }));
}
// function 150283
Value w17645(const Call& c) { (void)c;     Value e_101738 = c[0]; 
return Value((({ Value t249295 = ({ Value t249292 = ({ const Value t249288 = e_101738; ({ const Value t249289[] = {TX(1920), TX(222), TX(1852), TX(14199)}; invoke(t249288, NM(54), SITE(159533), t249289, uint32_t(4)); }); }); add(t249292, Value((0.3 * num(({ const Value t249290 = e_101738; ({ const Value t249291[] = {TX(2130)}; invoke(t249290, NM(54), SITE(159534), t249291, uint32_t(1)); }); }))))); }); (num(t249295) * num(({ const Value t249293 = e_101738; ({ const Value t249294[] = {Value(12.0), Value(22.0)}; invoke(t249293, NM(404), SITE(159535), t249294, uint32_t(2)); }); }))); }) * 0.5));
}
// wave 150471
Value w17756(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_101859 = c.fn->held_()[0];  Value p_101875 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t250137[] = {({ const Value t250138[] = {Value(77.0), Value(3.0), Value((num(get(S37_101859, NM(152), SITE(160050))) / num(p_101875)))}; call(G.noise_260, undefined, t250138, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4819, undefined, t250137, uint32_t(3)); })))));
}
// function 150964
Value w17817(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102107 = c.fn->held_()[0];  const Value t251079 = listOf(c[0]); Value k_102127 = element(t251079, 0.0); Value L3_102128 = element(t251079, 1.0); Value f3_102129 = element(t251079, 2.0); 
return listed({k_102127, L3_102128, Value(({ Value t251086 = ({ const Value t251080[] = {({ const Value t251081[] = {e_102107}; call(f3_102129, undefined, t251081, uint32_t(1)); })}; call(G.lim4_4818, undefined, t251080, uint32_t(1)); }); (num(t251086) * (equal(k_102127, TX(911)) ? 1.0 : ({ double t251085 = ({ double t251084 = (1.0 - num(({ const Value t251082[] = {Value((num(get(e_102107, NM(301), SITE(160955))) / 14.0))}; call(G.lim4_4818, undefined, t251082, uint32_t(1)); }))); (t251084 * ((((less(get(e_102107, NM(133), SITE(160957)), Value(0.1), 1) && !equal(k_102127, TX(14274))) && !equal(k_102127, TX(14275))) && !equal(k_102127, TX(14276))) ? (1.0 - (0.85 * num(({ const Value t251083[] = {Value((num(get(e_102107, NM(133), SITE(160956))) * 2.0))}; call(G.lim4_4818, undefined, t251083, uint32_t(1)); })))) : 1.0)); }); (t251085 * (1.0 - num(get(e_102107, NM(887), SITE(160958))))); }))); }))});
}
// function 152293
Value w17958(const Call& c) { (void)c;   const Value c2_102686 = c.fn->held_()[0]; const Value b_102689 = c.fn->held_()[1];  Value ok2_102697 = c[0]; Value no_102698 = c[1]; 
Value p_102699 = ({ const Value t253080 = c2_102686; ({ const Value t253081[] = {b_102689, ok2_102697, no_102698}; invoke(t253080, NM(3745), SITE(162904), t253081, uint32_t(3)); }); });
(void)({ Value t253083; t253083 = ({ const Value t253084 = p_102699; if (t253084.none()) goto L253082; const Value t253085 = get(t253084, NM(1255), SITE(162905)); if (t253085.none()) goto L253082; ({ const Value t253086[] = {ok2_102697, no_102698}; call(t253085, t253084, t253086, uint32_t(2)); }); }); L253082: t253083; });
return undefined;
}
// side7 152327
Value f17962(Value n4_102715, Value p_102716, Value c2_102700) { 
if (!truthy(get(c2_102700, NM(3752), SITE(162948)))) {
return n4_102715;
}
Value s2_102717 = ({ const Value t253133 = c2_102700; invoke(t253133, NM(3752), SITE(162949), nullptr, uint32_t(0)); });
(void)({ const Value t253134 = p_102716; set(get(s2_102717, NM(784), SITE(162950)), NM(526), t253134, SITE(162951)); t253134; });
(void)({ const Value t253135 = n4_102715; ({ const Value t253136[] = {s2_102717}; invoke(t253135, NM(3734), SITE(162952), t253136, uint32_t(1)); }); });
return s2_102717;
}
// function 152441
Value w17976(const Call& c) { (void)c;     Value w_102754 = c[0]; 
return Value(!equal(w_102754, TX(1857)));
}
// function 152548
Value w18000(const Call& c) { (void)c;   Box* i_102832 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t253523 = listOf(c[0]); Value c2_102833 = element(t253523, 1.0); 
return Value(({ Value t253525 = ({ const Value t253524 = element(c2_102833, 5.0); truthy(t253524) ? t253524 : Value(0.0); }); equal(t253525, i_102832->v); }));
}
// play 152691
Value w18043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_102940 = c[0]; Value cut3_102941 = c[1]; Value who4_102942 = c[2]; 
if (truthy(({ Value t253782; t253782 = ({ const Value t253783 = self; const Value t253784 = get(t253783, NM(1483), SITE(163427)); if (t253784.none()) goto L253781; call(t253784, t253783, nullptr, uint32_t(0)); }); L253781: t253782; }))) {
return Value(false);
}
if (truthy(({ const Value t253785 = l_102940; ({ const Value t253786[] = {Value(function(w18044, "", 1, {}, 2))}; invoke(t253785, NM(56), SITE(163428), t253786, uint32_t(1)); }); }))) {
{
Value t_102946 = ({ const Value t253787 = l_102940; ({ const Value t253788[] = {Value(function(w18045, "", 1, {}, 2))}; invoke(t253787, NM(53), SITE(163429), t253788, uint32_t(1)); }); }); Value sec8_102947 = ({ const Value t253789 = t_102946; ({ const Value t253790[] = {Value(function(w18046, "", 2, {}, 2)), Value(0.0)}; invoke(t253789, NM(469), SITE(163430), t253790, uint32_t(2)); }); }); Value now5_102948 = ({ const Value t253791 = global(NM(1071), SITE(163431)); invoke(t253791, NM(979), SITE(163432), nullptr, uint32_t(0)); }); Value at15_102949 = (truthy(cut3_102941) ? now5_102948 : Value(Jmax(num(now5_102948), num(({ const Value t253792 = get(self, NM(975), SITE(163433)); truthy(t253792) ? t253792 : Value(0.0); })))));
if (((num(at15_102949) - num(now5_102948)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t253793 = self; ({ const Value t253794[] = {Value((num(at15_102949) - num(now5_102948))), listed({({ const Value t253797 = ({ const Value t253795 = t_102946; ({ const Value t253796[] = {Value(function(w18047, "", 1, {}, 2))}; invoke(t253795, NM(16), SITE(163434), t253796, uint32_t(1)); }); }); ({ const Value t253798[] = {TX(231)}; invoke(t253797, NM(17), SITE(163435), t253798, uint32_t(1)); }); }), sec8_102947, ({ const Value t253802 = ({ Value t253800; t253800 = ({ const Value t253801 = get(self, NM(677), SITE(163436)); if (t253801.none()) goto L253799; get(t253801, NM(1391), SITE(163437)); }); L253799: t253800; }); truthy(t253802) ? t253802 : TX(2); })}), cut3_102941}; invoke(t253793, NM(1808), SITE(163438), t253794, uint32_t(3)); }); });
(void)({ const Value t253803 = add(add(at15_102949, Value((num(sec8_102947) * 1000.0))), Value(250.0)); set(self, NM(975), t253803, SITE(163439)); t253803; });
(void)({ const Value t253804 = get(self, NM(975), SITE(163440)); set(self, NM(2179), t253804, SITE(163441)); t253804; });
(void)({ const Value t253805 = get(self, NM(1990), SITE(163442)); ({ const Value t253806[] = {({ const Value t253809 = ({ const Value t253807 = t_102946; ({ const Value t253808[] = {Value(function(w18048, "", 1, {}, 2))}; invoke(t253807, NM(16), SITE(163443), t253808, uint32_t(1)); }); }); ({ const Value t253810[] = {TX(231)}; invoke(t253809, NM(17), SITE(163444), t253810, uint32_t(1)); }); })}; invoke(t253805, NM(2), SITE(163445), t253806, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_102943 = ({ const Value t253811 = global(NM(1071), SITE(163446)); invoke(t253811, NM(979), SITE(163447), nullptr, uint32_t(0)); }); Value sec7_102944 = ({ const Value t253812 = l_102940; ({ const Value t253813[] = {Value(function(w18049, "", 2, {}, 2)), Value(0.0)}; invoke(t253812, NM(469), SITE(163448), t253813, uint32_t(2)); }); });
(void)({ const Value t253814 = get(self, NM(202), SITE(163449)); ({ const Value t253815[] = {TX(14315), made(SHAPE(2431), {({ const Value t253816 = l_102940; ({ const Value t253817[] = {Value(function(w18050, "", 1, {}, 2))}; invoke(t253816, NM(16), SITE(163450), t253817, uint32_t(1)); }); }), ({ const Value t253818 = l_102940; ({ const Value t253819[] = {Value(function(w18051, "", 1, {}, 2))}; invoke(t253818, NM(16), SITE(163451), t253819, uint32_t(1)); }); }), cut3_102941})}; invoke(t253814, NM(2386), SITE(163452), t253815, uint32_t(2)); }); });
(void)({ const Value t253821 = add(({ Value t253820 = (truthy(cut3_102941) ? now4_102943 : Value(Jmax(num(now4_102943), num(get(self, NM(975), SITE(163453)))))); add(t253820, Value((num(sec7_102944) * 1000.0))); }), Value(250.0)); set(self, NM(975), t253821, SITE(163454)); t253821; });
(void)({ const Value t253822 = get(self, NM(975), SITE(163455)); set(self, NM(2179), t253822, SITE(163456)); t253822; });
(void)({ const Value t253823 = who4_102942; set(self, NM(949), t253823, SITE(163457)); t253823; });
(void)({ const Value t253824 = get(self, NM(1990), SITE(163458)); ({ const Value t253825[] = {({ const Value t253828 = ({ const Value t253826 = l_102940; ({ const Value t253827[] = {Value(function(w18052, "", 1, {}, 2))}; invoke(t253826, NM(16), SITE(163459), t253827, uint32_t(1)); }); }); ({ const Value t253829[] = {TX(231)}; invoke(t253828, NM(17), SITE(163460), t253829, uint32_t(1)); }); })}; invoke(t253824, NM(2), SITE(163461), t253825, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1990), SITE(163462)), SITE(163463)), Value(60.0), 1)) {
(void)({ const Value t253830 = get(self, NM(1990), SITE(163464)); invoke(t253830, NM(271), SITE(163465), nullptr, uint32_t(0)); });
}
return Value(true);
}
// four2 154002
Value w18152(const Call& c) { (void)c;     Value c2_103511 = c[0]; Value a2_103512 = c[1]; Value p_103513 = c[2]; Value b_103514 = c[3]; Value q2_103515 = c[4]; Value g_103516 = c[5]; Value r_103517 = c[6]; Value h4_103518 = c[7]; Value s2_103519 = c[8]; 
double u_103520 = ({ double t255540 = ({ double t255538 = (num(b_103514) - num(a2_103512)); (t255538 * (num(r_103517) - num(p_103513))); }); (t255540 - ({ double t255539 = (num(g_103516) - num(a2_103512)); (t255539 * (num(q2_103515) - num(p_103513))); })); }); double v_103521 = ({ double t255543 = ({ double t255541 = (num(g_103516) - num(a2_103512)); (t255541 * (num(s2_103519) - num(p_103513))); }); (t255543 - ({ double t255542 = (num(h4_103518) - num(a2_103512)); (t255542 * (num(r_103517) - num(p_103513))); })); });
if (((u_103520 + v_103521) > 0.0)) {
{
if ((equal(get(c2_103511, NM(338), SITE(164905)), Value(true)) && ((u_103520 * v_103521) >= 0.0))) {
return ({ const Value t255544 = c2_103511; ({ const Value t255545[] = {a2_103512, p_103513, b_103514, q2_103515, g_103516, r_103517, h4_103518, s2_103519}; invoke(t255544, NM(3871), SITE(164906), t255545, uint32_t(8)); }); });
}
(void)({ const Value t255546 = c2_103511; ({ const Value t255547[] = {a2_103512, p_103513}; invoke(t255546, NM(186), SITE(164907), t255547, uint32_t(2)); }); });
(void)({ const Value t255548 = c2_103511; ({ const Value t255549[] = {b_103514, q2_103515}; invoke(t255548, NM(185), SITE(164908), t255549, uint32_t(2)); }); });
(void)({ const Value t255550 = c2_103511; ({ const Value t255551[] = {g_103516, r_103517}; invoke(t255550, NM(185), SITE(164909), t255551, uint32_t(2)); }); });
(void)({ const Value t255552 = c2_103511; ({ const Value t255553[] = {h4_103518, s2_103519}; invoke(t255552, NM(185), SITE(164910), t255553, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_103511, NM(338), SITE(164911)), Value(true)) && ((u_103520 * v_103521) >= 0.0))) {
return ({ const Value t255554 = c2_103511; ({ const Value t255555[] = {a2_103512, p_103513, h4_103518, s2_103519, g_103516, r_103517, b_103514, q2_103515}; invoke(t255554, NM(3871), SITE(164912), t255555, uint32_t(8)); }); });
}
(void)({ const Value t255556 = c2_103511; ({ const Value t255557[] = {a2_103512, p_103513}; invoke(t255556, NM(186), SITE(164913), t255557, uint32_t(2)); }); });
(void)({ const Value t255558 = c2_103511; ({ const Value t255559[] = {h4_103518, s2_103519}; invoke(t255558, NM(185), SITE(164914), t255559, uint32_t(2)); }); });
(void)({ const Value t255560 = c2_103511; ({ const Value t255561[] = {g_103516, r_103517}; invoke(t255560, NM(185), SITE(164915), t255561, uint32_t(2)); }); });
(void)({ const Value t255562 = c2_103511; ({ const Value t255563[] = {b_103514, q2_103515}; invoke(t255562, NM(185), SITE(164916), t255563, uint32_t(2)); }); });
}
}
(void)({ const Value t255564 = c2_103511; invoke(t255564, NM(184), SITE(164917), nullptr, uint32_t(0)); });
return undefined;
}
// stands 154332
Value w18198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_103703 = c[0]; Value finish2_103704 = c[1]; Value k_103705 = c[2]; 
(void)({ const Value t256141 = finish2_103704; set(self, NM(1665), t256141, SITE(165462)); t256141; });
if (({ Value t256142 = get(get(self, NM(1029), SITE(165463)), NM(1810), SITE(165464)); !equal(t256142, get(G.SITES_3663, NM(475), SITE(165465))); })) {
return ({ const Value t256143 = self; ({ const Value t256144[] = {y_103703, finish2_103704, Value((num(k_103705) * 0.62))}; invoke(t256143, NM(969), SITE(165466), t256144, uint32_t(3)); }); });
}
const Value t256145 = get(self, NM(1029), SITE(165467)); needObject(t256145); Value c2_103706 = get(t256145, NM(159), SITE(165468)); Value box10_103707 = get(t256145, NM(112), SITE(165469)); Value right_103708 = get(t256145, NM(326), SITE(165470)); Value L3_103709 = get(t256145, NM(191), SITE(165471)); Value here3_103710 = get(t256145, NM(150), SITE(165472)); Value s2_103711 = get(t256145, NM(78), SITE(165473)); Value line8_103712 = get(t256145, NM(49), SITE(165474)); Value lit7_103713 = get(t256145, NM(224), SITE(165475)); double m3_103714 = (num(k_103705) * 0.62); Value X_103715 = Value(function(w18199, "X", 1, {box10_103707, s2_103711, Value(m3_103714)}, 2)); double W9_103716 = 25.0; double hazy2_103717 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_103710, NM(204), SITE(165476)))))); Value tone3_103718 = Value(function(w18200, "tone3", 1, {L3_103709, lit7_103713, Value(hazy2_103717)}, 2)); double rows4_103719 = 5.0; double step4_103720 = (0.62 * m3_103714); double n0_103721 = (std::floor(({ double t256146 = (num(s2_103711) - (num(get(box10_103707, NM(4), SITE(165477))) / m3_103714)); (t256146 / G.G11_3647); })) - 1.0); double n12_103722 = (std::ceil(({ Value t256147 = add(s2_103711, Value((num(get(box10_103707, NM(4), SITE(165478))) / m3_103714))); (num(t256147) / G.G11_3647); })) + 1.0); Value now4_103723 = get(self, NM(153), SITE(165479)); Value wetish_103724 = ({ const Value t256148[] = {get(here3_103710, NM(133), SITE(165480)), Value(0.05), Value(0.25)}; call(G.ease_258, undefined, t256148, uint32_t(3)); }); Value folk3_103725 = Value(array()); Value heads2_103726 = construct(global(NM(422), SITE(165481)), nullptr, uint32_t(0));
Value late3_103728 = null;
{ double n3_103738 = n0_103721;
for (; (n3_103738 <= n12_103722); (n3_103738 = (n3_103738 + 1.0))) {
{
double a2_103739 = (({ double t256150 = n3_103738; (t256150 * G.G11_3647); }) + 4.0);
if (((a2_103739 < (-34.0)) || less(Value(a2_103739), add(finish2_103704, Value(60.0)), 1))) {
continue;
}
Value x_103740 = f18199(Value(a2_103739), box10_103707, s2_103711, m3_103714); double w_103741 = (W9_103716 * m3_103714);
if ((less(x_103740, add(right_103708, Value(20.0)), 1) || ({ Value t256151 = add(x_103740, Value(w_103741)); less(t256151, Value((num(get(box10_103707, NM(7), SITE(165482))) - 20.0)), 0); }))) {
continue;
}
if ((n3_103738 == 1.0)) {
{
(void)(late3_103728 = ({ const Value t256152 = self; ({ const Value t256153[] = {Value(1.0), finish2_103704}; invoke(t256152, NM(1849), SITE(165483), t256153, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t256154 = f18200(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_103709, lit7_103713, hazy2_103717); set(c2_103706, NM(27), t256154, SITE(165484)); t256154; });
(void)({ const Value t256155 = c2_103706; invoke(t256155, NM(179), SITE(165485), nullptr, uint32_t(0)); });
(void)({ const Value t256156 = c2_103706; ({ const Value t256157[] = {x_103740, y_103703}; invoke(t256156, NM(186), SITE(165486), t256157, uint32_t(2)); }); });
(void)({ const Value t256158 = c2_103706; ({ const Value t256159[] = {x_103740, Value((num(y_103703) - step4_103720))}; invoke(t256158, NM(185), SITE(165487), t256159, uint32_t(2)); }); });
(void)({ const Value t256160 = c2_103706; ({ const Value t256161[] = {add(x_103740, Value(step4_103720)), Value((num(y_103703) - (rows4_103719 * step4_103720)))}; invoke(t256160, NM(185), SITE(165488), t256161, uint32_t(2)); }); });
(void)({ const Value t256162 = c2_103706; ({ const Value t256163[] = {Value((num(add(x_103740, Value(w_103741))) - step4_103720)), Value((num(y_103703) - (rows4_103719 * step4_103720)))}; invoke(t256162, NM(185), SITE(165489), t256163, uint32_t(2)); }); });
(void)({ const Value t256164 = c2_103706; ({ const Value t256165[] = {add(x_103740, Value(w_103741)), Value((num(y_103703) - step4_103720))}; invoke(t256164, NM(185), SITE(165490), t256165, uint32_t(2)); }); });
(void)({ const Value t256166 = c2_103706; ({ const Value t256167[] = {add(x_103740, Value(w_103741)), y_103703}; invoke(t256166, NM(185), SITE(165491), t256167, uint32_t(2)); }); });
(void)({ const Value t256168 = c2_103706; invoke(t256168, NM(181), SITE(165492), nullptr, uint32_t(0)); });
(void)({ const Value t256169 = f18200(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_103709, lit7_103713, hazy2_103717); set(c2_103706, NM(178), t256169, SITE(165493)); t256169; });
(void)({ const double t256170 = 0.7; set(c2_103706, NM(182), Value(t256170), SITE(165494)); t256170; });
(void)({ const Value t256171 = c2_103706; invoke(t256171, NM(179), SITE(165495), nullptr, uint32_t(0)); });
{ double r_103742 = 1.0;
for (; (r_103742 <= rows4_103719); (r_103742 = (r_103742 + 1.0))) {
{
(void)({ const Value t256173 = c2_103706; ({ const Value t256174[] = {add(x_103740, Value(((r_103742 * 0.2) * step4_103720))), Value((num(y_103703) - (r_103742 * step4_103720)))}; invoke(t256173, NM(186), SITE(165496), t256174, uint32_t(2)); }); });
(void)({ const Value t256175 = c2_103706; ({ const Value t256176[] = {Value(({ Value t256177 = add(x_103740, Value(w_103741)); (num(t256177) - ((r_103742 * 0.2) * step4_103720)); })), Value((num(y_103703) - (r_103742 * step4_103720)))}; invoke(t256175, NM(185), SITE(165497), t256176, uint32_t(2)); }); });
}
} }
(void)({ const Value t256178 = c2_103706; invoke(t256178, NM(183), SITE(165498), nullptr, uint32_t(0)); });
{ double r_103743 = 0.0;
for (; (r_103743 < rows4_103719); (r_103743 = (r_103743 + 1.0))) {
{ double i_103744 = 0.0;
for (; (i_103744 < 30.0); (i_103744 = (i_103744 + 1.0))) {
{
Value h4_103745 = ({ const Value t256181[] = {Value(n3_103738), Value(r_103743), Value(i_103744)}; call(G.hash_259, undefined, t256181, uint32_t(3)); }); double full_103746 = (1.0 - (0.45 * num(({ const Value t256182[] = {Value((std::fabs((a2_103739 - (num(finish2_103704) * 0.15))) / num(finish2_103704)))}; call(G.clamp4_255, undefined, t256182, uint32_t(1)); })))); Value a__103747 = ({ const Value t256183[] = {Value(((num(get(self, NM(2900), SITE(165499))) * full_103746) - num(h4_103745))), Value(0.0), Value(0.06)}; call(G.ease_258, undefined, t256183, uint32_t(3)); });
if (less(a__103747, Value(0.02), 2)) {
continue;
}
Value px3_103748 = ({ Value t256186 = add(x_103740, Value((step4_103720 * (0.5 + (0.2 * r_103743))))); add(t256186, Value(((({ double t256185 = (i_103744 + 0.25); (t256185 + (0.5 * num(({ const Value t256184[] = {Value(n3_103738), Value(r_103743), Value(i_103744), Value(1.0)}; call(G.hash_259, undefined, t256184, uint32_t(4)); })))); }) * (w_103741 - (2.0 * step4_103720))) / 30.0))); }); double py2_103749 = (num(y_103703) - ((r_103743 + 1.0) * step4_103720)); Value die2_103750 = ({ const Value t256187[] = {Value(n3_103738), Value(i_103744), Value(r_103743), Value(2.0)}; call(G.hash_259, undefined, t256187, uint32_t(4)); }); double up6_103751 = (({ double t256191 = (std::fabs(std::sin(({ double t256188 = (num(now4_103723) * (3.0 + (2.0 * num(h4_103745)))); (t256188 + i_103744); }))) * 0.1); (t256191 * num(({ const Value t256189[] = {({ const Value t256190 = get(self, NM(1143), SITE(165500)); truthy(t256190) ? t256190 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_258, undefined, t256189, uint32_t(3)); }))); }) * m3_103714);
(void)({ const Value t256192 = folk3_103725; ({ const Value t256193[] = {listed({Value(r_103743), px3_103748, Value((py2_103749 - up6_103751)), a__103747, Value(double(i32(({ Value t256195 = ({ const Value t256194[] = {Value(n3_103738), Value(i_103744), Value(r_103743), Value(5.0)}; call(G.hash_259, undefined, t256194, uint32_t(4)); }); (num(t256195) * G.FANS_3627); })) | i32(0.0))), die2_103750})}; invoke(t256192, NM(2), SITE(165501), t256193, uint32_t(1)); }); });
double o_103752 = (num(({ const Value t256196[] = {Value(({ double t256198 = (0.6 * num(wetish_103724)); (t256198 - num(({ const Value t256197[] = {Value(n3_103738), Value(i_103744), Value(r_103743), Value(3.0)}; call(G.hash_259, undefined, t256197, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_258, undefined, t256196, uint32_t(3)); })) * num(a__103747));
if ((o_103752 > 0.05)) {
(void)({ Value t256201 = add(TX(2471), f18200(({ Value t256200 = G.BROLLY_4894; element(t256200, double(i32((num(({ const Value t256199[] = {Value(n3_103738), Value(i_103744), Value(r_103743), Value(4.0)}; call(G.hash_259, undefined, t256199, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_103709, lit7_103713, hazy2_103717)); f18201(t256201, listed({px3_103748, Value((py2_103749 - up6_103751)), Value(o_103752)}), heads2_103726); });
}
}
} }
} }
}
} }
double hw_103729 = Jmax(1.4, (0.42 * m3_103714)); double hh_103730 = (1.5 * m3_103714);
if (truthy(lengthOf(folk3_103725, SITE(165502)))) {
{
Value q__103753 = Value(function(w18202, "q_", 1, {}, 2)); Value g_103754 = ({ const Value t256206 = listed({({ const Value t256202 = L3_103709; ({ const Value t256203[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t256202, NM(296), SITE(165503), t256203, uint32_t(1)); }); }), ({ const Value t256204 = L3_103709; ({ const Value t256205[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t256204, NM(296), SITE(165504), t256205, uint32_t(1)); }); }), get(L3_103709, NM(302), SITE(165505))}); ({ const Value t256207[] = {Value(function(w18203, "", 1, {q__103753}, 2))}; invoke(t256206, NM(16), SITE(165506), t256207, uint32_t(1)); }); }); double hz_103755 = (Jround((num(({ const Value t256208[] = {Value((hazy2_103717 + 0.06))}; call(G.clamp4_255, undefined, t256208, uint32_t(1)); })) * 20.0)) / 20.0); double li_103756 = (Jround((num(lit7_103713) * 10.0)) / 10.0); double w_103757 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_103714) * num(({ const Value t256209 = get(global(NM(2258), SITE(165507)), NM(1151), SITE(165508)); truthy(t256209) ? t256209 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_103758 = ({ Value t256212 = Value(function(w18204, "", 1, {L3_103709, Value(li_103756), Value(hz_103755)}, 2)); f4125(t256212, ({ const Value t256210 = global(NM(2666), SITE(165509)); ({ const Value t256211[] = {listed({Value(w_103757), g_103754, Value(hz_103755), Value(li_103756)})}; invoke(t256210, NM(2667), SITE(165510), t256211, uint32_t(1)); }); }), w_103757, undefined); }); double W1_103759 = (1.1 * m3_103714); double H1_103760 = (2.2 * m3_103714);
(void)({ const Value t256213 = Value(function(w18205, "", 4, {c2_103706, I2_103758, Value(w_103757), now4_103723, Value(W1_103759), Value(H1_103760), self}, 2)); set(self, NM(643), t256213, SITE(165511)); t256213; });
(void)({ const Value t256214 = folk3_103725; ({ const Value t256215[] = {Value(function(w18206, "", 2, {}, 2))}; invoke(t256214, NM(68), SITE(165512), t256215, uint32_t(1)); }); });
for (Walk t256216(folk3_103725); t256216.next();) { const Value t256217 = listOf(t256216.now()); Value px3_103770 = element(t256217, 1.0); Value py2_103771 = element(t256217, 2.0); Value a__103772 = element(t256217, 3.0); Value k__103773 = element(t256217, 4.0); Value die2_103774 = element(t256217, 5.0);
(void)({ const Value t256218 = c2_103706; ({ const Value t256219[] = {I2_103758, Value((num(k__103773) * w_103757)), Value(((f4124(now4_103723, die2_103774, ({ const Value t256220 = get(self, NM(1143), SITE(165513)); truthy(t256220) ? t256220 : Value(0.0); })) * 2.0) * w_103757)), Value(w_103757), Value((2.0 * w_103757)), Value((num(px3_103770) - ((W1_103759 / 2.0) * num(a__103772)))), Value(({ Value t256221 = add(py2_103771, Value((0.55 * m3_103714))); (num(t256221) - (H1_103760 * num(a__103772))); })), Value((W1_103759 * num(a__103772))), Value((H1_103760 * num(a__103772)))}; invoke(t256218, NM(47), SITE(165514), t256219, uint32_t(9)); }); });
}
}
}
for (Walk t256222(heads2_103726); t256222.next();) { const Value t256223 = listOf(t256222.now()); Value col_103775 = element(t256223, 0.0); Value l_103776 = element(t256223, 1.0);
if (equal(element(col_103775, 0.0), TX(2471))) {
{
(void)({ const Value t256226 = ({ const Value t256224 = col_103775; ({ const Value t256225[] = {Value(1.0)}; invoke(t256224, NM(231), SITE(165515), t256225, uint32_t(1)); }); }); set(c2_103706, NM(27), t256226, SITE(165516)); t256226; });
(void)({ const Value t256227 = c2_103706; invoke(t256227, NM(179), SITE(165517), nullptr, uint32_t(0)); });
for (Walk t256228(l_103776); t256228.next();) { const Value t256229 = listOf(t256228.now()); Value px3_103777 = element(t256229, 0.0); Value py2_103778 = element(t256229, 1.0); Value o_103779 = element(t256229, 2.0);
{
double q2_103780 = ((hw_103729 * 0.95) * num(o_103779));
(void)({ const Value t256230 = c2_103706; ({ const Value t256231[] = {Value((num(px3_103777) - q2_103780)), Value((num(py2_103778) - (hh_103730 * 1.05)))}; invoke(t256230, NM(186), SITE(165518), t256231, uint32_t(2)); }); });
(void)({ const Value t256232 = c2_103706; ({ const Value t256233[] = {px3_103777, Value((num(py2_103778) - (hh_103730 * 1.9))), add(px3_103777, Value(q2_103780)), Value((num(py2_103778) - (hh_103730 * 1.05)))}; invoke(t256232, NM(242), SITE(165519), t256233, uint32_t(4)); }); });
}
}
(void)({ const Value t256234 = c2_103706; invoke(t256234, NM(181), SITE(165520), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_103728)) {
{
Value men_103781 = (truthy(get(self, NM(949), SITE(165523))) ? Value(array()) : ({ const Value t256235 = get(late3_103728, NM(156), SITE(165521)); invoke(t256235, NM(231), SITE(165522), nullptr, uint32_t(0)); }));
for (Walk t256236(get(late3_103728, NM(203), SITE(165524))); t256236.next();) { Value f3_103786 = t256236.now();
{
if (truthy(({ const Value t256238 = get(self, NM(949), SITE(165525)); !truthy(t256238) ? t256238 : Value(({ Value t256237 = element(element(get(f3_103786, NM(253), SITE(165526)), 0.0), 0.0); less(t256237, Value(G.STALL_3666), 1); })); }))) {
continue;
}
while (truthy(({ const Value t256240 = lengthOf(men_103781, SITE(165527)); !truthy(t256240) ? t256240 : Value(({ Value t256239 = element(element(men_103781, 0.0), 1.0); less(t256239, get(f3_103786, NM(247), SITE(165528)), 1); })); }))) {
{
const Value t256242 = listOf(({ const Value t256241 = men_103781; invoke(t256241, NM(271), SITE(165529), nullptr, uint32_t(0)); })); Value mx_103787 = element(t256242, 0.0); Value my_103788 = element(t256242, 2.0); Value who4_103789 = element(t256242, 3.0); Value die2_103790 = element(t256242, 4.0);
(void)({ Value t256244; t256244 = ({ const Value t256245 = self; const Value t256246 = get(t256245, NM(643), SITE(165530)); if (t256246.none()) goto L256243; ({ const Value t256247[] = {f18199(mx_103787, box10_103707, s2_103711, m3_103714), Value((num(y_103703) - (num(my_103788) * m3_103714))), who4_103789, die2_103790}; call(t256246, t256245, t256247, uint32_t(4)); }); }); L256243: t256244; });
}
}
(void)({ const Value t256248 = (equal(get(f3_103786, NM(163), SITE(165533)), Value(2.0)) ? f18208(get(f3_103786, NM(159), SITE(165531)), L3_103709, lit7_103713, hazy2_103717) : f18207(get(f3_103786, NM(159), SITE(165532)), tone3_103718, L3_103709, lit7_103713, hazy2_103717)); set(c2_103706, NM(27), t256248, SITE(165534)); t256248; });
(void)({ const Value t256249 = c2_103706; invoke(t256249, NM(179), SITE(165535), nullptr, uint32_t(0)); });
if (truthy(get(f3_103786, NM(142), SITE(165536)))) {
{
double r_103791 = (({ Value t256250 = element(element(get(f3_103786, NM(253), SITE(165537)), 1.0), 0.0); (num(t256250) - num(element(element(get(f3_103786, NM(253), SITE(165538)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t256251 = c2_103706; ({ const Value t256252[] = {f18199(add(element(element(get(f3_103786, NM(253), SITE(165539)), 0.0), 0.0), Value(r_103791)), box10_103707, s2_103711, m3_103714), Value((num(y_103703) - (num(add(element(element(get(f3_103786, NM(253), SITE(165540)), 0.0), 1.0), Value(r_103791))) * m3_103714))), Value(Jmax(0.3, (r_103791 * m3_103714))), Value(0.0), Value(G.TAU67_4888)}; invoke(t256251, NM(195), SITE(165541), t256252, uint32_t(5)); }); });
}
} else {
(void)({ const Value t256253 = get(f3_103786, NM(253), SITE(165542)); ({ const Value t256254[] = {Value(function(w18209, "", 2, {c2_103706, X_103715, y_103703, Value(m3_103714), box10_103707, s2_103711}, 2))}; invoke(t256253, NM(21), SITE(165543), t256254, uint32_t(1)); }); });
}
(void)({ const Value t256255 = c2_103706; invoke(t256255, NM(181), SITE(165544), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256256 = f18200(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_103709, lit7_103713, hazy2_103717); set(c2_103706, NM(27), t256256, SITE(165545)); t256256; });
for (Walk t256257(({ const Value t256258[] = {get(get(self, NM(3618), SITE(165546)), NM(132), SITE(165547))}; call(G.hands_3669, undefined, t256258, uint32_t(1)); })); t256257.next();) { Value q2_103795 = t256257.now();
{
(void)({ const Value t256259 = c2_103706; invoke(t256259, NM(179), SITE(165548), nullptr, uint32_t(0)); });
(void)({ const Value t256260 = q2_103795; ({ const Value t256261[] = {Value(function(w18210, "", 2, {X_103715, y_103703, Value(m3_103714), c2_103706, box10_103707, s2_103711}, 2))}; invoke(t256260, NM(21), SITE(165549), t256261, uint32_t(1)); }); });
(void)({ const Value t256262 = c2_103706; invoke(t256262, NM(181), SITE(165550), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t256264 = ({ const Value t256263[] = {line8_103712, Value((0.75 * (1.0 - hazy2_103717)))}; call(G.css2_1875, undefined, t256263, uint32_t(2)); }); set(c2_103706, NM(178), t256264, SITE(165551)); t256264; });
(void)({ const double t256265 = 1.0; set(c2_103706, NM(182), Value(t256265), SITE(165552)); t256265; });
double T5_103731 = Jmin((7.5 * m3_103714), ((num(y_103703) - num(get(box10_103707, NM(8), SITE(165553)))) * 0.82));
(void)({ const Value t256266 = Value(array()); set(self, NM(3877), t256266, SITE(165554)); t256266; });
(void)({ const Value t256267 = c2_103706; invoke(t256267, NM(179), SITE(165555), nullptr, uint32_t(0)); });
{ double n3_103801 = n0_103721;
for (; (n3_103801 <= n12_103722); (n3_103801 = (n3_103801 + 1.0))) {
{
Value x_103802 = f18199(Value((({ double t256269 = n3_103801; (t256269 * G.G11_3647); }) + 1.5)), box10_103707, s2_103711, m3_103714);
if (((((({ double t256270 = n3_103801; (t256270 * G.G11_3647); }) < (-34.0)) || ({ double t256272 = ({ double t256271 = n3_103801; (t256271 * G.G11_3647); }); less(Value(t256272), add(finish2_103704, Value(170.0)), 1); })) || less(x_103802, Value((num(get(box10_103707, NM(7), SITE(165556))) - 40.0)), 0)) || less(x_103802, add(right_103708, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t256273 = c2_103706; ({ const Value t256274[] = {x_103802, y_103703}; invoke(t256273, NM(186), SITE(165557), t256274, uint32_t(2)); }); });
(void)({ const Value t256275 = c2_103706; ({ const Value t256276[] = {x_103802, Value((num(y_103703) - T5_103731))}; invoke(t256275, NM(185), SITE(165558), t256276, uint32_t(2)); }); });
(void)({ const Value t256277 = c2_103706; ({ const Value t256278[] = {Value((num(x_103802) - 4.0)), Value((num(y_103703) - T5_103731))}; invoke(t256277, NM(186), SITE(165559), t256278, uint32_t(2)); }); });
(void)({ const Value t256279 = c2_103706; ({ const Value t256280[] = {add(x_103802, Value(4.0)), Value((num(y_103703) - T5_103731))}; invoke(t256279, NM(185), SITE(165560), t256280, uint32_t(2)); }); });
(void)({ const Value t256281 = get(self, NM(3877), SITE(165561)); ({ const Value t256282[] = {listed({x_103802, Value((num(y_103703) - T5_103731))})}; invoke(t256281, NM(2), SITE(165562), t256282, uint32_t(1)); }); });
}
} }
(void)({ const Value t256283 = c2_103706; invoke(t256283, NM(183), SITE(165563), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(949), SITE(165564)))) {
(void)({ Value t256284 = made(SHAPE(2464), {X_103715, Value(m3_103714), y_103703, Value((num(y_103703) - num(get(get(self, NM(1029), SITE(165565)), NM(656), SITE(165566))))), tone3_103718, get(box10_103707, NM(7), SITE(165567)), right_103708}); f4482(c2_103706, t256284, finish2_103704, get(self, NM(949), SITE(165568))); });
}
(void)({ const Value t256285 = f18200(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_103709, lit7_103713, hazy2_103717); set(c2_103706, NM(27), t256285, SITE(165569)); t256285; });
(void)({ const Value t256286 = c2_103706; ({ const Value t256287[] = {get(box10_103707, NM(7), SITE(165570)), Value((num(y_103703) - (0.5 * m3_103714))), get(box10_103707, NM(4), SITE(165571)), Value((0.5 * m3_103714))}; invoke(t256286, NM(46), SITE(165572), t256287, uint32_t(4)); }); });
(void)({ const Value t256289 = ({ const Value t256288[] = {get(get(self, NM(1029), SITE(165573)), NM(36), SITE(165574)), Value(0.3)}; call(G.css2_1875, undefined, t256288, uint32_t(2)); }); set(c2_103706, NM(27), t256289, SITE(165575)); t256289; });
(void)({ const Value t256290 = c2_103706; ({ const Value t256291[] = {get(box10_103707, NM(7), SITE(165576)), Value((num(y_103703) - (0.5 * m3_103714))), get(box10_103707, NM(4), SITE(165577)), Value(1.0)}; invoke(t256290, NM(46), SITE(165578), t256291, uint32_t(4)); }); });
if ((std::fabs((num(finish2_103704) - 400.0)) < 0.5)) {
{
Value x_103803 = f18199(add(finish2_103704, Value(2.336)), box10_103707, s2_103711, m3_103714);
if ((less(x_103803, Value((num(get(box10_103707, NM(7), SITE(165579))) - 20.0)), 1) && less(x_103803, add(right_103708, Value(20.0)), 0))) {
{
(void)({ const Value t256292 = f18200(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_103709, lit7_103713, hazy2_103717); set(c2_103706, NM(27), t256292, SITE(165580)); t256292; });
for (Walk t256293(listed({Value((-0.22)), Value(0.22)})); t256293.next();) { Value e_103804 = t256293.now();
for (Walk t256294(listed({Value(0.16), Value(0.36)})); t256294.next();) { Value v_103805 = t256294.now();
{
(void)({ const Value t256295 = c2_103706; invoke(t256295, NM(179), SITE(165581), nullptr, uint32_t(0)); });
(void)({ const Value t256296 = c2_103706; ({ const Value t256297[] = {add(x_103803, Value((num(e_103804) * m3_103714))), Value((num(y_103703) - (num(v_103805) * m3_103714))), Value(Jmax(1.0, (0.06 * m3_103714))), Value(0.0), Value(G.TAU67_4888)}; invoke(t256296, NM(195), SITE(165582), t256297, uint32_t(5)); }); });
(void)({ const Value t256298 = c2_103706; invoke(t256298, NM(181), SITE(165583), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t256299 = f18200(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_103709, lit7_103713, hazy2_103717); set(c2_103706, NM(178), t256299, SITE(165584)); t256299; });
(void)({ const double t256300 = Jmax(1.0, (0.05 * m3_103714)); set(c2_103706, NM(182), Value(t256300), SITE(165585)); t256300; });
for (Walk t256301(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t256301.next();) { const Value t256302 = listOf(t256301.now()); Value a2_103806 = element(t256302, 0.0); Value v_103807 = element(t256302, 1.0);
{
(void)({ const Value t256303 = c2_103706; invoke(t256303, NM(179), SITE(165586), nullptr, uint32_t(0)); });
(void)({ const Value t256304 = c2_103706; ({ const Value t256305[] = {add(x_103803, Value((0.75 * m3_103714))), y_103703}; invoke(t256304, NM(186), SITE(165587), t256305, uint32_t(2)); }); });
(void)({ const Value t256306 = c2_103706; ({ const Value t256307[] = {add(x_103803, Value((num(add(Value(0.75), a2_103806)) * m3_103714))), Value((num(y_103703) - (num(v_103807) * m3_103714)))}; invoke(t256306, NM(185), SITE(165588), t256307, uint32_t(2)); }); });
(void)({ const Value t256308 = c2_103706; invoke(t256308, NM(183), SITE(165589), nullptr, uint32_t(0)); });
(void)({ const Value t256309 = f18200(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_103709, lit7_103713, hazy2_103717); set(c2_103706, NM(27), t256309, SITE(165590)); t256309; });
(void)({ const Value t256310 = c2_103706; invoke(t256310, NM(179), SITE(165591), nullptr, uint32_t(0)); });
(void)({ const Value t256311 = c2_103706; ({ const Value t256312[] = {add(x_103803, Value((num(add(Value(0.75), a2_103806)) * m3_103714))), Value((num(y_103703) - (num(v_103807) * m3_103714))), Value(Jmax(1.2, (0.07 * m3_103714))), Value(0.0), Value(G.TAU67_4888)}; invoke(t256311, NM(195), SITE(165592), t256312, uint32_t(5)); }); });
(void)({ const Value t256313 = c2_103706; invoke(t256313, NM(181), SITE(165593), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 154962
Value w18283(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104208 = c.fn->held_()[0];  Value q2_104236 = c[0]; 
return Value((less(get(q2_104236, NM(78), SITE(166479)), s2_104208, 1) && (equal(get(q2_104236, NM(57), SITE(166480)), TX(41)) || ({ double t257305 = (num(get(q2_104236, NM(78), SITE(166481))) - num(s2_104208)); less(Value(t257305), ({ Value t257304 = get(G.REST4_4904, NM(406), SITE(166482)); add(t257304, get(G.STOP_811, NM(130), SITE(166483))); }), 0); }))));
}
// ahead2 155328
Value w18301(const Call& c) { (void)c;     Value a2_104345 = c[0]; Value b_104346 = c[1]; 
return (!truthy(a2_104345) ? b_104346 : ((!truthy(b_104346) || ({ Value t257610 = get(a2_104345, NM(247), SITE(166767)); less(t257610, get(b_104346, NM(247), SITE(166768)), 0); })) ? a2_104345 : b_104346));
}
// watch 155719
Value w18338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104471 = c[0]; 
(void)({ const double t258117 = ({ const double t258116 = ({ const double t258115 = ({ const double t258114 = 0.0; set(self, NM(1136), Value(t258114), SITE(167361)); t258114; }); set(self, NM(3896), Value(t258115), SITE(167362)); t258115; }); set(self, NM(121), Value(t258116), SITE(167363)); t258116; }); set(self, NM(873), Value(t258117), SITE(167364)); t258117; });
Box* at15_104472 = box(null); Box* tap_104473 = box(Value(0.0));
(void)({ const Value t258118 = TX(237); set(get(el2_104471, NM(22), SITE(167365)), NM(3897), t258118, SITE(167366)); t258118; });
Value end_104474 = Value(function(w18339, "end", 1, {Value(reinterpret_cast<uint64_t>(at15_104472), 0), Value(reinterpret_cast<uint64_t>(tap_104473), 0), self}, 2));
Box* go4_104475 = box(null);
(void)({ const Value t258119 = el2_104471; ({ const Value t258120[] = {TX(4887), Value(function(w18340, "", 1, {Value(reinterpret_cast<uint64_t>(go4_104475), 0), Value(reinterpret_cast<uint64_t>(at15_104472), 0), el2_104471, self}, 2))}; invoke(t258119, NM(2421), SITE(167367), t258120, uint32_t(2)); }); });
(void)({ const Value t258121 = el2_104471; ({ const Value t258122[] = {TX(4888), Value(function(w18341, "", 1, {Value(reinterpret_cast<uint64_t>(go4_104475), 0), Value(reinterpret_cast<uint64_t>(at15_104472), 0), self}, 2))}; invoke(t258121, NM(2421), SITE(167368), t258122, uint32_t(2)); }); });
(void)({ const Value t258123 = el2_104471; ({ const Value t258124[] = {TX(4889), end_104474}; invoke(t258123, NM(2421), SITE(167369), t258124, uint32_t(2)); }); });
(void)({ const Value t258125 = el2_104471; ({ const Value t258126[] = {TX(4890), end_104474}; invoke(t258125, NM(2421), SITE(167370), t258126, uint32_t(2)); }); });
return undefined;
}
// go4 155886
Value f18363(Value a2_104515, Value b_104516, double T5_104517, Value dt_104507) { 
double d_104518 = (num(b_104516) - num(a2_104515));
return ((std::fabs(d_104518) < 0.001) ? b_104516 : add(a2_104515, Value((d_104518 * (1.0 - std::exp(((-num(dt_104507)) / T5_104517)))))));
}
// function 156636
Value w18447(const Call& c) { (void)c;     Value q2_104936 = c[0]; 
return listed({element(q2_104936, 0.0), element(q2_104936, 1.0), element(q2_104936, 3.0), element(q2_104936, 4.0)});
}
// name 157637
Value w18540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_105360 = c[0]; 
if (!truthy(code_105360)) {
return TX(2);
}
if (truthy(({ const Value t260779 = code_105360; ({ const Value t260780[] = {TX(1)}; invoke(t260779, NM(305), SITE(170247), t260780, uint32_t(1)); }); }))) {
return ({ const Value t260784 = ({ const Value t260782 = ({ const Value t260781[] = {code_105360}; call(G.codes_4975, undefined, t260781, uint32_t(1)); }); ({ const Value t260783[] = {Value(function(w18541, "", 1, {self}, 2))}; invoke(t260782, NM(16), SITE(170248), t260783, uint32_t(1)); }); }); ({ const Value t260785[] = {TX(14615)}; invoke(t260784, NM(17), SITE(170249), t260785, uint32_t(1)); }); });
}
if (equal(element(code_105360, 0.0), TX(246))) {
return ({ const Value t260792 = ({ Value t260789 = ({ const Value t260786 = self; invoke(t260786, NM(3960), SITE(170250), nullptr, uint32_t(0)); }); element(t260789, num(({ const Value t260787 = code_105360; ({ const Value t260788[] = {Value(1.0)}; invoke(t260787, NM(231), SITE(170251), t260788, uint32_t(1)); }); }))); }); truthy(t260792) ? t260792 : glue({TX(14616), Value((num(({ const Value t260790 = code_105360; ({ const Value t260791[] = {Value(1.0)}; invoke(t260790, NM(231), SITE(170252), t260791, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_105361 = num(element(code_105360, 1.0)); Value d_105362 = element(code_105360, 2.0);
return (truthy(element(listed({TX(14621), TX(14621), TX(14622), TX(14622)}), n3_105361)) ? glue({((n3_105361 < 2.0) ? TX(14617) : TX(14618)), TX(14619), (truthy(Jmod(n3_105361, 2.0)) ? (equal(d_105362, TX(1473)) ? TX(884) : TX(2808)) : (equal(d_105362, TX(1473)) ? TX(13) : TX(9)))}) : glue({TX(14620), Value((n3_105361 + 1.0)), d_105362}));
}
// on13 157865
Value f18572(double a2_105443, double b_105444, Box* s2_105437, Box* w_105438) { 
(void)(s2_105437->v = Value(Jmax(num(s2_105437->v), a2_105443)));
(void)(w_105438->v = Value(Jmax(num(w_105438->v), b_105444)));
return undefined;
}
// function 157954
Value w18577(const Call& c) { (void)c;      
return undefined;
}
// partsOf2 158076
Value w18582(const Call& c) { Globals& G = *now_; (void)c;     Value k_105479 = c[0]; 
return ({ const Value t261185 = get(element(G.KITS_121, k_105479), NM(670), SITE(170597)); ({ const Value t261186[] = {Value(function(w18583, "", 2, {}, 2)), Value(0.0)}; invoke(t261185, NM(469), SITE(170598), t261186, uint32_t(2)); }); });
}
// function 158076
Value w18583(const Call& c) { (void)c;     Value n3_105480 = c[0]; Value x_105481 = c[1]; 
return add(n3_105480, get(x_105481, NM(507), SITE(170599)));
}
// none 159013
Value w18732(const Call& c) { (void)c;      
return TX(15157);
}
// lines 159287
Value w18799(const Call& c) { Globals& G = *now_; (void)c;     Value x_105691 = c[0]; 
Value e_105692 = get(get(get(x_105691, NM(78), SITE(170853)), NM(2060), SITE(170854)), NM(76), SITE(170855));
return ({ Arr* t261337 = array(10); t261337->push(listed({TX(1493), TX(15453)})); t261337->push(listed({TX(2), TX(15454)})); t261337->push(listed({TX(2538), TX(15455), TX(14660)})); t261337->push(listed({TX(2), TX(15456)})); t261337->push(listed({TX(1493), TX(15457)})); spread(t261337, (equal(e_105692, TX(3046)) ? listed({listed({TX(2), TX(15458)}), listed({TX(2), TX(15459)}), listed({TX(2539), TX(15460), TX(15461)})}) : (equal(e_105692, TX(2482)) ? listed({listed({TX(2), TX(15462)}), listed({TX(2539), TX(15463), TX(14628)})}) : (equal(e_105692, TX(3047)) ? listed({listed({TX(2), TX(15464)}), listed({TX(2), TX(15465)}), listed({TX(2539), TX(15466), TX(15467)})}) : listed({listed({TX(2), TX(15468)}), listed({TX(2), TX(15469)}), listed({TX(2539), TX(15470), TX(6504)}), listed({TX(14635), TX(15471), TX(13921)})}))))); spread(t261337, (equal(get(get(x_105691, NM(201), SITE(170856)), NM(2058), SITE(170857)), TX(3042)) ? listed({listed({TX(2), TX(15472)})}) : (truthy(({ const Value t261338[] = {x_105691}; call(G.told2_5003, undefined, t261338, uint32_t(1)); })) ? listed({listed({TX(3043), TX(15473), TX(15474)})}) : Value(array())))); spread(t261337, (equal(get(get(x_105691, NM(247), SITE(170860)), NM(115), SITE(170861)), TX(39)) ? listed({listed({TX(14658), TX(15475), TX(15476)})}) : (equal(get(get(x_105691, NM(247), SITE(170858)), NM(115), SITE(170859)), TX(8670)) ? listed({listed({TX(14658), TX(15477), TX(15476)})}) : Value(array())))); t261337->push(listed({TX(1493), TX(15478)})); t261337->push(listed({TX(2539), TX(15479), TX(1456)})); Value{t261337}; });
}
// lines 159382
Value w18834(const Call& c) { Globals& G = *now_; (void)c;     Value x_105718 = c[0]; 
return listed({listed({TX(2), TX(15591)}), listed({TX(2539), TX(15592), TX(14666)}), listed({TX(14635), TX(15593), TX(14756)}), listed({TX(3056), TX(15594), TX(14660)}), listed({TX(2), (truthy(({ const Value t261352[] = {x_105718}; call(G.comes_5007, undefined, t261352, uint32_t(1)); })) ? TX(15595) : TX(15596))}), listed({TX(2968), TX(15597), TX(2467)}), listed({TX(2), (truthy(get(get(x_105718, NM(201), SITE(170916)), NM(644), SITE(170917))) ? TX(15598) : TX(15599))})});
}
// function 159463
Value w18866(const Call& c) { (void)c;     Value x_105750 = c[0]; 
return Value((less(get(x_105750, NM(145), SITE(170979)), Value(2.0), 1) && less(get(x_105750, NM(145), SITE(170980)), Value(18.0), 0)));
}
// function 160180
Value w18984(const Call& c) { (void)c;   const Value n3_105988 = c.fn->held_()[0];  Value h4_105989 = c[0]; 
return Value(equal(get(h4_105989, NM(145), SITE(171213)), n3_105988));
}
// dealer 160199
Value w18995(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106001 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t261794[] = {car3_106001}; call(G.told3_5165, undefined, t261794, uint32_t(1)); })))));
}
// function 160628
Value w19071(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106103 = c.fn->held_()[0];  Value c2_106104 = c[0]; 
return ({ const Value t261986 = ({ const Value t261985[] = {s2_106103, c2_106104}; call(G.fit2_5207, undefined, t261985, uint32_t(2)); }); !truthy(t261986) ? t261986 : Value((f5337(c2_106104) > 1200.0)); });
}
// function 160783
Value w19140(const Call& c) { (void)c;   const Value id_106159 = c.fn->held_()[0];  Value x_106161 = c[0]; 
return Value(({ Value t262103 = get(x_106161, NM(50), SITE(171486)); equal(t262103, Value(num(id_106159))); }));
}
// fits 161557
Value w19230(const Call& c) { (void)c;     Value i_106430 = c[0]; 
return Value(!truthy(({ const Value t263256 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t263257[] = {i_106430}; invoke(t263256, NM(305), SITE(172359), t263257, uint32_t(1)); }); })));
}
// riskOf 161627
Value w19258(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106480 = c[0]; Value car3_106481 = c[1]; 
return ({ const Value t263346[] = {Value(Jmax(250.0, ({ double t263347 = f5337(car3_106481); (t263347 * (0.1 + (0.05 * num(get(s2_106480, NM(2104), SITE(172439)))))); })))}; call(G.round52_5029, undefined, t263346, uint32_t(1)); });
}
// function 162716
Value w19320(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106601 = c.fn->held_()[0];  Value o_106612 = c[0]; Value k_106613 = c[1]; 
return ({ const Value t263702[] = {({ const Value t263703[] = {get(o_106612, NM(1540), SITE(172811))}; call(G.cap3_5102, undefined, t263703, uint32_t(1)); }), listed({TX(16007), k_106613}), made(SHAPE(2570), {get(o_106612, NM(679), SITE(172812)), glue({get(o_106612, NM(39), SITE(172813)), TX(15809), get(o_106612, NM(907), SITE(172814)), TX(16008), ({ const Value t263704[] = {Value(({ Value t263705 = get(o_106612, NM(901), SITE(172815)); (num(t263705) - num(get(o_106612, NM(679), SITE(172816)))); }))}; call(G.money_5028, undefined, t263704, uint32_t(1)); }), TX(16009)}), (less(lengthOf(get(s2_106601, NM(2005), SITE(172817)), SITE(172818)), Value(2.0), 3) ? TX(15804) : TX(2))})}; call(G.ch_5285, undefined, t263702, uint32_t(3)); });
}
// function 163834
Value w19550(const Call& c) { (void)c;   const Value on13_107082 = c.fn->held_()[0]; const Value n3_107085 = c.fn->held_()[1];  Value p_107086 = c[0]; 
Value u_107087 = element(on13_107082, n3_107085);
for (Walk t265544(listed({Value((-0.5)), Value(0.5)})); t265544.next();) { Value a2_107088 = t265544.now();
(void)({ const Value t265545 = p_107086; ({ const Value t265546[] = {listed({listed({a2_107088, Value(0.09)}), listed({a2_107088, Value(0.5)})}), TX(1730), Value(0.012)}; invoke(t265545, NM(203), SITE(174847), t265546, uint32_t(3)); }); });
}
(void)({ const Value t265547 = p_107086; ({ const Value t265548[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16468), Value(1.0)}; invoke(t265547, NM(157), SITE(174848), t265548, uint32_t(6)); }); });
(void)({ const Value t265549 = p_107086; ({ const Value t265550[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_107087, Value(0.5), 1) ? TX(16469) : TX(16470))}; invoke(t265549, NM(157), SITE(174849), t265550, uint32_t(5)); }); });
if (less(u_107087, Value(0.06), 1)) {
{
(void)({ const Value t265551 = p_107086; ({ const Value t265552[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_107087))), Value(0.55)}; invoke(t265551, NM(239), SITE(174850), t265552, uint32_t(6)); }); });
(void)({ const Value t265553 = p_107086; ({ const Value t265554[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_107087))), Value(1.5)}; invoke(t265553, NM(239), SITE(174851), t265554, uint32_t(6)); }); });
}
}
return undefined;
}
// function 165366
Value w19775(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107619 = c.fn->held_()[0];  Value p2_107625 = c[0]; 
(void)({ const Value t266930[] = {p2_107625, made(SHAPE(814), {get(c2_107619, NM(152), SITE(176008))})}; call(G.mouse_1796, undefined, t266930, uint32_t(2)); });
(void)({ const Value t266931 = p2_107625; ({ const Value t266932[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4341), TX(4068), Value(0.003)}; invoke(t266931, NM(157), SITE(176009), t266932, uint32_t(7)); }); });
return undefined;
}
// lidAt 165406
Value w19783(const Call& c) { (void)c;     Value shop2_107657 = c[0]; Value x_107658 = c[1]; 
Value L3_107659 = get(get(get(shop2_107657, NM(970), SITE(176047)), NM(1184), SITE(176048)), NM(891), SITE(176049)); Value q2_107660 = ({ const Value t266984 = L3_107659; !truthy(t266984) ? t266984 : (truthy(get(get(shop2_107657, NM(451), SITE(176052)), NM(596), SITE(176053))) ? get(L3_107659, NM(818), SITE(176050)) : get(L3_107659, NM(1314), SITE(176051))); });
Value y_107661 = Value(0.0); double r_107662 = 0.0;
if (truthy(q2_107660)) {
{ double n3_107663 = 1.0;
for (; ({ double t266986 = n3_107663; less(Value(t266986), lengthOf(q2_107660, SITE(176054)), 0); }); (n3_107663 = (n3_107663 + 1.0))) {
{
const Value t266987 = listOf(element(q2_107660, (n3_107663 - 1.0))); Value a2_107664 = element(t266987, 0.0); Value b_107665 = element(t266987, 1.0); const Value t266988 = listOf(element(q2_107660, n3_107663)); Value c2_107666 = element(t266988, 0.0); Value d_107667 = element(t266988, 1.0);
if ((((std::fabs((num(c2_107666) - num(a2_107664))) > 0.01) && less(x_107658, Value(Jmin(num(a2_107664), num(c2_107666))), 3)) && less(x_107658, Value(Jmax(num(a2_107664), num(c2_107666))), 2))) {
{
Value v_107668 = add(b_107665, Value(({ double t266990 = ({ double t266989 = (num(d_107667) - num(b_107665)); (t266989 * (num(x_107658) - num(a2_107664))); }); (t266990 / (num(c2_107666) - num(a2_107664))); })));
if (less(v_107668, y_107661, 1)) {
{
(void)(y_107661 = v_107668);
(void)(r_107662 = std::atan(({ double t266991 = (num(d_107667) - num(b_107665)); (t266991 / (num(c2_107666) - num(a2_107664))); })));
}
}
}
}
}
} }
}
return (less(y_107661, Value(0.3), 1) ? listed({y_107661, Value(r_107662)}) : null);
}
// function 165727
Value w19850(const Call& c) { (void)c;      
return Value(1.0);
}
// OWNED 165747
Value w19864(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5475;
}
// hired 167116
Value w20025(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108159 = c[0]; Value H6_108160 = c[1]; 
return (truthy(({ const Value t268376[] = {H6_108160, TX(2238)}; call(G.has9_5476, undefined, t268376, uint32_t(2)); })) ? a2_108159 : ({ Obj* t268375 = object(2); copyInto(t268375, a2_108159); t268375->put(NM(54), Value(function(w20026, "at", 1, {a2_108159}, 2))); Value{t268375}; }));
}
// function 167478
Value w20096(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108334 = c[0]; 
for (Walk t268939(listed({Value(0.0), Value(0.42)})); t268939.next();) { Value a2_108335 = t268939.now();
{
(void)({ const Value t268940 = p3_108334; ({ const Value t268941[] = {a2_108335, Value((0.62 - (num(a2_108335) * 0.5))), Value(0.33), Value(0.0), TX(1730), Value(0.02)}; invoke(t268940, NM(142), SITE(177455), t268941, uint32_t(6)); }); });
{ double n3_108336 = 0.0;
for (; (n3_108336 < 9.0); (n3_108336 = (n3_108336 + 1.0))) {
(void)({ const Value t268943 = p3_108334; ({ const Value t268944[] = {listed({listed({a2_108335, Value((0.62 - (num(a2_108335) * 0.5)))}), listed({add(a2_108335, Value((std::cos((({ double t268945 = n3_108336; (t268945 * num(G.TAU75_5510)); }) / 9.0)) * 0.33))), Value(({ double t268947 = (0.62 - (num(a2_108335) * 0.5)); (t268947 + (std::sin((({ double t268946 = n3_108336; (t268946 * num(G.TAU75_5510)); }) / 9.0)) * 0.33)); }))})}), TX(16848), Value(0.005)}; invoke(t268943, NM(203), SITE(177456), t268944, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 167609
Value w20122(const Call& c) { (void)c;   const double L3_108394 = num(c.fn->held_()[0]); const Value R4_108392 = c.fn->held_()[1];  Value p2_108396 = c[0]; 
{ double a2_108397 = (-0.2);
for (; (a2_108397 < L3_108394); (void)(a2_108397 = (a2_108397 + 0.5))) {
(void)({ const Value t269135 = p2_108396; ({ const Value t269136[] = {Value(a2_108397), Value((0.7 + (num(call(R4_108392, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2489), Value(double(i32((70.0 + (num(call(R4_108392, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R4_108392, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R4_108392, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t269135, NM(142), SITE(177592), t269136, uint32_t(5)); }); });
} }
(void)({ const Value t269137 = p2_108396; ({ const Value t269138[] = {Value(0.0), Value(0.0), Value(L3_108394), Value(0.8), TX(16883), Value(0.0)}; invoke(t269137, NM(157), SITE(177593), t269138, uint32_t(6)); }); });
(void)({ const Value t269139 = p2_108396; ({ const Value t269140[] = {Value(0.0), Value(0.2), Value(L3_108394), Value(0.3), TX(1821), Value(0.0)}; invoke(t269139, NM(157), SITE(177594), t269140, uint32_t(6)); }); });
(void)({ const Value t269141 = p2_108396; ({ const Value t269142[] = {Value(0.0), Value(0.26), Value(L3_108394), Value(0.05), TX(4219), Value(0.0)}; invoke(t269141, NM(157), SITE(177595), t269142, uint32_t(6)); }); });
{ double a2_108398 = 0.1;
for (; (a2_108398 < L3_108394); (void)(a2_108398 = (a2_108398 + 1.5))) {
(void)({ const Value t269144 = p2_108396; ({ const Value t269145[] = {Value(a2_108398), Value(0.0), Value(0.06), Value(2.1), TX(1730), Value(0.0)}; invoke(t269144, NM(157), SITE(177596), t269145, uint32_t(6)); }); });
} }
{ double y_108399 = 0.55;
for (; (y_108399 < 2.1); (void)(y_108399 = (y_108399 + 0.13))) {
(void)({ const Value t269147 = p2_108396; ({ const Value t269148[] = {listed({listed({Value(0.0), Value(y_108399)}), listed({Value(L3_108394), Value(y_108399)})}), TX(16884), Value(0.007)}; invoke(t269147, NM(203), SITE(177597), t269148, uint32_t(3)); }); });
} }
{ double a2_108400 = 0.0;
for (; (a2_108400 < L3_108394); (void)(a2_108400 = (a2_108400 + 0.13))) {
(void)({ const Value t269150 = p2_108396; ({ const Value t269151[] = {listed({listed({Value(a2_108400), Value(0.5)}), listed({Value(a2_108400), Value(2.1)})}), TX(16885), Value(0.006)}; invoke(t269150, NM(203), SITE(177598), t269151, uint32_t(3)); }); });
} }
(void)({ const Value t269152 = p2_108396; ({ const Value t269153[] = {Value((L3_108394 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4246)}; invoke(t269152, NM(157), SITE(177599), t269153, uint32_t(5)); }); });
(void)({ const Value t269154 = p2_108396; ({ const Value t269155[] = {TX(16886), Value(((L3_108394 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7359), TX(11), Value(600.0)}; invoke(t269154, NM(152), SITE(177600), t269155, uint32_t(7)); }); });
(void)({ const Value t269156 = p2_108396; ({ const Value t269157[] = {TX(16887), Value(((L3_108394 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1730)}; invoke(t269156, NM(152), SITE(177601), t269157, uint32_t(5)); }); });
return undefined;
}
// eased 168180
Value w20203(const Call& c) { (void)c;     Value d_108629 = c[0]; 
return Value((equal(get(d_108629, NM(163), SITE(177867)), TX(1387)) || equal(get(d_108629, NM(163), SITE(177868)), TX(4472))));
}
// function 168402
Value w20209(const Call& c) { (void)c;   const Value c2_108640 = c.fn->held_()[0];  Value n3_108641 = c[0]; 
return ({ const Value t269661[] = {({ const Value t269662 = c2_108640; ({ const Value t269663[] = {n3_108641, add(n3_108641, Value(2.0))}; invoke(t269662, NM(231), SITE(177877), t269663, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(177876)), undefined, t269661, uint32_t(2)); });
}
// function 169431
Value w20287(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108850 = c[0]; 
const Value t270016 = c2_108850; needObject(t270016); Value P15_108851 = get(t270016, NM(677), SITE(178160)); double x_108852 = (num(get(get(get(P15_108851, NM(54), SITE(178161)), NM(406), SITE(178162)), NM(7), SITE(178163))) - 0.3); Value w_108853 = ({ const Value t270017[] = {TX(2967), get(P15_108851, NM(475), SITE(178164)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t270017, uint32_t(3)); }); Value h4_108854 = ({ const Value t270018[] = {TX(2967), get(P15_108851, NM(475), SITE(178165))}; construct(G.Way2_5353, t270018, uint32_t(2)); });
(void)({ const Value t270031 = ({ const Value t270029 = ({ const Value t270027 = ({ const Value t270025 = ({ const Value t270023 = ({ const Value t270021 = ({ const Value t270019 = w_108853; ({ const Value t270020[] = {Value(x_108852)}; invoke(t270019, NM(958), SITE(178166), t270020, uint32_t(1)); }); }); ({ const Value t270022[] = {Value(1.0)}; invoke(t270021, NM(688), SITE(178167), t270022, uint32_t(1)); }); }); ({ const Value t270024[] = {TX(856), Value(1.4)}; invoke(t270023, NM(962), SITE(178168), t270024, uint32_t(2)); }); }); ({ const Value t270026[] = {TX(884), Value(1.6), made(SHAPE(927), {made(SHAPE(1425), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t270025, NM(962), SITE(178169), t270026, uint32_t(3)); }); }); ({ const Value t270028[] = {TX(856), Value(2.0)}; invoke(t270027, NM(962), SITE(178170), t270028, uint32_t(2)); }); }); ({ const Value t270030[] = {get(P15_108851, NM(475), SITE(178171))}; invoke(t270029, NM(958), SITE(178172), t270030, uint32_t(1)); }); }); invoke(t270031, NM(76), SITE(178173), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108853, NM(152), SITE(178174)), listed({listed({Value((((x_108852 - num(get(P15_108851, NM(475), SITE(178175)))) / 1.15) + 3.4)), TX(2967), TX(16953)})}), Value(array()), Value(function(w20288, "at", 1, {w_108853, Value(x_108852), P15_108851}, 2))});
}
// at 169558
Value w20325(const Call& c) { (void)c;   const Value h4_108964 = c.fn->held_()[0]; const Value k_108963 = c.fn->held_()[1];  Value t_108967 = c[0]; 
return made(SHAPE(2668), {({ const Value t270343 = h4_108964; ({ const Value t270344[] = {t_108967}; invoke(t270343, NM(54), SITE(178416), t270344, uint32_t(1)); }); }), listed({({ const Value t270345 = k_108963; ({ const Value t270346[] = {t_108967}; invoke(t270345, NM(54), SITE(178417), t270346, uint32_t(1)); }); })})});
}
// function 170150
Value w20423(const Call& c) { (void)c;   const Value I2_109179 = c.fn->held_()[0];  Value a2_109199 = c[0]; Value b_109200 = c[1]; 
return Value(({ Value t270998 = get(element(I2_109179, a2_109199), NM(3727), SITE(178990)); (num(t270998) - num(get(element(I2_109179, b_109200), NM(3727), SITE(178991)))); }));
}
// function 171124
Value w20584(const Call& c) { (void)c;   const Value c3_109676 = c.fn->held_()[0];  Value q2_109677 = c[0]; 
return Value(({ Value t272773 = get(q2_109677, NM(50), SITE(180764)); equal(t272773, get(c3_109676, NM(50), SITE(180765))); }));
}
// label 171178
Value w20599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_109715 = !!truthy(get(get(self, NM(387), SITE(180847)), NM(361), SITE(180848)));
(void)({ const Value t272875 = get(get(self, NM(112), SITE(180849)), NM(18), SITE(180850)); ({ const Value t272876[] = {TX(17043), Value(run9_109715)}; invoke(t272875, NM(19), SITE(180851), t272876, uint32_t(2)); }); });
(void)({ const Value t272877 = get(self, NM(4100), SITE(180852)); ({ const Value t272878[] = {TX(51), (run9_109715 ? TX(17044) : glue({({ const Value t272880 = ({ Value t272879 = G.ROOM12_5641; element(t272879, get(get(self, NM(387), SITE(180853)), NM(445), SITE(180854))); }); truthy(t272880) ? t272880 : TX(17045); }), TX(17046)}))}; invoke(t272877, NM(81), SITE(180855), t272878, uint32_t(2)); }); });
return undefined;
}
// round 171521
Value w20649(const Call& c) { Globals& G = *now_; (void)c;     Value d_109846 = c[0]; 
return made(SHAPE(2689), {TX(17076), listed({({ const Value t273118[] = {d_109846, Value(function(w20650, "", 1, {d_109846}, 2))}; call(G.scene2_5669, undefined, t273118, uint32_t(2)); })})});
}
// open 171869
Value w20704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_109975 = c[0]; Value done2_109976 = c[1]; 
Value F6_109977 = ({ Value t273424; t273424 = ({ const Value t273425 = G.FILMS4_5698; const Value t273426 = element(t273425, ({ Value t273428; t273428 = ({ const Value t273429 = f3_109975; if (t273429.none()) goto L273427; get(t273429, NM(50), SITE(181305)); }); L273427: t273428; })); if (t273426.none()) goto L273423; ({ const Value t273430[] = {get(f3_109975, NM(247), SITE(181306))}; call(t273426, t273425, t273430, uint32_t(1)); }); }); L273423: t273424; });
if ((!truthy(F6_109977) || !truthy(({ const Value t273435 = ({ Value t273432; t273432 = ({ const Value t273433 = get(self, NM(3625), SITE(181307)); const Value t273434 = get(t273433, NM(2434), SITE(181308)); if (t273434.none()) goto L273431; call(t273434, t273433, nullptr, uint32_t(0)); }); L273431: t273432; }); !t273435.none() ? t273435 : Value(2.0); })))) {
{
(void)({ Value t273437; t273437 = ({ const Value t273438 = done2_109976; if (t273438.none()) goto L273436; call(t273438, undefined, nullptr, uint32_t(0)); }); L273436: t273437; });
return Value(false);
}
}
(void)({ const Value t273439 = done2_109976; set(self, NM(1361), t273439, SITE(181309)); t273439; });
(void)({ Value t273441; t273441 = ({ const Value t273442 = get(self, NM(943), SITE(181310)); if (t273442.none()) goto L273440; invoke(t273442, NM(4076), SITE(181311), nullptr, uint32_t(0)); }); L273440: t273441; });
(void)({ const Value t273444 = ({ const Value t273443 = get(F6_109977, NM(4062), SITE(181312)); invoke(t273443, NM(231), SITE(181313), nullptr, uint32_t(0)); }); set(self, NM(4062), t273444, SITE(181314)); t273444; });
(void)({ const Value t273447 = ({ const Value t273445 = get(self, NM(4062), SITE(181315)); ({ const Value t273446[] = {Value(function(w20705, "", 1, {self}, 2))}; invoke(t273445, NM(16), SITE(181316), t273446, uint32_t(1)); }); }); set(self, NM(1405), t273447, SITE(181317)); t273447; });
(void)({ const double t273448 = (-1.0); set(self, NM(2040), Value(t273448), SITE(181318)); t273448; });
(void)({ const Value t273449 = f3_109975; set(self, NM(201), t273449, SITE(181319)); t273449; });
(void)({ const bool t273450 = true; set(self, NM(131), Value(t273450), SITE(181320)); t273450; });
(void)({ Value t273454 = ({ const Value t273451 = get(self, NM(112), SITE(181322)); ({ const Value t273452[] = {TX(13611)}; invoke(t273451, NM(2436), SITE(181323), t273452, uint32_t(1)); }); }); ({ const Value t273453 = get(F6_109977, NM(2015), SITE(181321)); set(t273454, NM(83), t273453, SITE(181324)); t273453; }); });
(void)({ const Value t273455 = get(self, NM(112), SITE(181325)); ({ const Value t273456[] = {TX(51), get(F6_109977, NM(2015), SITE(181326))}; invoke(t273455, NM(81), SITE(181327), t273456, uint32_t(2)); }); });
(void)({ Value t273459 = get(self, NM(2164), SITE(181329)); ({ const Value t273458 = ({ const Value t273457 = get(F6_109977, NM(39), SITE(181328)); truthy(t273457) ? t273457 : TX(2); }); set(t273459, NM(83), t273458, SITE(181330)); t273458; }); });
(void)({ const Value t273460 = get(get(self, NM(349), SITE(181331)), NM(18), SITE(181332)); ({ const Value t273461[] = {TX(4698)}; invoke(t273460, NM(240), SITE(181333), t273461, uint32_t(1)); }); });
(void)({ const Value t273462 = get(self, NM(349), SITE(181334)); ({ const Value t273463[] = {get(self, NM(112), SITE(181335))}; invoke(t273462, NM(2414), SITE(181336), t273463, uint32_t(1)); }); });
(void)({ const Value t273466 = ({ const Value t273464 = get(self, NM(112), SITE(181337)); ({ const Value t273465[] = {TX(14025)}; invoke(t273464, NM(2436), SITE(181338), t273465, uint32_t(1)); }); }); ({ const Value t273467[] = {made(SHAPE(2774), {Value(true)})}; invoke(t273466, NM(3510), SITE(181339), t273467, uint32_t(1)); }); });
(void)({ const Value t273468 = self; invoke(t273468, NM(525), SITE(181340), nullptr, uint32_t(0)); });
return Value(true);
}
// px2 171978
Value w20722(const Call& c) { (void)c;     Value p_110002 = c[0]; Value a2_110003 = c[1]; Value b_110004 = c[2]; Value f3_110005 = c[3]; 
Value x_110006 = get(p_110002, NM(7), SITE(181443));
(void)({ const Value t273581 = x_110006; invoke(t273581, NM(35), SITE(181444), nullptr, uint32_t(0)); });
(void)({ const Value t273582 = x_110006; ({ const Value t273583[] = {a2_110003, b_110004}; invoke(t273582, NM(200), SITE(181445), t273583, uint32_t(2)); }); });
(void)({ const Value t273584 = x_110006; ({ const Value t273585[] = {Value((1.0 / num(get(p_110002, NM(163), SITE(181446))))), Value(((-1.0) / num(get(p_110002, NM(163), SITE(181447)))))}; invoke(t273584, NM(175), SITE(181448), t273585, uint32_t(2)); }); });
(void)({ const Value t273586[] = {x_110006, get(p_110002, NM(163), SITE(181449))}; call(f3_110005, undefined, t273586, uint32_t(2)); });
(void)({ const Value t273587 = x_110006; invoke(t273587, NM(40), SITE(181450), nullptr, uint32_t(0)); });
return undefined;
}
// over 172318
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value p_110233 = c[0]; Value c2_110234 = c[1]; 
Value L3_110235 = ({ const Value t274042 = G.barn_5745; ({ const Value t274043[] = {c2_110234}; invoke(t274042, NM(241), SITE(181645), t274043, uint32_t(1)); }); }); const Value t274044 = c2_110234; needObject(t274044); Value t_110236 = get(t274044, NM(152), SITE(181646)); Value T5_110237 = get(t274044, NM(561), SITE(181647));
(void)({ const Value t274045 = p_110233; ({ const Value t274046[] = {listed({listed({Value(0.7), Value(G.DH_5739)}), listed({Value(0.7), Value(2.62)})}), TX(6490), Value(0.02)}; invoke(t274045, NM(284), SITE(181648), t274046, uint32_t(3)); }); });
(void)({ const Value t274047 = p_110233; ({ const Value t274048[] = {TX(17202), TX(17203)}; invoke(t274047, NM(247), SITE(181649), t274048, uint32_t(2)); }); });
(void)({ const Value t274049 = p_110233; ({ const Value t274050[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_110235, Value(0.5), 1) ? TX(17204) : TX(17205)), Value(0.0)}; invoke(t274049, NM(142), SITE(181650), t274050, uint32_t(5)); }); });
if (less(L3_110235, Value(0.02), 1)) {
{
(void)({ const Value t274051 = p_110233; ({ const Value t274052[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM26_5717, Value((0.6 * num(L3_110235)))}; invoke(t274051, NM(239), SITE(181651), t274052, uint32_t(5)); }); });
(void)({ const Value t274053 = p_110233; ({ const Value t274054[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM26_5717, Value((0.12 * num(L3_110235)))}; invoke(t274053, NM(239), SITE(181652), t274054, uint32_t(5)); }); });
}
}
if (truthy(get(c2_110234, NM(131), SITE(181653)))) {
{
(void)({ const Value t274055 = p_110233; ({ const Value t274056[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5718, Value(0.75)}; invoke(t274055, NM(239), SITE(181654), t274056, uint32_t(5)); }); });
(void)({ const Value t274057 = p_110233; ({ const Value t274058[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5718, Value(0.22), Value(0.5)}; invoke(t274057, NM(239), SITE(181655), t274058, uint32_t(6)); }); });
(void)({ const Value t274059 = p_110233; ({ const Value t274060[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t274059, NM(239), SITE(181656), t274060, uint32_t(5)); }); });
}
}
double dust2_110239 = ((num(t_110236) - G.PULL_5733) - 0.2);
if (((dust2_110239 > 0.0) && (dust2_110239 < 4.0))) {
{ double n3_110246 = 0.0;
for (; (n3_110246 < 16.0); (n3_110246 = (n3_110246 + 1.0))) {
{
double b_110247 = (n3_110246 * 0.07); double a2_110248 = (dust2_110239 - b_110247); double l_110249 = (1.6 + (num(({ const Value t274062[] = {Value(5.0), Value(n3_110246)}; call(G.hash_259, undefined, t274062, uint32_t(2)); })) * 1.2));
if (((a2_110248 <= 0.0) || (a2_110248 > l_110249))) {
continue;
}
double q2_110250 = (a2_110248 / l_110249); double X_110251 = ((2.9 - (n3_110246 * 0.24)) - (a2_110248 * 0.22)); double Y_110252 = ((1.25 - (0.4 * num(({ const Value t274063[] = {Value(6.0), Value(n3_110246)}; call(G.hash_259, undefined, t274063, uint32_t(2)); })))) + (0.22 * a2_110248));
(void)({ const Value t274064[] = {p_110233, Value(X_110251), Value(Y_110252), Value((0.12 + (0.3 * std::sqrt(q2_110250)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_110250)) * Jmin(1.0, (a2_110248 * 6.0)))), Value(n3_110246)}; call(G.smoke4_5722, undefined, t274064, uint32_t(7)); });
}
} }
}
Value ex_110240 = ({ const Value t274066 = element(get(({ Value t274065 = G.ART_1559; element(t274065, get(get(get(c2_110234, NM(247), SITE(181657)), NM(2099), SITE(181658)), NM(140), SITE(181659))); }), NM(1090), SITE(181660)), 0.0); truthy(t274066) ? t274066 : made(SHAPE(89), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t274067 = G.TRY2_5735; ({ const Value t274068[] = {Value(function(w20768, "", 2, {t_110236, ex_110240, p_110233}, 2))}; invoke(t274067, NM(21), SITE(181661), t274068, uint32_t(1)); }); });
Value r_110242 = get(c2_110234, NM(4108), SITE(181662));
if (!looseEqual(r_110242, null)) {
{
{ double n3_110270 = 0.0;
for (; (n3_110270 < 26.0); (n3_110270 = (n3_110270 + 1.0))) {
(void)({ Value t274071 = add(r_110242, Value((n3_110270 * 0.028))); double t274072 = (n3_110270 + 40.0); Value t274073 = (truthy(Jmod(n3_110270, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f20766(t274071, t274072, 1.25, t274073, 0.8, add(Value(3.6), ({ const Value t274070[] = {Value(3.0), Value(n3_110270)}; call(G.hash_259, undefined, t274070, uint32_t(2)); })), t_110236, ex_110240, p_110233); });
} }
{ double n3_110271 = 0.0;
for (; (n3_110271 < 30.0); (n3_110271 = (n3_110271 + 1.0))) {
(void)({ Value t274077 = ({ Value t274075 = add(r_110242, Value(0.35)); add(t274075, Value((n3_110271 * 0.085))); }); double t274078 = (n3_110271 + 80.0); Value t274079 = listed({Value(168.0), Value(162.0), Value(150.0)}); f20766(t274077, t274078, 1.5, t274079, 0.5, Value((4.2 + (1.4 * num(({ const Value t274076[] = {Value(4.0), Value(n3_110271)}; call(G.hash_259, undefined, t274076, uint32_t(2)); }))))), t_110236, ex_110240, p_110233); });
} }
}
}
if (truthy(({ const Value t274081 = get(c2_110234, NM(361), SITE(181663)); !truthy(t274081) ? t274081 : Value(less(({ const Value t274080 = get(c2_110234, NM(2212), SITE(181664)); truthy(t274080) ? t274080 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_110272 = 0.0;
for (; (n3_110272 < 9.0); (n3_110272 = (n3_110272 + 1.0))) {
{
const Value t274083 = listOf(f62(T5_110237, Value(0.42), Value(n3_110272), Value(3.0))); Value q2_110273 = element(t274083, 0.0); Value f3_110274 = element(t274083, 1.0); double X_110275 = ({ double t274084 = (num(get(ex_110240, NM(7), SITE(181665))) - 0.05); (t274084 - (1.1 * Jpow(num(q2_110273), 0.7))); }); Value Y_110276 = ({ Value t274087 = ({ Value t274085 = get(ex_110240, NM(8), SITE(181666)); add(t274085, Value((0.35 * num(q2_110273)))); }); add(t274087, Value((0.06 * (num(({ const Value t274086[] = {Value(1.0)}; call(f3_110274, undefined, t274086, uint32_t(1)); })) - 0.5)))); }); double g_110277 = f20765(X_110275, Y_110276);
(void)({ const Value t274088[] = {p_110233, Value(X_110275), Y_110276, Value((0.04 + (0.2 * num(q2_110273)))), ({ const Value t274089 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t274090[] = {Value(function(w20769, "", 1, {Value(g_110277)}, 2))}; invoke(t274089, NM(16), SITE(181667), t274090, uint32_t(1)); }); }), Value(({ double t274093 = ({ double t274092 = (0.2 * (1.0 - num(q2_110273))); (t274092 * Jmin(1.0, ((num(({ const Value t274091 = get(c2_110234, NM(2212), SITE(181668)); truthy(t274091) ? t274091 : Value(0.0); })) - 2.0) / 2.0))); }); (t274093 * Jmin(1.0, (num(q2_110273) * 8.0))); })), Value(n3_110272)}; call(G.smoke4_5722, undefined, t274088, uint32_t(7)); });
}
} }
}
double say6_110243 = ((num(t_110236) - G.START4_5736) - 3.2);
if (((say6_110243 > 0.0) && (say6_110243 < 4.4))) {
(void)({ const Value t274094[] = {p_110233, Value(1.36), Value(1.62), Value(function(w20770, "", 1, {Value(say6_110243), c2_110234}, 2))}; call(G.px2_5719, undefined, t274094, uint32_t(4)); });
}
return undefined;
}
// function 172452
Value w20791(const Call& c) { (void)c;   const Value a2_110350 = c.fn->held_()[0];  Value p2_110354 = c[0]; 
for (Walk t274328(listed({Value((-0.6)), Value(0.6)})); t274328.next();) { Value s2_110355 = t274328.now();
(void)({ const Value t274329 = p2_110354; ({ const Value t274330[] = {add(a2_110350, s2_110355), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t274329, NM(239), SITE(181808), t274330, uint32_t(6)); }); });
}
return undefined;
}
// function 172896
Value w20847(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110512 = c[0]; 
return Value(({ Value t274910 = get(q2_110512, NM(50), SITE(182253)); equal(t274910, get(self, NM(131), SITE(182254))); }));
}
// clock 173363
Value w20880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275638 = self; needObject(t275638); Value x_110770 = get(t275638, NM(7), SITE(182997)); Value L3_110771 = get(t275638, NM(191), SITE(182998)); Value T5_110772 = get(t275638, NM(561), SITE(182999)); Value q2_110773 = get(L3_110771, NM(2075), SITE(183000)); Value p_110774 = ({ const Value t275639[] = {x_110770, get(q2_110773, NM(157), SITE(183001))}; construct(G.Pen5_5762, t275639, uint32_t(2)); });
(void)({ const Value t275640 = p_110774; ({ const Value t275641[] = {add(get(q2_110773, NM(7), SITE(183002)), Value(2.0)), add(get(q2_110773, NM(8), SITE(183003)), Value(3.0)), Value(function(w20881, "", 1, {}, 2))}; invoke(t275640, NM(54), SITE(183004), t275641, uint32_t(3)); }); });
(void)({ const Value t275642 = p_110774; ({ const Value t275643[] = {get(q2_110773, NM(7), SITE(183005)), get(q2_110773, NM(8), SITE(183006)), Value(function(w20882, "", 1, {T5_110772}, 2))}; invoke(t275642, NM(54), SITE(183007), t275643, uint32_t(3)); }); });
return undefined;
}
// function 173498
Value w20901(const Call& c) { (void)c;   const Value q2_110872 = c.fn->held_()[0];  Value p_110878 = c[0]; 
return ({ const Value t275870 = p_110878; ({ const Value t275871[] = {Value(0.02), Value(0.016), Value(function(w20902, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_110872))))}; invoke(t275870, NM(457), SITE(183166), t275871, uint32_t(4)); }); });
}
// constructor 173734
Value w20948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_111031 = c[0]; Value name_111032 = c[1]; Value heard_111033 = c[2]; 
(void)({ const Value t276122 = app_111031; set(self, NM(3625), t276122, SITE(183279)); t276122; });
(void)({ const Value t276123 = heard_111033; set(self, NM(1973), t276123, SITE(183280)); t276123; });
Value b_111034 = ({ const Value t276126 = ({ const Value t276124 = global(NM(5), SITE(183281)); ({ const Value t276125[] = {TX(14025)}; invoke(t276124, NM(41), SITE(183282), t276125, uint32_t(1)); }); }); set(self, NM(112), t276126, SITE(183283)); t276126; });
(void)({ const Value t276127 = TX(14025); set(b_111034, NM(119), t276127, SITE(183284)); t276127; });
(void)({ const Value t276128 = name_111032; set(b_111034, NM(2415), t276128, SITE(183285)); t276128; });
(void)({ const Value t276129 = TX(17429); set(b_111034, NM(82), t276129, SITE(183286)); t276129; });
(void)({ const Value t276130 = get(b_111034, NM(3644), SITE(183287)); set(self, NM(159), t276130, SITE(183288)); t276130; });
(void)({ const Value t276133 = ({ const Value t276131 = get(self, NM(159), SITE(183289)); ({ const Value t276132[] = {TX(20)}; invoke(t276131, NM(43), SITE(183290), t276132, uint32_t(1)); }); }); set(self, NM(7), t276133, SITE(183291)); t276133; });
(void)({ const double t276134 = 0.0; set(self, NM(152), Value(t276134), SITE(183292)); t276134; });
(void)({ Value t276136; t276136 = ({ const Value t276138 = ({ const Value t276137 = get(global(NM(1150), SITE(183293)), NM(5), SITE(183294)); if (t276137.none()) goto L276135; get(t276137, NM(4101), SITE(183295)); }); if (t276138.none()) goto L276135; const Value t276139 = get(t276138, NM(2421), SITE(183296)); if (t276139.none()) goto L276135; ({ const Value t276140[] = {TX(17034), Value(function(w20949, "", 0, {self}, 2))}; call(t276139, t276138, t276140, uint32_t(2)); }); }); L276135: t276136; });
return self;
}
// held 174099
Value w21000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111202 = c[0]; Value a2_111203 = c[1]; Value t276685 = c[2]; if (t276685.undef()) t276685 = Value(0.0); Value off3_111204 = t276685; 
if (!equal(Value(kindOf(get(a2_111203, NM(529), SITE(183731)))), TX(1846))) {
return undefined;
}
{ Box* i_111205 = box(Value(0.0));
for (bool t276686 = false;; t276686 = true) { if (t276686) { i_111205 = box(i_111205->v); (i_111205->v = Value((num(i_111205->v) + 1.0)));
 } if (!({ Value t276687 = i_111205->v; less(t276687, get(a2_111203, NM(529), SITE(183732)), 0); })) break;
(void)({ const Value t276688 = p_111202; ({ const Value t276689[] = {({ Value t276691 = add(get(a2_111203, NM(7), SITE(183733)), off3_111204); add(t276691, Value((({ Value t276690 = i_111205->v; (num(t276690) - ((num(get(a2_111203, NM(529), SITE(183734))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_111203, NM(8), SITE(183735)), Value(0.006)), Value(function(w21001, "", 1, {Value(reinterpret_cast<uint64_t>(i_111205), 0), self}, 2)), Value((({ Value t276692 = i_111205->v; (num(t276692) - ((num(get(a2_111203, NM(529), SITE(183736))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t276688, NM(457), SITE(183737), t276689, uint32_t(4)); }); });
} }
return undefined;
}
// X 175859
Value w21269(const Call& c) { (void)c;   const Value P15_112099 = c.fn->held_()[0]; const double M7_112088 = num(c.fn->held_()[1]);  Value a2_112100 = c[0]; 
return Value(((num(a2_112100) - num(get(P15_112099, NM(12), SITE(184835)))) * M7_112088));
}
// over 176476
Value w21339(const Call& c) { (void)c;     Value p_112395 = c[0]; 
return ({ const Value t279592 = p_112395; ({ const Value t279593[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t279592, NM(239), SITE(185137), t279593, uint32_t(5)); }); });
}
// function 176779
Value w21394(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112523 = c.fn->held_()[0];  Value p2_112524 = c[0]; 
return ({ const Value t280028[] = {p2_112524, q2_112523, Value(59.0)}; call(G.under12_5926, undefined, t280028, uint32_t(3)); });
}
// rail 176846
Value w21406(const Call& c) { (void)c;      
return made(SHAPE(2868), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17984), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4018), Value((-10.0)), Value(0.6)})}), Value(function(w21407, "back", 3, {}, 2)), Value(function(w21408, "live", 3, {}, 2))});
}
// back 177211
Value w21471(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112691 = c.fn->held_()[0];  Value p_112692 = c[0]; Value w_112693 = c[1]; Value h4_112694 = c[2]; 
(void)({ const Value t280592[] = {p_112692, w_112693, h4_112694, made(SHAPE(2869), {listed({TX(17985), TX(18073)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5929, undefined, t280592, uint32_t(4)); });
(void)({ const Value t280593[] = {p_112692, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1081), {Value(!truthy(({ Value t280595; t280595 = ({ const Value t280597 = ({ const Value t280596 = get(q2_112691, NM(328), SITE(185563)); if (t280596.none()) goto L280594; get(t280596, NM(201), SITE(185564)); }); if (t280597.none()) goto L280594; get(t280597, NM(75), SITE(185565)); }); L280594: t280595; })))})}; call(G.rail2_5905, undefined, t280593, uint32_t(5)); });
(void)({ const Value t280598[] = {p_112692, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5907, undefined, t280598, uint32_t(4)); });
(void)({ const Value t280599[] = {p_112692, Value(3.98), Value(0.42)}; call(G.eye3_5906, undefined, t280599, uint32_t(3)); });
return undefined;
}
// back 177241
Value w21474(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112702 = c.fn->held_()[0];  Value p_112703 = c[0]; Value w_112704 = c[1]; Value h4_112705 = c[2]; 
(void)({ const Value t280631[] = {p_112703, w_112704, h4_112705, made(SHAPE(2895), {listed({TX(18076), TX(18077)}), listed({TX(18078), TX(18079)}), TX(18080), TX(18081), TX(18082)})}; call(G.strip3_5929, undefined, t280631, uint32_t(4)); });
(void)({ const Value t280632[] = {p_112703, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2849), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5912, undefined, t280632, uint32_t(5)); });
for (Walk t280633(listed({Value(4.4), Value(6.6)})); t280633.next();) { Value a2_112706 = t280633.now();
(void)({ const Value t280634[] = {p_112703, a2_112706, Value(0.4), Value(2.5)}; call(G.lamppost_5910, undefined, t280634, uint32_t(4)); });
}
if (equal(e_112702, TX(3048))) {
{
(void)({ const Value t280635 = p_112703; ({ const Value t280636[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1730)}; invoke(t280635, NM(157), SITE(185584), t280636, uint32_t(5)); }); });
(void)({ const Value t280637 = p_112703; ({ const Value t280638[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7234)}; invoke(t280637, NM(157), SITE(185585), t280638, uint32_t(5)); }); });
(void)({ const Value t280639 = p_112703; ({ const Value t280640[] = {TX(18083), Value(7.1), Value(0.89), Value(0.07), TX(17570)}; invoke(t280639, NM(152), SITE(185586), t280640, uint32_t(5)); }); });
}
}
return undefined;
}
// back 177283
Value w21479(const Call& c) { Globals& G = *now_; (void)c;     Value p_112715 = c[0]; Value w_112716 = c[1]; Value h4_112717 = c[2]; 
(void)({ const Value t280686[] = {p_112715, w_112716, h4_112717, TX(18084), TX(18085)}; call(G.night10_5856, undefined, t280686, uint32_t(5)); });
Value l_112718 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_112719 = 0.0;
for (; (i_112719 <= 14.0); (i_112719 = (i_112719 + 1.0))) {
(void)({ const Value t280688 = l_112718; ({ const Value t280689[] = {listed({Value((({ double t280690 = (i_112719 / 14.0); (t280690 * num(add(w_112716, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t280691[] = {Value(i_112719), Value(11.0)}; call(G.hash_259, undefined, t280691, uint32_t(2)); })))))})}; invoke(t280688, NM(2), SITE(185607), t280689, uint32_t(1)); }); });
} }
(void)({ const Value t280692 = l_112718; ({ const Value t280693[] = {listed({add(w_112716, Value(0.2)), Value(0.3)})}; invoke(t280692, NM(2), SITE(185608), t280693, uint32_t(1)); }); });
(void)({ const Value t280694 = p_112715; ({ const Value t280695[] = {l_112718, TX(18086), Value(0.0)}; invoke(t280694, NM(253), SITE(185609), t280695, uint32_t(3)); }); });
(void)({ const Value t280696 = p_112715; ({ const Value t280697[] = {Value((-0.1)), Value((-2.0)), add(w_112716, Value(0.2)), Value(2.42), ({ const Value t280698 = p_112715; ({ const Value t280699[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18087)}), listed({Value(1.0), TX(18088)})}; invoke(t280698, NM(265), SITE(185610), t280699, uint32_t(6)); }); }), Value(0.0)}; invoke(t280696, NM(157), SITE(185611), t280697, uint32_t(6)); }); });
{ double i_112720 = 0.0;
for (; (i_112720 < 34.0); (i_112720 = (i_112720 + 1.0))) {
{
double a2_112721 = (num(({ const Value t280701[] = {Value(i_112720), Value(1.0)}; call(G.hash_259, undefined, t280701, uint32_t(2)); })) * num(w_112716)); double b_112722 = (0.34 - (0.95 * Jpow(num(({ const Value t280702[] = {Value(i_112720), Value(2.0)}; call(G.hash_259, undefined, t280702, uint32_t(2)); })), 1.4))); double s2_112723 = (0.12 + (0.3 * (0.4 - b_112722)));
(void)({ const Value t280703 = p_112715; ({ const Value t280704[] = {listed({listed({Value(a2_112721), Value(b_112722)}), listed({Value((a2_112721 + s2_112723)), Value((b_112722 + 0.03))}), listed({Value((a2_112721 + (s2_112723 * 1.8))), Value((b_112722 - 0.01))})}), TX(18089), Value(0.008)}; invoke(t280703, NM(203), SITE(185612), t280704, uint32_t(3)); }); });
}
} }
(void)({ const Value t280705 = p_112715; ({ const Value t280706[] = {Value((-0.1)), Value(0.3), add(w_112716, Value(0.2)), Value(0.02), TX(4558), Value(0.0)}; invoke(t280705, NM(157), SITE(185613), t280706, uint32_t(6)); }); });
return undefined;
}
// function 177733
Value w21563(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112986 = c[0]; 
(void)({ const Value t281344 = p2_112986; ({ const Value t281345[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17859), G.INK22_5892, Value(0.003), Value(0.002)}; invoke(t281344, NM(157), SITE(185912), t281345, uint32_t(8)); }); });
(void)({ const Value t281346 = p2_112986; ({ const Value t281347[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t281348 = p2_112986; ({ const Value t281349[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18200)}), listed({Value(0.45), TX(18201)}), listed({Value(0.46), TX(18202)}), listed({Value(1.0), TX(1817)})}; invoke(t281348, NM(265), SITE(185913), t281349, uint32_t(8)); }); }), G.INK22_5892, Value(0.0), Value(0.001)}; invoke(t281346, NM(157), SITE(185914), t281347, uint32_t(8)); }); });
(void)({ const Value t281350 = p2_112986; ({ const Value t281351[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17892), Value(0.0)}; invoke(t281350, NM(157), SITE(185915), t281351, uint32_t(6)); }); });
Value C6_112987 = listed({TX(17546), TX(18005), TX(18006), TX(17866), TX(18203), TX(4679)});
{ double r_112988 = 0.0;
for (; (r_112988 < 2.0); (r_112988 = (r_112988 + 1.0))) {
{ double i_112989 = 0.0;
for (; ({ double t281354 = i_112989; (t281354 < (8.0 - r_112988)); }); (i_112989 = (i_112989 + 1.0))) {
{
double a2_112990 = ({ double t281355 = ((-0.165) + (i_112989 * 0.046)); (t281355 + (r_112988 * 0.023)); }); double b_112991 = ((-0.01) - (r_112988 * 0.055)); bool big3_112992 = ((r_112988 == 0.0) && (i_112989 == 4.0)); double k_112993 = (big3_112992 ? 1.35 : 1.0);
(void)({ const Value t281356 = p2_112986; ({ const Value t281357[] = {glue({TX(260), Value((a2_112990 - (0.017 * k_112993))), TX(231), Value((b_112991 - 0.05)), TX(1623), Value((a2_112990 - (0.018 * k_112993))), TX(231), Value((b_112991 + (0.008 * k_112993))), TX(231), Value(a2_112990), TX(231), Value((b_112991 + (0.01 * k_112993))), TX(1623), Value((a2_112990 + (0.018 * k_112993))), TX(231), Value((b_112991 + (0.008 * k_112993))), TX(231), Value((a2_112990 + (0.017 * k_112993))), TX(231), Value((b_112991 - 0.05)), TX(3777)}), element(C6_112987, Jmod(({ double t281358 = (i_112989 * 5.0); (t281358 + (r_112988 * 2.0)); }), 6.0)), G.INK22_5892, Value(0.0012)}; invoke(t281356, NM(247), SITE(185916), t281357, uint32_t(4)); }); });
(void)({ const Value t281359 = p2_112986; ({ const Value t281360[] = {Value(a2_112990), Value((b_112991 + (0.026 * k_112993))), Value((0.0145 * k_112993)), ({ Value t281362 = listed({TX(16673), TX(3915), TX(17723), TX(18204)}); element(t281362, Jmod(({ double t281361 = i_112989; (t281361 + r_112988); }), 4.0)); }), G.INK22_5892, Value(0.0011)}; invoke(t281359, NM(142), SITE(185917), t281360, uint32_t(6)); }); });
(void)({ const Value t281363 = get(p2_112986, NM(7), SITE(185918)); invoke(t281363, NM(179), SITE(185919), nullptr, uint32_t(0)); });
(void)({ const Value t281364 = get(p2_112986, NM(7), SITE(185920)); ({ const Value t281365[] = {Value(a2_112990), Value((b_112991 + (0.029 * k_112993))), Value((0.0152 * k_112993)), Value(0.1), Value((M_PI - 0.1))}; invoke(t281364, NM(195), SITE(185921), t281365, uint32_t(5)); }); });
(void)({ Value t281369 = get(p2_112986, NM(7), SITE(185922)); ({ const Value t281368 = ({ Value t281367 = listed({TX(18205), TX(16675), TX(4397), TX(18206)}); element(t281367, Jmod(({ double t281366 = (i_112989 * 3.0); (t281366 + r_112988); }), 4.0)); }); set(t281369, NM(27), t281368, SITE(185923)); t281368; }); });
(void)({ const Value t281370 = get(p2_112986, NM(7), SITE(185924)); invoke(t281370, NM(181), SITE(185925), nullptr, uint32_t(0)); });
for (Walk t281371(listed({Value((-0.005)), Value(0.005)})); t281371.next();) { Value e_112994 = t281371.now();
(void)({ const Value t281372 = p2_112986; ({ const Value t281373[] = {Value((a2_112990 + (num(e_112994) * k_112993))), Value((b_112991 + (0.025 * k_112993))), Value(0.0012), TX(4720), Value(0.0)}; invoke(t281372, NM(142), SITE(185926), t281373, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t281374 = p2_112986; ({ const Value t281375[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16673), G.INK22_5892, Value(0.0012)}; invoke(t281374, NM(142), SITE(185927), t281375, uint32_t(6)); }); });
(void)({ const Value t281376 = p2_112986; ({ const Value t281377[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18207), G.INK22_5892, Value(0.0012)}; invoke(t281376, NM(253), SITE(185928), t281377, uint32_t(4)); }); });
(void)({ const Value t281378 = p2_112986; ({ const Value t281379[] = {TX(18208), TX(4428), Value(0.0)}; invoke(t281378, NM(247), SITE(185929), t281379, uint32_t(3)); }); });
(void)({ const Value t281380 = p2_112986; ({ const Value t281381[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18209), Value(0.004)}; invoke(t281380, NM(203), SITE(185930), t281381, uint32_t(3)); }); });
(void)({ const Value t281382 = p2_112986; ({ const Value t281383[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(434), Value(0.004)}; invoke(t281382, NM(142), SITE(185931), t281383, uint32_t(6)); }); });
for (Walk t281384(listed({Value(0.0), Value(1.0), Value(2.0)})); t281384.next();) { Value g_112995 = t281384.now();
(void)({ const Value t281385 = p2_112986; ({ const Value t281386[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t281387[] = {g_112995}; call(G.cos10_5896, undefined, t281387, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t281388[] = {g_112995}; call(G.sin11_5895, undefined, t281388, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t281389[] = {g_112995}; call(G.cos10_5896, undefined, t281389, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t281390[] = {g_112995}; call(G.sin11_5895, undefined, t281390, uint32_t(1)); })))))})}), TX(18209), Value(0.0012)}; invoke(t281385, NM(203), SITE(185932), t281386, uint32_t(3)); }); });
}
(void)({ const Value t281391[] = {p2_112986, TX(18210), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18209)}; call(G.hand5_5936, undefined, t281391, uint32_t(6)); });
return undefined;
}
// bracket 177779
Value w21570(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113010 = c[0]; 
return ({ const Value t281425[] = {Value(0.74), Value(0.0), Value(function(w21571, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1999), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4018), Value((-16.0)), Value(0.5)})}), Value(function(w21572, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281425, uint32_t(4)); });
}
// function 178081
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113218 = c[0]; 
(void)({ const Value t281910 = p2_113218; ({ const Value t281911[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1754), Value(0.014)}; invoke(t281910, NM(284), SITE(186184), t281911, uint32_t(3)); }); });
(void)({ const Value t281912 = p2_113218; ({ const Value t281913[] = {Value(0.0), Value(0.0), Value(0.022), TX(4798), G.INK22_5892, Value(0.002)}; invoke(t281912, NM(142), SITE(186185), t281913, uint32_t(6)); }); });
(void)f6345(p2_113218, TX(4758), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t281914 = object(2); copyInto(t281914, get(G.CUFF_5944, NM(2081), SITE(186186))); t281914->put(NM(144), Value((-1.0))); Value{t281914}; }));
return undefined;
}
// live 178210
Value w21665(const Call& c) { Globals& G = *now_; (void)c;     Value p_113300 = c[0]; Value t_113301 = c[1]; Value q3_113302 = c[2]; 
Value s2_113303 = ({ const Value t282093 = ({ Value t282090; t282090 = ({ const Value t282092 = ({ const Value t282091 = get(q3_113302, NM(328), SITE(186263)); if (t282091.none()) goto L282089; get(t282091, NM(78), SITE(186264)); }); if (t282092.none()) goto L282089; get(t282092, NM(2060), SITE(186265)); }); L282089: t282090; }); truthy(t282093) ? t282093 : Value(object()); }); double all6_113304 = (truthy(({ const Value t282094 = get(s2_113303, NM(76), SITE(186266)); !truthy(t282094) ? t282094 : Value(!equal(get(s2_113303, NM(76), SITE(186267)), TX(3048))); })) ? 402.34 : 400.0); Value u_113305 = ({ const Value t282095[] = {q3_113302, t_113301, Value(0.1), Value(3.6)}; call(G.since_5940, undefined, t282095, uint32_t(4)); }); double v_113306 = (all6_113304 - ((1.0 - num(u_113305)) * 9.6)); double y_113307 = (num(get(q3_113302, NM(220), SITE(186268))) / 2.0);
(void)({ const Value t282096 = p_113300; ({ const Value t282097[] = {Value(0.36), Value((y_113307 - 0.3)), Value(0.24), Value(0.0), TX(18074), Value(0.028)}; invoke(t282096, NM(142), SITE(186269), t282097, uint32_t(6)); }); });
(void)({ const Value t282098 = p_113300; ({ const Value t282099[] = {Value(0.36), Value((y_113307 - 0.3)), Value(0.24), Value(0.0), TX(18318), Value(0.003)}; invoke(t282098, NM(142), SITE(186270), t282099, uint32_t(6)); }); });
{ double i_113310 = 0.0;
for (; (i_113310 < 6.0); (i_113310 = (i_113310 + 1.0))) {
{
double a3_113311 = (((-v_113306) * 4.0) + ((i_113310 * M_PI) / 3.0));
(void)({ const Value t282101 = p_113300; ({ const Value t282102[] = {listed({listed({Value(0.36), Value((y_113307 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t282103[] = {Value(a3_113311)}; call(G.cos10_5896, undefined, t282103, uint32_t(1)); }))))), Value(((y_113307 - 0.3) + (0.225 * num(({ const Value t282104[] = {Value(a3_113311)}; call(G.sin11_5895, undefined, t282104, uint32_t(1)); })))))})}), TX(4243), Value(0.008)}; invoke(t282101, NM(203), SITE(186271), t282102, uint32_t(3)); }); });
}
} }
(void)({ const Value t282105 = p_113300; ({ const Value t282106[] = {listed({listed({Value(0.36), Value((y_113307 - 0.3))}), listed({Value(0.4), Value((y_113307 + 0.5))})}), TX(1730), Value(0.03)}; invoke(t282105, NM(284), SITE(186272), t282106, uint32_t(3)); }); });
(void)({ const Value t282107 = p_113300; ({ const Value t282108[] = {Value(0.2), Value((y_113307 - 0.035)), Value(0.34), Value(0.13), TX(4558), G.INK22_5892, Value(0.016), Value(0.003)}; invoke(t282107, NM(157), SITE(186273), t282108, uint32_t(8)); }); });
Value T5_113308 = ({ const Value t282111 = ({ const Value t282109 = Value(v_113306); ({ const Value t282110[] = {Value(2.0)}; invoke(t282109, NM(194), SITE(186274), t282110, uint32_t(1)); }); }); ({ const Value t282112[] = {Value(6.0), TX(10)}; invoke(t282111, NM(1028), SITE(186275), t282112, uint32_t(2)); }); });
double a2_113309 = 0.222;
for (Walk t282113(T5_113308); t282113.next();) { Value c2_113312 = t282113.now();
{
if (equal(c2_113312, TX(2884))) {
{
(void)({ const Value t282114 = p_113300; ({ const Value t282115[] = {Value((a2_113309 + 0.004)), Value((y_113307 - 0.004)), Value(0.005), TX(17859), Value(0.0)}; invoke(t282114, NM(142), SITE(186276), t282115, uint32_t(5)); }); });
(void)(a2_113309 = (a2_113309 + 0.014));
continue;
}
}
(void)({ const Value t282116 = p_113300; ({ const Value t282117[] = {Value(a2_113309), Value((y_113307 - 0.015)), Value(0.05), Value(0.09), ({ const Value t282118 = p_113300; ({ const Value t282119[] = {Value(0.0), Value((y_113307 - 0.015)), Value(0.0), Value((y_113307 + 0.075)), listed({Value(0.0), TX(16468)}), listed({Value(0.5), TX(16583)}), listed({Value(1.0), TX(16468)})}; invoke(t282118, NM(265), SITE(186277), t282119, uint32_t(7)); }); }), G.INK22_5892, Value(0.003), Value(0.002)}; invoke(t282116, NM(157), SITE(186278), t282117, uint32_t(8)); }); });
(void)({ const Value t282120 = p_113300; ({ const Value t282121[] = {c2_113312, Value((a2_113309 + 0.025)), Value((y_113307 + 0.004)), Value(0.076), ((a2_113309 > 0.4) ? TX(17919) : TX(5442))}; invoke(t282120, NM(152), SITE(186279), t282121, uint32_t(5)); }); });
(void)(a2_113309 = (a2_113309 + 0.055));
}
}
(void)f6345(p_113300, TX(4758), Value(0.64), Value((y_113307 + 0.19)), Value(0.3), 0.95, ({ Obj* t282122 = object(2); copyInto(t282122, get(G.CUFF_5944, NM(4130), SITE(186280))); t282122->put(NM(144), Value((-1.0))); Value{t282122}; }));
return undefined;
}
// event_ 179167
Value w21808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_113615 = c[0]; 
Value s2_113616 = get(self, NM(78), SITE(187632)); Value e_113617 = get(s2_113616, NM(812), SITE(187633));
if ((!truthy(e_113617) || !truthy(({ const Value t283418[] = {get(e_113617, NM(163), SITE(187634))}; call(G.shows3_5875, undefined, t283418, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_113618 = ({ const Value t283419 = get(s2_113616, NM(1427), SITE(187635)); ({ const Value t283420[] = {Value(function(w21809, "", 1, {}, 2))}; invoke(t283419, NM(53), SITE(187636), t283420, uint32_t(1)); }); }); Value named_113619 = ({ const Value t283421 = mine5_113618; ({ const Value t283422[] = {Value(function(w21810, "", 1, {e_113617}, 2))}; invoke(t283421, NM(53), SITE(187637), t283422, uint32_t(1)); }); }); Value own9_113620 = ({ const Value t283435 = ({ const Value t283434 = ({ const Value t283433 = ({ const Value t283429 = ({ const Value t283425 = get(e_113617, NM(265), SITE(187638)); !truthy(t283425) ? t283425 : ({ const Value t283423 = mine5_113618; ({ const Value t283424[] = {Value(function(w21811, "", 1, {e_113617}, 2))}; invoke(t283423, NM(380), SITE(187639), t283424, uint32_t(1)); }); }); }); truthy(t283429) ? t283429 : ({ const Value t283428 = ({ const Value t283426 = listed({TX(3095), TX(15857)}); ({ const Value t283427[] = {get(e_113617, NM(163), SITE(187640))}; invoke(t283426, NM(305), SITE(187641), t283427, uint32_t(1)); }); }); !truthy(t283428) ? t283428 : element(named_113619, 0.0); }); }); truthy(t283433) ? t283433 : ({ const bool t283432 = equal(get(e_113617, NM(163), SITE(187642)), TX(15820)); !t283432 ? Value(t283432) : ({ const Value t283430 = mine5_113618; ({ const Value t283431[] = {Value(function(w21812, "", 1, {}, 2))}; invoke(t283430, NM(380), SITE(187643), t283431, uint32_t(1)); }); }); }); }); truthy(t283434) ? t283434 : get(f5529(s2_113616), NM(970), SITE(187644)); }); truthy(t283435) ? t283435 : element(mine5_113618, 0.0); });
Value way3_113622 = ({ const Value t283445 = get(e_113617, NM(1135), SITE(187645)); !truthy(t283445) ? t283445 : ({ const Value t283443 = ({ const Value t283436 = global(NM(51), SITE(187646)); ({ const Value t283437[] = {({ const Value t283442 = ({ Value t283439; t283439 = ({ const Value t283441 = ({ Value t283440 = G.KITS_121; element(t283440, get(e_113617, NM(1135), SITE(187647))); }); if (t283441.none()) goto L283438; get(t283441, NM(1973), SITE(187648)); }); L283438: t283439; }); truthy(t283442) ? t283442 : Value(object()); })}; invoke(t283436, NM(468), SITE(187649), t283437, uint32_t(1)); }); }); ({ const Value t283444[] = {Value(function(w21814, "", 1, {e_113617}, 2))}; invoke(t283443, NM(380), SITE(187650), t283444, uint32_t(1)); }); }); }); Value id_113623 = ({ const Value t283452 = ({ const Value t283451 = get(e_113617, NM(50), SITE(187651)); truthy(t283451) ? t283451 : ({ const bool t283450 = equal(way3_113622, TX(2885)); !t283450 ? Value(t283450) : ({ const Value t283448 = ({ const Value t283446 = global(NM(51), SITE(187652)); ({ const Value t283447[] = {G.RIVALS_5092}; invoke(t283446, NM(468), SITE(187653), t283447, uint32_t(1)); }); }); ({ const Value t283449[] = {Value(function(w21816, "", 1, {e_113617}, 2))}; invoke(t283448, NM(380), SITE(187654), t283449, uint32_t(1)); }); }); }); }); truthy(t283452) ? t283452 : null; }); Value r_113624 = element(G.RIVALS_5092, id_113623); Value job3_113625 = get(e_113617, NM(381), SITE(187655)); bool joke_113626 = (equal(get(e_113617, NM(163), SITE(187656)), TX(3130)) && !truthy(({ const Value t283453 = regex(TX(18418), ""); ({ const Value t283454[] = {get(e_113617, NM(39), SITE(187657))}; invoke(t283453, NM(230), SITE(187658), t283454, uint32_t(1)); }); })));
(void)({ const Value t283455 = get(self, NM(979), SITE(187659)); ({ const Value t283456[] = {made(SHAPE(2952), {({ const Value t283457 = listed({get(s2_113616, NM(136), SITE(187660)), get(s2_113616, NM(421), SITE(187661)), get(s2_113616, NM(1978), SITE(187662)), get(e_113617, NM(163), SITE(187663)), get(e_113617, NM(1135), SITE(187664)), get(e_113617, NM(2006), SITE(187665)), id_113623}); invoke(t283457, NM(17), SITE(187666), nullptr, uint32_t(0)); }), get(e_113617, NM(163), SITE(187667)), way3_113622, id_113623, get(e_113617, NM(1135), SITE(187668)), ({ Value t283459; t283459 = ({ const Value t283461 = ({ Value t283460 = G.KITS_121; element(t283460, get(e_113617, NM(1135), SITE(187669))); }); if (t283461.none()) goto L283458; get(t283461, NM(6), SITE(187670)); }); L283458: t283459; }), ({ const Value t283462 = regex(TX(18419), ""); ({ const Value t283463[] = {get(e_113617, NM(39), SITE(187671))}; invoke(t283462, NM(230), SITE(187672), t283463, uint32_t(1)); }); }), Value(Jmod(num(get(s2_113616, NM(136), SITE(187673))), 997.0)), get(s2_113616, NM(1978), SITE(187674)), Value(joke_113626), Value(!truthy(own9_113620)), (truthy(own9_113620) ? f21813(own9_113620) : made(SHAPE(1087), {Value(9.0), Value(0.0)})), (truthy(get(e_113617, NM(203), SITE(187680))) ? f21813(get(get(e_113617, NM(203), SITE(187675)), NM(970), SITE(187676))) : (truthy(r_113624) ? made(SHAPE(2953), {get(r_113624, NM(140), SITE(187677)), ({ const Value t283464[] = {get(r_113624, NM(140), SITE(187678)), ({ const Value t283465[] = {get(r_113624, NM(145), SITE(187679))}; call(G.idOf_1513, undefined, t283465, uint32_t(1)); }), null}; call(G.other_1516, undefined, t283464, uint32_t(3)); })}) : made(SHAPE(1087), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t283466 = regex(TX(2878), "i"); ({ const Value t283467[] = {get(e_113617, NM(2015), SITE(187681))}; invoke(t283466, NM(230), SITE(187682), t283467, uint32_t(1)); }); })) ? TX(2878) : TX(2859)), get(e_113617, NM(2006), SITE(187683)), ({ const Value t283469 = job3_113625; !truthy(t283469) ? t283469 : made(SHAPE(2954), {(equal(get(job3_113625, NM(163), SITE(187685)), TX(2609)) ? get(job3_113625, NM(140), SITE(187684)) : null), ({ const Value t283468[] = {get(job3_113625, NM(901), SITE(187686))}; call(G.___5969, undefined, t283468, uint32_t(1)); }), (equal(get(job3_113625, NM(163), SITE(187687)), TX(2609)) ? TX(18420) : TX(18421))}); }), ({ const Value t283470[] = {s2_113616}; call(G.homeOf_5473, undefined, t283470, uint32_t(1)); }), ({ const Value t283471[] = {get(s2_113616, NM(1978), SITE(187688))}; call(G.seasonOf_4992, undefined, t283471, uint32_t(1)); }), get(g_113615, NM(2015), SITE(187689))})}; invoke(t283455, NM(476), SITE(187690), t283456, uint32_t(1)); }); });
return TX(18422);
}
// function 179177
Value w21820(const Call& c) { (void)c;     Value q2_113646 = c[0]; 
return element(q2_113646, 1.0);
}
// function 179280
Value w21868(const Call& c) { (void)c;     Value f3_113751 = c[0]; 
return Value(!equal(element(f3_113751, 0.0), TX(3734)));
}
// function 179390
Value w21927(const Call& c) { (void)c;   const Value who4_113875 = c.fn->held_()[0];  Value c2_113892 = c[0]; 
return Value((!truthy(get(c2_113892, NM(962), SITE(188497))) || !equal(f21926(get(c2_113892, NM(962), SITE(188498))), who4_113875)));
}
// plain 179403
Value w21935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113901 = c[0]; 
Value s2_113902 = get(self, NM(78), SITE(188513)); Value out10_113903 = listed({({ const Value t284294 = self; invoke(t284294, NM(2149), SITE(188514), nullptr, uint32_t(0)); })}); Value main_113904 = ({ const Value t284297 = ({ const Value t284295 = get(v_113901, NM(2032), SITE(188515)); ({ const Value t284296[] = {Value(function(w21936, "", 1, {}, 2))}; invoke(t284295, NM(500), SITE(188516), t284296, uint32_t(1)); }); }); ({ const Value t284298[] = {Value(function(w21937, "", 1, {}, 2))}; invoke(t284297, NM(380), SITE(188517), t284298, uint32_t(1)); }); });
Value shop2_113905 = ({ const Value t284303 = ({ const Value t284299 = G.ShopView_5650; ({ const Value t284300[] = {v_113901}; invoke(t284299, NM(4153), SITE(188518), t284300, uint32_t(1)); }); }); !truthy(t284303) ? t284303 : ({ const Value t284301 = get(self, NM(387), SITE(188519)); ({ const Value t284302[] = {s2_113902, element(get(self, NM(54), SITE(188520)), 1.0), get(get(get(self, NM(387), SITE(188521)), NM(112), SITE(188522)), NM(1930), SITE(188523))}; invoke(t284301, NM(476), SITE(188524), t284302, uint32_t(3)); }); }); });
if (truthy(shop2_113905)) {
{
(void)({ const Value t284304 = out10_113903; ({ const Value t284305[] = {({ const Value t284306 = get(self, NM(387), SITE(188525)); invoke(t284306, NM(1620), SITE(188526), nullptr, uint32_t(0)); })}; invoke(t284304, NM(2), SITE(188527), t284305, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(387), SITE(188528)), NM(1018), SITE(188529)))) {
(void)({ const Value t284307 = out10_113903; ({ const Value t284308[] = {({ const Value t284309 = self; ({ const Value t284310[] = {v_113901}; invoke(t284309, NM(150), SITE(188530), t284310, uint32_t(1)); }); })}; invoke(t284307, NM(2), SITE(188531), t284308, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_113901, NM(140), SITE(188532)), null)) {
(void)({ const Value t284311 = out10_113903; ({ const Value t284312[] = {glue({TX(18639), ({ const Value t284313[] = {v_113901}; call(G.pic3_5961, undefined, t284313, uint32_t(1)); }), TX(2778)})}; invoke(t284311, NM(2), SITE(188533), t284312, uint32_t(1)); }); });
}
}
if (equal(get(v_113901, NM(2031), SITE(188534)), TX(3106))) {
(void)({ const Value t284314 = out10_113903; ({ const Value t284315[] = {({ const Value t284316 = self; ({ const Value t284317[] = {glue({TX(18640), get(s2_113902, NM(1963), SITE(188535)), TX(231), ({ Value t284319; t284319 = ({ const Value t284320 = get(s2_113902, NM(2036), SITE(188536)); if (t284320.none()) goto L284318; get(t284320, NM(12), SITE(188537)); }); L284318: t284319; })}), Value(array())}; invoke(t284316, NM(906), SITE(188538), t284317, uint32_t(2)); }); })}; invoke(t284314, NM(2), SITE(188539), t284315, uint32_t(1)); }); });
}
if (truthy(({ const Value t284321 = get(v_113901, NM(39), SITE(188540)); !truthy(t284321) ? t284321 : Value(!equal(get(v_113901, NM(2031), SITE(188541)), TX(2870))); }))) {
(void)({ const Value t284322 = out10_113903; ({ const Value t284323[] = {glue({TX(18481), ({ const Value t284324[] = {get(v_113901, NM(39), SITE(188542))}; call(G.h3_5968, undefined, t284324, uint32_t(1)); }), TX(2733)})}; invoke(t284322, NM(2), SITE(188543), t284323, uint32_t(1)); }); });
}
if (truthy(({ const Value t284325 = get(v_113901, NM(2049), SITE(188544)); !truthy(t284325) ? t284325 : Value(equal(get(v_113901, NM(2031), SITE(188545)), TX(2870))); }))) {
(void)({ const Value t284326 = out10_113903; ({ const Value t284327[] = {({ const Value t284328 = self; ({ const Value t284329[] = {get(v_113901, NM(2049), SITE(188546))}; invoke(t284328, NM(2049), SITE(188547), t284329, uint32_t(1)); }); })}; invoke(t284326, NM(2), SITE(188548), t284327, uint32_t(1)); }); });
}
if (truthy(({ const Value t284333 = ({ Value t284331; t284331 = ({ const Value t284332 = get(v_113901, NM(1910), SITE(188549)); if (t284332.none()) goto L284330; lengthOf(t284332, SITE(188550)); }); L284330: t284331; }); !truthy(t284333) ? t284333 : Value(!truthy(get(v_113901, NM(4008), SITE(188551)))); }))) {
(void)({ const Value t284334 = out10_113903; ({ const Value t284335[] = {({ const Value t284336 = self; ({ const Value t284337[] = {({ const Value t284338 = get(v_113901, NM(1910), SITE(188552)); ({ const Value t284339[] = {Value(function(w21938, "", 1, {}, 2))}; invoke(t284338, NM(53), SITE(188553), t284339, uint32_t(1)); }); })}; invoke(t284336, NM(1910), SITE(188554), t284337, uint32_t(1)); }); })}; invoke(t284334, NM(2), SITE(188555), t284335, uint32_t(1)); }); });
}
if (truthy(({ const Value t284340 = get(v_113901, NM(2041), SITE(188556)); !truthy(t284340) ? t284340 : Value(!looseEqual(get(v_113901, NM(2042), SITE(188557)), null)); }))) {
(void)({ const Value t284341 = out10_113903; ({ const Value t284342[] = {(({ Value t284347 = get(self, NM(131), SITE(188563)); equal(t284347, get(v_113901, NM(2042), SITE(188564))); }) ? glue({TX(18641), ({ const Value t284343 = global(NM(2666), SITE(188558)); ({ const Value t284344[] = {get(self, NM(54), SITE(188559))}; invoke(t284343, NM(2667), SITE(188560), t284344, uint32_t(1)); }); }), TX(18642)}) : glue({TX(18643), get(v_113901, NM(2042), SITE(188561)), TX(18644), ({ const Value t284345[] = {({ const Value t284346 = get(v_113901, NM(2043), SITE(188562)); truthy(t284346) ? t284346 : TX(2); })}; call(G.h3_5968, undefined, t284345, uint32_t(1)); }), TX(18645)}))}; invoke(t284341, NM(2), SITE(188565), t284342, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_113901, NM(2042), SITE(188566)), null) && !equal(({ Value t284349; t284349 = ({ const Value t284350 = get(self, NM(3625), SITE(188567)); const Value t284351 = get(t284350, NM(2434), SITE(188568)); if (t284351.none()) goto L284348; call(t284351, t284350, nullptr, uint32_t(0)); }); L284348: t284349; }), Value(0.0)))) {
(void)({ const Value t284352 = out10_113903; ({ const Value t284353[] = {TX(18646)}; invoke(t284352, NM(2), SITE(188569), t284353, uint32_t(1)); }); });
}
(void)({ const Value t284354 = get(v_113901, NM(2032), SITE(188570)); ({ const Value t284355[] = {Value(function(w21939, "", 2, {out10_113903, main_113904, v_113901, self}, 2))}; invoke(t284354, NM(21), SITE(188571), t284355, uint32_t(1)); }); });
if (truthy(({ const bool t284356 = equal(get(v_113901, NM(2031), SITE(188572)), TX(2870)); !t284356 ? Value(t284356) : lengthOf(get(v_113901, NM(1980), SITE(188573)), SITE(188574)); }))) {
(void)({ const Value t284357 = out10_113903; ({ const Value t284358[] = {glue({TX(18647), ({ const Value t284359 = self; ({ const Value t284360[] = {get(v_113901, NM(1980), SITE(188575))}; invoke(t284359, NM(2652), SITE(188576), t284360, uint32_t(1)); }); })})}; invoke(t284357, NM(2), SITE(188577), t284358, uint32_t(1)); }); });
}
if (equal(get(v_113901, NM(2031), SITE(188578)), TX(3106))) {
(void)({ const Value t284361 = out10_113903; ({ const Value t284362[] = {glue({TX(18648), (equal(get(self, NM(327), SITE(188579)), TX(5007)) ? TX(14748) : TX(2)), TX(18649), (equal(get(self, NM(327), SITE(188580)), TX(5007)) ? TX(18433) : TX(18650)), TX(18651)})}; invoke(t284361, NM(2), SITE(188581), t284362, uint32_t(1)); }); });
}
return made(SHAPE(2966), {get(v_113901, NM(2015), SITE(188582)), get(v_113901, NM(1550), SITE(188583)), get(v_113901, NM(1371), SITE(188584)), ({ const Value t284363 = get(v_113901, NM(576), SITE(188585)); truthy(t284363) ? t284363 : listed({TX(2975)}); }), ({ const Value t284364 = out10_113903; ({ const Value t284365[] = {TX(2)}; invoke(t284364, NM(17), SITE(188586), t284365, uint32_t(1)); }); }), shop2_113905, (truthy(main_113904) ? ({ const Value t284366 = self; ({ const Value t284367[] = {main_113904, get(main_113904, NM(506), SITE(188587))}; invoke(t284366, NM(2038), SITE(188588), t284367, uint32_t(2)); }); }) : TX(2))});
}
// function 179488
Value w21956(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_113935 = c.fn->held_()[0];  const Value t284494 = listOf(c[0]); Value w_113945 = element(t284494, 0.0); Value t_113946 = element(t284494, 1.0); 
return ({ const Value t284495 = get(self, NM(187), SITE(188693)); ({ const Value t284496[] = {({ const Value t284497[] = {get(q2_113935, NM(50), SITE(188694)), w_113945, t_113946}; call(G.lineId_5020, undefined, t284497, uint32_t(3)); })}; invoke(t284495, NM(58), SITE(188695), t284496, uint32_t(1)); }); });
}
// function 179521
Value w21966(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113954 = c[0]; 
return ({ Value t284537 = G.cars5_5986; element(t284537, get(c2_113954, NM(140), SITE(188725))); });
}
// function 179780
Value w21988(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284652 = G.fresh3_6027; invoke(t284652, NM(2476), SITE(188866), nullptr, uint32_t(0)); });
}
// slide4 180375
Value f22030(bool v_114057, Box* gone2_114055, Value el2_114048, Value out10_114051) { 
(void)(gone2_114055->v = Value(v_114057));
(void)({ const Value t285065 = get(el2_114048, NM(18), SITE(189218)); ({ const Value t285066[] = {TX(3041), Value(!v_114057)}; invoke(t285065, NM(19), SITE(189219), t285066, uint32_t(2)); }); });
(void)({ const Value t285067[] = {Value(v_114057)}; call(out10_114051, undefined, t285067, uint32_t(1)); });
return undefined;
}
// main 181444
Value w22253(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286217 = ({ const Value t286214 = ({ const Value t286211 = ({ const Value t286210 = ({ const Value t286209 = ({ const Value t286208 = ({ const Value t286207 = ({ const Value t286206 = ({ const bool t286205 = equal(get(G.S36_6008, NM(448), SITE(190339)), Value(0.0)); !t286205 ? Value(t286205) : ({ const Value t286204 = G.isStd_6252; invoke(t286204, NM(2395), SITE(190340), nullptr, uint32_t(0)); }); }); !truthy(t286206) ? t286206 : Value(equal(get(G.S36_6008, NM(2398), SITE(190341)), Value(0.9))); }); !truthy(t286207) ? t286207 : Value(!truthy(get(G.S36_6008, NM(769), SITE(190342)))); }); !truthy(t286208) ? t286208 : Value(equal(get(G.S36_6008, NM(362), SITE(190343)), Value(2.0))); }); !truthy(t286209) ? t286209 : Value(!truthy(get(get(G.S36_6008, NM(1077), SITE(190344)), NM(903), SITE(190345)))); }); !truthy(t286210) ? t286210 : Value(!truthy(get(get(G.S36_6008, NM(1077), SITE(190346)), NM(4168), SITE(190347)))); }); !truthy(t286211) ? t286211 : Value(!truthy(get(get(G.S36_6008, NM(1077), SITE(190348)), NM(4169), SITE(190349)))); }); !truthy(t286214) ? t286214 : ({ const Value t286212 = G.TOUCH_6249; ({ const Value t286213[] = {Value(function(w22254, "", 1, {}, 2))}; invoke(t286212, NM(330), SITE(190350), t286213, uint32_t(1)); }); }); }); !truthy(t286217) ? t286217 : ({ const Value t286215 = listed({TX(14400), TX(14398), TX(1854), TX(14405)}); ({ const Value t286216[] = {Value(function(w22255, "", 1, {}, 2))}; invoke(t286215, NM(330), SITE(190351), t286216, uint32_t(1)); }); }); });
}
// function 181444
Value w22258(const Call& c) { Globals& G = *now_; (void)c;     Value k_114298 = c[0]; 
return Value(({ Value t286231 = element(get(G.S36_6008, NM(629), SITE(190364)), k_114298); equal(t286231, element(G.MIX3_6004, k_114298)); }));
}
// function 181702
Value w22284(const Call& c) { (void)c;      
return f6414(TX(3057), undefined);
}
// function 182064
Value w22372(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6131, undefined, nullptr, uint32_t(0));
}
// function 182949
Value w22423(const Call& c) { (void)c;     Value b_114446 = c[0]; 
return ({ const Value t286960 = Value(function(w22424, "", 0, {b_114446}, 2)); set(b_114446, NM(3645), t286960, SITE(191063)); t286960; });
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f45, "townfolk.js:49 poolsIn"},
{(const void*)f86, "shadows.js:40 half5"},
{(const void*)w126, "mould.js:35 function"},
{(const void*)w156, "germanykit.js:22 long"},
{(const void*)f269, "alpsview.js:175 fronts"}, {(const void*)w269, "alpsview.js:175 fronts"},
{(const void*)w290, "germanyland.js:82 function"},
{(const void*)w305, "germanyland.js:128 function"},
{(const void*)f324, "road.js:63 up6"},
{(const void*)f443, "road.js:188 tops2"}, {(const void*)w443, "road.js:188 tops2"},
{(const void*)w457, "road.js:201 function"},
{(const void*)w520, "roadfine.js:51 function"},
{(const void*)f599, "figure.js:158 bone0"},
{(const void*)f609, "figure.js:171 go4"},
{(const void*)f725, "fauna.js:159 st5"},
{(const void*)f818, "roadyard.js:26 hits"},
{(const void*)f879, "roadstop.js:16 near13"}, {(const void*)w879, "roadstop.js:16 near13"},
{(const void*)f880, "roadstop.js:16 far7"}, {(const void*)w880, "roadstop.js:16 far7"},
{(const void*)f881, "roadstop.js:16 trace3"},
{(const void*)w903, "roadstop.js:45 function"},
{(const void*)w941, "restplace.js:42 function"},
{(const void*)w964, "restplace.js:66 function"},
{(const void*)g1061, "stationlocal.js:99 function"}, {(const void*)w1061, "stationlocal.js:99 function"},
{(const void*)w1187, "stationwild.js:17 function"},
{(const void*)g1371, "stationrest.js:63 function"}, {(const void*)w1371, "stationrest.js:63 function"},
{(const void*)w1444, "stationmoonrest.js:40 function"},
{(const void*)g1460, "stationplays.js:27 smoker"}, {(const void*)w1460, "stationplays.js:27 smoker"},
{(const void*)w1496, "stationmoon.js:20 function"},
{(const void*)g1501, "stationmoon.js:21 function"}, {(const void*)w1501, "stationmoon.js:21 function"},
{(const void*)f1558, "stationway.js:33 bodies2"},
{(const void*)w1651, "carpipes.js:25 function"},
{(const void*)f1705, "carart.js:1297 m3"},
{(const void*)w1946, "roadpaint.js:36 function"},
{(const void*)f2011, "roadpaint.js:85 run9"},
{(const void*)f2063, "lightview.js:16 sunLines"},
{(const void*)f2093, "roadview.js:357 wallOf"},
{(const void*)f2176, "roadview.js:475 grow3"}, {(const void*)w2176, "roadview.js:475 grow3"},
{(const void*)w2179, "roadview.js:491 function"},
{(const void*)f2583, "nevadaview.js:313 fronts4"}, {(const void*)w2583, "nevadaview.js:313 fronts4"},
{(const void*)w2798, "africaview.js:134 function"},
{(const void*)w2806, "stalls.js:27 function"},
{(const void*)w2811, "stalls.js:31 function"},
{(const void*)w2859, "asiaview.js:111 function"},
{(const void*)f2956, "asiaplaces.js:102 oldstreet"},
{(const void*)f2957, "asiaplaces.js:103 town2"},
{(const void*)f3290, "mooncity.js:142 t"},
{(const void*)f3294, "mooncity.js:146 inside7"},
{(const void*)f3364, "mooncity.js:232 nearGlass"},
{(const void*)w3426, "moonlockview.js:90 function"},
{(const void*)w3443, "moonlockview.js:121 paint"},
{(const void*)w3489, "dreamview.js:58 r"},
{(const void*)f3492, "dreamview.js:88 glassdome"},
{(const void*)f3516, "dreamview.js:175 door4"},
{(const void*)w3521, "japankit.js:124 function"},
{(const void*)f3671, "japantokyo.js:222 dome2"},
{(const void*)f3769, "japanroad.js:14 farwall"},
{(const void*)w3876, "gorge.js:81 function"},
{(const void*)f4194, "mend.js:22 line8"},
{(const void*)w4274, "form3.js:69 function"},
{(const void*)w4340, "form3.js:125 function"},
{(const void*)f4376, "form3.js:174 b0"},
{(const void*)w4444, "houses.js:47 function"},
{(const void*)f4581, "lines.js:10 w"},
{(const void*)f4657, "skin.js:10 find2"},
{(const void*)f4679, "skin.js:22 smooth3"},
{(const void*)f4734, "solid.js:34 X"},
{(const void*)w4799, "solid.js:76 f3"},
{(const void*)f4811, "solid.js:78 edge5"}, {(const void*)w4811, "solid.js:78 edge5"},
{(const void*)w4885, "solid.js:150 function"},
{(const void*)w4975, "out.js:83 function"},
{(const void*)w5019, "rear.js:27 function"},
{(const void*)w5080, "crash.js:137 function"},
{(const void*)f5155, "pad.js:66 nearest"},
{(const void*)w5174, "builder.js:66 function"},
{(const void*)f5200, "builder.js:122 under14"},
{(const void*)w5201, "builder.js:123 function"},
{(const void*)w5406, "career.js:439 function"},
{(const void*)f5455, "career.js:726 nextRound"},
{(const void*)f5477, "career.js:768 settleIn"},
{(const void*)w5517, "career.js:886 south"},
{(const void*)w5654, "shopcar.js:54 function"},
{(const void*)w5709, "shopunder.js:49 function"},
{(const void*)w5822, "shopdrive.js:48 function"},
{(const void*)w5826, "shopdrive.js:48 function"},
{(const void*)w5890, "shophome.js:71 function"},
{(const void*)w5920, "shopshed.js:121 view"},
{(const void*)f5978, "shopshed.js:198 x"},
{(const void*)f6006, "shopshed.js:229 leaves4"}, {(const void*)w6006, "shopshed.js:229 leaves4"},
{(const void*)f6047, "shopshed.js:268 x"},
{(const void*)w6061, "shopshed.js:280 function"},
{(const void*)w6089, "shoppaint.js:12 at"},
{(const void*)w6144, "shopacts.js:56 function"},
{(const void*)w6183, "shopacts.js:111 at"},
{(const void*)w6196, "shopacts.js:147 view"},
{(const void*)w6204, "shopacts.js:162 function"},
{(const void*)f6399, "main.js:211 set8"}, {(const void*)w6399, "main.js:211 set8"},
{(const void*)f6407, "main.js:321 roofed2"},
{(const void*)f6429, "main.js:481 callCareer"}, {(const void*)w6429, "main.js:481 callCareer"},
{(const void*)w6489, "units.js:24 fuel"},
{(const void*)w6578, "draw.js:219 glare"},
{(const void*)w6586, "draw.js:231 flanks"},
{(const void*)w6617, "draw.js:280 function"},
{(const void*)w6639, "draw.js:312 function"},
{(const void*)w6854, "dials2.js:449 live"},
{(const void*)w7033, "dials.js:353 function"},
{(const void*)w7049, "dials.js:381 low"},
{(const void*)w7075, "dials.js:411 function"},
{(const void*)w7181, "clocks.js:8 function"},
{(const void*)w7184, "clocks.js:18 v"},
{(const void*)w7207, "clocks.js:63 on"},
{(const void*)w7448, "peoples.js:14 typeAt"},
{(const void*)w7473, "peoples.js:68 wearAt"},
{(const void*)w7483, "built.js:32 clear"},
{(const void*)w7505, "puff.js:12 source"},
{(const void*)w7542, "form.js:10 flush"},
{(const void*)w7617, "germanyview.js:62 blackfarm"},
{(const void*)w7660, "germanchurches.js:11 onion"},
{(const void*)f7682, "germanchurches.js:62 age2"},
{(const void*)w7734, "germanydom.js:93 oldmarket"},
{(const void*)w7776, "pumproofs.js:39 function"},
{(const void*)f7809, "germanystation.js:36 face5"},
{(const void*)w8014, "germanysights.js:99 function"},
{(const void*)w8030, "germanysights.js:126 tollcastle"},
{(const void*)w8063, "germanyland.js:15 port"},
{(const void*)w8072, "germanyland.js:26 function"},
{(const void*)w8108, "germanyland.js:70 function"},
{(const void*)w8217, "germanylittles.js:94 lookout"},
{(const void*)w8233, "germanylittles.js:116 boars"},
{(const void*)w8238, "europe.js:14 function"},
{(const void*)w8281, "roadlean.js:10 secs"},
{(const void*)w8330, "roadcars.js:5 hashOf"},
{(const void*)w8403, "roadfast.js:12 in"},
{(const void*)w8638, "traffic.js:78 comes"},
{(const void*)w8778, "figure.js:107 downdog"},
{(const void*)w8858, "roadbeasts.js:28 ready2"},
{(const void*)w8867, "roadbeasts.js:61 own3"},
{(const void*)w8916, "roadside.js:95 function"},
{(const void*)f9015, "stationkinds.js:109 neon"},
{(const void*)w9048, "roadstop.js:99 shop"},
{(const void*)g9254, "stationplays.js:127 function"}, {(const void*)w9254, "stationplays.js:127 function"},
{(const void*)w9325, "stationlife.js:106 z"},
{(const void*)w9378, "stationlife.js:174 function"},
{(const void*)w9424, "stationlife.js:220 one"},
{(const void*)w9476, "stationlife.js:263 hat"},
{(const void*)w9496, "stationlife.js:267 smoke"},
{(const void*)w9578, "carlines.js:71 closePath"},
{(const void*)w9680, "carart.js:1333 function"},
{(const void*)w9691, "carart.js:1336 function"},
{(const void*)w9731, "shopthings.js:1 box"},
{(const void*)w9755, "shopthings.js:1 hubclock"},
{(const void*)w9853, "roadage.js:120 function"},
{(const void*)w9999, "weather.js:87 function"},
{(const void*)w10024, "weather.js:204 winter"},
{(const void*)f10143, "weatherview.js:77 band7"},
{(const void*)w10173, "weatherview.js:147 more"},
{(const void*)w10215, "shopthings.js:54 function"},
{(const void*)w10221, "shopthings.js:68 fires"},
{(const void*)w10343, "outside.js:8 function"},
{(const void*)w10404, "light.js:47 function"},
{(const void*)f10465, "roadview.js:116 seen2"},
{(const void*)w10549, "alpssights.js:59 oldfort"},
{(const void*)w10653, "alpsland.js:25 strip"},
{(const void*)f10661, "alpsland.js:32 r"},
{(const void*)w10747, "alpslittles.js:53 carver"},
{(const void*)w10765, "alpslittles.js:83 snowcat"},
{(const void*)w10777, "alps.js:29 species"},
{(const void*)w10906, "nevadaview.js:258 lyingDog"},
{(const void*)w10924, "nevadaview.js:276 nap"},
{(const void*)w10929, "nevadaview.js:279 hitcher"},
{(const void*)w11044, "nevadaregions.js:6 fall"},
{(const void*)w11133, "nevadasights.js:49 function"},
{(const void*)w11142, "nevadasights.js:57 function"},
{(const void*)w11244, "nevadalittles.js:12 out5"},
{(const void*)w11316, "nevadalittles.js:101 schoolkids"},
{(const void*)w11320, "nevadalittles.js:106 boattrailer"},
{(const void*)w11397, "nevadacity.js:8 function"},
{(const void*)w11710, "africaview.js:55 function"},
{(const void*)w11833, "africamarket.js:41 oranges"},
{(const void*)w11958, "asiaview.js:262 function"},
{(const void*)w11976, "asiaview.js:300 skyscrapers"},
{(const void*)w12032, "asiaview.js:419 function"},
{(const void*)w12060, "asiaplaces.js:27 knolls"},
{(const void*)f12147, "asiaplaces.js:243 bunch"},
{(const void*)w12160, "africaplaces.js:7 PT2"},
{(const void*)f12244, "africaplaces.js:184 folk3"},
{(const void*)w12263, "africaplaces.js:211 honeystand"},
{(const void*)w12459, "asia.js:69 species"},
{(const void*)w12512, "floridaview.js:57 function"},
{(const void*)w12518, "floridaview.js:114 function"},
{(const void*)w12619, "floridaview.js:255 kayaks"},
{(const void*)w12772, "floridaplaces.js:209 function"},
{(const void*)w12796, "floridaplaces.js:235 function"},
{(const void*)w12828, "floridaplaces.js:272 castnet"},
{(const void*)w12905, "florida.js:41 function"},
{(const void*)w12912, "florida.js:51 function"},
{(const void*)w12951, "grains.js:4 fresh"},
{(const void*)f13062, "moontown.js:30 r"},
{(const void*)w13114, "moontown.js:92 statue"},
{(const void*)w13206, "mooncity.js:241 ground"},
{(const void*)f13245, "moonlockview.js:28 r"},
{(const void*)w13246, "moonlockview.js:30 cabin"},
{(const void*)w13275, "moonlockview.js:130 boardWord"},
{(const void*)w13405, "dreamview.js:188 rocks"},
{(const void*)w13582, "japansights.js:4 at7"},
{(const void*)w13761, "japanlittles.js:93 postbox"},
{(const void*)w13831, "japancars.js:41 function"},
{(const void*)w13856, "japan.js:6 ridge6"},
{(const void*)w13861, "japan.js:15 bay2"},
{(const void*)w13876, "japan.js:47 species"},
{(const void*)w13887, "japan.js:90 species"},
{(const void*)w14067, "steam.js:4 function"},
{(const void*)w14239, "sites.js:144 function"},
{(const void*)w14260, "sites.js:184 up"},
{(const void*)f14275, "sites.js:219 put7"},
{(const void*)w14302, "sites.js:306 function"},
{(const void*)w14317, "canyon.js:13 rimAt"},
{(const void*)w14330, "stop.js:58 function"},
{(const void*)w14373, "close.js:40 dir"},
{(const void*)w14400, "moon.js:41 sheet"},
{(const void*)w14401, "moon.js:42 leave"},
{(const void*)w14448, "moon.js:87 hall"},
{(const void*)w14453, "moon.js:91 function"},
{(const void*)w14459, "moon.js:96 function"},
{(const void*)w14473, "moon.js:112 function"},
{(const void*)w14474, "moon.js:112 function"},
{(const void*)f14482, "moon.js:115 ro"}, {(const void*)w14482, "moon.js:115 ro"},
{(const void*)w14574, "moon.js:161 function"},
{(const void*)w14601, "moon.js:179 stale"},
{(const void*)w14605, "moon.js:182 free"},
{(const void*)w14747, "loose.js:29 tail"},
{(const void*)w14846, "scene.js:90 beneath"},
{(const void*)w14919, "scene.js:191 flat"},
{(const void*)w14941, "scene.js:208 function"},
{(const void*)w15063, "scene.js:332 function"},
{(const void*)w15073, "scene.js:347 function"},
{(const void*)w15333, "traffic.js:233 nose"},
{(const void*)w15415, "traffic.js:361 first"},
{(const void*)w15439, "traffic.js:411 back"},
{(const void*)w15582, "traffic.js:647 back"},
{(const void*)w15588, "traffic.js:653 nose"},
{(const void*)w15632, "eight.js:15 function"},
{(const void*)w15669, "eight.js:406 front"},
{(const void*)f15684, "eight.js:577 knob2"},
{(const void*)w15695, "v12.js:69 dash"},
{(const void*)w15731, "young.js:32 function"},
{(const void*)w15764, "young.js:363 dash"},
{(const void*)w15817, "street.js:6 ell"},
{(const void*)w15826, "street.js:49 slats2"},
{(const void*)w15848, "street.js:266 rear"},
{(const void*)w15871, "street.js:475 draw"},
{(const void*)w16063, "cars2.js:396 rear"},
{(const void*)w16079, "groupc.js:13 function"},
{(const void*)w16122, "hoods.js:44 draw"},
{(const void*)w16138, "hoods.js:70 draw"},
{(const void*)w16281, "mirror.js:21 function"},
{(const void*)w16422, "others.js:4 unlit"},
{(const void*)w16633, "room.js:47 U"},
{(const void*)w16696, "eight.js:85 function"},
{(const void*)w16774, "cab.js:57 wheelAt"},
{(const void*)w16899, "scene.js:270 constructor"},
{(const void*)w17059, "crash.js:122 function"},
{(const void*)w17061, "crash.js:126 css8"},
{(const void*)w17066, "ride.js:6 scaleOf"},
{(const void*)w17111, "strip.js:17 busy"},
{(const void*)w17173, "profile.js:3 all4"},
{(const void*)w17248, "garage.js:83 o"},
{(const void*)w17431, "surroundlife.js:66 function"},
{(const void*)w17432, "surroundlife.js:67 function"},
{(const void*)w17545, "surroundlife.js:186 function"},
{(const void*)w17548, "surroundlife.js:190 function"},
{(const void*)w17571, "surroundlife.js:206 warm15"},
{(const void*)w17610, "surround.js:44 function"},
{(const void*)w17645, "surround.js:80 function"},
{(const void*)w17756, "surround.js:186 wave"},
{(const void*)w17817, "surround.js:288 function"},
{(const void*)w17958, "radio.js:49 function"},
{(const void*)f17962, "radio.js:53 side7"},
{(const void*)w17976, "announcer.js:31 function"},
{(const void*)w18000, "announcer.js:64 function"},
{(const void*)w18043, "announcer.js:102 play"},
{(const void*)w18152, "venue.js:12 four2"},
{(const void*)w18198, "venue.js:103 stands"},
{(const void*)w18283, "roaddock.js:26 function"},
{(const void*)w18301, "roadaid.js:52 ahead2"},
{(const void*)w18338, "tour.js:51 watch"},
{(const void*)f18363, "tour.js:87 go4"},
{(const void*)w18447, "tour.js:262 function"},
{(const void*)w18540, "pad.js:31 name"},
{(const void*)f18572, "rumble.js:17 on13"},
{(const void*)w18577, "rumble.js:41 function"},
{(const void*)w18582, "builder.js:10 partsOf2"},
{(const void*)w18583, "builder.js:10 function"},
{(const void*)w18732, "story.js:281 none"},
{(const void*)w18799, "story.js:392 lines"},
{(const void*)w18834, "story.js:446 lines"},
{(const void*)w18866, "story.js:516 function"},
{(const void*)w18984, "career.js:299 function"},
{(const void*)w18995, "career.js:315 dealer"},
{(const void*)w19071, "career.js:490 function"},
{(const void*)w19140, "career.js:552 function"},
{(const void*)w19230, "career.js:638 fits"},
{(const void*)w19258, "career.js:671 riskOf"},
{(const void*)w19320, "career.js:965 function"},
{(const void*)w19550, "shoprudy.js:63 function"},
{(const void*)w19775, "shopollie.js:110 function"},
{(const void*)w19783, "shopollie.js:118 lidAt"},
{(const void*)w19850, "shopollie.js:191 function"},
{(const void*)w19864, "shophome.js:1 OWNED"},
{(const void*)w20025, "shophome.js:123 hired"},
{(const void*)w20096, "shopshed.js:51 function"},
{(const void*)w20122, "shopshed.js:69 function"},
{(const void*)w20203, "shopshed.js:244 eased"},
{(const void*)w20209, "shoppaint.js:8 function"},
{(const void*)w20287, "shoplife.js:29 function"},
{(const void*)w20325, "shoplife.js:40 at"},
{(const void*)w20423, "shopsound.js:31 function"},
{(const void*)w20584, "shopview.js:34 function"},
{(const void*)w20599, "shopview.js:50 label"},
{(const void*)w20649, "shopdeal.js:104 round"},
{(const void*)w20704, "shopfilm.js:40 open"},
{(const void*)w20722, "firstplaces.js:11 px2"},
{(const void*)w20764, "firstplaces.js:87 over"},
{(const void*)w20791, "firstplaces.js:121 function"},
{(const void*)w20847, "firstevening.js:57 function"},
{(const void*)w20880, "firstevening.js:145 clock"},
{(const void*)w20901, "firstevening.js:169 function"},
{(const void*)w20948, "tin.js:39 constructor"},
{(const void*)w21000, "tin.js:115 held"},
{(const void*)w21269, "weekcard.js:209 X"},
{(const void*)w21339, "storyart.js:69 over"},
{(const void*)w21394, "storyart.js:101 function"},
{(const void*)w21406, "storyart.js:110 rail"},
{(const void*)w21471, "storyart.js:138 back"},
{(const void*)w21474, "storyart.js:140 back"},
{(const void*)w21479, "storyart.js:142 back"},
{(const void*)w21563, "storyart.js:189 function"},
{(const void*)w21570, "storyart.js:192 bracket"},
{(const void*)w21634, "storyart.js:213 function"},
{(const void*)w21665, "storyart.js:225 live"},
{(const void*)w21808, "careerview.js:139 event_"},
{(const void*)w21820, "careerview.js:146 function"},
{(const void*)w21868, "careerview.js:197 function"},
{(const void*)w21927, "careerview.js:257 function"},
{(const void*)w21935, "careerview.js:262 plain"},
{(const void*)w21956, "storyvoice.js:25 function"},
{(const void*)w21966, "main.js:21 function"},
{(const void*)w21988, "main.js:85 function"},
{(const void*)f22030, "main.js:221 slide4"},
{(const void*)w22253, "main.js:416 main"},
{(const void*)w22258, "main.js:416 function"},
{(const void*)w22284, "main.js:450 function"},
{(const void*)w22372, "main.js:505 function"},
{(const void*)w22423, "main.js:674 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
