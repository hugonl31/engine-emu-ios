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
// quadraticCurveTo 10316
Value w112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7842 = c[0]; Value b_7843 = c[1]; Value x_7844 = c[2]; Value y_7845 = c[3]; 
Value o_7846 = ({ Value t1083; t1083 = ({ const Value t1084 = cur_7797->v; if (t1084.none()) goto L1082; element(t1084, (num(lengthOf(cur_7797->v, SITE(733))) - 1.0)); }); L1082: t1083; });
if (truthy(o_7846)) {
{
Value m3_7847 = f104(self, a2_7842, b_7843, M7_7795); Value e_7848 = f104(self, x_7844, y_7845, M7_7795);
if (({ Value t1085 = lengthOf(cur_7797->v, SITE(734)); less(t1085, Value(G.MOST3_381), 0); })) {
for (Walk t1086(listed({Value(0.33), Value(0.67), Value(1.0)})); t1086.next();) { Value t_7849 = t1086.now();
(void)({ const Value t1087 = cur_7797->v; ({ const Value t1088[] = {({ const Value t1089 = listed({Value(0.0), Value(1.0)}); ({ const Value t1090[] = {Value(function(w113, "", 1, {t_7849, o_7846, m3_7847, e_7848}, 2))}; invoke(t1089, NM(16), SITE(735), t1090, uint32_t(1)); }); })}; invoke(t1087, NM(2), SITE(736), t1088, uint32_t(1)); }); });
}
} else {
(void)({ const double t1091 = 1.0; set(cur_7797->v, NM(218), Value(t1091), SITE(737)); t1091; });
}
(void)({ const double t1092 = 1.0; set(cur_7797->v, NM(15), Value(t1092), SITE(738)); t1092; });
}
} else {
(void)f105(self, x_7844, y_7845, Value(1.0), cur_7797, subs_7796, M7_7795);
}
(void)({ const Value t1093 = get(own8_7794, NM(212), SITE(739)); ({ const Value t1094[] = {self, a2_7842, b_7843, x_7844, y_7845}; invoke(t1093, NM(226), SITE(740), t1094, uint32_t(5)); }); });
return undefined;
}
// function 10780
Value w161(const Call& c) { (void)c;   const Value o_8207 = c.fn->held_()[0];  Value R3_8227 = c[0]; 
return Value((truthy(({ const Value t1768 = o_8207; ({ const Value t1769[] = {R3_8227}; invoke(t1768, NM(57), SITE(1127), t1769, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// done 11144
Value f169() { Globals& G = *now_; 
if (!truthy(G.c_408)) {
return Value(0.0);
}
if (equal(get(G.c_408, NM(312), SITE(1199)), Value(true))) {
{
(void)(G.n_415 = ({ const Value t1849 = global(NM(316), SITE(1200)); ({ const Value t1850[] = {G.c_408}; invoke(t1849, NM(75), SITE(1201), t1850, uint32_t(1)); }); }));
(void)(G.c_408 = null);
return G.n_415;
}
}
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
for (Walk t1851(G.NAMES_407); t1851.next();) { Value k_8267 = t1851.now();
(void)eraseAt(G.c_408, k_8267);
}
(void)(G.c_408 = null);
return G.n_415;
}
// function 19292
Value w330(const Call& c) { (void)c;   const Value put6_9539 = c.fn->held_()[0]; Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_9688 = c.fn->held_()[2]; const Value high4_9525 = c.fn->held_()[3]; const Value humps_9523 = c.fn->held_()[4]; const double m3_9514 = num(c.fn->held_()[5]); const Value X_9512 = c.fn->held_()[6]; const Value E2_9520 = c.fn->held_()[7]; const Value H6_9518 = c.fn->held_()[8]; const Value G16_9519 = c.fn->held_()[9]; const Value c2_9494 = c.fn->held_()[10]; const Value items_9536 = c.fn->held_()[11];  Value o_9690 = c[0]; Value i_9691 = c[1]; 
return ({ Value t4907 = ({ Value t4899 = get(o_9690, NM(7), SITE(3052)); add(t4899, Value((num(get(o_9690, NM(58), SITE(3053))) / 2.0))); }); f323(TX(173), t4907, made(SHAPE(59), {Value((({ Value t4905 = get(o_9690, NM(7), SITE(3058)); less(t4905, top2_9507->v, 0); }) ? (num(lengthOf(({ const Value t4900 = pins2_9688; ({ const Value t4901[] = {Value(function(w331, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9507), 0)}, 2))}; invoke(t4900, NM(52), SITE(3054), t4901, uint32_t(1)); }); }), SITE(3055))) - num(i_9691)) : ({ Value t4904 = add(i_9691, Value(1.0)); (num(t4904) - num(lengthOf(({ const Value t4902 = pins2_9688; ({ const Value t4903[] = {Value(function(w332, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9507), 0)}, 2))}; invoke(t4902, NM(52), SITE(3056), t4903, uint32_t(1)); }); }), SITE(3057)))); }))), Value(Jround(num(element(f318(({ Value t4906 = get(o_9690, NM(7), SITE(3059)); add(t4906, Value((num(get(o_9690, NM(58), SITE(3060))) / 2.0))); }), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0))))}), c2_9494, items_9536); });
}
// prev 19049
Value f376(Value c2_9846, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return (truthy(get(c2_9846, NM(110), SITE(3194))) ? ({ Value t5055 = f368(get(c2_9846, NM(356), SITE(3190)), journeys9_9436, JOURNEYS_9430, seed2_9426); element(t5055, (num(get(c2_9846, NM(110), SITE(3191))) - 1.0)); }) : ({ const Value t5056 = f368(Value((num(get(c2_9846, NM(356), SITE(3192))) - 1.0)), journeys9_9436, JOURNEYS_9430, seed2_9426); ({ const Value t5057[] = {Value((-1.0))}; invoke(t5056, NM(53), SITE(3193), t5057, uint32_t(1)); }); }));
}
// function 21176
Value w498(const Call& c) { (void)c;     Value e_10528 = c[0]; 
return Value((!equal(element(e_10528, 0.0), TX(312)) && !equal(element(e_10528, 0.0), TX(313))));
}
// y 24576
double f512(Value h4_10660, Value K_10615, double g_10632) { 
return ({ Value t6921 = get(K_10615, NM(612), SITE(4727)); (num(t6921) - ((num(h4_10660) - num(get(K_10615, NM(613), SITE(4728)))) * g_10632)); });
}
// put6 25135
Value f527(Value got_10842, Value c2_10815, bool big3_10828, double w_10822, Value line8_10825) { Globals& G = *now_; 
if (!truthy(lengthOf(got_10842, SITE(4973)))) {
return undefined;
}
Value l_10876 = ({ const Value t7299 = got_10842; ({ const Value t7300[] = {Value(0.0)}; invoke(t7299, NM(318), SITE(4974), t7300, uint32_t(1)); }); }); Value cols_10877 = ({ const Value t7306 = ({ Arr* t7301 = array(1); spread(t7301, ({ const Value t7302[] = {({ const Value t7305 = ({ const Value t7303 = l_10876; ({ const Value t7304[] = {Value(function(w529, "", 1, {}, 2))}; invoke(t7303, NM(16), SITE(4975), t7304, uint32_t(1)); }); }); invoke(t7305, NM(201), SITE(4976), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(4977)), t7302, uint32_t(1)); })); Value{t7301}; }); invoke(t7306, NM(201), SITE(4978), nullptr, uint32_t(0)); });
(void)({ const Value t7307[] = {Value(function(w530, "", 0, {Value(big3_10828), l_10876, Value(w_10822), line8_10825, c2_10815, cols_10877}, 2))}; call(G.plain_440, undefined, t7307, uint32_t(1)); });
return undefined;
}
// disc 25201
Value f540(Value X_10911, Value Y_10912, Value R4_10913, Value col_10914, Value ink_10915, Box* few_10841, Value got_10842, Value c2_10815, bool big3_10828, Value line8_10825, double w_10822) { Globals& G = *now_; if (missing(ink_10915)) ink_10915 = Value(true); 
if (truthy(({ const Value t7375 = few_10841->v; !truthy(t7375) ? t7375 : Value(!truthy(ink_10915)); }))) {
return ({ ({ const Value t7376 = got_10842; ({ const Value t7377[] = {listed({listed({listed({X_10911, Y_10912})}), Value((2.0 * num(R4_10913))), col_10914, Value(false)})}; invoke(t7376, NM(2), SITE(5013), t7377, uint32_t(1)); }); }); undefined; });
}
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7378 = c2_10815; invoke(t7378, NM(159), SITE(5014), nullptr, uint32_t(0)); });
(void)({ const Value t7379 = c2_10815; ({ const Value t7380[] = {X_10911, Y_10912, R4_10913, Value(0.0), Value(G.TAU15_845)}; invoke(t7379, NM(175), SITE(5015), t7380, uint32_t(5)); }); });
(void)({ const Value t7381 = col_10914; set(c2_10815, NM(25), t7381, SITE(5016)); t7381; });
(void)({ const Value t7382 = c2_10815; invoke(t7382, NM(161), SITE(5017), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7383 = ink_10915; !truthy(t7383) ? t7383 : Value(big3_10828); }))) {
{
(void)({ const Value t7384 = line8_10825; set(c2_10815, NM(158), t7384, SITE(5018)); t7384; });
(void)({ const double t7385 = (0.7 * w_10822); set(c2_10815, NM(162), Value(t7385), SITE(5019)); t7385; });
(void)({ const Value t7386 = c2_10815; invoke(t7386, NM(163), SITE(5020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w540(const Call& c) { (void)c; Box* few_10841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10842 = c.fn->held_()[1]; const Value c2_10815 = c.fn->held_()[2]; const bool big3_10828 = truthy(c.fn->held_()[3]); const Value line8_10825 = c.fn->held_()[4]; const double w_10822 = num(c.fn->held_()[5]); return Value(f540(c[0], c[1], c[2], c[3], c[4], few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822)); }
// foil 25635
Value w563(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value S37_10988 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7]; const Value line8_10984 = c.fn->held_()[8];   
(void)({ const Value t7780[] = {listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.05))}), listed({add(x_10991, Value(0.1)), Value((num(y_10992) - 0.06))}), listed({add(x_10991, Value(0.09)), add(y_10992, Value(0.07))}), listed({Value((num(x_10991) - 0.05)), add(y_10992, Value(0.08))})}), ({ const Value t7781[] = {TX(342)}; call(tint4_10983, undefined, t7781, uint32_t(1)); })}; call(area5_10986, undefined, t7780, uint32_t(2)); });
(void)({ double t7782 = (num(x_10991) - 0.035); f555(Value(t7782), Value((num(y_10992) - 0.02)), 0.1, 0.055, it_10993, Value(false), area5_10986); });
(void)({ Value t7783 = add(x_10991, Value(0.03)); f558(t7783, add(y_10992, Value(0.07)), S37_10988, tint4_10983, c2_10980, w_10981, line8_10984); });
return undefined;
}
// at14 26405
Value f663(double t_11242, Value l_11235) { 
double u_11243 = (1.0 - t_11242);
if (equal(lengthOf(l_11235, SITE(5694)), Value(3.0))) {
return listed({Value(({ double t8794 = ({ double t8793 = ((u_11243 * u_11243) * num(element(element(l_11235, 0.0), 0.0))); (t8793 + (((2.0 * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 0.0)))); }); (t8794 + ((t_11242 * t_11242) * num(element(element(l_11235, 2.0), 0.0)))); })), Value(({ double t8796 = ({ double t8795 = ((u_11243 * u_11243) * num(element(element(l_11235, 0.0), 1.0))); (t8795 + (((2.0 * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 1.0)))); }); (t8796 + ((t_11242 * t_11242) * num(element(element(l_11235, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t8799 = ({ double t8798 = ({ double t8797 = (((u_11243 * u_11243) * u_11243) * num(element(element(l_11235, 0.0), 0.0))); (t8797 + ((((3.0 * u_11243) * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 0.0)))); }); (t8798 + ((((3.0 * u_11243) * t_11242) * t_11242) * num(element(element(l_11235, 2.0), 0.0)))); }); (t8799 + (((t_11242 * t_11242) * t_11242) * num(element(element(l_11235, 3.0), 0.0)))); })), Value(({ double t8802 = ({ double t8801 = ({ double t8800 = (((u_11243 * u_11243) * u_11243) * num(element(element(l_11235, 0.0), 1.0))); (t8800 + ((((3.0 * u_11243) * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 1.0)))); }); (t8801 + ((((3.0 * u_11243) * t_11242) * t_11242) * num(element(element(l_11235, 2.0), 1.0)))); }); (t8802 + (((t_11242 * t_11242) * t_11242) * num(element(element(l_11235, 3.0), 1.0)))); }))});
}
// shopFront 30284
Value f823(Value K_12487, Value i_12488, Value me_12489, Value live3_12490) { Globals& G = *now_; 
const Value t12899 = K_12487; needObject(t12899); Value c2_12491 = get(t12899, NM(128), SITE(8261)); Value world_12492 = get(t12899, NM(119), SITE(8262)); Value css12_12493 = get(t12899, NM(233), SITE(8263)); Value mixc16_12494 = get(t12899, NM(234), SITE(8264)); Value L3_12495 = get(t12899, NM(171), SITE(8265)); Value PX_12496 = get(t12899, NM(296), SITE(8266)); Value dz_12497 = get(t12899, NM(285), SITE(8267)); Value line8_12498 = get(t12899, NM(48), SITE(8268)); Value ink_12499 = ({ const Value t12900[] = {({ const Value t12901[] = {line8_12498, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12494, undefined, t12901, uint32_t(3)); }), Value(0.9)}; call(css12_12493, undefined, t12900, uint32_t(2)); }); Value out10_12500 = Value(array());
(void)({ PX_12496; undefined; });
Value box10_12501 = f807(K_12487, i_12488, ink_12499, undefined);
Value look7_12502 = ({ const Value t12902 = get(get(world_12492, NM(78), SITE(8269)), NM(522), SITE(8270)); truthy(t12902) ? t12902 : Value(object()); }); Value own8_12503 = ({ const Value t12904 = ({ Value t12903 = G.LOOK3_1073; element(t12903, get(i_12488, NM(91), SITE(8271))); }); truthy(t12904) ? t12904 : get(G.LOOK3_1073, NM(522), SITE(8272)); }); Value P14_12504 = Value(function(w824, "P14", 1, {mixc16_12494, L3_12495}, 2)); Value T4_12505 = made(SHAPE(99), {P14_12504, ink_12499, Value(function(w825, "glow", 0, {css12_12493, L3_12495}, 2)), get(L3_12495, NM(203), SITE(8273)), Value(function(w826, "r", 1, {i_12488}, 2)), ({ Value t12909 = ({ const Value t12905 = get(look7_12502, NM(877), SITE(8274)); truthy(t12905) ? t12905 : G.ACCENT_1060; }); element(t12909, ({ Value t12908 = ({ const Value t12906 = get(i_12488, NM(106), SITE(8275)); truthy(t12906) ? t12906 : Value(0.0); }); Jmod(num(t12908), num(lengthOf(({ const Value t12907 = get(look7_12502, NM(877), SITE(8276)); truthy(t12907) ? t12907 : G.ACCENT_1060; }), SITE(8277)))); })); })});
(void)({ const Value t12910 = live3_12490; set(T4_12505, NM(790), t12910, SITE(8278)); t12910; });
(void)({ const Value t12911 = Value(function(w827, "", 1, {world_12492, i_12488, K_12487, T4_12505, live3_12490, box10_12501}, 2)); set(T4_12505, NM(419), t12911, SITE(8279)); t12911; });
{
Value B12_12512 = ({ const Value t12912[] = {get(G.AT_1055, NM(360), SITE(8280))}; call(box10_12501, undefined, t12912, uint32_t(1)); });
if (truthy(({ const Value t12913 = B12_12512; ({ const Value t12914[] = {Value((-14.0)), Value(24.0)}; invoke(t12913, NM(876), SITE(8281), t12914, uint32_t(2)); }); }))) {
(void)({ const Value t12915 = out10_12500; ({ const Value t12916[] = {listed({get(G.AT_1055, NM(360), SITE(8282)), Value(function(w828, "", 0, {look7_12502, own8_12503, K_12487, i_12488, B12_12512, T4_12505}, 2))})}; invoke(t12915, NM(2), SITE(8283), t12916, uint32_t(1)); }); });
}
}
{
Value B12_12513 = ({ const Value t12917[] = {get(G.AT_1055, NM(878), SITE(8284))}; call(box10_12501, undefined, t12917, uint32_t(1)); });
if (truthy(({ const Value t12918 = B12_12513; ({ const Value t12919[] = {Value((-19.0)), Value(19.0)}; invoke(t12918, NM(876), SITE(8285), t12919, uint32_t(2)); }); }))) {
(void)({ const Value t12920 = out10_12500; ({ const Value t12921[] = {listed({get(G.AT_1055, NM(878), SITE(8286)), Value(function(w829, "", 0, {K_12487, i_12488, B12_12513, T4_12505, look7_12502, me_12489}, 2))})}; invoke(t12920, NM(2), SITE(8287), t12921, uint32_t(1)); }); });
}
}
{
double z_12514 = 26.3; Value B12_12515 = ({ const Value t12922[] = {Value(z_12514)}; call(box10_12501, undefined, t12922, uint32_t(1)); }); double x_12516 = (-58.0);
if (truthy(({ const Value t12923 = B12_12515; ({ const Value t12924[] = {Value((x_12516 - 3.0)), Value((x_12516 + 3.0))}; invoke(t12923, NM(876), SITE(8288), t12924, uint32_t(2)); }); }))) {
(void)({ const Value t12925 = out10_12500; ({ const Value t12926[] = {listed({Value(z_12514), Value(function(w830, "", 0, {look7_12502, K_12487, i_12488, B12_12515, T4_12505, Value(x_12516)}, 2))})}; invoke(t12925, NM(2), SITE(8289), t12926, uint32_t(1)); }); });
}
}
{
Value B12_12517 = ({ const Value t12927[] = {get(G.AT_1055, NM(249), SITE(8290))}; call(box10_12501, undefined, t12927, uint32_t(1)); });
if (truthy(({ const Value t12928 = B12_12517; ({ const Value t12929[] = {Value((-20.0)), Value(20.0)}; invoke(t12928, NM(876), SITE(8291), t12929, uint32_t(2)); }); }))) {
(void)({ const Value t12930 = out10_12500; ({ const Value t12931[] = {listed({get(G.AT_1055, NM(249), SITE(8292)), Value(function(w831, "", 0, {look7_12502, own8_12503, K_12487, i_12488, B12_12517, T4_12505, box10_12501}, 2))})}; invoke(t12930, NM(2), SITE(8293), t12931, uint32_t(1)); }); });
}
}
return out10_12500;
}
// shade2 31174
Value f888(Value B12_12805, Value look7_12806, Value P14_12807, Value x_12808, double front6_12809) { Globals& G = *now_; 
for (Walk t13631((truthy(front6_12809) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t13631.next();) { Value q2_12810 = t13631.now();
(void)({ const Value t13632 = B12_12805; ({ const Value t13633[] = {Value((num(add(x_12808, q2_12810)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t13634[] = {({ const Value t13635 = get(look7_12806, NM(621), SITE(8769)); ({ const Value t13636[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13635, NM(16), SITE(8770), t13636, uint32_t(1)); }); })}; call(P14_12807, undefined, t13634, uint32_t(1)); })}; invoke(t13632, NM(214), SITE(8771), t13633, uint32_t(5)); }); });
}
if (!truthy(front6_12809)) {
return undefined;
}
(void)({ const Value t13637[] = {B12_12805, ({ Obj* t13638 = object(2); copyInto(t13638, look7_12806); t13638->put(NM(56), get(look7_12806, NM(315), SITE(8772))); Value{t13638}; }), P14_12807, Value((num(x_12808) - 1.8)), add(x_12808, Value(1.8)), Value(2.4), Value((equal(get(look7_12806, NM(315), SITE(8773)), TX(667)) ? 1.05 : 0.7))}; call(G.lid_1099, undefined, t13637, uint32_t(7)); });
return undefined;
}
// function 31939
static Sleeper g981(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13034 = c[0]; 
(void)(co_await Each{({ const Value t15009 = ({ const Value t15008[] = {TX(997), made(SHAPE(115), {(equal(get(get(S37_13034, NM(939), SITE(9559)), NM(78), SITE(9560)), TX(35)) ? listed({TX(999)}) : listed({TX(1000)}))})}; call(G.roofBird_1103, undefined, t15008, uint32_t(2)); }); ({ const Value t15010[] = {S37_13034}; call(t15009, undefined, t15010, uint32_t(1)); }); })});
co_return undefined;
}
Value w981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 32084
Value w999(const Call& c) { (void)c;   const Value S37_13072 = c.fn->held_()[0];   
return Value(less(get(S37_13072, NM(122), SITE(9764)), Value(200.0), 1));
}
// function 32123
Value w1012(const Call& c) { (void)c;   const Value S37_13092 = c.fn->held_()[0];  Value h4_13099 = c[0]; Value i_13100 = c[1]; 
return ({ const Value t15410 = h4_13099; ({ const Value t15411[] = {({ Value t15412 = add(get(S37_13092, NM(7), SITE(9853)), Value(2.0)); add(t15412, Value((num(i_13100) * 1.3))); }), Value((num(get(S37_13092, NM(108), SITE(9854))) - 0.05)), made(SHAPE(181), {Value(2.4)})}; invoke(t15410, NM(918), SITE(9855), t15411, uint32_t(3)); }); });
}
// function 32291
static Sleeper g1043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13159 = c[0]; 
Value a2_13160 = ({ const Value t15746 = S37_13159; ({ const Value t15747[] = {TX(671), ({ const Value t15748 = S37_13159; ({ const Value t15749[] = {TX(12), TX(9)}; invoke(t15748, NM(919), SITE(10088), t15749, uint32_t(2)); }); })}; invoke(t15746, NM(920), SITE(10089), t15747, uint32_t(2)); }); });
(void)({ const Value t15750 = TX(1042); set(a2_13160, NM(57), t15750, SITE(10090)); t15750; });
(void)({ const Value t15752 = ({ const Value t15751 = TX(919); set(a2_13160, NM(113), t15751, SITE(10091)); t15751; }); set(a2_13160, NM(458), t15752, SITE(10092)); t15752; });
(void)(co_await Each{({ const Value t15753 = a2_13160; ({ const Value t15754[] = {get(S37_13159, NM(7), SITE(10093)), get(S37_13159, NM(108), SITE(10094)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t15753, NM(918), SITE(10095), t15754, uint32_t(3)); }); })});
Value b_13161 = ({ const Value t15755 = S37_13159; ({ const Value t15756[] = {TX(684)}; invoke(t15755, NM(920), SITE(10096), t15756, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15757 = b_13161; ({ const Value t15758[] = {add(get(S37_13159, NM(7), SITE(10097)), Value(1.0)), get(S37_13159, NM(108), SITE(10098))}; invoke(t15757, NM(918), SITE(10099), t15758, uint32_t(2)); }); })});
(void)({ const double t15759 = 1.0; set(a2_13160, NM(114), Value(t15759), SITE(10100)); t15759; });
(void)({ const double t15760 = (-1.0); set(b_13161, NM(114), Value(t15760), SITE(10101)); t15760; });
(void)(co_await Each{({ const Value t15761 = b_13161; ({ const Value t15762[] = {TX(470), Value(2.0)}; invoke(t15761, NM(922), SITE(10102), t15762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15763 = b_13161; ({ const Value t15764[] = {TX(988), Value(3.0)}; invoke(t15763, NM(922), SITE(10103), t15764, uint32_t(2)); }); })});
(void)({ const Value t15765 = S37_13159; ({ const Value t15766[] = {TX(951), Value((-24.0)), b_13161}; invoke(t15765, NM(902), SITE(10104), t15766, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15767 = b_13161; ({ const Value t15768[] = {TX(919), Value(1.5), made(SHAPE(104), {TX(1043)})}; invoke(t15767, NM(922), SITE(10105), t15768, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15769 = S37_13159; ({ const Value t15770[] = {({ const Value t15771 = a2_13160; ({ const Value t15772[] = {TX(1025), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15771, NM(922), SITE(10106), t15772, uint32_t(3)); }); }), ({ const Value t15773 = b_13161; ({ const Value t15774[] = {TX(1025), Value(2.0)}; invoke(t15773, NM(922), SITE(10107), t15774, uint32_t(2)); }); })}; invoke(t15769, NM(270), SITE(10108), t15770, uint32_t(2)); }); })});
(void)({ const Value t15775 = S37_13159; ({ const Value t15776[] = {({ const Value t15777 = b_13161; invoke(t15777, NM(924), SITE(10109), nullptr, uint32_t(0)); })}; invoke(t15775, NM(317), SITE(10110), t15776, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15778 = a2_13160; ({ const Value t15779[] = {Value(0.0), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t15778, NM(924), SITE(10111), t15779, uint32_t(2)); }); })});
co_return undefined;
}
Value w1043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32327
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13174 = c[0]; 
Value s2_13175 = ({ const Value t15834 = S37_13174; ({ const Value t15835[] = {TX(12), TX(9)}; invoke(t15834, NM(919), SITE(10146), t15835, uint32_t(2)); }); }); Value a2_13176 = ({ const Value t15836 = S37_13174; ({ const Value t15837[] = {TX(886), s2_13175}; invoke(t15836, NM(920), SITE(10147), t15837, uint32_t(2)); }); });
(void)({ const Value t15838 = TX(868); set(a2_13176, NM(57), t15838, SITE(10148)); t15838; });
(void)({ const Value t15840 = ({ const Value t15839 = TX(780); set(a2_13176, NM(113), t15839, SITE(10149)); t15839; }); set(a2_13176, NM(458), t15840, SITE(10150)); t15840; });
(void)({ const Value t15843 = ({ const Value t15841 = S37_13174; ({ const Value t15842[] = {TX(430), TX(713), TX(1045)}; invoke(t15841, NM(919), SITE(10151), t15842, uint32_t(3)); }); }); set(a2_13176, NM(149), t15843, SITE(10152)); t15843; });
(void)(co_await Each{({ const Value t15844 = a2_13176; ({ const Value t15845[] = {get(S37_13174, NM(7), SITE(10153)), get(S37_13174, NM(108), SITE(10154)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t15844, NM(918), SITE(10155), t15845, uint32_t(3)); }); })});
if (truthy(({ const Value t15846 = S37_13174; ({ const Value t15847[] = {Value(0.5)}; invoke(t15846, NM(221), SITE(10156), t15847, uint32_t(1)); }); }))) {
{
Value b_13177 = ({ const Value t15848 = S37_13174; ({ const Value t15849[] = {TX(886), (equal(s2_13175, TX(12)) ? TX(9) : TX(12))}; invoke(t15848, NM(920), SITE(10157), t15849, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15850 = b_13177; ({ const Value t15851[] = {({ Value t15852 = get(S37_13174, NM(7), SITE(10158)); add(t15852, Value((num(get(a2_13176, NM(114), SITE(10159))) * 1.1))); }), get(S37_13174, NM(108), SITE(10160))}; invoke(t15850, NM(918), SITE(10161), t15851, uint32_t(2)); }); })});
(void)({ const double t15853 = (-num(get(a2_13176, NM(114), SITE(10162)))); set(b_13177, NM(114), Value(t15853), SITE(10163)); t15853; });
(void)(co_await Each{({ const Value t15854 = S37_13174; ({ const Value t15855[] = {({ const Value t15856 = a2_13176; ({ const Value t15857[] = {TX(780), Value(6.0)}; invoke(t15856, NM(922), SITE(10164), t15857, uint32_t(2)); }); }), ({ const Value t15858 = b_13177; ({ const Value t15859[] = {TX(58), Value(6.0)}; invoke(t15858, NM(922), SITE(10165), t15859, uint32_t(2)); }); })}; invoke(t15854, NM(270), SITE(10166), t15855, uint32_t(2)); }); })});
(void)({ const Value t15860 = S37_13174; ({ const Value t15861[] = {TX(1034), Value((-20.0)), b_13177}; invoke(t15860, NM(902), SITE(10167), t15861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15862 = b_13177; ({ const Value t15863[] = {TX(731), Value(2.0)}; invoke(t15862, NM(922), SITE(10168), t15863, uint32_t(2)); }); })});
(void)({ const Value t15864 = S37_13174; ({ const Value t15865[] = {({ const Value t15866 = b_13177; invoke(t15866, NM(924), SITE(10169), nullptr, uint32_t(0)); })}; invoke(t15864, NM(317), SITE(10170), t15865, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15867 = a2_13176; ({ const Value t15868[] = {Value((equal(s2_13175, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t15867, NM(924), SITE(10171), t15868, uint32_t(2)); }); })});
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32744
Value w1117(const Call& c) { (void)c;     Value q2_13315 = c[0]; 
return Value(equal(get(q2_13315, NM(936), SITE(10759)), TX(1120)));
}
// function 32821
static Sleeper g1125(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13337 = c[0]; 
Value a2_13338 = ({ const Value t16983 = S37_13337; ({ const Value t16984[] = {({ Obj* t16985 = object(8); copyInto(t16985, ({ const Value t16986 = S37_13337; ({ const Value t16987[] = {TX(672)}; invoke(t16986, NM(909), SITE(10877), t16987, uint32_t(1)); }); })); t16985->put(NM(647), TX(972)); t16985->put(NM(130), TX(1124)); t16985->put(NM(131), TX(1124)); t16985->put(NM(655), TX(319)); t16985->put(NM(140), Value(0.0)); t16985->put(NM(141), Value(0.0)); t16985->put(NM(143), Value(0.0)); Value{t16985}; }), TX(687)}; invoke(t16983, NM(920), SITE(10878), t16984, uint32_t(2)); }); });
(void)({ const Value t16988 = TX(623); set(a2_13338, NM(57), t16988, SITE(10879)); t16988; });
(void)(co_await Each{({ const Value t16989 = a2_13338; ({ const Value t16990[] = {get(S37_13337, NM(7), SITE(10880)), get(S37_13337, NM(108), SITE(10881))}; invoke(t16989, NM(918), SITE(10882), t16990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16991 = a2_13338; ({ const Value t16992[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(623)})}; invoke(t16991, NM(922), SITE(10883), t16992, uint32_t(3)); }); })});
(void)({ const Value t16993 = ({ 0.0; undefined; }); set(a2_13338, NM(57), t16993, SITE(10884)); t16993; });
Value k_13339 = ({ const Value t16994 = S37_13337; ({ const Value t16995[] = {TX(944), TX(9)}; invoke(t16994, NM(920), SITE(10885), t16995, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16996 = k_13339; ({ const Value t16997[] = {add(get(S37_13337, NM(7), SITE(10886)), Value(1.0)), get(S37_13337, NM(108), SITE(10887)), made(SHAPE(191), {Value(true)})}; invoke(t16996, NM(918), SITE(10888), t16997, uint32_t(3)); }); })});
(void)({ const double t16998 = 1.0; set(a2_13338, NM(114), Value(t16998), SITE(10889)); t16998; });
(void)(co_await Each{({ const Value t16999 = S37_13337; ({ const Value t17000[] = {({ const Value t17001 = k_13339; ({ const Value t17002[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17001, NM(922), SITE(10890), t17002, uint32_t(3)); }); }), ({ const Value t17003 = a2_13338; ({ const Value t17004[] = {TX(762), Value(2.6)}; invoke(t17003, NM(922), SITE(10891), t17004, uint32_t(2)); }); })}; invoke(t16999, NM(270), SITE(10892), t17000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17005 = S37_13337; ({ const Value t17006[] = {({ const Value t17007 = a2_13338; ({ const Value t17008[] = {TX(790), Value(3.0)}; invoke(t17007, NM(922), SITE(10893), t17008, uint32_t(2)); }); }), ({ const Value t17009 = k_13339; ({ const Value t17010[] = {TX(790), Value(3.0)}; invoke(t17009, NM(922), SITE(10894), t17010, uint32_t(2)); }); })}; invoke(t17005, NM(270), SITE(10895), t17006, uint32_t(2)); }); })});
(void)({ const Value t17011 = S37_13337; ({ const Value t17012[] = {TX(958), Value((-16.0)), k_13339}; invoke(t17011, NM(902), SITE(10896), t17012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17013 = S37_13337; ({ const Value t17014[] = {({ const Value t17015 = k_13339; ({ const Value t17016[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t17015, NM(924), SITE(10897), t17016, uint32_t(2)); }); }), ({ const Value t17017 = a2_13338; ({ const Value t17018[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17017, NM(924), SITE(10898), t17018, uint32_t(2)); }); })}; invoke(t17013, NM(270), SITE(10899), t17014, uint32_t(2)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33731
Value w1220(const Call& c) { (void)c;     Value m3_13557 = c[0]; 
(void)({ const double t18892 = 0.0; set(m3_13557, NM(635), Value(t18892), SITE(12239)); t18892; });
(void)({ const double t18893 = 0.0; set(m3_13557, NM(761), Value(t18893), SITE(12240)); t18893; });
(void)({ const Value t18894 = TX(1037); set(m3_13557, NM(946), t18894, SITE(12241)); t18894; });
return undefined;
}
// function 33736
static Sleeper g1222(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13547 = c.fn->held_()[0]; const Value i_13559 = c.fn->held_()[1]; const Value m3_13558 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18896 = S37_13547; ({ const Value t18897[] = {Value((num(i_13559) * 0.15))}; invoke(t18896, NM(856), SITE(12242), t18897, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18898 = m3_13558; ({ const Value t18899[] = {add(element(get(S37_13547, NM(322), SITE(12243)), 1.0), Value(3.0)), get(m3_13558, NM(108), SITE(12244)), made(SHAPE(181), {Value(4.4)})}; invoke(t18898, NM(918), SITE(12245), t18899, uint32_t(3)); }); })});
(void)({ const bool t18900 = true; set(m3_13558, NM(928), Value(t18900), SITE(12246)); t18900; });
co_return undefined;
}
Value w1222(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1222(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34491
Value w1310(const Call& c) { (void)c;     Value a2_13799 = c[0]; Value i_13800 = c[1]; 
(void)({ const double t20434 = 1.0; set(a2_13799, NM(114), Value(t20434), SITE(13220)); t20434; });
(void)({ const Value t20436 = ({ const Value t20435 = (equal(i_13800, Value(2.0)) ? TX(747) : TX(736)); set(a2_13799, NM(113), t20435, SITE(13221)); t20435; }); set(a2_13799, NM(458), t20436, SITE(13222)); t20436; });
return undefined;
}
// function 36646
Value w1432(const Call& c) { (void)c;     Value a2_14199 = c[0]; 
(void)({ const Value t22913 = ({ 0.0; undefined; }); set(a2_14199, NM(57), t22913, SITE(14817)); t22913; });
(void)({ const Value t22914 = a2_14199; const Value t22916 = get(t22914, NM(7), SITE(14818)); const double t22917 = (num(t22916) - 1.0); set(t22914, NM(7), Value(t22917), SITE(14819)); t22917; });
return undefined;
}
// shape3 40944
Value f1536(Value i_14816, Value d_14817, Value p_14818, Value foot8_14819, double s2_14820, Value now4_14821, Value gloss_14822) { Globals& G = *now_; 
Value key7_14823 = ({ Value t24423 = add(add(i_14816, TX(197)), Value(s2_14820)); add(t24423, (truthy(gloss_14822) ? TX(1356) : TX(2))); });
Value m3_14824 = ({ const Value t24424 = G.kept3_1241; ({ const Value t24425[] = {key7_14823}; invoke(t24424, NM(176), SITE(16106), t24425, uint32_t(1)); }); });
if (truthy(m3_14824)) {
{
(void)({ const Value t24426 = G.kept3_1241; ({ const Value t24427[] = {key7_14823}; invoke(t24426, NM(496), SITE(16107), t24427, uint32_t(1)); }); });
(void)({ const Value t24428 = G.kept3_1241; ({ const Value t24429[] = {key7_14823, m3_14824}; invoke(t24428, NM(179), SITE(16108), t24429, uint32_t(2)); }); });
(void)({ const double t24432 = (truthy(get(m3_14824, NM(53), SITE(16112))) ? Jmin(1.0, (({ Value t24431 = ({ const Value t24430 = global(NM(1028), SITE(16109)); invoke(t24430, NM(939), SITE(16110), nullptr, uint32_t(0)); }); (num(t24431) - num(get(m3_14824, NM(53), SITE(16111)))); }) / 450.0)) : 1.0); set(m3_14824, NM(101), Value(t24432), SITE(16113)); t24432; });
return m3_14824;
}
}
if ((equal(m3_14824, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_14825 = Value(function(w1537, "make6", 1, {d_14817, p_14818, foot8_14819, Value(s2_14820), gloss_14822, key7_14823}, 2));
if (truthy(now4_14821)) {
return f1537(Value(false), d_14817, p_14818, foot8_14819, s2_14820, gloss_14822, key7_14823);
}
if (!truthy(({ const Value t24433 = G.queue_1242; ({ const Value t24434[] = {Value(function(w1538, "", 1, {key7_14823}, 2))}; invoke(t24433, NM(55), SITE(16114), t24434, uint32_t(1)); }); }))) {
(void)({ const Value t24435 = G.queue_1242; ({ const Value t24436[] = {made(SHAPE(289), {key7_14823, make6_14825})}; invoke(t24435, NM(2), SITE(16115), t24436, uint32_t(1)); }); });
}
if (!G.busy2_1246) {
{
(void)(G.busy2_1246 = true);
(void)({ const Value t24437[] = {G.next_6106, Value(40.0)}; call(global(NM(1030), SITE(16116)), undefined, t24437, uint32_t(2)); });
}
}
return null;
}
// put6 41801
Value f1567(double dy_15137, double w_15138, Value col_15139, double a2_15140, Value A3_15126, Value c2_15124, Value tone3_15127, Value l_15130, Value n3_15132) { if (missing(a2_15140)) a2_15140 = 1.0; 
(void)({ const double t25131 = (num(A3_15126) * a2_15140); set(c2_15124, NM(45), Value(t25131), SITE(16475)); t25131; });
(void)({ const Value t25133 = ({ const Value t25132[] = {col_15139}; call(tone3_15127, undefined, t25132, uint32_t(1)); }); set(c2_15124, NM(158), t25133, SITE(16476)); t25133; });
(void)({ const double t25134 = w_15138; set(c2_15124, NM(162), Value(t25134), SITE(16477)); t25134; });
(void)f1566(dy_15137, c2_15124, l_15130, n3_15132);
(void)({ const Value t25135 = c2_15124; invoke(t25135, NM(163), SITE(16478), nullptr, uint32_t(0)); });
return undefined;
}
// f3 44195
Value f1571(double u_15190, double v_15191, Value x_15179, double c2_15186, double d_15187, Value y_15180) { 
return listed({Value((num(add(x_15179, Value((u_15190 * c2_15186)))) - (v_15191 * d_15187))), add(add(y_15180, Value((u_15190 * d_15187))), Value((v_15191 * c2_15186)))});
}
// function 44695
Value w1629(const Call& c) { (void)c;     Value f3_15550 = c[0]; 
return Value((!equal(get(f3_15550, NM(56), SITE(16959)), TX(1434)) && !equal(get(f3_15550, NM(56), SITE(16960)), TX(1435))));
}
// find2 49124
Value f1755(double a2_16951, double b_16952, Value world_16945, double day17_16946, double el2_16947) { 
if ((({ double t29100 = f1754(a2_16951, world_16945, day17_16946, el2_16947); (t29100 * f1754(b_16952, world_16945, day17_16946, el2_16947)); }) > 0.0)) {
return null;
}
bool up6_16953 = (f1754(b_16952, world_16945, day17_16946, el2_16947) > 0.0);
{ double i_16954 = 0.0;
for (; (i_16954 < 24.0); (i_16954 = (i_16954 + 1.0))) {
{
double m3_16955 = (({ double t29102 = a2_16951; (t29102 + b_16952); }) / 2.0);
if (((f1754(m3_16955, world_16945, day17_16946, el2_16947) > 0.0) == up6_16953)) {
(void)(b_16952 = m3_16955);
} else {
(void)(a2_16951 = m3_16955);
}
}
} }
return Value((({ double t29103 = a2_16951; (t29103 + b_16952); }) / 2.0));
}
// function 53404
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const bool flat10_17992 = truthy(c.fn->held_()[0]); const double X02_17997 = num(c.fn->held_()[1]); const double soft9_17988 = num(c.fn->held_()[2]); const double W8_17995 = num(c.fn->held_()[3]); const Value hx7_17993 = c.fn->held_()[4]; const double Y02_17998 = num(c.fn->held_()[5]); const double Hh_17996 = num(c.fn->held_()[6]); const Value css12_17961 = c.fn->held_()[7]; const Value mixc16_17962 = c.fn->held_()[8]; const Value BLACK22_17967 = c.fn->held_()[9]; const Value c2_17957 = c.fn->held_()[10]; const double r_17999 = num(c.fn->held_()[11]); const Value L3_17963 = c.fn->held_()[12]; const Value now4_17976 = c.fn->held_()[13];  Value k_18000 = c[0]; Value n3_18001 = c[1]; 
Value cx_18002 = (flat10_17992 ? Value(((X02_17997 + (soft9_17988 / 2.0)) + ((W8_17995 * num(add(n3_18001, Value(0.5)))) / 3.0))) : hx7_17993); double cy_18003 = (flat10_17992 ? (Y02_17998 + (Hh_17996 / 2.0)) : (Y02_17998 + ((Hh_17996 * num(add(n3_18001, Value(0.5)))) / 3.0))); bool on13_18004 = f1928(k_18000, now4_17976);
(void)({ const Value t30992 = (on13_18004 ? ({ const Value t30989[] = {element(G.LAMP3_1619, k_18000)}; call(css12_17961, undefined, t30989, uint32_t(1)); }) : ({ const Value t30990[] = {({ const Value t30991[] = {element(G.LAMP3_1619, k_18000), BLACK22_17967, Value(0.82)}; call(mixc16_17962, undefined, t30991, uint32_t(3)); })}; call(css12_17961, undefined, t30990, uint32_t(1)); })); set(c2_17957, NM(25), t30992, SITE(20189)); t30992; });
(void)({ const Value t30993 = c2_17957; invoke(t30993, NM(159), SITE(20190), nullptr, uint32_t(0)); });
(void)({ const Value t30994 = c2_17957; ({ const Value t30995[] = {cx_18002, Value(cy_18003), Value(r_17999), Value(0.0), Value(7.0)}; invoke(t30994, NM(175), SITE(20191), t30995, uint32_t(5)); }); });
(void)({ const Value t30996 = c2_17957; invoke(t30996, NM(161), SITE(20192), nullptr, uint32_t(0)); });
if (on13_18004) {
{
double R3_18005 = (r_17999 * (3.0 + (4.5 * num(get(L3_17963, NM(203), SITE(20193)))))); Value g_18006 = ({ const Value t30997 = c2_17957; ({ const Value t30998[] = {cx_18002, Value(cy_18003), Value(0.0), cx_18002, Value(cy_18003), Value(R3_18005)}; invoke(t30997, NM(42), SITE(20194), t30998, uint32_t(6)); }); });
(void)({ const Value t30999 = g_18006; ({ const Value t31000[] = {Value(0.0), ({ const Value t31001[] = {element(G.LAMP3_1619, k_18000), Value(0.55)}; call(css12_17961, undefined, t31001, uint32_t(2)); })}; invoke(t30999, NM(43), SITE(20195), t31000, uint32_t(2)); }); });
(void)({ const Value t31002 = g_18006; ({ const Value t31003[] = {Value(0.4), ({ const Value t31004[] = {element(G.LAMP3_1619, k_18000), Value(0.2)}; call(css12_17961, undefined, t31004, uint32_t(2)); })}; invoke(t31002, NM(43), SITE(20196), t31003, uint32_t(2)); }); });
(void)({ const Value t31005 = g_18006; ({ const Value t31006[] = {Value(1.0), ({ const Value t31007[] = {element(G.LAMP3_1619, k_18000), Value(0.0)}; call(css12_17961, undefined, t31007, uint32_t(2)); })}; invoke(t31005, NM(43), SITE(20197), t31006, uint32_t(2)); }); });
(void)({ const Value t31008 = g_18006; set(c2_17957, NM(25), t31008, SITE(20198)); t31008; });
(void)({ const Value t31009 = c2_17957; ({ const Value t31010[] = {Value((num(cx_18002) - R3_18005)), Value((cy_18003 - R3_18005)), Value((2.0 * R3_18005)), Value((2.0 * R3_18005))}; invoke(t31009, NM(44), SITE(20199), t31010, uint32_t(4)); }); });
}
}
return undefined;
}
// function 56592
Value w2056(const Call& c) { (void)c;   const double k2_19444 = num(c.fn->held_()[0]);  Value w2_19498 = c[0]; 
return element(get(w2_19498, NM(205), SITE(22560)), k2_19444);
}
// lobe2 58520
Value f2192(Value x_20462, double y_20463, Value dir_20464, double R3_20465, double h5_20466, double turn6_20467, double a2_20468, Value own9_20469, Box* c2_18573) { Globals& G = *now_; 
if ((a2_20468 < 0.004)) {
return undefined;
}
(void)({ const Value t37899 = c2_18573->v; invoke(t37899, NM(31), SITE(24256), nullptr, uint32_t(0)); });
(void)({ const Value t37900 = c2_18573->v; ({ const Value t37901[] = {x_20462, Value(y_20463)}; invoke(t37900, NM(180), SITE(24257), t37901, uint32_t(2)); }); });
(void)({ const Value t37902 = c2_18573->v; ({ const Value t37903[] = {dir_20464, Value(1.0)}; invoke(t37902, NM(155), SITE(24258), t37903, uint32_t(2)); }); });
(void)({ const Value t37904 = c2_18573->v; ({ const Value t37905[] = {Value(turn6_20467)}; invoke(t37904, NM(556), SITE(24259), t37905, uint32_t(1)); }); });
(void)({ const Value t37906 = c2_18573->v; ({ const Value t37907[] = {Value((R3_20465 / 2.0)), Value(h5_20466)}; invoke(t37906, NM(155), SITE(24260), t37907, uint32_t(2)); }); });
Value g_20470 = ({ const Value t37908 = c2_18573->v; ({ const Value t37909[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t37908, NM(42), SITE(24261), t37909, uint32_t(6)); }); });
for (Walk t37910(G.BEAM_1694); t37910.next();) { const Value t37911 = listOf(t37910.now()); Value t_20471 = element(t37911, 0.0); Value q2_20472 = element(t37911, 1.0);
(void)({ const Value t37912 = g_20470; ({ const Value t37913[] = {t_20471, ({ const Value t37914[] = {G.LAMP2_1704, Value((a2_20468 * num(q2_20472)))}; call(G.css2_1628, undefined, t37914, uint32_t(2)); })}; invoke(t37912, NM(43), SITE(24262), t37913, uint32_t(2)); }); });
}
(void)({ const Value t37915 = g_20470; set(c2_18573->v, NM(25), t37915, SITE(24263)); t37915; });
if (!truthy(own9_20469)) {
{
(void)({ const Value t37916 = c2_18573->v; invoke(t37916, NM(159), SITE(24264), nullptr, uint32_t(0)); });
(void)({ const Value t37917 = c2_18573->v; ({ const Value t37918[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t37917, NM(214), SITE(24265), t37918, uint32_t(4)); }); });
}
}
(void)({ const Value t37919 = c2_18573->v; invoke(t37919, NM(161), SITE(24266), nullptr, uint32_t(0)); });
(void)({ const Value t37920 = c2_18573->v; invoke(t37920, NM(38), SITE(24267), nullptr, uint32_t(0)); });
return undefined;
}
// clearOf 55525
bool f2268(Value X_20886, Value r_20887, Box* near13_18715) { 
for (Walk t38779(near13_18715->v); t38779.next();) { Value i_20888 = t38779.now();
if (((({ Value t38781 = get(i_20888, NM(75), SITE(24737)); !equal(t38781, ({ 0.0; undefined; })); }) && !equal(get(i_20888, NM(56), SITE(24738)), TX(52))) ? (less(X_20886, Value((num(get(i_20888, NM(77), SITE(24729))) - num(r_20887))), 1) && less(X_20886, add(get(i_20888, NM(75), SITE(24730)), r_20887), 0)) : (((!equal(get(i_20888, NM(56), SITE(24731)), TX(52)) && !equal(get(i_20888, NM(56), SITE(24732)), TX(172))) || less(Value(std::fabs((num(X_20886) - num(get(i_20888, NM(77), SITE(24733)))))), r_20887, 0)) && ({ double t38780 = std::fabs((num(X_20886) - num(get(i_20888, NM(77), SITE(24734))))); less(Value(t38780), ((equal(get(i_20888, NM(56), SITE(24735)), TX(40)) || equal(get(i_20888, NM(56), SITE(24736)), TX(41))) ? Value(90.0) : r_20887), 0); })))) {
return false;
}
}
return true;
}
Value w2268(const Call& c) { (void)c; Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2268(c[0], c[1], near13_18715)); }
// feet3 59116
Value f2343(Value v_21295, Value st4_21232) { 
return (equal(get(st4_21232, NM(865), SITE(25176)), TX(659)) ? add(Value(Jround((num(v_21295) * 3.281))), TX(1840)) : add(v_21295, TX(1759)));
}
// function 62601
Value w2434(const Call& c) { (void)c;   const Value c2_21801 = c.fn->held_()[0]; const double d_21819 = num(c.fn->held_()[1]);  Value p_21820 = c[0]; Value i_21821 = c[1]; 
return ({ const Value t40366 = c2_21801; const Value t40367 = element(t40366, (truthy(i_21821) ? TX(102) : TX(103))); ({ const Value t40368[] = {element(p_21820, 0.0), Value((num(element(p_21820, 1.0)) - d_21819))}; call(t40367, t40366, t40368, uint32_t(2)); }); });
}
// r 70220
Value f2610(Value e_23052, Value q2_23027, Box* j_23034) { Globals& G = *now_; 
return ({ const Value t43044[] = {get(q2_23027, NM(110), SITE(27459)), add(Value(340.0), e_23052), j_23034->v}; call(G.hash_226, undefined, t43044, uint32_t(3)); });
}
Value w2610(const Call& c) { (void)c; const Value q2_23027 = c.fn->held_()[0]; Box* j_23034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2610(c[0], q2_23027, j_23034)); }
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
// r 72157
Value f2666(Value n3_23493, double i_23480) { Globals& G = *now_; 
return ({ const Value t43977[] = {Value(i_23480), add(Value(8800.0), n3_23493)}; call(G.hash_226, undefined, t43977, uint32_t(2)); });
}
Value w2666(const Call& c) { (void)c; const double i_23480 = num(c.fn->held_()[0]); return Value(f2666(c[0], i_23480)); }
// out10 73202
Value f2716(Value c2_23795, Value l_23803) { 
(void)({ const Value t44624 = c2_23795; invoke(t44624, NM(159), SITE(28466), nullptr, uint32_t(0)); });
(void)({ const Value t44625 = l_23803; ({ const Value t44626[] = {Value(function(w2717, "", 2, {c2_23795}, 2))}; invoke(t44625, NM(21), SITE(28467), t44626, uint32_t(1)); }); });
(void)({ const Value t44627 = c2_23795; invoke(t44627, NM(164), SITE(28468), nullptr, uint32_t(0)); });
return undefined;
}
// r 73515
Value f2746(double n3_24059, Value sd_24000, Value q2_24053, Box* e_24054) { Globals& G = *now_; 
return ({ const Value t45098[] = {sd_24000, Value((1930.0 + n3_24059)), element(q2_24053, 3.0), e_24054->v}; call(G.hash_226, undefined, t45098, uint32_t(4)); });
}
// function 73589
Value w2756(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24139 = c[0]; Value i_24140 = c[1]; 
return ({ const Value t45253 = c2_24104; const Value t45254 = element(t45253, (truthy(i_24140) ? TX(102) : TX(103))); ({ const Value t45255[] = {element(p_24139, 0.0), Value((num(element(p_24139, 1.0)) - 1.0))}; call(t45254, t45253, t45255, uint32_t(2)); }); });
}
// function 89396
Value w3091(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27114 = c.fn->held_()[0]; const Value own8_27156 = c.fn->held_()[1]; const double sd_27155 = num(c.fn->held_()[2]); const Value i_27151 = c.fn->held_()[3];  Value B12_27158 = c[0]; 
return ({ const Value t52047 = G.FRONT_2720; const Value t52048 = element(t52047, get(Q2_27114, NM(1153), SITE(32771))); ({ const Value t52049[] = {B12_27158, Value(14.4), get(own8_27156, NM(182), SITE(32772)), Value(sd_27155), i_27151}; call(t52048, t52047, t52049, uint32_t(5)); }); });
}
// function 89460
Value w3096(const Call& c) { (void)c;   Box* e_27196 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_27194 = c.fn->held_()[1];  Value B12_27198 = c[0]; 
return f3123(B12_27198, (equal(e_27196->v, Value(0.0)) ? 1.0 : (equal(e_27196->v, Value(2.0)) ? (-1.0) : 0.0)), j_27194);
}
// function 90237
Value w3189(const Call& c) { (void)c;   const Value c2_27698 = c.fn->held_()[0];  Value q2_27723 = c[0]; Value i_27724 = c[1]; 
return ({ const Value t53449 = c2_27698; const Value t53450 = element(t53449, (truthy(i_27724) ? TX(102) : TX(103))); ({ const Value t53451[] = {element(q2_27723, 0.0), element(q2_27723, 1.0)}; call(t53450, t53449, t53451, uint32_t(2)); }); });
}
// streetPieces 90523
Value f3222(Value K_27931) { Globals& G = *now_; 
Value out10_27932 = Value(array()); const Value t53918 = K_27931; needObject(t53918); Value X02_27933 = get(t53918, NM(117), SITE(33902)); Value X12_27934 = get(t53918, NM(118), SITE(33903)); Value world_27935 = get(t53918, NM(119), SITE(33904));
Value t_27937 = ({ const Value t53919[] = {world_27935, get(K_27931, NM(77), SITE(33905))}; call(G.underAt_2665, undefined, t53919, uint32_t(2)); });
if (truthy(t_27937)) {
{
for (Walk t53920(get(t_27937, NM(76), SITE(33906))); t53920.next();) { Value h4_27940 = t53920.now();
if ((less(get(h4_27940, NM(96), SITE(33907)), X02_27933, 1) && less(get(h4_27940, NM(95), SITE(33908)), X12_27934, 0))) {
(void)f3223(({ const Value t53921[] = {world_27935, h4_27940}; call(G.hallPlace_2747, undefined, t53921, uint32_t(2)); }), X02_27933, X12_27934, world_27935, out10_27932, K_27931);
}
}
}
}
for (Walk t53922(({ const Value t53923[] = {world_27935, X02_27933, X12_27934}; call(G.domesNear_2676, undefined, t53923, uint32_t(3)); })); t53922.next();) { Value d_27941 = t53922.now();
(void)f3223(({ const Value t53924[] = {world_27935, d_27941}; call(G.domePlace_2748, undefined, t53924, uint32_t(2)); }), X02_27933, X12_27934, world_27935, out10_27932, K_27931);
}
return out10_27932;
}
// css 90548
Value w3229(const Call& c) { (void)c;      
return TX(2);
}
// at14 90740
Value f3252(double y02_28087, double wide4_28088, double a3_28089, Value col_28090, double streak2_28091, double v_28078, double u_28077, Box* R3_28080, Box* G16_28081, Box* B12_28082) { Globals& G = *now_; 
double q2_28092 = ((v_28078 - y02_28087) / wide4_28088);
double k_28093 = ((a3_28089 * std::exp(((-q2_28092) * q2_28092))) * (1.0 + (streak2_28091 * num(({ const Value t54193[] = {Value(77.0), Value(3.0), Value((q2_28092 * 3.1)), Value((u_28077 * 1.3))}; call(G.noise_227, undefined, t54193, uint32_t(4)); })))));
(void)(R3_28080->v = ({ Value t54194 = R3_28080->v; add(t54194, Value((num(element(col_28090, 0.0)) * k_28093))); }));
(void)(G16_28081->v = ({ Value t54195 = G16_28081->v; add(t54195, Value((num(element(col_28090, 1.0)) * k_28093))); }));
(void)(B12_28082->v = ({ Value t54196 = B12_28082->v; add(t54196, Value((num(element(col_28090, 2.0)) * k_28093))); }));
return undefined;
}
// function 91510
Value w3279(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1]; const Value X_28439 = c.fn->held_()[2];   
return f3284(K_28432, q2_28436, X_28439);
}
// hi 92737
Value f3329(double X_28774, Value Y_28748, Value N8_28744, Value dx_28746, Value i0_28743) { Globals& G = *now_; 
Value j_28775 = f3328(X_28774, dx_28746, i0_28743, N8_28744); double a2_28776 = double(i32(num(j_28775)) | i32(0.0));
return ({ const Value t55848[] = {element(Y_28748, a2_28776), element(Y_28748, Jmin((num(N8_28744) - 1.0), (a2_28776 + 1.0))), Value((num(j_28775) - a2_28776))}; call(G.mix3_223, undefined, t55848, uint32_t(3)); });
}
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
// high4 94668
Value f3403(double v_29367, Value R3_29338, Value land_29332, Value n3_29319, Value K_29318, Value i0_29321) { Globals& G = *now_; 
double j_29368 = std::floor(v_29367);
return ({ const Value t56992[] = {f3404(j_29368, R3_29338, land_29332, n3_29319, K_29318, i0_29321), f3404((j_29368 + 1.0), R3_29338, land_29332, n3_29319, K_29318, i0_29321), Value((v_29367 - j_29368))}; call(G.mix3_223, undefined, t56992, uint32_t(3)); });
}
// seen2 94968
Value f3425(double a2_29511, double b_29512, Value K_29494, double L0_29501, double nb_29502, Value hide_29503) { Globals& G = *now_; 
if (truthy(get(K_29494, NM(388), SITE(35930)))) {
return Value(100000.0);
}
Value t_29513 = Value((-100000.0));
{ Value q2_29514 = ({ const Value t57216[] = {Value(std::floor(((a2_29511 - L0_29501) / G.BIN2_3038))), Value(0.0), Value((nb_29502 - 1.0))}; call(G.clamp4_222, undefined, t57216, uint32_t(3)); });
for (; ({ Value t57218 = q2_29514; less(t57218, ({ const Value t57217[] = {Value(std::floor(((b_29512 - L0_29501) / G.BIN2_3038))), Value(0.0), Value((nb_29502 - 1.0))}; call(G.clamp4_222, undefined, t57217, uint32_t(3)); }), 2); }); (q2_29514 = Value((num(q2_29514) + 1.0)))) {
if (({ Value t57219 = element(hide_29503, q2_29514); less(t57219, t_29513, 1); })) {
(void)(t_29513 = element(hide_29503, q2_29514));
}
} }
return t_29513;
}
// function 95230
Value w3451(const Call& c) { (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double h4_29726 = num(c.fn->held_()[1]);  Value __29750 = c[0]; Value e_29751 = c[1]; Value l_29752 = c[2]; 
return listed({({ Value t57843 = add(a2_29724, Value(0.2)); add(t57843, Value((num(e_29751) * 0.7))); }), Value((h4_29726 - 1.08))});
}
// function 95572
Value w3491(const Call& c) { (void)c;   const Value K_29962 = c.fn->held_()[0];  Value q2_29981 = c[0]; 
return ({ const Value t58415 = get(K_29962, NM(119), SITE(36470)); ({ const Value t58416[] = {q2_29981}; invoke(t58415, NM(40), SITE(36471), t58416, uint32_t(1)); }); });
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
// function 100941
Value w3658(const Call& c) { (void)c;     Value q2_31304 = c[0]; 
return ({ const Value t61925 = get(q2_31304, NM(1556), SITE(38185)); truthy(t61925) ? t61925 : Value(0.0); });
}
// build5 102320
Value f3771(Value sc_32260, Value L3_32261, Value P14_32262, Value at__32263, Value out10_32264, Value step4_32265) { Globals& G = *now_; 
Value w_32266 = get(sc_32260, NM(4), SITE(38895)); Value S03_32267 = get(out10_32264, NM(77), SITE(38896)); Value S110_32268 = add(S03_32267, get(out10_32264, NM(58), SITE(38897))); Value C5_32269 = construct(global(NM(396), SITE(38898)), nullptr, uint32_t(0)); Value F6_32270 = Value(function(w3772, "F6", 1, {C5_32269, sc_32260, out10_32264}, 2)); Value R3_32271 = Value(function(w3773, "R3", 3, {at__32263}, 2));
for (Walk t63360(({ const Value t63361 = w_32266; ({ const Value t63362[] = {S03_32267, S110_32268, TX(56)}; invoke(t63361, NM(74), SITE(38899), t63362, uint32_t(3)); }); })); t63360.next();) { Value b_32283 = t63360.now();
{
double a0_32284 = Jmax(num(get(b_32283, NM(77), SITE(38900))), num(S03_32267)); double a1_32285 = Jmin(num(get(b_32283, NM(75), SITE(38901))), num(S110_32268));
if (((a1_32285 - a0_32284) < 0.05)) {
continue;
}
Value X_32286 = listed({Value(a0_32284)});
{ Value s2_32289 = Value((std::ceil(((a0_32284 + 0.5) / num(step4_32265))) * num(step4_32265)));
for (; less(s2_32289, Value((a1_32285 - 0.5)), 0); (void)(s2_32289 = add(s2_32289, step4_32265))) {
(void)({ const Value t63364 = X_32286; ({ const Value t63365[] = {s2_32289}; invoke(t63364, NM(2), SITE(38902), t63365, uint32_t(1)); }); });
} }
(void)({ const Value t63366 = X_32286; ({ const Value t63367[] = {Value(a1_32285)}; invoke(t63366, NM(2), SITE(38903), t63367, uint32_t(1)); }); });
double deep4_32287 = (less(get(b_32283, NM(58), SITE(38904)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_32290 = 0.0;
for (; ({ double t63369 = (i_32290 + 1.0); less(Value(t63369), lengthOf(X_32286, SITE(38905)), 0); }); (i_32290 = (i_32290 + 1.0))) {
{
Value p_32291 = f3772(element(X_32286, i_32290), C5_32269, sc_32260, out10_32264); Value q2_32292 = f3772(element(X_32286, (i_32290 + 1.0)), C5_32269, sc_32260, out10_32264);
for (Walk t63370(listed({Value((-1.0)), Value(1.0)})); t63370.next();) { Value side7_32299 = t63370.now();
{
double s__32301 = (less(side7_32299, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t63372 = f3776(0.02, side7_32299); Value t63373 = f3776(0.02, side7_32299); f3775(t63372, 0.0, t63373, 0.17, ({ const Value t63371[] = {G.CONCRETE2_3277, Value(0.8)}; call(G.dim5_3281, undefined, t63371, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63377 = f3776(0.02, side7_32299); Value t63378 = f3776(0.55, side7_32299); f3775(t63377, 0.17, t63378, 0.17, ({ const Value t63374 = sc_32260; ({ const Value t63375[] = {({ const Value t63376[] = {G.CONCRETE2_3277, Value(1.1)}; call(G.dim5_3281, undefined, t63376, uint32_t(2)); }), Value(0.9)}; invoke(t63374, NM(281), SITE(38906), t63375, uint32_t(2)); }); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63380 = f3776(0.55, side7_32299); Value t63381 = f3776(0.55, side7_32299); f3775(t63380, 0.17, t63381, (-0.5), ({ const Value t63379[] = {G.CONCRETE2_3277, Value(s__32301)}; call(G.dim5_3281, undefined, t63379, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63383 = f3776(0.55, side7_32299); Value t63384 = f3776((-1.1), side7_32299); f3775(t63383, (-0.5), t63384, (-0.72), ({ const Value t63382[] = {G.CONCRETE2_3277, Value(0.42)}; call(G.dim5_3281, undefined, t63382, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63386 = f3776((-1.1), side7_32299); Value t63387 = f3776((-1.1), side7_32299); f3775(t63386, (-0.72), t63387, (-deep4_32287), ({ const Value t63385[] = {G.CONCRETE2_3277, Value((0.68 * s__32301))}; call(G.dim5_3281, undefined, t63385, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });

(void)f3778(0.24, 0.82, 0.94, ({ const Value t63388[] = {G.STEEL5_3278, Value(0.86)}; call(G.dim5_3281, undefined, t63388, uint32_t(2)); }), L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
(void)f3778(0.24, 0.94, 1.1, G.STEEL5_3278, L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
(void)f3778(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
(void)f3778(0.26, 0.48, 0.56, ({ const Value t63389[] = {G.STEEL5_3278, Value(0.84)}; call(G.dim5_3281, undefined, t63389, uint32_t(2)); }), L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
}
}
(void)({ Value t63391 = f3773(p_32291, Value(((-num(get(p_32291, NM(1665), SITE(38907)))) + 1.1)), Value((-deep4_32287)), at__32263); Value t63392 = f3773(p_32291, Value((num(get(p_32291, NM(1678), SITE(38908))) - 1.1)), Value((-deep4_32287)), at__32263); Value t63393 = f3773(q2_32292, Value((num(get(q2_32292, NM(1678), SITE(38909))) - 1.1)), Value((-deep4_32287)), at__32263); Value t63394 = f3773(q2_32292, Value(((-num(get(q2_32292, NM(1665), SITE(38910)))) + 1.1)), Value((-deep4_32287)), at__32263); f3774(t63391, t63392, t63393, t63394, ({ const Value t63390[] = {G.CONCRETE2_3277, Value(0.36)}; call(G.dim5_3281, undefined, t63390, uint32_t(2)); }), L3_32261); });
}
} }
{ double s2_32309 = (std::ceil((a0_32284 / 4.0)) * 4.0);
for (; (s2_32309 < a1_32285); (void)(s2_32309 = (s2_32309 + 4.0))) {
{
Value p_32310 = f3772(Value(s2_32309), C5_32269, sc_32260, out10_32264);
for (Walk t63396(listed({Value((-1.0)), Value(1.0)})); t63396.next();) { Value side7_32311 = t63396.now();
(void)({ const Value t63397 = sc_32260; ({ const Value t63398[] = {L3_32261, p_32310, at__32263, Value((num(side7_32311) * num(add((less(side7_32311, Value(0.0), 0) ? get(p_32310, NM(1665), SITE(38911)) : get(p_32310, NM(1678), SITE(38912))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE2_3279, Value(0.17)}; invoke(t63397, NM(882), SITE(38913), t63398, uint32_t(9)); }); });
}
}
} }
double n3_32288 = Jmax(1.0, Jround(({ Value t63399 = get(b_32283, NM(58), SITE(38914)); (num(t63399) / G.SPAN3_3282); })));
{ double i_32312 = 1.0;
for (; (i_32312 < n3_32288); (i_32312 = (i_32312 + 1.0))) {
{
Value s2_32313 = ({ Value t63402 = get(b_32283, NM(77), SITE(38915)); add(t63402, Value((({ Value t63401 = get(b_32283, NM(58), SITE(38916)); (num(t63401) * i_32312); }) / n3_32288))); });
if ((less(s2_32313, S03_32267, 0) || less(s2_32313, S110_32268, 3))) {
continue;
}
(void)f3779(sc_32260, L3_32261, F6_32270, R3_32271, b_32283, s2_32313, deep4_32287, out10_32264);
}
} }
for (Walk t63403(listed({listed({get(b_32283, NM(77), SITE(38917)), Value(1.0)}), listed({get(b_32283, NM(75), SITE(38918)), Value((-1.0))})})); t63403.next();) { const Value t63404 = listOf(t63403.now()); Value m3_32314 = element(t63404, 0.0); Value dir_32315 = element(t63404, 1.0);
if ((((less(m3_32314, Value((num(S03_32267) - 2.1)), 3) && less(m3_32314, add(S110_32268, Value(2.1)), 0)) && less(add(m3_32314, Value((num(dir_32315) * 2.0))), S03_32267, 3)) && less(add(m3_32314, Value((num(dir_32315) * 2.0))), S110_32268, 0))) {
{
Value p_32316 = f3772(add(m3_32314, Value((num(dir_32315) * 2.0))), C5_32269, sc_32260, out10_32264); Value g_32317 = f3772(Value((num(m3_32314) - (num(dir_32315) * 0.6))), C5_32269, sc_32260, out10_32264); double l_32318 = ((-num(get(p_32316, NM(1665), SITE(38919)))) - 0.55); Value r_32319 = add(get(p_32316, NM(1678), SITE(38920)), Value(0.55)); double D9_32320 = ((-G.HEAD2_3283) - 1.0);
(void)({ Value t63406 = f3773(p_32316, Value(l_32318), Value(D9_32320), at__32263); Value t63407 = f3773(p_32316, r_32319, Value(D9_32320), at__32263); Value t63408 = f3773(p_32316, r_32319, Value((-0.5)), at__32263); Value t63409 = f3773(p_32316, Value(l_32318), Value((-0.5)), at__32263); f3774(t63406, t63407, t63408, t63409, ({ const Value t63405[] = {G.CONCRETE2_3277, Value(0.72)}; call(G.dim5_3281, undefined, t63405, uint32_t(2)); }), L3_32261); });
for (Walk t63410(listed({listed({Value(l_32318), Value(0.9)}), listed({r_32319, Value(0.8)})})); t63410.next();) { const Value t63411 = listOf(t63410.now()); Value o_32321 = element(t63411, 0.0); Value k_32322 = element(t63411, 1.0);
(void)({ Value t63413 = f3773(g_32317, o_32321, Value(D9_32320), at__32263); Value t63414 = f3773(p_32316, o_32321, Value(D9_32320), at__32263); Value t63415 = f3773(p_32316, o_32321, Value(0.17), at__32263); Value t63416 = f3773(g_32317, o_32321, Value(0.17), at__32263); f3774(t63413, t63414, t63415, t63416, ({ const Value t63412[] = {G.CONCRETE2_3277, k_32322}; call(G.dim5_3281, undefined, t63412, uint32_t(2)); }), L3_32261); });
}
}
}
}
}
}
return undefined;
}
// function 105022
Value w3885(const Call& c) { (void)c;     Value x_33012 = c[0]; Value y_33013 = c[1]; 
return Value((num(x_33012) - num(y_33013)));
}
// function 105271
Value w3908(const Call& c) { Globals& G = *now_; (void)c;     Value x_33239 = c[0]; 
return listed({x_33239, Value(G.TZ_1084)});
}
// land 108244
Value f4098(Value x_34361, Value b_34362, Value walk5_34346, Value sc_34339, Value off3_34343, Value mid5_34342, double sg_34344, Value cols_34348, Value out10_34341) { 
Value p_34363 = f4096(x_34361, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
return (((less(b_34362, Value(0.1), 0) && less(x_34361, element(walk5_34346, 0.0), 1)) && less(x_34361, element(walk5_34346, 1.0), 0)) ? ({ Value t66817 = get(p_34363, NM(200), SITE(41351)); add(t66817, element(walk5_34346, 2.0)); }) : ({ const Value t66818 = sc_34339; ({ const Value t66819[] = {p_34363, Value(1.0), add(off3_34343, b_34362), Value((num(mid5_34342) - (sg_34344 * num(x_34361))))}; invoke(t66818, NM(1166), SITE(41352), t66819, uint32_t(4)); }); }));
}
// level2 109355
Value f4156(Value X_34749, Value m3_34742) { Globals& G = *now_; 
return ({ const Value t67641[] = {Value((less(X_34749, get(m3_34742, NM(77), SITE(41964)), 0) ? ((num(get(m3_34742, NM(77), SITE(41961))) - 500.0) - num(X_34749)) : (({ double t67642 = (num(X_34749) - num(get(m3_34742, NM(77), SITE(41962)))); (t67642 - num(get(m3_34742, NM(75), SITE(41963)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_225, undefined, t67641, uint32_t(3)); });
}
// at14 109674
Value f4200(double X_35014, Value o_35015, double h4_35016, Value d_35017, Value mid5_35008, double ca_35006, double sa_35007) { 
double n3_35018 = std::exp((-Jpow(((num(o_35015) - num(mid5_35008)) / 1.7), 4.0))); double Q2_35019 = (X_35014 + (num(d_35017) * n3_35018));
return listed({Value(((ca_35006 * num(o_35015)) + (sa_35007 * Q2_35019))), Value(h4_35016), Value(((sa_35007 * num(o_35015)) - (ca_35006 * Q2_35019)))});
}
// function 113047
Value w4388(const Call& c) { (void)c;     Value v_36095 = c[0]; 
return ({ const Value t69650 = v_36095; ({ const Value t69651[] = {Value(1.0)}; invoke(t69650, NM(174), SITE(43147), t69651, uint32_t(1)); }); });
}
// Y 113123
double f4398(Value v_36181, double y_36173, double th2_36117, double kE_36118) { 
return (((y_36173 + th2_36117) - 2.0) - (num(v_36181) * kE_36118));
}
// function 113219
Value w4410(const Call& c) { (void)c;   const Value wide0_36142 = c.fn->held_()[0];  Value __36221 = c[0]; Value i_36222 = c[1]; 
double r_36223 = Jmin(Jmin(9.0, num(i_36222)), ((num(lengthOf(wide0_36142, SITE(43678))) - 1.0) - num(i_36222)));
Value s2_36224 = Value(0.0);
{ double e_36225 = (-r_36223);
for (; (e_36225 <= r_36223); (e_36225 = (e_36225 + 1.0))) {
(void)(s2_36224 = ({ Value t70593 = s2_36224; add(t70593, element(wide0_36142, add(i_36222, Value(e_36225)))); }));
} }
return Value((num(s2_36224) / ((2.0 * r_36223) + 1.0)));
}
// nt 113783
Value f4530(Value t2_36975, Value i_36976, Value s2_36967, double N8_36952) { Globals& G = *now_; 
return ({ const Value t71094[] = {listed({Value((num(s2_36967) * std::cos((((num(t2_36975) / N8_36952) * 2.0) * M_PI)))), Value(std::sin((((num(t2_36975) / N8_36952) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_36976)})}; call(G.norm2_3622, undefined, t71094, uint32_t(1)); });
}
// podend 118325
Value f4615(Value P14_37378, Value front6_37379) { Globals& G = *now_; 
Value d_37380 = ({ const Value t72191[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3630, undefined, t72191, uint32_t(7)); });
(void)({ const Value t72192[] = {P14_37378, d_37380, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_3671, undefined, t72192, uint32_t(5)); });
(void)({ const Value t72193[] = {P14_37378, d_37380, Value(function(w4616, "", 0, {P14_37378, front6_37379, d_37380}, 2))}; call(G.inside9_3635, undefined, t72193, uint32_t(3)); });
(void)({ const Value t72194 = P14_37378; ({ const Value t72195[] = {TX(2563), Value(1.6), TX(1424), Value(0.9)}; invoke(t72194, NM(183), SITE(44371), t72195, uint32_t(4)); }); });
(void)({ const Value t72196 = P14_37378; ({ const Value t72197[] = {({ const Value t72198[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3628, undefined, t72198, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t72196, NM(181), SITE(44372), t72197, uint32_t(3)); }); });
(void)({ const Value t72199 = P14_37378; ({ const Value t72200[] = {({ const Value t72201[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3628, undefined, t72201, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t72199, NM(181), SITE(44373), t72200, uint32_t(3)); }); });
return undefined;
}
// build7 131267
Value f4634(Value gl_37497, Value q2_37498) { Globals& G = *now_; 
Value out10_37499 = Value(array());

if (({ Value t72459 = get(q2_37498, NM(1393), SITE(44495)); !equal(t72459, ({ 0.0; undefined; })); })) {
{
Value p_37514 = ({ const Value t72462 = get(q2_37498, NM(267), SITE(44496)); truthy(t72462) ? t72462 : ({ const Value t72460[] = {get(q2_37498, NM(1393), SITE(44497)), ({ const Value t72461 = get(q2_37498, NM(49), SITE(44498)); truthy(t72461) ? t72461 : Value(0.0); })}; call(G.other_1272, undefined, t72460, uint32_t(2)); }); }); Value side7_37515 = f4359(made(SHAPE(666), {get(q2_37498, NM(1393), SITE(44499)), p_37514, get(q2_37498, NM(540), SITE(44500)), get(q2_37498, NM(1784), SITE(44501))})); Value A3_37516 = ({ Value t72463 = G.ART_1315; element(t72463, get(q2_37498, NM(1393), SITE(44502))); });
(void)({ A3_37516; undefined; });
Value E2_37517 = ({ const Value t72466 = ({ Value t72465 = G.ENDS_3971; element(t72465, ({ const Value t72464[] = {get(q2_37498, NM(1393), SITE(44503))}; call(G.bodyOf_89, undefined, t72464, uint32_t(1)); })); }); truthy(t72466) ? t72466 : f4383(185.0, 132.0, 88.0, undefined); });
(void)({ Value t72472 = ({ const Value t72467[] = {get(p_37514, NM(128), SITE(44504))}; call(G.hex8_3986, undefined, t72467, uint32_t(1)); }); Value t72473 = (truthy(get(p_37514, NM(13), SITE(44508))) ? ({ const Value t72468[] = {get(p_37514, NM(13), SITE(44505))}; call(G.hex8_3986, undefined, t72468, uint32_t(1)); }) : (truthy(get(p_37514, NM(497), SITE(44507))) ? ({ const Value t72469[] = {get(p_37514, NM(497), SITE(44506))}; call(G.hex8_3986, undefined, t72469, uint32_t(1)); }) : null)); f4635(side7_37515, E2_37517, t72472, t72473, made(SHAPE(667), {get(q2_37498, NM(540), SITE(44509)), ({ const Value t72470[] = {({ const Value t72471 = get(q2_37498, NM(924), SITE(44510)); !t72471.none() ? t72471 : get(q2_37498, NM(1393), SITE(44511)); }), get(A3_37516, NM(534), SITE(44512))}; call(G.outOf_3985, undefined, t72470, uint32_t(2)); })}), 0.0, Value(0.0), gl_37497, q2_37498, out10_37499); });
return out10_37499;
}
}
Value K_37501 = ({ Value t72474 = get(q2_37498, NM(56), SITE(44513)); f470(t72474, get(q2_37498, NM(555), SITE(44514))); }); Value names6_37502 = ({ Value t72475 = get(q2_37498, NM(56), SITE(44515)); Value t72476 = get(q2_37498, NM(555), SITE(44516)); f4620(t72475, t72476, get(q2_37498, NM(78), SITE(44517))); }); Value more7_37503 = made(SHAPE(668), {get(q2_37498, NM(564), SITE(44518)), get(q2_37498, NM(568), SITE(44519))}); Value body3_37504 = ({ const Value t72477[] = {get(q2_37498, NM(1086), SITE(44520))}; call(G.hex8_3986, undefined, t72477, uint32_t(1)); }); Value two7_37505 = (truthy(get(q2_37498, NM(1790), SITE(44522))) ? ({ const Value t72478[] = {get(q2_37498, NM(1790), SITE(44521))}; call(G.hex8_3986, undefined, t72478, uint32_t(1)); }) : null);
(void)({ const Value t72479 = get(K_37501, NM(531), SITE(44523)); ({ const Value t72480[] = {Value(function(w4636, "", 2, {q2_37498, K_37501, more7_37503, names6_37502, two7_37505, body3_37504, gl_37497, out10_37499}, 2))}; invoke(t72479, NM(21), SITE(44524), t72480, uint32_t(1)); }); });
return out10_37499;
}
// function 142559
Value w4777(const Call& c) { (void)c;   const Value q2_38404 = c.fn->held_()[0];  Value a2_38407 = c[0]; Value v_38408 = c[1]; Value i_38409 = c[2]; 
return add(a2_38407, Value((num(v_38408) * num(element(q2_38404, i_38409)))));
}
// function 151115
Value w4816(const Call& c) { (void)c;   const Value c2_38662 = c.fn->held_()[0]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38666 = c.fn->held_()[2]; Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_38670 = c.fn->held_()[4];  Value f3_38682 = c[0]; 
return ({ const Value t74680 = f4814(f3_38682, canHave2_38605, place9_38670); !truthy(t74680) ? t74680 : Value(!truthy(({ const Value t74678 = get(c2_38662, NM(1912), SITE(46084)); ({ const Value t74679[] = {Value(function(w4817, "", 1, {f3_38682, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), b_38666}, 2))}; invoke(t74678, NM(55), SITE(46085), t74679, uint32_t(1)); }); }))); });
}
// function 151072
Value w4877(const Call& c) { (void)c;   Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38849 = c[0]; 
return Value(!f4875(x_38849, FAULTS2_38567));
}
// dream 151288
Value w4903(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_38581 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_38583 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38927 = c[0]; Value id_38928 = c[1]; Value who4_38929 = c[2]; 
(void)({ const Value t75417[] = {s2_38927}; call(free4_38603, undefined, t75417, uint32_t(1)); });
Value c2_38930 = ({ const Value t75418[] = {s2_38927, id_38928}; call(own8_38578->v, undefined, t75418, uint32_t(2)); }); Value k_38931 = ({ const Value t75419 = c2_38930; !truthy(t75419) ? t75419 : f4869(s2_38927, c2_38930, die2_38583); });
(void)({ const Value t75420[] = {({ const Value t75421 = k_38931; !truthy(t75421) ? t75421 : f4858(s2_38927, c2_38930, stamp3_38577); }), TX(2910)}; call(need3_38574, undefined, t75420, uint32_t(2)); });
(void)({ const Value t75422[] = {element(get(element(G.DOOMED_93, k_38931), NM(1186), SITE(46820)), who4_38929), TX(2941)}; call(need3_38574, undefined, t75422, uint32_t(2)); });
Value d_38932 = ({ const Value t75424 = get(s2_38927, NM(1926), SITE(46823)); Value t75423 = get(t75424, NM(1929), SITE(46821)); if (!truthy(t75423)) { t75423 = made(SHAPE(729), {k_38931, get(c2_38930, NM(49), SITE(46824)), TX(55), Value(array()), Value(0.0)}); set(t75424, NM(1929), t75423, SITE(46822)); } t75423; });
(void)({ const Value t75425[] = {Value((equal(get(d_38932, NM(1493), SITE(46825)), TX(55)) && !truthy(({ const Value t75426 = get(d_38932, NM(1964), SITE(46826)); ({ const Value t75427[] = {who4_38929}; invoke(t75426, NM(277), SITE(46827), t75427, uint32_t(1)); }); })))), TX(2942)}; call(need3_38574, undefined, t75425, uint32_t(2)); });
(void)({ const Value t75428 = get(d_38932, NM(1964), SITE(46828)); ({ const Value t75429[] = {who4_38929}; invoke(t75428, NM(2), SITE(46829), t75429, uint32_t(1)); }); });
if (less(lengthOf(get(d_38932, NM(1964), SITE(46830)), SITE(46831)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t75430 = TX(2792); set(d_38932, NM(1493), t75430, SITE(46832)); t75430; });
(void)({ const Value t75434 = ({ Value t75433 = add(({ const Value t75431[] = {s2_38927}; call(stamp3_38577->v, undefined, t75431, uint32_t(1)); }), Value(3.0)); add(t75433, Value(std::floor(num(({ const Value t75432[] = {s2_38927, Value(0.0), Value(4.0)}; call(between6_38581->v, undefined, t75432, uint32_t(3)); }))))); }); set(d_38932, NM(53), t75434, SITE(46833)); t75434; });
(void)({ const Value t75435[] = {s2_38927, glue({TX(2943), get(element(G.DOOMED_93, k_38931), NM(140), SITE(46834)), TX(2944)})}; call(note2_38570->v, undefined, t75435, uint32_t(2)); });
return undefined;
}
// joining 152470
Value f4932(Value w_39008, Box* SPARE_38990, Box* TELL_38989, Box* FIXED_38991) { Globals& G = *now_; 
{ double k_39009 = 0.0;
for (; ({ double t75561 = k_39009; less(Value(t75561), lengthOf(SPARE_38990->v, SITE(46968)), 2); }); (k_39009 = (k_39009 + 1.0))) {
{
Value gone2_39010 = ({ const Value t75564 = ({ const Value t75562 = SPARE_38990->v; ({ const Value t75563[] = {Value(0.0), Value(k_39009)}; invoke(t75562, NM(211), SITE(46969), t75563, uint32_t(2)); }); }); ({ const Value t75565[] = {Value(function(w4933, "", 1, {}, 2))}; invoke(t75564, NM(472), SITE(46970), t75565, uint32_t(1)); }); }); Value plan8_39011 = Value(object());
Value at14_39012 = w_39008; double room8_39013 = 2.0; bool ok2_39014 = true;
for (Walk t75566(G.ORDER2_4585); t75566.next();) { Value id_39016 = t75566.now();
{
Value c2_39017 = element(G.SCENES_4584, id_39016);
if (truthy(({ const bool t75569 = less(get(c2_39017, NM(115), SITE(46971)), Value(17.0), 1); t75569 ? Value(t75569) : ({ const Value t75567 = gone2_39010; ({ const Value t75568[] = {id_39016}; invoke(t75567, NM(277), SITE(46972), t75568, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_39016, TX(2977))) {
{
(void)({ const Value t75570 = get(plan8_39011, NM(1584), SITE(46973)); set(plan8_39011, NM(1993), t75570, SITE(46974)); t75570; });
continue;
}
}
if (truthy(({ const Value t75573 = ({ const Value t75571 = TELL_38989->v; ({ const Value t75572[] = {id_39016}; invoke(t75571, NM(277), SITE(46975), t75572, uint32_t(1)); }); }); !truthy(t75573) ? t75573 : Value(!equal(id_39016, element(TELL_38989->v, 0.0))); }))) {
{
(void)({ const Value t75574 = element(plan8_39011, element(TELL_38989->v, 0.0)); put(plan8_39011, id_39016, t75574); t75574; });
continue;
}
}
if (!truthy(room8_39013)) {
{
(at14_39012 = Value((num(at14_39012) + 1.0)));
(void)(room8_39013 = 2.0);
}
}
if (({ Value t75575 = get(c2_39017, NM(115), SITE(46976)); less(t75575, at14_39012, 1); })) {
{
(void)(at14_39012 = get(c2_39017, NM(115), SITE(46977)));
(void)(room8_39013 = 2.0);
}
}
(room8_39013 = (room8_39013 - 1.0));
(void)({ const Value t75576 = at14_39012; put(plan8_39011, id_39016, t75576); t75576; });
if (truthy(({ const bool t75579 = less(at14_39012, Value(17.0), 1); t75579 ? Value(t75579) : ({ const Value t75578 = element(FIXED_38991->v, id_39016); !truthy(t75578) ? t75578 : Value(({ Value t75577 = at14_39012; !equal(t75577, element(FIXED_38991->v, id_39016)); })); }); }))) {
(void)(ok2_39014 = false);
}
}
}
if ((ok2_39014 && !({ Value t75580 = get(plan8_39011, NM(1994), SITE(46978)); less(t75580, Value((num(get(plan8_39011, NM(1995), SITE(46979))) - 3.0)), 1); }))) {
return made(SHAPE(737), {plan8_39011, gone2_39010});
}
}
} }
return null;
}
// function 152521
Value w4960(const Call& c) { (void)c;     const Value t75786 = listOf(c[0]); Value k_39104 = element(t75786, 0.0); Value label2_39105 = element(t75786, 1.0); Value note2_39106 = element(t75786, 2.0); Value off3_39107 = element(t75786, 3.0); 
return made(SHAPE(743), {k_39104, label2_39105, note2_39106, ({ const Value t75787 = off3_39107; truthy(t75787) ? t75787 : TX(2); })});
}
// function 153631
Value w5065(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39460 = c.fn->held_()[0];  Value id2_39468 = c[0]; 
return Value(({ Value t76949 = get(element(get(s2_39460, NM(1951), SITE(48180)), id2_39468), NM(924), SITE(48181)); less(t76949, ({ const Value t76948[] = {s2_39460}; call(G.stamp2_4718, undefined, t76948, uint32_t(1)); }), 2); }));
}
// function 154749
Value w5094(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39562 = c.fn->held_()[0];  Value id_39577 = c[0]; 
return Value((!truthy(({ const Value t77450[] = {id_39577}; call(G.isRival_4722, undefined, t77450, uint32_t(1)); })) || ({ Value t77452 = get(element(get(s2_39562, NM(1951), SITE(48656)), id_39577), NM(924), SITE(48657)); less(t77452, ({ const Value t77451[] = {s2_39562}; call(G.stamp2_4718, undefined, t77451, uint32_t(1)); }), 2); })));
}
// simOf 154860
Value f5114(Value s2_39638, Value car3_39639) { Globals& G = *now_; 
Value c2_39640 = ({ Value t77581 = G.CARS4_4615; element(t77581, get(car3_39639, NM(110), SITE(48797))); }); Value t_39641 = ({ Value t77582 = G.TYRES2_4634; element(t77582, get(get(car3_39639, NM(1696), SITE(48798)), NM(56), SITE(48799))); }); Value o_39642 = ({ Value t77587 = G.TYRES2_4634; element(t77587, ({ const Value t77586 = ({ Value t77584; t77584 = ({ const Value t77585 = c2_39640; if (t77585.none()) goto L77583; get(t77585, NM(94), SITE(48800)); }); L77583: t77584; }); truthy(t77586) ? t77586 : TX(3027); })); }); Value f3_39643 = get(car3_39639, NM(1912), SITE(48801));
return made(SHAPE(797), {get(car3_39639, NM(110), SITE(48802)), ({ const Value t77588[] = {get(car3_39639, NM(110), SITE(48803)), ({ const Value t77595 = ({ const Value t77592 = get(car3_39639, NM(1952), SITE(48804)); truthy(t77592) ? t77592 : ({ Value t77590; t77590 = ({ const Value t77591 = get(s2_39638, NM(2035), SITE(48805)); if (t77591.none()) goto L77589; get(t77591, NM(60), SITE(48806)); }); L77589: t77590; }); }); truthy(t77595) ? t77595 : Value(!truthy(({ const Value t77593 = get(s2_39638, NM(1391), SITE(48807)); ({ const Value t77594[] = {Value(function(w5115, "", 1, {car3_39639}, 2))}; invoke(t77593, NM(55), SITE(48808), t77594, uint32_t(1)); }); }))); })}; call(G.ours2_4624, undefined, t77588, uint32_t(2)); }), ({ const Value t77596[] = {car3_39639}; call(G.coatOf_4694, undefined, t77596, uint32_t(1)); }), ({ const Value t77597[] = {car3_39639}; call(G.hornOf_4732, undefined, t77597, uint32_t(1)); }), ({ const Value t77598 = get(car3_39639, NM(441), SITE(48809)); !t77598.none() ? t77598 : null; }), Value(Jround(num(get(car3_39639, NM(1840), SITE(48810))))), Value(Jround(num(get(car3_39639, NM(1847), SITE(48811))))), Value((less(get(car3_39639, NM(1921), SITE(48812)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_39639, NM(1696), SITE(48813)), NM(12), SITE(48814))))), Value(Jround(num(get(car3_39639, NM(1919), SITE(48815))))), ({ const Value t77599[] = {Value(({ double t77607 = ({ double t77602 = (1.0 - (0.06 * (1.0 - (num(get(car3_39639, NM(1840), SITE(48816))) / 100.0)))); (t77602 * num(({ const Value t77600 = f3_39643; ({ const Value t77601[] = {Value(function(w5116, "", 2, {}, 2)), Value(1.0)}; invoke(t77600, NM(498), SITE(48817), t77601, uint32_t(2)); }); }))); }); (t77607 / Jpow(({ Value t77606 = ({ const Value t77603[] = {car3_39639}; call(G.mixPace_4699, undefined, t77603, uint32_t(1)); }); (num(t77606) * (1.0 - ({ double t77605 = G.TRIM2_4739; (t77605 * num(({ const Value t77604 = get(car3_39639, NM(1056), SITE(48818)); truthy(t77604) ? t77604 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4602, undefined, t77599, uint32_t(1)); }), Value((truthy(({ const Value t77608[] = {car3_39639, TX(2756)}; call(G.has7_4686, undefined, t77608, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_39639, NM(1919), SITE(48819)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_39639, NM(588), SITE(48824))) ? (truthy(get(get(car3_39639, NM(588), SITE(48822)), NM(1215), SITE(48823))) ? get(get(car3_39639, NM(588), SITE(48820)), NM(135), SITE(48821)) : TX(3323)) : TX(3324)), ({ const Value t77609[] = {Value(({ double t77612 = ({ double t77611 = ({ Value t77610 = get(t_39641, NM(642), SITE(48825)); (num(t77610) / num(get(o_39642, NM(642), SITE(48826)))); }); (t77611 * (less(get(get(car3_39639, NM(1696), SITE(48827)), NM(12), SITE(48828)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t77612 * (truthy(get(get(car3_39639, NM(531), SITE(48829)), NM(299), SITE(48830))) ? 1.06 : 1.0)); }))}; call(G.r3_4602, undefined, t77609, uint32_t(1)); }), Value((less(get(get(car3_39639, NM(1696), SITE(48831)), NM(12), SITE(48832)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t77621 = get(get(car3_39639, NM(1696), SITE(48836)), NM(56), SITE(48837)); equal(t77621, ({ const Value t77620 = ({ Value t77618; t77618 = ({ const Value t77619 = c2_39640; if (t77619.none()) goto L77617; get(t77619, NM(94), SITE(48838)); }); L77617: t77618; }); truthy(t77620) ? t77620 : TX(3027); })); }) ? Value(0.0) : ({ Value t77616 = made(SHAPE(798), {Value((equal(({ Value t77614; t77614 = ({ const Value t77615 = c2_39640; if (t77615.none()) goto L77613; get(t77615, NM(94), SITE(48833)); }); L77613: t77614; }), TX(3015)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t77616, get(get(car3_39639, NM(1696), SITE(48834)), NM(56), SITE(48835))); })), Value((truthy(get(get(car3_39639, NM(531), SITE(48839)), NM(299), SITE(48840))) ? 1.2 : 1.0)), ({ const Value t77622[] = {Value(({ double t77624 = ({ Value t77623 = get(t_39641, NM(13), SITE(48841)); (num(t77623) / num(get(o_39642, NM(13), SITE(48842)))); }); (t77624 * (truthy(get(get(car3_39639, NM(531), SITE(48843)), NM(299), SITE(48844))) ? 0.98 : 1.0)); }))}; call(G.r3_4602, undefined, t77622, uint32_t(1)); }), get(t_39641, NM(508), SITE(48845)), ({ const Value t77625 = f3_39643; ({ const Value t77626[] = {Value(function(w5117, "", 1, {}, 2))}; invoke(t77625, NM(16), SITE(48846), t77626, uint32_t(1)); }); }), ({ const Value t77627[] = {car3_39639}; call(G.setting_4701, undefined, t77627, uint32_t(1)); }), ({ Obj* t77628 = object(4); t77628->put(NM(2051), Value(0.0)); t77628->put(NM(1914), Value(1.0)); copyInto(t77628, get(car3_39639, NM(179), SITE(48847))); copyInto(t77628, (less(get(car3_39639, NM(676), SITE(48848)), Value(0.0), 1) ? Value(object()) : made(SHAPE(799), {Value(0.0)}))); Value{t77628}; }), ({ Value t77629 = made(SHAPE(800), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t77629, get(get(car3_39639, NM(1696), SITE(48849)), NM(56), SITE(48850))); }), made(SHAPE(801), {Value((truthy(({ const Value t77630[] = {car3_39639, TX(3026)}; call(G.has7_4686, undefined, t77630, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_39639, NM(1840), SITE(48851)))) : Jround(num(get(car3_39639, NM(1840), SITE(48852))))))}), ({ const Value t77631[] = {car3_39639}; call(G.tuneLimits_4830, undefined, t77631, uint32_t(1)); })});
}
Value w5114(const Call& c) { (void)c;  return Value(f5114(c[0], c[1])); }
// function 155311
Value w5143(const Call& c) { (void)c;     Value x_39782 = c[0]; 
return ({ const Value t78383 = regex(TX(3502), ""); ({ const Value t78384[] = {x_39782}; invoke(t78383, NM(210), SITE(49697), t78384, uint32_t(1)); }); });
}
// function 155618
Value w5198(const Call& c) { (void)c;   const Value sat_39888 = c.fn->held_()[0];  Value r_39930 = c[0]; 
return Value(({ Value t78999 = get(get(r_39930, NM(554), SITE(50274)), NM(193), SITE(50275)); equal(t78999, element(get(get(sat_39888, NM(2007), SITE(50276)), NM(504), SITE(50277)), 1.0)); }));
}
// function 155627
Value w5206(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value c2_39938 = c[0]; 
return ({ const Value t79013[] = {s2_39882, ({ Obj* t79014 = object(1); copyInto(t79014, c2_39938); Value{t79014}; })}; call(G.guard_4863, undefined, t79013, uint32_t(2)); });
}
// under12 156300
Value f5226(Value p2_39988, double x02_39982, double W8_39980, double g_39991, Value A3_39978, double S37_39979) { 
return ({ const Value t79293 = p2_39988; ({ const Value t79294[] = {Value((x02_39982 + (W8_39980 / 2.0))), Value(g_39991), Value(((num(lengthOf(A3_39978, SITE(50508))) * S37_39979) * 0.52)), Value(0.008), TX(3768), Value(0.0)}; invoke(t79293, NM(216), SITE(50509), t79294, uint32_t(6)); }); });
}
// function 158085
Value w5390(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40630 = c[0]; 
(void)({ const Value t80600 = p2_40630; ({ const Value t80601[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_4954 - 0.74)), ({ const Value t80602 = p2_40630; ({ const Value t80603[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4046)}), listed({Value(0.35), TX(4047)}), listed({Value(1.0), TX(4048)})}; invoke(t80602, NM(236), SITE(51283), t80603, uint32_t(7)); }); }), Value(0.0)}; invoke(t80600, NM(126), SITE(51284), t80601, uint32_t(6)); }); });
for (Walk t80604(listed({Value(1.5), Value(2.4)})); t80604.next();) { Value y_40631 = t80604.now();
(void)({ const Value t80605 = p2_40630; ({ const Value t80606[] = {Value((-0.075)), y_40631, Value(0.15), Value(0.04), TX(4049)}; invoke(t80605, NM(126), SITE(51285), t80606, uint32_t(5)); }); });
}
(void)({ const Value t80607 = p2_40630; ({ const Value t80608[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1636)}; invoke(t80607, NM(126), SITE(51286), t80608, uint32_t(5)); }); });
return undefined;
}
// at 158518
Value w5430(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40741 = num(c.fn->held_()[0]); const Value clear2_40742 = c.fn->held_()[1]; const Value G16_40739 = c.fn->held_()[2]; const Value d_40740 = c.fn->held_()[3]; const Value mx_40744 = c.fn->held_()[4];  Value t_40745 = c[0]; 
Value y_40746 = ({ const Value t80842[] = {Value(y02_40741), clear2_40742, ({ const Value t80843[] = {t_40745, Value(0.25), Value(2.7)}; call(G.S17_4951, undefined, t80843, uint32_t(3)); })}; call(G.mix22_4947, undefined, t80842, uint32_t(3)); }); Value x_40747 = ({ Value t80846 = get(G16_40739, NM(1916), SITE(51417)); add(t80846, Value(({ double t80845 = (num(d_40740) * 1.0); (t80845 * num(({ const Value t80844[] = {t_40745, Value(3.0), Value(4.4)}; call(G.S17_4951, undefined, t80844, uint32_t(3)); }))); }))); }); double pull2_40748 = (truthy(({ const Value t80847[] = {t_40745, Value(0.25), Value(2.7)}; call(G.on4_4952, undefined, t80847, uint32_t(3)); })) ? 1.0 : 0.0); double sw_40749 = (less(t_40745, Value(3.0), 1) ? ({ double t80848 = (0.04 * std::sin(((num(t_40745) - 3.0) * 5.0))); (t80848 * std::exp(((-(num(t_40745) - 3.0)) * 0.7))); }) : 0.0); Value m3_40750 = ({ Value t80849 = listed({listed({Value(0.0), mx_40744, TX(4082)}), listed({Value(2.9), mx_40744, TX(4082)}), listed({Value(4.4), add(mx_40744, Value((num(d_40740) * 0.35))), TX(762)})}); f5322(t_40745, TX(2885), t80849, made(SHAPE(183), {Value((-num(d_40740)))})); });
if (less(t_40745, Value(2.8), 0)) {
(void)({ const Value t80850[] = {m3_40750, Value((({ double t80851 = (num(get(G16_40739, NM(1916), SITE(51418))) * num(d_40740)); Jmax(t80851, ((num(mx_40744) * num(d_40740)) - 0.55)); }) * num(d_40740))), t_40745}; call(G.haul2_5004, undefined, t80850, uint32_t(3)); });
}
if (truthy(({ const Value t80852[] = {t_40745, Value(2.9), Value(4.4)}; call(G.on4_4952, undefined, t80852, uint32_t(3)); }))) {
{
(void)({ const double t80853 = (-num(d_40740)); set(m3_40750, NM(114), Value(t80853), SITE(51419)); t80853; });
(void)({ const double t80854 = (((-(num(get(m3_40750, NM(7), SITE(51420))) - num(mx_40744))) * num(d_40740)) / 0.42); set(m3_40750, NM(111), Value(t80854), SITE(51421)); t80854; });
(void)({ const double t80855 = 1.0; set(m3_40750, NM(638), Value(t80855), SITE(51422)); t80855; });
(void)({ const Value t80856 = made(SHAPE(85), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_40750, NM(633), t80856, SITE(51423)); t80856; });
}
}
return made(SHAPE(867), {made(SHAPE(868), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_40750}), listed({({ const Value t80857[] = {G16_40739, get(G16_40739, NM(110), SITE(51424)), y_40746, x_40747, get(G16_40739, NM(200), SITE(51425)), t_40745, Value(pull2_40748), made(SHAPE(869), {Value(sw_40749)}), d_40740}; call(G.slung_5003, undefined, t80857, uint32_t(9)); })}), (truthy(pull2_40748) ? listed({({ const Value t80858[] = {add(x_40747, Value((num(d_40740) * 0.1))), Value((({ double t80859 = (num(get(G16_40739, NM(1916), SITE(51426))) * num(d_40740)); Jmax(t80859, ((num(mx_40744) * num(d_40740)) - 0.55)); }) * num(d_40740))), t_40745}; call(G.handchain_5006, undefined, t80858, uint32_t(3)); })}) : Value(array()))});
}
// function 158838
Value w5442(const Call& c) { (void)c;   const Value R3_40816 = c.fn->held_()[0];  Value q2_40844 = c[0]; 
return Value((num(q2_40844) * (0.86 + (0.28 * num(call(R3_40816, undefined, nullptr, uint32_t(0)))))));
}
// f3 158873
double f5450(double a2_40868, Value u_40866, double W8_40831) { 
return (truthy(u_40866) ? (W8_40831 - a2_40868) : a2_40868);
}
// at14 159649
Value f5494(Value id_41017, Value P14_40967) { 
return element(get(P14_40967, NM(53), SITE(51916)), id_41017);
}
// function 159675
Value w5504(const Call& c) { (void)c;     Value p2_41032 = c[0]; 
(void)({ const Value t81848 = p2_41032; ({ const Value t81849[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4247)}; invoke(t81848, NM(126), SITE(51937), t81849, uint32_t(5)); }); });
(void)({ const Value t81850 = p2_41032; ({ const Value t81851[] = {TX(4248), Value(0.15), Value(0.11), Value(0.07), TX(4217)}; invoke(t81850, NM(122), SITE(51938), t81851, uint32_t(5)); }); });
(void)({ const Value t81852 = p2_41032; ({ const Value t81853[] = {TX(4249), Value(0.15), Value(0.05), Value(0.05), TX(4217)}; invoke(t81852, NM(122), SITE(51939), t81853, uint32_t(5)); }); });
return undefined;
}
// function 160304
Value w5561(const Call& c) { (void)c;     Value p2_41161 = c[0]; 
return f1767(p2_41161, Value(15.0), made(SHAPE(331), {Value(0.0), TX(4359)}));
}
// function 160833
Value w5580(const Call& c) { (void)c;   const Value t_41218 = c.fn->held_()[0]; const Value X_41214 = c.fn->held_()[1]; const Value u_41219 = c.fn->held_()[2];  Value p_41223 = c[0]; 
if (less(t_41218, Value(10.6), 1)) {
(void)({ const Value t82436 = p_41223; ({ const Value t82437[] = {add(X_41214, Value(1.62)), Value(0.0), Value(function(w5581, "", 1, {}, 2))}; invoke(t82436, NM(431), SITE(52232), t82437, uint32_t(3)); }); });
} else {
(void)({ const Value t82438 = p_41223; ({ const Value t82439[] = {X_41214, Value(0.12), Value(function(w5582, "", 1, {u_41219, t_41218}, 2))}; invoke(t82438, NM(431), SITE(52233), t82439, uint32_t(3)); }); });
}
return undefined;
}
// view 161286
Value w5717(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41625 = truthy(c.fn->held_()[0]); const Value X_41626 = c.fn->held_()[1];  Value t_41628 = c[0]; 
return (truthy(({ const bool t83150 = v_41625; !t83150 ? Value(t83150) : ({ const Value t83149[] = {t_41628, Value(4.2), Value(7.6)}; call(G.on6_5089, undefined, t83149, uint32_t(3)); }); })) ? listed({add(X_41626, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_41626, Value(0.35)), Value(1.15), Value(1.55)}));
}
// at 161325
Value w5724(const Call& c) { (void)c;   const Value v_41641 = c.fn->held_()[0]; const Value z_41648 = c.fn->held_()[1]; const Value y_41649 = c.fn->held_()[2]; const Value d_41638 = c.fn->held_()[3]; const double c22_41646 = num(c.fn->held_()[4]); const Value G16_41640 = c.fn->held_()[5]; const Value m3_41643 = c.fn->held_()[6]; const Value X_41644 = c.fn->held_()[7];  Value t_41651 = c[0]; 
Value run9_41652 = ({ const Value t83218 = v_41641; !truthy(t83218) ? t83218 : Value(less(t_41651, Value(9.1), 1)); }); Value a2_41653 = ({ const Value t83219 = z_41648; ({ const Value t83220[] = {t_41651}; invoke(t83219, NM(53), SITE(52767), t83220, uint32_t(1)); }); }); Value b_41654 = ({ const Value t83221 = y_41649; ({ const Value t83222[] = {t_41651}; invoke(t83221, NM(53), SITE(52768), t83222, uint32_t(1)); }); });
if ((equal(get(d_41638, NM(135), SITE(52769)), TX(1285)) && less(t_41651, Value(c22_41646), 1))) {
(void)({ const Value t83223 = TX(675); set(a2_41653, NM(113), t83223, SITE(52770)); t83223; });
(void)({ const Value t83224 = made(SHAPE(85), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_41653, NM(633), t83224, SITE(52771)); t83224; });
}
return made(SHAPE(935), {made(SHAPE(936), {Value((truthy(run9_41652) ? (0.013 * std::sin((num(t_41651) * 41.0))) : 0.0)), run9_41652, Value(0.0), Value((truthy(v_41641) ? 0.0 : (-0.012)))}), listed({a2_41653, b_41654}), listed({Value(function(w5725, "", 1, {d_41638, G16_41640, v_41641, m3_41643, t_41651, run9_41652, Value(c22_41646), X_41644}, 2))}), Value(function(w5731, "fx", 2, {run9_41652, G16_41640, t_41651}, 2))});
}
// function 161607
Value w5767(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41833 = c.fn->held_()[0]; const Value n3_41834 = c.fn->held_()[1]; const Value ox_41855 = c.fn->held_()[2]; const Value hx7_41837 = c.fn->held_()[3]; const Value r_41839 = c.fn->held_()[4]; const Value c2_41832 = c.fn->held_()[5];  Value p2_41870 = c[0]; 
return ({ const Value t83641[] = {p2_41870, get(G16_41833, NM(110), SITE(53041)), n3_41834, Value(((-(num(ox_41855) - num(hx7_41837))) / num(r_41839))), get(c2_41832, NM(1021), SITE(53042))}; call(G.wheel3_1504, undefined, t83641, uint32_t(5)); });
}
// function 161758
Value w5809(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41993 = c.fn->held_()[0]; const double down5_42005 = num(c.fn->held_()[1]);  Value p3_42014 = c[0]; 
return ({ const Value t83887[] = {p3_42014, made(SHAPE(850), {get(G16_41993, NM(116), SITE(53177)), Value((down5_42005 > 0.5))})}; call(G.gearbox_1517, undefined, t83887, uint32_t(2)); });
}
// function 161786
Value w5818(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42046 = c[0]; 
return ({ const Value t83947[] = {p2_42046}; call(G.silencer_1520, undefined, t83947, uint32_t(1)); });
}
// function 161819
Value w5828(const Call& c) { (void)c;   const Value t_42068 = c.fn->held_()[0]; const Value hx7_42071 = c.fn->held_()[1]; const Value hy2_42072 = c.fn->held_()[2]; const bool gas_42066 = truthy(c.fn->held_()[3]);  Value p_42073 = c[0]; 
if (less(t_42068, Value(1.62), 0)) {
(void)({ const Value t83994 = p_42073; ({ const Value t83995[] = {hx7_42071, hy2_42072, Value(function(w5829, "", 1, {Value(gas_42066)}, 2))}; invoke(t83994, NM(431), SITE(53222), t83995, uint32_t(3)); }); });
}
return undefined;
}
// look4 161892
Value f5840(Value c2_42119) { Globals& G = *now_; 
const Value t84069 = c2_42119; needObject(t84069); Value G16_42120 = get(t84069, NM(425), SITE(53272)); Value d_42121 = ({ const Value t84070[] = {G16_42120}; call(G.side6_5153, undefined, t84070, uint32_t(1)); }); double mx_42122 = ({ Value t84072 = ({ const Value t84071[] = {G16_42120}; call(G.lean4_5154, undefined, t84071, uint32_t(1)); }); (num(t84072) - (num(d_42121) * 0.05)); }); bool mix__42123 = equal(get(c2_42119, NM(1273), SITE(53273)), TX(2375));
return made(SHAPE(848), {TX(178), listed({Value((mx_42122 - (num(d_42121) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_42119, NM(909), SITE(53274)), (mix__42123 ? TX(2375) : TX(2385))})}), listed({listed({Value(0.06), TX(4512)}), listed({Value(3.63), TX(4506)})}), Value(function(w5841, "at", 1, {c2_42119, Value(mix__42123), Value(mx_42122), d_42121, G16_42120}, 0))});
}
Value w5840(const Call& c) { (void)c;  return Value(f5840(c[0])); }
// worn3 164242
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
// function 164243
Value w5887(const Call& c) { (void)c;     Value q2_42347 = c[0]; 
return element(q2_42347, 1.0);
}
// function 164504
Value w5919(const Call& c) { (void)c;   const Value s2_42490 = c.fn->held_()[0];  Value q3_42500 = c[0]; 
return ({ const Value t84796 = get(q3_42500, NM(2082), SITE(53805)); !truthy(t84796) ? t84796 : Value(!truthy(({ Value t84792; t84792 = ({ const Value t84795 = ({ const Value t84793 = get(s2_42490, NM(1730), SITE(53806)); ({ const Value t84794[] = {Value(function(w5920, "", 1, {q3_42500}, 2))}; invoke(t84793, NM(355), SITE(53807), t84794, uint32_t(1)); }); }); if (t84795.none()) goto L84791; get(t84795, NM(2082), SITE(53808)); }); L84791: t84792; }))); });
}
// at 164601
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42606 = c.fn->held_()[0]; const double B12_42609 = num(c.fn->held_()[1]); const double A3_42608 = num(c.fn->held_()[2]); const Value d_42603 = c.fn->held_()[3]; const Value P14_42604 = c.fn->held_()[4];  Value t_42612 = c[0]; 
Value o_42613 = made(SHAPE(1026), {TX(4424), add(a2_42606, Value(0.95)), Value((-1.0)), (less(t_42612, Value(B12_42609), 0) ? TX(920) : TX(919)), TX(4315), TX(4603), t_42612}); Value y_42614 = ({ Obj* t84905 = object(6); t84905->put(NM(909), TX(2880)); t84905->put(NM(7), a2_42606); t84905->put(NM(114), Value(1.0)); t84905->put(NM(113), (less(t_42612, Value(A3_42608), 0) ? TX(762) : (less(t_42612, Value((B12_42609 + 1.4)), 0) ? TX(61) : TX(674)))); t84905->put(NM(122), t_42612); copyInto(t84905, (less(t_42612, Value((B12_42609 + 1.4)), 1) ? made(SHAPE(104), {TX(623)}) : Value(0.0))); Value{t84905}; });
(void)({ const Value t84906 = ((less(t_42612, Value(B12_42609), 1) && less(t_42612, Value((B12_42609 + 1.4)), 0)) ? made(SHAPE(907), {Value((0.16 * Jmax(0.0, std::sin(((num(t_42612) - B12_42609) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_42614, NM(633), t84906, SITE(53891)); t84906; });
if (!truthy(get(y_42614, NM(633), SITE(53892)))) {
(void)eraseName(y_42614, NM(633));
}
if ((less(t_42612, Value(B12_42609), 1) && less(t_42612, Value((B12_42609 + 1.4)), 0))) {
(void)({ const Value t84907 = made(SHAPE(907), {Value((0.16 * Jmax(0.0, std::sin((((num(t_42612) - B12_42609) * 6.0) - 2.0)))))}); set(o_42613, NM(633), t84907, SITE(53893)); t84907; });
}
return ({ Obj* t84908 = object(4); t84908->put(NM(930), Value(object())); copyInto(t84908, (truthy(({ const Value t84909[] = {t_42612, Value(A3_42608), Value(B12_42609)}; call(G.on11_5259, undefined, t84909, uint32_t(3)); })) ? made(SHAPE(1027), {Value(1.0), Value(array())}) : made(SHAPE(1028), {listed({o_42613, y_42614})}))); t84908->put(NM(179), made(SHAPE(1019), {({ const Value t84910[] = {get(d_42603, NM(2052), SITE(53894))}; call(G.sec6_5266, undefined, t84910, uint32_t(1)); }), Value(0.0)})); t84908->put(NM(359), (truthy(({ const Value t84911[] = {t_42612, Value(A3_42608), Value(B12_42609)}; call(G.on11_5259, undefined, t84911, uint32_t(3)); })) ? listed({Value(function(w5953, "", 1, {P14_42604, d_42603, t_42612, Value(A3_42608)}, 2))}) : (less(t_42612, Value(B12_42609), 1) ? listed({Value(function(w5954, "", 1, {t_42612, Value(B12_42609), a2_42606}, 2))}) : Value(array())))); Value{t84908}; });
}
// function 175140
Value w6081(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_43074 = c.fn->held_()[0]; const Value used_43075 = c.fn->held_()[1];  const Value t86560 = listOf(c[0]); Value a2_43081 = element(t86560, 0.0); Value q2_43082 = element(t86560, 1.0); 
return listed({a2_43081, (isIn(a2_43081, own8_43074) ? element(own8_43074, a2_43081) : ({ const Value t86564 = ({ const Value t86562 = ({ const Value t86561[] = {q2_43082}; call(G.codes_4551, undefined, t86561, uint32_t(1)); }); ({ const Value t86563[] = {Value(function(w6082, "", 1, {used_43075}, 2))}; invoke(t86562, NM(52), SITE(55502), t86563, uint32_t(1)); }); }); invoke(t86564, NM(17), SITE(55503), nullptr, uint32_t(0)); }))});
}
// send 175557
Value w6090(const Call& c) { Globals& G = *now_; (void)c;     Value k_43156 = c[0]; Value v_43157 = c[1]; 
return ({ const Value t87124 = G.host3_5565; ({ const Value t87125[] = {TX(2732), made(SHAPE(1052), {k_43156, v_43157})}; invoke(t87124, NM(2318), SITE(56195), t87125, uint32_t(2)); }); });
}
// plan 518
Value w6170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t87868 = get(self, NM(77), SITE(56982)); needObject(t87868); Value w_43331 = get(t87868, NM(4), SITE(56983)); Value h4_43332 = get(t87868, NM(182), SITE(56984)); double cols_43333 = Jmax(1.0, Jmin(4.0, std::floor((num(w_43331) / 158.0)))); Value items_43334 = ({ const Value t87869 = get(self, NM(236), SITE(56985)); ({ const Value t87870[] = {Value(function(w6171, "", 1, {}, 2))}; invoke(t87869, NM(472), SITE(56986), t87870, uint32_t(1)); }); });
Value total2_43335 = ({ const Value t87871 = items_43334; ({ const Value t87872[] = {Value(function(w6173, "", 2, {}, 2)), Value(0.0)}; invoke(t87871, NM(498), SITE(56987), t87872, uint32_t(2)); }); });
Box* row7_43336 = box(Value(Jmin(40.0, (num(h4_43332) / (num(total2_43335) / cols_43333))))); Value out10_43337 = undefined;
{ for (; less(row7_43336->v, Value(22.0), 1); (void)(row7_43336->v = Value((num(row7_43336->v) - 0.5)))) {
{
double fit3_43343 = (num(h4_43332) / num(row7_43336->v));
double col_43344 = 0.0; double y_43345 = 0.0;
(void)(out10_43337 = Value(array()));
for (Walk t87874(items_43334); t87874.next();) { Value it_43346 = t87874.now();
{
double k_43347 = (truthy(get(it_43346, NM(115), SITE(56988))) ? 0.72 : 1.0);
if ((({ double t87875 = (y_43345 + k_43347); (t87875 + (truthy(get(it_43346, NM(115), SITE(56989))) ? 1.0 : 0.0)); }) > (fit3_43343 + 0.02))) {
{
(col_43344 = (col_43344 + 1.0));
(void)(y_43345 = 0.0);
}
}
if ((col_43344 >= cols_43333)) {
break;
}
(void)({ const Value t87876 = out10_43337; ({ const Value t87877[] = {({ Obj* t87878 = object(3); copyInto(t87878, it_43346); t87878->put(NM(173), Value(col_43344)); t87878->put(NM(8), Value(({ double t87879 = y_43345; (t87879 * num(row7_43336->v)); }))); Value{t87878}; })}; invoke(t87876, NM(2), SITE(56990), t87877, uint32_t(1)); }); });
(void)(y_43345 = (y_43345 + k_43347));
}
}
if (({ Value t87880 = lengthOf(out10_43337, SITE(56991)); equal(t87880, lengthOf(items_43334, SITE(56992))); })) {
break;
}
}
} }
if (({ Value t87884 = ({ Value t87882; t87882 = ({ const Value t87883 = out10_43337; if (t87883.none()) goto L87881; lengthOf(t87883, SITE(56993)); }); L87881: t87882; }); !equal(t87884, lengthOf(items_43334, SITE(56994))); })) {
{
Value l_43348 = ({ const Value t87885 = items_43334; ({ const Value t87886[] = {Value(function(w6174, "", 1, {}, 2))}; invoke(t87885, NM(52), SITE(56995), t87886, uint32_t(1)); }); });
double n3_43349 = Jmax(1.0, std::floor((num(w_43331) / 112.0))); double room8_43350 = (n3_43349 * Jmax(1.0, std::floor((num(h4_43332) / 19.0))));
if (less(lengthOf(l_43348, SITE(56996)), Value(room8_43350), 1)) {
{
Value twice_43353 = ({ const Value t87889 = ({ const Value t87887 = l_43348; ({ const Value t87888[] = {Value(function(w6175, "", 1, {self}, 2))}; invoke(t87887, NM(52), SITE(56997), t87888, uint32_t(1)); }); }); ({ const Value t87890[] = {Value(0.0), Value((num(lengthOf(l_43348, SITE(56998))) - room8_43350))}; invoke(t87889, NM(211), SITE(56999), t87890, uint32_t(2)); }); });
(void)(l_43348 = ({ const Value t87893 = ({ const Value t87891 = l_43348; ({ const Value t87892[] = {Value(function(w6176, "", 1, {twice_43353}, 2))}; invoke(t87891, NM(52), SITE(57000), t87892, uint32_t(1)); }); }); ({ const Value t87894[] = {Value(0.0), Value(room8_43350)}; invoke(t87893, NM(211), SITE(57001), t87894, uint32_t(2)); }); }));
}
}
double rows3_43351 = std::ceil((num(lengthOf(l_43348, SITE(57002))) / n3_43349));
(void)(row7_43336->v = Value((num(h4_43332) / rows3_43351)));
return made(SHAPE(1083), {Value(n3_43349), Value((num(w_43331) / n3_43349)), row7_43336->v, ({ const Value t87895 = l_43348; ({ const Value t87896[] = {Value(function(w6177, "", 2, {Value(rows3_43351), Value(reinterpret_cast<uint64_t>(row7_43336), 0)}, 2))}; invoke(t87895, NM(16), SITE(57003), t87896, uint32_t(1)); }); })});
}
}
return made(SHAPE(1083), {Value(cols_43333), Value((num(w_43331) / cols_43333)), row7_43336->v, out10_43337});
}
// stoop 634
Value w6182(const Call& c) { Globals& G = *now_; (void)c;     Value race_43397 = c[0]; 
Value B12_43398 = get(get(global(NM(5), SITE(57069)), NM(6), SITE(57070)), NM(18), SITE(57071));
return (((!truthy(get(G.upright_59, NM(2365), SITE(57077))) || !truthy(({ const Value t87972 = B12_43398; ({ const Value t87973[] = {TX(1743)}; invoke(t87972, NM(2345), SITE(57078), t87973, uint32_t(1)); }); }))) || !truthy(({ const Value t87974 = B12_43398; ({ const Value t87975[] = {TX(4824)}; invoke(t87974, NM(2345), SITE(57079), t87975, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_63, NM(218), SITE(57076)), Value(2.0), 1) ? Value((truthy(({ const Value t87969 = B12_43398; ({ const Value t87970[] = {TX(4818)}; invoke(t87969, NM(2345), SITE(57073), t87970, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(57072)), Value(680.0), 2) ? 140.0 : 0.0))) : (truthy(race_43397) ? Value((truthy(get(G.HUD_63, NM(218), SITE(57074))) ? 190.0 : 82.0)) : ({ Value t87971 = listed({Value(0.0), Value(126.0), Value(188.0)}); element(t87971, get(G.HUD_63, NM(218), SITE(57075))); }))));
}
// function 1000
Value w6245(const Call& c) { (void)c;   const Value b_43633 = c.fn->held_()[0]; const Value X_43627 = c.fn->held_()[1]; const Value Y_43640 = c.fn->held_()[2]; const Value ys2_43646 = c.fn->held_()[3];  Value r_43650 = c[0]; Value i_43651 = c[1]; 
return (truthy(i_43651) ? ({ const Value t88557 = b_43633; ({ const Value t88558[] = {({ const Value t88559[] = {r_43650}; call(X_43627, undefined, t88559, uint32_t(1)); }), ({ const Value t88560[] = {element(ys2_43646, i_43651)}; call(Y_43640, undefined, t88560, uint32_t(1)); })}; invoke(t88557, NM(165), SITE(57613), t88558, uint32_t(2)); }); }) : ({ const Value t88561 = b_43633; ({ const Value t88562[] = {({ const Value t88563[] = {r_43650}; call(X_43627, undefined, t88563, uint32_t(1)); }), ({ const Value t88564[] = {element(ys2_43646, i_43651)}; call(Y_43640, undefined, t88564, uint32_t(1)); })}; invoke(t88561, NM(166), SITE(57614), t88562, uint32_t(2)); }); }));
}
// max 2154
Value w6345(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 2793
Value w6399(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44719 = c[0]; Value S37_44720 = c[1]; Value D9_44721 = c[2]; 
Value W8_44722 = TX(5682); Value st4_44723 = made(SHAPE(1085), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t91164 = p_44719; ({ const Value t91165[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t91166 = p_44719; ({ const Value t91167[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5683), TX(5684), TX(5446)}; invoke(t91166, NM(1062), SITE(59140), t91167, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t91164, NM(278), SITE(59141), t91165, uint32_t(5)); }); });
(void)({ const Value t91168 = p_44719; ({ const Value t91169[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4548), TX(5184), Value(1.0)}; invoke(t91168, NM(278), SITE(59142), t91169, uint32_t(5)); }); });
(void)({ const Value t91170 = p_44719; ({ const Value t91171[] = {S37_44720, get(S37_44720, NM(1097), SITE(59143)), get(S37_44720, NM(288), SITE(59144)), Value(53.6), Value(3.8), TX(5591)}; invoke(t91170, NM(901), SITE(59145), t91171, uint32_t(6)); }); });
(void)({ const Value t91172 = p_44719; ({ const Value t91173[] = {S37_44720, Value(56.0), made(SHAPE(1138), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44722, W8_44722, TX(5592)}), Value(5.0), TX(5435)})}; invoke(t91172, NM(2509), SITE(59146), t91173, uint32_t(3)); }); });
(void)({ const Value t91174 = p_44719; ({ const Value t91175[] = {S37_44720, Value(40.6), Value(11.2), W8_44722, made(SHAPE(1112), {st4_44723, TX(5435)})}; invoke(t91174, NM(2510), SITE(59147), t91175, uint32_t(5)); }); });
(void)({ const Value t91176 = p_44719; ({ const Value t91177[] = {add(add(TX(5175), get(S37_44720, NM(2511), SITE(59148))), TX(2674)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t91176, NM(596), SITE(59149), t91177, uint32_t(6)); }); });
(void)({ const Value t91178[] = {p_44719, Value(58.0), Value(6.0), Value(56.0), f6258(D9_44721, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_44723, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_43728, undefined, t91178, uint32_t(6)); });
(void)({ const Value t91179 = p_44719; ({ const Value t91180[] = {get(U2_43709, NM(115), SITE(59150)), Value(58.0), Value((-16.0)), Value(6.4), TX(5590)}; invoke(t91179, NM(596), SITE(59151), t91180, uint32_t(5)); }); });
for (Walk t91181(get(self, NM(1154), SITE(59152))); t91181.next();) { const Value t91182 = listOf(t91181.now()); Value X_44724 = element(t91182, 0.0); Value y_44725 = element(t91182, 1.0); Value n3_44726 = element(t91182, 2.0); Value a2_44727 = element(t91182, 3.0); Value b_44728 = element(t91182, 4.0);
{
{ double k_44729 = 0.0;
for (; (k_44729 <= 8.0); (k_44729 = (k_44729 + 1.0))) {
{
Value w_44730 = ({ const Value t91184[] = {Value(((-120.0) + (30.0 * k_44729)))}; call(clk2_43698, undefined, t91184, uint32_t(1)); }); double c2_44731 = std::cos(num(w_44730)); double s2_44732 = std::sin(num(w_44730)); bool q2_44733 = (Jmod(k_44729, 4.0) == 0.0);
(void)({ const Value t91185 = p_44719; ({ const Value t91186[] = {((equal(n3_44726, TX(5132)) ? (k_44729 == 8.0) : (k_44729 == 0.0)) ? TX(5594) : W8_44722), Value((q2_44733 ? 1.9 : 1.0)), add(X_44724, Value((c2_44731 * 26.0))), add(y_44725, Value((s2_44732 * 26.0))), add(X_44724, Value((c2_44731 * (q2_44733 ? 20.0 : 22.6)))), add(y_44725, Value((s2_44732 * (q2_44733 ? 20.0 : 22.6))))}; invoke(t91185, NM(48), SITE(59153), t91186, uint32_t(6)); }); });
}
} }
for (Walk t91187(listed({listed({a2_44727, Value((-14.0))}), listed({b_44728, Value(14.0)})})); t91187.next();) { const Value t91188 = listOf(t91187.now()); Value q2_44734 = element(t91188, 0.0); Value u_44735 = element(t91188, 1.0);
if (truthy(({ const Value t91189[] = {q2_44734}; call(global(NM(1069), SITE(59154)), undefined, t91189, uint32_t(1)); }))) {
(void)({ const Value t91190 = p_44719; ({ const Value t91191[] = {q2_44734, add(X_44724, u_44735), add(y_44725, Value(17.0)), Value(7.0), W8_44722, made(SHAPE(108), {Value(5.0)})}; invoke(t91190, NM(596), SITE(59155), t91191, uint32_t(6)); }); });
} else {
(void)({ const Value t91192 = p_44719; ({ const Value t91193[] = {q2_44734, add(X_44724, u_44735), add(y_44725, Value(17.0)), Value(6.4), W8_44722, st4_44723}; invoke(t91192, NM(2508), SITE(59156), t91193, uint32_t(6)); }); });
}
}
(void)({ const Value t91194 = p_44719; ({ const Value t91195[] = {n3_44726, X_44724, add(y_44725, Value(25.0)), Value(5.4), TX(5590), made(SHAPE(1128), {Value(26.0), Value(5.0)})}; invoke(t91194, NM(596), SITE(59157), t91195, uint32_t(6)); }); });
}
}
return undefined;
}
// max 2898
Value w6409(const Call& c) { (void)c;     Value r_44789 = c[0]; 
return Value((std::ceil(((num(r_44789) * 1.1) / 1000.0)) * 1000.0));
}
// live 3089
Value w6429(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43706 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44920 = c[0]; Value S37_44921 = c[1]; Value D9_44922 = c[2]; Value v_44923 = c[3]; 
Value t_44924 = get(v_44923, NM(122), SITE(59405)); Value N8_44925 = TX(5121); Value hub2_44926 = TX(5448); Value x_44927 = get(p_44920, NM(7), SITE(59406));
(void)({ const Value t91624 = listed({({ const Value t91620[] = {t_44924}; call(volt2_43706, undefined, t91620, uint32_t(1)); }), ({ const Value t91621[] = {t_44924}; call(water5_43703, undefined, t91621, uint32_t(1)); }), ({ const Value t91622[] = {t_44924}; call(oilP2_43701, undefined, t91622, uint32_t(1)); }), ({ const Value t91623[] = {t_44924, D9_44922}; call(fuel2_43704, undefined, t91623, uint32_t(2)); })}); ({ const Value t91625[] = {Value(function(w6430, "", 2, {clk2_43698, clamp52_43700, p_44920, N8_44925, self}, 2))}; invoke(t91624, NM(21), SITE(59407), t91625, uint32_t(1)); }); });
(void)({ const Value t91631 = listed({listed({TX(5198), ({ const Value t91626 = get(v_44923, NM(101), SITE(59408)); !truthy(t91626) ? t91626 : Value(!!truthy(get(t_44924, NM(2522), SITE(59409)))); })}), listed({TX(5473), ({ const Value t91627 = get(v_44923, NM(101), SITE(59410)); !truthy(t91627) ? t91627 : Value(!truthy(get(t_44924, NM(2322), SITE(59411)))); })}), listed({TX(5473), ({ const Value t91630 = ({ const Value t91628 = get(v_44923, NM(101), SITE(59412)); !truthy(t91628) ? t91628 : get(t_44924, NM(2322), SITE(59413)); }); !truthy(t91630) ? t91630 : Value(less(({ const Value t91629 = get(t_44924, NM(2481), SITE(59414)); truthy(t91629) ? t91629 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5473), Value(!!truthy(get(t_44924, NM(552), SITE(59415))))})}); ({ const Value t91632[] = {Value(function(w6431, "", 2, {p_44920}, 2))}; invoke(t91631, NM(21), SITE(59416), t91632, uint32_t(1)); }); });
(void)f6257(p_44920, get(v_44923, NM(899), SITE(59417)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t91635 = get(v_44923, NM(35), SITE(59418)); f6257(p_44920, t91635, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t91633 = v_44923; ({ const Value t91634[] = {TX(5156), TX(5585)}; invoke(t91633, NM(239), SITE(59419), t91634, uint32_t(2)); }); }), undefined, SOFT8_43716); });
for (Walk t91636(listed({listed({Value(67.0), ({ const Value t91638[] = {Value(((-118.0) + (236.0 * num(f6262(v_44923, f6258(D9_44922, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91638, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t91639 = p_44920; ({ const Value t91640[] = {S37_44921, get(v_44923, NM(0), SITE(59420))}; invoke(t91639, NM(1385), SITE(59421), t91640, uint32_t(2)); }); })})})); t91636.next();) { const Value t91637 = listOf(t91636.now()); Value X_44939 = element(t91637, 0.0); Value w_44940 = element(t91637, 1.0);
{
(void)({ const Value t91641 = p_44920; ({ const Value t91642[] = {X_44939, Value(6.0), w_44940, TX(5178), Value(55.0), Value(4.4), N8_44925, Value(0.0)}; invoke(t91641, NM(552), SITE(59422), t91642, uint32_t(8)); }); });
(void)({ const Value t91643 = p_44920; ({ const Value t91644[] = {X_44939, Value(6.0), add(w_44940, Value(M_PI)), TX(934), Value(17.0), Value(3.6), TX(5325), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91643, NM(552), SITE(59423), t91644, uint32_t(9)); }); });
(void)({ const Value t91645 = p_44920; ({ const Value t91646[] = {X_44939, Value(6.0), Value(10.5), hub2_44926}; invoke(t91645, NM(231), SITE(59424), t91646, uint32_t(4)); }); });
(void)({ const Value t91647 = p_44920; ({ const Value t91648[] = {X_44939, Value(6.0), Value(10.5), Value(0.8), TX(5157)}; invoke(t91647, NM(47), SITE(59425), t91648, uint32_t(5)); }); });
}
}
return undefined;
}
// oil 3855
Value w6452(const Call& c) { (void)c;     Value p_45034 = c[0]; Value x_45035 = c[1]; Value y_45036 = c[2]; Value h4_45037 = c[3]; Value c2_45038 = c[4]; Value w_45039 = c[5]; 
double q2_45040 = (num(h4_45037) / 2.0);
(void)({ const Value t91865 = p_45034; ({ const Value t91866[] = {c2_45038, w_45039, Value((num(x_45035) - q2_45040)), Value((num(y_45036) - (q2_45040 * 0.3))), Value((num(x_45035) - (q2_45040 * 0.6))), Value((num(y_45036) - (q2_45040 * 0.1))), Value((num(x_45035) - (q2_45040 * 0.6))), add(y_45036, Value((q2_45040 * 0.55))), add(x_45035, Value((q2_45040 * 0.35))), add(y_45036, Value((q2_45040 * 0.55))), add(x_45035, Value(q2_45040)), Value((num(y_45036) - (q2_45040 * 0.35))), add(x_45035, Value((q2_45040 * 0.45))), Value((num(y_45036) - (q2_45040 * 0.1))), Value((num(x_45035) - (q2_45040 * 0.6))), Value((num(y_45036) - (q2_45040 * 0.1)))}; invoke(t91865, NM(48), SITE(59549), t91866, uint32_t(16)); }); });
(void)({ const Value t91867 = p_45034; ({ const Value t91868[] = {c2_45038, w_45039, Value((num(x_45035) - (q2_45040 * 0.1))), Value((num(y_45036) - (q2_45040 * 0.1))), Value((num(x_45035) - (q2_45040 * 0.1))), Value((num(y_45036) - (q2_45040 * 0.45)))}; invoke(t91867, NM(48), SITE(59550), t91868, uint32_t(6)); }); });
(void)({ const Value t91869 = p_45034; ({ const Value t91870[] = {c2_45038, w_45039, Value((num(x_45035) - (q2_45040 * 0.35))), Value((num(y_45036) - (q2_45040 * 0.45))), add(x_45035, Value((q2_45040 * 0.15))), Value((num(y_45036) - (q2_45040 * 0.45)))}; invoke(t91869, NM(48), SITE(59551), t91870, uint32_t(6)); }); });
(void)({ const Value t91871 = p_45034; ({ const Value t91872[] = {add(x_45035, Value(q2_45040)), add(y_45036, Value((q2_45040 * 0.15))), Value((q2_45040 * 0.14)), c2_45038}; invoke(t91871, NM(231), SITE(59552), t91872, uint32_t(4)); }); });
return undefined;
}
// volt 4503
Value w6539(const Call& c) { (void)c;     Value t_45552 = c[0]; 
return Value((truthy(get(t_45552, NM(2322), SITE(60144))) ? 0.72 : (truthy(get(t_45552, NM(1394), SITE(60143))) ? 0.52 : 0.0)));
}
// function 4664
Value w6553(const Call& c) { (void)c;     Value q2_45607 = c[0]; Value i_45608 = c[1]; 
return Value((num(q2_45607) * (truthy(double(i32(num(i_45608)) & i32(1.0))) ? 0.965 : 0.975)));
}
// live 4983
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value p_45741 = c[0]; Value S37_45742 = c[1]; Value D9_45743 = c[2]; Value v_45744 = c[3]; 
Value x_45745 = get(p_45741, NM(7), SITE(60586));
(void)({ const Value t93461 = x_45745; invoke(t93461, NM(31), SITE(60587), nullptr, uint32_t(0)); });
(void)({ const Value t93462 = x_45745; invoke(t93462, NM(159), SITE(60588), nullptr, uint32_t(0)); });
(void)({ const Value t93463 = x_45745; ({ const Value t93464[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t93463, NM(214), SITE(60589), t93464, uint32_t(4)); }); });
(void)({ const Value t93465 = x_45745; ({ const Value t93466[] = {Value(91.0), Value((-8.0))}; invoke(t93465, NM(166), SITE(60590), t93466, uint32_t(2)); }); });
(void)({ const Value t93467 = x_45745; ({ const Value t93468[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_97), Value(true)}; invoke(t93467, NM(175), SITE(60591), t93468, uint32_t(6)); }); });
(void)({ const Value t93469 = x_45745; ({ const Value t93470[] = {TX(207)}; invoke(t93469, NM(290), SITE(60592), t93470, uint32_t(1)); }); });
(void)({ const Value t93471 = p_45741; ({ const Value t93472[] = {Value(84.0), Value(40.0), ({ const Value t93473[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t93474[] = {Value(({ Value t93475 = get(v_45744, NM(1830), SITE(60593)); (num(t93475) / num(get(get(D9_45743, NM(930), SITE(60594)), NM(2311), SITE(60595)))); }))}; call(G.clamp2_98, undefined, t93474, uint32_t(1)); }))))))}; call(G.clk_99, undefined, t93473, uint32_t(1)); }), TX(5178), Value(40.0), Value(4.4), TX(5950), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93471, NM(552), SITE(60596), t93472, uint32_t(9)); }); });
(void)({ const Value t93476 = p_45741; ({ const Value t93477[] = {Value((-84.0)), Value(40.0), ({ const Value t93478[] = {Value((200.0 + (132.0 * num(({ const Value t93479[] = {get(v_45744, NM(122), SITE(60597)), D9_45743}; call(G.fuel_119, undefined, t93479, uint32_t(2)); })))))}; call(G.clk_99, undefined, t93478, uint32_t(1)); }), TX(5178), Value(40.0), Value(4.4), TX(5950), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93476, NM(552), SITE(60598), t93477, uint32_t(9)); }); });
(void)({ const Value t93480 = x_45745; invoke(t93480, NM(38), SITE(60599), nullptr, uint32_t(0)); });
(void)({ const Value t93481 = p_45741; ({ const Value t93482[] = {Value(43.0), Value(57.0), Value(4.6), TX(5944), get(v_45744, NM(242), SITE(60600)), TX(5951)}; invoke(t93481, NM(257), SITE(60601), t93482, uint32_t(6)); }); });
(void)({ const Value t93483 = p_45741; ({ const Value t93484[] = {get(v_45744, NM(35), SITE(60602)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t93485 = v_45744; ({ const Value t93486[] = {TX(5267), TX(5952)}; invoke(t93485, NM(239), SITE(60603), t93486, uint32_t(2)); }); }), TX(5953), made(SHAPE(1115), {Value(18.0)})}; invoke(t93483, NM(2516), SITE(60604), t93484, uint32_t(7)); }); });
(void)({ const Value t93487 = p_45741; ({ const Value t93488[] = {get(v_45744, NM(899), SITE(60605)), Value(13.0), Value(52.0), Value(13.5), TX(5267), TX(5953), made(SHAPE(1116), {Value(3.0), Value(34.0)})}; invoke(t93487, NM(2516), SITE(60606), t93488, uint32_t(7)); }); });
(void)({ const Value t93489 = p_45741; ({ const Value t93490[] = {get(v_45744, NM(2517), SITE(60607)), Value(13.0), Value(64.0), Value(6.4), TX(5954), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93489, NM(37), SITE(60608), t93490, uint32_t(6)); }); });
(void)({ const Value t93491 = p_45741; ({ const Value t93492[] = {Value(0.0), Value((-8.0)), ({ const Value t93493 = p_45741; ({ const Value t93494[] = {S37_45742, get(v_45744, NM(0), SITE(60609))}; invoke(t93493, NM(1385), SITE(60610), t93494, uint32_t(2)); }); }), TX(5178), Value(78.0), Value(5.4), TX(5955), Value(0.0)}; invoke(t93491, NM(552), SITE(60611), t93492, uint32_t(8)); }); });
(void)({ const Value t93495 = p_45741; ({ const Value t93496[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5956)}; invoke(t93495, NM(231), SITE(60612), t93496, uint32_t(4)); }); });
(void)({ const Value t93497 = p_45741; ({ const Value t93498[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5957)}; invoke(t93497, NM(47), SITE(60613), t93498, uint32_t(5)); }); });
return undefined;
}
// bend 5296
Value w6598(const Call& c) { (void)c;     Value r_45862 = c[0]; 
return (less(r_45862, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// wing 5508
Value w6613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45952 = c[0]; Value m3_45953 = c[1]; Value f0_45954 = c[2]; Value f1_45955 = c[3]; Value c2_45956 = c[4]; 
if (less(f1_45955, f0_45954, 2)) {
return undefined;
}
Value x_45957 = get(p_45952, NM(7), SITE(61080)); double n3_45958 = Jmax(2.0, std::ceil(((num(f1_45955) - num(f0_45954)) * 22.0)));
(void)({ const Value t94242 = x_45957; invoke(t94242, NM(159), SITE(61081), nullptr, uint32_t(0)); });
{ double i_45959 = 0.0;
for (; (i_45959 <= n3_45958); (i_45959 = (i_45959 + 1.0))) {
{
const Value t94247 = listOf(({ const Value t94244 = self; ({ const Value t94245[] = {({ const Value t94246[] = {f0_45954, f1_45955, Value((i_45959 / n3_45958))}; call(G.mix_100, undefined, t94246, uint32_t(3)); }), m3_45953}; invoke(t94244, NM(53), SITE(61082), t94245, uint32_t(2)); }); })); Value a2_45960 = element(t94247, 0.0); Value b_45961 = element(t94247, 1.0);
(void)({ const Value t94248 = x_45957; ({ const Value t94249[] = {a2_45960, b_45961}; invoke(t94248, NM(165), SITE(61083), t94249, uint32_t(2)); }); });
}
} }
{ double i_45962 = n3_45958;
for (; (i_45962 >= 0.0); (i_45962 = (i_45962 - 1.0))) {
{
Value f3_45963 = ({ const Value t94251[] = {f0_45954, f1_45955, Value((i_45962 / n3_45958))}; call(G.mix_100, undefined, t94251, uint32_t(3)); }); const Value t94254 = listOf(({ const Value t94252 = self; ({ const Value t94253[] = {f3_45963, m3_45953}; invoke(t94252, NM(53), SITE(61084), t94253, uint32_t(2)); }); })); Value a2_45964 = element(t94254, 0.0); Value b_45965 = element(t94254, 1.0);
(void)({ const Value t94255 = x_45957; ({ const Value t94256[] = {add(a2_45964, Value((num(m3_45953) * 5.0))), ({ Value t94257 = add(b_45965, Value(7.0)); add(t94257, Value((num(f3_45963) * 20.0))); })}; invoke(t94255, NM(165), SITE(61085), t94256, uint32_t(2)); }); });
}
} }
(void)({ const Value t94258 = x_45957; invoke(t94258, NM(164), SITE(61086), nullptr, uint32_t(0)); });
(void)({ const Value t94259 = c2_45956; set(x_45957, NM(25), t94259, SITE(61087)); t94259; });
(void)({ const Value t94260 = x_45957; invoke(t94260, NM(161), SITE(61088), nullptr, uint32_t(0)); });
return undefined;
}
// function 6563
Value w6729(const Call& c) { (void)c;   const double m3_46495 = num(c.fn->held_()[0]);  Value n3_46496 = c[0]; 
return Value(Jround(((9.0 * num(n3_46496)) / m3_46495)));
}
// wide4 6801
Value f6746(Value i_46596, Value x_46583) { 
return get(({ const Value t96101 = x_46583; ({ const Value t96102[] = {element(i_46596, 0.0)}; invoke(t96101, NM(26), SITE(62556), t96102, uint32_t(1)); }); }), NM(27), SITE(62557));
}
// noise 8454
Value w6962(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_47466 = c[0]; Value k_47467 = c[1]; Value x_47468 = c[2]; 
double i_47469 = std::floor(num(x_47468));
return Value(((num(({ const Value t98163[] = {({ const Value t98164[] = {seed2_47466, k_47467, Value(i_47469)}; call(G.hash_226, undefined, t98164, uint32_t(3)); }), ({ const Value t98165[] = {seed2_47466, k_47467, Value((i_47469 + 1.0))}; call(G.hash_226, undefined, t98165, uint32_t(3)); }), ({ const Value t98166[] = {Value((num(x_47468) - i_47469))}; call(G.S2_224, undefined, t98166, uint32_t(1)); })}; call(G.mix3_223, undefined, t98163, uint32_t(3)); })) * 2.0) - 1.0));
}
// n 9577
Value w7044(const Call& c) { (void)c;     Value r_47986 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t99109[] = {Value(4.0)}; call(r_47986, undefined, t99109, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// h4 12789
Value f7248(double q3_49017, Value T4_49007, Box* e_49012) { Globals& G = *now_; 
return ({ const Value t101334[] = {get(T4_49007, NM(236), SITE(66722)), e_49012->v, Value((q3_49017 + 80.0))}; call(G.hash_226, undefined, t101334, uint32_t(3)); });
}
// over2 12809
Value w7252(const Call& c) { (void)c;     Value first3_49028 = c[0]; 
return Value(function(w7253, "", 9, {first3_49028}, 2));
}
// has 12815
Value w7256(const Call& c) { (void)c;     Value R3_49043 = c[0]; 
return get(R3_49043, NM(2662), SITE(66762));
}
// hill2 13918
Value f7345(double d_49641, Value c2_49631, Value X_49635, double w_49637, Value m3_49634, Value y_49636, double h4_49638, double top2_49639, Value i_49629, Value K_49628, Value L3_49633, Value T4_49630, Value css12_49632) { Globals& G = *now_; 
(void)({ const Value t102902 = c2_49631; invoke(t102902, NM(159), SITE(67799), nullptr, uint32_t(0)); });
(void)({ const Value t102903 = c2_49631; ({ const Value t102904[] = {add(X_49635, Value((((d_49641 * w_49637) * 0.55) * num(m3_49634)))), add(y_49636, Value((8.0 * num(m3_49634))))}; invoke(t102903, NM(166), SITE(67800), t102904, uint32_t(2)); }); });
(void)({ const Value t102905 = c2_49631; ({ const Value t102906[] = {add(X_49635, Value((((d_49641 * w_49637) * 0.8) * num(m3_49634)))), Value((num(y_49636) - ((h4_49638 * 0.5) * num(m3_49634))))}; invoke(t102905, NM(165), SITE(67801), t102906, uint32_t(2)); }); });
(void)({ const Value t102907 = c2_49631; ({ const Value t102908[] = {add(X_49635, Value((((d_49641 * w_49637) * 0.97) * num(m3_49634)))), Value((top2_49639 - (3.0 * num(m3_49634))))}; invoke(t102907, NM(165), SITE(67802), t102908, uint32_t(2)); }); });
{ double e_49644 = 1.0;
for (; (e_49644 <= 6.0); (e_49644 = (e_49644 + 1.0))) {
(void)({ const Value t102910 = c2_49631; ({ const Value t102911[] = {add(X_49635, Value(((d_49641 * (w_49637 + (e_49644 * 34.0))) * num(m3_49634)))), Value((top2_49639 - (({ double t102915 = ({ double t102913 = (10.0 + (26.0 * std::sin((e_49644 * 0.52)))); (t102913 - (({ double t102912 = e_49644; (t102912 * e_49644); }) * 1.6)); }); (t102915 + (9.0 * num(({ const Value t102914[] = {add(get(i_49629, NM(106), SITE(67803)), Value(d_49641)), Value(5.0), Value((e_49644 * 1.3))}; call(G.noise_227, undefined, t102914, uint32_t(3)); })))); }) * num(m3_49634))))}; invoke(t102910, NM(165), SITE(67804), t102911, uint32_t(2)); }); });
} }
Value g_49642 = ({ const Value t102916 = c2_49631; ({ const Value t102917[] = {Value(0.0), Value(top2_49639), Value(0.0), add(y_49636, Value((8.0 * num(m3_49634))))}; invoke(t102916, NM(265), SITE(67805), t102917, uint32_t(4)); }); }); Value far7_49643 = ({ const Value t102918 = K_49628; ({ const Value t102919[] = {get(K_49628, NM(364), SITE(67806)), get(L3_49633, NM(274), SITE(67807)), get(T4_49630, NM(365), SITE(67808))}; invoke(t102918, NM(234), SITE(67809), t102919, uint32_t(3)); }); });
(void)({ const Value t102920 = g_49642; ({ const Value t102921[] = {Value(0.0), ({ const Value t102922[] = {K_49628, get(i_49629, NM(108), SITE(67810)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__553, undefined, t102922, uint32_t(3)); })}; invoke(t102920, NM(43), SITE(67811), t102921, uint32_t(2)); }); });
(void)({ const Value t102923 = g_49642; ({ const Value t102924[] = {Value(0.72), ({ const Value t102925[] = {K_49628, get(i_49629, NM(108), SITE(67812)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__553, undefined, t102925, uint32_t(3)); })}; invoke(t102923, NM(43), SITE(67813), t102924, uint32_t(2)); }); });
(void)({ const Value t102926 = g_49642; ({ const Value t102927[] = {Value(1.0), ({ const Value t102928[] = {far7_49643}; call(css12_49632, undefined, t102928, uint32_t(1)); })}; invoke(t102926, NM(43), SITE(67814), t102927, uint32_t(2)); }); });
(void)({ const Value t102929 = get(T4_49630, NM(48), SITE(67815)); set(c2_49631, NM(158), t102929, SITE(67816)); t102929; });
(void)({ const double t102930 = 0.8; set(c2_49631, NM(162), Value(t102930), SITE(67817)); t102930; });
(void)({ const Value t102931 = c2_49631; invoke(t102931, NM(163), SITE(67818), nullptr, uint32_t(0)); });
(void)({ const Value t102932 = c2_49631; ({ const Value t102933[] = {add(X_49635, Value(((d_49641 * (w_49637 + 260.0)) * num(m3_49634)))), add(y_49636, Value((8.0 * num(m3_49634))))}; invoke(t102932, NM(165), SITE(67819), t102933, uint32_t(2)); }); });
(void)({ const Value t102934 = c2_49631; invoke(t102934, NM(164), SITE(67820), nullptr, uint32_t(0)); });
(void)({ const Value t102935 = g_49642; set(c2_49631, NM(25), t102935, SITE(67821)); t102935; });
(void)({ const Value t102936 = c2_49631; invoke(t102936, NM(161), SITE(67822), nullptr, uint32_t(0)); });
return undefined;
}
// spa 16110
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value K_50631 = c[0]; Value i_50632 = c[1]; Value T4_50633 = c[2]; 
double n3_50634 = 4.0;
{
Value G16_50635 = f126(K_50631, T4_50633, undefined);
(void)({ const Value t106110 = G16_50635; ({ const Value t106111[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t106112 = K_50631; ({ const Value t106113[] = {get(K_50631, NM(364), SITE(69986))}; invoke(t106112, NM(233), SITE(69987), t106113, uint32_t(1)); }); })}; invoke(t106110, NM(245), SITE(69988), t106111, uint32_t(2)); }); });
(void)({ const Value t106114 = G16_50635; ({ const Value t106115[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t106114, NM(246), SITE(69989), t106115, uint32_t(3)); }); });
}
{ double e_50636 = 0.0;
for (; (e_50636 < n3_50634); (e_50636 = (e_50636 + 1.0))) {
{
Value P14_50637 = f126(K_50631, T4_50633, made(SHAPE(1268), {Value(((e_50636 - (n3_50634 / 2.0)) * 19.0)), Value(1.0)})); Value s2_50638 = ({ Value t106117 = get(i_50632, NM(106), SITE(69990)); add(t106117, Value((e_50636 * 11.0))); }); double h4_50639 = (truthy(Jmod(e_50636, 2.0)) ? 9.6 : 12.6); double w_50640 = 15.4; double f3_50641 = (truthy(Jmod(e_50636, 2.0)) ? 3.0 : 4.0); Value wall4_50642 = ({ Value t106119 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t106119, double(i32((num(({ const Value t106118[] = {s2_50638, Value(1.0)}; call(G.hash_226, undefined, t106118, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_50643 = ({ Value t106121 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t106121, double(i32((num(({ const Value t106120[] = {s2_50638, Value(2.0)}; call(G.hash_226, undefined, t106120, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t106122 = P14_50637; ({ const Value t106123[] = {Value(0.0), Value((-0.3)), Value(w_50640), Value(h4_50639), Value(4.0), wall4_50642, ro_50643, Value(3.0)}; invoke(t106122, NM(151), SITE(69991), t106123, uint32_t(8)); }); });
(void)({ const Value t106124 = P14_50637; ({ const Value t106125[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_50641), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_50638}; invoke(t106124, NM(254), SITE(69992), t106125, uint32_t(9)); }); });
double a2_50644 = 4.2; Value l_50645 = Value(array());
(void)({ const Value t106126 = P14_50637; ({ const Value t106127[] = {Value(a2_50644), Value(0.0), Value(7.0), Value(h4_50639), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t106126, NM(82), SITE(69993), t106127, uint32_t(5)); }); });
{ double q2_50646 = 0.0;
for (; (q2_50646 < f3_50641); (q2_50646 = (q2_50646 + 1.0))) {
{
(void)({ const Value t106129 = P14_50637; ({ const Value t106130[] = {Value((a2_50644 + 0.6)), Value((0.9 + (q2_50646 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_50638, Value(q2_50646))}; invoke(t106129, NM(254), SITE(69994), t106130, uint32_t(9)); }); });
(void)({ const Value t106131 = l_50645; ({ const Value t106132[] = {listed({listed({Value(a2_50644), Value((0.6 + (q2_50646 * 3.0)))}), listed({Value((a2_50644 + 7.0)), Value((0.6 + (q2_50646 * 3.0)))})}), listed({listed({Value(a2_50644), Value((2.9 + (q2_50646 * 3.0)))}), listed({Value((a2_50644 + 1.1)), Value((2.4 + (q2_50646 * 3.0)))}), listed({Value((a2_50644 + 2.2)), Value((2.9 + (q2_50646 * 3.0)))}), listed({Value((a2_50644 + 3.4)), Value((2.4 + (q2_50646 * 3.0)))}), listed({Value((a2_50644 + 4.6)), Value((2.9 + (q2_50646 * 3.0)))}), listed({Value((a2_50644 + 5.8)), Value((2.4 + (q2_50646 * 3.0)))}), listed({Value((a2_50644 + 7.0)), Value((2.9 + (q2_50646 * 3.0)))})})}; invoke(t106131, NM(2), SITE(69995), t106132, uint32_t(2)); }); });
}
} }
if (less(get(T4_50633, NM(235), SITE(69996)), Value(1.4), 1)) {
(void)({ const Value t106133 = P14_50637; ({ const Value t106134[] = {l_50645, ({ const Value t106135 = K_50631; ({ const Value t106136[] = {({ const Value t106137 = K_50631; ({ const Value t106138[] = {({ const Value t106139 = get(K_50631, NM(171), SITE(69997)); ({ const Value t106140[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t106139, NM(267), SITE(69998), t106140, uint32_t(1)); }); }), get(get(K_50631, NM(171), SITE(69999)), NM(78), SITE(70000)), Value(0.3)}; invoke(t106137, NM(234), SITE(70001), t106138, uint32_t(3)); }); })}; invoke(t106135, NM(233), SITE(70002), t106136, uint32_t(1)); }); }), Value(0.8)}; invoke(t106133, NM(246), SITE(70003), t106134, uint32_t(3)); }); });
}
if (less(({ const Value t106141[] = {s2_50638, Value(3.0)}; call(G.hash_226, undefined, t106141, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t106142 = P14_50637; ({ const Value t106143[] = {Value((w_50640 - 3.8)), Value(0.0), Value(4.0), Value((h4_50639 + 2.0)), wall4_50642}; invoke(t106142, NM(255), SITE(70004), t106143, uint32_t(5)); }); });
(void)({ const Value t106144 = P14_50637; ({ const Value t106145[] = {listed({listed({Value((w_50640 - 4.4)), Value((h4_50639 + 2.0))}), listed({Value((w_50640 - 1.8)), Value((h4_50639 + 8.0))}), listed({Value((w_50640 + 0.8)), Value((h4_50639 + 2.0))})}), ({ const Value t106146 = P14_50637; ({ const Value t106147[] = {ro_50643}; invoke(t106146, NM(249), SITE(70005), t106147, uint32_t(1)); }); })}; invoke(t106144, NM(245), SITE(70006), t106145, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106148 = P14_50637; ({ const Value t106149[] = {Value((a2_50644 - 0.4)), Value((h4_50639 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_50643, Value(0.4)}; invoke(t106148, NM(253), SITE(70007), t106149, uint32_t(8)); }); });
}
if (less(get(T4_50633, NM(235), SITE(70008)), Value(1.8), 1)) {
(void)({ const Value t106150 = P14_50637; ({ const Value t106151[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t106150, NM(245), SITE(70009), t106151, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// warm4 21107
Value w7767(const Call& c) { (void)c;     Value n3_52091 = c[0]; 
return Value(!truthy(get(n3_52091, NM(332), SITE(72313))));
}
// step 21274
Value w7780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52111 = c[0]; Value s2_52112 = c[1]; Value v_52113 = c[2]; Value here3_52114 = c[3]; Value st4_52115 = c[4]; 
Value T4_52116 = get(self, NM(830), SITE(72392)); Value Q2_52117 = get(T4_52116, NM(830), SITE(72393)); bool off3_52118 = !!truthy(get(st4_52115, NM(854), SITE(72394)));
(void)({ const Value t109758 = self; const Value t109760 = get(t109758, NM(2718), SITE(72395)); const Value t109761 = add(t109760, Value(({ double t109763 = ({ double t109762 = ((equal(get(self, NM(2717), SITE(72397)), null) || less(dt_52111, Value(0.0), 2)) ? 0.0 : ((num(v_52113) - num(get(self, NM(2717), SITE(72396)))) / num(dt_52111))); (t109762 - num(get(self, NM(2718), SITE(72398)))); }); (t109763 * Jmin(1.0, (num(dt_52111) * 3.0))); }))); set(t109758, NM(2718), t109761, SITE(72399)); t109761; });
(void)({ const Value t109764 = v_52113; set(self, NM(2717), t109764, SITE(72400)); t109764; });
if (!truthy(get(T4_52116, NM(923), SITE(72401)))) {
return undefined;
}
bool drives_52119 = (less(v_52113, Value(12.0), 1) && !off3_52118); bool open11_52120 = equal(get(here3_52114, NM(468), SITE(72402)), Value(0.0));
for (Walk t109765(listed({TX(307), TX(309), TX(308), TX(311)})); t109765.next();) { Value k_52121 = t109765.now();
{
Value q2_52122 = element(Q2_52117, k_52121);
if (!truthy(q2_52122)) {
continue;
}
(void)({ const Value t109767 = get(self, NM(2710), SITE(72403)); const Value t109768 = k_52121; Value t109766 = element(t109767, t109768); if (t109766.none()) { t109766 = ({ const Value t109769 = self; ({ const Value t109770[] = {made(SHAPE(1318), {get(q2_52122, NM(304), SITE(72404)), Value(0.0)})}; invoke(t109769, NM(856), SITE(72405), t109770, uint32_t(1)); }); }); put(t109767, t109768, t109766); } t109766; });
if (truthy(({ const bool t109772 = (drives_52119 && (!equal(k_52121, TX(307)) || open11_52120)); !t109772 ? Value(t109772) : ({ const bool t109771 = !equal(k_52121, TX(309)); t109771 ? Value(t109771) : get(T4_52116, NM(1071), SITE(72406)); }); }))) {
(void)({ const Value t109773 = get(self, NM(2710), SITE(72407)); const Value t109774 = k_52121; const Value t109775 = element(t109773, t109774); const double t109776 = (num(t109775) - num(dt_52111)); put(t109773, t109774, Value(t109776)); t109776; });
}
}
}
if ((drives_52119 && (({ const double t109778 = (num(({ const Value t109777 = get(self, NM(91), SITE(72408)); !t109777.none() ? t109777 : Value(0.0); })) - num(dt_52111)); set(self, NM(91), Value(t109778), SITE(72409)); t109778; }) < 0.0))) {
{
(void)({ const double t109779 = 2.0; set(self, NM(91), Value(t109779), SITE(72410)); t109779; });
bool calm2_52123 = ((!truthy(get(self, NM(2714), SITE(72411))) && !truthy(get(self, NM(1989), SITE(72412)))) && !truthy(get(self, NM(1784), SITE(72413))));
for (Walk t109780(listed({TX(311), TX(309), TX(307), TX(308)})); t109780.next();) { Value k_52124 = t109780.now();
if (truthy(({ const Value t109785 = ({ const Value t109782 = ({ const Value t109781 = element(Q2_52117, k_52124); !truthy(t109781) ? t109781 : Value(less(element(get(self, NM(2710), SITE(72414)), k_52124), Value(0.0), 0)); }); !truthy(t109782) ? t109782 : Value((equal(k_52124, TX(311)) ? calm2_52123 : !truthy(get(self, NM(2714), SITE(72415))))); }); !truthy(t109785) ? t109785 : ({ const Value t109783 = self; ({ const Value t109784[] = {s2_52112, v_52113, here3_52114, k_52124}; invoke(t109783, NM(2016), SITE(72416), t109784, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_52124, TX(311)) ? ({ const Value t109786 = self; ({ const Value t109787[] = {s2_52112, v_52113, here3_52114, st4_52115}; invoke(t109786, NM(2719), SITE(72417), t109787, uint32_t(4)); }); }) : ({ const Value t109788 = self; ({ const Value t109789[] = {k_52124, s2_52112, v_52113, here3_52114, st4_52115}; invoke(t109788, NM(2318), SITE(72418), t109789, uint32_t(5)); }); })))) {
(void)({ Value t109793 = get(self, NM(2710), SITE(72420)); ({ const Value t109792 = ({ const Value t109790 = self; ({ const Value t109791[] = {element(Q2_52117, k_52124)}; invoke(t109790, NM(856), SITE(72419), t109791, uint32_t(1)); }); }); put(t109793, k_52124, t109792); t109792; }); });
}
break;
}
}
}
}
}
(void)({ const Value t109794 = self; ({ const Value t109795[] = {dt_52111, s2_52112, v_52113, here3_52114, Value(off3_52118)}; invoke(t109794, NM(2316), SITE(72421), t109795, uint32_t(5)); }); });
if (truthy(get(self, NM(2714), SITE(72422)))) {
(void)({ const Value t109796 = self; ({ const Value t109797[] = {dt_52111, s2_52112, v_52113}; invoke(t109796, NM(336), SITE(72423), t109797, uint32_t(3)); }); });
}
(void)({ const bool t109801 = (!truthy(get(T4_52116, NM(1071), SITE(72424))) && less(({ Value t109799; t109799 = ({ const Value t109800 = get(self, NM(2714), SITE(72425)); if (t109800.none()) goto L109798; get(t109800, NM(114), SITE(72426)); }); L109798: t109799; }), Value(0.0), 0)); set(self, NM(2377), Value(t109801), SITE(72427)); t109801; });
if (truthy(get(self, NM(1989), SITE(72428)))) {
(void)({ const Value t109802 = self; ({ const Value t109803[] = {s2_52112, st4_52115}; invoke(t109802, NM(75), SITE(72429), t109803, uint32_t(2)); }); });
}
(void)({ const Value t109807 = ({ const bool t109806 = !truthy(get(T4_52116, NM(1071), SITE(72430))); !t109806 ? Value(t109806) : ({ const Value t109804 = get(T4_52116, NM(183), SITE(72431)); ({ const Value t109805[] = {Value(function(w7781, "", 1, {s2_52112}, 2))}; invoke(t109804, NM(55), SITE(72432), t109805, uint32_t(1)); }); }); }); set(self, NM(2716), t109807, SITE(72433)); t109807; });
return undefined;
}
// send 21330
Value w7786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52141 = c[0]; Value s2_52142 = c[1]; Value v_52143 = c[2]; Value here3_52144 = c[3]; Value st4_52145 = c[4]; 
Value T4_52146 = get(self, NM(830), SITE(72490)); Value Q2_52147 = get(T4_52146, NM(830), SITE(72491)); Value q2_52148 = element(Q2_52147, k_52141); Value S37_52149 = (equal(k_52141, TX(307)) ? ({ Obj* t109873 = object(2); copyInto(t109873, get(Q2_52147, NM(2724), SITE(72492))); copyInto(t109873, q2_52148); Value{t109873}; }) : q2_52148); Value e_52150 = ({ const Value t109874 = self; ({ const Value t109875[] = {S37_52149}; invoke(t109874, NM(930), SITE(72493), t109875, uint32_t(1)); }); }); Value k0_52151 = element(e_52150, 0.0); double cap4_52152 = ((num(element(element(G.CAN_757, k0_52151), 1.0)) / 3.6) * 0.97); Value name_52153 = element(G.KIND6_771, k_52141); bool law_52154 = !equal(name_52153, TX(6664)); double lim9_52155 = (num(get(here3_52144, NM(468), SITE(72494))) / 3.6); Value moto2_52156 = get(T4_52146, NM(1071), SITE(72495));
Box* over21_52157 = box((law_52154 ? ({ const Value t109876[] = {Value((1.0 + (0.08 * num(({ const Value t109877 = self; invoke(t109877, NM(1269), SITE(72496), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q2_52147, NM(479), SITE(72497)), 2.0)}; call(G.clamp4_222, undefined, t109876, uint32_t(3)); }) : ({ const Value t109878 = self; ({ Arr* t109879 = array(1); spread(t109879, get(S37_52149, NM(479), SITE(72498))); const Value t109879r = invoke(t109878, NM(431), SITE(72499), t109879->a, uint32_t(t109879->n)); keep(t109879); t109879r; }); }))); Box* free4_52158 = box(Value(Jmin(cap4_52152, (num(({ const Value t109880 = self; ({ Arr* t109881 = array(1); spread(t109881, get(S37_52149, NM(1396), SITE(72500))); const Value t109881r = invoke(t109880, NM(431), SITE(72501), t109881->a, uint32_t(t109881->n)); keep(t109881); t109881r; }); })) / 3.6))));
if (equal(name_52153, TX(6665))) {
(void)(free4_52158->v = Value(Jmin(cap4_52152, ({ Value t109884 = free4_52158->v; Jmax(num(t109884), (cap4_52152 * num(({ const Value t109882 = self; ({ const Value t109883[] = {Value(0.8), Value(0.985)}; invoke(t109882, NM(431), SITE(72502), t109883, uint32_t(2)); }); })))); }))));
}
double wild3_52159 = (law_52154 ? 1.12 : 1.5);
double W8_52161 = f7787(moto2_52156, free4_52158, T4_52146, here3_52144, wild3_52159, lim9_52155, over21_52157, cap4_52152);
bool ours3_52162 = less(({ const Value t109885 = self; invoke(t109885, NM(1269), SITE(72503), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_52162 && (std::fabs((W8_52161 - num(v_52143))) < 3.5))) {
{
if (!truthy(lim9_52155)) {
(void)(free4_52158->v = Value(Jmin(cap4_52152, num(add(v_52143, Value(6.0))))));
} else {
if (law_52154) {
(void)(over21_52157->v = Value(({ Value t109886 = element(get(Q2_52147, NM(479), SITE(72504)), 2.0); Jmin(num(t109886), (num(add(v_52143, Value(3.0))) / lim9_52155)); })));
} else {
(void)(over21_52157->v = Value(({ Value t109887 = add(element(get(S37_52149, NM(479), SITE(72505)), 1.0), Value(0.1)); Jmin(num(t109887), (num(add(v_52143, Value(5.0))) / lim9_52155)); })));
}
}
(void)(W8_52161 = f7787(moto2_52156, free4_52158, T4_52146, here3_52144, wild3_52159, lim9_52155, over21_52157, cap4_52152));
}
}
Value ahead3_52163 = add(add(get(T4_52146, NM(337), SITE(72506)), Value(2.0)), Value((std::fabs(num(v_52143)) * 2.5))); Value at14_52164 = (!ours3_52162 ? add(add(s2_52142, ahead3_52163), Value(40.0)) : (({ double t109889 = W8_52161; less(Value(t109889), add(v_52143, Value(1.2)), 1); }) ? Value((num(s2_52142) - num(({ const Value t109888[] = {Value(((W8_52161 - num(v_52143)) * 9.0)), add(Value(180.0), v_52143), Value(700.0)}; call(G.clamp4_222, undefined, t109888, uint32_t(3)); })))) : add(s2_52142, ahead3_52163)));
if ((less(at14_52164, s2_52142, 0) && ((num(v_52143) - W8_52161) > (-1.2)))) {
return Value(false);
}
Value o_52165 = ({ const Value t109890 = T4_52146; ({ const Value t109891[] = {at14_52164, Value((ours3_52162 ? 1.0 : (-1.0))), ({ const Value t109892 = get(T4_52146, NM(4), SITE(72507)); ({ const Value t109893[] = {at14_52164, Value(0.0)}; invoke(t109892, NM(53), SITE(72508), t109893, uint32_t(2)); }); }), Value(0.0), get(st4_52145, NM(1393), SITE(72509)), listed({k0_52151, Value(1.0), Value(1.0)}), Value(function(w7788, "", 1, {k0_52151, e_52150, S37_52149, name_52153, Value(reinterpret_cast<uint64_t>(over21_52157), 0), Value(reinterpret_cast<uint64_t>(free4_52158), 0), Value(cap4_52152), Value(wild3_52159), moto2_52156, Value(law_52154), self}, 2))}; invoke(t109890, NM(232), SITE(72510), t109891, uint32_t(7)); }); });
if (!truthy(o_52165)) {
return Value(false);
}
if ((std::fabs((num(get(o_52165, NM(77), SITE(72511))) - num(s2_52142))) < 100.0)) {
{
(void)({ const Value t109894 = get(T4_52146, NM(183), SITE(72512)); invoke(t109894, NM(202), SITE(72513), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t109895 = get(self, NM(2278), SITE(72514)); const Value t109896 = name_52153; const Value t109897 = element(t109895, t109896); const double t109898 = (num(t109897) + 1.0); put(t109895, t109896, Value(t109898)); t109898; });
return Value(true);
}
// beside 21363
Value w7789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52167 = c[0]; Value s2_52168 = c[1]; Value v_52169 = c[2]; Value here3_52170 = c[3]; Value off3_52171 = c[4]; 
Value T4_52172 = get(self, NM(830), SITE(72523)); double me_52173 = Jmax(0.0, num(({ const Value t109910 = T4_52172; ({ const Value t109911[] = {get(T4_52172, NM(924), SITE(72524))}; invoke(t109910, NM(479), SITE(72525), t109911, uint32_t(1)); }); })));
for (Walk t109912(get(T4_52172, NM(183), SITE(72526))); t109912.next();) { Value o2_52179 = t109912.now();
if (truthy(({ const bool t109916 = (((less(get(o2_52179, NM(114), SITE(72527)), Value(0.0), 1) && !truthy(get(o2_52179, NM(578), SITE(72528)))) && !truthy(get(o2_52179, NM(523), SITE(72529)))) && !truthy(get(o2_52179, NM(2699), SITE(72530)))); !t109916 ? Value(t109916) : ({ const Value t109915 = get(o2_52179, NM(1194), SITE(72531)); truthy(t109915) ? t109915 : ({ const Value t109914 = ({ const Value t109913 = get(o2_52179, NM(1357), SITE(72532)); !truthy(t109913) ? t109913 : get(get(get(T4_52172, NM(4), SITE(72533)), NM(78), SITE(72534)), NM(470), SITE(72535)); }); !truthy(t109914) ? t109914 : Value(less(v_52169, Value(45.0), 1)); }); }); }))) {
{
double d2_52180 = (num(get(o2_52179, NM(77), SITE(72536))) - num(s2_52168)); bool by3_52181 = ((((std::fabs(d2_52180) < 15.0) && less(v_52169, Value(25.0), 1)) && !truthy(off3_52171)) && (std::fabs((num(get(o2_52179, NM(53), SITE(72537))) - me_52173)) > 0.45));
(void)({ const Value t109920 = (by3_52181 ? add(({ const Value t109917 = get(o2_52179, NM(2010), SITE(72538)); truthy(t109917) ? t109917 : Value(0.0); }), dt_52167) : Value(Jmax(0.0, ({ Value t109919 = ({ const Value t109918 = get(o2_52179, NM(2010), SITE(72539)); truthy(t109918) ? t109918 : Value(0.0); }); (num(t109919) - (num(dt_52167) * 2.0)); })))); set(o2_52179, NM(2010), t109920, SITE(72540)); t109920; });
if (truthy(({ const Value t109928 = ({ const Value t109927 = ({ const Value t109926 = ({ const Value t109925 = ({ const Value t109924 = ({ const Value t109922 = ({ const Value t109921 = get(self, NM(1784), SITE(72541)); truthy(t109921) ? t109921 : get(o2_52179, NM(2276), SITE(72542)); }); truthy(t109922) ? t109922 : off3_52171; }); truthy(t109924) ? t109924 : Value(({ Value t109923 = get(T4_52172, NM(123), SITE(72543)); less(t109923, get(self, NM(2103), SITE(72544)), 0); })); }); truthy(t109925) ? t109925 : Value(less(v_52169, Value(25.0), 0)); }); truthy(t109926) ? t109926 : Value((std::fabs(d2_52180) > 35.0)); }); truthy(t109927) ? t109927 : Value((std::fabs((num(get(o2_52179, NM(167), SITE(72545))) - num(v_52169))) > 9.0)); }); truthy(t109928) ? t109928 : get(self, NM(2714), SITE(72546)); }))) {
continue;
}
bool may_52182 = (equal(get(here3_52170, NM(468), SITE(72547)), Value(0.0)) || (!truthy(get(get(get(T4_52172, NM(4), SITE(72548)), NM(78), SITE(72549)), NM(470), SITE(72550))) && equal(get(o2_52179, NM(1194), SITE(72551)), TX(6664))));
if (((!may_52182 || !((less(get(self, NM(2718), SITE(72552)), Value(0.5), 1) && less(get(o2_52179, NM(1136), SITE(72553)), Value(2.0), 1)) || less(get(o2_52179, NM(2010), SITE(72554)), Value(1.5), 1))) || (less(get(o2_52179, NM(2725), SITE(72555)), Value(100000000.0), 0) && ({ Value t109929 = get(o2_52179, NM(2725), SITE(72556)); less(t109929, Value((num(v_52169) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t109934 = made(SHAPE(1319), {o2_52179, ({ const Value t109930 = self; ({ const Value t109931[] = {Value(2000.0), Value(6000.0)}; invoke(t109930, NM(431), SITE(72557), t109931, uint32_t(2)); }); }), ({ const Value t109932 = self; ({ const Value t109933[] = {Value(6.0), Value(10.0)}; invoke(t109932, NM(431), SITE(72558), t109933, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_52169}); set(self, NM(1784), t109934, SITE(72559)); t109934; });
(void)({ const Value t109936 = o2_52179; Value t109935 = get(t109936, NM(902), SITE(72560)); if (!truthy(t109935)) { t109935 = get(o2_52179, NM(1357), SITE(72562)); set(t109936, NM(902), t109935, SITE(72561)); } t109935; });
({ const Value t109937 = get(self, NM(2278), SITE(72563)); const Value t109939 = get(t109937, NM(1784), SITE(72564)); const double t109940 = (num(t109939) + 1.0); set(t109937, NM(1784), Value(t109940), SITE(72565)); t109940; });
}
}
}
Value r_52174 = get(self, NM(1784), SITE(72566));
(void)({ const bool t109941 = !!truthy(r_52174); set(self, NM(2715), Value(t109941), SITE(72567)); t109941; });
if (!truthy(r_52174)) {
return undefined;
}
Value o_52175 = get(r_52174, NM(112), SITE(72568)); double d_52176 = (num(get(o_52175, NM(77), SITE(72569))) - num(s2_52168));
(void)({ const Value t109942 = r_52174; const Value t109944 = get(t109942, NM(122), SITE(72570)); const Value t109945 = add(t109944, dt_52167); set(t109942, NM(122), t109945, SITE(72571)); t109945; });
(void)({ const Value t109946 = r_52174; const Value t109948 = get(t109946, NM(12), SITE(72572)); const double t109949 = (num(t109948) - (num(v_52169) * num(dt_52167))); set(t109946, NM(12), Value(t109949), SITE(72573)); t109949; });
(void)({ const Value t109950 = ((std::fabs(d_52176) > 70.0) ? add(get(r_52174, NM(1448), SITE(72574)), dt_52167) : Value(0.0)); set(r_52174, NM(1448), t109950, SITE(72575)); t109950; });
(void)({ const double t109951 = Jmax(num(get(r_52174, NM(167), SITE(72576))), num(v_52169)); set(r_52174, NM(167), Value(t109951), SITE(72577)); t109951; });
if ((!truthy(get(r_52174, NM(84), SITE(72578))) && (less(get(T4_52172, NM(2605), SITE(72579)), Value(7.0), 0) || (equal(get(T4_52172, NM(1463), SITE(72580)), Value(1.0)) && (me_52173 < 0.5))))) {
(void)({ const double t109953 = ((((d_52176 > (-3.0)) && ({ Value t109952 = get(o_52175, NM(596), SITE(72581)); less(t109952, add(v_52169, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_52174, NM(84), Value(t109953), SITE(72582)); t109953; });
} else {
if (truthy(({ const Value t109955 = ({ const Value t109954 = get(r_52174, NM(84), SITE(72583)); !truthy(t109954) ? t109954 : Value(less(get(T4_52172, NM(2605), SITE(72584)), Value(9.0), 1)); }); !truthy(t109955) ? t109955 : Value((std::fabs((num(get(T4_52172, NM(1463), SITE(72585))) - me_52173)) < 0.1)); }))) {
(void)({ const double t109956 = 0.0; set(r_52174, NM(84), Value(t109956), SITE(72586)); t109956; });
}
}
Value x_52177 = ({ const Value t109957 = get(r_52174, NM(84), SITE(72587)); truthy(t109957) ? t109957 : Value(((4.5 * std::sin((num(get(r_52174, NM(122), SITE(72588))) * 0.42))) + 1.5)); });
(void)({ const Value t109961 = ({ Value t109960 = ({ Value t109959 = ({ const Value t109958[] = {Value((0.11 * (num(x_52177) - d_52176))), Value((-2.4)), Value(2.4)}; call(G.clamp4_222, undefined, t109958, uint32_t(3)); }); add(t109959, Value((0.6 * (num(v_52169) - num(get(o_52175, NM(167), SITE(72589))))))); }); add(t109960, Value((0.5 * num(get(self, NM(2718), SITE(72590)))))); }); set(o_52175, NM(2467), t109961, SITE(72591)); t109961; });
(void)({ const bool t109962 = (equal(get(o_52175, NM(519), SITE(72592)), Value(1.0)) && (me_52173 < 0.5)); set(o_52175, NM(914), Value(t109962), SITE(72593)); t109962; });
if (truthy(({ const bool t109966 = ((!truthy(get(r_52174, NM(2039), SITE(72594))) && ({ Value t109963 = get(o_52175, NM(2010), SITE(72595)); less(t109963, get(r_52174, NM(1371), SITE(72596)), 3); })) && !truthy(get(r_52174, NM(84), SITE(72597)))); !t109966 ? Value(t109966) : ({ const Value t109964 = get(T4_52172, NM(1333), SITE(72598)); ({ const Value t109965[] = {o_52175, Value(3.0), TX(3107)}; invoke(t109964, NM(2683), SITE(72599), t109965, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t109967 = true; set(r_52174, NM(2039), Value(t109967), SITE(72600)); t109967; });
(void)({ const double t109968 = 0.5; set(o_52175, NM(204), Value(t109968), SITE(72601)); t109968; });
(void)({ const double t109969 = 2.2; set(o_52175, NM(551), Value(t109969), SITE(72602)); t109969; });
({ const Value t109970 = get(self, NM(2278), SITE(72603)); const Value t109972 = get(t109970, NM(2316), SITE(72604)); const double t109973 = (num(t109972) + 1.0); set(t109970, NM(2316), Value(t109973), SITE(72605)); t109973; });
(void)({ const double t109977 = ({ Value t109976 = get(r_52174, NM(12), SITE(72606)); Jmin(num(t109976), num(({ const Value t109974 = self; ({ const Value t109975[] = {Value(1200.0), Value(3500.0)}; invoke(t109974, NM(431), SITE(72607), t109975, uint32_t(2)); }); }))); }); set(r_52174, NM(12), Value(t109977), SITE(72608)); t109977; });
(void)({ const Value t109981 = ({ Value t109980 = get(T4_52172, NM(123), SITE(72609)); add(t109980, ({ const Value t109978 = self; ({ const Value t109979[] = {Value(240.0), Value(540.0)}; invoke(t109978, NM(431), SITE(72610), t109979, uint32_t(2)); }); })); }); set(self, NM(2103), t109981, SITE(72611)); t109981; });
}
}
bool sign4_52178 = (less(get(o_52175, NM(2725), SITE(72612)), Value(100000000.0), 0) && ({ double t109985 = std::sqrt(({ double t109984 = Jpow(num(get(o_52175, NM(2725), SITE(72613))), 2.0); (t109984 + ({ double t109983 = (2.0 * num(get(o_52175, NM(600), SITE(72614)))); (t109983 * Jmax(0.0, ({ Value t109982 = get(o_52175, NM(2726), SITE(72615)); (num(t109982) - num(get(o_52175, NM(77), SITE(72616)))); }))); })); })); less(Value(t109985), add(get(o_52175, NM(167), SITE(72617)), Value(3.0)), 0); }));
if (truthy(({ const Value t109995 = ({ const Value t109992 = ({ const Value t109991 = ({ const Value t109990 = ({ const Value t109989 = ({ const Value t109988 = ({ const bool t109987 = sign4_52178; t109987 ? Value(t109987) : ({ const Value t109986 = get(here3_52170, NM(468), SITE(72618)); !truthy(t109986) ? t109986 : get(get(get(T4_52172, NM(4), SITE(72619)), NM(78), SITE(72620)), NM(470), SITE(72621)); }); }); truthy(t109988) ? t109988 : Value(less(get(r_52174, NM(12), SITE(72622)), Value(0.0), 0)); }); truthy(t109989) ? t109989 : Value(less(get(r_52174, NM(1448), SITE(72623)), Value(3.0), 1)); }); truthy(t109990) ? t109990 : Value(less(v_52169, Value(22.0), 0)); }); truthy(t109991) ? t109991 : Value((less(v_52169, Value((num(get(r_52174, NM(167), SITE(72624))) - 5.0)), 0) && !truthy(get(r_52174, NM(84), SITE(72625))))); }); truthy(t109992) ? t109992 : off3_52171; }); truthy(t109995) ? t109995 : Value(!truthy(({ const Value t109993 = get(T4_52172, NM(183), SITE(72626)); ({ const Value t109994[] = {o_52175}; invoke(t109993, NM(277), SITE(72627), t109994, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t109996 = ({ 0.0; undefined; }); set(o_52175, NM(2467), t109996, SITE(72628)); t109996; });
(void)({ const bool t109997 = false; set(o_52175, NM(914), Value(t109997), SITE(72629)); t109997; });
(void)({ const bool t109998 = true; set(o_52175, NM(2276), Value(t109998), SITE(72630)); t109998; });
Value to_52183 = ((({ double t109999 = (num(get(o_52175, NM(13), SITE(72631))) * 0.95); less(Value(t109999), add(v_52169, Value(7.0)), 1); }) && (d_52176 > (-8.0))) ? add(v_52169, Value(9.0)) : Value((num(v_52169) - 7.0))); double lim9_52184 = (num(get(here3_52170, NM(468), SITE(72632))) / 3.6);
if ((!sign4_52178 && less(get(r_52174, NM(1448), SITE(72633)), Value(3.0), 2))) {
{
(void)({ const double t110000 = Jmin(num(get(o_52175, NM(596), SITE(72634))), num(to_52183)); set(o_52175, NM(470), Value(t110000), SITE(72635)); t110000; });
if (truthy(({ const double t110001 = lim9_52184; !truthy(t110001) ? Value(t110001) : Value(equal(get(o_52175, NM(1194), SITE(72636)), TX(6664))); }))) {
(void)({ const Value t110003 = ({ const Value t110002[] = {Value((num(to_52183) / lim9_52184)), Value(1.0), Value(2.4)}; call(G.clamp4_222, undefined, t110002, uint32_t(3)); }); set(o_52175, NM(479), t110003, SITE(72637)); t110003; });
}
}
}
(void)({ const double t110004 = 0.0; set(o_52175, NM(2410), Value(t110004), SITE(72638)); t110004; });
(void)({ const Value t110005 = null; set(self, NM(1784), t110005, SITE(72639)); t110005; });
(void)({ const bool t110006 = false; set(self, NM(2715), Value(t110006), SITE(72640)); t110006; });
(void)({ const double t110008 = ({ Value t110007 = get(self, NM(2103), SITE(72641)); Jmax(num(t110007), num(add(get(T4_52172, NM(123), SITE(72642)), Value(60.0)))); }); set(self, NM(2103), Value(t110008), SITE(72643)); t110008; });
}
}
return undefined;
}
// ahead 22643
Value w7926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_52862 = c[0]; Value t111621 = c[1]; if (t111621.undef()) t111621 = Value(1.0); Value secs_52863 = t111621; 
return Value((Jmax(110.0, (std::fabs(num(v_52862)) * 6.5)) * num(secs_52863)));
}
// way_ 23005
Value w7954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53055 = c[0]; Value t_53056 = c[1]; Value me_53057 = c[2]; Value W8_53058 = c[3]; Value ask2_53059 = c[4]; 
Value S37_53060 = get(self, NM(601), SITE(74844)); Value l_53061 = ({ const Value t112125 = S37_53060; ({ const Value t112126[] = {o_53055, t_53056, me_53057, W8_53058}; invoke(t112125, NM(74), SITE(74845), t112126, uint32_t(4)); }); }); Value a2_53062 = ({ const Value t112127 = S37_53060; ({ const Value t112128[] = {o_53055, t_53056, me_53057, W8_53058, l_53061}; invoke(t112127, NM(355), SITE(74846), t112128, uint32_t(5)); }); });
if (truthy(({ const Value t112129 = a2_53062; !truthy(t112129) ? t112129 : Value(!truthy(get(a2_53062, NM(2760), SITE(74847)))); }))) {
return a2_53062;
}
if (truthy(ask2_53059)) {
return ({ const Value t112132 = a2_53062; truthy(t112132) ? t112132 : ({ const Value t112130 = S37_53060; ({ const Value t112131[] = {o_53055, t_53056, me_53057, W8_53058, l_53061}; invoke(t112130, NM(59), SITE(74848), t112131, uint32_t(5)); }); }); });
}
Value c2_53063 = ({ const bool t112135 = less(t_53056, Value(1.6), 0); !t112135 ? Value(t112135) : ({ const Value t112133 = S37_53060; ({ const Value t112134[] = {o_53055, t_53056, me_53057, W8_53058}; invoke(t112133, NM(2776), SITE(74849), t112134, uint32_t(4)); }); }); });
return ({ const Value t112148 = ({ const Value t112147 = ({ const Value t112143 = ({ const Value t112140 = ({ const Value t112136 = c2_53063; truthy(t112136) ? t112136 : a2_53062; }); truthy(t112140) ? t112140 : ({ const bool t112139 = less(t_53056, Value(1.6), 0); !t112139 ? Value(t112139) : ({ const Value t112137 = S37_53060; ({ const Value t112138[] = {o_53055, t_53056, me_53057, W8_53058}; invoke(t112137, NM(639), SITE(74850), t112138, uint32_t(4)); }); }); }); }); truthy(t112143) ? t112143 : ({ const Value t112141 = S37_53060; ({ const Value t112142[] = {o_53055, t_53056, me_53057, W8_53058, l_53061}; invoke(t112141, NM(59), SITE(74851), t112142, uint32_t(5)); }); }); }); truthy(t112147) ? t112147 : ({ const bool t112146 = less(t_53056, Value(1.6), 0); !t112146 ? Value(t112146) : ({ const Value t112144 = S37_53060; ({ const Value t112145[] = {o_53055, t_53056, me_53057, W8_53058, Value(true)}; invoke(t112144, NM(639), SITE(74852), t112145, uint32_t(5)); }); }); }); }); truthy(t112148) ? t112148 : null; });
}
// free 24313
Value w8023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53610 = c[0]; 
Value r_53611 = ({ const Value t114177 = self; ({ const Value t114178[] = {o_53610, Value(1.0), G.F2_829}; invoke(t114177, NM(91), SITE(77244), t114178, uint32_t(3)); }); });
return Value((less(get(r_53611, NM(359), SITE(77245)), Value(4.0), 1) && ({ Value t114180 = get(r_53611, NM(533), SITE(77246)); less(t114180, Value((6.0 + (Jmax(0.0, ({ Value t114179 = get(r_53611, NM(2794), SITE(77247)); (num(t114179) - num(get(o_53610, NM(167), SITE(77248)))); })) * 3.0))), 1); })));
}
// sitAt 26160
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53960 = c[0]; 
return ({ const Value t114944 = q2_53960; Value t114943 = get(t114944, NM(53), SITE(77745)); if (t114943.none()) { t114943 = ({ Value t114953 = ({ const Value t114945[] = {Value(({ Value t114946 = element(get(q2_53960, NM(548), SITE(77747)), 1.0); (num(t114946) - num(element(get(q2_53960, NM(767), SITE(77748)), 1.0))); })), Value(({ Value t114947 = element(get(q2_53960, NM(767), SITE(77749)), 0.0); (num(t114947) - num(element(get(q2_53960, NM(548), SITE(77750)), 0.0))); }))}; call(G.atan2_874, undefined, t114945, uint32_t(2)); }); add(t114953, Value(std::asin(num(({ const Value t114948[] = {Value(({ double t114952 = (num(element(get(q2_53960, NM(767), SITE(77751)), 1.0)) - 0.17); (t114952 / num(({ const Value t114949[] = {Value(({ Value t114950 = element(get(q2_53960, NM(767), SITE(77752)), 0.0); (num(t114950) - num(element(get(q2_53960, NM(548), SITE(77753)), 0.0))); })), Value(({ Value t114951 = element(get(q2_53960, NM(548), SITE(77754)), 1.0); (num(t114951) - num(element(get(q2_53960, NM(767), SITE(77755)), 1.0))); }))}; call(G.hypot3_875, undefined, t114949, uint32_t(2)); }))); }))}; call(G.clamp4_222, undefined, t114948, uint32_t(1)); }))))); }); set(t114944, NM(53), t114943, SITE(77746)); } t114943; });
}
// function 28712
Value w8219(const Call& c) { (void)c;     Value p_54129 = c[0]; 
return element(p_54129, 0.0);
}
// tight 29379
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54405 = c[0]; 
return ({ const Value t115751[] = {Value(1.9), Value((0.92 * num(len2_54405)))}; call(G.max5_998, undefined, t115751, uint32_t(2)); });
}
// step 29491
Value w8295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t115795 = c[0]; needObject(t115795); Value s2_54427 = get(t115795, NM(77), SITE(78284)); Value v_54428 = get(t115795, NM(167), SITE(78285)); Value dt_54429 = get(t115795, NM(2413), SITE(78286)); Value len2_54430 = get(t115795, NM(58), SITE(78287)); Value d_54431 = get(t115795, NM(217), SITE(78288)); Value things20_54432 = get(t115795, NM(1361), SITE(78289)); Value t115796 = get(t115795, NM(880), SITE(78290)); if (t115796.undef()) t115796 = Value(0.0); Value pump_54433 = t115796; Value inside12_54434 = get(t115795, NM(981), SITE(78291)); 
double mid5_54435 = (num(s2_54427) - num(d_54431));
if (less(dt_54429, Value(0.0), 1)) {
{
(void)({ const Value t115797 = self; const Value t115799 = get(t115797, NM(95), SITE(78292)); const Value t115800 = add(t115799, Value(({ double t115802 = ({ double t115801 = ((num(v_54428) - num(get(self, NM(1200), SITE(78293)))) / num(dt_54429)); (t115801 - num(get(self, NM(95), SITE(78294)))); }); (t115802 * (1.0 - std::exp(((-num(dt_54429)) / 0.15)))); }))); set(t115797, NM(95), t115800, SITE(78295)); t115800; });
(void)({ const Value t115803 = v_54428; set(self, NM(1200), t115803, SITE(78296)); t115803; });
}
}
if (((!truthy(inside12_54434) && less(({ const Value t115804[] = {Value(({ Value t115805 = get(self, NM(853), SITE(78297)); (num(t115805) - num(get(G.STOP_674, NM(854), SITE(78298)))); }))}; call(G.abs4_994, undefined, t115804, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(602), SITE(78299))))) {
{
(void)({ const Value t115806 = get(G.STOP_674, NM(854), SITE(78300)); set(self, NM(853), t115806, SITE(78301)); t115806; });
(void)({ const Value t115807 = TX(6696); set(self, NM(519), t115807, SITE(78302)); t115807; });
return Value(0.0);
}
}
Value V3_54436 = ({ const Value t115808[] = {v_54428}; call(G.abs4_994, undefined, t115808, uint32_t(1)); }); Value o_54437 = made(SHAPE(1414), {s2_54427, get(self, NM(853), SITE(78303)), get(self, NM(602), SITE(78304)), len2_54430, V3_54436, Value(1.9)});
Value tightest_54438 = undefined;
if (truthy(({ const bool t115809 = less(V3_54436, Value(0.02), 1); !t115809 ? Value(t115809) : lengthOf(things20_54432, SITE(78305)); }))) {
{
bool flip4_54440 = less(v_54428, Value(0.0), 0); Value T4_54441 = (flip4_54440 ? ({ const Value t115810 = things20_54432; ({ const Value t115811[] = {Value(function(w8296, "", 1, {Value(mid5_54435)}, 2))}; invoke(t115810, NM(16), SITE(78306), t115811, uint32_t(1)); }); }) : things20_54432); Value q3_54442 = (flip4_54440 ? ({ Obj* t115812 = object(3); copyInto(t115812, o_54437); t115812->put(NM(77), Value(((2.0 * mid5_54435) - num(s2_54427)))); t115812->put(NM(602), Value((-num(get(o_54437, NM(602), SITE(78307)))))); Value{t115812}; }) : o_54437); double far7_54443 = ({ double t115813 = (9.0 + (num(V3_54436) * 3.0)); (t115813 + ((num(V3_54436) * num(V3_54436)) / 5.0)); }); Value n3_54445 = ({ const Value t115814[] = {len2_54430, Value(1.9)}; call(G.need_1025, undefined, t115814, uint32_t(2)); }); bool slow5_54446 = (({ Value t115816 = get(self, NM(95), SITE(78308)); (num(t115816) * num(({ const Value t115815[] = {v_54428}; call(G.sign_1001, undefined, t115815, uint32_t(1)); }))); }) < (-0.12)); double halt_54447 = (slow5_54446 ? ({ double t115819 = (num(V3_54436) * num(V3_54436)); (t115819 / ({ double t115818 = (2.0 * (-num(get(self, NM(95), SITE(78309))))); (t115818 * num(({ const Value t115817[] = {v_54428}; call(G.sign_1001, undefined, t115817, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_54448 = f8297(get(self, NM(519), SITE(78310)), q3_54442, mid5_54435, T4_54441, far7_54443); Value trig_54449 = ({ const Value t115820[] = {({ Value t115821 = add(n3_54445, Value(0.5)); add(t115821, Value((num(V3_54436) * 1.2))); }), Value((less(V3_54436, Value(4.0), 1) ? ((2.0 * num(({ const Value t115822[] = {Value(((0.6 * num(V3_54436)) * num(V3_54436)))}; call(G.sqrt4_1000, undefined, t115822, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_998, undefined, t115820, uint32_t(2)); });
if (!equal(get(self, NM(519), SITE(78311)), TX(6696))) {
{
Value h5_54453 = f8297(TX(6696), q3_54442, mid5_54435, T4_54441, far7_54443);
if ((!truthy(get(h5_54453, NM(858), SITE(78312))) || (({ Value t115824 = get(h5_54453, NM(470), SITE(78313)); less(t115824, ({ const Value t115823[] = {add(n3_54445, Value(5.0)), add(trig_54449, Value(4.0))}; call(G.max5_998, undefined, t115823, uint32_t(2)); }), 1); }) && ({ Value t115825 = get(h5_54453, NM(470), SITE(78314)); less(t115825, Value((num(get(now4_54448, NM(470), SITE(78315))) - 1.0)), 1); })))) {
(void)({ const Value t115826 = TX(6696); set(self, NM(519), t115826, SITE(78316)); t115826; });
}
}
}
if (truthy(({ const Value t115829 = ({ const Value t115828 = ({ const Value t115827 = get(now4_54448, NM(858), SITE(78317)); !truthy(t115827) ? t115827 : Value(less(get(now4_54448, NM(470), SITE(78318)), trig_54449, 0)); }); !truthy(t115828) ? t115828 : Value(!(halt_54447 < (num(get(now4_54448, NM(470), SITE(78319))) - 0.2))); }); !truthy(t115829) ? t115829 : Value(!((((slow5_54446 && !flip4_54440) && less(pump_54433, Value((-0.4)), 1)) && less(pump_54433, get(now4_54448, NM(470), SITE(78320)), 0)) && less(V3_54436, Value(5.0), 0))); }))) {
{
Value l_54454 = element(({ const Value t115834 = ({ const Value t115832 = ({ const Value t115830 = listed({TX(6696), TX(1524), TX(1641)}); ({ const Value t115831[] = {Value(function(w8298, "", 1, {self}, 2))}; invoke(t115830, NM(52), SITE(78321), t115831, uint32_t(1)); }); }); ({ const Value t115833[] = {Value(function(w8299, "", 1, {q3_54442, Value(mid5_54435), T4_54441, Value(far7_54443)}, 2))}; invoke(t115832, NM(16), SITE(78322), t115833, uint32_t(1)); }); }); ({ const Value t115835[] = {Value(function(w8300, "", 2, {}, 2))}; invoke(t115834, NM(67), SITE(78323), t115835, uint32_t(1)); }); }), 0.0);
if (({ Value t115836 = element(l_54454, 1.0); less(t115836, add(get(now4_54448, NM(470), SITE(78324)), Value(1.5)), 1); })) {
(void)({ const Value t115837 = element(l_54454, 0.0); set(self, NM(519), t115837, SITE(78325)); t115837; });
} else {
if (equal(get(self, NM(519), SITE(78326)), TX(6696))) {
(void)({ const Value t115838 = TX(1524); set(self, NM(519), t115838, SITE(78327)); t115838; });
}
}
}
}
Value h4_54450 = f757(q3_54442, ({ Value t115839 = G.YARD_1002; element(t115839, get(self, NM(519), SITE(78328))); }), Value(mid5_54435), T4_54441, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t115840 = get(h4_54450, NM(858), SITE(78329)); !truthy(t115840) ? t115840 : Value(less(get(h4_54450, NM(470), SITE(78330)), Value(5.0), 0)); }))) {
(void)(tightest_54438 = ({ const Value t115841[] = {Value(1.1), Value((({ Value t115844 = ({ const Value t115842[] = {len2_54430}; call(G.tight_1016, undefined, t115842, uint32_t(1)); }); (num(t115844) * num(({ const Value t115843[] = {Value((num(add(get(h4_54450, NM(470), SITE(78331)), Value(0.4))) / num(n3_54445)))}; call(G.clamp01_1029, undefined, t115843, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_998, undefined, t115841, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_54432, SITE(78332)))) {
(void)({ const Value t115845 = TX(6696); set(self, NM(519), t115845, SITE(78333)); t115845; });
}
}
Value q2_54439 = made(SHAPE(1415), {s2_54427, get(self, NM(853), SITE(78334)), get(self, NM(602), SITE(78335))});
if (less(V3_54436, Value(0.0), 1)) {
(void)({ Value t115847 = ({ Value t115846 = G.YARD_1002; element(t115846, get(self, NM(519), SITE(78336))); }); double t115848 = (num(v_54428) * num(dt_54429)); f756(q2_54439, t115847, Value(t115848), V3_54436, len2_54430, Value(5.0), tightest_54438); });
}
(void)({ const Value t115849 = get(q2_54439, NM(853), SITE(78337)); set(self, NM(853), t115849, SITE(78338)); t115849; });
(void)({ const Value t115850 = get(q2_54439, NM(602), SITE(78339)); set(self, NM(602), t115850, SITE(78340)); t115850; });
return Value(({ Value t115851 = get(self, NM(853), SITE(78341)); (num(t115851) - num(get(G.STOP_674, NM(854), SITE(78342)))); }));
}
// push 35426
static Sleeper g8492(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_55073 = c.fn->held_()[0]; const Value S37_55072 = c.fn->held_()[1]; const Value c2_55074 = c.fn->held_()[2]; Value x_55076 = c[0]; 
(void)({ const Value t118318 = TX(919); set(a2_55073, NM(113), t118318, SITE(80425)); t118318; });
double dir_55077 = (less(x_55076, get(a2_55073, NM(7), SITE(80426)), 0) ? (-1.0) : 1.0);
(void)({ const Value t118319 = S37_55072; ({ const Value t118320[] = {({ const Value t118321 = Value(function(w8493, "", 0, {a2_55073, c2_55074}, 0)); call(t118321, undefined, nullptr, uint32_t(0)); })}; invoke(t118319, NM(317), SITE(80427), t118320, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118322 = a2_55073; ({ const Value t118323[] = {x_55076, get(S37_55072, NM(108), SITE(80428)), made(SHAPE(186), {Value(true), Value(0.95)})}; invoke(t118322, NM(918), SITE(80429), t118323, uint32_t(3)); }); })});
co_return undefined;
}
Value w8492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35863
static Sleeper g8523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55175 = c[0]; 
Value a2_55176 = ({ const Value t119164 = S37_55175; ({ const Value t119165[] = {TX(684), ({ const Value t119166 = S37_55175; ({ const Value t119167[] = {TX(12), TX(9)}; invoke(t119166, NM(919), SITE(81034), t119167, uint32_t(2)); }); })}; invoke(t119164, NM(920), SITE(81035), t119165, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119168 = a2_55176; ({ const Value t119169[] = {get(S37_55175, NM(7), SITE(81036)), get(S37_55175, NM(108), SITE(81037))}; invoke(t119168, NM(918), SITE(81038), t119169, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119170 = a2_55176; ({ const Value t119171[] = {TX(1115), ({ const Value t119172 = S37_55175; ({ const Value t119173[] = {Value(3.0), Value(5.0)}; invoke(t119172, NM(115), SITE(81039), t119173, uint32_t(2)); }); })}; invoke(t119170, NM(922), SITE(81040), t119171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119174 = a2_55176; ({ const Value t119175[] = {TX(686), Value(1.4)}; invoke(t119174, NM(922), SITE(81041), t119175, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119176 = a2_55176; ({ const Value t119177[] = {Value((equal(get(a2_55176, NM(100), SITE(81042)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t119176, NM(924), SITE(81043), t119177, uint32_t(1)); }); })});
co_return undefined;
}
Value w8523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side 37483
Value w8638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55536 = c.fn->held_()[0]; const bool near13_55539 = truthy(c.fn->held_()[1]);   
double w_55540 = ((num(({ const Value t120835[] = {g_55536}; call(G.width_1013, undefined, t120835, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t120838 = f8635(g_55536); add(Value(t120838), (near13_55539 ? Value((-num(({ const Value t120836[] = {Value(1.35), Value(w_55540)}; call(G.max8_1163, undefined, t120836, uint32_t(2)); })))) : ({ const Value t120837[] = {Value(1.45), Value(w_55540)}; call(G.max8_1163, undefined, t120837, uint32_t(2)); }))); });
}
// on13 37950
Value f8718(Value a2_55797, Value b_55798, Value l_55795, Value P14_55789) { 
return ({ const Value t121663 = l_55795; ({ const Value t121664[] = {Value(function(w8719, "", 1, {a2_55797, P14_55789, b_55798}, 2))}; invoke(t121663, NM(55), SITE(83122), t121664, uint32_t(1)); }); });
}
// soft 40109
Value w8891(const Call& c) { (void)c;     Value v_56794 = c[0]; 
(void)(v_56794 = (less(v_56794, Value(0.0), 0) ? Value(0.0) : (less(v_56794, Value(1.0), 1) ? Value(1.0) : v_56794)));
return Value(({ double t123716 = ({ Value t123715 = v_56794; (num(t123715) * num(v_56794)); }); (t123716 * (3.0 - (2.0 * num(v_56794)))); }));
}
// draw 41474
Value w8921(const Call& c) { (void)c;     Value x_56959 = c[0]; Value w_56960 = c[1]; Value h4_56961 = c[2]; 
double s2_56962 = (num(h4_56961) * 0.075);
{ double j_56963 = (std::ceil(((num(h4_56961) / s2_56962) / 0.55)) + 1.0);
for (; (j_56963 >= (-1.0)); (j_56963 = (j_56963 - 1.0))) {
{ double i_56964 = (-1.0);
for (; ({ double t124011 = i_56964; (t124011 < ((num(w_56960) / s2_56962) + 1.0)); }); (i_56964 = (i_56964 + 1.0))) {
{
double X_56965 = ({ double t124012 = (i_56964 * s2_56962); (t124012 + (truthy(Jmod(j_56963, 2.0)) ? (s2_56962 / 2.0) : 0.0)); }); double Y_56966 = ((j_56963 * s2_56962) * 0.55); double t_56967 = (X_56965 / num(w_56960)); Value g_56968 = ({ const Value t124013 = x_56959; ({ const Value t124014[] = {Value((X_56965 - (s2_56962 / 2.0))), Value(0.0), Value((X_56965 + (s2_56962 / 2.0))), Value(0.0)}; invoke(t124013, NM(265), SITE(84737), t124014, uint32_t(4)); }); });
(void)({ const Value t124015 = g_56968; ({ const Value t124016[] = {Value(0.0), glue({TX(6904), Value((165.0 - (60.0 * t_56967))), TX(6905)})}; invoke(t124015, NM(43), SITE(84738), t124016, uint32_t(2)); }); });
(void)({ const Value t124017 = g_56968; ({ const Value t124018[] = {Value(0.6), glue({TX(6904), Value((155.0 - (60.0 * t_56967))), TX(6906)})}; invoke(t124017, NM(43), SITE(84739), t124018, uint32_t(2)); }); });
(void)({ const Value t124019 = g_56968; ({ const Value t124020[] = {Value(1.0), glue({TX(6904), Value((150.0 - (60.0 * t_56967))), TX(6907)})}; invoke(t124019, NM(43), SITE(84740), t124020, uint32_t(2)); }); });
(void)({ const Value t124021 = g_56968; set(x_56959, NM(25), t124021, SITE(84741)); t124021; });
(void)({ const Value t124022 = x_56959; invoke(t124022, NM(159), SITE(84742), nullptr, uint32_t(0)); });
(void)({ const Value t124023 = x_56959; ({ const Value t124024[] = {Value(X_56965), Value(Y_56966), Value((s2_56962 * 0.56)), Value(0.0), Value(7.0)}; invoke(t124023, NM(175), SITE(84743), t124024, uint32_t(5)); }); });
(void)({ const Value t124025 = x_56959; invoke(t124025, NM(161), SITE(84744), nullptr, uint32_t(0)); });
(void)({ const Value t124026 = TX(6908); set(x_56959, NM(158), t124026, SITE(84745)); t124026; });
(void)({ const double t124027 = 1.0; set(x_56959, NM(162), Value(t124027), SITE(84746)); t124027; });
(void)({ const Value t124028 = x_56959; invoke(t124028, NM(163), SITE(84747), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// without 41610
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value t_57027 = c[0]; Value S37_57028 = c[1]; 
return (truthy(S37_57028) ? ({ const Value t124151 = ({ const Value t124150[] = {t_57027}; call(G.split_1277, undefined, t124150, uint32_t(1)); }); ({ const Value t124152[] = {Value(function(w8938, "", 2, {S37_57028}, 2))}; invoke(t124151, NM(52), SITE(84791), t124152, uint32_t(1)); }); }) : t_57027);
}
// at14 44806
Value f9016(double f3_57247, double o_57248, double r_57249, Value t_57232, Value e_57227, double ux_57230, double uy_57231) { 
return f9014(listed({Value((num(add(element(e_57227, 0.0), Value((ux_57230 * f3_57247)))) - (uy_57231 * o_57248))), add(add(element(e_57227, 1.0), Value((uy_57231 * f3_57247))), Value((ux_57230 * o_57248))), Value(r_57249)}));
}
// function 46372
Value w9132(const Call& c) { (void)c;   const Value o_57381 = c.fn->held_()[0]; const Value u_57388 = c.fn->held_()[1];   
return add(add(o_57381, u_57388), Value(0.2));
}
// function 47060
Value w9219(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_57897 = c.fn->held_()[0]; const Value s2_57896 = c.fn->held_()[1]; const Value ph_57894 = c.fn->held_()[2]; const Value C5_57899 = c.fn->held_()[3]; const double reach7_57900 = num(c.fn->held_()[4]);  Value x_57902 = c[0]; Value y_57903 = c[1]; 
Value X_57904 = add(x_57902, Value((num(lean5_57897) * (num(y_57903) - 0.82)))); Value m3_57905 = ({ const Value t125769[] = {add(Value((num(X_57904) * 0.7)), s2_57896), Value(({ double t125770 = (num(y_57903) * 0.22); (t125770 + (num(ph_57894) * 0.05)); }))}; call(G.fb_1378, undefined, t125769, uint32_t(2)); }); Value n1_57906 = ({ const Value t125771[] = {add(Value((num(X_57904) * 1.6)), s2_57896), Value(({ double t125772 = (num(y_57903) * 0.13); (t125772 + (num(ph_57894) * 0.09)); }))}; call(G.fb_1378, undefined, t125771, uint32_t(2)); }); Value n22_57907 = ({ const Value t125773[] = {add(Value((num(X_57904) * 4.1)), s2_57896), Value(({ double t125774 = (num(y_57903) * 0.18); (t125774 + (num(ph_57894) * 0.14)); }))}; call(G.fb_1378, undefined, t125773, uint32_t(2)); }); Value b_57908 = ({ const Value t125775[] = {Value(({ double t125776 = (num(x_57902) * 1.9); (t125776 + (num(s2_57896) * 3.0)); })), Value(({ double t125777 = (num(y_57903) * 3.1); (t125777 + (num(ph_57894) * 0.04)); }))}; call(G.fb_1378, undefined, t125775, uint32_t(2)); }); Value b2_57909 = ({ const Value t125778[] = {add(Value((num(x_57902) * 5.2)), s2_57896), Value(({ double t125779 = (num(y_57903) * 7.3); (t125779 + (num(ph_57894) * 0.06)); }))}; call(G.fb_1378, undefined, t125778, uint32_t(2)); });
double v_57910 = 0.0; double cap4_57911 = 0.0;
for (Walk t125780(C5_57899); t125780.next();) { const Value t125781 = listOf(t125780.now()); Value c2_57914 = element(t125781, 0.0); Value w_57915 = element(t125781, 1.0); Value k_57916 = element(t125781, 2.0);
{
double d_57917 = ({ double t125782 = (num(X_57904) - num(c2_57914)); (t125782 / (num(w_57915) * (1.45 - (0.45 * num(y_57903))))); }); double e_57918 = ({ double t125783 = (num(x_57902) - num(c2_57914)); (t125783 / (num(w_57915) * 2.3)); }); double h4_57919 = ({ double t125785 = ({ double t125784 = (num(y_57903) - 0.845); (t125784 - (0.03 * num(b_57908))); }); (t125785 / (less(y_57903, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_57909))))); });
(void)(v_57910 = ({ double t125786 = v_57910; Jmax(t125786, (num(k_57916) * std::exp((((-d_57917) * d_57917) * 1.2)))); }));
(void)(cap4_57911 = ({ double t125787 = cap4_57911; Jmax(t125787, (num(k_57916) * std::exp(((((-e_57918) * e_57918) * 1.6) - (h4_57919 * h4_57919))))); }));
}
}
(void)(v_57910 = ({ double t125791 = v_57910; (t125791 * num(({ const Value t125788[] = {Value(({ double t125790 = ({ double t125789 = (1.0 + (0.55 * num(m3_57905))); (t125789 + (0.3 * num(n1_57906))); }); (t125790 + (0.1 * num(n22_57907))); }))}; call(G.clamp4_222, undefined, t125788, uint32_t(1)); }))); }));
Value foot8_57912 = ((reach7_57900 > 0.0) ? ({ const Value t125792[] = {y_57903, Value((reach7_57900 * (0.6 + (0.8 * num(add(Value(0.5), n1_57906)))))), Value((reach7_57900 + 0.34))}; call(G.ease_225, undefined, t125792, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t125793[] = {y_57903, Value(0.0), Value(0.45)}; call(G.ease_225, undefined, t125793, uint32_t(3)); })))))); double up6_57913 = (1.0 - num(({ const Value t125794[] = {y_57903, Value(0.8), Value(0.9)}; call(G.ease_225, undefined, t125794, uint32_t(3)); })));
(void)(cap4_57911 = ({ Value t125799 = ({ const Value t125795[] = {Value(({ double t125797 = ({ double t125796 = cap4_57911; (t125796 + (0.35 * num(b_57908))); }); (t125797 + (0.14 * num(b2_57909))); })), Value(0.22), Value(0.8)}; call(G.ease_225, undefined, t125795, uint32_t(3)); }); (num(t125799) * num(({ const Value t125798[] = {Value(cap4_57911), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t125798, uint32_t(3)); }))); }));
(void)(G.A_1380 = Value(({ double t125801 = (((0.62 * num(({ const Value t125800[] = {Value(v_57910), Value(0.0), Value(1.05)}; call(G.ease_225, undefined, t125800, uint32_t(3)); }))) * num(foot8_57912)) * up6_57913); Jmax(t125801, (0.92 * cap4_57911)); })));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = ({ const Value t125802[] = {Value(({ double t125804 = ({ double t125803 = (0.1 + ((0.62 * v_57910) * up6_57913)); (t125803 + (0.55 * cap4_57911)); }); (t125804 + (0.08 * num(n22_57907))); }))}; call(G.clamp4_222, undefined, t125802, uint32_t(1)); }));
return undefined;
}
// ink 48168
Value w9290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58454 = c[0]; 
const Value t126710 = get(q2_58454, NM(271), SITE(85981)); needObject(t126710); Value L3_58455 = get(t126710, NM(171), SITE(85982)); Value X_58456 = get(t126710, NM(83), SITE(85983)); Value t_58457 = get(t126710, NM(122), SITE(85984)); Value lay3_58458 = get(t126710, NM(1193), SITE(85985)); Value K_58459 = get(t126710, NM(988), SITE(85986)); Value grim_58460 = get(t126710, NM(1202), SITE(85987)); Value haze2_58461 = get(t126710, NM(365), SITE(85988)); Value k_58462 = get(q2_58454, NM(841), SITE(85989)); Value el2_58463 = get(L3_58455, NM(324), SITE(85990)); const Value t126713 = listOf(({ const Value t126711 = L3_58455; ({ const Value t126712[] = {X_58456, Value((std::atan(num(t_58457)) / G.RAD4_1415)), lay3_58458}; invoke(t126711, NM(186), SITE(85991), t126712, uint32_t(3)); }); })); Value under12_58464 = element(t126713, 0.0); Value rim4_58465 = element(t126713, 1.0); Value sky2_58466 = ({ const Value t126714 = L3_58455; ({ const Value t126715[] = {X_58456, Value((std::atan(num(t_58457)) / G.RAD4_1415))}; invoke(t126714, NM(321), SITE(85992), t126715, uint32_t(2)); }); }); const Value t126716 = K_58459; needObject(t126716); Value mixc16_58467 = get(t126716, NM(234), SITE(85993)); double cover3_58468 = ({ Value t126722 = ({ const Value t126717 = get(get(K_58459, NM(120), SITE(85994)), NM(186), SITE(85995)); truthy(t126717) ? t126717 : Value(0.0); }); (num(t126722) * (1.0 - (0.5 * num(({ const Value t126718[] = {({ Value t126720; t126720 = ({ const Value t126721 = get(self, NM(90), SITE(85996)); if (t126721.none()) goto L126719; get(t126721, NM(95), SITE(85997)); }); L126719: t126720; })}; call(G.openOf_1411, undefined, t126718, uint32_t(1)); }))))); }); Value deck4_58469 = ({ const Value t126723[] = {Value(cover3_58468), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t126723, uint32_t(3)); });
(void)({ Value t126725 = get(self, NM(2869), SITE(85999)); ({ const Value t126724 = get(L3_58455, NM(115), SITE(85998)); set(t126725, NM(115), t126724, SITE(86000)); t126724; }); });
double sun_58470 = ({ double t126729 = ({ double t126728 = ({ Value t126727 = ({ const Value t126726[] = {el2_58463, Value(1.0), Value(15.0)}; call(G.ease_225, undefined, t126726, uint32_t(3)); }); (num(t126727) * (1.0 - num(get(L3_58455, NM(1147), SITE(86001))))); }); (t126728 * (1.0 - (0.62 * num(deck4_58469)))); }); (t126729 * (1.0 - (0.6 * num(grim_58460)))); }); double low9_58471 = ({ Value t126732 = ({ const Value t126730[] = {el2_58463, Value((-9.0)), Value((-2.0))}; call(G.ease_225, undefined, t126730, uint32_t(3)); }); (num(t126732) * (1.0 - num(({ const Value t126731[] = {el2_58463, Value(5.0), Value(16.0)}; call(G.ease_225, undefined, t126731, uint32_t(3)); })))); });
Value lit6_58472 = ({ const Value t126733[] = {rim4_58465, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_58462, NM(332), SITE(86002))) * sun_58470))}; call(mixc16_58467, undefined, t126733, uint32_t(3)); }); Value shade8_58473 = ({ const Value t126734[] = {({ const Value t126735[] = {under12_58464, sky2_58466, Value(0.35)}; call(mixc16_58467, undefined, t126735, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t126736 = ((0.34 * num(get(L3_58455, NM(263), SITE(86003)))) * (1.0 - low9_58471)); (t126736 * (equal(k_58462, get(G.LOOK5_1429, NM(2879), SITE(86004))) ? 0.3 : 1.0)); }))}; call(mixc16_58467, undefined, t126734, uint32_t(3)); }); Value mid5_58474 = ({ const Value t126737[] = {under12_58464, lit6_58472, Value(0.52)}; call(mixc16_58467, undefined, t126737, uint32_t(3)); });
if ((less(get(L3_58455, NM(326), SITE(86005)), Value(0.0), 1) && !equal(k_58462, get(G.LOOK5_1429, NM(2879), SITE(86006))))) {
(void)(shade8_58473 = ({ const Value t126738[] = {shade8_58473, get(L3_58455, NM(78), SITE(86007)), Value((0.42 * num(get(L3_58455, NM(326), SITE(86008)))))}; call(mixc16_58467, undefined, t126738, uint32_t(3)); }));
}
if (less(grim_58460, Value(0.0), 1)) {
{
(void)(shade8_58473 = ({ const Value t126739[] = {shade8_58473, ({ const Value t126740[] = {get(L3_58455, NM(78), SITE(86009)), get(L3_58455, NM(13), SITE(86010)), Value(0.5)}; call(mixc16_58467, undefined, t126740, uint32_t(3)); }), Value((0.62 * num(grim_58460)))}; call(mixc16_58467, undefined, t126739, uint32_t(3)); }));
(void)(mid5_58474 = ({ const Value t126741[] = {mid5_58474, shade8_58473, Value((0.55 * num(grim_58460)))}; call(mixc16_58467, undefined, t126741, uint32_t(3)); }));
(void)(lit6_58472 = ({ const Value t126742[] = {lit6_58472, mid5_58474, Value((0.3 * num(grim_58460)))}; call(mixc16_58467, undefined, t126742, uint32_t(3)); }));
}
}
if (equal(get(q2_58454, NM(56), SITE(86011)), TX(1604))) {
{
(void)(shade8_58473 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_58474 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_58472 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_58454, NM(56), SITE(86012)), TX(1593))) {
{
Value base10_58487 = ({ const Value t126743[] = {({ const Value t126744[] = {get(L3_58455, NM(274), SITE(86013)), get(L3_58455, NM(337), SITE(86014)), Value((0.4 * (1.0 - num(({ const Value t126745[] = {el2_58463, Value((-2.0)), Value(5.0)}; call(G.ease_225, undefined, t126745, uint32_t(3)); })))))}; call(mixc16_58467, undefined, t126744, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_58455, NM(263), SITE(86015))))))}; call(mixc16_58467, undefined, t126743, uint32_t(3)); });
(void)(shade8_58473 = ({ const Value t126746[] = {base10_58487, get(L3_58455, NM(337), SITE(86016)), Value(0.35)}; call(mixc16_58467, undefined, t126746, uint32_t(3)); }));
(void)(mid5_58474 = base10_58487);
(void)(lit6_58472 = ({ const Value t126747[] = {base10_58487, rim4_58465, Value(0.3)}; call(mixc16_58467, undefined, t126747, uint32_t(3)); }));
}
}
if ((equal(k_58462, get(G.LOOK5_1429, NM(2880), SITE(86017))) && equal(lay3_58458, Value(0.0)))) {
{
double gone2_58488 = ({ Value t126750 = ({ const Value t126748[] = {Value((-num(el2_58463))), Value(0.3), Value(2.2)}; call(G.ease_225, undefined, t126748, uint32_t(3)); }); (num(t126750) * (1.0 - num(({ const Value t126749[] = {Value((-num(el2_58463))), Value(6.0), Value(10.0)}; call(G.ease_225, undefined, t126749, uint32_t(3)); })))); }); Value blue2_58489 = ({ const Value t126751[] = {({ const Value t126752[] = {sky2_58466, get(L3_58455, NM(13), SITE(86018)), Value(0.55)}; call(mixc16_58467, undefined, t126752, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc16_58467, undefined, t126751, uint32_t(3)); });
if ((gone2_58488 > 0.0)) {
{
(void)(shade8_58473 = ({ const Value t126753[] = {shade8_58473, blue2_58489, Value((0.82 * gone2_58488))}; call(mixc16_58467, undefined, t126753, uint32_t(3)); }));
(void)(mid5_58474 = ({ const Value t126754[] = {mid5_58474, blue2_58489, Value((0.7 * gone2_58488))}; call(mixc16_58467, undefined, t126754, uint32_t(3)); }));
(void)(lit6_58472 = ({ const Value t126755[] = {lit6_58472, blue2_58489, Value((0.34 * gone2_58488))}; call(mixc16_58467, undefined, t126755, uint32_t(3)); }));
}
}
}
}
if (equal(k_58462, get(G.LOOK5_1429, NM(2881), SITE(86019)))) {
{
double dusk4_58490 = (low9_58471 * (1.0 - num(get(L3_58455, NM(326), SITE(86020)))));
(void)(shade8_58473 = ({ const Value t126756[] = {({ const Value t126757[] = {sky2_58466, get(L3_58455, NM(13), SITE(86021)), Value(0.5)}; call(mixc16_58467, undefined, t126757, uint32_t(3)); }), ({ const Value t126758[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_58460), num(({ const Value t126759[] = {({ const Value t126760 = get(get(K_58459, NM(120), SITE(86022)), NM(103), SITE(86023)); truthy(t126760) ? t126760 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t126759, uint32_t(3)); }))))}; call(mixc16_58467, undefined, t126758, uint32_t(3)); }), Value(({ double t126762 = ((0.84 * num(get(L3_58455, NM(263), SITE(86024)))) * (1.0 - (0.35 * dusk4_58490))); (t126762 * (1.0 - (0.55 * num(({ const Value t126761 = get(L3_58455, NM(243), SITE(86025)); truthy(t126761) ? t126761 : Value(0.0); }))))); }))}; call(mixc16_58467, undefined, t126756, uint32_t(3)); }));
if ((dusk4_58490 > 0.0)) {
(void)(shade8_58473 = ({ const Value t126763[] = {shade8_58473, ({ const Value t126764[] = {get(L3_58455, NM(13), SITE(86026)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc16_58467, undefined, t126764, uint32_t(3)); }), Value((0.7 * dusk4_58490))}; call(mixc16_58467, undefined, t126763, uint32_t(3)); }));
}
if (less(get(L3_58455, NM(326), SITE(86027)), Value(0.0), 1)) {
(void)(shade8_58473 = ({ const Value t126765[] = {shade8_58473, get(L3_58455, NM(78), SITE(86028)), Value((0.5 * num(get(L3_58455, NM(326), SITE(86029)))))}; call(mixc16_58467, undefined, t126765, uint32_t(3)); }));
}
(void)(lit6_58472 = ({ const Value t126766[] = {rim4_58465, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_58455, NM(263), SITE(86030)))) * (1.0 - dusk4_58490)))}; call(mixc16_58467, undefined, t126766, uint32_t(3)); }));
(void)(mid5_58474 = ({ const Value t126767[] = {shade8_58473, lit6_58472, Value(0.36)}; call(mixc16_58467, undefined, t126767, uint32_t(3)); }));
if (less(grim_58460, Value(0.0), 1)) {
{
(void)(mid5_58474 = ({ const Value t126768[] = {mid5_58474, shade8_58473, Value((0.4 * num(grim_58460)))}; call(mixc16_58467, undefined, t126768, uint32_t(3)); }));
(void)(lit6_58472 = ({ const Value t126769[] = {lit6_58472, mid5_58474, Value((0.55 * num(grim_58460)))}; call(mixc16_58467, undefined, t126769, uint32_t(3)); }));
}
}
}
}
if (equal(k_58462, get(G.LOOK5_1429, NM(1170), SITE(86031)))) {
{
Value dark5_58491 = ({ const Value t126770[] = {({ const Value t126771[] = {sky2_58466, get(L3_58455, NM(13), SITE(86032)), Value(0.5)}; call(mixc16_58467, undefined, t126771, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_58455, NM(263), SITE(86033)))) * (1.0 - (0.5 * low9_58471))))}; call(mixc16_58467, undefined, t126770, uint32_t(3)); });
(void)(shade8_58473 = (less(get(L3_58455, NM(326), SITE(86036)), Value(0.0), 1) ? ({ const Value t126772[] = {dark5_58491, get(L3_58455, NM(78), SITE(86034)), Value((0.5 * num(get(L3_58455, NM(326), SITE(86035)))))}; call(mixc16_58467, undefined, t126772, uint32_t(3)); }) : dark5_58491));
(void)(mid5_58474 = ({ const Value t126773[] = {shade8_58473, sky2_58466, Value(0.42)}; call(mixc16_58467, undefined, t126773, uint32_t(3)); }));
(void)(lit6_58472 = ({ const Value t126774[] = {sky2_58466, rim4_58465, Value((0.25 * num(get(L3_58455, NM(263), SITE(86037)))))}; call(mixc16_58467, undefined, t126774, uint32_t(3)); }));
}
}
if ((less(haze2_58461, Value(0.0), 1) && !equal(get(q2_58454, NM(56), SITE(86038)), TX(1604)))) {
{
(void)(shade8_58473 = ({ const Value t126775[] = {shade8_58473, sky2_58466, haze2_58461}; call(mixc16_58467, undefined, t126775, uint32_t(3)); }));
(void)(mid5_58474 = ({ const Value t126776[] = {mid5_58474, sky2_58466, haze2_58461}; call(mixc16_58467, undefined, t126776, uint32_t(3)); }));
(void)(lit6_58472 = ({ const Value t126777[] = {lit6_58472, sky2_58466, Value((num(haze2_58461) * 0.8))}; call(mixc16_58467, undefined, t126777, uint32_t(3)); }));
}
}
Value T4_58475 = get(self, NM(2872), SITE(86039)); double crisp_58476 = (sun_58470 * (equal(k_58462, get(G.LOOK5_1429, NM(2880), SITE(86042))) ? 0.55 : (equal(k_58462, get(G.LOOK5_1429, NM(573), SITE(86041))) ? 0.7 : (equal(k_58462, get(G.LOOK5_1429, NM(1166), SITE(86040))) ? 0.45 : 0.0))));
{ double i_58492 = 0.0;
for (; (i_58492 < 256.0); (i_58492 = (i_58492 + 1.0))) {
{
double u_58493 = (i_58492 / 255.0);
(void)(u_58493 = ({ double t126781 = u_58493; (t126781 + ((({ Value t126780 = ({ const Value t126779[] = {Value(u_58493), Value(0.16), Value(0.72)}; call(G.ease_225, undefined, t126779, uint32_t(3)); }); (num(t126780) - u_58493); }) * 0.85) * crisp_58476)); }));
double a2_58494 = ((u_58493 < 0.5) ? (u_58493 * 2.0) : ((u_58493 * 2.0) - 1.0)); Value p_58495 = ((u_58493 < 0.5) ? shade8_58473 : mid5_58474); Value r_58496 = ((u_58493 < 0.5) ? mid5_58474 : lit6_58472);
{ double e2_58497 = 0.0;
for (; (e2_58497 < 3.0); (e2_58497 = (e2_58497 + 1.0))) {
(void)({ double t126787 = ({ double t126785 = (i_58492 * 3.0); (t126785 + e2_58497); }); ({ const Value t126786 = ({ Value t126784 = element(p_58495, e2_58497); add(t126784, Value((({ Value t126783 = element(r_58496, e2_58497); (num(t126783) - num(element(p_58495, e2_58497))); }) * a2_58494))); }); put(T4_58475, Value(t126787), t126786); t126786; }); });
} }
}
} }
Value o_58477 = ((less(get(L3_58455, NM(326), SITE(86047)), Value(0.6), 1) && less(get(L3_58455, NM(325), SITE(86048)), Value(0.05), 1)) ? get(get(K_58459, NM(321), SITE(86043)), NM(325), SITE(86044)) : get(get(K_58459, NM(321), SITE(86045)), NM(262), SITE(86046))); double e_58478 = Jmax((-0.12), num(get(o_58477, NM(324), SITE(86049)))); double d_58479 = ({ double t126789 = ({ Value t126788 = get(o_58477, NM(327), SITE(86050)); (num(t126788) - num(get(K_58459, NM(322), SITE(86051)))); }); (t126789 - num((truthy(get(get(K_58459, NM(121), SITE(86052)), NM(15), SITE(86053))) ? X_58456 : Value(std::atan(num(X_58456)))))); }); double up6_58480 = std::sin(e_58478); Value fire4_58481 = (truthy(get(L3_58455, NM(1206), SITE(86055))) ? element(get(L3_58455, NM(1206), SITE(86054)), lay3_58458) : Value(0.0));
double lx2_58482 = ((std::sin(d_58479) * std::cos(e_58478)) * 1.1); double ly2_58483 = ({ double t126792 = ((up6_58480 * 1.15) + (0.24 * (1.0 - num(fire4_58481)))); (t126792 - ({ double t126791 = (0.1 * num(fire4_58481)); (t126791 * (1.0 - num(({ const Value t126790[] = {el2_58463, Value((-1.0)), Value(3.0)}; call(G.ease_225, undefined, t126790, uint32_t(3)); })))); })); }); double lz_58484 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_58479))));
double l_58485 = ({ const double t126793 = Jhypot({lx2_58482, ly2_58483, lz_58484}); truthy(t126793) ? t126793 : 1.0; }); double flat10_58486 = (1.0 - (0.5 * num(deck4_58469)));
(void)({ const Value t126802 = made(SHAPE(1544), {({ const Value t126794 = get(get(q2_58454, NM(271), SITE(86056)), NM(272), SITE(86057)); !t126794.none() ? t126794 : Value(0.4); }), Value((lx2_58482 / l_58485)), Value((ly2_58483 / l_58485)), Value((lz_58484 / l_58485)), Value(({ Value t126796 = get(k_58462, NM(94), SITE(86058)); (num(t126796) * num(({ const Value t126795[] = {Value(1.0), Value(0.55), fire4_58481}; call(G.mix3_223, undefined, t126795, uint32_t(3)); }))); })), Value(({ Value t126797 = get(k_58462, NM(1144), SITE(86059)); (num(t126797) - (0.1 * num(grim_58460))); })), Value(({ double t126800 = (num(get(k_58462, NM(627), SITE(86060))) * flat10_58486); (t126800 * num(({ const Value t126798[] = {Value(0.45), Value(1.0), Value(({ Value t126799 = get(L3_58455, NM(263), SITE(86061)); Jmax(num(t126799), num(get(L3_58455, NM(325), SITE(86062)))); }))}; call(G.mix3_223, undefined, t126798, uint32_t(3)); }))); })), Value(({ double t126801 = (num(get(k_58462, NM(206), SITE(86063))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_58479))))); (t126801 * (1.0 - num(deck4_58469))); }))}); set(self, NM(1714), t126802, SITE(86064)); t126802; });
return undefined;
}
// when 49163
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58714 = c[0]; 
return Value(({ Value t127701 = ({ const Value t127700[] = {get(q2_58714, NM(121), SITE(86881)), Value(0.45), Value(0.8)}; call(G.ease_225, undefined, t127700, uint32_t(3)); }); (num(t127701) * (1.0 - num(get(q2_58714, NM(243), SITE(86882))))); }));
}
// glass 50323
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59265 = c[0]; 
Value key7_59266 = (truthy(get(o_59265, NM(1393), SITE(88244))) ? add(TX(1433), get(o_59265, NM(135), SITE(88241))) : ({ Value t129387 = get(o_59265, NM(135), SITE(88242)); add(t129387, ({ const Value t129386 = get(o_59265, NM(555), SITE(88243)); truthy(t129386) ? t129386 : TX(2); })); }));
Value g_59267 = ({ const Value t129388 = G.GLASS3_1485; ({ const Value t129389[] = {key7_59266}; invoke(t129388, NM(176), SITE(88245), t129389, uint32_t(1)); }); });
if (({ Value t129390 = g_59267; !equal(t129390, ({ 0.0; undefined; })); })) {
return g_59267;
}
(void)(g_59267 = null);
if (truthy(get(o_59265, NM(1393), SITE(88246)))) {
{
Value a2_59268 = ({ Value t129391 = G.ART_1315; element(t129391, get(o_59265, NM(135), SITE(88247))); });
if (truthy(a2_59268)) {
{
double mid5_59269 = (num(({ Value t129392 = get(a2_59268, NM(532), SITE(88248)); add(t129392, get(a2_59268, NM(534), SITE(88249))); })) / 2.0); Value P14_59270 = Value(array());
for (Walk t129393(({ const Value t129394 = Value(array()); ({ const Value t129395[] = {({ const Value t129396 = get(a2_59268, NM(266), SITE(88250)); truthy(t129396) ? t129396 : Value(array()); })}; invoke(t129394, NM(386), SITE(88251), t129395, uint32_t(1)); }); })); t129393.next();) { Value t_59271 = t129393.now();
(void)({ const Value t129397 = P14_59270; ({ const Value t129398[] = {({ const Value t129401 = ({ const Value t129399 = t_59271; ({ const Value t129400[] = {regex(TX(1398), "g")}; invoke(t129399, NM(1045), SITE(88252), t129400, uint32_t(1)); }); }); ({ const Value t129402[] = {Value(function(w9440, "", 1, {}, 2))}; invoke(t129401, NM(16), SITE(88253), t129402, uint32_t(1)); }); })}; invoke(t129397, NM(2), SITE(88254), t129398, uint32_t(1)); }); });
}
(void)(g_59267 = made(SHAPE(1561), {f1761(P14_59270, Value(mid5_59269)), listed({Value((num(get(get(a2_59268, NM(584), SITE(88255)), NM(7), SITE(88256))) - mid5_59269)), Value((num(get(get(a2_59268, NM(584), SITE(88257)), NM(8), SITE(88258))) - 0.12))}), listed({Value(((num(get(a2_59268, NM(532), SITE(88259))) - mid5_59269) - 0.12))})}));
}
}
}
} else {
{
Value q2_59274 = ({ Value t129403 = get(o_59265, NM(135), SITE(88260)); f470(t129403, get(o_59265, NM(555), SITE(88261))); }); Value F6_59275 = ({ Value t129405; t129405 = ({ const Value t129406 = q2_59274; if (t129406.none()) goto L129404; get(t129406, NM(359), SITE(88262)); }); L129404: t129405; }); Value last4_59276 = ({ Value t129408; t129408 = ({ Value t129410 = ({ const Value t129409 = q2_59274; if (t129409.none()) goto L129407; get(t129409, NM(531), SITE(88263)); }); element(t129410, (num(lengthOf(get(q2_59274, NM(531), SITE(88264)), SITE(88265))) - 1.0)); }); L129407: t129408; });
if (truthy(F6_59275)) {
{
Value P14_59277 = Value(array());
Value x_59278 = Value(0.0); Value y_59279 = Value(0.0);
for (Walk t129411(({ const Value t129414 = ({ const Value t129413 = get(F6_59275, NM(2679), SITE(88266)); truthy(t129413) ? t129413 : TX(2); }); ({ const Value t129415[] = {regex(TX(6702), "g")}; invoke(t129414, NM(2269), SITE(88267), t129415, uint32_t(1)); }); })); t129411.next();) { const Value t129412 = listOf(t129411.now()); Value k_59281 = element(t129412, 1.0); Value n3_59282 = element(t129412, 2.0);
{
Value v_59283 = ({ const Value t129419 = ({ const Value t129418 = ({ const Value t129416 = n3_59282; ({ const Value t129417[] = {regex(TX(6969), "g")}; invoke(t129416, NM(1045), SITE(88268), t129417, uint32_t(1)); }); }); truthy(t129418) ? t129418 : Value(array()); }); ({ const Value t129420[] = {global(NM(1043), SITE(88269))}; invoke(t129419, NM(16), SITE(88270), t129420, uint32_t(1)); }); });
if (equal(k_59281, TX(1643))) {
(void)({ const Value t129421 = P14_59277; ({ const Value t129422[] = {Value(array())}; invoke(t129421, NM(2), SITE(88271), t129422, uint32_t(1)); }); });
}
if (equal(k_59281, TX(1891))) {
(void)(x_59278 = element(v_59283, 0.0));
} else {
if (equal(k_59281, TX(1622))) {
(void)(y_59279 = element(v_59283, 0.0));
} else {
{
(void)(x_59278 = element(v_59283, (num(lengthOf(v_59283, SITE(88272))) - 2.0)));
(void)(y_59279 = element(v_59283, (num(lengthOf(v_59283, SITE(88273))) - 1.0)));
}
}
}
(void)({ Value t129424; t129424 = ({ const Value t129425 = element(P14_59277, (num(lengthOf(P14_59277, SITE(88274))) - 1.0)); if (t129425.none()) goto L129423; ({ const Value t129426[] = {listed({x_59278, y_59279})}; invoke(t129425, NM(2), SITE(88275), t129426, uint32_t(1)); }); }); L129423: t129424; });
}
}
Value off3_59280 = (!equal(last4_59276, F6_59275) ? element(get(F6_59275, NM(436), SITE(88276)), 0.0) : Value(0.0));
(void)(g_59267 = made(SHAPE(1561), {f1761(P14_59277, get(q2_59274, NM(553), SITE(88277))), ({ const Value t129428 = get(last4_59276, NM(534), SITE(88278)); !truthy(t129428) ? t129428 : listed({Value(({ Value t129427 = add(element(get(last4_59276, NM(534), SITE(88279)), 0.0), off3_59280); (num(t129427) - num(get(q2_59274, NM(553), SITE(88280)))); })), Value((num(element(get(last4_59276, NM(534), SITE(88281)), 1.0)) - 0.12))}); }), listed({Value((({ Value t129429 = get(F6_59275, NM(532), SITE(88282)); (num(t129429) - num(get(q2_59274, NM(553), SITE(88283)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t129430 = G.GLASS3_1485; ({ const Value t129431[] = {key7_59266, g_59267}; invoke(t129430, NM(179), SITE(88284), t129431, uint32_t(2)); }); });
return g_59267;
}
// puddles 50504
Value w9457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59415 = c[0]; Value R3_59416 = c[1]; 
const Value t129686 = K_59415; needObject(t129686); Value c2_59417 = get(t129686, NM(128), SITE(88491)); Value css12_59418 = get(t129686, NM(233), SITE(88492)); Value mixc16_59419 = get(t129686, NM(234), SITE(88493)); Value L3_59420 = get(t129686, NM(171), SITE(88494)); Value here3_59421 = get(t129686, NM(120), SITE(88495)); Value PX_59422 = get(t129686, NM(296), SITE(88496)); Value PY_59423 = get(t129686, NM(297), SITE(88497)); Value world_59424 = get(t129686, NM(119), SITE(88498)); Value f3_59425 = get(t129686, NM(181), SITE(88499)); Value dz_59426 = get(t129686, NM(285), SITE(88500)); Value WHITE32_59427 = get(t129686, NM(1023), SITE(88501)); Value smear_59428 = get(t129686, NM(370), SITE(88502)); Value time_59429 = get(t129686, NM(123), SITE(88503)); Value W8_59430 = get(self, NM(770), SITE(88504)); Value g_59431 = get(W8_59430, NM(364), SITE(88505));
if ((less(get(g_59431, NM(1677), SITE(88506)), Value(0.6), 0) || less(get(here3_59421, NM(2906), SITE(88507)), Value(0.7), 1))) {
return undefined;
}
Value sky2_59432 = ({ const Value t129687[] = {({ const Value t129688[] = {get(L3_59420, NM(274), SITE(88508)), get(L3_59420, NM(13), SITE(88509)), Value(0.25)}; call(mixc16_59419, undefined, t129688, uint32_t(3)); }), WHITE32_59427, Value((0.22 * num(get(L3_59420, NM(263), SITE(88510)))))}; call(mixc16_59419, undefined, t129687, uint32_t(3)); }); double i0_59433 = (std::floor((num(get(K_59415, NM(117), SITE(88511))) / 26.0)) - 1.0); double i1_59434 = std::ceil((num(get(K_59415, NM(118), SITE(88512))) / 26.0)); Value rim4_59435 = Value(array()); Value fill_59436 = Value(array()); Value land_59437 = Value(array());
{ double i_59440 = i0_59433;
for (; (i_59440 <= i1_59434); (i_59440 = (i_59440 + 1.0))) {
{
const Value t129692 = listOf(({ const Value t129690 = W8_59430; ({ const Value t129691[] = {Value(i_59440)}; invoke(t129690, NM(2930), SITE(88513), t129691, uint32_t(1)); }); })); Value a2_59441 = element(t129692, 0.0); Value b_59442 = element(t129692, 1.0); Value need3_59443 = element(t129692, 2.0);
if (truthy(({ const bool t129695 = less(get(g_59431, NM(1677), SITE(88514)), need3_59443, 2); t129695 ? Value(t129695) : ({ const Value t129693 = get(R3_59416, NM(197), SITE(88515)); ({ const Value t129694[] = {Value(function(w9458, "", 1, {b_59442, a2_59441}, 2))}; invoke(t129693, NM(55), SITE(88516), t129694, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_59444 = ({ const Value t129696[] = {Value((num(get(g_59431, NM(1677), SITE(88517))) - num(need3_59443))), Value(0.0), Value(2.5)}; call(G.ease_225, undefined, t129696, uint32_t(3)); }); Value z_59445 = ({ Value t129698 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t129698, double(i32((num(({ const Value t129697[] = {get(world_59424, NM(106), SITE(88518)), Value(2104.0), Value(i_59440)}; call(G.hash_226, undefined, t129697, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_59446 = (num(f3_59425) / num(add(z_59445, dz_59426))); double x_59447 = (num(({ Value t129701 = ({ const Value t129699[] = {a2_59441, z_59445}; call(PX_59422, undefined, t129699, uint32_t(2)); }); add(t129701, ({ const Value t129700[] = {b_59442, z_59445}; call(PX_59422, undefined, t129700, uint32_t(2)); })); })) / 2.0); double rx_59448 = ({ double t129702 = (((num(b_59442) - num(a2_59441)) / 2.0) * m3_59446); (t129702 * (0.45 + (0.55 * num(q2_59444)))); }); Value y_59449 = ({ const Value t129703[] = {({ const Value t129704 = world_59424; ({ const Value t129705[] = {Value((num(add(a2_59441, b_59442)) / 2.0))}; invoke(t129704, NM(40), SITE(88519), t129705, uint32_t(1)); }); }), z_59445}; call(PY_59423, undefined, t129703, uint32_t(2)); }); double p_59450 = std::atan(({ double t129711 = ({ Value t129710 = ({ const Value t129706 = world_59424; ({ const Value t129707[] = {b_59442}; invoke(t129706, NM(40), SITE(88520), t129707, uint32_t(1)); }); }); (num(t129710) - num(({ const Value t129708 = world_59424; ({ const Value t129709[] = {a2_59441}; invoke(t129708, NM(40), SITE(88521), t129709, uint32_t(1)); }); }))); }); (t129711 / (num(b_59442) - num(a2_59441))); }));
(void)({ const Value t129712 = fill_59436; ({ const Value t129713[] = {listed({Value(x_59447), y_59449, Value(rx_59448), Value(Jmax(1.0, ({ double t129715 = ({ double t129714 = (((0.3 * m3_59446) * num(f3_59425)) / 14.0); (t129714 / num(add(z_59445, dz_59426))); }); (t129715 * (0.5 + (0.5 * num(q2_59444)))); }))), Value(p_59450), Value(i_59440)})}; invoke(t129712, NM(2), SITE(88522), t129713, uint32_t(1)); }); });
if (less(get(g_59431, NM(1677), SITE(88523)), Value(5.0), 1)) {
for (Walk t129716(listed({Value(0.0), Value(1.0)})); t129716.next();) { Value e_59452 = t129716.now();
{
double Z6_59453 = (38.0 + (46.0 * num(({ const Value t129717[] = {get(world_59424, NM(106), SITE(88524)), add(Value(2105.0), e_59452), Value(i_59440)}; call(G.hash_226, undefined, t129717, uint32_t(3)); })))); Value X_59454 = add(a2_59441, Value((40.0 * num(({ const Value t129718[] = {get(world_59424, NM(106), SITE(88525)), add(Value(2107.0), e_59452), Value(i_59440)}; call(G.hash_226, undefined, t129718, uint32_t(3)); }))))); double M7_59455 = (num(f3_59425) / num(add(Value(Z6_59453), dz_59426))); Value xx_59456 = ({ const Value t129719[] = {X_59454, Value(Z6_59453)}; call(PX_59422, undefined, t129719, uint32_t(2)); }); Value yy_59457 = ((Z6_59453 < 52.0) ? add(({ const Value t129720[] = {({ const Value t129721 = world_59424; ({ const Value t129722[] = {X_59454}; invoke(t129721, NM(40), SITE(88526), t129722, uint32_t(1)); }); }), Value(Z6_59453)}; call(PY_59423, undefined, t129720, uint32_t(2)); }), Value(1.0)) : add(({ const Value t129723[] = {({ const Value t129724 = get(K_59415, NM(78), SITE(88527)); ({ const Value t129725[] = {X_59454, Value(Z6_59453)}; invoke(t129724, NM(53), SITE(88528), t129725, uint32_t(2)); }); }), Value(Z6_59453)}; call(PY_59423, undefined, t129723, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_59453), add(get(R3_59416, NM(1473), SITE(88529)), Value(2.0)), 1)) {
(void)({ const Value t129726 = land_59437; ({ const Value t129727[] = {listed({xx_59456, yy_59457, Value(({ double t129730 = ((2.0 + (6.0 * num(({ const Value t129728[] = {get(world_59424, NM(106), SITE(88530)), Value(2109.0), Value(i_59440)}; call(G.hash_226, undefined, t129728, uint32_t(3)); })))) * M7_59455); (t129730 * num(({ const Value t129729[] = {get(g_59431, NM(1677), SITE(88531)), Value(4.0), Value(11.0)}; call(G.ease_225, undefined, t129729, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_59455) * M7_59455) / 14.0) * 0.1))), Value(0.0)})}; invoke(t129726, NM(2), SITE(88532), t129727, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_59435; undefined; });
if (truthy(lengthOf(land_59437, SITE(88533)))) {
{
(void)f9459(land_59437, c2_59417);
(void)({ const Value t129733 = ({ const Value t129731[] = {({ const Value t129732[] = {sky2_59432, get(L3_59420, NM(78), SITE(88534)), Value(0.22)}; call(mixc16_59419, undefined, t129732, uint32_t(3)); }), Value(0.42)}; call(css12_59418, undefined, t129731, uint32_t(2)); }); set(c2_59417, NM(25), t129733, SITE(88535)); t129733; });
(void)({ const Value t129734 = c2_59417; invoke(t129734, NM(161), SITE(88536), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_59436, SITE(88537)))) {
return undefined;
}
double blur3_59439 = (1.0 / (1.0 + (num(smear_59428) * 0.25)));
(void)f9459(fill_59436, c2_59417);
(void)({ const Value t129736 = ({ const Value t129735[] = {sky2_59432, Value((0.5 + (0.22 * blur3_59439)))}; call(css12_59418, undefined, t129735, uint32_t(2)); }); set(c2_59417, NM(25), t129736, SITE(88538)); t129736; });
(void)({ const Value t129737 = c2_59417; invoke(t129737, NM(161), SITE(88539), nullptr, uint32_t(0)); });
(void)({ const Value t129738 = c2_59417; invoke(t129738, NM(159), SITE(88540), nullptr, uint32_t(0)); });
for (Walk t129739(fill_59436); t129739.next();) { const Value t129740 = listOf(t129739.now()); Value x_59466 = element(t129740, 0.0); Value y_59467 = element(t129740, 1.0); Value rx_59468 = element(t129740, 2.0); Value ry_59469 = element(t129740, 3.0);
{
(void)({ const Value t129741 = c2_59417; ({ const Value t129742[] = {Value((num(x_59466) - (num(rx_59468) * 0.7))), Value((num(y_59467) - (num(ry_59469) * 0.35)))}; invoke(t129741, NM(166), SITE(88541), t129742, uint32_t(2)); }); });
(void)({ const Value t129743 = c2_59417; ({ const Value t129744[] = {x_59466, Value((num(y_59467) - (num(ry_59469) * 0.75))), add(x_59466, Value((num(rx_59468) * 0.55))), Value((num(y_59467) - (num(ry_59469) * 0.4)))}; invoke(t129743, NM(212), SITE(88542), t129744, uint32_t(4)); }); });
}
}
(void)({ const Value t129747 = ({ const Value t129745[] = {({ const Value t129746[] = {sky2_59432, WHITE32_59427, Value(0.5)}; call(mixc16_59419, undefined, t129746, uint32_t(3)); }), Value((0.45 * blur3_59439))}; call(css12_59418, undefined, t129745, uint32_t(2)); }); set(c2_59417, NM(158), t129747, SITE(88543)); t129747; });
(void)({ const double t129748 = 0.7; set(c2_59417, NM(162), Value(t129748), SITE(88544)); t129748; });
(void)({ const Value t129749 = c2_59417; invoke(t129749, NM(163), SITE(88545), nullptr, uint32_t(0)); });
if ((less(get(here3_59421, NM(103), SITE(88546)), Value(0.05), 1) && less(smear_59428, Value(1.6), 0))) {
{
(void)({ const Value t129750 = c2_59417; invoke(t129750, NM(159), SITE(88547), nullptr, uint32_t(0)); });
for (Walk t129751(fill_59436); t129751.next();) { const Value t129752 = listOf(t129751.now()); Value x_59470 = element(t129752, 0.0); Value y_59471 = element(t129752, 1.0); Value rx_59472 = element(t129752, 2.0); Value ry_59473 = element(t129752, 3.0); Value i_59474 = element(t129752, 5.0);
{ double e_59475 = 0.0;
for (; (e_59475 < 3.0); (e_59475 = (e_59475 + 1.0))) {
{
Value u_59476 = ({ double t129755 = (num(time_59429) * 1.7); add(Value(t129755), ({ const Value t129754[] = {i_59474, Value(e_59475)}; call(G.hash_226, undefined, t129754, uint32_t(2)); })); }); double n3_59477 = std::floor(num(u_59476)); double q2_59478 = (num(u_59476) - n3_59477); Value X_59479 = add(x_59470, Value(({ double t129757 = (num(rx_59472) * 1.4); (t129757 * (num(({ const Value t129756[] = {i_59474, Value(e_59475), Value(n3_59477)}; call(G.hash_226, undefined, t129756, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t129758 = c2_59417; ({ const Value t129759[] = {add(X_59479, Value(((num(ry_59473) * 1.8) * q2_59478))), y_59471}; invoke(t129758, NM(166), SITE(88548), t129759, uint32_t(2)); }); });
(void)({ const Value t129760 = c2_59417; ({ const Value t129761[] = {X_59479, y_59471, Value((((num(ry_59473) * 1.8) * q2_59478) + 0.3)), Value((((num(ry_59473) * 0.6) * q2_59478) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU27_1480)}; invoke(t129760, NM(160), SITE(88549), t129761, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t129763 = ({ const Value t129762[] = {WHITE32_59427, Value(0.35)}; call(css12_59418, undefined, t129762, uint32_t(2)); }); set(c2_59417, NM(158), t129763, SITE(88550)); t129763; });
(void)({ const double t129764 = 0.6; set(c2_59417, NM(162), Value(t129764), SITE(88551)); t129764; });
(void)({ const Value t129765 = c2_59417; invoke(t129765, NM(163), SITE(88552), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51140
Value w9501(const Call& c) { (void)c;   const Value x_60068 = c.fn->held_()[0];  Value p_60069 = c[0]; Value i_60070 = c[1]; 
return (truthy(i_60070) ? ({ const Value t130752 = x_60068; ({ const Value t130753[] = {element(p_60069, 0.0), element(p_60069, 1.0)}; invoke(t130752, NM(165), SITE(89376), t130753, uint32_t(2)); }); }) : ({ const Value t130754 = x_60068; ({ const Value t130755[] = {element(p_60069, 0.0), element(p_60069, 1.0)}; invoke(t130754, NM(166), SITE(89377), t130755, uint32_t(2)); }); }));
}
// function 51612
Value w9550(const Call& c) { (void)c;     Value p2_60268 = c[0]; 
return ({ const Value t131286 = p2_60268; ({ const Value t131287[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7034), TX(7035)}; invoke(t131286, NM(126), SITE(89676), t131287, uint32_t(6)); }); });
}
// robot 51829
Value w9579(const Call& c) { (void)c;     Value p_60381 = c[0]; Value t131649 = c[1]; if (t131649.undef()) t131649 = Value(object()); Value s2_60382 = t131649; 
(void)({ const Value t131650 = p_60381; ({ const Value t131651[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131650, NM(315), SITE(89881), t131651, uint32_t(3)); }); });
(void)({ const Value t131652 = p_60381; ({ const Value t131653[] = {TX(7128), TX(335)}; invoke(t131652, NM(217), SITE(89882), t131653, uint32_t(2)); }); });
(void)({ const Value t131654 = p_60381; ({ const Value t131655[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1629), Value(0.0)}; invoke(t131654, NM(126), SITE(89883), t131655, uint32_t(6)); }); });
(void)({ const Value t131656 = p_60381; ({ const Value t131657[] = {Value((less(get(s2_60382, NM(114), SITE(89884)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_60382, NM(122), SITE(89885))), 1.2) < 0.6) ? TX(7129) : TX(7130)), Value(0.0)}; invoke(t131656, NM(112), SITE(89886), t131657, uint32_t(5)); }); });
if (truthy(get(s2_60382, NM(674), SITE(89887)))) {
(void)({ const Value t131658 = p_60381; ({ const Value t131659[] = {Value(0.0), Value(0.09), Value(function(w9580, "", 1, {}, 2))}; invoke(t131658, NM(431), SITE(89888), t131659, uint32_t(3)); }); });
}
return undefined;
}
// function 51864
Value w9588(const Call& c) { (void)c;   const Value p_60394 = c.fn->held_()[0];  const Value t131702 = listOf(c[0]); Value a2_60395 = element(t131702, 0.0); Value r_60396 = element(t131702, 1.0); 
(void)({ const Value t131703 = p_60394; ({ const Value t131704[] = {a2_60395, Value((-num(r_60396))), Value(0.028), Value((num(r_60396) * 2.0)), TX(4044)}; invoke(t131703, NM(126), SITE(89911), t131704, uint32_t(5)); }); });
(void)({ const Value t131705 = p_60394; ({ const Value t131706[] = {listed({listed({add(a2_60395, Value(0.009)), Value((-num(r_60396)))}), listed({add(a2_60395, Value(0.009)), r_60396})}), TX(1636), Value(0.004)}; invoke(t131705, NM(183), SITE(89912), t131706, uint32_t(3)); }); });
(void)({ const Value t131707 = p_60394; ({ const Value t131708[] = {listed({listed({add(a2_60395, Value(0.019)), Value((-num(r_60396)))}), listed({add(a2_60395, Value(0.019)), r_60396})}), TX(1636), Value(0.004)}; invoke(t131707, NM(183), SITE(89913), t131708, uint32_t(3)); }); });
return undefined;
}
// near23 60549
Value w9937(const Call& c) { (void)c;     Value K_62244 = c[0]; Value z_62245 = c[1]; 
const Value t135914 = K_62244; needObject(t135914); Value css12_62246 = get(t135914, NM(233), SITE(92501)); Value mixc16_62247 = get(t135914, NM(234), SITE(92502)); Value L3_62248 = get(t135914, NM(171), SITE(92503)); double dark5_62249 = (0.5 * (1.0 - num(get(L3_62248, NM(263), SITE(92504))))); Value mat5_62250 = Value(function(w9938, "mat5", 1, {css12_62246, mixc16_62247, K_62244, z_62245, L3_62248, Value(dark5_62249)}, 2));
(void)({ const Value t135915 = Value(function(w9939, "", 1, {K_62244, mat5_62250, css12_62246, mixc16_62247, z_62245, L3_62248, Value(dark5_62249)}, 2)); set(mat5_62250, NM(262), t135915, SITE(92505)); t135915; });
return mat5_62250;
}
// applecrates 61354
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value K_62606 = c[0]; Value q2_62607 = c[1]; Value T4_62608 = c[2]; 
Value P14_62609 = f126(K_62606, T4_62608, undefined);
{ double e_62610 = 0.0;
for (; (e_62610 < 5.0); (e_62610 = (e_62610 + 1.0))) {
{ double u_62611 = 0.0;
for (; ({ double t136600 = u_62611; (t136600 < ((e_62610 < 2.0) ? 3.0 : ((e_62610 < 4.0) ? 2.0 : 1.0))); }); (u_62611 = (u_62611 + 1.0))) {
{
(void)({ const Value t136601 = P14_62609; ({ const Value t136602[] = {Value(((-3.0) + (e_62610 * 1.35))), Value((u_62611 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t136601, NM(82), SITE(92967), t136602, uint32_t(5)); }); });
(void)({ const Value t136603 = P14_62609; ({ const Value t136604[] = {Value(((-2.9) + (e_62610 * 1.35))), Value(((u_62611 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_62610) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t136603, NM(82), SITE(92968), t136604, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t136605[] = {K_62606}; call(G.out4_1856, undefined, t136605, uint32_t(1)); }))) {
{
(void)({ const Value t136606[] = {K_62606, q2_62607, Value((-4.4)), made(SHAPE(1603), {Value(1.0), TX(625), Value(2.0), TX(6609)})}; call(G.one3_1859, undefined, t136606, uint32_t(4)); });
(void)({ const Value t136607 = K_62606; ({ const Value t136608[] = {made(SHAPE(1604), {TX(1798), add(get(q2_62607, NM(77), SITE(92969)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7368), Value(0.0)}), get(q2_62607, NM(108), SITE(92970)), Value(function(w10029, "", 1, {K_62606, q2_62607}, 2))}; invoke(t136607, NM(1476), SITE(92971), t136608, uint32_t(3)); }); });
}
}
return undefined;
}
// iceposts 61443
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K_62659 = c[0]; Value q2_62660 = c[1]; Value T4_62661 = c[2]; 
Value P14_62662 = f126(K_62659, T4_62661, undefined);
(void)({ const Value t136706 = listed({listed({TX(7378), Value((-8.0))}), listed({TX(7379), Value(0.0)}), listed({TX(7380), Value(8.0)})}); ({ const Value t136707[] = {Value(function(w10039, "", 1, {P14_62662}, 2))}; invoke(t136706, NM(21), SITE(93033), t136707, uint32_t(1)); }); });
if (truthy(({ const Value t136708[] = {K_62659}; call(G.out4_1856, undefined, t136708, uint32_t(1)); }))) {
{
(void)({ const Value t136709[] = {K_62659, q2_62660, Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(72)})}; call(G.one3_1859, undefined, t136709, uint32_t(4)); });
(void)({ const Value t136710[] = {K_62659, q2_62660, Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(624)}), Value(1.0)}; call(G.one3_1859, undefined, t136710, uint32_t(5)); });
}
}
return undefined;
}
// crystals 61478
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K_62681 = c[0]; Value q2_62682 = c[1]; Value T4_62683 = c[2]; 
Value P14_62684 = f126(K_62681, T4_62683, undefined);
(void)({ const Value t136755[] = {P14_62684, Value((-1.4)), Value(2.8)}; call(G.table4_1861, undefined, t136755, uint32_t(3)); });
{ double e_62685 = 0.0;
for (; (e_62685 < 7.0); (e_62685 = (e_62685 + 1.0))) {
{
double a2_62686 = ((-1.2) + (e_62685 * 0.38)); double h4_62687 = (0.16 + (0.22 * num(({ const Value t136757[] = {get(q2_62682, NM(110), SITE(93060)), Value(e_62685)}; call(G.hash_226, undefined, t136757, uint32_t(2)); }))));
(void)({ const Value t136758 = P14_62684; ({ const Value t136759[] = {listed({listed({Value((a2_62686 - 0.09)), Value(0.8)}), listed({Value((a2_62686 - 0.06)), Value((0.8 + (h4_62687 * 0.7)))}), listed({Value(a2_62686), Value((0.8 + h4_62687))}), listed({Value((a2_62686 + 0.08)), Value((0.8 + (h4_62687 * 0.66)))}), listed({Value((a2_62686 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_62685, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t136758, NM(245), SITE(93061), t136759, uint32_t(2)); }); });
}
} }
(void)({ const Value t136760[] = {P14_62684, TX(7384), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1865, undefined, t136760, uint32_t(7)); });
if (truthy(({ const Value t136761[] = {K_62681}; call(G.out4_1856, undefined, t136761, uint32_t(1)); }))) {
{
(void)({ const Value t136762[] = {K_62681, q2_62682, Value((-2.3)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6555)})}; call(G.one3_1859, undefined, t136762, uint32_t(4)); });
(void)({ const Value t136763[] = {K_62681, q2_62682, Value(2.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one3_1859, undefined, t136763, uint32_t(5)); });
}
}
return undefined;
}
// cypress 61902
Value w10075(const Call& c) { (void)c;     Value set7_62806 = c[0]; Value h4_62807 = c[1]; Value S37_62808 = c[2]; 
return ({ const Value t137001[] = {Value(4.0), Value(function(w10076, "", 1, {h4_62807}, 2))}; call(set7_62806, undefined, t137001, uint32_t(2)); });
}
// neonText 62131
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K_62928 = c[0]; Value P14_62929 = c[1]; Value t_62930 = c[2]; Value a2_62931 = c[3]; Value b_62932 = c[4]; Value h4_62933 = c[5]; Value col_62934 = c[6]; Value t137299 = c[7]; if (t137299.undef()) t137299 = Value(1.0); Value on13_62935 = t137299; Value t137300 = c[8]; if (t137300.undef()) t137300 = TX(11); Value al_62936 = t137300; 
double n3_62937 = (num(get(get(K_62928, NM(171), SITE(93397)), NM(203), SITE(93398))) * num(on13_62935)); const Value t137301 = K_62928; needObject(t137301); Value c2_62938 = get(t137301, NM(128), SITE(93399));
if (((num(h4_62933) * num(get(P14_62929, NM(235), SITE(93400)))) < 3.4)) {
return undefined;
}
(void)({ const Value t137304 = ({ const Value t137302 = K_62928; ({ const Value t137303[] = {Value((num(h4_62933) * num(get(P14_62929, NM(235), SITE(93401))))), Value(700.0)}; invoke(t137302, NM(283), SITE(93402), t137303, uint32_t(2)); }); }); set(c2_62938, NM(24), t137304, SITE(93403)); t137304; });
(void)({ const Value t137305 = al_62936; set(c2_62938, NM(28), t137305, SITE(93404)); t137305; });
Value q2_62939 = ({ const Value t137306[] = {Value(n3_62937), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t137306, uint32_t(3)); });
if ((n3_62937 > 0.02)) {
{
(void)({ const Value t137309 = ({ const Value t137307 = K_62928; ({ const Value t137308[] = {col_62934, Value((0.3 * n3_62937))}; invoke(t137307, NM(233), SITE(93405), t137308, uint32_t(2)); }); }); set(c2_62938, NM(158), t137309, SITE(93406)); t137309; });
(void)({ const double t137310 = 3.0; set(c2_62938, NM(162), Value(t137310), SITE(93407)); t137310; });
(void)({ const Value t137311 = c2_62938; ({ const Value t137312[] = {t_62930, ({ const Value t137313 = P14_62929; ({ const Value t137314[] = {a2_62931}; invoke(t137313, NM(83), SITE(93408), t137314, uint32_t(1)); }); }), ({ const Value t137315 = P14_62929; ({ const Value t137316[] = {b_62932}; invoke(t137315, NM(241), SITE(93409), t137316, uint32_t(1)); }); })}; invoke(t137311, NM(1740), SITE(93410), t137312, uint32_t(3)); }); });
}
}
(void)({ const Value t137329 = ({ const Value t137317 = K_62928; ({ const Value t137318[] = {({ const Value t137319 = K_62928; ({ const Value t137320[] = {({ const Value t137321 = K_62928; ({ const Value t137322[] = {({ const Value t137323 = get(K_62928, NM(171), SITE(93411)); ({ const Value t137324[] = {({ const Value t137325 = K_62928; ({ const Value t137326[] = {col_62934, G.WHITE9_1885, Value(0.3)}; invoke(t137325, NM(234), SITE(93412), t137326, uint32_t(3)); }); })}; invoke(t137323, NM(267), SITE(93413), t137324, uint32_t(1)); }); }), get(get(K_62928, NM(171), SITE(93414)), NM(78), SITE(93415)), Value(0.15)}; invoke(t137321, NM(234), SITE(93416), t137322, uint32_t(3)); }); }), ({ const Value t137327 = K_62928; ({ const Value t137328[] = {col_62934, G.WHITE9_1885, Value(0.45)}; invoke(t137327, NM(234), SITE(93417), t137328, uint32_t(3)); }); }), q2_62939}; invoke(t137319, NM(234), SITE(93418), t137320, uint32_t(3)); }); }), Value((1.0 - ((num(q2_62939) * 0.7) * (1.0 - n3_62937))))}; invoke(t137317, NM(233), SITE(93419), t137318, uint32_t(2)); }); }); set(c2_62938, NM(25), t137329, SITE(93420)); t137329; });
(void)({ const Value t137330 = c2_62938; ({ const Value t137331[] = {t_62930, ({ const Value t137332 = P14_62929; ({ const Value t137333[] = {a2_62931}; invoke(t137332, NM(83), SITE(93421), t137333, uint32_t(1)); }); }), ({ const Value t137334 = P14_62929; ({ const Value t137335[] = {b_62932}; invoke(t137334, NM(241), SITE(93422), t137335, uint32_t(1)); }); })}; invoke(t137330, NM(29), SITE(93423), t137331, uint32_t(3)); }); });
(void)({ const Value t137336 = TX(12); set(c2_62938, NM(28), t137336, SITE(93424)); t137336; });
(void)({ const double t137337 = 1.0; set(c2_62938, NM(162), Value(t137337), SITE(93425)); t137337; });
return undefined;
}
// trailers 62990
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K_63267 = c[0]; Value i_63268 = c[1]; Value T4_63269 = c[2]; 
const Value t138228 = T4_63269; needObject(t138228); Value r_63270 = get(t138228, NM(126), SITE(93903)); Value P14_63271 = ({ const Value t138229[] = {K_63267, get(T4_63269, NM(83), SITE(93904)), add(get(T4_63269, NM(8), SITE(93905)), Value(1.0)), get(T4_63269, NM(235), SITE(93906)), get(T4_63269, NM(48), SITE(93907))}; call(G.pen4_1892, undefined, t138229, uint32_t(5)); }); Value mat5_63272 = ({ const Value t138230[] = {K_63267}; call(G.near5_1890, undefined, t138230, uint32_t(1)); }); const Value t138231 = K_63267; needObject(t138231); Value c2_63273 = get(t138231, NM(128), SITE(93908)); Value L3_63274 = get(t138231, NM(171), SITE(93909)); Value silver_63275 = listed({({ const Value t138232[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_63272, undefined, t138232, uint32_t(1)); }), ({ const Value t138233[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_63272, undefined, t138233, uint32_t(1)); }), ({ const Value t138234[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_63272, undefined, t138234, uint32_t(1)); })});
(void)({ const double t138235 = 1.0; set(c2_63273, NM(162), Value(t138235), SITE(93910)); t138235; });
{ double j_63280 = 0.0;
for (; (j_63280 < 3.0); (j_63280 = (j_63280 + 1.0))) {
{
double a2_63281 = ((-17.0) + (j_63280 * 13.0)); double w_63282 = (6.6 + (1.4 * num(({ const Value t138237[] = {Value(j_63280)}; call(r_63270, undefined, t138237, uint32_t(1)); }))));
(void)({ const Value t138238 = P14_63271; ({ const Value t138239[] = {Value((a2_63281 + (w_63282 * 0.5))), Value(0.36), Value(0.36), ({ const Value t138240[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_63272, undefined, t138240, uint32_t(1)); }), Value(true)}; invoke(t138238, NM(231), SITE(93911), t138239, uint32_t(5)); }); });
(void)({ const Value t138241 = c2_63273; invoke(t138241, NM(159), SITE(93912), nullptr, uint32_t(0)); });
Value X_63283 = get(P14_63271, NM(83), SITE(93913)); Value Y_63284 = get(P14_63271, NM(241), SITE(93914));
(void)({ const Value t138242 = c2_63273; ({ const Value t138243[] = {({ const Value t138244[] = {Value(a2_63281)}; call(X_63283, undefined, t138244, uint32_t(1)); }), ({ const Value t138245[] = {Value(0.6)}; call(Y_63284, undefined, t138245, uint32_t(1)); })}; invoke(t138242, NM(166), SITE(93915), t138243, uint32_t(2)); }); });
(void)({ const Value t138246 = c2_63273; ({ const Value t138247[] = {({ const Value t138248[] = {Value((a2_63281 - 0.5))}; call(X_63283, undefined, t138248, uint32_t(1)); }), ({ const Value t138249[] = {Value(2.7)}; call(Y_63284, undefined, t138249, uint32_t(1)); }), ({ const Value t138250[] = {Value((a2_63281 + 1.5))}; call(X_63283, undefined, t138250, uint32_t(1)); }), ({ const Value t138251[] = {Value(2.85)}; call(Y_63284, undefined, t138251, uint32_t(1)); })}; invoke(t138246, NM(212), SITE(93916), t138247, uint32_t(4)); }); });
(void)({ const Value t138252 = c2_63273; ({ const Value t138253[] = {({ const Value t138254[] = {Value(((a2_63281 + w_63282) - 1.5))}; call(X_63283, undefined, t138254, uint32_t(1)); }), ({ const Value t138255[] = {Value(2.85)}; call(Y_63284, undefined, t138255, uint32_t(1)); })}; invoke(t138252, NM(165), SITE(93917), t138253, uint32_t(2)); }); });
(void)({ const Value t138256 = c2_63273; ({ const Value t138257[] = {({ const Value t138258[] = {Value(((a2_63281 + w_63282) + 0.5))}; call(X_63283, undefined, t138258, uint32_t(1)); }), ({ const Value t138259[] = {Value(2.7)}; call(Y_63284, undefined, t138259, uint32_t(1)); }), ({ const Value t138260[] = {Value((a2_63281 + w_63282))}; call(X_63283, undefined, t138260, uint32_t(1)); }), ({ const Value t138261[] = {Value(0.6)}; call(Y_63284, undefined, t138261, uint32_t(1)); })}; invoke(t138256, NM(212), SITE(93918), t138257, uint32_t(4)); }); });
(void)({ const Value t138262 = c2_63273; invoke(t138262, NM(164), SITE(93919), nullptr, uint32_t(0)); });
(void)({ const Value t138263 = element(silver_63275, j_63280); set(c2_63273, NM(25), t138263, SITE(93920)); t138263; });
(void)({ const Value t138264 = c2_63273; invoke(t138264, NM(161), SITE(93921), nullptr, uint32_t(0)); });
(void)({ const Value t138265 = get(T4_63269, NM(48), SITE(93922)); set(c2_63273, NM(158), t138265, SITE(93923)); t138265; });
(void)({ const Value t138266 = c2_63273; invoke(t138266, NM(163), SITE(93924), nullptr, uint32_t(0)); });
(void)({ const Value t138267 = P14_63271; ({ const Value t138268[] = {listed({listed({listed({Value((a2_63281 - 0.1)), Value(1.1)}), listed({Value(((a2_63281 + w_63282) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_63281 + (w_63282 * 0.3))), Value(0.6)}), listed({Value((a2_63281 + (w_63282 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_63281 + (w_63282 * 0.72))), Value(0.6)}), listed({Value((a2_63281 + (w_63282 * 0.72))), Value(2.8)})})}), ({ const Value t138269 = K_63267; ({ const Value t138270[] = {G.BLACK8_1887, Value(0.2)}; invoke(t138269, NM(233), SITE(93925), t138270, uint32_t(2)); }); }), Value(0.7)}; invoke(t138267, NM(246), SITE(93926), t138268, uint32_t(3)); }); });
(void)({ const Value t138271 = P14_63271; ({ const Value t138272[] = {Value((a2_63281 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t138273[] = {K_63267, ({ const Value t138274[] = {Value((10.0 + j_63280))}; call(r_63270, undefined, t138274, uint32_t(1)); })}; call(G.pane2_1891, undefined, t138273, uint32_t(2)); })}; invoke(t138271, NM(82), SITE(93927), t138272, uint32_t(5)); }); });
(void)({ const Value t138275 = P14_63271; ({ const Value t138276[] = {Value((a2_63281 + (w_63282 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t138277[] = {({ Value t138278 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t138278, j_63280); })}; call(mat5_63272, undefined, t138277, uint32_t(1)); })}; invoke(t138275, NM(82), SITE(93928), t138276, uint32_t(5)); }); });
(void)({ const Value t138279 = P14_63271; ({ const Value t138280[] = {Value((a2_63281 + (w_63282 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t138281[] = {K_63267, ({ const Value t138282[] = {Value((14.0 + j_63280))}; call(r_63270, undefined, t138282, uint32_t(1)); })}; call(G.pane2_1891, undefined, t138281, uint32_t(2)); })}; invoke(t138279, NM(82), SITE(93929), t138280, uint32_t(5)); }); });
(void)({ const Value t138283 = P14_63271; ({ const Value t138284[] = {Value(((a2_63281 + w_63282) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t138285[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_63272, undefined, t138285, uint32_t(1)); }), Value(false)}; invoke(t138283, NM(82), SITE(93930), t138284, uint32_t(6)); }); });
if ((j_63280 < 2.0)) {
{
(void)({ const Value t138286 = P14_63271; ({ const Value t138287[] = {listed({listed({Value((a2_63281 + (w_63282 * 0.36))), Value(2.55)}), listed({Value(((a2_63281 + (w_63282 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_63281 + w_63282) + 0.6)), Value(2.5)}), listed({Value(((a2_63281 + w_63282) + 1.0)), Value(2.15)})}), ({ const Value t138288[] = {({ Value t138289 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t138289, j_63280); })}; call(mat5_63272, undefined, t138288, uint32_t(1)); })}; invoke(t138286, NM(245), SITE(93931), t138287, uint32_t(2)); }); });
(void)({ const Value t138290 = P14_63271; ({ const Value t138291[] = {listed({listed({listed({Value(((a2_63281 + w_63282) + 0.9)), Value(2.2)}), listed({Value(((a2_63281 + w_63282) + 0.9)), Value(0.0)})})})}; invoke(t138290, NM(246), SITE(93932), t138291, uint32_t(1)); }); });
}
}
}
} }
Value l_63276 = Value(array()); Value bulbs2_63277 = Value(array());
{ double j_63285 = 0.0;
for (; (j_63285 < 3.0); (j_63285 = (j_63285 + 1.0))) {
{
double a2_63286 = ((-17.0) + (j_63285 * 13.0)); double b_63287 = (a2_63286 + 13.0);
{ double e_63288 = 0.0;
for (; (e_63288 <= 8.0); (e_63288 = (e_63288 + 1.0))) {
{
double u_63289 = (e_63288 / 8.0); double y_63290 = (4.3 - (1.1 * std::sin((u_63289 * M_PI))));
(void)({ const Value t138294 = l_63276; ({ const Value t138295[] = {listed({({ const Value t138296[] = {Value(a2_63286), Value(b_63287), Value(u_63289)}; call(G.mix3_223, undefined, t138296, uint32_t(3)); }), Value(y_63290)})}; invoke(t138294, NM(2), SITE(93933), t138295, uint32_t(1)); }); });
(void)({ const Value t138297 = bulbs2_63277; ({ const Value t138298[] = {listed({({ const Value t138299[] = {Value(a2_63286), Value(b_63287), Value(u_63289)}; call(G.mix3_223, undefined, t138299, uint32_t(3)); }), Value((y_63290 - 0.14)), Value(({ double t138300 = e_63288; (t138300 + (j_63285 * 9.0)); }))})}; invoke(t138297, NM(2), SITE(93934), t138298, uint32_t(1)); }); });
}
} }
(void)({ const Value t138301 = P14_63271; ({ const Value t138302[] = {listed({listed({listed({Value(a2_63286), Value(0.0)}), listed({Value(a2_63286), Value(4.3)})})})}; invoke(t138301, NM(246), SITE(93935), t138302, uint32_t(1)); }); });
}
} }
(void)({ const Value t138303 = P14_63271; ({ const Value t138304[] = {listed({l_63276}), ({ const Value t138305 = K_63267; ({ const Value t138306[] = {G.BLACK8_1887, Value(0.4)}; invoke(t138305, NM(233), SITE(93936), t138306, uint32_t(2)); }); }), Value(0.7)}; invoke(t138303, NM(246), SITE(93937), t138304, uint32_t(3)); }); });
if (less(get(L3_63274, NM(203), SITE(93938)), Value(0.01), 1)) {
for (Walk t138307(bulbs2_63277); t138307.next();) { const Value t138308 = listOf(t138307.now()); Value a2_63291 = element(t138308, 0.0); Value b_63292 = element(t138308, 1.0); Value e_63293 = element(t138308, 2.0);
{
(void)({ const Value t138312 = ({ const Value t138309 = K_63267; ({ const Value t138310[] = {({ Value t138311 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t138311, Jmod(num(e_63293), 3.0)); }), get(L3_63274, NM(203), SITE(93939))}; invoke(t138309, NM(233), SITE(93940), t138310, uint32_t(2)); }); }); set(c2_63273, NM(25), t138312, SITE(93941)); t138312; });
(void)({ const Value t138313 = c2_63273; ({ const Value t138314[] = {Value((num(({ const Value t138315 = P14_63271; ({ const Value t138316[] = {a2_63291}; invoke(t138315, NM(83), SITE(93942), t138316, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t138317 = P14_63271; ({ const Value t138318[] = {b_63292}; invoke(t138317, NM(241), SITE(93943), t138318, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t138313, NM(44), SITE(93944), t138314, uint32_t(4)); }); });
}
}
}
Value pink_63278 = ({ const Value t138319[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_63272, undefined, t138319, uint32_t(1)); });
for (Walk t138320(listed({Value(21.6), Value(23.0)})); t138320.next();) { Value a2_63294 = t138320.now();
{
(void)({ const Value t138321 = P14_63271; ({ const Value t138322[] = {listed({listed({listed({a2_63294, Value(0.0)}), listed({a2_63294, Value(0.6)})})})}; invoke(t138321, NM(246), SITE(93945), t138322, uint32_t(1)); }); });
(void)({ const Value t138323 = P14_63271; ({ const Value t138324[] = {listed({listed({Value((num(a2_63294) - 0.32)), Value(0.62)}), listed({add(a2_63294, Value(0.1)), Value(0.9)}), listed({add(a2_63294, Value(0.26)), Value(0.74)}), listed({add(a2_63294, Value(0.06)), Value(0.56)})}), pink_63278, Value(false)}; invoke(t138323, NM(245), SITE(93946), t138324, uint32_t(3)); }); });
(void)({ const Value t138325 = P14_63271; ({ const Value t138326[] = {listed({listed({listed({add(a2_63294, Value(0.2)), Value(0.74)}), listed({add(a2_63294, Value(0.34)), Value(1.02)}), listed({add(a2_63294, Value(0.22)), Value(1.18)}), listed({add(a2_63294, Value(0.4)), Value(1.12)})})}), pink_63278, Value(1.3)}; invoke(t138325, NM(246), SITE(93947), t138326, uint32_t(3)); }); });
}
}
double camp2_63279 = ({ Value t138330 = ({ const Value t138327[] = {K_63267, ({ const Value t138328[] = {Value(66.0)}; call(r_63270, undefined, t138328, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1924, undefined, t138327, uint32_t(4)); }); (num(t138330) * (1.0 - num(({ const Value t138329[] = {get(get(K_63267, NM(120), SITE(93948)), NM(103), SITE(93949)), Value(0.04), Value(0.16)}; call(G.ease_225, undefined, t138329, uint32_t(3)); })))); });
(void)({ const Value t138331[] = {K_63267, Value(camp2_63279), Value(function(w10163, "", 0, {i_63268, K_63267, P14_63271, T4_63269, L3_63274}, 2))}; call(G.shown_1925, undefined, t138331, uint32_t(3)); });
(void)({ const Value t138332[] = {K_63267, Value(((1.0 - num(({ const Value t138333[] = {K_63267, ({ const Value t138334[] = {Value(66.0)}; call(r_63270, undefined, t138334, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1924, undefined, t138333, uint32_t(4)); }))) * (1.0 - camp2_63279))), Value(function(w10164, "", 0, {K_63267, i_63268}, 2))}; call(G.shown_1925, undefined, t138332, uint32_t(3)); });
return undefined;
}
// shop 63788
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value K_63736 = c[0]; Value i_63737 = c[1]; Value B12_63738 = c[2]; Value T4_63739 = c[3]; 
Value P14_63740 = ({ const Value t139690[] = {K_63736, ({ const Value t139691 = B12_63738; ({ const Value t139692[] = {Value(0.0)}; invoke(t139691, NM(83), SITE(94906), t139692, uint32_t(1)); }); }), ({ const Value t139693 = B12_63738; ({ const Value t139694[] = {Value(0.0)}; invoke(t139693, NM(241), SITE(94907), t139694, uint32_t(1)); }); }), get(B12_63738, NM(235), SITE(94908)), get(T4_63739, NM(239), SITE(94909))}; call(G.pen4_1892, undefined, t139690, uint32_t(5)); }); Value acc_63743 = ({ const Value t139695 = K_63736; ({ const Value t139696[] = {({ const Value t139697 = T4_63739; ({ const Value t139698[] = {get(T4_63739, NM(867), SITE(94910))}; invoke(t139697, NM(633), SITE(94911), t139698, uint32_t(1)); }); })}; invoke(t139695, NM(233), SITE(94912), t139696, uint32_t(1)); }); }); const Value t139699 = K_63736; needObject(t139699); Value c2_63744 = get(t139699, NM(128), SITE(94913)); Value L3_63745 = get(t139699, NM(171), SITE(94914));
(void)({ const double t139700 = 1.0; set(c2_63744, NM(162), Value(t139700), SITE(94915)); t139700; });
(void)({ const Value t139701 = P14_63740; ({ const Value t139702[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10246(listed({Value(214.0), Value(194.0), Value(160.0)}), K_63736, T4_63739)}; invoke(t139701, NM(82), SITE(94916), t139702, uint32_t(5)); }); });
(void)({ const Value t139703 = P14_63740; ({ const Value t139704[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10246(listed({Value(164.0), Value(82.0), Value(60.0)}), K_63736, T4_63739)}; invoke(t139703, NM(82), SITE(94917), t139704, uint32_t(5)); }); });
(void)({ const Value t139705 = P14_63740; ({ const Value t139706[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10246(listed({Value(70.0), Value(44.0), Value(38.0)}), K_63736, T4_63739)}; invoke(t139705, NM(82), SITE(94918), t139706, uint32_t(5)); }); });
(void)({ const Value t139707[] = {K_63736, P14_63740, ({ const Value t139708 = get(i_63737, NM(64), SITE(94919)); truthy(t139708) ? t139708 : TX(4952); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t139709 = get(i_63737, NM(64), SITE(94920)); truthy(t139709) ? t139709 : TX(4952); }), SITE(94921)))))), get(G.NEON2_1889, NM(896), SITE(94922)), ({ const Value t139710[] = {K_63736, get(i_63737, NM(106), SITE(94923))}; call(G.flick_1896, undefined, t139710, uint32_t(2)); })}; call(G.neonText_1895, undefined, t139707, uint32_t(8)); });
(void)({ const Value t139711 = T4_63739; ({ const Value t139712[] = {B12_63738}; invoke(t139711, NM(419), SITE(94924), t139712, uint32_t(1)); }); });
(void)({ const Value t139713 = P14_63740; ({ const Value t139714[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10246(listed({Value(132.0), Value(98.0), Value(76.0)}), K_63736, T4_63739)}; invoke(t139713, NM(245), SITE(94925), t139714, uint32_t(2)); }); });
(void)({ const Value t139715 = P14_63740; ({ const Value t139716[] = {({ const Value t139717 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t139718[] = {Value(function(w10247, "", 1, {}, 2))}; invoke(t139717, NM(16), SITE(94926), t139718, uint32_t(1)); }); }), f10246(listed({Value(140.0), Value(108.0), Value(84.0)}), K_63736, T4_63739), Value(Jmax(1.5, (0.14 * num(get(B12_63738, NM(235), SITE(94927))))))}; invoke(t139715, NM(246), SITE(94928), t139716, uint32_t(3)); }); });
(void)({ const Value t139719 = P14_63740; ({ const Value t139720[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10246(listed({Value(140.0), Value(112.0), Value(86.0)}), K_63736, T4_63739)}; invoke(t139719, NM(82), SITE(94929), t139720, uint32_t(5)); }); });
(void)({ const Value t139721 = P14_63740; ({ const Value t139722[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10246(listed({Value(222.0), Value(226.0), Value(226.0)}), K_63736, T4_63739)}; invoke(t139721, NM(82), SITE(94930), t139722, uint32_t(5)); }); });
(void)({ const Value t139723 = P14_63740; ({ const Value t139724[] = {TX(6715), Value(7.15), Value(0.8), Value(0.56), ({ const Value t139725 = K_63736; ({ const Value t139726[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t139725, NM(233), SITE(94931), t139726, uint32_t(2)); }); })}; invoke(t139723, NM(37), SITE(94932), t139724, uint32_t(5)); }); });
(void)({ const Value t139727 = P14_63740; ({ const Value t139728[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10246(listed({Value(176.0), Value(56.0), Value(46.0)}), K_63736, T4_63739)}; invoke(t139727, NM(82), SITE(94933), t139728, uint32_t(5)); }); });
(void)({ const Value t139729 = P14_63740; ({ const Value t139730[] = {TX(7511), Value(10.35), Value(1.2), Value(0.38), ({ const Value t139731 = K_63736; ({ const Value t139732[] = {G.WHITE9_1885, Value(0.9)}; invoke(t139731, NM(233), SITE(94934), t139732, uint32_t(2)); }); })}; invoke(t139729, NM(37), SITE(94935), t139730, uint32_t(5)); }); });
Value Q2_63746 = ({ Obj* t139733 = object(2); copyInto(t139733, P14_63740); t139733->put(NM(241), Value(function(w10248, "Y", 1, {P14_63740}, 2))); Value{t139733}; });
if (less(f10245(3.0, i_63737), Value(0.75), 0)) {
(void)({ const Value t139734[] = {K_63736, ({ Obj* t139735 = object(3); copyInto(t139735, Q2_63746); t139735->put(NM(246), get(P14_63740, NM(246), SITE(94936))); t139735->put(NM(245), get(P14_63740, NM(245), SITE(94937))); Value{t139735}; }), Value((-6.2)), Value(double(i32(num(get(i_63737, NM(106), SITE(94938)))) & i32(63.0)))}; call(G.sleeper_1933, undefined, t139734, uint32_t(4)); });
}
(void)({ const Value t139736[] = {K_63736, P14_63740, Value(1.9), get(i_63737, NM(106), SITE(94939))}; call(G.lyingDog_1934, undefined, t139736, uint32_t(4)); });
(void)({ const Value t139737 = P14_63740; ({ const Value t139738[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10246(listed({Value(101.0), Value(119.0), Value(80.0)}), K_63736, T4_63739), Value(Jmax(2.4, (0.3 * num(get(B12_63738, NM(235), SITE(94940))))))}; invoke(t139737, NM(246), SITE(94941), t139738, uint32_t(3)); }); });
if (less(get(L3_63745, NM(203), SITE(94942)), Value(0.01), 1)) {
{
(void)({ const Value t139741 = ({ const Value t139739 = K_63736; ({ const Value t139740[] = {G.WARM9_1886, Value((0.12 * num(get(L3_63745, NM(203), SITE(94943)))))}; invoke(t139739, NM(233), SITE(94944), t139740, uint32_t(2)); }); }); set(c2_63744, NM(25), t139741, SITE(94945)); t139741; });
(void)({ const Value t139742 = c2_63744; ({ const Value t139743[] = {({ const Value t139744 = P14_63740; ({ const Value t139745[] = {Value((-8.0))}; invoke(t139744, NM(83), SITE(94946), t139745, uint32_t(1)); }); }), ({ const Value t139746 = P14_63740; ({ const Value t139747[] = {Value(2.7)}; invoke(t139746, NM(241), SITE(94947), t139747, uint32_t(1)); }); }), Value((17.0 * num(get(B12_63738, NM(235), SITE(94948))))), Value((2.7 * num(get(B12_63738, NM(235), SITE(94949)))))}; invoke(t139742, NM(44), SITE(94950), t139743, uint32_t(4)); }); });
}
}
return undefined;
}
// kindOf3 64544
Value w10319(const Call& c) { Globals& G = *now_; (void)c;     Value K_64056 = c[0]; Value i_64057 = c[1]; 
return (equal(i_64057, element(({ const Value t140212[] = {get(K_64056, NM(119), SITE(95181)), ({ const Value t140213[] = {K_64056, Value((num(i_64057) * 24.0))}; call(G.townAt_369, undefined, t140213, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_368, undefined, t140212, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t140211 = G.ROW__1993; element(t140211, Jmod((Jmod(num(add(i_64057, Value(double(i32((num(({ const Value t140210[] = {get(get(K_64056, NM(119), SITE(95179)), NM(106), SITE(95180)), Value(1859.0), Value(std::floor((num(i_64057) / 13.0)))}; call(G.hash_226, undefined, t140210, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 66044
Value w10423(const Call& c) { (void)c;     const Value t141077 = listOf(c[0]); Value a2_64486 = element(t141077, 0.0); Value b_64487 = element(t141077, 1.0); 
return listed({a2_64486, Value((num(b_64487) - 0.8))});
}
// skywheel 66113
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value K_64520 = c[0]; Value i_64521 = c[1]; Value T4_64522 = c[2]; 
double R3_64523 = 70.0; double h4_64524 = 84.0; Value P14_64525 = ({ const Value t141176[] = {K_64520, T4_64522, made(SHAPE(807), {Value(Jmin(1.0, ((118.0 / num(get(T4_64522, NM(235), SITE(95720)))) / 160.0)))})}; call(G.kit3_2042, undefined, t141176, uint32_t(3)); }); Value c2_64526 = get(K_64520, NM(128), SITE(95721)); double w_64527 = (num(get(K_64520, NM(123), SITE(95722))) * 0.012); Value d_64528 = get(get(K_64520, NM(171), SITE(95723)), NM(203), SITE(95724));
(void)({ const Value t141177 = P14_64525; ({ const Value t141178[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64524)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64524)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64524)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64524)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64525, NM(235), SITE(95725))))))}; invoke(t141177, NM(246), SITE(95726), t141178, uint32_t(3)); }); });
Value sp_64529 = Value(array());
{ double e_64530 = 0.0;
for (; (e_64530 < 28.0); (e_64530 = (e_64530 + 1.0))) {
{
double a2_64531 = (({ double t141180 = (e_64530 / 28.0); (t141180 * G.TAU7_392); }) + w_64527);
(void)({ const Value t141181 = sp_64529; ({ const Value t141182[] = {listed({listed({Value(0.0), Value(h4_64524)}), listed({Value((std::cos(a2_64531) * R3_64523)), Value((h4_64524 + (std::sin(a2_64531) * R3_64523)))})})}; invoke(t141181, NM(2), SITE(95727), t141182, uint32_t(1)); }); });
}
} }
(void)({ const Value t141183 = P14_64525; ({ const Value t141184[] = {sp_64529, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t141183, NM(246), SITE(95728), t141184, uint32_t(3)); }); });
for (Walk t141185(listed({Value(R3_64523), Value((R3_64523 - 3.0))})); t141185.next();) { Value r_64532 = t141185.now();
{
(void)({ const Value t141186 = c2_64526; invoke(t141186, NM(159), SITE(95729), nullptr, uint32_t(0)); });
(void)({ const Value t141187 = c2_64526; ({ const Value t141188[] = {({ const Value t141189 = P14_64525; ({ const Value t141190[] = {Value(0.0)}; invoke(t141189, NM(83), SITE(95730), t141190, uint32_t(1)); }); }), ({ const Value t141191 = P14_64525; ({ const Value t141192[] = {Value(h4_64524)}; invoke(t141191, NM(241), SITE(95731), t141192, uint32_t(1)); }); }), Value((num(r_64532) * num(get(P14_64525, NM(235), SITE(95732))))), Value(0.0), Value(G.TAU7_392)}; invoke(t141187, NM(175), SITE(95733), t141188, uint32_t(5)); }); });
(void)({ const Value t141195 = ({ const Value t141193 = P14_64525; ({ const Value t141194[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t141193, NM(173), SITE(95734), t141194, uint32_t(1)); }); }); set(c2_64526, NM(158), t141195, SITE(95735)); t141195; });
(void)({ const double t141196 = (equal(r_64532, Value(R3_64523)) ? 1.8 : 1.0); set(c2_64526, NM(162), Value(t141196), SITE(95736)); t141196; });
(void)({ const Value t141197 = c2_64526; invoke(t141197, NM(163), SITE(95737), nullptr, uint32_t(0)); });
}
}
if (less(d_64528, Value(0.02), 1)) {
{ double e_64533 = 0.0;
for (; (e_64533 < 28.0); (e_64533 = (e_64533 + 1.0))) {
{
(void)({ const Value t141199 = c2_64526; invoke(t141199, NM(159), SITE(95738), nullptr, uint32_t(0)); });
(void)({ const Value t141200 = c2_64526; ({ const Value t141201[] = {({ const Value t141202 = P14_64525; ({ const Value t141203[] = {Value(0.0)}; invoke(t141202, NM(83), SITE(95739), t141203, uint32_t(1)); }); }), ({ const Value t141204 = P14_64525; ({ const Value t141205[] = {Value(h4_64524)}; invoke(t141204, NM(241), SITE(95740), t141205, uint32_t(1)); }); }), Value((R3_64523 * num(get(P14_64525, NM(235), SITE(95741))))), Value(({ double t141206 = (e_64533 / 28.0); (t141206 * G.TAU7_392); })), Value(({ double t141207 = ((e_64533 + 1.05) / 28.0); (t141207 * G.TAU7_392); }))}; invoke(t141200, NM(175), SITE(95742), t141201, uint32_t(5)); }); });
Value q2_64534 = ({ const Value t141208[] = {K_64520, Value((double(i32((e_64533 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_1976, undefined, t141208, uint32_t(3)); });
(void)({ const Value t141211 = ({ const Value t141209 = K_64520; ({ const Value t141210[] = {q2_64534, Value((0.3 * num(d_64528)))}; invoke(t141209, NM(233), SITE(95743), t141210, uint32_t(2)); }); }); set(c2_64526, NM(158), t141211, SITE(95744)); t141211; });
(void)({ const double t141212 = 6.0; set(c2_64526, NM(162), Value(t141212), SITE(95745)); t141212; });
(void)({ const Value t141213 = c2_64526; invoke(t141213, NM(163), SITE(95746), nullptr, uint32_t(0)); });
(void)({ const Value t141218 = ({ const Value t141214 = K_64520; ({ const Value t141215[] = {({ const Value t141216 = K_64520; ({ const Value t141217[] = {q2_64534, G.WHITE2_393, Value(0.25)}; invoke(t141216, NM(234), SITE(95747), t141217, uint32_t(3)); }); }), Value((0.9 * num(d_64528)))}; invoke(t141214, NM(233), SITE(95748), t141215, uint32_t(2)); }); }); set(c2_64526, NM(158), t141218, SITE(95749)); t141218; });
(void)({ const double t141219 = 2.0; set(c2_64526, NM(162), Value(t141219), SITE(95750)); t141219; });
(void)({ const Value t141220 = c2_64526; invoke(t141220, NM(163), SITE(95751), nullptr, uint32_t(0)); });
}
} }
}
{ double e_64535 = 0.0;
for (; (e_64535 < 28.0); (e_64535 = (e_64535 + 1.0))) {
{
double a2_64536 = (({ double t141222 = (e_64535 / 28.0); (t141222 * G.TAU7_392); }) + w_64527);
(void)({ const Value t141223 = P14_64525; ({ const Value t141224[] = {Value((std::cos(a2_64536) * (R3_64523 + 3.4))), Value((h4_64524 + (std::sin(a2_64536) * (R3_64523 + 3.4)))), Value(2.6), ({ const Value t141225 = K_64520; ({ const Value t141226[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_394, Value((0.5 * num(({ const Value t141227 = get(K_64520, NM(171), SITE(95752)); ({ const Value t141228[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141227, NM(101), SITE(95753), t141228, uint32_t(4)); }); }))))}; invoke(t141225, NM(234), SITE(95754), t141226, uint32_t(3)); }); })}; invoke(t141223, NM(231), SITE(95755), t141224, uint32_t(4)); }); });
}
} }
(void)({ const Value t141229 = P14_64525; ({ const Value t141230[] = {Value(0.0), Value(h4_64524), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t141229, NM(231), SITE(95756), t141230, uint32_t(4)); }); });
(void)({ const Value t141231 = P14_64525; ({ const Value t141232[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t141231, NM(82), SITE(95757), t141232, uint32_t(5)); }); });
(void)({ const Value t141233 = P14_64525; ({ const Value t141234[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_64521, NM(106), SITE(95758)), made(SHAPE(424), {Value(1.0), Value(0.85)})}; invoke(t141233, NM(254), SITE(95759), t141234, uint32_t(10)); }); });
return undefined;
}
// archdam 66348
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value K_64652 = c[0]; Value i_64653 = c[1]; Value T4_64654 = c[2]; 
Value o_64655 = ({ const Value t141598[] = {K_64652, i_64653, T4_64654, Value(40.0)}; call(G.across_1769, undefined, t141598, uint32_t(4)); });
if (!truthy(o_64655)) {
return undefined;
}
Value up6_64656 = (truthy(get(i_64653, NM(1623), SITE(95999))) ? Value(0.0) : ({ const Value t141599[] = {K_64652, get(i_64653, NM(77), SITE(95995)), get(o_64655, NM(108), SITE(95996)), get(get(o_64655, NM(90), SITE(95997)), NM(422), SITE(95998))}; call(G.hidden_2050, undefined, t141599, uint32_t(4)); }));
if (less(up6_64656, Value(60.0), 1)) {
return undefined;
}
Value P14_64657 = ({ const Value t141600[] = {K_64652, ({ Obj* t141601 = object(2); copyInto(t141601, get(o_64655, NM(830), SITE(96000))); t141601->put(NM(8), Value(({ Value t141602 = get(get(o_64655, NM(830), SITE(96001)), NM(8), SITE(96002)); (num(t141602) - (num(up6_64656) * num(get(get(o_64655, NM(830), SITE(96003)), NM(235), SITE(96004))))); }))); Value{t141601}; }), made(SHAPE(1274), {Value(Jmax(1.0, (0.95 / num(get(get(o_64655, NM(830), SITE(96005)), NM(235), SITE(96006)))))), Value((less(({ const Value t141603 = T4_64654; ({ const Value t141604[] = {Value(1.0)}; invoke(t141603, NM(126), SITE(96007), t141604, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141600, uint32_t(3)); }); Value rock3_64658 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W8_64659 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t141605 = P14_64657; ({ const Value t141606[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64657, NM(235), SITE(96008))))))}; invoke(t141605, NM(246), SITE(96009), t141606, uint32_t(3)); }); });
Value arch4_64660 = Value(array()); Value st4_64661 = Value(array());
{ double e_64662 = 0.0;
for (; (e_64662 <= 20.0); (e_64662 = (e_64662 + 1.0))) {
{
double u_64663 = (((e_64662 / 20.0) * 2.0) - 1.0); double y_64664 = (14.0 + (58.0 * (1.0 - (u_64663 * u_64663))));
(void)({ const Value t141608 = arch4_64660; ({ const Value t141609[] = {listed({Value((u_64663 * 118.0)), Value(y_64664)})}; invoke(t141608, NM(2), SITE(96010), t141609, uint32_t(1)); }); });
if ((Jmod(e_64662, 2.0) == 0.0)) {
(void)({ const Value t141610 = st4_64661; ({ const Value t141611[] = {listed({listed({Value((u_64663 * 118.0)), Value(y_64664)}), listed({Value((u_64663 * 118.0)), Value(78.0)})})}; invoke(t141610, NM(2), SITE(96011), t141611, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141612 = P14_64657; ({ const Value t141613[] = {listed({arch4_64660}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_64657, NM(235), SITE(96012))))))}; invoke(t141612, NM(246), SITE(96013), t141613, uint32_t(3)); }); });
(void)({ const Value t141614 = P14_64657; ({ const Value t141615[] = {st4_64661, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t141614, NM(246), SITE(96014), t141615, uint32_t(3)); }); });
for (Walk t141616(listed({Value((-1.0)), Value(1.0)})); t141616.next();) { Value d_64665 = t141616.now();
{
Value l_64666 = listed({listed({Value((num(d_64665) * 260.0)), Value((-20.0))})});
{ double e_64667 = 0.0;
for (; (e_64667 <= 10.0); (e_64667 = (e_64667 + 1.0))) {
(void)({ const Value t141618 = l_64666; ({ const Value t141619[] = {listed({Value((num(d_64665) * (250.0 - (e_64667 * 17.0)))), Value(({ double t141621 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_64667 / 10.0) * 0.62) + 0.02))))); (t141621 * (0.8 + (0.3 * num(({ const Value t141620[] = {get(i_64653, NM(106), SITE(96015)), Value(e_64667), add(d_64665, Value(1.0))}; call(G.hash_226, undefined, t141620, uint32_t(3)); }))))); }))})}; invoke(t141618, NM(2), SITE(96016), t141619, uint32_t(1)); }); });
} }
(void)({ const Value t141622 = l_64666; ({ const Value t141623[] = {listed({Value((num(d_64665) * 72.0)), Value(40.0)}), listed({Value((num(d_64665) * 66.0)), Value(18.0)}), listed({Value((num(d_64665) * 62.0)), Value((-20.0))})}; invoke(t141622, NM(2), SITE(96017), t141623, uint32_t(3)); }); });
(void)({ const Value t141624[] = {K_64652, P14_64657, l_64666, rock3_64658, Value(9.0), Value(0.13)}; call(G.beds_2054, undefined, t141624, uint32_t(6)); });
(void)({ const Value t141625 = P14_64657; ({ const Value t141626[] = {listed({listed({Value((num(d_64665) * 66.0)), Value((-2.0))}), listed({Value((num(d_64665) * 66.0)), Value(9.0)}), listed({Value((num(d_64665) * 250.0)), Value(9.0)}), listed({Value((num(d_64665) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t141625, NM(245), SITE(96018), t141626, uint32_t(3)); }); });
}
}
(void)({ const Value t141627 = P14_64657; ({ const Value t141628[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W8_64659}; invoke(t141627, NM(245), SITE(96019), t141628, uint32_t(2)); }); });
(void)({ const Value t141629 = P14_64657; ({ const Value t141630[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t141629, NM(82), SITE(96020), t141630, uint32_t(5)); }); });
for (Walk t141631(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t141631.next();) { Value a2_64668 = t141631.now();
{
(void)({ const Value t141632 = P14_64657; ({ const Value t141633[] = {Value((num(a2_64668) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W8_64659, Value(7.6)}; invoke(t141632, NM(255), SITE(96021), t141633, uint32_t(6)); }); });
(void)({ const Value t141634 = P14_64657; ({ const Value t141635[] = {Value((num(a2_64668) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t141634, NM(82), SITE(96022), t141635, uint32_t(5)); }); });
(void)({ const Value t141636 = P14_64657; ({ const Value t141637[] = {listed({listed({Value((num(a2_64668) - 3.0)), Value(25.0)}), listed({Value((num(a2_64668) - 1.4)), Value(28.6)}), listed({add(a2_64668, Value(1.4)), Value(28.6)}), listed({add(a2_64668, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t141636, NM(245), SITE(96023), t141637, uint32_t(2)); }); });
(void)({ const Value t141638 = P14_64657; ({ const Value t141639[] = {Value((num(a2_64668) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_64653, NM(106), SITE(96024)), a2_64668), made(SHAPE(427), {Value(1.0)})}; invoke(t141638, NM(254), SITE(96025), t141639, uint32_t(10)); }); });
(void)({ const Value t141640 = P14_64657; ({ const Value t141641[] = {listed({listed({Value((num(a2_64668) - 4.0)), Value(0.0)}), listed({Value((num(a2_64668) - 4.0)), Value(24.0)}), listed({add(a2_64668, Value(4.0)), Value(24.0)}), listed({add(a2_64668, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t141640, NM(252), SITE(96026), t141641, uint32_t(3)); }); });
}
}
{ double e_64669 = 0.0;
for (; (e_64669 < 9.0); (e_64669 = (e_64669 + 1.0))) {
(void)({ const Value t141643 = P14_64657; ({ const Value t141644[] = {Value(((-64.0) + (e_64669 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t141643, NM(257), SITE(96027), t141644, uint32_t(4)); }); });
} }
(void)({ const Value t141645[] = {K_64652, P14_64657, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_405, undefined, t141645, uint32_t(6)); });
return undefined;
}
// function 66497
Value w10460(const Call& c) { (void)c;     Value v_64735 = c[0]; 
return Value((num(v_64735) * 0.72));
}
// wob 66844
double f10491(double q2_64940, Value s2_64921, Box* e_64930) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t142449[] = {s2_64921, e_64930->v, Value(q2_64940)}; call(G.hash_226, undefined, t142449, uint32_t(3)); })) - 0.5));
}
// function 68211
Value w10652(const Call& c) { (void)c;   const Value K_65819 = c.fn->held_()[0]; const Value q2_65820 = c.fn->held_()[1];  Value X12_65828 = c[0]; 
return ({ const Value t144644 = get(K_65819, NM(78), SITE(97888)); ({ const Value t144645[] = {X12_65828, get(q2_65820, NM(108), SITE(97889))}; invoke(t144644, NM(53), SITE(97890), t144645, uint32_t(2)); }); });
}
// function 68724
Value w10705(const Call& c) { (void)c;     Value a2_66160 = c[0]; 
return listed({listed({a2_66160, Value(4.0)}), listed({a2_66160, Value(70.0)})});
}
// gum 69833
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66574 = c[0]; 
Value L3_66576 = Value(array()); Value W8_66577 = listed({({ const Value t146408[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2119, undefined, t146408, uint32_t(6)); }), ({ const Value t146409[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2119, undefined, t146409, uint32_t(6)); })});
{ double i_66579 = 0.0;
for (; (i_66579 < 7.0); (i_66579 = (i_66579 + 1.0))) {
{
double y_66580 = (0.42 + (i_66579 * 0.08)); double d_66581 = (truthy(double(i32(i_66579) & i32(1.0))) ? 1.0 : (-1.0)); double x_66582 = ({ double t146411 = (d_66581 * (0.1 + (0.1 * num(f10778(i_66579, s2_66574))))); (t146411 * (1.0 - (i_66579 * 0.06))); });
(void)({ const Value t146412 = W8_66577; ({ const Value t146413[] = {({ const Value t146414[] = {Value(0.02), Value((y_66580 - 0.08)), Value(x_66582), Value(y_66580), Value(0.009), Value(0.004)}; call(G.stick2_2119, undefined, t146414, uint32_t(6)); })}; invoke(t146412, NM(2), SITE(98927), t146413, uint32_t(1)); }); });
(void)({ const Value t146415 = L3_66576; ({ const Value t146416[] = {({ const Value t146417[] = {Value(({ double t146418 = (num(s2_66574) * 5.0); (t146418 + i_66579); })), Value(x_66582), Value((y_66580 + 0.03)), Value((0.11 + (0.05 * num(f10778((20.0 + i_66579), s2_66574))))), Value((0.07 + (0.03 * num(f10778((30.0 + i_66579), s2_66574))))), Value(10.0), Value(0.2)}; call(G.lobe_2120, undefined, t146417, uint32_t(7)); })}; invoke(t146415, NM(2), SITE(98928), t146416, uint32_t(1)); }); });
}
} }
(void)({ const Value t146419 = L3_66576; ({ const Value t146420[] = {({ const Value t146421[] = {Value(((num(s2_66574) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2120, undefined, t146421, uint32_t(7)); })}; invoke(t146419, NM(2), SITE(98929), t146420, uint32_t(1)); }); });
return ({ const Value t146422[] = {({ const Value t146423[] = {L3_66576, W8_66577}; call(G.many2_2118, undefined, t146423, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2122, undefined, t146422, uint32_t(2)); });
}
// h4 69908
Value f10789(double n4_66651, Value s2_66645) { Globals& G = *now_; 
return ({ const Value t146513[] = {s2_66645, Value(n4_66651)}; call(G.hash_226, undefined, t146513, uint32_t(2)); });
}
// parasol 70275
Value w10845(const Call& c) { Globals& G = *now_; (void)c;     Value K_66818 = c[0]; Value P14_66819 = c[1]; Value x_66820 = c[2]; Value col_66821 = c[3]; 
(void)({ const Value t146739 = P14_66819; ({ const Value t146740[] = {listed({listed({listed({x_66820, Value(0.0)}), listed({x_66820, Value(2.2)})})}), get(K_66818, NM(239), SITE(99044)), Value(1.2)}; invoke(t146739, NM(246), SITE(99045), t146740, uint32_t(3)); }); });
(void)({ const Value t146741 = P14_66819; ({ const Value t146742[] = {listed({listed({Value((num(x_66820) - 1.2)), Value(1.9)}), listed({Value((num(x_66820) - 0.7)), Value(2.3)}), listed({x_66820, Value(2.45)}), listed({add(x_66820, Value(0.7)), Value(2.3)}), listed({add(x_66820, Value(1.2)), Value(1.9)})}), col_66821}; invoke(t146741, NM(245), SITE(99046), t146742, uint32_t(2)); }); });
(void)({ const Value t146743 = P14_66819; ({ const Value t146744[] = {listed({listed({Value((num(x_66820) - 0.4)), Value(1.92)}), listed({Value((num(x_66820) - 0.25)), Value(2.38)}), listed({x_66820, Value(2.45)}), listed({add(x_66820, Value(0.25)), Value(2.38)}), listed({add(x_66820, Value(0.4)), Value(1.92)})}), ({ const Value t146745 = K_66818; ({ const Value t146746[] = {G.WHITE10_2149, Value(0.55)}; invoke(t146745, NM(233), SITE(99047), t146746, uint32_t(2)); }); }), Value(false)}; invoke(t146743, NM(245), SITE(99048), t146744, uint32_t(3)); }); });
return undefined;
}
// deadpan 71499
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value K_67694 = c[0]; Value i_67695 = c[1]; Value T4_67696 = c[2]; 
if (!truthy(({ const Value t149307[] = {K_67694, i_67695, Value((-46.0)), Value(46.0)}; call(G.wide2_2182, undefined, t149307, uint32_t(4)); }))) {
return undefined;
}
const Value t149308 = K_67694; needObject(t149308); Value c2_67697 = get(t149308, NM(128), SITE(100760));
(void)({ const Value t149309 = c2_67697; invoke(t149309, NM(159), SITE(100761), nullptr, uint32_t(0)); });
(void)({ const Value t149310 = c2_67697; ({ const Value t149311[] = {get(T4_67696, NM(83), SITE(100762)), add(get(T4_67696, NM(8), SITE(100763)), Value(1.0)), Value((46.0 * num(get(T4_67696, NM(235), SITE(100764))))), Value(Jmax(3.0, (1.3 * num(get(T4_67696, NM(235), SITE(100765)))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t149310, NM(160), SITE(100766), t149311, uint32_t(7)); }); });
(void)({ const Value t149314 = ({ const Value t149312 = T4_67696; ({ const Value t149313[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t149312, NM(240), SITE(100767), t149313, uint32_t(1)); }); }); set(c2_67697, NM(25), t149314, SITE(100768)); t149314; });
(void)({ const Value t149315 = c2_67697; invoke(t149315, NM(161), SITE(100769), nullptr, uint32_t(0)); });
{ Box* e_67698 = box(Value(0.0));
for (bool t149316 = false;; t149316 = true) { if (t149316) { e_67698 = box(e_67698->v); (e_67698->v = Value((num(e_67698->v) + 1.0)));
 } if (!less(e_67698->v, Value(7.0), 0)) break;
{
Value P14_67699 = ({ const Value t149317[] = {K_67694, i_67695, T4_67696, Value(({ double t149320 = ((-38.0) + (num(e_67698->v) * 12.0)); (t149320 + (8.0 * num(({ const Value t149318 = T4_67696; ({ const Value t149319[] = {e_67698->v}; invoke(t149318, NM(126), SITE(100770), t149319, uint32_t(1)); }); })))); }))}; call(G.at5_2181, undefined, t149317, uint32_t(4)); }); double h4_67701 = ({ double t149322 = (3.0 + ({ double t149321 = (4.4 * num(f11013(1.0, i_67695, e_67698))); (t149321 * num(f11013(1.0, i_67695, e_67698))); })); (t149322 + (1.2 * num(f11013(2.0, i_67695, e_67698)))); }); double d_67702 = (less(f11013(3.0, i_67695, e_67698), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67703 = ({ const Value t149323 = T4_67696; ({ const Value t149324[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t149323, NM(240), SITE(100771), t149324, uint32_t(1)); }); }); double lean5_67704 = ((num(f11013(4.0, i_67695, e_67698)) - 0.5) * 1.5); Value l_67705 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_67704 * 0.3) + (0.2 * d_67702))), Value((h4_67701 * 0.4))}), listed({Value(((lean5_67704 * 0.8) - (0.2 * d_67702))), Value((h4_67701 * 0.74))}), listed({Value(lean5_67704), Value(h4_67701)})})});
{ double b_67707 = 0.0; double nb_67708 = (2.0 + double(i32((num(f11013(5.0, i_67695, e_67698)) * 4.0)) | i32(0.0)));
for (; (b_67707 < nb_67708); (b_67707 = (b_67707 + 1.0))) {
{
double o_67709 = (truthy(double(i32(b_67707) & i32(1.0))) ? (-d_67702) : d_67702); double y02_67710 = (h4_67701 * ({ double t149326 = (0.34 + (0.13 * b_67707)); (t149326 + (0.08 * num(f11013((10.0 + b_67707), i_67695, e_67698)))); })); double x02_67711 = (lean5_67704 * Jpow((y02_67710 / h4_67701), 1.3)); double r12_67712 = ({ double t149327 = (0.9 + (1.5 * num(f11013((20.0 + b_67707), i_67695, e_67698)))); (t149327 * (1.0 - (0.1 * b_67707))); }); double up6_67713 = (h4_67701 * (0.1 + (0.24 * num(f11013((30.0 + b_67707), i_67695, e_67698)))));
(void)({ const Value t149328 = l_67705; ({ const Value t149329[] = {listed({listed({Value(x02_67711), Value(y02_67710)}), listed({Value((x02_67711 + ((o_67709 * r12_67712) * 0.55))), Value((y02_67710 + (up6_67713 * 0.35)))}), listed({Value((x02_67711 + (o_67709 * r12_67712))), Value((y02_67710 + up6_67713))})})}; invoke(t149328, NM(2), SITE(100772), t149329, uint32_t(1)); }); });
if (less(f11013((40.0 + b_67707), i_67695, e_67698), Value(0.6), 0)) {
(void)({ const Value t149330 = l_67705; ({ const Value t149331[] = {listed({listed({Value((x02_67711 + ((o_67709 * r12_67712) * 0.55))), Value((y02_67710 + (up6_67713 * 0.35)))}), listed({Value((x02_67711 + ((o_67709 * r12_67712) * 1.35))), Value((y02_67710 + (up6_67713 * 0.45)))})})}; invoke(t149330, NM(2), SITE(100773), t149331, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t149332 = P14_67699; ({ const Value t149333[] = {listed({element(l_67705, 0.0)}), w_67703, Value(Jmax(1.6, ({ double t149334 = (0.2 + (0.16 * num(f11013(6.0, i_67695, e_67698)))); (t149334 * num(get(P14_67699, NM(235), SITE(100774)))); })))}; invoke(t149332, NM(246), SITE(100775), t149333, uint32_t(3)); }); });
(void)({ const Value t149335 = P14_67699; ({ const Value t149336[] = {({ const Value t149337 = l_67705; ({ const Value t149338[] = {Value(1.0)}; invoke(t149337, NM(211), SITE(100776), t149338, uint32_t(1)); }); }), w_67703, Value(Jmax(1.1, (0.15 * num(get(P14_67699, NM(235), SITE(100777))))))}; invoke(t149335, NM(246), SITE(100778), t149336, uint32_t(3)); }); });
if (less(f11013(7.0, i_67695, e_67698), Value(0.3), 0)) {
(void)({ const Value t149339 = P14_67699; ({ const Value t149340[] = {listed({listed({listed({Value((2.2 * d_67702)), Value(0.15)}), listed({Value((4.6 * d_67702)), Value(0.3)}), listed({Value((5.4 * d_67702)), Value(0.9)})})}), w_67703, Value(Jmax(1.2, (0.2 * num(get(P14_67699, NM(235), SITE(100779))))))}; invoke(t149339, NM(246), SITE(100780), t149340, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t149341 = T4_67696; ({ const Value t149342[] = {Value(3.0)}; invoke(t149341, NM(126), SITE(100781), t149342, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t149343[] = {K_67694, ({ const Value t149344[] = {K_67694, get(i_67695, NM(106), SITE(100782)), Value(0.0)}; call(G.day10_2144, undefined, t149344, uint32_t(3)); }), Value(function(w11014, "", 0, {K_67694, i_67695}, 2))}; call(G.show_2146, undefined, t149343, uint32_t(3)); });
}
return undefined;
}
// function 72509
Value w11109(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68059 = c.fn->held_()[0]; const Value P14_68060 = c.fn->held_()[1]; const Value mat5_68061 = c.fn->held_()[2];   
{ double e_68063 = 0.0;
for (; (e_68063 < 5.0); (e_68063 = (e_68063 + 1.0))) {
{
double x_68064 = ((-1.7) + (e_68063 * 0.82)); Value q2_68065 = ({ Value t150382 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t150382, Jmod(double(i32(num(({ double t150381 = e_68063; add(Value(t150381), get(S37_68059, NM(110), SITE(101428))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t150383 = P14_68060; ({ const Value t150384[] = {Value(x_68064), Value(1.68), Value(0.32), ({ const Value t150385[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68061, undefined, t150385, uint32_t(1)); })}; invoke(t150383, NM(231), SITE(101429), t150384, uint32_t(4)); }); });
(void)({ const Value t150386 = P14_68060; ({ const Value t150387[] = {Value(x_68064), Value(1.68), Value(0.2), ({ const Value t150388[] = {q2_68065}; call(mat5_68061, undefined, t150388, uint32_t(1)); }), Value(false)}; invoke(t150386, NM(231), SITE(101430), t150387, uint32_t(5)); }); });
(void)({ const Value t150389 = P14_68060; ({ const Value t150390[] = {Value(x_68064), Value(1.68), Value(0.09), ({ const Value t150391[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68061, undefined, t150391, uint32_t(1)); }), Value(false)}; invoke(t150389, NM(231), SITE(101431), t150390, uint32_t(5)); }); });
}
} }
(void)({ const Value t150392[] = {S37_68059, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2209, undefined, t150392, uint32_t(4)); });
{ double e_68066 = 0.0;
for (; (e_68066 < 6.0); (e_68066 = (e_68066 + 1.0))) {
{
double x_68067 = ((-1.6) + (e_68066 * 0.62)); double k_68068 = Jmod(num(({ double t150394 = e_68066; add(Value(t150394), get(S37_68059, NM(110), SITE(101432))); })), 3.0);
if ((k_68068 == 0.0)) { (void)({ const Value t150395 = P14_68060; ({ const Value t150396[] = {listed({listed({Value((x_68067 - 0.14)), Value(0.7)}), listed({Value((x_68067 - 0.1)), Value(1.16)}), listed({Value((x_68067 + 0.1)), Value(1.16)}), listed({Value((x_68067 + 0.14)), Value(0.7)})}), ({ const Value t150397[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_68061, undefined, t150397, uint32_t(1)); })}; invoke(t150395, NM(245), SITE(101433), t150396, uint32_t(2)); }); });
 } else { if ((k_68068 == 1.0)) { (void)({ const Value t150398 = P14_68060; ({ const Value t150399[] = {listed({listed({listed({Value((x_68067 - 0.14)), Value(0.7)}), listed({Value((x_68067 - 0.12)), Value(0.94)}), listed({Value((x_68067 + 0.1)), Value(0.96)}), listed({Value((x_68067 + 0.1)), Value(0.7)})}), listed({listed({Value((x_68067 + 0.08)), Value(0.95)}), listed({Value((x_68067 + 0.16)), Value(1.24)})})}), ({ const Value t150400[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_68061, undefined, t150400, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_68059, NM(235), SITE(101434))))))}; invoke(t150398, NM(246), SITE(101435), t150399, uint32_t(3)); }); });
 } else { (void)f2676(S37_68059, x_68067, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2676(S37_68059, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2676(S37_68059, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// area 72809
Value w11146(const Call& c) { (void)c;   const Value c2_68173 = c.fn->held_()[0]; const Value X_68174 = c.fn->held_()[1]; const Value Y_68175 = c.fn->held_()[2]; const Value ink_68171 = c.fn->held_()[3]; const Value x_68168 = c.fn->held_()[4]; const Value m3_68170 = c.fn->held_()[5]; const Value dir_68172 = c.fn->held_()[6]; const Value y_68169 = c.fn->held_()[7];  Value l_68178 = c[0]; Value f3_68179 = c[1]; Value t150735 = c[2]; if (t150735.undef()) t150735 = Value(true); Value s2_68180 = t150735; 
(void)({ const Value t150736 = c2_68173; invoke(t150736, NM(159), SITE(101639), nullptr, uint32_t(0)); });
{ double i_68181 = 0.0;
for (; ({ double t150738 = i_68181; less(Value(t150738), lengthOf(l_68178, SITE(101640)), 0); }); (i_68181 = (i_68181 + 1.0))) {
(void)({ const Value t150739 = c2_68173; const Value t150740 = element(t150739, (truthy(i_68181) ? TX(102) : TX(103))); ({ const Value t150741[] = {f11144(element(element(l_68178, i_68181), 0.0), x_68168, m3_68170, dir_68172), Value(f11145(element(element(l_68178, i_68181), 1.0), y_68169, m3_68170))}; call(t150740, t150739, t150741, uint32_t(2)); }); });
} }
(void)({ const Value t150742 = c2_68173; invoke(t150742, NM(164), SITE(101641), nullptr, uint32_t(0)); });
if (truthy(f3_68179)) {
{
(void)({ const Value t150743 = f3_68179; set(c2_68173, NM(25), t150743, SITE(101642)); t150743; });
(void)({ const Value t150744 = c2_68173; invoke(t150744, NM(161), SITE(101643), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68180)) {
{
(void)({ const Value t150745 = ink_68171; set(c2_68173, NM(158), t150745, SITE(101644)); t150745; });
(void)({ const Value t150746 = c2_68173; invoke(t150746, NM(163), SITE(101645), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plant4 73748
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_68438 = c[0]; Value P14_68439 = c[1]; Value a2_68440 = c[2]; Value h4_68441 = c[3]; Value s2_68442 = c[4]; Value q2_68443 = c[5]; 
const Value t151211 = K_68438; needObject(t151211); Value c2_68444 = get(t151211, NM(128), SITE(101879)); Value G16_68445 = ({ const Value t151212[] = {s2_68442}; call(G.palm3_2257, undefined, t151212, uint32_t(1)); });
(void)({ const Value t151219 = ({ const Value t151213 = K_68438; ({ const Value t151214[] = {({ const Value t151215 = K_68438; ({ const Value t151216[] = {({ const Value t151217 = get(K_68438, NM(171), SITE(101880)); ({ const Value t151218[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t151217, NM(267), SITE(101881), t151218, uint32_t(1)); }); }), get(get(K_68438, NM(171), SITE(101882)), NM(78), SITE(101883)), Value((0.35 * num(get(get(K_68438, NM(171), SITE(101884)), NM(203), SITE(101885)))))}; invoke(t151215, NM(234), SITE(101886), t151216, uint32_t(3)); }); })}; invoke(t151213, NM(233), SITE(101887), t151214, uint32_t(1)); }); }); set(c2_68444, NM(25), t151219, SITE(101888)); t151219; });
(void)f11198(listed({get(G16_68445, NM(209), SITE(101889))}), c2_68444, P14_68439, a2_68440, h4_68441);
(void)({ const Value t151220 = q2_68443; set(c2_68444, NM(25), t151220, SITE(101890)); t151220; });
(void)f11198(({ const Value t151221 = get(G16_68445, NM(208), SITE(101891)); ({ const Value t151222[] = {Value(function(w11199, "", 1, {G16_68445}, 2))}; invoke(t151221, NM(52), SITE(101892), t151222, uint32_t(1)); }); }), c2_68444, P14_68439, a2_68440, h4_68441);
return undefined;
}
// function 75288
Value w11298(const Call& c) { (void)c;     const Value t154142 = listOf(c[0]); Value k_69416 = element(t154142, 0.0); Value g_69417 = element(t154142, 1.0); 
return listed({k_69416, Value(function(w11299, "", 0, {g_69417}, 2))});
}
// q2 76389
Value f11358(double e_69806, Value i_69791, Box* y_69799, Box* a2_69801) { Globals& G = *now_; 
return ({ const Value t155269[] = {get(i_69791, NM(106), SITE(104508)), Value(((num(y_69799->v) * 40.0) + e_69806)), Value(Jround((num(a2_69801->v) * 3.0)))}; call(G.hash_226, undefined, t155269, uint32_t(3)); });
}
// teeth 78239
Value f11501(double a2_70898, Value b_70899, Value y_70900, Value q2_70901, Value P14_70894) { 
{ double x_70902 = a2_70898;
for (; ({ double t158425 = x_70902; (t158425 < (num(b_70899) - 0.5)); }); (void)(x_70902 = (x_70902 + 1.6))) {
(void)({ const Value t158426 = P14_70894; ({ const Value t158427[] = {Value(x_70902), y_70900, Value(0.9), Value(1.0), q2_70901}; invoke(t158426, NM(82), SITE(106372), t158427, uint32_t(5)); }); });
} }
return undefined;
}
// cloth 78362
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_70972 = c[0]; Value X_70973 = c[1]; Value z_70974 = c[2]; Value dir_70975 = c[3]; Value l_70976 = c[4]; Value col_70977 = c[5]; Value ink_70978 = c[6]; 
const Value t158714 = listOf(({ const Value t158713[] = {K_70972, X_70973, z_70974}; call(G.foot4_2283, undefined, t158713, uint32_t(3)); })); Value x_70979 = element(t158714, 0.0); Value y_70980 = element(t158714, 1.0); Value m3_70981 = element(t158714, 2.0); Value P14_70982 = ({ const Value t158715[] = {K_70972, x_70979, y_70980, m3_70981, ({ const Value t158716 = ink_70978; truthy(t158716) ? t158716 : get(K_70972, NM(239), SITE(106543)); }), dir_70975}; call(G.pen5_2241, undefined, t158715, uint32_t(6)); });
(void)({ const double t158717 = 0.8; set(get(K_70972, NM(128), SITE(106544)), NM(162), Value(t158717), SITE(106545)); t158717; });
(void)({ const Value t158718 = P14_70982; ({ const Value t158719[] = {l_70976, ({ const Value t158720 = K_70972; ({ const Value t158721[] = {({ const Value t158722 = K_70972; ({ const Value t158723[] = {({ const Value t158724 = K_70972; ({ const Value t158725[] = {z_70974, ({ const Value t158726 = get(K_70972, NM(171), SITE(106546)); ({ const Value t158727[] = {col_70977}; invoke(t158726, NM(267), SITE(106547), t158727, uint32_t(1)); }); })}; invoke(t158724, NM(284), SITE(106548), t158725, uint32_t(2)); }); }), get(get(K_70972, NM(171), SITE(106549)), NM(78), SITE(106550)), Value((0.3 * num(get(get(K_70972, NM(171), SITE(106551)), NM(203), SITE(106552)))))}; invoke(t158722, NM(234), SITE(106553), t158723, uint32_t(3)); }); })}; invoke(t158720, NM(233), SITE(106554), t158721, uint32_t(1)); }); })}; invoke(t158718, NM(245), SITE(106555), t158719, uint32_t(2)); }); });
return P14_70982;
}
// function 78485
Value w11531(const Call& c) { (void)c;   const Value c2_71070 = c.fn->held_()[0]; const Value T4_71065 = c.fn->held_()[1]; const Value K_71063 = c.fn->held_()[2]; const Value q2_71064 = c.fn->held_()[3];  const Value t158928 = listOf(c[0]); Value a2_71076 = element(t158928, 0.0); Value b_71077 = element(t158928, 1.0); Value k_71078 = element(t158928, 2.0); Value j_71079 = c[1]; 
(void)({ const Value t158929 = c2_71070; invoke(t158929, NM(31), SITE(106697), nullptr, uint32_t(0)); });
(void)({ const Value t158930 = c2_71070; ({ const Value t158931[] = {Value(0.0), Value(({ double t158932 = (-num(b_71077)); (t158932 * num(get(T4_71065, NM(235), SITE(106698)))); }))}; invoke(t158930, NM(180), SITE(106699), t158931, uint32_t(2)); }); });
(void)f11530(a2_71076, b_71077, k_71078, j_71079, K_71063, q2_71064);
(void)({ const Value t158933 = c2_71070; invoke(t158933, NM(38), SITE(106700), nullptr, uint32_t(0)); });
return undefined;
}
// roll2 78655
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71210 = c[0]; Value k_71211 = c[1]; Value X_71212 = c[2]; Value z_71213 = c[3]; 
return Value(({ double t159268 = ({ double t159266 = (num(({ const Value t159264[] = {sd_71210, k_71211, Value((num(X_71212) / ((num(z_71213) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t159264, uint32_t(3)); })) * 0.6); (t159266 + (num(({ const Value t159265[] = {sd_71210, add(k_71211, Value(40.0)), Value((num(X_71212) / ((num(z_71213) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t159265, uint32_t(3)); })) * 0.28)); }); (t159268 + (num(({ const Value t159267[] = {sd_71210, add(k_71211, Value(80.0)), Value((num(X_71212) / ((num(z_71213) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t159267, uint32_t(3)); })) * 0.12)); }));
}
// night5 80449
Value w11688(const Call& c) { (void)c;     Value e_71624 = c[0]; 
return Value(less(get(e_71624, NM(203), SITE(107409)), Value(0.75), 1));
}
// palmetto 81459
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71856 = c[0]; 
Value m3_71857 = Value(array());
{ double i_71858 = 0.0;
for (; (i_71858 < 6.0); (i_71858 = (i_71858 + 1.0))) {
{
Value a2_71859 = ({ Value t160504 = ({ const Value t160502[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_71858 / 5.0))}; call(G.mix3_223, undefined, t160502, uint32_t(3)); }); add(t160504, Value((0.2 * (num(({ const Value t160503[] = {s2_71856, Value(i_71858)}; call(G.hash_226, undefined, t160503, uint32_t(2)); })) - 0.5)))); }); double L3_71860 = (0.5 + (0.24 * num(({ const Value t160505[] = {s2_71856, Value(i_71858), Value(2.0)}; call(G.hash_226, undefined, t160505, uint32_t(3)); })))); double x_71861 = ((std::cos(num(a2_71859)) * L3_71860) * 0.9); double y_71862 = (std::sin(num(a2_71859)) * L3_71860); Value fan3_71863 = listed({listed({Value((x_71861 * 0.9)), Value((y_71862 * 0.9))})});
(void)({ const Value t160506 = m3_71857; ({ const Value t160507[] = {({ const Value t160508[] = {Value(0.0), Value(0.0), Value(x_71861), Value(y_71862), Value(0.012), Value(0.008)}; call(G.stick3_2252, undefined, t160508, uint32_t(6)); })}; invoke(t160506, NM(2), SITE(107578), t160507, uint32_t(1)); }); });
{ double e_71864 = 0.0;
for (; (e_71864 <= 8.0); (e_71864 = (e_71864 + 1.0))) {
{
Value b_71865 = add(a2_71859, Value(((e_71864 - 4.0) * 0.32))); double r_71866 = (truthy(double(i32(e_71864) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t160510 = fan3_71863; ({ const Value t160511[] = {listed({Value((x_71861 + (std::cos(num(b_71865)) * r_71866))), Value(Jmax(0.01, (y_71862 + ((std::sin(num(b_71865)) * r_71866) * 0.9))))})}; invoke(t160510, NM(2), SITE(107579), t160511, uint32_t(1)); }); });
}
} }
(void)({ const Value t160512 = m3_71857; ({ const Value t160513[] = {fan3_71863}; invoke(t160512, NM(2), SITE(107580), t160513, uint32_t(1)); }); });
}
} }
return ({ const Value t160514[] = {m3_71857}; call(G.many3_2251, undefined, t160514, uint32_t(1)); });
}
// airboats 82324
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value K_72260 = c[0]; Value i_72261 = c[1]; Value T4_72262 = c[2]; 
const Value t161681 = T4_72262; needObject(t161681); Value r_72263 = get(t161681, NM(126), SITE(108242)); Value P14_72264 = ({ const Value t161682[] = {K_72260, i_72261, T4_72262}; call(G.begin_2479, undefined, t161682, uint32_t(3)); }); Value mat5_72265 = ({ const Value t161683[] = {K_72260}; call(G.near6_2238, undefined, t161683, uint32_t(1)); }); Value wood4_72266 = ({ const Value t161684[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_72265, undefined, t161684, uint32_t(1)); });
(void)({ const Value t161685 = P14_72264; ({ const Value t161686[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t161687[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_72265, undefined, t161687, uint32_t(1)); }), Value(false)}; invoke(t161685, NM(481), SITE(108243), t161686, uint32_t(3)); }); });
(void)({ const Value t161688 = P14_72264; ({ const Value t161689[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t161690[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_72265, undefined, t161690, uint32_t(1)); })}; invoke(t161688, NM(82), SITE(108244), t161689, uint32_t(5)); }); });
(void)({ const Value t161691 = P14_72264; ({ const Value t161692[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t161693[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_72265, undefined, t161693, uint32_t(1)); })}; invoke(t161691, NM(245), SITE(108245), t161692, uint32_t(2)); }); });
(void)({ const Value t161694 = P14_72264; ({ const Value t161695[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t161696[] = {K_72260, ({ const Value t161697[] = {Value(1.0)}; call(r_72263, undefined, t161697, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161696, uint32_t(2)); })}; invoke(t161694, NM(82), SITE(108246), t161695, uint32_t(5)); }); });
(void)({ const Value t161698 = P14_72264; ({ const Value t161699[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t161700[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_72265, undefined, t161700, uint32_t(1)); })}; invoke(t161698, NM(82), SITE(108247), t161699, uint32_t(5)); }); });
(void)({ const Value t161701 = P14_72264; ({ const Value t161702[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t161703[] = {K_72260, ({ const Value t161704[] = {Value(2.0)}; call(r_72263, undefined, t161704, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161703, uint32_t(2)); })}; invoke(t161701, NM(82), SITE(108248), t161702, uint32_t(5)); }); });
(void)({ const Value t161705 = P14_72264; ({ const Value t161706[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_72266, Value(Jmax(1.4, (0.3 * num(get(P14_72264, NM(235), SITE(108249))))))}; invoke(t161705, NM(246), SITE(108250), t161706, uint32_t(3)); }); });
(void)({ const Value t161707 = P14_72264; ({ const Value t161708[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t161709[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_72265, undefined, t161709, uint32_t(1)); })}; invoke(t161707, NM(82), SITE(108251), t161708, uint32_t(5)); }); });
(void)({ const Value t161710 = P14_72264; ({ const Value t161711[] = {TX(8241), Value(3.0), Value(5.55), Value(0.96), ({ const Value t161712 = K_72260; ({ const Value t161713[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t161712, NM(233), SITE(108252), t161713, uint32_t(1)); }); })}; invoke(t161710, NM(37), SITE(108253), t161711, uint32_t(5)); }); });
(void)({ const Value t161714 = P14_72264; ({ const Value t161715[] = {({ Value t161716 = listed({TX(8242), TX(8243), TX(8244)}); element(t161716, Jmod(num(get(i_72261, NM(106), SITE(108254))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t161717 = K_72260; ({ const Value t161718[] = {G.WHITE15_2468, Value(0.95)}; invoke(t161717, NM(233), SITE(108255), t161718, uint32_t(2)); }); })}; invoke(t161714, NM(37), SITE(108256), t161715, uint32_t(5)); }); });
(void)({ const Value t161719[] = {K_72260, P14_72264, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2236, NM(71), SITE(108257)), Value(1.2)}; call(G.tube4_2243, undefined, t161719, uint32_t(5)); });
{ double e_72267 = 0.0;
for (; (e_72267 < 2.0); (e_72267 = (e_72267 + 1.0))) {
(void)({ Value t161728 = ({ const Value t161721[] = {K_72260, ({ const Value t161722 = P14_72264; ({ const Value t161723[] = {Value((12.0 + (e_72267 * 9.0)))}; invoke(t161722, NM(83), SITE(108258), t161723, uint32_t(1)); }); }), ({ const Value t161724 = P14_72264; ({ const Value t161725[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t161726 = get(K_72260, NM(123), SITE(108259)); add(t161726, Value(e_72267)); }))))))}; invoke(t161724, NM(241), SITE(108260), t161725, uint32_t(1)); }); }), get(P14_72264, NM(235), SITE(108261)), get(P14_72264, NM(239), SITE(108262))}; call(G.pen5_2241, undefined, t161721, uint32_t(5)); }); f2916(K_72260, t161728, mat5_72265, ({ Value t161727 = get(i_72261, NM(106), SITE(108263)); add(t161727, Value(e_72267)); }), Value(0.0), false); });
} }
(void)({ const Value t161729 = P14_72264; ({ const Value t161730[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_72266}; invoke(t161729, NM(82), SITE(108264), t161730, uint32_t(5)); }); });
(void)({ const Value t161731[] = {K_72260, i_72261, Value((num(get(i_72261, NM(108), SITE(108265))) - 4.0)), listed({listed({Value((-12.0)), TX(1284), ({ Value t161732 = G.COATS4_2484; element(t161732, Jmod(num(get(i_72261, NM(106), SITE(108266))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2056), ({ Value t161733 = G.COATS4_2484; element(t161733, Jmod(double(i32(num(get(i_72261, NM(106), SITE(108267)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2482, undefined, t161731, uint32_t(4)); });
(void)({ const Value t161734[] = {K_72260, P14_72264, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161734, uint32_t(4)); });
return undefined;
}
// g 82502
double f11828(double u_72369) { 
return (std::sin((((u_72369 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// pinkbird 82992
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value K_72728 = c[0]; Value q2_72729 = c[1]; Value T4_72730 = c[2]; 
Value P14_72731 = ({ const Value t163199[] = {K_72728, T4_72730}; call(G.small6_2480, undefined, t163199, uint32_t(2)); });
for (Walk t163200(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t163200.next();) { const Value t163201 = listOf(t163200.now()); Value a2_72732 = element(t163201, 0.0); Value d_72733 = element(t163201, 1.0);
{
(void)({ const Value t163202 = P14_72731; ({ const Value t163203[] = {listed({listed({listed({a2_72732, Value(0.0)}), listed({a2_72732, Value(0.55)})}), listed({listed({add(a2_72732, Value((0.08 * num(d_72733)))), Value(0.0)}), listed({add(a2_72732, Value((0.08 * num(d_72733)))), Value(0.55)})})}), get(T4_72730, NM(239), SITE(109180)), Value(0.9)}; invoke(t163202, NM(246), SITE(109181), t163203, uint32_t(3)); }); });
(void)({ const Value t163204 = P14_72731; ({ const Value t163205[] = {listed({listed({Value((num(a2_72732) - (0.36 * num(d_72733)))), Value(0.72)}), listed({Value((num(a2_72732) - (0.1 * num(d_72733)))), Value(0.45), add(a2_72732, Value((0.2 * num(d_72733)))), Value(0.58)}), listed({add(a2_72732, Value((0.32 * num(d_72733)))), Value(0.8), add(a2_72732, Value((0.16 * num(d_72733)))), Value(0.98)}), listed({add(a2_72732, Value((0.06 * num(d_72733)))), Value(1.14), add(a2_72732, Value((0.24 * num(d_72733)))), Value(1.16)}), listed({add(a2_72732, Value((0.4 * num(d_72733)))), Value(1.12), add(a2_72732, Value((0.36 * num(d_72733)))), Value(0.98)}), listed({add(a2_72732, Value((0.3 * num(d_72733)))), Value(1.28), add(a2_72732, Value((0.12 * num(d_72733)))), Value(1.24)}), listed({Value((num(a2_72732) - (0.04 * num(d_72733)))), Value(1.12), add(a2_72732, Value((0.1 * num(d_72733)))), Value(0.9)}), listed({a2_72732, Value(0.84), Value((num(a2_72732) - (0.36 * num(d_72733)))), Value(0.72)})}), ({ const Value t163206 = T4_72730; ({ const Value t163207[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t163206, NM(161), SITE(109182), t163207, uint32_t(1)); }); })}; invoke(t163204, NM(481), SITE(109183), t163205, uint32_t(2)); }); });
}
}
return undefined;
}
// low5 83780
Value w11943(const Call& c) { Globals& G = *now_; (void)c;     Value w_73136 = c[0]; Value X_73137 = c[1]; 
if (!truthy(({ Value t164358; t164358 = ({ const Value t164359 = w_73136; if (t164359.none()) goto L164357; get(t164359, NM(74), SITE(109973)); }); L164357: t164358; }))) {
return Value(0.0);
}
Value m3_73138 = ({ const Value t164360 = G.LOW6_2559; ({ const Value t164361[] = {w_73136}; invoke(t164360, NM(176), SITE(109974), t164361, uint32_t(1)); }); });
if (!truthy(m3_73138)) {
(void)({ const Value t164362 = G.LOW6_2559; ({ const Value t164363[] = {w_73136, (m3_73138 = construct(global(NM(396), SITE(109975)), nullptr, uint32_t(0)))}; invoke(t164362, NM(179), SITE(109976), t164363, uint32_t(2)); }); });
}
double k_73139 = std::floor((num(X_73137) / 2000.0));
Value l_73140 = ({ const Value t164364 = m3_73138; ({ const Value t164365[] = {Value(k_73139)}; invoke(t164364, NM(176), SITE(109977), t164365, uint32_t(1)); }); });
if (!truthy(l_73140)) {
{
if (less(get(m3_73138, NM(177), SITE(109978)), Value(60.0), 1)) {
(void)({ const Value t164366 = m3_73138; invoke(t164366, NM(178), SITE(109979), nullptr, uint32_t(0)); });
}
(void)({ const Value t164367 = m3_73138; ({ const Value t164368[] = {Value(k_73139), (l_73140 = ({ const Value t164373 = ({ const Value t164371 = ({ const Value t164369 = w_73136; ({ const Value t164370[] = {Value(((k_73139 * 2000.0) - 300.0)), Value(((k_73139 * 2000.0) + 2300.0)), TX(172)}; invoke(t164369, NM(74), SITE(109980), t164370, uint32_t(3)); }); }); ({ const Value t164372[] = {Value(function(w11944, "", 1, {}, 2))}; invoke(t164371, NM(52), SITE(109981), t164372, uint32_t(1)); }); }); ({ const Value t164374[] = {Value(function(w11945, "", 1, {}, 2))}; invoke(t164373, NM(16), SITE(109982), t164374, uint32_t(1)); }); }))}; invoke(t164367, NM(179), SITE(109983), t164368, uint32_t(2)); }); });
}
}
double o_73141 = 0.0;
for (Walk t164375(l_73140); t164375.next();) { const Value t164376 = listOf(t164375.now()); Value s2_73144 = element(t164376, 0.0); Value W8_73145 = element(t164376, 1.0);
(void)(o_73141 = ({ double t164378 = o_73141; Jmax(t164378, (1.0 - num(({ const Value t164377[] = {Value(std::fabs((num(X_73137) - num(s2_73144)))), W8_73145, add(W8_73145, Value(55.0))}; call(G.ease_225, undefined, t164377, uint32_t(3)); })))); }));
}
return Value(o_73141);
}
// axle 85212
Value f12039(Value x_73834, double k_73835, Value P14_73826, double y_73830, Value mat5_73827) { if (missing(k_73835)) k_73835 = 0.46; 
(void)({ const Value t166523 = P14_73826; ({ const Value t166524[] = {x_73834, Value(((y_73830 + k_73835) - 0.1)), Value(k_73835), ({ const Value t166525[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_73827, undefined, t166525, uint32_t(1)); })}; invoke(t166523, NM(231), SITE(111087), t166524, uint32_t(4)); }); });
return undefined;
}
// function 86343
Value w12159(const Call& c) { (void)c;     Value e_74460 = c[0]; 
return Value(less(get(get(e_74460, NM(120), SITE(112066)), NM(103), SITE(112067)), Value(0.3), 0));
}
// species 87005
Value w12198(const Call& c) { (void)c;     Value r_74499 = c[0]; 
return (less(r_74499, Value(0.4), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74499, Value(0.64), 0) ? listed({TX(8401), Value(8.0), Value(15.0)}) : (less(r_74499, Value(0.84), 0) ? listed({TX(8399), Value(3.0), Value(5.0)}) : listed({TX(8397), Value(1.0), Value(2.0)}))));
}
// rest 87192
Value w12215(const Call& c) { (void)c;     Value q2_74555 = c[0]; Value i_74556 = c[1]; 
if (!truthy(get(q2_74555, NM(84), SITE(112172)))) {
return Value(1.0);
}
Value u_74557 = (less(get(q2_74555, NM(84), SITE(112174)), Value(0.0), 1) ? i_74556 : Value(((num(get(q2_74555, NM(1586), SITE(112173))) - 1.0) - num(i_74556))));
return ({ const Value t168379 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_74557); !t168379.none() ? t168379 : Value(1.0); });
}
// airNow 87505
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value w_74641 = c[0]; Value s2_74642 = c[1]; 
return f2999(w_74641, s2_74642, G.airAt_2669);
}
// frisbee 88572
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75323 = c[0]; 
if ((!truthy(get(E2_75323, NM(263), SITE(112994))) || less(get(E2_75323, NM(923), SITE(112995)), Value(0.3), 0))) {
return undefined;
}
double T4_75324 = 3.4; Value b_75325 = ({ const Value t169961[] = {({ Value t169964 = get(E2_75323, NM(122), SITE(112996)); add(t169964, Value((4.0 * num(({ const Value t169962 = E2_75323; ({ const Value t169963[] = {Value(5.0)}; invoke(t169962, NM(126), SITE(112997), t169963, uint32_t(1)); }); }))))); }), Value(T4_75324)}; call(G.flight2_2725, undefined, t169961, uint32_t(2)); }); double l_75326 = double(i32(num(get(b_75325, NM(115), SITE(112998)))) & i32(1.0)); Value u_75327 = (truthy(l_75326) ? Value((1.0 - num(get(b_75325, NM(853), SITE(112999))))) : get(b_75325, NM(853), SITE(113000)));
(void)({ const Value t169965 = E2_75323; ({ const Value t169966[] = {Value(1.0), Value((-4.0)), made(SHAPE(1840), {(truthy(l_75326) ? TX(790) : TX(935)), Value(1.0), Value(0.0)})}; invoke(t169965, NM(909), SITE(113001), t169966, uint32_t(3)); }); });
(void)({ const Value t169967 = E2_75323; ({ const Value t169968[] = {Value(2.0), Value(4.0), made(SHAPE(1840), {(truthy(l_75326) ? TX(935) : TX(790)), Value((-1.0)), Value(0.0)})}; invoke(t169967, NM(909), SITE(113002), t169968, uint32_t(3)); }); });
Value x_75328 = ({ const Value t169969 = get(E2_75323, NM(633), SITE(113003)); ({ const Value t169970[] = {({ const Value t169971[] = {Value((-3.6)), Value(3.6), u_75327}; call(G.mix3_223, undefined, t169971, uint32_t(3)); })}; invoke(t169969, NM(83), SITE(113004), t169970, uint32_t(1)); }); }); Value y_75329 = ({ const Value t169972 = get(E2_75323, NM(633), SITE(113005)); ({ const Value t169973[] = {Value((1.3 + (num(get(b_75325, NM(182), SITE(113006))) * 0.34)))}; invoke(t169972, NM(241), SITE(113007), t169973, uint32_t(1)); }); }); Value c2_75330 = get(get(E2_75323, NM(988), SITE(113008)), NM(128), SITE(113009));
(void)({ const Value t169974 = c2_75330; invoke(t169974, NM(159), SITE(113010), nullptr, uint32_t(0)); });
(void)({ const Value t169975 = c2_75330; ({ const Value t169976[] = {x_75328, y_75329, Value((0.2 * num(get(E2_75323, NM(235), SITE(113011))))), Value((0.06 * num(get(E2_75323, NM(235), SITE(113012))))), Value(0.12), Value(0.0), Value(G.TAU46_2701)}; invoke(t169975, NM(160), SITE(113013), t169976, uint32_t(7)); }); });
(void)({ const Value t169979 = ({ const Value t169977 = E2_75323; ({ const Value t169978[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t169977, NM(173), SITE(113014), t169978, uint32_t(1)); }); }); set(c2_75330, NM(25), t169979, SITE(113015)); t169979; });
(void)({ const Value t169980 = c2_75330; invoke(t169980, NM(161), SITE(113016), nullptr, uint32_t(0)); });
return undefined;
}
// function 88767
Value w12393(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_75405 = c.fn->held_()[0]; const double k_75409 = num(c.fn->held_()[1]); const Value seed2_75406 = c.fn->held_()[2]; const double b_75408 = num(c.fn->held_()[3]);  Value e_75410 = c[0]; Value j_75411 = c[1]; 
return ({ const Value t170201 = ({ const Value t170197 = get(sq_75405, NM(440), SITE(113173)); ({ const Value t170198[] = {Value(function(w12394, "", 1, {e_75410}, 2))}; invoke(t170197, NM(55), SITE(113174), t170198, uint32_t(1)); }); }); !truthy(t170201) ? t170201 : Value((k_75409 == ({ double t170200 = ((num(j_75411) * 20.0) + 5.0); (t170200 + (2.0 * std::floor((5.0 * num(({ const Value t170199[] = {seed2_75406, add(Value(7460.0), j_75411), Value(b_75408)}; call(G.hash_226, undefined, t170199, uint32_t(3)); })))))); }))); });
}
// a 88917
Value w12418(const Call& c) { (void)c;   const Value d_75475 = c.fn->held_()[0];  Value z_75478 = c[0]; 
return Value((({ Value t170274 = get(d_75475, NM(1058), SITE(113230)); (num(t170274) - f12417(z_75478, d_75475)); }) + 14.0));
}
// may 88917
Value w12421(const Call& c) { (void)c;   const Value d_75475 = c.fn->held_()[0];  Value X_75481 = c[0]; Value z_75482 = c[1]; 
return Value(({ double t170281 = (num(get(d_75475, NM(428), SITE(113235))) * 0.8); (t170281 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170280 = ({ double t170279 = Jpow((num(X_75481) - num(get(d_75475, NM(1058), SITE(113236)))), 2.0); (t170279 + Jpow((num(z_75482) - num(get(d_75475, NM(1622), SITE(113237)))), 2.0)); }); (t170280 / Jpow(num(get(d_75475, NM(90), SITE(113238))), 2.0)); }))))); }));
}
// hazard 91056
Value w12491(const Call& c) { (void)c;     Value B12_75664 = c[0]; Value x_75665 = c[1]; Value y_75666 = c[2]; Value w_75667 = c[3]; Value h4_75668 = c[4]; 
const Value t170597 = B12_75664; needObject(t170597); Value c2_75669 = get(t170597, NM(128), SITE(113470));
(void)({ const Value t170598 = c2_75669; invoke(t170598, NM(31), SITE(113471), nullptr, uint32_t(0)); });
(void)({ const Value t170599 = c2_75669; invoke(t170599, NM(159), SITE(113472), nullptr, uint32_t(0)); });
(void)({ const Value t170600 = c2_75669; ({ const Value t170601[] = {x_75665, y_75666, w_75667, h4_75668}; invoke(t170600, NM(214), SITE(113473), t170601, uint32_t(4)); }); });
(void)({ const Value t170602 = c2_75669; invoke(t170602, NM(290), SITE(113474), nullptr, uint32_t(0)); });
(void)({ const Value t170603 = B12_75664; ({ const Value t170604[] = {x_75665, y_75666, w_75667, h4_75668, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t170603, NM(82), SITE(113475), t170604, uint32_t(6)); }); });
{ double e_75670 = (num(x_75665) - num(h4_75668));
for (; ({ double t170607 = e_75670; less(Value(t170607), add(x_75665, w_75667), 0); }); (void)(e_75670 = ({ double t170605 = e_75670; (t170605 + (num(h4_75668) * 1.4)); }))) {
(void)({ const Value t170608 = B12_75664; ({ const Value t170609[] = {listed({listed({Value(e_75670), y_75666}), listed({Value(({ double t170610 = e_75670; (t170610 + (num(h4_75668) * 0.7)); })), y_75666}), listed({Value(({ double t170611 = e_75670; (t170611 + (num(h4_75668) * 1.7)); })), add(y_75666, h4_75668)}), listed({add(Value(e_75670), h4_75668), add(y_75666, h4_75668)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t170608, NM(245), SITE(113476), t170609, uint32_t(3)); }); });
} }
(void)({ const Value t170612 = c2_75669; invoke(t170612, NM(38), SITE(113477), nullptr, uint32_t(0)); });
return undefined;
}
// arc2 91747
Value f12535(double k_75852, double a2_75853, Value c2_75841, Value X_75844, double R3_75846, Value y_75848, double H6_75847) { if (missing(a2_75853)) a2_75853 = 0.0; 
(void)({ const Value t171079 = c2_75841; invoke(t171079, NM(159), SITE(113703), nullptr, uint32_t(0)); });
{ double e_75854 = 0.0;
for (; (e_75854 <= 28.0); (e_75854 = (e_75854 + 1.0))) {
{
double u_75855 = (M_PI * (1.0 - (e_75854 / 28.0)));
(void)({ const Value t171081 = c2_75841; ({ const Value t171082[] = {add(X_75844, Value(((std::cos(u_75855) * R3_75846) * k_75852))), Value(((num(y_75848) - ((Jpow(std::sin(u_75855), 0.86) * H6_75847) * k_75852)) + a2_75853))}; invoke(t171081, NM(165), SITE(113704), t171082, uint32_t(2)); }); });
}
} }
(void)({ const Value t171083 = c2_75841; invoke(t171083, NM(164), SITE(113705), nullptr, uint32_t(0)); });
return undefined;
}
// rock 92416
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_76169 = c[0]; Value i_76170 = c[1]; Value B12_76171 = c[2]; Value T4_76172 = c[3]; Value P14_76173 = c[4]; Value mat5_76174 = c[5]; Value F6_76175 = c[6]; 
const Value t172158 = K_76169; needObject(t172158); Value c2_76176 = get(t172158, NM(128), SITE(114317)); Value L3_76177 = get(t172158, NM(171), SITE(114318)); double y_76178 = 5.4;
for (Walk t172159(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t172159.next();) { Value x_76179 = t172159.now();
(void)({ const Value t172160 = P14_76173; ({ const Value t172161[] = {listed({listed({listed({x_76179, Value((y_76178 + 0.4))}), listed({x_76179, Value((y_76178 + 60.0))})})}), ({ const Value t172162[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_76174, undefined, t172162, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_76173, NM(235), SITE(114319))))))}; invoke(t172160, NM(246), SITE(114320), t172161, uint32_t(3)); }); });
}
for (Walk t172163(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t172163.next();) { Value x_76180 = t172163.now();
{
(void)({ const Value t172165 = ({ const Value t172164[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_76174, undefined, t172164, uint32_t(1)); }); set(c2_76176, NM(158), t172165, SITE(114321)); t172165; });
(void)({ const double t172166 = Jmax(1.0, (0.14 * num(get(P14_76173, NM(235), SITE(114322))))); set(c2_76176, NM(162), Value(t172166), SITE(114323)); t172166; });
(void)({ const Value t172167 = c2_76176; invoke(t172167, NM(159), SITE(114324), nullptr, uint32_t(0)); });
(void)({ const Value t172168 = c2_76176; ({ const Value t172169[] = {({ const Value t172170 = B12_76171; ({ const Value t172171[] = {x_76180}; invoke(t172170, NM(83), SITE(114325), t172171, uint32_t(1)); }); }), ({ const Value t172172 = B12_76171; ({ const Value t172173[] = {Value(y_76178)}; invoke(t172172, NM(241), SITE(114326), t172173, uint32_t(1)); }); })}; invoke(t172168, NM(166), SITE(114327), t172169, uint32_t(2)); }); });
(void)({ const Value t172174 = c2_76176; ({ const Value t172175[] = {({ const Value t172176 = F6_76175; ({ const Value t172177[] = {x_76180}; invoke(t172176, NM(83), SITE(114328), t172177, uint32_t(1)); }); }), ({ const Value t172178 = F6_76175; ({ const Value t172179[] = {Value(y_76178)}; invoke(t172178, NM(241), SITE(114329), t172179, uint32_t(1)); }); })}; invoke(t172174, NM(165), SITE(114330), t172175, uint32_t(2)); }); });
(void)({ const Value t172180 = c2_76176; invoke(t172180, NM(163), SITE(114331), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172181 = P14_76173; ({ const Value t172182[] = {({ Arr* t172183 = array(3); t172183->push(listed({listed({Value((-14.0)), Value((y_76178 + 0.5))}), listed({Value(14.0), Value((y_76178 + 0.5))})})); t172183->push(listed({listed({Value((-14.0)), Value(y_76178)}), listed({Value(14.0), Value(y_76178)})})); spread(t172183, ({ const Value t172184 = global(NM(154), SITE(114332)); ({ const Value t172185[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w12574, "", 2, {Value(y_76178)}, 2))}; invoke(t172184, NM(100), SITE(114333), t172185, uint32_t(2)); }); })); Value{t172183}; }), ({ const Value t172186[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76174, undefined, t172186, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_76173, NM(235), SITE(114334))))))}; invoke(t172181, NM(246), SITE(114335), t172182, uint32_t(3)); }); });
{ double e_76183 = (-3.0);
for (; (e_76183 <= 3.0); (e_76183 = (e_76183 + 1.0))) {
{
double x_76184 = (e_76183 * 4.0);
(void)({ const Value t172188 = P14_76173; ({ const Value t172189[] = {Value((x_76184 - 0.9)), Value((y_76178 - 0.28)), Value(1.8), Value(0.24), ({ const Value t172190[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_76174, undefined, t172190, uint32_t(1)); })}; invoke(t172188, NM(82), SITE(114336), t172189, uint32_t(5)); }); });
(void)({ const Value t172193 = ({ const Value t172191 = K_76169; ({ const Value t172192[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t172191, NM(233), SITE(114337), t172192, uint32_t(2)); }); }); set(c2_76176, NM(25), t172193, SITE(114338)); t172193; });
(void)({ const Value t172194 = c2_76176; ({ const Value t172195[] = {({ const Value t172196 = P14_76173; ({ const Value t172197[] = {Value((x_76184 - 0.8))}; invoke(t172196, NM(83), SITE(114339), t172197, uint32_t(1)); }); }), ({ const Value t172198 = P14_76173; ({ const Value t172199[] = {Value((y_76178 - 0.28))}; invoke(t172198, NM(241), SITE(114340), t172199, uint32_t(1)); }); }), Value((1.6 * num(get(P14_76173, NM(235), SITE(114341))))), Value(Jmax(1.4, (0.07 * num(get(P14_76173, NM(235), SITE(114342))))))}; invoke(t172194, NM(44), SITE(114343), t172195, uint32_t(4)); }); });
(void)({ const Value t172200[] = {K_76169, ({ const Value t172201 = P14_76173; ({ const Value t172202[] = {Value(x_76184)}; invoke(t172201, NM(83), SITE(114344), t172202, uint32_t(1)); }); }), ({ const Value t172203 = P14_76173; ({ const Value t172204[] = {Value((y_76178 - 0.4))}; invoke(t172203, NM(241), SITE(114345), t172204, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76173, NM(235), SITE(114346))))), G.WARM19_2856, Value((0.1 + (0.2 * num(get(L3_76177, NM(203), SITE(114347))))))}; call(G.glow2_2242, undefined, t172200, uint32_t(6)); });
}
} }
(void)({ const Value t172205[] = {K_76169, P14_76173, Value((-13.7)), Value(y_76178), Value(2.6), Value(3.0), mat5_76174}; call(G.vine_2871, undefined, t172205, uint32_t(7)); });
(void)({ const Value t172206[] = {K_76169, P14_76173, Value(13.4), Value(y_76178), Value(1.7), Value(5.0), mat5_76174}; call(G.vine_2871, undefined, t172206, uint32_t(7)); });
return undefined;
}
// function 95488
Value w12803(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77381 = c.fn->held_()[0]; const Value P14_77382 = c.fn->held_()[1]; const Value G16_77385 = c.fn->held_()[2]; const double w_77391 = num(c.fn->held_()[3]); const double n3_77388 = num(c.fn->held_()[4]); const Value X_77386 = c.fn->held_()[5];   
return ({ const Value t174607[] = {K_77381, P14_77382, Value((num(G16_77385) * w_77391)), Value((num(G16_77385) * (1.0 - w_77391))), Value((n3_77388 + 2.0)), X_77386, f12801(2.0, n3_77388)}; call(G.pencil_3043, undefined, t174607, uint32_t(7)); });
}
// function 95517
Value w12809(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77407 = c.fn->held_()[0]; const Value P14_77408 = c.fn->held_()[1]; const Value G16_77411 = c.fn->held_()[2]; const double n3_77414 = num(c.fn->held_()[3]); const Value X_77412 = c.fn->held_()[4];   
return ({ const Value t174632[] = {K_77407, P14_77408, Value(0.0), Value((num(G16_77411) * 0.5)), Value(n3_77414), X_77412}; call(G.oldshop_3046, undefined, t174632, uint32_t(6)); });
}
// function 95518
Value w12811(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77407 = c.fn->held_()[0]; const Value P14_77408 = c.fn->held_()[1]; const Value G16_77411 = c.fn->held_()[2]; const double n3_77414 = num(c.fn->held_()[3]); const Value X_77412 = c.fn->held_()[4];   
return ({ const Value t174634[] = {K_77407, P14_77408, Value(0.0), Value((num(G16_77411) * 0.5)), Value(n3_77414), X_77412}; call(G.townhouse2_3050, undefined, t174634, uint32_t(6)); });
}
// function 95938
Value w12822(const Call& c) { (void)c;   const Value X_77440 = c.fn->held_()[0]; const Value q2_77441 = c.fn->held_()[1]; const Value k_77442 = c.fn->held_()[2];  Value K2_77443 = c[0]; 
return ({ const Value t174657 = ({ const Value t174656 = K2_77443; Value t174655 = get(t174656, NM(1646), SITE(115674)); if (!truthy(t174655)) { t174655 = Value(array()); set(t174656, NM(1646), t174655, SITE(115675)); } t174655; }); ({ const Value t174658[] = {listed({X_77440, q2_77441, k_77442})}; invoke(t174657, NM(2), SITE(115676), t174658, uint32_t(1)); }); });
}
// low9 97110
double f12857(Value x_77698, Box* l_77690) { Globals& G = *now_; 
Value e_77699 = ({ const Value t175176[] = {Value(((num(x_77698) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_222, undefined, t175176, uint32_t(3)); }); double n3_77700 = std::floor(num(e_77699));
return (({ double t175179 = ({ Value t175178 = ({ const Value t175177[] = {element(get(l_77690->v, NM(236), SITE(115942)), n3_77700), element(get(l_77690->v, NM(236), SITE(115943)), (n3_77700 + 1.0)), Value((num(e_77699) - n3_77700))}; call(G.mix3_223, undefined, t175177, uint32_t(3)); }); (num(t175178) - (num(get(l_77690->v, NM(135), SITE(115944))) * num(x_77698))); }); (t175179 - num(get(l_77690->v, NM(635), SITE(115945)))); }) - 1.0);
}
Value w12857(const Call& c) { (void)c; Box* l_77690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f12857(c[0], l_77690)); }
// tsunamisign 98974
Value w13043(const Call& c) { Globals& G = *now_; (void)c;     Value K_78993 = c[0]; Value q2_78994 = c[1]; Value T4_78995 = c[2]; 
Value P14_78996 = ({ const Value t178997[] = {K_78993, T4_78995}; call(G.at7_3111, undefined, t178997, uint32_t(2)); }); Value f3_78997 = ({ const Value t178998[] = {K_78993}; call(G.near6_2238, undefined, t178998, uint32_t(1)); });
(void)({ const Value t178999[] = {K_78993, P14_78996, Value(0.0), Value(2.6)}; call(G.mast3_3120, undefined, t178999, uint32_t(4)); });
(void)({ const Value t179000 = P14_78996; ({ const Value t179001[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t179002[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_78997, undefined, t179002, uint32_t(1)); })}; invoke(t179000, NM(82), SITE(118044), t179001, uint32_t(5)); }); });
(void)({ const Value t179003 = P14_78996; ({ const Value t179004[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t179005[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78997, undefined, t179005, uint32_t(1)); }), Value(false)}; invoke(t179003, NM(245), SITE(118045), t179004, uint32_t(3)); }); });
(void)({ const Value t179006 = P14_78996; ({ const Value t179007[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t179008[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78997, undefined, t179008, uint32_t(1)); }), null}; invoke(t179006, NM(481), SITE(118046), t179007, uint32_t(3)); }); });
(void)({ const Value t179009 = P14_78996; ({ const Value t179010[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t179011[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78997, undefined, t179011, uint32_t(1)); }), Value(false)}; invoke(t179009, NM(231), SITE(118047), t179010, uint32_t(5)); }); });
(void)({ const Value t179012 = P14_78996; ({ const Value t179013[] = {TX(8681), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t179012, NM(37), SITE(118048), t179013, uint32_t(5)); }); });
(void)({ const Value t179014 = P14_78996; ({ const Value t179015[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t179016[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78997, undefined, t179016, uint32_t(1)); })}; invoke(t179014, NM(82), SITE(118049), t179015, uint32_t(5)); }); });
(void)({ const Value t179017 = P14_78996; ({ const Value t179018[] = {TX(8681), Value(0.0), Value(1.32), Value(0.22), ({ const Value t179019[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_78997, undefined, t179019, uint32_t(1)); })}; invoke(t179017, NM(37), SITE(118050), t179018, uint32_t(5)); }); });
return undefined;
}
// f3 99618
Value w13104(const Call& c) { (void)c;      
return Value(true);
}
// noon2 100640
Value w13184(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_79554 = c.fn->held_()[0]; const Value at14_79521 = c.fn->held_()[1]; Box* notes_79529 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_79549 = c.fn->held_()[3]; Box* m3_79526 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_79550 = num(c.fn->held_()[5]); const double TW_79544 = num(c.fn->held_()[6]); const double kx2_79546 = num(c.fn->held_()[7]); const double oy_79551 = num(c.fn->held_()[8]); const double TH2_79545 = num(c.fn->held_()[9]); const double ky2_79547 = num(c.fn->held_()[10]); Box* form2_79555 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_79620 = get(self, NM(102), SITE(118770));
(void)({ const double t180249 = 12.5; set(self, NM(102), Value(t180249), SITE(118771)); t180249; });
{ Finally fin_180250([&] {
(void)({ const Value t180251 = h5_79620; set(self, NM(102), t180251, SITE(118772)); t180251; });
});
{
(void)call(go4_79554, undefined, nullptr, uint32_t(0));
(void)(form2_79555->v = ({ const Value t180252 = at14_79521; ({ const Value t180253[] = {made(SHAPE(1933), {notes_79529->v, out10_79549, m3_79526->v, Value(((-ox_79550) / num(m3_79526->v))), Value((((TW_79544 / kx2_79546) - ox_79550) / num(m3_79526->v))), Value((oy_79551 / num(m3_79526->v))), Value(((oy_79551 - (TH2_79545 / ky2_79547)) / num(m3_79526->v)))})}; invoke(t180252, NM(1273), SITE(118773), t180253, uint32_t(1)); }); }));
}
}
return undefined;
}
// sheetOf 100690
Value w13191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79637 = c[0]; Value h4_79638 = c[1]; 
Value m3_79639 = ({ const Value t180283 = self; Value t180282 = get(t180283, NM(2576), SITE(118788)); if (!truthy(t180282)) { t180282 = construct(global(NM(396), SITE(118790)), nullptr, uint32_t(0)); set(t180283, NM(2576), t180282, SITE(118789)); } t180282; }); Value k_79640 = add(Value((num(w_79637) * 10000.0)), h4_79638);
Value c2_79641 = ({ const Value t180284 = m3_79639; ({ const Value t180285[] = {k_79640}; invoke(t180284, NM(176), SITE(118791), t180285, uint32_t(1)); }); });
if (truthy(c2_79641)) {
{
(void)({ const Value t180286 = m3_79639; ({ const Value t180287[] = {k_79640}; invoke(t180286, NM(496), SITE(118792), t180287, uint32_t(1)); }); });
(void)({ const Value t180288 = m3_79639; ({ const Value t180289[] = {k_79640, c2_79641}; invoke(t180288, NM(179), SITE(118793), t180289, uint32_t(2)); }); });
return c2_79641;
}
}
double sum5_79642 = (num(w_79637) * num(h4_79638));
for (Walk t180290(({ const Value t180291 = m3_79639; invoke(t180291, NM(1296), SITE(118794), nullptr, uint32_t(0)); })); t180290.next();) { Value q2_79643 = t180290.now();
(void)(sum5_79642 = ({ double t180293 = sum5_79642; (t180293 + ({ Value t180292 = get(get(q2_79643, NM(1498), SITE(118795)), NM(27), SITE(118796)); (num(t180292) * num(get(get(q2_79643, NM(1498), SITE(118797)), NM(40), SITE(118798)))); })); }));
}
for (Walk t180294(m3_79639); t180294.next();) { const Value t180295 = listOf(t180294.now()); Value n3_79644 = element(t180295, 0.0); Value q2_79645 = element(t180295, 1.0);
{
if ((sum5_79642 < 8000000.0)) {
break;
}
(void)(sum5_79642 = ({ double t180297 = sum5_79642; (t180297 - ({ Value t180296 = get(get(q2_79645, NM(1498), SITE(118799)), NM(27), SITE(118800)); (num(t180296) * num(get(get(q2_79645, NM(1498), SITE(118801)), NM(40), SITE(118802)))); })); }));
(void)({ Value t180300 = get(q2_79645, NM(1498), SITE(118805)); ({ const double t180299 = ({ const double t180298 = 1.0; set(get(q2_79645, NM(1498), SITE(118803)), NM(40), Value(t180298), SITE(118804)); t180298; }); set(t180300, NM(27), Value(t180299), SITE(118806)); t180299; }); });
(void)({ const Value t180301 = m3_79639; ({ const Value t180302[] = {n3_79644}; invoke(t180301, NM(496), SITE(118807), t180302, uint32_t(1)); }); });
}
}
(void)({ const Value t180303 = m3_79639; ({ const Value t180304[] = {k_79640, (c2_79641 = ({ const Value t180305[] = {w_79637, h4_79638}; call(G.sheet_3198, undefined, t180305, uint32_t(2)); }))}; invoke(t180303, NM(179), SITE(118808), t180304, uint32_t(2)); }); });
return c2_79641;
}
// pole 102826
Value w13301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80194 = c[0]; Value d_80195 = c[1]; Value y02_80196 = c[2]; Value y12_80197 = c[3]; Value w_80198 = c[4]; Value c2_80199 = c[5]; 
(void)({ const Value t181040 = self; ({ const Value t181041[] = {Value((num(X_80194) - (num(w_80198) / 2.0))), add(X_80194, Value((num(w_80198) / 2.0))), y02_80196, y12_80197, d_80195, c2_80199}; invoke(t181040, NM(341), SITE(119342), t181041, uint32_t(6)); }); });
(void)({ const Value t181042 = self; ({ const Value t181043[] = {X_80194, Value((num(d_80195) - (num(w_80198) / 2.0))), add(d_80195, Value((num(w_80198) / 2.0))), y02_80196, y12_80197, ({ const Value t181044[] = {c2_80199, Value(0.8)}; call(G.dim6_3307, undefined, t181044, uint32_t(2)); })}; invoke(t181042, NM(84), SITE(119343), t181043, uint32_t(6)); }); });
return undefined;
}
// tank 103240
Value w13345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80545 = c[0]; Value d_80546 = c[1]; Value t181711 = c[2]; if (t181711.undef()) t181711 = Value(13.0); Value h4_80547 = t181711; Value t181712 = c[3]; if (t181712.undef()) t181712 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_80548 = t181712; 
(void)({ const Value t181713 = self; ({ const Value t181714[] = {X_80545, d_80546}; invoke(t181713, NM(53), SITE(119665), t181714, uint32_t(2)); }); });
double r_80549 = 2.6;
for (Walk t181715(listed({Value((-1.7)), Value(1.7)})); t181715.next();) { Value a2_80550 = t181715.now();
for (Walk t181716(listed({Value((-1.7)), Value(1.7)})); t181716.next();) { Value e_80551 = t181716.now();
(void)({ const Value t181717 = self; ({ const Value t181718[] = {Value((num(add(X_80545, a2_80550)) - 0.2)), add(add(X_80545, a2_80550), Value(0.2)), Value((num(add(d_80546, e_80551)) - 0.2)), add(add(d_80546, e_80551), Value(0.2)), Value(0.0), h4_80547, ({ const Value t181719[] = {c2_80548, Value(0.84)}; call(G.dim6_3307, undefined, t181719, uint32_t(2)); })}; invoke(t181717, NM(82), SITE(119666), t181718, uint32_t(7)); }); });
}
}
for (Walk t181720(listed({Value((num(h4_80547) * 0.33)), Value((num(h4_80547) * 0.66))})); t181720.next();) { Value y_80552 = t181720.now();
(void)({ const Value t181721 = self; ({ const Value t181722[] = {Value((num(X_80545) - 1.8)), add(X_80545, Value(1.8)), Value((num(d_80546) - 1.8)), add(d_80546, Value(1.8)), y_80552, add(y_80552, Value(0.25)), ({ const Value t181723[] = {c2_80548, Value(0.78)}; call(G.dim6_3307, undefined, t181723, uint32_t(2)); })}; invoke(t181721, NM(82), SITE(119667), t181722, uint32_t(7)); }); });
}
{ double i_80553 = 0.0;
for (; (i_80553 < 8.0); (i_80553 = (i_80553 + 1.0))) {
{
double a2_80554 = ((((i_80553 + 0.5) / 8.0) * M_PI) * 2.0); double b_80555 = (a2_80554 + (M_PI / 4.0)); double f3_80557 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_80554 + 0.4))))));
if ((!truthy(get(self, NM(1701), SITE(119668))) && (std::sin(((a2_80554 + b_80555) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t181725 = self; ({ const Value t181726[] = {listed({f13346(a2_80554, r_80549, h4_80547, X_80545, d_80546), f13346(b_80555, r_80549, h4_80547, X_80545, d_80546), f13346(b_80555, r_80549, add(h4_80547, Value(3.0)), X_80545, d_80546), f13346(a2_80554, r_80549, add(h4_80547, Value(3.0)), X_80545, d_80546)}), ({ const Value t181727[] = {c2_80548, Value(f3_80557)}; call(G.dim6_3307, undefined, t181727, uint32_t(2)); })}; invoke(t181725, NM(644), SITE(119669), t181726, uint32_t(2)); }); });
(void)({ const Value t181728 = self; ({ const Value t181729[] = {listed({f13346(a2_80554, (r_80549 + 0.02), add(h4_80547, Value(2.2)), X_80545, d_80546), f13346(b_80555, (r_80549 + 0.02), add(h4_80547, Value(2.2)), X_80545, d_80546), f13346(b_80555, (r_80549 + 0.02), add(h4_80547, Value(2.7)), X_80545, d_80546), f13346(a2_80554, (r_80549 + 0.02), add(h4_80547, Value(2.7)), X_80545, d_80546)}), ({ const Value t181730[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_80557)}; call(G.dim6_3307, undefined, t181730, uint32_t(2)); })}; invoke(t181728, NM(644), SITE(119670), t181729, uint32_t(2)); }); });
(void)({ const Value t181731 = self; ({ const Value t181732[] = {listed({f13346(a2_80554, r_80549, add(h4_80547, Value(3.0)), X_80545, d_80546), f13346(b_80555, r_80549, add(h4_80547, Value(3.0)), X_80545, d_80546), f13346(b_80555, 0.2, add(h4_80547, Value(4.0)), X_80545, d_80546), f13346(a2_80554, 0.2, add(h4_80547, Value(4.0)), X_80545, d_80546)}), ({ const Value t181733[] = {c2_80548, Value((f3_80557 * 1.05))}; call(G.dim6_3307, undefined, t181733, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181731, NM(644), SITE(119671), t181732, uint32_t(4)); }); });
}
} }
for (Walk t181734(listed({Value((-0.2)), Value(0.2)})); t181734.next();) { Value e_80561 = t181734.now();
(void)({ const Value t181735 = self; ({ const Value t181736[] = {add(add(X_80545, Value(1.95)), e_80561), Value((num(d_80546) - 1.95)), Value(0.0), h4_80547, Value(0.05), get(G.C2_3308, NM(1699), SITE(119672))}; invoke(t181735, NM(460), SITE(119673), t181736, uint32_t(6)); }); });
}
{ double i_80562 = 0.0;
for (; ({ double t181738 = i_80562; (t181738 < (num(h4_80547) / 0.8)); }); (i_80562 = (i_80562 + 1.0))) {
(void)({ const Value t181739 = self; ({ const Value t181740[] = {add(X_80545, Value(1.75)), add(X_80545, Value(2.15)), Value((0.4 + (i_80562 * 0.8))), Value((0.45 + (i_80562 * 0.8))), Value((num(d_80546) - 1.95)), get(G.C2_3308, NM(1699), SITE(119674))}; invoke(t181739, NM(341), SITE(119675), t181740, uint32_t(6)); }); });
} }
return undefined;
}
// build 104146
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K_81068 = c[0]; Value X_81069 = c[1]; Value near13_81070 = c[2]; Value s2_81071 = c[3]; 
Value n3_81072 = get(K_81068, NM(115), SITE(120326)); bool L3_81073 = less(s2_81071, Value(0.0), 0); Value lime_81074 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_81075 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET3_81076 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_81077 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_81078 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_81079 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_81080 = get(get(K_81068, NM(1746), SITE(120327)), NM(303), SITE(120328)); Value h4_81082 = Value(function(w13424, "h4", 0, {n3_81072, s2_81071}, 2));
if (less(near13_81070, Value(0.1), 1)) {
{ Box* X02_81090 = box(Value((num(X_81069) - 3.4)));
for (bool t183089 = false;; t183089 = true) { if (t183089) { X02_81090 = box(X02_81090->v);  } if (!({ Value t183090 = X02_81090->v; less(t183090, add(X_81069, Value(30.0)), 0); })) break;
{
double w_81091 = (2.4 + ((5.5 * num(({ const Value t183091 = K_81068; invoke(t183091, NM(126), SITE(120329), nullptr, uint32_t(0)); }))) * num(near13_81070))); double e_81092 = ({ Value t183092 = add(X02_81090->v, Value(w_81091)); Jmin(num(t183092), num(add(X_81069, Value(30.4)))); }); Value kind3_81093 = element(({ const Value t183094 = ({ const Value t183093[] = {s2_81071}; call(G.runs3_3318, undefined, t183093, uint32_t(1)); }); ({ const Value t183095[] = {Value(function(w13425, "", 1, {Value(reinterpret_cast<uint64_t>(X02_81090), 0)}, 2))}; invoke(t183094, NM(355), SITE(120330), t183095, uint32_t(1)); }); }), 2.0); double d_81094 = ({ double t183097 = (equal(kind3_81093, TX(8743)) ? 1.7 : (equal(kind3_81093, TX(1159)) ? 3.0 : (equal(kind3_81093, TX(8153)) ? 1.1 : 0.95))); (t183097 + (0.5 * num(({ const Value t183096 = K_81068; invoke(t183096, NM(126), SITE(120331), nullptr, uint32_t(0)); })))); }); Value thick_81095 = ({ const Value t183098 = K_81068; invoke(t183098, NM(126), SITE(120332), nullptr, uint32_t(0)); });
if ((f13423(X02_81090->v, Value(e_81092), g_81080) && ({ Value t183100 = ({ const Value t183099 = K_81068; invoke(t183099, NM(126), SITE(120333), nullptr, uint32_t(0)); }); less(t183100, Value((0.35 + (0.65 * num(near13_81070)))), 0); }))) {
{
{ double x2_81097 = num(add(X02_81090->v, Value(0.3)));
for (; (x2_81097 < e_81092); (void)(x2_81097 = ({ double t183102 = x2_81097; (t183102 + (0.62 + (0.5 * num(({ const Value t183101 = K_81068; invoke(t183101, NM(126), SITE(120334), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_81093, TX(8743)) && less(({ const Value t183104 = K_81068; invoke(t183104, NM(126), SITE(120335), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t183105 = K_81068; ({ const Value t183106[] = {Value((x2_81097 - 0.3)), Value((x2_81097 + 0.3)), Value((d_81094 - 0.35)), Value(d_81094), Value(0.0), Value(0.42), ({ const Value t183107[] = {get(G.C2_3308, NM(3105), SITE(120336)), Value(0.9)}; call(G.dim6_3307, undefined, t183107, uint32_t(2)); })}; invoke(t183105, NM(82), SITE(120337), t183106, uint32_t(7)); }); });
(void)({ const Value t183108 = K_81068; ({ const Value t183109[] = {Value(x2_81097), Value((d_81094 - 0.2)), Value(0.44), Value(1.0)}; invoke(t183108, NM(1659), SITE(120338), t183109, uint32_t(4)); }); });
}
} else {
(void)({ const Value t183110 = K_81068; ({ const Value t183111[] = {Value(x2_81097), Value((d_81094 + (0.5 * num(({ const Value t183112 = K_81068; invoke(t183112, NM(126), SITE(120339), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t183110, NM(1659), SITE(120340), t183111, uint32_t(3)); }); });
}
if ((less(thick_81095, Value(0.4), 1) && less(({ const Value t183113 = K_81068; invoke(t183113, NM(126), SITE(120341), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t183114 = K_81068; ({ const Value t183115[] = {Value((x2_81097 + 0.3)), Value(((d_81094 + 0.85) + (0.3 * num(({ const Value t183116 = K_81068; invoke(t183116, NM(126), SITE(120342), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t183114, NM(1659), SITE(120343), t183115, uint32_t(3)); }); });
}
if ((less(thick_81095, Value(0.82), 1) && less(({ const Value t183117 = K_81068; invoke(t183117, NM(126), SITE(120344), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t183118 = K_81068; ({ const Value t183119[] = {Value(x2_81097), Value((d_81094 + 1.6)), Value(0.66)}; invoke(t183118, NM(1659), SITE(120345), t183119, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_81090->v = Value(((e_81092 + 0.7) + ({ double t183121 = (3.6 * num(({ const Value t183120 = K_81068; invoke(t183120, NM(126), SITE(120346), nullptr, uint32_t(0)); }))); (t183121 * (1.3 - num(near13_81070))); }))));
}
} }
}
for (Walk t183122(listed({listed({Value(0.0), TX(8753)}), listed({get(K_81068, NM(283), SITE(120347)), TX(8753)})})); t183122.next();) { const Value t183123 = listOf(t183122.now()); Value Q2_81098 = element(t183123, 0.0); Value t_81099 = element(t183123, 1.0);
if ((less(Q2_81098, Value((num(X_81069) - 4.0)), 3) && less(Q2_81098, add(X_81069, Value(30.0)), 0))) {
{
(void)({ const Value t183124 = K_81068; ({ const Value t183125[] = {Q2_81098, Value(0.7)}; invoke(t183124, NM(53), SITE(120348), t183125, uint32_t(2)); }); });
(void)({ const Value t183126 = K_81068; ({ const Value t183127[] = {Value((num(Q2_81098) - 0.3)), add(Q2_81098, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_81074}; invoke(t183126, NM(82), SITE(120349), t183127, uint32_t(7)); }); });
(void)({ const Value t183128 = K_81068; ({ const Value t183129[] = {Value((num(Q2_81098) - 0.3)), add(Q2_81098, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t183128, NM(341), SITE(120350), t183129, uint32_t(6)); }); });
(void)({ const Value t183130 = K_81068; ({ const Value t183131[] = {t_81099, Q2_81098, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3308, NM(203), SITE(120351))}; invoke(t183130, NM(1744), SITE(120352), t183131, uint32_t(6)); }); });
(void)({ const Value t183132 = K_81068; ({ const Value t183133[] = {TX(8754), Q2_81098, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3308, NM(203), SITE(120353))}; invoke(t183132, NM(1744), SITE(120354), t183133, uint32_t(6)); }); });
}
}
}
Box* x_81083 = box(X_81069); Value end_81084 = add(X_81069, Value(25.0));

if ((L3_81073 && equal(n3_81072, Value((-1.0))))) {
{
(void)({ const Value t183134 = K_81068; ({ const Value t183135[] = {add(X_81069, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t183134, NM(1993), SITE(120355), t183135, uint32_t(3)); }); });
(void)({ const Value t183136 = K_81068; ({ const Value t183137[] = {add(X_81069, Value(23.0)), Value(2.8)}; invoke(t183136, NM(2562), SITE(120356), t183137, uint32_t(2)); }); });
(void)({ const Value t183138 = K_81068; ({ const Value t183139[] = {add(X_81069, Value(27.4)), Value(2.6)}; invoke(t183138, NM(1394), SITE(120357), t183139, uint32_t(2)); }); });
(void)({ const Value t183140 = K_81068; ({ const Value t183141[] = {add(X_81069, Value(12.0)), Value(2.6)}; invoke(t183140, NM(3115), SITE(120358), t183141, uint32_t(2)); }); });
(void)({ const Value t183142 = K_81068; ({ const Value t183143[] = {add(X_81069, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET3_81076, 3.0)}; invoke(t183142, NM(1166), SITE(120359), t183143, uint32_t(5)); }); });
{ double i_81102 = 0.0;
for (; (i_81102 < 4.0); (i_81102 = (i_81102 + 1.0))) {
(void)({ const Value t183145 = K_81068; ({ const Value t183146[] = {({ Value t183147 = add(X_81069, Value(3.0)); add(t183147, Value((i_81102 * 1.5))); }), Value(4.4), element(CHAIR_81079, i_81102)}; invoke(t183145, NM(538), SITE(120360), t183146, uint32_t(3)); }); });
} }
(void)(end_81084 = X_81069);
}
} else {
if ((L3_81073 && equal(n3_81072, Value(0.0)))) {
{
(void)({ const Value t183148 = K_81068; ({ const Value t183149[] = {Value((num(x_81083->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t183148, NM(2680), SITE(120361), t183149, uint32_t(3)); }); });
(void)({ const Value t183150 = K_81068; ({ const Value t183151[] = {add(x_81083->v, Value(4.0)), Value(3.4)}; invoke(t183150, NM(53), SITE(120362), t183151, uint32_t(2)); }); });
(void)({ const Value t183152 = K_81068; ({ const Value t183153[] = {add(x_81083->v, Value(1.4)), add(x_81083->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3308, NM(621), SITE(120363))}; invoke(t183152, NM(82), SITE(120364), t183153, uint32_t(7)); }); });
for (Walk t183154(listed({Value(1.02), Value(1.36)})); t183154.next();) { Value y_81103 = t183154.now();
(void)({ const Value t183155 = K_81068; ({ const Value t183156[] = {add(x_81083->v, Value(1.4)), add(y_81103, Value(0.12)), Value(3.38), add(x_81083->v, Value(6.4)), add(y_81103, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t183157[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_81103, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim6_3307, undefined, t183157, uint32_t(2)); })}; invoke(t183155, NM(576), SITE(120365), t183156, uint32_t(8)); }); });
}
(void)({ const Value t183158 = K_81068; ({ const Value t183159[] = {listed({add(x_81083->v, Value(3.4)), add(x_81083->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t183158, NM(1432), SITE(120366), t183159, uint32_t(3)); }); });
for (Walk t183160(listed({Value(1.5), Value(6.3)})); t183160.next();) { Value q2_81104 = t183160.now();
for (Walk t183161(listed({Value(3.45), Value(5.5)})); t183161.next();) { Value e_81105 = t183161.now();
(void)({ const Value t183162 = K_81068; ({ const Value t183163[] = {add(x_81083->v, q2_81104), e_81105, Value(1.0), Value(3.9), Value(0.08), bam_81075}; invoke(t183162, NM(460), SITE(120367), t183163, uint32_t(6)); }); });
}
}
(void)({ const Value t183164 = K_81068; ({ const Value t183165[] = {add(x_81083->v, Value(2.2)), add(x_81083->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3308, NM(621), SITE(120368))}; invoke(t183164, NM(82), SITE(120369), t183165, uint32_t(7)); }); });
(void)({ const Value t183166 = K_81068; ({ const Value t183167[] = {add(x_81083->v, Value(2.4)), add(x_81083->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t183166, NM(82), SITE(120370), t183167, uint32_t(7)); }); });
(void)({ const Value t183168 = K_81068; ({ const Value t183169[] = {add(x_81083->v, Value(3.2)), add(x_81083->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t183168, NM(82), SITE(120371), t183169, uint32_t(7)); }); });
(void)({ const Value t183170 = K_81068; ({ const Value t183171[] = {add(x_81083->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t183170, NM(1659), SITE(120372), t183171, uint32_t(5)); }); });
(void)({ const Value t183172 = K_81068; ({ const Value t183173[] = {add(x_81083->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t183172, NM(1659), SITE(120373), t183173, uint32_t(5)); }); });
(void)({ const Value t183174 = K_81068; ({ const Value t183175[] = {add(x_81083->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET3_81076, 0.0), Value(3.8)}; invoke(t183174, NM(1166), SITE(120374), t183175, uint32_t(6)); }); });
(void)({ const Value t183176 = K_81068; ({ const Value t183177[] = {add(x_81083->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t183176, NM(3116), SITE(120375), t183177, uint32_t(4)); }); });
(void)({ const Value t183178 = K_81068; ({ const Value t183179[] = {add(x_81083->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t183178, NM(3115), SITE(120376), t183179, uint32_t(4)); }); });
(void)({ const Value t183180 = K_81068; ({ const Value t183181[] = {add(x_81083->v, Value(9.0)), Value(5.2), Value(3.0), add(x_81083->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3308, NM(203), SITE(120377))}; invoke(t183180, NM(576), SITE(120378), t183181, uint32_t(8)); }); });
(void)({ const Value t183182 = K_81068; ({ const Value t183183[] = {add(x_81083->v, Value(15.0)), Value(4.6)}; invoke(t183182, NM(53), SITE(120379), t183183, uint32_t(2)); }); });
for (Walk t183184(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_81074}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t183184.next();) { const Value t183185 = listOf(t183184.now()); Value a2_81106 = element(t183185, 0.0); Value b_81107 = element(t183185, 1.0); Value y_81108 = element(t183185, 2.0); Value z_81109 = element(t183185, 3.0); Value q2_81110 = element(t183185, 4.0);
{
(void)({ const Value t183186 = K_81068; ({ const Value t183187[] = {listed({listed({add(x_81083->v, a2_81106), y_81108, Value(4.6)}), listed({add(x_81083->v, b_81107), add(y_81108, Value(0.07)), Value(4.6)}), listed({add(x_81083->v, b_81107), add(z_81109, Value(0.05)), Value(4.6)}), listed({add(x_81083->v, a2_81106), z_81109, Value(4.6)})}), q2_81110}; invoke(t183186, NM(644), SITE(120380), t183187, uint32_t(2)); }); });
(void)({ const Value t183188 = K_81068; ({ const Value t183189[] = {add(x_81083->v, a2_81106), add(x_81083->v, b_81107), add(y_81108, Value(0.8)), add(y_81108, Value(0.83)), Value(4.59), ({ const Value t183190[] = {q2_81110, Value(0.86)}; call(G.dim6_3307, undefined, t183190, uint32_t(2)); })}; invoke(t183188, NM(341), SITE(120381), t183189, uint32_t(6)); }); });
}
}
(void)({ const Value t183191 = K_81068; ({ const Value t183192[] = {TX(8755), add(x_81083->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t183191, NM(1744), SITE(120382), t183192, uint32_t(6)); }); });
(void)({ const Value t183193 = K_81068; ({ const Value t183194[] = {TX(8756), add(x_81083->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t183193, NM(1744), SITE(120383), t183194, uint32_t(6)); }); });
for (Walk t183195(listed({Value(10.9), Value(15.5), Value(19.9)})); t183195.next();) { Value q2_81111 = t183195.now();
(void)({ const Value t183196 = K_81068; ({ const Value t183197[] = {add(x_81083->v, q2_81111), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_81075}; invoke(t183196, NM(460), SITE(120384), t183197, uint32_t(6)); }); });
}
(void)({ const Value t183198 = K_81068; ({ const Value t183199[] = {add(x_81083->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t183198, NM(3116), SITE(120385), t183199, uint32_t(4)); }); });
(void)({ const Value t183200 = K_81068; ({ const Value t183201[] = {add(x_81083->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t183200, NM(1748), SITE(120386), t183201, uint32_t(4)); }); });
(void)(end_81084 = X_81069);
}
} else {
if ((!L3_81073 && equal(n3_81072, Value(0.0)))) {
{
(void)({ const Value t183202 = K_81068; ({ const Value t183203[] = {add(x_81083->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t183202, NM(3117), SITE(120387), t183203, uint32_t(4)); }); });
(void)({ const Value t183204 = K_81068; ({ const Value t183205[] = {x_81083->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET3_81076, 1.0), Value(4.2)}; invoke(t183204, NM(1166), SITE(120388), t183205, uint32_t(6)); }); });
(void)({ const Value t183206 = K_81068; ({ const Value t183207[] = {add(x_81083->v, Value(11.0)), Value(2.7)}; invoke(t183206, NM(3115), SITE(120389), t183207, uint32_t(2)); }); });
(void)({ const Value t183208 = K_81068; ({ const Value t183209[] = {add(x_81083->v, Value(12.0)), Value(3.4), element(PAINTS2_81078, 0.0), Value(9.0)}; invoke(t183208, NM(3118), SITE(120390), t183209, uint32_t(4)); }); });
(void)({ const Value t183210 = K_81068; ({ const Value t183211[] = {add(x_81083->v, Value(19.2)), Value(2.5)}; invoke(t183210, NM(2562), SITE(120391), t183211, uint32_t(2)); }); });
(void)(end_81084 = X_81069);
(void)(x_81083->v = add(X_81069, Value(29.6)));
(void)f13426(3.0, Value(function(w13427, "", 1, {K_81068, SHEET3_81076}, 2)), x_81083, g_81080);
}
} else {
if (equal(n3_81072, Value((L3_81073 ? 1.0 : 2.0)))) {
{
(void)f13426(7.0, Value(function(w13428, "", 1, {K_81068}, 2)), x_81083, g_81080);
(void)({ const Value t183212 = K_81068; ({ const Value t183213[] = {add(x_81083->v, Value(0.3)), Value(2.6), element(CHAIR_81079, 0.0)}; invoke(t183212, NM(538), SITE(120392), t183213, uint32_t(3)); }); });
(void)(x_81083->v = add(x_81083->v, Value(1.4)));
(void)({ const Value t183214 = K_81068; ({ const Value t183215[] = {x_81083->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t183214, NM(2680), SITE(120393), t183215, uint32_t(3)); }); });
(void)({ const Value t183216 = K_81068; ({ const Value t183217[] = {Value((num(x_81083->v) - 4.4)), Value((num(x_81083->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3308, NM(621), SITE(120394))}; invoke(t183216, NM(82), SITE(120395), t183217, uint32_t(7)); }); });
(void)({ const Value t183218 = K_81068; ({ const Value t183219[] = {listed({Value((num(x_81083->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t183218, NM(1432), SITE(120396), t183219, uint32_t(3)); }); });
{ double i_81114 = 0.0;
for (; (i_81114 < 6.0); (i_81114 = (i_81114 + 1.0))) {
(void)({ const Value t183221 = K_81068; ({ const Value t183222[] = {Value(({ double t183223 = (num(x_81083->v) - 4.0); (t183223 + (i_81114 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t183221, NM(1659), SITE(120397), t183222, uint32_t(4)); }); });
} }
(void)(x_81083->v = add(x_81083->v, Value(4.0)));
(void)(end_81084 = add(X_81069, Value(25.0)));
}
} else {
if (equal(n3_81072, Value((L3_81073 ? 2.0 : 1.0)))) {
{
(void)f13426(3.4, Value(function(w13429, "", 1, {K_81068, SHEET3_81076}, 2)), x_81083, g_81080);
(void)f13426(3.6, Value(function(w13430, "", 1, {K_81068, SHEET3_81076, PAINTS2_81078}, 2)), x_81083, g_81080);
(void)f13426(3.0, Value(function(w13431, "", 1, {K_81068, PAINTS2_81078}, 2)), x_81083, g_81080);
(void)({ const Value t183224 = K_81068; ({ const Value t183225[] = {x_81083->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t183224, NM(1748), SITE(120398), t183225, uint32_t(4)); }); });
(void)({ const Value t183226 = K_81068; ({ const Value t183227[] = {add(x_81083->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t183226, NM(1748), SITE(120399), t183227, uint32_t(4)); }); });
(void)(x_81083->v = add(x_81083->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t183228 = x_81083->v; less(t183228, end_81084, 0); })) {
{
Value q2_81120 = ({ const Value t183229 = K_81068; invoke(t183229, NM(126), SITE(120400), nullptr, uint32_t(0)); });
if (({ Value t183231 = ({ const Value t183230 = K_81068; invoke(t183230, NM(126), SITE(120401), nullptr, uint32_t(0)); }); less(t183231, Value((0.25 + (0.75 * num(near13_81070)))), 1); })) {
{
(void)(x_81083->v = ({ Value t183233 = x_81083->v; add(t183233, Value((5.0 + (3.0 * num(({ const Value t183232 = K_81068; invoke(t183232, NM(126), SITE(120402), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_81120, Value(0.2), 0)) {
(void)f13426(8.0, Value(function(w13432, "", 1, {K_81068, PAINTS2_81078}, 2)), x_81083, g_81080);
} else {
if (less(q2_81120, Value(0.33), 0)) {
(void)f13426(6.4, Value(function(w13433, "", 1, {K_81068}, 2)), x_81083, g_81080);
} else {
if (less(q2_81120, Value(0.46), 0)) {
(void)f13426(6.0, Value(function(w13434, "", 1, {K_81068}, 2)), x_81083, g_81080);
} else {
if (less(q2_81120, Value(0.58), 0)) {
(void)f13426(5.0, Value(function(w13435, "", 1, {K_81068, SHEET3_81076, CHAIR_81079}, 2)), x_81083, g_81080);
} else {
if (less(q2_81120, Value(0.68), 0)) {
(void)f13426(3.4, Value(function(w13436, "", 1, {K_81068, SHEET3_81076}, 2)), x_81083, g_81080);
} else {
if (less(q2_81120, Value(0.78), 0)) {
(void)f13426(4.4, Value(function(w13437, "", 1, {K_81068, lime_81074}, 2)), x_81083, g_81080);
} else {
if (less(q2_81120, Value(0.88), 0)) {
(void)f13426(8.0, Value(function(w13438, "", 1, {K_81068}, 2)), x_81083, g_81080);
} else {
(void)f13426(4.0, Value(function(w13439, "", 1, {K_81068}, 2)), x_81083, g_81080);
}
}
}
}
}
}
}
}
}
if (less(X_81069, add(get(K_81068, NM(283), SITE(120403)), Value(90.0)), 0)) {
{

Value k_81135 = (L3_81073 ? n3_81072 : ({ Value t183235 = ({ Value t183234 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t183234, Jmod(num(add(n3_81072, Value(40.0))), 4.0)); }); add(t183235, Value((less(n3_81072, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_81135, Value((-1.0))) || equal(k_81135, Value((-2.0))))) {
{
(void)({ Value t183236 = add(X_81069, Value(1.0)); f13441(t183236, 9.5, 0.0, made(SHAPE(1950), {Value(0.8), Value(1.0)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
(void)({ const Value t183237 = K_81068; ({ const Value t183238[] = {add(X_81069, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t183237, NM(261), SITE(120404), t183238, uint32_t(4)); }); });
(void)({ Value t183239 = add(X_81069, Value(18.0)); f13441(t183239, 15.0, 1.0, made(SHAPE(1951), {Value(1.0)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
}
} else {
if (equal(k_81135, Value(0.0))) {
{
(void)({ Value t183240 = add(X_81069, Value(0.4)); f13441(t183240, 11.0, 0.0, made(SHAPE(1950), {Value(0.9), Value(1.0)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
(void)({ const Value t183241 = K_81068; ({ const Value t183242[] = {add(X_81069, Value(15.0)), Value(19.0)}; invoke(t183241, NM(1441), SITE(120405), t183242, uint32_t(2)); }); });
(void)({ const Value t183243 = K_81068; ({ const Value t183244[] = {add(X_81069, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t183243, NM(261), SITE(120406), t183244, uint32_t(4)); }); });
(void)({ Value t183245 = add(X_81069, Value(23.5)); f13441(t183245, 12.5, 1.0, made(SHAPE(1951), {Value(1.0)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
(void)({ const Value t183246 = K_81068; ({ const Value t183247[] = {add(X_81069, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t183246, NM(261), SITE(120407), t183247, uint32_t(4)); }); });
}
} else {
if (equal(k_81135, Value(1.0))) {
{
double w_81149 = ({ Value t183248 = add(X_81069, Value(1.0)); f13441(t183248, 7.6, 0.0, made(SHAPE(1952), {Value(1.0), Value(1.0), Value(1.0)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
(void)({ Value t183249 = add(add(X_81069, Value(2.6)), Value(w_81149)); f13441(t183249, 8.6, 1.0, made(SHAPE(1953), {Value(0.7), Value(0.7)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
(void)({ const Value t183250 = K_81068; ({ const Value t183251[] = {add(X_81069, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t183250, NM(261), SITE(120408), t183251, uint32_t(4)); }); });
(void)({ Value t183252 = add(X_81069, Value(22.0)); f13441(t183252, 13.0, 2.0, made(SHAPE(1951), {Value(1.0)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
}
} else {
if (equal(k_81135, Value(2.0))) {
{
(void)({ const Value t183253 = K_81068; ({ const Value t183254[] = {add(X_81069, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t183253, NM(3119), SITE(120409), t183254, uint32_t(3)); }); });
(void)({ const Value t183255 = K_81068; ({ const Value t183256[] = {add(X_81069, Value(7.0)), add(X_81069, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t183257[] = {get(G.C2_3308, NM(3103), SITE(120410)), Value(0.95)}; call(G.dim6_3307, undefined, t183257, uint32_t(2)); })}; invoke(t183255, NM(82), SITE(120411), t183256, uint32_t(7)); }); });
(void)f13440(add(X_81069, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_81082, near13_81070, K_81068);
(void)({ Value t183258 = add(X_81069, Value(19.5)); f13441(t183258, 9.0, 0.0, made(SHAPE(1954), {Value(1.0), Value(0.6)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
}
} else {
if (equal(k_81135, Value(3.0))) {
{
(void)({ const Value t183259 = K_81068; ({ const Value t183260[] = {add(X_81069, Value(17.0)), Value(22.0)}; invoke(t183259, NM(518), SITE(120412), t183260, uint32_t(2)); }); });
(void)({ Value t183261 = add(X_81069, Value(1.0)); f13441(t183261, 10.0, 0.0, made(SHAPE(1951), {Value(1.0)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
(void)({ Value t183262 = add(X_81069, Value(9.0)); f13441(t183262, 12.5, 1.0, made(SHAPE(1955), {Value(1.0), Value(1.0), Value(0.6)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
(void)({ const Value t183263 = K_81068; ({ const Value t183264[] = {add(X_81069, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t183263, NM(261), SITE(120413), t183264, uint32_t(4)); }); });
}
} else {
{
Value v_81150 = ({ const Value t183265[] = {Value(9.0)}; call(h4_81082, undefined, t183265, uint32_t(1)); });
if (less(v_81150, Value(0.55), 0)) {
(void)({ Value t183272 = ({ Value t183267 = add(X_81069, Value(2.0)); add(t183267, Value((6.0 * num(({ const Value t183266[] = {Value(10.0)}; call(h4_81082, undefined, t183266, uint32_t(1)); }))))); }); double t183273 = (9.0 + (5.0 * num(({ const Value t183268[] = {Value(11.0)}; call(h4_81082, undefined, t183268, uint32_t(1)); })))); f13441(t183272, t183273, 0.0, made(SHAPE(1956), {Value(0.5), Value(less(({ const Value t183269[] = {Value(12.0)}; call(h4_81082, undefined, t183269, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t183270[] = {Value(12.0)}; call(h4_81082, undefined, t183270, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t183271[] = {Value(13.0)}; call(h4_81082, undefined, t183271, uint32_t(1)); }), Value(0.4), 0))}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
}
if (less(v_81150, Value(0.4), 1)) {
(void)({ const Value t183274 = K_81068; ({ const Value t183275[] = {({ Value t183277 = add(X_81069, Value(16.0)); add(t183277, Value((4.0 * num(({ const Value t183276[] = {Value(14.0)}; call(h4_81082, undefined, t183276, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t183278[] = {Value(15.0)}; call(h4_81082, undefined, t183278, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t183279[] = {Value(16.0)}; call(h4_81082, undefined, t183279, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t183274, NM(261), SITE(120414), t183275, uint32_t(4)); }); });
}
if (less(v_81150, Value(0.3), 0)) {
(void)({ Value t183281 = add(X_81069, Value(21.0)); double t183282 = (13.0 + (4.0 * num(({ const Value t183280[] = {Value(17.0)}; call(h4_81082, undefined, t183280, uint32_t(1)); })))); f13441(t183281, t183282, 1.0, made(SHAPE(1957), {Value(1.0)}), h4_81082, K_81068, WALLS_81077, n3_81072, L3_81073, PAINTS2_81078, near13_81070); });
}
if ((Jmod(num(n3_81072), 5.0) == 2.0)) {
(void)({ const Value t183283 = K_81068; ({ const Value t183284[] = {add(X_81069, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t183283, NM(3119), SITE(120415), t183284, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_81136 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_81151 = 0.0;
for (; (r_81151 < 3.0); (r_81151 = (r_81151 + 1.0))) {
{ double i_81152 = 0.0;
for (; (i_81152 < 2.0); (i_81152 = (i_81152 + 1.0))) {
{
Value c2_81153 = element(CROP_81136, double(i32((num(({ const Value t183287[] = {Value(20.0), Value(r_81151), Value(i_81152)}; call(h4_81082, undefined, t183287, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_81151 == 0.0) && less(element(c2_81153, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t183288 = K_81068; ({ const Value t183289[] = {Value(({ double t183290 = (num(X_81069) - 3.6); (t183290 + (i_81152 * 17.0)); })), Value(({ double t183292 = (28.0 + (r_81151 * 13.0)); (t183292 + (2.0 * num(({ const Value t183291[] = {Value(21.0), Value(r_81151), Value(i_81152)}; call(h4_81082, undefined, t183291, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_81153, 0.0), ({ const Value t183293[] = {element(c2_81153, 1.0), Value((0.94 + (0.12 * num(({ const Value t183294[] = {Value(22.0), Value(r_81151), Value(i_81152)}; call(h4_81082, undefined, t183294, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t183293, uint32_t(2)); })}; invoke(t183288, NM(3120), SITE(120416), t183289, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t183295[] = {Value(23.0)}; call(h4_81082, undefined, t183295, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t183296 = K_81068; ({ const Value t183297[] = {add(X_81069, Value((26.0 * num(({ const Value t183298[] = {Value(24.0)}; call(h4_81082, undefined, t183298, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t183296, NM(261), SITE(120417), t183297, uint32_t(4)); }); });
}
}
}
if (less(X_81069, Value(330.0), 0)) {
{
for (Walk t183299(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t183299.next();) { Value a2_81154 = t183299.now();
{
(void)({ const Value t183300 = K_81068; ({ const Value t183301[] = {add(X_81069, a2_81154), Value(2.3)}; invoke(t183300, NM(53), SITE(120418), t183301, uint32_t(2)); }); });
double lean5_81155 = (0.3 * (num(({ const Value t183302[] = {Value(30.0), a2_81154}; call(h4_81082, undefined, t183302, uint32_t(2)); })) - 0.5));
(void)({ const Value t183303 = K_81068; ({ const Value t183304[] = {listed({listed({Value((num(add(X_81069, a2_81154)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_81069, a2_81154), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_81069, a2_81154), Value(0.04)), Value(lean5_81155)), Value((4.5 + (0.3 * num(({ const Value t183305 = K_81068; invoke(t183305, NM(126), SITE(120419), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_81069, a2_81154)) - 0.04) + lean5_81155)), Value(4.5), Value(2.3)})}), bam_81075}; invoke(t183303, NM(644), SITE(120420), t183304, uint32_t(2)); }); });
(void)({ const Value t183306 = K_81068; ({ const Value t183307[] = {listed({listed({add(X_81069, a2_81154), Value(0.0), Value(2.26)}), listed({add(X_81069, a2_81154), Value(0.0), Value(2.34)}), listed({add(add(X_81069, a2_81154), Value(lean5_81155)), Value(4.5), Value(2.34)}), listed({add(add(X_81069, a2_81154), Value(lean5_81155)), Value(4.5), Value(2.26)})}), ({ const Value t183308[] = {bam_81075, Value(0.8)}; call(G.dim6_3307, undefined, t183308, uint32_t(2)); })}; invoke(t183306, NM(644), SITE(120421), t183307, uint32_t(2)); }); });
if (less(({ const Value t183309[] = {Value(31.0), a2_81154}; call(h4_81082, undefined, t183309, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t183310 = K_81068; ({ const Value t183311[] = {add(X_81069, a2_81154), add(add(X_81069, a2_81154), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t183312 = K_81068; invoke(t183312, NM(126), SITE(120422), nullptr, uint32_t(0)); })))))}; invoke(t183310, NM(3112), SITE(120423), t183311, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_81072), 2.0) == 0.0)) {
(void)({ const Value t183313 = K_81068; ({ const Value t183314[] = {Value((num(X_81069) - 2.6)), Value(2.9)}; invoke(t183313, NM(3108), SITE(120424), t183314, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_81072), 3.0) == 1.0)) {
(void)({ const Value t183315 = K_81068; ({ const Value t183316[] = {add(X_81069, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t183317 = K_81068; ({ const Value t183318[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3308, NM(332), SITE(120425)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183317, NM(919), SITE(120426), t183318, uint32_t(1)); }); })}; invoke(t183315, NM(3109), SITE(120427), t183316, uint32_t(4)); }); });
}
if ((Jmod(num(n3_81072), 3.0) == 2.0)) {
(void)({ const Value t183319 = K_81068; ({ const Value t183320[] = {Value((num(X_81069) - 2.2)), Value(2.4), Value(4.4)}; invoke(t183319, NM(3115), SITE(120428), t183320, uint32_t(3)); }); });
}
double E2_81086 = (-0.62);
if (L3_81073) {
{
if (equal(n3_81072, Value(0.0))) {
{
(void)({ const Value t183321 = K_81068; ({ const Value t183322[] = {add(X_81069, Value(13.2)), Value((E2_81086 - 0.3)), element(CHAIR_81079, 0.0), Value(0.0)}; invoke(t183321, NM(538), SITE(120429), t183322, uint32_t(4)); }); });
}
}
if (equal(n3_81072, Value(1.0))) {
{
(void)({ const Value t183323 = K_81068; ({ const Value t183324[] = {add(X_81069, Value(1.2)), Value((E2_81086 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t183323, NM(1748), SITE(120430), t183324, uint32_t(4)); }); });
(void)({ const Value t183325 = K_81068; ({ const Value t183326[] = {add(X_81069, Value(15.0)), add(X_81069, Value(15.5)), Value(E2_81086), Value((E2_81086 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t183325, NM(82), SITE(120431), t183326, uint32_t(7)); }); });
}
}
if (equal(n3_81072, Value(2.0))) {
{
(void)({ const Value t183327 = K_81068; ({ const Value t183328[] = {add(X_81069, Value(6.0)), Value((E2_81086 - 0.3)), Value(0.9)}; invoke(t183327, NM(2562), SITE(120432), t183328, uint32_t(3)); }); });
(void)({ const Value t183329 = K_81068; ({ const Value t183330[] = {add(X_81069, Value(20.0)), Value((E2_81086 - 0.2)), element(CHAIR_81079, 1.0), Value(0.0)}; invoke(t183329, NM(538), SITE(120433), t183330, uint32_t(4)); }); });
}
}
if (equal(n3_81072, Value(4.0))) {
(void)({ const Value t183331 = K_81068; ({ const Value t183332[] = {add(X_81069, Value(9.0)), Value((E2_81086 - 0.2)), element(CHAIR_81079, 3.0), Value(0.0)}; invoke(t183331, NM(538), SITE(120434), t183332, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_81072, Value(0.0))) {
{
(void)({ const Value t183333 = K_81068; ({ const Value t183334[] = {add(X_81069, Value(7.2)), add(X_81069, Value(7.6)), Value((E2_81086 + 0.1)), Value((E2_81086 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t183333, NM(82), SITE(120435), t183334, uint32_t(7)); }); });
(void)({ const Value t183335 = K_81068; ({ const Value t183336[] = {add(X_81069, Value(7.24)), add(X_81069, Value(7.56)), Value(0.36), Value(0.4), Value((E2_81086 + 0.12)), ({ const Value t183337[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim6_3307, undefined, t183337, uint32_t(2)); })}; invoke(t183335, NM(341), SITE(120436), t183336, uint32_t(6)); }); });
}
}
if (equal(n3_81072, Value(1.0))) {
{
(void)({ const Value t183338 = K_81068; ({ const Value t183339[] = {add(X_81069, Value(7.0)), Value((E2_81086 - 0.1)), element(CHAIR_81079, 2.0), Value(0.0)}; invoke(t183338, NM(538), SITE(120437), t183339, uint32_t(4)); }); });
(void)({ const Value t183340 = K_81068; ({ const Value t183341[] = {add(X_81069, Value(21.0)), Value((E2_81086 - 0.2)), Value(1.0)}; invoke(t183340, NM(2562), SITE(120438), t183341, uint32_t(3)); }); });
}
}
if (equal(n3_81072, Value(2.0))) {
(void)({ const Value t183342 = K_81068; ({ const Value t183343[] = {add(X_81069, Value(11.0)), Value(E2_81086), Value(2.0), Value((E2_81086 + 0.75))}; invoke(t183342, NM(3116), SITE(120439), t183343, uint32_t(4)); }); });
}
if (equal(n3_81072, Value(3.0))) {
(void)({ const Value t183344 = K_81068; ({ const Value t183345[] = {add(X_81069, Value(8.0)), Value((E2_81086 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t183344, NM(1748), SITE(120440), t183345, uint32_t(4)); }); });
}
}
}
if ((less(near13_81070, Value(0.1), 1) && less(n3_81072, Value(1.0), 1))) {
{
Value a2_81156 = add(X_81069, Value((22.0 * num(({ const Value t183346[] = {Value(40.0)}; call(h4_81082, undefined, t183346, uint32_t(1)); })))));
if (f13423(a2_81156, add(a2_81156, Value(1.0)), g_81080)) {
{
(void)({ const Value t183347 = K_81068; ({ const Value t183348[] = {a2_81156, Value(0.8)}; invoke(t183347, NM(53), SITE(120441), t183348, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_81072)) & i32(1.0)))) {
{
(void)({ const Value t183349 = K_81068; ({ const Value t183350[] = {a2_81156, add(a2_81156, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t183349, NM(341), SITE(120442), t183350, uint32_t(6)); }); });
(void)({ const Value t183351 = K_81068; ({ const Value t183352[] = {add(a2_81156, Value(0.06)), add(a2_81156, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t183353[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim6_3307, undefined, t183353, uint32_t(2)); })}; invoke(t183351, NM(341), SITE(120443), t183352, uint32_t(6)); }); });
}
} else {
(void)({ const Value t183354 = K_81068; ({ const Value t183355[] = {a2_81156, add(a2_81156, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t183354, NM(82), SITE(120444), t183355, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// dim7 105748
Value w13518(const Call& c) { (void)c;     Value q2_81532 = c[0]; Value k_81533 = c[1]; 
return listed({Value((num(element(q2_81532, 0.0)) * num(k_81533))), Value((num(element(q2_81532, 1.0)) * num(k_81533))), Value((num(element(q2_81532, 2.0)) * num(k_81533)))});
}
// hill 105838
Value w13535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81584 = c[0]; Value p_81585 = c[1]; Value z_81586 = c[2]; Value d_81587 = c[3]; Value h4_81588 = c[4]; 
Value t_81589 = get(M7_81584, NM(122), SITE(121163)); Value s2_81590 = get(p_81585, NM(77), SITE(121164));
if (!truthy(t_81589)) {
return Value(Jmax(num(h4_81588), num(add(get(p_81585, NM(200), SITE(121165)), Value(10.3)))));
}
double q2_81591 = Jmax(0.0, (({ double t184382 = (num(s2_81590) - num(get(t_81589, NM(77), SITE(121166)))); Jmin(t184382, (num(get(t_81589, NM(75), SITE(121167))) - num(s2_81590))); }) - 10.0)); Value n3_81592 = ({ const Value t184383[] = {get(get(self, NM(4), SITE(121168)), NM(106), SITE(121169)), Value(70.0), Value(({ double t184384 = (num(s2_81590) / 47.0); (t184384 + (num(d_81587) / 90.0)); }))}; call(G.noise_227, undefined, t184383, uint32_t(3)); }); double top2_81593 = Jmin(1.0, (({ Value t184385 = get(t_81589, NM(75), SITE(121170)); (num(t184385) - num(get(t_81589, NM(77), SITE(121171)))); }) / 900.0));
double up6_81594 = ({ double t184390 = ({ double t184388 = (10.3 + (((24.0 + (62.0 * top2_81593)) + (14.0 * num(n3_81592))) * (1.0 - std::exp(((-q2_81591) / 95.0))))); (t184388 + ({ double t184387 = Jmin(30.0, (num(d_81587) * 0.3)); (t184387 * num(({ const Value t184386[] = {Value(q2_81591), Value(0.0), Value(60.0)}; call(G.ease_225, undefined, t184386, uint32_t(3)); }))); })); }); (t184390 * (1.0 - num(({ const Value t184389[] = {d_81587, Value(40.0), Value(460.0)}; call(G.ease_225, undefined, t184389, uint32_t(3)); })))); });
if (less(d_81587, Value(14.0), 0)) {
(void)(up6_81594 = Jmax(up6_81594, 10.3));
}
for (Walk t184391(({ const Value t184393 = M7_81584; Value t184392 = get(t184393, NM(3134), SITE(121172)); if (!truthy(t184392)) { t184392 = get(t_81589, NM(76), SITE(121174)); set(t184393, NM(3134), t184392, SITE(121173)); } t184392; })); t184391.next();) { Value H6_81595 = t184391.now();
{
double k_81596 = ({ Value t184396 = ({ const Value t184394[] = {Value((num(s2_81590) - num(get(H6_81595, NM(95), SITE(121175))))), Value((-330.0)), Value((-20.0))}; call(G.ease_225, undefined, t184394, uint32_t(3)); }); (num(t184396) * num(({ const Value t184395[] = {Value((num(get(H6_81595, NM(96), SITE(121176))) - num(s2_81590))), Value((-330.0)), Value((-20.0))}; call(G.ease_225, undefined, t184395, uint32_t(3)); }))); });
if ((k_81596 > 0.0)) {
(void)(up6_81594 = ({ double t184406 = up6_81594; Jmax(t184406, ({ double t184405 = ({ double t184403 = (k_81596 * ({ double t184397 = ((num(get(H6_81595, NM(428), SITE(121177))) * 1.17) + 22.0); (t184397 + (16.0 * num(n3_81592))); })); (t184403 * ({ double t184402 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t184398[] = {get(get(self, NM(4), SITE(121178)), NM(106), SITE(121179)), Value(77.0), Value(({ double t184399 = (num(d_81587) / 210.0); (t184399 + (num(s2_81590) / 330.0)); }))}; call(G.noise_227, undefined, t184398, uint32_t(3)); }))))); (t184402 + (0.1 * num(add(Value(1.0), ({ const Value t184400[] = {get(get(self, NM(4), SITE(121180)), NM(106), SITE(121181)), Value(78.0), Value(({ double t184401 = (num(d_81587) / 74.0); (t184401 - (num(s2_81590) / 90.0)); }))}; call(G.noise_227, undefined, t184400, uint32_t(3)); }))))); })); }); (t184405 * (1.0 - num(({ const Value t184404[] = {z_81586, add(get(H6_81595, NM(127), SITE(121182)), Value(60.0)), add(get(H6_81595, NM(127), SITE(121183)), Value(1200.0))}; call(G.ease_225, undefined, t184404, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t184411 = ({ Value t184407 = get(p_81585, NM(200), SITE(121184)); add(t184407, Value(up6_81594)); }); Jmax(Jmax(num(h4_81588), num(t184411)), num(({ Value t184410 = get(p_81585, NM(200), SITE(121185)); add(t184410, ({ const Value t184408 = self; ({ const Value t184409[] = {M7_81584, s2_81590, z_81586}; invoke(t184408, NM(479), SITE(121186), t184409, uint32_t(3)); }); })); }))); }));
}
// u 106213
double f13624(Value v_82065, double x_82063, Value e_82062) { 
return (x_82063 + (({ Value t185114 = add(v_82065, Value(6.0)); (num(t185114) * num(get(e_82062, NM(770), SITE(121546)))); }) / 12.0));
}
// Q2 106255
Value f13628(Value A3_82116, Value B12_82117, Value col_82118, Value L3_82012, Value pt_82014, double h1_82109) { 
return ({ const Value t185203 = L3_82012; ({ const Value t185204[] = {({ const Value t185205[] = {element(A3_82116, 0.0), element(A3_82116, 1.0), element(A3_82116, 2.0)}; call(pt_82014, undefined, t185205, uint32_t(3)); }), ({ const Value t185206[] = {element(B12_82117, 0.0), element(B12_82117, 1.0), element(A3_82116, 2.0)}; call(pt_82014, undefined, t185206, uint32_t(3)); }), ({ const Value t185207[] = {element(B12_82117, 0.0), element(B12_82117, 1.0), Value(h1_82109)}; call(pt_82014, undefined, t185207, uint32_t(3)); }), ({ const Value t185208[] = {element(A3_82116, 0.0), element(A3_82116, 1.0), Value(h1_82109)}; call(pt_82014, undefined, t185208, uint32_t(3)); }), col_82118, Value(3.0)}; invoke(t185203, NM(1626), SITE(121565), t185204, uint32_t(6)); }); });
}
// function 106423
Value w13673(const Call& c) { (void)c;   const Value o_82344 = c.fn->held_()[0]; const Value e_82353 = c.fn->held_()[1];  Value f3_82358 = c[0]; 
return add(({ const Value t185518[] = {f3_82358}; call(o_82344, undefined, t185518, uint32_t(1)); }), e_82353);
}
// X 106789
double f13760(Value x_82746, double w_82726, double q2_82724) { 
return ((num(x_82746) - (w_82726 / 2.0)) / q2_82724);
}
// function 106953
Value w13791(const Call& c) { (void)c;   const Value put6_82874 = c.fn->held_()[0]; const Value q2_82868 = c.fn->held_()[1]; const Value sc_82864 = c.fn->held_()[2]; const Value out10_82865 = c.fn->held_()[3]; const double a2_82869 = num(c.fn->held_()[4]); const double b_82870 = num(c.fn->held_()[5]);  Value s2_82916 = c[0]; Value n3_82917 = c[1]; 
Value f3_82918 = f13784(Value((num(s2_82916) - 0.66)), sc_82864, out10_82865);
if (f13788(s2_82916, a2_82869, b_82870)) {
{
(void)f13792(add(TX(8785), n3_82917), (-5.9), 1.5, 5.64, 0.52, put6_82874, f3_82918, out10_82865);
if (equal(n3_82917, Value(0.0))) {
(void)f13792(TX(8782), (-3.1), 3.6, 5.64, 0.52, put6_82874, f3_82918, out10_82865);
}
if (((equal(n3_82917, Value(0.0)) && equal(get(q2_82868, NM(56), SITE(122503)), TX(1410))) && less(get(q2_82868, NM(84), SITE(122504)), Value(0.0), 1))) {
{
Value g_82925 = f13784(Value((num(s2_82916) - 1.56)), sc_82864, out10_82865);
(void)({ const Value t186291[] = {TX(8781), f13785(g_82925, Value((-5.8)), Value(10.2), out10_82865), f13785(g_82925, Value(0.6), Value(10.2), out10_82865), f13785(g_82925, Value(0.6), Value(11.25), out10_82865), f13785(g_82925, Value((-5.8)), Value(11.25), out10_82865)}; call(put6_82874, undefined, t186291, uint32_t(5)); });
}
}
}
}
return undefined;
}
// puff 108758
Value w13888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83180 = c[0]; Value x_83181 = c[1]; Value y_83182 = c[2]; Value vx_83183 = c[3]; Value vy_83184 = c[4]; Value life_83185 = c[5]; Value t186716 = c[6]; if (t186716.undef()) t186716 = Value(1.0); Value size2_83186 = t186716; 
Value s2_83187 = get(self, NM(601), SITE(122835)); double i_83188 = (num(get(self, NM(2552), SITE(122836))) * 9.0);
(void)({ const double t186718 = ({ Value t186717 = add(get(self, NM(2552), SITE(122837)), Value(1.0)); Jmod(num(t186717), G.NS2_3471); }); set(self, NM(2552), Value(t186718), SITE(122838)); t186718; });
(void)({ const Value t186719 = x_83181; put(s2_83187, Value(i_83188), t186719); t186719; });
(void)({ const Value t186720 = y_83182; put(s2_83187, Value((i_83188 + 1.0)), t186720); t186720; });
(void)({ const Value t186721 = vx_83183; put(s2_83187, Value((i_83188 + 2.0)), t186721); t186721; });
(void)({ const Value t186722 = vy_83184; put(s2_83187, Value((i_83188 + 3.0)), t186722); t186722; });
(void)({ const Value t186723 = life_83185; put(s2_83187, Value((i_83188 + 4.0)), t186723); t186723; });
(void)({ const double t186724 = 0.0; put(s2_83187, Value((i_83188 + 5.0)), Value(t186724)); t186724; });
(void)({ const Value t186725 = type_83180; put(s2_83187, Value((i_83188 + 6.0)), t186725); t186725; });
(void)({ const Value t186726 = size2_83186; put(s2_83187, Value((i_83188 + 7.0)), t186726); t186726; });
(void)({ const double t186728 = ({ Value t186727 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); (num(t186727) * G.TAU56_3462); }); put(s2_83187, Value((i_83188 + 8.0)), Value(t186728)); t186728; });
return undefined;
}
// function 111018
Value w14062(const Call& c) { (void)c;     Value a2_83939 = c[0]; Value b_83940 = c[1]; 
return Value(({ Value t188473 = element(b_83940, 0.0); (num(t188473) - num(element(a2_83939, 0.0))); }));
}
// bare 112022
Value w14218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85022 = c[0]; Value t190546 = c[1]; if (t190546.undef()) t190546 = Value(0.0); Value lead_85023 = t190546; 
double B12_85024 = ((num(s2_85022) - 30.0) + Jmin(0.0, num(lead_85023))); Value E2_85025 = add(add(s2_85022, Value(300.0)), Value(Jmax(0.0, num(lead_85023))));
{ double k_85026 = std::floor((B12_85024 / G.PIECE_3563));
for (; ({ double t190548 = k_85026; (t190548 <= std::floor((num(E2_85025) / G.PIECE_3563))); }); (k_85026 = (k_85026 + 1.0))) {
if (!truthy(({ const Value t190549 = get(self, NM(197), SITE(126453)); ({ const Value t190550[] = {Value(k_85026)}; invoke(t190549, NM(57), SITE(126454), t190550, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_85027 = std::floor((B12_85024 / G.WOOD6_3567));
for (; ({ double t190552 = k_85027; (t190552 <= std::floor((num(E2_85025) / G.WOOD6_3567))); }); (k_85027 = (k_85027 + 1.0))) {
if (!truthy(({ const Value t190553 = get(self, NM(621), SITE(126455)); ({ const Value t190554[] = {Value(k_85027)}; invoke(t190553, NM(57), SITE(126456), t190554, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t190555(({ const Value t190556 = get(self, NM(197), SITE(126457)); invoke(t190556, NM(1296), SITE(126458), nullptr, uint32_t(0)); })); t190555.next();) { Value q2_85028 = t190555.now();
if ((less(get(q2_85028, NM(77), SITE(126459)), E2_85025, 0) && less(({ Value t190557 = get(q2_85028, NM(77), SITE(126460)); add(t190557, Value(G.PIECE_3563)); }), Value(B12_85024), 1))) {
{
for (Walk t190558(get(q2_85028, NM(440), SITE(126461))); t190558.next();) { Value i_85029 = t190558.now();
if ((((!truthy(get(i_85029, NM(860), SITE(126462))) && !truthy(get(i_85029, NM(1734), SITE(126463)))) && less(get(i_85029, NM(83), SITE(126464)), E2_85025, 0)) && ((num(get(i_85029, NM(83), SITE(126465))) - num(s2_85022)) > Jmin((-50.0), num(lead_85023))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// ring6 112033
Value w14220(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_85033 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_85031 = c.fn->held_()[1];  Value map_85039 = c[0]; Value a3_85040 = c[1]; Value b_85041 = c[2]; Value make6_85042 = c[3]; Value first3_85043 = c[4]; 
if (!truthy(first3_85043)) {
{
for (Walk t190572(map_85039); t190572.next();) { const Value t190573 = listOf(t190572.now()); Value k_85044 = element(t190573, 0.0); Value q2_85045 = element(t190573, 1.0);
if ((less(k_85044, Value((num(a3_85040) - 1.0)), 0) || less(k_85044, add(b_85041, Value(1.0)), 1))) {
{
(void)({ const Value t190574 = self; ({ const Value t190575[] = {q2_85045}; invoke(t190574, NM(470), SITE(126471), t190575, uint32_t(1)); }); });
(void)({ const Value t190576 = map_85039; ({ const Value t190577[] = {k_85044}; invoke(t190576, NM(496), SITE(126472), t190577, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_85046 = a3_85040;
for (; (less(k_85046, b_85041, 2) && less(n3_85033->v, most_85031, 0)); (k_85046 = Value((num(k_85046) + 1.0)))) {
{
Value q2_85047 = ({ const Value t190579 = map_85039; ({ const Value t190580[] = {k_85046}; invoke(t190579, NM(176), SITE(126473), t190580, uint32_t(1)); }); });
if ((!truthy(q2_85047) || ((std::fabs(({ Value t190581 = get(q2_85047, NM(332), SITE(126474)); (num(t190581) - num(get(self, NM(332), SITE(126475)))); })) > 0.2) && less(n3_85033->v, Value(1.0), 0)))) {
{
Value e2_85048 = ({ const Value t190582[] = {k_85046}; call(make6_85042, undefined, t190582, uint32_t(1)); });
(void)({ const Value t190583 = get(self, NM(332), SITE(126476)); set(e2_85048, NM(332), t190583, SITE(126477)); t190583; });
(void)({ const Value t190584 = k_85046; set(e2_85048, NM(135), t190584, SITE(126478)); t190584; });
if (truthy(q2_85047)) {
(void)({ const Value t190585 = self; ({ const Value t190586[] = {q2_85047}; invoke(t190585, NM(470), SITE(126479), t190586, uint32_t(1)); }); });
}
(void)({ const Value t190587 = map_85039; ({ const Value t190588[] = {k_85046, e2_85048}; invoke(t190587, NM(179), SITE(126480), t190588, uint32_t(2)); }); });
(n3_85033->v = Value((num(n3_85033->v) + 1.0)));
}
}
}
} }
return undefined;
}
// l 112597
Value w14273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85286 = c[0]; Value t191402 = c[1]; if (t191402.undef()) t191402 = Value(0.5); Value w_85287 = t191402; Value t191403 = c[2]; if (t191403.undef()) t191403 = TX(2505); Value col_85288 = t191403; Value t191404 = c[3]; if (t191404.undef()) t191404 = Value(0.8); Value a2_85289 = t191404; 
if (truthy(({ const Value t191406 = ({ const Value t191405 = get(self, NM(1166), SITE(127349)); !truthy(t191405) ? t191405 : get(self, NM(133), SITE(127350)); }); !truthy(t191406) ? t191406 : element(G.FOLD_3611, col_85288); }))) {
{
Value c2_85290 = get(self, NM(128), SITE(127351));
(void)({ const Value t191407 = c2_85290; invoke(t191407, NM(31), SITE(127352), nullptr, uint32_t(0)); });
(void)({ const Value t191408 = c2_85290; ({ const Value t191409[] = {get(self, NM(133), SITE(127353))}; invoke(t191408, NM(290), SITE(127354), t191409, uint32_t(1)); }); });
(void)({ const Value t191410 = self; ({ const Value t191411[] = {element(({ const Value t191412[] = {d_85286}; call(G.path3_3606, undefined, t191412, uint32_t(1)); }), 0.0), w_85287, col_85288, a2_85289}; invoke(t191410, NM(48), SITE(127355), t191411, uint32_t(4)); }); });
(void)({ const Value t191413 = c2_85290; invoke(t191413, NM(38), SITE(127356), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t191414 = self; ({ const Value t191415[] = {element(({ const Value t191416[] = {d_85286}; call(G.path3_3606, undefined, t191416, uint32_t(1)); }), 0.0), w_85287, col_85288, a2_85289}; invoke(t191414, NM(48), SITE(127357), t191415, uint32_t(4)); }); });
}
return undefined;
}
// pipe2 114010
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85518 = c[0]; Value x_85519 = c[1]; Value y_85520 = c[2]; Value t191783 = c[3]; if (t191783.undef()) t191783 = Value(2.6); Value r_85521 = t191783; 
(void)({ const Value t191784 = P14_85518; ({ const Value t191785[] = {({ const Value t191786[] = {x_85519, y_85520, r_85521}; call(G.ov_3629, undefined, t191786, uint32_t(3)); }), TX(2549)}; invoke(t191784, NM(181), SITE(127532), t191785, uint32_t(2)); }); });
(void)({ const Value t191787 = P14_85518; ({ const Value t191788[] = {({ const Value t191789[] = {x_85519, y_85520, Value((num(r_85521) * 0.74))}; call(G.ov_3629, undefined, t191789, uint32_t(3)); }), TX(1424)}; invoke(t191787, NM(181), SITE(127533), t191788, uint32_t(2)); }); });
(void)({ const Value t191790 = P14_85518; ({ const Value t191791[] = {({ const Value t191792[] = {x_85519, y_85520, r_85521}; call(G.ov_3629, undefined, t191792, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t191790, NM(183), SITE(127534), t191791, uint32_t(4)); }); });
return undefined;
}
// over 114660
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85625 = c[0]; 
(void)({ const Value t192296 = P14_85625; ({ const Value t192297[] = {({ const Value t192298[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3628, undefined, t192298, uint32_t(5)); }), TX(2549)}; invoke(t192296, NM(181), SITE(127684), t192297, uint32_t(2)); }); });
(void)({ Arr* t192299 = array(5); t192299->push(P14_85625); t192299->push(Value(50.0)); t192299->push(Value(152.0)); t192299->push(Value(163.0)); spread(t192299, get(G.LTS_3665, NM(3240), SITE(127685))); const Value t192299r = call(G.beam_3662, undefined, t192299->a, uint32_t(t192299->n)); keep(t192299); t192299r; });
return undefined;
}
// nose 114912
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85684 = c[0]; 
(void)({ const Value t192537 = P14_85684; ({ const Value t192538[] = {({ const Value t192539[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3628, undefined, t192539, uint32_t(4)); }), TX(1424), Value(0.28)}; invoke(t192537, NM(181), SITE(127751), t192538, uint32_t(3)); }); });
Value c2_85685 = ({ const Value t192540[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3627, undefined, t192540, uint32_t(8)); });
(void)({ const Value t192541 = P14_85684; ({ const Value t192542[] = {c2_85685, TX(1446)}; invoke(t192541, NM(181), SITE(127752), t192542, uint32_t(2)); }); });
(void)({ const Value t192543 = P14_85684; ({ const Value t192544[] = {c2_85685, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.3), G.SH_3636, Value(0.0)})})}; invoke(t192543, NM(236), SITE(127753), t192544, uint32_t(4)); }); });
(void)({ const Value t192545 = P14_85684; ({ const Value t192546[] = {c2_85685, Value(0.6), TX(2505), Value(0.6)}; invoke(t192545, NM(183), SITE(127754), t192546, uint32_t(4)); }); });
Value a2_85686 = ({ const Value t192547[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3630, undefined, t192547, uint32_t(7)); });
(void)({ const Value t192548 = P14_85684; ({ const Value t192549[] = {a2_85686, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.14), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192548, NM(236), SITE(127755), t192549, uint32_t(4)); }); });
(void)({ const Value t192550 = P14_85684; ({ const Value t192551[] = {({ const Value t192552[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3630, undefined, t192552, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t192550, NM(236), SITE(127756), t192551, uint32_t(4)); }); });
(void)({ const Value t192553 = P14_85684; ({ const Value t192554[] = {a2_85686, Value(0.5), TX(2505), Value(0.5)}; invoke(t192553, NM(183), SITE(127757), t192554, uint32_t(4)); }); });
(void)({ const Value t192555[] = {P14_85684, ({ const Value t192556[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3628, undefined, t192556, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_3671, undefined, t192555, uint32_t(5)); });
(void)({ Value t192557 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4585(P14_85684, t192557, TX(12), made(SHAPE(2053), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192558 = P14_85684; ({ const Value t192559[] = {({ const Value t192560[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192560, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192558, NM(236), SITE(127758), t192559, uint32_t(4)); }); });
(void)({ const Value t192561[] = {P14_85684, Value(90.0)}; call(G.vanface_3681, undefined, t192561, uint32_t(2)); });
(void)({ const Value t192562[] = {P14_85684, ({ const Value t192563[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192563, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3653, undefined, t192562, uint32_t(4)); });
(void)({ const Value t192564[] = {P14_85684, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t192564, uint32_t(9)); });
(void)({ const Value t192565[] = {P14_85684, Value(38.0), Value(70.0), TX(2510), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t192565, uint32_t(7)); });
(void)({ const Value t192566[] = {P14_85684, Value(56.0), TX(1830)}; call(G.plate4_6677, undefined, t192566, uint32_t(3)); });
(void)({ const Value t192567 = P14_85684; ({ const Value t192568[] = {({ const Value t192569[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3628, undefined, t192569, uint32_t(5)); }), TX(1426)}; invoke(t192567, NM(96), SITE(127759), t192568, uint32_t(2)); }); });
return undefined;
}
// deck3 116178
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85894 = c[0]; Value y_85895 = c[1]; Value t193986 = c[2]; if (t193986.undef()) t193986 = Value(120.0); Value w_85896 = t193986; Value t193987 = c[3]; if (t193987.undef()) t193987 = TX(2510); Value col_85897 = t193987; 
Value d_85898 = ({ const Value t193988[] = {Value((-num(w_85896))), y_85895, w_85896, add(y_85895, Value(13.0)), Value(1.5)}; call(G.bx_3628, undefined, t193988, uint32_t(5)); });
(void)({ const Value t193989 = P14_85894; ({ const Value t193990[] = {d_85898, col_85897}; invoke(t193989, NM(181), SITE(128141), t193990, uint32_t(2)); }); });
(void)({ const Value t193991 = P14_85894; ({ const Value t193992[] = {d_85898, y_85895, add(y_85895, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193991, NM(236), SITE(128142), t193992, uint32_t(4)); }); });
return undefined;
}
// back 116258
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85910 = c[0]; 
(void)({ const Value t194075 = P14_85910; ({ const Value t194076[] = {({ const Value t194077[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3628, undefined, t194077, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.6)}; invoke(t194075, NM(183), SITE(128168), t194076, uint32_t(4)); }); });
{ double y_85911 = 158.0;
for (; (y_85911 < 372.0); (void)(y_85911 = (y_85911 + 34.0))) {
(void)({ const Value t194079 = P14_85910; ({ const Value t194080[] = {({ const Value t194081[] = {Value(9.0), Value(y_85911), Value(107.0), Value((y_85911 + 18.0)), Value(2.0)}; call(G.bx_3628, undefined, t194081, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t194079, NM(96), SITE(128169), t194080, uint32_t(3)); }); });
(void)({ const Value t194082 = P14_85910; ({ const Value t194083[] = {glue({TX(8972), Value((y_85911 + 18.0)), TX(2544), Value((y_85911 + 18.0))}), Value(0.8), TX(1355), Value(0.5)}; invoke(t194082, NM(1805), SITE(128170), t194083, uint32_t(4)); }); });
} }
(void)f4588(P14_85910, 113.0, 143.0, 385.0, made(SHAPE(2057), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t194084(listed({Value(135.0), Value(383.0)})); t194084.next();) { Value y_85912 = t194084.now();
{
(void)({ const Value t194085 = P14_85910; ({ const Value t194086[] = {({ const Value t194087[] = {Value(110.0), y_85912, Value(122.0), add(y_85912, Value(12.0)), Value(1.0)}; call(G.bx_3628, undefined, t194087, uint32_t(5)); }), TX(1416)}; invoke(t194085, NM(96), SITE(128171), t194086, uint32_t(2)); }); });
(void)({ const Value t194088 = P14_85910; ({ const Value t194089[] = {({ const Value t194090[] = {Value(116.0), add(y_85912, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3629, undefined, t194090, uint32_t(4)); }), TX(1424)}; invoke(t194088, NM(96), SITE(128172), t194089, uint32_t(2)); }); });
}
}
(void)({ const Value t194091 = P14_85910; ({ const Value t194092[] = {({ const Value t194093[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3628, undefined, t194093, uint32_t(5)); }), TX(1575), Value(0.5)}; invoke(t194091, NM(181), SITE(128173), t194092, uint32_t(3)); }); });
(void)({ const Value t194094 = P14_85910; ({ const Value t194095[] = {({ const Value t194096[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3628, undefined, t194096, uint32_t(5)); }), TX(1575), Value(0.4)}; invoke(t194094, NM(181), SITE(128174), t194095, uint32_t(3)); }); });
(void)f4589(P14_85910, 132.0, undefined);
(void)({ const Value t194097[] = {P14_85910, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3705, undefined, t194097, uint32_t(4)); });
return undefined;
}
// back 116736
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85988 = c[0]; 
Value d_85989 = ({ const Value t194478[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3628, undefined, t194478, uint32_t(5)); });
(void)({ const Value t194479 = P14_85988; ({ const Value t194480[] = {d_85989, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194479, NM(181), SITE(128295), t194480, uint32_t(2)); }); });
{ double y_85990 = 90.0;
for (; (y_85990 < 218.0); (void)(y_85990 = (y_85990 + 11.0))) {
{
(void)({ const Value t194482 = P14_85988; ({ const Value t194483[] = {glue({TX(9000), Value(y_85990), TX(9001), Value(y_85990)}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194482, NM(183), SITE(128296), t194483, uint32_t(4)); }); });
(void)({ const Value t194484 = P14_85988; ({ const Value t194485[] = {glue({TX(9000), Value((y_85990 - 1.4)), TX(9001), Value((y_85990 - 1.4))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t194484, NM(183), SITE(128297), t194485, uint32_t(4)); }); });
}
} }
(void)({ const Value t194486 = P14_85988; ({ const Value t194487[] = {d_85989, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t194486, NM(236), SITE(128298), t194487, uint32_t(4)); }); });
(void)({ const Value t194488 = P14_85988; ({ const Value t194489[] = {d_85989, Value(1.4), TX(2510), Value(0.8)}; invoke(t194488, NM(183), SITE(128299), t194489, uint32_t(4)); }); });
(void)({ const Value t194490 = P14_85988; ({ const Value t194491[] = {({ const Value t194492[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3628, undefined, t194492, uint32_t(5)); }), TX(2510)}; invoke(t194490, NM(181), SITE(128300), t194491, uint32_t(2)); }); });
(void)f4602(P14_85988, 74.0, made(SHAPE(2065), {Value(94.0), Value(66.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t194493[] = {P14_85988, Value(34.0), Value(45.0), TX(2532), Value(92.0), Value(88.0)}; call(G.bump2_6676, undefined, t194493, uint32_t(6)); });
(void)({ const Value t194494[] = {P14_85988, Value(88.0), Value(278.0)}; call(G.tops_3707, undefined, t194494, uint32_t(3)); });
(void)({ const Value t194495 = P14_85988; ({ const Value t194496[] = {TX(1421), ({ const Value t194497[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3628, undefined, t194497, uint32_t(5)); })}; invoke(t194495, NM(257), SITE(128301), t194496, uint32_t(2)); }); });
return undefined;
}
// back 117050
Value w14553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86054 = c[0]; 
Value e_86055 = ({ const Value t194769[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3629, undefined, t194769, uint32_t(4)); });
(void)({ const Value t194770 = P14_86054; ({ const Value t194771[] = {e_86055, Value(0.9), TX(2505), Value(0.6)}; invoke(t194770, NM(183), SITE(128390), t194771, uint32_t(4)); }); });
(void)({ const Value t194772 = P14_86054; ({ const Value t194773[] = {e_86055, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t194772, NM(236), SITE(128391), t194773, uint32_t(4)); }); });
(void)({ const Value t194774 = P14_86054; ({ const Value t194775[] = {({ const Value t194776[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3628, undefined, t194776, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t194774, NM(1804), SITE(128392), t194775, uint32_t(4)); }); });
(void)({ const Value t194777[] = {P14_86054, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3672, undefined, t194777, uint32_t(6)); });
(void)({ const Value t194778 = P14_86054; ({ const Value t194779[] = {({ const Value t194780[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3627, undefined, t194780, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t194778, NM(181), SITE(128393), t194779, uint32_t(2)); }); });
(void)({ const Value t194781 = P14_86054; ({ const Value t194782[] = {({ const Value t194783[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3627, undefined, t194783, uint32_t(4)); }), Value(1.0), TX(1575), Value(0.7)}; invoke(t194781, NM(183), SITE(128394), t194782, uint32_t(4)); }); });
(void)({ const Value t194784 = P14_86054; ({ const Value t194785[] = {({ const Value t194786[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3628, undefined, t194786, uint32_t(5)); }), TX(2531)}; invoke(t194784, NM(181), SITE(128395), t194785, uint32_t(2)); }); });
(void)({ const Value t194787 = P14_86054; ({ const Value t194788[] = {({ const Value t194789[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3628, undefined, t194789, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194787, NM(236), SITE(128396), t194788, uint32_t(4)); }); });
(void)({ const Value t194790 = P14_86054; ({ const Value t194791[] = {({ const Value t194792[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3629, undefined, t194792, uint32_t(3)); }), TX(2532)}; invoke(t194790, NM(181), SITE(128397), t194791, uint32_t(2)); }); });
(void)({ const Value t194793 = P14_86054; ({ const Value t194794[] = {({ const Value t194795[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3629, undefined, t194795, uint32_t(3)); }), Value(1.2), TX(1424), Value(0.6)}; invoke(t194793, NM(183), SITE(128398), t194794, uint32_t(4)); }); });
(void)f4605(P14_86054, Value(112.0), MISSING);
return undefined;
}
// front 118285
Value w14641(const Call& c) { (void)c;     Value P14_86297 = c[0]; 
(void)f4617(P14_86297, 1.0);
return undefined;
}
// back 118506
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86346 = c[0]; 
for (Walk t196594(listed({Value((-34.0)), Value(34.0)})); t196594.next();) { Value x_86348 = t196594.now();
{
(void)f4613(P14_86346, x_86348, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t196595 = P14_86346; ({ const Value t196596[] = {({ const Value t196597[] = {Value((num(x_86348) - 25.0)), Value(72.0), add(x_86348, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3628, undefined, t196597, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t196595, NM(181), SITE(128991), t196596, uint32_t(2)); }); });
{ double i_86349 = 0.0;
for (; (i_86349 < 5.0); (i_86349 = (i_86349 + 1.0))) {
(void)({ const Value t196599 = P14_86346; ({ const Value t196600[] = {glue({TX(1643), Value((num(x_86348) - 23.0)), TX(1), Value((80.0 + (i_86349 * 9.0))), TX(2502), add(x_86348, Value(23.0)), TX(1), Value((80.0 + (i_86349 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t196599, NM(183), SITE(128992), t196600, uint32_t(4)); }); });
} }
(void)({ const Value t196601 = P14_86346; ({ const Value t196602[] = {({ const Value t196603[] = {Value((num(x_86348) - 25.0)), Value(72.0), add(x_86348, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3628, undefined, t196603, uint32_t(5)); }), Value(2.2), TX(2549), Value(1.0)}; invoke(t196601, NM(183), SITE(128993), t196602, uint32_t(4)); }); });
}
}
Value t_86347 = ({ const Value t196604[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3628, undefined, t196604, uint32_t(5)); });
(void)({ const Value t196605 = P14_86346; ({ const Value t196606[] = {t_86347, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t196605, NM(181), SITE(128994), t196606, uint32_t(2)); }); });
(void)({ const Value t196607 = P14_86346; ({ const Value t196608[] = {t_86347, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196607, NM(236), SITE(128995), t196608, uint32_t(4)); }); });
for (Walk t196609(listed({Value((-20.0)), Value(18.0)})); t196609.next();) { Value x_86350 = t196609.now();
(void)({ const Value t196610 = P14_86346; ({ const Value t196611[] = {glue({TX(1643), x_86350, TX(9135), add(x_86350, Value(3.0)), TX(9136)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t196610, NM(183), SITE(128996), t196611, uint32_t(4)); }); });
}
(void)({ const Value t196612 = P14_86346; ({ const Value t196613[] = {t_86347, Value(0.6), TX(1424), Value(0.7)}; invoke(t196612, NM(183), SITE(128997), t196613, uint32_t(4)); }); });
(void)({ const Value t196614[] = {P14_86346, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9029), Value(false), Value(2.0)}; call(G.lam_6673, undefined, t196614, uint32_t(5)); });
(void)({ const Value t196615 = P14_86346; ({ const Value t196616[] = {({ const Value t196617[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3628, undefined, t196617, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t196615, NM(181), SITE(128998), t196616, uint32_t(3)); }); });
return undefined;
}
// rear 119475
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86544 = c[0]; 
Value B12_86545 = ({ const Value t198150[] = {G.S32_3767, TX(9423)}; call(G.hull4_3759, undefined, t198150, uint32_t(2)); });
(void)({ const Value t198151 = P14_86544; ({ const Value t198152[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t198151, NM(539), SITE(129503), t198152, uint32_t(3)); }); });
(void)({ const Value t198153 = P14_86544; ({ const Value t198154[] = {({ const Value t198155[] = {TX(9424)}; call(G.m_3758, undefined, t198155, uint32_t(1)); }), TX(1424)}; invoke(t198153, NM(181), SITE(129504), t198154, uint32_t(2)); }); });
(void)({ const Value t198156 = P14_86544; ({ const Value t198157[] = {B12_86545}; invoke(t198156, NM(181), SITE(129505), t198157, uint32_t(1)); }); });
(void)({ const Value t198158[] = {P14_86544, B12_86545, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3762, undefined, t198158, uint32_t(6)); });
(void)({ const Value t198159[] = {P14_86544, B12_86545, Value(100.0), Value(117.0), TX(1355), Value(0.12)}; call(G.band3_3763, undefined, t198159, uint32_t(6)); });
(void)({ const Value t198160 = P14_86544; ({ const Value t198161[] = {({ const Value t198162[] = {TX(9425)}; call(G.s_3757, undefined, t198162, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.32)})})}; invoke(t198160, NM(1806), SITE(129506), t198161, uint32_t(4)); }); });
Value K_86546 = ({ const Value t198163[] = {TX(9426)}; call(G.m_3758, undefined, t198163, uint32_t(1)); });
(void)({ const Value t198164 = P14_86544; ({ const Value t198165[] = {K_86546, TX(1424)}; invoke(t198164, NM(181), SITE(129507), t198165, uint32_t(2)); }); });
(void)({ const Value t198166 = P14_86544; ({ const Value t198167[] = {K_86546, Value(0.4), TX(2505), Value(0.8)}; invoke(t198166, NM(183), SITE(129508), t198167, uint32_t(4)); }); });
{ double i_86551 = 0.0;
for (; (i_86551 < 5.0); (i_86551 = (i_86551 + 1.0))) {
{
double y_86552 = (90.8 + (i_86551 * 3.6)); double x_86553 = (34.0 + (i_86551 * 0.4)); Value L5_86554 = ({ const Value t198169[] = {glue({TX(9427), Value(y_86552), TX(9206), Value(x_86553), TX(1), Value((y_86552 - 0.1)), TX(9206), Value((47.4 + (i_86551 * 0.3))), TX(1), Value((y_86552 - 1.0)), TX(9206), Value((48.0 + (i_86551 * 0.3))), TX(1), Value((y_86552 + 1.0)), TX(9206), Value(x_86553), TX(1), Value((y_86552 + 2.3)), TX(9428), Value((y_86552 + 2.5)), TX(1396)})}; call(G.m_3758, undefined, t198169, uint32_t(1)); });
(void)({ const Value t198170 = P14_86544; ({ const Value t198171[] = {L5_86554, Value(y_86552), Value((y_86552 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t198170, NM(236), SITE(129509), t198171, uint32_t(4)); }); });
(void)({ const Value t198172 = P14_86544; ({ const Value t198173[] = {glue({TX(1643), Value(x_86553), TX(1), Value(y_86552), TX(2502), Value(x_86553), TX(1), Value((y_86552 + 2.3))}), Value(0.3), TX(1424), Value(0.8)}; invoke(t198172, NM(1805), SITE(129510), t198173, uint32_t(4)); }); });
}
} }
(void)({ const Value t198174 = P14_86544; ({ const Value t198175[] = {({ const Value t198176[] = {TX(9429)}; call(G.s_3757, undefined, t198176, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198174, NM(1806), SITE(129511), t198175, uint32_t(4)); }); });
Value L3_86547 = ({ const Value t198177[] = {TX(9430)}; call(G.m_3758, undefined, t198177, uint32_t(1)); });
(void)({ const Value t198178 = P14_86544; ({ const Value t198179[] = {L3_86547}; invoke(t198178, NM(181), SITE(129512), t198179, uint32_t(1)); }); });
(void)({ const Value t198180 = P14_86544; ({ const Value t198181[] = {L3_86547, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t198180, NM(236), SITE(129513), t198181, uint32_t(4)); }); });
(void)({ const Value t198182 = P14_86544; ({ const Value t198183[] = {TX(9431), Value(0.5), TX(2505), Value(0.85)}; invoke(t198182, NM(1805), SITE(129514), t198183, uint32_t(4)); }); });
(void)({ const Value t198184 = P14_86544; ({ const Value t198185[] = {({ const Value t198186[] = {TX(9432)}; call(G.s_3757, undefined, t198186, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t198184, NM(183), SITE(129515), t198185, uint32_t(4)); }); });
(void)({ const Value t198187 = P14_86544; ({ const Value t198188[] = {({ const Value t198189[] = {TX(9433)}; call(G.m_3758, undefined, t198189, uint32_t(1)); }), TX(1424)}; invoke(t198187, NM(181), SITE(129516), t198188, uint32_t(2)); }); });
(void)({ const Value t198190 = P14_86544; ({ const Value t198191[] = {TX(1421), ({ const Value t198192[] = {TX(9434)}; call(G.m_3758, undefined, t198192, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t198190, NM(257), SITE(129517), t198191, uint32_t(3)); }); });
Value G16_86548 = ({ const Value t198193[] = {TX(9435)}; call(G.m_3758, undefined, t198193, uint32_t(1)); });
(void)({ const Value t198194 = P14_86544; ({ const Value t198195[] = {G16_86548, TX(1424)}; invoke(t198194, NM(181), SITE(129518), t198195, uint32_t(2)); }); });
(void)({ const Value t198196 = P14_86544; ({ const Value t198197[] = {G16_86548, Value(0.4), TX(2505), Value(0.8)}; invoke(t198196, NM(183), SITE(129519), t198197, uint32_t(4)); }); });
{ double r_86555 = 0.0;
for (; (r_86555 < 4.0); (r_86555 = (r_86555 + 1.0))) {
{ double q2_86556 = 0.0;
for (; (q2_86556 < 18.0); (q2_86556 = (q2_86556 + 1.0))) {
{
double x_86557 = (q2_86556 * 4.4); double y_86558 = ({ double t198200 = (68.4 + (r_86555 * 2.7)); (t198200 + (truthy(double(i32(q2_86556) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_86558 < (70.8 - (Jmax(0.0, (x_86557 - 40.0)) * 0.27))) || (x_86557 > (74.5 - (Jmax(0.0, (y_86558 - 70.0)) * 1.1)))) || (y_86558 > (77.4 - (Jmax(0.0, (x_86557 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t198201 = P14_86544; const Value t198202 = element(t198201, (truthy(x_86557) ? TX(8822) : TX(3343))); ({ const Value t198203[] = {glue({TX(1643), Value((x_86557 - 1.6)), TX(1), Value((y_86558 + 1.35)), TX(2502), Value((x_86557 + 1.6)), TX(1), Value((y_86558 + 1.35)), TX(2502), Value((x_86557 + 2.8)), TX(1), Value(y_86558), TX(2502), Value((x_86557 + 1.6)), TX(1), Value((y_86558 - 1.35)), TX(2502), Value((x_86557 - 1.6)), TX(1), Value((y_86558 - 1.35)), TX(2502), Value((x_86557 - 2.8)), TX(1), Value(y_86558), TX(2503)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t198202, t198201, t198203, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t198204 = P14_86544; ({ const Value t198205[] = {({ const Value t198206[] = {TX(9436)}; call(G.s_3757, undefined, t198206, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t198204, NM(1805), SITE(129520), t198205, uint32_t(4)); }); });
(void)({ const Value t198207 = P14_86544; ({ const Value t198208[] = {({ const Value t198209[] = {TX(9437)}; call(G.s_3757, undefined, t198209, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t198207, NM(96), SITE(129521), t198208, uint32_t(2)); }); });
(void)({ const Value t198210 = P14_86544; ({ const Value t198211[] = {({ const Value t198212[] = {TX(9437)}; call(G.s_3757, undefined, t198212, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t198210, NM(1806), SITE(129522), t198211, uint32_t(4)); }); });
(void)({ const Value t198213 = P14_86544; ({ const Value t198214[] = {TX(2524), ({ const Value t198215[] = {TX(9438)}; call(G.s_3757, undefined, t198215, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t198213, NM(257), SITE(129523), t198214, uint32_t(3)); }); });
(void)({ const Value t198216 = P14_86544; ({ const Value t198217[] = {TX(1857), ({ const Value t198218[] = {TX(9439)}; call(G.s_3757, undefined, t198218, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t198216, NM(257), SITE(129524), t198217, uint32_t(3)); }); });
(void)({ const Value t198219 = P14_86544; ({ const Value t198220[] = {TX(46), ({ const Value t198221[] = {TX(9440)}; call(G.s_3757, undefined, t198221, uint32_t(1)); })}; invoke(t198219, NM(257), SITE(129525), t198220, uint32_t(2)); }); });
(void)({ const Value t198222 = P14_86544; ({ const Value t198223[] = {({ const Value t198224[] = {TX(9440)}; call(G.s_3757, undefined, t198224, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8814), Value(0.6)}), listed({Value(0.5), TX(8814), Value(0.0)}), listed({Value(1.0), TX(8814), Value(0.45)})})}; invoke(t198222, NM(1806), SITE(129526), t198223, uint32_t(4)); }); });
(void)({ const Value t198225 = P14_86544; ({ const Value t198226[] = {({ const Value t198227[] = {TX(9441)}; call(G.s_3757, undefined, t198227, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t198225, NM(1806), SITE(129527), t198226, uint32_t(4)); }); });
(void)({ const Value t198228 = P14_86544; ({ const Value t198229[] = {({ const Value t198230[] = {TX(9442)}; call(G.s_3757, undefined, t198230, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t198228, NM(1806), SITE(129528), t198229, uint32_t(4)); }); });
(void)({ const Value t198231[] = {P14_86544, B12_86545, Value(55.0), Value(68.0), TX(1355), Value(0.22)}; call(G.band3_3763, undefined, t198231, uint32_t(6)); });
(void)({ const Value t198232 = P14_86544; ({ const Value t198233[] = {({ const Value t198234[] = {TX(9443)}; call(G.s_3757, undefined, t198234, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.55)}; invoke(t198232, NM(183), SITE(129529), t198233, uint32_t(4)); }); });
(void)({ const Value t198235 = P14_86544; ({ const Value t198236[] = {({ const Value t198237[] = {TX(9444)}; call(G.s_3757, undefined, t198237, uint32_t(1)); }), TX(8814)}; invoke(t198235, NM(96), SITE(129530), t198236, uint32_t(2)); }); });
(void)({ const Value t198238 = P14_86544; ({ const Value t198239[] = {({ const Value t198240[] = {TX(9444)}; call(G.s_3757, undefined, t198240, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198238, NM(1805), SITE(129531), t198239, uint32_t(4)); }); });
Value D9_86549 = ({ const Value t198241[] = {TX(9445)}; call(G.m_3758, undefined, t198241, uint32_t(1)); });
(void)({ const Value t198242 = P14_86544; ({ const Value t198243[] = {D9_86549, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t198242, NM(181), SITE(129532), t198243, uint32_t(2)); }); });
(void)({ const Value t198244 = P14_86544; ({ const Value t198245[] = {D9_86549, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t198244, NM(236), SITE(129533), t198245, uint32_t(4)); }); });
(void)({ const Value t198246 = P14_86544; ({ const Value t198247[] = {({ const Value t198248[] = {TX(9446)}; call(G.s_3757, undefined, t198248, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t198246, NM(183), SITE(129534), t198247, uint32_t(4)); }); });
(void)({ const Value t198249 = P14_86544; ({ const Value t198250[] = {({ const Value t198251[] = {TX(9447)}; call(G.s_3757, undefined, t198251, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198249, NM(1805), SITE(129535), t198250, uint32_t(4)); }); });
(void)({ const Value t198252 = P14_86544; ({ const Value t198253[] = {({ const Value t198254[] = {TX(9448)}; call(G.m_3758, undefined, t198254, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t198252, NM(181), SITE(129536), t198253, uint32_t(2)); }); });
(void)({ const Value t198255 = P14_86544; ({ const Value t198256[] = {({ const Value t198257[] = {TX(9449)}; call(G.m_3758, undefined, t198257, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t198255, NM(236), SITE(129537), t198256, uint32_t(4)); }); });
(void)({ const Value t198258 = P14_86544; ({ const Value t198259[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t198258, NM(573), SITE(129538), t198259, uint32_t(4)); }); });
(void)({ const Value t198260 = P14_86544; ({ const Value t198261[] = {({ const Value t198262[] = {TX(9450)}; call(G.s_3757, undefined, t198262, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198260, NM(96), SITE(129539), t198261, uint32_t(2)); }); });
(void)({ const Value t198263 = P14_86544; ({ const Value t198264[] = {({ const Value t198265[] = {TX(9450)}; call(G.s_3757, undefined, t198265, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t198263, NM(1806), SITE(129540), t198264, uint32_t(4)); }); });
(void)({ const Value t198266 = P14_86544; ({ const Value t198267[] = {({ const Value t198268[] = {TX(9451)}; call(G.s_3757, undefined, t198268, uint32_t(1)); }), TX(1424)}; invoke(t198266, NM(96), SITE(129541), t198267, uint32_t(2)); }); });
(void)({ const Value t198269 = P14_86544; ({ const Value t198270[] = {({ const Value t198271[] = {TX(9452)}; call(G.s_3757, undefined, t198271, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198269, NM(1805), SITE(129542), t198270, uint32_t(4)); }); });
(void)({ const Value t198272 = P14_86544; ({ const Value t198273[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t198272, NM(743), SITE(129543), t198273, uint32_t(4)); }); });
(void)({ const Value t198274 = P14_86544; ({ const Value t198275[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t198274, NM(743), SITE(129544), t198275, uint32_t(4)); }); });
(void)({ const Value t198276 = P14_86544; ({ const Value t198277[] = {({ const Value t198278[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring3_3760, undefined, t198278, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t198276, NM(1805), SITE(129545), t198277, uint32_t(4)); }); });
(void)({ const Value t198279 = P14_86544; ({ const Value t198280[] = {({ const Value t198281[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring3_3760, undefined, t198281, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t198279, NM(1805), SITE(129546), t198280, uint32_t(4)); }); });
Value U2_86550 = ({ const Value t198282[] = {TX(9453)}; call(G.m_3758, undefined, t198282, uint32_t(1)); });
(void)({ const Value t198283 = P14_86544; ({ const Value t198284[] = {U2_86550, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t198283, NM(181), SITE(129547), t198284, uint32_t(2)); }); });
(void)({ const Value t198285 = P14_86544; ({ const Value t198286[] = {U2_86550, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t198285, NM(236), SITE(129548), t198286, uint32_t(4)); }); });
for (Walk t198287(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t198287.next();) { const Value t198288 = listOf(t198287.now()); Value x_86559 = element(t198288, 0.0); Value y_86560 = element(t198288, 1.0);
{
(void)({ const Value t198289 = P14_86544; ({ const Value t198290[] = {glue({TX(1643), x_86559, TX(1), y_86560, TX(9454)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t198289, NM(1805), SITE(129549), t198290, uint32_t(4)); }); });
(void)({ const Value t198291 = P14_86544; ({ const Value t198292[] = {glue({TX(1643), add(x_86559, Value(0.8)), TX(1), y_86560, TX(9454)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t198291, NM(1805), SITE(129550), t198292, uint32_t(4)); }); });
(void)({ const Value t198293 = P14_86544; ({ const Value t198294[] = {glue({TX(1643), Value((num(x_86559) - 0.7)), TX(1), y_86560, TX(9454)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t198293, NM(1805), SITE(129551), t198294, uint32_t(4)); }); });
}
}
for (Walk t198295(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t198295.next();) { const Value t198296 = listOf(t198295.now()); Value x_86561 = element(t198296, 0.0); Value y_86562 = element(t198296, 1.0);
(void)({ const Value t198297 = P14_86544; ({ const Value t198298[] = {({ const Value t198299[] = {x_86561, y_86562, Value(0.9)}; call(G.ring3_3760, undefined, t198299, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t198297, NM(1805), SITE(129552), t198298, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 120485
Value w14759(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86802 = c[0]; 
Value T4_86803 = ({ const Value t200281[] = {TX(9835)}; call(G.s_3757, undefined, t200281, uint32_t(1)); }); Value G16_86804 = ({ const Value t200282[] = {TX(9836)}; call(G.s_3757, undefined, t200282, uint32_t(1)); });
for (Walk t200283(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t200283.next();) { const Value t200284 = listOf(t200283.now()); Value a2_86806 = element(t200284, 0.0); Value b_86807 = element(t200284, 1.0); Value c2_86808 = element(t200284, 2.0); Value d_86809 = element(t200284, 3.0); Value w_86810 = element(t200284, 4.0);
{
(void)({ const Value t200285 = P14_86802; ({ const Value t200286[] = {glue({TX(1643), a2_86806, TX(1), b_86807, TX(2502), c2_86808, TX(1), d_86809}), w_86810, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200285, NM(1805), SITE(130245), t200286, uint32_t(4)); }); });
(void)({ const Value t200287 = P14_86802; ({ const Value t200288[] = {glue({TX(1643), a2_86806, TX(1), add(b_86807, Value((num(w_86810) * 0.25))), TX(2502), c2_86808, TX(1), add(d_86809, Value((num(w_86810) * 0.25)))}), Value((num(w_86810) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t200287, NM(1805), SITE(130246), t200288, uint32_t(4)); }); });
}
}
(void)({ const Value t200289 = P14_86802; ({ const Value t200290[] = {G16_86804, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200289, NM(96), SITE(130247), t200290, uint32_t(2)); }); });
(void)({ const Value t200291 = P14_86802; ({ const Value t200292[] = {T4_86803, TX(2551)}; invoke(t200291, NM(96), SITE(130248), t200292, uint32_t(2)); }); });
(void)({ const Value t200293 = P14_86802; ({ const Value t200294[] = {T4_86803, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t200293, NM(1806), SITE(130249), t200294, uint32_t(4)); }); });
for (Walk t200295(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t200295.next();) { Value x_86811 = t200295.now();
(void)({ const Value t200296 = P14_86802; ({ const Value t200297[] = {glue({TX(1643), x_86811, TX(9837)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t200296, NM(1805), SITE(130250), t200297, uint32_t(4)); }); });
}
(void)({ const Value t200298 = P14_86802; ({ const Value t200299[] = {({ const Value t200300[] = {TX(9838)}; call(G.s_3757, undefined, t200300, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t200298, NM(1805), SITE(130251), t200299, uint32_t(4)); }); });
Value N8_86805 = ({ const Value t200301[] = {TX(9839)}; call(G.m_3758, undefined, t200301, uint32_t(1)); });
(void)({ const Value t200302 = P14_86802; ({ const Value t200303[] = {N8_86805}; invoke(t200302, NM(181), SITE(130252), t200303, uint32_t(1)); }); });
(void)({ const Value t200304 = P14_86802; ({ const Value t200305[] = {N8_86805, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.6), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200304, NM(236), SITE(130253), t200305, uint32_t(4)); }); });
(void)({ const Value t200306 = P14_86802; ({ const Value t200307[] = {N8_86805, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.45)}), listed({Value(0.25), TX(1766), Value(0.04)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1766), Value(0.04)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t200306, NM(1804), SITE(130254), t200307, uint32_t(4)); }); });
(void)({ const Value t200308 = P14_86802; ({ const Value t200309[] = {({ const Value t200310[] = {TX(9840)}; call(G.s_3757, undefined, t200310, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t200308, NM(183), SITE(130255), t200309, uint32_t(4)); }); });
(void)({ const Value t200311 = P14_86802; ({ const Value t200312[] = {TX(9841), Value(0.5), TX(1424), Value(0.9)}; invoke(t200311, NM(183), SITE(130256), t200312, uint32_t(4)); }); });
return undefined;
}
// front 120639
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86850 = c[0]; 
(void)({ const Value t200534 = P14_86850; ({ const Value t200535[] = {({ const Value t200536[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3761, undefined, t200536, uint32_t(5)); }), TX(1416)}; invoke(t200534, NM(96), SITE(130339), t200535, uint32_t(2)); }); });
(void)({ const Value t200537 = P14_86850; ({ const Value t200538[] = {({ const Value t200539[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3761, undefined, t200539, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t200537, NM(1806), SITE(130340), t200538, uint32_t(4)); }); });
(void)({ const Value t200540 = P14_86850; ({ const Value t200541[] = {({ const Value t200542[] = {TX(9881)}; call(G.s_3757, undefined, t200542, uint32_t(1)); })}; invoke(t200540, NM(96), SITE(130341), t200541, uint32_t(1)); }); });
(void)({ const Value t200543 = P14_86850; ({ const Value t200544[] = {({ const Value t200545[] = {TX(9881)}; call(G.s_3757, undefined, t200545, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t200543, NM(1805), SITE(130342), t200544, uint32_t(4)); }); });
Value B12_86851 = ({ const Value t200546[] = {G.S82_3771, TX(9852)}; call(G.hull4_3759, undefined, t200546, uint32_t(2)); });
(void)({ const Value t200547 = P14_86850; ({ const Value t200548[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t200547, NM(539), SITE(130343), t200548, uint32_t(3)); }); });
(void)({ const Value t200549 = P14_86850; ({ const Value t200550[] = {({ const Value t200551[] = {TX(9882)}; call(G.m_3758, undefined, t200551, uint32_t(1)); }), TX(1424)}; invoke(t200549, NM(181), SITE(130344), t200550, uint32_t(2)); }); });
(void)({ const Value t200552 = P14_86850; ({ const Value t200553[] = {B12_86851}; invoke(t200552, NM(181), SITE(130345), t200553, uint32_t(1)); }); });
(void)({ const Value t200554[] = {P14_86850, B12_86851, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3762, undefined, t200554, uint32_t(6)); });
(void)({ const Value t200555 = P14_86850; ({ const Value t200556[] = {({ const Value t200557[] = {TX(9883)}; call(G.m_3758, undefined, t200557, uint32_t(1)); }), TX(1424)}; invoke(t200555, NM(181), SITE(130346), t200556, uint32_t(2)); }); });
Value S37_86852 = ({ const Value t200558[] = {TX(9884)}; call(G.m_3758, undefined, t200558, uint32_t(1)); });
(void)({ const Value t200559 = P14_86850; ({ const Value t200560[] = {S37_86852, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t200559, NM(236), SITE(130347), t200560, uint32_t(4)); }); });
(void)({ const Value t200561 = P14_86850; ({ const Value t200562[] = {({ const Value t200563[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_3761, undefined, t200563, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t200561, NM(181), SITE(130348), t200562, uint32_t(3)); }); });
(void)({ const Value t200564 = P14_86850; ({ const Value t200565[] = {TX(9885), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t200564, NM(183), SITE(130349), t200565, uint32_t(4)); }); });
(void)({ const Value t200566 = P14_86850; ({ const Value t200567[] = {TX(9886), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t200566, NM(1805), SITE(130350), t200567, uint32_t(4)); }); });
(void)({ const Value t200568 = P14_86850; ({ const Value t200569[] = {({ const Value t200570[] = {TX(9887)}; call(G.s_3757, undefined, t200570, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.3)}; invoke(t200568, NM(1805), SITE(130351), t200569, uint32_t(4)); }); });
(void)({ const Value t200571 = P14_86850; ({ const Value t200572[] = {({ const Value t200573[] = {TX(9888)}; call(G.s_3757, undefined, t200573, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t200571, NM(183), SITE(130352), t200572, uint32_t(4)); }); });
(void)({ const Value t200574 = P14_86850; ({ const Value t200575[] = {({ const Value t200576[] = {TX(9889)}; call(G.s_3757, undefined, t200576, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t200574, NM(183), SITE(130353), t200575, uint32_t(4)); }); });
(void)({ const Value t200577 = P14_86850; ({ const Value t200578[] = {({ const Value t200579[] = {TX(9890)}; call(G.s_3757, undefined, t200579, uint32_t(1)); }), TX(1424)}; invoke(t200577, NM(96), SITE(130354), t200578, uint32_t(2)); }); });
(void)({ const Value t200580 = P14_86850; ({ const Value t200581[] = {({ const Value t200582[] = {TX(9891)}; call(G.s_3757, undefined, t200582, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t200580, NM(1805), SITE(130355), t200581, uint32_t(4)); }); });
Value K_86853 = ({ const Value t200583[] = {TX(9892)}; call(G.m_3758, undefined, t200583, uint32_t(1)); });
(void)({ const Value t200584 = P14_86850; ({ const Value t200585[] = {K_86853, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200584, NM(236), SITE(130356), t200585, uint32_t(4)); }); });
(void)({ const Value t200586 = P14_86850; ({ const Value t200587[] = {({ const Value t200588[] = {TX(9893)}; call(G.s_3757, undefined, t200588, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t200586, NM(1805), SITE(130357), t200587, uint32_t(4)); }); });
(void)({ const Value t200589 = P14_86850; ({ const Value t200590[] = {({ const Value t200591[] = {TX(9894)}; call(G.s_3757, undefined, t200591, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.28)}; invoke(t200589, NM(1805), SITE(130358), t200590, uint32_t(4)); }); });
(void)({ const Value t200592 = P14_86850; ({ const Value t200593[] = {({ const Value t200594[] = {TX(9895)}; call(G.s_3757, undefined, t200594, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t200592, NM(181), SITE(130359), t200593, uint32_t(2)); }); });
{ double x_86861 = (-39.0);
for (; (x_86861 < (-24.0)); (void)(x_86861 = (x_86861 + 1.4))) {
(void)({ const Value t200596 = P14_86850; ({ const Value t200597[] = {glue({TX(1643), Value(x_86861), TX(9896), Value((x_86861 + 0.5)), TX(9897)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t200596, NM(183), SITE(130360), t200597, uint32_t(4)); }); });
} }
(void)({ const Value t200598 = P14_86850; ({ const Value t200599[] = {({ const Value t200600[] = {TX(9898)}; call(G.s_3757, undefined, t200600, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t200598, NM(96), SITE(130361), t200599, uint32_t(2)); }); });
(void)({ const Value t200601 = P14_86850; ({ const Value t200602[] = {({ const Value t200603[] = {TX(9898)}; call(G.s_3757, undefined, t200603, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200601, NM(1805), SITE(130362), t200602, uint32_t(4)); }); });
{ double x_86862 = 8.0;
for (; (x_86862 < 22.0); (void)(x_86862 = (x_86862 + 1.4))) {
(void)({ const Value t200605 = P14_86850; ({ const Value t200606[] = {glue({TX(1643), Value(x_86862), TX(9899), Value(x_86862), TX(1), Value(((x_86862 < 13.6) ? (84.5 + ((x_86862 - 5.4) * 0.48)) : (88.2 - ((x_86862 - 13.6) * 0.36))))}), Value(0.3), TX(1424), Value(0.5)}; invoke(t200605, NM(1805), SITE(130363), t200606, uint32_t(4)); }); });
} }
(void)({ const Value t200607 = P14_86850; ({ const Value t200608[] = {({ const Value t200609[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3761, undefined, t200609, uint32_t(5)); }), TX(2549)}; invoke(t200607, NM(96), SITE(130364), t200608, uint32_t(2)); }); });
(void)({ const Value t200610 = P14_86850; ({ const Value t200611[] = {({ const Value t200612[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3761, undefined, t200612, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t200610, NM(1805), SITE(130365), t200611, uint32_t(4)); }); });
Value F6_86854 = ({ const Value t200613[] = {TX(9900)}; call(G.s_3757, undefined, t200613, uint32_t(1)); });
(void)({ const Value t200614 = P14_86850; ({ const Value t200615[] = {F6_86854}; invoke(t200614, NM(96), SITE(130366), t200615, uint32_t(1)); }); });
(void)({ const Value t200616 = P14_86850; ({ const Value t200617[] = {F6_86854, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.16)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200616, NM(1806), SITE(130367), t200617, uint32_t(4)); }); });
(void)({ const Value t200618 = P14_86850; ({ const Value t200619[] = {({ const Value t200620[] = {TX(9901)}; call(G.s_3757, undefined, t200620, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t200618, NM(1805), SITE(130368), t200619, uint32_t(4)); }); });
(void)({ const Value t200621 = P14_86850; ({ const Value t200622[] = {({ const Value t200623[] = {TX(9902)}; call(G.s_3757, undefined, t200623, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t200621, NM(1805), SITE(130369), t200622, uint32_t(4)); }); });
for (Walk t200624(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t200624.next();) { const Value t200625 = listOf(t200624.now()); Value x_86863 = element(t200625, 0.0); Value y_86864 = element(t200625, 1.0);
(void)({ const Value t200626 = P14_86850; ({ const Value t200627[] = {({ const Value t200628[] = {x_86863, y_86864, Value(0.55)}; call(G.ring3_3760, undefined, t200628, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200626, NM(96), SITE(130370), t200627, uint32_t(3)); }); });
}
Value H6_86855 = ({ const Value t200629[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_3761, undefined, t200629, uint32_t(5)); });
(void)({ const Value t200630 = P14_86850; ({ const Value t200631[] = {H6_86855, TX(1424)}; invoke(t200630, NM(181), SITE(130371), t200631, uint32_t(2)); }); });
(void)({ const Value t200632 = P14_86850; ({ const Value t200633[] = {H6_86855, Value(0.5), TX(2505), Value(0.8)}; invoke(t200632, NM(183), SITE(130372), t200633, uint32_t(4)); }); });
{ double y_86865 = 58.8;
for (; (y_86865 < 74.0); (void)(y_86865 = (y_86865 + 2.0))) {
{
(void)({ const Value t200635 = P14_86850; ({ const Value t200636[] = {glue({TX(2527), Value(y_86865), TX(9903), Value(y_86865)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200635, NM(1805), SITE(130373), t200636, uint32_t(4)); }); });
(void)({ const Value t200637 = P14_86850; ({ const Value t200638[] = {glue({TX(2527), Value((y_86865 + 0.4)), TX(9903), Value((y_86865 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t200637, NM(1805), SITE(130374), t200638, uint32_t(4)); }); });
}
} }
(void)({ const Value t200639 = P14_86850; ({ const Value t200640[] = {({ const Value t200641[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_3761, undefined, t200641, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t200639, NM(1805), SITE(130375), t200640, uint32_t(4)); }); });
Value L3_86856 = ({ const Value t200642[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_3761, undefined, t200642, uint32_t(5)); });
(void)({ const Value t200643 = P14_86850; ({ const Value t200644[] = {TX(180), L3_86856}; invoke(t200643, NM(257), SITE(130376), t200644, uint32_t(2)); }); });
(void)({ const Value t200645 = P14_86850; ({ const Value t200646[] = {L3_86856, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t200645, NM(1806), SITE(130377), t200646, uint32_t(4)); }); });
{ double x_86866 = 60.0;
for (; (x_86866 < 77.0); (void)(x_86866 = (x_86866 + 1.7))) {
(void)({ const Value t200648 = P14_86850; ({ const Value t200649[] = {glue({TX(1643), Value(x_86866), TX(9904), Value(x_86866), TX(9905)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t200648, NM(1805), SITE(130378), t200649, uint32_t(4)); }); });
} }
(void)({ const Value t200650 = P14_86850; ({ const Value t200651[] = {L3_86856, Value(0.6), TX(2549), Value(0.9)}; invoke(t200650, NM(1805), SITE(130379), t200651, uint32_t(4)); }); });
Value N8_86857 = ({ const Value t200652[] = {TX(9906)}; call(G.m_3758, undefined, t200652, uint32_t(1)); });
(void)({ const Value t200653 = P14_86850; ({ const Value t200654[] = {N8_86857, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.03)}), listed({Value(1.0), TX(1355), Value(0.38)})})}; invoke(t200653, NM(236), SITE(130380), t200654, uint32_t(4)); }); });
(void)({ const Value t200655 = P14_86850; ({ const Value t200656[] = {TX(9907), Value(0.4), TX(2505), Value(0.7)}; invoke(t200655, NM(183), SITE(130381), t200656, uint32_t(4)); }); });
(void)({ const Value t200657 = P14_86850; ({ const Value t200658[] = {({ const Value t200659[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_3761, undefined, t200659, uint32_t(5)); }), TX(1424)}; invoke(t200657, NM(181), SITE(130382), t200658, uint32_t(2)); }); });
{ double x_86867 = 1.0;
for (; (x_86867 < 32.0); (void)(x_86867 = (x_86867 + 1.5))) {
(void)({ const Value t200661 = P14_86850; ({ const Value t200662[] = {glue({TX(1643), Value(x_86867), TX(9908), Value(x_86867), TX(9909)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t200661, NM(1805), SITE(130383), t200662, uint32_t(4)); }); });
} }
{ double y_86868 = 44.6;
for (; (y_86868 < 51.0); (void)(y_86868 = (y_86868 + 1.3))) {
(void)({ const Value t200664 = P14_86850; ({ const Value t200665[] = {glue({TX(9910), Value(y_86868), TX(9911), Value(y_86868)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t200664, NM(183), SITE(130384), t200665, uint32_t(4)); }); });
} }
Value I2_86858 = ({ const Value t200666[] = {TX(9912)}; call(G.s_3757, undefined, t200666, uint32_t(1)); });
(void)({ const Value t200667 = P14_86850; ({ const Value t200668[] = {TX(1857), I2_86858}; invoke(t200667, NM(257), SITE(130385), t200668, uint32_t(2)); }); });
{ double x_86869 = 72.6;
for (; (x_86869 < 80.0); (void)(x_86869 = (x_86869 + 1.2))) {
(void)({ const Value t200670 = P14_86850; ({ const Value t200671[] = {glue({TX(1643), Value(x_86869), TX(9913), Value(x_86869), TX(9914)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t200670, NM(1805), SITE(130386), t200671, uint32_t(4)); }); });
} }
(void)({ const Value t200672 = P14_86850; ({ const Value t200673[] = {I2_86858, Value(0.5), TX(1424), Value(0.7)}; invoke(t200672, NM(1805), SITE(130387), t200673, uint32_t(4)); }); });
Value A3_86859 = ({ const Value t200674[] = {TX(9915)}; call(G.m_3758, undefined, t200674, uint32_t(1)); });
(void)({ const Value t200675 = P14_86850; ({ const Value t200676[] = {A3_86859}; invoke(t200675, NM(181), SITE(130388), t200676, uint32_t(1)); }); });
(void)({ const Value t200677 = P14_86850; ({ const Value t200678[] = {A3_86859, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t200677, NM(236), SITE(130389), t200678, uint32_t(4)); }); });
(void)({ const Value t200679 = P14_86850; ({ const Value t200680[] = {TX(9916), Value(0.35), TX(2505), Value(0.4)}; invoke(t200679, NM(183), SITE(130390), t200680, uint32_t(4)); }); });
Value D9_86860 = ({ const Value t200681[] = {TX(9917)}; call(G.m_3758, undefined, t200681, uint32_t(1)); });
(void)({ const Value t200682 = P14_86850; ({ const Value t200683[] = {D9_86860}; invoke(t200682, NM(181), SITE(130391), t200683, uint32_t(1)); }); });
(void)({ const Value t200684 = P14_86850; ({ const Value t200685[] = {D9_86860, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t200684, NM(236), SITE(130392), t200685, uint32_t(4)); }); });
(void)({ const Value t200686 = P14_86850; ({ const Value t200687[] = {TX(9918), Value(0.4), TX(2505), Value(0.6)}; invoke(t200686, NM(183), SITE(130393), t200687, uint32_t(4)); }); });
for (Walk t200688(listed({Value(40.0), Value(83.0)})); t200688.next();) { Value x_86870 = t200688.now();
(void)({ const Value t200689 = P14_86850; ({ const Value t200690[] = {({ const Value t200691[] = {x_86870, Value(20.4), Value(0.6)}; call(G.ring3_3760, undefined, t200691, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200689, NM(96), SITE(130394), t200690, uint32_t(3)); }); });
}
(void)({ const Value t200692 = P14_86850; ({ const Value t200693[] = {({ const Value t200694[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3760, undefined, t200694, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200692, NM(181), SITE(130395), t200693, uint32_t(3)); }); });
(void)({ const Value t200695 = P14_86850; ({ const Value t200696[] = {TX(9919), Value(1.2), TX(2532), Value(1.0)}; invoke(t200695, NM(1805), SITE(130396), t200696, uint32_t(4)); }); });
for (Walk t200697(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t200697.next();) { const Value t200698 = listOf(t200697.now()); Value x_86871 = element(t200698, 0.0); Value y_86872 = element(t200698, 1.0);
{
(void)({ const Value t200699 = P14_86850; ({ const Value t200700[] = {({ const Value t200701[] = {add(x_86871, Value(0.3)), Value((num(y_86872) - 1.4)), Value(10.8)}; call(G.ring3_3760, undefined, t200701, uint32_t(3)); }), TX(1766), Value(0.3)}; invoke(t200699, NM(96), SITE(130397), t200700, uint32_t(3)); }); });
(void)({ const Value t200702 = P14_86850; ({ const Value t200703[] = {({ const Value t200704[] = {x_86871, y_86872, Value(10.4)}; call(G.ring3_3760, undefined, t200704, uint32_t(3)); }), TX(1424)}; invoke(t200702, NM(96), SITE(130398), t200703, uint32_t(2)); }); });
(void)({ const Value t200705 = P14_86850; ({ const Value t200706[] = {TX(180), ({ const Value t200707[] = {x_86871, y_86872, Value(9.3)}; call(G.ring3_3760, undefined, t200707, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t200705, NM(257), SITE(130399), t200706, uint32_t(3)); }); });
(void)({ const Value t200708 = P14_86850; ({ const Value t200709[] = {({ const Value t200710[] = {x_86871, y_86872, Value(9.3)}; call(G.ring3_3760, undefined, t200710, uint32_t(3)); }), Value((num(y_86872) - 9.3)), add(y_86872, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t200708, NM(1806), SITE(130400), t200709, uint32_t(4)); }); });
{ double q2_86873 = (-8.0);
for (; (q2_86873 < 8.4); (void)(q2_86873 = (q2_86873 + 1.15))) {
{
double e_86874 = std::sqrt(((9.0 * 9.0) - ({ double t200712 = q2_86873; (t200712 * q2_86873); })));
(void)({ const Value t200713 = P14_86850; ({ const Value t200714[] = {glue({TX(1643), add(x_86871, Value(q2_86873)), TX(1), Value((num(y_86872) - e_86874)), TX(2502), add(x_86871, Value(q2_86873)), TX(1), add(y_86872, Value(e_86874))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t200713, NM(1805), SITE(130401), t200714, uint32_t(4)); }); });
}
} }
(void)({ const Value t200715 = P14_86850; ({ const Value t200716[] = {({ const Value t200717[] = {x_86871, y_86872, Value(2.3)}; call(G.ring3_3760, undefined, t200717, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t200715, NM(1805), SITE(130402), t200716, uint32_t(4)); }); });
(void)({ const Value t200718 = P14_86850; ({ const Value t200719[] = {({ const Value t200720[] = {x_86871, y_86872, Value(9.7)}; call(G.ring3_3760, undefined, t200720, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t200718, NM(1805), SITE(130403), t200719, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121130
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87011 = c[0]; 
return ({ const Value t201530[] = {({ const Value t201531[] = {s2_87011}; call(G.list2_3779, undefined, t201531, uint32_t(1)); }), Value(true)}; call(G.curve2_3780, undefined, t201530, uint32_t(2)); });
}
// secOf 121134
Value w14793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87022 = c[0]; Value t201536 = c[1]; if (t201536.undef()) t201536 = Value(1.0); Value from3_87023 = t201536; 
Value a2_87024 = ({ const Value t201537[] = {s2_87022}; call(G.list2_3779, undefined, t201537, uint32_t(1)); }); Value out10_87025 = Value(array());
{ Value i_87026 = from3_87023;
for (; ({ Value t201539 = i_87026; less(t201539, lengthOf(a2_87024, SITE(130673)), 0); }); (i_87026 = Value((num(i_87026) + 1.0)))) {
{
Value p_87027 = element(a2_87024, i_87026); Value q2_87028 = element(a2_87024, add(i_87026, Value(1.0)));
(void)({ const Value t201540 = out10_87025; ({ const Value t201541[] = {listed({element(p_87027, 0.0), element(p_87027, 1.0)})}; invoke(t201540, NM(2), SITE(130674), t201541, uint32_t(1)); }); });
if (!truthy(q2_87028)) {
break;
}
Value u_87029 = ({ const Value t201542 = element(a2_87024, (num(i_87026) - 1.0)); truthy(t201542) ? t201542 : p_87027; }); Value v_87030 = ({ const Value t201543 = element(a2_87024, add(i_87026, Value(2.0))); truthy(t201543) ? t201543 : listed({Value((-num(element(p_87027, 0.0)))), element(p_87027, 1.0)}); }); double l_87032 = f14794(p_87027, q2_87028); Value A3_87034 = f14795(u_87029, p_87027, q2_87028, element(p_87027, 2.0), q2_87028, p_87027, l_87032); Value B12_87035 = f14795(p_87027, q2_87028, v_87030, element(q2_87028, 2.0), q2_87028, p_87027, l_87032);
if (!truthy(({ const Value t201544 = element(p_87027, 2.0); !truthy(t201544) ? t201544 : element(q2_87028, 2.0); }))) {
for (Walk t201545(listed({Value(0.33), Value(0.67)})); t201545.next();) { Value k_87042 = t201545.now();
{
double k2_87043 = (num(k_87042) * num(k_87042)); double k3_87044 = (k2_87043 * num(k_87042));
(void)({ const Value t201546 = out10_87025; ({ const Value t201547[] = {listed({({ const Value t201548[] = {Value(f14796(0.0, k3_87044, k2_87043, p_87027, k_87042, A3_87034, q2_87028, B12_87035))}; call(G.R_3778, undefined, t201548, uint32_t(1)); }), ({ const Value t201549[] = {Value(f14796(1.0, k3_87044, k2_87043, p_87027, k_87042, A3_87034, q2_87028, B12_87035))}; call(G.R_3778, undefined, t201549, uint32_t(1)); })})}; invoke(t201546, NM(2), SITE(130675), t201547, uint32_t(1)); }); });
}
}
}
}
} }
return out10_87025;
}
// back3 121212
Value w14811(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87123 = c[0]; Value d_87124 = c[1]; Value y02_87125 = c[2]; Value y12_87126 = c[3]; 
if (truthy(get(get(P14_87123, NM(112), SITE(130721)), NM(540), SITE(130722)))) {
return undefined;
}
(void)({ const Value t201690 = P14_87123; ({ const Value t201691[] = {d_87124, G.SUIT2_3798}; invoke(t201690, NM(181), SITE(130723), t201691, uint32_t(2)); }); });
(void)({ const Value t201692 = P14_87123; ({ const Value t201693[] = {d_87124, y02_87125, y12_87126, listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201692, NM(236), SITE(130724), t201693, uint32_t(4)); }); });
(void)({ const Value t201694 = P14_87123; ({ const Value t201695[] = {d_87124, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t201694, NM(1804), SITE(130725), t201695, uint32_t(4)); }); });
(void)({ const Value t201696 = P14_87123; ({ const Value t201697[] = {d_87124, Value(0.4), TX(1424), Value(0.6)}; invoke(t201696, NM(183), SITE(130726), t201697, uint32_t(4)); }); });
return undefined;
}
// bars3 123541
Value w14902(const Call& c) { (void)c;     Value P14_87598 = c[0]; Value y02_87599 = c[1]; Value y12_87600 = c[2]; Value n3_87601 = c[3]; Value x_87602 = c[4]; Value t206397 = c[5]; if (t206397.undef()) t206397 = TX(2510); Value col_87603 = t206397; Value t206398 = c[6]; if (t206398.undef()) t206398 = Value(0.8); Value w_87604 = t206398; Value t206399 = c[7]; if (t206399.undef()) t206399 = Value(0.9); Value a2_87605 = t206399; 
{ double i_87606 = 0.0;
for (; less(Value(i_87606), n3_87601, 0); (i_87606 = (i_87606 + 1.0))) {
{
Value y_87607 = add(y02_87599, Value(({ double t206402 = ({ double t206401 = (num(y12_87600) - num(y02_87599)); (t206401 * i_87606); }); (t206402 / (num(n3_87601) - 1.0)); })));
(void)({ const Value t206403 = P14_87598; ({ const Value t206404[] = {glue({TX(1643), Value((-num(x_87602))), TX(1), y_87607, TX(2502), x_87602, TX(1), y_87607}), w_87604, col_87603, a2_87605}; invoke(t206403, NM(183), SITE(132292), t206404, uint32_t(4)); }); });
}
} }
return undefined;
}
// on2 125089
Value w14970(const Call& c) { (void)c;     Value P14_87984 = c[0]; Value kind3_87985 = c[1]; 
return Value((equal(get(get(P14_87984, NM(112), SITE(133335)), NM(204), SITE(133336)), TX(8817)) || less(({ const Value t208985 = ({ Value t208983; t208983 = ({ const Value t208984 = get(get(P14_87984, NM(112), SITE(133337)), NM(204), SITE(133338)); if (t208984.none()) goto L208982; element(t208984, kind3_87985); }); L208982: t208983; }); truthy(t208985) ? t208985 : Value(0.0); }), Value(0.3), 1)));
}
// draw 130638
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89529 = c[0]; Value L3_89530 = c[1]; Value X_89531 = c[2]; 
const Value t218996 = listOf(({ const Value t218995[] = {P14_89529, L3_89530, X_89531, made(SHAPE(2093), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3968, undefined, t218995, uint32_t(4)); })); Value x_89532 = element(t218996, 0.0); Value y_89533 = element(t218996, 1.0);
(void)({ const Value t218997[] = {P14_89529, Value((num(x_89532) * 0.7)), Value((num(x_89532) * 0.5)), Value(0.0), Value((num(y_89533) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3953, undefined, t218997, uint32_t(7)); });
(void)({ const Value t218998[] = {P14_89529, ({ const Value t218999[] = {Value((num(x_89532) * 0.9)), Value(0.0), Value((num(x_89532) * 0.86)), Value((num(y_89533) - 12.0))}; call(G.two5_3965, undefined, t218999, uint32_t(4)); }), Value(0.18)}; call(G.fold_3958, undefined, t218998, uint32_t(3)); });
return undefined;
}
// draw 130644
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89534 = c[0]; Value L3_89535 = c[1]; Value X_89536 = c[2]; 
const Value t219001 = listOf(({ const Value t219000[] = {P14_89534, L3_89535, X_89536, made(SHAPE(2086), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3956, undefined, t219000, uint32_t(4)); })); Value x_89537 = element(t219001, 0.0); Value y_89538 = element(t219001, 1.0);
(void)({ const Value t219002[] = {P14_89534, ({ const Value t219003[] = {Value((num(x_89537) * 0.66)), Value(0.0), Value((num(x_89537) * 0.44)), y_89538}; call(G.between4_3967, undefined, t219003, uint32_t(4)); }), Value(0.0), y_89538, Value(0.07)}; call(G.raise_3959, undefined, t219002, uint32_t(5)); });
(void)({ const Value t219004[] = {P14_89534, ({ const Value t219005[] = {Value((num(x_89537) * 0.66)), Value(0.0), Value((num(x_89537) * 0.44)), y_89538}; call(G.two5_3965, undefined, t219005, uint32_t(4)); }), Value(0.36)}; call(G.fold_3958, undefined, t219004, uint32_t(3)); });
(void)({ const Value t219006[] = {P14_89534, Value((num(x_89537) * 0.34)), Value((num(L3_89535) * 0.38))}; call(G.jets_3964, undefined, t219006, uint32_t(3)); });
return undefined;
}
// function 131121
Value w15293(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_89891 = c.fn->held_()[0];  Value x_89895 = c[0]; 
return ({ const Value t219725[] = {x_89895, tail3_89891}; call(G.at9_3982, undefined, t219725, uint32_t(2)); });
}
// changed 131859
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90170 = c[0]; Value r_90171 = c[1]; 
Value l_90172 = element(G.LEVELS3_4009, level2_90170);
return ({ const Value t220478 = ({ const Value t220476 = G.RULES_4006; ({ const Value t220477[] = {Value(function(w15370, "", 1, {}, 2))}; invoke(t220476, NM(16), SITE(137935), t220477, uint32_t(1)); }); }); ({ const Value t220479[] = {Value(function(w15371, "", 1, {l_90172, r_90171}, 2))}; invoke(t220478, NM(52), SITE(137936), t220479, uint32_t(1)); }); });
}
// function 133429
Value w15523(const Call& c) { (void)c;   const double day17_91162 = num(c.fn->held_()[0]);  Value v_91175 = c[0]; 
return Value((num(v_91175) * day17_91162));
}
// far7 134009
Value f15566(Value c2_91384, double k_91385, Value K_91366, Value L3_91367) { 
return ({ const Value t223393 = K_91366; ({ const Value t223394[] = {c2_91384, get(L3_91367, NM(274), SITE(140442)), Value(k_91385)}; invoke(t223393, NM(234), SITE(140443), t223394, uint32_t(3)); }); });
}
// bodies 134480
Value w15617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91637 = c[0]; Value far7_91638 = c[1]; Value K_91639 = c[2]; Value L3_91640 = c[3]; Value lit6_91641 = c[4]; Value O2_91642 = c[5]; Value seen2_91643 = c[6]; Value roofed3_91644 = c[7]; 
Value gl_91645 = get(self, NM(312), SITE(141302)); Value g_91646 = get(gl_91645, NM(236), SITE(141303)); Value sun_91647 = get(get(K_91639, NM(321), SITE(141304)), NM(262), SITE(141305)); double a2_91649 = Jmax(0.02, std::sin(num(get(sun_91647, NM(324), SITE(141306)))));
(void)({ const Value t224356 = g_91646; ({ const Value t224357[] = {get(g_91646, NM(1673), SITE(141307))}; invoke(t224356, NM(3222), SITE(141308), t224357, uint32_t(1)); }); });
(void)({ const Value t224358 = gl_91645; ({ const Value t224359[] = {TX(660), made(SHAPE(2168), {Value(0.0), seen2_91643, Value(0.0), listed({Value(({ double t224360 = std::sin(num(get(sun_91647, NM(327), SITE(141309)))); (t224360 * std::cos(num(get(sun_91647, NM(324), SITE(141310))))); })), Value(a2_91649), Value(({ double t224361 = (-std::cos(num(get(sun_91647, NM(327), SITE(141311))))); (t224361 * std::cos(num(get(sun_91647, NM(324), SITE(141312))))); }))}), Value((truthy(roofed3_91644) ? 0.0 : ({ double t224363 = Jmin(1.0, num(get(L3_91640, NM(282), SITE(141313)))); (t224363 * num(({ const Value t224362[] = {Value(std::sin(num(get(sun_91647, NM(324), SITE(141314))))), Value((-0.02)), Value(0.06)}; call(G.ease_225, undefined, t224362, uint32_t(3)); }))); }))), listed({Value(f15618(0.0, L3_91640)), Value(f15618(1.0, L3_91640)), Value(f15618(2.0, L3_91640))}), listed({Value(f15618(3.0, L3_91640)), Value(f15618(4.0, L3_91640)), Value(f15618(5.0, L3_91640))})})}; invoke(t224358, NM(599), SITE(141315), t224359, uint32_t(2)); }); });

{ Value n3_91656 = lengthOf(near13_91637, SITE(141316));
for (; truthy(({ const double t224365 = num(n3_91656); n3_91656 = Value((t224365 - 1.0)); t224365; })); ) {
{
Value q2_91657 = element(near13_91637, n3_91656);
bool on13_91658 = false;
for (Walk t224366(get(q2_91657, NM(440), SITE(141317))); t224366.next();) { Value i_91659 = t224366.now();
if (truthy(({ Value t224368; t224368 = ({ const Value t224369 = i_91659; if (t224369.none()) goto L224367; get(t224369, NM(444), SITE(141318)); }); L224367: t224368; }))) {
{
if (!on13_91658) {
{
(void)({ const Value t224370 = gl_91645; ({ const Value t224371[] = {TX(2491), ({ const Value t224372[] = {q2_91657}; call(O2_91642, undefined, t224372, uint32_t(1)); })}; invoke(t224370, NM(179), SITE(141319), t224371, uint32_t(2)); }); });
(void)(on13_91658 = true);
}
}
(void)f15619(i_91659, gl_91645, lit6_91641);
}
}
}
}
} }
Value edge5_91651 = ({ const Value t224373 = near13_91637; ({ const Value t224374[] = {Value(function(w15621, "", 1, {K_91639, seen2_91643}, 2))}; invoke(t224373, NM(52), SITE(141320), t224374, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_91651, SITE(141321)))) {
{
(void)({ const Value t224375 = gl_91645; ({ const Value t224376[] = {TX(13449), Value(1.0)}; invoke(t224375, NM(179), SITE(141322), t224376, uint32_t(2)); }); });

(void)({ const Value t224377 = g_91646; ({ const Value t224378[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t224377, NM(3345), SITE(141323), t224378, uint32_t(4)); }); });
(void)f15623(edge5_91651, gl_91645, O2_91642, lit6_91641);
(void)({ const Value t224379 = g_91646; ({ const Value t224380[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224379, NM(3345), SITE(141324), t224380, uint32_t(4)); }); });
(void)({ const Value t224381 = g_91646; ({ const Value t224382[] = {get(g_91646, NM(1673), SITE(141325))}; invoke(t224381, NM(1674), SITE(141326), t224382, uint32_t(1)); }); });
(void)({ const Value t224383 = g_91646; ({ const Value t224384[] = {get(g_91646, NM(3293), SITE(141327))}; invoke(t224383, NM(3294), SITE(141328), t224384, uint32_t(1)); }); });
(void)f15623(edge5_91651, gl_91645, O2_91642, lit6_91641);
(void)({ const Value t224385 = g_91646; ({ const Value t224386[] = {get(g_91646, NM(1673), SITE(141329))}; invoke(t224385, NM(3222), SITE(141330), t224386, uint32_t(1)); }); });
(void)({ const Value t224387 = gl_91645; ({ const Value t224388[] = {TX(13449), Value(0.0)}; invoke(t224387, NM(179), SITE(141331), t224388, uint32_t(2)); }); });
}
}
(void)({ const Value t224389 = gl_91645; ({ const Value t224390[] = {TX(13450), Value(1000000.0)}; invoke(t224389, NM(179), SITE(141332), t224390, uint32_t(2)); }); });
for (Walk t224391(far7_91638); t224391.next();) { Value q2_91665 = t224391.now();
{
(void)({ const Value t224392 = gl_91645; ({ const Value t224393[] = {TX(2491), ({ const Value t224394 = self; ({ const Value t224395[] = {q2_91665, get(self, NM(805), SITE(141333))}; invoke(t224394, NM(3353), SITE(141334), t224395, uint32_t(2)); }); })}; invoke(t224392, NM(179), SITE(141335), t224393, uint32_t(2)); }); });
(void)f15619(q2_91665, gl_91645, lit6_91641);
}
}
(void)({ const Value t224396 = g_91646; ({ const Value t224397[] = {get(g_91646, NM(1673), SITE(141336))}; invoke(t224396, NM(1674), SITE(141337), t224397, uint32_t(1)); }); });
return undefined;
}
// function 134771
Value w15645(const Call& c) { (void)c;     Value a2_91868 = c[0]; Value b_91869 = c[1]; 
return Value(({ Value t224938 = get(get(element(b_91869, 1.0), NM(112), SITE(141861)), NM(3374), SITE(141862)); (num(t224938) - num(get(get(element(a2_91868, 1.0), NM(112), SITE(141863)), NM(3374), SITE(141864)))); }));
}
// function 135004
Value w15685(const Call& c) { (void)c;   const Value w_92081 = c.fn->held_()[0];  const Value t225321 = listOf(c[0]); Value u_92088 = element(t225321, 0.0); Value v_92089 = element(t225321, 1.0); Value c2_92090 = element(t225321, 2.0); 
return listed({add(u_92088, Value((num(w_92081) * 0.85))), Value((num(v_92089) - 0.3)), c2_92090});
}
// function 136702
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value n3_92541 = c[0]; 
return Value(Jround(num(({ const Value t227449[] = {n3_92541, Value(0.0), Value(255.0)}; call(G.clamp14_4151, undefined, t227449, uint32_t(3)); }))));
}
// clamp17 137379
Value w15865(const Call& c) { (void)c;     Value x_92800 = c[0]; Value t228194 = c[1]; if (t228194.undef()) t228194 = Value(0.0); Value a2_92801 = t228194; Value t228195 = c[2]; if (t228195.undef()) t228195 = Value(1.0); Value b_92802 = t228195; 
return (less(x_92800, a2_92801, 0) ? a2_92801 : (less(x_92800, b_92802, 1) ? b_92802 : x_92800));
}
// crashStep 138607
Value w15969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93229 = c[0]; Value t_93230 = c[1]; 
Value c2_93231 = get(self, NM(1982), SITE(144629)); Value g_93232 = get(self, NM(3158), SITE(144630)); Value old3_93233 = get(c2_93231, NM(122), SITE(144631)); Value h4_93234 = get(c2_93231, NM(1307), SITE(144632)); Value ps_93235 = get(self, NM(2408), SITE(144633)); Value k_93236 = get(self, NM(56), SITE(144634)); bool bike2_93237 = equal(k_93236, TX(1226));
(void)({ const Value t229249 = c2_93231; const Value t229251 = get(t229249, NM(122), SITE(144635)); const Value t229252 = add(t229251, dt_93229); set(t229249, NM(122), t229252, SITE(144636)); t229252; });
Value u_93238 = get(c2_93231, NM(122), SITE(144637));
(void)({ const Value t229254 = get(({ const Value t229253[] = {c2_93231, u_93238}; call(G.travel_3483, undefined, t229253, uint32_t(2)); }), NM(237), SITE(144638)); set(self, NM(237), t229254, SITE(144639)); t229254; });
if ((!truthy(get(c2_93231, NM(2951), SITE(144640))) && less(u_93238, Value((num(get(c2_93231, NM(830), SITE(144641))) * 0.3)), 1))) {
{
(void)({ const bool t229255 = true; set(c2_93231, NM(2951), Value(t229255), SITE(144642)); t229255; });
(void)({ const Value t229256 = self; ({ const Value t229257[] = {c2_93231}; invoke(t229256, NM(940), SITE(144643), t229257, uint32_t(1)); }); });
}
}
if (!bike2_93237) {
{
if (less(u_93238, get(c2_93231, NM(78), SITE(144644)), 0)) {
(void)({ const Value t229259 = ({ const Value t229258[] = {c2_93231, u_93238, k_93236, get(self, NM(1118), SITE(144645))}; call(G.tail_3484, undefined, t229258, uint32_t(4)); }); set(ps_93235, NM(645), t229259, SITE(144646)); t229259; });
} else {
if (!truthy(get(c2_93231, NM(764), SITE(144647)))) {
{
(void)({ const bool t229260 = true; set(c2_93231, NM(764), Value(t229260), SITE(144648)); t229260; });
(void)({ const double t229261 = 0.0; set(ps_93235, NM(645), Value(t229261), SITE(144649)); t229261; });
(void)({ const double t229262 = ((-0.9) * Jmin(1.0, num(h4_93234))); set(ps_93235, NM(3441), Value(t229262), SITE(144650)); t229262; });
(void)({ const Value t229263 = ps_93235; const Value t229265 = get(t229263, NM(3442), SITE(144651)); const Value t229266 = add(t229265, Value((0.5 * num(h4_93234)))); set(t229263, NM(3442), t229266, SITE(144652)); t229266; });
{ double n3_93239 = 0.0;
for (; ({ double t229268 = n3_93239; (t229268 < ((6.0 * num(h4_93234)) + 1.0)); }); (n3_93239 = (n3_93239 + 1.0))) {
(void)({ const Value t229269 = self; ({ const Value t229270[] = {Value(5.0), ({ Value t229271 = get(self, NM(222), SITE(144653)); add(t229271, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t229272 = get(self, NM(273), SITE(144654)); add(t229272, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t229269, NM(795), SITE(144655), t229270, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t229273 = get(c2_93231, NM(3451), SITE(144656)); equal(t229273, ({ 0.0; undefined; })); })) {
(void)({ const Value t229276 = ({ const Value t229274 = self; ({ const Value t229275[] = {get(c2_93231, NM(1830), SITE(144657)), h4_93234}; invoke(t229274, NM(3452), SITE(144658), t229275, uint32_t(2)); }); }); set(c2_93231, NM(3451), t229276, SITE(144659)); t229276; });
}
if (((less(get(c2_93231, NM(3451), SITE(144660)), Value(0.0), 1) && less(old3_93233, get(c2_93231, NM(3451), SITE(144661)), 0)) && less(u_93238, get(c2_93231, NM(3451), SITE(144662)), 3))) {
{
(void)({ const double t229277 = ((-0.42) * Jmin(1.0, num(h4_93234))); set(ps_93235, NM(3441), Value(t229277), SITE(144663)); t229277; });
(void)({ const Value t229278 = ps_93235; const Value t229280 = get(t229278, NM(3442), SITE(144664)); const double t229281 = (num(t229280) - (0.3 * Jmin(1.0, num(h4_93234)))); set(t229278, NM(3442), Value(t229281), SITE(144665)); t229281; });
{ double n3_93240 = 0.0;
for (; ({ double t229283 = n3_93240; (t229283 < ((4.0 * num(h4_93234)) + 1.0)); }); (n3_93240 = (n3_93240 + 1.0))) {
(void)({ const Value t229284 = self; ({ const Value t229285[] = {Value(5.0), ({ Value t229287 = ({ Value t229286 = get(self, NM(222), SITE(144666)); add(t229286, get(g_93232, NM(359), SITE(144667))); }); add(t229287, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t229288 = get(self, NM(273), SITE(144668)); add(t229288, call(G.bi_3468, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t229284, NM(795), SITE(144669), t229285, uint32_t(6)); }); });
} }
}
}
if (bike2_93237) {
{
(void)({ const double t229292 = (less(u_93238, Value(0.85), 0) ? (({ double t229291 = std::sin((num(({ const Value t229289[] = {Value((num(u_93238) / 0.85))}; call(G.clamp18_4206, undefined, t229289, uint32_t(1)); })) * M_PI)); (t229291 * num(({ const Value t229290[] = {Value((num(h4_93234) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_4206, undefined, t229290, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_93235, NM(645), Value(t229292), SITE(144670)); t229292; });
if (truthy(get(c2_93231, NM(1948), SITE(144671)))) {
{
(void)({ const Value t229294 = ({ const Value t229293[] = {Value(((num(u_93238) - 0.75) / 0.45))}; call(G.ease9_4208, undefined, t229293, uint32_t(1)); }); set(c2_93231, NM(2895), t229294, SITE(144672)); t229294; });
if ((less(old3_93233, Value(1.2), 0) && less(u_93238, Value(1.2), 3))) {
{ double n3_93241 = 0.0;
for (; (n3_93241 < 5.0); (n3_93241 = (n3_93241 + 1.0))) {
(void)({ const Value t229296 = self; ({ const Value t229297[] = {Value(5.0), ({ Value t229298 = get(self, NM(222), SITE(144673)); add(t229298, Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3468, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t229296, NM(795), SITE(144674), t229297, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t229301 = ({ const Value t229300 = ({ const Value t229299 = get(self, NM(3434), SITE(144675)); !truthy(t229299) ? t229299 : Value(less(h4_93234, Value(0.35), 1)); }); !truthy(t229300) ? t229300 : Value(less(u_93238, add(Value(0.12), get(c2_93231, NM(830), SITE(144676))), 1)); }); !truthy(t229301) ? t229301 : Value(equal(k_93236, TX(2525))); }))) {
{
(void)({ const bool t229302 = false; set(self, NM(3434), Value(t229302), SITE(144677)); t229302; });
(void)({ const Value t229308 = ({ const Value t229303 = self; ({ const Value t229304[] = {get(G.BIT_3475, NM(596), SITE(144678)), Value((num(({ Value t229305 = get(self, NM(222), SITE(144679)); add(t229305, get(g_93232, NM(359), SITE(144680))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t229306[] = {Value(1.9), Value(3.0)}; call(G.between3_3469, undefined, t229306, uint32_t(2)); }))) - num(h4_93234))), ({ const Value t229307[] = {Value(0.8), Value(2.0)}; call(G.between3_3469, undefined, t229307, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229303, NM(3159), SITE(144681), t229304, uint32_t(8)); }); }); set(c2_93231, NM(596), t229308, SITE(144682)); t229308; });
}
}
if (((less(h4_93234, Value(0.25), 1) && less(u_93238, Value(0.7), 1)) && !truthy(({ const Value t229309 = G.AIR_4; ({ const Value t229310[] = {get(self, NM(110), SITE(144683))}; invoke(t229309, NM(57), SITE(144684), t229310, uint32_t(1)); }); })))) {
{
double s2_93242 = ((0.9 * Jmin(1.0, num(h4_93234))) * std::exp(((-(num(u_93238) - 0.7)) * 0.22)));
if ((s2_93242 > 0.06)) {
{ Value n3_93243 = ({ const Value t229312 = self; ({ const Value t229313[] = {Value(0.0), Value((26.0 * s2_93242)), dt_93229}; invoke(t229312, NM(2796), SITE(144685), t229313, uint32_t(3)); }); });
for (; truthy(({ const double t229314 = num(n3_93243); n3_93243 = Value((t229314 - 1.0)); t229314; })); ) {
(void)({ const Value t229315 = self; ({ const Value t229316[] = {Value(1.0), ({ Value t229322 = ({ Value t229321 = get(self, NM(222), SITE(144686)); add(t229321, Value((truthy(({ const Value t229319 = G.REAR_4219; ({ const Value t229320[] = {get(self, NM(110), SITE(144692))}; invoke(t229319, NM(57), SITE(144693), t229320, uint32_t(1)); }); })) ? (({ Value t229317 = get(g_93232, NM(532), SITE(144687)); (num(t229317) - num(get(c2_93231, NM(181), SITE(144688)))); }) - 0.4) : ({ Value t229318 = add(get(get(self, NM(128), SITE(144689)), NM(1916), SITE(144690)), Value(0.4)); (num(t229318) - (num(get(c2_93231, NM(181), SITE(144691))) * 0.6)); })))); }); add(t229322, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_93232, NM(428), SITE(144694))) * 0.55)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t229323[] = {Value(1.2), Value(2.4)}; call(G.between3_3469, undefined, t229323, uint32_t(2)); }), Value((0.5 + s2_93242))}; invoke(t229315, NM(795), SITE(144695), t229316, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2340), SITE(144696))) && less(get(t_93230, NM(1756), SITE(144697)), Value(4.0), 3)) && less(u_93238, Value((truthy(({ const bool t229326 = less(get(t_93230, NM(1206), SITE(144700)), Value(0.0), 1); t229326 ? Value(t229326) : ({ const Value t229324 = self; ({ const Value t229325[] = {t_93230}; invoke(t229324, NM(3453), SITE(144701), t229325, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_93231, NM(1948), SITE(144699)), Value(0.0)) ? 1.0 : (equal(get(c2_93231, NM(1948), SITE(144698)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t229327 = true; set(self, NM(2340), Value(t229327), SITE(144702)); t229327; });
(void)({ const Value t229328 = self; ({ const Value t229329[] = {TX(8451), t_93230}; invoke(t229328, NM(2931), SITE(144703), t229329, uint32_t(2)); }); });
}
}
return undefined;
}
// settle3 142190
Value f16258(Box* land_94997) { 
if (!truthy(land_94997->v)) {
return undefined;
}
(void)({ const Value t234660[] = {get(land_94997->v, NM(122), SITE(149532))}; call(global(NM(1214), SITE(149531)), undefined, t234660, uint32_t(1)); });
Value f3_95017 = get(land_94997->v, NM(181), SITE(149533));
(void)(land_94997->v = null);
(void)call(f3_95017, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w16258(const Call& c) { (void)c; Box* land_94997 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f16258(land_94997)); }
// along2 142532
Value w16305(const Call& c) { (void)c;     Value a2_95140 = c[0]; Value k_95141 = c[1]; 
double n3_95142 = (num(lengthOf(a2_95140, SITE(149996))) - 1.0);
if (less(k_95141, Value(0.0), 2)) {
return element(a2_95140, 0.0);
}
if (less(k_95141, Value(n3_95142), 3)) {
return element(a2_95140, n3_95142);
}
double i_95143 = double(i32(num(k_95141)) | i32(0.0)); double f3_95144 = (num(k_95141) - i_95143); double d_95145 = ({ Value t235105 = element(a2_95140, (i_95143 + 1.0)); (num(t235105) - num(element(a2_95140, i_95143))); });
if ((d_95145 <= 0.0)) {
return add(element(a2_95140, i_95143), Value((d_95145 * f3_95144)));
}
double u_95147 = f16306(((i_95143 > 0.0) ? ({ Value t235106 = element(a2_95140, i_95143); (num(t235106) - num(element(a2_95140, (i_95143 - 1.0)))); }) : 0.0), d_95145); double v_95148 = f16306(d_95145, (((i_95143 + 2.0) <= n3_95142) ? ({ Value t235107 = element(a2_95140, (i_95143 + 2.0)); (num(t235107) - num(element(a2_95140, (i_95143 + 1.0)))); }) : d_95145));
return add(element(a2_95140, i_95143), Value((f3_95144 * (u_95147 + (f3_95144 * ((((3.0 * d_95145) - (2.0 * u_95147)) - v_95148) + (f3_95144 * ((u_95147 + v_95148) - (2.0 * d_95145)))))))));
}
// function 143821
Value w16514(const Call& c) { Globals& G = *now_; (void)c;     Value e_95595 = c[0]; 
return Value((({ Value t237340 = ({ Value t237337 = ({ const Value t237335[] = {e_95595, TX(1903)}; call(G.at12_4391, undefined, t237335, uint32_t(2)); }); add(t237337, Value((0.5 * num(({ const Value t237336[] = {e_95595, TX(14026), TX(14028), TX(14030), TX(14024)}; call(G.at12_4391, undefined, t237336, uint32_t(5)); }))))); }); (num(t237340) * num(({ Value t237339 = ({ Value t237338 = get(e_95595, NM(263), SITE(151824)); add(t237338, get(e_95595, NM(3664), SITE(151825))); }); add(t237339, get(e_95595, NM(3663), SITE(151826))); }))); }) * 0.6));
}
// function 143824
Value w16516(const Call& c) { (void)c;     Value e_95597 = c[0]; 
return Value(({ Value t237353 = ({ Value t237349 = ({ const Value t237345 = e_95597; ({ const Value t237346[] = {TX(3334), TX(57)}; invoke(t237345, NM(53), SITE(151830), t237346, uint32_t(2)); }); }); add(t237349, Value((0.4 * num(({ const Value t237347 = e_95597; ({ const Value t237348[] = {TX(182)}; invoke(t237347, NM(53), SITE(151831), t237348, uint32_t(1)); }); }))))); }); (num(t237353) * num(({ Value t237352 = ({ Value t237351 = ({ Value t237350 = get(e_95597, NM(3663), SITE(151832)); add(t237350, get(e_95597, NM(3664), SITE(151833))); }); add(t237351, Value((0.35 * num(get(e_95597, NM(326), SITE(151834)))))); }); add(t237352, Value((0.15 * num(get(e_95597, NM(263), SITE(151835)))))); }))); }));
}
// function 143896
Value w16584(const Call& c) { Globals& G = *now_; (void)c;     Value e_95665 = c[0]; 
return Value((({ Value t237894 = ({ const Value t237893[] = {e_95665, TX(166), TX(14004), TX(6574), TX(14060), TX(1762), TX(2085), TX(14042), TX(14029)}; call(G.at12_4391, undefined, t237893, uint32_t(9)); }); (num(t237894) * (equal(get(e_95665, NM(376), SITE(152065)), TX(14029)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 143958
Value w16635(const Call& c) { (void)c;     Value e_95719 = c[0]; 
return ({ const Value t238105 = e_95719; ({ const Value t238106[] = {Value(285.0), Value(110.0)}; invoke(t238105, NM(395), SITE(152182), t238106, uint32_t(2)); }); });
}
// function 144037
Value w16665(const Call& c) { (void)c;     Value e_95754 = c[0]; 
return Value((({ double t238277 = ({ Value t238274 = ({ const Value t238271 = e_95754; ({ const Value t238272[] = {TX(1854), TX(1799)}; invoke(t238271, NM(53), SITE(152251), t238272, uint32_t(2)); }); }); (num(t238274) * num(({ Value t238273 = get(e_95754, NM(326), SITE(152252)); add(t238273, get(e_95754, NM(3664), SITE(152253))); }))); }); (t238277 * num(({ const Value t238275 = e_95754; ({ const Value t238276[] = {Value(120.0), Value(235.0)}; invoke(t238275, NM(395), SITE(152254), t238276, uint32_t(2)); }); }))); }) * 0.4));
}
// function 144103
Value w16727(const Call& c) { (void)c;     Value e_95816 = c[0]; 
return Value((({ Value t238699 = ({ const Value t238695 = e_95816; ({ const Value t238696[] = {TX(8154)}; invoke(t238695, NM(53), SITE(152490), t238696, uint32_t(1)); }); }); (num(t238699) * ({ double t238698 = (num(get(e_95816, NM(3663), SITE(152491))) * 1.8); (t238698 + ({ double t238697 = (0.5 * num(get(e_95816, NM(3665), SITE(152492)))); (t238697 * num(get(e_95816, NM(263), SITE(152493)))); })); })); }) * 1.2));
}
// function 144131
Value w16752(const Call& c) { (void)c;     Value e_95841 = c[0]; 
return Value((({ Value t238873 = ({ const Value t238869 = e_95841; ({ const Value t238870[] = {TX(14018), TX(52), TX(199)}; invoke(t238869, NM(53), SITE(152591), t238870, uint32_t(3)); }); }); (num(t238873) * num(({ const Value t238871 = e_95841; ({ const Value t238872[] = {Value((-1.0)), Value(3.0)}; invoke(t238871, NM(377), SITE(152592), t238872, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144132
Value w16753(const Call& c) { (void)c;     Value e_95842 = c[0]; 
return Value((({ double t238882 = ({ Value t238879 = ({ const Value t238874 = e_95842; ({ const Value t238875[] = {TX(52), TX(2047), TX(199)}; invoke(t238874, NM(53), SITE(152593), t238875, uint32_t(3)); }); }); (num(t238879) * num(({ Value t238878 = ({ const Value t238876 = e_95842; ({ const Value t238877[] = {Value((-4.0)), Value(1.0)}; invoke(t238876, NM(377), SITE(152594), t238877, uint32_t(2)); }); }); add(t238878, Value((0.12 * num(get(e_95842, NM(326), SITE(152595)))))); }))); }); (t238882 * num(add(Value(0.3), ({ const Value t238880 = e_95842; ({ const Value t238881[] = {Value(40.0), Value(220.0)}; invoke(t238880, NM(395), SITE(152596), t238881, uint32_t(2)); }); })))); }) * 1.1));
}
// function 144145
Value w16767(const Call& c) { (void)c;     Value e_95856 = c[0]; 
return Value((({ double t238991 = ({ double t238990 = ({ Value t238987 = ({ const Value t238983 = e_95856; ({ const Value t238984[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t238983, NM(395), SITE(152651), t238984, uint32_t(3)); }); }); (num(t238987) * num(add(({ const Value t238985 = e_95856; ({ const Value t238986[] = {Value((-5.0)), Value(1.0)}; invoke(t238985, NM(377), SITE(152652), t238986, uint32_t(2)); }); }), Value(0.1)))); }); (t238990 * num(({ const Value t238988 = e_95856; ({ const Value t238989[] = {TX(14007)}; invoke(t238988, NM(53), SITE(152653), t238989, uint32_t(1)); }); }))); }); (t238991 * double((less(get(e_95856, NM(182), SITE(152654)), Value(2300.0), 0) && less(get(e_95856, NM(182), SITE(152655)), Value(900.0), 1)))); }) * 0.9));
}
// cast 144368
Value w16812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95953 = c[0]; 
Value e_95954 = get(self, NM(216), SITE(153050)); Value t_95955 = get(self, NM(122), SITE(153051)); Value far7_95956 = Value(function(w16813, "far7", 1, {self}, 2));
(void)({ const Value t239499 = ({ const Value t239497 = get(self, NM(790), SITE(153052)); ({ const Value t239498[] = {Value(function(w16814, "", 1, {far7_95956, t_95955, self}, 2))}; invoke(t239497, NM(52), SITE(153053), t239498, uint32_t(1)); }); }); set(self, NM(790), t239499, SITE(153054)); t239499; });
double rich_95957 = (less(get(e_95954, NM(103), SITE(153058)), Value(0.25), 1) ? 2.0 : (less(get(e_95954, NM(326), SITE(153057)), Value(0.5), 1) ? 3.0 : ((less(get(e_95954, NM(3663), SITE(153055)), Value(0.5), 1) || less(get(e_95954, NM(3664), SITE(153056)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_95958 = Jround(({ double t239508 = ({ double t239507 = (rich_95957 * (truthy(({ const Value t239505 = ({ const Value t239504 = ({ const Value t239503 = ({ const Value t239502 = ({ const Value t239500 = e_95954; ({ const Value t239501[] = {Value(70.0), Value(200.0)}; invoke(t239500, NM(395), SITE(153059), t239501, uint32_t(2)); }); }); truthy(t239502) ? t239502 : Value(equal(get(e_95954, NM(78), SITE(153060)), TX(53))); }); truthy(t239503) ? t239503 : Value(equal(get(e_95954, NM(78), SITE(153061)), TX(2403))); }); truthy(t239504) ? t239504 : Value(equal(get(e_95954, NM(78), SITE(153062)), TX(653))); }); truthy(t239505) ? t239505 : Value(equal(get(e_95954, NM(78), SITE(153063)), TX(33))); })) ? 1.25 : 0.9)); (t239507 * (truthy(({ const Value t239506 = get(e_95954, NM(3092), SITE(153064)); !truthy(t239506) ? t239506 : Value(less(get(e_95954, NM(104), SITE(153065)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t239508 * (1.0 - (0.65 * num(get(e_95954, NM(540), SITE(153066)))))); }));
(void)({ const double t239509 = want_95958; set(self, NM(2314), Value(t239509), SITE(153067)); t239509; });
if (((less(lengthOf(get(self, NM(790), SITE(153068)), SITE(153069)), Value(want_95958), 3) || less(t_95955, get(self, NM(494), SITE(153070)), 0)) || less(kmh_95953, Value(62.0), 1))) {
return undefined;
}
Value W8_95959 = Value(array());
Value sum5_95960 = Value(0.0);
Value busy3_95961 = ({ const bool t239512 = less(t_95955, get(self, NM(3672), SITE(153071)), 0); t239512 ? Value(t239512) : ({ const Value t239510 = get(self, NM(790), SITE(153072)); ({ const Value t239511[] = {Value(function(w16815, "", 1, {}, 2))}; invoke(t239510, NM(55), SITE(153073), t239511, uint32_t(1)); }); }); });
for (Keys t239513(G.VOX_4417); t239513.next();) { Value v_95966 = t239513.now();
{
Value V3_95967 = element(G.VOX_4417, v_95966);
if (truthy(({ const Value t239515 = get(element(V3_95967, 7.0), NM(3685), SITE(153074)); truthy(t239515) ? t239515 : ({ const Value t239514 = get(element(V3_95967, 7.0), NM(1915), SITE(153075)); !truthy(t239514) ? t239514 : busy3_95961; }); }))) {
continue;
}
Value n3_95968 = lengthOf(({ const Value t239516 = get(self, NM(790), SITE(153076)); ({ const Value t239517[] = {Value(function(w16816, "", 1, {v_95966}, 2))}; invoke(t239516, NM(52), SITE(153077), t239517, uint32_t(1)); }); }), SITE(153078));
if (less(n3_95968, ({ const Value t239518 = get(element(V3_95967, 7.0), NM(3), SITE(153079)); !t239518.none() ? t239518 : Value(2.0); }), 3)) {
continue;
}
Value w_95969 = ({ const Value t239519 = self; ({ const Value t239520[] = {v_95966}; invoke(t239519, NM(1889), SITE(153080), t239520, uint32_t(1)); }); });
if (!truthy(w_95969)) {
continue;
}
double ago_95970 = (num(t_95955) - num(({ const Value t239523 = ({ const Value t239521 = get(self, NM(12), SITE(153081)); ({ const Value t239522[] = {v_95966}; invoke(t239521, NM(176), SITE(153082), t239522, uint32_t(1)); }); }); !t239523.none() ? t239523 : Value((-1000000000.0)); })));
if (truthy(({ const Value t239526 = ({ const Value t239524 = get(element(V3_95967, 7.0), NM(1431), SITE(153083)); !truthy(t239524) ? t239524 : Value(less(Value(ago_95970), get(element(V3_95967, 7.0), NM(1431), SITE(153084)), 0)); }); truthy(t239526) ? t239526 : ({ const Value t239525 = get(element(V3_95967, 7.0), NM(1431), SITE(153085)); !truthy(t239525) ? t239525 : Value(less(t_95955, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_95969 = Value(({ Value t239528 = w_95969; (num(t239528) * (0.06 + (0.94 * num(({ const Value t239527[] = {Value((ago_95970 / 260.0))}; call(G.lim4_4410, undefined, t239527, uint32_t(1)); }))))); })));
(void)(w_95969 = Value(({ Value t239529 = w_95969; (num(t239529) * (truthy(n3_95968) ? (truthy(get(element(V3_95967, 7.0), NM(3688), SITE(153086))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t239530 = W8_95959; ({ const Value t239531[] = {listed({v_95966, w_95969})}; invoke(t239530, NM(2), SITE(153087), t239531, uint32_t(1)); }); });
(void)(sum5_95960 = ({ Value t239532 = sum5_95960; add(t239532, w_95969); }));
}
}
(void)({ const Value t239534 = add(t_95955, Value((less(lengthOf(get(self, NM(790), SITE(153089)), SITE(153090)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t239533 = self; invoke(t239533, NM(1269), SITE(153088), nullptr, uint32_t(0)); }))))))); set(self, NM(494), t239534, SITE(153091)); t239534; });
if (less(sum5_95960, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t239537 = ({ Value t239536 = ({ const Value t239535 = self; invoke(t239535, NM(1269), SITE(153092), nullptr, uint32_t(0)); }); less(t239536, Value((num(sum5_95960) * 1.6)), 1); }); !t239537 ? Value(t239537) : lengthOf(get(self, NM(790), SITE(153093)), SITE(153094)); }))) {
return undefined;
}
double q2_95962 = ({ Value t239539 = ({ const Value t239538 = self; invoke(t239538, NM(1269), SITE(153095), nullptr, uint32_t(0)); }); (num(t239539) * num(sum5_95960)); });
for (Walk t239540(W8_95959); t239540.next();) { const Value t239541 = listOf(t239540.now()); Value v_95972 = element(t239541, 0.0); Value w_95973 = element(t239541, 1.0);
if (((q2_95962 = (q2_95962 - num(w_95973))) <= 0.0)) {
{
(void)({ const Value t239542 = self; ({ const Value t239543[] = {v_95972}; invoke(t239542, NM(17), SITE(153096), t239543, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 144744
Value w16865(const Call& c) { (void)c;     const Value t240274 = listOf(c[0]); Value k_96174 = element(t240274, 0.0); Value L3_96175 = element(t240274, 1.0); Value w_96176 = element(t240274, 2.0); 
return listed({k_96174, add(L3_96175, Value((20.0 * std::log10(num(w_96176)))))});
}
// play 144883
Value w16877(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96213 = c[0]; 
return ({ const Value t240408 = self; ({ const Value t240409[] = {q2_96213}; invoke(t240408, NM(226), SITE(153945), t240409, uint32_t(1)); }); });
}
// function 144978
Value w16890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_96267 = c.fn->held_()[0];  Value k_96269 = c[0]; 
return ({ const Value t240634 = ({ const bool t240626 = equal(k_96269, name_96267); t240626 ? Value(t240626) : ({ const Value t240625 = ({ const Value t240619 = k_96269; ({ const Value t240620[] = {name_96267}; invoke(t240619, NM(354), SITE(154122), t240620, uint32_t(1)); }); }); !truthy(t240625) ? t240625 : ({ const Value t240621 = regex(TX(14104), ""); ({ const Value t240622[] = {({ const Value t240623 = k_96269; ({ const Value t240624[] = {lengthOf(name_96267, SITE(154123))}; invoke(t240623, NM(211), SITE(154124), t240624, uint32_t(1)); }); })}; invoke(t240621, NM(210), SITE(154125), t240622, uint32_t(1)); }); }); }); }); !truthy(t240634) ? t240634 : ({ const Value t240633 = ({ const Value t240628 = ({ const Value t240627 = get(element(get(self, NM(3577), SITE(154126)), k_96269), NM(900), SITE(154127)); truthy(t240627) ? t240627 : listed({get(self, NM(78), SITE(154128))}); }); ({ const Value t240629[] = {get(self, NM(78), SITE(154129))}; invoke(t240628, NM(277), SITE(154130), t240629, uint32_t(1)); }); }); truthy(t240633) ? t240633 : ({ const bool t240632 = equal(get(self, NM(78), SITE(154131)), TX(1577)); !t240632 ? Value(t240632) : ({ const Value t240630 = G.UNDER_GLASS_4435; ({ const Value t240631[] = {name_96267}; invoke(t240630, NM(57), SITE(154132), t240631, uint32_t(1)); }); }); }); }); });
}
// dim12 145352
Value f16931(Value v2_96422) { 
return ({ Value t241203; t241203 = ({ const Value t241204 = get(v2_96422, NM(167), SITE(154682)); if (t241204.none()) goto L241202; ({ const Value t241205[] = {TX(1395)}; invoke(t241204, NM(1059), SITE(154683), t241205, uint32_t(1)); }); }); L241202: t241203; });
}
// ago 146402
double f17067(Value c2_96937, Value past_96918, double rare4_96919) { 
Value n4_96938 = ({ const Value t242824 = past_96918; ({ const Value t242825[] = {get(c2_96937, NM(49), SITE(156148))}; invoke(t242824, NM(357), SITE(156149), t242825, uint32_t(1)); }); });
return (less(n4_96938, Value(0.0), 0) ? 1000.0 : (num(n4_96938) * (truthy(get(c2_96937, NM(88), SITE(156150))) ? rare4_96919 : 1.0)));
}
Value w17067(const Call& c) { (void)c; const Value past_96918 = c.fn->held_()[0]; const double rare4_96919 = num(c.fn->held_()[1]); return Value(f17067(c[0], past_96918, rare4_96919)); }
// setCar 146654
Value w17126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97072 = c[0]; Value car3_97073 = c[1]; 
if (!equal(i_97072, get(self, NM(110), SITE(156444)))) {
{
(void)({ const Value t243206 = Value(array()); set(self, NM(2194), t243206, SITE(156445)); t243206; });
(void)({ const Value t243207 = Value(array()); set(self, NM(1271), t243207, SITE(156446)); t243207; });
(void)({ const double t243208 = 0.0; set(self, NM(314), Value(t243208), SITE(156447)); t243208; });
(void)({ const Value t243209 = get(self, NM(760), SITE(156448)); invoke(t243209, NM(178), SITE(156449), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243210 = i_97072; set(self, NM(110), t243210, SITE(156450)); t243210; });
(void)({ const Value t243211 = car3_97073; set(self, NM(930), t243211, SITE(156451)); t243211; });
(void)({ const Value t243219 = ({ const Value t243218 = ({ Value t243213; t243213 = ({ const Value t243214 = car3_97073; if (t243214.none()) goto L243212; get(t243214, NM(2312), SITE(156452)); }); L243212: t243213; }); truthy(t243218) ? t243218 : ({ Value t243216; t243216 = ({ const Value t243217 = car3_97073; if (t243217.none()) goto L243215; get(t243217, NM(1923), SITE(156453)); }); L243215: t243216; }); }); set(self, NM(2098), t243219, SITE(156454)); t243219; });
(void)({ const Value t243220 = get(self, NM(1989), SITE(156455)); ({ const Value t243221[] = {i_97072, ({ Obj* t243222 = object(2); copyInto(t243222, car3_97073); t243222->put(NM(1433), null); Value{t243222}; })}; invoke(t243220, NM(2315), SITE(156456), t243221, uint32_t(2)); }); });
if (truthy(get(self, NM(77), SITE(156457)))) {
(void)({ const bool t243223 = true; set(get(self, NM(77), SITE(156458)), NM(2361), Value(t243223), SITE(156459)); t243223; });
}
Value d_97074 = get(self, NM(2098), SITE(156460));
if (truthy(d_97074)) {
{
(void)({ const Value t243226 = ({ const Value t243224 = get(d_97074, NM(1), SITE(156461)); ({ const Value t243225[] = {Value(function(w17127, "", 2, {d_97074}, 2))}; invoke(t243224, NM(16), SITE(156462), t243225, uint32_t(1)); }); }); set(self, NM(1842), t243226, SITE(156463)); t243226; });
(void)({ const Value t243231 = listed({Value((num(({ const Value t243227 = global(NM(14), SITE(156464)); ({ Arr* t243228 = array(1); spread(t243228, get(self, NM(1842), SITE(156465))); const Value t243228r = invoke(t243227, NM(288), SITE(156466), t243228->a, uint32_t(t243228->n)); keep(t243228); t243228r; }); })) * 1.12)), Value((num(({ const Value t243229 = global(NM(14), SITE(156467)); ({ Arr* t243230 = array(1); spread(t243230, get(d_97074, NM(1), SITE(156468))); const Value t243230r = invoke(t243229, NM(288), SITE(156469), t243230->a, uint32_t(t243230->n)); keep(t243230); t243230r; }); })) * 1.12))}); set(self, NM(13), t243231, SITE(156470)); t243231; });
}
}
return undefined;
}
// function 146887
Value w17148(const Call& c) { (void)c;   const Value l_97165 = c.fn->held_()[0];  Value n3_97171 = c[0]; 
return ({ const Value t243524 = l_97165; ({ const Value t243525[] = {Value(function(w17149, "", 3, {n3_97171}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t243524, NM(498), SITE(156852), t243525, uint32_t(2)); }); });
}
// straps 147353
Value w17173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97369 = c[0]; 
const Value t244152 = get(self, NM(167), SITE(157267)); needObject(t244152); Value k_97370 = get(t244152, NM(135), SITE(157268)); Value X_97371 = get(t244152, NM(83), SITE(157269)); Value g_97372 = get(get(self, NM(167), SITE(157270)), NM(8), SITE(157271)); Value A3_97373 = ({ Value t244153 = G.ART_1315; element(t244153, get(self, NM(110), SITE(157272))); }); Value kind3_97374 = get(get(self, NM(1989), SITE(157273)), NM(56), SITE(157274)); Value ax2_97375 = get(A3_97373, NM(583), SITE(157275)); Value first3_97376 = element(ax2_97375, 0.0); Value end_97377 = ({ const Value t244154 = ax2_97375; ({ const Value t244155[] = {Value((-1.0))}; invoke(t244154, NM(53), SITE(157276), t244155, uint32_t(1)); }); }); double hold4_97378 = Jmin(0.3, (num(get(first3_97376, NM(126), SITE(157277))) * 0.95)); Value o_97379 = get(get(self, NM(1989), SITE(157278)), NM(222), SITE(157279)); Value u_97380 = get(self, NM(53), SITE(157280));
Value one8_97381 = Value(function(w17174, "one8", 4, {u_97380, X_97371, o_97379, g_97372, k_97370, x_97369, self}, 2));
if (equal(kind3_97374, TX(8796))) {
{
(void)({ const Value t244156[] = {add(get(A3_97373, NM(534), SITE(157281)), Value(0.75)), Value(0.5), Value((num(get(A3_97373, NM(534), SITE(157282))) - 0.3))}; call(one8_97381, undefined, t244156, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244157 = TX(666); set(x_97369, NM(157), t244157, SITE(157283)); t244157; });
if (equal(kind3_97374, TX(1226))) {
{
(void)({ const Value t244158[] = {Value((num(get(end_97377, NM(7), SITE(157284))) - 0.22)), Value((num(get(A3_97373, NM(40), SITE(157285))) * 0.74)), add(get(end_97377, NM(7), SITE(157286)), Value(0.62))}; call(one8_97381, undefined, t244158, uint32_t(3)); });
(void)({ const Value t244159[] = {Value((-0.12)), Value((num(get(A3_97373, NM(40), SITE(157287))) * 0.5)), Value((num(get(A3_97373, NM(534), SITE(157288))) - 0.45))}; call(one8_97381, undefined, t244159, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244160[] = {Value(0.05), Value(hold4_97378), Value((num(get(A3_97373, NM(534), SITE(157289))) - 0.72)), Value(true)}; call(one8_97381, undefined, t244160, uint32_t(4)); });
(void)({ const Value t244161[] = {Value((-0.1)), Value(hold4_97378), Value((num(get(A3_97373, NM(534), SITE(157290))) - 0.52))}; call(one8_97381, undefined, t244161, uint32_t(3)); });
(void)({ const Value t244162[] = {Value((num(get(end_97377, NM(7), SITE(157291))) - 0.05)), Value(hold4_97378), add(get(A3_97373, NM(532), SITE(157292)), Value(0.5)), Value(true)}; call(one8_97381, undefined, t244162, uint32_t(4)); });
(void)({ const Value t244163[] = {add(get(end_97377, NM(7), SITE(157293)), Value(0.1)), Value(hold4_97378), add(get(A3_97373, NM(532), SITE(157294)), Value(0.32))}; call(one8_97381, undefined, t244163, uint32_t(3)); });
return undefined;
}
// seen 147933
Value w17215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244977 = ({ Value t244975; t244975 = ({ const Value t244976 = get(self, NM(119), SITE(157953)); if (t244976.none()) goto L244974; get(t244976, NM(981), SITE(157954)); }); L244974: t244975; }); truthy(t244977) ? t244977 : get(self, NM(119), SITE(157955)); });
}
// floor 148093
Value w17242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_97735 = c[0]; Value y12_97736 = c[1]; 
const Value t245296 = get(self, NM(988), SITE(158256)); needObject(t245296); Value c2_97737 = get(t245296, NM(128), SITE(158257)); Value box10_97738 = get(t245296, NM(82), SITE(158258)); Value L3_97739 = get(t245296, NM(171), SITE(158259)); Value here3_97740 = get(t245296, NM(120), SITE(158260));
(void)({ Value t245298 = get(self, NM(988), SITE(158261)); ({ const Value t245297 = listed({add(y02_97735, Value(3.0)), y12_97736}); set(t245298, NM(423), t245297, SITE(158262)); t245297; }); });
(void)({ const Value t245300 = ({ const Value t245299[] = {get(self, NM(1305), SITE(158263))}; call(G.css2_1628, undefined, t245299, uint32_t(1)); }); set(c2_97737, NM(25), t245300, SITE(158264)); t245300; });
(void)({ const Value t245301 = c2_97737; ({ const Value t245302[] = {get(box10_97738, NM(7), SITE(158265)), y02_97735, get(box10_97738, NM(4), SITE(158266)), Value((num(y12_97736) - num(y02_97735)))}; invoke(t245301, NM(44), SITE(158267), t245302, uint32_t(4)); }); });
(void)({ const Value t245303 = self; ({ const Value t245304[] = {y02_97735, y12_97736}; invoke(t245303, NM(133), SITE(158268), t245304, uint32_t(2)); }); });
if (less(get(here3_97740, NM(488), SITE(158269)), Value(0.04), 1)) {
{
Value g_97741 = ({ const Value t245305 = c2_97737; ({ const Value t245306[] = {Value(0.0), y02_97735, Value(0.0), y12_97736}; invoke(t245305, NM(265), SITE(158270), t245306, uint32_t(4)); }); }); Value s2_97742 = ({ const Value t245307[] = {get(L3_97739, NM(274), SITE(158271)), G.WHITE30_4481, Value((0.15 * num(get(L3_97739, NM(263), SITE(158272)))))}; call(G.mixc2_1629, undefined, t245307, uint32_t(3)); }); double a2_97743 = ({ Value t245308 = get(here3_97740, NM(488), SITE(158273)); (num(t245308) * (1.0 - num(get(here3_97740, NM(2906), SITE(158274))))); });
(void)({ const Value t245309 = g_97741; ({ const Value t245310[] = {Value(0.0), ({ const Value t245311[] = {s2_97742, Value((0.34 * a2_97743))}; call(G.css2_1628, undefined, t245311, uint32_t(2)); })}; invoke(t245309, NM(43), SITE(158275), t245310, uint32_t(2)); }); });
(void)({ const Value t245312 = g_97741; ({ const Value t245313[] = {Value(1.0), ({ const Value t245314[] = {({ const Value t245315[] = {get(L3_97739, NM(13), SITE(158276)), get(L3_97739, NM(78), SITE(158277)), Value(0.4)}; call(G.mixc2_1629, undefined, t245315, uint32_t(3)); }), Value((0.22 * a2_97743))}; call(G.css2_1628, undefined, t245314, uint32_t(2)); })}; invoke(t245312, NM(43), SITE(158278), t245313, uint32_t(2)); }); });
(void)({ const Value t245316 = g_97741; set(c2_97737, NM(25), t245316, SITE(158279)); t245316; });
(void)({ const Value t245317 = c2_97737; ({ const Value t245318[] = {get(box10_97738, NM(7), SITE(158280)), y02_97735, get(box10_97738, NM(4), SITE(158281)), Value((num(y12_97736) - num(y02_97735)))}; invoke(t245317, NM(44), SITE(158282), t245318, uint32_t(4)); }); });
}
}
if (less(get(here3_97740, NM(665), SITE(158283)), Value(0.03), 1)) {
{
(void)({ const Value t245322 = ({ const Value t245319[] = {({ const Value t245320 = L3_97739; ({ const Value t245321[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t245320, NM(267), SITE(158284), t245321, uint32_t(1)); }); }), Value((0.4 * num(get(here3_97740, NM(665), SITE(158285)))))}; call(G.css2_1628, undefined, t245319, uint32_t(2)); }); set(c2_97737, NM(25), t245322, SITE(158286)); t245322; });
(void)({ const Value t245323 = c2_97737; ({ const Value t245324[] = {get(box10_97738, NM(7), SITE(158287)), y02_97735, get(box10_97738, NM(4), SITE(158288)), Value((num(y12_97736) - num(y02_97735)))}; invoke(t245323, NM(44), SITE(158289), t245324, uint32_t(4)); }); });
}
}
return undefined;
}
// fades 148892
Value w17336(const Call& c) { Globals& G = *now_; (void)c;     Value len2_98322 = c[0]; Value wide4_98323 = c[1]; Value high4_98324 = c[2]; Value t246534 = c[3]; if (t246534.undef()) t246534 = Value(G.WALL5_4500); Value wall4_98325 = t246534; 
return Value((13.8 / ({ double t246538 = ({ double t246537 = ((({ double t246535 = G.C4_4499; (t246535 * (-std::log((1.0 - num(wall4_98325))))); }) * 2.0) / M_PI); (t246537 * ({ double t246536 = (1.0 / num(wide4_98323)); (t246536 + (1.0 / num(high4_98324))); })); }); (t246538 + (G.SPREAD_4501 * Jpow((M_PI / Jmax(20.0, num(len2_98322))), 2.0))); })));
}
// function 149272
Value w17359(const Call& c) { (void)c;     Value l_98456 = c[0]; 
return get(l_98456, NM(64), SITE(159797));
}
// word 149872
Value w17421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98639 = c[0]; 
(void)({ const Value t247866 = get(t_98639, NM(1830), SITE(160870)); set(self, NM(3823), t247866, SITE(160871)); t247866; });
Value g_98640 = ({ const Value t247867 = self; ({ const Value t247868[] = {Value(function(w17422, "", 1, {}, 2))}; invoke(t247867, NM(1453), SITE(160872), t247868, uint32_t(1)); }); });
return (truthy(({ Value t247873; t247873 = ({ const Value t247874 = g_98640; if (t247874.none()) goto L247872; get(t247874, NM(457), SITE(160874)); }); L247872: t247873; })) ? g_98640 : ({ const Value t247871 = ({ const Value t247869 = self; ({ const Value t247870[] = {t_98639}; invoke(t247869, NM(3824), SITE(160873), t247870, uint32_t(1)); }); }); truthy(t247871) ? t247871 : g_98640; }));
}
// rumble 150766
Value w17528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_99053 = c[0]; Value t249180 = c[1]; if (t249180.undef()) t249180 = Value(0.7); Value strong_99054 = t249180; Value t249181 = c[2]; if (t249181.undef()) t249181 = Value(0.5); Value weak2_99055 = t249181; 
if (!truthy(get(self, NM(101), SITE(162279)))) {
return undefined;
}
Value p_99056 = ({ const Value t249182 = self; invoke(t249182, NM(355), SITE(162280), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t249185; t249185 = ({ const Value t249190 = ({ const Value t249187 = ({ const Value t249186 = p_99056; if (t249186.none()) goto L249184; get(t249186, NM(3856), SITE(162281)); }); if (t249187.none()) goto L249184; const Value t249188 = get(t249187, NM(3857), SITE(162282)); if (t249188.none()) goto L249184; ({ const Value t249189[] = {TX(14351), made(SHAPE(2441), {Value(Jmin(1500.0, num(ms_99053))), strong_99054, weak2_99055})}; call(t249188, t249187, t249189, uint32_t(2)); }); }); if (t249190.none()) goto L249184; const Value t249191 = get(t249190, NM(2596), SITE(162283)); if (t249191.none()) goto L249184; ({ const Value t249192[] = {Value(function(w17529, "", 0, {}, 2))}; call(t249191, t249190, t249192, uint32_t(1)); }); }); L249184: t249185; });
}
 catch (Thrown& t249183) { (void)t249183; 
} }
return undefined;
}
// still 150820
Value w17535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249223 = Value(array()); set(self, NM(2779), t249223, SITE(162314)); t249223; });
if (truthy(({ const Value t249224 = element(get(self, NM(2084), SITE(162315)), 0.0); truthy(t249224) ? t249224 : element(get(self, NM(2084), SITE(162316)), 1.0); }))) {
{
(void)({ const double t249225 = 0.0; set(self, NM(135), Value(t249225), SITE(162317)); t249225; });
(void)({ const Value t249226 = self; ({ const Value t249227[] = {Value(0.0), Value(0.0)}; invoke(t249226, NM(2318), SITE(162318), t249227, uint32_t(2)); }); });
}
}
return undefined;
}
// then 151733
Value w17613(const Call& c) { (void)c;     Value x_99172 = c[0]; Value k_99173 = c[1]; 
return (equal(k_99173, TX(13451)) ? listed({listed({TX(14551), TX(14569), TX(14570)}), listed({TX(14551), TX(14571), TX(14554)})}) : listed({listed({TX(1392), TX(620)}), listed({TX(14555), TX(14572), TX(14573)}), listed({TX(1392), TX(14561)}), listed({TX(14551), TX(14574), TX(14575)}), listed({TX(2), TX(14576)})}));
}
// log 151865
Value w17651(const Call& c) { Globals& G = *now_; (void)c;     Value x_99212 = c[0]; 
return glue({TX(14768), (truthy(get(get(x_99212, NM(181), SITE(162525)), NM(3864), SITE(162526))) ? TX(14769) : glue({TX(14770), G.FOOT2_4576, TX(14771)})), TX(14772)});
}
// ask 152007
Value w17702(const Call& c) { Globals& G = *now_; (void)c;     Value x_99249 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249442[] = {x_99249}; call(G.know_4582, undefined, t249442, uint32_t(1)); })) ? listed({TX(3680), TX(14902), TX(14903)}) : listed({TX(14904), TX(14905), TX(14906)})), listed({TX(8781), TX(14907), TX(14908)})})});
}
// function 152431
Value w17828(const Call& c) { (void)c;     Value x_99379 = c[0]; 
return Value((less(get(x_99379, NM(115), SITE(162795)), Value(9.0), 1) && less(get(x_99379, NM(115), SITE(162796)), Value(19.0), 0)));
}
// newPrice 152990
Value w17904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99525 = c[0]; Value i_99526 = c[1]; 
return ({ const Value t249756[] = {Value((num(({ Value t249759 = ({ Value t249758 = get(element(G.CARS4_4615, i_99526), NM(2016), SITE(162912)); add(t249758, Value((0.14 * num(({ Value t249757 = get(element(G.CARS4_4615, i_99526), NM(1916), SITE(162913)); add(t249757, get(element(G.CARS4_4615, i_99526), NM(82), SITE(162914))); }))))); }); add(t249759, Value((0.2 * num(get(element(G.CARS4_4615, i_99526), NM(2017), SITE(162915)))))); })) * 1.28))}; call(G.round52_4605, undefined, t249756, uint32_t(1)); });
}
// landOf3 153204
Value w17972(const Call& c) { Globals& G = *now_; (void)c;     Value id_99652 = c[0]; 
Value t_99653 = ({ const Value t250000 = Value(toStr(({ const Value t249999 = id_99652; !t249999.none() ? t249999 : TX(2); }))); invoke(t250000, NM(1980), SITE(163088), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4749, t_99653)) ? t_99653 : (truthy(({ const Value t250011 = regex(TX(15368), ""); ({ const Value t250012[] = {t_99653}; invoke(t250011, NM(210), SITE(163094), t250012, uint32_t(1)); }); })) ? TX(42) : (truthy(({ const Value t250009 = regex(TX(15367), ""); ({ const Value t250010[] = {t_99653}; invoke(t250009, NM(210), SITE(163093), t250010, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t250007 = regex(TX(15366), ""); ({ const Value t250008[] = {t_99653}; invoke(t250007, NM(210), SITE(163092), t250008, uint32_t(1)); }); })) ? TX(70) : (truthy(({ const Value t250005 = regex(TX(15365), ""); ({ const Value t250006[] = {t_99653}; invoke(t250005, NM(210), SITE(163091), t250006, uint32_t(1)); }); })) ? TX(33) : (truthy(({ const Value t250003 = regex(TX(15364), ""); ({ const Value t250004[] = {t_99653}; invoke(t250003, NM(210), SITE(163090), t250004, uint32_t(1)); }); })) ? TX(653) : (truthy(({ const Value t250001 = regex(TX(15363), ""); ({ const Value t250002[] = {t_99653}; invoke(t250001, NM(210), SITE(163089), t250002, uint32_t(1)); }); })) ? TX(55) : TX(35))))))));
}
// title 153614
Value w18071(const Call& c) { (void)c;      
return TX(15417);
}
// need2 153729
Value w18099(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_99779 = c[0]; Value why_99780 = c[1]; 
return ({ const Value t250239 = ok2_99779; truthy(t250239) ? t250239 : ({ const Value t250238[] = {why_99780}; call(G.stop_4790, undefined, t250238, uint32_t(1)); }); });
}
// finalName 154535
Value w18204(const Call& c) { Globals& G = *now_; (void)c;     Value i_100075 = c[0]; Value f3_100076 = c[1]; 
Value w_100077 = (truthy(({ const Value t251454[] = {i_100075}; call(G.bikey_4629, undefined, t251454, uint32_t(1)); })) ? (equal(({ const Value t251453[] = {i_100075}; call(G.bodyOf_89, undefined, t251453, uint32_t(1)); }), Value(12.0)) ? TX(15641) : TX(15642)) : TX(2));
return (truthy(w_100077) ? element(made(SHAPE(2479), {add(TX(15643), w_100077), add(TX(15644), w_100077), add(TX(15645), w_100077)}), f3_100076) : element(made(SHAPE(2479), {TX(15646), TX(15647), TX(15648)}), f3_100076));
}
// weekly 154551
Value w18212(const Call& c) { Globals& G = *now_; (void)c;     Value l_100091 = c[0]; 
return ({ const Value t251477 = get(l_100091, NM(1901), SITE(164219)); truthy(t251477) ? t251477 : ({ const Value t251476[] = {Value(Jround((num(get(l_100091, NM(1200), SITE(164220))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp29_4600, undefined, t251476, uint32_t(3)); }); });
}
// asks 156020
Value w18453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253293 = get(self, NM(3526), SITE(166099)); needObject(t253293); Value S37_100573 = get(t253293, NM(601), SITE(166100)); Value r_100574 = get(S37_100573, NM(1784), SITE(166101));
if (truthy(({ const Value t253302 = ({ const Value t253301 = ({ const bool t253297 = !truthy(({ Value t253295; t253295 = ({ const Value t253296 = r_100574; if (t253296.none()) goto L253294; get(t253296, NM(412), SITE(166102)); }); L253294: t253295; })); t253297 ? Value(t253297) : get(r_100574, NM(1965), SITE(166103)); }); truthy(t253301) ? t253301 : Value(!truthy(({ Value t253299; t253299 = ({ const Value t253300 = get(r_100574, NM(1615), SITE(166104)); if (t253300.none()) goto L253298; get(t253300, NM(1501), SITE(166105)); }); L253298: t253299; }))); }); truthy(t253302) ? t253302 : get(r_100574, NM(2075), SITE(166106)); }))) {
return TX(2);
}
Value km_100575 = ({ const Value t253303 = self; ({ const Value t253304[] = {r_100574}; invoke(t253303, NM(337), SITE(166107), t253304, uint32_t(1)); }); }); double left_100576 = (num(get(get(r_100574, NM(1615), SITE(166108)), NM(1501), SITE(166109))) - num(km_100575));
if ((less(km_100575, Value(0.3), 2) || (left_100576 <= 0.0))) {
return TX(2);
}
Value l_100577 = (truthy(get(get(r_100574, NM(1615), SITE(166112)), NM(78), SITE(166113))) ? listed({TX(16159)}) : listed({glue({TX(16160), get(get(r_100574, NM(1615), SITE(166110)), NM(863), SITE(166111)), TX(16161)})}));
if (less(km_100575, Value(2.0), 3)) {
(void)({ const Value t253305 = l_100577; ({ const Value t253306[] = {TX(16162)}; invoke(t253305, NM(2), SITE(166114), t253306, uint32_t(1)); }); });
}
return glue({TX(4777), ({ const Value t253307 = G.U_21; ({ const Value t253308[] = {TX(2787), Value(left_100576), Value(1.0)}; invoke(t253307, NM(77), SITE(166115), t253308, uint32_t(3)); }); }), TX(16163), ({ const Value t253309 = l_100577; ({ const Value t253310[] = {TX(197)}; invoke(t253309, NM(17), SITE(166116), t253310, uint32_t(1)); }); }), TX(16164)});
}
// function 156248
Value w18486(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_100690 = c.fn->held_()[0]; const Value t0_100691 = c.fn->held_()[1]; const Value broke_100687 = c.fn->held_()[2]; const Value S37_100689 = c.fn->held_()[3]; const Value car3_100686 = c.fn->held_()[4];   
Value t_100692 = get(host4_100690, NM(939), SITE(166601));
if (((((num(({ const Value t253660 = global(NM(1028), SITE(166602)); invoke(t253660, NM(939), SITE(166603), nullptr, uint32_t(0)); })) - num(t0_100691)) > 900.0) && less(get(t_100692, NM(2322), SITE(166604)), Value(0.0), 1)) || ((num(({ const Value t253661 = global(NM(1028), SITE(166605)); invoke(t253661, NM(939), SITE(166606), nullptr, uint32_t(0)); })) - num(t0_100691)) > 9000.0))) {
{
(void)({ const Value t253662 = host4_100690; ({ const Value t253663[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253662, NM(2318), SITE(166607), t253663, uint32_t(2)); }); });
(void)({ const Value t253664[] = {get(self, NM(193), SITE(166609))}; call(global(NM(2335), SITE(166608)), undefined, t253664, uint32_t(1)); });
if (truthy(broke_100687)) {
(void)({ const Value t253666 = ({ const Value t253665[] = {Value(function(w18487, "", 0, {host4_100690, S37_100689, car3_100686, broke_100687, self}, 2)), Value(200.0)}; call(global(NM(2338), SITE(166610)), undefined, t253665, uint32_t(2)); }); set(self, NM(193), t253666, SITE(166611)); t253666; });
}
}
}
return undefined;
}
// under 157524
Value w18654(const Call& c) { Globals& G = *now_; (void)c;      
return G.under8_4976;
}
// burrow 158108
Value w18695(const Call& c) { (void)c;     Value p_101139 = c[0]; Value V3_101140 = c[1]; Value P14_101141 = c[2]; Value s2_101142 = c[3]; 
return ({ const Value t254776 = p_101139; ({ const Value t254777[] = {({ const Value t254778 = V3_101140; ({ const Value t254779[] = {get(P14_101141, NM(2201), SITE(167577))}; invoke(t254778, NM(83), SITE(167578), t254779, uint32_t(1)); }); }), ({ Value t254780 = get(V3_101140, NM(8), SITE(167579)); add(t254780, Value((0.47 * num(get(V3_101140, NM(135), SITE(167580)))))); }), Value(function(w18696, "", 1, {}, 2))}; invoke(t254776, NM(53), SITE(167581), t254777, uint32_t(3)); }); });
}
// function 158248
Value w18713(const Call& c) { (void)c;   const Value c2_101191 = c.fn->held_()[0];  Value p_101192 = c[0]; 
return ({ Value t254928 = get(c2_101191, NM(77), SITE(167657)); f5396(p_101192, 1.05, 1.5, t254928, get(c2_101191, NM(122), SITE(167658))); });
}
// function 158357
Value w18744(const Call& c) { (void)c;   const double u_101262 = num(c.fn->held_()[0]);  Value p_101264 = c[0]; 
double L3_101265 = (0.25 + (0.75 * u_101262));
(void)({ const Value t255115 = p_101264; ({ const Value t255116[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_101265))})}), TX(16356), Value(0.003)}; invoke(t255115, NM(183), SITE(167852), t255116, uint32_t(3)); }); });
(void)({ const Value t255117 = p_101264; ({ const Value t255118[] = {Value(0.0), Value((-L3_101265)), Value(0.012), TX(16357), Value(0.0)}; invoke(t255117, NM(112), SITE(167853), t255118, uint32_t(5)); }); });
for (Walk t255119(listed({Value((-1.0)), Value(1.0)})); t255119.next();) { Value d_101266 = t255119.now();
{ double n3_101267 = 0.0;
for (; (n3_101267 < 3.0); (n3_101267 = (n3_101267 + 1.0))) {
(void)({ const Value t255121 = p_101264; ({ const Value t255122[] = {listed({listed({Value(0.0), Value((-L3_101265))}), listed({Value((num(d_101266) * 0.02)), Value((((-L3_101265) + 0.012) - (n3_101267 * 0.01)))}), listed({Value((num(d_101266) * 0.028)), Value((((-L3_101265) - 0.008) - (n3_101267 * 0.01)))})}), TX(16357), Value(0.003)}; invoke(t255121, NM(183), SITE(167854), t255122, uint32_t(3)); }); });
} }
}
return undefined;
}
// act 158724
Value w18833(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6872;
}
// fits 158727
Value w18836(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5048;
}
// things 158737
Value w18846(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5074;
}
// glitter 160997
Value w19162(const Call& c) { (void)c;     Value p_102231 = c[0]; Value x_102232 = c[1]; Value u_102233 = c[2]; Value t_102234 = c[3]; 
(void)({ const Value t257786 = p_102231; ({ const Value t257787[] = {glue({TX(1643), Value((num(x_102232) - (0.16 * num(u_102233)))), TX(16652), x_102232, TX(197), Value(0.03), TX(197), add(x_102232, Value((0.2 * num(u_102233)))), TX(16652), add(x_102232, Value(0.05)), TX(16666), Value((num(x_102232) - (0.16 * num(u_102233)))), TX(16654)}), TX(4400), Value(0.0)}; invoke(t257786, NM(217), SITE(169676), t257787, uint32_t(3)); }); });
{ double n3_102235 = 0.0;
for (; (n3_102235 < 16.0); (n3_102235 = (n3_102235 + 1.0))) {
{
Value a2_102236 = add(x_102232, Value(((((Jmod((n3_102235 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_102233))));
if ((std::sin(({ double t257789 = (num(t_102234) * 3.0); (t257789 + (n3_102235 * 2.0)); })) > (-0.2))) {
(void)({ const Value t257790 = p_102231; ({ const Value t257791[] = {a2_102236, Value((0.012 + ((Jmod((n3_102235 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_102235) & i32(1.0))) ? TX(16667) : TX(3758)), Value(0.0)}; invoke(t257790, NM(112), SITE(169677), t257791, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 162526
Value w19290(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102594 = c[0]; 
const Value t258490 = c2_102594; needObject(t258490); Value P14_102595 = get(t258490, NM(633), SITE(170217)); Value k_102596 = ({ const Value t258491[] = {TX(944), Value((num(get(P14_102595, NM(12), SITE(170218))) - 0.5))}; construct(G.Way2_4929, t258491, uint32_t(2)); }); Value h4_102597 = ({ const Value t258492[] = {TX(2886), get(P14_102595, NM(447), SITE(170219))}; construct(G.Way2_4929, t258492, uint32_t(2)); }); Value x_102598 = add(get(P14_102595, NM(2182), SITE(170220)), Value(0.45));
(void)({ const Value t258501 = ({ const Value t258499 = ({ const Value t258497 = ({ const Value t258495 = ({ const Value t258493 = k_102596; ({ const Value t258494[] = {add(x_102598, Value(0.25)), Value(1.1)}; invoke(t258493, NM(918), SITE(170221), t258494, uint32_t(2)); }); }); ({ const Value t258496[] = {Value((-1.0))}; invoke(t258495, NM(644), SITE(170222), t258496, uint32_t(1)); }); }); ({ const Value t258498[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.34), Value(0.18)})})})}; invoke(t258497, NM(922), SITE(170223), t258498, uint32_t(3)); }); }); ({ const Value t258500[] = {get(P14_102595, NM(3956), SITE(170224)), Value(1.1), made(SHAPE(107), {TX(623), TX(3909)})}; invoke(t258499, NM(918), SITE(170225), t258500, uint32_t(3)); }); }); ({ const Value t258502[] = {Value(1.0)}; invoke(t258501, NM(644), SITE(170226), t258502, uint32_t(1)); }); });
Value t0_102599 = get(k_102596, NM(122), SITE(170227));
(void)({ const Value t258509 = ({ const Value t258507 = ({ const Value t258505 = ({ const Value t258503 = k_102596; ({ const Value t258504[] = {TX(3934), Value(3.2), made(SHAPE(2604), {TX(623), TX(3909), made(SHAPE(2642), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t258503, NM(922), SITE(170228), t258504, uint32_t(3)); }); }); ({ const Value t258506[] = {add(x_102598, Value(0.25)), Value(1.2), made(SHAPE(107), {TX(623), TX(3909)})}; invoke(t258505, NM(918), SITE(170229), t258506, uint32_t(3)); }); }); ({ const Value t258508[] = {Value((num(get(P14_102595, NM(12), SITE(170230))) - 0.5)), Value(1.2)}; invoke(t258507, NM(918), SITE(170231), t258508, uint32_t(2)); }); }); ({ const Value t258510[] = {Value(1.0)}; invoke(t258509, NM(75), SITE(170232), t258510, uint32_t(1)); }); });
(void)({ const Value t258517 = ({ const Value t258515 = ({ const Value t258513 = ({ const Value t258511 = h4_102597; ({ const Value t258512[] = {Value((num(t0_102599) - 0.4))}; invoke(t258511, NM(935), SITE(170233), t258512, uint32_t(1)); }); }); ({ const Value t258514[] = {Value((-1.0))}; invoke(t258513, NM(644), SITE(170234), t258514, uint32_t(1)); }); }); ({ const Value t258516[] = {TX(762), Value(3.8)}; invoke(t258515, NM(922), SITE(170235), t258516, uint32_t(2)); }); }); invoke(t258517, NM(75), SITE(170236), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(k_102596, NM(122), SITE(170237)), listed({listed({Value((num(t0_102599) - 0.2)), TX(944), TX(16704)}), listed({add(t0_102599, Value(2.0)), TX(2886), TX(16705)})}), Value(array()), Value(function(w19291, "at", 1, {h4_102597, k_102596}, 2))});
}
// function 162640
Value w19327(const Call& c) { (void)c;      
return Value(1.0);
}
// back 164337
Value w19591(const Call& c) { (void)c;     Value p_103416 = c[0]; Value P14_103417 = c[1]; 
return ({ const Value t261204 = p_103416; ({ const Value t261205[] = {add(get(P14_103417, NM(126), SITE(172818)), Value(0.15)), Value(0.02), Value(function(w19592, "", 1, {}, 2))}; invoke(t261204, NM(431), SITE(172819), t261205, uint32_t(3)); }); });
}
// function 164356
Value w19598(const Call& c) { (void)c;   const Value c2_103424 = c.fn->held_()[0];  Value p_103438 = c[0]; 
Value G16_103439 = get(c2_103424, NM(425), SITE(172848));
for (Walk t261239(listed({get(G16_103439, NM(533), SITE(172849)), get(G16_103439, NM(359), SITE(172850))})); t261239.next();) { Value w_103440 = t261239.now();
{ double n3_103441 = 0.0;
for (; (n3_103441 < 22.0); (n3_103441 = (n3_103441 + 1.0))) {
{
double a2_103442 = ({ double t261243 = ({ Value t261241 = get(w_103440, NM(7), SITE(172851)); (num(t261241) - (num(get(w_103440, NM(126), SITE(172852))) * 1.15)); }); (t261243 + ((({ double t261242 = n3_103441; (t261242 * num(get(w_103440, NM(126), SITE(172853)))); }) * 2.3) / 21.0)); }); double h4_103443 = (0.1 + (0.16 * std::fabs(std::sin((n3_103441 * 7.3)))));
(void)({ const Value t261244 = p_103438; ({ const Value t261245[] = {listed({listed({Value(a2_103442), Value(0.0)}), listed({Value((a2_103442 + (0.03 * std::sin((n3_103441 * 5.0))))), Value(h4_103443)})}), (truthy(Jmod(n3_103441, 3.0)) ? TX(16803) : TX(16804)), Value(0.012)}; invoke(t261244, NM(183), SITE(172854), t261245, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 164497
Value w19620(const Call& c) { (void)c;   const Value d_103483 = c.fn->held_()[0];  Value c2_103484 = c[0]; 
return f5903(c2_103484, d_103483);
}
// function 164690
Value w19640(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103541 = c[0]; 
return ({ const Value t261422 = p3_103541; ({ const Value t261423[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4142), G.INK15_5257, Value(0.06)}; invoke(t261422, NM(126), SITE(172969), t261423, uint32_t(7)); }); });
}
// play 164715
Value w19649(const Call& c) { (void)c;   const Value d_103566 = c.fn->held_()[0];  Value c2_103567 = c[0]; 
return f5926(c2_103567, d_103566);
}
// function 164837
Value w19669(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103607 = c[0]; 
(void)({ const Value t261591 = e_103607; invoke(t261591, NM(3572), SITE(173121), nullptr, uint32_t(0)); });
if (truthy(({ const Value t261596 = ({ const Value t261592 = get(e_103607, NM(3548), SITE(173122)); ({ const Value t261593[] = {TX(13838)}; invoke(t261592, NM(3549), SITE(173123), t261593, uint32_t(1)); }); }); truthy(t261596) ? t261596 : ({ const Value t261594 = get(e_103607, NM(3548), SITE(173124)); ({ const Value t261595[] = {TX(16764)}; invoke(t261594, NM(3549), SITE(173125), t261595, uint32_t(1)); }); }); }))) {
(void)({ const Value t261597 = self; invoke(t261597, NM(833), SITE(173126), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 165145
Value w19715(const Call& c) { Globals& G = *now_; (void)c;   const Value col_103777 = c.fn->held_()[0];  Value p2_103791 = c[0]; 
return ({ const Value t262013 = p2_103791; ({ const Value t262014[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5319, col_103777), 1.0), Value(0.0)}; invoke(t262013, NM(216), SITE(173370), t262014, uint32_t(6)); }); });
}
// light 165253
Value w19724(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103841 = c[0]; 
return Value(({ Value t262165 = ({ const Value t262164[] = {get(c2_103841, NM(122), SITE(173432)), Value(0.12), Value(0.3)}; call(G.st_5288, undefined, t262164, uint32_t(3)); }); (num(t262165) * (1.0 - (0.05 * (truthy(get(c2_103841, NM(3998), SITE(173433))) ? 1.0 : 0.0)))); }));
}
// wake 165804
Value w19805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104139 = c[0]; 
(void)({ const Value t262987 = self; invoke(t262987, NM(2103), SITE(173965), nullptr, uint32_t(0)); });
(void)({ const Value t262989 = ({ const Value t262988 = id_104139; set(self, NM(1271), t262988, SITE(173966)); t262988; }); set(self, NM(101), t262989, SITE(173967)); t262989; });
(void)({ const Value t262995 = (truthy(get(self, NM(523), SITE(173970))) ? element(G.END_5350, id_104139) : (equal(({ const Value t262994 = ({ Value t262991; t262991 = ({ const Value t262992 = get(self, NM(3526), SITE(173968)); const Value t262993 = get(t262992, NM(2367), SITE(173969)); if (t262993.none()) goto L262990; call(t262993, t262992, nullptr, uint32_t(0)); }); L262990: t262991; }); !t262994.none() ? t262994 : Value(2.0); }), Value(1.0)) ? element(G.SHORT6_5351, id_104139) : Value(0.0))); set(self, NM(122), t262995, SITE(173971)); t262995; });
(void)({ const Value t262998 = ({ const Value t262996 = element(G.CUES_5355, id_104139); ({ const Value t262997[] = {Value(function(w19806, "", 1, {self}, 2))}; invoke(t262996, NM(500), SITE(173972), t262997, uint32_t(1)); }); }); set(self, NM(3622), t262998, SITE(173973)); t262998; });
if (less(get(self, NM(3622), SITE(173974)), Value(0.0), 0)) {
(void)({ const double t262999 = 99.0; set(self, NM(3622), Value(t262999), SITE(173975)); t262999; });
}
(void)({ const Value t263001 = ({ const Value t263000 = get(self, NM(523), SITE(173976)); !truthy(t263000) ? t263000 : Value(equal(id_104139, TX(3014))); }); set(self, NM(336), t263001, SITE(173977)); t263001; });
(void)({ const Value t263002 = (truthy(get(self, NM(336), SITE(173978))) ? Value((G.START4_5312 + 0.4)) : null); set(self, NM(3999), t263002, SITE(173979)); t263002; });
(void)({ const double t263003 = (truthy(get(self, NM(336), SITE(173980))) ? 9.0 : 0.0); set(self, NM(2136), Value(t263003), SITE(173981)); t263003; });
(void)({ const double t263004 = 0.0; set(self, NM(1444), Value(t263004), SITE(173982)); t263004; });
(void)({ const bool t263005 = true; set(self, NM(1273), Value(t263005), SITE(173983)); t263005; });
if (equal(id_104139, TX(3014))) {
{
(void)({ const Value t263010 = (truthy(({ Value t263007; t263007 = ({ const Value t263008 = get(get(self, NM(3526), SITE(173984)), NM(932), SITE(173985)); if (t263008.none()) goto L263006; ({ const Value t263009[] = {get(get(get(self, NM(217), SITE(173986)), NM(2023), SITE(173987)), NM(2282), SITE(173988))}; invoke(t263008, NM(371), SITE(173989), t263009, uint32_t(1)); }); }); L263006: t263007; })) ? made(SHAPE(528), {Value(false)}) : null); set(self, NM(1916), t263010, SITE(173990)); t263010; });
}
}
(void)({ const Value t263011 = self; ({ const Value t263012[] = {id_104139}; invoke(t263011, NM(1034), SITE(173991), t263012, uint32_t(1)); }); });
(void)({ const Value t263013 = self; invoke(t263013, NM(1954), SITE(173992), nullptr, uint32_t(0)); });
return undefined;
}
// function 166236
Value w19839(const Call& c) { (void)c;   const Value q2_104312 = c.fn->held_()[0]; const Value c2_104315 = c.fn->held_()[1];  Value p2_104329 = c[0]; 
return ({ const Value t263703 = q2_104312; ({ const Value t263704[] = {p2_104329, c2_104315}; invoke(t263703, NM(790), SITE(174719), t263704, uint32_t(2)); }); });
}
// M7 166578
Value f19897(Value a3_104625, Value b2_104626, Value up6_104598) { 
return ({ const Value t264249 = a3_104625; ({ const Value t264250[] = {Value(function(w19898, "", 2, {b2_104626, up6_104598}, 2))}; invoke(t264249, NM(16), SITE(175069), t264250, uint32_t(1)); }); });
}
// function 167399
Value w20005(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_105030 = c.fn->held_()[0]; const Value live3_105033 = c.fn->held_()[1]; const Value t_105031 = c.fn->held_()[2]; const Value arm3_105034 = c.fn->held_()[3];  Value p2_105035 = c[0]; 
for (Walk t265309(get(P14_105030, NM(467), SITE(175827))); t265309.next();) { const Value t265310 = listOf(t265309.now()); Value at14_105036 = element(t265310, 0.0); Value n3_105037 = element(t265310, 1.0);
(void)({ const Value t265311 = self; ({ const Value t265312[] = {p2_105035, n3_105037, (truthy(live3_105033) ? ({ const Value t265313[] = {Value(((num(t_105031) - num(at14_105036)) / 0.39))}; call(G.clamp49_5392, undefined, t265313, uint32_t(1)); }) : Value(1.0))}; invoke(t265311, NM(467), SITE(175828), t265312, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_105030, NM(2285), SITE(175829)), null) && less(t_105031, get(P14_105030, NM(2285), SITE(175830)), 3))) {
{
double u_105038 = (num(t_105031) - num(get(P14_105030, NM(2285), SITE(175831))));
(void)({ const Value t265314 = self; ({ const Value t265315[] = {p2_105035, element(G.NAIL_5400, 0.0), add(element(G.NAIL_5400, 1.0), Value(0.004)), Value((truthy(live3_105033) ? ((0.3 * std::exp(((-2.2) * u_105038))) * std::sin((u_105038 * 7.5))) : 0.0))}; invoke(t265314, NM(838), SITE(175832), t265315, uint32_t(4)); }); });
(void)({ const Value t265316 = p2_105035; ({ const Value t265317[] = {element(G.NAIL_5400, 0.0), add(element(G.NAIL_5400, 1.0), Value(0.002)), Value(0.0045), TX(7000), G.INK19_5391, Value(0.0012)}; invoke(t265316, NM(112), SITE(175833), t265317, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t265318 = get(get(self, NM(217), SITE(175834)), NM(3157), SITE(175835)); !truthy(t265318) ? t265318 : Value((!truthy(live3_105033) || less(t_105031, get(P14_105030, NM(179), SITE(175836)), 3))); }))) {
(void)({ const Value t265319 = self; ({ const Value t265320[] = {p2_105035, element(G.CUP_5402, 0.0), Value(0.0), (truthy(({ const Value t265323 = live3_105033; !truthy(t265323) ? t265323 : Value(!looseEqual(get(P14_105030, NM(1206), SITE(175839)), null)); })) ? ({ const Value t265321 = self; ({ const Value t265322[] = {Value((num(t_105031) - num(get(P14_105030, NM(1206), SITE(175837)))))}; invoke(t265321, NM(259), SITE(175838), t265322, uint32_t(1)); }); }) : Value(0.0))}; invoke(t265319, NM(674), SITE(175840), t265320, uint32_t(4)); }); });
}
if (truthy(live3_105033)) {
{ double n3_105039 = 0.0;
for (; (n3_105039 < 4.0); (n3_105039 = (n3_105039 + 1.0))) {
{
Value u_105040 = f58(t_105031, 0.22, n3_105039, Value(4.0), undefined);
(void)({ const Value t265325 = p2_105035; ({ const Value t265326[] = {Value((0.655 + (0.008 * std::sin(({ double t265327 = (num(u_105040) * 5.0); (t265327 + n3_105039); }))))), Value((0.1 + (0.07 * num(u_105040)))), Value((0.008 + (0.016 * num(u_105040)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t265329 = (0.16 * std::sin((num(u_105040) * M_PI))); (t265329 * (1.0 - num(({ const Value t265328[] = {t_105031, Value((num(get(P14_105030, NM(75), SITE(175841))) - 1.4)), Value((num(get(P14_105030, NM(75), SITE(175842))) - 0.1))}; call(G.st3_5370, undefined, t265328, uint32_t(3)); })))); }))}; invoke(t265325, NM(314), SITE(175843), t265326, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_105034)) {
{
if (equal(get(arm3_105034, NM(499), SITE(175844)), TX(623))) {
(void)({ const Value t265330 = self; ({ const Value t265331[] = {p2_105035, Value((num(get(arm3_105034, NM(7), SITE(175845))) - 0.04)), Value(({ Value t265332 = get(arm3_105034, NM(8), SITE(175846)); (num(t265332) - num(element(G.CUP_5402, 1.0))); })), Value(0.0)}; invoke(t265330, NM(674), SITE(175847), t265331, uint32_t(4)); }); });
}
if (equal(get(arm3_105034, NM(499), SITE(175848)), TX(4631))) {
(void)({ const Value t265333 = self; ({ const Value t265334[] = {p2_105035, Value((num(get(arm3_105034, NM(7), SITE(175849))) - 0.004)), Value((num(get(arm3_105034, NM(8), SITE(175850))) - 0.012)), Value((0.12 * std::sin((num(t_105031) * 6.0))))}; invoke(t265333, NM(838), SITE(175851), t265334, uint32_t(4)); }); });
}
if (equal(get(arm3_105034, NM(499), SITE(175852)), TX(4630))) {
(void)({ const Value t265335 = p2_105035; ({ const Value t265336[] = {get(arm3_105034, NM(7), SITE(175853)), get(arm3_105034, NM(8), SITE(175854)), Value(function(w20006, "", 1, {}, 2)), Value(0.95)}; invoke(t265335, NM(431), SITE(175855), t265336, uint32_t(4)); }); });
}
(void)({ const Value t265337 = self; ({ const Value t265338[] = {p2_105035, (equal(get(arm3_105034, NM(499), SITE(175858)), TX(4630)) ? ({ Obj* t265339 = object(3); copyInto(t265339, arm3_105034); t265339->put(NM(7), add(get(arm3_105034, NM(7), SITE(175856)), Value(0.022))); t265339->put(NM(8), add(get(arm3_105034, NM(8), SITE(175857)), Value(0.036))); Value{t265339}; }) : arm3_105034)}; invoke(t265337, NM(198), SITE(175859), t265338, uint32_t(2)); }); });
}
}
return undefined;
}
// function 167473
Value w20012(const Call& c) { (void)c;   const Value q2_105054 = c.fn->held_()[0];  Value x_105055 = c[0]; Value k_105056 = c[1]; 
return f523(x_105055, Value(0.0), Value(0.0), k_105056, q2_105054);
}
// tarmac2 167517
Value w20025(const Call& c) { Globals& G = *now_; (void)c;     Value p_105129 = c[0]; Value w_105130 = c[1]; Value t265448 = c[2]; if (t265448.undef()) t265448 = TX(17260); Value c2_105131 = t265448; Value t265449 = c[3]; if (t265449.undef()) t265449 = Value(G.BACK6_5417); Value y_105132 = t265449; 
(void)({ const Value t265450 = p_105129; ({ const Value t265451[] = {Value((-0.1)), Value((-2.0)), add(w_105130, Value(0.2)), add(Value(2.0), y_105132), ({ const Value t265452 = p_105129; ({ const Value t265453[] = {Value(0.0), y_105132, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17261)}), listed({Value(1.0), c2_105131})}; invoke(t265452, NM(236), SITE(175905), t265453, uint32_t(6)); }); }), Value(0.0)}; invoke(t265450, NM(126), SITE(175906), t265451, uint32_t(6)); }); });
{ double i_105133 = 0.0;
for (; ({ double t265455 = i_105133; (t265455 < (num(w_105130) * 26.0)); }); (i_105133 = (i_105133 + 1.0))) {
(void)({ const Value t265456 = p_105129; ({ const Value t265457[] = {Value((num(({ const Value t265458[] = {Value(3.0), Value(i_105133)}; call(G.hash_226, undefined, t265458, uint32_t(2)); })) * num(w_105130))), Value((num(y_105132) - ({ Value t265460 = ({ const Value t265459[] = {Value(4.0), Value(i_105133)}; call(G.hash_226, undefined, t265459, uint32_t(2)); }); (num(t265460) * num(add(y_105132, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_105133, 2.0)) ? TX(17262) : TX(17263)), Value(0.0)}; invoke(t265456, NM(126), SITE(175907), t265457, uint32_t(6)); }); });
} }
return undefined;
}
// pcar 168084
Value w20109(const Call& c) { (void)c;     Value q2_105402 = c[0]; 
return made(SHAPE(2740), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4421), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(468), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(468), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(468), Value((-6.0)), Value(0.4)})}), Value(function(w20110, "back", 3, {}, 2)), Value(function(w20111, "live", 2, {q2_105402}, 0))});
}
// function 168659
Value w20203(const Call& c) { (void)c;   const Value bw_105631 = c.fn->held_()[0]; const Value bh_105632 = c.fn->held_()[1]; const Value u_105650 = c.fn->held_()[2]; const Value big3_105630 = c.fn->held_()[3]; const Value t_105644 = c.fn->held_()[4];  Value p3_105652 = c[0]; 
return ({ double t266963 = (1.05 / num(big3_105630)); f5564(p3_105652, bw_105631, bh_105632, u_105650, t266963, (0.97 / num(big3_105630)), t_105644); });
}
// chalkout 169748
Value w20357(const Call& c) { (void)c;      
return made(SHAPE(2773), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17696), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20358, "back", 3, {}, 2)), Value(function(w20359, "live", 3, {}, 2))});
}
// over 169970
Value w20398(const Call& c) { (void)c;     Value p_106234 = c[0]; 
(void)({ const Value t268495 = p_106234; ({ const Value t268496[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t268495, NM(314), SITE(177263), t268496, uint32_t(5)); }); });
(void)({ const Value t268497 = p_106234; ({ const Value t268498[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268497, NM(314), SITE(177264), t268498, uint32_t(5)); }); });
return undefined;
}
// outside 170000
Value w20405(const Call& c) { (void)c;     Value q2_106245 = c[0]; 
return made(SHAPE(2791), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4593), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1127), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17764), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w20406, "back", 3, {}, 2)), Value(function(w20407, "live", 3, {}, 2))});
}
// function 170058
Value w20413(const Call& c) { (void)c;     Value p2_106271 = c[0]; 
(void)({ const Value t268603 = p2_106271; ({ const Value t268604[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17273)}; invoke(t268603, NM(221), SITE(177302), t268604, uint32_t(2)); }); });
(void)({ const Value t268605 = p2_106271; ({ const Value t268606[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5340), Value(0.008)}; invoke(t268605, NM(183), SITE(177303), t268606, uint32_t(3)); }); });
(void)({ const Value t268607 = p2_106271; ({ const Value t268608[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5340), Value(0.008)}; invoke(t268607, NM(183), SITE(177304), t268608, uint32_t(3)); }); });
return undefined;
}
// over 170250
Value w20443(const Call& c) { (void)c;     Value p_106341 = c[0]; 
for (Walk t268849(listed({Value(4.4), Value(6.6)})); t268849.next();) { Value a2_106342 = t268849.now();
(void)({ const Value t268850 = p_106341; ({ const Value t268851[] = {add(a2_106342, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t268850, NM(314), SITE(177414), t268851, uint32_t(5)); }); });
}
(void)({ const Value t268852 = p_106341; ({ const Value t268853[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t268852, NM(314), SITE(177415), t268853, uint32_t(5)); }); });
return undefined;
}
// function 170957
Value w20585(const Call& c) { Globals& G = *now_; (void)c;   Box* i_106794 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_106795 = c[0]; 
(void)({ const Value t269924 = p2_106795; ({ const Value t269925[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t269926 = listed({TX(17641), TX(17833), TX(16864), TX(17986)}); element(t269926, i_106794->v); }), G.INK21_5468, Value(0.002), Value(0.0018)}; invoke(t269924, NM(126), SITE(177921), t269925, uint32_t(8)); }); });
if (!truthy(i_106794->v)) {
{
(void)({ const Value t269927 = p2_106795; ({ const Value t269928[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(17987), G.INK21_5468, Value(0.0018)}; invoke(t269927, NM(221), SITE(177922), t269928, uint32_t(4)); }); });
(void)({ const Value t269929 = p2_106795; ({ const Value t269930[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(17988), G.INK21_5468, Value(0.0), Value(0.0014)}; invoke(t269929, NM(126), SITE(177923), t269930, uint32_t(8)); }); });
(void)({ const Value t269931 = p2_106795; ({ const Value t269932[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17641), Value(0.0)}; invoke(t269931, NM(221), SITE(177924), t269932, uint32_t(3)); }); });
(void)({ const Value t269933 = p2_106795; ({ const Value t269934[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(17989), Value(0.0018)}; invoke(t269933, NM(183), SITE(177925), t269934, uint32_t(3)); }); });
(void)({ const Value t269935[] = {p2_106795, TX(17990), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17639)}; call(G.hand5_5512, undefined, t269935, uint32_t(6)); });
}
}
return undefined;
}
// live 171039
Value w20598(const Call& c) { Globals& G = *now_; (void)c;     Value p_106834 = c[0]; Value t_106835 = c[1]; Value q3_106836 = c[2]; 
Value h4_106837 = get(q3_106836, NM(200), SITE(177976)); bool later_106838 = less(({ Value t270043; t270043 = ({ const Value t270044 = get(q3_106836, NM(217), SITE(177977)); if (t270044.none()) goto L270042; get(t270044, NM(115), SITE(177978)); }); L270042: t270043; }), Value(20.0), 1);
(void)({ const Value t270045 = p_106834; ({ const Value t270046[] = {Value(0.42), Value((num(h4_106837) * 0.13)), Value(0.34), Value((num(h4_106837) * 0.42)), ({ const Value t270047 = p_106834; ({ const Value t270048[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(1661)}), listed({Value(1.0), TX(4163)})}; invoke(t270047, NM(236), SITE(177979), t270048, uint32_t(7)); }); }), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t270045, NM(126), SITE(177980), t270046, uint32_t(8)); }); });
(void)({ const Value t270049 = p_106834; ({ const Value t270050[] = {Value(0.53), Value((num(h4_106837) * 0.24)), Value(0.12), Value((num(h4_106837) * 0.2)), TX(4480), G.INK21_5468, Value(0.01), Value(0.003)}; invoke(t270049, NM(126), SITE(177981), t270050, uint32_t(8)); }); });
(void)({ const Value t270051 = p_106834; ({ const Value t270052[] = {Value(0.59), Value((num(h4_106837) * 0.34)), Value(0.028), TX(3823), G.INK21_5468, Value(0.003)}; invoke(t270051, NM(112), SITE(177982), t270052, uint32_t(6)); }); });
(void)({ const Value t270053 = p_106834; ({ const Value t270054[] = {Value(0.582), Value(((num(h4_106837) * 0.34) + 0.008)), Value(0.008), TX(18007), Value(0.0)}; invoke(t270053, NM(112), SITE(177983), t270054, uint32_t(5)); }); });
for (Walk t270055(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t270055.next();) { const Value t270056 = listOf(t270055.now()); Value a2_106840 = element(t270056, 0.0); Value b_106841 = element(t270056, 1.0);
(void)({ const Value t270057[] = {p_106834, a2_106840, Value((num(h4_106837) * num(b_106841))), Value(0.015)}; call(G.bolt_5525, undefined, t270057, uint32_t(4)); });
}
if (later_106838) {
{
if (!equal(get(q3_106836, NM(919), SITE(177984)), TX(2482))) {
for (Walk t270058(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t270058.next();) { const Value t270059 = listOf(t270058.now()); Value a2_106842 = element(t270059, 0.0); Value s2_106843 = element(t270059, 1.0);
(void)({ const Value t270060 = p_106834; ({ const Value t270061[] = {add(a2_106842, Value(0.02)), Value((num(h4_106837) * 0.82)), Value(function(w20599, "", 1, {}, 2)), Value(0.0), s2_106843}; invoke(t270060, NM(431), SITE(177985), t270061, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_106839 = (truthy(get(q3_106836, NM(523), SITE(177986))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t270062[] = {Value((num(t_106835) * 2.4))}; call(G.sin11_5471, undefined, t270062, uint32_t(1)); })))));
(void)({ const Value t270063 = p_106834; ({ const Value t270064[] = {Value(0.725), Value((num(h4_106837) * 0.49)), Value(function(w20600, "", 1, {}, 2)), Value(((-0.2) + r_106839))}; invoke(t270063, NM(431), SITE(177987), t270064, uint32_t(4)); }); });
(void)({ const Value t270065 = p_106834; ({ const Value t270066[] = {Value(0.42), Value((num(h4_106837) * 0.6)), Value(0.26), Value(0.035), TX(3852), G.INK21_5468, Value(0.004), Value(0.0025)}; invoke(t270065, NM(126), SITE(177988), t270066, uint32_t(8)); }); });
(void)({ const Value t270067 = p_106834; ({ const Value t270068[] = {Value(0.52), Value(((num(h4_106837) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18008), G.INK21_5468, Value(0.008), Value(0.002)}; invoke(t270067, NM(126), SITE(177989), t270068, uint32_t(8)); }); });
(void)({ const Value t270069 = p_106834; ({ const Value t270070[] = {Value((0.55 + (0.006 * num(({ const Value t270071[] = {Value((num(t_106835) * 0.8))}; call(G.sin11_5471, undefined, t270071, uint32_t(1)); }))))), Value(((num(h4_106837) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16763), TX(18009), Value(0.0014)}; invoke(t270069, NM(216), SITE(177990), t270070, uint32_t(7)); }); });
(void)({ const Value t270072[] = {p_106834, t_106835, Value(0.9), h4_106837, Value(34.0)}; call(G.drops_5490, undefined, t270072, uint32_t(5)); });
return undefined;
}
// live 171127
Value w20618(const Call& c) { Globals& G = *now_; (void)c;     Value p_106896 = c[0]; Value t_106897 = c[1]; Value q3_106898 = c[2]; 
double y_106899 = ((num(get(q3_106898, NM(200), SITE(178031))) / 2.0) - 0.14);
(void)({ const Value t270182 = p_106896; ({ const Value t270183[] = {Value(0.42), Value((y_106899 + 0.01)), Value(0.17), Value(0.03), TX(18034), Value(0.0)}; invoke(t270182, NM(216), SITE(178032), t270183, uint32_t(6)); }); });
(void)({ const Value t270184[] = {p_106896, Value(0.4), Value(y_106899), TX(4073), Value(2.2)}; call(G.MUG_5528, undefined, t270184, uint32_t(5)); });
Value u_106900 = ({ const Value t270185[] = {q3_106898, t_106897, Value(0.4), Value(0.7)}; call(G.since_5516, undefined, t270185, uint32_t(4)); });
(void)({ const Value t270186 = p_106896; ({ const Value t270187[] = {Value(0.42), Value(((y_106899 + 0.36) - (0.13 * num(u_106900)))), Value(function(w20619, "", 1, {u_106900}, 2)), Value(0.5)}; invoke(t270186, NM(431), SITE(178033), t270187, uint32_t(4)); }); });
if (less(u_106900, Value(1.0), 3)) {
{ double i_106902 = 0.0;
for (; (i_106902 < 3.0); (i_106902 = (i_106902 + 1.0))) {
(void)({ const Value t270189 = p_106896; ({ const Value t270190[] = {Value(0.4), Value((y_106899 + 0.215)), Value((0.02 + (0.02 * i_106902))), Value(0.2), Value(2.9), TX(18035), Value(0.002)}; invoke(t270189, NM(175), SITE(178034), t270190, uint32_t(7)); }); });
} }
}
for (Walk t270191(listed({Value(0.62), Value(0.67)})); t270191.next();) { Value a2_106903 = t270191.now();
(void)({ const Value t270192 = p_106896; ({ const Value t270193[] = {a2_106903, Value(y_106899), Value(0.04), Value(0.04), TX(18036), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t270192, NM(126), SITE(178035), t270193, uint32_t(8)); }); });
}
(void)({ const Value t270194[] = {p_106896, t_106897, Value(0.4), Value((y_106899 + 0.24)), Value(5.0)}; call(G.steam3_5431, undefined, t270194, uint32_t(5)); });
return undefined;
}
// function 171431
Value w20675(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_107067 = c.fn->held_()[0]; const Value t_107069 = c.fn->held_()[1];  Value p2_107074 = c[0]; 
return ({ const Value t270626 = E2_107067; ({ const Value t270627[] = {p2_107074, t_107069, self}; invoke(t270626, NM(479), SITE(178358), t270627, uint32_t(3)); }); });
}
// function 171928
Value w20753(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t271405; t271405 = ({ const Value t271406 = get(G.Runs_4881, NM(939), SITE(179194)); if (t271406.none()) goto L271404; ({ const Value t271407[] = {Value(0.0)}; invoke(t271406, NM(2683), SITE(179195), t271407, uint32_t(1)); }); }); L271404: t271405; });
}
// hand7 172357
Value f20892(Value a2_107516) { 
return (equal(element(a2_107516, 0.0), TX(2733)) ? TX(2886) : (truthy(({ const Value t272446 = listed({TX(178), TX(2865)}); ({ const Value t272447[] = {element(a2_107516, 0.0)}; invoke(t272446, NM(277), SITE(180305), t272447, uint32_t(1)); }); })) ? TX(2880) : (truthy(({ const Value t272444 = listed({TX(625), TX(4532), TX(4533)}); ({ const Value t272445[] = {element(a2_107516, 0.0)}; invoke(t272444, NM(277), SITE(180304), t272445, uint32_t(1)); }); })) ? element(a2_107516, 3.0) : (equal(element(a2_107516, 0.0), TX(2385)) ? element(a2_107516, 2.0) : null))));
}
// horn2 173651
Value w21034(const Call& c) { Globals& G = *now_; (void)c;     Value v_107729 = c[0]; 
if (equal(v_107729, G.honking_5697)) {
return undefined;
}
Value none2_107730 = ({ const Value t273465 = v_107729; !truthy(t273465) ? t273465 : ({ Value t273461; t273461 = ({ const Value t273463 = ({ const Value t273462 = G.hornBook_5699; if (t273462.none()) goto L273460; get(t273462, NM(1391), SITE(181294)); }); if (t273463.none()) goto L273460; element(t273463, ({ const Value t273464[] = {get(G.S36_5584, NM(110), SITE(181295))}; call(G.bodyOf_89, undefined, t273464, uint32_t(1)); })); }); L273460: t273461; }); });
if (truthy(({ Value t273467; t273467 = ({ const Value t273468 = none2_107730; if (t273468.none()) goto L273466; get(t273468, NM(37), SITE(181296)); }); L273466: t273467; }))) {
(void)({ const Value t273469[] = {get(none2_107730, NM(37), SITE(181297)), TX(2), Value(2200.0)}; call(G.say3_6976, undefined, t273469, uint32_t(3)); });
}
(void)(G.honking_5697 = v_107729);
(void)({ const Value t273470 = G.host3_5565; ({ const Value t273471[] = {TX(2732), made(SHAPE(1052), {Value(75.0), Value(num(v_107729))})}; invoke(t273470, NM(2318), SITE(181298), t273471, uint32_t(2)); }); });
(void)({ Value t273473; t273473 = ({ const Value t273474 = G.tour_5829; if (t273474.none()) goto L273472; const Value t273475 = get(t273474, NM(787), SITE(181299)); if (t273475.none()) goto L273472; ({ const Value t273476[] = {v_107729}; call(t273475, t273474, t273476, uint32_t(1)); }); }); L273472: t273473; });
return undefined;
}
// gearAuto 173849
Value w21074(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t273632 = !less(get(get(G.host3_5565, NM(939), SITE(181438)), NM(35), SITE(181439)), Value(0.0), 1); !t273632 ? Value(t273632) : get(G.S36_5584, NM(1748), SITE(181440)); }))) {
return call(G.down4_5736, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273633 = true; set(G.S36_5584, NM(1722), Value(t273633), SITE(181441)); t273633; });
(void)({ const Value t273634 = G.host3_5565; ({ const Value t273635[] = {TX(4889), made(SHAPE(61), {Value((less(get(get(G.host3_5565, NM(939), SITE(181442)), NM(35), SITE(181443)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t273634, NM(2318), SITE(181444), t273635, uint32_t(2)); }); });
return undefined;
}
// homeland 173871
Value w21081(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107754 = ({ const Value t273661 = get(G.S36_5584, NM(1746), SITE(181461)); !truthy(t273661) ? t273661 : ({ const Value t273660 = ({ Value t273656; t273656 = ({ const Value t273658 = ({ Value t273657 = G.SITES_3322; element(t273657, get(G.S36_5584, NM(1746), SITE(181462))); }); if (t273658.none()) goto L273655; get(t273658, NM(78), SITE(181463)); }); L273655: t273656; }); truthy(t273660) ? t273660 : ({ Value t273659 = G.LANDOF_5586; element(t273659, get(G.S36_5584, NM(1746), SITE(181464))); }); }); });
if (truthy(({ const Value t273665 = l_107754; !truthy(t273665) ? t273665 : Value(!equal(({ Value t273663; t273663 = get(({ const Value t273664 = get(G.tour_5829, NM(119), SITE(181465)); if (t273664.none()) goto L273662; get(t273664, NM(78), SITE(181466)); }), NM(49), SITE(181467)); L273662: t273663; }), l_107754)); }))) {
(void)f6012(TX(2), Value(true));
}
return undefined;
}
// spoken 175074
Value w21362(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108026 = c[0]; 
for (Walk t274952(G.KEYS3_5857); t274952.next();) { const Value t274953 = listOf(t274952.now()); Value q2_108027 = element(t274953, 0.0); Value a2_108028 = element(t274953, 1.0); Value w_108029 = element(t274953, 2.0); Value t274954 = element(t274953, 3.0); if (t274954.undef()) t274954 = TX(2); Value z_108030 = t274954;
if (truthy(({ const Value t274955 = q2_108027; ({ const Value t274956[] = {s2_108026}; invoke(t274955, NM(210), SITE(182647), t274956, uint32_t(1)); }); }))) {
{
Value n3_108031 = ({ const Value t274957 = G.pad2_5854; ({ const Value t274958[] = {element(({ const Value t274959[] = {element(get(G.pad2_5854, NM(16), SITE(182648)), a2_108028)}; call(G.codes_4551, undefined, t274959, uint32_t(1)); }), 0.0)}; invoke(t274957, NM(64), SITE(182649), t274958, uint32_t(1)); }); });
return (truthy(n3_108031) ? ({ const Value t274960 = s2_108026; ({ const Value t274961[] = {q2_108027, add(add(w_108029, n3_108031), z_108030)}; invoke(t274960, NM(1537), SITE(182650), t274961, uint32_t(2)); }); }) : s2_108026);
}
}
}
return s2_108026;
}
// function 175176
Value w21363(const Call& c) { Globals& G = *now_; (void)c;     Value v_108032 = c[0]; Value ix_108033 = c[1]; Value nr_108034 = c[2]; 
if ((Jmod(num(nr_108034), 2.0) == 0.0)) {
(void)({ const Value t274962 = G.traces_5573; ({ const Value t274963[] = {v_108032, ix_108033, Value(equal(get(G.S36_5584, NM(1019), SITE(182651)), TX(2201)))}; invoke(t274962, NM(2), SITE(182652), t274963, uint32_t(3)); }); });
}
Value t_108035 = element(v_108032, get(ix_108033, NM(122), SITE(182653))); Value k_108036 = element(v_108032, get(ix_108033, NM(1830), SITE(182654))); double goal_108037 = (less(get(G.U_21, NM(135), SITE(182655)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_108035, get(G.trip2_5866, NM(122), SITE(182656)), 0)) {
(void)({ const double t274964 = 0.0; set(G.trip2_5866, NM(1138), Value(t274964), SITE(182657)); t274964; });
}
if (less(k_108036, Value(1.0), 0)) {
{
(void)({ const double t274965 = 0.0; set(G.trip2_5866, NM(1138), Value(t274965), SITE(182658)); t274965; });
(void)({ const double t274966 = 0.0; set(G.trip2_5866, NM(13), Value(t274966), SITE(182659)); t274966; });
}
} else {
{
if (!truthy(get(G.trip2_5866, NM(1138), SITE(182660)))) {
{
(void)({ const Value t274967 = t_108035; set(G.trip2_5866, NM(1138), t274967, SITE(182661)); t274967; });
(void)({ const Value t274968 = null; set(G.trip2_5866, NM(939), t274968, SITE(182662)); t274968; });
}
}
if ((looseEqual(get(G.trip2_5866, NM(939), SITE(182663)), null) && less(k_108036, Value(goal_108037), 3))) {
(void)({ Value t274974 = G.trip2_5866; ({ const double t274973 = ({ Value t274972 = (less(get(G.trip2_5866, NM(135), SITE(182668)), Value(goal_108037), 0) ? ({ Value t274971 = get(G.trip2_5866, NM(122), SITE(182664)); add(t274971, Value(({ double t274970 = ({ double t274969 = (num(t_108035) - num(get(G.trip2_5866, NM(122), SITE(182665)))); (t274969 * (goal_108037 - num(get(G.trip2_5866, NM(135), SITE(182666))))); }); (t274970 / Jmax(0.001, (num(k_108036) - num(get(G.trip2_5866, NM(135), SITE(182667)))))); }))); }) : t_108035); (num(t274972) - num(get(G.trip2_5866, NM(1138), SITE(182669)))); }); set(t274974, NM(939), Value(t274973), SITE(182670)); t274973; }); });
}
(void)({ Value t274976 = G.trip2_5866; ({ const double t274975 = Jmax(num(get(G.trip2_5866, NM(13), SITE(182671))), num(k_108036)); set(t274976, NM(13), Value(t274975), SITE(182672)); t274975; }); });
}
}
(void)({ const Value t274977 = t_108035; set(G.trip2_5866, NM(122), t274977, SITE(182673)); t274977; });
(void)({ const Value t274978 = k_108036; set(G.trip2_5866, NM(135), t274978, SITE(182674)); t274978; });
return undefined;
}
// chips 175735
Value w21374(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2912), {get(G.CHIP_43, NM(283), SITE(182754)), (equal(get(G.S36_5584, NM(1019), SITE(182757)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(182755)) : get(G.tour_5829, NM(1475), SITE(182756))), ({ Value t275029; t275029 = ({ const Value t275030 = (equal(get(G.S36_5584, NM(1019), SITE(182760)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(182758)) : get(G.tour_5829, NM(1475), SITE(182759))); if (t275030.none()) goto L275028; get(t275030, NM(1385), SITE(182761)); }); L275028: t275029; }), ({ const Value t275031 = Value(function(w21375, "", 1, {}, 2)); ({ const Value t275032[] = {(equal(get(G.S36_5584, NM(1019), SITE(182762)), TX(38)) ? G.strip4_5576 : G.tour_5829)}; call(t275031, undefined, t275032, uint32_t(1)); }); })});
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f50, "townfolk.js:64 strider"},
{(const void*)w112, "mould.js:23 quadraticCurveTo"},
{(const void*)w161, "germanykit.js:64 function"},
{(const void*)f169, "form.js:56 done"},
{(const void*)w330, "road.js:129 function"},
{(const void*)f376, "road.js:32 prev"},
{(const void*)w498, "roaddrivers.js:69 function"},
{(const void*)f512, "massif.js:22 y"},
{(const void*)f527, "figure.js:156 put6"},
{(const void*)f540, "figure.js:159 disc"}, {(const void*)w540, "figure.js:159 disc"},
{(const void*)w563, "figure.js:205 foil"},
{(const void*)f663, "fauna.js:159 at14"},
{(const void*)f823, "roadstop.js:49 shopFront"},
{(const void*)f888, "restplace.js:80 shade2"},
{(const void*)g981, "stationlocal.js:102 function"}, {(const void*)w981, "stationlocal.js:102 function"},
{(const void*)w999, "stationlocal.js:113 stop"},
{(const void*)w1012, "stationlocal.js:121 function"},
{(const void*)g1043, "stationlocal.js:133 function"}, {(const void*)w1043, "stationlocal.js:133 function"},
{(const void*)g1050, "stationlocal.js:138 function"}, {(const void*)w1050, "stationlocal.js:138 function"},
{(const void*)w1117, "stationwild.js:19 function"},
{(const void*)g1125, "stationwild.js:23 function"}, {(const void*)w1125, "stationwild.js:23 function"},
{(const void*)w1220, "stationwild.js:61 function"},
{(const void*)g1222, "stationwild.js:61 function"}, {(const void*)w1222, "stationwild.js:61 function"},
{(const void*)w1310, "stationrest.js:71 function"},
{(const void*)w1432, "stationmoon.js:30 function"},
{(const void*)f1536, "bodylight.js:16 shape3"},
{(const void*)f1567, "carpipes.js:44 put6"},
{(const void*)f1571, "carart.js:1182 f3"},
{(const void*)w1629, "carart.js:1301 function"},
{(const void*)f1755, "weather.js:219 find2"},
{(const void*)w1931, "roadpaint.js:108 function"},
{(const void*)w2056, "roadview.js:427 function"},
{(const void*)f2192, "roadview.js:687 lobe2"},
{(const void*)f2268, "roadview.js:264 clearOf"}, {(const void*)w2268, "roadview.js:264 clearOf"},
{(const void*)f2343, "roadview.js:790 feet3"},
{(const void*)w2434, "nevadaview.js:130 function"},
{(const void*)f2610, "africalittles.js:8 r"}, {(const void*)w2610, "africalittles.js:8 r"},
{(const void*)f2641, "africaview.js:106 water2"},
{(const void*)f2666, "stalls.js:27 r"}, {(const void*)w2666, "stalls.js:27 r"},
{(const void*)f2716, "asiaview.js:98 out10"},
{(const void*)f2746, "asiaview.js:142 r"},
{(const void*)w2756, "asiaview.js:155 function"},
{(const void*)w3091, "mooncity.js:97 function"},
{(const void*)w3096, "mooncity.js:106 function"},
{(const void*)w3189, "mooncity.js:193 function"},
{(const void*)f3222, "mooncity.js:234 streetPieces"},
{(const void*)w3229, "mooncity.js:247 css"},
{(const void*)f3252, "moonsky.js:48 at14"},
{(const void*)w3279, "moonlockview.js:89 function"},
{(const void*)f3329, "dreamview.js:30 hi"},
{(const void*)f3384, "japankit.js:140 paddies2"},
{(const void*)f3403, "japankit.js:170 high4"},
{(const void*)f3425, "japantokyo.js:47 seen2"},
{(const void*)w3451, "japantokyo.js:101 function"},
{(const void*)w3491, "japantokyo.js:165 function"},
{(const void*)f3603, "japansights.js:85 bigferry"}, {(const void*)w3603, "japansights.js:85 bigferry"},
{(const void*)w3658, "coarse.js:23 function"},
{(const void*)f3771, "bridges.js:11 build5"},
{(const void*)w3885, "mend.js:20 function"},
{(const void*)w3908, "stop.js:36 function"},
{(const void*)f4098, "houses.js:41 land"},
{(const void*)f4156, "meet.js:8 level2"},
{(const void*)f4200, "meet.js:82 at14"},
{(const void*)w4388, "solid.js:23 function"},
{(const void*)f4398, "solid.js:37 Y"},
{(const void*)w4410, "solid.js:47 function"},
{(const void*)f4530, "solid.js:137 nt"},
{(const void*)f4615, "traffic.js:622 podend"},
{(const void*)f4634, "fleet.js:7 build7"},
{(const void*)w4777, "rival.js:14 function"},
{(const void*)w4816, "builder.js:31 function"},
{(const void*)w4877, "builder.js:21 function"},
{(const void*)w4903, "builder.js:56 dream"},
{(const void*)f4932, "story.js:541 joining"},
{(const void*)w4960, "story.js:550 function"},
{(const void*)w5065, "career.js:506 function"},
{(const void*)w5094, "career.js:716 function"},
{(const void*)f5114, "career.js:745 simOf"}, {(const void*)w5114, "career.js:745 simOf"},
{(const void*)w5143, "career.js:841 function"},
{(const void*)w5198, "career.js:927 function"},
{(const void*)w5206, "career.js:931 function"},
{(const void*)f5226, "shopcal.js:10 under12"},
{(const void*)w5390, "shopollie.js:72 function"},
{(const void*)w5430, "shopollie.js:154 at"},
{(const void*)w5442, "shopdrive.js:33 function"},
{(const void*)f5450, "shopdrive.js:36 f3"},
{(const void*)f5494, "shophome.js:53 at14"},
{(const void*)w5504, "shophome.js:56 function"},
{(const void*)w5561, "shopshed.js:23 function"},
{(const void*)w5580, "shopshed.js:130 function"},
{(const void*)w5717, "shopshed.js:285 view"},
{(const void*)w5724, "shopshed.js:294 at"},
{(const void*)w5767, "shopacts.js:23 function"},
{(const void*)w5809, "shopacts.js:76 function"},
{(const void*)w5818, "shopacts.js:91 function"},
{(const void*)w5828, "shopacts.js:105 function"},
{(const void*)f5840, "shopacts.js:137 look4"}, {(const void*)w5840, "shopacts.js:137 look4"},
{(const void*)f5883, "shopdeal.js:25 worn3"},
{(const void*)w5887, "shopdeal.js:26 function"},
{(const void*)w5919, "shopdeal.js:113 function"},
{(const void*)w5952, "shopbig.js:41 at"},
{(const void*)w6081, "main.js:519 function"},
{(const void*)w6090, "main.js:621 send"},
{(const void*)w6170, "draw.js:114 plan"},
{(const void*)w6182, "draw.js:163 stoop"},
{(const void*)w6245, "draw.js:259 function"},
{(const void*)w6345, "dials2.js:224 max"},
{(const void*)w6399, "dials2.js:358 back"},
{(const void*)w6409, "dials2.js:380 max"},
{(const void*)w6429, "dials2.js:425 live"},
{(const void*)w6452, "dials.js:26 oil"},
{(const void*)w6539, "dials.js:151 volt"},
{(const void*)w6553, "dials.js:190 function"},
{(const void*)w6575, "dials.js:252 live"},
{(const void*)w6598, "dials.js:307 bend"},
{(const void*)w6613, "dials.js:339 wing"},
{(const void*)w6729, "dials.js:527 function"},
{(const void*)f6746, "dials.js:575 wide4"},
{(const void*)w6962, "noise.js:7 noise"},
{(const void*)w7044, "trains.js:6 n"},
{(const void*)f7248, "germanydom.js:40 h4"},
{(const void*)w7252, "germanydom.js:43 over2"},
{(const void*)w7256, "germanydom.js:45 has"},
{(const void*)f7345, "alpsview.js:90 hill2"},
{(const void*)w7461, "germanysights.js:123 spa"},
{(const void*)w7767, "roaddrivers.js:17 warm4"},
{(const void*)w7780, "roadfast.js:15 step"},
{(const void*)w7786, "roadfast.js:27 send"},
{(const void*)w7789, "roadfast.js:34 beside"},
{(const void*)w7926, "roadhand.js:21 ahead"},
{(const void*)w7954, "roadhand.js:95 way_"},
{(const void*)w8023, "traffic.js:173 free"},
{(const void*)w8181, "fauna.js:107 sitAt"},
{(const void*)w8219, "roadbeasts.js:31 function"},
{(const void*)w8288, "roadyard.js:31 tight"},
{(const void*)w8295, "roadyard.js:60 step"},
{(const void*)g8492, "stationplays.js:75 push"}, {(const void*)w8492, "stationplays.js:75 push"},
{(const void*)g8523, "stationplays.js:95 function"}, {(const void*)w8523, "stationplays.js:95 function"},
{(const void*)w8638, "stationlife.js:105 side"},
{(const void*)f8718, "stationlife.js:200 on13"},
{(const void*)w8891, "carlines.js:74 soft"},
{(const void*)w8921, "paint.js:85 draw"},
{(const void*)w8937, "carvents.js:42 without"},
{(const void*)f9016, "carart.js:1344 at14"},
{(const void*)w9132, "roadage.js:81 function"},
{(const void*)w9219, "cloudpaint.js:117 function"},
{(const void*)w9290, "clouds.js:160 ink"},
{(const void*)w9340, "wild.js:16 when"},
{(const void*)w9439, "weatherview.js:61 glass"},
{(const void*)w9457, "weatherview.js:89 puddles"},
{(const void*)w9501, "shopthings.js:28 function"},
{(const void*)w9550, "shopthings.js:106 function"},
{(const void*)w9579, "shopthings.js:133 robot"},
{(const void*)w9588, "shopthings.js:138 function"},
{(const void*)w9937, "alpsland.js:17 near23"},
{(const void*)w10028, "alpslittles.js:40 applecrates"},
{(const void*)w10038, "alpslittles.js:56 iceposts"},
{(const void*)w10042, "alpslittles.js:60 crystals"},
{(const void*)w10075, "alps.js:65 cypress"},
{(const void*)w10106, "nevadaview.js:20 neonText"},
{(const void*)w10162, "nevadaview.js:209 trailers"},
{(const void*)w10244, "nevadaview.js:341 shop"},
{(const void*)w10319, "nevadaland.js:153 kindOf3"},
{(const void*)w10423, "nevadasights.js:51 function"},
{(const void*)w10430, "nevadasights.js:60 skywheel"},
{(const void*)w10449, "nevadasights.js:84 archdam"},
{(const void*)w10460, "nevadasights.js:96 function"},
{(const void*)f10491, "nevadasights.js:133 wob"},
{(const void*)w10652, "nevadalittles.js:161 function"},
{(const void*)w10705, "nevadacity.js:58 function"},
{(const void*)w10777, "africaplants.js:19 gum"},
{(const void*)f10789, "africaplants.js:28 h4"},
{(const void*)w10845, "africalittles.js:24 parasol"},
{(const void*)w11012, "africaview.js:70 deadpan"},
{(const void*)w11109, "africamarket.js:35 function"},
{(const void*)w11146, "asiaview.js:12 area"},
{(const void*)w11197, "asiaview.js:188 plant4"},
{(const void*)w11298, "asiaview.js:417 function"},
{(const void*)f11358, "asiaplaces.js:181 q2"},
{(const void*)f11501, "africaplaces.js:180 teeth"},
{(const void*)w11514, "africaplaces.js:195 cloth"},
{(const void*)w11531, "africaplaces.js:215 function"},
{(const void*)w11557, "africa.js:12 roll2"},
{(const void*)w11688, "asia.js:5 night5"},
{(const void*)w11752, "floridaview.js:27 palmetto"},
{(const void*)w11813, "floridaview.js:183 airboats"},
{(const void*)f11828, "floridaview.js:199 g"},
{(const void*)w11871, "floridaview.js:249 pinkbird"},
{(const void*)w11943, "floridaplaces.js:29 low5"},
{(const void*)f12039, "floridaplaces.js:222 axle"},
{(const void*)w12159, "florida.js:36 function"},
{(const void*)w12198, "florida.js:108 species"},
{(const void*)w12215, "moonlock.js:23 rest"},
{(const void*)w12242, "moonplace.js:35 airNow"},
{(const void*)w12373, "moontown.js:95 frisbee"},
{(const void*)w12393, "moontown.js:133 function"},
{(const void*)w12418, "mooncity.js:16 a"},
{(const void*)w12421, "mooncity.js:16 may"},
{(const void*)w12491, "moonlockview.js:18 hazard"},
{(const void*)f12535, "moonsights.js:10 arc2"},
{(const void*)w12573, "moonstation.js:64 rock"},
{(const void*)w12803, "japantokyo.js:153 function"},
{(const void*)w12809, "japantokyo.js:156 function"},
{(const void*)w12811, "japantokyo.js:156 function"},
{(const void*)w12822, "japantokyo.js:224 function"},
{(const void*)f12857, "japanplaces.js:23 low9"}, {(const void*)w12857, "japanplaces.js:23 low9"},
{(const void*)w13043, "japanlittles.js:124 tsunamisign"},
{(const void*)w13104, "japan.js:5 f3"},
{(const void*)w13184, "stamps.js:32 noon2"},
{(const void*)w13191, "stamps.js:41 sheetOf"},
{(const void*)w13301, "sites.js:30 pole"},
{(const void*)w13345, "sites.js:92 tank"},
{(const void*)w13422, "sites.js:213 build"},
{(const void*)w13518, "moon.js:4 dim7"},
{(const void*)w13535, "moon.js:32 hill"},
{(const void*)f13624, "moon.js:115 u"},
{(const void*)f13628, "moon.js:120 Q2"},
{(const void*)w13673, "moon.js:152 function"},
{(const void*)f13760, "moon.js:207 X"},
{(const void*)w13791, "moon.js:242 function"},
{(const void*)w13888, "loose.js:42 puff"},
{(const void*)w14062, "scene.js:139 function"},
{(const void*)w14218, "scene.js:330 bare"},
{(const void*)w14220, "scene.js:335 ring6"},
{(const void*)w14273, "pen.js:28 l"},
{(const void*)w14331, "traffic.js:38 pipe2"},
{(const void*)w14377, "traffic.js:144 over"},
{(const void*)w14394, "traffic.js:187 nose"},
{(const void*)w14491, "traffic.js:351 deck3"},
{(const void*)w14500, "traffic.js:363 back"},
{(const void*)w14530, "traffic.js:425 back"},
{(const void*)w14553, "traffic.js:467 back"},
{(const void*)w14641, "traffic.js:615 front"},
{(const void*)w14660, "traffic.js:644 back"},
{(const void*)w14730, "eight.js:224 rear"},
{(const void*)w14759, "eight.js:560 bonnet"},
{(const void*)w14765, "eight.js:606 front"},
{(const void*)w14789, "young.js:13 function"},
{(const void*)w14793, "young.js:16 secOf"},
{(const void*)w14811, "young.js:34 back3"},
{(const void*)w14902, "street.js:18 bars3"},
{(const void*)w14970, "icons.js:13 on2"},
{(const void*)w15210, "hoods.js:60 draw"},
{(const void*)w15211, "hoods.js:62 draw"},
{(const void*)w15293, "out.js:40 function"},
{(const void*)w15369, "rules.js:38 changed"},
{(const void*)w15523, "fall.js:15 function"},
{(const void*)f15566, "view.js:12 far7"},
{(const void*)w15617, "view.js:85 bodies"},
{(const void*)w15645, "view.js:143 function"},
{(const void*)w15685, "room.js:45 function"},
{(const void*)w15814, "cab.js:28 function"},
{(const void*)w15865, "heat.js:3 clamp17"},
{(const void*)w15969, "scene.js:334 crashStep"},
{(const void*)f16258, "garage.js:35 settle3"}, {(const void*)w16258, "garage.js:35 settle3"},
{(const void*)w16305, "rival.js:5 along2"},
{(const void*)w16514, "surroundlife.js:105 function"},
{(const void*)w16516, "surroundlife.js:108 function"},
{(const void*)w16584, "surroundlife.js:179 function"},
{(const void*)w16635, "surroundlife.js:210 function"},
{(const void*)w16665, "surround.js:54 function"},
{(const void*)w16727, "surround.js:119 function"},
{(const void*)w16752, "surround.js:146 function"},
{(const void*)w16753, "surround.js:147 function"},
{(const void*)w16767, "surround.js:161 function"},
{(const void*)w16812, "surround.js:215 cast"},
{(const void*)w16865, "surround.js:288 function"},
{(const void*)w16877, "station.js:37 play"},
{(const void*)w16890, "station.js:67 function"},
{(const void*)f16931, "station.js:145 dim12"},
{(const void*)f17067, "announcer.js:82 ago"}, {(const void*)w17067, "announcer.js:82 ago"},
{(const void*)w17126, "stage.js:24 setCar"},
{(const void*)w17148, "stage.js:75 function"},
{(const void*)w17173, "stage.js:131 straps"},
{(const void*)w17215, "venue.js:50 seen"},
{(const void*)w17242, "venue.js:99 floor"},
{(const void*)w17336, "echo.js:5 fades"},
{(const void*)w17359, "tour.js:5 function"},
{(const void*)w17421, "tour.js:132 word"},
{(const void*)w17528, "pad.js:63 rumble"},
{(const void*)w17535, "rumble.js:12 still"},
{(const void*)w17613, "story.js:133 then"},
{(const void*)w17651, "story.js:211 log"},
{(const void*)w17702, "story.js:290 ask"},
{(const void*)w17828, "story.js:510 function"},
{(const void*)w17904, "career.js:213 newPrice"},
{(const void*)w17972, "career.js:339 landOf3"},
{(const void*)w18071, "career.js:499 title"},
{(const void*)w18099, "career.js:544 need2"},
{(const void*)w18204, "career.js:642 finalName"},
{(const void*)w18212, "career.js:648 weekly"},
{(const void*)w18453, "careerrun.js:48 asks"},
{(const void*)w18486, "careerrun.js:114 function"},
{(const void*)w18654, "shopollie.js:1 under"},
{(const void*)w18695, "shopollie.js:79 burrow"},
{(const void*)w18713, "shopollie.js:100 function"},
{(const void*)w18744, "shopollie.js:112 function"},
{(const void*)w18833, "shophome.js:1 act"},
{(const void*)w18836, "shophome.js:1 fits"},
{(const void*)w18846, "shophome.js:1 things"},
{(const void*)w19162, "shopshed.js:181 glitter"},
{(const void*)w19290, "shoplife.js:40 function"},
{(const void*)w19327, "shoplife.js:55 function"},
{(const void*)w19591, "shopdeal.js:50 back"},
{(const void*)w19598, "shopdeal.js:55 function"},
{(const void*)w19620, "shopdeal.js:106 function"},
{(const void*)w19640, "shopbig.js:57 function"},
{(const void*)w19649, "shopbig.js:65 play"},
{(const void*)w19669, "shopfilm.js:37 function"},
{(const void*)w19715, "firstplaces.js:57 function"},
{(const void*)w19724, "firstplaces.js:76 light"},
{(const void*)w19805, "firstevening.js:47 wake"},
{(const void*)w19839, "firstevening.js:128 function"},
{(const void*)f19897, "firstevening.js:189 M7"},
{(const void*)w20005, "lastweek.js:82 function"},
{(const void*)w20012, "weekcard.js:24 function"},
{(const void*)w20025, "weekcard.js:34 tarmac2"},
{(const void*)w20109, "weekcard.js:121 pcar"},
{(const void*)w20203, "weekcard.js:182 function"},
{(const void*)w20357, "storyart.js:101 chalkout"},
{(const void*)w20398, "storyart.js:121 over"},
{(const void*)w20405, "storyart.js:125 outside"},
{(const void*)w20413, "storyart.js:130 function"},
{(const void*)w20443, "storyart.js:141 over"},
{(const void*)w20585, "storyart.js:208 function"},
{(const void*)w20598, "storyart.js:213 live"},
{(const void*)w20618, "storyart.js:219 live"},
{(const void*)w20675, "storyart.js:267 function"},
{(const void*)w20753, "careerview.js:104 function"},
{(const void*)f20892, "careerview.js:255 hand7"},
{(const void*)w21034, "main.js:269 horn2"},
{(const void*)w21074, "main.js:295 gearAuto"},
{(const void*)w21081, "main.js:298 homeland"},
{(const void*)w21362, "main.js:513 spoken"},
{(const void*)w21363, "main.js:532 function"},
{(const void*)w21374, "main.js:654 chips"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
