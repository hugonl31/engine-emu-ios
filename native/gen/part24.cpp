#include "game.hpp"
// speak 261
Value f2(Value spot6_7017, Value el2_7018) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7017; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7017; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7019 = (truthy(spot6_7017) ? glue({get(spot6_7017, NM(7), SITE(11)), TX(1), get(spot6_7017, NM(4), SITE(12)), TX(1), get(spot6_7017, NM(8), SITE(13)), TX(1), get(spot6_7017, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7019, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7019);
Value B12_7020 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7021 = ({ const Value t25 = spot6_7017; !truthy(t25) ? t25 : ({ const Value t24 = el2_7018; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7022 = (truthy(spot6_7017) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7021, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7017, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7017, NM(4), SITE(23)))); })), get(spot6_7017, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7021, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7017, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7017, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7017, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7022, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7022);
(void)({ const Value t35 = get(B12_7020, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7017))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7017)) {
(void)({ const Value t39 = ({ const Value t37 = k_7022; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B12_7020}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// h4 9367
Value f48(double e_7334, Value n3_7323, Value land_7322) { Globals& G = *now_; 
return ({ const Value t476[] = {Value((5300.0 + e_7334)), n3_7323, ({ double t479 = (num(lengthOf(get(land_7322, NM(49), SITE(366)), SITE(367))) * 7.0); add(Value(t479), ({ const Value t477 = get(land_7322, NM(49), SITE(368)); ({ const Value t478[] = {Value(1.0)}; invoke(t477, NM(150), SITE(369), t478, uint32_t(1)); }); })); })}; call(G.hash_224, undefined, t476, uint32_t(3)); });
}
// of3 9367
Value f49(Value l_7335, double e_7336, Value n3_7323, Value land_7322) { 
return element(l_7335, double(i32(({ Value t480 = f48(e_7336, n3_7323, land_7322); (num(t480) * num(lengthOf(l_7335, SITE(370)))); })) | i32(0.0)));
}
// strider 9405
Value f50(Value c2_7337, Value o_7338, double phase2_7339, bool back5_7340, bool stand8_7341) { Globals& G = *now_; 
Value k_7342 = ({ const Value t481 = get(o_7338, NM(135), SITE(371)); truthy(t481) ? t481 : Value(1.0); }); Value ink_7343 = TX(75); double s2_7344 = (stand8_7341 ? 0.0 : std::sin(phase2_7339)); double co_7345 = (stand8_7341 ? 0.0 : std::cos(phase2_7339)); double hip_7346 = (0.88 - (0.02 * std::fabs(s2_7344))); double sh3_7347 = (hip_7346 + 0.52); Value L3_7348 = Value(array()); double sway2_7352 = (0.018 * s2_7344); double fat_7353 = (1.0 + (num(({ const Value t482 = get(o_7338, NM(142), SITE(372)); truthy(t482) ? t482 : Value(0.0); })) * 0.35));


double first3_7356 = (((s2_7344 > 0.0) == !back5_7340) ? (-1.0) : 1.0);
(void)f54(first3_7356, s2_7344, co_7345, back5_7340, o_7338, sway2_7352, hip_7346, L3_7348);
(void)f54((-first3_7356), s2_7344, co_7345, back5_7340, o_7338, sway2_7352, hip_7346, L3_7348);
if (back5_7340) {
{
(void)f55((-1.0), s2_7344, o_7338, fat_7353, sh3_7347, sway2_7352, L3_7348);
(void)f55(1.0, s2_7344, o_7338, fat_7353, sh3_7347, sway2_7352, L3_7348);
}
}
if (truthy(get(o_7338, NM(138), SITE(373)))) {
{
double w_7385 = (0.17 + (0.05 * num(get(o_7338, NM(138), SITE(374))))); double y_7386 = (hip_7346 - (0.74 * num(get(o_7338, NM(138), SITE(375)))));
(void)({ Value t483 = listed({listed({Value((-0.14)), Value((hip_7346 + 0.06))}), listed({Value(0.14), Value((hip_7346 + 0.06))}), listed({Value((w_7385 + (0.03 * s2_7344))), Value(y_7386)}), listed({Value(((-w_7385) + (0.03 * s2_7344))), Value(y_7386)})}); f53(t483, get(o_7338, NM(131), SITE(376)), L3_7348); });
}
}
(void)({ Value t484 = listed({listed({Value((((-0.145) * fat_7353) + sway2_7352)), Value((hip_7346 - 0.04))}), listed({Value(((0.145 * fat_7353) + sway2_7352)), Value((hip_7346 - 0.04))}), listed({Value((0.2 * fat_7353)), Value((sh3_7347 - 0.03))}), listed({Value(0.1), Value((sh3_7347 + 0.045))}), listed({Value((-0.1)), Value((sh3_7347 + 0.045))}), listed({Value(((-0.2) * fat_7353)), Value((sh3_7347 - 0.03))})}); f53(t484, get(o_7338, NM(130), SITE(377)), L3_7348); });
if (truthy(({ const bool t485 = back5_7340; !t485 ? Value(t485) : get(o_7338, NM(147), SITE(378)); }))) {
(void)({ Value t486 = listed({listed({Value((-0.15)), Value((sh3_7347 - 0.02))}), listed({Value(0.15), Value((sh3_7347 - 0.02))}), listed({Value(0.17), Value((hip_7346 + 0.1))}), listed({Value((-0.17)), Value((hip_7346 + 0.1))})}); f53(t486, get(o_7338, NM(147), SITE(379)), L3_7348); });
}
if (truthy(({ const bool t487 = !back5_7340; !t487 ? Value(t487) : get(o_7338, NM(147), SITE(380)); }))) {
for (Walk t488(listed({Value((-1.0)), Value(1.0)})); t488.next();) { Value d_7387 = t488.now();
(void)({ Value t489 = listed({listed({Value((num(d_7387) * 0.12)), Value(sh3_7347)}), listed({Value((num(d_7387) * 0.13)), Value((sh3_7347 - 0.3))})}); f51(t489, 0.035, get(o_7338, NM(147), SITE(381)), L3_7348); });
}
}
Value hold4_7357 = null;
if (!back5_7340) {
{
(void)f55((-1.0), s2_7344, o_7338, fat_7353, sh3_7347, sway2_7352, L3_7348);
(void)(hold4_7357 = f55(1.0, s2_7344, o_7338, fat_7353, sh3_7347, sway2_7352, L3_7348));
}
}
double big3_7358 = (less(k_7342, Value(0.8), 0) ? 1.22 : 1.0); double hy2_7359 = (sh3_7347 + (0.22 * (less(k_7342, Value(0.8), 0) ? 1.1 : 1.0))); double R3_7360 = (0.105 * big3_7358); Value hair_7361 = ({ const Value t490 = get(o_7338, NM(132), SITE(382)); truthy(t490) ? t490 : TX(79); });
if (truthy(({ const bool t492 = !back5_7340; !t492 ? Value(t492) : ({ const Value t491 = get(o_7338, NM(151), SITE(383)); truthy(t491) ? t491 : get(o_7338, NM(152), SITE(384)); }); }))) {
(void)({ double t493 = (hy2_7359 - (R3_7360 * (truthy(get(o_7338, NM(151), SITE(385))) ? 0.55 : 0.2))); f52(Value(0.0), Value(t493), (R3_7360 * 1.25), (R3_7360 * (truthy(get(o_7338, NM(151), SITE(386))) ? 1.7 : 1.3)), hair_7361, L3_7348); });
}
(void)({ Value t494 = listed({listed({Value(0.0), Value((sh3_7347 + 0.02))}), listed({Value(0.0), Value((hy2_7359 - 0.05))})}); f51(t494, 0.085, get(o_7338, NM(133), SITE(387)), L3_7348); });
(void)f52(Value(0.0), Value(hy2_7359), R3_7360, (R3_7360 * 1.2), get(o_7338, NM(133), SITE(388)), L3_7348);
if (back5_7340) {
{
(void)f52(Value(0.0), Value((hy2_7359 + (R3_7360 * 0.12))), (R3_7360 * 1.06), (R3_7360 * 1.18), hair_7361, L3_7348);
if (truthy(get(o_7338, NM(151), SITE(389)))) {
(void)f53(listed({listed({Value((-R3_7360)), Value(hy2_7359)}), listed({Value(R3_7360), Value(hy2_7359)}), listed({Value((R3_7360 * 0.8)), Value((hy2_7359 - (R3_7360 * 2.3)))}), listed({Value(((-R3_7360) * 0.8)), Value((hy2_7359 - (R3_7360 * 2.3)))})}), hair_7361, L3_7348);
}
if (truthy(get(o_7338, NM(152), SITE(390)))) {
(void)f52(Value(0.0), Value((hy2_7359 - (R3_7360 * 0.4))), (R3_7360 * 1.15), (R3_7360 * 1.1), hair_7361, L3_7348);
}
}
} else {
{
(void)f53(listed({listed({Value(((-R3_7360) * 1.08)), Value(hy2_7359)}), listed({Value(((-R3_7360) * 1.05)), Value((hy2_7359 + (R3_7360 * 0.85)))}), listed({Value(((-R3_7360) * 0.5)), Value((hy2_7359 + (R3_7360 * 1.36)))}), listed({Value((R3_7360 * 0.5)), Value((hy2_7359 + (R3_7360 * 1.36)))}), listed({Value((R3_7360 * 1.05)), Value((hy2_7359 + (R3_7360 * 0.85)))}), listed({Value((R3_7360 * 1.08)), Value(hy2_7359)}), listed({Value((R3_7360 * 0.8)), Value((hy2_7359 + (R3_7360 * 0.55)))}), listed({Value(((-R3_7360) * 0.8)), Value((hy2_7359 + (R3_7360 * 0.55)))})}), hair_7361, L3_7348);
if (truthy(get(o_7338, NM(139), SITE(391)))) {
(void)f53(listed({listed({Value(((-R3_7360) * 0.8)), Value((hy2_7359 - (R3_7360 * 0.25)))}), listed({Value((R3_7360 * 0.8)), Value((hy2_7359 - (R3_7360 * 0.25)))}), listed({Value((R3_7360 * 0.4)), Value((hy2_7359 - (R3_7360 * 1.25)))}), listed({Value(((-R3_7360) * 0.4)), Value((hy2_7359 - (R3_7360 * 1.25)))})}), hair_7361, L3_7348);
}
}
}
if (truthy(get(o_7338, NM(153), SITE(392)))) {
(void)f52(Value(0.0), Value((hy2_7359 + (R3_7360 * 1.35))), (R3_7360 * 0.45), (R3_7360 * 0.42), hair_7361, L3_7348);
}
if (equal(get(o_7338, NM(143), SITE(393)), Value(6.0))) {
(void)({ Value t495 = listed({listed({Value(((-R3_7360) * 2.3)), Value((hy2_7359 + (R3_7360 * 0.5)))}), listed({Value((R3_7360 * 2.3)), Value((hy2_7359 + (R3_7360 * 0.5)))}), listed({Value(0.0), Value((hy2_7359 + (R3_7360 * 1.9)))})}); f53(t495, get(o_7338, NM(144), SITE(394)), L3_7348); });
} else {
if (truthy(get(o_7338, NM(143), SITE(395)))) {
{
(void)({ Value t496 = listed({listed({Value(((-R3_7360) * 1.12)), Value((hy2_7359 + (R3_7360 * 0.5)))}), listed({Value((R3_7360 * 1.12)), Value((hy2_7359 + (R3_7360 * 0.5)))}), listed({Value((R3_7360 * 0.85)), Value((hy2_7359 + (R3_7360 * 1.45)))}), listed({Value(((-R3_7360) * 0.85)), Value((hy2_7359 + (R3_7360 * 1.45)))})}); f53(t496, get(o_7338, NM(144), SITE(396)), L3_7348); });
if (equal(get(o_7338, NM(143), SITE(397)), Value(2.0))) {
(void)({ Value t497 = listed({listed({Value(((-R3_7360) * 1.8)), Value((hy2_7359 + (R3_7360 * 0.55)))}), listed({Value((R3_7360 * 1.8)), Value((hy2_7359 + (R3_7360 * 0.55)))})}); f51(t497, 0.035, get(o_7338, NM(144), SITE(398)), L3_7348); });
}
if (equal(get(o_7338, NM(143), SITE(399)), Value(3.0))) {
(void)f52(Value(0.0), Value((hy2_7359 + (R3_7360 * 1.65))), (R3_7360 * 0.35), (R3_7360 * 0.35), TX(80), L3_7348);
}
if ((equal(get(o_7338, NM(143), SITE(400)), Value(1.0)) && !back5_7340)) {
(void)({ Value t498 = listed({listed({Value(((-R3_7360) * 0.8)), Value((hy2_7359 + (R3_7360 * 0.5)))}), listed({Value((R3_7360 * 0.8)), Value((hy2_7359 + (R3_7360 * 0.5)))})}); f51(t498, 0.05, get(o_7338, NM(144), SITE(401)), L3_7348); });
}
}
}
}
if (truthy(get(o_7338, NM(148), SITE(402)))) {
{
double x_7388 = 0.12; double y_7389 = (hy2_7359 + 0.32);
(void)f51(listed({({ const Value t499 = hold4_7357; truthy(t499) ? t499 : listed({Value(0.16), Value((sh3_7347 - 0.06))}); }), listed({Value(x_7388), Value((y_7389 + 0.2))})}), 0.02, TX(81), L3_7348);
(void)({ Value t502 = ({ const Value t500 = global(NM(154), SITE(403)); ({ const Value t501[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w56, "", 2, {Value(x_7388), Value(y_7389)}, 2))}; invoke(t500, NM(100), SITE(404), t501, uint32_t(2)); }); }); f53(t502, get(o_7338, NM(149), SITE(405)), L3_7348); });
}
}
(void)({ const Value t503 = c2_7337; invoke(t503, NM(31), SITE(406), nullptr, uint32_t(0)); });
(void)({ const Value t504 = c2_7337; ({ const Value t505[] = {k_7342, k_7342}; invoke(t504, NM(155), SITE(407), t505, uint32_t(2)); }); });
(void)({ const Value t507 = ({ const Value t506 = TX(82); set(c2_7337, NM(156), t506, SITE(408)); t506; }); set(c2_7337, NM(157), t507, SITE(409)); t507; });
for (Walk t508(L3_7348); t508.next();) { const Value t509 = listOf(t508.now()); Value t_7393 = element(t509, 0.0); Value p_7394 = element(t509, 1.0); Value w_7395 = element(t509, 2.0); Value col_7396 = element(t509, 3.0);
for (Walk t510(listed({Value(0.0), Value(1.0)})); t510.next();) { Value pass2_7397 = t510.now();
{
double g_7398 = (truthy(pass2_7397) ? 0.0 : 0.026);
(void)({ const Value t512 = ({ const Value t511 = (truthy(pass2_7397) ? col_7396 : ink_7343); set(c2_7337, NM(158), t511, SITE(410)); t511; }); set(c2_7337, NM(25), t512, SITE(411)); t512; });
(void)({ const Value t513 = c2_7337; invoke(t513, NM(159), SITE(412), nullptr, uint32_t(0)); });
if (equal(t_7393, Value(1.0))) {
{
(void)({ const Value t514 = c2_7337; ({ const Value t515[] = {element(p_7394, 0.0), element(p_7394, 1.0), add(element(p_7394, 2.0), Value((g_7398 / 2.0))), add(element(p_7394, 3.0), Value((g_7398 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU5_314)}; invoke(t514, NM(160), SITE(413), t515, uint32_t(7)); }); });
(void)({ const Value t516 = c2_7337; invoke(t516, NM(161), SITE(414), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t517 = p_7394; ({ const Value t518[] = {Value(function(w57, "", 2, {c2_7337}, 2))}; invoke(t517, NM(21), SITE(415), t518, uint32_t(1)); }); });
if (equal(t_7393, Value(0.0))) {
{
(void)({ const Value t519 = add(w_7395, Value(g_7398)); set(c2_7337, NM(162), t519, SITE(416)); t519; });
(void)({ const Value t520 = c2_7337; invoke(t520, NM(163), SITE(417), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t521 = c2_7337; invoke(t521, NM(164), SITE(418), nullptr, uint32_t(0)); });
(void)({ const Value t522 = c2_7337; invoke(t522, NM(161), SITE(419), nullptr, uint32_t(0)); });
if (truthy(g_7398)) {
{
(void)({ const double t523 = g_7398; set(c2_7337, NM(162), Value(t523), SITE(420)); t523; });
(void)({ const Value t524 = c2_7337; invoke(t524, NM(163), SITE(421), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t525 = c2_7337; invoke(t525, NM(38), SITE(422), nullptr, uint32_t(0)); });
return undefined;
}
// tube 10523
Value w145(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7920 = num(c.fn->held_()[1]); const Value css12_7916 = c.fn->held_()[2]; const Value L3_7918 = c.fn->held_()[3]; const Value c2_7915 = c.fn->held_()[4];  Value a2_8033 = c[0]; Value b_8034 = c[1]; Value w_8035 = c[2]; Value h4_8036 = c[3]; Value q2_8037 = c[4]; Value t1340 = c[5]; if (t1340.undef()) t1340 = w_8035; Value w1_8038 = t1340; 
double e_8039 = ((num(w_8035) - num(w1_8038)) / 2.0);
(void)({ const Value t1341 = P14_7933->v; ({ const Value t1342[] = {f146(0.0, 1.0, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036), q2_8037, Value(false)}; invoke(t1341, NM(245), SITE(873), t1342, uint32_t(3)); }); });
if (((m3_7920 * num(w_8035)) > 2.0)) {
{
(void)({ const Value t1343 = P14_7933->v; ({ const Value t1344[] = {f146(0.62, 1.0, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036), Value(0.16)}; invoke(t1343, NM(250), SITE(874), t1344, uint32_t(2)); }); });
(void)({ const Value t1345 = P14_7933->v; ({ const Value t1346[] = {f146(0.84, 1.0, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036), Value(0.16)}; invoke(t1345, NM(250), SITE(875), t1346, uint32_t(2)); }); });
(void)({ const Value t1347 = P14_7933->v; ({ const Value t1348[] = {f146(0.1, 0.28, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036)}; invoke(t1347, NM(244), SITE(876), t1348, uint32_t(1)); }); });
(void)({ const Value t1350 = ({ const Value t1349[] = {G.WHITE2_391, Value((0.12 * num(get(L3_7918, NM(263), SITE(877)))))}; call(css12_7916, undefined, t1349, uint32_t(2)); }); set(c2_7915, NM(25), t1350, SITE(878)); t1350; });
(void)({ const Value t1351 = c2_7915; invoke(t1351, NM(161), SITE(879), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1352 = P14_7933->v; ({ const Value t1353[] = {listed({listed({listed({a2_8033, b_8034}), listed({add(a2_8033, Value(e_8039)), add(b_8034, h4_8036)}), listed({Value((num(add(a2_8033, w_8035)) - e_8039)), add(b_8034, h4_8036)}), listed({add(a2_8033, w_8035), b_8034})})})}; invoke(t1352, NM(246), SITE(880), t1353, uint32_t(1)); }); });
return undefined;
}
// at14 11634
double f192(double b_8544, double H6_8529, double rise_8530, Value w_8526) { 
return ((b_8544 <= H6_8529) ? 0.0 : ((((b_8544 - H6_8529) / rise_8530) * num(w_8526)) / 2.0));
}
// Y 13243
double f234(Value b_8878, Value y_8843, Value m3_8844) { 
return (num(y_8843) - (num(b_8878) * num(m3_8844)));
}
// open_ 19295
Value f339(Value sights8_9537, Value seen2_9536, Box* x2_9712, Value was_9538, Value put__9539) { 
Value l_9719 = ({ const Value t4918 = sights8_9537; ({ const Value t4919[] = {Value(function(w340, "", 1, {seen2_9536, Value(reinterpret_cast<uint64_t>(x2_9712), 0), put__9539}, 2))}; invoke(t4918, NM(52), SITE(3070), t4919, uint32_t(1)); }); }); Value n4_9720 = ({ const Value t4920 = l_9719; ({ const Value t4921[] = {Value(function(w341, "", 1, {was_9538}, 2))}; invoke(t4920, NM(52), SITE(3071), t4921, uint32_t(1)); }); });
return (truthy(lengthOf(n4_9720, SITE(3072))) ? n4_9720 : l_9719);
}
// lanes2 19509
Value f418(Value s2_9962, Value across2_9467, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* land_9422, Box* REG_9423) { 
return get(f411(s2_9962, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423), NM(505), SITE(3365));
}
Value w418(const Call& c) { (void)c; const Value across2_9467 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f418(c[0], across2_9467, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423)); }
// cone 25634
Value w568(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value disc_10981 = c.fn->held_()[4]; const Value o_10983 = c.fn->held_()[5];   
(void)({ const Value t7816[] = {listed({listed({Value((num(x_10985) - 0.03)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.045)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.008)), Value((num(y_10986) - 0.08))})}), ({ const Value t7817[] = {TX(350)}; call(tint4_10977, undefined, t7817, uint32_t(1)); })}; call(area5_10980, undefined, t7816, uint32_t(2)); });
(void)({ const Value t7818[] = {add(x_10985, Value(0.008)), add(y_10986, Value(0.1)), Value(0.055), ({ const Value t7819[] = {({ const Value t7820 = get(o_10983, NM(149), SITE(5318)); truthy(t7820) ? t7820 : TX(351); })}; call(tint4_10977, undefined, t7819, uint32_t(1)); })}; call(disc_10981, undefined, t7818, uint32_t(4)); });
return undefined;
}
// umbrella 25727
Value w591(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value S37_10982 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
return ({ Value t7924 = listed({listed({x_10985, Value((num(y_10986) - 0.06))}), listed({add(element(S37_10982, 0.0), Value(0.04)), add(element(S37_10982, 1.0), Value(0.8))})}); f556(t7924, 0.025, ({ const Value t7923[] = {TX(81)}; call(tint4_10977, undefined, t7923, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// function 29875
Value w779(const Call& c) { (void)c;   const Value r_12171 = c.fn->held_()[0]; Box* e_12225 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_12226 = c[0]; 
return Value((num(v_12226) * (0.78 + (0.34 * num(({ const Value t12575[] = {Value(70.0), e_12225->v}; call(r_12171, undefined, t12575, uint32_t(2)); }))))));
}
// function 29945
Value w786(const Call& c) { (void)c;     Value v_12270 = c[0]; 
return Value((num(v_12270) * 0.8));
}
// function 30942
Value w856(const Call& c) { (void)c;   const Value i_12621 = c.fn->held_()[0]; const Value ink_12629 = c.fn->held_()[1]; const Value z_12647 = c.fn->held_()[2];  Value K2_12658 = c[0]; 
return ({ const Value t13304 = f807(K2_12658, i_12621, ink_12629, undefined); ({ const Value t13305[] = {z_12647}; call(t13304, undefined, t13305, uint32_t(1)); }); });
}
// function 30947
Value w859(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value r_12634 = c.fn->held_()[2]; const Value box10_12630 = c.fn->held_()[3]; const Value out10_12631 = c.fn->held_()[4]; const Value c2_12622 = c.fn->held_()[5]; const Value K_12620 = c.fn->held_()[6]; const Value i_12621 = c.fn->held_()[7]; const Value ink_12629 = c.fn->held_()[8];  Value x_12662 = c[0]; Value q2_12663 = c[1]; 
if (truthy(get(look7_12632, NM(315), SITE(8568)))) {
(void)({ Value t13310 = add(TX(662), q2_12663); double t13311 = (G.TZ_1082 + 0.9); double t13312 = (num(x_12662) - 2.4); Value t13313 = add(x_12662, Value(2.4)); f853(t13310, Value(t13311), t13312, t13313, 6.0, Value(function(w860, "", 2, {look7_12632, P14_12633, x_12662}, 2)), MISSING, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
}
(void)({ Value t13314 = add(TX(663), q2_12663); double t13315 = (G.TZ_1082 - 0.02); double t13316 = (num(x_12662) - 1.6); Value t13317 = add(x_12662, Value(1.6)); f853(t13314, Value(t13315), t13316, t13317, 2.0, Value(function(w861, "", 2, {look7_12632, P14_12633, x_12662, r_12634, q2_12663, i_12621}, 2)), MISSING, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
if (truthy(get(look7_12632, NM(315), SITE(8569)))) {
(void)({ Value t13318 = add(TX(664), q2_12663); double t13319 = (G.TZ_1082 - 0.8); double t13320 = (num(x_12662) - 2.4); Value t13321 = add(x_12662, Value(2.4)); f853(t13318, Value(t13319), t13320, t13321, 6.0, Value(function(w862, "", 2, {look7_12632, P14_12633, x_12662}, 2)), MISSING, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
}
return undefined;
}
// function 31427
static Sleeper g897(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12856 = c[0]; 
Value o_12857 = ({ const Value t13930 = S37_12856; ({ const Value t13931[] = {({ const Value t13932 = S37_12856; ({ const Value t13933[] = {TX(39), TX(672), TX(721)}; invoke(t13932, NM(919), SITE(8839), t13933, uint32_t(3)); }); }), ({ const Value t13934 = S37_12856; ({ const Value t13935[] = {TX(12), TX(9)}; invoke(t13934, NM(919), SITE(8840), t13935, uint32_t(2)); }); })}; invoke(t13930, NM(920), SITE(8841), t13931, uint32_t(2)); }); }); Value g_12858 = ({ const Value t13936 = S37_12856; ({ const Value t13937[] = {TX(696), o_12857, made(SHAPE(182), {TX(924)})}; invoke(t13936, NM(921), SITE(8842), t13937, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13938 = o_12857; ({ const Value t13939[] = {get(S37_12856, NM(7), SITE(8843)), get(S37_12856, NM(108), SITE(8844)), made(SHAPE(181), {Value(0.9)})}; invoke(t13938, NM(918), SITE(8845), t13939, uint32_t(3)); }); })});
(void)({ const Value t13940 = S37_12856; ({ const Value t13941[] = {TX(696), Value((-16.0)), g_12858}; invoke(t13940, NM(902), SITE(8846), t13941, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13942[] = {S37_12856, g_12858, Value(3.0)}; call(G.sniff_6067, undefined, t13942, uint32_t(3)); })});
(void)({ const bool t13943 = true; set(g_12858, NM(923), Value(t13943), SITE(8847)); t13943; });
Value b_12859 = ({ const Value t13944 = S37_12856; ({ const Value t13945[] = {TX(684), TX(9)}; invoke(t13944, NM(920), SITE(8848), t13945, uint32_t(2)); }); });
(void)({ const Value t13946 = TX(693); set(b_12859, NM(57), t13946, SITE(8849)); t13946; });
(void)(co_await Each{({ const Value t13947 = b_12859; ({ const Value t13948[] = {add(get(S37_12856, NM(7), SITE(8850)), Value(1.6)), get(S37_12856, NM(108), SITE(8851))}; invoke(t13947, NM(918), SITE(8852), t13948, uint32_t(2)); }); })});
(void)({ const Value t13949 = TX(925); set(b_12859, NM(113), t13949, SITE(8853)); t13949; });
(void)(co_await Each{({ const Value t13950 = g_12858; ({ const Value t13951[] = {Value((num(get(b_12859, NM(7), SITE(8854))) - 0.5)), Value((num(get(S37_12856, NM(108), SITE(8855))) - 0.05)), made(SHAPE(181), {Value(0.8)})}; invoke(t13950, NM(918), SITE(8856), t13951, uint32_t(3)); }); })});
(void)({ const double t13952 = 1.0; set(g_12858, NM(114), Value(t13952), SITE(8857)); t13952; });
(void)({ const double t13953 = 0.3; set(g_12858, NM(761), Value(t13953), SITE(8858)); t13953; });
(void)(co_await Each{({ const Value t13954 = S37_12856; ({ const Value t13955[] = {Value(1.5)}; invoke(t13954, NM(856), SITE(8859), t13955, uint32_t(1)); }); })});
(void)({ const Value t13956 = ({ 0.0; undefined; }); set(b_12859, NM(57), t13956, SITE(8860)); t13956; });
(void)(co_await Each{({ const Value t13957 = b_12859; ({ const Value t13958[] = {TX(926), Value(2.0)}; invoke(t13957, NM(922), SITE(8861), t13958, uint32_t(2)); }); })});
(void)({ const double t13959 = 1.0; set(g_12858, NM(761), Value(t13959), SITE(8862)); t13959; });
(void)({ const Value t13960 = S37_12856; ({ const Value t13961[] = {TX(696), Value((-18.0)), g_12858}; invoke(t13960, NM(902), SITE(8863), t13961, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13962 = S37_12856; ({ const Value t13963[] = {({ const Value t13964 = o_12857; ({ const Value t13965[] = {TX(927), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t13964, NM(922), SITE(8864), t13965, uint32_t(3)); }); }), ({ const Value t13966 = b_12859; ({ const Value t13967[] = {TX(923), Value(3.0)}; invoke(t13966, NM(922), SITE(8865), t13967, uint32_t(2)); }); })}; invoke(t13962, NM(270), SITE(8866), t13963, uint32_t(2)); }); })});
(void)({ const double t13968 = 0.0; set(g_12858, NM(761), Value(t13968), SITE(8867)); t13968; });
(void)({ const bool t13969 = false; set(g_12858, NM(923), Value(t13969), SITE(8868)); t13969; });
(void)(co_await Each{({ const Value t13970[] = {S37_12856, g_12858}; call(G.pee_6068, undefined, t13970, uint32_t(2)); })});
(void)({ const Value t13971 = S37_12856; ({ const Value t13972[] = {({ const Value t13973 = b_12859; ({ const Value t13974[] = {Value(1.0)}; invoke(t13973, NM(924), SITE(8869), t13974, uint32_t(1)); }); })}; invoke(t13971, NM(317), SITE(8870), t13972, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13975 = o_12857; ({ const Value t13976[] = {Value((-1.0))}; invoke(t13975, NM(924), SITE(8871), t13976, uint32_t(1)); }); })});
co_return undefined;
}
Value w897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31535
static Sleeper g913(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12890 = c[0]; 
const Value t14173 = listOf(({ const Value t14172[] = {S37_12890, listed({TX(672), TX(679), TX(39)}), Value(2.0)}; call(G.group_1107, undefined, t14172, uint32_t(3)); })); Value a2_12891 = element(t14173, 0.0); Value b_12892 = element(t14173, 1.0);
(void)(co_await Each{({ const Value t14174 = S37_12890; ({ const Value t14175[] = {({ const Value t14176 = a2_12891; ({ const Value t14177[] = {add(get(S37_12890, NM(7), SITE(8997)), Value(0.5)), get(S37_12890, NM(108), SITE(8998))}; invoke(t14176, NM(918), SITE(8999), t14177, uint32_t(2)); }); }), ({ const Value t14178 = b_12892; ({ const Value t14179[] = {Value((num(get(S37_12890, NM(7), SITE(9000))) - 0.5)), get(S37_12890, NM(108), SITE(9001))}; invoke(t14178, NM(918), SITE(9002), t14179, uint32_t(2)); }); })}; invoke(t14174, NM(270), SITE(9003), t14175, uint32_t(2)); }); })});
(void)({ const double t14180 = (-1.0); set(a2_12891, NM(114), Value(t14180), SITE(9004)); t14180; });
(void)({ const double t14181 = 1.0; set(b_12892, NM(114), Value(t14181), SITE(9005)); t14181; });
(void)({ const Value t14182 = S37_12890; ({ const Value t14183[] = {TX(931), Value((-20.0)), a2_12891}; invoke(t14182, NM(902), SITE(9006), t14183, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14184 = S37_12890; ({ const Value t14185[] = {({ const Value t14186 = a2_12891; ({ const Value t14187[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14186, NM(922), SITE(9007), t14187, uint32_t(3)); }); }), ({ const Value t14188 = b_12892; ({ const Value t14189[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14188, NM(922), SITE(9008), t14189, uint32_t(3)); }); })}; invoke(t14184, NM(270), SITE(9009), t14185, uint32_t(2)); }); })});
{ double i_12893 = 0.0;
for (; (i_12893 < 4.0); (i_12893 = (i_12893 + 1.0))) {
{
(void)(co_await Each{({ const Value t14191 = S37_12890; ({ const Value t14192[] = {({ const Value t14193 = a2_12891; ({ const Value t14194[] = {(truthy(double(i32(i_12893) & i32(1.0))) ? TX(731) : TX(674)), ({ const Value t14195 = S37_12890; ({ const Value t14196[] = {Value(3.0), Value(6.0)}; invoke(t14195, NM(115), SITE(9010), t14196, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14193, NM(922), SITE(9011), t14194, uint32_t(3)); }); }), ({ const Value t14197 = b_12892; ({ const Value t14198[] = {(truthy(double(i32(i_12893) & i32(1.0))) ? TX(674) : TX(58)), ({ const Value t14199 = S37_12890; ({ const Value t14200[] = {Value(3.0), Value(6.0)}; invoke(t14199, NM(115), SITE(9012), t14200, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14197, NM(922), SITE(9013), t14198, uint32_t(3)); }); })}; invoke(t14191, NM(270), SITE(9014), t14192, uint32_t(2)); }); })});
if (truthy(({ const Value t14201 = S37_12890; ({ const Value t14202[] = {Value(0.4)}; invoke(t14201, NM(221), SITE(9015), t14202, uint32_t(1)); }); }))) {
(void)({ const Value t14203 = S37_12890; ({ const Value t14204[] = {TX(732), Value((-20.0)), a2_12891}; invoke(t14203, NM(902), SITE(9016), t14204, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t14205 = a2_12891; ({ const Value t14206[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(702)})}; invoke(t14205, NM(922), SITE(9017), t14206, uint32_t(3)); }); })});
(void)({ const Value t14207 = S37_12890; ({ const Value t14208[] = {TX(936), Value((-20.0)), a2_12891}; invoke(t14207, NM(902), SITE(9018), t14208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14209 = S37_12890; ({ const Value t14210[] = {({ const Value t14211 = a2_12891; ({ const Value t14212[] = {Value(1.0)}; invoke(t14211, NM(924), SITE(9019), t14212, uint32_t(1)); }); }), ({ const Value t14213 = b_12892; ({ const Value t14214[] = {Value((-1.0))}; invoke(t14213, NM(924), SITE(9020), t14214, uint32_t(1)); }); })}; invoke(t14209, NM(270), SITE(9021), t14210, uint32_t(2)); }); })});
co_return undefined;
}
Value w913(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g913(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32524
static Sleeper g1089(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_12847 = c.fn->held_()[0]; Value S37_13250 = c[0]; 
Value a2_13251 = ({ const Value t16390 = S37_13250; ({ const Value t16391[] = {TX(672), TX(12)}; invoke(t16390, NM(920), SITE(10503), t16391, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16392[] = {S37_13250, a2_13251, get(S37_13250, NM(7), SITE(10504))}; call(moonhop_12847, undefined, t16392, uint32_t(3)); })});
(void)(co_await Each{({ const Value t16393 = a2_13251; ({ const Value t16394[] = {TX(959), Value(3.0)}; invoke(t16393, NM(922), SITE(10505), t16394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16395[] = {S37_13250, a2_13251, add(element(get(S37_13250, NM(322), SITE(10506)), 1.0), Value(2.0))}; call(moonhop_12847, undefined, t16395, uint32_t(3)); })});
(void)({ const bool t16396 = true; set(a2_13251, NM(928), Value(t16396), SITE(10507)); t16396; });
co_return undefined;
}
Value w1089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32711
Value w1115(const Call& c) { (void)c;   const Value S37_13301 = c.fn->held_()[0];  Value b_13307 = c[0]; 
return ({ const Value t16817 = b_13307; ({ const Value t16818[] = {({ const Value t16819 = S37_13301; ({ const Value t16820[] = {TX(974), TX(60), TX(950)}; invoke(t16819, NM(919), SITE(10756), t16820, uint32_t(3)); }); }), Value(8.0)}; invoke(t16817, NM(922), SITE(10757), t16818, uint32_t(2)); }); });
}
// when 32721
Value w1120(const Call& c) { (void)c;     Value N8_13312 = c[0]; 
return Value(less(get(N8_13312, NM(273), SITE(10762)), Value(9.0), 0));
}
// function 33445
Value w1187(const Call& c) { (void)c;   const Value S37_13485 = c.fn->held_()[0]; const Value s2_13486 = c.fn->held_()[1];  Value a2_13494 = c[0]; 
return (({ Value t18392 = get(get(S37_13485, NM(929), SITE(11852)), NM(861), SITE(11853)); !equal(t18392, ({ 0.0; undefined; })); }) ? ({ const Value t18388 = a2_13494; ({ const Value t18389[] = {made(SHAPE(191), {Value(true)})}; invoke(t18388, NM(447), SITE(11850), t18389, uint32_t(1)); }); }) : ({ const Value t18390 = a2_13494; ({ const Value t18391[] = {s2_13486, made(SHAPE(191), {Value(true)})}; invoke(t18390, NM(924), SITE(11851), t18391, uint32_t(2)); }); }));
}
// function 33783
Value w1233(const Call& c) { (void)c;     Value q2_13573 = c[0]; Value i_13574 = c[1]; 
return Value(({ const double t19084 = (truthy(i_13574) ? (-1.0) : 1.0); set(q2_13573, NM(114), Value(t19084), SITE(12366)); t19084; }));
}
// function 33804
static Sleeper g1237(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13579 = c[0]; 
Value l_13580 = ({ const Value t19092[] = {S37_13579, TX(672), Value(3.0)}; call(G.group2_1110, undefined, t19092, uint32_t(3)); }); Value f3_13581 = ({ const Value t19093 = S37_13579; ({ const Value t19094[] = {TX(51), get(S37_13579, NM(7), SITE(12372)), get(S37_13579, NM(108), SITE(12373))}; invoke(t19093, NM(927), SITE(12374), t19094, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19095 = S37_13579; ({ Arr* t19096 = array(1); spread(t19096, ({ const Value t19097 = l_13580; ({ const Value t19098[] = {Value(function(w1238, "", 2, {S37_13579}, 2))}; invoke(t19097, NM(16), SITE(12375), t19098, uint32_t(1)); }); })); const Value t19096r = invoke(t19095, NM(270), SITE(12376), t19096->a, uint32_t(t19096->n)); keep(t19096); t19096r; }); })});
(void)(co_await Each{({ const Value t19099 = S37_13579; ({ Arr* t19100 = array(1); spread(t19100, ({ const Value t19101 = l_13580; ({ const Value t19102[] = {Value(function(w1239, "", 1, {}, 2))}; invoke(t19101, NM(16), SITE(12377), t19102, uint32_t(1)); }); })); const Value t19100r = invoke(t19099, NM(270), SITE(12378), t19100->a, uint32_t(t19100->n)); keep(t19100); t19100r; }); })});
double t_13582 = 0.0;
(void)({ const Value t19103 = S37_13579; ({ const Value t19104[] = {TX(1130), Value((-12.0)), f3_13581}; invoke(t19103, NM(902), SITE(12379), t19104, uint32_t(3)); }); });
while ((t_13582 < 1.0)) {
{
(void)(t_13582 = ({ double t19105 = t_13582; (t19105 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t19107 = ({ double t19106 = (11.0 * t_13582); (t19106 * t_13582); }); set(f3_13581, NM(635), Value(t19107), SITE(12380)); t19107; });
(void)({ const Value t19108 = l_13580; ({ const Value t19109[] = {Value(function(w1240, "", 1, {}, 2))}; invoke(t19108, NM(21), SITE(12381), t19109, uint32_t(1)); }); });
}
}
(void)({ const bool t19110 = true; set(f3_13581, NM(928), Value(t19110), SITE(12382)); t19110; });
(void)(co_await Each{({ const Value t19111 = S37_13579; ({ const Value t19112[] = {({ const Value t19113 = element(l_13580, 0.0); ({ const Value t19114[] = {TX(926), Value(2.0)}; invoke(t19113, NM(922), SITE(12383), t19114, uint32_t(2)); }); }), ({ const Value t19115 = element(l_13580, 1.0); ({ const Value t19116[] = {TX(792), Value(2.0)}; invoke(t19115, NM(922), SITE(12384), t19116, uint32_t(2)); }); }), ({ const Value t19117 = element(l_13580, 2.0); ({ const Value t19118[] = {TX(731), Value(2.0)}; invoke(t19117, NM(922), SITE(12385), t19118, uint32_t(2)); }); })}; invoke(t19111, NM(270), SITE(12386), t19112, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19119 = S37_13579; ({ Arr* t19120 = array(1); spread(t19120, ({ const Value t19121 = l_13580; ({ const Value t19122[] = {Value(function(w1241, "", 1, {}, 2))}; invoke(t19121, NM(16), SITE(12387), t19122, uint32_t(1)); }); })); const Value t19120r = invoke(t19119, NM(270), SITE(12388), t19120->a, uint32_t(t19120->n)); keep(t19120); t19120r; }); })});
co_return undefined;
}
Value w1237(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1237(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34859
Value w1356(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13933 = c.fn->held_()[0]; const Value at14_13939 = c.fn->held_()[1];  Value a2_13940 = c[0]; Value i_13941 = c[1]; 
return ({ const Value t21336[] = {S37_13933, a2_13940, add(at14_13939, Value(((num(i_13941) - 1.0) * 0.9))), ({ const Value t21337 = S37_13933; ({ const Value t21338[] = {Value(0.3), Value(0.6)}; invoke(t21337, NM(115), SITE(13776), t21338, uint32_t(2)); }); })}; call(G.leap_6065, undefined, t21336, uint32_t(4)); });
}
// function 34898
Value w1368(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13961 = c[0]; 
return ({ const Value t21431 = a2_13961; ({ const Value t21432[] = {Value((-1.0)), G.slow2_1119}; invoke(t21431, NM(924), SITE(13834), t21432, uint32_t(2)); }); });
}
// function 36407
Value w1397(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14108 = c.fn->held_()[0];  Value a2_14111 = c[0]; Value i_14112 = c[1]; 
return ({ const Value t22380 = a2_14111; ({ const Value t22381[] = {Value(({ Value t22382 = get(S37_14108, NM(7), SITE(14454)); (num(t22382) - (truthy(i_14112) ? ((-0.4) - (num(i_14112) * 0.8)) : 1.6)); })), get(S37_14108, NM(108), SITE(14455)), G.slow3_1135}; invoke(t22380, NM(918), SITE(14456), t22381, uint32_t(3)); }); });
}
// function 36409
Value w1398(const Call& c) { (void)c;     Value a2_14113 = c[0]; 
return Value(({ const double t22383 = (-1.0); set(a2_14113, NM(114), Value(t22383), SITE(14457)); t22383; }));
}
// function 36429
static Sleeper g1407(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14132 = c[0]; 
const Value t22438 = listOf(({ const Value t22437[] = {S37_14132, TX(672), Value(2.0)}; call(G.group4_1136, undefined, t22437, uint32_t(3)); })); Value a2_14133 = element(t22438, 0.0); Value b_14134 = element(t22438, 1.0); Value g_14135 = ({ const Value t22439 = S37_14132; ({ const Value t22440[] = {TX(763), add(get(S37_14132, NM(7), SITE(14486)), Value(0.4)), get(S37_14132, NM(108), SITE(14487)), made(SHAPE(247), {Value(0.9)})}; invoke(t22439, NM(927), SITE(14488), t22440, uint32_t(4)); }); });
(void)({ const bool t22441 = true; set(g_14135, NM(952), Value(t22441), SITE(14489)); t22441; });
(void)(co_await Each{({ const Value t22442 = S37_14132; ({ const Value t22443[] = {({ const Value t22444 = a2_14133; ({ const Value t22445[] = {add(get(S37_14132, NM(7), SITE(14490)), Value(0.2)), get(S37_14132, NM(108), SITE(14491)), G.slow3_1135}; invoke(t22444, NM(918), SITE(14492), t22445, uint32_t(3)); }); }), ({ const Value t22446 = b_14134; ({ const Value t22447[] = {Value((num(get(S37_14132, NM(7), SITE(14493))) - 1.0)), get(S37_14132, NM(108), SITE(14494)), G.slow3_1135}; invoke(t22446, NM(918), SITE(14495), t22447, uint32_t(3)); }); })}; invoke(t22442, NM(270), SITE(14496), t22443, uint32_t(2)); }); })});
(void)({ const bool t22448 = false; set(g_14135, NM(952), Value(t22448), SITE(14497)); t22448; });
(void)(co_await Each{({ const Value t22449 = a2_14133; ({ const Value t22450[] = {TX(926), Value(1.2)}; invoke(t22449, NM(922), SITE(14498), t22450, uint32_t(2)); }); })});
(void)({ const double t22451 = 1.0; set(b_14134, NM(114), Value(t22451), SITE(14499)); t22451; });
(void)(co_await Each{({ const Value t22452 = S37_14132; ({ const Value t22453[] = {({ const Value t22454 = a2_14133; ({ const Value t22455[] = {TX(790), Value(2.0)}; invoke(t22454, NM(922), SITE(14500), t22455, uint32_t(2)); }); }), ({ const Value t22456 = b_14134; ({ const Value t22457[] = {Value((num(get(S37_14132, NM(7), SITE(14501))) - 0.45)), get(S37_14132, NM(108), SITE(14502)), made(SHAPE(191), {Value(true)})}; invoke(t22456, NM(918), SITE(14503), t22457, uint32_t(3)); }); })}; invoke(t22452, NM(270), SITE(14504), t22453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22458 = S37_14132; ({ const Value t22459[] = {({ const Value t22460 = a2_14133; ({ const Value t22461[] = {TX(60), Value(6.0)}; invoke(t22460, NM(922), SITE(14505), t22461, uint32_t(2)); }); }), ({ const Value t22462 = b_14134; ({ const Value t22463[] = {TX(789), Value(6.0)}; invoke(t22462, NM(922), SITE(14506), t22463, uint32_t(2)); }); })}; invoke(t22458, NM(270), SITE(14507), t22459, uint32_t(2)); }); })});
(void)({ const bool t22464 = true; set(g_14135, NM(928), Value(t22464), SITE(14508)); t22464; });
(void)(co_await Each{({ const Value t22465 = S37_14132; ({ const Value t22466[] = {({ const Value t22467 = a2_14133; ({ const Value t22468[] = {TX(682), Value(2.0)}; invoke(t22467, NM(922), SITE(14509), t22468, uint32_t(2)); }); }), ({ const Value t22469 = b_14134; ({ const Value t22470[] = {TX(762), Value(2.0)}; invoke(t22469, NM(922), SITE(14510), t22470, uint32_t(2)); }); })}; invoke(t22465, NM(270), SITE(14511), t22466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22471 = S37_14132; ({ const Value t22472[] = {({ const Value t22473 = a2_14133; ({ const Value t22474[] = {TX(1111), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22473, NM(922), SITE(14512), t22474, uint32_t(3)); }); }), ({ const Value t22475 = b_14134; ({ const Value t22476[] = {TX(1111), Value(2.0)}; invoke(t22475, NM(922), SITE(14513), t22476, uint32_t(2)); }); })}; invoke(t22471, NM(270), SITE(14514), t22472, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22477 = S37_14132; ({ const Value t22478[] = {({ const Value t22479 = a2_14133; ({ const Value t22480[] = {G.slow3_1135}; invoke(t22479, NM(447), SITE(14515), t22480, uint32_t(1)); }); }), ({ const Value t22481 = b_14134; ({ const Value t22482[] = {G.slow3_1135}; invoke(t22481, NM(447), SITE(14516), t22482, uint32_t(1)); }); })}; invoke(t22477, NM(270), SITE(14517), t22478, uint32_t(2)); }); })});
co_return undefined;
}
Value w1407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// horn3 39422
Value f1505(Value c2_14489, Value q2_14495, double turn5_14514) { 
(void)({ const Value t23898 = c2_14489; invoke(t23898, NM(31), SITE(15619), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23899 = get(q2_14495, NM(1004), SITE(15620)); !truthy(t23899) ? t23899 : Value((turn5_14514 < (-0.8))); }))) {
{
(void)({ const Value t23900 = c2_14489; ({ Arr* t23901 = array(1); spread(t23901, get(q2_14495, NM(1004), SITE(15621))); const Value t23901r = invoke(t23900, NM(180), SITE(15622), t23901->a, uint32_t(t23901->n)); keep(t23901); t23901r; }); });
(void)({ const Value t23902 = c2_14489; ({ const Value t23903[] = {Value((0.62 * ((-turn5_14514) - 0.8)))}; invoke(t23902, NM(556), SITE(15623), t23903, uint32_t(1)); }); });
(void)({ const Value t23904 = c2_14489; ({ const Value t23905[] = {Value((-num(element(get(q2_14495, NM(1004), SITE(15624)), 0.0)))), Value((-num(element(get(q2_14495, NM(1004), SITE(15625)), 1.0))))}; invoke(t23904, NM(180), SITE(15626), t23905, uint32_t(2)); }); });
}
}
(void)({ const Value t23906 = c2_14489; ({ const Value t23907[] = {get(q2_14495, NM(787), SITE(15627))}; invoke(t23906, NM(163), SITE(15628), t23907, uint32_t(1)); }); });
(void)({ const Value t23908 = c2_14489; invoke(t23908, NM(38), SITE(15629), nullptr, uint32_t(0)); });
return undefined;
}
// function 44286
Value w1582(const Call& c) { (void)c;     Value t_15277 = c[0]; 
return ({ const Value t25387 = t_15277; invoke(t25387, NM(1056), SITE(16681), nullptr, uint32_t(0)); });
}
// limb3 44586
Value f1608(Value s2_15468) { Globals& G = *now_; 
Value P14_15469 = ({ const Value t25718 = ({ const Value t25716 = s2_15468; ({ const Value t25717[] = {TX(197)}; invoke(t25716, NM(20), SITE(16835), t25717, uint32_t(1)); }); }); ({ const Value t25719[] = {G.num3_1293}; invoke(t25718, NM(16), SITE(16836), t25719, uint32_t(1)); }); }); Value n3_15470 = lengthOf(P14_15469, SITE(16837)); Value q2_15471 = Value(array()); Value p_15473 = construct(global(NM(369), SITE(16838)), nullptr, uint32_t(0));
{ double i_15478 = 0.0;
for (; ({ double t25721 = i_15478; (t25721 < (num(n3_15470) - 1.0)); }); (i_15478 = (i_15478 + 1.0))) {
{ double k_15479 = 0.0;
for (; (k_15479 < 8.0); (k_15479 = (k_15479 + 1.0))) {
{
double t_15480 = (k_15479 / 8.0); Value a2_15481 = f1609((i_15478 - 1.0), P14_15469, n3_15470); Value b_15482 = f1609(i_15478, P14_15469, n3_15470); Value c2_15483 = f1609((i_15478 + 1.0), P14_15469, n3_15470); Value d_15484 = f1609((i_15478 + 2.0), P14_15469, n3_15470);
(void)({ const Value t25723 = q2_15471; ({ const Value t25724[] = {({ const Value t25725 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25726[] = {Value(function(w1610, "", 1, {b_15482, c2_15483, a2_15481, Value(t_15480), d_15484}, 2))}; invoke(t25725, NM(16), SITE(16839), t25726, uint32_t(1)); }); })}; invoke(t25723, NM(2), SITE(16840), t25724, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t25727 = q2_15471; ({ const Value t25728[] = {element(P14_15469, (num(n3_15470) - 1.0))}; invoke(t25727, NM(2), SITE(16841), t25728, uint32_t(1)); }); });
double e_15475 = (num(lengthOf(q2_15471, SITE(16842))) - 1.0); double H6_15476 = (M_PI / 2.0);
(void)({ const Value t25729 = q2_15471; ({ const Value t25730[] = {Value(function(w1612, "", 2, {p_15473, Value(H6_15476), q2_15471}, 2))}; invoke(t25729, NM(21), SITE(16843), t25730, uint32_t(1)); }); });
(void)({ const Value t25731 = p_15473; ({ const Value t25732[] = {element(element(q2_15471, e_15475), 0.0), element(element(q2_15471, e_15475), 1.0), element(element(q2_15471, e_15475), 2.0), Value((f1611(Value(e_15475), q2_15471) + H6_15476)), Value((f1611(Value(e_15475), q2_15471) - H6_15476)), Value(true)}; invoke(t25731, NM(175), SITE(16844), t25732, uint32_t(6)); }); });
{ double i_15493 = e_15475;
for (; (i_15493 >= 0.0); (i_15493 = (i_15493 - 1.0))) {
{
const Value t25734 = listOf(element(q2_15471, i_15493)); Value x_15494 = element(t25734, 0.0); Value y_15495 = element(t25734, 1.0); Value r_15496 = element(t25734, 2.0);
(void)({ const Value t25735 = p_15473; ({ const Value t25736[] = {add(x_15494, Value((num(r_15496) * std::cos((f1611(Value(i_15493), q2_15471) - H6_15476))))), add(y_15495, Value((num(r_15496) * std::sin((f1611(Value(i_15493), q2_15471) - H6_15476)))))}; invoke(t25735, NM(165), SITE(16845), t25736, uint32_t(2)); }); });
}
} }
(void)({ const Value t25737 = p_15473; ({ const Value t25738[] = {element(element(q2_15471, 0.0), 0.0), element(element(q2_15471, 0.0), 1.0), element(element(q2_15471, 0.0), 2.0), Value((f1611(Value(0.0), q2_15471) - H6_15476)), Value((f1611(Value(0.0), q2_15471) + H6_15476)), Value(true)}; invoke(t25737, NM(175), SITE(16846), t25738, uint32_t(6)); }); });
(void)({ const Value t25739 = p_15473; invoke(t25739, NM(164), SITE(16847), nullptr, uint32_t(0)); });
return p_15473;
}
// polish 45204
Value f1664(double turn5_15759, double bright3_15760, Value ctx_15557) { Globals& G = *now_; 
Value g_15761 = ({ const Value t26662 = ctx_15557; ({ const Value t26663[] = {Value(turn5_15759), Value(0.0), Value(0.0)}; invoke(t26662, NM(1119), SITE(17677), t26663, uint32_t(3)); }); }); double a3_15762 = (0.18 + (0.42 * bright3_15760));
{ double n3_15763 = 0.0;
for (; (n3_15763 <= 12.0); (n3_15763 = (n3_15763 + 1.0))) {
{
double v_15764 = ({ double t26667 = (std::cos(((({ double t26665 = (n3_15763 / 12.0); (t26665 * G.TAU22_1284); }) * 2.0) - 2.2)) * 0.75); (t26667 + (0.25 * std::cos((({ double t26666 = (n3_15763 / 12.0); (t26666 * G.TAU22_1284); }) - 1.6)))); });
(void)({ const Value t26668 = g_15761; ({ const Value t26669[] = {Value((n3_15763 / 12.0)), ((v_15764 > 0.0) ? glue({TX(1530), ({ const Value t26670 = Value((v_15764 * a3_15762)); ({ const Value t26671[] = {Value(3.0)}; invoke(t26670, NM(174), SITE(17678), t26671, uint32_t(1)); }); }), TX(21)}) : glue({TX(1531), ({ const Value t26672 = Value(((-v_15764) * 0.55)); ({ const Value t26673[] = {Value(3.0)}; invoke(t26672, NM(174), SITE(17679), t26673, uint32_t(1)); }); }), TX(21)}))}; invoke(t26668, NM(43), SITE(17680), t26669, uint32_t(2)); }); });
}
} }
return g_15761;
}
// find2 49112
Value f1755(double a2_16945, double b_16946, Value world_16939, double day17_16940, double el2_16941) { 
if ((({ double t29100 = f1754(a2_16945, world_16939, day17_16940, el2_16941); (t29100 * f1754(b_16946, world_16939, day17_16940, el2_16941)); }) > 0.0)) {
return null;
}
bool up6_16947 = (f1754(b_16946, world_16939, day17_16940, el2_16941) > 0.0);
{ double i_16948 = 0.0;
for (; (i_16948 < 24.0); (i_16948 = (i_16948 + 1.0))) {
{
double m3_16949 = (({ double t29102 = a2_16945; (t29102 + b_16946); }) / 2.0);
if (((f1754(m3_16949, world_16939, day17_16940, el2_16941) > 0.0) == up6_16947)) {
(void)(b_16946 = m3_16949);
} else {
(void)(a2_16945 = m3_16949);
}
}
} }
return Value((({ double t29103 = a2_16945; (t29103 + b_16946); }) / 2.0));
}
// heap5 52558
double f1819(Value X_17350, Value sd_17147) { Globals& G = *now_; 
return ({ double t30050 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t30048[] = {sd_17147, Value(1080.0), Value((num(X_17350) / 4.3))}; call(G.noise_225, undefined, t30048, uint32_t(3)); }))))); (t30050 + (0.16 * Jmax(0.0, num(({ const Value t30049[] = {sd_17147, Value(1081.0), Value((num(X_17350) / 1.3))}; call(G.noise_225, undefined, t30049, uint32_t(3)); }))))); });
}
// g 53079
double f1864(Value X_17683, Value t_17649) { 
return f1863(X_17683, 7.0, t_17649);
}
Value w1864(const Call& c) { (void)c; const Value t_17649 = c.fn->held_()[0]; return Value(f1864(c[0], t_17649)); }
// function 53216
Value w1893(const Call& c) { (void)c;   Box* l_17827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17829 = c[0]; 
return Value(({ Value t30806 = get(q2_17829, NM(235), SITE(20034)); less(t30806, add(l_17827->v, Value(0.55)), 1); }));
}
// function 53334
Value w1924(const Call& c) { (void)c;   const Value c2_17911 = c.fn->held_()[0]; const Value PX_17912 = c.fn->held_()[1]; const double X_17920 = num(c.fn->held_()[2]); const double z_17921 = num(c.fn->held_()[3]); const Value PY_17913 = c.fn->held_()[4]; const Value H6_17917 = c.fn->held_()[5];  const Value t30873 = listOf(c[0]); Value a2_17923 = element(t30873, 0.0); Value b_17924 = element(t30873, 1.0); Value k_17925 = c[1]; 
return ({ const Value t30874 = c2_17911; const Value t30875 = element(t30874, (truthy(k_17925) ? TX(102) : TX(103))); ({ const Value t30876[] = {({ const Value t30877[] = {add(Value(X_17920), a2_17923), add(Value(z_17921), b_17924)}; call(PX_17912, undefined, t30877, uint32_t(2)); }), ({ const Value t30878[] = {({ const Value t30879[] = {add(Value(X_17920), a2_17923)}; call(H6_17917, undefined, t30879, uint32_t(1)); }), add(Value(z_17921), b_17924)}; call(PY_17913, undefined, t30878, uint32_t(2)); })}; call(t30875, t30874, t30876, uint32_t(2)); }); });
}
// function 53911
Value w1954(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18073 = c.fn->held_()[0];  Value r_18313 = c[0]; Value p_18314 = c[1]; 
return ({ const Value t31723[] = {L3_18073, get(L3_18073, NM(102), SITE(20372)), Value((num(r_18313) * 0.97)), p_18314}; call(G.window__1666, undefined, t31723, uint32_t(4)); });
}
// step4 56510
double f2046(double i_19445, Value l_19426) { 
return Jmin(5.0, std::ceil(((num(element(l_19426, (i_19445 + 3.0))) - 28.0) / 4.4)));
}
// function 58387
Value w2172(const Call& c) { (void)c;   Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_20364 = c[0]; 
return listed({({ Value t37671 = element(q2_20364, 0.0); f2216(t37671, element(q2_20364, 2.0), carX_18598, s2_18590, f3_18588, dz_18580); }), Value((({ Value t37672 = element(q2_20364, 1.0); f2217(t37672, element(q2_20364, 2.0), yh_18600, H0_18597, f3_18588, dz_18580); }) + 0.6))});
}
// more7 58471
Value f2183(Value art2_20429, Box* c2_18567, Value o_20406, Box* PX_18603, Value z_20407, Box* PY_18604, Value H6_20408, double m3_20410, Box* L3_18624, Box* time_18582, Value ink_20415, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, double kin4_20411, Box* tone3_18666, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { 
return ({ Value t37875 = c2_18567->v; Value t37876 = f2216(get(o_20406, NM(77), SITE(24243)), z_20407, carX_18598, s2_18590, f3_18588, dz_18580); double t37877 = f2217(({ const Value t37871[] = {get(o_20406, NM(77), SITE(24244))}; call(H6_20408, undefined, t37871, uint32_t(1)); }), z_20407, yh_18600, H0_18597, f3_18588, dz_18580); double t37878 = std::atan((({ Value t37874 = ({ const Value t37872[] = {add(get(o_20406, NM(77), SITE(24245)), Value(1.0))}; call(H6_20408, undefined, t37872, uint32_t(1)); }); (num(t37874) - num(({ const Value t37873[] = {Value((num(get(o_20406, NM(77), SITE(24246))) - 1.0))}; call(H6_20408, undefined, t37873, uint32_t(1)); }))); }) / 2.0)); Value t37879 = get(L3_18624->v, NM(203), SITE(24247)); f492(t37875, o_20406, t37876, t37877, m3_20410, t37878, t37879, time_18582->v, art2_20429, ink_20415, Value(function(w2184, "", 1, {Value(kin4_20411), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_20407, Value(reinterpret_cast<uint64_t>(L3_18624), 0), o_20406, Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2))); });
}
// function 55508
Value w2264(const Call& c) { (void)c;     Value i_20874 = c[0]; 
return Value((equal(get(i_20874, NM(56), SITE(24716)), TX(40)) || (equal(get(i_20874, NM(56), SITE(24717)), TX(41)) && ({ Value t38771 = get(i_20874, NM(106), SITE(24718)); !equal(t38771, ({ 0.0; undefined; })); }))));
}
// rough 62301
Value f2401(Value a2_21583, Value i_21584, Value o_21555) { Globals& G = *now_; 
return add(a2_21583, Value((0.016 * (num(({ const Value t39988[] = {get(o_21555, NM(106), SITE(25627)), add(Value(20.0), i_21584)}; call(G.hash_224, undefined, t39988, uint32_t(2)); })) - 0.5))));
}
// function 63628
Value w2441(const Call& c) { Globals& G = *now_; (void)c;   const double X_21882 = num(c.fn->held_()[0]);  Value q3_21888 = c[0]; 
return Value((((equal(get(q3_21888, NM(56), SITE(25936)), TX(172)) && less(get(q3_21888, NM(108), SITE(25937)), Value(90.0), 0)) && ((X_21882 + 14.0) > ({ Value t40477 = get(q3_21888, NM(77), SITE(25938)); (num(t40477) - num(element(({ const Value t40476 = ({ Value t40475 = G.WIDE5_1935; element(t40475, get(q3_21888, NM(85), SITE(25939))); }); truthy(t40476) ? t40476 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_21882), ({ Value t40480 = get(q3_21888, NM(77), SITE(25940)); add(t40480, element(({ const Value t40479 = ({ Value t40478 = G.WIDE5_1935; element(t40478, get(q3_21888, NM(85), SITE(25941))); }); truthy(t40479) ? t40479 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// season 63950
Value f2452(Value l_21964, Value d_21965) { Globals& G = *now_; 
double k_21966 = Jround(num(d_21965));
if ((equal(get(G.season_6202, NM(135), SITE(26067)), Value(k_21966)) && equal(get(G.season_6202, NM(100), SITE(26068)), l_21964))) {
return get(G.season_6202, NM(183), SITE(26069));
}
double bare6_21967 = ({ Value t40758 = ({ const Value t40756[] = {d_21965, Value(296.0), Value(312.0)}; call(G.ease_223, undefined, t40756, uint32_t(3)); }); Jmax(num(t40758), (1.0 - num(({ const Value t40757[] = {d_21965, Value(120.0), Value(142.0)}; call(G.ease_223, undefined, t40757, uint32_t(3)); })))); });
(void)({ const double t40759 = k_21966; set(G.season_6202, NM(135), Value(t40759), SITE(26070)); t40759; });
(void)({ const Value t40760 = l_21964; set(G.season_6202, NM(100), t40760, SITE(26071)); t40760; });
return ({ const Value t40770 = ({ Obj* t40761 = object(5); copyInto(t40761, l_21964); t40761->put(NM(1520), ({ Value t40763 = ({ const Value t40762[] = {d_21965}; call(G.ASPEN_1966, undefined, t40762, uint32_t(1)); }); f2453(t40763, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_21967); })); t40761->put(NM(1521), ({ Value t40765 = ({ const Value t40764[] = {Value((less(add(d_21965, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_21965) - 14.0))))}; call(G.COTTON_1967, undefined, t40764, uint32_t(1)); }); f2453(t40765, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21967); })); t40761->put(NM(1522), ({ Value t40767 = ({ const Value t40766[] = {Value(Jmax(1.0, (num(d_21965) - 10.0)))}; call(G.POPLAR_1968, undefined, t40766, uint32_t(1)); }); f2453(t40767, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_21967); })); t40761->put(NM(15), ({ Value t40769 = ({ const Value t40768[] = {Value(Jmax(1.0, (num(d_21965) - 14.0)))}; call(G.COTTON_1967, undefined, t40768, uint32_t(1)); }); f2453(t40769, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21967); })); Value{t40761}; }); set(G.season_6202, NM(183), t40770, SITE(26072)); t40770; });
}
Value w2452(const Call& c) { (void)c;  return Value(f2452(c[0], c[1])); }
// parapet 65422
Value f2550(Value K_22643) { Globals& G = *now_; 
if (truthy(({ const bool t42100 = !(equal(get(({ Value t42098 = get(K_22643, NM(372), SITE(26866)); element(t42098, get(K_22643, NM(373), SITE(26867))); }), NM(1535), SITE(26868)), TX(1941)) || equal(get(({ Value t42099 = get(K_22643, NM(372), SITE(26869)); element(t42099, get(K_22643, NM(375), SITE(26870))); }), NM(1535), SITE(26871)), TX(1941))); t42100 ? Value(t42100) : get(K_22643, NM(124), SITE(26872)); }))) {
return undefined;
}
const Value t42101 = K_22643; needObject(t42101); Value c2_22644 = get(t42101, NM(128), SITE(26873)); Value css12_22645 = get(t42101, NM(233), SITE(26874)); Value mixc16_22646 = get(t42101, NM(234), SITE(26875)); Value L3_22647 = get(t42101, NM(171), SITE(26876)); Value world_22648 = get(t42101, NM(119), SITE(26877)); Value sd_22649 = get(world_22648, NM(106), SITE(26878)); double z_22650 = 41.6; double m3_22651 = ({ Value t42102 = get(K_22643, NM(181), SITE(26879)); (num(t42102) / num(add(Value(z_22650), get(K_22643, NM(285), SITE(26880))))); }); Value xl_22652 = ({ const Value t42103 = K_22643; ({ const Value t42104[] = {get(K_22643, NM(77), SITE(26881)), Value(z_22650)}; invoke(t42103, NM(296), SITE(26882), t42104, uint32_t(2)); }); }); double a2_22653 = (std::floor((({ Value t42105 = get(K_22643, NM(77), SITE(26883)); (num(t42105) - ((num(xl_22652) - num(get(get(K_22643, NM(82), SITE(26884)), NM(7), SITE(26885)))) / m3_22651)); }) / 1.6)) - 1.0); double b_22654 = (std::ceil((num(({ Value t42106 = get(K_22643, NM(77), SITE(26886)); add(t42106, Value(((num(get(K_22643, NM(300), SITE(26887))) - num(xl_22652)) / m3_22651))); })) / 1.6)) + 1.0); Value on13_22655 = ({ const Value t42107[] = {K_22643, TX(1940)}; call(G.share2_2020, undefined, t42107, uint32_t(2)); }); Value col_22656 = ({ const Value t42108 = L3_22647; ({ const Value t42109[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t42108, NM(267), SITE(26888), t42109, uint32_t(1)); }); }); Value l_22657 = Value(array());

{ double j_22671 = a2_22653;
for (; (j_22671 <= b_22654); (j_22671 = (j_22671 + 1.0))) {
{
double X_22672 = (j_22671 * 1.6);
if ((((less(({ const Value t42111[] = {sd_22649, Value(X_22672)}; call(G.edge3_2017, undefined, t42111, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t42112[] = {Value(X_22672)}; call(on13_22655, undefined, t42112, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t42113 = K_22643; ({ const Value t42114[] = {Value(X_22672), Value(20.0)}; invoke(t42113, NM(305), SITE(26889), t42114, uint32_t(2)); }); }))) || less(({ const Value t42115[] = {sd_22649, Value(1760.0), Value(std::floor((X_22672 / 46.0)))}; call(G.hash_224, undefined, t42115, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2551(l_22657, c2_22644, css12_22645, mixc16_22646, col_22656, L3_22647, K_22643, m3_22651, sd_22649);
continue;
}
}
(void)({ const Value t42116 = l_22657; ({ const Value t42117[] = {listed({({ const Value t42118 = K_22643; ({ const Value t42119[] = {Value(X_22672), Value(z_22650)}; invoke(t42118, NM(296), SITE(26890), t42119, uint32_t(2)); }); }), ({ const Value t42120 = K_22643; ({ const Value t42121[] = {({ const Value t42122 = world_22648; ({ const Value t42123[] = {Value(X_22672)}; invoke(t42122, NM(40), SITE(26891), t42123, uint32_t(1)); }); }), Value(z_22650)}; invoke(t42120, NM(297), SITE(26892), t42121, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t42124[] = {sd_22649, Value(1761.0), Value(j_22671)}; call(G.hash_224, undefined, t42124, uint32_t(3)); })))) * m3_22651)), Value(j_22671)})}; invoke(t42116, NM(2), SITE(26893), t42117, uint32_t(1)); }); });
}
} }
(void)f2551(l_22657, c2_22644, css12_22645, mixc16_22646, col_22656, L3_22647, K_22643, m3_22651, sd_22649);
return undefined;
}
// function 69109
Value w2564(const Call& c) { (void)c;   const double h4_22739 = num(c.fn->held_()[0]); const Value C5_22737 = c.fn->held_()[1];  Value K3_22745 = c[0]; Value P15_22746 = c[1]; 
return f2567(K3_22745, P15_22746, 13.0, h4_22739, C5_22737);
}
// counter2 71603
Value f2627(double a2_23144, double w_23145, double b_23146, double h4_23147, Value P14_23125, Value K_23124, Value r_23126, Value lit6_23130, bool all6_23134) { Globals& G = *now_; if (missing(b_23146)) b_23146 = 0.9; if (missing(h4_23147)) h4_23147 = 1.3; 
(void)({ const Value t43323 = P14_23125; ({ const Value t43324[] = {Value(a2_23144), Value(b_23146), Value(w_23145), Value(h4_23147), ({ const Value t43325 = K_23124; ({ const Value t43326[] = {({ const Value t43327 = K_23124; ({ const Value t43328[] = {({ const Value t43329 = get(K_23124, NM(171), SITE(27615)); ({ const Value t43330[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t43329, NM(267), SITE(27616), t43330, uint32_t(1)); }); }), G.WARM10_2147, Value(((less(({ const Value t43331[] = {Value(9.0)}; call(r_23126, undefined, t43331, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_23130)))}; invoke(t43327, NM(234), SITE(27617), t43328, uint32_t(3)); }); })}; invoke(t43325, NM(233), SITE(27618), t43326, uint32_t(1)); }); })}; invoke(t43323, NM(82), SITE(27619), t43324, uint32_t(5)); }); });
if (all6_23134) {
(void)({ const Value t43332 = P14_23125; ({ const Value t43333[] = {listed({listed({listed({Value((a2_23144 + (w_23145 / 3.0))), Value(b_23146)}), listed({Value((a2_23144 + (w_23145 / 3.0))), Value((b_23146 + h4_23147))})}), listed({listed({Value((a2_23144 + (w_23145 * 0.66))), Value(b_23146)}), listed({Value((a2_23144 + (w_23145 * 0.66))), Value((b_23146 + h4_23147))})})}), ({ const Value t43334 = K_23124; ({ const Value t43335[] = {G.BLACK9_2148, Value(0.45)}; invoke(t43334, NM(233), SITE(27620), t43335, uint32_t(2)); }); }), Value(0.7)}; invoke(t43332, NM(246), SITE(27621), t43333, uint32_t(3)); }); });
}
return undefined;
}
// over9 71737
Value f2645(Value K_23249, Value n3_23250, Value z_23251, Value i0_23252, Value N8_23253, Value x02_23254, Value dx_23255, Value SP_23256, Value Y_23257) { Globals& G = *now_; 
if ((equal(z_23251, Value(480.0)) && (less(({ Value t43521; t43521 = ({ const Value t43523 = get(({ Value t43522 = get(K_23249, NM(372), SITE(27745)); element(t43522, get(K_23249, NM(373), SITE(27746))); }), NM(421), SITE(27747)); if (t43523.none()) goto L43520; get(t43523, NM(422), SITE(27748)); }); L43520: t43521; }), Value(1.0), 1) || less(({ Value t43525; t43525 = ({ const Value t43527 = get(({ Value t43526 = get(K_23249, NM(372), SITE(27749)); element(t43526, get(K_23249, NM(375), SITE(27750))); }), NM(421), SITE(27751)); if (t43527.none()) goto L43524; get(t43527, NM(422), SITE(27752)); }); L43524: t43525; }), Value(1.0), 1)))) {
(void)f2639(K_23249);
}
Value A3_23258 = ({ Value t43528 = get(K_23249, NM(372), SITE(27753)); element(t43528, get(K_23249, NM(373), SITE(27754))); }); Value B12_23259 = ({ Value t43529 = get(K_23249, NM(372), SITE(27755)); element(t43529, get(K_23249, NM(375), SITE(27756))); }); const Value t43530 = K_23249; needObject(t43530); Value c2_23260 = get(t43530, NM(128), SITE(27757)); Value css12_23261 = get(t43530, NM(233), SITE(27758)); Value mixc16_23262 = get(t43530, NM(234), SITE(27759)); Value L3_23263 = get(t43530, NM(171), SITE(27760)); Value sharp_23264 = ({ const Value t43531[] = {({ const Value t43532 = get(A3_23258, NM(1545), SITE(27761)); truthy(t43532) ? t43532 : Value(0.0); }), ({ const Value t43533 = get(B12_23259, NM(1545), SITE(27762)); truthy(t43533) ? t43533 : Value(0.0); }), ({ const Value t43534 = get(K_23249, NM(1470), SITE(27763)); truthy(t43534) ? t43534 : Value(0.0); })}; call(G.mix3_221, undefined, t43531, uint32_t(3)); }); Value tables_23265 = ({ const Value t43535[] = {({ const Value t43536 = get(A3_23258, NM(1546), SITE(27764)); truthy(t43536) ? t43536 : Value(0.0); }), ({ const Value t43537 = get(B12_23259, NM(1546), SITE(27765)); truthy(t43537) ? t43537 : Value(0.0); }), ({ const Value t43538 = get(K_23249, NM(1470), SITE(27766)); truthy(t43538) ? t43538 : Value(0.0); })}; call(G.mix3_221, undefined, t43535, uint32_t(3)); }); Value air_23266 = ({ const Value t43539 = K_23249; ({ const Value t43540[] = {z_23251}; invoke(t43539, NM(292), SITE(27767), t43540, uint32_t(1)); }); }); Value sun_23267 = ({ const Value t43541[] = {Value(0.35), Value(1.0), ({ const Value t43542[] = {get(L3_23263, NM(262), SITE(27768)), Value(0.01), Value(0.12)}; call(G.ease_223, undefined, t43542, uint32_t(3)); })}; call(G.mix3_221, undefined, t43541, uint32_t(3)); });
if ((less(sharp_23264, Value(0.05), 1) && less(z_23251, Value(200.0), 1))) {
{
double M7_23268 = 100.0; Value R3_23269 = ({ Value t43544; t43544 = ({ const Value t43545 = get(get(K_23249, NM(78), SITE(27769)), NM(611), SITE(27770)); if (t43545.none()) goto L43543; element(t43545, n3_23250); }); L43543: t43544; }); Value lv_23270 = ({ const Value t43553 = ({ const Value t43552 = ({ Value t43547; t43547 = ({ const Value t43548 = get(A3_23258, NM(421), SITE(27771)); if (t43548.none()) goto L43546; get(t43548, NM(422), SITE(27772)); }); L43546: t43547; }); truthy(t43552) ? t43552 : ({ Value t43550; t43550 = ({ const Value t43551 = get(B12_23259, NM(421), SITE(27773)); if (t43551.none()) goto L43549; get(t43551, NM(422), SITE(27774)); }); L43549: t43550; }); }); truthy(t43553) ? t43553 : Value(0.0); }); Value V3_23271 = ({ const Value t43555 = G.over9_6252; Value t43554 = get(t43555, NM(167), SITE(27775)); if (!truthy(t43554)) { t43554 = ({ const Value t43556[] = {Value(1200.0)}; construct(global(NM(510), SITE(27777)), t43556, uint32_t(1)); }); set(t43555, NM(167), t43554, SITE(27776)); } t43554; });
{ double k_23275 = ((-2.0) * M7_23268);
for (; ({ double t43558 = k_23275; less(Value(t43558), add(add(N8_23253, Value(M7_23268)), Value(1.0)), 2); }); (k_23275 = (k_23275 + 1.0))) {
if (((k_23275 >= 0.0) && less(Value(k_23275), N8_23253, 0))) {
(void)({ double t43560 = (k_23275 + (2.0 * M7_23268)); ({ const Value t43559 = element(Y_23257, k_23275); put(V3_23271, Value(t43560), t43559); t43559; }); });
} else {
if (!truthy(R3_23269)) {
(void)({ double t43562 = (k_23275 + (2.0 * M7_23268)); ({ const Value t43561 = element(Y_23257, ((k_23275 < 0.0) ? 0.0 : (num(N8_23253) - 1.0))); put(V3_23271, Value(t43562), t43561); t43561; }); });
} else {
{
Value q2_23276 = ({ const Value t43563 = get(K_23249, NM(78), SITE(27778)); ({ const Value t43564[] = {n3_23250, get(K_23249, NM(181), SITE(27779)), add(i0_23252, Value(k_23275))}; invoke(t43563, NM(1380), SITE(27780), t43564, uint32_t(3)); }); });
(void)({ double t43569 = (k_23275 + (2.0 * M7_23268)); ({ const Value t43568 = ({ const Value t43565 = K_23249; ({ const Value t43566[] = {(truthy(element(get(R3_23269, NM(459), SITE(27784)), q2_23276)) ? Value(({ Value t43567 = element(get(R3_23269, NM(182), SITE(27781)), q2_23276); Jmax(num(t43567), num((less(element(get(R3_23269, NM(459), SITE(27782)), q2_23276), Value(1.0), 1) ? lv_23270 : Value(0.0)))); })) : element(get(R3_23269, NM(182), SITE(27783)), q2_23276)), z_23251}; invoke(t43565, NM(297), SITE(27785), t43566, uint32_t(2)); }); }); put(V3_23271, Value(t43569), t43568); t43568; }); });
}
}
}
} }
double from3_23273 = 0.0;
while (((from3_23273 > (-M7_23268)) && !({ Value t43570 = f2646(from3_23273, V3_23271, M7_23268); less(t43570, Value((num(f2646((from3_23273 - 1.0), V3_23271, M7_23268)) - 0.3)), 0); }))) {
(from3_23273 = (from3_23273 - 1.0));
}
if ((from3_23273 == (-M7_23268))) {
(void)(from3_23273 = ((-Jmod((Jmod(num(i0_23252), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t43571 = c2_23260; invoke(t43571, NM(159), SITE(27786), nullptr, uint32_t(0)); });
{ double i_23277 = from3_23273;
for (; ({ double t43573 = i_23277; less(Value(t43573), add(N8_23253, Value(3.0)), 0); }); (i_23277 = (i_23277 + 1.0))) {
{
if (!(({ Value t43574 = f2646(i_23277, V3_23271, M7_23268); less(t43574, f2646((i_23277 - 1.0), V3_23271, M7_23268), 0); }) && ({ Value t43575 = f2646(i_23277, V3_23271, M7_23268); less(t43575, f2646((i_23277 + 1.0), V3_23271, M7_23268), 2); }))) {
continue;
}
double e_23278 = i_23277; Value top2_23279 = f2646(i_23277, V3_23271, M7_23268);
while ((({ double t43576 = e_23278; less(Value(t43576), add(N8_23253, Value(M7_23268)), 0); }) && ({ Value t43577 = f2646((e_23278 + 1.0), V3_23271, M7_23268); less(t43577, Value((num(f2646(e_23278, V3_23271, M7_23268)) - 0.3)), 3); }))) {
(e_23278 = (e_23278 + 1.0));
}
double fall3_23280 = (num(f2646(e_23278, V3_23271, M7_23268)) - num(top2_23279));
if (((fall3_23280 < 3.0) || (e_23278 < (-1.0)))) {
{
(void)(i_23277 = ({ double t43578 = i_23277; Jmax(t43578, e_23278); }));
continue;
}
}
Value x_23281 = add(x02_23254, Value((i_23277 * num(SP_23256)))); Value xe_23282 = add(x02_23254, Value((e_23278 * num(SP_23256))));
(void)({ const Value t43579 = c2_23260; ({ const Value t43580[] = {x_23281, top2_23279}; invoke(t43579, NM(166), SITE(27787), t43580, uint32_t(2)); }); });
{ double q2_23284 = (i_23277 + 1.0);
for (; ({ double t43582 = q2_23284; (t43582 <= e_23278); }); (q2_23284 = (q2_23284 + 1.0))) {
(void)({ const Value t43583 = c2_23260; ({ const Value t43584[] = {add(x02_23254, Value((q2_23284 * num(SP_23256)))), f2646(q2_23284, V3_23271, M7_23268)}; invoke(t43583, NM(165), SITE(27788), t43584, uint32_t(2)); }); });
} }
double lean5_23283 = (({ double t43586 = (num(({ const Value t43585[] = {get(get(K_23249, NM(119), SITE(27789)), NM(106), SITE(27790)), add(Value(1801.0), n3_23250), add(i0_23252, Value(i_23277))}; call(G.hash_224, undefined, t43585, uint32_t(3)); })) - 0.35); (t43586 * (num(xe_23282) - num(x_23281))); }) * 0.7);
(void)({ const Value t43587 = c2_23260; ({ const Value t43588[] = {({ const Value t43589[] = {x_23281, xe_23282, Value(0.72)}; call(G.mix3_221, undefined, t43589, uint32_t(3)); }), add(f2646(e_23278, V3_23271, M7_23268), Value((fall3_23280 * 0.16))), add(x_23281, Value(lean5_23283)), add(top2_23279, Value((fall3_23280 * 0.9))), add(x_23281, Value((lean5_23283 * 0.4))), add(top2_23279, Value((fall3_23280 * 0.45)))}; invoke(t43587, NM(213), SITE(27791), t43588, uint32_t(6)); }); });
(void)({ const Value t43590 = c2_23260; ({ const Value t43591[] = {Value((num(x_23281) - ((num(xe_23282) - num(x_23281)) * 0.06))), add(top2_23279, Value((fall3_23280 * 0.2))), x_23281, top2_23279}; invoke(t43590, NM(212), SITE(27792), t43591, uint32_t(4)); }); });
(void)(i_23277 = e_23278);
}
} }
(void)({ const Value t43596 = ({ const Value t43592[] = {({ const Value t43593[] = {({ const Value t43594[] = {get(L3_23263, NM(78), SITE(27793)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc16_23262, undefined, t43594, uint32_t(3)); }), get(L3_23263, NM(274), SITE(27794)), Value((num(air_23266) * 0.7))}; call(mixc16_23262, undefined, t43593, uint32_t(3)); }), Value(({ double t43595 = ((0.42 * num(sharp_23264)) * num(sun_23267)); (t43595 * (0.3 + (0.7 * num(get(L3_23263, NM(263), SITE(27795)))))); }))}; call(css12_23261, undefined, t43592, uint32_t(2)); }); set(c2_23260, NM(25), t43596, SITE(27796)); t43596; });
(void)({ const Value t43597 = c2_23260; invoke(t43597, NM(161), SITE(27797), nullptr, uint32_t(0)); });
if (less(z_23251, Value(2700.0), 0)) {
{
(void)({ const Value t43598 = c2_23260; invoke(t43598, NM(159), SITE(27798), nullptr, uint32_t(0)); });
{ double i_23285 = 1.0;
for (; ({ double t43600 = i_23285; (t43600 < (num(N8_23253) - 1.0)); }); (i_23285 = (i_23285 + 1.0))) {
if ((({ Value t43601 = element(Y_23257, i_23285); less(t43601, element(Y_23257, (i_23285 - 1.0)), 0); }) || ({ Value t43602 = element(Y_23257, i_23285); less(t43602, element(Y_23257, (i_23285 + 1.0)), 0); }))) {
{
(void)({ const Value t43603 = c2_23260; ({ const Value t43604[] = {add(x02_23254, Value(((i_23285 - 0.5) * num(SP_23256)))), Value((num(({ Value t43605 = element(Y_23257, i_23285); add(t43605, element(Y_23257, (i_23285 - 1.0))); })) / 2.0))}; invoke(t43603, NM(166), SITE(27799), t43604, uint32_t(2)); }); });
(void)({ const Value t43606 = c2_23260; ({ const Value t43607[] = {add(x02_23254, Value((i_23285 * num(SP_23256)))), element(Y_23257, i_23285)}; invoke(t43606, NM(165), SITE(27800), t43607, uint32_t(2)); }); });
(void)({ const Value t43608 = c2_23260; ({ const Value t43609[] = {add(x02_23254, Value(((i_23285 + 0.5) * num(SP_23256)))), Value((num(({ Value t43610 = element(Y_23257, i_23285); add(t43610, element(Y_23257, (i_23285 + 1.0))); })) / 2.0))}; invoke(t43608, NM(165), SITE(27801), t43609, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t43615 = ({ const Value t43611[] = {({ const Value t43612[] = {G.WARM10_2147, G.WHITE10_2146, Value(0.4)}; call(mixc16_23262, undefined, t43612, uint32_t(3)); }), Value(({ double t43614 = ({ double t43613 = ((0.25 * num(sharp_23264)) * num(sun_23267)); (t43613 * num(get(L3_23263, NM(263), SITE(27802)))); }); (t43614 * (1.0 - num(air_23266))); }))}; call(css12_23261, undefined, t43611, uint32_t(2)); }); set(c2_23260, NM(158), t43615, SITE(27803)); t43615; });
(void)({ const double t43616 = 1.0; set(c2_23260, NM(162), Value(t43616), SITE(27804)); t43616; });
(void)({ const Value t43617 = c2_23260; invoke(t43617, NM(163), SITE(27805), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_23265, Value(0.05), 1) && less(z_23251, Value(1300.0), 1))) {
{
double m3_23286 = ({ Value t43618 = get(K_23249, NM(181), SITE(27806)); (num(t43618) / num(add(z_23251, get(K_23249, NM(285), SITE(27807))))); }); Value base10_23287 = ({ Value t43621 = ({ const Value t43619 = get(K_23249, NM(119), SITE(27808)); ({ const Value t43620[] = {get(K_23249, NM(77), SITE(27809))}; invoke(t43619, NM(40), SITE(27810), t43620, uint32_t(1)); }); }); add(t43621, Value((Jmin((num(z_23251) - 45.0), 5000.0) * 0.004))); }); double sheet10_23288 = (less(z_23251, Value(2600.0), 0) ? 120.0 : (less(z_23251, Value(5000.0), 0) ? 190.0 : (less(z_23251, Value(9000.0), 0) ? 330.0 : (less(z_23251, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_23289 = ({ const Value t43622[] = {({ const Value t43623[] = {get(L3_23263, NM(78), SITE(27811)), ({ const Value t43624 = L3_23263; ({ const Value t43625[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t43624, NM(267), SITE(27812), t43625, uint32_t(1)); }); }), Value(0.6)}; call(mixc16_23262, undefined, t43623, uint32_t(3)); }), get(L3_23263, NM(274), SITE(27813)), Value((num(air_23266) * 0.75))}; call(mixc16_23262, undefined, t43622, uint32_t(3)); }); Value F6_23290 = ({ const Value t43626[] = {Value(0.65), Value(0.3), get(L3_23263, NM(326), SITE(27814))}; call(G.mix3_221, undefined, t43626, uint32_t(3)); });
Value T_2_23291 = ({ const Value t43627[] = {N8_23253}; construct(global(NM(510), SITE(27815)), t43627, uint32_t(1)); });
{ double i_23294 = 0.0;
for (; less(Value(i_23294), N8_23253, 0); (i_23294 = (i_23294 + 1.0))) {
(void)({ double t43632 = i_23294; ({ const double t43631 = ((num(({ const Value t43629 = get(K_23249, NM(78), SITE(27816)); ({ const Value t43630[] = {Value((num(add(i0_23252, Value(i_23294))) * num(dx_23255))), z_23251}; invoke(t43629, NM(53), SITE(27817), t43630, uint32_t(2)); }); })) - num(base10_23287)) / sheet10_23288); put(T_2_23291, Value(t43632), Value(t43631)); t43631; }); });
} }

(void)({ const Value t43633 = c2_23260; invoke(t43633, NM(159), SITE(27818), nullptr, uint32_t(0)); });
Value cr_23293 = Value(array());
{ double i_23296 = 0.0;
for (; less(Value(i_23296), N8_23253, 0); (i_23296 = (i_23296 + 1.0))) {
{
if (less(f2647(i_23296, T_2_23291), Value(0.84), 2)) {
continue;
}
double e_23297 = i_23296;
while ((({ double t43635 = e_23297; (t43635 < (num(N8_23253) - 1.0)); }) && less(f2647((e_23297 + 1.0), T_2_23291), Value(0.84), 1))) {
(e_23297 = (e_23297 + 1.0));
}
double h4_23298 = Jmax(2.0, ((0.34 * sheet10_23288) * m3_23286)); Value u_23301 = ({ double t43636 = i_23296; f2649(t43636, (i_23296 - 1.0), N8_23253, T_2_23291); }); Value v_23302 = ({ double t43637 = e_23297; f2649(t43637, (e_23297 + 1.0), N8_23253, T_2_23291); }); Value P14_23304 = ({ double t43638 = i_23296; f2650(t43638, (i_23296 - 1.0), u_23301, x02_23254, SP_23256, Y_23257, K_23249, n3_23250, i0_23252); }); Value Q2_23305 = ({ double t43639 = e_23297; f2650(t43639, (e_23297 + 1.0), v_23302, x02_23254, SP_23256, Y_23257, K_23249, n3_23250, i0_23252); });
(void)({ const Value t43640 = c2_23260; ({ const Value t43641[] = {Value(({ Value t43642 = element(P14_23304, 0.0); (num(t43642) - (0.4 * num(SP_23256))); })), ({ Value t43643 = element(P14_23304, 1.0); add(t43643, Value((h4_23298 * num(element(P14_23304, 2.0))))); })}; invoke(t43640, NM(166), SITE(27819), t43641, uint32_t(2)); }); });
(void)({ const Value t43644 = c2_23260; ({ const Value t43645[] = {element(P14_23304, 0.0), element(P14_23304, 1.0)}; invoke(t43644, NM(165), SITE(27820), t43645, uint32_t(2)); }); });
{ double q2_23312 = i_23296;
for (; ({ double t43647 = q2_23312; (t43647 <= e_23297); }); (q2_23312 = (q2_23312 + 1.0))) {
(void)({ const Value t43648 = c2_23260; ({ const Value t43649[] = {add(x02_23254, Value((q2_23312 * num(SP_23256)))), element(Y_23257, q2_23312)}; invoke(t43648, NM(165), SITE(27821), t43649, uint32_t(2)); }); });
} }
(void)({ const Value t43650 = c2_23260; ({ const Value t43651[] = {element(Q2_23305, 0.0), element(Q2_23305, 1.0)}; invoke(t43650, NM(165), SITE(27822), t43651, uint32_t(2)); }); });
(void)({ const Value t43652 = c2_23260; ({ const Value t43653[] = {({ Value t43654 = element(Q2_23305, 0.0); add(t43654, Value((0.4 * num(SP_23256)))); }), ({ Value t43655 = element(Q2_23305, 1.0); add(t43655, Value((h4_23298 * num(element(Q2_23305, 2.0))))); })}; invoke(t43652, NM(165), SITE(27823), t43653, uint32_t(2)); }); });
{ double q2_23313 = e_23297;
for (; ({ double t43657 = q2_23313; (t43657 >= i_23296); }); (q2_23313 = (q2_23313 - 1.0))) {
(void)({ const Value t43658 = c2_23260; ({ const Value t43659[] = {add(x02_23254, Value((q2_23313 * num(SP_23256)))), ({ Value t43660 = element(Y_23257, q2_23313); add(t43660, Value((h4_23298 * f2648(q2_23313, K_23249, n3_23250, i0_23252)))); })}; invoke(t43658, NM(165), SITE(27824), t43659, uint32_t(2)); }); });
} }
(void)({ const Value t43661 = c2_23260; invoke(t43661, NM(164), SITE(27825), nullptr, uint32_t(0)); });
{ double q2_23314 = i_23296;
for (; ({ double t43663 = q2_23314; (t43663 <= e_23297); }); (q2_23314 = (q2_23314 + 1.0))) {
if (less(({ const Value t43664[] = {get(get(K_23249, NM(119), SITE(27826)), NM(106), SITE(27827)), add(Value(1812.0), n3_23250), add(i0_23252, Value(q2_23314))}; call(G.hash_224, undefined, t43664, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t43665 = cr_23293; ({ const Value t43666[] = {listed({add(x02_23254, Value((q2_23314 * num(SP_23256)))), element(Y_23257, q2_23314), Value((h4_23298 * ({ Value t43671 = (truthy(({ const bool t43668 = ({ double t43667 = q2_23314; (t43667 == i_23296); }); !t43668 ? Value(t43668) : Value(i_23296); })) ? u_23301 : Value(1.0)); Jmin(num(t43671), num(((({ double t43669 = q2_23314; (t43669 == e_23297); }) && ({ double t43670 = e_23297; (t43670 < (num(N8_23253) - 1.0)); })) ? v_23302 : Value(1.0)))); })))})}; invoke(t43665, NM(2), SITE(27828), t43666, uint32_t(1)); }); });
}
} }
(void)(i_23296 = e_23297);
}
} }
(void)({ const Value t43673 = ({ const Value t43672[] = {dark5_23289, Value((num(F6_23290) * num(tables_23265)))}; call(css12_23261, undefined, t43672, uint32_t(2)); }); set(c2_23260, NM(25), t43673, SITE(27829)); t43673; });
(void)({ const Value t43674 = c2_23260; invoke(t43674, NM(161), SITE(27830), nullptr, uint32_t(0)); });
if (less(z_23251, Value(9000.0), 0)) {
{
(void)({ const Value t43675 = c2_23260; invoke(t43675, NM(159), SITE(27831), nullptr, uint32_t(0)); });
for (Walk t43676(cr_23293); t43676.next();) { const Value t43677 = listOf(t43676.now()); Value x_23315 = element(t43677, 0.0); Value y_23316 = element(t43677, 1.0); Value h4_23317 = element(t43677, 2.0);
{
(void)({ const Value t43678 = c2_23260; ({ const Value t43679[] = {x_23315, add(y_23316, Value((num(h4_23317) * 0.2)))}; invoke(t43678, NM(166), SITE(27832), t43679, uint32_t(2)); }); });
(void)({ const Value t43680 = c2_23260; ({ const Value t43681[] = {add(x_23315, Value(1.0)), add(y_23316, Value((num(h4_23317) * 0.9)))}; invoke(t43680, NM(165), SITE(27833), t43681, uint32_t(2)); }); });
}
}
(void)({ const Value t43684 = ({ const Value t43682[] = {({ const Value t43683[] = {dark5_23289, G.BLACK9_2148, Value(0.4)}; call(mixc16_23262, undefined, t43683, uint32_t(3)); }), Value((0.5 * num(tables_23265)))}; call(css12_23261, undefined, t43682, uint32_t(2)); }); set(c2_23260, NM(158), t43684, SITE(27834)); t43684; });
(void)({ const double t43685 = 0.8; set(c2_23260, NM(162), Value(t43685), SITE(27835)); t43685; });
(void)({ const Value t43686 = c2_23260; invoke(t43686, NM(163), SITE(27836), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43687 = c2_23260; invoke(t43687, NM(159), SITE(27837), nullptr, uint32_t(0)); });
{ double i_23318 = 1.0;
for (; less(Value(i_23318), N8_23253, 0); (i_23318 = (i_23318 + 1.0))) {
for (Walk t43689(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t43689.next();) { const Value t43690 = listOf(t43689.now()); Value u_23319 = element(t43690, 0.0); Value t_23320 = element(t43690, 1.0);
{
Value a2_23321 = f2647(i_23318, T_2_23291); Value b_23322 = f2647((i_23318 - 1.0), T_2_23291);
if ((less(a2_23321, add(u_23319, Value(0.05)), 1) && less(b_23322, add(u_23319, Value(0.05)), 1))) {
{
(void)({ const Value t43691 = c2_23260; ({ const Value t43692[] = {add(x02_23254, Value(((i_23318 - 1.0) * num(SP_23256)))), ({ Value t43693 = element(Y_23257, (i_23318 - 1.0)); add(t43693, Value((((num(b_23322) - num(u_23319)) * sheet10_23288) * m3_23286))); })}; invoke(t43691, NM(166), SITE(27838), t43692, uint32_t(2)); }); });
(void)({ const Value t43694 = c2_23260; ({ const Value t43695[] = {add(x02_23254, Value((i_23318 * num(SP_23256)))), ({ Value t43696 = element(Y_23257, i_23318); add(t43696, Value((((num(a2_23321) - num(u_23319)) * sheet10_23288) * m3_23286))); })}; invoke(t43694, NM(165), SITE(27839), t43695, uint32_t(2)); }); });
}
}
(void)({ t_23320; undefined; });
}
}
} }
(void)({ const Value t43699 = ({ const Value t43697[] = {dark5_23289, Value(({ double t43698 = (0.3 * num(tables_23265)); (t43698 * (1.0 - num(air_23266))); }))}; call(css12_23261, undefined, t43697, uint32_t(2)); }); set(c2_23260, NM(158), t43699, SITE(27840)); t43699; });
(void)({ const double t43700 = Jmax(0.8, (5.0 * m3_23286)); set(c2_23260, NM(162), Value(t43700), SITE(27841)); t43700; });
(void)({ const Value t43701 = c2_23260; invoke(t43701, NM(163), SITE(27842), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2645(const Call& c) { (void)c;  return Value(f2645(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 73191
Value w2715(const Call& c) { (void)c;   const Value c2_23786 = c.fn->held_()[0];  Value p_23809 = c[0]; Value i_23810 = c[1]; 
return ({ const Value t44622 = c2_23786; const Value t44623 = element(t44622, (truthy(i_23810) ? TX(102) : TX(103))); ({ const Value t44624[] = {element(p_23809, 0.0), element(p_23809, 1.0)}; call(t44623, t44622, t44624, uint32_t(2)); }); });
}
// h4 75565
Value f2792(double X_24525, Value dx_24509, Value i0_24506, Value N8_24507, Value Y_24511) { Globals& G = *now_; 
Value u_24526 = ({ const Value t46241[] = {Value(((X_24525 / num(dx_24509)) - num(i0_24506))), Value(0.0), Value((num(N8_24507) - 1.001))}; call(G.clamp4_220, undefined, t46241, uint32_t(3)); }); double j_24527 = double(i32(num(u_24526)) | i32(0.0));
return ({ const Value t46242[] = {element(Y_24511, j_24527), element(Y_24511, (j_24527 + 1.0)), Value((num(u_24526) - j_24527))}; call(G.mix3_221, undefined, t46242, uint32_t(3)); });
}
// function 75712
Value w2802(const Call& c) { (void)c;      
return null;
}
// stepLocks 87208
Value f2999(Value w_26485, Value dt_26486, Value me_26487, Value cars6_26488) { Globals& G = *now_; if (missing(cars6_26488)) cars6_26488 = Value(array()); 
Box* A3_26489 = box(({ const Value t50437 = G.all3_2650; ({ const Value t50438[] = {w_26485}; invoke(t50437, NM(176), SITE(31639), t50438, uint32_t(1)); }); }));
if (!truthy(A3_26489->v)) {
(void)({ const Value t50439 = G.all3_2650; ({ const Value t50440[] = {w_26485, (A3_26489->v = made(SHAPE(457), {construct(global(NM(396), SITE(31640)), nullptr, uint32_t(0)), get(me_26487, NM(77), SITE(31641)), get(me_26487, NM(167), SITE(31642)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t50439, NM(179), SITE(31643), t50440, uint32_t(2)); }); });
}
bool jump_26490 = ({ double t50442 = std::fabs(({ Value t50441 = get(me_26487, NM(77), SITE(31644)); (num(t50441) - num(get(A3_26489->v, NM(77), SITE(31645)))); })); (t50442 > (30.0 + (std::fabs(num(get(me_26487, NM(167), SITE(31646)))) * 0.6))); });
if (less(dt_26486, Value(0.0), 1)) {
(void)({ Value t50447 = A3_26489->v; ({ const Value t50446 = (jump_26490 ? Value(0.0) : ({ const Value t50443[] = {get(A3_26489->v, NM(95), SITE(31647)), ({ const Value t50444[] = {Value((({ Value t50445 = get(me_26487, NM(167), SITE(31648)); (num(t50445) - num(get(A3_26489->v, NM(167), SITE(31649)))); }) / num(dt_26486))), Value((-40.0)), Value(40.0)}; call(G.clamp4_220, undefined, t50444, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_26486) * 12.0)))}; call(G.mix3_221, undefined, t50443, uint32_t(3)); })); set(t50447, NM(95), t50446, SITE(31650)); t50446; }); });
}
(void)({ Value t50449 = A3_26489->v; ({ const Value t50448 = get(me_26487, NM(77), SITE(31651)); set(t50449, NM(77), t50448, SITE(31652)); t50448; }); });
(void)({ Value t50451 = A3_26489->v; ({ const Value t50450 = get(me_26487, NM(167), SITE(31653)); set(t50451, NM(167), t50450, SITE(31654)); t50450; }); });
(void)({ const Value t50452 = A3_26489->v; const Value t50454 = get(t50452, NM(122), SITE(31655)); const Value t50455 = add(t50454, dt_26486); set(t50452, NM(122), t50455, SITE(31656)); t50455; });
if (less(get(me_26487, NM(167), SITE(31657)), Value(0.25), 1)) {
(void)({ const double t50456 = 1.0; set(A3_26489->v, NM(114), Value(t50456), SITE(31658)); t50456; });
} else {
if (less(get(me_26487, NM(167), SITE(31659)), Value((-0.25)), 0)) {
(void)({ const double t50457 = (-1.0); set(A3_26489->v, NM(114), Value(t50457), SITE(31660)); t50457; });
}
}
Value near13_26491 = ({ const Value t50458[] = {w_26485, Value((num(get(me_26487, NM(77), SITE(31661))) - 1300.0)), add(get(me_26487, NM(77), SITE(31662)), Value(1300.0))}; call(G.locksNear_2646, undefined, t50458, uint32_t(3)); }); Value shut3_26492 = Value(array());
for (Walk t50459(({ const Value t50460 = get(A3_26489->v, NM(601), SITE(31663)); invoke(t50460, NM(442), SITE(31664), nullptr, uint32_t(0)); })); t50459.next();) { Value id_26493 = t50459.now();
if (!truthy(({ const Value t50461 = near13_26491; ({ const Value t50462[] = {Value(function(w3000, "", 1, {id_26493}, 2))}; invoke(t50461, NM(55), SITE(31665), t50462, uint32_t(1)); }); }))) {
(void)({ const Value t50463 = get(A3_26489->v, NM(601), SITE(31666)); ({ const Value t50464[] = {id_26493}; invoke(t50463, NM(496), SITE(31667), t50464, uint32_t(1)); }); });
}
}
for (Walk t50465(near13_26491); t50465.next();) { Value q2_26495 = t50465.now();
{
Box* S37_26496 = box(({ const Value t50466 = get(A3_26489->v, NM(601), SITE(31668)); ({ const Value t50467[] = {get(q2_26495, NM(49), SITE(31669))}; invoke(t50466, NM(176), SITE(31670), t50467, uint32_t(1)); }); })); bool settle3_26497 = jump_26490;
if (!truthy(S37_26496->v)) {
{
(void)({ const Value t50468 = get(A3_26489->v, NM(601), SITE(31671)); ({ const Value t50469[] = {get(q2_26495, NM(49), SITE(31672)), (S37_26496->v = ({ const Value t50470[] = {q2_26495}; call(G.fresh2_2651, undefined, t50470, uint32_t(1)); }))}; invoke(t50468, NM(179), SITE(31673), t50469, uint32_t(2)); }); });
(void)(settle3_26497 = true);
}
}
Value n3_26498 = lengthOf(get(q2_26495, NM(1584), SITE(31674)), SITE(31675)); Value eager_26499 = ({ const Value t50472 = ({ const Value t50471[] = {n3_26498}; construct(global(NM(510), SITE(31676)), t50471, uint32_t(1)); }); ({ const Value t50473[] = {Value(99.0)}; invoke(t50472, NM(161), SITE(31677), t50473, uint32_t(1)); }); }); Value mine5_26500 = ({ const Value t50474[] = {n3_26498}; construct(global(NM(1137), SITE(31678)), t50474, uint32_t(1)); }); Value held5_26501 = ({ const Value t50475[] = {n3_26498}; construct(global(NM(1137), SITE(31679)), t50475, uint32_t(1)); }); Value asks_26502 = Value(array()); Value under12_26503 = ({ const Value t50476 = global(NM(154), SITE(31680)); ({ const Value t50477[] = {made(SHAPE(11), {n3_26498}), Value(function(w3001, "", 0, {}, 2))}; invoke(t50476, NM(100), SITE(31681), t50477, uint32_t(2)); }); });

if ((({ Value t50478 = get(me_26487, NM(77), SITE(31682)); less(t50478, Value((num(get(q2_26495, NM(95), SITE(31683))) - 600.0)), 1); }) && ({ Value t50479 = get(me_26487, NM(77), SITE(31684)); less(t50479, add(get(q2_26495, NM(96), SITE(31685)), Value(600.0)), 0); }))) {
(void)({ Value t50480 = get(me_26487, NM(77), SITE(31686)); Value t50481 = get(me_26487, NM(167), SITE(31687)); f3004(t50480, t50481, get(me_26487, NM(58), SITE(31688)), true, undefined, A3_26489, n3_26498, q2_26495, S37_26496, held5_26501, eager_26499, mine5_26500, under12_26503, asks_26502); });
}
Value there2_26506 = ({ const Value t50482 = cars6_26488; ({ const Value t50483[] = {Value(function(w3005, "", 1, {q2_26495}, 2))}; invoke(t50482, NM(52), SITE(31689), t50483, uint32_t(1)); }); });
for (Walk t50484(there2_26506); t50484.next();) { Value o_26549 = t50484.now();
{
if (less(get(o_26549, NM(1136), SITE(31690)), Value(0.3), 0)) {
{ double k_26550 = 0.0;
for (; less(Value(k_26550), n3_26498, 0); (k_26550 = (k_26550 + 1.0))) {
{
double x_26551 = ({ double t50489 = ({ double t50488 = ({ Value t50487 = ({ Value t50486 = get(q2_26495, NM(1584), SITE(31691)); element(t50486, k_26550); }); (num(t50487) - num(get(o_26549, NM(77), SITE(31692)))); }); (t50488 * num(get(o_26549, NM(114), SITE(31693)))); }); (t50489 - (num(get(o_26549, NM(58), SITE(31694))) / 2.0)); });
if ((((x_26551 > 0.0) && (x_26551 < 140.0)) && less(({ Value t50490 = get(S37_26496->v, NM(112), SITE(31695)); element(t50490, k_26550); }), Value(0.5), 0))) {
(void)({ const double t50491 = Jmin(num(get(o_26549, NM(167), SITE(31696))), std::sqrt((3.0 * Jmax(0.0, (x_26551 - 8.0))))); set(o_26549, NM(167), Value(t50491), SITE(31697)); t50491; });
}
}
} }
}
(void)({ Value t50493 = get(o_26549, NM(77), SITE(31698)); double t50494 = ({ Value t50492 = get(o_26549, NM(167), SITE(31699)); (num(t50492) * num(get(o_26549, NM(114), SITE(31700)))); }); f3004(t50493, Value(t50494), get(o_26549, NM(58), SITE(31701)), false, o_26549, A3_26489, n3_26498, q2_26495, S37_26496, held5_26501, eager_26499, mine5_26500, under12_26503, asks_26502); });
}
}
Box* tail3_26507 = box(Value(0.0));
if (less(get(me_26487, NM(167), SITE(31702)), Value((-0.3)), 0)) {
for (Walk t50495(({ const Value t50498 = ({ const Value t50496 = there2_26506; ({ const Value t50497[] = {Value(function(w3006, "", 1, {me_26487}, 2))}; invoke(t50496, NM(52), SITE(31703), t50497, uint32_t(1)); }); }); ({ const Value t50499[] = {Value(function(w3007, "", 2, {}, 2))}; invoke(t50498, NM(67), SITE(31704), t50499, uint32_t(1)); }); })); t50495.next();) { Value o_26555 = t50495.now();
{
double x_26556 = ({ Value t50500 = get(me_26487, NM(77), SITE(31705)); (num(t50500) - num(get(o_26555, NM(77), SITE(31706)))); });
if (({ double t50502 = (x_26556 - (num(get(o_26555, NM(58), SITE(31707))) / 2.0)); less(Value(t50502), add(({ const Value t50501 = tail3_26507->v; truthy(t50501) ? t50501 : Value((num(get(me_26487, NM(58), SITE(31708))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_26507->v = Value(({ Value t50503 = tail3_26507->v; Jmax(num(t50503), (x_26556 + (num(get(o_26555, NM(58), SITE(31709))) / 2.0))); })));
}
}
}
if (truthy(tail3_26507->v)) {
(void)({ Value t50507 = ({ Value t50505 = get(me_26487, NM(77), SITE(31710)); add(t50505, Value((({ double t50504 = (num(get(me_26487, NM(58), SITE(31711))) / 2.0); (t50504 - num(tail3_26507->v)); }) / 2.0))); }); Value t50508 = get(me_26487, NM(167), SITE(31712)); f3004(t50507, t50508, ({ Value t50506 = tail3_26507->v; add(t50506, Value((num(get(me_26487, NM(58), SITE(31713))) / 2.0))); }), true, undefined, A3_26489, n3_26498, q2_26495, S37_26496, held5_26501, eager_26499, mine5_26500, under12_26503, asks_26502); });
}
double u_26508 = std::fabs(num(get(me_26487, NM(167), SITE(31714)))); bool close3_26509 = (({ Value t50509 = get(me_26487, NM(77), SITE(31715)); less(t50509, Value(((num(get(q2_26495, NM(95), SITE(31716))) - 60.0) - (u_26508 * 7.0))), 1); }) && ({ Value t50510 = get(me_26487, NM(77), SITE(31717)); less(t50510, add(add(get(q2_26495, NM(96), SITE(31718)), Value(60.0)), Value((u_26508 * 7.0))), 0); })); bool idle5_26510 = (((u_26508 < 0.7) && ({ Value t50511 = get(me_26487, NM(77), SITE(31719)); less(t50511, get(q2_26495, NM(95), SITE(31720)), 1); })) && ({ Value t50512 = get(me_26487, NM(77), SITE(31721)); less(t50512, get(q2_26495, NM(96), SITE(31722)), 0); })); Value open11_26512 = ({ const Value t50513[] = {n3_26498}; construct(global(NM(1137), SITE(31723)), t50513, uint32_t(1)); });
double given3_26513 = 0.0;
{ double k_26559 = 0.0;
for (; less(Value(k_26559), n3_26498, 0); (k_26559 = (k_26559 + 1.0))) {
{
Value g_26560 = ({ Value t50515 = get(S37_26496->v, NM(1586), SITE(31724)); element(t50515, k_26559); });
for (Walk t50516(g_26560); t50516.next();) { Value o_26561 = t50516.now();
{
double x_26562 = ({ double t50519 = ({ Value t50518 = ({ Value t50517 = get(q2_26495, NM(1584), SITE(31725)); element(t50517, k_26559); }); (num(t50518) - num(get(o_26561, NM(77), SITE(31726)))); }); (t50519 * num(get(o_26561, NM(114), SITE(31727)))); });
if ((((x_26562 < (((-num(get(o_26561, NM(58), SITE(31728)))) / 2.0) - 2.0)) || !truthy(({ const Value t50520 = there2_26506; ({ const Value t50521[] = {o_26561}; invoke(t50520, NM(277), SITE(31729), t50521, uint32_t(1)); }); }))) || (less(get(o_26561, NM(167), SITE(31730)), Value(0.2), 0) && (x_26562 > 26.0)))) {
(void)({ const Value t50522 = g_26560; ({ const Value t50523[] = {o_26561}; invoke(t50522, NM(496), SITE(31731), t50523, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_26560, NM(177), SITE(31732)))) {
(given3_26513 = (given3_26513 + 1.0));
}
if (truthy(({ const Value t50526 = ({ const Value t50525 = ({ const Value t50524 = element(mine5_26500, k_26559); !truthy(t50524) ? t50524 : Value(less(element(eager_26499, k_26559), Value(98.0), 0)); }); truthy(t50525) ? t50525 : element(held5_26501, k_26559); }); truthy(t50526) ? t50526 : get(g_26560, NM(177), SITE(31733)); }))) {
(void)({ const double t50527 = 1.0; put(open11_26512, Value(k_26559), Value(t50527)); t50527; });
} else {
if ((less(({ Value t50528 = get(S37_26496->v, NM(112), SITE(31734)); element(t50528, k_26559); }), Value(0.0), 1) || less(({ Value t50529 = get(S37_26496->v, NM(167), SITE(31735)); element(t50529, k_26559); }), Value(0.0), 1))) {
(void)({ const double t50530 = 2.0; put(open11_26512, Value(k_26559), Value(t50530)); t50530; });
}
}
}
} }
Value W8_26514 = get(S37_26496->v, NM(1587), SITE(31736)); Value now4_26515 = get(A3_26489->v, NM(122), SITE(31737));
for (Walk t50531(({ const Value t50532 = W8_26514; invoke(t50532, NM(442), SITE(31738), nullptr, uint32_t(0)); })); t50531.next();) { Value o_26564 = t50531.now();
if (!truthy(({ const Value t50533 = there2_26506; ({ const Value t50534[] = {o_26564}; invoke(t50533, NM(277), SITE(31739), t50534, uint32_t(1)); }); }))) {
(void)({ const Value t50535 = W8_26514; ({ const Value t50536[] = {o_26564}; invoke(t50535, NM(496), SITE(31740), t50536, uint32_t(1)); }); });
}
}
(void)({ const Value t50537 = asks_26502; ({ const Value t50538[] = {Value(function(w3010, "", 2, {W8_26514, now4_26515}, 2))}; invoke(t50537, NM(67), SITE(31741), t50538, uint32_t(1)); }); });
bool refused_26517 = false; double long5_26518 = (truthy(lengthOf(asks_26502, SITE(31742))) ? f3009(element(element(asks_26502, 0.0), 2.0), W8_26514, now4_26515) : 0.0); Value whose2_26519 = ({ Value t50540; t50540 = ({ const Value t50541 = element(asks_26502, 0.0); if (t50541.none()) goto L50539; element(t50541, 1.0); }); L50539: t50540; });
for (Walk t50542(asks_26502); t50542.next();) { const Value t50543 = listOf(t50542.now()); Value t_26567 = element(t50543, 0.0); Value k_26568 = element(t50543, 1.0); Value o_26569 = element(t50543, 2.0);
{
Value g_26570 = element(get(S37_26496->v, NM(1586), SITE(31743)), k_26568);
if (!truthy(({ const Value t50544 = g_26570; ({ const Value t50545[] = {o_26569}; invoke(t50544, NM(57), SITE(31744), t50545, uint32_t(1)); }); }))) {
{
double left_26571 = 0.0; bool full_26572 = false;
{ double j_26575 = 0.0;
for (; less(Value(j_26575), n3_26498, 0); (j_26575 = (j_26575 + 1.0))) {
if (((!equal(Value(j_26575), k_26568) && !truthy(element(open11_26512, j_26575))) && !(close3_26509 && f3008(Value(j_26575), q2_26495, me_26487, A3_26489, idle5_26510, tail3_26507, u_26508)))) {
(left_26571 = (left_26571 + 1.0));
}
} }
for (Walk t50547(there2_26506); t50547.next();) { Value r_26576 = t50547.now();
if (((!equal(r_26576, o_26569) && ({ Value t50548 = get(r_26576, NM(114), SITE(31745)); equal(t50548, get(o_26569, NM(114), SITE(31746))); })) && less(get(r_26576, NM(167), SITE(31747)), Value(3.0), 0))) {
{
double x_26577 = ({ double t50551 = ({ double t50550 = ({ Value t50549 = get(r_26576, NM(77), SITE(31748)); (num(t50549) - num(element(get(q2_26495, NM(1584), SITE(31749)), k_26568))); }); (t50550 * num(get(o_26569, NM(114), SITE(31750)))); }); (t50551 - (num(get(r_26576, NM(58), SITE(31751))) / 2.0)); });
if (((x_26577 > ((-num(get(r_26576, NM(58), SITE(31752)))) - 1.0)) && less(Value(x_26577), add(get(o_26569, NM(58), SITE(31753)), Value(5.0)), 0))) {
(void)(full_26572 = true);
}
}
}
}
if (((({ Value t50552 = get(o_26569, NM(114), SITE(31754)); equal(t50552, get(A3_26489->v, NM(114), SITE(31755))); }) && (u_26508 > 0.5)) && (u_26508 < 3.0))) {
{
double x_26578 = ({ double t50555 = ({ double t50554 = ({ Value t50553 = get(me_26487, NM(77), SITE(31756)); (num(t50553) - num(element(get(q2_26495, NM(1584), SITE(31757)), k_26568))); }); (t50554 * num(get(o_26569, NM(114), SITE(31758)))); }); (t50555 - (num(get(me_26487, NM(58), SITE(31759))) / 2.0)); });
if (((x_26578 > ((-num(get(me_26487, NM(58), SITE(31760)))) - 1.0)) && less(Value(x_26578), add(get(o_26569, NM(58), SITE(31761)), Value(5.0)), 0))) {
(void)(full_26572 = true);
}
}
}
double most_26573 = (less(n3_26498, Value(4.0), 0) ? 1.0 : ({ double t50556 = ((close3_26509 && (u_26508 > 3.0)) ? 1.0 : (close3_26509 ? 2.0 : (num(n3_26498) - 2.0))); (t50556 + (((f3009(o_26569, W8_26514, now4_26515) > 8.0) && (left_26571 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_26574 = ({ const Value t50562 = ({ const Value t50561 = ({ const bool t50558 = (!full_26572 && (left_26571 > 0.0)); !t50558 ? Value(t50558) : ({ const Value t50557 = get(g_26570, NM(177), SITE(31762)); truthy(t50557) ? t50557 : Value((given3_26513 < most_26573)); }); }); !truthy(t50561) ? t50561 : Value(((((long5_26518 < 8.0) || equal(k_26568, whose2_26519)) || (f3009(o_26569, W8_26514, now4_26515) > 7.0)) || (({ double t50560 = ({ Value t50559 = element(get(q2_26495, NM(1584), SITE(31763)), k_26568); (num(t50559) - num(get(o_26569, NM(77), SITE(31764)))); }); (t50560 * num(get(o_26569, NM(114), SITE(31765)))); }) < 0.0))); }); !truthy(t50562) ? t50562 : Value(!((((close3_26509 && f3008(k_26568, q2_26495, me_26487, A3_26489, idle5_26510, tail3_26507, u_26508)) && !truthy(element(mine5_26500, k_26568))) && equal(element(get(S37_26496->v, NM(112), SITE(31766)), k_26568), Value(0.0))) && (u_26508 > 8.0))); });
if ((!truthy(ok2_26574) && !(less(get(S37_26496->v, NM(856), SITE(31767)), Value(40.0), 1) && !full_26572))) {
{
(void)(refused_26517 = true);
if ((less(get(o_26569, NM(167), SITE(31768)), Value(1.0), 0) && !truthy(({ const Value t50563 = W8_26514; ({ const Value t50564[] = {o_26569}; invoke(t50563, NM(57), SITE(31769), t50564, uint32_t(1)); }); })))) {
(void)({ const Value t50565 = W8_26514; ({ const Value t50566[] = {o_26569, now4_26515}; invoke(t50565, NM(179), SITE(31770), t50566, uint32_t(2)); }); });
}
(void)f3002(k_26568, get(o_26569, NM(114), SITE(31771)), g_26570, shut3_26492, q2_26495, S37_26496, under12_26503);
continue;
}
}
if (truthy(({ const Value t50568 = ({ const bool t50567 = !truthy(ok2_26574); !t50567 ? Value(t50567) : get(q2_26495, NM(84), SITE(31772)); }); !truthy(t50568) ? t50568 : Value(!truthy(left_26571)); }))) {
({ const Value t50569 = S37_26496->v; const Value t50571 = get(t50569, NM(1588), SITE(31773)); const double t50572 = (num(t50571) + 1.0); set(t50569, NM(1588), Value(t50572), SITE(31774)); t50572; });
}
if (!truthy(get(g_26570, NM(177), SITE(31775)))) {
(given3_26513 = (given3_26513 + 1.0));
}
(void)({ const Value t50573 = g_26570; ({ const Value t50574[] = {o_26569}; invoke(t50573, NM(232), SITE(31776), t50574, uint32_t(1)); }); });
(void)({ const double t50575 = 1.0; put(open11_26512, k_26568, Value(t50575)); t50575; });
(void)({ const double t50576 = 0.0; set(S37_26496->v, NM(856), Value(t50576), SITE(31777)); t50576; });
(void)({ const Value t50577 = W8_26514; ({ const Value t50578[] = {o_26569}; invoke(t50577, NM(496), SITE(31778), t50578, uint32_t(1)); }); });
}
}
(void)({ const double t50579 = Jmin(num(element(eager_26499, k_26568)), Jmax(0.2, num(t_26567))); put(eager_26499, k_26568, Value(t50579)); t50579; });
}
}
(void)({ Value t50581 = S37_26496->v; ({ const Value t50580 = (refused_26517 ? add(get(S37_26496->v, NM(856), SITE(31779)), dt_26486) : Value(0.0)); set(t50581, NM(856), t50580, SITE(31780)); t50580; }); });
bool sealed_26520 = false;

{ double k_26583 = 0.0;
for (; less(Value(k_26583), n3_26498, 0); (k_26583 = (k_26583 + 1.0))) {
if ((!truthy(get(({ Value t50583 = get(S37_26496->v, NM(1586), SITE(31781)); element(t50583, k_26583); }), NM(177), SITE(31782))) || less(({ Value t50584 = get(S37_26496->v, NM(112), SITE(31783)); element(t50584, k_26583); }), Value(0.0), 1))) {
(void)({ Value t50586 = get(S37_26496->v, NM(301), SITE(31784)); ({ const double t50585 = 0.0; put(t50586, Value(k_26583), Value(t50585)); t50585; }); });
}
} }
{ Box* k_26584 = box(Value(0.0));
for (bool t50587 = false;; t50587 = true) { if (t50587) { k_26584 = box(k_26584->v); (k_26584->v = Value((num(k_26584->v) + 1.0)));
 } if (!less(k_26584->v, n3_26498, 0)) break;
if (truthy(({ const Value t50595 = ({ const Value t50590 = ({ const bool t50589 = ((f3011(k_26584->v, S37_26496) && !truthy(element(mine5_26500, k_26584->v))) && !truthy(element(held5_26501, k_26584->v))); !t50589 ? Value(t50589) : get(({ Value t50588 = get(S37_26496->v, NM(1586), SITE(31785)); element(t50588, k_26584->v); }), NM(177), SITE(31786)); }); !truthy(t50590) ? t50590 : Value((less(f3012(S37_26496), Value(1.0), 1) || !truthy(get(q2_26495, NM(84), SITE(31787))))); }); !truthy(t50595) ? t50595 : ({ const Value t50593 = ({ Arr* t50591 = array(1); spread(t50591, ({ Value t50592 = get(S37_26496->v, NM(1586), SITE(31788)); element(t50592, k_26584->v); })); Value{t50591}; }); ({ const Value t50594[] = {Value(function(w3014, "", 1, {q2_26495, Value(reinterpret_cast<uint64_t>(k_26584), 0)}, 2))}; invoke(t50593, NM(55), SITE(31789), t50594, uint32_t(1)); }); }); }))) {
(void)({ Value t50597 = get(S37_26496->v, NM(301), SITE(31790)); ({ const double t50596 = 1.0; put(t50597, k_26584->v, Value(t50596)); t50596; }); });
}
} }
bool few_26523 = less(f3012(S37_26496), Value(2.0), 0);
if (truthy(({ const Value t50602 = ({ const Value t50599 = ({ const bool t50598 = few_26523; !t50598 ? Value(t50598) : get(q2_26495, NM(84), SITE(31791)); }); !truthy(t50599) ? t50599 : Value(!settle3_26497); }); !truthy(t50602) ? t50602 : ({ const Value t50600 = mine5_26500; ({ const Value t50601[] = {Value(function(w3015, "", 2, {eager_26499, Value(reinterpret_cast<uint64_t>(S37_26496), 0)}, 2))}; invoke(t50600, NM(55), SITE(31792), t50601, uint32_t(1)); }); }); }))) {
{
{ Box* k_26588 = box(Value(0.0));
for (bool t50603 = false;; t50603 = true) { if (t50603) { k_26588 = box(k_26588->v); (k_26588->v = Value((num(k_26588->v) + 1.0)));
 } if (!less(k_26588->v, n3_26498, 0)) break;
if (truthy(({ const Value t50610 = ({ const bool t50605 = (!truthy(element(mine5_26500, k_26588->v)) && !truthy(element(held5_26501, k_26588->v))); !t50605 ? Value(t50605) : get(({ Value t50604 = get(S37_26496->v, NM(1586), SITE(31793)); element(t50604, k_26588->v); }), NM(177), SITE(31794)); }); !truthy(t50610) ? t50610 : Value(!truthy(({ const Value t50608 = ({ Arr* t50606 = array(1); spread(t50606, ({ Value t50607 = get(S37_26496->v, NM(1586), SITE(31795)); element(t50607, k_26588->v); })); Value{t50606}; }); ({ const Value t50609[] = {Value(function(w3016, "", 1, {q2_26495, Value(reinterpret_cast<uint64_t>(k_26588), 0)}, 2))}; invoke(t50608, NM(55), SITE(31796), t50609, uint32_t(1)); }); }))); }))) {
{
for (Walk t50611(({ Value t50612 = get(S37_26496->v, NM(1586), SITE(31797)); element(t50612, k_26588->v); })); t50611.next();) { Value o_26591 = t50611.now();
if (!truthy(({ const Value t50613 = W8_26514; ({ const Value t50614[] = {o_26591}; invoke(t50613, NM(57), SITE(31798), t50614, uint32_t(1)); }); }))) {
(void)({ const Value t50615 = W8_26514; ({ const Value t50616[] = {o_26591, now4_26515}; invoke(t50615, NM(179), SITE(31799), t50616, uint32_t(2)); }); });
}
}
(void)({ const Value t50618 = ({ Value t50617 = get(S37_26496->v, NM(1586), SITE(31800)); element(t50617, k_26588->v); }); invoke(t50618, NM(178), SITE(31801), nullptr, uint32_t(0)); });
(void)({ Value t50620 = get(S37_26496->v, NM(301), SITE(31802)); ({ const double t50619 = 0.0; put(t50620, k_26588->v, Value(t50619)); t50619; }); });
(void)({ const double t50621 = 2.0; put(open11_26512, k_26588->v, Value(t50621)); t50621; });
(void)f3002(k_26588->v, Value(1.0), undefined, shut3_26492, q2_26495, S37_26496, under12_26503);
(void)f3002(k_26588->v, Value((-1.0)), undefined, shut3_26492, q2_26495, S37_26496, under12_26503);
}
}
} }
}
}
if (truthy(({ const Value t50623 = ({ const bool t50622 = few_26523; !t50622 ? Value(t50622) : get(q2_26495, NM(84), SITE(31803)); }); !truthy(t50623) ? t50623 : Value(!settle3_26497); }))) {
{
{ double k_26592 = 0.0;
for (; less(Value(k_26592), n3_26498, 0); (k_26592 = (k_26592 + 1.0))) {
if ((((f3011(Value(k_26592), S37_26496) && equal(element(open11_26512, k_26592), Value(1.0))) && !truthy(element(held5_26501, k_26592))) && (!truthy(element(mine5_26500, k_26592)) || less(element(eager_26499, k_26592), Value(0.95), 1)))) {
{
(void)({ const double t50625 = 0.0; put(open11_26512, Value(k_26592), Value(t50625)); t50625; });
if (!truthy(element(mine5_26500, k_26592))) {
for (Walk t50626(({ Value t50627 = get(S37_26496->v, NM(1586), SITE(31804)); element(t50627, k_26592); })); t50626.next();) { Value o_26593 = t50626.now();
(void)({ double t50628 = k_26592; f3002(Value(t50628), get(o_26593, NM(114), SITE(31805)), undefined, shut3_26492, q2_26495, S37_26496, under12_26503); });
}
}
}
}
} }
}
}
for (Walk t50629(asks_26502); t50629.next();) { const Value t50630 = listOf(t50629.now()); Value t_26594 = element(t50630, 0.0); Value k_26595 = element(t50630, 1.0); Value o_26596 = element(t50630, 2.0);
if (truthy(({ const Value t50635 = ({ const Value t50634 = ({ const Value t50633 = ({ const Value t50631 = element(get(S37_26496->v, NM(1586), SITE(31806)), k_26595); ({ const Value t50632[] = {o_26596}; invoke(t50631, NM(57), SITE(31807), t50632, uint32_t(1)); }); }); !truthy(t50633) ? t50633 : Value(less(element(get(S37_26496->v, NM(112), SITE(31808)), k_26595), Value(0.97), 0)); }); !truthy(t50634) ? t50634 : Value(!truthy(element(get(S37_26496->v, NM(301), SITE(31809)), k_26595))); }); !truthy(t50635) ? t50635 : Value(less(t_26594, Value((((1.0 - num(element(get(S37_26496->v, NM(112), SITE(31810)), k_26595))) * 1.1) + 0.35)), 0)); }))) {
(void)f3002(k_26595, get(o_26596, NM(114), SITE(31811)), undefined, shut3_26492, q2_26495, S37_26496, under12_26503);
}
}
{ double k_26597 = 0.0;
for (; less(Value(k_26597), n3_26498, 0); (k_26597 = (k_26597 + 1.0))) {
{
double want_26598 = (equal(element(open11_26512, k_26597), Value(1.0)) ? 1.0 : 0.0);
if (settle3_26497) {
{
(void)({ Value t50638 = get(S37_26496->v, NM(112), SITE(31812)); ({ const double t50637 = want_26598; put(t50638, Value(k_26597), Value(t50637)); t50637; }); });
(void)({ Value t50640 = get(S37_26496->v, NM(167), SITE(31813)); ({ const double t50639 = 0.0; put(t50640, Value(k_26597), Value(t50639)); t50639; }); });
}
} else {
{
Value T4_26601 = (truthy(want_26598) ? ({ const Value t50641[] = {Value(((num(element(eager_26499, k_26597)) - 0.3) * 0.86)), Value((truthy(element(held5_26501, k_26597)) ? 0.7 : (less(element(eager_26499, k_26597), Value(1.3), 0) ? 0.8 : G.QUICK_2640))), Value(G.CALM3_2641)}; call(G.clamp4_220, undefined, t50641, uint32_t(3)); }) : (truthy(({ const bool t50643 = few_26523; !t50643 ? Value(t50643) : get(q2_26495, NM(84), SITE(31814)); })) ? Value(0.85) : ({ const Value t50642[] = {Value((17.0 / Jmax(5.0, u_26508))), Value(1.0), Value(2.6)}; call(G.clamp4_220, undefined, t50642, uint32_t(3)); }))); double a2_26602 = (4.6 / (num(T4_26601) * num(T4_26601))); double d_26603 = (want_26598 - num(({ Value t50644 = get(S37_26496->v, NM(112), SITE(31815)); element(t50644, k_26597); }))); double to_26604 = (Jsign(d_26603) * Jmin(std::sqrt(((2.0 * a2_26602) * std::fabs(d_26603))), (2.1 / num(T4_26601))));
(void)({ const Value t50645 = get(S37_26496->v, NM(167), SITE(31816)); const Value t50646 = Value(k_26597); const Value t50647 = element(t50645, t50646); const Value t50648 = add(t50647, ({ const Value t50649[] = {Value((to_26604 - num(({ Value t50650 = get(S37_26496->v, NM(167), SITE(31817)); element(t50650, k_26597); })))), Value((((-a2_26602) * num(dt_26486)) * 1.6)), Value(((a2_26602 * num(dt_26486)) * 1.6))}; call(G.clamp4_220, undefined, t50649, uint32_t(3)); })); put(t50645, t50646, t50648); t50648; });
Value x_26605 = ({ Value t50653 = ({ Value t50651 = get(S37_26496->v, NM(112), SITE(31818)); element(t50651, k_26597); }); add(t50653, Value((num(({ Value t50652 = get(S37_26496->v, NM(167), SITE(31819)); element(t50652, k_26597); })) * num(dt_26486)))); });
if ((truthy(want_26598) ? less(x_26605, Value(0.996), 1) : less(x_26605, Value(0.004), 0))) {
{
(void)(x_26605 = Value(want_26598));
(void)({ Value t50655 = get(S37_26496->v, NM(167), SITE(31820)); ({ const double t50654 = 0.0; put(t50655, Value(k_26597), Value(t50654)); t50654; }); });
}
}
(void)({ Value t50658 = get(S37_26496->v, NM(112), SITE(31821)); double t50659 = k_26597; ({ const Value t50657 = ({ const Value t50656[] = {x_26605}; call(G.clamp4_220, undefined, t50656, uint32_t(1)); }); put(t50658, Value(t50659), t50657); t50657; }); });
}
}
Value at14_26599 = ({ Value t50660 = get(q2_26495, NM(1584), SITE(31822)); element(t50660, k_26597); }); bool here3_26600 = (!settle3_26497 && (std::fabs((num(at14_26599) - num(get(me_26487, NM(77), SITE(31823))))) < 45.0));
if (((here3_26600 && !equal(({ Value t50661 = get(S37_26496->v, NM(167), SITE(31824)); element(t50661, k_26597); }), Value(0.0))) && !truthy(({ Value t50662 = get(S37_26496->v, NM(918), SITE(31825)); element(t50662, k_26597); })))) {
(void)({ const Value t50663 = get(S37_26496->v, NM(924), SITE(31826)); ({ const Value t50664[] = {made(SHAPE(458), {TX(1052), Value((-13.0)), Value(0.5), at14_26599})}; invoke(t50663, NM(2), SITE(31827), t50664, uint32_t(1)); }); });
}
if (truthy(({ const Value t50668 = ({ const bool t50666 = here3_26600; !t50666 ? Value(t50666) : ({ Value t50665 = get(S37_26496->v, NM(918), SITE(31828)); element(t50665, k_26597); }); }); !truthy(t50668) ? t50668 : Value(equal(({ Value t50667 = get(S37_26496->v, NM(167), SITE(31829)); element(t50667, k_26597); }), Value(0.0))); }))) {
(void)({ const Value t50669 = get(S37_26496->v, NM(924), SITE(31830)); ({ const Value t50670[] = {made(SHAPE(458), {TX(984), Value((truthy(want_26598) ? (-20.0) : (-12.0))), Value(0.62), at14_26599})}; invoke(t50669, NM(2), SITE(31831), t50670, uint32_t(1)); }); });
}
(void)({ Value t50673 = get(S37_26496->v, NM(918), SITE(31833)); double t50674 = k_26597; ({ const double t50672 = (!equal(({ Value t50671 = get(S37_26496->v, NM(167), SITE(31832)); element(t50671, k_26597); }), Value(0.0)) ? 1.0 : 0.0); put(t50673, Value(t50674), Value(t50672)); t50672; }); });
if ((equal(({ Value t50675 = get(S37_26496->v, NM(112), SITE(31834)); element(t50675, k_26597); }), Value(0.0)) && equal(({ Value t50676 = get(S37_26496->v, NM(167), SITE(31835)); element(t50676, k_26597); }), Value(0.0)))) {
(void)(sealed_26520 = true);
}
}
} }
if (less(dt_26486, Value(0.0), 1)) {
for (Walk t50677(there2_26506); t50677.next();) { Value o_26606 = t50677.now();
{ double k_26607 = 0.0;
for (; less(Value(k_26607), n3_26498, 0); (k_26607 = (k_26607 + 1.0))) {
{
double x_26608 = ({ double t50682 = ({ double t50681 = ({ Value t50680 = ({ Value t50679 = get(q2_26495, NM(1584), SITE(31836)); element(t50679, k_26607); }); (num(t50680) - num(get(o_26606, NM(77), SITE(31837)))); }); (t50681 * num(get(o_26606, NM(114), SITE(31838)))); }); (t50682 - (num(get(o_26606, NM(58), SITE(31839))) / 2.0)); });
if ((((x_26608 < (-0.2)) || (x_26608 > 30.0)) || less(({ Value t50683 = get(S37_26496->v, NM(112), SITE(31840)); element(t50683, k_26607); }), Value(0.97), 3))) {
continue;
}
double left_26609 = (less(({ Value t50687 = get(S37_26496->v, NM(167), SITE(31843)); element(t50687, k_26607); }), Value(0.0), 1) ? ({ double t50686 = (0.99 - num(({ Value t50684 = get(S37_26496->v, NM(112), SITE(31841)); element(t50684, k_26607); }))); (t50686 / num(({ Value t50685 = get(S37_26496->v, NM(167), SITE(31842)); element(t50685, k_26607); }))); }) : 99.0);
if ((x_26608 < (num(get(o_26606, NM(167), SITE(31844))) * left_26609))) {
(void)({ const double t50688 = Jmin(num(get(o_26606, NM(167), SITE(31845))), Jmax((x_26608 / (left_26609 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_26608 - 0.5)))))); set(o_26606, NM(167), Value(t50688), SITE(31846)); t50688; });
}
}
} }
}
}
if (truthy(({ const Value t50690 = ({ const bool t50689 = !sealed_26520; !t50689 ? Value(t50689) : get(q2_26495, NM(84), SITE(31847)); }); !truthy(t50690) ? t50690 : Value(!settle3_26497); }))) {
(void)({ Value t50693 = S37_26496->v; ({ const Value t50692 = add(({ const Value t50691 = get(S37_26496->v, NM(1590), SITE(31848)); truthy(t50691) ? t50691 : Value(0.0); }), dt_26486); set(t50693, NM(1590), t50692, SITE(31849)); t50692; }); });
}
const Value t50695 = listOf(({ const Value t50694[] = {q2_26495}; call(G.ends3_2648, undefined, t50694, uint32_t(1)); })); Value lo_26524 = element(t50695, 0.0); Value hi_26525 = element(t50695, 1.0); Value flow2_26527 = ({ const Value t50696[] = {get(q2_26495, NM(1585), SITE(31850))}; construct(global(NM(510), SITE(31851)), t50696, uint32_t(1)); });
(void)({ const Value t50697 = get(S37_26496->v, NM(909), SITE(31852)); ({ const Value t50698[] = {Value(0.0)}; invoke(t50697, NM(161), SITE(31853), t50698, uint32_t(1)); }); });
for (Walk t50699(cars6_26488); t50699.next();) { Value o_26611 = t50699.now();
{
if (truthy(get(o_26611, NM(523), SITE(31854)))) {
continue;
}
Value i_26612 = ({ const Value t50700[] = {q2_26495, get(o_26611, NM(77), SITE(31855))}; call(G.roomAt_2649, undefined, t50700, uint32_t(2)); });
if ((less(i_26612, Value(0.0), 3) && less(i_26612, get(q2_26495, NM(1585), SITE(31856)), 0))) {
(void)({ Value t50703 = get(S37_26496->v, NM(909), SITE(31861)); ({ const Value t50702 = (less(get(o_26611, NM(167), SITE(31860)), Value(0.3), 1) ? get(o_26611, NM(114), SITE(31857)) : ({ const Value t50701 = element(get(S37_26496->v, NM(909), SITE(31858)), i_26612); truthy(t50701) ? t50701 : get(o_26611, NM(114), SITE(31859)); })); put(t50703, i_26612, t50702); t50702; }); });
}
}
}
{
Value i_26613 = ({ const Value t50704[] = {q2_26495, get(me_26487, NM(77), SITE(31862))}; call(G.roomAt_2649, undefined, t50704, uint32_t(2)); });
if ((less(i_26613, Value(0.0), 3) && less(i_26613, get(q2_26495, NM(1585), SITE(31863)), 0))) {
(void)({ Value t50706 = get(S37_26496->v, NM(909), SITE(31865)); ({ const Value t50705 = get(A3_26489->v, NM(114), SITE(31864)); put(t50706, i_26613, t50705); t50705; }); });
}
}
{ double k_26614 = 0.0;
for (; less(Value(k_26614), n3_26498, 0); (k_26614 = (k_26614 + 1.0))) {
if (less(({ Value t50708 = get(S37_26496->v, NM(112), SITE(31866)); element(t50708, k_26614); }), Value(0.0), 1)) {
{
double f3_26615 = (({ double t50711 = ({ Value t50709 = f3017(Value((k_26614 - 1.0)), lo_26524, q2_26495, hi_26525, S37_26496); (num(t50709) - num(f3017(Value(k_26614), lo_26524, q2_26495, hi_26525, S37_26496))); }); (t50711 * (1.0 - std::exp((((-2.6) * num(({ Value t50710 = get(S37_26496->v, NM(112), SITE(31867)); element(t50710, k_26614); }))) * num(dt_26486))))); }) * 0.5);
if ((k_26614 > 0.0)) {
(void)({ const Value t50712 = flow2_26527; const Value t50713 = Value((k_26614 - 1.0)); const Value t50714 = element(t50712, t50713); const double t50715 = (num(t50714) - f3_26615); put(t50712, t50713, Value(t50715)); t50715; });
}
if (({ double t50716 = k_26614; less(Value(t50716), get(q2_26495, NM(1585), SITE(31868)), 0); })) {
(void)({ const Value t50717 = flow2_26527; const Value t50718 = Value(k_26614); const Value t50719 = element(t50717, t50718); const Value t50720 = add(t50719, Value(f3_26615)); put(t50717, t50718, t50720); t50720; });
}
}
}
} }
{ double i_26616 = 0.0;
for (; ({ double t50722 = i_26616; less(Value(t50722), get(q2_26495, NM(1585), SITE(31869)), 0); }); (i_26616 = (i_26616 + 1.0))) {
{
bool calm2_26617 = (!truthy(({ Value t50723 = get(S37_26496->v, NM(112), SITE(31870)); element(t50723, i_26616); })) && !truthy(({ Value t50724 = get(S37_26496->v, NM(112), SITE(31871)); element(t50724, (i_26616 + 1.0)); }))); Value goal_26618 = (truthy(({ const Value t50730 = ({ const Value t50729 = ({ Value t50728 = get(S37_26496->v, NM(909), SITE(31873)); element(t50728, i_26616); }); !truthy(t50729) ? t50729 : Value(calm2_26617); }); !truthy(t50730) ? t50730 : get(q2_26495, NM(84), SITE(31874)); })) ? f3017(({ double t50726 = i_26616; add(Value(t50726), ({ Value t50725 = get(S37_26496->v, NM(909), SITE(31872)); element(t50725, i_26616); })); }), lo_26524, q2_26495, hi_26525, S37_26496) : ({ const Value t50727[] = {q2_26495, Value(i_26616)}; call(G.rest_2647, undefined, t50727, uint32_t(2)); })); Value was_26619 = ({ Value t50731 = get(S37_26496->v, NM(221), SITE(31875)); element(t50731, i_26616); }); Value pump_26620 = (settle3_26497 ? Value(0.0) : ({ const Value t50732[] = {Value((num(goal_26618) - num(({ Value t50733 = get(S37_26496->v, NM(221), SITE(31876)); element(t50733, i_26616); })))), Value(((-0.15) * num(dt_26486))), Value((0.15 * num(dt_26486)))}; call(G.clamp4_220, undefined, t50732, uint32_t(3)); }));
(void)({ Value t50739 = get(S37_26496->v, NM(221), SITE(31878)); double t50740 = i_26616; ({ const Value t50738 = (settle3_26497 ? ({ const Value t50734[] = {q2_26495, Value(i_26616)}; call(G.rest_2647, undefined, t50734, uint32_t(2)); }) : ({ const Value t50735[] = {add(({ Value t50737 = ({ Value t50736 = get(S37_26496->v, NM(221), SITE(31877)); element(t50736, i_26616); }); add(t50737, element(flow2_26527, i_26616)); }), pump_26620)}; call(G.clamp4_220, undefined, t50735, uint32_t(1)); })); put(t50739, Value(t50740), t50738); t50738; }); });
if (less(dt_26486, Value(0.0), 1)) {
(void)({ Value t50745 = get(S37_26496->v, NM(217), SITE(31881)); double t50746 = i_26616; ({ const Value t50744 = ({ const Value t50741[] = {({ Value t50742 = get(S37_26496->v, NM(217), SITE(31879)); element(t50742, i_26616); }), Value(((num(({ Value t50743 = get(S37_26496->v, NM(221), SITE(31880)); element(t50743, i_26616); })) - num(was_26619)) / num(dt_26486))), Value(Jmin(1.0, (num(dt_26486) * 6.0)))}; call(G.mix3_221, undefined, t50741, uint32_t(3)); }); put(t50745, Value(t50746), t50744); t50744; }); });
}
(void)({ Value t50753 = get(S37_26496->v, NM(1591), SITE(31885)); double t50754 = i_26616; ({ const Value t50752 = ({ const Value t50747[] = {({ Value t50751 = ({ Value t50748 = get(S37_26496->v, NM(1591), SITE(31882)); element(t50748, i_26616); }); add(t50751, Value((truthy(({ const Value t50750 = ({ Value t50749 = get(S37_26496->v, NM(909), SITE(31883)); element(t50749, i_26616); }); !truthy(t50750) ? t50750 : Value(!truthy(get(q2_26495, NM(84), SITE(31884)))); })) ? (num(dt_26486) / 0.5) : ((-num(dt_26486)) / 1.2)))); })}; call(G.clamp4_220, undefined, t50747, uint32_t(1)); }); put(t50753, Value(t50754), t50752); t50752; }); });
}
} }
{
Value i_26621 = ({ const Value t50755[] = {q2_26495, get(me_26487, NM(77), SITE(31886))}; call(G.roomAt_2649, undefined, t50755, uint32_t(2)); }); double d_26622 = ({ double t50758 = std::fabs(num(({ const Value t50756 = element(get(S37_26496->v, NM(217), SITE(31887)), i_26621); truthy(t50756) ? t50756 : Value(0.0); }))); (t50758 + (num(({ const Value t50757 = element(get(S37_26496->v, NM(1591), SITE(31888)), i_26621); truthy(t50757) ? t50757 : Value(0.0); })) * 0.1)); });
if ((((less(i_26621, Value(0.0), 3) && less(i_26621, get(q2_26495, NM(1585), SITE(31889)), 0)) && (d_26622 > 0.025)) && ({ Value t50759 = get(A3_26489->v, NM(122), SITE(31890)); less(t50759, get(S37_26496->v, NM(1592), SITE(31891)), 1); }))) {
{
(void)({ Value t50761 = S37_26496->v; ({ const Value t50760 = add(get(A3_26489->v, NM(122), SITE(31892)), Value(1.5)); set(t50761, NM(1592), t50760, SITE(31893)); t50760; }); });
(void)({ const Value t50762 = get(S37_26496->v, NM(924), SITE(31894)); ({ const Value t50763[] = {made(SHAPE(458), {TX(2101), Value(((-27.0) + (60.0 * Jmin(0.2, d_26622)))), Value((0.55 + (0.1 * Jmod(num(get(A3_26489->v, NM(122), SITE(31895))), 1.0)))), add(get(me_26487, NM(77), SITE(31896)), Value(6.0))})}; invoke(t50762, NM(2), SITE(31897), t50763, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_26496->v, NM(924), SITE(31898)), SITE(31899)), Value(6.0), 1)) {
(void)({ const Value t50764 = get(S37_26496->v, NM(924), SITE(31900)); ({ const Value t50765[] = {Value(0.0), Value((num(lengthOf(get(S37_26496->v, NM(924), SITE(31901)), SITE(31902))) - 6.0))}; invoke(t50764, NM(318), SITE(31903), t50765, uint32_t(2)); }); });
}
}
}
}
return shut3_26492;
}
Value w2999(const Call& c) { (void)c;  return Value(f2999(c[0], c[1], c[2], c[3])); }
// avenue2 89066
Value f3059(Value K_26919, Value Q2_26920, Value z_26921, double share6_26922) { Globals& G = *now_; if (missing(share6_26922)) share6_26922 = 0.6; 
if (truthy(get(K_26919, NM(1594), SITE(32359)))) {
{
(void)({ const Value t51413 = K_26919; ({ const Value t51414[] = {TX(2113), made(SHAPE(467), {z_26921, Value(share6_26922)})}; invoke(t51413, NM(1594), SITE(32360), t51414, uint32_t(2)); }); });
return undefined;
}
}
const Value t51415 = K_26919; needObject(t51415); Value c2_26923 = get(t51415, NM(128), SITE(32361)); Value time_26924 = get(t51415, NM(123), SITE(32362)); const Value t51417 = listOf(({ const Value t51416[] = {K_26919, z_26921, Value(4.0)}; call(G.span3_2737, undefined, t51416, uint32_t(3)); })); Value x02_26925 = element(t51417, 0.0); Value x12_26926 = element(t51417, 1.0); double G16_26927 = 17.0;
for (Walk t51418(listed({Value(1.0), Value((-1.0))})); t51418.next();) { Value d_26928 = t51418.now();
{
double v_26929 = (num(d_26928) * (11.0 + (3.0 * num(({ const Value t51419[] = {get(Q2_26920, NM(106), SITE(32363)), Value(double(i32(num(z_26921)) | i32(0.0))), add(d_26928, Value(2.0))}; call(G.hash_224, undefined, t51419, uint32_t(3)); }))))); double off3_26930 = (v_26929 * num(time_26924)); Value l_26931 = Value(array());
{ double i_26933 = std::floor(((num(x02_26925) - off3_26930) / G16_26927));
for (; ({ double t51421 = i_26933; (t51421 <= std::ceil(((num(x12_26926) - off3_26930) / G16_26927))); }); (i_26933 = (i_26933 + 1.0))) {
{
if (less(({ const Value t51422[] = {get(Q2_26920, NM(106), SITE(32364)), add(Value(7210.0), d_26928), Value(double(i32(num(z_26921)) | i32(0.0))), Value(i_26933)}; call(G.hash_224, undefined, t51422, uint32_t(4)); }), Value(share6_26922), 1)) {
continue;
}
double X_26934 = ({ double t51424 = ((i_26933 * G16_26927) + off3_26930); (t51424 + (6.0 * num(({ const Value t51423[] = {get(Q2_26920, NM(106), SITE(32365)), Value(7212.0), Value(i_26933)}; call(G.hash_224, undefined, t51423, uint32_t(3)); })))); });
if ((less(Value(X_26934), add(({ const Value t51425 = Q2_26920; ({ const Value t51426[] = {z_26921}; invoke(t51425, NM(95), SITE(32366), t51426, uint32_t(1)); }); }), Value(4.0)), 0) || (X_26934 > (num(({ const Value t51427 = Q2_26920; ({ const Value t51428[] = {z_26921}; invoke(t51427, NM(96), SITE(32367), t51428, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t51429 = l_26931; ({ const Value t51430[] = {({ const Value t51431 = K_26919; ({ const Value t51432[] = {Value(X_26934), z_26921}; invoke(t51431, NM(296), SITE(32368), t51432, uint32_t(2)); }); }), ({ const Value t51433 = K_26919; ({ const Value t51434[] = {add(({ const Value t51435 = Q2_26920; ({ const Value t51436[] = {Value(X_26934)}; invoke(t51435, NM(364), SITE(32369), t51436, uint32_t(1)); }); }), Value(0.8)), Value((num(z_26921) - num(d_26928)))}; invoke(t51433, NM(297), SITE(32370), t51434, uint32_t(2)); }); })}; invoke(t51429, NM(2), SITE(32371), t51430, uint32_t(2)); }); });
}
} }
(void)({ const Value t51439 = ({ const Value t51437 = K_26919; ({ const Value t51438[] = {(less(d_26928, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t51437, NM(233), SITE(32372), t51438, uint32_t(2)); }); }); set(c2_26923, NM(25), t51439, SITE(32373)); t51439; });
double e_26932 = Jmax(1.2, ({ double t51440 = (0.7 * num(get(K_26919, NM(181), SITE(32374)))); (t51440 / num(add(z_26921, get(K_26919, NM(285), SITE(32375))))); }));
{ double i_26935 = 0.0;
for (; ({ double t51442 = i_26935; less(Value(t51442), lengthOf(l_26931, SITE(32376)), 0); }); (void)(i_26935 = (i_26935 + 2.0))) {
(void)({ const Value t51443 = c2_26923; ({ const Value t51444[] = {element(l_26931, i_26935), element(l_26931, (i_26935 + 1.0)), Value((e_26932 * 1.5)), Value(e_26932)}; invoke(t51443, NM(44), SITE(32377), t51444, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// tube5 89085
Value f3060(Value K_26936, Value Q2_26937, double z_26938, double H6_26939, Value o_26940) { Globals& G = *now_; if (missing(o_26940)) o_26940 = Value(object()); 
if (truthy(get(K_26936, NM(1594), SITE(32378)))) {
{
(void)({ const Value t51445 = K_26936; ({ const Value t51446[] = {TX(2114), made(SHAPE(468), {Value(z_26938), Value(H6_26939), ({ const Value t51447 = get(o_26940, NM(208), SITE(32379)); truthy(t51447) ? t51447 : Value(2.0); })})}; invoke(t51445, NM(1594), SITE(32380), t51446, uint32_t(2)); }); });
return undefined;
}
}
const Value t51448 = K_26936; needObject(t51448); Value c2_26941 = get(t51448, NM(128), SITE(32381)); Value f3_26942 = get(t51448, NM(181), SITE(32382)); Value dz_26943 = get(t51448, NM(285), SITE(32383)); Value time_26944 = get(t51448, NM(123), SITE(32384)); const Value t51450 = listOf(({ const Value t51449[] = {K_26936, Value(z_26938), Value(30.0)}; call(G.span3_2737, undefined, t51449, uint32_t(3)); })); Value x02_26945 = element(t51450, 0.0); Value x12_26946 = element(t51450, 1.0); double a2_26947 = Jmax(num(x02_26945), num(({ const Value t51451 = Q2_26937; ({ const Value t51452[] = {Value(z_26938)}; invoke(t51451, NM(95), SITE(32385), t51452, uint32_t(1)); }); }))); double b_26948 = Jmin(num(x12_26946), num(({ const Value t51453 = Q2_26937; ({ const Value t51454[] = {Value(z_26938)}; invoke(t51453, NM(96), SITE(32386), t51454, uint32_t(1)); }); })));
if ((b_26948 <= a2_26947)) {
return undefined;
}
double m3_26949 = (num(f3_26942) / num(add(Value(z_26938), dz_26943))); double G16_26950 = 46.0; Value st4_26953 = ({ const Value t51455 = K_26936; ({ const Value t51456[] = {({ const Value t51457 = get(K_26936, NM(171), SITE(32387)); ({ const Value t51458[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t51457, NM(267), SITE(32388), t51458, uint32_t(1)); }); }), get(get(K_26936, NM(171), SITE(32389)), NM(78), SITE(32390)), Value(0.15)}; invoke(t51455, NM(234), SITE(32391), t51456, uint32_t(3)); }); });
(void)({ const Value t51459 = c2_26941; invoke(t51459, NM(159), SITE(32392), nullptr, uint32_t(0)); });
{ double X_26960 = (std::ceil((a2_26947 / G16_26950)) * G16_26950);
for (; (X_26960 < b_26948); (void)(X_26960 = (X_26960 + G16_26950))) {
{
Value x_26961 = ({ const Value t51461 = K_26936; ({ const Value t51462[] = {Value(X_26960), Value(z_26938)}; invoke(t51461, NM(296), SITE(32393), t51462, uint32_t(2)); }); }); Value Y_26962 = ({ const Value t51463 = K_26936; ({ const Value t51464[] = {({ const Value t51465 = Q2_26937; ({ const Value t51466[] = {Value(X_26960)}; invoke(t51465, NM(364), SITE(32394), t51466, uint32_t(1)); }); }), Value(z_26938)}; invoke(t51463, NM(297), SITE(32395), t51464, uint32_t(2)); }); });
(void)({ const Value t51467 = c2_26941; ({ const Value t51468[] = {x_26961, f3061(X_26960, (-0.4), K_26936, Q2_26937, H6_26939, z_26938)}; invoke(t51467, NM(166), SITE(32396), t51468, uint32_t(2)); }); });
(void)({ const Value t51469 = c2_26941; ({ const Value t51470[] = {x_26961, Y_26962}; invoke(t51469, NM(165), SITE(32397), t51470, uint32_t(2)); }); });
(void)({ const Value t51471 = c2_26941; ({ const Value t51472[] = {Value((num(x_26961) - (4.0 * m3_26949))), f3061(X_26960, (-0.4), K_26936, Q2_26937, H6_26939, z_26938)}; invoke(t51471, NM(166), SITE(32398), t51472, uint32_t(2)); }); });
(void)({ const Value t51473 = c2_26941; ({ const Value t51474[] = {x_26961, f3061(X_26960, (-4.0), K_26936, Q2_26937, H6_26939, z_26938)}; invoke(t51473, NM(165), SITE(32399), t51474, uint32_t(2)); }); });
(void)({ const Value t51475 = c2_26941; ({ const Value t51476[] = {add(x_26961, Value((4.0 * m3_26949))), f3061(X_26960, (-0.4), K_26936, Q2_26937, H6_26939, z_26938)}; invoke(t51475, NM(165), SITE(32400), t51476, uint32_t(2)); }); });
}
} }
(void)({ const Value t51479 = ({ const Value t51477 = K_26936; ({ const Value t51478[] = {st4_26953}; invoke(t51477, NM(233), SITE(32401), t51478, uint32_t(1)); }); }); set(c2_26941, NM(158), t51479, SITE(32402)); t51479; });
(void)({ const double t51480 = Jmax(1.0, (0.9 * m3_26949)); set(c2_26941, NM(162), Value(t51480), SITE(32403)); t51480; });
(void)({ const Value t51481 = c2_26941; invoke(t51481, NM(163), SITE(32404), nullptr, uint32_t(0)); });
(void)f3062(1.7, (4.4 * m3_26949), ({ const Value t51482 = K_26936; ({ const Value t51483[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_26936, NM(171), SITE(32405)), NM(203), SITE(32406))))))}; invoke(t51482, NM(233), SITE(32407), t51483, uint32_t(2)); }); }), c2_26941, K_26936, a2_26947, z_26938, G16_26950, b_26948, Q2_26937, H6_26939);
for (Walk t51484(({ const Value t51486[] = {Q2_26937, Value(z_26938), time_26944, ({ const Value t51487 = get(o_26940, NM(208), SITE(32410)); truthy(t51487) ? t51487 : Value(2.0); })}; call(G.tubesAt_2741, undefined, t51486, uint32_t(4)); })); t51484.next();) { const Value t51485 = t51484.now(); needObject(t51485); Value X_26963 = get(t51485, NM(83), SITE(32408)); Value d_26964 = get(t51485, NM(217), SITE(32409));
{
{ double e_26965 = 0.0;
for (; (e_26965 < 5.0); (e_26965 = (e_26965 + 1.0))) {
{
double xa_26966 = ((num(X_26963) - ((num(d_26964) * e_26965) * 13.4)) - 6.4); double xb_26967 = (xa_26966 + 12.8);
if (((xb_26967 < a2_26947) || (xa_26966 > b_26948))) {
continue;
}
Value p_26968 = ({ const Value t51489 = K_26936; ({ const Value t51490[] = {Value(Jmax(a2_26947, xa_26966)), Value(z_26938)}; invoke(t51489, NM(296), SITE(32411), t51490, uint32_t(2)); }); }); Value q2_26969 = ({ const Value t51491 = K_26936; ({ const Value t51492[] = {Value(Jmin(b_26948, xb_26967)), Value(z_26938)}; invoke(t51491, NM(296), SITE(32412), t51492, uint32_t(2)); }); }); Value Y_26970 = f3061(xa_26966, 0.2, K_26936, Q2_26937, H6_26939, z_26938);
(void)({ const Value t51499 = ({ const Value t51493 = K_26936; ({ const Value t51494[] = {({ const Value t51495 = K_26936; ({ const Value t51496[] = {({ const Value t51497 = get(K_26936, NM(171), SITE(32413)); ({ const Value t51498[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t51497, NM(267), SITE(32414), t51498, uint32_t(1)); }); }), G.WHITE18_2734, Value(0.2)}; invoke(t51495, NM(234), SITE(32415), t51496, uint32_t(3)); }); })}; invoke(t51493, NM(233), SITE(32416), t51494, uint32_t(1)); }); }); set(c2_26941, NM(25), t51499, SITE(32417)); t51499; });
(void)({ const Value t51500 = c2_26941; ({ const Value t51501[] = {p_26968, Value((num(Y_26970) - (3.0 * m3_26949))), Value((num(q2_26969) - num(p_26968))), Value((3.0 * m3_26949))}; invoke(t51500, NM(44), SITE(32418), t51501, uint32_t(4)); }); });
(void)({ const Value t51504 = ({ const Value t51502 = K_26936; ({ const Value t51503[] = {G.WARM18_2680, Value(0.95)}; invoke(t51502, NM(233), SITE(32419), t51503, uint32_t(2)); }); }); set(c2_26941, NM(25), t51504, SITE(32420)); t51504; });
(void)({ const Value t51505 = c2_26941; ({ const Value t51506[] = {add(p_26968, Value(1.0)), Value((num(Y_26970) - (2.3 * m3_26949))), Value(((num(q2_26969) - num(p_26968)) - 2.0)), Value((1.1 * m3_26949))}; invoke(t51505, NM(44), SITE(32421), t51506, uint32_t(4)); }); });
}
} }
}
}
(void)f3062(3.9, 0.9, ({ const Value t51507 = K_26936; ({ const Value t51508[] = {({ const Value t51509 = K_26936; ({ const Value t51510[] = {st4_26953, G.WHITE18_2734, Value(0.3)}; invoke(t51509, NM(234), SITE(32422), t51510, uint32_t(3)); }); }), Value(0.8)}; invoke(t51507, NM(233), SITE(32423), t51508, uint32_t(2)); }); }), c2_26941, K_26936, a2_26947, z_26938, G16_26950, b_26948, Q2_26937, H6_26939);
(void)f3062((-0.3), Jmax(1.0, (0.8 * m3_26949)), ({ const Value t51511 = K_26936; ({ const Value t51512[] = {st4_26953}; invoke(t51511, NM(233), SITE(32424), t51512, uint32_t(1)); }); }), c2_26941, K_26936, a2_26947, z_26938, G16_26950, b_26948, Q2_26937, H6_26939);
return undefined;
}
// function 89443
Value w3093(const Call& c) { Globals& G = *now_; (void)c;   const Value X_27183 = c.fn->held_()[0]; const Value d_27184 = c.fn->held_()[1]; const Value a2_27175 = c.fn->held_()[2]; const Value Q2_27105 = c.fn->held_()[3]; const double z_27174 = num(c.fn->held_()[4]); const Value K_27104 = c.fn->held_()[5]; const Value j_27185 = c.fn->held_()[6]; const double zz_27186 = num(c.fn->held_()[7]); const Value L3_27108 = c.fn->held_()[8]; const double m3_27176 = num(c.fn->held_()[9]);   
{ Box* e_27187 = box(Value(0.0));
for (bool t52047 = false;; t52047 = true) { if (t52047) { e_27187 = box(e_27187->v); (e_27187->v = Value((num(e_27187->v) + 1.0)));
 } if (!less(e_27187->v, Value(3.0), 0)) break;
{
double C5_27188 = (num(X_27183) - ((num(d_27184) * num(e_27187->v)) * 9.7));
if (((C5_27188 < (num(a2_27175) - 2.0)) || less(Value(C5_27188), add(({ const Value t52048 = Q2_27105; ({ const Value t52049[] = {Value(z_27174)}; invoke(t52048, NM(96), SITE(32771), t52049, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t52050[] = {K_27104, glue({TX(2126), Value((equal(e_27187->v, Value(0.0)) ? 1.0 : (equal(e_27187->v, Value(2.0)) ? 2.0 : 0.0))), TX(488), j_27185}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t52051 = K_27104; ({ const Value t52052[] = {Value(C5_27188), Value(zz_27186)}; invoke(t52051, NM(296), SITE(32772), t52052, uint32_t(2)); }); }), ({ const Value t52053 = K_27104; ({ const Value t52054[] = {add(({ const Value t52055 = Q2_27105; ({ const Value t52056[] = {Value(C5_27188)}; invoke(t52055, NM(364), SITE(32773), t52056, uint32_t(1)); }); }), Value(0.3)), Value(zz_27186)}; invoke(t52053, NM(297), SITE(32774), t52054, uint32_t(2)); }); }), Value(({ Value t52057 = get(K_27104, NM(181), SITE(32775)); (num(t52057) / num(add(Value(zz_27186), get(K_27104, NM(285), SITE(32776))))); })), Value(function(w3094, "", 1, {Value(reinterpret_cast<uint64_t>(e_27187), 0), j_27185}, 2)), get(L3_27108, NM(203), SITE(32777)), made(SHAPE(464), {Value(less(d_27184, Value(0.0), 0))})}; call(G.lay_6355, undefined, t52050, uint32_t(11)); });
}
} }
(void)({ m3_27176; undefined; });
return undefined;
}
// shell 90367
Value f3197(Value K_27787, Value Q2_27788, Value pass2_27789) { Globals& G = *now_; 
const Value t53656 = Q2_27788; needObject(t53656); Value d_27790 = get(t53656, NM(217), SITE(33703)); const Value t53657 = K_27787; needObject(t53657); Value c2_27791 = get(t53657, NM(128), SITE(33704)); Value css12_27792 = get(t53657, NM(233), SITE(33705)); Value mixc16_27793 = get(t53657, NM(234), SITE(33706)); Value L3_27794 = get(t53657, NM(171), SITE(33707)); Value f3_27795 = get(t53657, NM(181), SITE(33708)); Value dz_27796 = get(t53657, NM(285), SITE(33709)); Value G16_27797 = ({ const Value t53658 = Q2_27788; ({ const Value t53659[] = {get(d_27790, NM(1058), SITE(33710))}; invoke(t53658, NM(364), SITE(33711), t53659, uint32_t(1)); }); }); double Zc_27798 = (-num(dz_27796)); Value day17_27799 = get(L3_27794, NM(263), SITE(33712)); Value lines4_27800 = listed({construct(global(NM(396), SITE(33713)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(33714)), nullptr, uint32_t(0))}); Value P14_27801 = ({ const Value t53660[] = {({ const Value t53662 = ({ Obj* t53661 = object(1); copyInto(t53661, Value(object())); Value{t53661}; }); !truthy(t53662) ? t53662 : get(K_27787, NM(119), SITE(33715)); }), add(TX(494), Value(Jround(num(get(d_27790, NM(77), SITE(33716)))))), Value(function(w3198, "", 0, {d_27790}, 2))}; call(G.remember_2743, undefined, t53660, uint32_t(3)); });
double out10_27802 = Jmax(0.0, ({ double t53665 = ({ double t53664 = ({ Value t53663 = get(K_27787, NM(77), SITE(33717)); (num(t53663) - num(get(d_27790, NM(1058), SITE(33718)))); }); Jhypot(t53664, (Zc_27798 - num(get(d_27790, NM(1621), SITE(33719))))); }); (t53665 - num(get(d_27790, NM(90), SITE(33720)))); })); double near13_27806 = (6.0 - num(dz_27796));
if ((equal(pass2_27789, TX(662)) && less(get(L3_27794, NM(203), SITE(33721)), Value(0.02), 1))) {
{
Value x_27825 = ({ const Value t53666 = K_27787; ({ const Value t53667[] = {get(d_27790, NM(1058), SITE(33722)), get(d_27790, NM(1621), SITE(33723))}; invoke(t53666, NM(296), SITE(33724), t53667, uint32_t(2)); }); }); Value y_27826 = ({ const Value t53668 = K_27787; ({ const Value t53669[] = {G16_27797, get(d_27790, NM(1621), SITE(33725))}; invoke(t53668, NM(297), SITE(33726), t53669, uint32_t(2)); }); }); double R3_27827 = ({ double t53671 = (num(get(d_27790, NM(90), SITE(33727))) * num(f3_27795)); (t53671 / num(({ Value t53670 = add(get(d_27790, NM(1621), SITE(33728)), dz_27796); add(t53670, Value((num(get(d_27790, NM(90), SITE(33729))) * 0.4))); }))); });
(void)({ const Value t53672[] = {K_27787, x_27825, y_27826, Value((R3_27827 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t53674 = (0.3 * num(get(L3_27794, NM(203), SITE(33730)))); (t53674 * num(({ const Value t53673[] = {Value(out10_27802), Value(0.0), Value(260.0)}; call(G.ease_223, undefined, t53673, uint32_t(3)); }))); }))}; call(G.glow2_2239, undefined, t53672, uint32_t(6)); });
}
}

{ double i_27829 = 0.0;
for (; ({ double t53676 = i_27829; (t53676 < G.NU_2777); }); (i_27829 = (i_27829 + 1.0))) {
{ double j_27830 = 0.0;
for (; ({ double t53678 = j_27830; (t53678 < G.NV2_2778); }); (j_27830 = (j_27830 + 1.0))) {
{
Value a2_27831 = ({ Value t53679 = element(P14_27801, i_27829); element(t53679, j_27830); }); Value b_27832 = ({ Value t53680 = element(P14_27801, (i_27829 + 1.0)); element(t53680, j_27830); }); Value e_27833 = ({ Value t53681 = element(P14_27801, (i_27829 + 1.0)); element(t53681, (j_27830 + 1.0)); }); Value g_27834 = ({ Value t53682 = element(P14_27801, i_27829); element(t53682, (j_27830 + 1.0)); }); Value mid5_27835 = listed({Value((num(({ Value t53683 = element(a2_27831, 0.0); add(t53683, element(e_27833, 0.0)); })) / 2.0)), Value((num(({ Value t53684 = element(a2_27831, 1.0); add(t53684, element(e_27833, 1.0)); })) / 2.0)), Value((num(({ Value t53685 = element(a2_27831, 2.0); add(t53685, element(e_27833, 2.0)); })) / 2.0)), Value((num(({ Value t53686 = element(a2_27831, 3.0); add(t53686, element(e_27833, 3.0)); })) / 2.0)), Value((num(({ Value t53687 = element(a2_27831, 4.0); add(t53687, element(e_27833, 4.0)); })) / 2.0)), Value((num(({ Value t53688 = element(a2_27831, 5.0); add(t53688, element(e_27833, 5.0)); })) / 2.0))});
if ((f3204(mid5_27835, pass2_27789, K_27787, Zc_27798, G16_27797) && ({ double t53692 = ({ Value t53689 = element(a2_27831, 1.0); Value t53690 = element(b_27832, 1.0); Value t53691 = element(e_27833, 1.0); Jmin(Jmin(Jmin(num(t53689), num(t53690)), num(t53691)), num(element(g_27834, 1.0))); }); (t53692 > (12.0 - num(dz_27796))); }))) {
{
Value r_27836 = ({ const Value t53693[] = {get(d_27790, NM(106), SITE(33731)), Value(i_27829), Value(j_27830)}; call(G.hash_224, undefined, t53693, uint32_t(3)); }); Value far7_27837 = ({ const Value t53694[] = {Value(({ Value t53695 = element(a2_27831, 1.0); Jmin(num(t53695), num(element(b_27832, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_223, undefined, t53694, uint32_t(3)); }); double al_27838 = (equal(pass2_27789, TX(662)) ? ({ double t53699 = ({ double t53698 = ({ double t53697 = (0.05 + (0.07 * num(r_27836))); (t53697 * Jpow((1.0 - ({ double t53696 = j_27830; (t53696 / G.NV2_2778); })), 1.2)); }); (t53698 * (0.35 + (0.65 * num(day17_27799)))); }); (t53699 + ((0.03 * num(get(L3_27794, NM(203), SITE(33732)))) * num(r_27836))); }) : ({ double t53701 = ({ double t53700 = (0.045 + (0.1 * Jpow(num(r_27836), 2.0))); (t53700 * (0.5 + (0.5 * num(day17_27799)))); }); (t53701 + ((0.05 * num(get(L3_27794, NM(203), SITE(33733)))) * num(r_27836))); }));
double x02_27839 = ({ Value t53702 = f3200(a2_27831, K_27787); Value t53703 = f3200(b_27832, K_27787); Value t53704 = f3200(e_27833, K_27787); Jmin(Jmin(Jmin(num(t53702), num(t53703)), num(t53704)), num(f3200(g_27834, K_27787))); }); double x12_27840 = ({ Value t53705 = f3200(a2_27831, K_27787); Value t53706 = f3200(b_27832, K_27787); Value t53707 = f3200(e_27833, K_27787); Jmax(Jmax(Jmax(num(t53705), num(t53706)), num(t53707)), num(f3200(g_27834, K_27787))); });
if ((less(Value(x12_27840), get(get(K_27787, NM(82), SITE(33734)), NM(7), SITE(33735)), 1) && less(Value(x02_27839), get(K_27787, NM(300), SITE(33736)), 0))) {
{
(void)({ const Value t53708 = c2_27791; invoke(t53708, NM(159), SITE(33737), nullptr, uint32_t(0)); });
(void)({ const Value t53709 = c2_27791; ({ const Value t53710[] = {f3200(a2_27831, K_27787), f3201(a2_27831, K_27787, G16_27797)}; invoke(t53709, NM(166), SITE(33738), t53710, uint32_t(2)); }); });
(void)({ const Value t53711 = c2_27791; ({ const Value t53712[] = {f3200(b_27832, K_27787), f3201(b_27832, K_27787, G16_27797)}; invoke(t53711, NM(165), SITE(33739), t53712, uint32_t(2)); }); });
(void)({ const Value t53713 = c2_27791; ({ const Value t53714[] = {f3200(e_27833, K_27787), f3201(e_27833, K_27787, G16_27797)}; invoke(t53713, NM(165), SITE(33740), t53714, uint32_t(2)); }); });
(void)({ const Value t53715 = c2_27791; ({ const Value t53716[] = {f3200(g_27834, K_27787), f3201(g_27834, K_27787, G16_27797)}; invoke(t53715, NM(165), SITE(33741), t53716, uint32_t(2)); }); });
(void)({ const Value t53717 = c2_27791; invoke(t53717, NM(164), SITE(33742), nullptr, uint32_t(0)); });
double sun_27841 = ((equal(pass2_27789, TX(664)) && less(get(L3_27794, NM(282), SITE(33747)), Value(0.1), 1)) ? ({ Value t53724 = ({ const Value t53718[] = {Value(((({ double t53723 = ({ double t53722 = ({ double t53720 = ({ Value t53719 = get(L3_27794, NM(84), SITE(33743)); (num(t53719) * num(element(mid5_27835, 3.0))); }); (t53720 * num(get(d_27790, NM(90), SITE(33744)))); }); (t53722 + ({ double t53721 = (0.3 * num(element(mid5_27835, 5.0))); (t53721 * num(get(d_27790, NM(428), SITE(33745)))); })); }); (t53723 + (0.35 * std::sin((i_27829 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_220, undefined, t53718, uint32_t(1)); }); (num(t53724) * num(get(L3_27794, NM(282), SITE(33746)))); }) : 0.0);
(void)({ const Value t53728 = ({ const Value t53725[] = {((sun_27841 > 0.02) ? ({ const Value t53726[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE18_2734, Value(sun_27841)}; call(mixc16_27793, undefined, t53726, uint32_t(3)); }) : (equal(pass2_27789, TX(662)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t53727[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L3_27794, NM(203), SITE(33748)))))}; call(mixc16_27793, undefined, t53727, uint32_t(3)); }))), Value(((al_27838 + (0.4 * sun_27841)) * num(far7_27837)))}; call(css12_27792, undefined, t53725, uint32_t(2)); }); set(c2_27791, NM(25), t53728, SITE(33749)); t53728; });
(void)({ const Value t53729 = c2_27791; invoke(t53729, NM(161), SITE(33750), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t53730(listed({listed({a2_27831, g_27834, Value(1.0)}), listed({a2_27831, b_27832, Value(0.0)})})); t53730.next();) { const Value t53731 = listOf(t53730.now()); Value p_27842 = element(t53731, 0.0); Value q2_27843 = element(t53731, 1.0); Value up__27844 = element(t53731, 2.0);
{
Value m3_27845 = ({ const Value t53732 = p_27842; ({ const Value t53733[] = {Value(function(w3205, "", 2, {q2_27843}, 2))}; invoke(t53732, NM(16), SITE(33751), t53733, uint32_t(1)); }); });
if (!f3204(m3_27845, pass2_27789, K_27787, Zc_27798, G16_27797)) {
continue;
}
Value l_27846 = f3202(p_27842, q2_27843, near13_27806);
if (!truthy(l_27846)) {
continue;
}
Value z_27847 = add(Value(Jmax(near13_27806, (num(({ Value t53734 = element(element(l_27846, 0.0), 1.0); add(t53734, element(element(l_27846, 1.0), 1.0)); })) / 2.0))), dz_27796); Value x02_27848 = f3200(element(l_27846, 0.0), K_27787); Value x12_27849 = f3200(element(l_27846, 1.0), K_27787);
if (((Jmax(num(x02_27848), num(x12_27849)) < (num(get(get(K_27787, NM(82), SITE(33752)), NM(7), SITE(33753))) - 20.0)) || less(Value(Jmin(num(x02_27848), num(x12_27849))), add(get(K_27787, NM(300), SITE(33754)), Value(20.0)), 1))) {
continue;
}
Value w_27850 = ({ const Value t53735[] = {Value((((truthy(({ const Value t53736 = up__27844; !truthy(t53736) ? t53736 : Value(!truthy(Jmod(i_27829, 4.0))); })) ? 2.4 : ((j_27830 == 0.0) ? 3.0 : 1.1)) * num(f3_27795)) / num(z_27847))), Value(0.7), Value(9.0)}; call(G.clamp4_220, undefined, t53735, uint32_t(3)); }); double k_27851 = Jround((num(w_27850) * 2.0)); Value S37_27852 = element(lines4_27800, (truthy(({ const Value t53737 = up__27844; !truthy(t53737) ? t53737 : Value(!truthy(Jmod(i_27829, 4.0))); })) ? 1.0 : 0.0));
Value t_27853 = ({ const Value t53738 = S37_27852; ({ const Value t53739[] = {Value(k_27851)}; invoke(t53738, NM(176), SITE(33755), t53739, uint32_t(1)); }); });
if (!truthy(t_27853)) {
(void)({ const Value t53740 = S37_27852; ({ const Value t53741[] = {Value(k_27851), (t_27853 = Value(array()))}; invoke(t53740, NM(179), SITE(33756), t53741, uint32_t(2)); }); });
}
(void)({ const Value t53742 = t_27853; ({ const Value t53743[] = {x02_27848, f3201(element(l_27846, 0.0), K_27787, G16_27797), x12_27849, f3201(element(l_27846, 1.0), K_27787, G16_27797)}; invoke(t53742, NM(2), SITE(33757), t53743, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t53744(({ const Value t53746 = lines4_27800; invoke(t53746, NM(51), SITE(33758), nullptr, uint32_t(0)); })); t53744.next();) { const Value t53745 = listOf(t53744.now()); Value n3_27856 = element(t53745, 0.0); Value S37_27857 = element(t53745, 1.0);
for (Walk t53747(S37_27857); t53747.next();) { const Value t53748 = listOf(t53747.now()); Value k_27858 = element(t53748, 0.0); Value l_27859 = element(t53748, 1.0);
{
(void)({ const Value t53749 = c2_27791; invoke(t53749, NM(159), SITE(33759), nullptr, uint32_t(0)); });
{ double i_27861 = 0.0;
for (; ({ double t53751 = i_27861; less(Value(t53751), lengthOf(l_27859, SITE(33760)), 0); }); (void)(i_27861 = (i_27861 + 4.0))) {
{
(void)({ const Value t53752 = c2_27791; ({ const Value t53753[] = {element(l_27859, i_27861), element(l_27859, (i_27861 + 1.0))}; invoke(t53752, NM(166), SITE(33761), t53753, uint32_t(2)); }); });
(void)({ const Value t53754 = c2_27791; ({ const Value t53755[] = {element(l_27859, (i_27861 + 2.0)), element(l_27859, (i_27861 + 3.0))}; invoke(t53754, NM(165), SITE(33762), t53755, uint32_t(2)); }); });
}
} }
Value col_27860 = ({ const Value t53756[] = {({ const Value t53757 = L3_27794; ({ const Value t53758[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t53757, NM(267), SITE(33763), t53758, uint32_t(1)); }); }), get(L3_27794, NM(78), SITE(33764)), Value((equal(pass2_27789, TX(662)) ? 0.3 : 0.12))}; call(mixc16_27793, undefined, t53756, uint32_t(3)); });
(void)({ const Value t53759 = TX(82); set(c2_27791, NM(157), t53759, SITE(33765)); t53759; });
(void)({ const Value t53762 = ({ const Value t53760[] = {col_27860, Value(({ double t53761 = (equal(pass2_27789, TX(662)) ? 0.5 : 0.85); (t53761 * (truthy(n3_27856) ? 1.0 : 0.8)); }))}; call(css12_27792, undefined, t53760, uint32_t(2)); }); set(c2_27791, NM(158), t53762, SITE(33766)); t53762; });
(void)({ const double t53763 = (num(k_27858) / 2.0); set(c2_27791, NM(162), Value(t53763), SITE(33767)); t53763; });
(void)({ const Value t53764 = c2_27791; invoke(t53764, NM(163), SITE(33768), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53766 = ({ const Value t53765 = n3_27856; !truthy(t53765) ? t53765 : Value(less(get(L3_27794, NM(203), SITE(33769)), Value(0.05), 1)); }); !truthy(t53766) ? t53766 : Value(!equal(pass2_27789, TX(678))); }))) {
{
(void)({ const Value t53768 = ({ const Value t53767[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L3_27794, NM(203), SITE(33770)))))}; call(css12_27792, undefined, t53767, uint32_t(2)); }); set(c2_27791, NM(158), t53768, SITE(33771)); t53768; });
(void)({ const double t53769 = Jmax(0.7, (num(k_27858) / 6.0)); set(c2_27791, NM(162), Value(t53769), SITE(33772)); t53769; });
(void)({ const Value t53770 = c2_27791; invoke(t53770, NM(163), SITE(33773), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53771 = TX(666); set(c2_27791, NM(157), t53771, SITE(33774)); t53771; });
}
}
}
return undefined;
}
// function 95217
Value w3449(const Call& c) { (void)c;   const Value a2_29715 = c.fn->held_()[0]; const double h4_29717 = num(c.fn->held_()[1]);  Value __29741 = c[0]; Value e_29742 = c[1]; Value l_29743 = c[2]; 
return listed({({ Value t57837 = add(a2_29715, Value(0.2)); add(t57837, Value((num(e_29742) * 0.7))); }), Value((h4_29717 - 1.08))});
}
// ferriswheel 96803
Value f3597(Value K_30801, Value i_30802, Value T4_30803) { Globals& G = *now_; 
Value P14_30804 = ({ const Value t60661[] = {K_30801, T4_30803}; call(G.at6_3069, undefined, t60661, uint32_t(2)); }); const Value t60662 = K_30801; needObject(t60662); Value c2_30805 = get(t60662, NM(128), SITE(37524)); Value L3_30806 = get(t60662, NM(171), SITE(37525)); double R3_30807 = 50.0; double cy_30808 = 62.0; Value q2_30809 = ({ const Value t60663 = T4_30803; ({ const Value t60664[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t60663, NM(240), SITE(37526), t60664, uint32_t(1)); }); }); double a0_30810 = (({ double t60665 = (num(get(K_30801, NM(123), SITE(37527))) * 0.0065); (t60665 * G.TAU53_2941); }) / 6.0); Value n3_30811 = ({ const Value t60666[] = {K_30801}; call(G.eve3_2962, undefined, t60666, uint32_t(1)); }); double W8_30812 = Jmax(1.0, (0.5 * num(get(P14_30804, NM(235), SITE(37528)))));
(void)({ const Value t60667[] = {K_30801, P14_30804, Value(78.0), T4_30803, get(i_30802, NM(106), SITE(37529))}; call(G.quay3_3082, undefined, t60667, uint32_t(5)); });
(void)({ const Value t60668 = P14_30804; ({ const Value t60669[] = {listed({listed({listed({Value(0.0), Value(cy_30808)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30808)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30808)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30808)}), listed({Value(15.0), Value(0.0)})})}), q2_30809, Value(Jmax(1.4, (1.6 * num(get(P14_30804, NM(235), SITE(37530))))))}; invoke(t60668, NM(246), SITE(37531), t60669, uint32_t(3)); }); });
(void)({ const Value t60670 = c2_30805; invoke(t60670, NM(159), SITE(37532), nullptr, uint32_t(0)); });
(void)({ const Value t60671 = c2_30805; ({ const Value t60672[] = {({ const Value t60673 = P14_30804; ({ const Value t60674[] = {Value(0.0)}; invoke(t60673, NM(83), SITE(37533), t60674, uint32_t(1)); }); }), ({ const Value t60675 = P14_30804; ({ const Value t60676[] = {Value(cy_30808)}; invoke(t60675, NM(241), SITE(37534), t60676, uint32_t(1)); }); }), Value((R3_30807 * num(get(P14_30804, NM(235), SITE(37535))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t60671, NM(175), SITE(37536), t60672, uint32_t(5)); }); });
(void)({ const Value t60677 = c2_30805; ({ const Value t60678[] = {({ const Value t60679 = P14_30804; ({ const Value t60680[] = {Value((R3_30807 * 0.93))}; invoke(t60679, NM(83), SITE(37537), t60680, uint32_t(1)); }); }), ({ const Value t60681 = P14_30804; ({ const Value t60682[] = {Value(cy_30808)}; invoke(t60681, NM(241), SITE(37538), t60682, uint32_t(1)); }); })}; invoke(t60677, NM(166), SITE(37539), t60678, uint32_t(2)); }); });
(void)({ const Value t60683 = c2_30805; ({ const Value t60684[] = {({ const Value t60685 = P14_30804; ({ const Value t60686[] = {Value(0.0)}; invoke(t60685, NM(83), SITE(37540), t60686, uint32_t(1)); }); }), ({ const Value t60687 = P14_30804; ({ const Value t60688[] = {Value(cy_30808)}; invoke(t60687, NM(241), SITE(37541), t60688, uint32_t(1)); }); }), Value(((R3_30807 * 0.93) * num(get(P14_30804, NM(235), SITE(37542))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t60683, NM(175), SITE(37543), t60684, uint32_t(5)); }); });
{ double e_30813 = 0.0;
for (; (e_30813 < 24.0); (e_30813 = (e_30813 + 1.0))) {
{
double a2_30814 = (a0_30810 + (({ double t60690 = e_30813; (t60690 * G.TAU53_2941); }) / 24.0));
(void)({ const Value t60691 = c2_30805; ({ const Value t60692[] = {({ const Value t60693 = P14_30804; ({ const Value t60694[] = {Value(0.0)}; invoke(t60693, NM(83), SITE(37544), t60694, uint32_t(1)); }); }), ({ const Value t60695 = P14_30804; ({ const Value t60696[] = {Value(cy_30808)}; invoke(t60695, NM(241), SITE(37545), t60696, uint32_t(1)); }); })}; invoke(t60691, NM(166), SITE(37546), t60692, uint32_t(2)); }); });
(void)({ const Value t60697 = c2_30805; ({ const Value t60698[] = {({ const Value t60699 = P14_30804; ({ const Value t60700[] = {Value((std::cos(a2_30814) * R3_30807))}; invoke(t60699, NM(83), SITE(37547), t60700, uint32_t(1)); }); }), ({ const Value t60701 = P14_30804; ({ const Value t60702[] = {Value((cy_30808 + (std::sin(a2_30814) * R3_30807)))}; invoke(t60701, NM(241), SITE(37548), t60702, uint32_t(1)); }); })}; invoke(t60697, NM(165), SITE(37549), t60698, uint32_t(2)); }); });
}
} }
(void)({ const Value t60703 = q2_30809; set(c2_30805, NM(158), t60703, SITE(37550)); t60703; });
(void)({ const double t60704 = (W8_30812 * 0.9); set(c2_30805, NM(162), Value(t60704), SITE(37551)); t60704; });
(void)({ const Value t60705 = c2_30805; invoke(t60705, NM(163), SITE(37552), nullptr, uint32_t(0)); });
{ double e_30815 = 0.0;
for (; (e_30815 < 72.0); (e_30815 = (e_30815 + 1.0))) {
{
double a2_30816 = (a0_30810 + (({ double t60707 = e_30815; (t60707 * G.TAU53_2941); }) / 72.0));
(void)({ const Value t60708 = P14_30804; ({ const Value t60709[] = {Value((std::cos(a2_30816) * (R3_30807 + 2.0))), Value(((cy_30808 + (std::sin(a2_30816) * (R3_30807 + 2.0))) - 0.6)), Value(1.4), ({ const Value t60710 = T4_30803; ({ const Value t60711[] = {({ Value t60712 = G.BAND_2949; element(t60712, Jmod(e_30815, 6.0)); })}; invoke(t60710, NM(240), SITE(37553), t60711, uint32_t(1)); }); }), Value(false)}; invoke(t60708, NM(231), SITE(37554), t60709, uint32_t(5)); }); });
}
} }
if (less(n3_30811, Value(0.05), 1)) {
{
double k_30817 = std::floor((num(get(K_30801, NM(123), SITE(37555))) / 5.0)); Value cols_30818 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t60713 = c2_30805; invoke(t60713, NM(31), SITE(37556), nullptr, uint32_t(0)); });
(void)({ const Value t60714 = TX(296); set(c2_30805, NM(220), t60714, SITE(37557)); t60714; });
{ double ring6_30819 = 1.0;
for (; (ring6_30819 <= 6.0); (ring6_30819 = (ring6_30819 + 1.0))) {
{
(void)({ const Value t60716 = c2_30805; invoke(t60716, NM(159), SITE(37558), nullptr, uint32_t(0)); });
{ double e_30820 = 0.0;
for (; (e_30820 < 48.0); (e_30820 = (e_30820 + 1.0))) {
{
double a2_30821 = (a0_30810 + (({ double t60718 = e_30820; (t60718 * G.TAU53_2941); }) / 48.0)); double rr2_30822 = ((R3_30807 * ring6_30819) / 6.0);
(void)({ const Value t60719 = c2_30805; ({ const Value t60720[] = {Value((num(({ const Value t60721 = P14_30804; ({ const Value t60722[] = {Value((std::cos(a2_30821) * rr2_30822))}; invoke(t60721, NM(83), SITE(37559), t60722, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t60723 = P14_30804; ({ const Value t60724[] = {Value((cy_30808 + (std::sin(a2_30821) * rr2_30822)))}; invoke(t60723, NM(241), SITE(37560), t60724, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t60719, NM(214), SITE(37561), t60720, uint32_t(4)); }); });
}
} }
(void)({ const Value t60731 = ({ const Value t60725 = K_30801; ({ const Value t60726[] = {({ const Value t60727 = K_30801; ({ const Value t60728[] = {element(cols_30818, Jmod((k_30817 + ring6_30819), 5.0)), element(cols_30818, Jmod(((k_30817 + ring6_30819) + 1.0), 5.0)), ({ const Value t60729[] = {Value(Jmod((num(get(K_30801, NM(123), SITE(37562))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t60729, uint32_t(3)); })}; invoke(t60727, NM(234), SITE(37563), t60728, uint32_t(3)); }); }), Value((num(n3_30811) * (0.55 + (0.4 * std::sin(({ double t60730 = (num(get(K_30801, NM(123), SITE(37564))) * 1.4); (t60730 - (ring6_30819 * 0.9)); }))))))}; invoke(t60725, NM(233), SITE(37565), t60726, uint32_t(2)); }); }); set(c2_30805, NM(25), t60731, SITE(37566)); t60731; });
(void)({ const Value t60732 = c2_30805; invoke(t60732, NM(161), SITE(37567), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60733 = c2_30805; invoke(t60733, NM(38), SITE(37568), nullptr, uint32_t(0)); });
(void)({ const Value t60734[] = {K_30801, ({ const Value t60735 = P14_30804; ({ const Value t60736[] = {Value(0.0)}; invoke(t60735, NM(83), SITE(37569), t60736, uint32_t(1)); }); }), ({ const Value t60737 = P14_30804; ({ const Value t60738[] = {Value(cy_30808)}; invoke(t60737, NM(241), SITE(37570), t60738, uint32_t(1)); }); }), Value(((R3_30807 * 1.2) * num(get(P14_30804, NM(235), SITE(37571))))), element(cols_30818, Jmod(k_30817, 5.0)), Value((0.3 * num(n3_30811)))}; call(G.glow2_2239, undefined, t60734, uint32_t(6)); });
}
}
(void)({ const Value t60739 = P14_30804; ({ const Value t60740[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t60741 = T4_30803; ({ const Value t60742[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t60741, NM(240), SITE(37572), t60742, uint32_t(1)); }); })}; invoke(t60739, NM(82), SITE(37573), t60740, uint32_t(5)); }); });
return undefined;
}
Value w3597(const Call& c) { (void)c;  return Value(f3597(c[0], c[1], c[2])); }
// hoop 102016
Value f3747(Value s0_31992, Value s1_31993, double d_31994, Value c0_31995, Value c1_31996, double u0_31997, double u1_31998, double m3_31999, double N8_31904, Value L3_31879, Value C5_31886, Value sc_31878, Value out10_31880) { Globals& G = *now_; if (missing(u0_31997)) u0_31997 = 0.0; if (missing(u1_31998)) u1_31998 = 1.0; if (missing(m3_31999)) m3_31999 = Jmax(2.0, Jround((N8_31904 * (u1_31998 - u0_31997)))); 
Value p_32000 = f3731(s0_31992, C5_31886, sc_31878, out10_31880); Value q2_32001 = f3731(s1_31993, C5_31886, sc_31878, out10_31880);
{ double j_32002 = 0.0;
for (; (j_32002 < m3_31999); (j_32002 = (j_32002 + 1.0))) {
{
Value a3_32003 = ({ const Value t63296[] = {Value(u0_31997), Value(u1_31998), Value((j_32002 / m3_31999))}; call(G.mix3_221, undefined, t63296, uint32_t(3)); }); Value b2_32004 = ({ const Value t63297[] = {Value(u0_31997), Value(u1_31998), Value(((j_32002 + 1.0) / m3_31999))}; call(G.mix3_221, undefined, t63297, uint32_t(3)); });
(void)({ const Value t63298 = L3_31879; ({ const Value t63299[] = {f3745(p_32000, a3_32003, Value(d_31994), out10_31880), f3745(q2_32001, a3_32003, Value(d_31994), out10_31880), f3745(q2_32001, b2_32004, Value(d_31994), out10_31880), f3745(p_32000, b2_32004, Value(d_31994), out10_31880), c0_31995, Value(18.0)}; invoke(t63298, NM(1625), SITE(38853), t63299, uint32_t(6)); }); });
}
} }
(void)({ c1_31996; undefined; });
return undefined;
}
// function 104682
Value w3829(const Call& c) { (void)c;   const Value q2_32654 = c.fn->held_()[0]; const Value L3_32652 = c.fn->held_()[1]; const Value R3_32653 = c.fn->held_()[2]; const Value out10_32651 = c.fn->held_()[3]; const double d_32676 = num(c.fn->held_()[4]);  Value i_32677 = c[0]; Value X_32678 = c[1]; Value h4_32679 = c[2]; 
(void)f3827(X_32678, (equal(q2_32654, TX(2406)) ? 0.5 : 0.58), MISSING, out10_32651, L3_32652, R3_32653);
for (Walk t64023(({ const Value t64026 = listed({listed({L3_32652, Value((-1.85))}), listed({Value((-1.85)), R3_32653})}); invoke(t64026, NM(51), SITE(39241), nullptr, uint32_t(0)); })); t64023.next();) { const Value t64024 = listOf(t64023.now()); Value j_32680 = element(t64024, 0.0); const Value t64025 = listOf(element(t64024, 1.0)); Value o0_32681 = element(t64025, 0.0); Value o1_32682 = element(t64025, 1.0);
{
double v_32683 = (0.93 + (0.15 * num(({ const Value t64027[] = {j_32680}; call(h4_32679, undefined, t64027, uint32_t(1)); }))));
if (less(({ const Value t64028[] = {j_32680, Value(1.0)}; call(h4_32679, undefined, t64028, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t64029 = out10_32651; ({ const Value t64030[] = {made(SHAPE(583), {listed({listed({X_32678, o0_32681}), listed({add(X_32678, Value(d_32676)), o0_32681}), listed({add(X_32678, Value(d_32676)), o1_32682}), listed({X_32678, o1_32682})}), listed({Value(v_32683), Value(v_32683), Value((v_32683 * 0.995))})})}; invoke(t64029, NM(2), SITE(39242), t64030, uint32_t(1)); }); });
}
if ((equal(q2_32654, TX(32)) && less(({ const Value t64031[] = {j_32680, Value(2.0)}; call(h4_32679, undefined, t64031, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_32684 = add(o0_32681, Value(({ double t64033 = (num(o1_32682) - num(o0_32681)); (t64033 * num(({ const Value t64032[] = {j_32680, Value(3.0)}; call(h4_32679, undefined, t64032, uint32_t(2)); }))); })));
(void)({ const Value t64034 = out10_32651; ({ const Value t64035[] = {made(SHAPE(584), {listed({listed({X_32678, u_32684}), listed({add(X_32678, Value((d_32676 * 0.5))), add(u_32684, Value((0.5 * (num(({ const Value t64036[] = {j_32680, Value(4.0)}; call(h4_32679, undefined, t64036, uint32_t(2)); })) - 0.5))))}), listed({add(X_32678, Value(d_32676)), add(u_32684, Value((1.4 * (num(({ const Value t64037[] = {j_32680, Value(5.0)}; call(h4_32679, undefined, t64037, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t64034, NM(2), SITE(39243), t64035, uint32_t(1)); }); });
}
}
if ((equal(q2_32654, TX(32)) && less(({ const Value t64038[] = {j_32680, Value(6.0)}; call(h4_32679, undefined, t64038, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t64042 = (num(X_32678) - 0.12); Value t64043 = add(o0_32681, Value(({ double t64040 = (num(o1_32682) - num(o0_32681)); (t64040 * num(({ const Value t64039[] = {j_32680, Value(7.0)}; call(h4_32679, undefined, t64039, uint32_t(2)); }))); }))); double t64044 = (0.16 + (0.3 * num(({ const Value t64041[] = {j_32680, Value(8.0)}; call(h4_32679, undefined, t64041, uint32_t(2)); })))); f3824(Value(t64042), t64043, 0.24, t64044, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_32651); });
}
if ((equal(q2_32654, TX(2407)) && less(({ const Value t64045[] = {j_32680, Value(2.0)}; call(h4_32679, undefined, t64045, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t64048 = add(X_32678, Value((6.0 * num(({ const Value t64046[] = {j_32680, Value(3.0)}; call(h4_32679, undefined, t64046, uint32_t(2)); }))))); Value t64049 = add(o0_32681, Value((2.0 * num(({ const Value t64047[] = {j_32680, Value(4.0)}; call(h4_32679, undefined, t64047, uint32_t(2)); }))))); f3824(t64048, t64049, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_32651); });
}
}
}
return undefined;
}
// solid3 107025
bool f3920(Value q2_33399) { 
return ((((!truthy(get(q2_33399, NM(851), SITE(39886))) && !truthy(get(q2_33399, NM(1274), SITE(39887)))) && less(get(q2_33399, NM(4), SITE(39888)), Value(1.7), 3)) && less(get(q2_33399, NM(161), SITE(39889)), Value(0.42), 1)) && (less(get(q2_33399, NM(182), SITE(39890)), Value(1.5), 3) || ((less(get(q2_33399, NM(182), SITE(39891)), Value(0.6), 1) && less(get(q2_33399, NM(4), SITE(39892)), Value(5.0), 1)) && ({ Value t65274 = get(q2_33399, NM(13), SITE(39893)); less(t65274, Value((1.03 * num(get(q2_33399, NM(450), SITE(39894))))), 1); }))));
}
// y 108381
Value f4114(Value i_34470, Value Y_34456, double s2_34460) { 
return add(Y_34456, Value((s2_34460 * num(add(i_34470, Value(0.65))))));
}
// L3 109232
Value f4150(Value pts3_34703, double w_34704, Value col_34705, Value tone3_34689, Value c2_34684, Value m3_34687, Value x_34685, double e_34700, Value y_34686) { 
(void)({ const Value t67590 = ({ const Value t67589[] = {col_34705}; call(tone3_34689, undefined, t67589, uint32_t(1)); }); set(c2_34684, NM(158), t67590, SITE(41926)); t67590; });
(void)({ const double t67591 = Jmax(0.9, (w_34704 * num(m3_34687))); set(c2_34684, NM(162), Value(t67591), SITE(41927)); t67591; });
(void)({ const Value t67592 = c2_34684; invoke(t67592, NM(159), SITE(41928), nullptr, uint32_t(0)); });
(void)({ const Value t67593 = pts3_34703; ({ const Value t67594[] = {Value(function(w4151, "", 2, {c2_34684, x_34685, Value(e_34700), y_34686, m3_34687}, 2))}; invoke(t67593, NM(21), SITE(41929), t67594, uint32_t(1)); }); });
(void)({ const Value t67595 = c2_34684; invoke(t67595, NM(163), SITE(41930), nullptr, uint32_t(0)); });
return undefined;
}
// on13 109709
Value f4206(Value e_35068, double i_35069, Value c2_35070, Value A3_35051, double X_35056) { 
Value p_35071 = f4205(e_35068, i_35069, A3_35051, X_35056);
(void)({ const Value t68237 = A3_35051; ({ const Value t68238[] = {p_35071, Value(0.38), c2_35070, Value(0.95)}; invoke(t68237, NM(826), SITE(42219), t68238, uint32_t(4)); }); });
(void)({ const Value t68239 = A3_35051; ({ const Value t68240[] = {p_35071, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t68239, NM(826), SITE(42220), t68240, uint32_t(4)); }); });
return undefined;
}
// function 113307
Value w4425(const Call& c) { (void)c;   const Value O2_36333 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1];  Value __36374 = c[0]; Value i_36375 = c[1]; 
return element(({ const Value t70647 = O2_36333; ({ const Value t70648[] = {Value((num(len2_36103) * (0.36 + (num(i_36375) * 0.012))))}; invoke(t70647, NM(53), SITE(43709), t70648, uint32_t(1)); }); }), 1.0);
}
// m4 113763
Value f4527(Value p_36963, Value s2_36958) { 
return listed({Value((num(s2_36958) * num(element(p_36963, 0.0)))), element(p_36963, 1.0), element(p_36963, 2.0)});
}
Value w4527(const Call& c) { (void)c; const Value s2_36958 = c.fn->held_()[0]; return Value(f4527(c[0], s2_36958)); }
// o 131205
Value f4626(double R3_37452, Value c2_37453, Value P14_37437) { 
return ({ const Value t72443 = P14_37437; ({ const Value t72444[] = {glue({TX(1643), Value((30.0 - R3_37452)), TX(2594), Value(R3_37452), TX(1), Value(R3_37452), TX(2595), Value((30.0 + R3_37452)), TX(2594), Value(R3_37452), TX(1), Value(R3_37452), TX(2595), Value((30.0 - R3_37452)), TX(2596)}), c2_37453}; invoke(t72443, NM(181), SITE(44488), t72444, uint32_t(2)); }); });
}
// bar3 133796
Value f4679(Value Z6_37736, Value H6_37737, double a2_37738, Value b_37739, Value Y_37722, Value x_37708, Value X_37721, Value G16_37717, double F6_37718, Value R3_37710, double h4_37719, double hand7_37713, double off3_37720) { 
double n3_37740 = (((num(b_37739) - a2_37738) > 9.0) ? 3.0 : 1.0);
{ double i_37741 = 0.0;
for (; (i_37741 < n3_37740); (i_37741 = (i_37741 + 1.0))) {
{
double p_37742 = (a2_37738 * ({ double t73013 = (num(b_37739) / a2_37738); Jpow(t73013, (i_37741 / n3_37740)); })); double q2_37743 = (a2_37738 * ({ double t73014 = (num(b_37739) / a2_37738); Jpow(t73014, ((i_37741 + 1.0) / n3_37740)); })); Value y02_37744 = f4677(Value(p_37742), G16_37717, F6_37718, R3_37710, h4_37719); Value y12_37745 = f4677(Value(q2_37743), G16_37717, F6_37718, R3_37710, h4_37719);
(void)({ const Value t73015 = x_37708; ({ const Value t73016[] = {f4676(Value((num(Z6_37736) - num(H6_37737))), Value(p_37742), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720), y02_37744}; invoke(t73015, NM(166), SITE(44948), t73016, uint32_t(2)); }); });
(void)({ const Value t73017 = x_37708; ({ const Value t73018[] = {f4676(add(Z6_37736, H6_37737), Value(p_37742), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720), y02_37744}; invoke(t73017, NM(165), SITE(44949), t73018, uint32_t(2)); }); });
(void)({ const Value t73019 = x_37708; ({ const Value t73020[] = {f4676(add(Z6_37736, H6_37737), Value(q2_37743), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720), y12_37745}; invoke(t73019, NM(165), SITE(44950), t73020, uint32_t(2)); }); });
(void)({ const Value t73021 = x_37708; ({ const Value t73022[] = {f4676(Value((num(Z6_37736) - num(H6_37737))), Value(q2_37743), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720), y12_37745}; invoke(t73021, NM(165), SITE(44951), t73022, uint32_t(2)); }); });
(void)({ const Value t73023 = x_37708; invoke(t73023, NM(164), SITE(44952), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sheet8 141836
Value f4737(Value i_38240) { Globals& G = *now_; 
Value b_38241 = element(G.BOOK_4309, i_38240);
if (!truthy(b_38241)) {
return TX(2);
}
Value table10_38243 = Value(function(w4739, "table10", 1, {}, 2));
bool mph_38245 = less(get(G.U_21, NM(135), SITE(45463)), Value(1.0), 0); Value sprint_38246 = (truthy(({ const bool t73934 = mph_38245; !t73934 ? Value(t73934) : get(b_38241, NM(1832), SITE(45469)); })) ? listed({TX(2642), get(b_38241, NM(1832), SITE(45464))}) : (truthy(get(b_38241, NM(1833), SITE(45468))) ? listed({(mph_38245 ? TX(2643) : TX(2644)), get(b_38241, NM(1833), SITE(45465))}) : (truthy(get(b_38241, NM(1832), SITE(45467))) ? listed({(mph_38245 ? TX(2642) : TX(2645)), get(b_38241, NM(1832), SITE(45466))}) : null)));
return ({ Value t73995 = ({ Value t73993 = ({ Value t73986 = ({ Value t73969 = ({ Value t73956 = glue({TX(2646), ({ const Value t73935[] = {get(b_38241, NM(64), SITE(45470))}; call(G.esc_4311, undefined, t73935, uint32_t(1)); }), TX(2647), (truthy(get(b_38241, NM(1834), SITE(45472))) ? glue({TX(2648), ({ const Value t73936[] = {get(b_38241, NM(1834), SITE(45471))}; call(G.esc_4311, undefined, t73936, uint32_t(1)); }), TX(2649)}) : TX(2)), ({ const Value t73940 = ({ const Value t73938 = ({ const Value t73937 = get(b_38241, NM(1835), SITE(45473)); truthy(t73937) ? t73937 : Value(array()); }); ({ const Value t73939[] = {Value(function(w4741, "", 1, {}, 2))}; invoke(t73938, NM(16), SITE(45474), t73939, uint32_t(1)); }); }); ({ const Value t73941[] = {TX(2)}; invoke(t73940, NM(17), SITE(45475), t73941, uint32_t(1)); }); }), TX(2650)}); add(t73956, ({ const Value t73942[] = {TX(2651), f4738(TX(2652), get(b_38241, NM(100), SITE(45476))), f4738(TX(2653), get(b_38241, NM(1836), SITE(45477))), f4738(TX(2654), (truthy(get(b_38241, NM(457), SITE(45482))) ? ({ Value t73946 = ({ const Value t73943 = element(get(b_38241, NM(457), SITE(45478)), 0.0); invoke(t73943, NM(1563), SITE(45479), nullptr, uint32_t(0)); }); add(t73946, ({ const Value t73944 = get(b_38241, NM(457), SITE(45480)); ({ const Value t73945[] = {Value(1.0)}; invoke(t73944, NM(211), SITE(45481), t73945, uint32_t(1)); }); })); }) : TX(2))), f4738(TX(2655), (equal(Value(kindOf(get(b_38241, NM(1837), SITE(45488)))), TX(100)) ? ({ Value t73950 = ({ const Value t73947 = element(get(b_38241, NM(1837), SITE(45483)), 0.0); invoke(t73947, NM(1563), SITE(45484), nullptr, uint32_t(0)); }); add(t73950, ({ const Value t73948 = get(b_38241, NM(1837), SITE(45485)); ({ const Value t73949[] = {Value(1.0)}; invoke(t73948, NM(211), SITE(45486), t73949, uint32_t(1)); }); })); }) : ({ const Value t73951[] = {get(b_38241, NM(1837), SITE(45487))}; call(G.th_4312, undefined, t73951, uint32_t(1)); }))), f4738(TX(2656), get(b_38241, NM(1838), SITE(45489))), f4738(TX(2657), (truthy(get(b_38241, NM(926), SITE(45494))) ? ({ Value t73955 = ({ const Value t73952 = element(get(b_38241, NM(926), SITE(45490)), 0.0); invoke(t73952, NM(1563), SITE(45491), nullptr, uint32_t(0)); }); add(t73955, ({ const Value t73953 = get(b_38241, NM(926), SITE(45492)); ({ const Value t73954[] = {Value(1.0)}; invoke(t73953, NM(211), SITE(45493), t73954, uint32_t(1)); }); })); }) : TX(2))), f4738(TX(2658), get(b_38241, NM(477), SITE(45495)))}; call(table10_38243, undefined, t73942, uint32_t(8)); })); }); add(t73969, ({ const Value t73957[] = {TX(2659), f4738(TX(2660), get(b_38241, NM(1839), SITE(45496))), f4738(TX(2661), get(b_38241, NM(1258), SITE(45497))), f4738(TX(2662), (truthy(({ const Value t73958 = get(b_38241, NM(1825), SITE(45500)); !truthy(t73958) ? t73958 : get(b_38241, NM(163), SITE(45501)); })) ? glue({get(b_38241, NM(1825), SITE(45498)), TX(2663), get(b_38241, NM(163), SITE(45499)), TX(2664)}) : TX(2))), f4738(TX(2665), (truthy(get(b_38241, NM(1641), SITE(45503))) ? glue({get(b_38241, NM(1641), SITE(45502)), TX(2666)}) : TX(2))), ({ Value t73962 = (truthy(get(b_38241, NM(1840), SITE(45504))) ? TX(2667) : TX(2668)); f4738(t73962, (truthy(get(b_38241, NM(1841), SITE(45508))) ? ({ Value t73961 = ({ const Value t73959 = G.U_21; ({ const Value t73960[] = {TX(2669), get(b_38241, NM(1841), SITE(45505))}; invoke(t73959, NM(77), SITE(45506), t73960, uint32_t(2)); }); }); add(t73961, f4740(get(b_38241, NM(1842), SITE(45507)))); }) : TX(2))); }), ({ Value t73966 = (truthy(get(b_38241, NM(1840), SITE(45509))) ? TX(2670) : TX(2671)); f4738(t73966, (truthy(get(b_38241, NM(1), SITE(45513))) ? ({ Value t73965 = ({ const Value t73963 = G.U_21; ({ const Value t73964[] = {TX(2672), get(b_38241, NM(1), SITE(45510))}; invoke(t73963, NM(77), SITE(45511), t73964, uint32_t(2)); }); }); add(t73965, f4740(get(b_38241, NM(1843), SITE(45512)))); }) : TX(2))); }), f4738(TX(2673), (truthy(get(b_38241, NM(1844), SITE(45517))) ? glue({({ const Value t73967[] = {get(b_38241, NM(1844), SITE(45514))}; call(G.th_4312, undefined, t73967, uint32_t(1)); }), TX(2674), (truthy(get(b_38241, NM(1845), SITE(45516))) ? glue({TX(2675), ({ const Value t73968[] = {get(b_38241, NM(1845), SITE(45515))}; call(G.th_4312, undefined, t73968, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_38243, undefined, t73957, uint32_t(8)); })); }); add(t73986, ({ const Value t73970[] = {TX(2676), f4738(TX(2677), get(b_38241, NM(1846), SITE(45518))), f4738(TX(2678), (truthy(get(b_38241, NM(1847), SITE(45523))) ? ({ Value t73974 = ({ const Value t73971 = element(get(b_38241, NM(1847), SITE(45519)), 0.0); invoke(t73971, NM(1563), SITE(45520), nullptr, uint32_t(0)); }); add(t73974, ({ const Value t73972 = get(b_38241, NM(1847), SITE(45521)); ({ const Value t73973[] = {Value(1.0)}; invoke(t73972, NM(211), SITE(45522), t73973, uint32_t(1)); }); })); }) : TX(2))), ({ Value t73977 = glue({TX(2679), (truthy(get(b_38241, NM(1848), SITE(45525))) ? add(TX(2680), get(b_38241, NM(1848), SITE(45524))) : TX(2))}); f4738(t73977, (truthy(get(b_38241, NM(1849), SITE(45528))) ? ({ const Value t73975 = G.U_21; ({ const Value t73976[] = {TX(2681), get(b_38241, NM(1849), SITE(45526))}; invoke(t73975, NM(77), SITE(45527), t73976, uint32_t(2)); }); }) : TX(2))); }), f4738(TX(2682), (truthy(get(b_38241, NM(1850), SITE(45532))) ? glue({({ const Value t73978 = G.U_21; ({ const Value t73979[] = {get(b_38241, NM(1850), SITE(45529))}; invoke(t73978, NM(167), SITE(45530), t73979, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(45531))}) : TX(2))), (truthy(sprint_38246) ? ({ Value t73982 = element(sprint_38246, 0.0); f4738(t73982, add(({ const Value t73980 = element(sprint_38246, 1.0); ({ const Value t73981[] = {Value(1.0)}; invoke(t73980, NM(174), SITE(45533), t73981, uint32_t(1)); }); }), TX(2683))); }) : TX(2)), (truthy(get(b_38241, NM(1851), SITE(45536))) ? f4738(TX(2684), add(({ const Value t73983 = get(b_38241, NM(1851), SITE(45534)); ({ const Value t73984[] = {Value(1.0)}; invoke(t73983, NM(174), SITE(45535), t73984, uint32_t(1)); }); }), TX(2683))) : TX(2)), (truthy(({ const Value t73985 = get(b_38241, NM(1851), SITE(45538)); !truthy(t73985) ? t73985 : get(b_38241, NM(1852), SITE(45539)); })) ? f4738(TX(2685), get(b_38241, NM(1852), SITE(45537))) : TX(2))}; call(table10_38243, undefined, t73970, uint32_t(8)); })); }); add(t73993, ({ const Value t73987[] = {TX(2686), f4738(TX(2687), (truthy(get(b_38241, NM(151), SITE(45541))) ? ({ const Value t73988[] = {get(b_38241, NM(151), SITE(45540))}; call(G.len_4313, undefined, t73988, uint32_t(1)); }) : TX(2))), f4738(TX(2688), (truthy(get(b_38241, NM(299), SITE(45543))) ? ({ const Value t73989[] = {get(b_38241, NM(299), SITE(45542))}; call(G.len_4313, undefined, t73989, uint32_t(1)); }) : TX(2))), f4738(TX(2689), (truthy(get(b_38241, NM(428), SITE(45545))) ? ({ const Value t73990[] = {get(b_38241, NM(428), SITE(45544))}; call(G.len_4313, undefined, t73990, uint32_t(1)); }) : TX(2))), f4738(TX(2690), (truthy(get(b_38241, NM(88), SITE(45547))) ? ({ const Value t73991[] = {get(b_38241, NM(88), SITE(45546))}; call(G.len_4313, undefined, t73991, uint32_t(1)); }) : TX(2))), ({ Value t73992 = (truthy(get(b_38241, NM(1853), SITE(45548))) ? TX(2691) : TX(2692)); f4738(t73992, get(b_38241, NM(1695), SITE(45549))); }), f4738(TX(2693), get(b_38241, NM(1853), SITE(45550)))}; call(table10_38243, undefined, t73987, uint32_t(7)); })); }); add(t73995, glue({TX(2694), (equal(i_38240, Value(1.0)) ? TX(2) : glue({TX(2695), (truthy(get(b_38241, NM(1840), SITE(45551))) ? TX(2696) : TX(2)), (truthy(({ const bool t73994 = less(i_38240, Value(0.0), 0); !t73994 ? Value(t73994) : get(b_38241, NM(1834), SITE(45552)); })) ? TX(2697) : TX(2698)), TX(2649)})), TX(2699)})); });
}
// order2 141856
Value f4742(Value cars6_38254, Value by3_38255) { Globals& G = *now_; if (missing(by3_38255)) by3_38255 = TX(2708); 
Value fun_38256 = Value(function(w4743, "fun", 1, {}, 2)); Value l_38257 = ({ const Value t74001 = cars6_38254; ({ const Value t74002[] = {Value(function(w4744, "", 1, {fun_38256}, 2))}; invoke(t74001, NM(52), SITE(45554), t74002, uint32_t(1)); }); }); Value last4_38258 = made(SHAPE(679), {G.FUN_4322, ({ const Value t74005 = ({ const Value t74003 = cars6_38254; ({ const Value t74004[] = {fun_38256}; invoke(t74003, NM(52), SITE(45555), t74004, uint32_t(1)); }); }); ({ const Value t74006[] = {Value(function(w4745, "", 2, {}, 2))}; invoke(t74005, NM(67), SITE(45556), t74006, uint32_t(1)); }); })});
if (equal(by3_38255, TX(2709))) {
return ({ const Value t74009 = listed({made(SHAPE(679), {TX(2), ({ const Value t74007 = l_38257; ({ const Value t74008[] = {f4746(TX(2709))}; invoke(t74007, NM(67), SITE(45557), t74008, uint32_t(1)); }); })}), last4_38258}); ({ const Value t74010[] = {Value(function(w4748, "", 1, {}, 2))}; invoke(t74009, NM(52), SITE(45558), t74010, uint32_t(1)); }); });
}
if (equal(by3_38255, TX(2710))) {
{
Value g_38268 = Value(object());
for (Walk t74011(({ const Value t74012 = l_38257; ({ const Value t74013[] = {f4746(TX(2710))}; invoke(t74012, NM(67), SITE(45559), t74013, uint32_t(1)); }); })); t74011.next();) { Value c2_38269 = t74011.now();
(void)({ const Value t74017 = ({ const Value t74015 = g_38268; const Value t74016 = glue({Value((std::floor((num(get(c2_38269, NM(395), SITE(45560))) / 10.0)) * 10.0)), TX(494)}); Value t74014 = element(t74015, t74016); if (!truthy(t74014)) { t74014 = Value(array()); put(t74015, t74016, t74014); } t74014; }); ({ const Value t74018[] = {c2_38269}; invoke(t74017, NM(2), SITE(45561), t74018, uint32_t(1)); }); });
}
return ({ const Value t74024 = ({ Arr* t74019 = array(2); spread(t74019, ({ const Value t74022 = ({ const Value t74020 = global(NM(50), SITE(45562)); ({ const Value t74021[] = {g_38268}; invoke(t74020, NM(51), SITE(45563), t74021, uint32_t(1)); }); }); ({ const Value t74023[] = {Value(function(w4749, "", 1, {}, 2))}; invoke(t74022, NM(16), SITE(45564), t74023, uint32_t(1)); }); })); t74019->push(last4_38258); Value{t74019}; }); ({ const Value t74025[] = {Value(function(w4750, "", 1, {}, 2))}; invoke(t74024, NM(52), SITE(45565), t74025, uint32_t(1)); }); });
}
}
return ({ const Value t74031 = ({ Arr* t74026 = array(2); spread(t74026, ({ const Value t74029 = ({ const Value t74027 = G.NAMES8_4321; ({ const Value t74028[] = {Value(0.0), Value((-1.0))}; invoke(t74027, NM(211), SITE(45566), t74028, uint32_t(2)); }); }); ({ const Value t74030[] = {Value(function(w4751, "", 1, {l_38257}, 2))}; invoke(t74029, NM(16), SITE(45567), t74030, uint32_t(1)); }); })); t74026->push(last4_38258); Value{t74026}; }); ({ const Value t74032[] = {Value(function(w4753, "", 1, {}, 2))}; invoke(t74031, NM(52), SITE(45568), t74032, uint32_t(1)); }); });
}
// function 142035
Value w4760(const Call& c) { (void)c;     Value e_38323 = c[0]; 
return Value((num(get(e_38323, NM(7), SITE(45673))) - 0.02));
}
// function 151064
Value w4884(const Call& c) { (void)c;   const Value d_38865 = c.fn->held_()[0];  Value g_38869 = c[0]; 
return Value(({ Value t75234 = get(g_38869, NM(930), SITE(46671)); !equal(t75234, get(d_38865, NM(49), SITE(46672))); }));
}
// standing2 152343
Value w4928(const Call& c) { (void)c;     Value x_38967 = c[0]; Value t75534 = c[1]; if (t75534.undef()) t75534 = Value(object()); const Value t75535 = t75534; needObject(t75535); Value t75536 = get(t75535, NM(263), SITE(46942)); if (t75536.undef()) t75536 = TX(2961); Value day17_38968 = t75536; Value t75537 = get(t75535, NM(1982), SITE(46943)); if (t75537.undef()) t75537 = TX(2); Value them_38969 = t75537; 
Value l_38970 = listed({TX(2451)}); Value s2_38971 = get(get(x_38967, NM(77), SITE(46944)), NM(1983), SITE(46945));
if ((!truthy(s2_38971) || equal(day17_38968, TX(2962)))) {
return ({ const Value t75538 = l_38970; ({ const Value t75539[] = {TX(197)}; invoke(t75538, NM(17), SITE(46946), t75539, uint32_t(1)); }); });
}
Value e_38972 = get(s2_38971, NM(75), SITE(46947)); bool open11_38973 = (({ Value t75540 = get(get(x_38967, NM(217), SITE(46948)), NM(1984), SITE(46949)); equal(t75540, ({ 0.0; undefined; })); }) && less(get(x_38967, NM(115), SITE(46950)), Value(24.0), 2));
if (!equal(them_38969, TX(2453))) {
{
if (!truthy(get(s2_38971, NM(48), SITE(46951)))) {
{
if (!truthy(({ const Value t75541 = e_38972; !truthy(t75541) ? t75541 : Value(less(get(x_38967, NM(115), SITE(46952)), Value(19.0), 3)); }))) {
(void)({ const Value t75542 = l_38970; ({ const Value t75543[] = {TX(2453)}; invoke(t75542, NM(2), SITE(46953), t75543, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_38972, TX(2963)) && equal(get(x_38967, NM(115), SITE(46954)), Value(20.0)))) {
(void)({ const Value t75544 = l_38970; ({ const Value t75545[] = {TX(2454)}; invoke(t75544, NM(2), SITE(46955), t75545, uint32_t(1)); }); });
} else {
if ((open11_38973 && (equal(e_38972, TX(2964)) || (equal(e_38972, TX(2965)) && less(get(x_38967, NM(115), SITE(46956)), Value(20.0), 1))))) {
(void)({ const Value t75546 = l_38970; ({ const Value t75547[] = {TX(2453)}; invoke(t75546, NM(2), SITE(46957), t75547, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t75549 = ({ Value t75548 = get(get(x_38967, NM(217), SITE(46958)), NM(1985), SITE(46959)); !equal(t75548, ({ 0.0; undefined; })); }); t75549 ? Value(t75549) : get(get(x_38967, NM(181), SITE(46960)), NM(1985), SITE(46961)); }))) {
(void)({ const Value t75550 = l_38970; ({ const Value t75551[] = {TX(2452)}; invoke(t75550, NM(2), SITE(46962), t75551, uint32_t(1)); }); });
}
return ({ const Value t75552 = l_38970; ({ const Value t75553[] = {TX(197)}; invoke(t75552, NM(17), SITE(46963), t75553, uint32_t(1)); }); });
}
// function 152665
Value w4973(const Call& c) { (void)c;     Value y_39135 = c[0]; 
return get(y_39135, NM(638), SITE(47296));
}
// function 153015
Value w4993(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_39236 = c.fn->held_()[0]; const Value s2_39235 = c.fn->held_()[1];  Value id_39238 = c[0]; 
return ({ const Value t76180 = ({ const Value t76176 = get(element(G.RIVALS_4663, id_39238), NM(2057), SITE(47522)); ({ const Value t76177[] = {cls_39236}; invoke(t76176, NM(277), SITE(47523), t76177, uint32_t(1)); }); }); !truthy(t76180) ? t76180 : Value(({ Value t76179 = get(element(get(s2_39235, NM(1950), SITE(47524)), id_39238), NM(924), SITE(47525)); less(t76179, ({ const Value t76178[] = {s2_39235}; call(G.stamp2_4713, undefined, t76178, uint32_t(1)); }), 2); })); });
}
// standings 153024
Value f4995(Value s2_39240, Value cls_39241) { 
Value l_39242 = ({ const Value t76183 = ({ const Value t76181 = global(NM(50), SITE(47527)); ({ const Value t76182[] = {element(get(s2_39240, NM(2030), SITE(47528)), cls_39241)}; invoke(t76181, NM(51), SITE(47529), t76182, uint32_t(1)); }); }); ({ const Value t76184[] = {Value(function(w4996, "", 1, {s2_39240}, 2))}; invoke(t76183, NM(16), SITE(47530), t76184, uint32_t(1)); }); });
return ({ const Value t76185 = l_39242; ({ const Value t76186[] = {Value(function(w4997, "", 2, {}, 2))}; invoke(t76185, NM(67), SITE(47531), t76186, uint32_t(1)); }); });
}
// function 153373
Value w5043(const Call& c) { (void)c;   const Value s2_39376 = c.fn->held_()[0];  Value l_39388 = c[0]; 
return Value(({ Value t76765 = get(l_39388, NM(517), SITE(48017)); less(t76765, Value(Jmax(1200.0, num(get(s2_39376, NM(885), SITE(48018))))), 2); }));
}
// k 154737
double f5108(Value i_39612, Value e_39608, Value s2_39607) { Globals& G = *now_; 
return ({ Value t77524 = ({ Value t77522 = get(element(G.T3_4615, i_39612), NM(1860), SITE(48730)); element(t77522, get(e_39608, NM(1337), SITE(48731))); }); (num(t77524) * num(({ const Value t77523[] = {s2_39607, e_39608, i_39612, get(e_39608, NM(1337), SITE(48732))}; call(G.flatK_4705, undefined, t77523, uint32_t(4)); }))); });
}
// simOf 154762
Value f5112(Value s2_39629, Value car3_39630) { Globals& G = *now_; 
Value c2_39631 = ({ Value t77575 = G.CARS4_4610; element(t77575, get(car3_39630, NM(110), SITE(48793))); }); Value t_39632 = ({ Value t77576 = G.TYRES2_4629; element(t77576, get(get(car3_39630, NM(1695), SITE(48794)), NM(56), SITE(48795))); }); Value o_39633 = ({ Value t77581 = G.TYRES2_4629; element(t77581, ({ const Value t77580 = ({ Value t77578; t77578 = ({ const Value t77579 = c2_39631; if (t77579.none()) goto L77577; get(t77579, NM(94), SITE(48796)); }); L77577: t77578; }); truthy(t77580) ? t77580 : TX(3027); })); }); Value f3_39634 = get(car3_39630, NM(1911), SITE(48797));
return made(SHAPE(797), {get(car3_39630, NM(110), SITE(48798)), ({ const Value t77582[] = {get(car3_39630, NM(110), SITE(48799)), ({ const Value t77589 = ({ const Value t77586 = get(car3_39630, NM(1951), SITE(48800)); truthy(t77586) ? t77586 : ({ Value t77584; t77584 = ({ const Value t77585 = get(s2_39629, NM(2034), SITE(48801)); if (t77585.none()) goto L77583; get(t77585, NM(60), SITE(48802)); }); L77583: t77584; }); }); truthy(t77589) ? t77589 : Value(!truthy(({ const Value t77587 = get(s2_39629, NM(1391), SITE(48803)); ({ const Value t77588[] = {Value(function(w5113, "", 1, {car3_39630}, 2))}; invoke(t77587, NM(55), SITE(48804), t77588, uint32_t(1)); }); }))); })}; call(G.ours2_4619, undefined, t77582, uint32_t(2)); }), ({ const Value t77590[] = {car3_39630}; call(G.coatOf_4689, undefined, t77590, uint32_t(1)); }), ({ const Value t77591[] = {car3_39630}; call(G.hornOf_4727, undefined, t77591, uint32_t(1)); }), ({ const Value t77592 = get(car3_39630, NM(441), SITE(48805)); !t77592.none() ? t77592 : null; }), Value(Jround(num(get(car3_39630, NM(1839), SITE(48806))))), Value(Jround(num(get(car3_39630, NM(1846), SITE(48807))))), Value((less(get(car3_39630, NM(1920), SITE(48808)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_39630, NM(1695), SITE(48809)), NM(12), SITE(48810))))), Value(Jround(num(get(car3_39630, NM(1918), SITE(48811))))), ({ const Value t77593[] = {Value(({ double t77601 = ({ double t77596 = (1.0 - (0.06 * (1.0 - (num(get(car3_39630, NM(1839), SITE(48812))) / 100.0)))); (t77596 * num(({ const Value t77594 = f3_39634; ({ const Value t77595[] = {Value(function(w5114, "", 2, {}, 2)), Value(1.0)}; invoke(t77594, NM(498), SITE(48813), t77595, uint32_t(2)); }); }))); }); (t77601 / Jpow(({ Value t77600 = ({ const Value t77597[] = {car3_39630}; call(G.mixPace_4694, undefined, t77597, uint32_t(1)); }); (num(t77600) * (1.0 - ({ double t77599 = G.TRIM2_4734; (t77599 * num(({ const Value t77598 = get(car3_39630, NM(1056), SITE(48814)); truthy(t77598) ? t77598 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4597, undefined, t77593, uint32_t(1)); }), Value((truthy(({ const Value t77602[] = {car3_39630, TX(2756)}; call(G.has7_4681, undefined, t77602, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_39630, NM(1918), SITE(48815)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_39630, NM(588), SITE(48820))) ? (truthy(get(get(car3_39630, NM(588), SITE(48818)), NM(1215), SITE(48819))) ? get(get(car3_39630, NM(588), SITE(48816)), NM(135), SITE(48817)) : TX(3323)) : TX(3324)), ({ const Value t77603[] = {Value(({ double t77606 = ({ double t77605 = ({ Value t77604 = get(t_39632, NM(642), SITE(48821)); (num(t77604) / num(get(o_39633, NM(642), SITE(48822)))); }); (t77605 * (less(get(get(car3_39630, NM(1695), SITE(48823)), NM(12), SITE(48824)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t77606 * (truthy(get(get(car3_39630, NM(531), SITE(48825)), NM(299), SITE(48826))) ? 1.06 : 1.0)); }))}; call(G.r3_4597, undefined, t77603, uint32_t(1)); }), Value((less(get(get(car3_39630, NM(1695), SITE(48827)), NM(12), SITE(48828)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t77615 = get(get(car3_39630, NM(1695), SITE(48832)), NM(56), SITE(48833)); equal(t77615, ({ const Value t77614 = ({ Value t77612; t77612 = ({ const Value t77613 = c2_39631; if (t77613.none()) goto L77611; get(t77613, NM(94), SITE(48834)); }); L77611: t77612; }); truthy(t77614) ? t77614 : TX(3027); })); }) ? Value(0.0) : ({ Value t77610 = made(SHAPE(798), {Value((equal(({ Value t77608; t77608 = ({ const Value t77609 = c2_39631; if (t77609.none()) goto L77607; get(t77609, NM(94), SITE(48829)); }); L77607: t77608; }), TX(3015)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t77610, get(get(car3_39630, NM(1695), SITE(48830)), NM(56), SITE(48831))); })), Value((truthy(get(get(car3_39630, NM(531), SITE(48835)), NM(299), SITE(48836))) ? 1.2 : 1.0)), ({ const Value t77616[] = {Value(({ double t77618 = ({ Value t77617 = get(t_39632, NM(13), SITE(48837)); (num(t77617) / num(get(o_39633, NM(13), SITE(48838)))); }); (t77618 * (truthy(get(get(car3_39630, NM(531), SITE(48839)), NM(299), SITE(48840))) ? 0.98 : 1.0)); }))}; call(G.r3_4597, undefined, t77616, uint32_t(1)); }), get(t_39632, NM(508), SITE(48841)), ({ const Value t77619 = f3_39634; ({ const Value t77620[] = {Value(function(w5115, "", 1, {}, 2))}; invoke(t77619, NM(16), SITE(48842), t77620, uint32_t(1)); }); }), ({ const Value t77621[] = {car3_39630}; call(G.setting_4696, undefined, t77621, uint32_t(1)); }), ({ Obj* t77622 = object(4); t77622->put(NM(2050), Value(0.0)); t77622->put(NM(1913), Value(1.0)); copyInto(t77622, get(car3_39630, NM(179), SITE(48843))); copyInto(t77622, (less(get(car3_39630, NM(676), SITE(48844)), Value(0.0), 1) ? Value(object()) : made(SHAPE(799), {Value(0.0)}))); Value{t77622}; }), ({ Value t77623 = made(SHAPE(800), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t77623, get(get(car3_39630, NM(1695), SITE(48845)), NM(56), SITE(48846))); }), made(SHAPE(801), {Value((truthy(({ const Value t77624[] = {car3_39630, TX(3026)}; call(G.has7_4681, undefined, t77624, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_39630, NM(1839), SITE(48847)))) : Jround(num(get(car3_39630, NM(1839), SITE(48848))))))}), ({ const Value t77625[] = {car3_39630}; call(G.tuneLimits_4825, undefined, t77625, uint32_t(1)); })});
}
Value w5112(const Call& c) { (void)c;  return Value(f5112(c[0], c[1])); }
// function 156259
Value w5226(const Call& c) { (void)c;   const Value i_39966 = c.fn->held_()[0]; const Value A3_39969 = c.fn->held_()[1]; const double S37_39970 = num(c.fn->held_()[2]); const Value coat3_39967 = c.fn->held_()[3];  Value p3_40013 = c[0]; 
return ({ const Value t79293 = p3_40013; ({ const Value t79294[] = {i_39966, Value(((-num(get(({ const Value t79295 = get(A3_39969, NM(583), SITE(50508)); ({ const Value t79296[] = {Value((-1.0))}; invoke(t79295, NM(53), SITE(50509), t79296, uint32_t(1)); }); }), NM(7), SITE(50510)))) * S37_39970)), Value(((-num(get(({ const Value t79297 = get(A3_39969, NM(583), SITE(50511)); ({ const Value t79298[] = {Value((-1.0))}; invoke(t79297, NM(53), SITE(50512), t79298, uint32_t(1)); }); }), NM(126), SITE(50513)))) * S37_39970)), Value(S37_39970), made(SHAPE(832), {coat3_39967, Value((num(lengthOf(get(A3_39969, NM(583), SITE(50514)), SITE(50515))) - 1.0))})}; invoke(t79293, NM(930), SITE(50516), t79294, uint32_t(5)); }); });
}
// at 157505
Value w5338(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_40431 = num(c.fn->held_()[0]); const Value a2_40428 = c.fn->held_()[1]; const Value c2_40426 = c.fn->held_()[2]; const Value x_40434 = c.fn->held_()[3]; const double d_40433 = num(c.fn->held_()[4]); const Value ex_40432 = c.fn->held_()[5]; const Value y02_40435 = c.fn->held_()[6]; const Value up6_40430 = c.fn->held_()[7];  Value t_40439 = c[0]; 
if (less(t_40439, Value(cut3_40431), 3)) {
{
Value q2_40442 = ({ const Value t80137 = a2_40428; ({ const Value t80138[] = {t_40439}; invoke(t80137, NM(53), SITE(51050), t80138, uint32_t(1)); }); });
for (Walk t80139(get(q2_40442, NM(2189), SITE(51051))); t80139.next();) { Value m4_40443 = t80139.now();
(void)({ const Value t80140 = get(c2_40426, NM(909), SITE(51052)); set(m4_40443, NM(909), t80140, SITE(51053)); t80140; });
}
return q2_40442;
}
}
double run9_40440 = ({ Value t80143 = ({ const Value t80141[] = {t_40439, Value(0.6), Value(0.75)}; call(G.S16_4930, undefined, t80141, uint32_t(3)); }); (num(t80143) * (1.0 - (0.55 * num(({ const Value t80142[] = {t_40439, Value(1.5), Value(cut3_40431)}; call(G.S16_4930, undefined, t80142, uint32_t(3)); }))))); }); Value m3_40441 = ({ const Value t80144[] = {t_40439, get(c2_40426, NM(909), SITE(51054)), x_40434, Value(d_40433), made(SHAPE(104), {(less(t_40439, Value(0.7), 0) ? TX(3932) : ({ 0.0; undefined; }))})}; call(G.lies2_4937, undefined, t80144, uint32_t(5)); });
if (less(t_40439, Value(0.7), 0)) {
(void)({ const Value t80145[] = {m3_40441, add(ex_40432, Value((d_40433 * 0.12))), add(y02_40435, Value((0.03 * num(({ const Value t80146[] = {Value(Jmin(num(t_40439), 0.6)), Value(0.02)}; call(G.swing2_4918, undefined, t80146, uint32_t(2)); })))))}; call(G.reach5_4933, undefined, t80145, uint32_t(3)); });
} else {
(void)({ const Value t80147[] = {m3_40441, add(ex_40432, Value((d_40433 * 0.5))), Value((G.LIE_4932 + 0.34))}; call(G.reach5_4933, undefined, t80147, uint32_t(3)); });
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40430}), listed({m3_40441}), listed({({ const Value t80148[] = {x_40434, Value(d_40433)}; call(G.board7_4934, undefined, t80148, uint32_t(2)); })}), listed({Value(function(w5339, "", 1, {ex_40432, t_40439, Value(run9_40440), y02_40435}, 2))})});
}
// function 158135
Value w5406(const Call& c) { Globals& G = *now_; (void)c;     Value p4_40662 = c[0]; 
return ({ const Value t80730[] = {p4_40662, Value(0.1), TX(4072)}; call(G.spanner_1527, undefined, t80730, uint32_t(3)); });
}
// at 158388
Value w5422(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40710 = num(c.fn->held_()[0]); const double y12_40711 = num(c.fn->held_()[1]); const Value mx_40712 = c.fn->held_()[2]; const double dir_40713 = num(c.fn->held_()[3]); const Value X_40709 = c.fn->held_()[4]; const double up6_40708 = num(c.fn->held_()[5]); const Value G16_40707 = c.fn->held_()[6]; const bool clu_40714 = truthy(c.fn->held_()[7]);  Value t_40715 = c[0]; 
double down5_40716 = ({ Value t80794 = ({ const Value t80790[] = {t_40715, Value(0.8), Value(1.8)}; call(G.S17_4946, undefined, t80790, uint32_t(3)); }); (num(t80794) * ({ double t80793 = (1.0 - (0.5 * num(({ const Value t80791[] = {t_40715, Value(3.48), Value(3.8)}; call(G.S17_4946, undefined, t80791, uint32_t(3)); })))); (t80793 - (0.5 * num(({ const Value t80792[] = {t_40715, Value(3.9), Value(4.22)}; call(G.S17_4946, undefined, t80792, uint32_t(3)); })))); })); }); Value y_40717 = ({ const Value t80795[] = {Value(y02_40710), Value(y12_40711), Value(down5_40716)}; call(G.mix22_4942, undefined, t80795, uint32_t(3)); }); Value show4_40718 = ({ const Value t80796[] = {t_40715, Value(1.85), Value(3.4)}; call(G.on4_4947, undefined, t80796, uint32_t(3)); }); double nose_40719 = ({ Value t80799 = ({ const Value t80797[] = {t_40715, Value(2.2), Value(2.5)}; call(G.S17_4946, undefined, t80797, uint32_t(3)); }); (num(t80799) * (1.0 - num(({ const Value t80798[] = {t_40715, Value(2.85), Value(3.1)}; call(G.S17_4946, undefined, t80798, uint32_t(3)); })))); }); bool fresh4_40720 = less(t_40715, Value(2.95), 1); Value m3_40721 = ({ Value t80800 = listed({listed({Value(0.0), mx_40712, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.85), mx_40712, TX(4082)}), listed({Value(1.85), mx_40712, TX(61)}), listed({Value(3.4), mx_40712, TX(4082)}), listed({Value(4.25), mx_40712, TX(1418), made(SHAPE(104), {TX(3932)})})}); f5320(t_40715, TX(2885), t80800, made(SHAPE(183), {Value(dir_40713)})); }); Value hx7_40722 = add(mx_40712, Value((dir_40713 * num(({ const Value t80801[] = {Value(0.38), Value(0.2), Value(nose_40719)}; call(G.mix22_4942, undefined, t80801, uint32_t(3)); }))))); Value hy2_40723 = ({ const Value t80802[] = {Value(1.36), Value(1.6), Value(nose_40719)}; call(G.mix22_4942, undefined, t80802, uint32_t(3)); });
if ((less(t_40715, Value(0.85), 0) || less(t_40715, Value(4.25), 1))) {
(void)({ double t80804 = (num(X_40709) - (dir_40713 * 0.22)); f5321(m3_40721, Value(t80804), Value((Jmin((y02_40710 + 0.06), 1.9) + (0.035 * num(({ const Value t80803[] = {t_40715, Value((less(t_40715, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4918, undefined, t80803, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_40718)) {
{
(void)({ double t80805 = (num(hy2_40723) - 0.03); f5321(m3_40721, hx7_40722, Value(t80805), made(SHAPE(856), {Value(1.0)})); });
(void)({ const double t80806 = (0.1 + (0.25 * nose_40719)); set(get(m3_40721, NM(633), SITE(51395)), NM(604), Value(t80806), SITE(51396)); t80806; });
(void)({ const double t80807 = (0.06 * nose_40719); set(get(m3_40721, NM(633), SITE(51397)), NM(639), Value(t80807), SITE(51398)); t80807; });
}
} else {
(void)({ double t80808 = (num(X_40709) - (dir_40713 * 0.34)); Value t80809 = add(y_40717, Value(0.14)); f5321(m3_40721, Value(t80808), t80809, made(SHAPE(856), {Value(1.0)})); });
}
}
return made(SHAPE(866), {made(SHAPE(247), {Value(up6_40708)}), Value(up6_40708), listed({m3_40721}), listed({Value(function(w5423, "", 1, {X_40709, y_40717, G16_40707, Value(down5_40716), show4_40718, hx7_40722, Value(dir_40713), hy2_40723, Value(clu_40714), Value(fresh4_40720), Value(nose_40719), t_40715}, 2))})});
}
// function 158730
Value w5439(const Call& c) { (void)c;   const double L3_40813 = num(c.fn->held_()[0]); const Value dim12_40810 = c.fn->held_()[1]; const bool sn_40814 = truthy(c.fn->held_()[2]); const Value d_40809 = c.fn->held_()[3]; const Value R3_40807 = c.fn->held_()[4]; const Value hz_40815 = c.fn->held_()[5];  Value p2_40825 = c[0]; 
Value roofs_40826 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4101)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4102)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4103)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4101)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4102)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4103)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4101)})});
for (Walk t81049(roofs_40826); t81049.next();) { const Value t81050 = listOf(t81049.now()); Value a2_40828 = element(t81050, 0.0); Value b_40829 = element(t81050, 1.0); Value z_40830 = element(t81050, 2.0); Value c2_40831 = element(t81050, 3.0);
if (less(a2_40828, Value(L3_40813), 0)) {
{
(void)({ const Value t81051 = p2_40825; ({ const Value t81052[] = {a2_40828, Value(0.0), b_40829, Value((num(z_40830) * 0.62)), ({ const Value t81053[] = {c2_40831}; call(dim12_40810, undefined, t81053, uint32_t(1)); }), Value(0.0)}; invoke(t81051, NM(126), SITE(51545), t81052, uint32_t(6)); }); });
(void)({ const Value t81054 = p2_40825; ({ const Value t81055[] = {listed({listed({Value((num(a2_40828) - 0.1)), Value((num(z_40830) * 0.62))}), listed({add(a2_40828, Value((num(b_40829) * 0.5))), z_40830}), listed({add(add(a2_40828, b_40829), Value(0.1)), Value((num(z_40830) * 0.62))})}), ({ const Value t81056[] = {(sn_40814 ? TX(4104) : TX(4105))}; call(dim12_40810, undefined, t81056, uint32_t(1)); }), Value(0.0)}; invoke(t81054, NM(221), SITE(51546), t81055, uint32_t(3)); }); });
{ double n3_40832 = 0.0;
for (; (n3_40832 < 2.0); (n3_40832 = (n3_40832 + 1.0))) {
(void)({ const Value t81058 = p2_40825; ({ const Value t81059[] = {({ Value t81061 = add(a2_40828, Value(0.2)); add(t81061, Value(({ double t81060 = n3_40832; (t81060 * (num(b_40829) - 0.65)); }))); }), Value((num(z_40830) * 0.3)), Value(0.22), Value(0.26), ((less(d_40809, Value(0.5), 0) && less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3774) : ({ const Value t81062[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim12_40810, undefined, t81062, uint32_t(1)); })), Value(0.0)}; invoke(t81058, NM(126), SITE(51547), t81059, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_40827 = (equal(hz_40815, TX(4062)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_40815, TX(4063)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_40815, TX(4060)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_40833 = 0.0;
for (; (a2_40833 < L3_40813); (void)(a2_40833 = (a2_40833 + 0.16))) {
{
double y_40834 = ({ double t81064 = (0.88 + (0.05 * std::sin((a2_40833 * 9.0)))); (t81064 + (0.04 * num(call(R3_40807, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t81065 = p2_40825; ({ const Value t81066[] = {Value(a2_40833), Value((y_40834 - 0.1)), Value(0.14), ({ const Value t81067[] = {({ const Value t81068 = leaf4_40827; ({ const Value t81069[] = {Value(function(w5440, "", 1, {R3_40807}, 2))}; invoke(t81068, NM(16), SITE(51548), t81069, uint32_t(1)); }); })}; call(dim12_40810, undefined, t81067, uint32_t(1)); }), Value(0.0)}; invoke(t81065, NM(112), SITE(51549), t81066, uint32_t(5)); }); });
}
} }
(void)({ const Value t81070 = p2_40825; ({ const Value t81071[] = {Value(0.0), Value(0.0), Value(L3_40813), Value(0.82), ({ const Value t81072[] = {({ const Value t81073 = leaf4_40827; ({ const Value t81074[] = {Value(function(w5441, "", 1, {}, 2))}; invoke(t81073, NM(16), SITE(51550), t81074, uint32_t(1)); }); })}; call(dim12_40810, undefined, t81072, uint32_t(1)); }), Value(0.0)}; invoke(t81070, NM(126), SITE(51551), t81071, uint32_t(6)); }); });
{ double n3_40837 = 0.0;
for (; (n3_40837 < (L3_40813 * 12.0)); (n3_40837 = (n3_40837 + 1.0))) {
(void)({ const Value t81076 = p2_40825; ({ const Value t81077[] = {Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * L3_40813)), Value((0.1 + (num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_40807, undefined, nullptr, uint32_t(0)))))), ({ const Value t81078[] = {({ const Value t81079 = leaf4_40827; ({ const Value t81080[] = {Value(function(w5442, "", 1, {R3_40807}, 2))}; invoke(t81079, NM(16), SITE(51552), t81080, uint32_t(1)); }); })}; call(dim12_40810, undefined, t81078, uint32_t(1)); }), Value(0.0)}; invoke(t81076, NM(112), SITE(51553), t81077, uint32_t(5)); }); });
} }
if (sn_40814) {
{ double a2_40839 = 0.0;
for (; (a2_40839 < L3_40813); (void)(a2_40839 = (a2_40839 + 0.16))) {
(void)({ const Value t81082 = p2_40825; ({ const Value t81083[] = {Value(a2_40839), Value((0.86 + (0.05 * std::sin((a2_40839 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t81084[] = {TX(4071)}; call(dim12_40810, undefined, t81084, uint32_t(1)); }), Value(0.0)}; invoke(t81082, NM(216), SITE(51554), t81083, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 158836
Value w5458(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40881 = c[0]; 
(void)({ const Value t81250 = p2_40881; ({ const Value t81251[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t81250, NM(315), SITE(51643), t81251, uint32_t(3)); }); });
(void)({ const Value t81252 = p2_40881; ({ const Value t81253[] = {TX(4122), ({ const Value t81254 = p2_40881; ({ const Value t81255[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t81256[] = {TX(4123)}; call(dim12_40810, undefined, t81256, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t81257[] = {TX(4124)}; call(dim12_40810, undefined, t81257, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t81258[] = {TX(3981)}; call(dim12_40810, undefined, t81258, uint32_t(1)); })})}; invoke(t81254, NM(236), SITE(51644), t81255, uint32_t(7)); }); })}; invoke(t81252, NM(217), SITE(51645), t81253, uint32_t(2)); }); });
(void)({ const Value t81259 = p2_40881; ({ const Value t81260[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t81261[] = {TX(1697)}; call(dim12_40810, undefined, t81261, uint32_t(1)); })}; invoke(t81259, NM(126), SITE(51646), t81260, uint32_t(5)); }); });
return undefined;
}
// function 158876
Value w5464(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40896 = c[0]; 
(void)({ const Value t81321 = p2_40896; ({ const Value t81322[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t81321, NM(315), SITE(51667), t81322, uint32_t(3)); }); });
for (Walk t81323(listed({Value(0.12), Value(0.66)})); t81323.next();) { Value a2_40897 = t81323.now();
(void)({ const Value t81324 = p2_40896; ({ const Value t81325[] = {a2_40897, Value(0.06), Value(0.055), TX(210)}; invoke(t81324, NM(112), SITE(51668), t81325, uint32_t(4)); }); });
}
(void)({ const Value t81326 = p2_40896; ({ const Value t81327[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t81328[] = {TX(1697)}; call(dim12_40810, undefined, t81328, uint32_t(1)); }), Value(0.02)}; invoke(t81326, NM(183), SITE(51669), t81327, uint32_t(3)); }); });
(void)({ const Value t81329 = p2_40896; ({ const Value t81330[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t81331[] = {TX(1697)}; call(dim12_40810, undefined, t81331, uint32_t(1)); }), Value(0.02)}; invoke(t81329, NM(183), SITE(51670), t81330, uint32_t(3)); }); });
(void)({ const Value t81332 = p2_40896; ({ const Value t81333[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t81334[] = {TX(1697)}; call(dim12_40810, undefined, t81334, uint32_t(1)); }), Value(0.016)}; invoke(t81332, NM(221), SITE(51671), t81333, uint32_t(4)); }); });
{ double n3_40898 = 1.0;
for (; (n3_40898 < 7.0); (n3_40898 = (n3_40898 + 1.0))) {
(void)({ const Value t81336 = p2_40896; ({ const Value t81337[] = {listed({listed({Value((0.04 + (n3_40898 * 0.1))), Value((0.91 - (n3_40898 * 0.017)))}), listed({Value((0.12 + (n3_40898 * 0.075))), Value(0.48)})}), ({ const Value t81338[] = {TX(1697)}; call(dim12_40810, undefined, t81338, uint32_t(1)); }), Value(0.007)}; invoke(t81336, NM(183), SITE(51672), t81337, uint32_t(3)); }); });
} }
(void)({ const Value t81339 = p2_40896; ({ const Value t81340[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t81341[] = {TX(4068)}; call(dim12_40810, undefined, t81341, uint32_t(1)); }), Value(0.026)}; invoke(t81339, NM(183), SITE(51673), t81340, uint32_t(3)); }); });
(void)({ const Value t81342 = p2_40896; ({ const Value t81343[] = {Value(0.3), Value(0.5), Value(function(w5465, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t81342, NM(431), SITE(51674), t81343, uint32_t(5)); }); });
return undefined;
}
// sink 160946
Value f5625(Value t_41356, double dead2_41351) { Globals& G = *now_; 
return ({ const Value t82737[] = {Value((-0.05)), Value(G.CHIN_5104), Value(Jpow(num(({ const Value t82738[] = {Value((((num(t_41356) - dead2_41351) + 0.2) / 1.1))}; call(G.clamp38_5079, undefined, t82738, uint32_t(1)); })), 2.0))}; call(G.mix25_5078, undefined, t82737, uint32_t(3)); });
}
// fx 161002
Value w5643(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41395 = c.fn->held_()[0]; const double dies_41388 = num(c.fn->held_()[1]); const Value G16_41386 = c.fn->held_()[2]; const Value d_41384 = c.fn->held_()[3]; const double len2_41389 = num(c.fn->held_()[4]);  Value x_41407 = c[0]; Value V3_41408 = c[1]; 
if ((less(t_41395, Value(0.7), 1) && less(t_41395, Value((dies_41388 + 1.5)), 0))) {
(void)({ const Value t82809[] = {x_41407, V3_41408, G16_41386, get(d_41384, NM(110), SITE(52475)), t_41395, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t82810[] = {t_41395, Value(dies_41388), Value((dies_41388 + 1.5))}; call(G.S19_5083, undefined, t82810, uint32_t(3)); })))))}; call(G.hazy_5099, undefined, t82809, uint32_t(8)); });
}
if (less(t_41395, Value(2.6), 1)) {
(void)({ const Value t82811[] = {x_41407, V3_41408, G16_41386, t_41395, Value(({ double t82814 = (0.55 * num(({ const Value t82812[] = {t_41395, Value(2.6), Value(5.0)}; call(G.S19_5083, undefined, t82812, uint32_t(3)); }))); (t82814 * (1.0 - (0.8 * num(({ const Value t82813[] = {t_41395, Value((dies_41388 + 2.0)), Value(len2_41389)}; call(G.S19_5083, undefined, t82813, uint32_t(3)); }))))); }))}; call(G.fumes2_5116, undefined, t82811, uint32_t(5)); });
}
return undefined;
}
// x 161068
Value f5669(Value t_41496, double hit2_41490) { Globals& G = *now_; 
return (less(t_41496, Value(hit2_41490), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_41496) / hit2_41490)), 1.35)) + 0.5)) : ({ const Value t82938[] = {Value(0.5), Value(0.0), ({ const Value t82939[] = {t_41496, Value(hit2_41490), Value((hit2_41490 + 0.35))}; call(G.S19_5083, undefined, t82939, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82938, uint32_t(3)); }));
}
// view 161100
Value w5680(const Call& c) { Globals& G = *now_; (void)c;   const double half__41522 = num(c.fn->held_()[0]); const Value P14_41518 = c.fn->held_()[1];  Value t_41526 = c[0]; 
return (less(t_41526, Value(half__41522), 0) ? listed({({ const Value t82995[] = {Value((num(get(P14_41518, NM(128), SITE(52622))) - 0.5)), Value((num(get(P14_41518, NM(128), SITE(52623))) - 0.3)), ({ const Value t82996[] = {t_41526, Value(1.0), Value(4.0)}; call(G.S19_5083, undefined, t82996, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82995, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_41518, NM(128), SITE(52624)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 162153
Value w5862(const Call& c) { (void)c;   const Value mem_42192 = c.fn->held_()[0];  Value a2_42202 = c[0]; Value b_42203 = c[1]; 
return Value(({ Value t84222 = ({ const Value t84220 = element(mem_42192, a2_42202); !t84220.none() ? t84220 : Value((-99.0)); }); (num(t84222) - num(({ const Value t84221 = element(mem_42192, b_42203); !t84221.none() ? t84221 : Value((-99.0)); }))); }));
}
// filmsFor 164815
Value f5969(Value a2_42671, Value s2_42672, Value n3_42673, Value show4_42674) { 
Value l_42675 = Value(array());
for (Walk t85043(listed({Value(function(w5970, "", 0, {a2_42671, s2_42672, n3_42673, show4_42674}, 2)), Value(function(w5971, "", 0, {a2_42671, s2_42672, n3_42673}, 2)), Value(function(w5972, "", 0, {a2_42671, s2_42672, n3_42673}, 2))})); t85043.next();) { Value f3_42676 = t85043.now();
{ try {
Value q2_42677 = call(f3_42676, undefined, nullptr, uint32_t(0));
if (truthy(q2_42677)) {
(void)({ const Value t85045 = l_42675; ({ const Value t85046[] = {q2_42677}; invoke(t85045, NM(2), SITE(54019), t85046, uint32_t(1)); }); });
}
}
 catch (Thrown& t85044) { (void)t85044; Value e_42678 = t85044.v;
(void)({ const Value t85047 = global(NM(2280), SITE(54020)); ({ const Value t85048[] = {TX(4620), e_42678}; invoke(t85047, NM(36), SITE(54021), t85048, uint32_t(2)); }); });
} }
}
for (Walk t85049(l_42675); t85049.next();) { Value f3_42679 = t85049.now();
{
Value c2_42680 = (equal(get(f3_42679, NM(49), SITE(54032)), TX(4460)) ? ({ const Value t85050 = get(n3_42673, NM(1391), SITE(54022)); ({ const Value t85051[] = {Value((-1.0))}; invoke(t85050, NM(53), SITE(54023), t85051, uint32_t(1)); }); }) : (equal(get(f3_42679, NM(49), SITE(54031)), TX(4586)) ? ({ const Value t85052 = get(n3_42673, NM(1391), SITE(54024)); ({ const Value t85053[] = {Value((-1.0))}; invoke(t85052, NM(53), SITE(54025), t85053, uint32_t(1)); }); }) : (equal(get(f3_42679, NM(49), SITE(54030)), TX(2750)) ? ({ const Value t85054 = get(n3_42673, NM(1391), SITE(54026)); ({ const Value t85055[] = {Value(function(w5973, "", 1, {f3_42679}, 2))}; invoke(t85054, NM(355), SITE(54027), t85055, uint32_t(1)); }); }) : ({ const Value t85056 = get(s2_42672, NM(1391), SITE(54028)); ({ const Value t85057[] = {Value(function(w5974, "", 1, {f3_42679}, 2))}; invoke(t85056, NM(355), SITE(54029), t85057, uint32_t(1)); }); }))));
if (less(({ Value t85059; t85059 = ({ const Value t85060 = c2_42680; if (t85060.none()) goto L85058; get(t85060, NM(1839), SITE(54033)); }); L85058: t85059; }), Value(0.0), 1)) {
(void)({ const Value t85061 = f5112(n3_42673, c2_42680); set(f3_42679, NM(2281), t85061, SITE(54034)); t85061; });
}
}
}
return l_42675;
}
// evened 425
Value w6153(const Call& c) { (void)c;     Box* l_43272 = box(c[0]); 
{ double n3_43273 = 0.0;
for (; (n3_43273 < 2.0); (n3_43273 = (n3_43273 + 1.0))) {
{
Value a2_43274 = l_43272->v;
(void)(l_43272->v = Value(array()));
(void)({ const Value t87749 = a2_43274; ({ const Value t87750[] = {Value(function(w6154, "", 2, {a2_43274, Value(reinterpret_cast<uint64_t>(l_43272), 0)}, 2))}; invoke(t87749, NM(21), SITE(56886), t87750, uint32_t(1)); }); });
}
} }
return l_43272->v;
}
// back 1239
Value w6276(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43697 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_43839 = c[0]; Value S37_43840 = c[1]; Value D9_43841 = c[2]; 
Value I2_43842 = get(self, NM(2506), SITE(57787)); Value dim12_43843 = TX(5214);
(void)({ const Value t88833 = p_43839; ({ const Value t88834[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5215), TX(5216), Value(1.4)}; invoke(t88833, NM(278), SITE(57788), t88834, uint32_t(5)); }); });
(void)({ const Value t88835 = p_43839; ({ const Value t88836[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5168), TX(5217)}; invoke(t88835, NM(82), SITE(57789), t88836, uint32_t(7)); }); });
(void)({ const Value t88837 = p_43839; ({ const Value t88838[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5168), TX(5217)}; invoke(t88837, NM(82), SITE(57790), t88838, uint32_t(7)); }); });
for (Walk t88839(listed({Value((-90.0)), Value(90.0)})); t88839.next();) { Value x_43844 = t88839.now();
{
(void)({ const Value t88840 = p_43839; ({ const Value t88841[] = {x_43844, Value((-14.0)), Value(65.0), TX(5218)}; invoke(t88840, NM(231), SITE(57791), t88841, uint32_t(4)); }); });
(void)({ const Value t88842 = p_43839; ({ const Value t88843[] = {x_43844, Value((-14.0)), Value(63.6), TX(5219), TX(5220)}; invoke(t88842, NM(683), SITE(57792), t88843, uint32_t(5)); }); });
(void)({ const Value t88844 = p_43839; ({ const Value t88845[] = {x_43844, Value((-14.0)), Value(55.0), Value(14.0), TX(5221)}; invoke(t88844, NM(47), SITE(57793), t88845, uint32_t(5)); }); });
}
}
(void)({ const Value t88846 = p_43839; ({ const Value t88847[] = {S37_43840, Value(61.0), made(SHAPE(1120), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_43842, I2_43842, I2_43842}), TX(5222)})}; invoke(t88846, NM(2508), SITE(57794), t88847, uint32_t(3)); }); });
(void)({ const Value t88848 = p_43839; ({ const Value t88849[] = {S37_43840, get(S37_43840, NM(1097), SITE(57795)), get(S37_43840, NM(288), SITE(57796)), Value(58.0), Value(5.4), TX(5223)}; invoke(t88848, NM(901), SITE(57797), t88849, uint32_t(6)); }); });
(void)({ const Value t88850 = p_43839; ({ const Value t88851[] = {S37_43840, Value(42.0), Value(13.0), I2_43842, made(SHAPE(1112), {DIN3_43697, I2_43842})}; invoke(t88850, NM(2509), SITE(57798), t88851, uint32_t(5)); }); });
(void)({ const Value t88852 = p_43839; ({ const Value t88853[] = {add(TX(5224), get(S37_43840, NM(2510), SITE(57799))), Value(90.0), Value((-33.0)), Value(7.6), dim12_43843}; invoke(t88852, NM(596), SITE(57800), t88853, uint32_t(5)); }); });
(void)({ Value t88854 = f6255(D9_43841, TOP13_43706, bodyOf3_43696); f6266(p_43839, (-90.0), (-14.0), 66.0, t88854, made(SHAPE(1121), {Value(20.0), I2_43842, Value((-126.0)), Value(126.0)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t88855 = p_43839; ({ const Value t88856[] = {get(U2_43695, NM(115), SITE(57801)), Value((-90.0)), Value((-33.0)), Value(8.0), dim12_43843}; invoke(t88855, NM(596), SITE(57802), t88856, uint32_t(5)); }); });
for (Walk t88857(({ const Value t88859 = listed({Value((-48.0)), Value(14.0)}); invoke(t88859, NM(51), SITE(57803), nullptr, uint32_t(0)); })); t88857.next();) { const Value t88858 = listOf(t88857.now()); Value i_43845 = element(t88858, 0.0); Value y_43846 = element(t88858, 1.0);
{
(void)({ const Value t88860 = p_43839; ({ const Value t88861[] = {Value(0.0), y_43846, Value(25.0), TX(5218)}; invoke(t88860, NM(231), SITE(57804), t88861, uint32_t(4)); }); });
(void)({ const Value t88862 = p_43839; ({ const Value t88863[] = {Value(0.0), y_43846, Value(23.8), TX(5219), TX(5220)}; invoke(t88862, NM(683), SITE(57805), t88863, uint32_t(5)); }); });
{ double k_43847 = 0.0;
for (; (k_43847 <= 4.0); (k_43847 = (k_43847 + 1.0))) {
{
Value w_43848 = ({ const Value t88865[] = {Value(((-60.0) + (k_43847 * 30.0)))}; call(clk2_43684, undefined, t88865, uint32_t(1)); }); double c2_43849 = std::cos(num(w_43848)); double s2_43850 = std::sin(num(w_43848));
(void)({ const Value t88866 = p_43839; ({ const Value t88867[] = {((truthy(i_43845) ? (k_43847 == 4.0) : (k_43847 == 0.0)) ? TX(5222) : I2_43842), Value((truthy(Jmod(k_43847, 2.0)) ? 1.1 : 2.0)), Value((c2_43849 * 20.5)), add(y_43846, Value((s2_43850 * 20.5))), Value((c2_43849 * 15.0)), add(y_43846, Value((s2_43850 * 15.0)))}; invoke(t88866, NM(48), SITE(57806), t88867, uint32_t(6)); }); });
}
} }
(void)({ const Value t88868 = p_43839; ({ const Value t88869[] = {(truthy(i_43845) ? TX(5134) : TX(5131)), Value(0.0), add(y_43846, Value(14.0)), Value(7.0), dim12_43843, made(SHAPE(108), {Value(5.4)})}; invoke(t88868, NM(596), SITE(57807), t88869, uint32_t(6)); }); });
}
}
{ double i_43851 = 0.0;
for (; (i_43851 < 7.0); (i_43851 = (i_43851 + 1.0))) {
(void)({ const Value t88871 = p_43839; ({ const Value t88872[] = {Value(((-146.0) + (i_43851 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5160), TX(5225), Value(0.8)}; invoke(t88871, NM(82), SITE(57808), t88872, uint32_t(8)); }); });
} }
(void)({ const Value t88873 = p_43839; ({ const Value t88874[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5160), TX(5225), Value(0.8)}; invoke(t88873, NM(82), SITE(57809), t88874, uint32_t(8)); }); });
return undefined;
}
// back 2141
Value w6343(const Call& c) { (void)c;   const Value LEAN4_43700 = c.fn->held_()[0];  Value p_44310 = c[0]; Value S37_44311 = c[1]; Value D9_44312 = c[2]; 
Value W8_44313 = TX(4071);
(void)({ const Value t90141 = p_44310; ({ const Value t90142[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t90143 = p_44310; ({ const Value t90144[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5516), TX(5517), TX(5396)}; invoke(t90143, NM(1062), SITE(58550), t90144, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90141, NM(278), SITE(58551), t90142, uint32_t(5)); }); });
(void)({ const Value t90145 = p_44310; ({ const Value t90146[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1534), TX(5518), Value(1.2)}; invoke(t90145, NM(278), SITE(58552), t90146, uint32_t(5)); }); });
(void)({ const Value t90147 = p_44310; ({ const Value t90148[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5158)}; invoke(t90147, NM(231), SITE(58553), t90148, uint32_t(4)); }); });
(void)({ const Value t90149 = p_44310; ({ const Value t90150[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t90151 = p_44310; ({ const Value t90152[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t90151, NM(1047), SITE(58554), t90152, uint32_t(3)); }); })}; invoke(t90149, NM(47), SITE(58555), t90150, uint32_t(5)); }); });
(void)({ const Value t90153 = p_44310; ({ const Value t90154[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5519)}; invoke(t90153, NM(47), SITE(58556), t90154, uint32_t(5)); }); });
(void)({ const Value t90155 = p_44310; ({ const Value t90156[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(234), TX(5489)}; invoke(t90155, NM(683), SITE(58557), t90156, uint32_t(5)); }); });
(void)({ const Value t90157 = p_44310; ({ const Value t90158[] = {S37_44311, get(S37_44311, NM(1097), SITE(58558)), get(S37_44311, NM(288), SITE(58559)), Value(86.0), Value(7.0), TX(5520)}; invoke(t90157, NM(901), SITE(58560), t90158, uint32_t(6)); }); });
(void)({ const Value t90159 = p_44310; ({ const Value t90160[] = {S37_44311, Value(86.0), made(SHAPE(1111), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W8_44313, TX(5521), W8_44313}), TX(5188)})}; invoke(t90159, NM(2508), SITE(58561), t90160, uint32_t(3)); }); });
(void)({ const Value t90161 = p_44310; ({ const Value t90162[] = {S37_44311, Value(64.0), Value(14.0), W8_44313, made(SHAPE(1112), {LEAN4_43700, TX(5172)})}; invoke(t90161, NM(2509), SITE(58562), t90162, uint32_t(5)); }); });
(void)({ const Value t90163 = p_44310; ({ const Value t90164[] = {add(add(TX(5175), get(S37_44311, NM(2510), SITE(58563))), TX(2674)), Value(0.0), Value((-44.0)), Value(7.0), TX(5521), made(SHAPE(1115), {Value(52.0)})}; invoke(t90163, NM(596), SITE(58564), t90164, uint32_t(6)); }); });
for (Walk t90165(listed({listed({Value((-122.0)), TX(5132)}), listed({Value(122.0), TX(5131)})})); t90165.next();) { const Value t90166 = listOf(t90165.now()); Value x_44314 = element(t90166, 0.0); Value n3_44315 = element(t90166, 1.0);
{
(void)({ const Value t90167 = p_44310; ({ const Value t90168[] = {Value((num(x_44314) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5494), TX(5522), Value(0.8)}; invoke(t90167, NM(82), SITE(58565), t90168, uint32_t(8)); }); });
(void)({ const Value t90169 = p_44310; ({ const Value t90170[] = {n3_44315, x_44314, Value(60.0), Value(6.6), TX(5521), made(SHAPE(1115), {Value(28.0)})}; invoke(t90169, NM(596), SITE(58566), t90170, uint32_t(6)); }); });
{ double i_44316 = 1.0;
for (; (i_44316 < 4.0); (i_44316 = (i_44316 + 1.0))) {
(void)({ const Value t90172 = p_44310; ({ const Value t90173[] = {TX(5522), Value(1.0), Value((num(x_44314) - 9.0)), Value(((-24.0) + (i_44316 * 18.5))), Value((num(x_44314) - 6.0)), Value(((-24.0) + (i_44316 * 18.5)))}; invoke(t90172, NM(48), SITE(58567), t90173, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 2498
Value w6371(const Call& c) { (void)c;   const Value p_44528 = c.fn->held_()[0]; const Value v_44531 = c.fn->held_()[1]; const Value on13_44536 = c.fn->held_()[2];  const Value t90729 = listOf(c[0]); Value x02_44537 = element(t90729, 0.0); Value y_44538 = element(t90729, 1.0); Value c2_44539 = element(t90729, 2.0); Value i_44540 = c[1]; 
Value x_44541 = (truthy(({ const bool t90730 = ((6.0 * num(get(p_44528, NM(135), SITE(58889)))) <= 5.0); !t90730 ? Value(t90730) : i_44540; })) ? Value((num(x02_44537) - 10.0)) : x02_44537);
(void)({ const Value t90731 = p_44528; ({ const Value t90732[] = {x_44541, y_44538, Value(8.6), TX(4527)}; invoke(t90731, NM(231), SITE(58890), t90732, uint32_t(4)); }); });
(void)({ const Value t90733 = p_44528; ({ const Value t90734[] = {x_44541, y_44538, Value(7.0), c2_44539, ({ const Value t90735 = get(v_44531, NM(210), SITE(58891)); truthy(t90735) ? t90735 : element(on13_44536, i_44540); }), TX(5625)}; invoke(t90733, NM(257), SITE(58892), t90734, uint32_t(6)); }); });
return undefined;
}
// T4 2722
Value f6391(double x_44665, double a2_44666, Value hot3_44667, bool big3_44668, Value clk2_43684, Value p_44655, Value Y_44658) { 
Value g_44669 = ({ const Value t91075[] = {Value(a2_44666)}; call(clk2_43684, undefined, t91075, uint32_t(1)); }); double c2_44670 = std::cos(num(g_44669)); double s2_44671 = std::sin(num(g_44669)); double q2_44672 = (big3_44668 ? 41.4 : 43.6);
(void)({ const Value t91076 = p_44655; ({ const Value t91077[] = {(truthy(hot3_44667) ? TX(5676) : Y_44658), Value((big3_44668 ? 3.2 : 2.0)), Value((x_44665 + (c2_44670 * 48.6))), Value((8.0 + (s2_44671 * 48.6))), Value((x_44665 + (c2_44670 * q2_44672))), Value((8.0 + (s2_44671 * q2_44672)))}; invoke(t91076, NM(48), SITE(59083), t91077, uint32_t(6)); }); });
return undefined;
}
// back 2778
Value w6396(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44705 = c[0]; Value S37_44706 = c[1]; Value D9_44707 = c[2]; 
Value W8_44708 = TX(5682); Value st4_44709 = made(SHAPE(1085), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t91134 = p_44705; ({ const Value t91135[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t91136 = p_44705; ({ const Value t91137[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5683), TX(5684), TX(5446)}; invoke(t91136, NM(1062), SITE(59110), t91137, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t91134, NM(278), SITE(59111), t91135, uint32_t(5)); }); });
(void)({ const Value t91138 = p_44705; ({ const Value t91139[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4548), TX(5184), Value(1.0)}; invoke(t91138, NM(278), SITE(59112), t91139, uint32_t(5)); }); });
(void)({ const Value t91140 = p_44705; ({ const Value t91141[] = {S37_44706, get(S37_44706, NM(1097), SITE(59113)), get(S37_44706, NM(288), SITE(59114)), Value(53.6), Value(3.8), TX(5591)}; invoke(t91140, NM(901), SITE(59115), t91141, uint32_t(6)); }); });
(void)({ const Value t91142 = p_44705; ({ const Value t91143[] = {S37_44706, Value(56.0), made(SHAPE(1138), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44708, W8_44708, TX(5592)}), Value(5.0), TX(5435)})}; invoke(t91142, NM(2508), SITE(59116), t91143, uint32_t(3)); }); });
(void)({ const Value t91144 = p_44705; ({ const Value t91145[] = {S37_44706, Value(40.6), Value(11.2), W8_44708, made(SHAPE(1112), {st4_44709, TX(5435)})}; invoke(t91144, NM(2509), SITE(59117), t91145, uint32_t(5)); }); });
(void)({ const Value t91146 = p_44705; ({ const Value t91147[] = {add(add(TX(5175), get(S37_44706, NM(2510), SITE(59118))), TX(2674)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t91146, NM(596), SITE(59119), t91147, uint32_t(6)); }); });
(void)({ const Value t91148[] = {p_44705, Value(58.0), Value(6.0), Value(56.0), f6255(D9_44707, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_44709, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_43714, undefined, t91148, uint32_t(6)); });
(void)({ const Value t91149 = p_44705; ({ const Value t91150[] = {get(U2_43695, NM(115), SITE(59120)), Value(58.0), Value((-16.0)), Value(6.4), TX(5590)}; invoke(t91149, NM(596), SITE(59121), t91150, uint32_t(5)); }); });
for (Walk t91151(get(self, NM(1154), SITE(59122))); t91151.next();) { const Value t91152 = listOf(t91151.now()); Value X_44710 = element(t91152, 0.0); Value y_44711 = element(t91152, 1.0); Value n3_44712 = element(t91152, 2.0); Value a2_44713 = element(t91152, 3.0); Value b_44714 = element(t91152, 4.0);
{
{ double k_44715 = 0.0;
for (; (k_44715 <= 8.0); (k_44715 = (k_44715 + 1.0))) {
{
Value w_44716 = ({ const Value t91154[] = {Value(((-120.0) + (30.0 * k_44715)))}; call(clk2_43684, undefined, t91154, uint32_t(1)); }); double c2_44717 = std::cos(num(w_44716)); double s2_44718 = std::sin(num(w_44716)); bool q2_44719 = (Jmod(k_44715, 4.0) == 0.0);
(void)({ const Value t91155 = p_44705; ({ const Value t91156[] = {((equal(n3_44712, TX(5132)) ? (k_44715 == 8.0) : (k_44715 == 0.0)) ? TX(5594) : W8_44708), Value((q2_44719 ? 1.9 : 1.0)), add(X_44710, Value((c2_44717 * 26.0))), add(y_44711, Value((s2_44718 * 26.0))), add(X_44710, Value((c2_44717 * (q2_44719 ? 20.0 : 22.6)))), add(y_44711, Value((s2_44718 * (q2_44719 ? 20.0 : 22.6))))}; invoke(t91155, NM(48), SITE(59123), t91156, uint32_t(6)); }); });
}
} }
for (Walk t91157(listed({listed({a2_44713, Value((-14.0))}), listed({b_44714, Value(14.0)})})); t91157.next();) { const Value t91158 = listOf(t91157.now()); Value q2_44720 = element(t91158, 0.0); Value u_44721 = element(t91158, 1.0);
if (truthy(({ const Value t91159[] = {q2_44720}; call(global(NM(1069), SITE(59124)), undefined, t91159, uint32_t(1)); }))) {
(void)({ const Value t91160 = p_44705; ({ const Value t91161[] = {q2_44720, add(X_44710, u_44721), add(y_44711, Value(17.0)), Value(7.0), W8_44708, made(SHAPE(108), {Value(5.0)})}; invoke(t91160, NM(596), SITE(59125), t91161, uint32_t(6)); }); });
} else {
(void)({ const Value t91162 = p_44705; ({ const Value t91163[] = {q2_44720, add(X_44710, u_44721), add(y_44711, Value(17.0)), Value(6.4), W8_44708, st4_44709}; invoke(t91162, NM(2507), SITE(59126), t91163, uint32_t(6)); }); });
}
}
(void)({ const Value t91164 = p_44705; ({ const Value t91165[] = {n3_44712, X_44710, add(y_44711, Value(25.0)), Value(5.4), TX(5590), made(SHAPE(1128), {Value(26.0), Value(5.0)})}; invoke(t91164, NM(596), SITE(59127), t91165, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3080
Value w6428(const Call& c) { (void)c;   const Value p_44906 = c.fn->held_()[0];  const Value t91624 = listOf(c[0]); Value c2_44922 = element(t91624, 0.0); Value on13_44923 = element(t91624, 1.0); Value i_44924 = c[1]; 
return ({ const Value t91625 = p_44906; ({ const Value t91626[] = {Value((-3.4)), Value(((-52.0) + (num(i_44924) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_44923) ? c2_44922 : TX(5285))}; invoke(t91625, NM(82), SITE(59398), t91626, uint32_t(6)); }); });
}
// oil 3840
Value w6449(const Call& c) { (void)c;     Value p_45020 = c[0]; Value x_45021 = c[1]; Value y_45022 = c[2]; Value h4_45023 = c[3]; Value c2_45024 = c[4]; Value w_45025 = c[5]; 
double q2_45026 = (num(h4_45023) / 2.0);
(void)({ const Value t91835 = p_45020; ({ const Value t91836[] = {c2_45024, w_45025, Value((num(x_45021) - q2_45026)), Value((num(y_45022) - (q2_45026 * 0.3))), Value((num(x_45021) - (q2_45026 * 0.6))), Value((num(y_45022) - (q2_45026 * 0.1))), Value((num(x_45021) - (q2_45026 * 0.6))), add(y_45022, Value((q2_45026 * 0.55))), add(x_45021, Value((q2_45026 * 0.35))), add(y_45022, Value((q2_45026 * 0.55))), add(x_45021, Value(q2_45026)), Value((num(y_45022) - (q2_45026 * 0.35))), add(x_45021, Value((q2_45026 * 0.45))), Value((num(y_45022) - (q2_45026 * 0.1))), Value((num(x_45021) - (q2_45026 * 0.6))), Value((num(y_45022) - (q2_45026 * 0.1)))}; invoke(t91835, NM(48), SITE(59519), t91836, uint32_t(16)); }); });
(void)({ const Value t91837 = p_45020; ({ const Value t91838[] = {c2_45024, w_45025, Value((num(x_45021) - (q2_45026 * 0.1))), Value((num(y_45022) - (q2_45026 * 0.1))), Value((num(x_45021) - (q2_45026 * 0.1))), Value((num(y_45022) - (q2_45026 * 0.45)))}; invoke(t91837, NM(48), SITE(59520), t91838, uint32_t(6)); }); });
(void)({ const Value t91839 = p_45020; ({ const Value t91840[] = {c2_45024, w_45025, Value((num(x_45021) - (q2_45026 * 0.35))), Value((num(y_45022) - (q2_45026 * 0.45))), add(x_45021, Value((q2_45026 * 0.15))), Value((num(y_45022) - (q2_45026 * 0.45)))}; invoke(t91839, NM(48), SITE(59521), t91840, uint32_t(6)); }); });
(void)({ const Value t91841 = p_45020; ({ const Value t91842[] = {add(x_45021, Value(q2_45026)), add(y_45022, Value((q2_45026 * 0.15))), Value((q2_45026 * 0.14)), c2_45024}; invoke(t91841, NM(231), SITE(59522), t91842, uint32_t(4)); }); });
return undefined;
}
// snail 3873
Value w6453(const Call& c) { (void)c;     Value p_45050 = c[0]; Value x_45051 = c[1]; Value y_45052 = c[2]; Value h4_45053 = c[3]; Value c2_45054 = c[4]; Value w_45055 = c[5]; 
double q2_45056 = (num(h4_45053) / 2.0);
(void)({ const Value t91868 = p_45050; ({ const Value t91869[] = {Value((num(x_45051) - (q2_45056 * 0.2))), add(y_45052, Value((q2_45056 * 0.15))), Value((q2_45056 * 0.72)), w_45055, c2_45054}; invoke(t91868, NM(47), SITE(59539), t91869, uint32_t(5)); }); });
(void)({ const Value t91870 = p_45050; ({ const Value t91871[] = {Value((num(x_45051) - (q2_45056 * 0.2))), add(y_45052, Value((q2_45056 * 0.15))), Value((q2_45056 * 0.22)), c2_45054}; invoke(t91870, NM(231), SITE(59540), t91871, uint32_t(4)); }); });
(void)({ const Value t91872 = p_45050; ({ const Value t91873[] = {c2_45054, w_45055, Value((num(x_45051) - (q2_45056 * 0.2))), Value((num(y_45052) - (q2_45056 * 0.57))), add(x_45051, Value(q2_45056)), Value((num(y_45052) - (q2_45056 * 0.57))), add(x_45051, Value(q2_45056)), add(y_45052, Value((q2_45056 * 0.05))), add(x_45051, Value((q2_45056 * 0.5))), add(y_45052, Value((q2_45056 * 0.05)))}; invoke(t91872, NM(48), SITE(59541), t91873, uint32_t(10)); }); });
return undefined;
}
// function 4183
Value w6485(const Call& c) { (void)c;   const Value g_45283 = c.fn->held_()[0];  Value s2_45284 = c[0]; 
return ({ const Value t92241 = g_45283; ({ Arr* t92242 = array(1); spread(t92242, s2_45284); const Value t92242r = invoke(t92241, NM(43), SITE(59801), t92242->a, uint32_t(t92242->n)); keep(t92242); t92242r; }); });
}
// live 5311
Value w6598(const Call& c) { Globals& G = *now_; (void)c;     Value p_45862 = c[0]; Value S37_45863 = c[1]; Value D9_45864 = c[2]; Value v_45865 = c[3]; 
(void)({ const Value t93970 = p_45862; ({ const Value t93971[] = {get(v_45865, NM(35), SITE(60896)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t93972 = v_45865; ({ const Value t93973[] = {TX(6042), TX(5349)}; invoke(t93972, NM(239), SITE(60897), t93973, uint32_t(2)); }); }), ({ Obj* t93974 = object(2); copyInto(t93974, G.AIR2_131); t93974->put(NM(2462), Value(16.0)); Value{t93974}; })}; invoke(t93970, NM(2507), SITE(60898), t93971, uint32_t(6)); }); });
(void)({ const Value t93975 = p_45862; ({ const Value t93976[] = {get(v_45865, NM(899), SITE(60899)), Value(1.0), Value(86.5), Value(15.0), TX(6042), ({ Obj* t93977 = object(2); copyInto(t93977, G.AIR2_131); t93977->put(NM(2462), Value(46.0)); Value{t93977}; })}; invoke(t93975, NM(2507), SITE(60900), t93976, uint32_t(6)); }); });
(void)({ const Value t93978 = p_45862; ({ const Value t93979[] = {get(v_45865, NM(2516), SITE(60901)), Value(38.0), Value(87.5), Value(7.6), TX(6043), made(SHAPE(1115), {Value(23.0)})}; invoke(t93978, NM(37), SITE(60902), t93979, uint32_t(6)); }); });
(void)({ const Value t93980 = p_45862; ({ const Value t93981[] = {Value(0.0), Value((-11.0)), ({ const Value t93982 = p_45862; ({ const Value t93983[] = {S37_45863, get(v_45865, NM(0), SITE(60903))}; invoke(t93982, NM(1385), SITE(60904), t93983, uint32_t(2)); }); }), TX(5253), Value(72.0), Value(7.0), TX(6044), Value(24.0)}; invoke(t93980, NM(552), SITE(60905), t93981, uint32_t(8)); }); });
(void)({ const Value t93984 = p_45862; ({ const Value t93985[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6045)}; invoke(t93984, NM(231), SITE(60906), t93985, uint32_t(4)); }); });
(void)({ const Value t93986 = p_45862; ({ const Value t93987[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6046)}; invoke(t93986, NM(231), SITE(60907), t93987, uint32_t(4)); }); });
return undefined;
}
// function 5933
Value w6656(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46144 = c.fn->held_()[0]; const Value S37_46145 = c.fn->held_()[1];  Value i_46150 = c[0]; Value f3_46151 = c[1]; 
(void)({ const Value t94873 = self; ({ const Value t94874[] = {p_46144, Value((-1.0)), f3_46151, (({ double t94875 = (num(f3_46151) * num(get(S37_46145, NM(288), SITE(61474)))); less(Value(t94875), get(S37_46145, NM(1097), SITE(61475)), 3); }) ? TX(6207) : TX(6208))}; invoke(t94873, NM(1601), SITE(61476), t94874, uint32_t(4)); }); });
return undefined;
}
// on 7220
Value w6797(const Call& c) { Globals& G = *now_; (void)c;     Value p_46807 = c[0]; Value v_46808 = c[1]; 
(void)({ const Value t96421[] = {p_46807, v_46808, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4071), TX(6364), Value(2.9)}; call(G.TEMPS_176, undefined, t96421, uint32_t(8)); });
return undefined;
}
// clock 7521
Value w6840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_46950 = Jmod((Jmod(num(get(self, NM(102), SITE(63122))), 24.0) + 24.0), 24.0); double m3_46951 = std::floor(Jmod((h4_46950 * 60.0), 60.0));
return glue({Value(std::floor(h4_46950)), ({ const Value t96708 = Value(toStr(Value(m3_46951))); ({ const Value t96709[] = {Value(2.0), TX(10)}; invoke(t96708, NM(987), SITE(63123), t96709, uint32_t(2)); }); })});
}
// now 8235
Value w6928(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97866 = get(G.TICK_204, NM(122), SITE(64241)); !t97866.none() ? t97866 : ({ const Value t97865 = global(NM(1028), SITE(64242)); invoke(t97865, NM(939), SITE(64243), nullptr, uint32_t(0)); }); });
}
// constructor 8321
Value w6939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97937 = self; invoke(t97937, NM(854), SITE(64312), nullptr, uint32_t(0)); });
(void)({ const Value t97938 = TX(2); set(self, NM(2638), t97938, SITE(64313)); t97938; });
(void)({ const double t97939 = 0.0; set(self, NM(12), Value(t97939), SITE(64314)); t97939; });
return self;
}
// constructor 8368
Value w6949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t98001 = 0.0; set(self, NM(135), Value(t98001), SITE(64364)); t98001; });
(void)({ const double t98002 = 0.0; set(self, NM(635), Value(t98002), SITE(64365)); t98002; });
return self;
}
// smear 8815
Value w6992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47578 = c[0]; 
return Value((truthy(({ const Value t98450 = get(self, NM(101), SITE(64694)); !truthy(t98450) ? t98450 : ({ const Value t98449[] = {TX(6456)}; call(G.lively_269, undefined, t98449, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(167), SITE(64693)))) * 0.02) * num(k_47578)) : 0.0));
}
// function 11932
Value w7172(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48600 = c.fn->held_()[0]; const double up6_48593 = num(c.fn->held_()[1]);  Value q2_48602 = c[0]; Value e_48603 = c[1]; 
return ({ const Value t100342[] = {element(n3_48600, e_48603), q2_48602, Value(up6_48593)}; call(G.mix3_221, undefined, t100342, uint32_t(3)); });
}
// apse 12247
Value w7201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48775 = c[0]; Value a2_48776 = c[1]; Value w_48777 = c[2]; Value h4_48778 = c[3]; Value q2_48779 = c[4]; Value roof4_48780 = c[5]; Value s2_48781 = c[6]; 
(void)({ const Value t100648 = P14_48775; ({ const Value t100649[] = {a2_48776, Value((-2.0)), w_48777, add(h4_48778, Value(2.0)), q2_48779}; invoke(t100648, NM(255), SITE(66359), t100649, uint32_t(5)); }); });
(void)({ const Value t100650 = P14_48775; ({ const Value t100651[] = {listed({listed({Value((num(a2_48776) - 0.4)), Value((num(h4_48778) - 0.2))}), listed({add(a2_48776, Value((num(w_48777) * 0.2))), add(h4_48778, Value((num(w_48777) * 0.26)))}), listed({add(a2_48776, Value((num(w_48777) / 2.0))), add(h4_48778, Value((num(w_48777) * 0.36)))}), listed({add(a2_48776, Value((num(w_48777) * 0.8))), add(h4_48778, Value((num(w_48777) * 0.26)))}), listed({add(add(a2_48776, w_48777), Value(0.4)), Value((num(h4_48778) - 0.2))})}), ({ const Value t100652 = P14_48775; ({ const Value t100653[] = {roof4_48780}; invoke(t100652, NM(249), SITE(66360), t100653, uint32_t(1)); }); })}; invoke(t100650, NM(245), SITE(66361), t100651, uint32_t(2)); }); });
(void)({ const Value t100654[] = {P14_48775, add(a2_48776, Value((num(w_48777) * 0.2))), Value((num(h4_48778) * 0.42)), Value(2.0), Value((num(w_48777) * 0.36)), Value((num(w_48777) * 0.18)), Value((num(h4_48778) * 0.36)), s2_48781}; call(G.win_489, undefined, t100654, uint32_t(8)); });
return undefined;
}
// sun 13204
Value w7283(const Call& c) { (void)c;   const Value K_49249 = c.fn->held_()[0];  Value q2_49251 = c[0]; 
return ({ const Value t101968 = K_49249; ({ const Value t101969[] = {({ const Value t101970 = K_49249; ({ const Value t101971[] = {({ const Value t101972 = get(K_49249, NM(171), SITE(67135)); ({ const Value t101973[] = {q2_49251}; invoke(t101972, NM(377), SITE(67136), t101973, uint32_t(1)); }); }), get(get(K_49249, NM(171), SITE(67137)), NM(78), SITE(67138)), Value(0.14)}; invoke(t101970, NM(234), SITE(67139), t101971, uint32_t(3)); }); })}; invoke(t101968, NM(233), SITE(67140), t101969, uint32_t(1)); }); });
}
// P14 13715
Value f7322(double t_49492, Value z_49486, double z2_49488, Value i_49481, double up6_49487, Value K_49480, double w_49489) { Globals& G = *now_; 
Value Z6_49493 = ({ const Value t102567[] = {z_49486, Value(z2_49488), Value(t_49492)}; call(G.mix3_221, undefined, t102567, uint32_t(3)); }); Value X_49494 = ({ Value t102568 = add(get(i_49481, NM(77), SITE(67575)), Value(((up6_49487 * 150.0) * t_49492))); add(t102568, Value(((26.0 * std::sin(num(add(Value((t_49492 * 7.0)), get(i_49481, NM(106), SITE(67576)))))) * t_49492))); });
return listed({({ const Value t102569 = K_49480; ({ const Value t102570[] = {X_49494, Z6_49493}; invoke(t102569, NM(296), SITE(67577), t102570, uint32_t(2)); }); }), ({ const Value t102571 = K_49480; ({ const Value t102572[] = {add(({ const Value t102573 = get(K_49480, NM(78), SITE(67578)); ({ const Value t102574[] = {X_49494, Z6_49493}; invoke(t102573, NM(53), SITE(67579), t102574, uint32_t(2)); }); }), Value(1.0)), Z6_49493}; invoke(t102571, NM(297), SITE(67580), t102572, uint32_t(2)); }); }), Value((({ double t102575 = (w_49489 * num(get(K_49480, NM(181), SITE(67581)))); (t102575 / num(add(Z6_49493, get(K_49480, NM(285), SITE(67582))))); }) * (0.7 + (0.3 * std::cos((t_49492 * 5.0))))))});
}
// function 13779
Value w7334(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49525 = c.fn->held_()[0]; const Value K_49524 = c.fn->held_()[1]; const double w_49535 = num(c.fn->held_()[2]); const double h4_49534 = num(c.fn->held_()[3]);  Value a2_49556 = c[0]; 
return Value(({ double t102772 = f7331(a2_49556, K_49524, i_49525, w_49535); Jmax(t102772, ({ double t102771 = f7330(a2_49556, h4_49534, i_49525); (t102771 + ({ double t102770 = (11.0 + (7.0 * std::fabs(num(({ const Value t102769[] = {get(i_49525, NM(106), SITE(67713)), Value(9.0), Value((num(a2_49556) * 9.0))}; call(G.noise_225, undefined, t102769, uint32_t(3)); }))))); (t102770 * (1.0 - (num(a2_49556) * num(a2_49556)))); })); })); }));
}
// cows 14106
Value w7348(const Call& c) { (void)c;     Value K_49652 = c[0]; Value q2_49653 = c[1]; 
(void)({ const Value t102954 = K_49652; ({ const Value t102955[] = {q2_49653, TX(6525), made(SHAPE(1251), {Value(true), listed({listed({TX(6526), null}), listed({TX(6527), null}), listed({TX(6528), null}), listed({TX(6529), TX(6530)}), listed({TX(6531), TX(6530)}), listed({TX(6532), null})})})}; invoke(t102954, NM(1446), SITE(67841), t102955, uint32_t(3)); }); });
return undefined;
}
// busstop 14601
Value w7376(const Call& c) { Globals& G = *now_; (void)c;     Value K_49881 = c[0]; Value q2_49882 = c[1]; Value T4_49883 = c[2]; 
const Value t103820 = K_49881; needObject(t103820); Value c2_49884 = get(t103820, NM(128), SITE(68511)); Value css12_49885 = get(t103820, NM(233), SITE(68512)); Value L3_49886 = get(t103820, NM(171), SITE(68513)); const Value t103821 = T4_49883; needObject(t103821); Value x_49887 = get(t103821, NM(7), SITE(68514)); Value y_49888 = get(t103821, NM(8), SITE(68515)); Value m3_49889 = get(t103821, NM(235), SITE(68516)); Value ink_49890 = get(t103821, NM(239), SITE(68517));
(void)({ const Value t103822 = ink_49890; set(c2_49884, NM(158), t103822, SITE(68518)); t103822; });
(void)({ const double t103823 = 1.0; set(c2_49884, NM(162), Value(t103823), SITE(68519)); t103823; });
(void)({ const Value t103826 = ({ const Value t103824 = T4_49883; ({ const Value t103825[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t103824, NM(161), SITE(68520), t103825, uint32_t(1)); }); }); set(c2_49884, NM(25), t103826, SITE(68521)); t103826; });
(void)({ const Value t103827 = c2_49884; invoke(t103827, NM(159), SITE(68522), nullptr, uint32_t(0)); });
(void)({ const Value t103828 = c2_49884; ({ const Value t103829[] = {Value((num(x_49887) - (1.8 * num(m3_49889)))), Value((num(y_49888) - (2.3 * num(m3_49889)))), Value((3.4 * num(m3_49889))), Value((2.3 * num(m3_49889)))}; invoke(t103828, NM(214), SITE(68523), t103829, uint32_t(4)); }); });
(void)({ const Value t103830 = c2_49884; invoke(t103830, NM(161), SITE(68524), nullptr, uint32_t(0)); });
(void)({ const Value t103831 = c2_49884; invoke(t103831, NM(163), SITE(68525), nullptr, uint32_t(0)); });
(void)({ const Value t103837 = ({ const Value t103832[] = {({ const Value t103833 = K_49881; ({ const Value t103834[] = {({ const Value t103835 = L3_49886; ({ const Value t103836[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t103835, NM(267), SITE(68526), t103836, uint32_t(1)); }); }), G.WARM6_539, Value((0.3 * num(get(L3_49886, NM(203), SITE(68527)))))}; invoke(t103833, NM(234), SITE(68528), t103834, uint32_t(3)); }); })}; call(css12_49885, undefined, t103832, uint32_t(1)); }); set(c2_49884, NM(25), t103837, SITE(68529)); t103837; });
(void)({ const Value t103838 = c2_49884; ({ const Value t103839[] = {Value((num(x_49887) - (1.6 * num(m3_49889)))), Value((num(y_49888) - (2.0 * num(m3_49889)))), Value((3.0 * num(m3_49889))), Value((1.9 * num(m3_49889)))}; invoke(t103838, NM(44), SITE(68530), t103839, uint32_t(4)); }); });
(void)({ const Value t103840 = c2_49884; invoke(t103840, NM(159), SITE(68531), nullptr, uint32_t(0)); });
(void)({ const Value t103841 = c2_49884; ({ const Value t103842[] = {Value((num(x_49887) - (2.2 * num(m3_49889)))), Value((num(y_49888) - (2.25 * num(m3_49889))))}; invoke(t103841, NM(166), SITE(68532), t103842, uint32_t(2)); }); });
(void)({ const Value t103843 = c2_49884; ({ const Value t103844[] = {add(x_49887, Value((2.0 * num(m3_49889)))), Value((num(y_49888) - (2.25 * num(m3_49889))))}; invoke(t103843, NM(165), SITE(68533), t103844, uint32_t(2)); }); });
(void)({ const Value t103845 = c2_49884; ({ const Value t103846[] = {add(x_49887, Value((1.6 * num(m3_49889)))), Value((num(y_49888) - (3.0 * num(m3_49889))))}; invoke(t103845, NM(165), SITE(68534), t103846, uint32_t(2)); }); });
(void)({ const Value t103847 = c2_49884; ({ const Value t103848[] = {Value((num(x_49887) - (1.8 * num(m3_49889)))), Value((num(y_49888) - (3.0 * num(m3_49889))))}; invoke(t103847, NM(165), SITE(68535), t103848, uint32_t(2)); }); });
(void)({ const Value t103849 = c2_49884; invoke(t103849, NM(164), SITE(68536), nullptr, uint32_t(0)); });
(void)({ const Value t103852 = ({ const Value t103850 = T4_49883; ({ const Value t103851[] = {(less(get(K_49881, NM(332), SITE(68537)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t103850, NM(161), SITE(68538), t103851, uint32_t(1)); }); }); set(c2_49884, NM(25), t103852, SITE(68539)); t103852; });
(void)({ const Value t103853 = c2_49884; invoke(t103853, NM(161), SITE(68540), nullptr, uint32_t(0)); });
(void)({ const Value t103854 = c2_49884; invoke(t103854, NM(163), SITE(68541), nullptr, uint32_t(0)); });
(void)({ const Value t103855 = c2_49884; invoke(t103855, NM(159), SITE(68542), nullptr, uint32_t(0)); });
(void)({ const Value t103856 = c2_49884; ({ const Value t103857[] = {add(x_49887, Value((2.8 * num(m3_49889)))), y_49888}; invoke(t103856, NM(166), SITE(68543), t103857, uint32_t(2)); }); });
(void)({ const Value t103858 = c2_49884; ({ const Value t103859[] = {add(x_49887, Value((2.8 * num(m3_49889)))), Value((num(y_49888) - (2.4 * num(m3_49889))))}; invoke(t103858, NM(165), SITE(68544), t103859, uint32_t(2)); }); });
(void)({ const Value t103860 = c2_49884; invoke(t103860, NM(163), SITE(68545), nullptr, uint32_t(0)); });
(void)({ const Value t103861 = c2_49884; invoke(t103861, NM(159), SITE(68546), nullptr, uint32_t(0)); });
(void)({ const Value t103862 = c2_49884; ({ const Value t103863[] = {add(x_49887, Value((2.8 * num(m3_49889)))), Value((num(y_49888) - (2.7 * num(m3_49889)))), Value((0.34 * num(m3_49889))), Value(0.0), Value(G.TAU11_537)}; invoke(t103862, NM(175), SITE(68547), t103863, uint32_t(5)); }); });
(void)({ const Value t103866 = ({ const Value t103864 = T4_49883; ({ const Value t103865[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t103864, NM(161), SITE(68548), t103865, uint32_t(1)); }); }); set(c2_49884, NM(25), t103866, SITE(68549)); t103866; });
(void)({ const Value t103867 = c2_49884; invoke(t103867, NM(161), SITE(68550), nullptr, uint32_t(0)); });
(void)({ const Value t103868 = c2_49884; invoke(t103868, NM(163), SITE(68551), nullptr, uint32_t(0)); });
(void)({ const Value t103871 = ({ const Value t103869 = T4_49883; ({ const Value t103870[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t103869, NM(161), SITE(68552), t103870, uint32_t(1)); }); }); set(c2_49884, NM(25), t103871, SITE(68553)); t103871; });
(void)({ const Value t103872 = c2_49884; ({ const Value t103873[] = {Value((num(x_49887) - (1.5 * num(m3_49889)))), Value((num(y_49888) - (0.46 * num(m3_49889)))), Value((2.8 * num(m3_49889))), Value((0.09 * num(m3_49889)))}; invoke(t103872, NM(44), SITE(68554), t103873, uint32_t(4)); }); });
for (Walk t103874(listed({Value((-1.35)), Value(1.05)})); t103874.next();) { Value a2_49891 = t103874.now();
(void)({ const Value t103875 = c2_49884; ({ const Value t103876[] = {add(x_49887, Value((num(a2_49891) * num(m3_49889)))), Value((num(y_49888) - (0.4 * num(m3_49889)))), Value((0.1 * num(m3_49889))), Value((0.4 * num(m3_49889)))}; invoke(t103875, NM(44), SITE(68555), t103876, uint32_t(4)); }); });
}
if (less(get(L3_49886, NM(352), SITE(68556)), Value((-4.0)), 1)) {
{
(void)({ const Value t103877 = K_49881; ({ const Value t103878[] = {Value((num(get(q2_49882, NM(77), SITE(68557))) - 0.8)), get(q2_49882, NM(108), SITE(68558)), ({ Obj* t103879 = object(2); copyInto(t103879, ({ const Value t103880 = K_49881; ({ const Value t103881[] = {get(q2_49882, NM(110), SITE(68559))}; invoke(t103880, NM(353), SITE(68560), t103881, uint32_t(1)); }); })); t103879->put(NM(113), TX(866)); Value{t103879}; })}; invoke(t103877, NM(125), SITE(68561), t103878, uint32_t(3)); }); });
if (less(({ const Value t103882 = T4_49883; ({ const Value t103883[] = {Value(1.0)}; invoke(t103882, NM(126), SITE(68562), t103883, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t103884 = K_49881; ({ const Value t103885[] = {add(get(q2_49882, NM(77), SITE(68563)), Value(0.9)), get(q2_49882, NM(108), SITE(68564)), ({ Obj* t103886 = object(3); copyInto(t103886, ({ const Value t103887 = K_49881; ({ const Value t103888[] = {add(get(q2_49882, NM(110), SITE(68565)), Value(2.0))}; invoke(t103887, NM(353), SITE(68566), t103888, uint32_t(1)); }); })); t103886->put(NM(113), TX(59)); t103886->put(NM(57), ({ 0.0; undefined; })); Value{t103886}; })}; invoke(t103884, NM(125), SITE(68567), t103885, uint32_t(3)); }); });
}
}
}
return undefined;
}
// panels 15762
Value w7434(const Call& c) { Globals& G = *now_; (void)c;     Value K_50393 = c[0]; Value i_50394 = c[1]; Value T4_50395 = c[2]; 
double n3_50396 = 3.0; Value C5_50397 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_50398 = 0.0;
for (; (e_50398 < n3_50396); (e_50398 = (e_50398 + 1.0))) {
{
Value h4_50399 = ({ Value t105446 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t105446, double(i32((num(({ const Value t105444 = T4_50395; ({ const Value t105445[] = {Value(1.0), Value(e_50398)}; invoke(t105444, NM(126), SITE(69589), t105445, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_50400 = (34.0 + (22.0 * num(({ const Value t105447 = T4_50395; ({ const Value t105448[] = {Value(2.0), Value(e_50398)}; invoke(t105447, NM(126), SITE(69590), t105448, uint32_t(2)); }); })))); Value P14_50401 = f126(K_50393, T4_50395, made(SHAPE(1268), {Value(({ double t105451 = ((e_50398 - (n3_50396 / 2.0)) * 66.0); (t105451 + (6.0 * num(({ const Value t105449 = T4_50395; ({ const Value t105450[] = {Value(3.0), Value(e_50398)}; invoke(t105449, NM(126), SITE(69591), t105450, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_50402 = Jround((num(h4_50399) / 2.8)); double nx_50403 = Jround((w_50400 / 3.0));
(void)({ const Value t105452 = P14_50401; ({ const Value t105453[] = {Value(0.0), Value((-0.4)), Value(w_50400), add(h4_50399, Value(0.4)), element(C5_50397, Jmod(double(i32(({ double t105456 = (num(({ const Value t105454 = T4_50395; ({ const Value t105455[] = {Value(4.0)}; invoke(t105454, NM(126), SITE(69592), t105455, uint32_t(1)); }); })) * 5.0); (t105456 + e_50398); })) | i32(0.0)), 5.0))}; invoke(t105452, NM(82), SITE(69593), t105453, uint32_t(5)); }); });
(void)({ const Value t105457 = P14_50401; ({ const Value t105458[] = {Value((w_50400 - 6.0)), Value((-0.4)), Value(6.0), add(h4_50399, Value(0.4)), element(C5_50397, Jmod(double(i32((({ double t105461 = (num(({ const Value t105459 = T4_50395; ({ const Value t105460[] = {Value(4.0)}; invoke(t105459, NM(126), SITE(69594), t105460, uint32_t(1)); }); })) * 5.0); (t105461 + e_50398); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t105457, NM(82), SITE(69595), t105458, uint32_t(5)); }); });
(void)({ const Value t105462 = P14_50401; ({ const Value t105463[] = {Value(1.0), Value(1.0), Value((nx_50403 - 2.0)), Value(f3_50402), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t105464 = get(i_50394, NM(106), SITE(69596)); add(t105464, Value((e_50398 * 3.0))); })}; invoke(t105462, NM(254), SITE(69597), t105463, uint32_t(9)); }); });
if (less(get(T4_50395, NM(235), SITE(69598)), Value(0.9), 1)) {
{
Value l_50404 = Value(array());
{ double q2_50405 = 1.0;
for (; (q2_50405 < f3_50402); (q2_50405 = (q2_50405 + 1.0))) {
(void)({ const Value t105466 = l_50404; ({ const Value t105467[] = {listed({listed({Value(0.0), Value((q2_50405 * 2.8))}), listed({Value(w_50400), Value((q2_50405 * 2.8))})})}; invoke(t105466, NM(2), SITE(69599), t105467, uint32_t(1)); }); });
} }
(void)({ const Value t105468 = P14_50401; ({ const Value t105469[] = {l_50404, ({ const Value t105470 = K_50393; ({ const Value t105471[] = {G.BLACK2_393, Value(0.16)}; invoke(t105470, NM(233), SITE(69600), t105471, uint32_t(2)); }); }), Value(0.6)}; invoke(t105468, NM(246), SITE(69601), t105469, uint32_t(3)); }); });
{ double q2_50406 = 0.0;
for (; (q2_50406 < f3_50402); (q2_50406 = (q2_50406 + 1.0))) {
{ double u_50407 = 0.0;
for (; (u_50407 < 3.0); (u_50407 = (u_50407 + 1.0))) {
(void)({ const Value t105474 = P14_50401; ({ const Value t105475[] = {Value((w_50400 * (0.12 + (u_50407 * 0.26)))), Value((0.5 + (q2_50406 * 2.8))), Value(3.2), Value(1.0), ({ Value t105478 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t105478, double(i32((num(({ const Value t105476 = T4_50395; ({ const Value t105477[] = {Value(5.0)}; invoke(t105476, NM(126), SITE(69602), t105477, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t105474, NM(82), SITE(69603), t105475, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t105479 = P14_50401; ({ const Value t105480[] = {Value((w_50400 * 0.4)), h4_50399, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t105479, NM(82), SITE(69604), t105480, uint32_t(5)); }); });
(void)({ const Value t105481 = P14_50401; ({ const Value t105482[] = {Value((w_50400 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t105481, NM(82), SITE(69605), t105482, uint32_t(5)); }); });
(void)({ const Value t105483 = P14_50401; ({ const Value t105484[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t105485 = T4_50395; ({ const Value t105486[] = {Value(6.0), Value(e_50398)}; invoke(t105485, NM(126), SITE(69606), t105486, uint32_t(2)); }); }))))), TX(82), Value((e_50398 + 1.0))}; invoke(t105483, NM(261), SITE(69607), t105484, uint32_t(5)); }); });
(void)({ const Value t105487 = P14_50401; ({ const Value t105488[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(82), Value((e_50398 + 3.0))}; invoke(t105487, NM(261), SITE(69608), t105488, uint32_t(5)); }); });
}
} }
return undefined;
}
// dot3 16544
Value f7501(double n3_50914, Value col_50915, double r_50916, double al_50917, Value c2_50882, Value l_50880, Value T4_50881, Value m3_50886, Value css12_50883, Value mixc16_50884, Value K_50879, Value L3_50885) { Globals& G = *now_; 
if ((al_50917 < 0.02)) {
return undefined;
}
(void)({ const Value t106938 = c2_50882; invoke(t106938, NM(159), SITE(70433), nullptr, uint32_t(0)); });
for (Walk t106939(l_50880); t106939.next();) { Value p_50918 = t106939.now();
{ double e_50919 = 0.0;
for (; (e_50919 < n3_50914); (e_50919 = (e_50919 + 1.0))) {
{
double u_50920 = ({ Value t106943 = ({ const Value t106941[] = {Value(({ double t106942 = (num(get(p_50918, NM(110), SITE(70434))) * 31.0); (t106942 + e_50919); })), get(T4_50881, NM(236), SITE(70435)), Value(2.0)}; call(G.hash_224, undefined, t106941, uint32_t(3)); }); (num(t106943) * G.TAU7_390); }); double v_50921 = ((std::sqrt(num(({ const Value t106944[] = {Value(({ double t106945 = (num(get(p_50918, NM(110), SITE(70436))) * 31.0); (t106945 + e_50919); })), get(T4_50881, NM(236), SITE(70437)), Value(3.0)}; call(G.hash_224, undefined, t106944, uint32_t(3)); }))) * 0.85) * num(m3_50886));
Value x_50922 = add(get(p_50918, NM(7), SITE(70438)), Value((std::cos(u_50920) * v_50921))); double y_50923 = (({ Value t106946 = get(p_50918, NM(8), SITE(70439)); (num(t106946) - (1.95 * num(m3_50886))); }) + ((std::sin(u_50920) * v_50921) * 1.2));
if ((r_50916 < 2.2)) {
(void)({ const Value t106947 = c2_50882; ({ const Value t106948[] = {Value((num(x_50922) - (r_50916 / 2.0))), Value((y_50923 - (r_50916 / 2.0))), Value(r_50916), Value(r_50916)}; invoke(t106947, NM(214), SITE(70440), t106948, uint32_t(4)); }); });
} else {
{
(void)({ const Value t106949 = c2_50882; ({ const Value t106950[] = {add(x_50922, Value((r_50916 * 0.55))), Value(y_50923)}; invoke(t106949, NM(166), SITE(70441), t106950, uint32_t(2)); }); });
(void)({ const Value t106951 = c2_50882; ({ const Value t106952[] = {x_50922, Value(y_50923), Value((r_50916 * 0.55)), Value(0.0), Value(G.TAU7_390)}; invoke(t106951, NM(175), SITE(70442), t106952, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t106959 = ({ const Value t106953[] = {({ const Value t106954[] = {({ const Value t106955 = K_50879; ({ const Value t106956[] = {get(T4_50881, NM(108), SITE(70443)), ({ const Value t106957 = L3_50885; ({ const Value t106958[] = {col_50915}; invoke(t106957, NM(267), SITE(70444), t106958, uint32_t(1)); }); })}; invoke(t106955, NM(284), SITE(70445), t106956, uint32_t(2)); }); }), get(L3_50885, NM(78), SITE(70446)), Value((0.35 * num(get(L3_50885, NM(203), SITE(70447)))))}; call(mixc16_50884, undefined, t106954, uint32_t(3)); }), Value(al_50917)}; call(css12_50883, undefined, t106953, uint32_t(2)); }); set(c2_50882, NM(25), t106959, SITE(70448)); t106959; });
(void)({ const Value t106960 = c2_50882; invoke(t106960, NM(161), SITE(70449), nullptr, uint32_t(0)); });
return undefined;
}
// function 20942
Value w7751(const Call& c) { (void)c;     Value a2_52029 = c[0]; Value b_52030 = c[1]; 
return Value(({ Value t109589 = get(a2_52029, NM(77), SITE(72215)); (num(t109589) - num(get(b_52030, NM(77), SITE(72216)))); }));
}
// step 21252
Value w7775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52078 = c[0]; Value s2_52079 = c[1]; Value v_52080 = c[2]; Value here3_52081 = c[3]; Value st4_52082 = c[4]; 
Value T4_52083 = get(self, NM(830), SITE(72364)); Value Q2_52084 = get(T4_52083, NM(830), SITE(72365)); bool off3_52085 = !!truthy(get(st4_52082, NM(854), SITE(72366)));
(void)({ const Value t109704 = self; const Value t109706 = get(t109704, NM(2718), SITE(72367)); const Value t109707 = add(t109706, Value(({ double t109709 = ({ double t109708 = ((equal(get(self, NM(2717), SITE(72369)), null) || less(dt_52078, Value(0.0), 2)) ? 0.0 : ((num(v_52080) - num(get(self, NM(2717), SITE(72368)))) / num(dt_52078))); (t109708 - num(get(self, NM(2718), SITE(72370)))); }); (t109709 * Jmin(1.0, (num(dt_52078) * 3.0))); }))); set(t109704, NM(2718), t109707, SITE(72371)); t109707; });
(void)({ const Value t109710 = v_52080; set(self, NM(2717), t109710, SITE(72372)); t109710; });
if (!truthy(get(T4_52083, NM(923), SITE(72373)))) {
return undefined;
}
bool drives_52086 = (less(v_52080, Value(12.0), 1) && !off3_52085); bool open11_52087 = equal(get(here3_52081, NM(468), SITE(72374)), Value(0.0));
for (Walk t109711(listed({TX(307), TX(309), TX(308), TX(311)})); t109711.next();) { Value k_52088 = t109711.now();
{
Value q2_52089 = element(Q2_52084, k_52088);
if (!truthy(q2_52089)) {
continue;
}
(void)({ const Value t109713 = get(self, NM(2710), SITE(72375)); const Value t109714 = k_52088; Value t109712 = element(t109713, t109714); if (t109712.none()) { t109712 = ({ const Value t109715 = self; ({ const Value t109716[] = {made(SHAPE(1318), {get(q2_52089, NM(304), SITE(72376)), Value(0.0)})}; invoke(t109715, NM(856), SITE(72377), t109716, uint32_t(1)); }); }); put(t109713, t109714, t109712); } t109712; });
if (truthy(({ const bool t109718 = (drives_52086 && (!equal(k_52088, TX(307)) || open11_52087)); !t109718 ? Value(t109718) : ({ const bool t109717 = !equal(k_52088, TX(309)); t109717 ? Value(t109717) : get(T4_52083, NM(1071), SITE(72378)); }); }))) {
(void)({ const Value t109719 = get(self, NM(2710), SITE(72379)); const Value t109720 = k_52088; const Value t109721 = element(t109719, t109720); const double t109722 = (num(t109721) - num(dt_52078)); put(t109719, t109720, Value(t109722)); t109722; });
}
}
}
if ((drives_52086 && (({ const double t109724 = (num(({ const Value t109723 = get(self, NM(91), SITE(72380)); !t109723.none() ? t109723 : Value(0.0); })) - num(dt_52078)); set(self, NM(91), Value(t109724), SITE(72381)); t109724; }) < 0.0))) {
{
(void)({ const double t109725 = 2.0; set(self, NM(91), Value(t109725), SITE(72382)); t109725; });
bool calm2_52090 = ((!truthy(get(self, NM(2714), SITE(72383))) && !truthy(get(self, NM(1988), SITE(72384)))) && !truthy(get(self, NM(1783), SITE(72385))));
for (Walk t109726(listed({TX(311), TX(309), TX(307), TX(308)})); t109726.next();) { Value k_52091 = t109726.now();
if (truthy(({ const Value t109731 = ({ const Value t109728 = ({ const Value t109727 = element(Q2_52084, k_52091); !truthy(t109727) ? t109727 : Value(less(element(get(self, NM(2710), SITE(72386)), k_52091), Value(0.0), 0)); }); !truthy(t109728) ? t109728 : Value((equal(k_52091, TX(311)) ? calm2_52090 : !truthy(get(self, NM(2714), SITE(72387))))); }); !truthy(t109731) ? t109731 : ({ const Value t109729 = self; ({ const Value t109730[] = {s2_52079, v_52080, here3_52081, k_52091}; invoke(t109729, NM(2015), SITE(72388), t109730, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_52091, TX(311)) ? ({ const Value t109732 = self; ({ const Value t109733[] = {s2_52079, v_52080, here3_52081, st4_52082}; invoke(t109732, NM(2719), SITE(72389), t109733, uint32_t(4)); }); }) : ({ const Value t109734 = self; ({ const Value t109735[] = {k_52091, s2_52079, v_52080, here3_52081, st4_52082}; invoke(t109734, NM(2317), SITE(72390), t109735, uint32_t(5)); }); })))) {
(void)({ Value t109739 = get(self, NM(2710), SITE(72392)); ({ const Value t109738 = ({ const Value t109736 = self; ({ const Value t109737[] = {element(Q2_52084, k_52091)}; invoke(t109736, NM(856), SITE(72391), t109737, uint32_t(1)); }); }); put(t109739, k_52091, t109738); t109738; }); });
}
break;
}
}
}
}
}
(void)({ const Value t109740 = self; ({ const Value t109741[] = {dt_52078, s2_52079, v_52080, here3_52081, Value(off3_52085)}; invoke(t109740, NM(2315), SITE(72393), t109741, uint32_t(5)); }); });
if (truthy(get(self, NM(2714), SITE(72394)))) {
(void)({ const Value t109742 = self; ({ const Value t109743[] = {dt_52078, s2_52079, v_52080}; invoke(t109742, NM(336), SITE(72395), t109743, uint32_t(3)); }); });
}
(void)({ const bool t109747 = (!truthy(get(T4_52083, NM(1071), SITE(72396))) && less(({ Value t109745; t109745 = ({ const Value t109746 = get(self, NM(2714), SITE(72397)); if (t109746.none()) goto L109744; get(t109746, NM(114), SITE(72398)); }); L109744: t109745; }), Value(0.0), 0)); set(self, NM(2378), Value(t109747), SITE(72399)); t109747; });
if (truthy(get(self, NM(1988), SITE(72400)))) {
(void)({ const Value t109748 = self; ({ const Value t109749[] = {s2_52079, st4_52082}; invoke(t109748, NM(75), SITE(72401), t109749, uint32_t(2)); }); });
}
(void)({ const Value t109753 = ({ const bool t109752 = !truthy(get(T4_52083, NM(1071), SITE(72402))); !t109752 ? Value(t109752) : ({ const Value t109750 = get(T4_52083, NM(183), SITE(72403)); ({ const Value t109751[] = {Value(function(w7776, "", 1, {s2_52079}, 2))}; invoke(t109750, NM(55), SITE(72404), t109751, uint32_t(1)); }); }); }); set(self, NM(2716), t109753, SITE(72405)); t109753; });
return undefined;
}
// beside 21341
Value w7784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52134 = c[0]; Value s2_52135 = c[1]; Value v_52136 = c[2]; Value here3_52137 = c[3]; Value off3_52138 = c[4]; 
Value T4_52139 = get(self, NM(830), SITE(72495)); double me_52140 = Jmax(0.0, num(({ const Value t109856 = T4_52139; ({ const Value t109857[] = {get(T4_52139, NM(924), SITE(72496))}; invoke(t109856, NM(479), SITE(72497), t109857, uint32_t(1)); }); })));
for (Walk t109858(get(T4_52139, NM(183), SITE(72498))); t109858.next();) { Value o2_52146 = t109858.now();
if (truthy(({ const bool t109862 = (((less(get(o2_52146, NM(114), SITE(72499)), Value(0.0), 1) && !truthy(get(o2_52146, NM(578), SITE(72500)))) && !truthy(get(o2_52146, NM(523), SITE(72501)))) && !truthy(get(o2_52146, NM(2699), SITE(72502)))); !t109862 ? Value(t109862) : ({ const Value t109861 = get(o2_52146, NM(1194), SITE(72503)); truthy(t109861) ? t109861 : ({ const Value t109860 = ({ const Value t109859 = get(o2_52146, NM(1357), SITE(72504)); !truthy(t109859) ? t109859 : get(get(get(T4_52139, NM(4), SITE(72505)), NM(78), SITE(72506)), NM(470), SITE(72507)); }); !truthy(t109860) ? t109860 : Value(less(v_52136, Value(45.0), 1)); }); }); }))) {
{
double d2_52147 = (num(get(o2_52146, NM(77), SITE(72508))) - num(s2_52135)); bool by3_52148 = ((((std::fabs(d2_52147) < 15.0) && less(v_52136, Value(25.0), 1)) && !truthy(off3_52138)) && (std::fabs((num(get(o2_52146, NM(53), SITE(72509))) - me_52140)) > 0.45));
(void)({ const Value t109866 = (by3_52148 ? add(({ const Value t109863 = get(o2_52146, NM(2009), SITE(72510)); truthy(t109863) ? t109863 : Value(0.0); }), dt_52134) : Value(Jmax(0.0, ({ Value t109865 = ({ const Value t109864 = get(o2_52146, NM(2009), SITE(72511)); truthy(t109864) ? t109864 : Value(0.0); }); (num(t109865) - (num(dt_52134) * 2.0)); })))); set(o2_52146, NM(2009), t109866, SITE(72512)); t109866; });
if (truthy(({ const Value t109874 = ({ const Value t109873 = ({ const Value t109872 = ({ const Value t109871 = ({ const Value t109870 = ({ const Value t109868 = ({ const Value t109867 = get(self, NM(1783), SITE(72513)); truthy(t109867) ? t109867 : get(o2_52146, NM(2275), SITE(72514)); }); truthy(t109868) ? t109868 : off3_52138; }); truthy(t109870) ? t109870 : Value(({ Value t109869 = get(T4_52139, NM(123), SITE(72515)); less(t109869, get(self, NM(2102), SITE(72516)), 0); })); }); truthy(t109871) ? t109871 : Value(less(v_52136, Value(25.0), 0)); }); truthy(t109872) ? t109872 : Value((std::fabs(d2_52147) > 35.0)); }); truthy(t109873) ? t109873 : Value((std::fabs((num(get(o2_52146, NM(167), SITE(72517))) - num(v_52136))) > 9.0)); }); truthy(t109874) ? t109874 : get(self, NM(2714), SITE(72518)); }))) {
continue;
}
bool may_52149 = (equal(get(here3_52137, NM(468), SITE(72519)), Value(0.0)) || (!truthy(get(get(get(T4_52139, NM(4), SITE(72520)), NM(78), SITE(72521)), NM(470), SITE(72522))) && equal(get(o2_52146, NM(1194), SITE(72523)), TX(6663))));
if (((!may_52149 || !((less(get(self, NM(2718), SITE(72524)), Value(0.5), 1) && less(get(o2_52146, NM(1136), SITE(72525)), Value(2.0), 1)) || less(get(o2_52146, NM(2009), SITE(72526)), Value(1.5), 1))) || (less(get(o2_52146, NM(2725), SITE(72527)), Value(100000000.0), 0) && ({ Value t109875 = get(o2_52146, NM(2725), SITE(72528)); less(t109875, Value((num(v_52136) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t109880 = made(SHAPE(1319), {o2_52146, ({ const Value t109876 = self; ({ const Value t109877[] = {Value(2000.0), Value(6000.0)}; invoke(t109876, NM(431), SITE(72529), t109877, uint32_t(2)); }); }), ({ const Value t109878 = self; ({ const Value t109879[] = {Value(6.0), Value(10.0)}; invoke(t109878, NM(431), SITE(72530), t109879, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_52136}); set(self, NM(1783), t109880, SITE(72531)); t109880; });
(void)({ const Value t109882 = o2_52146; Value t109881 = get(t109882, NM(902), SITE(72532)); if (!truthy(t109881)) { t109881 = get(o2_52146, NM(1357), SITE(72534)); set(t109882, NM(902), t109881, SITE(72533)); } t109881; });
({ const Value t109883 = get(self, NM(2277), SITE(72535)); const Value t109885 = get(t109883, NM(1783), SITE(72536)); const double t109886 = (num(t109885) + 1.0); set(t109883, NM(1783), Value(t109886), SITE(72537)); t109886; });
}
}
}
Value r_52141 = get(self, NM(1783), SITE(72538));
(void)({ const bool t109887 = !!truthy(r_52141); set(self, NM(2715), Value(t109887), SITE(72539)); t109887; });
if (!truthy(r_52141)) {
return undefined;
}
Value o_52142 = get(r_52141, NM(112), SITE(72540)); double d_52143 = (num(get(o_52142, NM(77), SITE(72541))) - num(s2_52135));
(void)({ const Value t109888 = r_52141; const Value t109890 = get(t109888, NM(122), SITE(72542)); const Value t109891 = add(t109890, dt_52134); set(t109888, NM(122), t109891, SITE(72543)); t109891; });
(void)({ const Value t109892 = r_52141; const Value t109894 = get(t109892, NM(12), SITE(72544)); const double t109895 = (num(t109894) - (num(v_52136) * num(dt_52134))); set(t109892, NM(12), Value(t109895), SITE(72545)); t109895; });
(void)({ const Value t109896 = ((std::fabs(d_52143) > 70.0) ? add(get(r_52141, NM(1447), SITE(72546)), dt_52134) : Value(0.0)); set(r_52141, NM(1447), t109896, SITE(72547)); t109896; });
(void)({ const double t109897 = Jmax(num(get(r_52141, NM(167), SITE(72548))), num(v_52136)); set(r_52141, NM(167), Value(t109897), SITE(72549)); t109897; });
if ((!truthy(get(r_52141, NM(84), SITE(72550))) && (less(get(T4_52139, NM(2605), SITE(72551)), Value(7.0), 0) || (equal(get(T4_52139, NM(1462), SITE(72552)), Value(1.0)) && (me_52140 < 0.5))))) {
(void)({ const double t109899 = ((((d_52143 > (-3.0)) && ({ Value t109898 = get(o_52142, NM(596), SITE(72553)); less(t109898, add(v_52136, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_52141, NM(84), Value(t109899), SITE(72554)); t109899; });
} else {
if (truthy(({ const Value t109901 = ({ const Value t109900 = get(r_52141, NM(84), SITE(72555)); !truthy(t109900) ? t109900 : Value(less(get(T4_52139, NM(2605), SITE(72556)), Value(9.0), 1)); }); !truthy(t109901) ? t109901 : Value((std::fabs((num(get(T4_52139, NM(1462), SITE(72557))) - me_52140)) < 0.1)); }))) {
(void)({ const double t109902 = 0.0; set(r_52141, NM(84), Value(t109902), SITE(72558)); t109902; });
}
}
Value x_52144 = ({ const Value t109903 = get(r_52141, NM(84), SITE(72559)); truthy(t109903) ? t109903 : Value(((4.5 * std::sin((num(get(r_52141, NM(122), SITE(72560))) * 0.42))) + 1.5)); });
(void)({ const Value t109907 = ({ Value t109906 = ({ Value t109905 = ({ const Value t109904[] = {Value((0.11 * (num(x_52144) - d_52143))), Value((-2.4)), Value(2.4)}; call(G.clamp4_220, undefined, t109904, uint32_t(3)); }); add(t109905, Value((0.6 * (num(v_52136) - num(get(o_52142, NM(167), SITE(72561))))))); }); add(t109906, Value((0.5 * num(get(self, NM(2718), SITE(72562)))))); }); set(o_52142, NM(2468), t109907, SITE(72563)); t109907; });
(void)({ const bool t109908 = (equal(get(o_52142, NM(519), SITE(72564)), Value(1.0)) && (me_52140 < 0.5)); set(o_52142, NM(914), Value(t109908), SITE(72565)); t109908; });
if (truthy(({ const bool t109912 = ((!truthy(get(r_52141, NM(2038), SITE(72566))) && ({ Value t109909 = get(o_52142, NM(2009), SITE(72567)); less(t109909, get(r_52141, NM(1371), SITE(72568)), 3); })) && !truthy(get(r_52141, NM(84), SITE(72569)))); !t109912 ? Value(t109912) : ({ const Value t109910 = get(T4_52139, NM(1333), SITE(72570)); ({ const Value t109911[] = {o_52142, Value(3.0), TX(3107)}; invoke(t109910, NM(2683), SITE(72571), t109911, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t109913 = true; set(r_52141, NM(2038), Value(t109913), SITE(72572)); t109913; });
(void)({ const double t109914 = 0.5; set(o_52142, NM(204), Value(t109914), SITE(72573)); t109914; });
(void)({ const double t109915 = 2.2; set(o_52142, NM(551), Value(t109915), SITE(72574)); t109915; });
({ const Value t109916 = get(self, NM(2277), SITE(72575)); const Value t109918 = get(t109916, NM(2315), SITE(72576)); const double t109919 = (num(t109918) + 1.0); set(t109916, NM(2315), Value(t109919), SITE(72577)); t109919; });
(void)({ const double t109923 = ({ Value t109922 = get(r_52141, NM(12), SITE(72578)); Jmin(num(t109922), num(({ const Value t109920 = self; ({ const Value t109921[] = {Value(1200.0), Value(3500.0)}; invoke(t109920, NM(431), SITE(72579), t109921, uint32_t(2)); }); }))); }); set(r_52141, NM(12), Value(t109923), SITE(72580)); t109923; });
(void)({ const Value t109927 = ({ Value t109926 = get(T4_52139, NM(123), SITE(72581)); add(t109926, ({ const Value t109924 = self; ({ const Value t109925[] = {Value(240.0), Value(540.0)}; invoke(t109924, NM(431), SITE(72582), t109925, uint32_t(2)); }); })); }); set(self, NM(2102), t109927, SITE(72583)); t109927; });
}
}
bool sign4_52145 = (less(get(o_52142, NM(2725), SITE(72584)), Value(100000000.0), 0) && ({ double t109931 = std::sqrt(({ double t109930 = Jpow(num(get(o_52142, NM(2725), SITE(72585))), 2.0); (t109930 + ({ double t109929 = (2.0 * num(get(o_52142, NM(600), SITE(72586)))); (t109929 * Jmax(0.0, ({ Value t109928 = get(o_52142, NM(2726), SITE(72587)); (num(t109928) - num(get(o_52142, NM(77), SITE(72588)))); }))); })); })); less(Value(t109931), add(get(o_52142, NM(167), SITE(72589)), Value(3.0)), 0); }));
if (truthy(({ const Value t109941 = ({ const Value t109938 = ({ const Value t109937 = ({ const Value t109936 = ({ const Value t109935 = ({ const Value t109934 = ({ const bool t109933 = sign4_52145; t109933 ? Value(t109933) : ({ const Value t109932 = get(here3_52137, NM(468), SITE(72590)); !truthy(t109932) ? t109932 : get(get(get(T4_52139, NM(4), SITE(72591)), NM(78), SITE(72592)), NM(470), SITE(72593)); }); }); truthy(t109934) ? t109934 : Value(less(get(r_52141, NM(12), SITE(72594)), Value(0.0), 0)); }); truthy(t109935) ? t109935 : Value(less(get(r_52141, NM(1447), SITE(72595)), Value(3.0), 1)); }); truthy(t109936) ? t109936 : Value(less(v_52136, Value(22.0), 0)); }); truthy(t109937) ? t109937 : Value((less(v_52136, Value((num(get(r_52141, NM(167), SITE(72596))) - 5.0)), 0) && !truthy(get(r_52141, NM(84), SITE(72597))))); }); truthy(t109938) ? t109938 : off3_52138; }); truthy(t109941) ? t109941 : Value(!truthy(({ const Value t109939 = get(T4_52139, NM(183), SITE(72598)); ({ const Value t109940[] = {o_52142}; invoke(t109939, NM(277), SITE(72599), t109940, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t109942 = ({ 0.0; undefined; }); set(o_52142, NM(2468), t109942, SITE(72600)); t109942; });
(void)({ const bool t109943 = false; set(o_52142, NM(914), Value(t109943), SITE(72601)); t109943; });
(void)({ const bool t109944 = true; set(o_52142, NM(2275), Value(t109944), SITE(72602)); t109944; });
Value to_52150 = ((({ double t109945 = (num(get(o_52142, NM(13), SITE(72603))) * 0.95); less(Value(t109945), add(v_52136, Value(7.0)), 1); }) && (d_52143 > (-8.0))) ? add(v_52136, Value(9.0)) : Value((num(v_52136) - 7.0))); double lim9_52151 = (num(get(here3_52137, NM(468), SITE(72604))) / 3.6);
if ((!sign4_52145 && less(get(r_52141, NM(1447), SITE(72605)), Value(3.0), 2))) {
{
(void)({ const double t109946 = Jmin(num(get(o_52142, NM(596), SITE(72606))), num(to_52150)); set(o_52142, NM(470), Value(t109946), SITE(72607)); t109946; });
if (truthy(({ const double t109947 = lim9_52151; !truthy(t109947) ? Value(t109947) : Value(equal(get(o_52142, NM(1194), SITE(72608)), TX(6663))); }))) {
(void)({ const Value t109949 = ({ const Value t109948[] = {Value((num(to_52150) / lim9_52151)), Value(1.0), Value(2.4)}; call(G.clamp4_220, undefined, t109948, uint32_t(3)); }); set(o_52142, NM(479), t109949, SITE(72609)); t109949; });
}
}
}
(void)({ const double t109950 = 0.0; set(o_52142, NM(2411), Value(t109950), SITE(72610)); t109950; });
(void)({ const Value t109951 = null; set(self, NM(1783), t109951, SITE(72611)); t109951; });
(void)({ const bool t109952 = false; set(self, NM(2715), Value(t109952), SITE(72612)); t109952; });
(void)({ const double t109954 = ({ Value t109953 = get(self, NM(2102), SITE(72613)); Jmax(num(t109953), num(add(get(T4_52139, NM(123), SITE(72614)), Value(60.0)))); }); set(self, NM(2102), Value(t109954), SITE(72615)); t109954; });
}
}
return undefined;
}
// function 21511
Value w7800(const Call& c) { (void)c;   Box* x_52226 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_52232 = c[0]; 
return ({ const Value t110153 = ({ const Value t110150 = ({ const Value t110147 = listed({TX(40), TX(56), TX(47), TX(175), TX(173), TX(41), TX(176), TX(52)}); ({ const Value t110148[] = {get(i_52232, NM(56), SITE(72815))}; invoke(t110147, NM(277), SITE(72816), t110148, uint32_t(1)); }); }); !truthy(t110150) ? t110150 : Value(({ Value t110149 = get(i_52232, NM(77), SITE(72817)); less(t110149, add(x_52226->v, Value(330.0)), 0); })); }); !truthy(t110153) ? t110153 : Value(({ Value t110152 = ({ const Value t110151 = get(i_52232, NM(75), SITE(72818)); !t110151.none() ? t110151 : get(i_52232, NM(77), SITE(72819)); }); less(t110152, Value((num(x_52226->v) - 330.0)), 1); })); });
}
// jump 25015
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value t_53831 = c[0]; 
Value u_53832 = ({ const Value t114726[] = {({ const Value t114727[] = {Value((num(t_53831) * 5.0))}; call(G.sin2_844, undefined, t114727, uint32_t(1)); })}; call(G.abs_846, undefined, t114726, uint32_t(1)); });
return made(SHAPE(1402), {Value((0.22 * num(u_53832))), Value((0.9 - (0.08 * (1.0 - num(u_53832))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_53832))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_53832))))})});
}
// function 28685
Value w8213(const Call& c) { (void)c;     Value p_54092 = c[0]; 
return element(p_54092, 0.0);
}
// step 28991
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value x_54130 = c[0]; Value a2_54131 = c[1]; Value b_54132 = c[2]; 
Value u_54133 = ({ const Value t115221[] = {Value(({ double t115222 = (num(x_54130) - num(a2_54131)); (t115222 / (num(b_54132) - num(a2_54131))); }))}; call(G.clamp4_220, undefined, t115221, uint32_t(1)); });
return Value(({ double t115223 = (num(u_54133) * num(u_54133)); (t115223 * (3.0 - (2.0 * num(u_54133)))); }));
}
// DRESS 29534
Value w8297(const Call& c) { (void)c;     Value q__54425 = c[0]; 
return Value(!!truthy(({ const Value t115800 = ({ const Value t115799 = ({ const Value t115798 = q__54425; !truthy(t115798) ? t115798 : get(q__54425, NM(182), SITE(78316)); }); !truthy(t115799) ? t115799 : get(q__54425, NM(221), SITE(78317)); }); !truthy(t115800) ? t115800 : Value(less(get(q__54425, NM(428), SITE(78318)), Value(1.1), 0)); })));
}
// function 30853
Value w8409(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54808 = c.fn->held_()[0];  Value q2_54809 = c[0]; 
Value o_54810 = ({ const Value t117288 = K_54808; ({ const Value t117289[] = {({ const Value t117290 = get(K_54808, NM(171), SITE(79682)); ({ const Value t117291[] = {q2_54809}; invoke(t117290, NM(267), SITE(79683), t117291, uint32_t(1)); }); }), get(get(K_54808, NM(171), SITE(79684)), NM(78), SITE(79685)), Value(0.12)}; invoke(t117288, NM(234), SITE(79686), t117289, uint32_t(3)); }); });
return (less(get(get(K_54808, NM(171), SITE(79690)), NM(203), SITE(79691)), Value(0.01), 1) ? ({ const Value t117292 = K_54808; ({ const Value t117293[] = {o_54810, ({ const Value t117294[] = {q2_54809}; call(G.lampOn_1057, undefined, t117294, uint32_t(1)); }), Value((0.3 * num(get(get(K_54808, NM(171), SITE(79687)), NM(203), SITE(79688)))))}; invoke(t117292, NM(234), SITE(79689), t117293, uint32_t(3)); }); }) : o_54810);
}
// function 33900
Value w8462(const Call& c) { (void)c;     Value a2_54979 = c[0]; 
(void)({ const Value t118030 = ({ const Value t118029 = TX(1166); set(a2_54979, NM(113), t118029, SITE(80219)); t118029; }); set(a2_54979, NM(458), t118030, SITE(80220)); t118030; });
return undefined;
}
// function 35335
static Sleeper g8481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55021 = c[0]; 
Value a2_55022 = ({ const Value t118140 = S37_55021; ({ const Value t118141[] = {TX(684)}; invoke(t118140, NM(920), SITE(80306), t118141, uint32_t(1)); }); }); Value x_55023 = get(S37_55021, NM(7), SITE(80307));
(void)({ const Value t118142 = TX(59); set(a2_55022, NM(57), t118142, SITE(80308)); t118142; });
(void)({ const Value t118143 = TX(735); set(a2_55022, NM(458), t118143, SITE(80309)); t118143; });
(void)(co_await Each{({ const Value t118144 = a2_55022; ({ const Value t118145[] = {x_55023, get(S37_55021, NM(108), SITE(80310))}; invoke(t118144, NM(918), SITE(80311), t118145, uint32_t(2)); }); })});
{ double i_55024 = 0.0;
for (; ({ double t118149 = i_55024; less(Value(t118149), ({ const Value t118147 = S37_55021; ({ const Value t118148[] = {Value(3.0), Value(8.0)}; invoke(t118147, NM(115), SITE(80312), t118148, uint32_t(2)); }); }), 0); }); (i_55024 = (i_55024 + 1.0))) {
{
(void)({ const bool t118150 = true; set(a2_55022, NM(638), Value(t118150), SITE(80313)); t118150; });
(void)(co_await Each{({ const Value t118151 = a2_55022; ({ const Value t118152[] = {add(x_55023, ({ const Value t118153 = S37_55021; ({ const Value t118154[] = {Value((-1.8)), Value(1.8)}; invoke(t118153, NM(115), SITE(80314), t118154, uint32_t(2)); }); })), get(S37_55021, NM(108), SITE(80315)), made(SHAPE(202), {Value(0.7), Value(true)})}; invoke(t118151, NM(918), SITE(80316), t118152, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118155 = a2_55022; ({ const Value t118156[] = {({ const Value t118157 = S37_55021; ({ const Value t118158[] = {TX(735), TX(735), TX(58)}; invoke(t118157, NM(919), SITE(80317), t118158, uint32_t(3)); }); }), ({ const Value t118159 = S37_55021; ({ const Value t118160[] = {Value(2.0), Value(6.0)}; invoke(t118159, NM(115), SITE(80318), t118160, uint32_t(2)); }); })}; invoke(t118155, NM(922), SITE(80319), t118156, uint32_t(2)); }); })});
if (truthy(({ const Value t118161 = S37_55021; ({ const Value t118162[] = {Value(0.15)}; invoke(t118161, NM(221), SITE(80320), t118162, uint32_t(1)); }); }))) {
{
(void)({ const Value t118163 = a2_55022; ({ const Value t118164[] = {(truthy(get(a2_55022, NM(136), SITE(80321))) ? TX(1034) : TX(732)), Value((-20.0))}; invoke(t118163, NM(967), SITE(80322), t118164, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t118165 = S37_55021; ({ const Value t118166[] = {Value(0.3)}; invoke(t118165, NM(221), SITE(80323), t118166, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118167 = a2_55022; ({ const Value t118168[] = {TX(923), Value(4.0)}; invoke(t118167, NM(922), SITE(80324), t118168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118169 = a2_55022; ({ const Value t118170[] = {TX(926), Value(2.0)}; invoke(t118169, NM(922), SITE(80325), t118170, uint32_t(2)); }); })});
}
}
(void)({ const Value t118171 = ({ 0.0; undefined; }); set(a2_55022, NM(57), t118171, SITE(80326)); t118171; });
(void)({ const double t118172 = 0.0; set(a2_55022, NM(458), Value(t118172), SITE(80327)); t118172; });
(void)(co_await Each{({ const Value t118173 = a2_55022; invoke(t118173, NM(924), SITE(80328), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35510
Value w8493(const Call& c) { (void)c;   const Value q2_55067 = c.fn->held_()[0];   
return get(q2_55067, NM(860), SITE(80568));
}
// when 36101
Value w8549(const Call& c) { (void)c;     Value N8_55223 = c[0]; 
return Value(less(get(N8_55223, NM(332), SITE(81396)), Value(0.25), 1));
}
// now 37288
Value w8602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82065)), NM(939), SITE(82066));
}
// table 37712
Value w8661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55601 = c[0]; Value t121206 = c[1]; if (t121206.undef()) t121206 = Value(0.0); Value x_55602 = t121206; 
Value F6_55603 = ({ const Value t121208 = ({ const Value t121207 = get(self, NM(1546), SITE(82683)); truthy(t121207) ? t121207 : Value(array()); }); ({ const Value t121209[] = {Value(function(w8662, "", 1, {}, 2))}; invoke(t121208, NM(52), SITE(82684), t121209, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_55603, SITE(82685))) || ((!truthy(get(get(S37_55601, NM(890), SITE(82686)), NM(94), SITE(82687))) && less(lengthOf(F6_55603, SITE(82688)), Value(2.0), 0)) && !truthy(get(self, NM(1734), SITE(82689)))))) {
return null;
}
Value t_55604 = element(({ const Value t121210 = F6_55603; ({ const Value t121211[] = {Value(function(w8663, "", 2, {x_55602}, 2))}; invoke(t121210, NM(67), SITE(82690), t121211, uint32_t(1)); }); }), 0.0);
(void)({ const Value t121212 = S37_55601; set(t_55604, NM(1505), t121212, SITE(82691)); t121212; });
return t_55604;
}
// function 38114
Value w8750(const Call& c) { (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value x_55863 = c.fn->held_()[3]; const Value m3_55865 = c.fn->held_()[4]; const Value d_55868 = c.fn->held_()[5]; const Value y_55864 = c.fn->held_()[6];  const Value t121884 = listOf(c[0]); Value u_55882 = element(t121884, 0.0); Value v_55883 = element(t121884, 1.0); Value i_55884 = c[1]; 
return ({ const Value t121885 = c2_55867; const Value t121886 = element(t121885, (truthy(i_55884) ? TX(102) : TX(103))); ({ const Value t121887[] = {f8746(u_55882, x_55863, m3_55865, d_55868), Value(f8747(v_55883, y_55864, m3_55865))}; call(t121886, t121885, t121887, uint32_t(2)); }); });
}
// biplane 38832
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56493 = c[0]; Value x_56494 = c[1]; Value y_56495 = c[2]; Value m3_56496 = c[3]; Value d_56497 = c[4]; Value o_56498 = c[5]; 
double k_56499 = Jmax(num(m3_56496), 0.8);
(void)({ const Value t122992 = c2_56493; invoke(t122992, NM(31), SITE(83996), nullptr, uint32_t(0)); });
(void)({ const Value t122993 = c2_56493; ({ const Value t122994[] = {x_56494, y_56495}; invoke(t122993, NM(180), SITE(83997), t122994, uint32_t(2)); }); });
(void)({ const Value t122995 = c2_56493; ({ const Value t122996[] = {Value((num(d_56497) * k_56499)), Value(k_56499)}; invoke(t122995, NM(155), SITE(83998), t122996, uint32_t(2)); }); });
(void)({ const Value t122997 = get(o_56498, NM(239), SITE(83999)); set(c2_56493, NM(158), t122997, SITE(84000)); t122997; });
(void)({ const double t122998 = (0.7 / k_56499); set(c2_56493, NM(162), Value(t122998), SITE(84001)); t122998; });
(void)({ const Value t122999 = get(o_56498, NM(239), SITE(84002)); set(c2_56493, NM(25), t122999, SITE(84003)); t122999; });
(void)({ const Value t123000 = c2_56493; invoke(t123000, NM(159), SITE(84004), nullptr, uint32_t(0)); });
(void)({ const Value t123001 = c2_56493; ({ const Value t123002[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU20_1190)}; invoke(t123001, NM(175), SITE(84005), t123002, uint32_t(5)); }); });
(void)({ const Value t123003 = c2_56493; invoke(t123003, NM(161), SITE(84006), nullptr, uint32_t(0)); });
(void)({ const Value t123004 = c2_56493; invoke(t123004, NM(159), SITE(84007), nullptr, uint32_t(0)); });
(void)({ const Value t123005 = c2_56493; ({ const Value t123006[] = {Value(1.9), Value(0.5)}; invoke(t123005, NM(166), SITE(84008), t123006, uint32_t(2)); }); });
(void)({ const Value t123007 = c2_56493; ({ const Value t123008[] = {Value(1.5), Value(1.5)}; invoke(t123007, NM(165), SITE(84009), t123008, uint32_t(2)); }); });
(void)({ const Value t123009 = c2_56493; ({ const Value t123010[] = {Value(1.0), Value(0.5)}; invoke(t123009, NM(165), SITE(84010), t123010, uint32_t(2)); }); });
(void)({ const Value t123011 = c2_56493; invoke(t123011, NM(163), SITE(84011), nullptr, uint32_t(0)); });
(void)({ const Value t123014 = ({ const Value t123012 = o_56498; ({ const Value t123013[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t123012, NM(173), SITE(84012), t123013, uint32_t(1)); }); }); set(c2_56493, NM(25), t123014, SITE(84013)); t123014; });
(void)({ const Value t123015 = c2_56493; invoke(t123015, NM(159), SITE(84014), nullptr, uint32_t(0)); });
(void)({ const Value t123016 = c2_56493; ({ const Value t123017[] = {Value(2.9), Value((-0.5))}; invoke(t123016, NM(166), SITE(84015), t123017, uint32_t(2)); }); });
(void)({ const Value t123018 = c2_56493; ({ const Value t123019[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t123018, NM(212), SITE(84016), t123019, uint32_t(4)); }); });
(void)({ const Value t123020 = c2_56493; ({ const Value t123021[] = {Value(0.5), Value(0.6)}; invoke(t123020, NM(165), SITE(84017), t123021, uint32_t(2)); }); });
(void)({ const Value t123022 = c2_56493; ({ const Value t123023[] = {Value((-3.5)), Value(0.1)}; invoke(t123022, NM(165), SITE(84018), t123023, uint32_t(2)); }); });
(void)({ const Value t123024 = c2_56493; ({ const Value t123025[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t123024, NM(212), SITE(84019), t123025, uint32_t(4)); }); });
(void)({ const Value t123026 = c2_56493; ({ const Value t123027[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t123026, NM(212), SITE(84020), t123027, uint32_t(4)); }); });
(void)({ const Value t123028 = c2_56493; ({ const Value t123029[] = {Value((-0.7)), Value((-0.5))}; invoke(t123028, NM(165), SITE(84021), t123029, uint32_t(2)); }); });
(void)({ const Value t123030 = c2_56493; ({ const Value t123031[] = {Value((-0.4)), Value((-0.35))}; invoke(t123030, NM(165), SITE(84022), t123031, uint32_t(2)); }); });
(void)({ const Value t123032 = c2_56493; ({ const Value t123033[] = {Value(0.1), Value((-0.5))}; invoke(t123032, NM(165), SITE(84023), t123033, uint32_t(2)); }); });
(void)({ const Value t123034 = c2_56493; invoke(t123034, NM(164), SITE(84024), nullptr, uint32_t(0)); });
(void)({ const Value t123035 = c2_56493; invoke(t123035, NM(161), SITE(84025), nullptr, uint32_t(0)); });
(void)({ const Value t123036 = c2_56493; invoke(t123036, NM(163), SITE(84026), nullptr, uint32_t(0)); });
(void)({ const Value t123037 = c2_56493; invoke(t123037, NM(159), SITE(84027), nullptr, uint32_t(0)); });
(void)({ const Value t123038 = c2_56493; ({ const Value t123039[] = {Value(0.9), Value((-1.6))}; invoke(t123038, NM(166), SITE(84028), t123039, uint32_t(2)); }); });
(void)({ const Value t123040 = c2_56493; ({ const Value t123041[] = {Value(0.8), Value(0.5)}; invoke(t123040, NM(165), SITE(84029), t123041, uint32_t(2)); }); });
(void)({ const Value t123042 = c2_56493; ({ const Value t123043[] = {Value(2.0), Value((-1.6))}; invoke(t123042, NM(166), SITE(84030), t123043, uint32_t(2)); }); });
(void)({ const Value t123044 = c2_56493; ({ const Value t123045[] = {Value(1.7), Value(0.5)}; invoke(t123044, NM(165), SITE(84031), t123045, uint32_t(2)); }); });
(void)({ const Value t123046 = c2_56493; ({ const Value t123047[] = {Value(2.0), Value((-1.6))}; invoke(t123046, NM(166), SITE(84032), t123047, uint32_t(2)); }); });
(void)({ const Value t123048 = c2_56493; ({ const Value t123049[] = {Value(0.8), Value(0.5)}; invoke(t123048, NM(165), SITE(84033), t123049, uint32_t(2)); }); });
(void)({ const Value t123050 = c2_56493; invoke(t123050, NM(163), SITE(84034), nullptr, uint32_t(0)); });
(void)({ const Value t123051 = c2_56493; ({ const Value t123052[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t123051, NM(44), SITE(84035), t123052, uint32_t(4)); }); });
(void)({ const Value t123053 = c2_56493; ({ const Value t123054[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t123053, NM(44), SITE(84036), t123054, uint32_t(4)); }); });
(void)({ const Value t123055 = get(o_56498, NM(239), SITE(84037)); set(c2_56493, NM(25), t123055, SITE(84038)); t123055; });
(void)({ const Value t123056 = c2_56493; invoke(t123056, NM(159), SITE(84039), nullptr, uint32_t(0)); });
(void)({ const Value t123057 = c2_56493; ({ const Value t123058[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU20_1190)}; invoke(t123057, NM(175), SITE(84040), t123058, uint32_t(5)); }); });
(void)({ const Value t123059 = c2_56493; invoke(t123059, NM(161), SITE(84041), nullptr, uint32_t(0)); });
(void)({ const double t123060 = 0.5; set(c2_56493, NM(45), Value(t123060), SITE(84042)); t123060; });
(void)({ const Value t123061 = c2_56493; invoke(t123061, NM(159), SITE(84043), nullptr, uint32_t(0)); });
(void)({ const Value t123062 = c2_56493; ({ const Value t123063[] = {Value(3.15), Value((-1.1))}; invoke(t123062, NM(166), SITE(84044), t123063, uint32_t(2)); }); });
(void)({ const Value t123064 = c2_56493; ({ const Value t123065[] = {Value(3.15), Value(1.1)}; invoke(t123064, NM(165), SITE(84045), t123065, uint32_t(2)); }); });
(void)({ const Value t123066 = c2_56493; invoke(t123066, NM(163), SITE(84046), nullptr, uint32_t(0)); });
(void)({ const double t123067 = 1.0; set(c2_56493, NM(45), Value(t123067), SITE(84047)); t123067; });
(void)({ const Value t123068 = c2_56493; invoke(t123068, NM(38), SITE(84048), nullptr, uint32_t(0)); });
return undefined;
}
// function 39742
Value w8853(const Call& c) { (void)c;   const double s2_56591 = num(c.fn->held_()[0]);  Value q3_56597 = c[0]; 
return Value(less(get(q3_56597, NM(75), SITE(84239)), Value((s2_56591 - 420.0)), 1));
}
// herdsman 39931
Value w8874(const Call& c) { (void)c;     Value m3_56717 = c[0]; Value K_56718 = c[1]; 
return ({ Obj* t123595 = object(6); copyInto(t123595, ({ const Value t123596 = K_56718; ({ const Value t123597[] = {get(m3_56717, NM(91), SITE(84525))}; invoke(t123596, NM(353), SITE(84526), t123597, uint32_t(1)); }); })); t123595->put(NM(57), TX(934)); t123595->put(NM(143), Value(2.0)); t123595->put(NM(144), TX(1977)); t123595->put(NM(114), Value(1.0)); t123595->put(NM(111), (truthy(get(m3_56717, NM(101), SITE(84528))) ? Value(((num(get(m3_56717, NM(235), SITE(84527))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t123595}; });
}
// blur 40885
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56781 = c[0]; Value n3_56782 = c[1]; Value r_56783 = c[2]; 
if (less(r_56783, Value(1.0), 0)) {
return a2_56781;
}
Value b_56784 = ({ const Value t123694[] = {n3_56782}; construct(global(NM(510), SITE(84575)), t123694, uint32_t(1)); }); double w_56785 = ((2.0 * num(r_56783)) + 1.0);
{ double p_56786 = 0.0;
for (; (p_56786 < 3.0); (p_56786 = (p_56786 + 1.0))) {
{
Value s2_56787 = Value(0.0);
{ double i_56788 = (-num(r_56783));
for (; less(Value(i_56788), r_56783, 2); (i_56788 = (i_56788 + 1.0))) {
(void)(s2_56787 = ({ Value t123698 = s2_56787; add(t123698, element(a2_56781, ({ const Value t123697[] = {Value(i_56788), Value(0.0), Value((num(n3_56782) - 1.0))}; call(G.clamp7_1232, undefined, t123697, uint32_t(3)); }))); }));
} }
{ double i_56789 = 0.0;
for (; less(Value(i_56789), n3_56782, 0); (i_56789 = (i_56789 + 1.0))) {
{
(void)({ double t123701 = i_56789; ({ const double t123700 = (num(s2_56787) / w_56785); put(b_56784, Value(t123701), Value(t123700)); t123700; }); });
(void)(s2_56787 = ({ Value t123704 = s2_56787; add(t123704, Value(({ Value t123703 = element(a2_56781, ({ double t123702 = (num(n3_56782) - 1.0); Jmin(t123702, num(add(add(Value(i_56789), r_56783), Value(1.0)))); })); (num(t123703) - num(element(a2_56781, Jmax(0.0, (i_56789 - num(r_56783)))))); }))); }));
}
} }
(void)({ const Value t123705 = a2_56781; ({ const Value t123706[] = {b_56784}; invoke(t123705, NM(179), SITE(84576), t123706, uint32_t(1)); }); });
}
} }
return a2_56781;
}
// at14 44503
Value f8946(Value x_57060, Value y_57061, Value B12_57043, Value P14_57044) { 
(void)({ const double t124224 = Jmin(num(element(B12_57043, 0.0)), num(x_57060)); put(B12_57043, Value(0.0), Value(t124224)); t124224; });
(void)({ const double t124225 = Jmin(num(element(B12_57043, 1.0)), num(y_57061)); put(B12_57043, Value(1.0), Value(t124225)); t124225; });
(void)({ const double t124226 = Jmax(num(element(B12_57043, 2.0)), num(x_57060)); put(B12_57043, Value(2.0), Value(t124226)); t124226; });
(void)({ const double t124227 = Jmax(num(element(B12_57043, 3.0)), num(y_57061)); put(B12_57043, Value(3.0), Value(t124227)); t124227; });
if (less(lengthOf(P14_57044, SITE(84817)), Value(400.0), 0)) {
(void)({ const Value t124228 = P14_57044; ({ const Value t124229[] = {listed({x_57060, y_57061})}; invoke(t124228, NM(2), SITE(84818), t124229, uint32_t(1)); }); });
}
return undefined;
}
// panes2 44719
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value i_57110 = c[0]; 
return (truthy(get(element(G.D3_1291, i_57110), NM(266), SITE(84900))) ? made(SHAPE(1500), {get(f1613(i_57110), NM(266), SITE(84896)), Value(function(w8966, "one", 1, {i_57110}, 2)), ({ const Value t124327 = ({ const Value t124325 = Value(array()); ({ const Value t124326[] = {get(element(G.D3_1291, i_57110), NM(266), SITE(84897))}; invoke(t124325, NM(386), SITE(84898), t124326, uint32_t(1)); }); }); ({ const Value t124328[] = {Value(function(w8968, "", 1, {}, 2))}; invoke(t124327, NM(16), SITE(84899), t124328, uint32_t(1)); }); })}) : null);
}
// vivid 44755
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57159 = c[0]; 
return ({ const Value t124472 = G.VIV_1325; const Value t124473 = h4_57159; Value t124471 = element(t124472, t124473); if (t124471.none()) { t124471 = ({ const Value t124474 = Value(function(w8994, "", 0, {h4_57159}, 2)); call(t124474, undefined, nullptr, uint32_t(0)); }); put(t124472, t124473, t124471); } t124471; });
}
// hung 46105
Value w9015(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1569;
}
// dog 46142
Value w9047(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1543;
}
// engine 46146
Value w9051(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6150;
}
// gearbox 46150
Value w9055(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1514;
}
// function 46582
Value w9172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57602 = c.fn->held_()[0]; const Value dirt2_57609 = c.fn->held_()[1]; const Value j_57601 = c.fn->held_()[2]; const Value line8_57606 = c.fn->held_()[3];  Value h4_57615 = c[0]; 
Value X_57616 = add(S03_57602, Value(({ Value t125323 = ({ const Value t125322[] = {Value(0.0)}; call(h4_57615, undefined, t125322, uint32_t(1)); }); (num(t125323) * G.CELL7_1338); })));
double n3_57617 = double(i32((10.0 + (12.0 * num(({ const Value t125324[] = {Value(1.0)}; call(h4_57615, undefined, t125324, uint32_t(1)); }))))) | i32(0.0)); double c2_57618 = (less(({ const Value t125325[] = {Value(2.0)}; call(h4_57615, undefined, t125325, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_227); double u_57619 = (0.55 + (0.28 * num(({ const Value t125326[] = {Value(3.0)}; call(h4_57615, undefined, t125326, uint32_t(1)); }))));
if ((!truthy(({ const Value t125327[] = {X_57616}; call(dirt2_57609, undefined, t125327, uint32_t(1)); })) || !truthy(({ const Value t125328[] = {add(X_57616, Value((n3_57617 * u_57619)))}; call(dirt2_57609, undefined, t125328, uint32_t(1)); })))) {
return undefined;
}
{ double i_57620 = 0.0;
for (; (i_57620 < n3_57617); (i_57620 = (i_57620 + 1.0))) {
{
Value m3_57621 = ({ const Value t125330[] = {Value(((M_PI * (i_57620 + 0.5)) / n3_57617))}; call(G.sin8_1347, undefined, t125330, uint32_t(1)); }); double a2_57622 = ({ double t125333 = (1.5 * (0.5 + (0.5 * num(m3_57621)))); (t125333 * (0.8 + (0.3 * num(({ const Value t125331 = self; ({ const Value t125332[] = {Value(207.0), j_57601, Value(i_57620)}; invoke(t125331, NM(182), SITE(85360), t125332, uint32_t(3)); }); }))))); });
(void)({ const Value t125334[] = {listed({listed({X_57616, Value((c2_57618 - a2_57622))}), listed({({ Value t125337 = X_57616; add(t125337, Value(((num(({ const Value t125335 = self; ({ const Value t125336[] = {Value(208.0), j_57601, Value(i_57620)}; invoke(t125335, NM(182), SITE(85361), t125336, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_57618 + (a2_57622 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1512), {Value(1.0)})}; call(line8_57606, undefined, t125334, uint32_t(4)); });
(void)(X_57616 = ({ Value t125340 = X_57616; add(t125340, Value((u_57619 * (0.85 + (0.3 * num(({ const Value t125338 = self; ({ const Value t125339[] = {Value(209.0), j_57601, Value(i_57620)}; invoke(t125338, NM(182), SITE(85362), t125339, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 47805
Value w9264(const Call& c) { (void)c;     Value r_58322 = c[0]; Value i_58323 = c[1]; 
(void)({ const Value t126263 = i_58323; set(r_58322, NM(1186), t126263, SITE(85481)); t126263; });
return undefined;
}
// floods 48978
Value w9319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58628 = c[0]; Value b_58629 = c[1]; 
Value out10_58630 = Value(array()); double G16_58631 = 900.0; Value w_58632 = get(self, NM(119), SITE(86735));
if (less(get(get(self, NM(364), SITE(86736)), NM(252), SITE(86737)), Value(2.0), 0)) {
return out10_58630;
}
{ double i_58633 = (std::floor((num(a2_58628) / G16_58631)) - 1.0);
for (; ({ double t127512 = i_58633; (t127512 <= (std::floor((num(b_58629) / G16_58631)) + 1.0)); }); (i_58633 = (i_58633 + 1.0))) {
{
Box* d_58634 = box(({ const Value t127513 = get(self, NM(2896), SITE(86738)); ({ const Value t127514[] = {Value(i_58633)}; invoke(t127513, NM(176), SITE(86739), t127514, uint32_t(1)); }); }));
if (({ Value t127515 = d_58634->v; equal(t127515, ({ 0.0; undefined; })); })) {
{
(void)(d_58634->v = null);
Value lo_58639 = Value(1000000000.0); Value at14_58640 = Value(0.0);
{ double q2_58643 = 0.0;
for (; (q2_58643 <= G16_58631); (void)(q2_58643 = (q2_58643 + 30.0))) {
{
Value h4_58644 = ({ const Value t127517 = w_58632; ({ const Value t127518[] = {Value(({ double t127519 = (i_58633 * G16_58631); (t127519 + q2_58643); }))}; invoke(t127517, NM(40), SITE(86740), t127518, uint32_t(1)); }); });
if (less(h4_58644, lo_58639, 0)) {
{
(void)(lo_58639 = h4_58644);
(void)(at14_58640 = Value(({ double t127520 = (i_58633 * G16_58631); (t127520 + q2_58643); })));
}
}
}
} }
{ double e_58645 = 15.0;
for (; (e_58645 > 0.4); (void)(e_58645 = (e_58645 / 2.0))) {
for (Walk t127522(listed({Value(({ Value t127523 = at14_58640; (num(t127523) - e_58645); })), ({ Value t127524 = at14_58640; add(t127524, Value(e_58645)); })})); t127522.next();) { Value q2_58646 = t127522.now();
if (({ Value t127527 = ({ const Value t127525 = w_58632; ({ const Value t127526[] = {q2_58646}; invoke(t127525, NM(40), SITE(86741), t127526, uint32_t(1)); }); }); less(t127527, lo_58639, 0); })) {
{
(void)(lo_58639 = ({ const Value t127528 = w_58632; ({ const Value t127529[] = {q2_58646}; invoke(t127528, NM(40), SITE(86742), t127529, uint32_t(1)); }); }));
(void)(at14_58640 = q2_58646);
}
}
}
} }
Value p_58641 = ({ const Value t127530 = w_58632; ({ const Value t127531[] = {at14_58640, Value(12.0)}; invoke(t127530, NM(53), SITE(86743), t127531, uint32_t(2)); }); }); double slope2_58642 = ({ double t127537 = ({ Value t127536 = ({ const Value t127532 = w_58632; ({ const Value t127533[] = {Value((num(at14_58640) - 120.0))}; invoke(t127532, NM(40), SITE(86744), t127533, uint32_t(1)); }); }); Jmin(num(t127536), num(({ const Value t127534 = w_58632; ({ const Value t127535[] = {add(at14_58640, Value(120.0))}; invoke(t127534, NM(40), SITE(86745), t127535, uint32_t(1)); }); }))); }); (t127537 - num(lo_58639)); });
if ((((((((({ Value t127538 = at14_58640; less(t127538, Value(((i_58633 * G16_58631) + 30.0)), 1); }) && ({ Value t127539 = at14_58640; less(t127539, Value((((i_58633 * G16_58631) + G16_58631) - 30.0)), 0); })) && (slope2_58642 > 0.5)) && !truthy(get(p_58641, NM(453), SITE(86746)))) && !truthy(get(p_58641, NM(485), SITE(86747)))) && !truthy(get(p_58641, NM(99), SITE(86748)))) && !truthy(lengthOf(({ const Value t127540 = w_58632; ({ const Value t127541[] = {Value((num(at14_58640) - 160.0)), add(at14_58640, Value(160.0)), TX(40)}; invoke(t127540, NM(74), SITE(86749), t127541, uint32_t(3)); }); }), SITE(86750)))) && less(get(p_58641, NM(40), SITE(86751)), Value(1500.0), 0))) {
(void)(d_58634->v = made(SHAPE(1550), {at14_58640, lo_58639}));
}
if (less(get(get(self, NM(2896), SITE(86752)), NM(177), SITE(86753)), Value(60.0), 1)) {
(void)({ const Value t127542 = get(self, NM(2896), SITE(86754)); invoke(t127542, NM(178), SITE(86755), nullptr, uint32_t(0)); });
}
(void)({ const Value t127543 = get(self, NM(2896), SITE(86756)); ({ const Value t127544[] = {Value(i_58633), d_58634->v}; invoke(t127543, NM(179), SITE(86757), t127544, uint32_t(2)); }); });
}
}
if (!truthy(d_58634->v)) {
continue;
}
Value top2_58635 = ({ Value t127545 = get(d_58634->v, NM(1054), SITE(86758)); add(t127545, Value((num(get(get(self, NM(364), SITE(86759)), NM(252), SITE(86760))) / 100.0))); }); double l_58637 = f9320((-1.0), w_58632, d_58634, top2_58635); double r_58638 = f9320(1.0, w_58632, d_58634, top2_58635);
if (((less(add(get(d_58634->v, NM(77), SITE(86761)), Value(r_58638)), a2_58628, 1) && less(Value((num(get(d_58634->v, NM(77), SITE(86762))) - l_58637)), b_58629, 0)) && ((l_58637 + r_58638) > 6.0))) {
(void)({ const Value t127546 = out10_58630; ({ const Value t127547[] = {made(SHAPE(1551), {get(d_58634->v, NM(77), SITE(86763)), Value((num(get(d_58634->v, NM(77), SITE(86764))) - l_58637)), add(get(d_58634->v, NM(77), SITE(86765)), Value(r_58638)), top2_58635})}; invoke(t127546, NM(2), SITE(86766), t127547, uint32_t(1)); }); });
}
}
} }
return out10_58630;
}
// puddles 50492
Value w9451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59388 = c[0]; Value R3_59389 = c[1]; 
const Value t129631 = K_59388; needObject(t129631); Value c2_59390 = get(t129631, NM(128), SITE(88463)); Value css12_59391 = get(t129631, NM(233), SITE(88464)); Value mixc16_59392 = get(t129631, NM(234), SITE(88465)); Value L3_59393 = get(t129631, NM(171), SITE(88466)); Value here3_59394 = get(t129631, NM(120), SITE(88467)); Value PX_59395 = get(t129631, NM(296), SITE(88468)); Value PY_59396 = get(t129631, NM(297), SITE(88469)); Value world_59397 = get(t129631, NM(119), SITE(88470)); Value f3_59398 = get(t129631, NM(181), SITE(88471)); Value dz_59399 = get(t129631, NM(285), SITE(88472)); Value WHITE32_59400 = get(t129631, NM(1023), SITE(88473)); Value smear_59401 = get(t129631, NM(370), SITE(88474)); Value time_59402 = get(t129631, NM(123), SITE(88475)); Value W8_59403 = get(self, NM(770), SITE(88476)); Value g_59404 = get(W8_59403, NM(364), SITE(88477));
if ((less(get(g_59404, NM(1676), SITE(88478)), Value(0.6), 0) || less(get(here3_59394, NM(2906), SITE(88479)), Value(0.7), 1))) {
return undefined;
}
Value sky2_59405 = ({ const Value t129632[] = {({ const Value t129633[] = {get(L3_59393, NM(274), SITE(88480)), get(L3_59393, NM(13), SITE(88481)), Value(0.25)}; call(mixc16_59392, undefined, t129633, uint32_t(3)); }), WHITE32_59400, Value((0.22 * num(get(L3_59393, NM(263), SITE(88482)))))}; call(mixc16_59392, undefined, t129632, uint32_t(3)); }); double i0_59406 = (std::floor((num(get(K_59388, NM(117), SITE(88483))) / 26.0)) - 1.0); double i1_59407 = std::ceil((num(get(K_59388, NM(118), SITE(88484))) / 26.0)); Value rim4_59408 = Value(array()); Value fill_59409 = Value(array()); Value land_59410 = Value(array());
{ double i_59413 = i0_59406;
for (; (i_59413 <= i1_59407); (i_59413 = (i_59413 + 1.0))) {
{
const Value t129637 = listOf(({ const Value t129635 = W8_59403; ({ const Value t129636[] = {Value(i_59413)}; invoke(t129635, NM(2910), SITE(88485), t129636, uint32_t(1)); }); })); Value a2_59414 = element(t129637, 0.0); Value b_59415 = element(t129637, 1.0); Value need3_59416 = element(t129637, 2.0);
if (truthy(({ const bool t129640 = less(get(g_59404, NM(1676), SITE(88486)), need3_59416, 2); t129640 ? Value(t129640) : ({ const Value t129638 = get(R3_59389, NM(197), SITE(88487)); ({ const Value t129639[] = {Value(function(w9452, "", 1, {b_59415, a2_59414}, 2))}; invoke(t129638, NM(55), SITE(88488), t129639, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_59417 = ({ const Value t129641[] = {Value((num(get(g_59404, NM(1676), SITE(88489))) - num(need3_59416))), Value(0.0), Value(2.5)}; call(G.ease_223, undefined, t129641, uint32_t(3)); }); Value z_59418 = ({ Value t129643 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t129643, double(i32((num(({ const Value t129642[] = {get(world_59397, NM(106), SITE(88490)), Value(2104.0), Value(i_59413)}; call(G.hash_224, undefined, t129642, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_59419 = (num(f3_59398) / num(add(z_59418, dz_59399))); double x_59420 = (num(({ Value t129646 = ({ const Value t129644[] = {a2_59414, z_59418}; call(PX_59395, undefined, t129644, uint32_t(2)); }); add(t129646, ({ const Value t129645[] = {b_59415, z_59418}; call(PX_59395, undefined, t129645, uint32_t(2)); })); })) / 2.0); double rx_59421 = ({ double t129647 = (((num(b_59415) - num(a2_59414)) / 2.0) * m3_59419); (t129647 * (0.45 + (0.55 * num(q2_59417)))); }); Value y_59422 = ({ const Value t129648[] = {({ const Value t129649 = world_59397; ({ const Value t129650[] = {Value((num(add(a2_59414, b_59415)) / 2.0))}; invoke(t129649, NM(40), SITE(88491), t129650, uint32_t(1)); }); }), z_59418}; call(PY_59396, undefined, t129648, uint32_t(2)); }); double p_59423 = std::atan(({ double t129656 = ({ Value t129655 = ({ const Value t129651 = world_59397; ({ const Value t129652[] = {b_59415}; invoke(t129651, NM(40), SITE(88492), t129652, uint32_t(1)); }); }); (num(t129655) - num(({ const Value t129653 = world_59397; ({ const Value t129654[] = {a2_59414}; invoke(t129653, NM(40), SITE(88493), t129654, uint32_t(1)); }); }))); }); (t129656 / (num(b_59415) - num(a2_59414))); }));
(void)({ const Value t129657 = fill_59409; ({ const Value t129658[] = {listed({Value(x_59420), y_59422, Value(rx_59421), Value(Jmax(1.0, ({ double t129660 = ({ double t129659 = (((0.3 * m3_59419) * num(f3_59398)) / 14.0); (t129659 / num(add(z_59418, dz_59399))); }); (t129660 * (0.5 + (0.5 * num(q2_59417)))); }))), Value(p_59423), Value(i_59413)})}; invoke(t129657, NM(2), SITE(88494), t129658, uint32_t(1)); }); });
if (less(get(g_59404, NM(1676), SITE(88495)), Value(5.0), 1)) {
for (Walk t129661(listed({Value(0.0), Value(1.0)})); t129661.next();) { Value e_59425 = t129661.now();
{
double Z6_59426 = (38.0 + (46.0 * num(({ const Value t129662[] = {get(world_59397, NM(106), SITE(88496)), add(Value(2105.0), e_59425), Value(i_59413)}; call(G.hash_224, undefined, t129662, uint32_t(3)); })))); Value X_59427 = add(a2_59414, Value((40.0 * num(({ const Value t129663[] = {get(world_59397, NM(106), SITE(88497)), add(Value(2107.0), e_59425), Value(i_59413)}; call(G.hash_224, undefined, t129663, uint32_t(3)); }))))); double M7_59428 = (num(f3_59398) / num(add(Value(Z6_59426), dz_59399))); Value xx_59429 = ({ const Value t129664[] = {X_59427, Value(Z6_59426)}; call(PX_59395, undefined, t129664, uint32_t(2)); }); Value yy_59430 = ((Z6_59426 < 52.0) ? add(({ const Value t129665[] = {({ const Value t129666 = world_59397; ({ const Value t129667[] = {X_59427}; invoke(t129666, NM(40), SITE(88498), t129667, uint32_t(1)); }); }), Value(Z6_59426)}; call(PY_59396, undefined, t129665, uint32_t(2)); }), Value(1.0)) : add(({ const Value t129668[] = {({ const Value t129669 = get(K_59388, NM(78), SITE(88499)); ({ const Value t129670[] = {X_59427, Value(Z6_59426)}; invoke(t129669, NM(53), SITE(88500), t129670, uint32_t(2)); }); }), Value(Z6_59426)}; call(PY_59396, undefined, t129668, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_59426), add(get(R3_59389, NM(1472), SITE(88501)), Value(2.0)), 1)) {
(void)({ const Value t129671 = land_59410; ({ const Value t129672[] = {listed({xx_59429, yy_59430, Value(({ double t129675 = ((2.0 + (6.0 * num(({ const Value t129673[] = {get(world_59397, NM(106), SITE(88502)), Value(2109.0), Value(i_59413)}; call(G.hash_224, undefined, t129673, uint32_t(3)); })))) * M7_59428); (t129675 * num(({ const Value t129674[] = {get(g_59404, NM(1676), SITE(88503)), Value(4.0), Value(11.0)}; call(G.ease_223, undefined, t129674, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_59428) * M7_59428) / 14.0) * 0.1))), Value(0.0)})}; invoke(t129671, NM(2), SITE(88504), t129672, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_59408; undefined; });
if (truthy(lengthOf(land_59410, SITE(88505)))) {
{
(void)f9453(land_59410, c2_59390);
(void)({ const Value t129678 = ({ const Value t129676[] = {({ const Value t129677[] = {sky2_59405, get(L3_59393, NM(78), SITE(88506)), Value(0.22)}; call(mixc16_59392, undefined, t129677, uint32_t(3)); }), Value(0.42)}; call(css12_59391, undefined, t129676, uint32_t(2)); }); set(c2_59390, NM(25), t129678, SITE(88507)); t129678; });
(void)({ const Value t129679 = c2_59390; invoke(t129679, NM(161), SITE(88508), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_59409, SITE(88509)))) {
return undefined;
}
double blur3_59412 = (1.0 / (1.0 + (num(smear_59401) * 0.25)));
(void)f9453(fill_59409, c2_59390);
(void)({ const Value t129681 = ({ const Value t129680[] = {sky2_59405, Value((0.5 + (0.22 * blur3_59412)))}; call(css12_59391, undefined, t129680, uint32_t(2)); }); set(c2_59390, NM(25), t129681, SITE(88510)); t129681; });
(void)({ const Value t129682 = c2_59390; invoke(t129682, NM(161), SITE(88511), nullptr, uint32_t(0)); });
(void)({ const Value t129683 = c2_59390; invoke(t129683, NM(159), SITE(88512), nullptr, uint32_t(0)); });
for (Walk t129684(fill_59409); t129684.next();) { const Value t129685 = listOf(t129684.now()); Value x_59439 = element(t129685, 0.0); Value y_59440 = element(t129685, 1.0); Value rx_59441 = element(t129685, 2.0); Value ry_59442 = element(t129685, 3.0);
{
(void)({ const Value t129686 = c2_59390; ({ const Value t129687[] = {Value((num(x_59439) - (num(rx_59441) * 0.7))), Value((num(y_59440) - (num(ry_59442) * 0.35)))}; invoke(t129686, NM(166), SITE(88513), t129687, uint32_t(2)); }); });
(void)({ const Value t129688 = c2_59390; ({ const Value t129689[] = {x_59439, Value((num(y_59440) - (num(ry_59442) * 0.75))), add(x_59439, Value((num(rx_59441) * 0.55))), Value((num(y_59440) - (num(ry_59442) * 0.4)))}; invoke(t129688, NM(212), SITE(88514), t129689, uint32_t(4)); }); });
}
}
(void)({ const Value t129692 = ({ const Value t129690[] = {({ const Value t129691[] = {sky2_59405, WHITE32_59400, Value(0.5)}; call(mixc16_59392, undefined, t129691, uint32_t(3)); }), Value((0.45 * blur3_59412))}; call(css12_59391, undefined, t129690, uint32_t(2)); }); set(c2_59390, NM(158), t129692, SITE(88515)); t129692; });
(void)({ const double t129693 = 0.7; set(c2_59390, NM(162), Value(t129693), SITE(88516)); t129693; });
(void)({ const Value t129694 = c2_59390; invoke(t129694, NM(163), SITE(88517), nullptr, uint32_t(0)); });
if ((less(get(here3_59394, NM(103), SITE(88518)), Value(0.05), 1) && less(smear_59401, Value(1.6), 0))) {
{
(void)({ const Value t129695 = c2_59390; invoke(t129695, NM(159), SITE(88519), nullptr, uint32_t(0)); });
for (Walk t129696(fill_59409); t129696.next();) { const Value t129697 = listOf(t129696.now()); Value x_59443 = element(t129697, 0.0); Value y_59444 = element(t129697, 1.0); Value rx_59445 = element(t129697, 2.0); Value ry_59446 = element(t129697, 3.0); Value i_59447 = element(t129697, 5.0);
{ double e_59448 = 0.0;
for (; (e_59448 < 3.0); (e_59448 = (e_59448 + 1.0))) {
{
Value u_59449 = ({ double t129700 = (num(time_59402) * 1.7); add(Value(t129700), ({ const Value t129699[] = {i_59447, Value(e_59448)}; call(G.hash_224, undefined, t129699, uint32_t(2)); })); }); double n3_59450 = std::floor(num(u_59449)); double q2_59451 = (num(u_59449) - n3_59450); Value X_59452 = add(x_59443, Value(({ double t129702 = (num(rx_59445) * 1.4); (t129702 * (num(({ const Value t129701[] = {i_59447, Value(e_59448), Value(n3_59450)}; call(G.hash_224, undefined, t129701, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t129703 = c2_59390; ({ const Value t129704[] = {add(X_59452, Value(((num(ry_59446) * 1.8) * q2_59451))), y_59444}; invoke(t129703, NM(166), SITE(88520), t129704, uint32_t(2)); }); });
(void)({ const Value t129705 = c2_59390; ({ const Value t129706[] = {X_59452, y_59444, Value((((num(ry_59446) * 1.8) * q2_59451) + 0.3)), Value((((num(ry_59446) * 0.6) * q2_59451) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU27_1477)}; invoke(t129705, NM(160), SITE(88521), t129706, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t129708 = ({ const Value t129707[] = {WHITE32_59400, Value(0.35)}; call(css12_59391, undefined, t129707, uint32_t(2)); }); set(c2_59390, NM(158), t129708, SITE(88522)); t129708; });
(void)({ const double t129709 = 0.6; set(c2_59390, NM(162), Value(t129709), SITE(88523)); t129709; });
(void)({ const Value t129710 = c2_59390; invoke(t129710, NM(163), SITE(88524), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 54653
Value w9756(const Call& c) { (void)c;   const double X_61129 = num(c.fn->held_()[0]); const double half5_61133 = num(c.fn->held_()[1]);  Value b2_61135 = c[0]; 
return Value((less(get(b2_61135, NM(197), SITE(90942)), Value(1300.0), 0) && ({ double t133209 = std::fabs((num(get(b2_61135, NM(77), SITE(90943))) - X_61129)); less(Value(t133209), add(get(b2_61135, NM(345), SITE(90944)), Value(half5_61133)), 0); })));
}
// function 59529
Value w9823(const Call& c) { (void)c;     Value __61565 = c[0]; Value e_61566 = c[1]; 
return listed({Value(((-50.0) + (num(e_61566) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_61566)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// icefall 59702
Value w9837(const Call& c) { Globals& G = *now_; (void)c;     Value K_61670 = c[0]; Value i_61671 = c[1]; Value T4_61672 = c[2]; 
Value g_61673 = ({ const Value t134409 = K_61670; ({ const Value t134410[] = {Value(0.34), get(T4_61672, NM(235), SITE(91584))}; invoke(t134409, NM(30), SITE(91585), t134410, uint32_t(2)); }); }); Value P14_61674 = f126(K_61670, T4_61672, made(SHAPE(1274), {g_61673, Value((less(({ const Value t134411 = T4_61672; ({ const Value t134412[] = {Value(1.0)}; invoke(t134411, NM(126), SITE(91586), t134412, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t134413 = K_61670; needObject(t134413); Value c2_61675 = get(t134413, NM(128), SITE(91587)); Value css12_61676 = get(t134413, NM(233), SITE(91588)); Value mixc16_61677 = get(t134413, NM(234), SITE(91589)); Value L3_61678 = get(t134413, NM(171), SITE(91590)); double w_61679 = 330.0; double h4_61680 = 190.0; Value ice_61681 = ({ const Value t134414 = L3_61678; ({ const Value t134415[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t134414, NM(267), SITE(91591), t134415, uint32_t(1)); }); }); Value snow2_61682 = ({ const Value t134416[] = {({ const Value t134417 = K_61670; ({ const Value t134418[] = {get(i_61671, NM(108), SITE(91592)), ({ const Value t134419 = K_61670; ({ const Value t134420[] = {({ const Value t134421 = L3_61678; ({ const Value t134422[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t134421, NM(267), SITE(91593), t134422, uint32_t(1)); }); }), Value(1.0)}; invoke(t134419, NM(281), SITE(91594), t134420, uint32_t(2)); }); })}; invoke(t134417, NM(284), SITE(91595), t134418, uint32_t(2)); }); })}; call(css12_61676, undefined, t134416, uint32_t(1)); }); Value firn_61683 = listed({listed({Value((-250.0)), Value((h4_61680 - 60.0))}), listed({Value((-196.0)), Value((h4_61680 + 40.0))}), listed({Value((-150.0)), Value((h4_61680 + 66.0))}), listed({Value((-104.0)), Value((h4_61680 + 118.0))}), listed({Value((-64.0)), Value((h4_61680 + 128.0))}), listed({Value((-22.0)), Value((h4_61680 + 172.0))}), listed({Value(16.0), Value((h4_61680 + 146.0))}), listed({Value(58.0), Value((h4_61680 + 134.0))}), listed({Value(104.0), Value((h4_61680 + 92.0))}), listed({Value(160.0), Value((h4_61680 + 70.0))}), listed({Value(214.0), Value((h4_61680 + 22.0))}), listed({Value(250.0), Value((h4_61680 - 60.0))})});
(void)({ const Value t134423 = P14_61674; ({ const Value t134424[] = {firn_61683, snow2_61682}; invoke(t134423, NM(245), SITE(91596), t134424, uint32_t(2)); }); });
(void)({ const Value t134425 = P14_61674; ({ const Value t134426[] = {listed({listed({Value((-22.0)), Value((h4_61680 + 172.0))}), listed({Value(16.0), Value((h4_61680 + 146.0))}), listed({Value(58.0), Value((h4_61680 + 134.0))}), listed({Value(104.0), Value((h4_61680 + 92.0))}), listed({Value(160.0), Value((h4_61680 + 70.0))}), listed({Value(214.0), Value((h4_61680 + 22.0))}), listed({Value(250.0), Value((h4_61680 - 60.0))}), listed({Value(60.0), Value((h4_61680 - 40.0))}), listed({Value(34.0), Value((h4_61680 + 60.0))}), listed({Value((-4.0)), Value((h4_61680 + 108.0))})}), Value(0.1)}; invoke(t134425, NM(250), SITE(91597), t134426, uint32_t(2)); }); });
for (Walk t134427(listed({Value((-1.0)), Value(1.0)})); t134427.next();) { Value d_61686 = t134427.now();
{
Value at14_61687 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_61680 + 4.0))}), listed({Value(150.0), Value(((h4_61680 + 46.0) + (30.0 * num(({ const Value t134428 = T4_61672; ({ const Value t134429[] = {Value(3.0), d_61686}; invoke(t134428, NM(126), SITE(91598), t134429, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_61680 + 14.0))}), listed({Value(236.0), Value((h4_61680 + (34.0 * num(({ const Value t134430 = T4_61672; ({ const Value t134431[] = {Value(4.0), d_61686}; invoke(t134430, NM(126), SITE(91599), t134431, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_61680 * 0.74))}), listed({Value(360.0), Value((h4_61680 * 0.56))}), listed({Value(430.0), Value((h4_61680 * 0.3))}), listed({Value(520.0), Value((h4_61680 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_61688 = Value(array());
(void)({ const Value t134432 = at14_61687; ({ const Value t134433[] = {Value(function(w9838, "", 2, {at14_61687, l_61688, d_61686, i_61671}, 2))}; invoke(t134432, NM(21), SITE(91600), t134433, uint32_t(1)); }); });
(void)({ const Value t134434 = P14_61674; ({ const Value t134435[] = {l_61688, ({ const Value t134436 = K_61670; ({ const Value t134437[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t134436, NM(281), SITE(91601), t134437, uint32_t(2)); }); })}; invoke(t134434, NM(245), SITE(91602), t134435, uint32_t(2)); }); });
Value top2_61689 = ({ const Value t134438 = l_61688; ({ const Value t134439[] = {Value(14.0), Value(34.0)}; invoke(t134438, NM(211), SITE(91603), t134439, uint32_t(2)); }); });
(void)({ const Value t134440 = P14_61674; ({ const Value t134441[] = {({ Arr* t134442 = array(4); spread(t134442, ({ const Value t134443 = top2_61689; ({ const Value t134444[] = {Value(function(w9839, "", 1, {}, 2))}; invoke(t134443, NM(16), SITE(91604), t134444, uint32_t(1)); }); })); t134442->push(listed({Value((num(d_61686) * 470.0)), Value((-30.0))})); t134442->push(listed({Value((num(d_61686) * (less(d_61686, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t134442->push(listed({Value((num(d_61686) * 176.0)), Value(100.0)})); Value{t134442}; }), Value(0.13)}; invoke(t134440, NM(250), SITE(91605), t134441, uint32_t(2)); }); });
Value cap4_61690 = ({ const Value t134445 = l_61688; ({ const Value t134446[] = {Value(16.0), Value(48.0)}; invoke(t134445, NM(211), SITE(91606), t134446, uint32_t(2)); }); }); double deep4_61691 = (12.0 + (52.0 * num(get(K_61670, NM(332), SITE(91607)))));
(void)({ const Value t134447 = P14_61674; ({ const Value t134448[] = {({ Arr* t134449 = array(2); spread(t134449, cap4_61690); spread(t134449, ({ const Value t134452 = ({ const Value t134451 = ({ const Value t134450 = cap4_61690; invoke(t134450, NM(211), SITE(91608), nullptr, uint32_t(0)); }); invoke(t134451, NM(201), SITE(91609), nullptr, uint32_t(0)); }); ({ const Value t134453[] = {Value(function(w9840, "", 2, {d_61686, i_61671, Value(deep4_61691), Value(h4_61680)}, 2))}; invoke(t134452, NM(16), SITE(91610), t134453, uint32_t(1)); }); })); Value{t134449}; }), snow2_61682, Value(false)}; invoke(t134447, NM(245), SITE(91611), t134448, uint32_t(3)); }); });
Value v_61692 = Value(array()); Value s__61693 = Value(array());
{ double e_61706 = 0.0;
for (; (e_61706 < 16.0); (e_61706 = (e_61706 + 1.0))) {
{
double x_61707 = (130.0 + (330.0 * num(({ const Value t134455[] = {get(i_61671, NM(106), SITE(91612)), Value(e_61706), add(d_61686, Value(3.0))}; call(G.hash_224, undefined, t134455, uint32_t(3)); })))); double y_61708 = ({ Value t134458 = ({ const Value t134456[] = {Value((h4_61680 * 0.95)), Value(26.0), Value(((x_61707 - 130.0) / 370.0))}; call(G.mix3_221, undefined, t134456, uint32_t(3)); }); (num(t134458) * (0.4 + (0.55 * num(({ const Value t134457[] = {get(i_61671, NM(106), SITE(91613)), Value(e_61706), add(d_61686, Value(4.0))}; call(G.hash_224, undefined, t134457, uint32_t(3)); }))))); });
(void)({ const Value t134459 = v_61692; ({ const Value t134460[] = {listed({listed({Value((num(d_61686) * x_61707)), Value(y_61708)}), listed({Value((num(d_61686) * (x_61707 + 7.0))), Value((y_61708 - 22.0))})})}; invoke(t134459, NM(2), SITE(91614), t134460, uint32_t(1)); }); });
if ((e_61706 < 11.0)) {
(void)({ const Value t134461 = s__61693; ({ const Value t134462[] = {listed({Value((num(d_61686) * x_61707)), Value(y_61708)})}; invoke(t134461, NM(2), SITE(91615), t134462, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134463 = P14_61674; ({ const Value t134464[] = {v_61692, ({ const Value t134465[] = {G.BLACK2_393, Value(0.3)}; call(css12_61676, undefined, t134465, uint32_t(2)); }), Value(0.8)}; invoke(t134463, NM(246), SITE(91616), t134464, uint32_t(3)); }); });
for (Walk t134466(s__61693); t134466.next();) { const Value t134467 = listOf(t134466.now()); Value x_61709 = element(t134467, 0.0); Value y_61710 = element(t134467, 1.0);
{
double k_61711 = ({ double t134469 = (0.7 + (0.9 * num(({ const Value t134468[] = {get(i_61671, NM(106), SITE(91617)), Value(double(i32(num(x_61709)) | i32(0.0)))}; call(G.hash_224, undefined, t134468, uint32_t(2)); })))); (t134469 * (1.0 + (0.8 * num(get(K_61670, NM(332), SITE(91618)))))); });
(void)({ const Value t134470 = P14_61674; ({ const Value t134471[] = {listed({listed({Value((num(x_61709) - ((num(d_61686) * 15.0) * k_61711))), add(y_61710, Value((11.0 * k_61711)))}), listed({Value((num(x_61709) - ((num(d_61686) * 2.0) * k_61711))), add(y_61710, Value((9.0 * k_61711)))}), listed({add(x_61709, Value(((num(d_61686) * 13.0) * k_61711))), Value((num(y_61710) - (3.0 * k_61711)))}), listed({add(x_61709, Value(((num(d_61686) * 7.0) * k_61711))), Value((num(y_61710) - (3.5 * k_61711)))}), listed({Value((num(x_61709) - ((num(d_61686) * 4.0) * k_61711))), add(y_61710, Value((4.0 * k_61711)))})}), snow2_61682, Value(false)}; invoke(t134470, NM(245), SITE(91619), t134471, uint32_t(3)); }); });
}
}
}
}
Value I2_61684 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_61680 + 6.0))}), listed({Value((-96.0)), Value((h4_61680 + 20.0))}), listed({Value((-50.0)), Value((h4_61680 + 31.0))}), listed({Value(10.0), Value((h4_61680 + 27.0))}), listed({Value(64.0), Value((h4_61680 + 33.0))}), listed({Value(104.0), Value((h4_61680 + 18.0))}), listed({Value(130.0), Value((h4_61680 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t134472 = P14_61674; ({ const Value t134473[] = {I2_61684}; invoke(t134472, NM(244), SITE(91620), t134473, uint32_t(1)); }); });
Value G16_61685 = ({ const Value t134474 = c2_61675; ({ const Value t134475[] = {Value(0.0), ({ const Value t134476 = P14_61674; ({ const Value t134477[] = {Value((h4_61680 + 20.0))}; invoke(t134476, NM(241), SITE(91621), t134477, uint32_t(1)); }); }), Value(0.0), ({ const Value t134478 = P14_61674; ({ const Value t134479[] = {Value((-8.0))}; invoke(t134478, NM(241), SITE(91622), t134479, uint32_t(1)); }); })}; invoke(t134474, NM(265), SITE(91623), t134475, uint32_t(4)); }); });
(void)({ const Value t134480 = G16_61685; ({ const Value t134481[] = {Value(0.0), ({ const Value t134482[] = {({ const Value t134483 = K_61670; ({ const Value t134484[] = {({ const Value t134485[] = {ice_61681, ({ const Value t134486 = get(L3_61678, NM(337), SITE(91624)); truthy(t134486) ? t134486 : get(L3_61678, NM(274), SITE(91625)); }), Value(0.28)}; call(mixc16_61677, undefined, t134485, uint32_t(3)); }), Value(0.8)}; invoke(t134483, NM(281), SITE(91626), t134484, uint32_t(2)); }); })}; call(css12_61676, undefined, t134482, uint32_t(1)); })}; invoke(t134480, NM(43), SITE(91627), t134481, uint32_t(2)); }); });
(void)({ const Value t134487 = G16_61685; ({ const Value t134488[] = {Value(0.6), ({ const Value t134489[] = {({ const Value t134490 = K_61670; ({ const Value t134491[] = {({ const Value t134492[] = {({ const Value t134493 = L3_61678; ({ const Value t134494[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t134493, NM(267), SITE(91628), t134494, uint32_t(1)); }); }), get(L3_61678, NM(274), SITE(91629)), Value(0.16)}; call(mixc16_61677, undefined, t134492, uint32_t(3)); }), Value(0.75)}; invoke(t134490, NM(281), SITE(91630), t134491, uint32_t(2)); }); })}; call(css12_61676, undefined, t134489, uint32_t(1)); })}; invoke(t134487, NM(43), SITE(91631), t134488, uint32_t(2)); }); });
(void)({ const Value t134495 = G16_61685; ({ const Value t134496[] = {Value(1.0), ({ const Value t134497[] = {({ const Value t134498 = K_61670; ({ const Value t134499[] = {({ const Value t134500 = L3_61678; ({ const Value t134501[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t134500, NM(267), SITE(91632), t134501, uint32_t(1)); }); }), Value(0.65)}; invoke(t134498, NM(281), SITE(91633), t134499, uint32_t(2)); }); })}; call(css12_61676, undefined, t134497, uint32_t(1)); })}; invoke(t134495, NM(43), SITE(91634), t134496, uint32_t(2)); }); });
(void)({ const Value t134502 = G16_61685; set(c2_61675, NM(25), t134502, SITE(91635)); t134502; });
(void)({ const Value t134503 = c2_61675; invoke(t134503, NM(161), SITE(91636), nullptr, uint32_t(0)); });
(void)({ const Value t134504 = get(P14_61674, NM(239), SITE(91637)); set(c2_61675, NM(158), t134504, SITE(91638)); t134504; });
(void)({ const double t134505 = 0.8; set(c2_61675, NM(162), Value(t134505), SITE(91639)); t134505; });
(void)({ const Value t134506 = c2_61675; invoke(t134506, NM(163), SITE(91640), nullptr, uint32_t(0)); });
{
Value l_61712 = Value(array()); double al_61713 = (1.0 - (0.75 * num(get(K_61670, NM(332), SITE(91641)))));
{ double e_61715 = 0.0;
for (; (e_61715 < 15.0); (e_61715 = (e_61715 + 1.0))) {
{
double b_61716 = (6.0 + (e_61715 * 13.4)); double u_61717 = (b_61716 / h4_61680); double W8_61718 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_61717) * M_PI) * 0.5)))) + 6.0);
{ double q2_61719 = 0.0;
for (; (q2_61719 < 4.0); (q2_61719 = (q2_61719 + 1.0))) {
{
double a2_61720 = ((-W8_61718) + (((2.0 * W8_61718) * ({ double t134510 = (q2_61719 + 0.2); (t134510 + (0.6 * num(({ const Value t134509[] = {get(i_61671, NM(106), SITE(91642)), Value(e_61715), Value(q2_61719)}; call(G.hash_224, undefined, t134509, uint32_t(3)); })))); })) / 4.0)); double s2_61721 = (W8_61718 * 0.2);
(void)({ const Value t134511 = l_61712; ({ const Value t134512[] = {listed({listed({Value((a2_61720 - s2_61721)), Value((b_61716 - 3.0))}), listed({Value(a2_61720), Value(((b_61716 + 3.0) + (3.0 * num(({ const Value t134513[] = {Value(e_61715), Value(q2_61719)}; call(G.hash_224, undefined, t134513, uint32_t(2)); })))))}), listed({Value((a2_61720 + s2_61721)), Value((b_61716 - 2.0))})})}; invoke(t134511, NM(2), SITE(91643), t134512, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t134514 = P14_61674; ({ const Value t134515[] = {l_61712, ({ const Value t134516[] = {({ const Value t134517 = L3_61678; ({ const Value t134518[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t134517, NM(267), SITE(91644), t134518, uint32_t(1)); }); }), Value((0.75 * al_61713))}; call(css12_61676, undefined, t134516, uint32_t(2)); }), Value(0.9)}; invoke(t134514, NM(246), SITE(91645), t134515, uint32_t(3)); }); });
Value m22_61714 = Value(array());
for (Walk t134519(listed({Value((-0.32)), Value(0.3)})); t134519.next();) { Value d_61722 = t134519.now();
(void)({ const Value t134520 = m22_61714; ({ const Value t134521[] = {listed({listed({Value((num(d_61722) * 60.0)), Value((h4_61680 + 20.0))}), listed({Value((num(d_61722) * 150.0)), Value(120.0)}), listed({Value((num(d_61722) * 170.0)), Value(60.0)}), listed({Value((num(d_61722) * 260.0)), Value(4.0)})})}; invoke(t134520, NM(2), SITE(91646), t134521, uint32_t(1)); }); });
}
(void)({ const Value t134522 = P14_61674; ({ const Value t134523[] = {m22_61714, ({ const Value t134524[] = {({ const Value t134525 = L3_61678; ({ const Value t134526[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t134525, NM(267), SITE(91647), t134526, uint32_t(1)); }); }), Value((0.7 * al_61713))}; call(css12_61676, undefined, t134524, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_61674, NM(235), SITE(91648))))))}; invoke(t134522, NM(246), SITE(91649), t134523, uint32_t(3)); }); });
}
(void)({ const Value t134527 = P14_61674; ({ const Value t134528[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t134529[] = {({ const Value t134530 = L3_61678; ({ const Value t134531[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t134530, NM(267), SITE(91650), t134531, uint32_t(1)); }); })}; call(css12_61676, undefined, t134529, uint32_t(1)); })}; invoke(t134527, NM(245), SITE(91651), t134528, uint32_t(2)); }); });
(void)({ const Value t134532[] = {K_61670, P14_61674, Value((w_61679 + 60.0)), Value(12.0), add(get(i_61671, NM(106), SITE(91652)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1775, undefined, t134532, uint32_t(6)); });
(void)({ const Value t134533 = P14_61674; ({ const Value t134534[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t134535[] = {({ const Value t134536[] = {get(L3_61678, NM(274), SITE(91653)), G.WHITE2_391, Value(0.4)}; call(mixc16_61677, undefined, t134536, uint32_t(3)); }), Value(0.8)}; call(css12_61676, undefined, t134535, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_61674, NM(235), SITE(91654))))))}; invoke(t134533, NM(246), SITE(91655), t134534, uint32_t(3)); }); });
return undefined;
}
// newhut 59762
Value w9841(const Call& c) { Globals& G = *now_; (void)c;     Value K_61723 = c[0]; Value i_61724 = c[1]; Value T4_61725 = c[2]; 
Value P14_61726 = f126(K_61723, T4_61725, made(SHAPE(1274), {({ const Value t134556 = K_61723; ({ const Value t134557[] = {Value(0.8), get(T4_61725, NM(235), SITE(91662))}; invoke(t134556, NM(30), SITE(91663), t134557, uint32_t(2)); }); }), Value((less(({ const Value t134558 = T4_61725; ({ const Value t134559[] = {Value(1.0)}; invoke(t134558, NM(126), SITE(91664), t134559, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134560 = P14_61726; ({ const Value t134561[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1765}; invoke(t134560, NM(245), SITE(91665), t134561, uint32_t(2)); }); });
(void)({ const Value t134562 = P14_61726; ({ const Value t134563[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t134562, NM(245), SITE(91666), t134563, uint32_t(2)); }); });
(void)({ const Value t134564 = P14_61726; ({ const Value t134565[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t134564, NM(250), SITE(91667), t134565, uint32_t(2)); }); });
(void)({ const Value t134566 = P14_61726; ({ const Value t134567[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_61724, NM(106), SITE(91668))}; invoke(t134566, NM(254), SITE(91669), t134567, uint32_t(9)); }); });
(void)({ const Value t134568 = P14_61726; ({ const Value t134569[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t134568, NM(82), SITE(91670), t134569, uint32_t(5)); }); });
(void)({ const Value t134570 = P14_61726; ({ const Value t134571[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_61724, NM(106), SITE(91671)), Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134570, NM(254), SITE(91672), t134571, uint32_t(10)); }); });
(void)({ const Value t134572 = P14_61726; ({ const Value t134573[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_61726, NM(239), SITE(91673)), Value(0.9)}; invoke(t134572, NM(246), SITE(91674), t134573, uint32_t(3)); }); });
(void)({ const Value t134574 = P14_61726; ({ const Value t134575[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134574, NM(245), SITE(91675), t134575, uint32_t(3)); }); });
(void)({ const Value t134576 = P14_61726; ({ const Value t134577[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t134576, NM(82), SITE(91676), t134577, uint32_t(5)); }); });
if (less(get(get(K_61723, NM(171), SITE(91677)), NM(352), SITE(91678)), Value(0.0), 1)) {
{ double e_61727 = 0.0;
for (; (e_61727 < 5.0); (e_61727 = (e_61727 + 1.0))) {
(void)({ const Value t134579 = P14_61726; ({ const Value t134580[] = {Value(((-20.0) + (e_61727 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t134581 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t134581, Jmod(e_61727, 3.0)); }), Value(false)}; invoke(t134579, NM(82), SITE(91679), t134580, uint32_t(6)); }); });
} }
}
return undefined;
}
// overlift 60361
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K_62081 = c[0]; Value i_62082 = c[1]; 
(void)({ const Value t135593[] = {K_62081, i_62082, Value(100.0), Value(940.0)}; call(G.lift_1796, undefined, t135593, uint32_t(4)); });
return undefined;
}
// lake2 60505
Value w9925(const Call& c) { (void)c;     Value V3_62171 = c[0]; Value low9_62172 = c[1]; Value more7_62173 = c[2]; Value soft9_62174 = c[3]; 
return Value(function(w9926, "", 6, {V3_62171, soft9_62174, low9_62172, more7_62173}, 2));
}
// passdogs 61491
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K_62665 = c[0]; Value q2_62666 = c[1]; Value T4_62667 = c[2]; 
if (!truthy(({ const Value t136720[] = {K_62665}; call(G.out4_1853, undefined, t136720, uint32_t(1)); }))) {
return undefined;
}
Value g_62668 = ({ const Value t136721[] = {K_62665, Value(24.0), Value(0.9), Value((num(({ const Value t136722 = T4_62667; ({ const Value t136723[] = {Value(1.0)}; invoke(t136722, NM(126), SITE(93038), t136723, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136721, uint32_t(4)); });
(void)({ const Value t136724[] = {K_62665, q2_62666, get(g_62668, NM(7), SITE(93039)), made(SHAPE(1607), {Value((num(get(g_62668, NM(80), SITE(93040))) * 4.4)), get(g_62668, NM(114), SITE(93041)), Value(2.0), TX(1818), TX(2119), TX(2119)})}; call(G.one3_1856, undefined, t136724, uint32_t(4)); });
for (Walk t136725(listed({Value(1.6), Value(3.0)})); t136725.next();) { Value e_62669 = t136725.now();
{
(void)({ const Value t136726 = K_62665; ({ const Value t136727[] = {TX(513), ({ Value t136729 = ({ Value t136728 = get(q2_62666, NM(77), SITE(93042)); add(t136728, get(g_62668, NM(7), SITE(93043))); }); add(t136729, Value((num(get(g_62668, NM(114), SITE(93044))) * num(e_62669)))); }), get(q2_62666, NM(108), SITE(93045)), made(SHAPE(1308), {get(g_62668, NM(114), SITE(93046)), add(Value((num(get(g_62668, NM(80), SITE(93047))) * 3.0)), e_62669), (less(e_62669, Value(2.0), 1) ? TX(7384) : TX(7385)), Value(1.35), Value((num(get(K_62665, NM(123), SITE(93048))) * 4.0))})}; invoke(t136726, NM(946), SITE(93049), t136727, uint32_t(4)); }); });
}
}
return undefined;
}
// disc 62082
Value w10096(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62852 = c.fn->held_()[0]; const Value X_62853 = c.fn->held_()[1]; const Value Y_62854 = c.fn->held_()[2]; const Value m3_62849 = c.fn->held_()[3]; const Value ink_62850 = c.fn->held_()[4]; const Value x_62847 = c.fn->held_()[5]; const Value dir_62851 = c.fn->held_()[6]; const Value y_62848 = c.fn->held_()[7];  Value a2_62873 = c[0]; Value b_62874 = c[1]; Value r_62875 = c[2]; Value f3_62876 = c[3]; Value s2_62877 = c[4]; 
(void)({ const Value t137190 = c2_62852; invoke(t137190, NM(159), SITE(93334), nullptr, uint32_t(0)); });
(void)({ const Value t137191 = c2_62852; ({ const Value t137192[] = {f10091(a2_62873, x_62847, m3_62849, dir_62851), Value(f10092(b_62874, y_62848, m3_62849)), Value((num(r_62875) * num(m3_62849))), Value(0.0), Value(G.TAU34_1881)}; invoke(t137191, NM(175), SITE(93335), t137192, uint32_t(5)); }); });
if (truthy(f3_62876)) {
{
(void)({ const Value t137193 = f3_62876; set(c2_62852, NM(25), t137193, SITE(93336)); t137193; });
(void)({ const Value t137194 = c2_62852; invoke(t137194, NM(161), SITE(93337), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62877)) {
{
(void)({ const Value t137195 = ink_62850; set(c2_62852, NM(158), t137195, SITE(93338)); t137195; });
(void)({ const Value t137196 = c2_62852; invoke(t137196, NM(163), SITE(93339), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sleeper 63261
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value K_63416 = c[0]; Value P14_63417 = c[1]; Value a2_63418 = c[2]; Value seed2_63419 = c[3]; 
Value o_63420 = ({ const Value t138864 = K_63416; ({ const Value t138865[] = {seed2_63419}; invoke(t138864, NM(353), SITE(94344), t138865, uint32_t(1)); }); }); const Value t138866 = K_63416; needObject(t138866); Value c2_63421 = get(t138866, NM(128), SITE(94345)); Value L3_63422 = get(t138866, NM(171), SITE(94346)); Value w_63424 = get(P14_63417, NM(235), SITE(94347)); double breath_63425 = (0.012 * std::sin(num(add(Value((num(get(K_63416, NM(123), SITE(94348))) * 1.5)), seed2_63419)))); Value wood4_63427 = ({ const Value t138867 = K_63416; ({ const Value t138868[] = {({ const Value t138869 = K_63416; ({ const Value t138870[] = {({ const Value t138871 = L3_63422; ({ const Value t138872[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t138871, NM(267), SITE(94349), t138872, uint32_t(1)); }); }), get(L3_63422, NM(78), SITE(94350)), Value(0.1)}; invoke(t138869, NM(234), SITE(94351), t138870, uint32_t(3)); }); })}; invoke(t138867, NM(233), SITE(94352), t138868, uint32_t(1)); }); });
(void)({ const Value t138873 = P14_63417; ({ const Value t138874[] = {listed({listed({listed({f10185((-0.42), a2_63418), Value(0.0)}), listed({f10185((-0.2), a2_63418), Value(0.46)}), listed({f10185((-0.52), a2_63418), Value(1.12)})}), listed({listed({f10185((-0.2), a2_63418), Value(0.46)}), listed({f10185(0.2, a2_63418), Value(0.52)}), listed({f10185(0.02, a2_63418), Value(0.0)})})}), wood4_63427, Value(Jmax(1.3, (0.06 * num(w_63424))))}; invoke(t138873, NM(246), SITE(94353), t138874, uint32_t(3)); }); });
(void)({ const Value t138875 = P14_63417; ({ const Value t138876[] = {listed({listed({listed({f10185(0.78, a2_63418), Value(0.0)}), listed({f10185(0.78, a2_63418), Value(0.62)})}), listed({listed({f10185(0.5, a2_63418), Value(0.6)}), listed({f10185(1.5, a2_63418), Value(0.6)})}), listed({listed({f10185(1.4, a2_63418), Value(0.0)}), listed({f10185(1.4, a2_63418), Value(0.62)})})}), wood4_63427, Value(Jmax(1.2, (0.05 * num(w_63424))))}; invoke(t138875, NM(246), SITE(94354), t138876, uint32_t(3)); }); });
(void)({ Value t138877 = listed({listed({f10185((-0.12), a2_63418), Value(0.58)}), listed({f10185(0.34, a2_63418), Value(0.74)}), listed({f10185(0.86, a2_63418), Value(0.7)}), listed({f10185(0.98, a2_63418), Value(0.86)})}); f10186(t138877, f10184(get(o_63420, NM(131), SITE(94355)), K_63416, L3_63422), 0.13, c2_63421, P14_63417, w_63424); });
(void)({ Value t138878 = listed({listed({f10185((-0.14), a2_63418), Value(0.6)}), listed({f10185((-0.34), a2_63418), Value((1.06 + breath_63425))})}); f10186(t138878, f10184(get(o_63420, NM(130), SITE(94356)), K_63416, L3_63422), 0.24, c2_63421, P14_63417, w_63424); });
(void)({ Value t138879 = listed({listed({f10185((-0.32), a2_63418), Value((1.0 + breath_63425))}), listed({f10185((-0.08), a2_63418), Value((0.8 + breath_63425))}), listed({f10185(0.06, a2_63418), Value((0.82 + breath_63425))})}); f10186(t138879, f10184(get(o_63420, NM(130), SITE(94357)), K_63416, L3_63422), 0.08, c2_63421, P14_63417, w_63424); });
(void)({ const Value t138880 = P14_63417; ({ const Value t138881[] = {f10185((-0.4), a2_63418), Value((1.27 + breath_63425)), Value(0.115), f10184(get(o_63420, NM(133), SITE(94358)), K_63416, L3_63422), Value(true)}; invoke(t138880, NM(231), SITE(94359), t138881, uint32_t(5)); }); });
(void)({ const Value t138882 = P14_63417; ({ const Value t138883[] = {({ const Value t138884 = listed({listed({f10185((-0.56), a2_63418), Value(1.42)}), listed({f10185((-0.5), a2_63418), Value(1.5)}), listed({f10185((-0.3), a2_63418), Value(1.44)}), listed({f10185((-0.24), a2_63418), Value(1.3)}), listed({f10185((-0.14), a2_63418), Value(1.22)}), listed({f10185((-0.2), a2_63418), Value(1.17)}), listed({f10185((-0.36), a2_63418), Value(1.32)})}); ({ const Value t138885[] = {Value(function(w10187, "", 1, {Value(breath_63425)}, 2))}; invoke(t138884, NM(16), SITE(94360), t138885, uint32_t(1)); }); }), f10184(({ Value t138886 = G.HATS2_1927; element(t138886, Jmod(num(seed2_63419), 4.0)); }), K_63416, L3_63422)}; invoke(t138882, NM(245), SITE(94361), t138883, uint32_t(2)); }); });
(void)({ const Value t138887 = TX(666); set(c2_63421, NM(157), t138887, SITE(94362)); t138887; });
(void)({ const Value t138888 = TX(1342); set(c2_63421, NM(156), t138888, SITE(94363)); t138888; });
return undefined;
}
// function 63564
Value w10229(const Call& c) { (void)c;   const Value a2_63677 = c.fn->held_()[0];  Value e_63678 = c[0]; 
return listed({listed({Value((num(a2_63677) - (std::cos((num(e_63678) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_63678) * 0.785)) * 0.6)))}), listed({add(a2_63677, Value((std::cos((num(e_63678) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_63678) * 0.785)) * 0.6)))})});
}
// fall 64723
Value w10324(const Call& c) { Globals& G = *now_; (void)c;     Value e_64048 = c[0]; 
return ({ const bool t140192 = (less(get(e_64048, NM(333), SITE(95180)), Value(255.0), 1) && less(get(e_64048, NM(333), SITE(95181)), Value(300.0), 0)); !t140192 ? Value(t140192) : ({ const Value t140191[] = {e_64048}; call(G.day4_1997, undefined, t140191, uint32_t(1)); }); });
}
// species 64984
Value w10337(const Call& c) { (void)c;     Value r_64070 = c[0]; Value d_64071 = c[1]; Value H6_64072 = c[2]; 
return (less(r_64070, Value(0.66), 0) ? listed({TX(7721), Value(9.0), Value(19.0)}) : (less(r_64070, Value(0.84), 0) ? listed({TX(105), Value(9.0), Value(20.0)}) : (less(r_64070, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.7), Value(2.6)}))));
}
// castlepark 66186
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value K_64550 = c[0]; Value i_64551 = c[1]; Value T4_64552 = c[2]; 
Value P14_64553 = ({ const Value t141287[] = {K_64550, T4_64552}; call(G.kit3_2039, undefined, t141287, uint32_t(2)); }); Value W8_64554 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t141288 = P14_64553; ({ const Value t141289[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W8_64554}; invoke(t141288, NM(82), SITE(95801), t141289, uint32_t(5)); }); });
(void)({ const Value t141290 = P14_64553; ({ const Value t141291[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_64551, NM(106), SITE(95802))}; invoke(t141290, NM(254), SITE(95803), t141291, uint32_t(9)); }); });
for (Walk t141292(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t141292.next();) { const Value t141293 = listOf(t141292.now()); Value a2_64559 = element(t141293, 0.0); Value w_64560 = element(t141293, 1.0); Value h4_64561 = element(t141293, 2.0); Value q2_64562 = element(t141293, 3.0);
{
(void)({ const Value t141294 = P14_64553; ({ const Value t141295[] = {a2_64559, Value((-20.0)), w_64560, add(h4_64561, Value(20.0)), W8_64554}; invoke(t141294, NM(82), SITE(95804), t141295, uint32_t(5)); }); });
(void)({ const Value t141296 = P14_64553; ({ const Value t141297[] = {add(a2_64559, Value((num(w_64560) * 0.66))), Value(0.0), Value((num(w_64560) * 0.34)), h4_64561, Value(0.14)}; invoke(t141296, NM(251), SITE(95805), t141297, uint32_t(5)); }); });
(void)({ const Value t141298 = P14_64553; ({ const Value t141299[] = {add(a2_64559, Value((num(w_64560) * 0.3))), Value((num(h4_64561) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_64560) * 0.4)), Value(4.0), add(get(i_64551, NM(106), SITE(95806)), a2_64559), made(SHAPE(427), {Value(1.0)})}; invoke(t141298, NM(254), SITE(95807), t141299, uint32_t(10)); }); });
(void)({ const Value t141300 = P14_64553; ({ const Value t141301[] = {Value((num(a2_64559) - 0.7)), Value((num(h4_64561) - 1.4)), add(w_64560, Value(1.4)), Value(1.6), W8_64554}; invoke(t141300, NM(82), SITE(95808), t141301, uint32_t(5)); }); });
(void)({ const Value t141302 = P14_64553; ({ const Value t141303[] = {listed({listed({Value((num(a2_64559) - 1.0)), h4_64561}), listed({add(a2_64559, Value((num(w_64560) / 2.0))), add(h4_64561, Value(17.0))}), listed({add(add(a2_64559, w_64560), Value(1.0)), h4_64561})}), q2_64562}; invoke(t141302, NM(245), SITE(95809), t141303, uint32_t(2)); }); });
(void)({ const Value t141304 = P14_64553; ({ const Value t141305[] = {listed({listed({a2_64559, Value(0.0)}), listed({a2_64559, h4_64561}), listed({add(a2_64559, w_64560), h4_64561}), listed({add(a2_64559, w_64560), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t141304, NM(252), SITE(95810), t141305, uint32_t(3)); }); });
}
}
Value l_64556 = Value(array()); Value s2_64557 = Value(array());
{ double a2_64564 = (-64.0);
for (; (a2_64564 <= 64.0); (void)(a2_64564 = (a2_64564 + 2.0))) {
(void)({ const Value t141307 = l_64556; ({ const Value t141308[] = {listed({Value(a2_64564), Value(f10430(a2_64564))})}; invoke(t141307, NM(2), SITE(95811), t141308, uint32_t(1)); }); });
} }
{ double a2_64565 = (-64.0);
for (; (a2_64565 <= 64.0); (void)(a2_64565 = (a2_64565 + 6.0))) {
(void)({ const Value t141310 = s2_64557; ({ const Value t141311[] = {listed({listed({Value(a2_64565), Value((-10.0))}), listed({Value(a2_64565), Value(f10430(a2_64565))})})}; invoke(t141310, NM(2), SITE(95812), t141311, uint32_t(1)); }); });
} }
(void)({ const Value t141312 = P14_64553; ({ const Value t141313[] = {s2_64557, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t141312, NM(246), SITE(95813), t141313, uint32_t(3)); }); });
(void)({ const Value t141314 = P14_64553; ({ const Value t141315[] = {listed({l_64556}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_64553, NM(235), SITE(95814))))))}; invoke(t141314, NM(246), SITE(95815), t141315, uint32_t(3)); }); });
Value X_64558 = ({ const Value t141316[] = {K_64550, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_398, undefined, t141316, uint32_t(5)); });
{ double e_64566 = 0.0;
for (; (e_64566 < 5.0); (e_64566 = (e_64566 + 1.0))) {
{
double a2_64567 = (num(X_64558) - (e_64566 * 2.6));
if ((std::fabs(a2_64567) < 63.0)) {
(void)({ const Value t141318 = P14_64553; ({ const Value t141319[] = {Value(a2_64567), Value((f10430(a2_64567) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t141318, NM(82), SITE(95816), t141319, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// boneyard 66704
Value w10472(const Call& c) { Globals& G = *now_; (void)c;     Value K_64826 = c[0]; Value i_64827 = c[1]; Value T4_64828 = c[2]; 
Value P14_64829 = ({ const Value t142149[] = {K_64826, T4_64828, made(SHAPE(1274), {({ const Value t142150 = K_64826; ({ const Value t142151[] = {Value(0.9), get(T4_64828, NM(235), SITE(96362))}; invoke(t142150, NM(30), SITE(96363), t142151, uint32_t(2)); }); }), Value((less(({ const Value t142152 = T4_64828; ({ const Value t142153[] = {Value(1.0)}; invoke(t142152, NM(126), SITE(96364), t142153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142149, uint32_t(3)); }); Value C5_64830 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_64831 = 2.0;
for (; (q2_64831 >= 0.0); (q2_64831 = (q2_64831 - 1.0))) {
{ double e_64832 = 0.0;
for (; (e_64832 < 4.0); (e_64832 = (e_64832 + 1.0))) {
{
Value s2_64833 = ({ Value t142157 = ({ Value t142156 = get(i_64827, NM(106), SITE(96365)); add(t142156, Value((e_64832 * 3.0))); }); add(t142157, Value((q2_64831 * 7.0))); }); Value len2_64834 = ({ Value t142158 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t142158, double(i32(double(i32(num(s2_64833)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t142159[] = {P14_64829, Value(({ double t142162 = ({ double t142160 = ((-118.0) + (e_64832 * 58.0)); (t142160 + (q2_64831 * 15.0)); }); (t142162 + (8.0 * num(({ const Value t142161[] = {s2_64833, Value(1.0)}; call(G.hash_224, undefined, t142161, uint32_t(2)); })))); })), Value(((q2_64831 * 5.4) - 1.0)), len2_64834, element(C5_64830, Jmod(num(s2_64833), 7.0)), s2_64833, made(SHAPE(1650), {Value(true)})}; call(G.liner_2053, undefined, t142159, uint32_t(7)); });
}
} }
} }
(void)({ const Value t142163[] = {K_64826, i_64827, Value((num(get(i_64827, NM(108), SITE(96366))) - 1.0)), listed({listed({Value((-24.0)), TX(1284), TX(6624)})})}; call(G.cars2_2046, undefined, t142163, uint32_t(4)); });
return undefined;
}
// tent 67233
Value w10535(const Call& c) { (void)c;     Value P14_65196 = c[0]; Value a2_65197 = c[1]; Value w_65198 = c[2]; Value h4_65199 = c[3]; Value q2_65200 = c[4]; 
(void)({ const Value t143121 = P14_65196; ({ const Value t143122[] = {listed({listed({Value((num(a2_65197) - (num(w_65198) / 2.0))), Value(0.0)}), listed({Value((num(a2_65197) - (num(w_65198) * 0.14))), h4_65199}), listed({add(a2_65197, Value((num(w_65198) * 0.16))), h4_65199}), listed({add(a2_65197, Value((num(w_65198) / 2.0))), Value(0.0)})}), q2_65200}; invoke(t143121, NM(245), SITE(96948), t143122, uint32_t(2)); }); });
(void)({ const Value t143123 = P14_65196; ({ const Value t143124[] = {listed({listed({Value((num(a2_65197) - (num(w_65198) * 0.12))), Value(0.0)}), listed({a2_65197, Value((num(h4_65199) * 0.8))}), listed({add(a2_65197, Value((num(w_65198) * 0.14))), Value(0.0)})}), ({ const Value t143125 = q2_65200; ({ const Value t143126[] = {Value(function(w10536, "", 1, {}, 2))}; invoke(t143125, NM(16), SITE(96949), t143126, uint32_t(1)); }); }), Value(false)}; invoke(t143123, NM(245), SITE(96950), t143124, uint32_t(3)); }); });
return undefined;
}
// r 67275
Value w10543(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_65239 = c.fn->held_()[0]; Box* e_65243 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_65244 = c[0]; 
return ({ const Value t143212[] = {get(q2_65239, NM(110), SITE(97006)), e_65243->v, add(k_65244, Value(40.0))}; call(G.hash_224, undefined, t143212, uint32_t(3)); });
}
// conjurer 67599
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value K_65433 = c[0]; Value q2_65434 = c[1]; Value T4_65435 = c[2]; 
if (less(get(get(K_65433, NM(120), SITE(97304)), NM(103), SITE(97305)), Value(0.3), 1)) {
return undefined;
}
Value P14_65436 = f126(K_65433, T4_65435, undefined); double t_65437 = (num(get(K_65433, NM(123), SITE(97306))) * 2.2);
(void)({ const Value t143657 = P14_65436; ({ const Value t143658[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t143657, NM(82), SITE(97307), t143658, uint32_t(5)); }); });
(void)({ const Value t143659[] = {K_65433, q2_65434, Value((-1.1)), made(SHAPE(1671), {Value(1.0), TX(7812), TX(7812), Value(2.0), TX(7813), TX(625)})}; call(G.one4_2065, undefined, t143659, uint32_t(4)); });
{ double e_65438 = 0.0;
for (; (e_65438 < 4.0); (e_65438 = (e_65438 + 1.0))) {
{
double u_65439 = Jmod(((t_65437 / 4.0) + (e_65438 / 4.0)), 1.0);
(void)({ const Value t143661 = P14_65436; ({ const Value t143662[] = {Value(((-0.5) + (1.1 * u_65439))), Value((1.3 + ((3.4 * u_65439) * (1.0 - u_65439)))), Value(0.1), ({ Value t143663 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t143663, e_65438); }), Value(false)}; invoke(t143661, NM(231), SITE(97308), t143662, uint32_t(5)); }); });
}
} }
{ double e_65440 = 0.0;
for (; (e_65440 < 5.0); (e_65440 = (e_65440 + 1.0))) {
(void)({ const Value t143665[] = {K_65433, q2_65434, Value((2.0 + (e_65440 * 0.8))), made(SHAPE(1672), {Value((-1.0)), Value(((e_65440 == 1.0) ? 0.7 : 1.0)), ((e_65440 == 3.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((2.0 + e_65440))}; call(G.one4_2065, undefined, t143665, uint32_t(5)); });
} }
return undefined;
}
// at14 68743
Value f10701(double a2_66158, double b_66159, Value u_66160, double vx_66150, double vy_66151) { Globals& G = *now_; 
return listed({({ const Value t145694[] = {Value(a2_66158), Value(vx_66150), u_66160}; call(G.mix3_221, undefined, t145694, uint32_t(3)); }), ({ const Value t145695[] = {Value(b_66159), Value(vy_66151), u_66160}; call(G.mix3_221, undefined, t145695, uint32_t(3)); })});
}
// species 69650
Value w10749(const Call& c) { (void)c;     Value r_66413 = c[0]; 
return (less(r_66413, Value(0.6), 0) ? listed({TX(7538), Value(0.8), Value(2.0)}) : (less(r_66413, Value(0.82), 0) ? listed({TX(7717), Value(2.0), Value(4.6)}) : listed({TX(7539), Value(0.8), Value(1.8)})));
}
// umbrella 69933
Value w10789(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146480[] = {Value(7.0), G.umbrella4_2122}; call(G.set5_2114, undefined, t146480, uint32_t(2)); });
}
// pupils 70473
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value K_67007 = c[0]; Value q2_67008 = c[1]; Value T4_67009 = c[2]; 
const Value t147072 = listOf(({ const Value t147071[] = {K_67007, q2_67008, T4_67009, Value(40.0), Value(1.1)}; call(G.walkOf_2166, undefined, t147071, uint32_t(5)); })); Value X_67010 = element(t147072, 0.0); Value dir_67011 = element(t147072, 1.0); Value walk5_67012 = element(t147072, 2.0); Value col_67013 = ({ Value t147075 = listed({listed({TX(7958), TX(7959)}), listed({TX(7960), TX(7961)}), listed({TX(556), TX(7962)})}); element(t147075, double(i32((num(({ const Value t147073 = T4_67009; ({ const Value t147074[] = {Value(3.0)}; invoke(t147073, NM(126), SITE(99252), t147074, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_67014 = ({ const Value t147076[] = {T4_67009, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2159, undefined, t147076, uint32_t(4)); });
{ double j_67015 = 0.0;
for (; less(Value(j_67015), n3_67014, 0); (j_67015 = (j_67015 + 1.0))) {
(void)({ const Value t147078 = K_67007; ({ const Value t147079[] = {Value((num(X_67010) - (num(dir_67011) * ({ double t147081 = (j_67015 * 0.95); (t147081 + (({ double t147080 = j_67015; (t147080 == (num(n3_67014) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_67007, NM(123), SITE(99253))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t147082 = get(q2_67008, NM(108), SITE(99254)); add(t147082, Value((0.5 * Jmod(j_67015, 3.0)))); })) - 0.4)), ({ Obj* t147083 = object(8); copyInto(t147083, ({ const Value t147084 = K_67007; ({ const Value t147085[] = {({ Value t147086 = get(q2_67008, NM(110), SITE(99255)); add(t147086, Value(j_67015)); })}; invoke(t147084, NM(353), SITE(99256), t147085, uint32_t(1)); }); })); t147083->put(NM(130), element(col_67013, 0.0)); t147083->put(NM(131), element(col_67013, 1.0)); t147083->put(NM(135), Value((0.66 + (0.18 * num(({ const Value t147087 = T4_67009; ({ const Value t147088[] = {Value((10.0 + j_67015))}; invoke(t147087, NM(126), SITE(99257), t147088, uint32_t(1)); }); })))))); t147083->put(NM(114), dir_67011); t147083->put(NM(111), Value(({ double t147089 = (num(walk5_67012) * 1.35); (t147089 + (j_67015 * 2.0)); }))); t147083->put(NM(57), (truthy(double(i32(j_67015) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))); t147083->put(NM(147), TX(7963)); Value{t147083}; })}; invoke(t147078, NM(125), SITE(99258), t147079, uint32_t(3)); }); });
} }
return undefined;
}
// at5 70846
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value K_67240 = c[0]; Value i_67241 = c[1]; Value T4_67242 = c[2]; Value t147888 = c[3]; if (t147888.undef()) t147888 = Value(0.0); Value a2_67243 = t147888; 
Value P14_67244 = ({ const Value t147889[] = {K_67240, add(get(i_67241, NM(77), SITE(99761)), a2_67243), get(i_67241, NM(108), SITE(99762)), get(T4_67242, NM(48), SITE(99763))}; call(G.spot_2152, undefined, t147889, uint32_t(4)); });
(void)({ const double t147890 = 0.9; set(get(K_67240, NM(128), SITE(99764)), NM(162), Value(t147890), SITE(99765)); t147890; });
(void)({ Value t147892 = get(K_67240, NM(128), SITE(99767)); ({ const Value t147891 = get(T4_67242, NM(48), SITE(99766)); set(t147892, NM(158), t147891, SITE(99768)); t147891; }); });
return P14_67244;
}
// deadpan 71486
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value K_67667 = c[0]; Value i_67668 = c[1]; Value T4_67669 = c[2]; 
if (!truthy(({ const Value t149252[] = {K_67667, i_67668, Value((-46.0)), Value(46.0)}; call(G.wide2_2179, undefined, t149252, uint32_t(4)); }))) {
return undefined;
}
const Value t149253 = K_67667; needObject(t149253); Value c2_67670 = get(t149253, NM(128), SITE(100732));
(void)({ const Value t149254 = c2_67670; invoke(t149254, NM(159), SITE(100733), nullptr, uint32_t(0)); });
(void)({ const Value t149255 = c2_67670; ({ const Value t149256[] = {get(T4_67669, NM(83), SITE(100734)), add(get(T4_67669, NM(8), SITE(100735)), Value(1.0)), Value((46.0 * num(get(T4_67669, NM(235), SITE(100736))))), Value(Jmax(3.0, (1.3 * num(get(T4_67669, NM(235), SITE(100737)))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t149255, NM(160), SITE(100738), t149256, uint32_t(7)); }); });
(void)({ const Value t149259 = ({ const Value t149257 = T4_67669; ({ const Value t149258[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t149257, NM(240), SITE(100739), t149258, uint32_t(1)); }); }); set(c2_67670, NM(25), t149259, SITE(100740)); t149259; });
(void)({ const Value t149260 = c2_67670; invoke(t149260, NM(161), SITE(100741), nullptr, uint32_t(0)); });
{ Box* e_67671 = box(Value(0.0));
for (bool t149261 = false;; t149261 = true) { if (t149261) { e_67671 = box(e_67671->v); (e_67671->v = Value((num(e_67671->v) + 1.0)));
 } if (!less(e_67671->v, Value(7.0), 0)) break;
{
Value P14_67672 = ({ const Value t149262[] = {K_67667, i_67668, T4_67669, Value(({ double t149265 = ((-38.0) + (num(e_67671->v) * 12.0)); (t149265 + (8.0 * num(({ const Value t149263 = T4_67669; ({ const Value t149264[] = {e_67671->v}; invoke(t149263, NM(126), SITE(100742), t149264, uint32_t(1)); }); })))); }))}; call(G.at5_2178, undefined, t149262, uint32_t(4)); }); double h4_67674 = ({ double t149267 = (3.0 + ({ double t149266 = (4.4 * num(f11007(1.0, i_67668, e_67671))); (t149266 * num(f11007(1.0, i_67668, e_67671))); })); (t149267 + (1.2 * num(f11007(2.0, i_67668, e_67671)))); }); double d_67675 = (less(f11007(3.0, i_67668, e_67671), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67676 = ({ const Value t149268 = T4_67669; ({ const Value t149269[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t149268, NM(240), SITE(100743), t149269, uint32_t(1)); }); }); double lean5_67677 = ((num(f11007(4.0, i_67668, e_67671)) - 0.5) * 1.5); Value l_67678 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_67677 * 0.3) + (0.2 * d_67675))), Value((h4_67674 * 0.4))}), listed({Value(((lean5_67677 * 0.8) - (0.2 * d_67675))), Value((h4_67674 * 0.74))}), listed({Value(lean5_67677), Value(h4_67674)})})});
{ double b_67680 = 0.0; double nb_67681 = (2.0 + double(i32((num(f11007(5.0, i_67668, e_67671)) * 4.0)) | i32(0.0)));
for (; (b_67680 < nb_67681); (b_67680 = (b_67680 + 1.0))) {
{
double o_67682 = (truthy(double(i32(b_67680) & i32(1.0))) ? (-d_67675) : d_67675); double y02_67683 = (h4_67674 * ({ double t149271 = (0.34 + (0.13 * b_67680)); (t149271 + (0.08 * num(f11007((10.0 + b_67680), i_67668, e_67671)))); })); double x02_67684 = (lean5_67677 * Jpow((y02_67683 / h4_67674), 1.3)); double r12_67685 = ({ double t149272 = (0.9 + (1.5 * num(f11007((20.0 + b_67680), i_67668, e_67671)))); (t149272 * (1.0 - (0.1 * b_67680))); }); double up6_67686 = (h4_67674 * (0.1 + (0.24 * num(f11007((30.0 + b_67680), i_67668, e_67671)))));
(void)({ const Value t149273 = l_67678; ({ const Value t149274[] = {listed({listed({Value(x02_67684), Value(y02_67683)}), listed({Value((x02_67684 + ((o_67682 * r12_67685) * 0.55))), Value((y02_67683 + (up6_67686 * 0.35)))}), listed({Value((x02_67684 + (o_67682 * r12_67685))), Value((y02_67683 + up6_67686))})})}; invoke(t149273, NM(2), SITE(100744), t149274, uint32_t(1)); }); });
if (less(f11007((40.0 + b_67680), i_67668, e_67671), Value(0.6), 0)) {
(void)({ const Value t149275 = l_67678; ({ const Value t149276[] = {listed({listed({Value((x02_67684 + ((o_67682 * r12_67685) * 0.55))), Value((y02_67683 + (up6_67686 * 0.35)))}), listed({Value((x02_67684 + ((o_67682 * r12_67685) * 1.35))), Value((y02_67683 + (up6_67686 * 0.45)))})})}; invoke(t149275, NM(2), SITE(100745), t149276, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t149277 = P14_67672; ({ const Value t149278[] = {listed({element(l_67678, 0.0)}), w_67676, Value(Jmax(1.6, ({ double t149279 = (0.2 + (0.16 * num(f11007(6.0, i_67668, e_67671)))); (t149279 * num(get(P14_67672, NM(235), SITE(100746)))); })))}; invoke(t149277, NM(246), SITE(100747), t149278, uint32_t(3)); }); });
(void)({ const Value t149280 = P14_67672; ({ const Value t149281[] = {({ const Value t149282 = l_67678; ({ const Value t149283[] = {Value(1.0)}; invoke(t149282, NM(211), SITE(100748), t149283, uint32_t(1)); }); }), w_67676, Value(Jmax(1.1, (0.15 * num(get(P14_67672, NM(235), SITE(100749))))))}; invoke(t149280, NM(246), SITE(100750), t149281, uint32_t(3)); }); });
if (less(f11007(7.0, i_67668, e_67671), Value(0.3), 0)) {
(void)({ const Value t149284 = P14_67672; ({ const Value t149285[] = {listed({listed({listed({Value((2.2 * d_67675)), Value(0.15)}), listed({Value((4.6 * d_67675)), Value(0.3)}), listed({Value((5.4 * d_67675)), Value(0.9)})})}), w_67676, Value(Jmax(1.2, (0.2 * num(get(P14_67672, NM(235), SITE(100751))))))}; invoke(t149284, NM(246), SITE(100752), t149285, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t149286 = T4_67669; ({ const Value t149287[] = {Value(3.0)}; invoke(t149286, NM(126), SITE(100753), t149287, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t149288[] = {K_67667, ({ const Value t149289[] = {K_67667, get(i_67668, NM(106), SITE(100754)), Value(0.0)}; call(G.day10_2141, undefined, t149289, uint32_t(3)); }), Value(function(w11008, "", 0, {K_67667, i_67668}, 2))}; call(G.show_2143, undefined, t149288, uint32_t(3)); });
}
return undefined;
}
// up6 72107
Value f11041(Value X_67858, Value z_67859, Value go4_67860, Value c2_67848, Value K_67842, Value i_67843) { 
(void)({ const Value t149828 = c2_67848; invoke(t149828, NM(31), SITE(101109), nullptr, uint32_t(0)); });
(void)({ const Value t149829 = c2_67848; ({ const Value t149830[] = {Value(0.0), Value(f11040(X_67858, z_67859, K_67842, i_67843))}; invoke(t149829, NM(180), SITE(101110), t149830, uint32_t(2)); }); });
(void)call(go4_67860, undefined, nullptr, uint32_t(0));
(void)({ const Value t149831 = c2_67848; invoke(t149831, NM(38), SITE(101111), nullptr, uint32_t(0)); });
return undefined;
}
// function 72590
Value w11113(const Call& c) { (void)c;   const Value P14_68066 = c.fn->held_()[0]; const Value mat5_68067 = c.fn->held_()[1]; const Value S37_68065 = c.fn->held_()[2];   
{ double e_68073 = 0.0;
for (; (e_68073 < 8.0); (e_68073 = (e_68073 + 1.0))) {
(void)({ const Value t150459 = P14_68066; ({ const Value t150460[] = {listed({listed({Value(((-1.7) + (e_68073 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_68073 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_68073 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_68073 * 0.45))), Value(0.5)})}), ({ const Value t150461[] = {({ Value t150463 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t150463, Jmod(num(({ double t150462 = e_68073; add(Value(t150462), get(S37_68065, NM(110), SITE(101471))); })), 4.0)); })}; call(mat5_68067, undefined, t150461, uint32_t(1)); })}; invoke(t150459, NM(245), SITE(101472), t150460, uint32_t(2)); }); });
} }
return undefined;
}
// function 72746
Value w11130(const Call& c) { (void)c;   const Value K_68119 = c.fn->held_()[0]; const Value z_68122 = c.fn->held_()[1];  Value X_68126 = c[0]; 
return ({ const Value t150638 = get(K_68119, NM(78), SITE(101579)); ({ const Value t150639[] = {X_68126, Value((num(z_68122) - 0.8))}; invoke(t150638, NM(53), SITE(101580), t150639, uint32_t(2)); }); });
}
// pupils 74658
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_69081 = c[0]; Value q2_69082 = c[1]; Value T4_69083 = c[2]; 
double dir_69084 = (less(({ const Value t153238 = T4_69083; ({ const Value t153239[] = {Value(3.0)}; invoke(t153238, NM(126), SITE(103214), t153239, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69085 = (Jmod(({ double t153242 = (num(get(K_69081, NM(123), SITE(103215))) * 2.6); (t153242 + (num(({ const Value t153240 = T4_69083; ({ const Value t153241[] = {Value(1.0)}; invoke(t153240, NM(126), SITE(103216), t153241, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_69086 = (3.0 + double(i32((num(({ const Value t153243 = T4_69083; ({ const Value t153244[] = {Value(2.0)}; invoke(t153243, NM(126), SITE(103217), t153244, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_69087 = double(i32((num(({ const Value t153245 = T4_69083; ({ const Value t153246[] = {Value(5.0)}; invoke(t153245, NM(126), SITE(103218), t153246, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_69088 = 0.0;
for (; (j_69088 < n3_69086); (j_69088 = (j_69088 + 1.0))) {
{
Value X_69089 = ({ Value t153250 = ({ Value t153248 = add(get(q2_69082, NM(77), SITE(103219)), Value((dir_69084 * u_69085))); add(t153248, Value((j_69088 * 2.3))); }); add(t153250, Value((0.4 * std::sin(({ double t153249 = (num(get(K_69081, NM(123), SITE(103220))) * 0.4); (t153249 + j_69088); }))))); }); Value z_69090 = ({ Value t153251 = get(q2_69082, NM(108), SITE(103221)); add(t153251, Value((double(i32(j_69088) & i32(1.0)) * 0.5))); });
(void)({ const Value t153252 = K_69081; ({ const Value t153253[] = {made(SHAPE(1773), {TX(1969), X_69089, Value(dir_69084), Value(2.6), Value(1.8), ({ Value t153254 = G.BIKES_2292; element(t153254, Jmod((k_69087 + j_69088), 7.0)); }), TX(7770), Value(u_69085), Value(1.0), Value(1.0)}), z_69090, get(get(K_69081, NM(119), SITE(103222)), NM(40), SITE(103223))}; invoke(t153252, NM(1475), SITE(103224), t153253, uint32_t(3)); }); });
const Value t153256 = listOf(({ const Value t153255[] = {K_69081, X_69089, z_69090}; call(G.foot4_2280, undefined, t153255, uint32_t(3)); })); Value x_69091 = element(t153256, 0.0); Value y_69092 = element(t153256, 1.0); Value m3_69093 = element(t153256, 2.0); Value P14_69094 = ({ const Value t153257[] = {K_69081, x_69091, y_69092, m3_69093, get(T4_69083, NM(239), SITE(103225)), Value(dir_69084)}; call(G.pen5_2238, undefined, t153257, uint32_t(6)); }); double fl_69095 = (0.1 * std::sin(({ double t153258 = (num(get(K_69081, NM(123), SITE(103226))) * 7.0); (t153258 + j_69088); })));
if (less(m3_69093, Value(4.0), 1)) {
{
(void)({ const Value t153259 = P14_69094; ({ const Value t153260[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_69095))}), listed({Value((-0.86)), Value((0.5 + fl_69095))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t153261 = T4_69083; ({ const Value t153262[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t153261, NM(161), SITE(103227), t153262, uint32_t(1)); }); })}; invoke(t153259, NM(245), SITE(103228), t153260, uint32_t(2)); }); });
if ((Jmod(j_69088, 2.0) == 0.0)) {
(void)({ const Value t153263[] = {K_69081, add(x_69091, Value(((0.1 * num(m3_69093)) * dir_69084))), y_69092, m3_69093, Value(1.72), Value(0.24)}; call(G.cone4_2279, undefined, t153263, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// buffalojam 74818
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value K_69209 = c[0]; Value q2_69210 = c[1]; Value T4_69211 = c[2]; 
double dir_69212 = (less(({ const Value t153589 = T4_69211; ({ const Value t153590[] = {Value(1.0)}; invoke(t153589, NM(126), SITE(103453), t153590, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69213 = (Jmod(({ double t153593 = (num(get(K_69209, NM(123), SITE(103454))) * 0.7); (t153593 + (num(({ const Value t153591 = T4_69211; ({ const Value t153592[] = {Value(2.0)}; invoke(t153591, NM(126), SITE(103455), t153592, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_69214 = 6.0;
for (; (j_69214 >= 0.0); (j_69214 = (j_69214 - 1.0))) {
(void)({ const Value t153595 = K_69209; ({ const Value t153596[] = {TX(1106), ({ Value t153600 = get(q2_69210, NM(77), SITE(103456)); add(t153600, Value((dir_69212 * ({ double t153599 = (u_69213 - (j_69214 * 2.7)); (t153599 + (0.5 * num(({ const Value t153597 = T4_69211; ({ const Value t153598[] = {Value((5.0 + j_69214))}; invoke(t153597, NM(126), SITE(103457), t153598, uint32_t(1)); }); })))); })))); }), Value(({ Value t153601 = get(q2_69210, NM(108), SITE(103458)); (num(t153601) - (0.5 * Jmod(j_69214, 2.0))); })), made(SHAPE(1779), {Value(dir_69212), Value(((u_69213 * 1.7) + (j_69214 * 1.3))), ((Jmod(j_69214, 4.0) == 3.0) ? TX(8069) : TX(8070)), Value(({ double t153602 = (num(get(K_69209, NM(123), SITE(103459))) * 1.5); (t153602 + j_69214); })), TX(8060)})}; invoke(t153595, NM(946), SITE(103460), t153596, uint32_t(4)); }); });
} }
(void)({ const Value t153603[] = {K_69209, add(get(q2_69210, NM(77), SITE(103461)), Value((dir_69212 * (u_69213 - 21.0)))), get(q2_69210, NM(108), SITE(103462)), get(q2_69210, NM(110), SITE(103463)), made(SHAPE(1780), {Value((num(get(K_69209, NM(123), SITE(103464))) * 3.0)), Value(dir_69212), Value(0.7), TX(934)})}; call(G.farmer_2282, undefined, t153603, uint32_t(5)); });
return undefined;
}
// angler 74823
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K_69215 = c[0]; Value q2_69216 = c[1]; Value T4_69217 = c[2]; 
double n3_69218 = (1.0 + double(i32((num(({ const Value t153604 = T4_69217; ({ const Value t153605[] = {Value(1.0)}; invoke(t153604, NM(126), SITE(103465), t153605, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_69219 = ({ const Value t153606[] = {q2_69216, get(K_69215, NM(78), SITE(103466))}; call(G.bank4_2281, undefined, t153606, uint32_t(2)); }); bool wet7_69220 = less(({ const Value t153607 = get(K_69215, NM(78), SITE(103467)); ({ const Value t153608[] = {add(get(q2_69216, NM(77), SITE(103468)), Value(5.0)), add(z_69219, Value(30.0))}; invoke(t153607, NM(53), SITE(103469), t153608, uint32_t(2)); }); }), Value(3.0), 0); const Value t153610 = listOf(({ const Value t153609[] = {K_69215, get(q2_69216, NM(77), SITE(103470)), z_69219}; call(G.foot4_2280, undefined, t153609, uint32_t(3)); })); Value x_69221 = element(t153610, 0.0); Value y_69222 = element(t153610, 1.0); Value m3_69223 = element(t153610, 2.0); Value P14_69224 = ({ const Value t153611[] = {K_69215, x_69221, y_69222, m3_69223, get(T4_69217, NM(239), SITE(103471))}; call(G.pen5_2238, undefined, t153611, uint32_t(5)); });
if (!wet7_69220) {
return undefined;
}
{ double j_69225 = 0.0;
for (; (j_69225 < n3_69218); (j_69225 = (j_69225 + 1.0))) {
{
(void)({ const Value t153613[] = {K_69215, ({ Value t153614 = get(q2_69216, NM(77), SITE(103472)); add(t153614, Value((j_69225 * 5.0))); }), z_69219, ({ Value t153615 = get(q2_69216, NM(110), SITE(103473)); add(t153615, Value(j_69225)); }), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.farmer_2282, undefined, t153613, uint32_t(5)); });
double w_69226 = (0.08 * std::sin(({ double t153616 = (num(get(K_69215, NM(123), SITE(103474))) * 0.9); (t153616 + j_69225); })));
(void)({ const Value t153617 = P14_69224; ({ const Value t153618[] = {listed({listed({Value(((j_69225 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_69225 * 5.0) + 2.0)), Value(2.1), Value(((j_69225 * 5.0) + 3.8)), Value((2.4 + w_69226))})}), null, get(T4_69217, NM(239), SITE(103475))}; invoke(t153617, NM(481), SITE(103476), t153618, uint32_t(3)); }); });
(void)({ const Value t153619 = P14_69224; ({ const Value t153620[] = {listed({listed({listed({Value(((j_69225 * 5.0) + 3.8)), Value((2.4 + w_69226))}), listed({Value(((j_69225 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t153621 = K_69215; ({ const Value t153622[] = {get(K_69215, NM(48), SITE(103477)), Value(0.4)}; invoke(t153621, NM(233), SITE(103478), t153622, uint32_t(2)); }); }), Value(0.6)}; invoke(t153619, NM(246), SITE(103479), t153620, uint32_t(3)); }); });
}
} }
(void)({ const Value t153623 = P14_69224; ({ const Value t153624[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t153625 = T4_69217; ({ const Value t153626[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t153625, NM(161), SITE(103480), t153626, uint32_t(1)); }); })}; invoke(t153623, NM(245), SITE(103481), t153624, uint32_t(2)); }); });
return undefined;
}
// H6 76316
Value f11347(Value X_69725, Value K_69718, Value i_69719) { 
return ({ const Value t155053 = get(K_69718, NM(78), SITE(104403)); ({ const Value t155054[] = {X_69725, get(i_69719, NM(108), SITE(104404))}; invoke(t155053, NM(53), SITE(104405), t155054, uint32_t(2)); }); });
}
Value w11347(const Call& c) { (void)c; const Value K_69718 = c.fn->held_()[0]; const Value i_69719 = c.fn->held_()[1]; return Value(f11347(c[0], K_69718, i_69719)); }
// function 77191
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70354 = c[0]; 
return ({ const Value t156870[] = {add(s2_70354, Value(40.0))}; call(G.palm3_2254, undefined, t156870, uint32_t(1)); });
}
// scarp 78680
Value w11558(const Call& c) { Globals& G = *now_; (void)c;     Value X_71245 = c[0]; Value z_71246 = c[1]; Value base10_71247 = c[2]; Value k_71248 = c[3]; Value sd_71249 = c[4]; 
Value n3_71250 = ({ const Value t159286[] = {sd_71249, k_71248, X_71245, z_71246}; call(G.roll2_2390, undefined, t159286, uint32_t(4)); }); Value side7_71251 = ({ const Value t159287[] = {Value((num(({ const Value t159288[] = {sd_71249, Value(610.0), Value((num(X_71245) / 2300.0))}; call(G.noise_225, undefined, t159288, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t159287, uint32_t(3)); }); double off3_71252 = Jmax(0.0, (num(z_71246) - 45.0)); Value near13_71253 = ({ Value t159289 = add(base10_71247, Value((Jmin(off3_71252, 620.0) * (less(side7_71251, Value(0.0), 1) ? (0.3 * num(side7_71251)) : (0.42 * num(side7_71251)))))); add(t159289, Value(((off3_71252 * 0.06) * num(n3_71250)))); });
if (less(z_71246, Value(700.0), 0)) {
return near13_71253;
}
double r_71254 = (1.0 - std::fabs(num(({ const Value t159290[] = {sd_71249, k_71248, Value((num(X_71245) / ((num(z_71246) * 0.3) + 1500.0)))}; call(G.noise_225, undefined, t159290, uint32_t(3)); })))); double r22_71255 = (1.0 - std::fabs(num(({ const Value t159291[] = {sd_71249, add(k_71248, Value(40.0)), Value((num(X_71245) / ((num(z_71246) * 0.1) + 420.0)))}; call(G.noise_225, undefined, t159291, uint32_t(3)); })))); Value wall4_71256 = ({ const Value t159292[] = {sd_71249, add(k_71248, Value(300.0)), Value((num(X_71245) / ((num(z_71246) * 0.2) + 700.0)))}; call(G.noise_225, undefined, t159292, uint32_t(3)); }); Value top2_71257 = ({ const Value t159293[] = {Value(((760.0 + ((260.0 * r_71254) * r_71254)) + (90.0 * num(n3_71250)))), Value((((1500.0 + ((560.0 * r_71254) * r_71254)) + ((190.0 * r22_71255) * r22_71255)) + (210.0 * num(({ const Value t159294[] = {wall4_71256, Value(0.05), Value(0.13)}; call(G.ease_223, undefined, t159294, uint32_t(3)); }))))), ({ const Value t159295[] = {({ const Value t159296[] = {Value((num(({ const Value t159297[] = {sd_71249, Value(610.0), Value((num(X_71245) / (1900.0 + (num(z_71246) * 0.6))))}; call(G.noise_225, undefined, t159297, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t159296, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_223, undefined, t159295, uint32_t(3)); })}; call(G.mix3_221, undefined, t159293, uint32_t(3)); });
return ({ const Value t159298[] = {near13_71253, top2_71257, ({ const Value t159299[] = {Value(std::log(num(z_71246))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_223, undefined, t159299, uint32_t(3)); })}; call(G.mix3_221, undefined, t159298, uint32_t(3)); });
}
// roof4 80361
Value f11671(double a2_71552, double y_71553, double h4_71554, double k_71555, Value P14_71539, Value red_71543, Value rim4_71544, Value T4_71538, Value gold_71542) { 
(void)({ const Value t160051 = P14_71539; ({ const Value t160052[] = {listed({listed({Value((-a2_71552)), Value(y_71553)}), listed({Value(((-a2_71552) + (h4_71554 * k_71555))), Value((y_71553 + h4_71554))}), listed({Value((a2_71552 - (h4_71554 * k_71555))), Value((y_71553 + h4_71554))}), listed({Value(a2_71552), Value(y_71553)})}), red_71543}; invoke(t160051, NM(245), SITE(107344), t160052, uint32_t(2)); }); });
(void)({ const Value t160053 = P14_71539; ({ const Value t160054[] = {listed({listed({listed({Value(((-a2_71552) + 0.3)), Value((y_71553 + 0.35))}), listed({Value((a2_71552 - 0.3)), Value((y_71553 + 0.35))})})}), rim4_71544, Value(Jmax(1.4, (0.5 * num(get(T4_71538, NM(235), SITE(107345))))))}; invoke(t160053, NM(246), SITE(107346), t160054, uint32_t(3)); }); });
for (Walk t160055(listed({Value((-1.0)), Value(1.0)})); t160055.next();) { Value d_71556 = t160055.now();
(void)({ const Value t160056 = P14_71539; ({ const Value t160057[] = {listed({listed({Value((num(d_71556) * (a2_71552 - 0.3))), Value(y_71553)}), listed({Value((num(d_71556) * (a2_71552 + 1.2))), Value((y_71553 + 0.2)), Value((num(d_71556) * (a2_71552 + 1.7))), Value((y_71553 + 2.2))})}), null, gold_71542, Value(Jmax(1.4, (0.24 * num(get(T4_71538, NM(235), SITE(107347))))))}; invoke(t160056, NM(481), SITE(107348), t160057, uint32_t(4)); }); });
}
return undefined;
}
// begin 81313
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K_71724 = c[0]; Value i_71725 = c[1]; Value T4_71726 = c[2]; 
(void)({ const double t160286 = 0.9; set(get(K_71724, NM(128), SITE(107461)), NM(162), Value(t160286), SITE(107462)); t160286; });
return ({ const Value t160287[] = {K_71724, get(T4_71726, NM(83), SITE(107463)), add(get(T4_71726, NM(8), SITE(107464)), Value(1.0)), get(T4_71726, NM(235), SITE(107465)), get(T4_71726, NM(48), SITE(107466))}; call(G.pen5_2238, undefined, t160287, uint32_t(5)); });
}
// share3 81526
Value w11765(const Call& c) { (void)c;     Value K_71870 = c[0]; Value X_71871 = c[1]; Value k_71872 = c[2]; 
return ({ const Value t160520 = get(K_71870, NM(119), SITE(107565)); ({ const Value t160521[] = {X_71871, Value(function(w11766, "", 1, {k_71872}, 2))}; invoke(t160520, NM(302), SITE(107566), t160521, uint32_t(2)); }); });
}
// airboats 82311
Value w11807(const Call& c) { Globals& G = *now_; (void)c;     Value K_72233 = c[0]; Value i_72234 = c[1]; Value T4_72235 = c[2]; 
const Value t161626 = T4_72235; needObject(t161626); Value r_72236 = get(t161626, NM(126), SITE(108214)); Value P14_72237 = ({ const Value t161627[] = {K_72233, i_72234, T4_72235}; call(G.begin_2476, undefined, t161627, uint32_t(3)); }); Value mat5_72238 = ({ const Value t161628[] = {K_72233}; call(G.near6_2235, undefined, t161628, uint32_t(1)); }); Value wood4_72239 = ({ const Value t161629[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_72238, undefined, t161629, uint32_t(1)); });
(void)({ const Value t161630 = P14_72237; ({ const Value t161631[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t161632[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_72238, undefined, t161632, uint32_t(1)); }), Value(false)}; invoke(t161630, NM(481), SITE(108215), t161631, uint32_t(3)); }); });
(void)({ const Value t161633 = P14_72237; ({ const Value t161634[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t161635[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_72238, undefined, t161635, uint32_t(1)); })}; invoke(t161633, NM(82), SITE(108216), t161634, uint32_t(5)); }); });
(void)({ const Value t161636 = P14_72237; ({ const Value t161637[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t161638[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_72238, undefined, t161638, uint32_t(1)); })}; invoke(t161636, NM(245), SITE(108217), t161637, uint32_t(2)); }); });
(void)({ const Value t161639 = P14_72237; ({ const Value t161640[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t161641[] = {K_72233, ({ const Value t161642[] = {Value(1.0)}; call(r_72236, undefined, t161642, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161641, uint32_t(2)); })}; invoke(t161639, NM(82), SITE(108218), t161640, uint32_t(5)); }); });
(void)({ const Value t161643 = P14_72237; ({ const Value t161644[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t161645[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_72238, undefined, t161645, uint32_t(1)); })}; invoke(t161643, NM(82), SITE(108219), t161644, uint32_t(5)); }); });
(void)({ const Value t161646 = P14_72237; ({ const Value t161647[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t161648[] = {K_72233, ({ const Value t161649[] = {Value(2.0)}; call(r_72236, undefined, t161649, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161648, uint32_t(2)); })}; invoke(t161646, NM(82), SITE(108220), t161647, uint32_t(5)); }); });
(void)({ const Value t161650 = P14_72237; ({ const Value t161651[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_72239, Value(Jmax(1.4, (0.3 * num(get(P14_72237, NM(235), SITE(108221))))))}; invoke(t161650, NM(246), SITE(108222), t161651, uint32_t(3)); }); });
(void)({ const Value t161652 = P14_72237; ({ const Value t161653[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t161654[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_72238, undefined, t161654, uint32_t(1)); })}; invoke(t161652, NM(82), SITE(108223), t161653, uint32_t(5)); }); });
(void)({ const Value t161655 = P14_72237; ({ const Value t161656[] = {TX(8240), Value(3.0), Value(5.55), Value(0.96), ({ const Value t161657 = K_72233; ({ const Value t161658[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t161657, NM(233), SITE(108224), t161658, uint32_t(1)); }); })}; invoke(t161655, NM(37), SITE(108225), t161656, uint32_t(5)); }); });
(void)({ const Value t161659 = P14_72237; ({ const Value t161660[] = {({ Value t161661 = listed({TX(8241), TX(8242), TX(8243)}); element(t161661, Jmod(num(get(i_72234, NM(106), SITE(108226))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t161662 = K_72233; ({ const Value t161663[] = {G.WHITE15_2465, Value(0.95)}; invoke(t161662, NM(233), SITE(108227), t161663, uint32_t(2)); }); })}; invoke(t161659, NM(37), SITE(108228), t161660, uint32_t(5)); }); });
(void)({ const Value t161664[] = {K_72233, P14_72237, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2233, NM(71), SITE(108229)), Value(1.2)}; call(G.tube4_2240, undefined, t161664, uint32_t(5)); });
{ double e_72240 = 0.0;
for (; (e_72240 < 2.0); (e_72240 = (e_72240 + 1.0))) {
(void)({ Value t161673 = ({ const Value t161666[] = {K_72233, ({ const Value t161667 = P14_72237; ({ const Value t161668[] = {Value((12.0 + (e_72240 * 9.0)))}; invoke(t161667, NM(83), SITE(108230), t161668, uint32_t(1)); }); }), ({ const Value t161669 = P14_72237; ({ const Value t161670[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t161671 = get(K_72233, NM(123), SITE(108231)); add(t161671, Value(e_72240)); }))))))}; invoke(t161669, NM(241), SITE(108232), t161670, uint32_t(1)); }); }), get(P14_72237, NM(235), SITE(108233)), get(P14_72237, NM(239), SITE(108234))}; call(G.pen5_2238, undefined, t161666, uint32_t(5)); }); f2914(K_72233, t161673, mat5_72238, ({ Value t161672 = get(i_72234, NM(106), SITE(108235)); add(t161672, Value(e_72240)); }), Value(0.0), false); });
} }
(void)({ const Value t161674 = P14_72237; ({ const Value t161675[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_72239}; invoke(t161674, NM(82), SITE(108236), t161675, uint32_t(5)); }); });
(void)({ const Value t161676[] = {K_72233, i_72234, Value((num(get(i_72234, NM(108), SITE(108237))) - 4.0)), listed({listed({Value((-12.0)), TX(1284), ({ Value t161677 = G.COATS4_2481; element(t161677, Jmod(num(get(i_72234, NM(106), SITE(108238))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2056), ({ Value t161678 = G.COATS4_2481; element(t161678, Jmod(double(i32(num(get(i_72234, NM(106), SITE(108239)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2479, undefined, t161676, uint32_t(4)); });
(void)({ const Value t161679[] = {K_72233, P14_72237, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161679, uint32_t(4)); });
return undefined;
}
// rail_ 82537
double f11826(double x_72387) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_72387 + 62.0) * 0.115))))) * (1.0 - ((x_72387 + 62.0) / 150.0))));
}
// boards 82810
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value K_72548 = c[0]; Value q2_72549 = c[1]; Value T4_72550 = c[2]; 
Value P14_72551 = ({ const Value t162775[] = {K_72548, T4_72550}; call(G.small6_2477, undefined, t162775, uint32_t(2)); }); const Value t162776 = T4_72550; needObject(t162776); Value r_72552 = get(t162776, NM(126), SITE(108880));
{ double j_72553 = 0.0;
for (; (j_72553 < 7.0); (j_72553 = (j_72553 + 1.0))) {
{
double a2_72554 = ((-3.0) + (j_72553 * 0.85)); double h4_72555 = (2.0 + (0.7 * num(({ const Value t162778[] = {Value(j_72553)}; call(r_72552, undefined, t162778, uint32_t(1)); })))); double t_72556 = (0.18 * (num(({ const Value t162779[] = {Value((20.0 + j_72553))}; call(r_72552, undefined, t162779, uint32_t(1)); })) - 0.3));
(void)({ const Value t162780 = P14_72551; ({ const Value t162781[] = {listed({listed({Value((a2_72554 - 0.16)), Value(0.0)}), listed({Value(((a2_72554 - 0.34) + (t_72556 * 0.5))), Value((h4_72555 * 0.5)), Value((a2_72554 + t_72556)), Value(h4_72555)}), listed({Value(((a2_72554 + 0.34) + (t_72556 * 0.5))), Value((h4_72555 * 0.5)), Value((a2_72554 + 0.16)), Value(0.0)})}), ({ const Value t162782 = T4_72550; ({ const Value t162783[] = {({ Value t162786 = G.SHADE_2472; element(t162786, Jmod(({ double t162785 = j_72553; (t162785 + double(i32((num(({ const Value t162784[] = {Value(9.0)}; call(r_72552, undefined, t162784, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t162782, NM(161), SITE(108881), t162783, uint32_t(1)); }); })}; invoke(t162780, NM(481), SITE(108882), t162781, uint32_t(2)); }); });
(void)({ const Value t162787 = P14_72551; ({ const Value t162788[] = {listed({listed({listed({Value(a2_72554), Value(0.1)}), listed({Value((a2_72554 + t_72556)), Value((h4_72555 - 0.1))})})}), ({ const Value t162789 = K_72548; ({ const Value t162790[] = {G.WHITE15_2465, Value(0.55)}; invoke(t162789, NM(233), SITE(108883), t162790, uint32_t(2)); }); }), Value(0.8)}; invoke(t162787, NM(246), SITE(108884), t162788, uint32_t(3)); }); });
}
} }
(void)({ const Value t162791 = P14_72551; ({ const Value t162792[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t162793 = T4_72550; ({ const Value t162794[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t162793, NM(161), SITE(108885), t162794, uint32_t(1)); }); })}; invoke(t162791, NM(82), SITE(108886), t162792, uint32_t(5)); }); });
if (less(get(get(K_72548, NM(171), SITE(108887)), NM(203), SITE(108888)), Value(0.5), 0)) {
(void)({ const Value t162795[] = {K_72548, add(get(q2_72549, NM(77), SITE(108889)), Value(4.2)), get(q2_72549, NM(108), SITE(108890)), get(q2_72549, NM(110), SITE(108891)), made(SHAPE(551), {TX(61)})}; call(G.swim_2483, undefined, t162795, uint32_t(5)); });
}
return undefined;
}
// r 88078
Value f12310(Value i_75031, Value sd_75022) { Globals& G = *now_; 
return ({ const Value t169221[] = {sd_75022, Value(60.0), i_75031}; call(G.hash_224, undefined, t169221, uint32_t(3)); });
}
// function 88191
Value w12317(const Call& c) { (void)c;     Value v_75106 = c[0]; 
return Value((num(v_75106) * 0.3));
}
// ball3 88443
Value w12351(const Call& c) { (void)c;     Value E2_75239 = c[0]; Value x_75240 = c[1]; Value y_75241 = c[2]; Value t169726 = c[3]; if (t169726.undef()) t169726 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_75242 = t169726; Value t169727 = c[4]; if (t169727.undef()) t169727 = Value(0.11); Value R3_75243 = t169727; 
return ({ const Value t169728 = get(E2_75239, NM(633), SITE(112836)); ({ const Value t169729[] = {x_75240, y_75241, R3_75243, ({ const Value t169730 = E2_75239; ({ const Value t169731[] = {q2_75242}; invoke(t169730, NM(173), SITE(112837), t169731, uint32_t(1)); }); }), Value(true)}; invoke(t169728, NM(231), SITE(112838), t169729, uint32_t(5)); }); });
}
// PLANTER 89303
Value w12425(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75482 = c[0]; Value w_75483 = c[1]; Value h4_75484 = c[2]; Value sd_75485 = c[3]; 
(void)({ const Value t170266 = B12_75482; ({ const Value t170267[] = {Value(((-num(w_75483)) / 2.0)), Value(0.0), w_75483, Value(0.5), element(G.STONE3_2687, 2.0)}; invoke(t170266, NM(82), SITE(113241), t170267, uint32_t(5)); }); });
(void)({ const Value t170268 = B12_75482; ({ const Value t170269[] = {Value(((-num(w_75483)) / 2.0)), Value(0.5), w_75483, h4_75484, sd_75485, Value(1.1)}; invoke(t170268, NM(71), SITE(113242), t170269, uint32_t(6)); }); });
Value c2_75486 = get(B12_75482, NM(128), SITE(113243));
(void)({ const Value t170270 = c2_75486; invoke(t170270, NM(159), SITE(113244), nullptr, uint32_t(0)); });
{ double i_75487 = 0.0;
for (; ({ double t170272 = i_75487; (t170272 < (num(w_75483) * 4.0)); }); (i_75487 = (i_75487 + 1.0))) {
{
double x_75488 = ({ double t170274 = ((-num(w_75483)) / 2.0); (t170274 + (num(w_75483) * num(({ const Value t170273[] = {sd_75485, Value(i_75487)}; call(G.hash_224, undefined, t170273, uint32_t(2)); })))); }); double y_75489 = (0.6 + (num(h4_75484) * num(({ const Value t170275[] = {sd_75485, Value(i_75487), Value(2.0)}; call(G.hash_224, undefined, t170275, uint32_t(3)); }))));
(void)({ const Value t170276 = c2_75486; ({ const Value t170277[] = {Value((x_75488 + 0.09)), Value(y_75489)}; invoke(t170276, NM(166), SITE(113245), t170277, uint32_t(2)); }); });
(void)({ const Value t170278 = c2_75486; ({ const Value t170279[] = {Value(x_75488), Value(y_75489), Value(0.09), Value(0.0), Value(G.TAU47_2733)}; invoke(t170278, NM(175), SITE(113246), t170279, uint32_t(5)); }); });
}
} }
(void)({ const Value t170283 = ({ const Value t170280 = B12_75482; ({ const Value t170281[] = {({ Value t170282 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t170282, double(i32(num(sd_75485)) & i32(3.0))); })}; invoke(t170280, NM(554), SITE(113247), t170281, uint32_t(1)); }); }); set(c2_75486, NM(25), t170283, SITE(113248)); t170283; });
(void)({ const Value t170284 = c2_75486; invoke(t170284, NM(161), SITE(113249), nullptr, uint32_t(0)); });
return undefined;
}
// function 91023
Value w12481(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75622 = c.fn->held_()[0];  Value q2_75623 = c[0]; 
return ({ const Value t170518[] = {K_75622, Value((num(get(q2_75623, NM(95), SITE(113431))) - 3.0)), add(get(q2_75623, NM(96), SITE(113432)), Value(3.0))}; call(G.spanIn_2816, undefined, t170518, uint32_t(3)); });
}
// racks 91155
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75688 = c[0]; Value w_75689 = c[1]; Value h4_75690 = c[2]; Value sd_75691 = c[3]; 
(void)({ const Value t170703[] = {B12_75688, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2819, undefined, t170703, uint32_t(3)); });
(void)({ const Value t170704 = B12_75688; ({ const Value t170705[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170704, NM(82), SITE(113504), t170705, uint32_t(5)); }); });
(void)({ const Value t170706 = B12_75688; ({ const Value t170707[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170706, NM(82), SITE(113505), t170707, uint32_t(5)); }); });
(void)({ const Value t170708 = B12_75688; ({ const Value t170709[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t170708, NM(48), SITE(113506), t170709, uint32_t(3)); }); });
Value C5_75692 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_75693 = 0.0;
for (; (i_75693 < 9.0); (i_75693 = (i_75693 + 1.0))) {
{
if (less(({ const Value t170711[] = {sd_75691, Value(7.0), Value(i_75693)}; call(G.hash_224, undefined, t170711, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_75694 = ((-4.7) + (i_75693 * 1.16)); Value q2_75695 = element(C5_75692, Jmod(num(add(sd_75691, Value((i_75693 * 3.0)))), 7.0)); double k_75696 = (less(({ const Value t170712[] = {sd_75691, Value(9.0), Value(i_75693)}; call(G.hash_224, undefined, t170712, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t170713 = B12_75688; ({ const Value t170714[] = {listed({listed({Value(x_75694), Value(3.5)}), listed({Value(x_75694), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t170713, NM(48), SITE(113507), t170714, uint32_t(3)); }); });
(void)({ const Value t170715 = B12_75688; ({ const Value t170716[] = {listed({listed({Value((x_75694 - (0.3 * k_75696))), Value(3.3)}), listed({Value((x_75694 - (0.4 * k_75696))), Value((3.3 - (0.8 * k_75696)))}), listed({Value((x_75694 - (0.24 * k_75696))), Value((3.3 - (0.8 * k_75696)))}), listed({Value((x_75694 - (0.2 * k_75696))), Value((3.3 - (0.7 * k_75696)))}), listed({Value((x_75694 - (0.2 * k_75696))), Value((3.3 - (1.9 * k_75696)))}), listed({Value((x_75694 - 0.02)), Value((3.3 - (1.9 * k_75696)))}), listed({Value(x_75694), Value((3.3 - (1.1 * k_75696)))}), listed({Value((x_75694 + 0.02)), Value((3.3 - (1.9 * k_75696)))}), listed({Value((x_75694 + (0.2 * k_75696))), Value((3.3 - (1.9 * k_75696)))}), listed({Value((x_75694 + (0.2 * k_75696))), Value((3.3 - (0.7 * k_75696)))}), listed({Value((x_75694 + (0.24 * k_75696))), Value((3.3 - (0.8 * k_75696)))}), listed({Value((x_75694 + (0.4 * k_75696))), Value((3.3 - (0.8 * k_75696)))}), listed({Value((x_75694 + (0.3 * k_75696))), Value(3.3)})}), q2_75695, Value(0.3)}; invoke(t170715, NM(245), SITE(113508), t170716, uint32_t(3)); }); });
(void)({ const Value t170717 = B12_75688; ({ const Value t170718[] = {Value(x_75694), Value(1.3), Value(0.19), (truthy(get(B12_75688, NM(115), SITE(113509))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t170717, NM(231), SITE(113510), t170718, uint32_t(5)); }); });
(void)({ const Value t170719 = B12_75688; ({ const Value t170720[] = {Value((x_75694 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t170719, NM(82), SITE(113511), t170720, uint32_t(5)); }); });
(void)({ const Value t170721 = B12_75688; ({ const Value t170722[] = {Value((x_75694 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t170721, NM(82), SITE(113512), t170722, uint32_t(5)); }); });
}
} }
(void)({ const Value t170723 = B12_75688; ({ const Value t170724[] = {(less(sd_75691, Value(15.0), 1) ? TX(8516) : (less(sd_75691, Value(7.0), 1) ? TX(8517) : TX(8518))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170723, NM(37), SITE(113513), t170724, uint32_t(5)); }); });
(void)({ const Value t170725 = B12_75688; ({ const Value t170726[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_75691, Value(0.8)}; invoke(t170725, NM(71), SITE(113514), t170726, uint32_t(6)); }); });
(void)({ const Value t170727[] = {B12_75688, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2818, undefined, t170727, uint32_t(2)); });
return undefined;
}
// function 92715
Value w12598(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76273 = c.fn->held_()[0];  Value a2_76282 = c[0]; 
return ({ const Value t172379 = K_76273; ({ const Value t172380[] = {G.BLACK19_2888, a2_76282}; invoke(t172379, NM(233), SITE(114482), t172380, uint32_t(2)); }); });
}
// post2 94118
Value f12722(double d_76940, Value P210_76938, Value x_76927, double s2_76934, double w_76935, double y_76937, Value col_76932) { 
return ({ const Value t173866 = P210_76938; ({ const Value t173867[] = {listed({listed({Value((num(add(x_76927, Value((d_76940 * s2_76934)))) - w_76935)), Value(0.0)}), listed({Value((num(add(x_76927, Value(((d_76940 * s2_76934) * 0.95)))) - (w_76935 * 0.84))), Value(y_76937)}), listed({add(add(x_76927, Value(((d_76940 * s2_76934) * 0.95))), Value((w_76935 * 0.84))), Value(y_76937)}), listed({add(add(x_76927, Value((d_76940 * s2_76934))), Value(w_76935)), Value(0.0)})}), col_76932}; invoke(t173866, NM(245), SITE(115336), t173867, uint32_t(2)); }); });
}
// seasonHue 94755
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value K_77166 = c[0]; 
Value d_77167 = ({ const Value t174269[] = {K_77166}; call(G.dayOf2_2950, undefined, t174269, uint32_t(1)); }); Value r_77168 = ({ const Value t174270 = G.WHEN_2955; ({ const Value t174271[] = {d_77167}; invoke(t174270, NM(621), SITE(115487), t174271, uint32_t(1)); }); }); double b_77169 = ({ Value t174274 = ({ const Value t174272 = G.WHEN_2955; ({ const Value t174273[] = {d_77167}; invoke(t174272, NM(276), SITE(115488), t174273, uint32_t(1)); }); }); (num(t174274) * (1.0 - num(r_77168))); }); Value s2_77170 = ({ const Value t174275 = G.WHEN_2955; ({ const Value t174276[] = {Value((num(d_77167) - 5.0))}; invoke(t174275, NM(3057), SITE(115489), t174276, uint32_t(1)); }); });
return listed({({ const Value t174277[] = {({ const Value t174278[] = {({ const Value t174279[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_77168}; call(G.rgb7_2957, undefined, t174279, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_77169 * 0.85))}; call(G.rgb7_2957, undefined, t174278, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_77170) * 0.5))}; call(G.rgb7_2957, undefined, t174277, uint32_t(3)); }), ({ const Value t174280[] = {({ const Value t174281[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_77168}; call(G.rgb7_2957, undefined, t174281, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_77169 * 0.8))}; call(G.rgb7_2957, undefined, t174280, uint32_t(3)); })});
}
// function 97204
Value w12861(const Call& c) { (void)c;   Box* q2_77747 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __77750 = c[0]; Value e_77751 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_77751)) / 12.0))), Value(f12860((num(e_77751) / 12.0), q2_77747))});
}
// pleasureship 97454
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K_77939 = c[0]; Value i_77940 = c[1]; Value T4_77941 = c[2]; 
const Value t175919 = listOf(({ const Value t175915[] = {({ Value t175918 = get(K_77939, NM(123), SITE(116310)); add(t175918, Value((300.0 * num(({ const Value t175916 = T4_77941; ({ const Value t175917[] = {Value(1.0)}; invoke(t175916, NM(126), SITE(116311), t175917, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2033, undefined, t175915, uint32_t(4)); })); Value u_77942 = element(t175919, 0.0); Value off3_77943 = element(t175919, 1.0); Value h4_77944 = element(t175919, 2.0); Value z_77945 = add(get(i_77940, NM(108), SITE(116312)), off3_77943); Value P14_77946 = ({ const Value t175920[] = {K_77939, ({ const Value t175921 = K_77939; ({ const Value t175922[] = {add(get(i_77940, NM(77), SITE(116313)), u_77942), z_77945}; invoke(t175921, NM(296), SITE(116314), t175922, uint32_t(2)); }); }), ({ const Value t175923 = K_77939; ({ const Value t175924[] = {Value(0.0), z_77945}; invoke(t175923, NM(297), SITE(116315), t175924, uint32_t(2)); }); }), Value(({ Value t175925 = get(K_77939, NM(181), SITE(116316)); (num(t175925) / num(add(z_77945, get(K_77939, NM(285), SITE(116317))))); })), get(T4_77941, NM(48), SITE(116318)), ({ const Value t175926[] = {h4_77944, Value(0.26)}; call(G.broad_2035, undefined, t175926, uint32_t(2)); })}; call(G.pen6_2953, undefined, t175920, uint32_t(6)); }); Value q2_77947 = get(T4_77941, NM(240), SITE(116319));
(void)({ const Value t175927 = P14_77946; ({ const Value t175928[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175929[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_77947, undefined, t175929, uint32_t(1)); })}; invoke(t175927, NM(245), SITE(116320), t175928, uint32_t(2)); }); });
(void)({ const Value t175930 = P14_77946; ({ const Value t175931[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175932[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_77947, undefined, t175932, uint32_t(1)); })}; invoke(t175930, NM(245), SITE(116321), t175931, uint32_t(2)); }); });
(void)({ const Value t175933 = P14_77946; ({ const Value t175934[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t175935[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77947, undefined, t175935, uint32_t(1)); })}; invoke(t175933, NM(82), SITE(116322), t175934, uint32_t(5)); }); });
(void)({ const Value t175936 = P14_77946; ({ const Value t175937[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t175938[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77947, undefined, t175938, uint32_t(1)); })}; invoke(t175936, NM(82), SITE(116323), t175937, uint32_t(5)); }); });
(void)({ const Value t175939[] = {K_77939, P14_77946, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_77940, NM(106), SITE(116324)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2969, undefined, t175939, uint32_t(10)); });
(void)({ const Value t175940[] = {K_77939, P14_77946, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_77940, NM(106), SITE(116325)), Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2969, undefined, t175940, uint32_t(10)); });
(void)({ const Value t175941 = P14_77946; ({ const Value t175942[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t175943[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_77947, undefined, t175943, uint32_t(1)); })}; invoke(t175941, NM(82), SITE(116326), t175942, uint32_t(5)); }); });
(void)({ const Value t175944 = P14_77946; ({ const Value t175945[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_77941, NM(48), SITE(116327)), Value(1.0)}; invoke(t175944, NM(246), SITE(116328), t175945, uint32_t(3)); }); });
(void)({ const Value t175946 = P14_77946; ({ const Value t175947[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t175948[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_77947, undefined, t175948, uint32_t(1)); }), Value(false)}; invoke(t175946, NM(82), SITE(116329), t175947, uint32_t(6)); }); });
return undefined;
}
// steamfield 97732
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value K_78133 = c[0]; Value i_78134 = c[1]; Value T4_78135 = c[2]; 
Value P14_78136 = ({ const Value t176604[] = {K_78133, T4_78135}; call(G.at6_3069, undefined, t176604, uint32_t(2)); }); Value f3_78137 = ({ const Value t176605[] = {K_78133}; call(G.near6_2235, undefined, t176605, uint32_t(1)); }); Value s2_78138 = get(i_78134, NM(106), SITE(116680));
(void)({ const Value t176606 = P14_78136; ({ const Value t176607[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t176608[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_78137, undefined, t176608, uint32_t(1)); })}; invoke(t176606, NM(245), SITE(116681), t176607, uint32_t(2)); }); });
{ double e_78139 = 0.0;
for (; (e_78139 < 8.0); (e_78139 = (e_78139 + 1.0))) {
{
double a2_78140 = ((-18.0) + (e_78139 * 5.0));
(void)({ const Value t176610 = P14_78136; ({ const Value t176611[] = {Value(a2_78140), Value(0.5), Value(4.2), Value(0.5), ({ const Value t176612[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_78137, undefined, t176612, uint32_t(1)); })}; invoke(t176610, NM(82), SITE(116682), t176611, uint32_t(5)); }); });
(void)({ const Value t176613 = P14_78136; ({ const Value t176614[] = {Value((a2_78140 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t176615 = K_78133; ({ const Value t176616[] = {({ const Value t176617 = K_78133; ({ const Value t176618[] = {get(get(K_78133, NM(171), SITE(116683)), NM(274), SITE(116684)), ({ const Value t176619 = get(K_78133, NM(171), SITE(116685)); ({ const Value t176620[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t176619, NM(267), SITE(116686), t176620, uint32_t(1)); }); }), Value(0.5)}; invoke(t176617, NM(234), SITE(116687), t176618, uint32_t(3)); }); })}; invoke(t176615, NM(233), SITE(116688), t176616, uint32_t(1)); }); }), Value(false)}; invoke(t176613, NM(82), SITE(116689), t176614, uint32_t(6)); }); });
}
} }
{ double e_78141 = 0.0;
for (; (e_78141 < 6.0); (e_78141 = (e_78141 + 1.0))) {
(void)({ const Value t176622[] = {K_78133, P14_78136, Value(((-17.0) + (e_78141 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_78138, Value((e_78141 * 3.0)))}; call(G.steam_3011, undefined, t176622, uint32_t(8)); });
} }
(void)({ const Value t176623 = P14_78136; ({ const Value t176624[] = {({ Arr* t176625 = array(3); t176625->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t176625->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t176625, ({ const Value t176626 = global(NM(154), SITE(116690)); ({ const Value t176627[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12911, "", 2, {}, 2))}; invoke(t176626, NM(100), SITE(116691), t176627, uint32_t(2)); }); })); Value{t176625}; }), ({ const Value t176628[] = {element(G.WOOD4_3058, 0.0)}; call(f3_78137, undefined, t176628, uint32_t(1)); }), Value(1.3)}; invoke(t176623, NM(246), SITE(116692), t176624, uint32_t(3)); }); });
for (Walk t176629(listed({Value((-23.0)), Value(23.0)})); t176629.next();) { Value a2_78144 = t176629.now();
(void)({ const Value t176630[] = {K_78133, P14_78136, a2_78144, Value(2.2)}; call(G.lantern_3063, undefined, t176630, uint32_t(4)); });
}
(void)({ const Value t176631[] = {K_78133, P14_78136, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8606), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate3_2968, undefined, t176631, uint32_t(9)); });
(void)({ const Value t176632 = P14_78136; ({ const Value t176633[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t176634[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78137, undefined, t176634, uint32_t(1)); }), Value(1.6)}; invoke(t176632, NM(246), SITE(116693), t176633, uint32_t(3)); }); });
if (less(({ const Value t176635[] = {K_78133}; call(G.eve3_2962, undefined, t176635, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176636[] = {K_78133, P14_78136, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2967, undefined, t176636, uint32_t(8)); });
}
(void)({ const Value t176637[] = {K_78133, get(i_78134, NM(77), SITE(116694)), Value((num(get(i_78134, NM(108), SITE(116695))) - 1.0)), Value(5.0), s2_78138, Value(34.0), made(SHAPE(165), {TX(8607), TX(8607)})}; call(G.crowd_3071, undefined, t176637, uint32_t(7)); });
return undefined;
}
// z 99587
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value X_79248 = c[0]; 
return Value((equal(get(get(X_79248, NM(90), SITE(118404)), NM(91), SITE(118405)), TX(2207)) ? 60.0 : G.FZ_3015));
}
// shore4 99658
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value X_79337 = c[0]; Value z_79338 = c[1]; Value base10_79339 = c[2]; Value k_79340 = c[3]; Value sd_79341 = c[4]; 
Value s2_79342 = ({ const Value t179762[] = {sd_79341, X_79337}; call(G.SHORE2_3168, undefined, t179762, uint32_t(2)); }); Value n3_79343 = ({ const Value t179763[] = {sd_79341, k_79340, X_79337, Value(((num(z_79338) * 0.42) + 230.0)), Value(((num(z_79338) * 0.15) + 70.0)), Value(((num(z_79338) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179763, uint32_t(6)); });
if (less(z_79338, s2_79342, 0)) {
return ({ Value t179768 = ({ const Value t179764[] = {Value((num(base10_79339) - 0.6)), ({ const Value t179765[] = {Value(Jmax(2.2, (num(base10_79339) - 3.4))), Value(0.9), ({ const Value t179766[] = {z_79338, Value(58.0), s2_79342}; call(G.ease_223, undefined, t179766, uint32_t(3)); })}; call(G.mix3_221, undefined, t179765, uint32_t(3)); }), ({ const Value t179767[] = {z_79338, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t179767, uint32_t(3)); })}; call(G.mix3_221, undefined, t179764, uint32_t(3)); }); add(t179768, Value((0.2 * num(n3_79343)))); });
}
double cape2_79344 = (less(z_79338, Value(420.0), 1) ? (num(({ const Value t179769[] = {sd_79341, add(k_79340, Value(200.0)), Value((num(X_79337) / ((num(z_79338) * 0.5) + 500.0)))}; call(G.noise_225, undefined, t179769, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_79344 > 0.0) ? ({ double t179771 = ((1.0 - std::exp(((-cape2_79344) * 4.4))) * (110.0 + (num(z_79338) * 0.035))); (t179771 * (0.55 + (0.7 * num(({ const Value t179770[] = {sd_79341, add(k_79340, Value(100.0)), X_79337, Value(((num(z_79338) * 0.2) + 200.0))}; call(G.ribs2_3158, undefined, t179770, uint32_t(4)); }))))); }) : (-8.0)));
}
// grow 100367
Value w13142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_79403 = c[0]; 
while (less(get(self, NM(115), SITE(118458)), n3_79403, 2)) {
{
if (({ Value t179854 = ({ Value t179853 = get(self, NM(112), SITE(118459)); add(t179853, get(self, NM(115), SITE(118460))); }); less(t179854, lengthOf(get(self, NM(83), SITE(118461)), SITE(118462)), 3); })) {
(void)({ const Value t179855 = self; ({ const Value t179856[] = {Value(0.0), Value((G.BLOCK2_3186 * 4.0))}; invoke(t179855, NM(419), SITE(118463), t179856, uint32_t(2)); }); });
}
Value i_79404 = ({ Value t179857 = get(self, NM(112), SITE(118464)); add(t179857, get(self, NM(115), SITE(118465))); }); Value s2_79405 = ({ Value t179859 = get(self, NM(98), SITE(118466)); add(t179859, Value(({ Value t179858 = get(self, NM(115), SITE(118467)); (num(t179858) * G.STEP9_3185); }))); }); Value a0_79406 = ({ Value t179860 = get(self, NM(1385), SITE(118468)); element(t179860, (num(i_79404) - 1.0)); }); Value want_79407 = ({ const Value t179861 = self; ({ const Value t179862[] = {s2_79405}; invoke(t179861, NM(3081), SITE(118469), t179862, uint32_t(1)); }); }); Value was_79408 = ({ const Value t179863 = self; ({ const Value t179864[] = {Value((num(s2_79405) - G.STEP9_3185))}; invoke(t179863, NM(3081), SITE(118470), t179864, uint32_t(1)); }); }); Value k_79409 = ({ const Value t179865[] = {({ double t179868 = ({ double t179866 = (num(want_79407) - num(was_79408)); (t179866 / G.STEP9_3185); }); add(Value(t179868), ({ const Value t179867[] = {Value(((num(want_79407) - num(a0_79406)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_220, undefined, t179867, uint32_t(3)); })); }), Value((-G.BEND2_3187)), Value(G.BEND2_3187)}; call(G.clamp4_220, undefined, t179865, uint32_t(3)); }); Value k1_79410 = ({ Value t179872 = ({ Value t179869 = get(self, NM(988), SITE(118471)); element(t179869, (num(i_79404) - 1.0)); }); add(t179872, ({ const Value t179870[] = {Value((num(k_79409) - num(({ Value t179871 = get(self, NM(988), SITE(118472)); element(t179871, (num(i_79404) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3185)), Value((0.000022 * G.STEP9_3185))}; call(G.clamp4_220, undefined, t179870, uint32_t(3)); })); }); Value a2_79411 = add(a0_79406, Value((num(k1_79410) * G.STEP9_3185)));
(void)({ const Value t179873 = k1_79410; put(get(self, NM(988), SITE(118473)), i_79404, t179873); t179873; });
(void)({ const Value t179874 = a2_79411; put(get(self, NM(1385), SITE(118474)), i_79404, t179874); t179874; });
(void)({ Value t179879 = get(self, NM(83), SITE(118476)); ({ const Value t179878 = ({ Value t179877 = ({ Value t179875 = get(self, NM(83), SITE(118475)); element(t179875, (num(i_79404) - 1.0)); }); add(t179877, Value(({ double t179876 = std::sin((num(add(a2_79411, a0_79406)) / 2.0)); (t179876 * G.STEP9_3185); }))); }); put(t179879, i_79404, t179878); t179878; }); });
(void)({ Value t179884 = get(self, NM(623), SITE(118478)); ({ const double t179883 = ({ Value t179882 = ({ Value t179880 = get(self, NM(623), SITE(118477)); element(t179880, (num(i_79404) - 1.0)); }); (num(t179882) - ({ double t179881 = std::cos((num(add(a2_79411, a0_79406)) / 2.0)); (t179881 * G.STEP9_3185); })); }); put(t179884, i_79404, Value(t179883)); t179883; }); });
({ const Value t179885 = self; const Value t179887 = get(t179885, NM(115), SITE(118479)); const double t179888 = (num(t179887) + 1.0); set(t179885, NM(115), Value(t179888), SITE(118480)); t179888; });
}
}
return undefined;
}
// function 100770
Value w13193(const Call& c) { (void)c;   const Value id_79657 = c.fn->held_()[0]; const Value v_79658 = c.fn->held_()[1];   
return made(SHAPE(334), {id_79657, v_79658});
}
// r 101565
Value f13245(Value n3_79909, Value i_79910, Value l_79901) { Globals& G = *now_; if (missing(i_79910)) i_79910 = Value(0.0); 
return ({ const Value t180721[] = {get(l_79901, NM(106), SITE(119164)), n3_79909, i_79910}; call(G.hash_224, undefined, t180721, uint32_t(3)); });
}
Value w13245(const Call& c) { (void)c; const Value l_79901 = c.fn->held_()[0]; return Value(f13245(c[0], c[1], l_79901)); }
// paint 105130
Value w13459(const Call& c) { (void)c;   const Value K_81226 = c.fn->held_()[0]; const Value B12_81253 = c.fn->held_()[1]; const Value kind3_81243 = c.fn->held_()[2]; const Value v_81238 = c.fn->held_()[3]; const Value o_81246 = c.fn->held_()[4];   
(void)({ const double t183773 = 1.0; set(get(K_81226, NM(128), SITE(120704)), NM(45), Value(t183773), SITE(120705)); t183773; });
if (truthy(B12_81253)) { (void)({ const Value t183774 = K_81226; ({ const Value t183775[] = {kind3_81243, get(K_81226, NM(77), SITE(120706)), get(v_81238, NM(108), SITE(120707)), o_81246}; invoke(t183774, NM(946), SITE(120708), t183775, uint32_t(4)); }); });
 } else { (void)({ const Value t183776 = K_81226; ({ const Value t183777[] = {get(K_81226, NM(77), SITE(120709)), get(v_81238, NM(108), SITE(120710)), o_81246}; invoke(t183776, NM(125), SITE(120711), t183777, uint32_t(3)); }); });
 }
return undefined;
}
// free 106638
Value w13740(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_82649 = c.fn->held_()[0];   
return ({ const Value t185833 = get(self, NM(312), SITE(122043)); ({ const Value t185834[] = {t_82649}; invoke(t185833, NM(928), SITE(122044), t185834, uint32_t(1)); }); });
}
// function 110243
Value w13928(const Call& c) { (void)c;     Value q2_83351 = c[0]; 
return Value((truthy(get(q2_83351, NM(3168), SITE(123148))) ? 1.0 : 0.0));
}
// function 110598
Value w13965(const Call& c) { (void)c;   const Value out10_83489 = c.fn->held_()[0];  Value s2_83495 = c[0]; 
return made(SHAPE(2001), {s2_83495, out10_83489, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())})});
}
// function 110862
Value w14011(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83624 = c.fn->held_()[0]; Box* j_83723 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_83687 = c.fn->held_()[2];  Value v_83787 = c[0]; 
return Value((num(v_83787) * (0.93 + (0.13 * num(({ const Value t188297[] = {get(w_83624, NM(106), SITE(124165)), Value(84.0), j_83723->v, add(side7_83687, Value(1.0))}; call(G.hash_224, undefined, t188297, uint32_t(4)); }))))));
}
// function 110874
Value w14014(const Call& c) { (void)c;     Value v_83798 = c[0]; 
return Value((num(v_83798) * 0.94));
}
// function 111596
Value w14165(const Call& c) { (void)c;     Value p2_84552 = c[0]; 
return get(p2_84552, NM(200), SITE(125807));
}
// paint 112150
Value w14228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85058 = c[0]; 
Value m3_85059 = ({ const Value t190715 = self; ({ const Value t190716[] = {q2_85058}; invoke(t190715, NM(3209), SITE(126649), t190716, uint32_t(1)); }); });
Value r_85060 = undefined;
do {
(void)(r_85060 = ({ const Value t190717 = m3_85059; invoke(t190717, NM(494), SITE(126650), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_85060, NM(860), SITE(126651))));
return get(r_85060, NM(495), SITE(126652));
}
// c2 113890
Value f14313(Value a2_85445, Value b_85446, double t_85447) { Globals& G = *now_; 
return ({ const Value t191628[] = {({ const Value t191629[] = {a2_85445, b_85446, Value(t_85447)}; call(G.I_3623, undefined, t191629, uint32_t(3)); })}; call(G.N4_3622, undefined, t191628, uint32_t(1)); });
}
// function 113915
Value w14319(const Call& c) { (void)c;     Value q2_85468 = c[0]; 
return ({ const Value t191701 = q2_85468; ({ const Value t191702[] = {TX(1)}; invoke(t191701, NM(17), SITE(127482), t191702, uint32_t(1)); }); });
}
// nose 114332
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85541 = c[0]; 
(void)({ Value t191935 = ({ const Value t191934[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3624, undefined, t191934, uint32_t(4)); }); f4563(P14_85541, t191935, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191936 = P14_85541; ({ const Value t191937[] = {({ const Value t191938[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3626, undefined, t191938, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t191936, NM(1804), SITE(127560), t191937, uint32_t(4)); }); });
(void)({ const Value t191939 = P14_85541; ({ const Value t191940[] = {TX(1857), ({ const Value t191941[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3624, undefined, t191941, uint32_t(4)); })}; invoke(t191939, NM(257), SITE(127561), t191940, uint32_t(2)); }); });
Value d_85542 = ({ const Value t191942[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t191942, uint32_t(7)); });
(void)({ const Value t191943[] = {P14_85541, d_85542, Value(56.0), Value(69.0)}; call(G.hole2_3650, undefined, t191943, uint32_t(4)); });
(void)({ const Value t191944[] = {P14_85541, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2532), Value(0.8)}; call(G.slats_3649, undefined, t191944, uint32_t(8)); });
(void)({ const Value t191945 = P14_85541; ({ const Value t191946[] = {d_85542, Value(1.1), TX(2549), Value(0.8)}; invoke(t191945, NM(183), SITE(127562), t191946, uint32_t(4)); }); });
(void)({ const Value t191947[] = {P14_85541, ({ const Value t191948[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t191948, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3650, undefined, t191947, uint32_t(4)); });
(void)({ const Value t191949 = P14_85541; ({ const Value t191950[] = {({ const Value t191951[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3626, undefined, t191951, uint32_t(4)); }), TX(1424)}; invoke(t191949, NM(96), SITE(127563), t191950, uint32_t(2)); }); });
(void)f4575(P14_85541, 70.0, 32.0, 3.5);
return undefined;
}
// livery 114442
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85552 = c[0]; Value s2_85553 = c[1]; Value t192031 = c[2]; if (t192031.undef()) t192031 = get(get(P14_85552, NM(112), SITE(127587)), NM(564), SITE(127588)); Value k_85554 = t192031; 
return ({ const Value t192032[] = {P14_85552, ({ const Value t192033[] = {s2_85553}; call(G.shell2_3630, undefined, t192033, uint32_t(1)); }), Value(function(w14353, "", 0, {k_85554, P14_85552}, 2))}; call(G.inside9_3632, undefined, t192032, uint32_t(3)); });
}
// beam 114445
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85558 = c[0]; Value x_85559 = c[1]; Value y02_85560 = c[2]; Value y12_85561 = c[3]; Value l_85562 = c[4]; Value t192040 = c[5]; if (t192040.undef()) t192040 = l_85562; Value r_85563 = t192040; 
(void)({ const Value t192041 = P14_85558; ({ const Value t192042[] = {({ const Value t192043[] = {Value((-num(x_85559))), Value((num(y02_85560) - 3.0)), x_85559, add(y02_85560, Value(1.0)), Value(1.0)}; call(G.bx_3625, undefined, t192043, uint32_t(5)); }), TX(2510)}; invoke(t192041, NM(181), SITE(127590), t192042, uint32_t(2)); }); });
for (Walk t192044(listed({listed({Value((-1.0)), l_85562}), listed({Value(1.0), r_85563})})); t192044.next();) { const Value t192045 = listOf(t192044.now()); Value k_85564 = element(t192045, 0.0); Value col_85565 = element(t192045, 1.0);
{
Value d_85566 = (less(k_85564, Value(0.0), 0) ? ({ const Value t192046[] = {Value((-num(x_85559))), y02_85560, Value((-6.0)), y12_85561, Value(3.0)}; call(G.bx_3625, undefined, t192046, uint32_t(5)); }) : ({ const Value t192047[] = {Value(6.0), y02_85560, x_85559, y12_85561, Value(3.0)}; call(G.bx_3625, undefined, t192047, uint32_t(5)); }));
(void)({ const Value t192048 = P14_85558; ({ const Value t192049[] = {d_85566, col_85565}; invoke(t192048, NM(181), SITE(127591), t192049, uint32_t(2)); }); });
(void)({ const Value t192050 = P14_85558; ({ const Value t192051[] = {d_85566, y02_85560, y12_85561, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192050, NM(236), SITE(127592), t192051, uint32_t(4)); }); });
(void)({ const Value t192052 = P14_85558; ({ const Value t192053[] = {d_85566, Value(0.4), TX(1424), Value(0.7)}; invoke(t192052, NM(183), SITE(127593), t192053, uint32_t(4)); }); });
}
}
(void)({ const Value t192054 = P14_85558; ({ const Value t192055[] = {({ const Value t192056[] = {Value((-6.0)), y02_85560, Value(6.0), Value((num(y12_85561) - 1.0)), Value(1.0)}; call(G.bx_3625, undefined, t192056, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t192054, NM(181), SITE(127594), t192055, uint32_t(3)); }); });
return undefined;
}
// face 115421
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85734 = c[0]; 
(void)({ const Value t193108 = P14_85734; ({ const Value t193109[] = {({ const Value t193110[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3625, undefined, t193110, uint32_t(4)); }), TX(2562)}; invoke(t193108, NM(181), SITE(127884), t193109, uint32_t(2)); }); });
return undefined;
}
// nose 115671
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85784 = c[0]; 
Value v_85785 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4583(P14_85784, v_85785, TX(9), made(SHAPE(665), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193446 = P14_85784; ({ const Value t193447[] = {TX(8947), Value(3.0), TX(1424), Value(1.0)}; invoke(t193446, NM(183), SITE(127984), t193447, uint32_t(4)); }); });
(void)({ const Value t193448[] = {P14_85784, Value(154.0), Value(108.0)}; call(G.wipe2_3642, undefined, t193448, uint32_t(3)); });
(void)({ const Value t193449 = P14_85784; ({ const Value t193450[] = {({ const Value t193451[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3625, undefined, t193451, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193449, NM(181), SITE(127985), t193450, uint32_t(2)); }); });
(void)({ const Value t193452 = P14_85784; ({ const Value t193453[] = {({ const Value t193454[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3625, undefined, t193454, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.6)}; invoke(t193452, NM(183), SITE(127986), t193453, uint32_t(4)); }); });
Value d_85786 = ({ const Value t193455[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3625, undefined, t193455, uint32_t(5)); });
(void)({ const Value t193456[] = {P14_85784, d_85786, Value(82.0), Value(106.0)}; call(G.hole2_3650, undefined, t193456, uint32_t(4)); });
(void)({ const Value t193457[] = {P14_85784, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2549), Value(0.6), Value(1.4)}; call(G.slats_3649, undefined, t193457, uint32_t(9)); });
for (Walk t193458(listed({Value(72.0), Value(94.0)})); t193458.next();) { Value x_85787 = t193458.now();
(void)({ const Value t193459 = P14_85784; ({ const Value t193460[] = {TX(180), ({ const Value t193461[] = {Value((num(x_85787) - 9.0)), Value(84.0), add(x_85787, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3625, undefined, t193461, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t193459, NM(257), SITE(127987), t193460, uint32_t(3)); }); });
(void)({ const Value t193462 = P14_85784; ({ const Value t193463[] = {({ const Value t193464[] = {Value((num(x_85787) - 9.0)), Value(84.0), add(x_85787, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3625, undefined, t193464, uint32_t(5)); }), Value(1.4), TX(2510), Value(1.0)}; invoke(t193462, NM(1804), SITE(127988), t193463, uint32_t(4)); }); });
}
(void)({ const Value t193465 = P14_85784; ({ const Value t193466[] = {TX(1857), ({ const Value t193467[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3625, undefined, t193467, uint32_t(5)); })}; invoke(t193465, NM(257), SITE(127989), t193466, uint32_t(2)); }); });
(void)({ const Value t193468[] = {P14_85784, Value(54.0), Value(78.0), TX(2510), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6670, undefined, t193468, uint32_t(7)); });
(void)({ const Value t193469[] = {P14_85784, Value(66.0), TX(1830)}; call(G.plate4_6671, undefined, t193469, uint32_t(3)); });
(void)({ const Value t193470 = P14_85784; ({ const Value t193471[] = {({ const Value t193472[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3625, undefined, t193472, uint32_t(5)); }), TX(1426)}; invoke(t193470, NM(96), SITE(127990), t193471, uint32_t(2)); }); });
return undefined;
}
// back 118212
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86255 = c[0]; 
(void)f4613(P14_86255, undefined);
(void)({ const Value t196269[] = {P14_86255, TX(46), ({ const Value t196270[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3625, undefined, t196270, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196269, uint32_t(3)); });
(void)({ const Value t196271[] = {P14_86255, TX(1857), ({ const Value t196272[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t196272, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196271, uint32_t(3)); });
(void)({ const Value t196273 = P14_86255; ({ const Value t196274[] = {TX(1421), ({ const Value t196275[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3625, undefined, t196275, uint32_t(5)); })}; invoke(t196273, NM(257), SITE(128883), t196274, uint32_t(2)); }); });
return undefined;
}
// first 118755
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86359 = c[0]; 
(void)({ const Value t196821 = P14_86359; ({ const Value t196822[] = {TX(9147), Value(2.8), TX(2549), Value(1.0)}; invoke(t196821, NM(183), SITE(129036), t196822, uint32_t(4)); }); });
(void)({ const Value t196823 = P14_86359; ({ const Value t196824[] = {({ const Value t196825[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3624, undefined, t196825, uint32_t(4)); }), TX(2510)}; invoke(t196823, NM(96), SITE(129037), t196824, uint32_t(2)); }); });
return undefined;
}
// round10 118926
Value w14707(const Call& c) { (void)c;     Value P14_86410 = c[0]; Value d_86411 = c[1]; Value w_86412 = c[2]; Value top2_86413 = c[3]; Value t196981 = c[4]; if (t196981.undef()) t196981 = Value(14.0); Value low9_86414 = t196981; Value t196982 = c[5]; if (t196982.undef()) t196982 = Value(62.0); Value belt2_86415 = t196982; 
(void)({ const Value t196983 = P14_86410; ({ const Value t196984[] = {d_86411, low9_86414, belt2_86415, listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t196983, NM(236), SITE(129088), t196984, uint32_t(4)); }); });
(void)({ const Value t196985 = P14_86410; ({ const Value t196986[] = {d_86411, Value(((-num(w_86412)) / 2.0)), Value((num(w_86412) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.05), TX(1766), Value(0.42)}), listed({Value(0.16), TX(1766), Value(0.0)}), listed({Value(0.84), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.42)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t196985, NM(1803), SITE(129089), t196986, uint32_t(4)); }); });
(void)({ const Value t196987 = P14_86410; ({ const Value t196988[] = {d_86411, belt2_86415, top2_86413, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t196987, NM(236), SITE(129090), t196988, uint32_t(4)); }); });
return undefined;
}
// once2 121075
Value w14770(const Call& c) { (void)c;     Value n3_86934 = c[0]; Value f3_86935 = c[1]; 
return Value(function(w14771, "", 1, {n3_86934, f3_86935}, 2));
}
// rear 124053
Value w14915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87669 = c[0]; 
Value D9_87670 = ({ const Value t207150[] = {G.B21_3846}; call(G.sym_3830, undefined, t207150, uint32_t(1)); });
(void)({ const Value t207151 = P14_87669; ({ const Value t207152[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t207151, NM(539), SITE(132591), t207152, uint32_t(3)); }); });
(void)({ const Value t207153[] = {P14_87669, Value(128.0), Value(13.0), Value(30.0)}; call(G.under7_3836, undefined, t207153, uint32_t(4)); });
(void)({ const Value t207154 = P14_87669; ({ const Value t207155[] = {D9_87670}; invoke(t207154, NM(181), SITE(132592), t207155, uint32_t(1)); }); });
(void)({ const Value t207156[] = {P14_87669, D9_87670, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3834, undefined, t207156, uint32_t(5)); });
(void)({ const Value t207157[] = {P14_87669, D9_87670, Value(54.0), Value(62.0), Value(68.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t207157, uint32_t(7)); });
(void)({ const Value t207158[] = {P14_87669, D9_87670, Value(33.0), Value(45.0), Value(57.0), TX(1416), Value(0.3)}; call(G.band4_3835, undefined, t207158, uint32_t(7)); });
Value W8_87671 = TX(11135);
(void)({ const Value t207159[] = {P14_87669, W8_87671, TX(11136), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t207159, uint32_t(6)); });
(void)({ const Value t207160 = P14_87669; ({ const Value t207161[] = {W8_87671, Value(0.45), TX(2505), Value(0.7)}; invoke(t207160, NM(183), SITE(132593), t207161, uint32_t(4)); }); });
Value S37_87672 = TX(11137);
(void)({ const Value t207162 = P14_87669; ({ const Value t207163[] = {S37_87672}; invoke(t207162, NM(181), SITE(132594), t207163, uint32_t(1)); }); });
(void)({ const Value t207164 = P14_87669; ({ const Value t207165[] = {S37_87672, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207164, NM(236), SITE(132595), t207165, uint32_t(4)); }); });
(void)({ const Value t207166 = P14_87669; ({ const Value t207167[] = {TX(11138), Value(0.5), TX(2505), Value(0.8)}; invoke(t207166, NM(183), SITE(132596), t207167, uint32_t(4)); }); });
(void)({ const Value t207168 = P14_87669; ({ const Value t207169[] = {TX(1421), TX(11139), TX(8813)}; invoke(t207168, NM(257), SITE(132597), t207169, uint32_t(3)); }); });
(void)({ const Value t207170 = P14_87669; ({ const Value t207171[] = {({ const Value t207172[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3832, undefined, t207172, uint32_t(4)); }), TX(1424)}; invoke(t207170, NM(181), SITE(132598), t207171, uint32_t(2)); }); });
(void)({ const Value t207173 = P14_87669; ({ const Value t207174[] = {TX(11140), Value(1.2), TX(1424), Value(1.0)}; invoke(t207173, NM(183), SITE(132599), t207174, uint32_t(4)); }); });
(void)({ const Value t207175 = P14_87669; ({ const Value t207176[] = {TX(11141), Value(0.8), TX(1424), Value(1.0)}; invoke(t207175, NM(183), SITE(132600), t207176, uint32_t(4)); }); });
(void)({ const Value t207177 = P14_87669; ({ const Value t207178[] = {TX(11142), TX(2510)}; invoke(t207177, NM(181), SITE(132601), t207178, uint32_t(2)); }); });
(void)({ const Value t207179 = P14_87669; ({ const Value t207180[] = {TX(11143), Value(0.55), TX(2505), Value(0.85)}; invoke(t207179, NM(1804), SITE(132602), t207180, uint32_t(4)); }); });
(void)({ const Value t207181 = P14_87669; ({ const Value t207182[] = {TX(11144), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207181, NM(1805), SITE(132603), t207182, uint32_t(4)); }); });
(void)({ const Value t207183 = P14_87669; ({ const Value t207184[] = {TX(11145), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207183, NM(1805), SITE(132604), t207184, uint32_t(4)); }); });
(void)({ const Value t207185 = P14_87669; ({ const Value t207186[] = {({ const Value t207187[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3832, undefined, t207187, uint32_t(3)); }), TX(2532)}; invoke(t207185, NM(181), SITE(132605), t207186, uint32_t(2)); }); });
(void)({ const Value t207188 = P14_87669; ({ const Value t207189[] = {({ const Value t207190[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3832, undefined, t207190, uint32_t(3)); }), TX(1424)}; invoke(t207188, NM(181), SITE(132606), t207189, uint32_t(2)); }); });
(void)({ const Value t207191 = P14_87669; ({ const Value t207192[] = {({ const Value t207193[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3832, undefined, t207193, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t207191, NM(183), SITE(132607), t207192, uint32_t(4)); }); });
Value L3_87673 = TX(11146);
(void)({ const Value t207194 = P14_87669; ({ const Value t207195[] = {L3_87673, TX(1424)}; invoke(t207194, NM(96), SITE(132608), t207195, uint32_t(2)); }); });
(void)({ const Value t207196 = P14_87669; ({ const Value t207197[] = {TX(46), TX(11147), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t207196, NM(257), SITE(132609), t207197, uint32_t(3)); }); });
(void)({ const Value t207198 = P14_87669; ({ const Value t207199[] = {TX(11148), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t207198, NM(96), SITE(132610), t207199, uint32_t(2)); }); });
(void)({ const Value t207200 = P14_87669; ({ const Value t207201[] = {TX(11149), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t207200, NM(96), SITE(132611), t207201, uint32_t(2)); }); });
(void)({ const Value t207202 = P14_87669; ({ const Value t207203[] = {TX(1857), TX(11150), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t207202, NM(257), SITE(132612), t207203, uint32_t(3)); }); });
(void)({ const Value t207204 = P14_87669; ({ const Value t207205[] = {TX(2524), TX(11151), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t207204, NM(257), SITE(132613), t207205, uint32_t(3)); }); });
(void)({ const Value t207206 = P14_87669; ({ const Value t207207[] = {TX(11152), Value(0.7), TX(1424), Value(1.0)}; invoke(t207206, NM(1804), SITE(132614), t207207, uint32_t(4)); }); });
(void)({ const Value t207208 = P14_87669; ({ const Value t207209[] = {L3_87673, Value(0.45), TX(2505), Value(0.8)}; invoke(t207208, NM(1804), SITE(132615), t207209, uint32_t(4)); }); });
(void)({ const Value t207210 = P14_87669; ({ const Value t207211[] = {TX(11153), Value(0.4), TX(2505), Value(0.45)}; invoke(t207210, NM(1804), SITE(132616), t207211, uint32_t(4)); }); });
Value N8_87674 = TX(11154);
(void)({ const Value t207212 = P14_87669; ({ const Value t207213[] = {N8_87674, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t207212, NM(236), SITE(132617), t207213, uint32_t(4)); }); });
(void)({ const Value t207214 = P14_87669; ({ const Value t207215[] = {({ const Value t207216[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_3833, undefined, t207216, uint32_t(5)); }), TX(1424)}; invoke(t207214, NM(181), SITE(132618), t207215, uint32_t(2)); }); });
(void)({ const Value t207217 = P14_87669; ({ const Value t207218[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t207217, NM(573), SITE(132619), t207218, uint32_t(4)); }); });
(void)({ const Value t207219 = P14_87669; ({ const Value t207220[] = {TX(160), TX(11155), TX(8813)}; invoke(t207219, NM(257), SITE(132620), t207220, uint32_t(3)); }); });
Value U2_87675 = TX(11156);
(void)({ const Value t207221 = P14_87669; ({ const Value t207222[] = {U2_87675, TX(2510)}; invoke(t207221, NM(181), SITE(132621), t207222, uint32_t(2)); }); });
(void)({ const Value t207223 = P14_87669; ({ const Value t207224[] = {U2_87675, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t207223, NM(236), SITE(132622), t207224, uint32_t(4)); }); });
(void)({ const Value t207225 = P14_87669; ({ const Value t207226[] = {TX(11157), TX(1424)}; invoke(t207225, NM(181), SITE(132623), t207226, uint32_t(2)); }); });
{ double x_87676 = (-40.0);
for (; (x_87676 <= 40.0); (void)(x_87676 = (x_87676 + 4.0))) {
(void)({ const Value t207228 = P14_87669; ({ const Value t207229[] = {glue({TX(1643), Value(x_87676), TX(11158)}), Value(0.4), TX(2532), Value(0.5)}; invoke(t207228, NM(183), SITE(132624), t207229, uint32_t(4)); }); });
} }
(void)({ const Value t207230 = P14_87669; ({ const Value t207231[] = {U2_87675, Value(0.4), TX(2505), Value(0.6)}; invoke(t207230, NM(183), SITE(132625), t207231, uint32_t(4)); }); });
(void)({ const Value t207232 = P14_87669; ({ const Value t207233[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t207232, NM(743), SITE(132626), t207233, uint32_t(3)); }); });
(void)({ const Value t207234 = P14_87669; ({ const Value t207235[] = {({ const Value t207236[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3832, undefined, t207236, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.9)}; invoke(t207234, NM(1804), SITE(132627), t207235, uint32_t(4)); }); });
return undefined;
}
// draw 124193
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87695 = c[0]; 
Value o_87696 = TX(11202);
(void)({ const Value t207394 = P14_87695; ({ const Value t207395[] = {o_87696, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t207394, NM(183), SITE(132690), t207395, uint32_t(4)); }); });
(void)({ const Value t207396 = P14_87695; ({ const Value t207397[] = {TX(11203), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t207396, NM(183), SITE(132691), t207397, uint32_t(4)); }); });
(void)({ const Value t207398 = P14_87695; ({ const Value t207399[] = {TX(11204), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t207398, NM(1804), SITE(132692), t207399, uint32_t(4)); }); });
(void)({ const Value t207400 = P14_87695; ({ const Value t207401[] = {TX(11205), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t207400, NM(1804), SITE(132693), t207401, uint32_t(4)); }); });
(void)({ const Value t207402 = P14_87695; ({ const Value t207403[] = {TX(11206), TX(1424)}; invoke(t207402, NM(96), SITE(132694), t207403, uint32_t(2)); }); });
(void)({ const Value t207404 = P14_87695; ({ const Value t207405[] = {TX(11207), Value(0.7), TX(2549), Value(0.85)}; invoke(t207404, NM(1804), SITE(132695), t207405, uint32_t(4)); }); });
for (Walk t207406(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t207406.next();) { const Value t207407 = listOf(t207406.now()); Value x_87697 = element(t207407, 0.0); Value y_87698 = element(t207407, 1.0);
(void)({ const Value t207408 = P14_87695; ({ const Value t207409[] = {({ const Value t207410[] = {x_87697, y_87698, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_3833, undefined, t207410, uint32_t(5)); }), TX(2510)}; invoke(t207408, NM(96), SITE(132696), t207409, uint32_t(2)); }); });
}
(void)({ const Value t207411 = P14_87695; ({ const Value t207412[] = {TX(11208), TX(1424)}; invoke(t207411, NM(181), SITE(132697), t207412, uint32_t(2)); }); });
(void)({ const Value t207413 = P14_87695; ({ const Value t207414[] = {TX(11209), Value(0.9), TX(2549), Value(0.85)}; invoke(t207413, NM(1804), SITE(132698), t207414, uint32_t(4)); }); });
(void)({ const Value t207415 = P14_87695; ({ const Value t207416[] = {({ const Value t207417[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3832, undefined, t207417, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t207415, NM(181), SITE(132699), t207416, uint32_t(2)); }); });
(void)({ const Value t207418 = P14_87695; ({ const Value t207419[] = {({ const Value t207420[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3832, undefined, t207420, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t207418, NM(236), SITE(132700), t207419, uint32_t(4)); }); });
(void)({ const Value t207421 = P14_87695; ({ const Value t207422[] = {({ const Value t207423[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3832, undefined, t207423, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t207421, NM(183), SITE(132701), t207422, uint32_t(4)); }); });
(void)({ const Value t207424 = P14_87695; ({ const Value t207425[] = {({ const Value t207426[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3832, undefined, t207426, uint32_t(3)); }), TX(2549), Value(0.85)}; invoke(t207424, NM(181), SITE(132702), t207425, uint32_t(3)); }); });
(void)({ const Value t207427 = P14_87695; ({ const Value t207428[] = {({ const Value t207429[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3832, undefined, t207429, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t207427, NM(181), SITE(132703), t207428, uint32_t(2)); }); });
return undefined;
}
// function 125046
Value w14955(const Call& c) { (void)c;     Value n3_87913 = c[0]; 
return Value(num(({ const Value t208879 = n3_87913; ({ const Value t208880[] = {Value(2.0)}; invoke(t208879, NM(174), SITE(133282), t208880, uint32_t(1)); }); })));
}
// el 125058
Value w14961(const Call& c) { (void)c;     Value x_87929 = c[0]; Value y_87930 = c[1]; Value a2_87931 = c[2]; Value t208895 = c[3]; if (t208895.undef()) t208895 = a2_87931; Value b_87932 = t208895; 
return glue({TX(1643), Value((num(x_87929) - num(a2_87931))), TX(1), y_87930, TX(8822), a2_87931, TX(1), b_87932, TX(2595), Value((2.0 * num(a2_87931))), TX(8823), a2_87931, TX(1), b_87932, TX(2595), Value(((-2.0) * num(a2_87931))), TX(8824)});
}
// draw 130865
Value w15237(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89670 = c[0]; Value L3_89671 = c[1]; Value X_89672 = c[2]; 
double y_89673 = (num(L3_89671) - 9.0); Value q2_89674 = ({ const Value t219358[] = {Value((num(L3_89671) - 20.0))}; call(X_89672, undefined, t219358, uint32_t(1)); }); double a2_89675 = (num(q2_89674) * 0.44); double b_89676 = (num(({ const Value t219359[] = {Value(4.0)}; call(X_89672, undefined, t219359, uint32_t(1)); })) * 0.82); double c2_89677 = (num(({ const Value t219360[] = {Value((num(L3_89671) - 36.0))}; call(X_89672, undefined, t219360, uint32_t(1)); })) * 0.84);
(void)f15238(0.0, 0.7, TX(1424), 0.85, P14_89670, b_89676, c2_89677, L3_89671, a2_89675, y_89673);
if (truthy(get(get(P14_89670, NM(112), SITE(137036)), NM(381), SITE(137037)))) {
(void)f15238(0.55, 0.3, TX(1575), (truthy(({ const Value t219361[] = {P14_89670}; call(G.pale_3954, undefined, t219361, uint32_t(1)); })) ? 0.5 : 0.26), P14_89670, b_89676, c2_89677, L3_89671, a2_89675, y_89673);
}
(void)({ const Value t219362[] = {P14_89670, ({ const Value t219363[] = {Value((b_89676 * 0.7)), Value(0.0), Value((a2_89675 * 1.02)), Value((y_89673 - 3.0)), Value(1.0)}; call(G.between4_3964, undefined, t219363, uint32_t(5)); }), Value(0.0), Value(y_89673), Value(0.06)}; call(G.raise_3956, undefined, t219362, uint32_t(5)); });
(void)({ const Value t219364[] = {P14_89670, ({ const Value t219365[] = {Value((b_89676 * 0.7)), Value(0.0), Value((a2_89675 * 1.02)), Value((y_89673 - 3.0)), Value(1.0)}; call(G.two5_3962, undefined, t219365, uint32_t(5)); }), Value(0.3)}; call(G.fold_3955, undefined, t219364, uint32_t(3)); });
(void)({ const Value t219366[] = {P14_89670, Value(a2_89675), Value((num(q2_89674) * 0.84)), Value((num(L3_89671) - 34.0)), Value((num(L3_89671) - 10.0))}; call(G.lid4_3960, undefined, t219366, uint32_t(5)); });
(void)({ const Value t219367[] = {P14_89670, Value((b_89676 * 0.34)), Value(13.0)}; call(G.jets_3961, undefined, t219367, uint32_t(3)); });
return undefined;
}
// draw 130919
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89719 = c[0]; Value L3_89720 = c[1]; Value X_89721 = c[2]; 
const Value t219436 = listOf(({ const Value t219435[] = {P14_89719, L3_89720, X_89721, made(SHAPE(2086), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219435, uint32_t(4)); })); Value x_89722 = element(t219436, 0.0); Value y_89723 = element(t219436, 1.0);
if (truthy(get(get(P14_89719, NM(112), SITE(137040)), NM(381), SITE(137041)))) {
(void)({ const Value t219437[] = {P14_89719, Value(0.0), Value(0.0), Value(0.0), add(L3_89720, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_3951, undefined, t219437, uint32_t(7)); });
} else {
(void)({ const Value t219438 = P14_89719; ({ const Value t219439[] = {glue({TX(13361), ({ const Value t219440[] = {add(y_89723, Value(4.0))}; call(G.N5_3949, undefined, t219440, uint32_t(1)); })}), Value(2.4), TX(1575), Value(0.22)}; invoke(t219438, NM(183), SITE(137042), t219439, uint32_t(4)); }); });
}
(void)({ const Value t219441[] = {P14_89719, ({ const Value t219442[] = {Value((num(x_89722) * 0.86)), Value(0.0), Value((num(x_89722) * 0.84)), Value((num(y_89723) - 14.0))}; call(G.two5_3962, undefined, t219442, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3955, undefined, t219441, uint32_t(4)); });
return undefined;
}
// function 132053
Value w15402(const Call& c) { (void)c;     Value h4_90287 = c[0]; 
return listed({h4_90287, Value(true)});
}
// under 132153
Value w15414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90385 = c[0]; Value st4_90386 = c[1]; 
Value h4_90387 = ({ const Value t220870 = ({ const Value t220868 = get(t_90385, NM(76), SITE(138287)); ({ const Value t220869[] = {Value(function(w15415, "", 1, {}, 2))}; invoke(t220868, NM(355), SITE(138288), t220869, uint32_t(1)); }); }); truthy(t220870) ? t220870 : element(get(t_90385, NM(76), SITE(138289)), 0.0); }); Value key7_90388 = ({ Value t220871 = add(Value(Jround(num(get(t_90385, NM(77), SITE(138290))))), TX(488)); add(t220871, Value(Jround((Jmod(num(get(st4_90386, NM(122), SITE(138291))), 24.0) * 12.0)))); });
if (equal(key7_90388, get(self, NM(193), SITE(138292)))) {
return get(self, NM(1302), SITE(138293));
}
(void)({ const Value t220872 = key7_90388; set(self, NM(193), t220872, SITE(138294)); t220872; });
Value A3_90389 = get(self, NM(1385), SITE(138295));
Box* L3_90390 = box(null);
(void)({ Value t220875 = get(A3_90389, NM(3268), SITE(138296)); Value t220876 = made(SHAPE(1927), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t220877 = get(self, NM(4), SITE(138297)); f1974(t220875, t220876, t220877, made(SHAPE(2134), {get(st4_90386, NM(122), SITE(138298)), ({ const Value t220873 = get(st4_90386, NM(123), SITE(138299)); truthy(t220873) ? t220873 : Value(0.0); }), Value(0.0), Value((num(({ Value t220874 = get(h4_90387, NM(95), SITE(138300)); add(t220874, get(h4_90387, NM(96), SITE(138301))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w15416, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_90390), 0)}, 2))})); });
Value z_90391 = ({ const Value t220878 = L3_90390->v; ({ const Value t220879[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220878, NM(267), SITE(138302), t220879, uint32_t(1)); }); }); Value m3_90392 = ({ const Value t220880[] = {Value(16.0)}; construct(global(NM(510), SITE(138303)), t220880, uint32_t(1)); });
(void)({ const Value t220881 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t220882[] = {Value(function(w15417, "", 2, {Value(reinterpret_cast<uint64_t>(L3_90390), 0), z_90391, m3_90392}, 2))}; invoke(t220881, NM(21), SITE(138304), t220882, uint32_t(1)); }); });
{ double k_90399 = 0.0;
for (; (k_90399 < 3.0); (k_90399 = (k_90399 + 1.0))) {
(void)({ double t220885 = (12.0 + k_90399); ({ const double t220884 = (num(element(z_90391, k_90399)) / 255.0); put(m3_90392, Value(t220885), Value(t220884)); t220884; }); });
} }
(void)({ const double t220886 = 1.0; put(m3_90392, Value(15.0), Value(t220886)); t220886; });
return ({ const Value t220887 = m3_90392; set(self, NM(1302), t220887, SITE(138305)); t220887; });
}
// function 133258
Value w15495(const Call& c) { Globals& G = *now_; (void)c;   const Value o_90984 = c.fn->held_()[0]; const Value H6_90958 = c.fn->held_()[1];   
return ({ const Value t222584[] = {({ Obj* t222585 = object(2); copyInto(t222585, o_90984); t222585->put(NM(114), Value(1.0)); Value{t222585}; }), H6_90958}; call(G.stands2_4067, undefined, t222584, uint32_t(2)); });
}
// pair 133365
Value w15509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91091 = c[0]; Value P14_91092 = c[1]; Value l_91093 = c[2]; Value z_91094 = c[3]; Value r_91095 = c[4]; Value c2_91096 = c[5]; Value a2_91097 = c[6]; Value run9_91098 = c[7]; 
for (Walk t222761(((std::fabs(num(get(l_91093, NM(7), SITE(139988)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_91093, NM(7), SITE(139986)), Value((-num(get(l_91093, NM(7), SITE(139987)))))}))); t222761.next();) { Value x_91099 = t222761.now();
{
Value p_91100 = ({ const Value t222762[] = {x_91099, get(l_91093, NM(8), SITE(139989)), z_91094}; call(P14_91092, undefined, t222762, uint32_t(3)); });
(void)({ const Value t222763 = A3_91091; ({ const Value t222764[] = {p_91100, r_91095, c2_91096, a2_91097}; invoke(t222763, NM(826), SITE(139990), t222764, uint32_t(4)); }); });
if (truthy(run9_91098)) {
(void)({ const Value t222765 = A3_91091; ({ const Value t222766[] = {p_91100, Value(Jmin(0.16, (num(r_91095) * 0.26))), c2_91096, Value((num(a2_91097) * 0.8)), run9_91098}; invoke(t222765, NM(1457), SITE(139991), t222766, uint32_t(5)); }); });
}
}
}
return undefined;
}
// glassOf 133624
Value w15533(const Call& c) { (void)c;     Value G16_91251 = c[0]; 
Value p_91252 = ({ const Value t223064[] = {({ const Value t223065 = get(G16_91251, NM(217), SITE(140193)); truthy(t223065) ? t223065 : get(G16_91251, NM(302), SITE(140194)); })}; construct(global(NM(369), SITE(140195)), t223064, uint32_t(1)); });
if (truthy(get(G16_91251, NM(217), SITE(140196)))) {
return p_91252;
}
Value m3_91253 = construct(global(NM(369), SITE(140197)), nullptr, uint32_t(0));
(void)({ const Value t223066 = m3_91253; ({ const Value t223067[] = {p_91252, ({ const Value t223068[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3314), SITE(140198)), t223068, uint32_t(1)); })}; invoke(t223066, NM(2678), SITE(140199), t223067, uint32_t(2)); }); });
return m3_91253;
}
// function 134335
Value w15596(const Call& c) { (void)c;     Value a2_91576 = c[0]; Value b_91577 = c[1]; 
return Value(({ Value t224255 = get(b_91577, NM(108), SITE(141236)); (num(t224255) - num(get(a2_91576, NM(108), SITE(141237)))); }));
}
// function 134390
Value w15605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91456 = c.fn->held_()[0];   
return f4211(self, st4_91456);
}
// ring 134907
Value w15664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91972 = c[0]; Value t225107 = c[1]; if (t225107.undef()) t225107 = Value(0.4); Value w_91973 = t225107; Value t225108 = c[2]; if (t225108.undef()) t225108 = TX(1424); Value col_91974 = t225108; Value t225109 = c[3]; if (t225109.undef()) t225109 = Value(0.8); Value a2_91975 = t225109; Value t225110 = c[4]; if (t225110.undef()) t225110 = Value(0.0); Value o_91976 = t225110; 
(void)({ const Value t225111 = get(self, NM(633), SITE(141937)); ({ const Value t225112[] = {({ const Value t225113 = self; ({ const Value t225114[] = {t_91972, Value(true), o_91976}; invoke(t225113, NM(217), SITE(141938), t225114, uint32_t(3)); }); }), w_91973, col_91974, a2_91975}; invoke(t225111, NM(183), SITE(141939), t225112, uint32_t(4)); }); });
return undefined;
}
// mirror 135029
Value w15691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92120 = c[0]; 
const Value t225368 = self; needObject(t225368); Value P14_92121 = get(t225368, NM(633), SITE(142090)); Value O2_92122 = get(t225368, NM(3373), SITE(142091)); Value s2_92123 = get(t225368, NM(77), SITE(142092)); const Value t225369 = listOf(get(q2_92120, NM(53), SITE(142093))); Value u_92124 = element(t225369, 0.0); Value v_92125 = element(t225369, 1.0); const Value t225370 = listOf(get(q2_92120, NM(177), SITE(142094))); Value w_92126 = element(t225370, 0.0); Value h4_92127 = element(t225370, 1.0); Value col_92128 = ({ const Value t225371 = get(q2_92120, NM(173), SITE(142095)); truthy(t225371) ? t225371 : TX(1446); }); Value k_92129 = ({ const Value t225372 = get(q2_92120, NM(206), SITE(142096)); truthy(t225372) ? t225372 : Value(0.86); }); double e_92130 = (({ double t225373 = (1.0 - num(k_92129)); (t225373 * num(add(w_92126, h4_92127))); }) / 4.0); Value a2_92131 = ({ Value t225376 = ({ const Value t225374 = get(q2_92120, NM(381), SITE(142097)); truthy(t225374) ? t225374 : TX(51); }); f4680(t225376, w_92126, h4_92127, ({ const Value t225375 = get(q2_92120, NM(363), SITE(142098)); truthy(t225375) ? t225375 : Value(0.0); })); }); Value S37_92132 = Value(function(w15692, "S37", 1, {a2_92131, u_92124, v_92125, self}, 2));
if (truthy(get(q2_92120, NM(188), SITE(142099)))) {
{
Value t_92144 = ({ const Value t225377[] = {get(q2_92120, NM(188), SITE(142100))}; call(G.list3_4123, undefined, t225377, uint32_t(1)); }); double low9_92145 = num(add(({ const Value t225378 = global(NM(14), SITE(142101)); ({ Arr* t225379 = array(1); spread(t225379, ({ const Value t225380 = t_92144; ({ const Value t225381[] = {Value(function(w15694, "", 1, {}, 2))}; invoke(t225380, NM(16), SITE(142102), t225381, uint32_t(1)); }); })); const Value t225379r = invoke(t225378, NM(287), SITE(142103), t225379->a, uint32_t(t225379->n)); keep(t225379); t225379r; }); }), Value(2.3))); Value us_92146 = ({ const Value t225384 = ({ const Value t225382 = t_92144; ({ const Value t225383[] = {Value(function(w15695, "", 1, {Value(low9_92145)}, 2))}; invoke(t225382, NM(52), SITE(142104), t225383, uint32_t(1)); }); }); ({ const Value t225385[] = {Value(function(w15696, "", 1, {}, 2))}; invoke(t225384, NM(16), SITE(142105), t225385, uint32_t(1)); }); }); double b0_92147 = num(({ const Value t225386 = global(NM(14), SITE(142106)); ({ Arr* t225387 = array(1); spread(t225387, us_92146); const Value t225387r = invoke(t225386, NM(287), SITE(142107), t225387->a, uint32_t(t225387->n)); keep(t225387); t225387r; }); })); double b1_92148 = num(({ const Value t225388 = global(NM(14), SITE(142108)); ({ Arr* t225389 = array(1); spread(t225389, us_92146); const Value t225389r = invoke(t225388, NM(288), SITE(142109), t225389->a, uint32_t(t225389->n)); keep(t225389); t225389r; }); })); double n3_92149 = ((b1_92148 - b0_92147) * 0.36); Value m3_92150 = add(u_92124, Value((num(({ const Value t225390[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t225392 = ({ double t225391 = (b0_92147 - num(u_92124)); (t225391 + (num(w_92126) * 0.7)); }); (t225392 / (num(w_92126) * 0.7)); }))))}; call(G.mix11_4122, undefined, t225390, uint32_t(3)); })) * num(w_92126)))); double y_92151 = (num(v_92125) - (num(h4_92127) * 0.2)); Value g_92152 = ({ const Value t225393 = self; ({ const Value t225394[] = {Value(((b0_92147 + b1_92148) / 2.0))}; invoke(t225393, NM(13), SITE(142110), t225394, uint32_t(1)); }); });
Value sink_92153 = Value(function(w15697, "sink", 1, {self}, 2)); Value f3_92154 = ({ const Value t225395 = self; ({ const Value t225396[] = {listed({listed({Value(b0_92147), ({ const Value t225397[] = {Value(b0_92147)}; call(sink_92153, undefined, t225397, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_92150) - n3_92149)), Value(y_92151), Value(true)}), listed({add(m3_92150, Value(n3_92149)), Value(y_92151), Value(true)}), listed({Value(b1_92148), ({ const Value t225398[] = {Value(b1_92148)}; call(sink_92153, undefined, t225398, uint32_t(1)); }), Value(true)})})}; invoke(t225395, NM(221), SITE(142111), t225396, uint32_t(1)); }); });
(void)({ const Value t225399 = O2_92122; ({ const Value t225400[] = {f3_92154, ({ const Value t225401 = get(q2_92120, NM(999), SITE(142112)); truthy(t225401) ? t225401 : col_92128; })}; invoke(t225399, NM(181), SITE(142113), t225400, uint32_t(2)); }); });
(void)({ const Value t225402 = O2_92122; ({ const Value t225403[] = {f3_92154, Value((num(g_92152) - 1.0)), Value(y_92151), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t225402, NM(236), SITE(142114), t225403, uint32_t(4)); }); });
(void)({ const Value t225404 = O2_92122; ({ const Value t225405[] = {f3_92154, Value(0.35), TX(1424), Value(0.7)}; invoke(t225404, NM(183), SITE(142115), t225405, uint32_t(4)); }); });
}
}
Value shell5_92133 = ({ const Value t225406[] = {Value(0.0)}; call(S37_92132, undefined, t225406, uint32_t(1)); });
(void)({ const Value t225407 = O2_92122; ({ const Value t225408[] = {shell5_92133, col_92128}; invoke(t225407, NM(181), SITE(142116), t225408, uint32_t(2)); }); });
(void)({ const Value t225409 = O2_92122; ({ const Value t225410[] = {shell5_92133, Value((num(v_92125) - (num(h4_92127) / 2.0))), add(v_92125, Value((num(h4_92127) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t225409, NM(236), SITE(142117), t225410, uint32_t(4)); }); });
(void)({ const Value t225411 = O2_92122; ({ const Value t225412[] = {shell5_92133, Value(0.35), TX(1424), Value(0.8)}; invoke(t225411, NM(183), SITE(142118), t225412, uint32_t(4)); }); });
Value glass3_92134 = ({ const Value t225413[] = {Value(e_92130)}; call(S37_92132, undefined, t225413, uint32_t(1)); }); double lo_92135 = ((num(v_92125) - (num(h4_92127) / 2.0)) + e_92130); double hi_92136 = (num(add(v_92125, Value((num(h4_92127) / 2.0)))) - e_92130);
(void)({ const Value t225414 = O2_92122; ({ const Value t225415[] = {({ const Value t225416[] = {Value((e_92130 - 0.4))}; call(S37_92132, undefined, t225416, uint32_t(1)); }), TX(1424)}; invoke(t225414, NM(181), SITE(142119), t225415, uint32_t(2)); }); });
(void)({ const Value t225417 = O2_92122; ({ const Value t225418[] = {glass3_92134, Value(lo_92135), Value(hi_92136)}; invoke(t225417, NM(555), SITE(142120), t225418, uint32_t(3)); }); });
Value B12_92137 = get(get(O2_92122, NM(112), SITE(142121)), NM(542), SITE(142122)); Value flank4_92138 = ({ const Value t225419 = self; ({ const Value t225420[] = {listed({listed({Value((num(u_92124) - (num(w_92126) * 0.6))), Value((lo_92135 - 1.0)), Value(true)}), listed({Value((num(u_92124) - (num(w_92126) * 0.6))), add(v_92125, Value((num(h4_92127) * 0.6))), Value(true)}), listed({Value((num(u_92124) - (num(w_92126) * 0.46))), add(v_92125, Value((num(h4_92127) * 0.6))), Value(true)}), listed({Value((num(u_92124) - (num(w_92126) * 0.3))), Value((num(v_92125) - (num(h4_92127) * 0.04))), Value(true)}), listed({Value((num(u_92124) - (num(w_92126) * 0.24))), Value((lo_92135 - 1.0)), Value(true)})})}; invoke(t225419, NM(221), SITE(142123), t225420, uint32_t(1)); }); });
(void)({ Value t225422; t225422 = ({ const Value t225423 = get(get(O2_92122, NM(112), SITE(142124)), NM(2288), SITE(142125)); if (t225423.none()) goto L225421; ({ const Value t225424[] = {made(SHAPE(2174), {glass3_92134, flank4_92138, Value((num(add(u_92124, Value((num(w_92126) * 0.1)))) * num(s2_92123))), Value((num(v_92125) - (num(h4_92127) * 0.04))), w_92126, s2_92123})}; invoke(t225423, NM(2), SITE(142126), t225424, uint32_t(1)); }); }); L225421: t225422; });
Value c2_92139 = get(O2_92122, NM(128), SITE(142127));
(void)({ const Value t225425 = c2_92139; invoke(t225425, NM(31), SITE(142128), nullptr, uint32_t(0)); });
(void)({ const Value t225426 = c2_92139; ({ const Value t225427[] = {({ const Value t225428[] = {glass3_92134}; construct(global(NM(369), SITE(142129)), t225428, uint32_t(1)); })}; invoke(t225426, NM(290), SITE(142130), t225427, uint32_t(1)); }); });
Value way3_92140 = ({ const Value t225429 = self; ({ const Value t225430[] = {listed({listed({add(u_92124, Value((num(w_92126) * 0.02))), Value((lo_92135 - 1.0)), Value(true)}), listed({add(u_92124, Value((num(w_92126) * 0.17))), Value((num(v_92125) - (num(h4_92127) * 0.03))), Value(true)}), listed({add(u_92124, Value((num(w_92126) * 0.21))), Value((num(v_92125) - (num(h4_92127) * 0.03))), Value(true)}), listed({add(u_92124, Value((num(w_92126) * 0.6))), Value((lo_92135 - 1.0)), Value(true)})})}; invoke(t225429, NM(221), SITE(142131), t225430, uint32_t(1)); }); });
if (truthy(({ Value t225432; t225432 = ({ const Value t225433 = B12_92137; if (t225433.none()) goto L225431; get(t225433, NM(790), SITE(142132)); }); L225431: t225432; }))) {
{
}
} else {
if (truthy(({ const Value t225434 = B12_92137; !truthy(t225434) ? t225434 : Value(!truthy(get(B12_92137, NM(431), SITE(142133)))); }))) {
{
(void)({ const Value t225437 = glue({TX(2404), ({ const Value t225435 = get(B12_92137, NM(412), SITE(142134)); ({ const Value t225436[] = {Value(function(w15698, "", 1, {}, 2))}; invoke(t225435, NM(16), SITE(142135), t225436, uint32_t(1)); }); }), TX(21)}); set(c2_92139, NM(25), t225437, SITE(142136)); t225437; });
(void)({ const Value t225438 = c2_92139; ({ const Value t225439[] = {({ const Value t225440[] = {way3_92140}; construct(global(NM(369), SITE(142137)), t225440, uint32_t(1)); })}; invoke(t225438, NM(161), SITE(142138), t225439, uint32_t(1)); }); });
}
} else {
(void)({ const Value t225441 = O2_92122; ({ const Value t225442[] = {way3_92140, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t225441, NM(181), SITE(142139), t225442, uint32_t(3)); }); });
}
}
if (truthy(({ Value t225444; t225444 = ({ const Value t225445 = B12_92137; if (t225445.none()) goto L225443; get(t225445, NM(431), SITE(142140)); }); L225443: t225444; }))) {
for (Walk t225446(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t225446.next();) { const Value t225447 = listOf(t225446.now()); Value t_92160 = element(t225447, 0.0); Value r_92161 = element(t225447, 1.0);
{
Value x_92162 = add(u_92124, Value((num(w_92126) * (0.19 + (0.13 * num(t_92160)))))); Value y_92163 = add(v_92125, Value((num(h4_92127) * (0.02 + (0.5 * num(t_92160)))))); double a3_92164 = ((num(w_92126) * num(r_92161)) * 1.5); double b_92165 = ((num(w_92126) * num(r_92161)) * 0.6);
(void)({ const Value t225448 = O2_92122; ({ const Value t225449[] = {({ const Value t225450 = self; ({ const Value t225451[] = {listed({listed({Value((num(x_92162) - a3_92164)), Value((num(y_92163) - b_92165)), Value(true)}), listed({add(x_92162, Value(a3_92164)), Value((num(y_92163) - b_92165)), Value(true)}), listed({add(x_92162, Value(a3_92164)), add(y_92163, Value(b_92165)), Value(true)}), listed({Value((num(x_92162) - a3_92164)), add(y_92163, Value(b_92165)), Value(true)})})}; invoke(t225450, NM(221), SITE(142141), t225451, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t225448, NM(181), SITE(142142), t225449, uint32_t(2)); }); });
}
}
}
(void)({ const Value t225452 = O2_92122; ({ const Value t225453[] = {({ const Value t225454 = self; ({ const Value t225455[] = {listed({listed({Value((num(u_92124) - (num(w_92126) * 0.6))), Value((lo_92135 - 1.0)), Value(true)}), listed({Value((num(u_92124) - (num(w_92126) * 0.6))), add(v_92125, Value((num(h4_92127) * 0.24))), Value(true)}), listed({Value((num(u_92124) - (num(w_92126) * 0.3))), Value((num(v_92125) - (num(h4_92127) * 0.04))), Value(true)}), listed({Value((num(u_92124) - (num(w_92126) * 0.24))), Value((lo_92135 - 1.0)), Value(true)})})}; invoke(t225454, NM(221), SITE(142143), t225455, uint32_t(1)); }); }), ({ const Value t225456 = get(q2_92120, NM(3376), SITE(142144)); truthy(t225456) ? t225456 : TX(1446); })}; invoke(t225452, NM(181), SITE(142145), t225453, uint32_t(2)); }); });
(void)({ const Value t225457 = O2_92122; ({ const Value t225458[] = {({ const Value t225459 = self; ({ const Value t225460[] = {listed({listed({Value((num(u_92124) - (num(w_92126) * 0.6))), add(v_92125, Value((num(h4_92127) * 0.24))), Value(true)}), listed({Value((num(u_92124) - (num(w_92126) * 0.6))), add(v_92125, Value((num(h4_92127) * 0.6))), Value(true)}), listed({Value((num(u_92124) - (num(w_92126) * 0.46))), add(v_92125, Value((num(h4_92127) * 0.6))), Value(true)}), listed({Value((num(u_92124) - (num(w_92126) * 0.3))), Value((num(v_92125) - (num(h4_92127) * 0.04))), Value(true)})})}; invoke(t225459, NM(221), SITE(142146), t225460, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t225457, NM(181), SITE(142147), t225458, uint32_t(2)); }); });
(void)({ const Value t225461 = c2_92139; invoke(t225461, NM(38), SITE(142148), nullptr, uint32_t(0)); });
(void)({ P14_92121; undefined; });
(void)({ s2_92123; undefined; });
return undefined;
}
// function 136622
Value w15795(const Call& c) { (void)c;      
return undefined;
}
// worn 136645
Value w15800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// m3 137553
Value f15875(Value s2_92888) { 
return (truthy(s2_92888) ? ({ const Value t228302 = ({ const Value t228300 = s2_92888; ({ const Value t228301[] = {TX(197)}; invoke(t228300, NM(20), SITE(143972), t228301, uint32_t(1)); }); }); ({ const Value t228303[] = {Value(function(w15876, "", 1, {}, 2))}; invoke(t228302, NM(16), SITE(143973), t228303, uint32_t(1)); }); }) : null);
}
// crashStep 138570
Value w15962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93187 = c[0]; Value t_93188 = c[1]; 
Value c2_93189 = get(self, NM(1981), SITE(144572)); Value g_93190 = get(self, NM(3158), SITE(144573)); Value old3_93191 = get(c2_93189, NM(122), SITE(144574)); Value h4_93192 = get(c2_93189, NM(1307), SITE(144575)); Value ps_93193 = get(self, NM(2409), SITE(144576)); Value k_93194 = get(self, NM(56), SITE(144577)); bool bike2_93195 = equal(k_93194, TX(1226));
(void)({ const Value t229163 = c2_93189; const Value t229165 = get(t229163, NM(122), SITE(144578)); const Value t229166 = add(t229165, dt_93187); set(t229163, NM(122), t229166, SITE(144579)); t229166; });
Value u_93196 = get(c2_93189, NM(122), SITE(144580));
(void)({ const Value t229168 = get(({ const Value t229167[] = {c2_93189, u_93196}; call(G.travel_3480, undefined, t229167, uint32_t(2)); }), NM(237), SITE(144581)); set(self, NM(237), t229168, SITE(144582)); t229168; });
if ((!truthy(get(c2_93189, NM(2951), SITE(144583))) && less(u_93196, Value((num(get(c2_93189, NM(830), SITE(144584))) * 0.3)), 1))) {
{
(void)({ const bool t229169 = true; set(c2_93189, NM(2951), Value(t229169), SITE(144585)); t229169; });
(void)({ const Value t229170 = self; ({ const Value t229171[] = {c2_93189}; invoke(t229170, NM(940), SITE(144586), t229171, uint32_t(1)); }); });
}
}
if (!bike2_93195) {
{
if (less(u_93196, get(c2_93189, NM(78), SITE(144587)), 0)) {
(void)({ const Value t229173 = ({ const Value t229172[] = {c2_93189, u_93196, k_93194, get(self, NM(1118), SITE(144588))}; call(G.tail_3481, undefined, t229172, uint32_t(4)); }); set(ps_93193, NM(645), t229173, SITE(144589)); t229173; });
} else {
if (!truthy(get(c2_93189, NM(764), SITE(144590)))) {
{
(void)({ const bool t229174 = true; set(c2_93189, NM(764), Value(t229174), SITE(144591)); t229174; });
(void)({ const double t229175 = 0.0; set(ps_93193, NM(645), Value(t229175), SITE(144592)); t229175; });
(void)({ const double t229176 = ((-0.9) * Jmin(1.0, num(h4_93192))); set(ps_93193, NM(3439), Value(t229176), SITE(144593)); t229176; });
(void)({ const Value t229177 = ps_93193; const Value t229179 = get(t229177, NM(3440), SITE(144594)); const Value t229180 = add(t229179, Value((0.5 * num(h4_93192)))); set(t229177, NM(3440), t229180, SITE(144595)); t229180; });
{ double n3_93197 = 0.0;
for (; ({ double t229182 = n3_93197; (t229182 < ((6.0 * num(h4_93192)) + 1.0)); }); (n3_93197 = (n3_93197 + 1.0))) {
(void)({ const Value t229183 = self; ({ const Value t229184[] = {Value(5.0), ({ Value t229185 = get(self, NM(222), SITE(144596)); add(t229185, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t229186 = get(self, NM(273), SITE(144597)); add(t229186, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t229183, NM(795), SITE(144598), t229184, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t229187 = get(c2_93189, NM(3449), SITE(144599)); equal(t229187, ({ 0.0; undefined; })); })) {
(void)({ const Value t229190 = ({ const Value t229188 = self; ({ const Value t229189[] = {get(c2_93189, NM(1829), SITE(144600)), h4_93192}; invoke(t229188, NM(3450), SITE(144601), t229189, uint32_t(2)); }); }); set(c2_93189, NM(3449), t229190, SITE(144602)); t229190; });
}
if (((less(get(c2_93189, NM(3449), SITE(144603)), Value(0.0), 1) && less(old3_93191, get(c2_93189, NM(3449), SITE(144604)), 0)) && less(u_93196, get(c2_93189, NM(3449), SITE(144605)), 3))) {
{
(void)({ const double t229191 = ((-0.42) * Jmin(1.0, num(h4_93192))); set(ps_93193, NM(3439), Value(t229191), SITE(144606)); t229191; });
(void)({ const Value t229192 = ps_93193; const Value t229194 = get(t229192, NM(3440), SITE(144607)); const double t229195 = (num(t229194) - (0.3 * Jmin(1.0, num(h4_93192)))); set(t229192, NM(3440), Value(t229195), SITE(144608)); t229195; });
{ double n3_93198 = 0.0;
for (; ({ double t229197 = n3_93198; (t229197 < ((4.0 * num(h4_93192)) + 1.0)); }); (n3_93198 = (n3_93198 + 1.0))) {
(void)({ const Value t229198 = self; ({ const Value t229199[] = {Value(5.0), ({ Value t229201 = ({ Value t229200 = get(self, NM(222), SITE(144609)); add(t229200, get(g_93190, NM(359), SITE(144610))); }); add(t229201, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t229202 = get(self, NM(273), SITE(144611)); add(t229202, call(G.bi_3465, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t229198, NM(795), SITE(144612), t229199, uint32_t(6)); }); });
} }
}
}
if (bike2_93195) {
{
(void)({ const double t229206 = (less(u_93196, Value(0.85), 0) ? (({ double t229205 = std::sin((num(({ const Value t229203[] = {Value((num(u_93196) / 0.85))}; call(G.clamp18_4203, undefined, t229203, uint32_t(1)); })) * M_PI)); (t229205 * num(({ const Value t229204[] = {Value((num(h4_93192) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_4203, undefined, t229204, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_93193, NM(645), Value(t229206), SITE(144613)); t229206; });
if (truthy(get(c2_93189, NM(1947), SITE(144614)))) {
{
(void)({ const Value t229208 = ({ const Value t229207[] = {Value(((num(u_93196) - 0.75) / 0.45))}; call(G.ease9_4205, undefined, t229207, uint32_t(1)); }); set(c2_93189, NM(2895), t229208, SITE(144615)); t229208; });
if ((less(old3_93191, Value(1.2), 0) && less(u_93196, Value(1.2), 3))) {
{ double n3_93199 = 0.0;
for (; (n3_93199 < 5.0); (n3_93199 = (n3_93199 + 1.0))) {
(void)({ const Value t229210 = self; ({ const Value t229211[] = {Value(5.0), ({ Value t229212 = get(self, NM(222), SITE(144616)); add(t229212, Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3465, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t229210, NM(795), SITE(144617), t229211, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t229215 = ({ const Value t229214 = ({ const Value t229213 = get(self, NM(3432), SITE(144618)); !truthy(t229213) ? t229213 : Value(less(h4_93192, Value(0.35), 1)); }); !truthy(t229214) ? t229214 : Value(less(u_93196, add(Value(0.12), get(c2_93189, NM(830), SITE(144619))), 1)); }); !truthy(t229215) ? t229215 : Value(equal(k_93194, TX(2525))); }))) {
{
(void)({ const bool t229216 = false; set(self, NM(3432), Value(t229216), SITE(144620)); t229216; });
(void)({ const Value t229222 = ({ const Value t229217 = self; ({ const Value t229218[] = {get(G.BIT_3472, NM(596), SITE(144621)), Value((num(({ Value t229219 = get(self, NM(222), SITE(144622)); add(t229219, get(g_93190, NM(359), SITE(144623))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t229220[] = {Value(1.9), Value(3.0)}; call(G.between3_3466, undefined, t229220, uint32_t(2)); }))) - num(h4_93192))), ({ const Value t229221[] = {Value(0.8), Value(2.0)}; call(G.between3_3466, undefined, t229221, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229217, NM(3159), SITE(144624), t229218, uint32_t(8)); }); }); set(c2_93189, NM(596), t229222, SITE(144625)); t229222; });
}
}
if (((less(h4_93192, Value(0.25), 1) && less(u_93196, Value(0.7), 1)) && !truthy(({ const Value t229223 = G.AIR_4; ({ const Value t229224[] = {get(self, NM(110), SITE(144626))}; invoke(t229223, NM(57), SITE(144627), t229224, uint32_t(1)); }); })))) {
{
double s2_93200 = ((0.9 * Jmin(1.0, num(h4_93192))) * std::exp(((-(num(u_93196) - 0.7)) * 0.22)));
if ((s2_93200 > 0.06)) {
{ Value n3_93201 = ({ const Value t229226 = self; ({ const Value t229227[] = {Value(0.0), Value((26.0 * s2_93200)), dt_93187}; invoke(t229226, NM(2796), SITE(144628), t229227, uint32_t(3)); }); });
for (; truthy(({ const double t229228 = num(n3_93201); n3_93201 = Value((t229228 - 1.0)); t229228; })); ) {
(void)({ const Value t229229 = self; ({ const Value t229230[] = {Value(1.0), ({ Value t229236 = ({ Value t229235 = get(self, NM(222), SITE(144629)); add(t229235, Value((truthy(({ const Value t229233 = G.REAR_4216; ({ const Value t229234[] = {get(self, NM(110), SITE(144635))}; invoke(t229233, NM(57), SITE(144636), t229234, uint32_t(1)); }); })) ? (({ Value t229231 = get(g_93190, NM(532), SITE(144630)); (num(t229231) - num(get(c2_93189, NM(181), SITE(144631)))); }) - 0.4) : ({ Value t229232 = add(get(get(self, NM(128), SITE(144632)), NM(1915), SITE(144633)), Value(0.4)); (num(t229232) - (num(get(c2_93189, NM(181), SITE(144634))) * 0.6)); })))); }); add(t229236, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_93190, NM(428), SITE(144637))) * 0.55)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t229237[] = {Value(1.2), Value(2.4)}; call(G.between3_3466, undefined, t229237, uint32_t(2)); }), Value((0.5 + s2_93200))}; invoke(t229229, NM(795), SITE(144638), t229230, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2341), SITE(144639))) && less(get(t_93188, NM(1755), SITE(144640)), Value(4.0), 3)) && less(u_93196, Value((truthy(({ const bool t229240 = less(get(t_93188, NM(1206), SITE(144643)), Value(0.0), 1); t229240 ? Value(t229240) : ({ const Value t229238 = self; ({ const Value t229239[] = {t_93188}; invoke(t229238, NM(3451), SITE(144644), t229239, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_93189, NM(1947), SITE(144642)), Value(0.0)) ? 1.0 : (equal(get(c2_93189, NM(1947), SITE(144641)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t229241 = true; set(self, NM(2341), Value(t229241), SITE(144645)); t229241; });
(void)({ const Value t229242 = self; ({ const Value t229243[] = {TX(8450), t_93188}; invoke(t229242, NM(2931), SITE(144646), t229243, uint32_t(2)); }); });
}
}
return undefined;
}
// extras 139511
Value w16015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93662 = c[0]; Value v_93663 = c[1]; Value ox_93664 = c[2]; Value y_93665 = c[3]; Value k_93666 = c[4]; 
Value g_93667 = get(self, NM(3158), SITE(146012)); Value p_93668 = get(self, NM(2409), SITE(146013)); Value c2_93669 = get(self, NM(1981), SITE(146014)); Value d_93670 = get(self, NM(861), SITE(146015)); Value t_93671 = get(self, NM(939), SITE(146016)); Value kind3_93672 = get(self, NM(56), SITE(146017));
(void)({ const Value t230894 = ({ const Value t230893 = TX(82); set(x_93662, NM(157), t230893, SITE(146018)); t230893; }); set(x_93662, NM(156), t230894, SITE(146019)); t230894; });
if (truthy(({ const bool t230895 = less(get(self, NM(3426), SITE(146020)), Value(0.02), 1); !t230895 ? Value(t230895) : get(self, NM(851), SITE(146021)); }))) {
(void)({ const Value t230896 = self; ({ const Value t230897[] = {x_93662, ox_93664, y_93665, k_93666}; invoke(t230896, NM(3483), SITE(146022), t230897, uint32_t(4)); }); });
}
if (truthy(({ const bool t230898 = less(get(self, NM(1279), SITE(146023)), Value(0.02), 1); !t230898 ? Value(t230898) : get(self, NM(851), SITE(146024)); }))) {
(void)({ const Value t230899 = self; ({ const Value t230900[] = {x_93662, ox_93664, y_93665, k_93666}; invoke(t230899, NM(670), SITE(146025), t230900, uint32_t(4)); }); });
}
if (truthy(({ const Value t230904 = ({ const Value t230903 = ({ const Value t230902 = ({ const Value t230901 = c2_93669; !truthy(t230901) ? t230901 : Value(less(get(c2_93669, NM(1829), SITE(146026)), Value(45.0), 1)); }); !truthy(t230902) ? t230902 : get(c2_93669, NM(2951), SITE(146027)); }); !truthy(t230903) ? t230903 : d_93670; }); !truthy(t230904) ? t230904 : Value(!equal(kind3_93672, TX(8795))); }))) {
{
Value s2_93675 = get(c2_93669, NM(106), SITE(146028)); Value X_93676 = add(ox_93664, Value(((num(element(d_93670, 1.0)) - 0.02) * num(k_93666)))); double Y_93677 = (num(y_93665) - ((num(get(g_93667, NM(428), SITE(146029))) * 0.8) * num(k_93666))); double r_93678 = (0.3 * num(k_93666));
(void)({ const Value t230905 = get(G.C_30, NM(857), SITE(146030)); set(x_93662, NM(158), t230905, SITE(146031)); t230905; });
(void)({ const double t230906 = 0.7; set(x_93662, NM(45), Value(t230906), SITE(146032)); t230906; });
(void)({ const double t230907 = 0.7; set(x_93662, NM(162), Value(t230907), SITE(146033)); t230907; });
(void)({ const Value t230908 = x_93662; invoke(t230908, NM(159), SITE(146034), nullptr, uint32_t(0)); });
{ double i_93679 = 0.0;
for (; (i_93679 < 6.0); (i_93679 = (i_93679 + 1.0))) {
{
double a2_93680 = ({ double t230910 = (i_93679 * 1.05); (t230910 + (num(element(s2_93675, i_93679)) * 0.4)); }); double q2_93681 = (r_93678 * (0.55 + (0.45 * std::fabs(num(element(s2_93675, Jmod((i_93679 + 2.0), 6.0)))))));
(void)({ const Value t230911 = x_93662; ({ const Value t230912[] = {X_93676, Value(Y_93677)}; invoke(t230911, NM(166), SITE(146035), t230912, uint32_t(2)); }); });
(void)({ const Value t230913 = x_93662; ({ const Value t230914[] = {add(X_93676, Value(((std::cos(a2_93680) * q2_93681) * 0.5))), Value((Y_93677 + ((std::sin(a2_93680) * q2_93681) * 0.32)))}; invoke(t230913, NM(165), SITE(146036), t230914, uint32_t(2)); }); });
(void)({ const Value t230915 = x_93662; ({ const Value t230916[] = {add(X_93676, Value((std::cos((a2_93680 + 0.25)) * q2_93681))), Value((Y_93677 + ((std::sin((a2_93680 + 0.25)) * q2_93681) * 0.55)))}; invoke(t230915, NM(165), SITE(146037), t230916, uint32_t(2)); }); });
}
} }
(void)({ const Value t230917 = x_93662; invoke(t230917, NM(163), SITE(146038), nullptr, uint32_t(0)); });
(void)({ const double t230918 = 1.0; set(x_93662, NM(45), Value(t230918), SITE(146039)); t230918; });
}
}
if (truthy(({ const Value t230920 = ({ const Value t230919 = get(self, NM(82), SITE(146040)); !truthy(t230919) ? t230919 : Value(equal(get(get(self, NM(82), SITE(146041)), NM(1019), SITE(146042)), Value(2.0))); }); !truthy(t230920) ? t230920 : Value(!truthy(get(get(self, NM(82), SITE(146043)), NM(3447), SITE(146044)))); }))) {
{
Value b_93682 = get(self, NM(82), SITE(146045)); Value drop3_93683 = ({ const Value t230921[] = {Value((num(get(b_93682, NM(122), SITE(146046))) / 0.15))}; call(G.clamp18_4203, undefined, t230921, uint32_t(1)); }); double a0_93684 = ({ Value t230922 = get(self, NM(1118), SITE(146047)); (num(t230922) * (equal(get(self, NM(1847), SITE(146048)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_93685 = add(ox_93664, Value(((num(get(self, NM(1118), SITE(146049))) * 0.12) * num(k_93666)))); double y12_93686 = (num(y_93665) - (0.28 * num(k_93666))); Value x2_93687 = add(ox_93664, Value(((a0_93684 - 0.15) * num(k_93666)))); double y2_93688 = (num(y_93665) - (num(({ const Value t230923[] = {Value(0.3), get(b_93682, NM(8), SITE(146050)), drop3_93683}; call(G.mix13_4204, undefined, t230923, uint32_t(3)); })) * num(k_93666)));
(void)({ const Value t230924 = TX(666); set(x_93662, NM(157), t230924, SITE(146051)); t230924; });
for (Walk t230925(listed({listed({TX(13743), Value(0.1)}), listed({TX(13744), Value(0.07)})})); t230925.next();) { const Value t230926 = listOf(t230925.now()); Value col_93689 = element(t230926, 0.0); Value w_93690 = element(t230926, 1.0);
{
(void)({ const Value t230927 = col_93689; set(x_93662, NM(158), t230927, SITE(146052)); t230927; });
(void)({ const double t230929 = ({ double t230928 = (less(w_93690, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t230928, (num(w_93690) * num(k_93666))); }); set(x_93662, NM(162), Value(t230929), SITE(146053)); t230929; });
(void)({ const Value t230930 = x_93662; invoke(t230930, NM(159), SITE(146054), nullptr, uint32_t(0)); });
(void)({ const Value t230931 = x_93662; ({ const Value t230932[] = {x12_93685, Value(y12_93686)}; invoke(t230931, NM(166), SITE(146055), t230932, uint32_t(2)); }); });
(void)({ const Value t230933 = x_93662; ({ const Value t230934[] = {x2_93687, Value(y2_93688)}; invoke(t230933, NM(165), SITE(146056), t230934, uint32_t(2)); }); });
(void)({ const Value t230935 = x_93662; invoke(t230935, NM(163), SITE(146057), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230936 = TX(13745); set(x_93662, NM(158), t230936, SITE(146058)); t230936; });
(void)({ const double t230937 = Jmax(1.0, (0.02 * num(k_93666))); set(x_93662, NM(162), Value(t230937), SITE(146059)); t230937; });
(void)({ const Value t230938 = x_93662; invoke(t230938, NM(159), SITE(146060), nullptr, uint32_t(0)); });
(void)({ const Value t230939 = x_93662; ({ const Value t230940[] = {x12_93685, Value((y12_93686 - (0.015 * num(k_93666))))}; invoke(t230939, NM(166), SITE(146061), t230940, uint32_t(2)); }); });
(void)({ const Value t230941 = x_93662; ({ const Value t230942[] = {x2_93687, Value((y2_93688 - (0.015 * num(k_93666))))}; invoke(t230941, NM(165), SITE(146062), t230942, uint32_t(2)); }); });
(void)({ const Value t230943 = x_93662; invoke(t230943, NM(163), SITE(146063), nullptr, uint32_t(0)); });
(void)({ const Value t230944 = TX(6744); set(x_93662, NM(25), t230944, SITE(146064)); t230944; });
(void)({ const Value t230945 = x_93662; invoke(t230945, NM(159), SITE(146065), nullptr, uint32_t(0)); });
(void)({ const Value t230946 = x_93662; ({ const Value t230947[] = {x2_93687, Value(y2_93688), Value(Jmax(1.6, (0.06 * num(k_93666)))), Value(0.0), Value(G.TAU62_4198)}; invoke(t230946, NM(175), SITE(146066), t230947, uint32_t(5)); }); });
(void)({ const Value t230948 = x_93662; invoke(t230948, NM(161), SITE(146067), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t230954 = ({ const Value t230951 = ({ const bool t230949 = ((less(get(self, NM(422), SITE(146068)), Value(1.0), 1) && !truthy(c2_93669)) && !equal(kind3_93672, TX(8795))); !t230949 ? Value(t230949) : get(self, NM(75), SITE(146069)); }); !truthy(t230951) ? t230951 : Value(less(({ const Value t230950 = get(t_93671, NM(1755), SITE(146070)); truthy(t230950) ? t230950 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t230954) ? t230954 : Value(less(({ Value t230953 = get(self, NM(167), SITE(146071)); add(t230953, Value(std::fabs(num(({ const Value t230952 = get(t_93671, NM(236), SITE(146072)); truthy(t230952) ? t230952 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_93691 = ({ const Value t230955[] = {Value(({ double t230960 = ({ Value t230959 = ({ const Value t230956 = get(t_93671, NM(236), SITE(146073)); truthy(t230956) ? t230956 : Value(0.0); }); (num(t230959) * num(({ const Value t230958 = ({ const Value t230957 = get(get(self, NM(128), SITE(146074)), NM(3471), SITE(146075)); truthy(t230957) ? t230957 : element(G.CG_4275, kind3_93672); }); truthy(t230958) ? t230958 : Value(0.52); }))); }); (t230960 / num(get(self, NM(1118), SITE(146076)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_4203, undefined, t230955, uint32_t(3)); }); double st4_93692 = (truthy(get(get(self, NM(128), SITE(146083)), NM(96), SITE(146084))) ? (1.0 - ({ Value t230961 = get(get(self, NM(128), SITE(146077)), NM(96), SITE(146078)); (num(t230961) / num(get(self, NM(1118), SITE(146079)))); })) : (equal(kind3_93672, TX(8796)) ? 0.64 : (equal(get(self, NM(1847), SITE(146082)), Value(1.0)) ? 0.39 : (truthy(({ const Value t230962 = G.REAR_4216; ({ const Value t230963[] = {get(self, NM(110), SITE(146080))}; invoke(t230962, NM(57), SITE(146081), t230963, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_93693 = ({ const Value t230964[] = {add(Value(st4_93692), move3_93691)}; call(G.clamp18_4203, undefined, t230964, uint32_t(1)); });
(void)({ const double t230965 = 2.0; set(x_93662, NM(162), Value(t230965), SITE(146085)); t230965; });
(void)({ const Value t230966 = TX(666); set(x_93662, NM(157), t230966, SITE(146086)); t230966; });
{ double i_93694 = 0.0;
for (; (i_93694 < 2.0); (i_93694 = (i_93694 + 1.0))) {
{
Value q2_93695 = (truthy(i_93694) ? Value((1.0 - num(R3_93693))) : R3_93693); Value s2_93696 = ({ Value t230968 = get(self, NM(599), SITE(146087)); element(t230968, i_93694); }); Value m3_93697 = add(ox_93664, Value((num((truthy(i_93694) ? get(g_93667, NM(359), SITE(146088)) : get(g_93667, NM(555), SITE(146089)))) * num(k_93666)))); double L3_93698 = ((num(q2_93695) * 0.8) * Jmax(num(k_93666), 11.0));
if (less(q2_93695, Value(0.02), 0)) {
continue;
}
(void)({ const Value t230969 = (equal(s2_93696, Value(2.0)) ? get(G.C_30, NM(1097), SITE(146090)) : (equal(s2_93696, Value(1.0)) ? get(G.C_30, NM(36), SITE(146091)) : TX(13746))); set(x_93662, NM(158), t230969, SITE(146092)); t230969; });
(void)({ const Value t230970 = x_93662; invoke(t230970, NM(159), SITE(146093), nullptr, uint32_t(0)); });
(void)({ const Value t230971 = x_93662; ({ const Value t230972[] = {Value((num(m3_93697) - (L3_93698 * 0.5))), add(y_93665, Value(1.0))}; invoke(t230971, NM(166), SITE(146094), t230972, uint32_t(2)); }); });
(void)({ const Value t230973 = x_93662; ({ const Value t230974[] = {add(m3_93697, Value((L3_93698 * 0.5))), add(y_93665, Value(1.0))}; invoke(t230973, NM(165), SITE(146095), t230974, uint32_t(2)); }); });
(void)({ const Value t230975 = x_93662; invoke(t230975, NM(163), SITE(146096), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t230976 = TX(82); set(x_93662, NM(157), t230976, SITE(146097)); t230976; });
}
}
double f3_93673 = ({ Value t230977 = get(self, NM(202), SITE(146098)); Jmax(num(t230977), num(get(self, NM(3429), SITE(146099)))); }); Value n3_93674 = (less(get(t_93671, NM(2050), SITE(146101)), Value(0.05), 1) ? get(t_93671, NM(2050), SITE(146100)) : Value(0.0));
if (truthy(({ const bool t230978 = (f3_93673 > 0.05); t230978 ? Value(t230978) : n3_93674; }))) {
{ double j_93699 = 0.0;
for (; ({ double t230980 = j_93699; less(Value(t230980), lengthOf(get(g_93667, NM(1722), SITE(146102)), SITE(146103)), 0); }); (j_93699 = (j_93699 + 1.0))) {
{
if ((less(lengthOf(get(g_93667, NM(1722), SITE(146104)), SITE(146105)), Value(4.0), 1) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_93700 = ({ Value t230981 = get(g_93667, NM(1722), SITE(146106)); element(t230981, j_93699); }); double L3_93701 = ({ double t230983 = (({ double t230982 = ((f3_93673 * 0.55) + (num(n3_93674) * 0.7)); (t230982 * (0.7 + (0.5 * num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_93666), 12.0)); (t230983 * (less(lengthOf(get(g_93667, NM(1722), SITE(146107)), SITE(146108)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W8_93702 = Jmax(1.2, (0.05 * num(k_93666)));
(void)({ const Value t230984 = x_93662; invoke(t230984, NM(31), SITE(146109), nullptr, uint32_t(0)); });
(void)({ const Value t230985 = self; ({ const Value t230986[] = {get(q2_93700, NM(7), SITE(146110)), get(q2_93700, NM(8), SITE(146111))}; invoke(t230985, NM(929), SITE(146112), t230986, uint32_t(2)); }); });
(void)({ const Value t230987 = x_93662; ({ const Value t230988[] = {add(ox_93664, Value((num(get(self, NM(1818), SITE(146113))) * num(k_93666)))), Value((num(y_93665) - (num(get(self, NM(3403), SITE(146114))) * num(k_93666))))}; invoke(t230987, NM(180), SITE(146115), t230988, uint32_t(2)); }); });
if (equal(kind3_93672, TX(1285))) {
(void)({ const Value t230989 = x_93662; ({ const Value t230990[] = {Value((M_PI / 2.0))}; invoke(t230989, NM(556), SITE(146116), t230990, uint32_t(1)); }); });
}
{ double i_93703 = 0.0;
for (; (i_93703 < 2.0); (i_93703 = (i_93703 + 1.0))) {
{
double l_93704 = (L3_93701 * (truthy(i_93703) ? 0.55 : 1.0));
(void)({ const Value t230992 = (truthy(n3_93674) ? (truthy(i_93703) ? TX(13747) : get(G.C_30, NM(899), SITE(146117))) : (truthy(i_93703) ? TX(1460) : ((f3_93673 > 0.6) ? get(G.C_30, NM(1508), SITE(146118)) : get(G.C_30, NM(36), SITE(146119))))); set(x_93662, NM(158), t230992, SITE(146120)); t230992; });
(void)({ const double t230993 = (truthy(i_93703) ? 1.0 : 1.3); set(x_93662, NM(162), Value(t230993), SITE(146121)); t230993; });
(void)({ const Value t230994 = x_93662; invoke(t230994, NM(159), SITE(146122), nullptr, uint32_t(0)); });
(void)({ const Value t230995 = x_93662; ({ const Value t230996[] = {Value((-1.0)), Value((-W8_93702))}; invoke(t230995, NM(166), SITE(146123), t230996, uint32_t(2)); }); });
(void)({ const Value t230997 = x_93662; ({ const Value t230998[] = {Value(((-l_93704) * 0.55)), Value(((-W8_93702) * 1.8)), Value((-l_93704)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * W8_93702))}; invoke(t230997, NM(212), SITE(146124), t230998, uint32_t(4)); }); });
(void)({ const Value t230999 = x_93662; ({ const Value t231000[] = {Value(((-l_93704) * 0.55)), Value((W8_93702 * 1.8)), Value((-1.0)), Value(W8_93702)}; invoke(t230999, NM(212), SITE(146125), t231000, uint32_t(4)); }); });
(void)({ const Value t231001 = x_93662; invoke(t231001, NM(163), SITE(146126), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231002 = x_93662; invoke(t231002, NM(38), SITE(146127), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(422), SITE(146128)), Value(1.0), 1) && !truthy(c2_93669)) && !truthy(get(self, NM(872), SITE(146129))))) {
(void)({ const Value t231003 = self; ({ const Value t231004[] = {x_93662, ox_93664, y_93665, k_93666}; invoke(t231003, NM(508), SITE(146130), t231004, uint32_t(4)); }); });
}
if (truthy(({ const Value t231005 = get(self, NM(2857), SITE(146131)); !truthy(t231005) ? t231005 : Value(equal(get(self, NM(2290), SITE(146132)), TX(678))); }))) {
(void)({ const Value t231006 = self; ({ const Value t231007[] = {x_93662, ox_93664, y_93665, k_93666}; invoke(t231006, NM(999), SITE(146133), t231007, uint32_t(4)); }); });
}
return undefined;
}
// rest 140905
Value w16112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94437 = c[0]; 
(void)({ const Value t232830 = self; invoke(t232830, NM(764), SITE(147692), nullptr, uint32_t(0)); });
(void)({ const double t232831 = 0.0; set(self, NM(135), Value(t232831), SITE(147693)); t232831; });
(void)({ const bool t232832 = false; set(self, NM(2015), Value(t232832), SITE(147694)); t232832; });
(void)({ const Value t232834 = add(({ const Value t232833 = get(self, NM(1863), SITE(147695)); truthy(t232833) ? t232833 : Value(0.0); }), dt_94437); set(self, NM(1863), t232834, SITE(147696)); t232834; });
return Value((({ Value t232835 = get(self, NM(1863), SITE(147697)); less(t232835, Value(G.KEEP5_4293), 0); }) && !truthy(get(self, NM(2131), SITE(147698)))));
}
// function 141850
Value w16200(const Call& c) { (void)c;     Value c2_94864 = c[0]; 
return Value(equal(get(get(c2_94864, NM(1169), SITE(149208)), NM(3535), SITE(149209)), Value(8.0)));
}
// move3 142111
Value f16248(double px3_94953, double ms_94954, Value at14_94939) { if (missing(ms_94954)) ms_94954 = 0.0; 
Value t_94955 = call(at14_94939, undefined, nullptr, uint32_t(0));
if (!truthy(t_94955)) {
return undefined;
}
for (Walk t234540(get(t_94955, NM(3551), SITE(149452))); t234540.next();) { Value c2_94956 = t234540.now();
{
(void)({ Value t234542 = get(c2_94956, NM(22), SITE(149453)); ({ const Value t234541 = (truthy(ms_94954) ? glue({TX(13842), Value(ms_94954), TX(13843)}) : TX(203)); set(t234542, NM(3552), t234541, SITE(149454)); t234541; }); });
(void)({ Value t234544 = get(c2_94956, NM(22), SITE(149455)); ({ const Value t234543 = (truthy(px3_94953) ? glue({TX(13844), Value(px3_94953), TX(13845)}) : TX(203)); set(t234544, NM(1498), t234543, SITE(149456)); t234543; }); });
}
}
return undefined;
}
// f3 142137
Value w16252(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_94960 = num(c.fn->held_()[0]); const Value to_94961 = c.fn->held_()[1]; const Value side7_94940 = c.fn->held_()[2]; const Value at14_94939 = c.fn->held_()[3];   
(void)f16249(side7_94940);
if (truthy(d_94960)) {
{
(void)({ const Value t234558 = get(self, NM(3524), SITE(149464)); ({ const Value t234559[] = {to_94961}; invoke(t234558, NM(919), SITE(149465), t234559, uint32_t(1)); }); });
(void)({ const Value t234560 = self; ({ const Value t234561[] = {to_94961}; invoke(t234560, NM(371), SITE(149466), t234561, uint32_t(1)); }); });
}
} else {
(void)f16248(0.0, MISSING, at14_94939);
}
return undefined;
}
// function 142257
Value w16274(const Call& c) { (void)c;   const Value k_95010 = c.fn->held_()[0];  Value b2_95015 = c[0]; 
return ({ const Value t234823 = get(b2_95015, NM(18), SITE(149731)); ({ const Value t234824[] = {TX(2415), Value(equal(get(get(b2_95015, NM(2363), SITE(149732)), NM(122), SITE(149733)), k_95010))}; invoke(t234823, NM(19), SITE(149734), t234824, uint32_t(2)); }); });
}
// young 143304
Value w16366(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_95294 = truthy(c.fn->held_()[0]);  Value v2_95299 = c[0]; 
return Value((!shock_95294 && (({ Value t236061 = get(self, NM(122), SITE(150932)); (num(t236061) - num(get(v2_95299, NM(100), SITE(150933)))); }) < 1.6)));
}
// function 143705
Value w16460(const Call& c) { (void)c;     Value e_95490 = c[0]; 
return Value(({ double t236937 = (({ double t236936 = ({ Value t236933 = ({ const Value t236929 = e_95490; ({ const Value t236930[] = {TX(1829), TX(52), TX(191), TX(14007)}; invoke(t236929, NM(53), SITE(151611), t236930, uint32_t(4)); }); }); (num(t236933) * num(({ const Value t236931 = e_95490; ({ const Value t236932[] = {Value((-1.0)), Value(4.0)}; invoke(t236931, NM(377), SITE(151612), t236932, uint32_t(2)); }); }))); }); (t236936 * num(({ const Value t236934 = e_95490; ({ const Value t236935[] = {Value(275.0), Value(112.0)}; invoke(t236934, NM(395), SITE(151613), t236935, uint32_t(2)); }); }))); }) * 0.8); (t236937 * double(less(get(e_95490, NM(182), SITE(151614)), Value(1900.0), 0))); }));
}
// function 143794
Value w16541(const Call& c) { Globals& G = *now_; (void)c;     Value e_95571 = c[0]; 
return Value(({ double t237479 = (({ double t237478 = (truthy(({ const Value t237476 = ({ const Value t237473 = e_95571; ({ const Value t237474[] = {TX(1854)}; invoke(t237473, NM(53), SITE(151870), t237474, uint32_t(1)); }); }); truthy(t237476) ? t237476 : ({ const Value t237475[] = {e_95571, TX(1907), TX(1908)}; call(G.at12_4388, undefined, t237475, uint32_t(3)); }); })) ? 1.0 : 0.0); (t237478 * num(({ const Value t237477[] = {e_95571, Value(3.0), Value(6.0)}; call(G.airy_4393, undefined, t237477, uint32_t(3)); }))); }) * 0.6); (t237479 * double(less(get(e_95571, NM(182), SITE(151871)), Value(2000.0), 0))); }));
}
// function 143835
Value w16580(const Call& c) { Globals& G = *now_; (void)c;     Value e_95610 = c[0]; 
return Value(({ double t237811 = ({ double t237808 = ({ double t237807 = ({ Value t237805 = (equal(get(e_95610, NM(78), SITE(152006)), TX(42)) ? Value(1.0) : ({ const Value t237802[] = {e_95610, TX(14005), TX(14060), TX(175), TX(6572)}; call(G.at12_4388, undefined, t237802, uint32_t(5)); })); (num(t237805) * num(({ const Value t237803 = e_95610; ({ const Value t237804[] = {Value(2000.0)}; invoke(t237803, NM(197), SITE(152007), t237804, uint32_t(1)); }); }))); }); (t237807 * num(({ const Value t237806[] = {e_95610, Value(19.4), Value(21.6)}; call(G.hours_4389, undefined, t237806, uint32_t(3)); }))); }); (t237808 * (((equal(get(e_95610, NM(1900), SITE(152008)), Value(2.0)) || equal(get(e_95610, NM(1900), SITE(152009)), Value(5.0))) || equal(get(e_95610, NM(1900), SITE(152010)), Value(6.0))) ? 1.0 : 0.0)); }); (t237811 * num(({ const Value t237809 = e_95610; ({ const Value t237810[] = {Value(60.0), Value(330.0)}; invoke(t237809, NM(395), SITE(152011), t237810, uint32_t(2)); }); }))); }));
}
// function 144035
Value w16717(const Call& c) { (void)c;     Value e_95755 = c[0]; 
return Value((({ Value t238576 = ({ const Value t238572 = e_95755; ({ const Value t238573[] = {TX(3334), TX(182), TX(52)}; invoke(t238572, NM(53), SITE(152413), t238573, uint32_t(3)); }); }); (num(t238576) * num(({ const Value t238574 = e_95755; ({ const Value t238575[] = {Value((-1.0)), Value(3.0)}; invoke(t238574, NM(377), SITE(152414), t238575, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144059
Value w16739(const Call& c) { (void)c;     Value e_95777 = c[0]; 
return Value((({ double t238730 = ({ Value t238728 = ({ const Value t238726 = e_95777; ({ const Value t238727[] = {TX(52)}; invoke(t238726, NM(53), SITE(152500), t238727, uint32_t(1)); }); }); (num(t238728) * double(!equal(get(e_95777, NM(376), SITE(152501)), TX(14040)))); }); (t238730 * num(({ Value t238729 = get(e_95777, NM(263), SITE(152502)); add(t238729, get(e_95777, NM(3662), SITE(152503))); }))); }) * 0.8));
}
// cast 144302
Value w16804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95894 = c[0]; 
Value e_95895 = get(self, NM(216), SITE(152977)); Value t_95896 = get(self, NM(122), SITE(152978)); Value far7_95897 = Value(function(w16805, "far7", 1, {self}, 2));
(void)({ const Value t239386 = ({ const Value t239384 = get(self, NM(790), SITE(152979)); ({ const Value t239385[] = {Value(function(w16806, "", 1, {far7_95897, t_95896, self}, 2))}; invoke(t239384, NM(52), SITE(152980), t239385, uint32_t(1)); }); }); set(self, NM(790), t239386, SITE(152981)); t239386; });
double rich_95898 = (less(get(e_95895, NM(103), SITE(152985)), Value(0.25), 1) ? 2.0 : (less(get(e_95895, NM(326), SITE(152984)), Value(0.5), 1) ? 3.0 : ((less(get(e_95895, NM(3661), SITE(152982)), Value(0.5), 1) || less(get(e_95895, NM(3662), SITE(152983)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_95899 = Jround(({ double t239395 = ({ double t239394 = (rich_95898 * (truthy(({ const Value t239392 = ({ const Value t239391 = ({ const Value t239390 = ({ const Value t239389 = ({ const Value t239387 = e_95895; ({ const Value t239388[] = {Value(70.0), Value(200.0)}; invoke(t239387, NM(395), SITE(152986), t239388, uint32_t(2)); }); }); truthy(t239389) ? t239389 : Value(equal(get(e_95895, NM(78), SITE(152987)), TX(53))); }); truthy(t239390) ? t239390 : Value(equal(get(e_95895, NM(78), SITE(152988)), TX(2403))); }); truthy(t239391) ? t239391 : Value(equal(get(e_95895, NM(78), SITE(152989)), TX(653))); }); truthy(t239392) ? t239392 : Value(equal(get(e_95895, NM(78), SITE(152990)), TX(33))); })) ? 1.25 : 0.9)); (t239394 * (truthy(({ const Value t239393 = get(e_95895, NM(3092), SITE(152991)); !truthy(t239393) ? t239393 : Value(less(get(e_95895, NM(104), SITE(152992)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t239395 * (1.0 - (0.65 * num(get(e_95895, NM(540), SITE(152993)))))); }));
(void)({ const double t239396 = want_95899; set(self, NM(2313), Value(t239396), SITE(152994)); t239396; });
if (((less(lengthOf(get(self, NM(790), SITE(152995)), SITE(152996)), Value(want_95899), 3) || less(t_95896, get(self, NM(494), SITE(152997)), 0)) || less(kmh_95894, Value(62.0), 1))) {
return undefined;
}
Value W8_95900 = Value(array());
Value sum5_95901 = Value(0.0);
Value busy3_95902 = ({ const bool t239399 = less(t_95896, get(self, NM(3670), SITE(152998)), 0); t239399 ? Value(t239399) : ({ const Value t239397 = get(self, NM(790), SITE(152999)); ({ const Value t239398[] = {Value(function(w16807, "", 1, {}, 2))}; invoke(t239397, NM(55), SITE(153000), t239398, uint32_t(1)); }); }); });
for (Keys t239400(G.VOX_4414); t239400.next();) { Value v_95907 = t239400.now();
{
Value V3_95908 = element(G.VOX_4414, v_95907);
if (truthy(({ const Value t239402 = get(element(V3_95908, 7.0), NM(3683), SITE(153001)); truthy(t239402) ? t239402 : ({ const Value t239401 = get(element(V3_95908, 7.0), NM(1914), SITE(153002)); !truthy(t239401) ? t239401 : busy3_95902; }); }))) {
continue;
}
Value n3_95909 = lengthOf(({ const Value t239403 = get(self, NM(790), SITE(153003)); ({ const Value t239404[] = {Value(function(w16808, "", 1, {v_95907}, 2))}; invoke(t239403, NM(52), SITE(153004), t239404, uint32_t(1)); }); }), SITE(153005));
if (less(n3_95909, ({ const Value t239405 = get(element(V3_95908, 7.0), NM(3), SITE(153006)); !t239405.none() ? t239405 : Value(2.0); }), 3)) {
continue;
}
Value w_95910 = ({ const Value t239406 = self; ({ const Value t239407[] = {v_95907}; invoke(t239406, NM(1888), SITE(153007), t239407, uint32_t(1)); }); });
if (!truthy(w_95910)) {
continue;
}
double ago_95911 = (num(t_95896) - num(({ const Value t239410 = ({ const Value t239408 = get(self, NM(12), SITE(153008)); ({ const Value t239409[] = {v_95907}; invoke(t239408, NM(176), SITE(153009), t239409, uint32_t(1)); }); }); !t239410.none() ? t239410 : Value((-1000000000.0)); })));
if (truthy(({ const Value t239413 = ({ const Value t239411 = get(element(V3_95908, 7.0), NM(1430), SITE(153010)); !truthy(t239411) ? t239411 : Value(less(Value(ago_95911), get(element(V3_95908, 7.0), NM(1430), SITE(153011)), 0)); }); truthy(t239413) ? t239413 : ({ const Value t239412 = get(element(V3_95908, 7.0), NM(1430), SITE(153012)); !truthy(t239412) ? t239412 : Value(less(t_95896, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_95910 = Value(({ Value t239415 = w_95910; (num(t239415) * (0.06 + (0.94 * num(({ const Value t239414[] = {Value((ago_95911 / 260.0))}; call(G.lim4_4407, undefined, t239414, uint32_t(1)); }))))); })));
(void)(w_95910 = Value(({ Value t239416 = w_95910; (num(t239416) * (truthy(n3_95909) ? (truthy(get(element(V3_95908, 7.0), NM(3686), SITE(153013))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t239417 = W8_95900; ({ const Value t239418[] = {listed({v_95907, w_95910})}; invoke(t239417, NM(2), SITE(153014), t239418, uint32_t(1)); }); });
(void)(sum5_95901 = ({ Value t239419 = sum5_95901; add(t239419, w_95910); }));
}
}
(void)({ const Value t239421 = add(t_95896, Value((less(lengthOf(get(self, NM(790), SITE(153016)), SITE(153017)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t239420 = self; invoke(t239420, NM(1269), SITE(153015), nullptr, uint32_t(0)); }))))))); set(self, NM(494), t239421, SITE(153018)); t239421; });
if (less(sum5_95901, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t239424 = ({ Value t239423 = ({ const Value t239422 = self; invoke(t239422, NM(1269), SITE(153019), nullptr, uint32_t(0)); }); less(t239423, Value((num(sum5_95901) * 1.6)), 1); }); !t239424 ? Value(t239424) : lengthOf(get(self, NM(790), SITE(153020)), SITE(153021)); }))) {
return undefined;
}
double q2_95903 = ({ Value t239426 = ({ const Value t239425 = self; invoke(t239425, NM(1269), SITE(153022), nullptr, uint32_t(0)); }); (num(t239426) * num(sum5_95901)); });
for (Walk t239427(W8_95900); t239427.next();) { const Value t239428 = listOf(t239427.now()); Value v_95913 = element(t239428, 0.0); Value w_95914 = element(t239428, 1.0);
if (((q2_95903 = (q2_95903 - num(w_95914))) <= 0.0)) {
{
(void)({ const Value t239429 = self; ({ const Value t239430[] = {v_95913}; invoke(t239429, NM(17), SITE(153023), t239430, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// drop 145294
Value w16925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96365 = c[0]; Value t241095 = c[1]; if (t241095.undef()) t241095 = Value(0.3); Value s2_96366 = t241095; 
Value i_96367 = ({ const Value t241096 = get(self, NM(1358), SITE(154614)); ({ const Value t241097[] = {v_96365}; invoke(t241096, NM(357), SITE(154615), t241097, uint32_t(1)); }); });
if (less(i_96367, Value(0.0), 3)) {
(void)({ const Value t241098 = get(self, NM(1358), SITE(154616)); ({ const Value t241099[] = {i_96367, Value(1.0)}; invoke(t241098, NM(318), SITE(154617), t241099, uint32_t(2)); }); });
}
(void)({ const bool t241100 = true; set(v_96365, NM(2131), Value(t241100), SITE(154618)); t241100; });
if (truthy(get(v_96365, NM(627), SITE(154619)))) {
{ try {
Value a2_96368 = get(get(self, NM(1991), SITE(154620)), NM(3623), SITE(154621));
(void)({ const Value t241102 = get(get(v_96365, NM(627), SITE(154622)), NM(627), SITE(154623)); ({ const Value t241103[] = {a2_96368}; invoke(t241102, NM(3624), SITE(154624), t241103, uint32_t(1)); }); });
(void)({ const Value t241104 = get(get(v_96365, NM(627), SITE(154625)), NM(627), SITE(154626)); ({ const Value t241105[] = {Value(0.0), a2_96368, Value((num(s2_96366) / 4.0))}; invoke(t241104, NM(3625), SITE(154627), t241105, uint32_t(3)); }); });
(void)({ const Value t241106 = get(v_96365, NM(845), SITE(154628)); ({ const Value t241107[] = {add(a2_96368, Value((num(s2_96366) * 1.3)))}; invoke(t241106, NM(944), SITE(154629), t241107, uint32_t(1)); }); });
}
 catch (Thrown& t241101) { (void)t241101; 
} }
}
return undefined;
}
// function 145632
Value w16954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96509 = c[0]; 
return Value(({ Value t241638 = get(element(get(self, NM(3705), SITE(155177)), q2_96509), NM(78), SITE(155178)); equal(t241638, get(self, NM(78), SITE(155179))); }));
}
// turn 145939
Value w16983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242028 = c[0]; if (t242028.undef()) t242028 = Value(0.25); Value s2_96646 = t242028; 
if (truthy(({ const Value t242030 = get(self, NM(924), SITE(155521)); !truthy(t242030) ? t242030 : Value(({ Value t242029 = get(self, NM(1991), SITE(155522)); equal(t242029, get(get(self, NM(182), SITE(155523)), NM(1991), SITE(155524))); })); }))) {
{ try {
(void)({ const Value t242032 = get(get(self, NM(924), SITE(155525)), NM(627), SITE(155526)); ({ const Value t242033[] = {({ const Value t242034 = self; invoke(t242034, NM(627), SITE(155527), nullptr, uint32_t(0)); }), get(get(self, NM(1991), SITE(155528)), NM(3623), SITE(155529)), s2_96646}; invoke(t242032, NM(3625), SITE(155530), t242033, uint32_t(3)); }); });
(void)({ const Value t242035 = get(get(self, NM(341), SITE(155531)), NM(3643), SITE(155532)); ({ const Value t242036[] = {element(({ Value t242037 = G.PLACE3_4439; element(t242037, get(self, NM(726), SITE(155533))); }), 1.0), get(get(self, NM(1991), SITE(155534)), NM(3623), SITE(155535)), Value((num(s2_96646) / 3.0))}; invoke(t242035, NM(3625), SITE(155536), t242036, uint32_t(3)); }); });
}
 catch (Thrown& t242031) { (void)t242031; 
} }
}
return undefined;
}
// at14 146224
Value f17027(Value f3_96774) { 
return ({ const Value t242475[] = {add(TX(14129), f3_96774), TX(13391)}; construct(global(NM(3257), SITE(155935)), t242475, uint32_t(2)); });
}
// function 146262
Value w17037(const Call& c) { (void)c;   Box* i_96814 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t242594 = listOf(c[0]); Value c2_96815 = element(t242594, 1.0); 
return Value(({ Value t242596 = ({ const Value t242595 = element(c2_96815, 5.0); truthy(t242595) ? t242595 : Value(0.0); }); equal(t242596, i_96814->v); }));
}
// function 146408
Value w17082(const Call& c) { (void)c;     Value c2_96932 = c[0]; 
return get(c2_96932, NM(37), SITE(156222));
}
// clouds 148013
Value w17233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97657 = c[0]; 
const Value t245154 = K_97657; needObject(t245154); Value c2_97658 = get(t245154, NM(128), SITE(158160)); Value box10_97659 = get(t245154, NM(82), SITE(158161)); Value right_97660 = get(t245154, NM(300), SITE(158162)); Value L3_97661 = get(t245154, NM(171), SITE(158163)); Value yh_97662 = get(t245154, NM(612), SITE(158164)); Value here3_97663 = get(t245154, NM(120), SITE(158165)); double H6_97664 = (num(yh_97662) - num(get(box10_97659, NM(8), SITE(158166)))); double n3_97665 = 9.0; Value body3_97666 = ({ const Value t245155[] = {({ const Value t245156[] = {get(L3_97661, NM(274), SITE(158167)), get(L3_97661, NM(13), SITE(158168)), Value(0.35)}; call(G.mixc2_1626, undefined, t245156, uint32_t(3)); }), G.WHITE30_4478, Value((0.3 * num(get(L3_97661, NM(263), SITE(158169)))))}; call(G.mixc2_1626, undefined, t245155, uint32_t(3)); }); double a2_97667 = ({ double t245159 = (0.55 * num(({ const Value t245157[] = {get(here3_97663, NM(186), SITE(158170)), Value(0.02), Value(0.5)}; call(G.ease_223, undefined, t245157, uint32_t(3)); }))); (t245159 * (1.0 - (0.6 * num(({ const Value t245158[] = {get(here3_97663, NM(186), SITE(158171)), Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t245158, uint32_t(3)); }))))); });
if ((a2_97667 < 0.02)) {
return undefined;
}
{ double i_97668 = 0.0;
for (; (i_97668 < n3_97665); (i_97668 = (i_97668 + 1.0))) {
{
if (({ Value t245162 = ({ const Value t245161[] = {Value(5.0), Value(31.0), Value(i_97668)}; call(G.hash_224, undefined, t245161, uint32_t(3)); }); less(t245162, add(Value(0.25), get(here3_97663, NM(186), SITE(158172))), 1); })) {
continue;
}
double G16_97669 = (num(get(box10_97659, NM(4), SITE(158173))) * 1.9); double sp_97670 = (0.4 + (0.6 * num(({ const Value t245163[] = {Value(5.0), Value(32.0), Value(i_97668)}; call(G.hash_224, undefined, t245163, uint32_t(3)); })))); Value x_97671 = ({ double t245172 = ({ double t245171 = Jmod((Jmod(({ double t245170 = ({ double t245169 = (num(({ const Value t245164[] = {Value(5.0), Value(33.0), Value(i_97668)}; call(G.hash_224, undefined, t245164, uint32_t(3)); })) * G16_97669); (t245169 + (num(({ const Value t245167 = ({ const Value t245166 = self; Value t245165 = get(t245166, NM(928), SITE(158174)); if (!truthy(t245165)) { t245165 = construct(G.Gone_333, nullptr, uint32_t(0)); set(t245166, NM(928), t245165, SITE(158175)); } t245165; }); ({ const Value t245168[] = {TX(1268), Value((num(get(here3_97663, NM(319), SITE(158176))) * 0.5))}; invoke(t245167, NM(363), SITE(158177), t245168, uint32_t(2)); }); })) * sp_97670)); }); (t245170 - ((num(get(K_97657, NM(77), SITE(158178))) * 0.02) * sp_97670)); }), G16_97669) + G16_97669), G16_97669); (t245171 - (num(get(box10_97659, NM(4), SITE(158179))) * 0.45)); }); add(Value(t245172), get(box10_97659, NM(7), SITE(158180))); }); Value y_97672 = ({ Value t245174 = get(box10_97659, NM(8), SITE(158181)); add(t245174, Value((H6_97664 * (0.12 + (0.6 * num(({ const Value t245173[] = {Value(5.0), Value(34.0), Value(i_97668)}; call(G.hash_224, undefined, t245173, uint32_t(3)); }))))))); }); double r_97673 = ({ Value t245176 = get(box10_97659, NM(4), SITE(158182)); (num(t245176) * (0.09 + (0.13 * num(({ const Value t245175[] = {Value(5.0), Value(35.0), Value(i_97668)}; call(G.hash_224, undefined, t245175, uint32_t(3)); }))))); });
{ double e_97674 = 0.0;
for (; (e_97674 < 5.0); (e_97674 = (e_97674 + 1.0))) {
{
Value q2_97675 = ({ const Value t245178[] = {Value(i_97668), Value(36.0), Value(e_97674)}; call(G.hash_224, undefined, t245178, uint32_t(3)); });
(void)({ Value t245179 = add(x_97671, Value((((e_97674 - 2.0) * r_97673) * 0.5))); double t245180 = (num(y_97672) - ((r_97673 * 0.1) * num(q2_97675))); double t245181 = (r_97673 * (0.45 + (0.4 * num(q2_97675)))); double t245182 = (r_97673 * (0.1 + (0.1 * num(q2_97675)))); f1760(c2_97658, t245179, Value(t245180), Value(t245181), Value(t245182), body3_97666, Value((a2_97667 * (0.5 + (0.4 * num(q2_97675)))))); });
}
} }
}
} }
(void)({ right_97660; undefined; });
return undefined;
}
// q_ 148092
double f17239(Value v_97743) { 
return (Jround((num(v_97743) / 10.0)) * 10.0);
}
Value w17239(const Call& c) { (void)c;  return Value(f17239(c[0])); }
// depart 149358
Value w17367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_98429 = get(self, NM(447), SITE(159960));
if (!truthy(H6_98429)) {
return undefined;
}
(void)({ const Value t247072 = ({ const Value t247071 = null; set(self, NM(910), t247071, SITE(159961)); t247071; }); set(self, NM(447), t247072, SITE(159962)); t247072; });
(void)({ const Value t247073 = global(NM(50), SITE(159963)); ({ const Value t247074[] = {self, H6_98429, made(SHAPE(2410), {null, null})}; invoke(t247073, NM(427), SITE(159964), t247074, uint32_t(3)); }); });
(void)({ const Value t247075 = self; invoke(t247075, NM(371), SITE(159965), nullptr, uint32_t(0)); });
return undefined;
}
// function 149723
Value w17403(const Call& c) { (void)c;   const Value o_98529 = c.fn->held_()[0];  Value q3_98530 = c[0]; Value i2_98531 = c[1]; 
return Value((std::fabs((num(q3_98530) - num(({ const Value t247608 = element(o_98529, i2_98531); !t247608.none() ? t247608 : Value((-1.0)); })))) > 0.004));
}
// function 150139
Value w17460(const Call& c) { (void)c;   const Value soft9_98653 = c.fn->held_()[0]; const Value x_98630 = c.fn->held_()[1]; const double n3_98800 = num(c.fn->held_()[2]); const Value range3_98681 = c.fn->held_()[3]; const double e_98655 = num(c.fn->held_()[4]); const double y2_98793 = num(c.fn->held_()[5]); Box* X_98802 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_98669 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_98670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_98672 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_98794 = c.fn->held_()[10]; const double gap3_98801 = num(c.fn->held_()[11]);  const Value t248425 = listOf(c[0]); Value s2_98811 = element(t248425, 0.0); Value c2_98812 = element(t248425, 3.0); Value sign4_98813 = element(t248425, 4.0); Value k_98814 = c[1]; 
(void)({ const Value t248427 = ({ const Value t248426 = c2_98812; truthy(t248426) ? t248426 : soft9_98653; }); set(x_98630, NM(25), t248427, SITE(161658)); t248427; });
if (truthy(({ const bool t248429 = equal(k_98814, Value(n3_98800)); !t248429 ? Value(t248429) : ({ const double t248428 = n3_98800; truthy(t248428) ? Value(t248428) : Value(equal(s2_98811, range3_98681)); }); }))) {
{
(void)({ const Value t248430 = TX(9); set(x_98630, NM(28), t248430, SITE(161659)); t248430; });
(void)({ const Value t248431 = x_98630; ({ const Value t248432[] = {s2_98811, Value(e_98655), Value(y2_98793)}; invoke(t248431, NM(29), SITE(161660), t248432, uint32_t(3)); }); });
(void)({ const Value t248433 = TX(12); set(x_98630, NM(28), t248433, SITE(161661)); t248433; });
}
} else {
{
if (truthy(({ const Value t248434 = sign4_98813; !truthy(t248434) ? t248434 : s2_98811; }))) {
(void)({ const Value t248435[] = {X_98802->v, Value(y2_98793)}; call(sign4_98813, undefined, t248435, uint32_t(2)); });
}
if (truthy(({ const Value t248436 = pour_98669->v; !truthy(t248436) ? t248436 : Value(equal(s2_98811, fuel2_98670->v)); }))) {
{
(void)({ const Value t248437[] = {X_98802->v, Value(y2_98793)}; call(level2_98672->v, undefined, t248437, uint32_t(2)); });
(void)({ const Value t248438 = TX(14302); set(x_98630, NM(25), t248438, SITE(161662)); t248438; });
}
}
(void)({ const Value t248439 = x_98630; ({ const Value t248440[] = {s2_98811, ({ Value t248441 = X_98802->v; add(t248441, Value((truthy(sign4_98813) ? 16.0 : 0.0))); }), Value(y2_98793)}; invoke(t248439, NM(29), SITE(161663), t248440, uint32_t(3)); }); });
}
}
(void)(X_98802->v = ({ Value t248442 = X_98802->v; add(t248442, add(f17455(element(L3_98794, k_98814), x_98630), Value(gap3_98801))); }));
return undefined;
}
// body3 150369
Value f17477(double a2_98880, double r_98881, Value x_98849, double pw_98857, double ph_98858) { 
(void)({ const Value t248708 = x_98849; invoke(t248708, NM(159), SITE(161876), nullptr, uint32_t(0)); });
(void)({ const Value t248709 = x_98849; ({ const Value t248710[] = {Value((((-pw_98857) / 2.0) - a2_98880)), Value((((-ph_98858) / 2.0) - a2_98880)), Value((pw_98857 + (2.0 * a2_98880))), Value((ph_98858 + (2.0 * a2_98880))), Value((r_98881 + a2_98880))}; invoke(t248709, NM(1507), SITE(161877), t248710, uint32_t(5)); }); });
return undefined;
}
// act 151465
Value w17549(const Call& c) { (void)c;     Value x_99041 = c[0]; Value k_99042 = c[1]; 
(void)({ Value t249171 = get(x_99041, NM(181), SITE(162283)); ({ const double t249170 = (equal(k_99042, TX(14369)) ? 1.0 : 0.0); set(t249171, NM(1194), Value(t249170), SITE(162284)); t249170; }); });
return undefined;
}
// act 151734
Value w17629(const Call& c) { (void)c;     Value x_99115 = c[0]; Value k_99116 = c[1]; Value D9_99117 = c[2]; 
return f4927(x_99115, k_99116, D9_99117);
}
// none 151807
Value w17652(const Call& c) { (void)c;      
return TX(14813);
}
// tease 152019
Value w17718(const Call& c) { (void)c;      
return TX(15031);
}
// only 152059
Value w17725(const Call& c) { (void)c;     Value x_99205 = c[0]; 
return Value(equal(get(get(x_99205, NM(181), SITE(162455)), NM(445), SITE(162456)), TX(2397)));
}
// night9 152328
Value w17807(const Call& c) { (void)c;     Value x_99286 = c[0]; 
return Value(equal(({ Value t249344; t249344 = ({ const Value t249345 = get(get(x_99286, NM(77), SITE(162629)), NM(1983), SITE(162630)); if (t249345.none()) goto L249343; get(t249345, NM(75), SITE(162631)); }); L249343: t249344; }), TX(2964)));
}
// function 152725
Value w17859(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99377 = c.fn->held_()[0];  Value f3_99378 = c[0]; 
return Value((((!equal(f3_99378, TX(3218)) && !truthy(({ const Value t249461 = ({ const Value t249460 = get(element(G.FAULTS_4632, f3_99378), NM(950), SITE(162686)); truthy(t249460) ? t249460 : Value(array()); }); ({ const Value t249462[] = {({ const Value t249463[] = {i_99377, f3_99378}; call(G.whose_4633, undefined, t249463, uint32_t(2)); })}; invoke(t249461, NM(277), SITE(162687), t249462, uint32_t(1)); }); }))) && !truthy(({ const Value t249467 = get(element(G.FAULTS_4632, f3_99378), NM(295), SITE(162688)); !truthy(t249467) ? t249467 : Value(!truthy(({ const Value t249464 = get(element(G.FAULTS_4632, f3_99378), NM(295), SITE(162689)); ({ const Value t249465[] = {({ const Value t249466[] = {i_99377, f3_99378}; call(G.whose_4633, undefined, t249466, uint32_t(2)); })}; invoke(t249464, NM(277), SITE(162690), t249465, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4632, f3_99378), NM(1785), SITE(162691)), TX(2752)) && !truthy(get(element(G.CARS4_4610, i_99377), NM(1917), SITE(162692))))));
}
// spare3 153073
Value w17945(const Call& c) { (void)c;     Value car3_99546 = c[0]; 
return Value((less(({ const Value t249766 = get(car3_99546, NM(1972), SITE(162899)); truthy(t249766) ? t249766 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t249765 = get(car3_99546, NM(1972), SITE(162898)); truthy(t249765) ? t249765 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// tellsOf 153080
Value w17951(const Call& c) { (void)c;     Value car3_99554 = c[0]; 
return ({ const Value t249778 = ({ const Value t249776 = get(car3_99554, NM(1911), SITE(162903)); ({ const Value t249777[] = {Value(function(w17952, "", 1, {car3_99554}, 2))}; invoke(t249776, NM(52), SITE(162904), t249777, uint32_t(1)); }); }); ({ const Value t249779[] = {Value(function(w17953, "", 1, {car3_99554}, 2))}; invoke(t249778, NM(16), SITE(162905), t249779, uint32_t(1)); }); });
}
// asked4 153123
Value w17963(const Call& c) { (void)c;     Value s2_99577 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t249846 = get(s2_99577, NM(2075), SITE(162945)); truthy(t249846) ? t249846 : Value(0.0); }))))));
}
// function 153328
Value w17970(const Call& c) { (void)c;     Value q2_99585 = c[0]; 
return Value(!equal(get(q2_99585, NM(135), SITE(162963)), TX(1285)));
}
// text 153512
Value w18042(const Call& c) { Globals& G = *now_; (void)c;     Value r_99660 = c[0]; 
return glue({TX(15406), ({ const Value t249977[] = {({ const Value t249978[] = {r_99660}; call(G.he_4671, undefined, t249978, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249977, uint32_t(1)); }), TX(15407)});
}
// function 153666
Value w18096(const Call& c) { (void)c;   const Value id_99712 = c.fn->held_()[0];  Value x_99714 = c[0]; 
return Value(({ Value t250097 = get(x_99714, NM(49), SITE(163165)); equal(t250097, Value(num(id_99712))); }));
}
// function 154248
Value w18161(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99893 = c.fn->held_()[0];  Value c3_99921 = c[0]; 
return ({ const Value t251062 = ({ const Value t251059[] = {s2_99893, c3_99921}; call(G.fit_4778, undefined, t251059, uint32_t(2)); }); !truthy(t251062) ? t251062 : ({ const Value t251060 = get(c3_99921, NM(1911), SITE(163859)); ({ const Value t251061[] = {Value(function(w18162, "", 1, {}, 2))}; invoke(t251060, NM(55), SITE(163860), t251061, uint32_t(1)); }); }); });
}
// skyAt 154484
Value w18201(const Call& c) { Globals& G = *now_; (void)c;     Value e_100008 = c[0]; 
Value k_100009 = get(e_100008, NM(321), SITE(164064));
return ({ const Value t251284 = k_100009; !truthy(t251284) ? t251284 : made(SHAPE(534), {(truthy(get(e_100008, NM(488), SITE(164066))) ? TX(6941) : get(k_100009, NM(4), SITE(164065))), ({ const Value t251280[] = {Value(Jmod(num(({ Value t251283 = get(k_100009, NM(182), SITE(164067)); add(t251283, Value(({ Value t251282 = get(k_100009, NM(397), SITE(164068)); (num(t251282) * num((truthy(get(e_100008, NM(962), SITE(164075))) ? Value(({ double t251281 = Jmax(0.0, (num(get(e_100008, NM(15), SITE(164069))) - 1.0)); (t251281 + (((equal(get(e_100008, NM(1019), SITE(164070)), TX(3025)) && less(get(e_100008, NM(2090), SITE(164071)), Value(1.0), 0)) && !truthy(get(e_100008, NM(1324), SITE(164072)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_100008, NM(1912), SITE(164073)), SITE(164074))))); }))); })), 24.0))}; call(G.r2_4596, undefined, t251280, uint32_t(1)); })}); });
}
// cond 155562
Value w18258(const Call& c) { (void)c;     Value v_100130 = c[0]; 
return (less(v_100130, Value(0.0), 2) ? TX(4929) : (less(v_100130, Value(15.0), 0) ? TX(15709) : (less(v_100130, Value(38.0), 0) ? TX(15710) : (less(v_100130, Value(60.0), 0) ? TX(14951) : (less(v_100130, Value(82.0), 0) ? TX(2786) : TX(4928))))));
}
// function 155592
Value w18272(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100148 = c.fn->held_()[0];  Value o_100159 = c[0]; Value k_100160 = c[1]; 
return ({ const Value t251677[] = {({ const Value t251678[] = {get(o_100159, NM(1505), SITE(164474))}; call(G.cap3_4673, undefined, t251678, uint32_t(1)); }), listed({TX(15735), k_100160}), made(SHAPE(2491), {get(o_100159, NM(635), SITE(164475)), glue({get(o_100159, NM(37), SITE(164476)), TX(15535), get(o_100159, NM(871), SITE(164477)), TX(15736), ({ const Value t251679[] = {Value(({ Value t251680 = get(o_100159, NM(863), SITE(164478)); (num(t251680) - num(get(o_100159, NM(635), SITE(164479)))); }))}; call(G.money_4599, undefined, t251679, uint32_t(1)); }), TX(15737)}), (less(lengthOf(get(s2_100148, NM(1927), SITE(164480)), SITE(164481)), Value(2.0), 3) ? TX(15530) : TX(2))})}; call(G.ch_4856, undefined, t251677, uint32_t(3)); });
}
// function 156150
Value w18472(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_100604 = c.fn->held_()[0]; const Value t0_100605 = c.fn->held_()[1]; const Value broke_100601 = c.fn->held_()[2]; const Value S37_100603 = c.fn->held_()[3]; const Value car3_100600 = c.fn->held_()[4];   
Value t_100606 = get(host4_100604, NM(939), SITE(166442));
if (((((num(({ const Value t253460 = global(NM(1028), SITE(166443)); invoke(t253460, NM(939), SITE(166444), nullptr, uint32_t(0)); })) - num(t0_100605)) > 900.0) && less(get(t_100606, NM(2321), SITE(166445)), Value(0.0), 1)) || ((num(({ const Value t253461 = global(NM(1028), SITE(166446)); invoke(t253461, NM(939), SITE(166447), nullptr, uint32_t(0)); })) - num(t0_100605)) > 9000.0))) {
{
(void)({ const Value t253462 = host4_100604; ({ const Value t253463[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253462, NM(2317), SITE(166448), t253463, uint32_t(2)); }); });
(void)({ const Value t253464[] = {get(self, NM(193), SITE(166450))}; call(global(NM(2335), SITE(166449)), undefined, t253464, uint32_t(1)); });
if (truthy(broke_100601)) {
(void)({ const Value t253466 = ({ const Value t253465[] = {Value(function(w18473, "", 0, {host4_100604, S37_100603, car3_100600, broke_100601, self}, 2)), Value(200.0)}; call(global(NM(2338), SITE(166451)), undefined, t253465, uint32_t(2)); }); set(self, NM(193), t253466, SITE(166452)); t253466; });
}
}
}
return undefined;
}
// function 156784
Value w18524(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100679 = c[0]; 
double a2_100680 = ({ double t253630 = (std::sin((num(get(c2_100679, NM(122), SITE(166635))) * 1.1)) * 0.05); (t253630 + (({ Value t253629 = ({ const Value t253628 = get(get(c2_100679, NM(77), SITE(166636)), NM(1702), SITE(166637)); truthy(t253628) ? t253628 : Value(0.0); }); (num(t253629) * std::sin((num(get(c2_100679, NM(122), SITE(166638))) * 5.0))); }) * 0.4)); }); double L3_100681 = 1.05; double top2_100682 = Jmax(0.0, ({ Value t253632 = get(get(c2_100679, NM(2205), SITE(166639)), NM(88), SITE(166640)); (num(t253632) - ({ double t253631 = G.HIGH5_4890; (t253631 * num(get(get(c2_100679, NM(2205), SITE(166641)), NM(135), SITE(166642)))); })); })); Value X02_100683 = ({ const Value t253633 = c2_100679; ({ const Value t253634[] = {get(get(c2_100679, NM(633), SITE(166643)), NM(1547), SITE(166644))}; invoke(t253633, NM(83), SITE(166645), t253634, uint32_t(1)); }); });
(void)({ const Value t253635 = get(c2_100679, NM(221), SITE(166646)); ({ const Value t253636[] = {X02_100683, Value(top2_100682), Value(function(w18525, "", 1, {Value(L3_100681), c2_100679, Value(a2_100680)}, 2))}; invoke(t253635, NM(53), SITE(166647), t253636, uint32_t(3)); }); });
(void)({ Value t253639 = get(c2_100679, NM(77), SITE(166654)); ({ const Value t253638 = listed({add(get(get(c2_100679, NM(633), SITE(166648)), NM(1547), SITE(166649)), Value((std::sin(a2_100680) * 1.2))), Value(((({ double t253637 = (num(get(get(c2_100679, NM(2205), SITE(166650)), NM(88), SITE(166651))) - top2_100682); (t253637 / num(get(get(c2_100679, NM(2205), SITE(166652)), NM(135), SITE(166653)))); }) - L3_100681) - 0.2))}); set(t253639, NM(3917), t253638, SITE(166655)); t253638; }); });
return undefined;
}
// constructor 156831
Value w18539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253673 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1146), t253673, SITE(166695)); t253673; });
(void)({ Value t253676 = get(self, NM(1146), SITE(166698)); ({ const bool t253675 = ({ const bool t253674 = true; set(get(self, NM(1146), SITE(166696)), NM(1199), Value(t253674), SITE(166697)); t253674; }); set(t253676, NM(872), Value(t253675), SITE(166699)); t253675; }); });
return self;
}
// rest 157419
Value w18633(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4963;
}
// function 158512
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101307 = c[0]; 
const Value t255184 = c2_101307; needObject(t255184); Value P14_101308 = get(t255184, NM(633), SITE(167885)); double x_101309 = (num(get(get(get(P14_101308, NM(53), SITE(167886)), NM(3937), SITE(167887)), NM(7), SITE(167888))) - 0.16); Value w_101310 = ({ const Value t255185[] = {TX(2885), get(P14_101308, NM(447), SITE(167889)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t255185, uint32_t(3)); });
(void)({ const Value t255188 = ({ const Value t255186 = w_101310; ({ const Value t255187[] = {Value(x_101309), Value(1.0)}; invoke(t255186, NM(918), SITE(167890), t255187, uint32_t(2)); }); }); ({ const Value t255189[] = {Value(1.0)}; invoke(t255188, NM(644), SITE(167891), t255189, uint32_t(1)); }); });
Value t0_101311 = get(w_101310, NM(122), SITE(167892));
(void)({ const Value t255196 = ({ const Value t255194 = ({ const Value t255192 = ({ const Value t255190 = w_101310; ({ const Value t255191[] = {TX(4082), Value(3.2), made(SHAPE(883), {made(SHAPE(1378), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t255190, NM(922), SITE(167893), t255191, uint32_t(3)); }); }); ({ const Value t255193[] = {TX(762), Value(1.6)}; invoke(t255192, NM(922), SITE(167894), t255193, uint32_t(2)); }); }); ({ const Value t255195[] = {get(P14_101308, NM(447), SITE(167895)), Value(1.0)}; invoke(t255194, NM(918), SITE(167896), t255195, uint32_t(2)); }); }); invoke(t255196, NM(75), SITE(167897), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101310, NM(122), SITE(167898)), listed({listed({add(t0_101311, Value(2.4)), TX(2885), TX(16372)})}), Value(array()), Value(function(w18773, "at", 1, {t0_101311, w_101310, P14_101308}, 2))});
}
// function 158568
Value w18792(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101351 = c[0]; 
const Value t255311 = c2_101351; needObject(t255311); Value P14_101352 = get(t255311, NM(633), SITE(167974)); double a2_101353 = (num(get(P14_101352, NM(128), SITE(167975))) - 0.9); Value k_101354 = ({ const Value t255312[] = {TX(944), Value((num(get(P14_101352, NM(12), SITE(167976))) - 0.5))}; construct(G.Way2_4924, t255312, uint32_t(2)); }); Value h4_101355 = ({ const Value t255313[] = {TX(2885), get(P14_101352, NM(447), SITE(167977))}; construct(G.Way2_4924, t255313, uint32_t(2)); });
(void)({ const Value t255316 = ({ const Value t255314 = k_101354; ({ const Value t255315[] = {add(get(P14_101352, NM(447), SITE(167978)), Value(0.85)), Value(1.2)}; invoke(t255314, NM(918), SITE(167979), t255315, uint32_t(2)); }); }); ({ const Value t255317[] = {Value((-1.0))}; invoke(t255316, NM(644), SITE(167980), t255317, uint32_t(1)); }); });
Value t0_101356 = get(k_101354, NM(122), SITE(167981));
(void)({ const Value t255326 = ({ const Value t255324 = ({ const Value t255322 = ({ const Value t255320 = ({ const Value t255318 = k_101354; ({ const Value t255319[] = {TX(58), Value(2.2)}; invoke(t255318, NM(922), SITE(167982), t255319, uint32_t(2)); }); }); ({ const Value t255321[] = {TX(60), Value(7.4)}; invoke(t255320, NM(922), SITE(167983), t255321, uint32_t(2)); }); }); ({ const Value t255323[] = {TX(926), Value(1.6)}; invoke(t255322, NM(922), SITE(167984), t255323, uint32_t(2)); }); }); ({ const Value t255325[] = {Value((num(get(P14_101352, NM(12), SITE(167985))) - 0.5)), Value(1.5)}; invoke(t255324, NM(918), SITE(167986), t255325, uint32_t(2)); }); }); ({ const Value t255327[] = {Value(1.0)}; invoke(t255326, NM(75), SITE(167987), t255327, uint32_t(1)); }); });
(void)({ const Value t255340 = ({ const Value t255338 = ({ const Value t255336 = ({ const Value t255334 = ({ const Value t255332 = ({ const Value t255330 = ({ const Value t255328 = h4_101355; ({ const Value t255329[] = {t0_101356}; invoke(t255328, NM(935), SITE(167988), t255329, uint32_t(1)); }); }); ({ const Value t255331[] = {Value(1.0)}; invoke(t255330, NM(644), SITE(167989), t255331, uint32_t(1)); }); }); ({ const Value t255333[] = {TX(941), Value(2.4)}; invoke(t255332, NM(922), SITE(167990), t255333, uint32_t(2)); }); }); ({ const Value t255335[] = {TX(674), Value(6.0), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255334, NM(922), SITE(167991), t255335, uint32_t(3)); }); }); ({ const Value t255337[] = {TX(816), Value(1.6)}; invoke(t255336, NM(922), SITE(167992), t255337, uint32_t(2)); }); }); ({ const Value t255339[] = {TX(762), Value(1.6)}; invoke(t255338, NM(922), SITE(167993), t255339, uint32_t(2)); }); }); invoke(t255340, NM(75), SITE(167994), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {({ const Value t255341[] = {k_101354, h4_101355}; call(G.longest_4925, undefined, t255341, uint32_t(2)); }), listed({listed({add(t0_101356, Value(0.2)), TX(944), TX(16381)}), listed({add(t0_101356, Value(2.6)), TX(2885), TX(16382)}), listed({add(t0_101356, Value(8.4)), TX(2885), TX(16383)})}), Value(array()), Value(function(w18793, "at", 1, {h4_101355, k_101354}, 2))});
}
// function 159852
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101665 = c[0]; 
double u_101666 = Jmod((num(get(c2_101665, NM(122), SITE(168667))) * 0.13), 1.0); Value a2_101667 = ({ const Value t256244[] = {Value((num(get(get(c2_101665, NM(633), SITE(168668)), NM(12), SITE(168669))) - 0.1)), add(get(get(c2_101665, NM(633), SITE(168670)), NM(12), SITE(168671)), Value(0.9)), Value(((u_101666 < 0.7) ? (u_101666 / 0.7) : 1.0))}; call(G.mix24_5031, undefined, t256244, uint32_t(3)); });
if ((!equal(get(get(c2_101665, NM(77), SITE(168672)), NM(1346), SITE(168673)), TX(4060)) && !equal(get(get(c2_101665, NM(77), SITE(168674)), NM(1346), SITE(168675)), TX(4063)))) {
return undefined;
}
(void)({ const Value t256245 = get(c2_101665, NM(221), SITE(168676)); ({ const Value t256246[] = {({ const Value t256247 = c2_101665; ({ const Value t256248[] = {a2_101667}; invoke(t256247, NM(83), SITE(168677), t256248, uint32_t(1)); }); }), Value(({ Value t256250 = get(get(c2_101665, NM(2205), SITE(168678)), NM(8), SITE(168679)); (num(t256250) - ({ double t256249 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_101665, NM(122), SITE(168680))) * 2.0)))) * ((u_101666 < 0.7) ? 1.0 : 0.0))); (t256249 * num(get(get(c2_101665, NM(2205), SITE(168681)), NM(135), SITE(168682)))); })); })), Value(function(w18963, "", 1, {c2_101665, Value(u_101666)}, 2))}; invoke(t256245, NM(53), SITE(168683), t256246, uint32_t(3)); }); });
return undefined;
}
// function 159868
Value w18966(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101675 = c[0]; 
Value q2_101676 = get(get(get(c2_101675, NM(633), SITE(168710)), NM(53), SITE(168711)), NM(3947), SITE(168712));
if (!truthy(q2_101676)) {
return undefined;
}
(void)({ const Value t256270 = get(c2_101675, NM(221), SITE(168713)); ({ const Value t256271[] = {({ const Value t256272 = c2_101675; ({ const Value t256273[] = {add(get(q2_101676, NM(7), SITE(168714)), Value(1.28))}; invoke(t256272, NM(83), SITE(168715), t256273, uint32_t(1)); }); }), Value(({ Value t256275 = get(get(c2_101675, NM(2205), SITE(168716)), NM(88), SITE(168717)); (num(t256275) - ({ double t256274 = (G.HIGH8_5039 - 0.02); (t256274 * num(get(get(c2_101675, NM(2205), SITE(168718)), NM(135), SITE(168719)))); })); })), Value(function(w18967, "", 1, {c2_101675}, 2))}; invoke(t256270, NM(53), SITE(168720), t256271, uint32_t(3)); }); });
return undefined;
}
// at 159992
Value w18978(const Call& c) { (void)c;   const Value a2_101706 = c.fn->held_()[0];  Value t_101708 = c[0]; 
Value q2_101709 = ({ const Value t256352 = a2_101706; ({ const Value t256353[] = {t_101708}; invoke(t256352, NM(53), SITE(168782), t256353, uint32_t(1)); }); });
return ({ Obj* t256354 = object(2); copyInto(t256354, q2_101709); t256354->put(NM(533), ({ Arr* t256355 = array(1); spread(t256355, ({ const Value t256356 = get(q2_101709, NM(533), SITE(168783)); truthy(t256356) ? t256356 : Value(array()); })); Value{t256355}; })); Value{t256354}; });
}
// function 160036
Value w18986(const Call& c) { (void)c;   const Value m3_101734 = c.fn->held_()[0];  Value p_101735 = c[0]; 
return ({ const Value t256437 = p_101735; ({ const Value t256438[] = {get(m3_101734, NM(7), SITE(168832)), Value(1.42), Value(function(w18987, "", 1, {}, 2)), Value((-0.05))}; invoke(t256437, NM(431), SITE(168833), t256438, uint32_t(4)); }); });
}
// function 160091
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101779 = c[0]; 
const Value t256571 = c2_101779; needObject(t256571); Value P14_101780 = get(t256571, NM(633), SITE(168926)); Value x_101781 = add(get(get(get(P14_101780, NM(53), SITE(168927)), NM(870), SITE(168928)), NM(7), SITE(168929)), Value(0.9)); Value w_101782 = ({ const Value t256572[] = {TX(2880), get(P14_101780, NM(447), SITE(168930)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256572, uint32_t(3)); });
(void)({ const Value t256575 = ({ const Value t256573 = w_101782; ({ const Value t256574[] = {x_101781, Value(1.0)}; invoke(t256573, NM(918), SITE(168931), t256574, uint32_t(2)); }); }); ({ const Value t256576[] = {Value(1.0)}; invoke(t256575, NM(644), SITE(168932), t256576, uint32_t(1)); }); });
Value t0_101783 = get(w_101782, NM(122), SITE(168933));
(void)({ const Value t256585 = ({ const Value t256583 = ({ const Value t256581 = ({ const Value t256579 = ({ const Value t256577 = w_101782; ({ const Value t256578[] = {TX(790), Value(3.2), made(SHAPE(2604), {TX(781), made(SHAPE(932), {listed({Value(0.12), Value(0.34)})})})}; invoke(t256577, NM(922), SITE(168934), t256578, uint32_t(3)); }); }); ({ const Value t256580[] = {TX(61), Value(0.8)}; invoke(t256579, NM(922), SITE(168935), t256580, uint32_t(2)); }); }); ({ const Value t256582[] = {TX(762), Value(1.8), made(SHAPE(883), {made(SHAPE(907), {Value((-0.3))})})}; invoke(t256581, NM(922), SITE(168936), t256582, uint32_t(3)); }); }); ({ const Value t256584[] = {get(P14_101780, NM(447), SITE(168937)), Value(1.0)}; invoke(t256583, NM(918), SITE(168938), t256584, uint32_t(2)); }); }); invoke(t256585, NM(75), SITE(168939), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101782, NM(122), SITE(168940)), Value(array()), Value(array()), Value(function(w19006, "at", 1, {w_101782}, 2))});
}
// kin2 160159
Value w19038(const Call& c) { Globals& G = *now_; (void)c;     Value d_101830 = c[0]; 
return Value(equal(get(({ Value t256723 = G.DOOMED_91; element(t256723, get(d_101830, NM(135), SITE(169023))); }), NM(1505), SITE(169024)), TX(2795)));
}
// function 160986
Value w19153(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102171 = c.fn->held_()[0];  Value p2_102172 = c[0]; 
(void)({ const Value t257613 = p2_102172; ({ const Value t257614[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7136), G.INK13_5082, Value(0.004)}; invoke(t257613, NM(216), SITE(169526), t257614, uint32_t(7)); }); });
(void)({ const Value t257615 = p2_102172; ({ const Value t257616[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16665), Value(0.0)}; invoke(t257615, NM(216), SITE(169527), t257616, uint32_t(6)); }); });
{ double n3_102173 = 0.0;
for (; (n3_102173 < 2.0); (n3_102173 = (n3_102173 + 1.0))) {
(void)({ const Value t257618 = p2_102172; ({ const Value t257619[] = {glue({TX(1643), Value(((-0.04) + (n3_102173 * 0.03))), TX(16666)}), Value(0.0), glue({TX(16667), Value((0.45 + (0.2 * std::sin(({ double t257620 = (num(t_102171) * 5.0); (t257620 + n3_102173); }))))), TX(21)}), Value(0.006)}; invoke(t257618, NM(217), SITE(169528), t257619, uint32_t(4)); }); });
} }
return undefined;
}
// on8 161470
Value w19168(const Call& c) { (void)c;     Value t_102221 = c[0]; Value a2_102222 = c[1]; Value b_102223 = c[2]; 
return Value((less(t_102221, a2_102222, 3) && less(t_102221, b_102223, 0)));
}
// function 162415
Value w19271(const Call& c) { (void)c;   const double a2_102490 = num(c.fn->held_()[0]); const Value f3_102496 = c.fn->held_()[1]; const double b_102497 = num(c.fn->held_()[2]);  Value p_102498 = c[0]; 
return ({ const Value t258261 = p_102498; ({ const Value t258262[] = {Value((a2_102490 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_102496) * num(f3_102496))))) + b_102497)), Value(function(w19272, "", 1, {f3_102496}, 2))}; invoke(t258261, NM(431), SITE(170037), t258262, uint32_t(3)); }); });
}
// function 162557
Value w19326(const Call& c) { Globals& G = *now_; (void)c;     Value r_102613 = c[0]; 
return listed({r_102613, ({ const Value t258535 = get(element(G.OWN9_5122, r_102613), NM(3958), SITE(170264)); truthy(t258535) ? t258535 : Value(array()); })});
}
// clock3 162853
Value w19354(const Call& c) { (void)c;      
return Value((num(({ const Value t258842 = global(NM(1028), SITE(170536)); invoke(t258842, NM(939), SITE(170537), nullptr, uint32_t(0)); })) / 1000.0));
}
// read6 163022
Value f19370(Value b_102739, Value c2_102722) { 
return ({ const Value t258957[] = {Value(function(w19371, "", 2, {c2_102722, b_102739}, 2))}; construct(global(NM(2949), SITE(170645)), t258957, uint32_t(1)); });
}
// enter 163316
Value w19407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102855 = c[0]; 
Value key7_102856 = ({ const Value t259340 = listed({get(q2_102855, NM(419), SITE(170995)), get(q2_102855, NM(49), SITE(170996)), get(q2_102855, NM(110), SITE(170997)), get(q2_102855, NM(1021), SITE(170998)), get(q2_102855, NM(1342), SITE(170999))}); invoke(t259340, NM(17), SITE(171000), nullptr, uint32_t(0)); });
if (equal(key7_102856, get(self, NM(193), SITE(171001)))) {
{
(void)({ const Value t259342 = ({ Obj* t259341 = object(2); copyInto(t259341, get(self, NM(554), SITE(171002))); copyInto(t259341, q2_102855); Value{t259341}; }); set(self, NM(554), t259342, SITE(171003)); t259342; });
return undefined;
}
}
Value same_102857 = ({ const Value t259344 = get(self, NM(193), SITE(171004)); !truthy(t259344) ? t259344 : Value(({ Value t259343 = get(self, NM(419), SITE(171005)); equal(t259343, get(q2_102855, NM(419), SITE(171006))); })); });
(void)({ const Value t259345 = key7_102856; set(self, NM(193), t259345, SITE(171007)); t259345; });
(void)({ const Value t259346 = q2_102855; set(self, NM(554), t259346, SITE(171008)); t259346; });
(void)({ const Value t259347 = get(q2_102855, NM(419), SITE(171009)); set(self, NM(419), t259347, SITE(171010)); t259347; });
Value d_102858 = ({ const Value t259352 = ({ Value t259349; t259349 = ({ const Value t259350 = get(self, NM(2191), SITE(171011)); const Value t259351 = get(t259350, NM(939), SITE(171012)); if (t259351.none()) goto L259348; call(t259351, t259350, nullptr, uint32_t(0)); }); L259348: t259349; }); truthy(t259352) ? t259352 : construct(global(NM(511), SITE(171013)), nullptr, uint32_t(0)); });
(void)({ const Value t259353 = get(self, NM(930), SITE(171014)); ({ const Value t259354[] = {get(q2_102855, NM(110), SITE(171015)), ({ const Value t259355 = get(q2_102855, NM(1021), SITE(171016)); truthy(t259355) ? t259355 : Value(0.0); }), get(q2_102855, NM(3418), SITE(171017))}; invoke(t259353, NM(179), SITE(171018), t259354, uint32_t(3)); }); });
(void)({ Value t259357 = get(self, NM(1583), SITE(171019)); ({ const Value t259356 = ({ 0.0; undefined; }); set(t259357, NM(110), t259356, SITE(171020)); t259356; }); });
(void)({ const Value t259358 = get(get(self, NM(930), SITE(171021)), NM(236), SITE(171022)); set(self, NM(425), t259358, SITE(171023)); t259358; });
(void)({ const Value t259359 = (truthy(same_102857) ? get(self, NM(122), SITE(171024)) : Value(0.0)); set(self, NM(122), t259359, SITE(171025)); t259359; });
(void)({ const Value t259360 = Value(object()); set(self, NM(1326), t259360, SITE(171026)); t259360; });
(void)({ const Value t259361 = null; set(self, NM(91), t259361, SITE(171027)); t259361; });
(void)({ const Value t259362 = null; set(self, NM(504), t259362, SITE(171028)); t259362; });
(void)({ const double t259363 = 1.0; set(get(self, NM(1343), SITE(171029)), NM(108), Value(t259363), SITE(171030)); t259363; });
(void)({ const Value t259364 = Value(object()); set(self, NM(3970), t259364, SITE(171031)); t259364; });
(void)({ const Value t259367 = ({ const Value t259366 = ({ const Value t259365 = null; set(self, NM(2038), t259365, SITE(171032)); t259365; }); set(self, NM(2111), t259366, SITE(171033)); t259366; }); set(self, NM(336), t259367, SITE(171034)); t259367; });
if (!truthy(same_102857)) {
{
(void)({ const double t259370 = ({ const double t259369 = ({ const double t259368 = 0.0; set(self, NM(878), Value(t259368), SITE(171035)); t259368; }); set(self, NM(3971), Value(t259369), SITE(171036)); t259369; }); set(self, NM(3587), Value(t259370), SITE(171037)); t259370; });
(void)({ const Value t259371 = ({ 0.0; undefined; }); set(self, NM(2761), t259371, SITE(171038)); t259371; });
}
}
(void)({ const Value t259372 = f5863(get(self, NM(419), SITE(171039)), q2_102855); set(self, NM(1064), t259372, SITE(171040)); t259372; });
(void)({ const Value t259379 = ({ Value t259377 = get(self, NM(2625), SITE(171041)); Value t259378 = get(self, NM(419), SITE(171042)); f5864(t259377, t259378, ({ Obj* t259373 = object(4); copyInto(t259373, q2_102855); t259373->put(NM(425), get(self, NM(425), SITE(171043))); t259373->put(NM(2224), d_102858); t259373->put(NM(102), ({ Value t259376 = ({ const Value t259374 = d_102858; invoke(t259374, NM(1267), SITE(171044), nullptr, uint32_t(0)); }); add(t259376, Value((num(({ const Value t259375 = d_102858; invoke(t259375, NM(1268), SITE(171045), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t259373}; })); }); set(self, NM(167), t259379, SITE(171046)); t259379; });
if (equal(get(self, NM(419), SITE(171047)), TX(2886))) {
(void)({ const Value t259380 = get(self, NM(1064), SITE(171048)); const Value t259382 = get(t259380, NM(2183), SITE(171049)); const Value t259383 = add(t259382, ({ const Value t259384 = get(get(self, NM(2625), SITE(171050)), NM(3972), SITE(171051)); truthy(t259384) ? t259384 : Value(0.0); })); set(t259380, NM(2183), t259383, SITE(171052)); t259383; });
}
(void)({ const Value t259385 = self; invoke(t259385, NM(31), SITE(171053), nullptr, uint32_t(0)); });
(void)({ const Value t259386 = null; set(self, NM(445), t259386, SITE(171054)); t259386; });
(void)({ const Value t259389 = ((equal(get(self, NM(2368), SITE(171058)), Value(2.0)) || equal(get(self, NM(2368), SITE(171059)), Value(1.0))) ? ({ const Value t259387 = get(get(self, NM(167), SITE(171055)), NM(2262), SITE(171056)); ({ const Value t259388[] = {Value(function(w19408, "", 2, {}, 2))}; invoke(t259387, NM(16), SITE(171057), t259388, uint32_t(1)); }); }) : Value(array())); set(self, NM(3083), t259389, SITE(171060)); t259389; });
if (truthy(({ const Value t259390 = get(get(self, NM(167), SITE(171061)), NM(2112), SITE(171062)); !truthy(t259390) ? t259390 : get(self, NM(2368), SITE(171063)); }))) {
(void)({ const Value t259391 = self; ({ const Value t259392[] = {({ const Value t259393[] = {get(self, NM(419), SITE(171064))}; call(G.VOICE3_5215, undefined, t259393, uint32_t(1)); }), get(get(self, NM(167), SITE(171065)), NM(2112), SITE(171066)), Value(1.2)}; invoke(t259391, NM(3936), SITE(171067), t259392, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(167), SITE(171068)), NM(1430), SITE(171069)))) {
(void)({ Value t259397 = ({ const Value t259395 = get(self, NM(2625), SITE(171072)); Value t259394 = get(t259395, NM(3889), SITE(171070)); if (!truthy(t259394)) { t259394 = Value(object()); set(t259395, NM(3889), t259394, SITE(171071)); } t259394; }); ({ const double t259396 = 1.0; put(t259397, get(get(self, NM(167), SITE(171073)), NM(1430), SITE(171074)), Value(t259396)); t259396; }); });
}
return undefined;
}
// w 163524
Value w19438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259742 = ({ const Value t259741 = ({ Value t259736; t259736 = ({ const Value t259737 = get(self, NM(77), SITE(171421)); if (t259737.none()) goto L259735; get(t259737, NM(4), SITE(171422)); }); L259735: t259736; }); truthy(t259741) ? t259741 : ({ Value t259739; t259739 = ({ const Value t259740 = get(self, NM(177), SITE(171423)); if (t259740.none()) goto L259738; element(t259740, 0.0); }); L259738: t259739; }); }); truthy(t259742) ? t259742 : Value(0.0); });
}
// function 163556
Value w19447(const Call& c) { (void)c;   const double m3_102938 = num(c.fn->held_()[0]);  Value q2_102943 = c[0]; 
return Value(less(element(q2_102943, 2.0), Value(m3_102938), 0));
}
// back 164228
Value w19575(const Call& c) { Globals& G = *now_; (void)c;     Value p_103326 = c[0]; Value P14_103327 = c[1]; 
double x_103328 = (num(get(P14_103327, NM(300), SITE(172655))) - 0.95);
(void)({ const Value t260995[] = {p_103326, Value(x_103328), Value(0.02), Value(0.5), Value(0.42), TX(16794)}; call(G.carton_5234, undefined, t260995, uint32_t(6)); });
(void)({ const Value t260996[] = {p_103326, Value((x_103328 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(16795)}; call(G.carton_5234, undefined, t260996, uint32_t(6)); });
(void)({ const Value t260997[] = {p_103326, Value((x_103328 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(16796)}; call(G.carton_5234, undefined, t260997, uint32_t(6)); });
(void)({ const Value t260998 = p_103326; ({ const Value t260999[] = {Value((x_103328 + 0.16)), Value(0.78), Value(function(w19576, "", 1, {}, 2))}; invoke(t260998, NM(431), SITE(172656), t260999, uint32_t(3)); }); });
return undefined;
}
// at14 165921
Value f19812(Value s2_104122, Value fx2_104123, Value fy2_104124, double X_104125, double Y_104126) { 
return made(SHAPE(2713), {s2_104122, Value((X_104125 - (num(fx2_104123) * num(s2_104122)))), Value((Y_104126 - (num(fy2_104124) * num(s2_104122))))});
}
// function 166468
Value w19881(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_104501 = num(c.fn->held_()[0]); const double h4_104502 = num(c.fn->held_()[1]); const Value u_104499 = c.fn->held_()[2];  Value p_104536 = c[0]; 
(void)({ const Value t264029 = p_104536; ({ const Value t264030[] = {TX(17150), Value((((-w_104501) / 2.0) + 0.012)), Value(((h4_104502 / 2.0) - 0.036)), Value(0.036), TX(17151), TX(12)}; invoke(t264029, NM(122), SITE(174901), t264030, uint32_t(6)); }); });
(void)({ const Value t264031 = p_104536; ({ const Value t264032[] = {listed({listed({Value((((-w_104501) / 2.0) + 0.012)), Value(((h4_104502 / 2.0) - 0.043))}), listed({Value(((w_104501 / 2.0) - 0.012)), Value(((h4_104502 / 2.0) - 0.043))})}), TX(16953), Value(0.003)}; invoke(t264031, NM(183), SITE(174902), t264032, uint32_t(3)); }); });
(void)({ const Value t264033 = p_104536; ({ const Value t264034[] = {TX(17152), Value((((-w_104501) / 2.0) + 0.012)), Value(((h4_104502 / 2.0) - 0.065)), Value(0.0168), TX(17153), TX(12), Value(600.0)}; invoke(t264033, NM(122), SITE(174903), t264034, uint32_t(7)); }); });
{ double i_104537 = 0.0;
for (; (i_104537 < 6.0); (i_104537 = (i_104537 + 1.0))) {
(void)({ const Value t264036 = p_104536; ({ const Value t264037[] = {listed({listed({Value((((-w_104501) / 2.0) + 0.012)), Value((((h4_104502 / 2.0) - 0.078) - (i_104537 * 0.0105)))}), listed({Value((((w_104501 / 2.0) - 0.014) - (0.03 * num(({ const Value t264038[] = {Value(3.0), Value(i_104537)}; call(G.hash_224, undefined, t264038, uint32_t(2)); }))))), Value((((h4_104502 / 2.0) - 0.078) - (i_104537 * 0.0105)))})}), TX(17154), Value(0.0024)}; invoke(t264036, NM(183), SITE(174904), t264037, uint32_t(3)); }); });
} }
(void)({ const Value t264039 = p_104536; ({ const Value t264040[] = {listed({listed({Value((((-w_104501) / 2.0) + 0.02)), Value((((-h4_104502) / 2.0) + 0.024))}), listed({Value(((w_104501 / 2.0) - 0.02)), Value((((-h4_104502) / 2.0) + 0.024))})}), TX(17153), Value(0.0016)}; invoke(t264039, NM(183), SITE(174905), t264040, uint32_t(3)); }); });
(void)({ const Value t264041 = p_104536; ({ const Value t264042[] = {listed({listed({Value((((-w_104501) / 2.0) + 0.01)), Value((((-h4_104502) / 2.0) + 0.024))}), listed({Value((((-w_104501) / 2.0) + 0.016)), Value((((-h4_104502) / 2.0) + 0.034))})}), TX(16953), Value(0.002)}; invoke(t264041, NM(183), SITE(174906), t264042, uint32_t(3)); }); });
(void)({ const Value t264043 = p_104536; ({ const Value t264044[] = {listed({listed({Value((((-w_104501) / 2.0) + 0.016)), Value((((-h4_104502) / 2.0) + 0.024))}), listed({Value((((-w_104501) / 2.0) + 0.01)), Value((((-h4_104502) / 2.0) + 0.034))})}), TX(16953), Value(0.002)}; invoke(t264043, NM(183), SITE(174907), t264044, uint32_t(3)); }); });
(void)({ const Value t264045 = p_104536; ({ const Value t264046[] = {Value(0.004), Value((((-h4_104502) / 2.0) + 0.03)), Value(function(w19882, "", 1, {u_104499, self}, 2))}; invoke(t264045, NM(431), SITE(174908), t264046, uint32_t(3)); }); });
return undefined;
}
// function 166534
Value w19896(const Call& c) { (void)c;   const Value keep4_104559 = c.fn->held_()[0];  Value q2_104565 = c[0]; 
return Value(!truthy(({ const Value t264085 = keep4_104559; ({ const Value t264086[] = {q2_104565}; invoke(t264085, NM(57), SITE(174927), t264086, uint32_t(1)); }); })));
}
// walk3 167377
Value w19999(const Call& c) { Globals& G = *now_; (void)c;     Value p_104971 = c[0]; Value t_104972 = c[1]; Value who4_104973 = c[2]; Value way3_104974 = c[3]; Value t265172 = c[4]; if (t265172.undef()) t265172 = Value(object()); Value o_104975 = t265172; 
double i_104976 = 0.0;
while ((({ double t265173 = i_104976; (t265173 < (num(lengthOf(way3_104974, SITE(175718))) - 2.0)); }) && less(element(element(way3_104974, (i_104976 + 1.0)), 0.0), t_104972, 2))) {
(i_104976 = (i_104976 + 1.0));
}
const Value t265174 = listOf(listed({element(way3_104974, i_104976), element(way3_104974, (i_104976 + 1.0))})); Value a2_104977 = element(t265174, 0.0); Value b_104978 = element(t265174, 1.0); Value u_104979 = ({ const Value t265175[] = {Value(({ double t265177 = (num(t_104972) - num(element(a2_104977, 0.0))); (t265177 / Jmax(0.001, ({ Value t265176 = element(b_104978, 0.0); (num(t265176) - num(element(a2_104977, 0.0))); }))); }))}; call(G.clamp50_5409, undefined, t265175, uint32_t(1)); }); Value x_104980 = ({ const Value t265178[] = {element(a2_104977, 1.0), element(b_104978, 1.0), u_104979}; call(G.mix38_5410, undefined, t265178, uint32_t(3)); }); bool on13_104981 = ((less(u_104979, Value(0.0), 1) && less(u_104979, Value(1.0), 0)) && (std::fabs(({ Value t265179 = element(a2_104977, 1.0); (num(t265179) - num(element(b_104978, 1.0))); })) > 0.05)); Value dir_104982 = ((((std::fabs(({ Value t265182 = element(a2_104977, 1.0); (num(t265182) - num(element(b_104978, 1.0))); })) > 0.05) && (on13_104981 || less(u_104979, Value(1.0), 3))) && !truthy(({ const bool t265183 = less(u_104979, Value(1.0), 3); !t265183 ? Value(t265183) : get(o_104975, NM(114), SITE(175720)); }))) ? Value(Jsign(({ Value t265180 = element(b_104978, 1.0); (num(t265180) - num(element(a2_104977, 1.0))); }))) : ({ const Value t265181 = get(o_104975, NM(114), SITE(175719)); truthy(t265181) ? t265181 : Value(1.0); }));
(void)({ const Value t265184[] = {p_104971, x_104980, who4_104973, ({ Obj* t265185 = object(4); t265185->put(NM(122), t_104972); copyInto(t265185, o_104975); t265185->put(NM(114), dir_104982); copyInto(t265185, (on13_104981 ? made(SHAPE(2719), {Value(((num(x_104980) * 4.8) * num(dir_104982))), Value((truthy(get(o_104975, NM(57), SITE(175721))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t265185}; })}; call(G.man2_5418, undefined, t265184, uint32_t(4)); });
return x_104980;
}
// over 167638
Value w20035(const Call& c) { Globals& G = *now_; (void)c;   const double V3_105151 = num(c.fn->held_()[0]);  Value p_105172 = c[0]; Value t_105173 = c[1]; 
double g_105174 = (0.35 + (0.65 * num(({ const Value t265623[] = {Value((0.5 + (0.5 * num(({ const Value t265624[] = {Value(((num(t_105173) * 6.2) - 1.2))}; call(G.sin9_5413, undefined, t265624, uint32_t(1)); }))))), Value(1.0), ({ const Value t265625[] = {t_105173, Value(8.0), Value(8.55)}; call(G.st3_5365, undefined, t265625, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265623, uint32_t(3)); }))));
(void)({ const Value t265626 = p_105172; ({ const Value t265627[] = {Value((V3_105151 + 0.03)), Value(1.21), Value(0.055), glue({TX(17333), Value(g_105174), TX(21)}), Value(0.0)}; invoke(t265626, NM(112), SITE(175896), t265627, uint32_t(5)); }); });
(void)({ const Value t265628 = p_105172; ({ const Value t265629[] = {Value((V3_105151 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_105174))}; invoke(t265628, NM(314), SITE(175897), t265629, uint32_t(5)); }); });
(void)({ const Value t265630 = p_105172; ({ const Value t265631[] = {Value(V3_105151), Value(0.74), Value(0.07), Value(0.36), TX(17334), Value(0.0)}; invoke(t265630, NM(126), SITE(175898), t265631, uint32_t(6)); }); });
(void)({ const Value t265632 = p_105172; ({ const Value t265633[] = {Value(V3_105151), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t265632, NM(314), SITE(175899), t265633, uint32_t(5)); }); });
for (Walk t265634(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t265634.next();) { const Value t265635 = listOf(t265634.now()); Value a2_105175 = element(t265635, 0.0); Value b_105176 = element(t265635, 1.0);
{
double u_105177 = ((num(t_105173) - num(a2_105175)) / 1.5);
if (((u_105177 > 0.0) && (u_105177 < 1.0))) {
{
Value x_105178 = (less(b_105176, Value(0.0), 1) ? ({ const Value t265636[] = {Value((-3.0)), Value(14.0), Value(u_105177)}; call(G.mix38_5410, undefined, t265636, uint32_t(3)); }) : ({ const Value t265637[] = {Value(14.0), Value((-3.0)), Value(u_105177)}; call(G.mix38_5410, undefined, t265637, uint32_t(3)); }));
double z_105179 = (1.0 - num(({ const Value t265638[] = {Value((((num(add(x_105178, Value((num(b_105176) * 2.2)))) - V3_105151) + 0.7) / 0.6))}; call(G.clamp50_5409, undefined, t265638, uint32_t(1)); })));
(void)({ const Value t265639 = p_105172; ({ const Value t265640[] = {add(x_105178, Value((num(b_105176) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_105179)), Value(1.0)}; invoke(t265639, NM(314), SITE(175900), t265640, uint32_t(6)); }); });
(void)({ const Value t265641 = p_105172; ({ const Value t265642[] = {add(x_105178, Value((num(b_105176) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_105179))}; invoke(t265641, NM(314), SITE(175901), t265642, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 167700
Value w20043(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105192 = truthy(c.fn->held_()[0]); const double hit2_105194 = num(c.fn->held_()[1]); const Value on13_105193 = c.fn->held_()[2];  Value p3_105197 = c[0]; 
(void)({ const Value t265694 = p3_105197; ({ const Value t265695[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17344), G.INK20_5408, Value(0.01)}; invoke(t265694, NM(126), SITE(175916), t265695, uint32_t(7)); }); });
(void)({ const Value t265696 = p3_105197; ({ const Value t265697[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17305), Value(0.0)}; invoke(t265696, NM(126), SITE(175917), t265697, uint32_t(6)); }); });
(void)({ const Value t265698 = p3_105197; ({ const Value t265699[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_105192 ? TX(17345) : TX(17337)), Value(0.0)}; invoke(t265698, NM(112), SITE(175918), t265699, uint32_t(5)); }); });
(void)({ const Value t265700 = p3_105197; ({ const Value t265701[] = {Value(0.0), Value((hit2_105194 * (-0.008))), Value(function(w20044, "", 1, {Value(dead2_105192), on13_105193}, 2))}; invoke(t265700, NM(431), SITE(175919), t265701, uint32_t(3)); }); });
return undefined;
}
// live 167780
Value w20054(const Call& c) { Globals& G = *now_; (void)c;     Value p_105221 = c[0]; Value t_105222 = c[1]; 
double f3_105223 = ({ double t265763 = (0.05 * num(({ const Value t265762[] = {Value((num(t_105222) * 2.3))}; call(G.sin9_5413, undefined, t265762, uint32_t(1)); }))); (t265763 * (less(t_105222, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t265764 = p_105221; ({ const Value t265765[] = {Value(2.13), Value(0.96), Value(function(w20055, "", 1, {Value(f3_105223)}, 2)), Value((-0.02))}; invoke(t265764, NM(431), SITE(175950), t265765, uint32_t(4)); }); });
(void)({ const Value t265766[] = {p_105221, t_105222, TX(2880), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t265767 = object(3); t265767->put(NM(114), Value((-1.0))); t265767->put(NM(113), (less(t_105222, Value(4.0), 0) ? TX(61) : TX(470))); copyInto(t265767, (less(t_105222, Value(4.0), 1) ? made(SHAPE(883), {made(SHAPE(2581), {listed({({ const Value t265768[] = {Value(0.1), Value(0.5), ({ const Value t265769[] = {t_105222, Value(4.0), Value(4.5)}; call(G.st3_5365, undefined, t265769, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265768, uint32_t(3)); }), ({ const Value t265770[] = {Value((-0.4)), Value((-0.22)), ({ const Value t265771[] = {t_105222, Value(4.0), Value(4.5)}; call(G.st3_5365, undefined, t265771, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265770, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t265767}; })}; call(G.walk3_5419, undefined, t265766, uint32_t(5)); });
return undefined;
}
// doomtruth 168578
Value w20192(const Call& c) { (void)c;     Value q2_105569 = c[0]; 
return made(SHAPE(2730), {Value(8.4), Value(8.0), listed({TX(3335), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14071), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4416), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4408), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4408), Value((-4.0)), Value(0.4)})}), Value(function(w20193, "live", 2, {q2_105569}, 2))});
}
// function 168628
Value w20202(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105584 = num(c.fn->held_()[0]); const double H6_105585 = num(c.fn->held_()[1]);  Value p3_105594 = c[0]; 
(void)({ const Value t266837 = p3_105594; ({ const Value t266838[] = {TX(17491), Value((W8_105584 / 2.0)), Value((H6_105585 - 0.052)), Value(0.026), TX(17492)}; invoke(t266837, NM(122), SITE(176355), t266838, uint32_t(5)); }); });
for (Walk t266839(listed({Value(0.02), Value(0.19), Value(0.36)})); t266839.next();) { Value a2_105595 = t266839.now();
(void)({ const Value t266840[] = {p3_105594, a2_105595, Value((H6_105585 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines3_5442, undefined, t266840, uint32_t(5)); });
}
return undefined;
}
// lamppost 169129
Value w20251(const Call& c) { (void)c;     Value p_105783 = c[0]; Value a2_105784 = c[1]; Value y_105785 = c[2]; Value h4_105786 = c[3]; 
(void)({ const Value t267197 = p_105783; ({ const Value t267198[] = {listed({listed({a2_105784, y_105785}), listed({a2_105784, add(y_105785, h4_105786)}), listed({add(a2_105784, Value(0.5)), add(add(y_105785, h4_105786), Value(0.1))})}), TX(1636), Value(0.06)}; invoke(t267197, NM(255), SITE(176607), t267198, uint32_t(3)); }); });
(void)({ const Value t267199 = p_105783; ({ const Value t267200[] = {add(a2_105784, Value(0.36)), add(add(y_105785, h4_105786), Value(0.02)), Value(0.34), Value(0.1), TX(5572)}; invoke(t267199, NM(126), SITE(176608), t267200, uint32_t(5)); }); });
(void)({ const Value t267201 = p_105783; ({ const Value t267202[] = {add(a2_105784, Value(0.4)), add(y_105785, h4_105786), Value(0.26), Value(0.03), TX(17559), Value(0.0)}; invoke(t267201, NM(126), SITE(176609), t267202, uint32_t(6)); }); });
return undefined;
}
// live 169653
Value w20345(const Call& c) { (void)c;     Value p_106063 = c[0]; Value t_106064 = c[1]; Value q2_106065 = c[2]; 
(void)({ const Value t267992 = p_106063; ({ const Value t267993[] = {Value(3.5), Value(0.0), Value(function(w20346, "", 1, {q2_106065}, 2))}; invoke(t267992, NM(431), SITE(176984), t267993, uint32_t(3)); }); });
(void)({ const Value t267994 = q2_106065; ({ const Value t267995[] = {p_106063, t_106064, TX(2453), Value(4.95), made(SHAPE(2785), {Value(1.0), TX(866), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t267994, NM(1976), SITE(176985), t267995, uint32_t(6)); }); });
return undefined;
}
// photo 170605
Value w20513(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106523 = c[0]; 
return ({ const Value t269302[] = {Value(0.62), Value(0.0), Value(function(w20514, "", 3, {}, 2)), made(SHAPE(2836), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w20516, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269302, uint32_t(4)); });
}
// wrist 170714
Value w20536(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106601 = c[0]; 
return ({ const Value t269490[] = {Value(0.86), Value(0.0), Value(function(w20537, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4717), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w20539, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269490, uint32_t(4)); });
}
// function 170934
Value w20583(const Call& c) { Globals& G = *now_; (void)c;     Value p_106743 = c[0]; Value w_106744 = c[1]; Value h4_106745 = c[2]; 
(void)({ const Value t269833[] = {p_106743, w_106744, h4_106745, TX(18001)}; call(G.speck2_5517, undefined, t269833, uint32_t(4)); });
(void)({ const Value t269834 = p_106743; ({ const Value t269835[] = {Value((-0.1)), Value((num(h4_106745) * 0.74)), add(w_106744, Value(0.2)), Value((num(h4_106745) * 0.13)), TX(17962), Value(0.0)}; invoke(t269834, NM(126), SITE(177814), t269835, uint32_t(6)); }); });
for (Walk t269836(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t269836.next();) { const Value t269837 = listOf(t269836.now()); Value a2_106746 = element(t269837, 0.0); Value b_106747 = element(t269837, 1.0);
{
(void)({ const Value t269838 = p_106743; ({ const Value t269839[] = {a2_106746, Value((num(h4_106745) * num(b_106747))), Value(0.022), TX(18002), G.INK21_5463, Value(0.002)}; invoke(t269838, NM(112), SITE(177815), t269839, uint32_t(6)); }); });
(void)({ const Value t269840 = p_106743; ({ const Value t269841[] = {a2_106746, Value((num(h4_106745) * num(b_106747))), Value(0.015), TX(18003), Value(0.0)}; invoke(t269840, NM(112), SITE(177816), t269841, uint32_t(5)); }); });
}
}
return undefined;
}
// function 171052
Value w20610(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106828 = c[0]; 
(void)({ const Value t270018 = p3_106828; ({ const Value t270019[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18037), G.INK21_5463, Value(0.004), Value(0.0016)}; invoke(t270018, NM(126), SITE(177889), t270019, uint32_t(8)); }); });
(void)({ const Value t270020 = p3_106828; ({ const Value t270021[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(17906), G.INK21_5463, Value(0.0016)}; invoke(t270020, NM(112), SITE(177890), t270021, uint32_t(6)); }); });
(void)({ const Value t270022 = p3_106828; ({ const Value t270023[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(17905), Value(0.0)}; invoke(t270022, NM(112), SITE(177891), t270023, uint32_t(5)); }); });
(void)({ const Value t270024 = p3_106828; ({ const Value t270025[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18038), G.INK21_5463, Value(0.002), Value(0.0012)}; invoke(t270024, NM(126), SITE(177892), t270025, uint32_t(8)); }); });
return undefined;
}
// draw 171316
Value w20658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(178172)))) {
(void)({ const Value t270403 = self; invoke(t270403, NM(4005), SITE(178173), nullptr, uint32_t(0)); });
}
Value E2_106981 = get(self, NM(426), SITE(178174)); Value x_106982 = get(self, NM(7), SITE(178175)); Value t_106983 = get(self, NM(122), SITE(178176)); Value p_106984 = ({ const Value t270404[] = {x_106982, get(self, NM(1302), SITE(178177))}; construct(G.Pen9_5461, t270404, uint32_t(2)); }); Value at14_106985 = Value(function(w20659, "at14", 1, {p_106984, self}, 2));
(void)({ const Value t270405 = x_106982; ({ const Value t270406[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t270405, NM(1039), SITE(178178), t270406, uint32_t(6)); }); });
(void)({ const Value t270407 = TX(97); set(x_106982, NM(220), t270407, SITE(178179)); t270407; });
(void)({ const double t270408 = 1.0; set(x_106982, NM(45), Value(t270408), SITE(178180)); t270408; });
(void)({ const Value t270409 = x_106982; ({ const Value t270410[] = {get(self, NM(88), SITE(178181)), Value(0.0), Value(0.0)}; invoke(t270409, NM(46), SITE(178182), t270410, uint32_t(3)); }); });
(void)({ const Value t270411[] = {Value(function(w20660, "", 1, {E2_106981, t_106983, self}, 2))}; call(at14_106985, undefined, t270411, uint32_t(1)); });
(void)({ const Value t270412 = TX(1868); set(x_106982, NM(220), t270412, SITE(178183)); t270412; });
(void)({ const Value t270413 = x_106982; ({ const Value t270414[] = {get(self, NM(271), SITE(178184)), Value(0.0), Value(0.0)}; invoke(t270413, NM(46), SITE(178185), t270414, uint32_t(3)); }); });
(void)({ const Value t270415 = TX(97); set(x_106982, NM(220), t270415, SITE(178186)); t270415; });
if (truthy(get(E2_106981, NM(479), SITE(178187)))) {
(void)({ const Value t270416[] = {Value(function(w20661, "", 1, {E2_106981, t_106983, self}, 2))}; call(at14_106985, undefined, t270416, uint32_t(1)); });
}
return undefined;
}
// constructor 171642
Value w20707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107069 = c[0]; Value app_107070 = c[1]; 
(void)({ const Value t270810 = el2_107069; set(self, NM(324), t270810, SITE(178623)); t270810; });
(void)({ const Value t270811 = app_107070; set(self, NM(3524), t270811, SITE(178624)); t270811; });
(void)({ Value t270813 = ({ const Value t270812 = get(app_107070, NM(270), SITE(178625)); truthy(t270812) ? t270812 : get(app_107070, NM(1391), SITE(178626)); }); f4968(t270813, get(app_107070, NM(3992), SITE(178627))); });
(void)({ const Value t270814[] = {G.own6_4342}; call(G.useNames_4618, undefined, t270814, uint32_t(1)); });
(void)({ const Value t270821 = ({ const Value t270819 = ({ const Value t270817 = ({ const Value t270815[] = {({ const Value t270816[] = {TX(18110), TX(13391)}; construct(global(NM(3257), SITE(178629)), t270816, uint32_t(2)); })}; call(global(NM(1208), SITE(178628)), undefined, t270815, uint32_t(1)); }); ({ const Value t270818[] = {Value(function(w20708, "", 1, {}, 2))}; invoke(t270817, NM(1219), SITE(178630), t270818, uint32_t(1)); }); }); ({ const Value t270820[] = {Value(function(w20709, "", 1, {}, 2))}; invoke(t270819, NM(1219), SITE(178631), t270820, uint32_t(1)); }); }); ({ const Value t270822[] = {Value(function(w20710, "", 0, {}, 2))}; invoke(t270821, NM(2596), SITE(178632), t270822, uint32_t(1)); }); });
(void)({ const Value t270823 = listed({TX(2892)}); set(self, NM(53), t270823, SITE(178633)); t270823; });
(void)({ const Value t270824 = Value(object()); set(self, NM(1828), t270824, SITE(178634)); t270824; });
if (!truthy(({ const Value t270825 = global(NM(5), SITE(178635)); ({ const Value t270826[] = {TX(18111)}; invoke(t270825, NM(4023), SITE(178636), t270826, uint32_t(1)); }); }))) {
{
Value s2_107073 = ({ const Value t270827 = global(NM(5), SITE(178637)); ({ const Value t270828[] = {TX(18112)}; invoke(t270827, NM(39), SITE(178638), t270828, uint32_t(1)); }); });
(void)({ const Value t270829 = TX(18111); set(s2_107073, NM(49), t270829, SITE(178639)); t270829; });
(void)({ const Value t270837 = ({ Value t270836 = ({ Value t270835 = ({ Value t270834 = ({ Value t270833 = ({ Value t270832 = ({ Value t270831 = ({ Value t270830 = G.CSS8_5541; add(t270830, G.CSS_5219); }); add(t270831, G.CSS2_5270); }); add(t270832, G.CSS3_5344); }); add(t270833, G.CSS4_5376); }); add(t270834, G.CSS5_5401); }); add(t270835, G.CSS6_5415); }); add(t270836, G.CSS7_5529); }); set(s2_107073, NM(2316), t270837, SITE(178640)); t270837; });
(void)({ const Value t270838 = get(global(NM(5), SITE(178641)), NM(541), SITE(178642)); ({ const Value t270839[] = {s2_107073}; invoke(t270838, NM(2347), SITE(178643), t270839, uint32_t(1)); }); });
}
}
(void)({ const Value t270841 = ({ const Value t270840[] = {app_107070}; construct(G.ShopView_5221, t270840, uint32_t(1)); }); set(self, NM(360), t270841, SITE(178644)); t270841; });
(void)({ const Value t270843 = ({ const Value t270842[] = {app_107070, el2_107069, get(get(self, NM(360), SITE(178645)), NM(902), SITE(178646))}; construct(G.FilmView_5273, t270842, uint32_t(3)); }); set(self, NM(509), t270843, SITE(178647)); t270843; });
(void)({ const Value t270846 = ({ const Value t270844[] = {({ Obj* t270845 = object(3); copyInto(t270845, app_107070); t270845->put(NM(230), G.h3_5539); t270845->put(NM(902), get(get(self, NM(360), SITE(178648)), NM(902), SITE(178649))); Value{t270845}; }), Value(function(w20711, "", 1, {self}, 2))}; construct(G.FirstEvening_5358, t270844, uint32_t(2)); }); set(self, NM(4024), t270846, SITE(178650)); t270846; });
(void)({ const Value t270849 = ({ const Value t270847[] = {({ Obj* t270848 = object(2); copyInto(t270848, app_107070); t270848->put(NM(902), get(get(self, NM(360), SITE(178651)), NM(902), SITE(178652))); Value{t270848}; })}; construct(G.LastWeek_5405, t270847, uint32_t(1)); }); set(self, NM(75), t270849, SITE(178653)); t270849; });
(void)({ const Value t270852 = ({ const Value t270850[] = {({ Obj* t270851 = object(2); copyInto(t270851, app_107070); t270851->put(NM(902), get(get(self, NM(360), SITE(178654)), NM(902), SITE(178655))); Value{t270851}; })}; construct(G.WeekCard_5447, t270850, uint32_t(1)); }); set(self, NM(939), t270852, SITE(178656)); t270852; });
(void)({ const Value t270855 = ({ const Value t270853[] = {({ Obj* t270854 = object(3); copyInto(t270854, app_107070); t270854->put(NM(902), get(get(self, NM(360), SITE(178657)), NM(902), SITE(178658))); t270854->put(NM(2277), Value(function(w20712, "count", 1, {el2_107069}, 2))); Value{t270854}; })}; construct(G.Tin_5383, t270853, uint32_t(1)); }); set(self, NM(1741), t270855, SITE(178659)); t270855; });
(void)({ const Value t270858 = ({ const Value t270856[] = {el2_107069, ({ Obj* t270857 = object(9); copyInto(t270857, app_107070); t270857->put(NM(230), G.h3_5539); t270857->put(NM(902), get(get(self, NM(360), SITE(178660)), NM(902), SITE(178661))); t270857->put(NM(1991), Value(function(w20713, "ctx", 0, {self}, 2))); t270857->put(NM(846), Value(function(w20714, "me", 0, {self}, 2))); t270857->put(NM(1988), Value(function(w20715, "scene", 1, {self}, 2))); t270857->put(NM(1328), Value(function(w20716, "after", 2, {self}, 2))); t270857->put(NM(860), Value(function(w20717, "done", 2, {self}, 2))); t270857->put(NM(2273), Value(function(w20718, "closed", 0, {self}, 2))); Value{t270857}; })}; construct(G.StoryView_5531, t270856, uint32_t(2)); }); set(self, NM(2341), t270858, SITE(178662)); t270858; });
(void)({ const Value t270859 = get(el2_107069, NM(18), SITE(178663)); ({ const Value t270860[] = {TX(4531)}; invoke(t270859, NM(232), SITE(178664), t270860, uint32_t(1)); }); });
(void)({ const Value t270861 = el2_107069; ({ const Value t270862[] = {TX(4408), Value(function(w20719, "", 1, {self}, 2))}; invoke(t270861, NM(2355), SITE(178665), t270862, uint32_t(2)); }); });
(void)({ const Value t270863[] = {TX(18113), Value(function(w20720, "", 0, {el2_107069, self}, 2))}; call(global(NM(2355), SITE(178666)), undefined, t270863, uint32_t(2)); });
for (Walk t270864(listed({TX(4810), TX(4812), TX(4813), TX(18114)})); t270864.next();) { Value n3_107085 = t270864.now();
(void)({ const Value t270865 = el2_107069; ({ const Value t270866[] = {n3_107085, Value(function(w20721, "", 1, {n3_107085, app_107070}, 2)), Value(true)}; invoke(t270865, NM(2355), SITE(178667), t270866, uint32_t(3)); }); });
}
return self;
}
// function 171784
Value w20731(const Call& c) { (void)c;   const double id_107099 = num(c.fn->held_()[0]);  Value l_107101 = c[0]; 
return Value(equal(get(l_107101, NM(49), SITE(178874)), Value(id_107099)));
}
// function 171830
Value w20739(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t271205; t271205 = ({ const Value t271206 = get(G.Runs_4876, NM(939), SITE(179035)); if (t271206.none()) goto L271204; ({ const Value t271207[] = {Value(0.0)}; invoke(t271206, NM(2683), SITE(179036), t271207, uint32_t(1)); }); }); L271204: t271205; });
}
// function 172166
Value w20828(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107304 = c.fn->held_()[0];  Value c2_107309 = c[0]; 
return glue({TX(18239), get(c2_107309, NM(2053), SITE(179803)), TX(4840), ((std::fabs((num(get(c2_107309, NM(2053), SITE(179804))) - num(q2_107304))) < 0.005) ? TX(2415) : TX(2)), TX(4798), ({ const Value t271917[] = {element(({ const Value t271918 = get(c2_107309, NM(1953), SITE(179805)); ({ const Value t271919[] = {TX(1)}; invoke(t271918, NM(20), SITE(179806), t271919, uint32_t(1)); }); }), 0.0)}; call(G.h3_5539, undefined, t271917, uint32_t(1)); }), TX(13855), ({ const Value t271920 = get(c2_107309, NM(2053), SITE(179807)); ({ const Value t271921[] = {Value(2.0)}; invoke(t271920, NM(174), SITE(179808), t271921, uint32_t(1)); }); }), TX(18240)});
}
// burnHow 172594
Value w20935(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t272597 = get(get(G.S36_5579, NM(930), SITE(180485)), NM(927), SITE(180486)); truthy(t272597) ? t272597 : Value(!truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_5579, NM(110), SITE(180484)), Value(22.0)) ? TX(18396) : (truthy(({ const Value t272594 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t272595[] = {({ const Value t272596[] = {get(G.S36_5579, NM(110), SITE(180482))}; call(G.bodyOf_87, undefined, t272596, uint32_t(1)); })}; invoke(t272594, NM(277), SITE(180483), t272595, uint32_t(1)); }); })) ? TX(18397) : TX(18398))));
}
// function 172667
Value w20948(const Call& c) { Globals& G = *now_; (void)c;     Value h4_107537 = c[0]; 
return ({ const Value t272647 = G.store4_4336; ({ const Value t272648[] = {TX(18402), h4_107537}; invoke(t272647, NM(179), SITE(180554), t272648, uint32_t(2)); }); });
}
// function 173092
Value w20969(const Call& c) { Globals& G = *now_; (void)c;     Value e_107576 = c[0]; 
Value x_107577 = get(get(get(e_107576, NM(3546), SITE(180773)), NM(2363), SITE(180774)), NM(7), SITE(180775));
if (equal(x_107577, TX(4745))) {
(void)f6066(TX(192), undefined);
}
if (equal(x_107577, TX(13942))) {
{
(void)f6022();
(void)f6042();
}
}
if (equal(x_107577, TX(4737))) {
(void)f6042();
}
if (equal(x_107577, TX(4802))) {
(void)f6066(TX(4802), undefined);
}
if (equal(x_107577, TX(18464))) {
(void)f6066(TX(4802), Value(true));
}
if (equal(x_107577, TX(2415))) {
(void)({ const bool t272928 = true; set(({ const Value t272927[] = {TX(4762)}; call(G.__5552, undefined, t272927, uint32_t(1)); }), NM(952), Value(t272928), SITE(180776)); t272928; });
}
return undefined;
}
// level 174111
Value w21131(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18579), ({ const Value t273731 = ({ const Value t273729 = G.LEVELS3_4006; ({ const Value t273730[] = {Value(function(w21132, "", 2, {}, 2))}; invoke(t273729, NM(16), SITE(181598), t273730, uint32_t(1)); }); }); ({ const Value t273732[] = {TX(2)}; invoke(t273731, NM(17), SITE(181599), t273732, uint32_t(1)); }); }), TX(2694), (truthy(lengthOf(({ const Value t273734[] = {get(G.S36_5579, NM(422), SITE(181603)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t273734, uint32_t(2)); }), SITE(181604))) ? glue({TX(18580), get(G.S36_5579, NM(422), SITE(181600)), TX(18581), get(({ Value t273733 = G.LEVELS3_4006; element(t273733, get(G.S36_5579, NM(422), SITE(181601))); }), NM(64), SITE(181602)), TX(18582)}) : TX(2)), TX(18583)});
}
// padPage 174165
Value w21166(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107791 = ({ const Value t273954 = G.store4_4336; ({ const Value t273955[] = {TX(93), Value(object())}; invoke(t273954, NM(176), SITE(181841), t273955, uint32_t(2)); }); }); Value w_107792 = ({ const Value t273957 = G.chosen_5793; !truthy(t273957) ? t273957 : ({ const Value t273956[] = {G.chosen_5793}; call(G.doing_5795, undefined, t273956, uint32_t(1)); }); });
return glue({TX(18787), (truthy(get(G.pad2_5848, NM(101), SITE(181843))) ? (truthy(get(G.pad2_5848, NM(2442), SITE(181842))) ? TX(18788) : TX(18789)) : TX(18790)), TX(18791), ({ const Value t273958[] = {TX(18792), TX(18793), G.STEER_4549, ({ const Value t273959 = get(c2_107791, NM(2385), SITE(181844)); truthy(t273959) ? t273959 : Value(0.0); }), TX(18794)}; call(G.ask_5786, undefined, t273958, uint32_t(5)); }), ({ const Value t273960[] = {TX(18795), TX(18796), G.PEDALS_4550, ({ const Value t273961 = get(c2_107791, NM(2384), SITE(181845)); truthy(t273961) ? t273961 : Value(0.0); }), glue({TX(18797)})}; call(G.ask_5786, undefined, t273960, uint32_t(5)); }), (equal(call(G.feet2_5807, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(18798) : TX(2)), (truthy(get(G.pad2_5848, NM(101), SITE(181846))) ? call(G.rumbleAsk_5801, undefined, nullptr, uint32_t(0)) : TX(2)), TX(18799), ({ const Value t273962[] = {TX(12)}; call(G.padRow_5797, undefined, t273962, uint32_t(1)); }), TX(18800), G.PADPIC_5798, ({ const Value t273965 = ({ const Value t273963 = get(G.PLACES5_4547, NM(12), SITE(181847)); ({ const Value t273964[] = {Value(function(w21167, "", 2, {}, 2))}; invoke(t273963, NM(16), SITE(181848), t273964, uint32_t(1)); }); }); ({ const Value t273966[] = {TX(2)}; invoke(t273965, NM(17), SITE(181849), t273966, uint32_t(1)); }); }), ({ const Value t273969 = ({ const Value t273967 = get(G.PLACES5_4547, NM(300), SITE(181850)); ({ const Value t273968[] = {Value(function(w21168, "", 2, {}, 2))}; invoke(t273967, NM(16), SITE(181851), t273968, uint32_t(1)); }); }); ({ const Value t273970[] = {TX(2)}; invoke(t273969, NM(17), SITE(181852), t273970, uint32_t(1)); }); }), TX(18801), ({ const Value t273971[] = {TX(9)}; call(G.padRow_5797, undefined, t273971, uint32_t(1)); }), TX(18802), ({ const Value t273974 = ({ const Value t273972 = listed({listed({TX(14345), Value(0.0)}), listed({TX(14346), Value(2.0)})}); ({ const Value t273973[] = {Value(function(w21169, "", 1, {}, 2))}; invoke(t273972, NM(16), SITE(181853), t273973, uint32_t(1)); }); }); ({ const Value t273975[] = {TX(2)}; invoke(t273974, NM(17), SITE(181854), t273975, uint32_t(1)); }); }), TX(4786), (truthy(G.chosen_5793) ? glue({TX(18803), ({ const Value t273976 = G.pad2_5848; ({ const Value t273977[] = {G.chosen_5793}; invoke(t273976, NM(64), SITE(181855), t273977, uint32_t(1)); }); }), TX(2765), ({ const Value t273980 = ({ const Value t273978 = w_107792; ({ const Value t273979[] = {TX(2680)}; invoke(t273978, NM(17), SITE(181856), t273979, uint32_t(1)); }); }); truthy(t273980) ? t273980 : TX(3625); }), TX(18804), ({ const Value t273983 = ({ const Value t273981 = G.ACTIONS_4545; ({ const Value t273982[] = {Value(function(w21173, "", 1, {}, 2))}; invoke(t273981, NM(16), SITE(181857), t273982, uint32_t(1)); }); }); ({ const Value t273984[] = {TX(2)}; invoke(t273983, NM(17), SITE(181858), t273984, uint32_t(1)); }); }), TX(18805), (truthy(lengthOf(w_107792, SITE(181859))) ? TX(2) : TX(2415)), TX(18806)}) : TX(2)), TX(18610), ({ const Value t273985[] = {TX(18807), TX(18808), listed({listed({TX(1442), TX(18809)}), listed({TX(18810), TX(18811)}), listed({TX(18812), TX(18813)})}), (equal(get(G.pad2_5848, NM(387), SITE(181861)), TX(18814)) ? TX(1442) : get(G.pad2_5848, NM(387), SITE(181860)))}; call(G.ask_5786, undefined, t273985, uint32_t(4)); }), ({ const Value t273986[] = {TX(18815), TX(18816), listed({TX(18817), TX(18818), TX(18819)}), get(G.pad2_5848, NM(481), SITE(181862)), TX(18820)}; call(G.ask_5786, undefined, t273986, uint32_t(5)); }), TX(18821), ({ const Value t273989 = ({ const Value t273987 = G.ACTIONS_4545; ({ const Value t273988[] = {Value(function(w21174, "", 1, {}, 2))}; invoke(t273987, NM(16), SITE(181863), t273988, uint32_t(1)); }); }); ({ const Value t273990[] = {TX(2)}; invoke(t273989, NM(17), SITE(181864), t273990, uint32_t(1)); }); }), TX(2694), (truthy(lengthOf(({ const Value t273991 = global(NM(50), SITE(181865)); ({ const Value t273992[] = {({ const Value t273993 = get(c2_107791, NM(16), SITE(181866)); truthy(t273993) ? t273993 : Value(object()); })}; invoke(t273991, NM(442), SITE(181867), t273992, uint32_t(1)); }); }), SITE(181868))) ? TX(18822) : TX(2)), TX(18823), ({ const Value t273994 = G.pad2_5848; ({ const Value t273995[] = {add(TX(572), ({ const Value t273996 = G.pad2_5848; invoke(t273996, NM(1945), SITE(181869), nullptr, uint32_t(0)); }))}; invoke(t273994, NM(64), SITE(181870), t273995, uint32_t(1)); }); }), TX(18824), ({ const Value t273997 = G.pad2_5848; ({ const Value t273998[] = {add(TX(572), ({ const Value t273999 = G.pad2_5848; invoke(t273999, NM(1186), SITE(181871), nullptr, uint32_t(0)); }))}; invoke(t273997, NM(64), SITE(181872), t273998, uint32_t(1)); }); }), TX(18825), ({ const Value t274000 = G.pad2_5848; ({ const Value t274001[] = {TX(18826)}; invoke(t274000, NM(64), SITE(181873), t274001, uint32_t(1)); }); }), TX(3505), ({ const Value t274002 = G.pad2_5848; ({ const Value t274003[] = {TX(18827)}; invoke(t274002, NM(64), SITE(181874), t274003, uint32_t(1)); }); }), TX(18828), (truthy(get(({ const Value t274009[] = {TX(18856)}; call(global(NM(4058), SITE(181878)), undefined, t274009, uint32_t(1)); }), NM(2366), SITE(181879))) ? glue({TX(18829), ({ const Value t274007 = ({ const Value t274005 = ({ Arr* t274004 = array(21); t274004->push(listed({TX(18830), TX(4952)})); t274004->push(listed({TX(18831), TX(18832)})); t274004->push(listed({TX(18833), TX(18834)})); t274004->push(listed({TX(18835), TX(18836)})); t274004->push(listed({TX(932), TX(4847)})); t274004->push(listed({TX(1622), TX(18471)})); t274004->push(listed({TX(1891), TX(15972)})); t274004->push(listed({TX(1894), TX(18837)})); t274004->push(listed({TX(8711), TX(18838)})); t274004->push(listed({TX(18839), TX(18840)})); t274004->push(listed({TX(1893), TX(4938)})); t274004->push(listed({TX(1525), TX(18841)})); t274004->push(listed({TX(1440), TX(4944)})); t274004->push(listed({TX(16), TX(18842)})); t274004->push(listed({TX(1643), TX(18843)})); t274004->push(listed({TX(18844), TX(18845)})); t274004->push(listed({TX(18846), TX(18847)})); t274004->push(listed({TX(6695), TX(18848)})); t274004->push(listed({TX(18849), TX(18850)})); spread(t274004, (truthy(get(G.tour_5823, NM(1700), SITE(181875))) ? listed({listed({TX(18851), TX(18852)})}) : listed({listed({TX(18853), TX(18854)})}))); t274004->push(listed({TX(6401), TX(18855)})); Value{t274004}; }); ({ const Value t274006[] = {Value(function(w21175, "", 1, {}, 2))}; invoke(t274005, NM(16), SITE(181876), t274006, uint32_t(1)); }); }); ({ const Value t274008[] = {TX(2)}; invoke(t274007, NM(17), SITE(181877), t274008, uint32_t(1)); }); }), TX(18351)}) : TX(2))});
}
// controls 174240
Value w21190(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274107[] = {made(SHAPE(2904), {({ Obj* t274108 = object(2); copyInto(t274108, G.CONTROLS_5577); copyInto(t274108, ({ const Value t274109[] = {get(G.S36_5579, NM(2361), SITE(181930)), G.TOUCH_5813}; call(G.only_5814, undefined, t274109, uint32_t(2)); })); Value{t274108}; })})}; call(G.put5_5810, undefined, t274107, uint32_t(1)); });
(void)({ const Value t274110 = G.store4_4336; ({ const Value t274111[] = {TX(93), Value(object())}; invoke(t274110, NM(179), SITE(181931), t274111, uint32_t(2)); }); });
(void)f6077();
(void)f6058();
return undefined;
}
// function 175688
Value w21370(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5579, NM(2337), SITE(182664)))) {
return undefined;
}
Value h4_107983 = get(global(NM(5), SITE(182665)), NM(952), SITE(182666));
if (truthy(h4_107983)) {
{
(void)({ const Value t274871[] = {Value(0.0)}; call(G.setGas_5636, undefined, t274871, uint32_t(1)); });
(void)({ const Value t274872[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t274872, uint32_t(1)); });
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5738, undefined, nullptr, uint32_t(0));
(void)({ const Value t274873[] = {G.keyT_5707}; call(global(NM(1214), SITE(182667)), undefined, t274873, uint32_t(1)); });
(void)(G.keyT_5707 = Value(0.0));
if (truthy(({ const Value t274874 = G.cranking_5720; !truthy(t274874) ? t274874 : Value(!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t274875[] = {Value(false)}; call(G.crank6_5721, undefined, t274875, uint32_t(1)); });
}
(void)({ const Value t274876[] = {Value(false)}; call(G.horn2_5694, undefined, t274876, uint32_t(1)); });
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_107983)) {
(void)({ const Value t274877 = G.rum_5847; invoke(t274877, NM(523), SITE(182668), nullptr, uint32_t(0)); });
}
(void)({ const Value t274878 = G.host3_5560; ({ const Value t274879[] = {h4_107983}; invoke(t274878, NM(1444), SITE(182669), t274879, uint32_t(1)); }); });
if (truthy(({ const bool t274880 = !truthy(h4_107983); !t274880 ? Value(t274880) : call(G.stands4_5679, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f48, "townfolk.js:57 h4"},
{(const void*)f49, "townfolk.js:57 of3"},
{(const void*)f50, "townfolk.js:64 strider"},
{(const void*)w145, "germanykit.js:26 tube"},
{(const void*)f192, "germanyview.js:13 at14"},
{(const void*)f234, "alpsview.js:14 Y"},
{(const void*)f339, "road.js:138 open_"},
{(const void*)f418, "road.js:184 lanes2"}, {(const void*)w418, "road.js:184 lanes2"},
{(const void*)w568, "figure.js:207 cone"},
{(const void*)w591, "figure.js:211 umbrella"},
{(const void*)w779, "stationroom.js:81 function"},
{(const void*)w786, "stationroom.js:89 function"},
{(const void*)w856, "restplace.js:38 function"},
{(const void*)w859, "restplace.js:40 function"},
{(const void*)g897, "stationlocal.js:50 function"}, {(const void*)w897, "stationlocal.js:50 function"},
{(const void*)g913, "stationlocal.js:58 function"}, {(const void*)w913, "stationlocal.js:58 function"},
{(const void*)g1089, "stationlocal.js:167 function"}, {(const void*)w1089, "stationlocal.js:167 function"},
{(const void*)w1115, "stationwild.js:19 function"},
{(const void*)w1120, "stationwild.js:20 when"},
{(const void*)w1187, "stationwild.js:54 function"},
{(const void*)w1233, "stationwild.js:64 function"},
{(const void*)g1237, "stationwild.js:65 function"}, {(const void*)w1237, "stationwild.js:65 function"},
{(const void*)w1356, "stationmoonrest.js:38 function"},
{(const void*)w1368, "stationmoonrest.js:41 function"},
{(const void*)w1397, "stationmoon.js:16 function"},
{(const void*)w1398, "stationmoon.js:16 function"},
{(const void*)g1407, "stationmoon.js:18 function"}, {(const void*)w1407, "stationmoon.js:18 function"},
{(const void*)f1505, "africabeasts.js:100 horn3"},
{(const void*)w1582, "carart.js:1218 function"},
{(const void*)f1608, "carart.js:1286 limb3"},
{(const void*)f1664, "carart.js:1409 polish"},
{(const void*)f1755, "weather.js:217 find2"},
{(const void*)f1819, "roadcut.js:50 heap5"},
{(const void*)f1864, "roadpaint.js:47 g"}, {(const void*)w1864, "roadpaint.js:47 g"},
{(const void*)w1893, "roadpaint.js:69 function"},
{(const void*)w1924, "roadpaint.js:93 function"},
{(const void*)w1954, "light.js:140 function"},
{(const void*)f2046, "roadview.js:423 step4"},
{(const void*)w2172, "roadview.js:662 function"},
{(const void*)f2183, "roadview.js:680 more7"},
{(const void*)w2264, "roadview.js:263 function"},
{(const void*)f2401, "nevadaview.js:76 rough"},
{(const void*)w2441, "nevadaview.js:314 function"},
{(const void*)f2452, "nevadaland.js:35 season"}, {(const void*)w2452, "nevadaland.js:35 season"},
{(const void*)f2550, "nevadacanyon.js:54 parapet"},
{(const void*)w2564, "nevadacity.js:132 function"},
{(const void*)f2627, "africaview.js:87 counter2"},
{(const void*)f2645, "africaview.js:115 over9"}, {(const void*)w2645, "africaview.js:115 over9"},
{(const void*)w2715, "asiaview.js:98 function"},
{(const void*)f2792, "asiaplaces.js:58 h4"},
{(const void*)w2802, "asiaplaces.js:74 function"},
{(const void*)f2999, "moonlock.js:38 stepLocks"}, {(const void*)w2999, "moonlock.js:38 stepLocks"},
{(const void*)f3059, "mooncity.js:50 avenue2"},
{(const void*)f3060, "mooncity.js:52 tube5"},
{(const void*)w3093, "mooncity.js:106 function"},
{(const void*)f3197, "mooncity.js:211 shell"},
{(const void*)w3449, "japantokyo.js:101 function"},
{(const void*)f3597, "japansights.js:79 ferriswheel"}, {(const void*)w3597, "japansights.js:79 ferriswheel"},
{(const void*)f3747, "borewall.js:29 hoop"},
{(const void*)w3829, "sites.js:313 function"},
{(const void*)f3920, "form3.js:19 solid3"},
{(const void*)f4114, "lineup.js:11 y"},
{(const void*)f4150, "cast.js:51 L3"},
{(const void*)f4206, "meet.js:93 on13"},
{(const void*)w4425, "solid.js:61 function"},
{(const void*)f4527, "solid.js:137 m4"}, {(const void*)w4527, "solid.js:137 m4"},
{(const void*)f4626, "out.js:76 o"},
{(const void*)f4679, "rear.js:62 bar3"},
{(const void*)f4737, "carbook.js:17 sheet8"},
{(const void*)f4742, "order.js:9 order2"},
{(const void*)w4760, "garage.js:12 function"},
{(const void*)w4884, "builder.js:41 function"},
{(const void*)w4928, "story.js:524 standing2"},
{(const void*)w4973, "career.js:75 function"},
{(const void*)w4993, "career.js:283 function"},
{(const void*)f4995, "career.js:288 standings"},
{(const void*)w5043, "career.js:423 function"},
{(const void*)f5108, "career.js:738 k"},
{(const void*)f5112, "career.js:745 simOf"}, {(const void*)w5112, "career.js:745 simOf"},
{(const void*)w5226, "shopcal.js:15 function"},
{(const void*)w5338, "shopunder.js:33 at"},
{(const void*)w5406, "shopollie.js:94 function"},
{(const void*)w5422, "shopollie.js:141 at"},
{(const void*)w5439, "shopdrive.js:32 function"},
{(const void*)w5458, "shopdrive.js:40 function"},
{(const void*)w5464, "shopdrive.js:42 function"},
{(const void*)f5625, "shopshed.js:198 sink"},
{(const void*)w5643, "shopshed.js:219 fx"},
{(const void*)f5669, "shopshed.js:250 x"},
{(const void*)w5680, "shopshed.js:259 view"},
{(const void*)w5862, "shoplines.js:39 function"},
{(const void*)f5969, "shopfilm.js:50 filmsFor"},
{(const void*)w6153, "draw.js:83 evened"},
{(const void*)w6276, "dials2.js:42 back"},
{(const void*)w6343, "dials2.js:225 back"},
{(const void*)w6371, "dials2.js:303 function"},
{(const void*)f6391, "dials2.js:348 T4"},
{(const void*)w6396, "dials2.js:358 back"},
{(const void*)w6428, "dials2.js:427 function"},
{(const void*)w6449, "dials.js:26 oil"},
{(const void*)w6453, "dials.js:32 snail"},
{(const void*)w6485, "dials.js:87 function"},
{(const void*)w6598, "dials.js:313 live"},
{(const void*)w6656, "dials.js:411 function"},
{(const void*)w6797, "clocks.js:135 on"},
{(const void*)w6840, "clocks.js:234 clock"},
{(const void*)w6928, "beat.js:6 now"},
{(const void*)w6939, "ready.js:14 constructor"},
{(const void*)w6949, "ready.js:27 constructor"},
{(const void*)w6992, "motion.js:76 smear"},
{(const void*)w7172, "germanyview.js:86 function"},
{(const void*)w7201, "germanchurches.js:9 apse"},
{(const void*)w7283, "alpsview.js:7 sun"},
{(const void*)f7322, "alpsview.js:72 P14"},
{(const void*)w7334, "alpsview.js:79 function"},
{(const void*)w7348, "alpsview.js:123 cows"},
{(const void*)w7376, "alpsview.js:149 busstop"},
{(const void*)w7434, "germanysights.js:90 panels"},
{(const void*)f7501, "germanyland.js:30 dot3"},
{(const void*)w7751, "roadhorn.js:57 function"},
{(const void*)w7775, "roadfast.js:15 step"},
{(const void*)w7784, "roadfast.js:34 beside"},
{(const void*)w7800, "roadfast.js:67 function"},
{(const void*)w8145, "figure.js:121 jump"},
{(const void*)w8213, "roadbeasts.js:31 function"},
{(const void*)w8223, "nature.js:6 step"},
{(const void*)w8297, "moonsuit.js:16 DRESS"},
{(const void*)w8409, "restplace.js:15 function"},
{(const void*)w8462, "stationrest.js:30 function"},
{(const void*)g8481, "stationplays.js:71 function"}, {(const void*)w8481, "stationplays.js:71 function"},
{(const void*)w8493, "stationplays.js:80 function"},
{(const void*)w8549, "stationplays.js:112 when"},
{(const void*)w8602, "stationlife.js:72 now"},
{(const void*)w8661, "stationlife.js:144 table"},
{(const void*)w8750, "stationlife.js:246 function"},
{(const void*)w8833, "roadsky.js:74 biplane"},
{(const void*)w8853, "roadherd.js:17 function"},
{(const void*)w8874, "roadherd.js:69 herdsman"},
{(const void*)w8893, "bodylight.js:11 blur"},
{(const void*)f8946, "carart.js:1268 at14"},
{(const void*)w8965, "carart.js:1320 panes2"},
{(const void*)w8993, "carart.js:1336 vivid"},
{(const void*)w9015, "shopwrecks.js:1 hung"},
{(const void*)w9047, "shopthings.js:1 dog"},
{(const void*)w9051, "shopthings.js:1 engine"},
{(const void*)w9055, "shopthings.js:1 gearbox"},
{(const void*)w9172, "roadage.js:142 function"},
{(const void*)w9264, "clouds.js:95 function"},
{(const void*)w9319, "weather.js:168 floods"},
{(const void*)w9451, "weatherview.js:89 puddles"},
{(const void*)w9756, "roadview.js:95 function"},
{(const void*)w9823, "alpssights.js:42 function"},
{(const void*)w9837, "alpssights.js:62 icefall"},
{(const void*)w9841, "alpssights.js:69 newhut"},
{(const void*)w9902, "alpsvillage.js:65 overlift"},
{(const void*)w9925, "alpsland.js:10 lake2"},
{(const void*)w10038, "alpslittles.js:64 passdogs"},
{(const void*)w10096, "nevadaview.js:15 disc"},
{(const void*)w10183, "nevadaview.js:254 sleeper"},
{(const void*)w10229, "nevadaview.js:297 function"},
{(const void*)w10324, "nevadaregions.js:6 fall"},
{(const void*)w10337, "nevadaregions.js:40 species"},
{(const void*)w10429, "nevadasights.js:68 castlepark"},
{(const void*)w10472, "nevadasights.js:122 boneyard"},
{(const void*)w10535, "nevadalittles.js:22 tent"},
{(const void*)w10543, "nevadalittles.js:27 r"},
{(const void*)w10578, "nevadalittles.js:83 conjurer"},
{(const void*)f10701, "nevadacity.js:65 at14"},
{(const void*)w10749, "nevada.js:57 species"},
{(const void*)w10789, "africaplants.js:32 umbrella"},
{(const void*)w10891, "africalittles.js:62 pupils"},
{(const void*)w10936, "africaview.js:6 at5"},
{(const void*)w11006, "africaview.js:70 deadpan"},
{(const void*)f11041, "stalls.js:17 up6"},
{(const void*)w11113, "africamarket.js:43 function"},
{(const void*)w11130, "africamarket.js:83 function"},
{(const void*)w11259, "asiaview.js:323 pupils"},
{(const void*)w11271, "asiaview.js:344 buffalojam"},
{(const void*)w11272, "asiaview.js:345 angler"},
{(const void*)f11347, "asiaplaces.js:174 H6"}, {(const void*)w11347, "asiaplaces.js:174 H6"},
{(const void*)w11424, "africaplaces.js:11 function"},
{(const void*)w11558, "africa.js:24 scarp"},
{(const void*)f11671, "asiabazaar.js:72 roof4"},
{(const void*)w11730, "floridaview.js:12 begin"},
{(const void*)w11765, "floridaview.js:63 share3"},
{(const void*)w11807, "floridaview.js:183 airboats"},
{(const void*)f11826, "floridaview.js:204 rail_"},
{(const void*)w11846, "floridaview.js:230 boards"},
{(const void*)f12310, "moontown.js:25 r"},
{(const void*)w12317, "moontown.js:39 function"},
{(const void*)w12351, "moontown.js:74 ball3"},
{(const void*)w12425, "mooncity.js:87 PLANTER"},
{(const void*)w12481, "moonlockview.js:13 function"},
{(const void*)w12493, "moonlockview.js:27 racks"},
{(const void*)w12598, "dreamview.js:23 function"},
{(const void*)f12722, "japankit.js:74 post2"},
{(const void*)w12761, "japankit.js:181 seasonHue"},
{(const void*)w12861, "japanplaces.js:33 function"},
{(const void*)w12884, "japanplaces.js:53 pleasureship"},
{(const void*)w12910, "japanplaces.js:79 steamfield"},
{(const void*)w13087, "japanview.js:37 z"},
{(const void*)w13113, "japan.js:26 shore4"},
{(const void*)w13142, "track.js:10 grow"},
{(const void*)w13193, "stamps.js:57 function"},
{(const void*)f13245, "rails.js:62 r"}, {(const void*)w13245, "rails.js:62 r"},
{(const void*)w13459, "alive.js:18 paint"},
{(const void*)w13740, "moon.js:182 free"},
{(const void*)w13928, "wetland.js:6 function"},
{(const void*)w13965, "scene.js:63 function"},
{(const void*)w14011, "scene.js:116 function"},
{(const void*)w14014, "scene.js:116 function"},
{(const void*)w14165, "scene.js:252 function"},
{(const void*)w14228, "sky.js:11 paint"},
{(const void*)f14313, "traffic.js:12 c2"},
{(const void*)w14319, "traffic.js:15 function"},
{(const void*)w14345, "traffic.js:97 nose"},
{(const void*)w14352, "traffic.js:113 livery"},
{(const void*)w14354, "traffic.js:115 beam"},
{(const void*)w14425, "traffic.js:258 face"},
{(const void*)w14444, "traffic.js:280 nose"},
{(const void*)w14629, "traffic.js:609 back"},
{(const void*)w14680, "traffic.js:669 first"},
{(const void*)w14707, "eight.js:19 round10"},
{(const void*)w14770, "young.js:5 once2"},
{(const void*)w14915, "street.js:216 rear"},
{(const void*)w14919, "street.js:257 draw"},
{(const void*)w14955, "icons.js:3 function"},
{(const void*)w14961, "icons.js:7 el"},
{(const void*)w15237, "hoods.js:100 draw"},
{(const void*)w15246, "hoods.js:110 draw"},
{(const void*)w15402, "moonview.js:10 function"},
{(const void*)w15414, "moonview.js:46 under"},
{(const void*)w15495, "others.js:43 function"},
{(const void*)w15509, "others.js:68 pair"},
{(const void*)w15533, "rear.js:30 glassOf"},
{(const void*)w15596, "view.js:70 function"},
{(const void*)w15605, "view.js:73 function"},
{(const void*)w15664, "room.js:28 ring"},
{(const void*)w15691, "room.js:64 mirror"},
{(const void*)w15795, "cab.js:23 function"},
{(const void*)w15800, "cab.js:26 worn"},
{(const void*)f15875, "scene.js:87 m3"},
{(const void*)w15962, "scene.js:334 crashStep"},
{(const void*)w16015, "scene.js:574 extras"},
{(const void*)w16112, "ride.js:12 rest"},
{(const void*)w16200, "order.js:4 function"},
{(const void*)f16248, "garage.js:34 move3"},
{(const void*)w16252, "garage.js:37 f3"},
{(const void*)w16274, "garage.js:66 function"},
{(const void*)w16366, "crowd.js:241 young"},
{(const void*)w16460, "surroundlife.js:57 function"},
{(const void*)w16541, "surroundlife.js:143 function"},
{(const void*)w16580, "surroundlife.js:184 function"},
{(const void*)w16717, "surround.js:117 function"},
{(const void*)w16739, "surround.js:140 function"},
{(const void*)w16804, "surround.js:215 cast"},
{(const void*)w16925, "station.js:147 drop"},
{(const void*)w16954, "station.js:206 function"},
{(const void*)w16983, "radio.js:31 turn"},
{(const void*)f17027, "announcer.js:55 at14"},
{(const void*)w17037, "announcer.js:64 function"},
{(const void*)w17082, "announcer.js:103 function"},
{(const void*)w17233, "venue.js:93 clouds"},
{(const void*)f17239, "venue.js:107 q_"}, {(const void*)w17239, "venue.js:107 q_"},
{(const void*)w17367, "tour.js:40 depart"},
{(const void*)w17403, "tour.js:107 function"},
{(const void*)w17460, "tour.js:231 function"},
{(const void*)f17477, "hello.js:27 body3"},
{(const void*)w17549, "story.js:39 act"},
{(const void*)w17629, "story.js:193 act"},
{(const void*)w17652, "story.js:237 none"},
{(const void*)w17718, "story.js:339 tease"},
{(const void*)w17725, "story.js:353 only"},
{(const void*)w17807, "story.js:505 night9"},
{(const void*)w17859, "career.js:113 function"},
{(const void*)w17945, "career.js:313 spare3"},
{(const void*)w17951, "career.js:319 tellsOf"},
{(const void*)w17963, "career.js:348 asked4"},
{(const void*)w17970, "career.js:406 function"},
{(const void*)w18042, "career.js:495 text"},
{(const void*)w18096, "career.js:553 function"},
{(const void*)w18161, "career.js:613 function"},
{(const void*)w18201, "career.js:662 skyAt"},
{(const void*)w18258, "career.js:950 cond"},
{(const void*)w18272, "career.js:965 function"},
{(const void*)w18472, "careerrun.js:114 function"},
{(const void*)w18524, "shoprudy.js:72 function"},
{(const void*)w18539, "shopcar.js:5 constructor"},
{(const void*)w18633, "shopollie.js:1 rest"},
{(const void*)w18772, "shopollie.js:181 function"},
{(const void*)w18792, "shopollie.js:185 function"},
{(const void*)w18962, "shophome.js:98 function"},
{(const void*)w18966, "shophome.js:100 function"},
{(const void*)w18978, "shophome.js:123 at"},
{(const void*)w18986, "shophome.js:131 function"},
{(const void*)w19005, "shophome.js:137 function"},
{(const void*)w19038, "shopshed.js:6 kin2"},
{(const void*)w19153, "shopshed.js:213 function"},
{(const void*)w19168, "shopacts.js:8 on8"},
{(const void*)w19271, "shoplife.js:38 function"},
{(const void*)w19326, "shoplife.js:61 function"},
{(const void*)w19354, "shopvoice.js:75 clock3"},
{(const void*)f19370, "shopsound.js:30 read6"},
{(const void*)w19407, "shop.js:19 enter"},
{(const void*)w19438, "shop.js:56 w"},
{(const void*)w19447, "shop.js:59 function"},
{(const void*)w19575, "shopdeal.js:48 back"},
{(const void*)f19812, "firstevening.js:89 at14"},
{(const void*)w19881, "firstevening.js:186 function"},
{(const void*)w19896, "tin.js:16 function"},
{(const void*)w19999, "weekcard.js:26 walk3"},
{(const void*)w20035, "weekcard.js:73 over"},
{(const void*)w20043, "weekcard.js:84 function"},
{(const void*)w20054, "weekcard.js:95 live"},
{(const void*)w20192, "weekcard.js:185 doomtruth"},
{(const void*)w20202, "weekcard.js:191 function"},
{(const void*)w20251, "storyart.js:33 lamppost"},
{(const void*)w20345, "storyart.js:101 live"},
{(const void*)w20513, "storyart.js:189 photo"},
{(const void*)w20536, "storyart.js:196 wrist"},
{(const void*)w20583, "storyart.js:213 function"},
{(const void*)w20610, "storyart.js:221 function"},
{(const void*)w20658, "storyart.js:266 draw"},
{(const void*)w20707, "careerview.js:68 constructor"},
{(const void*)w20731, "careerview.js:91 function"},
{(const void*)w20739, "careerview.js:104 function"},
{(const void*)w20828, "careerview.js:201 function"},
{(const void*)w20935, "main.js:79 burnHow"},
{(const void*)w20948, "main.js:91 function"},
{(const void*)w20969, "main.js:191 function"},
{(const void*)w21131, "main.js:364 level"},
{(const void*)w21166, "main.js:388 padPage"},
{(const void*)w21190, "main.js:409 controls"},
{(const void*)w21370, "main.js:659 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
