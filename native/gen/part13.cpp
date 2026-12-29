#include "game.hpp"
// function 589
Value w14(const Call& c) { (void)c;     Value p_6262 = c[0]; Value q2_6263 = c[1]; 
return Value(({ Value t106 = get(p_6262, NM(0), SITE(63)); (num(t106) - num(get(q2_6263, NM(0), SITE(64)))); }));
}
// strider 7416
Value f37(Value c2_6425, Value o_6426, double phase2_6427, bool back4_6428, bool stand7_6429) { Globals& G = *now_; 
Value k_6430 = ({ const Value t341 = get(o_6426, NM(107), SITE(267)); truthy(t341) ? t341 : Value(1.0); }); Value ink_6431 = TX(63); double s2_6432 = (stand7_6429 ? 0.0 : std::sin(phase2_6427)); double co_6433 = (stand7_6429 ? 0.0 : std::cos(phase2_6427)); double hip_6434 = (0.88 - (0.02 * std::fabs(s2_6432))); double sh2_6435 = (hip_6434 + 0.52); Value L2_6436 = Value(array()); double sway_6440 = (0.018 * s2_6432); double fat_6441 = (1.0 + (num(({ const Value t342 = get(o_6426, NM(114), SITE(268)); truthy(t342) ? t342 : Value(0.0); })) * 0.35));


double first3_6444 = (((s2_6432 > 0.0) == !back4_6428) ? (-1.0) : 1.0);
(void)f41(first3_6444, s2_6432, co_6433, back4_6428, o_6426, sway_6440, hip_6434, L2_6436);
(void)f41((-first3_6444), s2_6432, co_6433, back4_6428, o_6426, sway_6440, hip_6434, L2_6436);
if (back4_6428) {
{
(void)f42((-1.0), s2_6432, o_6426, fat_6441, sh2_6435, sway_6440, L2_6436);
(void)f42(1.0, s2_6432, o_6426, fat_6441, sh2_6435, sway_6440, L2_6436);
}
}
if (truthy(get(o_6426, NM(110), SITE(269)))) {
{
double w_6473 = (0.17 + (0.05 * num(get(o_6426, NM(110), SITE(270))))); double y_6474 = (hip_6434 - (0.74 * num(get(o_6426, NM(110), SITE(271)))));
(void)({ Value t343 = listed({listed({Value((-0.14)), Value((hip_6434 + 0.06))}), listed({Value(0.14), Value((hip_6434 + 0.06))}), listed({Value((w_6473 + (0.03 * s2_6432))), Value(y_6474)}), listed({Value(((-w_6473) + (0.03 * s2_6432))), Value(y_6474)})}); f40(t343, get(o_6426, NM(103), SITE(272)), L2_6436); });
}
}
(void)({ Value t344 = listed({listed({Value((((-0.145) * fat_6441) + sway_6440)), Value((hip_6434 - 0.04))}), listed({Value(((0.145 * fat_6441) + sway_6440)), Value((hip_6434 - 0.04))}), listed({Value((0.2 * fat_6441)), Value((sh2_6435 - 0.03))}), listed({Value(0.1), Value((sh2_6435 + 0.045))}), listed({Value((-0.1)), Value((sh2_6435 + 0.045))}), listed({Value(((-0.2) * fat_6441)), Value((sh2_6435 - 0.03))})}); f40(t344, get(o_6426, NM(102), SITE(273)), L2_6436); });
if (truthy(({ const bool t345 = back4_6428; !t345 ? Value(t345) : get(o_6426, NM(119), SITE(274)); }))) {
(void)({ Value t346 = listed({listed({Value((-0.15)), Value((sh2_6435 - 0.02))}), listed({Value(0.15), Value((sh2_6435 - 0.02))}), listed({Value(0.17), Value((hip_6434 + 0.1))}), listed({Value((-0.17)), Value((hip_6434 + 0.1))})}); f40(t346, get(o_6426, NM(119), SITE(275)), L2_6436); });
}
if (truthy(({ const bool t347 = !back4_6428; !t347 ? Value(t347) : get(o_6426, NM(119), SITE(276)); }))) {
for (Walk t348(listed({Value((-1.0)), Value(1.0)})); t348.next();) { Value d_6475 = t348.now();
(void)({ Value t349 = listed({listed({Value((num(d_6475) * 0.12)), Value(sh2_6435)}), listed({Value((num(d_6475) * 0.13)), Value((sh2_6435 - 0.3))})}); f38(t349, 0.035, get(o_6426, NM(119), SITE(277)), L2_6436); });
}
}
Value hold4_6445 = null;
if (!back4_6428) {
{
(void)f42((-1.0), s2_6432, o_6426, fat_6441, sh2_6435, sway_6440, L2_6436);
(void)(hold4_6445 = f42(1.0, s2_6432, o_6426, fat_6441, sh2_6435, sway_6440, L2_6436));
}
}
double big3_6446 = (less(k_6430, Value(0.8), 0) ? 1.22 : 1.0); double hy2_6447 = (sh2_6435 + (0.22 * (less(k_6430, Value(0.8), 0) ? 1.1 : 1.0))); double R3_6448 = (0.105 * big3_6446); Value hair_6449 = ({ const Value t350 = get(o_6426, NM(104), SITE(278)); truthy(t350) ? t350 : TX(67); });
if (truthy(({ const bool t352 = !back4_6428; !t352 ? Value(t352) : ({ const Value t351 = get(o_6426, NM(123), SITE(279)); truthy(t351) ? t351 : get(o_6426, NM(124), SITE(280)); }); }))) {
(void)({ double t353 = (hy2_6447 - (R3_6448 * (truthy(get(o_6426, NM(123), SITE(281))) ? 0.55 : 0.2))); f39(Value(0.0), Value(t353), (R3_6448 * 1.25), (R3_6448 * (truthy(get(o_6426, NM(123), SITE(282))) ? 1.7 : 1.3)), hair_6449, L2_6436); });
}
(void)({ Value t354 = listed({listed({Value(0.0), Value((sh2_6435 + 0.02))}), listed({Value(0.0), Value((hy2_6447 - 0.05))})}); f38(t354, 0.085, get(o_6426, NM(105), SITE(283)), L2_6436); });
(void)f39(Value(0.0), Value(hy2_6447), R3_6448, (R3_6448 * 1.2), get(o_6426, NM(105), SITE(284)), L2_6436);
if (back4_6428) {
{
(void)f39(Value(0.0), Value((hy2_6447 + (R3_6448 * 0.12))), (R3_6448 * 1.06), (R3_6448 * 1.18), hair_6449, L2_6436);
if (truthy(get(o_6426, NM(123), SITE(285)))) {
(void)f40(listed({listed({Value((-R3_6448)), Value(hy2_6447)}), listed({Value(R3_6448), Value(hy2_6447)}), listed({Value((R3_6448 * 0.8)), Value((hy2_6447 - (R3_6448 * 2.3)))}), listed({Value(((-R3_6448) * 0.8)), Value((hy2_6447 - (R3_6448 * 2.3)))})}), hair_6449, L2_6436);
}
if (truthy(get(o_6426, NM(124), SITE(286)))) {
(void)f39(Value(0.0), Value((hy2_6447 - (R3_6448 * 0.4))), (R3_6448 * 1.15), (R3_6448 * 1.1), hair_6449, L2_6436);
}
}
} else {
{
(void)f40(listed({listed({Value(((-R3_6448) * 1.08)), Value(hy2_6447)}), listed({Value(((-R3_6448) * 1.05)), Value((hy2_6447 + (R3_6448 * 0.85)))}), listed({Value(((-R3_6448) * 0.5)), Value((hy2_6447 + (R3_6448 * 1.36)))}), listed({Value((R3_6448 * 0.5)), Value((hy2_6447 + (R3_6448 * 1.36)))}), listed({Value((R3_6448 * 1.05)), Value((hy2_6447 + (R3_6448 * 0.85)))}), listed({Value((R3_6448 * 1.08)), Value(hy2_6447)}), listed({Value((R3_6448 * 0.8)), Value((hy2_6447 + (R3_6448 * 0.55)))}), listed({Value(((-R3_6448) * 0.8)), Value((hy2_6447 + (R3_6448 * 0.55)))})}), hair_6449, L2_6436);
if (truthy(get(o_6426, NM(111), SITE(287)))) {
(void)f40(listed({listed({Value(((-R3_6448) * 0.8)), Value((hy2_6447 - (R3_6448 * 0.25)))}), listed({Value((R3_6448 * 0.8)), Value((hy2_6447 - (R3_6448 * 0.25)))}), listed({Value((R3_6448 * 0.4)), Value((hy2_6447 - (R3_6448 * 1.25)))}), listed({Value(((-R3_6448) * 0.4)), Value((hy2_6447 - (R3_6448 * 1.25)))})}), hair_6449, L2_6436);
}
}
}
if (truthy(get(o_6426, NM(125), SITE(288)))) {
(void)f39(Value(0.0), Value((hy2_6447 + (R3_6448 * 1.35))), (R3_6448 * 0.45), (R3_6448 * 0.42), hair_6449, L2_6436);
}
if (equal(get(o_6426, NM(115), SITE(289)), Value(6.0))) {
(void)({ Value t355 = listed({listed({Value(((-R3_6448) * 2.3)), Value((hy2_6447 + (R3_6448 * 0.5)))}), listed({Value((R3_6448 * 2.3)), Value((hy2_6447 + (R3_6448 * 0.5)))}), listed({Value(0.0), Value((hy2_6447 + (R3_6448 * 1.9)))})}); f40(t355, get(o_6426, NM(116), SITE(290)), L2_6436); });
} else {
if (truthy(get(o_6426, NM(115), SITE(291)))) {
{
(void)({ Value t356 = listed({listed({Value(((-R3_6448) * 1.12)), Value((hy2_6447 + (R3_6448 * 0.5)))}), listed({Value((R3_6448 * 1.12)), Value((hy2_6447 + (R3_6448 * 0.5)))}), listed({Value((R3_6448 * 0.85)), Value((hy2_6447 + (R3_6448 * 1.45)))}), listed({Value(((-R3_6448) * 0.85)), Value((hy2_6447 + (R3_6448 * 1.45)))})}); f40(t356, get(o_6426, NM(116), SITE(292)), L2_6436); });
if (equal(get(o_6426, NM(115), SITE(293)), Value(2.0))) {
(void)({ Value t357 = listed({listed({Value(((-R3_6448) * 1.8)), Value((hy2_6447 + (R3_6448 * 0.55)))}), listed({Value((R3_6448 * 1.8)), Value((hy2_6447 + (R3_6448 * 0.55)))})}); f38(t357, 0.035, get(o_6426, NM(116), SITE(294)), L2_6436); });
}
if (equal(get(o_6426, NM(115), SITE(295)), Value(3.0))) {
(void)f39(Value(0.0), Value((hy2_6447 + (R3_6448 * 1.65))), (R3_6448 * 0.35), (R3_6448 * 0.35), TX(68), L2_6436);
}
if ((equal(get(o_6426, NM(115), SITE(296)), Value(1.0)) && !back4_6428)) {
(void)({ Value t358 = listed({listed({Value(((-R3_6448) * 0.8)), Value((hy2_6447 + (R3_6448 * 0.5)))}), listed({Value((R3_6448 * 0.8)), Value((hy2_6447 + (R3_6448 * 0.5)))})}); f38(t358, 0.05, get(o_6426, NM(116), SITE(297)), L2_6436); });
}
}
}
}
if (truthy(get(o_6426, NM(120), SITE(298)))) {
{
double x_6476 = 0.12; double y_6477 = (hy2_6447 + 0.32);
(void)f38(listed({({ const Value t359 = hold4_6445; truthy(t359) ? t359 : listed({Value(0.16), Value((sh2_6435 - 0.06))}); }), listed({Value(x_6476), Value((y_6477 + 0.2))})}), 0.02, TX(69), L2_6436);
(void)({ Value t362 = ({ const Value t360 = global(NM(126), SITE(299)); ({ const Value t361[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w43, "", 2, {Value(x_6476), Value(y_6477)}, 2))}; invoke(t360, NM(127), SITE(300), t361, uint32_t(2)); }); }); f40(t362, get(o_6426, NM(121), SITE(301)), L2_6436); });
}
}
(void)({ const Value t363 = c2_6425; invoke(t363, NM(54), SITE(302), nullptr, uint32_t(0)); });
(void)({ const Value t364 = c2_6425; ({ const Value t365[] = {k_6430, k_6430}; invoke(t364, NM(128), SITE(303), t365, uint32_t(2)); }); });
(void)({ const Value t367 = ({ const Value t366 = TX(70); set(c2_6425, NM(129), t366, SITE(304)); t366; }); set(c2_6425, NM(130), t367, SITE(305)); t367; });
for (Walk t368(L2_6436); t368.next();) { const Value t369 = listOf(t368.now()); Value t_6481 = element(t369, 0.0); Value p_6482 = element(t369, 1.0); Value w_6483 = element(t369, 2.0); Value col_6484 = element(t369, 3.0);
for (Walk t370(listed({Value(0.0), Value(1.0)})); t370.next();) { Value pass2_6485 = t370.now();
{
double g_6486 = (truthy(pass2_6485) ? 0.0 : 0.026);
(void)({ const Value t372 = ({ const Value t371 = (truthy(pass2_6485) ? col_6484 : ink_6431); set(c2_6425, NM(131), t371, SITE(306)); t371; }); set(c2_6425, NM(49), t372, SITE(307)); t372; });
(void)({ const Value t373 = c2_6425; invoke(t373, NM(132), SITE(308), nullptr, uint32_t(0)); });
if (equal(t_6481, Value(1.0))) {
{
(void)({ const Value t374 = c2_6425; ({ const Value t375[] = {element(p_6482, 0.0), element(p_6482, 1.0), add(element(p_6482, 2.0), Value((g_6486 / 2.0))), add(element(p_6482, 3.0), Value((g_6486 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU4_205)}; invoke(t374, NM(133), SITE(309), t375, uint32_t(7)); }); });
(void)({ const Value t376 = c2_6425; invoke(t376, NM(134), SITE(310), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t377 = p_6482; ({ const Value t378[] = {Value(function(w44, "", 2, {c2_6425}, 2))}; invoke(t377, NM(12), SITE(311), t378, uint32_t(1)); }); });
if (equal(t_6481, Value(0.0))) {
{
(void)({ const Value t379 = add(w_6483, Value(g_6486)); set(c2_6425, NM(135), t379, SITE(312)); t379; });
(void)({ const Value t380 = c2_6425; invoke(t380, NM(136), SITE(313), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t381 = c2_6425; invoke(t381, NM(137), SITE(314), nullptr, uint32_t(0)); });
(void)({ const Value t382 = c2_6425; invoke(t382, NM(134), SITE(315), nullptr, uint32_t(0)); });
if (truthy(g_6486)) {
{
(void)({ const double t383 = g_6486; set(c2_6425, NM(135), Value(t383), SITE(316)); t383; });
(void)({ const Value t384 = c2_6425; invoke(t384, NM(136), SITE(317), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t385 = c2_6425; invoke(t385, NM(61), SITE(318), nullptr, uint32_t(0)); });
return undefined;
}
// lone 7516
Value f46(Value time_6498, Value rate_6499, Value j_6500, Value seed2_6501) { Globals& G = *now_; if (missing(seed2_6501)) seed2_6501 = Value(0.0); 
double p_6502 = ({ double t414 = ({ double t412 = (num(time_6498) * num(rate_6499)); (t412 * (0.72 + (0.56 * num(({ const Value t411[] = {Value(double(i32(num(seed2_6501)) | i32(0.0))), j_6500, Value(31.0)}; call(G.hash_29, undefined, t411, uint32_t(3)); }))))); }); (t414 + (9.0 * num(({ const Value t413[] = {Value(double(i32(num(seed2_6501)) | i32(0.0))), j_6500, Value(32.0)}; call(G.hash_29, undefined, t413, uint32_t(3)); })))); }); double k_6503 = std::floor(p_6502);
return listed({Value((p_6502 - k_6503)), Value(function(w47, "", 1, {seed2_6501, j_6500, Value(k_6503)}, 2))});
}
// light 7787
Value f60(Value cast2_6583, Value most_6584) { 
double k_6585 = Jmin(1.0, (num(most_6584) / num(get(cast2_6583, NM(11), SITE(416))))); double x_6586 = (num(get(cast2_6583, NM(0), SITE(417))) * k_6585); double z_6587 = (num(get(cast2_6583, NM(74), SITE(418))) * k_6585); double l_6588 = ({ const double t527 = Jhypot(x_6586, z_6587); truthy(t527) ? t527 : 1.0; });
return made(SHAPE(12), {Value(x_6586), Value(z_6587), Value(l_6588), Value(((-z_6587) / l_6588)), Value((x_6586 / l_6588)), Value(((Jround((std::atan2(x_6586, z_6587) * 20.0)) * 1000.0) + Jround((l_6588 * 4.0))))});
}
// y 9885
double f171(double a2_7613, Value T4_7592, Value X_7598, Value d_7608, Value m3_7597) { 
return ({ Value t2319 = element(({ const Value t2317 = T4_7592; ({ const Value t2318[] = {add(X_7598, Value(a2_7613))}; invoke(t2317, NM(6), SITE(1516), t2318, uint32_t(1)); }); }), 1.0); (num(t2319) - ((num(d_7608) * 0.3) * num(m3_7597))); });
}
// trend 16654
Value w258(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8322 = c.fn->held_()[0]; const Value Ha_8323 = c.fn->held_()[1]; const Value Hb_8324 = c.fn->held_()[2]; const double bulge_8396 = num(c.fn->held_()[3]);  Value x2_8397 = c[0]; 
double u_8398 = (num(x2_8397) / num(L2_8322));
return add(({ const Value t4234[] = {Ha_8323, Hb_8324, ({ const Value t4235[] = {Value(u_8398)}; call(G.S_27, undefined, t4235, uint32_t(1)); })}; call(G.mix_26, undefined, t4234, uint32_t(3)); }), Value((((bulge_8396 * u_8398) * (1.0 - u_8398)) * 2.0)));
}
// ahead2 17178
Value f386(Value s2_8848, Value kind4_8849, Value max13_8850, Value list4_8313, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; if (missing(max13_8850)) max13_8850 = Value((200.0 * G.KM_515)); 
{ Value a2_8851 = s2_8848;
for (; ({ Value t4769 = a2_8851; less(t4769, add(s2_8848, max13_8850), 0); }); (void)(a2_8851 = ({ Value t4767 = a2_8851; add(t4767, Value((40.0 * G.KM_515))); }))) {
{
Value l_8852 = ({ const Value t4772 = ({ Value t4771 = a2_8851; f383(t4771, ({ Value t4770 = a2_8851; add(t4770, Value((40.0 * G.KM_515))); }), kind4_8849, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); }); ({ const Value t4773[] = {Value(function(w387, "", 1, {s2_8848}, 2))}; invoke(t4772, NM(326), SITE(3134), t4773, uint32_t(1)); }); });
if (truthy(l_8852)) {
return l_8852;
}
}
} }
return null;
}
Value w386(const Call& c) { (void)c; const Value list4_8313 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f386(c[0], c[1], c[2], list4_8313, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// at11 21588
double f464(double u_9571, Value e_9546, Value f3_9547, Value Z5_9545) { 
return ({ double t6392 = (num(e_9546) * num(f3_9547)); (t6392 * ({ double t6391 = (1.0 / num(add(Z5_9545, Value(u_9571)))); (t6391 - (1.0 / num(Z5_9545))); })); });
}
// set7 25984
Value f686(Value q2_10803, Value me_10805, Value mid6_10796) { Globals& G = *now_; 
(void)({ const Value t11148 = get(q2_10803, NM(81), SITE(7173)); set(me_10805, NM(0), t11148, SITE(7174)); t11148; });
(void)({ const Value t11150 = ({ const Value t11149[] = {Value((num(get(q2_10803, NM(81), SITE(7175))) - num(mid6_10796))), get(q2_10803, NM(818), SITE(7176))}; call(G.lat_821, undefined, t11149, uint32_t(2)); }); set(me_10805, NM(33), t11150, SITE(7177)); t11150; });
Value a2_10812 = ({ Value t11154 = get(q2_10803, NM(819), SITE(7178)); add(t11154, (({ Value t11153 = ({ const Value t11152[] = {Value((num(get(q2_10803, NM(81), SITE(7181))) - num(mid6_10796)))}; call(G.abs4_808, undefined, t11152, uint32_t(1)); }); less(t11153, Value((num(get(G.STOP_527, NM(479), SITE(7182))) - 2.0)), 1); }) ? ({ const Value t11151[] = {Value((num(get(q2_10803, NM(81), SITE(7179))) - num(mid6_10796))), get(q2_10803, NM(818), SITE(7180))}; call(G.slope_825, undefined, t11151, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t11156 = ({ const Value t11155[] = {a2_10812}; call(G.cos5_810, undefined, t11155, uint32_t(1)); }); set(me_10805, NM(99), t11156, SITE(7183)); t11156; });
(void)({ const Value t11158 = ({ const Value t11157[] = {a2_10812}; call(G.sin5_809, undefined, t11157, uint32_t(1)); }); set(me_10805, NM(81), t11158, SITE(7184)); t11158; });
return undefined;
}
// function 26594
Value w718(const Call& c) { (void)c;   const Value x_11006 = c.fn->held_()[0]; const double w_11008 = num(c.fn->held_()[1]);  Value y_11009 = c[0]; 
return listed({listed({x_11006, y_11009}), listed({add(x_11006, Value(w_11008)), y_11009})});
}
// function 28288
Value w873(const Call& c) { (void)c;   const Value L2_11658 = c.fn->held_()[0];  Value a2_11663 = c[0]; Value i_11664 = c[1]; 
return ({ const Value t13693 = element(element(L2_11658, i_11664), 0.0); set(a2_11663, NM(10), t13693, SITE(8705)); t13693; });
}
// function 28658
Value w930(const Call& c) { (void)c;     Value a2_11779 = c[0]; 
return ({ const Value t14450 = TX(813); set(a2_11779, NM(10), t14450, SITE(9238)); t14450; });
}
// function 29799
static Sleeper g1101(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12140 = c.fn->held_()[0]; const Value c2_12144 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16964 = a2_12140; ({ const Value t16965[] = {Value((num(get(c2_12144, NM(0), SITE(10928))) - 0.6)), get(c2_12144, NM(77), SITE(10929))}; invoke(t16964, NM(886), SITE(10930), t16965, uint32_t(2)); }); })});
(void)({ const bool t16966 = true; set(a2_12140, NM(896), Value(t16966), SITE(10931)); t16966; });
co_return undefined;
}
Value w1101(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1101(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30094
Value w1120(const Call& c) { (void)c;     Value b_12204 = c[0]; 
return ({ const Value t17607 = TX(1132); set(b_12204, NM(914), t17607, SITE(11380)); t17607; });
}
// function 30745
Value w1204(const Call& c) { (void)c;   const Value p_12393 = c.fn->held_()[0];  Value a2_12394 = c[0]; Value i_12395 = c[1]; 
return ({ const Value t18880 = a2_12394; ({ const Value t18881[] = {p_12393, Value((3.6 + (num(i_12395) * 0.15))), made(SHAPE(171), {Value(1.0)})}; invoke(t18880, NM(890), SITE(12206), t18881, uint32_t(3)); }); });
}
// function 30748
Value w1206(const Call& c) { (void)c;     Value a2_12397 = c[0]; 
return ({ const Value t18884 = a2_12397; ({ const Value t18885[] = {Value((-1.0))}; invoke(t18884, NM(892), SITE(12208), t18885, uint32_t(1)); }); });
}
// function 31476
Value w1289(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12650 = c.fn->held_()[0];  Value a2_12652 = c[0]; Value i_12653 = c[1]; 
return ({ const Value t20532 = a2_12652; ({ const Value t20533[] = {Value(({ double t20534 = (num(get(S37_12650, NM(0), SITE(13265))) - 1.5); (t20534 + (num(i_12653) * 1.5)); })), get(S37_12650, NM(74), SITE(13266)), G.slow_932}; invoke(t20532, NM(886), SITE(13267), t20533, uint32_t(3)); }); });
}
// wall4 33539
Value f1408(Value x_13097, Value z_13098, Value R3_13070, Value L2_13046) { Globals& G = *now_; 
return ({ const Value t22548 = ({ const Value t22546 = ({ const Value t22545 = ({ const Value t22544 = R3_13070; !truthy(t22544) ? t22544 : Value(less(z_13098, Value(24.42), 1)); }); !truthy(t22545) ? t22545 : Value(less(x_13097, add(get(R3_13070, NM(100), SITE(14606)), Value(0.05)), 1)); }); !truthy(t22546) ? t22546 : Value(less(x_13097, Value((num(get(R3_13070, NM(169), SITE(14607))) - 0.05)), 0)); }); !truthy(t22548) ? t22548 : Value(less(({ const Value t22547[] = {Value((num(x_13097) - num(get(get(L2_13046, NM(897), SITE(14608)), NM(826), SITE(14609)))))}; call(G.abs6_955, undefined, t22547, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 35998
Value w1431(const Call& c) { (void)c;   const double W6_13273 = num(c.fn->held_()[0]); const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2];   
(void)({ const double t23017 = W6_13273; set(c2_13187, NM(135), Value(t23017), SITE(15060)); t23017; });
(void)({ const Value t23018 = c2_13187; ({ const Value t23019[] = {get(q2_13193, NM(169), SITE(15061))}; invoke(t23018, NM(136), SITE(15062), t23019, uint32_t(1)); }); });
return undefined;
}
// function 36081
Value w1436(const Call& c) { (void)c;   const Value C3_13196 = c.fn->held_()[0]; const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3];   
(void)({ const Value t23068 = get(C3_13196, NM(240), SITE(15123)); set(c2_13187, NM(131), t23068, SITE(15124)); t23068; });
(void)f1427((truthy(get(q2_13193, NM(313), SITE(15125))) ? 0.05 : 0.12), q2_13193, o_13192, c2_13187);
return undefined;
}
// opened 40896
Value f1515(Value st4_14042) { Globals& G = *now_; 
const Value t24591 = listOf(({ const Value t24589 = ({ const Value t24587 = st4_14042; ({ const Value t24588[] = {TX(1381)}; invoke(t24587, NM(45), SITE(16144), t24588, uint32_t(1)); }); }); ({ const Value t24590[] = {Value(function(w1516, "", 1, {}, 2))}; invoke(t24589, NM(41), SITE(16145), t24590, uint32_t(1)); }); })); Value holes2_14043 = element(t24591, 0.0); Value more7_14044 = tail(t24591, 1); const Value t24596 = listOf(({ const Value t24594 = ({ const Value t24592 = holes2_14043; ({ const Value t24593[] = {TX(1371)}; invoke(t24592, NM(45), SITE(16146), t24593, uint32_t(1)); }); }); ({ const Value t24595[] = {Value(function(w1517, "", 1, {}, 2))}; invoke(t24594, NM(41), SITE(16147), t24595, uint32_t(1)); }); })); Value head5_14045 = element(t24596, 0.0); Value L2_14046 = tail(t24596, 1); const Value t24601 = listOf(({ const Value t24599 = ({ const Value t24597 = head5_14045; ({ const Value t24598[] = {regex(TX(1372), "")}; invoke(t24597, NM(45), SITE(16148), t24598, uint32_t(1)); }); }); ({ const Value t24600[] = {global(NM(1012), SITE(16149))}; invoke(t24599, NM(41), SITE(16150), t24600, uint32_t(1)); }); })); Value n3_14047 = element(t24601, 0.0); Value t24602 = element(t24601, 1.0); if (t24602.undef()) t24602 = Value(0.0); Value turn4_14048 = t24602; Value p_14049 = construct(global(NM(342), SITE(16151)), nullptr, uint32_t(0)); Value q2_14050 = construct(global(NM(342), SITE(16152)), nullptr, uint32_t(0)); Value plate5_14051 = construct(global(NM(342), SITE(16153)), nullptr, uint32_t(0)); Value star3_14052 = Value(object());
for (Walk t24603(more7_14044); t24603.next();) { Value t_14055 = t24603.now();
{
const Value t24606 = listOf(({ const Value t24604 = t_14055; ({ const Value t24605[] = {regex(TX(1372), "")}; invoke(t24604, NM(45), SITE(16154), t24605, uint32_t(1)); }); })); Value k_14056 = element(t24606, 0.0); Value v_14057 = tail(t24606, 1);
(void)({ const Value t24611 = (equal(k_14056, TX(84)) ? ({ const Value t24607 = v_14057; ({ const Value t24608[] = {TX(183)}; invoke(t24607, NM(42), SITE(16155), t24608, uint32_t(1)); }); }) : ({ const Value t24609 = v_14057; ({ const Value t24610[] = {Value(function(w1518, "", 1, {}, 2))}; invoke(t24609, NM(41), SITE(16156), t24610, uint32_t(1)); }); })); put(star3_14052, k_14056, t24611); t24611; });
}
}
(void)({ const Value t24612 = plate5_14051; ({ const Value t24613[] = {Value(1.0), Value(0.0)}; invoke(t24612, NM(139), SITE(16157), t24613, uint32_t(2)); }); });
(void)({ const Value t24614 = plate5_14051; ({ const Value t24615[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t24614, NM(146), SITE(16158), t24615, uint32_t(5)); }); });
(void)({ const Value t24616 = plate5_14051; invoke(t24616, NM(137), SITE(16159), nullptr, uint32_t(0)); });
{ double i_14059 = 0.0;
for (; less(Value(i_14059), n3_14047, 0); (i_14059 = (i_14059 + 1.0))) {
{
double t_14060 = ({ double t24619 = (({ double t24618 = (-i_14059); (t24618 * G.TAU21_1091); }) / num(n3_14047)); (t24619 + ((num(turn4_14048) * G.TAU21_1091) / 360.0)); }); double c2_14061 = (std::cos(t_14060) / 100.0); double d_14062 = (std::sin(t_14060) / 100.0);
for (Walk t24620(listed({p_14049, plate5_14051})); t24620.next();) { Value o_14066 = t24620.now();
for (Walk t24621(L2_14046); t24621.next();) { Value l_14067 = t24621.now();
(void)({ Value t24622 = made(SHAPE(289), {Value(function(w1520, "moveTo", 2, {o_14066, Value(c2_14061), Value(d_14062)}, 2)), Value(function(w1521, "lineTo", 2, {o_14066, Value(c2_14061), Value(d_14062)}, 2)), Value(function(w1522, "bezierCurveTo", 6, {o_14066, Value(c2_14061), Value(d_14062)}, 2)), Value(function(w1523, "closePath", 0, {o_14066}, 2)), Value(function(w1524, "arc", 6, {o_14066, Value(t_14060), Value(c2_14061), Value(d_14062)}, 2))}); f1495(t24622, l_14067, Value(array()), undefined); });
}
}
(void)({ const Value t24623 = q2_14050; ({ Arr* t24624 = array(1); spread(t24624, f1519(Value(0.0), Value(15.0), c2_14061, d_14062)); const Value t24624r = invoke(t24623, NM(139), SITE(16160), t24624->a, uint32_t(t24624->n)); keep(t24624); t24624r; }); });
(void)({ const Value t24625 = q2_14050; ({ Arr* t24626 = array(1); spread(t24626, f1519(Value(0.0), Value(95.0), c2_14061, d_14062)); const Value t24626r = invoke(t24625, NM(138), SITE(16161), t24626->a, uint32_t(t24626->n)); keep(t24626); t24626r; }); });
}
} }
if (truthy(get(star3_14052, NM(1034), SITE(16162)))) {
{
Value P14_14084 = ({ const Value t24629 = ({ const Value t24627 = get(star3_14052, NM(1034), SITE(16163)); ({ const Value t24628[] = {regex(TX(1382), "g")}; invoke(t24627, NM(1014), SITE(16164), t24628, uint32_t(1)); }); }); ({ const Value t24630[] = {Value(function(w1525, "", 1, {}, 2))}; invoke(t24629, NM(41), SITE(16165), t24630, uint32_t(1)); }); }); Value M6_14085 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t24631 = construct(global(NM(342), SITE(16166)), nullptr, uint32_t(0)); set(star3_14052, NM(1035), t24631, SITE(16167)); t24631; });
(void)({ const Value t24632 = construct(global(NM(342), SITE(16168)), nullptr, uint32_t(0)); set(star3_14052, NM(1036), t24632, SITE(16169)); t24632; });
{ double i_14087 = 0.0;
for (; less(Value(i_14087), n3_14047, 0); (i_14087 = (i_14087 + 1.0))) {
for (Walk t24634(listed({Value((-1.0)), Value(1.0)})); t24634.next();) { Value g_14088 = t24634.now();
{
double t_14089 = ({ double t24636 = (({ double t24635 = (-i_14087); (t24635 * G.TAU21_1091); }) / num(n3_14047)); (t24636 + ((num(turn4_14048) * G.TAU21_1091) / 360.0)); }); double c2_14090 = (std::cos(t_14089) / 100.0); double d_14091 = (std::sin(t_14089) / 100.0); Value f3_14092 = Value(function(w1526, "f3", 1, {g_14088, Value(c2_14090), Value(d_14091)}, 2));
(void)({ const Value t24637 = P14_14084; ({ const Value t24638[] = {Value(function(w1527, "", 2, {star3_14052, f3_14092}, 2))}; invoke(t24637, NM(12), SITE(16170), t24638, uint32_t(1)); }); });
(void)({ const Value t24639 = get(star3_14052, NM(1035), SITE(16171)); invoke(t24639, NM(137), SITE(16172), nullptr, uint32_t(0)); });
(void)({ const Value t24641 = star3_14052; Value t24640 = get(t24641, NM(1037), SITE(16173)); if (!truthy(t24640)) { t24640 = construct(global(NM(342), SITE(16175)), nullptr, uint32_t(0)); set(t24641, NM(1037), t24640, SITE(16174)); } t24640; });
(void)({ const Value t24642 = get(star3_14052, NM(1037), SITE(16176)); ({ Arr* t24643 = array(1); spread(t24643, ({ const Value t24644[] = {element(P14_14084, 1.0)}; call(f3_14092, undefined, t24644, uint32_t(1)); })); const Value t24643r = invoke(t24642, NM(139), SITE(16177), t24643->a, uint32_t(t24643->n)); keep(t24643); t24643r; }); });
(void)({ const Value t24645 = get(star3_14052, NM(1037), SITE(16178)); ({ Arr* t24646 = array(1); spread(t24646, ({ const Value t24647[] = {element(P14_14084, 2.0)}; call(f3_14092, undefined, t24647, uint32_t(1)); })); const Value t24646r = invoke(t24645, NM(138), SITE(16179), t24646->a, uint32_t(t24646->n)); keep(t24646); t24646r; }); });
(void)({ const Value t24648 = get(star3_14052, NM(1037), SITE(16180)); ({ Arr* t24649 = array(1); spread(t24649, ({ const Value t24650[] = {element(P14_14084, 3.0)}; call(f3_14092, undefined, t24650, uint32_t(1)); })); const Value t24649r = invoke(t24648, NM(138), SITE(16181), t24649->a, uint32_t(t24649->n)); keep(t24649); t24649r; }); });
(void)({ const Value t24651 = get(star3_14052, NM(1037), SITE(16182)); ({ Arr* t24652 = array(1); spread(t24652, ({ const Value t24653[] = {element(P14_14084, 0.0)}; call(f3_14092, undefined, t24653, uint32_t(1)); })); const Value t24652r = invoke(t24651, NM(138), SITE(16183), t24652->a, uint32_t(t24652->n)); keep(t24652); t24652r; }); });
(void)({ const Value t24654 = get(star3_14052, NM(1036), SITE(16184)); ({ Arr* t24655 = array(1); spread(t24655, ({ const Value t24656[] = {element(M6_14085, 0.0)}; call(f3_14092, undefined, t24656, uint32_t(1)); })); const Value t24655r = invoke(t24654, NM(139), SITE(16185), t24655->a, uint32_t(t24655->n)); keep(t24655); t24655r; }); });
{ double k_14097 = 1.0;
for (; ({ double t24658 = k_14097; (t24658 < (num(lengthOf(M6_14085, SITE(16186))) - 1.0)); }); (k_14097 = (k_14097 + 1.0))) {
(void)({ const Value t24659 = get(star3_14052, NM(1036), SITE(16187)); ({ Arr* t24660 = array(2); spread(t24660, ({ const Value t24661[] = {element(M6_14085, k_14097)}; call(f3_14092, undefined, t24661, uint32_t(1)); })); spread(t24660, ({ const Value t24662[] = {listed({Value((num(({ Value t24663 = element(element(M6_14085, k_14097), 0.0); add(t24663, element(element(M6_14085, (k_14097 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t24664 = element(element(M6_14085, k_14097), 1.0); add(t24664, element(element(M6_14085, (k_14097 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_14092, undefined, t24662, uint32_t(1)); })); const Value t24660r = invoke(t24659, NM(322), SITE(16188), t24660->a, uint32_t(t24660->n)); keep(t24660); t24660r; }); });
} }
}
}
} }
}
}
return ({ const Value t24665 = global(NM(2), SITE(16189)); ({ const Value t24666[] = {listed({p_14049, q2_14050, Value(1.0), plate5_14051}), made(SHAPE(290), {star3_14052})}; invoke(t24665, NM(400), SITE(16190), t24666, uint32_t(2)); }); });
}
// pen7 41304
Value f1560(Value w_14324, Value al_14325, double u_14281, Value ctx_14255, Value base9_14283) { if (missing(al_14325)) al_14325 = Value(1.0); 
(void)({ const double t25251 = (num(w_14324) / u_14281); set(ctx_14255, NM(135), Value(t25251), SITE(16664)); t25251; });
(void)({ const double t25252 = (num(base9_14283) * num(al_14325)); set(ctx_14255, NM(151), Value(t25252), SITE(16665)); t25252; });
return undefined;
}
// hatOf 41341
Value f1569(Value P14_14272, Value tone3_14273, Value d_14262) { 
return (truthy(P14_14272) ? ({ const Value t25303[] = {({ const Value t25304 = get(d_14262, NM(115), SITE(16687)); truthy(t25304) ? t25304 : TX(1431); })}; call(tone3_14273, undefined, t25303, uint32_t(1)); }) : ({ const Value t25305 = get(d_14262, NM(115), SITE(16688)); truthy(t25305) ? t25305 : TX(1454); }));
}
// grad 41975
Value f1597(Value S37_14530, Value R3_14531, Value ctx_14255, Value tone3_14273) { 
Value g_14532 = ({ const Value t26136 = ctx_14255; ({ const Value t26137[] = {Value(0.0), R3_14531, Value(0.0), Value((-num(R3_14531)))}; invoke(t26136, NM(225), SITE(17335), t26137, uint32_t(4)); }); });
(void)({ const Value t26138 = S37_14530; ({ const Value t26139[] = {Value(function(w1598, "", 2, {g_14532, S37_14530, tone3_14273}, 2))}; invoke(t26138, NM(12), SITE(17336), t26139, uint32_t(1)); }); });
return g_14532;
}
// run9 43942
Value f1740(Value f3_15401, Value z0_15402, Value z1_15403, double a2_15404, double b_15405, Value c2_15250, Value Q_15262, Value PX_15251, Value X02_15264, Value dX_15266, Value PY_15252, Value P14_15267, Value M6_15263) { 
(void)({ const Value t27753 = c2_15250; invoke(t27753, NM(132), SITE(18372), nullptr, uint32_t(0)); });
Box* l_15406 = box(Value(array()));

{ double i_15413 = 0.0;
for (; less(Value(i_15413), M6_15263, 2); (i_15413 = (i_15413 + 1.0))) {
if (truthy(({ const Value t27755[] = {element(Q_15262, i_15413)}; call(f3_15401, undefined, t27755, uint32_t(1)); }))) {
(void)({ const Value t27756 = l_15406->v; ({ const Value t27757[] = {Value(i_15413)}; invoke(t27756, NM(5), SITE(18373), t27757, uint32_t(1)); }); });
} else {
(void)f1741(l_15406, z0_15402, Q_15262, c2_15250, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, a2_15404, z1_15403, b_15405);
}
} }
(void)f1741(l_15406, z0_15402, Q_15262, c2_15250, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, a2_15404, z1_15403, b_15405);
return undefined;
}
// q3 48755
Value f1842(Value p_16792, Value u_16793, double b_16790) { Globals& G = *now_; 
return ({ const Value t30197[] = {({ const Value t30198[] = {element(p_16792, 0.0), Value((num(element(u_16793, 0.0)) * 0.86)), Value(b_16790)}; call(G.mix_26, undefined, t30198, uint32_t(3)); }), ({ const Value t30199[] = {element(p_16792, 1.0), Value(((num(element(u_16793, 1.0)) * 0.7) + 0.004)), Value(b_16790)}; call(G.mix_26, undefined, t30199, uint32_t(3)); }), ({ const Value t30200[] = {element(p_16792, 2.0), Value(Jmin(num(element(u_16793, 2.0)), (-0.034))), Value(b_16790)}; call(G.mix_26, undefined, t30200, uint32_t(3)); })}; call(G.rgb2_1324, undefined, t30197, uint32_t(3)); });
}
// cone 49177
Value f1863(Value K_17018, Value x_17019, double y02_17020, double y12_17021, double w0_17022, double w1_17023, Value col_17024, double a2_17025) { 
if ((a2_17025 < 0.008)) {
return undefined;
}
const Value t30513 = K_17018; needObject(t30513); Value c2_17026 = get(t30513, NM(99), SITE(19710)); Value css11_17027 = get(t30513, NM(188), SITE(19711)); Value g_17028 = ({ const Value t30514 = c2_17026; ({ const Value t30515[] = {Value(0.0), Value(y02_17020), Value(0.0), Value(y12_17021)}; invoke(t30514, NM(225), SITE(19712), t30515, uint32_t(4)); }); });
double q2_17029 = ((a2_17025 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t30516 = g_17028; ({ const Value t30517[] = {Value(0.0), ({ const Value t30518[] = {col_17024, Value(((a2_17025 * 0.42) * q2_17029))}; call(css11_17027, undefined, t30518, uint32_t(2)); })}; invoke(t30516, NM(226), SITE(19713), t30517, uint32_t(2)); }); });
(void)({ const Value t30519 = g_17028; ({ const Value t30520[] = {Value(0.45), ({ const Value t30521[] = {col_17024, Value(((a2_17025 * 0.26) * q2_17029))}; call(css11_17027, undefined, t30521, uint32_t(2)); })}; invoke(t30519, NM(226), SITE(19714), t30520, uint32_t(2)); }); });
(void)({ const Value t30522 = g_17028; ({ const Value t30523[] = {Value(1.0), ({ const Value t30524[] = {col_17024, Value(((a2_17025 * 0.14) * q2_17029))}; call(css11_17027, undefined, t30524, uint32_t(2)); })}; invoke(t30522, NM(226), SITE(19715), t30523, uint32_t(2)); }); });
(void)({ const Value t30525 = g_17028; set(c2_17026, NM(49), t30525, SITE(19716)); t30525; });
double n3_17030 = ((a2_17025 > 0.04) ? 7.0 : 3.0);
{ double i_17031 = 1.0;
for (; (i_17031 <= n3_17030); (i_17031 = (i_17031 + 1.0))) {
{
double e_17032 = (i_17031 / n3_17030);
(void)({ const Value t30527 = c2_17026; invoke(t30527, NM(132), SITE(19717), nullptr, uint32_t(0)); });
(void)({ const Value t30528 = c2_17026; ({ const Value t30529[] = {Value((num(x_17019) - w0_17022)), Value(y02_17020)}; invoke(t30528, NM(139), SITE(19718), t30529, uint32_t(2)); }); });
(void)({ const Value t30530 = c2_17026; ({ const Value t30531[] = {add(x_17019, Value(w0_17022)), Value(y02_17020)}; invoke(t30530, NM(138), SITE(19719), t30531, uint32_t(2)); }); });
(void)({ const Value t30532 = c2_17026; ({ const Value t30533[] = {add(x_17019, Value((w1_17023 * e_17032))), Value(y12_17021)}; invoke(t30532, NM(138), SITE(19720), t30533, uint32_t(2)); }); });
(void)({ const Value t30534 = c2_17026; ({ const Value t30535[] = {Value((num(x_17019) - (w1_17023 * e_17032))), Value(y12_17021)}; invoke(t30534, NM(138), SITE(19721), t30535, uint32_t(2)); }); });
(void)({ const Value t30536 = c2_17026; invoke(t30536, NM(134), SITE(19722), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 50225
Value w1882(const Call& c) { Globals& G = *now_; (void)c;     Value d_17436 = c[0]; 
return Value((num(d_17436) - ({ double t32193 = G.TAU30_1375; (t32193 * Jround((num(d_17436) / G.TAU30_1375))); })));
}
// r 51071
Value f1926(double n3_17796, Value world_17095, Box* i_17780) { Globals& G = *now_; 
return ({ const Value t33131[] = {get(world_17095, NM(72), SITE(21435)), Value((940.0 + n3_17796)), i_17780->v}; call(G.hash_29, undefined, t33131, uint32_t(3)); });
}
// grow3 51161
Value f1933(Value i_17838, Value world_17095, Value n3_17821, Value slot_17823, Box* RG_17107, bool close3_17828, Value z_17822, Box* land_17111, Box* blocked_17235, Box* tunnels_17231, Box* stations_17232) { Globals& G = *now_; 
Value r_17839 = ({ const Value t33356[] = {get(world_17095, NM(72), SITE(21587)), add(Value(500.0), n3_17821), i_17838}; call(G.hash_29, undefined, t33356, uint32_t(3)); }); double X_17840 = (num(add(i_17838, Value((0.8 * num(({ const Value t33357[] = {get(world_17095, NM(72), SITE(21588)), add(Value(520.0), n3_17821), i_17838}; call(G.hash_29, undefined, t33357, uint32_t(3)); })))))) * num(slot_17823)); double grove_17841 = ({ double t33360 = (num(({ const Value t33358[] = {get(world_17095, NM(72), SITE(21589)), Value(540.0), Value(((X_17840 / 420.0) + (num(n3_17821) * 7.3)))}; call(G.noise_30, undefined, t33358, uint32_t(3)); })) * 0.5); (t33360 + (num(({ const Value t33359[] = {get(world_17095, NM(72), SITE(21590)), Value(541.0), Value(((X_17840 / 90.0) + (num(n3_17821) * 3.1)))}; call(G.noise_30, undefined, t33359, uint32_t(3)); })) * 0.3)); });
if (less(r_17839, Value(0.99), 1)) {
return null;
}
const Value t33363 = listOf(({ const Value t33361 = world_17095; ({ const Value t33362[] = {Value(X_17840)}; invoke(t33361, NM(373), SITE(21591), t33362, uint32_t(1)); }); })); Value ka_17842 = element(t33363, 0.0); Value kb_17843 = element(t33363, 1.0); Value t_17844 = element(t33363, 2.0); Value mixd_17845 = (truthy(({ const Value t33365 = get(element(RG_17107->v, ka_17842), NM(453), SITE(21592)); truthy(t33365) ? t33365 : get(element(RG_17107->v, kb_17843), NM(453), SITE(21593)); })) ? Value((num(({ const Value t33364[] = {t_17844, Value(0.35), Value(0.5)}; call(G.ease_28, undefined, t33364, uint32_t(3)); })) * 0.5)) : t_17844); Value kind3_17846 = (less(({ const Value t33366[] = {get(world_17095, NM(72), SITE(21594)), add(Value(560.0), n3_17821), i_17838}; call(G.hash_29, undefined, t33366, uint32_t(3)); }), mixd_17845, 0) ? kb_17843 : ka_17842);
Value p_17847 = ({ const Value t33367[] = {get(element(RG_17107->v, ka_17842), NM(859), SITE(21595)), get(element(RG_17107->v, kb_17843), NM(859), SITE(21596)), t_17844}; call(G.mix_26, undefined, t33367, uint32_t(3)); });
(void)(p_17847 = Value(({ Value t33372 = ({ const Value t33368[] = {({ Value t33369 = p_17847; add(t33369, Value((grove_17841 * (truthy(get(element(RG_17107->v, kind3_17846), NM(453), SITE(21597))) ? 0.25 : (less(p_17847, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp_25, undefined, t33368, uint32_t(1)); }); (num(t33372) * (close3_17828 ? (less(z_17822, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t33370 = get(element(RG_17107->v, kind3_17846), NM(861), SITE(21598)); truthy(t33370) ? t33370 : Value(0.0); }))))) : (truthy(({ const bool t33371 = less(z_17822, Value(200.0), 1); !t33371 ? Value(t33371) : get(element(RG_17107->v, kind3_17846), NM(1393), SITE(21599)); })) ? 0.55 : 1.0))); })));
if ((less(r_17839, p_17847, 1) || less(r_17839, Value(({ Value t33375 = p_17847; (num(t33375) * num(({ const Value t33373 = land_17111->v; ({ const Value t33374[] = {Value(X_17840), z_17822}; invoke(t33373, NM(425), SITE(21600), t33374, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t33378 = less(z_17822, add(f2137(Value(X_17840), world_17095), Value(3.0)), 0); t33378 ? Value(t33378) : ({ const Value t33376 = get(land_17111->v, NM(302), SITE(21601)); ({ const Value t33377[] = {Value(X_17840), z_17822}; invoke(t33376, NM(463), SITE(21602), t33377, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_17848 = Value(false);
Value H5_17849 = element(({ const Value t33379 = land_17111->v; ({ const Value t33380[] = {Value(X_17840), z_17822, add(Value(700.0), n3_17821)}; invoke(t33379, NM(338), SITE(21603), t33380, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t33399 = ({ const Value t33393 = ({ const Value t33390 = ({ const Value t33382 = ({ const Value t33381 = get(element(RG_17107->v, ka_17842), NM(434), SITE(21604)); truthy(t33381) ? t33381 : get(element(RG_17107->v, kb_17843), NM(434), SITE(21605)); }); !truthy(t33382) ? t33382 : Value(less(H5_17849, Value((truthy(get(element(RG_17107->v, kind3_17846), NM(1110), SITE(21606))) ? 0.8 : 4.0)), 0)); }); truthy(t33390) ? t33390 : ({ const Value t33389 = ({ Value t33384; t33384 = ({ const Value t33386 = ({ const Value t33385 = get(element(RG_17107->v, ka_17842), NM(394), SITE(21607)); truthy(t33385) ? t33385 : get(element(RG_17107->v, kb_17843), NM(394), SITE(21608)); }); if (t33386.none()) goto L33383; get(t33386, NM(395), SITE(21609)); }); L33383: t33384; }); !truthy(t33389) ? t33389 : Value(less(H5_17849, ({ Value t33388 = get(({ const Value t33387 = get(element(RG_17107->v, ka_17842), NM(394), SITE(21610)); truthy(t33387) ? t33387 : get(element(RG_17107->v, kb_17843), NM(394), SITE(21611)); }), NM(395), SITE(21612)); add(t33388, Value((truthy(get(element(RG_17107->v, kind3_17846), NM(1110), SITE(21613))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t33393) ? t33393 : ({ const Value t33392 = ({ const Value t33391 = get(element(RG_17107->v, kind3_17846), NM(149), SITE(21614)); !truthy(t33391) ? t33391 : Value(less(z_17822, element(get(element(RG_17107->v, kind3_17846), NM(149), SITE(21615)), 0.0), 3)); }); !truthy(t33392) ? t33392 : Value(less(z_17822, element(get(element(RG_17107->v, kind3_17846), NM(149), SITE(21616)), 1.0), 2)); }); }); truthy(t33399) ? t33399 : ({ const Value t33398 = ({ const Value t33396 = get(element(RG_17107->v, kind3_17846), NM(1394), SITE(21617)); !truthy(t33396) ? t33396 : Value(less(H5_17849, ({ Value t33395 = get(element(RG_17107->v, kind3_17846), NM(1394), SITE(21618)); add(t33395, Value((90.0 * num(({ const Value t33394[] = {get(world_17095, NM(72), SITE(21619)), Value(546.0), Value((X_17840 / 260.0))}; call(G.noise_30, undefined, t33394, uint32_t(3)); }))))); }), 1)); }); !truthy(t33398) ? t33398 : Value(!truthy((high4_17848 = ({ const Value t33397 = get(element(RG_17107->v, kind3_17846), NM(1395), SITE(21620)); !truthy(t33397) ? t33397 : Value(less(r_17839, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_17848) && !truthy(get(element(RG_17107->v, kind3_17846), NM(1394), SITE(21621)))) && less(H5_17849, Value(1850.0), 1)) && ({ Value t33402 = ({ const Value t33400[] = {get(world_17095, NM(72), SITE(21622)), Value(581.0), i_17838}; call(G.hash_29, undefined, t33400, uint32_t(3)); }); less(t33402, ({ const Value t33401[] = {H5_17849, Value(1800.0), Value(2150.0)}; call(G.ease_28, undefined, t33401, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t33403 = land_17111->v; ({ const Value t33404[] = {Value(X_17840), z_17822}; invoke(t33403, NM(270), SITE(21623), t33404, uint32_t(2)); }); }), Value(3.0), 1) && less(z_17822, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t33406 = less(z_17822, Value(62.0), 0); !t33406 ? Value(t33406) : ({ const Value t33405 = get(element(RG_17107->v, ka_17842), NM(66), SITE(21624)); truthy(t33405) ? t33405 : get(element(RG_17107->v, kb_17843), NM(66), SITE(21625)); }); }))) {
return null;
}
if (truthy(({ const bool t33410 = less(z_17822, Value(130.0), 0); !t33410 ? Value(t33410) : ({ const bool t33409 = f2145(Value(X_17840), tunnels_17231, stations_17232); t33409 ? Value(t33409) : lengthOf(({ const Value t33407 = world_17095; ({ const Value t33408[] = {Value((X_17840 - 6.0)), Value((X_17840 + 6.0)), TX(182)}; invoke(t33407, NM(83), SITE(21626), t33408, uint32_t(3)); }); }), SITE(21627)); }); }))) {
return null;
}
Value name3_17850 = (truthy(high4_17848) ? listed({TX(95), Value(0.6), Value(2.4)}) : ({ const Value t33411 = element(RG_17107->v, kind3_17846); ({ const Value t33412[] = {({ const Value t33413[] = {get(world_17095, NM(72), SITE(21628)), add(Value(585.0), n3_17821), i_17838}; call(G.hash_29, undefined, t33413, uint32_t(3)); }), (truthy(get(element(RG_17107->v, kind3_17846), NM(453), SITE(21630))) ? ({ const Value t33414[] = {get(world_17095, NM(72), SITE(21629)), Value(545.0), Value((X_17840 / 70000.0))}; call(G.noise_30, undefined, t33414, uint32_t(3)); }) : Value(0.0)), H5_17849}; invoke(t33411, NM(860), SITE(21631), t33412, uint32_t(3)); }); })); const Value t33415 = listOf(name3_17850); Value name_17851 = element(t33415, 0.0); Value lo_17852 = element(t33415, 1.0); Value hi__17853 = element(t33415, 2.0);
return made(SHAPE(372), {Value(X_17840), H5_17849, name_17851, Value(({ double t33418 = (num(({ const Value t33416[] = {lo_17852, hi__17853, ({ const Value t33417[] = {get(world_17095, NM(72), SITE(21632)), Value(595.0), i_17838}; call(G.hash_29, undefined, t33417, uint32_t(3)); })}; call(G.mix_26, undefined, t33416, uint32_t(3)); })) * (close3_17828 ? 0.72 : 1.0)); (t33418 * ((less(H5_17849, Value(1500.0), 1) && !equal(name_17851, TX(95))) ? 0.7 : 1.0)); })), ({ const Value t33419[] = {get(world_17095, NM(72), SITE(21633)), Value(590.0), i_17838}; call(G.hash_29, undefined, t33419, uint32_t(3)); }), Value(double(i32((num(({ const Value t33420[] = {get(world_17095, NM(72), SITE(21634)), Value(596.0), i_17838}; call(G.hash_29, undefined, t33420, uint32_t(3)); })) * 3.0)) | i32(0.0)))});
}
Value w1933(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; const Value n3_17821 = c.fn->held_()[1]; const Value slot_17823 = c.fn->held_()[2]; Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_17828 = truthy(c.fn->held_()[4]); const Value z_17822 = c.fn->held_()[5]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_17235 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1933(c[0], world_17095, n3_17821, slot_17823, RG_17107, close3_17828, z_17822, land_17111, blocked_17235, tunnels_17231, stations_17232)); }
// h5 51853
double f1974(double k2_18191, double gy_18173, Value M1_18174) { 
return (gy_18173 + ((num(element(M1_18174, 1.0)) - gy_18173) * k2_18191));
}
// little_ 52018
Value f1984(Value q2_18249, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* line8_17182, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Box* c2_17093, Box* SOFT7_17149, Box* herd_17291, Box* time_17108, Box* here3_17117, Box* dust2_17292, Box* veh_17331, Box* turn4_17110, Box* white2_17140, Box* blinkOn_17293, Box* folk3_17287, Box* looks_17286, Box* RG_17107, Box* v_17103, Box* s2_17116, Box* frost_17176, Box* LEAFS2_17171, Box* stroll2_17288, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* lives_17283, Box* animal_17289, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* WX_17147, Box* note2_17191, Box* rests_17097, Box* gone__17109, Box* snowy7_17175, Box* carX_17120, Box* mo_17100, Box* need3_17154, Box* facing_17133, Box* w_17098) { Globals& G = *now_; 
const Value t34490 = q2_18249; needObject(t34490); Value z_18250 = get(t34490, NM(74), SITE(22227)); Value r_18251 = get(t34490, NM(97), SITE(22228)); Value name_18252 = get(t34490, NM(18), SITE(22229)); double m3_18253 = (num(f3_17114->v) / num(add(z_18250, dz_17106->v))); Value X_18254 = get(q2_18249, NM(81), SITE(22230)); Value at11_18255 = Value(function(w1985, "at11", 1, {Value(reinterpret_cast<uint64_t>(PX_17125), 0), z_18250, Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2)); Value ink_18256 = ({ const Value t34491[] = {line8_17182->v, Value((0.66 * (1.0 - (f2112(z_18250, st4_17096, here3_17117) * 0.8))))}; call(G.css_1312, undefined, t34491, uint32_t(2)); }); Value fill_18257 = Value(function(w1986, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18250, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); const Value t34492 = listOf(f1985(X_18254, PX_17125, z_18250, PY_17126, world_17095, land_17111, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18258 = element(t34492, 0.0); Value y_18259 = element(t34492, 1.0);
(void)({ const Value t34493 = c2_17093->v; invoke(t34493, NM(54), SITE(22231), nullptr, uint32_t(0)); });
Value shade8_18260 = Value(function(w1987, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(m3_18253)}, 2)); Value put5_18261 = Value(function(w1988, "put5", 4, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(m3_18253), ink_18256, fill_18257, Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18250, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); Value field4_18262 = Value(function(w1989, "field4", 1, {z_18250, world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0)}, 2)); Value own9_18263 = ({ Value t34495; t34495 = ({ const Value t34496 = get(get(world_17095, NM(62), SITE(22232)), NM(1406), SITE(22233)); if (t34496.none()) goto L34494; element(t34496, name_18252); }); L34494: t34495; });
if (truthy(own9_18263)) {
(void)({ const Value t34497[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), q2_18249, made(SHAPE(376), {x_18258, y_18259, Value(m3_18253), X_18254, z_18250, r_18251, at11_18255, ink_18256, fill_18257, shade8_18260, put5_18261, field4_18262})}; call(own9_18263, undefined, t34497, uint32_t(3)); });
} else {
if (equal(name_18252, TX(1650))) {
{
double n3_18278 = double(i32((4.0 + (num(({ const Value t34498[] = {Value(1.0)}; call(r_18251, undefined, t34498, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_18279 = 0.0;
for (; (j_18279 < n3_18278); (j_18279 = (j_18279 + 1.0))) {
{
const Value t34502 = listOf(f1985(({ Value t34501 = add(X_18254, Value(((j_18279 - (n3_18278 / 2.0)) * 7.0))); add(t34501, Value((4.0 * num(({ const Value t34500[] = {Value(971.0), Value(j_18279), get(q2_18249, NM(78), SITE(22234))}; call(G.hash_29, undefined, t34500, uint32_t(3)); }))))); }), PX_17125, z_18250, PY_17126, world_17095, land_17111, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x12_18280 = element(t34502, 0.0); Value y12_18281 = element(t34502, 1.0);
bool side7_18282 = less(({ const Value t34503[] = {Value(972.0), Value(j_18279), get(q2_18249, NM(78), SITE(22235))}; call(G.hash_29, undefined, t34503, uint32_t(3)); }), Value(0.45), 0); Value straw_18283 = ({ Value t34504 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t34504, double(i32(j_18279) & i32(1.0))); });
(void)f1987(x12_18280, y12_18281, Value((side7_18282 ? 0.75 : 0.7)), L2_17146, SOFT7_17149, c2_17093, m3_18253);
(void)f1988((side7_18282 ? TX(1651) : TX(1652)), x12_18280, y12_18281, straw_18283, undefined, c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117);
}
} }
}
} else {
if (truthy(element(G.HERD_1425, name_18252))) {
(void)f2000(q2_18249, name_18252, undefined, L2_17146, c2_17093, WX_17147, here3_17117, time_17108, s2_17116, v_17103, land_17111, animal_17289, lampK_17156, glare_17161, PX_17125, PY_17126, f3_17114, dz_17106, note2_17191, box10_17094, right_17124, world_17095, tone3_17186, airy2_17184, line8_17182, carX_17120, yh_17122, H0_17119, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, sky2_17128, lamps3_17159, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
} else {
if (equal(name_18252, TX(1653))) {
{
double T5_18284 = 66.0; double u_18285 = Jmod(num(({ double t34506 = (num(time_17108->v) / T5_18284); add(Value(t34506), ({ const Value t34505[] = {Value(1.0)}; call(r_18251, undefined, t34505, uint32_t(1)); })); })), 2.0); double on13_18286 = ((u_18285 < 1.0) ? u_18285 : (2.0 - u_18285)); double dir_18287 = ((u_18285 < 1.0) ? 1.0 : (-1.0)); double X13_18288 = ((num(X_18254) - 90.0) + (180.0 * on13_18286));
if (less(get(here3_17117->v, NM(463), SITE(22236)), Value(0.3), 0)) {
(void)f2002(Value((X13_18288 - (dir_18287 * 2.5))), field4_18262, z_18250, Value(dir_18287), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_17114, dz_17106, time_17108, c2_17093, PX_17125, PY_17126, tone3_17186, L2_17146, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, ground4_17179, airy2_17184, st4_17096);
}
(void)f2067(made(SHAPE(377), {(less(({ const Value t34507[] = {Value(3.0)}; call(r_18251, undefined, t34507, uint32_t(1)); }), Value(0.5), 0) ? TX(1654) : TX(1653)), (less(({ const Value t34508[] = {Value(3.0)}; call(r_18251, undefined, t34508, uint32_t(1)); }), Value(0.5), 0) ? TX(1655) : TX(26)), Value(X13_18288), Value(dir_18287), Value(2.7), Value(5.0), (less(({ const Value t34509[] = {Value(2.0)}; call(r_18251, undefined, t34509, uint32_t(1)); }), Value(0.5), 0) ? TX(1656) : TX(1657)), Value((180.0 * on13_18286)), Value(1.0)}), z_18250, field4_18262, undefined, note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
}
} else {
if (equal(name_18252, TX(1649))) {
{
double u_18289 = Jmod(num(({ double t34511 = (num(time_17108->v) / 95.0); add(Value(t34511), ({ const Value t34510[] = {Value(1.0)}; call(r_18251, undefined, t34510, uint32_t(1)); })); })), 2.0); double dir_18290 = ((u_18289 < 1.0) ? 1.0 : (-1.0)); double X13_18291 = (num(add(X_18254, Value((((u_18289 < 1.0) ? u_18289 : (2.0 - u_18289)) * 640.0)))) - 320.0);
(void)f2002(Value((X13_18291 - (dir_18290 * 2.0))), field4_18262, z_18250, Value(dir_18290), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_17114, dz_17106, time_17108, c2_17093, PX_17125, PY_17126, tone3_17186, L2_17146, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, ground4_17179, airy2_17184, st4_17096);
(void)f2067(made(SHAPE(378), {TX(1267), Value(X13_18291), Value(dir_18290), Value(6.7), Value(5.2), TX(1658), Value((640.0 * ((u_18289 < 1.0) ? u_18289 : (2.0 - u_18289))))}), z_18250, field4_18262, undefined, note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
}
} else {
if (equal(name_18252, TX(948))) {
{
double u_18292 = Jmod(num(({ Value t34513 = add(TX(948), Value(double(i32((num(({ const Value t34512[] = {Value(1.0)}; call(r_18251, undefined, t34512, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2093(t34513, Value((1.2 + (0.35 * num(get(here3_17117->v, NM(285), SITE(22237)))))), gone__17109); })), 340.0); const Value t34514 = listOf(f1985(Value((num(add(X_18254, Value(170.0))) - u_18292)), PX_17125, z_18250, PY_17126, world_17095, land_17111, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x12_18293 = element(t34514, 0.0); Value y12_18294 = element(t34514, 1.0);
if (less(get(here3_17117->v, NM(463), SITE(22238)), Value(0.3), 0)) {
{
double hop2_18295 = (std::fabs(std::sin((u_18292 * 1.1))) * 0.45); double R3_18296 = (0.45 * m3_18253);
(void)f1987(x12_18293, y12_18294, Value((0.42 * (1.0 - (0.5 * hop2_18295)))), L2_17146, SOFT7_17149, c2_17093, m3_18253);
(void)({ const Value t34515 = c2_17093->v; ({ const Value t34516[] = {x12_18293, Value(((num(y12_18294) - (hop2_18295 * m3_18253)) - R3_18296))}; invoke(t34515, NM(153), SITE(22239), t34516, uint32_t(2)); }); });
(void)({ const Value t34517 = c2_17093->v; ({ const Value t34518[] = {Value(((-u_18292) / 0.45))}; invoke(t34517, NM(526), SITE(22240), t34518, uint32_t(1)); }); });
(void)({ Value t34520 = c2_17093->v; ({ const Value t34519 = f1986(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34520, NM(131), t34519, SITE(22241)); t34519; }); });
(void)({ const double t34521 = 0.8; set(c2_17093->v, NM(135), Value(t34521), SITE(22242)); t34521; });
(void)({ const Value t34522 = c2_17093->v; invoke(t34522, NM(132), SITE(22243), nullptr, uint32_t(0)); });
{ double j_18297 = 0.0;
for (; (j_18297 < 7.0); (j_18297 = (j_18297 + 1.0))) {
{
double a2_18298 = (j_18297 * 0.9);
(void)({ const Value t34524 = c2_17093->v; ({ const Value t34525[] = {Value((std::cos(a2_18298) * R3_18296)), Value((std::sin(a2_18298) * R3_18296))}; invoke(t34524, NM(139), SITE(22244), t34525, uint32_t(2)); }); });
(void)({ const Value t34526 = c2_17093->v; ({ const Value t34527[] = {Value(((std::sin(j_18297) * R3_18296) * 0.7)), Value(((std::cos((j_18297 * 2.0)) * R3_18296) * 0.7)), Value((std::cos((a2_18298 + 2.4)) * R3_18296)), Value((std::sin((a2_18298 + 2.4)) * R3_18296))}; invoke(t34526, NM(322), SITE(22245), t34527, uint32_t(4)); }); });
}
} }
(void)({ const Value t34528 = c2_17093->v; ({ const Value t34529[] = {Value(0.0), Value(0.0), Value((R3_18296 * 0.9)), Value(0.0), Value(G.TAU30_1375)}; invoke(t34528, NM(146), SITE(22246), t34529, uint32_t(5)); }); });
(void)({ const Value t34530 = c2_17093->v; invoke(t34530, NM(136), SITE(22247), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_18252, TX(1659))) {
{
(void)f1987(x_18258, y_18259, Value(3.0), L2_17146, SOFT7_17149, c2_17093, m3_18253);
(void)f1988(TX(1659), x_18258, y_18259, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117);
double a2_18299 = (std::sin(({ double t34532 = (num(time_17108->v) * 0.9); (t34532 + (num(({ const Value t34531[] = {Value(1.0)}; call(r_18251, undefined, t34531, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_18300 = std::sin(a2_18299); double K_18301 = std::cos(a2_18299);
(void)({ const Value t34533 = ink_18256; set(c2_17093->v, NM(131), t34533, SITE(22248)); t34533; });
(void)({ const double t34534 = Jmax(1.2, (0.28 * m3_18253)); set(c2_17093->v, NM(135), Value(t34534), SITE(22249)); t34534; });
(void)({ const Value t34535 = c2_17093->v; invoke(t34535, NM(132), SITE(22250), nullptr, uint32_t(0)); });
(void)({ const Value t34536 = c2_17093->v; ({ Arr* t34537 = array(1); spread(t34537, f1990((-1.9), 0.0, x_18258, K_18301, S37_18300, m3_18253, y_18259)); const Value t34537r = invoke(t34536, NM(139), SITE(22251), t34537->a, uint32_t(t34537->n)); keep(t34537); t34537r; }); });
(void)({ const Value t34538 = c2_17093->v; ({ Arr* t34539 = array(1); spread(t34539, f1990(2.3, 0.0, x_18258, K_18301, S37_18300, m3_18253, y_18259)); const Value t34539r = invoke(t34538, NM(138), SITE(22252), t34539->a, uint32_t(t34539->n)); keep(t34539); t34539r; }); });
(void)({ const Value t34540 = c2_17093->v; invoke(t34540, NM(136), SITE(22253), nullptr, uint32_t(0)); });
(void)({ const double t34541 = 1.0; set(c2_17093->v, NM(135), Value(t34541), SITE(22254)); t34541; });
(void)({ Value t34543 = c2_17093->v; ({ const Value t34542 = f1986(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34543, NM(49), t34542, SITE(22255)); t34542; }); });
(void)({ const Value t34544 = c2_17093->v; invoke(t34544, NM(132), SITE(22256), nullptr, uint32_t(0)); });
(void)({ const Value t34545 = c2_17093->v; ({ Arr* t34546 = array(1); spread(t34546, f1990(2.2, 0.8, x_18258, K_18301, S37_18300, m3_18253, y_18259)); const Value t34546r = invoke(t34545, NM(139), SITE(22257), t34546->a, uint32_t(t34546->n)); keep(t34546); t34546r; }); });
(void)({ const Value t34547 = c2_17093->v; ({ Arr* t34548 = array(2); spread(t34548, f1990(3.1, 0.0, x_18258, K_18301, S37_18300, m3_18253, y_18259)); spread(t34548, f1990(2.2, (-1.1), x_18258, K_18301, S37_18300, m3_18253, y_18259)); const Value t34548r = invoke(t34547, NM(322), SITE(22258), t34548->a, uint32_t(t34548->n)); keep(t34548); t34548r; }); });
(void)({ const Value t34549 = c2_17093->v; invoke(t34549, NM(137), SITE(22259), nullptr, uint32_t(0)); });
(void)({ const Value t34550 = c2_17093->v; invoke(t34550, NM(134), SITE(22260), nullptr, uint32_t(0)); });
(void)({ const Value t34551 = c2_17093->v; invoke(t34551, NM(136), SITE(22261), nullptr, uint32_t(0)); });
Value e_18303 = f1990(2.65, (-0.4), x_18258, K_18301, S37_18300, m3_18253, y_18259);
(void)({ const Value t34552 = c2_17093->v; invoke(t34552, NM(132), SITE(22262), nullptr, uint32_t(0)); });
(void)({ const Value t34553 = c2_17093->v; ({ const Value t34554[] = {add(x_18258, Value((2.65 * m3_18253))), element(e_18303, 1.0)}; invoke(t34553, NM(139), SITE(22263), t34554, uint32_t(2)); }); });
(void)({ const Value t34555 = c2_17093->v; ({ const Value t34556[] = {add(x_18258, Value((2.65 * m3_18253))), y_18259}; invoke(t34555, NM(138), SITE(22264), t34556, uint32_t(2)); }); });
Value b_18304 = f1990((-1.8), 0.0, x_18258, K_18301, S37_18300, m3_18253, y_18259);
(void)({ const Value t34557 = c2_17093->v; ({ const Value t34558[] = {element(b_18304, 0.0), element(b_18304, 1.0)}; invoke(t34557, NM(139), SITE(22265), t34558, uint32_t(2)); }); });
(void)({ const Value t34559 = c2_17093->v; ({ const Value t34560[] = {Value((num(x_18258) - (1.65 * m3_18253))), Value((num(y_18259) - (1.5 * m3_18253)))}; invoke(t34559, NM(138), SITE(22266), t34560, uint32_t(2)); }); });
(void)({ const Value t34561 = c2_17093->v; invoke(t34561, NM(136), SITE(22267), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18252, TX(1660))) {
{
(void)f1988(TX(1660), x_18258, y_18259, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117);
(void)({ const Value t34562 = ink_18256; set(c2_17093->v, NM(131), t34562, SITE(22268)); t34562; });
(void)({ const double t34563 = 0.8; set(c2_17093->v, NM(135), Value(t34563), SITE(22269)); t34563; });
(void)({ const Value t34564 = c2_17093->v; invoke(t34564, NM(132), SITE(22270), nullptr, uint32_t(0)); });
Value t_18307 = f2093(TX(1661), Value((num(({ const Value t34565[] = {get(here3_17117->v, NM(285), SITE(22271)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t34565, uint32_t(3)); })) * 0.35)), gone__17109);
{ double j_18308 = 0.0;
for (; (j_18308 < 9.0); (j_18308 = (j_18308 + 1.0))) {
{
Value a2_18309 = add(t_18307, Value((({ double t34567 = j_18308; (t34567 * G.TAU30_1375); }) / 9.0)));
(void)({ const Value t34568 = c2_17093->v; ({ const Value t34569[] = {x_18258, Value((num(y_18259) - (8.2 * m3_18253)))}; invoke(t34568, NM(139), SITE(22272), t34569, uint32_t(2)); }); });
(void)({ const Value t34570 = c2_17093->v; ({ const Value t34571[] = {add(x_18258, Value(((std::cos(num(a2_18309)) * 1.5) * m3_18253))), Value((num(y_18259) - ((8.2 + (std::sin(num(a2_18309)) * 1.7)) * m3_18253)))}; invoke(t34570, NM(138), SITE(22273), t34571, uint32_t(2)); }); });
}
} }
(void)({ const Value t34572 = c2_17093->v; ({ const Value t34573[] = {x_18258, Value((num(y_18259) - (8.2 * m3_18253)))}; invoke(t34572, NM(139), SITE(22274), t34573, uint32_t(2)); }); });
(void)({ const Value t34574 = c2_17093->v; ({ const Value t34575[] = {Value((num(x_18258) - (2.2 * m3_18253))), Value((num(y_18259) - (8.2 * m3_18253)))}; invoke(t34574, NM(138), SITE(22275), t34575, uint32_t(2)); }); });
(void)({ const Value t34576 = c2_17093->v; ({ const Value t34577[] = {Value((num(x_18258) - (2.2 * m3_18253))), Value((num(y_18259) - (8.7 * m3_18253)))}; invoke(t34576, NM(139), SITE(22276), t34577, uint32_t(2)); }); });
(void)({ const Value t34578 = c2_17093->v; ({ const Value t34579[] = {Value((num(x_18258) - (3.0 * m3_18253))), Value((num(y_18259) - (8.9 * m3_18253)))}; invoke(t34578, NM(138), SITE(22277), t34579, uint32_t(2)); }); });
(void)({ const Value t34580 = c2_17093->v; ({ const Value t34581[] = {Value((num(x_18258) - (3.0 * m3_18253))), Value((num(y_18259) - (7.5 * m3_18253)))}; invoke(t34580, NM(138), SITE(22278), t34581, uint32_t(2)); }); });
(void)({ const Value t34582 = c2_17093->v; ({ const Value t34583[] = {Value((num(x_18258) - (2.2 * m3_18253))), Value((num(y_18259) - (7.7 * m3_18253)))}; invoke(t34582, NM(138), SITE(22279), t34583, uint32_t(2)); }); });
(void)({ const Value t34584 = c2_17093->v; invoke(t34584, NM(137), SITE(22280), nullptr, uint32_t(0)); });
(void)({ const Value t34585 = c2_17093->v; invoke(t34585, NM(136), SITE(22281), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18252, TX(1662))) {
{
Value B12_18310 = ({ const Value t34586 = get(get(world_17095, NM(62), SITE(22282)), NM(1408), SITE(22283)); truthy(t34586) ? t34586 : Value(object()); }); Value l_18311 = ({ const Value t34588 = ({ const Value t34587 = element(B12_18310, get(here3_17117->v, NM(348), SITE(22284))); truthy(t34587) ? t34587 : element(B12_18310, TX(26)); }); truthy(t34588) ? t34588 : listed({TX(1663)}); }); Value t_18312 = element(l_18311, double(i32(({ Value t34590 = ({ const Value t34589[] = {get(world_17095, NM(72), SITE(22285)), get(q2_18249, NM(78), SITE(22286)), Value(5.0)}; call(G.spread_1429, undefined, t34589, uint32_t(3)); }); (num(t34590) * num(lengthOf(l_18311, SITE(22287)))); })) | i32(0.0)));
(void)f1988(TX(1662), x_18258, y_18259, ({ Value t34592 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t34592, double(i32((num(({ const Value t34591[] = {Value(2.0)}; call(r_18251, undefined, t34591, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117);
(void)({ Value t34595 = c2_17093->v; ({ const Value t34594 = ({ const Value t34593[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_18253)), ((8.4 * m3_18253) / (num(lengthOf(t_18312, SITE(22288))) * 0.56)))), Value(700.0)}; call(G.F_114, undefined, t34593, uint32_t(2)); }); set(t34595, NM(48), t34594, SITE(22289)); t34594; }); });
(void)({ const Value t34596 = TX(34); set(c2_17093->v, NM(52), t34596, SITE(22290)); t34596; });
(void)({ Value t34599 = c2_17093->v; ({ const Value t34598 = ({ const Value t34597[] = {G.WHITE8_1386, Value((0.5 + (0.4 * num(get(L2_17146->v, NM(223), SITE(22291))))))}; call(G.css_1312, undefined, t34597, uint32_t(2)); }); set(t34599, NM(49), t34598, SITE(22292)); t34598; }); });
(void)({ const Value t34600 = c2_17093->v; ({ const Value t34601[] = {t_18312, x_18258, Value((num(y_18259) - (3.45 * m3_18253)))}; invoke(t34600, NM(53), SITE(22293), t34601, uint32_t(3)); }); });
(void)({ const Value t34602 = TX(35); set(c2_17093->v, NM(52), t34602, SITE(22294)); t34602; });
}
} else {
if (equal(name_18252, TX(1664))) {
{
Value l_18313 = ({ const Value t34603 = get(get(get(world_17095, NM(62), SITE(22295)), NM(555), SITE(22296)), NM(1370), SITE(22297)); truthy(t34603) ? t34603 : G.PARK_1430; }); Value K_2_18314 = ({ Value t34606 = G.PARKED2_1431; element(t34606, double(i32(({ Value t34605 = ({ const Value t34604[] = {get(world_17095, NM(72), SITE(22298)), get(q2_18249, NM(78), SITE(22299)), Value(6.0)}; call(G.spread_1429, undefined, t34604, uint32_t(3)); }); (num(t34605) * num(lengthOf(G.PARKED2_1431, SITE(22300)))); })) | i32(0.0))); }); Value k2_18315 = (equal(l_18313, G.PARK_1430) ? K_2_18314 : element(element(l_18313, double(i32(({ Value t34608 = ({ const Value t34607[] = {get(world_17095, NM(72), SITE(22301)), get(q2_18249, NM(78), SITE(22302)), Value(6.0)}; call(G.spread_1429, undefined, t34607, uint32_t(3)); }); (num(t34608) * num(lengthOf(l_18313, SITE(22303)))); })) | i32(0.0))), 0.0)); Value len__18316 = get(f418(k2_18315, undefined), NM(11), SITE(22304)); Value P15_18317 = get(get(get(world_17095, NM(62), SITE(22305)), NM(555), SITE(22306)), NM(229), SITE(22307));
(void)({ Value t34625 = made(SHAPE(379), {k2_18315, X_18254, Value((less(({ const Value t34609[] = {Value(1.0)}; call(r_18251, undefined, t34609, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__18316, element(P15_18317, double(i32(({ Value t34611 = ({ const Value t34610[] = {Value(2.0)}; call(r_18251, undefined, t34610, uint32_t(1)); }); (num(t34611) * num(lengthOf(P15_18317, SITE(22308)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t34622 = less(({ const Value t34618[] = {Value(7.0)}; call(r_18251, undefined, t34618, uint32_t(1)); }), Value(0.3), 0); !t34622 ? Value(t34622) : ({ Value t34620; t34620 = ({ const Value t34621 = get(get(get(world_17095, NM(62), SITE(22318)), NM(555), SITE(22319)), NM(1409), SITE(22320)); if (t34621.none()) goto L34619; element(t34621, k2_18315); }); L34619: t34620; }); })) ? element(element(element(element(get(get(get(world_17095, NM(62), SITE(22309)), NM(555), SITE(22310)), NM(1409), SITE(22311)), k2_18315), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_17095, NM(62), SITE(22315)), NM(555), SITE(22316)), NM(1409), SITE(22317)))), TX(96)) && less(({ const Value t34617[] = {Value(7.0)}; call(r_18251, undefined, t34617, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t34613; t34613 = element(element(({ const Value t34616 = ({ const Value t34614 = get(get(world_17095, NM(62), SITE(22312)), NM(555), SITE(22313)); ({ const Value t34615[] = {k2_18315, made(SHAPE(380), {white2_17140->v})}; invoke(t34614, NM(1409), SITE(22314), t34615, uint32_t(2)); }); }); if (t34616.none()) goto L34612; element(t34616, 0.0); }), 0.0), 0.0); L34612: t34613; }) : null)), Value((({ Value t34624 = get(L2_17146->v, NM(321), SITE(22321)); less(t34624, Value((1.0 - (4.0 * num(({ const Value t34623[] = {Value(13.0)}; call(r_18251, undefined, t34623, uint32_t(1)); }))))), 0); }) && f2003(Value(1.1), time_17108))), Value(1.0)}); f2067(t34625, z_18250, get(world_17095, NM(338), SITE(22322)), undefined, note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193); });
double out__18318 = (1.0 - num(({ const Value t34626[] = {get(L2_17146->v, NM(321), SITE(22323)), ({ const Value t34627[] = {Value(12.0)}; call(r_18251, undefined, t34627, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34626, uint32_t(5)); })));
if ((less(({ const Value t34628[] = {Value(4.0)}; call(r_18251, undefined, t34628, uint32_t(1)); }), Value(0.6), 0) && (out__18318 > 0.0))) {
{
(void)({ const double t34629 = out__18318; set(c2_17093->v, NM(151), Value(t34629), SITE(22324)); t34629; });
Value pose3_18319 = ({ Value t34631 = listed({TX(46), TX(48), TX(607), TX(606)}); element(t34631, double(i32((num(({ const Value t34630[] = {Value(5.0)}; call(r_18251, undefined, t34630, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t34636 = ({ Value t34633 = add(add(X_18254, Value((num(len__18316) / 2.0))), Value(1.2)); add(t34633, ({ const Value t34632[] = {Value(6.0)}; call(r_18251, undefined, t34632, uint32_t(1)); })); }); f1993(t34636, z_18250, ({ Obj* t34634 = object(4); copyInto(t34634, f1991(get(q2_18249, NM(78), SITE(22325)), world_17095)); t34634->put(NM(84), (equal(pose3_18319, TX(46)) ? TX(46) : TX(48))); t34634->put(NM(10), ((equal(pose3_18319, TX(607)) || equal(pose3_18319, TX(606))) ? pose3_18319 : ({ 0.0; undefined; }))); t34634->put(NM(85), Value((less(({ const Value t34635[] = {Value(6.0)}; call(r_18251, undefined, t34635, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t34634}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
if (less(({ const Value t34637[] = {Value(8.0)}; call(r_18251, undefined, t34637, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t34640 = ((num(X_18254) - (num(len__18316) / 2.0)) - 1.6); f1993(Value(t34640), z_18250, ({ Obj* t34638 = object(3); copyInto(t34638, f1991(add(get(q2_18249, NM(78), SITE(22326)), Value(7.0)), world_17095)); t34638->put(NM(107), Value((less(({ const Value t34639[] = {Value(9.0)}; call(r_18251, undefined, t34639, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t34638->put(NM(85), Value(1.0)); Value{t34638}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
}
}
}
}
} else {
if (equal(name_18252, TX(297))) {
{
Value arid_18320 = get(element(RG_17107->v, get(here3_17117->v, NM(348), SITE(22327))), NM(453), SITE(22328)); Value fast_18321 = ({ const Value t34643 = ({ const Value t34642 = get(here3_17117->v, NM(443), SITE(22329)); !truthy(t34642) ? t34642 : Value(({ double t34641 = (num(v_17103->v) * 3.6); (t34641 > (num(get(here3_17117->v, NM(443), SITE(22330))) * 1.12)); })); }); !truthy(t34643) ? t34643 : Value((std::fabs((num(s2_17116->v) - num(X_18254))) < 130.0)); });
(void)({ Value t34646 = ({ Obj* t34644 = object(8); copyInto(t34644, ({ const Value t34645[] = {get(get(land_17111->v, NM(555), SITE(22331)), NM(798), SITE(22332))}; call(G.cop_622, undefined, t34645, uint32_t(1)); })); t34644->put(NM(81), X_18254); t34644->put(NM(85), Value(1.0)); t34644->put(NM(141), Value(0.0)); t34644->put(NM(11), Value(4.7)); t34644->put(NM(516), Value(0.0)); t34644->put(NM(547), fast_18321); t34644->put(NM(820), Value(1.0)); Value{t34644}; }); f2067(t34646, z_18250, get(world_17095, NM(338), SITE(22333)), undefined, note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193); });
if (truthy(fast_18321)) {
{
Value X__18324 = add(x_18258, Value((0.3 * m3_18253))); Value g_18325 = ({ const Value t34647 = c2_17093->v; ({ const Value t34648[] = {X__18324, Value((num(y_18259) - (1.5 * m3_18253))), Value(0.0), X__18324, Value((num(y_18259) - (1.5 * m3_18253))), Value((5.0 * m3_18253))}; invoke(t34647, NM(236), SITE(22334), t34648, uint32_t(6)); }); });
(void)({ const Value t34649 = g_18325; ({ const Value t34650[] = {Value(0.0), ({ const Value t34651[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css_1312, undefined, t34651, uint32_t(2)); })}; invoke(t34649, NM(226), SITE(22335), t34650, uint32_t(2)); }); });
(void)({ const Value t34652 = g_18325; ({ const Value t34653[] = {Value(1.0), ({ const Value t34654[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css_1312, undefined, t34654, uint32_t(2)); })}; invoke(t34652, NM(226), SITE(22336), t34653, uint32_t(2)); }); });
(void)({ const Value t34655 = g_18325; set(c2_17093->v, NM(49), t34655, SITE(22337)); t34655; });
(void)({ const Value t34656 = c2_17093->v; ({ const Value t34657[] = {Value((num(x_18258) - (5.0 * m3_18253))), Value((num(y_18259) - (7.0 * m3_18253))), Value((11.0 * m3_18253)), Value((8.0 * m3_18253))}; invoke(t34656, NM(235), SITE(22338), t34657, uint32_t(4)); }); });
}
}
Value n3_18322 = (truthy(arid_18320) ? TX(1665) : TX(77)); Value b_18323 = ({ Value t34659 = element(G.SHAPES2_1415, n3_18322); element(t34659, double(i32((num(({ const Value t34658[] = {Value(3.0)}; call(r_18251, undefined, t34658, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t34660 = c2_17093->v; invoke(t34660, NM(132), SITE(22339), nullptr, uint32_t(0)); });
(void)({ const Value t34661[] = {c2_17093->v, b_18323, Value((num(x_18258) - (2.6 * m3_18253))), add(y_18259, Value(1.5)), Value((2.3 * m3_18253)), Value(1.1)}; call(G.poly_1424, undefined, t34661, uint32_t(6)); });
(void)({ const Value t34662[] = {c2_17093->v, b_18323, Value((num(x_18258) - (0.9 * m3_18253))), add(y_18259, Value(1.5)), Value((1.2 * m3_18253)), Value(1.2)}; call(G.poly_1424, undefined, t34662, uint32_t(6)); });
(void)({ Value t34667 = c2_17093->v; ({ const Value t34666 = ({ const Value t34663[] = {f2110(({ const Value t34664 = L2_17146->v; ({ const Value t34665[] = {element(LEAFS2_17171->v, n3_18322)}; invoke(t34664, NM(229), SITE(22340), t34665, uint32_t(1)); }); }), Value(0.5), snowy7_17175, white2_17140)}; call(G.css_1312, undefined, t34663, uint32_t(1)); }); set(t34667, NM(49), t34666, SITE(22341)); t34666; }); });
(void)({ const Value t34668 = c2_17093->v; invoke(t34668, NM(134), SITE(22342), nullptr, uint32_t(0)); });
(void)({ Value t34671 = c2_17093->v; ({ const Value t34670 = ({ const Value t34669[] = {line8_17182->v, Value(0.4)}; call(G.css_1312, undefined, t34669, uint32_t(2)); }); set(t34671, NM(131), t34670, SITE(22343)); t34670; }); });
(void)({ const double t34672 = 0.8; set(c2_17093->v, NM(135), Value(t34672), SITE(22344)); t34672; });
(void)({ const Value t34673 = c2_17093->v; invoke(t34673, NM(136), SITE(22345), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18252, TX(1666))) {
{
double out__18326 = (1.0 - num(({ const Value t34674[] = {get(L2_17146->v, NM(321), SITE(22346)), ({ const Value t34675[] = {Value(12.0)}; call(r_18251, undefined, t34675, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34674, uint32_t(5)); })));
(void)({ const double t34676 = out__18326; set(c2_17093->v, NM(151), Value(t34676), SITE(22347)); t34676; });
if ((out__18326 > 0.0)) {
(void)({ Value t34683 = ({ Obj* t34677 = object(4); copyInto(t34677, f1991(get(q2_18249, NM(78), SITE(22348)), world_17095)); t34677->put(NM(10), ({ Value t34679 = listed({TX(60), TX(915), TX(602), ({ 0.0; undefined; })}); element(t34679, double(i32((num(({ const Value t34678[] = {Value(2.0)}; call(r_18251, undefined, t34678, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t34677->put(NM(115), Value((less(({ const Value t34680[] = {Value(5.0)}; call(r_18251, undefined, t34680, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t34677->put(NM(116), TX(905)); Value{t34677}; }); Value t34684 = (less(({ const Value t34681[] = {Value(3.0)}; call(r_18251, undefined, t34681, uint32_t(1)); }), Value(0.35), 0) ? TX(495) : null); f1995(q2_18249, Value(60.0), Value(1.3), t34683, t34684, (less(({ const Value t34682[] = {Value(4.0)}; call(r_18251, undefined, t34682, uint32_t(1)); }), Value(0.5), 0) ? f1991(add(get(q2_18249, NM(78), SITE(22349)), Value(3.0)), world_17095) : null), time_17108, folk3_17287, animal_17289, note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, lives_17283, herd_17291, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
}
}
} else {
{
(void)f1987(x_18258, y_18259, Value((equal(name_18252, TX(1668)) ? 2.0 : (equal(name_18252, TX(1667)) ? 2.3 : 0.8))), L2_17146, SOFT7_17149, c2_17093, m3_18253);
(void)f1988(name_18252, x_18258, y_18259, ({ const Value t34685 = element(made(SHAPE(381), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_18252); truthy(t34685) ? t34685 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117);
double out__18327 = (1.0 - num(({ const Value t34686[] = {get(L2_17146->v, NM(321), SITE(22350)), ({ const Value t34687[] = {Value(12.0)}; call(r_18251, undefined, t34687, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34686, uint32_t(5)); })));
if (((equal(name_18252, TX(1669)) && less(({ const Value t34688[] = {Value(1.0)}; call(r_18251, undefined, t34688, uint32_t(1)); }), Value(0.55), 0)) && (out__18327 > 0.0))) {
(void)({ const double t34689 = out__18327; set(c2_17093->v, NM(151), Value(t34689), SITE(22351)); t34689; });
(void)({ double t34691 = (num(X_18254) - 0.3); f1993(Value(t34691), z_18250, ({ Obj* t34690 = object(2); copyInto(t34690, f1991(get(q2_18249, NM(78), SITE(22352)), world_17095)); t34690->put(NM(84), TX(847)); Value{t34690}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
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
(void)({ const Value t34692 = c2_17093->v; invoke(t34692, NM(61), SITE(22353), nullptr, uint32_t(0)); });
return undefined;
}
// dust2 52236
Value f2002(Value X_18403, Value H5_18404, Value z_18405, Value dir_18406, Value n3_18407, Value long3_18408, Value tall_18409, Value a0_18410, Value fast_18411, Box* f3_17114, Box* dz_17106, Box* time_17108, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* tone3_17186, Box* L2_17146, Box* here3_17117, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* ground4_17179, Box* airy2_17184, Value st4_17096) { Globals& G = *now_; if (missing(fast_18411)) fast_18411 = Value(5.0); 
double m3_18412 = (num(f3_17114->v) / num(add(z_18405, dz_17106->v)));
{ double j_18413 = 0.0;
for (; less(Value(j_18413), n3_18407, 0); (j_18413 = (j_18413 + 1.0))) {
{
double go4_18414 = ({ double t34913 = ((num(time_17108->v) * num(fast_18411)) / num(long3_18408)); (t34913 + (j_18413 / num(n3_18407))); }); Value a2_18415 = ({ Value t34916 = ({ const Value t34914[] = {Value(go4_18414)}; call(G.frac__1436, undefined, t34914, uint32_t(1)); }); add(t34916, Value((((num(({ const Value t34915[] = {Value(j_18413), Value(78.0), Value(std::floor(go4_18414))}; call(G.hash_29, undefined, t34915, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_18407)))); });
if ((less(a2_18415, Value(0.0), 0) || less(a2_18415, Value(1.0), 1))) {
continue;
}
double X13_18416 = (num(X_18403) - ((num(dir_18406) * num(a2_18415)) * num(long3_18408)));
double r_18417 = (({ double t34918 = Jmin(0.9, (0.12 + (num(tall_18409) * 0.5))); (t34918 + ({ double t34917 = (num(tall_18409) * 0.7); (t34917 * Jpow(num(a2_18415), 0.7)); })); }) * m3_18412);
for (Walk t34919(listed({Value(0.0), Value(1.0), Value(2.0)})); t34919.next();) { Value e_18418 = t34919.now();
(void)({ Value t34930 = c2_17093->v; double t34931 = ({ Value t34920 = f2094(Value(X13_18416), z_18405, carX_17120, s2_17116, f3_17114, dz_17106); (num(t34920) - (((((num(dir_18406) * num(e_18418)) * num(long3_18408)) / num(n3_18407)) / 3.0) * m3_18412)); }); double t34932 = ({ double t34924 = f2095(({ const Value t34921[] = {Value(X13_18416)}; call(H5_18404, undefined, t34921, uint32_t(1)); }), z_18405, yh_17122, H0_17119, f3_17114, dz_17106); (t34924 - Jmax((r_18417 * 0.72), ((0.35 + ({ double t34923 = (num(a2_18415) * num(tall_18409)); (t34923 * (0.55 + (0.5 * num(({ const Value t34922[] = {Value(j_18413), e_18418, Value(77.0)}; call(G.hash_29, undefined, t34922, uint32_t(3)); }))))); })) * m3_18412))); }); double t34933 = (r_18417 * (1.0 - (0.14 * num(e_18418)))); Value t34934 = ({ const Value t34925[] = {f2114(z_18405, undefined, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), ({ const Value t34926[] = {get(L2_17146->v, NM(238), SITE(22497)), G.WARM7_1385, Value(0.15)}; call(G.mixc_1313, undefined, t34926, uint32_t(3)); }), Value(0.55)}; call(G.mixc_1313, undefined, t34925, uint32_t(3)); }); double t34935 = ({ double t34929 = ({ double t34928 = ({ double t34927 = (num(a0_18410) * 0.85); (t34927 * (1.0 - num(a2_18415))); }); (t34928 * Jmin(1.0, (num(a2_18415) * 14.0))); }); (t34929 * (1.0 - num(get(here3_17117->v, NM(463), SITE(22498))))); }); f52(t34930, Value(t34931), Value(t34932), t34933, t34934, Value(t34935), add(Value(j_18413), e_18418)); });
}
}
} }
return undefined;
}
Value w2002(const Call& c) { (void)c; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_17096 = c.fn->held_()[15]; return Value(f2002(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_17114, dz_17106, time_17108, c2_17093, PX_17125, PY_17126, tone3_17186, L2_17146, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, ground4_17179, airy2_17184, st4_17096)); }
// w2 52666
double f2032(Value X_18568, Value q2_18563) { Globals& G = *now_; 
return ({ Value t35334 = get(G.BAY_786, NM(263), SITE(22727)); (num(t35334) * ({ Value t35333 = ({ const Value t35329[] = {X_18568, get(q2_18563, NM(100), SITE(22728)), ({ Value t35330 = get(q2_18563, NM(100), SITE(22729)); add(t35330, get(G.BAY_786, NM(304), SITE(22730))); })}; call(G.ease_28, undefined, t35329, uint32_t(3)); }); Jmin(num(t35333), (1.0 - num(({ const Value t35331[] = {X_18568, Value(({ Value t35332 = get(q2_18563, NM(169), SITE(22731)); (num(t35332) - num(get(G.BAY_786, NM(304), SITE(22732)))); })), get(q2_18563, NM(169), SITE(22733))}; call(G.ease_28, undefined, t35331, uint32_t(3)); })))); })); });
}
// skip 53308
bool f2087(double X_18929, double z2_18930, Value world_17095, Value V3_17225, Box* X02_17221, double dX_17220, double M6_17223, Value bridges_17230, Box* tunnels_17231, bool town2_18912, Box* near11_17229, Box* stop2_17233) { Globals& G = *now_; if (missing(z2_18930)) z2_18930 = 0.0; 
if (truthy(({ const Value t36658 = ({ const bool t36655 = (z2_18930 > (num(f2144(X_18929, stop2_17233)) - 0.5)); t36655 ? Value(t36655) : ({ Value t36651; t36651 = ({ const Value t36652 = get(world_17095, NM(62), SITE(23493)); const Value t36653 = get(t36652, NM(853), SITE(23494)); if (t36653.none()) goto L36650; ({ const Value t36654[] = {world_17095, Value(X_18929)}; call(t36653, t36652, t36654, uint32_t(2)); }); }); L36650: t36651; }); }); truthy(t36658) ? t36658 : ({ const Value t36657 = get(get(world_17095, NM(62), SITE(23495)), NM(98), SITE(23496)); !truthy(t36657) ? t36657 : Value(less(element(V3_17225, ({ const Value t36656[] = {Value(Jround(((X_18929 - num(X02_17221->v)) / dX_17220))), Value(0.0), Value(M6_17223)}; call(G.clamp_25, undefined, t36656, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t36659(bridges_17230); t36659.next();) { Value b2_18931 = t36659.now();
if (((X_18929 > (num(get(b2_18931, NM(81), SITE(23497))) - 1.0)) && less(Value(X_18929), add(get(b2_18931, NM(82), SITE(23498)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t36660(tunnels_17231->v); t36660.next();) { Value t_18932 = t36660.now();
if (((X_18929 > (num(get(t_18932, NM(81), SITE(23499))) - 8.0)) && less(Value(X_18929), add(get(t_18932, NM(82), SITE(23500)), Value(8.0)), 0))) {
return true;
}
}
if (town2_18912) {
{
for (Walk t36661(near11_17229->v); t36661.next();) { Value i_18933 = t36661.now();
if ((equal(get(i_18933, NM(9), SITE(23501)), TX(182)) && (std::fabs((X_18929 - num(get(i_18933, NM(81), SITE(23502))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// toSun 49876
Value f2097(Value x_19074, Box* sunX_17131, Box* w_17098) { Globals& G = *now_; 
return ({ const Value t36684[] = {Value(({ double t36685 = (num(sunX_17131->v) - num(x_19074)); (t36685 / (num(w_17098->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t36684, uint32_t(3)); });
}
// function 52384
Value w2176(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value A3_17226 = c.fn->held_()[3]; Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17095 = c.fn->held_()[5]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17224 = c.fn->held_()[8]; const Value V3_17225 = c.fn->held_()[9]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_19372 = c[0]; Value k2_19373 = c[1]; 
return ({ const Value t37043 = c2_17093->v; const Value t37044 = element(t37043, (truthy(k2_19373) ? TX(87) : TX(88))); ({ Arr* t37045 = array(1); spread(t37045, f2174(i_19372, X02_17221, dX_17220, A3_17226, seaNow_17211, world_17095, PX_17125, PY_17126, P14_17224, V3_17225, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t37045r = call(t37044, t37043, t37045->a, uint32_t(t37045->n)); keep(t37045); t37045r; }); });
}
// flood2 53551
Value f2195(Value X_19476, Value z_19477, Value dir_19478, double E2_19479, Value reach5_19480, Value hi_19481, double gap3_19482, Box* dz_17106, Box* f3_17114, Box* PX_17125, Box* PY_17126, Value world_17095, Box* right_17124, Value box10_17094, Value pools4_17341, Box* c2_17093, Box* yh_17122, Box* white2_17140, Box* L2_17146, Box* carX_17120, Box* RG_17107, Box* here3_17117, Value edge5_17298, Value A3_17226, Value back4_17299, Value N__17227, Box* bot_17123, Box* s2_17116, Box* H0_17119, Box* ra_17141, Box* rt_17143, Box* rb_17142, double M6_17223, Box* X02_17221, double dX_17220, Value P14_17224) { Globals& G = *now_; if (missing(hi_19481)) hi_19481 = Value(0.0); if (missing(gap3_19482)) gap3_19482 = 0.55; 
Value Z5_19483 = add(z_19477, dz_17106->v); double m3_19484 = (num(f3_17114->v) / num(Z5_19483)); Value x_19485 = f2094(X_19476, z_19477, carX_17120, s2_17116, f3_17114, dz_17106); double y_19486 = f2095(({ const Value t37098 = world_17095; ({ const Value t37099[] = {X_19476}; invoke(t37098, NM(338), SITE(23758), t37099, uint32_t(1)); }); }), z_19477, yh_17122, H0_17119, f3_17114, dz_17106);
if (((E2_19479 < 0.02) || (less(dir_19478, Value(0.0), 1) ? (less(x_19485, right_17124->v, 1) || less(x_19485, Value(({ Value t37100 = get(box10_17094, NM(0), SITE(23759)); (num(t37100) - ((num(reach5_19480) * m3_19484) * 1.2)); })), 0)) : (less(x_19485, get(box10_17094, NM(0), SITE(23760)), 0) || less(x_19485, add(right_17124->v, Value(((num(reach5_19480) * m3_19484) * 1.2))), 1))))) {
return undefined;
}
Value mid6_19487 = add(X_19476, Value(((num(dir_19478) * num(reach5_19480)) * 0.3))); Value had_19488 = ({ const Value t37101 = pools4_17341; ({ const Value t37102[] = {Value(function(w2196, "", 2, {mid6_19487, reach5_19480}, 2)), Value(0.0)}; invoke(t37101, NM(473), SITE(23761), t37102, uint32_t(2)); }); });
(void)({ const Value t37103 = pools4_17341; ({ const Value t37104[] = {listed({mid6_19487, reach5_19480, Value(E2_19479)})}; invoke(t37103, NM(5), SITE(23762), t37104, uint32_t(1)); }); });
Value dodge_19489 = call(G.dodges_1439, undefined, nullptr, uint32_t(0)); double top2_19490 = 5.0; double steps3_19491 = (truthy(({ const Value t37105 = dodge_19489; !truthy(t37105) ? t37105 : Value(!equal(get(c2_17093->v, NM(278), SITE(23763)), Value(true))); })) ? 0.0 : 3.0); Value near__19492 = f2138(X_19476, world_17095); Value T5_19493 = ({ const Value t37106[] = {made(SHAPE(393), {Z5_19483, Value(Jmax(0.8, ((y_19486 - num(yh_17122->v)) / m3_19484))), f3_17114->v, dir_19478, hi_19481, reach5_19480, Value(gap3_19482), listed({Value((num((less(near__19492, Value(90.0), 0) ? near__19492 : Value((num(z_19477) - 2.0)))) - num(z_19477))), Value((num(f2137(X_19476, world_17095)) - num(z_19477)))}), Value(((less(f2099(TX(1589), RG_17107, ra_17141, rt_17143, rb_17142), Value(0.4), 1) || less(white2_17140->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_19491), get(L2_17146->v, NM(581), SITE(23764)), Value(top2_19490)})}; call(G.patch_5287, undefined, t37106, uint32_t(1)); });
if (!truthy(T5_19493)) {
return undefined;
}
Value k2_19494 = ({ const Value t37107[] = {Value(((E2_19479 / num(add(Value(1.0), had_19488))) / top2_19490))}; call(G.clamp_25, undefined, t37107, uint32_t(1)); }); double up6_19495 = (({ double t37112 = f2095(({ const Value t37108 = world_17095; ({ const Value t37109[] = {add(X_19476, Value((num(dir_19478) * 25.0)))}; invoke(t37108, NM(338), SITE(23765), t37109, uint32_t(1)); }); }), z_19477, yh_17122, H0_17119, f3_17114, dz_17106); (t37112 - f2095(({ const Value t37110 = world_17095; ({ const Value t37111[] = {X_19476}; invoke(t37110, NM(338), SITE(23766), t37111, uint32_t(1)); }); }), z_19477, yh_17122, H0_17119, f3_17114, dz_17106)); }) / (25.0 * m3_19484)); double lean5_19496 = ({ double t37113 = (num(x_19485) - num(carX_17120->v)); (t37113 / Jmax(1.0, (y_19486 - num(yh_17122->v)))); });

(void)({ const Value t37114 = c2_17093->v; invoke(t37114, NM(54), SITE(23767), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_17107->v, get(here3_17117->v, NM(348), SITE(23768))), NM(98), SITE(23769)))) {
{
(void)({ const Value t37115 = c2_17093->v; invoke(t37115, NM(132), SITE(23770), nullptr, uint32_t(0)); });
(void)f2171(A3_17226, undefined, M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)f2172(N__17227, undefined, M6_17223, c2_17093, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)({ const Value t37116 = c2_17093->v; invoke(t37116, NM(254), SITE(23771), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_17093->v, NM(278), SITE(23772)), Value(true))) {
{
(void)({ const Value t37117 = TX(1720); set(c2_17093->v, NM(273), t37117, SITE(23773)); t37117; });
(void)({ Value t37119 = c2_17093->v; ({ const double t37118 = ((Jpow((1.0 + (num(k2_19494) * top2_19490)), (1.0 / steps3_19491)) - 1.0) / (Jpow((1.0 + top2_19490), (1.0 / steps3_19491)) - 1.0)); set(t37119, NM(151), Value(t37118), SITE(23774)); t37118; }); });
(void)f2197(c2_17093->v, dir_19478, up6_19495, lean5_19496, x_19485, y_19486);
{ double i_19514 = 0.0;
for (; (i_19514 < steps3_19491); (i_19514 = (i_19514 + 1.0))) {
(void)({ const Value t37121 = c2_17093->v; ({ const Value t37122[] = {get(T5_19493, NM(596), SITE(23775)), get(T5_19493, NM(297), SITE(23776)), get(T5_19493, NM(598), SITE(23777)), Value(({ Value t37123 = get(T5_19493, NM(597), SITE(23778)); (num(t37123) - num(get(T5_19493, NM(297), SITE(23779)))); })), Value(({ Value t37124 = get(T5_19493, NM(599), SITE(23780)); (num(t37124) - num(get(T5_19493, NM(598), SITE(23781)))); }))}; invoke(t37121, NM(152), SITE(23782), t37122, uint32_t(5)); }); });
} }
(void)({ const Value t37125 = c2_17093->v; invoke(t37125, NM(61), SITE(23783), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_19489)) {
{
(void)({ const Value t37126 = TX(1721); set(c2_17093->v, NM(273), t37126, SITE(23784)); t37126; });
(void)({ const Value t37127 = k2_19494; set(c2_17093->v, NM(151), t37127, SITE(23785)); t37127; });
(void)f2197(c2_17093->v, dir_19478, up6_19495, lean5_19496, x_19485, y_19486);
(void)({ const Value t37128 = c2_17093->v; ({ const Value t37129[] = {get(T5_19493, NM(596), SITE(23786)), get(T5_19493, NM(297), SITE(23787)), get(T5_19493, NM(598), SITE(23788)), Value(({ Value t37130 = get(T5_19493, NM(597), SITE(23789)); (num(t37130) - num(get(T5_19493, NM(297), SITE(23790)))); })), Value(({ Value t37131 = get(T5_19493, NM(599), SITE(23791)); (num(t37131) - num(get(T5_19493, NM(598), SITE(23792)))); }))}; invoke(t37128, NM(152), SITE(23793), t37129, uint32_t(5)); }); });
(void)({ const Value t37132 = c2_17093->v; invoke(t37132, NM(61), SITE(23794), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_17093->v, NM(1461), SITE(23795))) || !truthy(get(c2_17093->v, NM(1291), SITE(23796))))) {
{
(void)({ const Value t37133 = c2_17093->v; invoke(t37133, NM(61), SITE(23797), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M__19498 = ({ const Value t37134 = c2_17093->v; invoke(t37134, NM(1291), SITE(23798), nullptr, uint32_t(0)); }); Value xs_19499 = ({ const Value t37135 = listed({get(T5_19493, NM(297), SITE(23799)), get(T5_19493, NM(597), SITE(23800))}); ({ const Value t37136[] = {Value(function(w2198, "", 1, {T5_19493, x_19485, dir_19478, Value(lean5_19496)}, 2))}; invoke(t37135, NM(447), SITE(23801), t37136, uint32_t(1)); }); }); Value ys_19500 = ({ const Value t37137 = listed({get(T5_19493, NM(297), SITE(23802)), get(T5_19493, NM(597), SITE(23803))}); ({ const Value t37138[] = {Value(function(w2200, "", 1, {T5_19493, Value(y_19486), Value(up6_19495)}, 2))}; invoke(t37137, NM(447), SITE(23804), t37138, uint32_t(1)); }); }); double x02_19501 = std::floor(num(({ double t37143 = ({ Value t37142 = get(M__19498, NM(100), SITE(23805)); (num(t37142) * ({ Value t37141 = get(box10_17094, NM(0), SITE(23806)); Jmax(num(t37141), num(({ const Value t37139 = global(NM(39), SITE(23807)); ({ Arr* t37140 = array(1); spread(t37140, xs_19499); const Value t37140r = invoke(t37139, NM(251), SITE(23808), t37140->a, uint32_t(t37140->n)); keep(t37140); t37140r; }); }))); })); }); add(Value(t37143), get(M__19498, NM(586), SITE(23809))); }))); double x2_19502 = std::ceil(num(({ double t37147 = ({ Value t37146 = get(M__19498, NM(100), SITE(23810)); (num(t37146) * Jmin(num(right_17124->v), num(({ const Value t37144 = global(NM(39), SITE(23811)); ({ Arr* t37145 = array(1); spread(t37145, xs_19499); const Value t37145r = invoke(t37144, NM(252), SITE(23812), t37145->a, uint32_t(t37145->n)); keep(t37145); t37145r; }); })))); }); add(Value(t37147), get(M__19498, NM(586), SITE(23813))); }))); double y02_19503 = std::floor(num(({ double t37152 = ({ Value t37151 = get(M__19498, NM(755), SITE(23814)); (num(t37151) * ({ Value t37150 = get(box10_17094, NM(33), SITE(23815)); Jmax(num(t37150), num(({ const Value t37148 = global(NM(39), SITE(23816)); ({ Arr* t37149 = array(1); spread(t37149, ys_19500); const Value t37149r = invoke(t37148, NM(251), SITE(23817), t37149->a, uint32_t(t37149->n)); keep(t37149); t37149r; }); }))); })); }); add(Value(t37152), get(M__19498, NM(154), SITE(23818))); }))); double y2_19504 = std::ceil(num(({ double t37156 = ({ Value t37155 = get(M__19498, NM(755), SITE(23819)); (num(t37155) * Jmin(num(bot_17123->v), num(({ const Value t37153 = global(NM(39), SITE(23820)); ({ Arr* t37154 = array(1); spread(t37154, ys_19500); const Value t37154r = invoke(t37153, NM(252), SITE(23821), t37154->a, uint32_t(t37154->n)); keep(t37154); t37154r; }); })))); }); add(Value(t37156), get(M__19498, NM(154), SITE(23822))); }))); double w0_19505 = (x2_19502 - x02_19501); double h0_19506 = (y2_19504 - y02_19503);
if (((w0_19505 < 2.0) || (h0_19506 < 2.0))) {
{
(void)({ const Value t37157 = c2_17093->v; invoke(t37157, NM(61), SITE(23823), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t37158 = G.pool__1437; if (t37158.none()) { t37158 = ({ const Value t37159 = global(NM(30), SITE(23824)); ({ const Value t37160[] = {TX(303)}; invoke(t37159, NM(591), SITE(23825), t37160, uint32_t(1)); }); }); G.pool__1437 = t37158; } t37158; });
if ((less(get(G.pool__1437, NM(51), SITE(23826)), Value(w0_19505), 0) || less(get(G.pool__1437, NM(338), SITE(23827)), Value(h0_19506), 0))) {
{
(void)({ Value t37162 = G.pool__1437; ({ const double t37161 = Jmax(num(get(G.pool__1437, NM(51), SITE(23828))), w0_19505); set(t37162, NM(51), Value(t37161), SITE(23829)); t37161; }); });
(void)({ Value t37164 = G.pool__1437; ({ const double t37163 = Jmax(num(get(G.pool__1437, NM(338), SITE(23830))), h0_19506); set(t37164, NM(338), Value(t37163), SITE(23831)); t37163; }); });
}
}
Value p_19507 = ({ const Value t37165 = G.pool__1437; ({ const Value t37166[] = {TX(304)}; invoke(t37165, NM(592), SITE(23832), t37166, uint32_t(1)); }); });
(void)({ const Value t37167 = c2_17093->v; ({ const Value t37168[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t37167, NM(1008), SITE(23833), t37168, uint32_t(6)); }); });
(void)({ const Value t37169 = TX(283); set(c2_17093->v, NM(273), t37169, SITE(23834)); t37169; });
double part__19508 = ((Jpow((1.0 + (num(k2_19494) * top2_19490)), (1.0 / steps3_19491)) - 1.0) / (Jpow((1.0 + top2_19490), (1.0 / steps3_19491)) - 1.0));
{ double i_19519 = 0.0;
for (; (i_19519 < steps3_19491); (i_19519 = (i_19519 + 1.0))) {
{
(void)({ const Value t37171 = p_19507; ({ const Value t37172[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t37171, NM(1008), SITE(23835), t37172, uint32_t(6)); }); });
(void)({ const Value t37173 = TX(98); set(p_19507, NM(273), t37173, SITE(23836)); t37173; });
(void)({ const Value t37174 = p_19507; ({ const Value t37175[] = {get(c2_17093->v, NM(1461), SITE(23837)), Value(x02_19501), Value(y02_19503), Value(w0_19505), Value(h0_19506), Value(0.0), Value(0.0), Value(w0_19505), Value(h0_19506)}; invoke(t37174, NM(152), SITE(23838), t37175, uint32_t(9)); }); });
(void)({ const Value t37176 = TX(1722); set(p_19507, NM(273), t37176, SITE(23839)); t37176; });
(void)({ const Value t37177 = p_19507; ({ const Value t37178[] = {get(M__19498, NM(100), SITE(23840)), get(M__19498, NM(169), SITE(23841)), get(M__19498, NM(99), SITE(23842)), get(M__19498, NM(755), SITE(23843)), Value((num(get(M__19498, NM(586), SITE(23844))) - x02_19501)), Value((num(get(M__19498, NM(154), SITE(23845))) - y02_19503))}; invoke(t37177, NM(1008), SITE(23846), t37178, uint32_t(6)); }); });
(void)f2197(p_19507, dir_19478, up6_19495, lean5_19496, x_19485, y_19486);
(void)({ const Value t37179 = p_19507; ({ const Value t37180[] = {get(T5_19493, NM(596), SITE(23847)), get(T5_19493, NM(297), SITE(23848)), get(T5_19493, NM(598), SITE(23849)), Value(({ Value t37181 = get(T5_19493, NM(597), SITE(23850)); (num(t37181) - num(get(T5_19493, NM(297), SITE(23851)))); })), Value(({ Value t37182 = get(T5_19493, NM(599), SITE(23852)); (num(t37182) - num(get(T5_19493, NM(598), SITE(23853)))); }))}; invoke(t37179, NM(152), SITE(23854), t37180, uint32_t(5)); }); });
(void)({ const Value t37183 = TX(1723); set(p_19507, NM(273), t37183, SITE(23855)); t37183; });
(void)({ const Value t37184 = TX(1341); set(p_19507, NM(49), t37184, SITE(23856)); t37184; });
(void)({ const Value t37185 = p_19507; ({ const Value t37186[] = {add(get(T5_19493, NM(297), SITE(23857)), Value(2.0)), add(get(T5_19493, NM(598), SITE(23858)), Value(2.0)), Value((({ Value t37187 = get(T5_19493, NM(597), SITE(23859)); (num(t37187) - num(get(T5_19493, NM(297), SITE(23860)))); }) - 4.0)), Value((({ Value t37188 = get(T5_19493, NM(599), SITE(23861)); (num(t37188) - num(get(T5_19493, NM(598), SITE(23862)))); }) - 4.0))}; invoke(t37185, NM(235), SITE(23863), t37186, uint32_t(4)); }); });
(void)({ const double t37189 = part__19508; set(c2_17093->v, NM(151), Value(t37189), SITE(23864)); t37189; });
(void)({ const Value t37190 = c2_17093->v; ({ const Value t37191[] = {G.pool__1437, Value(0.0), Value(0.0), Value(w0_19505), Value(h0_19506), Value(x02_19501), Value(y02_19503), Value(w0_19505), Value(h0_19506)}; invoke(t37190, NM(152), SITE(23865), t37191, uint32_t(9)); }); });
}
} }
(void)({ const Value t37192 = c2_17093->v; invoke(t37192, NM(61), SITE(23866), nullptr, uint32_t(0)); });
return undefined;
}
// h4 58117
Value f2294(double n3_20127, Value sd_20121, double b_20122) { Globals& G = *now_; 
return ({ const Value t38497[] = {sd_20121, Value(1902.0), Value(((b_20122 * 40.0) + n3_20127))}; call(G.hash_29, undefined, t38497, uint32_t(3)); });
}
// wall4 59765
bool f2399(double i_20855, Value i0_20767, Value dx_20770, Value Y_20772, Value K_20764, Value on13_20782, bool rim4_20784, Value z_20766, Value sd_20780) { Globals& G = *now_; 
double X_20856 = (num(add(i0_20767, Value(i_20855))) * num(dx_20770));
return (((({ Value t40015 = element(Y_20772, i_20855); less(t40015, add(get(K_20764, NM(258), SITE(25621)), Value(30.0)), 0); }) && less(({ const Value t40016[] = {Value(X_20856)}; call(on13_20782, undefined, t40016, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_20784 && less(z_20766, Value(300.0), 0)) && less(z_20766, ({ const Value t40017[] = {sd_20780, Value(X_20856)}; call(G.edge3_1696, undefined, t40017, uint32_t(2)); }), 0))) && !truthy(({ const Value t40022 = ({ const bool t40018 = !rim4_20784; !t40018 ? Value(t40018) : get(K_20764, NM(575), SITE(25622)); }); !truthy(t40022) ? t40022 : Value(({ Value t40021 = element(Y_20772, i_20855); less(t40021, ({ const Value t40019 = K_20764; ({ const Value t40020[] = {Value((G.RIVER_1690 + 0.6)), z_20766}; invoke(t40019, NM(261), SITE(25623), t40020, uint32_t(2)); }); }), 1); })); })));
}
// graze 64673
Value f2459(Value K_21256, Value q2_21257, Value T4_21258, Value kind3_21259, Value n3_21260, double wide3_21261, Value o_21262) { Globals& G = *now_; if (missing(o_21262)) o_21262 = Value(object()); 
double dir_21263 = (less(({ const Value t40968 = T4_21258; ({ const Value t40969[] = {Value(31.0)}; invoke(t40968, NM(97), SITE(26236), t40969, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_21264 = box(Value(0.0));
for (bool t40970 = false;; t40970 = true) { if (t40970) { j_21264 = box(j_21264->v); (j_21264->v = Value((num(j_21264->v) + 1.0)));
 } if (!less(j_21264->v, n3_21260, 0)) break;
{
Value r_21265 = Value(function(w2460, "r", 1, {q2_21257, Value(reinterpret_cast<uint64_t>(j_21264), 0)}, 2)); Value k_21266 = (truthy(({ const Value t40972 = global(NM(126), SITE(26238)); ({ const Value t40973[] = {kind3_21259}; invoke(t40972, NM(1505), SITE(26239), t40973, uint32_t(1)); }); })) ? element(kind3_21259, ({ Value t40971 = j_21264->v; Jmod(num(t40971), num(lengthOf(kind3_21259, SITE(26237)))); })) : kind3_21259); Value X02_21267 = ({ Value t40975 = ({ Value t40974 = get(q2_21257, NM(81), SITE(26240)); add(t40974, Value((((num(add(j_21264->v, Value(0.5))) / num(n3_21260)) - 0.5) * wide3_21261))); }); add(t40975, Value(((((num(f2460(Value(1.0), q2_21257, j_21264)) - 0.5) * wide3_21261) / num(n3_21260)) * 0.7))); }); Value z_21268 = ({ Value t40977 = get(q2_21257, NM(74), SITE(26241)); add(t40977, Value(({ double t40976 = (num(f2460(Value(2.0), q2_21257, j_21264)) - 0.5); (t40976 * (less(get(q2_21257, NM(74), SITE(26243)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_21257, NM(74), SITE(26242))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_21269 = (13.0 + (12.0 * num(f2460(Value(3.0), q2_21257, j_21264)))); Value u_21270 = ({ double t40978 = (num(get(K_21256, NM(94), SITE(26244))) / P14_21269); add(Value(t40978), f2460(Value(4.0), q2_21257, j_21264)); }); double i_21271 = std::floor(num(u_21270)); double t_21272 = (num(u_21270) - i_21271); double W6_21273 = 0.34; Value st4_21274 = ({ const Value t40979 = get(o_21262, NM(370), SITE(26245)); !t40979.none() ? t40979 : Value(2.4); }); double dn_21275 = ((Jmod(i_21271, 8.0) < 4.0) ? 1.0 : (-1.0)); double base9_21276 = ({ double t40980 = (((Jmod(i_21271, 8.0) < 4.0) ? Jmod(i_21271, 8.0) : (8.0 - Jmod(i_21271, 8.0))) * num(st4_21274)); (t40980 - (2.0 * num(st4_21274))); }); Value go4_21277 = ({ const Value t40981[] = {Value(t_21272), Value(0.0), Value(W6_21273)}; call(G.ease_28, undefined, t40981, uint32_t(3)); }); Value X_21278 = add(X02_21267, Value((dir_21263 * (base9_21276 + ((dn_21275 * num(go4_21277)) * num(st4_21274)))))); bool on13_21279 = (t_21272 < W6_21273);
double d_21280 = ((dir_21263 * dn_21275) * ((less(f2460(Value(5.0), q2_21257, j_21264), Value(0.22), 0) && !truthy(get(o_21262, NM(1506), SITE(26246)))) ? (-1.0) : 1.0)); bool back4_21281 = !(d_21280 == (dir_21263 * dn_21275));
if (!truthy(({ const Value t40982[] = {K_21256, X_21278, z_21268}; call(G.sees_1839, undefined, t40982, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t40983 = K_21256; ({ const Value t40984[] = {k_21266, X_21278, z_21268, ({ Obj* t40985 = object(6); t40985->put(NM(85), Value(d_21280)); t40985->put(NM(79), (on13_21279 ? Value(((num(go4_21277) * num(st4_21274)) * (back4_21281 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t40985->put(NM(727), Value((on13_21279 ? 0.12 : (truthy(get(o_21262, NM(603), SITE(26247))) ? 0.0 : (less(f2460(Value((6.0 + Jmod(i_21271, 5.0))), q2_21257, j_21264), Value(0.72), 0) ? ({ Value t40988 = ({ const Value t40986[] = {Value(t_21272), Value(W6_21273), Value((W6_21273 + 0.14))}; call(G.ease_28, undefined, t40986, uint32_t(3)); }); (num(t40988) * num(({ const Value t40987[] = {Value(t_21272), Value(1.0), Value(0.9)}; call(G.ease_28, undefined, t40987, uint32_t(3)); }))); }) : 0.06))))); t40985->put(NM(720), Value(({ double t40989 = (num(get(K_21256, NM(94), SITE(26248))) * 1.3); (t40989 + (num(j_21264->v) * 2.0)); }))); t40985->put(NM(107), Value(({ Value t40993 = ({ const Value t40990 = get(o_21262, NM(107), SITE(26249)); truthy(t40990) ? t40990 : Value(1.0); }); (num(t40993) * (({ Value t40992 = f2460(Value(9.0), q2_21257, j_21264); less(t40992, ({ const Value t40991 = get(o_21262, NM(803), SITE(26250)); !t40991.none() ? t40991 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2460(Value(10.0), q2_21257, j_21264)))))); }))); copyInto(t40985, ({ const Value t40999 = ({ Value t40995; t40995 = ({ const Value t40996 = o_21262; const Value t40997 = get(t40996, NM(932), SITE(26251)); if (t40997.none()) goto L40994; ({ const Value t40998[] = {j_21264->v, r_21265}; call(t40997, t40996, t40998, uint32_t(2)); }); }); L40994: t40995; }); truthy(t40999) ? t40999 : Value(object()); })); Value{t40985}; })}; invoke(t40983, NM(914), SITE(26252), t40984, uint32_t(4)); }); });
}
} }
return undefined;
}
// shop 66071
double f2476(Value K_21363, Value P14_21364, Value r_21365, Value mat5_21366, double id_21367) { Globals& G = *now_; 
Value k_21368 = ({ const Value t41188[] = {Value(1.0)}; call(r_21365, undefined, t41188, uint32_t(1)); }); Value lit6_21369 = get(get(K_21363, NM(190), SITE(26368)), NM(179), SITE(26369)); Value col_21370 = ({ Value t41190 = G.STRONG_1827; element(t41190, double(i32((num(({ const Value t41189[] = {Value(2.0)}; call(r_21365, undefined, t41189, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_21371 = ({ Value t41192 = G.STRONG_1827; element(t41192, double(i32((num(({ const Value t41191[] = {Value(3.0)}; call(r_21365, undefined, t41191, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_21372 = ({ Value t41195 = G.SIGNS_1867; element(t41195, double(i32(({ Value t41194 = ({ const Value t41193[] = {Value(4.0)}; call(r_21365, undefined, t41193, uint32_t(1)); }); (num(t41194) * num(lengthOf(G.SIGNS_1867, SITE(26370)))); })) | i32(0.0))); }); bool all6_21373 = less(get(P14_21364, NM(191), SITE(26371)), Value(4.0), 1); double W6_21375 = (less(k_21368, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t41196[] = {Value(5.0)}; call(r_21365, undefined, t41196, uint32_t(1)); })))));
if (less(k_21368, Value(0.2), 0)) {
{
(void)({ const Value t41197 = P14_21364; ({ const Value t41198[] = {Value(0.0), Value(0.15), Value(W6_21375), Value(2.5), ({ const Value t41199[] = {col_21370}; call(mat5_21366, undefined, t41199, uint32_t(1)); })}; invoke(t41197, NM(204), SITE(26372), t41198, uint32_t(5)); }); });
if (all6_21373) {
(void)({ const Value t41200 = P14_21364; ({ const Value t41201[] = {({ const Value t41202 = global(NM(126), SITE(26373)); ({ const Value t41203[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2481, "", 2, {}, 2))}; invoke(t41202, NM(127), SITE(26374), t41203, uint32_t(2)); }); }), ({ const Value t41204 = K_21363; ({ const Value t41205[] = {G.BLACK8_1826, Value(0.14)}; invoke(t41204, NM(188), SITE(26375), t41205, uint32_t(2)); }); }), Value(0.7)}; invoke(t41200, NM(205), SITE(26376), t41201, uint32_t(3)); }); });
}
(void)f2479(0.6, 2.6, 1.05, 1.1, P14_21364, K_21363, r_21365, lit6_21369, all6_21373);
(void)({ const Value t41206 = P14_21364; ({ const Value t41207[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t41208[] = {col2_21371}; call(mat5_21366, undefined, t41208, uint32_t(1)); })}; invoke(t41206, NM(203), SITE(26377), t41207, uint32_t(2)); }); });
(void)f2480(4.2, P14_21364, mat5_21366, col_21370);
(void)({ const Value t41209 = P14_21364; ({ const Value t41210[] = {Value(0.0), Value(2.65), Value(W6_21375), Value(0.75), ({ const Value t41211[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_21366, undefined, t41211, uint32_t(1)); })}; invoke(t41209, NM(204), SITE(26378), t41210, uint32_t(5)); }); });
(void)({ const Value t41212 = P14_21364; ({ const Value t41213[] = {word3_21372, Value((W6_21375 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W6_21375 * 0.9) / num(lengthOf(word3_21372, SITE(26379)))) * 1.7))), ({ const Value t41214 = K_21363; ({ const Value t41215[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t41214, NM(188), SITE(26380), t41215, uint32_t(2)); }); })}; invoke(t41212, NM(60), SITE(26381), t41213, uint32_t(5)); }); });
}
} else {
if (less(k_21368, Value(0.62), 0)) {
{
double H5_21390 = 3.1; double top2_21391 = (4.5 + (0.5 * num(({ const Value t41216[] = {Value(6.0)}; call(r_21365, undefined, t41216, uint32_t(1)); })))); Value step3_21392 = ({ const Value t41217[] = {Value(7.0)}; call(r_21365, undefined, t41217, uint32_t(1)); });
(void)({ const Value t41218 = P14_21364; ({ const Value t41219[] = {Value(0.0), Value(0.0), Value(W6_21375), Value(H5_21390), ({ const Value t41220[] = {col_21370}; call(mat5_21366, undefined, t41220, uint32_t(1)); })}; invoke(t41218, NM(204), SITE(26382), t41219, uint32_t(5)); }); });
(void)({ const Value t41221 = P14_21364; ({ const Value t41222[] = {(less(step3_21392, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H5_21390)}), listed({Value(0.0), Value((top2_21391 - 0.5))}), listed({Value((W6_21375 * 0.25)), Value((top2_21391 - 0.5))}), listed({Value((W6_21375 * 0.25)), Value(top2_21391)}), listed({Value((W6_21375 * 0.75)), Value(top2_21391)}), listed({Value((W6_21375 * 0.75)), Value((top2_21391 - 0.5))}), listed({Value(W6_21375), Value((top2_21391 - 0.5))}), listed({Value(W6_21375), Value(H5_21390)})}) : (less(step3_21392, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H5_21390)}), listed({Value(0.0), Value((top2_21391 - 0.3))}), listed({Value(W6_21375), Value((top2_21391 - 0.3))}), listed({Value(W6_21375), Value(H5_21390)})}) : listed({listed({Value(0.0), Value(H5_21390)}), listed({Value(0.0), Value((top2_21391 - 0.6))}), listed({Value((W6_21375 / 2.0)), Value((top2_21391 + 0.3))}), listed({Value(W6_21375), Value((top2_21391 - 0.6))}), listed({Value(W6_21375), Value(H5_21390)})}))), ({ const Value t41223[] = {col_21370}; call(mat5_21366, undefined, t41223, uint32_t(1)); })}; invoke(t41221, NM(203), SITE(26383), t41222, uint32_t(2)); }); });
(void)({ const Value t41224 = P14_21364; ({ const Value t41225[] = {Value(0.0), Value(0.0), Value(W6_21375), Value(0.6), ({ const Value t41226[] = {col2_21371}; call(mat5_21366, undefined, t41226, uint32_t(1)); }), Value(false)}; invoke(t41224, NM(204), SITE(26384), t41225, uint32_t(6)); }); });
(void)f2479(0.7, (W6_21375 * 0.42), MISSING, MISSING, P14_21364, K_21363, r_21365, lit6_21369, all6_21373);
(void)f2480((W6_21375 * 0.62), P14_21364, mat5_21366, col_21370);
(void)({ const Value t41227 = P14_21364; ({ const Value t41228[] = {Value((W6_21375 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t41229[] = {K_21363, ({ const Value t41230[] = {Value(11.0)}; call(r_21365, undefined, t41230, uint32_t(1)); })}; call(G.pane2_1568, undefined, t41229, uint32_t(2)); })}; invoke(t41227, NM(204), SITE(26385), t41228, uint32_t(5)); }); });
(void)f2478((H5_21390 + 0.35), 0.8, col_21370, P14_21364, word3_21372, W6_21375, K_21363, lit6_21369);
if (less(({ const Value t41231[] = {Value(8.0)}; call(r_21365, undefined, t41231, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t41232 = P14_21364; ({ const Value t41233[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W6_21375), Value(3.0)}), listed({Value((W6_21375 + 0.3)), Value(2.55)})}), ({ const Value t41234[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_21366, undefined, t41234, uint32_t(1)); })}; invoke(t41232, NM(203), SITE(26386), t41233, uint32_t(2)); }); });
(void)({ const Value t41235 = P14_21364; ({ const Value t41236[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W6_21375 * 0.5)), Value(0.0)}), listed({Value((W6_21375 * 0.5)), Value(2.6)})}), listed({listed({Value(W6_21375), Value(0.0)}), listed({Value(W6_21375), Value(2.6)})})}), ({ const Value t41237[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_21366, undefined, t41237, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_21364, NM(191), SITE(26387))))))}; invoke(t41235, NM(205), SITE(26388), t41236, uint32_t(3)); }); });
}
}
if (less(lit6_21369, Value(0.25), 1)) {
(void)({ const Value t41238[] = {K_21363, ({ const Value t41239 = P14_21364; ({ const Value t41240[] = {Value((W6_21375 * 0.35))}; invoke(t41239, NM(76), SITE(26389), t41240, uint32_t(1)); }); }), ({ const Value t41241 = P14_21364; ({ const Value t41242[] = {Value(2.3)}; invoke(t41241, NM(198), SITE(26390), t41242, uint32_t(1)); }); }), Value((3.0 * num(get(P14_21364, NM(191), SITE(26391))))), G.WARM9_1825, Value((0.3 * num(lit6_21369)))}; call(G.glow_1570, undefined, t41238, uint32_t(6)); });
}
}
} else {
if (less(k_21368, Value(0.8), 0)) {
{
(void)({ const Value t41243[] = {K_21363, P14_21364, mat5_21366, Value(((id_21367 * 7.0) + 3.0)), made(SHAPE(416), {Value(W6_21375), Value(2.8), col_21370, ({ const Value t41244[] = {K_21363}; call(G.lampOn2_1854, undefined, t41244, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_5503, undefined, t41243, uint32_t(5)); });
if (less(({ const Value t41245[] = {Value(8.0)}; call(r_21365, undefined, t41245, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t41246 = P14_21364; ({ const Value t41247[] = {Value((W6_21375 * 0.2)), Value(3.1), Value((W6_21375 * 0.6)), Value(0.7), ({ const Value t41248[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_21366, undefined, t41248, uint32_t(1)); })}; invoke(t41246, NM(204), SITE(26392), t41247, uint32_t(5)); }); });
(void)({ const Value t41249 = P14_21364; ({ const Value t41250[] = {word3_21372, Value((W6_21375 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W6_21375 * 0.56) / num(lengthOf(word3_21372, SITE(26393)))) * 1.7))), ({ const Value t41251 = K_21363; ({ const Value t41252[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t41251, NM(188), SITE(26394), t41252, uint32_t(2)); }); })}; invoke(t41249, NM(60), SITE(26395), t41250, uint32_t(5)); }); });
}
}
}
} else {
{
double H5_21393 = 6.2; Value wall4_21394 = ({ const Value t41253[] = {col_21370}; call(mat5_21366, undefined, t41253, uint32_t(1)); });
(void)({ const Value t41254 = P14_21364; ({ const Value t41255[] = {Value(0.0), Value(0.0), Value(W6_21375), Value(H5_21393), wall4_21394}; invoke(t41254, NM(204), SITE(26396), t41255, uint32_t(5)); }); });
(void)({ const Value t41256 = P14_21364; ({ const Value t41257[] = {Value((-0.3)), Value(3.0), Value((W6_21375 + 0.6)), Value(0.3), ({ const Value t41258[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_21366, undefined, t41258, uint32_t(1)); })}; invoke(t41256, NM(204), SITE(26397), t41257, uint32_t(5)); }); });
(void)({ const Value t41259 = P14_21364; ({ const Value t41260[] = {Value((-0.2)), Value(H5_21393), Value((W6_21375 + 0.4)), Value(0.4), ({ const Value t41261[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_21366, undefined, t41261, uint32_t(1)); })}; invoke(t41259, NM(204), SITE(26398), t41260, uint32_t(5)); }); });
{ double e_21395 = 0.0;
for (; (e_21395 < 3.0); (e_21395 = (e_21395 + 1.0))) {
(void)({ const Value t41263 = P14_21364; ({ const Value t41264[] = {Value((W6_21375 * (0.12 + (0.29 * e_21395)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t41265[] = {K_21363, ({ const Value t41266[] = {Value((12.0 + e_21395))}; call(r_21365, undefined, t41266, uint32_t(1)); })}; call(G.pane2_1568, undefined, t41265, uint32_t(2)); })}; invoke(t41263, NM(204), SITE(26399), t41264, uint32_t(5)); }); });
} }
if (all6_21373) {
{
(void)({ const Value t41267 = P14_21364; ({ const Value t41268[] = {({ Arr* t41269 = array(2); t41269->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W6_21375 + 0.2)), Value(4.2)})})); spread(t41269, ({ const Value t41270 = global(NM(126), SITE(26400)); ({ const Value t41271[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w2482, "", 2, {Value(W6_21375)}, 2))}; invoke(t41270, NM(127), SITE(26401), t41271, uint32_t(2)); }); })); Value{t41269}; }), ({ const Value t41272[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_21366, undefined, t41272, uint32_t(1)); }), Value(1.0)}; invoke(t41267, NM(205), SITE(26402), t41268, uint32_t(3)); }); });
(void)({ const Value t41273 = P14_21364; ({ const Value t41274[] = {listed({listed({listed({Value((W6_21375 * 0.2)), Value((H5_21393 + 0.4))}), listed({Value((W6_21375 * 0.2)), Value((H5_21393 + 1.6))})}), listed({listed({Value((W6_21375 * 0.7)), Value((H5_21393 + 0.4))}), listed({Value((W6_21375 * 0.7)), Value((H5_21393 + 1.3))})})}), get(K_21363, NM(196), SITE(26403)), Value(0.8)}; invoke(t41273, NM(205), SITE(26404), t41274, uint32_t(3)); }); });
}
}
(void)f2479(0.6, (W6_21375 * 0.5), MISSING, MISSING, P14_21364, K_21363, r_21365, lit6_21369, all6_21373);
(void)f2480((W6_21375 * 0.7), P14_21364, mat5_21366, col_21370);
(void)f2478(2.5, 0.5, col_21370, P14_21364, word3_21372, W6_21375, K_21363, lit6_21369);
(void)f2452(K_21363, ({ Obj* t41275 = object(5); copyInto(t41275, P14_21364); t41275->put(NM(76), Value(function(w2483, "X", 1, {P14_21364}, 2))); t41275->put(NM(198), Value(function(w2484, "Y", 1, {P14_21364, Value(H5_21393)}, 2))); t41275->put(NM(204), get(P14_21364, NM(204), SITE(26405))); t41275->put(NM(203), get(P14_21364, NM(203), SITE(26406))); Value{t41275}; }), mat5_21366, (W6_21375 * 0.8), 0.0);
}
}
}
}
return W6_21375;
}
// hut5 66143
Value w2490(const Call& c) { Globals& G = *now_; (void)c;     Value K_21427 = c[0]; Value x_21428 = c[1]; Value y_21429 = c[2]; Value m3_21430 = c[3]; const Value t41354 = c[4]; needObject(t41354); Value i_21431 = get(t41354, NM(78), SITE(26461)); Value n3_21432 = get(t41354, NM(86), SITE(26462)); Value lit6_21433 = get(t41354, NM(180), SITE(26463)); Value z_21434 = get(t41354, NM(74), SITE(26464)); 
Value P14_21435 = ({ const Value t41355[] = {K_21427, x_21428, y_21429, m3_21430, ({ const Value t41356 = K_21427; ({ const Value t41357[] = {({ const Value t41358 = K_21427; ({ const Value t41359[] = {({ const Value t41360 = K_21427; ({ const Value t41361[] = {get(get(K_21427, NM(190), SITE(26465)), NM(62), SITE(26466)), G.BLACK8_1826, Value(0.5)}; invoke(t41360, NM(189), SITE(26467), t41361, uint32_t(3)); }); }), get(get(K_21427, NM(190), SITE(26468)), NM(238), SITE(26469)), ({ const Value t41362 = K_21427; ({ const Value t41363[] = {z_21434}; invoke(t41362, NM(256), SITE(26470), t41363, uint32_t(1)); }); })}; invoke(t41358, NM(189), SITE(26471), t41359, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t41364 = K_21427; ({ const Value t41365[] = {z_21434}; invoke(t41364, NM(256), SITE(26472), t41365, uint32_t(1)); }); })))))}; invoke(t41356, NM(188), SITE(26473), t41357, uint32_t(2)); }); })}; call(G.pen3_1569, undefined, t41355, uint32_t(5)); }); Value mat5_21436 = Value(function(w2491, "mat5", 1, {K_21427, z_21434}, 2)); Value h4_21437 = ({ const Value t41366[] = {get(get(K_21427, NM(90), SITE(26474)), NM(72), SITE(26475)), Value(765.0), i_21431}; call(G.hash_29, undefined, t41366, uint32_t(3)); });
(void)({ Value t41368 = get(K_21427, NM(99), SITE(26477)); ({ const Value t41367 = get(P14_21435, NM(196), SITE(26476)); set(t41368, NM(131), t41367, SITE(26478)); t41367; }); });
(void)({ const double t41369 = 0.7; set(get(K_21427, NM(99), SITE(26479)), NM(135), Value(t41369), SITE(26480)); t41369; });
{ double e_21439 = 0.0;
for (; ({ double t41371 = e_21439; (t41371 < (1.0 + double(i32((num(h4_21437) * 3.0)) | i32(0.0)))); }); (e_21439 = (e_21439 + 1.0))) {
if (less(({ const Value t41372[] = {i_21431, Value(e_21439), n3_21432}; call(G.hash_29, undefined, t41372, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t41373[] = {K_21427, P14_21435, mat5_21436, Value(({ double t41374 = (num(i_21431) * 5.0); (t41374 + e_21439); })), made(SHAPE(417), {Value((e_21439 * 6.4)), lit6_21433})}; call(G.rondavel_5502, undefined, t41373, uint32_t(5)); });
 } else { (void)({ const Value t41375[] = {K_21427, P14_21435, mat5_21436, Value(({ double t41376 = (num(i_21431) * 5.0); (t41376 + e_21439); })), made(SHAPE(418), {Value(((e_21439 * 6.4) - 2.0)), Value(5.6), lit6_21433, Value(false)})}; call(G.tinhouse_5503, undefined, t41375, uint32_t(5)); });
 }
} }
return undefined;
}
// function 67569
Value w2554(const Call& c) { (void)c;     Value q2_21978 = c[0]; 
return Value((truthy(get(q2_21978, NM(1513), SITE(27152))) ? 1.0 : 0.0));
}
// tower3 67632
Value f2560(Value K_21997, Value x_21998, Value y_21999, double w_22000, Value h4_22001, Value o_22002) { Globals& G = *now_; 
const Value t42413 = K_21997; needObject(t42413); Value c2_22003 = get(t42413, NM(99), SITE(27162)); Value L2_22004 = get(t42413, NM(190), SITE(27163)); Value css11_22005 = get(t42413, NM(188), SITE(27164)); Value mixc12_22006 = get(t42413, NM(189), SITE(27165)); double air_22008 = ({ double t42417 = (num(({ const Value t42414 = K_21997; ({ const Value t42415[] = {get(o_22002, NM(74), SITE(27166))}; invoke(t42414, NM(256), SITE(27167), t42415, uint32_t(1)); }); })) * 0.82); (t42417 + (0.1 * num(({ const Value t42416[] = {get(o_22002, NM(74), SITE(27168)), Value(1500.0), Value(8000.0)}; call(G.ease_28, undefined, t42416, uint32_t(3)); })))); }); double n3_22010 = (less(h4_22001, Value(26.0), 1) ? 26.0 : 16.0); Value l_22011 = Value(array()); Value sh2_22012 = ({ const Value t42418[] = {Value(2.2), Value(5.0), f2561(1.0, MISSING, o_22002)}; call(G.mix_26, undefined, t42418, uint32_t(3)); }); double lean5_22013 = ((num(f2561(2.0, MISSING, o_22002)) - 0.5) * 0.3); double step3_22014 = (less(f2561(3.0, MISSING, o_22002), Value(0.5), 0) ? (0.3 + (0.3 * num(f2561(4.0, MISSING, o_22002)))) : 0.0);
{ double i_22023 = 0.0;
for (; (i_22023 <= n3_22010); (i_22023 = (i_22023 + 1.0))) {
{
double a2_22024 = ((-1.0) + ((2.0 * i_22023) / n3_22010));
double v_22025 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_22024), num(sh2_22012)))), 0.62);
if (truthy(({ const double t42420 = step3_22014; !truthy(t42420) ? Value(t42420) : Value(((a2_22024 * (less(f2561(5.0, MISSING, o_22002), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_22025 = (v_22025 * (1.0 - step3_22014)));
}
(void)({ const Value t42421 = l_22011; ({ const Value t42422[] = {listed({add(x_21998, Value((((a2_22024 + ((lean5_22013 * v_22025) * 0.5)) * w_22000) / 2.0))), Value(({ double t42424 = (num(y_21999) - ({ double t42423 = (num(h4_22001) * v_22025); (t42423 * (1.0 + (0.07 * (num(f2561(10.0, i_22023, o_22002)) - 0.5)))); })); (t42424 - (truthy(double(i32(i_22023) & i32(1.0))) ? Jmin(1.8, (num(h4_22001) * 0.03)) : 0.0)); }))})}; invoke(t42421, NM(5), SITE(27169), t42422, uint32_t(1)); }); });
}
} }

(void)f2563(c2_22003, l_22011);
Value leaf4_22016 = f2562(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc12_22006, L2_22004, air_22008);
(void)({ const Value t42426 = ({ const Value t42425[] = {leaf4_22016}; call(css11_22005, undefined, t42425, uint32_t(1)); }); set(c2_22003, NM(49), t42426, SITE(27170)); t42426; });
(void)({ const Value t42427 = c2_22003; invoke(t42427, NM(134), SITE(27171), nullptr, uint32_t(0)); });
if (less(h4_22001, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t42428 = c2_22003; invoke(t42428, NM(54), SITE(27172), nullptr, uint32_t(0)); });
(void)f2563(c2_22003, l_22011);
(void)({ const Value t42429 = c2_22003; invoke(t42429, NM(254), SITE(27173), nullptr, uint32_t(0)); });
(void)({ const Value t42430 = c2_22003; invoke(t42430, NM(132), SITE(27174), nullptr, uint32_t(0)); });
Value m3_22017 = ({ const Value t42431[] = {Value(Jround((w_22000 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp_25, undefined, t42431, uint32_t(3)); });
{ double i_22028 = 0.0;
for (; less(Value(i_22028), m3_22017, 0); (i_22028 = (i_22028 + 1.0))) {
{
double a2_22029 = ((-0.86) + ((1.72 * ({ double t42433 = (i_22028 + 0.5); (t42433 + (0.5 * (num(f2561(20.0, i_22028, o_22002)) - 0.5))); })) / num(m3_22017))); double top2_22030 = ((0.8 - ((0.34 * a2_22029) * a2_22029)) - (0.22 * num(f2561(21.0, i_22028, o_22002)))); double bot_22031 = (0.1 + (0.3 * num(f2561(22.0, i_22028, o_22002)))); double b_22032 = (w_22000 * (0.045 + (0.05 * num(f2561(23.0, i_22028, o_22002))))); Value X_22033 = add(x_21998, Value((((a2_22029 + (lean5_22013 * 0.3)) * w_22000) / 2.0)));
if (less(f2561(24.0, i_22028, o_22002), Value(0.2), 0)) {
continue;
}
(void)({ const Value t42434 = c2_22003; ({ const Value t42435[] = {Value((num(X_22033) - (b_22032 * 0.7))), Value((num(y_21999) - (num(h4_22001) * top2_22030)))}; invoke(t42434, NM(139), SITE(27175), t42435, uint32_t(2)); }); });
(void)({ const Value t42436 = c2_22003; ({ const Value t42437[] = {add(X_22033, Value((b_22032 * 0.4))), Value((num(y_21999) - (num(h4_22001) * (top2_22030 + 0.06))))}; invoke(t42436, NM(138), SITE(27176), t42437, uint32_t(2)); }); });
(void)({ const Value t42438 = c2_22003; ({ const Value t42439[] = {add(X_22033, Value(b_22032)), Value((num(y_21999) - (num(h4_22001) * num(({ const Value t42440[] = {Value(top2_22030), Value(bot_22031), Value(0.35)}; call(G.mix_26, undefined, t42440, uint32_t(3)); })))))}; invoke(t42438, NM(138), SITE(27177), t42439, uint32_t(2)); }); });
(void)({ const Value t42441 = c2_22003; ({ const Value t42442[] = {add(X_22033, Value((b_22032 * 0.7))), Value((num(y_21999) - (num(h4_22001) * num(({ const Value t42443[] = {Value(top2_22030), Value(bot_22031), Value(0.6)}; call(G.mix_26, undefined, t42443, uint32_t(3)); })))))}; invoke(t42441, NM(138), SITE(27178), t42442, uint32_t(2)); }); });
(void)({ const Value t42444 = c2_22003; ({ const Value t42445[] = {add(X_22033, Value((b_22032 * 0.9))), Value((num(y_21999) - (num(h4_22001) * bot_22031)))}; invoke(t42444, NM(138), SITE(27179), t42445, uint32_t(2)); }); });
(void)({ const Value t42446 = c2_22003; ({ const Value t42447[] = {Value((num(X_22033) - (b_22032 * 0.5))), Value((num(y_21999) - (num(h4_22001) * (bot_22031 - 0.03))))}; invoke(t42446, NM(138), SITE(27180), t42447, uint32_t(2)); }); });
(void)({ const Value t42448 = c2_22003; ({ const Value t42449[] = {Value((num(X_22033) - (b_22032 * 1.1))), Value((num(y_21999) - (num(h4_22001) * num(({ const Value t42450[] = {Value(top2_22030), Value(bot_22031), Value(0.7)}; call(G.mix_26, undefined, t42450, uint32_t(3)); })))))}; invoke(t42448, NM(138), SITE(27181), t42449, uint32_t(2)); }); });
(void)({ const Value t42451 = c2_22003; ({ const Value t42452[] = {Value((num(X_22033) - (b_22032 * 0.5))), Value((num(y_21999) - (num(h4_22001) * num(({ const Value t42453[] = {Value(top2_22030), Value(bot_22031), Value(0.3)}; call(G.mix_26, undefined, t42453, uint32_t(3)); })))))}; invoke(t42451, NM(138), SITE(27182), t42452, uint32_t(2)); }); });
(void)({ const Value t42454 = c2_22003; invoke(t42454, NM(137), SITE(27183), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42456 = ({ const Value t42455[] = {f2562(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc12_22006, L2_22004, air_22008), Value(0.92)}; call(css11_22005, undefined, t42455, uint32_t(2)); }); set(c2_22003, NM(49), t42456, SITE(27184)); t42456; });
(void)({ const Value t42457 = c2_22003; invoke(t42457, NM(134), SITE(27185), nullptr, uint32_t(0)); });
if (less(h4_22001, Value(16.0), 1)) {
{
(void)({ const Value t42459 = ({ const Value t42458[] = {f2562(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc12_22006, L2_22004, air_22008), Value(0.5)}; call(css11_22005, undefined, t42458, uint32_t(2)); }); set(c2_22003, NM(131), t42459, SITE(27186)); t42459; });
(void)({ const double t42460 = 0.7; set(c2_22003, NM(135), Value(t42460), SITE(27187)); t42460; });
(void)({ const Value t42461 = c2_22003; invoke(t42461, NM(136), SITE(27188), nullptr, uint32_t(0)); });
}
}
if (less(h4_22001, Value(16.0), 1)) {
{
(void)({ const Value t42462 = c2_22003; invoke(t42462, NM(132), SITE(27189), nullptr, uint32_t(0)); });
{ double i_22034 = 0.0;
for (; ({ double t42464 = i_22034; (t42464 < (num(m3_22017) * 3.0)); }); (i_22034 = (i_22034 + 1.0))) {
{
Value X_22035 = add(x_21998, Value(((((-0.9) + (1.8 * num(f2561(30.0, i_22034, o_22002)))) * w_22000) / 2.0))); double y02_22036 = (num(y_21999) - (num(h4_22001) * (0.2 + (0.55 * num(f2561(31.0, i_22034, o_22002))))));
(void)({ const Value t42465 = c2_22003; ({ const Value t42466[] = {X_22035, Value(y02_22036)}; invoke(t42465, NM(139), SITE(27190), t42466, uint32_t(2)); }); });
(void)({ const Value t42467 = c2_22003; ({ const Value t42468[] = {add(X_22035, Value(((num(f2561(32.0, i_22034, o_22002)) - 0.5) * 2.0))), Value((y02_22036 + (num(h4_22001) * (0.08 + (0.16 * num(f2561(33.0, i_22034, o_22002)))))))}; invoke(t42467, NM(138), SITE(27191), t42468, uint32_t(2)); }); });
}
} }
(void)({ const Value t42470 = ({ const Value t42469[] = {f2562(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc12_22006, L2_22004, air_22008), Value(0.45)}; call(css11_22005, undefined, t42469, uint32_t(2)); }); set(c2_22003, NM(131), t42470, SITE(27192)); t42470; });
(void)({ const double t42471 = 0.8; set(c2_22003, NM(135), Value(t42471), SITE(27193)); t42471; });
(void)({ const Value t42472 = c2_22003; invoke(t42472, NM(136), SITE(27194), nullptr, uint32_t(0)); });
}
}
Value d_22018 = get(o_22002, NM(222), SITE(27195)); double hard_22019 = ({ double t42473 = (0.2 + (0.5 * num(get(L2_22004, NM(222), SITE(27196))))); (t42473 * (0.35 + (0.65 * num(get(L2_22004, NM(223), SITE(27197)))))); });
(void)({ const Value t42474 = c2_22003; invoke(t42474, NM(132), SITE(27198), nullptr, uint32_t(0)); });
(void)({ const Value t42475 = c2_22003; ({ const Value t42476[] = {Value((num(x_21998) - ((num(d_22018) * w_22000) * 0.02))), Value((num(y_21999) - (num(h4_22001) * 1.1)))}; invoke(t42475, NM(139), SITE(27199), t42476, uint32_t(2)); }); });
(void)({ const Value t42477 = c2_22003; ({ const Value t42478[] = {Value((num(x_21998) - ((num(d_22018) * w_22000) * 0.1))), Value((num(y_21999) - (num(h4_22001) * 0.6)))}; invoke(t42477, NM(138), SITE(27200), t42478, uint32_t(2)); }); });
(void)({ const Value t42479 = c2_22003; ({ const Value t42480[] = {Value((num(x_21998) - ((num(d_22018) * w_22000) * 0.04))), Value((num(y_21999) - (num(h4_22001) * 0.3)))}; invoke(t42479, NM(138), SITE(27201), t42480, uint32_t(2)); }); });
(void)({ const Value t42481 = c2_22003; ({ const Value t42482[] = {Value((num(x_21998) - ((num(d_22018) * w_22000) * 0.12))), add(y_21999, Value(2.0))}; invoke(t42481, NM(138), SITE(27202), t42482, uint32_t(2)); }); });
(void)({ const Value t42483 = c2_22003; ({ const Value t42484[] = {Value((num(x_21998) - (num(d_22018) * w_22000))), add(y_21999, Value(2.0))}; invoke(t42483, NM(138), SITE(27203), t42484, uint32_t(2)); }); });
(void)({ const Value t42485 = c2_22003; ({ const Value t42486[] = {Value((num(x_21998) - (num(d_22018) * w_22000))), Value((num(y_21999) - (num(h4_22001) * 1.1)))}; invoke(t42485, NM(138), SITE(27204), t42486, uint32_t(2)); }); });
(void)({ const Value t42487 = c2_22003; invoke(t42487, NM(137), SITE(27205), nullptr, uint32_t(0)); });
(void)({ const Value t42490 = ({ const Value t42488[] = {({ const Value t42489[] = {f2562(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc12_22006, L2_22004, air_22008), get(L2_22004, NM(62), SITE(27206)), Value(0.2)}; call(mixc12_22006, undefined, t42489, uint32_t(3)); }), Value(hard_22019)}; call(css11_22005, undefined, t42488, uint32_t(2)); }); set(c2_22003, NM(49), t42490, SITE(27207)); t42490; });
(void)({ const Value t42491 = c2_22003; invoke(t42491, NM(134), SITE(27208), nullptr, uint32_t(0)); });
(void)({ const Value t42492 = c2_22003; invoke(t42492, NM(132), SITE(27209), nullptr, uint32_t(0)); });
{ double i_22037 = 0.0;
for (; (i_22037 <= 12.0); (i_22037 = (i_22037 + 1.0))) {
(void)({ const Value t42494 = c2_22003; ({ const Value t42495[] = {Value(({ double t42496 = (num(x_21998) - (w_22000 * 0.6)); (t42496 + (((w_22000 * 1.2) * i_22037) / 12.0)); })), Value((num(y_21999) - (num(h4_22001) * (0.09 + (0.07 * num(f2561(40.0, i_22037, o_22002)))))))}; invoke(t42494, NM(138), SITE(27210), t42495, uint32_t(2)); }); });
} }
(void)({ const Value t42497 = c2_22003; ({ const Value t42498[] = {add(x_21998, Value(w_22000)), add(y_21999, Value(3.0))}; invoke(t42497, NM(138), SITE(27211), t42498, uint32_t(2)); }); });
(void)({ const Value t42499 = c2_22003; ({ const Value t42500[] = {Value((num(x_21998) - w_22000)), add(y_21999, Value(3.0))}; invoke(t42499, NM(138), SITE(27212), t42500, uint32_t(2)); }); });
(void)({ const Value t42501 = c2_22003; invoke(t42501, NM(137), SITE(27213), nullptr, uint32_t(0)); });
(void)({ const Value t42503 = ({ const Value t42502[] = {f2562((truthy(get(o_22002, NM(434), SITE(27214))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc12_22006, L2_22004, air_22008)}; call(css11_22005, undefined, t42502, uint32_t(1)); }); set(c2_22003, NM(49), t42503, SITE(27215)); t42503; });
(void)({ const Value t42504 = c2_22003; invoke(t42504, NM(134), SITE(27216), nullptr, uint32_t(0)); });
(void)({ const Value t42505 = c2_22003; invoke(t42505, NM(61), SITE(27217), nullptr, uint32_t(0)); });
(void)({ const Value t42506 = c2_22003; invoke(t42506, NM(132), SITE(27218), nullptr, uint32_t(0)); });
(void)({ const Value t42507 = l_22011; ({ const Value t42508[] = {Value(function(w2565, "", 2, {c2_22003}, 2))}; invoke(t42507, NM(12), SITE(27219), t42508, uint32_t(1)); }); });
(void)({ const Value t42511 = ({ const Value t42509[] = {({ const Value t42510[] = {get(K_21997, NM(195), SITE(27220)), get(L2_22004, NM(238), SITE(27221)), Value(air_22008)}; call(mixc12_22006, undefined, t42510, uint32_t(3)); }), Value(0.6)}; call(css11_22005, undefined, t42509, uint32_t(2)); }); set(c2_22003, NM(131), t42511, SITE(27222)); t42511; });
(void)({ const double t42512 = 0.9; set(c2_22003, NM(135), Value(t42512), SITE(27223)); t42512; });
(void)({ const Value t42513 = c2_22003; invoke(t42513, NM(136), SITE(27224), nullptr, uint32_t(0)); });
return undefined;
}
// citystreet 70498
Value f2681(Value K_23102) { Globals& G = *now_; 
const Value t44877 = K_23102; needObject(t44877); Value world_23103 = get(t44877, NM(90), SITE(28550)); Value right_23104 = get(t44877, NM(264), SITE(28551)); Value box10_23105 = get(t44877, NM(204), SITE(28552)); Value PX_23106 = get(t44877, NM(260), SITE(28553)); Value PY_23107 = get(t44877, NM(261), SITE(28554)); Value f3_23108 = get(t44877, NM(154), SITE(28555)); Value dz_23109 = get(t44877, NM(249), SITE(28556)); Value s2_23110 = get(t44877, NM(81), SITE(28557)); Value around_23111 = get(t44877, NM(173), SITE(28558)); Value clearOf_23112 = get(t44877, NM(269), SITE(28559)); Value c2_23113 = get(t44877, NM(99), SITE(28560)); double z_23114 = 62.0; double m3_23115 = (num(f3_23108) / num(add(Value(z_23114), dz_23109))); double G14_23116 = 24.0; double a2_23117 = (std::floor(((num(s2_23110) - ((({ Value t44879 = ({ const Value t44878[] = {s2_23110, Value(z_23114)}; call(PX_23106, undefined, t44878, uint32_t(2)); }); (num(t44879) - num(get(box10_23105, NM(0), SITE(28561)))); }) + 40.0) / m3_23115)) / G14_23116)) - 1.0); double b_23118 = std::ceil((num(add(s2_23110, Value((((num(right_23104) - num(({ const Value t44880[] = {s2_23110, Value(z_23114)}; call(PX_23106, undefined, t44880, uint32_t(2)); }))) + 40.0) / m3_23115)))) / G14_23116)); Value mat5_23119 = ({ const Value t44881[] = {K_23102}; call(G.near6_1913, undefined, t44881, uint32_t(1)); }); Value ink_23120 = ({ const Value t44882 = K_23102; ({ const Value t44883[] = {get(K_23102, NM(195), SITE(28562)), Value(0.6)}; invoke(t44882, NM(188), SITE(28563), t44883, uint32_t(2)); }); }); Value wide3_23121 = made(SHAPE(428), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t44884 = 0.9; set(c2_23113, NM(135), Value(t44884), SITE(28564)); t44884; });
{ Box* i_23123 = box(Value(a2_23117));
for (bool t44885 = false;; t44885 = true) { if (t44885) { i_23123 = box(i_23123->v); (i_23123->v = Value((num(i_23123->v) + 1.0)));
 } if (!less(i_23123->v, Value(b_23118), 2)) break;
{
double X_23124 = (num(i_23123->v) * G14_23116); Value r_23125 = Value(function(w2682, "r", 1, {world_23103, Value(reinterpret_cast<uint64_t>(i_23123), 0)}, 2)); Value t2_23126 = ({ const Value t44886 = around_23111; ({ const Value t44887[] = {Value(function(w2683, "", 1, {Value(X_23124)}, 2))}; invoke(t44886, NM(326), SITE(28565), t44887, uint32_t(1)); }); });
if (truthy(({ const bool t44891 = ((!truthy(t2_23126) || less(f2682(Value(0.0), world_23103, i_23123), Value(0.97), 1)) || !truthy(({ const Value t44888[] = {Value((X_23124 + 11.0)), Value(27.0)}; call(clearOf_23112, undefined, t44888, uint32_t(2)); }))); t44891 ? Value(t44891) : ({ const Value t44889 = around_23111; ({ const Value t44890[] = {Value(function(w2684, "", 1, {Value(X_23124), wide3_23121}, 2))}; invoke(t44889, NM(8), SITE(28566), t44890, uint32_t(1)); }); }); }))) {
continue;
}
Value x_23127 = ({ const Value t44892[] = {Value(X_23124), Value(z_23114)}; call(PX_23106, undefined, t44892, uint32_t(2)); }); Value y_23128 = add(({ const Value t44893[] = {({ const Value t44894 = world_23103; ({ const Value t44895[] = {Value((X_23124 + 11.0))}; invoke(t44894, NM(338), SITE(28567), t44895, uint32_t(1)); }); }), Value(z_23114)}; call(PY_23107, undefined, t44893, uint32_t(2)); }), Value(2.0));
(void)({ const Value t44896[] = {K_23102, glue({TX(1877), i_23123->v}), x_23127, y_23128, Value(m3_23115), listed({Value((-6.0)), Value(130.0), Value((G14_23116 + 22.0)), Value(2.0)}), Value(function(w2685, "", 2, {r_23125, Value(reinterpret_cast<uint64_t>(i_23123), 0), Value(G14_23116), Value(X_23124)}, 2)), Value(function(w2686, "", 1, {x_23127, y_23128, Value(m3_23115), ink_23120}, 2))}; call(G.kept4_1368, undefined, t44896, uint32_t(8)); });
}
} }
Value t_23122 = ({ const Value t44897 = around_23111; ({ const Value t44898[] = {Value(function(w2687, "", 1, {s2_23110}, 2))}; invoke(t44897, NM(326), SITE(28568), t44898, uint32_t(1)); }); });
if (truthy(t_23122)) {
(void)f2675(K_23102, t_23122);
}
return undefined;
}
// function 77919
Value w2792(const Call& c) { (void)c;   const double a2_24081 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]);  Value __24098 = c[0]; Value e_24099 = c[1]; 
return Value(((a2_24081 - 0.5) + ((num(e_24099) * (w_24082 + 1.0)) / 4.0)));
}
// state4 78357
Value f2807(double X_24257, Value sd_24246, Value n3_24228, Value F6_24245) { Globals& G = *now_; 
return ({ const Value t47192[] = {sd_24246, add(Value(1760.0), n3_24228), Value(std::floor((X_24257 / num(F6_24245))))}; call(G.hash_29, undefined, t47192, uint32_t(3)); });
}
// columns 83359
Value f2902(Value K_25035, Value Q_25036, double z_25037, Value o_25038) { Globals& G = *now_; 
const Value t49044 = listOf(({ const Value t49043[] = {K_25035, Value(z_25037), Value(50.0)}; call(G.span3_2414, undefined, t49043, uint32_t(3)); })); Value x02_25039 = element(t49044, 0.0); Value x12_25040 = element(t49044, 1.0); double h4_25041 = Jround(num(({ const Value t49045 = Q_25036; ({ const Value t49046[] = {Value(z_25037)}; invoke(t49045, NM(38), SITE(31007), t49046, uint32_t(1)); }); })));
{ double i_25042 = std::floor((num(x02_25039) / num(get(o_25038, NM(1564), SITE(31008)))));
for (; ({ double t49048 = i_25042; (t49048 <= std::ceil((num(x12_25040) / num(get(o_25038, NM(1564), SITE(31009)))))); }); (i_25042 = (i_25042 + 1.0))) {
{
double X_25043 = ({ double t49051 = ({ double t49050 = (i_25042 + 0.5); (t49050 + (0.3 * (num(({ const Value t49049[] = {get(Q_25036, NM(72), SITE(31010)), Value(7150.0), Value(double(i32(z_25037) | i32(0.0))), Value(i_25042)}; call(G.hash_29, undefined, t49049, uint32_t(4)); })) - 0.5))); }); (t49051 * num(get(o_25038, NM(1564), SITE(31011)))); });
if ((({ Value t49054 = ({ const Value t49052[] = {get(Q_25036, NM(72), SITE(31012)), Value(7151.0), Value(double(i32(z_25037) | i32(0.0))), Value(i_25042)}; call(G.hash_29, undefined, t49052, uint32_t(4)); }); less(t49054, ({ const Value t49053 = get(o_25038, NM(14), SITE(31013)); !t49053.none() ? t49053 : Value(0.6); }), 1); }) || less(({ const Value t49055 = Q_25036; ({ const Value t49056[] = {Value(X_25043), Value(z_25037)}; invoke(t49055, NM(1560), SITE(31014), t49056, uint32_t(2)); }); }), Value((h4_25041 * 0.8)), 0))) {
continue;
}
Value D9_25044 = ({ double t49058 = double(i32((num(({ const Value t49057[] = {get(Q_25036, NM(72), SITE(31015)), Value(7152.0), Value(i_25042)}; call(G.hash_29, undefined, t49057, uint32_t(3)); })) * 3.0)) | i32(0.0)); f2890(Q_25036, Value((z_25037 + 2.0)), t49058, made(SHAPE(447), {TX(1969), listed({Value(h4_25041), Value(h4_25041)})})); });
(void)f2892(K_25035, Q_25036, D9_25044, Value(X_25043), Value(z_25037), ({ const Value t49059 = Q_25036; ({ const Value t49060[] = {Value(X_25043)}; invoke(t49059, NM(336), SITE(31016), t49060, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 84613
Value w3037(const Call& c) { (void)c;   const Value PX_25880 = c.fn->held_()[0]; const double TZ2_25888 = num(c.fn->held_()[1]); const Value PY_25881 = c.fn->held_()[2];  const Value t51247 = listOf(c[0]); Value X_25902 = element(t51247, 0.0); Value H5_25903 = element(t51247, 1.0); 
return listed({({ const Value t51248[] = {X_25902, Value(TZ2_25888)}; call(PX_25880, undefined, t51248, uint32_t(2)); }), ({ const Value t51249[] = {H5_25903, Value(TZ2_25888)}; call(PY_25881, undefined, t51249, uint32_t(2)); })});
}
// want 84782
bool f3055(Value p_26018, Value pass2_25979, Value K_25977, double Zc_25988, Value G14_25987) { 
return (equal(pass2_25979, TX(643)) ? (!f3050(p_26018, K_25977, Zc_25988, G14_25987) && less(element(p_26018, 1.0), Value(36.0), 1)) : (equal(pass2_25979, TX(645)) ? (f3050(p_26018, K_25977, Zc_25988, G14_25987) && less(element(p_26018, 1.0), Value(36.0), 1)) : less(element(p_26018, 1.0), Value(36.0), 2)));
}
// streetGlass 84858
Value f3060(Value K_26074) { Globals& G = *now_; 
for (Walk t51630(({ const Value t51631[] = {get(K_26074, NM(90), SITE(32567)), Value((num(get(K_26074, NM(81), SITE(32568))) - 3200.0)), add(get(K_26074, NM(81), SITE(32569)), Value(3200.0))}; call(G.domesNear_2350, undefined, t51631, uint32_t(3)); })); t51630.next();) { Value d_26075 = t51630.now();
{
Value Q_26076 = ({ const Value t51632[] = {get(K_26074, NM(90), SITE(32570)), d_26075}; call(G.domePlace_2422, undefined, t51632, uint32_t(2)); }); const Value t51634 = listOf(({ const Value t51633[] = {K_26074, Value(60.0), Value(60.0)}; call(G.span3_2414, undefined, t51633, uint32_t(3)); })); Value x02_26077 = element(t51634, 0.0); Value x12_26078 = element(t51634, 1.0);
if ((less(get(d_26075, NM(82), SITE(32571)), x02_26077, 1) && less(get(d_26075, NM(81), SITE(32572)), x12_26078, 0))) {
(void)f2932(K_26074, Q_26076);
}
(void)f3048(K_26074, Q_26076, TX(645));
}
}
return undefined;
}
// function 84979
Value w3087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t51815[] = {Value(0.014)}; call(G.space_2464, undefined, t51815, uint32_t(1)); });
}
// function 84982
Value w3090(const Call& c) { Globals& G = *now_; (void)c;   const Value e_26176 = c.fn->held_()[0];   
return ({ const Value t51822[] = {Value(std::tan(({ Value t51824 = ({ const Value t51823[] = {e_26176, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t51823, uint32_t(3)); }); (num(t51824) * G.RAD8_2460); })))}; call(G.space_2464, undefined, t51822, uint32_t(1)); });
}
// at11 85916
Value f3137(double z0_26646, double h0_26647, Value z1_26648, double h1_26649, Value col_26650, Value c2_26634, Value PX_26635, double a2_26640, Value PY_26636, double b_26641, Value K_26632) { 
(void)({ const Value t52815 = c2_26634; invoke(t52815, NM(132), SITE(33299), nullptr, uint32_t(0)); });
(void)({ const Value t52816 = c2_26634; ({ const Value t52817[] = {({ const Value t52818[] = {Value(a2_26640), Value(z0_26646)}; call(PX_26635, undefined, t52818, uint32_t(2)); }), ({ const Value t52819[] = {add(f3136(a2_26640, K_26632), Value(h0_26647)), Value(z0_26646)}; call(PY_26636, undefined, t52819, uint32_t(2)); })}; invoke(t52816, NM(139), SITE(33300), t52817, uint32_t(2)); }); });
(void)({ const Value t52820 = c2_26634; ({ const Value t52821[] = {({ const Value t52822[] = {Value(b_26641), Value(z0_26646)}; call(PX_26635, undefined, t52822, uint32_t(2)); }), ({ const Value t52823[] = {add(f3136(b_26641, K_26632), Value(h0_26647)), Value(z0_26646)}; call(PY_26636, undefined, t52823, uint32_t(2)); })}; invoke(t52820, NM(138), SITE(33301), t52821, uint32_t(2)); }); });
(void)({ const Value t52824 = c2_26634; ({ const Value t52825[] = {({ const Value t52826[] = {Value(b_26641), z1_26648}; call(PX_26635, undefined, t52826, uint32_t(2)); }), ({ const Value t52827[] = {add(f3136(b_26641, K_26632), Value(h1_26649)), z1_26648}; call(PY_26636, undefined, t52827, uint32_t(2)); })}; invoke(t52824, NM(138), SITE(33302), t52825, uint32_t(2)); }); });
(void)({ const Value t52828 = c2_26634; ({ const Value t52829[] = {({ const Value t52830[] = {Value(a2_26640), z1_26648}; call(PX_26635, undefined, t52830, uint32_t(2)); }), ({ const Value t52831[] = {add(f3136(a2_26640, K_26632), Value(h1_26649)), z1_26648}; call(PY_26636, undefined, t52831, uint32_t(2)); })}; invoke(t52828, NM(138), SITE(33303), t52829, uint32_t(2)); }); });
(void)({ const Value t52832 = c2_26634; invoke(t52832, NM(137), SITE(33304), nullptr, uint32_t(0)); });
(void)({ const Value t52833 = col_26650; set(c2_26634, NM(49), t52833, SITE(33305)); t52833; });
(void)({ const Value t52834 = c2_26634; invoke(t52834, NM(134), SITE(33306), nullptr, uint32_t(0)); });
return undefined;
}
// vend 89614
Value f3298(Value K_27914, Value P14_27915, Value a2_27916, Value s2_27917, double w_27918) { Globals& G = *now_; if (missing(w_27918)) w_27918 = 1.02; 
const Value t55572 = K_27914; needObject(t55572); Value L2_27919 = get(t55572, NM(190), SITE(34990)); Value f3_27920 = ({ const Value t55573[] = {K_27914}; call(G.near6_1913, undefined, t55573, uint32_t(1)); }); Value q2_27921 = ({ Value t55575 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t55575, ({ const Value t55574[] = {s2_27917, Value(5.0)}; call(G.mod2_2693, undefined, t55574, uint32_t(2)); })); }); Value n3_27922 = ({ const Value t55576[] = {K_27914}; call(G.eve3_2639, undefined, t55576, uint32_t(1)); });
if (less(n3_27922, Value(0.03), 1)) {
{
(void)({ const Value t55577[] = {K_27914, ({ const Value t55578 = P14_27915; ({ const Value t55579[] = {add(a2_27916, Value((w_27918 / 2.0)))}; invoke(t55578, NM(76), SITE(34991), t55579, uint32_t(1)); }); }), ({ const Value t55580 = P14_27915; ({ const Value t55581[] = {Value(1.1)}; invoke(t55580, NM(198), SITE(34992), t55581, uint32_t(1)); }); }), Value((2.2 * num(get(P14_27915, NM(191), SITE(34993))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_27922)))}; call(G.glow2_1917, undefined, t55577, uint32_t(6)); });
}
}
(void)({ const Value t55582 = P14_27915; ({ const Value t55583[] = {a2_27916, Value(0.06), Value(w_27918), Value(1.78), ({ const Value t55584[] = {q2_27921}; call(f3_27920, undefined, t55584, uint32_t(1)); })}; invoke(t55582, NM(204), SITE(34994), t55583, uint32_t(5)); }); });
(void)({ const Value t55585 = P14_27915; ({ const Value t55586[] = {add(a2_27916, Value(0.07)), Value(0.84), Value((w_27918 - 0.14)), Value(0.9), ({ const Value t55587 = K_27914; ({ const Value t55588[] = {({ const Value t55589 = K_27914; ({ const Value t55590[] = {({ const Value t55591 = L2_27919; ({ const Value t55592[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t55591, NM(229), SITE(34995), t55592, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_27922}; invoke(t55589, NM(189), SITE(34996), t55590, uint32_t(3)); }); })}; invoke(t55587, NM(188), SITE(34997), t55588, uint32_t(1)); }); })}; invoke(t55585, NM(204), SITE(34998), t55586, uint32_t(5)); }); });
if (less(get(P14_27915, NM(191), SITE(34999)), Value(5.0), 1)) {
{
{ double j_27923 = 0.0;
for (; (j_27923 < 3.0); (j_27923 = (j_27923 + 1.0))) {
{ double e_27924 = 0.0;
for (; (e_27924 < 7.0); (e_27924 = (e_27924 + 1.0))) {
(void)({ const Value t55595 = P14_27915; ({ const Value t55596[] = {({ Value t55597 = add(a2_27916, Value(0.1)); add(t55597, Value(((e_27924 * (w_27918 - 0.2)) / 7.0))); }), Value((0.9 + (j_27923 * 0.28))), Value((((w_27918 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t55598[] = {({ Value t55600 = G.BAND_2626; element(t55600, Jmod(double(i32(num(add(Value(({ double t55599 = (e_27924 * 3.0); (t55599 + (j_27923 * 5.0)); })), s2_27917))) & i32(255.0)), 9.0)); })}; call(f3_27920, undefined, t55598, uint32_t(1)); }), Value(false)}; invoke(t55595, NM(204), SITE(35000), t55596, uint32_t(6)); }); });
} }
} }
(void)({ const Value t55601 = P14_27915; ({ const Value t55602[] = {listed({listed({listed({add(a2_27916, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_27916, Value(w_27918))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_27916, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_27916, Value(w_27918))) - 0.07)), Value(1.44)})})}), ({ const Value t55603 = K_27914; ({ const Value t55604[] = {G.BLACK19_2622, Value(0.3)}; invoke(t55603, NM(188), SITE(35001), t55604, uint32_t(2)); }); }), Value(0.6)}; invoke(t55601, NM(205), SITE(35002), t55602, uint32_t(3)); }); });
(void)({ const Value t55605 = P14_27915; ({ const Value t55606[] = {add(a2_27916, Value(0.14)), Value(0.2), Value((w_27918 * 0.56)), Value(0.24), ({ const Value t55607[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_27920, undefined, t55607, uint32_t(1)); }), Value(false)}; invoke(t55605, NM(204), SITE(35003), t55606, uint32_t(6)); }); });
(void)({ const Value t55608 = P14_27915; ({ const Value t55609[] = {add(a2_27916, Value((w_27918 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t55610[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_27920, undefined, t55610, uint32_t(1)); }), Value(false)}; invoke(t55608, NM(204), SITE(35004), t55609, uint32_t(6)); }); });
}
}
return undefined;
}
// function 89726
Value w3318(const Call& c) { (void)c;   const Value a2_28014 = c.fn->held_()[0]; const Value w_28015 = c.fn->held_()[1]; const double g_28024 = num(c.fn->held_()[2]);  Value __28032 = c[0]; Value e_28033 = c[1]; 
return listed({listed({({ Value t55862 = add(a2_28014, Value(1.0)); add(t55862, Value(({ double t55861 = (num(e_28033) * (num(w_28015) - 2.0)); (t55861 / Jround((num(w_28015) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t55864 = add(a2_28014, Value(1.0)); add(t55864, Value(({ double t55863 = (num(e_28033) * (num(w_28015) - 2.0)); (t55863 / Jround((num(w_28015) / 3.0))); }))); }), Value((g_28024 - 1.0))})});
}
// hh 89936
double f3339(Value X_28174, double H5_28139, Value a0_28162, Value b0_28163) { Globals& G = *now_; 
return (H5_28139 * num(({ const Value t56316[] = {Value(({ double t56317 = (num(X_28174) - num(a0_28162)); Jmin(t56317, (num(b0_28163) - num(X_28174))); })), Value(0.0), Value(190.0)}; call(G.ease_28, undefined, t56316, uint32_t(3)); })));
}
// top2 89936
Value f3341(Value X_28176, Value z_28177, Value h4_28178, Value PY_28146, Value world_28144) { 
return ({ const Value t56319[] = {add(({ const Value t56320 = world_28144; ({ const Value t56321[] = {X_28176}; invoke(t56320, NM(338), SITE(35279), t56321, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_28178)))), z_28177}; call(PY_28146, undefined, t56319, uint32_t(2)); });
}
// poles 90171
Value f3362(Value K_28327) { Globals& G = *now_; 
const Value t56655 = K_28327; needObject(t56655); Value PX_28328 = get(t56655, NM(260), SITE(35433)); Value PY_28329 = get(t56655, NM(261), SITE(35434)); Value f3_28330 = get(t56655, NM(154), SITE(35435)); Value dz_28331 = get(t56655, NM(249), SITE(35436)); Value world_28332 = get(t56655, NM(90), SITE(35437)); Value c2_28333 = get(t56655, NM(99), SITE(35438)); Value z_28334 = add(get(K_28327, NM(1359), SITE(35439)), Value(3.2)); double m3_28335 = (num(f3_28330) / num(add(z_28334, dz_28331))); double G14_28336 = 31.0; double a2_28337 = std::floor(((num(get(K_28327, NM(88), SITE(35440))) - 40.0) / G14_28336)); double b_28338 = std::ceil((num(add(get(K_28327, NM(89), SITE(35441)), Value(40.0))) / G14_28336)); Value f__28339 = ({ const Value t56656[] = {K_28327}; call(G.near6_1913, undefined, t56656, uint32_t(1)); }); Value wire2_28340 = ({ const Value t56657 = K_28327; ({ const Value t56658[] = {get(K_28327, NM(195), SITE(35442)), Value(0.62)}; invoke(t56657, NM(188), SITE(35443), t56658, uint32_t(2)); }); });
{ Box* i_28344 = box(Value(a2_28337));
for (bool t56659 = false;; t56659 = true) { if (t56659) { i_28344 = box(i_28344->v); (i_28344->v = Value((num(i_28344->v) + 1.0)));
 } if (!less(i_28344->v, Value(b_28338), 2)) break;
{
double X_28345 = ((num(i_28344->v) * G14_28336) + 4.0);
if (!truthy(f3363(X_28345, K_28327))) {
continue;
}
Value P14_28346 = ({ const Value t56660[] = {K_28327, ({ const Value t56661[] = {Value(X_28345), z_28334}; call(PX_28328, undefined, t56661, uint32_t(2)); }), ({ const Value t56662[] = {({ const Value t56663 = world_28332; ({ const Value t56664[] = {Value(X_28345)}; invoke(t56663, NM(338), SITE(35444), t56664, uint32_t(1)); }); }), z_28334}; call(PY_28329, undefined, t56662, uint32_t(2)); }), Value(m3_28335)}; call(G.pen5_2630, undefined, t56660, uint32_t(4)); }); Value q2_28348 = ({ const Value t56665[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__28339, undefined, t56665, uint32_t(1)); }); double H5_28349 = 10.4;
if (truthy(f3363((X_28345 + G14_28336), K_28327))) {
{
Value l_28351 = Value(array()); double dy_28352 = ({ Value t56670 = ({ const Value t56666 = world_28332; ({ const Value t56667[] = {Value((X_28345 + G14_28336))}; invoke(t56666, NM(338), SITE(35445), t56667, uint32_t(1)); }); }); (num(t56670) - num(({ const Value t56668 = world_28332; ({ const Value t56669[] = {Value(X_28345)}; invoke(t56668, NM(338), SITE(35446), t56669, uint32_t(1)); }); }))); });
for (Walk t56671(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t56671.next();) { const Value t56672 = listOf(t56671.now()); Value h4_28353 = element(t56672, 0.0); Value sag_28354 = element(t56672, 1.0);
{
Value w_28355 = Value(array());
{ double e_28356 = 0.0;
for (; (e_28356 <= 6.0); (e_28356 = (e_28356 + 1.0))) {
{
double u_28357 = (e_28356 / 6.0);
(void)({ const Value t56674 = w_28355; ({ const Value t56675[] = {listed({Value((u_28357 * G14_28336)), Value(({ Value t56676 = add(h4_28353, Value((dy_28352 * u_28357))); (num(t56676) - (((num(sag_28354) * 4.0) * u_28357) * (1.0 - u_28357))); }))})}; invoke(t56674, NM(5), SITE(35447), t56675, uint32_t(1)); }); });
}
} }
(void)({ const Value t56677 = l_28351; ({ const Value t56678[] = {w_28355}; invoke(t56677, NM(5), SITE(35448), t56678, uint32_t(1)); }); });
}
}
(void)({ const Value t56679 = P14_28346; ({ const Value t56680[] = {l_28351, wire2_28340, Value(0.9)}; invoke(t56679, NM(205), SITE(35449), t56680, uint32_t(3)); }); });
if (less(f3364(1.0, world_28332, i_28344), Value(0.7), 0)) {
(void)({ const Value t56681 = P14_28346; ({ const Value t56682[] = {listed({listed({listed({Value((G14_28336 * 0.3)), Value((6.6 + (dy_28352 * 0.3)))}), listed({Value((G14_28336 * 0.34)), Value(5.2)}), listed({Value((G14_28336 * 0.42)), Value(4.4)})})}), wire2_28340, Value(0.7)}; invoke(t56681, NM(205), SITE(35450), t56682, uint32_t(3)); }); });
}
}
}
(void)({ const Value t56683 = P14_28346; ({ const Value t56684[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H5_28349)}), listed({Value(0.11), Value(H5_28349)}), listed({Value(0.17), Value(0.0)})}), q2_28348}; invoke(t56683, NM(203), SITE(35451), t56684, uint32_t(2)); }); });
(void)({ const Value t56685 = P14_28346; ({ const Value t56686[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t56687[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__28339, undefined, t56687, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_28335)))}; invoke(t56685, NM(205), SITE(35452), t56686, uint32_t(3)); }); });
if (less(f3364(2.0, world_28332, i_28344), Value(0.55), 0)) {
{
(void)({ const Value t56688 = P14_28346; ({ const Value t56689[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t56690[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__28339, undefined, t56690, uint32_t(1)); })}; invoke(t56688, NM(204), SITE(35453), t56689, uint32_t(5)); }); });
(void)({ const Value t56691 = P14_28346; ({ const Value t56692[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t56693[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__28339, undefined, t56693, uint32_t(1)); })}; invoke(t56691, NM(204), SITE(35454), t56692, uint32_t(5)); }); });
}
}
(void)({ const Value t56694 = P14_28346; ({ const Value t56695[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t56696[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__28339, undefined, t56696, uint32_t(1)); }), Value(false)}; invoke(t56694, NM(204), SITE(35455), t56695, uint32_t(6)); }); });
if (less(f3364(3.0, world_28332, i_28344), Value(0.4), 0)) {
(void)({ const Value t56697[] = {K_28327, P14_28346, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t56698[] = {listed({TX(2119), TX(2120), TX(2121), TX(2122), TX(2123), TX(2124)}), f3364(4.0, world_28332, i_28344)}; call(G.pickOf2_2694, undefined, t56698, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(521), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate2_2645, undefined, t56697, uint32_t(9)); });
}
if (less(f3364(5.0, world_28332, i_28344), Value(0.6), 0)) {
{
(void)({ const Value t56699 = P14_28346; ({ const Value t56700[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_28348, Value(1.4)}; invoke(t56699, NM(205), SITE(35456), t56700, uint32_t(3)); }); });
if (less(({ const Value t56701[] = {K_28327}; call(G.eve3_2639, undefined, t56701, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t56702[] = {K_28327, ({ const Value t56703 = P14_28346; ({ const Value t56704[] = {Value(1.2)}; invoke(t56703, NM(76), SITE(35457), t56704, uint32_t(1)); }); }), ({ const Value t56705 = P14_28346; ({ const Value t56706[] = {Value(5.6)}; invoke(t56705, NM(198), SITE(35458), t56706, uint32_t(1)); }); }), Value((3.0 * m3_28335)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t56707[] = {K_28327}; call(G.eve3_2639, undefined, t56707, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56702, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 92237
Value w3464(const Call& c) { (void)c;   const Value x_29119 = c.fn->held_()[0]; const double e_29134 = num(c.fn->held_()[1]); const double h4_29128 = num(c.fn->held_()[2]); const double R3_29129 = num(c.fn->held_()[3]);  Value __29135 = c[0]; Value q2_29136 = c[1]; 
return listed({listed({Value(({ double t59034 = (num(x_29119) - e_29134); (t59034 + ((num(add(q2_29136, Value(1.0))) * e_29134) * 0.2)); })), Value((h4_29128 + (R3_29129 * 0.1)))}), listed({Value((({ double t59035 = (num(x_29119) - e_29134); (t59035 + ((num(add(q2_29136, Value(1.0))) * e_29134) * 0.2)); }) + 0.1)), Value((h4_29128 + (R3_29129 * 0.9)))})});
}
// dress4 93597
Value f3480(Value K_29282, Value o_29283, Value z_29284, Value H5_29285) { Globals& G = *now_; 
if (!truthy(({ const Value t59383 = G.DRESSED3_2808; ({ const Value t59384[] = {get(o_29283, NM(107), SITE(36790))}; invoke(t59383, NM(10), SITE(36791), t59384, uint32_t(1)); }); }))) {
return undefined;
}
Value x_29286 = ({ const Value t59385 = K_29282; ({ const Value t59386[] = {get(o_29283, NM(81), SITE(36792)), z_29284}; invoke(t59385, NM(260), SITE(36793), t59386, uint32_t(2)); }); }); double m3_29287 = ({ Value t59387 = get(K_29282, NM(154), SITE(36794)); (num(t59387) / num(add(z_29284, get(K_29282, NM(249), SITE(36795))))); }); Value y_29288 = ({ const Value t59388 = K_29282; ({ const Value t59389[] = {({ const Value t59390[] = {get(o_29283, NM(81), SITE(36796))}; call(H5_29285, undefined, t59390, uint32_t(1)); }), z_29284}; invoke(t59388, NM(261), SITE(36797), t59389, uint32_t(2)); }); }); const Value t59391 = K_29282; needObject(t59391); Value c2_29289 = get(t59391, NM(99), SITE(36798)); Value L2_29290 = get(t59391, NM(190), SITE(36799)); Value time_29291 = get(t59391, NM(94), SITE(36800));
if (((less(x_29286, Value((num(get(get(K_29282, NM(204), SITE(36801)), NM(0), SITE(36802))) - (9.0 * m3_29287))), 0) || less(x_29286, add(get(K_29282, NM(264), SITE(36803)), Value((9.0 * m3_29287))), 1)) || (m3_29287 < 4.0))) {
return undefined;
}
double id_29292 = double(i32(std::fabs(num(({ const Value t59392 = get(o_29283, NM(1), SITE(36804)); !t59392.none() ? t59392 : Value(Jround(num(get(o_29283, NM(81), SITE(36805))))); })))) | i32(0.0));
(void)({ const Value t59393 = c2_29289; invoke(t59393, NM(54), SITE(36806), nullptr, uint32_t(0)); });
(void)({ const Value t59394 = c2_29289; ({ const Value t59395[] = {x_29286, y_29288}; invoke(t59394, NM(153), SITE(36807), t59395, uint32_t(2)); }); });
(void)({ const Value t59396 = c2_29289; ({ const Value t59397[] = {Value((-std::atan((({ Value t59400 = ({ const Value t59398[] = {add(get(o_29283, NM(81), SITE(36808)), Value(1.0))}; call(H5_29285, undefined, t59398, uint32_t(1)); }); (num(t59400) - num(({ const Value t59399[] = {Value((num(get(o_29283, NM(81), SITE(36809))) - 1.0))}; call(H5_29285, undefined, t59399, uint32_t(1)); }))); }) / 2.0))))}; invoke(t59396, NM(526), SITE(36810), t59397, uint32_t(1)); }); });
Value P14_29294 = ({ const Value t59401[] = {K_29282, Value(0.0), Value(0.0), Value(m3_29287), ({ const Value t59402 = K_29282; ({ const Value t59403[] = {get(K_29282, NM(195), SITE(36811)), Value(0.7)}; invoke(t59402, NM(188), SITE(36812), t59403, uint32_t(2)); }); }), get(o_29283, NM(85), SITE(36813))}; call(G.pen5_2630, undefined, t59401, uint32_t(6)); }); Value on13_29296 = (truthy(get(o_29283, NM(820), SITE(36814))) ? Value(0.0) : ({ const Value t59404[] = {K_29282}; call(G.eve3_2639, undefined, t59404, uint32_t(1)); }));
(void)({ const double t59405 = 0.8; set(c2_29289, NM(135), Value(t59405), SITE(36815)); t59405; });
if (equal(get(o_29283, NM(107), SITE(36816)), TX(2166))) {
{
(void)({ const Value t59406 = P14_29294; ({ const Value t59407[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_29296, Value(0.05), 1) ? ({ const Value t59408 = K_29282; ({ const Value t59409[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_29296))))}; invoke(t59408, NM(188), SITE(36817), t59409, uint32_t(2)); }); }) : f3482(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_29282))}; invoke(t59406, NM(204), SITE(36818), t59407, uint32_t(5)); }); });
if (less(on13_29296, Value(0.1), 1)) {
(void)({ const Value t59410[] = {K_29282, ({ const Value t59411 = P14_29294; ({ const Value t59412[] = {Value(0.0)}; invoke(t59411, NM(76), SITE(36819), t59412, uint32_t(1)); }); }), ({ const Value t59413 = P14_29294; ({ const Value t59414[] = {Value(1.86)}; invoke(t59413, NM(198), SITE(36820), t59414, uint32_t(1)); }); }), Value((1.1 * m3_29287)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_29296)))}; call(G.glow2_1917, undefined, t59410, uint32_t(6)); });
}
(void)({ const Value t59415 = P14_29294; ({ const Value t59416[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t59417 = K_29282; ({ const Value t59418[] = {(less(f3481(1.0, id_29292), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_29296))))}; invoke(t59417, NM(188), SITE(36821), t59418, uint32_t(2)); }); }), Value(false)}; invoke(t59415, NM(204), SITE(36822), t59416, uint32_t(6)); }); });
}
} else {
if (equal(get(o_29283, NM(107), SITE(36823)), TX(2218))) {
{
Value q2_29300 = element(G.LINER_2807, Jmod(id_29292, 4.0));
(void)({ const Value t59419 = P14_29294; ({ const Value t59420[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3482(q2_29300, MISSING, K_29282), Value(false)}; invoke(t59419, NM(204), SITE(36824), t59420, uint32_t(6)); }); });
(void)({ const Value t59421 = P14_29294; ({ const Value t59422[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3482(q2_29300, MISSING, K_29282), Value(false)}; invoke(t59421, NM(204), SITE(36825), t59422, uint32_t(6)); }); });
(void)({ const Value t59423 = P14_29294; ({ const Value t59424[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3482(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_29282)}; invoke(t59423, NM(204), SITE(36826), t59424, uint32_t(5)); }); });
(void)({ const Value t59425 = P14_29294; ({ const Value t59426[] = {add(element(listed({TX(2219), TX(2220), TX(2221), TX(2222), TX(2223)}), Jmod(id_29292, 5.0)), TX(2224)), Value((less(get(o_29283, NM(85), SITE(36827)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t59427 = K_29282; ({ const Value t59428[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_29296))))}; invoke(t59427, NM(188), SITE(36828), t59428, uint32_t(2)); }); })}; invoke(t59425, NM(60), SITE(36829), t59426, uint32_t(5)); }); });
if (less(on13_29296, Value(0.05), 1)) {
{
Value lit6_29301 = ({ const Value t59429 = K_29282; ({ const Value t59430[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_29296)))}; invoke(t59429, NM(188), SITE(36830), t59430, uint32_t(2)); }); });
for (Walk t59431(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t59431.next();) { const Value t59432 = listOf(t59431.now()); Value a2_29302 = element(t59432, 0.0); Value b_29303 = element(t59432, 1.0);
(void)({ const Value t59433 = P14_29294; ({ const Value t59434[] = {a2_29302, Value(1.36), Value((num(b_29303) - num(a2_29302))), Value(1.04), lit6_29301, Value(false)}; invoke(t59433, NM(204), SITE(36831), t59434, uint32_t(6)); }); });
}
for (Walk t59435(listed({Value((-0.28)), Value(0.37)})); t59435.next();) { Value a2_29304 = t59435.now();
(void)({ const Value t59436 = P14_29294; ({ const Value t59437[] = {a2_29304, Value(0.56), Value(0.57), Value(1.94), lit6_29301, Value(false)}; invoke(t59436, NM(204), SITE(36832), t59437, uint32_t(6)); }); });
}
{ double e_29305 = 0.0;
for (; (e_29305 < 6.0); (e_29305 = (e_29305 + 1.0))) {
if (less(f3481((10.0 + e_29305), id_29292), Value(0.7), 0)) {
{
Value x2_29306 = ({ Value t59439 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t59439, e_29305); }); Value q3_29307 = ({ const Value t59440 = K_29282; ({ const Value t59441[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_29296)))}; invoke(t59440, NM(188), SITE(36833), t59441, uint32_t(2)); }); });
(void)({ const Value t59442 = P14_29294; ({ const Value t59443[] = {x2_29306, Value(1.84), Value(0.13), q3_29307, Value(false)}; invoke(t59442, NM(207), SITE(36834), t59443, uint32_t(5)); }); });
(void)({ const Value t59444 = P14_29294; ({ const Value t59445[] = {listed({listed({Value((num(x2_29306) - 0.24)), Value(1.36)}), listed({Value((num(x2_29306) - 0.17)), Value(1.68)}), listed({add(x2_29306, Value(0.17)), Value(1.68)}), listed({add(x2_29306, Value(0.24)), Value(1.36)})}), q3_29307, Value(false)}; invoke(t59444, NM(203), SITE(36835), t59445, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_29283, NM(107), SITE(36836)), TX(2225))) {
{
Value q2_29308 = element(G.LINER_2807, Jmod(id_29292, 5.0));
(void)({ const Value t59446 = P14_29294; ({ const Value t59447[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3482(q2_29308, MISSING, K_29282), Value(false)}; invoke(t59446, NM(204), SITE(36837), t59447, uint32_t(6)); }); });
(void)({ const Value t59448 = P14_29294; ({ const Value t59449[] = {element(listed({TX(2226), TX(2227), TX(2228), TX(2229), TX(2230)}), Jmod(id_29292, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3482(G.WHITE23_2619, 0.05, K_29282)}; invoke(t59448, NM(60), SITE(36838), t59449, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_29283, NM(107), SITE(36839)), TX(2109)) || equal(get(o_29283, NM(107), SITE(36840)), TX(2113))) || equal(get(o_29283, NM(107), SITE(36841)), TX(2203)))) {
{
if ((m3_29287 > 7.0)) {
(void)({ const Value t59450 = P14_29294; ({ const Value t59451[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3482(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_29282), Value(false)}; invoke(t59450, NM(204), SITE(36842), t59451, uint32_t(6)); }); });
}
if (((equal(get(o_29283, NM(107), SITE(36843)), TX(2203)) && !truthy(get(o_29283, NM(514), SITE(36844)))) && less(f3481(1.0, id_29292), Value(0.62), 0))) {
{
Value u_29309 = f3481(2.0, id_29292);
if (less(u_29309, Value(0.3), 0)) {
{
{ double e_29310 = 0.0;
for (; (e_29310 < 4.0); (e_29310 = (e_29310 + 1.0))) {
(void)({ const Value t59453 = P14_29294; ({ const Value t59454[] = {Value(((-1.6) + (e_29310 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t59455[] = {Value(id_29292), Value(e_29310)}; call(G.hash_29, undefined, t59455, uint32_t(2)); }))))), f3482(({ Value t59456 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t59456, Jmod(e_29310, 3.0)); }), MISSING, K_29282)}; invoke(t59453, NM(204), SITE(36845), t59454, uint32_t(5)); }); });
} }
}
} else {
if (less(u_29309, Value(0.55), 0)) {
{
(void)({ const Value t59457 = P14_29294; ({ const Value t59458[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3482(listed({Value(110.0), Value(142.0), Value(72.0)}), MISSING, K_29282)}; invoke(t59457, NM(203), SITE(36846), t59458, uint32_t(2)); }); });
}
} else {
if (less(u_29309, Value(0.8), 0)) {
{
(void)({ const Value t59459 = P14_29294; ({ const Value t59460[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3482(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_29282), Value(1.3)}; invoke(t59459, NM(205), SITE(36847), t59460, uint32_t(3)); }); });
(void)({ const Value t59461 = P14_29294; ({ const Value t59462[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3482(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_29282)}; invoke(t59461, NM(204), SITE(36848), t59462, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59463 = P14_29294; ({ const Value t59464[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3482(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_29282)}; invoke(t59463, NM(204), SITE(36849), t59464, uint32_t(5)); }); });
(void)({ const Value t59465 = P14_29294; ({ const Value t59466[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t59467 = K_29282; ({ const Value t59468[] = {G.BLACK19_2622, Value(0.3)}; invoke(t59467, NM(188), SITE(36850), t59468, uint32_t(2)); }); }), Value(0.7)}; invoke(t59465, NM(205), SITE(36851), t59466, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_29283, NM(107), SITE(36852)), TX(2231))) {
{
Value a2_29311 = ({ const Value t59469 = K_29282; ({ const Value t59470[] = {add(TX(2232), Value(Jmod(id_29292, 40.0))), Value(1.4)}; invoke(t59469, NM(335), SITE(36853), t59470, uint32_t(2)); }); });
(void)({ const Value t59471 = c2_29289; invoke(t59471, NM(132), SITE(36854), nullptr, uint32_t(0)); });
{ double e_29312 = 0.0;
for (; (e_29312 < 4.0); (e_29312 = (e_29312 + 1.0))) {
{
double u_29313 = Jmod((Jmod(num(add(a2_29311, Value((e_29312 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t59473 = c2_29289; ({ const Value t59474[] = {({ const Value t59475 = P14_29294; ({ const Value t59476[] = {Value((((-3.4) + (u_29313 * 1.2)) + e_29312))}; invoke(t59475, NM(76), SITE(36855), t59476, uint32_t(1)); }); }), ({ const Value t59477 = P14_29294; ({ const Value t59478[] = {Value(1.6)}; invoke(t59477, NM(198), SITE(36856), t59478, uint32_t(1)); }); })}; invoke(t59473, NM(139), SITE(36857), t59474, uint32_t(2)); }); });
(void)({ const Value t59479 = c2_29289; ({ const Value t59480[] = {({ const Value t59481 = P14_29294; ({ const Value t59482[] = {Value((((-2.4) + u_29313) + e_29312))}; invoke(t59481, NM(76), SITE(36858), t59482, uint32_t(1)); }); }), ({ const Value t59483 = P14_29294; ({ const Value t59484[] = {Value(2.4)}; invoke(t59483, NM(198), SITE(36859), t59484, uint32_t(1)); }); }), ({ const Value t59485 = P14_29294; ({ const Value t59486[] = {Value((((-2.2) + (u_29313 * 1.2)) + e_29312))}; invoke(t59485, NM(76), SITE(36860), t59486, uint32_t(1)); }); }), ({ const Value t59487 = P14_29294; ({ const Value t59488[] = {Value(3.3)}; invoke(t59487, NM(198), SITE(36861), t59488, uint32_t(1)); }); })}; invoke(t59479, NM(322), SITE(36862), t59480, uint32_t(4)); }); });
}
} }
(void)({ const Value t59489 = f3482(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_29282); set(c2_29289, NM(131), t59489, SITE(36863)); t59489; });
(void)({ const double t59490 = 1.4; set(c2_29289, NM(135), Value(t59490), SITE(36864)); t59490; });
(void)({ const Value t59491 = c2_29289; invoke(t59491, NM(136), SITE(36865), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_29314 = element(G.BAND_2626, Jmod(id_29292, 7.0));
(void)({ const Value t59492 = P14_29294; ({ const Value t59493[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3482(({ const Value t59494 = K_29282; ({ const Value t59495[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_29314, Value(0.3)}; invoke(t59494, NM(189), SITE(36866), t59495, uint32_t(3)); }); }), 0.1, K_29282)}; invoke(t59492, NM(204), SITE(36867), t59493, uint32_t(5)); }); });
(void)({ const Value t59496 = P14_29294; ({ const Value t59497[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3482(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_29282), Value(false)}; invoke(t59496, NM(456), SITE(36868), t59497, uint32_t(3)); }); });
(void)({ const Value t59498 = P14_29294; ({ const Value t59499[] = {Value(1.7), Value(2.5), Value(0.56), f3482(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_29282), Value(false)}; invoke(t59498, NM(207), SITE(36869), t59499, uint32_t(5)); }); });
(void)({ const Value t59500 = P14_29294; ({ const Value t59501[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3482(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_29282), Value(false)}; invoke(t59500, NM(203), SITE(36870), t59501, uint32_t(3)); }); });
if (less(on13_29296, Value(0.05), 1)) {
{
Value cols_29315 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_29316 = std::floor((num(time_29291) * 1.6));
for (Walk t59502(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t59502.next();) { const Value t59503 = listOf(t59502.now()); Value yy_29317 = element(t59503, 0.0); Value a2_29318 = element(t59503, 1.0); Value b_29319 = element(t59503, 2.0); Value n3_29320 = element(t59503, 3.0); Value s2_29321 = element(t59503, 4.0);
(void)({ const Value t59504[] = {K_29282, P14_29294, ({ const Value t59505 = global(NM(126), SITE(36871)); ({ const Value t59506[] = {made(SHAPE(9), {n3_29320}), Value(function(w3483, "", 2, {a2_29318, b_29319, n3_29320, yy_29317}, 2))}; invoke(t59505, NM(127), SITE(36872), t59506, uint32_t(2)); }); }), element(cols_29315, Jmod(num(add(s2_29321, Value(k_29316))), 4.0)), on13_29296, Value(1.3)}; call(G.lampRow_1966, undefined, t59504, uint32_t(6)); });
}
(void)({ const Value t59507 = c2_29289; invoke(t59507, NM(54), SITE(36873), nullptr, uint32_t(0)); });
(void)({ const Value t59508 = c2_29289; ({ const Value t59509[] = {Value(1.0), Value(0.22)}; invoke(t59508, NM(128), SITE(36874), t59509, uint32_t(2)); }); });
(void)({ const Value t59510[] = {K_29282, Value(0.0), Value(0.0), Value((7.0 * m3_29287)), element(cols_29315, Jmod(k_29316, 4.0)), Value((0.5 * num(on13_29296)))}; call(G.glow2_1917, undefined, t59510, uint32_t(6)); });
(void)({ const Value t59511 = c2_29289; invoke(t59511, NM(61), SITE(36875), nullptr, uint32_t(0)); });
(void)({ const Value t59512[] = {K_29282, P14_29294, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_29315, Jmod((k_29316 + 2.0), 4.0)), Value(1.3), on13_29296}; call(G.tube4_1918, undefined, t59512, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t59513 = c2_29289; invoke(t59513, NM(61), SITE(36876), nullptr, uint32_t(0)); });
return undefined;
}
Value w3480(const Call& c) { (void)c;  return Value(f3480(c[0], c[1], c[2], c[3])); }
// order 98024
Value f3588(Value l_30059) { Globals& G = *now_; 
Value g_30060 = ({ const Value t60957 = l_30059; ({ const Value t60958[] = {Value(function(w3589, "", 1, {}, 2))}; invoke(t60957, NM(4), SITE(37941), t60958, uint32_t(1)); }); });
{ double i_30064 = (num(lengthOf(g_30060, SITE(37942))) - 1.0);
for (; (i_30064 >= 0.0); (i_30064 = (i_30064 - 1.0))) {
{
Value s2_30065 = element(g_30060, i_30064);
double b_30066 = 0.0;
{ double e_30067 = (i_30064 + 1.0);
for (; ({ double t60961 = e_30067; less(Value(t60961), lengthOf(g_30060, SITE(37943)), 0); }); (e_30067 = (e_30067 + 1.0))) {
{
Value q2_30068 = element(g_30060, e_30067); Value c2_30069 = ({ const Value t60962[] = {get(s2_30065, NM(297), SITE(37944)), get(s2_30065, NM(597), SITE(37945)), get(q2_30068, NM(297), SITE(37946)), get(q2_30068, NM(597), SITE(37947))}; call(G.cross2_2987, undefined, t60962, uint32_t(4)); });
if (less(c2_30069, Value(0.2), 2)) {
continue;
}
if ((less(c2_30069, Value((0.8 * ({ Value t60963 = get(s2_30065, NM(32), SITE(37948)); Jmin(num(t60963), num(get(q2_30068, NM(32), SITE(37949)))); }))), 1) && (((equal(get(q2_30068, NM(9), SITE(37950)), TX(1711)) && ({ Value t60964 = get(s2_30065, NM(155), SITE(37951)); less(t60964, Value((0.5 * num(get(q2_30068, NM(155), SITE(37952))))), 0); })) && ({ Value t60965 = get(s2_30065, NM(32), SITE(37953)); less(t60965, Value((num(get(q2_30068, NM(32), SITE(37954))) * 0.7)), 1); })) || ((equal(get(s2_30065, NM(9), SITE(37955)), TX(1711)) && ({ Value t60966 = get(q2_30068, NM(155), SITE(37956)); less(t60966, Value((0.5 * num(get(s2_30065, NM(155), SITE(37957))))), 0); })) && ({ Value t60967 = get(q2_30068, NM(32), SITE(37958)); less(t60967, Value((num(get(s2_30065, NM(32), SITE(37959))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_30068, NM(9), SITE(37960)), TX(1711))) {
{
(void)({ const double t60969 = ({ Value t60968 = get(s2_30065, NM(827), SITE(37961)); Jmax(num(t60968), (num(get(q2_30068, NM(827), SITE(37962))) * 0.8)); }); set(s2_30065, NM(827), Value(t60969), SITE(37963)); t60969; });
(void)(b_30066 = ({ double t60972 = b_30066; Jmax(t60972, num(({ Value t60971 = get(q2_30068, NM(169), SITE(37964)); add(t60971, Value((({ Value t60970 = get(q2_30068, NM(827), SITE(37965)); (num(t60970) - num(get(s2_30065, NM(827), SITE(37966)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t60974 = ({ Value t60973 = get(q2_30068, NM(827), SITE(37967)); Jmax(num(t60973), (num(get(s2_30065, NM(827), SITE(37968))) * 0.8)); }); set(q2_30068, NM(827), Value(t60974), SITE(37969)); t60974; });
(void)(b_30066 = ({ double t60977 = b_30066; Jmax(t60977, num(({ Value t60976 = get(q2_30068, NM(169), SITE(37970)); add(t60976, Value((({ Value t60975 = get(q2_30068, NM(827), SITE(37971)); (num(t60975) - num(get(s2_30065, NM(827), SITE(37972)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_30069, Value((0.45 * num(get(s2_30065, NM(32), SITE(37973))))), 1) && !(({ Value t60978 = get(q2_30068, NM(155), SITE(37974)); less(t60978, Value((0.55 * num(get(s2_30065, NM(155), SITE(37975))))), 0); }) && ({ Value t60979 = get(q2_30068, NM(32), SITE(37976)); less(t60979, Value((0.5 * num(get(s2_30065, NM(32), SITE(37977))))), 0); })))) {
(void)(b_30066 = ({ double t60981 = b_30066; Jmax(t60981, num(add(({ Value t60980 = get(q2_30068, NM(169), SITE(37978)); add(t60980, get(q2_30068, NM(827), SITE(37979))); }), Value(0.8)))); }));
} else {
if (((({ Value t60982 = get(q2_30068, NM(32), SITE(37980)); less(t60982, Value((0.6 * num(get(s2_30065, NM(32), SITE(37981))))), 0); }) && less(c2_30069, Value((0.8 * num(get(q2_30068, NM(32), SITE(37982))))), 1)) && ({ Value t60983 = get(q2_30068, NM(155), SITE(37983)); less(t60983, Value((0.8 * num(get(s2_30065, NM(155), SITE(37984))))), 0); }))) {
(void)({ const Value t60984 = s2_30065; set(q2_30068, NM(371), t60984, SITE(37985)); t60984; });
}
}
}
} }
(void)({ const double t60985 = b_30066; set(s2_30065, NM(169), Value(t60985), SITE(37986)); t60985; });
}
} }
for (Walk t60986(g_30060); t60986.next();) { Value q2_30070 = t60986.now();
if (truthy(({ const Value t60987 = get(q2_30070, NM(371), SITE(37987)); !truthy(t60987) ? t60987 : Value(equal(get(q2_30070, NM(169), SITE(37988)), Value(0.0))); }))) {
{
(void)({ const double t60988 = Jmin(num(get(q2_30070, NM(827), SITE(37989))), 1.8); set(q2_30070, NM(827), Value(t60988), SITE(37990)); t60988; });
(void)({ const double t60990 = ({ Value t60989 = get(get(q2_30070, NM(371), SITE(37991)), NM(169), SITE(37992)); (num(t60989) - num(get(q2_30070, NM(827), SITE(37993)))); }); set(q2_30070, NM(169), Value(t60990), SITE(37994)); t60990; });
}
}
}
double base9_30061 = num(({ const Value t60991 = global(NM(39), SITE(37995)); ({ Arr* t60992 = array(2); t60992->push(Value(0.0)); spread(t60992, ({ const Value t60993 = g_30060; ({ const Value t60994[] = {Value(function(w3590, "", 1, {}, 2))}; invoke(t60993, NM(41), SITE(37996), t60994, uint32_t(1)); }); })); const Value t60992r = invoke(t60991, NM(251), SITE(37997), t60992->a, uint32_t(t60992->n)); keep(t60992); t60992r; }); }));
for (Walk t60995(g_30060); t60995.next();) { Value s2_30072 = t60995.now();
(void)({ const Value t60996 = s2_30072; const Value t60998 = get(t60996, NM(169), SITE(37998)); const double t60999 = (num(t60998) - base9_30061); set(t60996, NM(169), Value(t60999), SITE(37999)); t60999; });
}

for (Walk t61000(l_30059); t61000.next();) { Value s2_30076 = t61000.now();
if (equal(get(s2_30076, NM(1640), SITE(38000)), TX(2241))) {
(void)f3591(s2_30076);
}
}
for (Walk t61001(l_30059); t61001.next();) { Value s2_30077 = t61001.now();
if (equal(get(s2_30077, NM(1640), SITE(38001)), TX(2240))) {
{
Value u_30078 = ({ const Value t61002 = g_30060; ({ const Value t61003[] = {Value(function(w3592, "", 1, {s2_30077}, 2))}; invoke(t61002, NM(326), SITE(38002), t61003, uint32_t(1)); }); });
(void)({ const double t61004 = (truthy(u_30078) ? (num(get(u_30078, NM(169), SITE(38003))) - 0.5) : 0.0); set(s2_30077, NM(169), Value(t61004), SITE(38004)); t61004; });
}
}
}
return undefined;
}
// yy 98379
Value f3658(Value v_30412, Value xx_30402, Value t_30389, Value ax0_30396) { Globals& G = *now_; 
return ({ const Value t61465[] = {Value(f3657(xx_30402, true, t_30389)), get(t_30389, NM(599), SITE(38348)), Value(({ double t61467 = (num(v_30412) - num(xx_30402)); (t61467 / ({ const double t61466 = (num(ax0_30396) - num(xx_30402)); truthy(t61466) ? t61466 : 1.0; })); }))}; call(G.mix_26, undefined, t61465, uint32_t(3)); });
}
// box10 98431
Value f3666(Value l_30447) { 
return ({ const Value t61589 = l_30447; ({ const Value t61590[] = {Value(function(w3667, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t61589, NM(473), SITE(38440), t61590, uint32_t(2)); }); });
}
// function 99912
Value w3803(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_31315 = c.fn->held_()[0];  Value v_31340 = c[0]; 
return ({ const Value t62969[] = {add(v_31340, Value((0.25 * num(({ const Value t62970 = get(get(get(A3_31315, NM(956), SITE(39355)), NM(190), SITE(39356)), NM(179), SITE(39357)); truthy(t62970) ? t62970 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t62969, uint32_t(3)); });
}
// function 102492
Value w3974(const Call& c) { Globals& G = *now_; (void)c;   const Value len_31766 = c.fn->held_()[0]; const Value E2_31755 = c.fn->held_()[1]; const Value wheelsF_31780 = c.fn->held_()[2]; const Value wheels2_31779 = c.fn->held_()[3]; const Value w_31764 = c.fn->held_()[4]; const Value skin2_31993 = c.fn->held_()[5]; const Value X__31992 = c.fn->held_()[6]; const Value W6_31971 = c.fn->held_()[7]; const Value V3_31802 = c.fn->held_()[8]; const double kS_31768 = num(c.fn->held_()[9]); const double S37_31760 = num(c.fn->held_()[10]); const double sideY_31769 = num(c.fn->held_()[11]); const double TT_31762 = num(c.fn->held_()[12]);  Value a2_32211 = c[0]; 
bool rear2_32212 = ({ Value t64477 = get(a2_32211, NM(0), SITE(40173)); less(t64477, Value((num(len_31766) / 2.0)), 0); }); Value pl_32213 = ({ const Value t64478[] = {get(E2_31755, NM(418), SITE(40174)), Value((num(get(a2_32211, NM(0), SITE(40175))) / num(len_31766)))}; call(G.line4_3155, undefined, t64478, uint32_t(2)); }); bool out7_32214 = less(pl_32213, Value(0.8), 0); Value from3_32215 = (truthy(({ const bool t64479 = !rear2_32212; !t64479 ? Value(t64479) : lengthOf(wheelsF_31780, SITE(40176)); })) ? wheelsF_31780 : wheels2_31779); double near11_32216 = num(({ const Value t64480 = global(NM(39), SITE(40177)); ({ Arr* t64481 = array(1); spread(t64481, ({ const Value t64482 = from3_32215; ({ const Value t64483[] = {Value(function(w3975, "", 1, {a2_32211}, 2))}; invoke(t64482, NM(41), SITE(40178), t64483, uint32_t(1)); }); })); const Value t64481r = invoke(t64480, NM(251), SITE(40179), t64481->a, uint32_t(t64481->n)); keep(t64481); t64481r; }); })); Value all6_32217 = ({ const Value t64484 = from3_32215; ({ const Value t64485[] = {Value(function(w3976, "", 1, {a2_32211, Value(near11_32216)}, 2))}; invoke(t64484, NM(4), SITE(40180), t64485, uint32_t(1)); }); }); Value one7_32218 = ({ const Value t64488 = ({ const Value t64486 = all6_32217; ({ const Value t64487[] = {Value(function(w3977, "", 2, {}, 2)), null}; invoke(t64486, NM(473), SITE(40181), t64487, uint32_t(2)); }); }); truthy(t64488) ? t64488 : listed({Value(((num(w_31764) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t64489((truthy(({ const bool t64490 = (out7_32214 && rear2_32212); !t64490 ? Value(t64490) : lengthOf(all6_32217, SITE(40182)); })) ? all6_32217 : listed({one7_32218}))); t64489.next();) { Value wr_32223 = t64489.now();
{
Value tyre2_32224 = element(wr_32223, 2.0); double o_32225 = ({ double t64494 = (({ double t64492 = ((num(w_31764) / 2.0) - 1.5); Jmin(t64492, num(({ Value t64491 = element(wr_32223, 0.0); add(t64491, Value((num(element(wr_32223, 2.0)) / 2.0))); }))); }) * num((out7_32214 ? Value(1.0) : pl_32213))); Jmax(t64494, (truthy(skin2_31993) ? (num(({ double t64493 = (num(get(a2_32211, NM(97), SITE(40183))) * 1.3); f3944(Value(t64493), get(a2_32211, NM(0), SITE(40184)), W6_31971, E2_31755, len_31766); })) - 1.5) : 0.0)); }); Value r_32226 = get(a2_32211, NM(97), SITE(40185)); double G14_32227 = 14.0;
for (Walk t64495(listed({Value(1.0), Value((-1.0))})); t64495.next();) { Value sx_32228 = t64495.now();
{ double e_32229 = 0.0;
for (; (e_32229 < G14_32227); (e_32229 = (e_32229 + 1.0))) {
{
double A3_32230 = (((e_32229 / G14_32227) * 2.0) * M_PI); double B8_32231 = ((((e_32229 + 1.0) / G14_32227) * 2.0) * M_PI); Value q2_32233 = listed({f3978(A3_32230, o_32225, sx_32228, r_32226, a2_32211), f3978(B8_32231, o_32225, sx_32228, r_32226, a2_32211), f3978(B8_32231, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211), f3978(A3_32230, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211)}); Value l_32235 = listed({listed({element(q2_32233, 0.0), f3979(A3_32230)}), listed({element(q2_32233, 1.0), f3979(B8_32231)}), listed({element(q2_32233, 2.0), f3979(B8_32231)}), listed({element(q2_32233, 0.0), f3979(A3_32230)}), listed({element(q2_32233, 2.0), f3979(B8_32231)}), listed({element(q2_32233, 3.0), f3979(A3_32230)})});
for (Walk t64497(l_32235); t64497.next();) { const Value t64498 = listOf(t64497.now()); Value p_32239 = element(t64498, 0.0); Value nn_32240 = element(t64498, 1.0);
(void)f3917(p_32239, listed({Value(0.0), Value(0.0)}), Value(3.0), 0.0, nn_32240, V3_31802, len_31766);
}
for (Walk t64499(listed({f3978(A3_32230, o_32225, sx_32228, r_32226, a2_32211), f3978(B8_32231, o_32225, sx_32228, r_32226, a2_32211), listed({Value((num(sx_32228) * o_32225)), r_32226, get(a2_32211, NM(0), SITE(40186))})})); t64499.next();) { Value p_32241 = t64499.now();
(void)({ Value t64501 = ({ Value t64500 = element(p_32241, 2.0); f3915(t64500, element(p_32241, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); }); f3917(p_32241, t64501, Value(0.0), 0.0, listed({sx_32228, Value(0.0), Value(0.0)}), V3_31802, len_31766); });
}
for (Walk t64502(listed({f3978(A3_32230, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211), f3978(B8_32231, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211), listed({Value((num(sx_32228) * (o_32225 - num(tyre2_32224)))), r_32226, get(a2_32211, NM(0), SITE(40187))})})); t64502.next();) { Value p_32242 = t64502.now();
(void)({ Value t64503 = listed({Value(0.0), Value(0.0)}); f3917(p_32242, t64503, Value(4.0), 0.0, listed({Value((-num(sx_32228))), Value(0.0), Value(0.0)}), V3_31802, len_31766); });
}
}
} }
}
}
}
return undefined;
}
// function 102782
Value w4029(const Call& c) { (void)c;     Value q2_32538 = c[0]; 
return ({ const Value t64671 = q2_32538; ({ const Value t64672[] = {TX(102)}; invoke(t64671, NM(45), SITE(40260), t64672, uint32_t(1)); }); });
}
// function 102869
Value w4042(const Call& c) { (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value P14_32596 = c.fn->held_()[1];   
return ({ Value t64797; t64797 = ({ const Value t64798 = q2_32587; const Value t64799 = get(t64798, NM(1703), SITE(40325)); if (t64799.none()) goto L64796; ({ const Value t64800[] = {P14_32596}; call(t64799, t64798, t64800, uint32_t(1)); }); }); L64796: t64797; });
}
// safety 139449
Value f4357(Value s2_34217, Value c2_34218, Value place6_34219, Box* needs2_33861, Box* par_33860, Value K_33823, Box* sec6_33859, Box* GEAR2_33827) { 
Value l_34220 = ({ const Value t68686[] = {s2_34217, ({ Obj* t68687 = object(4); copyInto(t68687, c2_34218); t68687->put(NM(78), place6_34219); t68687->put(NM(1824), get(c2_34218, NM(1824), SITE(42900))); t68687->put(NM(1802), Value(array())); Value{t68687}; }), ({ const Value t68688[] = {place6_34219}; call(par_33860->v, undefined, t68688, uint32_t(1)); }), ({ const Value t68689 = K_33823; ({ const Value t68690[] = {place6_34219}; invoke(t68689, NM(1871), SITE(42901), t68690, uint32_t(1)); }); })}; call(needs2_33861->v, undefined, t68686, uint32_t(4)); });
return (truthy(lengthOf(l_34220, SITE(42904))) ? glue({TX(2774), ({ const Value t68691[] = {({ const Value t68692[] = {place6_34219}; call(par_33860->v, undefined, t68692, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68691, uint32_t(1)); }), TX(2775), ({ const Value t68695 = ({ const Value t68693 = l_34220; ({ const Value t68694[] = {Value(function(w4358, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_33827), 0)}, 2))}; invoke(t68693, NM(41), SITE(42902), t68694, uint32_t(1)); }); }); ({ const Value t68696[] = {TX(2677)}; invoke(t68695, NM(42), SITE(42903), t68696, uint32_t(1)); }); }), TX(2621)}) : TX(26));
}
// function 140289
Value w4445(const Call& c) { (void)c;     Value x_34511 = c[0]; Value y_34512 = c[1]; 
return Value(({ double t69669 = f4384(x_34511, undefined, undefined); (t69669 - f4384(y_34512, undefined, undefined)); }));
}
// function 141508
Value w4492(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34666 = c.fn->held_()[0];  Value x_34672 = c[0]; Value y_34673 = c[1]; 
return Value(({ Value t70293 = ({ const Value t70291[] = {element(get(e_34666, NM(1969), SITE(44308)), x_34672)}; call(G.isRival_4229, undefined, t70291, uint32_t(1)); }); (num(t70293) - num(({ const Value t70292[] = {element(get(e_34666, NM(1969), SITE(44309)), y_34673)}; call(G.isRival_4229, undefined, t70292, uint32_t(1)); }))); }));
}
// function 142270
Value w4585(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34931 = c.fn->held_()[0];  Value d_34978 = c[0]; 
return lengthOf(({ const Value t71600[] = {car3_34931, d_34978}; call(G.lastRuns_4221, undefined, t71600, uint32_t(2)); }), SITE(45706));
}
// function 143070
Value w4615(const Call& c) { (void)c;     Value __35134 = c[0]; Value q2_35135 = c[1]; 
return q2_35135;
}
// function 143258
Value w4655(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35234 = c[0]; 
return ({ const Value t72208 = p2_35234; ({ const Value t72209[] = {Value(0.04), Value(0.0), Value(function(w4656, "", 1, {s2_35158}, 2))}; invoke(t72208, NM(404), SITE(46085), t72209, uint32_t(3)); }); });
}
// put5 144239
Value f4735(Value id_35547, double x_35548, double y_35549, Value on13_35550, Value more7_35551, Value W6_35544) { Globals& G = *now_; 
const Value t72812 = listOf(({ const Value t72811 = ({ const Value t72810 = ({ Value t72803; t72803 = ({ const Value t72804 = more7_35551; if (t72804.none()) goto L72802; get(t72804, NM(148), SITE(46481)); }); L72802: t72803; }); truthy(t72810) ? t72810 : ({ Value t72809 = G.SIZE5_4426; element(t72809, ({ const Value t72808 = ({ Value t72806; t72806 = ({ const Value t72807 = more7_35551; if (t72807.none()) goto L72805; get(t72807, NM(2026), SITE(46482)); }); L72805: t72806; }); truthy(t72808) ? t72808 : id_35547; })); }); }); truthy(t72811) ? t72811 : listed({Value(0.3), Value(0.3)}); })); Value w_35552 = element(t72812, 0.0); Value h5_35553 = element(t72812, 1.0);
(void)({ const Value t72813 = W6_35544; ({ const Value t72814[] = {({ Obj* t72815 = object(7); t72815->put(NM(1), id_35547); t72815->put(NM(0), Value(x_35548)); t72815->put(NM(33), Value(y_35549)); t72815->put(NM(32), w_35552); t72815->put(NM(155), h5_35553); t72815->put(NM(171), on13_35550); copyInto(t72815, more7_35551); Value{t72815}; })}; invoke(t72813, NM(5), SITE(46483), t72814, uint32_t(1)); }); });
return undefined;
}
// function 144743
Value w4773(const Call& c) { (void)c;   const Value d_35670 = c.fn->held_()[0];  Value q2_35677 = c[0]; 
return Value(double(i32((num(q2_35677) * (0.2 + (0.8 * num(d_35670))))) | i32(0.0)));
}
// function 144995
Value w4787(const Call& c) { (void)c;     Value p2_35725 = c[0]; 
(void)({ const Value t73309 = p2_35725; ({ const Value t73310[] = {Value(0.06), Value(0.02), Value(function(w4788, "", 1, {}, 2)), Value((-0.5))}; invoke(t73309, NM(404), SITE(46746), t73310, uint32_t(4)); }); });
return undefined;
}
// swap 145074
Value f4806(Value c2_35777) { Globals& G = *now_; 
const Value t73403 = c2_35777; needObject(t73403); Value G14_35778 = get(t73403, NM(398), SITE(46794)); Value i1_35779 = ({ const Value t73404 = get(c2_35777, NM(2057), SITE(46795)); !t73404.none() ? t73404 : get(G14_35778, NM(78), SITE(46796)); }); Value i2_35780 = ({ const Value t73405 = get(c2_35777, NM(2058), SITE(46797)); !t73405.none() ? t73405 : get(G14_35778, NM(78), SITE(46798)); }); Value H1_35781 = element(({ const Value t73406[] = {i1_35779}; call(G.engineSize_3728, undefined, t73406, uint32_t(1)); }), 1.0); Value H22_35782 = element(({ const Value t73407[] = {i2_35780}; call(G.engineSize_3728, undefined, t73407, uint32_t(1)); }), 1.0); Value d_35783 = ({ const Value t73408[] = {G14_35778}; call(G.side5_4478, undefined, t73408, uint32_t(1)); }); double y02_35784 = (0.24 + G.DECK3_4434); Value clear_35785 = add(({ Value t73409 = get(G14_35778, NM(2040), SITE(46799)); add(t73409, Value(G.DECK3_4434)); }), Value(0.12)); Value far6_35786 = (less(d_35783, Value(0.0), 1) ? get(G14_35778, NM(507), SITE(46800)) : get(G14_35778, NM(509), SITE(46801))); Value mx_35787 = add(far6_35786, Value((num(d_35783) * 0.62))); Value near11_35788 = listed({({ Value t73410 = get(G14_35778, NM(1805), SITE(46802)); add(t73410, Value((num(d_35783) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_35789 = listed({get(G14_35778, NM(99), SITE(46803)), Value(1.25), Value(1.05)});
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w4807, "view", 1, {near11_35788, all6_35789}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2706), TX(2562)}), listed({Value(8.7), TX(2706), TX(2570)}), listed({Value(11.3), TX(2706), TX(3794)})}), ({ Arr* t73411 = array(6); spread(t73411, ({ const Value t73412[] = {Value(0.3), Value(2.1)}; call(G.hauled_4481, undefined, t73412, uint32_t(2)); })); t73411->push(listed({Value(2.36), TX(3649), Value((-5.0)), Value(0.5), Value(3.64)})); t73411->push(listed({Value(3.86), TX(3649), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t73411, ({ const Value t73413[] = {Value(5.4), Value(7.0)}; call(G.hauled_4481, undefined, t73413, uint32_t(2)); })); t73411->push(listed({Value(7.58), TX(3649), Value((-5.0)), Value(0.5), Value(8.53)})); t73411->push(listed({Value(11.4), TX(772)})); Value{t73411}; }), listed({Value(9.7), Value(10.6)}), Value(function(w4808, "at", 1, {Value(y02_35784), clear_35785, far6_35786, d_35783, mx_35787, G14_35778, i1_35779, i2_35780, H1_35781, H22_35782}, 0))});
}
Value w4806(const Call& c) { (void)c;  return Value(f4806(c[0])); }
// function 145431
Value w4827(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1];  Value p2_35897 = c[0]; 
(void)({ const Value t73715 = p2_35897; ({ const Value t73716[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t73717[] = {get(D9_35843, NM(1025), SITE(46977))}; call(dim6_35845, undefined, t73717, uint32_t(1)); })}; invoke(t73715, NM(97), SITE(46978), t73716, uint32_t(5)); }); });
(void)({ const Value t73718 = p2_35897; ({ const Value t73719[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t73720[] = {get(D9_35843, NM(1025), SITE(46979))}; call(dim6_35845, undefined, t73720, uint32_t(1)); })}; invoke(t73718, NM(97), SITE(46980), t73719, uint32_t(5)); }); });
return undefined;
}
// function 145466
Value w4833(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1];  Value p2_35907 = c[0]; 
(void)({ const Value t73773 = p2_35907; ({ const Value t73774[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(3832)}; invoke(t73773, NM(97), SITE(47002), t73774, uint32_t(5)); }); });
for (Walk t73775(listed({Value(0.5), Value(2.2)})); t73775.next();) { Value a2_35908 = t73775.now();
(void)({ const Value t73776 = p2_35907; ({ const Value t73777[] = {a2_35908, Value(2.7), Value(0.07), TX(3691)}; invoke(t73776, NM(80), SITE(47003), t73777, uint32_t(4)); }); });
}
(void)({ const Value t73778 = p2_35907; ({ const Value t73779[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t73780[] = {get(D9_35843, NM(826), SITE(47004))}; call(dim6_35845, undefined, t73780, uint32_t(1)); })}; invoke(t73778, NM(97), SITE(47005), t73779, uint32_t(5)); }); });
{ double a2_35909 = 0.0;
for (; (a2_35909 < 2.7); (void)(a2_35909 = (a2_35909 + 0.27))) {
(void)({ const Value t73782 = p2_35907; ({ const Value t73783[] = {listed({listed({Value(a2_35909), Value(0.0)}), listed({Value(a2_35909), Value(2.66)})}), TX(3476), Value(0.012)}; invoke(t73782, NM(156), SITE(47006), t73783, uint32_t(3)); }); });
} }
for (Walk t73784(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t73784.next();) { const Value t73785 = listOf(t73784.now()); Value a2_35910 = element(t73785, 0.0); Value b_35911 = element(t73785, 1.0); Value c2_35912 = element(t73785, 2.0); Value e_35913 = element(t73785, 3.0);
(void)({ const Value t73786 = p2_35907; ({ const Value t73787[] = {listed({listed({a2_35910, b_35911}), listed({c2_35912, e_35913})}), ({ const Value t73788[] = {get(D9_35843, NM(1025), SITE(47007))}; call(dim6_35845, undefined, t73788, uint32_t(1)); }), Value(0.1)}; invoke(t73786, NM(156), SITE(47008), t73787, uint32_t(3)); }); });
}
for (Walk t73789(listed({Value(0.06), Value(1.33), Value(2.6)})); t73789.next();) { Value y_35914 = t73789.now();
(void)({ const Value t73790 = p2_35907; ({ const Value t73791[] = {listed({listed({Value(0.04), y_35914}), listed({Value(2.66), y_35914})}), ({ const Value t73792[] = {get(D9_35843, NM(1025), SITE(47009))}; call(dim6_35845, undefined, t73792, uint32_t(1)); }), Value(0.1)}; invoke(t73790, NM(156), SITE(47010), t73791, uint32_t(3)); }); });
}
return undefined;
}
// sh2 146196
Value f4871(Value p2_36047) { 
(void)({ const Value t74357 = p2_36047; ({ const Value t74358[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(3949)}; invoke(t74357, NM(97), SITE(47286), t74358, uint32_t(5)); }); });
for (Walk t74359(listed({Value(0.12), Value(1.52)})); t74359.next();) { Value a2_36048 = t74359.now();
{
(void)({ const Value t74360 = p2_36047; ({ const Value t74361[] = {listed({listed({a2_36048, Value(0.0)}), listed({a2_36048, Value((-0.14))})}), TX(2404), Value(0.016)}; invoke(t74360, NM(156), SITE(47287), t74361, uint32_t(3)); }); });
(void)({ const Value t74362 = p2_36047; ({ const Value t74363[] = {listed({listed({a2_36048, Value((-0.13))}), listed({add(a2_36048, Value(0.1)), Value(0.0)})}), TX(2404), Value(0.01)}; invoke(t74362, NM(156), SITE(47288), t74363, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4871(const Call& c) { (void)c;  return Value(f4871(c[0])); }
// function 146345
Value w4908(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36102 = c.fn->held_()[0];  Value p3_36105 = c[0]; 
return ({ const Value t74582[] = {p3_36105, q2_36102}; call(G.box8_3754, undefined, t74582, uint32_t(2)); });
}
// function 146597
Value w4923(const Call& c) { (void)c;     Value p2_36142 = c[0]; 
(void)({ const Value t74679 = p2_36142; ({ const Value t74680[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4041)}; invoke(t74679, NM(97), SITE(47468), t74680, uint32_t(5)); }); });
(void)({ const Value t74681 = p2_36142; ({ const Value t74682[] = {TX(4042), Value(0.08), Value(0.055), Value(0.034), TX(3778)}; invoke(t74681, NM(93), SITE(47469), t74682, uint32_t(5)); }); });
(void)({ const Value t74683 = p2_36142; ({ const Value t74684[] = {TX(4043), Value(0.08), Value(0.03), Value(0.014), TX(3956)}; invoke(t74683, NM(93), SITE(47470), t74684, uint32_t(5)); }); });
(void)({ const Value t74685 = p2_36142; ({ const Value t74686[] = {TX(4044), Value(0.08), Value(0.01), Value(0.014), TX(3956)}; invoke(t74685, NM(93), SITE(47471), t74686, uint32_t(5)); }); });
return undefined;
}
// function 147356
Value w4945(const Call& c) { (void)c;   const Value X_36226 = c.fn->held_()[0];  Value p_36234 = c[0]; 
return ({ const Value t74921 = p_36234; ({ const Value t74922[] = {X_36226, Value(0.122), Value(function(w4946, "", 1, {}, 2))}; invoke(t74921, NM(404), SITE(47573), t74922, uint32_t(3)); }); });
}
// function 147493
Value w4986(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36319 = c.fn->held_()[0];  Value p2_36326 = c[0]; 
(void)({ const Value t75212 = p2_36326; ({ const Value t75213[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4107), G.INK14_4563, Value(0.004)}; invoke(t75212, NM(97), SITE(47739), t75213, uint32_t(7)); }); });
(void)({ const Value t75214 = l_36319; ({ const Value t75215[] = {Value(function(w4987, "", 2, {p2_36326}, 2))}; invoke(t75214, NM(12), SITE(47740), t75215, uint32_t(1)); }); });
(void)({ const Value t75216 = p2_36326; ({ const Value t75217[] = {Value(0.095), Value(0.05), Value(0.02), TX(3853), G.INK14_4563, Value(0.004)}; invoke(t75216, NM(80), SITE(47741), t75217, uint32_t(6)); }); });
return undefined;
}
// at 148356
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37088 = c.fn->held_()[0]; const Value mx_37091 = c.fn->held_()[1]; const Value d_37090 = c.fn->held_()[2]; const Value y_37093 = c.fn->held_()[3]; const bool gas_37092 = truthy(c.fn->held_()[4]);  Value t_37094 = c[0]; 
Value put5_37095 = ({ const Value t76526[] = {t_37094, Value(0.9), Value(1.6)}; call(G.S21_4622, undefined, t76526, uint32_t(3)); }); Value m3_37096 = ({ Value t76527 = get(c2_37088, NM(877), SITE(48585)); Value t76528 = listed({listed({Value(0.0), mx_37091, TX(3792)}), listed({Value(1.65), mx_37091, TX(1091), made(SHAPE(92), {TX(3642)})}), listed({Value(3.2), mx_37091, (equal(get(c2_37088, NM(877), SITE(48586)), TX(2705)) ? TX(797) : TX(3792))})}); f4697(t_37094, t76527, t76528, made(SHAPE(171), {Value((-num(d_37090)))})); }); Value hx7_37097 = ({ const Value t76529[] = {Value((num(mx_37091) - (num(d_37090) * 0.4))), Value((num(mx_37091) - (num(d_37090) * 0.54))), put5_37095}; call(G.mix26_4618, undefined, t76529, uint32_t(3)); }); Value hy2_37098 = ({ const Value t76530[] = {Value(1.34), Value((num(y_37093) - 0.12)), put5_37095}; call(G.mix26_4618, undefined, t76530, uint32_t(3)); });
if (less(t_37094, Value(1.65), 0)) {
(void)f4698(m3_37096, hx7_37097, hy2_37098, made(SHAPE(766), {Value(1.0)}));
} else {
if (less(t_37094, Value(3.2), 0)) {
{
(void)({ const Value t76531 = made(SHAPE(889), {Value(0.6)}); set(m3_37096, NM(601), t76531, SITE(48587)); t76531; });
(void)({ double t76533 = (num(mx_37091) - (num(d_37090) * 0.5)); f4698(m3_37096, Value(t76533), add(y_37093, Value((0.03 * num(({ const Value t76532[] = {t_37094, Value(1.72)}; call(G.swing2_4399, undefined, t76532, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(879), {made(SHAPE(880), {Value(({ Value t76536 = ({ const Value t76534[] = {t_37094, Value(0.06), Value(0.42)}; call(G.S21_4622, undefined, t76534, uint32_t(3)); }); (num(t76536) * (1.0 - num(({ const Value t76535[] = {t_37094, Value(3.5), Value(3.85)}; call(G.S21_4622, undefined, t76535, uint32_t(3)); })))); }))}), listed({m3_37096}), listed({Value(function(w5203, "", 1, {t_37094, hx7_37097, hy2_37098, Value(gas_37092)}, 2))})});
}
// function 148794
Value w5239(const Call& c) { (void)c;   const Value mem_37227 = c.fn->held_()[0];  Value a2_37237 = c[0]; Value b_37238 = c[1]; 
return Value(({ Value t76766 = ({ const Value t76764 = element(mem_37227, a2_37237); !t76764.none() ? t76764 : Value((-99.0)); }); (num(t76766) - num(({ const Value t76765 = element(mem_37227, b_37238); !t76765.none() ? t76765 : Value((-99.0)); }))); }));
}
// function 151127
Value w5320(const Call& c) { Globals& G = *now_; (void)c;   const double h4_37585 = num(c.fn->held_()[0]);  Value p2_37614 = c[0]; 
return ({ const Value t77424[] = {p2_37614, Value(h4_37585)}; call(G.lid5_4737, undefined, t77424, uint32_t(2)); });
}
// function 151445
Value w5347(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37707 = c.fn->held_()[0]; const Value s2_37708 = c.fn->held_()[1]; const Value n3_37709 = c.fn->held_()[2]; const Value show3_37710 = c.fn->held_()[3];   
return ({ Value t77597 = G.coatOf_4212; Value t77598 = G.CLASSES_4169; f5341(a2_37707, s2_37708, n3_37709, t77597, t77598, show3_37710, G.homeOf_4525); });
}
// function 223
Value w5481(const Call& c) { (void)c;     Value q2_38096 = c[0]; 
return Value(!equal(q2_38096, TX(26)));
}
// constructor 1568
Value w5614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38767 = c[0]; 
(void)({ const Value t81112 = ({ const Value t81111[] = {el2_38767}; construct(G.Surface_129, t81111, uint32_t(1)); }); set(self, NM(81), t81112, SITE(52912)); t81112; });
(void)({ const Value t81113 = Value(object()); set(self, NM(2407), t81113, SITE(52913)); t81113; });
(void)({ const Value t81114 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81114, SITE(52914)); t81114; });
return self;
}
// function 1690
Value w5635(const Call& c) { (void)c;     Value g_38846 = c[0]; 
return element(g_38846, 1.0);
}
// back 2439
Value w5729(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39123 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39343 = c[0]; Value S37_39344 = c[1]; Value D9_39345 = c[2]; 
Value W6_39346 = TX(4955); Value dim6_39347 = TX(4956);
(void)({ const Value t82385 = p_39343; ({ const Value t82386[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(4957), TX(4958), Value(1.4)}; invoke(t82385, NM(242), SITE(53843), t82386, uint32_t(5)); }); });
(void)({ const Value t82387 = p_39343; ({ const Value t82388[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(4959), TX(4960)}; invoke(t82387, NM(204), SITE(53844), t82388, uint32_t(7)); }); });
for (Walk t82389(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t82389.next();) { const Value t82390 = listOf(t82389.now()); Value x_39349 = element(t82390, 0.0); Value r_39350 = element(t82390, 1.0);
{
(void)({ const Value t82391 = p_39343; ({ const Value t82392[] = {x_39349, Value((-38.0)), r_39350, TX(4961)}; invoke(t82391, NM(207), SITE(53845), t82392, uint32_t(4)); }); });
(void)({ const Value t82393 = p_39343; ({ const Value t82394[] = {x_39349, Value((-38.0)), Value((num(r_39350) - 1.4)), TX(4962), TX(4963)}; invoke(t82393, NM(650), SITE(53846), t82394, uint32_t(5)); }); });
}
}
(void)({ const Value t82395 = p_39343; ({ const Value t82396[] = {S37_39344, Value(51.0), made(SHAPE(1020), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W6_39346, W6_39346, W6_39346}), TX(4964)})}; invoke(t82395, NM(2431), SITE(53847), t82396, uint32_t(3)); }); });
(void)({ const Value t82397 = p_39343; ({ const Value t82398[] = {S37_39344, get(S37_39344, NM(1067), SITE(53848)), get(S37_39344, NM(252), SITE(53849)), Value(49.0), Value(4.6), TX(4965)}; invoke(t82397, NM(869), SITE(53850), t82398, uint32_t(6)); }); });
(void)({ const Value t82399 = p_39343; ({ const Value t82400[] = {S37_39344, Value(35.0), Value(12.0), W6_39346, made(SHAPE(1034), {SANS3_39123})}; invoke(t82399, NM(2432), SITE(53851), t82400, uint32_t(5)); }); });
(void)({ const Value t82401 = p_39343; ({ const Value t82402[] = {add(TX(4794), get(S37_39344, NM(2433), SITE(53852))), Value(97.0), Value((-55.0)), Value(7.0), dim6_39347, made(SHAPE(1032), {Value(5.4), Value(26.0)})}; invoke(t82401, NM(565), SITE(53853), t82402, uint32_t(6)); }); });
(void)({ double t82403 = f5694(D9_39345); f5700(p_39343, (-11.0), (-38.0), 54.0, t82403, made(SHAPE(1035), {Value(1.0), W6_39346, Value((-124.0)), Value(124.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82404 = p_39343; ({ const Value t82405[] = {get(U2_39121, NM(86), SITE(53854)), Value((-11.0)), Value((-56.0)), Value(8.0), dim6_39347}; invoke(t82404, NM(565), SITE(53855), t82405, uint32_t(5)); }); });

(void)f5730((-90.0), TX(4754), 4.0, clk2_39110, p_39343, W6_39346, dim6_39347);
(void)f5730(0.0, TX(4751), 0.0, clk2_39110, p_39343, W6_39346, dim6_39347);
(void)f5730(90.0, TX(3546), 4.0, clk2_39110, p_39343, W6_39346, dim6_39347);
(void)({ const Value t82406 = p_39343; ({ const Value t82407[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(4857), TX(3819), Value(1.3)}; invoke(t82406, NM(204), SITE(53856), t82407, uint32_t(8)); }); });
for (Walk t82408(get(self, NM(956), SITE(53857))); t82408.next();) { const Value t82409 = listOf(t82408.now()); Value x_39359 = element(t82409, 0.0); Value n3_39360 = element(t82409, 1.0);
{
(void)({ const Value t82410 = p_39343; ({ const Value t82411[] = {x_39359, Value(65.0), Value(29.0), TX(4778)}; invoke(t82410, NM(207), SITE(53858), t82411, uint32_t(4)); }); });
(void)({ const Value t82412 = p_39343; ({ const Value t82413[] = {x_39359, Value(65.0), Value(28.0), Value(1.6), TX(4966)}; invoke(t82412, NM(306), SITE(53859), t82413, uint32_t(5)); }); });
(void)({ const Value t82414 = p_39343; ({ const Value t82415[] = {x_39359, Value(65.0), Value(26.0), Value((truthy(x_39359) ? (-120.0) : 0.0)), Value((truthy(x_39359) ? 120.0 : 360.0)), made(SHAPE(1022), {Value((truthy(x_39359) ? 6.0 : 12.0)), n3_39360, TX(4967), Value(1.2), W6_39346, Value(6.8), Value(0.5), (less(x_39359, Value(0.0), 0) ? TX(4964) : null)})}; invoke(t82414, NM(1140), SITE(53860), t82415, uint32_t(6)); }); });
}
}
for (Walk t82416(listed({Value((-132.0)), Value(132.0)})); t82416.next();) { Value x_39361 = t82416.now();
(void)({ const Value t82417 = p_39343; ({ const Value t82418[] = {Value((num(x_39361) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(4857), TX(4946), Value(1.0)}; invoke(t82417, NM(204), SITE(53861), t82418, uint32_t(8)); }); });
}
return undefined;
}
// function 2716
Value w5745(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_39469 = c.fn->held_()[0]; const Value N8_39474 = c.fn->held_()[1];  Value f3_39478 = c[0]; Value i_39479 = c[1]; 
return ({ const Value t82799 = p_39469; ({ const Value t82800[] = {element(element(get(self, NM(1121), SITE(54081)), i_39479), 0.0), element(element(get(self, NM(1121), SITE(54082)), i_39479), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_39478, N8_39474}; invoke(t82799, NM(2436), SITE(54083), t82800, uint32_t(7)); }); });
}
// seg 4744
Value w5888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40460 = c[0]; Value px3_40461 = c[1]; Value py2_40462 = c[2]; Value h4_40463 = c[3]; Value on13_40464 = c[4]; Value ghost2_40465 = c[5]; Value t85052 = c[6]; if (t85052.undef()) t85052 = Value(object()); Value o_40466 = t85052; 
Value x_40467 = get(self, NM(0), SITE(55386)); Value n3_40468 = ({ const Value t85053 = get(o_40466, NM(1573), SITE(55387)); truthy(t85053) ? t85053 : Value(0.0); }); Value sl_40469 = ({ const Value t85054 = get(o_40466, NM(2423), SITE(55388)); !t85054.none() ? t85054 : Value(0.1); });
(void)(s2_40460 = Value(toStr(s2_40460)));
if (truthy(n3_40468)) {
(void)(s2_40460 = ({ const Value t85055 = s2_40460; ({ const Value t85056[] = {n3_40468, TX(183)}; invoke(t85055, NM(955), SITE(55389), t85056, uint32_t(2)); }); }));
}
double w_40470 = (num(h4_40463) * num(({ const Value t85057 = get(o_40466, NM(32), SITE(55390)); truthy(t85057) ? t85057 : Value(0.54); }))); double g_40471 = (num(h4_40463) * 0.2); double th_40472 = (num(h4_40463) * num(({ const Value t85058 = get(o_40466, NM(93), SITE(55391)); truthy(t85058) ? t85058 : Value(0.13); }))); double W6_40473 = ((num(lengthOf(s2_40460, SITE(55392))) * (w_40470 + g_40471)) - g_40471); double sx_40474 = (truthy(get(o_40466, NM(2400), SITE(55394))) ? Jmin(1.0, ({ Value t85059 = get(o_40466, NM(2400), SITE(55393)); (num(t85059) / (W6_40473 + (num(h4_40463) * num(sl_40469)))); })) : 1.0); Value al_40475 = ({ const Value t85060 = get(o_40466, NM(234), SITE(55395)); truthy(t85060) ? t85060 : Value(0.0); });
(void)({ const Value t85061 = x_40467; invoke(t85061, NM(54), SITE(55396), nullptr, uint32_t(0)); });
(void)({ const Value t85062 = x_40467; ({ const Value t85063[] = {px3_40461, py2_40462}; invoke(t85062, NM(153), SITE(55397), t85063, uint32_t(2)); }); });
(void)({ const Value t85064 = x_40467; ({ const Value t85065[] = {Value(sx_40474), Value(1.0)}; invoke(t85064, NM(128), SITE(55398), t85065, uint32_t(2)); }); });
(void)({ const Value t85066 = x_40467; ({ const Value t85067[] = {Value(1.0), Value(0.0), Value((-num(sl_40469))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85066, NM(1462), SITE(55399), t85067, uint32_t(6)); }); });
double p0_40476 = (truthy(al_40475) ? (less(al_40475, Value(0.0), 1) ? (-W6_40473) : 0.0) : ((-W6_40473) / 2.0));
(void)({ const Value t85068 = TX(647); set(x_40467, NM(130), t85068, SITE(55400)); t85068; });
(void)({ const double t85069 = th_40472; set(x_40467, NM(135), Value(t85069), SITE(55401)); t85069; });
for (Walk t85070(listed({Value(0.0), Value(1.0)})); t85070.next();) { Value lit6_40477 = t85070.now();
{
Value col_40478 = (truthy(lit6_40477) ? on13_40464 : ghost2_40465);
if (!truthy(col_40478)) {
continue;
}
(void)({ const Value t85071 = col_40478; set(x_40467, NM(131), t85071, SITE(55402)); t85071; });
(void)({ const Value t85072 = x_40467; invoke(t85072, NM(132), SITE(55403), nullptr, uint32_t(0)); });
double p_40479 = p0_40476;
for (Walk t85073(s2_40460); t85073.next();) { Value ch2_40480 = t85073.now();
{
Value m3_40481 = ({ const Value t85074 = element(G.SEG_173, ch2_40480); !t85074.none() ? t85074 : Value(0.0); }); double t_40482 = (((-num(h4_40463)) / 2.0) + (th_40472 / 2.0)); double b_40483 = ((num(h4_40463) / 2.0) - (th_40472 / 2.0)); double l_40484 = (p_40479 + (th_40472 / 2.0)); double r_40485 = ((p_40479 + w_40470) - (th_40472 / 2.0)); double e_40486 = (th_40472 * 0.58); Value z_40487 = listed({listed({Value(l_40484), Value(t_40482), Value(r_40485), Value(t_40482)}), listed({Value(r_40485), Value(t_40482), Value(r_40485), Value(0.0)}), listed({Value(r_40485), Value(0.0), Value(r_40485), Value(b_40483)}), listed({Value(l_40484), Value(b_40483), Value(r_40485), Value(b_40483)}), listed({Value(l_40484), Value(0.0), Value(l_40484), Value(b_40483)}), listed({Value(l_40484), Value(t_40482), Value(l_40484), Value(0.0)}), listed({Value(l_40484), Value(0.0), Value(r_40485), Value(0.0)})});
{ double i_40488 = 0.0;
for (; (i_40488 < 7.0); (i_40488 = (i_40488 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_40481)) >> (u32(i_40488) & 31))) & i32(1.0))), lit6_40477)) {
{
const Value t85076 = listOf(element(z_40487, i_40488)); Value ax2_40489 = element(t85076, 0.0); Value ay2_40490 = element(t85076, 1.0); Value bx2_40491 = element(t85076, 2.0); Value by2_40492 = element(t85076, 3.0); double dx_40493 = (equal(ax2_40489, bx2_40491) ? 0.0 : e_40486); double dy_40494 = (equal(ay2_40490, by2_40492) ? 0.0 : e_40486);
(void)({ const Value t85077 = x_40467; ({ const Value t85078[] = {add(ax2_40489, Value(dx_40493)), add(ay2_40490, Value(dy_40494))}; invoke(t85077, NM(139), SITE(55404), t85078, uint32_t(2)); }); });
(void)({ const Value t85079 = x_40467; ({ const Value t85080[] = {Value((num(bx2_40491) - dx_40493)), Value((num(by2_40492) - dy_40494))}; invoke(t85079, NM(138), SITE(55405), t85080, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t85081 = lit6_40477; !truthy(t85081) ? t85081 : Value(equal(ch2_40480, TX(38))); }))) {
{
(void)({ const Value t85082 = x_40467; ({ const Value t85083[] = {Value(((l_40484 + r_40485) / 2.0)), Value((e_40486 * 0.6))}; invoke(t85082, NM(139), SITE(55406), t85083, uint32_t(2)); }); });
(void)({ const Value t85084 = x_40467; ({ const Value t85085[] = {Value((r_40485 - (th_40472 * 0.1))), Value((b_40483 + (th_40472 / 2.0)))}; invoke(t85084, NM(138), SITE(55407), t85085, uint32_t(2)); }); });
}
}
(void)(p_40479 = (p_40479 + (w_40470 + g_40471)));
}
}
(void)({ const Value t85086 = x_40467; invoke(t85086, NM(136), SITE(55408), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_40466, NM(2450), SITE(55409)))) {
(void)({ Value t85088; t85088 = ({ const Value t85089 = _Pen_40399->v; const Value t85090 = get(t85089, NM(451), SITE(55410)); if (t85090.none()) goto L85087; ({ const Value t85091[] = {x_40467, ({ const Value t85092 = s2_40460; invoke(t85092, NM(1025), SITE(55411), nullptr, uint32_t(0)); }), Value((p0_40476 + (({ Value t85094 = lengthOf(s2_40460, SITE(55412)); (num(t85094) - num(lengthOf(({ const Value t85093 = s2_40460; invoke(t85093, NM(2451), SITE(55413), nullptr, uint32_t(0)); }), SITE(55414)))); }) * (w_40470 + g_40471)))), Value(((-num(h4_40463)) / 2.0)), Value(((num(lengthOf(({ const Value t85095 = s2_40460; invoke(t85095, NM(1025), SITE(55415), nullptr, uint32_t(0)); }), SITE(55416))) * (w_40470 + g_40471)) - g_40471)), h4_40463}; call(t85090, t85089, t85091, uint32_t(6)); }); }); L85087: t85088; });
}
(void)({ const Value t85096 = x_40467; invoke(t85096, NM(61), SITE(55417), nullptr, uint32_t(0)); });
return undefined;
}
// lights 7215
Value w6118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41706 = c[0]; Value L2_41707 = c[1]; Value kind3_41708 = c[2]; Value D9_41709 = c[3]; Value f3_41710 = c[4]; Value now3_41711 = c[5]; Value flash4_41712 = c[6]; Value on13_41713 = c[7]; 
double W6_41714 = Jmin(((num(get(L2_41707, NM(314), SITE(57858))) * 2.0) - 112.0), 230.0); Value y_41715 = add(get(L2_41707, NM(38), SITE(57859)), Value(7.0));
if (!truthy(on13_41713)) {
{
(void)(f3_41710 = Value(0.0));
(void)(now3_41711 = Value(false));
}
}
if (equal(kind3_41708, TX(1318))) {
{
(void)({ Value t88653 = get(L2_41707, NM(1027), SITE(57860)); f6119(t88653, 5.6, TX(4757), ({ const Value t88652 = ({ const Value t88651 = now3_41711; !truthy(t88651) ? t88651 : flash4_41712; }); truthy(t88652) ? t88652 : Value(less(f3_41710, Value(1.0), 3)); }), x_41706, y_41715); });
return undefined;
}
}
if (equal(kind3_41708, TX(1823))) {
{
const Value t88655 = listOf(({ const Value t88654 = get(D9_41709, NM(26), SITE(57861)); truthy(t88654) ? t88654 : listed({TX(4757), Value(5.0)}); })); Value c2_41725 = element(t88655, 0.0); Value n4_41726 = element(t88655, 1.0); double g2_41727 = Jmin(22.0, (W6_41714 / num(n4_41726)));
{ double i_41728 = 0.0;
for (; less(Value(i_41728), n4_41726, 0); (i_41728 = (i_41728 + 1.0))) {
(void)({ Value t88660 = ({ Value t88658 = get(L2_41707, NM(1027), SITE(57862)); add(t88658, Value((({ double t88657 = i_41728; (t88657 - ((num(n4_41726) - 1.0) / 2.0)); }) * g2_41727))); }); f6119(t88660, 4.0, c2_41725, (truthy(now3_41711) ? flash4_41712 : Value(({ Value t88659 = f3_41710; less(t88659, Value(((i_41728 + 0.5) / num(n4_41726))), 1); }))), x_41706, y_41715); });
} }
return undefined;
}
}
if (equal(kind3_41708, TX(4603))) {
{
double n4_41729 = 13.0; double g2_41730 = Jmin(14.0, (W6_41714 / n4_41729));
{ double i_41731 = 0.0;
for (; (i_41731 < n4_41729); (i_41731 = (i_41731 + 1.0))) {
{
double e_41732 = (({ double t88662 = i_41731; Jmin(t88662, ((n4_41729 - 1.0) - i_41731)); }) / 6.0);
(void)({ Value t88664 = ({ Value t88663 = get(L2_41707, NM(1027), SITE(57863)); add(t88663, Value(((i_41731 - 6.0) * g2_41730))); }); Value t88665 = (truthy(now3_41711) ? TX(5947) : ((e_41732 < 0.34) ? TX(5490) : ((e_41732 < 0.67) ? TX(5948) : TX(4757)))); f6119(t88664, 3.4, t88665, (truthy(now3_41711) ? flash4_41712 : Value(less(f3_41710, Value(((e_41732 * 0.92) + 0.05)), 1))), x_41706, y_41715); });
}
} }
return undefined;
}
}
double n3_41717 = 15.0; double g_41718 = 3.0; double w_41719 = ((W6_41714 - (g_41718 * (n3_41717 - 1.0))) / n3_41717); double lit6_41720 = Jround((num(f3_41710) * n3_41717));
{ double i_41733 = 0.0;
for (; (i_41733 < n3_41717); (i_41733 = (i_41733 + 1.0))) {
{
(void)({ const Value t88667 = (truthy(now3_41711) ? (truthy(flash4_41712) ? TX(5949) : get(G.C_113, NM(867), SITE(57864))) : ((i_41733 < lit6_41720) ? ((i_41733 < 6.0) ? get(G.C_113, NM(1751), SITE(57865)) : ((i_41733 < 11.0) ? get(G.C_113, NM(58), SITE(57866)) : get(G.C_113, NM(1067), SITE(57867)))) : TX(5950))); set(x_41706, NM(49), t88667, SITE(57868)); t88667; });
(void)({ const Value t88668 = x_41706; ({ const Value t88669[] = {Value(({ double t88670 = (num(get(L2_41707, NM(1027), SITE(57869))) - (W6_41714 / 2.0)); (t88670 + (i_41733 * (w_41719 + g_41718))); })), Value((num(y_41715) - 4.0)), Value(w_41719), Value(8.0)}; invoke(t88668, NM(235), SITE(57870), t88669, uint32_t(4)); }); });
}
} }
return undefined;
}
// moveTo 8684
Value w6170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41910 = c[0]; Value y_41911 = c[1]; 
(void)({ const Value t88940[] = {x_41910, y_41911}; call(G.see_287, undefined, t88940, uint32_t(2)); });
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41910);
(void)(G.ay_292 = y_41911);
(void)({ const Value t88941 = get(G.P_274, NM(139), SITE(58031)); ({ const Value t88942[] = {self, x_41910, y_41911}; invoke(t88941, NM(272), SITE(58032), t88942, uint32_t(3)); }); });
return undefined;
}
// function 9358
Value w6227(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value x_42108 = c.fn->held_()[3]; const Value m3_42110 = c.fn->held_()[4]; const Value dir_42112 = c.fn->held_()[5]; const Value y_42109 = c.fn->held_()[6];  const Value t89293 = listOf(c[0]); Value a2_42121 = element(t89293, 0.0); Value b_42122 = element(t89293, 1.0); Value i_42123 = c[1]; 
return ({ const Value t89294 = c2_42113; const Value t89295 = element(t89294, (truthy(i_42123) ? TX(87) : TX(88))); ({ const Value t89296[] = {f6224(a2_42121, x_42108, m3_42110, dir_42112), Value(f6225(b_42122, y_42109, m3_42110))}; call(t89295, t89294, t89296, uint32_t(2)); }); });
}
// at11 9722
Value f6266(Value u_42436, Value v_42437, Value L1_42421, Value R1_42422, Value l2_42423, Value r22_42424, Value ya_42425, Value yb_42426, Value yc_42427, Value yd_42428) { Globals& G = *now_; 
return listed({({ const Value t90154[] = {({ const Value t90155[] = {L1_42421, R1_42422, u_42436}; call(G.mix_26, undefined, t90155, uint32_t(3)); }), ({ const Value t90156[] = {l2_42423, r22_42424, u_42436}; call(G.mix_26, undefined, t90156, uint32_t(3)); }), v_42437}; call(G.mix_26, undefined, t90154, uint32_t(3)); }), ({ const Value t90157[] = {({ const Value t90158[] = {ya_42425, yb_42426, u_42436}; call(G.mix_26, undefined, t90158, uint32_t(3)); }), ({ const Value t90159[] = {yc_42427, yd_42428, u_42436}; call(G.mix_26, undefined, t90159, uint32_t(3)); }), v_42437}; call(G.mix_26, undefined, t90157, uint32_t(3)); })});
}
// draw 10131
Value w6293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42582 = c[0]; Value r_42583 = c[1]; Value s2_42584 = c[2]; 
Value q2_42585 = (less(({ const Value t90490[] = {Value(1.0)}; call(r_42583, undefined, t90490, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_352 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_42586 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t90491 = P14_42582; ({ const Value t90492[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_42585}; invoke(t90491, NM(204), SITE(59105), t90492, uint32_t(5)); }); });
(void)({ const Value t90493 = P14_42582; ({ const Value t90494[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t90495 = P14_42582; ({ const Value t90496[] = {G.TILE2_356}; invoke(t90495, NM(209), SITE(59106), t90496, uint32_t(1)); }); })}; invoke(t90493, NM(203), SITE(59107), t90494, uint32_t(2)); }); });
(void)({ const Value t90497[] = {P14_42582, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_42584, Value(0.3)}; call(G.win_359, undefined, t90497, uint32_t(9)); });
(void)({ const Value t90498 = P14_42582; ({ const Value t90499[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_42585}; invoke(t90498, NM(204), SITE(59108), t90499, uint32_t(5)); }); });
(void)({ const Value t90500 = P14_42582; ({ const Value t90501[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_42585}; invoke(t90500, NM(203), SITE(59109), t90501, uint32_t(2)); }); });
(void)({ const Value t90502 = P14_42582; ({ const Value t90503[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK_365}; invoke(t90502, NM(207), SITE(59110), t90503, uint32_t(4)); }); });
(void)({ const Value t90504 = P14_42582; ({ const Value t90505[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90504, NM(204), SITE(59111), t90505, uint32_t(5)); }); });
(void)({ const Value t90506[] = {P14_42582, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_42584, Value(1.0)), Value(0.3)}; call(G.win_359, undefined, t90506, uint32_t(9)); });
for (Walk t90507(listed({Value(0.0), Value(19.0)})); t90507.next();) { Value a2_42587 = t90507.now();
{
(void)({ const Value t90508 = P14_42582; ({ const Value t90509[] = {a2_42587, Value((-2.0)), Value(7.6), Value(34.0), q2_42585}; invoke(t90508, NM(204), SITE(59112), t90509, uint32_t(5)); }); });
for (Walk t90510(listed({Value(11.0), Value(22.0), Value(31.0)})); t90510.next();) { Value b_42588 = t90510.now();
(void)({ const Value t90511 = P14_42582; ({ const Value t90512[] = {Value((num(a2_42587) - 0.3)), b_42588, Value(8.2), Value(0.8), w_42586}; invoke(t90511, NM(204), SITE(59113), t90512, uint32_t(5)); }); });
}
(void)({ const Value t90513[] = {P14_42582, add(a2_42587, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_42584, a2_42587), Value(0.2)}; call(G.win_359, undefined, t90513, uint32_t(9)); });
(void)({ const Value t90514[] = {P14_42582, add(a2_42587, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_42584, a2_42587), Value(1.0)), Value(0.2)}; call(G.win_359, undefined, t90514, uint32_t(9)); });
(void)({ const Value t90515[] = {P14_42582, add(a2_42587, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_361, undefined, t90515, uint32_t(4)); });
(void)({ const Value t90516[] = {P14_42582, a2_42587, Value(32.0), Value(7.6), G.COPPER_354}; call(G.onion_363, undefined, t90516, uint32_t(5)); });
}
}
return undefined;
}
// species 10915
Value w6360(const Call& c) { (void)c;     Value r_42994 = c[0]; 
return (less(r_42994, Value(0.8), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// merlons 13931
Value f6553(double a2_44481, double b_44482, double w_44483, Value q2_44484, Value P14_44473, Value T4_44467, double g_44468) { 
{ double e_44485 = 0.0;
for (; (e_44485 <= std::floor(((w_44483 / 2.4) - 0.5))); (e_44485 = (e_44485 + 1.0))) {
(void)({ const Value t96187 = P14_44473; ({ const Value t96188[] = {Value(((a2_44481 + (e_44485 * 2.4)) + 0.2)), Value((b_44482 - 0.1)), Value(1.3), Value(1.5), q2_44484, Value(((num(get(T4_44467, NM(191), SITE(62923))) * g_44468) > 1.2))}; invoke(t96187, NM(204), SITE(62924), t96188, uint32_t(6)); }); });
} }
return undefined;
}
// function 16543
Value w6758(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_45550 = c[0]; Value y_45551 = c[1]; 
return add(x_45550, Value(({ double t98674 = (num(y_45551) - num(x_45550)); (t98674 * num(f6757(a2_45545, b_45546, c2_45547, n3_45548))); })));
}
// from 17272
Value w6767(const Call& c) { (void)c;     Value dx_45567 = c[0]; Value dy_45568 = c[1]; Value k_45569 = c[2]; Value c2_45570 = c[3]; 
double l_45571 = ({ const double t98689 = Jhypot(num(dx_45567), num(dy_45568)); truthy(t98689) ? t98689 : 1.0; });
return made(SHAPE(388), {Value((num(dx_45567) / l_45571)), Value((num(dy_45568) / l_45571)), k_45569, c2_45570});
}
// fresh 19171
Value w6891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99904 = null; set(self, NM(1153), t99904, SITE(65610)); t99904; });
(void)({ const Value t99905 = null; set(self, NM(2543), t99905, SITE(65611)); t99905; });
(void)({ const Value t99906 = null; set(self, NM(2236), t99906, SITE(65612)); t99906; });
(void)({ const double t99907 = 0.0; set(self, NM(1109), Value(t99907), SITE(65613)); t99907; });
(void)({ const Value t99908 = construct(global(NM(369), SITE(65614)), nullptr, uint32_t(0)); set(self, NM(2201), t99908, SITE(65615)); t99908; });
return undefined;
}
// near 20016
Value w6974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46466 = c[0]; 
return Value(({ Value t100953 = add(({ Value t100952 = ({ const Value t100950[] = {o_46466}; call(G.halfOf_635, undefined, t100950, uint32_t(1)); }); add(t100952, ({ const Value t100951[] = {get(self, NM(798), SITE(66700))}; call(G.halfOf_635, undefined, t100951, uint32_t(1)); })); }), Value(0.2)); (num(t100953) / G.LANE_32); }));
}
// tell 20110
Value w6979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46523 = c[0]; Value how_46524 = c[1]; Value why_46525 = c[2]; Value t101100 = c[3]; if (t101100.undef()) t101100 = Value(0.1); Value wait_46526 = t101100; 
Value H5_46527 = get(get(self, NM(798), SITE(66850)), NM(1296), SITE(66851));
(void)({ const double t101102 = Jmax(num(({ const Value t101101 = get(o_46523, NM(180), SITE(66852)); truthy(t101101) ? t101101 : Value(0.0); })), 0.9); set(o_46523, NM(180), Value(t101102), SITE(66853)); t101102; });
(void)({ const Value t101103 = get(H5_46527, NM(1837), SITE(66854)); ({ const Value t101104[] = {made(SHAPE(1186), {o_46523, add(wait_46526, Value((0.25 * num(({ const Value t101105 = get(self, NM(798), SITE(66855)); invoke(t101105, NM(1274), SITE(66856), nullptr, uint32_t(0)); }))))), Value(function(w6980, "do", 1, {H5_46527, how_46524, why_46525}, 2))})}; invoke(t101103, NM(5), SITE(66857), t101104, uint32_t(1)); }); });
return undefined;
}
// patience 20623
Value w7020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46767 = c[0]; Value t_46768 = c[1]; 
bool back4_46769 = ((less(get(self, NM(1432), SITE(67740)), Value(0.3), 0) || ({ Value t101920 = get(self, NM(1432), SITE(67741)); equal(t101920, ({ 0.0; undefined; })); })) && less(get(self, NM(892), SITE(67742)), Value(0.75), 0)); Value alone_46770 = ({ const Value t101924 = ({ const Value t101921 = get(get(self, NM(522), SITE(67743)), NM(171), SITE(67744)); !truthy(t101921) ? t101921 : get(get(self, NM(522), SITE(67745)), NM(2570), SITE(67746)); }); !truthy(t101924) ? t101924 : Value(!truthy(({ const Value t101922 = get(self, NM(156), SITE(67747)); ({ const Value t101923[] = {Value(function(w7021, "", 1, {self}, 2))}; invoke(t101922, NM(8), SITE(67748), t101923, uint32_t(1)); }); }))); });
return Value(less(t_46768, Value((back4_46769 ? 1.0 : ({ double t101926 = (1.7 + (0.8 * num(({ const Value t101925[] = {Value(double(i32(num(get(o_46767, NM(1), SITE(67749)))) | i32(0.0))), Value(379.0)}; call(G.hash_29, undefined, t101925, uint32_t(2)); })))); (t101926 + (truthy(alone_46770) ? 0.6 : 0.0)); }))), 0));
}
// function 21183
Value w7033(const Call& c) { (void)c;   const Value o_46960 = c.fn->held_()[0];  Value x_46984 = c[0]; 
return Value(((((less(get(x_46984, NM(85), SITE(68906)), Value(0.0), 1) && !truthy(get(x_46984, NM(497), SITE(68907)))) && less(get(x_46984, NM(6), SITE(68908)), Value(0.4), 1)) && (({ Value t102779 = get(o_46960, NM(81), SITE(68909)); (num(t102779) - num(get(x_46984, NM(81), SITE(68910)))); }) > (-8.0))) && ({ double t102782 = ({ Value t102780 = get(o_46960, NM(81), SITE(68911)); (num(t102780) - num(get(x_46984, NM(81), SITE(68912)))); }); (t102782 < (60.0 + (num(({ Value t102781 = get(o_46960, NM(141), SITE(68913)); add(t102781, get(x_46984, NM(141), SITE(68914))); })) * 5.0))); })));
}
// down 21202
Value w7034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46988 = c[0]; Value dt_46989 = c[1]; Value s2_46990 = c[2]; Value v_46991 = c[3]; const Value t102783 = c[4]; needObject(t102783); Value want_46992 = get(t102783, NM(2169), SITE(68915)); Value odd3_46993 = get(t102783, NM(2500), SITE(68916)); Value idler_46994 = get(t102783, NM(2501), SITE(68917)); Value inLane2_46995 = get(t102783, NM(2605), SITE(68918)); Value m3_46996 = get(t102783, NM(191), SITE(68919)); Value me_46997 = get(t102783, NM(815), SITE(68920)); Value q2_46998 = get(t102783, NM(524), SITE(68921)); 
if (truthy(({ const Value t102787 = m3_46996; !truthy(t102787) ? t102787 : Value((std::fabs(({ Value t102786 = get(o_46988, NM(6), SITE(68922)); (num(t102786) - num(({ const Value t102784 = self; ({ const Value t102785[] = {o_46988, get(o_46988, NM(493), SITE(68923)), q2_46998}; invoke(t102784, NM(420), SITE(68924), t102785, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_46999 = less(get(o_46988, NM(85), SITE(68925)), Value(0.0), 1); Value B8_47000 = ({ const Value t102788 = self; ({ const Value t102789[] = {o_46988, (truthy(m3_46996) ? ({ const Value t102790 = self; ({ const Value t102791[] = {o_46988, Value((num(get(o_46988, NM(493), SITE(68926))) - 1.0)), q2_46998}; invoke(t102790, NM(420), SITE(68927), t102791, uint32_t(3)); }); }) : Value(0.0)), G.F2_651}; invoke(t102788, NM(351), SITE(68928), t102789, uint32_t(3)); }); });
bool clear_47001 = (((({ Value t102794 = get(B8_47000, NM(330), SITE(68929)); less(t102794, Value(({ double t102793 = (9.0 + (0.35 * num(get(o_46988, NM(141), SITE(68930))))); (t102793 + (Jmax(0.0, ({ Value t102792 = get(o_46988, NM(141), SITE(68931)); (num(t102792) - num(get(B8_47000, NM(2595), SITE(68932)))); })) * 6.0)); })), 1); }) && ({ Value t102797 = get(B8_47000, NM(508), SITE(68933)); less(t102797, Value(({ double t102796 = (4.0 + (0.16 * num(get(o_46988, NM(141), SITE(68934))))); (t102796 + (Jmax(0.0, ({ Value t102795 = get(B8_47000, NM(2594), SITE(68935)); (num(t102795) - num(get(o_46988, NM(141), SITE(68936)))); })) * 3.0)); })), 1); })) && less(get(o_46988, NM(2561), SITE(68937)), Value(1.2), 1)) && ((!truthy(m3_46996) || less(want_46992, add(get(B8_47000, NM(2595), SITE(68938)), Value(1.5)), 0)) || ({ Value t102801 = get(B8_47000, NM(330), SITE(68939)); less(t102801, Value(({ double t102800 = (34.0 + (({ Value t102798 = get(o_46988, NM(141), SITE(68940)); (num(t102798) * num(get(o_46988, NM(267), SITE(68941)))); }) * 1.35)); (t102800 + (Jmax(0.0, ({ Value t102799 = get(o_46988, NM(141), SITE(68942)); (num(t102799) - num(get(B8_47000, NM(2595), SITE(68943)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t102804 = ({ const Value t102803 = ({ const bool t102802 = !clear_47001; !t102802 ? Value(t102802) : m3_46996; }); !truthy(t102803) ? t102803 : Value(less(get(o_46988, NM(2561), SITE(68944)), Value(0.6), 1)); }); !truthy(t102804) ? t102804 : Value(!truthy(get(o_46988, NM(547), SITE(68945)))); }))) {
{
Value C3_47002 = ({ const Value t102805 = self; ({ const Value t102806[] = {o_46988, ({ const Value t102807 = self; ({ const Value t102808[] = {o_46988, get(o_46988, NM(493), SITE(68946)), q2_46998}; invoke(t102807, NM(420), SITE(68947), t102808, uint32_t(3)); }); }), G.F1_650}; invoke(t102805, NM(351), SITE(68948), t102806, uint32_t(3)); }); }); double behind6_47003 = (truthy(({ const Value t102812 = ({ const bool t102811 = ours3_46999; !t102811 ? Value(t102811) : inLane2_46995; }); !truthy(t102812) ? t102812 : Value(less(s2_46990, get(o_46988, NM(81), SITE(68952)), 0)); })) ? ({ double t102810 = ({ double t102809 = ((num(get(o_46988, NM(81), SITE(68949))) - num(s2_46990)) - num(me_46997)); (t102809 - (num(get(o_46988, NM(11), SITE(68950))) / 2.0)); }); (t102810 / Jmax(0.1, (num(v_46991) - num(get(o_46988, NM(141), SITE(68951)))))); }) : 99.0);
if (((((({ Value t102813 = get(C3_47002, NM(508), SITE(68953)); less(t102813, get(C3_47002, NM(815), SITE(68954)), 0); }) && (({ Value t102815 = get(C3_47002, NM(508), SITE(68955)); (num(t102815) / Jmax(0.1, ({ Value t102814 = get(C3_47002, NM(2594), SITE(68956)); (num(t102814) - num(get(o_46988, NM(141), SITE(68957)))); }))); }) < 6.0)) && ({ Value t102816 = get(C3_47002, NM(2594), SITE(68958)); less(t102816, add(get(o_46988, NM(141), SITE(68959)), Value(1.0)), 1); })) || ((behind6_47003 > 0.0) && less(Value(behind6_47003), (truthy(get(get(self, NM(522), SITE(68962)), NM(171), SITE(68963))) ? ({ const Value t102817 = get(self, NM(522), SITE(68960)); ({ const Value t102818[] = {o_46988}; invoke(t102817, NM(1607), SITE(68961), t102818, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_46988, NM(2513), SITE(68964)), Value(0.0), 1))) {
(void)(clear_47001 = (({ Value t102821 = get(B8_47000, NM(330), SITE(68965)); less(t102821, Value(({ double t102820 = (6.0 + (0.22 * num(get(o_46988, NM(141), SITE(68966))))); (t102820 + (Jmax(0.0, ({ Value t102819 = get(o_46988, NM(141), SITE(68967)); (num(t102819) - num(get(B8_47000, NM(2595), SITE(68968)))); })) * 1.8)); })), 1); }) && ({ Value t102824 = get(B8_47000, NM(508), SITE(68969)); less(t102824, Value(({ double t102823 = (3.0 + (0.1 * num(get(o_46988, NM(141), SITE(68970))))); (t102823 + (Jmax(0.0, ({ Value t102822 = get(B8_47000, NM(2594), SITE(68971)); (num(t102822) - num(get(o_46988, NM(141), SITE(68972)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t102837 = ({ const Value t102832 = ({ const Value t102830 = ({ const Value t102829 = ({ const Value t102828 = ({ const Value t102827 = ({ const Value t102826 = ({ const bool t102825 = clear_47001; !t102825 ? Value(t102825) : get(get(self, NM(522), SITE(68973)), NM(171), SITE(68974)); }); !truthy(t102826) ? t102826 : m3_46996; }); !truthy(t102827) ? t102827 : Value(ours3_46999); }); !truthy(t102828) ? t102828 : inLane2_46995; }); !truthy(t102829) ? t102829 : Value(less(s2_46990, get(o_46988, NM(81), SITE(68975)), 0)); }); !truthy(t102830) ? t102830 : Value(less(v_46991, get(o_46988, NM(141), SITE(68976)), 1)); }); !truthy(t102832) ? t102832 : Value((std::fabs(({ Value t102831 = get(get(self, NM(522), SITE(68977)), NM(493), SITE(68978)); (num(t102831) - num(get(o_46988, NM(493), SITE(68979)))); })) < 0.6)); }); !truthy(t102837) ? t102837 : ({ const Value t102833 = get(self, NM(522), SITE(68980)); ({ const Value t102834[] = {o_46988, Value(({ double t102836 = ({ double t102835 = ((num(get(o_46988, NM(81), SITE(68981))) - num(s2_46990)) - num(me_46997)); (t102835 - (num(get(o_46988, NM(11), SITE(68982))) / 2.0)); }); (t102836 / (num(v_46991) - num(get(o_46988, NM(141), SITE(68983))))); }))}; invoke(t102833, NM(1550), SITE(68984), t102834, uint32_t(2)); }); }); }))) {
(void)(clear_47001 = false);
}
if (({ Value t102838 = get(B8_47000, NM(815), SITE(68985)); less(t102838, Value((3.0 + (Jmax(0.0, (num(v_46991) - num(get(o_46988, NM(141), SITE(68986))))) * 2.0))), 0); })) {
(void)(clear_47001 = false);
}
if (truthy(({ const Value t102842 = ({ const Value t102841 = odd3_46993; !truthy(t102841) ? t102841 : Value(({ Value t102840 = get(o_46988, NM(81), SITE(68987)); less(t102840, ({ Value t102839 = add(s2_46990, Value(9.0)); add(t102839, Value((num(get(o_46988, NM(11), SITE(68988))) / 2.0))); }), 0); })); }); !truthy(t102842) ? t102842 : Value(((num(s2_46990) - num(get(o_46988, NM(81), SITE(68989)))) < 90.0)); }))) {
(void)(clear_47001 = false);
}
if (truthy(({ const Value t102846 = ({ const Value t102844 = ({ const Value t102843 = idler_46994; !truthy(t102843) ? t102843 : Value(!truthy(odd3_46993)); }); !truthy(t102844) ? t102844 : Value(ours3_46999); }); !truthy(t102846) ? t102846 : Value(({ double t102845 = std::fabs((num(get(o_46988, NM(81), SITE(68990))) - num(s2_46990))); (t102845 < (14.0 + (num(get(o_46988, NM(11), SITE(68991))) / 2.0))); })); }))) {
(void)(clear_47001 = false);
}
if (truthy(({ const Value t102847 = get(o_46988, NM(882), SITE(68992)); truthy(t102847) ? t102847 : Value(less(get(o_46988, NM(2514), SITE(68993)), Value(0.0), 1)); }))) {
(void)(clear_47001 = false);
}
(void)({ const Value t102848 = o_46988; const Value t102850 = get(t102848, NM(2514), SITE(68994)); const double t102851 = (num(t102850) - num(dt_46989)); set(t102848, NM(2514), Value(t102851), SITE(68995)); t102851; });
if (clear_47001) {
{
({ const Value t102852 = o_46988; const Value t102854 = get(t102852, NM(493), SITE(68996)); const double t102855 = (num(t102854) - 1.0); set(t102852, NM(493), Value(t102855), SITE(68997)); t102855; });
(void)({ const double t102856 = 0.0; set(o_46988, NM(2561), Value(t102856), SITE(68998)); t102856; });
}
}
}
return undefined;
}
// partner 21731
Value w7092(const Call& c) { Globals& G = *now_; (void)c;     Value t_47127 = c[0]; 
double b_47128 = (num(t_47127) * 3.4);
return made(SHAPE(1247), {Value((0.08 * num(({ const Value t103044[] = {Value(b_47128)}; call(G.sin2_668, undefined, t103044, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t103045[] = {Value(0.0), ({ const Value t103046[] = {Value(b_47128)}; call(G.sin2_668, undefined, t103046, uint32_t(1)); })}; call(G.max2_671, undefined, t103045, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t103047[] = {Value(0.0), Value((-num(({ const Value t103048[] = {Value(b_47128)}; call(G.sin2_668, undefined, t103048, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103047, uint32_t(2)); }))))})})});
}
// cry 21753
Value w7105(const Call& c) { Globals& G = *now_; (void)c;     Value t_47143 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t103088[] = {Value((num(t_47143) * 8.0))}; call(G.sin2_668, undefined, t103088, uint32_t(1)); }))))), Value(0.35)});
}
// shove 21767
Value w7113(const Call& c) { (void)c;     Value t_47153 = c[0]; 
return made(SHAPE(1255), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// verge 25935
Value w7281(const Call& c) { Globals& G = *now_; (void)c;     Value d_47704 = c[0]; 
return ({ const Value t104098[] = {d_47704, Value(G.SIDE2_817)}; call(G.edge_822, undefined, t104098, uint32_t(2)); });
}
// function 27029
Value w7359(const Call& c) { (void)c;     Value y_47949 = c[0]; 
return listed({listed({Value((-5.2)), y_47949}), listed({Value((-1.8)), y_47949})});
}
// function 27405
Value w7407(const Call& c) { (void)c;   const Value K_48142 = c.fn->held_()[0]; const Value g_48144 = c.fn->held_()[1]; const Value z_48145 = c.fn->held_()[2];   
return ({ const Value t105695 = K_48142; ({ const Value t105696[] = {g_48144, z_48145}; invoke(t105695, NM(1441), SITE(71109), t105696, uint32_t(2)); }); });
}
// function 31918
static Sleeper g7482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48358 = c[0]; 
Value a2_48359 = ({ const Value t106547 = S37_48358; ({ const Value t106548[] = {TX(665)}; invoke(t106547, NM(888), SITE(71735), t106548, uint32_t(1)); }); }); Value x_48360 = get(S37_48358, NM(0), SITE(71736));
(void)({ const Value t106549 = TX(46); set(a2_48359, NM(10), t106549, SITE(71737)); t106549; });
(void)({ const Value t106550 = TX(716); set(a2_48359, NM(433), t106550, SITE(71738)); t106550; });
(void)(co_await Each{({ const Value t106551 = a2_48359; ({ const Value t106552[] = {x_48360, get(S37_48358, NM(74), SITE(71739))}; invoke(t106551, NM(886), SITE(71740), t106552, uint32_t(2)); }); })});
{ double i_48361 = 0.0;
for (; ({ double t106556 = i_48361; less(Value(t106556), ({ const Value t106554 = S37_48358; ({ const Value t106555[] = {Value(3.0), Value(8.0)}; invoke(t106554, NM(86), SITE(71741), t106555, uint32_t(2)); }); }), 0); }); (i_48361 = (i_48361 + 1.0))) {
{
(void)({ const bool t106557 = true; set(a2_48359, NM(606), Value(t106557), SITE(71742)); t106557; });
(void)(co_await Each{({ const Value t106558 = a2_48359; ({ const Value t106559[] = {add(x_48360, ({ const Value t106560 = S37_48358; ({ const Value t106561[] = {Value((-1.8)), Value(1.8)}; invoke(t106560, NM(86), SITE(71743), t106561, uint32_t(2)); }); })), get(S37_48358, NM(74), SITE(71744)), made(SHAPE(190), {Value(0.7), Value(true)})}; invoke(t106558, NM(886), SITE(71745), t106559, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106562 = a2_48359; ({ const Value t106563[] = {({ const Value t106564 = S37_48358; ({ const Value t106565[] = {TX(716), TX(716), TX(45)}; invoke(t106564, NM(887), SITE(71746), t106565, uint32_t(3)); }); }), ({ const Value t106566 = S37_48358; ({ const Value t106567[] = {Value(2.0), Value(6.0)}; invoke(t106566, NM(86), SITE(71747), t106567, uint32_t(2)); }); })}; invoke(t106562, NM(890), SITE(71748), t106563, uint32_t(2)); }); })});
if (truthy(({ const Value t106568 = S37_48358; ({ const Value t106569[] = {Value(0.15)}; invoke(t106568, NM(571), SITE(71749), t106569, uint32_t(1)); }); }))) {
{
(void)({ const Value t106570 = a2_48359; ({ const Value t106571[] = {(truthy(get(a2_48359, NM(108), SITE(71750))) ? TX(1015) : TX(713)), Value((-20.0))}; invoke(t106570, NM(935), SITE(71751), t106571, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t106572 = S37_48358; ({ const Value t106573[] = {Value(0.3)}; invoke(t106572, NM(571), SITE(71752), t106573, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t106574 = a2_48359; ({ const Value t106575[] = {TX(904), Value(4.0)}; invoke(t106574, NM(890), SITE(71753), t106575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106576 = a2_48359; ({ const Value t106577[] = {TX(907), Value(2.0)}; invoke(t106576, NM(890), SITE(71754), t106577, uint32_t(2)); }); })});
}
}
(void)({ const Value t106578 = ({ 0.0; undefined; }); set(a2_48359, NM(10), t106578, SITE(71755)); t106578; });
(void)({ const double t106579 = 0.0; set(a2_48359, NM(433), Value(t106579), SITE(71756)); t106579; });
(void)(co_await Each{({ const Value t106580 = a2_48359; invoke(t106580, NM(892), SITE(71757), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32885
static Sleeper g7571(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48617 = c[0]; 
Value s2_48618 = ({ const Value t108503 = S37_48617; ({ const Value t108504[] = {TX(35), TX(32)}; invoke(t108503, NM(887), SITE(73119), t108504, uint32_t(2)); }); }); Value a2_48619 = ({ const Value t108505 = S37_48617; ({ const Value t108506[] = {({ const Value t108507 = S37_48617; ({ const Value t108508[] = {TX(893), TX(867), TX(653)}; invoke(t108507, NM(887), SITE(73120), t108508, uint32_t(3)); }); }), s2_48618}; invoke(t108505, NM(888), SITE(73121), t108506, uint32_t(2)); }); });
(void)({ const Value t108509 = TX(1131); set(a2_48619, NM(10), t108509, SITE(73122)); t108509; });
(void)({ const Value t108512 = ({ const Value t108510 = S37_48617; ({ const Value t108511[] = {TX(838), TX(62), TX(6237)}; invoke(t108510, NM(887), SITE(73123), t108511, uint32_t(3)); }); }); set(a2_48619, NM(121), t108512, SITE(73124)); t108512; });
(void)(co_await Each{({ const Value t108513 = a2_48619; ({ const Value t108514[] = {get(S37_48617, NM(0), SITE(73125)), get(S37_48617, NM(74), SITE(73126))}; invoke(t108513, NM(886), SITE(73127), t108514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108515 = a2_48619; ({ const Value t108516[] = {TX(46), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t108515, NM(890), SITE(73128), t108516, uint32_t(3)); }); })});
if (truthy(({ const Value t108517 = S37_48617; ({ const Value t108518[] = {Value(0.3)}; invoke(t108517, NM(571), SITE(73129), t108518, uint32_t(1)); }); }))) {
{
Value c2_48620 = ({ const Value t108519 = S37_48617; ({ const Value t108520[] = {TX(1131), add(get(S37_48617, NM(0), SITE(73130)), Value(0.4)), get(S37_48617, NM(74), SITE(73131))}; invoke(t108519, NM(895), SITE(73132), t108520, uint32_t(3)); }); });
(void)({ const Value t108521 = S37_48617; ({ const Value t108522[] = {TX(965), Value((-18.0)), c2_48620}; invoke(t108521, NM(870), SITE(73133), t108522, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108523 = a2_48619; ({ const Value t108524[] = {TX(907), Value(1.6), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108523, NM(890), SITE(73134), t108524, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108525 = a2_48619; ({ const Value t108526[] = {TX(770), Value(4.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108525, NM(890), SITE(73135), t108526, uint32_t(3)); }); })});
(void)({ const bool t108527 = true; set(c2_48620, NM(896), Value(t108527), SITE(73136)); t108527; });
}
}
(void)(co_await Each{({ const Value t108528 = a2_48619; ({ const Value t108529[] = {Value((equal(s2_48618, TX(35)) ? 1.0 : (-1.0)))}; invoke(t108528, NM(892), SITE(73137), t108529, uint32_t(1)); }); })});
co_return undefined;
}
Value w7571(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7571(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 34042
Value w7634(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0];   
return Value(({ Value t109187 = get(self, NM(0), SITE(73697)); (num(t109187) - ({ double t109186 = (num(get(g_48836, NM(11), SITE(73698))) / 2.0); (t109186 * num(({ const Value t109185 = get(g_48836, NM(85), SITE(73699)); truthy(t109185) ? t109185 : Value(1.0); }))); })); }));
}
// function 34104
Value w7646(const Call& c) { (void)c;     Value a2_48860 = c[0]; 
return Value(!truthy(get(a2_48860, NM(896), SITE(73796))));
}
// function 34544
Value w7720(const Call& c) { (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_49105 = c.fn->held_()[1];  const Value t110068 = listOf(c[0]); Value z2_49134 = element(t110068, 0.0); 
return Value((({ double t110069 = (num(z2_49134) - num(z0_49103->v)); (t110069 * (num(z2_49134) - num(z1_49105))); }) < 0.0));
}
// alone 34576
Value w7732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49157 = c[0]; Value a2_49158 = c[1]; 
Value P14_49159 = get(self, NM(897), SITE(74575));
if (!truthy(P14_49159)) {
return undefined;
}
(void)({ Value t110123 = ({ Obj* t110110 = object(2); copyInto(t110110, K_49157); t110110->put(NM(839), self); Value{t110110}; }); Value t110124 = ({ const Value t110111 = K_49157; ({ const Value t110112[] = {({ Value t110113 = get(P14_49159, NM(81), SITE(74576)); add(t110113, get(a2_49158, NM(0), SITE(74577))); }), get(a2_49158, NM(74), SITE(74578))}; invoke(t110111, NM(260), SITE(74579), t110112, uint32_t(2)); }); }); Value t110125 = ({ const Value t110114 = K_49157; ({ const Value t110115[] = {({ Value t110120 = ({ const Value t110116 = get(K_49157, NM(90), SITE(74580)); ({ const Value t110117[] = {({ Value t110118 = get(P14_49159, NM(81), SITE(74581)); add(t110118, get(a2_49158, NM(0), SITE(74582))); })}; invoke(t110116, NM(338), SITE(74583), t110117, uint32_t(1)); }); }); add(t110120, ({ const Value t110119 = get(a2_49158, NM(603), SITE(74584)); truthy(t110119) ? t110119 : Value(0.0); })); }), get(a2_49158, NM(74), SITE(74585))}; invoke(t110114, NM(261), SITE(74586), t110115, uint32_t(2)); }); }); f1412(t110123, a2_49158, t110124, t110125, ({ Value t110122 = get(K_49157, NM(154), SITE(74587)); (num(t110122) / num(({ Value t110121 = get(a2_49158, NM(74), SITE(74588)); add(t110121, get(K_49157, NM(249), SITE(74589))); }))); })); });
return undefined;
}
// panes2 41253
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     Value i_50422 = c[0]; 
return (truthy(get(element(G.D3_1098, i_50422), NM(228), SITE(76258))) ? made(SHAPE(1366), {get(f1538(i_50422), NM(228), SITE(76254)), ({ const Value t112651 = ({ const Value t112649 = Value(array()); ({ const Value t112650[] = {get(element(G.D3_1098, i_50422), NM(228), SITE(76255))}; invoke(t112649, NM(360), SITE(76256), t112650, uint32_t(1)); }); }); ({ const Value t112652[] = {Value(function(w7963, "", 1, {}, 2))}; invoke(t112651, NM(41), SITE(76257), t112652, uint32_t(1)); }); })}) : null);
}
// q2 44180
double f8112(double a2_51127, double b_51128, double dx_51129, double dy_51130, double j_51121, Value P14_51113, double i_51120, Value g_51115) { 
double o_51131 = (({ double t113973 = (Jmod((j_51121 + b_51128), num(P14_51113)) * num(P14_51113)); (t113973 + Jmod((i_51120 + a2_51127), num(P14_51113))); }) * 2.0);
return ({ double t113974 = (num(element(g_51115, o_51131)) * dx_51129); (t113974 + (num(element(g_51115, (o_51131 + 1.0))) * dy_51130)); });
}
// dress 47677
Value w8339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52610 = c[0]; Value X_52611 = c[1]; Value o_52612 = c[2]; 
return ({ const Value t117678 = get(self, NM(1010), SITE(79645)); ({ const Value t117679[] = {o_52612, X_52611, K_52610}; invoke(t117678, NM(1415), SITE(79646), t117679, uint32_t(3)); }); });
}
// kit2 53858
Value w8514(const Call& c) { (void)c;     Value K_54013 = c[0]; Value T4_54014 = c[1]; Value o_54015 = c[2]; 
return ({ const Value t120224 = global(NM(2), SITE(81474)); ({ const Value t120225[] = {f89(K_54013, T4_54014, o_54015), made(SHAPE(399), {K_54013})}; invoke(t120224, NM(400), SITE(81475), t120225, uint32_t(2)); }); });
}
// borgo 53952
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value K_54087 = c[0]; Value i_54088 = c[1]; Value T4_54089 = c[2]; 
Value A3_54090 = (truthy(({ const Value t120392[] = {K_54087}; call(G.river3_1442, undefined, t120392, uint32_t(1)); })) ? ({ const Value t120391[] = {K_54087, i_54088, T4_54089, Value(12.0)}; call(G.across_1448, undefined, t120391, uint32_t(4)); }) : made(SHAPE(1435), {T4_54089}));
if (!truthy(A3_54090)) {
return undefined;
}
Value P14_54091 = ({ const Value t120393[] = {K_54087, get(A3_54090, NM(798), SITE(81548)), made(SHAPE(171), {Value((less(({ const Value t120394 = T4_54089; ({ const Value t120395[] = {Value(1.0)}; invoke(t120394, NM(97), SITE(81549), t120395, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120393, uint32_t(3)); }); double n3_54092 = (11.0 + double(i32((num(({ const Value t120396 = T4_54089; ({ const Value t120397[] = {Value(2.0)}; invoke(t120396, NM(97), SITE(81550), t120397, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_54093 = 3.0;
for (; (q2_54093 >= 0.0); (q2_54093 = (q2_54093 - 1.0))) {
{
double k_54094 = (n3_54092 - (q2_54093 * 2.0));
{ double e_54095 = 0.0;
for (; (e_54095 < k_54094); (e_54095 = (e_54095 + 1.0))) {
{
double a2_54096 = ({ double t120403 = ((e_54095 - (k_54094 / 2.0)) * 11.4); (t120403 + (5.0 * num(({ const Value t120400 = T4_54089; ({ const Value t120401[] = {Value(({ double t120402 = (q2_54093 * 20.0); (t120402 + e_54095); }))}; invoke(t120400, NM(97), SITE(81551), t120401, uint32_t(1)); }); })))); }); double b_54097 = ({ double t120406 = (q2_54093 * 8.5); (t120406 + (2.5 * num(({ const Value t120404 = T4_54089; ({ const Value t120405[] = {Value((40.0 + e_54095)), Value(q2_54093)}; invoke(t120404, NM(97), SITE(81552), t120405, uint32_t(2)); }); })))); });
if (less(({ const Value t120407 = T4_54089; ({ const Value t120408[] = {Value((60.0 + e_54095)), Value(q2_54093)}; invoke(t120407, NM(97), SITE(81553), t120408, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t120409[] = {P14_54091, Value((a2_54096 + 4.0)), Value(b_54097), Value(13.0), Value(double(i32(e_54095) & i32(3.0)))}; call(G.cypress_1451, undefined, t120409, uint32_t(5)); });
continue;
}
}
(void)({ const Value t120410[] = {P14_54091, Value(a2_54096), Value((b_54097 - (5.0 * double((q2_54093 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t120411 = T4_54089; ({ const Value t120412[] = {Value((80.0 + e_54095)), Value(q2_54093)}; invoke(t120411, NM(97), SITE(81554), t120412, uint32_t(2)); }); }))))), Value(({ double t120415 = (2.0 + double(i32((num(({ const Value t120413 = T4_54089; ({ const Value t120414[] = {Value((90.0 + e_54095)), Value(q2_54093)}; invoke(t120413, NM(97), SITE(81555), t120414, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t120415 + ((q2_54093 > 0.0) ? 1.0 : 0.0)); })), ({ Value t120417 = ({ Value t120416 = get(i_54088, NM(72), SITE(81556)); add(t120416, Value((e_54095 * 7.0))); }); add(t120417, Value((q2_54093 * 41.0))); }), made(SHAPE(1436), {Value(((q2_54093 == 0.0) && less(get(T4_54089, NM(191), SITE(81557)), Value(0.8), 1)))})}; call(G.casa_1454, undefined, t120410, uint32_t(7)); });
}
} }
if ((q2_54093 == 2.0)) {
(void)({ const Value t120418[] = {P14_54091, Value((6.0 + (20.0 * (num(({ const Value t120419 = T4_54089; ({ const Value t120420[] = {Value(4.0)}; invoke(t120419, NM(97), SITE(81558), t120420, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_54088, NM(72), SITE(81559)), Value(double(i32((num(({ const Value t120421 = T4_54089; ({ const Value t120422[] = {Value(5.0)}; invoke(t120421, NM(97), SITE(81560), t120422, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1455, undefined, t120418, uint32_t(7)); });
}
}
} }
(void)({ const Value t120423 = P14_54091; ({ const Value t120424[] = {Value(((-n3_54092) * 6.0)), Value((-1.6)), Value((n3_54092 * 12.4)), Value(2.0), G.STONE2_1445}; invoke(t120423, NM(204), SITE(81561), t120424, uint32_t(5)); }); });
{ double e_54098 = 0.0;
for (; truthy(({ const bool t120426 = (e_54098 < 7.0); !t120426 ? Value(t120426) : get(A3_54090, NM(65), SITE(81562)); })); (e_54098 = (e_54098 + 1.0))) {
{
double a2_54099 = (((-n3_54092) * 5.6) + ((e_54098 * n3_54092) * 1.8));
(void)({ const Value t120427 = P14_54091; ({ const Value t120428[] = {listed({listed({Value(a2_54099), Value((-1.5))}), listed({Value((a2_54099 + 0.6)), Value((-2.6))}), listed({Value((a2_54099 + 5.0)), Value((-2.6))}), listed({Value((a2_54099 + 6.0)), Value((-1.4))})}), ({ Value t120429 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t120429, Jmod(e_54098, 3.0)); }), Value(false)}; invoke(t120427, NM(203), SITE(81563), t120428, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_54090, NM(65), SITE(81564)))) {
(void)({ const Value t120430[] = {K_54087, P14_54091, Value(((-n3_54092) * 6.0)), Value((n3_54092 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_273, undefined, t120430, uint32_t(6)); });
}
return undefined;
}
// lift6 54392
double f8553(Value x_54371, Value a2_54363, double flat9_54366, Value w_54364, Value h4_54365, Value i_54356) { Globals& G = *now_; 
double d_54372 = ({ double t121298 = Jmax(0.0, (std::fabs((num(x_54371) - num(a2_54363))) - flat9_54366)); (t121298 / (num(w_54364) - flat9_54366)); }); double n3_54373 = Jmin(1.0, (d_54372 * 6.0));
return ({ double t121300 = ((num(h4_54365) * (0.98 - (0.98 * Jpow(d_54372, 1.15)))) - 8.0); (t121300 + ((n3_54373 * (1.0 - d_54372)) * ((9.0 * num(({ const Value t121299[] = {get(i_54356, NM(72), SITE(82073)), add(a2_54363, Value(200.0)), Value((num(x_54371) / 13.0))}; call(G.noise_30, undefined, t121299, uint32_t(3)); }))) - 4.0))); });
}
// function 54422
Value w8555(const Call& c) { (void)c;     Value __54384 = c[0]; Value e_54385 = c[1]; 
return listed({Value(((-134.0) + (num(e_54385) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_54385)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// gelato 55716
Value w8711(const Call& c) { Globals& G = *now_; (void)c;     Value K_55056 = c[0]; Value q2_55057 = c[1]; Value T4_55058 = c[2]; 
if ((!truthy(({ const Value t122807[] = {K_55056}; call(G.warm5_1534, undefined, t122807, uint32_t(1)); })) || less(get(get(K_55056, NM(91), SITE(83084)), NM(69), SITE(83085)), Value(0.3), 1))) {
return undefined;
}
Value P14_55059 = f89(K_55056, T4_55058, undefined);
(void)({ const Value t122808[] = {P14_55059, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1539, undefined, t122808, uint32_t(6)); });
for (Walk t122809(listed({Value((-0.8)), Value(0.8)})); t122809.next();) { Value a2_55060 = t122809.now();
(void)({ const Value t122810 = P14_55059; ({ const Value t122811[] = {a2_55060, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t122810, NM(207), SITE(83086), t122811, uint32_t(4)); }); });
}
(void)({ const Value t122812[] = {P14_55059, TX(6578), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1542, undefined, t122812, uint32_t(6)); });
if (truthy(({ const Value t122813[] = {K_55056}; call(G.out3_1533, undefined, t122813, uint32_t(1)); }))) {
{
(void)({ const Value t122814[] = {K_55056, q2_55057, Value((-2.0)), made(SHAPE(1446), {Value(1.0), TX(1954)})}; call(G.one3_1536, undefined, t122814, uint32_t(4)); });
{ double e_55061 = 0.0;
for (; (e_55061 < 4.0); (e_55061 = (e_55061 + 1.0))) {
(void)({ const Value t122816 = K_55056; ({ const Value t122817[] = {({ Value t122818 = add(get(q2_55057, NM(81), SITE(83087)), Value(2.2)); add(t122818, Value((e_55061 * 0.95))); }), get(q2_55057, NM(74), SITE(83088)), (truthy(double(i32(e_55061) & i32(1.0))) ? ({ const Value t122819[] = {K_55056, ({ Value t122820 = get(q2_55057, NM(78), SITE(83089)); add(t122820, Value(e_55061)); }), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t122819, uint32_t(3)); }) : ({ Obj* t122821 = object(3); copyInto(t122821, ({ const Value t122822 = K_55056; ({ const Value t122823[] = {({ Value t122824 = get(q2_55057, NM(78), SITE(83090)); add(t122824, Value(e_55061)); })}; invoke(t122822, NM(323), SITE(83091), t122823, uint32_t(1)); }); })); t122821->put(NM(85), Value((-1.0))); t122821->put(NM(10), ((e_55061 == 0.0) ? TX(606) : ({ 0.0; undefined; }))); Value{t122821}; }))}; invoke(t122816, NM(96), SITE(83092), t122817, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 55871
Value w8724(const Call& c) { (void)c;   const Value K_55136 = c.fn->held_()[0]; const Value q2_55137 = c.fn->held_()[1];  Value X_55142 = c[0]; 
return ({ const Value t123028 = get(K_55136, NM(62), SITE(83203)); ({ const Value t123029[] = {X_55142, get(q2_55137, NM(74), SITE(83204))}; invoke(t123028, NM(6), SITE(83205), t123029, uint32_t(2)); }); });
}
// postbus 56032
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value K_55236 = c[0]; Value q2_55237 = c[1]; Value T4_55238 = c[2]; 
(void)({ const Value t123215 = K_55236; ({ const Value t123216[] = {made(SHAPE(1135), {TX(1707), get(q2_55237, NM(81), SITE(83315)), Value(1.0), Value(0.0), Value(11.0), TX(6607), Value(0.0), Value(less(get(get(K_55236, NM(190), SITE(83316)), NM(321), SITE(83317)), Value(1.0), 1))}), get(q2_55237, NM(74), SITE(83318)), Value(function(w8742, "", 1, {K_55236, q2_55237}, 2))}; invoke(t123215, NM(1442), SITE(83319), t123216, uint32_t(3)); }); });
if (truthy(({ const Value t123217[] = {K_55236}; call(G.out3_1533, undefined, t123217, uint32_t(1)); }))) {
{ double e_55240 = 0.0;
for (; (e_55240 < 4.0); (e_55240 = (e_55240 + 1.0))) {
(void)({ const Value t123219[] = {K_55236, q2_55237, Value((7.2 + (e_55240 * 1.2))), made(SHAPE(175), {Value((truthy(double(i32(e_55240) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_55240) & i32(1.0))) ? TX(60) : TX(915))}), Value(e_55240)}; call(G.one3_1536, undefined, t123219, uint32_t(5)); });
} }
}
return undefined;
}
// skirack 56124
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value K_55293 = c[0]; Value q2_55294 = c[1]; Value T4_55295 = c[2]; 
if (!truthy(({ const Value t123380[] = {K_55293}; call(G.snowy3_1535, undefined, t123380, uint32_t(1)); }))) {
return undefined;
}
Value P14_55296 = f89(K_55293, T4_55295, undefined);
(void)({ const Value t123381 = P14_55296; ({ const Value t123382[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t123381, NM(205), SITE(83432), t123382, uint32_t(3)); }); });
{ double e_55297 = 0.0;
for (; (e_55297 < 11.0); (e_55297 = (e_55297 + 1.0))) {
(void)({ const Value t123384 = P14_55296; ({ const Value t123385[] = {listed({listed({listed({Value(((-2.7) + (e_55297 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_55297 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_55297 * 0.5))), Value(1.85)})})}), ({ Value t123386 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t123386, double(i32(e_55297) & i32(3.0))); }), Value(1.6)}; invoke(t123384, NM(205), SITE(83433), t123385, uint32_t(3)); }); });
} }
if (truthy(({ const Value t123387[] = {K_55293}; call(G.out3_1533, undefined, t123387, uint32_t(1)); }))) {
(void)({ const Value t123388[] = {K_55293, q2_55294, Value(4.0), made(SHAPE(1177), {Value((-1.0)), TX(611), Value(3.0), TX(6077)})}; call(G.one3_1536, undefined, t123388, uint32_t(4)); });
}
return undefined;
}
// function 56780
Value w8828(const Call& c) { (void)c;   const Value a2_55575 = c.fn->held_()[0]; const Value b_55576 = c.fn->held_()[1]; const Value n3_55577 = c.fn->held_()[2]; const Value y02_55578 = c.fn->held_()[3]; const Value y12_55579 = c.fn->held_()[4];  Value __55580 = c[0]; Value i_55581 = c[1]; 
return glue({TX(2295), ({ const Value t123884 = add(a2_55575, Value(({ double t123883 = ({ double t123882 = (num(b_55576) - num(a2_55575)); (t123882 * num(add(i_55581, Value(1.0)))); }); (t123883 / num(add(n3_55577, Value(1.0)))); }))); ({ const Value t123885[] = {Value(2.0)}; invoke(t123884, NM(145), SITE(83686), t123885, uint32_t(1)); }); }), TX(183), y02_55578, TX(2390), y12_55579});
}
// function 57542
Value w8857(const Call& c) { Globals& G = *now_; (void)c;   const Value i_55792 = c.fn->held_()[0]; const Value K_55791 = c.fn->held_()[1]; const Value P14_55795 = c.fn->held_()[2]; const Value T4_55793 = c.fn->held_()[3]; const Value L2_55798 = c.fn->held_()[4];   
double f3_55819 = (1.0 + (0.3 * num(({ const Value t124737[] = {Value(3.0), get(i_55792, NM(72), SITE(84179)), Value((num(get(K_55791, NM(94), SITE(84180))) * 6.0))}; call(G.noise_30, undefined, t124737, uint32_t(3)); }))));
(void)({ const Value t124738[] = {K_55791, ({ const Value t124739 = P14_55795; ({ const Value t124740[] = {Value((-7.0))}; invoke(t124739, NM(76), SITE(84181), t124740, uint32_t(1)); }); }), ({ const Value t124741 = P14_55795; ({ const Value t124742[] = {Value(0.6)}; invoke(t124741, NM(198), SITE(84182), t124742, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_55793, NM(191), SITE(84183)))) * f3_55819)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L2_55798, NM(179), SITE(84184)))))}; call(G.glow_1570, undefined, t124738, uint32_t(6)); });
(void)({ const Value t124743 = P14_55795; ({ const Value t124744[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_55819))}), listed({Value((-7.0)), Value((1.1 * f3_55819))}), listed({Value((-6.8)), Value((0.6 * f3_55819))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t124745 = K_55791; ({ const Value t124746[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t124745, NM(188), SITE(84185), t124746, uint32_t(2)); }); }), Value(false)}; invoke(t124743, NM(203), SITE(84186), t124744, uint32_t(3)); }); });
(void)({ const Value t124747[] = {K_55791, i_55792, Value((-9.0)), Value((num(get(i_55792, NM(74), SITE(84187))) - 1.0)), Value((31.0 + Jmod(num(get(i_55792, NM(72), SITE(84188))), 60.0))), made(SHAPE(1163), {TX(847), TX(1833)})}; call(G.people2_1602, undefined, t124747, uint32_t(6)); });
(void)({ const Value t124748[] = {K_55791, i_55792, Value((-5.0)), Value((num(get(i_55792, NM(74), SITE(84189))) - 1.0)), Value((32.0 + Jmod(num(get(i_55792, NM(72), SITE(84190))), 60.0))), made(SHAPE(1117), {TX(847), TX(1833), Value((-1.0))})}; call(G.people2_1602, undefined, t124748, uint32_t(6)); });
return undefined;
}
// coyote 57842
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value K_56022 = c[0]; Value q2_56023 = c[1]; Value T4_56024 = c[2]; 
Value howls_56025 = ({ const Value t125461[] = {K_56022, ({ const Value t125462 = T4_56024; ({ const Value t125463[] = {Value(5.0)}; invoke(t125462, NM(97), SITE(84703), t125463, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1600, undefined, t125461, uint32_t(4)); });
(void)({ const Value t125464[] = {K_56022, howls_56025, Value(function(w8897, "", 0, {K_56022, q2_56023, T4_56024}, 2))}; call(G.shown_1601, undefined, t125464, uint32_t(3)); });
double span6_56026 = 70.0; double t_56027 = Jmod(num(({ double t125467 = (num(get(K_56022, NM(94), SITE(84704))) * 0.055); add(Value(t125467), ({ const Value t125465 = T4_56024; ({ const Value t125466[] = {Value(1.0)}; invoke(t125465, NM(97), SITE(84705), t125466, uint32_t(1)); }); })); })), 1.0); double go4_56028 = ((t_56027 < 0.4) ? ((t_56027 / 0.4) * 0.5) : ((t_56027 < 0.55) ? 0.5 : (0.5 + (((t_56027 - 0.55) / 0.45) * 0.5)))); bool on13_56029 = ((t_56027 < 0.4) || (t_56027 > 0.55)); double dir_56030 = (less(({ const Value t125468 = T4_56024; ({ const Value t125469[] = {Value(2.0)}; invoke(t125468, NM(97), SITE(84706), t125469, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_56031 = add(get(q2_56023, NM(81), SITE(84707)), Value(((dir_56030 * (go4_56028 - 0.5)) * span6_56026)));
(void)({ const Value t125470[] = {K_56022, Value((1.0 - num(howls_56025))), Value(function(w8898, "", 0, {K_56022, X_56031, q2_56023, Value(dir_56030), Value(on13_56029), Value(go4_56028), Value(span6_56026)}, 2))}; call(G.shown_1601, undefined, t125470, uint32_t(3)); });
return undefined;
}
// mat5 58316
Value f8944(Value q2_56287, Value K_56275, Value T4_56278) { 
return ({ const Value t126227 = K_56275; ({ const Value t126228[] = {({ const Value t126229 = T4_56278; ({ const Value t126230[] = {q2_56287}; invoke(t126229, NM(601), SITE(85228), t126230, uint32_t(1)); }); })}; invoke(t126227, NM(188), SITE(85229), t126228, uint32_t(1)); }); });
}
// species 59660
Value w9046(const Call& c) { (void)c;     Value r_56625 = c[0]; 
return (less(r_56625, Value(0.62), 0) ? listed({TX(6942), Value(9.0), Value(18.0)}) : (less(r_56625, Value(0.82), 0) ? listed({TX(1628), Value(12.0), Value(20.0)}) : listed({TX(1684), Value(0.5), Value(1.2)})));
}
// haybarn 61491
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value K_57571 = c[0]; Value i_57572 = c[1]; Value T4_57573 = c[2]; 
Value P14_57574 = ({ const Value t129152[] = {K_57571, T4_57573, made(SHAPE(171), {Value((less(({ const Value t129153 = T4_57573; ({ const Value t129154[] = {Value(1.0)}; invoke(t129153, NM(97), SITE(86916), t129154, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129152, uint32_t(3)); }); double h4_57575 = (truthy(Jmod(num(get(i_57572, NM(72), SITE(86917))), 3.0)) ? 7.0 : 5.0);

(void)f9202((-15.0), 0.0, 24.0, h4_57575, P14_57574);
(void)({ const Value t129155 = P14_57574; ({ const Value t129156[] = {({ const Value t129159 = ({ const Value t129157 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t129158[] = {Value(0.0), Value(4.0)}; invoke(t129157, NM(187), SITE(86918), t129158, uint32_t(2)); }); }); ({ const Value t129160[] = {Value(function(w9203, "", 1, {}, 2))}; invoke(t129159, NM(41), SITE(86919), t129160, uint32_t(1)); }); }), get(P14_57574, NM(196), SITE(86920)), Value(1.6)}; invoke(t129155, NM(205), SITE(86921), t129156, uint32_t(3)); }); });
(void)({ const Value t129161 = P14_57574; ({ const Value t129162[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t129163 = P14_57574; ({ const Value t129164[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t129163, NM(209), SITE(86922), t129164, uint32_t(1)); }); })}; invoke(t129161, NM(203), SITE(86923), t129162, uint32_t(2)); }); });
(void)f9202(16.0, 0.0, 14.4, 4.8, P14_57574);
(void)({ const Value t129165 = P14_57574; ({ const Value t129166[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t129165, NM(203), SITE(86924), t129166, uint32_t(2)); }); });
{ double e_57585 = 0.0;
for (; (e_57585 < 5.0); (e_57585 = (e_57585 + 1.0))) {
(void)({ const Value t129168 = P14_57574; ({ const Value t129169[] = {Value(((-26.0) + (e_57585 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t129168, NM(207), SITE(86925), t129169, uint32_t(4)); }); });
} }
(void)({ const Value t129170 = K_57571; ({ const Value t129171[] = {made(SHAPE(415), {TX(1267), add(get(i_57572, NM(81), SITE(86926)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t129172 = G.PAINT_1727; element(t129172, Jmod(num(get(i_57572, NM(72), SITE(86927))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57572, NM(74), SITE(86928))) - 1.0)), Value(function(w9204, "", 1, {K_57571, i_57572}, 2))}; invoke(t129170, NM(1442), SITE(86929), t129171, uint32_t(3)); }); });
(void)({ const Value t129173[] = {K_57571, i_57572, Value((num(get(i_57572, NM(74), SITE(86930))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1501), {TX(608), Value(2.0), Value(1.0)})})})}; call(G.people3_1723, undefined, t129173, uint32_t(4)); });
return undefined;
}
// dairy 61576
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value K_57621 = c[0]; Value i_57622 = c[1]; Value T4_57623 = c[2]; 
Value P14_57624 = ({ const Value t129322[] = {K_57621, T4_57623, made(SHAPE(171), {Value((less(({ const Value t129323 = T4_57623; ({ const Value t129324[] = {Value(1.0)}; invoke(t129323, NM(97), SITE(87018), t129324, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129322, uint32_t(3)); });
{ double q2_57625 = 0.0;
for (; (q2_57625 < 2.0); (q2_57625 = (q2_57625 + 1.0))) {
{
double a2_57626 = ((-44.0) + (q2_57625 * 40.0));
(void)({ const Value t129326 = P14_57624; ({ const Value t129327[] = {Value(a2_57626), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t129326, NM(204), SITE(87019), t129327, uint32_t(5)); }); });
(void)({ const Value t129328 = P14_57624; ({ const Value t129329[] = {Value(a2_57626), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t129328, NM(204), SITE(87020), t129329, uint32_t(6)); }); });
(void)({ const Value t129330 = P14_57624; ({ const Value t129331[] = {({ const Value t129332 = global(NM(126), SITE(87021)); ({ const Value t129333[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w9213, "", 2, {Value(a2_57626)}, 2))}; invoke(t129332, NM(127), SITE(87022), t129333, uint32_t(2)); }); }), get(P14_57624, NM(196), SITE(87023)), Value(1.2)}; invoke(t129330, NM(205), SITE(87024), t129331, uint32_t(3)); }); });
(void)({ const Value t129334 = P14_57624; ({ const Value t129335[] = {listed({listed({Value((a2_57626 - 1.0)), Value(4.2)}), listed({Value((a2_57626 + 2.0)), Value(6.4)}), listed({Value((a2_57626 + 32.0)), Value(6.4)}), listed({Value((a2_57626 + 35.0)), Value(4.2)})}), ({ const Value t129336 = P14_57624; ({ const Value t129337[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t129336, NM(209), SITE(87025), t129337, uint32_t(1)); }); })}; invoke(t129334, NM(203), SITE(87026), t129335, uint32_t(2)); }); });
if (less(get(get(K_57621, NM(190), SITE(87027)), NM(179), SITE(87028)), Value(0.02), 1)) {
{ double e_57629 = 0.0;
for (; (e_57629 < 6.0); (e_57629 = (e_57629 + 1.0))) {
(void)({ const Value t129339 = P14_57624; ({ const Value t129340[] = {Value(((a2_57626 + 3.0) + (e_57629 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t129339, NM(217), SITE(87029), t129340, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t129341(listed({Value(34.0), Value(41.0)})); t129341.next();) { Value a2_57630 = t129341.now();
{
(void)({ const Value t129342 = P14_57624; ({ const Value t129343[] = {a2_57630, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t129342, NM(215), SITE(87030), t129343, uint32_t(5)); }); });
(void)({ const Value t129344 = P14_57624; ({ const Value t129345[] = {({ const Value t129346 = global(NM(126), SITE(87031)); ({ const Value t129347[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w9214, "", 2, {a2_57630}, 2))}; invoke(t129346, NM(127), SITE(87032), t129347, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t129344, NM(203), SITE(87033), t129345, uint32_t(2)); }); });
}
}
(void)({ const Value t129348 = K_57621; ({ const Value t129349[] = {({ Obj* t129350 = object(4); copyInto(t129350, i_57622); t129350->put(NM(81), Value((num(get(i_57622, NM(81), SITE(87034))) - 16.0))); t129350->put(NM(78), get(i_57622, NM(72), SITE(87035))); t129350->put(NM(97), get(T4_57623, NM(97), SITE(87036))); Value{t129350}; }), TX(6020), made(SHAPE(1106), {Value(10.0), Value(30.0), listed({listed({TX(7012), TX(7013)}), listed({TX(7013), TX(7012)})})})}; invoke(t129348, NM(1419), SITE(87037), t129349, uint32_t(3)); }); });
(void)({ const Value t129351 = P14_57624; ({ const Value t129352[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t129351, NM(205), SITE(87038), t129352, uint32_t(3)); }); });
return undefined;
}
// tint 61669
Value w9226(const Call& c) { (void)c;   const Value K_57676 = c.fn->held_()[0]; const Value z_57677 = c.fn->held_()[1];  Value q2_57683 = c[0]; 
return (equal(element(q2_57683, 0.0), TX(1325)) ? ({ const Value t129472 = K_57676; ({ const Value t129473[] = {({ const Value t129474 = K_57676; ({ const Value t129475[] = {({ const Value t129476 = K_57676; ({ const Value t129477[] = {z_57677, ({ const Value t129478 = get(K_57676, NM(190), SITE(87135)); ({ const Value t129479[] = {({ const Value t129480 = K_57676; ({ const Value t129481[] = {q2_57683}; invoke(t129480, NM(1440), SITE(87136), t129481, uint32_t(1)); }); })}; invoke(t129478, NM(229), SITE(87137), t129479, uint32_t(1)); }); })}; invoke(t129476, NM(248), SITE(87138), t129477, uint32_t(2)); }); }), get(get(K_57676, NM(190), SITE(87139)), NM(62), SITE(87140)), Value((0.3 * num(get(get(K_57676, NM(190), SITE(87141)), NM(179), SITE(87142)))))}; invoke(t129474, NM(189), SITE(87143), t129475, uint32_t(3)); }); })}; invoke(t129472, NM(188), SITE(87144), t129473, uint32_t(1)); }); }) : q2_57683);
}
// conjurer 62072
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value K_57971 = c[0]; Value q2_57972 = c[1]; Value T4_57973 = c[2]; 
if (less(get(get(K_57971, NM(91), SITE(87552)), NM(69), SITE(87553)), Value(0.3), 1)) {
return undefined;
}
Value P14_57974 = f89(K_57971, T4_57973, undefined); double t_57975 = (num(get(K_57971, NM(94), SITE(87554))) * 2.2);
(void)({ const Value t130081 = P14_57974; ({ const Value t130082[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t130081, NM(204), SITE(87555), t130082, uint32_t(5)); }); });
(void)({ const Value t130083[] = {K_57971, q2_57972, Value((-1.1)), made(SHAPE(1521), {Value(1.0), TX(7038), TX(7038), Value(2.0), TX(7039), TX(608)})}; call(G.one4_1743, undefined, t130083, uint32_t(4)); });
{ double e_57976 = 0.0;
for (; (e_57976 < 4.0); (e_57976 = (e_57976 + 1.0))) {
{
double u_57977 = Jmod(((t_57975 / 4.0) + (e_57976 / 4.0)), 1.0);
(void)({ const Value t130085 = P14_57974; ({ const Value t130086[] = {Value(((-0.5) + (1.1 * u_57977))), Value((1.3 + ((3.4 * u_57977) * (1.0 - u_57977)))), Value(0.1), ({ Value t130087 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t130087, e_57976); }), Value(false)}; invoke(t130085, NM(207), SITE(87556), t130086, uint32_t(5)); }); });
}
} }
{ double e_57978 = 0.0;
for (; (e_57978 < 5.0); (e_57978 = (e_57978 + 1.0))) {
(void)({ const Value t130089[] = {K_57971, q2_57972, Value((2.0 + (e_57978 * 0.8))), made(SHAPE(1522), {Value((-1.0)), Value(((e_57978 == 1.0) ? 0.7 : 1.0)), ((e_57978 == 3.0) ? TX(607) : ({ 0.0; undefined; }))}), Value((2.0 + e_57978))}; call(G.one4_1743, undefined, t130089, uint32_t(5)); });
} }
return undefined;
}
// golfcart 62200
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value K_58046 = c[0]; Value q2_58047 = c[1]; Value T4_58048 = c[2]; 
Value g_58049 = ({ const Value t130270[] = {K_58046, Value(60.0), Value(4.2), Value((num(({ const Value t130271 = T4_58048; ({ const Value t130272[] = {Value(1.0)}; invoke(t130271, NM(97), SITE(87663), t130272, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130270, uint32_t(4)); }); const Value t130276 = listOf(({ const Value t130273 = T4_58048; ({ const Value t130274[] = {({ Value t130275 = get(q2_58047, NM(81), SITE(87664)); add(t130275, get(g_58049, NM(0), SITE(87665))); })}; invoke(t130273, NM(6), SITE(87666), t130274, uint32_t(1)); }); })); Value x_58050 = element(t130276, 0.0); Value y_58051 = element(t130276, 1.0); Value P14_58052 = ({ Value t130278 = ({ Obj* t130277 = object(3); copyInto(t130277, T4_58048); t130277->put(NM(0), x_58050); t130277->put(NM(33), y_58051); Value{t130277}; }); f89(K_58046, t130278, made(SHAPE(171), {get(g_58049, NM(85), SITE(87667))})); });
(void)({ const Value t130279 = T4_58048; ({ const Value t130280[] = {x_58050, y_58051, Value(1.4)}; invoke(t130279, NM(281), SITE(87668), t130280, uint32_t(3)); }); });
(void)({ const Value t130281 = P14_58052; ({ const Value t130282[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t130281, NM(204), SITE(87669), t130282, uint32_t(5)); }); });
(void)({ const Value t130283[] = {K_58046, get(q2_58047, NM(74), SITE(87670)), ({ const Value t130284 = P14_58052; ({ const Value t130285[] = {Value((-0.3))}; invoke(t130284, NM(76), SITE(87671), t130285, uint32_t(1)); }); }), ({ const Value t130286 = P14_58052; ({ const Value t130287[] = {Value(0.36)}; invoke(t130286, NM(198), SITE(87672), t130287, uint32_t(1)); }); }), get(q2_58047, NM(78), SITE(87673)), made(SHAPE(1164), {TX(2058), ({ const Value t130288 = get(g_58049, NM(85), SITE(87674)); truthy(t130288) ? t130288 : Value(1.0); }), Value(1.0), TX(1954)})}; call(G.manAt_1744, undefined, t130283, uint32_t(6)); });
(void)({ const Value t130289 = P14_58052; ({ const Value t130290[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_58052, NM(196), SITE(87675)), Value(1.0)}; invoke(t130289, NM(205), SITE(87676), t130290, uint32_t(3)); }); });
(void)({ const Value t130291 = P14_58052; ({ const Value t130292[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t130291, NM(203), SITE(87677), t130292, uint32_t(2)); }); });
(void)({ const Value t130293 = P14_58052; ({ const Value t130294[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_58052, NM(196), SITE(87678)), Value(1.0)}; invoke(t130293, NM(205), SITE(87679), t130294, uint32_t(3)); }); });
(void)({ const Value t130295 = P14_58052; ({ const Value t130296[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t130295, NM(204), SITE(87680), t130296, uint32_t(5)); }); });
for (Walk t130297(listed({Value((-0.8)), Value(0.85)})); t130297.next();) { Value a2_58053 = t130297.now();
(void)({ const Value t130298 = P14_58052; ({ const Value t130299[] = {a2_58053, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130298, NM(207), SITE(87681), t130299, uint32_t(4)); }); });
}
return undefined;
}
// oldadit 62585
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value K_58272 = c[0]; Value q2_58273 = c[1]; Value T4_58274 = c[2]; 
Value P14_58275 = f89(K_58272, T4_58274, undefined);
(void)({ const Value t130860 = P14_58275; ({ const Value t130861[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t130862 = K_58272; ({ const Value t130863[] = {({ const Value t130864 = get(K_58272, NM(190), SITE(88010)); ({ const Value t130865[] = {({ const Value t130870 = ({ Value t130867; t130867 = ({ const Value t130869 = ({ Value t130868 = get(K_58272, NM(344), SITE(88011)); element(t130868, get(get(K_58272, NM(91), SITE(88012)), NM(348), SITE(88013))); }); if (t130869.none()) goto L130866; get(t130869, NM(308), SITE(88014)); }); L130866: t130867; }); truthy(t130870) ? t130870 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t130864, NM(229), SITE(88015), t130865, uint32_t(1)); }); }), Value(0.3)}; invoke(t130862, NM(245), SITE(88016), t130863, uint32_t(2)); }); })}; invoke(t130860, NM(203), SITE(88017), t130861, uint32_t(2)); }); });
(void)({ const Value t130871 = P14_58275; ({ const Value t130872[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t130871, NM(203), SITE(88018), t130872, uint32_t(2)); }); });
(void)({ const Value t130873 = P14_58275; ({ const Value t130874[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_58274, NM(191), SITE(88019))))))}; invoke(t130873, NM(205), SITE(88020), t130874, uint32_t(3)); }); });
(void)({ const Value t130875 = P14_58275; ({ const Value t130876[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_58274, NM(191), SITE(88021))))))}; invoke(t130875, NM(205), SITE(88022), t130876, uint32_t(3)); }); });
(void)({ const Value t130877[] = {P14_58275, TX(7089), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_1749, undefined, t130877, uint32_t(6)); });
(void)({ const Value t130878 = P14_58275; ({ const Value t130879[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t130878, NM(203), SITE(88023), t130879, uint32_t(2)); }); });
if (((less(({ const Value t130880 = T4_58274; ({ const Value t130881[] = {Value(3.0)}; invoke(t130880, NM(97), SITE(88024), t130881, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_58272, NM(190), SITE(88025)), NM(321), SITE(88026)), Value(2.0), 0)) && less(get(get(K_58272, NM(190), SITE(88027)), NM(321), SITE(88028)), Value((-7.0)), 1))) {
{ double e_58276 = 0.0;
for (; (e_58276 < 5.0); (e_58276 = (e_58276 + 1.0))) {
{
double t_58277 = ({ double t130883 = (num(get(K_58272, NM(94), SITE(88029))) * 1.4); (t130883 + (e_58276 * 1.3)); }); double a2_58278 = (2.6 * std::sin(((t_58277 * 0.7) + e_58276))); double b_58279 = ((3.0 + (1.6 * std::sin(t_58277))) + (e_58276 * 0.5)); double f3_58280 = (0.2 * std::sin(({ double t130884 = (num(get(K_58272, NM(94), SITE(88030))) * 16.0); (t130884 + e_58276); })));
(void)({ const Value t130885 = P14_58275; ({ const Value t130886[] = {listed({listed({Value((a2_58278 - 0.32)), Value((b_58279 + f3_58280))}), listed({Value(a2_58278), Value(b_58279)}), listed({Value((a2_58278 + 0.32)), Value((b_58279 + f3_58280))}), listed({Value(a2_58278), Value((b_58279 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t130885, NM(203), SITE(88031), t130886, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 63184
Value w9398(const Call& c) { (void)c;     Value a2_58671 = c[0]; 
return listed({listed({a2_58671, Value(4.0)}), listed({a2_58671, Value(70.0)})});
}
// dryDay 63783
Value w9436(const Call& c) { Globals& G = *now_; (void)c;     Value e_58915 = c[0]; 
return ({ const Value t132587 = ({ const Value t132586[] = {e_58915}; call(G.day9_1779, undefined, t132586, uint32_t(1)); }); !truthy(t132587) ? t132587 : Value(less(get(get(e_58915, NM(91), SITE(89099)), NM(69), SITE(89100)), Value(0.1), 0)); });
}
// lodge 65505
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value K_59931 = c[0]; Value i_59932 = c[1]; Value T4_59933 = c[2]; 
if (!truthy(({ const Value t134696[] = {K_59931, i_59932, Value((-44.0)), Value(44.0)}; call(G.wide2_1857, undefined, t134696, uint32_t(4)); }))) {
return undefined;
}
Value P14_59934 = ({ const Value t134697[] = {K_59931, i_59932, T4_59933}; call(G.at5_1856, undefined, t134697, uint32_t(3)); }); Value th_59935 = ({ const Value t134698 = T4_59933; ({ const Value t134699[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t134698, NM(197), SITE(90275), t134699, uint32_t(1)); }); }); Value wood4_59936 = ({ const Value t134700 = T4_59933; ({ const Value t134701[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t134700, NM(197), SITE(90276), t134701, uint32_t(1)); }); }); Value n3_59937 = ({ const Value t134702[] = {K_59931, get(i_59932, NM(72), SITE(90277))}; call(G.lamp3_1820, undefined, t134702, uint32_t(2)); });
for (Walk t134703(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t134703.next();) { Value x_59938 = t134703.now();
{
(void)({ const Value t134704 = P14_59934; ({ const Value t134705[] = {Value((num(x_59938) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_59936}; invoke(t134704, NM(204), SITE(90278), t134705, uint32_t(5)); }); });
(void)({ const Value t134706 = P14_59934; ({ const Value t134707[] = {listed({listed({Value((num(x_59938) - 2.5)), Value(0.5)}), listed({Value((num(x_59938) - 2.6)), Value(2.4)}), listed({x_59938, Value(3.7)}), listed({add(x_59938, Value(2.6)), Value(2.4)}), listed({add(x_59938, Value(2.5)), Value(0.5)})}), ({ const Value t134708 = K_59931; ({ const Value t134709[] = {({ const Value t134710 = K_59931; ({ const Value t134711[] = {({ const Value t134712 = K_59931; ({ const Value t134713[] = {({ const Value t134714 = get(K_59931, NM(190), SITE(90279)); ({ const Value t134715[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t134714, NM(229), SITE(90280), t134715, uint32_t(1)); }); }), get(get(K_59931, NM(190), SITE(90281)), NM(62), SITE(90282)), Value((0.16 * (1.0 - num(n3_59937))))}; invoke(t134712, NM(189), SITE(90283), t134713, uint32_t(3)); }); }), G.WARM9_1825, Value((0.55 * num(n3_59937)))}; invoke(t134710, NM(189), SITE(90284), t134711, uint32_t(3)); }); })}; invoke(t134708, NM(188), SITE(90285), t134709, uint32_t(1)); }); })}; invoke(t134706, NM(203), SITE(90286), t134707, uint32_t(2)); }); });
(void)({ const Value t134716 = P14_59934; ({ const Value t134717[] = {listed({listed({Value((num(x_59938) - 0.6)), Value(0.5)}), listed({x_59938, Value(2.6)}), listed({add(x_59938, Value(0.6)), Value(0.5)})}), ({ const Value t134718 = T4_59933; ({ const Value t134719[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t134718, NM(197), SITE(90287), t134719, uint32_t(1)); }); })}; invoke(t134716, NM(203), SITE(90288), t134717, uint32_t(2)); }); });
}
}
(void)({ const Value t134720 = P14_59934; ({ const Value t134721[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_59936}; invoke(t134720, NM(204), SITE(90289), t134721, uint32_t(5)); }); });
(void)({ const Value t134722 = P14_59934; ({ const Value t134723[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t134724 = K_59931; ({ const Value t134725[] = {({ const Value t134726 = K_59931; ({ const Value t134727[] = {({ const Value t134728 = K_59931; ({ const Value t134729[] = {({ const Value t134730 = get(K_59931, NM(190), SITE(90290)); ({ const Value t134731[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t134730, NM(229), SITE(90291), t134731, uint32_t(1)); }); }), get(get(K_59931, NM(190), SITE(90292)), NM(62), SITE(90293)), Value((0.16 * (1.0 - num(n3_59937))))}; invoke(t134728, NM(189), SITE(90294), t134729, uint32_t(3)); }); }), G.WARM9_1825, Value((0.75 * num(n3_59937)))}; invoke(t134726, NM(189), SITE(90295), t134727, uint32_t(3)); }); })}; invoke(t134724, NM(188), SITE(90296), t134725, uint32_t(1)); }); })}; invoke(t134722, NM(204), SITE(90297), t134723, uint32_t(5)); }); });
(void)({ const Value t134732 = P14_59934; ({ const Value t134733[] = {({ const Value t134734 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t134735[] = {Value(function(w9663, "", 1, {}, 2))}; invoke(t134734, NM(41), SITE(90298), t134735, uint32_t(1)); }); }), wood4_59936, Value(Jmax(1.3, (0.24 * num(get(P14_59934, NM(191), SITE(90299))))))}; invoke(t134732, NM(205), SITE(90300), t134733, uint32_t(3)); }); });
(void)({ const Value t134736 = P14_59934; ({ const Value t134737[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th_59935}; invoke(t134736, NM(203), SITE(90301), t134737, uint32_t(2)); }); });
(void)({ const Value t134738 = P14_59934; ({ const Value t134739[] = {({ const Value t134740 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t134741[] = {Value(function(w9664, "", 1, {}, 2))}; invoke(t134740, NM(41), SITE(90302), t134741, uint32_t(1)); }); }), ({ const Value t134742[] = {K_59931}; call(G.SKIRT_1853, undefined, t134742, uint32_t(1)); }), Value(0.8)}; invoke(t134738, NM(205), SITE(90303), t134739, uint32_t(3)); }); });
{ double j_59941 = 0.0;
for (; (j_59941 < 4.0); (j_59941 = (j_59941 + 1.0))) {
(void)({ const Value t134744 = K_59931; ({ const Value t134745[] = {Value(({ double t134746 = (num(get(i_59932, NM(81), SITE(90304))) - 9.0); (t134746 + (j_59941 * 5.0)); })), Value((num(get(i_59932, NM(74), SITE(90305))) - 1.0)), ({ Obj* t134747 = object(5); copyInto(t134747, ({ const Value t134748 = K_59931; ({ const Value t134749[] = {Value(Jmod(num(({ Value t134750 = get(i_59932, NM(72), SITE(90306)); add(t134750, Value(j_59941)); })), 71.0))}; invoke(t134748, NM(323), SITE(90307), t134749, uint32_t(1)); }); })); t134747->put(NM(84), TX(847)); t134747->put(NM(512), TX(909)); t134747->put(NM(115), Value((truthy(double(i32(j_59941) & i32(1.0))) ? 2.0 : 0.0))); t134747->put(NM(116), TX(1834)); Value{t134747}; })}; invoke(t134744, NM(96), SITE(90308), t134745, uint32_t(3)); }); });
} }
(void)({ const Value t134751 = K_59931; ({ const Value t134752[] = {made(SHAPE(415), {TX(223), add(get(i_59932, NM(81), SITE(90309)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1832), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_59932, NM(74), SITE(90310))) - 2.0)), get(get(K_59931, NM(90), SITE(90311)), NM(338), SITE(90312))}; invoke(t134751, NM(1442), SITE(90313), t134752, uint32_t(3)); }); });
if (less(n3_59937, Value(0.01), 1)) {
for (Walk t134753(listed({Value((-15.0)), Value(15.0)})); t134753.next();) { Value x_59942 = t134753.now();
(void)({ const Value t134754[] = {K_59931, ({ const Value t134755 = P14_59934; ({ const Value t134756[] = {x_59942}; invoke(t134755, NM(76), SITE(90314), t134756, uint32_t(1)); }); }), ({ const Value t134757 = P14_59934; ({ const Value t134758[] = {Value(2.2)}; invoke(t134757, NM(198), SITE(90315), t134758, uint32_t(1)); }); }), Value((3.0 * num(get(P14_59934, NM(191), SITE(90316))))), G.WARM9_1825, Value((0.5 * num(n3_59937)))}; call(G.glow_1570, undefined, t134754, uint32_t(6)); });
}
}
(void)({ double t134759 = (num(get(i_59932, NM(81), SITE(90317))) - 18.5); Value t134760 = get(i_59932, NM(74), SITE(90318)); Value t134761 = get(i_59932, NM(72), SITE(90319)); f2458(K_59931, TX(61), Value(t134759), t134760, Value(9.0), t134761, get(T4_59933, NM(197), SITE(90320)), undefined, undefined); });
return undefined;
}
// function 66878
Value w9790(const Call& c) { (void)c;     Value v_60539 = c[0]; 
return Value((num(v_60539) * 0.8));
}
// bikes 67079
Value w9817(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60624 = c[0]; 
const Value t136932 = S37_60624; needObject(t136932); Value P14_60625 = get(t136932, NM(601), SITE(91736)); Value mat5_60626 = get(t136932, NM(197), SITE(91737)); Value K_60627 = get(t136932, NM(956), SITE(91738));
(void)({ const Value t136933[] = {S37_60624, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_5524, undefined, t136933, uint32_t(5)); });
{ double e_60628 = 0.0;
for (; (e_60628 < 4.0); (e_60628 = (e_60628 + 1.0))) {
{
(void)({ const double t136935 = 1.2; set(get(K_60627, NM(99), SITE(91739)), NM(135), Value(t136935), SITE(91740)); t136935; });
(void)({ const Value t136936 = P14_60625; ({ const Value t136937[] = {Value(((-2.2) + (e_60628 * 0.1))), Value((0.36 + (e_60628 * 0.02))), Value(0.34), ({ const Value t136938 = K_60627; ({ const Value t136939[] = {({ const Value t136940 = get(K_60627, NM(190), SITE(91741)); ({ const Value t136941[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t136940, NM(229), SITE(91742), t136941, uint32_t(1)); }); }), Value((truthy(e_60628) ? 0.5 : 0.9))}; invoke(t136938, NM(188), SITE(91743), t136939, uint32_t(2)); }); }), Value(false)}; invoke(t136936, NM(207), SITE(91744), t136937, uint32_t(5)); }); });
(void)({ const Value t136942 = P14_60625; ({ const Value t136943[] = {Value(((-2.2) + (e_60628 * 0.1))), Value((0.36 + (e_60628 * 0.02))), Value(0.26), ({ const Value t136944[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_60626, undefined, t136944, uint32_t(1)); }), Value(false)}; invoke(t136942, NM(207), SITE(91745), t136943, uint32_t(5)); }); });
}
} }
(void)({ const Value t136945 = S37_60624; ({ const Value t136946[] = {Value(function(w9818, "", 0, {K_60627, S37_60624}, 2))}; invoke(t136945, NM(1003), SITE(91746), t136946, uint32_t(1)); }); });
(void)({ const Value t136947 = P14_60625; ({ const Value t136948[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t136949[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_60626, undefined, t136949, uint32_t(1)); })}; invoke(t136947, NM(204), SITE(91747), t136948, uint32_t(5)); }); });
(void)({ const Value t136950[] = {S37_60624, listed({Value(2.6)})}; call(G.buyers_1894, undefined, t136950, uint32_t(2)); });
return undefined;
}
// function 67176
Value w9825(const Call& c) { (void)c;   const Value K_60639 = c.fn->held_()[0]; const Value i_60640 = c.fn->held_()[1]; const Value z_60643 = c.fn->held_()[2]; const Value P14_60645 = c.fn->held_()[3]; const Value mat5_60644 = c.fn->held_()[4];   
{ Box* e_60651 = box(Value(0.0));
for (bool t137003 = false;; t137003 = true) { if (t137003) { e_60651 = box(e_60651->v); (e_60651->v = Value((num(e_60651->v) + 1.0)));
 } if (!less(e_60651->v, Value(4.0), 0)) break;
(void)({ const Value t137004 = K_60639; ({ const Value t137005[] = {made(SHAPE(1614), {Value(({ double t137006 = (num(get(i_60640, NM(81), SITE(91787))) - 17.0); (t137006 + (num(e_60651->v) * 11.0)); })), Value(({ double t137007 = (num(z_60643) - 1.2); (t137007 - (0.5 * double(i32(num(e_60651->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t137008 = get(i_60640, NM(72), SITE(91788)); add(t137008, Value((num(e_60651->v) * 13.0))); }))) & i32(4095.0))), Value(function(w9826, "r", 1, {i_60640, Value(reinterpret_cast<uint64_t>(e_60651), 0)}, 2))}), (equal(e_60651->v, Value(2.0)) ? TX(1218) : TX(677)), made(SHAPE(1126), {Value(5.0), Value(9.0)})}; invoke(t137004, NM(1419), SITE(91789), t137005, uint32_t(3)); }); });
} }
{ double e_60653 = 0.0;
for (; (e_60653 < 13.0); (e_60653 = (e_60653 + 1.0))) {
{
bool w_60654 = (Jmod(e_60653, 4.0) == 0.0); double u_60655 = ({ double t137010 = (num(get(K_60639, NM(94), SITE(91790))) * 0.12); (t137010 + (e_60653 * 1.7)); });
(void)({ const Value t137011 = K_60639; ({ const Value t137012[] = {Value((({ double t137013 = (num(get(i_60640, NM(81), SITE(91791))) - 22.0); (t137013 + (e_60653 * 3.6)); }) + (w_60654 ? (1.5 * std::sin(u_60655)) : 0.0))), Value(({ double t137014 = (num(z_60643) - 2.4); (t137014 - (0.4 * Jmod(e_60653, 3.0))); })), ({ Obj* t137015 = object(7); copyInto(t137015, ({ const Value t137016 = K_60639; ({ const Value t137017[] = {Value(double(i32(num(({ Value t137018 = get(i_60640, NM(72), SITE(91792)); add(t137018, Value(e_60653)); }))) & i32(1023.0)))}; invoke(t137016, NM(323), SITE(91793), t137017, uint32_t(1)); }); })); t137015->put(NM(85), Value(((std::cos(u_60655) > 0.0) ? 1.0 : (-1.0)))); t137015->put(NM(79), (w_60654 ? Value(((1.5 * std::sin(u_60655)) / 0.23)) : ({ 0.0; undefined; }))); t137015->put(NM(10), ((Jmod(e_60653, 3.0) == 1.0) ? TX(915) : ({ 0.0; undefined; }))); t137015->put(NM(115), Value((truthy(Jmod(e_60653, 3.0)) ? 2.0 : 0.0))); t137015->put(NM(116), ({ Value t137019 = listed({TX(1834), TX(397), TX(7260)}); element(t137019, Jmod(e_60653, 3.0)); })); t137015->put(NM(84), ((Jmod(e_60653, 5.0) == 2.0) ? TX(46) : TX(48))); Value{t137015}; })}; invoke(t137011, NM(96), SITE(91794), t137012, uint32_t(3)); }); });
}
} }
(void)({ const Value t137020 = P14_60645; ({ const Value t137021[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t137022[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_60644, undefined, t137022, uint32_t(1)); })}; invoke(t137020, NM(203), SITE(91795), t137021, uint32_t(2)); }); });
(void)({ const Value t137023 = P14_60645; ({ const Value t137024[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t137025[] = {listed({Value(122.0), Value(148.0), Value(74.0)})}; call(mat5_60644, undefined, t137025, uint32_t(1)); })}; invoke(t137023, NM(203), SITE(91796), t137024, uint32_t(2)); }); });
return undefined;
}
// bougain 70172
Value w10020(const Call& c) { Globals& G = *now_; (void)c;     Value K_62054 = c[0]; Value P14_62055 = c[1]; Value a2_62056 = c[2]; Value b_62057 = c[3]; Value w_62058 = c[4]; Value h4_62059 = c[5]; Value s2_62060 = c[6]; Value mat5_62061 = c[7]; 
(void)({ const Value t140761 = P14_62055; ({ const Value t140762[] = {({ const Value t140763[] = {s2_62060, a2_62056, b_62057, w_62058, h4_62059, Value(25.0), Value(0.22)}; call(G.blob2_1930, undefined, t140763, uint32_t(7)); }), ({ const Value t140764[] = {listed({Value(92.0), Value(124.0), Value(60.0)})}; call(mat5_62061, undefined, t140764, uint32_t(1)); }), Value(false)}; invoke(t140761, NM(203), SITE(94221), t140762, uint32_t(3)); }); });
(void)({ const Value t140765[] = {P14_62055, add(s2_62060, Value(5.0)), a2_62056, b_62057, Value((num(w_62058) * 0.8)), Value((num(h4_62059) * 0.8)), ({ const Value t140766[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_62061, undefined, t140766, uint32_t(1)); }), ({ const Value t140767[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_62061, undefined, t140767, uint32_t(1)); })}; call(G.bloom_1929, undefined, t140765, uint32_t(8)); });
return undefined;
}
// g 71195
Value f10083(Value e_62592, Value i_62583, Value P14_62587, Value T4_62584) { Globals& G = *now_; 
Value a2_62593 = e_62592; double h4_62594 = (5.4 + (2.0 * num(({ const Value t142503[] = {get(i_62583, NM(72), SITE(95238)), Value(double(i32((num(e_62592) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t142503, uint32_t(2)); }))));
{ double q2_62595 = 0.0;
for (; (q2_62595 < 7.0); (q2_62595 = (q2_62595 + 1.0))) {
{
double u_62596 = (((q2_62595 / 6.0) * 2.0) - 0.93);
(void)({ const Value t142505 = P14_62587; ({ const Value t142506[] = {({ const Value t142508 = ({ const Value t142507[] = {a2_62593, Value(0.0), Value(((M_PI / 2.0) - (u_62596 * 0.75))), Value(h4_62594), Value((0.4 + (1.2 * std::fabs(u_62596)))), Value(0.62), Value(4.0)}; call(G.frond_1931, undefined, t142507, uint32_t(7)); }); ({ const Value t142509[] = {Value(function(w10084, "", 1, {}, 2))}; invoke(t142508, NM(41), SITE(95239), t142509, uint32_t(1)); }); }), ({ const Value t142510 = T4_62584; ({ const Value t142511[] = {(truthy(double(i32(q2_62595) & i32(1.0))) ? listed({Value(104.0), Value(138.0), Value(64.0)}) : listed({Value(84.0), Value(120.0), Value(56.0)}))}; invoke(t142510, NM(197), SITE(95240), t142511, uint32_t(1)); }); }), Value(false)}; invoke(t142505, NM(203), SITE(95241), t142506, uint32_t(3)); }); });
}
} }
return undefined;
}
// lanternshop 71251
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value K_62633 = c[0]; Value q2_62634 = c[1]; Value T4_62635 = c[2]; 
Value P14_62636 = ({ const Value t142579[] = {K_62633, get(T4_62635, NM(0), SITE(95280)), get(T4_62635, NM(33), SITE(95281)), get(T4_62635, NM(191), SITE(95282)), get(T4_62635, NM(196), SITE(95283))}; call(G.pen4_1916, undefined, t142579, uint32_t(5)); }); Value f3_62637 = get(T4_62635, NM(134), SITE(95284));
(void)({ const double t142580 = 0.9; set(get(K_62633, NM(99), SITE(95285)), NM(135), Value(t142580), SITE(95286)); t142580; });
(void)({ const Value t142581 = T4_62635; ({ const Value t142582[] = {get(T4_62635, NM(0), SITE(95287)), get(T4_62635, NM(33), SITE(95288)), Value(3.0)}; invoke(t142581, NM(281), SITE(95289), t142582, uint32_t(3)); }); });
(void)({ const Value t142583 = P14_62636; ({ const Value t142584[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t142585[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_62637, undefined, t142585, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62635, NM(191), SITE(95290))))))}; invoke(t142583, NM(205), SITE(95291), t142584, uint32_t(3)); }); });
{ double e_62638 = 0.0;
for (; (e_62638 < 14.0); (e_62638 = (e_62638 + 1.0))) {
{
double a2_62639 = ((-2.6) + (Jmod(e_62638, 7.0) * 0.86)); double b_62640 = ((e_62638 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t142587[] = {K_62633, P14_62636, Value(a2_62639), Value(b_62640), ({ Value t142590 = G.NEON3_1911; element(t142590, ({ Value t142589 = G.SILK_2004; element(t142589, Jmod(double(i32(num(({ double t142588 = (e_62638 * 5.0); add(Value(t142588), get(q2_62634, NM(78), SITE(95292))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t142591 = T4_62635; ({ const Value t142592[] = {Value(e_62638)}; invoke(t142591, NM(97), SITE(95293), t142592, uint32_t(1)); }); })))))}; call(G.silk_2006, undefined, t142587, uint32_t(6)); });
}
} }
(void)({ const Value t142593 = K_62633; ({ const Value t142594[] = {Value((num(get(q2_62634, NM(81), SITE(95294))) - 0.9)), Value((num(get(q2_62634, NM(74), SITE(95295))) - 0.3)), ({ Obj* t142595 = object(3); copyInto(t142595, ({ const Value t142596 = K_62633; ({ const Value t142597[] = {get(q2_62634, NM(78), SITE(95296))}; invoke(t142596, NM(323), SITE(95297), t142597, uint32_t(1)); }); })); t142595->put(NM(84), TX(847)); t142595->put(NM(85), Value(1.0)); Value{t142595}; })}; invoke(t142593, NM(96), SITE(95298), t142594, uint32_t(3)); }); });
(void)({ const Value t142598 = K_62633; ({ const Value t142599[] = {add(get(q2_62634, NM(81), SITE(95299)), Value(1.2)), Value((num(get(q2_62634, NM(74), SITE(95300))) - 0.3)), ({ Obj* t142600 = object(3); copyInto(t142600, ({ const Value t142601 = K_62633; ({ const Value t142602[] = {add(get(q2_62634, NM(78), SITE(95301)), Value(1.0))}; invoke(t142601, NM(323), SITE(95302), t142602, uint32_t(1)); }); })); t142600->put(NM(84), TX(847)); t142600->put(NM(85), Value((-1.0))); Value{t142600}; })}; invoke(t142598, NM(96), SITE(95303), t142599, uint32_t(3)); }); });
(void)({ const Value t142603[] = {K_62633, P14_62636, Value(0.15), Value(0.7), ({ Value t142605 = G.NEON3_1911; element(t142605, ({ Value t142604 = G.SILK_2004; element(t142604, Jmod(double(i32(num(get(q2_62634, NM(78), SITE(95304)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2006, undefined, t142603, uint32_t(6)); });
return undefined;
}
// tukrank 71509
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K_62811 = c[0]; Value q2_62812 = c[1]; Value T4_62813 = c[2]; 
double n3_62814 = (3.0 + double(i32((num(({ const Value t143121 = T4_62813; ({ const Value t143122[] = {Value(1.0)}; invoke(t143121, NM(97), SITE(95645), t143122, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_62815 = 0.0;
for (; (e_62815 < n3_62814); (e_62815 = (e_62815 + 1.0))) {
(void)({ const Value t143124 = K_62811; ({ const Value t143125[] = {made(SHAPE(457), {TX(1853), ({ Value t143126 = get(q2_62812, NM(78), SITE(95646)); add(t143126, Value(e_62815)); }), ({ Value t143127 = get(q2_62812, NM(81), SITE(95647)); add(t143127, Value(((e_62815 - (n3_62814 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t143129 = listed({TX(7266), TX(7278), TX(7279), TX(7277), TX(7326)}); element(t143129, Jmod(double(i32(num(({ Value t143128 = get(q2_62812, NM(78), SITE(95648)); add(t143128, Value(e_62815)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_62812, NM(74), SITE(95649)), ({ const Value t143130[] = {K_62811, q2_62812}; call(G.verge3_2012, undefined, t143130, uint32_t(2)); })}; invoke(t143124, NM(1442), SITE(95650), t143125, uint32_t(3)); }); });
} }
(void)({ const Value t143131 = K_62811; ({ const Value t143132[] = {Value(((num(get(q2_62812, NM(81), SITE(95651))) - (n3_62814 * 2.4)) - 1.0)), get(q2_62812, NM(74), SITE(95652)), ({ Obj* t143133 = object(4); copyInto(t143133, ({ const Value t143134 = K_62811; ({ const Value t143135[] = {get(q2_62812, NM(78), SITE(95653))}; invoke(t143134, NM(323), SITE(95654), t143135, uint32_t(1)); }); })); t143133->put(NM(84), TX(847)); t143133->put(NM(512), TX(1025)); t143133->put(NM(85), Value(1.0)); Value{t143133}; })}; invoke(t143131, NM(96), SITE(95655), t143132, uint32_t(3)); }); });
(void)({ const Value t143136 = K_62811; ({ const Value t143137[] = {Value(((num(get(q2_62812, NM(81), SITE(95656))) - (n3_62814 * 2.4)) - 2.6)), get(q2_62812, NM(74), SITE(95657)), ({ Obj* t143138 = object(3); copyInto(t143138, ({ const Value t143139 = K_62811; ({ const Value t143140[] = {add(get(q2_62812, NM(78), SITE(95658)), Value(1.0))}; invoke(t143139, NM(323), SITE(95659), t143140, uint32_t(1)); }); })); t143138->put(NM(84), TX(46)); t143138->put(NM(85), Value(1.0)); Value{t143138}; })}; invoke(t143136, NM(96), SITE(95660), t143137, uint32_t(3)); }); });
return undefined;
}
// function 71953
Value w10138(const Call& c) { (void)c;   const Value raw_62986 = c.fn->held_()[0]; const Value j_62992 = c.fn->held_()[1];  Value q2_62993 = c[0]; 
return Value(less(({ const Value t143412[] = {j_62992}; call(raw_62986, undefined, t143412, uint32_t(1)); }), q2_62993, 0));
}
// fishercots 72127
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_63026 = c[0]; Value i_63027 = c[1]; Value T4_63028 = c[2]; 
const Value t143523 = T4_63028; needObject(t143523); Value r_63029 = get(t143523, NM(97), SITE(95861)); Value P14_63030 = ({ const Value t143524[] = {K_63026, T4_63028, ({ const Value t143525[] = {T4_63028}; call(G.flip_2027, undefined, t143525, uint32_t(1)); })}; call(G.P02_2024, undefined, t143524, uint32_t(3)); }); Value w_63031 = ({ const Value t143526 = T4_63028; ({ const Value t143527[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t143526, NM(197), SITE(95862), t143527, uint32_t(1)); }); }); Value th_63032 = ({ const Value t143528 = T4_63028; ({ const Value t143529[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t143528, NM(197), SITE(95863), t143529, uint32_t(1)); }); });
{ double e_63033 = 0.0;
for (; (e_63033 < 5.0); (e_63033 = (e_63033 + 1.0))) {
{
double a2_63034 = ({ double t143532 = ((-26.0) + (e_63033 * 10.4)); (t143532 + (2.0 * num(({ const Value t143531[] = {Value(e_63033)}; call(r_63029, undefined, t143531, uint32_t(1)); })))); }); double ww_63035 = (7.0 + (2.0 * num(({ const Value t143533[] = {Value((e_63033 + 10.0))}; call(r_63029, undefined, t143533, uint32_t(1)); }))));
(void)({ const Value t143534 = P14_63030; ({ const Value t143535[] = {Value(a2_63034), Value(0.0), Value(ww_63035), Value(2.5), w_63031}; invoke(t143534, NM(204), SITE(95864), t143535, uint32_t(5)); }); });
(void)({ const Value t143536 = P14_63030; ({ const Value t143537[] = {listed({listed({Value((a2_63034 - 0.5)), Value(2.4)}), listed({Value((a2_63034 + 0.2)), Value(4.9)}), listed({Value(((a2_63034 + ww_63035) - 0.2)), Value(4.9)}), listed({Value(((a2_63034 + ww_63035) + 0.5)), Value(2.4)})}), th_63032}; invoke(t143536, NM(203), SITE(95865), t143537, uint32_t(2)); }); });
(void)({ const Value t143538 = P14_63030; ({ const Value t143539[] = {Value((a2_63034 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_63031}; invoke(t143538, NM(204), SITE(95866), t143539, uint32_t(5)); }); });
(void)({ const Value t143540 = P14_63030; ({ const Value t143541[] = {Value((a2_63034 + (ww_63035 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t143542 = T4_63028; ({ const Value t143543[] = {({ Value t143545 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t143545, double(i32((num(({ const Value t143544[] = {Value((e_63033 + 20.0))}; call(r_63029, undefined, t143544, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143542, NM(197), SITE(95867), t143543, uint32_t(1)); }); })}; invoke(t143540, NM(204), SITE(95868), t143541, uint32_t(5)); }); });
(void)({ const Value t143546 = P14_63030; ({ const Value t143547[] = {Value((a2_63034 + (ww_63035 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t143548[] = {K_63026, ({ const Value t143549[] = {Value((e_63033 + 30.0))}; call(r_63029, undefined, t143549, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t143548, uint32_t(3)); })}; invoke(t143546, NM(204), SITE(95869), t143547, uint32_t(5)); }); });
(void)({ const Value t143550 = P14_63030; ({ const Value t143551[] = {Value((a2_63034 + (ww_63035 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t143552[] = {K_63026, ({ const Value t143553[] = {Value((e_63033 + 40.0))}; call(r_63029, undefined, t143553, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t143552, uint32_t(3)); })}; invoke(t143550, NM(204), SITE(95870), t143551, uint32_t(5)); }); });
}
} }
{ double e_63036 = 0.0;
for (; (e_63036 < 3.0); (e_63036 = (e_63036 + 1.0))) {
{
Value Q_63037 = ({ const Value t143555[] = {K_63026, ({ const Value t143556 = K_63026; ({ const Value t143557[] = {Value(({ double t143558 = (num(get(i_63027, NM(81), SITE(95871))) - 14.0); (t143558 + (e_63036 * 13.0)); })), Value((num(get(i_63027, NM(74), SITE(95872))) - 4.0))}; invoke(t143556, NM(260), SITE(95873), t143557, uint32_t(2)); }); }), add(({ const Value t143559 = K_63026; ({ const Value t143560[] = {({ const Value t143561 = get(K_63026, NM(62), SITE(95874)); ({ const Value t143562[] = {Value(({ double t143563 = (num(get(i_63027, NM(81), SITE(95875))) - 14.0); (t143563 + (e_63036 * 13.0)); })), Value((num(get(i_63027, NM(74), SITE(95876))) - 4.0))}; invoke(t143561, NM(6), SITE(95877), t143562, uint32_t(2)); }); }), Value((num(get(i_63027, NM(74), SITE(95878))) - 4.0))}; invoke(t143559, NM(261), SITE(95879), t143560, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t143565 = get(K_63026, NM(154), SITE(95880)); (num(t143565) / num(({ double t143564 = (num(get(i_63027, NM(74), SITE(95881))) - 4.0); add(Value(t143564), get(K_63026, NM(249), SITE(95882))); }))); })), get(T4_63028, NM(195), SITE(95883)), Value((truthy(double(i32(e_63036) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143555, uint32_t(6)); });
(void)({ const Value t143566[] = {K_63026, Q_63037, Value(0.0), Value(5.4), ({ const Value t143567 = T4_63028; ({ const Value t143568[] = {({ Value t143569 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t143569, e_63036); })}; invoke(t143567, NM(197), SITE(95884), t143568, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t143566, uint32_t(5)); });
(void)({ const Value t143570 = Q_63037; ({ const Value t143571[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_63031, Value(1.3)}; invoke(t143570, NM(205), SITE(95885), t143571, uint32_t(3)); }); });
}
} }
return undefined;
}
// surfers 72194
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value K_63071 = c[0]; Value i_63072 = c[1]; Value T4_63073 = c[2]; 
Value m3_63074 = get(T4_63073, NM(191), SITE(95947)); Value y_63075 = ({ const Value t143667 = K_63071; ({ const Value t143668[] = {Value(0.0), get(i_63072, NM(74), SITE(95948))}; invoke(t143667, NM(261), SITE(95949), t143668, uint32_t(2)); }); });
{ double j_63076 = 0.0;
for (; (j_63076 < 5.0); (j_63076 = (j_63076 + 1.0))) {
{
double u_63077 = Jmod(({ double t143670 = (num(get(K_63071, NM(94), SITE(95950))) / 14.0); (t143670 + (j_63076 * 0.31)); }), 1.0); bool ride4_63078 = ((j_63076 < 2.0) && (u_63077 < 0.5)); Value X_63079 = ({ Value t143672 = ({ Value t143671 = get(i_63072, NM(81), SITE(95951)); add(t143671, Value(((j_63076 - 2.0) * 16.0))); }); add(t143672, Value((ride4_63078 ? ((((u_63077 * 2.0) - 0.5) * 34.0) * (truthy(j_63076) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_63080 = ({ const Value t143673[] = {K_63071, ({ const Value t143674 = K_63071; ({ const Value t143675[] = {X_63079, get(i_63072, NM(74), SITE(95952))}; invoke(t143674, NM(260), SITE(95953), t143675, uint32_t(2)); }); }), add(y_63075, Value((ride4_63078 ? 0.0 : (0.6 * std::sin(num(({ Value t143676 = get(K_63071, NM(94), SITE(95954)); add(t143676, Value(j_63076)); }))))))), m3_63074, get(T4_63073, NM(195), SITE(95955)), Value((truthy(j_63076) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143673, uint32_t(6)); }); Value a2_63081 = get(get(K_63071, NM(99), SITE(95956)), NM(151), SITE(95957));
if (ride4_63078) {
(void)({ Value t143681 = get(K_63071, NM(99), SITE(95958)); ({ const double t143680 = ({ double t143679 = (num(a2_63081) * num(({ const Value t143677[] = {Value(u_63077), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t143677, uint32_t(3)); }))); (t143679 * num(({ const Value t143678[] = {Value(u_63077), Value(0.5), Value(0.45)}; call(G.ease_28, undefined, t143678, uint32_t(3)); }))); }); set(t143681, NM(151), Value(t143680), SITE(95959)); t143680; }); });
}
(void)({ const Value t143682 = P14_63080; ({ const Value t143683[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t143684 = T4_63073; ({ const Value t143685[] = {({ Value t143686 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t143686, Jmod(j_63076, 3.0)); })}; invoke(t143684, NM(197), SITE(95960), t143685, uint32_t(1)); }); })}; invoke(t143682, NM(456), SITE(95961), t143683, uint32_t(2)); }); });
Value q2_63082 = ({ const Value t143687 = T4_63073; ({ const Value t143688[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t143687, NM(197), SITE(95962), t143688, uint32_t(1)); }); });
if (ride4_63078) {
{
(void)({ const Value t143689 = P14_63080; ({ const Value t143690[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_63082, Value(Jmax(1.2, (0.2 * num(m3_63074))))}; invoke(t143689, NM(205), SITE(95963), t143690, uint32_t(3)); }); });
(void)({ const Value t143691 = P14_63080; ({ const Value t143692[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t143693 = T4_63073; ({ const Value t143694[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t143693, NM(197), SITE(95964), t143694, uint32_t(1)); }); }), Value(false)}; invoke(t143691, NM(207), SITE(95965), t143692, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t143695 = P14_63080; ({ const Value t143696[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_63082, Value(Jmax(1.4, (0.3 * num(m3_63074))))}; invoke(t143695, NM(205), SITE(95966), t143696, uint32_t(3)); }); });
(void)({ const Value t143697 = P14_63080; ({ const Value t143698[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t143699 = T4_63073; ({ const Value t143700[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t143699, NM(197), SITE(95967), t143700, uint32_t(1)); }); }), Value(false)}; invoke(t143697, NM(207), SITE(95968), t143698, uint32_t(5)); }); });
}
}
(void)({ const Value t143701 = a2_63081; set(get(K_63071, NM(99), SITE(95969)), NM(151), t143701, SITE(95970)); t143701; });
}
} }
return undefined;
}
// function 72294
Value w10160(const Call& c) { (void)c;     Value __63154 = c[0]; Value e_63155 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_63155) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_63155) * 8.0))), Value(2.6)})});
}
// snowline 73975
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value d_63850 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t145742[] = {Value(std::fabs((Jmod(num(add(d_63850, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t145742, uint32_t(3)); })))));
}
// function 75674
Value w10422(const Call& c) { Globals& G = *now_; (void)c;     Value K_64239 = c[0]; 
Value t_64240 = ({ const Value t146650 = get(K_64239, NM(173), SITE(97653)); ({ const Value t146651[] = {Value(function(w10423, "", 1, {K_64239}, 2))}; invoke(t146650, NM(326), SITE(97654), t146651, uint32_t(1)); }); }); Value look7_64241 = ({ const Value t146656 = t_64240; !truthy(t146656) ? t146656 : get(({ Value t146655 = get(K_64239, NM(344), SITE(97655)); element(t146655, get(({ const Value t146652 = get(K_64239, NM(90), SITE(97656)); ({ const Value t146653[] = {Value((num(({ Value t146654 = get(t_64240, NM(81), SITE(97657)); add(t146654, get(t_64240, NM(82), SITE(97658))); })) / 2.0))}; invoke(t146652, NM(64), SITE(97659), t146653, uint32_t(1)); }); }), NM(67), SITE(97660))); }), NM(351), SITE(97661)); });
if (truthy(({ const Value t146657 = t_64240; !truthy(t146657) ? t146657 : Value(!equal(look7_64241, TX(16))); }))) {
(void)({ const Value t146658[] = {K_64239, Value((equal(look7_64241, TX(138)) ? 0.34 : (truthy(look7_64241) ? 0.92 : 0.6)))}; call(G.stalls_2106, undefined, t146658, uint32_t(2)); });
}
return undefined;
}
// airboats 76717
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value K_64769 = c[0]; Value i_64770 = c[1]; Value T4_64771 = c[2]; 
const Value t148052 = T4_64771; needObject(t148052); Value r_64772 = get(t148052, NM(97), SITE(98471)); Value P14_64773 = ({ const Value t148053[] = {K_64769, i_64770, T4_64771}; call(G.begin_2153, undefined, t148053, uint32_t(3)); }); Value mat5_64774 = ({ const Value t148054[] = {K_64769}; call(G.near6_1913, undefined, t148054, uint32_t(1)); }); Value wood4_64775 = ({ const Value t148055[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_64774, undefined, t148055, uint32_t(1)); });
(void)({ const Value t148056 = P14_64773; ({ const Value t148057[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t148058[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_64774, undefined, t148058, uint32_t(1)); }), Value(false)}; invoke(t148056, NM(456), SITE(98472), t148057, uint32_t(3)); }); });
(void)({ const Value t148059 = P14_64773; ({ const Value t148060[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t148061[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_64774, undefined, t148061, uint32_t(1)); })}; invoke(t148059, NM(204), SITE(98473), t148060, uint32_t(5)); }); });
(void)({ const Value t148062 = P14_64773; ({ const Value t148063[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t148064[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_64774, undefined, t148064, uint32_t(1)); })}; invoke(t148062, NM(203), SITE(98474), t148063, uint32_t(2)); }); });
(void)({ const Value t148065 = P14_64773; ({ const Value t148066[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t148067[] = {K_64769, ({ const Value t148068[] = {Value(1.0)}; call(r_64772, undefined, t148068, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148067, uint32_t(2)); })}; invoke(t148065, NM(204), SITE(98475), t148066, uint32_t(5)); }); });
(void)({ const Value t148069 = P14_64773; ({ const Value t148070[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t148071[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_64774, undefined, t148071, uint32_t(1)); })}; invoke(t148069, NM(204), SITE(98476), t148070, uint32_t(5)); }); });
(void)({ const Value t148072 = P14_64773; ({ const Value t148073[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t148074[] = {K_64769, ({ const Value t148075[] = {Value(2.0)}; call(r_64772, undefined, t148075, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148074, uint32_t(2)); })}; invoke(t148072, NM(204), SITE(98477), t148073, uint32_t(5)); }); });
(void)({ const Value t148076 = P14_64773; ({ const Value t148077[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_64775, Value(Jmax(1.4, (0.3 * num(get(P14_64773, NM(191), SITE(98478))))))}; invoke(t148076, NM(205), SITE(98479), t148077, uint32_t(3)); }); });
(void)({ const Value t148078 = P14_64773; ({ const Value t148079[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t148080[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_64774, undefined, t148080, uint32_t(1)); })}; invoke(t148078, NM(204), SITE(98480), t148079, uint32_t(5)); }); });
(void)({ const Value t148081 = P14_64773; ({ const Value t148082[] = {TX(7467), Value(3.0), Value(5.55), Value(0.96), ({ const Value t148083 = K_64769; ({ const Value t148084[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t148083, NM(188), SITE(98481), t148084, uint32_t(1)); }); })}; invoke(t148081, NM(60), SITE(98482), t148082, uint32_t(5)); }); });
(void)({ const Value t148085 = P14_64773; ({ const Value t148086[] = {({ Value t148087 = listed({TX(7468), TX(7469), TX(7470)}); element(t148087, Jmod(num(get(i_64770, NM(72), SITE(98483))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t148088 = K_64769; ({ const Value t148089[] = {G.WHITE15_2142, Value(0.95)}; invoke(t148088, NM(188), SITE(98484), t148089, uint32_t(2)); }); })}; invoke(t148085, NM(60), SITE(98485), t148086, uint32_t(5)); }); });
(void)({ const Value t148090[] = {K_64769, P14_64773, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_1911, NM(25), SITE(98486)), Value(1.2)}; call(G.tube4_1918, undefined, t148090, uint32_t(5)); });
{ double e_64776 = 0.0;
for (; (e_64776 < 2.0); (e_64776 = (e_64776 + 1.0))) {
(void)({ Value t148099 = ({ const Value t148092[] = {K_64769, ({ const Value t148093 = P14_64773; ({ const Value t148094[] = {Value((12.0 + (e_64776 * 9.0)))}; invoke(t148093, NM(76), SITE(98487), t148094, uint32_t(1)); }); }), ({ const Value t148095 = P14_64773; ({ const Value t148096[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t148097 = get(K_64769, NM(94), SITE(98488)); add(t148097, Value(e_64776)); }))))))}; invoke(t148095, NM(198), SITE(98489), t148096, uint32_t(1)); }); }), get(P14_64773, NM(191), SITE(98490)), get(P14_64773, NM(196), SITE(98491))}; call(G.pen4_1916, undefined, t148092, uint32_t(5)); }); f2765(K_64769, t148099, mat5_64774, ({ Value t148098 = get(i_64770, NM(72), SITE(98492)); add(t148098, Value(e_64776)); }), Value(0.0), false); });
} }
(void)({ const Value t148100 = P14_64773; ({ const Value t148101[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_64775}; invoke(t148100, NM(204), SITE(98493), t148101, uint32_t(5)); }); });
(void)({ const Value t148102[] = {K_64769, i_64770, Value((num(get(i_64770, NM(74), SITE(98494))) - 4.0)), listed({listed({Value((-12.0)), TX(1267), ({ Value t148103 = G.COATS4_2158; element(t148103, Jmod(num(get(i_64770, NM(72), SITE(98495))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(1913), ({ Value t148104 = G.COATS4_2158; element(t148104, Jmod(double(i32(num(get(i_64770, NM(72), SITE(98496)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2156, undefined, t148102, uint32_t(4)); });
(void)({ const Value t148105[] = {K_64769, P14_64773, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148105, uint32_t(4)); });
return undefined;
}
// gatorpark 76756
Value w10510(const Call& c) { Globals& G = *now_; (void)c;     Value K_64793 = c[0]; Value i_64794 = c[1]; Value T4_64795 = c[2]; 
Value P14_64796 = ({ const Value t148168[] = {K_64793, i_64794, T4_64795}; call(G.begin_2153, undefined, t148168, uint32_t(3)); }); Value mat5_64797 = ({ const Value t148169[] = {K_64793}; call(G.near6_1913, undefined, t148169, uint32_t(1)); }); Value g_64798 = ({ const Value t148170[] = {listed({Value(92.0), Value(124.0), Value(76.0)})}; call(mat5_64797, undefined, t148170, uint32_t(1)); }); Value dk_64799 = ({ const Value t148171[] = {listed({Value(70.0), Value(98.0), Value(62.0)})}; call(mat5_64797, undefined, t148171, uint32_t(1)); }); const Value t148172 = K_64793; needObject(t148172); Value L2_64800 = get(t148172, NM(190), SITE(98536));
(void)({ const Value t148173 = P14_64796; ({ const Value t148174[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t148175[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_64797, undefined, t148175, uint32_t(1)); })}; invoke(t148173, NM(204), SITE(98537), t148174, uint32_t(5)); }); });
(void)({ const Value t148176 = P14_64796; ({ const Value t148177[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t148178[] = {listed({Value(92.0), Value(124.0), Value(76.0)})}; call(mat5_64797, undefined, t148178, uint32_t(1)); })}; invoke(t148176, NM(203), SITE(98538), t148177, uint32_t(2)); }); });
(void)({ const Value t148179 = P14_64796; ({ const Value t148180[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t148181[] = {K_64793, Value(0.3)}; call(G.pane3_1915, undefined, t148181, uint32_t(2)); })}; invoke(t148179, NM(204), SITE(98539), t148180, uint32_t(5)); }); });
(void)({ const Value t148182 = P14_64796; ({ const Value t148183[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t148184[] = {K_64793, Value(0.5)}; call(G.pane3_1915, undefined, t148184, uint32_t(2)); })}; invoke(t148182, NM(204), SITE(98540), t148183, uint32_t(5)); }); });
(void)({ const Value t148185 = P14_64796; ({ const Value t148186[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t148187 = K_64793; ({ const Value t148188[] = {({ const Value t148189 = K_64793; ({ const Value t148190[] = {({ const Value t148191 = L2_64800; ({ const Value t148192[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t148191, NM(229), SITE(98541), t148192, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L2_64800, NM(179), SITE(98542)))))}; invoke(t148189, NM(189), SITE(98543), t148190, uint32_t(3)); }); })}; invoke(t148187, NM(188), SITE(98544), t148188, uint32_t(1)); }); })}; invoke(t148185, NM(204), SITE(98545), t148186, uint32_t(5)); }); });
(void)({ const Value t148193 = P14_64796; ({ const Value t148194[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_64798}; invoke(t148193, NM(456), SITE(98546), t148194, uint32_t(2)); }); });
{ double e_64801 = 0.0;
for (; (e_64801 < 9.0); (e_64801 = (e_64801 + 1.0))) {
{
double x_64802 = ((-5.7) + (e_64801 * 1.28));
(void)({ const Value t148196 = P14_64796; ({ const Value t148197[] = {listed({listed({Value(x_64802), Value((4.5 - ((0.28 * std::fabs((e_64801 - 4.0))) * 0.5)))}), listed({Value((x_64802 + 0.5)), Value(3.2)}), listed({Value((x_64802 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_64801 - 3.4))) * 0.5)))})}), ({ const Value t148198[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_64797, undefined, t148198, uint32_t(1)); })}; invoke(t148196, NM(203), SITE(98547), t148197, uint32_t(2)); }); });
}
} }
for (Walk t148199(listed({Value((-1.9)), Value(4.2)})); t148199.next();) { Value x_64803 = t148199.now();
{
(void)({ const Value t148200 = P14_64796; ({ const Value t148201[] = {x_64803, Value(7.8), Value(0.9), ({ const Value t148202[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_64797, undefined, t148202, uint32_t(1)); })}; invoke(t148200, NM(207), SITE(98548), t148201, uint32_t(4)); }); });
(void)({ const Value t148203 = P14_64796; ({ const Value t148204[] = {listed({listed({Value((num(x_64803) - 0.16)), Value(7.1)}), listed({x_64803, Value(8.5)}), listed({add(x_64803, Value(0.16)), Value(7.1)})}), ({ const Value t148205 = K_64793; ({ const Value t148206[] = {G.BLACK13_2144}; invoke(t148205, NM(188), SITE(98549), t148206, uint32_t(1)); }); }), Value(false)}; invoke(t148203, NM(203), SITE(98550), t148204, uint32_t(3)); }); });
if (less(get(L2_64800, NM(179), SITE(98551)), Value(0.05), 1)) {
(void)({ const Value t148207[] = {K_64793, ({ const Value t148208 = P14_64796; ({ const Value t148209[] = {x_64803}; invoke(t148208, NM(76), SITE(98552), t148209, uint32_t(1)); }); }), ({ const Value t148210 = P14_64796; ({ const Value t148211[] = {Value(7.8)}; invoke(t148210, NM(198), SITE(98553), t148211, uint32_t(1)); }); }), Value((2.2 * num(get(P14_64796, NM(191), SITE(98554))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L2_64800, NM(179), SITE(98555)))))}; call(G.glow2_1917, undefined, t148207, uint32_t(6)); });
}
}
}
(void)({ const Value t148212 = P14_64796; ({ const Value t148213[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_64799, Value(2.0)}; invoke(t148212, NM(205), SITE(98556), t148213, uint32_t(3)); }); });
(void)({ const Value t148214 = P14_64796; ({ const Value t148215[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t148216[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_64797, undefined, t148216, uint32_t(1)); })}; invoke(t148214, NM(204), SITE(98557), t148215, uint32_t(5)); }); });
(void)({ const Value t148217 = P14_64796; ({ const Value t148218[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_64798, Value(2.0)}; invoke(t148217, NM(205), SITE(98558), t148218, uint32_t(3)); }); });
(void)({ const Value t148219 = P14_64796; ({ const Value t148220[] = {TX(7471), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t148221 = K_64793; ({ const Value t148222[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t148221, NM(188), SITE(98559), t148222, uint32_t(1)); }); })}; invoke(t148219, NM(60), SITE(98560), t148220, uint32_t(5)); }); });
(void)({ const Value t148223 = P14_64796; ({ const Value t148224[] = {TX(7472), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t148225 = K_64793; ({ const Value t148226[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t148225, NM(188), SITE(98561), t148226, uint32_t(1)); }); })}; invoke(t148223, NM(60), SITE(98562), t148224, uint32_t(5)); }); });
(void)({ const Value t148227[] = {K_64793, P14_64796, ({ const Value t148228 = global(NM(126), SITE(98563)); ({ const Value t148229[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10511, "", 2, {}, 2))}; invoke(t148228, NM(127), SITE(98564), t148229, uint32_t(2)); }); }), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148227, uint32_t(4)); });
(void)({ const Value t148230[] = {K_64793, i_64794, Value((num(get(i_64794, NM(74), SITE(98565))) - 4.0)), listed({listed({Value(12.0), TX(6048), TX(6298), Value(1.0)}), listed({Value(24.0), TX(1816), ({ Value t148231 = G.COATS4_2158; element(t148231, Jmod(num(get(i_64794, NM(72), SITE(98566))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2156, undefined, t148230, uint32_t(4)); });
return undefined;
}
// iguana 77432
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_65269 = c[0]; Value q2_65270 = c[1]; Value T4_65271 = c[2]; 
Value P14_65272 = ({ const Value t149672[] = {K_65269, T4_65271}; call(G.small5_2154, undefined, t149672, uint32_t(2)); });
(void)({ const Value t149673 = P14_65272; ({ const Value t149674[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t149675 = T4_65271; ({ const Value t149676[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t149675, NM(134), SITE(99482), t149676, uint32_t(1)); }); })}; invoke(t149673, NM(204), SITE(99483), t149674, uint32_t(5)); }); });
(void)({ const Value t149677 = K_65269; ({ const Value t149678[] = {TX(583), get(q2_65270, NM(81), SITE(99484)), get(q2_65270, NM(74), SITE(99485)), made(SHAPE(1668), {({ const Value t149679 = P14_65272; ({ const Value t149680[] = {Value(0.5)}; invoke(t149679, NM(198), SITE(99486), t149680, uint32_t(1)); }); }), Value((less(({ const Value t149681 = T4_65271; ({ const Value t149682[] = {Value(1.0)}; invoke(t149681, NM(97), SITE(99487), t149682, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t149683 = get(q2_65270, NM(78), SITE(99488)); truthy(t149683) ? t149683 : Value(1.0); }), (less(({ const Value t149684 = T4_65271; ({ const Value t149685[] = {Value(2.0)}; invoke(t149684, NM(97), SITE(99489), t149685, uint32_t(1)); }); }), Value(0.5), 0) ? TX(7526) : TX(7527))})}; invoke(t149677, NM(914), SITE(99490), t149678, uint32_t(4)); }); });
return undefined;
}
// flats 77449
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_65282 = c[0]; Value q2_65283 = c[1]; Value T4_65284 = c[2]; 
Value z_65285 = get(q2_65283, NM(74), SITE(99511)); double m3_65286 = ({ Value t149717 = get(K_65282, NM(154), SITE(99512)); (num(t149717) / num(add(z_65285, get(K_65282, NM(249), SITE(99513))))); }); Value P14_65287 = ({ const Value t149718[] = {K_65282, ({ const Value t149719 = K_65282; ({ const Value t149720[] = {({ Value t149721 = get(q2_65283, NM(81), SITE(99514)); add(t149721, Value((3.0 * std::sin((num(get(K_65282, NM(94), SITE(99515))) * 0.04))))); }), z_65285}; invoke(t149719, NM(260), SITE(99516), t149720, uint32_t(2)); }); }), ({ const Value t149722 = K_65282; ({ const Value t149723[] = {Value(0.0), z_65285}; invoke(t149722, NM(261), SITE(99517), t149723, uint32_t(2)); }); }), Value(m3_65286), get(T4_65284, NM(196), SITE(99518))}; call(G.pen4_1916, undefined, t149718, uint32_t(5)); }); Value f3_65288 = get(T4_65284, NM(134), SITE(99519));
(void)({ const Value t149724[] = {K_65282, P14_65287, Value(0.0), Value(5.6), ({ const Value t149725[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_65288, undefined, t149725, uint32_t(1)); }), made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t149724, uint32_t(6)); });
(void)({ const Value t149726 = P14_65287; ({ const Value t149727[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_65284, NM(196), SITE(99520)), Value(1.0)}; invoke(t149726, NM(205), SITE(99521), t149727, uint32_t(3)); }); });

(void)f10571((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_65287, f3_65288, m3_65286);
(void)f10571(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_65287, f3_65288, m3_65286);
(void)({ const Value t149728 = P14_65287; ({ const Value t149729[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t149730 = K_65282; ({ const Value t149731[] = {get(K_65282, NM(195), SITE(99522)), Value(0.7)}; invoke(t149730, NM(188), SITE(99523), t149731, uint32_t(2)); }); }), Value(0.8)}; invoke(t149728, NM(205), SITE(99524), t149729, uint32_t(3)); }); });
return undefined;
}
// panther 77585
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_65392 = c[0]; Value q2_65393 = c[1]; Value T4_65394 = c[2]; 
const Value t150042 = listOf(({ const Value t150038[] = {({ Value t150041 = get(K_65392, NM(94), SITE(99727)); add(t150041, Value((60.0 * num(({ const Value t150039 = T4_65394; ({ const Value t150040[] = {Value(1.0)}; invoke(t150039, NM(97), SITE(99728), t150040, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2186, undefined, t150038, uint32_t(3)); })); Value at11_65395 = element(t150042, 0.0); Value dir_65396 = element(t150042, 1.0);
(void)({ const Value t150043 = K_65392; ({ const Value t150044[] = {TX(7542), add(get(q2_65393, NM(81), SITE(99729)), at11_65395), get(q2_65393, NM(74), SITE(99730)), made(SHAPE(1672), {dir_65396, Value((num(get(K_65392, NM(94), SITE(99731))) * 5.0)), TX(7543), Value(0.2)})}; invoke(t150043, NM(914), SITE(99732), t150044, uint32_t(4)); }); });
return undefined;
}
// function 79000
Value w10675(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65892 = c.fn->held_()[0]; const Value P14_65895 = c.fn->held_()[1];  Value l_65903 = c[0]; Value e_65904 = c[1]; 
return ({ const Value t151447[] = {K_65892, P14_65895, l_65903, Value(0.0), Value((17.6 - (num(e_65904) * 1.9))), Value(1.6), get(G.NEON3_1911, NM(775), SITE(100577))}; call(G.neonText2_1919, undefined, t151447, uint32_t(7)); });
}
// function 79482
Value w10725(const Call& c) { (void)c;     Value x_66251 = c[0]; 
return listed({listed({x_66251, Value(3.0)}), listed({x_66251, Value((less(x_66251, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// S9 80249
Value w10802(const Call& c) { (void)c;     Value w_66797 = c[0]; Value d_66798 = c[1]; Value h4_66799 = c[2]; Value m3_66800 = restArgs(c, 3); 
return made(SHAPE(1637), {listed({w_66797, d_66798, h4_66799}), Value(1.0), m3_66800});
}
// function 80395
Value w10813(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66831 = c.fn->held_()[0];  Value i_66833 = c[0]; Value X_66834 = c[1]; Value m3_66835 = c[2]; 
double b_66836 = std::floor(({ Value t154357 = add(X_66834, Value(18.0)); (num(t154357) / G.BLOCK_2272); })); Value kind3_66837 = ({ const Value t154358[] = {get(get(K_66831, NM(90), SITE(102128)), NM(72), SITE(102129)), Value(b_66836)}; call(G.kindOf3_2274, undefined, t154358, uint32_t(2)); });
if (((((!truthy(({ const Value t154359[] = {K_66831, add(X_66834, Value(18.0))}; call(G.isCity_2276, undefined, t154359, uint32_t(2)); })) || !truthy(({ const Value t154360[] = {K_66831, add(X_66834, Value(18.0)), Value(130.0)}; call(G.inTown_2275, undefined, t154360, uint32_t(3)); }))) || equal(kind3_66837, TX(7604))) || ({ Value t154361 = f10814(1.0, K_66831, i_66833); less(t154361, Value((equal(kind3_66837, TX(83)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t154362[] = {K_66831, add(X_66834, Value(18.0)), Value(10.0)}; call(G.free_2278, undefined, t154362, uint32_t(3)); })))) {
return undefined;
}
double w_66839 = (17.0 + (10.0 * num(f10814(2.0, K_66831, i_66833))));
(void)({ const double t154363 = 0.9; set(get(K_66831, NM(99), SITE(102130)), NM(135), Value(t154363), SITE(102131)); t154363; });
(void)({ Value t154376 = ({ const Value t154364[] = {K_66831, ({ const Value t154365 = K_66831; ({ const Value t154366[] = {add(X_66834, Value((4.0 * num(f10814(3.0, K_66831, i_66833))))), Value(88.0)}; invoke(t154365, NM(260), SITE(102132), t154366, uint32_t(2)); }); }), add(({ const Value t154367 = K_66831; ({ const Value t154368[] = {({ const Value t154369 = get(K_66831, NM(62), SITE(102133)); ({ const Value t154370[] = {add(X_66834, Value(18.0)), Value(88.0)}; invoke(t154369, NM(6), SITE(102134), t154370, uint32_t(2)); }); }), Value(88.0)}; invoke(t154367, NM(261), SITE(102135), t154368, uint32_t(2)); }); }), Value(1.0)), m3_66835, ({ const Value t154371 = K_66831; ({ const Value t154372[] = {({ const Value t154373 = K_66831; ({ const Value t154374[] = {get(K_66831, NM(195), SITE(102136)), get(get(K_66831, NM(190), SITE(102137)), NM(238), SITE(102138)), Value(0.12)}; invoke(t154373, NM(189), SITE(102139), t154374, uint32_t(3)); }); }), Value(0.6)}; invoke(t154371, NM(188), SITE(102140), t154372, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154364, uint32_t(5)); }); double t154377 = double(i32(num(i_66833)) & i32(4095.0)); f2839(K_66831, t154376, t154377, w_66839, (8.0 + double(i32(({ double t154375 = Jpow(num(f10814(4.0, K_66831, i_66833)), 1.3); (t154375 * (equal(kind3_66837, TX(83)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// function 80695
Value w10850(const Call& c) { (void)c;     Value q2_66967 = c[0]; 
return Value((!equal(element(q2_66967, 0.0), TX(7626)) && !equal(element(q2_66967, 0.0), TX(1002))));
}
// function 81589
Value w10915(const Call& c) { (void)c;      
return construct(global(NM(428), SITE(102431)), nullptr, uint32_t(0));
}
// r 82470
Value f11009(Value i_67567, Value sd_67558) { Globals& G = *now_; 
return ({ const Value t155644[] = {sd_67558, Value(60.0), i_67567}; call(G.hash_29, undefined, t155644, uint32_t(3)); });
}
// roof 84919
Value w11156(const Call& c) { (void)c;   const Value h4_68108 = c.fn->held_()[0]; const Value w_68097 = c.fn->held_()[1];  Value X_68110 = c[0]; Value z_68111 = c[1]; 
return Value(f2872(h4_68108, X_68110, z_68111, get(w_68097, NM(72), SITE(103632))));
}
// function 84924
Value w11163(const Call& c) { (void)c;      
return undefined;
}
// koi 88321
Value w11391(const Call& c) { (void)c;     Value d_69303 = c[0]; 
return Value((less(d_69303, Value(104.0), 1) && less(d_69303, Value(127.0), 0)));
}
// down2 88351
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_69321 = c[0]; Value P14_69322 = c[1]; Value t_69323 = c[2]; Value a2_69324 = c[3]; Value top2_69325 = c[4]; Value h4_69326 = c[5]; Value col_69327 = c[6]; Value t159975 = c[7]; if (t159975.undef()) t159975 = Value(700.0); Value w_69328 = t159975; Value t159976 = c[8]; if (t159976.undef()) t159976 = Value(1.08); Value pitch_69329 = t159976; 
if (((num(h4_69326) * num(get(P14_69322, NM(191), SITE(105409)))) < 3.0)) {
return undefined;
}
const Value t159977 = K_69321; needObject(t159977); Value c2_69330 = get(t159977, NM(99), SITE(105410));
(void)({ const Value t159979 = ({ const Value t159978[] = {Value((num(h4_69326) * num(get(P14_69322, NM(191), SITE(105411))))), w_69328}; call(G.JF_2629, undefined, t159978, uint32_t(2)); }); set(c2_69330, NM(48), t159979, SITE(105412)); t159979; });
(void)({ const Value t159980 = TX(34); set(c2_69330, NM(52), t159980, SITE(105413)); t159980; });
(void)({ const Value t159981 = col_69327; set(c2_69330, NM(49), t159981, SITE(105414)); t159981; });
double y_69331 = (num(top2_69325) - (num(h4_69326) * 0.86));
for (Walk t159982(t_69323); t159982.next();) { Value q2_69332 = t159982.now();
{
if (equal(q2_69332, TX(7774))) {
{
(void)({ const Value t159983 = c2_69330; ({ const Value t159984[] = {Value(({ Value t159988 = ({ const Value t159985 = P14_69322; ({ const Value t159986[] = {a2_69324}; invoke(t159985, NM(76), SITE(105415), t159986, uint32_t(1)); }); }); (num(t159988) - ({ double t159987 = (0.05 * num(h4_69326)); (t159987 * num(get(P14_69322, NM(191), SITE(105416)))); })); })), ({ const Value t159989 = P14_69322; ({ const Value t159990[] = {Value(({ double t159991 = y_69331; (t159991 + (num(h4_69326) * 0.78)); }))}; invoke(t159989, NM(198), SITE(105417), t159990, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t159992 = (0.1 * num(h4_69326)); (t159992 * num(get(P14_69322, NM(191), SITE(105418)))); }))), Value(({ double t159993 = (num(h4_69326) * 0.8); (t159993 * num(get(P14_69322, NM(191), SITE(105419)))); }))}; invoke(t159983, NM(235), SITE(105420), t159984, uint32_t(4)); }); });
}
} else {
{
double s2_69333 = (truthy(({ const Value t159994 = G.SMALL3_2637; ({ const Value t159995[] = {q2_69332}; invoke(t159994, NM(241), SITE(105421), t159995, uint32_t(1)); }); })) ? (0.1 * num(h4_69326)) : 0.0);
(void)({ const Value t159996 = c2_69330; ({ const Value t159997[] = {q2_69332, ({ const Value t159998 = P14_69322; ({ const Value t159999[] = {add(a2_69324, Value(s2_69333))}; invoke(t159998, NM(76), SITE(105422), t159999, uint32_t(1)); }); }), ({ const Value t160000 = P14_69322; ({ const Value t160001[] = {Value((y_69331 + s2_69333))}; invoke(t160000, NM(198), SITE(105423), t160001, uint32_t(1)); }); })}; invoke(t159996, NM(53), SITE(105424), t159997, uint32_t(3)); }); });
}
}
(void)(y_69331 = ({ double t160002 = y_69331; (t160002 - (num(h4_69326) * num(pitch_69329))); }));
}
}
(void)({ const Value t160003 = TX(35); set(c2_69330, NM(52), t160003, SITE(105425)); t160003; });
return undefined;
}
// noticeboard 92011
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value K_70606 = c[0]; Value i_70607 = c[1]; Value T4_70608 = c[2]; 
Value P14_70609 = ({ const Value t162807[] = {K_70606, T4_70608}; call(G.at6_2743, undefined, t162807, uint32_t(2)); }); Value f3_70610 = ({ const Value t162808[] = {K_70606}; call(G.near6_1913, undefined, t162808, uint32_t(1)); });
(void)({ const Value t162809 = P14_70609; ({ const Value t162810[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t162811[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_70610, undefined, t162811, uint32_t(1)); })}; invoke(t162809, NM(204), SITE(106837), t162810, uint32_t(5)); }); });
(void)({ const Value t162812 = P14_70609; ({ const Value t162813[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t162814[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70610, undefined, t162814, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_70609, NM(191), SITE(106838))))))}; invoke(t162812, NM(205), SITE(106839), t162813, uint32_t(3)); }); });
for (Walk t162815(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(7833)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(7834)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(7835)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2133)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(7836)})})); t162815.next();) { const Value t162816 = listOf(t162815.now()); Value a2_70611 = element(t162816, 0.0); Value b_70612 = element(t162816, 1.0); Value w_70613 = element(t162816, 2.0); Value t_70614 = element(t162816, 3.0);
{
(void)({ const Value t162817 = P14_70609; ({ const Value t162818[] = {a2_70611, b_70612, w_70613, Value(0.84), ({ const Value t162819[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_70610, undefined, t162819, uint32_t(1)); })}; invoke(t162817, NM(204), SITE(106840), t162818, uint32_t(5)); }); });
(void)({ const Value t162820 = P14_70609; ({ const Value t162821[] = {t_70614, add(a2_70611, Value((num(w_70613) / 2.0))), add(b_70612, Value(0.22)), Value(0.46), ({ const Value t162822[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_70610, undefined, t162822, uint32_t(1)); })}; invoke(t162820, NM(60), SITE(106841), t162821, uint32_t(5)); }); });
}
}
(void)({ const Value t162823[] = {K_70606, P14_70609, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t162824[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_70610, undefined, t162824, uint32_t(1)); }), made(SHAPE(1766), {TX(140), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2648, undefined, t162823, uint32_t(8)); });
(void)({ const Value t162825[] = {K_70606, P14_70609, Value(5.4), Value(2.0)}; call(G.lantern_2737, undefined, t162825, uint32_t(4)); });
(void)({ const Value t162826[] = {K_70606, P14_70609, Value(8.4), Value(6.0), TX(2111), ({ const Value t162827[] = {get(i_70607, NM(72), SITE(106842)), Value(6.0)}; call(G.mod2_2693, undefined, t162827, uint32_t(2)); })}; call(G.grow2_2680, undefined, t162826, uint32_t(6)); });
return undefined;
}
// g 92177
double f11614(double x_70739) { 
return (((66.0 * std::exp((-Jpow(((x_70739 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_70739 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// yatai 93107
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K_71340 = c[0]; Value q2_71341 = c[1]; Value T4_71342 = c[2]; 
Value P14_71343 = ({ const Value t164880[] = {K_71340, T4_71342}; call(G.at7_2782, undefined, t164880, uint32_t(2)); }); Value f3_71344 = ({ const Value t164881[] = {K_71340}; call(G.near6_1913, undefined, t164881, uint32_t(1)); }); Value red_71345 = ({ Value t164883 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t164883, ({ const Value t164882[] = {get(q2_71341, NM(78), SITE(107966)), Value(3.0)}; call(G.mod2_2693, undefined, t164882, uint32_t(2)); })); }); const Value t164886 = listOf(({ Value t164885 = listed({listed({TX(2074), Value(1.0)}), listed({TX(7898), Value(0.0)}), listed({TX(2076), Value(1.0)}), listed({TX(7899), Value(0.0)})}); element(t164885, ({ const Value t164884[] = {get(q2_71341, NM(78), SITE(107967)), Value(4.0)}; call(G.mod2_2693, undefined, t164884, uint32_t(2)); })); })); Value name_71346 = element(t164886, 0.0); Value big3_71347 = element(t164886, 1.0);
(void)({ const Value t164887 = T4_71342; ({ const Value t164888[] = {get(T4_71342, NM(0), SITE(107968)), get(T4_71342, NM(33), SITE(107969)), Value(2.4)}; invoke(t164887, NM(281), SITE(107970), t164888, uint32_t(3)); }); });
(void)({ const Value t164889 = P14_71343; ({ const Value t164890[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t164891[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_71344, undefined, t164891, uint32_t(1)); }), Value(1.6)}; invoke(t164889, NM(205), SITE(107971), t164890, uint32_t(3)); }); });
(void)({ const Value t164892 = P14_71343; ({ const Value t164893[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t164894[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_71344, undefined, t164894, uint32_t(1)); })}; invoke(t164892, NM(204), SITE(107972), t164893, uint32_t(5)); }); });
(void)({ const Value t164895 = P14_71343; ({ const Value t164896[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t164897[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_71344, undefined, t164897, uint32_t(1)); })}; invoke(t164895, NM(203), SITE(107973), t164896, uint32_t(2)); }); });
(void)({ const Value t164898[] = {K_71340, P14_71343, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_71345, name_71346}; call(G.noren_2653, undefined, t164898, uint32_t(8)); });
for (Walk t164899(listed({Value((-2.5)), Value(2.5)})); t164899.next();) { Value a2_71348 = t164899.now();
(void)({ const Value t164900[] = {K_71340, P14_71343, a2_71348, Value(2.0), Value(0.5), Value(0.8), TX(26)}; call(G.chochin_2652, undefined, t164900, uint32_t(7)); });
}
if (less(({ const Value t164901[] = {K_71340}; call(G.eve3_2639, undefined, t164901, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t164902[] = {K_71340, ({ const Value t164903 = P14_71343; ({ const Value t164904[] = {Value(0.0)}; invoke(t164903, NM(76), SITE(107974), t164904, uint32_t(1)); }); }), ({ const Value t164905 = P14_71343; ({ const Value t164906[] = {Value(1.5)}; invoke(t164905, NM(198), SITE(107975), t164906, uint32_t(1)); }); }), Value((3.6 * num(get(P14_71343, NM(191), SITE(107976))))), G.WARM21_2620, Value((0.75 * num(({ const Value t164907[] = {K_71340}; call(G.eve3_2639, undefined, t164907, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164902, uint32_t(6)); });
}
(void)({ const Value t164908[] = {K_71340, P14_71343, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_71341, NM(78), SITE(107977))}; call(G.steam_2688, undefined, t164908, uint32_t(8)); });
(void)({ const Value t164909 = K_71340; ({ const Value t164910[] = {add(get(q2_71341, NM(81), SITE(107978)), Value(0.4)), add(get(q2_71341, NM(74), SITE(107979)), Value(0.5)), ({ Obj* t164911 = object(6); copyInto(t164911, ({ const Value t164912 = K_71340; ({ const Value t164913[] = {get(q2_71341, NM(78), SITE(107980))}; invoke(t164912, NM(323), SITE(107981), t164913, uint32_t(1)); }); })); t164911->put(NM(102), TX(6592)); t164911->put(NM(115), Value(1.0)); t164911->put(NM(116), TX(1954)); t164911->put(NM(84), TX(608)); t164911->put(NM(94), get(K_71340, NM(94), SITE(107982))); Value{t164911}; })}; invoke(t164909, NM(96), SITE(107983), t164910, uint32_t(3)); }); });
{ double e_71349 = 0.0;
for (; (e_71349 < 3.0); (e_71349 = (e_71349 + 1.0))) {
(void)({ const Value t164915 = K_71340; ({ const Value t164916[] = {Value(({ double t164917 = (num(get(q2_71341, NM(81), SITE(107984))) - 1.4); (t164917 + (e_71349 * 1.2)); })), Value((num(get(q2_71341, NM(74), SITE(107985))) - 0.35)), ({ Obj* t164918 = object(4); copyInto(t164918, ({ const Value t164919 = K_71340; ({ const Value t164920[] = {({ Value t164921 = add(get(q2_71341, NM(78), SITE(107986)), Value(3.0)); add(t164921, Value(e_71349)); })}; invoke(t164919, NM(323), SITE(107987), t164920, uint32_t(1)); }); })); t164918->put(NM(84), (truthy(big3_71347) ? TX(847) : TX(48))); t164918->put(NM(512), (truthy(big3_71347) ? TX(1025) : ({ 0.0; undefined; }))); t164918->put(NM(85), Value((truthy(double(i32(e_71349) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t164918}; })}; invoke(t164915, NM(96), SITE(107988), t164916, uint32_t(3)); }); });
} }
return undefined;
}
// foxshrine 93410
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_71565 = c[0]; Value q2_71566 = c[1]; Value T4_71567 = c[2]; 
Value P14_71568 = ({ const Value t165544[] = {K_71565, T4_71567}; call(G.at7_2782, undefined, t165544, uint32_t(2)); });
(void)({ const Value t165545 = T4_71567; ({ const Value t165546[] = {get(T4_71567, NM(0), SITE(108358)), get(T4_71567, NM(33), SITE(108359)), Value(1.6)}; invoke(t165545, NM(281), SITE(108360), t165546, uint32_t(3)); }); });
{ double e_71570 = 3.0;
for (; (e_71570 >= 0.0); (e_71570 = (e_71570 - 1.0))) {
(void)({ const Value t165548[] = {K_71565, P14_71568, Value(((-0.9) + (e_71570 * 0.62))), Value((2.5 - (e_71570 * 0.14))), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t165548, uint32_t(6)); });
} }
(void)({ const Value t165549[] = {K_71565, P14_71568, Value(2.6), Value(1.0)}; call(G.foxes_2769, undefined, t165549, uint32_t(4)); });
Value f3_71569 = ({ const Value t165550[] = {K_71565}; call(G.near6_1913, undefined, t165550, uint32_t(1)); });
(void)({ const Value t165551 = P14_71568; ({ const Value t165552[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t165553[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_71569, undefined, t165553, uint32_t(1)); })}; invoke(t165551, NM(204), SITE(108361), t165552, uint32_t(5)); }); });
(void)({ const Value t165554 = P14_71568; ({ const Value t165555[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t165556[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_71569, undefined, t165556, uint32_t(1)); })}; invoke(t165554, NM(204), SITE(108362), t165555, uint32_t(5)); }); });
(void)({ const Value t165557 = P14_71568; ({ const Value t165558[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t165559[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_71569, undefined, t165559, uint32_t(1)); })}; invoke(t165557, NM(203), SITE(108363), t165558, uint32_t(2)); }); });
return undefined;
}
// function 93994
Value w11803(const Call& c) { (void)c;     Value i_71839 = c[0]; 
return get(i_71839, NM(81), SITE(108680));
}
// get 94762
Value w11840(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_71959 = c[0]; 
Value q2_71960 = ({ const Value t166334 = get(self, NM(2428), SITE(108766)); ({ const Value t166335[] = {j_71959}; invoke(t166334, NM(147), SITE(108767), t166335, uint32_t(1)); }); });
if (!truthy(q2_71960)) {
{
(void)(q2_71960 = listed({Value(0.0), Value(0.0)}));
double m3_71961 = (num(j_71959) * 10.0);
if (less(Value((m3_71961 + 260.0)), get(self, NM(86), SITE(108768)), 1)) {
(void)({ const Value t166336 = self; ({ const Value t166337[] = {Value((m3_71961 + 300.0))}; invoke(t166336, NM(1389), SITE(108769), t166337, uint32_t(1)); }); });
}
{ double e_71962 = (-240.0);
for (; (e_71962 <= 240.0); (void)(e_71962 = (e_71962 + 2.0))) {
{
if (((m3_71961 + e_71962) < 0.0)) {
continue;
}
double k_71963 = ({ Value t166340 = ({ Value t166339 = get(self, NM(956), SITE(108770)); element(t166339, (m3_71961 + e_71962)); }); (num(t166340) * (1.0 - (std::fabs(e_71962) / 270.0))); });
(void)({ Value t166342 = q2_71960; ({ const double t166341 = Jmax(num(element(q2_71960, 0.0)), (-k_71963)); put(t166342, Value(0.0), Value(t166341)); t166341; }); });
(void)({ Value t166344 = q2_71960; ({ const double t166343 = Jmax(num(element(q2_71960, 1.0)), k_71963); put(t166344, Value(1.0), Value(t166343)); t166343; }); });
}
} }
if (less(get(get(self, NM(2428), SITE(108771)), NM(148), SITE(108772)), Value(4000.0), 1)) {
(void)({ const Value t166345 = get(self, NM(2428), SITE(108773)); invoke(t166345, NM(149), SITE(108774), nullptr, uint32_t(0)); });
}
(void)({ const Value t166346 = get(self, NM(2428), SITE(108775)); ({ const Value t166347[] = {j_71959, q2_71960}; invoke(t166346, NM(150), SITE(108776), t166347, uint32_t(2)); }); });
}
}
return q2_71960;
}
// near 94789
Value w11842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71969 = c[0]; 
if (((((less(s2_71969, add(get(self, NM(324), SITE(108783)), Value(400.0)), 0) && less(get(self, NM(324), SITE(108784)), Value(0.0), 1)) && less(s2_71969, get(self, NM(324), SITE(108785)), 0)) || less(s2_71969, add(({ Value t166355 = get(self, NM(324), SITE(108786)); add(t166355, Value(({ Value t166354 = get(self, NM(86), SITE(108787)); (num(t166354) * G.STEP9_2859); }))); }), Value(3000.0)), 1)) || less(s2_71969, Value((num(get(self, NM(324), SITE(108788))) - 200.0)), 0))) {
{
(void)({ const Value t166356 = self; ({ const Value t166357[] = {Value((num(s2_71969) - 1200.0))}; invoke(t166356, NM(2869), SITE(108789), t166357, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// rise 95669
double f11916(double e_72300) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_72300 / 74.0), 2.0))));
}
// flower 96342
Value w11972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_72605 = c[0]; 
return ({ const Value t167339 = self; ({ const Value t167340[] = {TX(7952), pick7_72605, Value(function(w11973, "", 2, {}, 2)), Value(1.4)}; invoke(t167339, NM(1564), SITE(109543), t167340, uint32_t(4)); }); });
}
// make 96437
Value w11983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_72660 = c[0]; Value out7_72661 = c[1]; Value D9_72662 = c[2]; const Value t167459 = c[3]; needObject(t167459); Value tun_72663 = get(t167459, NM(2655), SITE(109626)); Value bri_72664 = get(t167459, NM(2656), SITE(109627)); Value town2_72665 = get(t167459, NM(66), SITE(109628)); 
Value w_72666 = get(sc_72660, NM(32), SITE(109629)); Value land_72667 = get(sc_72660, NM(62), SITE(109630)); Value S03_72668 = get(out7_72661, NM(81), SITE(109631)); Value len_72669 = get(out7_72661, NM(11), SITE(109632)); Value K_72670 = ({ const Value t167460 = self; ({ const Value t167461[] = {add(S03_72668, Value((num(len_72669) / 2.0)))}; invoke(t167460, NM(1065), SITE(109633), t167461, uint32_t(1)); }); });
if (!truthy(K_72670)) {
return undefined;
}
(void)({ const double t167462 = 0.0; set(self, NM(86), Value(t167462), SITE(109634)); t167462; });
Value LEAFS2_72672 = ({ const Value t167463 = get(K_72670, NM(1339), SITE(109635)); truthy(t167463) ? t167463 : Value(object()); }); double warm14_72673 = (1.0 - num(({ const Value t167464 = get(K_72670, NM(240), SITE(109636)); truthy(t167464) ? t167464 : Value(0.0); }))); Value autumn2_72674 = ({ const Value t167465 = get(K_72670, NM(244), SITE(109637)); truthy(t167465) ? t167465 : Value(0.0); }); Value all6_72676 = Value(array());

for (Walk t167466(listed({Value((-1.0)), Value(1.0)})); t167466.next();) { Value side7_72690 = t167466.now();
{ double m3_72691 = 0.0;
for (; less(Value(m3_72691), len_72669, 0); (void)(m3_72691 = (m3_72691 + 1.0))) {
{
Value s2_72692 = add(S03_72668, Value(m3_72691)); const Value t167470 = listOf(({ const Value t167468 = w_72666; ({ const Value t167469[] = {s2_72692}; invoke(t167468, NM(373), SITE(109638), t167469, uint32_t(1)); }); })); Value a2_72693 = element(t167470, 0.0); Value b_72694 = element(t167470, 1.0); Value t_72695 = element(t167470, 2.0); Value id_72696 = (less(({ const Value t167471[] = {get(w_72666, NM(72), SITE(109639)), Value(77.0), s2_72692}; call(G.hash_29, undefined, t167471, uint32_t(3)); }), t_72695, 0) ? b_72694 : a2_72693); Value R3_72697 = element(get(land_72667, NM(344), SITE(109640)), id_72696);
if (truthy(({ const Value t167483 = ({ const Value t167477 = ({ const Value t167476 = ({ const bool t167473 = !truthy(R3_72697); t167473 ? Value(t167473) : ({ const Value t167472 = get(R3_72697, NM(66), SITE(109641)); !truthy(t167472) ? t167472 : Value(!truthy(get(R3_72697, NM(418), SITE(109642)))); }); }); truthy(t167476) ? t167476 : ({ const Value t167474 = town2_72665; ({ const Value t167475[] = {Value(function(w11990, "", 1, {s2_72692}, 2))}; invoke(t167474, NM(8), SITE(109643), t167475, uint32_t(1)); }); }); }); truthy(t167477) ? t167477 : Value(!f11985(s2_72692, tun_72663, bri_72664)); }); truthy(t167483) ? t167483 : ({ Value t167479; t167479 = ({ const Value t167480 = land_72667; const Value t167481 = get(t167480, NM(853), SITE(109644)); if (t167481.none()) goto L167478; ({ const Value t167482[] = {w_72666, s2_72692}; call(t167481, t167480, t167482, uint32_t(2)); }); }); L167478: t167479; }); }))) {
continue;
}
bool arid_72698 = !!truthy(get(R3_72697, NM(453), SITE(109645))); bool bald_72699 = !!truthy(get(R3_72697, NM(1380), SITE(109646))); bool stony_72700 = ((!!truthy(get(R3_72697, NM(1395), SITE(109647))) || arid_72698) || bald_72699); Value g0_72701 = f11984(get(R3_72697, NM(336), SITE(109648)), sc_72660); Value leaf4_72702 = ({ const Value t167484 = f11984(get(R3_72697, NM(1378), SITE(109649)), sc_72660); truthy(t167484) ? t167484 : listed({Value(116.0), Value(132.0), Value(74.0)}); }); Value rock2_72703 = ({ const Value t167485 = f11984(get(R3_72697, NM(308), SITE(109650)), sc_72660); truthy(t167485) ? t167485 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_72704 = box(null);


if (!bald_72699) {
{ double i_72720 = 0.0; double n3_72721 = (arid_72698 ? 3.0 : 16.0);
for (; (i_72720 < n3_72721); (i_72720 = (i_72720 + 1.0))) {
{
Value r_72722 = ({ const Value t167487[] = {get(w_72666, NM(72), SITE(109651)), Value((6000.0 + i_72720)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167487, uint32_t(4)); });
if (less(r_72722, Value(((arid_72698 ? 0.6 : (stony_72700 ? 0.7 : 1.0)) * (0.85 + (0.5 * num(({ const Value t167488[] = {get(w_72666, NM(72), SITE(109652)), add(Value(6010.0), side7_72690), Value(({ double t167489 = (num(s2_72692) / 23.0); (t167489 + i_72720); }))}; call(G.noise_30, undefined, t167488, uint32_t(3)); })))))), 1)) {
continue;
}
bool rim4_72723 = (i_72720 >= (arid_72698 ? 2.0 : 11.0)); Value u0_72724 = ({ const Value t167490[] = {get(w_72666, NM(72), SITE(109653)), Value((6200.0 + i_72720)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167490, uint32_t(4)); }); double d_72725 = (rim4_72723 ? (0.12 + (2.3 * num(u0_72724))) : (0.1 + ((arid_72698 ? 13.0 : 16.0) * Jpow(num(u0_72724), 2.0)))); Value wild3_72726 = ({ const Value t167491[] = {Value(((d_72725 - 2.0) / 5.0))}; call(G.clamp_25, undefined, t167491, uint32_t(1)); }); double T4_72727 = ((({ double t167493 = (0.16 + (0.24 * Jpow(num(({ const Value t167492[] = {get(w_72666, NM(72), SITE(109654)), Value((6030.0 + i_72720)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167492, uint32_t(4)); })), 1.5))); (t167493 * (1.0 + (1.1 * num(wild3_72726)))); }) * (rim4_72723 ? 0.62 : 1.0)) * (arid_72698 ? 1.15 : 1.0)); double kind3_72728 = (arid_72698 ? 1.0 : ((less(wild3_72726, Value(0.5), 1) && less(({ const Value t167495[] = {get(w_72666, NM(72), SITE(109656)), Value((6035.0 + i_72720)), s2_72692}; call(G.hash_29, undefined, t167495, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t167494[] = {get(w_72666, NM(72), SITE(109655)), Value((6036.0 + i_72720)), s2_72692}; call(G.hash_29, undefined, t167494, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_72729 = ({ const Value t167496[] = {get(w_72666, NM(72), SITE(109657)), Value((6040.0 + i_72720)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167496, uint32_t(4)); });
(void)({ double t167503 = i_72720; Value t167504 = ({ const Value t167497 = self; ({ const Value t167498[] = {Value(kind3_72728), Value(double(i32(double(i32((num(tone3_72729) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t167497, NM(941), SITE(109658), t167498, uint32_t(2)); }); }); f11992(Value(d_72725), t167503, t167504, Value(T4_72727), ({ const Value t167499 = sc_72660; ({ const Value t167500[] = {({ const Value t167501[] = {({ const Value t167502[] = {leaf4_72702, g0_72701, Value((0.22 + (0.25 * num(tone3_72729))))}; call(G.mixc4_2951, undefined, t167502, uint32_t(3)); }), (less(tone3_72729, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_72729, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc4_2951, undefined, t167501, uint32_t(3)); }), Value(0.7)}; invoke(t167499, NM(245), SITE(109659), t167500, uint32_t(2)); }); }), 1.0, w_72666, s2_72692, side7_72690, all6_72676, sc_72660, out7_72661, p_72704, D9_72662); });
}
} }
}
if ((((((!arid_72698 && !bald_72699) && (warm14_72673 > 0.3)) && less(autumn2_72674, Value(0.7), 0)) && less(get(sc_72660, NM(300), SITE(109660)), Value(0.1), 0)) && ({ Value t167509 = ({ const Value t167505[] = {get(w_72666, NM(72), SITE(109661)), Value(6050.0), s2_72692, side7_72690}; call(G.hash_29, undefined, t167505, uint32_t(4)); }); less(t167509, Value(({ double t167508 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t167506[] = {get(w_72666, NM(72), SITE(109662)), add(Value(6051.0), side7_72690), Value((num(s2_72692) / 60.0))}; call(G.noise_30, undefined, t167506, uint32_t(3)); }))))); (t167508 * num(({ const Value t167507 = get(R3_72697, NM(1107), SITE(109663)); !t167507.none() ? t167507 : Value(1.0); }))); })), 0); }))) {
(void)({ double t167518 = (0.4 + (7.0 * num(({ const Value t167510[] = {get(w_72666, NM(72), SITE(109664)), Value(6052.0), s2_72692, side7_72690}; call(G.hash_29, undefined, t167510, uint32_t(4)); })))); Value t167519 = ({ const Value t167511 = self; ({ const Value t167512[] = {Value(double(i32(num(s2_72692)) & i32(3.0)))}; invoke(t167511, NM(2893), SITE(109665), t167512, uint32_t(1)); }); }); double t167520 = (0.3 + (0.25 * num(({ const Value t167513[] = {get(w_72666, NM(72), SITE(109666)), Value(6053.0), s2_72692, side7_72690}; call(G.hash_29, undefined, t167513, uint32_t(4)); })))); f11992(Value(t167518), 8.0, t167519, Value(t167520), ({ Value t167517 = G.BLOOM_2952; element(t167517, double(i32(num(({ double t167516 = ((num(({ const Value t167514[] = {get(w_72666, NM(72), SITE(109667)), Value(728.0), Value((num(s2_72692) / 90.0))}; call(G.noise_30, undefined, t167514, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t167516), ({ const Value t167515[] = {get(w_72666, NM(72), SITE(109668)), Value(6054.0), s2_72692}; call(G.hash_29, undefined, t167515, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_72666, s2_72692, side7_72690, all6_72676, sc_72660, out7_72661, p_72704, D9_72662); });
}
if (((arid_72698 && (warm14_72673 > 0.3)) && less(({ const Value t167521[] = {get(w_72666, NM(72), SITE(109669)), Value(6055.0), s2_72692, side7_72690}; call(G.hash_29, undefined, t167521, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t167526 = (1.0 + (8.0 * num(({ const Value t167522[] = {get(w_72666, NM(72), SITE(109670)), Value(6052.0), s2_72692, side7_72690}; call(G.hash_29, undefined, t167522, uint32_t(4)); })))); Value t167527 = ({ const Value t167523 = self; ({ const Value t167524[] = {Value(double(i32(num(s2_72692)) & i32(3.0)))}; invoke(t167523, NM(2893), SITE(109671), t167524, uint32_t(1)); }); }); f11992(Value(t167526), 8.0, t167527, Value(0.25), ({ Value t167525 = G.DESERT_2953; element(t167525, double(i32(num(s2_72692)) & i32(1.0))); }), 0.9, w_72666, s2_72692, side7_72690, all6_72676, sc_72660, out7_72661, p_72704, D9_72662); });
}
{ double i_72730 = 0.0; double n3_72731 = (stony_72700 ? 2.0 : 1.0);
for (; (i_72730 < n3_72731); (i_72730 = (i_72730 + 1.0))) {
{
Value r_72732 = ({ const Value t167529[] = {get(w_72666, NM(72), SITE(109672)), Value((6060.0 + i_72730)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167529, uint32_t(4)); });
if (less(r_72732, Value((stony_72700 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_72733 = ({ const Value t167530[] = {get(w_72666, NM(72), SITE(109673)), Value((6061.0 + i_72730)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167530, uint32_t(4)); }); double h4_72734 = (0.035 + ((stony_72700 ? 0.3 : 0.12) * Jpow(num(u_72733), 4.0)));
(void)({ double t167537 = ((0.15 + (12.0 * Jpow(num(({ const Value t167531[] = {get(w_72666, NM(72), SITE(109674)), Value((6062.0 + i_72730)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167531, uint32_t(4)); })), 1.7))) + (h4_72734 * 2.0)); double t167538 = (10.0 + i_72730); Value t167539 = ({ const Value t167532 = self; ({ const Value t167533[] = {Value(double(i32(double(i32((num(u_72733) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t167532, NM(858), SITE(109675), t167533, uint32_t(1)); }); }); f11992(Value(t167537), t167538, t167539, Value(h4_72734), ({ const Value t167534 = sc_72660; ({ const Value t167535[] = {({ const Value t167536[] = {rock2_72703, g0_72701, Value((0.3 + (0.2 * num(r_72732))))}; call(G.mixc4_2951, undefined, t167536, uint32_t(3)); }), Value(0.85)}; invoke(t167534, NM(245), SITE(109676), t167535, uint32_t(2)); }); }), 0.0, w_72666, s2_72692, side7_72690, all6_72676, sc_72660, out7_72661, p_72704, D9_72662); });
}
} }
if (truthy(get(R3_72697, NM(173), SITE(109677)))) {
{ double i_72735 = 0.0;
for (; ({ double t167541 = i_72735; less(Value(t167541), lengthOf(get(R3_72697, NM(173), SITE(109678)), SITE(109679)), 0); }); (i_72735 = (i_72735 + 1.0))) {
{
const Value t167543 = listOf(({ Value t167542 = get(R3_72697, NM(173), SITE(109680)); element(t167542, i_72735); })); Value name_72736 = element(t167543, 0.0); Value lo_72737 = element(t167543, 1.0); Value hi_72738 = element(t167543, 2.0); Value share6_72739 = element(t167543, 3.0); Value col_72740 = element(t167543, 4.0); Value r_72741 = ({ const Value t167544[] = {get(w_72666, NM(72), SITE(109681)), Value((6070.0 + i_72735)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167544, uint32_t(4)); });
if (less(r_72741, Value(({ double t167547 = (num(share6_72739) * 0.42); (t167547 * (0.65 + (1.3 * num(({ const Value t167545[] = {get(w_72666, NM(72), SITE(109682)), Value(758.0), Value(({ double t167546 = (num(s2_72692) / 9.0); (t167546 + (i_72735 * 3.3)); }))}; call(G.noise_30, undefined, t167545, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_72742 = ({ const Value t167548[] = {get(w_72666, NM(72), SITE(109683)), Value((6080.0 + i_72735)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167548, uint32_t(4)); }); Value h4_72743 = ({ const Value t167549[] = {lo_72737, hi_72738, ({ const Value t167550[] = {get(w_72666, NM(72), SITE(109684)), Value((6081.0 + i_72735)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167550, uint32_t(4)); })}; call(G.mix_26, undefined, t167549, uint32_t(3)); });
(void)({ Value t167561 = ({ Value t167551 = add(Value(1.3), h4_72743); add(t167551, Value((15.0 * Jpow(num(u_72742), 1.3)))); }); double t167562 = (14.0 + i_72735); Value t167563 = ({ const Value t167552 = self; ({ const Value t167553[] = {K_72670, name_72736, Value(double(i32(double(i32((num(r_72741) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t167552, NM(2894), SITE(109685), t167553, uint32_t(3)); }); }); Value t167564 = ({ const Value t167554 = sc_72660; ({ const Value t167555[] = {({ const Value t167558 = ({ const Value t167557 = ({ const Value t167556 = f11984(col_72740, sc_72660); truthy(t167556) ? t167556 : element(LEAFS2_72672, name_72736); }); truthy(t167557) ? t167557 : get(LEAFS2_72672, NM(855), SITE(109686)); }); truthy(t167558) ? t167558 : leaf4_72702; }), Value(0.8)}; invoke(t167554, NM(245), SITE(109687), t167555, uint32_t(2)); }); }); f11992(t167561, t167562, t167563, h4_72743, t167564, (truthy(({ const Value t167559 = regex(TX(7960), ""); ({ const Value t167560[] = {name_72736}; invoke(t167559, NM(186), SITE(109688), t167560, uint32_t(1)); }); })) ? 0.0 : 0.6), w_72666, s2_72692, side7_72690, all6_72676, sc_72660, out7_72661, p_72704, D9_72662); });
}
} }
}
}
} }
}
(void)({ const Value t167565 = all6_72676; ({ const Value t167566[] = {Value(function(w11993, "", 2, {}, 2))}; invoke(t167565, NM(21), SITE(109689), t167566, uint32_t(1)); }); });
for (Walk t167567(all6_72676); t167567.next();) { const Value t167568 = listOf(t167567.now()); Value s2_72746 = element(t167568, 0.0); Value e_72747 = element(t167568, 2.0); Value q2_72748 = element(t167568, 3.0); Value h4_72749 = element(t167568, 4.0); Value col_72750 = element(t167568, 5.0); Value sway_72751 = element(t167568, 6.0); Value fl_72752 = element(t167568, 7.0);
{
Value c2_72753 = ({ const Value t167569 = self; ({ const Value t167570[] = {sc_72660, s2_72746}; invoke(t167569, NM(85), SITE(109690), t167570, uint32_t(2)); }); });
(void)({ const Value t167571 = self; ({ const Value t167572[] = {element(e_72747, 0.0), element(e_72747, 1.0), element(e_72747, 2.0), element(c2_72753, 0.0), element(c2_72753, 1.0), q2_72748, h4_72749, col_72750, sway_72751, fl_72752}; invoke(t167571, NM(421), SITE(109691), t167572, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1317), SITE(109692)))) {
{
(void)({ const bool t167573 = false; set(self, NM(1317), Value(t167573), SITE(109693)); t167573; });
(void)({ const Value t167574 = get(self, NM(278), SITE(109694)); ({ const Value t167575[] = {get(self, NM(1283), SITE(109695))}; invoke(t167574, NM(2878), SITE(109696), t167575, uint32_t(1)); }); });
}
}
(void)({ const Value t167580 = (truthy(get(self, NM(86), SITE(109703))) ? ({ const Value t167576 = get(self, NM(278), SITE(109697)); ({ const Value t167577[] = {TX(1568), ({ const Value t167579 = ({ const Value t167578[] = {get(self, NM(169), SITE(109698)), Value(0.0), Value((num(get(self, NM(86), SITE(109699))) * 24.0))}; construct(global(NM(1144), SITE(109700)), t167578, uint32_t(3)); }); invoke(t167579, NM(187), SITE(109701), nullptr, uint32_t(0)); })}; invoke(t167576, NM(1659), SITE(109702), t167577, uint32_t(2)); }); }) : null); set(out7_72661, NM(802), t167580, SITE(109704)); t167580; });
return undefined;
}
// function 96755
Value w12063(const Call& c) { (void)c;     Value f3_72997 = c[0]; 
return add(get(f3_72997, NM(1630), SITE(110049)), Value(1.36));
}
// o 96849
Value w12084(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_73131 = c.fn->held_()[0]; const Value z_73132 = c.fn->held_()[1];  Value q2_73152 = c[0]; 
return ({ const Value t168278 = self; ({ const Value t168279[] = {side7_73131, q2_73152, z_73132}; invoke(t168278, NM(367), SITE(110136), t168279, uint32_t(3)); }); });
}
// function 97132
Value w12159(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73556 = c[0]; 
return add(({ const Value t168793[] = {f3_73556}; call(o_73544, undefined, t168793, uint32_t(1)); }), Value(e_73548));
}
// left 97280
bool f12216(Value t0_73812, Value budget_73811) { 
return less(Value((num(({ const Value t169083 = global(NM(997), SITE(110661)); invoke(t169083, NM(907), SITE(110662), nullptr, uint32_t(0)); })) - num(t0_73812))), budget_73811, 0);
}
// free 97296
Value w12218(const Call& c) { (void)c;      
return undefined;
}
// stale 97313
Value w12219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_73825 = c[0]; 
return Value((std::fabs(({ Value t169093 = ({ const Value t169089 = get(i_73825, NM(86), SITE(110665)); !t169089.none() ? t169089 : Value(0.0); }); (num(t169093) - num(({ const Value t169092 = ({ const Value t169090 = self; ({ const Value t169091[] = {get(i_73825, NM(76), SITE(110666))}; invoke(t169090, NM(2913), SITE(110667), t169091, uint32_t(1)); }); }); !t169092.none() ? t169092 : Value(0.0); }))); })) > 0.05));
}
// crowd 97427
Value w12232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73860 = c[0]; Value b_73861 = c[1]; 
Value w_73862 = get(get(self, NM(1122), SITE(110840)), NM(32), SITE(110841)); Value q2_73863 = get(self, NM(524), SITE(110842)); Value sd_73864 = ({ const Value t169212 = get(q2_73863, NM(72), SITE(110843)); truthy(t169212) ? t169212 : Value(1.0); }); double gap3_73865 = (equal(get(q2_73863, NM(9), SITE(110845)), TX(1964)) ? 46.0 : (equal(get(q2_73863, NM(9), SITE(110844)), TX(167)) ? 26.0 : 17.0));
{ Box* i_73866 = box(Value(0.0));
for (bool t169213 = false;; t169213 = true) { if (t169213) { i_73866 = box(i_73866->v); (i_73866->v = Value((num(i_73866->v) + 1.0)));
 } if (!less(i_73866->v, Value(12.0), 0)) break;
(void)({ const Value t169214 = get(self, NM(827), SITE(110846)); ({ const Value t169215[] = {add(TX(7967), i_73866->v), made(SHAPE(1813), {add(TX(7967), i_73866->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w12233, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_73866), 0)}, 2)), TX(653)})}; invoke(t169214, NM(150), SITE(110847), t169215, uint32_t(2)); }); });
} }
for (Walk t169216(listed({Value((-1.0)), Value(1.0)})); t169216.next();) { Value side7_73868 = t169216.now();
{ Box* i_73869 = box(Value(std::ceil((num(add(a2_73860, Value(30.0))) / gap3_73865))));
for (bool t169217 = false;; t169217 = true) { if (t169217) { i_73869 = box(i_73869->v); (i_73869->v = Value((num(i_73869->v) + 1.0)));
 } if (!({ double t169218 = (num(i_73869->v) * gap3_73865); (t169218 < (num(b_73861) - 30.0)); })) break;
{

if (less(f12234(0.0, sd_73864, side7_73868, i_73869), Value(0.3), 1)) {
continue;
}
double n3_73871 = (less(f12234(1.0, sd_73864, side7_73868, i_73869), Value(0.3), 0) ? 1.0 : (less(f12234(1.0, sd_73864, side7_73868, i_73869), Value(0.8), 0) ? 2.0 : 3.0)); double s0_73872 = (num(({ Value t169219 = i_73869->v; add(t169219, Value((0.8 * num(f12234(2.0, sd_73864, side7_73868, i_73869))))); })) * gap3_73865); double z0_73873 = (truthy(({ const bool t169221 = less(side7_73868, Value(0.0), 0); !t169221 ? Value(t169221) : get(({ const Value t169220[] = {w_73862, q2_73863, side7_73868}; call(G.linesOf_2972, undefined, t169220, uint32_t(3)); }), NM(1574), SITE(110848)); })) ? (less(f12234(3.0, sd_73864, side7_73868, i_73869), Value(0.5), 0) ? (41.4 + (5.4 * num(f12234(3.0, sd_73864, side7_73868, i_73869)))) : (50.2 + (1.6 * num(f12234(3.0, sd_73864, side7_73868, i_73869))))) : (42.0 + (9.0 * num(f12234(3.0, sd_73864, side7_73868, i_73869)))));
if (truthy(({ const Value t169224 = ({ const Value t169222 = get(q2_73863, NM(1027), SITE(110849)); !truthy(t169222) ? t169222 : Value((less(Value(s0_73872), add(get(q2_73863, NM(81), SITE(110850)), Value(40.0)), 0) || (s0_73872 > (num(get(q2_73863, NM(82), SITE(110851))) - 40.0)))); }); truthy(t169224) ? t169224 : lengthOf(({ const Value t169223[] = {w_73862, Value((s0_73872 - 3.0)), Value((s0_73872 + 3.0))}; call(G.locksNear_2323, undefined, t169223, uint32_t(3)); }), SITE(110852)); }))) {
continue;
}
{ double e_73875 = 0.0;
for (; (e_73875 < n3_73871); (e_73875 = (e_73875 + 1.0))) {
{
double s2_73876 = (s0_73872 + (e_73875 * 0.95)); double k_73877 = std::floor((s2_73876 / G.CHUNK_2955)); Value d_73878 = ({ const Value t169226 = get(self, NM(827), SITE(110853)); ({ const Value t169227[] = {add(TX(7967), Value(std::floor((12.0 * num(f12234((4.0 + e_73875), sd_73864, side7_73868, i_73869))))))}; invoke(t169226, NM(147), SITE(110854), t169227, uint32_t(1)); }); });
Value l_73879 = ({ const Value t169228 = get(self, NM(877), SITE(110855)); ({ const Value t169229[] = {Value(k_73877)}; invoke(t169228, NM(147), SITE(110856), t169229, uint32_t(1)); }); });
if (!truthy(l_73879)) {
(void)({ const Value t169230 = get(self, NM(877), SITE(110857)); ({ const Value t169231[] = {Value(k_73877), (l_73879 = Value(array()))}; invoke(t169230, NM(150), SITE(110858), t169231, uint32_t(2)); }); });
}
(void)({ const Value t169232 = l_73879; ({ const Value t169233[] = {made(SHAPE(1812), {d_73878, Value(s2_73876), Value((z0_73873 + (0.5 * double(i32(e_73875) & i32(1.0))))), add(({ const Value t169234 = w_73862; ({ const Value t169235[] = {Value(s2_73876)}; invoke(t169234, NM(338), SITE(110859), t169235, uint32_t(1)); }); }), Value(0.1)), side7_73868, Value((double(i32(e_73875) & i32(1.0)) == 1.0))})}; invoke(t169232, NM(5), SITE(110860), t169233, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// w 97630
double f12264(Value m3_74054, double u0_74049, double u1_74050) { 
return (u0_74049 + (((u1_74050 - u0_74049) * num(add(m3_74054, Value(1.0)))) / 2.0));
}
// curled 97866
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value r_74138 = c[0]; 
if ((((less(lengthOf(get(r_74138, NM(571), SITE(111148)), SITE(111149)), Value(8.0), 0) || ({ Value t169578 = get(r_74138, NM(155), SITE(111150)); less(t169578, Value((0.95 * num(get(r_74138, NM(32), SITE(111151))))), 1); })) || ({ Value t169579 = get(r_74138, NM(155), SITE(111152)); less(t169579, Value((0.22 * num(get(r_74138, NM(32), SITE(111153))))), 0); })) || ({ Value t169580 = get(r_74138, NM(38), SITE(111154)); less(t169580, Value((0.5 * num(get(r_74138, NM(423), SITE(111155))))), 1); }))) {
return Value(false);
}
Value p_74139 = ({ const Value t169581[] = {get(r_74138, NM(571), SITE(111156))}; call(G.ccw_2993, undefined, t169581, uint32_t(1)); }); Value b_74140 = ({ const Value t169582[] = {p_74139, ({ Value t169583 = get(r_74138, NM(598), SITE(111157)); add(t169583, Value((0.03 * num(get(r_74138, NM(155), SITE(111158)))))); })}; call(G.span5_2980, undefined, t169582, uint32_t(2)); });
if ((!truthy(b_74140) || ({ double t169585 = ({ Value t169584 = element(b_74140, 1.0); (num(t169584) - num(element(b_74140, 0.0))); }); (t169585 < (0.93 * num(get(r_74138, NM(32), SITE(111159))))); }))) {
return Value(false);
}
double n3_74141 = 0.0;
{ double i_74142 = 0.0;
for (; ({ double t169587 = i_74142; less(Value(t169587), lengthOf(p_74139, SITE(111160)), 0); }); (i_74142 = (i_74142 + 1.0))) {
{
Value a2_74143 = element(p_74139, i_74142); Value c2_74144 = element(p_74139, ({ double t169588 = (i_74142 + 1.0); Jmod(t169588, num(lengthOf(p_74139, SITE(111161)))); })); Value e_74145 = element(p_74139, ({ double t169589 = (i_74142 + 2.0); Jmod(t169589, num(lengthOf(p_74139, SITE(111162)))); })); Value u_74146 = listed({Value(({ Value t169590 = element(c2_74144, 0.0); (num(t169590) - num(element(a2_74143, 0.0))); })), Value(({ Value t169591 = element(c2_74144, 1.0); (num(t169591) - num(element(a2_74143, 1.0))); }))}); Value v_74147 = listed({Value(({ Value t169592 = element(e_74145, 0.0); (num(t169592) - num(element(c2_74144, 0.0))); })), Value(({ Value t169593 = element(e_74145, 1.0); (num(t169593) - num(element(c2_74144, 1.0))); }))});
if ((({ double t169603 = ({ double t169596 = ({ Value t169594 = element(u_74146, 0.0); (num(t169594) * num(element(v_74147, 1.0))); }); (t169596 - ({ Value t169595 = element(u_74146, 1.0); (num(t169595) * num(element(v_74147, 0.0))); })); }); (t169603 / ({ const double t169602 = ({ Value t169601 = ({ const Value t169597 = global(NM(39), SITE(111163)); ({ Arr* t169598 = array(1); spread(t169598, u_74146); const Value t169598r = invoke(t169597, NM(1650), SITE(111164), t169598->a, uint32_t(t169598->n)); keep(t169598); t169598r; }); }); (num(t169601) * num(({ const Value t169599 = global(NM(39), SITE(111165)); ({ Arr* t169600 = array(1); spread(t169600, v_74147); const Value t169600r = invoke(t169599, NM(1650), SITE(111166), t169600->a, uint32_t(t169600->n)); keep(t169600); t169600r; }); }))); }); truthy(t169602) ? t169602 : 1.0; })); }) < (-0.08))) {
(n3_74141 = (n3_74141 + 1.0));
}
}
} }
return Value((n3_74141 > 1.0));
}
// sheet3 98622
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value w_74230 = c[0]; Value h4_74231 = c[1]; 
double W6_74232 = Jmax(64.0, (std::ceil((num(w_74230) / 64.0)) * 64.0)); double H5_74233 = Jmax(64.0, (std::ceil((num(h4_74231) / 64.0)) * 64.0)); double k_74234 = ((W6_74232 * 4096.0) + H5_74233);
Value c2_74235 = ({ const Value t169772 = G.scratch_3010; ({ const Value t169773[] = {Value(k_74234)}; invoke(t169772, NM(147), SITE(111289), t169773, uint32_t(1)); }); });
if (!truthy(c2_74235)) {
{
Value e_74236 = ({ const Value t169774 = global(NM(30), SITE(111290)); ({ const Value t169775[] = {TX(303)}; invoke(t169774, NM(591), SITE(111291), t169775, uint32_t(1)); }); });
(void)({ const double t169776 = W6_74232; set(e_74236, NM(51), Value(t169776), SITE(111292)); t169776; });
(void)({ const double t169777 = H5_74233; set(e_74236, NM(338), Value(t169777), SITE(111293)); t169777; });
(void)({ const Value t169778 = G.scratch_3010; ({ const Value t169779[] = {Value(k_74234), (c2_74235 = ({ const Value t169780 = e_74236; ({ const Value t169781[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t169780, NM(592), SITE(111294), t169781, uint32_t(2)); }); }))}; invoke(t169778, NM(150), SITE(111295), t169779, uint32_t(2)); }); });
}
}
return c2_74235;
}
// constructor 99389
Value w12353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169901 = ({ const Value t169900[] = {Value((G.NS2_3055 * 9.0))}; construct(global(NM(485), SITE(111402)), t169900, uint32_t(1)); }); set(self, NM(616), t169901, SITE(111403)); t169901; });
(void)({ const Value t169903 = ({ const Value t169902[] = {Value((G.NK_3056 * 6.0))}; construct(global(NM(485), SITE(111404)), t169902, uint32_t(1)); }); set(self, NM(956), t169903, SITE(111405)); t169903; });
(void)({ const Value t169905 = ({ const Value t169904[] = {Value((G.NB_3057 * 11.0))}; construct(global(NM(485), SITE(111406)), t169904, uint32_t(1)); }); set(self, NM(766), t169905, SITE(111407)); t169905; });
(void)({ const Value t169907 = ({ const Value t169906[] = {Value((G.NB_3057 * 3.0))}; construct(global(NM(485), SITE(111408)), t169906, uint32_t(1)); }); set(self, NM(585), t169907, SITE(111409)); t169907; });
(void)({ const Value t169909 = ({ const Value t169908[] = {Value((G.NM3_3058 * 4.0))}; construct(global(NM(485), SITE(111410)), t169908, uint32_t(1)); }); set(self, NM(1122), t169909, SITE(111411)); t169909; });
(void)({ const double t169910 = 0.0; set(self, NM(29), Value(t169910), SITE(111412)); t169910; });
(void)({ const double t169913 = ({ const double t169912 = ({ const double t169911 = 0.0; set(self, NM(2922), Value(t169911), SITE(111413)); t169911; }); set(self, NM(2923), Value(t169912), SITE(111414)); t169912; }); set(self, NM(2924), Value(t169913), SITE(111415)); t169913; });
(void)({ const Value t169915 = ({ const Value t169914[] = {Value(12.0)}; construct(global(NM(485), SITE(111416)), t169914, uint32_t(1)); }); set(self, NM(2532), t169915, SITE(111417)); t169915; });
(void)({ const double t169916 = (-0.5); set(self, NM(237), Value(t169916), SITE(111418)); t169916; });
(void)({ const double t169917 = 0.0; set(self, NM(193), Value(t169917), SITE(111419)); t169917; });
return self;
}
// b 101639
Value w12618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75809 = c[0]; Value t173227 = c[1]; if (t173227.undef()) t173227 = TX(1430); Value col_75810 = t173227; Value t173228 = c[2]; if (t173228.undef()) t173228 = Value(1.0); Value a2_75811 = t173228; 
(void)({ const Value t173229 = self; ({ const Value t173230[] = {element(({ const Value t173231[] = {d_75809}; call(G.path3_3142, undefined, t173231, uint32_t(1)); }), 1.0), col_75810, a2_75811}; invoke(t173229, NM(2994), SITE(114559), t173230, uint32_t(3)); }); });
return undefined;
}
// line 101642
Value w12619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75812 = c[0]; Value w_75813 = c[1]; Value col_75814 = c[2]; Value a2_75815 = c[3]; 
Value c2_75816 = get(self, NM(99), SITE(114560));
(void)({ const Value t173232 = w_75813; set(c2_75816, NM(135), t173232, SITE(114561)); t173232; });
(void)({ const Value t173235 = ({ const Value t173233 = self; ({ const Value t173234[] = {col_75814, a2_75815}; invoke(t173233, NM(188), SITE(114562), t173234, uint32_t(2)); }); }); set(c2_75816, NM(131), t173235, SITE(114563)); t173235; });
(void)({ const Value t173236 = c2_75816; ({ const Value t173237[] = {p_75812}; invoke(t173236, NM(136), SITE(114564), t173237, uint32_t(1)); }); });
return undefined;
}
// back 104632
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76347 = c[0]; 
(void)({ const Value t175474[] = {P14_76347, ({ const Value t175475[] = {G.TROL_3231}; call(G.shell2_3167, undefined, t175475, uint32_t(1)); }), Value(function(w12808, "", 0, {P14_76347}, 2))}; call(G.inside7_3169, undefined, t175474, uint32_t(3)); });
for (Walk t175476(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t175476.next();) { Value x_76348 = t175476.now();
(void)({ const Value t175477[] = {P14_76347, ({ const Value t175478[] = {Value((num(x_76348) - 32.0)), Value(146.0), add(x_76348, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3162, undefined, t175478, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one5_3205, undefined, t175477, uint32_t(5)); });
}
for (Walk t175479(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t175479.next();) { Value x_76349 = t175479.now();
(void)({ const Value t175480 = P14_76347; ({ const Value t175481[] = {({ const Value t175482[] = {Value((num(x_76349) - 34.6)), Value(143.4), add(x_76349, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3162, undefined, t175482, uint32_t(5)); }), Value(1.6), TX(2349), Value(0.8)}; invoke(t175480, NM(156), SITE(115237), t175481, uint32_t(4)); }); });
}
(void)({ const Value t175483[] = {P14_76347, ({ const Value t175484[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3162, undefined, t175484, uint32_t(4)); }), Value(function(w12809, "", 0, {P14_76347}, 2))}; call(G.inside7_3169, undefined, t175483, uint32_t(3)); });
for (Walk t175485(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t175485.next();) { Value x_76351 = t175485.now();
(void)({ const Value t175486 = P14_76347; ({ const Value t175487[] = {({ const Value t175488[] = {Value((num(x_76351) - 16.0)), Value(52.0), add(x_76351, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t175488, uint32_t(5)); }), Value(0.9), TX(2349), Value(0.6)}; invoke(t175486, NM(156), SITE(115238), t175487, uint32_t(4)); }); });
}
(void)f4035(P14_76347, TX(23), Value(100.0), 122.0, 6.4, TX(1407), undefined);
(void)f4035(P14_76347, TX(1711), Value(84.0), 122.0, 5.0, TX(1407), undefined);
(void)({ const Value t175489 = P14_76347; ({ const Value t175490[] = {TX(2329), ({ const Value t175491[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3163, undefined, t175491, uint32_t(3)); })}; invoke(t175489, NM(217), SITE(115239), t175490, uint32_t(2)); }); });
(void)({ const Value t175492 = P14_76347; ({ const Value t175493[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t175492, NM(542), SITE(115240), t175493, uint32_t(4)); }); });
(void)({ const Value t175494 = P14_76347; ({ const Value t175495[] = {({ const Value t175496[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3162, undefined, t175496, uint32_t(5)); }), TX(2304)}; invoke(t175494, NM(154), SITE(115241), t175495, uint32_t(2)); }); });
(void)({ const Value t175497 = P14_76347; ({ const Value t175498[] = {TX(1405), ({ const Value t175499[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3162, undefined, t175499, uint32_t(5)); })}; invoke(t175497, NM(217), SITE(115242), t175498, uint32_t(2)); }); });
return undefined;
}
// nose 104748
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76361 = c[0]; 
(void)({ Value t175594 = ({ const Value t175593[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3161, undefined, t175593, uint32_t(4)); }); f4036(P14_76361, t175594, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t175595 = P14_76361; ({ const Value t175596[] = {TX(1711), ({ const Value t175597[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3162, undefined, t175597, uint32_t(5)); })}; invoke(t175595, NM(217), SITE(115268), t175596, uint32_t(2)); }); });
(void)({ const Value t175598 = P14_76361; ({ const Value t175599[] = {({ const Value t175600[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175600, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175598, NM(156), SITE(115269), t175599, uint32_t(4)); }); });
(void)({ const Value t175601[] = {P14_76361, ({ const Value t175602[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3162, undefined, t175602, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3187, undefined, t175601, uint32_t(4)); });
(void)({ const Value t175603[] = {P14_76361, Value(38.0)}; call(G.keip_3233, undefined, t175603, uint32_t(2)); });
return undefined;
}
// tape 104936
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76379 = c[0]; Value x_76380 = c[1]; Value y02_76381 = c[2]; Value y12_76382 = c[3]; 
{ Value y_76383 = y02_76381;
for (; ({ Value t175732 = y_76383; less(t175732, Value((num(y12_76382) - 14.0)), 0); }); (void)(y_76383 = add(y_76383, Value(24.0)))) {
(void)({ const Value t175733 = P14_76379; ({ const Value t175734[] = {({ const Value t175735[] = {Value((num(x_76380) - 2.0)), y_76383, add(x_76380, Value(2.0)), add(y_76383, Value(16.0))}; call(G.bx_3162, undefined, t175735, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t175733, NM(169), SITE(115301), t175734, uint32_t(3)); }); });
} }
{ double q2_76384 = 6.0;
for (; ({ double t175737 = q2_76384; (t175737 < (num(x_76380) - 10.0)); }); (void)(q2_76384 = (q2_76384 + 24.0))) {
(void)({ const Value t175738 = P14_76379; ({ const Value t175739[] = {({ const Value t175740[] = {Value(q2_76384), Value((num(y12_76382) - 4.0)), Value((q2_76384 + 16.0)), y12_76382}; call(G.bx_3162, undefined, t175740, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t175738, NM(169), SITE(115302), t175739, uint32_t(3)); }); });
} }
return undefined;
}
// back 105094
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76424 = c[0]; 
(void)f4067(P14_76424, MISSING);
(void)({ const Value t175906 = P14_76424; ({ const Value t175907[] = {({ const Value t175908[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3162, undefined, t175908, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t175906, NM(154), SITE(115351), t175907, uint32_t(2)); }); });
(void)({ const Value t175909 = P14_76424; ({ const Value t175910[] = {({ const Value t175911[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3162, undefined, t175911, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t175909, NM(154), SITE(115352), t175910, uint32_t(2)); }); });
(void)({ const Value t175912 = P14_76424; ({ const Value t175913[] = {({ const Value t175914[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175914, uint32_t(5)); }), TX(2318)}; invoke(t175912, NM(169), SITE(115353), t175913, uint32_t(2)); }); });
(void)f4060(P14_76424, 132.0, undefined);
(void)({ const Value t175915[] = {P14_76424, Value(116.0), Value(126.0)}; call(G.tops_3241, undefined, t175915, uint32_t(3)); });
return undefined;
}
// nose 105405
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76465 = c[0]; 
(void)({ const Value t176110 = P14_76465; ({ const Value t176111[] = {({ const Value t176112[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3162, undefined, t176112, uint32_t(4)); }), TX(1408), Value(0.12)}; invoke(t176110, NM(154), SITE(115415), t176111, uint32_t(3)); }); });
(void)f4072(P14_76465, made(SHAPE(1871), {Value(121.0), Value(48.0), Value(296.0), TX(2349), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2304)}), ({ const Value t176113[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176113, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t176114[] = {P14_76465, Value(92.0), Value(284.0), TX(1410)}; call(G.tops_3241, undefined, t176114, uint32_t(4)); });
return undefined;
}
// nose 106928
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76783 = c[0]; 
(void)({ const Value t178004 = P14_76783; ({ const Value t178005[] = {({ const Value t178006[] = {({ const Value t178007[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3165, undefined, t178007, uint32_t(5)); })}; call(G.shell2_3167, undefined, t178006, uint32_t(1)); }), TX(1408), Value(0.34)}; invoke(t178004, NM(154), SITE(116050), t178005, uint32_t(3)); }); });
(void)({ const Value t178008 = P14_76783; ({ const Value t178009[] = {TX(8303), Value(3.6), TX(2336), Value(1.0)}; invoke(t178008, NM(1709), SITE(116051), t178009, uint32_t(4)); }); });
(void)({ const Value t178010[] = {P14_76783, Value(30.0), Value(12.0)}; call(G.tyre_3263, undefined, t178010, uint32_t(3)); });
Value f3_76784 = ({ const Value t178011[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3161, undefined, t178011, uint32_t(6)); });
(void)({ const Value t178012 = P14_76783; ({ const Value t178013[] = {f3_76784, TX(1430)}; invoke(t178012, NM(154), SITE(116052), t178013, uint32_t(2)); }); });
(void)({ const Value t178014 = P14_76783; ({ const Value t178015[] = {f3_76784, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t178014, NM(192), SITE(116053), t178015, uint32_t(4)); }); });
(void)({ const Value t178016 = P14_76783; ({ const Value t178017[] = {f3_76784, Value(0.6), TX(2299), Value(0.7)}; invoke(t178016, NM(156), SITE(116054), t178017, uint32_t(4)); }); });
(void)({ const Value t178018 = P14_76783; ({ const Value t178019[] = {({ const Value t178020[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3163, undefined, t178020, uint32_t(4)); }), TX(1408)}; invoke(t178018, NM(154), SITE(116055), t178019, uint32_t(2)); }); });
(void)({ const Value t178021 = P14_76783; ({ const Value t178022[] = {TX(166), ({ const Value t178023[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3162, undefined, t178023, uint32_t(5)); })}; invoke(t178021, NM(217), SITE(116056), t178022, uint32_t(2)); }); });
(void)({ const Value t178024 = P14_76783; ({ const Value t178025[] = {TX(1711), ({ const Value t178026[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3163, undefined, t178026, uint32_t(4)); })}; invoke(t178024, NM(217), SITE(116057), t178025, uint32_t(2)); }); });
(void)({ const Value t178027 = P14_76783; ({ const Value t178028[] = {TX(8304), Value(3.0), TX(2304), Value(1.0)}; invoke(t178027, NM(156), SITE(116058), t178028, uint32_t(4)); }); });
if (!truthy(get(get(P14_76783, NM(80), SITE(116059)), NM(514), SITE(116060)))) {
{
(void)({ const Value t178029 = P14_76783; ({ const Value t178030[] = {TX(8305), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t178029, NM(1709), SITE(116061), t178030, uint32_t(4)); }); });
(void)({ const Value t178031 = P14_76783; ({ const Value t178032[] = {({ const Value t178033[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3163, undefined, t178033, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t178031, NM(169), SITE(116062), t178032, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 107343
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76860 = c[0]; 
(void)f4089(P14_76860);
(void)({ const Value t178423 = P14_76860; ({ const Value t178424[] = {({ const Value t178425[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3162, undefined, t178425, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178423, NM(154), SITE(116174), t178424, uint32_t(3)); }); });
return undefined;
}
// bonnet 109795
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77449 = c[0]; 
Value d_77450 = ({ const Value t183065[] = {TX(9213)}; call(G.s_3291, undefined, t183065, uint32_t(1)); });
(void)({ const Value t183066 = P14_77449; ({ const Value t183067[] = {d_77450}; invoke(t183066, NM(154), SITE(117760), t183067, uint32_t(1)); }); });
(void)({ const Value t183068 = P14_77449; ({ const Value t183069[] = {d_77450, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t183068, NM(192), SITE(117761), t183069, uint32_t(4)); }); });
(void)({ const Value t183070 = P14_77449; ({ const Value t183071[] = {({ const Value t183072[] = {TX(9214)}; call(G.s_3291, undefined, t183072, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t183070, NM(156), SITE(117762), t183071, uint32_t(4)); }); });
(void)({ const Value t183073 = P14_77449; ({ const Value t183074[] = {({ const Value t183075[] = {TX(9215)}; call(G.s_3291, undefined, t183075, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t183073, NM(156), SITE(117763), t183074, uint32_t(4)); }); });
(void)({ const Value t183076 = P14_77449; ({ const Value t183077[] = {({ const Value t183078[] = {TX(9216)}; call(G.s_3291, undefined, t183078, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t183076, NM(156), SITE(117764), t183077, uint32_t(4)); }); });
(void)({ const Value t183079 = P14_77449; ({ const Value t183080[] = {({ const Value t183081[] = {TX(9217)}; call(G.s_3291, undefined, t183081, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t183079, NM(156), SITE(117765), t183080, uint32_t(4)); }); });
return undefined;
}
// dash 110988
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77829 = c[0]; 
(void)({ const Value t185556[] = {P14_77829, Value(1.0), Value((-50.0)), Value((-73.0)), Value(118.0), Value(130.0)}; call(G.pillars_3332, undefined, t185556, uint32_t(6)); });
(void)({ const Value t185557 = P14_77829; ({ const Value t185558[] = {({ const Value t185559[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box5_3321, undefined, t185559, uint32_t(5)); }), TX(1408)}; invoke(t185557, NM(154), SITE(118587), t185558, uint32_t(2)); }); });
(void)({ const Value t185560 = P14_77829; ({ const Value t185561[] = {({ const Value t185562[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box5_3321, undefined, t185562, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185560, NM(192), SITE(118588), t185561, uint32_t(4)); }); });
(void)({ const Value t185563 = P14_77829; ({ const Value t185564[] = {({ const Value t185565[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t185565, uint32_t(4)); }), TX(1408)}; invoke(t185563, NM(154), SITE(118589), t185564, uint32_t(2)); }); });
Value d_77830 = ({ const Value t185566[] = {TX(9665)}; call(G.shut_3318, undefined, t185566, uint32_t(1)); });
(void)({ const Value t185567 = P14_77829; ({ const Value t185568[] = {d_77830, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t185567, NM(154), SITE(118590), t185568, uint32_t(2)); }); });
(void)({ const Value t185569 = P14_77829; ({ const Value t185570[] = {d_77830, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t185569, NM(192), SITE(118591), t185570, uint32_t(4)); }); });
(void)({ const Value t185571 = P14_77829; ({ const Value t185572[] = {({ const Value t185573[] = {TX(9666)}; call(G.shut_3318, undefined, t185573, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t185571, NM(192), SITE(118592), t185572, uint32_t(4)); }); });
(void)({ const Value t185574 = P14_77829; ({ const Value t185575[] = {({ const Value t185576[] = {TX(9667)}; call(G.run4_3319, undefined, t185576, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t185574, NM(156), SITE(118593), t185575, uint32_t(4)); }); });
(void)({ const Value t185577 = P14_77829; ({ const Value t185578[] = {({ const Value t185579[] = {TX(9668)}; call(G.run4_3319, undefined, t185579, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t185577, NM(156), SITE(118594), t185578, uint32_t(4)); }); });
(void)({ const Value t185580 = P14_77829; ({ const Value t185581[] = {({ const Value t185582[] = {TX(9669)}; call(G.shut_3318, undefined, t185582, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t185580, NM(192), SITE(118595), t185581, uint32_t(4)); }); });
(void)({ const Value t185583 = P14_77829; ({ const Value t185584[] = {({ const Value t185585[] = {TX(9670)}; call(G.shut_3318, undefined, t185585, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t185583, NM(154), SITE(118596), t185584, uint32_t(2)); }); });
(void)({ const Value t185586 = P14_77829; ({ const Value t185587[] = {({ const Value t185588[] = {TX(9671)}; call(G.run4_3319, undefined, t185588, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t185586, NM(156), SITE(118597), t185587, uint32_t(4)); }); });
(void)({ const Value t185589 = P14_77829; ({ const Value t185590[] = {({ const Value t185591[] = {TX(9672)}; call(G.shut_3318, undefined, t185591, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t185589, NM(192), SITE(118598), t185590, uint32_t(4)); }); });
(void)({ const Value t185592[] = {P14_77829, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3329, undefined, t185592, uint32_t(7)); });
(void)({ const Value t185593[] = {P14_77829, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3329, undefined, t185593, uint32_t(7)); });
for (Walk t185594(listed({Value(39.0), Value(51.4)})); t185594.next();) { Value x_77831 = t185594.now();
{
(void)({ const Value t185595 = P14_77829; ({ const Value t185596[] = {({ const Value t185597[] = {x_77831, Value((-37.2)), Value(3.6)}; call(G.ov2_3320, undefined, t185597, uint32_t(3)); }), TX(1408)}; invoke(t185595, NM(154), SITE(118599), t185596, uint32_t(2)); }); });
(void)({ const Value t185598 = P14_77829; ({ const Value t185599[] = {({ const Value t185600[] = {x_77831, Value((-37.2)), Value(3.6)}; call(G.ov2_3320, undefined, t185600, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.7)}; invoke(t185598, NM(156), SITE(118600), t185599, uint32_t(4)); }); });
(void)({ const Value t185601 = P14_77829; ({ const Value t185602[] = {glue({TX(2295), Value((num(x_77831) - 2.0)), TX(9673)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t185601, NM(156), SITE(118601), t185602, uint32_t(4)); }); });
}
}
(void)({ const Value t185603 = P14_77829; ({ const Value t185604[] = {({ const Value t185605[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box5_3321, undefined, t185605, uint32_t(5)); }), TX(1408)}; invoke(t185603, NM(154), SITE(118602), t185604, uint32_t(2)); }); });
for (Walk t185606(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t185606.next();) { Value x_77832 = t185606.now();
(void)({ const Value t185607 = P14_77829; ({ const Value t185608[] = {({ const Value t185609[] = {x_77832, Value((-44.2)), Value(1.5)}; call(G.ov2_3320, undefined, t185609, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t185607, NM(154), SITE(118603), t185608, uint32_t(2)); }); });
}
(void)({ const Value t185610 = P14_77829; ({ const Value t185611[] = {({ const Value t185612[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box5_3321, undefined, t185612, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t185610, NM(154), SITE(118604), t185611, uint32_t(2)); }); });
(void)({ const Value t185613[] = {P14_77829, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_3329, undefined, t185613, uint32_t(7)); });
return undefined;
}
// dash 117234
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79380 = c[0]; 
Value T4_79381 = TX(11855);
(void)({ const Value t196607 = P14_79380; ({ const Value t196608[] = {T4_79381, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t196607, NM(154), SITE(122765), t196608, uint32_t(2)); }); });
(void)({ const Value t196609 = P14_79380; ({ const Value t196610[] = {TX(11856), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t196609, NM(192), SITE(122766), t196610, uint32_t(4)); }); });
Value B8_79382 = TX(11857);
(void)({ const Value t196611 = P14_79380; ({ const Value t196612[] = {B8_79382, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t196611, NM(192), SITE(122767), t196612, uint32_t(4)); }); });
(void)({ const Value t196613 = P14_79380; ({ const Value t196614[] = {B8_79382, Value(0.4), TX(1408), Value(0.9)}; invoke(t196613, NM(156), SITE(122768), t196614, uint32_t(4)); }); });
for (Walk t196615(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t196615.next();) { const Value t196616 = listOf(t196615.now()); Value x_79385 = element(t196616, 0.0); Value w_79386 = element(t196616, 1.0);
{
(void)({ const Value t196617 = P14_79380; ({ const Value t196618[] = {({ const Value t196619[] = {x_79385, Value((-28.0)), w_79386, Value(3.8), Value(0.8)}; call(G.box6_3371, undefined, t196619, uint32_t(5)); }), TX(1408)}; invoke(t196617, NM(154), SITE(122769), t196618, uint32_t(2)); }); });
{ double i_79387 = 1.0;
for (; (i_79387 < 6.0); (i_79387 = (i_79387 + 1.0))) {
(void)({ const Value t196621 = P14_79380; ({ const Value t196622[] = {glue({TX(2295), Value(({ double t196623 = (num(x_79385) - (num(w_79386) / 2.0)); (t196623 + ((num(w_79386) * i_79387) / 6.0)); })), TX(11858), Value(({ double t196624 = (num(x_79385) - (num(w_79386) / 2.0)); (t196624 + ((num(w_79386) * i_79387) / 6.0)); })), TX(11859)}), Value(0.3), TX(2318), Value(0.6)}; invoke(t196621, NM(156), SITE(122770), t196622, uint32_t(4)); }); });
} }
(void)({ const Value t196625 = P14_79380; ({ const Value t196626[] = {glue({TX(2295), Value(((num(x_79385) - (num(w_79386) / 2.0)) + 0.6)), TX(11860), Value((num(add(x_79385, Value((num(w_79386) / 2.0)))) - 0.6)), TX(11861)}), Value(0.35), TX(2336), Value(0.5)}; invoke(t196625, NM(156), SITE(122771), t196626, uint32_t(4)); }); });
}
}
(void)({ const Value t196627 = P14_79380; ({ const Value t196628[] = {({ const Value t196629[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3370, undefined, t196629, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t196627, NM(154), SITE(122772), t196628, uint32_t(2)); }); });
(void)({ const Value t196630 = P14_79380; ({ const Value t196631[] = {({ const Value t196632[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3370, undefined, t196632, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t196630, NM(156), SITE(122773), t196631, uint32_t(4)); }); });
(void)({ const Value t196633 = P14_79380; ({ const Value t196634[] = {({ const Value t196635[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box6_3371, undefined, t196635, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t196633, NM(154), SITE(122774), t196634, uint32_t(2)); }); });
(void)({ const Value t196636 = P14_79380; ({ const Value t196637[] = {({ const Value t196638[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box6_3371, undefined, t196638, uint32_t(5)); }), TX(1408)}; invoke(t196636, NM(154), SITE(122775), t196637, uint32_t(2)); }); });
{ double k_79388 = (-1.0);
for (; (k_79388 < 2.0); (k_79388 = (k_79388 + 1.0))) {
(void)({ const Value t196640 = P14_79380; ({ const Value t196641[] = {glue({TX(11862), Value(((-30.4) + (k_79388 * 1.7))), TX(11863), Value(((-30.4) + (k_79388 * 1.7)))}), Value(0.4), TX(2318), Value(0.7)}; invoke(t196640, NM(156), SITE(122776), t196641, uint32_t(4)); }); });
} }
(void)({ const Value t196642 = P14_79380; ({ const Value t196643[] = {TX(11864), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t196642, NM(154), SITE(122777), t196643, uint32_t(2)); }); });
(void)({ const Value t196644 = P14_79380; ({ const Value t196645[] = {TX(11864), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t196644, NM(192), SITE(122778), t196645, uint32_t(4)); }); });
(void)({ const Value t196646 = P14_79380; ({ const Value t196647[] = {TX(11865), Value(0.5), TX(1408), Value(0.8)}; invoke(t196646, NM(156), SITE(122779), t196647, uint32_t(4)); }); });
Value C3_79383 = TX(11866);
(void)({ const Value t196648 = P14_79380; ({ const Value t196649[] = {C3_79383, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t196648, NM(154), SITE(122780), t196649, uint32_t(2)); }); });
(void)({ const Value t196650 = P14_79380; ({ const Value t196651[] = {C3_79383, Value(0.4), TX(1408), Value(0.8)}; invoke(t196650, NM(156), SITE(122781), t196651, uint32_t(4)); }); });
for (Walk t196652(listed({TX(11867), TX(11868)})); t196652.next();) { Value d_79389 = t196652.now();
{
(void)({ const Value t196653 = P14_79380; ({ const Value t196654[] = {d_79389, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t196653, NM(192), SITE(122782), t196654, uint32_t(4)); }); });
(void)({ const Value t196655 = P14_79380; ({ const Value t196656[] = {d_79389, Value(0.3), TX(1408), Value(0.8)}; invoke(t196655, NM(156), SITE(122783), t196656, uint32_t(4)); }); });
}
}
for (Walk t196657(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t196657.next();) { const Value t196658 = listOf(t196657.now()); Value x_79390 = element(t196658, 0.0); Value y_79391 = element(t196658, 1.0);
{
(void)({ const Value t196659 = P14_79380; ({ const Value t196660[] = {({ const Value t196661[] = {x_79390, y_79391, Value(1.2), Value(0.95)}; call(G.ell_3370, undefined, t196661, uint32_t(4)); }), TX(1408)}; invoke(t196659, NM(154), SITE(122784), t196660, uint32_t(2)); }); });
(void)({ const Value t196662 = P14_79380; ({ const Value t196663[] = {({ const Value t196664[] = {x_79390, add(y_79391, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3370, undefined, t196664, uint32_t(4)); }), TX(1551), Value(0.7)}; invoke(t196662, NM(154), SITE(122785), t196663, uint32_t(3)); }); });
}
}
(void)({ const Value t196665 = P14_79380; ({ const Value t196666[] = {({ const Value t196667[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box6_3371, undefined, t196667, uint32_t(5)); }), TX(1408)}; invoke(t196665, NM(154), SITE(122786), t196666, uint32_t(2)); }); });
(void)({ const Value t196668 = P14_79380; ({ const Value t196669[] = {({ const Value t196670[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3371, undefined, t196670, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t196668, NM(154), SITE(122787), t196669, uint32_t(2)); }); });
(void)({ const Value t196671 = P14_79380; ({ const Value t196672[] = {({ const Value t196673[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t196673, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t196671, NM(154), SITE(122788), t196672, uint32_t(2)); }); });
(void)({ const Value t196674 = P14_79380; ({ const Value t196675[] = {({ const Value t196676[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t196676, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t196674, NM(154), SITE(122789), t196675, uint32_t(2)); }); });
(void)({ const Value t196677 = P14_79380; ({ const Value t196678[] = {({ const Value t196679[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3370, undefined, t196679, uint32_t(4)); }), TX(2336)}; invoke(t196677, NM(154), SITE(122790), t196678, uint32_t(2)); }); });
(void)({ const Value t196680 = P14_79380; ({ const Value t196681[] = {({ const Value t196682[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3370, undefined, t196682, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t196680, NM(154), SITE(122791), t196681, uint32_t(2)); }); });
(void)({ const Value t196683[] = {P14_79380, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3397, undefined, t196683, uint32_t(6)); });
Value H5_79384 = TX(11869);
(void)({ const Value t196684 = P14_79380; ({ const Value t196685[] = {H5_79384, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t196684, NM(154), SITE(122792), t196685, uint32_t(2)); }); });
(void)({ const Value t196686 = P14_79380; ({ const Value t196687[] = {H5_79384, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t196686, NM(192), SITE(122793), t196687, uint32_t(4)); }); });
(void)({ const Value t196688 = P14_79380; ({ const Value t196689[] = {TX(11870), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t196688, NM(154), SITE(122794), t196689, uint32_t(2)); }); });
(void)({ const Value t196690[] = {P14_79380, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3376, undefined, t196690, uint32_t(5)); });
(void)({ const Value t196691 = P14_79380; ({ const Value t196692[] = {({ const Value t196693[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box6_3371, undefined, t196693, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t196691, NM(154), SITE(122795), t196692, uint32_t(2)); }); });
(void)({ const Value t196694 = P14_79380; ({ const Value t196695[] = {({ const Value t196696[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box6_3371, undefined, t196696, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t196694, NM(156), SITE(122796), t196695, uint32_t(4)); }); });
{ double i_79392 = (-1.0);
for (; (i_79392 < 2.0); (i_79392 = (i_79392 + 1.0))) {
(void)({ const Value t196698 = P14_79380; ({ const Value t196699[] = {glue({TX(2295), Value((23.6 + i_79392)), TX(11871), Value((23.6 + i_79392)), TX(11650)}), Value(0.25), TX(1408), Value(0.6)}; invoke(t196698, NM(156), SITE(122797), t196699, uint32_t(4)); }); });
} }
return undefined;
}
// draw 119523
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80069 = c[0]; Value L2_80070 = c[1]; Value X_80071 = c[2]; 
(void)({ const Value t201010[] = {P14_80069, L2_80070, X_80071, made(SHAPE(1904), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3494, undefined, t201010, uint32_t(4)); });
return undefined;
}
// function 120150
Value w13619(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t201800; t201800 = ({ const Value t201801 = get(self, NM(603), SITE(124675)); if (t201801.none()) goto L201799; invoke(t201801, NM(3012), SITE(124676), nullptr, uint32_t(0)); }); L201799: t201800; });
(void)({ const Value t201802 = null; set(self, NM(603), t201802, SITE(124677)); t201802; });
Value s2_80353 = get(self, NM(287), SITE(124678));
if (truthy(s2_80353)) {
(void)({ const double t201803 = 0.0; set(s2_80353, NM(2524), Value(t201803), SITE(124679)); t201803; });
}
return undefined;
}
// add9 120441
Value w13654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_80436 = c.fn->held_()[0]; const Value T4_80439 = c.fn->held_()[1]; const Value w_80441 = c.fn->held_()[2]; const Value eye3_80440 = c.fn->held_()[3]; const Value A3_80434 = c.fn->held_()[4]; const Value l_80442 = c.fn->held_()[5];  Value id_80448 = c[0]; Value X_80449 = c[1]; Value z_80450 = c[2]; Value wide3_80451 = c[3]; Value up6_80452 = c[4]; Value down5_80453 = c[5]; Value paint4_80454 = c[6]; Value still11_80455 = c[7]; 
double d2_80456 = (num(X_80449) - num(s2_80436));
if (((d2_80456 < (-5.0)) || (d2_80456 > G.FAR9_3525))) {
return undefined;
}
Value q2_80457 = ({ const Value t202203 = get(self, NM(524), SITE(125061)); ({ const Value t202204[] = {id_80448}; invoke(t202203, NM(147), SITE(125062), t202204, uint32_t(1)); }); });
if (!truthy(q2_80457)) {
(void)({ const Value t202205 = get(self, NM(524), SITE(125063)); ({ const Value t202206[] = {id_80448, (q2_80457 = made(SHAPE(1925), {Value(1000000000.0), null, z_80450}))}; invoke(t202205, NM(150), SITE(125064), t202206, uint32_t(2)); }); });
}
(void)({ Value t202208 = q2_80457; ({ const Value t202207 = get(self, NM(86), SITE(125065)); set(t202208, NM(907), t202207, SITE(125066)); t202207; }); });
(void)({ const Value t202209 = X_80449; set(q2_80457, NM(76), t202209, SITE(125067)); t202209; });
if ((std::fabs((num(z_80450) - num(get(q2_80457, NM(74), SITE(125068))))) > 0.004)) {
{
(void)({ Value t202211 = q2_80457; ({ const double t202210 = (less(z_80450, get(q2_80457, NM(74), SITE(125069)), 1) ? (-1.0) : 1.0); set(t202211, NM(479), Value(t202210), SITE(125070)); t202210; }); });
(void)({ const Value t202212 = z_80450; set(q2_80457, NM(74), t202212, SITE(125071)); t202212; });
}
}
Value p_80458 = ({ const Value t202213 = T4_80439; ({ const Value t202214[] = {X_80449, Value(object())}; invoke(t202213, NM(6), SITE(125072), t202214, uint32_t(2)); }); }); double o_80459 = (30.0 - num(z_80450));
(void)({ Value t202217 = q2_80457; ({ const Value t202216 = ({ Value t202215 = get(p_80458, NM(0), SITE(125073)); add(t202215, Value((std::cos(num(get(p_80458, NM(100), SITE(125074)))) * o_80459))); }); set(t202217, NM(0), t202216, SITE(125075)); t202216; }); });
(void)({ Value t202221 = q2_80457; ({ const Value t202220 = ({ const Value t202218 = w_80441; ({ const Value t202219[] = {X_80449}; invoke(t202218, NM(338), SITE(125076), t202219, uint32_t(1)); }); }); set(t202221, NM(33), t202220, SITE(125077)); t202220; }); });
(void)({ Value t202224 = q2_80457; ({ const Value t202223 = ({ Value t202222 = get(p_80458, NM(74), SITE(125078)); add(t202222, Value((std::sin(num(get(p_80458, NM(100), SITE(125079)))) * o_80459))); }); set(t202224, NM(32), t202223, SITE(125080)); t202223; }); });
(void)({ Value t202229 = q2_80457; ({ const double t202228 = Jmax(3.0, ({ double t202227 = ({ Value t202225 = get(q2_80457, NM(0), SITE(125081)); (num(t202225) - num(element(eye3_80440, 0.0))); }); Jhypot(t202227, ({ Value t202226 = get(q2_80457, NM(32), SITE(125082)); (num(t202226) - num(element(eye3_80440, 2.0))); })); })); set(t202229, NM(305), Value(t202228), SITE(125083)); t202228; }); });
(void)({ const Value t202230 = global(NM(2), SITE(125084)); ({ const Value t202231[] = {q2_80457, made(SHAPE(1926), {wide3_80451, up6_80452, down5_80453, paint4_80454, still11_80455})}; invoke(t202230, NM(400), SITE(125085), t202231, uint32_t(2)); }); });
({ const Value t202232 = q2_80457; const Value t202234 = get(t202232, NM(1143), SITE(125086)); const double t202235 = (num(t202234) + 1.0); set(t202232, NM(1143), Value(t202235), SITE(125087)); t202235; });
(void)({ Value t202238 = q2_80457; ({ const double t202237 = ({ double t202236 = (Jmax(num(up6_80452), num(wide3_80451)) / num(get(q2_80457, NM(305), SITE(125088)))); (t202236 * num(get(get(A3_80434, NM(596), SITE(125089)), NM(338), SITE(125090)))); }); set(t202238, NM(1723), Value(t202237), SITE(125091)); t202237; }); });
(void)({ const Value t202239 = l_80442; ({ const Value t202240[] = {q2_80457}; invoke(t202239, NM(5), SITE(125092), t202240, uint32_t(1)); }); });
return q2_80457;
}
// pools 121030
Value w13716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80878 = c[0]; Value K_80879 = c[1]; Value s2_80880 = c[2]; 
Value dark4_80881 = ({ const Value t203052 = get(get(K_80879, NM(190), SITE(125686)), NM(179), SITE(125687)); truthy(t203052) ? t203052 : Value(0.0); });
if (truthy(({ const bool t203057 = less(dark4_80881, Value(0.06), 0); t203057 ? Value(t203057) : ({ const bool t203056 = !truthy(get(A3_80878, NM(291), SITE(125688))); !t203056 ? Value(t203056) : ({ const Value t203055 = get(K_80879, NM(95), SITE(125689)); truthy(t203055) ? t203055 : Value((!truthy(({ const Value t203053[] = {get(A3_80878, NM(32), SITE(125690)), add(s2_80880, Value(60.0))}; call(G.glowOf_209, undefined, t203053, uint32_t(2)); })) && !truthy(({ const Value t203054[] = {get(A3_80878, NM(32), SITE(125691)), s2_80880}; call(G.glowOf_209, undefined, t203054, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_80882 = (truthy(get(A3_80878, NM(291), SITE(125694))) ? ({ Value t203058 = get(A3_80878, NM(32), SITE(125692)); double t203059 = (num(s2_80880) - 4.0); f4106(t203058, t203059, add(s2_80880, Value(260.0))); }) : ({ Value t203060 = get(A3_80878, NM(32), SITE(125693)); double t203061 = (num(s2_80880) - 4.0); f32(t203060, t203061, add(s2_80880, Value(260.0))); }));
if (!truthy(lengthOf(l_80882, SITE(125695)))) {
return undefined;
}
const Value t203062 = self; needObject(t203062); Value gl_80883 = get(t203062, NM(278), SITE(125696)); Value g_80884 = get(gl_80883, NM(192), SITE(125697)); Value w_80885 = get(A3_80878, NM(32), SITE(125698)); const Value t203063 = A3_80878; needObject(t203063); Value T4_80886 = get(t203063, NM(1405), SITE(125699)); Value eye3_80887 = get(t203063, NM(772), SITE(125700)); Value F6_80888 = ({ const Value t203065 = self; Value t203064 = get(t203065, NM(586), SITE(125701)); if (!truthy(t203064)) { t203064 = ({ const Value t203066[] = {Value((54.0 * 96.0))}; construct(global(NM(485), SITE(125703)), t203066, uint32_t(1)); }); set(t203065, NM(586), t203064, SITE(125702)); } t203064; });
Box* n3_80889 = box(Value(0.0));

for (Walk t203067(l_80882); t203067.next();) { Value q2_80901 = t203067.now();
{
if (less(n3_80889->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t203068(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t203068.next();) { const Value t203069 = listOf(t203068.now()); Value u_80902 = element(t203069, 0.0); Value v_80903 = element(t203069, 1.0);
(void)({ Value t203072 = ({ Value t203070 = get(q2_80901, NM(76), SITE(125704)); add(t203070, Value((num(u_80902) * num(get(q2_80901, NM(97), SITE(125705)))))); }); Value t203073 = ({ Value t203071 = get(q2_80901, NM(80), SITE(125706)); add(t203071, Value((num(v_80903) * num(get(q2_80901, NM(98), SITE(125707)))))); }); Value t203074 = get(q2_80901, NM(99), SITE(125708)); f13717(t203072, t203073, u_80902, v_80903, t203074, get(q2_80901, NM(100), SITE(125709)), T4_80886, n3_80889, eye3_80887, F6_80888, w_80885, dark4_80881); });
}
}
}
Value cull_80891 = ({ const Value t203075 = g_80884; ({ const Value t203076[] = {get(g_80884, NM(3028), SITE(125710))}; invoke(t203075, NM(3029), SITE(125711), t203076, uint32_t(1)); }); });
(void)({ const Value t203077 = g_80884; ({ const Value t203078[] = {get(g_80884, NM(3028), SITE(125712))}; invoke(t203077, NM(2978), SITE(125713), t203078, uint32_t(1)); }); });
(void)({ const Value t203079 = g_80884; ({ const Value t203080[] = {Value(false)}; invoke(t203079, NM(1677), SITE(125714), t203080, uint32_t(1)); }); });
(void)({ const Value t203081 = g_80884; ({ const Value t203082[] = {get(g_80884, NM(2989), SITE(125715)), get(g_80884, NM(3030), SITE(125716))}; invoke(t203081, NM(3031), SITE(125717), t203082, uint32_t(2)); }); });
(void)({ const Value t203083 = gl_80883; ({ const Value t203084[] = {TX(12611)}; invoke(t203083, NM(568), SITE(125718), t203084, uint32_t(1)); }); });
(void)({ const Value t203085 = g_80884; ({ const Value t203086[] = {element(get(get(get(get(gl_80883, NM(571), SITE(125719)), NM(280), SITE(125720)), NM(818), SITE(125721)), NM(6), SITE(125722)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t203085, NM(1678), SITE(125723), t203086, uint32_t(4)); }); });
(void)({ const Value t203087 = gl_80883; ({ const Value t203088[] = {TX(12611), F6_80888, Value((num(n3_80889->v) * 9.0))}; invoke(t203087, NM(757), SITE(125724), t203088, uint32_t(3)); }); });
(void)({ const Value t203089 = g_80884; ({ const Value t203090[] = {Value(true)}; invoke(t203089, NM(1677), SITE(125725), t203090, uint32_t(1)); }); });
(void)({ const Value t203091 = g_80884; ({ const Value t203092[] = {get(g_80884, NM(2989), SITE(125726)), get(g_80884, NM(2990), SITE(125727))}; invoke(t203091, NM(3031), SITE(125728), t203092, uint32_t(2)); }); });
if (truthy(cull_80891)) {
(void)({ const Value t203093 = g_80884; ({ const Value t203094[] = {get(g_80884, NM(3028), SITE(125729))}; invoke(t203093, NM(1676), SITE(125730), t203094, uint32_t(1)); }); });
}
(void)({ const Value t203095 = gl_80883; ({ const Value t203096[] = {TX(2248)}; invoke(t203095, NM(568), SITE(125731), t203096, uint32_t(1)); }); });
return undefined;
}
// heat 122794
Value w13878(const Call& c) { (void)c;     Value p_81893 = c[0]; Value x_81894 = c[1]; Value y_81895 = c[2]; Value h4_81896 = c[3]; Value c2_81897 = c[4]; Value w_81898 = c[5]; 
double q2_81899 = (num(h4_81896) / 2.0);
(void)({ const Value t205944 = p_81893; ({ const Value t205945[] = {c2_81897, w_81898, x_81894, Value((num(y_81895) - q2_81899)), x_81894, add(y_81895, Value((q2_81899 * 0.3)))}; invoke(t205944, NM(195), SITE(128343), t205945, uint32_t(6)); }); });
(void)({ const Value t205946 = p_81893; ({ const Value t205947[] = {c2_81897, w_81898, x_81894, Value((num(y_81895) - (q2_81899 * 0.8))), add(x_81894, Value((q2_81899 * 0.5))), Value((num(y_81895) - (q2_81899 * 0.8)))}; invoke(t205946, NM(195), SITE(128344), t205947, uint32_t(6)); }); });
(void)({ const Value t205948 = p_81893; ({ const Value t205949[] = {c2_81897, w_81898, x_81894, Value((num(y_81895) - (q2_81899 * 0.3))), add(x_81894, Value((q2_81899 * 0.5))), Value((num(y_81895) - (q2_81899 * 0.3)))}; invoke(t205948, NM(195), SITE(128345), t205949, uint32_t(6)); }); });
(void)({ const Value t205950 = p_81893; ({ const Value t205951[] = {x_81894, add(y_81895, Value((q2_81899 * 0.35))), Value((q2_81899 * 0.26)), c2_81897}; invoke(t205950, NM(207), SITE(128346), t205951, uint32_t(4)); }); });
for (Walk t205952(listed({Value((-1.0)), Value(1.0)})); t205952.next();) { Value m3_81900 = t205952.now();
(void)({ const Value t205953 = p_81893; ({ const Value t205954[] = {c2_81897, w_81898, add(x_81894, Value(((num(m3_81900) * q2_81899) * 0.45))), add(y_81895, Value((q2_81899 * 0.55))), add(x_81894, Value(((num(m3_81900) * q2_81899) * 0.75))), add(y_81895, Value((q2_81899 * 0.4))), add(x_81894, Value((num(m3_81900) * q2_81899))), add(y_81895, Value((q2_81899 * 0.55)))}; invoke(t205953, NM(195), SITE(128347), t205954, uint32_t(8)); }); });
}
(void)({ const Value t205955 = p_81893; ({ const Value t205956[] = {c2_81897, w_81898, Value((num(x_81894) - q2_81899)), add(y_81895, Value(q2_81899)), Value((num(x_81894) - (q2_81899 * 0.5))), add(y_81895, Value((q2_81899 * 0.82))), x_81894, add(y_81895, Value(q2_81899)), add(x_81894, Value((q2_81899 * 0.5))), add(y_81895, Value((q2_81899 * 0.82))), add(x_81894, Value(q2_81899)), add(y_81895, Value(q2_81899))}; invoke(t205955, NM(195), SITE(128348), t205956, uint32_t(12)); }); });
return undefined;
}
// TEMPS 122851
Value w13884(const Call& c) { (void)c;     Value p_81937 = c[0]; Value v_81938 = c[1]; Value x_81939 = c[2]; Value y_81940 = c[3]; Value w_81941 = c[4]; Value col_81942 = c[5]; Value dim6_81943 = c[6]; Value t206009 = c[7]; if (t206009.undef()) t206009 = Value(2.5); Value gap3_81944 = t206009; 
(void)({ const Value t206010 = listed({listed({TX(12662), Value(((num(get(v_81938, NM(1439), SITE(128390))) - 40.0) / 90.0)), Value(less(get(v_81938, NM(1439), SITE(128391)), Value(116.0), 1))}), listed({TX(12663), Value(((num(get(v_81938, NM(2179), SITE(128392))) - 40.0) / 110.0)), Value(less(get(v_81938, NM(2179), SITE(128393)), Value(135.0), 1))}), listed({TX(190), get(v_81938, NM(414), SITE(128394)), Value(less(get(v_81938, NM(414), SITE(128395)), Value(0.1), 0))})}); ({ const Value t206011[] = {Value(function(w13885, "", 2, {p_81937, x_81939, y_81940, gap3_81944, dim6_81943, w_81941, col_81942}, 2))}; invoke(t206010, NM(12), SITE(128396), t206011, uint32_t(1)); }); });
return undefined;
}
// on 123004
Value w13897(const Call& c) { Globals& G = *now_; (void)c;     Value p_82004 = c[0]; Value v_82005 = c[1]; Value t_82006 = c[2]; Value c2_82007 = c[3]; Value D9_82008 = c[4]; 
Value I2_82009 = TX(12686); Value G14_82010 = TX(12687);
(void)({ const Value t206121 = p_82004; ({ const Value t206122[] = {get(v_82005, NM(867), SITE(128489)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_82009, G14_82010, made(SHAPE(1963), {Value(3.0), Value(0.06)})}; invoke(t206121, NM(2438), SITE(128490), t206122, uint32_t(7)); }); });
(void)({ const Value t206123 = p_82004; ({ const Value t206124[] = {get(G.U_107, NM(86), SITE(128491)), Value(6.6), Value(2.1), Value(1.1), I2_82009}; invoke(t206123, NM(3037), SITE(128492), t206124, uint32_t(5)); }); });
(void)({ const Value t206125 = D9_82008; ({ const Value t206126[] = {p_82004, TX(12688), Value((-4.0)), Value(4.6), Value(1.9), I2_82009}; invoke(t206125, NM(1003), SITE(128493), t206126, uint32_t(6)); }); });
(void)({ const Value t206127 = D9_82008; ({ const Value t206128[] = {p_82004, TX(12669), Value(4.8), Value(4.6), Value(1.5), I2_82009}; invoke(t206127, NM(1003), SITE(128494), t206128, uint32_t(6)); }); });
return undefined;
}
// function 127114
Value w14361(const Call& c) { (void)c;   const Value G14_83589 = c.fn->held_()[0]; const Value j_83591 = c.fn->held_()[1]; const Value o_83592 = c.fn->held_()[2];  Value p2_83593 = c[0]; 
(void)({ const Value t210940 = p2_83593; ({ const Value t210941[] = {Value((num(get(G14_83589, NM(507), SITE(131610))) - 0.06)), add(Value((0.79 - num(get(G14_83589, NM(97), SITE(131611))))), j_83591), Value(function(w14362, "", 1, {o_83592}, 2))}; invoke(t210940, NM(404), SITE(131612), t210941, uint32_t(3)); }); });
(void)({ const Value t210942 = p2_83593; ({ const Value t210943[] = {Value(0.66), Value((1.45 - num(get(G14_83589, NM(97), SITE(131613))))), Value(function(w14363, "", 1, {}, 2))}; invoke(t210942, NM(404), SITE(131614), t210943, uint32_t(3)); }); });
return undefined;
}
// clap 127787
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value o_83907 = c[0]; Value u_83908 = c[1]; 
(void)({ const Value t211532[] = {o_83907, Value(G.STAND2_3829), Value((-2.0)), Value((-6.0)), TX(13227), TX(13227)}; call(G.pose2_3845, undefined, t211532, uint32_t(6)); });
double s2_83909 = (std::fabs(std::sin(((num(u_83908) * G.TAU60_3804) * 1.9))) * 0.1);
(void)({ const Value t211533 = o_83907; const Value t211534 = Value(10.0); const Value t211535 = element(t211533, t211534); const Value t211536 = add(t211535, Value(s2_83909)); put(t211533, t211534, t211536); t211536; });
(void)({ const Value t211537 = o_83907; const Value t211538 = Value(12.0); const Value t211539 = element(t211537, t211538); const double t211540 = (num(t211539) - s2_83909); put(t211537, t211538, Value(t211540)); t211540; });
return undefined;
}
// function 129227
Value w14535(const Call& c) { (void)c;     Value h4_84449 = c[0]; 
return h4_84449;
}
// waits 131112
Value w14665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t216167; t216167 = ({ const Value t216168 = get(self, NM(3275), SITE(135991)); if (t216168.none()) goto L216166; get(t216168, NM(3276), SITE(135992)); }); L216166: t216167; }))) {
return made(SHAPE(2022), {get(get(self, NM(3275), SITE(135993)), NM(3276), SITE(135994))});
}
return ((!truthy(get(self, NM(2236), SITE(135998))) || !truthy(get(self, NM(2017), SITE(135999)))) ? null : (truthy(get(self, NM(1441), SITE(135997))) ? ({ const Value t216169 = get(self, NM(1441), SITE(135995)); invoke(t216169, NM(1550), SITE(135996), nullptr, uint32_t(0)); }) : made(SHAPE(1921), {G.START_17})));
}
// frame 131444
Value w14683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_85591 = get(self, NM(81), SITE(136592));
if ((({ Value t216715 = get(self, NM(2227), SITE(136593)); equal(t216715, get(q2_85591, NM(32), SITE(136594))); }) && ({ Value t216716 = get(self, NM(3130), SITE(136595)); equal(t216716, get(q2_85591, NM(155), SITE(136596))); }))) {
return get(self, NM(3287), SITE(136597));
}
(void)({ const Value t216717 = get(q2_85591, NM(32), SITE(136598)); set(self, NM(2227), t216717, SITE(136599)); t216717; });
(void)({ const Value t216718 = get(q2_85591, NM(155), SITE(136600)); set(self, NM(3130), t216718, SITE(136601)); t216718; });
Value r_85592 = ({ const Value t216719 = get(q2_85591, NM(290), SITE(136602)); invoke(t216719, NM(36), SITE(136603), nullptr, uint32_t(0)); }); bool full_85593 = ({ Value t216720 = get(r_85592, NM(51), SITE(136604)); less(t216720, Value((num(global(NM(34), SITE(136605))) - 2.0)), 3); }); bool wide3_85594 = (full_85593 && less(global(NM(35), SITE(136606)), Value(520.0), 2)); Value hands_85596 = ({ const Value t216726 = ({ const Value t216721 = get(get(global(NM(30), SITE(136607)), NM(31), SITE(136608)), NM(43), SITE(136609)); ({ const Value t216722[] = {TX(4360)}; invoke(t216721, NM(2207), SITE(136610), t216722, uint32_t(1)); }); }); truthy(t216726) ? t216726 : ({ const bool t216725 = !wide3_85594; !t216725 ? Value(t216725) : ({ const Value t216723 = get(get(global(NM(30), SITE(136611)), NM(31), SITE(136612)), NM(43), SITE(136613)); ({ const Value t216724[] = {TX(1569)}; invoke(t216723, NM(2207), SITE(136614), t216724, uint32_t(1)); }); }); }); });
Value L2_85597 = (wide3_85594 ? f14684(TX(4529)) : null); Value R3_85598 = (wide3_85594 ? f14684(TX(13301)) : null); Value both_85599 = (truthy(({ const Value t216729 = L2_85597; !truthy(t216729) ? t216729 : Value(!truthy(hands_85596)); })) ? listed({Value(({ Value t216727 = get(L2_85597, NM(264), SITE(136615)); Jmin(num(t216727), num(get(R3_85598, NM(264), SITE(136616)))); })), Value(({ Value t216728 = get(L2_85597, NM(37), SITE(136617)); Jmax(num(t216728), num(get(R3_85598, NM(37), SITE(136618)))); }))}) : listed({Value(6.0), Value((num(global(NM(34), SITE(136619))) - 6.0))}));
return ({ const Value t216741 = made(SHAPE(2050), {Value(wide3_85594), hands_85596, Value(full_85593), ({ Value t216730 = element(both_85599, 0.0); add(t216730, Value(((wide3_85594 && !truthy(hands_85596)) ? 8.0 : 0.0))); }), Value(({ double t216732 = ({ Value t216731 = global(NM(34), SITE(136620)); (num(t216731) - num(element(both_85599, 1.0))); }); (t216732 + ((wide3_85594 && !truthy(hands_85596)) ? 8.0 : 0.0)); })), (wide3_85594 ? add(get(f14684(TX(13302)), NM(37), SITE(136621)), Value(2.0)) : Value((full_85593 ? 14.0 : 6.0))), Value((wide3_85594 ? (({ Value t216733 = global(NM(34), SITE(136622)); (num(t216733) - num(get(f14684(TX(13302)), NM(264), SITE(136623)))); }) + 2.0) : (full_85593 ? 14.0 : 6.0))), (wide3_85594 ? get(f14684(TX(13303)), NM(1756), SITE(136624)) : Value(((full_85593 && less(global(NM(34), SITE(136627)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t216734 = get(f14684(TX(13303)), NM(1756), SITE(136625)); (num(t216734) - num(get(r_85592, NM(38), SITE(136626)))); })) : 0.0))), ({ const Value t216738 = ({ Value t216736; t216736 = ({ const Value t216737 = f14684(TX(13303)); if (t216737.none()) goto L216735; get(t216737, NM(338), SITE(136628)); }); L216735: t216736; }); truthy(t216738) ? t216738 : Value(0.0); }), Value((truthy(hands_85596) ? 0.63 : 0.6)), Value((truthy(hands_85596) ? 39.0 : 46.0)), Value((wide3_85594 ? ({ double t216740 = ({ Value t216739 = global(NM(35), SITE(136629)); (num(t216739) - num(get(f14684(TX(13302)), NM(1756), SITE(136630)))); }); (t216740 + (truthy(hands_85596) ? 38.0 : 94.0)); }) : 0.0))}); set(self, NM(3287), t216741, SITE(136631)); t216741; });
}
// save 131565
Value w14719(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216893[] = {G.G13_3925, G.D7_3933}; call(G.write_3927, undefined, t216893, uint32_t(2)); });
}
// copy 131600
Value w14726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t216939 = global(NM(2313), SITE(136795)); ({ const Value t216940[] = {made(SHAPE(2054), {TX(13317), Value(1.0), get(get(self, NM(907), SITE(136796)), NM(18), SITE(136797)), ({ const Value t216941 = global(NM(2), SITE(136798)); ({ const Value t216942[] = {({ const Value t216944 = ({ const Value t216943[] = {get(G.D7_3933, NM(907), SITE(136799))}; call(G.keys2_3931, undefined, t216943, uint32_t(1)); }); ({ const Value t216945[] = {Value(function(w14727, "", 1, {}, 2))}; invoke(t216944, NM(41), SITE(136800), t216945, uint32_t(1)); }); })}; invoke(t216941, NM(1053), SITE(136801), t216942, uint32_t(1)); }); })})}; invoke(t216939, NM(2314), SITE(136802), t216940, uint32_t(1)); }); });
}
// expect 132208
Value w14793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85873 = c[0]; 
return ({ const bool t217522 = ({ Value t217520 = get(c2_85873, NM(2361), SITE(137440)); less(t217520, Value(G.RUN2_3953), 0); }); !t217522 ? Value(t217522) : Value(({ Value t217521 = get(get(get(c2_85873, NM(907), SITE(137441)), NM(2201), SITE(137442)), NM(900), SITE(137443)); double(i32(num(t217521)) | i32(num(get(get(c2_85873, NM(907), SITE(137444)), NM(1937), SITE(137445))))); })); });
}
// may 132861
Value w14846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_86026 = c[0]; Value t218409 = c[1]; if (t218409.undef()) t218409 = Value(0.0); Value pri_86027 = t218409; 
Value k_86028 = element(G.KIND11_3959, g_86026);
return ({ const Value t218415 = ({ const Value t218412 = ({ const Value t218410 = k_86028; !truthy(t218410) ? t218410 : element(get(self, NM(1752), SITE(138237)), g_86026); }); !truthy(t218412) ? t218412 : Value(({ Value t218411 = get(self, NM(1010), SITE(138238)); less(t218411, element(k_86028, 2.0), 3); })); }); !truthy(t218415) ? t218415 : Value((less(pri_86027, Value(1.0), 1) || ({ Value t218414 = get(self, NM(93), SITE(138239)); less(t218414, ({ const Value t218413 = element(get(self, NM(433), SITE(138240)), g_86026); !t218413.none() ? t218413 : Value((-1.0)); }), 3); }))); });
}
// function 133248
Value w14907(const Call& c) { (void)c;     Value e_86214 = c[0]; 
return Value(({ double t219083 = ({ double t219082 = ({ Value t219079 = ({ const Value t219075 = e_86214; ({ const Value t219076[] = {TX(1708), TX(1654), TX(13486)}; invoke(t219075, NM(6), SITE(138920), t219076, uint32_t(3)); }); }); (num(t219079) * ({ double t219078 = ({ double t219077 = (num(get(e_86214, NM(3414), SITE(138921))) * 1.6); (t219077 + (num(get(e_86214, NM(3415), SITE(138922))) * 1.8)); }); (t219078 + (0.12 * num(get(e_86214, NM(223), SITE(138923))))); })); }); (t219082 * num(({ const Value t219080 = e_86214; ({ const Value t219081[] = {Value(50.0), Value(195.0)}; invoke(t219080, NM(368), SITE(138924), t219081, uint32_t(2)); }); }))); }); (t219083 * double(less(get(e_86214, NM(155), SITE(138925)), Value(1800.0), 0))); }));
}
// function 133308
Value w14964(const Call& c) { (void)c;     Value e_86271 = c[0]; 
return Value((({ double t219545 = ({ Value t219542 = ({ const Value t219539 = e_86271; ({ const Value t219540[] = {TX(1904), TX(13503), TX(97)}; invoke(t219539, NM(6), SITE(139150), t219540, uint32_t(3)); }); }); (num(t219542) * num(({ Value t219541 = get(e_86271, NM(292), SITE(139151)); add(t219541, Value((0.3 * num(get(e_86271, NM(3415), SITE(139152)))))); }))); }); (t219545 * num(add(Value(0.4), ({ const Value t219543 = e_86271; ({ const Value t219544[] = {Value(30.0), Value(260.0)}; invoke(t219543, NM(368), SITE(139153), t219544, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133403
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value e_86359 = c[0]; 
return Value((({ double t220199 = ({ Value t220197 = ({ const Value t220195[] = {e_86359, TX(138), TX(13522), TX(97), TX(105), TX(168), TX(1729), TX(1763), TX(13540), TX(13530), TX(13529)}; call(G.at9_3975, undefined, t220195, uint32_t(11)); }); (num(t220197) * num(({ const Value t220196[] = {e_86359, Value(14.5), Value(20.5)}; call(G.hours_3976, undefined, t220196, uint32_t(3)); }))); }); (t220199 * num(({ const Value t220198[] = {e_86359}; call(G.mild_3979, undefined, t220198, uint32_t(1)); }))); }) * 0.22));
}
// function 133430
Value w15077(const Call& c) { (void)c;     Value e_86384 = c[0]; 
return Value(((equal(get(e_86384, NM(392), SITE(139526)), TX(138)) || equal(get(e_86384, NM(392), SITE(139527)), TX(1394))) ? 0.35 : 0.0));
}
// function 133584
Value w15172(const Call& c) { (void)c;     Value e_86487 = c[0]; 
return Value((({ Value t220874 = ({ Value t220871 = ({ Value t220870 = get(e_86487, NM(3415), SITE(139779)); add(t220870, Value((0.5 * num(get(e_86487, NM(3414), SITE(139780)))))); }); add(t220871, Value((0.3 * num(get(e_86487, NM(292), SITE(139781)))))); }); (num(t220874) * num(({ const Value t220872 = e_86487; ({ const Value t220873[] = {Value(125.0), Value(250.0)}; invoke(t220872, NM(368), SITE(139782), t220873, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133595
Value w15181(const Call& c) { (void)c;     Value e_86496 = c[0]; 
return Value(({ double t220932 = ({ Value t220929 = ({ const Value t220925 = e_86496; ({ const Value t220926[] = {TX(77), TX(7219), TX(1654)}; invoke(t220925, NM(6), SITE(139813), t220926, uint32_t(3)); }); }); (num(t220929) * (truthy(({ const Value t220927 = e_86496; ({ const Value t220928[] = {TX(1569)}; invoke(t220927, NM(6), SITE(139814), t220928, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220932 * num(({ Value t220931 = ({ Value t220930 = get(e_86496, NM(3414), SITE(139815)); add(t220930, Value((num(get(e_86496, NM(3415), SITE(139816))) * 1.4))); }); add(t220931, Value((0.3 * num(get(e_86496, NM(223), SITE(139817)))))); }))); }));
}
// function 133659
Value w15241(const Call& c) { (void)c;     Value e_86556 = c[0]; 
return Value((({ double t221316 = ({ Value t221313 = ({ const Value t221310 = e_86556; ({ const Value t221311[] = {TX(13503)}; invoke(t221310, NM(6), SITE(140031), t221311, uint32_t(1)); }); }); (num(t221313) * num(({ Value t221312 = get(e_86556, NM(3414), SITE(140032)); add(t221312, Value((0.3 * num(get(e_86556, NM(292), SITE(140033)))))); }))); }); (t221316 * num(({ const Value t221314 = e_86556; ({ const Value t221315[] = {Value(90.0), Value(170.0)}; invoke(t221314, NM(368), SITE(140034), t221315, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133664
Value w15247(const Call& c) { (void)c;     Value e_86562 = c[0]; 
return Value((truthy(({ const Value t221371 = e_86562; ({ const Value t221372[] = {TX(137)}; invoke(t221371, NM(6), SITE(140065), t221372, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 133665
Value w15248(const Call& c) { (void)c;     Value e_86563 = c[0]; 
return Value((({ double t221381 = ({ double t221380 = ({ Value t221377 = ({ const Value t221373 = e_86563; ({ const Value t221374[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t221373, NM(368), SITE(140066), t221374, uint32_t(3)); }); }); (num(t221377) * num(add(({ const Value t221375 = e_86563; ({ const Value t221376[] = {Value((-5.0)), Value(1.0)}; invoke(t221375, NM(350), SITE(140067), t221376, uint32_t(2)); }); }), Value(0.1)))); }); (t221380 * num(({ const Value t221378 = e_86563; ({ const Value t221379[] = {TX(13492)}; invoke(t221378, NM(6), SITE(140068), t221379, uint32_t(1)); }); }))); }); (t221381 * double((less(get(e_86563, NM(155), SITE(140069)), Value(2300.0), 0) && less(get(e_86563, NM(155), SITE(140070)), Value(900.0), 1)))); }) * 0.9));
}
// function 133976
Value w15311(const Call& c) { (void)c;     Value p_86724 = c[0]; Value q2_86725 = c[1]; 
return Value(({ Value t222170 = element(q2_86725, 0.0); (num(t222170) - num(element(p_86724, 0.0))); }));
}
// function 134076
Value w15325(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_86789 = c[0]; 
return ({ const Value t222336 = ({ Value t222333 = G.CHURCH2_4004; element(t222333, get(i_86789, NM(140), SITE(140888))); }); !truthy(t222336) ? t222336 : Value((({ double t222335 = ({ Value t222334 = get(i_86789, NM(81), SITE(140889)); (num(t222334) - num(get(self, NM(1680), SITE(140890)))); }); Jhypot(t222335, num(get(i_86789, NM(74), SITE(140891)))); }) < 2400.0)); });
}
// function 135750
Value w15502(const Call& c) { (void)c;   const Value files_87510 = c.fn->held_()[0]; const Value n3_87515 = c.fn->held_()[1];  Value e_87516 = c[0]; 
return ({ const Value t224830 = global(NM(2151), SITE(143295)); ({ const Value t224831[] = {TX(13611), element(files_87510, n3_87515), e_87516}; invoke(t224830, NM(58), SITE(143296), t224831, uint32_t(3)); }); });
}
// function 135751
Value w15503(const Call& c) { (void)c;   const Value d_87509 = c.fn->held_()[0]; const Value more7_87486 = c.fn->held_()[1]; const Value who4_87506 = c.fn->held_()[2]; const Value all6_87511 = c.fn->held_()[3];  Value f3_87517 = c[0]; Value n3_87518 = c[1]; 
return ({ const Value t224838 = ({ const Value t224833 = ({ const Value t224832 = get(d_87509, NM(2909), SITE(143297)); truthy(t224832) ? t224832 : Value(array()); }); ({ const Value t224834[] = {add(n3_87518, Value(1.0))}; invoke(t224833, NM(241), SITE(143298), t224834, uint32_t(1)); }); }); truthy(t224838) ? t224838 : ({ const Value t224835 = more7_87486; ({ const Value t224836[] = {listed({who4_87506, f3_87517, f15500(add(n3_87518, Value(1.0)), all6_87511), ({ const Value t224837 = get(d_87509, NM(1552), SITE(143299)); truthy(t224837) ? t224837 : Value(24000.0); })})}; invoke(t224835, NM(5), SITE(143300), t224836, uint32_t(1)); }); }); });
}
// function 135807
Value w15519(const Call& c) { (void)c;     Value w_87570 = c[0]; 
return Value(equal(Value(kindOf(w_87570)), TX(86)));
}
// box10 136239
Value f15581(Value a2_87785, Value b_87786, Value c2_87787, Value d_87788, Value f3_87789, Value s3_87790, Value lw_87791, Value r_87792, Value x_87763) { Globals& G = *now_; if (missing(s3_87790)) s3_87790 = G.INK8_4047; if (missing(lw_87791)) lw_87791 = Value(1.0); if (missing(r_87792)) r_87792 = Value(1.5); 
(void)({ const Value t225816 = x_87763; invoke(t225816, NM(132), SITE(144154), nullptr, uint32_t(0)); });
if (truthy(get(x_87763, NM(1468), SITE(144155)))) { (void)({ const Value t225817 = x_87763; ({ const Value t225818[] = {a2_87785, b_87786, c2_87787, d_87788, r_87792}; invoke(t225817, NM(1468), SITE(144156), t225818, uint32_t(5)); }); });
 } else { (void)({ const Value t225819 = x_87763; ({ const Value t225820[] = {a2_87785, b_87786, c2_87787, d_87788}; invoke(t225819, NM(227), SITE(144157), t225820, uint32_t(4)); }); });
 }
if (truthy(f3_87789)) {
{
(void)({ const Value t225821 = f3_87789; set(x_87763, NM(49), t225821, SITE(144158)); t225821; });
(void)({ const Value t225822 = x_87763; invoke(t225822, NM(134), SITE(144159), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_87790)) {
{
(void)({ const Value t225823 = s3_87790; set(x_87763, NM(131), t225823, SITE(144160)); t225823; });
(void)({ const Value t225824 = lw_87791; set(x_87763, NM(135), t225824, SITE(144161)); t225824; });
(void)({ const Value t225825 = x_87763; invoke(t225825, NM(136), SITE(144162), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w15581(const Call& c) { (void)c; const Value x_87763 = c.fn->held_()[0]; return Value(f15581(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_87763)); }
// builtHorn 139976
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value i_89118 = c[0]; 
return made(SHAPE(626), {(truthy(({ Value t229437; t229437 = ({ const Value t229438 = element(G.BUILT_4236, i_89118); if (t229438.none()) goto L229436; get(t229438, NM(86), SITE(147783)); }); L229436: t229437; })) ? ({ const Value t229435 = ({ Value t229432; t229432 = ({ const Value t229434 = ({ const Value t229433[] = {get(element(G.BUILT_4236, i_89118), NM(86), SITE(147781))}; call(G.hornAt_4238, undefined, t229433, uint32_t(1)); }); if (t229434.none()) goto L229431; get(t229434, NM(18), SITE(147782)); }); L229431: t229432; }); truthy(t229435) ? t229435 : TX(13803); }) : (truthy(element(G.BUILT_4236, i_89118)) ? TX(189) : TX(13803))), ({ const Value t229442 = ({ Value t229440; t229440 = ({ const Value t229441 = element(G.BUILT_4236, i_89118); if (t229441.none()) goto L229439; get(t229441, NM(60), SITE(147784)); }); L229439: t229440; }); truthy(t229442) ? t229442 : TX(13804); })});
}
// ok 140398
Value w16031(const Call& c) { (void)c;     Value s2_89232 = c[0]; 
return Value(less(get(s2_89232, NM(852), SITE(147974)), Value(5.0), 3));
}
// function 140601
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89297 = c[0]; 
return Value(less(get(element(G.FAULTS_4159, f3_89297), NM(500), SITE(148110)), Value(0.1), 1));
}
// winter 141275
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89509 = c[0]; Value k_89510 = c[1]; 
(void)({ const Value t230812[] = {({ const Value t230813 = get(s2_89509, NM(454), SITE(148827)); !truthy(t230813) ? t230813 : Value(!truthy(get(s2_89509, NM(1900), SITE(148828)))); }), TX(14072)}; call(G.need2_4289, undefined, t230812, uint32_t(2)); });
(void)f4543(s2_89509, k_89510);
return undefined;
}
// function 142330
Value w16200(const Call& c) { (void)c;   const Value s2_89630 = c.fn->held_()[0]; const Value x_89651 = c.fn->held_()[1];  Value r_89652 = c[0]; 
return f4474(s2_89630, get(x_89651, NM(107), SITE(149218)), r_89652);
}
// function 142341
Value w16212(const Call& c) { (void)c;     Value c2_89669 = c[0]; 
return get(c2_89669, NM(1), SITE(149391));
}
// function 142464
Value w16288(const Call& c) { (void)c;   const Value c2_89819 = c.fn->held_()[0]; const Value now3_89820 = c.fn->held_()[1]; const Value s2_89817 = c.fn->held_()[2];  const Value t231977 = listOf(c[0]); Value k_89826 = element(t231977, 0.0); Value p_89827 = element(t231977, 1.0); 
return ({ Value t231978 = add(TX(4174), k_89826); f16286(t231978, get(p_89827, NM(86), SITE(150052)), c2_89819, now3_89820, s2_89817); });
}
// DIM 144040
Value w16514(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4432;
}
// reach4 144077
Value w16546(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90368 = c[0]; Value X_90369 = c[1]; Value Y_90370 = c[2]; Value both_90371 = c[3]; 
Value d_90372 = ({ const Value t233446 = get(m3_90368, NM(85), SITE(151735)); truthy(t233446) ? t233446 : Value(1.0); }); Value q2_90373 = listed({Value((num(Y_90370) - G.LIE_4413)), ({ const Value t233447[] = {Value(((num(d_90372) * (num(get(m3_90368, NM(0), SITE(151736))) - num(X_90369))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp33_4409, undefined, t233447, uint32_t(3)); })});
double n3_90374 = num(({ const Value t233448 = global(NM(39), SITE(151737)); ({ Arr* t233449 = array(1); spread(t233449, q2_90373); const Value t233449r = invoke(t233448, NM(1650), SITE(151738), t233449->a, uint32_t(t233449->n)); keep(t233449); t233449r; }); })); double f3_90375 = ((n3_90374 > 0.53) ? (0.53 / n3_90374) : 1.0);
(void)({ const Value t233451 = ({ Obj* t233450 = object(3); copyInto(t233450, get(m3_90368, NM(601), SITE(151739))); t233450->put(NM(65), listed({Value((num(element(q2_90373, 0.0)) * f3_90375)), Value((num(element(q2_90373, 1.0)) * f3_90375))})); copyInto(t233450, (truthy(both_90371) ? made(SHAPE(757), {listed({Value((num(element(q2_90373, 0.0)) * f3_90375)), Value(((num(element(q2_90373, 1.0)) * f3_90375) - 0.16))})}) : Value(0.0))); Value{t233450}; }); set(m3_90368, NM(601), t233451, SITE(151740)); t233451; });
return m3_90368;
}
// lies2 144099
Value w16552(const Call& c) { (void)c;     Value t_90383 = c[0]; Value who4_90384 = c[1]; Value x_90385 = c[2]; Value d_90386 = c[3]; Value t233460 = c[4]; if (t233460.undef()) t233460 = Value(object()); Value o_90387 = t233460; 
return ({ Obj* t233461 = object(7); t233461->put(NM(877), who4_90384); t233461->put(NM(0), x_90385); t233461->put(NM(85), d_90386); t233461->put(NM(84), TX(14594)); t233461->put(NM(93), t_90383); t233461->put(NM(1108), Value(1.0)); copyInto(t233461, o_90387); Value{t233461}; });
}
// weeks 144939
Value w16638(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90648 = c[0]; Value s2_90649 = c[1]; Value L2_90650 = c[2]; 
return made(SHAPE(2337), {Value((1.0 + Jmod(num(s2_90649), 5.0))), Value(Jmod(num(s2_90649), num(lengthOf(G.SAID_4455, SITE(152198))))), Value(Jmod(((num(s2_90649) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_90649), 20.0))), Value((1.0 + Jmod(num(s2_90649), 14.0))), ({ Value t234154 = listed({TX(26), TX(14706), TX(4021), TX(14707), TX(14708), TX(26)}); element(t234154, Jmod(num(s2_90649), 6.0)); })});
}
// function 145046
Value w16650(const Call& c) { Globals& G = *now_; (void)c;   const Value y_90685 = c.fn->held_()[0]; const Value H5_90687 = c.fn->held_()[1]; const Value i_90684 = c.fn->held_()[2]; const Value G14_90683 = c.fn->held_()[3]; const Value x_90686 = c.fn->held_()[4]; const Value t_90688 = c.fn->held_()[5]; const Value pull2_90689 = c.fn->held_()[6]; const Value d_90691 = c.fn->held_()[7]; const Value s2_90690 = c.fn->held_()[8];  Value p_90692 = c[0]; 
Value h4_90693 = add(add(y_90685, H5_90687), Value(0.3)); const Value t234239 = listOf(({ const Value t234237[] = {({ const Value t234238 = i_90684; !t234238.none() ? t234238 : get(G14_90683, NM(78), SITE(152284)); })}; call(G.engineSize_3728, undefined, t234237, uint32_t(1)); })); Value W6_90694 = element(t234239, 0.0);
(void)({ const Value t234240 = p_90692; ({ const Value t234241[] = {x_90686, Value(G.BEAM2_4435), Value(function(w16651, "", 1, {i_90684, h4_90693, t_90688, pull2_90689, d_90691}, 2))}; invoke(t234240, NM(404), SITE(152285), t234241, uint32_t(3)); }); });
if (equal(i_90684, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t234242(listed({Value((-1.0)), Value(1.0)})); t234242.next();) { Value q2_90696 = t234242.now();
(void)({ const Value t234243[] = {p_90692, listed({x_90686, Value((num(h4_90693) - 0.02))}), listed({add(x_90686, Value(((num(q2_90696) * num(W6_90694)) * 0.28))), Value((num(add(y_90685, H5_90687)) - 0.02))})}; call(G.chain_3735, undefined, t234243, uint32_t(3)); });
}
(void)({ const Value t234244 = p_90692; ({ const Value t234245[] = {x_90686, y_90685, Value(function(w16652, "", 1, {i_90684, s2_90690}, 2)), ({ const Value t234246 = get(s2_90690, NM(2077), SITE(152286)); truthy(t234246) ? t234246 : Value(0.0); })}; invoke(t234244, NM(404), SITE(152287), t234245, uint32_t(4)); }); });
return undefined;
}
// function 145204
Value w16693(const Call& c) { (void)c;     Value p3_90781 = c[0]; 
return ({ const Value t234496 = p3_90781; ({ const Value t234497[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(2464), Value(0.0)}; invoke(t234496, NM(97), SITE(152453), t234497, uint32_t(6)); }); });
}
// function 145244
Value w16703(const Call& c) { (void)c;      
return Value(1.0);
}
// plan 145277
Value w16730(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6055;
}
// function 146658
Value w16884(const Call& c) { (void)c;   const Value a2_91152 = c.fn->held_()[0]; const Value t_91149 = c.fn->held_()[1]; const Value run9_91151 = c.fn->held_()[2]; const Value t1_91148 = c.fn->held_()[3];  Value p_91153 = c[0]; 
return ({ const Value t235582 = p_91153; ({ const Value t235583[] = {a2_91152, Value(0.0), Value(function(w16885, "", 1, {t_91149, run9_91151}, 2)), Value(0.0), Value((less(t_91149, t1_91148, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t235582, NM(404), SITE(153289), t235583, uint32_t(6)); }); });
}
// function 147003
Value w16951(const Call& c) { (void)c;   const bool truck3_91288 = truthy(c.fn->held_()[0]); const Value shop2_91276 = c.fn->held_()[1];  Value p2_91315 = c[0]; 
(void)({ const Value t236108 = p2_91315; ({ const Value t236109[] = {Value(1.18), Value(0.0), Value(function(w16952, "", 1, {Value(truck3_91288), shop2_91276}, 2))}; invoke(t236108, NM(404), SITE(153598), t236109, uint32_t(3)); }); });
if (equal(get(get(shop2_91276, NM(524), SITE(153599)), NM(1818), SITE(153600)), TX(4092))) {
{
(void)({ const Value t236110 = p2_91315; ({ const Value t236111[] = {Value((-2.05)), Value(0.0), Value(function(w16955, "", 1, {}, 2))}; invoke(t236110, NM(404), SITE(153601), t236111, uint32_t(3)); }); });
(void)({ const Value t236112 = p2_91315; ({ const Value t236113[] = {Value((-1.62)), Value(0.0), Value(function(w16956, "", 1, {}, 2))}; invoke(t236112, NM(404), SITE(153602), t236113, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_91276, NM(524), SITE(153603)), NM(1818), SITE(153604)), TX(4106))) {
(void)({ const Value t236114 = p2_91315; ({ const Value t236115[] = {Value((-1.95)), Value(0.0), Value(function(w16957, "", 1, {}, 2))}; invoke(t236114, NM(404), SITE(153605), t236115, uint32_t(3)); }); });
} else {
if (!truck3_91288) {
(void)({ const Value t236116 = p2_91315; ({ const Value t236117[] = {Value((-1.95)), Value(0.0), Value(function(w16958, "", 1, {}, 2))}; invoke(t236116, NM(404), SITE(153606), t236117, uint32_t(3)); }); });
}
}
}
return undefined;
}
// amends 147340
Value w17029(const Call& c) { (void)c;     Value d_91530 = c[0]; 
return made(SHAPE(2372), {TX(15000), listed({({ Obj* t236670 = object(8); copyInto(t236670, d_91530); t236670->put(NM(392), TX(2058)); t236670->put(NM(897), TX(3796)); t236670->put(NM(78), Value(19.0)); t236670->put(NM(990), TX(2578)); t236670->put(NM(68), Value(9.2)); t236670->put(NM(463), Value(0.0)); t236670->put(NM(857), Value(function(w17030, "play", 1, {d_91530}, 2))); Value{t236670}; })})});
}
// function 147531
Value w17048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91572 = c[0]; 
(void)({ const Value t236757 = p2_91572; ({ const Value t236758[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(15010), G.INK14_4563, Value(0.08)}; invoke(t236757, NM(97), SITE(153989), t236758, uint32_t(7)); }); });
{ double a2_91573 = (-0.76);
for (; (a2_91573 < 0.8); (void)(a2_91573 = (a2_91573 + 0.09))) {
(void)({ const Value t236760 = p2_91572; ({ const Value t236761[] = {listed({listed({Value(a2_91573), Value((-0.38))}), listed({Value(a2_91573), Value(0.32)})}), TX(15011), Value(0.02)}; invoke(t236760, NM(156), SITE(153990), t236761, uint32_t(3)); }); });
} }
(void)({ const Value t236762 = p2_91572; ({ const Value t236763[] = {Value((-0.02)), Value((-0.02)), Value(function(w17049, "", 1, {}, 2)), Value(0.06)}; invoke(t236762, NM(404), SITE(153991), t236763, uint32_t(4)); }); });
(void)({ const Value t236764 = p2_91572; ({ const Value t236765[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4155), G.INK14_4563, Value(0.02)}; invoke(t236764, NM(97), SITE(153992), t236765, uint32_t(7)); }); });
return undefined;
}
// on9 148804
Value w17099(const Call& c) { (void)c;     Value t_91723 = c[0]; Value a2_91724 = c[1]; Value b_91725 = c[2]; 
return Value((less(t_91723, a2_91724, 3) && less(t_91723, b_91725, 0)));
}
// at 148897
Value w17125(const Call& c) { (void)c;   const Value w_91783 = c.fn->held_()[0];  Value t_91784 = c[0]; 
return made(SHAPE(2345), {({ const Value t237078 = w_91783; ({ const Value t237079[] = {t_91784}; invoke(t237078, NM(6), SITE(154214), t237079, uint32_t(1)); }); })});
}
// function 148983
Value w17154(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91863 = c[0]; 
const Value t237263 = c2_91863; needObject(t237263); Value P14_91864 = get(t237263, NM(601), SITE(154374)); Value G14_91865 = get(t237263, NM(398), SITE(154375)); Value x_91866 = add(get(P14_91864, NM(99), SITE(154376)), Value(0.7)); Value w_91867 = ({ const Value t237264[] = {TX(2707), get(P14_91864, NM(420), SITE(154377))}; construct(G.Way2_4405, t237264, uint32_t(2)); });
(void)({ const Value t237267 = ({ const Value t237265 = w_91867; ({ const Value t237266[] = {x_91866}; invoke(t237265, NM(886), SITE(154378), t237266, uint32_t(1)); }); }); ({ const Value t237268[] = {Value((-1.0))}; invoke(t237267, NM(613), SITE(154379), t237268, uint32_t(1)); }); });
Value t0_91868 = get(w_91867, NM(93), SITE(154380));
(void)({ const Value t237275 = ({ const Value t237273 = ({ const Value t237271 = ({ const Value t237269 = w_91867; ({ const Value t237270[] = {TX(673), Value(3.4), made(SHAPE(95), {TX(762), TX(319)})}; invoke(t237269, NM(890), SITE(154381), t237270, uint32_t(3)); }); }); ({ const Value t237272[] = {TX(743), Value(1.8)}; invoke(t237271, NM(890), SITE(154382), t237272, uint32_t(2)); }); }); ({ const Value t237274[] = {get(P14_91864, NM(420), SITE(154383))}; invoke(t237273, NM(886), SITE(154384), t237274, uint32_t(1)); }); }); invoke(t237275, NM(82), SITE(154385), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91867, NM(93), SITE(154386)), listed({listed({add(t0_91868, Value(3.5)), TX(2707), TX(15040)})}), Value(array()), Value(function(w17155, "at", 1, {w_91867, x_91866, G14_91865, t0_91868}, 2))});
}
// function 149082
Value w17182(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91951 = c[0]; 
const Value t237525 = c2_91951; needObject(t237525); Value P14_91952 = get(t237525, NM(601), SITE(154574)); Value g_91953 = ({ const Value t237526[] = {get(c2_91951, NM(878), SITE(154575)), Value((num(get(P14_91952, NM(37), SITE(154576))) - 0.5))}; construct(G.Way2_4405, t237526, uint32_t(2)); }); Value h4_91954 = ({ const Value t237527[] = {TX(2707), get(P14_91952, NM(420), SITE(154577))}; construct(G.Way2_4405, t237527, uint32_t(2)); }); Value a2_91955 = get(P14_91952, NM(3691), SITE(154578));
(void)({ const Value t237530 = ({ const Value t237528 = g_91953; ({ const Value t237529[] = {a2_91955, Value(1.35)}; invoke(t237528, NM(886), SITE(154579), t237529, uint32_t(2)); }); }); ({ const Value t237531[] = {Value(1.0)}; invoke(t237530, NM(613), SITE(154580), t237531, uint32_t(1)); }); });
Value t0_91956 = get(g_91953, NM(93), SITE(154581));
(void)({ const Value t237540 = ({ const Value t237538 = ({ const Value t237536 = ({ const Value t237534 = ({ const Value t237532 = g_91953; ({ const Value t237533[] = {TX(45), Value(3.0)}; invoke(t237532, NM(890), SITE(154582), t237533, uint32_t(2)); }); }); ({ const Value t237535[] = {TX(907), Value(0.8)}; invoke(t237534, NM(890), SITE(154583), t237535, uint32_t(2)); }); }); ({ const Value t237537[] = {TX(728), Value(3.0)}; invoke(t237536, NM(890), SITE(154584), t237537, uint32_t(2)); }); }); ({ const Value t237539[] = {Value((num(get(P14_91952, NM(37), SITE(154585))) - 0.5)), Value(1.35)}; invoke(t237538, NM(886), SITE(154586), t237539, uint32_t(2)); }); }); ({ const Value t237541[] = {Value(1.0)}; invoke(t237540, NM(82), SITE(154587), t237541, uint32_t(1)); }); });
(void)({ const Value t237550 = ({ const Value t237548 = ({ const Value t237546 = ({ const Value t237544 = ({ const Value t237542 = h4_91954; ({ const Value t237543[] = {Value((num(t0_91956) - 0.3))}; invoke(t237542, NM(903), SITE(154588), t237543, uint32_t(1)); }); }); ({ const Value t237545[] = {Value((-1.0))}; invoke(t237544, NM(613), SITE(154589), t237545, uint32_t(1)); }); }); ({ const Value t237547[] = {TX(922), Value(3.0)}; invoke(t237546, NM(890), SITE(154590), t237547, uint32_t(2)); }); }); ({ const Value t237549[] = {TX(901), Value(4.2), made(SHAPE(95), {TX(4026), TX(402)})}; invoke(t237548, NM(890), SITE(154591), t237549, uint32_t(3)); }); }); invoke(t237550, NM(82), SITE(154592), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t237551[] = {g_91953, h4_91954}; call(G.long_4652, undefined, t237551, uint32_t(2)); }), listed({listed({add(t0_91956, Value(0.2)), TX(3060), TX(15031)}), listed({add(t0_91956, Value(3.2)), TX(2707), TX(15056)})}), Value(array()), Value(function(w17183, "at", 1, {h4_91954, g_91953}, 2))});
}
// function 149090
Value w17184(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91958 = c[0]; 
const Value t237556 = c2_91958; needObject(t237556); Value P14_91959 = get(t237556, NM(601), SITE(154595)); Value G14_91960 = get(t237556, NM(398), SITE(154596)); double d_91961 = (truthy(get(G14_91960, NM(525), SITE(154597))) ? (-1.0) : 1.0); double x_91962 = (truthy(get(G14_91960, NM(525), SITE(154601))) ? (num(get(G14_91960, NM(1805), SITE(154598))) - 0.55) : ({ double t237557 = (num(get(G14_91960, NM(507), SITE(154599))) - 0.15); Jmin(t237557, num(add(get(G14_91960, NM(1805), SITE(154600)), Value(0.62)))); })); Value w_91963 = ({ const Value t237558[] = {TX(2707), get(P14_91959, NM(420), SITE(154602))}; construct(G.Way2_4405, t237558, uint32_t(2)); });
(void)({ const Value t237561 = ({ const Value t237559 = w_91963; ({ const Value t237560[] = {Value(x_91962)}; invoke(t237559, NM(886), SITE(154603), t237560, uint32_t(1)); }); }); ({ const Value t237562[] = {Value((-d_91961))}; invoke(t237561, NM(613), SITE(154604), t237562, uint32_t(1)); }); });
Value t0_91964 = get(w_91963, NM(93), SITE(154605));
(void)({ const Value t237569 = ({ const Value t237567 = ({ const Value t237565 = ({ const Value t237563 = w_91963; ({ const Value t237564[] = {TX(4075), Value(4.0), made(SHAPE(95), {TX(4244), TX(3782)})}; invoke(t237563, NM(890), SITE(154606), t237564, uint32_t(3)); }); }); ({ const Value t237566[] = {TX(48), Value(1.6)}; invoke(t237565, NM(890), SITE(154607), t237566, uint32_t(2)); }); }); ({ const Value t237568[] = {get(P14_91959, NM(420), SITE(154608))}; invoke(t237567, NM(886), SITE(154609), t237568, uint32_t(1)); }); }); invoke(t237569, NM(82), SITE(154610), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91963, NM(93), SITE(154611)), listed({listed({add(t0_91964, Value(3.0)), TX(2707), TX(15057)})}), Value(array()), Value(function(w17185, "at", 1, {w_91963, Value(x_91962), Value(d_91961), G14_91960, t0_91964}, 2))});
}
// function 149169
Value w17206(const Call& c) { (void)c;     Value q2_92030 = c[0]; 
return listed({q2_92030, TX(3642), Value((-3.0)), Value(0.15)});
}
// echoOf 149286
Value w17235(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_92059 = c[0]; 
return (truthy(element(G.ROOMS3_4666, kind3_92059)) ? kind3_92059 : ({ const Value t237729 = element(G.SAME2_4664, kind3_92059); truthy(t237729) ? t237729 : TX(2669); }));
}
// function 150018
Value w17317(const Call& c) { (void)c;     Value l_92307 = c[0]; 
return element(l_92307, 2.0);
}
// layout 150242
Value w17359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_92392 = c[0]; Value h4_92393 = c[1]; 
if (truthy(({ const Value t239080 = ({ const Value t239079 = get(self, NM(418), SITE(156044)); !truthy(t239079) ? t239079 : Value(equal(get(self, NM(800), SITE(156045)), w_92392)); }); !truthy(t239080) ? t239080 : Value(equal(get(self, NM(3716), SITE(156046)), h4_92393)); }))) {
return undefined;
}
(void)({ const Value t239081 = w_92392; set(self, NM(800), t239081, SITE(156047)); t239081; });
(void)({ const Value t239082 = h4_92393; set(self, NM(3716), t239082, SITE(156048)); t239082; });
(void)({ const Value t239083 = Value(object()); set(self, NM(3708), t239083, SITE(156049)); t239083; });
(void)({ const Value t239084 = global(NM(2), SITE(156050)); ({ const Value t239085[] = {get(self, NM(1305), SITE(156051)), made(SHAPE(515), {w_92392, h4_92393})}; invoke(t239084, NM(400), SITE(156052), t239085, uint32_t(2)); }); });
if (equal(get(get(self, NM(1305), SITE(156053)), NM(74), SITE(156054)), Value(1.0))) {
(void)({ const Value t239086 = global(NM(2), SITE(156055)); ({ const Value t239087[] = {get(self, NM(1305), SITE(156056)), made(SHAPE(70), {Value((num(w_92392) / 2.0)), Value((num(h4_92393) / 2.0))})}; invoke(t239086, NM(400), SITE(156057), t239087, uint32_t(2)); }); });
}
Value i_92394 = get(get(self, NM(524), SITE(156058)), NM(78), SITE(156059)); Value A3_92395 = element(G.ART_1119, i_92394);
if (equal(get(self, NM(392), SITE(156060)), TX(2707))) {
{
(void)({ const Value t239088 = get(self, NM(1546), SITE(156061)); ({ const Value t239089[] = {i_92394, ({ const Value t239090 = get(get(self, NM(524), SITE(156062)), NM(3178), SITE(156063)); truthy(t239090) ? t239090 : Value(object()); }), w_92392, h4_92393}; invoke(t239088, NM(421), SITE(156064), t239089, uint32_t(4)); }); });
(void)({ const Value t239091 = get(self, NM(1546), SITE(156065)); ({ const Value t239092[] = {({ const Value t239094 = self; Value t239093 = get(t239094, NM(319), SITE(156066)); if (!truthy(t239093)) { t239093 = ({ const Value t239097 = ({ const Value t239095 = global(NM(30), SITE(156068)); ({ const Value t239096[] = {TX(303)}; invoke(t239095, NM(591), SITE(156069), t239096, uint32_t(1)); }); }); ({ const Value t239098[] = {TX(304)}; invoke(t239097, NM(592), SITE(156070), t239098, uint32_t(1)); }); }); set(t239094, NM(319), t239093, SITE(156067)); } t239093; }), w_92392, h4_92393}; invoke(t239091, NM(392), SITE(156071), t239092, uint32_t(3)); }); });
Value v_92406 = get(get(self, NM(1546), SITE(156072)), NM(141), SITE(156073));
(void)({ const Value t239099 = made(SHAPE(2428), {get(v_92406, NM(76), SITE(156074)), get(v_92406, NM(33), SITE(156075)), get(v_92406, NM(107), SITE(156076)), w_92392, h4_92393, get(get(self, NM(1546), SITE(156077)), NM(799), SITE(156078)), get(get(self, NM(1546), SITE(156079)), NM(508), SITE(156080)), get(get(self, NM(1546), SITE(156081)), NM(1027), SITE(156082))}); set(self, NM(2067), t239099, SITE(156083)); t239099; });
(void)({ const Value t239101 = ({ Value t239100 = get(self, NM(2067), SITE(156084)); f4678(i_92394, t239100, get(self, NM(1546), SITE(156085))); }); set(self, NM(418), t239101, SITE(156086)); t239101; });
(void)({ Value t239103 = get(self, NM(418), SITE(156088)); ({ const Value t239102 = add(get(A3_92395, NM(507), SITE(156087)), Value(0.4)); set(t239103, NM(3691), t239102, SITE(156089)); t239102; }); });
(void)({ Value t239105 = get(self, NM(2067), SITE(156091)); ({ const double t239104 = (num(get(v_92406, NM(107), SITE(156090))) * 0.1); set(t239105, NM(423), Value(t239104), SITE(156092)); t239104; }); });
return undefined;
}
}
Value R3_92396 = ({ const Value t239107 = ({ Value t239106 = G.PLACE3_4605; element(t239106, get(self, NM(392), SITE(156093))); }); truthy(t239107) ? t239107 : G.shoprudy_exports_4358; }); Value D9_92397 = ({ const Value t239108 = get(R3_92396, NM(3717), SITE(156094)); truthy(t239108) ? t239108 : listed({Value(1.72), Value(2.36), Value(G.TOP8_4692)}); }); double c2_92398 = (num(({ Value t239109 = get(A3_92395, NM(509), SITE(156095)); add(t239109, get(A3_92395, NM(507), SITE(156096))); })) / 2.0); double half5_92399 = Jmax(1.95, (num(lengthOf(A3_92395, SITE(156097))) / 2.0)); Value need3_92400 = ({ Value t239110 = add(Value(((2.0 * half5_92399) + 0.42)), element(D9_92397, 0.0)); add(t239110, element(D9_92397, 1.0)); }); double k_92401 = ({ double t239111 = (num(w_92392) / num(need3_92400)); Jmin(t239111, (num(h4_92393) / num(element(D9_92397, 2.0)))); }); double y_92402 = Jround((num(h4_92393) - ({ double t239112 = (num(get(R3_92396, NM(3718), SITE(156098))) * k_92401); Jmin(t239112, (num(h4_92393) * 0.36)); }))); double wide3_92403 = ((num(w_92392) / k_92401) - num(need3_92400)); double l_92404 = (((c2_92398 - half5_92399) - 0.22) - num(element(D9_92397, 0.0))); double cx_92405 = (((Jmin(0.5, 0.36) * wide3_92403) * k_92401) - (l_92404 * k_92401));
(void)({ const Value t239113 = made(SHAPE(2429), {Value(function(w17360, "X", 1, {Value(cx_92405), Value(k_92401)}, 2)), Value(y_92402), Value(k_92401), w_92392, h4_92393, Value((y_92402 - (0.42 * k_92401))), Value((y_92402 - (0.42 * k_92401))), Value(cx_92405), Value((0.2 * k_92401))}); set(self, NM(2067), t239113, SITE(156099)); t239113; });
(void)({ const Value t239116 = ({ const Value t239114 = R3_92396; ({ const Value t239115[] = {i_92394, Value(wide3_92403), get(self, NM(398), SITE(156100)), get(self, NM(524), SITE(156101))}; invoke(t239114, NM(418), SITE(156102), t239115, uint32_t(4)); }); }); set(self, NM(418), t239116, SITE(156103)); t239116; });
(void)({ const double t239117 = ((-cx_92405) / k_92401); set(get(self, NM(418), SITE(156104)), NM(37), Value(t239117), SITE(156105)); t239117; });
(void)({ Value t239119 = get(self, NM(418), SITE(156106)); ({ const double t239118 = ((num(w_92392) - cx_92405) / k_92401); set(t239119, NM(264), Value(t239118), SITE(156107)); t239118; }); });
(void)({ const Value t239121 = get(self, NM(418), SITE(156110)); Value t239120 = get(t239121, NM(420), SITE(156108)); if (t239120.none()) { t239120 = Value((num(get(get(self, NM(418), SITE(156111)), NM(156), SITE(156112))) - 0.34)); set(t239121, NM(420), t239120, SITE(156109)); } t239120; });
return undefined;
}
// function 150363
Value w17377(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92488 = c[0]; 
(void)({ const Value t239494 = p3_92488; ({ const Value t239495[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t239494, NM(281), SITE(156445), t239495, uint32_t(3)); }); });
(void)({ const Value t239496[] = {p3_92488, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156446)))}; call(G.boxstand_3719, undefined, t239496, uint32_t(2)); });
return undefined;
}
// extras 150504
Value w17399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92573 = c[0]; Value where_92574 = c[1]; 
const Value t239647 = c2_92573; needObject(t239647); Value p_92575 = get(t239647, NM(571), SITE(156633)); Value P14_92576 = get(t239647, NM(601), SITE(156634)); Value V3_92577 = get(t239647, NM(2067), SITE(156635)); Value X_92578 = get(t239647, NM(76), SITE(156636)); Value s2_92579 = get(t239647, NM(81), SITE(156637)); Value t_92580 = get(t239647, NM(93), SITE(156638)); Value B8_92581 = get(V3_92577, NM(799), SITE(156639)); Value k_92582 = get(V3_92577, NM(107), SITE(156640)); Value at11_92583 = Value(function(w17400, "at11", 3, {p_92575, X_92578, B8_92581, k_92582}, 2));
if (truthy(({ Value t239648 = G.PLACE3_4605; element(t239648, get(self, NM(392), SITE(156641))); }))) {
(void)({ Value t239650; t239650 = ({ const Value t239652 = ({ Value t239651 = G.PLACE3_4605; element(t239651, get(self, NM(392), SITE(156642))); }); const Value t239653 = get(t239652, NM(3242), SITE(156643)); if (t239653.none()) goto L239649; ({ const Value t239654[] = {c2_92573, where_92574, at11_92583}; call(t239653, t239652, t239654, uint32_t(3)); }); }); L239649: t239650; });
} else {
if (equal(get(self, NM(392), SITE(156644)), TX(2705))) {
{
if (equal(where_92574, TX(1059))) {
{
if (truthy(get(s2_92579, NM(864), SITE(156645)))) {
(void)({ Value t239655 = add(get(get(get(P14_92576, NM(6), SITE(156646)), NM(1414), SITE(156647)), NM(0), SITE(156648)), Value(0.16)); f17400(t239655, Value(0.0), Value(function(w17401, "", 1, {t_92580}, 2)), p_92575, X_92578, B8_92581, k_92582); });
} else {
(void)({ Value t239656 = add(get(get(get(P14_92576, NM(6), SITE(156649)), NM(1414), SITE(156650)), NM(0), SITE(156651)), Value(0.16)); f17400(t239656, Value(0.0), Value(function(w17403, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
}
}
if (truthy(({ const bool t239657 = equal(where_92574, TX(645)); !t239657 ? Value(t239657) : get(s2_92579, NM(3719), SITE(156652)); }))) {
{
double u_92592 = Jmod((num(t_92580) * 0.05), 1.0); Value a2_92593 = ({ const Value t239658[] = {add(element(get(P14_92576, NM(346), SITE(156653)), 1.0), Value(0.5)), add(get(P14_92576, NM(264), SITE(156654)), Value(0.3)), Value(u_92592)}; call(G.mix28_4688, undefined, t239658, uint32_t(3)); }); double y_92594 = (0.62 + (0.1 * std::sin((u_92592 * 9.0))));
(void)({ const Value t239659 = p_92575; ({ const Value t239660[] = {({ const Value t239661[] = {a2_92593}; call(X_92578, undefined, t239661, uint32_t(1)); }), ({ Value t239662 = get(V3_92577, NM(33), SITE(156655)); add(t239662, Value((y_92594 * num(k_92582)))); }), Value(function(w17405, "", 1, {t_92580}, 2))}; invoke(t239659, NM(6), SITE(156656), t239660, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t239663 = equal(where_92574, TX(645)); !t239663 ? Value(t239663) : get(s2_92579, NM(292), SITE(156657)); }))) {
(void)({ const Value t239664 = p_92575; ({ const Value t239665[] = {({ const Value t239666[] = {add(get(P14_92576, NM(420), SITE(156658)), Value(0.7))}; call(X_92578, undefined, t239666, uint32_t(1)); }), get(V3_92577, NM(33), SITE(156659)), Value(function(w17406, "", 1, {t_92580}, 2))}; invoke(t239664, NM(6), SITE(156660), t239665, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_92574, TX(1059))) {
(void)({ Value t239667 = get(get(get(P14_92576, NM(6), SITE(156661)), NM(3692), SITE(156662)), NM(0), SITE(156663)); Value t239668 = get(get(get(P14_92576, NM(6), SITE(156664)), NM(3692), SITE(156665)), NM(33), SITE(156666)); f17400(t239667, t239668, Value(function(w17408, "", 1, {s2_92579}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
if (truthy(({ const bool t239669 = equal(where_92574, TX(1059)); !t239669 ? Value(t239669) : get(s2_92579, NM(3722), SITE(156667)); }))) {
(void)({ Value t239670 = add(get(P14_92576, NM(2041), SITE(156668)), Value(0.6)); f17400(t239670, Value(1.6), Value(function(w17409, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
Value w_92599 = get(get(P14_92576, NM(6), SITE(156669)), NM(2043), SITE(156670));
if (truthy(({ const bool t239671 = equal(where_92574, TX(1059)); !t239671 ? Value(t239671) : get(s2_92579, NM(3723), SITE(156671)); }))) {
(void)({ Value t239673 = ({ Value t239672 = get(w_92599, NM(0), SITE(156672)); add(t239672, Value((num(get(w_92599, NM(32), SITE(156673))) * 0.62))); }); Value t239674 = add(get(w_92599, NM(33), SITE(156674)), Value(0.3)); f17400(t239673, t239674, Value(function(w17410, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
if (truthy(({ const bool t239675 = equal(where_92574, TX(1059)); !t239675 ? Value(t239675) : get(s2_92579, NM(3724), SITE(156675)); }))) {
(void)({ Value t239677 = ({ Value t239676 = get(w_92599, NM(0), SITE(156676)); add(t239676, Value((num(get(w_92599, NM(32), SITE(156677))) * 0.3))); }); Value t239678 = add(get(w_92599, NM(33), SITE(156678)), Value(0.5)); f17400(t239677, t239678, Value(function(w17411, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
if (truthy(({ const Value t239680 = ({ const bool t239679 = equal(where_92574, TX(645)); !t239679 ? Value(t239679) : get(s2_92579, NM(3726), SITE(156679)); }); !truthy(t239680) ? t239680 : Value(!truthy(get(self, NM(304), SITE(156680)))); }))) {
{
double L2_92605 = (({ Value t239681 = get(P14_92576, NM(264), SITE(156681)); (num(t239681) - num(get(P14_92576, NM(37), SITE(156682)))); }) + 1.0); double a2_92606 = ({ double t239682 = (num(get(P14_92576, NM(37), SITE(156683))) - 0.4); (t239682 + Jmod((num(t_92580) * 0.16), L2_92605)); });
(void)({ const Value t239683 = p_92575; ({ const Value t239684[] = {({ const Value t239685[] = {Value(a2_92606)}; call(X_92578, undefined, t239685, uint32_t(1)); }), get(V3_92577, NM(33), SITE(156684)), Value(function(w17412, "", 1, {t_92580}, 2))}; invoke(t239683, NM(6), SITE(156685), t239684, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// tread2 150823
Value w17464(const Call& c) { (void)c;     Value p_92716 = c[0]; Value q2_92717 = c[1]; Value m3_92718 = c[2]; 
Value r_92719 = get(q2_92717, NM(97), SITE(157086)); double h4_92720 = (1.0 - num(get(m3_92718, NM(630), SITE(157087))));
{ double a2_92721 = 0.2;
for (; (a2_92721 < (M_PI - 0.1)); (void)(a2_92721 = (a2_92721 + 0.11))) {
if ((h4_92720 > 0.08)) {
{
double c2_92722 = std::cos(a2_92721); double s2_92723 = (-std::sin(a2_92721));
(void)({ const Value t240114 = p_92716; ({ const Value t240115[] = {listed({listed({({ Value t240116 = get(q2_92717, NM(0), SITE(157088)); add(t240116, Value((c2_92722 * (num(r_92719) - 0.006)))); }), add(r_92719, Value((s2_92723 * (num(r_92719) - 0.006))))}), listed({({ Value t240117 = get(q2_92717, NM(0), SITE(157089)); add(t240117, Value((c2_92722 * ((num(r_92719) - 0.012) - (0.024 * h4_92720))))); }), add(r_92719, Value((s2_92723 * ((num(r_92719) - 0.012) - (0.024 * h4_92720)))))})}), TX(4855), Value(0.008)}; invoke(t240114, NM(156), SITE(157090), t240115, uint32_t(3)); }); });
}
}
} }
if ((h4_92720 < 0.5)) {
(void)({ const Value t240118 = p_92716; ({ const Value t240119[] = {get(q2_92717, NM(0), SITE(157091)), r_92719, Value((num(r_92719) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(15138), Value(0.009)}; invoke(t240118, NM(146), SITE(157092), t240119, uint32_t(7)); }); });
}
return undefined;
}
// back 150869
Value w17477(const Call& c) { Globals& G = *now_; (void)c;     Value p_92753 = c[0]; Value P14_92754 = c[1]; 
double x_92755 = (num(get(P14_92754, NM(264), SITE(157120))) - 0.95);
(void)({ const Value t240169[] = {p_92753, Value(x_92755), Value(0.02), Value(0.5), Value(0.42), TX(15147)}; call(G.carton_4715, undefined, t240169, uint32_t(6)); });
(void)({ const Value t240170[] = {p_92753, Value((x_92755 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(15148)}; call(G.carton_4715, undefined, t240170, uint32_t(6)); });
(void)({ const Value t240171[] = {p_92753, Value((x_92755 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(15149)}; call(G.carton_4715, undefined, t240171, uint32_t(6)); });
(void)({ const Value t240172 = p_92753; ({ const Value t240173[] = {Value((x_92755 + 0.16)), Value(0.78), Value(function(w17478, "", 1, {}, 2))}; invoke(t240172, NM(404), SITE(157121), t240173, uint32_t(3)); }); });
return undefined;
}
// function 150893
Value w17485(const Call& c) { (void)c;     Value p3_92778 = c[0]; 
(void)({ const Value t240209 = p3_92778; ({ const Value t240210[] = {Value(0.0), Value(0.1), Value(0.13), TX(2477)}; invoke(t240209, NM(80), SITE(157152), t240210, uint32_t(4)); }); });
(void)({ const Value t240211 = p3_92778; ({ const Value t240212[] = {Value(0.0), Value(0.1), Value(0.06), TX(2464)}; invoke(t240211, NM(80), SITE(157153), t240212, uint32_t(4)); }); });
return undefined;
}
// function 150925
Value w17494(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_92799 = c.fn->held_()[0]; const Value m3_92800 = c.fn->held_()[1]; const Value u_92802 = c.fn->held_()[2];  Value p_92803 = c[0]; 
return ({ const Value t240244[] = {p_92803, G14_92799, m3_92800, u_92802}; call(G.floor8_4712, undefined, t240244, uint32_t(4)); });
}
// mug 152945
Value w17743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242909 = self; needObject(t242909); Value x_93804 = get(t242909, NM(0), SITE(159203)); Value L2_93805 = get(t242909, NM(190), SITE(159204)); Value low9_93806 = get(t242909, NM(423), SITE(159205)); Value w_93807 = get(t242909, NM(32), SITE(159206)); Value T4_93808 = get(t242909, NM(798), SITE(159207)); double X_93809 = (truthy(low9_93806) ? (num(w_93807) * 0.955) : (num(w_93807) * 0.125)); Value Y_93810 = ({ Value t242910 = get(L2_93805, NM(798), SITE(159208)); add(t242910, Value((truthy(low9_93806) ? 26.0 : 34.0))); }); double k_93811 = (num(get(L2_93805, NM(107), SITE(159209))) * 0.92); Value p_93812 = ({ const Value t242911[] = {x_93804, Value(k_93811)}; construct(G.Pen5_4812, t242911, uint32_t(2)); }); double H5_93813 = (truthy(low9_93806) ? 1.0 : (-1.0));
(void)({ Value t242912 = add(Y_93810, Value(2.0)); f1825(x_93804, Value((X_93809 + 5.0)), t242912, Value((0.075 * k_93811)), Value((0.03 * k_93811)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t242913 = p_93812; ({ const Value t242914[] = {Value(X_93809), Y_93810, Value(function(w17744, "", 1, {low9_93806, Value(H5_93813)}, 2))}; invoke(t242913, NM(6), SITE(159210), t242914, uint32_t(3)); }); });
{ double n3_93816 = 0.0;
for (; (n3_93816 < 5.0); (n3_93816 = (n3_93816 + 1.0))) {
{
Value u_93817 = f45(T4_93808, 0.16, n3_93816, Value(5.0), undefined);
(void)({ double t242919 = ({ double t242917 = (X_93809 + (4.0 * std::sin(({ double t242916 = (num(u_93817) * 5.0); (t242916 + n3_93816); })))); (t242917 + (3.0 * num(u_93817))); }); double t242920 = ({ double t242918 = (num(Y_93810) - (0.1 * k_93811)); (t242918 - (num(u_93817) * 34.0)); }); double t242921 = (3.0 + (8.0 * num(u_93817))); Value t242922 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t242923 = (0.15 * std::sin((num(u_93817) * M_PI))); f52(x_93804, Value(t242919), Value(t242920), t242921, t242922, Value(t242923), Value(n3_93816)); });
}
} }
return undefined;
}
// bake 153400
Value w17821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243475 = listOf(({ const Value t243473 = self; ({ const Value t243474[] = {Value(G.HIGH9_4846), Value(G.LOW13_4847)}; invoke(t243473, NM(2291), SITE(159581), t243474, uint32_t(2)); }); })); Value b_94058 = element(t243475, 0.0); Value l_94059 = element(t243475, 1.0); Value d_94060 = element(t243475, 2.0); Value k_94061 = get(self, NM(107), SITE(159582)); Value x_94062 = ({ const Value t243476 = b_94058; ({ const Value t243477[] = {TX(304)}; invoke(t243476, NM(592), SITE(159583), t243477, uint32_t(1)); }); }); Value p_94063 = ({ const Value t243478[] = {x_94062, k_94061}; construct(G.Pen6_4837, t243478, uint32_t(2)); });
(void)({ const bool t243479 = true; set(p_94063, NM(801), Value(t243479), SITE(159584)); t243479; });
(void)({ const Value t243480 = self; ({ const Value t243481[] = {x_94062, b_94058, d_94060}; invoke(t243480, NM(310), SITE(159585), t243481, uint32_t(3)); }); });
(void)({ const Value t243482 = p_94063; ({ const Value t243483[] = {Value(0.0), get(self, NM(598), SITE(159586)), Value(function(w17822, "", 1, {x_94062, k_94061, self}, 2))}; invoke(t243482, NM(6), SITE(159587), t243483, uint32_t(3)); }); });
Value y_94064 = ({ const Value t243484 = l_94059; ({ const Value t243485[] = {TX(304)}; invoke(t243484, NM(592), SITE(159588), t243485, uint32_t(1)); }); });
(void)({ const Value t243486 = TX(15533); set(y_94064, NM(49), t243486, SITE(159589)); t243486; });
(void)({ const Value t243487 = y_94064; ({ const Value t243488[] = {Value(0.0), Value(0.0), get(l_94059, NM(51), SITE(159590)), get(l_94059, NM(338), SITE(159591))}; invoke(t243487, NM(235), SITE(159592), t243488, uint32_t(4)); }); });
(void)({ const Value t243489 = TX(283); set(y_94064, NM(273), t243489, SITE(159593)); t243489; });
(void)({ double t243490 = (num(get(l_94059, NM(51), SITE(159594))) * 0.62); double t243491 = (num(get(l_94059, NM(338), SITE(159595))) * 0.3); double t243492 = (num(get(l_94059, NM(51), SITE(159596))) * 0.8); double t243493 = (num(get(l_94059, NM(338), SITE(159597))) * 1.25); f1825(y_94064, Value(t243490), Value(t243491), Value(t243492), Value(t243493), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t243494 = (num(get(l_94059, NM(51), SITE(159598))) * 0.72); double t243495 = (num(get(l_94059, NM(338), SITE(159599))) * 0.3); double t243496 = (num(get(l_94059, NM(51), SITE(159600))) * 0.45); double t243497 = (num(get(l_94059, NM(338), SITE(159601))) * 0.9); f1825(y_94064, Value(t243494), Value(t243495), Value(t243496), Value(t243497), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t243498 = (num(get(l_94059, NM(51), SITE(159602))) * 0.12); double t243499 = (num(get(l_94059, NM(338), SITE(159603))) * 0.75); double t243500 = (num(get(l_94059, NM(51), SITE(159604))) * 0.3); double t243501 = (num(get(l_94059, NM(338), SITE(159605))) * 0.6); f1825(y_94064, Value(t243498), Value(t243499), Value(t243500), Value(t243501), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 153939
Value w17894(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_94375 = c.fn->held_()[0]; const Value lit6_94376 = c.fn->held_()[1];  Value p2_94377 = c[0]; 
if (!truthy(b_94375)) {
(void)({ const Value t244298 = p2_94377; ({ const Value t244299[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t244298, NM(281), SITE(160135), t244299, uint32_t(4)); }); });
}
(void)({ const Value t244300[] = {p2_94377, Value(0.215), made(SHAPE(246), {Value(toStr(get(get(self, NM(755), SITE(160136)), NM(2926), SITE(160137))))})}; call(G.trophy_4738, undefined, t244300, uint32_t(3)); });
if (less(lit6_94376, Value(0.02), 1)) {
(void)({ const Value t244301 = p2_94377; ({ const Value t244302[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_94376)))}; invoke(t244301, NM(280), SITE(160138), t244302, uint32_t(5)); }); });
}
return undefined;
}
// function 154087
Value w17915(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94501 = c[0]; 
(void)({ const Value t244511 = p2_94501; ({ const Value t244512[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t244513 = p2_94501; ({ const Value t244514[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(2404)}), listed({Value(0.4), TX(2428)}), listed({Value(1.0), TX(13003)})}; invoke(t244513, NM(192), SITE(160213), t244514, uint32_t(7)); }); }), G.INK21_4886, Value(0.03)}; invoke(t244511, NM(97), SITE(160214), t244512, uint32_t(7)); }); });
(void)({ const Value t244515 = p2_94501; ({ const Value t244516[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(14980), G.INK21_4886, Value(0.01)}; invoke(t244515, NM(97), SITE(160215), t244516, uint32_t(7)); }); });
(void)({ const Value t244517 = p2_94501; ({ const Value t244518[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(2464)}; invoke(t244517, NM(97), SITE(160216), t244518, uint32_t(5)); }); });
(void)({ const Value t244519 = p2_94501; ({ const Value t244520[] = {Value(0.15), Value(0.42), Value(0.02), TX(15647), Value(0.0)}; invoke(t244519, NM(80), SITE(160217), t244520, uint32_t(5)); }); });
(void)({ const Value t244521 = p2_94501; ({ const Value t244522[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(13102), Value(0.0)}; invoke(t244521, NM(97), SITE(160218), t244522, uint32_t(6)); }); });
return undefined;
}
// live 154492
Value w17980(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94680 = c.fn->held_()[0]; const double a2_94684 = num(c.fn->held_()[1]); const Value b_94685 = c.fn->held_()[2]; const Value la_94681 = c.fn->held_()[3];  Value p_94691 = c[0]; Value t_94692 = c[1]; 
(void)({ const Value t244998[] = {p_94691, get(q2_94680, NM(815), SITE(160414)), Value(a2_94684)}; call(G.auto_4900, undefined, t244998, uint32_t(3)); });
(void)({ const Value t244999[] = {p_94691, get(q2_94680, NM(3004), SITE(160415)), b_94685}; call(G.auto_4900, undefined, t244999, uint32_t(3)); });
double u_94693 = (less(t_94692, Value(3.2), 0) ? (-1.0) : (less(t_94692, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_94692, Value(1.8), 0)) {
(void)({ const Value t245000[] = {p_94691, t_94692, get(q2_94680, NM(1), SITE(160416)), listed({listed({Value(0.0), add(la_94681, Value(2.9))}), listed({Value(1.8), add(la_94681, Value(1.7))})})}; call(G.walk3_4897, undefined, t245000, uint32_t(4)); });
} else {
(void)({ const Value t245001[] = {p_94691, add(la_94681, Value(1.7)), get(q2_94680, NM(1), SITE(160417)), ({ Obj* t245002 = object(4); t245002->put(NM(93), t_94692); t245002->put(NM(85), Value(u_94693)); t245002->put(NM(84), (less(t_94692, Value(4.6), 0) ? TX(743) : TX(452))); copyInto(t245002, (less(t_94692, Value(4.6), 1) ? made(SHAPE(793), {made(SHAPE(842), {listed({({ const Value t245003[] = {Value(0.1), Value(0.52), ({ const Value t245004[] = {t_94692, Value(4.6), Value(5.0)}; call(G.st3_4843, undefined, t245004, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245003, uint32_t(3)); }), ({ const Value t245005[] = {Value((-0.4)), Value((-0.02)), ({ const Value t245006[] = {t_94692, Value(4.6), Value(5.0)}; call(G.st3_4843, undefined, t245006, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245005, uint32_t(3)); })})})}) : Value(0.0))); Value{t245002}; })}; call(G.man2_4896, undefined, t245001, uint32_t(4)); });
}
return undefined;
}
// function 154826
Value w18031(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94832 = c[0]; 
(void)({ const Value t245401 = p2_94832; ({ const Value t245402[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t245401, NM(281), SITE(160578), t245402, uint32_t(3)); }); });
(void)({ const Value t245403[] = {p2_94832, Value(1.0)}; call(G.lying2_3717, undefined, t245403, uint32_t(2)); });
return undefined;
}
// function 154859
Value w18040(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94845 = c[0]; 
(void)({ const Value t245455 = p2_94845; ({ const Value t245456[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t245455, NM(281), SITE(160593), t245456, uint32_t(3)); }); });
(void)({ const Value t245457 = p2_94845; ({ const Value t245458[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(2429)}; invoke(t245457, NM(571), SITE(160594), t245458, uint32_t(2)); }); });
(void)({ const Value t245459 = p2_94845; ({ const Value t245460[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(3754), G.INK21_4886, Value(0.02)}; invoke(t245459, NM(97), SITE(160595), t245460, uint32_t(7)); }); });
(void)({ const Value t245461 = p2_94845; ({ const Value t245462[] = {Value(0.12), Value(0.1), Value(0.05), TX(3561)}; invoke(t245461, NM(80), SITE(160596), t245462, uint32_t(4)); }); });
(void)({ const Value t245463 = p2_94845; ({ const Value t245464[] = {Value(0.26), Value(0.08), Value(0.03), TX(2404)}; invoke(t245463, NM(80), SITE(160597), t245464, uint32_t(4)); }); });
(void)({ const Value t245465 = p2_94845; ({ const Value t245466[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(2428), Value(0.025)}; invoke(t245465, NM(156), SITE(160598), t245466, uint32_t(3)); }); });
(void)({ const Value t245467 = p2_94845; ({ const Value t245468[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3561)}; invoke(t245467, NM(97), SITE(160599), t245468, uint32_t(5)); }); });
return undefined;
}
// facts 155807
Value w18209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95219 = c[0]; 
return glue({TX(15967), ({ const Value t246819 = ({ const Value t246817 = l_95219; ({ const Value t246818[] = {Value(function(w18210, "", 1, {}, 2))}; invoke(t246817, NM(41), SITE(161709), t246818, uint32_t(1)); }); }); ({ const Value t246820[] = {TX(26)}; invoke(t246819, NM(42), SITE(161710), t246820, uint32_t(1)); }); }), TX(4392)});
}
// function 155899
Value w18259(const Call& c) { Globals& G = *now_; (void)c;   const Value keys3_95322 = c.fn->held_()[0];  Value x_95327 = c[0]; 
return glue({TX(16049), ({ const Value t247181[] = {element(keys3_95322, x_95327)}; call(G.h3_4931, undefined, t247181, uint32_t(1)); }), TX(16050)});
}
// function 156974
Value w18416(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248088[] = {Value((-1.0))}; call(G.next2_5059, undefined, t248088, uint32_t(1)); });
}
// raceLine 157224
Value w18450(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_4966, NM(2158), SITE(163098)), NM(385), SITE(163099))) ? TX(16234) : glue({get(({ Value t248247 = G.DIST2_110; element(t248247, get(G.S36_4966, NM(1300), SITE(163096))); }), NM(18), SITE(163097)), TX(16235)}));
}
// padPage 157288
Value w18497(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95631 = ({ const Value t248518 = G.store4_3934; ({ const Value t248519[] = {TX(82), Value(object())}; invoke(t248518, NM(147), SITE(163401), t248519, uint32_t(2)); }); }); bool sticks_95632 = ({ Value t248520 = get(get(G.pad_5152, NM(41), SITE(163402)), NM(1751), SITE(163403)); equal(t248520, get(G.STICKS_4111, NM(1751), SITE(163404))); }); Value w_95633 = ({ const Value t248522 = G.chosen_5104; !truthy(t248522) ? t248522 : ({ const Value t248521[] = {G.chosen_5104}; call(G.doing_5106, undefined, t248521, uint32_t(1)); }); });
return glue({TX(16490), (truthy(get(G.pad_5152, NM(171), SITE(163406))) ? (truthy(get(G.pad_5152, NM(2383), SITE(163405))) ? TX(16491) : TX(16492)) : TX(16493)), TX(16494), ({ const Value t248523[] = {TX(35)}; call(G.padRow_5108, undefined, t248523, uint32_t(1)); }), TX(16495), G.PADPIC_5109, ({ const Value t248526 = ({ const Value t248524 = get(G.PLACES5_4109, NM(37), SITE(163407)); ({ const Value t248525[] = {Value(function(w18498, "", 2, {}, 2))}; invoke(t248524, NM(41), SITE(163408), t248525, uint32_t(1)); }); }); ({ const Value t248527[] = {TX(26)}; invoke(t248526, NM(42), SITE(163409), t248527, uint32_t(1)); }); }), ({ const Value t248530 = ({ const Value t248528 = get(G.PLACES5_4109, NM(264), SITE(163410)); ({ const Value t248529[] = {Value(function(w18499, "", 2, {}, 2))}; invoke(t248528, NM(41), SITE(163411), t248529, uint32_t(1)); }); }); ({ const Value t248531[] = {TX(26)}; invoke(t248530, NM(42), SITE(163412), t248531, uint32_t(1)); }); }), TX(16496), ({ const Value t248532[] = {TX(32)}; call(G.padRow_5108, undefined, t248532, uint32_t(1)); }), TX(16497), (truthy(G.chosen_5104) ? glue({TX(16498), ({ const Value t248533 = G.pad_5152; ({ const Value t248534[] = {G.chosen_5104}; invoke(t248533, NM(18), SITE(163413), t248534, uint32_t(1)); }); }), TX(2585), ({ const Value t248537 = ({ const Value t248535 = w_95633; ({ const Value t248536[] = {TX(2677)}; invoke(t248535, NM(42), SITE(163414), t248536, uint32_t(1)); }); }); truthy(t248537) ? t248537 : TX(3336); }), TX(16499), ({ const Value t248540 = ({ const Value t248538 = G.ACTIONS_4107; ({ const Value t248539[] = {Value(function(w18500, "", 1, {}, 2))}; invoke(t248538, NM(41), SITE(163415), t248539, uint32_t(1)); }); }); ({ const Value t248541[] = {TX(26)}; invoke(t248540, NM(42), SITE(163416), t248541, uint32_t(1)); }); }), TX(16500), (truthy(lengthOf(w_95633, SITE(163417))) ? TX(26) : TX(2241)), TX(16501)}) : TX(26)), TX(16323), (truthy(get(G.pad_5152, NM(171), SITE(163418))) ? call(G.rumbleAsk_5112, undefined, nullptr, uint32_t(0)) : TX(26)), ({ const Value t248542[] = {TX(16502), TX(16503), listed({listed({TX(1426), TX(16504)}), listed({TX(16505), TX(16506)}), listed({TX(16507), TX(16508)})}), (equal(get(G.pad_5152, NM(361), SITE(163420)), TX(16509)) ? TX(1426) : get(G.pad_5152, NM(361), SITE(163419)))}; call(G.ask_5098, undefined, t248542, uint32_t(4)); }), ({ const Value t248543[] = {TX(16510), TX(16511), listed({TX(16512), TX(13782)}), Value((sticks_95632 ? 1.0 : 0.0))}; call(G.ask_5098, undefined, t248543, uint32_t(4)); }), ({ const Value t248544[] = {TX(16513), TX(16514), listed({TX(16515), TX(16516), TX(16517)}), get(G.pad_5152, NM(456), SITE(163421)), TX(16518)}; call(G.ask_5098, undefined, t248544, uint32_t(5)); }), TX(16519), ({ const Value t248547 = ({ const Value t248545 = G.ACTIONS_4107; ({ const Value t248546[] = {Value(function(w18501, "", 1, {}, 2))}; invoke(t248545, NM(41), SITE(163422), t248546, uint32_t(1)); }); }); ({ const Value t248548[] = {TX(26)}; invoke(t248547, NM(42), SITE(163423), t248548, uint32_t(1)); }); }), TX(4392), (truthy(lengthOf(({ const Value t248549 = global(NM(2), SITE(163424)); ({ const Value t248550[] = {c2_95631}; invoke(t248549, NM(415), SITE(163425), t248550, uint32_t(1)); }); }), SITE(163426))) ? TX(16520) : TX(26)), TX(16521), ({ const Value t248551 = G.pad_5152; ({ const Value t248552[] = {add(TX(555), ({ const Value t248553 = G.pad_5152; invoke(t248553, NM(1836), SITE(163427), nullptr, uint32_t(0)); }))}; invoke(t248551, NM(18), SITE(163428), t248552, uint32_t(1)); }); }), TX(16522), ({ const Value t248554 = G.pad_5152; ({ const Value t248555[] = {add(TX(555), ({ const Value t248556 = G.pad_5152; invoke(t248556, NM(1192), SITE(163429), nullptr, uint32_t(0)); }))}; invoke(t248554, NM(18), SITE(163430), t248555, uint32_t(1)); }); }), TX(16523), ({ const Value t248557 = G.pad_5152; ({ const Value t248558[] = {TX(16524)}; invoke(t248557, NM(18), SITE(163431), t248558, uint32_t(1)); }); }), TX(3231), ({ const Value t248559 = G.pad_5152; ({ const Value t248560[] = {TX(16525)}; invoke(t248559, NM(18), SITE(163432), t248560, uint32_t(1)); }); }), TX(16526), (truthy(get(({ const Value t248566[] = {TX(16554)}; call(global(NM(3741), SITE(163436)), undefined, t248566, uint32_t(1)); }), NM(2223), SITE(163437))) ? glue({TX(16527), ({ const Value t248564 = ({ const Value t248562 = ({ Arr* t248561 = array(21); t248561->push(listed({TX(16528), TX(4550)})); t248561->push(listed({TX(16529), TX(16530)})); t248561->push(listed({TX(16531), TX(16532)})); t248561->push(listed({TX(16533), TX(16534)})); t248561->push(listed({TX(913), TX(4458)})); t248561->push(listed({TX(2390), TX(16207)})); t248561->push(listed({TX(1748), TX(14341)})); t248561->push(listed({TX(1751), TX(16535)})); t248561->push(listed({TX(7943), TX(16536)})); t248561->push(listed({TX(16537), TX(16538)})); t248561->push(listed({TX(1750), TX(4537)})); t248561->push(listed({TX(1501), TX(16539)})); t248561->push(listed({TX(1424), TX(4543)})); t248561->push(listed({TX(38), TX(16540)})); t248561->push(listed({TX(2295), TX(16541)})); t248561->push(listed({TX(16542), TX(16543)})); t248561->push(listed({TX(16544), TX(16545)})); t248561->push(listed({TX(6188), TX(16546)})); t248561->push(listed({TX(16547), TX(16548)})); spread(t248561, (truthy(get(G.tour_5129, NM(2236), SITE(163433))) ? listed({listed({TX(16549), TX(16550)})}) : listed({listed({TX(16551), TX(16552)})}))); t248561->push(listed({TX(7004), TX(16553)})); Value{t248561}; }); ({ const Value t248563[] = {Value(function(w18502, "", 1, {}, 2))}; invoke(t248562, NM(41), SITE(163434), t248563, uint32_t(1)); }); }); ({ const Value t248565[] = {TX(26)}; invoke(t248564, NM(42), SITE(163435), t248565, uint32_t(1)); }); }), TX(16110)}) : TX(26))});
}
// function 157349
Value w18531(const Call& c) { Globals& G = *now_; (void)c;     Value k_95663 = c[0]; 
return ({ const Value t248680 = ({ const Value t248677 = G.TOUCH_5118; ({ const Value t248678[] = {k_95663}; invoke(t248677, NM(241), SITE(163524), t248678, uint32_t(1)); }); }); truthy(t248680) ? t248680 : Value(({ Value t248679 = element(get(G.S36_4966, NM(2222), SITE(163525)), k_95663); equal(t248679, element(G.CONTROLS_4964, k_95663)); })); });
}
// hear 157792
Value w18586(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95715 = c[0]; Value broke_95716 = c[1]; 
return ({ const Value t248987 = G.runs3_5135; ({ const Value t248988[] = {car3_95715, broke_95716}; invoke(t248987, NM(1859), SITE(163803), t248988, uint32_t(2)); }); });
}
// page 158006
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value d_95752 = c[0]; 
if (!truthy(get(G.S36_4966, NM(2198), SITE(163955)))) {
return undefined;
}
if (truthy(({ const Value t249208 = G.sheet8_5089; !truthy(t249208) ? t249208 : Value(!equal(G.sheet8_5089, TX(4433))); }))) {
{
Value k_95753 = ({ const Value t249209 = call(G.pages_5125, undefined, nullptr, uint32_t(0)); ({ const Value t249210[] = {Value(function(w18661, "", 1, {}, 2))}; invoke(t249209, NM(41), SITE(163956), t249210, uint32_t(1)); }); });
(void)f5406(element(k_95753, ({ Value t249214 = ({ Value t249213 = add(({ const Value t249211 = k_95753; ({ const Value t249212[] = {G.sheet8_5089}; invoke(t249211, NM(328), SITE(163957), t249212, uint32_t(1)); }); }), d_95752); add(t249213, lengthOf(k_95753, SITE(163958))); }); Jmod(num(t249214), num(lengthOf(k_95753, SITE(163959)))); })), Value(true));
(void)({ const Value t249215[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249215, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet8_5089)) {
{
Value v_95755 = ({ const Value t249219 = ({ Arr* t249216 = array(1); spread(t249216, ({ const Value t249217 = global(NM(30), SITE(163960)); ({ const Value t249218[] = {TX(16637)}; invoke(t249217, NM(2234), SITE(163961), t249218, uint32_t(1)); }); })); Value{t249216}; }); ({ const Value t249220[] = {Value(function(w18662, "", 1, {}, 2))}; invoke(t249219, NM(41), SITE(163962), t249220, uint32_t(1)); }); });
(void)f5414(element(v_95755, ({ Value t249224 = ({ Value t249223 = add(({ const Value t249221 = v_95755; ({ const Value t249222[] = {(truthy(get(G.S36_4966, NM(2158), SITE(163964))) ? TX(4414) : get(G.S36_4966, NM(288), SITE(163963)))}; invoke(t249221, NM(328), SITE(163965), t249222, uint32_t(1)); }); }), d_95752); add(t249223, lengthOf(v_95755, SITE(163966))); }); Jmod(num(t249224), num(lengthOf(v_95755, SITE(163967)))); })));
(void)({ const Value t249225[] = {null}; call(G.point_5143, undefined, t249225, uint32_t(1)); });
}
}
}
return undefined;
}
// spoken 158040
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95760 = c[0]; 
for (Walk t249229(G.KEYS3_5155); t249229.next();) { const Value t249230 = listOf(t249229.now()); Value q2_95761 = element(t249230, 0.0); Value a2_95762 = element(t249230, 1.0); Value w_95763 = element(t249230, 2.0); Value t249231 = element(t249230, 3.0); if (t249231.undef()) t249231 = TX(26); Value z_95764 = t249231;
if (truthy(({ const Value t249232 = q2_95761; ({ const Value t249233[] = {s2_95760}; invoke(t249232, NM(186), SITE(163977), t249233, uint32_t(1)); }); }))) {
{
Value n3_95765 = ({ const Value t249234 = G.pad_5152; ({ const Value t249235[] = {element(({ const Value t249236[] = {element(get(G.pad_5152, NM(41), SITE(163978)), a2_95762)}; call(G.codes_4108, undefined, t249236, uint32_t(1)); }), 0.0)}; invoke(t249234, NM(18), SITE(163979), t249235, uint32_t(1)); }); });
return (truthy(n3_95765) ? ({ const Value t249237 = s2_95760; ({ const Value t249238[] = {q2_95761, add(add(w_95763, n3_95765), z_95764)}; invoke(t249237, NM(1497), SITE(163980), t249238, uint32_t(2)); }); }) : s2_95760);
}
}
}
return s2_95760;
}
// ask2 158588
Value f18679(Box* t0_95791, Box* every_95793, Box* id_95792, Box* ask2_95794) { Globals& G = *now_; 
Value n3_95795 = ({ const Value t249330 = global(NM(997), SITE(164104)); invoke(t249330, NM(907), SITE(164105), nullptr, uint32_t(0)); }); double dt_95796 = Jmin(0.1, ((num(n3_95795) - num(t0_95791->v)) / 1000.0));
(void)(t0_95791->v = n3_95795);
if (truthy(({ const Value t249331 = get(G.S36_4966, NM(898), SITE(164106)); !truthy(t249331) ? t249331 : Value(!truthy(get(global(NM(30), SITE(164107)), NM(919), SITE(164108)))); }))) {
{
(void)({ const Value t249332 = G.pad_5152; ({ const Value t249333[] = {Value(dt_95796)}; invoke(t249332, NM(3800), SITE(164109), t249333, uint32_t(1)); }); });
if (truthy(get(G.pad_5152, NM(171), SITE(164110)))) {
{
(void)({ Value t249337 = G.rum_5151; ({ const Value t249336 = ({ const Value t249335 = ({ Value t249334 = G.POWER2_4116; element(t249334, get(get(G.S36_4966, NM(2222), SITE(164111)), NM(3059), SITE(164112))); }); !t249335.none() ? t249335 : Value(1.0); }); set(t249337, NM(1366), t249336, SITE(164113)); t249336; }); });
bool road6_95798 = equal(get(G.S36_4966, NM(988), SITE(164114)), TX(2607));
(void)({ const Value t249338 = G.rum_5151; ({ const Value t249339[] = {get(G.host3_4947, NM(907), SITE(164115)), Value(dt_95796), made(SHAPE(2571), {({ const Value t249342 = get(G.S36_4966, NM(2198), SITE(164116)); !truthy(t249342) ? t249342 : ({ const Value t249340 = listed({TX(2607), TX(15), TX(2058)}); ({ const Value t249341[] = {get(G.S36_4966, NM(288), SITE(164117))}; invoke(t249340, NM(241), SITE(164118), t249341, uint32_t(1)); }); }); }), (road6_95798 ? get(G.tour_5129, NM(1863), SITE(164119)) : null)})}; invoke(t249338, NM(370), SITE(164120), t249339, uint32_t(3)); }); });
if (truthy(({ const bool t249343 = road6_95798; !t249343 ? Value(t249343) : get(G.tour_5129, NM(1863), SITE(164121)); }))) {
(void)({ const bool t249344 = false; set(get(G.tour_5129, NM(1863), SITE(164122)), NM(257), Value(t249344), SITE(164123)); t249344; });
}
}
}
}
}
double e_95797 = (truthy(({ const Value t249345 = get(G.pad_5152, NM(171), SITE(164124)); !truthy(t249345) ? t249345 : Value(!truthy(get(global(NM(30), SITE(164125)), NM(919), SITE(164126)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_95797), every_95793->v)) {
{
(void)({ const Value t249346[] = {id_95792->v}; call(global(NM(2196), SITE(164127)), undefined, t249346, uint32_t(1)); });
(void)(id_95792->v = ({ const Value t249347[] = {ask2_95794->v, (every_95793->v = Value(e_95797))}; call(global(NM(2199), SITE(164128)), undefined, t249347, uint32_t(2)); }));
}
}
return undefined;
}
Value w18679(const Call& c) { (void)c; Box* t0_95791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_95793 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_95792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_95794 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18679(t0_95791, every_95793, id_95792, ask2_95794)); }
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w14, "roadshape.js:74 function"},
{(const void*)f37, "townfolk.js:61 strider"},
{(const void*)f46, "flow.js:11 lone"},
{(const void*)f60, "shadows.js:21 light"},
{(const void*)f171, "germanyview.js:120 y"},
{(const void*)w258, "road.js:66 trend"},
{(const void*)f386, "road.js:209 ahead2"}, {(const void*)w386, "road.js:209 ahead2"},
{(const void*)f464, "lampmap.js:16 at11"},
{(const void*)f686, "roadyard.js:43 set7"},
{(const void*)w718, "stationroom.js:97 function"},
{(const void*)w873, "stationlocal.js:80 function"},
{(const void*)w930, "stationlocal.js:120 function"},
{(const void*)g1101, "stationwild.js:47 function"}, {(const void*)w1101, "stationwild.js:47 function"},
{(const void*)w1120, "stationwild.js:55 function"},
{(const void*)w1204, "stationrest.js:58 function"},
{(const void*)w1206, "stationrest.js:58 function"},
{(const void*)w1289, "stationmoonrest.js:41 function"},
{(const void*)f1408, "stationway.js:58 wall4"},
{(const void*)w1431, "africabeasts.js:102 function"},
{(const void*)w1436, "africabeasts.js:106 function"},
{(const void*)f1515, "carart.js:1232 opened"},
{(const void*)f1560, "carart.js:1338 pen7"},
{(const void*)f1569, "carart.js:1345 hatOf"},
{(const void*)f1597, "carart.js:1411 grad"},
{(const void*)f1740, "roadpaint.js:82 run9"},
{(const void*)f1842, "light.js:113 q3"},
{(const void*)f1863, "lightview.js:28 cone"},
{(const void*)w1882, "roadview.js:221 function"},
{(const void*)f1926, "roadview.js:358 r"},
{(const void*)f1933, "roadview.js:372 grow3"}, {(const void*)w1933, "roadview.js:372 grow3"},
{(const void*)f1974, "roadview.js:440 h5"},
{(const void*)f1984, "roadview.js:465 little_"},
{(const void*)f2002, "roadview.js:496 dust2"}, {(const void*)w2002, "roadview.js:496 dust2"},
{(const void*)f2032, "roadview.js:574 w2"},
{(const void*)f2087, "roadview.js:677 skip"},
{(const void*)f2097, "roadview.js:150 toSun"},
{(const void*)w2176, "roadview.js:524 function"},
{(const void*)f2195, "roadview.js:697 flood2"},
{(const void*)f2294, "nevadaview.js:306 h4"},
{(const void*)f2399, "nevadacanyon.js:34 wall4"},
{(const void*)f2459, "africalittles.js:6 graze"},
{(const void*)f2476, "africaview.js:86 shop"},
{(const void*)w2490, "africaview.js:100 hut5"},
{(const void*)w2554, "asiaview.js:83 function"},
{(const void*)f2560, "asiaview.js:95 tower3"},
{(const void*)f2681, "asiaplaces.js:137 citystreet"},
{(const void*)w2792, "floridaview.js:343 function"},
{(const void*)f2807, "floridaplaces.js:70 state4"},
{(const void*)f2902, "mooncity.js:39 columns"},
{(const void*)w3037, "mooncity.js:193 function"},
{(const void*)f3055, "mooncity.js:214 want"},
{(const void*)f3060, "mooncity.js:228 streetGlass"},
{(const void*)w3087, "moonsky.js:16 function"},
{(const void*)w3090, "moonsky.js:16 function"},
{(const void*)f3137, "moonlockview.js:95 at11"},
{(const void*)f3298, "japantokyo.js:112 vend"},
{(const void*)w3318, "japantokyo.js:138 function"},
{(const void*)f3339, "japantokyo.js:173 hh"},
{(const void*)f3341, "japantokyo.js:173 top2"},
{(const void*)f3362, "japantokyo.js:203 poles"},
{(const void*)w3464, "japanplaces.js:90 function"},
{(const void*)f3480, "japancars.js:21 dress4"}, {(const void*)w3480, "japancars.js:21 dress4"},
{(const void*)f3588, "form3.js:75 order"},
{(const void*)f3658, "form3.js:117 yy"},
{(const void*)f3666, "form3.js:151 box10"},
{(const void*)w3803, "meet.js:75 function"},
{(const void*)w3974, "solid.js:82 function"},
{(const void*)w4029, "traffic.js:27 function"},
{(const void*)w4042, "traffic.js:51 function"},
{(const void*)f4357, "builder.js:99 safety"},
{(const void*)w4445, "career.js:401 function"},
{(const void*)w4492, "career.js:664 function"},
{(const void*)w4585, "career.js:848 function"},
{(const void*)w4615, "shopyard.js:29 function"},
{(const void*)w4655, "shoprudy.js:40 function"},
{(const void*)f4735, "shopollie.js:16 put5"},
{(const void*)w4773, "shopollie.js:89 function"},
{(const void*)w4787, "shopollie.js:129 function"},
{(const void*)f4806, "shopollie.js:159 swap"}, {(const void*)w4806, "shopollie.js:159 swap"},
{(const void*)w4827, "shopdrive.js:36 function"},
{(const void*)w4833, "shopdrive.js:39 function"},
{(const void*)f4871, "shophome.js:53 sh2"}, {(const void*)w4871, "shophome.js:53 sh2"},
{(const void*)w4908, "shophome.js:68 function"},
{(const void*)w4923, "shophome.js:114 function"},
{(const void*)w4945, "shopshed.js:123 function"},
{(const void*)w4986, "shopshed.js:173 function"},
{(const void*)w5202, "shopacts.js:103 at"},
{(const void*)w5239, "shoplines.js:39 function"},
{(const void*)w5320, "shopbig.js:34 function"},
{(const void*)w5347, "shopfilm.js:52 function"},
{(const void*)w5481, "report.js:37 function"},
{(const void*)w5614, "draw.js:107 constructor"},
{(const void*)w5635, "draw.js:159 function"},
{(const void*)w5729, "dials2.js:87 back"},
{(const void*)w5745, "dials2.js:138 function"},
{(const void*)w5888, "dials.js:41 seg"},
{(const void*)w6118, "dials.js:481 lights"},
{(const void*)w6170, "form.js:38 moveTo"},
{(const void*)w6227, "germanyview.js:6 function"},
{(const void*)f6266, "germanyview.js:93 at11"},
{(const void*)w6293, "germanchurches.js:32 draw"},
{(const void*)w6360, "germanydom.js:105 species"},
{(const void*)f6553, "germanysights.js:161 merlons"},
{(const void*)w6758, "road.js:7 function"},
{(const void*)w6767, "edgelight.js:7 from"},
{(const void*)w6891, "roadclose.js:10 fresh"},
{(const void*)w6974, "roadhand.js:41 near"},
{(const void*)w6979, "roadhand.js:59 tell"},
{(const void*)w7020, "traffic.js:53 patience"},
{(const void*)w7033, "traffic.js:151 function"},
{(const void*)w7034, "traffic.js:160 down"},
{(const void*)w7092, "figure.js:56 partner"},
{(const void*)w7105, "figure.js:69 cry"},
{(const void*)w7113, "figure.js:77 shove"},
{(const void*)w7281, "roadyard.js:14 verge"},
{(const void*)w7359, "roadstop.js:97 function"},
{(const void*)w7407, "roadstop.js:183 function"},
{(const void*)g7482, "stationplays.js:71 function"}, {(const void*)w7482, "stationplays.js:71 function"},
{(const void*)g7571, "stationplays.js:126 function"}, {(const void*)w7571, "stationplays.js:126 function"},
{(const void*)w7634, "stationlife.js:105 back"},
{(const void*)w7646, "stationlife.js:111 function"},
{(const void*)w7720, "stationlife.js:206 function"},
{(const void*)w7732, "stationlife.js:215 alone"},
{(const void*)w7962, "carart.js:1319 panes2"},
{(const void*)f8112, "cloudpaint.js:10 q2"},
{(const void*)w8339, "weatherview.js:56 dress"},
{(const void*)w8514, "alpssights.js:19 kit2"},
{(const void*)w8521, "alpssights.js:31 borgo"},
{(const void*)f8553, "alpssights.js:80 lift6"},
{(const void*)w8555, "alpssights.js:82 function"},
{(const void*)w8711, "alpslittles.js:19 gelato"},
{(const void*)w8724, "alpslittles.js:40 function"},
{(const void*)w8741, "alpslittles.js:68 postbus"},
{(const void*)w8751, "alpslittles.js:85 skirack"},
{(const void*)w8828, "nevadaview.js:57 function"},
{(const void*)w8857, "nevadaview.js:210 function"},
{(const void*)w8896, "nevadaview.js:266 coyote"},
{(const void*)f8944, "nevadaview.js:341 mat5"},
{(const void*)w9046, "nevadaregions.js:65 species"},
{(const void*)w9201, "nevadasights.js:155 haybarn"},
{(const void*)w9212, "nevadasights.js:163 dairy"},
{(const void*)w9226, "nevadalittles.js:14 tint"},
{(const void*)w9277, "nevadalittles.js:83 conjurer"},
{(const void*)w9290, "nevadalittles.js:99 golfcart"},
{(const void*)w9335, "nevadalittles.js:148 oldadit"},
{(const void*)w9398, "nevadacity.js:58 function"},
{(const void*)w9436, "nevada.js:4 dryDay"},
{(const void*)w9662, "africaview.js:32 lodge"},
{(const void*)w9790, "africamarket.js:27 function"},
{(const void*)w9817, "africamarket.js:47 bikes"},
{(const void*)w9825, "africamarket.js:78 function"},
{(const void*)w10020, "asiaplaces.js:83 bougain"},
{(const void*)f10083, "asiaplaces.js:214 g"},
{(const void*)w10090, "asiaplaces.js:223 lanternshop"},
{(const void*)w10108, "asiaplaces.js:248 tukrank"},
{(const void*)w10138, "africaplaces.js:90 function"},
{(const void*)w10144, "africaplaces.js:122 fishercots"},
{(const void*)w10148, "africaplaces.js:128 surfers"},
{(const void*)w10160, "africaplaces.js:138 function"},
{(const void*)w10293, "africa.js:139 snowline"},
{(const void*)w10422, "asia.js:144 function"},
{(const void*)w10506, "floridaview.js:180 airboats"},
{(const void*)w10510, "floridaview.js:184 gatorpark"},
{(const void*)w10568, "floridaview.js:251 iguana"},
{(const void*)w10570, "floridaview.js:254 flats"},
{(const void*)w10588, "floridaview.js:272 panther"},
{(const void*)w10675, "floridaplaces.js:165 function"},
{(const void*)w10725, "floridaplaces.js:211 function"},
{(const void*)w10802, "floridaplaces.js:300 S9"},
{(const void*)w10813, "floridacity.js:23 function"},
{(const void*)w10850, "florida.js:33 function"},
{(const void*)w10915, "moonlock.js:28 function"},
{(const void*)f11009, "moontown.js:25 r"},
{(const void*)w11156, "mooncity.js:241 roof"},
{(const void*)w11163, "mooncity.js:244 function"},
{(const void*)w11391, "japankit.js:16 koi"},
{(const void*)w11403, "japankit.js:39 down2"},
{(const void*)w11595, "japanplaces.js:70 noticeboard"},
{(const void*)f11614, "japanplaces.js:84 g"},
{(const void*)w11709, "japanlittles.js:101 yatai"},
{(const void*)w11743, "japanlittles.js:135 foxshrine"},
{(const void*)w11803, "japan.js:18 function"},
{(const void*)w11840, "track.js:20 get"},
{(const void*)w11842, "track.js:24 near"},
{(const void*)f11916, "rails.js:42 rise"},
{(const void*)w11972, "close.js:16 flower"},
{(const void*)w11983, "close.js:22 make"},
{(const void*)w12063, "moon.js:69 function"},
{(const void*)w12084, "moon.js:89 o"},
{(const void*)w12159, "moon.js:143 function"},
{(const void*)f12216, "moon.js:161 left"},
{(const void*)w12218, "moon.js:163 free"},
{(const void*)w12219, "moon.js:167 stale"},
{(const void*)w12232, "moon.js:188 crowd"},
{(const void*)f12264, "moon.js:226 w"},
{(const void*)w12282, "form3.js:40 curled"},
{(const void*)w12305, "houses.js:3 sheet3"},
{(const void*)w12353, "loose.js:40 constructor"},
{(const void*)w12618, "pen.js:21 b"},
{(const void*)w12619, "pen.js:22 line"},
{(const void*)w12807, "traffic.js:294 back"},
{(const void*)w12816, "traffic.js:313 nose"},
{(const void*)w12826, "traffic.js:342 tape"},
{(const void*)w12844, "traffic.js:367 back"},
{(const void*)w12862, "traffic.js:411 nose"},
{(const void*)w12967, "traffic.js:597 nose"},
{(const void*)w13003, "traffic.js:648 lid"},
{(const void*)w13113, "v12.js:68 bonnet"},
{(const void*)w13186, "young.js:367 dash"},
{(const void*)w13437, "cars3.js:441 dash"},
{(const void*)w13549, "hoods.js:68 draw"},
{(const void*)w13619, "mirror.js:13 function"},
{(const void*)w13654, "herd.js:13 add9"},
{(const void*)w13716, "folk.js:14 pools"},
{(const void*)w13878, "clocks.js:35 heat"},
{(const void*)w13884, "clocks.js:45 TEMPS"},
{(const void*)w13897, "clocks.js:100 on"},
{(const void*)w14361, "shopwrecks.js:66 function"},
{(const void*)w14439, "scene.js:145 clap"},
{(const void*)w14535, "scene.js:519 function"},
{(const void*)w14665, "strip.js:19 waits"},
{(const void*)w14683, "strip.js:72 frame"},
{(const void*)w14719, "profile.js:12 save"},
{(const void*)w14726, "profile.js:17 copy"},
{(const void*)w14793, "crowd.js:28 expect"},
{(const void*)w14846, "crowd.js:228 may"},
{(const void*)w14907, "surroundlife.js:14 function"},
{(const void*)w14964, "surroundlife.js:73 function"},
{(const void*)w15052, "surroundlife.js:166 function"},
{(const void*)w15077, "surroundlife.js:193 function"},
{(const void*)w15172, "surround.js:81 function"},
{(const void*)w15181, "surround.js:91 function"},
{(const void*)w15241, "surround.js:154 function"},
{(const void*)w15247, "surround.js:160 function"},
{(const void*)w15248, "surround.js:161 function"},
{(const void*)w15311, "surround.js:231 function"},
{(const void*)w15325, "surround.js:252 function"},
{(const void*)w15502, "announcer.js:36 function"},
{(const void*)w15503, "announcer.js:36 function"},
{(const void*)w15519, "announcer.js:55 function"},
{(const void*)f15581, "stage.js:81 box10"}, {(const void*)w15581, "stage.js:81 box10"},
{(const void*)w15918, "career.js:281 builtHorn"},
{(const void*)w16031, "career.js:464 ok"},
{(const void*)w16064, "career.js:518 function"},
{(const void*)w16127, "career.js:591 winter"},
{(const void*)w16200, "career.js:876 function"},
{(const void*)w16212, "career.js:883 function"},
{(const void*)w16288, "career.js:939 function"},
{(const void*)w16514, "shopollie.js:1 DIM"},
{(const void*)w16546, "shopunder.js:7 reach4"},
{(const void*)w16552, "shopunder.js:14 lies2"},
{(const void*)w16638, "shopollie.js:119 weeks"},
{(const void*)w16650, "shopollie.js:148 function"},
{(const void*)w16693, "shopollie.js:184 function"},
{(const void*)w16703, "shopollie.js:191 function"},
{(const void*)w16730, "shophome.js:1 plan"},
{(const void*)w16884, "shophome.js:130 function"},
{(const void*)w16951, "shopshed.js:52 function"},
{(const void*)w17029, "shopshed.js:116 amends"},
{(const void*)w17048, "shopshed.js:178 function"},
{(const void*)w17099, "shoplife.js:4 on9"},
{(const void*)w17125, "shoplife.js:24 at"},
{(const void*)w17154, "shoplife.js:34 function"},
{(const void*)w17182, "shoplife.js:42 function"},
{(const void*)w17184, "shoplife.js:43 function"},
{(const void*)w17206, "shoplife.js:49 function"},
{(const void*)w17235, "shopvoice.js:28 echoOf"},
{(const void*)w17317, "shop.js:30 function"},
{(const void*)w17359, "shop.js:67 layout"},
{(const void*)w17377, "shop.js:92 function"},
{(const void*)w17399, "shop.js:110 extras"},
{(const void*)w17464, "shopdeal.js:34 tread2"},
{(const void*)w17477, "shopdeal.js:48 back"},
{(const void*)w17485, "shopdeal.js:54 function"},
{(const void*)w17494, "shopdeal.js:60 function"},
{(const void*)w17743, "firstevening.js:161 mug"},
{(const void*)w17821, "tin.js:74 bake"},
{(const void*)w17894, "lastweek.js:92 function"},
{(const void*)w17915, "weekcard.js:46 function"},
{(const void*)w17980, "weekcard.js:107 live"},
{(const void*)w18031, "weekcard.js:140 function"},
{(const void*)w18040, "weekcard.js:144 function"},
{(const void*)w18209, "careerview.js:160 facts"},
{(const void*)w18259, "careerview.js:207 function"},
{(const void*)w18416, "main.js:238 function"},
{(const void*)w18450, "main.js:285 raceLine"},
{(const void*)w18497, "main.js:319 padPage"},
{(const void*)w18531, "main.js:337 function"},
{(const void*)w18586, "main.js:407 hear"},
{(const void*)w18660, "main.js:434 page"},
{(const void*)w18665, "main.js:440 spoken"},
{(const void*)f18679, "main.js:567 ask2"}, {(const void*)w18679, "main.js:567 ask2"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
