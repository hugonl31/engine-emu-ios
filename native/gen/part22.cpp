#include "game.hpp"
// strider 9434
Value f50(Value c2_7343, Value o_7344, double phase2_7345, bool back5_7346, bool stand8_7347) { Globals& G = *now_; 
Value k_7348 = ({ const Value t481 = get(o_7344, NM(135), SITE(371)); truthy(t481) ? t481 : Value(1.0); }); Value ink_7349 = TX(75); double s2_7350 = (stand8_7347 ? 0.0 : std::sin(phase2_7345)); double co_7351 = (stand8_7347 ? 0.0 : std::cos(phase2_7345)); double hip_7352 = (0.88 - (0.02 * std::fabs(s2_7350))); double sh3_7353 = (hip_7352 + 0.52); Value L3_7354 = Value(array()); double sway2_7358 = (0.018 * s2_7350); double fat_7359 = (1.0 + (num(({ const Value t482 = get(o_7344, NM(142), SITE(372)); truthy(t482) ? t482 : Value(0.0); })) * 0.35));


double first3_7362 = (((s2_7350 > 0.0) == !back5_7346) ? (-1.0) : 1.0);
(void)f54(first3_7362, s2_7350, co_7351, back5_7346, o_7344, sway2_7358, hip_7352, L3_7354);
(void)f54((-first3_7362), s2_7350, co_7351, back5_7346, o_7344, sway2_7358, hip_7352, L3_7354);
if (back5_7346) {
{
(void)f55((-1.0), s2_7350, o_7344, fat_7359, sh3_7353, sway2_7358, L3_7354);
(void)f55(1.0, s2_7350, o_7344, fat_7359, sh3_7353, sway2_7358, L3_7354);
}
}
if (truthy(get(o_7344, NM(138), SITE(373)))) {
{
double w_7391 = (0.17 + (0.05 * num(get(o_7344, NM(138), SITE(374))))); double y_7392 = (hip_7352 - (0.74 * num(get(o_7344, NM(138), SITE(375)))));
(void)({ Value t483 = listed({listed({Value((-0.14)), Value((hip_7352 + 0.06))}), listed({Value(0.14), Value((hip_7352 + 0.06))}), listed({Value((w_7391 + (0.03 * s2_7350))), Value(y_7392)}), listed({Value(((-w_7391) + (0.03 * s2_7350))), Value(y_7392)})}); f53(t483, get(o_7344, NM(131), SITE(376)), L3_7354); });
}
}
(void)({ Value t484 = listed({listed({Value((((-0.145) * fat_7359) + sway2_7358)), Value((hip_7352 - 0.04))}), listed({Value(((0.145 * fat_7359) + sway2_7358)), Value((hip_7352 - 0.04))}), listed({Value((0.2 * fat_7359)), Value((sh3_7353 - 0.03))}), listed({Value(0.1), Value((sh3_7353 + 0.045))}), listed({Value((-0.1)), Value((sh3_7353 + 0.045))}), listed({Value(((-0.2) * fat_7359)), Value((sh3_7353 - 0.03))})}); f53(t484, get(o_7344, NM(130), SITE(377)), L3_7354); });
if (truthy(({ const bool t485 = back5_7346; !t485 ? Value(t485) : get(o_7344, NM(147), SITE(378)); }))) {
(void)({ Value t486 = listed({listed({Value((-0.15)), Value((sh3_7353 - 0.02))}), listed({Value(0.15), Value((sh3_7353 - 0.02))}), listed({Value(0.17), Value((hip_7352 + 0.1))}), listed({Value((-0.17)), Value((hip_7352 + 0.1))})}); f53(t486, get(o_7344, NM(147), SITE(379)), L3_7354); });
}
if (truthy(({ const bool t487 = !back5_7346; !t487 ? Value(t487) : get(o_7344, NM(147), SITE(380)); }))) {
for (Walk t488(listed({Value((-1.0)), Value(1.0)})); t488.next();) { Value d_7393 = t488.now();
(void)({ Value t489 = listed({listed({Value((num(d_7393) * 0.12)), Value(sh3_7353)}), listed({Value((num(d_7393) * 0.13)), Value((sh3_7353 - 0.3))})}); f51(t489, 0.035, get(o_7344, NM(147), SITE(381)), L3_7354); });
}
}
Value hold4_7363 = null;
if (!back5_7346) {
{
(void)f55((-1.0), s2_7350, o_7344, fat_7359, sh3_7353, sway2_7358, L3_7354);
(void)(hold4_7363 = f55(1.0, s2_7350, o_7344, fat_7359, sh3_7353, sway2_7358, L3_7354));
}
}
double big3_7364 = (less(k_7348, Value(0.8), 0) ? 1.22 : 1.0); double hy2_7365 = (sh3_7353 + (0.22 * (less(k_7348, Value(0.8), 0) ? 1.1 : 1.0))); double R3_7366 = (0.105 * big3_7364); Value hair_7367 = ({ const Value t490 = get(o_7344, NM(132), SITE(382)); truthy(t490) ? t490 : TX(79); });
if (truthy(({ const bool t492 = !back5_7346; !t492 ? Value(t492) : ({ const Value t491 = get(o_7344, NM(151), SITE(383)); truthy(t491) ? t491 : get(o_7344, NM(152), SITE(384)); }); }))) {
(void)({ double t493 = (hy2_7365 - (R3_7366 * (truthy(get(o_7344, NM(151), SITE(385))) ? 0.55 : 0.2))); f52(Value(0.0), Value(t493), (R3_7366 * 1.25), (R3_7366 * (truthy(get(o_7344, NM(151), SITE(386))) ? 1.7 : 1.3)), hair_7367, L3_7354); });
}
(void)({ Value t494 = listed({listed({Value(0.0), Value((sh3_7353 + 0.02))}), listed({Value(0.0), Value((hy2_7365 - 0.05))})}); f51(t494, 0.085, get(o_7344, NM(133), SITE(387)), L3_7354); });
(void)f52(Value(0.0), Value(hy2_7365), R3_7366, (R3_7366 * 1.2), get(o_7344, NM(133), SITE(388)), L3_7354);
if (back5_7346) {
{
(void)f52(Value(0.0), Value((hy2_7365 + (R3_7366 * 0.12))), (R3_7366 * 1.06), (R3_7366 * 1.18), hair_7367, L3_7354);
if (truthy(get(o_7344, NM(151), SITE(389)))) {
(void)f53(listed({listed({Value((-R3_7366)), Value(hy2_7365)}), listed({Value(R3_7366), Value(hy2_7365)}), listed({Value((R3_7366 * 0.8)), Value((hy2_7365 - (R3_7366 * 2.3)))}), listed({Value(((-R3_7366) * 0.8)), Value((hy2_7365 - (R3_7366 * 2.3)))})}), hair_7367, L3_7354);
}
if (truthy(get(o_7344, NM(152), SITE(390)))) {
(void)f52(Value(0.0), Value((hy2_7365 - (R3_7366 * 0.4))), (R3_7366 * 1.15), (R3_7366 * 1.1), hair_7367, L3_7354);
}
}
} else {
{
(void)f53(listed({listed({Value(((-R3_7366) * 1.08)), Value(hy2_7365)}), listed({Value(((-R3_7366) * 1.05)), Value((hy2_7365 + (R3_7366 * 0.85)))}), listed({Value(((-R3_7366) * 0.5)), Value((hy2_7365 + (R3_7366 * 1.36)))}), listed({Value((R3_7366 * 0.5)), Value((hy2_7365 + (R3_7366 * 1.36)))}), listed({Value((R3_7366 * 1.05)), Value((hy2_7365 + (R3_7366 * 0.85)))}), listed({Value((R3_7366 * 1.08)), Value(hy2_7365)}), listed({Value((R3_7366 * 0.8)), Value((hy2_7365 + (R3_7366 * 0.55)))}), listed({Value(((-R3_7366) * 0.8)), Value((hy2_7365 + (R3_7366 * 0.55)))})}), hair_7367, L3_7354);
if (truthy(get(o_7344, NM(139), SITE(391)))) {
(void)f53(listed({listed({Value(((-R3_7366) * 0.8)), Value((hy2_7365 - (R3_7366 * 0.25)))}), listed({Value((R3_7366 * 0.8)), Value((hy2_7365 - (R3_7366 * 0.25)))}), listed({Value((R3_7366 * 0.4)), Value((hy2_7365 - (R3_7366 * 1.25)))}), listed({Value(((-R3_7366) * 0.4)), Value((hy2_7365 - (R3_7366 * 1.25)))})}), hair_7367, L3_7354);
}
}
}
if (truthy(get(o_7344, NM(153), SITE(392)))) {
(void)f52(Value(0.0), Value((hy2_7365 + (R3_7366 * 1.35))), (R3_7366 * 0.45), (R3_7366 * 0.42), hair_7367, L3_7354);
}
if (equal(get(o_7344, NM(143), SITE(393)), Value(6.0))) {
(void)({ Value t495 = listed({listed({Value(((-R3_7366) * 2.3)), Value((hy2_7365 + (R3_7366 * 0.5)))}), listed({Value((R3_7366 * 2.3)), Value((hy2_7365 + (R3_7366 * 0.5)))}), listed({Value(0.0), Value((hy2_7365 + (R3_7366 * 1.9)))})}); f53(t495, get(o_7344, NM(144), SITE(394)), L3_7354); });
} else {
if (truthy(get(o_7344, NM(143), SITE(395)))) {
{
(void)({ Value t496 = listed({listed({Value(((-R3_7366) * 1.12)), Value((hy2_7365 + (R3_7366 * 0.5)))}), listed({Value((R3_7366 * 1.12)), Value((hy2_7365 + (R3_7366 * 0.5)))}), listed({Value((R3_7366 * 0.85)), Value((hy2_7365 + (R3_7366 * 1.45)))}), listed({Value(((-R3_7366) * 0.85)), Value((hy2_7365 + (R3_7366 * 1.45)))})}); f53(t496, get(o_7344, NM(144), SITE(396)), L3_7354); });
if (equal(get(o_7344, NM(143), SITE(397)), Value(2.0))) {
(void)({ Value t497 = listed({listed({Value(((-R3_7366) * 1.8)), Value((hy2_7365 + (R3_7366 * 0.55)))}), listed({Value((R3_7366 * 1.8)), Value((hy2_7365 + (R3_7366 * 0.55)))})}); f51(t497, 0.035, get(o_7344, NM(144), SITE(398)), L3_7354); });
}
if (equal(get(o_7344, NM(143), SITE(399)), Value(3.0))) {
(void)f52(Value(0.0), Value((hy2_7365 + (R3_7366 * 1.65))), (R3_7366 * 0.35), (R3_7366 * 0.35), TX(80), L3_7354);
}
if ((equal(get(o_7344, NM(143), SITE(400)), Value(1.0)) && !back5_7346)) {
(void)({ Value t498 = listed({listed({Value(((-R3_7366) * 0.8)), Value((hy2_7365 + (R3_7366 * 0.5)))}), listed({Value((R3_7366 * 0.8)), Value((hy2_7365 + (R3_7366 * 0.5)))})}); f51(t498, 0.05, get(o_7344, NM(144), SITE(401)), L3_7354); });
}
}
}
}
if (truthy(get(o_7344, NM(148), SITE(402)))) {
{
double x_7394 = 0.12; double y_7395 = (hy2_7365 + 0.32);
(void)f51(listed({({ const Value t499 = hold4_7363; truthy(t499) ? t499 : listed({Value(0.16), Value((sh3_7353 - 0.06))}); }), listed({Value(x_7394), Value((y_7395 + 0.2))})}), 0.02, TX(81), L3_7354);
(void)({ Value t502 = ({ const Value t500 = global(NM(154), SITE(403)); ({ const Value t501[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w56, "", 2, {Value(x_7394), Value(y_7395)}, 2))}; invoke(t500, NM(100), SITE(404), t501, uint32_t(2)); }); }); f53(t502, get(o_7344, NM(149), SITE(405)), L3_7354); });
}
}
(void)({ const Value t503 = c2_7343; invoke(t503, NM(31), SITE(406), nullptr, uint32_t(0)); });
(void)({ const Value t504 = c2_7343; ({ const Value t505[] = {k_7348, k_7348}; invoke(t504, NM(155), SITE(407), t505, uint32_t(2)); }); });
(void)({ const Value t507 = ({ const Value t506 = TX(82); set(c2_7343, NM(156), t506, SITE(408)); t506; }); set(c2_7343, NM(157), t507, SITE(409)); t507; });
for (Walk t508(L3_7354); t508.next();) { const Value t509 = listOf(t508.now()); Value t_7399 = element(t509, 0.0); Value p_7400 = element(t509, 1.0); Value w_7401 = element(t509, 2.0); Value col_7402 = element(t509, 3.0);
for (Walk t510(listed({Value(0.0), Value(1.0)})); t510.next();) { Value pass2_7403 = t510.now();
{
double g_7404 = (truthy(pass2_7403) ? 0.0 : 0.026);
(void)({ const Value t512 = ({ const Value t511 = (truthy(pass2_7403) ? col_7402 : ink_7349); set(c2_7343, NM(158), t511, SITE(410)); t511; }); set(c2_7343, NM(25), t512, SITE(411)); t512; });
(void)({ const Value t513 = c2_7343; invoke(t513, NM(159), SITE(412), nullptr, uint32_t(0)); });
if (equal(t_7399, Value(1.0))) {
{
(void)({ const Value t514 = c2_7343; ({ const Value t515[] = {element(p_7400, 0.0), element(p_7400, 1.0), add(element(p_7400, 2.0), Value((g_7404 / 2.0))), add(element(p_7400, 3.0), Value((g_7404 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU5_316)}; invoke(t514, NM(160), SITE(413), t515, uint32_t(7)); }); });
(void)({ const Value t516 = c2_7343; invoke(t516, NM(161), SITE(414), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t517 = p_7400; ({ const Value t518[] = {Value(function(w57, "", 2, {c2_7343}, 2))}; invoke(t517, NM(21), SITE(415), t518, uint32_t(1)); }); });
if (equal(t_7399, Value(0.0))) {
{
(void)({ const Value t519 = add(w_7401, Value(g_7404)); set(c2_7343, NM(162), t519, SITE(416)); t519; });
(void)({ const Value t520 = c2_7343; invoke(t520, NM(163), SITE(417), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t521 = c2_7343; invoke(t521, NM(164), SITE(418), nullptr, uint32_t(0)); });
(void)({ const Value t522 = c2_7343; invoke(t522, NM(161), SITE(419), nullptr, uint32_t(0)); });
if (truthy(g_7404)) {
{
(void)({ const double t523 = g_7404; set(c2_7343, NM(162), Value(t523), SITE(420)); t523; });
(void)({ const Value t524 = c2_7343; invoke(t524, NM(163), SITE(421), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t525 = c2_7343; invoke(t525, NM(38), SITE(422), nullptr, uint32_t(0)); });
return undefined;
}
// go4 10261
Value f105(Value c2_7809, Value x_7810, Value y_7811, Value r_7812, Box* cur_7797, Box* subs_7796, Box* M7_7795) { Globals& G = *now_; 
if (!truthy(cur_7797->v)) {
{
(void)({ const Value t1037 = subs_7796->v; ({ const Value t1038[] = {(cur_7797->v = Value(array()))}; invoke(t1037, NM(2), SITE(706), t1038, uint32_t(1)); }); });
}
}
if (truthy(r_7812)) {
(void)({ const double t1039 = 1.0; set(cur_7797->v, NM(15), Value(t1039), SITE(707)); t1039; });
}
if (({ Value t1040 = lengthOf(cur_7797->v, SITE(708)); less(t1040, Value(G.MOST3_381), 0); })) {
(void)({ const Value t1041 = cur_7797->v; ({ const Value t1042[] = {f104(c2_7809, x_7810, y_7811, M7_7795)}; invoke(t1041, NM(2), SITE(709), t1042, uint32_t(1)); }); });
} else {
(void)({ const double t1043 = 1.0; set(cur_7797->v, NM(218), Value(t1043), SITE(710)); t1043; });
}
return undefined;
}
// driftOf 11407
Value f174(Value K_8298) { Globals& G = *now_; 
if (!truthy(get(K_8298, NM(119), SITE(1239)))) {
return Value(0.0);
}
Value d_8299 = ({ const Value t1895 = G.DRIFT_456; ({ const Value t1896[] = {get(K_8298, NM(119), SITE(1240))}; invoke(t1895, NM(176), SITE(1241), t1896, uint32_t(1)); }); });
if (!truthy(d_8299)) {
(void)({ const Value t1897 = G.DRIFT_456; ({ const Value t1898[] = {get(K_8298, NM(119), SITE(1242)), (d_8299 = made(SHAPE(26), {get(K_8298, NM(123), SITE(1243)), Value(0.0)}))}; invoke(t1897, NM(179), SITE(1244), t1898, uint32_t(2)); }); });
}
if (({ Value t1899 = get(K_8298, NM(123), SITE(1245)); !equal(t1899, get(d_8299, NM(122), SITE(1246))); })) {
{
(void)({ const Value t1900 = d_8299; const Value t1902 = get(t1900, NM(7), SITE(1247)); const double t1903 = (num(t1902) - ({ double t1907 = (num(({ const Value t1904 = get(get(K_8298, NM(120), SITE(1248)), NM(273), SITE(1249)); truthy(t1904) ? t1904 : Value(0.0); })) * 0.22); (t1907 * num(({ const Value t1905[] = {Value(({ Value t1906 = get(K_8298, NM(123), SITE(1250)); (num(t1906) - num(get(d_8299, NM(122), SITE(1251)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_222, undefined, t1905, uint32_t(3)); }))); })); set(t1900, NM(7), Value(t1903), SITE(1252)); t1903; });
(void)({ Value t1909 = d_8299; ({ const Value t1908 = get(K_8298, NM(123), SITE(1253)); set(t1909, NM(122), t1908, SITE(1254)); t1908; }); });
}
}
return get(d_8299, NM(7), SITE(1255));
}
// r 12725
Value f225(double n4_8796, double i_8788) { Globals& G = *now_; 
return ({ const Value t2834[] = {Value(i_8788), Value(n4_8796), Value(31.0)}; call(G.hash_226, undefined, t2834, uint32_t(3)); });
}
// sun 16888
Value f274(Value q2_9227, Value K_9199, Value dim12_9212, Value css12_9205, Value mixc16_9206, Value o_9203, Value L3_9207) { 
return (less(get(K_9199, NM(332), SITE(2443)), Value(0.3), 1) ? f273(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207) : ({ const Value t3861[] = {({ const Value t3862[] = {({ const Value t3863 = K_9199; ({ const Value t3864[] = {get(o_9203, NM(108), SITE(2438)), ({ const Value t3865 = L3_9207; ({ const Value t3866[] = {q2_9227}; invoke(t3865, NM(377), SITE(2439), t3866, uint32_t(1)); }); })}; invoke(t3863, NM(284), SITE(2440), t3864, uint32_t(2)); }); }), get(L3_9207, NM(78), SITE(2441)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9207, NM(263), SITE(2442)))))))}; call(mixc16_9206, undefined, t3862, uint32_t(3)); })}; call(css12_9205, undefined, t3861, uint32_t(1)); }));
}
// function 19399
Value w350(const Call& c) { (void)c;     Value i_9755 = c[0]; 
return Value(equal(get(i_9755, NM(56), SITE(3084)), TX(47)));
}
// cut3 19400
Value f351(Value a2_9756, Value b_9757, double v_9758, Value zones_9549) { 
return ({ const Value t4940 = zones_9549; ({ const Value t4941[] = {listed({a2_9756, Value(v_9758), b_9757})}; invoke(t4940, NM(2), SITE(3085), t4941, uint32_t(1)); }); });
}
// find2 19442
Value f405(Value s2_9904, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
if (truthy(({ const Value t5150 = ({ const Value t5149 = here3_9465->v; !truthy(t5149) ? t5149 : Value(less(s2_9904, get(here3_9465->v, NM(98), SITE(3252)), 3)); }); !truthy(t5150) ? t5150 : Value(less(s2_9904, get(here3_9465->v, NM(75), SITE(3253)), 0)); }))) {
return here3_9465->v;
}
double j_9905 = std::floor((num(s2_9904) / G.J2_664)); Value l_9906 = f368(Value(j_9905), journeys9_9436, JOURNEYS_9430, seed2_9426);
double i_9907 = (num(lengthOf(l_9906, SITE(3254))) - 1.0);
while (((i_9907 > 0.0) && less(get(element(l_9906, i_9907), NM(98), SITE(3255)), s2_9904, 1))) {
(i_9907 = (i_9907 - 1.0));
}
return (here3_9465->v = f404(f373(j_9905, i_9907, N8_9444), chapters_9438, build9_9462));
}
Value w405(const Call& c) { (void)c; Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f405(c[0], here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// dot3 20457
Value f483(Value x_10380, Value y_10381, Value col_10382, double sx_10383, double sy_10384, Value c2_10327, double px3_10351) { 
(void)({ const Value t6100 = col_10382; set(c2_10327, NM(25), t6100, SITE(4026)); t6100; });
(void)({ const Value t6101 = c2_10327; ({ const Value t6102[] = {Value((num(x_10380) - ((sx_10383 * px3_10351) / 2.0))), Value((num(y_10381) - ((sy_10384 * px3_10351) / 2.0))), Value((sx_10383 * px3_10351)), Value((sy_10384 * px3_10351))}; invoke(t6101, NM(44), SITE(4027), t6102, uint32_t(4)); }); });
return undefined;
}
// function 25184
Value w537(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10904 = c[0]; Value i_10905 = c[1]; 
return ({ const Value t7359 = c2_10815; const Value t7360 = element(t7359, (truthy(i_10905) ? TX(102) : TX(103))); ({ const Value t7361[] = {element(q2_10904, 0.0), element(q2_10904, 1.0)}; call(t7360, t7359, t7361, uint32_t(2)); }); });
}
// bowl 25683
Value w573(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
return ({ const Value t7843[] = {listed({listed({Value((num(x_10991) - 0.08)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.06)), Value((num(y_10992) - 0.05))}), listed({Value((num(x_10991) - 0.04)), Value((num(y_10992) - 0.05))})}), ({ const Value t7844[] = {TX(356)}; call(tint4_10983, undefined, t7844, uint32_t(1)); })}; call(area5_10986, undefined, t7843, uint32_t(2)); });
}
// bar 25903
Value w632(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t8105 = listed({listed({Value((num(x_10991) - 0.3)), Value((num(y_10992) - 0.12))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.1))})}); f556(t8105, 0.024, ({ const Value t8104[] = {TX(395)}; call(tint4_10983, undefined, t8104, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// function 27418
Value w693(const Call& c) { (void)c;   const Value o_11437 = c.fn->held_()[0];  Value v_11521 = c[0]; 
return ({ const Value t10187 = o_11437; ({ const Value t10188[] = {v_11521}; invoke(t10187, NM(291), SITE(6658), t10188, uint32_t(1)); }); });
}
// tint4 27418
Value f695(Value v_11523, Value o_11437) { 
return (truthy(get(o_11437, NM(291), SITE(6662))) ? ({ const Value t10191 = o_11437; ({ const Value t10192[] = {v_11523}; invoke(t10191, NM(291), SITE(6661), t10192, uint32_t(1)); }); }) : v_11523);
}
// see 30208
Value w812(const Call& c) { (void)c;   const Value PX_12418 = c.fn->held_()[0]; const Value i_12411 = c.fn->held_()[1]; const Value z_12425 = c.fn->held_()[2]; const Value K_12410 = c.fn->held_()[3];  Value a2_12430 = c[0]; Value b_12431 = c[1]; 
return Value((({ Value t12788 = ({ const Value t12787[] = {add(get(i_12411, NM(77), SITE(8195)), b_12431), z_12425}; call(PX_12418, undefined, t12787, uint32_t(2)); }); less(t12788, Value((num(get(get(K_12410, NM(82), SITE(8196)), NM(7), SITE(8197))) - 5.0)), 1); }) && ({ Value t12790 = ({ const Value t12789[] = {add(get(i_12411, NM(77), SITE(8198)), a2_12430), z_12425}; call(PX_12418, undefined, t12789, uint32_t(2)); }); less(t12790, add(get(K_12410, NM(300), SITE(8199)), Value(5.0)), 0); })));
}
// function 32523
static Sleeper g1082(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13244 = c[0]; 
Value l_13245 = ({ const Value t16315 = ({ const Value t16311 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16312[] = {Value(0.0), ({ const Value t16313 = S37_13244; ({ const Value t16314[] = {Value(2.0), Value(3.0)}; invoke(t16313, NM(919), SITE(10457), t16314, uint32_t(2)); }); })}; invoke(t16311, NM(211), SITE(10458), t16312, uint32_t(2)); }); }); ({ const Value t16316[] = {Value(function(w1083, "", 0, {S37_13244}, 2))}; invoke(t16315, NM(16), SITE(10459), t16316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16317 = S37_13244; ({ Arr* t16318 = array(1); spread(t16318, ({ const Value t16319 = l_13245; ({ const Value t16320[] = {Value(function(w1084, "", 2, {S37_13244}, 2))}; invoke(t16319, NM(16), SITE(10460), t16320, uint32_t(1)); }); })); const Value t16318r = invoke(t16317, NM(270), SITE(10461), t16318->a, uint32_t(t16318->n)); keep(t16318); t16318r; }); })});
(void)({ const double t16321 = (-1.0); set(element(l_13245, 0.0), NM(114), Value(t16321), SITE(10462)); t16321; });
(void)({ const Value t16322 = S37_13244; ({ const Value t16323[] = {TX(1055), Value((-21.0)), element(l_13245, 0.0), Value(0.7)}; invoke(t16322, NM(902), SITE(10463), t16323, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16324 = S37_13244; ({ Arr* t16325 = array(1); spread(t16325, ({ const Value t16326 = l_13245; ({ const Value t16327[] = {Value(function(w1085, "", 2, {S37_13244}, 2))}; invoke(t16326, NM(16), SITE(10464), t16327, uint32_t(1)); }); })); const Value t16325r = invoke(t16324, NM(270), SITE(10465), t16325->a, uint32_t(t16325->n)); keep(t16325); t16325r; }); })});
(void)({ const Value t16328 = S37_13244; ({ const Value t16329[] = {TX(1034), Value((-23.0)), element(l_13245, 0.0), Value(0.5)}; invoke(t16328, NM(902), SITE(10466), t16329, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16330 = S37_13244; ({ Arr* t16331 = array(1); spread(t16331, ({ const Value t16332 = l_13245; ({ const Value t16333[] = {Value(function(w1086, "", 1, {}, 2))}; invoke(t16332, NM(16), SITE(10467), t16333, uint32_t(1)); }); })); const Value t16331r = invoke(t16330, NM(270), SITE(10468), t16331->a, uint32_t(t16331->n)); keep(t16331); t16331r; }); })});
co_return undefined;
}
Value w1082(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1082(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33713
Value w1218(const Call& c) { (void)c;   const Value S37_13547 = c.fn->held_()[0];  Value m3_13552 = c[0]; Value i_13553 = c[1]; 
return ({ const Value t18885 = m3_13552; ({ const Value t18886[] = {Value(({ double t18887 = (num(get(S37_13547, NM(7), SITE(12231))) - 0.3); (t18887 + (num(i_13553) * 0.5)); })), get(m3_13552, NM(108), SITE(12232)), made(SHAPE(181), {Value(3.2)})}; invoke(t18885, NM(918), SITE(12233), t18886, uint32_t(3)); }); });
}
// function 34302
static Sleeper g1295(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13734 = c.fn->held_()[1]; const Value b_13735 = c.fn->held_()[2];  
while (truthy(on13_13736->v)) {
{
(void)({ const Value t20021 = l_13734; ({ const Value t20022[] = {Value(function(w1296, "", 2, {b_13735}, 2))}; invoke(t20021, NM(21), SITE(12931), t20022, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36470
static Sleeper g1408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14142 = c[0]; 
Value r_14143 = ({ const Value t22483 = S37_14142; ({ const Value t22484[] = {TX(1277), Value((num(element(get(S37_14142, NM(322), SITE(14518)), 0.0)) - 2.0)), get(S37_14142, NM(108), SITE(14519)), made(SHAPE(183), {Value(1.0)})}; invoke(t22483, NM(927), SITE(14520), t22484, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22485 = S37_14142; ({ const Value t22486[] = {r_14143, get(S37_14142, NM(7), SITE(14521)), Value(0.9)}; invoke(t22485, NM(969), SITE(14522), t22486, uint32_t(3)); }); })});
Box* t_14144 = box(Value(0.0));
(void)({ const Value t22487 = S37_14142; ({ const Value t22488[] = {({ const Value t22489 = Value(function(w1409, "", 0, {r_14143, Value(reinterpret_cast<uint64_t>(t_14144), 0), S37_14142}, 0)); call(t22489, undefined, nullptr, uint32_t(0)); })}; invoke(t22487, NM(317), SITE(14523), t22488, uint32_t(1)); }); });
Value a2_14145 = ({ const Value t22490 = S37_14142; ({ const Value t22491[] = {TX(679), TX(9)}; invoke(t22490, NM(920), SITE(14524), t22491, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22492 = a2_14145; ({ const Value t22493[] = {add(get(S37_14142, NM(7), SITE(14525)), Value(0.9)), get(S37_14142, NM(108), SITE(14526)), G.slow3_1137}; invoke(t22492, NM(918), SITE(14527), t22493, uint32_t(3)); }); })});
(void)({ const double t22494 = (-1.0); set(a2_14145, NM(114), Value(t22494), SITE(14528)); t22494; });
(void)(co_await Each{({ const Value t22495 = a2_14145; ({ const Value t22496[] = {TX(762), Value(2.5)}; invoke(t22495, NM(922), SITE(14529), t22496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22497 = a2_14145; ({ const Value t22498[] = {TX(1115), Value(5.0)}; invoke(t22497, NM(922), SITE(14530), t22498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22499 = a2_14145; ({ const Value t22500[] = {TX(988), Value(2.0)}; invoke(t22499, NM(922), SITE(14531), t22500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22501 = a2_14145; ({ const Value t22502[] = {TX(1147), Value(1.6)}; invoke(t22501, NM(922), SITE(14532), t22502, uint32_t(2)); }); })});
(void)({ const bool t22503 = true; set(r_14143, NM(470), Value(t22503), SITE(14533)); t22503; });
(void)(co_await Each{({ const Value t22504 = S37_14142; ({ const Value t22505[] = {({ const Value t22506 = S37_14142; ({ const Value t22507[] = {r_14143, add(element(get(S37_14142, NM(322), SITE(14534)), 1.0), Value(2.0)), Value(1.5)}; invoke(t22506, NM(969), SITE(14535), t22507, uint32_t(3)); }); }), ({ const Value t22508 = Value(function(w1410, "", 0, {a2_14145}, 0)); call(t22508, undefined, nullptr, uint32_t(0)); })}; invoke(t22504, NM(270), SITE(14536), t22505, uint32_t(2)); }); })});
(void)({ const bool t22509 = true; set(r_14143, NM(928), Value(t22509), SITE(14537)); t22509; });
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36982
Value w1480(const Call& c) { (void)c;   const Value last4_14375 = c.fn->held_()[0];  Value q2_14401 = c[0]; 
return Value(((num(q2_14401) * num(last4_14375)) > 0.0));
}
// function 40120
Value w1524(const Call& c) { (void)c;   const Value x_14666 = c.fn->held_()[0];  Value p_14670 = c[0]; 
return Value(less(element(p_14670, 0.0), x_14666, 0));
}
// function 44656
Value w1615(const Call& c) { (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value q2_15516 = c[0]; 
return ({ Obj* t25825 = object(2); copyInto(t25825, q2_15516); t25825->put(NM(221), f1614(get(q2_15516, NM(244), SITE(16907)), ax2_15506)); Value{t25825}; });
}
// pool 47677
Value f1719(Value K_16524, Value H6_16525, Value bot_16526) { Globals& G = *now_; 
Value p_16527 = ({ Value t28385; t28385 = ({ const Value t28386 = H6_16525; if (t28386.none()) goto L28384; get(t28386, NM(661), SITE(18527)); }); L28384: t28385; });
if (!truthy(p_16527)) {
return undefined;
}
const Value t28387 = K_16524; needObject(t28387); Value c2_16528 = get(t28387, NM(128), SITE(18528)); Value box10_16529 = get(t28387, NM(82), SITE(18529)); Value right_16530 = get(t28387, NM(300), SITE(18530)); Value yh_16531 = get(t28387, NM(612), SITE(18531));
(void)({ const Value t28388 = c2_16528; invoke(t28388, NM(31), SITE(18532), nullptr, uint32_t(0)); });
(void)({ const Value t28389 = TX(1527); set(c2_16528, NM(220), t28389, SITE(18533)); t28389; });
(void)({ const Value t28391 = ({ const Value t28390[] = {Value((0.8 * num(get(p_16527, NM(95), SITE(18534)))))}; call(G.clamp4_222, undefined, t28390, uint32_t(1)); }); set(c2_16528, NM(45), t28391, SITE(18535)); t28391; });
(void)({ const Value t28392 = c2_16528; ({ const Value t28393[] = {get(p_16527, NM(675), SITE(18536)), get(box10_16529, NM(7), SITE(18537)), add(yh_16531, Value(0.5)), Value((num(right_16530) - num(get(box10_16529, NM(7), SITE(18538))))), Value(((num(bot_16526) - num(yh_16531)) * 0.62))}; invoke(t28392, NM(46), SITE(18539), t28393, uint32_t(5)); }); });
(void)({ const Value t28394 = c2_16528; invoke(t28394, NM(38), SITE(18540), nullptr, uint32_t(0)); });
return undefined;
}
// function 52544
Value w1818(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0];  const Value t30044 = listOf(c[0]); Value x_17345 = element(t30044, 0.0); Value y_17346 = element(t30044, 1.0); Value t_17347 = element(t30044, 2.0); Value i_17348 = c[1]; 
return ({ const Value t30045 = c2_17132; const Value t30046 = element(t30045, (truthy(i_17348) ? TX(102) : TX(103))); ({ const Value t30047[] = {x_17345, Value((num(y_17346) - num(t_17347)))}; call(t30046, t30045, t30047, uint32_t(2)); }); });
}
// heap5 52570
double f1819(Value X_17356, Value sd_17153) { Globals& G = *now_; 
return ({ double t30050 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t30048[] = {sd_17153, Value(1080.0), Value((num(X_17356) / 4.3))}; call(G.noise_227, undefined, t30048, uint32_t(3)); }))))); (t30050 + (0.16 * Jmax(0.0, num(({ const Value t30049[] = {sd_17153, Value(1081.0), Value((num(X_17356) / 1.3))}; call(G.noise_227, undefined, t30049, uint32_t(3)); }))))); });
}
// function 52700
Value w1835(const Call& c) { Globals& G = *now_; (void)c;   const Value o_17362 = c.fn->held_()[0]; Box* q2_17504 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_17363 = c.fn->held_()[2];  Value p_17505 = c[0]; Value x_17506 = c[1]; Value y_17507 = c[2]; Value k_17508 = c[3]; 
if ((!equal(get(p_17505, NM(135), SITE(19608)), TX(153)) || ({ double t30235 = ({ Value t30234 = add(get(p_17505, NM(110), SITE(19609)), Value(3000.0)); Jmod(num(t30234), num(lengthOf(get(o_17362, NM(1289), SITE(19610)), SITE(19611)))); }); !equal(Value(t30235), q2_17504->v); }))) {
return undefined;
}
{ double e_17509 = 0.0;
for (; (e_17509 < 9.0); (e_17509 = (e_17509 + 1.0))) {
{
Value r_17510 = ({ const Value t30237[] = {Value(((0.07 + (0.05 * num(({ const Value t30238[] = {get(p_17505, NM(110), SITE(19612)), Value((110.0 + e_17509))}; call(G.hash_226, undefined, t30238, uint32_t(2)); })))) * num(k_17508))), Value(0.45), Value(1.3)}; call(G.clamp4_222, undefined, t30237, uint32_t(3)); }); double d_17511 = (num(({ Value t30241 = ({ const Value t30239[] = {get(p_17505, NM(110), SITE(19613)), Value((80.0 + e_17509))}; call(G.hash_226, undefined, t30239, uint32_t(2)); }); add(t30241, ({ const Value t30240[] = {get(p_17505, NM(110), SITE(19614)), Value((120.0 + e_17509))}; call(G.hash_226, undefined, t30240, uint32_t(2)); })); })) - 1.0); Value X_17512 = add(x_17506, Value(((d_17511 * 3.4) * num(k_17508)))); double Y_17513 = ({ double t30243 = (num(y_17507) - (0.3 * num(k_17508))); (t30243 + ((((num(({ const Value t30242[] = {get(p_17505, NM(110), SITE(19615)), Value((90.0 + e_17509))}; call(G.hash_226, undefined, t30242, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_17511))) * 2.0) * num(k_17508))); });
(void)({ const Value t30244 = c2_17363; ({ const Value t30245[] = {Value((num(X_17512) - num(r_17510))), Value(Y_17513)}; invoke(t30244, NM(166), SITE(19616), t30245, uint32_t(2)); }); });
(void)({ const Value t30246 = c2_17363; ({ const Value t30247[] = {X_17512, Value((Y_17513 - (num(r_17510) * 0.8)))}; invoke(t30246, NM(165), SITE(19617), t30247, uint32_t(2)); }); });
(void)({ const Value t30248 = c2_17363; ({ const Value t30249[] = {add(X_17512, r_17510), Value(Y_17513)}; invoke(t30248, NM(165), SITE(19618), t30249, uint32_t(2)); }); });
(void)({ const Value t30250 = c2_17363; ({ const Value t30251[] = {X_17512, Value((Y_17513 + (num(r_17510) * 0.6)))}; invoke(t30250, NM(165), SITE(19619), t30251, uint32_t(2)); }); });
(void)({ const Value t30252 = c2_17363; invoke(t30252, NM(164), SITE(19620), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mul 53879
Value f1947(Value k_18278, double s2_18279, Value b__18138, Value bare6_18146) { 
return listed({Value(({ double t31660 = ({ double t31659 = (num(b__18138) * s2_18279); (t31659 * num(element(bare6_18146, 0.0))); }); (t31660 * num(element(k_18278, 0.0))); })), Value(({ double t31662 = ({ double t31661 = (num(b__18138) * s2_18279); (t31661 * num(element(bare6_18146, 1.0))); }); (t31662 * num(element(k_18278, 1.0))); })), Value(({ double t31664 = ({ double t31663 = (num(b__18138) * s2_18279); (t31663 * num(element(bare6_18146, 2.0))); }); (t31664 * num(element(k_18278, 2.0))); }))});
}
// rivers 56124
Value f2017(double n3_19204, Value world_18575, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* WX_18631, Box* f3_18594, Box* dz_18586, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value box10_18574, Box* right_18608, Box* water5_18688, Value seaAt_18685, Box* c2_18573, Box* L3_18630, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (truthy(get(get(world_18575, NM(78), SITE(22080)), NM(848), SITE(22081)))) {
return undefined;
}
for (Walk t34269(({ const Value t34270 = get(land_18591->v, NM(1412), SITE(22082)); truthy(t34270) ? t34270 : Value(array()); })); t34269.next();) { Value b_19205 = t34269.now();
{
if (less(get(b_19205, NM(451), SITE(22083)), Value(15.0), 0)) {
continue;
}
double lean5_19206 = ((num(({ const Value t34271[] = {Value(double(i32(num(get(b_19205, NM(77), SITE(22084)))) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t34271, uint32_t(2)); })) - 0.5) * 0.9); Value a2_19208 = f2018(n3_19204, b_19205, lean5_19206, land_18591, PX_18609, PY_18610, WX_18631, f3_18594, dz_18586, carX_18604, s2_18596, yh_18606, H0_18603); Value e_19209 = f2018((n3_19204 + 1.0), b_19205, lean5_19206, land_18591, PX_18609, PY_18610, WX_18631, f3_18594, dz_18586, carX_18604, s2_18596, yh_18606, H0_18603); Value far7_19210 = ({ const bool t34272 = (n3_19204 > 0.0); !t34272 ? Value(t34272) : f2018((n3_19204 - 1.0), b_19205, lean5_19206, land_18591, PX_18609, PY_18610, WX_18631, f3_18594, dz_18586, carX_18604, s2_18596, yh_18606, H0_18603); }); Value tip2_19211 = ({ const Value t34279 = ({ const Value t34275 = ({ const Value t34273 = get(element(RG_18587->v, ra_18625->v), NM(655), SITE(22085)); truthy(t34273) ? t34273 : get(element(RG_18587->v, rb_18626->v), NM(655), SITE(22086)); }); truthy(t34275) ? t34275 : Value(less(({ const Value t34274 = get(element(RG_18587->v, ra_18625->v), NM(219), SITE(22087)); truthy(t34274) ? t34274 : Value(0.0); }), Value(0.6), 1)); }); truthy(t34279) ? t34279 : Value(!truthy(({ const Value t34278 = ({ const Value t34276 = far7_19210; !truthy(t34276) ? t34276 : a2_19208; }); !truthy(t34278) ? t34278 : Value(({ Value t34277 = element(a2_19208, 1.0); less(t34277, add(element(far7_19210, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_19208) || !truthy(e_19209)) || ({ Value t34280 = element(e_19209, 1.0); less(t34280, add(element(a2_19208, 1.0), Value(2.0)), 0); })) || ({ double t34282 = ({ Value t34281 = element(a2_19208, 0.0); Jmax(num(t34281), num(element(e_19209, 0.0))); }); (t34282 < (num(get(box10_18574, NM(7), SITE(22088))) - 40.0)); })) || ({ double t34284 = ({ Value t34283 = element(a2_19208, 0.0); Jmin(num(t34283), num(element(e_19209, 0.0))); }); less(Value(t34284), add(right_18608->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t34286 = water5_18688->v; !truthy(t34286) ? t34286 : Value(f2254(Value((num(({ Value t34285 = get(b_19205, NM(77), SITE(22089)); add(t34285, get(b_19205, NM(75), SITE(22090))); })) / 2.0)), land_18591, world_18575, RG_18587)); }))) {
continue;
}
Value l_19212 = Value(array());
{ double q2_19216 = 0.0;
for (; (q2_19216 <= 8.0); (q2_19216 = (q2_19216 + 1.0))) {
{
double t_19217 = (q2_19216 / 8.0); Value zz_19218 = ({ const Value t34288[] = {element(G.Z3_1696, n3_19204), element(G.Z3_1696, (n3_19204 + 1.0)), Value(t_19217)}; call(G.mix3_223, undefined, t34288, uint32_t(3)); }); double off4_19219 = (((((less(({ const Value t34289[] = {Value(double(i32(num(get(b_19205, NM(77), SITE(22091)))) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t34289, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_19218)) * 3.4))) * num(f3_18594->v)) / num(zz_19218));
(void)({ const Value t34290 = l_19212; ({ const Value t34291[] = {listed({add(({ const Value t34292[] = {element(a2_19208, 0.0), element(e_19209, 0.0), Value(t_19217)}; call(G.mix3_223, undefined, t34292, uint32_t(3)); }), Value(off4_19219)), ({ const Value t34293[] = {element(a2_19208, 1.0), element(e_19209, 1.0), Value(t_19217)}; call(G.mix3_223, undefined, t34293, uint32_t(3)); }), Value(({ Value t34296 = ({ const Value t34294[] = {element(a2_19208, 2.0), element(e_19209, 2.0), Value(t_19217)}; call(G.mix3_223, undefined, t34294, uint32_t(3)); }); (num(t34296) * num((truthy(tip2_19211) ? ({ const Value t34295[] = {Value(t_19217), Value((-0.02)), Value(0.75)}; call(G.ease_225, undefined, t34295, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t34290, NM(2), SITE(22092), t34291, uint32_t(1)); }); });
}
} }
(void)({ const Value t34297 = c2_18573->v; invoke(t34297, NM(159), SITE(22093), nullptr, uint32_t(0)); });
(void)({ const Value t34298 = l_19212; ({ const Value t34299[] = {Value(function(w2019, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t34298, NM(21), SITE(22094), t34299, uint32_t(1)); }); });
for (Walk t34300(({ const Value t34301 = l_19212; invoke(t34301, NM(201), SITE(22095), nullptr, uint32_t(0)); })); t34300.next();) { Value p_19222 = t34300.now();
(void)({ const Value t34302 = c2_18573->v; ({ const Value t34303[] = {({ Value t34304 = element(p_19222, 0.0); add(t34304, Value((num(element(p_19222, 2.0)) / 2.0))); }), element(p_19222, 1.0)}; invoke(t34302, NM(165), SITE(22096), t34303, uint32_t(2)); }); });
}
(void)({ const Value t34305 = c2_18573->v; invoke(t34305, NM(164), SITE(22097), nullptr, uint32_t(0)); });
(void)({ Value t34319 = c2_18573->v; ({ const Value t34318 = ({ const Value t34306[] = {(truthy(({ const Value t34312 = WX_18631->v; !truthy(t34312) ? t34312 : Value(less(get(WX_18631->v, NM(1413), SITE(22104)), Value(1.02), 1)); })) ? ({ const Value t34307[] = {({ const Value t34308[] = {get(L3_18630->v, NM(274), SITE(22098)), get(L3_18630->v, NM(48), SITE(22099)), Value(0.2)}; call(G.mixc2_1629, undefined, t34308, uint32_t(3)); }), ({ const Value t34309 = L3_18630->v; ({ const Value t34310[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t34309, NM(267), SITE(22100), t34310, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_18631->v, NM(1413), SITE(22101))) - 1.0)))}; call(G.mixc2_1629, undefined, t34307, uint32_t(3)); }) : ({ const Value t34311[] = {get(L3_18630->v, NM(274), SITE(22102)), get(L3_18630->v, NM(48), SITE(22103)), Value(0.2)}; call(G.mixc2_1629, undefined, t34311, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t34313[] = {Value((num(({ const Value t34317 = ({ Value t34315; t34315 = ({ const Value t34316 = WX_18631->v; if (t34316.none()) goto L34314; get(t34316, NM(1413), SITE(22105)); }); L34314: t34315; }); truthy(t34317) ? t34317 : Value(1.0); })) - 1.0))}; call(G.clamp4_222, undefined, t34313, uint32_t(1)); })))))}; call(G.css2_1628, undefined, t34306, uint32_t(2)); }); set(t34319, NM(25), t34318, SITE(22106)); t34318; }); });
(void)({ const Value t34320 = c2_18573->v; invoke(t34320, NM(161), SITE(22107), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// jag 57479
double f2110(Value X_19964, double e_19965, Value world_18575) { Globals& G = *now_; if (missing(e_19965)) e_19965 = 0.0; 
return ({ double t36634 = (0.55 * num(({ const Value t36632[] = {get(world_18575, NM(106), SITE(23480)), Value((985.0 + e_19965)), Value((num(X_19964) / 7.0))}; call(G.noise_227, undefined, t36632, uint32_t(3)); }))); (t36634 + (0.3 * num(({ const Value t36633[] = {get(world_18575, NM(106), SITE(23481)), Value((990.0 + e_19965)), Value((num(X_19964) / 2.3))}; call(G.noise_227, undefined, t36633, uint32_t(3)); })))); });
}
// rope3 58879
Value f2208(Value u_20658, double W8_20659, Value col_20660, double al_20661, Box* c2_18573, double n3_20656, Value xa_20652, Value xb_20653, Box* PX_18609, double z_20521, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)({ const Value t38471 = c2_18573->v; invoke(t38471, NM(159), SITE(24561), nullptr, uint32_t(0)); });
{ double i_20662 = 0.0;
for (; (i_20662 <= n3_20656); (i_20662 = (i_20662 + 1.0))) {
{
Value X_20663 = add(xa_20652, Value((({ double t38473 = (num(xb_20653) - num(xa_20652)); (t38473 * i_20662); }) / n3_20656)));
(void)({ const Value t38474 = c2_18573->v; const Value t38475 = element(t38474, (truthy(i_20662) ? TX(102) : TX(103))); ({ const Value t38476[] = {f2216(X_20663, Value(z_20521), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(Value(f2207(X_20663, world_18575)), u_20658), Value(z_20521), yh_18606, H0_18603, f3_18594, dz_18586))}; call(t38475, t38474, t38476, uint32_t(2)); }); });
}
} }
(void)({ Value t38479 = c2_18573->v; ({ const Value t38478 = ({ const Value t38477[] = {col_20660, Value(al_20661)}; call(G.css2_1628, undefined, t38477, uint32_t(2)); }); set(t38479, NM(158), t38478, SITE(24562)); t38478; }); });
(void)({ const double t38480 = W8_20659; set(c2_18573->v, NM(162), Value(t38480), SITE(24563)); t38480; });
(void)({ const Value t38481 = c2_18573->v; invoke(t38481, NM(163), SITE(24564), nullptr, uint32_t(0)); });
return undefined;
}
// get 55049
Value w2244(const Call& c) { (void)c;   Box* moves_20756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20756->v = Value(true));
return time_18588->v;
}
// function 55710
Value w2294(const Call& c) { (void)c;   const Value R22_20976 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_20980 = num(c.fn->held_()[4]); const double q2_20981 = num(c.fn->held_()[5]);  Value k2_20993 = c[0]; Value way3_20994 = c[1]; 
return (truthy(f2291(Value((num(k2_20993) - num(way3_20994))), R22_20976, land_18591, n3_20940, f3_18594, u2_20980, q2_20981)) ? f2293(k2_20993, way3_20994, u2_20980, q2_20981) : Value(1.0));
}
// function 57757
Value w2311(const Call& c) { (void)c;   const double M7_18709 = num(c.fn->held_()[0]); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value A3_18712 = c.fn->held_()[3]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18710 = c.fn->held_()[6]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_21112 = 0.0;
for (; (i_21112 <= M7_18709); (i_21112 = (i_21112 + 1.0))) {
{
double X_21113 = num(add(X02_18707->v, Value((i_21112 * dX_18706)))); Value z_21114 = add(element(A3_18712, i_21112), Value(4.6)); Value x_21115 = f2216(Value(X_21113), z_21114, carX_18604, s2_18596, f3_18594, dz_18586); double y_21116 = f2217(element(P14_18710, i_21112), z_21114, yh_18606, H0_18603, f3_18594, dz_18586);
if (truthy(i_21112)) { (void)({ const Value t38918 = c2_18573->v; ({ const Value t38919[] = {x_21115, Value(y_21116)}; invoke(t38918, NM(165), SITE(24812), t38919, uint32_t(2)); }); });
 } else { (void)({ const Value t38920 = c2_18573->v; ({ const Value t38921[] = {x_21115, Value(y_21116)}; invoke(t38920, NM(166), SITE(24813), t38921, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t38922 = c2_18573->v; ({ const Value t38923[] = {add(right_18608->v, Value(20.0)), add(bot_18607->v, Value(2.0))}; invoke(t38922, NM(165), SITE(24814), t38923, uint32_t(2)); }); });
(void)({ const Value t38924 = c2_18573->v; ({ const Value t38925[] = {Value((num(get(box10_18574, NM(7), SITE(24815))) - 20.0)), add(bot_18607->v, Value(2.0))}; invoke(t38924, NM(165), SITE(24816), t38925, uint32_t(2)); }); });
(void)({ const Value t38926 = c2_18573->v; invoke(t38926, NM(164), SITE(24817), nullptr, uint32_t(0)); });
return undefined;
}
// boards11 63648
Value f2446(double a2_21916, double b_21917, double h0_21918, double h1_21919, bool all6_21911, Value P14_21900, Value K_21899) { Globals& G = *now_; 
if (!all6_21911) {
return undefined;
}
Value l_21920 = Value(array());
{ double y_21921 = (h0_21918 + 0.4);
for (; (y_21921 < h1_21919); (void)(y_21921 = (y_21921 + 0.5))) {
(void)({ const Value t40709 = l_21920; ({ const Value t40710[] = {listed({listed({Value(a2_21916), Value(y_21921)}), listed({Value(b_21917), Value(y_21921)})})}; invoke(t40709, NM(2), SITE(26042), t40710, uint32_t(1)); }); });
} }
(void)({ const Value t40711 = P14_21900; ({ const Value t40712[] = {l_21920, ({ const Value t40713 = K_21899; ({ const Value t40714[] = {G.BLACK8_1887, Value(0.13)}; invoke(t40713, NM(233), SITE(26043), t40714, uint32_t(2)); }); }), Value(0.6)}; invoke(t40711, NM(246), SITE(26044), t40712, uint32_t(3)); }); });
return undefined;
}
// r 64441
Value w2501(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_22343 = c.fn->held_()[0];  Value n3_22347 = c[0]; 
return ({ const Value t41401[] = {get(q2_22343, NM(106), SITE(26470)), n3_22347}; call(G.hash_226, undefined, t41401, uint32_t(2)); });
}
// suburbFronts 64668
Value f2534(Value K_22499) { Globals& G = *now_; 
Value L3_22500 = get(K_22499, NM(171), SITE(26688));
(void)({ const Value t41798[] = {K_22499, TX(1906), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2535, "", 7, {L3_22500}, 2))}; call(G.cells2_1988, undefined, t41798, uint32_t(6)); });
return undefined;
}
// function 71672
Value w2637(const Call& c) { Globals& G = *now_; (void)c;   const double X_23189 = num(c.fn->held_()[0]);  Value q2_23194 = c[0]; 
return Value(((equal(get(q2_23194, NM(56), SITE(27650)), TX(172)) && less(get(q2_23194, NM(108), SITE(27651)), Value(90.0), 0)) && ({ double t43381 = std::fabs(((X_23189 + 5.0) - num(get(q2_23194, NM(77), SITE(27652))))); less(Value(t43381), add(({ const Value t43380 = ({ Value t43379 = G.ROOM5_2193; element(t43379, get(q2_23194, NM(85), SITE(27653))); }); !t43380.none() ? t43380 : Value(16.0); }), Value(5.0)), 0); })));
}
// water2 71697
Value f2641(Value K_23209) { Globals& G = *now_; 
const Value t43428 = K_23209; needObject(t43428); Value c2_23210 = get(t43428, NM(128), SITE(27692)); Value css12_23211 = get(t43428, NM(233), SITE(27693)); Value mixc16_23212 = get(t43428, NM(234), SITE(27694)); Value L3_23213 = get(t43428, NM(171), SITE(27695)); Value PX_23214 = get(t43428, NM(296), SITE(27696)); Value PY_23215 = get(t43428, NM(297), SITE(27697)); Value f3_23216 = get(t43428, NM(181), SITE(27698)); Value dz_23217 = get(t43428, NM(285), SITE(27699)); Value box10_23218 = get(t43428, NM(82), SITE(27700)); Value right_23219 = get(t43428, NM(300), SITE(27701)); Value world_23220 = get(t43428, NM(119), SITE(27702)); Value tone3_23221 = get(t43428, NM(284), SITE(27703)); Value sd_23222 = get(world_23220, NM(106), SITE(27704)); Value top2_23224 = Value(array()); double step4_23225 = 12.0;
bool any2_23226 = false;
{ double x_23239 = (num(get(box10_23218, NM(7), SITE(27705))) - 6.0);
for (; ({ double t43430 = x_23239; less(Value(t43430), add(add(right_23219, Value(6.0)), Value(step4_23225)), 2); }); (void)(x_23239 = (x_23239 + step4_23225))) {
{
Value zf_23240 = Value(330.0); Value X_23241 = Value(0.0);
{ double e_23242 = 0.0;
for (; (e_23242 < 3.0); (e_23242 = (e_23242 + 1.0))) {
{
(void)(X_23241 = ({ Value t43435 = get(K_23209, NM(77), SITE(27706)); add(t43435, Value((({ double t43434 = ({ double t43433 = x_23239; (t43433 - num(({ const Value t43432[] = {get(K_23209, NM(77), SITE(27707)), Value(30.0)}; call(PX_23214, undefined, t43432, uint32_t(2)); }))); }); (t43434 * num(add(zf_23240, dz_23217))); }) / num(f3_23216)))); }));
(void)(zf_23240 = element(f2642(X_23241, sd_23222, world_23220), 1.0));
}
} }
if (less(zf_23240, Value(100.0), 1)) {
(void)(any2_23226 = true);
}
(void)({ const Value t43436 = top2_23224; ({ const Value t43437[] = {listed({Value(x_23239), ({ const Value t43438[] = {Value(G.RIVER2_2190), zf_23240}; call(PY_23215, undefined, t43438, uint32_t(2)); }), X_23241, zf_23240})}; invoke(t43436, NM(2), SITE(27708), t43437, uint32_t(1)); }); });
}
} }
if (!any2_23226) {
return undefined;
}
Value y12_23227 = ({ const Value t43439[] = {Value(G.RIVER2_2190), Value(74.0)}; call(PY_23215, undefined, t43439, uint32_t(2)); }); double y02_23228 = num(({ const Value t43440 = global(NM(14), SITE(27709)); ({ Arr* t43441 = array(1); spread(t43441, ({ const Value t43442 = top2_23224; ({ const Value t43443[] = {Value(function(w2644, "", 1, {}, 2))}; invoke(t43442, NM(16), SITE(27710), t43443, uint32_t(1)); }); })); const Value t43441r = invoke(t43440, NM(287), SITE(27711), t43441->a, uint32_t(t43441->n)); keep(t43441); t43441r; }); })); Value g_23229 = ({ const Value t43444 = c2_23210; ({ const Value t43445[] = {Value(0.0), Value(y02_23228), Value(0.0), Value(Jmax(num(y12_23227), (y02_23228 + 4.0)))}; invoke(t43444, NM(265), SITE(27712), t43445, uint32_t(4)); }); }); Value trees3_23230 = ({ const Value t43446[] = {({ const Value t43447[] = {Value(480.0), ({ const Value t43448 = L3_23213; ({ const Value t43449[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t43448, NM(267), SITE(27713), t43449, uint32_t(1)); }); })}; call(tone3_23221, undefined, t43447, uint32_t(2)); }), get(L3_23213, NM(78), SITE(27714)), Value(0.3)}; call(mixc16_23212, undefined, t43446, uint32_t(3)); }); Value sky2_23231 = ({ const Value t43450[] = {get(L3_23213, NM(13), SITE(27715)), get(L3_23213, NM(274), SITE(27716)), Value(0.6)}; call(mixc16_23212, undefined, t43450, uint32_t(3)); }); Value mud_23232 = ({ const Value t43451[] = {sky2_23231, ({ const Value t43452 = L3_23213; ({ const Value t43453[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t43452, NM(267), SITE(27717), t43453, uint32_t(1)); }); }), Value(0.42)}; call(mixc16_23212, undefined, t43451, uint32_t(3)); });
(void)({ const Value t43454 = g_23229; ({ const Value t43455[] = {Value(0.0), ({ const Value t43456[] = {({ const Value t43457[] = {trees3_23230, mud_23232, Value(0.2)}; call(mixc16_23212, undefined, t43457, uint32_t(3)); })}; call(css12_23211, undefined, t43456, uint32_t(1)); })}; invoke(t43454, NM(43), SITE(27718), t43455, uint32_t(2)); }); });
(void)({ const Value t43458 = g_23229; ({ const Value t43459[] = {Value(0.22), ({ const Value t43460[] = {({ const Value t43461[] = {trees3_23230, mud_23232, Value(0.75)}; call(mixc16_23212, undefined, t43461, uint32_t(3)); })}; call(css12_23211, undefined, t43460, uint32_t(1)); })}; invoke(t43458, NM(43), SITE(27719), t43459, uint32_t(2)); }); });
(void)({ const Value t43462 = g_23229; ({ const Value t43463[] = {Value(0.7), ({ const Value t43464[] = {mud_23232}; call(css12_23211, undefined, t43464, uint32_t(1)); })}; invoke(t43462, NM(43), SITE(27720), t43463, uint32_t(2)); }); });
(void)({ const Value t43465 = g_23229; ({ const Value t43466[] = {Value(1.0), ({ const Value t43467[] = {({ const Value t43468[] = {mud_23232, get(L3_23213, NM(78), SITE(27721)), Value(0.3)}; call(mixc16_23212, undefined, t43468, uint32_t(3)); })}; call(css12_23211, undefined, t43467, uint32_t(1)); })}; invoke(t43465, NM(43), SITE(27722), t43466, uint32_t(2)); }); });

(void)f2645(c2_23210, top2_23224, y12_23227);
(void)({ const Value t43469 = g_23229; set(c2_23210, NM(25), t43469, SITE(27723)); t43469; });
(void)({ const Value t43470 = c2_23210; invoke(t43470, NM(161), SITE(27724), nullptr, uint32_t(0)); });
(void)f178(K_23209, 0.7);
(void)({ const Value t43471 = c2_23210; invoke(t43471, NM(31), SITE(27725), nullptr, uint32_t(0)); });
(void)f2645(c2_23210, top2_23224, y12_23227);
(void)({ const Value t43472 = c2_23210; invoke(t43472, NM(290), SITE(27726), nullptr, uint32_t(0)); });
(void)({ const Value t43473 = c2_23210; invoke(t43473, NM(159), SITE(27727), nullptr, uint32_t(0)); });
(void)({ const Value t43474 = top2_23224; ({ const Value t43475[] = {Value(function(w2646, "", 2, {c2_23210}, 2))}; invoke(t43474, NM(21), SITE(27728), t43475, uint32_t(1)); }); });
(void)({ const Value t43480 = ({ const Value t43476[] = {({ const Value t43477[] = {Value(330.0), ({ const Value t43478 = L3_23213; ({ const Value t43479[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t43478, NM(267), SITE(27729), t43479, uint32_t(1)); }); })}; call(tone3_23221, undefined, t43477, uint32_t(2)); }), Value(0.8)}; call(css12_23211, undefined, t43476, uint32_t(2)); }); set(c2_23210, NM(158), t43480, SITE(27730)); t43480; });
(void)({ const double t43481 = 2.4; set(c2_23210, NM(162), Value(t43481), SITE(27731)); t43481; });
(void)({ const Value t43482 = c2_23210; invoke(t43482, NM(163), SITE(27732), nullptr, uint32_t(0)); });
{ double j_23249 = std::floor(((num(get(K_23209, NM(77), SITE(27733))) - 300.0) / 420.0));
for (; ({ double t43484 = j_23249; (t43484 <= (num(add(get(K_23209, NM(77), SITE(27734)), Value(500.0))) / 420.0)); }); (j_23249 = (j_23249 + 1.0))) {
{
if (less(({ const Value t43485[] = {sd_23222, Value(1840.0), Value(j_23249)}; call(G.hash_226, undefined, t43485, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_23250 = (num(({ double t43487 = j_23249; add(Value(t43487), ({ const Value t43486[] = {sd_23222, Value(1841.0), Value(j_23249)}; call(G.hash_226, undefined, t43486, uint32_t(3)); })); })) * 420.0); const Value t43488 = listOf(f2642(Value(X_23250), sd_23222, world_23220)); Value a2_23251 = element(t43488, 0.0); Value b_23252 = element(t43488, 1.0);
if (less(b_23252, Value(200.0), 0)) {
continue;
}
Value z_23253 = ({ const Value t43489[] = {a2_23251, b_23252, Value((0.35 + (0.4 * num(({ const Value t43490[] = {sd_23222, Value(1842.0), Value(j_23249)}; call(G.hash_226, undefined, t43490, uint32_t(3)); })))))}; call(G.mix3_223, undefined, t43489, uint32_t(3)); }); double m3_23254 = (num(f3_23216) / num(add(z_23253, dz_23217))); double w_23255 = ((18.0 + (26.0 * num(({ const Value t43491[] = {sd_23222, Value(1843.0), Value(j_23249)}; call(G.hash_226, undefined, t43491, uint32_t(3)); })))) * m3_23254); Value x_23256 = ({ const Value t43492[] = {Value(X_23250), z_23253}; call(PX_23214, undefined, t43492, uint32_t(2)); }); Value y_23257 = ({ const Value t43493[] = {Value(G.RIVER2_2190), z_23253}; call(PY_23215, undefined, t43493, uint32_t(2)); });
(void)({ const Value t43494 = c2_23210; invoke(t43494, NM(159), SITE(27735), nullptr, uint32_t(0)); });
(void)({ const Value t43495 = c2_23210; ({ const Value t43496[] = {x_23256, y_23257, Value(w_23255), Value(Jmax(1.3, (0.9 * m3_23254))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t43495, NM(160), SITE(27736), t43496, uint32_t(7)); }); });
(void)({ const Value t43501 = ({ const Value t43497[] = {({ const Value t43498[] = {z_23253, ({ const Value t43499 = L3_23213; ({ const Value t43500[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t43499, NM(267), SITE(27737), t43500, uint32_t(1)); }); })}; call(tone3_23221, undefined, t43498, uint32_t(2)); }), Value(0.95)}; call(css12_23211, undefined, t43497, uint32_t(2)); }); set(c2_23210, NM(25), t43501, SITE(27738)); t43501; });
(void)({ const Value t43502 = c2_23210; invoke(t43502, NM(161), SITE(27739), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43503[] = {K_23209, made(SHAPE(438), {Value(G.RIVER2_2190), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5950, undefined, t43503, uint32_t(2)); });
(void)({ const Value t43504 = c2_23210; invoke(t43504, NM(38), SITE(27740), nullptr, uint32_t(0)); });
return undefined;
}
// function 72706
Value w2693(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value a2_23678 = c[0]; 
return listed({listed({Value((num(a2_23678) * num(w_23641))), Value(0.1)}), listed({Value((num(a2_23678) * num(w_23641))), Value(2.7)})});
}
// strip5 73363
Value f2729(Value l_23929, double a2_23930, double b_23931, Value c2_23876) { 
(void)({ const Value t44799 = c2_23876; invoke(t44799, NM(159), SITE(28558), nullptr, uint32_t(0)); });
for (Walk t44800(l_23929); t44800.next();) { Value q2_23932 = t44800.now();
{
(void)({ const Value t44801 = q2_23932; ({ const Value t44802[] = {Value(function(w2730, "", 2, {c2_23876, q2_23932, Value(a2_23930)}, 2))}; invoke(t44801, NM(21), SITE(28559), t44802, uint32_t(1)); }); });
{ double i_23935 = (num(lengthOf(q2_23932, SITE(28560))) - 1.0);
for (; (i_23935 >= 0.0); (i_23935 = (i_23935 - 1.0))) {
(void)({ const Value t44804 = c2_23876; ({ const Value t44805[] = {element(element(q2_23932, i_23935), 0.0), ({ Value t44809 = element(element(q2_23932, i_23935), 1.0); add(t44809, Value(({ double t44808 = Jmin(num(element(element(q2_23932, i_23935), 3.0)), 11.0); (t44808 * (truthy(({ const double t44807 = i_23935; !truthy(t44807) ? Value(t44807) : Value(({ double t44806 = i_23935; (t44806 < (num(lengthOf(q2_23932, SITE(28561))) - 1.0)); })); })) ? b_23931 : 0.0)); }))); })}; invoke(t44804, NM(165), SITE(28562), t44805, uint32_t(2)); }); });
} }
(void)({ const Value t44810 = c2_23876; invoke(t44810, NM(164), SITE(28563), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 73531
Value f2748(double e_24092, Value sd_24077, Value n3_24061, Box* i_24081) { Globals& G = *now_; 
return ({ const Value t45141[] = {sd_24077, Value(((1960.0 + (num(n3_24061) * 10.0)) + e_24092)), i_24081->v}; call(G.hash_226, undefined, t45141, uint32_t(3)); });
}
// function 73583
Value w2755(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24136 = c[0]; Value i_24137 = c[1]; 
return ({ const Value t45250 = c2_24104; const Value t45251 = element(t45250, (truthy(i_24137) ? TX(102) : TX(103))); ({ const Value t45252[] = {element(p_24136, 0.0), Value((num(element(p_24136, 1.0)) - 0.5))}; call(t45251, t45250, t45252, uint32_t(2)); }); });
}
// rr2 75976
Value f2822(Value n3_24822, Value K_24741, double i_24745, Box* e_24819) { Globals& G = *now_; 
return ({ const Value t46858[] = {get(get(K_24741, NM(119), SITE(29694)), NM(106), SITE(29695)), add(Value(2100.0), n3_24822), add(Value((i_24745 * 5.0)), e_24819->v)}; call(G.hash_226, undefined, t46858, uint32_t(3)); });
}
Value w2822(const Call& c) { (void)c; const Value K_24741 = c.fn->held_()[0]; const double i_24745 = num(c.fn->held_()[1]); Box* e_24819 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2822(c[0], K_24741, i_24745, e_24819)); }
// function 77669
Value w2879(const Call& c) { (void)c;     Value v_25305 = c[0]; 
return Value((num(v_25305) * 0.94));
}
// at14 81825
Value f2910(double e_25695, Value x_25690, Value g_25693, double R3_25692, Value y_25691) { 
return listed({add(x_25690, Value((num(element(element(g_25693, e_25695), 0.0)) * R3_25692))), Value((num(y_25691) - (num(element(element(g_25693, e_25695), 1.0)) * R3_25692)))});
}
// either3 84069
Value f2964(Value k_26147, Value A3_26144, Value B12_26145) { 
return ({ const Value t49422 = element(A3_26144, k_26147); truthy(t49422) ? t49422 : element(B12_26145, k_26147); });
}
// function 84210
Value w2973(const Call& c) { (void)c;   const double a2_26242 = num(c.fn->held_()[0]); const double b_26243 = num(c.fn->held_()[1]);  Value q2_26246 = c[0]; 
return listed({listed({Value((a2_26242 + ((b_26243 - a2_26242) * num(q2_26246)))), Value(3.3)}), listed({Value((a2_26242 + ((b_26243 - a2_26242) * num(q2_26246)))), Value(6.0)})});
}
// pools2 90116
Value f3176(Value K_27621, Value Q2_27622, double z_27623) { Globals& G = *now_; 
if (truthy(get(K_27621, NM(1595), SITE(33390)))) {
{
(void)({ const Value t53194 = K_27621; ({ const Value t53195[] = {TX(2154), made(SHAPE(474), {Value(z_27623)})}; invoke(t53194, NM(1595), SITE(33391), t53195, uint32_t(2)); }); });
return undefined;
}
}
double G16_27624 = 90.0; const Value t53197 = listOf(({ const Value t53196[] = {K_27621, Value(z_27623), Value(30.0)}; call(G.span3_2740, undefined, t53196, uint32_t(3)); })); Value x02_27625 = element(t53197, 0.0); Value x12_27626 = element(t53197, 1.0);
{ double i_27627 = std::floor((num(x02_27625) / G16_27624));
for (; ({ double t53199 = i_27627; (t53199 <= std::ceil((num(x12_27626) / G16_27624))); }); (i_27627 = (i_27627 + 1.0))) {
{
if (less(({ const Value t53200[] = {get(Q2_27622, NM(106), SITE(33392)), Value(7660.0), Value(i_27627)}; call(G.hash_226, undefined, t53200, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27628 = ((i_27627 + 0.5) * G16_27624); double m3_27629 = ({ Value t53201 = get(K_27621, NM(181), SITE(33393)); (num(t53201) / num(add(Value(z_27623), get(K_27621, NM(285), SITE(33394))))); }); Value x_27630 = ({ const Value t53202 = K_27621; ({ const Value t53203[] = {Value(X_27628), Value(z_27623)}; invoke(t53202, NM(296), SITE(33395), t53203, uint32_t(2)); }); }); Value y_27631 = ({ const Value t53204 = K_27621; ({ const Value t53205[] = {({ const Value t53206 = Q2_27622; ({ const Value t53207[] = {Value(X_27628)}; invoke(t53206, NM(364), SITE(33396), t53207, uint32_t(1)); }); }), Value(z_27623)}; invoke(t53204, NM(297), SITE(33397), t53205, uint32_t(2)); }); }); double w_27632 = (16.0 + (12.0 * num(({ const Value t53208[] = {get(Q2_27622, NM(106), SITE(33398)), Value(7661.0), Value(i_27627)}; call(G.hash_226, undefined, t53208, uint32_t(3)); }))));
if ((less(Value((X_27628 - w_27632)), ({ const Value t53209 = Q2_27622; ({ const Value t53210[] = {Value(z_27623)}; invoke(t53209, NM(95), SITE(33399), t53210, uint32_t(1)); }); }), 0) || less(Value((X_27628 + w_27632)), ({ const Value t53211 = Q2_27622; ({ const Value t53212[] = {Value(z_27623)}; invoke(t53211, NM(96), SITE(33400), t53212, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_27633 = ({ const Value t53214 = ({ Value t53213 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t53213, double(i32(Jmod(i_27627, 3.0)) & i32(3.0))); }); truthy(t53214) ? t53214 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_27634 = (0.5 + (0.12 * std::sin(({ double t53215 = (num(get(K_27621, NM(123), SITE(33401))) * 0.4); (t53215 + i_27627); }))));
(void)({ Value t53221 = get(K_27621, NM(128), SITE(33404)); ({ const Value t53220 = ({ const Value t53216 = K_27621; ({ const Value t53217[] = {({ const Value t53218 = K_27621; ({ const Value t53219[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_27633, Value((a2_27634 * 0.6))}; invoke(t53218, NM(234), SITE(33402), t53219, uint32_t(3)); }); })}; invoke(t53216, NM(233), SITE(33403), t53217, uint32_t(1)); }); }); set(t53221, NM(25), t53220, SITE(33405)); t53220; }); });
(void)({ const Value t53222 = get(K_27621, NM(128), SITE(33406)); invoke(t53222, NM(159), SITE(33407), nullptr, uint32_t(0)); });
(void)({ const Value t53223 = get(K_27621, NM(128), SITE(33408)); ({ const Value t53224[] = {x_27630, y_27631, Value((w_27632 * m3_27629)), Value(Jmax(1.5, (2.2 * m3_27629))), Value(0.0), Value(0.0), Value(G.TAU47_2736)}; invoke(t53223, NM(160), SITE(33409), t53224, uint32_t(7)); }); });
(void)({ const Value t53225 = get(K_27621, NM(128), SITE(33410)); invoke(t53225, NM(161), SITE(33411), nullptr, uint32_t(0)); });
(void)({ Value t53231 = get(K_27621, NM(128), SITE(33414)); ({ const Value t53230 = ({ const Value t53226 = K_27621; ({ const Value t53227[] = {({ const Value t53228 = K_27621; ({ const Value t53229[] = {col_27633, G.WHITE18_2737, Value(0.4)}; invoke(t53228, NM(234), SITE(33412), t53229, uint32_t(3)); }); }), Value(0.7)}; invoke(t53226, NM(233), SITE(33413), t53227, uint32_t(2)); }); }); set(t53231, NM(158), t53230, SITE(33415)); t53230; }); });
(void)({ const double t53232 = 0.8; set(get(K_27621, NM(128), SITE(33416)), NM(162), Value(t53232), SITE(33417)); t53232; });
(void)({ const Value t53233 = get(K_27621, NM(128), SITE(33418)); invoke(t53233, NM(163), SITE(33419), nullptr, uint32_t(0)); });
(void)({ const Value t53234[] = {K_27621, x_27630, y_27631, Value(((w_27632 * m3_27629) * 1.6)), col_27633, Value((0.3 * a2_27634))}; call(G.glow2_2242, undefined, t53234, uint32_t(6)); });
}
} }
return undefined;
}
// tone 91639
Value w3296(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28527 = c.fn->held_()[0];  Value v_28531 = c[0]; 
return ({ const Value t55148[] = {K_28527, ({ const Value t55149[] = {v_28531}; call(G.hexa_2831, undefined, t55149, uint32_t(1)); }), Value(0.82)}; call(G.lit4_2816, undefined, t55148, uint32_t(3)); });
}
// function 92168
Value w3311(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_28607 = c.fn->held_()[0]; const Value K_28602 = c.fn->held_()[1]; const Value o_28603 = c.fn->held_()[2]; const Value seats2_28610 = c.fn->held_()[3];  Value cc_28617 = c[0]; Value dim12_28618 = c[1]; 
if (less(get(L3_28607, NM(203), SITE(34730)), Value(0.05), 1)) {
{
(void)({ const Value t55312 = ({ const Value t55310 = K_28602; ({ const Value t55311[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L3_28607, NM(203), SITE(34731)))))}; invoke(t55310, NM(233), SITE(34732), t55311, uint32_t(2)); }); }); set(cc_28617, NM(25), t55312, SITE(34733)); t55312; });
if (equal(get(o_28603, NM(135), SITE(34734)), TX(2196))) {
(void)({ const Value t55313 = cc_28617; ({ const Value t55314[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t55313, NM(44), SITE(34735), t55314, uint32_t(4)); }); });
} else {
if (equal(get(o_28603, NM(135), SITE(34736)), TX(2197))) {
for (Walk t55315(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t55315.next();) { Value x_28620 = t55315.now();
(void)({ const Value t55316 = cc_28617; ({ const Value t55317[] = {x_28620, Value(1.9), Value(1.4), Value(0.9)}; invoke(t55316, NM(44), SITE(34737), t55317, uint32_t(4)); }); });
}
} else {
(void)({ const Value t55318 = cc_28617; ({ const Value t55319[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t55318, NM(44), SITE(34738), t55319, uint32_t(4)); }); });
}
}
}
}
Value w_28619 = get(cc_28617, NM(162), SITE(34739));
{ Box* i_28621 = box(Value(0.0));
for (bool t55320 = false;; t55320 = true) { if (t55320) { i_28621 = box(i_28621->v); (i_28621->v = Value((num(i_28621->v) + 1.0)));
 } if (!({ Value t55321 = i_28621->v; less(t55321, lengthOf(seats2_28610, SITE(34740)), 0); })) break;
{

if (({ Value t55322 = f3312(0.0, o_28603, i_28621); less(t55322, Value((equal(get(o_28603, NM(135), SITE(34741)), TX(2196)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_28623 = element(seats2_28610, i_28621->v); double up6_28624 = (equal(get(o_28603, NM(135), SITE(34743)), TX(2196)) ? (((std::fabs(num(add(x_28623, Value(2.6)))) < 0.1) || (std::fabs((num(x_28623) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_28603, NM(135), SITE(34742)), TX(2197)) ? 0.52 : (-0.5))); double foot8_28625 = (equal(get(o_28603, NM(135), SITE(34744)), TX(2197)) ? 1.92 : (1.2 + ((up6_28624 < 0.0) ? (up6_28624 + 0.3) : 0.0))); double y_28626 = (1.62 + up6_28624);
(void)({ const Value t55325 = ({ const Value t55323[] = {({ Value t55324 = G.COATS5_2854; element(t55324, double(i32((num(f3312(1.0, o_28603, i_28621)) * 5.0)) | i32(0.0))); })}; call(dim12_28618, undefined, t55323, uint32_t(1)); }); set(cc_28617, NM(25), t55325, SITE(34745)); t55325; });
(void)({ const Value t55326 = cc_28617; invoke(t55326, NM(159), SITE(34746), nullptr, uint32_t(0)); });
(void)({ const Value t55327 = cc_28617; ({ const Value t55328[] = {Value((num(x_28623) - 0.24)), Value(foot8_28625)}; invoke(t55327, NM(166), SITE(34747), t55328, uint32_t(2)); }); });
(void)({ const Value t55329 = cc_28617; ({ const Value t55330[] = {Value((num(x_28623) - 0.24)), Value((y_28626 + 0.1)), x_28623, Value((y_28626 + 0.12))}; invoke(t55329, NM(212), SITE(34748), t55330, uint32_t(4)); }); });
(void)({ const Value t55331 = cc_28617; ({ const Value t55332[] = {add(x_28623, Value(0.24)), Value((y_28626 + 0.1)), add(x_28623, Value(0.24)), Value(foot8_28625)}; invoke(t55331, NM(212), SITE(34749), t55332, uint32_t(4)); }); });
(void)({ const Value t55333 = cc_28617; invoke(t55333, NM(161), SITE(34750), nullptr, uint32_t(0)); });
(void)({ const Value t55334 = cc_28617; invoke(t55334, NM(159), SITE(34751), nullptr, uint32_t(0)); });
(void)({ const Value t55335 = cc_28617; ({ const Value t55336[] = {add(x_28623, Value(0.02)), Value((y_28626 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU50_2851)}; invoke(t55335, NM(175), SITE(34752), t55336, uint32_t(5)); }); });
(void)({ const Value t55339 = ({ const Value t55337[] = {({ Value t55338 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t55338, double(i32((num(f3312(2.0, o_28603, i_28621)) * 3.0)) | i32(0.0))); })}; call(dim12_28618, undefined, t55337, uint32_t(1)); }); set(cc_28617, NM(25), t55339, SITE(34753)); t55339; });
(void)({ const Value t55340 = cc_28617; invoke(t55340, NM(161), SITE(34754), nullptr, uint32_t(0)); });
(void)({ const Value t55341 = cc_28617; invoke(t55341, NM(159), SITE(34755), nullptr, uint32_t(0)); });
(void)({ const Value t55342 = cc_28617; ({ const Value t55343[] = {Value((num(x_28623) - 0.02)), Value((y_28626 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t55342, NM(175), SITE(34756), t55343, uint32_t(5)); }); });
(void)({ const Value t55345 = ({ Value t55344 = G.HEADS_2853; element(t55344, double(i32((num(f3312(3.0, o_28603, i_28621)) * 5.0)) | i32(0.0))); }); set(cc_28617, NM(25), t55345, SITE(34757)); t55345; });
(void)({ const Value t55346 = cc_28617; const Value t55348 = get(t55346, NM(45), SITE(34758)); const double t55349 = (num(t55348) * (1.0 - (0.5 * num(get(L3_28607, NM(203), SITE(34759)))))); set(t55346, NM(45), Value(t55349), SITE(34760)); t55349; });
(void)({ const Value t55350 = cc_28617; invoke(t55350, NM(161), SITE(34761), nullptr, uint32_t(0)); });
(void)({ const Value t55351 = cc_28617; const Value t55353 = get(t55351, NM(45), SITE(34762)); const double t55354 = (num(t55353) / (1.0 - (0.5 * num(get(L3_28607, NM(203), SITE(34763)))))); set(t55351, NM(45), Value(t55354), SITE(34764)); t55354; });
}
} }
(void)({ const Value t55355 = w_28619; set(cc_28617, NM(162), t55355, SITE(34765)); t55355; });
return undefined;
}
// fronts13 93555
Value f3362(Value K_29029) { Globals& G = *now_; 
Box* mat5_29046 = box();
if (!truthy(({ const Value t56218[] = {K_29029, TX(52)}; call(G.either2_2902, undefined, t56218, uint32_t(2)); }))) {
return undefined;
}
const Value t56219 = K_29029; needObject(t56219); Value world_29030 = get(t56219, NM(119), SITE(35315)); Value right_29031 = get(t56219, NM(300), SITE(35316)); Value box10_29032 = get(t56219, NM(82), SITE(35317)); Value PX_29033 = get(t56219, NM(296), SITE(35318)); Value PY_29034 = get(t56219, NM(297), SITE(35319)); Value f3_29035 = get(t56219, NM(181), SITE(35320)); Value dz_29036 = get(t56219, NM(285), SITE(35321)); Value s2_29037 = get(t56219, NM(77), SITE(35322)); Value around_29038 = get(t56219, NM(197), SITE(35323)); Value clearOf_29039 = get(t56219, NM(305), SITE(35324)); Value c2_29040 = get(t56219, NM(128), SITE(35325)); Value L3_29041 = get(t56219, NM(171), SITE(35326)); double z_29042 = 60.0; double m3_29043 = (num(f3_29035) / num(add(Value(z_29042), dz_29036))); double G16_29044 = 21.0; Value ink_29045 = ({ const Value t56220 = K_29029; ({ const Value t56221[] = {get(K_29029, NM(48), SITE(35327)), Value(0.7)}; invoke(t56220, NM(233), SITE(35328), t56221, uint32_t(2)); }); }); mat5_29046->v = Value(function(w3363, "mat5", 1, {K_29029, Value(reinterpret_cast<uint64_t>(mat5_29046), 0)}, 2));
(void)({ const Value t56222 = Value(function(w3364, "", 1, {K_29029, L3_29041}, 2)); set(mat5_29046->v, NM(1631), t56222, SITE(35329)); t56222; });
{ Box* i_29049 = box(Value((std::floor(((num(s2_29037) - ((({ Value t56225 = ({ const Value t56224[] = {s2_29037, Value(z_29042)}; call(PX_29033, undefined, t56224, uint32_t(2)); }); (num(t56225) - num(get(box10_29032, NM(7), SITE(35330)))); }) + 60.0) / m3_29043)) / G16_29044)) - 1.0)));
for (bool t56223 = false;; t56223 = true) { if (t56223) { i_29049 = box(i_29049->v); (i_29049->v = Value((num(i_29049->v) + 1.0)));
 } if (!({ Value t56227 = i_29049->v; less(t56227, Value(std::ceil((num(add(s2_29037, Value((((num(right_29031) - num(({ const Value t56226[] = {s2_29037, Value(z_29042)}; call(PX_29033, undefined, t56226, uint32_t(2)); }))) + 40.0) / m3_29043)))) / G16_29044))), 2); })) break;
{
double X_29050 = (num(i_29049->v) * G16_29044); Value r_29051 = Value(function(w3365, "r", 1, {world_29030, Value(reinterpret_cast<uint64_t>(i_29049), 0)}, 2)); Value t_29052 = ({ const Value t56228[] = {K_29029, Value(X_29050)}; call(G.homeAt_310, undefined, t56228, uint32_t(2)); });
if (truthy(({ const bool t56232 = ((!truthy(t_29052) || less(f3365(Value(0.0), world_29030, i_29049), Value(0.92), 1)) || !truthy(({ const Value t56229[] = {Value((X_29050 + (G16_29044 / 2.0))), Value(28.0)}; call(clearOf_29039, undefined, t56229, uint32_t(2)); }))); t56232 ? Value(t56232) : ({ const Value t56230 = around_29038; ({ const Value t56231[] = {Value(function(w3366, "", 1, {Value(X_29050), Value(G16_29044)}, 2))}; invoke(t56230, NM(55), SITE(35331), t56231, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t56233 = 0.9; set(c2_29040, NM(162), Value(t56233), SITE(35332)); t56233; });
(void)({ const Value t56234 = ink_29045; set(c2_29040, NM(158), t56234, SITE(35333)); t56234; });
Value P14_29053 = ({ const Value t56235[] = {K_29029, ({ const Value t56236[] = {Value(X_29050), Value(z_29042)}; call(PX_29033, undefined, t56236, uint32_t(2)); }), add(({ const Value t56237[] = {({ const Value t56238 = world_29030; ({ const Value t56239[] = {Value((X_29050 + (G16_29044 / 2.0)))}; invoke(t56238, NM(40), SITE(35334), t56239, uint32_t(1)); }); }), Value(z_29042)}; call(PY_29034, undefined, t56237, uint32_t(2)); }), Value(2.0)), Value(m3_29043), ink_29045}; call(G.pen5_2241, undefined, t56235, uint32_t(5)); });
(void)({ Value t56241 = i_29049->v; f3367(K_29029, P14_29053, r_29051, mat5_29046->v, num(t56241), G16_29044, ({ Value t56240 = G.SIGNS3_2923; element(t56240, Jmod((Jmod((num(i_29049->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3362(const Call& c) { (void)c;  return Value(f3362(c[0])); }
// paddies2 94499
Value f3384(Value K_29168, Value n3_29169, Value z_29170, Value i0_29171, Value N8_29172, Value x02_29173, Value dx_29174, Value SP_29175, Value Y_29176) { Globals& G = *now_; 
const Value t56539 = K_29168; needObject(t56539); Value c2_29177 = get(t56539, NM(128), SITE(35523)); Value L3_29178 = get(t56539, NM(171), SITE(35524)); Value css12_29179 = get(t56539, NM(233), SITE(35525)); Value mixc16_29180 = get(t56539, NM(234), SITE(35526)); Value world_29181 = get(t56539, NM(119), SITE(35527)); Value land_29182 = get(t56539, NM(78), SITE(35528)); Value PX_29183 = get(t56539, NM(296), SITE(35529)); Value PY_29184 = get(t56539, NM(297), SITE(35530)); Value tone3_29185 = get(t56539, NM(284), SITE(35531)); Value W8_29186 = element(G.PLOT2_3011, z_29170); Value z2_29187 = ({ Value t56540 = G.ROWS5_2951; element(t56540, add(n3_29169, Value(1.0))); }); Value sd_29188 = get(world_29181, NM(106), SITE(35532)); Value d0_29189 = ({ const Value t56541[] = {K_29168}; call(G.dayOf2_2953, undefined, t56541, uint32_t(1)); }); double dx2_29190 = ({ double t56542 = (num(get(K_29168, NM(1469), SITE(35533))) * num(z2_29187)); (t56542 / num(get(K_29168, NM(181), SITE(35534)))); }); Value bunds_29193 = Value(array()); Value rows3_29194 = Value(object()); double m3_29195 = ({ Value t56543 = get(K_29168, NM(181), SITE(35535)); (num(t56543) / num(add(z2_29187, get(K_29168, NM(285), SITE(35536))))); }); bool white2_29196 = less(get(K_29168, NM(332), SITE(35537)), Value(0.35), 1);
{ Box* i_29201 = box(Value((std::floor(((num(i0_29171) * num(dx_29174)) / num(W8_29186))) - 1.0))); double b_29202 = (std::ceil(((num(add(i0_29171, N8_29172)) * num(dx_29174)) / num(W8_29186))) + 1.0);
for (bool t56544 = false;; t56544 = true) { if (t56544) { i_29201 = box(i_29201->v); (i_29201->v = Value((num(i_29201->v) + 1.0)));
 } if (!less(i_29201->v, Value(b_29202), 2)) break;
{
double X_29204 = (num(({ Value t56545 = i_29201->v; add(t56545, Value((0.1 * num(f3387(9.0, sd_29188, i_29201, n3_29169))))); })) * num(W8_29186)); double xb_29205 = (num(({ Value t56547 = add(i_29201->v, Value(1.0)); add(t56547, Value((0.1 * num(({ const Value t56546[] = {sd_29188, Value(3409.0), add(i_29201->v, Value(1.0)), n3_29169}; call(G.hash_226, undefined, t56546, uint32_t(4)); }))))); })) * num(W8_29186)); Value kind3_29206 = ({ const Value t56548 = world_29181; ({ const Value t56549[] = {Value(((X_29204 + xb_29205) / 2.0)), Value(function(w3388, "", 1, {}, 2))}; invoke(t56548, NM(302), SITE(35538), t56549, uint32_t(2)); }); });
if ((((less(kind3_29206, Value(0.75), 0) || less(f3387(0.0, sd_29188, i_29201, n3_29169), Value(0.9), 1)) || less(({ const Value t56550 = land_29182; ({ const Value t56551[] = {Value(X_29204), z_29170}; invoke(t56550, NM(306), SITE(35539), t56551, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t56557 = ({ Value t56556 = ({ const Value t56552 = land_29182; ({ const Value t56553[] = {Value(((X_29204 + xb_29205) / 2.0)), z_29170}; invoke(t56552, NM(53), SITE(35540), t56553, uint32_t(2)); }); }); (num(t56556) - num(({ const Value t56554 = world_29181; ({ const Value t56555[] = {Value(X_29204)}; invoke(t56554, NM(40), SITE(35541), t56555, uint32_t(1)); }); }))); }); (t56557 > (5.0 + (3.0 * num(f3387(8.0, sd_29188, i_29201, n3_29169))))); }))) {
continue;
}
Value l1_29207 = ({ const Value t56558[] = {Value(X_29204), z_29170}; call(PX_29183, undefined, t56558, uint32_t(2)); }); Value r12_29208 = ({ const Value t56559[] = {Value(xb_29205), z_29170}; call(PX_29183, undefined, t56559, uint32_t(2)); }); Value l2_29209 = ({ const Value t56560[] = {Value(X_29204), z2_29187}; call(PX_29183, undefined, t56560, uint32_t(2)); }); Value r22_29210 = ({ const Value t56561[] = {Value(xb_29205), z2_29187}; call(PX_29183, undefined, t56561, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_29208), num(r22_29210))), get(get(K_29168, NM(82), SITE(35542)), NM(7), SITE(35543)), 0) || less(Value(Jmin(num(l1_29207), num(l2_29209))), get(K_29168, NM(300), SITE(35544)), 1))) {
continue;
}
Value ya_29211 = f3385(X_29204, dx_29174, i0_29171, N8_29172, Y_29176); Value yb_29212 = f3385(xb_29205, dx_29174, i0_29171, N8_29172, Y_29176); Value yc_29213 = f3386(X_29204, PY_29184, land_29182, n3_29169, K_29168, dx2_29190, z2_29187); Value yd_29214 = f3386(xb_29205, PY_29184, land_29182, n3_29169, K_29168, dx2_29190, z2_29187);
if ((less(yc_29213, add(ya_29211, Value(0.8)), 0) && less(yd_29214, add(yb_29212, Value(0.8)), 0))) {
continue;
}

const Value t56563 = listOf(({ const Value t56562[] = {add(d0_29189, Value(((num(f3387(1.0, sd_29188, i_29201, n3_29169)) - 0.5) * 16.0)))}; call(G.crop2_2959, undefined, t56562, uint32_t(1)); })); Value k_29217 = element(t56563, 0.0); Value u_29218 = element(t56563, 1.0);
if (less(f3387(7.0, sd_29188, i_29201, n3_29169), Value(0.1), 0)) {
(void)(k_29217 = TX(2203));
}
bool wet7_29219 = ((equal(k_29217, TX(57)) || equal(k_29217, TX(36))) || ((equal(k_29217, TX(1984)) && less(get(get(K_29168, NM(120), SITE(35545)), NM(488), SITE(35546)), Value(0.5), 1)) && less(f3387(2.0, sd_29188, i_29201, n3_29169), Value(0.4), 0)));
(void)f3390(c2_29177, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214);
if ((wet7_29219 && !white2_29196)) {
{
(void)({ const Value t56565 = ({ const Value t56564[] = {K_29168}; call(G.sheen_2270, undefined, t56564, uint32_t(1)); }); set(c2_29177, NM(25), t56565, SITE(35547)); t56565; });
(void)({ const Value t56566 = c2_29177; invoke(t56566, NM(161), SITE(35548), nullptr, uint32_t(0)); });
if (equal(k_29217, TX(36))) {
{
(void)({ const Value t56571 = ({ const Value t56567[] = {({ const Value t56568[] = {z_29170, ({ const Value t56569 = L3_29178; ({ const Value t56570[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t56569, NM(267), SITE(35549), t56570, uint32_t(1)); }); })}; call(tone3_29185, undefined, t56568, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_29218))))}; call(css12_29179, undefined, t56567, uint32_t(2)); }); set(c2_29177, NM(25), t56571, SITE(35550)); t56571; });
(void)({ const Value t56572 = c2_29177; invoke(t56572, NM(161), SITE(35551), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_29224 = (equal(k_29217, TX(2203)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_29217, TX(43)) ? ({ const Value t56573[] = {({ const Value t56574[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t56575[] = {u_29218, Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t56575, uint32_t(3)); })}; call(mixc16_29180, undefined, t56574, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t56577 = (num(({ const Value t56576[] = {u_29218, Value(0.7), Value(1.0)}; call(G.ease_225, undefined, t56576, uint32_t(3)); })) * 0.7); (t56577 + (num(f3387(3.0, sd_29188, i_29201, n3_29169)) * 0.12)); }))}; call(mixc16_29180, undefined, t56573, uint32_t(3)); }) : (equal(k_29217, TX(1983)) ? ({ const Value t56578[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t56579[] = {add(u_29218, Value((0.3 * (num(f3387(3.0, sd_29188, i_29201, n3_29169)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t56579, uint32_t(3)); })}; call(mixc16_29180, undefined, t56578, uint32_t(3)); }) : ({ const Value t56580[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3387(4.0, sd_29188, i_29201, n3_29169)}; call(mixc16_29180, undefined, t56580, uint32_t(3)); }))));
(void)({ const Value t56587 = ({ const Value t56581[] = {({ const Value t56582[] = {z_29170, ({ const Value t56583 = K_29168; ({ const Value t56584[] = {({ const Value t56585 = L3_29178; ({ const Value t56586[] = {q2_29224}; invoke(t56585, NM(267), SITE(35552), t56586, uint32_t(1)); }); }), Value(1.0)}; invoke(t56583, NM(281), SITE(35553), t56584, uint32_t(2)); }); })}; call(tone3_29185, undefined, t56582, uint32_t(2)); })}; call(css12_29179, undefined, t56581, uint32_t(1)); }); set(c2_29177, NM(25), t56587, SITE(35554)); t56587; });
(void)({ const Value t56588 = c2_29177; invoke(t56588, NM(161), SITE(35555), nullptr, uint32_t(0)); });
}
}
if (((less(z_29170, Value(260.0), 2) && less(get(L3_29178, NM(263), SITE(35556)), Value(0.05), 1)) && !white2_29196)) {
{
Value e1_29225 = ({ const Value t56589[] = {Value(Jround(({ double t56590 = (num(r22_29210) - num(l2_29209)); (t56590 / (equal(k_29217, TX(36)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_222, undefined, t56589, uint32_t(3)); }); Value G16_29226 = ({ const Value t56592 = rows3_29194; const Value t56593 = k_29217; Value t56591 = element(t56592, t56593); if (!truthy(t56591)) { t56591 = made(SHAPE(519), {({ Value t56594 = made(SHAPE(520), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t56594, k_29217); }), Value(array())}); put(t56592, t56593, t56591); } t56591; });
if (!equal(k_29217, TX(57))) {
{ double e_29227 = 1.0;
for (; less(Value(e_29227), e1_29225, 0); (e_29227 = (e_29227 + 1.0))) {
(void)({ const Value t56596 = get(G16_29226, NM(183), SITE(35557)); ({ const Value t56597[] = {listed({f3389((e_29227 / num(e1_29225)), 0.04, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214), f3389(({ double t56598 = (e_29227 / num(e1_29225)); (t56598 + (0.004 * (num(f3387(6.0, sd_29188, i_29201, n3_29169)) - 0.5))); }), 0.97, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)})}; invoke(t56596, NM(2), SITE(35558), t56597, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t56599 = bunds_29193; ({ const Value t56600[] = {listed({f3389(0.0, 0.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214), f3389(0.0, 1.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)}), listed({f3389(0.0, 1.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214), f3389(1.0, 1.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)})}; invoke(t56599, NM(2), SITE(35559), t56600, uint32_t(2)); }); });
}
} }
for (Keys t56601(rows3_29194); t56601.next();) { Value k_29228 = t56601.now();
{
Value q2_29229 = element(rows3_29194, k_29228);
(void)({ const Value t56602 = c2_29177; invoke(t56602, NM(159), SITE(35560), nullptr, uint32_t(0)); });
for (Walk t56603(get(q2_29229, NM(183), SITE(35561))); t56603.next();) { const Value t56604 = listOf(t56603.now()); Value a2_29230 = element(t56604, 0.0); Value b_29231 = element(t56604, 1.0);
{
(void)({ const Value t56605 = c2_29177; ({ const Value t56606[] = {element(a2_29230, 0.0), element(a2_29230, 1.0)}; invoke(t56605, NM(166), SITE(35562), t56606, uint32_t(2)); }); });
(void)({ const Value t56607 = c2_29177; ({ const Value t56608[] = {element(b_29231, 0.0), element(b_29231, 1.0)}; invoke(t56607, NM(165), SITE(35563), t56608, uint32_t(2)); }); });
}
}
if (equal(k_29228, TX(36))) {
(void)({ const Value t56609 = c2_29177; ({ const Value t56610[] = {listed({Value(1.3), Value(2.4)})}; invoke(t56609, NM(1124), SITE(35564), t56610, uint32_t(1)); }); });
}
if (equal(k_29228, TX(1984))) {
(void)({ const Value t56611 = c2_29177; ({ const Value t56612[] = {listed({Value(1.6), Value(1.8)})}; invoke(t56611, NM(1124), SITE(35565), t56612, uint32_t(1)); }); });
}
(void)({ const Value t56616 = ({ const Value t56613[] = {({ const Value t56614 = L3_29178; ({ const Value t56615[] = {get(q2_29229, NM(554), SITE(35566))}; invoke(t56614, NM(267), SITE(35567), t56615, uint32_t(1)); }); }), Value((equal(k_29228, TX(36)) ? 0.8 : 0.28))}; call(css12_29179, undefined, t56613, uint32_t(2)); }); set(c2_29177, NM(158), t56616, SITE(35568)); t56616; });
(void)({ const double t56617 = (equal(k_29228, TX(36)) ? 1.1 : 0.7); set(c2_29177, NM(162), Value(t56617), SITE(35569)); t56617; });
(void)({ const Value t56618 = c2_29177; invoke(t56618, NM(163), SITE(35570), nullptr, uint32_t(0)); });
(void)({ const Value t56619 = c2_29177; ({ const Value t56620[] = {Value(array())}; invoke(t56619, NM(1124), SITE(35571), t56620, uint32_t(1)); }); });
}
}
(void)({ const Value t56621 = c2_29177; invoke(t56621, NM(159), SITE(35572), nullptr, uint32_t(0)); });
for (Walk t56622(bunds_29193); t56622.next();) { const Value t56623 = listOf(t56622.now()); Value a2_29232 = element(t56623, 0.0); Value b_29233 = element(t56623, 1.0);
{
(void)({ const Value t56624 = c2_29177; ({ const Value t56625[] = {element(a2_29232, 0.0), element(a2_29232, 1.0)}; invoke(t56624, NM(166), SITE(35573), t56625, uint32_t(2)); }); });
(void)({ const Value t56626 = c2_29177; ({ const Value t56627[] = {element(b_29233, 0.0), element(b_29233, 1.0)}; invoke(t56626, NM(165), SITE(35574), t56627, uint32_t(2)); }); });
}
}
(void)({ const Value t56635 = ({ const Value t56628[] = {({ const Value t56629[] = {({ const Value t56630[] = {z_29170, ({ const Value t56631 = K_29168; ({ const Value t56632[] = {({ const Value t56633 = L3_29178; ({ const Value t56634[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t56633, NM(267), SITE(35575), t56634, uint32_t(1)); }); }), Value(1.0)}; invoke(t56631, NM(281), SITE(35576), t56632, uint32_t(2)); }); })}; call(tone3_29185, undefined, t56630, uint32_t(2)); }), get(L3_29178, NM(78), SITE(35577)), Value(0.2)}; call(mixc16_29180, undefined, t56629, uint32_t(3)); }), Value(0.95)}; call(css12_29179, undefined, t56628, uint32_t(2)); }); set(c2_29177, NM(158), t56635, SITE(35578)); t56635; });
(void)({ const Value t56637 = ({ const Value t56636[] = {Value((0.42 * m3_29195)), Value(0.8), Value(3.0)}; call(G.clamp4_222, undefined, t56636, uint32_t(3)); }); set(c2_29177, NM(162), t56637, SITE(35579)); t56637; });
(void)({ const Value t56638 = c2_29177; invoke(t56638, NM(163), SITE(35580), nullptr, uint32_t(0)); });
return undefined;
}
// function 95207
Value w3447(const Call& c) { (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double w_29725 = num(c.fn->held_()[1]);  Value __29739 = c[0]; Value e_29740 = c[1]; 
return listed({listed({a2_29724, Value((0.3 + (num(e_29740) * 0.34)))}), listed({add(a2_29724, Value(w_29725)), Value((0.3 + (num(e_29740) * 0.34)))})});
}
// function 95585
Value w3493(const Call& c) { (void)c;   const Value K_29983 = c.fn->held_()[0];  Value q2_29992 = c[0]; 
return ({ const Value t58439 = get(K_29983, NM(119), SITE(36481)); ({ const Value t58440[] = {q2_29992}; invoke(t58439, NM(40), SITE(36482), t58440, uint32_t(1)); }); });
}
// free4 95884
Value f3522(double p_30232, Value q2_30233, Value K_30213) { Globals& G = *now_; 
return ({ const Value t59082 = ({ const Value t59079 = ({ const Value t59072 = listed({TX(1911), TX(314), TX(2207), TX(2208), TX(2209), TX(1906)}); ({ const Value t59073[] = {({ Value t59075; t59075 = ({ const Value t59077 = ({ const Value t59076[] = {K_30213, Value(p_30232)}; call(G.lookAt2_3022, undefined, t59076, uint32_t(2)); }); if (t59077.none()) goto L59074; get(t59077, NM(91), SITE(36788)); }); L59074: t59075; })}; invoke(t59072, NM(277), SITE(36789), t59073, uint32_t(1)); }); }); !truthy(t59079) ? t59079 : ({ const Value t59078[] = {K_30213, q2_30233}; call(G.lookAt2_3022, undefined, t59078, uint32_t(2)); }); }); !truthy(t59082) ? t59082 : Value(!truthy(({ const Value t59080 = get(K_30213, NM(197), SITE(36790)); ({ const Value t59081[] = {Value(function(w3523, "", 1, {Value(p_30232), q2_30233}, 2))}; invoke(t59080, NM(55), SITE(36791), t59081, uint32_t(1)); }); }))); });
}
// bigferry 96896
Value f3603(Value K_30864, Value i_30865, Value T4_30866) { Globals& G = *now_; 
const Value t60876 = listOf(({ const Value t60872[] = {({ Value t60875 = get(K_30864, NM(123), SITE(37652)); add(t60875, Value((500.0 * num(({ const Value t60873 = T4_30866; ({ const Value t60874[] = {Value(1.0)}; invoke(t60873, NM(126), SITE(37653), t60874, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2036, undefined, t60872, uint32_t(4)); })); Value u_30867 = element(t60876, 0.0); Value off3_30868 = element(t60876, 1.0); Value h4_30869 = element(t60876, 2.0); Value z_30870 = add(get(i_30865, NM(108), SITE(37654)), off3_30868); Value P14_30871 = ({ const Value t60877[] = {K_30864, ({ const Value t60878 = K_30864; ({ const Value t60879[] = {add(get(i_30865, NM(77), SITE(37655)), u_30867), z_30870}; invoke(t60878, NM(296), SITE(37656), t60879, uint32_t(2)); }); }), ({ const Value t60880 = K_30864; ({ const Value t60881[] = {Value(0.0), z_30870}; invoke(t60880, NM(297), SITE(37657), t60881, uint32_t(2)); }); }), Value(({ Value t60882 = get(K_30864, NM(181), SITE(37658)); (num(t60882) / num(add(z_30870, get(K_30864, NM(285), SITE(37659))))); })), get(T4_30866, NM(48), SITE(37660)), ({ const Value t60883[] = {h4_30869, Value(0.2)}; call(G.broad_2038, undefined, t60883, uint32_t(2)); })}; call(G.pen6_2956, undefined, t60877, uint32_t(6)); }); Value q2_30872 = get(T4_30866, NM(240), SITE(37661)); const Value t60884 = K_30864; needObject(t60884); Value L3_30873 = get(t60884, NM(171), SITE(37662));
if ((({ Value t60888 = ({ const Value t60885 = P14_30871; ({ const Value t60886[] = {Value(0.0)}; invoke(t60885, NM(83), SITE(37663), t60886, uint32_t(1)); }); }); less(t60888, Value(({ Value t60887 = get(get(K_30864, NM(82), SITE(37664)), NM(7), SITE(37665)); (num(t60887) - (160.0 * num(get(P14_30871, NM(235), SITE(37666))))); })), 0); }) || ({ Value t60892 = ({ const Value t60889 = P14_30871; ({ const Value t60890[] = {Value(0.0)}; invoke(t60889, NM(83), SITE(37667), t60890, uint32_t(1)); }); }); less(t60892, ({ Value t60891 = get(K_30864, NM(300), SITE(37668)); add(t60891, Value((160.0 * num(get(P14_30871, NM(235), SITE(37669)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t60893 = P14_30871; ({ const Value t60894[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t60895[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_30872, undefined, t60895, uint32_t(1)); })}; invoke(t60893, NM(245), SITE(37670), t60894, uint32_t(2)); }); });
(void)({ const Value t60896 = P14_30871; ({ const Value t60897[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t60898[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_30872, undefined, t60898, uint32_t(1)); })}; invoke(t60896, NM(245), SITE(37671), t60897, uint32_t(2)); }); });
(void)({ const Value t60899 = P14_30871; ({ const Value t60900[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t60901[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30872, undefined, t60901, uint32_t(1)); })}; invoke(t60899, NM(82), SITE(37672), t60900, uint32_t(5)); }); });
(void)({ const Value t60902 = P14_30871; ({ const Value t60903[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t60904[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30872, undefined, t60904, uint32_t(1)); })}; invoke(t60902, NM(82), SITE(37673), t60903, uint32_t(5)); }); });
(void)({ const Value t60905 = P14_30871; ({ const Value t60906[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t60907[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30872, undefined, t60907, uint32_t(1)); })}; invoke(t60905, NM(82), SITE(37674), t60906, uint32_t(5)); }); });
(void)({ const Value t60908 = P14_30871; ({ const Value t60909[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t60910[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_30872, undefined, t60910, uint32_t(1)); })}; invoke(t60908, NM(82), SITE(37675), t60909, uint32_t(5)); }); });
(void)({ const Value t60911 = P14_30871; ({ const Value t60912[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t60913[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30872, undefined, t60913, uint32_t(1)); }), Value(false)}; invoke(t60911, NM(82), SITE(37676), t60912, uint32_t(6)); }); });
(void)({ const Value t60914[] = {K_30864, P14_30871, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_30865, NM(106), SITE(37677)), made(SHAPE(531), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_2972, undefined, t60914, uint32_t(10)); });
(void)({ const Value t60915 = P14_30871; ({ const Value t60916[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t60917[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_30872, undefined, t60917, uint32_t(1)); }), Value(false)}; invoke(t60915, NM(82), SITE(37678), t60916, uint32_t(6)); }); });
if (less(({ const Value t60918[] = {K_30864}; call(G.eve3_2965, undefined, t60918, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t60919 = P14_30871; ({ const Value t60920[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t60921 = K_30864; ({ const Value t60922[] = {({ const Value t60923 = K_30864; ({ const Value t60924[] = {get(L3_30873, NM(274), SITE(37679)), G.WHITE23_2945, Value(0.5)}; invoke(t60923, NM(234), SITE(37680), t60924, uint32_t(3)); }); }), Value(0.4)}; invoke(t60921, NM(233), SITE(37681), t60922, uint32_t(2)); }); }), Value(false)}; invoke(t60919, NM(245), SITE(37682), t60920, uint32_t(3)); }); });
}
(void)({ const Value t60925[] = {K_30864, P14_30871, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_30865, NM(106), SITE(37683)), ({ const Value t60926 = K_30864; ({ const Value t60927[] = {get(L3_30873, NM(274), SITE(37684)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t60926, NM(234), SITE(37685), t60927, uint32_t(3)); }); })}; call(G.steam_3014, undefined, t60925, uint32_t(9)); });
return undefined;
}
Value w3603(const Call& c) { (void)c;  return Value(f3603(c[0], c[1], c[2])); }
// sh3 101083
Value f3684(Value c2_31493, double k_31494) { 
return listed({Value((num(element(c2_31493, 0.0)) * k_31494)), Value((num(element(c2_31493, 1.0)) * k_31494)), Value((num(element(c2_31493, 2.0)) * k_31494))});
}
// function 101265
Value w3693(const Call& c) { (void)c;     Value a2_31589 = c[0]; Value b2_31590 = c[1]; 
return Value(({ Value t62350 = element(a2_31589, 0.0); (num(t62350) - num(element(b2_31590, 0.0))); }));
}
// strip5 101351
Value f3702(Value o0_31666, double h0_31667, Value o1_31668, double h1_31669, Value c2_31670, double k_31671, Value L3_31634, Value p_31663, Value q2_31664, Value out10_31635) { if (missing(k_31671)) k_31671 = 3.0; 
return ({ const Value t62453 = L3_31634; ({ const Value t62454[] = {f3698(p_31663, ({ const Value t62455[] = {p_31663}; call(o0_31666, undefined, t62455, uint32_t(1)); }), h0_31667, out10_31635), f3698(q2_31664, ({ const Value t62456[] = {q2_31664}; call(o0_31666, undefined, t62456, uint32_t(1)); }), h0_31667, out10_31635), f3698(q2_31664, ({ const Value t62457[] = {q2_31664}; call(o1_31668, undefined, t62457, uint32_t(1)); }), h1_31669, out10_31635), f3698(p_31663, ({ const Value t62458[] = {p_31663}; call(o1_31668, undefined, t62458, uint32_t(1)); }), h1_31669, out10_31635), c2_31670, Value(k_31671)}; invoke(t62453, NM(1626), SITE(38457), t62454, uint32_t(6)); }); });
}
// deep4 104802
double f3849(Value n3_32813, Value j_32809) { Globals& G = *now_; 
Value q3_32814 = ({ const Value t64175[] = {n3_32813, add(Value(653.0), j_32809)}; call(G.hash_226, undefined, t64175, uint32_t(2)); }); Value big3_32815 = ({ const Value t64176[] = {Value(std::floor((num(n3_32813) / 5.0))), add(Value(655.0), j_32809)}; call(G.hash_226, undefined, t64176, uint32_t(2)); });
return ({ double t64178 = (0.08 + (0.34 * num(q3_32814))); (t64178 + (less(big3_32815, Value(0.34), 0) ? (0.75 * num(({ const Value t64177[] = {n3_32813, add(Value(657.0), j_32809)}; call(G.hash_226, undefined, t64177, uint32_t(2)); }))) : 0.0)); });
}
// verge5 105204
Value f3900(double s2_33137, Value i_33108, Value sc_33106, Value out10_33110) { Globals& G = *now_; 
double d_33138 = (s2_33137 - num(get(i_33108, NM(77), SITE(39472)))); Value a3_33139 = add(f3897(Value(s2_33137), sc_33106, out10_33110), Value(0.55)); double b_33140 = (({ Value t64666 = ({ const Value t64665[] = {Value(d_33138)}; call(G.slip_679, undefined, t64665, uint32_t(1)); }); (num(t64666) * num(get(G.YARD_1002, NM(771), SITE(39473)))); }) - 1.75);
return listed({a3_33139, Value(Jmax(num(a3_33139), b_33140))});
}
// function 107090
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s2_33437 = c[0]; 
return Value((((!truthy(get(s2_33437, NM(573), SITE(40004))) && ({ Value t65358 = ({ const Value t65357[] = {get(s2_33437, NM(222), SITE(40005)), get(s2_33437, NM(223), SITE(40006)), get(q2_33430, NM(222), SITE(40007)), get(q2_33430, NM(223), SITE(40008))}; call(G.cross3_3413, undefined, t65357, uint32_t(4)); }); less(t65358, Value((0.3 * num(get(q2_33430, NM(4), SITE(40009))))), 1); })) && ({ Value t65359 = get(s2_33437, NM(224), SITE(40010)); less(t65359, Value((num(get(q2_33430, NM(224), SITE(40011))) - 0.3)), 0); })) && ({ Value t65360 = get(s2_33437, NM(225), SITE(40012)); less(t65360, Value((num(get(q2_33430, NM(224), SITE(40013))) - 0.5)), 1); })));
}
// n3 107616
Value f3990(Value t_33752, double sl_33746, Box* ex_33595, Box* eb_33596) { 
return f3991(Value(std::sin(num(t_33752))), sl_33746, (-std::cos(num(t_33752))), ex_33595, eb_33596);
}
// function 107677
Value w3998(const Call& c) { (void)c;   Box* i_33805 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33807 = c[0]; Value y2_33808 = c[1]; Value b_33809 = c[2]; 
return listed({(truthy(double(i32(num(i_33805->v)) & i32(1.0))) ? b_33809 : x_33807), Value((num(y2_33808) * 1.3))});
}
// round13 107841
double f4043(Value p_34005, Value q2_34006) { 
return (((!truthy(get(p_34005, NM(77), SITE(40975))) || !truthy(get(q2_34006, NM(77), SITE(40976)))) || (!equal(get(get(p_34005, NM(77), SITE(40977)), NM(56), SITE(40978)), TX(1857)) && !equal(get(get(q2_34006, NM(77), SITE(40979)), NM(56), SITE(40980)), TX(1857)))) ? 0.0 : (0.25 * ({ Value t66363 = get(get(p_34005, NM(77), SITE(40971)), NM(862), SITE(40972)); Jmin(num(t66363), num(get(get(q2_34006, NM(77), SITE(40973)), NM(862), SITE(40974)))); })));
}
// at14 108186
Value f4087(Value x_34307, Value b_34308, Value off3_34287, Value sg_34291, Value cols_34293, Value sc_34283, Value M7_34292, Value out10_34285) { Globals& G = *now_; 
Value p_34309 = f4086(x_34307, cols_34293, sc_34283, M7_34292, sg_34291, out10_34285); Value o_34310 = ({ const Value t66745[] = {p_34309, ({ Value t66747 = ({ const Value t66746[] = {p_34309}; call(off3_34287, undefined, t66746, uint32_t(1)); }); add(t66747, Value((num(sg_34291) * num(b_34308)))); })}; call(G.bow2_3193, undefined, t66745, uint32_t(2)); });
return listed({({ Value t66748 = get(p_34309, NM(7), SITE(41283)); add(t66748, Value((num(get(p_34309, NM(128), SITE(41284))) * num(o_34310)))); }), ({ Value t66749 = get(p_34309, NM(108), SITE(41285)); add(t66749, Value((num(get(p_34309, NM(115), SITE(41286))) * num(o_34310)))); })});
}
Value w4087(const Call& c) { (void)c; const Value off3_34287 = c.fn->held_()[0]; const Value sg_34291 = c.fn->held_()[1]; const Value cols_34293 = c.fn->held_()[2]; const Value sc_34283 = c.fn->held_()[3]; const Value M7_34292 = c.fn->held_()[4]; const Value out10_34285 = c.fn->held_()[5]; return Value(f4087(c[0], c[1], off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285)); }
// function 108714
Value w4128(const Call& c) { (void)c;     Value a2_34571 = c[0]; Value b_34572 = c[1]; 
return Value(({ Value t67244 = element(b_34572, 0.0); (num(t67244) - num(element(a2_34571, 0.0))); }));
}
// lev 110276
Value f4300(Value p_35632, Value sc_35568) { Globals& G = *now_; 
return add(({ const Value t69138[] = {sc_35568, get(p_35632, NM(77), SITE(42843))}; call(G.levelOf_3562, undefined, t69138, uint32_t(2)); }), Value(0.02));
}
// mean 112785
Value f4336(Value l_35836, Value p_35837, Value least_35838, Value D9_35793) { 
double a2_35839 = 0.0; double b_35840 = 0.0; double g_35841 = 0.0; double w_35842 = 0.0;
for (Walk t69462(l_35836); t69462.next();) { Value i_35843 = t69462.now();
{
double k_35844 = f4334(i_35843, p_35837, least_35838, D9_35793);
(void)(w_35842 = (w_35842 + k_35844));
(void)(a2_35839 = ({ double t69463 = a2_35839; (t69463 + (num(element(D9_35793, i_35843)) * k_35844)); }));
(void)(b_35840 = ({ double t69464 = b_35840; (t69464 + (num(element(D9_35793, add(i_35843, Value(1.0)))) * k_35844)); }));
(void)(g_35841 = ({ double t69465 = g_35841; (t69465 + (num(element(D9_35793, add(i_35843, Value(2.0)))) * k_35844)); }));
}
}
return (({ double t69469 = w_35842; (t69469 > (num(lengthOf(l_35836, SITE(43005))) * 0.4)); }) ? listed({Value(({ double t69466 = a2_35839; (t69466 / w_35842); })), Value(({ double t69467 = b_35840; (t69467 / w_35842); })), Value(({ double t69468 = g_35841; (t69468 / w_35842); }))}) : null);
}
// function 112905
Value w4353(const Call& c) { (void)c;   const Value y_35956 = c.fn->held_()[0]; const Value trim__35799 = c.fn->held_()[1]; const Value two7_35784 = c.fn->held_()[2]; const Value body__35798 = c.fn->held_()[3];  Value v_35960 = c[0]; Value e_35961 = c[1]; 
return Value((num(element(f4333(add(y_35956, Value(2.0)), trim__35799, two7_35784, body__35798), e_35961)) - num(v_35960)));
}
// function 112916
Value w4355(const Call& c) { (void)c;   const Value q2_35969 = c.fn->held_()[0];  Value x_35972 = c[0]; 
return Value((Jround((num(x_35972) - num(element(get(q2_35969, NM(7), SITE(43021)), 0.0)))) * 4.0));
}
// function 113047
Value w4388(const Call& c) { (void)c;     Value v_36095 = c[0]; 
return ({ const Value t69650 = v_36095; ({ const Value t69651[] = {Value(1.0)}; invoke(t69650, NM(174), SITE(43147), t69651, uint32_t(1)); }); });
}
// function 113969
Value w4559(const Call& c) { (void)c;     Value q2_37102 = c[0]; Value e_37103 = c[1]; 
return add(q2_37102, Value(num(element(e_37103, 1.0))));
}
// arm2 138088
Value f4710(Value c2_38003, Value a2_38004, double i_38005, double shx_38006, Value shy_38007, Value tint4_38008) { Globals& G = *now_; 
Value cloth4_38009 = (({ Value t73366 = tint4_38008; equal(t73366, get(get(a2_38004, NM(91), SITE(45125)), NM(48), SITE(45126))); }) ? get(get(a2_38004, NM(91), SITE(45121)), NM(161), SITE(45122)) : get(get(a2_38004, NM(91), SITE(45123)), NM(337), SITE(45124)));
(void)(tint4_38008 = get(get(a2_38004, NM(91), SITE(45127)), NM(48), SITE(45128)));
Value s2_38010 = get(a2_38004, NM(77), SITE(45129)); double r_38011 = (truthy(i_38005) ? 1.0 : (-1.0)); double h4_38012 = (9.0 + (i_38005 * 2.0)); double side7_38013 = std::fabs(G.Fs_4256); Value dx_38014 = element(s2_38010, h4_38012); Value dy_38015 = element(s2_38010, (h4_38012 + 1.0));
(void)({ double t73367 = (num(shy_38007) - 0.02); Value t73368 = add(Value(shx_38006), dx_38014); Value t73369 = add(Value((num(shy_38007) - 0.02)), dy_38015); double t73370 = G.UA_4225; f4708(Value(shx_38006), Value(t73367), t73368, t73369, Value(t73370), Value(G.FA_4226), Value((-1.0))); });
double wide4_38016 = (less(element(s2_38010, 13.0), Value(1.0), 1) ? (num(element(s2_38010, 13.0)) - 1.0) : 0.0); double close3_38017 = (less(element(s2_38010, 13.0), Value(0.0), 0) ? (-num(element(s2_38010, 13.0))) : 0.0); double o_38018 = (r_38011 * num(({ const Value t73371[] = {Value(0.16), Value(0.2), Value(side7_38013)}; call(G.mix13_4207, undefined, t73371, uint32_t(3)); }))); double q2_38019 = (r_38011 * num((truthy(wide4_38016) ? ({ const Value t73372[] = {Value(0.25), Value(0.46), Value(wide4_38016)}; call(G.mix13_4207, undefined, t73372, uint32_t(3)); }) : Value((truthy(close3_38017) ? ((close3_38017 / 2.0) + 0.02) : (less(dy_38015, Value(0.4), 1) ? 0.34 : (less(dy_38015, Value(0.05), 1) ? 0.13 : (less(dx_38014, Value(0.0), 0) ? 0.15 : ((less(dx_38014, Value(0.12), 1) && less(dy_38015, Value((-0.33)), 1)) ? 0.14 : (less(dx_38014, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_38020 = (r_38011 * (truthy(wide4_38016) ? 0.28 : ((less(dx_38014, Value(0.0), 0) && less(dy_38015, Value((-0.5)), 1)) ? 0.42 : ((less(dy_38015, Value(0.05), 1) && less(dy_38015, Value(0.4), 2)) ? 0.4 : (less(dy_38015, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t73379 = ({ const Value t73373[] = {Value(shx_38006), Value(o_38018)}; call(G.fx_4257, undefined, t73373, uint32_t(2)); }); Value t73380 = ({ const Value t73374[] = {Value((num(shy_38007) - 0.03))}; call(G.fy_4258, undefined, t73374, uint32_t(1)); }); Value t73381 = ({ const Value t73375[] = {element(G.J3_4251, 0.0), Value(e_38020)}; call(G.fx_4257, undefined, t73375, uint32_t(2)); }); Value t73382 = ({ const Value t73376[] = {element(G.J3_4251, 1.0)}; call(G.fy_4258, undefined, t73376, uint32_t(1)); }); Value t73383 = ({ const Value t73377[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73377, uint32_t(2)); }); Value t73384 = ({ const Value t73378[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73378, uint32_t(1)); }); f4709(c2_38003, 0.078, t73379, t73380, t73381, t73382, t73383, t73384, tint4_38008, cloth4_38009); });
if ((i_38005 == 1.0)) {
{
(void)({ const Value t73386 = ({ const Value t73385[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73385, uint32_t(2)); }); set(a2_38004, NM(1828), t73386, SITE(45130)); t73386; });
(void)({ const Value t73388 = ({ const Value t73387[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73387, uint32_t(1)); }); set(a2_38004, NM(607), t73388, SITE(45131)); t73388; });
}
} else {
{
(void)({ const Value t73390 = ({ const Value t73389[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73389, uint32_t(2)); }); set(a2_38004, NM(1141), t73390, SITE(45132)); t73390; });
(void)({ const Value t73392 = ({ const Value t73391[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73391, uint32_t(1)); }); set(a2_38004, NM(1142), t73392, SITE(45133)); t73392; });
}
}
if (less(G.Fk_4254, Value(14.0), 3)) {
{
(void)({ const Value t73393 = get(get(a2_38004, NM(91), SITE(45134)), NM(133), SITE(45135)); set(c2_38003, NM(25), t73393, SITE(45136)); t73393; });
(void)({ const Value t73394 = tint4_38008; set(c2_38003, NM(158), t73394, SITE(45137)); t73394; });
(void)({ const double t73395 = 0.8; set(c2_38003, NM(162), Value(t73395), SITE(45138)); t73395; });
(void)({ const Value t73396 = c2_38003; invoke(t73396, NM(159), SITE(45139), nullptr, uint32_t(0)); });
(void)({ const Value t73397 = c2_38003; ({ const Value t73398[] = {({ const Value t73399[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73399, uint32_t(2)); }), ({ const Value t73400[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73400, uint32_t(1)); }), Value((0.042 * num(G.Fk_4254))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73397, NM(175), SITE(45140), t73398, uint32_t(5)); }); });
(void)({ const Value t73401 = c2_38003; invoke(t73401, NM(161), SITE(45141), nullptr, uint32_t(0)); });
(void)({ const Value t73402 = c2_38003; invoke(t73402, NM(163), SITE(45142), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// safety 151436
Value f4919(Value s2_38958, Value c2_38959, Value place9_38960, Box* needs2_38602, Box* par_38601, Value K_38564, Box* sec7_38600, Box* GEAR2_38568) { 
Value l_38961 = ({ const Value t75493[] = {s2_38958, ({ Obj* t75494 = object(4); copyInto(t75494, c2_38959); t75494->put(NM(110), place9_38960); t75494->put(NM(1696), get(c2_38959, NM(1696), SITE(46900))); t75494->put(NM(1913), Value(array())); Value{t75494}; }), ({ const Value t75495[] = {place9_38960}; call(par_38601->v, undefined, t75495, uint32_t(1)); }), ({ const Value t75496 = K_38564; ({ const Value t75497[] = {place9_38960}; invoke(t75496, NM(1862), SITE(46901), t75497, uint32_t(1)); }); })}; call(needs2_38602->v, undefined, t75493, uint32_t(4)); });
return (truthy(lengthOf(l_38961, SITE(46904))) ? glue({TX(2950), ({ const Value t75498[] = {({ const Value t75499[] = {place9_38960}; call(par_38601->v, undefined, t75499, uint32_t(1)); })}; call(sec7_38600->v, undefined, t75498, uint32_t(1)); }), TX(2951), ({ const Value t75502 = ({ const Value t75500 = l_38961; ({ const Value t75501[] = {Value(function(w4920, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_38568), 0)}, 2))}; invoke(t75500, NM(16), SITE(46902), t75501, uint32_t(1)); }); }); ({ const Value t75503[] = {TX(2680)}; invoke(t75502, NM(17), SITE(46903), t75503, uint32_t(1)); }); }), TX(2801)}) : TX(2));
}
// function 153400
Value w5030(const Call& c) { (void)c;     Value x_39356 = c[0]; 
return get(x_39356, NM(2072), SITE(47894));
}
// function 153627
Value w5064(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_39461 = c.fn->held_()[0]; const Value s2_39460 = c.fn->held_()[1];  Value k2_39467 = c[0]; 
return ({ const bool t76947 = (!truthy(get(element(G.SITS2_4784, k2_39467), NM(412), SITE(48177))) && !truthy(({ const Value t76943 = seen2_39461; ({ const Value t76944[] = {k2_39467}; invoke(t76943, NM(277), SITE(48178), t76944, uint32_t(1)); }); }))); !t76947 ? Value(t76947) : ({ const Value t76945 = element(G.SITS2_4784, k2_39467); ({ const Value t76946[] = {s2_39460}; invoke(t76945, NM(1215), SITE(48179), t76946, uint32_t(1)); }); }); });
}
// clear2 153671
Value f5070(Value p_39502, Value car3_39490) { 
return ({ const Value t77052 = ({ const Value t77050 = get(car3_39490, NM(1912), SITE(48274)); ({ const Value t77051[] = {Value(function(w5071, "", 1, {p_39502}, 2))}; invoke(t77050, NM(52), SITE(48275), t77051, uint32_t(1)); }); }); set(car3_39490, NM(1912), t77052, SITE(48276)); t77052; });
}
// function 154649
Value w5085(const Call& c) { (void)c;     Value g_39543 = c[0]; 
return add(TX(3287), g_39543);
}
// function 155627
Value w5203(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39884 = c.fn->held_()[0];  Value d_39935 = c[0]; 
return lengthOf(({ const Value t79005[] = {car3_39884, d_39935}; call(G.lastRuns_4711, undefined, t79005, uint32_t(2)); }), SITE(50285));
}
// function 157591
Value w5333(const Call& c) { (void)c;   const Value X_40425 = c.fn->held_()[0]; const Value G16_40424 = c.fn->held_()[1]; const Value mx_40427 = c.fn->held_()[2]; const bool clu_40426 = truthy(c.fn->held_()[3]); const Value t_40428 = c.fn->held_()[4];  Value p_40431 = c[0]; 
(void)({ const Value t80117 = p_40431; ({ const Value t80118[] = {X_40425, Value(0.0), Value(function(w5334, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80117, NM(431), SITE(51037), t80118, uint32_t(6)); }); });
(void)({ const Value t80119 = p_40431; ({ const Value t80120[] = {X_40425, Value(0.195), Value(function(w5335, "", 1, {G16_40424}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t80119, NM(431), SITE(51038), t80120, uint32_t(6)); }); });
(void)({ const Value t80121 = p_40431; ({ const Value t80122[] = {Value((num(mx_40427) - 0.44)), Value(0.76), Value(function(w5336, "", 1, {Value(clu_40426), t_40428}, 2)), Value((clu_40426 ? 0.0 : (0.1 * std::sin((num(t_40428) * 2.0))))), Value(1.4)}; invoke(t80121, NM(431), SITE(51039), t80122, uint32_t(5)); }); });
return undefined;
}
// function 158072
Value w5387(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40624 = c[0]; 
(void)({ const Value t80583 = p2_40624; ({ const Value t80584[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4030)}; invoke(t80583, NM(126), SITE(51275), t80584, uint32_t(5)); }); });
(void)({ const Value t80585 = G.HAM_4982; ({ const Value t80586[] = {Value(function(w5388, "", 2, {p2_40624}, 2))}; invoke(t80585, NM(21), SITE(51276), t80586, uint32_t(1)); }); });
return undefined;
}
// at 158559
Value w5435(const Call& c) { (void)c;   const Value a2_40784 = c.fn->held_()[0]; const double h4_40783 = num(c.fn->held_()[1]);  Value t_40785 = c[0]; 
Value q2_40786 = ({ const Value t80927 = a2_40784; ({ const Value t80928[] = {t_40785}; invoke(t80927, NM(53), SITE(51449), t80928, uint32_t(1)); }); });
return ({ Obj* t80929 = object(2); copyInto(t80929, q2_40786); t80929->put(NM(930), ({ Obj* t80930 = object(2); copyInto(t80930, get(q2_40786, NM(930), SITE(51450))); t80930->put(NM(635), Value(h4_40783)); Value{t80930}; })); Value{t80929}; });
}
// function 158888
Value w5452(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1];  Value p2_40871 = c[0]; 
(void)({ const Value t81172 = p2_40871; ({ const Value t81173[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t81174[] = {get(D9_40817, NM(1056), SITE(51611))}; call(dim12_40819, undefined, t81174, uint32_t(1)); })}; invoke(t81172, NM(126), SITE(51612), t81173, uint32_t(5)); }); });
(void)({ const Value t81175 = p2_40871; ({ const Value t81176[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t81177[] = {get(D9_40817, NM(1056), SITE(51613))}; call(dim12_40819, undefined, t81177, uint32_t(1)); })}; invoke(t81175, NM(126), SITE(51614), t81176, uint32_t(5)); }); });
return undefined;
}
// function 161209
Value w5690(const Call& c) { (void)c;     Value p4_41550 = c[0]; 
return f1769(p4_41550, undefined);
}
// fx 161213
Value w5693(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41536 = c.fn->held_()[0]; const double hit2_41530 = num(c.fn->held_()[1]); const Value X_41529 = c.fn->held_()[2];  Value x__41553 = c[0]; Value V3_41554 = c[1]; 
if (less(t_41536, Value((hit2_41530 + 1.4)), 0)) {
{ double n3_41555 = 0.0;
for (; (n3_41555 < 12.0); (n3_41555 = (n3_41555 + 1.0))) {
{
double q2_41556 = ((n3_41555 / 12.0) * hit2_41530); double u_41557 = ((num(t_41536) - q2_41556) / 1.5);
if (((u_41557 > 0.0) && (u_41557 < 1.0))) {
{
(void)({ Value t83035 = ({ const Value t83032 = V3_41554; ({ const Value t83033[] = {Value((num(add(X_41529, Value(f5681(Value(q2_41556), hit2_41530)))) - 0.6))}; invoke(t83032, NM(83), SITE(52645), t83033, uint32_t(1)); }); }); double t83036 = ({ Value t83034 = get(V3_41554, NM(8), SITE(52646)); (num(t83034) - ((0.1 + (u_41557 * 0.8)) * num(get(V3_41554, NM(135), SITE(52647))))); }); double t83037 = ((0.2 + (u_41557 * 0.6)) * num(get(V3_41554, NM(135), SITE(52648)))); Value t83038 = listed({Value(150.0), Value(120.0), Value(86.0)}); f66(x__41553, t83035, Value(t83036), t83037, t83038, Value((0.6 * (1.0 - u_41557))), Value(n3_41555)); });
if (truthy(Jmod(n3_41555, 2.0))) {
{
(void)({ const Value t83039 = G.SPUD__5125; set(x__41553, NM(25), t83039, SITE(52649)); t83039; });
(void)({ const Value t83040 = x__41553; invoke(t83040, NM(159), SITE(52650), nullptr, uint32_t(0)); });
(void)({ const Value t83041 = x__41553; ({ const Value t83042[] = {({ const Value t83043 = V3_41554; ({ const Value t83044[] = {({ Value t83045 = add(add(X_41529, Value(f5681(Value(q2_41556), hit2_41530))), Value((0.3 * u_41557))); add(t83045, Value((0.1 * Jmod(n3_41555, 3.0)))); })}; invoke(t83043, NM(83), SITE(52651), t83044, uint32_t(1)); }); }), Value(({ Value t83047 = get(V3_41554, NM(8), SITE(52652)); (num(t83047) - ({ double t83046 = ((((2.2 * u_41557) - ((2.3 * u_41557) * u_41557)) + 0.1) * (0.7 + (Jmod(n3_41555, 4.0) * 0.2))); (t83046 * num(get(V3_41554, NM(135), SITE(52653)))); })); })), Value((0.05 * num(get(V3_41554, NM(135), SITE(52654))))), Value(0.0), G.TAU74_5086}; invoke(t83041, NM(175), SITE(52655), t83042, uint32_t(5)); }); });
(void)({ const Value t83048 = x__41553; invoke(t83048, NM(161), SITE(52656), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 161613
Value w5769(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41833 = c.fn->held_()[0]; const Value n3_41834 = c.fn->held_()[1]; const Value nx_41859 = c.fn->held_()[2]; const double wait_41842 = num(c.fn->held_()[3]); const Value r_41839 = c.fn->held_()[4]; const Value c2_41832 = c.fn->held_()[5];  Value p2_41872 = c[0]; 
return ({ const Value t83645[] = {p2_41872, get(G16_41833, NM(110), SITE(53044)), n3_41834, Value(((-(num(nx_41859) - wait_41842)) / num(r_41839))), get(c2_41832, NM(1021), SITE(53045))}; call(G.wheel3_1504, undefined, t83645, uint32_t(5)); });
}
// function 161786
Value w5817(const Call& c) { (void)c;   const Value t_42040 = c.fn->held_()[0]; const double X_42036 = num(c.fn->held_()[1]); const Value y_42044 = c.fn->held_()[2]; const Value down5_42041 = c.fn->held_()[3]; const Value HITS_42039 = c.fn->held_()[4]; const double F6_42035 = num(c.fn->held_()[5]);  Value p_42045 = c[0]; 
if (less(t_42040, Value(1.7), 0)) {
(void)({ const Value t83936 = p_42045; ({ const Value t83937[] = {Value((X_42036 + 0.1)), y_42044, Value(function(w5818, "", 1, {}, 2)), Value((less(t_42040, Value(0.75), 1) ? ((-0.12) * num(down5_42041)) : ({ double t83942 = (0.035 * std::sin(((num(t_42040) - 0.16) * 60.0))); (t83942 * num(({ const Value t83938 = global(NM(14), SITE(53195)); ({ Arr* t83939 = array(1); spread(t83939, ({ const Value t83940 = HITS_42039; ({ const Value t83941[] = {Value(function(w5819, "", 1, {t_42040}, 2))}; invoke(t83940, NM(16), SITE(53196), t83941, uint32_t(1)); }); })); const Value t83939r = invoke(t83938, NM(288), SITE(53197), t83939->a, uint32_t(t83939->n)); keep(t83939); t83939r; }); }))); })))}; invoke(t83936, NM(431), SITE(53198), t83937, uint32_t(4)); }); });
} else {
{
(void)({ const Value t83943 = p_42045; ({ const Value t83944[] = {Value((X_42036 + 0.1)), Value((F6_42035 + 0.02)), Value(function(w5820, "", 1, {}, 2)), Value((-0.12))}; invoke(t83943, NM(431), SITE(53199), t83944, uint32_t(4)); }); });
(void)({ const Value t83945 = p_42045; ({ const Value t83946[] = {Value((X_42036 + 0.1)), y_42044, Value(function(w5821, "", 1, {}, 2))}; invoke(t83945, NM(431), SITE(53200), t83946, uint32_t(3)); }); });
}
}
return undefined;
}
// worn3 164243
Value f5883(Value p_42336, Value G16_42337, Value m3_42338, Value t_42339) { Globals& G = *now_; 
Value L3_42340 = get(G16_42337, NM(851), SITE(53480)); Value A3_42341 = ({ Value t84420 = G.ART_1315; element(t84420, get(G16_42337, NM(110), SITE(53481))); }); Value gl_42342 = get(A3_42341, NM(266), SITE(53482)); double low9_42343 = num((truthy(({ const Value t84431 = gl_42342; !truthy(t84431) ? t84431 : L3_42340; })) ? ({ const Value t84421 = global(NM(14), SITE(53483)); ({ Arr* t84422 = array(1); spread(t84422, ({ const Value t84429 = ({ const Value t84427 = ({ const Value t84425 = (truthy(({ const Value t84423 = global(NM(154), SITE(53484)); ({ const Value t84424[] = {gl_42342}; invoke(t84423, NM(1467), SITE(53485), t84424, uint32_t(1)); }); })) ? gl_42342 : listed({gl_42342})); ({ const Value t84426[] = {Value(function(w5884, "", 1, {}, 2))}; invoke(t84425, NM(472), SITE(53486), t84426, uint32_t(1)); }); }); ({ const Value t84428[] = {Value(function(w5886, "", 1, {L3_42340}, 2))}; invoke(t84427, NM(52), SITE(53487), t84428, uint32_t(1)); }); }); ({ const Value t84430[] = {Value(function(w5887, "", 1, {}, 2))}; invoke(t84429, NM(16), SITE(53488), t84430, uint32_t(1)); }); })); const Value t84422r = invoke(t84421, NM(287), SITE(53489), t84422->a, uint32_t(t84422->n)); keep(t84422); t84422r; }); }) : Value(0.0)));
if (truthy(({ const Value t84437 = ({ const Value t84436 = ({ const Value t84435 = get(m3_42338, NM(581), SITE(53490)); !truthy(t84435) ? t84435 : ({ Value t84433; t84433 = ({ const Value t84434 = L3_42340; if (t84434.none()) goto L84432; get(t84434, NM(183), SITE(53491)); }); L84432: t84433; }); }); !truthy(t84436) ? t84436 : get(L3_42340, NM(126), SITE(53492)); }); !truthy(t84437) ? t84437 : get(G16_42337, NM(930), SITE(53493)); }))) {
{
double y12_42348 = Jmin((low9_42343 - 0.03), (num(get(G16_42337, NM(428), SITE(53494))) * 0.66)); double y02_42350 = num(add(({ const Value t84438 = global(NM(14), SITE(53495)); ({ Arr* t84439 = array(1); spread(t84439, ({ const Value t84440 = listed({get(L3_42340, NM(183), SITE(53496)), get(L3_42340, NM(126), SITE(53497))}); ({ const Value t84441[] = {Value(function(w5890, "", 1, {}, 2))}; invoke(t84440, NM(16), SITE(53498), t84441, uint32_t(1)); }); })); const Value t84439r = invoke(t84438, NM(288), SITE(53499), t84439->a, uint32_t(t84439->n)); keep(t84439); t84439r; }); }), Value(0.015))); double N8_42351 = 8.0; Value a2_42352 = Value(array()); Value b_42353 = Value(array());
{ double n3_42362 = 0.0;
for (; (n3_42362 <= N8_42351); (n3_42362 = (n3_42362 + 1.0))) {
{
Value y_42363 = ({ const Value t84443[] = {Value(y02_42350), Value(y12_42348), Value((n3_42362 / N8_42351))}; call(G.mix30_5229, undefined, t84443, uint32_t(3)); });
(void)({ const Value t84444 = a2_42352; ({ const Value t84445[] = {listed({add(f5888(get(L3_42340, NM(183), SITE(53500)), y_42363), Value(0.012)), y_42363})}; invoke(t84444, NM(2), SITE(53501), t84445, uint32_t(1)); }); });
(void)({ const Value t84446 = b_42353; ({ const Value t84447[] = {listed({Value((num(f5888(get(L3_42340, NM(126), SITE(53502)), y_42363)) - 0.012)), y_42363})}; invoke(t84446, NM(974), SITE(53503), t84447, uint32_t(1)); }); });
}
} }
(void)({ const Value t84448 = p_42336; ({ const Value t84449[] = {({ Arr* t84450 = array(2); spread(t84450, a2_42352); spread(t84450, b_42353); Value{t84450}; }), glue({TX(4547), Value((0.045 + (0.075 * num(get(m3_42338, NM(581), SITE(53504)))))), TX(21)}), Value(0.0)}; invoke(t84448, NM(221), SITE(53505), t84449, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t84451 = get(m3_42338, NM(2267), SITE(53506)); !truthy(t84451) ? t84451 : get(G16_42337, NM(930), SITE(53507)); }))) {
(void)f5879(p_42336, G16_42337, get(m3_42338, NM(2267), SITE(53508)));
}
if (truthy(({ const Value t84452 = get(m3_42338, NM(1387), SITE(53509)); !truthy(t84452) ? t84452 : get(G16_42337, NM(930), SITE(53510)); }))) {
{
Value a2_42364 = add(({ Value t84453 = get(get(G16_42337, NM(533), SITE(53511)), NM(7), SITE(53512)); add(t84453, get(get(G16_42337, NM(533), SITE(53513)), NM(126), SITE(53514))); }), Value(0.1)); double b_42365 = (({ Value t84454 = get(get(G16_42337, NM(359), SITE(53515)), NM(7), SITE(53516)); (num(t84454) - num(get(get(G16_42337, NM(359), SITE(53517)), NM(126), SITE(53518)))); }) - 0.1); Value y_42366 = get(G16_42337, NM(528), SITE(53519));
(void)({ const Value t84455 = p_42336; ({ const Value t84456[] = {a2_42364, Value((num(y_42366) - 0.045)), Value((b_42365 - num(a2_42364))), Value(0.05), TX(4548), Value(0.0)}; invoke(t84455, NM(126), SITE(53520), t84456, uint32_t(6)); }); });
(void)({ const Value t84457 = p_42336; ({ const Value t84458[] = {listed({listed({add(a2_42364, Value(0.06)), Value((num(y_42366) - 0.008))}), listed({Value((b_42365 - 0.1)), Value((num(y_42366) - 0.008))})}), TX(4549), Value(0.008)}; invoke(t84457, NM(183), SITE(53521), t84458, uint32_t(3)); }); });
{ double n3_42367 = 0.0;
for (; (n3_42367 < 6.0); (n3_42367 = (n3_42367 + 1.0))) {
{
Value x_42368 = ({ const Value t84460[] = {add(a2_42364, Value(0.1)), Value((b_42365 - 0.1)), Value((n3_42367 / 5.0))}; call(G.mix30_5229, undefined, t84460, uint32_t(3)); }); double d_42369 = (0.018 + (Jmod((n3_42367 * 7.0), 5.0) * 0.008));
(void)({ const Value t84461 = p_42336; ({ const Value t84462[] = {listed({listed({x_42368, Value((num(y_42366) - 0.04))}), listed({x_42368, Value(((num(y_42366) - 0.045) - d_42369))})}), TX(4548), Value(0.013)}; invoke(t84461, NM(183), SITE(53522), t84462, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t84463 = get(m3_42338, NM(1472), SITE(53523)); !truthy(t84463) ? t84463 : Value(!equal(get(G16_42337, NM(56), SITE(53524)), TX(1226))); }))) {
{
(void)({ const Value t84464 = p_42336; ({ const Value t84465[] = {glue({TX(1643), Value((num(get(G16_42337, NM(532), SITE(53525))) - 0.44)), TX(197), add(get(G16_42337, NM(528), SITE(53526)), Value(0.12)), TX(1525), Value((num(get(G16_42337, NM(532), SITE(53527))) - 0.42)), TX(197), get(G16_42337, NM(528), SITE(53528)), TX(197), Value((num(get(G16_42337, NM(532), SITE(53529))) - 0.45)), TX(197), Value((num(get(G16_42337, NM(528), SITE(53530))) - 0.06)), TX(1894), Value((num(get(G16_42337, NM(532), SITE(53531))) - 0.4)), TX(197), Value((num(get(G16_42337, NM(528), SITE(53532))) - 0.06)), TX(1525), Value((num(get(G16_42337, NM(532), SITE(53533))) - 0.39)), TX(197), get(G16_42337, NM(528), SITE(53534)), TX(197), Value((num(get(G16_42337, NM(532), SITE(53535))) - 0.41)), TX(197), add(get(G16_42337, NM(528), SITE(53536)), Value(0.12)), TX(3696)}), TX(4550), Value(0.0)}; invoke(t84464, NM(217), SITE(53537), t84465, uint32_t(3)); }); });
double f3_42370 = Jmod((num(t_42339) * 0.23), 1.0);
if ((f3_42370 < 0.3)) {
(void)({ const Value t84466 = p_42336; ({ const Value t84467[] = {Value((num(get(G16_42337, NM(532), SITE(53538))) - 0.42)), ({ const Value t84468[] = {Value((num(get(G16_42337, NM(528), SITE(53539))) - 0.07)), Value(0.02), Value(Jpow((f3_42370 / 0.3), 2.0))}; call(G.mix30_5229, undefined, t84468, uint32_t(3)); }), Value(0.008), TX(4551), Value(0.0)}; invoke(t84466, NM(112), SITE(53540), t84467, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_42338, NM(2268), SITE(53541)))) {
{
Value e_42371 = ({ const Value t84469[] = {G16_42337}; call(G.pipe5_5235, undefined, t84469, uint32_t(1)); });
(void)({ const Value t84470 = p_42336; ({ const Value t84471[] = {Value((num(get(e_42371, NM(7), SITE(53542))) - 0.02)), get(e_42371, NM(8), SITE(53543)), Value(0.018), Value(0.034), TX(4552), Value(0.0)}; invoke(t84470, NM(216), SITE(53544), t84471, uint32_t(6)); }); });
(void)({ const Value t84472 = p_42336; ({ const Value t84473[] = {glue({TX(1643), Value((num(get(e_42371, NM(7), SITE(53545))) - 0.02)), TX(197), add(get(e_42371, NM(8), SITE(53546)), Value(0.03)), TX(1525), add(get(e_42371, NM(7), SITE(53547)), Value(0.16)), TX(197), add(get(e_42371, NM(8), SITE(53548)), Value(0.16)), TX(197), add(get(e_42371, NM(7), SITE(53549)), Value(0.3)), TX(197), add(get(e_42371, NM(8), SITE(53550)), Value(0.06)), TX(1894), add(get(e_42371, NM(7), SITE(53551)), Value(0.3)), TX(197), Value((num(get(e_42371, NM(8), SITE(53552))) - 0.02)), TX(3696)}), TX(4553), Value(0.0)}; invoke(t84472, NM(217), SITE(53553), t84473, uint32_t(3)); }); });
(void)({ const Value t84474 = p_42336; ({ const Value t84475[] = {listed({listed({Value((num(get(e_42371, NM(7), SITE(53554))) - 0.02)), Value((num(get(e_42371, NM(8), SITE(53555))) - 0.034))}), listed({Value((num(get(e_42371, NM(7), SITE(53556))) - 0.025)), Value((num(get(e_42371, NM(8), SITE(53557))) - 0.058))})}), TX(4554), Value(0.012)}; invoke(t84474, NM(183), SITE(53558), t84475, uint32_t(3)); }); });
(void)({ const Value t84476 = p_42336; ({ const Value t84477[] = {Value((num(get(e_42371, NM(7), SITE(53559))) - 0.012)), add(get(e_42371, NM(8), SITE(53560)), Value(0.008)), Value(0.007), TX(4555), Value(0.0)}; invoke(t84476, NM(112), SITE(53561), t84477, uint32_t(5)); }); });
}
}
return undefined;
}
// cup2 164574
Value f5939(Value c2_42552, Value d_42553) { Globals& G = *now_; 
const Value t84850 = c2_42552; needObject(t84850); Value P14_42554 = get(t84850, NM(633), SITE(53865)); Value G16_42555 = get(t84850, NM(425), SITE(53866)); bool first3_42556 = equal(get(d_42553, NM(56), SITE(53867)), TX(4592)); Value a2_42557 = ({ const Value t84851[] = {P14_42554, Value(1.75)}; call(G.spot5_5264, undefined, t84851, uint32_t(2)); }); double h4_42558 = (first3_42556 ? 0.17 : 0.44); double t1_42559 = 1.1; double up6_42560 = 2.7; double off3_42561 = 5.2; double len2_42562 = 8.4; Value shots_42563 = listed({Value(3.5), Value(4.5)}); Value hx7_42564 = add(a2_42557, Value(0.38)); double down5_42565 = std::sqrt((((first3_42556 ? 1.62 : 1.66) + (0.86 * h4_42558)) / 4.9));
return made(SHAPE(920), {Value(len2_42562), Value(function(w5940, "view", 1, {G16_42555, a2_42557}, 2)), ({ Arr* t84852 = array(3); t84852->push(listed({Value(0.5), TX(4424), (first3_42556 ? TX(4595) : TX(4596))})); t84852->push(listed({Value(3.0), TX(4429), TX(4597)})); spread(t84852, (first3_42556 ? Value(array()) : listed({listed({Value(6.2), TX(2884), TX(4598)})}))); Value{t84852}; }), ({ Arr* t84853 = array(4); spread(t84853, (first3_42556 ? listed({listed({Value((t1_42559 + 1.1)), TX(965), Value(2.0)})}) : listed({listed({Value(2.8), TX(4593)}), listed({Value((off3_42561 + 0.5)), TX(732), Value(0.0), Value(0.4)})}))); t84853->push(listed({element(shots_42563, 0.0), TX(1212), Value(0.0), Value(0.7)})); t84853->push(listed({element(shots_42563, 1.0), TX(1212), Value(0.0), Value(0.7)})); t84853->push(listed({Value((off3_42561 + down5_42565)), TX(3937), Value((-5.0)), Value(0.6)})); Value{t84853}; }), Value(function(w5941, "at", 1, {a2_42557, Value(t1_42559), Value(off3_42561), Value(up6_42560), Value(first3_42556), hx7_42564, Value(h4_42558), shots_42563, d_42553, P14_42554}, 0))});
}
Value w5939(const Call& c) { (void)c;  return Value(f5939(c[0], c[1])); }
// screenful 173997
Value f6053() { Globals& G = *now_; 
Value k_43016 = (truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_5759, undefined, nullptr, uint32_t(0))); Value n3_43017 = (truthy(k_43016) ? element(get(G.S36_5584, NM(1034), SITE(54996)), k_43016) : Value(0.0)); Value hands2_43018 = ({ const Value t86071 = get(G.body2_5558, NM(18), SITE(54997)); ({ const Value t86072[] = {TX(4754)}; invoke(t86071, NM(2345), SITE(54998), t86072, uint32_t(1)); }); }); Value see3_43019 = (truthy(({ const bool t86073 = !truthy(k_43016); t86073 ? Value(t86073) : hands2_43018; })) ? Value(0.0) : (equal(n3_43017, Value(3.0)) ? Value(2.0) : get(get(G.S36_5584, NM(2360), SITE(54999)), NM(876), SITE(55000)))); bool bare6_43020 = equal(see3_43019, Value(2.0)); Value at14_43021 = add(add(add(add(add(n3_43017, TX(488)), see3_43019), TX(488)), k_43016), Value(bare6_43020));
{
(void)({ const Value t86074 = get(G.body2_5558, NM(18), SITE(55001)); ({ const Value t86075[] = {TX(4818), Value(equal(get(G.S36_5584, NM(110), SITE(55002)), Value(12.0)))}; invoke(t86074, NM(19), SITE(55003), t86075, uint32_t(2)); }); });
if (({ bool t86078 = equal(get(G.S36_5584, NM(110), SITE(55004)), Value(15.0)); !equal(Value(t86078), ({ const Value t86076 = get(G.body2_5558, NM(18), SITE(55005)); ({ const Value t86077[] = {TX(4819)}; invoke(t86076, NM(2345), SITE(55006), t86077, uint32_t(1)); }); })); })) {
{
(void)({ const Value t86079 = get(G.body2_5558, NM(18), SITE(55007)); ({ const Value t86080[] = {TX(4819), Value(equal(get(G.S36_5584, NM(110), SITE(55008)), Value(15.0)))}; invoke(t86079, NM(19), SITE(55009), t86080, uint32_t(2)); }); });
(void)({ Value t86083 = G.tour_5829; ({ const double t86082 = ({ const double t86081 = 0.0; set(G.strip4_5576, NM(1670), Value(t86081), SITE(55010)); t86081; }); set(t86083, NM(1670), Value(t86082), SITE(55011)); t86082; }); });
(void)({ Value t86086 = get(G.mini_5572, NM(77), SITE(55014)); ({ const bool t86085 = ({ const bool t86084 = true; set(get(G.tach_5570, NM(77), SITE(55012)), NM(2361), Value(t86084), SITE(55013)); t86084; }); set(t86086, NM(2361), Value(t86085), SITE(55015)); t86085; }); });
}
}
Value r_43022 = ({ const bool t86088 = ((less(global(NM(10), SITE(55016)), Value(520.0), 2) && !equal(get(G.S36_5584, NM(322), SITE(55017)), TX(2201))) && !truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); !t86088 ? Value(t86088) : ({ const Value t86087 = hands2_43018; truthy(t86087) ? t86087 : Value((bare6_43020 && less(n3_43017, Value(3.0), 0))); }); });
if (!equal(r_43022, ({ const Value t86089 = get(G.body2_5558, NM(18), SITE(55018)); ({ const Value t86090[] = {TX(4820)}; invoke(t86089, NM(2345), SITE(55019), t86090, uint32_t(1)); }); }))) {
{
(void)({ const Value t86091 = get(G.body2_5558, NM(18), SITE(55020)); ({ const Value t86092[] = {TX(4820), r_43022}; invoke(t86091, NM(19), SITE(55021), t86092, uint32_t(2)); }); });
(void)({ Value t86095 = G.tour_5829; ({ const double t86094 = ({ const double t86093 = 0.0; set(G.strip4_5576, NM(1670), Value(t86093), SITE(55022)); t86093; }); set(t86095, NM(1670), Value(t86094), SITE(55023)); t86094; }); });
(void)({ Value t86098 = get(G.mini_5572, NM(77), SITE(55026)); ({ const bool t86097 = ({ const bool t86096 = true; set(get(G.tach_5570, NM(77), SITE(55024)), NM(2361), Value(t86096), SITE(55025)); t86096; }); set(t86098, NM(2361), Value(t86097), SITE(55027)); t86097; }); });
}
}
}
if (equal(get(G.screenful_6984, NM(53), SITE(55028)), at14_43021)) {
return undefined;
}
(void)({ const Value t86099 = at14_43021; set(G.screenful_6984, NM(53), t86099, SITE(55029)); t86099; });
(void)({ const Value t86100 = n3_43017; set(G.HUD_63, NM(218), t86100, SITE(55030)); t86100; });
(void)({ const Value t86101 = n3_43017; set(get(G.body2_5558, NM(2362), SITE(55031)), NM(2363), t86101, SITE(55032)); t86101; });
(void)({ const Value t86102 = see3_43019; set(get(G.body2_5558, NM(2362), SITE(55033)), NM(1326), t86102, SITE(55034)); t86102; });
(void)({ const Value t86103 = get(G.body2_5558, NM(18), SITE(55035)); ({ const Value t86104[] = {TX(1743), Value(bare6_43020)}; invoke(t86103, NM(19), SITE(55036), t86104, uint32_t(2)); }); });
(void)({ Value t86107 = get(({ const Value t86105[] = {TX(4821)}; call(G.__5557, undefined, t86105, uint32_t(1)); }), NM(2364), SITE(55037)); ({ const Value t86106 = element(G.MUCH_5758, n3_43017); set(t86107, NM(2317), t86106, SITE(55038)); t86106; }); });
(void)({ const Value t86109 = ({ const Value t86108[] = {TX(4821)}; call(G.__5557, undefined, t86108, uint32_t(1)); }); ({ const Value t86110[] = {TX(4822), add(TX(4823), element(G.MUCH_5758, n3_43017))}; invoke(t86109, NM(2356), SITE(55039), t86110, uint32_t(2)); }); });
(void)({ Value t86113 = G.tour_5829; ({ const double t86112 = ({ const double t86111 = 0.0; set(G.strip4_5576, NM(1670), Value(t86111), SITE(55040)); t86111; }); set(t86113, NM(1670), Value(t86112), SITE(55041)); t86112; }); });
(void)({ Value t86116 = get(G.mini_5572, NM(77), SITE(55044)); ({ const bool t86115 = ({ const bool t86114 = true; set(get(G.tach_5570, NM(77), SITE(55042)), NM(2361), Value(t86114), SITE(55043)); t86114; }); set(t86116, NM(2361), Value(t86115), SITE(55045)); t86115; }); });
return undefined;
}
Value w6053(const Call& c) { (void)c;  return Value(f6053()); }
// small 28
Value w6116(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_189;
}
// fuel 83
Value w6127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_43205 = c[0]; 
Value v_43206 = get(get(self, NM(554), SITE(56528)), NM(2330), SITE(56529)); double g_43207 = (equal(v_43206, get(G.VOL_11, NM(2439), SITE(56532))) ? 235.215 : ((equal(v_43206, get(G.VOL_11, NM(2431), SITE(56530))) || less(get(self, NM(135), SITE(56531)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_43205, Value(0.0), 3) ? TX(2) : (truthy(g_43207) ? (less(l_43205, Value((g_43207 / 99.0)), 0) ? TX(5034) : glue({({ const Value t87425 = Value((g_43207 / num(l_43205))); ({ const Value t87426[] = {Value((((g_43207 / num(l_43205)) < 10.0) ? 1.0 : 0.0))}; invoke(t87425, NM(174), SITE(56533), t87426, uint32_t(1)); }); }), TX(5035)})) : glue({({ const Value t87427 = l_43205; ({ const Value t87428[] = {Value((less(l_43205, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t87427, NM(174), SITE(56534), t87428, uint32_t(1)); }); }), TX(5036)})));
}
// back 88
Value w6128(const Call& c) { (void)c; Value self = c.self;    Value kind3_43208 = c[0]; Value v_43209 = c[1]; 
const Value t87429 = listOf(element(get(self, NM(554), SITE(56535)), kind3_43208)); Value k_43210 = element(t87429, 0.0); Value t87430 = element(t87429, 2.0); if (t87430.undef()) t87430 = Value(0.0); Value p_43211 = t87430;
return Value(((num(v_43209) - num(p_43211)) / num(k_43210)));
}
// function 718
Value w6208(const Call& c) { (void)c;   const double dot3_43442 = num(c.fn->held_()[0]); const double minus_43443 = num(c.fn->held_()[1]); const double n3_43441 = num(c.fn->held_()[2]);  Value a2_43451 = c[0]; Value c2_43452 = c[1]; 
return add(a2_43451, Value((equal(c2_43452, TX(2801)) ? dot3_43442 : (equal(c2_43452, TX(1372)) ? minus_43443 : n3_43441))));
}
// push 864
Value w6222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_43546 = c[0]; Value idx_43547 = c[1]; Value still12_43548 = c[2]; 
double i_43549 = ({ double t88317 = ({ const Value t88313 = self; const double t88315 = num(get(t88313, NM(110), SITE(57413))); const double t88316 = (t88315 + 1.0); set(t88313, NM(110), Value(t88316), SITE(57414)); t88315; }); Jmod(t88317, num(get(self, NM(115), SITE(57415)))); });
for (Keys t88318(get(self, NM(2477), SITE(57416))); t88318.next();) { Value k_43550 = t88318.now();
(void)({ Value t88321 = element(get(self, NM(2477), SITE(57417)), k_43550); ({ const Value t88320 = (truthy(({ const Value t88319 = still12_43548; !truthy(t88319) ? t88319 : Value(equal(k_43550, TX(1356))); })) ? Value(0.0) : element(row7_43546, element(idx_43547, k_43550))); put(t88321, Value(i_43549), t88320); t88320; }); });
}
return undefined;
}
// function 968
Value w6238(const Call& c) { (void)c;     Value d_43620 = c[0]; 
return get(d_43620, NM(1), SITE(57544));
}
// back 1343
Value w6286(const Call& c) { (void)c;   const Value TALL9_43713 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value TOP13_43720 = c.fn->held_()[2]; const Value bodyOf3_43710 = c.fn->held_()[3]; const Value figured_43728 = c.fn->held_()[4]; const Value LEAN0_43718 = c.fn->held_()[5];  Value p_43889 = c[0]; Value S37_43890 = c[1]; Value D9_43891 = c[2]; 
(void)({ const Value t88998 = p_43889; ({ const Value t88999[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t89000 = p_43889; ({ const Value t89001[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5258), TX(5259), TX(5260)}; invoke(t89000, NM(1062), SITE(57897), t89001, uint32_t(7)); }); }), TX(5261), Value(1.6)}; invoke(t88998, NM(278), SITE(57898), t88999, uint32_t(5)); }); });
(void)({ const Value t89002 = p_43889; ({ const Value t89003[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5262), TX(14)}; invoke(t89002, NM(278), SITE(57899), t89003, uint32_t(4)); }); });
for (Walk t89004(listed({Value((-1.0)), Value(1.0)})); t89004.next();) { Value m3_43892 = t89004.now();
{
(void)({ const Value t89005 = p_43889; ({ const Value t89006[] = {Value(((num(m3_43892) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5263), TX(5264), Value(1.2)}; invoke(t89005, NM(82), SITE(57900), t89006, uint32_t(8)); }); });
(void)({ const Value t89007 = p_43889; ({ const Value t89008[] = {Value((num(m3_43892) * 68.0)), Value((-12.0)), Value(63.0), TX(245), TX(5265)}; invoke(t89007, NM(683), SITE(57901), t89008, uint32_t(5)); }); });
}
}
(void)({ const Value t89009 = p_43889; ({ const Value t89010[] = {S37_43890, get(S37_43890, NM(1097), SITE(57902)), get(S37_43890, NM(288), SITE(57903)), Value(58.0), Value(6.0), TX(5266)}; invoke(t89009, NM(901), SITE(57904), t89010, uint32_t(6)); }); });
(void)({ const Value t89011 = p_43889; ({ const Value t89012[] = {S37_43890, Value(61.0), made(SHAPE(1114), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5267), TX(5267), TX(5268)})})}; invoke(t89011, NM(2509), SITE(57905), t89012, uint32_t(3)); }); });
(void)({ const Value t89013 = p_43889; ({ const Value t89014[] = {S37_43890, Value(42.0), Value(13.0), TX(5267), made(SHAPE(1112), {TALL9_43713, TX(5269)})}; invoke(t89013, NM(2510), SITE(57906), t89014, uint32_t(5)); }); });
(void)({ const Value t89015 = p_43889; ({ const Value t89016[] = {add(TX(5270), get(S37_43890, NM(2511), SITE(57907))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5271)}; invoke(t89015, NM(596), SITE(57908), t89016, uint32_t(5)); }); });
(void)({ Value t89017 = f6258(D9_43891, TOP13_43720, bodyOf3_43710); f6269(p_43889, 68.0, (-12.0), 66.0, t89017, made(SHAPE(562), {TX(5267)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89018 = p_43889; ({ const Value t89019[] = {get(U2_43709, NM(115), SITE(57909)), Value(68.0), Value((-31.0)), Value(8.0), TX(5271)}; invoke(t89018, NM(596), SITE(57910), t89019, uint32_t(5)); }); });
(void)({ const Value t89020 = listed({TX(5272), TX(5273), TX(5274), TX(5275)}); ({ const Value t89021[] = {Value(function(w6287, "", 2, {p_43889}, 2))}; invoke(t89020, NM(21), SITE(57911), t89021, uint32_t(1)); }); });
return undefined;
}
// live 1363
Value w6288(const Call& c) { (void)c;   const Value press3_43705 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value TALL9_43713 = c.fn->held_()[5]; const Value num22_43707 = c.fn->held_()[6]; const Value clk2_43698 = c.fn->held_()[7]; const Value TOP13_43720 = c.fn->held_()[8]; const Value bodyOf3_43710 = c.fn->held_()[9]; const Value U2_43709 = c.fn->held_()[10];  Value p_43897 = c[0]; Value S37_43898 = c[1]; Value D9_43899 = c[2]; Value v_43900 = c[3]; 
Value t_43901 = get(v_43900, NM(122), SITE(57915));
(void)({ const Value t89033 = listed({({ const Value t89029[] = {t_43901, D9_43899}; call(press3_43705, undefined, t89029, uint32_t(2)); }), ({ const Value t89030[] = {t_43901}; call(oilP2_43701, undefined, t89030, uint32_t(1)); }), ({ const Value t89031[] = {t_43901}; call(water5_43703, undefined, t89031, uint32_t(1)); }), ({ const Value t89032[] = {t_43901, D9_43899}; call(fuel2_43704, undefined, t89032, uint32_t(2)); })}); ({ const Value t89034[] = {Value(function(w6289, "", 2, {clamp52_43700, p_43897}, 2))}; invoke(t89033, NM(21), SITE(57916), t89034, uint32_t(1)); }); });
(void)({ const Value t89035 = p_43897; ({ const Value t89036[] = {get(v_43900, NM(35), SITE(57917)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t89037 = v_43900; ({ const Value t89038[] = {TX(4528), TX(5276)}; invoke(t89037, NM(239), SITE(57918), t89038, uint32_t(2)); }); }), ({ Obj* t89039 = object(2); copyInto(t89039, TALL9_43713); t89039->put(NM(2461), Value(20.0)); Value{t89039}; })}; invoke(t89035, NM(2508), SITE(57919), t89036, uint32_t(6)); }); });
(void)({ const Value t89040[] = {p_43897, get(v_43900, NM(899), SITE(57920)), Value(68.0), Value(37.0), Value(18.0), TX(4528), Value(40.0)}; call(num22_43707, undefined, t89040, uint32_t(7)); });
for (Walk t89041(listed({listed({Value(68.0), ({ const Value t89043[] = {Value(((-130.0) + (260.0 * num(f6262(v_43900, f6258(D9_43899, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89043, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t89044 = p_43897; ({ const Value t89045[] = {S37_43898, get(v_43900, NM(0), SITE(57921))}; invoke(t89044, NM(1385), SITE(57922), t89045, uint32_t(2)); }); })})})); t89041.next();) { const Value t89042 = listOf(t89041.now()); Value x_43905 = element(t89042, 0.0); Value w_43906 = element(t89042, 1.0);
{
(void)({ const Value t89046 = p_43897; ({ const Value t89047[] = {x_43905, Value((-12.0)), w_43906, TX(5209), Value(56.0), Value(4.0), TX(5277), Value(0.0)}; invoke(t89046, NM(552), SITE(57923), t89047, uint32_t(8)); }); });
(void)({ const Value t89048 = p_43897; ({ const Value t89049[] = {x_43905, Value((-12.0)), Value(10.0), TX(1538)}; invoke(t89048, NM(231), SITE(57924), t89049, uint32_t(4)); }); });
(void)({ const Value t89050 = p_43897; ({ const Value t89051[] = {x_43905, Value((-12.0)), Value(10.0), Value(1.0), TX(1679)}; invoke(t89050, NM(47), SITE(57925), t89051, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2537
Value w6375(const Call& c) { (void)c;      
return Value(9000.0);
}
// engineOf 3222
Value w6441(const Call& c) { Globals& G = *now_; (void)c;     Value i_45005 = c[0]; 
return (truthy(({ const bool t91827 = less(i_45005, Value((-10.0)), 0); !t91827 ? Value(t91827) : element(G.ROWS_88, i_45005); })) ? element(element(G.ROWS_88, i_45005), 1.0) : i_45005);
}
// hear 3907
Value w6459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45079 = c[0]; Value px3_45080 = c[1]; Value py2_45081 = c[2]; 
Value q2_45082 = get(self, NM(517), SITE(59579));
if (truthy(({ const Value t91914 = ({ const Value t91911 = q2_45082; !truthy(t91911) ? t91911 : Value(!equal(s2_45079, TX(2))); }); !truthy(t91914) ? t91914 : Value(({ double t91913 = ({ double t91912 = (num(px3_45080) - num(get(q2_45082, NM(7), SITE(59580)))); Jhypot(t91912, (num(py2_45081) - num(get(q2_45082, NM(8), SITE(59581))))); }); less(Value(t91913), get(q2_45082, NM(126), SITE(59582)), 0); })); }))) {
{
if (({ Value t91915 = Value(toStr(s2_45079)); equal(t91915, get(q2_45082, NM(899), SITE(59583))); })) {
(void)({ const double t91916 = 1.0; set(q2_45082, NM(2528), Value(t91916), SITE(59584)); t91916; });
}
if (({ Value t91917 = Value(toStr(s2_45079)); equal(t91917, get(q2_45082, NM(35), SITE(59585))); })) {
(void)({ const double t91918 = 1.0; set(q2_45082, NM(2529), Value(t91918), SITE(59586)); t91918; });
}
}
}
return undefined;
}
// back 5485
Value w6610(const Call& c) { (void)c; Value self = c.self;    Value p_45934 = c[0]; Value S37_45935 = c[1]; 
(void)({ const Value t94210 = p_45934; ({ const Value t94211[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(245), TX(5837), Value(1.6)}; invoke(t94210, NM(278), SITE(61059), t94211, uint32_t(5)); }); });
(void)({ const Value t94212 = p_45934; ({ const Value t94213[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5492), TX(5987)}; invoke(t94212, NM(278), SITE(61060), t94213, uint32_t(4)); }); });
for (Walk t94214(listed({Value((-1.0)), Value(1.0)})); t94214.next();) { Value m3_45937 = t94214.now();
{
(void)({ const Value t94215 = self; ({ const Value t94216[] = {p_45934, m3_45937, Value(0.0), Value(1.0), TX(6088)}; invoke(t94215, NM(581), SITE(61061), t94216, uint32_t(5)); }); });
(void)({ const Value t94217 = self; ({ const Value t94218[] = {p_45934, m3_45937, Value(({ Value t94219 = get(S37_45935, NM(1097), SITE(61062)); (num(t94219) / num(get(S37_45935, NM(288), SITE(61063)))); })), Value(1.0), TX(6089)}; invoke(t94217, NM(581), SITE(61064), t94218, uint32_t(5)); }); });
}
}
double st4_45936 = ({ Value t94222 = get(S37_45935, NM(2534), SITE(61065)); (num(t94222) * ((({ Value t94221 = get(S37_45935, NM(288), SITE(61070)); (num(t94221) / num(get(S37_45935, NM(2534), SITE(61071)))); }) > 9.0) ? (less(get(p_45934, NM(135), SITE(61066)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t94220 = get(S37_45935, NM(288), SITE(61067)); (num(t94220) / num(get(S37_45935, NM(2534), SITE(61068)))); }) > 6.0) && less(get(p_45934, NM(135), SITE(61069)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_45938 = 0.0;
for (; ({ double t94224 = v_45938; less(Value(t94224), get(S37_45935, NM(288), SITE(61072)), 2); }); (void)(v_45938 = (v_45938 + st4_45936))) {
{
double f3_45939 = ({ double t94225 = v_45938; (t94225 / num(get(S37_45935, NM(288), SITE(61073)))); }); const Value t94228 = listOf(({ const Value t94226 = self; ({ const Value t94227[] = {Value(f3_45939), Value(1.0)}; invoke(t94226, NM(53), SITE(61074), t94227, uint32_t(2)); }); })); Value a2_45940 = element(t94228, 0.0); Value b_45941 = element(t94228, 1.0); Value z_45942 = (({ double t94229 = v_45938; less(Value(t94229), get(S37_45935, NM(1097), SITE(61075)), 3); }) ? TX(1449) : TX(265));
(void)({ const Value t94230 = p_45934; ({ const Value t94231[] = {Value(toStr(Value(({ double t94232 = v_45938; (t94232 / num(get(S37_45935, NM(2511), SITE(61076)))); })))), ((f3_45939 < 0.4) ? Value((num(a2_45940) - 9.0)) : a2_45940), ((f3_45939 < 0.4) ? add(b_45941, Value(((f3_45939 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45941) - 9.5))), Value((9.6 + (f3_45939 * 2.0))), z_45942, made(SHAPE(1127), {Value(700.0)})}; invoke(t94230, NM(37), SITE(61077), t94231, uint32_t(6)); }); });
(void)({ const Value t94233 = p_45934; ({ const Value t94234[] = {Value(toStr(Value(({ double t94235 = v_45938; (t94235 / num(get(S37_45935, NM(2511), SITE(61078)))); })))), Value(((f3_45939 < 0.4) ? (9.0 - num(a2_45940)) : (-num(a2_45940)))), ((f3_45939 < 0.4) ? add(b_45941, Value(((f3_45939 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45941) - 9.5))), Value((9.6 + (f3_45939 * 2.0))), z_45942, made(SHAPE(1127), {Value(700.0)})}; invoke(t94233, NM(37), SITE(61079), t94234, uint32_t(6)); }); });
}
} }
(void)({ const Value t94236 = p_45934; ({ const Value t94237[] = {add(add(TX(5177), get(S37_45935, NM(2511), SITE(61080))), TX(6090)), Value(0.0), Value((-70.0)), Value(7.6), TX(6091)}; invoke(t94236, NM(596), SITE(61081), t94237, uint32_t(5)); }); });
return undefined;
}
// live 5777
Value w6641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46094 = c[0]; Value S37_46095 = c[1]; Value D9_46096 = c[2]; Value v_46097 = c[3]; 
Value t_46098 = get(v_46097, NM(122), SITE(61339)); Value q2_46099 = Value(function(w6642, "q2", 2, {p_46094, self}, 2));
(void)({ const Value t94633[] = {Value(0.0), ({ const Value t94634[] = {t_46098}; call(G.oilP_116, undefined, t94634, uint32_t(1)); })}; call(q2_46099, undefined, t94633, uint32_t(2)); });
(void)({ const Value t94635[] = {Value(1.0), ({ const Value t94636[] = {t_46098}; call(G.water_118, undefined, t94636, uint32_t(1)); })}; call(q2_46099, undefined, t94635, uint32_t(2)); });
(void)({ const Value t94637[] = {Value(5.0), ({ const Value t94638[] = {t_46098, D9_46096}; call(G.fuel_119, undefined, t94638, uint32_t(2)); })}; call(q2_46099, undefined, t94637, uint32_t(2)); });
if (truthy(get(v_46097, NM(101), SITE(61340)))) {
(void)({ const Value t94639 = p_46094; ({ const Value t94640[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_46098, NM(2322), SITE(61341))) ? TX(6169) : TX(6162))}; invoke(t94639, NM(231), SITE(61342), t94640, uint32_t(4)); }); });
}
(void)({ const Value t94641 = p_46094; ({ const Value t94642[] = {get(v_46097, NM(35), SITE(61343)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t94643 = v_46097; ({ const Value t94644[] = {TX(6160), TX(5276)}; invoke(t94643, NM(239), SITE(61344), t94644, uint32_t(2)); }); }), ({ Obj* t94645 = object(2); copyInto(t94645, G.SANS_128); t94645->put(NM(2461), Value(28.0)); Value{t94645}; })}; invoke(t94641, NM(2508), SITE(61345), t94642, uint32_t(6)); }); });
(void)({ const Value t94646 = p_46094; ({ const Value t94647[] = {get(v_46097, NM(899), SITE(61346)), Value(102.0), Value(40.0), Value(22.0), TX(6160), ({ Obj* t94648 = object(2); copyInto(t94648, G.SANS_128); t94648->put(NM(2461), Value(54.0)); Value{t94648}; })}; invoke(t94646, NM(2508), SITE(61347), t94647, uint32_t(6)); }); });
(void)({ const Value t94649 = p_46094; ({ const Value t94650[] = {get(v_46097, NM(2517), SITE(61348)), Value(102.0), Value(61.0), Value(8.6), TX(6163), made(SHAPE(1115), {Value(44.0)})}; invoke(t94649, NM(37), SITE(61349), t94650, uint32_t(6)); }); });
(void)({ const Value t94651 = p_46094; ({ const Value t94652[] = {Value((-62.0)), Value(4.0), ({ const Value t94653 = p_46094; ({ const Value t94654[] = {S37_46095, get(v_46097, NM(0), SITE(61350))}; invoke(t94653, NM(1385), SITE(61351), t94654, uint32_t(2)); }); }), TX(5180), Value(67.0), Value(6.0), TX(5625), Value(13.0)}; invoke(t94651, NM(552), SITE(61352), t94652, uint32_t(8)); }); });
(void)({ const Value t94655 = p_46094; ({ const Value t94656[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6170)}; invoke(t94655, NM(231), SITE(61353), t94656, uint32_t(4)); }); });
(void)({ const Value t94657 = p_46094; ({ const Value t94658[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6165)}; invoke(t94657, NM(47), SITE(61354), t94658, uint32_t(5)); }); });
return undefined;
}
// live 6321
Value w6707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46353 = c[0]; Value S37_46354 = c[1]; Value D9_46355 = c[2]; Value v_46356 = c[3]; 
Value x_46357 = get(p_46353, NM(7), SITE(61876));
(void)({ const Value t95435 = x_46357; invoke(t95435, NM(31), SITE(61877), nullptr, uint32_t(0)); });
(void)({ const Value t95436 = x_46357; invoke(t95436, NM(159), SITE(61878), nullptr, uint32_t(0)); });
(void)({ const Value t95437 = x_46357; ({ const Value t95438[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_97)}; invoke(t95437, NM(175), SITE(61879), t95438, uint32_t(5)); }); });
(void)({ const Value t95439 = x_46357; invoke(t95439, NM(290), SITE(61880), nullptr, uint32_t(0)); });
(void)({ const Value t95440 = p_46353; ({ const Value t95441[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t95442 = p_46353; ({ const Value t95443[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5331), TX(6298), TX(6299), TX(6298), TX(5331)}; invoke(t95442, NM(1062), SITE(61881), t95443, uint32_t(9)); }); })}; invoke(t95440, NM(214), SITE(61882), t95441, uint32_t(5)); }); });
{ double q2_46359 = 0.0;
for (; ({ double t95446 = q2_46359; less(Value(t95446), add(get(S37_46354, NM(288), SITE(61884)), Value(1.0)), 2); }); (void)(q2_46359 = ({ double t95444 = q2_46359; (t95444 + (num(get(S37_46354, NM(2534), SITE(61883))) / 10.0)); }))) {
{
const Value t95449 = listOf(({ const Value t95447 = self; ({ const Value t95448[] = {S37_46354, Value(q2_46359), get(v_46356, NM(0), SITE(61885))}; invoke(t95447, NM(633), SITE(61886), t95448, uint32_t(3)); }); })); Value a2_46360 = element(t95449, 0.0); Value px3_46361 = element(t95449, 1.0);
if ((std::fabs(num(a2_46360)) > 1.45)) {
continue;
}
double c2_46362 = std::cos(num(a2_46360)); double i_46363 = Jround(({ double t95450 = q2_46359; (t95450 / (num(get(S37_46354, NM(2534), SITE(61887))) / 10.0)); })); bool red_46364 = ({ double t95451 = q2_46359; (t95451 >= (num(get(S37_46354, NM(1097), SITE(61888))) - 1.0)); }); double h4_46365 = ((Jmod(i_46363, 10.0) == 0.0) ? 14.0 : ((Jmod(i_46363, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t95452 = p_46353; ({ const Value t95453[] = {Value((num(px3_46361) - (1.2 * c2_46362))), Value((-34.0)), Value((2.4 * c2_46362)), Value(h4_46365), (red_46364 ? TX(5269) : TX(6300))}; invoke(t95452, NM(214), SITE(61889), t95453, uint32_t(5)); }); });
if ((Jmod(i_46363, 10.0) == 0.0)) {
{
(void)({ const Value t95454 = x_46357; invoke(t95454, NM(31), SITE(61890), nullptr, uint32_t(0)); });
(void)({ const Value t95455 = x_46357; ({ const Value t95456[] = {px3_46361, Value(7.0)}; invoke(t95455, NM(180), SITE(61891), t95456, uint32_t(2)); }); });
(void)({ const Value t95457 = x_46357; ({ const Value t95458[] = {Value((Jmax(0.25, c2_46362) * (1.0 + (0.12 * c2_46362)))), Value((1.0 + (0.12 * c2_46362)))}; invoke(t95457, NM(155), SITE(61892), t95458, uint32_t(2)); }); });
(void)({ const Value t95459 = p_46353; ({ const Value t95460[] = {Value(({ double t95461 = q2_46359; (t95461 / num(get(S37_46354, NM(2511), SITE(61893)))); })), Value(0.0), Value(0.0), Value(30.0), (red_46364 ? TX(5269) : TX(6300)), ({ Obj* t95462 = object(2); copyInto(t95462, G.AIR2_133); t95462->put(NM(2461), Value(44.0)); Value{t95462}; })}; invoke(t95459, NM(2508), SITE(61894), t95460, uint32_t(6)); }); });
(void)({ const Value t95463 = x_46357; invoke(t95463, NM(38), SITE(61895), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_46358 = ({ const Value t95464 = x_46357; ({ const Value t95465[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t95464, NM(42), SITE(61896), t95465, uint32_t(6)); }); });
(void)({ const Value t95466 = g_46358; ({ const Value t95467[] = {Value(0.0), TX(6301)}; invoke(t95466, NM(43), SITE(61897), t95467, uint32_t(2)); }); });
(void)({ const Value t95468 = g_46358; ({ const Value t95469[] = {Value(0.45), TX(6302)}; invoke(t95468, NM(43), SITE(61898), t95469, uint32_t(2)); }); });
(void)({ const Value t95470 = g_46358; ({ const Value t95471[] = {Value(1.0), TX(4111)}; invoke(t95470, NM(43), SITE(61899), t95471, uint32_t(2)); }); });
(void)({ const Value t95472 = g_46358; set(x_46357, NM(25), t95472, SITE(61900)); t95472; });
(void)({ const Value t95473 = x_46357; ({ const Value t95474[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t95473, NM(44), SITE(61901), t95474, uint32_t(4)); }); });
(void)({ const Value t95475 = x_46357; invoke(t95475, NM(38), SITE(61902), nullptr, uint32_t(0)); });
(void)({ const Value t95476 = p_46353; ({ const Value t95477[] = {TX(5205), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t95476, NM(48), SITE(61903), t95477, uint32_t(6)); }); });
(void)({ const Value t95478 = p_46353; ({ const Value t95479[] = {TX(5205), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t95478, NM(48), SITE(61904), t95479, uint32_t(6)); }); });
(void)({ const Value t95480 = p_46353; ({ const Value t95481[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5487)}; invoke(t95480, NM(82), SITE(61905), t95481, uint32_t(6)); }); });
(void)({ const Value t95482 = p_46353; ({ const Value t95483[] = {get(v_46356, NM(899), SITE(61906)), Value(66.0), Value((-17.0)), Value(20.0), TX(6300), ({ Obj* t95484 = object(2); copyInto(t95484, G.AIR2_133); t95484->put(NM(2461), Value(50.0)); Value{t95484}; })}; invoke(t95482, NM(2508), SITE(61907), t95483, uint32_t(6)); }); });
(void)({ const Value t95485 = p_46353; ({ const Value t95486[] = {get(v_46356, NM(2517), SITE(61908)), Value(66.0), Value(6.0), Value(8.4), TX(6297), made(SHAPE(1115), {Value(40.0)})}; invoke(t95485, NM(37), SITE(61909), t95486, uint32_t(6)); }); });
(void)({ const Value t95487 = p_46353; ({ const Value t95488[] = {get(v_46356, NM(35), SITE(61910)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t95489 = v_46356; ({ const Value t95490[] = {TX(6303), TX(6304)}; invoke(t95489, NM(239), SITE(61911), t95490, uint32_t(2)); }); }), ({ Obj* t95491 = object(1); copyInto(t95491, G.AIR2_133); Value{t95491}; })}; invoke(t95487, NM(2508), SITE(61912), t95488, uint32_t(6)); }); });
return undefined;
}
// back 6367
Value w6708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46366 = c[0]; Value S37_46367 = c[1]; 
(void)({ const Value t95492 = p_46366; ({ const Value t95493[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4048), TX(5525), Value(1.4)}; invoke(t95492, NM(82), SITE(61913), t95493, uint32_t(8)); }); });
(void)({ const Value t95494 = p_46366; ({ const Value t95495[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6305), TX(6306)}; invoke(t95494, NM(82), SITE(61914), t95495, uint32_t(7)); }); });
(void)({ const Value t95496 = self; ({ const Value t95497[] = {p_46366, S37_46367, Value(function(w6709, "", 1, {S37_46367}, 2))}; invoke(t95496, NM(175), SITE(61915), t95497, uint32_t(3)); }); });
(void)({ const Value t95498 = p_46366; ({ const Value t95499[] = {S37_46367, Value(104.0), Value(10.5), TX(6307), made(SHAPE(1188), {({ Obj* t95500 = object(2); copyInto(t95500, G.SQUARE_131); t95500->put(NM(122), Value(0.13)); Value{t95500}; }), TX(6261), Value(((({ Value t95501 = get(S37_46367, NM(288), SITE(61916)); (num(t95501) / num(get(S37_46367, NM(2534), SITE(61917)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t95498, NM(2510), SITE(61918), t95499, uint32_t(5)); }); });
(void)({ const Value t95502 = p_46366; ({ const Value t95503[] = {add(TX(5226), get(S37_46367, NM(2511), SITE(61919))), Value(0.0), Value((-23.0)), Value(7.8), TX(6308)}; invoke(t95502, NM(596), SITE(61920), t95503, uint32_t(5)); }); });
(void)({ const Value t95504 = p_46366; ({ const Value t95505[] = {TX(5136), Value((-123.0)), Value(74.0), Value(7.6), TX(6308), made(SHAPE(1189), {Value(0.0)})}; invoke(t95504, NM(596), SITE(61921), t95505, uint32_t(6)); }); });
(void)({ const Value t95506 = p_46366; ({ const Value t95507[] = {TX(5133), Value(18.0), Value(74.0), Value(7.6), TX(6308)}; invoke(t95506, NM(596), SITE(61922), t95507, uint32_t(5)); }); });
(void)({ const Value t95508 = p_46366; ({ const Value t95509[] = {TX(6309), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t95508, NM(48), SITE(61923), t95509, uint32_t(6)); }); });
return undefined;
}
// function 6628
Value w6733(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[14];  const Value x_46455 = c.fn->held_()[0]; const Value quiet4_46464 = c.fn->held_()[1]; const Value D9_46456 = c.fn->held_()[2]; const Value S37_46457 = c.fn->held_()[3]; const Value t_46452 = c.fn->held_()[4]; const Value o_46453 = c.fn->held_()[5]; const double rpm_46480 = num(c.fn->held_()[6]); const bool on13_46466 = truthy(c.fn->held_()[7]); const Value L3_46465 = c.fn->held_()[8]; const Value v_46487 = c.fn->held_()[9]; const double first3_46475 = num(c.fn->held_()[10]); const Value last4_46474 = c.fn->held_()[11]; const Value said_46489 = c.fn->held_()[12]; const Value lit6_46488 = c.fn->held_()[13];  Value k_46511 = c[0]; Value i_46512 = c[1]; 
Value p_46513 = ({ const Value t95890[] = {x_46455, k_46511}; construct(G.Pen_109, t95890, uint32_t(2)); });
(void)({ const Value t95891 = get(self, NM(939), SITE(62327)); set(p_46513, NM(295), t95891, SITE(62328)); t95891; });
(void)({ const Value t95892 = quiet4_46464; set(p_46513, NM(2103), t95892, SITE(62329)); t95892; });
if (!truthy(i_46512)) {
(void)({ const Value t95893 = self; ({ const Value t95894[] = {p_46513, D9_46456, S37_46457, t_46452, o_46453, Value(rpm_46480), Value(on13_46466), Value((truthy(get(element(get(L3_46465, NM(2545), SITE(62332)), 0.0), NM(126), SITE(62333))) ? (num(get(element(get(L3_46465, NM(2545), SITE(62330)), 0.0), NM(126), SITE(62331))) / num(k_46511)) : 0.0))}; invoke(t95893, NM(1012), SITE(62334), t95894, uint32_t(8)); }); });
} else {
(void)({ const double t95895 = 0.0; set(v_46487, NM(2413), Value(t95895), SITE(62335)); t95895; });
}
(void)({ const bool t95896 = (first3_46475 < 0.5); set(p_46513, NM(326), Value(t95896), SITE(62336)); t95896; });
(void)({ const Value t95897 = (((less(last4_46474, Value(0.97), 0) && !truthy(get(D9_46456, NM(1955), SITE(62337)))) && !truthy(get(D9_46456, NM(2536), SITE(62338)))) ? Value(array()) : null); set(p_46513, NM(94), t95897, SITE(62339)); t95897; });
Value f3_46514 = element(get(L3_46465, NM(2545), SITE(62340)), i_46512);
if (truthy(said_46489)) {
{
(void)({ const double t95899 = (truthy(get(f3_46514, NM(126), SITE(62343))) ? (({ Value t95898 = get(f3_46514, NM(235), SITE(62341)); (num(t95898) - num(get(f3_46514, NM(7), SITE(62342)))); }) / num(k_46511)) : 0.0); set(said_46489, NM(7), Value(t95899), SITE(62344)); t95899; });
(void)({ const double t95901 = (truthy(get(f3_46514, NM(126), SITE(62347))) ? (({ Value t95900 = get(f3_46514, NM(128), SITE(62345)); (num(t95900) - num(get(f3_46514, NM(8), SITE(62346)))); }) / num(k_46511)) : 0.0); set(said_46489, NM(8), Value(t95901), SITE(62348)); t95901; });
(void)({ const double t95902 = (truthy(get(f3_46514, NM(126), SITE(62350))) ? (num(get(f3_46514, NM(126), SITE(62349))) / num(k_46511)) : 999.0); set(said_46489, NM(126), Value(t95902), SITE(62351)); t95902; });
}
}
(void)({ const Value t95903 = said_46489; set(p_46513, NM(517), t95903, SITE(62352)); t95903; });
(void)({ const Value t95904 = get(D9_46456, NM(790), SITE(62353)); ({ const Value t95905[] = {D9_46456, p_46513, S37_46457, self, v_46487}; invoke(t95904, NM(226), SITE(62354), t95905, uint32_t(5)); }); });
(void)({ const Value t95906 = null; set(p_46513, NM(517), t95906, SITE(62355)); t95906; });
(void)({ Value t95908; t95908 = ({ const Value t95909 = get(D9_46456, NM(359), SITE(62356)); if (t95909.none()) goto L95907; ({ const Value t95910[] = {D9_46456, p_46513, S37_46457, self}; invoke(t95909, NM(226), SITE(62357), t95910, uint32_t(4)); }); }); L95907: t95908; });
(void)({ const Value t95911 = get(p_46513, NM(94), SITE(62358)); put(lit6_46488, i_46512, t95911); t95911; });
(void)({ const Value t95912 = null; set(p_46513, NM(94), t95912, SITE(62359)); t95912; });
return undefined;
}
// function 7424
Value w6822(const Call& c) { (void)c;     Value c2_46887 = c[0]; 
return element(c2_46887, 2.0);
}
// mark 8135
Value w6914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47308 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64083)))) {
return undefined;
}
Value t_47309 = call(G.now_200, undefined, nullptr, uint32_t(0)); double d_47310 = (num(t_47309) - num(get(self, NM(2606), SITE(64084))));
(void)({ const Value t97703 = t_47309; set(self, NM(2606), t97703, SITE(64085)); t97703; });
(void)({ Value t97706 = get(self, NM(221), SITE(64087)); ({ const Value t97705 = add(({ const Value t97704 = element(get(self, NM(221), SITE(64086)), k_47308); truthy(t97704) ? t97704 : Value(0.0); }), Value(d_47310)); put(t97706, k_47308, t97705); t97705; }); });
return undefined;
}
// constructor 8696
Value w6988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98286 = null; set(self, NM(135), t98286, SITE(64540)); t98286; });
(void)({ const Value t98287 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(633), t98287, SITE(64541)); t98287; });
(void)({ const Value t98288 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(799), t98288, SITE(64542)); t98288; });
(void)({ const Value t98289 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(171), t98289, SITE(64543)); t98289; });
(void)({ const Value t98290 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(172), t98290, SITE(64544)); t98290; });
(void)({ const Value t98291 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(601), t98291, SITE(64545)); t98291; });
(void)({ const Value t98292 = Value(array()); set(self, NM(183), t98292, SITE(64546)); t98292; });
(void)({ const Value t98293 = self; invoke(t98293, NM(2643), SITE(64547), nullptr, uint32_t(0)); });
return self;
}
// pace 8833
Value w6995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_47607 = c[0]; Value dt_47608 = c[1]; 
Value v_47609 = ((less(dt_47608, Value(0.0), 1) && !looseEqual(get(self, NM(2649), SITE(64738)), null)) ? ({ const Value t98510[] = {Value(((num(pos_47607) - num(get(self, NM(2649), SITE(64737)))) / num(dt_47608))), Value((-20.0)), Value(160.0)}; call(G.clamp4_222, undefined, t98510, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t98511 = pos_47607; set(self, NM(2649), t98511, SITE(64739)); t98511; });
(void)({ const Value t98516 = ({ Value t98515 = ({ const Value t98512 = get(self, NM(2046), SITE(64740)); truthy(t98512) ? t98512 : Value(0.0); }); add(t98515, Value(({ double t98514 = (num(v_47609) - num(({ const Value t98513 = get(self, NM(2046), SITE(64741)); truthy(t98513) ? t98513 : Value(0.0); }))); (t98514 * (1.0 - std::exp(((-num(dt_47608)) * 12.0)))); }))); }); set(self, NM(2046), t98516, SITE(64742)); t98516; });
return get(self, NM(2046), SITE(64743));
}
// kids 10686
Value w7085(const Call& c) { (void)c;     Value K_48156 = c[0]; Value i_48157 = c[1]; Value o_48158 = c[2]; 
return ({ Obj* t99318 = object(3); copyInto(t99318, ({ const Value t99319 = K_48156; ({ const Value t99320[] = {i_48157}; invoke(t99319, NM(353), SITE(65377), t99320, uint32_t(1)); }); })); t99318->put(NM(135), Value(0.7)); copyInto(t99318, o_48158); Value{t99318}; });
}
// clip 11020
Value w7104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48228 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99427 = get(G.P2_406, NM(290), SITE(65446)); ({ const Value t99428[] = {self, l_48228}; invoke(t99427, NM(227), SITE(65447), t99428, uint32_t(2)); }); });
return undefined;
}
// function 12862
Value w7267(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49077 = c.fn->held_()[0]; const Value K_49076 = c.fn->held_()[1];  Value z_49082 = c[0]; 
{ double e_49083 = 0.0;
for (; (e_49083 < 6.0); (e_49083 = (e_49083 + 1.0))) {
if (less(({ const Value t101481[] = {get(i_49077, NM(106), SITE(66842)), Value(e_49083), Value(3.0)}; call(G.hash_226, undefined, t101481, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t101482[] = {K_49076, Value(({ double t101483 = (num(get(i_49077, NM(77), SITE(66843))) - 30.0); (t101483 + (e_49083 * 6.2)); })), z_49082, (truthy(double(i32(e_49083) & i32(1.0))) ? TX(1959) : TX(2058))}; call(G.cab_529, undefined, t101482, uint32_t(4)); });
}
} }
return undefined;
}
// farm 13524
Value w7303(const Call& c) { Globals& G = *now_; (void)c;     Value K_49358 = c[0]; Value i_49359 = c[1]; Value T4_49360 = c[2]; 
const Value t102138 = T4_49360; needObject(t102138); Value m3_49361 = get(t102138, NM(235), SITE(67258)); Value r_49362 = get(t102138, NM(126), SITE(67259));
(void)({ Value t102140 = get(T4_49360, NM(83), SITE(67260)); Value t102141 = add(get(T4_49360, NM(8), SITE(67261)), Value(1.0)); f231(K_49358, t102140, t102141, m3_49361, made(SHAPE(1250), {Value((14.0 + (4.0 * num(({ const Value t102139[] = {Value(1.0)}; call(r_49362, undefined, t102139, uint32_t(1)); }))))), Value(2.0), get(i_49359, NM(106), SITE(67262)), Value(true), get(T4_49360, NM(240), SITE(67263)), get(T4_49360, NM(48), SITE(67264))})); });
(void)({ const Value t102142[] = {K_49358, ({ Value t102143 = get(T4_49360, NM(83), SITE(67265)); add(t102143, Value((24.0 * num(m3_49361)))); }), add(get(T4_49360, NM(8), SITE(67266)), Value(1.0)), Value((num(m3_49361) * 1.5)), add(get(i_49359, NM(106), SITE(67267)), Value(1.0)), get(T4_49360, NM(240), SITE(67268))}; call(G.hut_551, undefined, t102142, uint32_t(6)); });
if (less(({ const Value t102144[] = {Value(2.0)}; call(r_49362, undefined, t102144, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t102145 = K_49358; needObject(t102145); Value c2_49363 = get(t102145, NM(128), SITE(67269));
(void)({ const Value t102148 = ({ const Value t102146 = T4_49360; ({ const Value t102147[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t102146, NM(240), SITE(67270), t102147, uint32_t(1)); }); }); set(c2_49363, NM(25), t102148, SITE(67271)); t102148; });
(void)({ const Value t102149 = get(T4_49360, NM(48), SITE(67272)); set(c2_49363, NM(158), t102149, SITE(67273)); t102149; });
(void)({ const Value t102150 = c2_49363; invoke(t102150, NM(159), SITE(67274), nullptr, uint32_t(0)); });
(void)({ const Value t102151 = c2_49363; ({ const Value t102152[] = {Value(({ Value t102153 = get(T4_49360, NM(83), SITE(67275)); (num(t102153) - (6.0 * num(m3_49361))); })), Value(({ Value t102154 = get(T4_49360, NM(8), SITE(67276)); (num(t102154) - (9.0 * num(m3_49361))); })), Value((3.6 * num(m3_49361))), Value((9.4 * num(m3_49361)))}; invoke(t102151, NM(214), SITE(67277), t102152, uint32_t(4)); }); });
(void)({ const Value t102155 = c2_49363; ({ const Value t102156[] = {Value(({ Value t102157 = get(T4_49360, NM(83), SITE(67278)); (num(t102157) - (4.2 * num(m3_49361))); })), Value(({ Value t102158 = get(T4_49360, NM(8), SITE(67279)); (num(t102158) - (9.0 * num(m3_49361))); })), Value((1.8 * num(m3_49361))), Value(M_PI), Value(0.0)}; invoke(t102155, NM(175), SITE(67280), t102156, uint32_t(5)); }); });
(void)({ const Value t102159 = c2_49363; invoke(t102159, NM(161), SITE(67281), nullptr, uint32_t(0)); });
(void)({ const Value t102160 = c2_49363; invoke(t102160, NM(163), SITE(67282), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// soil 13690
double f7317(Value a3_49480, Value K_49460, Value i_49461, Value P14_49463) { 
return ({ Value t102553 = ({ const Value t102548 = get(K_49460, NM(78), SITE(67559)); ({ const Value t102549[] = {({ Value t102550 = get(i_49461, NM(77), SITE(67560)); add(t102550, Value((num(a3_49480) * num(get(P14_49463, NM(114), SITE(67561)))))); }), get(i_49461, NM(108), SITE(67562))}; invoke(t102548, NM(53), SITE(67563), t102549, uint32_t(2)); }); }); (num(t102553) - num(({ const Value t102551 = get(K_49460, NM(78), SITE(67564)); ({ const Value t102552[] = {get(i_49461, NM(77), SITE(67565)), get(i_49461, NM(108), SITE(67566))}; invoke(t102551, NM(53), SITE(67567), t102552, uint32_t(2)); }); }))); });
}
// chamois 14138
Value w7354(const Call& c) { (void)c;     Value K_49688 = c[0]; Value q2_49689 = c[1]; 
(void)({ const Value t103024 = K_49688; ({ const Value t103025[] = {q2_49689, TX(1822), made(SHAPE(1252), {Value(12.0), (less(get(K_49688, NM(332), SITE(67894)), Value(0.4), 1) ? listed({listed({TX(6536)})}) : listed({listed({TX(6537)})}))})}; invoke(t103024, NM(1447), SITE(67895), t103025, uint32_t(3)); }); });
return undefined;
}
// dogsled 14583
Value w7377(const Call& c) { Globals& G = *now_; (void)c;     Value K_49885 = c[0]; Value q2_49886 = c[1]; Value T4_49887 = c[2]; 
Value a2_49888 = ({ const Value t103769[] = {K_49885, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t103770 = T4_49887; ({ const Value t103771[] = {Value(1.0)}; invoke(t103770, NM(126), SITE(68473), t103771, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103769, uint32_t(5)); }); const Value t103772 = K_49885; needObject(t103772); Value c2_49889 = get(t103772, NM(128), SITE(68474)); const Value t103773 = T4_49887; needObject(t103773); Value m3_49890 = get(t103773, NM(235), SITE(68475)); Value d_49891 = get(a2_49888, NM(114), SITE(68476));
{ double j_49894 = 0.0;
for (; (j_49894 < 6.0); (j_49894 = (j_49894 + 1.0))) {
(void)({ const Value t103775 = K_49885; ({ const Value t103776[] = {TX(513), ({ Value t103779 = ({ Value t103777 = get(q2_49886, NM(77), SITE(68477)); add(t103777, get(a2_49888, NM(7), SITE(68478))); }); add(t103779, Value((num(d_49891) * ({ double t103778 = (2.4 + (double(i32(j_49894) >> (u32(1.0) & 31)) * 1.5)); (t103778 + (double(i32(j_49894) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t103780 = get(q2_49886, NM(108), SITE(68479)); (num(t103780) - (double(i32(j_49894) & i32(1.0)) * 0.5)); })), made(SHAPE(399), {d_49891, Value(({ double t103781 = (num(get(a2_49888, NM(80), SITE(68480))) * 4.0); (t103781 + j_49894); })), (truthy(double(i32(j_49894) & i32(1.0))) ? TX(6561) : TX(6562)), Value((num(get(K_49885, NM(123), SITE(68481))) * 6.0))})}; invoke(t103775, NM(946), SITE(68482), t103776, uint32_t(4)); }); });
} }
const Value t103785 = listOf(({ const Value t103782 = T4_49887; ({ const Value t103783[] = {({ Value t103784 = get(q2_49886, NM(77), SITE(68483)); add(t103784, get(a2_49888, NM(7), SITE(68484))); })}; invoke(t103782, NM(53), SITE(68485), t103783, uint32_t(1)); }); })); Value x_49892 = element(t103785, 0.0); Value y_49893 = element(t103785, 1.0);
(void)({ const Value t103788 = ({ const Value t103786 = T4_49887; ({ const Value t103787[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t103786, NM(161), SITE(68486), t103787, uint32_t(1)); }); }); set(c2_49889, NM(158), t103788, SITE(68487)); t103788; });
(void)({ const double t103789 = Jmax(1.2, (0.1 * num(m3_49890))); set(c2_49889, NM(162), Value(t103789), SITE(68488)); t103789; });
(void)({ const Value t103790 = c2_49889; invoke(t103790, NM(159), SITE(68489), nullptr, uint32_t(0)); });
(void)({ const Value t103791 = c2_49889; ({ const Value t103792[] = {Value((num(x_49892) - ((num(d_49891) * 1.4) * num(m3_49890)))), y_49893}; invoke(t103791, NM(166), SITE(68490), t103792, uint32_t(2)); }); });
(void)({ const Value t103793 = c2_49889; ({ const Value t103794[] = {add(x_49892, Value(((num(d_49891) * 1.0) * num(m3_49890)))), y_49893}; invoke(t103793, NM(165), SITE(68491), t103794, uint32_t(2)); }); });
(void)({ const Value t103795 = c2_49889; ({ const Value t103796[] = {add(x_49892, Value(((num(d_49891) * 1.5) * num(m3_49890)))), Value((num(y_49893) - (0.1 * num(m3_49890)))), add(x_49892, Value(((num(d_49891) * 1.3) * num(m3_49890)))), Value((num(y_49893) - (0.6 * num(m3_49890))))}; invoke(t103795, NM(212), SITE(68492), t103796, uint32_t(4)); }); });
(void)({ const Value t103797 = c2_49889; ({ const Value t103798[] = {Value((num(x_49892) - ((num(d_49891) * 1.0) * num(m3_49890)))), Value((num(y_49893) - (0.4 * num(m3_49890))))}; invoke(t103797, NM(165), SITE(68493), t103798, uint32_t(2)); }); });
(void)({ const Value t103799 = c2_49889; ({ const Value t103800[] = {Value((num(x_49892) - ((num(d_49891) * 1.0) * num(m3_49890)))), y_49893}; invoke(t103799, NM(166), SITE(68494), t103800, uint32_t(2)); }); });
(void)({ const Value t103801 = c2_49889; ({ const Value t103802[] = {Value((num(x_49892) - ((num(d_49891) * 1.2) * num(m3_49890)))), Value((num(y_49893) - (1.1 * num(m3_49890))))}; invoke(t103801, NM(165), SITE(68495), t103802, uint32_t(2)); }); });
(void)({ const Value t103803 = c2_49889; invoke(t103803, NM(163), SITE(68496), nullptr, uint32_t(0)); });
(void)({ const Value t103804 = K_49885; ({ const Value t103805[] = {Value(({ Value t103807 = ({ Value t103806 = get(q2_49886, NM(77), SITE(68497)); add(t103806, get(a2_49888, NM(7), SITE(68498))); }); (num(t103807) - (num(d_49891) * 1.4)); })), get(q2_49886, NM(108), SITE(68499)), ({ Obj* t103808 = object(4); copyInto(t103808, ({ const Value t103809 = K_49885; ({ const Value t103810[] = {get(q2_49886, NM(110), SITE(68500))}; invoke(t103809, NM(353), SITE(68501), t103810, uint32_t(1)); }); })); t103808->put(NM(114), d_49891); t103808->put(NM(143), Value(3.0)); t103808->put(NM(144), element(G.HATS_556, 0.0)); Value{t103808}; })}; invoke(t103804, NM(125), SITE(68502), t103805, uint32_t(3)); }); });
return undefined;
}
// spa 16110
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value K_50632 = c[0]; Value i_50633 = c[1]; Value T4_50634 = c[2]; 
double n3_50635 = 4.0;
{
Value G16_50636 = f126(K_50632, T4_50634, undefined);
(void)({ const Value t106111 = G16_50636; ({ const Value t106112[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t106113 = K_50632; ({ const Value t106114[] = {get(K_50632, NM(364), SITE(69994))}; invoke(t106113, NM(233), SITE(69995), t106114, uint32_t(1)); }); })}; invoke(t106111, NM(245), SITE(69996), t106112, uint32_t(2)); }); });
(void)({ const Value t106115 = G16_50636; ({ const Value t106116[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t106115, NM(246), SITE(69997), t106116, uint32_t(3)); }); });
}
{ double e_50637 = 0.0;
for (; (e_50637 < n3_50635); (e_50637 = (e_50637 + 1.0))) {
{
Value P14_50638 = f126(K_50632, T4_50634, made(SHAPE(1268), {Value(((e_50637 - (n3_50635 / 2.0)) * 19.0)), Value(1.0)})); Value s2_50639 = ({ Value t106118 = get(i_50633, NM(106), SITE(69998)); add(t106118, Value((e_50637 * 11.0))); }); double h4_50640 = (truthy(Jmod(e_50637, 2.0)) ? 9.6 : 12.6); double w_50641 = 15.4; double f3_50642 = (truthy(Jmod(e_50637, 2.0)) ? 3.0 : 4.0); Value wall4_50643 = ({ Value t106120 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t106120, double(i32((num(({ const Value t106119[] = {s2_50639, Value(1.0)}; call(G.hash_226, undefined, t106119, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_50644 = ({ Value t106122 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t106122, double(i32((num(({ const Value t106121[] = {s2_50639, Value(2.0)}; call(G.hash_226, undefined, t106121, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t106123 = P14_50638; ({ const Value t106124[] = {Value(0.0), Value((-0.3)), Value(w_50641), Value(h4_50640), Value(4.0), wall4_50643, ro_50644, Value(3.0)}; invoke(t106123, NM(151), SITE(69999), t106124, uint32_t(8)); }); });
(void)({ const Value t106125 = P14_50638; ({ const Value t106126[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_50642), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_50639}; invoke(t106125, NM(254), SITE(70000), t106126, uint32_t(9)); }); });
double a2_50645 = 4.2; Value l_50646 = Value(array());
(void)({ const Value t106127 = P14_50638; ({ const Value t106128[] = {Value(a2_50645), Value(0.0), Value(7.0), Value(h4_50640), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t106127, NM(82), SITE(70001), t106128, uint32_t(5)); }); });
{ double q2_50647 = 0.0;
for (; (q2_50647 < f3_50642); (q2_50647 = (q2_50647 + 1.0))) {
{
(void)({ const Value t106130 = P14_50638; ({ const Value t106131[] = {Value((a2_50645 + 0.6)), Value((0.9 + (q2_50647 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_50639, Value(q2_50647))}; invoke(t106130, NM(254), SITE(70002), t106131, uint32_t(9)); }); });
(void)({ const Value t106132 = l_50646; ({ const Value t106133[] = {listed({listed({Value(a2_50645), Value((0.6 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 7.0)), Value((0.6 + (q2_50647 * 3.0)))})}), listed({listed({Value(a2_50645), Value((2.9 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 1.1)), Value((2.4 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 2.2)), Value((2.9 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 3.4)), Value((2.4 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 4.6)), Value((2.9 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 5.8)), Value((2.4 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 7.0)), Value((2.9 + (q2_50647 * 3.0)))})})}; invoke(t106132, NM(2), SITE(70003), t106133, uint32_t(2)); }); });
}
} }
if (less(get(T4_50634, NM(235), SITE(70004)), Value(1.4), 1)) {
(void)({ const Value t106134 = P14_50638; ({ const Value t106135[] = {l_50646, ({ const Value t106136 = K_50632; ({ const Value t106137[] = {({ const Value t106138 = K_50632; ({ const Value t106139[] = {({ const Value t106140 = get(K_50632, NM(171), SITE(70005)); ({ const Value t106141[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t106140, NM(267), SITE(70006), t106141, uint32_t(1)); }); }), get(get(K_50632, NM(171), SITE(70007)), NM(78), SITE(70008)), Value(0.3)}; invoke(t106138, NM(234), SITE(70009), t106139, uint32_t(3)); }); })}; invoke(t106136, NM(233), SITE(70010), t106137, uint32_t(1)); }); }), Value(0.8)}; invoke(t106134, NM(246), SITE(70011), t106135, uint32_t(3)); }); });
}
if (less(({ const Value t106142[] = {s2_50639, Value(3.0)}; call(G.hash_226, undefined, t106142, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t106143 = P14_50638; ({ const Value t106144[] = {Value((w_50641 - 3.8)), Value(0.0), Value(4.0), Value((h4_50640 + 2.0)), wall4_50643}; invoke(t106143, NM(255), SITE(70012), t106144, uint32_t(5)); }); });
(void)({ const Value t106145 = P14_50638; ({ const Value t106146[] = {listed({listed({Value((w_50641 - 4.4)), Value((h4_50640 + 2.0))}), listed({Value((w_50641 - 1.8)), Value((h4_50640 + 8.0))}), listed({Value((w_50641 + 0.8)), Value((h4_50640 + 2.0))})}), ({ const Value t106147 = P14_50638; ({ const Value t106148[] = {ro_50644}; invoke(t106147, NM(249), SITE(70013), t106148, uint32_t(1)); }); })}; invoke(t106145, NM(245), SITE(70014), t106146, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106149 = P14_50638; ({ const Value t106150[] = {Value((a2_50645 - 0.4)), Value((h4_50640 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_50644, Value(0.4)}; invoke(t106149, NM(253), SITE(70015), t106150, uint32_t(8)); }); });
}
if (less(get(T4_50634, NM(235), SITE(70016)), Value(1.8), 1)) {
(void)({ const Value t106151 = P14_50638; ({ const Value t106152[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t106151, NM(245), SITE(70017), t106152, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// fruit 16530
Value w7503(const Call& c) { (void)c;     Value kind3_50912 = c[0]; 
return Value(function(w7504, "", 3, {kind3_50912}, 2));
}
// has2 16825
Value w7530(const Call& c) { (void)c;     Value K_51115 = c[0]; Value k_51116 = c[1]; 
return ({ const Value t107406 = element(({ Value t107404 = get(K_51115, NM(372), SITE(70772)); element(t107404, get(K_51115, NM(373), SITE(70773))); }), k_51116); truthy(t107406) ? t107406 : element(({ Value t107405 = get(K_51115, NM(372), SITE(70774)); element(t107405, get(K_51115, NM(375), SITE(70775))); }), k_51116); });
}
// dug 17291
Value w7562(const Call& c) { (void)c;     Value K_51253 = c[0]; 
return ({ const Value t107669 = get(({ Value t107667 = get(K_51253, NM(372), SITE(70938)); element(t107667, get(K_51253, NM(373), SITE(70939))); }), NM(374), SITE(70940)); truthy(t107669) ? t107669 : get(({ Value t107668 = get(K_51253, NM(372), SITE(70941)); element(t107668, get(K_51253, NM(375), SITE(70942))); }), NM(374), SITE(70943)); });
}
// town 17338
Value w7578(const Call& c) { (void)c;     Value more7_51296 = c[0]; 
return ({ Obj* t107737 = object(27); t107737->put(NM(422), Value(0.0)); t107737->put(NM(70), Value(3000.0)); t107737->put(NM(474), Value(6.0)); t107737->put(NM(397), listed({Value(380.0), Value(500.0)})); t107737->put(NM(475), Value(2.0)); t107737->put(NM(288), Value(3.5)); t107737->put(NM(415), Value(55.0)); t107737->put(NM(416), Value(26.0)); t107737->put(NM(126), listed({Value(460.0), Value(1700.0)})); t107737->put(NM(437), Value(0.55)); t107737->put(NM(441), Value(6.0)); t107737->put(NM(273), Value(2.6)); t107737->put(NM(412), listed({TX(52)})); t107737->put(NM(99), Value(true)); t107737->put(NM(423), Value(5.0)); t107737->put(NM(350), Value(0.0)); t107737->put(NM(449), Value(array())); t107737->put(NM(364), listed({Value(88.0), Value(96.0), Value(72.0)})); t107737->put(NM(850), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t107737->put(NM(1410), Value(0.3)); t107737->put(NM(339), listed({Value(118.0), Value(110.0), Value(94.0)})); t107737->put(NM(78), listed({Value(0.014), Value(90.0)})); t107737->put(NM(219), Value(0.28)); t107737->put(NM(86), Value(0.5)); t107737->put(NM(1356), Value(0.0)); t107737->put(NM(892), Value(function(w7579, "species", 1, {}, 2))); copyInto(t107737, more7_51296); Value{t107737}; });
}
// inside3 17818
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51354 = c[0]; Value K_51355 = c[1]; Value a2_51356 = c[2]; Value b_51357 = c[3]; Value w_51358 = c[4]; Value h4_51359 = c[5]; Value i_51360 = c[6]; 

{ double r_51364 = 0.0;
for (; (r_51364 < 2.0); (r_51364 = (r_51364 + 1.0))) {
{
Value y_51365 = add(b_51357, Value((num(h4_51359) * (0.38 + (0.32 * r_51364)))));
(void)({ const Value t107783 = P14_51354; ({ const Value t107784[] = {add(a2_51356, Value(0.1)), y_51365, Value((num(w_51358) - 0.2)), Value(0.05), f7603(listed({Value(104.0), Value(92.0), Value(80.0)}), K_51355), Value(false)}; invoke(t107783, NM(82), SITE(71035), t107784, uint32_t(6)); }); });
{ double e_51366 = 0.0;
for (; ({ double t107786 = e_51366; (t107786 < ((num(w_51358) / 0.26) - 1.0)); }); (e_51366 = (e_51366 + 1.0))) {
if (less(({ const Value t107787[] = {i_51360, Value(r_51364), Value(e_51366)}; call(G.hash_226, undefined, t107787, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t107788 = P14_51354; ({ const Value t107789[] = {({ Value t107790 = add(a2_51356, Value(0.16)); add(t107790, Value((e_51366 * 0.26))); }), add(y_51365, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t107791[] = {i_51360, Value(e_51366), Value((r_51364 + 3.0))}; call(G.hash_226, undefined, t107791, uint32_t(3)); }))))), Value((num(h4_51359) * (0.1 + (0.12 * num(({ const Value t107792[] = {i_51360, Value(e_51366), Value((r_51364 + 5.0))}; call(G.hash_226, undefined, t107792, uint32_t(3)); })))))), f7603(({ Value t107794 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t107794, double(i32((num(({ const Value t107793[] = {i_51360, Value(e_51366), Value((r_51364 + 7.0))}; call(G.hash_226, undefined, t107793, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_51355), Value(false)}; invoke(t107788, NM(82), SITE(71036), t107789, uint32_t(6)); }); });
}
} }
}
} }
Value X_51362 = add(a2_51356, Value((num(w_51358) * (0.3 + (0.4 * num(({ const Value t107795[] = {i_51360, Value(9.0)}; call(G.hash_226, undefined, t107795, uint32_t(2)); })))))));
(void)({ const Value t107796 = P14_51354; ({ const Value t107797[] = {listed({listed({Value((num(X_51362) - 0.27)), b_51357}), listed({Value((num(X_51362) - 0.24)), add(b_51357, Value((num(h4_51359) * 0.42)))}), listed({Value((num(X_51362) - 0.08)), add(b_51357, Value((num(h4_51359) * 0.52)))}), listed({add(X_51362, Value(0.08)), add(b_51357, Value((num(h4_51359) * 0.52)))}), listed({add(X_51362, Value(0.24)), add(b_51357, Value((num(h4_51359) * 0.42)))}), listed({add(X_51362, Value(0.27)), b_51357})}), f7603(listed({Value(214.0), Value(210.0), Value(200.0)}), K_51355), Value(false)}; invoke(t107796, NM(245), SITE(71037), t107797, uint32_t(3)); }); });
(void)({ const Value t107798 = P14_51354; ({ const Value t107799[] = {X_51362, add(add(b_51357, Value((num(h4_51359) * 0.52))), Value(0.13)), Value(0.13), f7603(listed({Value(176.0), Value(134.0), Value(110.0)}), K_51355), Value(false)}; invoke(t107798, NM(231), SITE(71038), t107799, uint32_t(5)); }); });
return undefined;
}
// function 18997
Value w7691(const Call& c) { (void)c;   const Value r_51858 = c.fn->held_()[0]; const Value a2_51854 = c.fn->held_()[1]; const Value b_51855 = c.fn->held_()[2]; const Value c2_51856 = c.fn->held_()[3]; Box* n3_51857 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f7687(a2_51854, b_51855, c2_51856, n3_51857), Value(0.5), 0) ? (-1.0) : 1.0));
}
// step 21274
Value w7780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52112 = c[0]; Value s2_52113 = c[1]; Value v_52114 = c[2]; Value here3_52115 = c[3]; Value st4_52116 = c[4]; 
Value T4_52117 = get(self, NM(830), SITE(72400)); Value Q2_52118 = get(T4_52117, NM(830), SITE(72401)); bool off3_52119 = !!truthy(get(st4_52116, NM(854), SITE(72402)));
(void)({ const Value t109759 = self; const Value t109761 = get(t109759, NM(2718), SITE(72403)); const Value t109762 = add(t109761, Value(({ double t109764 = ({ double t109763 = ((equal(get(self, NM(2717), SITE(72405)), null) || less(dt_52112, Value(0.0), 2)) ? 0.0 : ((num(v_52114) - num(get(self, NM(2717), SITE(72404)))) / num(dt_52112))); (t109763 - num(get(self, NM(2718), SITE(72406)))); }); (t109764 * Jmin(1.0, (num(dt_52112) * 3.0))); }))); set(t109759, NM(2718), t109762, SITE(72407)); t109762; });
(void)({ const Value t109765 = v_52114; set(self, NM(2717), t109765, SITE(72408)); t109765; });
if (!truthy(get(T4_52117, NM(923), SITE(72409)))) {
return undefined;
}
bool drives_52120 = (less(v_52114, Value(12.0), 1) && !off3_52119); bool open11_52121 = equal(get(here3_52115, NM(468), SITE(72410)), Value(0.0));
for (Walk t109766(listed({TX(307), TX(309), TX(308), TX(311)})); t109766.next();) { Value k_52122 = t109766.now();
{
Value q2_52123 = element(Q2_52118, k_52122);
if (!truthy(q2_52123)) {
continue;
}
(void)({ const Value t109768 = get(self, NM(2710), SITE(72411)); const Value t109769 = k_52122; Value t109767 = element(t109768, t109769); if (t109767.none()) { t109767 = ({ const Value t109770 = self; ({ const Value t109771[] = {made(SHAPE(1318), {get(q2_52123, NM(304), SITE(72412)), Value(0.0)})}; invoke(t109770, NM(856), SITE(72413), t109771, uint32_t(1)); }); }); put(t109768, t109769, t109767); } t109767; });
if (truthy(({ const bool t109773 = (drives_52120 && (!equal(k_52122, TX(307)) || open11_52121)); !t109773 ? Value(t109773) : ({ const bool t109772 = !equal(k_52122, TX(309)); t109772 ? Value(t109772) : get(T4_52117, NM(1071), SITE(72414)); }); }))) {
(void)({ const Value t109774 = get(self, NM(2710), SITE(72415)); const Value t109775 = k_52122; const Value t109776 = element(t109774, t109775); const double t109777 = (num(t109776) - num(dt_52112)); put(t109774, t109775, Value(t109777)); t109777; });
}
}
}
if ((drives_52120 && (({ const double t109779 = (num(({ const Value t109778 = get(self, NM(91), SITE(72416)); !t109778.none() ? t109778 : Value(0.0); })) - num(dt_52112)); set(self, NM(91), Value(t109779), SITE(72417)); t109779; }) < 0.0))) {
{
(void)({ const double t109780 = 2.0; set(self, NM(91), Value(t109780), SITE(72418)); t109780; });
bool calm2_52124 = ((!truthy(get(self, NM(2714), SITE(72419))) && !truthy(get(self, NM(1989), SITE(72420)))) && !truthy(get(self, NM(1784), SITE(72421))));
for (Walk t109781(listed({TX(311), TX(309), TX(307), TX(308)})); t109781.next();) { Value k_52125 = t109781.now();
if (truthy(({ const Value t109786 = ({ const Value t109783 = ({ const Value t109782 = element(Q2_52118, k_52125); !truthy(t109782) ? t109782 : Value(less(element(get(self, NM(2710), SITE(72422)), k_52125), Value(0.0), 0)); }); !truthy(t109783) ? t109783 : Value((equal(k_52125, TX(311)) ? calm2_52124 : !truthy(get(self, NM(2714), SITE(72423))))); }); !truthy(t109786) ? t109786 : ({ const Value t109784 = self; ({ const Value t109785[] = {s2_52113, v_52114, here3_52115, k_52125}; invoke(t109784, NM(2016), SITE(72424), t109785, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_52125, TX(311)) ? ({ const Value t109787 = self; ({ const Value t109788[] = {s2_52113, v_52114, here3_52115, st4_52116}; invoke(t109787, NM(2719), SITE(72425), t109788, uint32_t(4)); }); }) : ({ const Value t109789 = self; ({ const Value t109790[] = {k_52125, s2_52113, v_52114, here3_52115, st4_52116}; invoke(t109789, NM(2318), SITE(72426), t109790, uint32_t(5)); }); })))) {
(void)({ Value t109794 = get(self, NM(2710), SITE(72428)); ({ const Value t109793 = ({ const Value t109791 = self; ({ const Value t109792[] = {element(Q2_52118, k_52125)}; invoke(t109791, NM(856), SITE(72427), t109792, uint32_t(1)); }); }); put(t109794, k_52125, t109793); t109793; }); });
}
break;
}
}
}
}
}
(void)({ const Value t109795 = self; ({ const Value t109796[] = {dt_52112, s2_52113, v_52114, here3_52115, Value(off3_52119)}; invoke(t109795, NM(2316), SITE(72429), t109796, uint32_t(5)); }); });
if (truthy(get(self, NM(2714), SITE(72430)))) {
(void)({ const Value t109797 = self; ({ const Value t109798[] = {dt_52112, s2_52113, v_52114}; invoke(t109797, NM(336), SITE(72431), t109798, uint32_t(3)); }); });
}
(void)({ const bool t109802 = (!truthy(get(T4_52117, NM(1071), SITE(72432))) && less(({ Value t109800; t109800 = ({ const Value t109801 = get(self, NM(2714), SITE(72433)); if (t109801.none()) goto L109799; get(t109801, NM(114), SITE(72434)); }); L109799: t109800; }), Value(0.0), 0)); set(self, NM(2377), Value(t109802), SITE(72435)); t109802; });
if (truthy(get(self, NM(1989), SITE(72436)))) {
(void)({ const Value t109803 = self; ({ const Value t109804[] = {s2_52113, st4_52116}; invoke(t109803, NM(75), SITE(72437), t109804, uint32_t(2)); }); });
}
(void)({ const Value t109808 = ({ const bool t109807 = !truthy(get(T4_52117, NM(1071), SITE(72438))); !t109807 ? Value(t109807) : ({ const Value t109805 = get(T4_52117, NM(183), SITE(72439)); ({ const Value t109806[] = {Value(function(w7781, "", 1, {s2_52113}, 2))}; invoke(t109805, NM(55), SITE(72440), t109806, uint32_t(1)); }); }); }); set(self, NM(2716), t109808, SITE(72441)); t109808; });
return undefined;
}
// beside 21363
Value w7789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52168 = c[0]; Value s2_52169 = c[1]; Value v_52170 = c[2]; Value here3_52171 = c[3]; Value off3_52172 = c[4]; 
Value T4_52173 = get(self, NM(830), SITE(72531)); double me_52174 = Jmax(0.0, num(({ const Value t109911 = T4_52173; ({ const Value t109912[] = {get(T4_52173, NM(924), SITE(72532))}; invoke(t109911, NM(479), SITE(72533), t109912, uint32_t(1)); }); })));
for (Walk t109913(get(T4_52173, NM(183), SITE(72534))); t109913.next();) { Value o2_52180 = t109913.now();
if (truthy(({ const bool t109917 = (((less(get(o2_52180, NM(114), SITE(72535)), Value(0.0), 1) && !truthy(get(o2_52180, NM(578), SITE(72536)))) && !truthy(get(o2_52180, NM(523), SITE(72537)))) && !truthy(get(o2_52180, NM(2699), SITE(72538)))); !t109917 ? Value(t109917) : ({ const Value t109916 = get(o2_52180, NM(1194), SITE(72539)); truthy(t109916) ? t109916 : ({ const Value t109915 = ({ const Value t109914 = get(o2_52180, NM(1357), SITE(72540)); !truthy(t109914) ? t109914 : get(get(get(T4_52173, NM(4), SITE(72541)), NM(78), SITE(72542)), NM(470), SITE(72543)); }); !truthy(t109915) ? t109915 : Value(less(v_52170, Value(45.0), 1)); }); }); }))) {
{
double d2_52181 = (num(get(o2_52180, NM(77), SITE(72544))) - num(s2_52169)); bool by3_52182 = ((((std::fabs(d2_52181) < 15.0) && less(v_52170, Value(25.0), 1)) && !truthy(off3_52172)) && (std::fabs((num(get(o2_52180, NM(53), SITE(72545))) - me_52174)) > 0.45));
(void)({ const Value t109921 = (by3_52182 ? add(({ const Value t109918 = get(o2_52180, NM(2010), SITE(72546)); truthy(t109918) ? t109918 : Value(0.0); }), dt_52168) : Value(Jmax(0.0, ({ Value t109920 = ({ const Value t109919 = get(o2_52180, NM(2010), SITE(72547)); truthy(t109919) ? t109919 : Value(0.0); }); (num(t109920) - (num(dt_52168) * 2.0)); })))); set(o2_52180, NM(2010), t109921, SITE(72548)); t109921; });
if (truthy(({ const Value t109929 = ({ const Value t109928 = ({ const Value t109927 = ({ const Value t109926 = ({ const Value t109925 = ({ const Value t109923 = ({ const Value t109922 = get(self, NM(1784), SITE(72549)); truthy(t109922) ? t109922 : get(o2_52180, NM(2276), SITE(72550)); }); truthy(t109923) ? t109923 : off3_52172; }); truthy(t109925) ? t109925 : Value(({ Value t109924 = get(T4_52173, NM(123), SITE(72551)); less(t109924, get(self, NM(2103), SITE(72552)), 0); })); }); truthy(t109926) ? t109926 : Value(less(v_52170, Value(25.0), 0)); }); truthy(t109927) ? t109927 : Value((std::fabs(d2_52181) > 35.0)); }); truthy(t109928) ? t109928 : Value((std::fabs((num(get(o2_52180, NM(167), SITE(72553))) - num(v_52170))) > 9.0)); }); truthy(t109929) ? t109929 : get(self, NM(2714), SITE(72554)); }))) {
continue;
}
bool may_52183 = (equal(get(here3_52171, NM(468), SITE(72555)), Value(0.0)) || (!truthy(get(get(get(T4_52173, NM(4), SITE(72556)), NM(78), SITE(72557)), NM(470), SITE(72558))) && equal(get(o2_52180, NM(1194), SITE(72559)), TX(6666))));
if (((!may_52183 || !((less(get(self, NM(2718), SITE(72560)), Value(0.5), 1) && less(get(o2_52180, NM(1136), SITE(72561)), Value(2.0), 1)) || less(get(o2_52180, NM(2010), SITE(72562)), Value(1.5), 1))) || (less(get(o2_52180, NM(2725), SITE(72563)), Value(100000000.0), 0) && ({ Value t109930 = get(o2_52180, NM(2725), SITE(72564)); less(t109930, Value((num(v_52170) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t109935 = made(SHAPE(1319), {o2_52180, ({ const Value t109931 = self; ({ const Value t109932[] = {Value(2000.0), Value(6000.0)}; invoke(t109931, NM(431), SITE(72565), t109932, uint32_t(2)); }); }), ({ const Value t109933 = self; ({ const Value t109934[] = {Value(6.0), Value(10.0)}; invoke(t109933, NM(431), SITE(72566), t109934, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_52170}); set(self, NM(1784), t109935, SITE(72567)); t109935; });
(void)({ const Value t109937 = o2_52180; Value t109936 = get(t109937, NM(902), SITE(72568)); if (!truthy(t109936)) { t109936 = get(o2_52180, NM(1357), SITE(72570)); set(t109937, NM(902), t109936, SITE(72569)); } t109936; });
({ const Value t109938 = get(self, NM(2278), SITE(72571)); const Value t109940 = get(t109938, NM(1784), SITE(72572)); const double t109941 = (num(t109940) + 1.0); set(t109938, NM(1784), Value(t109941), SITE(72573)); t109941; });
}
}
}
Value r_52175 = get(self, NM(1784), SITE(72574));
(void)({ const bool t109942 = !!truthy(r_52175); set(self, NM(2715), Value(t109942), SITE(72575)); t109942; });
if (!truthy(r_52175)) {
return undefined;
}
Value o_52176 = get(r_52175, NM(112), SITE(72576)); double d_52177 = (num(get(o_52176, NM(77), SITE(72577))) - num(s2_52169));
(void)({ const Value t109943 = r_52175; const Value t109945 = get(t109943, NM(122), SITE(72578)); const Value t109946 = add(t109945, dt_52168); set(t109943, NM(122), t109946, SITE(72579)); t109946; });
(void)({ const Value t109947 = r_52175; const Value t109949 = get(t109947, NM(12), SITE(72580)); const double t109950 = (num(t109949) - (num(v_52170) * num(dt_52168))); set(t109947, NM(12), Value(t109950), SITE(72581)); t109950; });
(void)({ const Value t109951 = ((std::fabs(d_52177) > 70.0) ? add(get(r_52175, NM(1448), SITE(72582)), dt_52168) : Value(0.0)); set(r_52175, NM(1448), t109951, SITE(72583)); t109951; });
(void)({ const double t109952 = Jmax(num(get(r_52175, NM(167), SITE(72584))), num(v_52170)); set(r_52175, NM(167), Value(t109952), SITE(72585)); t109952; });
if ((!truthy(get(r_52175, NM(84), SITE(72586))) && (less(get(T4_52173, NM(2605), SITE(72587)), Value(7.0), 0) || (equal(get(T4_52173, NM(1463), SITE(72588)), Value(1.0)) && (me_52174 < 0.5))))) {
(void)({ const double t109954 = ((((d_52177 > (-3.0)) && ({ Value t109953 = get(o_52176, NM(596), SITE(72589)); less(t109953, add(v_52170, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_52175, NM(84), Value(t109954), SITE(72590)); t109954; });
} else {
if (truthy(({ const Value t109956 = ({ const Value t109955 = get(r_52175, NM(84), SITE(72591)); !truthy(t109955) ? t109955 : Value(less(get(T4_52173, NM(2605), SITE(72592)), Value(9.0), 1)); }); !truthy(t109956) ? t109956 : Value((std::fabs((num(get(T4_52173, NM(1463), SITE(72593))) - me_52174)) < 0.1)); }))) {
(void)({ const double t109957 = 0.0; set(r_52175, NM(84), Value(t109957), SITE(72594)); t109957; });
}
}
Value x_52178 = ({ const Value t109958 = get(r_52175, NM(84), SITE(72595)); truthy(t109958) ? t109958 : Value(((4.5 * std::sin((num(get(r_52175, NM(122), SITE(72596))) * 0.42))) + 1.5)); });
(void)({ const Value t109962 = ({ Value t109961 = ({ Value t109960 = ({ const Value t109959[] = {Value((0.11 * (num(x_52178) - d_52177))), Value((-2.4)), Value(2.4)}; call(G.clamp4_222, undefined, t109959, uint32_t(3)); }); add(t109960, Value((0.6 * (num(v_52170) - num(get(o_52176, NM(167), SITE(72597))))))); }); add(t109961, Value((0.5 * num(get(self, NM(2718), SITE(72598)))))); }); set(o_52176, NM(2467), t109962, SITE(72599)); t109962; });
(void)({ const bool t109963 = (equal(get(o_52176, NM(519), SITE(72600)), Value(1.0)) && (me_52174 < 0.5)); set(o_52176, NM(914), Value(t109963), SITE(72601)); t109963; });
if (truthy(({ const bool t109967 = ((!truthy(get(r_52175, NM(2039), SITE(72602))) && ({ Value t109964 = get(o_52176, NM(2010), SITE(72603)); less(t109964, get(r_52175, NM(1371), SITE(72604)), 3); })) && !truthy(get(r_52175, NM(84), SITE(72605)))); !t109967 ? Value(t109967) : ({ const Value t109965 = get(T4_52173, NM(1333), SITE(72606)); ({ const Value t109966[] = {o_52176, Value(3.0), TX(3107)}; invoke(t109965, NM(2683), SITE(72607), t109966, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t109968 = true; set(r_52175, NM(2039), Value(t109968), SITE(72608)); t109968; });
(void)({ const double t109969 = 0.5; set(o_52176, NM(204), Value(t109969), SITE(72609)); t109969; });
(void)({ const double t109970 = 2.2; set(o_52176, NM(551), Value(t109970), SITE(72610)); t109970; });
({ const Value t109971 = get(self, NM(2278), SITE(72611)); const Value t109973 = get(t109971, NM(2316), SITE(72612)); const double t109974 = (num(t109973) + 1.0); set(t109971, NM(2316), Value(t109974), SITE(72613)); t109974; });
(void)({ const double t109978 = ({ Value t109977 = get(r_52175, NM(12), SITE(72614)); Jmin(num(t109977), num(({ const Value t109975 = self; ({ const Value t109976[] = {Value(1200.0), Value(3500.0)}; invoke(t109975, NM(431), SITE(72615), t109976, uint32_t(2)); }); }))); }); set(r_52175, NM(12), Value(t109978), SITE(72616)); t109978; });
(void)({ const Value t109982 = ({ Value t109981 = get(T4_52173, NM(123), SITE(72617)); add(t109981, ({ const Value t109979 = self; ({ const Value t109980[] = {Value(240.0), Value(540.0)}; invoke(t109979, NM(431), SITE(72618), t109980, uint32_t(2)); }); })); }); set(self, NM(2103), t109982, SITE(72619)); t109982; });
}
}
bool sign4_52179 = (less(get(o_52176, NM(2725), SITE(72620)), Value(100000000.0), 0) && ({ double t109986 = std::sqrt(({ double t109985 = Jpow(num(get(o_52176, NM(2725), SITE(72621))), 2.0); (t109985 + ({ double t109984 = (2.0 * num(get(o_52176, NM(600), SITE(72622)))); (t109984 * Jmax(0.0, ({ Value t109983 = get(o_52176, NM(2726), SITE(72623)); (num(t109983) - num(get(o_52176, NM(77), SITE(72624)))); }))); })); })); less(Value(t109986), add(get(o_52176, NM(167), SITE(72625)), Value(3.0)), 0); }));
if (truthy(({ const Value t109996 = ({ const Value t109993 = ({ const Value t109992 = ({ const Value t109991 = ({ const Value t109990 = ({ const Value t109989 = ({ const bool t109988 = sign4_52179; t109988 ? Value(t109988) : ({ const Value t109987 = get(here3_52171, NM(468), SITE(72626)); !truthy(t109987) ? t109987 : get(get(get(T4_52173, NM(4), SITE(72627)), NM(78), SITE(72628)), NM(470), SITE(72629)); }); }); truthy(t109989) ? t109989 : Value(less(get(r_52175, NM(12), SITE(72630)), Value(0.0), 0)); }); truthy(t109990) ? t109990 : Value(less(get(r_52175, NM(1448), SITE(72631)), Value(3.0), 1)); }); truthy(t109991) ? t109991 : Value(less(v_52170, Value(22.0), 0)); }); truthy(t109992) ? t109992 : Value((less(v_52170, Value((num(get(r_52175, NM(167), SITE(72632))) - 5.0)), 0) && !truthy(get(r_52175, NM(84), SITE(72633))))); }); truthy(t109993) ? t109993 : off3_52172; }); truthy(t109996) ? t109996 : Value(!truthy(({ const Value t109994 = get(T4_52173, NM(183), SITE(72634)); ({ const Value t109995[] = {o_52176}; invoke(t109994, NM(277), SITE(72635), t109995, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t109997 = ({ 0.0; undefined; }); set(o_52176, NM(2467), t109997, SITE(72636)); t109997; });
(void)({ const bool t109998 = false; set(o_52176, NM(914), Value(t109998), SITE(72637)); t109998; });
(void)({ const bool t109999 = true; set(o_52176, NM(2276), Value(t109999), SITE(72638)); t109999; });
Value to_52184 = ((({ double t110000 = (num(get(o_52176, NM(13), SITE(72639))) * 0.95); less(Value(t110000), add(v_52170, Value(7.0)), 1); }) && (d_52177 > (-8.0))) ? add(v_52170, Value(9.0)) : Value((num(v_52170) - 7.0))); double lim9_52185 = (num(get(here3_52171, NM(468), SITE(72640))) / 3.6);
if ((!sign4_52179 && less(get(r_52175, NM(1448), SITE(72641)), Value(3.0), 2))) {
{
(void)({ const double t110001 = Jmin(num(get(o_52176, NM(596), SITE(72642))), num(to_52184)); set(o_52176, NM(470), Value(t110001), SITE(72643)); t110001; });
if (truthy(({ const double t110002 = lim9_52185; !truthy(t110002) ? Value(t110002) : Value(equal(get(o_52176, NM(1194), SITE(72644)), TX(6666))); }))) {
(void)({ const Value t110004 = ({ const Value t110003[] = {Value((num(to_52184) / lim9_52185)), Value(1.0), Value(2.4)}; call(G.clamp4_222, undefined, t110003, uint32_t(3)); }); set(o_52176, NM(479), t110004, SITE(72645)); t110004; });
}
}
}
(void)({ const double t110005 = 0.0; set(o_52176, NM(2410), Value(t110005), SITE(72646)); t110005; });
(void)({ const Value t110006 = null; set(self, NM(1784), t110006, SITE(72647)); t110006; });
(void)({ const bool t110007 = false; set(self, NM(2715), Value(t110007), SITE(72648)); t110007; });
(void)({ const double t110009 = ({ Value t110008 = get(self, NM(2103), SITE(72649)); Jmax(num(t110008), num(add(get(T4_52173, NM(123), SITE(72650)), Value(60.0)))); }); set(self, NM(2103), Value(t110009), SITE(72651)); t110009; });
}
}
return undefined;
}
// function 21513
Value w7803(const Call& c) { (void)c;   const Value s2_52225 = c.fn->held_()[0];  Value o_52252 = c[0]; 
return Value(({ Value t110171 = get(o_52252, NM(77), SITE(72825)); less(t110171, Value((num(s2_52225) - 500.0)), 0); }));
}
// function 21576
Value w7815(const Call& c) { (void)c;   const Value T4_52278 = c.fn->held_()[0];  Value a2_52299 = c[0]; Value b2_52300 = c[1]; 
return Value(({ double t110316 = std::fabs(({ Value t110314 = get(b2_52300, NM(77), SITE(72960)); (num(t110314) - num(get(T4_52278, NM(77), SITE(72961)))); })); (t110316 - std::fabs(({ Value t110315 = get(a2_52299, NM(77), SITE(72962)); (num(t110315) - num(get(T4_52278, NM(77), SITE(72963)))); }))); }));
}
// keep 22049
Value w7861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52534 = c[0]; 
if (truthy(({ const Value t110911 = ({ const Value t110908 = ({ const Value t110906 = ({ const Value t110905 = ({ const Value t110904 = ({ const Value t110903 = ({ const bool t110902 = (!truthy(get(o_52534, NM(1998), SITE(73621))) || less(get(o_52534, NM(114), SITE(73622)), Value(0.0), 0)); t110902 ? Value(t110902) : get(o_52534, NM(523), SITE(73623)); }); truthy(t110903) ? t110903 : get(o_52534, NM(578), SITE(73624)); }); truthy(t110904) ? t110904 : get(o_52534, NM(2699), SITE(73625)); }); truthy(t110905) ? t110905 : get(o_52534, NM(928), SITE(73626)); }); truthy(t110906) ? t110906 : get(o_52534, NM(147), SITE(73627)); }); truthy(t110908) ? t110908 : Value(({ Value t110907 = get(o_52534, NM(2467), SITE(73628)); !equal(t110907, ({ 0.0; undefined; })); })); }); truthy(t110911) ? t110911 : ({ const Value t110909 = get(self, NM(183), SITE(73629)); ({ const Value t110910[] = {o_52534}; invoke(t110909, NM(277), SITE(73630), t110910, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t110912 = get(self, NM(183), SITE(73631)); ({ const Value t110913[] = {o_52534}; invoke(t110912, NM(2), SITE(73632), t110913, uint32_t(1)); }); });
if (({ Value t110914 = lengthOf(get(self, NM(183), SITE(73633)), SITE(73634)); less(t110914, Value(G.MOST4_784), 1); })) {
{
Value s2_52535 = get(get(self, NM(830), SITE(73635)), NM(77), SITE(73636));
Box* far7_52536 = box(Value(0.0));
(void)({ const Value t110915 = get(self, NM(183), SITE(73637)); ({ const Value t110916[] = {Value(function(w7862, "", 2, {s2_52535, Value(reinterpret_cast<uint64_t>(far7_52536), 0), self}, 2))}; invoke(t110915, NM(21), SITE(73638), t110916, uint32_t(1)); }); });
(void)({ const Value t110917 = get(self, NM(183), SITE(73639)); ({ const Value t110918[] = {far7_52536->v, Value(1.0)}; invoke(t110917, NM(318), SITE(73640), t110918, uint32_t(2)); }); });
}
}
return undefined;
}
// slip 22378
Value w7890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52684 = c[0]; Value z_52685 = c[1]; 
return Value((less(get(o_52684, NM(114), SITE(73978)), Value(0.0), 1) ? ({ double t111255 = (num(z_52685) - G.OURS_230); (t111255 / G.LANE_229); }) : ({ double t111258 = (num(get(get(o_52684, NM(554), SITE(73975)), NM(235), SITE(73976))) - 1.0); (t111258 - ({ double t111257 = (num(z_52685) - num(({ const Value t111256[] = {get(o_52684, NM(554), SITE(73977))}; call(G.base_236, undefined, t111256, uint32_t(1)); }))); (t111257 / G.LANE_229); })); })));
}
// stops 23833
Value w8017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_53437 = c[0]; 
if ((less(get(self, NM(948), SITE(76264)), Value((-0.4)), 1) || less(v_53437, Value(((-num(get(self, NM(948), SITE(76265)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_53438 = ({ const Value t113419 = self; invoke(t113419, NM(926), SITE(76266), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t113422 = ({ const Value t113420 = q2_53438; !truthy(t113420) ? t113420 : Value(less(get(q2_53438, NM(167), SITE(76267)), Value(1.0), 1)); }); !truthy(t113422) ? t113422 : Value(({ Value t113421 = get(q2_53438, NM(217), SITE(76268)); less(t113421, Value((12.0 + (num(v_53437) * 4.0))), 0); })); })));
}
// isMassif 24564
Value w8036(const Call& c) { (void)c;     Value land_53717 = c[0]; Value z_53718 = c[1]; 
return ({ Value t114534; t114534 = element(({ const Value t114535 = get(land_53717, NM(610), SITE(77692)); if (t114535.none()) goto L114533; get(t114535, NM(611), SITE(77693)); }), z_53718); L114533: t114534; });
}
// selfie 24998
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value t_53835 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.5), Value(0.24)}), G.E_860, Value(((-0.12) + (0.08 * num(({ const Value t114727[] = {Value((num(t_53835) * 2.0))}; call(G.sin2_846, undefined, t114727, uint32_t(1)); })))))});
}
// trace 27883
Value w8196(const Call& c) { (void)c;     Value c2_54035 = c[0]; Value l_54036 = c[1]; Value t115042 = c[2]; if (t115042.undef()) t115042 = Value(0.55); Value k_54037 = t115042; 
Value n3_54038 = lengthOf(l_54036, SITE(77800)); double t_54039 = (num(k_54037) / 3.0);
(void)({ const Value t115043 = c2_54035; ({ const Value t115044[] = {element(element(l_54036, 0.0), 0.0), element(element(l_54036, 0.0), 1.0)}; invoke(t115043, NM(166), SITE(77801), t115044, uint32_t(2)); }); });
{ double i_54040 = 0.0;
for (; less(Value(i_54040), n3_54038, 0); (i_54040 = (i_54040 + 1.0))) {
{
Value p_54041 = element(l_54036, Jmod((num(add(Value(i_54040), n3_54038)) - 1.0), num(n3_54038))); Value a2_54042 = element(l_54036, i_54040); Value b_54043 = element(l_54036, Jmod((i_54040 + 1.0), num(n3_54038))); Value q2_54044 = element(l_54036, Jmod((i_54040 + 2.0), num(n3_54038)));
(void)({ const Value t115046 = c2_54035; ({ const Value t115047[] = {({ Value t115049 = element(a2_54042, 0.0); add(t115049, Value((({ Value t115048 = element(b_54043, 0.0); (num(t115048) - num(element(p_54041, 0.0))); }) * t_54039))); }), ({ Value t115051 = element(a2_54042, 1.0); add(t115051, Value((({ Value t115050 = element(b_54043, 1.0); (num(t115050) - num(element(p_54041, 1.0))); }) * t_54039))); }), Value(({ Value t115053 = element(b_54043, 0.0); (num(t115053) - (({ Value t115052 = element(q2_54044, 0.0); (num(t115052) - num(element(a2_54042, 0.0))); }) * t_54039)); })), Value(({ Value t115055 = element(b_54043, 1.0); (num(t115055) - (({ Value t115054 = element(q2_54044, 1.0); (num(t115054) - num(element(a2_54042, 1.0))); }) * t_54039)); })), element(b_54043, 0.0), element(b_54043, 1.0)}; invoke(t115046, NM(213), SITE(77802), t115047, uint32_t(6)); }); });
}
} }
(void)({ const Value t115056 = c2_54035; invoke(t115056, NM(164), SITE(77803), nullptr, uint32_t(0)); });
return undefined;
}
// g 29164
Value w8243(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_54226 = c.fn->held_()[0]; const Value X_54218 = c.fn->held_()[1]; const Value side7_54219 = c.fn->held_()[2];  Value z_54231 = c[0]; 
return Value((num(H6_54226) - num(({ const Value t115390 = self; ({ const Value t115391[] = {X_54218, z_54231, side7_54219}; invoke(t115390, NM(364), SITE(78030), t115391, uint32_t(3)); }); }))));
}
// rail 29193
Value w8252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54258 = c[0]; Value side7_54259 = c[1]; 
double i_54260 = std::floor((num(s2_54258) / G.STEP3_975));
if (!truthy(({ const Value t115420 = self; ({ const Value t115421[] = {Value(i_54260), side7_54259}; invoke(t115420, NM(101), SITE(78042), t115421, uint32_t(2)); }); }))) {
return null;
}
double a2_54261 = i_54260; double b_54262 = (i_54260 + 1.0);
{ double e_54270 = 0.0;
for (; truthy(({ const bool t115425 = (e_54270 < 4.0); !t115425 ? Value(t115425) : ({ const Value t115423 = self; ({ const Value t115424[] = {Value((a2_54261 - 1.0)), side7_54259}; invoke(t115423, NM(101), SITE(78043), t115424, uint32_t(2)); }); }); })); (e_54270 = (e_54270 + 1.0))) {
(a2_54261 = (a2_54261 - 1.0));
} }
{ double e_54271 = 0.0;
for (; truthy(({ const bool t115429 = (e_54271 < 4.0); !t115429 ? Value(t115429) : ({ const Value t115427 = self; ({ const Value t115428[] = {Value(b_54262), side7_54259}; invoke(t115427, NM(101), SITE(78044), t115428, uint32_t(2)); }); }); })); (e_54271 = (e_54271 + 1.0))) {
(b_54262 = (b_54262 + 1.0));
} }
double A3_54263 = ({ double t115430 = a2_54261; (t115430 * G.STEP3_975); }); double B12_54264 = ({ double t115431 = b_54262; (t115431 * G.STEP3_975); }); Value w_54265 = get(self, NM(4), SITE(78045)); Value R3_54266 = ({ Value t115434 = get(get(w_54265, NM(78), SITE(78046)), NM(392), SITE(78047)); element(t115434, get(({ const Value t115432 = w_54265; ({ const Value t115433[] = {s2_54258}; invoke(t115432, NM(87), SITE(78048), t115433, uint32_t(1)); }); }), NM(89), SITE(78049))); }); Value k_54267 = (truthy(get(R3_54266, NM(432), SITE(78051))) ? ({ const Value t115435[] = {get(w_54265, NM(106), SITE(78050)), Value(646.0), Value(std::floor(((i_54260 * G.STEP3_975) / 2600.0)))}; call(G.hash_226, undefined, t115435, uint32_t(3)); }) : Value(0.0));
double left_54268 = (truthy(({ const Value t115440 = ({ const Value t115436 = self; ({ const Value t115437[] = {Value((a2_54261 - 1.0)), side7_54259}; invoke(t115436, NM(101), SITE(78052), t115437, uint32_t(2)); }); }); truthy(t115440) ? t115440 : Value(equal(({ const Value t115438 = self; ({ const Value t115439[] = {Value((A3_54263 - 6.0)), side7_54259}; invoke(t115438, NM(382), SITE(78053), t115439, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (num(s2_54258) - A3_54263)); double right_54269 = (truthy(({ const Value t115445 = ({ const Value t115441 = self; ({ const Value t115442[] = {Value(b_54262), side7_54259}; invoke(t115441, NM(101), SITE(78054), t115442, uint32_t(2)); }); }); truthy(t115445) ? t115445 : Value(equal(({ const Value t115443 = self; ({ const Value t115444[] = {Value((B12_54264 + 6.0)), side7_54259}; invoke(t115443, NM(382), SITE(78055), t115444, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (B12_54264 - num(s2_54258)));
return made(SHAPE(1410), {Value(A3_54263), Value(B12_54264), Value((less(k_54267, Value(0.4), 0) ? 0.0 : (less(k_54267, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t115446[] = {({ const Value t115447[] = {Value((Jmin(left_54268, right_54269) / 9.0))}; call(G.clamp4_222, undefined, t115447, uint32_t(1)); })}; call(G.S2_224, undefined, t115446, uint32_t(1)); })});
}
// step 29491
Value w8295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t115796 = c[0]; needObject(t115796); Value s2_54428 = get(t115796, NM(77), SITE(78292)); Value v_54429 = get(t115796, NM(167), SITE(78293)); Value dt_54430 = get(t115796, NM(2413), SITE(78294)); Value len2_54431 = get(t115796, NM(58), SITE(78295)); Value d_54432 = get(t115796, NM(217), SITE(78296)); Value things20_54433 = get(t115796, NM(1361), SITE(78297)); Value t115797 = get(t115796, NM(880), SITE(78298)); if (t115797.undef()) t115797 = Value(0.0); Value pump_54434 = t115797; Value inside12_54435 = get(t115796, NM(981), SITE(78299)); 
double mid5_54436 = (num(s2_54428) - num(d_54432));
if (less(dt_54430, Value(0.0), 1)) {
{
(void)({ const Value t115798 = self; const Value t115800 = get(t115798, NM(95), SITE(78300)); const Value t115801 = add(t115800, Value(({ double t115803 = ({ double t115802 = ((num(v_54429) - num(get(self, NM(1200), SITE(78301)))) / num(dt_54430)); (t115802 - num(get(self, NM(95), SITE(78302)))); }); (t115803 * (1.0 - std::exp(((-num(dt_54430)) / 0.15)))); }))); set(t115798, NM(95), t115801, SITE(78303)); t115801; });
(void)({ const Value t115804 = v_54429; set(self, NM(1200), t115804, SITE(78304)); t115804; });
}
}
if (((!truthy(inside12_54435) && less(({ const Value t115805[] = {Value(({ Value t115806 = get(self, NM(853), SITE(78305)); (num(t115806) - num(get(G.STOP_674, NM(854), SITE(78306)))); }))}; call(G.abs4_994, undefined, t115805, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(602), SITE(78307))))) {
{
(void)({ const Value t115807 = get(G.STOP_674, NM(854), SITE(78308)); set(self, NM(853), t115807, SITE(78309)); t115807; });
(void)({ const Value t115808 = TX(6698); set(self, NM(519), t115808, SITE(78310)); t115808; });
return Value(0.0);
}
}
Value V3_54437 = ({ const Value t115809[] = {v_54429}; call(G.abs4_994, undefined, t115809, uint32_t(1)); }); Value o_54438 = made(SHAPE(1414), {s2_54428, get(self, NM(853), SITE(78311)), get(self, NM(602), SITE(78312)), len2_54431, V3_54437, Value(1.9)});
Value tightest_54439 = undefined;
if (truthy(({ const bool t115810 = less(V3_54437, Value(0.02), 1); !t115810 ? Value(t115810) : lengthOf(things20_54433, SITE(78313)); }))) {
{
bool flip4_54441 = less(v_54429, Value(0.0), 0); Value T4_54442 = (flip4_54441 ? ({ const Value t115811 = things20_54433; ({ const Value t115812[] = {Value(function(w8296, "", 1, {Value(mid5_54436)}, 2))}; invoke(t115811, NM(16), SITE(78314), t115812, uint32_t(1)); }); }) : things20_54433); Value q3_54443 = (flip4_54441 ? ({ Obj* t115813 = object(3); copyInto(t115813, o_54438); t115813->put(NM(77), Value(((2.0 * mid5_54436) - num(s2_54428)))); t115813->put(NM(602), Value((-num(get(o_54438, NM(602), SITE(78315)))))); Value{t115813}; }) : o_54438); double far7_54444 = ({ double t115814 = (9.0 + (num(V3_54437) * 3.0)); (t115814 + ((num(V3_54437) * num(V3_54437)) / 5.0)); }); Value n3_54446 = ({ const Value t115815[] = {len2_54431, Value(1.9)}; call(G.need_1025, undefined, t115815, uint32_t(2)); }); bool slow5_54447 = (({ Value t115817 = get(self, NM(95), SITE(78316)); (num(t115817) * num(({ const Value t115816[] = {v_54429}; call(G.sign_1001, undefined, t115816, uint32_t(1)); }))); }) < (-0.12)); double halt_54448 = (slow5_54447 ? ({ double t115820 = (num(V3_54437) * num(V3_54437)); (t115820 / ({ double t115819 = (2.0 * (-num(get(self, NM(95), SITE(78317))))); (t115819 * num(({ const Value t115818[] = {v_54429}; call(G.sign_1001, undefined, t115818, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_54449 = f8297(get(self, NM(519), SITE(78318)), q3_54443, mid5_54436, T4_54442, far7_54444); Value trig_54450 = ({ const Value t115821[] = {({ Value t115822 = add(n3_54446, Value(0.5)); add(t115822, Value((num(V3_54437) * 1.2))); }), Value((less(V3_54437, Value(4.0), 1) ? ((2.0 * num(({ const Value t115823[] = {Value(((0.6 * num(V3_54437)) * num(V3_54437)))}; call(G.sqrt4_1000, undefined, t115823, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_998, undefined, t115821, uint32_t(2)); });
if (!equal(get(self, NM(519), SITE(78319)), TX(6698))) {
{
Value h5_54454 = f8297(TX(6698), q3_54443, mid5_54436, T4_54442, far7_54444);
if ((!truthy(get(h5_54454, NM(858), SITE(78320))) || (({ Value t115825 = get(h5_54454, NM(470), SITE(78321)); less(t115825, ({ const Value t115824[] = {add(n3_54446, Value(5.0)), add(trig_54450, Value(4.0))}; call(G.max5_998, undefined, t115824, uint32_t(2)); }), 1); }) && ({ Value t115826 = get(h5_54454, NM(470), SITE(78322)); less(t115826, Value((num(get(now4_54449, NM(470), SITE(78323))) - 1.0)), 1); })))) {
(void)({ const Value t115827 = TX(6698); set(self, NM(519), t115827, SITE(78324)); t115827; });
}
}
}
if (truthy(({ const Value t115830 = ({ const Value t115829 = ({ const Value t115828 = get(now4_54449, NM(858), SITE(78325)); !truthy(t115828) ? t115828 : Value(less(get(now4_54449, NM(470), SITE(78326)), trig_54450, 0)); }); !truthy(t115829) ? t115829 : Value(!(halt_54448 < (num(get(now4_54449, NM(470), SITE(78327))) - 0.2))); }); !truthy(t115830) ? t115830 : Value(!((((slow5_54447 && !flip4_54441) && less(pump_54434, Value((-0.4)), 1)) && less(pump_54434, get(now4_54449, NM(470), SITE(78328)), 0)) && less(V3_54437, Value(5.0), 0))); }))) {
{
Value l_54455 = element(({ const Value t115835 = ({ const Value t115833 = ({ const Value t115831 = listed({TX(6698), TX(1524), TX(1641)}); ({ const Value t115832[] = {Value(function(w8298, "", 1, {self}, 2))}; invoke(t115831, NM(52), SITE(78329), t115832, uint32_t(1)); }); }); ({ const Value t115834[] = {Value(function(w8299, "", 1, {q3_54443, Value(mid5_54436), T4_54442, Value(far7_54444)}, 2))}; invoke(t115833, NM(16), SITE(78330), t115834, uint32_t(1)); }); }); ({ const Value t115836[] = {Value(function(w8300, "", 2, {}, 2))}; invoke(t115835, NM(67), SITE(78331), t115836, uint32_t(1)); }); }), 0.0);
if (({ Value t115837 = element(l_54455, 1.0); less(t115837, add(get(now4_54449, NM(470), SITE(78332)), Value(1.5)), 1); })) {
(void)({ const Value t115838 = element(l_54455, 0.0); set(self, NM(519), t115838, SITE(78333)); t115838; });
} else {
if (equal(get(self, NM(519), SITE(78334)), TX(6698))) {
(void)({ const Value t115839 = TX(1524); set(self, NM(519), t115839, SITE(78335)); t115839; });
}
}
}
}
Value h4_54451 = f757(q3_54443, ({ Value t115840 = G.YARD_1002; element(t115840, get(self, NM(519), SITE(78336))); }), Value(mid5_54436), T4_54442, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t115841 = get(h4_54451, NM(858), SITE(78337)); !truthy(t115841) ? t115841 : Value(less(get(h4_54451, NM(470), SITE(78338)), Value(5.0), 0)); }))) {
(void)(tightest_54439 = ({ const Value t115842[] = {Value(1.1), Value((({ Value t115845 = ({ const Value t115843[] = {len2_54431}; call(G.tight_1016, undefined, t115843, uint32_t(1)); }); (num(t115845) * num(({ const Value t115844[] = {Value((num(add(get(h4_54451, NM(470), SITE(78339)), Value(0.4))) / num(n3_54446)))}; call(G.clamp01_1029, undefined, t115844, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_998, undefined, t115842, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_54433, SITE(78340)))) {
(void)({ const Value t115846 = TX(6698); set(self, NM(519), t115846, SITE(78341)); t115846; });
}
}
Value q2_54440 = made(SHAPE(1415), {s2_54428, get(self, NM(853), SITE(78342)), get(self, NM(602), SITE(78343))});
if (less(V3_54437, Value(0.0), 1)) {
(void)({ Value t115848 = ({ Value t115847 = G.YARD_1002; element(t115847, get(self, NM(519), SITE(78344))); }); double t115849 = (num(v_54429) * num(dt_54430)); f756(q2_54440, t115848, Value(t115849), V3_54437, len2_54431, Value(5.0), tightest_54439); });
}
(void)({ const Value t115850 = get(q2_54440, NM(853), SITE(78345)); set(self, NM(853), t115850, SITE(78346)); t115850; });
(void)({ const Value t115851 = get(q2_54440, NM(602), SITE(78347)); set(self, NM(602), t115851, SITE(78348)); t115851; });
return Value(({ Value t115852 = get(self, NM(853), SITE(78349)); (num(t115852) - num(get(G.STOP_674, NM(854), SITE(78350)))); }));
}
// function 30745
Value w8399(const Call& c) { (void)c;   const double gone2_54799 = num(c.fn->held_()[0]);  Value e_54800 = c[0]; 
return Value(less(get(e_54800, NM(53), SITE(79624)), Value((gone2_54799 - 0.4)), 1));
}
// function 35346
static Sleeper g8485(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55055 = c[0]; 
Value a2_55056 = ({ const Value t118175 = S37_55055; ({ const Value t118176[] = {TX(684), TX(687)}; invoke(t118175, NM(920), SITE(80330), t118176, uint32_t(2)); }); });
(void)({ const Value t118177 = TX(623); set(a2_55056, NM(57), t118177, SITE(80331)); t118177; });
(void)(co_await Each{({ const Value t118178 = a2_55056; ({ const Value t118179[] = {get(S37_55055, NM(7), SITE(80332)), get(S37_55055, NM(108), SITE(80333))}; invoke(t118178, NM(918), SITE(80334), t118179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118180 = a2_55056; ({ const Value t118181[] = {TX(674), ({ const Value t118182 = S37_55055; ({ const Value t118183[] = {Value(14.0), Value(40.0)}; invoke(t118182, NM(115), SITE(80335), t118183, uint32_t(2)); }); })}; invoke(t118180, NM(922), SITE(80336), t118181, uint32_t(2)); }); })});
if (truthy(({ const Value t118184 = S37_55055; ({ const Value t118185[] = {Value(0.4)}; invoke(t118184, NM(221), SITE(80337), t118185, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118186[] = {S37_55055, a2_55056, Value(8.0)}; call(G.idle_6078, undefined, t118186, uint32_t(3)); })});
}
(void)({ const Value t118187 = ({ 0.0; undefined; }); set(a2_55056, NM(57), t118187, SITE(80338)); t118187; });
if (truthy(({ const Value t118188 = S37_55055; ({ const Value t118189[] = {Value(0.5)}; invoke(t118188, NM(221), SITE(80339), t118189, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118190 = a2_55056; invoke(t118190, NM(447), SITE(80340), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t118191 = a2_55056; invoke(t118191, NM(924), SITE(80341), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w8485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35827
Value w8518(const Call& c) { (void)c;   const Value S37_55163 = c.fn->held_()[0];  Value a2_55165 = c[0]; Value i_55166 = c[1]; 
return ({ const Value t119109 = a2_55165; ({ const Value t119110[] = {Value(({ double t119111 = (num(get(S37_55163, NM(7), SITE(81004))) - 0.8); (t119111 + (num(i_55166) * 1.6)); })), get(S37_55163, NM(108), SITE(81005))}; invoke(t119109, NM(918), SITE(81006), t119110, uint32_t(2)); }); });
}
// function 35831
static Sleeper g8521(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55170 = c[0]; 
Value a2_55171 = ({ const Value t119116 = S37_55170; ({ const Value t119117[] = {TX(684), TX(687)}; invoke(t119116, NM(920), SITE(81009), t119117, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119118 = a2_55171; ({ const Value t119119[] = {get(S37_55170, NM(7), SITE(81010)), get(S37_55170, NM(108), SITE(81011))}; invoke(t119118, NM(918), SITE(81012), t119119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119120 = a2_55171; ({ const Value t119121[] = {TX(920), ({ const Value t119122 = S37_55170; ({ const Value t119123[] = {Value(4.0), Value(7.0)}; invoke(t119122, NM(115), SITE(81013), t119123, uint32_t(2)); }); }), made(SHAPE(104), {TX(1043)})}; invoke(t119120, NM(922), SITE(81014), t119121, uint32_t(3)); }); })});
if (truthy(({ const Value t119124 = S37_55170; ({ const Value t119125[] = {Value(0.12)}; invoke(t119124, NM(221), SITE(81015), t119125, uint32_t(1)); }); }))) {
{
(void)({ const Value t119126 = S37_55170; ({ const Value t119127[] = {TX(791), Value((-18.0)), a2_55171}; invoke(t119126, NM(902), SITE(81016), t119127, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119128 = a2_55171; ({ const Value t119129[] = {TX(791), Value(4.0)}; invoke(t119128, NM(922), SITE(81017), t119129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119130 = a2_55171; ({ const Value t119131[] = {TX(973), Value(5.0)}; invoke(t119130, NM(922), SITE(81018), t119131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119132 = a2_55171; ({ const Value t119133[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t119132, NM(922), SITE(81019), t119133, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t119134 = a2_55171; ({ const Value t119135[] = {TX(792), Value(2.6)}; invoke(t119134, NM(922), SITE(81020), t119135, uint32_t(2)); }); })});
(void)({ const Value t119136 = S37_55170; ({ const Value t119137[] = {TX(694), get(a2_55171, NM(7), SITE(81021)), get(a2_55171, NM(108), SITE(81022)), Value(1.0)}; invoke(t119136, NM(933), SITE(81023), t119137, uint32_t(4)); }); });
if (truthy(({ const Value t119138 = S37_55170; ({ const Value t119139[] = {Value(0.3)}; invoke(t119138, NM(221), SITE(81024), t119139, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119140 = a2_55171; ({ const Value t119141[] = {Value(9.0)}; invoke(t119140, NM(360), SITE(81025), t119141, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t119142 = a2_55171; ({ const Value t119143[] = {get(S37_55170, NM(7), SITE(81026)), get(S37_55170, NM(108), SITE(81027))}; invoke(t119142, NM(918), SITE(81028), t119143, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119144 = a2_55171; ({ const Value t119145[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1043)})}; invoke(t119144, NM(922), SITE(81029), t119145, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119146 = a2_55171; ({ const Value t119147[] = {TX(926), Value(2.0)}; invoke(t119146, NM(922), SITE(81030), t119147, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t119148 = a2_55171; invoke(t119148, NM(924), SITE(81031), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35967
Value w8534(const Call& c) { (void)c;     Value a2_55208 = c[0]; 
return Value(({ const double t119434 = 1.0; set(a2_55208, NM(114), Value(t119434), SITE(81221)); t119434; }));
}
// q2 37339
Value w8616(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_55485 = c[0]; 
return element(l_55485, double(i32(({ Value t120716 = ({ const Value t120715 = self; invoke(t120715, NM(126), SITE(82199), nullptr, uint32_t(0)); }); (num(t120716) * num(lengthOf(l_55485, SITE(82200)))); })) | i32(0.0)));
}
// prop 37422
Value w8623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55509 = c[0]; Value t120778 = c[1]; if (t120778.undef()) t120778 = get(self, NM(7), SITE(82255)); Value x_55510 = t120778; Value t120779 = c[2]; if (t120779.undef()) t120779 = get(self, NM(108), SITE(82256)); Value z_55511 = t120779; Value t120780 = c[3]; if (t120780.undef()) t120780 = Value(object()); Value o_55512 = t120780; 
return ({ const Value t120781 = self; ({ const Value t120782[] = {({ Obj* t120783 = object(2); t120783->put(NM(936), kind3_55509); copyInto(t120783, o_55512); Value{t120783}; }), x_55510, z_55511}; invoke(t120781, NM(448), SITE(82257), t120782, uint32_t(3)); }); });
}
// function 37766
Value w8673(const Call& c) { (void)c;     Value a2_55653 = c[0]; 
return Value((((!truthy(get(a2_55653, NM(936), SITE(82772))) && !truthy(get(a2_55653, NM(952), SITE(82773)))) && !truthy(get(a2_55653, NM(431), SITE(82774)))) && !truthy(get(a2_55653, NM(928), SITE(82775)))));
}
// function 37874
Value w8704(const Call& c) { (void)c;   const Value like_55710 = c.fn->held_()[0];  Value a2_55726 = c[0]; Value b_55727 = c[1]; 
return Value(({ Value t121529 = ({ const Value t121527[] = {a2_55726}; call(like_55710, undefined, t121527, uint32_t(1)); }); (num(t121529) - num(({ const Value t121528[] = {b_55727}; call(like_55710, undefined, t121528, uint32_t(1)); }))); }));
}
// function 38043
Value w8738(const Call& c) { (void)c;   const Value K_55869 = c.fn->held_()[0]; const Value a2_55867 = c.fn->held_()[1]; const Value X_55870 = c.fn->held_()[2]; const double m3_55871 = num(c.fn->held_()[3]);   
return ({ Value t121834 = ({ const Value t121826 = K_55869; ({ const Value t121827[] = {X_55870, get(a2_55867, NM(108), SITE(83245))}; invoke(t121826, NM(296), SITE(83246), t121827, uint32_t(2)); }); }); f1487(K_55869, a2_55867, t121834, ({ const Value t121828 = K_55869; ({ const Value t121829[] = {({ Value t121833 = ({ const Value t121830 = get(K_55869, NM(119), SITE(83247)); ({ const Value t121831[] = {X_55870}; invoke(t121830, NM(40), SITE(83248), t121831, uint32_t(1)); }); }); add(t121833, ({ const Value t121832 = get(a2_55867, NM(635), SITE(83249)); truthy(t121832) ? t121832 : Value(0.0); })); }), get(a2_55867, NM(108), SITE(83250))}; invoke(t121828, NM(297), SITE(83251), t121829, uint32_t(2)); }); }), m3_55871); });
}
// biplane 38859
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56531 = c[0]; Value x_56532 = c[1]; Value y_56533 = c[2]; Value m3_56534 = c[3]; Value d_56535 = c[4]; Value o_56536 = c[5]; 
double k_56537 = Jmax(num(m3_56534), 0.8);
(void)({ const Value t123054 = c2_56531; invoke(t123054, NM(31), SITE(84039), nullptr, uint32_t(0)); });
(void)({ const Value t123055 = c2_56531; ({ const Value t123056[] = {x_56532, y_56533}; invoke(t123055, NM(180), SITE(84040), t123056, uint32_t(2)); }); });
(void)({ const Value t123057 = c2_56531; ({ const Value t123058[] = {Value((num(d_56535) * k_56537)), Value(k_56537)}; invoke(t123057, NM(155), SITE(84041), t123058, uint32_t(2)); }); });
(void)({ const Value t123059 = get(o_56536, NM(239), SITE(84042)); set(c2_56531, NM(158), t123059, SITE(84043)); t123059; });
(void)({ const double t123060 = (0.7 / k_56537); set(c2_56531, NM(162), Value(t123060), SITE(84044)); t123060; });
(void)({ const Value t123061 = get(o_56536, NM(239), SITE(84045)); set(c2_56531, NM(25), t123061, SITE(84046)); t123061; });
(void)({ const Value t123062 = c2_56531; invoke(t123062, NM(159), SITE(84047), nullptr, uint32_t(0)); });
(void)({ const Value t123063 = c2_56531; ({ const Value t123064[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU20_1192)}; invoke(t123063, NM(175), SITE(84048), t123064, uint32_t(5)); }); });
(void)({ const Value t123065 = c2_56531; invoke(t123065, NM(161), SITE(84049), nullptr, uint32_t(0)); });
(void)({ const Value t123066 = c2_56531; invoke(t123066, NM(159), SITE(84050), nullptr, uint32_t(0)); });
(void)({ const Value t123067 = c2_56531; ({ const Value t123068[] = {Value(1.9), Value(0.5)}; invoke(t123067, NM(166), SITE(84051), t123068, uint32_t(2)); }); });
(void)({ const Value t123069 = c2_56531; ({ const Value t123070[] = {Value(1.5), Value(1.5)}; invoke(t123069, NM(165), SITE(84052), t123070, uint32_t(2)); }); });
(void)({ const Value t123071 = c2_56531; ({ const Value t123072[] = {Value(1.0), Value(0.5)}; invoke(t123071, NM(165), SITE(84053), t123072, uint32_t(2)); }); });
(void)({ const Value t123073 = c2_56531; invoke(t123073, NM(163), SITE(84054), nullptr, uint32_t(0)); });
(void)({ const Value t123076 = ({ const Value t123074 = o_56536; ({ const Value t123075[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t123074, NM(173), SITE(84055), t123075, uint32_t(1)); }); }); set(c2_56531, NM(25), t123076, SITE(84056)); t123076; });
(void)({ const Value t123077 = c2_56531; invoke(t123077, NM(159), SITE(84057), nullptr, uint32_t(0)); });
(void)({ const Value t123078 = c2_56531; ({ const Value t123079[] = {Value(2.9), Value((-0.5))}; invoke(t123078, NM(166), SITE(84058), t123079, uint32_t(2)); }); });
(void)({ const Value t123080 = c2_56531; ({ const Value t123081[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t123080, NM(212), SITE(84059), t123081, uint32_t(4)); }); });
(void)({ const Value t123082 = c2_56531; ({ const Value t123083[] = {Value(0.5), Value(0.6)}; invoke(t123082, NM(165), SITE(84060), t123083, uint32_t(2)); }); });
(void)({ const Value t123084 = c2_56531; ({ const Value t123085[] = {Value((-3.5)), Value(0.1)}; invoke(t123084, NM(165), SITE(84061), t123085, uint32_t(2)); }); });
(void)({ const Value t123086 = c2_56531; ({ const Value t123087[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t123086, NM(212), SITE(84062), t123087, uint32_t(4)); }); });
(void)({ const Value t123088 = c2_56531; ({ const Value t123089[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t123088, NM(212), SITE(84063), t123089, uint32_t(4)); }); });
(void)({ const Value t123090 = c2_56531; ({ const Value t123091[] = {Value((-0.7)), Value((-0.5))}; invoke(t123090, NM(165), SITE(84064), t123091, uint32_t(2)); }); });
(void)({ const Value t123092 = c2_56531; ({ const Value t123093[] = {Value((-0.4)), Value((-0.35))}; invoke(t123092, NM(165), SITE(84065), t123093, uint32_t(2)); }); });
(void)({ const Value t123094 = c2_56531; ({ const Value t123095[] = {Value(0.1), Value((-0.5))}; invoke(t123094, NM(165), SITE(84066), t123095, uint32_t(2)); }); });
(void)({ const Value t123096 = c2_56531; invoke(t123096, NM(164), SITE(84067), nullptr, uint32_t(0)); });
(void)({ const Value t123097 = c2_56531; invoke(t123097, NM(161), SITE(84068), nullptr, uint32_t(0)); });
(void)({ const Value t123098 = c2_56531; invoke(t123098, NM(163), SITE(84069), nullptr, uint32_t(0)); });
(void)({ const Value t123099 = c2_56531; invoke(t123099, NM(159), SITE(84070), nullptr, uint32_t(0)); });
(void)({ const Value t123100 = c2_56531; ({ const Value t123101[] = {Value(0.9), Value((-1.6))}; invoke(t123100, NM(166), SITE(84071), t123101, uint32_t(2)); }); });
(void)({ const Value t123102 = c2_56531; ({ const Value t123103[] = {Value(0.8), Value(0.5)}; invoke(t123102, NM(165), SITE(84072), t123103, uint32_t(2)); }); });
(void)({ const Value t123104 = c2_56531; ({ const Value t123105[] = {Value(2.0), Value((-1.6))}; invoke(t123104, NM(166), SITE(84073), t123105, uint32_t(2)); }); });
(void)({ const Value t123106 = c2_56531; ({ const Value t123107[] = {Value(1.7), Value(0.5)}; invoke(t123106, NM(165), SITE(84074), t123107, uint32_t(2)); }); });
(void)({ const Value t123108 = c2_56531; ({ const Value t123109[] = {Value(2.0), Value((-1.6))}; invoke(t123108, NM(166), SITE(84075), t123109, uint32_t(2)); }); });
(void)({ const Value t123110 = c2_56531; ({ const Value t123111[] = {Value(0.8), Value(0.5)}; invoke(t123110, NM(165), SITE(84076), t123111, uint32_t(2)); }); });
(void)({ const Value t123112 = c2_56531; invoke(t123112, NM(163), SITE(84077), nullptr, uint32_t(0)); });
(void)({ const Value t123113 = c2_56531; ({ const Value t123114[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t123113, NM(44), SITE(84078), t123114, uint32_t(4)); }); });
(void)({ const Value t123115 = c2_56531; ({ const Value t123116[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t123115, NM(44), SITE(84079), t123116, uint32_t(4)); }); });
(void)({ const Value t123117 = get(o_56536, NM(239), SITE(84080)); set(c2_56531, NM(25), t123117, SITE(84081)); t123117; });
(void)({ const Value t123118 = c2_56531; invoke(t123118, NM(159), SITE(84082), nullptr, uint32_t(0)); });
(void)({ const Value t123119 = c2_56531; ({ const Value t123120[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU20_1192)}; invoke(t123119, NM(175), SITE(84083), t123120, uint32_t(5)); }); });
(void)({ const Value t123121 = c2_56531; invoke(t123121, NM(161), SITE(84084), nullptr, uint32_t(0)); });
(void)({ const double t123122 = 0.5; set(c2_56531, NM(45), Value(t123122), SITE(84085)); t123122; });
(void)({ const Value t123123 = c2_56531; invoke(t123123, NM(159), SITE(84086), nullptr, uint32_t(0)); });
(void)({ const Value t123124 = c2_56531; ({ const Value t123125[] = {Value(3.15), Value((-1.1))}; invoke(t123124, NM(166), SITE(84087), t123125, uint32_t(2)); }); });
(void)({ const Value t123126 = c2_56531; ({ const Value t123127[] = {Value(3.15), Value(1.1)}; invoke(t123126, NM(165), SITE(84088), t123127, uint32_t(2)); }); });
(void)({ const Value t123128 = c2_56531; invoke(t123128, NM(163), SITE(84089), nullptr, uint32_t(0)); });
(void)({ const double t123129 = 1.0; set(c2_56531, NM(45), Value(t123129), SITE(84090)); t123129; });
(void)({ const Value t123130 = c2_56531; invoke(t123130, NM(38), SITE(84091), nullptr, uint32_t(0)); });
return undefined;
}
// function 46464
Value w9152(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value area5_57405 = c.fn->held_()[3]; const Value w_57397 = c.fn->held_()[4]; const Value free4_57407 = c.fn->held_()[5]; const Value N8_57400 = c.fn->held_()[6]; const Value out10_57396 = c.fn->held_()[7];  Value h4_57484 = c[0]; 
double X_57485 = (S03_57399 + (5.0 * num(({ const Value t125072[] = {Value((1.0 + (9.0 * num(({ const Value t125073[] = {Value(0.0)}; call(h4_57484, undefined, t125073, uint32_t(1)); })))))}; call(G.floor4_1344, undefined, t125072, uint32_t(1)); })))); double o_57486 = ({ double t125078 = f9148(Value(X_57485), ({ const Value t125074[] = {Value(1.0)}; call(h4_57484, undefined, t125074, uint32_t(1)); }), w_57397); (t125078 + ({ double t125077 = (less(({ const Value t125075[] = {Value(2.0)}; call(h4_57484, undefined, t125075, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125077 * (1.25 + (0.3 * num(({ const Value t125076[] = {Value(3.0)}; call(h4_57484, undefined, t125076, uint32_t(1)); }))))); })); }); double a2_57487 = (0.3 + (0.4 * num(({ const Value t125079[] = {Value(4.0)}; call(h4_57484, undefined, t125079, uint32_t(1)); })))); double b_57488 = (0.25 + (0.3 * num(({ const Value t125080[] = {Value(5.0)}; call(h4_57484, undefined, t125080, uint32_t(1)); }))));
if (truthy(f9150(Value((X_57485 - 2.0)), Value((X_57485 + 2.0)), free4_57407, N8_57400))) {
(void)f9138(listed({listed({Value((X_57485 - a2_57487)), Value((o_57486 - b_57488))}), listed({Value((X_57485 + (a2_57487 * 0.8))), Value((o_57486 - (b_57488 * 0.9)))}), listed({Value((X_57485 + a2_57487)), Value((o_57486 + (b_57488 * 0.8)))}), listed({Value((X_57485 - (a2_57487 * 0.7))), Value((o_57486 + b_57488))})}), Value(0.66), undefined, out10_57396);
}
return undefined;
}
// skids 46550
Value w9169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57575 = c[0]; Value S03_57576 = c[1]; Value K_57577 = c[2]; Value throwN_57578 = c[3]; Value on13_57579 = c[4]; Value line8_57580 = c[5]; Value someLane_57581 = c[6]; 
(void)({ const Value t125267[] = {get(K_57577, NM(2864), SITE(85371)), Value(10.0), Value(function(w9170, "", 1, {S03_57576, someLane_57581, on13_57579, line8_57580, self}, 2))}; call(throwN_57578, undefined, t125267, uint32_t(3)); });
return undefined;
}
// function 46765
Value w9206(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_57774 = c.fn->held_()[0]; const Value k_57775 = c.fn->held_()[1]; Box* n3_57776 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t125563 = c[0]; if (t125563.undef()) t125563 = Value(0.0); Value a2_57777 = t125563; Value t125564 = c[1]; if (t125564.undef()) t125564 = Value(1.0); Value b_57778 = t125564; 
return add(a2_57777, Value(({ double t125566 = (num(b_57778) - num(a2_57777)); (t125566 * num(({ const Value t125565[] = {seed2_57774, k_57775, (n3_57776->v = Value((num(n3_57776->v) + 1.0)))}; call(G.hash_226, undefined, t125565, uint32_t(3)); }))); })));
}
// function 47146
Value w9228(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_58023 = c.fn->held_()[0]; const Value ph_58018 = c.fn->held_()[1]; const Value l_58020 = c.fn->held_()[2];  Value x_58025 = c[0]; Value y_58026 = c[1]; 
Value m3_58027 = ({ const Value t125959[] = {add(Value((num(x_58025) * 0.1)), q0_58023), Value(({ double t125960 = (num(y_58026) * 0.1); (t125960 + (num(ph_58018) * 0.008)); }))}; call(G.fb_1378, undefined, t125959, uint32_t(2)); }); Value m22_58028 = ({ const Value t125961[] = {Value((num(x_58025) * 0.5)), add(Value((num(y_58026) * 0.5)), q0_58023)}; call(G.fb_1378, undefined, t125961, uint32_t(2)); });
double a2_58029 = 0.0;
for (Walk t125962(l_58020); t125962.next();) { const Value t125963 = listOf(t125962.now()); Value cx_58030 = element(t125963, 0.0); Value cy_58031 = element(t125963, 1.0); Value L3_58032 = element(t125963, 2.0); Value w_58033 = element(t125963, 3.0); Value an2_58034 = element(t125963, 4.0); Value bow4_58035 = element(t125963, 5.0); Value k_58036 = element(t125963, 6.0); Value s2_58037 = element(t125963, 7.0); Value fan3_58038 = element(t125963, 8.0);
{
double dx_58039 = (num(x_58025) - num(cx_58030)); double dy_58040 = (num(y_58026) - num(cy_58031)); double c2_58041 = std::cos(num(an2_58034)); double q2_58042 = std::sin(num(an2_58034)); double u_58043 = (((dx_58039 * c2_58041) + (dy_58040 * q2_58042)) / num(L3_58032));
if (((u_58043 < (-1.2)) || (u_58043 > 1.2))) {
continue;
}
double v_58044 = ({ double t125965 = ({ double t125964 = ((((-dx_58039) * q2_58042) + (dy_58040 * c2_58041)) - (((num(bow4_58035) * num(w_58033)) * 1.6) * ((u_58043 * u_58043) - 0.3))); (t125964 + (0.05 * num(m3_58027))); }); (t125965 / (num(w_58033) * (1.0 + (num(fan3_58038) * u_58043)))); });
if (((v_58044 < (-2.4)) || (v_58044 > 2.4))) {
continue;
}
Value th2_58045 = ({ const Value t125966[] = {add(Value((u_58043 * 0.055)), s2_58037), Value(((v_58044 * 0.16) + (num(s2_58037) * 0.7)))}; call(G.fb_1378, undefined, t125966, uint32_t(2)); }); Value t2_58046 = ({ const Value t125967[] = {Value(((u_58043 * 0.08) - num(s2_58037))), Value(((v_58044 * 0.46) + (0.012 * num(m22_58028))))}; call(G.fb_1378, undefined, t125967, uint32_t(2)); }); Value t3_58047 = ({ const Value t125968[] = {add(Value((u_58043 * 0.13)), s2_58037), Value(((v_58044 * 1.05) + (0.02 * num(m22_58028))))}; call(G.fb_1378, undefined, t125968, uint32_t(2)); }); double e_58048 = (std::exp((((-v_58044) * v_58044) * 1.3)) * (1.0 - num(({ const Value t125969[] = {Value(({ double t125970 = (std::fabs(u_58043) + (0.5 * num(th2_58045))); (t125970 + (0.35 * num(m22_58028))); })), Value(0.3), Value(1.0)}; call(G.ease_225, undefined, t125969, uint32_t(3)); }))));
(void)(a2_58029 = ({ double t125976 = a2_58029; (t125976 + ({ double t125975 = (e_58048 * num(k_58036)); (t125975 * num(({ const Value t125971[] = {Value(({ double t125974 = ({ double t125973 = ({ double t125972 = (0.3 + (1.15 * num(th2_58045))); (t125972 + (0.85 * num(t2_58046))); }); (t125973 + (0.5 * num(t3_58047))); }); (t125974 + (0.35 * num(m22_58028))); }))}; call(G.clamp4_222, undefined, t125971, uint32_t(1)); }))); })); }));
}
}
(void)(a2_58029 = (1.0 - std::exp(((-1.7) * a2_58029))));
(void)(G.A_1380 = Value(a2_58029));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.22 * (1.0 - a2_58029))));
return undefined;
}
// function 47333
Value w9256(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58313 = c.fn->held_()[0]; const Value s1_58314 = c.fn->held_()[1]; const Value ph_58312 = c.fn->held_()[2];  Value U2_58315 = c[0]; Value Z6_58316 = c[1]; Value lod_58317 = c[2]; 
Value m3_58318 = ({ const Value t126261[] = {add(Value((num(U2_58315) * 0.035)), s0_58313), ({ Value t126262 = add(Value((num(Z6_58316) * 0.06)), s1_58314); add(t126262, Value((num(ph_58312) * 0.006))); })}; call(G.fb_1378, undefined, t126261, uint32_t(2)); }); Value n3_58319 = ({ const Value t126263[] = {add(Value((num(U2_58315) * 0.16)), s1_58314), Value(({ double t126264 = (num(Z6_58316) * 0.3); (t126264 + (0.2 * num(m3_58318))); }))}; call(G.fb_1378, undefined, t126263, uint32_t(2)); }); Value f3_58320 = ({ const Value t126265[] = {Value(({ double t126266 = (num(U2_58315) * 0.1); (t126266 + (0.3 * num(m3_58318))); })), add(Value((num(Z6_58316) * 1.5)), s0_58313)}; call(G.fb_1378, undefined, t126265, uint32_t(2)); }); Value band5_58321 = ({ const Value t126267[] = {({ const Value t126268[] = {add(Value((num(U2_58315) * 0.045)), s1_58314), add(Value(({ double t126269 = (num(Z6_58316) * 0.1); (t126269 + (0.25 * num(m3_58318))); })), s0_58313)}; call(G.fb_1378, undefined, t126268, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_225, undefined, t126267, uint32_t(3)); }); double y_58322 = ({ double t126271 = ({ double t126270 = (num(Z6_58316) * 1.0); (t126270 + (2.2 * num(m3_58318))); }); (t126271 + (0.22 * num(U2_58315))); }); double w_58323 = (0.5 + (0.5 * std::sin(((y_58322 * 13.0) + (3.5 * num(n3_58319)))))); double w2_58324 = (0.5 + (0.5 * std::sin(({ double t126273 = (({ double t126272 = (num(Z6_58316) * 0.8); (t126272 - (num(U2_58315) * 0.8)); }) * 15.0); (t126273 + (9.0 * num(m3_58318))); })))); Value side7_58325 = ({ const Value t126274[] = {({ const Value t126275[] = {Value(((num(U2_58315) * 0.08) - num(s0_58313))), Value((num(Z6_58316) * 0.08))}; call(G.fb_1378, undefined, t126275, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_225, undefined, t126274, uint32_t(3)); });
(void)(G.A_1380 = ({ const Value t126276[] = {Value(({ double t126282 = ((({ double t126280 = ({ double t126279 = ({ double t126278 = (0.16 + ({ double t126277 = ((0.42 * Jpow(w_58323, 1.6)) * num(lod_58317)); (t126277 * (1.0 - (0.6 * num(side7_58325)))); })); (t126278 + (((0.3 * Jpow(w2_58324, 2.0)) * num(lod_58317)) * num(side7_58325))); }); (t126279 + (0.55 * num(f3_58320))); }); (t126280 + (0.3 * num(n3_58319))); }) * num(band5_58321)) * 1.35); (t126282 * num(({ const Value t126281[] = {Z6_58316, Value(2.7), Value(5.5)}; call(G.ease_225, undefined, t126281, uint32_t(3)); }))); }))}; call(G.clamp4_222, undefined, t126276, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.45 * (1.0 - num(G.A_1380)))));
return undefined;
}
// function 48034
Value w9284(const Call& c) { (void)c;     Value __58428 = c[0]; Value i_58429 = c[1]; 
return Value((Jmod(num(i_58429), 32.0) == 0.0));
}
// ink 48168
Value w9290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58455 = c[0]; 
const Value t126711 = get(q2_58455, NM(271), SITE(85989)); needObject(t126711); Value L3_58456 = get(t126711, NM(171), SITE(85990)); Value X_58457 = get(t126711, NM(83), SITE(85991)); Value t_58458 = get(t126711, NM(122), SITE(85992)); Value lay3_58459 = get(t126711, NM(1193), SITE(85993)); Value K_58460 = get(t126711, NM(988), SITE(85994)); Value grim_58461 = get(t126711, NM(1202), SITE(85995)); Value haze2_58462 = get(t126711, NM(365), SITE(85996)); Value k_58463 = get(q2_58455, NM(841), SITE(85997)); Value el2_58464 = get(L3_58456, NM(324), SITE(85998)); const Value t126714 = listOf(({ const Value t126712 = L3_58456; ({ const Value t126713[] = {X_58457, Value((std::atan(num(t_58458)) / G.RAD4_1415)), lay3_58459}; invoke(t126712, NM(186), SITE(85999), t126713, uint32_t(3)); }); })); Value under12_58465 = element(t126714, 0.0); Value rim4_58466 = element(t126714, 1.0); Value sky2_58467 = ({ const Value t126715 = L3_58456; ({ const Value t126716[] = {X_58457, Value((std::atan(num(t_58458)) / G.RAD4_1415))}; invoke(t126715, NM(321), SITE(86000), t126716, uint32_t(2)); }); }); const Value t126717 = K_58460; needObject(t126717); Value mixc16_58468 = get(t126717, NM(234), SITE(86001)); double cover3_58469 = ({ Value t126723 = ({ const Value t126718 = get(get(K_58460, NM(120), SITE(86002)), NM(186), SITE(86003)); truthy(t126718) ? t126718 : Value(0.0); }); (num(t126723) * (1.0 - (0.5 * num(({ const Value t126719[] = {({ Value t126721; t126721 = ({ const Value t126722 = get(self, NM(90), SITE(86004)); if (t126722.none()) goto L126720; get(t126722, NM(95), SITE(86005)); }); L126720: t126721; })}; call(G.openOf_1411, undefined, t126719, uint32_t(1)); }))))); }); Value deck4_58470 = ({ const Value t126724[] = {Value(cover3_58469), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t126724, uint32_t(3)); });
(void)({ Value t126726 = get(self, NM(2869), SITE(86007)); ({ const Value t126725 = get(L3_58456, NM(115), SITE(86006)); set(t126726, NM(115), t126725, SITE(86008)); t126725; }); });
double sun_58471 = ({ double t126730 = ({ double t126729 = ({ Value t126728 = ({ const Value t126727[] = {el2_58464, Value(1.0), Value(15.0)}; call(G.ease_225, undefined, t126727, uint32_t(3)); }); (num(t126728) * (1.0 - num(get(L3_58456, NM(1147), SITE(86009))))); }); (t126729 * (1.0 - (0.62 * num(deck4_58470)))); }); (t126730 * (1.0 - (0.6 * num(grim_58461)))); }); double low9_58472 = ({ Value t126733 = ({ const Value t126731[] = {el2_58464, Value((-9.0)), Value((-2.0))}; call(G.ease_225, undefined, t126731, uint32_t(3)); }); (num(t126733) * (1.0 - num(({ const Value t126732[] = {el2_58464, Value(5.0), Value(16.0)}; call(G.ease_225, undefined, t126732, uint32_t(3)); })))); });
Value lit6_58473 = ({ const Value t126734[] = {rim4_58466, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_58463, NM(332), SITE(86010))) * sun_58471))}; call(mixc16_58468, undefined, t126734, uint32_t(3)); }); Value shade8_58474 = ({ const Value t126735[] = {({ const Value t126736[] = {under12_58465, sky2_58467, Value(0.35)}; call(mixc16_58468, undefined, t126736, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t126737 = ((0.34 * num(get(L3_58456, NM(263), SITE(86011)))) * (1.0 - low9_58472)); (t126737 * (equal(k_58463, get(G.LOOK5_1429, NM(2879), SITE(86012))) ? 0.3 : 1.0)); }))}; call(mixc16_58468, undefined, t126735, uint32_t(3)); }); Value mid5_58475 = ({ const Value t126738[] = {under12_58465, lit6_58473, Value(0.52)}; call(mixc16_58468, undefined, t126738, uint32_t(3)); });
if ((less(get(L3_58456, NM(326), SITE(86013)), Value(0.0), 1) && !equal(k_58463, get(G.LOOK5_1429, NM(2879), SITE(86014))))) {
(void)(shade8_58474 = ({ const Value t126739[] = {shade8_58474, get(L3_58456, NM(78), SITE(86015)), Value((0.42 * num(get(L3_58456, NM(326), SITE(86016)))))}; call(mixc16_58468, undefined, t126739, uint32_t(3)); }));
}
if (less(grim_58461, Value(0.0), 1)) {
{
(void)(shade8_58474 = ({ const Value t126740[] = {shade8_58474, ({ const Value t126741[] = {get(L3_58456, NM(78), SITE(86017)), get(L3_58456, NM(13), SITE(86018)), Value(0.5)}; call(mixc16_58468, undefined, t126741, uint32_t(3)); }), Value((0.62 * num(grim_58461)))}; call(mixc16_58468, undefined, t126740, uint32_t(3)); }));
(void)(mid5_58475 = ({ const Value t126742[] = {mid5_58475, shade8_58474, Value((0.55 * num(grim_58461)))}; call(mixc16_58468, undefined, t126742, uint32_t(3)); }));
(void)(lit6_58473 = ({ const Value t126743[] = {lit6_58473, mid5_58475, Value((0.3 * num(grim_58461)))}; call(mixc16_58468, undefined, t126743, uint32_t(3)); }));
}
}
if (equal(get(q2_58455, NM(56), SITE(86019)), TX(1604))) {
{
(void)(shade8_58474 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_58475 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_58473 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_58455, NM(56), SITE(86020)), TX(1593))) {
{
Value base10_58488 = ({ const Value t126744[] = {({ const Value t126745[] = {get(L3_58456, NM(274), SITE(86021)), get(L3_58456, NM(337), SITE(86022)), Value((0.4 * (1.0 - num(({ const Value t126746[] = {el2_58464, Value((-2.0)), Value(5.0)}; call(G.ease_225, undefined, t126746, uint32_t(3)); })))))}; call(mixc16_58468, undefined, t126745, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_58456, NM(263), SITE(86023))))))}; call(mixc16_58468, undefined, t126744, uint32_t(3)); });
(void)(shade8_58474 = ({ const Value t126747[] = {base10_58488, get(L3_58456, NM(337), SITE(86024)), Value(0.35)}; call(mixc16_58468, undefined, t126747, uint32_t(3)); }));
(void)(mid5_58475 = base10_58488);
(void)(lit6_58473 = ({ const Value t126748[] = {base10_58488, rim4_58466, Value(0.3)}; call(mixc16_58468, undefined, t126748, uint32_t(3)); }));
}
}
if ((equal(k_58463, get(G.LOOK5_1429, NM(2880), SITE(86025))) && equal(lay3_58459, Value(0.0)))) {
{
double gone2_58489 = ({ Value t126751 = ({ const Value t126749[] = {Value((-num(el2_58464))), Value(0.3), Value(2.2)}; call(G.ease_225, undefined, t126749, uint32_t(3)); }); (num(t126751) * (1.0 - num(({ const Value t126750[] = {Value((-num(el2_58464))), Value(6.0), Value(10.0)}; call(G.ease_225, undefined, t126750, uint32_t(3)); })))); }); Value blue2_58490 = ({ const Value t126752[] = {({ const Value t126753[] = {sky2_58467, get(L3_58456, NM(13), SITE(86026)), Value(0.55)}; call(mixc16_58468, undefined, t126753, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc16_58468, undefined, t126752, uint32_t(3)); });
if ((gone2_58489 > 0.0)) {
{
(void)(shade8_58474 = ({ const Value t126754[] = {shade8_58474, blue2_58490, Value((0.82 * gone2_58489))}; call(mixc16_58468, undefined, t126754, uint32_t(3)); }));
(void)(mid5_58475 = ({ const Value t126755[] = {mid5_58475, blue2_58490, Value((0.7 * gone2_58489))}; call(mixc16_58468, undefined, t126755, uint32_t(3)); }));
(void)(lit6_58473 = ({ const Value t126756[] = {lit6_58473, blue2_58490, Value((0.34 * gone2_58489))}; call(mixc16_58468, undefined, t126756, uint32_t(3)); }));
}
}
}
}
if (equal(k_58463, get(G.LOOK5_1429, NM(2881), SITE(86027)))) {
{
double dusk4_58491 = (low9_58472 * (1.0 - num(get(L3_58456, NM(326), SITE(86028)))));
(void)(shade8_58474 = ({ const Value t126757[] = {({ const Value t126758[] = {sky2_58467, get(L3_58456, NM(13), SITE(86029)), Value(0.5)}; call(mixc16_58468, undefined, t126758, uint32_t(3)); }), ({ const Value t126759[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_58461), num(({ const Value t126760[] = {({ const Value t126761 = get(get(K_58460, NM(120), SITE(86030)), NM(103), SITE(86031)); truthy(t126761) ? t126761 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t126760, uint32_t(3)); }))))}; call(mixc16_58468, undefined, t126759, uint32_t(3)); }), Value(({ double t126763 = ((0.84 * num(get(L3_58456, NM(263), SITE(86032)))) * (1.0 - (0.35 * dusk4_58491))); (t126763 * (1.0 - (0.55 * num(({ const Value t126762 = get(L3_58456, NM(243), SITE(86033)); truthy(t126762) ? t126762 : Value(0.0); }))))); }))}; call(mixc16_58468, undefined, t126757, uint32_t(3)); }));
if ((dusk4_58491 > 0.0)) {
(void)(shade8_58474 = ({ const Value t126764[] = {shade8_58474, ({ const Value t126765[] = {get(L3_58456, NM(13), SITE(86034)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc16_58468, undefined, t126765, uint32_t(3)); }), Value((0.7 * dusk4_58491))}; call(mixc16_58468, undefined, t126764, uint32_t(3)); }));
}
if (less(get(L3_58456, NM(326), SITE(86035)), Value(0.0), 1)) {
(void)(shade8_58474 = ({ const Value t126766[] = {shade8_58474, get(L3_58456, NM(78), SITE(86036)), Value((0.5 * num(get(L3_58456, NM(326), SITE(86037)))))}; call(mixc16_58468, undefined, t126766, uint32_t(3)); }));
}
(void)(lit6_58473 = ({ const Value t126767[] = {rim4_58466, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_58456, NM(263), SITE(86038)))) * (1.0 - dusk4_58491)))}; call(mixc16_58468, undefined, t126767, uint32_t(3)); }));
(void)(mid5_58475 = ({ const Value t126768[] = {shade8_58474, lit6_58473, Value(0.36)}; call(mixc16_58468, undefined, t126768, uint32_t(3)); }));
if (less(grim_58461, Value(0.0), 1)) {
{
(void)(mid5_58475 = ({ const Value t126769[] = {mid5_58475, shade8_58474, Value((0.4 * num(grim_58461)))}; call(mixc16_58468, undefined, t126769, uint32_t(3)); }));
(void)(lit6_58473 = ({ const Value t126770[] = {lit6_58473, mid5_58475, Value((0.55 * num(grim_58461)))}; call(mixc16_58468, undefined, t126770, uint32_t(3)); }));
}
}
}
}
if (equal(k_58463, get(G.LOOK5_1429, NM(1170), SITE(86039)))) {
{
Value dark5_58492 = ({ const Value t126771[] = {({ const Value t126772[] = {sky2_58467, get(L3_58456, NM(13), SITE(86040)), Value(0.5)}; call(mixc16_58468, undefined, t126772, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_58456, NM(263), SITE(86041)))) * (1.0 - (0.5 * low9_58472))))}; call(mixc16_58468, undefined, t126771, uint32_t(3)); });
(void)(shade8_58474 = (less(get(L3_58456, NM(326), SITE(86044)), Value(0.0), 1) ? ({ const Value t126773[] = {dark5_58492, get(L3_58456, NM(78), SITE(86042)), Value((0.5 * num(get(L3_58456, NM(326), SITE(86043)))))}; call(mixc16_58468, undefined, t126773, uint32_t(3)); }) : dark5_58492));
(void)(mid5_58475 = ({ const Value t126774[] = {shade8_58474, sky2_58467, Value(0.42)}; call(mixc16_58468, undefined, t126774, uint32_t(3)); }));
(void)(lit6_58473 = ({ const Value t126775[] = {sky2_58467, rim4_58466, Value((0.25 * num(get(L3_58456, NM(263), SITE(86045)))))}; call(mixc16_58468, undefined, t126775, uint32_t(3)); }));
}
}
if ((less(haze2_58462, Value(0.0), 1) && !equal(get(q2_58455, NM(56), SITE(86046)), TX(1604)))) {
{
(void)(shade8_58474 = ({ const Value t126776[] = {shade8_58474, sky2_58467, haze2_58462}; call(mixc16_58468, undefined, t126776, uint32_t(3)); }));
(void)(mid5_58475 = ({ const Value t126777[] = {mid5_58475, sky2_58467, haze2_58462}; call(mixc16_58468, undefined, t126777, uint32_t(3)); }));
(void)(lit6_58473 = ({ const Value t126778[] = {lit6_58473, sky2_58467, Value((num(haze2_58462) * 0.8))}; call(mixc16_58468, undefined, t126778, uint32_t(3)); }));
}
}
Value T4_58476 = get(self, NM(2872), SITE(86047)); double crisp_58477 = (sun_58471 * (equal(k_58463, get(G.LOOK5_1429, NM(2880), SITE(86050))) ? 0.55 : (equal(k_58463, get(G.LOOK5_1429, NM(573), SITE(86049))) ? 0.7 : (equal(k_58463, get(G.LOOK5_1429, NM(1166), SITE(86048))) ? 0.45 : 0.0))));
{ double i_58493 = 0.0;
for (; (i_58493 < 256.0); (i_58493 = (i_58493 + 1.0))) {
{
double u_58494 = (i_58493 / 255.0);
(void)(u_58494 = ({ double t126782 = u_58494; (t126782 + ((({ Value t126781 = ({ const Value t126780[] = {Value(u_58494), Value(0.16), Value(0.72)}; call(G.ease_225, undefined, t126780, uint32_t(3)); }); (num(t126781) - u_58494); }) * 0.85) * crisp_58477)); }));
double a2_58495 = ((u_58494 < 0.5) ? (u_58494 * 2.0) : ((u_58494 * 2.0) - 1.0)); Value p_58496 = ((u_58494 < 0.5) ? shade8_58474 : mid5_58475); Value r_58497 = ((u_58494 < 0.5) ? mid5_58475 : lit6_58473);
{ double e2_58498 = 0.0;
for (; (e2_58498 < 3.0); (e2_58498 = (e2_58498 + 1.0))) {
(void)({ double t126788 = ({ double t126786 = (i_58493 * 3.0); (t126786 + e2_58498); }); ({ const Value t126787 = ({ Value t126785 = element(p_58496, e2_58498); add(t126785, Value((({ Value t126784 = element(r_58497, e2_58498); (num(t126784) - num(element(p_58496, e2_58498))); }) * a2_58495))); }); put(T4_58476, Value(t126788), t126787); t126787; }); });
} }
}
} }
Value o_58478 = ((less(get(L3_58456, NM(326), SITE(86055)), Value(0.6), 1) && less(get(L3_58456, NM(325), SITE(86056)), Value(0.05), 1)) ? get(get(K_58460, NM(321), SITE(86051)), NM(325), SITE(86052)) : get(get(K_58460, NM(321), SITE(86053)), NM(262), SITE(86054))); double e_58479 = Jmax((-0.12), num(get(o_58478, NM(324), SITE(86057)))); double d_58480 = ({ double t126790 = ({ Value t126789 = get(o_58478, NM(327), SITE(86058)); (num(t126789) - num(get(K_58460, NM(322), SITE(86059)))); }); (t126790 - num((truthy(get(get(K_58460, NM(121), SITE(86060)), NM(15), SITE(86061))) ? X_58457 : Value(std::atan(num(X_58457)))))); }); double up6_58481 = std::sin(e_58479); Value fire4_58482 = (truthy(get(L3_58456, NM(1206), SITE(86063))) ? element(get(L3_58456, NM(1206), SITE(86062)), lay3_58459) : Value(0.0));
double lx2_58483 = ((std::sin(d_58480) * std::cos(e_58479)) * 1.1); double ly2_58484 = ({ double t126793 = ((up6_58481 * 1.15) + (0.24 * (1.0 - num(fire4_58482)))); (t126793 - ({ double t126792 = (0.1 * num(fire4_58482)); (t126792 * (1.0 - num(({ const Value t126791[] = {el2_58464, Value((-1.0)), Value(3.0)}; call(G.ease_225, undefined, t126791, uint32_t(3)); })))); })); }); double lz_58485 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_58480))));
double l_58486 = ({ const double t126794 = Jhypot({lx2_58483, ly2_58484, lz_58485}); truthy(t126794) ? t126794 : 1.0; }); double flat10_58487 = (1.0 - (0.5 * num(deck4_58470)));
(void)({ const Value t126803 = made(SHAPE(1544), {({ const Value t126795 = get(get(q2_58455, NM(271), SITE(86064)), NM(272), SITE(86065)); !t126795.none() ? t126795 : Value(0.4); }), Value((lx2_58483 / l_58486)), Value((ly2_58484 / l_58486)), Value((lz_58485 / l_58486)), Value(({ Value t126797 = get(k_58463, NM(94), SITE(86066)); (num(t126797) * num(({ const Value t126796[] = {Value(1.0), Value(0.55), fire4_58482}; call(G.mix3_223, undefined, t126796, uint32_t(3)); }))); })), Value(({ Value t126798 = get(k_58463, NM(1144), SITE(86067)); (num(t126798) - (0.1 * num(grim_58461))); })), Value(({ double t126801 = (num(get(k_58463, NM(627), SITE(86068))) * flat10_58487); (t126801 * num(({ const Value t126799[] = {Value(0.45), Value(1.0), Value(({ Value t126800 = get(L3_58456, NM(263), SITE(86069)); Jmax(num(t126800), num(get(L3_58456, NM(325), SITE(86070)))); }))}; call(G.mix3_223, undefined, t126799, uint32_t(3)); }))); })), Value(({ double t126802 = (num(get(k_58463, NM(206), SITE(86071))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_58480))))); (t126802 * (1.0 - num(deck4_58470))); }))}); set(self, NM(1714), t126803, SITE(86072)); t126803; });
return undefined;
}
// winter 49053
Value w9328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t127625 = c[0]; if (t127625.undef()) t127625 = get(self, NM(122), SITE(86824)); Value t_58691 = t127625; 
double d_58692 = Jmod(num(({ Value t127626 = get(get(self, NM(119), SITE(86825)), NM(351), SITE(86826)); add(t127626, Value((num(t_58691) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t127631 = ({ const Value t127630 = ({ const Value t127629 = ({ const Value t127628 = get(get(self, NM(78), SITE(86827)), NM(2912), SITE(86828)); !t127628.none() ? t127628 : ({ Value t127627 = G.WINTER_1455; element(t127627, get(get(self, NM(78), SITE(86829)), NM(49), SITE(86830))); }); }); !truthy(t127629) ? t127629 : Value(((d_58692 > 288.0) || (d_58692 < 105.0))); }); truthy(t127630) ? t127630 : Value(equal(get(self, NM(939), SITE(86831)), TX(6951))); }); truthy(t127631) ? t127631 : Value(equal(get(self, NM(939), SITE(86832)), TX(6942))); })) ? 1.0 : 0.0));
}
// seat 49324
Value w9359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58800 = c[0]; Value col_58801 = c[1]; Value y_58802 = c[2]; 
(void)({ const Value t127955 = col_58801; set(c2_58800, NM(158), t127955, SITE(87125)); t127955; });
Value w_58803 = get(c2_58800, NM(162), SITE(87126));
(void)({ const double t127956 = Jmax(0.07, (num(w_58803) * 1.3)); set(c2_58800, NM(162), Value(t127956), SITE(87127)); t127956; });
(void)({ const Value t127957 = c2_58800; invoke(t127957, NM(159), SITE(87128), nullptr, uint32_t(0)); });
(void)({ const Value t127958 = c2_58800; ({ const Value t127959[] = {Value((-0.22)), y_58802}; invoke(t127958, NM(166), SITE(87129), t127959, uint32_t(2)); }); });
(void)({ const Value t127960 = c2_58800; ({ const Value t127961[] = {Value((-0.18)), add(y_58802, Value(0.45))}; invoke(t127960, NM(165), SITE(87130), t127961, uint32_t(2)); }); });
(void)({ const Value t127962 = c2_58800; ({ const Value t127963[] = {Value((-0.3)), add(y_58802, Value(0.95))}; invoke(t127962, NM(165), SITE(87131), t127963, uint32_t(2)); }); });
(void)({ const Value t127964 = c2_58800; ({ const Value t127965[] = {Value(0.24), y_58802}; invoke(t127964, NM(166), SITE(87132), t127965, uint32_t(2)); }); });
(void)({ const Value t127966 = c2_58800; ({ const Value t127967[] = {Value(0.2), add(y_58802, Value(0.45))}; invoke(t127966, NM(165), SITE(87133), t127967, uint32_t(2)); }); });
(void)({ const Value t127968 = c2_58800; ({ const Value t127969[] = {Value((-0.18)), add(y_58802, Value(0.45))}; invoke(t127968, NM(165), SITE(87134), t127969, uint32_t(2)); }); });
(void)({ const Value t127970 = c2_58800; ({ const Value t127971[] = {Value(0.2), add(y_58802, Value(0.45))}; invoke(t127970, NM(166), SITE(87135), t127971, uint32_t(2)); }); });
(void)({ const Value t127972 = c2_58800; ({ const Value t127973[] = {Value(0.2), add(y_58802, Value(0.66))}; invoke(t127972, NM(165), SITE(87136), t127973, uint32_t(2)); }); });
(void)({ const Value t127974 = c2_58800; ({ const Value t127975[] = {Value((-0.23)), add(y_58802, Value(0.66))}; invoke(t127974, NM(165), SITE(87137), t127975, uint32_t(2)); }); });
(void)({ const Value t127976 = c2_58800; invoke(t127976, NM(163), SITE(87138), nullptr, uint32_t(0)); });
(void)({ const Value t127977 = w_58803; set(c2_58800, NM(162), t127977, SITE(87139)); t127977; });
return undefined;
}
// trampoline 49420
Value w9365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58836 = c[0]; Value e_58837 = c[1]; Value c2_58838 = c[2]; Value P14_58839 = c[3]; Value t_58840 = c[4]; 
(void)({ const Value t128089 = c2_58838; ({ const Value t128090[] = {Value(0.0), Value(1.8)}; invoke(t128089, NM(180), SITE(87204), t128090, uint32_t(2)); }); });
double a2_58841 = ({ double t128091 = ((-num(t_58840)) * 1.9); (t128091 * Jsign(num(get(e_58837, NM(2917), SITE(87205))))); }); double sq_58842 = (0.42 + (0.2 * std::sin(num(({ double t128092 = (num(t_58840) * 0.8); add(Value(t128092), get(e_58837, NM(49), SITE(87206))); })))));
(void)({ const Value t128093 = c2_58838; ({ const Value t128094[] = {Value(1.0), Value(1.0)}; invoke(t128093, NM(155), SITE(87207), t128094, uint32_t(2)); }); });
(void)({ const Value t128095 = c2_58838; ({ const Value t128096[] = {Value((0.15 * std::sin(num(t_58840))))}; invoke(t128095, NM(556), SITE(87208), t128096, uint32_t(1)); }); });
(void)({ const Value t128097 = c2_58838; invoke(t128097, NM(31), SITE(87209), nullptr, uint32_t(0)); });
(void)({ const Value t128098 = c2_58838; ({ const Value t128099[] = {Value(sq_58842), Value(1.0)}; invoke(t128098, NM(155), SITE(87210), t128099, uint32_t(2)); }); });
(void)({ const Value t128100 = c2_58838; invoke(t128100, NM(159), SITE(87211), nullptr, uint32_t(0)); });
(void)({ const Value t128101 = c2_58838; ({ const Value t128102[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU26_1471)}; invoke(t128101, NM(175), SITE(87212), t128102, uint32_t(5)); }); });
(void)({ const Value t128104 = ({ const Value t128103[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_58839, undefined, t128103, uint32_t(1)); }); set(c2_58838, NM(25), t128104, SITE(87213)); t128104; });
(void)({ const Value t128105 = c2_58838; const Value t128107 = get(t128105, NM(45), SITE(87214)); const double t128108 = (num(t128107) * 0.75); set(t128105, NM(45), Value(t128108), SITE(87215)); t128108; });
(void)({ const Value t128109 = c2_58838; invoke(t128109, NM(161), SITE(87216), nullptr, uint32_t(0)); });
(void)({ const Value t128110 = c2_58838; const Value t128112 = get(t128110, NM(45), SITE(87217)); const double t128113 = (num(t128112) / 0.75); set(t128110, NM(45), Value(t128113), SITE(87218)); t128113; });
(void)({ const Value t128115 = ({ const Value t128114[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58839, undefined, t128114, uint32_t(1)); }); set(c2_58838, NM(158), t128115, SITE(87219)); t128115; });
(void)({ const double t128116 = 0.24; set(c2_58838, NM(162), Value(t128116), SITE(87220)); t128116; });
(void)({ const Value t128117 = c2_58838; invoke(t128117, NM(159), SITE(87221), nullptr, uint32_t(0)); });
(void)({ const Value t128118 = c2_58838; ({ const Value t128119[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU26_1471)}; invoke(t128118, NM(175), SITE(87222), t128119, uint32_t(5)); }); });
(void)({ const Value t128120 = c2_58838; invoke(t128120, NM(163), SITE(87223), nullptr, uint32_t(0)); });
(void)({ const Value t128121 = c2_58838; invoke(t128121, NM(38), SITE(87224), nullptr, uint32_t(0)); });
(void)({ const Value t128122 = get(K_58836, NM(239), SITE(87225)); set(c2_58838, NM(158), t128122, SITE(87226)); t128122; });
(void)({ const double t128123 = 0.06; set(c2_58838, NM(162), Value(t128123), SITE(87227)); t128123; });
(void)({ const Value t128124 = c2_58838; invoke(t128124, NM(159), SITE(87228), nullptr, uint32_t(0)); });
{ double i_58843 = 0.0;
for (; (i_58843 < 4.0); (i_58843 = (i_58843 + 1.0))) {
{
double b_58844 = (a2_58841 + (({ double t128126 = i_58843; (t128126 * G.TAU26_1471); }) / 4.0)); double X_58845 = ((std::cos(b_58844) * 1.75) * sq_58842); double Y_58846 = (std::sin(b_58844) * 1.75);
(void)({ const Value t128127 = c2_58838; ({ const Value t128128[] = {Value(X_58845), Value(Y_58846)}; invoke(t128127, NM(166), SITE(87229), t128128, uint32_t(2)); }); });
(void)({ const Value t128129 = c2_58838; ({ const Value t128130[] = {Value((X_58845 + 0.75)), Value((Y_58846 * 0.96))}; invoke(t128129, NM(165), SITE(87230), t128130, uint32_t(2)); }); });
}
} }
(void)({ const Value t128131 = c2_58838; invoke(t128131, NM(163), SITE(87231), nullptr, uint32_t(0)); });
return undefined;
}
// breath 49861
Value w9394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58969 = c[0]; Value x_58970 = c[1]; Value y_58971 = c[2]; Value m3_58972 = c[3]; Value d_58973 = c[4]; Value seed2_58974 = c[5]; Value t128748 = c[6]; if (t128748.undef()) t128748 = Value(1.0); Value big3_58975 = t128748; 
if (less(m3_58972, Value(6.0), 0)) {
return undefined;
}
double T4_58976 = 3.4; double u_58977 = Jmod(num(({ double t128750 = (num(get(K_58969, NM(123), SITE(87667))) / T4_58976); add(Value(t128750), ({ const Value t128749[] = {Value(double(i32(num(seed2_58974)) | i32(0.0))), Value(7.0)}; call(G.hash_226, undefined, t128749, uint32_t(2)); })); })), 1.0); double a2_58978 = ({ double t128755 = ({ double t128753 = ((1.0 - num(({ const Value t128751[] = {get(get(K_58969, NM(120), SITE(87668)), NM(104), SITE(87669)), Value((-3.0)), Value(3.0)}; call(G.ease_225, undefined, t128751, uint32_t(3)); }))) * 0.95); (t128753 * num(({ const Value t128752[] = {Value(u_58977), Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t128752, uint32_t(3)); }))); }); (t128755 * (1.0 - num(({ const Value t128754[] = {Value(u_58977), Value(0.2), Value(0.7)}; call(G.ease_225, undefined, t128754, uint32_t(3)); })))); });
if ((a2_58978 < 0.02)) {
return undefined;
}
(void)({ const Value t128756 = get(self, NM(167), SITE(87670)); ({ const Value t128757[] = {get(K_58969, NM(128), SITE(87671)), Value(({ Value t128758 = add(x_58970, Value((((num(d_58973) * (0.12 + (0.9 * u_58977))) * num(m3_58972)) * num(big3_58975)))); (num(t128758) - (((num(get(get(K_58969, NM(120), SITE(87672)), NM(273), SITE(87673))) * 0.05) * u_58977) * num(m3_58972))); })), Value((num(y_58971) - ((0.35 * u_58977) * num(m3_58972)))), Value((((0.12 + (0.55 * u_58977)) * num(m3_58972)) * num(big3_58975))), Value((((0.09 + (0.34 * u_58977)) * num(m3_58972)) * num(big3_58975))), ({ const Value t128759 = K_58969; ({ const Value t128760[] = {get(get(K_58969, NM(171), SITE(87674)), NM(274), SITE(87675)), get(K_58969, NM(1023), SITE(87676)), Value(0.85)}; invoke(t128759, NM(234), SITE(87677), t128760, uint32_t(3)); }); }), Value(a2_58978)}; invoke(t128756, NM(857), SITE(87678), t128757, uint32_t(7)); }); });
return undefined;
}
// beat 49912
Value w9400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_59006 = c[0]; Value t128834 = c[1]; if (t128834.undef()) t128834 = Value(0.0); Value id_59007 = t128834; 
Value r_59008 = get(here3_59006, NM(103), SITE(87757));
(void)({ const Value t128836 = self; Value t128835 = get(t128836, NM(1756), SITE(87758)); if (t128835.none()) { t128835 = Value(0.0); set(t128836, NM(1756), t128835, SITE(87759)); } t128835; });
return ({ double t128840 = ({ Value t128838 = get(self, NM(1756), SITE(87760)); (num(t128838) * (0.9 + (0.2 * num(({ const Value t128837[] = {id_59007, Value(72.0)}; call(G.hash_226, undefined, t128837, uint32_t(2)); }))))); }); add(Value(t128840), ({ const Value t128839[] = {id_59007, Value(73.0)}; call(G.hash_226, undefined, t128839, uint32_t(2)); })); });
}
// yAt 50044
Value f9413(Value h4_59111, Value K_59078, Value G16_59089, Value z_59087) { 
return ({ const Value t129129 = K_59078; ({ const Value t129130[] = {add(G16_59089, h4_59111), z_59087}; invoke(t129129, NM(297), SITE(88013), t129130, uint32_t(2)); }); });
}
// heavyOf 50186
Value w9425(const Call& c) { Globals& G = *now_; (void)c;     Value o_59176 = c[0]; 
return (({ Value t129215 = get(o_59176, NM(450), SITE(88061)); equal(t129215, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t129207[] = {Value(({ double t129214 = ({ double t129213 = ({ double t129212 = ({ double t129210 = (1.05 * num(({ const Value t129208[] = {Value(({ Value t129209 = get(o_59176, NM(103), SITE(88054)); (num(t129209) * (1.0 - num(get(o_59176, NM(889), SITE(88055))))); })), Value(0.2), Value(1.0)}; call(G.ease_225, undefined, t129208, uint32_t(3)); }))); (t129210 + (0.3 * num(get(o_59176, NM(450), SITE(88056))))); }); (t129212 + ({ double t129211 = (0.42 * num(get(o_59176, NM(1164), SITE(88057)))); (t129211 * (1.0 - num(get(o_59176, NM(1345), SITE(88058))))); })); }); (t129213 + (0.5 * num(get(o_59176, NM(1255), SITE(88059))))); }); (t129214 + (0.4 * num(get(o_59176, NM(1345), SITE(88060))))); }))}; call(G.clamp4_222, undefined, t129207, uint32_t(1)); }));
}
// herd 50315
Value w9437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59257 = c[0]; 
return ({ const Value t129381 = get(self, NM(1041), SITE(88242)); ({ const Value t129382[] = {o_59257}; invoke(t129381, NM(1447), SITE(88243), t129382, uint32_t(1)); }); });
}
// glass 50323
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59266 = c[0]; 
Value key7_59267 = (truthy(get(o_59266, NM(1393), SITE(88252))) ? add(TX(1433), get(o_59266, NM(135), SITE(88249))) : ({ Value t129388 = get(o_59266, NM(135), SITE(88250)); add(t129388, ({ const Value t129387 = get(o_59266, NM(555), SITE(88251)); truthy(t129387) ? t129387 : TX(2); })); }));
Value g_59268 = ({ const Value t129389 = G.GLASS3_1485; ({ const Value t129390[] = {key7_59267}; invoke(t129389, NM(176), SITE(88253), t129390, uint32_t(1)); }); });
if (({ Value t129391 = g_59268; !equal(t129391, ({ 0.0; undefined; })); })) {
return g_59268;
}
(void)(g_59268 = null);
if (truthy(get(o_59266, NM(1393), SITE(88254)))) {
{
Value a2_59269 = ({ Value t129392 = G.ART_1315; element(t129392, get(o_59266, NM(135), SITE(88255))); });
if (truthy(a2_59269)) {
{
double mid5_59270 = (num(({ Value t129393 = get(a2_59269, NM(532), SITE(88256)); add(t129393, get(a2_59269, NM(534), SITE(88257))); })) / 2.0); Value P14_59271 = Value(array());
for (Walk t129394(({ const Value t129395 = Value(array()); ({ const Value t129396[] = {({ const Value t129397 = get(a2_59269, NM(266), SITE(88258)); truthy(t129397) ? t129397 : Value(array()); })}; invoke(t129395, NM(386), SITE(88259), t129396, uint32_t(1)); }); })); t129394.next();) { Value t_59272 = t129394.now();
(void)({ const Value t129398 = P14_59271; ({ const Value t129399[] = {({ const Value t129402 = ({ const Value t129400 = t_59272; ({ const Value t129401[] = {regex(TX(1398), "g")}; invoke(t129400, NM(1045), SITE(88260), t129401, uint32_t(1)); }); }); ({ const Value t129403[] = {Value(function(w9440, "", 1, {}, 2))}; invoke(t129402, NM(16), SITE(88261), t129403, uint32_t(1)); }); })}; invoke(t129398, NM(2), SITE(88262), t129399, uint32_t(1)); }); });
}
(void)(g_59268 = made(SHAPE(1561), {f1761(P14_59271, Value(mid5_59270)), listed({Value((num(get(get(a2_59269, NM(584), SITE(88263)), NM(7), SITE(88264))) - mid5_59270)), Value((num(get(get(a2_59269, NM(584), SITE(88265)), NM(8), SITE(88266))) - 0.12))}), listed({Value(((num(get(a2_59269, NM(532), SITE(88267))) - mid5_59270) - 0.12))})}));
}
}
}
} else {
{
Value q2_59275 = ({ Value t129404 = get(o_59266, NM(135), SITE(88268)); f470(t129404, get(o_59266, NM(555), SITE(88269))); }); Value F6_59276 = ({ Value t129406; t129406 = ({ const Value t129407 = q2_59275; if (t129407.none()) goto L129405; get(t129407, NM(359), SITE(88270)); }); L129405: t129406; }); Value last4_59277 = ({ Value t129409; t129409 = ({ Value t129411 = ({ const Value t129410 = q2_59275; if (t129410.none()) goto L129408; get(t129410, NM(531), SITE(88271)); }); element(t129411, (num(lengthOf(get(q2_59275, NM(531), SITE(88272)), SITE(88273))) - 1.0)); }); L129408: t129409; });
if (truthy(F6_59276)) {
{
Value P14_59278 = Value(array());
Value x_59279 = Value(0.0); Value y_59280 = Value(0.0);
for (Walk t129412(({ const Value t129415 = ({ const Value t129414 = get(F6_59276, NM(2679), SITE(88274)); truthy(t129414) ? t129414 : TX(2); }); ({ const Value t129416[] = {regex(TX(6704), "g")}; invoke(t129415, NM(2269), SITE(88275), t129416, uint32_t(1)); }); })); t129412.next();) { const Value t129413 = listOf(t129412.now()); Value k_59282 = element(t129413, 1.0); Value n3_59283 = element(t129413, 2.0);
{
Value v_59284 = ({ const Value t129420 = ({ const Value t129419 = ({ const Value t129417 = n3_59283; ({ const Value t129418[] = {regex(TX(6971), "g")}; invoke(t129417, NM(1045), SITE(88276), t129418, uint32_t(1)); }); }); truthy(t129419) ? t129419 : Value(array()); }); ({ const Value t129421[] = {global(NM(1043), SITE(88277))}; invoke(t129420, NM(16), SITE(88278), t129421, uint32_t(1)); }); });
if (equal(k_59282, TX(1643))) {
(void)({ const Value t129422 = P14_59278; ({ const Value t129423[] = {Value(array())}; invoke(t129422, NM(2), SITE(88279), t129423, uint32_t(1)); }); });
}
if (equal(k_59282, TX(1891))) {
(void)(x_59279 = element(v_59284, 0.0));
} else {
if (equal(k_59282, TX(1622))) {
(void)(y_59280 = element(v_59284, 0.0));
} else {
{
(void)(x_59279 = element(v_59284, (num(lengthOf(v_59284, SITE(88280))) - 2.0)));
(void)(y_59280 = element(v_59284, (num(lengthOf(v_59284, SITE(88281))) - 1.0)));
}
}
}
(void)({ Value t129425; t129425 = ({ const Value t129426 = element(P14_59278, (num(lengthOf(P14_59278, SITE(88282))) - 1.0)); if (t129426.none()) goto L129424; ({ const Value t129427[] = {listed({x_59279, y_59280})}; invoke(t129426, NM(2), SITE(88283), t129427, uint32_t(1)); }); }); L129424: t129425; });
}
}
Value off3_59281 = (!equal(last4_59277, F6_59276) ? element(get(F6_59276, NM(436), SITE(88284)), 0.0) : Value(0.0));
(void)(g_59268 = made(SHAPE(1561), {f1761(P14_59278, get(q2_59275, NM(553), SITE(88285))), ({ const Value t129429 = get(last4_59277, NM(534), SITE(88286)); !truthy(t129429) ? t129429 : listed({Value(({ Value t129428 = add(element(get(last4_59277, NM(534), SITE(88287)), 0.0), off3_59281); (num(t129428) - num(get(q2_59275, NM(553), SITE(88288)))); })), Value((num(element(get(last4_59277, NM(534), SITE(88289)), 1.0)) - 0.12))}); }), listed({Value((({ Value t129430 = get(F6_59276, NM(532), SITE(88290)); (num(t129430) - num(get(q2_59275, NM(553), SITE(88291)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t129431 = G.GLASS3_1485; ({ const Value t129432[] = {key7_59267, g_59268}; invoke(t129431, NM(179), SITE(88292), t129432, uint32_t(2)); }); });
return g_59268;
}
// puddles 50504
Value w9457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59416 = c[0]; Value R3_59417 = c[1]; 
const Value t129687 = K_59416; needObject(t129687); Value c2_59418 = get(t129687, NM(128), SITE(88499)); Value css12_59419 = get(t129687, NM(233), SITE(88500)); Value mixc16_59420 = get(t129687, NM(234), SITE(88501)); Value L3_59421 = get(t129687, NM(171), SITE(88502)); Value here3_59422 = get(t129687, NM(120), SITE(88503)); Value PX_59423 = get(t129687, NM(296), SITE(88504)); Value PY_59424 = get(t129687, NM(297), SITE(88505)); Value world_59425 = get(t129687, NM(119), SITE(88506)); Value f3_59426 = get(t129687, NM(181), SITE(88507)); Value dz_59427 = get(t129687, NM(285), SITE(88508)); Value WHITE32_59428 = get(t129687, NM(1023), SITE(88509)); Value smear_59429 = get(t129687, NM(370), SITE(88510)); Value time_59430 = get(t129687, NM(123), SITE(88511)); Value W8_59431 = get(self, NM(770), SITE(88512)); Value g_59432 = get(W8_59431, NM(364), SITE(88513));
if ((less(get(g_59432, NM(1677), SITE(88514)), Value(0.6), 0) || less(get(here3_59422, NM(2906), SITE(88515)), Value(0.7), 1))) {
return undefined;
}
Value sky2_59433 = ({ const Value t129688[] = {({ const Value t129689[] = {get(L3_59421, NM(274), SITE(88516)), get(L3_59421, NM(13), SITE(88517)), Value(0.25)}; call(mixc16_59420, undefined, t129689, uint32_t(3)); }), WHITE32_59428, Value((0.22 * num(get(L3_59421, NM(263), SITE(88518)))))}; call(mixc16_59420, undefined, t129688, uint32_t(3)); }); double i0_59434 = (std::floor((num(get(K_59416, NM(117), SITE(88519))) / 26.0)) - 1.0); double i1_59435 = std::ceil((num(get(K_59416, NM(118), SITE(88520))) / 26.0)); Value rim4_59436 = Value(array()); Value fill_59437 = Value(array()); Value land_59438 = Value(array());
{ double i_59441 = i0_59434;
for (; (i_59441 <= i1_59435); (i_59441 = (i_59441 + 1.0))) {
{
const Value t129693 = listOf(({ const Value t129691 = W8_59431; ({ const Value t129692[] = {Value(i_59441)}; invoke(t129691, NM(2930), SITE(88521), t129692, uint32_t(1)); }); })); Value a2_59442 = element(t129693, 0.0); Value b_59443 = element(t129693, 1.0); Value need3_59444 = element(t129693, 2.0);
if (truthy(({ const bool t129696 = less(get(g_59432, NM(1677), SITE(88522)), need3_59444, 2); t129696 ? Value(t129696) : ({ const Value t129694 = get(R3_59417, NM(197), SITE(88523)); ({ const Value t129695[] = {Value(function(w9458, "", 1, {b_59443, a2_59442}, 2))}; invoke(t129694, NM(55), SITE(88524), t129695, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_59445 = ({ const Value t129697[] = {Value((num(get(g_59432, NM(1677), SITE(88525))) - num(need3_59444))), Value(0.0), Value(2.5)}; call(G.ease_225, undefined, t129697, uint32_t(3)); }); Value z_59446 = ({ Value t129699 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t129699, double(i32((num(({ const Value t129698[] = {get(world_59425, NM(106), SITE(88526)), Value(2104.0), Value(i_59441)}; call(G.hash_226, undefined, t129698, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_59447 = (num(f3_59426) / num(add(z_59446, dz_59427))); double x_59448 = (num(({ Value t129702 = ({ const Value t129700[] = {a2_59442, z_59446}; call(PX_59423, undefined, t129700, uint32_t(2)); }); add(t129702, ({ const Value t129701[] = {b_59443, z_59446}; call(PX_59423, undefined, t129701, uint32_t(2)); })); })) / 2.0); double rx_59449 = ({ double t129703 = (((num(b_59443) - num(a2_59442)) / 2.0) * m3_59447); (t129703 * (0.45 + (0.55 * num(q2_59445)))); }); Value y_59450 = ({ const Value t129704[] = {({ const Value t129705 = world_59425; ({ const Value t129706[] = {Value((num(add(a2_59442, b_59443)) / 2.0))}; invoke(t129705, NM(40), SITE(88527), t129706, uint32_t(1)); }); }), z_59446}; call(PY_59424, undefined, t129704, uint32_t(2)); }); double p_59451 = std::atan(({ double t129712 = ({ Value t129711 = ({ const Value t129707 = world_59425; ({ const Value t129708[] = {b_59443}; invoke(t129707, NM(40), SITE(88528), t129708, uint32_t(1)); }); }); (num(t129711) - num(({ const Value t129709 = world_59425; ({ const Value t129710[] = {a2_59442}; invoke(t129709, NM(40), SITE(88529), t129710, uint32_t(1)); }); }))); }); (t129712 / (num(b_59443) - num(a2_59442))); }));
(void)({ const Value t129713 = fill_59437; ({ const Value t129714[] = {listed({Value(x_59448), y_59450, Value(rx_59449), Value(Jmax(1.0, ({ double t129716 = ({ double t129715 = (((0.3 * m3_59447) * num(f3_59426)) / 14.0); (t129715 / num(add(z_59446, dz_59427))); }); (t129716 * (0.5 + (0.5 * num(q2_59445)))); }))), Value(p_59451), Value(i_59441)})}; invoke(t129713, NM(2), SITE(88530), t129714, uint32_t(1)); }); });
if (less(get(g_59432, NM(1677), SITE(88531)), Value(5.0), 1)) {
for (Walk t129717(listed({Value(0.0), Value(1.0)})); t129717.next();) { Value e_59453 = t129717.now();
{
double Z6_59454 = (38.0 + (46.0 * num(({ const Value t129718[] = {get(world_59425, NM(106), SITE(88532)), add(Value(2105.0), e_59453), Value(i_59441)}; call(G.hash_226, undefined, t129718, uint32_t(3)); })))); Value X_59455 = add(a2_59442, Value((40.0 * num(({ const Value t129719[] = {get(world_59425, NM(106), SITE(88533)), add(Value(2107.0), e_59453), Value(i_59441)}; call(G.hash_226, undefined, t129719, uint32_t(3)); }))))); double M7_59456 = (num(f3_59426) / num(add(Value(Z6_59454), dz_59427))); Value xx_59457 = ({ const Value t129720[] = {X_59455, Value(Z6_59454)}; call(PX_59423, undefined, t129720, uint32_t(2)); }); Value yy_59458 = ((Z6_59454 < 52.0) ? add(({ const Value t129721[] = {({ const Value t129722 = world_59425; ({ const Value t129723[] = {X_59455}; invoke(t129722, NM(40), SITE(88534), t129723, uint32_t(1)); }); }), Value(Z6_59454)}; call(PY_59424, undefined, t129721, uint32_t(2)); }), Value(1.0)) : add(({ const Value t129724[] = {({ const Value t129725 = get(K_59416, NM(78), SITE(88535)); ({ const Value t129726[] = {X_59455, Value(Z6_59454)}; invoke(t129725, NM(53), SITE(88536), t129726, uint32_t(2)); }); }), Value(Z6_59454)}; call(PY_59424, undefined, t129724, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_59454), add(get(R3_59417, NM(1473), SITE(88537)), Value(2.0)), 1)) {
(void)({ const Value t129727 = land_59438; ({ const Value t129728[] = {listed({xx_59457, yy_59458, Value(({ double t129731 = ((2.0 + (6.0 * num(({ const Value t129729[] = {get(world_59425, NM(106), SITE(88538)), Value(2109.0), Value(i_59441)}; call(G.hash_226, undefined, t129729, uint32_t(3)); })))) * M7_59456); (t129731 * num(({ const Value t129730[] = {get(g_59432, NM(1677), SITE(88539)), Value(4.0), Value(11.0)}; call(G.ease_225, undefined, t129730, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_59456) * M7_59456) / 14.0) * 0.1))), Value(0.0)})}; invoke(t129727, NM(2), SITE(88540), t129728, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_59436; undefined; });
if (truthy(lengthOf(land_59438, SITE(88541)))) {
{
(void)f9459(land_59438, c2_59418);
(void)({ const Value t129734 = ({ const Value t129732[] = {({ const Value t129733[] = {sky2_59433, get(L3_59421, NM(78), SITE(88542)), Value(0.22)}; call(mixc16_59420, undefined, t129733, uint32_t(3)); }), Value(0.42)}; call(css12_59419, undefined, t129732, uint32_t(2)); }); set(c2_59418, NM(25), t129734, SITE(88543)); t129734; });
(void)({ const Value t129735 = c2_59418; invoke(t129735, NM(161), SITE(88544), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_59437, SITE(88545)))) {
return undefined;
}
double blur3_59440 = (1.0 / (1.0 + (num(smear_59429) * 0.25)));
(void)f9459(fill_59437, c2_59418);
(void)({ const Value t129737 = ({ const Value t129736[] = {sky2_59433, Value((0.5 + (0.22 * blur3_59440)))}; call(css12_59419, undefined, t129736, uint32_t(2)); }); set(c2_59418, NM(25), t129737, SITE(88546)); t129737; });
(void)({ const Value t129738 = c2_59418; invoke(t129738, NM(161), SITE(88547), nullptr, uint32_t(0)); });
(void)({ const Value t129739 = c2_59418; invoke(t129739, NM(159), SITE(88548), nullptr, uint32_t(0)); });
for (Walk t129740(fill_59437); t129740.next();) { const Value t129741 = listOf(t129740.now()); Value x_59467 = element(t129741, 0.0); Value y_59468 = element(t129741, 1.0); Value rx_59469 = element(t129741, 2.0); Value ry_59470 = element(t129741, 3.0);
{
(void)({ const Value t129742 = c2_59418; ({ const Value t129743[] = {Value((num(x_59467) - (num(rx_59469) * 0.7))), Value((num(y_59468) - (num(ry_59470) * 0.35)))}; invoke(t129742, NM(166), SITE(88549), t129743, uint32_t(2)); }); });
(void)({ const Value t129744 = c2_59418; ({ const Value t129745[] = {x_59467, Value((num(y_59468) - (num(ry_59470) * 0.75))), add(x_59467, Value((num(rx_59469) * 0.55))), Value((num(y_59468) - (num(ry_59470) * 0.4)))}; invoke(t129744, NM(212), SITE(88550), t129745, uint32_t(4)); }); });
}
}
(void)({ const Value t129748 = ({ const Value t129746[] = {({ const Value t129747[] = {sky2_59433, WHITE32_59428, Value(0.5)}; call(mixc16_59420, undefined, t129747, uint32_t(3)); }), Value((0.45 * blur3_59440))}; call(css12_59419, undefined, t129746, uint32_t(2)); }); set(c2_59418, NM(158), t129748, SITE(88551)); t129748; });
(void)({ const double t129749 = 0.7; set(c2_59418, NM(162), Value(t129749), SITE(88552)); t129749; });
(void)({ const Value t129750 = c2_59418; invoke(t129750, NM(163), SITE(88553), nullptr, uint32_t(0)); });
if ((less(get(here3_59422, NM(103), SITE(88554)), Value(0.05), 1) && less(smear_59429, Value(1.6), 0))) {
{
(void)({ const Value t129751 = c2_59418; invoke(t129751, NM(159), SITE(88555), nullptr, uint32_t(0)); });
for (Walk t129752(fill_59437); t129752.next();) { const Value t129753 = listOf(t129752.now()); Value x_59471 = element(t129753, 0.0); Value y_59472 = element(t129753, 1.0); Value rx_59473 = element(t129753, 2.0); Value ry_59474 = element(t129753, 3.0); Value i_59475 = element(t129753, 5.0);
{ double e_59476 = 0.0;
for (; (e_59476 < 3.0); (e_59476 = (e_59476 + 1.0))) {
{
Value u_59477 = ({ double t129756 = (num(time_59430) * 1.7); add(Value(t129756), ({ const Value t129755[] = {i_59475, Value(e_59476)}; call(G.hash_226, undefined, t129755, uint32_t(2)); })); }); double n3_59478 = std::floor(num(u_59477)); double q2_59479 = (num(u_59477) - n3_59478); Value X_59480 = add(x_59471, Value(({ double t129758 = (num(rx_59473) * 1.4); (t129758 * (num(({ const Value t129757[] = {i_59475, Value(e_59476), Value(n3_59478)}; call(G.hash_226, undefined, t129757, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t129759 = c2_59418; ({ const Value t129760[] = {add(X_59480, Value(((num(ry_59474) * 1.8) * q2_59479))), y_59472}; invoke(t129759, NM(166), SITE(88556), t129760, uint32_t(2)); }); });
(void)({ const Value t129761 = c2_59418; ({ const Value t129762[] = {X_59480, y_59472, Value((((num(ry_59474) * 1.8) * q2_59479) + 0.3)), Value((((num(ry_59474) * 0.6) * q2_59479) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU27_1480)}; invoke(t129761, NM(160), SITE(88557), t129762, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t129764 = ({ const Value t129763[] = {WHITE32_59428, Value(0.35)}; call(css12_59419, undefined, t129763, uint32_t(2)); }); set(c2_59418, NM(158), t129764, SITE(88558)); t129764; });
(void)({ const double t129765 = 0.6; set(c2_59418, NM(162), Value(t129765), SITE(88559)); t129765; });
(void)({ const Value t129766 = c2_59418; invoke(t129766, NM(163), SITE(88560), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 51115
Value w9496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60047 = c[0]; Value b_60048 = c[1]; Value w_60049 = c[2]; Value h4_60050 = c[3]; Value f3_60051 = c[4]; Value t130720 = c[5]; if (t130720.undef()) t130720 = Value(1.0); Value s2_60052 = t130720; Value t130721 = c[6]; if (t130721.undef()) t130721 = Value(0.0); Value r_60053 = t130721; Value lw_60054 = c[7]; 
Value x_60055 = get(self, NM(7), SITE(89361));
(void)({ const Value t130722 = x_60055; invoke(t130722, NM(159), SITE(89362), nullptr, uint32_t(0)); });
if (truthy(r_60053)) {
(void)({ const Value t130723 = x_60055; ({ const Value t130724[] = {a2_60047, b_60048, w_60049, h4_60050, r_60053}; invoke(t130723, NM(1508), SITE(89363), t130724, uint32_t(5)); }); });
} else {
(void)({ const Value t130725 = x_60055; ({ const Value t130726[] = {a2_60047, b_60048, w_60049, h4_60050}; invoke(t130725, NM(214), SITE(89364), t130726, uint32_t(4)); }); });
}
if (truthy(f3_60051)) {
{
(void)({ const Value t130727 = f3_60051; set(x_60055, NM(25), t130727, SITE(89365)); t130727; });
(void)({ const Value t130728 = x_60055; invoke(t130728, NM(161), SITE(89366), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130729 = self; ({ const Value t130730[] = {s2_60052, lw_60054}; invoke(t130729, NM(239), SITE(89367), t130730, uint32_t(2)); }); });
return undefined;
}
// cloud 52859
Value w9668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60676 = c[0]; 
const Value t132305 = K_60676; needObject(t132305); Value L3_60677 = get(t132305, NM(171), SITE(90292)); Value mixc16_60678 = get(t132305, NM(234), SITE(90293)); Value world_60679 = get(t132305, NM(119), SITE(90294)); Value S37_60680 = get(world_60679, NM(1746), SITE(90295)); Value t_60681 = get(S37_60680, NM(291), SITE(90296)); bool salt_60682 = equal(get(S37_60680, NM(483), SITE(90297)), TX(2410)); Value c2_60683 = ({ const Value t132306[] = {({ const Value t132307 = L3_60677; ({ const Value t132308[] = {(salt_60682 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t132309 = t_60681; ({ const Value t132310[] = {Value(function(w9669, "", 2, {}, 2))}; invoke(t132309, NM(16), SITE(90298), t132310, uint32_t(1)); }); }))}; invoke(t132307, NM(267), SITE(90299), t132308, uint32_t(1)); }); }), get(L3_60677, NM(274), SITE(90300)), Value((salt_60682 ? 0.06 : 0.08))}; call(mixc16_60678, undefined, t132306, uint32_t(3)); });
return ({ const Value t132311[] = {c2_60683, ({ const Value t132312 = t_60681; ({ const Value t132313[] = {Value(function(w9670, "", 1, {}, 2))}; invoke(t132312, NM(16), SITE(90301), t132313, uint32_t(1)); }); }), Value((0.8 * num(get(L3_60677, NM(203), SITE(90302)))))}; call(mixc16_60678, undefined, t132311, uint32_t(3)); });
}
// speck 54035
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60929 = c[0]; 
Value p_60930 = ({ const Value t132673 = G.specks_1674; ({ const Value t132674[] = {c2_60929}; invoke(t132673, NM(176), SITE(90490), t132674, uint32_t(1)); }); });
if (({ Value t132675 = p_60930; equal(t132675, ({ 0.0; undefined; })); })) {
{
const Value t132676 = f1715(Value(128.0), Value(128.0), undefined, undefined); needObject(t132676); Value can5_60931 = get(t132676, NM(675), SITE(90491)); Value g_60932 = get(t132676, NM(236), SITE(90492)); Value d_60933 = ({ Value t132678; t132678 = ({ const Value t132679 = g_60932; const Value t132680 = get(t132679, NM(628), SITE(90493)); if (t132680.none()) goto L132677; ({ const Value t132681[] = {Value(128.0), Value(128.0)}; call(t132680, t132679, t132681, uint32_t(2)); }); }); L132677: t132678; });
if (truthy(d_60933)) {
{
{ double i_60934 = 0.0;
for (; (i_60934 < 16384.0); (i_60934 = (i_60934 + 1.0))) {
{
double v_60935 = ({ double t132686 = (num(({ Value t132683 = G.GRAIN_228; element(t132683, double(i32((i_60934 * 5.0)) & i32(8191.0))); })) * 128.0); (t132686 + (num(({ Value t132685 = G.GRAIN_228; element(t132685, double(i32(({ double t132684 = (i_60934 * 3.0); (t132684 + (double(i32(i_60934) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_60936 = (i_60934 * 4.0);
(void)({ const double t132687 = v_60935; put(get(d_60933, NM(629), SITE(90494)), Value(o_60936), Value(t132687)); t132687; });
(void)({ const double t132688 = v_60935; put(get(d_60933, NM(629), SITE(90495)), Value((o_60936 + 1.0)), Value(t132688)); t132688; });
(void)({ const double t132689 = v_60935; put(get(d_60933, NM(629), SITE(90496)), Value((o_60936 + 2.0)), Value(t132689)); t132689; });
(void)({ const double t132690 = 255.0; put(get(d_60933, NM(629), SITE(90497)), Value((o_60936 + 3.0)), Value(t132690)); t132690; });
}
} }
(void)({ const Value t132691 = g_60932; ({ const Value t132692[] = {d_60933, Value(0.0), Value(0.0)}; invoke(t132691, NM(630), SITE(90498), t132692, uint32_t(3)); }); });
}
}
(void)(p_60930 = ({ const Value t132699 = ({ const Value t132698 = d_60933; !truthy(t132698) ? t132698 : ({ Value t132694; t132694 = ({ const Value t132695 = c2_60929; const Value t132696 = get(t132695, NM(2954), SITE(90499)); if (t132696.none()) goto L132693; ({ const Value t132697[] = {can5_60931, TX(7231)}; call(t132696, t132695, t132697, uint32_t(2)); }); }); L132693: t132694; }); }); truthy(t132699) ? t132699 : null; }));
(void)({ const Value t132700 = G.specks_1674; ({ const Value t132701[] = {c2_60929, p_60930}; invoke(t132700, NM(179), SITE(90500), t132701, uint32_t(2)); }); });
}
}
return p_60930;
}
// rock 61662
Value w10066(const Call& c) { (void)c;     Value r_62794 = c[0]; 
return (less(r_62794, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_62794, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// function 61811
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value e_62800 = c[0]; 
return ({ const Value t136997 = ({ const Value t136996[] = {e_62800}; call(G.open4_1870, undefined, t136996, uint32_t(1)); }); !truthy(t136997) ? t136997 : Value(less(get(get(e_62800, NM(120), SITE(93216)), NM(40), SITE(93217)), Value(1450.0), 1)); });
}
// trailers 62990
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K_63268 = c[0]; Value i_63269 = c[1]; Value T4_63270 = c[2]; 
const Value t138229 = T4_63270; needObject(t138229); Value r_63271 = get(t138229, NM(126), SITE(93911)); Value P14_63272 = ({ const Value t138230[] = {K_63268, get(T4_63270, NM(83), SITE(93912)), add(get(T4_63270, NM(8), SITE(93913)), Value(1.0)), get(T4_63270, NM(235), SITE(93914)), get(T4_63270, NM(48), SITE(93915))}; call(G.pen4_1892, undefined, t138230, uint32_t(5)); }); Value mat5_63273 = ({ const Value t138231[] = {K_63268}; call(G.near5_1890, undefined, t138231, uint32_t(1)); }); const Value t138232 = K_63268; needObject(t138232); Value c2_63274 = get(t138232, NM(128), SITE(93916)); Value L3_63275 = get(t138232, NM(171), SITE(93917)); Value silver_63276 = listed({({ const Value t138233[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_63273, undefined, t138233, uint32_t(1)); }), ({ const Value t138234[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_63273, undefined, t138234, uint32_t(1)); }), ({ const Value t138235[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_63273, undefined, t138235, uint32_t(1)); })});
(void)({ const double t138236 = 1.0; set(c2_63274, NM(162), Value(t138236), SITE(93918)); t138236; });
{ double j_63281 = 0.0;
for (; (j_63281 < 3.0); (j_63281 = (j_63281 + 1.0))) {
{
double a2_63282 = ((-17.0) + (j_63281 * 13.0)); double w_63283 = (6.6 + (1.4 * num(({ const Value t138238[] = {Value(j_63281)}; call(r_63271, undefined, t138238, uint32_t(1)); }))));
(void)({ const Value t138239 = P14_63272; ({ const Value t138240[] = {Value((a2_63282 + (w_63283 * 0.5))), Value(0.36), Value(0.36), ({ const Value t138241[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_63273, undefined, t138241, uint32_t(1)); }), Value(true)}; invoke(t138239, NM(231), SITE(93919), t138240, uint32_t(5)); }); });
(void)({ const Value t138242 = c2_63274; invoke(t138242, NM(159), SITE(93920), nullptr, uint32_t(0)); });
Value X_63284 = get(P14_63272, NM(83), SITE(93921)); Value Y_63285 = get(P14_63272, NM(241), SITE(93922));
(void)({ const Value t138243 = c2_63274; ({ const Value t138244[] = {({ const Value t138245[] = {Value(a2_63282)}; call(X_63284, undefined, t138245, uint32_t(1)); }), ({ const Value t138246[] = {Value(0.6)}; call(Y_63285, undefined, t138246, uint32_t(1)); })}; invoke(t138243, NM(166), SITE(93923), t138244, uint32_t(2)); }); });
(void)({ const Value t138247 = c2_63274; ({ const Value t138248[] = {({ const Value t138249[] = {Value((a2_63282 - 0.5))}; call(X_63284, undefined, t138249, uint32_t(1)); }), ({ const Value t138250[] = {Value(2.7)}; call(Y_63285, undefined, t138250, uint32_t(1)); }), ({ const Value t138251[] = {Value((a2_63282 + 1.5))}; call(X_63284, undefined, t138251, uint32_t(1)); }), ({ const Value t138252[] = {Value(2.85)}; call(Y_63285, undefined, t138252, uint32_t(1)); })}; invoke(t138247, NM(212), SITE(93924), t138248, uint32_t(4)); }); });
(void)({ const Value t138253 = c2_63274; ({ const Value t138254[] = {({ const Value t138255[] = {Value(((a2_63282 + w_63283) - 1.5))}; call(X_63284, undefined, t138255, uint32_t(1)); }), ({ const Value t138256[] = {Value(2.85)}; call(Y_63285, undefined, t138256, uint32_t(1)); })}; invoke(t138253, NM(165), SITE(93925), t138254, uint32_t(2)); }); });
(void)({ const Value t138257 = c2_63274; ({ const Value t138258[] = {({ const Value t138259[] = {Value(((a2_63282 + w_63283) + 0.5))}; call(X_63284, undefined, t138259, uint32_t(1)); }), ({ const Value t138260[] = {Value(2.7)}; call(Y_63285, undefined, t138260, uint32_t(1)); }), ({ const Value t138261[] = {Value((a2_63282 + w_63283))}; call(X_63284, undefined, t138261, uint32_t(1)); }), ({ const Value t138262[] = {Value(0.6)}; call(Y_63285, undefined, t138262, uint32_t(1)); })}; invoke(t138257, NM(212), SITE(93926), t138258, uint32_t(4)); }); });
(void)({ const Value t138263 = c2_63274; invoke(t138263, NM(164), SITE(93927), nullptr, uint32_t(0)); });
(void)({ const Value t138264 = element(silver_63276, j_63281); set(c2_63274, NM(25), t138264, SITE(93928)); t138264; });
(void)({ const Value t138265 = c2_63274; invoke(t138265, NM(161), SITE(93929), nullptr, uint32_t(0)); });
(void)({ const Value t138266 = get(T4_63270, NM(48), SITE(93930)); set(c2_63274, NM(158), t138266, SITE(93931)); t138266; });
(void)({ const Value t138267 = c2_63274; invoke(t138267, NM(163), SITE(93932), nullptr, uint32_t(0)); });
(void)({ const Value t138268 = P14_63272; ({ const Value t138269[] = {listed({listed({listed({Value((a2_63282 - 0.1)), Value(1.1)}), listed({Value(((a2_63282 + w_63283) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_63282 + (w_63283 * 0.3))), Value(0.6)}), listed({Value((a2_63282 + (w_63283 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_63282 + (w_63283 * 0.72))), Value(0.6)}), listed({Value((a2_63282 + (w_63283 * 0.72))), Value(2.8)})})}), ({ const Value t138270 = K_63268; ({ const Value t138271[] = {G.BLACK8_1887, Value(0.2)}; invoke(t138270, NM(233), SITE(93933), t138271, uint32_t(2)); }); }), Value(0.7)}; invoke(t138268, NM(246), SITE(93934), t138269, uint32_t(3)); }); });
(void)({ const Value t138272 = P14_63272; ({ const Value t138273[] = {Value((a2_63282 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t138274[] = {K_63268, ({ const Value t138275[] = {Value((10.0 + j_63281))}; call(r_63271, undefined, t138275, uint32_t(1)); })}; call(G.pane2_1891, undefined, t138274, uint32_t(2)); })}; invoke(t138272, NM(82), SITE(93935), t138273, uint32_t(5)); }); });
(void)({ const Value t138276 = P14_63272; ({ const Value t138277[] = {Value((a2_63282 + (w_63283 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t138278[] = {({ Value t138279 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t138279, j_63281); })}; call(mat5_63273, undefined, t138278, uint32_t(1)); })}; invoke(t138276, NM(82), SITE(93936), t138277, uint32_t(5)); }); });
(void)({ const Value t138280 = P14_63272; ({ const Value t138281[] = {Value((a2_63282 + (w_63283 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t138282[] = {K_63268, ({ const Value t138283[] = {Value((14.0 + j_63281))}; call(r_63271, undefined, t138283, uint32_t(1)); })}; call(G.pane2_1891, undefined, t138282, uint32_t(2)); })}; invoke(t138280, NM(82), SITE(93937), t138281, uint32_t(5)); }); });
(void)({ const Value t138284 = P14_63272; ({ const Value t138285[] = {Value(((a2_63282 + w_63283) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t138286[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_63273, undefined, t138286, uint32_t(1)); }), Value(false)}; invoke(t138284, NM(82), SITE(93938), t138285, uint32_t(6)); }); });
if ((j_63281 < 2.0)) {
{
(void)({ const Value t138287 = P14_63272; ({ const Value t138288[] = {listed({listed({Value((a2_63282 + (w_63283 * 0.36))), Value(2.55)}), listed({Value(((a2_63282 + (w_63283 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_63282 + w_63283) + 0.6)), Value(2.5)}), listed({Value(((a2_63282 + w_63283) + 1.0)), Value(2.15)})}), ({ const Value t138289[] = {({ Value t138290 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t138290, j_63281); })}; call(mat5_63273, undefined, t138289, uint32_t(1)); })}; invoke(t138287, NM(245), SITE(93939), t138288, uint32_t(2)); }); });
(void)({ const Value t138291 = P14_63272; ({ const Value t138292[] = {listed({listed({listed({Value(((a2_63282 + w_63283) + 0.9)), Value(2.2)}), listed({Value(((a2_63282 + w_63283) + 0.9)), Value(0.0)})})})}; invoke(t138291, NM(246), SITE(93940), t138292, uint32_t(1)); }); });
}
}
}
} }
Value l_63277 = Value(array()); Value bulbs2_63278 = Value(array());
{ double j_63286 = 0.0;
for (; (j_63286 < 3.0); (j_63286 = (j_63286 + 1.0))) {
{
double a2_63287 = ((-17.0) + (j_63286 * 13.0)); double b_63288 = (a2_63287 + 13.0);
{ double e_63289 = 0.0;
for (; (e_63289 <= 8.0); (e_63289 = (e_63289 + 1.0))) {
{
double u_63290 = (e_63289 / 8.0); double y_63291 = (4.3 - (1.1 * std::sin((u_63290 * M_PI))));
(void)({ const Value t138295 = l_63277; ({ const Value t138296[] = {listed({({ const Value t138297[] = {Value(a2_63287), Value(b_63288), Value(u_63290)}; call(G.mix3_223, undefined, t138297, uint32_t(3)); }), Value(y_63291)})}; invoke(t138295, NM(2), SITE(93941), t138296, uint32_t(1)); }); });
(void)({ const Value t138298 = bulbs2_63278; ({ const Value t138299[] = {listed({({ const Value t138300[] = {Value(a2_63287), Value(b_63288), Value(u_63290)}; call(G.mix3_223, undefined, t138300, uint32_t(3)); }), Value((y_63291 - 0.14)), Value(({ double t138301 = e_63289; (t138301 + (j_63286 * 9.0)); }))})}; invoke(t138298, NM(2), SITE(93942), t138299, uint32_t(1)); }); });
}
} }
(void)({ const Value t138302 = P14_63272; ({ const Value t138303[] = {listed({listed({listed({Value(a2_63287), Value(0.0)}), listed({Value(a2_63287), Value(4.3)})})})}; invoke(t138302, NM(246), SITE(93943), t138303, uint32_t(1)); }); });
}
} }
(void)({ const Value t138304 = P14_63272; ({ const Value t138305[] = {listed({l_63277}), ({ const Value t138306 = K_63268; ({ const Value t138307[] = {G.BLACK8_1887, Value(0.4)}; invoke(t138306, NM(233), SITE(93944), t138307, uint32_t(2)); }); }), Value(0.7)}; invoke(t138304, NM(246), SITE(93945), t138305, uint32_t(3)); }); });
if (less(get(L3_63275, NM(203), SITE(93946)), Value(0.01), 1)) {
for (Walk t138308(bulbs2_63278); t138308.next();) { const Value t138309 = listOf(t138308.now()); Value a2_63292 = element(t138309, 0.0); Value b_63293 = element(t138309, 1.0); Value e_63294 = element(t138309, 2.0);
{
(void)({ const Value t138313 = ({ const Value t138310 = K_63268; ({ const Value t138311[] = {({ Value t138312 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t138312, Jmod(num(e_63294), 3.0)); }), get(L3_63275, NM(203), SITE(93947))}; invoke(t138310, NM(233), SITE(93948), t138311, uint32_t(2)); }); }); set(c2_63274, NM(25), t138313, SITE(93949)); t138313; });
(void)({ const Value t138314 = c2_63274; ({ const Value t138315[] = {Value((num(({ const Value t138316 = P14_63272; ({ const Value t138317[] = {a2_63292}; invoke(t138316, NM(83), SITE(93950), t138317, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t138318 = P14_63272; ({ const Value t138319[] = {b_63293}; invoke(t138318, NM(241), SITE(93951), t138319, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t138314, NM(44), SITE(93952), t138315, uint32_t(4)); }); });
}
}
}
Value pink_63279 = ({ const Value t138320[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_63273, undefined, t138320, uint32_t(1)); });
for (Walk t138321(listed({Value(21.6), Value(23.0)})); t138321.next();) { Value a2_63295 = t138321.now();
{
(void)({ const Value t138322 = P14_63272; ({ const Value t138323[] = {listed({listed({listed({a2_63295, Value(0.0)}), listed({a2_63295, Value(0.6)})})})}; invoke(t138322, NM(246), SITE(93953), t138323, uint32_t(1)); }); });
(void)({ const Value t138324 = P14_63272; ({ const Value t138325[] = {listed({listed({Value((num(a2_63295) - 0.32)), Value(0.62)}), listed({add(a2_63295, Value(0.1)), Value(0.9)}), listed({add(a2_63295, Value(0.26)), Value(0.74)}), listed({add(a2_63295, Value(0.06)), Value(0.56)})}), pink_63279, Value(false)}; invoke(t138324, NM(245), SITE(93954), t138325, uint32_t(3)); }); });
(void)({ const Value t138326 = P14_63272; ({ const Value t138327[] = {listed({listed({listed({add(a2_63295, Value(0.2)), Value(0.74)}), listed({add(a2_63295, Value(0.34)), Value(1.02)}), listed({add(a2_63295, Value(0.22)), Value(1.18)}), listed({add(a2_63295, Value(0.4)), Value(1.12)})})}), pink_63279, Value(1.3)}; invoke(t138326, NM(246), SITE(93955), t138327, uint32_t(3)); }); });
}
}
double camp2_63280 = ({ Value t138331 = ({ const Value t138328[] = {K_63268, ({ const Value t138329[] = {Value(66.0)}; call(r_63271, undefined, t138329, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1924, undefined, t138328, uint32_t(4)); }); (num(t138331) * (1.0 - num(({ const Value t138330[] = {get(get(K_63268, NM(120), SITE(93956)), NM(103), SITE(93957)), Value(0.04), Value(0.16)}; call(G.ease_225, undefined, t138330, uint32_t(3)); })))); });
(void)({ const Value t138332[] = {K_63268, Value(camp2_63280), Value(function(w10163, "", 0, {i_63269, K_63268, P14_63272, T4_63270, L3_63275}, 2))}; call(G.shown_1925, undefined, t138332, uint32_t(3)); });
(void)({ const Value t138333[] = {K_63268, Value(((1.0 - num(({ const Value t138334[] = {K_63268, ({ const Value t138335[] = {Value(66.0)}; call(r_63271, undefined, t138335, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1924, undefined, t138334, uint32_t(4)); }))) * (1.0 - camp2_63280))), Value(function(w10164, "", 0, {K_63268, i_63269}, 2))}; call(G.shown_1925, undefined, t138333, uint32_t(3)); });
return undefined;
}
// skull 63310
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value K_63477 = c[0]; Value q2_63478 = c[1]; Value T4_63479 = c[2]; 
Value P14_63480 = ({ const Value t139001[] = {K_63477, q2_63478, T4_63479}; call(G.at4_1928, undefined, t139001, uint32_t(3)); }); Value bone2_63481 = ({ const Value t139002 = K_63477; ({ const Value t139003[] = {({ const Value t139004 = K_63477; ({ const Value t139005[] = {({ const Value t139006 = get(K_63477, NM(171), SITE(94445)); ({ const Value t139007[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t139006, NM(267), SITE(94446), t139007, uint32_t(1)); }); }), get(get(K_63477, NM(171), SITE(94447)), NM(78), SITE(94448)), Value(0.08)}; invoke(t139004, NM(234), SITE(94449), t139005, uint32_t(3)); }); })}; invoke(t139002, NM(233), SITE(94450), t139003, uint32_t(1)); }); });
(void)({ const Value t139008 = T4_63479; ({ const Value t139009[] = {get(T4_63479, NM(7), SITE(94451)), get(T4_63479, NM(8), SITE(94452)), Value(0.8)}; invoke(t139008, NM(315), SITE(94453), t139009, uint32_t(3)); }); });
(void)({ const Value t139010 = P14_63480; ({ const Value t139011[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t139012 = T4_63479; ({ const Value t139013[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t139012, NM(161), SITE(94454), t139013, uint32_t(1)); }); })}; invoke(t139010, NM(245), SITE(94455), t139011, uint32_t(2)); }); });
(void)({ const Value t139014 = P14_63480; ({ const Value t139015[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_63479, NM(239), SITE(94456)), Value(Jmax(2.6, (0.11 * num(get(T4_63479, NM(235), SITE(94457))))))}; invoke(t139014, NM(246), SITE(94458), t139015, uint32_t(3)); }); });
(void)({ const Value t139016 = P14_63480; ({ const Value t139017[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_63481, Value(Jmax(1.5, (0.075 * num(get(T4_63479, NM(235), SITE(94459))))))}; invoke(t139016, NM(246), SITE(94460), t139017, uint32_t(3)); }); });
(void)({ const Value t139018 = P14_63480; ({ const Value t139019[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_63481}; invoke(t139018, NM(245), SITE(94461), t139019, uint32_t(2)); }); });
(void)({ const Value t139020 = P14_63480; ({ const Value t139021[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t139022 = K_63477; ({ const Value t139023[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139022, NM(233), SITE(94462), t139023, uint32_t(2)); }); })}; invoke(t139020, NM(231), SITE(94463), t139021, uint32_t(4)); }); });
(void)({ const Value t139024 = P14_63480; ({ const Value t139025[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t139026 = K_63477; ({ const Value t139027[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139026, NM(233), SITE(94464), t139027, uint32_t(2)); }); })}; invoke(t139024, NM(231), SITE(94465), t139025, uint32_t(4)); }); });
if (less(({ const Value t139028 = T4_63479; ({ const Value t139029[] = {Value(3.0)}; invoke(t139028, NM(126), SITE(94466), t139029, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t139030(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t139030.next();) { const Value t139031 = listOf(t139030.now()); Value a2_63482 = element(t139031, 0.0); Value b_63483 = element(t139031, 1.0);
{
(void)({ const Value t139032 = P14_63480; ({ const Value t139033[] = {a2_63482, b_63483, Value(0.1), ({ const Value t139034 = T4_63479; ({ const Value t139035[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t139034, NM(161), SITE(94467), t139035, uint32_t(1)); }); }), Value(true)}; invoke(t139032, NM(231), SITE(94468), t139033, uint32_t(5)); }); });
(void)({ const Value t139036 = P14_63480; ({ const Value t139037[] = {a2_63482, add(b_63483, Value(0.1)), Value(0.05), ({ const Value t139038 = T4_63479; ({ const Value t139039[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t139038, NM(161), SITE(94469), t139039, uint32_t(1)); }); })}; invoke(t139036, NM(231), SITE(94470), t139037, uint32_t(4)); }); });
}
}
}
return undefined;
}
// rooms 64319
Value w10298(const Call& c) { Globals& G = *now_; (void)c;     Value K_63980 = c[0]; Value P14_63981 = c[1]; Value a2_63982 = c[2]; Value b_63983 = c[3]; Value w_63984 = c[4]; Value h4_63985 = c[5]; Value s2_63986 = c[6]; 
if (less(get(get(K_63980, NM(171), SITE(95074)), NM(203), SITE(95075)), Value(0.02), 0)) {
return undefined;
}
Value nx_63987 = ({ const Value t140091[] = {Value(Jround((num(w_63984) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_222, undefined, t140091, uint32_t(3)); }); Value ny_63988 = ({ const Value t140092[] = {Value(Jround((num(h4_63985) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_222, undefined, t140092, uint32_t(3)); });
(void)({ const Value t140093 = P14_63981; ({ const Value t140094[] = {add(a2_63982, Value(1.4)), add(b_63983, Value(2.0)), nx_63987, ny_63988, Value(((num(w_63984) - 2.0) / num(nx_63987))), Value(((num(h4_63985) - 2.0) / num(ny_63988))), Value(Jmax(1.4, ((num(w_63984) / num(nx_63987)) * 0.5))), Value(Jmax(1.4, ((num(h4_63985) / num(ny_63988)) * 0.4))), s2_63986, made(SHAPE(1237), {Value(0.6)})}; invoke(t140093, NM(254), SITE(95076), t140094, uint32_t(10)); }); });
return undefined;
}
// species 64909
Value w10340(const Call& c) { (void)c;     Value r_64095 = c[0]; 
return (less(r_64095, Value(0.4), 0) ? listed({TX(7722), Value(7.0), Value(13.0)}) : (less(r_64095, Value(0.7), 0) ? listed({TX(7723), Value(4.0), Value(7.0)}) : (less(r_64095, Value(0.9), 0) ? listed({TX(7721), Value(5.0), Value(9.0)}) : listed({TX(7543), Value(0.8), Value(1.5)}))));
}
// function 67019
Value w10507(const Call& c) { Globals& G = *now_; (void)c;   const double a2_65054 = num(c.fn->held_()[0]); const double W8_65044 = num(c.fn->held_()[1]);  Value q2_65057 = c[0]; 
return listed({listed({Value((a2_65054 + ((num(q2_65057) * W8_65044) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_65057)) / 6.0)))))}), listed({Value((a2_65054 + (W8_65044 * num(({ const Value t142783[] = {Value((num(q2_65057) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_222, undefined, t142783, uint32_t(3)); }))))), Value(3.0)})});
}
// guitar 67439
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_65354 = c[0]; Value q2_65355 = c[1]; Value T4_65356 = c[2]; 
Value P14_65357 = f126(K_65354, T4_65356, undefined);
(void)({ const Value t143493[] = {P14_65357, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_65355, NM(110), SITE(97201))}; call(G.rockOf_2079, undefined, t143493, uint32_t(6)); });
(void)({ const Value t143494[] = {K_65354, q2_65355, Value(0.0), made(SHAPE(1660), {Value(1.0), TX(754), TX(753), Value(1.0), Value(2.0), TX(7801)})}; call(G.doer_2070, undefined, t143494, uint32_t(4)); });
(void)({ const Value t143495[] = {K_65354, q2_65355, Value(2.6), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143495, uint32_t(5)); });
if (less(get(get(K_65354, NM(171), SITE(97202)), NM(203), SITE(97203)), Value(0.5), 1)) {
(void)({ const Value t143496[] = {K_65354, P14_65357, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2080, undefined, t143496, uint32_t(5)); });
}
return undefined;
}
// sleddogs 67897
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value K_65620 = c[0]; Value q2_65621 = c[1]; Value T4_65622 = c[2]; 
Value g_65623 = ({ const Value t144154[] = {K_65620, Value(160.0), Value(4.6), Value((num(({ const Value t144155 = T4_65622; ({ const Value t144156[] = {Value(1.0)}; invoke(t144155, NM(126), SITE(97611), t144156, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144154, uint32_t(4)); }); Value d_65624 = ({ const Value t144157 = get(g_65623, NM(114), SITE(97612)); truthy(t144157) ? t144157 : Value(1.0); }); Value X_65625 = ({ Value t144158 = get(q2_65621, NM(77), SITE(97613)); add(t144158, get(g_65623, NM(7), SITE(97614))); }); const Value t144161 = listOf(({ const Value t144159 = T4_65622; ({ const Value t144160[] = {X_65625}; invoke(t144159, NM(53), SITE(97615), t144160, uint32_t(1)); }); })); Value x_65626 = element(t144161, 0.0); Value y_65627 = element(t144161, 1.0); Value P14_65628 = ({ Value t144163 = ({ Obj* t144162 = object(3); copyInto(t144162, T4_65622); t144162->put(NM(7), x_65626); t144162->put(NM(8), y_65627); Value{t144162}; }); f126(K_65620, t144163, made(SHAPE(183), {d_65624})); });
{ double e_65629 = 0.0;
for (; (e_65629 < 8.0); (e_65629 = (e_65629 + 1.0))) {
(void)({ const Value t144165 = K_65620; ({ const Value t144166[] = {TX(513), add(X_65625, Value((num(d_65624) * ({ double t144167 = (3.4 + (double(i32(e_65629) >> (u32(1.0) & 31)) * 1.6)); (t144167 + (double(i32(e_65629) & i32(1.0)) * 0.3)); })))), ({ Value t144168 = get(q2_65621, NM(108), SITE(97616)); add(t144168, Value((double(i32(e_65629) & i32(1.0)) * 0.5))); }), made(SHAPE(428), {d_65624, Value(({ double t144169 = (num(get(K_65620, NM(123), SITE(97617))) * 9.0); (t144169 + e_65629); })), ({ Value t144170 = listed({TX(7832), TX(7833), TX(7834), TX(773)}); element(t144170, Jmod(e_65629, 4.0)); }), TX(7835)})}; invoke(t144165, NM(946), SITE(97618), t144166, uint32_t(4)); }); });
} }
(void)({ const Value t144171 = P14_65628; ({ const Value t144172[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_65628, NM(239), SITE(97619)), Value(0.8)}; invoke(t144171, NM(246), SITE(97620), t144172, uint32_t(3)); }); });
(void)({ const Value t144173 = P14_65628; ({ const Value t144174[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t144173, NM(246), SITE(97621), t144174, uint32_t(3)); }); });
(void)({ const Value t144175 = P14_65628; ({ const Value t144176[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t144175, NM(82), SITE(97622), t144176, uint32_t(5)); }); });
(void)({ const Value t144177 = K_65620; ({ const Value t144178[] = {Value((num(X_65625) - (1.5 * num(d_65624)))), get(q2_65621, NM(108), SITE(97623)), ({ Obj* t144179 = object(4); copyInto(t144179, ({ const Value t144180 = K_65620; ({ const Value t144181[] = {get(q2_65621, NM(110), SITE(97624))}; invoke(t144180, NM(353), SITE(97625), t144181, uint32_t(1)); }); })); t144179->put(NM(114), d_65624); t144179->put(NM(143), Value(3.0)); t144179->put(NM(130), TX(7836)); Value{t144179}; })}; invoke(t144177, NM(125), SITE(97626), t144178, uint32_t(3)); }); });
return undefined;
}
// haultruck 68073
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value K_65735 = c[0]; Value q2_65736 = c[1]; Value T4_65737 = c[2]; 
Value P14_65738 = f126(K_65735, T4_65737, made(SHAPE(183), {Value((less(({ const Value t144415 = T4_65737; ({ const Value t144416[] = {Value(1.0)}; invoke(t144415, NM(126), SITE(97753), t144416, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144417 = T4_65737; ({ const Value t144418[] = {get(T4_65737, NM(7), SITE(97754)), get(T4_65737, NM(8), SITE(97755)), Value(7.0)}; invoke(t144417, NM(315), SITE(97756), t144418, uint32_t(3)); }); });
(void)f2554(P14_65738, Value(0.0), 0.0, 1.0, less(({ const Value t144419 = T4_65737; ({ const Value t144420[] = {Value(2.0)}; invoke(t144419, NM(126), SITE(97757), t144420, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t144421[] = {K_65735}; call(G.out5_2065, undefined, t144421, uint32_t(1)); }))) {
{
(void)({ const Value t144422[] = {K_65735, q2_65736, Value((8.4 * num(get(P14_65738, NM(114), SITE(97758))))), made(SHAPE(1692), {Value((-num(get(P14_65738, NM(114), SITE(97759))))), Value(4.0), TX(7861), TX(7862)})}; call(G.one4_2068, undefined, t144422, uint32_t(4)); });
if (less(({ const Value t144423 = T4_65737; ({ const Value t144424[] = {Value(3.0)}; invoke(t144423, NM(126), SITE(97760), t144424, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t144425[] = {K_65735, q2_65736, Value((9.4 * num(get(P14_65738, NM(114), SITE(97761))))), made(SHAPE(1694), {Value((-num(get(P14_65738, NM(114), SITE(97762))))), Value(4.0), TX(7773), TX(7863), TX(59)}), Value(1.0)}; call(G.one4_2068, undefined, t144425, uint32_t(5)); });
}
}
}
return undefined;
}
// petrilogs 68161
Value w10645(const Call& c) { (void)c;     Value K_65786 = c[0]; Value q2_65787 = c[1]; Value T4_65788 = c[2]; 
Value P14_65789 = f126(K_65786, T4_65788, undefined); double n3_65790 = (3.0 + double(i32((num(({ const Value t144548 = T4_65788; ({ const Value t144549[] = {Value(1.0)}; invoke(t144548, NM(126), SITE(97840), t144549, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t144550 = T4_65788; ({ const Value t144551[] = {get(T4_65788, NM(7), SITE(97841)), get(T4_65788, NM(8), SITE(97842)), Value(3.4)}; invoke(t144550, NM(315), SITE(97843), t144551, uint32_t(3)); }); });
{ double e_65791 = 0.0;
for (; (e_65791 < n3_65790); (e_65791 = (e_65791 + 1.0))) {
{
Value a2_65792 = ({ double t144555 = ((-4.0) + (e_65791 * 2.2)); add(Value(t144555), ({ const Value t144553 = T4_65788; ({ const Value t144554[] = {Value((e_65791 + 4.0))}; invoke(t144553, NM(126), SITE(97844), t144554, uint32_t(1)); }); })); }); double t_65793 = (0.5 + (0.5 * num(({ const Value t144556 = T4_65788; ({ const Value t144557[] = {Value((e_65791 + 8.0))}; invoke(t144556, NM(126), SITE(97845), t144557, uint32_t(1)); }); })))); double w_65794 = (1.2 + (1.6 * num(({ const Value t144558 = T4_65788; ({ const Value t144559[] = {Value((e_65791 + 12.0))}; invoke(t144558, NM(126), SITE(97846), t144559, uint32_t(1)); }); }))));
(void)({ const Value t144560 = P14_65789; ({ const Value t144561[] = {a2_65792, Value(0.0), Value(w_65794), Value(t_65793), ({ Value t144562 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t144562, Jmod(e_65791, 3.0)); })}; invoke(t144560, NM(82), SITE(97847), t144561, uint32_t(5)); }); });
(void)({ const Value t144563 = P14_65789; ({ const Value t144564[] = {listed({listed({listed({add(a2_65792, Value((w_65794 * 0.5))), Value(0.02)}), listed({add(a2_65792, Value((w_65794 * 0.5))), Value(t_65793)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t144563, NM(246), SITE(97848), t144564, uint32_t(3)); }); });
(void)({ const Value t144565 = P14_65789; ({ const Value t144566[] = {a2_65792, Value((t_65793 / 2.0)), Value((t_65793 * 0.36)), Value((t_65793 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t144565, NM(248), SITE(97849), t144566, uint32_t(5)); }); });
(void)({ const Value t144567 = P14_65789; ({ const Value t144568[] = {a2_65792, Value((t_65793 / 2.0)), Value((t_65793 * 0.22)), Value((t_65793 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t144567, NM(248), SITE(97850), t144568, uint32_t(6)); }); });
(void)({ const Value t144569 = P14_65789; ({ const Value t144570[] = {a2_65792, Value((t_65793 / 2.0)), Value((t_65793 * 0.08)), Value((t_65793 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t144569, NM(248), SITE(97851), t144570, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 68695
Value w10697(const Call& c) { (void)c;     Value u_66134 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_66134)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_66134))))))});
}
// function 68724
Value w10705(const Call& c) { (void)c;     Value a2_66161 = c[0]; 
return listed({listed({a2_66161, Value(4.0)}), listed({a2_66161, Value(70.0)})});
}
// kudus 70378
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value K_66929 = c[0]; Value q2_66930 = c[1]; Value T4_66931 = c[2]; 
(void)({ Value t146913 = ({ const Value t146912[] = {T4_66931, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2162, undefined, t146912, uint32_t(4)); }); f2609(K_66929, q2_66930, T4_66931, TX(7951), t146913, 14.0, made(SHAPE(1728), {Value(function(w10874, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// maizewomen 70514
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_67056 = c[0]; Value q2_67057 = c[1]; Value T4_67058 = c[2]; 
{ double j_67059 = 0.0;
for (; (j_67059 < 3.0); (j_67059 = (j_67059 + 1.0))) {
{
double X_67060 = ({ double t147220 = (num(get(q2_67057, NM(77), SITE(99340))) - 3.0); (t147220 + (j_67059 * 3.0)); });
(void)({ Value t147222 = get(q2_67057, NM(108), SITE(99341)); Value t147223 = ({ Value t147221 = get(q2_67057, NM(110), SITE(99342)); add(t147221, Value(j_67059)); }); f2612(K_67056, Value(X_67060), t147222, t147223, made(SHAPE(4), {TX(625), Value((truthy(double(i32(j_67059) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_67061 = ({ const Value t147224[] = {K_67056, Value(X_67060), get(q2_67057, NM(108), SITE(99343)), get(T4_67058, NM(239), SITE(99344)), Value((truthy(double(i32(j_67059) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2155, undefined, t147224, uint32_t(5)); }); double a2_67062 = (std::sin(({ double t147225 = (num(get(K_67056, NM(123), SITE(99345))) * 2.2); (t147225 + (j_67059 * 2.0)); })) * 0.5);
(void)({ const Value t147226 = P14_67061; ({ const Value t147227[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_67062 * 0.6)))})})}), ({ const Value t147228 = T4_67058; ({ const Value t147229[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t147228, NM(161), SITE(99346), t147229, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_67061, NM(235), SITE(99347))))))}; invoke(t147226, NM(246), SITE(99348), t147227, uint32_t(3)); }); });
(void)({ const Value t147230 = P14_67061; ({ const Value t147231[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_67062 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_67062 * 0.6)))})})}), ({ const Value t147232 = T4_67058; ({ const Value t147233[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t147232, NM(161), SITE(99349), t147233, uint32_t(1)); }); }), Value(2.0)}; invoke(t147230, NM(246), SITE(99350), t147231, uint32_t(3)); }); });
}
} }
(void)({ Value t147234 = add(get(q2_67057, NM(77), SITE(99351)), Value(8.0)); Value t147235 = get(q2_67057, NM(108), SITE(99352)); f2608(K_67056, TX(7968), t147234, t147235, Value(2.0), Value(1.0), Value(function(w10901, "", 1, {T4_67058}, 2)), undefined, undefined); });
(void)({ double t147236 = (num(get(q2_67057, NM(77), SITE(99353))) - 8.0); Value t147237 = get(q2_67057, NM(108), SITE(99354)); f2608(K_67056, TX(7968), Value(t147236), t147237, Value(1.9), Value(2.0), Value(function(w10902, "", 1, {T4_67058}, 2)), undefined, undefined); });
return undefined;
}
// function 72146
Value w11062(const Call& c) { (void)c;   const Value K_67899 = c.fn->held_()[0];  Value key7_67917 = c[0]; Value x_67918 = c[1]; Value y_67919 = c[2]; Value m3_67920 = c[3]; Value box10_67921 = c[4]; Value paint4_67922 = c[5]; Value mk_67923 = c[6]; 
return ({ const Value t149921 = K_67899; ({ const Value t149922[] = {key7_67917, x_67918, y_67919, m3_67920, box10_67921, Value(function(w11063, "", 2, {paint4_67922}, 2)), mk_67923}; invoke(t149921, NM(638), SITE(101172), t149922, uint32_t(7)); }); });
}
// sunSide2 72904
Value w11155(const Call& c) { (void)c;     Value K_68240 = c[0]; 
return Value(((std::sin(({ Value t150873 = get(get(get(K_68240, NM(321), SITE(101737)), NM(262), SITE(101738)), NM(327), SITE(101739)); (num(t150873) - (num(({ const Value t150871 = get(K_68240, NM(119), SITE(101740)); ({ const Value t150872[] = {get(K_68240, NM(77), SITE(101741))}; invoke(t150871, NM(411), SITE(101742), t150872, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// function 74515
Value w11253(const Call& c) { (void)c;   const Value K_68994 = c.fn->held_()[0]; const Value z_68996 = c.fn->held_()[1];  Value x_68999 = c[0]; 
return ({ const Value t152949 = get(K_68994, NM(78), SITE(102997)); ({ const Value t152950[] = {x_68999, z_68996}; invoke(t152949, NM(53), SITE(102998), t152950, uint32_t(2)); }); });
}
// louvre 75755
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69564 = c[0]; Value P14_69565 = c[1]; Value a2_69566 = c[2]; Value b_69567 = c[3]; Value w_69568 = c[4]; Value h4_69569 = c[5]; Value col_69570 = c[6]; Value k_69571 = c[7]; Value big3_69572 = c[8]; 
(void)({ const Value t154432 = P14_69565; ({ const Value t154433[] = {a2_69566, b_69567, w_69568, h4_69569, (less(k_69571, Value(0.5), 0) ? ({ const Value t154434[] = {K_69564, Value((num(k_69571) * 2.0))}; call(G.pane3_2240, undefined, t154434, uint32_t(2)); }) : col_69570)}; invoke(t154432, NM(82), SITE(104041), t154433, uint32_t(5)); }); });
if (less(k_69571, Value(0.5), 0)) {
{
(void)({ const Value t154435 = P14_69565; ({ const Value t154436[] = {Value((num(a2_69566) - (num(w_69568) * 0.42))), b_69567, Value((num(w_69568) * 0.42)), h4_69569, col_69570}; invoke(t154435, NM(82), SITE(104042), t154436, uint32_t(5)); }); });
(void)({ const Value t154437 = P14_69565; ({ const Value t154438[] = {add(a2_69566, w_69568), b_69567, Value((num(w_69568) * 0.42)), h4_69569, col_69570}; invoke(t154437, NM(82), SITE(104043), t154438, uint32_t(5)); }); });
}
}
if (truthy(big3_69572)) {
{
Value l_69573 = Value(array());
{ double e_69574 = 1.0;
for (; (e_69574 < 6.0); (e_69574 = (e_69574 + 1.0))) {
(void)({ const Value t154440 = l_69573; ({ const Value t154441[] = {listed({listed({add(a2_69566, Value((less(k_69571, Value(0.5), 0) ? ((-num(w_69568)) * 0.42) : 0.0))), add(b_69567, Value(((num(h4_69569) * e_69574) / 6.0)))}), listed({add(a2_69566, (less(k_69571, Value(0.5), 0) ? Value(0.0) : w_69568)), add(b_69567, Value(((num(h4_69569) * e_69574) / 6.0)))})})}; invoke(t154440, NM(2), SITE(104044), t154441, uint32_t(1)); }); });
} }
if (less(k_69571, Value(0.5), 0)) {
{ double e_69575 = 1.0;
for (; (e_69575 < 6.0); (e_69575 = (e_69575 + 1.0))) {
(void)({ const Value t154443 = l_69573; ({ const Value t154444[] = {listed({listed({add(a2_69566, w_69568), add(b_69567, Value(((num(h4_69569) * e_69575) / 6.0)))}), listed({add(a2_69566, Value((num(w_69568) * 1.42))), add(b_69567, Value(((num(h4_69569) * e_69575) / 6.0)))})})}; invoke(t154443, NM(2), SITE(104045), t154444, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t154445 = l_69573; ({ const Value t154446[] = {listed({listed({add(a2_69566, Value((num(w_69568) / 2.0))), b_69567}), listed({add(a2_69566, Value((num(w_69568) / 2.0))), add(b_69567, h4_69569)})})}; invoke(t154445, NM(2), SITE(104046), t154446, uint32_t(1)); }); });
}
(void)({ const Value t154447 = P14_69565; ({ const Value t154448[] = {l_69573, ({ const Value t154449[] = {K_69564, Value(0.26)}; call(G.shade5_2313, undefined, t154449, uint32_t(2)); }), Value(0.6)}; invoke(t154447, NM(246), SITE(104047), t154448, uint32_t(3)); }); });
}
}
return undefined;
}
// function 76080
Value w11332(const Call& c) { (void)c;   const Value K_69576 = c.fn->held_()[0];  Value q2_69579 = c[0]; 
return Value(((equal(get(q2_69579, NM(56), SITE(104054)), TX(52)) && ({ double t154457 = (num(get(q2_69579, NM(77), SITE(104055))) - 700.0); less(Value(t154457), get(K_69576, NM(77), SITE(104056)), 0); })) && ({ Value t154458 = add(get(q2_69579, NM(75), SITE(104057)), Value(700.0)); less(t154458, get(K_69576, NM(77), SITE(104058)), 1); })));
}
// function 78023
Value w11481(const Call& c) { (void)c;   const Value K_70731 = c.fn->held_()[0]; const Value i_70732 = c.fn->held_()[1];   
{ double e_70742 = 0.0;
for (; (e_70742 < 10.0); (e_70742 = (e_70742 + 1.0))) {
(void)({ double t157862 = ({ double t157858 = ({ double t157856 = (num(get(i_70732, NM(77), SITE(106037))) - 28.0); (t157856 + (e_70742 * 6.0)); }); (t157858 + (1.6 * std::sin(({ double t157857 = (num(get(K_70731, NM(123), SITE(106038))) * 0.13); (t157857 + (e_70742 * 2.0)); })))); }); double t157863 = (num(get(i_70732, NM(108), SITE(106039))) - 1.6); Value t157864 = ({ Value t157859 = get(i_70732, NM(106), SITE(106040)); add(t157859, Value(e_70742)); }); double t157865 = ((std::cos(({ double t157860 = (num(get(K_70731, NM(123), SITE(106041))) * 0.13); (t157860 + (e_70742 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2883(K_70731, Value(t157862), Value(t157863), t157864, Value(t157865), (truthy(Jmod(e_70742, 3.0)) ? Value(({ double t157861 = (num(get(K_70731, NM(123), SITE(106042))) * 2.2); (t157861 + e_70742); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t157866 = K_70731; ({ const Value t157867[] = {TX(7969), add(get(i_70732, NM(77), SITE(106043)), Value(33.0)), Value((num(get(i_70732, NM(108), SITE(106044))) - 1.0)), made(SHAPE(1791), {Value((-1.0)), get(K_70731, NM(123), SITE(106045)), TX(8106)})}; invoke(t157866, NM(946), SITE(106046), t157867, uint32_t(4)); }); });
(void)({ const Value t157868 = K_70731; ({ const Value t157869[] = {TX(7969), add(get(i_70732, NM(77), SITE(106047)), Value(35.6)), Value((num(get(i_70732, NM(108), SITE(106048))) - 0.6)), made(SHAPE(1792), {Value(1.0), add(get(K_70731, NM(123), SITE(106049)), Value(2.0)), TX(8107), Value(0.8)})}; invoke(t157868, NM(946), SITE(106050), t157869, uint32_t(4)); }); });
return undefined;
}
// function 78260
Value w11503(const Call& c) { (void)c;   Box* f3_70916 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70917 = c[0]; Value e_70918 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70918) * 1.186))), Value((num(f3_70916->v) * 5.0))}), listed({Value(((-17.2) + (num(e_70918) * 1.186))), Value(((num(f3_70916->v) * 5.0) + 1.0))})});
}
// byCape 78708
Value w11569(const Call& c) { (void)c;     Value a2_71306 = c[0]; Value b_71307 = c[1]; Value t159372 = c[2]; if (t159372.undef()) t159372 = Value(1.0); Value most_71308 = t159372; 
return Value(function(w11570, "", 1, {a2_71306, b_71307, most_71308}, 2));
}
// dry 79149
Value w11588(const Call& c) { Globals& G = *now_; (void)c;     Value d_71330 = c[0]; 
return Value(((0.2 * num(({ const Value t159386[] = {d_71330}; call(G.rainNorth_2405, undefined, t159386, uint32_t(1)); }))) - 0.4));
}
// dry 79332
Value w11593(const Call& c) { Globals& G = *now_; (void)c;     Value d_71335 = c[0]; 
return Value(((0.22 * num(({ const Value t159387[] = {d_71335}; call(G.capeGreen_2404, undefined, t159387, uint32_t(1)); }))) - 0.06));
}
// function 81283
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K0_71729 = c[0]; 
Value K_71730 = ({ const Value t160285[] = {K0_71729}; call(G.onPavement_2207, undefined, t160285, uint32_t(1)); }); Value t_71731 = ({ const Value t160286 = get(K_71730, NM(197), SITE(107434)); ({ const Value t160287[] = {Value(function(w11729, "", 1, {K_71730}, 2))}; invoke(t160286, NM(355), SITE(107435), t160287, uint32_t(1)); }); }); Value look7_71732 = ({ const Value t160292 = t_71731; !truthy(t160292) ? t160292 : get(({ Value t160291 = get(K_71730, NM(372), SITE(107436)); element(t160291, get(({ const Value t160288 = get(K_71730, NM(119), SITE(107437)); ({ const Value t160289[] = {Value((num(({ Value t160290 = get(t_71731, NM(77), SITE(107438)); add(t160290, get(t_71731, NM(75), SITE(107439))); })) / 2.0))}; invoke(t160288, NM(87), SITE(107440), t160289, uint32_t(1)); }); }), NM(89), SITE(107441))); }), NM(91), SITE(107442)); });
if ((equal(look7_71732, TX(1981)) || equal(look7_71732, TX(8137)))) {
(void)({ const Value t160293[] = {K_71730, look7_71732}; call(G.fronts10_2434, undefined, t160293, uint32_t(2)); });
} else {
(void)({ const Value t160294 = G.more4_2340; ({ const Value t160295[] = {K_71730}; invoke(t160294, NM(1367), SITE(107443), t160295, uint32_t(1)); }); });
}
return undefined;
}
// caneman 83151
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_72850 = c[0]; Value q2_72851 = c[1]; Value T4_72852 = c[2]; 
(void)({ const Value t163581 = K_72850; ({ const Value t163582[] = {get(q2_72851, NM(77), SITE(109446)), get(q2_72851, NM(108), SITE(109447)), ({ Obj* t163583 = object(5); copyInto(t163583, ({ const Value t163584 = K_72850; ({ const Value t163585[] = {get(q2_72851, NM(110), SITE(109448))}; invoke(t163584, NM(353), SITE(109449), t163585, uint32_t(1)); }); })); t163583->put(NM(113), TX(866)); t163583->put(NM(538), TX(51)); t163583->put(NM(143), Value(2.0)); t163583->put(NM(144), TX(8010)); Value{t163583}; })}; invoke(t163581, NM(125), SITE(109450), t163582, uint32_t(3)); }); });
Value P14_72853 = ({ const Value t163586[] = {K_72850, T4_72852}; call(G.small6_2480, undefined, t163586, uint32_t(2)); });
(void)({ const Value t163587 = P14_72853; ({ const Value t163588[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_72852, NM(239), SITE(109451)), Value(0.9)}; invoke(t163587, NM(246), SITE(109452), t163588, uint32_t(3)); }); });
(void)({ const Value t163589 = P14_72853; ({ const Value t163590[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t163591 = T4_72852; ({ const Value t163592[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t163591, NM(161), SITE(109453), t163592, uint32_t(1)); }); })}; invoke(t163589, NM(82), SITE(109454), t163590, uint32_t(5)); }); });
return undefined;
}
// cranes 83247
Value w11904(const Call& c) { (void)c;     Value K_72934 = c[0]; Value q2_72935 = c[1]; Value T4_72936 = c[2]; 
double n3_72937 = (2.0 + double(i32((num(({ const Value t163824 = T4_72936; ({ const Value t163825[] = {Value(1.0)}; invoke(t163824, NM(126), SITE(109608), t163825, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_72938 = 0.0;
for (; (j_72938 < n3_72937); (j_72938 = (j_72938 + 1.0))) {
(void)({ const Value t163827 = K_72934; ({ const Value t163828[] = {TX(8330), ({ Value t163831 = ({ Value t163829 = get(q2_72935, NM(77), SITE(109609)); add(t163829, Value((j_72938 * 1.7))); }); add(t163831, Value((0.4 * std::sin(({ double t163830 = (num(get(K_72934, NM(123), SITE(109610))) * 0.25); (t163830 + j_72938); }))))); }), ({ Value t163832 = get(q2_72935, NM(108), SITE(109611)); add(t163832, Value((0.6 * j_72938))); }), made(SHAPE(1625), {Value((less(({ const Value t163833 = T4_72936; ({ const Value t163834[] = {Value(2.0)}; invoke(t163833, NM(126), SITE(109612), t163834, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8331)})}; invoke(t163827, NM(946), SITE(109613), t163828, uint32_t(4)); }); });
} }
if (less(({ const Value t163835 = T4_72936; ({ const Value t163836[] = {Value(5.0)}; invoke(t163835, NM(126), SITE(109614), t163836, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t163837 = K_72934; ({ const Value t163838[] = {TX(563), add(get(q2_72935, NM(77), SITE(109615)), Value(0.8)), Value((num(get(q2_72935, NM(108), SITE(109616))) - 0.3)), made(SHAPE(1818), {Value(1.0), TX(1167), Value(0.5)})}; invoke(t163837, NM(946), SITE(109617), t163838, uint32_t(4)); }); });
}
return undefined;
}
// function 83304
Value w11911(const Call& c) { (void)c;   const double k_72987 = num(c.fn->held_()[0]);  Value v_72992 = c[0]; 
return Value((num(v_72992) * k_72987));
}
// newstower 84467
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value K_73298 = c[0]; Value i_73299 = c[1]; Value T4_73300 = c[2]; 
Value P14_73301 = ({ const Value t164706[] = {K_73298, i_73299, T4_73300}; call(G.PT3_2544, undefined, t164706, uint32_t(3)); }); Value mat5_73302 = ({ const Value t164707[] = {K_73298}; call(G.near6_2238, undefined, t164707, uint32_t(1)); }); Value wall4_73303 = ({ const Value t164708[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_73302, undefined, t164708, uint32_t(1)); }); Value rim4_73304 = ({ const Value t164709[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_73302, undefined, t164709, uint32_t(1)); }); Value dk_73305 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t164710[] = {K_73298, P14_73301, i_73299, Value((-40.0)), Value(40.0), mat5_73302}; call(G.quay2_2549, undefined, t164710, uint32_t(6)); });
(void)({ const Value t164711 = P14_73301; ({ const Value t164712[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_73303}; invoke(t164711, NM(82), SITE(110135), t164712, uint32_t(5)); }); });
(void)({ const Value t164713 = P14_73301; ({ const Value t164714[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_73304}; invoke(t164713, NM(82), SITE(110136), t164714, uint32_t(5)); }); });
(void)({ const Value t164715[] = {K_73298, P14_73301, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_73305, Value(double(i32(num(get(i_73299, NM(106), SITE(110137)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2552, undefined, t164715, uint32_t(12)); });
{ double e_73306 = 0.0;
for (; (e_73306 < 7.0); (e_73306 = (e_73306 + 1.0))) {
{
double x_73307 = ((-21.0) + (e_73306 * 7.0));
(void)({ const Value t164717 = P14_73301; ({ const Value t164718[] = {listed({listed({Value((x_73307 - 1.5)), Value(0.1)}), listed({Value((x_73307 - 1.5)), Value(3.0)}), listed({Value((x_73307 - 1.4)), Value(4.4), Value(x_73307), Value(4.5)}), listed({Value((x_73307 + 1.4)), Value(4.4), Value((x_73307 + 1.5)), Value(3.0)}), listed({Value((x_73307 + 1.5)), Value(0.1)})}), ({ const Value t164719 = K_73298; ({ const Value t164720[] = {({ const Value t164721 = K_73298; ({ const Value t164722[] = {({ const Value t164723 = get(K_73298, NM(171), SITE(110138)); ({ const Value t164724[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t164723, NM(267), SITE(110139), t164724, uint32_t(1)); }); }), G.WARM16_2536, Value((0.7 * num(get(get(K_73298, NM(171), SITE(110140)), NM(203), SITE(110141)))))}; invoke(t164721, NM(234), SITE(110142), t164722, uint32_t(3)); }); })}; invoke(t164719, NM(233), SITE(110143), t164720, uint32_t(1)); }); })}; invoke(t164717, NM(481), SITE(110144), t164718, uint32_t(2)); }); });
}
} }
(void)({ const Value t164725 = P14_73301; ({ const Value t164726[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_73303}; invoke(t164725, NM(82), SITE(110145), t164726, uint32_t(5)); }); });
(void)({ const Value t164727[] = {K_73298, P14_73301, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_73305, Value(double(i32(num(add(get(i_73299, NM(106), SITE(110146)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2552, undefined, t164727, uint32_t(12)); });
(void)({ const Value t164728 = P14_73301; ({ const Value t164729[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_73304}; invoke(t164728, NM(82), SITE(110147), t164729, uint32_t(5)); }); });
(void)({ const Value t164730 = P14_73301; ({ const Value t164731[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_73303}; invoke(t164730, NM(82), SITE(110148), t164731, uint32_t(5)); }); });
for (Walk t164732(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t164732.next();) { Value x_73308 = t164732.now();
(void)({ const Value t164733 = P14_73301; ({ const Value t164734[] = {listed({listed({Value((num(x_73308) - 1.2)), Value(53.0)}), listed({Value((num(x_73308) - 1.2)), Value(57.6)}), listed({Value((num(x_73308) - 1.0)), Value(59.4), x_73308, Value(59.5)}), listed({add(x_73308, Value(1.0)), Value(59.4), add(x_73308, Value(1.2)), Value(57.6)}), listed({add(x_73308, Value(1.2)), Value(53.0)})}), ({ const Value t164735[] = {K_73298, Value((0.2 + (num(x_73308) * 0.05)))}; call(G.pane3_2240, undefined, t164735, uint32_t(2)); })}; invoke(t164733, NM(481), SITE(110149), t164734, uint32_t(2)); }); });
}
(void)({ const Value t164736 = P14_73301; ({ const Value t164737[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_73304}; invoke(t164736, NM(82), SITE(110150), t164737, uint32_t(5)); }); });
(void)({ const Value t164738 = P14_73301; ({ const Value t164739[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_73303}; invoke(t164738, NM(82), SITE(110151), t164739, uint32_t(5)); }); });
(void)({ const Value t164740 = P14_73301; ({ const Value t164741[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_73303}; invoke(t164740, NM(82), SITE(110152), t164741, uint32_t(5)); }); });
(void)({ const Value t164742 = P14_73301; ({ const Value t164743[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t164744[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_73302, undefined, t164744, uint32_t(1)); })}; invoke(t164742, NM(481), SITE(110153), t164743, uint32_t(2)); }); });
(void)({ const Value t164745 = P14_73301; ({ const Value t164746[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t164747[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_73302, undefined, t164747, uint32_t(1)); }), Value(1.2)}; invoke(t164745, NM(246), SITE(110154), t164746, uint32_t(3)); }); });
for (Walk t164748(listed({Value((-10.6)), Value(10.6)})); t164748.next();) { Value x_73309 = t164748.now();
(void)({ const Value t164749 = P14_73301; ({ const Value t164750[] = {listed({listed({Value((num(x_73309) - 0.8)), Value(51.8)}), listed({Value((num(x_73309) - 0.5)), Value(55.0)}), listed({x_73309, Value(56.6)}), listed({add(x_73309, Value(0.5)), Value(55.0)}), listed({add(x_73309, Value(0.8)), Value(51.8)})}), rim4_73304}; invoke(t164749, NM(245), SITE(110155), t164750, uint32_t(2)); }); });
}
(void)({ const Value t164751 = P14_73301; ({ const Value t164752[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t164753[] = {K_73298, Value(0.08)}; call(G.dark2_2545, undefined, t164753, uint32_t(2)); }), Value(false)}; invoke(t164751, NM(245), SITE(110156), t164752, uint32_t(3)); }); });
if (less(get(get(K_73298, NM(171), SITE(110157)), NM(203), SITE(110158)), Value(0.01), 1)) {
{
(void)({ const Value t164754[] = {K_73298, ({ const Value t164755 = P14_73301; ({ const Value t164756[] = {Value(0.0)}; invoke(t164755, NM(83), SITE(110159), t164756, uint32_t(1)); }); }), ({ const Value t164757 = P14_73301; ({ const Value t164758[] = {Value(56.0)}; invoke(t164757, NM(241), SITE(110160), t164758, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73301, NM(235), SITE(110161))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_73298, NM(171), SITE(110162)), NM(203), SITE(110163)))))}; call(G.glow2_2242, undefined, t164754, uint32_t(6)); });
(void)({ const Value t164759[] = {K_73298, ({ const Value t164760 = P14_73301; ({ const Value t164761[] = {Value(0.0)}; invoke(t164760, NM(83), SITE(110164), t164761, uint32_t(1)); }); }), ({ const Value t164762 = P14_73301; ({ const Value t164763[] = {Value(30.0)}; invoke(t164762, NM(241), SITE(110165), t164763, uint32_t(1)); }); }), Value((24.0 * num(get(P14_73301, NM(235), SITE(110166))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_73298, NM(171), SITE(110167)), NM(203), SITE(110168)))))}; call(G.glow2_2242, undefined, t164759, uint32_t(6)); });
}
}
for (Walk t164764(listed({Value((-34.0)), Value(34.0)})); t164764.next();) { Value x_73310 = t164764.now();
(void)({ double t164766 = double(i32(num(add(get(i_73299, NM(106), SITE(110169)), x_73310))) & i32(1023.0)); f2912(K_73298, P14_73301, x_73310, Value(15.0), Value(t164766), ({ const Value t164765[] = {G.LEAF2_2539}; call(mat5_73302, undefined, t164765, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// dunewalk 84776
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_73493 = c[0]; Value i_73494 = c[1]; Value T4_73495 = c[2]; 
Value P14_73496 = ({ const Value t165402[] = {K_73493, T4_73495}; call(G.P04_2543, undefined, t165402, uint32_t(2)); }); const Value t165403 = T4_73495; needObject(t165403); Value mat5_73497 = get(t165403, NM(240), SITE(110509)); Value r_73498 = get(t165403, NM(126), SITE(110510)); Value w_73499 = ({ const Value t165404[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_73497, undefined, t165404, uint32_t(1)); }); Value w2_73500 = ({ const Value t165405[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_73497, undefined, t165405, uint32_t(1)); });
(void)({ const Value t165406 = P14_73496; ({ const Value t165407[] = {({ const Value t165408[] = {P14_73496, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2583, undefined, t165408, uint32_t(6)); }), w2_73500, Value(Jmax(1.3, (0.2 * num(get(P14_73496, NM(235), SITE(110511))))))}; invoke(t165406, NM(246), SITE(110512), t165407, uint32_t(3)); }); });
(void)({ const Value t165409 = P14_73496; ({ const Value t165410[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_73499}; invoke(t165409, NM(82), SITE(110513), t165410, uint32_t(5)); }); });
(void)({ const Value t165411 = P14_73496; ({ const Value t165412[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_73499, Value(1.2)}; invoke(t165411, NM(246), SITE(110514), t165412, uint32_t(3)); }); });
(void)({ const Value t165413 = P14_73496; ({ const Value t165414[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_73499, Value(1.3)}; invoke(t165413, NM(246), SITE(110515), t165414, uint32_t(3)); }); });
(void)({ const Value t165415 = P14_73496; ({ const Value t165416[] = {({ const Value t165417 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t165418[] = {Value(function(w11996, "", 1, {}, 2))}; invoke(t165417, NM(16), SITE(110516), t165418, uint32_t(1)); }); }), w_73499, Value(Jmax(1.5, (0.26 * num(get(P14_73496, NM(235), SITE(110517))))))}; invoke(t165415, NM(246), SITE(110518), t165416, uint32_t(3)); }); });
(void)({ const Value t165419 = P14_73496; ({ const Value t165420[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t165421[] = {({ Value t165422 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t165422, Jmod(num(get(i_73494, NM(106), SITE(110519))), 3.0)); })}; call(mat5_73497, undefined, t165421, uint32_t(1)); })}; invoke(t165419, NM(245), SITE(110520), t165420, uint32_t(2)); }); });
(void)({ const Value t165423 = P14_73496; ({ const Value t165424[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_73500}; invoke(t165423, NM(82), SITE(110521), t165424, uint32_t(5)); }); });
if (truthy(({ const Value t165425[] = {K_73493}; call(G.day13_2548, undefined, t165425, uint32_t(1)); }))) {
{

(void)({ const Value t165426[] = {K_73493, P14_73496, Value((-2.8)), Value(2.2), f11997(({ Value t165427 = G.SHADE_2475; element(t165427, Jmod(num(get(i_73494, NM(106), SITE(110522))), 6.0)); }), mat5_73497), f11997(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73497)}; call(G.body_2553, undefined, t165426, uint32_t(6)); });
(void)({ const Value t165428[] = {K_73493, P14_73496, Value((-1.6)), Value(2.2), f11997(({ Value t165429 = G.SHADE_2475; element(t165429, Jmod(num(add(get(i_73494, NM(106), SITE(110523)), Value(2.0))), 6.0)); }), mat5_73497), f11997(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_73497)}; call(G.body_2553, undefined, t165428, uint32_t(6)); });
const Value t165433 = listOf(({ const Value t165430[] = {({ Value t165432 = get(K_73493, NM(123), SITE(110524)); add(t165432, Value((num(({ const Value t165431[] = {Value(1.0)}; call(r_73498, undefined, t165431, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2512, undefined, t165430, uint32_t(3)); })); Value a2_73503 = element(t165433, 0.0);
(void)({ const Value t165434 = P14_73496; ({ const Value t165435[] = {Value((num(a2_73503) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f11997(({ Value t165436 = G.SHADE_2475; element(t165436, Jmod(num(add(get(i_73494, NM(106), SITE(110525)), Value(3.0))), 6.0)); }), mat5_73497), Value(false)}; invoke(t165434, NM(82), SITE(110526), t165435, uint32_t(6)); }); });
(void)({ const Value t165437 = P14_73496; ({ const Value t165438[] = {a2_73503, Value(3.4), Value(0.15), f11997(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73497), Value(false)}; invoke(t165437, NM(231), SITE(110527), t165438, uint32_t(5)); }); });
(void)({ const Value t165439 = P14_73496; ({ const Value t165440[] = {listed({listed({listed({Value((num(a2_73503) - 0.08)), Value(1.75)}), listed({a2_73503, Value(2.35)})}), listed({listed({add(a2_73503, Value(0.12)), Value(1.75)}), listed({a2_73503, Value(2.35)})})}), f11997(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_73497), Value(1.6)}; invoke(t165439, NM(246), SITE(110528), t165440, uint32_t(3)); }); });
(void)({ const Value t165441 = P14_73496; ({ const Value t165442[] = {listed({listed({Value((num(a2_73503) - 0.9)), Value(2.7)}), listed({a2_73503, Value(3.0), add(a2_73503, Value(1.2)), Value(2.8)}), listed({a2_73503, Value(2.56), Value((num(a2_73503) - 0.9)), Value(2.7)})}), f11997(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_73497)}; invoke(t165441, NM(481), SITE(110529), t165442, uint32_t(2)); }); });
}
}
(void)({ const Value t165443 = P14_73496; ({ const Value t165444[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t165445[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73497, undefined, t165445, uint32_t(1)); })}; invoke(t165443, NM(82), SITE(110530), t165444, uint32_t(5)); }); });
(void)({ const Value t165446 = P14_73496; ({ const Value t165447[] = {TX(8352), Value(10.25), Value(3.3), Value(0.3), ({ const Value t165448 = K_73493; ({ const Value t165449[] = {G.WHITE16_2535, Value(0.95)}; invoke(t165448, NM(233), SITE(110531), t165449, uint32_t(2)); }); })}; invoke(t165446, NM(37), SITE(110532), t165447, uint32_t(5)); }); });
(void)({ const Value t165450 = P14_73496; ({ const Value t165451[] = {TX(8226), Value(10.25), Value(2.86), Value(0.3), ({ const Value t165452 = K_73493; ({ const Value t165453[] = {G.WHITE16_2535, Value(0.95)}; invoke(t165452, NM(233), SITE(110533), t165453, uint32_t(2)); }); })}; invoke(t165450, NM(37), SITE(110534), t165451, uint32_t(5)); }); });
return undefined;
}
// S10 85860
Value w12109(const Call& c) { (void)c;     Value w_74289 = c[0]; Value d_74290 = c[1]; Value h4_74291 = c[2]; Value m3_74292 = restArgs(c, 3); 
return made(SHAPE(1786), {listed({w_74289, d_74290, h4_74291}), Value(1.0), m3_74292});
}
// r 86018
Value w12124(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74337 = c.fn->held_()[0];  Value n3_74343 = c[0]; 
return ({ const Value t168027[] = {seed2_74337, n3_74343}; call(G.hash_226, undefined, t168027, uint32_t(2)); });
}
// at 86019
Value w12126(const Call& c) { (void)c;   const Value K_74333 = c.fn->held_()[0]; const Value z_74336 = c.fn->held_()[1];  Value Q2_74344 = c[0]; 
return listed({({ const Value t168028 = K_74333; ({ const Value t168029[] = {Q2_74344, z_74336}; invoke(t168028, NM(296), SITE(111936), t168029, uint32_t(2)); }); }), ({ const Value t168030 = K_74333; ({ const Value t168031[] = {({ const Value t168032 = get(K_74333, NM(78), SITE(111937)); ({ const Value t168033[] = {Q2_74344, z_74336}; invoke(t168032, NM(53), SITE(111938), t168033, uint32_t(2)); }); }), z_74336}; invoke(t168030, NM(297), SITE(111939), t168031, uint32_t(2)); }); })});
}
// day15 86215
Value w12143(const Call& c) { (void)c;     Value e_74410 = c[0]; 
return Value(less(get(e_74410, NM(203), SITE(112060)), Value(0.6), 0));
}
// lock 87156
Value w12211(const Call& c) { (void)c;     Value id_74536 = c[0]; Value gates_74537 = c[1]; Value side7_74538 = c[2]; Value kind3_74539 = c[3]; Value name_74540 = c[4]; Value t168355 = c[5]; if (t168355.undef()) t168355 = Value(object()); Value o_74541 = t168355; 
return ({ Obj* t168356 = object(9); t168356->put(NM(49), id_74536); t168356->put(NM(95), Value((num(element(gates_74537, 0.0)) - 3.0))); t168356->put(NM(96), add(({ const Value t168357 = gates_74537; ({ const Value t168358[] = {Value((-1.0))}; invoke(t168357, NM(53), SITE(112167), t168358, uint32_t(1)); }); }), Value(3.0))); t168356->put(NM(1585), gates_74537); t168356->put(NM(84), side7_74538); t168356->put(NM(1586), Value((num(lengthOf(gates_74537, SITE(112168))) - 1.0))); t168356->put(NM(56), kind3_74539); t168356->put(NM(64), name_74540); copyInto(t168356, o_74541); Value{t168356}; });
}
// lockAt 87176
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value w_74545 = c[0]; Value s2_74546 = c[1]; 
for (Walk t168369(({ const Value t168371 = ({ const Value t168370[] = {w_74545, s2_74546}; call(G.spot2_2647, undefined, t168370, uint32_t(2)); }); truthy(t168371) ? t168371 : Value(array()); })); t168369.next();) { Value q2_74547 = t168369.now();
if ((less(s2_74546, get(q2_74547, NM(95), SITE(112174)), 3) && less(s2_74546, get(q2_74547, NM(96), SITE(112175)), 2))) {
return q2_74547;
}
}
return null;
}
// statue 88390
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75218 = c[0]; 
(void)({ const Value t169688 = B12_75218; ({ const Value t169689[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2690, 2.0)}; invoke(t169688, NM(82), SITE(112823), t169689, uint32_t(5)); }); });
(void)({ const Value t169690 = B12_75218; ({ const Value t169691[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2690, 1.0)}; invoke(t169690, NM(82), SITE(112824), t169691, uint32_t(5)); }); });
(void)({ const Value t169692 = B12_75218; ({ const Value t169693[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t169692, NM(245), SITE(112825), t169693, uint32_t(2)); }); });
(void)({ const Value t169694 = B12_75218; ({ const Value t169695[] = {TX(8479), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t169694, NM(37), SITE(112826), t169695, uint32_t(5)); }); });
return undefined;
}
// ramp 88650
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75369 = c[0]; 
(void)({ const Value t170070 = E2_75369; ({ const Value t170071[] = {TX(1358), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t170070, NM(448), SITE(113083), t170071, uint32_t(5)); }); });
if ((less(get(E2_75369, NM(923), SITE(113084)), Value(0.3), 0) || !truthy(get(E2_75369, NM(263), SITE(113085))))) {
return undefined;
}
double T4_75370 = 9.0; double u_75371 = Jmod(num(({ double t170074 = (num(get(E2_75369, NM(122), SITE(113086))) / T4_75370); add(Value(t170074), ({ const Value t170072 = E2_75369; ({ const Value t170073[] = {Value(5.0)}; invoke(t170072, NM(126), SITE(113087), t170073, uint32_t(1)); }); })); })), 1.0); double s2_75372 = ((u_75371 < 0.5) ? 1.0 : (-1.0)); double q2_75373 = Jmod((u_75371 * 2.0), 1.0);
Value x_75374 = undefined; Value y_75375 = undefined; double up6_75376 = 0.0; double rot_75377 = 0.0;
if ((q2_75373 < 0.45)) {
{
Value a2_75381 = ({ const Value t170075[] = {Value((-1.0)), Value(1.0), Value((q2_75373 / 0.45))}; call(G.mix3_223, undefined, t170075, uint32_t(3)); });
(void)(x_75374 = Value((num(a2_75381) * 3.4)));
(void)(y_75375 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_75381)), 3.4)))));
(void)(rot_75377 = ((num(a2_75381) * std::fabs(num(a2_75381))) * 1.1));
}
} else {
{
double f3_75382 = ((q2_75373 - 0.45) / 0.55);
(void)(x_75374 = Value(3.55));
(void)(y_75375 = Value(2.95));
(void)(up6_75376 = (((((G.G8_2702 / 2.0) * 2.7) * 2.7) * f3_75382) * (1.0 - f3_75382)));
(void)(rot_75377 = (1.2 - (2.4 * f3_75382)));
}
}
const Value t170076 = get(E2_75369, NM(988), SITE(113088)); needObject(t170076); Value c2_75378 = get(t170076, NM(128), SITE(113089)); Value X_75379 = ({ const Value t170077 = get(E2_75369, NM(633), SITE(113090)); ({ const Value t170078[] = {Value((s2_75372 * num(x_75374)))}; invoke(t170077, NM(83), SITE(113091), t170078, uint32_t(1)); }); }); Value Y_75380 = ({ const Value t170079 = get(E2_75369, NM(633), SITE(113092)); ({ const Value t170080[] = {({ Value t170081 = y_75375; add(t170081, Value(up6_75376)); })}; invoke(t170079, NM(241), SITE(113093), t170080, uint32_t(1)); }); });
(void)({ const Value t170082 = c2_75378; invoke(t170082, NM(31), SITE(113094), nullptr, uint32_t(0)); });
(void)({ const Value t170083 = c2_75378; ({ const Value t170084[] = {X_75379, Y_75380}; invoke(t170083, NM(180), SITE(113095), t170084, uint32_t(2)); }); });
(void)({ const Value t170085 = c2_75378; ({ const Value t170086[] = {Value((((-rot_75377) * s2_75372) * 0.8))}; invoke(t170085, NM(556), SITE(113096), t170086, uint32_t(1)); }); });
(void)({ const Value t170089 = ({ const Value t170087 = E2_75369; ({ const Value t170088[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t170087, NM(173), SITE(113097), t170088, uint32_t(1)); }); }); set(c2_75378, NM(25), t170089, SITE(113098)); t170089; });
(void)({ const Value t170090 = c2_75378; ({ const Value t170091[] = {Value(((-0.4) * num(get(E2_75369, NM(235), SITE(113099))))), Value(((-0.12) * num(get(E2_75369, NM(235), SITE(113100))))), Value((0.8 * num(get(E2_75369, NM(235), SITE(113101))))), Value(Jmax(1.4, (0.05 * num(get(E2_75369, NM(235), SITE(113102))))))}; invoke(t170090, NM(44), SITE(113103), t170091, uint32_t(4)); }); });
(void)({ const Value t170092 = E2_75369; ({ const Value t170093[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_75369, NM(235), SITE(113104))))), made(SHAPE(1858), {TX(1004), Value(s2_75372), Value(4.0), TX(2190), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t170092, NM(1596), SITE(113105), t170093, uint32_t(4)); }); });
(void)({ const Value t170094 = c2_75378; invoke(t170094, NM(38), SITE(113106), nullptr, uint32_t(0)); });
(void)({ const Value t170095 = E2_75369; ({ const Value t170096[] = {Value(2.0), Value((-4.05)), made(SHAPE(1859), {TX(60), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t170095, NM(909), SITE(113107), t170096, uint32_t(3)); }); });
return undefined;
}
// function 93098
Value w12618(const Call& c) { (void)c;   const double R3_76361 = num(c.fn->held_()[0]);  Value u_76365 = c[0]; 
return listed({listed({Value((num(u_76365) * R3_76361)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// torii 94129
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value K_76953 = c[0]; Value P14_76954 = c[1]; Value x_76955 = c[2]; Value h4_76956 = c[3]; Value t173890 = c[4]; if (t173890.undef()) t173890 = G.VERM_2950; Value q2_76957 = t173890; Value t173891 = c[5]; if (t173891.undef()) t173891 = Value(object()); Value o_76958 = t173891; 
Value f3_76959 = ({ const Value t173893 = get(o_76958, NM(161), SITE(115353)); truthy(t173893) ? t173893 : ({ const Value t173892[] = {K_76953}; call(G.near6_2238, undefined, t173892, uint32_t(1)); }); }); Value col_76960 = ({ const Value t173894[] = {q2_76957}; call(f3_76959, undefined, t173894, uint32_t(1)); }); Value dk_76961 = ({ const Value t173895[] = {((equal(get(o_76958, NM(188), SITE(115355)), Value(1.0)) || !truthy(get(o_76958, NM(188), SITE(115356)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_76958, NM(188), SITE(115354)))}; call(f3_76959, undefined, t173895, uint32_t(1)); }); double s2_76962 = (num(h4_76956) * 0.36); double w_76963 = (num(h4_76956) * 0.042); double W8_76964 = (num(h4_76956) * 0.66); double y_76965 = (num(h4_76956) * 0.9); Value P210_76966 = P14_76954;

(void)({ const Value t173896 = P14_76954; ({ const Value t173897[] = {Value(({ double t173898 = (num(x_76955) - s2_76962); (t173898 - (num(h4_76956) * 0.1)); })), Value((num(h4_76956) * 0.7)), Value(((s2_76962 + (num(h4_76956) * 0.1)) * 2.0)), Value((num(h4_76956) * 0.056)), col_76960}; invoke(t173896, NM(82), SITE(115357), t173897, uint32_t(5)); }); });
(void)f12728((-1.0), P210_76966, x_76955, s2_76962, w_76963, y_76965, col_76960);
(void)f12728(1.0, P210_76966, x_76955, s2_76962, w_76963, y_76965, col_76960);
(void)({ const Value t173899 = P14_76954; ({ const Value t173900[] = {Value((num(x_76955) - (num(h4_76956) * 0.03))), Value((num(h4_76956) * 0.75)), Value((num(h4_76956) * 0.06)), Value((num(h4_76956) * 0.14)), col_76960}; invoke(t173899, NM(82), SITE(115358), t173900, uint32_t(5)); }); });
(void)({ const Value t173901 = P14_76954; ({ const Value t173902[] = {Value((num(x_76955) - (W8_76964 * 0.9))), Value((num(h4_76956) * 0.88)), Value((W8_76964 * 1.8)), Value((num(h4_76956) * 0.046)), col_76960}; invoke(t173901, NM(82), SITE(115359), t173902, uint32_t(5)); }); });
(void)({ const Value t173903 = P14_76954; ({ const Value t173904[] = {listed({listed({Value((num(x_76955) - W8_76964)), Value(({ double t173905 = (num(h4_76956) * 0.965); (t173905 + (num(h4_76956) * 0.03)); }))}), listed({Value((num(x_76955) - (W8_76964 * 0.5))), Value((num(h4_76956) * 0.925)), x_76955, Value((num(h4_76956) * 0.925))}), listed({add(x_76955, Value((W8_76964 * 0.5))), Value((num(h4_76956) * 0.925)), add(x_76955, Value(W8_76964)), Value(({ double t173906 = (num(h4_76956) * 0.965); (t173906 + (num(h4_76956) * 0.03)); }))}), listed({add(x_76955, Value((W8_76964 * 1.02))), Value(({ double t173907 = (num(h4_76956) * 1.02); (t173907 + (num(h4_76956) * 0.02)); }))}), listed({add(x_76955, Value((W8_76964 * 0.5))), Value((num(h4_76956) * 0.985)), x_76955, Value((num(h4_76956) * 0.985))}), listed({Value((num(x_76955) - (W8_76964 * 0.5))), Value((num(h4_76956) * 0.985)), Value((num(x_76955) - (W8_76964 * 1.02))), Value(({ double t173908 = (num(h4_76956) * 1.02); (t173908 + (num(h4_76956) * 0.02)); }))})}), (truthy(get(o_76958, NM(891), SITE(115360))) ? col_76960 : dk_76961)}; invoke(t173903, NM(481), SITE(115361), t173904, uint32_t(2)); }); });
if (!truthy(get(o_76958, NM(891), SITE(115362)))) {
for (Walk t173909(listed({Value((-1.0)), Value(1.0)})); t173909.next();) { Value d_76969 = t173909.now();
(void)({ const Value t173910 = P14_76954; ({ const Value t173911[] = {Value((num(add(x_76955, Value((num(d_76969) * s2_76962)))) - (w_76963 * 1.15))), Value(0.0), Value((w_76963 * 2.3)), Value((num(h4_76956) * 0.075)), dk_76961}; invoke(t173910, NM(82), SITE(115363), t173911, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t173912 = get(o_76958, NM(64), SITE(115364)); !truthy(t173912) ? t173912 : Value(((num(h4_76956) * num(get(P14_76954, NM(235), SITE(115365)))) > 34.0)); }))) {
{
(void)({ const Value t173913 = P14_76954; ({ const Value t173914[] = {Value((num(x_76955) - (num(h4_76956) * 0.055))), Value((num(h4_76956) * 0.745)), Value((num(h4_76956) * 0.11)), Value((num(h4_76956) * 0.15)), ({ const Value t173915[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_76959, undefined, t173915, uint32_t(1)); })}; invoke(t173913, NM(82), SITE(115366), t173914, uint32_t(5)); }); });
(void)({ const Value t173916[] = {K_76953, P14_76954, get(o_76958, NM(64), SITE(115367)), x_76955, Value((num(h4_76956) * 0.89)), Value((num(h4_76956) * 0.065)), ({ const Value t173917 = K_76953; ({ const Value t173918[] = {({ const Value t173919 = get(K_76953, NM(171), SITE(115368)); ({ const Value t173920[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t173919, NM(267), SITE(115369), t173920, uint32_t(1)); }); })}; invoke(t173917, NM(233), SITE(115370), t173918, uint32_t(1)); }); })}; call(G.down2_2964, undefined, t173916, uint32_t(7)); });
}
}
if (truthy(get(o_76958, NM(1656), SITE(115371)))) {
(void)({ const Value t173921[] = {K_76953, P14_76954, Value((num(x_76955) - s2_76962)), add(x_76955, Value(s2_76962)), Value((num(h4_76956) * 0.7)), Value((num(h4_76956) * 0.06))}; call(G.rope_2977, undefined, t173921, uint32_t(6)); });
}
return undefined;
}
// deckAt 95877
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value K_77437 = c[0]; Value X_77438 = c[1]; 
Value q2_77439 = ({ const Value t174649[] = {K_77437, X_77438}; call(G.lookAt2_3022, undefined, t174649, uint32_t(2)); });
return ({ const Value t174654 = ({ const bool t174651 = ((!!truthy(q2_77439) && equal(get(q2_77439, NM(91), SITE(115679)), TX(314))) && (std::fabs((num(X_77438) - num(get(q2_77439, NM(553), SITE(115680))))) > 130.0)); !t174651 ? Value(t174651) : ({ const Value t174650[] = {K_77437, X_77438}; call(G.stretch_3054, undefined, t174650, uint32_t(2)); }); }); !truthy(t174654) ? t174654 : ({ const Value t174652 = K_77437; ({ const Value t174653[] = {X_77438, Value(40.0)}; invoke(t174652, NM(305), SITE(115681), t174653, uint32_t(2)); }); }); });
}
// bays 96059
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value K_77485 = c[0]; Value P14_77486 = c[1]; Value x_77487 = c[2]; Value w_77488 = c[3]; Value b_77489 = c[4]; Value h4_77490 = c[5]; Value n3_77491 = c[6]; Value red_77492 = c[7]; Value s2_77493 = c[8]; Value t174732 = c[9]; if (t174732.undef()) t174732 = Value(1.0); Value open11_77494 = t174732; 
Value f3_77495 = ({ const Value t174733[] = {K_77485}; call(G.near6_2238, undefined, t174733, uint32_t(1)); }); Value wood4_77496 = ({ const Value t174734[] = {(truthy(red_77492) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_77495, undefined, t174734, uint32_t(1)); }); double W8_77497 = (num(w_77488) / num(n3_77491));
(void)({ const Value t174735 = P14_77486; ({ const Value t174736[] = {Value((num(x_77487) - (num(w_77488) / 2.0))), b_77489, w_77488, h4_77490, ({ const Value t174737[] = {G.PLASTER3_3062}; call(f3_77495, undefined, t174737, uint32_t(1)); })}; invoke(t174735, NM(82), SITE(115719), t174736, uint32_t(5)); }); });
{ double e_77498 = 0.0;
for (; less(Value(e_77498), n3_77491, 0); (e_77498 = (e_77498 + 1.0))) {
{
double a2_77499 = ({ double t174739 = (num(x_77487) - (num(w_77488) / 2.0)); (t174739 + (e_77498 * W8_77497)); }); bool mid5_77500 = less(Value(std::fabs(({ double t174740 = e_77498; (t174740 - ((num(n3_77491) - 1.0) / 2.0)); }))), open11_77494, 2);
if (mid5_77500) {
(void)({ const Value t174741[] = {K_77485, P14_77486, Value((a2_77499 + 0.1)), b_77489, Value((W8_77497 - 0.2)), Value((num(h4_77490) * 0.72)), Value(4.0), s2_77493, wood4_77496}; call(G.shoji_3064, undefined, t174741, uint32_t(9)); });
} else {
{
(void)({ const Value t174742 = P14_77486; ({ const Value t174743[] = {Value((a2_77499 + 0.1)), b_77489, Value((W8_77497 - 0.2)), Value((num(h4_77490) * 0.34)), ({ const Value t174744[] = {(truthy(red_77492) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_77495, undefined, t174744, uint32_t(1)); })}; invoke(t174742, NM(82), SITE(115720), t174743, uint32_t(5)); }); });
if (less(get(P14_77486, NM(235), SITE(115721)), Value(3.0), 1)) {
(void)({ const Value t174745 = P14_77486; ({ const Value t174746[] = {({ const Value t174747 = global(NM(154), SITE(115722)); ({ const Value t174748[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12829, "", 2, {Value(a2_77499), Value(W8_77497), b_77489, h4_77490}, 2))}; invoke(t174747, NM(100), SITE(115723), t174748, uint32_t(2)); }); }), ({ const Value t174749[] = {(truthy(red_77492) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_77495, undefined, t174749, uint32_t(1)); }), Value(1.0)}; invoke(t174745, NM(246), SITE(115724), t174746, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t174750 = P14_77486; ({ const Value t174751[] = {({ const Value t174752 = global(NM(154), SITE(115725)); ({ const Value t174753[] = {made(SHAPE(11), {add(n3_77491, Value(1.0))}), Value(function(w12830, "", 2, {x_77487, w_77488, Value(W8_77497), b_77489, h4_77490}, 2))}; invoke(t174752, NM(100), SITE(115726), t174753, uint32_t(2)); }); }), wood4_77496, Value(Jmax(1.2, (0.34 * num(get(P14_77486, NM(235), SITE(115727))))))}; invoke(t174750, NM(246), SITE(115728), t174751, uint32_t(3)); }); });
(void)({ const Value t174754 = P14_77486; ({ const Value t174755[] = {Value(((num(x_77487) - (num(w_77488) / 2.0)) - 0.2)), add(b_77489, Value((num(h4_77490) * 0.74))), add(w_77488, Value(0.4)), Value(0.26), wood4_77496, Value(false)}; invoke(t174754, NM(82), SITE(115729), t174755, uint32_t(6)); }); });
(void)({ const Value t174756 = P14_77486; ({ const Value t174757[] = {Value(((num(x_77487) - (num(w_77488) / 2.0)) - 0.2)), Value((num(add(b_77489, h4_77490)) - 0.3)), add(w_77488, Value(0.4)), Value(0.3), wood4_77496, Value(false)}; invoke(t174756, NM(82), SITE(115730), t174757, uint32_t(6)); }); });
return undefined;
}
// surfers 98925
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value K_78951 = c[0]; Value q2_78952 = c[1]; Value T4_78953 = c[2]; 
(void)({ const Value t178891[] = {K_78951, get(q2_78952, NM(77), SITE(117997)), get(q2_78952, NM(108), SITE(117998)), get(q2_78952, NM(110), SITE(117999)), Value(40.0), Value(1.1), Value(object()), Value(function(w13037, "", 3, {K_78951, q2_78952, T4_78953}, 2))}; call(G.goes_3076, undefined, t178891, uint32_t(8)); });
return undefined;
}
// function 100578
Value w13177(const Call& c) { (void)c;   const Value k2_79588 = c.fn->held_()[0]; const Value ox2_79586 = c.fn->held_()[1]; const Value m4_79585 = c.fn->held_()[2];  Value X_79597 = c[0]; 
return Value((((num(X_79597) / num(k2_79588)) - num(ox2_79586)) / num(m4_79585)));
}
// function 100617
Value w13183(const Call& c) { (void)c;   Box* text2_79554 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_79609 = truthy(c.fn->held_()[1]); const Value own8_79608 = c.fn->held_()[2]; const Value n3_79611 = c.fn->held_()[3]; const Value out10_79550 = c.fn->held_()[4];  Value t3_79612 = c[0]; Value x_79613 = c[1]; Value y_79614 = c[2]; Value a2_79615 = restArgs(c, 3); 
(void)(text2_79554->v = Value(true));
if (!left_79609) {
{
(void)({ const Value t180234 = element(own8_79608, n3_79611); ({ Arr* t180235 = array(5); t180235->push(out10_79550); t180235->push(t3_79612); t180235->push(x_79613); t180235->push(y_79614); spread(t180235, a2_79615); const Value t180235r = invoke(t180234, NM(226), SITE(118761), t180235->a, uint32_t(t180235->n)); keep(t180235); t180235r; }); });
return undefined;
}
}
Value M7_79616 = ({ const Value t180236 = out10_79550; invoke(t180236, NM(215), SITE(118762), nullptr, uint32_t(0)); }); double wide4_79617 = ({ Value t180240 = get(({ const Value t180237 = out10_79550; ({ const Value t180238[] = {t3_79612}; invoke(t180237, NM(26), SITE(118763), t180238, uint32_t(1)); }); }), NM(27), SITE(118764)); Jmin(num(t180240), num(({ const Value t180239 = element(a2_79615, 0.0); !t180239.none() ? t180239 : Value(1000000000.0); }))); }); Value al_79618 = get(out10_79550, NM(28), SITE(118765)); Value cx_79619 = add(x_79613, Value((equal(al_79618, TX(11)) ? 0.0 : ((equal(al_79618, TX(9)) || equal(al_79618, TX(8717))) ? ((-wide4_79617) / 2.0) : (wide4_79617 / 2.0))))); Value X_79620 = ({ double t180242 = ({ double t180241 = (num(get(M7_79616, NM(95), SITE(118766))) * num(cx_79619)); (t180241 + (num(get(M7_79616, NM(128), SITE(118767))) * num(y_79614))); }); add(Value(t180242), get(M7_79616, NM(216), SITE(118768))); });
(void)({ const Value t180243 = out10_79550; ({ const Value t180244[] = {Value((-num(get(M7_79616, NM(95), SITE(118769))))), get(M7_79616, NM(96), SITE(118770)), Value((-num(get(M7_79616, NM(128), SITE(118771))))), get(M7_79616, NM(217), SITE(118772)), Value(({ double t180245 = (2.0 * num(X_79620)); (t180245 - num(get(M7_79616, NM(216), SITE(118773)))); })), get(M7_79616, NM(181), SITE(118774))}; invoke(t180243, NM(1039), SITE(118775), t180244, uint32_t(6)); }); });
(void)({ const Value t180246 = element(own8_79608, n3_79611); ({ Arr* t180247 = array(5); t180247->push(out10_79550); t180247->push(t3_79612); t180247->push(x_79613); t180247->push(y_79614); spread(t180247, a2_79615); const Value t180247r = invoke(t180246, NM(226), SITE(118776), t180247->a, uint32_t(t180247->n)); keep(t180247); t180247r; }); });
(void)({ const Value t180248 = out10_79550; ({ const Value t180249[] = {M7_79616}; invoke(t180248, NM(1039), SITE(118777), t180249, uint32_t(1)); }); });
return undefined;
}
// again 100674
Value w13186(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_79555 = c.fn->held_()[0]; const Value t_79560 = c.fn->held_()[1]; const Value out10_79550 = c.fn->held_()[2];  Value time_79634 = c[0]; 
(void)({ const Value t180269[] = {time_79634}; call(go4_79555, undefined, t180269, uint32_t(1)); });
(void)({ const Value t180270 = get(self, NM(312), SITE(118787)); ({ const Value t180271[] = {t_79560, get(out10_79550, NM(1498), SITE(118788))}; invoke(t180270, NM(161), SITE(118789), t180271, uint32_t(2)); }); });
return undefined;
}
// build 104146
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K_81069 = c[0]; Value X_81070 = c[1]; Value near13_81071 = c[2]; Value s2_81072 = c[3]; 
Value n3_81073 = get(K_81069, NM(115), SITE(120334)); bool L3_81074 = less(s2_81072, Value(0.0), 0); Value lime_81075 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_81076 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET3_81077 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_81078 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_81079 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_81080 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_81081 = get(get(K_81069, NM(1746), SITE(120335)), NM(303), SITE(120336)); Value h4_81083 = Value(function(w13424, "h4", 0, {n3_81073, s2_81072}, 2));
if (less(near13_81071, Value(0.1), 1)) {
{ Box* X02_81091 = box(Value((num(X_81070) - 3.4)));
for (bool t183090 = false;; t183090 = true) { if (t183090) { X02_81091 = box(X02_81091->v);  } if (!({ Value t183091 = X02_81091->v; less(t183091, add(X_81070, Value(30.0)), 0); })) break;
{
double w_81092 = (2.4 + ((5.5 * num(({ const Value t183092 = K_81069; invoke(t183092, NM(126), SITE(120337), nullptr, uint32_t(0)); }))) * num(near13_81071))); double e_81093 = ({ Value t183093 = add(X02_81091->v, Value(w_81092)); Jmin(num(t183093), num(add(X_81070, Value(30.4)))); }); Value kind3_81094 = element(({ const Value t183095 = ({ const Value t183094[] = {s2_81072}; call(G.runs3_3318, undefined, t183094, uint32_t(1)); }); ({ const Value t183096[] = {Value(function(w13425, "", 1, {Value(reinterpret_cast<uint64_t>(X02_81091), 0)}, 2))}; invoke(t183095, NM(355), SITE(120338), t183096, uint32_t(1)); }); }), 2.0); double d_81095 = ({ double t183098 = (equal(kind3_81094, TX(8745)) ? 1.7 : (equal(kind3_81094, TX(1159)) ? 3.0 : (equal(kind3_81094, TX(8155)) ? 1.1 : 0.95))); (t183098 + (0.5 * num(({ const Value t183097 = K_81069; invoke(t183097, NM(126), SITE(120339), nullptr, uint32_t(0)); })))); }); Value thick_81096 = ({ const Value t183099 = K_81069; invoke(t183099, NM(126), SITE(120340), nullptr, uint32_t(0)); });
if ((f13423(X02_81091->v, Value(e_81093), g_81081) && ({ Value t183101 = ({ const Value t183100 = K_81069; invoke(t183100, NM(126), SITE(120341), nullptr, uint32_t(0)); }); less(t183101, Value((0.35 + (0.65 * num(near13_81071)))), 0); }))) {
{
{ double x2_81098 = num(add(X02_81091->v, Value(0.3)));
for (; (x2_81098 < e_81093); (void)(x2_81098 = ({ double t183103 = x2_81098; (t183103 + (0.62 + (0.5 * num(({ const Value t183102 = K_81069; invoke(t183102, NM(126), SITE(120342), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_81094, TX(8745)) && less(({ const Value t183105 = K_81069; invoke(t183105, NM(126), SITE(120343), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t183106 = K_81069; ({ const Value t183107[] = {Value((x2_81098 - 0.3)), Value((x2_81098 + 0.3)), Value((d_81095 - 0.35)), Value(d_81095), Value(0.0), Value(0.42), ({ const Value t183108[] = {get(G.C2_3308, NM(3105), SITE(120344)), Value(0.9)}; call(G.dim6_3307, undefined, t183108, uint32_t(2)); })}; invoke(t183106, NM(82), SITE(120345), t183107, uint32_t(7)); }); });
(void)({ const Value t183109 = K_81069; ({ const Value t183110[] = {Value(x2_81098), Value((d_81095 - 0.2)), Value(0.44), Value(1.0)}; invoke(t183109, NM(1659), SITE(120346), t183110, uint32_t(4)); }); });
}
} else {
(void)({ const Value t183111 = K_81069; ({ const Value t183112[] = {Value(x2_81098), Value((d_81095 + (0.5 * num(({ const Value t183113 = K_81069; invoke(t183113, NM(126), SITE(120347), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t183111, NM(1659), SITE(120348), t183112, uint32_t(3)); }); });
}
if ((less(thick_81096, Value(0.4), 1) && less(({ const Value t183114 = K_81069; invoke(t183114, NM(126), SITE(120349), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t183115 = K_81069; ({ const Value t183116[] = {Value((x2_81098 + 0.3)), Value(((d_81095 + 0.85) + (0.3 * num(({ const Value t183117 = K_81069; invoke(t183117, NM(126), SITE(120350), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t183115, NM(1659), SITE(120351), t183116, uint32_t(3)); }); });
}
if ((less(thick_81096, Value(0.82), 1) && less(({ const Value t183118 = K_81069; invoke(t183118, NM(126), SITE(120352), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t183119 = K_81069; ({ const Value t183120[] = {Value(x2_81098), Value((d_81095 + 1.6)), Value(0.66)}; invoke(t183119, NM(1659), SITE(120353), t183120, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_81091->v = Value(((e_81093 + 0.7) + ({ double t183122 = (3.6 * num(({ const Value t183121 = K_81069; invoke(t183121, NM(126), SITE(120354), nullptr, uint32_t(0)); }))); (t183122 * (1.3 - num(near13_81071))); }))));
}
} }
}
for (Walk t183123(listed({listed({Value(0.0), TX(8755)}), listed({get(K_81069, NM(283), SITE(120355)), TX(8755)})})); t183123.next();) { const Value t183124 = listOf(t183123.now()); Value Q2_81099 = element(t183124, 0.0); Value t_81100 = element(t183124, 1.0);
if ((less(Q2_81099, Value((num(X_81070) - 4.0)), 3) && less(Q2_81099, add(X_81070, Value(30.0)), 0))) {
{
(void)({ const Value t183125 = K_81069; ({ const Value t183126[] = {Q2_81099, Value(0.7)}; invoke(t183125, NM(53), SITE(120356), t183126, uint32_t(2)); }); });
(void)({ const Value t183127 = K_81069; ({ const Value t183128[] = {Value((num(Q2_81099) - 0.3)), add(Q2_81099, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_81075}; invoke(t183127, NM(82), SITE(120357), t183128, uint32_t(7)); }); });
(void)({ const Value t183129 = K_81069; ({ const Value t183130[] = {Value((num(Q2_81099) - 0.3)), add(Q2_81099, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t183129, NM(341), SITE(120358), t183130, uint32_t(6)); }); });
(void)({ const Value t183131 = K_81069; ({ const Value t183132[] = {t_81100, Q2_81099, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3308, NM(203), SITE(120359))}; invoke(t183131, NM(1744), SITE(120360), t183132, uint32_t(6)); }); });
(void)({ const Value t183133 = K_81069; ({ const Value t183134[] = {TX(8756), Q2_81099, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3308, NM(203), SITE(120361))}; invoke(t183133, NM(1744), SITE(120362), t183134, uint32_t(6)); }); });
}
}
}
Box* x_81084 = box(X_81070); Value end_81085 = add(X_81070, Value(25.0));

if ((L3_81074 && equal(n3_81073, Value((-1.0))))) {
{
(void)({ const Value t183135 = K_81069; ({ const Value t183136[] = {add(X_81070, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t183135, NM(1993), SITE(120363), t183136, uint32_t(3)); }); });
(void)({ const Value t183137 = K_81069; ({ const Value t183138[] = {add(X_81070, Value(23.0)), Value(2.8)}; invoke(t183137, NM(2562), SITE(120364), t183138, uint32_t(2)); }); });
(void)({ const Value t183139 = K_81069; ({ const Value t183140[] = {add(X_81070, Value(27.4)), Value(2.6)}; invoke(t183139, NM(1394), SITE(120365), t183140, uint32_t(2)); }); });
(void)({ const Value t183141 = K_81069; ({ const Value t183142[] = {add(X_81070, Value(12.0)), Value(2.6)}; invoke(t183141, NM(3115), SITE(120366), t183142, uint32_t(2)); }); });
(void)({ const Value t183143 = K_81069; ({ const Value t183144[] = {add(X_81070, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET3_81077, 3.0)}; invoke(t183143, NM(1166), SITE(120367), t183144, uint32_t(5)); }); });
{ double i_81103 = 0.0;
for (; (i_81103 < 4.0); (i_81103 = (i_81103 + 1.0))) {
(void)({ const Value t183146 = K_81069; ({ const Value t183147[] = {({ Value t183148 = add(X_81070, Value(3.0)); add(t183148, Value((i_81103 * 1.5))); }), Value(4.4), element(CHAIR_81080, i_81103)}; invoke(t183146, NM(538), SITE(120368), t183147, uint32_t(3)); }); });
} }
(void)(end_81085 = X_81070);
}
} else {
if ((L3_81074 && equal(n3_81073, Value(0.0)))) {
{
(void)({ const Value t183149 = K_81069; ({ const Value t183150[] = {Value((num(x_81084->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t183149, NM(2680), SITE(120369), t183150, uint32_t(3)); }); });
(void)({ const Value t183151 = K_81069; ({ const Value t183152[] = {add(x_81084->v, Value(4.0)), Value(3.4)}; invoke(t183151, NM(53), SITE(120370), t183152, uint32_t(2)); }); });
(void)({ const Value t183153 = K_81069; ({ const Value t183154[] = {add(x_81084->v, Value(1.4)), add(x_81084->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3308, NM(621), SITE(120371))}; invoke(t183153, NM(82), SITE(120372), t183154, uint32_t(7)); }); });
for (Walk t183155(listed({Value(1.02), Value(1.36)})); t183155.next();) { Value y_81104 = t183155.now();
(void)({ const Value t183156 = K_81069; ({ const Value t183157[] = {add(x_81084->v, Value(1.4)), add(y_81104, Value(0.12)), Value(3.38), add(x_81084->v, Value(6.4)), add(y_81104, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t183158[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_81104, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim6_3307, undefined, t183158, uint32_t(2)); })}; invoke(t183156, NM(576), SITE(120373), t183157, uint32_t(8)); }); });
}
(void)({ const Value t183159 = K_81069; ({ const Value t183160[] = {listed({add(x_81084->v, Value(3.4)), add(x_81084->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t183159, NM(1432), SITE(120374), t183160, uint32_t(3)); }); });
for (Walk t183161(listed({Value(1.5), Value(6.3)})); t183161.next();) { Value q2_81105 = t183161.now();
for (Walk t183162(listed({Value(3.45), Value(5.5)})); t183162.next();) { Value e_81106 = t183162.now();
(void)({ const Value t183163 = K_81069; ({ const Value t183164[] = {add(x_81084->v, q2_81105), e_81106, Value(1.0), Value(3.9), Value(0.08), bam_81076}; invoke(t183163, NM(460), SITE(120375), t183164, uint32_t(6)); }); });
}
}
(void)({ const Value t183165 = K_81069; ({ const Value t183166[] = {add(x_81084->v, Value(2.2)), add(x_81084->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3308, NM(621), SITE(120376))}; invoke(t183165, NM(82), SITE(120377), t183166, uint32_t(7)); }); });
(void)({ const Value t183167 = K_81069; ({ const Value t183168[] = {add(x_81084->v, Value(2.4)), add(x_81084->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t183167, NM(82), SITE(120378), t183168, uint32_t(7)); }); });
(void)({ const Value t183169 = K_81069; ({ const Value t183170[] = {add(x_81084->v, Value(3.2)), add(x_81084->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t183169, NM(82), SITE(120379), t183170, uint32_t(7)); }); });
(void)({ const Value t183171 = K_81069; ({ const Value t183172[] = {add(x_81084->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t183171, NM(1659), SITE(120380), t183172, uint32_t(5)); }); });
(void)({ const Value t183173 = K_81069; ({ const Value t183174[] = {add(x_81084->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t183173, NM(1659), SITE(120381), t183174, uint32_t(5)); }); });
(void)({ const Value t183175 = K_81069; ({ const Value t183176[] = {add(x_81084->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET3_81077, 0.0), Value(3.8)}; invoke(t183175, NM(1166), SITE(120382), t183176, uint32_t(6)); }); });
(void)({ const Value t183177 = K_81069; ({ const Value t183178[] = {add(x_81084->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t183177, NM(3116), SITE(120383), t183178, uint32_t(4)); }); });
(void)({ const Value t183179 = K_81069; ({ const Value t183180[] = {add(x_81084->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t183179, NM(3115), SITE(120384), t183180, uint32_t(4)); }); });
(void)({ const Value t183181 = K_81069; ({ const Value t183182[] = {add(x_81084->v, Value(9.0)), Value(5.2), Value(3.0), add(x_81084->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3308, NM(203), SITE(120385))}; invoke(t183181, NM(576), SITE(120386), t183182, uint32_t(8)); }); });
(void)({ const Value t183183 = K_81069; ({ const Value t183184[] = {add(x_81084->v, Value(15.0)), Value(4.6)}; invoke(t183183, NM(53), SITE(120387), t183184, uint32_t(2)); }); });
for (Walk t183185(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_81075}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t183185.next();) { const Value t183186 = listOf(t183185.now()); Value a2_81107 = element(t183186, 0.0); Value b_81108 = element(t183186, 1.0); Value y_81109 = element(t183186, 2.0); Value z_81110 = element(t183186, 3.0); Value q2_81111 = element(t183186, 4.0);
{
(void)({ const Value t183187 = K_81069; ({ const Value t183188[] = {listed({listed({add(x_81084->v, a2_81107), y_81109, Value(4.6)}), listed({add(x_81084->v, b_81108), add(y_81109, Value(0.07)), Value(4.6)}), listed({add(x_81084->v, b_81108), add(z_81110, Value(0.05)), Value(4.6)}), listed({add(x_81084->v, a2_81107), z_81110, Value(4.6)})}), q2_81111}; invoke(t183187, NM(644), SITE(120388), t183188, uint32_t(2)); }); });
(void)({ const Value t183189 = K_81069; ({ const Value t183190[] = {add(x_81084->v, a2_81107), add(x_81084->v, b_81108), add(y_81109, Value(0.8)), add(y_81109, Value(0.83)), Value(4.59), ({ const Value t183191[] = {q2_81111, Value(0.86)}; call(G.dim6_3307, undefined, t183191, uint32_t(2)); })}; invoke(t183189, NM(341), SITE(120389), t183190, uint32_t(6)); }); });
}
}
(void)({ const Value t183192 = K_81069; ({ const Value t183193[] = {TX(8757), add(x_81084->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t183192, NM(1744), SITE(120390), t183193, uint32_t(6)); }); });
(void)({ const Value t183194 = K_81069; ({ const Value t183195[] = {TX(8758), add(x_81084->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t183194, NM(1744), SITE(120391), t183195, uint32_t(6)); }); });
for (Walk t183196(listed({Value(10.9), Value(15.5), Value(19.9)})); t183196.next();) { Value q2_81112 = t183196.now();
(void)({ const Value t183197 = K_81069; ({ const Value t183198[] = {add(x_81084->v, q2_81112), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_81076}; invoke(t183197, NM(460), SITE(120392), t183198, uint32_t(6)); }); });
}
(void)({ const Value t183199 = K_81069; ({ const Value t183200[] = {add(x_81084->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t183199, NM(3116), SITE(120393), t183200, uint32_t(4)); }); });
(void)({ const Value t183201 = K_81069; ({ const Value t183202[] = {add(x_81084->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t183201, NM(1748), SITE(120394), t183202, uint32_t(4)); }); });
(void)(end_81085 = X_81070);
}
} else {
if ((!L3_81074 && equal(n3_81073, Value(0.0)))) {
{
(void)({ const Value t183203 = K_81069; ({ const Value t183204[] = {add(x_81084->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t183203, NM(3117), SITE(120395), t183204, uint32_t(4)); }); });
(void)({ const Value t183205 = K_81069; ({ const Value t183206[] = {x_81084->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET3_81077, 1.0), Value(4.2)}; invoke(t183205, NM(1166), SITE(120396), t183206, uint32_t(6)); }); });
(void)({ const Value t183207 = K_81069; ({ const Value t183208[] = {add(x_81084->v, Value(11.0)), Value(2.7)}; invoke(t183207, NM(3115), SITE(120397), t183208, uint32_t(2)); }); });
(void)({ const Value t183209 = K_81069; ({ const Value t183210[] = {add(x_81084->v, Value(12.0)), Value(3.4), element(PAINTS2_81079, 0.0), Value(9.0)}; invoke(t183209, NM(3118), SITE(120398), t183210, uint32_t(4)); }); });
(void)({ const Value t183211 = K_81069; ({ const Value t183212[] = {add(x_81084->v, Value(19.2)), Value(2.5)}; invoke(t183211, NM(2562), SITE(120399), t183212, uint32_t(2)); }); });
(void)(end_81085 = X_81070);
(void)(x_81084->v = add(X_81070, Value(29.6)));
(void)f13426(3.0, Value(function(w13427, "", 1, {K_81069, SHEET3_81077}, 2)), x_81084, g_81081);
}
} else {
if (equal(n3_81073, Value((L3_81074 ? 1.0 : 2.0)))) {
{
(void)f13426(7.0, Value(function(w13428, "", 1, {K_81069}, 2)), x_81084, g_81081);
(void)({ const Value t183213 = K_81069; ({ const Value t183214[] = {add(x_81084->v, Value(0.3)), Value(2.6), element(CHAIR_81080, 0.0)}; invoke(t183213, NM(538), SITE(120400), t183214, uint32_t(3)); }); });
(void)(x_81084->v = add(x_81084->v, Value(1.4)));
(void)({ const Value t183215 = K_81069; ({ const Value t183216[] = {x_81084->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t183215, NM(2680), SITE(120401), t183216, uint32_t(3)); }); });
(void)({ const Value t183217 = K_81069; ({ const Value t183218[] = {Value((num(x_81084->v) - 4.4)), Value((num(x_81084->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3308, NM(621), SITE(120402))}; invoke(t183217, NM(82), SITE(120403), t183218, uint32_t(7)); }); });
(void)({ const Value t183219 = K_81069; ({ const Value t183220[] = {listed({Value((num(x_81084->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t183219, NM(1432), SITE(120404), t183220, uint32_t(3)); }); });
{ double i_81115 = 0.0;
for (; (i_81115 < 6.0); (i_81115 = (i_81115 + 1.0))) {
(void)({ const Value t183222 = K_81069; ({ const Value t183223[] = {Value(({ double t183224 = (num(x_81084->v) - 4.0); (t183224 + (i_81115 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t183222, NM(1659), SITE(120405), t183223, uint32_t(4)); }); });
} }
(void)(x_81084->v = add(x_81084->v, Value(4.0)));
(void)(end_81085 = add(X_81070, Value(25.0)));
}
} else {
if (equal(n3_81073, Value((L3_81074 ? 2.0 : 1.0)))) {
{
(void)f13426(3.4, Value(function(w13429, "", 1, {K_81069, SHEET3_81077}, 2)), x_81084, g_81081);
(void)f13426(3.6, Value(function(w13430, "", 1, {K_81069, SHEET3_81077, PAINTS2_81079}, 2)), x_81084, g_81081);
(void)f13426(3.0, Value(function(w13431, "", 1, {K_81069, PAINTS2_81079}, 2)), x_81084, g_81081);
(void)({ const Value t183225 = K_81069; ({ const Value t183226[] = {x_81084->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t183225, NM(1748), SITE(120406), t183226, uint32_t(4)); }); });
(void)({ const Value t183227 = K_81069; ({ const Value t183228[] = {add(x_81084->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t183227, NM(1748), SITE(120407), t183228, uint32_t(4)); }); });
(void)(x_81084->v = add(x_81084->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t183229 = x_81084->v; less(t183229, end_81085, 0); })) {
{
Value q2_81121 = ({ const Value t183230 = K_81069; invoke(t183230, NM(126), SITE(120408), nullptr, uint32_t(0)); });
if (({ Value t183232 = ({ const Value t183231 = K_81069; invoke(t183231, NM(126), SITE(120409), nullptr, uint32_t(0)); }); less(t183232, Value((0.25 + (0.75 * num(near13_81071)))), 1); })) {
{
(void)(x_81084->v = ({ Value t183234 = x_81084->v; add(t183234, Value((5.0 + (3.0 * num(({ const Value t183233 = K_81069; invoke(t183233, NM(126), SITE(120410), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_81121, Value(0.2), 0)) {
(void)f13426(8.0, Value(function(w13432, "", 1, {K_81069, PAINTS2_81079}, 2)), x_81084, g_81081);
} else {
if (less(q2_81121, Value(0.33), 0)) {
(void)f13426(6.4, Value(function(w13433, "", 1, {K_81069}, 2)), x_81084, g_81081);
} else {
if (less(q2_81121, Value(0.46), 0)) {
(void)f13426(6.0, Value(function(w13434, "", 1, {K_81069}, 2)), x_81084, g_81081);
} else {
if (less(q2_81121, Value(0.58), 0)) {
(void)f13426(5.0, Value(function(w13435, "", 1, {K_81069, SHEET3_81077, CHAIR_81080}, 2)), x_81084, g_81081);
} else {
if (less(q2_81121, Value(0.68), 0)) {
(void)f13426(3.4, Value(function(w13436, "", 1, {K_81069, SHEET3_81077}, 2)), x_81084, g_81081);
} else {
if (less(q2_81121, Value(0.78), 0)) {
(void)f13426(4.4, Value(function(w13437, "", 1, {K_81069, lime_81075}, 2)), x_81084, g_81081);
} else {
if (less(q2_81121, Value(0.88), 0)) {
(void)f13426(8.0, Value(function(w13438, "", 1, {K_81069}, 2)), x_81084, g_81081);
} else {
(void)f13426(4.0, Value(function(w13439, "", 1, {K_81069}, 2)), x_81084, g_81081);
}
}
}
}
}
}
}
}
}
if (less(X_81070, add(get(K_81069, NM(283), SITE(120411)), Value(90.0)), 0)) {
{

Value k_81136 = (L3_81074 ? n3_81073 : ({ Value t183236 = ({ Value t183235 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t183235, Jmod(num(add(n3_81073, Value(40.0))), 4.0)); }); add(t183236, Value((less(n3_81073, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_81136, Value((-1.0))) || equal(k_81136, Value((-2.0))))) {
{
(void)({ Value t183237 = add(X_81070, Value(1.0)); f13441(t183237, 9.5, 0.0, made(SHAPE(1950), {Value(0.8), Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ const Value t183238 = K_81069; ({ const Value t183239[] = {add(X_81070, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t183238, NM(261), SITE(120412), t183239, uint32_t(4)); }); });
(void)({ Value t183240 = add(X_81070, Value(18.0)); f13441(t183240, 15.0, 1.0, made(SHAPE(1951), {Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
}
} else {
if (equal(k_81136, Value(0.0))) {
{
(void)({ Value t183241 = add(X_81070, Value(0.4)); f13441(t183241, 11.0, 0.0, made(SHAPE(1950), {Value(0.9), Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ const Value t183242 = K_81069; ({ const Value t183243[] = {add(X_81070, Value(15.0)), Value(19.0)}; invoke(t183242, NM(1441), SITE(120413), t183243, uint32_t(2)); }); });
(void)({ const Value t183244 = K_81069; ({ const Value t183245[] = {add(X_81070, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t183244, NM(261), SITE(120414), t183245, uint32_t(4)); }); });
(void)({ Value t183246 = add(X_81070, Value(23.5)); f13441(t183246, 12.5, 1.0, made(SHAPE(1951), {Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ const Value t183247 = K_81069; ({ const Value t183248[] = {add(X_81070, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t183247, NM(261), SITE(120415), t183248, uint32_t(4)); }); });
}
} else {
if (equal(k_81136, Value(1.0))) {
{
double w_81150 = ({ Value t183249 = add(X_81070, Value(1.0)); f13441(t183249, 7.6, 0.0, made(SHAPE(1952), {Value(1.0), Value(1.0), Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ Value t183250 = add(add(X_81070, Value(2.6)), Value(w_81150)); f13441(t183250, 8.6, 1.0, made(SHAPE(1953), {Value(0.7), Value(0.7)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ const Value t183251 = K_81069; ({ const Value t183252[] = {add(X_81070, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t183251, NM(261), SITE(120416), t183252, uint32_t(4)); }); });
(void)({ Value t183253 = add(X_81070, Value(22.0)); f13441(t183253, 13.0, 2.0, made(SHAPE(1951), {Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
}
} else {
if (equal(k_81136, Value(2.0))) {
{
(void)({ const Value t183254 = K_81069; ({ const Value t183255[] = {add(X_81070, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t183254, NM(3119), SITE(120417), t183255, uint32_t(3)); }); });
(void)({ const Value t183256 = K_81069; ({ const Value t183257[] = {add(X_81070, Value(7.0)), add(X_81070, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t183258[] = {get(G.C2_3308, NM(3103), SITE(120418)), Value(0.95)}; call(G.dim6_3307, undefined, t183258, uint32_t(2)); })}; invoke(t183256, NM(82), SITE(120419), t183257, uint32_t(7)); }); });
(void)f13440(add(X_81070, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_81083, near13_81071, K_81069);
(void)({ Value t183259 = add(X_81070, Value(19.5)); f13441(t183259, 9.0, 0.0, made(SHAPE(1954), {Value(1.0), Value(0.6)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
}
} else {
if (equal(k_81136, Value(3.0))) {
{
(void)({ const Value t183260 = K_81069; ({ const Value t183261[] = {add(X_81070, Value(17.0)), Value(22.0)}; invoke(t183260, NM(518), SITE(120420), t183261, uint32_t(2)); }); });
(void)({ Value t183262 = add(X_81070, Value(1.0)); f13441(t183262, 10.0, 0.0, made(SHAPE(1951), {Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ Value t183263 = add(X_81070, Value(9.0)); f13441(t183263, 12.5, 1.0, made(SHAPE(1955), {Value(1.0), Value(1.0), Value(0.6)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ const Value t183264 = K_81069; ({ const Value t183265[] = {add(X_81070, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t183264, NM(261), SITE(120421), t183265, uint32_t(4)); }); });
}
} else {
{
Value v_81151 = ({ const Value t183266[] = {Value(9.0)}; call(h4_81083, undefined, t183266, uint32_t(1)); });
if (less(v_81151, Value(0.55), 0)) {
(void)({ Value t183273 = ({ Value t183268 = add(X_81070, Value(2.0)); add(t183268, Value((6.0 * num(({ const Value t183267[] = {Value(10.0)}; call(h4_81083, undefined, t183267, uint32_t(1)); }))))); }); double t183274 = (9.0 + (5.0 * num(({ const Value t183269[] = {Value(11.0)}; call(h4_81083, undefined, t183269, uint32_t(1)); })))); f13441(t183273, t183274, 0.0, made(SHAPE(1956), {Value(0.5), Value(less(({ const Value t183270[] = {Value(12.0)}; call(h4_81083, undefined, t183270, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t183271[] = {Value(12.0)}; call(h4_81083, undefined, t183271, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t183272[] = {Value(13.0)}; call(h4_81083, undefined, t183272, uint32_t(1)); }), Value(0.4), 0))}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
}
if (less(v_81151, Value(0.4), 1)) {
(void)({ const Value t183275 = K_81069; ({ const Value t183276[] = {({ Value t183278 = add(X_81070, Value(16.0)); add(t183278, Value((4.0 * num(({ const Value t183277[] = {Value(14.0)}; call(h4_81083, undefined, t183277, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t183279[] = {Value(15.0)}; call(h4_81083, undefined, t183279, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t183280[] = {Value(16.0)}; call(h4_81083, undefined, t183280, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t183275, NM(261), SITE(120422), t183276, uint32_t(4)); }); });
}
if (less(v_81151, Value(0.3), 0)) {
(void)({ Value t183282 = add(X_81070, Value(21.0)); double t183283 = (13.0 + (4.0 * num(({ const Value t183281[] = {Value(17.0)}; call(h4_81083, undefined, t183281, uint32_t(1)); })))); f13441(t183282, t183283, 1.0, made(SHAPE(1957), {Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
}
if ((Jmod(num(n3_81073), 5.0) == 2.0)) {
(void)({ const Value t183284 = K_81069; ({ const Value t183285[] = {add(X_81070, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t183284, NM(3119), SITE(120423), t183285, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_81137 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_81152 = 0.0;
for (; (r_81152 < 3.0); (r_81152 = (r_81152 + 1.0))) {
{ double i_81153 = 0.0;
for (; (i_81153 < 2.0); (i_81153 = (i_81153 + 1.0))) {
{
Value c2_81154 = element(CROP_81137, double(i32((num(({ const Value t183288[] = {Value(20.0), Value(r_81152), Value(i_81153)}; call(h4_81083, undefined, t183288, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_81152 == 0.0) && less(element(c2_81154, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t183289 = K_81069; ({ const Value t183290[] = {Value(({ double t183291 = (num(X_81070) - 3.6); (t183291 + (i_81153 * 17.0)); })), Value(({ double t183293 = (28.0 + (r_81152 * 13.0)); (t183293 + (2.0 * num(({ const Value t183292[] = {Value(21.0), Value(r_81152), Value(i_81153)}; call(h4_81083, undefined, t183292, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_81154, 0.0), ({ const Value t183294[] = {element(c2_81154, 1.0), Value((0.94 + (0.12 * num(({ const Value t183295[] = {Value(22.0), Value(r_81152), Value(i_81153)}; call(h4_81083, undefined, t183295, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t183294, uint32_t(2)); })}; invoke(t183289, NM(3120), SITE(120424), t183290, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t183296[] = {Value(23.0)}; call(h4_81083, undefined, t183296, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t183297 = K_81069; ({ const Value t183298[] = {add(X_81070, Value((26.0 * num(({ const Value t183299[] = {Value(24.0)}; call(h4_81083, undefined, t183299, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t183297, NM(261), SITE(120425), t183298, uint32_t(4)); }); });
}
}
}
if (less(X_81070, Value(330.0), 0)) {
{
for (Walk t183300(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t183300.next();) { Value a2_81155 = t183300.now();
{
(void)({ const Value t183301 = K_81069; ({ const Value t183302[] = {add(X_81070, a2_81155), Value(2.3)}; invoke(t183301, NM(53), SITE(120426), t183302, uint32_t(2)); }); });
double lean5_81156 = (0.3 * (num(({ const Value t183303[] = {Value(30.0), a2_81155}; call(h4_81083, undefined, t183303, uint32_t(2)); })) - 0.5));
(void)({ const Value t183304 = K_81069; ({ const Value t183305[] = {listed({listed({Value((num(add(X_81070, a2_81155)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_81070, a2_81155), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_81070, a2_81155), Value(0.04)), Value(lean5_81156)), Value((4.5 + (0.3 * num(({ const Value t183306 = K_81069; invoke(t183306, NM(126), SITE(120427), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_81070, a2_81155)) - 0.04) + lean5_81156)), Value(4.5), Value(2.3)})}), bam_81076}; invoke(t183304, NM(644), SITE(120428), t183305, uint32_t(2)); }); });
(void)({ const Value t183307 = K_81069; ({ const Value t183308[] = {listed({listed({add(X_81070, a2_81155), Value(0.0), Value(2.26)}), listed({add(X_81070, a2_81155), Value(0.0), Value(2.34)}), listed({add(add(X_81070, a2_81155), Value(lean5_81156)), Value(4.5), Value(2.34)}), listed({add(add(X_81070, a2_81155), Value(lean5_81156)), Value(4.5), Value(2.26)})}), ({ const Value t183309[] = {bam_81076, Value(0.8)}; call(G.dim6_3307, undefined, t183309, uint32_t(2)); })}; invoke(t183307, NM(644), SITE(120429), t183308, uint32_t(2)); }); });
if (less(({ const Value t183310[] = {Value(31.0), a2_81155}; call(h4_81083, undefined, t183310, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t183311 = K_81069; ({ const Value t183312[] = {add(X_81070, a2_81155), add(add(X_81070, a2_81155), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t183313 = K_81069; invoke(t183313, NM(126), SITE(120430), nullptr, uint32_t(0)); })))))}; invoke(t183311, NM(3112), SITE(120431), t183312, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_81073), 2.0) == 0.0)) {
(void)({ const Value t183314 = K_81069; ({ const Value t183315[] = {Value((num(X_81070) - 2.6)), Value(2.9)}; invoke(t183314, NM(3108), SITE(120432), t183315, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_81073), 3.0) == 1.0)) {
(void)({ const Value t183316 = K_81069; ({ const Value t183317[] = {add(X_81070, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t183318 = K_81069; ({ const Value t183319[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3308, NM(332), SITE(120433)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183318, NM(919), SITE(120434), t183319, uint32_t(1)); }); })}; invoke(t183316, NM(3109), SITE(120435), t183317, uint32_t(4)); }); });
}
if ((Jmod(num(n3_81073), 3.0) == 2.0)) {
(void)({ const Value t183320 = K_81069; ({ const Value t183321[] = {Value((num(X_81070) - 2.2)), Value(2.4), Value(4.4)}; invoke(t183320, NM(3115), SITE(120436), t183321, uint32_t(3)); }); });
}
double E2_81087 = (-0.62);
if (L3_81074) {
{
if (equal(n3_81073, Value(0.0))) {
{
(void)({ const Value t183322 = K_81069; ({ const Value t183323[] = {add(X_81070, Value(13.2)), Value((E2_81087 - 0.3)), element(CHAIR_81080, 0.0), Value(0.0)}; invoke(t183322, NM(538), SITE(120437), t183323, uint32_t(4)); }); });
}
}
if (equal(n3_81073, Value(1.0))) {
{
(void)({ const Value t183324 = K_81069; ({ const Value t183325[] = {add(X_81070, Value(1.2)), Value((E2_81087 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t183324, NM(1748), SITE(120438), t183325, uint32_t(4)); }); });
(void)({ const Value t183326 = K_81069; ({ const Value t183327[] = {add(X_81070, Value(15.0)), add(X_81070, Value(15.5)), Value(E2_81087), Value((E2_81087 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t183326, NM(82), SITE(120439), t183327, uint32_t(7)); }); });
}
}
if (equal(n3_81073, Value(2.0))) {
{
(void)({ const Value t183328 = K_81069; ({ const Value t183329[] = {add(X_81070, Value(6.0)), Value((E2_81087 - 0.3)), Value(0.9)}; invoke(t183328, NM(2562), SITE(120440), t183329, uint32_t(3)); }); });
(void)({ const Value t183330 = K_81069; ({ const Value t183331[] = {add(X_81070, Value(20.0)), Value((E2_81087 - 0.2)), element(CHAIR_81080, 1.0), Value(0.0)}; invoke(t183330, NM(538), SITE(120441), t183331, uint32_t(4)); }); });
}
}
if (equal(n3_81073, Value(4.0))) {
(void)({ const Value t183332 = K_81069; ({ const Value t183333[] = {add(X_81070, Value(9.0)), Value((E2_81087 - 0.2)), element(CHAIR_81080, 3.0), Value(0.0)}; invoke(t183332, NM(538), SITE(120442), t183333, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_81073, Value(0.0))) {
{
(void)({ const Value t183334 = K_81069; ({ const Value t183335[] = {add(X_81070, Value(7.2)), add(X_81070, Value(7.6)), Value((E2_81087 + 0.1)), Value((E2_81087 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t183334, NM(82), SITE(120443), t183335, uint32_t(7)); }); });
(void)({ const Value t183336 = K_81069; ({ const Value t183337[] = {add(X_81070, Value(7.24)), add(X_81070, Value(7.56)), Value(0.36), Value(0.4), Value((E2_81087 + 0.12)), ({ const Value t183338[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim6_3307, undefined, t183338, uint32_t(2)); })}; invoke(t183336, NM(341), SITE(120444), t183337, uint32_t(6)); }); });
}
}
if (equal(n3_81073, Value(1.0))) {
{
(void)({ const Value t183339 = K_81069; ({ const Value t183340[] = {add(X_81070, Value(7.0)), Value((E2_81087 - 0.1)), element(CHAIR_81080, 2.0), Value(0.0)}; invoke(t183339, NM(538), SITE(120445), t183340, uint32_t(4)); }); });
(void)({ const Value t183341 = K_81069; ({ const Value t183342[] = {add(X_81070, Value(21.0)), Value((E2_81087 - 0.2)), Value(1.0)}; invoke(t183341, NM(2562), SITE(120446), t183342, uint32_t(3)); }); });
}
}
if (equal(n3_81073, Value(2.0))) {
(void)({ const Value t183343 = K_81069; ({ const Value t183344[] = {add(X_81070, Value(11.0)), Value(E2_81087), Value(2.0), Value((E2_81087 + 0.75))}; invoke(t183343, NM(3116), SITE(120447), t183344, uint32_t(4)); }); });
}
if (equal(n3_81073, Value(3.0))) {
(void)({ const Value t183345 = K_81069; ({ const Value t183346[] = {add(X_81070, Value(8.0)), Value((E2_81087 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t183345, NM(1748), SITE(120448), t183346, uint32_t(4)); }); });
}
}
}
if ((less(near13_81071, Value(0.1), 1) && less(n3_81073, Value(1.0), 1))) {
{
Value a2_81157 = add(X_81070, Value((22.0 * num(({ const Value t183347[] = {Value(40.0)}; call(h4_81083, undefined, t183347, uint32_t(1)); })))));
if (f13423(a2_81157, add(a2_81157, Value(1.0)), g_81081)) {
{
(void)({ const Value t183348 = K_81069; ({ const Value t183349[] = {a2_81157, Value(0.8)}; invoke(t183348, NM(53), SITE(120449), t183349, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_81073)) & i32(1.0)))) {
{
(void)({ const Value t183350 = K_81069; ({ const Value t183351[] = {a2_81157, add(a2_81157, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t183350, NM(341), SITE(120450), t183351, uint32_t(6)); }); });
(void)({ const Value t183352 = K_81069; ({ const Value t183353[] = {add(a2_81157, Value(0.06)), add(a2_81157, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t183354[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim6_3307, undefined, t183354, uint32_t(2)); })}; invoke(t183352, NM(341), SITE(120451), t183353, uint32_t(6)); }); });
}
} else {
(void)({ const Value t183355 = K_81069; ({ const Value t183356[] = {a2_81157, add(a2_81157, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t183355, NM(82), SITE(120452), t183356, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// function 105563
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81376 = c[0]; Value p_81377 = c[1]; 
double w_81378 = (0.75 + (0.5 * num(({ const Value t183981[] = {p_81377, Value(1.0), Value(31.0)}; call(G.hash_226, undefined, t183981, uint32_t(3)); })))); Value P14_81380 = listed({listed({Value((-w_81378)), Value(0.0)}), listed({Value((((-w_81378) * 0.92) * f13495(1.0, p_81377))), Value((0.42 * f13495(2.0, p_81377)))}), listed({Value(((-w_81378) * 0.45)), Value((0.86 * f13495(3.0, p_81377)))}), listed({Value((w_81378 * 0.25)), Value(0.98)}), listed({Value((w_81378 * 0.82)), Value((0.62 * f13495(4.0, p_81377)))}), listed({Value(w_81378), Value(0.16)}), listed({Value((w_81378 * 0.94)), Value(0.0)})});
(void)({ const Value t183982 = c2_81376; invoke(t183982, NM(159), SITE(120846), nullptr, uint32_t(0)); });
(void)({ const Value t183983 = P14_81380; ({ const Value t183984[] = {Value(function(w13496, "", 2, {c2_81376}, 2))}; invoke(t183983, NM(21), SITE(120847), t183984, uint32_t(1)); }); });
(void)({ const Value t183985 = c2_81376; invoke(t183985, NM(164), SITE(120848), nullptr, uint32_t(0)); });
(void)({ const Value t183986 = TX(8766); set(c2_81376, NM(25), t183986, SITE(120849)); t183986; });
(void)({ const Value t183987 = c2_81376; invoke(t183987, NM(161), SITE(120850), nullptr, uint32_t(0)); });
(void)({ const Value t183988 = c2_81376; invoke(t183988, NM(159), SITE(120851), nullptr, uint32_t(0)); });
(void)({ const Value t183989 = c2_81376; ({ Arr* t183990 = array(1); spread(t183990, element(P14_81380, 1.0)); const Value t183990r = invoke(t183989, NM(166), SITE(120852), t183990->a, uint32_t(t183990->n)); keep(t183990); t183990r; }); });
(void)({ const Value t183991 = c2_81376; ({ Arr* t183992 = array(1); spread(t183992, element(P14_81380, 2.0)); const Value t183992r = invoke(t183991, NM(165), SITE(120853), t183992->a, uint32_t(t183992->n)); keep(t183992); t183992r; }); });
(void)({ const Value t183993 = c2_81376; ({ Arr* t183994 = array(1); spread(t183994, element(P14_81380, 3.0)); const Value t183994r = invoke(t183993, NM(165), SITE(120854), t183994->a, uint32_t(t183994->n)); keep(t183994); t183994r; }); });
(void)({ const Value t183995 = c2_81376; ({ Arr* t183996 = array(1); spread(t183996, element(P14_81380, 4.0)); const Value t183996r = invoke(t183995, NM(165), SITE(120855), t183996->a, uint32_t(t183996->n)); keep(t183996); t183996r; }); });
(void)({ const Value t183997 = c2_81376; ({ const Value t183998[] = {Value((w_81378 * 0.3)), Value(0.62)}; invoke(t183997, NM(165), SITE(120856), t183998, uint32_t(2)); }); });
(void)({ const Value t183999 = c2_81376; ({ const Value t184000[] = {Value(((-w_81378) * 0.3)), Value(0.56)}; invoke(t183999, NM(165), SITE(120857), t184000, uint32_t(2)); }); });
(void)({ const Value t184001 = c2_81376; invoke(t184001, NM(164), SITE(120858), nullptr, uint32_t(0)); });
(void)({ const Value t184002 = TX(8767); set(c2_81376, NM(25), t184002, SITE(120859)); t184002; });
(void)({ const Value t184003 = c2_81376; invoke(t184003, NM(161), SITE(120860), nullptr, uint32_t(0)); });
(void)({ const Value t184004 = c2_81376; invoke(t184004, NM(159), SITE(120861), nullptr, uint32_t(0)); });
(void)({ const Value t184005 = c2_81376; ({ const Value t184006[] = {Value((w_81378 * 0.3)), Value(0.62)}; invoke(t184005, NM(166), SITE(120862), t184006, uint32_t(2)); }); });
(void)({ const Value t184007 = c2_81376; ({ Arr* t184008 = array(1); spread(t184008, element(P14_81380, 4.0)); const Value t184008r = invoke(t184007, NM(165), SITE(120863), t184008->a, uint32_t(t184008->n)); keep(t184008); t184008r; }); });
(void)({ const Value t184009 = c2_81376; ({ Arr* t184010 = array(1); spread(t184010, element(P14_81380, 5.0)); const Value t184010r = invoke(t184009, NM(165), SITE(120864), t184010->a, uint32_t(t184010->n)); keep(t184010); t184010r; }); });
(void)({ const Value t184011 = c2_81376; ({ Arr* t184012 = array(1); spread(t184012, element(P14_81380, 6.0)); const Value t184012r = invoke(t184011, NM(165), SITE(120865), t184012->a, uint32_t(t184012->n)); keep(t184012); t184012r; }); });
(void)({ const Value t184013 = c2_81376; ({ const Value t184014[] = {Value((w_81378 * 0.4)), Value(0.0)}; invoke(t184013, NM(165), SITE(120866), t184014, uint32_t(2)); }); });
(void)({ const Value t184015 = c2_81376; invoke(t184015, NM(164), SITE(120867), nullptr, uint32_t(0)); });
(void)({ const Value t184016 = TX(8768); set(c2_81376, NM(25), t184016, SITE(120868)); t184016; });
(void)({ const Value t184017 = c2_81376; invoke(t184017, NM(161), SITE(120869), nullptr, uint32_t(0)); });
return undefined;
}
// function 106011
Value w13581(const Call& c) { (void)c;     Value f3_81796 = c[0]; 
return add(get(f3_81796, NM(1678), SITE(121393)), Value(0.8));
}
// clocks 108360
Value w13852(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_6648;
}
// constructor 110419
Value w13943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_83418 = c[0]; Value world_83419 = c[1]; Value track3_83420 = c[2]; Value stamps_83421 = c[3]; Value s2_83422 = c[4]; 
(void)({ const Value t187356 = gl_83418; set(self, NM(312), t187356, SITE(123253)); t187356; });
(void)({ const Value t187357 = world_83419; set(self, NM(4), t187357, SITE(123254)); t187357; });
(void)({ const Value t187358 = track3_83420; set(self, NM(122), t187358, SITE(123255)); t187358; });
(void)({ const Value t187359 = stamps_83421; set(self, NM(121), t187359, SITE(123256)); t187359; });
(void)({ const Value t187360 = stamps_83421; ({ const Value t187361[] = {s2_83422, Value(function(w13944, "", 1, {stamps_83421}, 2))}; invoke(t187360, NM(1776), SITE(123257), t187361, uint32_t(2)); }); });
(void)({ const Value t187363 = ({ const Value t187362 = get(stamps_83421, NM(78), SITE(123258)); set(self, NM(3095), t187362, SITE(123259)); t187362; }); set(self, NM(78), t187363, SITE(123260)); t187363; });
(void)({ const Value t187364 = get(get(self, NM(78), SITE(123261)), NM(84), SITE(123262)); set(self, NM(84), t187364, SITE(123263)); t187364; });
(void)({ const Value t187365 = get(world_83419, NM(351), SITE(123264)); set(self, NM(333), t187365, SITE(123265)); t187365; });
(void)({ const double t187366 = 9000000000.0; set(self, NM(596), Value(t187366), SITE(123266)); t187366; });
(void)({ const Value t187367 = construct(global(NM(396), SITE(123267)), nullptr, uint32_t(0)); set(self, NM(197), t187367, SITE(123268)); t187367; });
(void)({ const Value t187368 = construct(global(NM(396), SITE(123269)), nullptr, uint32_t(0)); set(self, NM(299), t187368, SITE(123270)); t187368; });
(void)({ const Value t187369 = construct(global(NM(396), SITE(123271)), nullptr, uint32_t(0)); set(self, NM(621), t187369, SITE(123272)); t187369; });
(void)({ const Value t187370 = Value(array()); set(self, NM(1755), t187370, SITE(123273)); t187370; });
(void)({ const double t187371 = 0.0; set(self, NM(332), Value(t187371), SITE(123274)); t187371; });
(void)({ const double t187372 = 0.0; set(self, NM(66), Value(t187372), SITE(123275)); t187372; });
(void)({ const Value t187373 = construct(global(NM(396), SITE(123276)), nullptr, uint32_t(0)); set(self, NM(455), t187373, SITE(123277)); t187373; });
(void)({ const Value t187376 = (truthy(({ const Value t187375 = get(world_83419, NM(92), SITE(123278)); truthy(t187375) ? t187375 : Value(equal(get(get(world_83419, NM(78), SITE(123279)), NM(49), SITE(123280)), TX(55))); })) ? null : ({ const Value t187374[] = {self}; construct(G.Rails_3243, t187374, uint32_t(1)); })); set(self, NM(1067), t187376, SITE(123281)); t187376; });
(void)({ const Value t187380 = ({ const Value t187378 = stamps_83421; Value t187377 = get(t187378, NM(833), SITE(123282)); if (!truthy(t187377)) { t187377 = ({ const Value t187379[] = {gl_83418, stamps_83421}; construct(G.Close2_3380, t187379, uint32_t(2)); }); set(t187378, NM(833), t187377, SITE(123283)); } t187377; }); set(self, NM(833), t187380, SITE(123284)); t187380; });
(void)({ const Value t187384 = ((equal(get(get(world_83419, NM(78), SITE(123287)), NM(49), SITE(123288)), TX(55)) && !truthy(get(world_83419, NM(92), SITE(123289)))) ? ({ const Value t187382 = stamps_83421; Value t187381 = get(t187382, NM(325), SITE(123285)); if (!truthy(t187381)) { t187381 = ({ const Value t187383[] = {gl_83418, world_83419, stamps_83421}; construct(G.Moon_3401, t187383, uint32_t(3)); }); set(t187382, NM(325), t187381, SITE(123286)); } t187381; }) : null); set(self, NM(325), t187384, SITE(123290)); t187384; });
if (truthy(get(world_83419, NM(92), SITE(123291)))) {
{
Value who4_83424 = ({ const Value t187388 = ({ Value t187386; t187386 = ({ const Value t187387 = get(world_83419, NM(1746), SITE(123292)); if (t187387.none()) goto L187385; get(t187387, NM(125), SITE(123293)); }); L187385: t187386; }); truthy(t187388) ? t187388 : null; });
if (truthy(({ const Value t187389 = get(stamps_83421, NM(3169), SITE(123294)); !truthy(t187389) ? t187389 : Value(!equal(get(stamps_83421, NM(3170), SITE(123295)), who4_83424)); }))) {
{
(void)({ const Value t187390 = gl_83418; ({ const Value t187391[] = {get(stamps_83421, NM(3169), SITE(123296))}; invoke(t187390, NM(928), SITE(123297), t187391, uint32_t(1)); }); });
(void)({ const Value t187392 = null; set(stamps_83421, NM(3169), t187392, SITE(123298)); t187392; });
}
}
(void)({ const Value t187393 = who4_83424; set(stamps_83421, NM(3170), t187393, SITE(123299)); t187393; });
(void)({ const Value t187397 = ({ const Value t187395 = stamps_83421; Value t187394 = get(t187395, NM(3169), SITE(123300)); if (!truthy(t187394)) { t187394 = ({ const Value t187396 = Value(function(w13945, "", 0, {who4_83424, gl_83418}, 2)); call(t187396, undefined, nullptr, uint32_t(0)); }); set(t187395, NM(3169), t187394, SITE(123301)); } t187394; }); set(self, NM(3169), t187397, SITE(123302)); t187397; });
}
}
return self;
}
// function 110744
Value w14005(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value M7_83669 = c.fn->held_()[0]; const Value w_83658 = c.fn->held_()[1]; const Value D9_83656 = c.fn->held_()[2]; const Value side7_83721 = c.fn->held_()[3]; const Value lines4_83684 = c.fn->held_()[4]; const Value at14_83683 = c.fn->held_()[5]; const Value seen2_83685 = c.fn->held_()[6]; const Value oy_83663 = c.fn->held_()[7];  Value p_83723 = c[0]; 
Value l_83724 = Value(array()); Value cut3_83725 = (truthy(M7_83669) ? null : ({ const Value t188265[] = {w_83658, get(p_83723, NM(77), SITE(124092))}; call(G.front4_3260, undefined, t188265, uint32_t(2)); })); Value dale_83726 = ({ const Value t188266[] = {w_83658, get(p_83723, NM(77), SITE(124093))}; call(G.at8_3285, undefined, t188266, uint32_t(2)); });
for (Walk t188267(D9_83656); t188267.next();) { Value d0_83727 = t188267.now();
{
Value d_83728 = ((equal(d0_83727, Value(1.7)) && !equal(cut3_83725, null)) ? ({ const Value t188268[] = {cut3_83725}; call(G.wing_3259, undefined, t188268, uint32_t(1)); }) : d0_83727);
Value e_83729 = (less(side7_83721, Value(0.0), 0) ? get(p_83723, NM(1665), SITE(124094)) : get(p_83723, NM(1666), SITE(124095))); Value z_83730 = ({ const Value t188269 = self; ({ const Value t188270[] = {p_83723, Value((num(side7_83721) * num(add(e_83729, d_83728))))}; invoke(t188269, NM(3098), SITE(124096), t188270, uint32_t(2)); }); });
Value h4_83731 = ({ const Value t188271 = self; ({ const Value t188272[] = {p_83723, side7_83721, add(e_83729, d_83728), z_83730}; invoke(t188271, NM(760), SITE(124097), t188272, uint32_t(4)); }); }); Value wet7_83732 = null;
if (truthy(({ const bool t188274 = (less(d_83728, Value(0.6), 0) && !truthy(dale_83726)); !t188274 ? Value(t188274) : ({ const Value t188273 = M7_83669; truthy(t188273) ? t188273 : Value(!truthy(get(p_83723, NM(1781), SITE(124098)))); }); }))) {
(void)(h4_83731 = Value((num(get(p_83723, NM(200), SITE(124099))) - 0.02)));
}
if (({ Value t188275 = h4_83731; less(t188275, Value((num(get(p_83723, NM(200), SITE(124100))) - 890.0)), 0); })) {
(void)(h4_83731 = Value((num(get(p_83723, NM(200), SITE(124101))) - 890.0)));
}
if (less(side7_83721, Value(0.0), 0)) {
{
(void)(wet7_83732 = ({ const Value t188276 = self; ({ const Value t188277[] = {get(p_83723, NM(77), SITE(124102)), z_83730, h4_83731, Value(true)}; invoke(t188276, NM(1472), SITE(124103), t188277, uint32_t(4)); }); }));
if (truthy(({ const bool t188279 = (!equal(wet7_83732, null) && less(z_83730, Value(90.0), 0)); !t188279 ? Value(t188279) : ({ const Value t188278[] = {w_83658, get(p_83723, NM(77), SITE(124104))}; call(G.ditch_3561, undefined, t188278, uint32_t(2)); }); }))) {
(void)(wet7_83732 = null);
}
if (!equal(wet7_83732, null)) {
(void)(h4_83731 = wet7_83732);
}
}
} else {
if ((!truthy(M7_83669) && less(({ const Value t188280 = get(self, NM(78), SITE(124105)); ({ const Value t188281[] = {get(p_83723, NM(77), SITE(124106)), z_83730, Value(1.0)}; invoke(t188280, NM(306), SITE(124107), t188281, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_83732 = ({ const Value t188282 = self; ({ const Value t188283[] = {get(p_83723, NM(77), SITE(124108)), z_83730, h4_83731, Value(true)}; invoke(t188282, NM(1472), SITE(124109), t188283, uint32_t(4)); }); }));
if (!equal(wet7_83732, null)) {
(void)(h4_83731 = wet7_83732);
}
}
}
}
if (truthy(({ const Value t188284 = get(p_83723, NM(1781), SITE(124110)); !truthy(t188284) ? t188284 : M7_83669; }))) {
{
(void)(h4_83731 = ({ const Value t188285 = get(self, NM(325), SITE(124111)); ({ const Value t188286[] = {M7_83669, p_83723, z_83730, d_83728, h4_83731}; invoke(t188285, NM(1347), SITE(124112), t188286, uint32_t(5)); }); }));
(void)(wet7_83732 = null);
}
} else {
if (truthy(({ const Value t188287 = get(p_83723, NM(1781), SITE(124113)); !truthy(t188287) ? t188287 : Value(less(d_83728, Value(60.0), 0)); }))) {
(void)(wet7_83732 = null);
} else {
if (truthy(({ const Value t188288 = M7_83669; !truthy(t188288) ? t188288 : Value(less(d_83728, Value(0.4), 1)); }))) {
{
(void)(h4_83731 = ({ const Value t188289 = get(self, NM(325), SITE(124114)); ({ const Value t188290[] = {M7_83669, p_83723, d_83728, h4_83731}; invoke(t188289, NM(380), SITE(124115), t188290, uint32_t(4)); }); }));
for (Walk t188291(get(M7_83669, NM(3132), SITE(124116))); t188291.next();) { Value q2_83734 = t188291.now();
if (({ double t188295 = ({ double t188294 = ({ Value t188292 = get(p_83723, NM(77), SITE(124117)); (num(t188292) - num(get(q2_83734, NM(1058), SITE(124118)))); }); Jhypot(t188294, ({ Value t188293 = (less(side7_83721, Value(0.0), 0) ? z_83730 : Value((63.7 - num(z_83730)))); (num(t188293) - num(get(q2_83734, NM(1622), SITE(124119)))); })); }); (t188295 < (num(get(q2_83734, NM(90), SITE(124120))) - 5.0)); })) {
(void)(h4_83731 = Value((({ Value t188296 = h4_83731; Jmin(num(t188296), num(get(p_83723, NM(200), SITE(124121)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_83733 = ((((equal(wet7_83732, null) && !truthy(get(w_83658, NM(92), SITE(124129)))) && less(z_83730, Value(78.0), 1)) && !(less(side7_83721, Value(0.0), 0) && !equal(({ const Value t188303 = self; ({ const Value t188304[] = {get(p_83723, NM(77), SITE(124130)), z_83730, h4_83731}; invoke(t188303, NM(1472), SITE(124131), t188304, uint32_t(3)); }); }), null))) ? ({ Value t188302 = ({ const Value t188297 = self; ({ const Value t188298[] = {get(p_83723, NM(77), SITE(124122)), z_83730, h4_83731, side7_83721}; invoke(t188297, NM(898), SITE(124123), t188298, uint32_t(4)); }); }); (num(t188302) * (less(side7_83721, Value(0.0), 0) ? ({ double t188301 = f14004(get(p_83723, NM(77), SITE(124124)), z_83730, seen2_83685); (t188301 * num((truthy(lengthOf(lines4_83684, SITE(124128))) ? ({ const Value t188299 = get(self, NM(1067), SITE(124125)); ({ const Value t188300[] = {lines4_83684, get(p_83723, NM(77), SITE(124126)), z_83730}; invoke(t188299, NM(276), SITE(124127), t188300, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_83733 > 0.0)) {
(void)(h4_83731 = ({ Value t188306 = h4_83731; add(t188306, Value((wo2_83733 * (6.5 + (7.0 * num(({ const Value t188305[] = {get(w_83658, NM(106), SITE(124132)), Value(78.0), Value(Jround(num(get(p_83723, NM(77), SITE(124133))))), Value(double(i32(num(z_83730)) | i32(0.0)))}; call(G.hash_226, undefined, t188305, uint32_t(4)); }))))))); }));
}
(void)({ const Value t188307 = l_83724; ({ const Value t188308[] = {made(SHAPE(2007), {({ double t188309 = (num(side7_83721) * num(add(e_83729, d_83728))); f14000(p_83723, Value(t188309), h4_83731, oy_83663); }), h4_83731, wet7_83732, z_83730, d_83728, get(p_83723, NM(77), SITE(124134)), Value(wo2_83733)})}; invoke(t188307, NM(2), SITE(124135), t188308, uint32_t(1)); }); });
if ((equal(d0_83727, Value(1.7)) && !equal(cut3_83725, null))) {
{
Value q2_83735 = element(l_83724, (num(lengthOf(l_83724, SITE(124136))) - 1.0));
(void)({ const Value t188312 = ({ Obj* t188310 = object(3); copyInto(t188310, q2_83735); t188310->put(NM(182), Value((num(get(p_83723, NM(200), SITE(124137))) - 0.04))); t188310->put(NM(221), ({ double t188311 = (num(side7_83721) * num(add(e_83729, d_83728))); f14000(p_83723, Value(t188311), Value((num(get(p_83723, NM(200), SITE(124138))) - 0.04)), oy_83663); })); Value{t188310}; }); set(q2_83735, NM(450), t188312, SITE(124139)); t188312; });
}
}
}
}
(void)({ Value t188314 = (less(side7_83721, Value(0.0), 0) ? TX(6701) : TX(8808)); ({ const Value t188313 = get(element(l_83724, 0.0), NM(182), SITE(124140)); put(p_83723, t188314, t188313); t188313; }); });
(void)({ Value t188316 = (less(side7_83721, Value(0.0), 0) ? TX(8809) : TX(8810)); ({ const bool t188315 = !equal(get(element(l_83724, 0.0), NM(488), SITE(124141)), null); put(p_83723, t188316, Value(t188315)); t188315; }); });
return l_83724;
}
// function 111016
Value w14059(const Call& c) { (void)c;     Value i_83937 = c[0]; 
return Value(equal(get(i_83937, NM(56), SITE(124360)), TX(56)));
}
// B12 111078
Value f14073(Value q2_84006, double dx_83999, double dz_84000) { 
return listed({add(element(q2_84006, 0.0), Value(dx_83999)), element(q2_84006, 1.0), add(element(q2_84006, 2.0), Value(dz_84000))});
}
// signal 111194
Value w14090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84120 = c[0]; Value i_84121 = c[1]; Value at14_84122 = c[2]; Value out10_84123 = c[3]; 
Value p_84124 = ({ const Value t188839 = self; ({ const Value t188840[] = {Value((num(get(i_84121, NM(77), SITE(124608))) - 1.0)), out10_84123}; invoke(t188839, NM(173), SITE(124609), t188840, uint32_t(2)); }); });
for (Walk t188841(listed({listed({add(({ Value t188843 = get(p_84124, NM(1666), SITE(124610)); add(t188843, Value(G.KERB_981)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t188844 = (-num(get(p_84124, NM(1665), SITE(124611)))); (t188844 - G.KERB_981); }) - 0.07)), Value((-1.0))})})); t188841.next();) { const Value t188842 = listOf(t188841.now()); Value o_84125 = element(t188842, 0.0); Value dir_84126 = element(t188842, 1.0);
{
(void)({ const Value t188845 = self; ({ const Value t188846[] = {L3_84120, p_84124, at14_84122, o_84125, Value(0.14), Value(5.4), Value(0.14), G.DARK9_3579}; invoke(t188845, NM(882), SITE(124612), t188846, uint32_t(8)); }); });
(void)({ const Value t188847 = self; ({ const Value t188848[] = {L3_84120, p_84124, at14_84122, Value((num(o_84125) - (Jsign(num(o_84125)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK9_3579, Value(5.3)}; invoke(t188847, NM(882), SITE(124613), t188848, uint32_t(9)); }); });
(void)({ const Value t188849 = self; ({ const Value t188850[] = {L3_84120, p_84124, at14_84122, Value((num(o_84125) - (Jsign(num(o_84125)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t188849, NM(882), SITE(124614), t188850, uint32_t(9)); }); });
if (less(dir_84126, Value(0.0), 1)) {
(void)({ const Value t188853 = ({ const Value t188852 = out10_84123; Value t188851 = get(t188852, NM(3188), SITE(124615)); if (!truthy(t188851)) { t188851 = Value(array()); set(t188852, NM(3188), t188851, SITE(124616)); } t188851; }); ({ const Value t188854[] = {made(SHAPE(2013), {i_84121, listed({({ const Value t188855[] = {p_84124, Value((num(o_84125) - 2.9)), add(get(p_84124, NM(200), SITE(124617)), Value(5.6))}; call(at14_84122, undefined, t188855, uint32_t(3)); }), ({ const Value t188856[] = {p_84124, Value((num(o_84125) - 2.9)), add(get(p_84124, NM(200), SITE(124618)), Value(5.27))}; call(at14_84122, undefined, t188856, uint32_t(3)); }), ({ const Value t188857[] = {p_84124, Value((num(o_84125) - 2.9)), add(get(p_84124, NM(200), SITE(124619)), Value(4.94))}; call(at14_84122, undefined, t188857, uint32_t(3)); })})})}; invoke(t188853, NM(2), SITE(124620), t188854, uint32_t(1)); }); });
}
}
}
return undefined;
}
// at14 111792
Value w14181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_84662 = num(c.fn->held_()[0]); const Value i_84659 = c.fn->held_()[1]; const Value c2_84661 = c.fn->held_()[2]; const Value out10_84660 = c.fn->held_()[3]; const bool wet7_84664 = truthy(c.fn->held_()[4]);  Value e_84669 = c[0]; 
double u_84670 = (num(e_84669) / n3_84662); double X_84671 = ({ Value t190054 = get(i_84659, NM(83), SITE(125985)); (num(t190054) - ({ Value t190053 = get(i_84659, NM(84), SITE(125986)); (num(t190053) * num(({ const Value t190052[] = {get(c2_84661, NM(222), SITE(125987)), get(c2_84661, NM(223), SITE(125988)), Value(u_84670)}; call(G.mix3_223, undefined, t190052, uint32_t(3)); }))); })); }); Value p_84672 = ({ const Value t190055 = self; ({ const Value t190056[] = {Value(X_84671), out10_84660}; invoke(t190055, NM(173), SITE(125989), t190056, uint32_t(2)); }); }); Value edge5_84673 = (less(get(i_84659, NM(84), SITE(125992)), Value(0.0), 0) ? get(p_84672, NM(1665), SITE(125990)) : get(p_84672, NM(1666), SITE(125991))); double lat2_84674 = ({ Value t190058 = get(i_84659, NM(84), SITE(125993)); (num(t190058) * ({ double t190057 = std::fabs(num(get(i_84659, NM(394), SITE(125994)))); Jmax(t190057, num(add(edge5_84673, Value(12.0)))); })); }); Value o_84675 = ({ const Value t190059[] = {p_84672, Value(lat2_84674)}; call(G.bow2_3193, undefined, t190059, uint32_t(2)); }); Value h4_84676 = (wet7_84664 ? Value(1000000000.0) : ({ const Value t190060 = self; ({ const Value t190061[] = {p_84672, get(i_84659, NM(84), SITE(125995)), Value(std::fabs(lat2_84674)), Value(X_84671)}; invoke(t190060, NM(1166), SITE(125996), t190061, uint32_t(4)); }); }));
return made(SHAPE(2034), {({ Value t190062 = get(p_84672, NM(7), SITE(125997)); add(t190062, Value((num(get(p_84672, NM(128), SITE(125998))) * num(o_84675)))); }), ({ Value t190063 = get(p_84672, NM(108), SITE(125999)); add(t190063, Value((num(get(p_84672, NM(115), SITE(126000))) * num(o_84675)))); }), Value(u_84670), Value(Jmax((-40.0), Jmin(0.0, ({ double t190065 = ({ double t190064 = (num(h4_84676) - 0.6); (t190064 - num(get(i_84659, NM(188), SITE(126001)))); }); (t190065 - num(get(c2_84661, NM(224), SITE(126002)))); }))))});
}
// pt 111982
Value f14212(Value p_84982, Value y_84983, Value out10_84959, Value i_84958, Value off3_84965) { 
return listed({({ Value t190521 = get(p_84982, NM(7), SITE(126431)); add(t190521, Value(({ Value t190520 = get(p_84982, NM(128), SITE(126432)); (num(t190520) * num(f14210(p_84982, i_84958, off3_84965))); }))); }), add(Value(({ Value t190522 = get(p_84982, NM(200), SITE(126433)); (num(t190522) - num(get(out10_84959, NM(8), SITE(126434)))); })), y_84983), ({ Value t190524 = get(p_84982, NM(108), SITE(126435)); add(t190524, Value(({ Value t190523 = get(p_84982, NM(115), SITE(126436)); (num(t190523) * num(f14210(p_84982, i_84958, off3_84965))); }))); })});
}
// css 112573
Value w14267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85268 = c[0]; Value t191369 = c[1]; if (t191369.undef()) t191369 = Value(1.0); Value a2_85269 = t191369; 
Value w_85270 = (equal(Value(kindOf(q2_85268)), TX(100)) ? element(get(self, NM(135), SITE(127331)), q2_85268) : q2_85268);
if (!truthy(w_85270)) {
throw Thrown{({ const Value t191370[] = {add(TX(8815), q2_85268)}; call(global(NM(1491), SITE(127332)), undefined, t191370, uint32_t(1)); })};
}
Value v_85271 = (truthy(({ const Value t191375 = ({ const Value t191374 = ({ const Value t191373 = get(get(self, NM(112), SITE(127337)), NM(534), SITE(127338)); !truthy(t191373) ? t191373 : Value(!truthy(get(self, NM(314), SITE(127339)))); }); !truthy(t191374) ? t191374 : Value(!equal(w_85270, get(get(self, NM(135), SITE(127340)), NM(6), SITE(127341)))); }); !truthy(t191375) ? t191375 : Value(!((equal(Value(kindOf(q2_85268)), TX(100)) && !equal(q2_85268, TX(45))) && !equal(q2_85268, TX(8816)))); })) ? ({ const Value t191371[] = {w_85270, ({ const Value t191372 = get(get(self, NM(112), SITE(127333)), NM(6), SITE(127334)); truthy(t191372) ? t191372 : get(get(self, NM(135), SITE(127335)), NM(6), SITE(127336)); })}; call(G.ruby_1275, undefined, t191371, uint32_t(2)); }) : w_85270);
return glue({TX(85), ({ const Value t191376 = v_85271; ({ const Value t191377[] = {Value(function(w14268, "", 1, {}, 2))}; invoke(t191376, NM(16), SITE(127342), t191377, uint32_t(1)); }); }), TX(1), a2_85269, TX(21)});
}
// _ 112579
Value w14269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85273 = c[0]; Value col_85274 = c[1]; Value a2_85275 = c[2]; 
(void)({ Value t191381 = get(self, NM(128), SITE(127344)); ({ const Value t191380 = ({ const Value t191378 = self; ({ const Value t191379[] = {col_85274, a2_85275}; invoke(t191378, NM(233), SITE(127343), t191379, uint32_t(2)); }); }); set(t191381, NM(25), t191380, SITE(127345)); t191380; }); });
(void)({ const Value t191382 = get(self, NM(128), SITE(127346)); ({ const Value t191383[] = {p_85273}; invoke(t191382, NM(161), SITE(127347), t191383, uint32_t(1)); }); });
return undefined;
}
// line 112590
Value w14272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85282 = c[0]; Value w_85283 = c[1]; Value col_85284 = c[2]; Value a2_85285 = c[3]; 
Value c2_85286 = get(self, NM(128), SITE(127352));
(void)({ const Value t191397 = w_85283; set(c2_85286, NM(162), t191397, SITE(127353)); t191397; });
(void)({ const Value t191400 = ({ const Value t191398 = self; ({ const Value t191399[] = {col_85284, a2_85285}; invoke(t191398, NM(233), SITE(127354), t191399, uint32_t(2)); }); }); set(c2_85286, NM(158), t191400, SITE(127355)); t191400; });
(void)({ const Value t191401 = c2_85286; ({ const Value t191402[] = {p_85282}; invoke(t191401, NM(163), SITE(127356), t191402, uint32_t(1)); }); });
return undefined;
}
// lid 114536
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85608 = c[0]; 
(void)({ const Value t192171[] = {P14_85608, G.WAGON_3658, ({ const Value t192172 = get(get(P14_85608, NM(112), SITE(127651)), NM(564), SITE(127652)); truthy(t192172) ? t192172 : TX(274); })}; call(G.livery_3661, undefined, t192171, uint32_t(3)); });
return undefined;
}
// nose 114597
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85618 = c[0]; 
(void)({ Value t192230 = ({ const Value t192229[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3627, undefined, t192229, uint32_t(4)); }); f4565(P14_85618, t192230, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t192231 = P14_85618; ({ const Value t192232[] = {TX(1857), ({ const Value t192233[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3627, undefined, t192233, uint32_t(4)); })}; invoke(t192231, NM(257), SITE(127670), t192232, uint32_t(2)); }); });
Value d_85619 = ({ const Value t192234[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192234, uint32_t(7)); });
(void)({ const Value t192235[] = {P14_85618, d_85619, Value(62.0), Value(77.0)}; call(G.hole2_3653, undefined, t192235, uint32_t(4)); });
(void)({ const Value t192236[] = {P14_85618, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2549), Value(0.55), Value(0.9)}; call(G.slats_3652, undefined, t192236, uint32_t(9)); });
(void)({ const Value t192237 = P14_85618; ({ const Value t192238[] = {d_85619, Value(1.4), TX(1423), Value(0.8)}; invoke(t192237, NM(183), SITE(127671), t192238, uint32_t(4)); }); });
(void)({ const Value t192239[] = {P14_85618, ({ const Value t192240[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3630, undefined, t192240, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3653, undefined, t192239, uint32_t(4)); });
(void)({ const Value t192241 = P14_85618; ({ const Value t192242[] = {({ const Value t192243[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3628, undefined, t192243, uint32_t(5)); }), TX(2510)}; invoke(t192241, NM(181), SITE(127672), t192242, uint32_t(2)); }); });
(void)({ const Value t192244 = P14_85618; ({ const Value t192245[] = {({ const Value t192246[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3628, undefined, t192246, uint32_t(5)); }), TX(2510)}; invoke(t192244, NM(96), SITE(127673), t192245, uint32_t(2)); }); });
(void)({ const Value t192247 = P14_85618; ({ const Value t192248[] = {({ const Value t192249[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3628, undefined, t192249, uint32_t(5)); }), TX(2510)}; invoke(t192247, NM(181), SITE(127674), t192248, uint32_t(2)); }); });
(void)({ const Value t192250 = P14_85618; ({ const Value t192251[] = {({ const Value t192252[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3628, undefined, t192252, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192250, NM(1806), SITE(127675), t192251, uint32_t(4)); }); });
(void)({ const Value t192253 = P14_85618; ({ const Value t192254[] = {({ const Value t192255[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3629, undefined, t192255, uint32_t(4)); }), TX(2549), Value(0.85)}; invoke(t192253, NM(96), SITE(127676), t192254, uint32_t(3)); }); });
(void)({ const Value t192256 = P14_85618; ({ const Value t192257[] = {TX(8876), Value(1.4), TX(2510), Value(1.0)}; invoke(t192256, NM(1805), SITE(127677), t192257, uint32_t(4)); }); });
return undefined;
}
// nose 115689
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85818 = c[0]; 
Value v_85819 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4585(P14_85818, v_85819, TX(9), made(SHAPE(665), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193507 = P14_85818; ({ const Value t193508[] = {TX(8950), Value(3.0), TX(1424), Value(1.0)}; invoke(t193507, NM(183), SITE(128025), t193508, uint32_t(4)); }); });
(void)({ const Value t193509[] = {P14_85818, Value(154.0), Value(108.0)}; call(G.wipe2_3645, undefined, t193509, uint32_t(3)); });
(void)({ const Value t193510 = P14_85818; ({ const Value t193511[] = {({ const Value t193512[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3628, undefined, t193512, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193510, NM(181), SITE(128026), t193511, uint32_t(2)); }); });
(void)({ const Value t193513 = P14_85818; ({ const Value t193514[] = {({ const Value t193515[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3628, undefined, t193515, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.6)}; invoke(t193513, NM(183), SITE(128027), t193514, uint32_t(4)); }); });
Value d_85820 = ({ const Value t193516[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3628, undefined, t193516, uint32_t(5)); });
(void)({ const Value t193517[] = {P14_85818, d_85820, Value(82.0), Value(106.0)}; call(G.hole2_3653, undefined, t193517, uint32_t(4)); });
(void)({ const Value t193518[] = {P14_85818, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2549), Value(0.6), Value(1.4)}; call(G.slats_3652, undefined, t193518, uint32_t(9)); });
for (Walk t193519(listed({Value(72.0), Value(94.0)})); t193519.next();) { Value x_85821 = t193519.now();
(void)({ const Value t193520 = P14_85818; ({ const Value t193521[] = {TX(180), ({ const Value t193522[] = {Value((num(x_85821) - 9.0)), Value(84.0), add(x_85821, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3628, undefined, t193522, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t193520, NM(257), SITE(128028), t193521, uint32_t(3)); }); });
(void)({ const Value t193523 = P14_85818; ({ const Value t193524[] = {({ const Value t193525[] = {Value((num(x_85821) - 9.0)), Value(84.0), add(x_85821, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3628, undefined, t193525, uint32_t(5)); }), Value(1.4), TX(2510), Value(1.0)}; invoke(t193523, NM(1805), SITE(128029), t193524, uint32_t(4)); }); });
}
(void)({ const Value t193526 = P14_85818; ({ const Value t193527[] = {TX(1857), ({ const Value t193528[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3628, undefined, t193528, uint32_t(5)); })}; invoke(t193526, NM(257), SITE(128030), t193527, uint32_t(2)); }); });
(void)({ const Value t193529[] = {P14_85818, Value(54.0), Value(78.0), TX(2510), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6676, undefined, t193529, uint32_t(7)); });
(void)({ const Value t193530[] = {P14_85818, Value(66.0), TX(1830)}; call(G.plate4_6677, undefined, t193530, uint32_t(3)); });
(void)({ const Value t193531 = P14_85818; ({ const Value t193532[] = {({ const Value t193533[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3628, undefined, t193533, uint32_t(5)); }), TX(1426)}; invoke(t193531, NM(96), SITE(128031), t193532, uint32_t(2)); }); });
return undefined;
}
// function 117088
Value w14560(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86062 = c.fn->held_()[0]; const Value O2_86063 = c.fn->held_()[1];   
{ double j_86064 = 0.0;
for (; (j_86064 < 9.0); (j_86064 = (j_86064 + 1.0))) {
{ double i_86065 = (-10.0);
for (; (i_86065 < 11.0); (i_86065 = (i_86065 + 1.0))) {
{
double x_86066 = ({ double t194819 = (i_86065 * 12.0); (t194819 + (double(i32(j_86064) & i32(1.0)) * 6.0)); }); double y_86067 = (294.0 + (j_86064 * 8.4)); double q2_86068 = Jmod((({ double t194820 = (i_86065 * 7.0); (t194820 + (j_86064 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t194821 = P14_86062; ({ const Value t194822[] = {({ const Value t194823[] = {Value(x_86066), Value(y_86067), Value(6.6)}; call(G.ov_3629, undefined, t194823, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_86068)}; invoke(t194821, NM(181), SITE(128412), t194822, uint32_t(2)); }); });
(void)({ const Value t194824 = P14_86062; ({ const Value t194825[] = {({ const Value t194826[] = {Value((x_86066 + 1.4)), Value((y_86067 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3629, undefined, t194826, uint32_t(4)); }), TX(1575), Value(0.16)}; invoke(t194824, NM(181), SITE(128413), t194825, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t194827 = P14_86062; ({ const Value t194828[] = {O2_86063, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194827, NM(236), SITE(128414), t194828, uint32_t(4)); }); });
return undefined;
}
// first 118629
Value w14672(const Call& c) { (void)c;     Value P14_86366 = c[0]; 
(void)({ const Value t196726 = P14_86366; ({ const Value t196727[] = {TX(9144), Value(1.2), TX(2549), Value(1.0)}; invoke(t196726, NM(183), SITE(129032), t196727, uint32_t(4)); }); });
(void)({ const Value t196728 = P14_86366; ({ const Value t196729[] = {TX(9145), TX(2562)}; invoke(t196728, NM(181), SITE(129033), t196729, uint32_t(2)); }); });
(void)({ const Value t196730 = P14_86366; ({ const Value t196731[] = {TX(9145), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196730, NM(236), SITE(129034), t196731, uint32_t(4)); }); });
return undefined;
}
// rear 119475
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86545 = c[0]; 
Value B12_86546 = ({ const Value t198151[] = {G.S32_3767, TX(9425)}; call(G.hull4_3759, undefined, t198151, uint32_t(2)); });
(void)({ const Value t198152 = P14_86545; ({ const Value t198153[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t198152, NM(539), SITE(129511), t198153, uint32_t(3)); }); });
(void)({ const Value t198154 = P14_86545; ({ const Value t198155[] = {({ const Value t198156[] = {TX(9426)}; call(G.m_3758, undefined, t198156, uint32_t(1)); }), TX(1424)}; invoke(t198154, NM(181), SITE(129512), t198155, uint32_t(2)); }); });
(void)({ const Value t198157 = P14_86545; ({ const Value t198158[] = {B12_86546}; invoke(t198157, NM(181), SITE(129513), t198158, uint32_t(1)); }); });
(void)({ const Value t198159[] = {P14_86545, B12_86546, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3762, undefined, t198159, uint32_t(6)); });
(void)({ const Value t198160[] = {P14_86545, B12_86546, Value(100.0), Value(117.0), TX(1355), Value(0.12)}; call(G.band3_3763, undefined, t198160, uint32_t(6)); });
(void)({ const Value t198161 = P14_86545; ({ const Value t198162[] = {({ const Value t198163[] = {TX(9427)}; call(G.s_3757, undefined, t198163, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.32)})})}; invoke(t198161, NM(1806), SITE(129514), t198162, uint32_t(4)); }); });
Value K_86547 = ({ const Value t198164[] = {TX(9428)}; call(G.m_3758, undefined, t198164, uint32_t(1)); });
(void)({ const Value t198165 = P14_86545; ({ const Value t198166[] = {K_86547, TX(1424)}; invoke(t198165, NM(181), SITE(129515), t198166, uint32_t(2)); }); });
(void)({ const Value t198167 = P14_86545; ({ const Value t198168[] = {K_86547, Value(0.4), TX(2505), Value(0.8)}; invoke(t198167, NM(183), SITE(129516), t198168, uint32_t(4)); }); });
{ double i_86552 = 0.0;
for (; (i_86552 < 5.0); (i_86552 = (i_86552 + 1.0))) {
{
double y_86553 = (90.8 + (i_86552 * 3.6)); double x_86554 = (34.0 + (i_86552 * 0.4)); Value L5_86555 = ({ const Value t198170[] = {glue({TX(9429), Value(y_86553), TX(9208), Value(x_86554), TX(1), Value((y_86553 - 0.1)), TX(9208), Value((47.4 + (i_86552 * 0.3))), TX(1), Value((y_86553 - 1.0)), TX(9208), Value((48.0 + (i_86552 * 0.3))), TX(1), Value((y_86553 + 1.0)), TX(9208), Value(x_86554), TX(1), Value((y_86553 + 2.3)), TX(9430), Value((y_86553 + 2.5)), TX(1396)})}; call(G.m_3758, undefined, t198170, uint32_t(1)); });
(void)({ const Value t198171 = P14_86545; ({ const Value t198172[] = {L5_86555, Value(y_86553), Value((y_86553 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t198171, NM(236), SITE(129517), t198172, uint32_t(4)); }); });
(void)({ const Value t198173 = P14_86545; ({ const Value t198174[] = {glue({TX(1643), Value(x_86554), TX(1), Value(y_86553), TX(2502), Value(x_86554), TX(1), Value((y_86553 + 2.3))}), Value(0.3), TX(1424), Value(0.8)}; invoke(t198173, NM(1805), SITE(129518), t198174, uint32_t(4)); }); });
}
} }
(void)({ const Value t198175 = P14_86545; ({ const Value t198176[] = {({ const Value t198177[] = {TX(9431)}; call(G.s_3757, undefined, t198177, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198175, NM(1806), SITE(129519), t198176, uint32_t(4)); }); });
Value L3_86548 = ({ const Value t198178[] = {TX(9432)}; call(G.m_3758, undefined, t198178, uint32_t(1)); });
(void)({ const Value t198179 = P14_86545; ({ const Value t198180[] = {L3_86548}; invoke(t198179, NM(181), SITE(129520), t198180, uint32_t(1)); }); });
(void)({ const Value t198181 = P14_86545; ({ const Value t198182[] = {L3_86548, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t198181, NM(236), SITE(129521), t198182, uint32_t(4)); }); });
(void)({ const Value t198183 = P14_86545; ({ const Value t198184[] = {TX(9433), Value(0.5), TX(2505), Value(0.85)}; invoke(t198183, NM(1805), SITE(129522), t198184, uint32_t(4)); }); });
(void)({ const Value t198185 = P14_86545; ({ const Value t198186[] = {({ const Value t198187[] = {TX(9434)}; call(G.s_3757, undefined, t198187, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t198185, NM(183), SITE(129523), t198186, uint32_t(4)); }); });
(void)({ const Value t198188 = P14_86545; ({ const Value t198189[] = {({ const Value t198190[] = {TX(9435)}; call(G.m_3758, undefined, t198190, uint32_t(1)); }), TX(1424)}; invoke(t198188, NM(181), SITE(129524), t198189, uint32_t(2)); }); });
(void)({ const Value t198191 = P14_86545; ({ const Value t198192[] = {TX(1421), ({ const Value t198193[] = {TX(9436)}; call(G.m_3758, undefined, t198193, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t198191, NM(257), SITE(129525), t198192, uint32_t(3)); }); });
Value G16_86549 = ({ const Value t198194[] = {TX(9437)}; call(G.m_3758, undefined, t198194, uint32_t(1)); });
(void)({ const Value t198195 = P14_86545; ({ const Value t198196[] = {G16_86549, TX(1424)}; invoke(t198195, NM(181), SITE(129526), t198196, uint32_t(2)); }); });
(void)({ const Value t198197 = P14_86545; ({ const Value t198198[] = {G16_86549, Value(0.4), TX(2505), Value(0.8)}; invoke(t198197, NM(183), SITE(129527), t198198, uint32_t(4)); }); });
{ double r_86556 = 0.0;
for (; (r_86556 < 4.0); (r_86556 = (r_86556 + 1.0))) {
{ double q2_86557 = 0.0;
for (; (q2_86557 < 18.0); (q2_86557 = (q2_86557 + 1.0))) {
{
double x_86558 = (q2_86557 * 4.4); double y_86559 = ({ double t198201 = (68.4 + (r_86556 * 2.7)); (t198201 + (truthy(double(i32(q2_86557) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_86559 < (70.8 - (Jmax(0.0, (x_86558 - 40.0)) * 0.27))) || (x_86558 > (74.5 - (Jmax(0.0, (y_86559 - 70.0)) * 1.1)))) || (y_86559 > (77.4 - (Jmax(0.0, (x_86558 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t198202 = P14_86545; const Value t198203 = element(t198202, (truthy(x_86558) ? TX(8824) : TX(3343))); ({ const Value t198204[] = {glue({TX(1643), Value((x_86558 - 1.6)), TX(1), Value((y_86559 + 1.35)), TX(2502), Value((x_86558 + 1.6)), TX(1), Value((y_86559 + 1.35)), TX(2502), Value((x_86558 + 2.8)), TX(1), Value(y_86559), TX(2502), Value((x_86558 + 1.6)), TX(1), Value((y_86559 - 1.35)), TX(2502), Value((x_86558 - 1.6)), TX(1), Value((y_86559 - 1.35)), TX(2502), Value((x_86558 - 2.8)), TX(1), Value(y_86559), TX(2503)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t198203, t198202, t198204, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t198205 = P14_86545; ({ const Value t198206[] = {({ const Value t198207[] = {TX(9438)}; call(G.s_3757, undefined, t198207, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t198205, NM(1805), SITE(129528), t198206, uint32_t(4)); }); });
(void)({ const Value t198208 = P14_86545; ({ const Value t198209[] = {({ const Value t198210[] = {TX(9439)}; call(G.s_3757, undefined, t198210, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t198208, NM(96), SITE(129529), t198209, uint32_t(2)); }); });
(void)({ const Value t198211 = P14_86545; ({ const Value t198212[] = {({ const Value t198213[] = {TX(9439)}; call(G.s_3757, undefined, t198213, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t198211, NM(1806), SITE(129530), t198212, uint32_t(4)); }); });
(void)({ const Value t198214 = P14_86545; ({ const Value t198215[] = {TX(2524), ({ const Value t198216[] = {TX(9440)}; call(G.s_3757, undefined, t198216, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t198214, NM(257), SITE(129531), t198215, uint32_t(3)); }); });
(void)({ const Value t198217 = P14_86545; ({ const Value t198218[] = {TX(1857), ({ const Value t198219[] = {TX(9441)}; call(G.s_3757, undefined, t198219, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t198217, NM(257), SITE(129532), t198218, uint32_t(3)); }); });
(void)({ const Value t198220 = P14_86545; ({ const Value t198221[] = {TX(46), ({ const Value t198222[] = {TX(9442)}; call(G.s_3757, undefined, t198222, uint32_t(1)); })}; invoke(t198220, NM(257), SITE(129533), t198221, uint32_t(2)); }); });
(void)({ const Value t198223 = P14_86545; ({ const Value t198224[] = {({ const Value t198225[] = {TX(9442)}; call(G.s_3757, undefined, t198225, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8816), Value(0.6)}), listed({Value(0.5), TX(8816), Value(0.0)}), listed({Value(1.0), TX(8816), Value(0.45)})})}; invoke(t198223, NM(1806), SITE(129534), t198224, uint32_t(4)); }); });
(void)({ const Value t198226 = P14_86545; ({ const Value t198227[] = {({ const Value t198228[] = {TX(9443)}; call(G.s_3757, undefined, t198228, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t198226, NM(1806), SITE(129535), t198227, uint32_t(4)); }); });
(void)({ const Value t198229 = P14_86545; ({ const Value t198230[] = {({ const Value t198231[] = {TX(9444)}; call(G.s_3757, undefined, t198231, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t198229, NM(1806), SITE(129536), t198230, uint32_t(4)); }); });
(void)({ const Value t198232[] = {P14_86545, B12_86546, Value(55.0), Value(68.0), TX(1355), Value(0.22)}; call(G.band3_3763, undefined, t198232, uint32_t(6)); });
(void)({ const Value t198233 = P14_86545; ({ const Value t198234[] = {({ const Value t198235[] = {TX(9445)}; call(G.s_3757, undefined, t198235, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.55)}; invoke(t198233, NM(183), SITE(129537), t198234, uint32_t(4)); }); });
(void)({ const Value t198236 = P14_86545; ({ const Value t198237[] = {({ const Value t198238[] = {TX(9446)}; call(G.s_3757, undefined, t198238, uint32_t(1)); }), TX(8816)}; invoke(t198236, NM(96), SITE(129538), t198237, uint32_t(2)); }); });
(void)({ const Value t198239 = P14_86545; ({ const Value t198240[] = {({ const Value t198241[] = {TX(9446)}; call(G.s_3757, undefined, t198241, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198239, NM(1805), SITE(129539), t198240, uint32_t(4)); }); });
Value D9_86550 = ({ const Value t198242[] = {TX(9447)}; call(G.m_3758, undefined, t198242, uint32_t(1)); });
(void)({ const Value t198243 = P14_86545; ({ const Value t198244[] = {D9_86550, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t198243, NM(181), SITE(129540), t198244, uint32_t(2)); }); });
(void)({ const Value t198245 = P14_86545; ({ const Value t198246[] = {D9_86550, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t198245, NM(236), SITE(129541), t198246, uint32_t(4)); }); });
(void)({ const Value t198247 = P14_86545; ({ const Value t198248[] = {({ const Value t198249[] = {TX(9448)}; call(G.s_3757, undefined, t198249, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t198247, NM(183), SITE(129542), t198248, uint32_t(4)); }); });
(void)({ const Value t198250 = P14_86545; ({ const Value t198251[] = {({ const Value t198252[] = {TX(9449)}; call(G.s_3757, undefined, t198252, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198250, NM(1805), SITE(129543), t198251, uint32_t(4)); }); });
(void)({ const Value t198253 = P14_86545; ({ const Value t198254[] = {({ const Value t198255[] = {TX(9450)}; call(G.m_3758, undefined, t198255, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t198253, NM(181), SITE(129544), t198254, uint32_t(2)); }); });
(void)({ const Value t198256 = P14_86545; ({ const Value t198257[] = {({ const Value t198258[] = {TX(9451)}; call(G.m_3758, undefined, t198258, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t198256, NM(236), SITE(129545), t198257, uint32_t(4)); }); });
(void)({ const Value t198259 = P14_86545; ({ const Value t198260[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t198259, NM(573), SITE(129546), t198260, uint32_t(4)); }); });
(void)({ const Value t198261 = P14_86545; ({ const Value t198262[] = {({ const Value t198263[] = {TX(9452)}; call(G.s_3757, undefined, t198263, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198261, NM(96), SITE(129547), t198262, uint32_t(2)); }); });
(void)({ const Value t198264 = P14_86545; ({ const Value t198265[] = {({ const Value t198266[] = {TX(9452)}; call(G.s_3757, undefined, t198266, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t198264, NM(1806), SITE(129548), t198265, uint32_t(4)); }); });
(void)({ const Value t198267 = P14_86545; ({ const Value t198268[] = {({ const Value t198269[] = {TX(9453)}; call(G.s_3757, undefined, t198269, uint32_t(1)); }), TX(1424)}; invoke(t198267, NM(96), SITE(129549), t198268, uint32_t(2)); }); });
(void)({ const Value t198270 = P14_86545; ({ const Value t198271[] = {({ const Value t198272[] = {TX(9454)}; call(G.s_3757, undefined, t198272, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198270, NM(1805), SITE(129550), t198271, uint32_t(4)); }); });
(void)({ const Value t198273 = P14_86545; ({ const Value t198274[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t198273, NM(743), SITE(129551), t198274, uint32_t(4)); }); });
(void)({ const Value t198275 = P14_86545; ({ const Value t198276[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t198275, NM(743), SITE(129552), t198276, uint32_t(4)); }); });
(void)({ const Value t198277 = P14_86545; ({ const Value t198278[] = {({ const Value t198279[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring3_3760, undefined, t198279, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t198277, NM(1805), SITE(129553), t198278, uint32_t(4)); }); });
(void)({ const Value t198280 = P14_86545; ({ const Value t198281[] = {({ const Value t198282[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring3_3760, undefined, t198282, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t198280, NM(1805), SITE(129554), t198281, uint32_t(4)); }); });
Value U2_86551 = ({ const Value t198283[] = {TX(9455)}; call(G.m_3758, undefined, t198283, uint32_t(1)); });
(void)({ const Value t198284 = P14_86545; ({ const Value t198285[] = {U2_86551, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t198284, NM(181), SITE(129555), t198285, uint32_t(2)); }); });
(void)({ const Value t198286 = P14_86545; ({ const Value t198287[] = {U2_86551, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t198286, NM(236), SITE(129556), t198287, uint32_t(4)); }); });
for (Walk t198288(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t198288.next();) { const Value t198289 = listOf(t198288.now()); Value x_86560 = element(t198289, 0.0); Value y_86561 = element(t198289, 1.0);
{
(void)({ const Value t198290 = P14_86545; ({ const Value t198291[] = {glue({TX(1643), x_86560, TX(1), y_86561, TX(9456)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t198290, NM(1805), SITE(129557), t198291, uint32_t(4)); }); });
(void)({ const Value t198292 = P14_86545; ({ const Value t198293[] = {glue({TX(1643), add(x_86560, Value(0.8)), TX(1), y_86561, TX(9456)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t198292, NM(1805), SITE(129558), t198293, uint32_t(4)); }); });
(void)({ const Value t198294 = P14_86545; ({ const Value t198295[] = {glue({TX(1643), Value((num(x_86560) - 0.7)), TX(1), y_86561, TX(9456)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t198294, NM(1805), SITE(129559), t198295, uint32_t(4)); }); });
}
}
for (Walk t198296(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t198296.next();) { const Value t198297 = listOf(t198296.now()); Value x_86562 = element(t198297, 0.0); Value y_86563 = element(t198297, 1.0);
(void)({ const Value t198298 = P14_86545; ({ const Value t198299[] = {({ const Value t198300[] = {x_86562, y_86563, Value(0.9)}; call(G.ring3_3760, undefined, t198300, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t198298, NM(1805), SITE(129560), t198299, uint32_t(4)); }); });
}
return undefined;
}
// front 120639
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86851 = c[0]; 
(void)({ const Value t200535 = P14_86851; ({ const Value t200536[] = {({ const Value t200537[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3761, undefined, t200537, uint32_t(5)); }), TX(1416)}; invoke(t200535, NM(96), SITE(130347), t200536, uint32_t(2)); }); });
(void)({ const Value t200538 = P14_86851; ({ const Value t200539[] = {({ const Value t200540[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3761, undefined, t200540, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t200538, NM(1806), SITE(130348), t200539, uint32_t(4)); }); });
(void)({ const Value t200541 = P14_86851; ({ const Value t200542[] = {({ const Value t200543[] = {TX(9883)}; call(G.s_3757, undefined, t200543, uint32_t(1)); })}; invoke(t200541, NM(96), SITE(130349), t200542, uint32_t(1)); }); });
(void)({ const Value t200544 = P14_86851; ({ const Value t200545[] = {({ const Value t200546[] = {TX(9883)}; call(G.s_3757, undefined, t200546, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t200544, NM(1805), SITE(130350), t200545, uint32_t(4)); }); });
Value B12_86852 = ({ const Value t200547[] = {G.S82_3771, TX(9854)}; call(G.hull4_3759, undefined, t200547, uint32_t(2)); });
(void)({ const Value t200548 = P14_86851; ({ const Value t200549[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t200548, NM(539), SITE(130351), t200549, uint32_t(3)); }); });
(void)({ const Value t200550 = P14_86851; ({ const Value t200551[] = {({ const Value t200552[] = {TX(9884)}; call(G.m_3758, undefined, t200552, uint32_t(1)); }), TX(1424)}; invoke(t200550, NM(181), SITE(130352), t200551, uint32_t(2)); }); });
(void)({ const Value t200553 = P14_86851; ({ const Value t200554[] = {B12_86852}; invoke(t200553, NM(181), SITE(130353), t200554, uint32_t(1)); }); });
(void)({ const Value t200555[] = {P14_86851, B12_86852, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3762, undefined, t200555, uint32_t(6)); });
(void)({ const Value t200556 = P14_86851; ({ const Value t200557[] = {({ const Value t200558[] = {TX(9885)}; call(G.m_3758, undefined, t200558, uint32_t(1)); }), TX(1424)}; invoke(t200556, NM(181), SITE(130354), t200557, uint32_t(2)); }); });
Value S37_86853 = ({ const Value t200559[] = {TX(9886)}; call(G.m_3758, undefined, t200559, uint32_t(1)); });
(void)({ const Value t200560 = P14_86851; ({ const Value t200561[] = {S37_86853, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t200560, NM(236), SITE(130355), t200561, uint32_t(4)); }); });
(void)({ const Value t200562 = P14_86851; ({ const Value t200563[] = {({ const Value t200564[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_3761, undefined, t200564, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t200562, NM(181), SITE(130356), t200563, uint32_t(3)); }); });
(void)({ const Value t200565 = P14_86851; ({ const Value t200566[] = {TX(9887), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t200565, NM(183), SITE(130357), t200566, uint32_t(4)); }); });
(void)({ const Value t200567 = P14_86851; ({ const Value t200568[] = {TX(9888), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t200567, NM(1805), SITE(130358), t200568, uint32_t(4)); }); });
(void)({ const Value t200569 = P14_86851; ({ const Value t200570[] = {({ const Value t200571[] = {TX(9889)}; call(G.s_3757, undefined, t200571, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.3)}; invoke(t200569, NM(1805), SITE(130359), t200570, uint32_t(4)); }); });
(void)({ const Value t200572 = P14_86851; ({ const Value t200573[] = {({ const Value t200574[] = {TX(9890)}; call(G.s_3757, undefined, t200574, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t200572, NM(183), SITE(130360), t200573, uint32_t(4)); }); });
(void)({ const Value t200575 = P14_86851; ({ const Value t200576[] = {({ const Value t200577[] = {TX(9891)}; call(G.s_3757, undefined, t200577, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t200575, NM(183), SITE(130361), t200576, uint32_t(4)); }); });
(void)({ const Value t200578 = P14_86851; ({ const Value t200579[] = {({ const Value t200580[] = {TX(9892)}; call(G.s_3757, undefined, t200580, uint32_t(1)); }), TX(1424)}; invoke(t200578, NM(96), SITE(130362), t200579, uint32_t(2)); }); });
(void)({ const Value t200581 = P14_86851; ({ const Value t200582[] = {({ const Value t200583[] = {TX(9893)}; call(G.s_3757, undefined, t200583, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t200581, NM(1805), SITE(130363), t200582, uint32_t(4)); }); });
Value K_86854 = ({ const Value t200584[] = {TX(9894)}; call(G.m_3758, undefined, t200584, uint32_t(1)); });
(void)({ const Value t200585 = P14_86851; ({ const Value t200586[] = {K_86854, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200585, NM(236), SITE(130364), t200586, uint32_t(4)); }); });
(void)({ const Value t200587 = P14_86851; ({ const Value t200588[] = {({ const Value t200589[] = {TX(9895)}; call(G.s_3757, undefined, t200589, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t200587, NM(1805), SITE(130365), t200588, uint32_t(4)); }); });
(void)({ const Value t200590 = P14_86851; ({ const Value t200591[] = {({ const Value t200592[] = {TX(9896)}; call(G.s_3757, undefined, t200592, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.28)}; invoke(t200590, NM(1805), SITE(130366), t200591, uint32_t(4)); }); });
(void)({ const Value t200593 = P14_86851; ({ const Value t200594[] = {({ const Value t200595[] = {TX(9897)}; call(G.s_3757, undefined, t200595, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t200593, NM(181), SITE(130367), t200594, uint32_t(2)); }); });
{ double x_86862 = (-39.0);
for (; (x_86862 < (-24.0)); (void)(x_86862 = (x_86862 + 1.4))) {
(void)({ const Value t200597 = P14_86851; ({ const Value t200598[] = {glue({TX(1643), Value(x_86862), TX(9898), Value((x_86862 + 0.5)), TX(9899)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t200597, NM(183), SITE(130368), t200598, uint32_t(4)); }); });
} }
(void)({ const Value t200599 = P14_86851; ({ const Value t200600[] = {({ const Value t200601[] = {TX(9900)}; call(G.s_3757, undefined, t200601, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t200599, NM(96), SITE(130369), t200600, uint32_t(2)); }); });
(void)({ const Value t200602 = P14_86851; ({ const Value t200603[] = {({ const Value t200604[] = {TX(9900)}; call(G.s_3757, undefined, t200604, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200602, NM(1805), SITE(130370), t200603, uint32_t(4)); }); });
{ double x_86863 = 8.0;
for (; (x_86863 < 22.0); (void)(x_86863 = (x_86863 + 1.4))) {
(void)({ const Value t200606 = P14_86851; ({ const Value t200607[] = {glue({TX(1643), Value(x_86863), TX(9901), Value(x_86863), TX(1), Value(((x_86863 < 13.6) ? (84.5 + ((x_86863 - 5.4) * 0.48)) : (88.2 - ((x_86863 - 13.6) * 0.36))))}), Value(0.3), TX(1424), Value(0.5)}; invoke(t200606, NM(1805), SITE(130371), t200607, uint32_t(4)); }); });
} }
(void)({ const Value t200608 = P14_86851; ({ const Value t200609[] = {({ const Value t200610[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3761, undefined, t200610, uint32_t(5)); }), TX(2549)}; invoke(t200608, NM(96), SITE(130372), t200609, uint32_t(2)); }); });
(void)({ const Value t200611 = P14_86851; ({ const Value t200612[] = {({ const Value t200613[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3761, undefined, t200613, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t200611, NM(1805), SITE(130373), t200612, uint32_t(4)); }); });
Value F6_86855 = ({ const Value t200614[] = {TX(9902)}; call(G.s_3757, undefined, t200614, uint32_t(1)); });
(void)({ const Value t200615 = P14_86851; ({ const Value t200616[] = {F6_86855}; invoke(t200615, NM(96), SITE(130374), t200616, uint32_t(1)); }); });
(void)({ const Value t200617 = P14_86851; ({ const Value t200618[] = {F6_86855, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.16)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200617, NM(1806), SITE(130375), t200618, uint32_t(4)); }); });
(void)({ const Value t200619 = P14_86851; ({ const Value t200620[] = {({ const Value t200621[] = {TX(9903)}; call(G.s_3757, undefined, t200621, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t200619, NM(1805), SITE(130376), t200620, uint32_t(4)); }); });
(void)({ const Value t200622 = P14_86851; ({ const Value t200623[] = {({ const Value t200624[] = {TX(9904)}; call(G.s_3757, undefined, t200624, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t200622, NM(1805), SITE(130377), t200623, uint32_t(4)); }); });
for (Walk t200625(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t200625.next();) { const Value t200626 = listOf(t200625.now()); Value x_86864 = element(t200626, 0.0); Value y_86865 = element(t200626, 1.0);
(void)({ const Value t200627 = P14_86851; ({ const Value t200628[] = {({ const Value t200629[] = {x_86864, y_86865, Value(0.55)}; call(G.ring3_3760, undefined, t200629, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200627, NM(96), SITE(130378), t200628, uint32_t(3)); }); });
}
Value H6_86856 = ({ const Value t200630[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_3761, undefined, t200630, uint32_t(5)); });
(void)({ const Value t200631 = P14_86851; ({ const Value t200632[] = {H6_86856, TX(1424)}; invoke(t200631, NM(181), SITE(130379), t200632, uint32_t(2)); }); });
(void)({ const Value t200633 = P14_86851; ({ const Value t200634[] = {H6_86856, Value(0.5), TX(2505), Value(0.8)}; invoke(t200633, NM(183), SITE(130380), t200634, uint32_t(4)); }); });
{ double y_86866 = 58.8;
for (; (y_86866 < 74.0); (void)(y_86866 = (y_86866 + 2.0))) {
{
(void)({ const Value t200636 = P14_86851; ({ const Value t200637[] = {glue({TX(2527), Value(y_86866), TX(9905), Value(y_86866)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200636, NM(1805), SITE(130381), t200637, uint32_t(4)); }); });
(void)({ const Value t200638 = P14_86851; ({ const Value t200639[] = {glue({TX(2527), Value((y_86866 + 0.4)), TX(9905), Value((y_86866 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t200638, NM(1805), SITE(130382), t200639, uint32_t(4)); }); });
}
} }
(void)({ const Value t200640 = P14_86851; ({ const Value t200641[] = {({ const Value t200642[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_3761, undefined, t200642, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t200640, NM(1805), SITE(130383), t200641, uint32_t(4)); }); });
Value L3_86857 = ({ const Value t200643[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_3761, undefined, t200643, uint32_t(5)); });
(void)({ const Value t200644 = P14_86851; ({ const Value t200645[] = {TX(180), L3_86857}; invoke(t200644, NM(257), SITE(130384), t200645, uint32_t(2)); }); });
(void)({ const Value t200646 = P14_86851; ({ const Value t200647[] = {L3_86857, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t200646, NM(1806), SITE(130385), t200647, uint32_t(4)); }); });
{ double x_86867 = 60.0;
for (; (x_86867 < 77.0); (void)(x_86867 = (x_86867 + 1.7))) {
(void)({ const Value t200649 = P14_86851; ({ const Value t200650[] = {glue({TX(1643), Value(x_86867), TX(9906), Value(x_86867), TX(9907)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t200649, NM(1805), SITE(130386), t200650, uint32_t(4)); }); });
} }
(void)({ const Value t200651 = P14_86851; ({ const Value t200652[] = {L3_86857, Value(0.6), TX(2549), Value(0.9)}; invoke(t200651, NM(1805), SITE(130387), t200652, uint32_t(4)); }); });
Value N8_86858 = ({ const Value t200653[] = {TX(9908)}; call(G.m_3758, undefined, t200653, uint32_t(1)); });
(void)({ const Value t200654 = P14_86851; ({ const Value t200655[] = {N8_86858, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.03)}), listed({Value(1.0), TX(1355), Value(0.38)})})}; invoke(t200654, NM(236), SITE(130388), t200655, uint32_t(4)); }); });
(void)({ const Value t200656 = P14_86851; ({ const Value t200657[] = {TX(9909), Value(0.4), TX(2505), Value(0.7)}; invoke(t200656, NM(183), SITE(130389), t200657, uint32_t(4)); }); });
(void)({ const Value t200658 = P14_86851; ({ const Value t200659[] = {({ const Value t200660[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_3761, undefined, t200660, uint32_t(5)); }), TX(1424)}; invoke(t200658, NM(181), SITE(130390), t200659, uint32_t(2)); }); });
{ double x_86868 = 1.0;
for (; (x_86868 < 32.0); (void)(x_86868 = (x_86868 + 1.5))) {
(void)({ const Value t200662 = P14_86851; ({ const Value t200663[] = {glue({TX(1643), Value(x_86868), TX(9910), Value(x_86868), TX(9911)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t200662, NM(1805), SITE(130391), t200663, uint32_t(4)); }); });
} }
{ double y_86869 = 44.6;
for (; (y_86869 < 51.0); (void)(y_86869 = (y_86869 + 1.3))) {
(void)({ const Value t200665 = P14_86851; ({ const Value t200666[] = {glue({TX(9912), Value(y_86869), TX(9913), Value(y_86869)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t200665, NM(183), SITE(130392), t200666, uint32_t(4)); }); });
} }
Value I2_86859 = ({ const Value t200667[] = {TX(9914)}; call(G.s_3757, undefined, t200667, uint32_t(1)); });
(void)({ const Value t200668 = P14_86851; ({ const Value t200669[] = {TX(1857), I2_86859}; invoke(t200668, NM(257), SITE(130393), t200669, uint32_t(2)); }); });
{ double x_86870 = 72.6;
for (; (x_86870 < 80.0); (void)(x_86870 = (x_86870 + 1.2))) {
(void)({ const Value t200671 = P14_86851; ({ const Value t200672[] = {glue({TX(1643), Value(x_86870), TX(9915), Value(x_86870), TX(9916)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t200671, NM(1805), SITE(130394), t200672, uint32_t(4)); }); });
} }
(void)({ const Value t200673 = P14_86851; ({ const Value t200674[] = {I2_86859, Value(0.5), TX(1424), Value(0.7)}; invoke(t200673, NM(1805), SITE(130395), t200674, uint32_t(4)); }); });
Value A3_86860 = ({ const Value t200675[] = {TX(9917)}; call(G.m_3758, undefined, t200675, uint32_t(1)); });
(void)({ const Value t200676 = P14_86851; ({ const Value t200677[] = {A3_86860}; invoke(t200676, NM(181), SITE(130396), t200677, uint32_t(1)); }); });
(void)({ const Value t200678 = P14_86851; ({ const Value t200679[] = {A3_86860, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t200678, NM(236), SITE(130397), t200679, uint32_t(4)); }); });
(void)({ const Value t200680 = P14_86851; ({ const Value t200681[] = {TX(9918), Value(0.35), TX(2505), Value(0.4)}; invoke(t200680, NM(183), SITE(130398), t200681, uint32_t(4)); }); });
Value D9_86861 = ({ const Value t200682[] = {TX(9919)}; call(G.m_3758, undefined, t200682, uint32_t(1)); });
(void)({ const Value t200683 = P14_86851; ({ const Value t200684[] = {D9_86861}; invoke(t200683, NM(181), SITE(130399), t200684, uint32_t(1)); }); });
(void)({ const Value t200685 = P14_86851; ({ const Value t200686[] = {D9_86861, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t200685, NM(236), SITE(130400), t200686, uint32_t(4)); }); });
(void)({ const Value t200687 = P14_86851; ({ const Value t200688[] = {TX(9920), Value(0.4), TX(2505), Value(0.6)}; invoke(t200687, NM(183), SITE(130401), t200688, uint32_t(4)); }); });
for (Walk t200689(listed({Value(40.0), Value(83.0)})); t200689.next();) { Value x_86871 = t200689.now();
(void)({ const Value t200690 = P14_86851; ({ const Value t200691[] = {({ const Value t200692[] = {x_86871, Value(20.4), Value(0.6)}; call(G.ring3_3760, undefined, t200692, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200690, NM(96), SITE(130402), t200691, uint32_t(3)); }); });
}
(void)({ const Value t200693 = P14_86851; ({ const Value t200694[] = {({ const Value t200695[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3760, undefined, t200695, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200693, NM(181), SITE(130403), t200694, uint32_t(3)); }); });
(void)({ const Value t200696 = P14_86851; ({ const Value t200697[] = {TX(9921), Value(1.2), TX(2532), Value(1.0)}; invoke(t200696, NM(1805), SITE(130404), t200697, uint32_t(4)); }); });
for (Walk t200698(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t200698.next();) { const Value t200699 = listOf(t200698.now()); Value x_86872 = element(t200699, 0.0); Value y_86873 = element(t200699, 1.0);
{
(void)({ const Value t200700 = P14_86851; ({ const Value t200701[] = {({ const Value t200702[] = {add(x_86872, Value(0.3)), Value((num(y_86873) - 1.4)), Value(10.8)}; call(G.ring3_3760, undefined, t200702, uint32_t(3)); }), TX(1766), Value(0.3)}; invoke(t200700, NM(96), SITE(130405), t200701, uint32_t(3)); }); });
(void)({ const Value t200703 = P14_86851; ({ const Value t200704[] = {({ const Value t200705[] = {x_86872, y_86873, Value(10.4)}; call(G.ring3_3760, undefined, t200705, uint32_t(3)); }), TX(1424)}; invoke(t200703, NM(96), SITE(130406), t200704, uint32_t(2)); }); });
(void)({ const Value t200706 = P14_86851; ({ const Value t200707[] = {TX(180), ({ const Value t200708[] = {x_86872, y_86873, Value(9.3)}; call(G.ring3_3760, undefined, t200708, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t200706, NM(257), SITE(130407), t200707, uint32_t(3)); }); });
(void)({ const Value t200709 = P14_86851; ({ const Value t200710[] = {({ const Value t200711[] = {x_86872, y_86873, Value(9.3)}; call(G.ring3_3760, undefined, t200711, uint32_t(3)); }), Value((num(y_86873) - 9.3)), add(y_86873, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t200709, NM(1806), SITE(130408), t200710, uint32_t(4)); }); });
{ double q2_86874 = (-8.0);
for (; (q2_86874 < 8.4); (void)(q2_86874 = (q2_86874 + 1.15))) {
{
double e_86875 = std::sqrt(((9.0 * 9.0) - ({ double t200713 = q2_86874; (t200713 * q2_86874); })));
(void)({ const Value t200714 = P14_86851; ({ const Value t200715[] = {glue({TX(1643), add(x_86872, Value(q2_86874)), TX(1), Value((num(y_86873) - e_86875)), TX(2502), add(x_86872, Value(q2_86874)), TX(1), add(y_86873, Value(e_86875))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t200714, NM(1805), SITE(130409), t200715, uint32_t(4)); }); });
}
} }
(void)({ const Value t200716 = P14_86851; ({ const Value t200717[] = {({ const Value t200718[] = {x_86872, y_86873, Value(2.3)}; call(G.ring3_3760, undefined, t200718, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t200716, NM(1805), SITE(130410), t200717, uint32_t(4)); }); });
(void)({ const Value t200719 = P14_86851; ({ const Value t200720[] = {({ const Value t200721[] = {x_86872, y_86873, Value(9.7)}; call(G.ring3_3760, undefined, t200721, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t200719, NM(1805), SITE(130411), t200720, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 125557
Value w14994(const Call& c) { (void)c;     Value P14_88102 = c[0]; 
Value d_88103 = TX(11692);
(void)({ const Value t209829 = P14_88102; ({ const Value t209830[] = {d_88103, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209829, NM(236), SITE(133670), t209830, uint32_t(4)); }); });
(void)({ const Value t209831 = P14_88102; ({ const Value t209832[] = {TX(11693), Value(0.8), TX(1416), Value(0.5)}; invoke(t209831, NM(183), SITE(133671), t209832, uint32_t(4)); }); });
(void)({ const Value t209833 = P14_88102; ({ const Value t209834[] = {TX(11694), Value(0.8), TX(1416), Value(0.5)}; invoke(t209833, NM(183), SITE(133672), t209834, uint32_t(4)); }); });
(void)({ const Value t209835 = P14_88102; ({ const Value t209836[] = {TX(11695), Value(0.8), TX(1424), Value(0.9)}; invoke(t209835, NM(183), SITE(133673), t209836, uint32_t(4)); }); });
(void)({ const Value t209837 = P14_88102; ({ const Value t209838[] = {TX(11696), Value(0.8), TX(1424), Value(0.9)}; invoke(t209837, NM(183), SITE(133674), t209838, uint32_t(4)); }); });
return undefined;
}
// X 127850
Value f15082(double y_88700, double f3_88701) { 
Value o_88702 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_88703 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_88704 = (truthy(f3_88701) ? o_88702 : i_88703);
double k_88705 = 0.0;
while ((({ double t213780 = k_88705; (t213780 < (num(lengthOf(t_88704, SITE(135217))) - 2.0)); }) && less(Value(y_88700), element(element(t_88704, (k_88705 + 1.0)), 0.0), 1))) {
(k_88705 = (k_88705 + 1.0));
}
const Value t213781 = listOf(listed({element(t_88704, k_88705), element(t_88704, (k_88705 + 1.0))})); Value a2_88706 = element(t213781, 0.0); Value b_88707 = element(t213781, 1.0);
return ({ Value t213786 = element(a2_88706, 1.0); add(t213786, Value(({ double t213785 = ({ double t213783 = ({ Value t213782 = element(b_88707, 1.0); (num(t213782) - num(element(a2_88706, 1.0))); }); (t213783 * (y_88700 - num(element(a2_88706, 0.0)))); }); (t213785 / ({ Value t213784 = element(b_88707, 0.0); (num(t213784) - num(element(a2_88706, 0.0))); })); }))); });
}
// fold 130435
Value w15179(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89358 = c[0]; Value d_89359 = c[1]; Value t218621 = c[2]; if (t218621.undef()) t218621 = Value(0.34); Value a2_89360 = t218621; Value t218622 = c[3]; if (t218622.undef()) t218622 = Value(1.1); Value w_89361 = t218622; 
return (truthy(get(get(P14_89358, NM(112), SITE(136945)), NM(381), SITE(136946))) ? ({ const Value t218623 = P14_89358; ({ const Value t218624[] = {d_89359, Value((num(w_89361) * 0.34)), (truthy(({ const Value t218625[] = {P14_89358}; call(G.pale_3957, undefined, t218625, uint32_t(1)); })) ? TX(1424) : TX(1575)), Value((num(a2_89360) * (truthy(({ const Value t218626[] = {P14_89358}; call(G.pale_3957, undefined, t218626, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t218623, NM(1805), SITE(136942), t218624, uint32_t(4)); }); }) : (truthy(({ const Value t218631[] = {P14_89358}; call(G.pale_3957, undefined, t218631, uint32_t(1)); })) ? ({ const Value t218627 = P14_89358; ({ const Value t218628[] = {d_89359, Value((num(w_89361) * 0.9)), TX(1424), Value((num(a2_89360) * 0.62))}; invoke(t218627, NM(1805), SITE(136943), t218628, uint32_t(4)); }); }) : ({ const Value t218629 = P14_89358; ({ const Value t218630[] = {d_89359, w_89361, TX(1575), Value((num(a2_89360) * 0.8))}; invoke(t218629, NM(1805), SITE(136944), t218630, uint32_t(4)); }); })));
}
// draw 130674
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89556 = c[0]; Value L3_89557 = c[1]; Value X_89558 = c[2]; 
Value q2_89559 = ({ const Value t219063[] = {Value((num(L3_89557) * 0.5))}; call(X_89558, undefined, t219063, uint32_t(1)); }); double y_89560 = (num(L3_89557) * 0.34);
for (Walk t219064(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t219064.next();) { Value e_89561 = t219064.now();
(void)({ const Value t219065[] = {P14_89556, Value((num(e_89561) * 24.0)), Value(y_89560), Value((y_89560 + (num(L3_89557) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_3961, undefined, t219065, uint32_t(7)); });
}
(void)({ const Value t219066[] = {P14_89556, Value((num(q2_89559) * 0.86)), Value((num(q2_89559) * 0.84)), Value(0.0), add(L3_89557, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219066, uint32_t(8)); });
(void)({ const Value t219067[] = {P14_89556, glue({TX(1643), ({ const Value t219068[] = {Value((num(q2_89559) * 0.74))}; call(G.N5_3952, undefined, t219068, uint32_t(1)); }), TX(8821), ({ const Value t219069[] = {Value((num(q2_89559) * 0.62))}; call(G.N5_3952, undefined, t219069, uint32_t(1)); }), TX(1), ({ const Value t219070[] = {Value((num(L3_89557) - 12.0))}; call(G.N5_3952, undefined, t219070, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3958, undefined, t219067, uint32_t(4)); });
(void)({ const Value t219071[] = {P14_89556, Value((num(q2_89559) * 0.44)), Value((num(q2_89559) * 0.8)), Value((num(L3_89557) * 0.7)), Value((num(L3_89557) * 0.9))}; call(G.lid4_3963, undefined, t219071, uint32_t(5)); });
return undefined;
}
// function 131065
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89811 = c[0]; Value b_89812 = c[1]; 
return ({ const Value t219600[] = {a2_89811, b_89812}; call(G.add9_3975, undefined, t219600, uint32_t(2)); });
}
// s2 131070
Value f15273(Value l_89819) { 
return ({ const Value t219607 = l_89819; !truthy(t219607) ? t219607 : listed({element(l_89819, 0.0), element(l_89819, 1.0), element(l_89819, 2.0)}); });
}
// function 131128
Value w15297(const Call& c) { Globals& G = *now_; (void)c;   const Value top2_89901 = c.fn->held_()[0];  Value z_89909 = c[0]; 
return ({ const Value t219766[] = {Value(47.0), Value((num(({ const Value t219767[] = {z_89909}; call(top2_89901, undefined, t219767, uint32_t(1)); })) - 6.0)), add(({ const Value t219768[] = {z_89909}; call(top2_89901, undefined, t219768, uint32_t(1)); }), Value(4.2)), z_89909, Value(0.12)}; call(G.rounded_3983, undefined, t219766, uint32_t(5)); });
}
// function 131130
Value w15300(const Call& c) { (void)c;   const double k_89921 = num(c.fn->held_()[0]); const Value z_89920 = c.fn->held_()[1]; const Value d_89910 = c.fn->held_()[2]; const double C5_89911 = num(c.fn->held_()[3]); const double S37_89912 = num(c.fn->held_()[4]);  const Value t219771 = listOf(c[0]); Value a3_89922 = element(t219771, 0.0); Value b2_89923 = element(t219771, 1.0); 
return ({ double t219772 = (num(a3_89922) * k_89921); f15298(t219772, (less(b2_89923, Value(0.0), 0) ? b2_89923 : Value((num(b2_89923) * k_89921))), z_89920, d_89910, C5_89911, S37_89912); });
}
// function 133930
Value w15549(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4108;
}
// function 133936
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value o_91356 = c[0]; 
return ({ const Value t223298[] = {o_91356, Value(0.52)}; call(G.put4_4109, undefined, t223298, uint32_t(2)); });
}
// cut3 136635
double f15799(Value m4_92515, Value L3_92510, Value half5_92505) { 
double n3_92516 = 0.0;
for (Walk t227417(L3_92510); t227417.next();) { Value q2_92517 = t227417.now();
for (Walk t227418(listed({Value(((num(m4_92515) - num(half5_92505)) - 0.8)), add(add(m4_92515, half5_92505), Value(0.8))})); t227418.next();) { Value e_92518 = t227418.now();
if ((({ Value t227419 = element(q2_92517, 0.0); less(t227419, Value((num(e_92518) - 0.15)), 0); }) && ({ Value t227420 = element(q2_92517, 1.0); less(t227420, add(e_92518, Value(0.15)), 1); }))) {
(n3_92516 = (n3_92516 + 1.0));
}
}
}
return n3_92516;
}
// hand 137688
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value o_92966 = c[0]; Value s2_92967 = c[1]; Value n3_92968 = c[2]; 
Value q2_92969 = element(G.SPOTS_4242, n3_92968);
(void)({ double t228445 = (9.0 + (num(s2_92967) * 2.0)); ({ const Value t228444 = element(q2_92969, 0.0); put(o_92966, Value(t228445), t228444); t228444; }); });
(void)({ double t228447 = (10.0 + (num(s2_92967) * 2.0)); ({ const Value t228446 = element(q2_92969, 1.0); put(o_92966, Value(t228447), t228446); t228446; }); });
return undefined;
}
// plan 137905
Value w15931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93056 = c[0]; 
double d_93057 = ({ Value t228716 = ({ const Value t228715 = get(p_93056, NM(7), SITE(144096)); !t228715.none() ? t228715 : ({ Value t228714 = get(self, NM(7), SITE(144097)); add(t228714, get(p_93056, NM(1506), SITE(144098))); }); }); (num(t228716) - num(get(self, NM(7), SITE(144099)))); }); double f3_93058 = std::fabs(d_93057);
(void)({ const double t228717 = ((d_93057 < 0.0) ? (-1.0) : 1.0); set(p_93056, NM(114), Value(t228717), SITE(144100)); t228717; });
(void)({ const double t228718 = 0.26; set(p_93056, NM(221), Value(t228718), SITE(144101)); t228718; });
(void)({ const double t228719 = 0.0; set(p_93056, NM(928), Value(t228719), SITE(144102)); t228719; });
(void)({ const double t228720 = f3_93058; set(p_93056, NM(58), Value(t228720), SITE(144103)); t228720; });
if (truthy(get(p_93056, NM(336), SITE(144104)))) {
{
(void)({ const double t228721 = 1.0; set(p_93056, NM(474), Value(t228721), SITE(144105)); t228721; });
return undefined;
}
}
double n3_93059 = Jmax(1.0, std::ceil(((f3_93058 / (G.LONG6_4231 / 2.0)) - 0.12)));
(void)({ const double t228722 = Jmax(0.02, ((f3_93058 / n3_93059) * 2.0)); set(p_93056, NM(171), Value(t228722), SITE(144106)); t228722; });
(void)({ const double t228724 = ({ Value t228723 = get(p_93056, NM(171), SITE(144107)); (num(t228723) / G.LONG6_4231); }); set(p_93056, NM(474), Value(t228724), SITE(144108)); t228724; });
(void)({ const double t228728 = ({ double t228727 = (1.3 * std::sqrt(num(({ const Value t228725[] = {get(p_93056, NM(474), SITE(144109)), Value(0.3), Value(1.05)}; call(G.clamp18_4206, undefined, t228725, uint32_t(3)); })))); (t228727 * num(({ const Value t228726 = get(p_93056, NM(1022), SITE(144110)); truthy(t228726) ? t228726 : Value(1.0); }))); }); set(p_93056, NM(167), Value(t228728), SITE(144111)); t228728; });
(void)({ const double t228729 = n3_93059; set(p_93056, NM(626), Value(t228729), SITE(144112)); t228729; });
return undefined;
}
// clip 138344
Value w15945(const Call& c) { (void)c;     Value x_93127 = c[0]; Value keys4_93128 = c[1]; Value first3_93129 = c[2]; 
return made(SHAPE(2193), {TX(13726), x_93127, keys4_93128, get(element(keys4_93128, (num(lengthOf(keys4_93128, SITE(144245))) - 1.0)), NM(122), SITE(144246)), first3_93129});
}
// setCar 138415
Value w15954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_93159 = c[0]; Value car3_93160 = c[1]; 
(void)({ const Value t228939 = i_93159; set(self, NM(909), t228939, SITE(144290)); t228939; });
(void)(i_93159 = ({ const Value t228940[] = {i_93159}; call(G.bodyOf_89, undefined, t228940, uint32_t(1)); }));
(void)({ const Value t228941 = i_93159; set(self, NM(110), t228941, SITE(144291)); t228941; });
(void)({ const Value t228943 = ({ const Value t228942 = car3_93160; truthy(t228942) ? t228942 : Value(object()); }); set(self, NM(3420), t228943, SITE(144292)); t228943; });
Value c2_93161 = ({ const Value t228946 = ({ const Value t228945 = ({ Value t228944 = G.CARS3_4210; element(t228944, i_93159); }); truthy(t228945) ? t228945 : element(G.CARS3_4210, 0.0); }); set(self, NM(128), t228946, SITE(144293)); t228946; }); Value a2_93162 = ({ const Value t228948 = ({ Value t228947 = G.ART_1315; element(t228947, i_93159); }); truthy(t228948) ? t228948 : element(G.ART_1315, 0.0); }); Value ax2_93163 = get(a2_93162, NM(583), SITE(144294)); Value last4_93164 = element(ax2_93163, (num(lengthOf(ax2_93163, SITE(144295))) - 1.0));
(void)({ const Value t228949 = get(c2_93161, NM(56), SITE(144296)); set(self, NM(56), t228949, SITE(144297)); t228949; });
(void)({ const Value t228954 = made(SHAPE(2196), {get(a2_93162, NM(534), SITE(144298)), get(a2_93162, NM(532), SITE(144299)), get(a2_93162, NM(40), SITE(144300)), Value(0.0), get(last4_93164, NM(7), SITE(144301)), get(element(ax2_93163, 0.0), NM(126), SITE(144302)), get(last4_93164, NM(126), SITE(144303)), (truthy(({ Value t228951 = G.ART_1315; element(t228951, get(self, NM(909), SITE(144306))); })) ? ({ const Value t228950[] = {get(self, NM(909), SITE(144304))}; call(G.pipesOf2_1589, undefined, t228950, uint32_t(1)); }) : get(a2_93162, NM(1049), SITE(144305))), get(a2_93162, NM(1773), SITE(144307)), ({ const Value t228952 = get(a2_93162, NM(769), SITE(144308)); truthy(t228952) ? t228952 : Value(0.0); }), ({ const Value t228953 = get(a2_93162, NM(1831), SITE(144309)); truthy(t228953) ? t228953 : get(a2_93162, NM(532), SITE(144310)); })}); set(self, NM(3158), t228954, SITE(144311)); t228954; });
(void)({ const double t228955 = 0.0; set(self, NM(1003), Value(t228955), SITE(144312)); t228955; });
(void)({ const double t228957 = ({ const double t228956 = 0.0; set(self, NM(3405), Value(t228956), SITE(144313)); t228956; }); set(self, NM(1819), Value(t228957), SITE(144314)); t228957; });
(void)({ const Value t228958 = (equal(get(c2_93161, NM(56), SITE(144317)), TX(8798)) ? Value(((-num(get(a2_93162, NM(534), SITE(144315)))) * 0.85)) : get(last4_93164, NM(7), SITE(144316))); set(self, NM(1118), t228958, SITE(144318)); t228958; });
(void)({ const Value t228959 = listed({get(get(a2_93162, NM(538), SITE(144319)), NM(7), SITE(144320)), get(get(a2_93162, NM(538), SITE(144321)), NM(8), SITE(144322))}); set(self, NM(538), t228959, SITE(144323)); t228959; });
(void)({ const Value t228960 = (truthy(get(a2_93162, NM(861), SITE(144330))) ? listed({get(get(a2_93162, NM(861), SITE(144324)), NM(222), SITE(144325)), get(get(a2_93162, NM(861), SITE(144326)), NM(223), SITE(144327)), get(c2_93161, NM(528), SITE(144328)), get(c2_93161, NM(13), SITE(144329))}) : null); set(self, NM(861), t228960, SITE(144331)); t228960; });
(void)({ const Value t228962 = ({ const Value t228961[] = {i_93159}; call(G.leafOf_4212, undefined, t228961, uint32_t(1)); }); set(self, NM(851), t228962, SITE(144332)); t228962; });
if (truthy(({ const Value t228964 = ({ const Value t228963 = get(self, NM(851), SITE(144333)); !truthy(t228963) ? t228963 : get(self, NM(861), SITE(144334)); }); !truthy(t228964) ? t228964 : Value((equal(get(c2_93161, NM(924), SITE(144335)), TX(687)) || equal(get(c2_93161, NM(924), SITE(144336)), TX(2492)))); }))) {
{
(void)({ Value t228966 = get(self, NM(861), SITE(144339)); ({ const Value t228965 = get(get(self, NM(851), SITE(144337)), NM(528), SITE(144338)); put(t228966, Value(2.0), t228965); t228965; }); });
(void)({ Value t228968 = get(self, NM(861), SITE(144342)); ({ const Value t228967 = get(get(self, NM(851), SITE(144340)), NM(13), SITE(144341)); put(t228968, Value(3.0), t228967); t228967; }); });
}
}
Value end_93165 = (truthy(({ const Value t228970 = car3_93160; !truthy(t228970) ? t228970 : get(car3_93160, NM(1433), SITE(144347)); })) ? ({ Value t228969 = get(get(car3_93160, NM(1433), SITE(144343)), NM(1704), SITE(144344)); add(t228969, get(get(car3_93160, NM(1433), SITE(144345)), NM(1863), SITE(144346))); }) : Value(0.0)); bool same_93166 = (({ Value t228971 = i_93159; equal(t228971, get(self, NM(3421), SITE(144348))); }) && equal(end_93165, get(self, NM(75), SITE(144349))));
(void)({ const Value t228972 = end_93165; set(self, NM(75), t228972, SITE(144350)); t228972; });
(void)({ const Value t228973 = i_93159; set(self, NM(3421), t228973, SITE(144351)); t228973; });
(void)({ const double t228978 = (truthy(({ const Value t228976 = G.FWD_4217; ({ const Value t228977[] = {i_93159}; invoke(t228976, NM(57), SITE(144353), t228977, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t228974 = G.AWD_4218; ({ const Value t228975[] = {i_93159}; invoke(t228974, NM(57), SITE(144352), t228975, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1848), Value(t228978), SITE(144354)); t228978; });
(void)({ const Value t228981 = ({ const Value t228980 = ({ Value t228979 = G.YEAR2_4216; element(t228979, i_93159); }); truthy(t228980) ? t228980 : Value(2010.0); }); set(self, NM(395), t228981, SITE(144355)); t228981; });
(void)({ const Value t228982 = self; invoke(t228982, NM(1638), SITE(144356), nullptr, uint32_t(0)); });
if (!same_93166) {
(void)({ const Value t228983 = self; invoke(t228983, NM(1816), SITE(144357), nullptr, uint32_t(0)); });
}
(void)({ const Value t228984 = null; set(self, NM(3418), t228984, SITE(144358)); t228984; });
return undefined;
}
// crashStep 138607
Value w15969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93230 = c[0]; Value t_93231 = c[1]; 
Value c2_93232 = get(self, NM(1982), SITE(144637)); Value g_93233 = get(self, NM(3158), SITE(144638)); Value old3_93234 = get(c2_93232, NM(122), SITE(144639)); Value h4_93235 = get(c2_93232, NM(1307), SITE(144640)); Value ps_93236 = get(self, NM(2408), SITE(144641)); Value k_93237 = get(self, NM(56), SITE(144642)); bool bike2_93238 = equal(k_93237, TX(1226));
(void)({ const Value t229250 = c2_93232; const Value t229252 = get(t229250, NM(122), SITE(144643)); const Value t229253 = add(t229252, dt_93230); set(t229250, NM(122), t229253, SITE(144644)); t229253; });
Value u_93239 = get(c2_93232, NM(122), SITE(144645));
(void)({ const Value t229255 = get(({ const Value t229254[] = {c2_93232, u_93239}; call(G.travel_3483, undefined, t229254, uint32_t(2)); }), NM(237), SITE(144646)); set(self, NM(237), t229255, SITE(144647)); t229255; });
if ((!truthy(get(c2_93232, NM(2951), SITE(144648))) && less(u_93239, Value((num(get(c2_93232, NM(830), SITE(144649))) * 0.3)), 1))) {
{
(void)({ const bool t229256 = true; set(c2_93232, NM(2951), Value(t229256), SITE(144650)); t229256; });
(void)({ const Value t229257 = self; ({ const Value t229258[] = {c2_93232}; invoke(t229257, NM(940), SITE(144651), t229258, uint32_t(1)); }); });
}
}
if (!bike2_93238) {
{
if (less(u_93239, get(c2_93232, NM(78), SITE(144652)), 0)) {
(void)({ const Value t229260 = ({ const Value t229259[] = {c2_93232, u_93239, k_93237, get(self, NM(1118), SITE(144653))}; call(G.tail_3484, undefined, t229259, uint32_t(4)); }); set(ps_93236, NM(645), t229260, SITE(144654)); t229260; });
} else {
if (!truthy(get(c2_93232, NM(764), SITE(144655)))) {
{
(void)({ const bool t229261 = true; set(c2_93232, NM(764), Value(t229261), SITE(144656)); t229261; });
(void)({ const double t229262 = 0.0; set(ps_93236, NM(645), Value(t229262), SITE(144657)); t229262; });
(void)({ const double t229263 = ((-0.9) * Jmin(1.0, num(h4_93235))); set(ps_93236, NM(3441), Value(t229263), SITE(144658)); t229263; });
(void)({ const Value t229264 = ps_93236; const Value t229266 = get(t229264, NM(3442), SITE(144659)); const Value t229267 = add(t229266, Value((0.5 * num(h4_93235)))); set(t229264, NM(3442), t229267, SITE(144660)); t229267; });
{ double n3_93240 = 0.0;
for (; ({ double t229269 = n3_93240; (t229269 < ((6.0 * num(h4_93235)) + 1.0)); }); (n3_93240 = (n3_93240 + 1.0))) {
(void)({ const Value t229270 = self; ({ const Value t229271[] = {Value(5.0), ({ Value t229272 = get(self, NM(222), SITE(144661)); add(t229272, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t229273 = get(self, NM(273), SITE(144662)); add(t229273, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t229270, NM(795), SITE(144663), t229271, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t229274 = get(c2_93232, NM(3451), SITE(144664)); equal(t229274, ({ 0.0; undefined; })); })) {
(void)({ const Value t229277 = ({ const Value t229275 = self; ({ const Value t229276[] = {get(c2_93232, NM(1830), SITE(144665)), h4_93235}; invoke(t229275, NM(3452), SITE(144666), t229276, uint32_t(2)); }); }); set(c2_93232, NM(3451), t229277, SITE(144667)); t229277; });
}
if (((less(get(c2_93232, NM(3451), SITE(144668)), Value(0.0), 1) && less(old3_93234, get(c2_93232, NM(3451), SITE(144669)), 0)) && less(u_93239, get(c2_93232, NM(3451), SITE(144670)), 3))) {
{
(void)({ const double t229278 = ((-0.42) * Jmin(1.0, num(h4_93235))); set(ps_93236, NM(3441), Value(t229278), SITE(144671)); t229278; });
(void)({ const Value t229279 = ps_93236; const Value t229281 = get(t229279, NM(3442), SITE(144672)); const double t229282 = (num(t229281) - (0.3 * Jmin(1.0, num(h4_93235)))); set(t229279, NM(3442), Value(t229282), SITE(144673)); t229282; });
{ double n3_93241 = 0.0;
for (; ({ double t229284 = n3_93241; (t229284 < ((4.0 * num(h4_93235)) + 1.0)); }); (n3_93241 = (n3_93241 + 1.0))) {
(void)({ const Value t229285 = self; ({ const Value t229286[] = {Value(5.0), ({ Value t229288 = ({ Value t229287 = get(self, NM(222), SITE(144674)); add(t229287, get(g_93233, NM(359), SITE(144675))); }); add(t229288, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t229289 = get(self, NM(273), SITE(144676)); add(t229289, call(G.bi_3468, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t229285, NM(795), SITE(144677), t229286, uint32_t(6)); }); });
} }
}
}
if (bike2_93238) {
{
(void)({ const double t229293 = (less(u_93239, Value(0.85), 0) ? (({ double t229292 = std::sin((num(({ const Value t229290[] = {Value((num(u_93239) / 0.85))}; call(G.clamp18_4206, undefined, t229290, uint32_t(1)); })) * M_PI)); (t229292 * num(({ const Value t229291[] = {Value((num(h4_93235) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_4206, undefined, t229291, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_93236, NM(645), Value(t229293), SITE(144678)); t229293; });
if (truthy(get(c2_93232, NM(1948), SITE(144679)))) {
{
(void)({ const Value t229295 = ({ const Value t229294[] = {Value(((num(u_93239) - 0.75) / 0.45))}; call(G.ease9_4208, undefined, t229294, uint32_t(1)); }); set(c2_93232, NM(2895), t229295, SITE(144680)); t229295; });
if ((less(old3_93234, Value(1.2), 0) && less(u_93239, Value(1.2), 3))) {
{ double n3_93242 = 0.0;
for (; (n3_93242 < 5.0); (n3_93242 = (n3_93242 + 1.0))) {
(void)({ const Value t229297 = self; ({ const Value t229298[] = {Value(5.0), ({ Value t229299 = get(self, NM(222), SITE(144681)); add(t229299, Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3468, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t229297, NM(795), SITE(144682), t229298, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t229302 = ({ const Value t229301 = ({ const Value t229300 = get(self, NM(3434), SITE(144683)); !truthy(t229300) ? t229300 : Value(less(h4_93235, Value(0.35), 1)); }); !truthy(t229301) ? t229301 : Value(less(u_93239, add(Value(0.12), get(c2_93232, NM(830), SITE(144684))), 1)); }); !truthy(t229302) ? t229302 : Value(equal(k_93237, TX(2525))); }))) {
{
(void)({ const bool t229303 = false; set(self, NM(3434), Value(t229303), SITE(144685)); t229303; });
(void)({ const Value t229309 = ({ const Value t229304 = self; ({ const Value t229305[] = {get(G.BIT_3475, NM(596), SITE(144686)), Value((num(({ Value t229306 = get(self, NM(222), SITE(144687)); add(t229306, get(g_93233, NM(359), SITE(144688))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t229307[] = {Value(1.9), Value(3.0)}; call(G.between3_3469, undefined, t229307, uint32_t(2)); }))) - num(h4_93235))), ({ const Value t229308[] = {Value(0.8), Value(2.0)}; call(G.between3_3469, undefined, t229308, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229304, NM(3159), SITE(144689), t229305, uint32_t(8)); }); }); set(c2_93232, NM(596), t229309, SITE(144690)); t229309; });
}
}
if (((less(h4_93235, Value(0.25), 1) && less(u_93239, Value(0.7), 1)) && !truthy(({ const Value t229310 = G.AIR_4; ({ const Value t229311[] = {get(self, NM(110), SITE(144691))}; invoke(t229310, NM(57), SITE(144692), t229311, uint32_t(1)); }); })))) {
{
double s2_93243 = ((0.9 * Jmin(1.0, num(h4_93235))) * std::exp(((-(num(u_93239) - 0.7)) * 0.22)));
if ((s2_93243 > 0.06)) {
{ Value n3_93244 = ({ const Value t229313 = self; ({ const Value t229314[] = {Value(0.0), Value((26.0 * s2_93243)), dt_93230}; invoke(t229313, NM(2796), SITE(144693), t229314, uint32_t(3)); }); });
for (; truthy(({ const double t229315 = num(n3_93244); n3_93244 = Value((t229315 - 1.0)); t229315; })); ) {
(void)({ const Value t229316 = self; ({ const Value t229317[] = {Value(1.0), ({ Value t229323 = ({ Value t229322 = get(self, NM(222), SITE(144694)); add(t229322, Value((truthy(({ const Value t229320 = G.REAR_4219; ({ const Value t229321[] = {get(self, NM(110), SITE(144700))}; invoke(t229320, NM(57), SITE(144701), t229321, uint32_t(1)); }); })) ? (({ Value t229318 = get(g_93233, NM(532), SITE(144695)); (num(t229318) - num(get(c2_93232, NM(181), SITE(144696)))); }) - 0.4) : ({ Value t229319 = add(get(get(self, NM(128), SITE(144697)), NM(1916), SITE(144698)), Value(0.4)); (num(t229319) - (num(get(c2_93232, NM(181), SITE(144699))) * 0.6)); })))); }); add(t229323, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_93233, NM(428), SITE(144702))) * 0.55)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t229324[] = {Value(1.2), Value(2.4)}; call(G.between3_3469, undefined, t229324, uint32_t(2)); }), Value((0.5 + s2_93243))}; invoke(t229316, NM(795), SITE(144703), t229317, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2340), SITE(144704))) && less(get(t_93231, NM(1756), SITE(144705)), Value(4.0), 3)) && less(u_93239, Value((truthy(({ const bool t229327 = less(get(t_93231, NM(1206), SITE(144708)), Value(0.0), 1); t229327 ? Value(t229327) : ({ const Value t229325 = self; ({ const Value t229326[] = {t_93231}; invoke(t229325, NM(3453), SITE(144709), t229326, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_93232, NM(1948), SITE(144707)), Value(0.0)) ? 1.0 : (equal(get(c2_93232, NM(1948), SITE(144706)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t229328 = true; set(self, NM(2340), Value(t229328), SITE(144710)); t229328; });
(void)({ const Value t229329 = self; ({ const Value t229330[] = {TX(8453), t_93231}; invoke(t229329, NM(2931), SITE(144711), t229330, uint32_t(2)); }); });
}
}
return undefined;
}
// kicked 138810
Value w15990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93356 = c[0]; 
Value g_93357 = get(self, NM(3158), SITE(144905)); Value x_93358 = get(self, NM(222), SITE(144906));
if (((!equal(get(self, NM(56), SITE(144907)), TX(2525)) && !equal(get(self, NM(56), SITE(144908)), TX(2977))) || less(get(self, NM(422), SITE(144909)), Value(2.0), 0))) {
return undefined;
}
bool old3_93359 = less(get(self, NM(395), SITE(144910)), Value(1994.0), 0); Value w_93360 = (({ double t229750 = std::fabs(({ Value t229748 = get(a2_93356, NM(7), SITE(144913)); (num(t229748) - num(add(x_93358, get(g_93357, NM(555), SITE(144914))))); })); (t229750 < std::fabs(({ Value t229749 = get(a2_93356, NM(7), SITE(144915)); (num(t229749) - num(add(x_93358, get(g_93357, NM(359), SITE(144916))))); }))); }) ? get(g_93357, NM(555), SITE(144911)) : get(g_93357, NM(359), SITE(144912)));
if ((old3_93359 && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t229751 = self; ({ const Value t229752[] = {get(G.BIT_3475, NM(3466), SITE(144917)), add(add(x_93358, get(g_93357, NM(534), SITE(144918))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t229751, NM(3159), SITE(144919), t229752, uint32_t(8)); }); });
{ double n3_93361 = 0.0;
for (; (n3_93361 < 5.0); (n3_93361 = (n3_93361 + 1.0))) {
(void)({ const Value t229754 = self; ({ const Value t229755[] = {Value(5.0), ({ Value t229756 = add(add(x_93358, get(g_93357, NM(534), SITE(144920))), Value(0.5)); add(t229756, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3468, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t229754, NM(795), SITE(144921), t229755, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_93359)) {
(void)({ const Value t229757 = self; ({ const Value t229758[] = {get(G.BIT_3475, NM(596), SITE(144922)), add(x_93358, w_93360), get(g_93357, NM(126), SITE(144923)), Value((-num(({ const Value t229759[] = {Value(1.2), Value(2.0)}; call(G.between3_3469, undefined, t229759, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229757, NM(3159), SITE(144924), t229758, uint32_t(8)); }); });
}
}
return undefined;
}
// behind 139231
Value w16010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93541 = c[0]; Value v_93542 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(145637))) || !truthy(get(self, NM(3158), SITE(145638))))) {
return undefined;
}
Value y_93543 = get(v_93542, NM(8), SITE(145639)); Value X_93544 = get(v_93542, NM(83), SITE(145640)); Value M7_93545 = get(self, NM(1302), SITE(145641));
(void)({ const Value t230563 = x_93541; invoke(t230563, NM(31), SITE(145642), nullptr, uint32_t(0)); });
(void)({ const Value t230564 = TX(666); set(x_93541, NM(157), t230564, SITE(145643)); t230564; });
(void)({ const Value t230565 = TX(82); set(x_93541, NM(156), t230565, SITE(145644)); t230565; });
if (!truthy(get(self, NM(3475), SITE(145645)))) {
{
{ double i_93546 = 0.0;
for (; ({ double t230567 = i_93546; (t230567 < (G.NM3_3474 * 4.0)); }); (void)(i_93546 = (i_93546 + 4.0))) {
if (truthy(element(M7_93545, (i_93546 + 3.0)))) {
{
Value a2_93547 = ({ const Value t230568[] = {element(M7_93545, i_93546)}; call(X_93544, undefined, t230568, uint32_t(1)); }); Value b_93548 = ({ const Value t230569[] = {element(M7_93545, (i_93546 + 1.0))}; call(X_93544, undefined, t230569, uint32_t(1)); });
if ((less(b_93548, Value(0.0), 0) || less(a2_93547, get(v_93542, NM(4), SITE(145646)), 1))) {
continue;
}
bool oil3_93549 = equal(element(M7_93545, (i_93546 + 3.0)), Value(2.0));
(void)({ const Value t230570 = element(M7_93545, (i_93546 + 2.0)); set(x_93541, NM(45), t230570, SITE(145647)); t230570; });
(void)({ const Value t230575 = (truthy(get(self, NM(284), SITE(145649))) ? ({ const Value t230571 = self; ({ const Value t230572[] = {({ Value t230573 = G.MARKR_4280; element(t230573, (num(element(M7_93545, (i_93546 + 3.0))) - 1.0)); })}; invoke(t230571, NM(284), SITE(145648), t230572, uint32_t(1)); }); }) : ({ Value t230574 = G.MARK2_4279; element(t230574, (num(element(M7_93545, (i_93546 + 3.0))) - 1.0)); })); set(x_93541, NM(25), t230575, SITE(145650)); t230575; });
(void)({ const Value t230576 = x_93541; ({ const Value t230577[] = {a2_93547, add(y_93543, Value((oil3_93549 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_93548) - num(a2_93547)))), Value((oil3_93549 ? 1.5 : 2.0))}; invoke(t230576, NM(44), SITE(145651), t230577, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t230578 = 1.0; set(x_93541, NM(45), Value(t230578), SITE(145652)); t230578; });
if (truthy(get(self, NM(75), SITE(145653)))) {
{
Value p_93550 = ({ const Value t230579[] = {get(self, NM(75), SITE(145654))}; call(X_93544, undefined, t230579, uint32_t(1)); });
if ((less(p_93550, add(get(v_93542, NM(4), SITE(145655)), Value(20.0)), 0) && less(p_93550, Value((-400.0)), 1))) {
(void)({ const Value t230580 = self; ({ const Value t230581[] = {x_93541, v_93542, p_93550}; invoke(t230580, NM(341), SITE(145656), t230581, uint32_t(3)); }); });
}
if ((less(get(self, NM(532), SITE(145657)), Value(25.0), 0) && less(get(get(self, NM(939), SITE(145658)), NM(1756), SITE(145659)), Value(3.0), 0))) {
(void)({ const Value t230582 = self; ({ const Value t230583[] = {x_93541, v_93542}; invoke(t230582, NM(247), SITE(145660), t230583, uint32_t(2)); }); });
}
}
}
(void)({ const Value t230584 = self; ({ const Value t230585[] = {x_93541, v_93542}; invoke(t230584, NM(3381), SITE(145661), t230585, uint32_t(2)); }); });
(void)({ const Value t230586 = self; ({ const Value t230587[] = {x_93541, v_93542}; invoke(t230586, NM(1690), SITE(145662), t230587, uint32_t(2)); }); });
(void)({ const Value t230588 = self; ({ const Value t230589[] = {x_93541, v_93542, Value(0.0)}; invoke(t230588, NM(2951), SITE(145663), t230589, uint32_t(3)); }); });
{ double i_93551 = 0.0;
for (; ({ double t230591 = i_93551; less(Value(t230591), lengthOf(get(self, NM(129), SITE(145664)), SITE(145665)), 0); }); (i_93551 = (i_93551 + 1.0))) {
if (!truthy(get(({ Value t230592 = get(self, NM(129), SITE(145666)); element(t230592, i_93551); }), NM(2469), SITE(145667)))) {
(void)({ const Value t230593 = self; ({ const Value t230594[] = {x_93541, v_93542, ({ Value t230595 = get(self, NM(129), SITE(145668)); element(t230595, i_93551); })}; invoke(t230593, NM(852), SITE(145669), t230594, uint32_t(3)); }); });
}
} }
(void)({ const Value t230596 = x_93541; invoke(t230596, NM(38), SITE(145670), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 140955
Value w16118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_94496 = c[0]; 
(void)({ const Value t232934 = tour2_94496; set(self, NM(122), t232934, SITE(147762)); t232934; });
(void)({ const Value t232935 = null; set(self, NM(1385), t232935, SITE(147763)); t232935; });
(void)({ const double t232936 = 0.0; set(self, NM(135), Value(t232936), SITE(147764)); t232936; });
(void)({ const Value t232938 = ({ const Value t232937[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t232937, uint32_t(2)); }); set(self, NM(480), t232938, SITE(147765)); t232938; });
(void)({ const double t232939 = 0.0; set(self, NM(1271), Value(t232939), SITE(147766)); t232939; });
(void)({ const double t232940 = 0.0; set(self, NM(1559), Value(t232940), SITE(147767)); t232940; });
(void)({ const Value t232941 = construct(G.Cab_4172, nullptr, uint32_t(0)); set(self, NM(1451), t232941, SITE(147768)); t232941; });
(void)({ const Value t232942 = construct(G.Glass2_4184, nullptr, uint32_t(0)); set(self, NM(266), t232942, SITE(147769)); t232942; });
(void)({ const double t232943 = 0.0; set(self, NM(380), Value(t232943), SITE(147770)); t232943; });
return self;
}
// function 141152
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94602 = c[0]; Value k_94603 = c[1]; 
return Value(((num(n3_94602) * num(element(G.LAMPS_290, k_94603))) * 1.18));
}
// clamp21 141206
Value w16154(const Call& c) { (void)c;     Value x_94633 = c[0]; Value t233352 = c[1]; if (t233352.undef()) t233352 = Value(0.0); Value a2_94634 = t233352; Value t233353 = c[2]; if (t233353.undef()) t233353 = Value(1.0); Value b_94635 = t233353; 
return (less(x_94633, a2_94634, 0) ? a2_94634 : (less(x_94633, b_94635, 1) ? b_94635 : x_94633));
}
// labels 142413
Value w16292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95105 = get(({ Value t235029 = get(get(self, NM(3526), SITE(149934)), NM(1391), SITE(149935)); element(t235029, get(self, NM(110), SITE(149936))); }), NM(1169), SITE(149937)); Value t_95106 = get(self, NM(122), SITE(149938)); Value o_95107 = Value(function(w16293, "o", 2, {self}, 2)); Value car3_95108 = ({ const Value t235030 = self; invoke(t235030, NM(930), SITE(149939), nullptr, uint32_t(0)); });
(void)({ const Value t235031[] = {TX(4902), ({ const Value t235032 = G.U_21; ({ const Value t235033[] = {TX(4902), Value(({ Value t235034 = get(s2_95105, NM(1914), SITE(149940)); (num(t235034) * num(get(t_95106, NM(1914), SITE(149941)))); })), Value(2.0)}; invoke(t235032, NM(77), SITE(149942), t235033, uint32_t(3)); }); })}; call(o_95107, undefined, t235031, uint32_t(2)); });
(void)({ const Value t235035[] = {TX(4516), (truthy(get(t_95106, NM(2051), SITE(149944))) ? glue({TX(4795), Value(Jround((num(get(t_95106, NM(2051), SITE(149943))) * 100.0))), TX(4815)}) : TX(203))}; call(o_95107, undefined, t235035, uint32_t(2)); });
(void)({ const Value t235036[] = {TX(13875), glue({({ const Value t235038 = Value(Jround(({ Value t235037 = get(s2_95105, NM(1845), SITE(149945)); (num(t235037) * num(get(t_95106, NM(1846), SITE(149946)))); }))); ({ const Value t235039[] = {TX(13956)}; invoke(t235038, NM(1455), SITE(149947), t235039, uint32_t(1)); }); }), TX(2674)})}; call(o_95107, undefined, t235036, uint32_t(2)); });
(void)({ const Value t235040[] = {TX(40), ({ const Value t235041 = G.U_21; ({ const Value t235042[] = {TX(4990), get(t_95106, NM(441), SITE(149948)), Value(1.0)}; invoke(t235041, NM(77), SITE(149949), t235042, uint32_t(3)); }); })}; call(o_95107, undefined, t235040, uint32_t(2)); });
(void)({ const Value t235043[] = {TX(4531), glue({Value(Jround((num(({ const Value t235044 = get(t_95106, NM(299), SITE(149950)); !t235044.none() ? t235044 : Value(1.0); })) * 100.0))), TX(4815)})}; call(o_95107, undefined, t235043, uint32_t(2)); });
(void)({ const Value t235045[] = {TX(2162), glue({({ const Value t235049 = Value((Jround((num(({ Value t235048 = get(s2_95105, NM(1864), SITE(149951)); add(t235048, Value(({ Value t235047 = get(t_95106, NM(2344), SITE(149952)); (num(t235047) * ({ Value t235046 = get(s2_95105, NM(1845), SITE(149953)); (num(t235046) - num(get(s2_95105, NM(1864), SITE(149954)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t235050[] = {TX(13956)}; invoke(t235049, NM(1455), SITE(149955), t235050, uint32_t(1)); }); }), TX(2674)})}; call(o_95107, undefined, t235045, uint32_t(2)); });
(void)({ const Value t235051[] = {TX(4532), glue({TX(5177), ({ const Value t235052 = get(t_95106, NM(2137), SITE(149956)); ({ const Value t235053[] = {Value(2.0)}; invoke(t235052, NM(174), SITE(149957), t235053, uint32_t(1)); }); })})}; call(o_95107, undefined, t235051, uint32_t(2)); });
(void)({ const Value t235054 = get(car3_95108, NM(1865), SITE(149958)); ({ const Value t235055[] = {Value(function(w16294, "", 2, {o_95107, s2_95105}, 2))}; invoke(t235054, NM(21), SITE(149959), t235055, uint32_t(1)); }); });
double p_95109 = (({ Value t235056 = (equal(get(s2_95105, NM(2021), SITE(149961)), TX(3028)) ? Value(1.0) : get(t_95106, NM(1914), SITE(149960))); (num(t235056) * (1.0 + (0.55 * num(get(t_95106, NM(2051), SITE(149962)))))); }) - 1.12); double rev_95110 = (num(get(t_95106, NM(1846), SITE(149963))) - 1.025); double sec7_95111 = Jmax(0.0, ((p_95109 > 0.0) ? ((1.3 * Jpow((p_95109 / 0.1), 1.65)) + (p_95109 * 24.0)) : 0.0)); double rr2_95112 = ((rev_95110 > 0.0) ? (2.4 * Jpow((rev_95110 / 0.045), 2.1)) : 0.0); Value hard_95113 = ({ const Value t235057 = get(self, NM(3526), SITE(149964)); invoke(t235057, NM(3559), SITE(149965), nullptr, uint32_t(0)); }); double worst_95114 = ((sec7_95111 + rr2_95112) * num(hard_95113));
(void)({ Value t235061 = ({ const Value t235058 = get(self, NM(82), SITE(149966)); ({ const Value t235059[] = {TX(13964)}; invoke(t235058, NM(2369), SITE(149967), t235059, uint32_t(1)); }); }); ({ const Value t235060 = (!truthy(hard_95113) ? TX(13957) : ((worst_95114 < 0.5) ? TX(13958) : glue({TX(13858), ((worst_95114 < 4.0) ? TX(13959) : ((worst_95114 < 11.0) ? TX(13960) : TX(13961))), TX(13962), Value(Jmax(1.0, Jround((100.0 / worst_95114)))), TX(13963)}))); set(t235061, NM(2351), t235060, SITE(149968)); t235060; }); });
return undefined;
}
// crashed 143080
Value w16340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95226 = c[0]; 
Value p_95227 = get(self, NM(2757), SITE(150438)); Value n3_95228 = get(self, NM(939), SITE(150439));
if (truthy(get(n3_95228, NM(858), SITE(150440)))) {
return undefined;
}
(void)({ const Value t235575 = get(self, NM(122), SITE(150441)); set(n3_95228, NM(858), t235575, SITE(150442)); t235575; });
(void)({ const double t235576 = 0.0; set(self, NM(3583), Value(t235576), SITE(150443)); t235576; });
(void)({ const double t235577 = 0.0; set(p_95227, NM(1551), Value(t235577), SITE(150444)); t235577; });
(void)({ const bool t235578 = true; set(n3_95228, NM(3610), Value(t235578), SITE(150445)); t235578; });
if (less(kmh_95226, Value(22.0), 0)) {
{
(void)({ const Value t235579 = self; ({ const Value t235580[] = {Value(2.0), Value(0.3)}; invoke(t235579, NM(2103), SITE(150446), t235580, uint32_t(2)); }); });
(void)({ const Value t235581 = self; ({ const Value t235582[] = {Value(2.0), listed({TX(13977), TX(13981)}), made(SHAPE(2266), {Value(0.4), Value(true)})}; invoke(t235581, NM(2767), SITE(150447), t235582, uint32_t(3)); }); });
(void)({ const Value t235583 = self; ({ const Value t235584[] = {Value(0.8), Value(2.0), TX(731), made(SHAPE(2270), {Value(0.4), Value(1.8)})}; invoke(t235583, NM(3596), SITE(150448), t235584, uint32_t(4)); }); });
(void)({ const Value t235585 = self; ({ const Value t235586[] = {Value(0.2)}; invoke(t235585, NM(3347), SITE(150449), t235586, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t235587 = p_95227; const Value t235589 = get(t235587, NM(3586), SITE(150450)); const double t235590 = (num(t235589) + 1.0); set(t235587, NM(3586), Value(t235590), SITE(150451)); t235590; });
(void)({ const Value t235591 = self; ({ const Value t235592[] = {Value(3.0), Value(0.12)}; invoke(t235591, NM(2103), SITE(150452), t235592, uint32_t(2)); }); });
for (Walk t235593(({ const Value t235594 = get(self, NM(961), SITE(150453)); truthy(t235594) ? t235594 : Value(array()); })); t235593.next();) { Value v_95229 = t235593.now();
if (({ Value t235595 = get(v_95229, NM(504), SITE(150454)); less(t235595, add(get(self, NM(122), SITE(150455)), Value(0.15)), 1); })) {
(void)({ const Value t235596 = self; ({ const Value t235597[] = {v_95229, Value(0.12)}; invoke(t235596, NM(913), SITE(150456), t235597, uint32_t(2)); }); });
}
}
(void)({ const double t235598 = 0.0; set(get(self, NM(458), SITE(150457)), NM(3614), Value(t235598), SITE(150458)); t235598; });
(void)({ const Value t235599 = self; ({ const Value t235600[] = {Value(3.0), listed({TX(986), TX(986), TX(13977)}), made(SHAPE(2272), {Value(1.0), Value((less(kmh_95226, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t235599, NM(2767), SITE(150459), t235600, uint32_t(3)); }); });
if (less(get(self, NM(3578), SITE(150460)), Value(0.2), 1)) {
{
(void)({ const Value t235601 = self; ({ const Value t235602[] = {Value(3.0), TX(13984), made(SHAPE(2273), {add(Value(1.3), ({ const Value t235603 = self; invoke(t235603, NM(1269), SITE(150461), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t235601, NM(890), SITE(150462), t235602, uint32_t(3)); }); });
(void)({ const Value t235604 = self; ({ const Value t235605[] = {Value(0.8), Value(3.0), TX(13986), made(SHAPE(2267), {Value((4.2 + (2.0 * num(({ const Value t235606 = self; invoke(t235606, NM(1269), SITE(150463), nullptr, uint32_t(0)); })))))})}; invoke(t235604, NM(3596), SITE(150464), t235605, uint32_t(4)); }); });
}
}
(void)({ const double t235607 = 1.0; set(self, NM(2138), Value(t235607), SITE(150465)); t235607; });
(void)({ const bool t235608 = true; set(n3_95228, NM(954), Value(t235608), SITE(150466)); t235608; });
(void)({ const double t235609 = 0.0; set(self, NM(3584), Value(t235609), SITE(150467)); t235609; });
(void)({ const double t235611 = (13.0 + (5.0 * num(({ const Value t235610 = self; invoke(t235610, NM(1269), SITE(150468), nullptr, uint32_t(0)); })))); set(self, NM(1444), Value(t235611), SITE(150469)); t235611; });
(void)({ const double t235612 = 0.0; set(self, NM(3582), Value(t235612), SITE(150470)); t235612; });
return undefined;
}
// function 143728
Value w16426(const Call& c) { (void)c;     Value e_95508 = c[0]; 
return Value(({ double t236694 = ({ double t236693 = ({ Value t236690 = ({ const Value t236686 = e_95508; ({ const Value t236687[] = {TX(1854), TX(1799), TX(14003)}; invoke(t236686, NM(53), SITE(151513), t236687, uint32_t(3)); }); }); (num(t236690) * ({ double t236689 = ({ double t236688 = (num(get(e_95508, NM(3663), SITE(151514))) * 1.6); (t236688 + (num(get(e_95508, NM(3664), SITE(151515))) * 1.8)); }); (t236689 + (0.12 * num(get(e_95508, NM(263), SITE(151516))))); })); }); (t236693 * num(({ const Value t236691 = e_95508; ({ const Value t236692[] = {Value(50.0), Value(195.0)}; invoke(t236691, NM(395), SITE(151517), t236692, uint32_t(2)); }); }))); }); (t236694 * double(less(get(e_95508, NM(182), SITE(151518)), Value(1800.0), 0))); }));
}
// function 143759
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value e_95538 = c[0]; 
return Value((({ double t236960 = ({ double t236957 = ({ Value t236955 = ({ const Value t236952 = e_95538; ({ const Value t236953[] = {TX(14010), TX(191)}; invoke(t236952, NM(53), SITE(151647), t236953, uint32_t(2)); }); }); (num(t236955) * (truthy(({ const Value t236954[] = {e_95538, TX(14011), TX(14012)}; call(G.at12_4391, undefined, t236954, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t236957 * num(({ Value t236956 = get(e_95538, NM(326), SITE(151648)); add(t236956, Value((0.3 * num(get(e_95538, NM(3664), SITE(151649)))))); }))); }); (t236960 * num(add(Value(0.35), ({ const Value t236958 = e_95538; ({ const Value t236959[] = {Value(20.0), Value(160.0)}; invoke(t236958, NM(395), SITE(151650), t236959, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143780
Value w16475(const Call& c) { Globals& G = *now_; (void)c;     Value e_95557 = c[0]; 
return Value(({ double t237103 = ({ double t237100 = ({ Value t237097 = ({ const Value t237095[] = {e_95557, TX(7715), TX(14021), TX(14018), TX(8430)}; call(G.at12_4391, undefined, t237095, uint32_t(5)); }); (num(t237097) * (truthy(({ const Value t237096 = get(e_95557, NM(1328), SITE(151718)); truthy(t237096) ? t237096 : Value(less(get(e_95557, NM(103), SITE(151719)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t237100 * num(({ Value t237099 = ({ Value t237098 = get(e_95557, NM(326), SITE(151720)); add(t237098, get(e_95557, NM(3664), SITE(151721))); }); add(t237099, Value((0.5 * num(get(e_95557, NM(263), SITE(151722)))))); }))); }); (t237103 * num(({ const Value t237101 = e_95557; ({ const Value t237102[] = {Value(95.0), Value(255.0)}; invoke(t237101, NM(395), SITE(151723), t237102, uint32_t(2)); }); }))); }));
}
// function 143859
Value w16548(const Call& c) { Globals& G = *now_; (void)c;     Value e_95630 = c[0]; 
return Value((({ Value t237586 = (equal(get(e_95630, NM(78), SITE(151950)), TX(33)) ? ({ const Value t237578 = e_95630; ({ const Value t237579[] = {TX(199), TX(52)}; invoke(t237578, NM(53), SITE(151947), t237579, uint32_t(2)); }); }) : (equal(get(e_95630, NM(78), SITE(151949)), TX(2403)) ? ({ const Value t237583 = ({ const Value t237580 = e_95630; ({ const Value t237581[] = {TX(199)}; invoke(t237580, NM(53), SITE(151948), t237581, uint32_t(1)); }); }); truthy(t237583) ? t237583 : ({ const Value t237582[] = {e_95630, TX(14037)}; call(G.at12_4391, undefined, t237582, uint32_t(2)); }); }) : ({ const Value t237584[] = {e_95630, TX(14027), TX(14044), TX(2039)}; call(G.at12_4391, undefined, t237584, uint32_t(4)); }))); (num(t237586) * num(({ const Value t237585[] = {e_95630, Value(1.8), Value(4.0)}; call(G.airy_4396, undefined, t237585, uint32_t(3)); }))); }) * 0.8));
}
// function 144437
Value w16825(const Call& c) { (void)c;   const Value r_95998 = c.fn->held_()[0];  Value k2_96013 = c[0]; 
return Value((!truthy(get(r_95998, NM(909), SITE(153332))) || ({ Value t239772 = ({ const Value t239770 = k2_96013; ({ const Value t239771[] = {regex(TX(14067), ""), TX(2)}; invoke(t239770, NM(1537), SITE(153333), t239771, uint32_t(2)); }); }); equal(t239772, get(r_95998, NM(909), SITE(153334))); })));
}
// ctxOk 145409
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t241284; t241284 = ({ const Value t241285 = get(self, NM(182), SITE(154760)); if (t241285.none()) goto L241283; get(t241285, NM(1992), SITE(154761)); }); L241283: t241284; })) && !equal(get(get(get(self, NM(182), SITE(154762)), NM(1992), SITE(154763)), NM(520), SITE(154764)), TX(4557))));
}
// G16 145429
Value f16946(Value v_96448, Value c2_96441) { 
Value g_96449 = ({ const Value t241382 = c2_96441; invoke(t241382, NM(3643), SITE(154894), nullptr, uint32_t(0)); });
(void)({ const Value t241383 = v_96448; set(get(g_96449, NM(627), SITE(154895)), NM(495), t241383, SITE(154896)); t241383; });
return g_96449;
}
// constructor 145985
Value w16987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96701 = c[0]; Value t242119 = c[1]; if (t242119.undef()) t242119 = Value(function(w16988, "clock6", 0, {}, 2)); Value clock6_96702 = t242119; 
(void)({ const Value t242120 = host4_96701; set(self, NM(182), t242120, SITE(155580)); t242120; });
(void)({ const Value t242121 = clock6_96702; set(self, NM(1999), t242121, SITE(155581)); t242121; });
(void)({ const double t242122 = 1.0; set(self, NM(422), Value(t242122), SITE(155582)); t242122; });
(void)({ const double t242123 = 1.0; set(self, NM(2329), Value(t242123), SITE(155583)); t242123; });
(void)({ const double t242124 = 0.0; set(self, NM(726), Value(t242124), SITE(155584)); t242124; });
(void)({ const Value t242125 = null; set(self, NM(74), t242125, SITE(155585)); t242125; });
(void)({ const Value t242126 = null; set(self, NM(939), t242126, SITE(155586)); t242126; });
(void)({ const double t242127 = (chance() * 3000.0); set(self, NM(106), Value(t242127), SITE(155587)); t242127; });
(void)({ const double t242128 = 0.0; set(self, NM(1559), Value(t242128), SITE(155588)); t242128; });
return self;
}
// function 146476
Value w17092(const Call& c) { (void)c;     Value c2_96995 = c[0]; 
return get(c2_96995, NM(37), SITE(156305));
}
// function 147242
Value w17169(const Call& c) { (void)c;   const Value now4_97314 = c.fn->held_()[0];  Value n3_97342 = c[0]; 
return ({ const Value t244042 = now4_97314; ({ const Value t244043[] = {Value(function(w17170, "", 2, {n3_97342}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t244042, NM(498), SITE(157185), t244043, uint32_t(2)); }); });
}
// lanes 147942
Value w17219(const Call& c) { (void)c;      
return Value(0.0);
}
// function 148257
Value w17259(const Call& c) { (void)c;     Value f3_97862 = c[0]; 
return Value(less(get(f3_97862, NM(217), SITE(158484)), Value((-0.2)), 1));
}
// draw4 150118
Value f17453(Value P14_98828, Value X_98829, Value Y_98830, Value x_98704, Value soft9_98727) { 
(void)({ const Value t248518 = x_98704; invoke(t248518, NM(31), SITE(161757), nullptr, uint32_t(0)); });
(void)({ const Value t248519 = soft9_98727; set(x_98704, NM(158), t248519, SITE(161758)); t248519; });
(void)({ const double t248520 = 1.2; set(x_98704, NM(162), Value(t248520), SITE(161759)); t248520; });
(void)({ const Value t248521 = TX(82); set(x_98704, NM(156), t248521, SITE(161760)); t248521; });
(void)({ const Value t248522 = x_98704; invoke(t248522, NM(159), SITE(161761), nullptr, uint32_t(0)); });
(void)({ const Value t248523 = P14_98828; ({ const Value t248524[] = {Value(function(w17454, "", 2, {x_98704, X_98829, Y_98830}, 2))}; invoke(t248523, NM(21), SITE(161762), t248524, uint32_t(1)); }); });
(void)({ const Value t248525 = x_98704; invoke(t248525, NM(163), SITE(161763), nullptr, uint32_t(0)); });
(void)({ const Value t248526 = x_98704; invoke(t248526, NM(38), SITE(161764), nullptr, uint32_t(0)); });
return undefined;
}
// cap2 151536
Value w17554(const Call& c) { (void)c;     Value t_99121 = c[0]; 
return ({ Value t249379 = ({ const Value t249376 = element(t_99121, 0.0); invoke(t249376, NM(1564), SITE(162447), nullptr, uint32_t(0)); }); add(t249379, ({ const Value t249377 = t_99121; ({ const Value t249378[] = {Value(1.0)}; invoke(t249377, NM(211), SITE(162448), t249378, uint32_t(1)); }); })); });
}
// ask 152310
Value w17780(const Call& c) { (void)c;     Value x_99341 = c[0]; 
Value e_99342 = get(get(get(x_99341, NM(77), SITE(162738)), NM(1984), SITE(162739)), NM(75), SITE(162740));
return ((equal(e_99342, TX(2964)) || equal(e_99342, TX(2965))) ? listed({TX(2), listed({listed({TX(2957), TX(15261), TX(15262)}), listed({TX(2482), TX(14656), TX(15263)})})}) : listed({TX(15264), listed({listed({TX(8548), TX(2788), TX(15265)}), listed({TX(4726), TX(15266), TX(15267)})})}));
}
// with 152335
Value w17790(const Call& c) { (void)c;      
return made(SHAPE(2452), {TX(15294)});
}
// function 152433
Value w17830(const Call& c) { (void)c;     Value x_99382 = c[0]; 
return Value(equal(get(x_99382, NM(1337), SITE(162818)), Value(1.0)));
}
// function 152964
Value w17895(const Call& c) { (void)c;   const Value f3_99499 = c.fn->held_()[0];  Value x_99500 = c[0]; 
return Value(equal(get(x_99500, NM(181), SITE(162905)), f3_99499));
}
// coatFor 152982
Value w17902(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_99516 = c[0]; Value i_99517 = c[1]; Value id_99518 = c[2]; 
Value q2_99519 = ({ const Value t249746[] = {seed2_99516, id_99518, Value(1.0)}; call(G.die_4692, undefined, t249746, uint32_t(3)); }); Value r_99520 = ({ const Value t249747[] = {seed2_99516, id_99518, Value(2.0)}; call(G.die_4692, undefined, t249747, uint32_t(3)); }); Value l_99521 = ({ const Value t249751 = ({ Value t249749; t249749 = ({ const Value t249750 = element(G.PAINTS_1257, i_99517); if (t249750.none()) goto L249748; lengthOf(t249750, SITE(162922)); }); L249748: t249749; }); truthy(t249751) ? t249751 : Value(1.0); });
return (less(q2_99519, Value(0.86), 0) ? Value(std::floor(({ double t249752 = (((num(r_99520) * num(r_99520)) * 0.55) * num(l_99521)); (t249752 + ((num(r_99520) * 0.45) * num(l_99521))); }))) : (less(q2_99519, Value(0.97), 0) ? get(({ Value t249753 = G.PLAIN3_1262; element(t249753, std::floor((num(r_99520) * num(lengthOf(G.PLAIN3_1262, SITE(162923)))))); }), NM(128), SITE(162924)) : (less(r_99520, Value(0.7), 0) ? TX(2758) : TX(15349))));
}
// feelAt 153166
Value w17956(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99629 = c[0]; 
return ({ const Value t249963 = G.FEEL_4735; ({ const Value t249964[] = {Value(function(w17957, "", 1, {car3_99629}, 2))}; invoke(t249963, NM(3878), SITE(163069), t249964, uint32_t(1)); }); });
}
// fuelPrice 153209
Value w17974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99656 = c[0]; Value land_99657 = c[1]; 
Value d_99658 = ({ Value t250029 = ({ const Value t250023[] = {s2_99656}; call(G.stamp2_4718, undefined, t250023, uint32_t(1)); }); add(t250029, Value((num(({ const Value t250026 = ({ const Value t250024 = global(NM(50), SITE(163116)); ({ const Value t250025[] = {G.LAND_4749}; invoke(t250024, NM(442), SITE(163117), t250025, uint32_t(1)); }); }); ({ const Value t250027[] = {({ const Value t250028[] = {land_99657}; call(G.landOf3_4751, undefined, t250028, uint32_t(1)); })}; invoke(t250026, NM(357), SITE(163118), t250027, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t250030[] = {Value(({ Value t250034 = get(({ Value t250032 = G.LAND_4749; element(t250032, ({ const Value t250031[] = {land_99657}; call(G.landOf3_4751, undefined, t250031, uint32_t(1)); })); }), NM(441), SITE(163119)); (num(t250034) * ({ double t250033 = (1.0 + (0.05 * std::sin((num(d_99658) * 0.9)))); (t250033 + (0.03 * std::sin((num(d_99658) * 2.7)))); })); }))}; call(G.r2_4601, undefined, t250030, uint32_t(1)); });
}
// text 153615
Value w18073(const Call& c) { (void)c;      
return TX(15420);
}
// finalPrice 154534
Value w18203(const Call& c) { Globals& G = *now_; (void)c;     Value i_100072 = c[0]; Value t251449 = c[1]; if (t251449.undef()) t251449 = TX(2880); Value who4_100073 = t251449; 
return ({ const Value t251450[] = {({ Value t251457 = ({ const Value t251451[] = {Value((num(({ Value t251453; t251453 = ({ const Value t251454 = element(G.CARS4_4615, i_100072); if (t251454.none()) goto L251452; get(t251454, NM(82), SITE(164210)); }); L251452: t251453; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp29_4600, undefined, t251451, uint32_t(3)); }); add(t251457, Value((equal(who4_100073, TX(2880)) ? 0.0 : ({ double t251456 = (truthy(({ const Value t251455[] = {i_100072}; call(G.bikey_4629, undefined, t251455, uint32_t(1)); })) ? 1.0 : 3.0); (t251456 * num(get(element(G.HANDS_4649, who4_100073), NM(1590), SITE(164211)))); })))); })}; call(G.round52_4605, undefined, t251450, uint32_t(1)); });
}
// gapText 155205
Value w18243(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100155 = c[0]; Value t_100156 = c[1]; Value e_100157 = c[2]; 
double v_100158 = (truthy(get(t_100156, NM(1862), SITE(164346))) ? (num(get(t_100156, NM(1862), SITE(164342))) / 3.6) : (truthy(get(t_100156, NM(2052), SITE(164345))) ? ({ double t251607 = (1.45 * num(({ Value t251606 = G.DISTM_4835; element(t251606, get(e_100157, NM(1337), SITE(164343))); }))); (t251607 / num(get(t_100156, NM(2052), SITE(164344)))); }) : 40.0)); double cm_100159 = Jround(((num(m3_100155) * v_100158) * 100.0));
return ((cm_100159 < 6.0) ? TX(15671) : ((cm_100159 < 100.0) ? glue({Value(cm_100159), TX(15672)}) : ({ const Value t251608[] = {get(e_100157, NM(110), SITE(164347)), TX(15673), TX(15674)}; call(G.by2_4632, undefined, t251608, uint32_t(3)); })));
}
// function 155594
Value w18259(const Call& c) { (void)c;     Value c2_100192 = c[0]; 
return get(c2_100192, NM(110), SITE(164411));
}
// function 155804
Value w18360(const Call& c) { (void)c;   const Value now5_100400 = c.fn->held_()[0];  Value h4_100402 = c[0]; 
return Value(!equal(h4_100402, now5_100400));
}
// function 155874
Value w18409(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100484 = c.fn->held_()[0];  Value c2_100486 = c[0]; 
return Value(f4985(({ const Value t253084[] = {s2_100484, c2_100486}; call(G.asLeft_4867, undefined, t253084, uint32_t(2)); })));
}
// rng2 156535
Value w18505(const Call& c) { (void)c;     Box* s2_100705 = box(c[0]); 
return Value(function(w18506, "", 0, {Value(reinterpret_cast<uint64_t>(s2_100705), 0)}, 2));
}
// function 156801
Value w18511(const Call& c) { (void)c;     Value p2_100712 = c[0]; 
(void)({ const Value t253713 = p2_100712; ({ const Value t253714[] = {Value((-0.37)), Value((-0.28)), Value(function(w18512, "", 1, {}, 2))}; invoke(t253713, NM(431), SITE(166673), t253714, uint32_t(3)); }); });
(void)({ const Value t253715 = p2_100712; ({ const Value t253716[] = {Value(0.0), Value(0.0), Value(0.012), TX(1685)}; invoke(t253715, NM(112), SITE(166674), t253716, uint32_t(4)); }); });
return undefined;
}
// function 157047
Value w18563(const Call& c) { (void)c;   const Value B12_100851 = c.fn->held_()[0];  Value a2_100853 = c[0]; Value b_100854 = c[1]; Value i_100855 = c[2]; 
return (({ double t254128 = ({ double t254124 = ({ Value t254122 = element(b_100854, 2.0); (num(t254122) - num(element(b_100854, 0.0))); }); (t254124 * ({ Value t254123 = element(b_100854, 3.0); (num(t254123) - num(element(b_100854, 1.0))); })); }); (t254128 > ({ double t254127 = ({ Value t254125 = element(element(B12_100851, a2_100853), 2.0); (num(t254125) - num(element(element(B12_100851, a2_100853), 0.0))); }); (t254127 * ({ Value t254126 = element(element(B12_100851, a2_100853), 3.0); (num(t254126) - num(element(element(B12_100851, a2_100853), 1.0))); })); })); }) ? i_100855 : a2_100853);
}
// star 157520
Value w18650(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4973;
}
// mixc15 158767
Value w18866(const Call& c) { (void)c;     Value a2_101467 = c[0]; Value b_101468 = c[1]; Value u_101469 = c[2]; 
return ({ const Value t255626 = a2_101467; ({ const Value t255627[] = {Value(function(w18867, "", 2, {b_101468, u_101469}, 2))}; invoke(t255626, NM(16), SITE(168233), t255627, uint32_t(1)); }); });
}
// function 159194
Value w18888(const Call& c) { (void)c;     Value c2_101528 = c[0]; 
if (truthy(({ const bool t255780 = !equal(get(get(c2_101528, NM(77), SITE(168371)), NM(488), SITE(168372)), Value(1.0)); t255780 ? Value(t255780) : ({ const Value t255778 = listed({TX(1799), TX(1966), TX(3316)}); ({ const Value t255779[] = {get(get(c2_101528, NM(633), SITE(168373)), NM(929), SITE(168374))}; invoke(t255778, NM(277), SITE(168375), t255779, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_101529 = ({ const Value t255781 = c2_101528; ({ const Value t255782[] = {Value((num(element(get(get(c2_101528, NM(633), SITE(168376)), NM(444), SITE(168377)), 1.0)) - 0.1))}; invoke(t255781, NM(83), SITE(168378), t255782, uint32_t(1)); }); }); double y_101530 = ({ Value t255783 = get(get(c2_101528, NM(2206), SITE(168379)), NM(88), SITE(168380)); (num(t255783) - (0.03 * num(get(get(c2_101528, NM(2206), SITE(168381)), NM(135), SITE(168382))))); }); Value k_101531 = get(get(c2_101528, NM(2206), SITE(168383)), NM(135), SITE(168384));
{ double n3_101532 = 0.0;
for (; (n3_101532 < 5.0); (n3_101532 = (n3_101532 + 1.0))) {
{
Value u_101533 = ({ Value t255785 = get(c2_101528, NM(122), SITE(168385)); f58(t255785, 2.2, n3_101532, Value(5.0), undefined); });
(void)({ const Value t255786 = get(c2_101528, NM(221), SITE(168386)); ({ const Value t255787[] = {add(x_101529, Value(((num(u_101533) * 0.3) * num(k_101531)))), Value((y_101530 + ((num(u_101533) * 0.05) * num(k_101531)))), Value(function(w18889, "", 1, {}, 2))}; invoke(t255786, NM(53), SITE(168387), t255787, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159217
Value w18893(const Call& c) { (void)c;   const Value n3_101544 = c.fn->held_()[0]; const double pk_101548 = num(c.fn->held_()[1]); const double u_101546 = num(c.fn->held_()[2]); const Value z_101545 = c.fn->held_()[3];  Value p_101549 = c[0]; 
return ({ const Value t255814 = p_101549; ({ const Value t255815[] = {Value(0.0), Value(0.0), Value(function(w18894, "", 1, {n3_101544, Value(pk_101548)}, 2)), Value(0.0), ((std::cos(u_101546) > 0.0) ? z_101545 : Value((-num(z_101545)))), z_101545}; invoke(t255814, NM(431), SITE(168427), t255815, uint32_t(6)); }); });
}
// function 159231
Value w18896(const Call& c) { (void)c;   const Value u_101553 = c.fn->held_()[0]; const Value c2_101551 = c.fn->held_()[1]; Box* n3_101552 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101554 = c[0]; 
return ({ const Value t255839 = p_101554; ({ const Value t255840[] = {Value(({ double t255842 = (num(u_101553) * 0.5); (t255842 + (0.05 * std::sin(num(({ Value t255841 = get(c2_101551, NM(122), SITE(168449)); add(t255841, Value((num(n3_101552->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_101553) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_101553))))}; invoke(t255839, NM(314), SITE(168450), t255840, uint32_t(5)); }); });
}
// function 159907
Value w18959(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101720 = c[0]; 
const Value t256378 = c2_101720; needObject(t256378); Value P14_101721 = get(t256378, NM(633), SITE(168770)); Value V3_101722 = get(t256378, NM(2206), SITE(168771)); Value X_101723 = get(t256378, NM(83), SITE(168772)); Value s2_101724 = get(t256378, NM(77), SITE(168773)); Value t_101725 = get(t256378, NM(122), SITE(168774));
if (truthy(({ const Value t256381 = get(s2_101724, NM(3945), SITE(168775)); truthy(t256381) ? t256381 : Value(less(({ const Value t256379[] = {({ const Value t256380 = get(s2_101724, NM(102), SITE(168776)); !t256380.none() ? t256380 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t256379, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_101726 = (num(t_101725) * 3.1); Value tube7_101727 = ({ const Value t256382[] = {get(P14_101721, NM(200), SITE(168777)), TX(4197)}; call(G.has8_5052, undefined, t256382, uint32_t(2)); }); Value m3_101728 = (truthy(tube7_101727) ? Value((num(get(P14_101721, NM(128), SITE(168778))) - 1.15)) : get(P14_101721, NM(257), SITE(168779)));
(void)({ const Value t256383 = get(c2_101720, NM(221), SITE(168780)); ({ const Value t256384[] = {({ const Value t256385[] = {add(m3_101728, Value(((0.22 * std::sin(a2_101726)) * std::cos((num(t_101725) * 0.7)))))}; call(X_101723, undefined, t256385, uint32_t(1)); }), Value(({ Value t256388 = get(V3_101722, NM(88), SITE(168781)); (num(t256388) - ({ double t256387 = (({ double t256386 = G.HIGH8_5044; (t256386 - (truthy(tube7_101727) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_101726 * 1.7)))); (t256387 * num(get(V3_101722, NM(135), SITE(168782)))); })); })), Value(function(w18960, "", 1, {t_101725}, 2))}; invoke(t256383, NM(53), SITE(168783), t256384, uint32_t(3)); }); });
return undefined;
}
// function 159918
Value w18963(const Call& c) { (void)c;     Value c2_101733 = c[0]; 
return ({ const Value t256396 = c2_101733; ({ const Value t256397[] = {TX(4187), Value(function(w18964, "", 1, {c2_101733}, 2))}; invoke(t256396, NM(2212), SITE(168789), t256397, uint32_t(2)); }); });
}
// hired 160091
Value w18992(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101794 = c[0]; Value H6_101795 = c[1]; 
return (truthy(({ const Value t256561[] = {H6_101795, TX(2155)}; call(G.has8_5052, undefined, t256561, uint32_t(2)); })) ? a2_101794 : ({ Obj* t256560 = object(2); copyInto(t256560, a2_101794); t256560->put(NM(53), Value(function(w18993, "at", 1, {a2_101794}, 2))); Value{t256560}; }));
}
// function 160234
Value w19035(const Call& c) { (void)c;     Value c2_101906 = c[0]; 
return Value((less(get(c2_101906, NM(102), SITE(169197)), Value(1.0), 3) && less(get(c2_101906, NM(102), SITE(169198)), Value(4.0), 0)));
}
// function 160237
Value w19038(const Call& c) { (void)c;      
return Value(1.0);
}
// play 160794
Value w19133(const Call& c) { (void)c;   const Value d_102177 = c.fn->held_()[0];  Value c2_102178 = c[0]; 
return f5600(c2_102178, d_102177);
}
// function 162824
Value w19360(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102740 = c.fn->held_()[0];  Value k_102743 = c[0]; 
return ({ const Value t258879 = ({ const Value t258877 = self; ({ const Value t258878[] = {k_102743}; invoke(t258877, NM(57), SITE(170560), t258878, uint32_t(1)); }); }); !truthy(t258879) ? t258879 : Value(!equal(k_102743, element(get(self, NM(1271), SITE(170561)), id_102740))); });
}
// function 163215
Value w19405(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_102892 = c[0]; 
return ({ const Value t259328 = get(self, NM(3966), SITE(170938)); ({ const Value t259329[] = {n4_102892}; invoke(t259328, NM(57), SITE(170939), t259329, uint32_t(1)); }); });
}
// constructor 163398
Value w19421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_102941 = c[0]; Value t259529 = c[1]; if (t259529.undef()) t259529 = Value(object()); Value host4_102942 = t259529; 
(void)({ const Value t259531 = (truthy(el2_102941) ? ({ const Value t259530[] = {el2_102941}; construct(G.Surface_48, t259530, uint32_t(1)); }) : null); set(self, NM(77), t259531, SITE(171160)); t259531; });
(void)({ const Value t259532 = host4_102942; set(self, NM(2192), t259532, SITE(171161)); t259532; });
(void)({ const Value t259538 = ({ const Value t259537 = ({ Value t259534; t259534 = ({ const Value t259535 = host4_102942; const Value t259536 = get(t259535, NM(570), SITE(171162)); if (t259536.none()) goto L259533; call(t259536, t259535, nullptr, uint32_t(0)); }); L259533: t259534; }); truthy(t259537) ? t259537 : Value(object()); }); set(self, NM(2625), t259538, SITE(171163)); t259538; });
(void)({ const double t259539 = 0.0; set(self, NM(122), Value(t259539), SITE(171164)); t259539; });
(void)({ const Value t259540 = made(SHAPE(2656), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t259540, SITE(171165)); t259540; });
(void)({ const Value t259541 = null; set(self, NM(504), t259541, SITE(171166)); t259541; });
(void)({ const Value t259542 = construct(G.ShopCar_4907, nullptr, uint32_t(0)); set(self, NM(930), t259542, SITE(171167)); t259542; });
(void)({ const Value t259543 = construct(G.Hall_4914, nullptr, uint32_t(0)); set(self, NM(1584), t259543, SITE(171168)); t259543; });
(void)({ const Value t259544 = Value(object()); set(self, NM(1326), t259544, SITE(171169)); t259544; });
(void)({ const Value t259545 = null; set(self, NM(2039), t259545, SITE(171170)); t259545; });
(void)({ const Value t259546 = null; set(self, NM(419), t259546, SITE(171171)); t259546; });
(void)({ const double t259547 = 2.0; set(self, NM(2367), Value(t259547), SITE(171172)); t259547; });
(void)({ const Value t259548 = Value(object()); set(self, NM(3973), t259548, SITE(171173)); t259548; });
(void)({ const double t259549 = 0.0; set(self, NM(3589), Value(t259549), SITE(171174)); t259549; });
return self;
}
// still 163898
Value w19502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103177 = c[0]; Value w_103178 = c[1]; Value h4_103179 = c[2]; Value d_103180 = c[3]; Value z_103181 = c[4]; Value ox_103182 = c[5]; Value oy_103183 = c[6]; Value s2_103184 = c[7]; Value a2_103185 = c[8]; 
Value key7_103186 = ({ const Value t260566 = listed({get(self, NM(419), SITE(172190)), get(s2_103184, NM(2172), SITE(172191)), get(s2_103184, NM(2176), SITE(172192)), get(s2_103184, NM(82), SITE(172193)), get(s2_103184, NM(2175), SITE(172194)), get(s2_103184, NM(2185), SITE(172195)), get(s2_103184, NM(2184), SITE(172196)), get(s2_103184, NM(2170), SITE(172197)), get(s2_103184, NM(2173), SITE(172198)), ({ Value t260555; t260555 = ({ const Value t260556 = get(s2_103184, NM(2171), SITE(172199)); if (t260556.none()) goto L260554; get(t260556, NM(2259), SITE(172200)); }); L260554: t260555; }), ({ Value t260558; t260558 = ({ const Value t260559 = get(s2_103184, NM(2171), SITE(172201)); if (t260559.none()) goto L260557; get(t260559, NM(290), SITE(172202)); }); L260557: t260558; }), ({ Value t260561; t260561 = ({ const Value t260563 = ({ Value t260562 = G.PLACE5_5129; element(t260562, get(self, NM(419), SITE(172203))); }); if (t260563.none()) goto L260560; const Value t260564 = get(t260563, NM(193), SITE(172204)); if (t260564.none()) goto L260560; ({ const Value t260565[] = {s2_103184}; call(t260564, t260563, t260565, uint32_t(1)); }); }); L260560: t260561; })}); invoke(t260566, NM(17), SITE(172205), nullptr, uint32_t(0)); }); Value make6_103187 = Value(function(w19503, "make6", 3, {w_103178, d_103180, h4_103179, s2_103184, self}, 2));
if (!equal(get(get(self, NM(3973), SITE(172206)), NM(193), SITE(172207)), key7_103186)) {
(void)({ const Value t260567 = made(SHAPE(2674), {key7_103186}); set(self, NM(3973), t260567, SITE(172208)); t260567; });
}
if (!truthy(get(get(self, NM(3973), SITE(172209)), NM(107), SITE(172210)))) {
(void)({ Value t260570 = get(self, NM(3973), SITE(172211)); ({ const Value t260569 = ({ const Value t260568[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_103187, undefined, t260568, uint32_t(3)); }); set(t260570, NM(107), t260569, SITE(172212)); t260569; }); });
}
if (equal(z_103181, Value(1.0))) {
{
(void)({ const Value t260571 = x_103177; ({ const Value t260572[] = {get(get(self, NM(3973), SITE(172213)), NM(107), SITE(172214)), Value(0.0), Value(0.0), w_103178, h4_103179}; invoke(t260571, NM(46), SITE(172215), t260572, uint32_t(5)); }); });
return undefined;
}
}
Value at14_103188 = ({ const Value t260573 = listed({z_103181, ox_103182, oy_103183}); invoke(t260573, NM(17), SITE(172216), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260574 = get(get(self, NM(1343), SITE(172217)), NM(523), SITE(172218)); !truthy(t260574) ? t260574 : Value(!equal(get(get(self, NM(3973), SITE(172219)), NM(53), SITE(172220)), at14_103188)); }))) {
{
(void)({ Value t260577 = get(self, NM(3973), SITE(172221)); ({ const Value t260576 = ({ const Value t260575[] = {z_103181, ox_103182, oy_103183}; call(make6_103187, undefined, t260575, uint32_t(3)); }); set(t260577, NM(197), t260576, SITE(172222)); t260576; }); });
(void)({ const Value t260578 = at14_103188; set(get(self, NM(3973), SITE(172223)), NM(53), t260578, SITE(172224)); t260578; });
}
}
if (truthy(({ const bool t260579 = equal(get(get(self, NM(3973), SITE(172225)), NM(53), SITE(172226)), at14_103188); !t260579 ? Value(t260579) : get(get(self, NM(1343), SITE(172227)), NM(523), SITE(172228)); }))) {
(void)({ const Value t260580 = x_103177; ({ const Value t260581[] = {get(get(self, NM(3973), SITE(172229)), NM(197), SITE(172230)), Value(0.0), Value(0.0), w_103178, h4_103179}; invoke(t260580, NM(46), SITE(172231), t260581, uint32_t(5)); }); });
} else {
(void)({ const Value t260582 = x_103177; ({ const Value t260583[] = {get(get(self, NM(3973), SITE(172232)), NM(107), SITE(172233)), ox_103182, oy_103183, Value((num(w_103178) * num(z_103181))), Value((num(h4_103179) * num(z_103181)))}; invoke(t260582, NM(46), SITE(172234), t260583, uint32_t(5)); }); });
}
return undefined;
}
// shows 164060
Value w19538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103280 = c[0]; 
return ({ const Value t260838 = ({ const bool t260837 = equal(({ Value t260832; t260832 = ({ const Value t260833 = v_103280; if (t260833.none()) goto L260831; get(t260833, NM(1955), SITE(172472)); }); L260831: t260832; }), TX(192)); t260837 ? Value(t260837) : ({ Value t260835; t260835 = ({ const Value t260836 = v_103280; if (t260836.none()) goto L260834; get(t260836, NM(419), SITE(172473)); }); L260834: t260835; }); }); !truthy(t260838) ? t260838 : Value(!looseEqual(get(v_103280, NM(110), SITE(172474)), null)); });
}
// put 164068
Value w19540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103282 = c[0]; Value id_103283 = c[1]; Value again3_103284 = c[2]; 
Value c2_103285 = ({ const Value t260839 = get(s2_103282, NM(1391), SITE(172478)); ({ const Value t260840[] = {Value(function(w19541, "", 1, {id_103283}, 2))}; invoke(t260839, NM(355), SITE(172479), t260840, uint32_t(1)); }); }); Value now4_103286 = ({ double t260842 = ({ double t260841 = (num(get(s2_103282, NM(395), SITE(172480))) - 1.0); (t260841 * G.WEEKS_4598); }); add(Value(t260842), get(s2_103282, NM(1901), SITE(172481))); });
if (truthy(({ const bool t260846 = !truthy(c2_103285); t260846 ? Value(t260846) : ({ const Value t260845 = ({ const Value t260844 = ({ const Value t260843 = get(c2_103285, NM(1838), SITE(172482)); !truthy(t260843) ? t260843 : Value(!truthy(get(c2_103285, NM(1450), SITE(172483)))); }); !truthy(t260844) ? t260844 : Value(!truthy(get(c2_103285, NM(1501), SITE(172484)))); }); !truthy(t260845) ? t260845 : Value(less(get(c2_103285, NM(924), SITE(172485)), now4_103286, 1)); }); }))) {
return Value(false);
}
Value at14_103287 = ((less(get(c2_103285, NM(924), SITE(172487)), now4_103286, 1) && ({ Value t260850 = ({ Value t260848; t260848 = ({ const Value t260849 = get(c2_103285, NM(53), SITE(172488)); if (t260849.none()) goto L260847; element(t260849, 1.0); }); L260847: t260848; }); equal(t260850, get(c2_103285, NM(924), SITE(172489))); })) ? element(get(c2_103285, NM(53), SITE(172486)), 0.0) : TX(2886));
if (truthy(({ const bool t260852 = less(get(c2_103285, NM(924), SITE(172490)), now4_103286, 1); !t260852 ? Value(t260852) : ({ const Value t260851 = get(c2_103285, NM(1929), SITE(172491)); truthy(t260851) ? t260851 : Value(!truthy(element(G.ROOM12_5217, at14_103287))); }); }))) {
return Value(false);
}
(void)({ const Value t260853 = (less(get(c2_103285, NM(924), SITE(172492)), now4_103286, 1) ? at14_103287 : null); set(self, NM(977), t260853, SITE(172493)); t260853; });
Value m3_103288 = get(get(self, NM(360), SITE(172494)), NM(2625), SITE(172495)); Value part_103289 = (equal(({ Value t260862; t260862 = ({ const Value t260863 = get(c2_103285, NM(1915), SITE(172502)); if (t260863.none()) goto L260861; get(t260863, NM(85), SITE(172503)); }); L260861: t260862; }), TX(2742)) ? TX(2751) : ({ const Value t260860 = get(c2_103285, NM(1915), SITE(172496)); !truthy(t260860) ? t260860 : ({ Value t260855; t260855 = ({ const Value t260859 = ({ const Value t260858 = ({ Value t260856 = G.JOBS_4785; element(t260856, get(get(c2_103285, NM(1915), SITE(172497)), NM(85), SITE(172498))); }); truthy(t260858) ? t260858 : ({ Value t260857 = G.FAULTS_4637; element(t260857, get(get(c2_103285, NM(1915), SITE(172499)), NM(85), SITE(172500))); }); }); if (t260859.none()) goto L260854; get(t260859, NM(1786), SITE(172501)); }); L260854: t260855; }); }));
if ((!truthy(again3_103284) && !truthy(get(get(self, NM(360), SITE(172504)), NM(336), SITE(172505))))) {
(void)({ const Value t260864 = null; set(get(self, NM(360), SITE(172506)), NM(193), t260864, SITE(172507)); t260864; });
}
(void)({ Value t260871 = get(self, NM(360), SITE(172510)); ({ const Value t260870 = ({ const Value t260869 = ({ Value t260866; t260866 = ({ const Value t260867 = get(self, NM(3526), SITE(172508)); const Value t260868 = get(t260867, NM(2367), SITE(172509)); if (t260868.none()) goto L260865; call(t260868, t260867, nullptr, uint32_t(0)); }); L260865: t260866; }); !t260869.none() ? t260869 : Value(2.0); }); set(t260871, NM(2367), t260870, SITE(172511)); t260870; }); });
(void)({ Value t260873; t260873 = ({ const Value t260874 = get(self, NM(3526), SITE(172512)); const Value t260875 = get(t260874, NM(1358), SITE(172513)); if (t260875.none()) goto L260872; ({ const Value t260876[] = {({ const Value t260877 = get(self, NM(977), SITE(172514)); truthy(t260877) ? t260877 : get(self, NM(419), SITE(172515)); })}; call(t260875, t260874, t260876, uint32_t(1)); }); }); L260872: t260873; });
(void)({ const Value t260878 = get(self, NM(360), SITE(172516)); ({ const Value t260879[] = {made(SHAPE(2679), {({ const Value t260880 = get(self, NM(977), SITE(172517)); truthy(t260880) ? t260880 : get(self, NM(419), SITE(172518)); }), get(c2_103285, NM(49), SITE(172519)), get(c2_103285, NM(110), SITE(172520)), ({ const Value t260881[] = {c2_103285}; call(G.coatOf_4694, undefined, t260881, uint32_t(1)); }), ({ const Value t260888 = ({ const Value t260882 = get(get(self, NM(3526), SITE(172521)), NM(1391), SITE(172522)); ({ const Value t260883[] = {Value(function(w19542, "", 1, {c2_103285}, 2))}; invoke(t260882, NM(355), SITE(172523), t260883, uint32_t(1)); }); }); truthy(t260888) ? t260888 : ({ Value t260885; t260885 = ({ const Value t260886 = get(get(self, NM(3526), SITE(172524)), NM(3995), SITE(172525)); if (t260886.none()) goto L260884; ({ const Value t260887[] = {Value(function(w19543, "", 1, {c2_103285}, 2))}; invoke(t260886, NM(355), SITE(172526), t260887, uint32_t(1)); }); }); L260884: t260885; }); }), get(s2_103282, NM(1901), SITE(172527)), now4_103286, Value(!!truthy(get(self, NM(977), SITE(172528)))), part_103289, ({ const Value t260889[] = {s2_103282}; call(G.homeOf_5049, undefined, t260889, uint32_t(1)); }), (truthy(get(c2_103285, NM(1838), SITE(172530))) ? null : ({ const Value t260890[] = {get(c2_103285, NM(110), SITE(172529))}; call(G.bodyOf_89, undefined, t260890, uint32_t(1)); })), ({ const Value t260891[] = {get(c2_103285, NM(110), SITE(172531))}; call(G.doomOf_95, undefined, t260891, uint32_t(1)); }), Value((less(get(c2_103285, NM(1847), SITE(172532)), Value(0.0), 2) || less(get(c2_103285, NM(1840), SITE(172533)), Value(0.0), 2))), get(m3_103288, NM(457), SITE(172534)), get(m3_103288, NM(1271), SITE(172535))})}; invoke(t260878, NM(920), SITE(172536), t260879, uint32_t(1)); }); });
(void)({ const bool t260892 = true; set(self, NM(1273), Value(t260892), SITE(172537)); t260892; });
(void)({ const Value t260893 = self; invoke(t260893, NM(1954), SITE(172538), nullptr, uint32_t(0)); });
return Value(true);
}
// function 164099
Value w19550(const Call& c) { (void)c;   const Value next3_103300 = c.fn->held_()[0];  Value c3_103311 = c[0]; 
return Value((!truthy(get(c3_103311, NM(1952), SITE(172604))) && !truthy(({ const Value t260956 = get(next3_103300, NM(1391), SITE(172605)); ({ const Value t260957[] = {Value(function(w19551, "", 1, {c3_103311}, 2))}; invoke(t260956, NM(55), SITE(172606), t260957, uint32_t(1)); }); }))));
}
// sounds 164796
Value w19660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_103577 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103586 = c[0]; Value info_103587 = c[1]; 
Value f3_103588 = ({ const Value t261516[] = {null}; construct(_Film_103577->v, t261516, uint32_t(1)); }); Value l_103589 = ({ const Value t261517[] = {(equal(get(q2_103586, NM(419), SITE(173084)), TX(2884)) ? listed({TX(4191), TX(16845), TX(1132)}) : Value(array()))}; construct(global(NM(454), SITE(173085)), t261517, uint32_t(1)); });
{ try {
(void)({ const Value t261519 = f3_103588; ({ const Value t261520[] = {({ Obj* t261521 = object(2); copyInto(t261521, q2_103586); t261521->put(NM(3420), info_103587); Value{t261521}; })}; invoke(t261519, NM(1034), SITE(173086), t261520, uint32_t(1)); }); });
(void)({ const Value t261522 = f3_103588; ({ const Value t261523[] = {Value(440.0), Value(330.0)}; invoke(t261522, NM(3849), SITE(173087), t261523, uint32_t(2)); }); });
for (Walk t261524(({ const Value t261529 = get(({ const Value t261525 = q2_103586; ({ const Value t261526[] = {({ Obj* t261527 = object(3); copyInto(t261527, ({ const Value t261528 = f3_103588; invoke(t261528, NM(1992), SITE(173088), nullptr, uint32_t(0)); })); t261527->put(NM(419), get(q2_103586, NM(419), SITE(173089))); t261527->put(NM(554), get(f3_103588, NM(554), SITE(173090))); Value{t261527}; })}; invoke(t261525, NM(890), SITE(173091), t261526, uint32_t(1)); }); }), NM(2189), SITE(173092)); truthy(t261529) ? t261529 : Value(array()); })); t261524.next();) { Value c2_103590 = t261524.now();
(void)({ const Value t261530 = l_103589; ({ const Value t261531[] = {element(c2_103590, 1.0)}; invoke(t261530, NM(232), SITE(173093), t261531, uint32_t(1)); }); });
}
}
 catch (Thrown& t261518) { (void)t261518; Value e_103591 = t261518.v;
(void)({ const Value t261532 = global(NM(2281), SITE(173094)); ({ const Value t261533[] = {TX(4620), e_103591}; invoke(t261532, NM(36), SITE(173095), t261533, uint32_t(2)); }); });
} }
return l_103589;
}
// step 164807
Value w19661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_103592 = c[0]; 
if (!truthy(({ const Value t261534 = self; invoke(t261534, NM(1188), SITE(173096), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_103593 = get(self, NM(336), SITE(173097)); Value a2_103594 = get(r_103593, NM(853), SITE(173098));
(void)({ const Value t261535[] = {dt_103592}; call(superGet(HOMECLASS, NM(397), false, self), self, t261535, uint32_t(1)); });
if (truthy(({ const Value t261538 = ({ const Value t261536 = get(r_103593, NM(944), SITE(173099)); !truthy(t261536) ? t261536 : Value(less(a2_103594, get(r_103593, NM(944), SITE(173100)), 0)); }); !truthy(t261538) ? t261538 : Value(({ Value t261537 = get(r_103593, NM(853), SITE(173101)); less(t261537, get(r_103593, NM(944), SITE(173102)), 3); })); }))) {
(void)({ Value t261540; t261540 = ({ const Value t261541 = get(self, NM(3622), SITE(173103)); const Value t261542 = get(t261541, NM(1840), SITE(173104)); if (t261542.none()) goto L261539; ({ const Value t261543[] = {Value(false)}; call(t261542, t261541, t261543, uint32_t(1)); }); }); L261539: t261540; });
}
return undefined;
}
// frame 164901
Value w19680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103620 = c[0]; 
if (truthy(({ const Value t261740 = ({ const bool t261735 = !truthy(get(self, NM(101), SITE(173258))); t261735 ? Value(t261735) : get(global(NM(5), SITE(173259)), NM(952), SITE(173260)); }); truthy(t261740) ? t261740 : ({ Value t261737; t261737 = ({ const Value t261738 = get(self, NM(3526), SITE(173261)); const Value t261739 = get(t261738, NM(2855), SITE(173262)); if (t261739.none()) goto L261736; call(t261739, t261738, nullptr, uint32_t(0)); }); L261736: t261737; }); }))) {
return undefined;
}
Value w_103621 = ({ const Value t261742 = add(({ const Value t261741 = get(self, NM(856), SITE(173263)); truthy(t261741) ? t261741 : Value(0.0); }), dt_103620); set(self, NM(856), t261742, SITE(173264)); t261742; });
if (less(w_103621, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t261743 = 0.0; set(self, NM(856), Value(t261743), SITE(173265)); t261743; });
(void)({ const Value t261744 = get(self, NM(509), SITE(173266)); ({ const Value t261745[] = {w_103621}; invoke(t261744, NM(397), SITE(173267), t261745, uint32_t(1)); }); });
if (truthy(({ const Value t261746 = get(self, NM(101), SITE(173268)); !truthy(t261746) ? t261746 : get(get(self, NM(509), SITE(173269)), NM(336), SITE(173270)); }))) {
(void)({ const Value t261747 = get(self, NM(509), SITE(173271)); invoke(t261747, NM(307), SITE(173272), nullptr, uint32_t(0)); });
}
return undefined;
}
// wet6 164974
Value w19698(const Call& c) { Globals& G = *now_; (void)c;     Value p_103676 = c[0]; Value b_103677 = c[1]; Value top2_103678 = c[2]; Value c0_103679 = c[3]; Value c1_103680 = c[4]; Value R3_103681 = c[5]; Value t261800 = c[6]; if (t261800.undef()) t261800 = Value(9.0); Value n3_103682 = t261800; 
(void)({ const Value t261801 = p_103676; ({ const Value t261802[] = {element(b_103677, 0.0), Value(G.DEEP6_5292), Value(({ Value t261803 = element(b_103677, 1.0); (num(t261803) - num(element(b_103677, 0.0))); })), Value((num(top2_103678) - G.DEEP6_5292)), ({ const Value t261804 = p_103676; ({ const Value t261805[] = {Value(0.0), top2_103678, Value(0.0), Value(G.DEEP6_5292), listed({Value(0.0), c0_103679}), listed({Value(1.0), c1_103680})}; invoke(t261804, NM(236), SITE(173303), t261805, uint32_t(6)); }); }), Value(0.0)}; invoke(t261801, NM(126), SITE(173304), t261802, uint32_t(6)); }); });
{ double i_103683 = 0.0;
for (; ({ double t261808 = i_103683; (t261808 < (({ Value t261807 = element(b_103677, 1.0); (num(t261807) - num(element(b_103677, 0.0))); }) * num(n3_103682))); }); (i_103683 = (i_103683 + 1.0))) {
{
double y_103684 = (num(top2_103678) - ({ Value t261809 = call(R3_103681, undefined, nullptr, uint32_t(0)); (num(t261809) * (num(top2_103678) - G.DEEP6_5292)); })); double s2_103685 = (0.5 + ((num(top2_103678) - y_103684) * 0.5));
(void)({ const Value t261810 = p_103676; ({ const Value t261811[] = {({ const Value t261812[] = {element(b_103677, 0.0), element(b_103677, 1.0), call(R3_103681, undefined, nullptr, uint32_t(0))}; call(G.mix34_5286, undefined, t261812, uint32_t(3)); }), Value(y_103684), Value(((0.03 + (0.05 * num(call(R3_103681, undefined, nullptr, uint32_t(0))))) * s2_103685)), Value((0.012 * s2_103685)), (less(call(R3_103681, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16855) : TX(16856)), Value(0.0)}; invoke(t261810, NM(216), SITE(173305), t261811, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 166327
Value w19846(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104389 = c.fn->held_()[0];  Value p2_104393 = c[0]; 
(void)({ const Value t263800 = p2_104393; ({ const Value t263801[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t263802 = p2_104393; ({ const Value t263803[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17085)}), listed({Value(0.5), TX(17086)}), listed({Value(1.0), TX(17087)})}; invoke(t263802, NM(236), SITE(174824), t263803, uint32_t(7)); }); })}; invoke(t263800, NM(221), SITE(174825), t263801, uint32_t(2)); }); });
(void)({ const Value t263804 = p2_104393; ({ const Value t263805[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17088)}; invoke(t263804, NM(126), SITE(174826), t263805, uint32_t(5)); }); });
{ double i_104394 = 0.0;
for (; (i_104394 < 11.0); (i_104394 = (i_104394 + 1.0))) {
{
double a2_104395 = ({ double t263808 = ((-1.0) + (i_104394 * 0.2)); (t263808 + (0.02 * std::sin(({ double t263807 = (num(T4_104389) * 0.6); (t263807 + i_104394); })))); }); double l_104396 = (0.07 + (0.05 * num(({ const Value t263809[] = {Value(4.0), Value(i_104394)}; call(G.hash_226, undefined, t263809, uint32_t(2)); })))); Value e_104397 = listed({Value((std::sin(a2_104395) * l_104396)), Value((0.1 + (std::cos(a2_104395) * l_104396)))});
(void)({ const Value t263810 = p2_104393; ({ const Value t263811[] = {listed({listed({Value((std::sin(a2_104395) * 0.015)), Value(0.095)}), e_104397}), TX(17089), Value(0.006)}; invoke(t263810, NM(183), SITE(174827), t263811, uint32_t(3)); }); });
for (Walk t263812(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t263812.next();) { const Value t263813 = listOf(t263812.now()); Value u_104398 = element(t263813, 0.0); Value v_104399 = element(t263813, 1.0);
(void)({ const Value t263814 = p2_104393; ({ const Value t263815[] = {add(element(e_104397, 0.0), u_104398), add(element(e_104397, 1.0), v_104399), Value(0.0125), ({ Value t263816 = listed({TX(17090), TX(17091), TX(17092)}); element(t263816, Jmod(i_104394, 3.0)); }), Value(0.0)}; invoke(t263814, NM(112), SITE(174828), t263815, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// P14 166579
Value w19900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_104631 = c[0]; 
return ({ const Value t264262 = self; ({ Arr* t264263 = array(2); t264263->push(Value(2.0)); spread(t264263, v_104631); const Value t264263r = invoke(t264262, NM(826), SITE(175091), t264263->a, uint32_t(t264263->n)); keep(t264263); t264263r; }); });
}
// function 166624
Value w19904(const Call& c) { (void)c;     Value k_104640 = c[0]; 
return listed({k_104640, listed({TX(17161), TX(17162)})});
}
// function 166902
Value w19940(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104741 = c.fn->held_()[0]; const Value h4_104742 = c.fn->held_()[1]; const Value c2_104743 = c.fn->held_()[2]; const Value e_104744 = c.fn->held_()[3];  Value p3_104745 = c[0]; 
(void)({ const Value t264594 = p3_104745; ({ const Value t264595[] = {Value(0.0), Value((num(w_104741) * 1.4)), Value(0.45), Value(0.007)}; invoke(t264594, NM(315), SITE(175371), t264595, uint32_t(4)); }); });
(void)({ const Value t264596 = p3_104745; ({ const Value t264597[] = {Value((-num(w_104741))), Value(0.0), Value((2.0 * num(w_104741))), h4_104742, ({ const Value t264598 = p3_104745; ({ const Value t264599[] = {Value((-num(w_104741))), Value(0.0), w_104741, Value(0.0), listed({Value(0.0), TX(17188)}), listed({Value(0.35), c2_104743}), listed({Value(1.0), TX(17189)})}; invoke(t264598, NM(236), SITE(175372), t264599, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t264596, NM(126), SITE(175373), t264597, uint32_t(8)); }); });
(void)({ const Value t264600 = p3_104745; ({ const Value t264601[] = {Value(((-num(w_104741)) - 0.002)), Value((num(h4_104742) - 0.004)), Value(((2.0 * num(w_104741)) + 0.004)), Value(0.016), ({ const Value t264602 = p3_104745; ({ const Value t264603[] = {Value((-num(w_104741))), Value(0.0), w_104741, Value(0.0), listed({Value(0.0), TX(17190)}), listed({Value(0.35), e_104744}), listed({Value(1.0), TX(17191)})}; invoke(t264602, NM(236), SITE(175374), t264603, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t264600, NM(126), SITE(175375), t264601, uint32_t(8)); }); });
(void)({ const Value t264604 = p3_104745; ({ const Value t264605[] = {Value(0.0), add(h4_104742, Value(0.018)), Value(0.008), e_104744, G.INK18_5366, Value(0.0014)}; invoke(t264604, NM(112), SITE(175376), t264605, uint32_t(6)); }); });
(void)({ const Value t264606 = p3_104745; ({ const Value t264607[] = {Value(((-num(w_104741)) + 0.001)), Value(0.012), Value(((2.0 * num(w_104741)) - 0.002)), Value(0.006), e_104744, Value(0.0)}; invoke(t264606, NM(126), SITE(175377), t264607, uint32_t(6)); }); });
return undefined;
}
// cup 167430
Value w20010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105046 = c[0]; Value a2_105047 = c[1]; Value b_105048 = c[2]; Value lit6_105049 = c[3]; 
(void)({ const Value t265364 = p_105046; ({ const Value t265365[] = {a2_105047, b_105048, Value(function(w20011, "", 1, {b_105048, lit6_105049, self}, 2))}; invoke(t265364, NM(431), SITE(175887), t265365, uint32_t(3)); }); });
return undefined;
}
// live 168253
Value w20135(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105467 = c.fn->held_()[0];  Value p_105468 = c[0]; Value t_105469 = c[1]; 
double a2_105470 = 3.9;
bool up6_105471 = (less(t_105469, Value(3.8), 1) && less(t_105469, Value(7.4), 0)); bool big3_105472 = less(({ const Value t266376[] = {get(q2_105467, NM(846), SITE(176304))}; call(G.long3_5425, undefined, t266376, uint32_t(1)); }), Value(6.0), 1);
if (big3_105472) {
(void)f20136(q2_105467, p_105468, a2_105470);
}
(void)({ const Value t266377 = p_105468; ({ const Value t266378[] = {Value((big3_105472 ? 4.7 : ({ double t266381 = (a2_105470 + (num(({ const Value t266379[] = {get(q2_105467, NM(846), SITE(176305))}; call(G.long3_5425, undefined, t266379, uint32_t(1)); })) / 2.0)); (t266381 - (less(({ const Value t266380[] = {get(q2_105467, NM(846), SITE(176306))}; call(G.long3_5425, undefined, t266380, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w20137, "", 1, {t_105469, Value(up6_105471)}, 2))}; invoke(t266377, NM(431), SITE(176307), t266378, uint32_t(3)); }); });
if (!big3_105472) {
(void)f20136(q2_105467, p_105468, a2_105470);
}
return undefined;
}
// pick5 168788
Value w20225(const Call& c) { (void)c;     Value d_105698 = c[0]; 
return (equal(get(d_105698, NM(135), SITE(176564)), TX(2763)) ? add(TX(2763), ({ const Value t267112 = get(d_105698, NM(80), SITE(176562)); truthy(t267112) ? t267112 : TX(204); })) : get(d_105698, NM(135), SITE(176563)));
}
// live 169525
Value w20315(const Call& c) { Globals& G = *now_; (void)c;     Value p_106049 = c[0]; Value t_106050 = c[1]; Value q2_106051 = c[2]; 
Value all6_106052 = ({ const Value t267855 = q2_106051; ({ const Value t267856[] = {TX(14553)}; invoke(t267855, NM(57), SITE(177013), t267856, uint32_t(1)); }); });
if (truthy(({ const Value t267857 = q2_106051; ({ const Value t267858[] = {TX(17638), TX(2949)}; invoke(t267857, NM(4017), SITE(177014), t267858, uint32_t(2)); }); }))) {
{
(void)({ const Value t267859 = p_106049; ({ const Value t267860[] = {Value(2.12), Value(0.745), Value(function(w20316, "", 1, {}, 2))}; invoke(t267859, NM(431), SITE(177015), t267860, uint32_t(3)); }); });
(void)({ const Value t267861 = p_106049; ({ const Value t267862[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4072), G.INK21_5468, Value(0.01)}; invoke(t267861, NM(126), SITE(177016), t267862, uint32_t(7)); }); });
(void)({ const Value t267863 = p_106049; ({ const Value t267864[] = {TX(17639), Value(2.77), Value(0.79), Value(0.07), TX(17640)}; invoke(t267863, NM(122), SITE(177017), t267864, uint32_t(5)); }); });
}
}
(void)({ const Value t267865 = q2_106051; ({ const Value t267866[] = {p_106049, t_106050, TX(14553), Value(0.62), made(SHAPE(551), {TX(941)})}; invoke(t267865, NM(1977), SITE(177018), t267866, uint32_t(5)); }); });
(void)({ const Value t267867 = q2_106051; ({ const Value t267868[] = {p_106049, t_106050, TX(2885), Value(1.9), made(SHAPE(2775), {TX(674), TX(623), Value(1.0)})}; invoke(t267867, NM(1977), SITE(177019), t267868, uint32_t(5)); }); });
(void)({ const Value t267869 = q2_106051; ({ const Value t267870[] = {p_106049, t_106050, TX(2451), Value((truthy(all6_106052) ? 3.45 : 3.35)), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t267869, NM(1977), SITE(177020), t267870, uint32_t(5)); }); });
return undefined;
}
// function 170484
Value w20477(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_106451 = c.fn->held_()[0]; const Value t_106450 = c.fn->held_()[1];  Value p2_106452 = c[0]; 
(void)({ const Value t269124 = p2_106452; ({ const Value t269125[] = {TX(17847), TX(337), G.INK21_5468, Value(0.0042)}; invoke(t269124, NM(217), SITE(177562), t269125, uint32_t(4)); }); });
(void)({ const Value t269126 = p2_106452; ({ const Value t269127[] = {TX(17848), TX(234), G.INK21_5468, Value(0.003)}; invoke(t269126, NM(217), SITE(177563), t269127, uint32_t(4)); }); });
(void)({ const Value t269128 = p2_106452; ({ const Value t269129[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(17849), Value(0.012)}; invoke(t269128, NM(183), SITE(177564), t269129, uint32_t(3)); }); });
(void)({ const Value t269130 = p2_106452; ({ const Value t269131[] = {TX(17850), TX(17593), Value(0.0)}; invoke(t269130, NM(217), SITE(177565), t269131, uint32_t(3)); }); });
if (truthy(wet7_106451)) {
{ double i_106453 = 0.0;
for (; (i_106453 < 9.0); (i_106453 = (i_106453 + 1.0))) {
{
double u_106454 = Jmod(num(({ double t269134 = (num(t_106450) * 0.35); add(Value(t269134), ({ const Value t269133[] = {Value(i_106453), Value(3.0)}; call(G.hash_226, undefined, t269133, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269135 = p2_106452; ({ const Value t269136[] = {Value(((-0.12) + (0.27 * num(({ const Value t269137[] = {Value(i_106453), Value(1.0)}; call(G.hash_226, undefined, t269137, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_106454))), Value(0.004), Value(0.009), TX(17851), Value(0.0)}; invoke(t269135, NM(216), SITE(177566), t269136, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// MUG 170498
Value w20480(const Call& c) { (void)c;     Value p_106461 = c[0]; Value a2_106462 = c[1]; Value b_106463 = c[2]; Value c2_106464 = c[3]; Value t269143 = c[4]; if (t269143.undef()) t269143 = Value(1.0); Value s2_106465 = t269143; 
return ({ const Value t269144 = p_106461; ({ const Value t269145[] = {a2_106462, b_106463, Value(function(w20481, "", 1, {c2_106464}, 2)), Value(0.0), s2_106465}; invoke(t269144, NM(431), SITE(177569), t269145, uint32_t(5)); }); });
}
// what 170743
Value w20535(const Call& c) { (void)c;     Value p2_106637 = c[0]; Value h4_106638 = c[1]; 
return ({ const Value t269589 = p2_106637; ({ const Value t269590[] = {add(element(h4_106638, 0.0), Value(0.1)), Value((num(element(h4_106638, 1.0)) - 0.09)), Value(function(w20536, "", 1, {}, 2))}; invoke(t269589, NM(431), SITE(177775), t269590, uint32_t(3)); }); });
}
// function 171236
Value w20644(const Call& c) { Globals& G = *now_; (void)c;     Value p_106973 = c[0]; Value w_106974 = c[1]; Value h4_106975 = c[2]; 
(void)({ const Value t270350[] = {p_106973, w_106974, h4_106975, made(SHAPE(2857), {Value(0.5), Value(0.12)})}; call(G.FAR13_5519, undefined, t270350, uint32_t(4)); });
return undefined;
}
// function 171681
Value w20711(const Call& c) { Globals& G = *now_; (void)c;     Value __107141 = c[0]; Value n3_107142 = c[1]; 
return glue({Value(Jround(({ Value t270994 = ({ const Value t270993[] = {n3_107142}; call(G.num4_5541, undefined, t270993, uint32_t(1)); }); (num(t270994) * num(element(get(get(G.U_21, NM(554), SITE(178778)), NM(899), SITE(178779)), 0.0))); }))), TX(18105)});
}
// function 171883
Value w20746(const Call& c) { (void)c;   const double id_107187 = num(c.fn->held_()[0]);  Value l_107189 = c[0]; 
return Value(equal(get(l_107189, NM(49), SITE(179054)), Value(id_107187)));
}
// facts 172196
Value w20801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107310 = c[0]; 
return glue({TX(18194), ({ const Value t271777 = ({ const Value t271775 = l_107310; ({ const Value t271776[] = {Value(function(w20802, "", 1, {}, 2))}; invoke(t271775, NM(16), SITE(179644), t271776, uint32_t(1)); }); }); ({ const Value t271778[] = {TX(2)}; invoke(t271777, NM(17), SITE(179645), t271778, uint32_t(1)); }); }), TX(2694)});
}
// ended 173148
Value w20982(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5584, NM(322), SITE(180932)), TX(38)) && equal(get(G.S36_5584, NM(1019), SITE(180933)), TX(38))) && !!truthy(({ Value t273122; t273122 = ({ const Value t273123 = get(G.S36_5584, NM(336), SITE(180934)); if (t273123.none()) goto L273121; get(t273123, NM(329), SITE(180935)); }); L273121: t273122; }))));
}
// far6 173269
Value w20990(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t273225 = element(G.FULL_5637, 0.0); Jmax(num(t273225), num(({ const Value t273219 = global(NM(14), SITE(181029)); ({ Arr* t273220 = array(2); t273220->push(element(G.FULL_5637, 1.0)); spread(t273220, ({ const Value t273223 = listed({({ const Value t273221[] = {TX(4808)}; call(G.__5557, undefined, t273221, uint32_t(1)); }), ({ const Value t273222[] = {TX(4809)}; call(G.__5557, undefined, t273222, uint32_t(1)); })}); ({ const Value t273224[] = {Value(function(w20991, "", 1, {}, 2))}; invoke(t273223, NM(16), SITE(181030), t273224, uint32_t(1)); }); })); const Value t273220r = invoke(t273219, NM(287), SITE(181031), t273220->a, uint32_t(t273220->n)); keep(t273220); t273220r; }); }))); }));
}
// nosNow 173315
Value w20993(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273228 = call(G.nosOn_5639, undefined, nullptr, uint32_t(0)); !truthy(t273228) ? t273228 : Value(less(get(G.S36_5584, NM(1866), SITE(181039)), Value(0.5), 1)); });
}
// upUp 173524
Value w21018(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273409[] = {G.inT_5661}; call(global(NM(1214), SITE(181244)), undefined, t273409, uint32_t(1)); });
if (truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t273410 = !truthy(G.footOnly_5660); !t273410 ? Value(t273410) : Value(G.byUp_5663); }))) {
(void)({ const Value t273411 = G.host3_5565; ({ const Value t273412[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273411, NM(2318), SITE(181245), t273412, uint32_t(2)); }); });
}
(void)(G.footOnly_5660 = Value(false));
(void)(G.byUp_5663 = 0.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 173902
Value w21092(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107760 = c.fn->held_()[0];   
(void)(G.woke_5749 = ({ const Value t273694 = global(NM(1028), SITE(181505)); invoke(t273694, NM(939), SITE(181506), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t273697 = equal(q2_107760, TX(13801)); !t273697 ? Value(t273697) : ({ const Value t273695 = get(G.body2_5558, NM(18), SITE(181507)); ({ const Value t273696[] = {TX(4754)}; invoke(t273695, NM(2345), SITE(181508), t273696, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174364
Value w21211(const Call& c) { Globals& G = *now_; (void)c;     Value k_107919 = c[0]; 
return Value(({ Value t274348 = element(get(G.tour_5829, NM(179), SITE(182136)), k_107919); equal(t274348, element(G.TOUR_4523, k_107919)); }));
}
// spec 174735
Value w21256(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(930), SITE(182438));
}
// function 175808
Value w21387(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5584, NM(2337), SITE(182862)))) {
return undefined;
}
Value h4_108073 = get(global(NM(5), SITE(182863)), NM(952), SITE(182864));
if (truthy(h4_108073)) {
{
(void)call(G.keepTank_5606, undefined, nullptr, uint32_t(0));
(void)({ const Value t275097[] = {Value(0.0)}; call(G.setGas_5642, undefined, t275097, uint32_t(1)); });
(void)({ const Value t275098[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t275098, uint32_t(1)); });
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5744, undefined, nullptr, uint32_t(0));
(void)({ const Value t275099[] = {G.keyT_5713}; call(global(NM(1214), SITE(182865)), undefined, t275099, uint32_t(1)); });
(void)(G.keyT_5713 = Value(0.0));
if (truthy(({ const Value t275100 = G.cranking_5726; !truthy(t275100) ? t275100 : Value(!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t275101[] = {Value(false)}; call(G.crank6_5727, undefined, t275101, uint32_t(1)); });
}
(void)({ const Value t275102[] = {Value(false)}; call(G.horn2_5700, undefined, t275102, uint32_t(1)); });
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_108073)) {
(void)({ const Value t275103 = G.rum_5853; invoke(t275103, NM(523), SITE(182866), nullptr, uint32_t(0)); });
}
(void)({ const Value t275104 = G.host3_5565; ({ const Value t275105[] = {h4_108073}; invoke(t275104, NM(1445), SITE(182867), t275105, uint32_t(1)); }); });
if (truthy(({ const bool t275106 = !truthy(h4_108073); !t275106 ? Value(t275106) : call(G.stands4_5685, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f50, "townfolk.js:64 strider"},
{(const void*)f105, "mould.js:18 go4"},
{(const void*)f174, "waterface.js:10 driftOf"},
{(const void*)f225, "germanydom.js:35 r"},
{(const void*)f274, "germanyland.js:84 sun"},
{(const void*)w350, "road.js:151 function"},
{(const void*)f351, "road.js:152 cut3"},
{(const void*)f405, "road.js:164 find2"}, {(const void*)w405, "road.js:164 find2"},
{(const void*)f483, "roadcars.js:105 dot3"},
{(const void*)w537, "figure.js:158 function"},
{(const void*)w573, "figure.js:207 bowl"},
{(const void*)w632, "figure.js:214 bar"},
{(const void*)w693, "fauna.js:275 function"},
{(const void*)f695, "fauna.js:275 tint4"},
{(const void*)w812, "roadstop.js:34 see"},
{(const void*)g1082, "stationlocal.js:161 function"}, {(const void*)w1082, "stationlocal.js:161 function"},
{(const void*)w1218, "stationwild.js:61 function"},
{(const void*)g1295, "stationrest.js:63 function"}, {(const void*)w1295, "stationrest.js:63 function"},
{(const void*)g1408, "stationmoon.js:19 function"}, {(const void*)w1408, "stationmoon.js:19 function"},
{(const void*)w1480, "stationway.js:57 function"},
{(const void*)w1524, "carlines.js:79 function"},
{(const void*)w1615, "carart.js:1297 function"},
{(const void*)f1719, "skylight.js:46 pool"},
{(const void*)w1818, "roadcut.js:48 function"},
{(const void*)f1819, "roadcut.js:50 heap5"},
{(const void*)w1835, "groundwork.js:26 function"},
{(const void*)f1947, "light.js:125 mul"},
{(const void*)f2017, "roadview.js:361 rivers"},
{(const void*)f2110, "roadview.js:527 jag"},
{(const void*)f2208, "roadview.js:740 rope3"},
{(const void*)w2244, "roadview.js:183 get"},
{(const void*)w2294, "roadview.js:296 function"},
{(const void*)w2311, "roadview.js:575 function"},
{(const void*)f2446, "nevadaview.js:317 boards11"},
{(const void*)w2501, "nevadaland.js:126 r"},
{(const void*)f2534, "nevadaland.js:173 suburbFronts"},
{(const void*)w2637, "africaview.js:97 function"},
{(const void*)f2641, "africaview.js:106 water2"},
{(const void*)w2693, "africamarket.js:67 function"},
{(const void*)f2729, "asiaview.js:119 strip5"},
{(const void*)f2748, "asiaview.js:147 r"},
{(const void*)w2755, "asiaview.js:155 function"},
{(const void*)f2822, "asiaplaces.js:122 rr2"}, {(const void*)w2822, "asiaplaces.js:122 rr2"},
{(const void*)w2879, "africaplaces.js:113 function"},
{(const void*)f2910, "floridaview.js:117 at14"},
{(const void*)f2964, "floridaplaces.js:83 either3"},
{(const void*)w2973, "floridaplaces.js:107 function"},
{(const void*)f3176, "mooncity.js:184 pools2"},
{(const void*)w3296, "moonlockview.js:108 tone"},
{(const void*)w3311, "mooncars.js:31 function"},
{(const void*)f3362, "dreamview.js:169 fronts13"}, {(const void*)w3362, "dreamview.js:169 fronts13"},
{(const void*)f3384, "japankit.js:140 paddies2"},
{(const void*)w3447, "japantokyo.js:95 function"},
{(const void*)w3493, "japantokyo.js:167 function"},
{(const void*)f3522, "japantokyo.js:216 free4"},
{(const void*)f3603, "japansights.js:85 bigferry"}, {(const void*)w3603, "japansights.js:85 bigferry"},
{(const void*)f3684, "coarse.js:75 sh3"},
{(const void*)w3693, "steam.js:7 function"},
{(const void*)f3702, "gallery.js:16 strip5"},
{(const void*)f3849, "sites.js:329 deep4"},
{(const void*)f3900, "stop.js:18 verge5"},
{(const void*)w3927, "form3.js:24 function"},
{(const void*)f3990, "form3.js:153 n3"},
{(const void*)w3998, "form3.js:118 function"},
{(const void*)f4043, "form3.js:170 round13"},
{(const void*)f4087, "houses.js:32 at14"}, {(const void*)w4087, "houses.js:32 at14"},
{(const void*)w4128, "loose.js:34 function"},
{(const void*)f4300, "wetland.js:13 lev"},
{(const void*)f4336, "skin.js:22 mean"},
{(const void*)w4353, "skin.js:34 function"},
{(const void*)w4355, "skin.js:37 function"},
{(const void*)w4388, "solid.js:23 function"},
{(const void*)w4559, "traffic.js:27 function"},
{(const void*)f4710, "scene.js:204 arm2"},
{(const void*)f4919, "builder.js:99 safety"},
{(const void*)w5030, "career.js:390 function"},
{(const void*)w5064, "career.js:506 function"},
{(const void*)f5070, "career.js:533 clear2"},
{(const void*)w5085, "career.js:690 function"},
{(const void*)w5203, "career.js:931 function"},
{(const void*)w5333, "shopunder.js:28 function"},
{(const void*)w5387, "shopollie.js:70 function"},
{(const void*)w5435, "shopollie.js:171 at"},
{(const void*)w5452, "shopdrive.js:37 function"},
{(const void*)w5690, "shopshed.js:263 function"},
{(const void*)w5693, "shopshed.js:263 fx"},
{(const void*)w5769, "shopacts.js:23 function"},
{(const void*)w5817, "shopacts.js:91 function"},
{(const void*)f5883, "shopdeal.js:25 worn3"},
{(const void*)f5939, "shopbig.js:29 cup2"}, {(const void*)w5939, "shopbig.js:29 cup2"},
{(const void*)f6053, "main.js:314 screenful"}, {(const void*)w6053, "main.js:314 screenful"},
{(const void*)w6116, "clocks.js:1 small"},
{(const void*)w6127, "units.js:24 fuel"},
{(const void*)w6128, "units.js:25 back"},
{(const void*)w6208, "draw.js:188 function"},
{(const void*)w6222, "draw.js:216 push"},
{(const void*)w6238, "draw.js:250 function"},
{(const void*)w6286, "dials2.js:60 back"},
{(const void*)w6288, "dials2.js:64 live"},
{(const void*)w6375, "dials2.js:308 max"},
{(const void*)w6441, "swaps.js:8 engineOf"},
{(const void*)w6459, "dials.js:38 hear"},
{(const void*)w6610, "dials.js:335 back"},
{(const void*)w6641, "dials.js:390 live"},
{(const void*)w6707, "dials.js:459 live"},
{(const void*)w6708, "dials.js:462 back"},
{(const void*)w6733, "dials.js:540 function"},
{(const void*)w6822, "clocks.js:208 function"},
{(const void*)w6914, "report.js:31 mark"},
{(const void*)w6988, "motion.js:37 constructor"},
{(const void*)w6995, "motion.js:74 pace"},
{(const void*)w7085, "germanykit.js:44 kids"},
{(const void*)w7104, "form.js:42 clip"},
{(const void*)w7267, "germanydom.js:58 function"},
{(const void*)w7303, "alpsview.js:39 farm"},
{(const void*)f7317, "alpsview.js:60 soil"},
{(const void*)w7354, "alpsview.js:124 chamois"},
{(const void*)w7377, "alpsview.js:145 dogsled"},
{(const void*)w7461, "germanysights.js:123 spa"},
{(const void*)w7503, "germanyland.js:26 fruit"},
{(const void*)w7530, "germanyland.js:60 has2"},
{(const void*)w7562, "germanyland.js:166 dug"},
{(const void*)w7578, "germanyregions.js:8 town"},
{(const void*)w7602, "germanylittles.js:12 inside3"},
{(const void*)w7691, "road.js:7 function"},
{(const void*)w7780, "roadfast.js:15 step"},
{(const void*)w7789, "roadfast.js:34 beside"},
{(const void*)w7803, "roadfast.js:63 function"},
{(const void*)w7815, "roadfast.js:77 function"},
{(const void*)w7861, "roadknown.js:9 keep"},
{(const void*)w7890, "roadroom.js:22 slip"},
{(const void*)w8017, "traffic.js:101 stops"},
{(const void*)w8036, "massif.js:17 isMassif"},
{(const void*)w8122, "figure.js:92 selfie"},
{(const void*)w8196, "wildkin.js:8 trace"},
{(const void*)w8243, "roadside.js:42 g"},
{(const void*)w8252, "roadside.js:53 rail"},
{(const void*)w8295, "roadyard.js:60 step"},
{(const void*)w8399, "roadstop.js:169 function"},
{(const void*)g8485, "stationplays.js:69 function"}, {(const void*)w8485, "stationplays.js:69 function"},
{(const void*)w8518, "stationplays.js:92 function"},
{(const void*)g8521, "stationplays.js:93 function"}, {(const void*)w8521, "stationplays.js:93 function"},
{(const void*)w8534, "stationplays.js:101 function"},
{(const void*)w8616, "stationlife.js:76 q2"},
{(const void*)w8623, "stationlife.js:92 prop"},
{(const void*)w8673, "stationlife.js:148 function"},
{(const void*)w8704, "stationlife.js:178 function"},
{(const void*)w8738, "stationlife.js:219 function"},
{(const void*)w8839, "roadsky.js:74 biplane"},
{(const void*)w9152, "roadage.js:104 function"},
{(const void*)w9169, "roadage.js:130 skids"},
{(const void*)w9206, "cloudpaint.js:24 function"},
{(const void*)w9228, "cloudpaint.js:139 function"},
{(const void*)w9256, "cloudpaint.js:182 function"},
{(const void*)w9284, "clouds.js:143 function"},
{(const void*)w9290, "clouds.js:160 ink"},
{(const void*)w9328, "weather.js:183 winter"},
{(const void*)w9359, "wild.js:57 seat"},
{(const void*)w9365, "wild.js:68 trampoline"},
{(const void*)w9394, "wild.js:112 breath"},
{(const void*)w9400, "wild.js:128 beat"},
{(const void*)f9413, "wild.js:145 yAt"},
{(const void*)w9425, "weatherview.js:27 heavyOf"},
{(const void*)w9437, "weatherview.js:58 herd"},
{(const void*)w9439, "weatherview.js:61 glass"},
{(const void*)w9457, "weatherview.js:89 puddles"},
{(const void*)w9496, "shopthings.js:25 r"},
{(const void*)w9668, "roaddust.js:47 cloud"},
{(const void*)w9720, "light.js:183 speck"},
{(const void*)w10066, "alps.js:23 rock"},
{(const void*)w10070, "alps.js:45 function"},
{(const void*)w10162, "nevadaview.js:209 trailers"},
{(const void*)w10196, "nevadaview.js:262 skull"},
{(const void*)w10298, "nevadaland.js:104 rooms"},
{(const void*)w10340, "nevadaregions.js:31 species"},
{(const void*)w10507, "nevadasights.js:153 function"},
{(const void*)w10564, "nevadalittles.js:55 guitar"},
{(const void*)w10614, "nevadalittles.js:119 sleddogs"},
{(const void*)w10637, "nevadalittles.js:141 haultruck"},
{(const void*)w10645, "nevadalittles.js:153 petrilogs"},
{(const void*)w10697, "nevadacity.js:51 function"},
{(const void*)w10705, "nevadacity.js:58 function"},
{(const void*)w10873, "africalittles.js:44 kudus"},
{(const void*)w10900, "africalittles.js:65 maizewomen"},
{(const void*)w11062, "stalls.js:23 function"},
{(const void*)w11155, "asiaview.js:21 sunSide2"},
{(const void*)w11253, "asiaview.js:303 function"},
{(const void*)w11330, "asiaplaces.js:85 louvre"},
{(const void*)w11332, "asiaplaces.js:142 function"},
{(const void*)w11481, "africaplaces.js:156 function"},
{(const void*)w11503, "africaplaces.js:182 function"},
{(const void*)w11569, "africa.js:32 byCape"},
{(const void*)w11588, "africa.js:89 dry"},
{(const void*)w11593, "africa.js:111 dry"},
{(const void*)w11728, "asia.js:143 function"},
{(const void*)w11890, "floridaview.js:269 caneman"},
{(const void*)w11904, "floridaview.js:284 cranes"},
{(const void*)w11911, "floridaview.js:293 function"},
{(const void*)w11968, "floridaplaces.js:154 newstower"},
{(const void*)w11995, "floridaplaces.js:181 dunewalk"},
{(const void*)w12109, "floridaplaces.js:300 S10"},
{(const void*)w12124, "floridacity.js:25 r"},
{(const void*)w12126, "floridacity.js:25 at"},
{(const void*)w12143, "florida.js:5 day15"},
{(const void*)w12211, "moonlock.js:13 lock"},
{(const void*)w12213, "moonlock.js:20 lockAt"},
{(const void*)w12346, "moontown.js:62 statue"},
{(const void*)w12382, "moontown.js:106 ramp"},
{(const void*)w12618, "dreamview.js:107 function"},
{(const void*)w12727, "japankit.js:73 torii"},
{(const void*)w12820, "japantokyo.js:210 deckAt"},
{(const void*)w12828, "japantowns.js:12 bays"},
{(const void*)w13036, "japanlittles.js:117 surfers"},
{(const void*)w13177, "stamps.js:24 function"},
{(const void*)w13183, "stamps.js:30 function"},
{(const void*)w13186, "stamps.js:34 again"},
{(const void*)w13422, "sites.js:213 build"},
{(const void*)w13494, "close.js:17 function"},
{(const void*)w13581, "moon.js:74 function"},
{(const void*)w13852, "meet.js:1 clocks"},
{(const void*)w13943, "scene.js:29 constructor"},
{(const void*)w14005, "scene.js:107 function"},
{(const void*)w14059, "scene.js:139 function"},
{(const void*)f14073, "scene.js:152 B12"},
{(const void*)w14090, "scene.js:172 signal"},
{(const void*)w14181, "scene.js:270 at14"},
{(const void*)f14212, "scene.js:324 pt"},
{(const void*)w14267, "pen.js:23 css"},
{(const void*)w14269, "pen.js:24 _"},
{(const void*)w14272, "pen.js:26 line"},
{(const void*)w14364, "traffic.js:129 lid"},
{(const void*)w14371, "traffic.js:137 nose"},
{(const void*)w14450, "traffic.js:280 nose"},
{(const void*)w14560, "traffic.js:470 function"},
{(const void*)w14672, "traffic.js:657 first"},
{(const void*)w14730, "eight.js:224 rear"},
{(const void*)w14765, "eight.js:606 front"},
{(const void*)w14994, "icons.js:227 bonnet"},
{(const void*)f15082, "cars3.js:291 X"},
{(const void*)w15179, "hoods.js:11 fold"},
{(const void*)w15215, "hoods.js:68 draw"},
{(const void*)w15271, "out.js:17 function"},
{(const void*)f15273, "out.js:18 s2"},
{(const void*)w15297, "out.js:43 function"},
{(const void*)w15300, "out.js:45 function"},
{(const void*)w15549, "hall.js:9 function"},
{(const void*)w15555, "hall.js:10 function"},
{(const void*)f15799, "cab.js:14 cut3"},
{(const void*)w15898, "scene.js:124 hand"},
{(const void*)w15931, "scene.js:163 plan"},
{(const void*)w15945, "scene.js:252 clip"},
{(const void*)w15954, "scene.js:275 setCar"},
{(const void*)w15969, "scene.js:334 crashStep"},
{(const void*)w15990, "scene.js:404 kicked"},
{(const void*)w16010, "scene.js:520 behind"},
{(const void*)w16118, "ride.js:8 constructor"},
{(const void*)w16149, "ride.js:65 function"},
{(const void*)w16154, "strip.js:4 clamp21"},
{(const void*)w16292, "garage.js:80 labels"},
{(const void*)w16340, "crowd.js:143 crashed"},
{(const void*)w16426, "surroundlife.js:14 function"},
{(const void*)w16456, "surroundlife.js:45 function"},
{(const void*)w16475, "surroundlife.js:65 function"},
{(const void*)w16548, "surroundlife.js:142 function"},
{(const void*)w16825, "surround.js:228 function"},
{(const void*)w16943, "station.js:158 ctxOk"},
{(const void*)f16946, "station.js:162 G16"},
{(const void*)w16987, "radio.js:28 constructor"},
{(const void*)w17092, "announcer.js:103 function"},
{(const void*)w17169, "stage.js:122 function"},
{(const void*)w17219, "venue.js:54 lanes"},
{(const void*)w17259, "venue.js:119 function"},
{(const void*)f17453, "tour.js:199 draw4"},
{(const void*)w17554, "story.js:22 cap2"},
{(const void*)w17780, "story.js:422 ask"},
{(const void*)w17790, "story.js:435 with"},
{(const void*)w17830, "story.js:511 function"},
{(const void*)w17895, "career.js:202 function"},
{(const void*)w17902, "career.js:210 coatFor"},
{(const void*)w17956, "career.js:312 feelAt"},
{(const void*)w17974, "career.js:340 fuelPrice"},
{(const void*)w18073, "career.js:499 text"},
{(const void*)w18203, "career.js:639 finalPrice"},
{(const void*)w18243, "career.js:818 gapText"},
{(const void*)w18259, "career.js:908 function"},
{(const void*)w18360, "career.js:1018 function"},
{(const void*)w18409, "career.js:1048 function"},
{(const void*)w18505, "shoprudy.js:6 rng2"},
{(const void*)w18511, "shoprudy.js:61 function"},
{(const void*)w18563, "shopcar.js:33 function"},
{(const void*)w18650, "shopollie.js:1 star"},
{(const void*)w18866, "shopdrive.js:6 mixc15"},
{(const void*)w18888, "shopdrive.js:63 function"},
{(const void*)w18893, "shopdrive.js:65 function"},
{(const void*)w18896, "shopdrive.js:66 function"},
{(const void*)w18959, "shophome.js:90 function"},
{(const void*)w18963, "shophome.js:92 function"},
{(const void*)w18992, "shophome.js:123 hired"},
{(const void*)w19035, "shophome.js:146 function"},
{(const void*)w19038, "shophome.js:146 function"},
{(const void*)w19133, "shopshed.js:113 play"},
{(const void*)w19360, "shopvoice.js:53 function"},
{(const void*)w19405, "shopsound.js:46 function"},
{(const void*)w19421, "shop.js:17 constructor"},
{(const void*)w19502, "shop.js:101 still"},
{(const void*)w19538, "shopview.js:21 shows"},
{(const void*)w19540, "shopview.js:24 put"},
{(const void*)w19550, "shopview.js:34 function"},
{(const void*)w19660, "shopfilm.js:28 sounds"},
{(const void*)w19661, "shopfilm.js:29 step"},
{(const void*)w19680, "shopfilm.js:46 frame"},
{(const void*)w19698, "firstplaces.js:16 wet6"},
{(const void*)w19846, "firstevening.js:143 function"},
{(const void*)w19900, "firstevening.js:189 P14"},
{(const void*)w19904, "tin.js:12 function"},
{(const void*)w19940, "tin.js:79 function"},
{(const void*)w20010, "lastweek.js:92 cup"},
{(const void*)w20135, "weekcard.js:138 live"},
{(const void*)w20225, "weekcard.js:196 pick5"},
{(const void*)w20315, "storyart.js:79 live"},
{(const void*)w20477, "storyart.js:166 function"},
{(const void*)w20480, "storyart.js:168 MUG"},
{(const void*)w20535, "storyart.js:190 what"},
{(const void*)w20644, "storyart.js:229 function"},
{(const void*)w20711, "careerview.js:12 function"},
{(const void*)w20746, "careerview.js:91 function"},
{(const void*)w20801, "careerview.js:165 facts"},
{(const void*)w20982, "main.js:171 ended"},
{(const void*)w20990, "main.js:206 far6"},
{(const void*)w20993, "main.js:217 nosNow"},
{(const void*)w21018, "main.js:254 upUp"},
{(const void*)w21092, "main.js:300 function"},
{(const void*)w21211, "main.js:412 function"},
{(const void*)w21256, "main.js:465 spec"},
{(const void*)w21387, "main.js:660 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
