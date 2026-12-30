#include "game.hpp"
// edges 9205
Value f29(Value w_7196, Value t_7197) { Globals& G = *now_; 
if (truthy(get(t_7197, NM(86), SITE(179)))) {
return get(t_7197, NM(86), SITE(180));
}
Value id_7198 = get(get(w_7196, NM(78), SITE(181)), NM(49), SITE(182)); Value c2_7199 = ({ const Value t271 = w_7196; ({ const Value t272[] = {Value((num(({ Value t273 = get(t_7197, NM(77), SITE(183)); add(t273, get(t_7197, NM(75), SITE(184))); })) / 2.0))}; invoke(t271, NM(87), SITE(185), t272, uint32_t(1)); }); });
Value e_7200 = ({ const Value t274 = element(G.EDGE_302, id_7198); truthy(t274) ? t274 : get(G.EDGE_302, NM(88), SITE(186)); });
if ((equal(id_7198, TX(34)) && equal(get(c2_7199, NM(89), SITE(187)), TX(52)))) {
(void)(e_7200 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7198, TX(53)) && !truthy(get(get(c2_7199, NM(90), SITE(188)), NM(91), SITE(189))))) {
(void)(e_7200 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7198, TX(33)) && equal(get(c2_7199, NM(89), SITE(190)), TX(54)))) {
(void)(e_7200 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t277 = listed({({ Value t275 = get(t_7197, NM(77), SITE(191)); add(t275, element(e_7200, 0.0)); }), Value(({ Value t276 = get(t_7197, NM(75), SITE(192)); (num(t276) - num(element(e_7200, 1.0))); }))}); set(t_7197, NM(86), t277, SITE(193)); t277; });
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
// fill 10321
Value w119(const Call& c) { (void)c; Value self = c.self;  const Value own8_7788 = c.fn->held_()[0]; Box* told5_7792 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_7784 = c.fn->held_()[3]; const Value Y_7785 = c.fn->held_()[4]; const Value out10_7787 = c.fn->held_()[5]; Box* n3_7793 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_7877 = c[0]; Value r_7878 = c[1]; 
(void)({ const Value t1135 = get(own8_7788, NM(161), SITE(761)); ({ const Value t1136[] = {self, argumentsOf(c)}; invoke(t1135, NM(227), SITE(762), t1136, uint32_t(2)); }); });
if (truthy(({ const Value t1137 = q2_7877; !truthy(t1137) ? t1137 : Value(equal(Value(kindOf(q2_7877)), TX(98))); }))) {
return undefined;
}
if (truthy(told5_7792->v)) {
return undefined;
}
(void)(told5_7792->v = Value(true));
for (Walk t1138(subs_7790->v); t1138.next();) { Value l_7879 = t1138.now();
(void)f107(l_7879, self, X_7784, Y_7785, out10_7787, n3_7793);
}
return undefined;
}
// modern 12743
Value f226(Value P14_8794, double a2_8795, double w_8796, double h4_8797, double i_8798, Value m3_8799, Value shops_8800) { 
Value q2_8802 = ({ Value t2835 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2835, double(i32((num(f227(1.0, i_8798)) * 5.0)) | i32(0.0))); }); double g_8803 = (truthy(shops_8800) ? 3.8 : 1.0); double fl_8804 = Jmax(1.0, std::floor(((h4_8797 - g_8803) / 2.72))); double up6_8805 = (((h4_8797 - g_8803) - 0.3) / fl_8804); double n3_8806 = Jmax(2.0, Jround((w_8796 / 2.6)));
(void)({ const Value t2836 = P14_8794; ({ const Value t2837[] = {Value(a2_8795), Value((-1.0)), Value(w_8796), Value((h4_8797 + 1.0)), q2_8802}; invoke(t2836, NM(82), SITE(1823), t2837, uint32_t(5)); }); });
(void)({ const Value t2838 = P14_8794; ({ const Value t2839[] = {Value((a2_8795 - 0.3)), Value(h4_8797), Value((w_8796 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2838, NM(82), SITE(1824), t2839, uint32_t(5)); }); });
if (less(f227(2.0, i_8798), Value(0.4), 0)) {
(void)({ const Value t2840 = P14_8794; ({ const Value t2841[] = {Value((a2_8795 + (w_8796 * 0.2))), Value((h4_8797 + 0.4)), Value((w_8796 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2840, NM(82), SITE(1825), t2841, uint32_t(5)); }); });
}
if ((less(m3_8799, Value(3.0), 1) && less(f227(3.0, i_8798), Value(0.5), 0))) {
(void)({ const Value t2842 = P14_8794; ({ const Value t2843[] = {Value((a2_8795 + (w_8796 * 0.42))), Value(g_8803), Value((w_8796 * 0.16)), Value((h4_8797 - g_8803)), ({ const Value t2844 = q2_8802; ({ const Value t2845[] = {Value(function(w228, "", 1, {}, 2))}; invoke(t2844, NM(16), SITE(1826), t2845, uint32_t(1)); }); }), Value(false)}; invoke(t2842, NM(82), SITE(1827), t2843, uint32_t(6)); }); });
}
(void)({ const Value t2846 = P14_8794; ({ const Value t2847[] = {Value((a2_8795 + 0.7)), Value((g_8803 + 0.7)), Value(n3_8806), Value(fl_8804), Value(((w_8796 - 1.0) / n3_8806)), Value(up6_8805), Value(1.5), Value(1.5), Value(((i_8798 * 3.0) + 5.0)), (less(m3_8799, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2846, NM(254), SITE(1828), t2847, uint32_t(10)); }); });
if ((less(m3_8799, Value(3.0), 1) && less(f227(4.0, i_8798), Value(0.45), 0))) {
{ double f3_8809 = 0.0;
for (; (f3_8809 < fl_8804); (f3_8809 = (f3_8809 + 1.0))) {
(void)({ const Value t2849 = P14_8794; ({ const Value t2850[] = {Value((a2_8795 + 0.4)), Value(((g_8803 + 0.35) + (f3_8809 * up6_8805))), Value((((w_8796 - 1.0) / n3_8806) + 2.1)), Value(0.95), ({ Value t2851 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2851, double(i32((num(f227(5.0, i_8798)) * 3.0)) | i32(0.0))); })}; invoke(t2849, NM(82), SITE(1829), t2850, uint32_t(5)); }); });
} }
}
return undefined;
}
// Yb 16859
double f276(Value b_9223, Value y_9195, Value m3_9196) { 
return (num(y_9195) - (num(b_9223) * num(m3_9196)));
}
Value w276(const Call& c) { (void)c; const Value y_9195 = c.fn->held_()[0]; const Value m3_9196 = c.fn->held_()[1]; return Value(f276(c[0], y_9195, m3_9196)); }
// find2 19413
Value f405(Value s2_9898, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
if (truthy(({ const Value t5150 = ({ const Value t5149 = here3_9459->v; !truthy(t5149) ? t5149 : Value(less(s2_9898, get(here3_9459->v, NM(98), SITE(3252)), 3)); }); !truthy(t5150) ? t5150 : Value(less(s2_9898, get(here3_9459->v, NM(75), SITE(3253)), 0)); }))) {
return here3_9459->v;
}
double j_9899 = std::floor((num(s2_9898) / G.J2_662)); Value l_9900 = f368(Value(j_9899), journeys9_9430, JOURNEYS_9424, seed2_9420);
double i_9901 = (num(lengthOf(l_9900, SITE(3254))) - 1.0);
while (((i_9901 > 0.0) && less(get(element(l_9900, i_9901), NM(98), SITE(3255)), s2_9898, 1))) {
(i_9901 = (i_9901 - 1.0));
}
return (here3_9459->v = f404(f373(j_9899, i_9901, N8_9438), chapters_9432, build9_9456));
}
Value w405(const Call& c) { (void)c; Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f405(c[0], here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// profile2 19609
Value f440(Value a2_10028, Value b_10029, Value n3_10030, Value height_9462, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value l_10031 = ({ const Value t5314[] = {add(n3_10030, Value(1.0))}; construct(global(NM(510), SITE(3412)), t5314, uint32_t(1)); });
{ double i_10032 = 0.0;
for (; less(Value(i_10032), n3_10030, 2); (i_10032 = (i_10032 + 1.0))) {
(void)({ double t5318 = i_10032; ({ const Value t5317 = f407(add(a2_10028, Value((({ double t5316 = (num(b_10029) - num(a2_10028)); (t5316 * i_10032); }) / num(n3_10030)))), find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); put(l_10031, Value(t5318), t5317); t5317; }); });
} }
return l_10031;
}
Value w440(const Call& c) { (void)c; const Value height_9462 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f440(c[0], c[1], c[2], height_9462, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// function 19619
Value w445(const Call& c) { (void)c;   const double x_10044 = num(c.fn->held_()[0]);  Value w_10045 = c[0]; 
return Value((less(Value(x_10044), get(w_10045, NM(7), SITE(3419)), 3) && less(Value(x_10044), get(w_10045, NM(75), SITE(3420)), 0)));
}
// ext 25690
Value w583(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value area5_10979 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ double t7880 = (num(x_10984) - 0.07); f555(Value(t7880), Value((num(y_10985) - 0.4)), 0.14, 0.36, TX(366), undefined, area5_10979); });
(void)({ double t7881 = (num(x_10984) - 0.03); f555(Value(t7881), Value((num(y_10985) - 0.04)), 0.06, 0.06, TX(367), Value(false), area5_10979); });
(void)f556(listed({listed({x_10984, y_10985}), listed({add(x_10984, Value(0.1)), add(y_10985, Value(0.08))}), listed({add(x_10984, Value(0.22)), add(y_10985, Value(0.04))})}), 0.03, TX(367), line8_10977, c2_10973, w_10974);
return undefined;
}
// shopCard 30232
Value f820(Value K_12458, Value i_12459, double shop2_12460, Value level2_12461, Value hush2_12462) { Globals& G = *now_; 
const Value t12866 = K_12458; needObject(t12866); Value css12_12463 = get(t12866, NM(233), SITE(8232)); Value mixc16_12464 = get(t12866, NM(234), SITE(8233)); Value L3_12465 = get(t12866, NM(171), SITE(8234)); Value line8_12466 = get(t12866, NM(48), SITE(8235)); Value c2_12467 = get(t12866, NM(128), SITE(8236)); Value world_12468 = get(t12866, NM(119), SITE(8237)); Value ink_12469 = ({ const Value t12867[] = {({ const Value t12868[] = {line8_12466, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12464, undefined, t12868, uint32_t(3)); }), Value(0.9)}; call(css12_12463, undefined, t12867, uint32_t(2)); }); Value box10_12470 = f807(K_12458, i_12459, ink_12469, level2_12461); Value look7_12471 = ({ const Value t12869 = get(get(world_12468, NM(78), SITE(8238)), NM(522), SITE(8239)); truthy(t12869) ? t12869 : Value(object()); }); Value own8_12472 = ({ const Value t12871 = ({ Value t12870 = G.LOOK3_1071; element(t12870, get(i_12459, NM(91), SITE(8240))); }); truthy(t12871) ? t12871 : get(G.LOOK3_1071, NM(522), SITE(8241)); }); Value T4_12473 = ({ const Value t12872[] = {K_12458, i_12459, look7_12471, ink_12469}; call(G.tint_1056, undefined, t12872, uint32_t(4)); });
(void)({ const Value t12873 = Value(function(w821, "", 1, {world_12468, i_12459, K_12458, T4_12473, box10_12470, hush2_12462}, 2)); set(T4_12473, NM(419), t12873, SITE(8242)); t12873; });
(void)({ const Value t12874 = c2_12467; invoke(t12874, NM(31), SITE(8243), nullptr, uint32_t(0)); });
if (truthy(shop2_12460)) {
(void)({ const Value t12876 = ({ const Value t12875 = get(look7_12471, NM(360), SITE(8244)); truthy(t12875) ? t12875 : get(own8_12472, NM(360), SITE(8245)); }); ({ const Value t12877[] = {K_12458, i_12459, ({ const Value t12878[] = {get(G.AT_1053, NM(360), SITE(8246))}; call(box10_12470, undefined, t12878, uint32_t(1)); }), T4_12473}; call(t12876, undefined, t12877, uint32_t(4)); }); });
} else {
(void)({ const Value t12880 = ({ const Value t12879 = get(look7_12471, NM(477), SITE(8247)); truthy(t12879) ? t12879 : G.price_6043; }); ({ const Value t12881[] = {K_12458, i_12459, ({ const Value t12882[] = {Value(26.3)}; call(box10_12470, undefined, t12882, uint32_t(1)); }), T4_12473, Value((-58.0))}; call(t12880, undefined, t12881, uint32_t(5)); }); });
}
(void)({ const Value t12883 = c2_12467; invoke(t12883, NM(38), SITE(8248), nullptr, uint32_t(0)); });
return undefined;
}
// filler 30810
Value f835(Value K_12538, Value i_12539, Value me_12540, Value s2_12541, Value len2_12542, Value ahead3_12543) { Globals& G = *now_; if (missing(ahead3_12543)) ahead3_12543 = Value(false); 
if ((!truthy(me_12540) || (!equal(get(me_12540, NM(520), SITE(8380)), TX(657)) && !truthy(({ const bool t13073 = equal(get(me_12540, NM(520), SITE(8381)), TX(658)); !t13073 ? Value(t13073) : get(me_12540, NM(197), SITE(8382)); }))))) {
return null;
}
const Value t13074 = K_12538; needObject(t13074); Value c2_12544 = get(t13074, NM(128), SITE(8383)); double z_12545 = 17.35; const Value t13076 = listOf(({ const Value t13075[] = {len2_12542}; call(G.capOf_1079, undefined, t13075, uint32_t(1)); })); Value x_12546 = element(t13076, 0.0); Value near13_12547 = element(t13076, 1.0); double px3_12548 = ({ Value t13078 = ({ const Value t13077[] = {i_12539, get(me_12540, NM(881), SITE(8384))}; call(G.dockAt_678, undefined, t13077, uint32_t(2)); }); (num(t13078) - num(get(i_12539, NM(77), SITE(8385)))); });
return listed({Value(z_12545), Value(function(w836, "", 0, {K_12538, Value(z_12545), i_12539, s2_12541, x_12546, Value(px3_12548), ahead3_12543, near13_12547, c2_12544, me_12540}, 2))});
}
// show4 30931
Value f851(double z_12640, double x02_12641, Value x12_12642, Value draw4_12643, Value box10_12629, Value out10_12630, Value c2_12621) { 
Value B12_12644 = ({ const Value t13278[] = {Value(z_12640)}; call(box10_12629, undefined, t13278, uint32_t(1)); });
if (truthy(({ const Value t13279 = B12_12644; ({ const Value t13280[] = {Value(x02_12641), x12_12642}; invoke(t13279, NM(874), SITE(8546), t13280, uint32_t(2)); }); }))) {
(void)({ const Value t13281 = out10_12630; ({ const Value t13282[] = {listed({Value(z_12640), Value(function(w852, "", 0, {c2_12621, draw4_12643, B12_12644}, 2))})}; invoke(t13281, NM(2), SITE(8547), t13282, uint32_t(1)); }); });
}
return undefined;
}
// fill 31052
Value f882(Value list5_12766, Value col_12767, double al_12768, Value c2_12721, Value K_12715, Value X_12729, Value Y_12730, double T4_12726, Value css12_12722) { if (missing(al_12768)) al_12768 = 1.0; 
if ((!truthy(({ Value t13529; t13529 = ({ const Value t13530 = list5_12766; if (t13530.none()) goto L13528; lengthOf(t13530, SITE(8695)); }); L13528: t13529; })) || (al_12768 < 0.02))) {
return undefined;
}
(void)({ const Value t13531 = c2_12721; invoke(t13531, NM(159), SITE(8696), nullptr, uint32_t(0)); });
for (Walk t13532(list5_12766); t13532.next();) { Value q2_12769 = t13532.now();
(void)({ const Value t13533 = K_12715; ({ const Value t13534[] = {c2_12721, q2_12769, X_12729, Y_12730, Value(T4_12726)}; invoke(t13533, NM(278), SITE(8697), t13534, uint32_t(5)); }); });
}
(void)({ const Value t13536 = ({ const Value t13535[] = {col_12767, Value(al_12768)}; call(css12_12722, undefined, t13535, uint32_t(2)); }); set(c2_12721, NM(25), t13536, SITE(8698)); t13536; });
(void)({ const Value t13537 = c2_12721; invoke(t13537, NM(161), SITE(8699), nullptr, uint32_t(0)); });
return undefined;
}
// function 31726
Value w955(const Call& c) { (void)c;     Value q2_12974 = c[0]; 
return get(q2_12974, NM(858), SITE(9281));
}
// function 31977
Value w993(const Call& c) { (void)c;     Value a2_13053 = c[0]; 
return ({ const Value t15119 = a2_13053; ({ const Value t15120[] = {Value(1.0)}; invoke(t15119, NM(922), SITE(9636), t15120, uint32_t(1)); }); });
}
// function 32821
Value w1127(const Call& c) { (void)c;   const Value p_13338 = c.fn->held_()[0];  Value b_13339 = c[0]; 
return ({ const Value t17060 = b_13339; ({ const Value t17061[] = {p_13338, Value(3.0)}; invoke(t17060, NM(920), SITE(10917), t17061, uint32_t(2)); }); });
}
// function 33085
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13402 = c.fn->held_()[0]; const Value i_13427 = c.fn->held_()[1]; const Value a2_13426 = c.fn->held_()[2]; const Value D9_13404 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17724 = S37_13402; ({ const Value t17725[] = {Value((num(i_13427) * 0.5))}; invoke(t17724, NM(854), SITE(11391), t17725, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17726 = a2_13426; ({ const Value t17727[] = {Value((num(D9_13404) - (num(i_13427) * 0.6))), get(G.Z_1125, NM(111), SITE(11392)), made(SHAPE(191), {Value(true)})}; invoke(t17726, NM(916), SITE(11393), t17727, uint32_t(3)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33216
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13441 = c.fn->held_()[0]; const Value c2_13445 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17851 = a2_13441; ({ const Value t17852[] = {Value((num(get(c2_13445, NM(7), SITE(11483))) - 0.6)), get(c2_13445, NM(84), SITE(11484))}; invoke(t17851, NM(916), SITE(11485), t17852, uint32_t(2)); }); })});
(void)({ const bool t17853 = true; set(a2_13441, NM(926), Value(t17853), SITE(11486)); t17853; });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34528
static Sleeper g1321(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13811 = c.fn->held_()[0]; const Value S37_13803 = c.fn->held_()[1]; const Value i_13812 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20558 = a2_13811; ({ const Value t20559[] = {Value(({ Value t20560 = add(get(S37_13803, NM(7), SITE(13294)), Value(3.0)); (num(t20560) - (num(i_13812) * 0.8)); })), get(a2_13811, NM(108), SITE(13295)), made(SHAPE(181), {Value(0.8)})}; invoke(t20558, NM(916), SITE(13296), t20559, uint32_t(3)); }); })});
(void)({ const double t20561 = 1.0; set(a2_13811, NM(758), Value(t20561), SITE(13297)); t20561; });
(void)(co_await Each{({ const Value t20562 = S37_13803; ({ const Value t20563[] = {({ const Value t20564 = S37_13803; ({ const Value t20565[] = {Value(12.0), Value(20.0)}; invoke(t20564, NM(115), SITE(13298), t20565, uint32_t(2)); }); })}; invoke(t20562, NM(854), SITE(13299), t20563, uint32_t(1)); }); })});
(void)({ const double t20566 = 0.0; set(a2_13811, NM(758), Value(t20566), SITE(13300)); t20566; });
(void)(co_await Each{({ const Value t20567 = a2_13811; ({ const Value t20568[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t20567, NM(922), SITE(13301), t20568, uint32_t(2)); }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34824
Value w1350(const Call& c) { (void)c;     Value a2_13922 = c[0]; 
return ({ const Value t21238 = ({ 0.0; undefined; }); set(a2_13922, NM(57), t21238, SITE(13708)); t21238; });
}
// function 34895
Value w1366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13951 = c.fn->held_()[0];  Value a2_13958 = c[0]; 
return ({ const Value t21424[] = {S37_13951, a2_13958, add(get(a2_13958, NM(7), SITE(13824)), Value(0.1)), Value(0.8)}; call(G.leap_6065, undefined, t21424, uint32_t(4)); });
}
// bound 36333
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14067 = c[0]; Value a2_14068 = c[1]; Value x_14069 = c[2]; Value t22166 = c[3]; if (t22166.undef()) t22166 = Value(0.34); Value high4_14070 = t22166; 
double d_14071 = (less(x_14069, get(a2_14068, NM(7), SITE(14319)), 1) ? 1.0 : (-1.0));
(void)({ const double t22167 = d_14071; set(a2_14068, NM(114), Value(t22167), SITE(14320)); t22167; });
while ((((num(x_14069) - num(get(a2_14068, NM(7), SITE(14321)))) * d_14071) > 0.05)) {
{
{ double n3_14076 = 0.0;
for (; truthy(({ const bool t22172 = (n3_14076 < 600.0); !t22172 ? Value(t22172) : ({ const Value t22169 = get(S37_14067, NM(871), SITE(14322)); ({ const Value t22170[] = {({ Value t22171 = get(a2_14068, NM(7), SITE(14323)); add(t22171, Value((d_14071 * Jmin(1.8, (std::fabs((num(x_14069) - num(get(a2_14068, NM(7), SITE(14324))))) + 0.3))))); }), get(a2_14068, NM(108), SITE(14325)), get(a2_14068, NM(7), SITE(14326)), get(a2_14068, NM(108), SITE(14327))}; invoke(t22169, NM(939), SITE(14328), t22170, uint32_t(4)); }); }); })); (n3_14076 = (n3_14076 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14072 = 0.0;
Value x02_14073 = get(a2_14068, NM(7), SITE(14329)); double w_14074 = Jmin(1.5, std::fabs((num(x_14069) - num(x02_14073)))); double T4_14075 = (2.0 * std::sqrt(((2.0 * num(high4_14070)) / 1.62)));
(void)({ const Value t22173 = TX(950); set(a2_14068, NM(113), t22173, SITE(14330)); t22173; });
while ((t_14072 < 1.0)) {
{
(void)(t_14072 = Jmin(1.0, ({ double t22174 = t_14072; (t22174 + (num((co_await Rest{undefined})) / T4_14075)); })));
(void)({ const Value t22175 = add(x02_14073, Value(((d_14071 * w_14074) * t_14072))); set(a2_14068, NM(7), t22175, SITE(14331)); t22175; });
(void)({ const double t22178 = ({ double t22177 = ({ double t22176 = (4.0 * num(high4_14070)); (t22176 * t_14072); }); (t22177 * (1.0 - t_14072)); }); set(a2_14068, NM(632), Value(t22178), SITE(14332)); t22178; });
}
}
(void)({ const double t22179 = 0.0; set(a2_14068, NM(632), Value(t22179), SITE(14333)); t22179; });
(void)({ const Value t22180 = TX(61); set(a2_14068, NM(113), t22180, SITE(14334)); t22180; });
(void)(co_await Each{({ const Value t22181 = S37_14067; ({ const Value t22182[] = {Value(0.16)}; invoke(t22181, NM(854), SITE(14335), t22182, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36540
Value w1426(const Call& c) { (void)c;     Value a2_14164 = c[0]; Value i_14165 = c[1]; 
return ({ const Value t22695 = a2_14164; ({ const Value t22696[] = {Value((truthy(double(i32(num(i_14165)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t22695, NM(922), SITE(14656), t22696, uint32_t(1)); }); });
}
// beside2 36881
Value f1476(Value L3_14327, Value a2_14328, Value x_14329, Value z_14330, Value sit2_14331) { Globals& G = *now_; if (missing(sit2_14331)) sit2_14331 = Value(false); 
const Value t23297 = listOf(({ const Value t23296 = f1462(a2_14328); truthy(t23296) ? t23296 : listed({Value(0.2), Value(0.15)}); })); Value w_14332 = element(t23297, 0.0); Value d_14333 = element(t23297, 1.0);
Value first3_14335 = f1477(x_14329, z_14330, L3_14327, a2_14328, sit2_14331, w_14332, d_14333);
if (!truthy(first3_14335)) {
return listed({x_14329, z_14330});
}
if ((equal(get(first3_14335, NM(64), SITE(15075)), TX(1332)) && !truthy(get(a2_14328, NM(944), SITE(15076))))) {
return listed({x_14329, z_14330});
}
Value P14_14336 = get(L3_14327, NM(927), SITE(15077)); double top2_14337 = (equal(get(P14_14336, NM(56), SITE(15078)), TX(41)) ? 27.8 : 24.2); double away3_14338 = ({ const double t23298 = Jsign((num(get(a2_14328, NM(7), SITE(15079))) - num(x_14329))); truthy(t23298) ? t23298 : 1.0; });
if (equal(get(first3_14335, NM(64), SITE(15080)), TX(660))) {
return f1476(L3_14327, a2_14328, x_14329, Value(24.45), sit2_14331);
}
for (Walk t23299(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t23299.next();) { Value r_14342 = t23299.now();
for (Walk t23300(listed({listed({Value(away3_14338), Value(0.0)}), listed({Value((-away3_14338)), Value(0.0)}), listed({Value((away3_14338 * 0.7)), Value((-0.45))}), listed({Value(((-away3_14338) * 0.7)), Value((-0.45))}), listed({Value((away3_14338 * 0.7)), Value(0.4)}), listed({Value(((-away3_14338) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t23300.next();) { const Value t23301 = listOf(t23300.now()); Value u_14343 = element(t23301, 0.0); Value v_14344 = element(t23301, 1.0);
{
Value X_14345 = add(x_14329, Value((num(u_14343) * num(r_14342)))); Value Z6_14346 = add(z_14330, Value((num(v_14344) * num(r_14342))));
if ((less(Z6_14346, ({ const Value t23302[] = {Value(top2_14337), z_14330}; call(G.max7_1144, undefined, t23302, uint32_t(2)); }), 1) || less(Z6_14346, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1477(X_14345, Z6_14346, L3_14327, a2_14328, sit2_14331, w_14332, d_14333)) && !truthy(({ const Value t23303 = L3_14327; ({ const Value t23304[] = {X_14345, Z6_14346, X_14345, add(Z6_14346, Value(9.0))}; invoke(t23303, NM(939), SITE(15081), t23304, uint32_t(4)); }); }))) && !truthy(({ const Value t23305 = L3_14327; ({ const Value t23306[] = {X_14345, Z6_14346}; invoke(t23305, NM(979), SITE(15082), t23306, uint32_t(2)); }); }))) && !truthy(({ const Value t23307[] = {L3_14327, X_14345, Z6_14346}; call(G.ours_1157, undefined, t23307, uint32_t(3)); })))) {
return listed({X_14345, Z6_14346});
}
}
}
}
return listed({x_14329, z_14330});
}
// function 41708
Value w1561(const Call& c) { (void)c;     Value a2_15089 = c[0]; Value b_15090 = c[1]; 
return add(a2_15089, b_15090);
}
// function 50160
Value w1762(const Call& c) { (void)c;     Value p_16988 = c[0]; 
return element(p_16988, 1.0);
}
// function 53392
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const bool flat10_17985 = truthy(c.fn->held_()[0]); const double X02_17990 = num(c.fn->held_()[1]); const double soft9_17981 = num(c.fn->held_()[2]); const double W8_17988 = num(c.fn->held_()[3]); const Value hx7_17986 = c.fn->held_()[4]; const double Y02_17991 = num(c.fn->held_()[5]); const double Hh_17989 = num(c.fn->held_()[6]); const Value css12_17954 = c.fn->held_()[7]; const Value mixc16_17955 = c.fn->held_()[8]; const Value BLACK22_17960 = c.fn->held_()[9]; const Value c2_17950 = c.fn->held_()[10]; const double r_17992 = num(c.fn->held_()[11]); const Value L3_17956 = c.fn->held_()[12]; const Value now4_17969 = c.fn->held_()[13];  Value k_17993 = c[0]; Value n3_17994 = c[1]; 
Value cx_17995 = (flat10_17985 ? Value(((X02_17990 + (soft9_17981 / 2.0)) + ((W8_17988 * num(add(n3_17994, Value(0.5)))) / 3.0))) : hx7_17986); double cy_17996 = (flat10_17985 ? (Y02_17991 + (Hh_17989 / 2.0)) : (Y02_17991 + ((Hh_17989 * num(add(n3_17994, Value(0.5)))) / 3.0))); bool on13_17997 = f1928(k_17993, now4_17969);
(void)({ const Value t30988 = (on13_17997 ? ({ const Value t30985[] = {element(G.LAMP3_1616, k_17993)}; call(css12_17954, undefined, t30985, uint32_t(1)); }) : ({ const Value t30986[] = {({ const Value t30987[] = {element(G.LAMP3_1616, k_17993), BLACK22_17960, Value(0.82)}; call(mixc16_17955, undefined, t30987, uint32_t(3)); })}; call(css12_17954, undefined, t30986, uint32_t(1)); })); set(c2_17950, NM(25), t30988, SITE(20181)); t30988; });
(void)({ const Value t30989 = c2_17950; invoke(t30989, NM(159), SITE(20182), nullptr, uint32_t(0)); });
(void)({ const Value t30990 = c2_17950; ({ const Value t30991[] = {cx_17995, Value(cy_17996), Value(r_17992), Value(0.0), Value(7.0)}; invoke(t30990, NM(175), SITE(20183), t30991, uint32_t(5)); }); });
(void)({ const Value t30992 = c2_17950; invoke(t30992, NM(161), SITE(20184), nullptr, uint32_t(0)); });
if (on13_17997) {
{
double R3_17998 = (r_17992 * (3.0 + (4.5 * num(get(L3_17956, NM(203), SITE(20185)))))); Value g_17999 = ({ const Value t30993 = c2_17950; ({ const Value t30994[] = {cx_17995, Value(cy_17996), Value(0.0), cx_17995, Value(cy_17996), Value(R3_17998)}; invoke(t30993, NM(42), SITE(20186), t30994, uint32_t(6)); }); });
(void)({ const Value t30995 = g_17999; ({ const Value t30996[] = {Value(0.0), ({ const Value t30997[] = {element(G.LAMP3_1616, k_17993), Value(0.55)}; call(css12_17954, undefined, t30997, uint32_t(2)); })}; invoke(t30995, NM(43), SITE(20187), t30996, uint32_t(2)); }); });
(void)({ const Value t30998 = g_17999; ({ const Value t30999[] = {Value(0.4), ({ const Value t31000[] = {element(G.LAMP3_1616, k_17993), Value(0.2)}; call(css12_17954, undefined, t31000, uint32_t(2)); })}; invoke(t30998, NM(43), SITE(20188), t30999, uint32_t(2)); }); });
(void)({ const Value t31001 = g_17999; ({ const Value t31002[] = {Value(1.0), ({ const Value t31003[] = {element(G.LAMP3_1616, k_17993), Value(0.0)}; call(css12_17954, undefined, t31003, uint32_t(2)); })}; invoke(t31001, NM(43), SITE(20189), t31002, uint32_t(2)); }); });
(void)({ const Value t31004 = g_17999; set(c2_17950, NM(25), t31004, SITE(20190)); t31004; });
(void)({ const Value t31005 = c2_17950; ({ const Value t31006[] = {Value((num(cx_17995) - R3_17998)), Value((cy_17996 - R3_17998)), Value((2.0 * R3_17998)), Value((2.0 * R3_17998))}; invoke(t31005, NM(44), SITE(20191), t31006, uint32_t(4)); }); });
}
}
return undefined;
}
// function 56140
Value w2021(const Call& c) { (void)c;     Value R4_19240 = c[0]; 
return get(R4_19240, NM(86), SITE(22171));
}
// grow3 56352
Value f2035(Value i_19344, Value world_18568, Value n3_19327, Value slot_19329, Box* RG_18580, bool close3_19334, Value z_19328, Box* land_18584, Box* blocked_18714, Box* tunnels_18710, Box* stations_18711) { Globals& G = *now_; 
Value r_19345 = ({ const Value t34851[] = {get(world_18568, NM(106), SITE(22432)), add(Value(500.0), n3_19327), i_19344}; call(G.hash_224, undefined, t34851, uint32_t(3)); }); double X_19346 = (num(add(i_19344, Value((0.8 * num(({ const Value t34852[] = {get(world_18568, NM(106), SITE(22433)), add(Value(520.0), n3_19327), i_19344}; call(G.hash_224, undefined, t34852, uint32_t(3)); })))))) * num(slot_19329)); double grove_19347 = ({ double t34855 = (num(({ const Value t34853[] = {get(world_18568, NM(106), SITE(22434)), Value(540.0), Value(((X_19346 / 420.0) + (num(n3_19327) * 7.3)))}; call(G.noise_225, undefined, t34853, uint32_t(3)); })) * 0.5); (t34855 + (num(({ const Value t34854[] = {get(world_18568, NM(106), SITE(22435)), Value(541.0), Value(((X_19346 / 90.0) + (num(n3_19327) * 3.1)))}; call(G.noise_225, undefined, t34854, uint32_t(3)); })) * 0.3)); });
if (less(r_19345, Value(0.99), 1)) {
return null;
}
const Value t34858 = listOf(({ const Value t34856 = world_18568; ({ const Value t34857[] = {Value(X_19346)}; invoke(t34856, NM(400), SITE(22436), t34857, uint32_t(1)); }); })); Value ka_19348 = element(t34858, 0.0); Value kb_19349 = element(t34858, 1.0); Value t_19350 = element(t34858, 2.0); Value mixd_19351 = (truthy(({ const Value t34860 = get(element(RG_18580->v, ka_19348), NM(478), SITE(22437)); truthy(t34860) ? t34860 : get(element(RG_18580->v, kb_19349), NM(478), SITE(22438)); })) ? Value((num(({ const Value t34859[] = {t_19350, Value(0.35), Value(0.5)}; call(G.ease_223, undefined, t34859, uint32_t(3)); })) * 0.5)) : t_19350); Value kind3_19352 = (less(({ const Value t34861[] = {get(world_18568, NM(106), SITE(22439)), add(Value(560.0), n3_19327), i_19344}; call(G.hash_224, undefined, t34861, uint32_t(3)); }), mixd_19351, 0) ? kb_19349 : ka_19348);
Value p_19353 = ({ const Value t34862[] = {get(element(RG_18580->v, ka_19348), NM(219), SITE(22440)), get(element(RG_18580->v, kb_19349), NM(219), SITE(22441)), t_19350}; call(G.mix3_221, undefined, t34862, uint32_t(3)); });
(void)(p_19353 = Value(({ Value t34867 = ({ const Value t34863[] = {({ Value t34864 = p_19353; add(t34864, Value((grove_19347 * (truthy(get(element(RG_18580->v, kind3_19352), NM(478), SITE(22442))) ? 0.25 : (less(p_19353, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_220, undefined, t34863, uint32_t(1)); }); (num(t34867) * (close3_19334 ? (less(z_19328, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t34865 = get(element(RG_18580->v, kind3_19352), NM(891), SITE(22443)); truthy(t34865) ? t34865 : Value(0.0); }))))) : (truthy(({ const bool t34866 = less(z_19328, Value(200.0), 1); !t34866 ? Value(t34866) : get(element(RG_18580->v, kind3_19352), NM(1418), SITE(22444)); })) ? 0.55 : 1.0))); })));
if ((less(r_19345, p_19353, 1) || less(r_19345, Value(({ Value t34870 = p_19353; (num(t34870) * num(({ const Value t34868 = land_18584->v; ({ const Value t34869[] = {Value(X_19346), z_19328}; invoke(t34868, NM(371), SITE(22445), t34869, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t34873 = less(z_19328, add(f2259(Value(X_19346), world_18568), Value(3.0)), 0); t34873 ? Value(t34873) : ({ const Value t34871 = get(land_18584->v, NM(334), SITE(22446)); ({ const Value t34872[] = {Value(X_19346), z_19328}; invoke(t34871, NM(488), SITE(22447), t34872, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_19354 = Value(false);
Value H6_19355 = element(({ const Value t34874 = land_18584->v; ({ const Value t34875[] = {Value(X_19346), z_19328, add(Value(700.0), n3_19327)}; invoke(t34874, NM(40), SITE(22448), t34875, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t34894 = ({ const Value t34888 = ({ const Value t34885 = ({ const Value t34877 = ({ const Value t34876 = get(element(RG_18580->v, ka_19348), NM(459), SITE(22449)); truthy(t34876) ? t34876 : get(element(RG_18580->v, kb_19349), NM(459), SITE(22450)); }); !truthy(t34877) ? t34877 : Value(less(H6_19355, Value((truthy(get(element(RG_18580->v, kind3_19352), NM(1290), SITE(22451))) ? 0.8 : 4.0)), 0)); }); truthy(t34885) ? t34885 : ({ const Value t34884 = ({ Value t34879; t34879 = ({ const Value t34881 = ({ const Value t34880 = get(element(RG_18580->v, ka_19348), NM(421), SITE(22452)); truthy(t34880) ? t34880 : get(element(RG_18580->v, kb_19349), NM(421), SITE(22453)); }); if (t34881.none()) goto L34878; get(t34881, NM(422), SITE(22454)); }); L34878: t34879; }); !truthy(t34884) ? t34884 : Value(less(H6_19355, ({ Value t34883 = get(({ const Value t34882 = get(element(RG_18580->v, ka_19348), NM(421), SITE(22455)); truthy(t34882) ? t34882 : get(element(RG_18580->v, kb_19349), NM(421), SITE(22456)); }), NM(422), SITE(22457)); add(t34883, Value((truthy(get(element(RG_18580->v, kind3_19352), NM(1290), SITE(22458))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t34888) ? t34888 : ({ const Value t34887 = ({ const Value t34886 = get(element(RG_18580->v, kind3_19352), NM(178), SITE(22459)); !truthy(t34886) ? t34886 : Value(less(z_19328, element(get(element(RG_18580->v, kind3_19352), NM(178), SITE(22460)), 0.0), 3)); }); !truthy(t34887) ? t34887 : Value(less(z_19328, element(get(element(RG_18580->v, kind3_19352), NM(178), SITE(22461)), 1.0), 2)); }); }); truthy(t34894) ? t34894 : ({ const Value t34893 = ({ const Value t34891 = get(element(RG_18580->v, kind3_19352), NM(1419), SITE(22462)); !truthy(t34891) ? t34891 : Value(less(H6_19355, ({ Value t34890 = get(element(RG_18580->v, kind3_19352), NM(1419), SITE(22463)); add(t34890, Value((90.0 * num(({ const Value t34889[] = {get(world_18568, NM(106), SITE(22464)), Value(546.0), Value((X_19346 / 260.0))}; call(G.noise_225, undefined, t34889, uint32_t(3)); }))))); }), 1)); }); !truthy(t34893) ? t34893 : Value(!truthy((high4_19354 = ({ const Value t34892 = get(element(RG_18580->v, kind3_19352), NM(1420), SITE(22465)); !truthy(t34892) ? t34892 : Value(less(r_19345, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_19354) && !truthy(get(element(RG_18580->v, kind3_19352), NM(1419), SITE(22466)))) && less(H6_19355, Value(1850.0), 1)) && ({ Value t34897 = ({ const Value t34895[] = {get(world_18568, NM(106), SITE(22467)), Value(581.0), i_19344}; call(G.hash_224, undefined, t34895, uint32_t(3)); }); less(t34897, ({ const Value t34896[] = {H6_19355, Value(1800.0), Value(2150.0)}; call(G.ease_223, undefined, t34896, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t34898 = land_18584->v; ({ const Value t34899[] = {Value(X_19346), z_19328}; invoke(t34898, NM(306), SITE(22468), t34899, uint32_t(2)); }); }), Value(3.0), 1) && less(z_19328, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t34901 = less(z_19328, Value(62.0), 0); !t34901 ? Value(t34901) : ({ const Value t34900 = get(element(RG_18580->v, ka_19348), NM(99), SITE(22469)); truthy(t34900) ? t34900 : get(element(RG_18580->v, kb_19349), NM(99), SITE(22470)); }); }))) {
return null;
}
if (truthy(({ const bool t34905 = less(z_19328, Value(130.0), 0); !t34905 ? Value(t34905) : ({ const bool t34904 = f2267(Value(X_19346), tunnels_18710, stations_18711); t34904 ? Value(t34904) : lengthOf(({ const Value t34902 = world_18568; ({ const Value t34903[] = {Value((X_19346 - 6.0)), Value((X_19346 + 6.0)), TX(196)}; invoke(t34902, NM(74), SITE(22471), t34903, uint32_t(3)); }); }), SITE(22472)); }); }))) {
return null;
}
Value name3_19356 = (truthy(high4_19354) ? listed({TX(110), Value(0.6), Value(2.4)}) : ({ const Value t34906 = element(RG_18580->v, kind3_19352); ({ const Value t34907[] = {({ const Value t34908[] = {get(world_18568, NM(106), SITE(22473)), add(Value(585.0), n3_19327), i_19344}; call(G.hash_224, undefined, t34908, uint32_t(3)); }), (truthy(get(element(RG_18580->v, kind3_19352), NM(478), SITE(22475))) ? ({ const Value t34909[] = {get(world_18568, NM(106), SITE(22474)), Value(545.0), Value((X_19346 / 70000.0))}; call(G.noise_225, undefined, t34909, uint32_t(3)); }) : Value(0.0)), H6_19355}; invoke(t34906, NM(890), SITE(22476), t34907, uint32_t(3)); }); })); const Value t34910 = listOf(name3_19356); Value name_19357 = element(t34910, 0.0); Value lo_19358 = element(t34910, 1.0); Value hi__19359 = element(t34910, 2.0);
return made(SHAPE(388), {Value(X_19346), H6_19355, name_19357, Value(({ double t34913 = (num(({ const Value t34911[] = {lo_19358, hi__19359, ({ const Value t34912[] = {get(world_18568, NM(106), SITE(22477)), Value(595.0), i_19344}; call(G.hash_224, undefined, t34912, uint32_t(3)); })}; call(G.mix3_221, undefined, t34911, uint32_t(3)); })) * (close3_19334 ? 0.72 : 1.0)); (t34913 * ((less(H6_19355, Value(1500.0), 1) && !equal(name_19357, TX(110))) ? 0.7 : 1.0)); })), ({ const Value t34914[] = {get(world_18568, NM(106), SITE(22478)), Value(590.0), i_19344}; call(G.hash_224, undefined, t34914, uint32_t(3)); }), Value(double(i32((num(({ const Value t34915[] = {get(world_18568, NM(106), SITE(22479)), Value(596.0), i_19344}; call(G.hash_224, undefined, t34915, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_19355});
}
Value w2035(const Call& c) { (void)c; const Value world_18568 = c.fn->held_()[0]; const Value n3_19327 = c.fn->held_()[1]; const Value slot_19329 = c.fn->held_()[2]; Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_19334 = truthy(c.fn->held_()[4]); const Value z_19328 = c.fn->held_()[5]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_18714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_18710 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_18711 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2035(c[0], world_18568, n3_19327, slot_19329, RG_18580, close3_19334, z_19328, land_18584, blocked_18714, tunnels_18710, stations_18711)); }
// function 58905
Value w2213(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18568 = c.fn->held_()[1]; const Value q2_20497 = c.fn->held_()[2]; const Value A4_20647 = c.fn->held_()[3]; const Value B13_20648 = c.fn->held_()[4]; Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20514 = num(c.fn->held_()[6]); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20515 = num(c.fn->held_()[8]); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20676 = c[0]; Value i_20677 = c[1]; 
return ({ const Value t38496 = c2_18566->v; const Value t38497 = element(t38496, (truthy(i_20677) ? TX(102) : TX(103))); ({ Arr* t38498 = array(1); spread(t38498, f2211(X_20676, Value(f2210(X_20676, world_18568, q2_20497, A4_20647, B13_20648)), PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596)); const Value t38498r = call(t38497, t38496, t38498->a, uint32_t(t38498->n)); keep(t38498); t38498r; }); });
}
// block2 63597
Value f2436(Value sd_21849, double b_21850) { Globals& G = *now_; 
Value key7_21851 = add(add(sd_21849, TX(197)), Value(b_21850));
if (truthy(({ const Value t40419 = G.blocks2_1938; ({ const Value t40420[] = {key7_21851}; invoke(t40419, NM(57), SITE(25901), t40420, uint32_t(1)); }); }))) {
return ({ const Value t40421 = G.blocks2_1938; ({ const Value t40422[] = {key7_21851}; invoke(t40421, NM(176), SITE(25902), t40422, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1938, NM(177), SITE(25903)), Value(60.0), 1)) {
(void)({ const Value t40423 = G.blocks2_1938; invoke(t40423, NM(178), SITE(25904), nullptr, uint32_t(0)); });
}
Value l_21853 = Value(array()); double e_21854 = double(i32((num(f2437(17.0, sd_21849, b_21850)) * 3.0)) | i32(0.0));
(void)({ const double t40424 = (less(f2437(16.0, sd_21849, b_21850), Value(0.5), 0) ? 0.0 : 1.0); put(l_21853, Value(0.0), Value(t40424)); t40424; });
(void)({ const double t40425 = (1.0 - num(element(l_21853, 0.0))); put(l_21853, Value(1.0), Value(t40425)); t40425; });
(void)({ const double t40426 = (2.0 + e_21854); put(l_21853, Value(14.0), Value(t40426)); t40426; });
(void)({ const double t40427 = (2.0 + Jmod(((e_21854 + 1.0) + double(i32((num(f2437(18.0, sd_21849, b_21850)) * 2.0)) | i32(0.0))), 3.0)); put(l_21853, Value(15.0), Value(t40427)); t40427; });
{ Box* i_21856 = box(Value(2.0));
for (bool t40428 = false;; t40428 = true) { if (t40428) { i_21856 = box(i_21856->v); (i_21856->v = Value((num(i_21856->v) + 1.0)));
 } if (!less(i_21856->v, Value(14.0), 0)) break;
{
Value k_21857 = Value(0.0);
{ double n3_21858 = 0.0;
for (; (n3_21858 < 12.0); (n3_21858 = (n3_21858 + 1.0))) {
{
(void)(k_21857 = ({ Value t40431 = G.SHARE_1937; element(t40431, double(i32((num(f2437(({ double t40430 = (num(i_21856->v) * 1.0); (t40430 + (n3_21858 * 3.1)); }), sd_21849, b_21850)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t40432 = k_21857; !equal(t40432, element(l_21853, (num(i_21856->v) - 1.0))); }) && ({ Value t40433 = k_21857; !equal(t40433, element(l_21853, (num(i_21856->v) - 2.0))); })) && ({ Value t40434 = k_21857; !equal(t40434, element(l_21853, add(i_21856->v, Value(1.0)))); })) && ({ Value t40435 = k_21857; !equal(t40435, element(l_21853, add(i_21856->v, Value(2.0)))); }))) {
break;
}
(void)(k_21857 = ({ const Value t40438 = ({ const Value t40436 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t40437[] = {Value(function(w2438, "", 1, {l_21853, Value(reinterpret_cast<uint64_t>(i_21856), 0)}, 2))}; invoke(t40436, NM(355), SITE(25905), t40437, uint32_t(1)); }); }); !t40438.none() ? t40438 : Value(6.0); }));
}
} }
(void)({ Value t40440 = i_21856->v; ({ const Value t40439 = k_21857; put(l_21853, t40440, t40439); t40439; }); });
}
} }
(void)({ const Value t40441 = G.blocks2_1938; ({ const Value t40442[] = {key7_21851, l_21853}; invoke(t40441, NM(179), SITE(25906), t40442, uint32_t(2)); }); });
return l_21853;
}
// function 64160
Value w2480(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22194 = c.fn->held_()[0]; const Value x02_22190 = c.fn->held_()[1]; const Value SP_22192 = c.fn->held_()[2]; const Value Y_22193 = c.fn->held_()[3]; const Value d_22200 = c.fn->held_()[4]; const Value sd_22197 = c.fn->held_()[5]; const Value i0_22188 = c.fn->held_()[6]; const double m3_22198 = num(c.fn->held_()[7]); const Value K_22185 = c.fn->held_()[8]; const Value z_22187 = c.fn->held_()[9];  Value a2_22204 = c[0]; Value b_22205 = c[1]; 
{ Value e_22206 = a2_22204;
for (; less(e_22206, b_22205, 2); (e_22206 = Value((num(e_22206) + 1.0)))) {
(void)({ const Value t41133 = c2_22194; const Value t41134 = element(t41133, (equal(e_22206, a2_22204) ? TX(103) : TX(102))); ({ const Value t41135[] = {add(x02_22190, Value((num(e_22206) * num(SP_22192)))), Value(({ Value t41138 = element(Y_22193, e_22206); (num(t41138) - (({ double t41137 = Jmin(1.0, (num(element(d_22200, e_22206)) * 5.0)); (t41137 * (9.0 + (17.0 * num(({ const Value t41136[] = {sd_22197, Value(1826.0), add(i0_22188, e_22206)}; call(G.hash_224, undefined, t41136, uint32_t(3)); }))))); }) * m3_22198)); }))}; call(t41134, t41133, t41135, uint32_t(2)); }); });
} }
{ Value e_22207 = b_22205;
for (; less(e_22207, a2_22204, 3); (e_22207 = Value((num(e_22207) - 1.0)))) {
(void)({ const Value t41140 = c2_22194; ({ const Value t41141[] = {add(x02_22190, Value((num(e_22207) * num(SP_22192)))), Value(({ Value t41145 = ({ const Value t41142 = K_22185; ({ const Value t41143[] = {add(get(G.LEVEL4_1942, NM(1527), SITE(26311)), Value(1.5)), z_22187}; invoke(t41142, NM(297), SITE(26312), t41143, uint32_t(2)); }); }); Jmin(num(t41145), num(({ Value t41144 = element(Y_22193, e_22207); add(t41144, Value((((Jmin(1.0, (num(element(d_22200, e_22207)) * 2.0)) * num(z_22187)) * 0.1) * m3_22198))); }))); }))}; invoke(t41140, NM(165), SITE(26313), t41141, uint32_t(2)); }); });
} }
(void)({ const Value t41146 = c2_22194; invoke(t41146, NM(164), SITE(26314), nullptr, uint32_t(0)); });
return undefined;
}
// dim12 64230
Value f2486(Value q2_22262, Value css12_22250, Value mixc16_22251, Value K_22244, Value o_22248, Value L3_22252) { 
return ({ const Value t41246[] = {({ const Value t41247[] = {({ const Value t41248 = K_22244; ({ const Value t41249[] = {get(o_22248, NM(108), SITE(26375)), ({ const Value t41250 = L3_22252; ({ const Value t41251[] = {q2_22262}; invoke(t41250, NM(267), SITE(26376), t41251, uint32_t(1)); }); })}; invoke(t41248, NM(284), SITE(26377), t41249, uint32_t(2)); }); }), get(L3_22252, NM(78), SITE(26378)), Value((0.5 * (1.0 - num(get(L3_22252, NM(263), SITE(26379))))))}; call(mixc16_22251, undefined, t41247, uint32_t(3)); })}; call(css12_22250, undefined, t41246, uint32_t(1)); });
}
// roof4 64230
Value f2487(Value q2_22263, Value K_22244, Value css12_22250, Value mixc16_22251, Value o_22248, Value L3_22252) { 
return (less(get(K_22244, NM(332), SITE(26385)), Value(0.3), 1) ? f2486(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_22250, mixc16_22251, K_22244, o_22248, L3_22252) : ({ const Value t41252[] = {({ const Value t41253[] = {({ const Value t41254 = K_22244; ({ const Value t41255[] = {get(o_22248, NM(108), SITE(26380)), ({ const Value t41256 = L3_22252; ({ const Value t41257[] = {q2_22263}; invoke(t41256, NM(377), SITE(26381), t41257, uint32_t(1)); }); })}; invoke(t41254, NM(284), SITE(26382), t41255, uint32_t(2)); }); }), get(L3_22252, NM(78), SITE(26383)), Value((0.5 * (1.0 - num(get(L3_22252, NM(263), SITE(26384))))))}; call(mixc16_22251, undefined, t41253, uint32_t(3)); })}; call(css12_22250, undefined, t41252, uint32_t(1)); }));
}
// function 65331
Value w2543(const Call& c) { (void)c;   const Value c2_22532 = c.fn->held_()[0];   
return ({ const Value t42032 = c2_22532; invoke(t42032, NM(161), SITE(26812), nullptr, uint32_t(0)); });
}
// function 69263
Value w2578(const Call& c) { Globals& G = *now_; (void)c;   Box* g_22820 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_22825 = num(c.fn->held_()[1]); const double W8_22823 = num(c.fn->held_()[2]);  Value K3_22842 = c[0]; Value P15_22843 = c[1]; 
return f2577(K3_22842, P15_22843, ({ const Value t42608[] = {K3_22842, Value(double(i32(num(g_22820->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1973, undefined, t42608, uint32_t(3)); }), H6_22825, W8_22823);
}
// graze 70204
Value f2607(Value K_23016, Value q2_23017, Value T4_23018, Value kind3_23019, Value n3_23020, double wide4_23021, Value o_23022) { Globals& G = *now_; if (missing(o_23022)) o_23022 = Value(object()); 
double dir_23023 = (less(({ const Value t43002 = T4_23018; ({ const Value t43003[] = {Value(31.0)}; invoke(t43002, NM(126), SITE(27430), t43003, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_23024 = box(Value(0.0));
for (bool t43004 = false;; t43004 = true) { if (t43004) { j_23024 = box(j_23024->v); (j_23024->v = Value((num(j_23024->v) + 1.0)));
 } if (!less(j_23024->v, n3_23020, 0)) break;
{
Value r_23025 = Value(function(w2608, "r", 1, {q2_23017, Value(reinterpret_cast<uint64_t>(j_23024), 0)}, 2)); Value k_23026 = (truthy(({ const Value t43006 = global(NM(154), SITE(27432)); ({ const Value t43007[] = {kind3_23019}; invoke(t43006, NM(1464), SITE(27433), t43007, uint32_t(1)); }); })) ? element(kind3_23019, ({ Value t43005 = j_23024->v; Jmod(num(t43005), num(lengthOf(kind3_23019, SITE(27431)))); })) : kind3_23019); Value X02_23027 = ({ Value t43009 = ({ Value t43008 = get(q2_23017, NM(77), SITE(27434)); add(t43008, Value((((num(add(j_23024->v, Value(0.5))) / num(n3_23020)) - 0.5) * wide4_23021))); }); add(t43009, Value(((((num(f2608(Value(1.0), q2_23017, j_23024)) - 0.5) * wide4_23021) / num(n3_23020)) * 0.7))); }); Value z_23028 = ({ Value t43011 = get(q2_23017, NM(108), SITE(27435)); add(t43011, Value(({ double t43010 = (num(f2608(Value(2.0), q2_23017, j_23024)) - 0.5); (t43010 * (less(get(q2_23017, NM(108), SITE(27437)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_23017, NM(108), SITE(27436))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_23029 = (13.0 + (12.0 * num(f2608(Value(3.0), q2_23017, j_23024)))); Value u_23030 = ({ double t43012 = (num(get(K_23016, NM(123), SITE(27438))) / P14_23029); add(Value(t43012), f2608(Value(4.0), q2_23017, j_23024)); }); double i_23031 = std::floor(num(u_23030)); double t_23032 = (num(u_23030) - i_23031); double W8_23033 = 0.34; Value st4_23034 = ({ const Value t43013 = get(o_23022, NM(397), SITE(27439)); !t43013.none() ? t43013 : Value(2.4); }); double dn_23035 = ((Jmod(i_23031, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_23036 = ({ double t43014 = (((Jmod(i_23031, 8.0) < 4.0) ? Jmod(i_23031, 8.0) : (8.0 - Jmod(i_23031, 8.0))) * num(st4_23034)); (t43014 - (2.0 * num(st4_23034))); }); Value go4_23037 = ({ const Value t43015[] = {Value(t_23032), Value(0.0), Value(W8_23033)}; call(G.ease_223, undefined, t43015, uint32_t(3)); }); Value X_23038 = add(X02_23027, Value((dir_23023 * (base10_23036 + ((dn_23035 * num(go4_23037)) * num(st4_23034)))))); bool on13_23039 = (t_23032 < W8_23033);
double d_23040 = ((dir_23023 * dn_23035) * ((less(f2608(Value(5.0), q2_23017, j_23024), Value(0.22), 0) && !truthy(get(o_23022, NM(1542), SITE(27440)))) ? (-1.0) : 1.0)); bool back5_23041 = !(d_23040 == (dir_23023 * dn_23035));
if (!truthy(({ const Value t43016[] = {K_23016, X_23038, z_23028}; call(G.sees_2161, undefined, t43016, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t43017 = K_23016; ({ const Value t43018[] = {k_23026, X_23038, z_23028, ({ Obj* t43019 = object(6); t43019->put(NM(114), Value(d_23040)); t43019->put(NM(111), (on13_23039 ? Value(((num(go4_23037) * num(st4_23034)) * (back5_23041 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t43019->put(NM(758), Value((on13_23039 ? 0.12 : (truthy(get(o_23022, NM(632), SITE(27441))) ? 0.0 : (less(f2608(Value((6.0 + Jmod(i_23031, 5.0))), q2_23017, j_23024), Value(0.72), 0) ? ({ Value t43022 = ({ const Value t43020[] = {Value(t_23032), Value(W8_23033), Value((W8_23033 + 0.14))}; call(G.ease_223, undefined, t43020, uint32_t(3)); }); (num(t43022) * num(({ const Value t43021[] = {Value(t_23032), Value(1.0), Value(0.9)}; call(G.ease_223, undefined, t43021, uint32_t(3)); }))); }) : 0.06))))); t43019->put(NM(751), Value(({ double t43023 = (num(get(K_23016, NM(123), SITE(27442))) * 1.3); (t43023 + (num(j_23024->v) * 2.0)); }))); t43019->put(NM(135), Value(({ Value t43027 = ({ const Value t43024 = get(o_23022, NM(135), SITE(27443)); truthy(t43024) ? t43024 : Value(1.0); }); (num(t43027) * (({ Value t43026 = f2608(Value(9.0), q2_23017, j_23024); less(t43026, ({ const Value t43025 = get(o_23022, NM(832), SITE(27444)); !t43025.none() ? t43025 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2608(Value(10.0), q2_23017, j_23024)))))); }))); copyInto(t43019, ({ const Value t43033 = ({ Value t43029; t43029 = ({ const Value t43030 = o_23022; const Value t43031 = get(t43030, NM(962), SITE(27445)); if (t43031.none()) goto L43028; ({ const Value t43032[] = {j_23024->v, r_23025}; call(t43031, t43030, t43032, uint32_t(2)); }); }); L43028: t43029; }); truthy(t43033) ? t43033 : Value(object()); })); Value{t43019}; })}; invoke(t43017, NM(944), SITE(27446), t43018, uint32_t(4)); }); });
}
} }
return undefined;
}
// water2 71684
Value f2639(Value K_23199) { Globals& G = *now_; 
const Value t43418 = K_23199; needObject(t43418); Value c2_23200 = get(t43418, NM(128), SITE(27680)); Value css12_23201 = get(t43418, NM(233), SITE(27681)); Value mixc16_23202 = get(t43418, NM(234), SITE(27682)); Value L3_23203 = get(t43418, NM(171), SITE(27683)); Value PX_23204 = get(t43418, NM(296), SITE(27684)); Value PY_23205 = get(t43418, NM(297), SITE(27685)); Value f3_23206 = get(t43418, NM(181), SITE(27686)); Value dz_23207 = get(t43418, NM(285), SITE(27687)); Value box10_23208 = get(t43418, NM(82), SITE(27688)); Value right_23209 = get(t43418, NM(300), SITE(27689)); Value world_23210 = get(t43418, NM(119), SITE(27690)); Value tone3_23211 = get(t43418, NM(284), SITE(27691)); Value sd_23212 = get(world_23210, NM(106), SITE(27692)); Value top2_23214 = Value(array()); double step4_23215 = 12.0;
bool any2_23216 = false;
{ double x_23229 = (num(get(box10_23208, NM(7), SITE(27693))) - 6.0);
for (; ({ double t43420 = x_23229; less(Value(t43420), add(add(right_23209, Value(6.0)), Value(step4_23215)), 2); }); (void)(x_23229 = (x_23229 + step4_23215))) {
{
Value zf_23230 = Value(330.0); Value X_23231 = Value(0.0);
{ double e_23232 = 0.0;
for (; (e_23232 < 3.0); (e_23232 = (e_23232 + 1.0))) {
{
(void)(X_23231 = ({ Value t43425 = get(K_23199, NM(77), SITE(27694)); add(t43425, Value((({ double t43424 = ({ double t43423 = x_23229; (t43423 - num(({ const Value t43422[] = {get(K_23199, NM(77), SITE(27695)), Value(30.0)}; call(PX_23204, undefined, t43422, uint32_t(2)); }))); }); (t43424 * num(add(zf_23230, dz_23207))); }) / num(f3_23206)))); }));
(void)(zf_23230 = element(f2640(X_23231, sd_23212, world_23210), 1.0));
}
} }
if (less(zf_23230, Value(100.0), 1)) {
(void)(any2_23216 = true);
}
(void)({ const Value t43426 = top2_23214; ({ const Value t43427[] = {listed({Value(x_23229), ({ const Value t43428[] = {Value(G.RIVER2_2187), zf_23230}; call(PY_23205, undefined, t43428, uint32_t(2)); }), X_23231, zf_23230})}; invoke(t43426, NM(2), SITE(27696), t43427, uint32_t(1)); }); });
}
} }
if (!any2_23216) {
return undefined;
}
Value y12_23217 = ({ const Value t43429[] = {Value(G.RIVER2_2187), Value(74.0)}; call(PY_23205, undefined, t43429, uint32_t(2)); }); double y02_23218 = num(({ const Value t43430 = global(NM(14), SITE(27697)); ({ Arr* t43431 = array(1); spread(t43431, ({ const Value t43432 = top2_23214; ({ const Value t43433[] = {Value(function(w2642, "", 1, {}, 2))}; invoke(t43432, NM(16), SITE(27698), t43433, uint32_t(1)); }); })); const Value t43431r = invoke(t43430, NM(287), SITE(27699), t43431->a, uint32_t(t43431->n)); keep(t43431); t43431r; }); })); Value g_23219 = ({ const Value t43434 = c2_23200; ({ const Value t43435[] = {Value(0.0), Value(y02_23218), Value(0.0), Value(Jmax(num(y12_23217), (y02_23218 + 4.0)))}; invoke(t43434, NM(265), SITE(27700), t43435, uint32_t(4)); }); }); Value trees3_23220 = ({ const Value t43436[] = {({ const Value t43437[] = {Value(480.0), ({ const Value t43438 = L3_23203; ({ const Value t43439[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t43438, NM(267), SITE(27701), t43439, uint32_t(1)); }); })}; call(tone3_23211, undefined, t43437, uint32_t(2)); }), get(L3_23203, NM(78), SITE(27702)), Value(0.3)}; call(mixc16_23202, undefined, t43436, uint32_t(3)); }); Value sky2_23221 = ({ const Value t43440[] = {get(L3_23203, NM(13), SITE(27703)), get(L3_23203, NM(274), SITE(27704)), Value(0.6)}; call(mixc16_23202, undefined, t43440, uint32_t(3)); }); Value mud_23222 = ({ const Value t43441[] = {sky2_23221, ({ const Value t43442 = L3_23203; ({ const Value t43443[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t43442, NM(267), SITE(27705), t43443, uint32_t(1)); }); }), Value(0.42)}; call(mixc16_23202, undefined, t43441, uint32_t(3)); });
(void)({ const Value t43444 = g_23219; ({ const Value t43445[] = {Value(0.0), ({ const Value t43446[] = {({ const Value t43447[] = {trees3_23220, mud_23222, Value(0.2)}; call(mixc16_23202, undefined, t43447, uint32_t(3)); })}; call(css12_23201, undefined, t43446, uint32_t(1)); })}; invoke(t43444, NM(43), SITE(27706), t43445, uint32_t(2)); }); });
(void)({ const Value t43448 = g_23219; ({ const Value t43449[] = {Value(0.22), ({ const Value t43450[] = {({ const Value t43451[] = {trees3_23220, mud_23222, Value(0.75)}; call(mixc16_23202, undefined, t43451, uint32_t(3)); })}; call(css12_23201, undefined, t43450, uint32_t(1)); })}; invoke(t43448, NM(43), SITE(27707), t43449, uint32_t(2)); }); });
(void)({ const Value t43452 = g_23219; ({ const Value t43453[] = {Value(0.7), ({ const Value t43454[] = {mud_23222}; call(css12_23201, undefined, t43454, uint32_t(1)); })}; invoke(t43452, NM(43), SITE(27708), t43453, uint32_t(2)); }); });
(void)({ const Value t43455 = g_23219; ({ const Value t43456[] = {Value(1.0), ({ const Value t43457[] = {({ const Value t43458[] = {mud_23222, get(L3_23203, NM(78), SITE(27709)), Value(0.3)}; call(mixc16_23202, undefined, t43458, uint32_t(3)); })}; call(css12_23201, undefined, t43457, uint32_t(1)); })}; invoke(t43455, NM(43), SITE(27710), t43456, uint32_t(2)); }); });

(void)f2643(c2_23200, top2_23214, y12_23217);
(void)({ const Value t43459 = g_23219; set(c2_23200, NM(25), t43459, SITE(27711)); t43459; });
(void)({ const Value t43460 = c2_23200; invoke(t43460, NM(161), SITE(27712), nullptr, uint32_t(0)); });
(void)f178(K_23199, 0.7);
(void)({ const Value t43461 = c2_23200; invoke(t43461, NM(31), SITE(27713), nullptr, uint32_t(0)); });
(void)f2643(c2_23200, top2_23214, y12_23217);
(void)({ const Value t43462 = c2_23200; invoke(t43462, NM(290), SITE(27714), nullptr, uint32_t(0)); });
(void)({ const Value t43463 = c2_23200; invoke(t43463, NM(159), SITE(27715), nullptr, uint32_t(0)); });
(void)({ const Value t43464 = top2_23214; ({ const Value t43465[] = {Value(function(w2644, "", 2, {c2_23200}, 2))}; invoke(t43464, NM(21), SITE(27716), t43465, uint32_t(1)); }); });
(void)({ const Value t43470 = ({ const Value t43466[] = {({ const Value t43467[] = {Value(330.0), ({ const Value t43468 = L3_23203; ({ const Value t43469[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t43468, NM(267), SITE(27717), t43469, uint32_t(1)); }); })}; call(tone3_23211, undefined, t43467, uint32_t(2)); }), Value(0.8)}; call(css12_23201, undefined, t43466, uint32_t(2)); }); set(c2_23200, NM(158), t43470, SITE(27718)); t43470; });
(void)({ const double t43471 = 2.4; set(c2_23200, NM(162), Value(t43471), SITE(27719)); t43471; });
(void)({ const Value t43472 = c2_23200; invoke(t43472, NM(163), SITE(27720), nullptr, uint32_t(0)); });
{ double j_23239 = std::floor(((num(get(K_23199, NM(77), SITE(27721))) - 300.0) / 420.0));
for (; ({ double t43474 = j_23239; (t43474 <= (num(add(get(K_23199, NM(77), SITE(27722)), Value(500.0))) / 420.0)); }); (j_23239 = (j_23239 + 1.0))) {
{
if (less(({ const Value t43475[] = {sd_23212, Value(1840.0), Value(j_23239)}; call(G.hash_224, undefined, t43475, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_23240 = (num(({ double t43477 = j_23239; add(Value(t43477), ({ const Value t43476[] = {sd_23212, Value(1841.0), Value(j_23239)}; call(G.hash_224, undefined, t43476, uint32_t(3)); })); })) * 420.0); const Value t43478 = listOf(f2640(Value(X_23240), sd_23212, world_23210)); Value a2_23241 = element(t43478, 0.0); Value b_23242 = element(t43478, 1.0);
if (less(b_23242, Value(200.0), 0)) {
continue;
}
Value z_23243 = ({ const Value t43479[] = {a2_23241, b_23242, Value((0.35 + (0.4 * num(({ const Value t43480[] = {sd_23212, Value(1842.0), Value(j_23239)}; call(G.hash_224, undefined, t43480, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t43479, uint32_t(3)); }); double m3_23244 = (num(f3_23206) / num(add(z_23243, dz_23207))); double w_23245 = ((18.0 + (26.0 * num(({ const Value t43481[] = {sd_23212, Value(1843.0), Value(j_23239)}; call(G.hash_224, undefined, t43481, uint32_t(3)); })))) * m3_23244); Value x_23246 = ({ const Value t43482[] = {Value(X_23240), z_23243}; call(PX_23204, undefined, t43482, uint32_t(2)); }); Value y_23247 = ({ const Value t43483[] = {Value(G.RIVER2_2187), z_23243}; call(PY_23205, undefined, t43483, uint32_t(2)); });
(void)({ const Value t43484 = c2_23200; invoke(t43484, NM(159), SITE(27723), nullptr, uint32_t(0)); });
(void)({ const Value t43485 = c2_23200; ({ const Value t43486[] = {x_23246, y_23247, Value(w_23245), Value(Jmax(1.3, (0.9 * m3_23244))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t43485, NM(160), SITE(27724), t43486, uint32_t(7)); }); });
(void)({ const Value t43491 = ({ const Value t43487[] = {({ const Value t43488[] = {z_23243, ({ const Value t43489 = L3_23203; ({ const Value t43490[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t43489, NM(267), SITE(27725), t43490, uint32_t(1)); }); })}; call(tone3_23211, undefined, t43488, uint32_t(2)); }), Value(0.95)}; call(css12_23201, undefined, t43487, uint32_t(2)); }); set(c2_23200, NM(25), t43491, SITE(27726)); t43491; });
(void)({ const Value t43492 = c2_23200; invoke(t43492, NM(161), SITE(27727), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43493[] = {K_23199, made(SHAPE(438), {Value(G.RIVER2_2187), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5944, undefined, t43493, uint32_t(2)); });
(void)({ const Value t43494 = c2_23200; invoke(t43494, NM(38), SITE(27728), nullptr, uint32_t(0)); });
return undefined;
}
// over9 71737
Value f2645(Value K_23248, Value n3_23249, Value z_23250, Value i0_23251, Value N8_23252, Value x02_23253, Value dx_23254, Value SP_23255, Value Y_23256) { Globals& G = *now_; 
if ((equal(z_23250, Value(480.0)) && (less(({ Value t43517; t43517 = ({ const Value t43519 = get(({ Value t43518 = get(K_23248, NM(372), SITE(27737)); element(t43518, get(K_23248, NM(373), SITE(27738))); }), NM(421), SITE(27739)); if (t43519.none()) goto L43516; get(t43519, NM(422), SITE(27740)); }); L43516: t43517; }), Value(1.0), 1) || less(({ Value t43521; t43521 = ({ const Value t43523 = get(({ Value t43522 = get(K_23248, NM(372), SITE(27741)); element(t43522, get(K_23248, NM(375), SITE(27742))); }), NM(421), SITE(27743)); if (t43523.none()) goto L43520; get(t43523, NM(422), SITE(27744)); }); L43520: t43521; }), Value(1.0), 1)))) {
(void)f2639(K_23248);
}
Value A3_23257 = ({ Value t43524 = get(K_23248, NM(372), SITE(27745)); element(t43524, get(K_23248, NM(373), SITE(27746))); }); Value B12_23258 = ({ Value t43525 = get(K_23248, NM(372), SITE(27747)); element(t43525, get(K_23248, NM(375), SITE(27748))); }); const Value t43526 = K_23248; needObject(t43526); Value c2_23259 = get(t43526, NM(128), SITE(27749)); Value css12_23260 = get(t43526, NM(233), SITE(27750)); Value mixc16_23261 = get(t43526, NM(234), SITE(27751)); Value L3_23262 = get(t43526, NM(171), SITE(27752)); Value sharp_23263 = ({ const Value t43527[] = {({ const Value t43528 = get(A3_23257, NM(1543), SITE(27753)); truthy(t43528) ? t43528 : Value(0.0); }), ({ const Value t43529 = get(B12_23258, NM(1543), SITE(27754)); truthy(t43529) ? t43529 : Value(0.0); }), ({ const Value t43530 = get(K_23248, NM(1468), SITE(27755)); truthy(t43530) ? t43530 : Value(0.0); })}; call(G.mix3_221, undefined, t43527, uint32_t(3)); }); Value tables_23264 = ({ const Value t43531[] = {({ const Value t43532 = get(A3_23257, NM(1544), SITE(27756)); truthy(t43532) ? t43532 : Value(0.0); }), ({ const Value t43533 = get(B12_23258, NM(1544), SITE(27757)); truthy(t43533) ? t43533 : Value(0.0); }), ({ const Value t43534 = get(K_23248, NM(1468), SITE(27758)); truthy(t43534) ? t43534 : Value(0.0); })}; call(G.mix3_221, undefined, t43531, uint32_t(3)); }); Value air_23265 = ({ const Value t43535 = K_23248; ({ const Value t43536[] = {z_23250}; invoke(t43535, NM(292), SITE(27759), t43536, uint32_t(1)); }); }); Value sun_23266 = ({ const Value t43537[] = {Value(0.35), Value(1.0), ({ const Value t43538[] = {get(L3_23262, NM(262), SITE(27760)), Value(0.01), Value(0.12)}; call(G.ease_223, undefined, t43538, uint32_t(3)); })}; call(G.mix3_221, undefined, t43537, uint32_t(3)); });
if ((less(sharp_23263, Value(0.05), 1) && less(z_23250, Value(200.0), 1))) {
{
double M7_23267 = 100.0; Value R3_23268 = ({ Value t43540; t43540 = ({ const Value t43541 = get(get(K_23248, NM(78), SITE(27761)), NM(608), SITE(27762)); if (t43541.none()) goto L43539; element(t43541, n3_23249); }); L43539: t43540; }); Value lv_23269 = ({ const Value t43549 = ({ const Value t43548 = ({ Value t43543; t43543 = ({ const Value t43544 = get(A3_23257, NM(421), SITE(27763)); if (t43544.none()) goto L43542; get(t43544, NM(422), SITE(27764)); }); L43542: t43543; }); truthy(t43548) ? t43548 : ({ Value t43546; t43546 = ({ const Value t43547 = get(B12_23258, NM(421), SITE(27765)); if (t43547.none()) goto L43545; get(t43547, NM(422), SITE(27766)); }); L43545: t43546; }); }); truthy(t43549) ? t43549 : Value(0.0); }); Value V3_23270 = ({ const Value t43551 = G.over9_6252; Value t43550 = get(t43551, NM(167), SITE(27767)); if (!truthy(t43550)) { t43550 = ({ const Value t43552[] = {Value(1200.0)}; construct(global(NM(510), SITE(27769)), t43552, uint32_t(1)); }); set(t43551, NM(167), t43550, SITE(27768)); } t43550; });
{ double k_23274 = ((-2.0) * M7_23267);
for (; ({ double t43554 = k_23274; less(Value(t43554), add(add(N8_23252, Value(M7_23267)), Value(1.0)), 2); }); (k_23274 = (k_23274 + 1.0))) {
if (((k_23274 >= 0.0) && less(Value(k_23274), N8_23252, 0))) {
(void)({ double t43556 = (k_23274 + (2.0 * M7_23267)); ({ const Value t43555 = element(Y_23256, k_23274); put(V3_23270, Value(t43556), t43555); t43555; }); });
} else {
if (!truthy(R3_23268)) {
(void)({ double t43558 = (k_23274 + (2.0 * M7_23267)); ({ const Value t43557 = element(Y_23256, ((k_23274 < 0.0) ? 0.0 : (num(N8_23252) - 1.0))); put(V3_23270, Value(t43558), t43557); t43557; }); });
} else {
{
Value q2_23275 = ({ const Value t43559 = get(K_23248, NM(78), SITE(27770)); ({ const Value t43560[] = {n3_23249, get(K_23248, NM(181), SITE(27771)), add(i0_23251, Value(k_23274))}; invoke(t43559, NM(1378), SITE(27772), t43560, uint32_t(3)); }); });
(void)({ double t43565 = (k_23274 + (2.0 * M7_23267)); ({ const Value t43564 = ({ const Value t43561 = K_23248; ({ const Value t43562[] = {(truthy(element(get(R3_23268, NM(459), SITE(27776)), q2_23275)) ? Value(({ Value t43563 = element(get(R3_23268, NM(182), SITE(27773)), q2_23275); Jmax(num(t43563), num((less(element(get(R3_23268, NM(459), SITE(27774)), q2_23275), Value(1.0), 1) ? lv_23269 : Value(0.0)))); })) : element(get(R3_23268, NM(182), SITE(27775)), q2_23275)), z_23250}; invoke(t43561, NM(297), SITE(27777), t43562, uint32_t(2)); }); }); put(V3_23270, Value(t43565), t43564); t43564; }); });
}
}
}
} }
double from3_23272 = 0.0;
while (((from3_23272 > (-M7_23267)) && !({ Value t43566 = f2646(from3_23272, V3_23270, M7_23267); less(t43566, Value((num(f2646((from3_23272 - 1.0), V3_23270, M7_23267)) - 0.3)), 0); }))) {
(from3_23272 = (from3_23272 - 1.0));
}
if ((from3_23272 == (-M7_23267))) {
(void)(from3_23272 = ((-Jmod((Jmod(num(i0_23251), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t43567 = c2_23259; invoke(t43567, NM(159), SITE(27778), nullptr, uint32_t(0)); });
{ double i_23276 = from3_23272;
for (; ({ double t43569 = i_23276; less(Value(t43569), add(N8_23252, Value(3.0)), 0); }); (i_23276 = (i_23276 + 1.0))) {
{
if (!(({ Value t43570 = f2646(i_23276, V3_23270, M7_23267); less(t43570, f2646((i_23276 - 1.0), V3_23270, M7_23267), 0); }) && ({ Value t43571 = f2646(i_23276, V3_23270, M7_23267); less(t43571, f2646((i_23276 + 1.0), V3_23270, M7_23267), 2); }))) {
continue;
}
double e_23277 = i_23276; Value top2_23278 = f2646(i_23276, V3_23270, M7_23267);
while ((({ double t43572 = e_23277; less(Value(t43572), add(N8_23252, Value(M7_23267)), 0); }) && ({ Value t43573 = f2646((e_23277 + 1.0), V3_23270, M7_23267); less(t43573, Value((num(f2646(e_23277, V3_23270, M7_23267)) - 0.3)), 3); }))) {
(e_23277 = (e_23277 + 1.0));
}
double fall3_23279 = (num(f2646(e_23277, V3_23270, M7_23267)) - num(top2_23278));
if (((fall3_23279 < 3.0) || (e_23277 < (-1.0)))) {
{
(void)(i_23276 = ({ double t43574 = i_23276; Jmax(t43574, e_23277); }));
continue;
}
}
Value x_23280 = add(x02_23253, Value((i_23276 * num(SP_23255)))); Value xe_23281 = add(x02_23253, Value((e_23277 * num(SP_23255))));
(void)({ const Value t43575 = c2_23259; ({ const Value t43576[] = {x_23280, top2_23278}; invoke(t43575, NM(166), SITE(27779), t43576, uint32_t(2)); }); });
{ double q2_23283 = (i_23276 + 1.0);
for (; ({ double t43578 = q2_23283; (t43578 <= e_23277); }); (q2_23283 = (q2_23283 + 1.0))) {
(void)({ const Value t43579 = c2_23259; ({ const Value t43580[] = {add(x02_23253, Value((q2_23283 * num(SP_23255)))), f2646(q2_23283, V3_23270, M7_23267)}; invoke(t43579, NM(165), SITE(27780), t43580, uint32_t(2)); }); });
} }
double lean5_23282 = (({ double t43582 = (num(({ const Value t43581[] = {get(get(K_23248, NM(119), SITE(27781)), NM(106), SITE(27782)), add(Value(1801.0), n3_23249), add(i0_23251, Value(i_23276))}; call(G.hash_224, undefined, t43581, uint32_t(3)); })) - 0.35); (t43582 * (num(xe_23281) - num(x_23280))); }) * 0.7);
(void)({ const Value t43583 = c2_23259; ({ const Value t43584[] = {({ const Value t43585[] = {x_23280, xe_23281, Value(0.72)}; call(G.mix3_221, undefined, t43585, uint32_t(3)); }), add(f2646(e_23277, V3_23270, M7_23267), Value((fall3_23279 * 0.16))), add(x_23280, Value(lean5_23282)), add(top2_23278, Value((fall3_23279 * 0.9))), add(x_23280, Value((lean5_23282 * 0.4))), add(top2_23278, Value((fall3_23279 * 0.45)))}; invoke(t43583, NM(213), SITE(27783), t43584, uint32_t(6)); }); });
(void)({ const Value t43586 = c2_23259; ({ const Value t43587[] = {Value((num(x_23280) - ((num(xe_23281) - num(x_23280)) * 0.06))), add(top2_23278, Value((fall3_23279 * 0.2))), x_23280, top2_23278}; invoke(t43586, NM(212), SITE(27784), t43587, uint32_t(4)); }); });
(void)(i_23276 = e_23277);
}
} }
(void)({ const Value t43592 = ({ const Value t43588[] = {({ const Value t43589[] = {({ const Value t43590[] = {get(L3_23262, NM(78), SITE(27785)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc16_23261, undefined, t43590, uint32_t(3)); }), get(L3_23262, NM(274), SITE(27786)), Value((num(air_23265) * 0.7))}; call(mixc16_23261, undefined, t43589, uint32_t(3)); }), Value(({ double t43591 = ((0.42 * num(sharp_23263)) * num(sun_23266)); (t43591 * (0.3 + (0.7 * num(get(L3_23262, NM(263), SITE(27787)))))); }))}; call(css12_23260, undefined, t43588, uint32_t(2)); }); set(c2_23259, NM(25), t43592, SITE(27788)); t43592; });
(void)({ const Value t43593 = c2_23259; invoke(t43593, NM(161), SITE(27789), nullptr, uint32_t(0)); });
if (less(z_23250, Value(2700.0), 0)) {
{
(void)({ const Value t43594 = c2_23259; invoke(t43594, NM(159), SITE(27790), nullptr, uint32_t(0)); });
{ double i_23284 = 1.0;
for (; ({ double t43596 = i_23284; (t43596 < (num(N8_23252) - 1.0)); }); (i_23284 = (i_23284 + 1.0))) {
if ((({ Value t43597 = element(Y_23256, i_23284); less(t43597, element(Y_23256, (i_23284 - 1.0)), 0); }) || ({ Value t43598 = element(Y_23256, i_23284); less(t43598, element(Y_23256, (i_23284 + 1.0)), 0); }))) {
{
(void)({ const Value t43599 = c2_23259; ({ const Value t43600[] = {add(x02_23253, Value(((i_23284 - 0.5) * num(SP_23255)))), Value((num(({ Value t43601 = element(Y_23256, i_23284); add(t43601, element(Y_23256, (i_23284 - 1.0))); })) / 2.0))}; invoke(t43599, NM(166), SITE(27791), t43600, uint32_t(2)); }); });
(void)({ const Value t43602 = c2_23259; ({ const Value t43603[] = {add(x02_23253, Value((i_23284 * num(SP_23255)))), element(Y_23256, i_23284)}; invoke(t43602, NM(165), SITE(27792), t43603, uint32_t(2)); }); });
(void)({ const Value t43604 = c2_23259; ({ const Value t43605[] = {add(x02_23253, Value(((i_23284 + 0.5) * num(SP_23255)))), Value((num(({ Value t43606 = element(Y_23256, i_23284); add(t43606, element(Y_23256, (i_23284 + 1.0))); })) / 2.0))}; invoke(t43604, NM(165), SITE(27793), t43605, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t43611 = ({ const Value t43607[] = {({ const Value t43608[] = {G.WARM10_2147, G.WHITE10_2146, Value(0.4)}; call(mixc16_23261, undefined, t43608, uint32_t(3)); }), Value(({ double t43610 = ({ double t43609 = ((0.25 * num(sharp_23263)) * num(sun_23266)); (t43609 * num(get(L3_23262, NM(263), SITE(27794)))); }); (t43610 * (1.0 - num(air_23265))); }))}; call(css12_23260, undefined, t43607, uint32_t(2)); }); set(c2_23259, NM(158), t43611, SITE(27795)); t43611; });
(void)({ const double t43612 = 1.0; set(c2_23259, NM(162), Value(t43612), SITE(27796)); t43612; });
(void)({ const Value t43613 = c2_23259; invoke(t43613, NM(163), SITE(27797), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_23264, Value(0.05), 1) && less(z_23250, Value(1300.0), 1))) {
{
double m3_23285 = ({ Value t43614 = get(K_23248, NM(181), SITE(27798)); (num(t43614) / num(add(z_23250, get(K_23248, NM(285), SITE(27799))))); }); Value base10_23286 = ({ Value t43617 = ({ const Value t43615 = get(K_23248, NM(119), SITE(27800)); ({ const Value t43616[] = {get(K_23248, NM(77), SITE(27801))}; invoke(t43615, NM(40), SITE(27802), t43616, uint32_t(1)); }); }); add(t43617, Value((Jmin((num(z_23250) - 45.0), 5000.0) * 0.004))); }); double sheet10_23287 = (less(z_23250, Value(2600.0), 0) ? 120.0 : (less(z_23250, Value(5000.0), 0) ? 190.0 : (less(z_23250, Value(9000.0), 0) ? 330.0 : (less(z_23250, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_23288 = ({ const Value t43618[] = {({ const Value t43619[] = {get(L3_23262, NM(78), SITE(27803)), ({ const Value t43620 = L3_23262; ({ const Value t43621[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t43620, NM(267), SITE(27804), t43621, uint32_t(1)); }); }), Value(0.6)}; call(mixc16_23261, undefined, t43619, uint32_t(3)); }), get(L3_23262, NM(274), SITE(27805)), Value((num(air_23265) * 0.75))}; call(mixc16_23261, undefined, t43618, uint32_t(3)); }); Value F6_23289 = ({ const Value t43622[] = {Value(0.65), Value(0.3), get(L3_23262, NM(326), SITE(27806))}; call(G.mix3_221, undefined, t43622, uint32_t(3)); });
Value T_2_23290 = ({ const Value t43623[] = {N8_23252}; construct(global(NM(510), SITE(27807)), t43623, uint32_t(1)); });
{ double i_23293 = 0.0;
for (; less(Value(i_23293), N8_23252, 0); (i_23293 = (i_23293 + 1.0))) {
(void)({ double t43628 = i_23293; ({ const double t43627 = ((num(({ const Value t43625 = get(K_23248, NM(78), SITE(27808)); ({ const Value t43626[] = {Value((num(add(i0_23251, Value(i_23293))) * num(dx_23254))), z_23250}; invoke(t43625, NM(53), SITE(27809), t43626, uint32_t(2)); }); })) - num(base10_23286)) / sheet10_23287); put(T_2_23290, Value(t43628), Value(t43627)); t43627; }); });
} }

(void)({ const Value t43629 = c2_23259; invoke(t43629, NM(159), SITE(27810), nullptr, uint32_t(0)); });
Value cr_23292 = Value(array());
{ double i_23295 = 0.0;
for (; less(Value(i_23295), N8_23252, 0); (i_23295 = (i_23295 + 1.0))) {
{
if (less(f2647(i_23295, T_2_23290), Value(0.84), 2)) {
continue;
}
double e_23296 = i_23295;
while ((({ double t43631 = e_23296; (t43631 < (num(N8_23252) - 1.0)); }) && less(f2647((e_23296 + 1.0), T_2_23290), Value(0.84), 1))) {
(e_23296 = (e_23296 + 1.0));
}
double h4_23297 = Jmax(2.0, ((0.34 * sheet10_23287) * m3_23285)); Value u_23300 = ({ double t43632 = i_23295; f2649(t43632, (i_23295 - 1.0), N8_23252, T_2_23290); }); Value v_23301 = ({ double t43633 = e_23296; f2649(t43633, (e_23296 + 1.0), N8_23252, T_2_23290); }); Value P14_23303 = ({ double t43634 = i_23295; f2650(t43634, (i_23295 - 1.0), u_23300, x02_23253, SP_23255, Y_23256, K_23248, n3_23249, i0_23251); }); Value Q2_23304 = ({ double t43635 = e_23296; f2650(t43635, (e_23296 + 1.0), v_23301, x02_23253, SP_23255, Y_23256, K_23248, n3_23249, i0_23251); });
(void)({ const Value t43636 = c2_23259; ({ const Value t43637[] = {Value(({ Value t43638 = element(P14_23303, 0.0); (num(t43638) - (0.4 * num(SP_23255))); })), ({ Value t43639 = element(P14_23303, 1.0); add(t43639, Value((h4_23297 * num(element(P14_23303, 2.0))))); })}; invoke(t43636, NM(166), SITE(27811), t43637, uint32_t(2)); }); });
(void)({ const Value t43640 = c2_23259; ({ const Value t43641[] = {element(P14_23303, 0.0), element(P14_23303, 1.0)}; invoke(t43640, NM(165), SITE(27812), t43641, uint32_t(2)); }); });
{ double q2_23311 = i_23295;
for (; ({ double t43643 = q2_23311; (t43643 <= e_23296); }); (q2_23311 = (q2_23311 + 1.0))) {
(void)({ const Value t43644 = c2_23259; ({ const Value t43645[] = {add(x02_23253, Value((q2_23311 * num(SP_23255)))), element(Y_23256, q2_23311)}; invoke(t43644, NM(165), SITE(27813), t43645, uint32_t(2)); }); });
} }
(void)({ const Value t43646 = c2_23259; ({ const Value t43647[] = {element(Q2_23304, 0.0), element(Q2_23304, 1.0)}; invoke(t43646, NM(165), SITE(27814), t43647, uint32_t(2)); }); });
(void)({ const Value t43648 = c2_23259; ({ const Value t43649[] = {({ Value t43650 = element(Q2_23304, 0.0); add(t43650, Value((0.4 * num(SP_23255)))); }), ({ Value t43651 = element(Q2_23304, 1.0); add(t43651, Value((h4_23297 * num(element(Q2_23304, 2.0))))); })}; invoke(t43648, NM(165), SITE(27815), t43649, uint32_t(2)); }); });
{ double q2_23312 = e_23296;
for (; ({ double t43653 = q2_23312; (t43653 >= i_23295); }); (q2_23312 = (q2_23312 - 1.0))) {
(void)({ const Value t43654 = c2_23259; ({ const Value t43655[] = {add(x02_23253, Value((q2_23312 * num(SP_23255)))), ({ Value t43656 = element(Y_23256, q2_23312); add(t43656, Value((h4_23297 * f2648(q2_23312, K_23248, n3_23249, i0_23251)))); })}; invoke(t43654, NM(165), SITE(27816), t43655, uint32_t(2)); }); });
} }
(void)({ const Value t43657 = c2_23259; invoke(t43657, NM(164), SITE(27817), nullptr, uint32_t(0)); });
{ double q2_23313 = i_23295;
for (; ({ double t43659 = q2_23313; (t43659 <= e_23296); }); (q2_23313 = (q2_23313 + 1.0))) {
if (less(({ const Value t43660[] = {get(get(K_23248, NM(119), SITE(27818)), NM(106), SITE(27819)), add(Value(1812.0), n3_23249), add(i0_23251, Value(q2_23313))}; call(G.hash_224, undefined, t43660, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t43661 = cr_23292; ({ const Value t43662[] = {listed({add(x02_23253, Value((q2_23313 * num(SP_23255)))), element(Y_23256, q2_23313), Value((h4_23297 * ({ Value t43667 = (truthy(({ const bool t43664 = ({ double t43663 = q2_23313; (t43663 == i_23295); }); !t43664 ? Value(t43664) : Value(i_23295); })) ? u_23300 : Value(1.0)); Jmin(num(t43667), num(((({ double t43665 = q2_23313; (t43665 == e_23296); }) && ({ double t43666 = e_23296; (t43666 < (num(N8_23252) - 1.0)); })) ? v_23301 : Value(1.0)))); })))})}; invoke(t43661, NM(2), SITE(27820), t43662, uint32_t(1)); }); });
}
} }
(void)(i_23295 = e_23296);
}
} }
(void)({ const Value t43669 = ({ const Value t43668[] = {dark5_23288, Value((num(F6_23289) * num(tables_23264)))}; call(css12_23260, undefined, t43668, uint32_t(2)); }); set(c2_23259, NM(25), t43669, SITE(27821)); t43669; });
(void)({ const Value t43670 = c2_23259; invoke(t43670, NM(161), SITE(27822), nullptr, uint32_t(0)); });
if (less(z_23250, Value(9000.0), 0)) {
{
(void)({ const Value t43671 = c2_23259; invoke(t43671, NM(159), SITE(27823), nullptr, uint32_t(0)); });
for (Walk t43672(cr_23292); t43672.next();) { const Value t43673 = listOf(t43672.now()); Value x_23314 = element(t43673, 0.0); Value y_23315 = element(t43673, 1.0); Value h4_23316 = element(t43673, 2.0);
{
(void)({ const Value t43674 = c2_23259; ({ const Value t43675[] = {x_23314, add(y_23315, Value((num(h4_23316) * 0.2)))}; invoke(t43674, NM(166), SITE(27824), t43675, uint32_t(2)); }); });
(void)({ const Value t43676 = c2_23259; ({ const Value t43677[] = {add(x_23314, Value(1.0)), add(y_23315, Value((num(h4_23316) * 0.9)))}; invoke(t43676, NM(165), SITE(27825), t43677, uint32_t(2)); }); });
}
}
(void)({ const Value t43680 = ({ const Value t43678[] = {({ const Value t43679[] = {dark5_23288, G.BLACK9_2148, Value(0.4)}; call(mixc16_23261, undefined, t43679, uint32_t(3)); }), Value((0.5 * num(tables_23264)))}; call(css12_23260, undefined, t43678, uint32_t(2)); }); set(c2_23259, NM(158), t43680, SITE(27826)); t43680; });
(void)({ const double t43681 = 0.8; set(c2_23259, NM(162), Value(t43681), SITE(27827)); t43681; });
(void)({ const Value t43682 = c2_23259; invoke(t43682, NM(163), SITE(27828), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43683 = c2_23259; invoke(t43683, NM(159), SITE(27829), nullptr, uint32_t(0)); });
{ double i_23317 = 1.0;
for (; less(Value(i_23317), N8_23252, 0); (i_23317 = (i_23317 + 1.0))) {
for (Walk t43685(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t43685.next();) { const Value t43686 = listOf(t43685.now()); Value u_23318 = element(t43686, 0.0); Value t_23319 = element(t43686, 1.0);
{
Value a2_23320 = f2647(i_23317, T_2_23290); Value b_23321 = f2647((i_23317 - 1.0), T_2_23290);
if ((less(a2_23320, add(u_23318, Value(0.05)), 1) && less(b_23321, add(u_23318, Value(0.05)), 1))) {
{
(void)({ const Value t43687 = c2_23259; ({ const Value t43688[] = {add(x02_23253, Value(((i_23317 - 1.0) * num(SP_23255)))), ({ Value t43689 = element(Y_23256, (i_23317 - 1.0)); add(t43689, Value((((num(b_23321) - num(u_23318)) * sheet10_23287) * m3_23285))); })}; invoke(t43687, NM(166), SITE(27830), t43688, uint32_t(2)); }); });
(void)({ const Value t43690 = c2_23259; ({ const Value t43691[] = {add(x02_23253, Value((i_23317 * num(SP_23255)))), ({ Value t43692 = element(Y_23256, i_23317); add(t43692, Value((((num(a2_23320) - num(u_23318)) * sheet10_23287) * m3_23285))); })}; invoke(t43690, NM(165), SITE(27831), t43691, uint32_t(2)); }); });
}
}
(void)({ t_23319; undefined; });
}
}
} }
(void)({ const Value t43695 = ({ const Value t43693[] = {dark5_23288, Value(({ double t43694 = (0.3 * num(tables_23264)); (t43694 * (1.0 - num(air_23265))); }))}; call(css12_23260, undefined, t43693, uint32_t(2)); }); set(c2_23259, NM(158), t43695, SITE(27832)); t43695; });
(void)({ const double t43696 = Jmax(0.8, (5.0 * m3_23285)); set(c2_23259, NM(162), Value(t43696), SITE(27833)); t43696; });
(void)({ const Value t43697 = c2_23259; invoke(t43697, NM(163), SITE(27834), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2645(const Call& c) { (void)c;  return Value(f2645(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// wave 73562
double f2751(Value p_24122, Value K_24085, Value sd_24102) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t45236 = ({ double t45234 = (num(get(K_24085, NM(123), SITE(28834))) * 0.7); (t45234 + (num(element(p_24122, 2.0)) * 0.06)); }); (t45236 + (2.0 * num(({ const Value t45235[] = {sd_24102, Value(1970.0), Value((num(element(p_24122, 2.0)) / 40.0))}; call(G.noise_225, undefined, t45235, uint32_t(3)); })))); })))));
}
// f3 75043
Value f2768(Value q2_24276, double d_24277, Value K_24256) { Globals& G = *now_; if (missing(d_24277)) d_24277 = 0.3; 
return ({ const Value t45672 = K_24256; ({ const Value t45673[] = {({ const Value t45674 = K_24256; ({ const Value t45675[] = {({ const Value t45676 = get(K_24256, NM(171), SITE(29075)); ({ const Value t45677[] = {q2_24276}; invoke(t45676, NM(267), SITE(29076), t45677, uint32_t(1)); }); }), G.BLACK11_2230, Value(d_24277)}; invoke(t45674, NM(234), SITE(29077), t45675, uint32_t(3)); }); })}; invoke(t45672, NM(233), SITE(29078), t45673, uint32_t(1)); }); });
}
// function 75789
Value w2809(const Call& c) { (void)c;   const double w_24660 = num(c.fn->held_()[0]);  Value __24676 = c[0]; Value e_24677 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_24677) * (w_24660 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_24677) * (w_24660 - 0.6)) / 7.0))), Value(4.55)})});
}
// r 76055
Value f2830(Value n3_24910, Value world_24884, Box* i_24904) { Globals& G = *now_; 
return ({ const Value t47006[] = {get(world_24884, NM(106), SITE(29778)), add(Value(2450.0), n3_24910), i_24904->v}; call(G.hash_224, undefined, t47006, uint32_t(3)); });
}
Value w2830(const Call& c) { (void)c; const Value world_24884 = c.fn->held_()[0]; Box* i_24904 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2830(c[0], world_24884, i_24904)); }
// function 83496
Value w2937(const Call& c) { (void)c;     Value x_25893 = c[0]; 
return listed({listed({x_25893, Value(0.0)}), listed({x_25893, Value(0.8)})});
}
// airLevel 87193
Value f2997(Value w_26471, Value s2_26472, Value still12_26473) { Globals& G = *now_; 
Value q2_26474 = ({ const Value t50419[] = {w_26471, s2_26472}; call(G.lockAt_2645, undefined, t50419, uint32_t(2)); });
if (!truthy(q2_26474)) {
return Value((truthy(still12_26473) ? (truthy(({ const Value t50420[] = {w_26471, s2_26472}; call(still12_26473, undefined, t50420, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_26475 = ({ const Value t50421[] = {w_26471, q2_26474}; call(G.lockState_2653, undefined, t50421, uint32_t(2)); }); const Value t50423 = listOf(({ const Value t50422[] = {q2_26474}; call(G.ends3_2648, undefined, t50422, uint32_t(1)); })); Value lo_26476 = element(t50423, 0.0); Value hi_26477 = element(t50423, 1.0); Value i_26479 = ({ const Value t50424[] = {q2_26474, s2_26472}; call(G.roomAt_2649, undefined, t50424, uint32_t(2)); });
Value p_26480 = f2998(i_26479, lo_26476, q2_26474, hi_26477, S37_26475);
{ double k_26482 = 0.0;
for (; ({ double t50426 = k_26482; less(Value(t50426), lengthOf(get(q2_26474, NM(1582), SITE(31624)), SITE(31625)), 0); }); (k_26482 = (k_26482 + 1.0))) {
{
double d_26483 = (num(s2_26472) - num(({ Value t50427 = get(q2_26474, NM(1582), SITE(31626)); element(t50427, k_26482); })));
if (((std::fabs(d_26483) < 5.0) && less(({ Value t50428 = get(S37_26475, NM(112), SITE(31627)); element(t50428, k_26482); }), Value(0.0), 1))) {
(void)(p_26480 = ({ const Value t50429[] = {p_26480, ({ const Value t50430[] = {f2998(Value((k_26482 - 1.0)), lo_26476, q2_26474, hi_26477, S37_26475), f2998(Value(k_26482), lo_26476, q2_26474, hi_26477, S37_26475), ({ const Value t50431[] = {Value((0.5 + (d_26483 / 10.0)))}; call(G.clamp4_220, undefined, t50431, uint32_t(1)); })}; call(G.mix3_221, undefined, t50430, uint32_t(3)); }), ({ Value t50432 = get(S37_26475, NM(112), SITE(31628)); element(t50432, k_26482); })}; call(G.mix3_221, undefined, t50429, uint32_t(3)); }));
}
}
} }
return p_26480;
}
// stepLocks 87208
Value f2999(Value w_26484, Value dt_26485, Value me_26486, Value cars6_26487) { Globals& G = *now_; if (missing(cars6_26487)) cars6_26487 = Value(array()); 
Box* A3_26488 = box(({ const Value t50433 = G.all3_2650; ({ const Value t50434[] = {w_26484}; invoke(t50433, NM(176), SITE(31631), t50434, uint32_t(1)); }); }));
if (!truthy(A3_26488->v)) {
(void)({ const Value t50435 = G.all3_2650; ({ const Value t50436[] = {w_26484, (A3_26488->v = made(SHAPE(457), {construct(global(NM(396), SITE(31632)), nullptr, uint32_t(0)), get(me_26486, NM(77), SITE(31633)), get(me_26486, NM(167), SITE(31634)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t50435, NM(179), SITE(31635), t50436, uint32_t(2)); }); });
}
bool jump_26489 = ({ double t50438 = std::fabs(({ Value t50437 = get(me_26486, NM(77), SITE(31636)); (num(t50437) - num(get(A3_26488->v, NM(77), SITE(31637)))); })); (t50438 > (30.0 + (std::fabs(num(get(me_26486, NM(167), SITE(31638)))) * 0.6))); });
if (less(dt_26485, Value(0.0), 1)) {
(void)({ Value t50443 = A3_26488->v; ({ const Value t50442 = (jump_26489 ? Value(0.0) : ({ const Value t50439[] = {get(A3_26488->v, NM(95), SITE(31639)), ({ const Value t50440[] = {Value((({ Value t50441 = get(me_26486, NM(167), SITE(31640)); (num(t50441) - num(get(A3_26488->v, NM(167), SITE(31641)))); }) / num(dt_26485))), Value((-40.0)), Value(40.0)}; call(G.clamp4_220, undefined, t50440, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_26485) * 12.0)))}; call(G.mix3_221, undefined, t50439, uint32_t(3)); })); set(t50443, NM(95), t50442, SITE(31642)); t50442; }); });
}
(void)({ Value t50445 = A3_26488->v; ({ const Value t50444 = get(me_26486, NM(77), SITE(31643)); set(t50445, NM(77), t50444, SITE(31644)); t50444; }); });
(void)({ Value t50447 = A3_26488->v; ({ const Value t50446 = get(me_26486, NM(167), SITE(31645)); set(t50447, NM(167), t50446, SITE(31646)); t50446; }); });
(void)({ const Value t50448 = A3_26488->v; const Value t50450 = get(t50448, NM(122), SITE(31647)); const Value t50451 = add(t50450, dt_26485); set(t50448, NM(122), t50451, SITE(31648)); t50451; });
if (less(get(me_26486, NM(167), SITE(31649)), Value(0.25), 1)) {
(void)({ const double t50452 = 1.0; set(A3_26488->v, NM(114), Value(t50452), SITE(31650)); t50452; });
} else {
if (less(get(me_26486, NM(167), SITE(31651)), Value((-0.25)), 0)) {
(void)({ const double t50453 = (-1.0); set(A3_26488->v, NM(114), Value(t50453), SITE(31652)); t50453; });
}
}
Value near13_26490 = ({ const Value t50454[] = {w_26484, Value((num(get(me_26486, NM(77), SITE(31653))) - 1300.0)), add(get(me_26486, NM(77), SITE(31654)), Value(1300.0))}; call(G.locksNear_2646, undefined, t50454, uint32_t(3)); }); Value shut3_26491 = Value(array());
for (Walk t50455(({ const Value t50456 = get(A3_26488->v, NM(598), SITE(31655)); invoke(t50456, NM(442), SITE(31656), nullptr, uint32_t(0)); })); t50455.next();) { Value id_26492 = t50455.now();
if (!truthy(({ const Value t50457 = near13_26490; ({ const Value t50458[] = {Value(function(w3000, "", 1, {id_26492}, 2))}; invoke(t50457, NM(55), SITE(31657), t50458, uint32_t(1)); }); }))) {
(void)({ const Value t50459 = get(A3_26488->v, NM(598), SITE(31658)); ({ const Value t50460[] = {id_26492}; invoke(t50459, NM(496), SITE(31659), t50460, uint32_t(1)); }); });
}
}
for (Walk t50461(near13_26490); t50461.next();) { Value q2_26494 = t50461.now();
{
Box* S37_26495 = box(({ const Value t50462 = get(A3_26488->v, NM(598), SITE(31660)); ({ const Value t50463[] = {get(q2_26494, NM(49), SITE(31661))}; invoke(t50462, NM(176), SITE(31662), t50463, uint32_t(1)); }); })); bool settle3_26496 = jump_26489;
if (!truthy(S37_26495->v)) {
{
(void)({ const Value t50464 = get(A3_26488->v, NM(598), SITE(31663)); ({ const Value t50465[] = {get(q2_26494, NM(49), SITE(31664)), (S37_26495->v = ({ const Value t50466[] = {q2_26494}; call(G.fresh2_2651, undefined, t50466, uint32_t(1)); }))}; invoke(t50464, NM(179), SITE(31665), t50465, uint32_t(2)); }); });
(void)(settle3_26496 = true);
}
}
Value n3_26497 = lengthOf(get(q2_26494, NM(1582), SITE(31666)), SITE(31667)); Value eager_26498 = ({ const Value t50468 = ({ const Value t50467[] = {n3_26497}; construct(global(NM(510), SITE(31668)), t50467, uint32_t(1)); }); ({ const Value t50469[] = {Value(99.0)}; invoke(t50468, NM(161), SITE(31669), t50469, uint32_t(1)); }); }); Value mine5_26499 = ({ const Value t50470[] = {n3_26497}; construct(global(NM(1135), SITE(31670)), t50470, uint32_t(1)); }); Value held5_26500 = ({ const Value t50471[] = {n3_26497}; construct(global(NM(1135), SITE(31671)), t50471, uint32_t(1)); }); Value asks_26501 = Value(array()); Value under12_26502 = ({ const Value t50472 = global(NM(154), SITE(31672)); ({ const Value t50473[] = {made(SHAPE(11), {n3_26497}), Value(function(w3001, "", 0, {}, 2))}; invoke(t50472, NM(100), SITE(31673), t50473, uint32_t(2)); }); });

if ((({ Value t50474 = get(me_26486, NM(77), SITE(31674)); less(t50474, Value((num(get(q2_26494, NM(95), SITE(31675))) - 600.0)), 1); }) && ({ Value t50475 = get(me_26486, NM(77), SITE(31676)); less(t50475, add(get(q2_26494, NM(96), SITE(31677)), Value(600.0)), 0); }))) {
(void)({ Value t50476 = get(me_26486, NM(77), SITE(31678)); Value t50477 = get(me_26486, NM(167), SITE(31679)); f3004(t50476, t50477, get(me_26486, NM(58), SITE(31680)), true, undefined, A3_26488, n3_26497, q2_26494, S37_26495, held5_26500, eager_26498, mine5_26499, under12_26502, asks_26501); });
}
Value there2_26505 = ({ const Value t50478 = cars6_26487; ({ const Value t50479[] = {Value(function(w3005, "", 1, {q2_26494}, 2))}; invoke(t50478, NM(52), SITE(31681), t50479, uint32_t(1)); }); });
for (Walk t50480(there2_26505); t50480.next();) { Value o_26548 = t50480.now();
{
if (less(get(o_26548, NM(1134), SITE(31682)), Value(0.3), 0)) {
{ double k_26549 = 0.0;
for (; less(Value(k_26549), n3_26497, 0); (k_26549 = (k_26549 + 1.0))) {
{
double x_26550 = ({ double t50485 = ({ double t50484 = ({ Value t50483 = ({ Value t50482 = get(q2_26494, NM(1582), SITE(31683)); element(t50482, k_26549); }); (num(t50483) - num(get(o_26548, NM(77), SITE(31684)))); }); (t50484 * num(get(o_26548, NM(114), SITE(31685)))); }); (t50485 - (num(get(o_26548, NM(58), SITE(31686))) / 2.0)); });
if ((((x_26550 > 0.0) && (x_26550 < 140.0)) && less(({ Value t50486 = get(S37_26495->v, NM(112), SITE(31687)); element(t50486, k_26549); }), Value(0.5), 0))) {
(void)({ const double t50487 = Jmin(num(get(o_26548, NM(167), SITE(31688))), std::sqrt((3.0 * Jmax(0.0, (x_26550 - 8.0))))); set(o_26548, NM(167), Value(t50487), SITE(31689)); t50487; });
}
}
} }
}
(void)({ Value t50489 = get(o_26548, NM(77), SITE(31690)); double t50490 = ({ Value t50488 = get(o_26548, NM(167), SITE(31691)); (num(t50488) * num(get(o_26548, NM(114), SITE(31692)))); }); f3004(t50489, Value(t50490), get(o_26548, NM(58), SITE(31693)), false, o_26548, A3_26488, n3_26497, q2_26494, S37_26495, held5_26500, eager_26498, mine5_26499, under12_26502, asks_26501); });
}
}
Box* tail3_26506 = box(Value(0.0));
if (less(get(me_26486, NM(167), SITE(31694)), Value((-0.3)), 0)) {
for (Walk t50491(({ const Value t50494 = ({ const Value t50492 = there2_26505; ({ const Value t50493[] = {Value(function(w3006, "", 1, {me_26486}, 2))}; invoke(t50492, NM(52), SITE(31695), t50493, uint32_t(1)); }); }); ({ const Value t50495[] = {Value(function(w3007, "", 2, {}, 2))}; invoke(t50494, NM(67), SITE(31696), t50495, uint32_t(1)); }); })); t50491.next();) { Value o_26554 = t50491.now();
{
double x_26555 = ({ Value t50496 = get(me_26486, NM(77), SITE(31697)); (num(t50496) - num(get(o_26554, NM(77), SITE(31698)))); });
if (({ double t50498 = (x_26555 - (num(get(o_26554, NM(58), SITE(31699))) / 2.0)); less(Value(t50498), add(({ const Value t50497 = tail3_26506->v; truthy(t50497) ? t50497 : Value((num(get(me_26486, NM(58), SITE(31700))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_26506->v = Value(({ Value t50499 = tail3_26506->v; Jmax(num(t50499), (x_26555 + (num(get(o_26554, NM(58), SITE(31701))) / 2.0))); })));
}
}
}
if (truthy(tail3_26506->v)) {
(void)({ Value t50503 = ({ Value t50501 = get(me_26486, NM(77), SITE(31702)); add(t50501, Value((({ double t50500 = (num(get(me_26486, NM(58), SITE(31703))) / 2.0); (t50500 - num(tail3_26506->v)); }) / 2.0))); }); Value t50504 = get(me_26486, NM(167), SITE(31704)); f3004(t50503, t50504, ({ Value t50502 = tail3_26506->v; add(t50502, Value((num(get(me_26486, NM(58), SITE(31705))) / 2.0))); }), true, undefined, A3_26488, n3_26497, q2_26494, S37_26495, held5_26500, eager_26498, mine5_26499, under12_26502, asks_26501); });
}
double u_26507 = std::fabs(num(get(me_26486, NM(167), SITE(31706)))); bool close3_26508 = (({ Value t50505 = get(me_26486, NM(77), SITE(31707)); less(t50505, Value(((num(get(q2_26494, NM(95), SITE(31708))) - 60.0) - (u_26507 * 7.0))), 1); }) && ({ Value t50506 = get(me_26486, NM(77), SITE(31709)); less(t50506, add(add(get(q2_26494, NM(96), SITE(31710)), Value(60.0)), Value((u_26507 * 7.0))), 0); })); bool idle5_26509 = (((u_26507 < 0.7) && ({ Value t50507 = get(me_26486, NM(77), SITE(31711)); less(t50507, get(q2_26494, NM(95), SITE(31712)), 1); })) && ({ Value t50508 = get(me_26486, NM(77), SITE(31713)); less(t50508, get(q2_26494, NM(96), SITE(31714)), 0); })); Value open11_26511 = ({ const Value t50509[] = {n3_26497}; construct(global(NM(1135), SITE(31715)), t50509, uint32_t(1)); });
double given3_26512 = 0.0;
{ double k_26558 = 0.0;
for (; less(Value(k_26558), n3_26497, 0); (k_26558 = (k_26558 + 1.0))) {
{
Value g_26559 = ({ Value t50511 = get(S37_26495->v, NM(1584), SITE(31716)); element(t50511, k_26558); });
for (Walk t50512(g_26559); t50512.next();) { Value o_26560 = t50512.now();
{
double x_26561 = ({ double t50515 = ({ Value t50514 = ({ Value t50513 = get(q2_26494, NM(1582), SITE(31717)); element(t50513, k_26558); }); (num(t50514) - num(get(o_26560, NM(77), SITE(31718)))); }); (t50515 * num(get(o_26560, NM(114), SITE(31719)))); });
if ((((x_26561 < (((-num(get(o_26560, NM(58), SITE(31720)))) / 2.0) - 2.0)) || !truthy(({ const Value t50516 = there2_26505; ({ const Value t50517[] = {o_26560}; invoke(t50516, NM(277), SITE(31721), t50517, uint32_t(1)); }); }))) || (less(get(o_26560, NM(167), SITE(31722)), Value(0.2), 0) && (x_26561 > 26.0)))) {
(void)({ const Value t50518 = g_26559; ({ const Value t50519[] = {o_26560}; invoke(t50518, NM(496), SITE(31723), t50519, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_26559, NM(177), SITE(31724)))) {
(given3_26512 = (given3_26512 + 1.0));
}
if (truthy(({ const Value t50522 = ({ const Value t50521 = ({ const Value t50520 = element(mine5_26499, k_26558); !truthy(t50520) ? t50520 : Value(less(element(eager_26498, k_26558), Value(98.0), 0)); }); truthy(t50521) ? t50521 : element(held5_26500, k_26558); }); truthy(t50522) ? t50522 : get(g_26559, NM(177), SITE(31725)); }))) {
(void)({ const double t50523 = 1.0; put(open11_26511, Value(k_26558), Value(t50523)); t50523; });
} else {
if ((less(({ Value t50524 = get(S37_26495->v, NM(112), SITE(31726)); element(t50524, k_26558); }), Value(0.0), 1) || less(({ Value t50525 = get(S37_26495->v, NM(167), SITE(31727)); element(t50525, k_26558); }), Value(0.0), 1))) {
(void)({ const double t50526 = 2.0; put(open11_26511, Value(k_26558), Value(t50526)); t50526; });
}
}
}
} }
Value W8_26513 = get(S37_26495->v, NM(1585), SITE(31728)); Value now4_26514 = get(A3_26488->v, NM(122), SITE(31729));
for (Walk t50527(({ const Value t50528 = W8_26513; invoke(t50528, NM(442), SITE(31730), nullptr, uint32_t(0)); })); t50527.next();) { Value o_26563 = t50527.now();
if (!truthy(({ const Value t50529 = there2_26505; ({ const Value t50530[] = {o_26563}; invoke(t50529, NM(277), SITE(31731), t50530, uint32_t(1)); }); }))) {
(void)({ const Value t50531 = W8_26513; ({ const Value t50532[] = {o_26563}; invoke(t50531, NM(496), SITE(31732), t50532, uint32_t(1)); }); });
}
}
(void)({ const Value t50533 = asks_26501; ({ const Value t50534[] = {Value(function(w3010, "", 2, {W8_26513, now4_26514}, 2))}; invoke(t50533, NM(67), SITE(31733), t50534, uint32_t(1)); }); });
bool refused_26516 = false; double long5_26517 = (truthy(lengthOf(asks_26501, SITE(31734))) ? f3009(element(element(asks_26501, 0.0), 2.0), W8_26513, now4_26514) : 0.0); Value whose2_26518 = ({ Value t50536; t50536 = ({ const Value t50537 = element(asks_26501, 0.0); if (t50537.none()) goto L50535; element(t50537, 1.0); }); L50535: t50536; });
for (Walk t50538(asks_26501); t50538.next();) { const Value t50539 = listOf(t50538.now()); Value t_26566 = element(t50539, 0.0); Value k_26567 = element(t50539, 1.0); Value o_26568 = element(t50539, 2.0);
{
Value g_26569 = element(get(S37_26495->v, NM(1584), SITE(31735)), k_26567);
if (!truthy(({ const Value t50540 = g_26569; ({ const Value t50541[] = {o_26568}; invoke(t50540, NM(57), SITE(31736), t50541, uint32_t(1)); }); }))) {
{
double left_26570 = 0.0; bool full_26571 = false;
{ double j_26574 = 0.0;
for (; less(Value(j_26574), n3_26497, 0); (j_26574 = (j_26574 + 1.0))) {
if (((!equal(Value(j_26574), k_26567) && !truthy(element(open11_26511, j_26574))) && !(close3_26508 && f3008(Value(j_26574), q2_26494, me_26486, A3_26488, idle5_26509, tail3_26506, u_26507)))) {
(left_26570 = (left_26570 + 1.0));
}
} }
for (Walk t50543(there2_26505); t50543.next();) { Value r_26575 = t50543.now();
if (((!equal(r_26575, o_26568) && ({ Value t50544 = get(r_26575, NM(114), SITE(31737)); equal(t50544, get(o_26568, NM(114), SITE(31738))); })) && less(get(r_26575, NM(167), SITE(31739)), Value(3.0), 0))) {
{
double x_26576 = ({ double t50547 = ({ double t50546 = ({ Value t50545 = get(r_26575, NM(77), SITE(31740)); (num(t50545) - num(element(get(q2_26494, NM(1582), SITE(31741)), k_26567))); }); (t50546 * num(get(o_26568, NM(114), SITE(31742)))); }); (t50547 - (num(get(r_26575, NM(58), SITE(31743))) / 2.0)); });
if (((x_26576 > ((-num(get(r_26575, NM(58), SITE(31744)))) - 1.0)) && less(Value(x_26576), add(get(o_26568, NM(58), SITE(31745)), Value(5.0)), 0))) {
(void)(full_26571 = true);
}
}
}
}
if (((({ Value t50548 = get(o_26568, NM(114), SITE(31746)); equal(t50548, get(A3_26488->v, NM(114), SITE(31747))); }) && (u_26507 > 0.5)) && (u_26507 < 3.0))) {
{
double x_26577 = ({ double t50551 = ({ double t50550 = ({ Value t50549 = get(me_26486, NM(77), SITE(31748)); (num(t50549) - num(element(get(q2_26494, NM(1582), SITE(31749)), k_26567))); }); (t50550 * num(get(o_26568, NM(114), SITE(31750)))); }); (t50551 - (num(get(me_26486, NM(58), SITE(31751))) / 2.0)); });
if (((x_26577 > ((-num(get(me_26486, NM(58), SITE(31752)))) - 1.0)) && less(Value(x_26577), add(get(o_26568, NM(58), SITE(31753)), Value(5.0)), 0))) {
(void)(full_26571 = true);
}
}
}
double most_26572 = (less(n3_26497, Value(4.0), 0) ? 1.0 : ({ double t50552 = ((close3_26508 && (u_26507 > 3.0)) ? 1.0 : (close3_26508 ? 2.0 : (num(n3_26497) - 2.0))); (t50552 + (((f3009(o_26568, W8_26513, now4_26514) > 8.0) && (left_26570 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_26573 = ({ const Value t50558 = ({ const Value t50557 = ({ const bool t50554 = (!full_26571 && (left_26570 > 0.0)); !t50554 ? Value(t50554) : ({ const Value t50553 = get(g_26569, NM(177), SITE(31754)); truthy(t50553) ? t50553 : Value((given3_26512 < most_26572)); }); }); !truthy(t50557) ? t50557 : Value(((((long5_26517 < 8.0) || equal(k_26567, whose2_26518)) || (f3009(o_26568, W8_26513, now4_26514) > 7.0)) || (({ double t50556 = ({ Value t50555 = element(get(q2_26494, NM(1582), SITE(31755)), k_26567); (num(t50555) - num(get(o_26568, NM(77), SITE(31756)))); }); (t50556 * num(get(o_26568, NM(114), SITE(31757)))); }) < 0.0))); }); !truthy(t50558) ? t50558 : Value(!((((close3_26508 && f3008(k_26567, q2_26494, me_26486, A3_26488, idle5_26509, tail3_26506, u_26507)) && !truthy(element(mine5_26499, k_26567))) && equal(element(get(S37_26495->v, NM(112), SITE(31758)), k_26567), Value(0.0))) && (u_26507 > 8.0))); });
if ((!truthy(ok2_26573) && !(less(get(S37_26495->v, NM(854), SITE(31759)), Value(40.0), 1) && !full_26571))) {
{
(void)(refused_26516 = true);
if ((less(get(o_26568, NM(167), SITE(31760)), Value(1.0), 0) && !truthy(({ const Value t50559 = W8_26513; ({ const Value t50560[] = {o_26568}; invoke(t50559, NM(57), SITE(31761), t50560, uint32_t(1)); }); })))) {
(void)({ const Value t50561 = W8_26513; ({ const Value t50562[] = {o_26568, now4_26514}; invoke(t50561, NM(179), SITE(31762), t50562, uint32_t(2)); }); });
}
(void)f3002(k_26567, get(o_26568, NM(114), SITE(31763)), g_26569, shut3_26491, q2_26494, S37_26495, under12_26502);
continue;
}
}
if (truthy(({ const Value t50564 = ({ const bool t50563 = !truthy(ok2_26573); !t50563 ? Value(t50563) : get(q2_26494, NM(84), SITE(31764)); }); !truthy(t50564) ? t50564 : Value(!truthy(left_26570)); }))) {
({ const Value t50565 = S37_26495->v; const Value t50567 = get(t50565, NM(1586), SITE(31765)); const double t50568 = (num(t50567) + 1.0); set(t50565, NM(1586), Value(t50568), SITE(31766)); t50568; });
}
if (!truthy(get(g_26569, NM(177), SITE(31767)))) {
(given3_26512 = (given3_26512 + 1.0));
}
(void)({ const Value t50569 = g_26569; ({ const Value t50570[] = {o_26568}; invoke(t50569, NM(232), SITE(31768), t50570, uint32_t(1)); }); });
(void)({ const double t50571 = 1.0; put(open11_26511, k_26567, Value(t50571)); t50571; });
(void)({ const double t50572 = 0.0; set(S37_26495->v, NM(854), Value(t50572), SITE(31769)); t50572; });
(void)({ const Value t50573 = W8_26513; ({ const Value t50574[] = {o_26568}; invoke(t50573, NM(496), SITE(31770), t50574, uint32_t(1)); }); });
}
}
(void)({ const double t50575 = Jmin(num(element(eager_26498, k_26567)), Jmax(0.2, num(t_26566))); put(eager_26498, k_26567, Value(t50575)); t50575; });
}
}
(void)({ Value t50577 = S37_26495->v; ({ const Value t50576 = (refused_26516 ? add(get(S37_26495->v, NM(854), SITE(31771)), dt_26485) : Value(0.0)); set(t50577, NM(854), t50576, SITE(31772)); t50576; }); });
bool sealed_26519 = false;

{ double k_26582 = 0.0;
for (; less(Value(k_26582), n3_26497, 0); (k_26582 = (k_26582 + 1.0))) {
if ((!truthy(get(({ Value t50579 = get(S37_26495->v, NM(1584), SITE(31773)); element(t50579, k_26582); }), NM(177), SITE(31774))) || less(({ Value t50580 = get(S37_26495->v, NM(112), SITE(31775)); element(t50580, k_26582); }), Value(0.0), 1))) {
(void)({ Value t50582 = get(S37_26495->v, NM(301), SITE(31776)); ({ const double t50581 = 0.0; put(t50582, Value(k_26582), Value(t50581)); t50581; }); });
}
} }
{ Box* k_26583 = box(Value(0.0));
for (bool t50583 = false;; t50583 = true) { if (t50583) { k_26583 = box(k_26583->v); (k_26583->v = Value((num(k_26583->v) + 1.0)));
 } if (!less(k_26583->v, n3_26497, 0)) break;
if (truthy(({ const Value t50591 = ({ const Value t50586 = ({ const bool t50585 = ((f3011(k_26583->v, S37_26495) && !truthy(element(mine5_26499, k_26583->v))) && !truthy(element(held5_26500, k_26583->v))); !t50585 ? Value(t50585) : get(({ Value t50584 = get(S37_26495->v, NM(1584), SITE(31777)); element(t50584, k_26583->v); }), NM(177), SITE(31778)); }); !truthy(t50586) ? t50586 : Value((less(f3012(S37_26495), Value(1.0), 1) || !truthy(get(q2_26494, NM(84), SITE(31779))))); }); !truthy(t50591) ? t50591 : ({ const Value t50589 = ({ Arr* t50587 = array(1); spread(t50587, ({ Value t50588 = get(S37_26495->v, NM(1584), SITE(31780)); element(t50588, k_26583->v); })); Value{t50587}; }); ({ const Value t50590[] = {Value(function(w3014, "", 1, {q2_26494, Value(reinterpret_cast<uint64_t>(k_26583), 0)}, 2))}; invoke(t50589, NM(55), SITE(31781), t50590, uint32_t(1)); }); }); }))) {
(void)({ Value t50593 = get(S37_26495->v, NM(301), SITE(31782)); ({ const double t50592 = 1.0; put(t50593, k_26583->v, Value(t50592)); t50592; }); });
}
} }
bool few_26522 = less(f3012(S37_26495), Value(2.0), 0);
if (truthy(({ const Value t50598 = ({ const Value t50595 = ({ const bool t50594 = few_26522; !t50594 ? Value(t50594) : get(q2_26494, NM(84), SITE(31783)); }); !truthy(t50595) ? t50595 : Value(!settle3_26496); }); !truthy(t50598) ? t50598 : ({ const Value t50596 = mine5_26499; ({ const Value t50597[] = {Value(function(w3015, "", 2, {eager_26498, Value(reinterpret_cast<uint64_t>(S37_26495), 0)}, 2))}; invoke(t50596, NM(55), SITE(31784), t50597, uint32_t(1)); }); }); }))) {
{
{ Box* k_26587 = box(Value(0.0));
for (bool t50599 = false;; t50599 = true) { if (t50599) { k_26587 = box(k_26587->v); (k_26587->v = Value((num(k_26587->v) + 1.0)));
 } if (!less(k_26587->v, n3_26497, 0)) break;
if (truthy(({ const Value t50606 = ({ const bool t50601 = (!truthy(element(mine5_26499, k_26587->v)) && !truthy(element(held5_26500, k_26587->v))); !t50601 ? Value(t50601) : get(({ Value t50600 = get(S37_26495->v, NM(1584), SITE(31785)); element(t50600, k_26587->v); }), NM(177), SITE(31786)); }); !truthy(t50606) ? t50606 : Value(!truthy(({ const Value t50604 = ({ Arr* t50602 = array(1); spread(t50602, ({ Value t50603 = get(S37_26495->v, NM(1584), SITE(31787)); element(t50603, k_26587->v); })); Value{t50602}; }); ({ const Value t50605[] = {Value(function(w3016, "", 1, {q2_26494, Value(reinterpret_cast<uint64_t>(k_26587), 0)}, 2))}; invoke(t50604, NM(55), SITE(31788), t50605, uint32_t(1)); }); }))); }))) {
{
for (Walk t50607(({ Value t50608 = get(S37_26495->v, NM(1584), SITE(31789)); element(t50608, k_26587->v); })); t50607.next();) { Value o_26590 = t50607.now();
if (!truthy(({ const Value t50609 = W8_26513; ({ const Value t50610[] = {o_26590}; invoke(t50609, NM(57), SITE(31790), t50610, uint32_t(1)); }); }))) {
(void)({ const Value t50611 = W8_26513; ({ const Value t50612[] = {o_26590, now4_26514}; invoke(t50611, NM(179), SITE(31791), t50612, uint32_t(2)); }); });
}
}
(void)({ const Value t50614 = ({ Value t50613 = get(S37_26495->v, NM(1584), SITE(31792)); element(t50613, k_26587->v); }); invoke(t50614, NM(178), SITE(31793), nullptr, uint32_t(0)); });
(void)({ Value t50616 = get(S37_26495->v, NM(301), SITE(31794)); ({ const double t50615 = 0.0; put(t50616, k_26587->v, Value(t50615)); t50615; }); });
(void)({ const double t50617 = 2.0; put(open11_26511, k_26587->v, Value(t50617)); t50617; });
(void)f3002(k_26587->v, Value(1.0), undefined, shut3_26491, q2_26494, S37_26495, under12_26502);
(void)f3002(k_26587->v, Value((-1.0)), undefined, shut3_26491, q2_26494, S37_26495, under12_26502);
}
}
} }
}
}
if (truthy(({ const Value t50619 = ({ const bool t50618 = few_26522; !t50618 ? Value(t50618) : get(q2_26494, NM(84), SITE(31795)); }); !truthy(t50619) ? t50619 : Value(!settle3_26496); }))) {
{
{ double k_26591 = 0.0;
for (; less(Value(k_26591), n3_26497, 0); (k_26591 = (k_26591 + 1.0))) {
if ((((f3011(Value(k_26591), S37_26495) && equal(element(open11_26511, k_26591), Value(1.0))) && !truthy(element(held5_26500, k_26591))) && (!truthy(element(mine5_26499, k_26591)) || less(element(eager_26498, k_26591), Value(0.95), 1)))) {
{
(void)({ const double t50621 = 0.0; put(open11_26511, Value(k_26591), Value(t50621)); t50621; });
if (!truthy(element(mine5_26499, k_26591))) {
for (Walk t50622(({ Value t50623 = get(S37_26495->v, NM(1584), SITE(31796)); element(t50623, k_26591); })); t50622.next();) { Value o_26592 = t50622.now();
(void)({ double t50624 = k_26591; f3002(Value(t50624), get(o_26592, NM(114), SITE(31797)), undefined, shut3_26491, q2_26494, S37_26495, under12_26502); });
}
}
}
}
} }
}
}
for (Walk t50625(asks_26501); t50625.next();) { const Value t50626 = listOf(t50625.now()); Value t_26593 = element(t50626, 0.0); Value k_26594 = element(t50626, 1.0); Value o_26595 = element(t50626, 2.0);
if (truthy(({ const Value t50631 = ({ const Value t50630 = ({ const Value t50629 = ({ const Value t50627 = element(get(S37_26495->v, NM(1584), SITE(31798)), k_26594); ({ const Value t50628[] = {o_26595}; invoke(t50627, NM(57), SITE(31799), t50628, uint32_t(1)); }); }); !truthy(t50629) ? t50629 : Value(less(element(get(S37_26495->v, NM(112), SITE(31800)), k_26594), Value(0.97), 0)); }); !truthy(t50630) ? t50630 : Value(!truthy(element(get(S37_26495->v, NM(301), SITE(31801)), k_26594))); }); !truthy(t50631) ? t50631 : Value(less(t_26593, Value((((1.0 - num(element(get(S37_26495->v, NM(112), SITE(31802)), k_26594))) * 1.1) + 0.35)), 0)); }))) {
(void)f3002(k_26594, get(o_26595, NM(114), SITE(31803)), undefined, shut3_26491, q2_26494, S37_26495, under12_26502);
}
}
{ double k_26596 = 0.0;
for (; less(Value(k_26596), n3_26497, 0); (k_26596 = (k_26596 + 1.0))) {
{
double want_26597 = (equal(element(open11_26511, k_26596), Value(1.0)) ? 1.0 : 0.0);
if (settle3_26496) {
{
(void)({ Value t50634 = get(S37_26495->v, NM(112), SITE(31804)); ({ const double t50633 = want_26597; put(t50634, Value(k_26596), Value(t50633)); t50633; }); });
(void)({ Value t50636 = get(S37_26495->v, NM(167), SITE(31805)); ({ const double t50635 = 0.0; put(t50636, Value(k_26596), Value(t50635)); t50635; }); });
}
} else {
{
Value T4_26600 = (truthy(want_26597) ? ({ const Value t50637[] = {Value(((num(element(eager_26498, k_26596)) - 0.3) * 0.86)), Value((truthy(element(held5_26500, k_26596)) ? 0.7 : (less(element(eager_26498, k_26596), Value(1.3), 0) ? 0.8 : G.QUICK_2640))), Value(G.CALM3_2641)}; call(G.clamp4_220, undefined, t50637, uint32_t(3)); }) : (truthy(({ const bool t50639 = few_26522; !t50639 ? Value(t50639) : get(q2_26494, NM(84), SITE(31806)); })) ? Value(0.85) : ({ const Value t50638[] = {Value((17.0 / Jmax(5.0, u_26507))), Value(1.0), Value(2.6)}; call(G.clamp4_220, undefined, t50638, uint32_t(3)); }))); double a2_26601 = (4.6 / (num(T4_26600) * num(T4_26600))); double d_26602 = (want_26597 - num(({ Value t50640 = get(S37_26495->v, NM(112), SITE(31807)); element(t50640, k_26596); }))); double to_26603 = (Jsign(d_26602) * Jmin(std::sqrt(((2.0 * a2_26601) * std::fabs(d_26602))), (2.1 / num(T4_26600))));
(void)({ const Value t50641 = get(S37_26495->v, NM(167), SITE(31808)); const Value t50642 = Value(k_26596); const Value t50643 = element(t50641, t50642); const Value t50644 = add(t50643, ({ const Value t50645[] = {Value((to_26603 - num(({ Value t50646 = get(S37_26495->v, NM(167), SITE(31809)); element(t50646, k_26596); })))), Value((((-a2_26601) * num(dt_26485)) * 1.6)), Value(((a2_26601 * num(dt_26485)) * 1.6))}; call(G.clamp4_220, undefined, t50645, uint32_t(3)); })); put(t50641, t50642, t50644); t50644; });
Value x_26604 = ({ Value t50649 = ({ Value t50647 = get(S37_26495->v, NM(112), SITE(31810)); element(t50647, k_26596); }); add(t50649, Value((num(({ Value t50648 = get(S37_26495->v, NM(167), SITE(31811)); element(t50648, k_26596); })) * num(dt_26485)))); });
if ((truthy(want_26597) ? less(x_26604, Value(0.996), 1) : less(x_26604, Value(0.004), 0))) {
{
(void)(x_26604 = Value(want_26597));
(void)({ Value t50651 = get(S37_26495->v, NM(167), SITE(31812)); ({ const double t50650 = 0.0; put(t50651, Value(k_26596), Value(t50650)); t50650; }); });
}
}
(void)({ Value t50654 = get(S37_26495->v, NM(112), SITE(31813)); double t50655 = k_26596; ({ const Value t50653 = ({ const Value t50652[] = {x_26604}; call(G.clamp4_220, undefined, t50652, uint32_t(1)); }); put(t50654, Value(t50655), t50653); t50653; }); });
}
}
Value at14_26598 = ({ Value t50656 = get(q2_26494, NM(1582), SITE(31814)); element(t50656, k_26596); }); bool here3_26599 = (!settle3_26496 && (std::fabs((num(at14_26598) - num(get(me_26486, NM(77), SITE(31815))))) < 45.0));
if (((here3_26599 && !equal(({ Value t50657 = get(S37_26495->v, NM(167), SITE(31816)); element(t50657, k_26596); }), Value(0.0))) && !truthy(({ Value t50658 = get(S37_26495->v, NM(916), SITE(31817)); element(t50658, k_26596); })))) {
(void)({ const Value t50659 = get(S37_26495->v, NM(922), SITE(31818)); ({ const Value t50660[] = {made(SHAPE(458), {TX(1052), Value((-13.0)), Value(0.5), at14_26598})}; invoke(t50659, NM(2), SITE(31819), t50660, uint32_t(1)); }); });
}
if (truthy(({ const Value t50664 = ({ const bool t50662 = here3_26599; !t50662 ? Value(t50662) : ({ Value t50661 = get(S37_26495->v, NM(916), SITE(31820)); element(t50661, k_26596); }); }); !truthy(t50664) ? t50664 : Value(equal(({ Value t50663 = get(S37_26495->v, NM(167), SITE(31821)); element(t50663, k_26596); }), Value(0.0))); }))) {
(void)({ const Value t50665 = get(S37_26495->v, NM(922), SITE(31822)); ({ const Value t50666[] = {made(SHAPE(458), {TX(984), Value((truthy(want_26597) ? (-20.0) : (-12.0))), Value(0.62), at14_26598})}; invoke(t50665, NM(2), SITE(31823), t50666, uint32_t(1)); }); });
}
(void)({ Value t50669 = get(S37_26495->v, NM(916), SITE(31825)); double t50670 = k_26596; ({ const double t50668 = (!equal(({ Value t50667 = get(S37_26495->v, NM(167), SITE(31824)); element(t50667, k_26596); }), Value(0.0)) ? 1.0 : 0.0); put(t50669, Value(t50670), Value(t50668)); t50668; }); });
if ((equal(({ Value t50671 = get(S37_26495->v, NM(112), SITE(31826)); element(t50671, k_26596); }), Value(0.0)) && equal(({ Value t50672 = get(S37_26495->v, NM(167), SITE(31827)); element(t50672, k_26596); }), Value(0.0)))) {
(void)(sealed_26519 = true);
}
}
} }
if (less(dt_26485, Value(0.0), 1)) {
for (Walk t50673(there2_26505); t50673.next();) { Value o_26605 = t50673.now();
{ double k_26606 = 0.0;
for (; less(Value(k_26606), n3_26497, 0); (k_26606 = (k_26606 + 1.0))) {
{
double x_26607 = ({ double t50678 = ({ double t50677 = ({ Value t50676 = ({ Value t50675 = get(q2_26494, NM(1582), SITE(31828)); element(t50675, k_26606); }); (num(t50676) - num(get(o_26605, NM(77), SITE(31829)))); }); (t50677 * num(get(o_26605, NM(114), SITE(31830)))); }); (t50678 - (num(get(o_26605, NM(58), SITE(31831))) / 2.0)); });
if ((((x_26607 < (-0.2)) || (x_26607 > 30.0)) || less(({ Value t50679 = get(S37_26495->v, NM(112), SITE(31832)); element(t50679, k_26606); }), Value(0.97), 3))) {
continue;
}
double left_26608 = (less(({ Value t50683 = get(S37_26495->v, NM(167), SITE(31835)); element(t50683, k_26606); }), Value(0.0), 1) ? ({ double t50682 = (0.99 - num(({ Value t50680 = get(S37_26495->v, NM(112), SITE(31833)); element(t50680, k_26606); }))); (t50682 / num(({ Value t50681 = get(S37_26495->v, NM(167), SITE(31834)); element(t50681, k_26606); }))); }) : 99.0);
if ((x_26607 < (num(get(o_26605, NM(167), SITE(31836))) * left_26608))) {
(void)({ const double t50684 = Jmin(num(get(o_26605, NM(167), SITE(31837))), Jmax((x_26607 / (left_26608 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_26607 - 0.5)))))); set(o_26605, NM(167), Value(t50684), SITE(31838)); t50684; });
}
}
} }
}
}
if (truthy(({ const Value t50686 = ({ const bool t50685 = !sealed_26519; !t50685 ? Value(t50685) : get(q2_26494, NM(84), SITE(31839)); }); !truthy(t50686) ? t50686 : Value(!settle3_26496); }))) {
(void)({ Value t50689 = S37_26495->v; ({ const Value t50688 = add(({ const Value t50687 = get(S37_26495->v, NM(1588), SITE(31840)); truthy(t50687) ? t50687 : Value(0.0); }), dt_26485); set(t50689, NM(1588), t50688, SITE(31841)); t50688; }); });
}
const Value t50691 = listOf(({ const Value t50690[] = {q2_26494}; call(G.ends3_2648, undefined, t50690, uint32_t(1)); })); Value lo_26523 = element(t50691, 0.0); Value hi_26524 = element(t50691, 1.0); Value flow2_26526 = ({ const Value t50692[] = {get(q2_26494, NM(1583), SITE(31842))}; construct(global(NM(510), SITE(31843)), t50692, uint32_t(1)); });
(void)({ const Value t50693 = get(S37_26495->v, NM(907), SITE(31844)); ({ const Value t50694[] = {Value(0.0)}; invoke(t50693, NM(161), SITE(31845), t50694, uint32_t(1)); }); });
for (Walk t50695(cars6_26487); t50695.next();) { Value o_26610 = t50695.now();
{
if (truthy(get(o_26610, NM(523), SITE(31846)))) {
continue;
}
Value i_26611 = ({ const Value t50696[] = {q2_26494, get(o_26610, NM(77), SITE(31847))}; call(G.roomAt_2649, undefined, t50696, uint32_t(2)); });
if ((less(i_26611, Value(0.0), 3) && less(i_26611, get(q2_26494, NM(1583), SITE(31848)), 0))) {
(void)({ Value t50699 = get(S37_26495->v, NM(907), SITE(31853)); ({ const Value t50698 = (less(get(o_26610, NM(167), SITE(31852)), Value(0.3), 1) ? get(o_26610, NM(114), SITE(31849)) : ({ const Value t50697 = element(get(S37_26495->v, NM(907), SITE(31850)), i_26611); truthy(t50697) ? t50697 : get(o_26610, NM(114), SITE(31851)); })); put(t50699, i_26611, t50698); t50698; }); });
}
}
}
{
Value i_26612 = ({ const Value t50700[] = {q2_26494, get(me_26486, NM(77), SITE(31854))}; call(G.roomAt_2649, undefined, t50700, uint32_t(2)); });
if ((less(i_26612, Value(0.0), 3) && less(i_26612, get(q2_26494, NM(1583), SITE(31855)), 0))) {
(void)({ Value t50702 = get(S37_26495->v, NM(907), SITE(31857)); ({ const Value t50701 = get(A3_26488->v, NM(114), SITE(31856)); put(t50702, i_26612, t50701); t50701; }); });
}
}
{ double k_26613 = 0.0;
for (; less(Value(k_26613), n3_26497, 0); (k_26613 = (k_26613 + 1.0))) {
if (less(({ Value t50704 = get(S37_26495->v, NM(112), SITE(31858)); element(t50704, k_26613); }), Value(0.0), 1)) {
{
double f3_26614 = (({ double t50707 = ({ Value t50705 = f3017(Value((k_26613 - 1.0)), lo_26523, q2_26494, hi_26524, S37_26495); (num(t50705) - num(f3017(Value(k_26613), lo_26523, q2_26494, hi_26524, S37_26495))); }); (t50707 * (1.0 - std::exp((((-2.6) * num(({ Value t50706 = get(S37_26495->v, NM(112), SITE(31859)); element(t50706, k_26613); }))) * num(dt_26485))))); }) * 0.5);
if ((k_26613 > 0.0)) {
(void)({ const Value t50708 = flow2_26526; const Value t50709 = Value((k_26613 - 1.0)); const Value t50710 = element(t50708, t50709); const double t50711 = (num(t50710) - f3_26614); put(t50708, t50709, Value(t50711)); t50711; });
}
if (({ double t50712 = k_26613; less(Value(t50712), get(q2_26494, NM(1583), SITE(31860)), 0); })) {
(void)({ const Value t50713 = flow2_26526; const Value t50714 = Value(k_26613); const Value t50715 = element(t50713, t50714); const Value t50716 = add(t50715, Value(f3_26614)); put(t50713, t50714, t50716); t50716; });
}
}
}
} }
{ double i_26615 = 0.0;
for (; ({ double t50718 = i_26615; less(Value(t50718), get(q2_26494, NM(1583), SITE(31861)), 0); }); (i_26615 = (i_26615 + 1.0))) {
{
bool calm2_26616 = (!truthy(({ Value t50719 = get(S37_26495->v, NM(112), SITE(31862)); element(t50719, i_26615); })) && !truthy(({ Value t50720 = get(S37_26495->v, NM(112), SITE(31863)); element(t50720, (i_26615 + 1.0)); }))); Value goal_26617 = (truthy(({ const Value t50726 = ({ const Value t50725 = ({ Value t50724 = get(S37_26495->v, NM(907), SITE(31865)); element(t50724, i_26615); }); !truthy(t50725) ? t50725 : Value(calm2_26616); }); !truthy(t50726) ? t50726 : get(q2_26494, NM(84), SITE(31866)); })) ? f3017(({ double t50722 = i_26615; add(Value(t50722), ({ Value t50721 = get(S37_26495->v, NM(907), SITE(31864)); element(t50721, i_26615); })); }), lo_26523, q2_26494, hi_26524, S37_26495) : ({ const Value t50723[] = {q2_26494, Value(i_26615)}; call(G.rest_2647, undefined, t50723, uint32_t(2)); })); Value was_26618 = ({ Value t50727 = get(S37_26495->v, NM(221), SITE(31867)); element(t50727, i_26615); }); Value pump_26619 = (settle3_26496 ? Value(0.0) : ({ const Value t50728[] = {Value((num(goal_26617) - num(({ Value t50729 = get(S37_26495->v, NM(221), SITE(31868)); element(t50729, i_26615); })))), Value(((-0.15) * num(dt_26485))), Value((0.15 * num(dt_26485)))}; call(G.clamp4_220, undefined, t50728, uint32_t(3)); }));
(void)({ Value t50735 = get(S37_26495->v, NM(221), SITE(31870)); double t50736 = i_26615; ({ const Value t50734 = (settle3_26496 ? ({ const Value t50730[] = {q2_26494, Value(i_26615)}; call(G.rest_2647, undefined, t50730, uint32_t(2)); }) : ({ const Value t50731[] = {add(({ Value t50733 = ({ Value t50732 = get(S37_26495->v, NM(221), SITE(31869)); element(t50732, i_26615); }); add(t50733, element(flow2_26526, i_26615)); }), pump_26619)}; call(G.clamp4_220, undefined, t50731, uint32_t(1)); })); put(t50735, Value(t50736), t50734); t50734; }); });
if (less(dt_26485, Value(0.0), 1)) {
(void)({ Value t50741 = get(S37_26495->v, NM(217), SITE(31873)); double t50742 = i_26615; ({ const Value t50740 = ({ const Value t50737[] = {({ Value t50738 = get(S37_26495->v, NM(217), SITE(31871)); element(t50738, i_26615); }), Value(((num(({ Value t50739 = get(S37_26495->v, NM(221), SITE(31872)); element(t50739, i_26615); })) - num(was_26618)) / num(dt_26485))), Value(Jmin(1.0, (num(dt_26485) * 6.0)))}; call(G.mix3_221, undefined, t50737, uint32_t(3)); }); put(t50741, Value(t50742), t50740); t50740; }); });
}
(void)({ Value t50749 = get(S37_26495->v, NM(1589), SITE(31877)); double t50750 = i_26615; ({ const Value t50748 = ({ const Value t50743[] = {({ Value t50747 = ({ Value t50744 = get(S37_26495->v, NM(1589), SITE(31874)); element(t50744, i_26615); }); add(t50747, Value((truthy(({ const Value t50746 = ({ Value t50745 = get(S37_26495->v, NM(907), SITE(31875)); element(t50745, i_26615); }); !truthy(t50746) ? t50746 : Value(!truthy(get(q2_26494, NM(84), SITE(31876)))); })) ? (num(dt_26485) / 0.5) : ((-num(dt_26485)) / 1.2)))); })}; call(G.clamp4_220, undefined, t50743, uint32_t(1)); }); put(t50749, Value(t50750), t50748); t50748; }); });
}
} }
{
Value i_26620 = ({ const Value t50751[] = {q2_26494, get(me_26486, NM(77), SITE(31878))}; call(G.roomAt_2649, undefined, t50751, uint32_t(2)); }); double d_26621 = ({ double t50754 = std::fabs(num(({ const Value t50752 = element(get(S37_26495->v, NM(217), SITE(31879)), i_26620); truthy(t50752) ? t50752 : Value(0.0); }))); (t50754 + (num(({ const Value t50753 = element(get(S37_26495->v, NM(1589), SITE(31880)), i_26620); truthy(t50753) ? t50753 : Value(0.0); })) * 0.1)); });
if ((((less(i_26620, Value(0.0), 3) && less(i_26620, get(q2_26494, NM(1583), SITE(31881)), 0)) && (d_26621 > 0.025)) && ({ Value t50755 = get(A3_26488->v, NM(122), SITE(31882)); less(t50755, get(S37_26495->v, NM(1590), SITE(31883)), 1); }))) {
{
(void)({ Value t50757 = S37_26495->v; ({ const Value t50756 = add(get(A3_26488->v, NM(122), SITE(31884)), Value(1.5)); set(t50757, NM(1590), t50756, SITE(31885)); t50756; }); });
(void)({ const Value t50758 = get(S37_26495->v, NM(922), SITE(31886)); ({ const Value t50759[] = {made(SHAPE(458), {TX(2101), Value(((-27.0) + (60.0 * Jmin(0.2, d_26621)))), Value((0.55 + (0.1 * Jmod(num(get(A3_26488->v, NM(122), SITE(31887))), 1.0)))), add(get(me_26486, NM(77), SITE(31888)), Value(6.0))})}; invoke(t50758, NM(2), SITE(31889), t50759, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_26495->v, NM(922), SITE(31890)), SITE(31891)), Value(6.0), 1)) {
(void)({ const Value t50760 = get(S37_26495->v, NM(922), SITE(31892)); ({ const Value t50761[] = {Value(0.0), Value((num(lengthOf(get(S37_26495->v, NM(922), SITE(31893)), SITE(31894))) - 6.0))}; invoke(t50760, NM(318), SITE(31895), t50761, uint32_t(2)); }); });
}
}
}
}
return shut3_26491;
}
Value w2999(const Call& c) { (void)c;  return Value(f2999(c[0], c[1], c[2], c[3])); }
// function 88991
Value w3054(const Call& c) { (void)c;   const Value c2_26862 = c.fn->held_()[0];   
return ({ const Value t51291 = c2_26862; invoke(t51291, NM(161), SITE(32274), nullptr, uint32_t(0)); });
}
// r 89936
Value f3159(double n3_27487, Value Q2_27475, double z_27476, Box* i_27481) { Globals& G = *now_; 
return ({ const Value t52826[] = {get(Q2_27475, NM(106), SITE(33170)), Value((7600.0 + n3_27487)), Value(double(i32(z_27476) | i32(0.0))), i_27481->v}; call(G.hash_224, undefined, t52826, uint32_t(4)); });
}
// shell 90367
Value f3197(Value K_27786, Value Q2_27787, Value pass2_27788) { Globals& G = *now_; 
const Value t53652 = Q2_27787; needObject(t53652); Value d_27789 = get(t53652, NM(217), SITE(33695)); const Value t53653 = K_27786; needObject(t53653); Value c2_27790 = get(t53653, NM(128), SITE(33696)); Value css12_27791 = get(t53653, NM(233), SITE(33697)); Value mixc16_27792 = get(t53653, NM(234), SITE(33698)); Value L3_27793 = get(t53653, NM(171), SITE(33699)); Value f3_27794 = get(t53653, NM(181), SITE(33700)); Value dz_27795 = get(t53653, NM(285), SITE(33701)); Value G16_27796 = ({ const Value t53654 = Q2_27787; ({ const Value t53655[] = {get(d_27789, NM(1056), SITE(33702))}; invoke(t53654, NM(364), SITE(33703), t53655, uint32_t(1)); }); }); double Zc_27797 = (-num(dz_27795)); Value day17_27798 = get(L3_27793, NM(263), SITE(33704)); Value lines4_27799 = listed({construct(global(NM(396), SITE(33705)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(33706)), nullptr, uint32_t(0))}); Value P14_27800 = ({ const Value t53656[] = {({ const Value t53658 = ({ Obj* t53657 = object(1); copyInto(t53657, Value(object())); Value{t53657}; }); !truthy(t53658) ? t53658 : get(K_27786, NM(119), SITE(33707)); }), add(TX(494), Value(Jround(num(get(d_27789, NM(77), SITE(33708)))))), Value(function(w3198, "", 0, {d_27789}, 2))}; call(G.remember_2743, undefined, t53656, uint32_t(3)); });
double out10_27801 = Jmax(0.0, ({ double t53661 = ({ double t53660 = ({ Value t53659 = get(K_27786, NM(77), SITE(33709)); (num(t53659) - num(get(d_27789, NM(1056), SITE(33710)))); }); Jhypot(t53660, (Zc_27797 - num(get(d_27789, NM(1619), SITE(33711))))); }); (t53661 - num(get(d_27789, NM(90), SITE(33712)))); })); double near13_27805 = (6.0 - num(dz_27795));
if ((equal(pass2_27788, TX(662)) && less(get(L3_27793, NM(203), SITE(33713)), Value(0.02), 1))) {
{
Value x_27824 = ({ const Value t53662 = K_27786; ({ const Value t53663[] = {get(d_27789, NM(1056), SITE(33714)), get(d_27789, NM(1619), SITE(33715))}; invoke(t53662, NM(296), SITE(33716), t53663, uint32_t(2)); }); }); Value y_27825 = ({ const Value t53664 = K_27786; ({ const Value t53665[] = {G16_27796, get(d_27789, NM(1619), SITE(33717))}; invoke(t53664, NM(297), SITE(33718), t53665, uint32_t(2)); }); }); double R3_27826 = ({ double t53667 = (num(get(d_27789, NM(90), SITE(33719))) * num(f3_27794)); (t53667 / num(({ Value t53666 = add(get(d_27789, NM(1619), SITE(33720)), dz_27795); add(t53666, Value((num(get(d_27789, NM(90), SITE(33721))) * 0.4))); }))); });
(void)({ const Value t53668[] = {K_27786, x_27824, y_27825, Value((R3_27826 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t53670 = (0.3 * num(get(L3_27793, NM(203), SITE(33722)))); (t53670 * num(({ const Value t53669[] = {Value(out10_27801), Value(0.0), Value(260.0)}; call(G.ease_223, undefined, t53669, uint32_t(3)); }))); }))}; call(G.glow2_2239, undefined, t53668, uint32_t(6)); });
}
}

{ double i_27828 = 0.0;
for (; ({ double t53672 = i_27828; (t53672 < G.NU_2777); }); (i_27828 = (i_27828 + 1.0))) {
{ double j_27829 = 0.0;
for (; ({ double t53674 = j_27829; (t53674 < G.NV2_2778); }); (j_27829 = (j_27829 + 1.0))) {
{
Value a2_27830 = ({ Value t53675 = element(P14_27800, i_27828); element(t53675, j_27829); }); Value b_27831 = ({ Value t53676 = element(P14_27800, (i_27828 + 1.0)); element(t53676, j_27829); }); Value e_27832 = ({ Value t53677 = element(P14_27800, (i_27828 + 1.0)); element(t53677, (j_27829 + 1.0)); }); Value g_27833 = ({ Value t53678 = element(P14_27800, i_27828); element(t53678, (j_27829 + 1.0)); }); Value mid5_27834 = listed({Value((num(({ Value t53679 = element(a2_27830, 0.0); add(t53679, element(e_27832, 0.0)); })) / 2.0)), Value((num(({ Value t53680 = element(a2_27830, 1.0); add(t53680, element(e_27832, 1.0)); })) / 2.0)), Value((num(({ Value t53681 = element(a2_27830, 2.0); add(t53681, element(e_27832, 2.0)); })) / 2.0)), Value((num(({ Value t53682 = element(a2_27830, 3.0); add(t53682, element(e_27832, 3.0)); })) / 2.0)), Value((num(({ Value t53683 = element(a2_27830, 4.0); add(t53683, element(e_27832, 4.0)); })) / 2.0)), Value((num(({ Value t53684 = element(a2_27830, 5.0); add(t53684, element(e_27832, 5.0)); })) / 2.0))});
if ((f3204(mid5_27834, pass2_27788, K_27786, Zc_27797, G16_27796) && ({ double t53688 = ({ Value t53685 = element(a2_27830, 1.0); Value t53686 = element(b_27831, 1.0); Value t53687 = element(e_27832, 1.0); Jmin(Jmin(Jmin(num(t53685), num(t53686)), num(t53687)), num(element(g_27833, 1.0))); }); (t53688 > (12.0 - num(dz_27795))); }))) {
{
Value r_27835 = ({ const Value t53689[] = {get(d_27789, NM(106), SITE(33723)), Value(i_27828), Value(j_27829)}; call(G.hash_224, undefined, t53689, uint32_t(3)); }); Value far7_27836 = ({ const Value t53690[] = {Value(({ Value t53691 = element(a2_27830, 1.0); Jmin(num(t53691), num(element(b_27831, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_223, undefined, t53690, uint32_t(3)); }); double al_27837 = (equal(pass2_27788, TX(662)) ? ({ double t53695 = ({ double t53694 = ({ double t53693 = (0.05 + (0.07 * num(r_27835))); (t53693 * Jpow((1.0 - ({ double t53692 = j_27829; (t53692 / G.NV2_2778); })), 1.2)); }); (t53694 * (0.35 + (0.65 * num(day17_27798)))); }); (t53695 + ((0.03 * num(get(L3_27793, NM(203), SITE(33724)))) * num(r_27835))); }) : ({ double t53697 = ({ double t53696 = (0.045 + (0.1 * Jpow(num(r_27835), 2.0))); (t53696 * (0.5 + (0.5 * num(day17_27798)))); }); (t53697 + ((0.05 * num(get(L3_27793, NM(203), SITE(33725)))) * num(r_27835))); }));
double x02_27838 = ({ Value t53698 = f3200(a2_27830, K_27786); Value t53699 = f3200(b_27831, K_27786); Value t53700 = f3200(e_27832, K_27786); Jmin(Jmin(Jmin(num(t53698), num(t53699)), num(t53700)), num(f3200(g_27833, K_27786))); }); double x12_27839 = ({ Value t53701 = f3200(a2_27830, K_27786); Value t53702 = f3200(b_27831, K_27786); Value t53703 = f3200(e_27832, K_27786); Jmax(Jmax(Jmax(num(t53701), num(t53702)), num(t53703)), num(f3200(g_27833, K_27786))); });
if ((less(Value(x12_27839), get(get(K_27786, NM(82), SITE(33726)), NM(7), SITE(33727)), 1) && less(Value(x02_27838), get(K_27786, NM(300), SITE(33728)), 0))) {
{
(void)({ const Value t53704 = c2_27790; invoke(t53704, NM(159), SITE(33729), nullptr, uint32_t(0)); });
(void)({ const Value t53705 = c2_27790; ({ const Value t53706[] = {f3200(a2_27830, K_27786), f3201(a2_27830, K_27786, G16_27796)}; invoke(t53705, NM(166), SITE(33730), t53706, uint32_t(2)); }); });
(void)({ const Value t53707 = c2_27790; ({ const Value t53708[] = {f3200(b_27831, K_27786), f3201(b_27831, K_27786, G16_27796)}; invoke(t53707, NM(165), SITE(33731), t53708, uint32_t(2)); }); });
(void)({ const Value t53709 = c2_27790; ({ const Value t53710[] = {f3200(e_27832, K_27786), f3201(e_27832, K_27786, G16_27796)}; invoke(t53709, NM(165), SITE(33732), t53710, uint32_t(2)); }); });
(void)({ const Value t53711 = c2_27790; ({ const Value t53712[] = {f3200(g_27833, K_27786), f3201(g_27833, K_27786, G16_27796)}; invoke(t53711, NM(165), SITE(33733), t53712, uint32_t(2)); }); });
(void)({ const Value t53713 = c2_27790; invoke(t53713, NM(164), SITE(33734), nullptr, uint32_t(0)); });
double sun_27840 = ((equal(pass2_27788, TX(664)) && less(get(L3_27793, NM(282), SITE(33739)), Value(0.1), 1)) ? ({ Value t53720 = ({ const Value t53714[] = {Value(((({ double t53719 = ({ double t53718 = ({ double t53716 = ({ Value t53715 = get(L3_27793, NM(84), SITE(33735)); (num(t53715) * num(element(mid5_27834, 3.0))); }); (t53716 * num(get(d_27789, NM(90), SITE(33736)))); }); (t53718 + ({ double t53717 = (0.3 * num(element(mid5_27834, 5.0))); (t53717 * num(get(d_27789, NM(428), SITE(33737)))); })); }); (t53719 + (0.35 * std::sin((i_27828 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_220, undefined, t53714, uint32_t(1)); }); (num(t53720) * num(get(L3_27793, NM(282), SITE(33738)))); }) : 0.0);
(void)({ const Value t53724 = ({ const Value t53721[] = {((sun_27840 > 0.02) ? ({ const Value t53722[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE18_2734, Value(sun_27840)}; call(mixc16_27792, undefined, t53722, uint32_t(3)); }) : (equal(pass2_27788, TX(662)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t53723[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L3_27793, NM(203), SITE(33740)))))}; call(mixc16_27792, undefined, t53723, uint32_t(3)); }))), Value(((al_27837 + (0.4 * sun_27840)) * num(far7_27836)))}; call(css12_27791, undefined, t53721, uint32_t(2)); }); set(c2_27790, NM(25), t53724, SITE(33741)); t53724; });
(void)({ const Value t53725 = c2_27790; invoke(t53725, NM(161), SITE(33742), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t53726(listed({listed({a2_27830, g_27833, Value(1.0)}), listed({a2_27830, b_27831, Value(0.0)})})); t53726.next();) { const Value t53727 = listOf(t53726.now()); Value p_27841 = element(t53727, 0.0); Value q2_27842 = element(t53727, 1.0); Value up__27843 = element(t53727, 2.0);
{
Value m3_27844 = ({ const Value t53728 = p_27841; ({ const Value t53729[] = {Value(function(w3205, "", 2, {q2_27842}, 2))}; invoke(t53728, NM(16), SITE(33743), t53729, uint32_t(1)); }); });
if (!f3204(m3_27844, pass2_27788, K_27786, Zc_27797, G16_27796)) {
continue;
}
Value l_27845 = f3202(p_27841, q2_27842, near13_27805);
if (!truthy(l_27845)) {
continue;
}
Value z_27846 = add(Value(Jmax(near13_27805, (num(({ Value t53730 = element(element(l_27845, 0.0), 1.0); add(t53730, element(element(l_27845, 1.0), 1.0)); })) / 2.0))), dz_27795); Value x02_27847 = f3200(element(l_27845, 0.0), K_27786); Value x12_27848 = f3200(element(l_27845, 1.0), K_27786);
if (((Jmax(num(x02_27847), num(x12_27848)) < (num(get(get(K_27786, NM(82), SITE(33744)), NM(7), SITE(33745))) - 20.0)) || less(Value(Jmin(num(x02_27847), num(x12_27848))), add(get(K_27786, NM(300), SITE(33746)), Value(20.0)), 1))) {
continue;
}
Value w_27849 = ({ const Value t53731[] = {Value((((truthy(({ const Value t53732 = up__27843; !truthy(t53732) ? t53732 : Value(!truthy(Jmod(i_27828, 4.0))); })) ? 2.4 : ((j_27829 == 0.0) ? 3.0 : 1.1)) * num(f3_27794)) / num(z_27846))), Value(0.7), Value(9.0)}; call(G.clamp4_220, undefined, t53731, uint32_t(3)); }); double k_27850 = Jround((num(w_27849) * 2.0)); Value S37_27851 = element(lines4_27799, (truthy(({ const Value t53733 = up__27843; !truthy(t53733) ? t53733 : Value(!truthy(Jmod(i_27828, 4.0))); })) ? 1.0 : 0.0));
Value t_27852 = ({ const Value t53734 = S37_27851; ({ const Value t53735[] = {Value(k_27850)}; invoke(t53734, NM(176), SITE(33747), t53735, uint32_t(1)); }); });
if (!truthy(t_27852)) {
(void)({ const Value t53736 = S37_27851; ({ const Value t53737[] = {Value(k_27850), (t_27852 = Value(array()))}; invoke(t53736, NM(179), SITE(33748), t53737, uint32_t(2)); }); });
}
(void)({ const Value t53738 = t_27852; ({ const Value t53739[] = {x02_27847, f3201(element(l_27845, 0.0), K_27786, G16_27796), x12_27848, f3201(element(l_27845, 1.0), K_27786, G16_27796)}; invoke(t53738, NM(2), SITE(33749), t53739, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t53740(({ const Value t53742 = lines4_27799; invoke(t53742, NM(51), SITE(33750), nullptr, uint32_t(0)); })); t53740.next();) { const Value t53741 = listOf(t53740.now()); Value n3_27855 = element(t53741, 0.0); Value S37_27856 = element(t53741, 1.0);
for (Walk t53743(S37_27856); t53743.next();) { const Value t53744 = listOf(t53743.now()); Value k_27857 = element(t53744, 0.0); Value l_27858 = element(t53744, 1.0);
{
(void)({ const Value t53745 = c2_27790; invoke(t53745, NM(159), SITE(33751), nullptr, uint32_t(0)); });
{ double i_27860 = 0.0;
for (; ({ double t53747 = i_27860; less(Value(t53747), lengthOf(l_27858, SITE(33752)), 0); }); (void)(i_27860 = (i_27860 + 4.0))) {
{
(void)({ const Value t53748 = c2_27790; ({ const Value t53749[] = {element(l_27858, i_27860), element(l_27858, (i_27860 + 1.0))}; invoke(t53748, NM(166), SITE(33753), t53749, uint32_t(2)); }); });
(void)({ const Value t53750 = c2_27790; ({ const Value t53751[] = {element(l_27858, (i_27860 + 2.0)), element(l_27858, (i_27860 + 3.0))}; invoke(t53750, NM(165), SITE(33754), t53751, uint32_t(2)); }); });
}
} }
Value col_27859 = ({ const Value t53752[] = {({ const Value t53753 = L3_27793; ({ const Value t53754[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t53753, NM(267), SITE(33755), t53754, uint32_t(1)); }); }), get(L3_27793, NM(78), SITE(33756)), Value((equal(pass2_27788, TX(662)) ? 0.3 : 0.12))}; call(mixc16_27792, undefined, t53752, uint32_t(3)); });
(void)({ const Value t53755 = TX(82); set(c2_27790, NM(157), t53755, SITE(33757)); t53755; });
(void)({ const Value t53758 = ({ const Value t53756[] = {col_27859, Value(({ double t53757 = (equal(pass2_27788, TX(662)) ? 0.5 : 0.85); (t53757 * (truthy(n3_27855) ? 1.0 : 0.8)); }))}; call(css12_27791, undefined, t53756, uint32_t(2)); }); set(c2_27790, NM(158), t53758, SITE(33758)); t53758; });
(void)({ const double t53759 = (num(k_27857) / 2.0); set(c2_27790, NM(162), Value(t53759), SITE(33759)); t53759; });
(void)({ const Value t53760 = c2_27790; invoke(t53760, NM(163), SITE(33760), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53762 = ({ const Value t53761 = n3_27855; !truthy(t53761) ? t53761 : Value(less(get(L3_27793, NM(203), SITE(33761)), Value(0.05), 1)); }); !truthy(t53762) ? t53762 : Value(!equal(pass2_27788, TX(678))); }))) {
{
(void)({ const Value t53764 = ({ const Value t53763[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L3_27793, NM(203), SITE(33762)))))}; call(css12_27791, undefined, t53763, uint32_t(2)); }); set(c2_27790, NM(158), t53764, SITE(33763)); t53764; });
(void)({ const double t53765 = Jmax(0.7, (num(k_27857) / 6.0)); set(c2_27790, NM(162), Value(t53765), SITE(33764)); t53765; });
(void)({ const Value t53766 = c2_27790; invoke(t53766, NM(163), SITE(33765), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53767 = TX(666); set(c2_27790, NM(157), t53767, SITE(33766)); t53767; });
}
}
}
return undefined;
}
// front6 90380
bool f3199(Value p_27815, Value K_27786, double Zc_27797, Value G16_27796) { 
return (({ double t53787 = ({ double t53784 = ({ Value t53782 = element(p_27815, 3.0); (num(t53782) * ({ Value t53781 = get(K_27786, NM(77), SITE(33777)); (num(t53781) - num(element(p_27815, 0.0))); })); }); (t53784 + ({ Value t53783 = element(p_27815, 4.0); (num(t53783) * (Zc_27797 - num(element(p_27815, 1.0)))); })); }); (t53787 + ({ Value t53786 = element(p_27815, 5.0); (num(t53786) * ({ double t53785 = (num(get(K_27786, NM(610), SITE(33778))) - num(G16_27796)); (t53785 - num(element(p_27815, 2.0))); })); })); }) > 0.0);
}
// due 90608
Value f3241(Value seed2_27987, Value kind3_27988, Value time_27989) { Globals& G = *now_; 
Value q2_27990 = element(G.SKY2_2788, kind3_27988); Value k_27991 = element(G.NO_2789, kind3_27988); double n3_27992 = std::floor((num(time_27989) / num(get(q2_27990, NM(1621), SITE(33957))))); Value r_27993 = Value(function(w3242, "r", 1, {seed2_27987, k_27991, Value(n3_27992)}, 2));
if (({ Value t54015 = f3242(Value(0.0), seed2_27987, k_27991, n3_27992); less(t54015, get(q2_27990, NM(60), SITE(33958)), 1); })) {
return null;
}
Value last4_27994 = ({ Arr* t54016 = array(2); spread(t54016, get(q2_27990, NM(1269), SITE(33959))); t54016->push(f3242(Value(1.0), seed2_27987, k_27991, n3_27992)); const Value t54016r = call(G.mix3_221, undefined, t54016->a, uint32_t(t54016->n)); keep(t54016); t54016r; }); double t_27995 = ({ double t54018 = ((num(time_27989) - (n3_27992 * num(get(q2_27990, NM(1621), SITE(33960))))) - 4.0); (t54018 - ({ Value t54017 = f3242(Value(2.0), seed2_27987, k_27991, n3_27992); (num(t54017) * ((num(get(q2_27990, NM(1621), SITE(33961))) - num(last4_27994)) - 8.0)); })); });
return (((t_27995 < 0.0) || less(Value(t_27995), last4_27994, 1)) ? null : made(SHAPE(497), {Value(n3_27992), Value(t_27995), last4_27994, Value((t_27995 / num(last4_27994))), r_27993}));
}
// function 92700
Value w3322(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28705 = c.fn->held_()[0];  Value v_28717 = c[0]; 
return ({ const Value t55635 = K_28705; ({ const Value t55636[] = {({ const Value t55637 = K_28705; ({ const Value t55638[] = {({ const Value t55639[] = {v_28717}; call(G.hx6_2904, undefined, t55639, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t55637, NM(234), SITE(34910), t55638, uint32_t(3)); }); })}; invoke(t55635, NM(233), SITE(34911), t55636, uint32_t(1)); }); });
}
// r 92849
Value f3337(double n3_28870, Value world_28854, Box* e_28860, Box* i_28866) { Globals& G = *now_; 
return ({ const Value t55911[] = {get(world_28854, NM(106), SITE(35105)), add(add(Value(3400.0), e_28860->v), Value((n3_28870 * 9.0))), i_28866->v}; call(G.hash_224, undefined, t55911, uint32_t(3)); });
}
// vend 95267
Value f3452(Value K_29762, Value P14_29763, Value a2_29764, Value s2_29765, double w_29766) { Globals& G = *now_; if (missing(w_29766)) w_29766 = 1.02; 
const Value t57834 = K_29762; needObject(t57834); Value L3_29767 = get(t57834, NM(171), SITE(36243)); Value f3_29768 = ({ const Value t57835[] = {K_29762}; call(G.near6_2235, undefined, t57835, uint32_t(1)); }); Value q2_29769 = ({ Value t57837 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t57837, ({ const Value t57836[] = {s2_29765, Value(5.0)}; call(G.mod2_3016, undefined, t57836, uint32_t(2)); })); }); Value n3_29770 = ({ const Value t57838[] = {K_29762}; call(G.eve3_2962, undefined, t57838, uint32_t(1)); });
if (less(n3_29770, Value(0.03), 1)) {
{
(void)({ const Value t57839[] = {K_29762, ({ const Value t57840 = P14_29763; ({ const Value t57841[] = {add(a2_29764, Value((w_29766 / 2.0)))}; invoke(t57840, NM(83), SITE(36244), t57841, uint32_t(1)); }); }), ({ const Value t57842 = P14_29763; ({ const Value t57843[] = {Value(1.1)}; invoke(t57842, NM(241), SITE(36245), t57843, uint32_t(1)); }); }), Value((2.2 * num(get(P14_29763, NM(235), SITE(36246))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_29770)))}; call(G.glow2_2239, undefined, t57839, uint32_t(6)); });
}
}
(void)({ const Value t57844 = P14_29763; ({ const Value t57845[] = {a2_29764, Value(0.06), Value(w_29766), Value(1.78), ({ const Value t57846[] = {q2_29769}; call(f3_29768, undefined, t57846, uint32_t(1)); })}; invoke(t57844, NM(82), SITE(36247), t57845, uint32_t(5)); }); });
(void)({ const Value t57847 = P14_29763; ({ const Value t57848[] = {add(a2_29764, Value(0.07)), Value(0.84), Value((w_29766 - 0.14)), Value(0.9), ({ const Value t57849 = K_29762; ({ const Value t57850[] = {({ const Value t57851 = K_29762; ({ const Value t57852[] = {({ const Value t57853 = L3_29767; ({ const Value t57854[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t57853, NM(267), SITE(36248), t57854, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_29770}; invoke(t57851, NM(234), SITE(36249), t57852, uint32_t(3)); }); })}; invoke(t57849, NM(233), SITE(36250), t57850, uint32_t(1)); }); })}; invoke(t57847, NM(82), SITE(36251), t57848, uint32_t(5)); }); });
if (less(get(P14_29763, NM(235), SITE(36252)), Value(5.0), 1)) {
{
{ double j_29771 = 0.0;
for (; (j_29771 < 3.0); (j_29771 = (j_29771 + 1.0))) {
{ double e_29772 = 0.0;
for (; (e_29772 < 7.0); (e_29772 = (e_29772 + 1.0))) {
(void)({ const Value t57857 = P14_29763; ({ const Value t57858[] = {({ Value t57859 = add(a2_29764, Value(0.1)); add(t57859, Value(((e_29772 * (w_29766 - 0.2)) / 7.0))); }), Value((0.9 + (j_29771 * 0.28))), Value((((w_29766 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t57860[] = {({ Value t57862 = G.BAND_2949; element(t57862, Jmod(double(i32(num(add(Value(({ double t57861 = (e_29772 * 3.0); (t57861 + (j_29771 * 5.0)); })), s2_29765))) & i32(255.0)), 9.0)); })}; call(f3_29768, undefined, t57860, uint32_t(1)); }), Value(false)}; invoke(t57857, NM(82), SITE(36253), t57858, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57863 = P14_29763; ({ const Value t57864[] = {listed({listed({listed({add(a2_29764, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_29764, Value(w_29766))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_29764, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_29764, Value(w_29766))) - 0.07)), Value(1.44)})})}), ({ const Value t57865 = K_29762; ({ const Value t57866[] = {G.BLACK20_2945, Value(0.3)}; invoke(t57865, NM(233), SITE(36254), t57866, uint32_t(2)); }); }), Value(0.6)}; invoke(t57863, NM(246), SITE(36255), t57864, uint32_t(3)); }); });
(void)({ const Value t57867 = P14_29763; ({ const Value t57868[] = {add(a2_29764, Value(0.14)), Value(0.2), Value((w_29766 * 0.56)), Value(0.24), ({ const Value t57869[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_29768, undefined, t57869, uint32_t(1)); }), Value(false)}; invoke(t57867, NM(82), SITE(36256), t57868, uint32_t(6)); }); });
(void)({ const Value t57870 = P14_29763; ({ const Value t57871[] = {add(a2_29764, Value((w_29766 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t57872[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_29768, undefined, t57872, uint32_t(1)); }), Value(false)}; invoke(t57870, NM(82), SITE(36257), t57871, uint32_t(6)); }); });
}
}
return undefined;
}
// function 95332
Value w3459(const Call& c) { (void)c;   const Value a2_29775 = c.fn->held_()[0]; const Value w_29776 = c.fn->held_()[1]; const double top2_29787 = num(c.fn->held_()[2]);  Value v_29828 = c[0]; 
return listed({listed({add(a2_29775, Value((num(w_29776) * num(v_29828)))), Value(top2_29787)}), listed({add(a2_29775, Value((num(w_29776) * num(v_29828)))), Value((top2_29787 + 1.3))})});
}
// function 95559
Value w3489(const Call& c) { (void)c;   const Value K_29952 = c.fn->held_()[0];  Value q2_29971 = c[0]; 
return ({ const Value t58405 = get(K_29952, NM(119), SITE(36458)); ({ const Value t58406[] = {q2_29971}; invoke(t58405, NM(40), SITE(36459), t58406, uint32_t(1)); }); });
}
// function 96138
Value w3551(const Call& c) { (void)c;   const double x_30373 = num(c.fn->held_()[0]); const double w_30374 = num(c.fn->held_()[1]); const double y_30382 = num(c.fn->held_()[2]);  Value __30387 = c[0]; Value e_30388 = c[1]; 
return listed({listed({Value(((x_30373 - (w_30374 * 0.43)) + ((num(e_30388) * w_30374) * 0.172))), Value(y_30382)}), listed({Value(((x_30373 - (w_30374 * 0.43)) + ((num(e_30388) * w_30374) * 0.172))), Value((y_30382 + (w_30374 * 0.13)))})});
}
// build5 102307
Value f3769(Value sc_32250, Value L3_32251, Value P14_32252, Value at__32253, Value out10_32254, Value step4_32255) { Globals& G = *now_; 
Value w_32256 = get(sc_32250, NM(4), SITE(38883)); Value S03_32257 = get(out10_32254, NM(77), SITE(38884)); Value S110_32258 = add(S03_32257, get(out10_32254, NM(58), SITE(38885))); Value C5_32259 = construct(global(NM(396), SITE(38886)), nullptr, uint32_t(0)); Value F6_32260 = Value(function(w3770, "F6", 1, {C5_32259, sc_32250, out10_32254}, 2)); Value R3_32261 = Value(function(w3771, "R3", 3, {at__32253}, 2));
for (Walk t63350(({ const Value t63351 = w_32256; ({ const Value t63352[] = {S03_32257, S110_32258, TX(56)}; invoke(t63351, NM(74), SITE(38887), t63352, uint32_t(3)); }); })); t63350.next();) { Value b_32273 = t63350.now();
{
double a0_32274 = Jmax(num(get(b_32273, NM(77), SITE(38888))), num(S03_32257)); double a1_32275 = Jmin(num(get(b_32273, NM(75), SITE(38889))), num(S110_32258));
if (((a1_32275 - a0_32274) < 0.05)) {
continue;
}
Value X_32276 = listed({Value(a0_32274)});
{ Value s2_32279 = Value((std::ceil(((a0_32274 + 0.5) / num(step4_32255))) * num(step4_32255)));
for (; less(s2_32279, Value((a1_32275 - 0.5)), 0); (void)(s2_32279 = add(s2_32279, step4_32255))) {
(void)({ const Value t63354 = X_32276; ({ const Value t63355[] = {s2_32279}; invoke(t63354, NM(2), SITE(38890), t63355, uint32_t(1)); }); });
} }
(void)({ const Value t63356 = X_32276; ({ const Value t63357[] = {Value(a1_32275)}; invoke(t63356, NM(2), SITE(38891), t63357, uint32_t(1)); }); });
double deep4_32277 = (less(get(b_32273, NM(58), SITE(38892)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_32280 = 0.0;
for (; ({ double t63359 = (i_32280 + 1.0); less(Value(t63359), lengthOf(X_32276, SITE(38893)), 0); }); (i_32280 = (i_32280 + 1.0))) {
{
Value p_32281 = f3770(element(X_32276, i_32280), C5_32259, sc_32250, out10_32254); Value q2_32282 = f3770(element(X_32276, (i_32280 + 1.0)), C5_32259, sc_32250, out10_32254);
for (Walk t63360(listed({Value((-1.0)), Value(1.0)})); t63360.next();) { Value side7_32289 = t63360.now();
{
double s__32291 = (less(side7_32289, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t63362 = f3774(0.02, side7_32289); Value t63363 = f3774(0.02, side7_32289); f3773(t63362, 0.0, t63363, 0.17, ({ const Value t63361[] = {G.CONCRETE2_3274, Value(0.8)}; call(G.dim5_3278, undefined, t63361, uint32_t(2)); }), R3_32261, p_32281, q2_32282, at__32253, L3_32251); });
(void)({ Value t63367 = f3774(0.02, side7_32289); Value t63368 = f3774(0.55, side7_32289); f3773(t63367, 0.17, t63368, 0.17, ({ const Value t63364 = sc_32250; ({ const Value t63365[] = {({ const Value t63366[] = {G.CONCRETE2_3274, Value(1.1)}; call(G.dim5_3278, undefined, t63366, uint32_t(2)); }), Value(0.9)}; invoke(t63364, NM(281), SITE(38894), t63365, uint32_t(2)); }); }), R3_32261, p_32281, q2_32282, at__32253, L3_32251); });
(void)({ Value t63370 = f3774(0.55, side7_32289); Value t63371 = f3774(0.55, side7_32289); f3773(t63370, 0.17, t63371, (-0.5), ({ const Value t63369[] = {G.CONCRETE2_3274, Value(s__32291)}; call(G.dim5_3278, undefined, t63369, uint32_t(2)); }), R3_32261, p_32281, q2_32282, at__32253, L3_32251); });
(void)({ Value t63373 = f3774(0.55, side7_32289); Value t63374 = f3774((-1.1), side7_32289); f3773(t63373, (-0.5), t63374, (-0.72), ({ const Value t63372[] = {G.CONCRETE2_3274, Value(0.42)}; call(G.dim5_3278, undefined, t63372, uint32_t(2)); }), R3_32261, p_32281, q2_32282, at__32253, L3_32251); });
(void)({ Value t63376 = f3774((-1.1), side7_32289); Value t63377 = f3774((-1.1), side7_32289); f3773(t63376, (-0.72), t63377, (-deep4_32277), ({ const Value t63375[] = {G.CONCRETE2_3274, Value((0.68 * s__32291))}; call(G.dim5_3278, undefined, t63375, uint32_t(2)); }), R3_32261, p_32281, q2_32282, at__32253, L3_32251); });

(void)f3776(0.24, 0.82, 0.94, ({ const Value t63378[] = {G.STEEL5_3275, Value(0.86)}; call(G.dim5_3278, undefined, t63378, uint32_t(2)); }), L3_32251, R3_32261, p_32281, q2_32282, side7_32289, at__32253);
(void)f3776(0.24, 0.94, 1.1, G.STEEL5_3275, L3_32251, R3_32261, p_32281, q2_32282, side7_32289, at__32253);
(void)f3776(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_32251, R3_32261, p_32281, q2_32282, side7_32289, at__32253);
(void)f3776(0.26, 0.48, 0.56, ({ const Value t63379[] = {G.STEEL5_3275, Value(0.84)}; call(G.dim5_3278, undefined, t63379, uint32_t(2)); }), L3_32251, R3_32261, p_32281, q2_32282, side7_32289, at__32253);
}
}
(void)({ Value t63381 = f3771(p_32281, Value(((-num(get(p_32281, NM(1662), SITE(38895)))) + 1.1)), Value((-deep4_32277)), at__32253); Value t63382 = f3771(p_32281, Value((num(get(p_32281, NM(1675), SITE(38896))) - 1.1)), Value((-deep4_32277)), at__32253); Value t63383 = f3771(q2_32282, Value((num(get(q2_32282, NM(1675), SITE(38897))) - 1.1)), Value((-deep4_32277)), at__32253); Value t63384 = f3771(q2_32282, Value(((-num(get(q2_32282, NM(1662), SITE(38898)))) + 1.1)), Value((-deep4_32277)), at__32253); f3772(t63381, t63382, t63383, t63384, ({ const Value t63380[] = {G.CONCRETE2_3274, Value(0.36)}; call(G.dim5_3278, undefined, t63380, uint32_t(2)); }), L3_32251); });
}
} }
{ double s2_32299 = (std::ceil((a0_32274 / 4.0)) * 4.0);
for (; (s2_32299 < a1_32275); (void)(s2_32299 = (s2_32299 + 4.0))) {
{
Value p_32300 = f3770(Value(s2_32299), C5_32259, sc_32250, out10_32254);
for (Walk t63386(listed({Value((-1.0)), Value(1.0)})); t63386.next();) { Value side7_32301 = t63386.now();
(void)({ const Value t63387 = sc_32250; ({ const Value t63388[] = {L3_32251, p_32300, at__32253, Value((num(side7_32301) * num(add((less(side7_32301, Value(0.0), 0) ? get(p_32300, NM(1662), SITE(38899)) : get(p_32300, NM(1675), SITE(38900))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE2_3276, Value(0.17)}; invoke(t63387, NM(880), SITE(38901), t63388, uint32_t(9)); }); });
}
}
} }
double n3_32278 = Jmax(1.0, Jround(({ Value t63389 = get(b_32273, NM(58), SITE(38902)); (num(t63389) / G.SPAN3_3279); })));
{ double i_32302 = 1.0;
for (; (i_32302 < n3_32278); (i_32302 = (i_32302 + 1.0))) {
{
Value s2_32303 = ({ Value t63392 = get(b_32273, NM(77), SITE(38903)); add(t63392, Value((({ Value t63391 = get(b_32273, NM(58), SITE(38904)); (num(t63391) * i_32302); }) / n3_32278))); });
if ((less(s2_32303, S03_32257, 0) || less(s2_32303, S110_32258, 3))) {
continue;
}
(void)f3777(sc_32250, L3_32251, F6_32260, R3_32261, b_32273, s2_32303, deep4_32277, out10_32254);
}
} }
for (Walk t63393(listed({listed({get(b_32273, NM(77), SITE(38905)), Value(1.0)}), listed({get(b_32273, NM(75), SITE(38906)), Value((-1.0))})})); t63393.next();) { const Value t63394 = listOf(t63393.now()); Value m3_32304 = element(t63394, 0.0); Value dir_32305 = element(t63394, 1.0);
if ((((less(m3_32304, Value((num(S03_32257) - 2.1)), 3) && less(m3_32304, add(S110_32258, Value(2.1)), 0)) && less(add(m3_32304, Value((num(dir_32305) * 2.0))), S03_32257, 3)) && less(add(m3_32304, Value((num(dir_32305) * 2.0))), S110_32258, 0))) {
{
Value p_32306 = f3770(add(m3_32304, Value((num(dir_32305) * 2.0))), C5_32259, sc_32250, out10_32254); Value g_32307 = f3770(Value((num(m3_32304) - (num(dir_32305) * 0.6))), C5_32259, sc_32250, out10_32254); double l_32308 = ((-num(get(p_32306, NM(1662), SITE(38907)))) - 0.55); Value r_32309 = add(get(p_32306, NM(1675), SITE(38908)), Value(0.55)); double D9_32310 = ((-G.HEAD2_3280) - 1.0);
(void)({ Value t63396 = f3771(p_32306, Value(l_32308), Value(D9_32310), at__32253); Value t63397 = f3771(p_32306, r_32309, Value(D9_32310), at__32253); Value t63398 = f3771(p_32306, r_32309, Value((-0.5)), at__32253); Value t63399 = f3771(p_32306, Value(l_32308), Value((-0.5)), at__32253); f3772(t63396, t63397, t63398, t63399, ({ const Value t63395[] = {G.CONCRETE2_3274, Value(0.72)}; call(G.dim5_3278, undefined, t63395, uint32_t(2)); }), L3_32251); });
for (Walk t63400(listed({listed({Value(l_32308), Value(0.9)}), listed({r_32309, Value(0.8)})})); t63400.next();) { const Value t63401 = listOf(t63400.now()); Value o_32311 = element(t63401, 0.0); Value k_32312 = element(t63401, 1.0);
(void)({ Value t63403 = f3771(g_32307, o_32311, Value(D9_32310), at__32253); Value t63404 = f3771(p_32306, o_32311, Value(D9_32310), at__32253); Value t63405 = f3771(p_32306, o_32311, Value(0.17), at__32253); Value t63406 = f3771(g_32307, o_32311, Value(0.17), at__32253); f3772(t63403, t63404, t63405, t63406, ({ const Value t63402[] = {G.CONCRETE2_3274, k_32312}; call(G.dim5_3278, undefined, t63402, uint32_t(2)); }), L3_32251); });
}
}
}
}
}
}
return undefined;
}
// patch5 104677
Value f3824(Value X_32658, Value o_32659, double l_32660, double w_32661, Value f3_32662, double k_32663, Value out10_32650) { if (missing(k_32663)) k_32663 = 0.0; 
return ({ const Value t64010 = out10_32650; ({ const Value t64011[] = {made(SHAPE(583), {listed({listed({X_32658, add(o_32659, Value(k_32663))}), listed({add(X_32658, Value((l_32660 * 0.3))), Value((num(o_32659) - (w_32661 * 0.1)))}), listed({add(X_32658, Value(l_32660)), add(o_32659, Value((k_32663 * 0.5)))}), listed({add(X_32658, Value((l_32660 * 0.85))), add(o_32659, Value((w_32661 * 0.9)))}), listed({add(X_32658, Value((l_32660 * 0.2))), add(o_32659, Value(w_32661))})}), f3_32662})}; invoke(t64010, NM(2), SITE(39230), t64011, uint32_t(1)); }); });
}
// function 104787
Value w3846(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value R3_32652 = c.fn->held_()[1]; const Value EARTH2_32701 = c.fn->held_()[2]; const Value out10_32650 = c.fn->held_()[3];  Value i_32794 = c[0]; Value X_32795 = c[1]; Value h4_32796 = c[2]; 
for (Walk t64155(listed({listed({L3_32651, Value(1.0), Value(0.0)}), listed({R3_32652, Value((-1.0)), Value(1.0)})})); t64155.next();) { const Value t64156 = listOf(t64155.now()); Value e_32797 = element(t64156, 0.0); Value g_32798 = element(t64156, 1.0); Value j_32799 = element(t64156, 2.0);
{
double d0_32801 = (f3847(i_32794, j_32799) * num(g_32798)); double d1_32802 = (f3847(add(i_32794, Value(1.0)), j_32799) * num(g_32798));
(void)({ Value t64161 = listed({listed({X_32795, Value(({ Value t64157 = add(e_32797, Value(d0_32801)); (num(t64157) - (0.01 * num(g_32798))); }))}), listed({add(X_32795, Value(1.6)), Value(({ Value t64158 = add(e_32797, Value(d1_32802)); (num(t64158) - (0.01 * num(g_32798))); }))}), listed({add(X_32795, Value(1.6)), ({ Value t64159 = add(e_32797, Value(d1_32802)); add(t64159, Value((0.09 * num(g_32798)))); })}), listed({X_32795, ({ Value t64160 = add(e_32797, Value(d0_32801)); add(t64160, Value((0.07 * num(g_32798)))); })})}); f3834(t64161, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_32650); });
(void)({ Value t64164 = listed({listed({X_32795, Value((num(e_32797) - (0.1 * num(g_32798))))}), listed({add(X_32795, Value(1.6)), Value((num(e_32797) - (0.1 * num(g_32798))))}), listed({add(X_32795, Value(1.6)), add(e_32797, Value(d1_32802))}), listed({X_32795, add(e_32797, Value(d0_32801))})}); f3834(t64164, ({ const Value t64162[] = {EARTH2_32701, Value((less(({ const Value t64163[] = {j_32799}; call(h4_32796, undefined, t64163, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim6_3304, undefined, t64162, uint32_t(2)); }), 4.0, undefined, out10_32650); });
}
}
return undefined;
}
// function 107679
Value w4007(const Call& c) { (void)c;     Value a2_33833 = c[0]; Value b_33834 = c[1]; 
return Value((num(a2_33833) - num(b_33834)));
}
// function 107781
Value w4027(const Call& c) { (void)c;   Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_33920 = num(c.fn->held_()[2]);  Value q2_33949 = c[0]; 
return listed({element(q2_33949, 0.0), element(q2_33949, 1.0), add(add(B12_33590->v, D9_33591->v), Value(o_33920))});
}
// H6 108176
Value f4086(Value x_34301, double b_34302, Value ground5_34278, Value off3_34277, Value sg_34281, Value M7_34282, Value cols_34283, Value sc_34273, Value out10_34275) { 
Value p_34303 = f4084(x_34301, cols_34283, sc_34273, M7_34282, sg_34281, out10_34275);
return ({ const Value t66740[] = {p_34303, ({ Value t66742 = ({ const Value t66741[] = {p_34303}; call(off3_34277, undefined, t66741, uint32_t(1)); }); add(t66742, Value((num(sg_34281) * b_34302))); }), Value((num(M7_34282) - (num(sg_34281) * num(x_34301))))}; call(ground5_34278, undefined, t66740, uint32_t(3)); });
}
// function 109478
Value w4175(const Call& c) { (void)c;   const Value f3_34809 = c.fn->held_()[0];  Value i_34814 = c[0]; 
return Value(((num(element(get(f3_34809, NM(128), SITE(42064)), i_34814)) * 0.42) + 46.0));
}
// r 110138
Value f4268(double n4_35450, Value w_35435, Box* i_35444) { Globals& G = *now_; 
return ({ const Value t68888[] = {get(w_35435, NM(106), SITE(42694)), Value((4700.0 + n4_35450)), i_35444->v}; call(G.hash_224, undefined, t68888, uint32_t(3)); });
}
// pond2 110267
Value f4302(double X_35635, double z_35636, Value side7_35637, double r_35638, double b_35639, Value c2_35640, Value rim4_35641, Value L3_35559, Value sc_35558, Value out10_35562) { 
double M7_35642 = 12.0; double y_35643 = (0.12 + (z_35636 * 0.0012)); Value s2_35644 = f4296(X_35635, Value(z_35636), side7_35637, sc_35558, out10_35562); Value mid5_35645 = ({ const Value t69132 = s2_35644; ({ const Value t69133[] = {add(add(get(s2_35644, NM(182), SITE(42833)), Value(y_35643)), Value(0.06))}; invoke(t69132, NM(216), SITE(42834), t69133, uint32_t(1)); }); }); Value edge5_35646 = ({ const Value t69134 = global(NM(154), SITE(42835)); ({ const Value t69135[] = {made(SHAPE(11), {Value(M7_35642)}), Value(function(w4303, "", 2, {Value(M7_35642), Value(X_35635), Value(r_35638), Value(z_35636), Value(b_35639), side7_35637, Value(y_35643), sc_35558, out10_35562}, 2))}; invoke(t69134, NM(100), SITE(42836), t69135, uint32_t(2)); }); }); double at0_35647 = Jmod(X_35635, 4000.0);
for (Walk t69136(listed({listed({Value(1.0), rim4_35641, Value(0.0)}), listed({Value(0.9), c2_35640, Value(1.0)})})); t69136.next();) { const Value t69137 = listOf(t69136.now()); Value k_35654 = element(t69137, 0.0); Value col_35655 = element(t69137, 1.0); Value kind3_35656 = element(t69137, 2.0);
{
Value l_35657 = ({ const Value t69138 = edge5_35646; ({ const Value t69139[] = {Value(function(w4304, "", 1, {k_35654, mid5_35645, Value(at0_35647), side7_35637, Value(z_35636)}, 2))}; invoke(t69138, NM(16), SITE(42837), t69139, uint32_t(1)); }); });
{ double i_35663 = 1.0;
for (; ((i_35663 + 2.0) < M7_35642); (void)(i_35663 = (i_35663 + 2.0))) {
(void)({ const Value t69141 = L3_35559; ({ const Value t69142[] = {element(element(l_35657, 0.0), 0.0), element(element(l_35657, i_35663), 0.0), element(element(l_35657, (i_35663 + 1.0)), 0.0), element(element(l_35657, (i_35663 + 2.0)), 0.0), col_35655, kind3_35656, element(element(l_35657, 0.0), 1.0), element(element(l_35657, i_35663), 1.0), element(element(l_35657, (i_35663 + 1.0)), 1.0), element(element(l_35657, (i_35663 + 2.0)), 1.0)}; invoke(t69141, NM(1623), SITE(42838), t69142, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// tone 112964
Value w4369(const Call& c) { (void)c;     Value q2_36021 = c[0]; 
return q2_36021;
}
// function 113548
Value w4487(const Call& c) { (void)c;     Value a2_36626 = c[0]; 
return Value((({ Value t70952 = get(a2_36626, NM(7), SITE(43828)); (num(t70952) - num(get(a2_36626, NM(126), SITE(43829)))); }) - 1.0));
}
// rlf 114426
Value f4575(Value P14_37162, double x_37163, double y_37164, double r_37165) { Globals& G = *now_; 
(void)({ const Value t71444 = P14_37162; ({ const Value t71445[] = {({ const Value t71446[] = {Value(x_37163), Value(y_37164), Value(r_37165)}; call(G.ov_3626, undefined, t71446, uint32_t(3)); }), TX(1596), Value(0.75)}; invoke(t71444, NM(96), SITE(44055), t71445, uint32_t(3)); }); });
(void)({ const Value t71447 = P14_37162; ({ const Value t71448[] = {({ const Value t71449[] = {Value(x_37163), Value(y_37164), Value(r_37165)}; call(G.ov_3626, undefined, t71449, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71447, NM(1799), SITE(44056), t71448, uint32_t(4)); }); });
return undefined;
}
// function 142417
Value w4762(const Call& c) { (void)c;     Value p2_38344 = c[0]; 
return Value(less(p2_38344, Value(0.3), 1));
}
// function 151318
Value w4828(const Call& c) { (void)c;   const Value s2_38698 = c.fn->held_()[0];  Value id_38720 = c[0]; 
return Value(less(get(element(get(s2_38698, NM(1945), SITE(46251)), id_38720), NM(183), SITE(46252)), Value(0.0), 1));
}
// function 151042
Value w4880(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38850 = c.fn->held_()[0]; const Value s2_38848 = c.fn->held_()[1];  Value k2_38852 = c[0]; 
return Value(((({ Value t75162 = get(element(G.KITS_90, k2_38852), NM(6), SITE(46608)); equal(t75162, get(c2_38850, NM(110), SITE(46609))); }) && !truthy(element(f4859(s2_38848), k2_38852))) && f4860(s2_38848, k2_38852)));
}
// price 151403
Value w4924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_38959 = c[0]; 
return Value((equal(({ Value t75512; t75512 = ({ const Value t75513 = get(s2_38959, NM(766), SITE(46912)); if (t75513.none()) goto L75511; get(t75513, NM(135), SITE(46913)); }); L75511: t75512; }), TX(2762)) ? (-num(get(({ Value t75510 = G.DOOMED_91; element(t75510, get(get(get(s2_38959, NM(1920), SITE(46908)), NM(1923), SITE(46909)), NM(135), SITE(46910))); }), NM(477), SITE(46911)))) : 0.0));
}
// answer3 152433
Value f4933(Value s2_39012, Value id_39013, Value k_39014, Box* ctx_38974, Value D9_38972, Box* n3_38973) { Globals& G = *now_; 
Value c2_39015 = element(G.SCENES_4579, id_39013); Value x_39016 = f4949(s2_39012, n3_38973, D9_38972); bool was_39017 = !!truthy(get(get(s2_39012, NM(1978), SITE(46983)), NM(48), SITE(46984)));
if ((equal(id_39013, TX(2965)) || equal(id_39013, TX(2970)))) {
(void)({ Value t75579 = get(x_39016, NM(181), SITE(46985)); ({ const double t75578 = (equal(id_39013, TX(2965)) ? 1.0 : 0.0); set(t75579, NM(269), Value(t75578), SITE(46986)); t75578; }); });
}
(void)({ const Value t75580 = k_39014; put(get(x_39016, NM(217), SITE(46987)), id_39013, t75580); t75580; });
(void)({ Value t75582; t75582 = ({ const Value t75583 = c2_39015; const Value t75584 = get(t75583, NM(1971), SITE(46988)); if (t75584.none()) goto L75581; ({ const Value t75585[] = {x_39016, k_39014, D9_38972}; call(t75584, t75583, t75585, uint32_t(3)); }); }); L75581: t75582; });
(void)({ const Value t75586 = D9_38972; ({ const Value t75587[] = {s2_39012, ({ const Value t75588 = c2_39015; ({ const Value t75589[] = {x_39016, k_39014, Value(was_39017)}; invoke(t75588, NM(1907), SITE(46989), t75589, uint32_t(3)); }); })}; invoke(t75586, NM(476), SITE(46990), t75587, uint32_t(2)); }); });
(void)({ const Value t75590 = TX(2); set(get(s2_39012, NM(1978), SITE(46991)), NM(1941), t75590, SITE(46992)); t75590; });
return undefined;
}
Value w4933(const Call& c) { (void)c; Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38972 = c.fn->held_()[1]; Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4933(c[0], c[1], c[2], ctx_38974, D9_38972, n3_38973)); }
// function 153136
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39261 = c.fn->held_()[0];  Value id2_39272 = c[0]; 
return Value(({ Value t76279 = get(element(get(s2_39261, NM(1945), SITE(47569)), id2_39272), NM(922), SITE(47570)); less(t76279, ({ const Value t76278[] = {s2_39261}; call(G.stamp2_4713, undefined, t76278, uint32_t(1)); }), 2); }));
}
// function 153370
Value w5042(const Call& c) { (void)c;   Box* i_39383 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_39385 = c[0]; 
return Value(({ Value t76756 = get(get(l_39385, NM(928), SITE(48003)), NM(110), SITE(48004)); equal(t76756, i_39383->v); }));
}
// function 154586
Value w5088(const Call& c) { (void)c;     Value x_39550 = c[0]; 
return element(x_39550, 1.0);
}
// function 154700
Value w5105(const Call& c) { (void)c;   const Value e_39586 = c.fn->held_()[0];  Value k3_39595 = c[0]; 
return Value(({ Value t77497 = ({ Value t77496 = get(e_39586, NM(2096), SITE(48701)); element(t77496, double(i32(num(k3_39595)) ^ i32(1.0))); }); !equal(t77497, get(e_39586, NM(2095), SITE(48702))); }));
}
// drop3 154933
double f5125(Value f3_39691, Value v_39692, Value start3_39680) { 
return (looseEqual(v_39692, null) ? 0.0 : Jmax(0.0, (num(element(start3_39680, f3_39691)) - num(v_39692))));
}
// function 155263
Value w5148(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39786 = c.fn->held_()[0];  Value id_39806 = c[0]; 
return ({ const Value t78475[] = {s2_39786, id_39806}; call(G.nameOf_4719, undefined, t78475, uint32_t(2)); });
}
// function 156474
Value w5241(const Call& c) { (void)c;     Value q2_40117 = c[0]; 
return listed({get(q2_40117, NM(49), SITE(50587)), q2_40117});
}
// function 157529
Value w5345(const Call& c) { (void)c;   const Value t_40453 = c.fn->held_()[0];  Value q2_40461 = c[0]; 
return Value((less(t_40453, q2_40461, 0) ? 0.0 : std::exp(((-(num(t_40453) - num(q2_40461))) * 14.0))));
}
// function 157890
Value w5375(const Call& c) { Globals& G = *now_; (void)c;     Value __40582 = c[0]; Value n3_40583 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t80443 = add(n3_40583, Value(0.5)); (num(t80443) * num(G.TAU71_4940)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t80444 = add(n3_40583, Value(0.5)); (num(t80444) * num(G.TAU71_4940)); }) / 8.0)) * 0.225)))});
}
// function 158729
Value w5439(const Call& c) { (void)c;   const double L3_40811 = num(c.fn->held_()[0]); const Value dim12_40808 = c.fn->held_()[1]; const bool sn_40812 = truthy(c.fn->held_()[2]); const Value d_40807 = c.fn->held_()[3]; const Value R3_40805 = c.fn->held_()[4]; const Value hz_40813 = c.fn->held_()[5];  Value p2_40823 = c[0]; 
Value roofs_40824 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4094)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4095)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4096)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4094)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4095)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4096)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4094)})});
for (Walk t81041(roofs_40824); t81041.next();) { const Value t81042 = listOf(t81041.now()); Value a2_40826 = element(t81042, 0.0); Value b_40827 = element(t81042, 1.0); Value z_40828 = element(t81042, 2.0); Value c2_40829 = element(t81042, 3.0);
if (less(a2_40826, Value(L3_40811), 0)) {
{
(void)({ const Value t81043 = p2_40823; ({ const Value t81044[] = {a2_40826, Value(0.0), b_40827, Value((num(z_40828) * 0.62)), ({ const Value t81045[] = {c2_40829}; call(dim12_40808, undefined, t81045, uint32_t(1)); }), Value(0.0)}; invoke(t81043, NM(126), SITE(51533), t81044, uint32_t(6)); }); });
(void)({ const Value t81046 = p2_40823; ({ const Value t81047[] = {listed({listed({Value((num(a2_40826) - 0.1)), Value((num(z_40828) * 0.62))}), listed({add(a2_40826, Value((num(b_40827) * 0.5))), z_40828}), listed({add(add(a2_40826, b_40827), Value(0.1)), Value((num(z_40828) * 0.62))})}), ({ const Value t81048[] = {(sn_40812 ? TX(4097) : TX(4098))}; call(dim12_40808, undefined, t81048, uint32_t(1)); }), Value(0.0)}; invoke(t81046, NM(221), SITE(51534), t81047, uint32_t(3)); }); });
{ double n3_40830 = 0.0;
for (; (n3_40830 < 2.0); (n3_40830 = (n3_40830 + 1.0))) {
(void)({ const Value t81050 = p2_40823; ({ const Value t81051[] = {({ Value t81053 = add(a2_40826, Value(0.2)); add(t81053, Value(({ double t81052 = n3_40830; (t81052 * (num(b_40827) - 0.65)); }))); }), Value((num(z_40828) * 0.3)), Value(0.22), Value(0.26), ((less(d_40807, Value(0.5), 0) && less(call(R3_40805, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3767) : ({ const Value t81054[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim12_40808, undefined, t81054, uint32_t(1)); })), Value(0.0)}; invoke(t81050, NM(126), SITE(51535), t81051, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_40825 = (equal(hz_40813, TX(4055)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_40813, TX(4056)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_40813, TX(4053)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_40831 = 0.0;
for (; (a2_40831 < L3_40811); (void)(a2_40831 = (a2_40831 + 0.16))) {
{
double y_40832 = ({ double t81056 = (0.88 + (0.05 * std::sin((a2_40831 * 9.0)))); (t81056 + (0.04 * num(call(R3_40805, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t81057 = p2_40823; ({ const Value t81058[] = {Value(a2_40831), Value((y_40832 - 0.1)), Value(0.14), ({ const Value t81059[] = {({ const Value t81060 = leaf4_40825; ({ const Value t81061[] = {Value(function(w5440, "", 1, {R3_40805}, 2))}; invoke(t81060, NM(16), SITE(51536), t81061, uint32_t(1)); }); })}; call(dim12_40808, undefined, t81059, uint32_t(1)); }), Value(0.0)}; invoke(t81057, NM(112), SITE(51537), t81058, uint32_t(5)); }); });
}
} }
(void)({ const Value t81062 = p2_40823; ({ const Value t81063[] = {Value(0.0), Value(0.0), Value(L3_40811), Value(0.82), ({ const Value t81064[] = {({ const Value t81065 = leaf4_40825; ({ const Value t81066[] = {Value(function(w5441, "", 1, {}, 2))}; invoke(t81065, NM(16), SITE(51538), t81066, uint32_t(1)); }); })}; call(dim12_40808, undefined, t81064, uint32_t(1)); }), Value(0.0)}; invoke(t81062, NM(126), SITE(51539), t81063, uint32_t(6)); }); });
{ double n3_40835 = 0.0;
for (; (n3_40835 < (L3_40811 * 12.0)); (n3_40835 = (n3_40835 + 1.0))) {
(void)({ const Value t81068 = p2_40823; ({ const Value t81069[] = {Value((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * L3_40811)), Value((0.1 + (num(call(R3_40805, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_40805, undefined, nullptr, uint32_t(0)))))), ({ const Value t81070[] = {({ const Value t81071 = leaf4_40825; ({ const Value t81072[] = {Value(function(w5442, "", 1, {R3_40805}, 2))}; invoke(t81071, NM(16), SITE(51540), t81072, uint32_t(1)); }); })}; call(dim12_40808, undefined, t81070, uint32_t(1)); }), Value(0.0)}; invoke(t81068, NM(112), SITE(51541), t81069, uint32_t(5)); }); });
} }
if (sn_40812) {
{ double a2_40837 = 0.0;
for (; (a2_40837 < L3_40811); (void)(a2_40837 = (a2_40837 + 0.16))) {
(void)({ const Value t81074 = p2_40823; ({ const Value t81075[] = {Value(a2_40837), Value((0.86 + (0.05 * std::sin((a2_40837 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t81076[] = {TX(4064)}; call(dim12_40808, undefined, t81076, uint32_t(1)); }), Value(0.0)}; invoke(t81074, NM(216), SITE(51542), t81075, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 158741
Value w5441(const Call& c) { (void)c;     Value q2_40834 = c[0]; 
return Value((num(q2_40834) * 0.8));
}
// function 158865
Value w5461(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p2_40891 = c[0]; 
(void)({ const Value t81300 = p2_40891; ({ const Value t81301[] = {TX(4129), Value(0.17), Value(0.06), Value(0.2), ({ const Value t81302[] = {TX(4125)}; call(dim12_40808, undefined, t81302, uint32_t(1)); })}; invoke(t81300, NM(122), SITE(51650), t81301, uint32_t(5)); }); });
return undefined;
}
// function 158919
Value w5467(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p2_40908 = c[0]; 
(void)({ const Value t81400 = p2_40908; ({ const Value t81401[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t81402[] = {TX(3828)}; call(dim12_40808, undefined, t81402, uint32_t(1)); }), Value(0.04)}; invoke(t81400, NM(183), SITE(51683), t81401, uint32_t(3)); }); });
(void)({ const Value t81403 = p2_40908; ({ const Value t81404[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t81405[] = {TX(3828)}; call(dim12_40808, undefined, t81405, uint32_t(1)); }), Value(0.04)}; invoke(t81403, NM(183), SITE(51684), t81404, uint32_t(3)); }); });
(void)({ const Value t81406 = p2_40908; ({ const Value t81407[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t81408[] = {TX(4149)}; call(dim12_40808, undefined, t81408, uint32_t(1)); }), G.INK11_5012, Value(0.02)}; invoke(t81406, NM(126), SITE(51685), t81407, uint32_t(7)); }); });
(void)({ const Value t81409 = p2_40908; ({ const Value t81410[] = {TX(4150), Value(0.4), Value(1.06), Value(0.1), TX(4151)}; invoke(t81409, NM(122), SITE(51686), t81410, uint32_t(5)); }); });
(void)({ const Value t81411 = p2_40908; ({ const Value t81412[] = {TX(4152), Value(0.4), Value(0.9), Value(0.07), TX(4151)}; invoke(t81411, NM(122), SITE(51687), t81412, uint32_t(5)); }); });
(void)({ const Value t81413 = p2_40908; ({ const Value t81414[] = {TX(4153), Value(0.4), Value(0.77), Value(0.07), TX(4151)}; invoke(t81413, NM(122), SITE(51688), t81414, uint32_t(5)); }); });
(void)({ const Value t81415 = p2_40908; ({ const Value t81416[] = {TX(4154), Value(0.4), Value(0.64), Value(0.07), TX(4102)}; invoke(t81415, NM(122), SITE(51689), t81416, uint32_t(5)); }); });
return undefined;
}
// function 159690
Value w5527(const Call& c) { (void)c;   const Value e_41057 = c.fn->held_()[0];  Value p3_41062 = c[0]; 
return f1767(p3_41062, e_41057, made(SHAPE(878), {Value(0.0), Value(1.0)}));
}
// function 160738
Value w5580(const Call& c) { (void)c;   const Value u_41208 = c.fn->held_()[0]; const Value t_41207 = c.fn->held_()[1];  Value p2_41214 = c[0]; 
return f5562(p2_41214, Value(0.74), Value(1.06), u_41208, 1.02, 0.95, t_41207);
}
// function 160752
Value w5585(const Call& c) { (void)c;     Value p2_41226 = c[0]; 
return f1769(p2_41226, undefined);
}
// function 161136
Value w5697(const Call& c) { (void)c;   const Value P14_41548 = c.fn->held_()[0];  Value m3_41565 = c[0]; 
return ({ const Value t83063 = ({ const Value t83061 = m3_41565; !truthy(t83061) ? t83061 : Value(({ Value t83060 = get(m3_41565, NM(7), SITE(52665)); less(t83060, Value((num(get(P14_41548, NM(12), SITE(52666))) - 0.5)), 1); })); }); !truthy(t83063) ? t83063 : Value(({ Value t83062 = get(m3_41565, NM(7), SITE(52667)); less(t83062, add(get(P14_41548, NM(300), SITE(52668)), Value(0.4)), 0); })); });
}
// function 161686
Value w5815(const Call& c) { (void)c;   const Value t_42029 = c.fn->held_()[0]; const double X_42025 = num(c.fn->held_()[1]); const Value y_42033 = c.fn->held_()[2]; const Value down5_42030 = c.fn->held_()[3]; const Value HITS_42028 = c.fn->held_()[4]; const double F6_42024 = num(c.fn->held_()[5]);  Value p_42034 = c[0]; 
if (less(t_42029, Value(1.7), 0)) {
(void)({ const Value t83922 = p_42034; ({ const Value t83923[] = {Value((X_42025 + 0.1)), y_42033, Value(function(w5816, "", 1, {}, 2)), Value((less(t_42029, Value(0.75), 1) ? ((-0.12) * num(down5_42030)) : ({ double t83928 = (0.035 * std::sin(((num(t_42029) - 0.16) * 60.0))); (t83928 * num(({ const Value t83924 = global(NM(14), SITE(53179)); ({ Arr* t83925 = array(1); spread(t83925, ({ const Value t83926 = HITS_42028; ({ const Value t83927[] = {Value(function(w5817, "", 1, {t_42029}, 2))}; invoke(t83926, NM(16), SITE(53180), t83927, uint32_t(1)); }); })); const Value t83925r = invoke(t83924, NM(288), SITE(53181), t83925->a, uint32_t(t83925->n)); keep(t83925); t83925r; }); }))); })))}; invoke(t83922, NM(431), SITE(53182), t83923, uint32_t(4)); }); });
} else {
{
(void)({ const Value t83929 = p_42034; ({ const Value t83930[] = {Value((X_42025 + 0.1)), Value((F6_42024 + 0.02)), Value(function(w5818, "", 1, {}, 2)), Value((-0.12))}; invoke(t83929, NM(431), SITE(53183), t83930, uint32_t(4)); }); });
(void)({ const Value t83931 = p_42034; ({ const Value t83932[] = {Value((X_42025 + 0.1)), y_42033, Value(function(w5819, "", 1, {}, 2))}; invoke(t83931, NM(431), SITE(53184), t83932, uint32_t(3)); }); });
}
}
return undefined;
}
// at 161749
Value w5832(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42078 = c.fn->held_()[0]; const double mx_42083 = num(c.fn->held_()[1]); const Value X_42081 = c.fn->held_()[2]; const double y_42082 = num(c.fn->held_()[3]);  Value t_42084 = c[0]; 
Value m3_42085 = ({ Value t84009 = get(c2_42078, NM(907), SITE(53233)); Value t84010 = listed({listed({Value(0.0), Value(mx_42083), TX(2139)}), listed({Value(3.4), Value(mx_42083), TX(2139)})}); f5320(t_42084, t84009, t84010, made(SHAPE(183), {Value(1.0)})); }); Value a2_42086 = add(X_42081, Value((0.085 * std::cos(({ double t84011 = ((num(t_42084) - num(element(G.RUB_5152, 0.0))) * M_PI); (t84011 / num(element(G.RUB_5152, 1.0))); }))))); bool w_42087 = less(t_42084, Value(3.3), 0);
if (w_42087) {
(void)f5321(m3_42085, Value((num(a2_42086) - 0.02)), Value(y_42082), undefined);
} else {
(void)f5321(m3_42085, Value((num(X_42081) - 0.12)), Value((y_42082 + 0.18)), undefined);
}
return made(SHAPE(965), {Value(object()), listed({m3_42085}), listed({Value(function(w5833, "", 1, {X_42081, Value(y_42082), t_42084, Value(w_42087), a2_42086}, 2))})});
}
// worn3 164143
Value f5881(Value p_42325, Value G16_42326, Value m3_42327, Value t_42328) { Globals& G = *now_; 
Value L3_42329 = get(G16_42326, NM(849), SITE(53464)); Value A3_42330 = ({ Value t84406 = G.ART_1313; element(t84406, get(G16_42326, NM(110), SITE(53465))); }); Value gl_42331 = get(A3_42330, NM(266), SITE(53466)); double low9_42332 = num((truthy(({ const Value t84417 = gl_42331; !truthy(t84417) ? t84417 : L3_42329; })) ? ({ const Value t84407 = global(NM(14), SITE(53467)); ({ Arr* t84408 = array(1); spread(t84408, ({ const Value t84415 = ({ const Value t84413 = ({ const Value t84411 = (truthy(({ const Value t84409 = global(NM(154), SITE(53468)); ({ const Value t84410[] = {gl_42331}; invoke(t84409, NM(1464), SITE(53469), t84410, uint32_t(1)); }); })) ? gl_42331 : listed({gl_42331})); ({ const Value t84412[] = {Value(function(w5882, "", 1, {}, 2))}; invoke(t84411, NM(472), SITE(53470), t84412, uint32_t(1)); }); }); ({ const Value t84414[] = {Value(function(w5884, "", 1, {L3_42329}, 2))}; invoke(t84413, NM(52), SITE(53471), t84414, uint32_t(1)); }); }); ({ const Value t84416[] = {Value(function(w5885, "", 1, {}, 2))}; invoke(t84415, NM(16), SITE(53472), t84416, uint32_t(1)); }); })); const Value t84408r = invoke(t84407, NM(287), SITE(53473), t84408->a, uint32_t(t84408->n)); keep(t84408); t84408r; }); }) : Value(0.0)));
if (truthy(({ const Value t84423 = ({ const Value t84422 = ({ const Value t84421 = get(m3_42327, NM(578), SITE(53474)); !truthy(t84421) ? t84421 : ({ Value t84419; t84419 = ({ const Value t84420 = L3_42329; if (t84420.none()) goto L84418; get(t84420, NM(183), SITE(53475)); }); L84418: t84419; }); }); !truthy(t84422) ? t84422 : get(L3_42329, NM(126), SITE(53476)); }); !truthy(t84423) ? t84423 : get(G16_42326, NM(928), SITE(53477)); }))) {
{
double y12_42337 = Jmin((low9_42332 - 0.03), (num(get(G16_42326, NM(428), SITE(53478))) * 0.66)); double y02_42339 = num(add(({ const Value t84424 = global(NM(14), SITE(53479)); ({ Arr* t84425 = array(1); spread(t84425, ({ const Value t84426 = listed({get(L3_42329, NM(183), SITE(53480)), get(L3_42329, NM(126), SITE(53481))}); ({ const Value t84427[] = {Value(function(w5888, "", 1, {}, 2))}; invoke(t84426, NM(16), SITE(53482), t84427, uint32_t(1)); }); })); const Value t84425r = invoke(t84424, NM(288), SITE(53483), t84425->a, uint32_t(t84425->n)); keep(t84425); t84425r; }); }), Value(0.015))); double N8_42340 = 8.0; Value a2_42341 = Value(array()); Value b_42342 = Value(array());
{ double n3_42351 = 0.0;
for (; (n3_42351 <= N8_42340); (n3_42351 = (n3_42351 + 1.0))) {
{
Value y_42352 = ({ const Value t84429[] = {Value(y02_42339), Value(y12_42337), Value((n3_42351 / N8_42340))}; call(G.mix30_5224, undefined, t84429, uint32_t(3)); });
(void)({ const Value t84430 = a2_42341; ({ const Value t84431[] = {listed({add(f5886(get(L3_42329, NM(183), SITE(53484)), y_42352), Value(0.012)), y_42352})}; invoke(t84430, NM(2), SITE(53485), t84431, uint32_t(1)); }); });
(void)({ const Value t84432 = b_42342; ({ const Value t84433[] = {listed({Value((num(f5886(get(L3_42329, NM(126), SITE(53486)), y_42352)) - 0.012)), y_42352})}; invoke(t84432, NM(972), SITE(53487), t84433, uint32_t(1)); }); });
}
} }
(void)({ const Value t84434 = p_42325; ({ const Value t84435[] = {({ Arr* t84436 = array(2); spread(t84436, a2_42341); spread(t84436, b_42342); Value{t84436}; }), glue({TX(4540), Value((0.045 + (0.075 * num(get(m3_42327, NM(578), SITE(53488)))))), TX(21)}), Value(0.0)}; invoke(t84434, NM(221), SITE(53489), t84435, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t84437 = get(m3_42327, NM(2262), SITE(53490)); !truthy(t84437) ? t84437 : get(G16_42326, NM(928), SITE(53491)); }))) {
(void)f5877(p_42325, G16_42326, get(m3_42327, NM(2262), SITE(53492)));
}
if (truthy(({ const Value t84438 = get(m3_42327, NM(1385), SITE(53493)); !truthy(t84438) ? t84438 : get(G16_42326, NM(928), SITE(53494)); }))) {
{
Value a2_42353 = add(({ Value t84439 = get(get(G16_42326, NM(533), SITE(53495)), NM(7), SITE(53496)); add(t84439, get(get(G16_42326, NM(533), SITE(53497)), NM(126), SITE(53498))); }), Value(0.1)); double b_42354 = (({ Value t84440 = get(get(G16_42326, NM(359), SITE(53499)), NM(7), SITE(53500)); (num(t84440) - num(get(get(G16_42326, NM(359), SITE(53501)), NM(126), SITE(53502)))); }) - 0.1); Value y_42355 = get(G16_42326, NM(528), SITE(53503));
(void)({ const Value t84441 = p_42325; ({ const Value t84442[] = {a2_42353, Value((num(y_42355) - 0.045)), Value((b_42354 - num(a2_42353))), Value(0.05), TX(4541), Value(0.0)}; invoke(t84441, NM(126), SITE(53504), t84442, uint32_t(6)); }); });
(void)({ const Value t84443 = p_42325; ({ const Value t84444[] = {listed({listed({add(a2_42353, Value(0.06)), Value((num(y_42355) - 0.008))}), listed({Value((b_42354 - 0.1)), Value((num(y_42355) - 0.008))})}), TX(4542), Value(0.008)}; invoke(t84443, NM(183), SITE(53505), t84444, uint32_t(3)); }); });
{ double n3_42356 = 0.0;
for (; (n3_42356 < 6.0); (n3_42356 = (n3_42356 + 1.0))) {
{
Value x_42357 = ({ const Value t84446[] = {add(a2_42353, Value(0.1)), Value((b_42354 - 0.1)), Value((n3_42356 / 5.0))}; call(G.mix30_5224, undefined, t84446, uint32_t(3)); }); double d_42358 = (0.018 + (Jmod((n3_42356 * 7.0), 5.0) * 0.008));
(void)({ const Value t84447 = p_42325; ({ const Value t84448[] = {listed({listed({x_42357, Value((num(y_42355) - 0.04))}), listed({x_42357, Value(((num(y_42355) - 0.045) - d_42358))})}), TX(4541), Value(0.013)}; invoke(t84447, NM(183), SITE(53506), t84448, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t84449 = get(m3_42327, NM(1469), SITE(53507)); !truthy(t84449) ? t84449 : Value(!equal(get(G16_42326, NM(56), SITE(53508)), TX(1226))); }))) {
{
(void)({ const Value t84450 = p_42325; ({ const Value t84451[] = {glue({TX(1643), Value((num(get(G16_42326, NM(532), SITE(53509))) - 0.44)), TX(197), add(get(G16_42326, NM(528), SITE(53510)), Value(0.12)), TX(1525), Value((num(get(G16_42326, NM(532), SITE(53511))) - 0.42)), TX(197), get(G16_42326, NM(528), SITE(53512)), TX(197), Value((num(get(G16_42326, NM(532), SITE(53513))) - 0.45)), TX(197), Value((num(get(G16_42326, NM(528), SITE(53514))) - 0.06)), TX(1894), Value((num(get(G16_42326, NM(532), SITE(53515))) - 0.4)), TX(197), Value((num(get(G16_42326, NM(528), SITE(53516))) - 0.06)), TX(1525), Value((num(get(G16_42326, NM(532), SITE(53517))) - 0.39)), TX(197), get(G16_42326, NM(528), SITE(53518)), TX(197), Value((num(get(G16_42326, NM(532), SITE(53519))) - 0.41)), TX(197), add(get(G16_42326, NM(528), SITE(53520)), Value(0.12)), TX(3689)}), TX(4543), Value(0.0)}; invoke(t84450, NM(217), SITE(53521), t84451, uint32_t(3)); }); });
double f3_42359 = Jmod((num(t_42328) * 0.23), 1.0);
if ((f3_42359 < 0.3)) {
(void)({ const Value t84452 = p_42325; ({ const Value t84453[] = {Value((num(get(G16_42326, NM(532), SITE(53522))) - 0.42)), ({ const Value t84454[] = {Value((num(get(G16_42326, NM(528), SITE(53523))) - 0.07)), Value(0.02), Value(Jpow((f3_42359 / 0.3), 2.0))}; call(G.mix30_5224, undefined, t84454, uint32_t(3)); }), Value(0.008), TX(4544), Value(0.0)}; invoke(t84452, NM(112), SITE(53524), t84453, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_42327, NM(2263), SITE(53525)))) {
{
Value e_42360 = ({ const Value t84455[] = {G16_42326}; call(G.pipe5_5230, undefined, t84455, uint32_t(1)); });
(void)({ const Value t84456 = p_42325; ({ const Value t84457[] = {Value((num(get(e_42360, NM(7), SITE(53526))) - 0.02)), get(e_42360, NM(8), SITE(53527)), Value(0.018), Value(0.034), TX(4545), Value(0.0)}; invoke(t84456, NM(216), SITE(53528), t84457, uint32_t(6)); }); });
(void)({ const Value t84458 = p_42325; ({ const Value t84459[] = {glue({TX(1643), Value((num(get(e_42360, NM(7), SITE(53529))) - 0.02)), TX(197), add(get(e_42360, NM(8), SITE(53530)), Value(0.03)), TX(1525), add(get(e_42360, NM(7), SITE(53531)), Value(0.16)), TX(197), add(get(e_42360, NM(8), SITE(53532)), Value(0.16)), TX(197), add(get(e_42360, NM(7), SITE(53533)), Value(0.3)), TX(197), add(get(e_42360, NM(8), SITE(53534)), Value(0.06)), TX(1894), add(get(e_42360, NM(7), SITE(53535)), Value(0.3)), TX(197), Value((num(get(e_42360, NM(8), SITE(53536))) - 0.02)), TX(3689)}), TX(4546), Value(0.0)}; invoke(t84458, NM(217), SITE(53537), t84459, uint32_t(3)); }); });
(void)({ const Value t84460 = p_42325; ({ const Value t84461[] = {listed({listed({Value((num(get(e_42360, NM(7), SITE(53538))) - 0.02)), Value((num(get(e_42360, NM(8), SITE(53539))) - 0.034))}), listed({Value((num(get(e_42360, NM(7), SITE(53540))) - 0.025)), Value((num(get(e_42360, NM(8), SITE(53541))) - 0.058))})}), TX(4547), Value(0.012)}; invoke(t84460, NM(183), SITE(53542), t84461, uint32_t(3)); }); });
(void)({ const Value t84462 = p_42325; ({ const Value t84463[] = {Value((num(get(e_42360, NM(7), SITE(53543))) - 0.012)), add(get(e_42360, NM(8), SITE(53544)), Value(0.008)), Value(0.007), TX(4548), Value(0.0)}; invoke(t84462, NM(112), SITE(53545), t84463, uint32_t(5)); }); });
}
}
return undefined;
}
// view 164292
Value w5891(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_42373 = c.fn->held_()[0]; const Value B12_42374 = c.fn->held_()[1]; const Value f3_42367 = c.fn->held_()[2]; const Value G16_42364 = c.fn->held_()[3]; const Value C5_42375 = c.fn->held_()[4]; const double sill3_42378 = num(c.fn->held_()[5]); const Value D9_42376 = c.fn->held_()[6]; const Value e_42368 = c.fn->held_()[7]; const Value P14_42363 = c.fn->held_()[8];  Value t_42379 = c[0]; 
return (truthy(({ const Value t84538[] = {t_42379, A3_42373, B12_42374}; call(G.on10_5228, undefined, t84538, uint32_t(3)); })) ? listed({({ const Value t84529[] = {add(get(f3_42367, NM(7), SITE(53589)), Value(0.28)), Value((num(get(G16_42364, NM(1910), SITE(53590))) - 0.1)), ({ const Value t84530[] = {t_42379, add(A3_42373, Value(0.6)), Value((num(B12_42374) - 0.3))}; call(G.S24_5227, undefined, t84530, uint32_t(3)); })}; call(G.mix30_5224, undefined, t84529, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t84537[] = {t_42379, B12_42374, C5_42375}; call(G.on10_5228, undefined, t84537, uint32_t(3)); })) ? listed({({ const Value t84531[] = {add(get(G16_42364, NM(128), SITE(53591)), Value(0.5)), Value((num(get(G16_42364, NM(128), SITE(53592))) - 0.45)), ({ const Value t84532[] = {t_42379, B12_42374, C5_42375}; call(G.S24_5227, undefined, t84532, uint32_t(3)); })}; call(G.mix30_5224, undefined, t84531, uint32_t(3)); }), Value(sill3_42378), Value(2.7)}) : (truthy(({ const Value t84536[] = {t_42379, C5_42375, D9_42376}; call(G.on10_5228, undefined, t84536, uint32_t(3)); })) ? listed({({ const Value t84533[] = {add(get(e_42368, NM(7), SITE(53593)), Value(0.5)), add(get(e_42368, NM(7), SITE(53594)), Value(0.12)), ({ const Value t84534[] = {t_42379, C5_42375, add(C5_42375, Value(1.6))}; call(G.S24_5227, undefined, t84534, uint32_t(3)); })}; call(G.mix30_5224, undefined, t84533, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t84535[] = {P14_42363, G16_42364}; call(G.look5_5238, undefined, t84535, uint32_t(2)); }))));
}
// function 164316
Value w5898(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42388 = c.fn->held_()[0]; const Value t_42400 = c.fn->held_()[1]; const Value in__42398 = c.fn->held_()[2]; const Value d_42387 = c.fn->held_()[3];  Value p_42409 = c[0]; 
return ({ const Value t84600[] = {p_42409, Value(({ double t84602 = (num(get(P14_42388, NM(128), SITE(53650))) - 0.1); (t84602 + (0.3 * num(({ const Value t84601[] = {t_42400, add(in__42398, Value(3.0)), add(in__42398, Value(3.6))}; call(G.S24_5227, undefined, t84601, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t84604 = ({ Value t84603 = listed({listed({TX(4557), TX(4558)}), listed({TX(4559), TX(4560)}), listed({TX(4561), TX(4562)})}); element(t84603, get(d_42387, NM(100), SITE(53651))); }); truthy(t84604) ? t84604 : listed({TX(4561), TX(4562)}); }), Value((-0.12))}; call(G.card_5233, undefined, t84600, uint32_t(6)); });
}
// function 164392
Value w5911(const Call& c) { (void)c;   const Value g_42467 = c.fn->held_()[0]; const Value G16_42449 = c.fn->held_()[1]; const Value d_42447 = c.fn->held_()[2]; const Value t_42466 = c.fn->held_()[3];  Value p_42475 = c[0]; 
return ({ const Value t84724 = p_42475; ({ const Value t84725[] = {g_42467, Value(0.0), Value(function(w5912, "", 1, {G16_42449, d_42447, t_42466}, 2))}; invoke(t84724, NM(431), SITE(53753), t84725, uint32_t(3)); }); });
}
// view 164476
Value w5938(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42544 = c.fn->held_()[0]; const Value a2_42546 = c.fn->held_()[1];  Value t_42555 = c[0]; 
return listed({({ const Value t84840[] = {Value((num(add(add(get(G16_42544, NM(534), SITE(53852)), a2_42546), Value(1.4))) / 2.0)), add(a2_42546, Value(0.25)), ({ const Value t84841[] = {t_42555, Value(1.5), Value(3.0)}; call(G.S35_5253, undefined, t84841, uint32_t(3)); })}; call(G.mix31_5250, undefined, t84840, uint32_t(3)); }), Value(1.25), ({ const Value t84842[] = {Value(1.2), Value(1.6), ({ const Value t84843[] = {t_42555, Value(1.5), Value(3.0)}; call(G.S35_5253, undefined, t84843, uint32_t(3)); })}; call(G.mix31_5250, undefined, t84842, uint32_t(3)); })});
}
// go4 166547
Value w5978(const Call& c) { (void)c;   Box* t_42708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_42700 = c.fn->held_()[1];  Value x_42711 = c[0]; Value y_42712 = c[1]; Value hold4_42713 = c[2]; Value t85136 = c[3]; if (t85136.undef()) t85136 = Value(0.4); Value s2_42714 = t85136; 
(void)(t_42708->v = add(t_42708->v, s2_42714));
(void)({ const Value t85137 = H6_42700; ({ const Value t85138[] = {listed({t_42708->v, x_42711, y_42712, hold4_42713})}; invoke(t85137, NM(2), SITE(54079), t85138, uint32_t(1)); }); });
return undefined;
}
// function 170279
Value w5999(const Call& c) { (void)c;     Value p2_42835 = c[0]; 
return ({ const Value t85444 = p2_42835; ({ const Value t85445[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t85446 = p2_42835; ({ const Value t85447[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4716)}), listed({Value(0.45), TX(4717)}), listed({Value(1.0), TX(4718)})}; invoke(t85446, NM(236), SITE(54315), t85447, uint32_t(7)); }); })}; invoke(t85444, NM(126), SITE(54316), t85445, uint32_t(5)); }); });
}
// ADDED 20
Value w6106(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_191;
}
// LEAST 22
Value w6108(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_157);
}
// function 688
Value w6196(const Call& c) { (void)c;     Value c2_43409 = c[0]; 
return listed({element(c2_43409, 0.0), c2_43409});
}
// function 691
Value w6199(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43405 = c.fn->held_()[0]; const Value all6_43406 = c.fn->held_()[1];  Value k_43413 = c[0]; 
bool na_43414 = (equal(k_43413, TX(2482)) && equal(get(car3_43405, NM(2016), SITE(57148)), TX(3021))); Value c2_43415 = element(all6_43406, (equal(k_43413, TX(2482)) ? (na_43414 ? TX(1211) : TX(4895)) : k_43413));
if (!truthy(c2_43415)) {
return null;
}
Value o_43416 = ({ Arr* t88039 = array(1); spread(t88039, c2_43415); Value{t88039}; });
(void)({ const Value t88040 = (na_43414 ? TX(5050) : element(G.SIDE_76, k_43413)); put(o_43416, Value(1.0), t88040); t88040; });
return o_43416;
}
// back 1239
Value w6276(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43695 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4]; const Value figured_43712 = c.fn->held_()[5]; const Value LEAN0_43702 = c.fn->held_()[6];  Value p_43837 = c[0]; Value S37_43838 = c[1]; Value D9_43839 = c[2]; 
Value I2_43840 = get(self, NM(2502), SITE(57775)); Value dim12_43841 = TX(5207);
(void)({ const Value t88825 = p_43837; ({ const Value t88826[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5208), TX(5209), Value(1.4)}; invoke(t88825, NM(278), SITE(57776), t88826, uint32_t(5)); }); });
(void)({ const Value t88827 = p_43837; ({ const Value t88828[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5161), TX(5210)}; invoke(t88827, NM(82), SITE(57777), t88828, uint32_t(7)); }); });
(void)({ const Value t88829 = p_43837; ({ const Value t88830[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5161), TX(5210)}; invoke(t88829, NM(82), SITE(57778), t88830, uint32_t(7)); }); });
for (Walk t88831(listed({Value((-90.0)), Value(90.0)})); t88831.next();) { Value x_43842 = t88831.now();
{
(void)({ const Value t88832 = p_43837; ({ const Value t88833[] = {x_43842, Value((-14.0)), Value(65.0), TX(5211)}; invoke(t88832, NM(231), SITE(57779), t88833, uint32_t(4)); }); });
(void)({ const Value t88834 = p_43837; ({ const Value t88835[] = {x_43842, Value((-14.0)), Value(63.6), TX(5212), TX(5213)}; invoke(t88834, NM(680), SITE(57780), t88835, uint32_t(5)); }); });
(void)({ const Value t88836 = p_43837; ({ const Value t88837[] = {x_43842, Value((-14.0)), Value(55.0), Value(14.0), TX(5214)}; invoke(t88836, NM(47), SITE(57781), t88837, uint32_t(5)); }); });
}
}
(void)({ const Value t88838 = p_43837; ({ const Value t88839[] = {S37_43838, Value(61.0), made(SHAPE(1116), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_43840, I2_43840, I2_43840}), TX(5215)})}; invoke(t88838, NM(2504), SITE(57782), t88839, uint32_t(3)); }); });
(void)({ const Value t88840 = p_43837; ({ const Value t88841[] = {S37_43838, get(S37_43838, NM(1095), SITE(57783)), get(S37_43838, NM(288), SITE(57784)), Value(58.0), Value(5.4), TX(5216)}; invoke(t88840, NM(899), SITE(57785), t88841, uint32_t(6)); }); });
(void)({ const Value t88842 = p_43837; ({ const Value t88843[] = {S37_43838, Value(42.0), Value(13.0), I2_43840, made(SHAPE(1108), {DIN3_43695, I2_43840})}; invoke(t88842, NM(2505), SITE(57786), t88843, uint32_t(5)); }); });
(void)({ const Value t88844 = p_43837; ({ const Value t88845[] = {add(TX(5217), get(S37_43838, NM(2506), SITE(57787))), Value(90.0), Value((-33.0)), Value(7.6), dim12_43841}; invoke(t88844, NM(593), SITE(57788), t88845, uint32_t(5)); }); });
(void)({ Value t88846 = f6255(D9_43839, TOP13_43704, bodyOf3_43694); f6266(p_43837, (-90.0), (-14.0), 66.0, t88846, made(SHAPE(1117), {Value(20.0), I2_43840, Value((-126.0)), Value(126.0)}), figured_43712, LEAN0_43702, U2_43693); });
(void)({ const Value t88847 = p_43837; ({ const Value t88848[] = {get(U2_43693, NM(115), SITE(57789)), Value((-90.0)), Value((-33.0)), Value(8.0), dim12_43841}; invoke(t88847, NM(593), SITE(57790), t88848, uint32_t(5)); }); });
for (Walk t88849(({ const Value t88851 = listed({Value((-48.0)), Value(14.0)}); invoke(t88851, NM(51), SITE(57791), nullptr, uint32_t(0)); })); t88849.next();) { const Value t88850 = listOf(t88849.now()); Value i_43843 = element(t88850, 0.0); Value y_43844 = element(t88850, 1.0);
{
(void)({ const Value t88852 = p_43837; ({ const Value t88853[] = {Value(0.0), y_43844, Value(25.0), TX(5211)}; invoke(t88852, NM(231), SITE(57792), t88853, uint32_t(4)); }); });
(void)({ const Value t88854 = p_43837; ({ const Value t88855[] = {Value(0.0), y_43844, Value(23.8), TX(5212), TX(5213)}; invoke(t88854, NM(680), SITE(57793), t88855, uint32_t(5)); }); });
{ double k_43845 = 0.0;
for (; (k_43845 <= 4.0); (k_43845 = (k_43845 + 1.0))) {
{
Value w_43846 = ({ const Value t88857[] = {Value(((-60.0) + (k_43845 * 30.0)))}; call(clk2_43682, undefined, t88857, uint32_t(1)); }); double c2_43847 = std::cos(num(w_43846)); double s2_43848 = std::sin(num(w_43846));
(void)({ const Value t88858 = p_43837; ({ const Value t88859[] = {((truthy(i_43843) ? (k_43845 == 4.0) : (k_43845 == 0.0)) ? TX(5215) : I2_43840), Value((truthy(Jmod(k_43845, 2.0)) ? 1.1 : 2.0)), Value((c2_43847 * 20.5)), add(y_43844, Value((s2_43848 * 20.5))), Value((c2_43847 * 15.0)), add(y_43844, Value((s2_43848 * 15.0)))}; invoke(t88858, NM(48), SITE(57794), t88859, uint32_t(6)); }); });
}
} }
(void)({ const Value t88860 = p_43837; ({ const Value t88861[] = {(truthy(i_43843) ? TX(5127) : TX(5124)), Value(0.0), add(y_43844, Value(14.0)), Value(7.0), dim12_43841, made(SHAPE(108), {Value(5.4)})}; invoke(t88860, NM(593), SITE(57795), t88861, uint32_t(6)); }); });
}
}
{ double i_43849 = 0.0;
for (; (i_43849 < 7.0); (i_43849 = (i_43849 + 1.0))) {
(void)({ const Value t88863 = p_43837; ({ const Value t88864[] = {Value(((-146.0) + (i_43849 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5153), TX(5218), Value(0.8)}; invoke(t88863, NM(82), SITE(57796), t88864, uint32_t(8)); }); });
} }
(void)({ const Value t88865 = p_43837; ({ const Value t88866[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5153), TX(5218), Value(0.8)}; invoke(t88865, NM(82), SITE(57797), t88866, uint32_t(8)); }); });
return undefined;
}
// back 2778
Value w6396(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44703 = c[0]; Value S37_44704 = c[1]; Value D9_44705 = c[2]; 
Value W8_44706 = TX(5675); Value st4_44707 = made(SHAPE(1081), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t91126 = p_44703; ({ const Value t91127[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t91128 = p_44703; ({ const Value t91129[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5676), TX(5677), TX(5439)}; invoke(t91128, NM(1060), SITE(59098), t91129, uint32_t(7)); }); }), TX(5523), Value(1.4)}; invoke(t91126, NM(278), SITE(59099), t91127, uint32_t(5)); }); });
(void)({ const Value t91130 = p_44703; ({ const Value t91131[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4541), TX(5177), Value(1.0)}; invoke(t91130, NM(278), SITE(59100), t91131, uint32_t(5)); }); });
(void)({ const Value t91132 = p_44703; ({ const Value t91133[] = {S37_44704, get(S37_44704, NM(1095), SITE(59101)), get(S37_44704, NM(288), SITE(59102)), Value(53.6), Value(3.8), TX(5584)}; invoke(t91132, NM(899), SITE(59103), t91133, uint32_t(6)); }); });
(void)({ const Value t91134 = p_44703; ({ const Value t91135[] = {S37_44704, Value(56.0), made(SHAPE(1134), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44706, W8_44706, TX(5585)}), Value(5.0), TX(5428)})}; invoke(t91134, NM(2504), SITE(59104), t91135, uint32_t(3)); }); });
(void)({ const Value t91136 = p_44703; ({ const Value t91137[] = {S37_44704, Value(40.6), Value(11.2), W8_44706, made(SHAPE(1108), {st4_44707, TX(5428)})}; invoke(t91136, NM(2505), SITE(59105), t91137, uint32_t(5)); }); });
(void)({ const Value t91138 = p_44703; ({ const Value t91139[] = {add(add(TX(5168), get(S37_44704, NM(2506), SITE(59106))), TX(2667)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5583), made(SHAPE(1111), {Value(44.0)})}; invoke(t91138, NM(593), SITE(59107), t91139, uint32_t(6)); }); });
(void)({ const Value t91140[] = {p_44703, Value(58.0), Value(6.0), Value(56.0), f6255(D9_44705, TOP13_43704, bodyOf3_43694), made(SHAPE(1133), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_44707, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_43712, undefined, t91140, uint32_t(6)); });
(void)({ const Value t91141 = p_44703; ({ const Value t91142[] = {get(U2_43693, NM(115), SITE(59108)), Value(58.0), Value((-16.0)), Value(6.4), TX(5583)}; invoke(t91141, NM(593), SITE(59109), t91142, uint32_t(5)); }); });
for (Walk t91143(get(self, NM(1152), SITE(59110))); t91143.next();) { const Value t91144 = listOf(t91143.now()); Value X_44708 = element(t91144, 0.0); Value y_44709 = element(t91144, 1.0); Value n3_44710 = element(t91144, 2.0); Value a2_44711 = element(t91144, 3.0); Value b_44712 = element(t91144, 4.0);
{
{ double k_44713 = 0.0;
for (; (k_44713 <= 8.0); (k_44713 = (k_44713 + 1.0))) {
{
Value w_44714 = ({ const Value t91146[] = {Value(((-120.0) + (30.0 * k_44713)))}; call(clk2_43682, undefined, t91146, uint32_t(1)); }); double c2_44715 = std::cos(num(w_44714)); double s2_44716 = std::sin(num(w_44714)); bool q2_44717 = (Jmod(k_44713, 4.0) == 0.0);
(void)({ const Value t91147 = p_44703; ({ const Value t91148[] = {((equal(n3_44710, TX(5125)) ? (k_44713 == 8.0) : (k_44713 == 0.0)) ? TX(5587) : W8_44706), Value((q2_44717 ? 1.9 : 1.0)), add(X_44708, Value((c2_44715 * 26.0))), add(y_44709, Value((s2_44716 * 26.0))), add(X_44708, Value((c2_44715 * (q2_44717 ? 20.0 : 22.6)))), add(y_44709, Value((s2_44716 * (q2_44717 ? 20.0 : 22.6))))}; invoke(t91147, NM(48), SITE(59111), t91148, uint32_t(6)); }); });
}
} }
for (Walk t91149(listed({listed({a2_44711, Value((-14.0))}), listed({b_44712, Value(14.0)})})); t91149.next();) { const Value t91150 = listOf(t91149.now()); Value q2_44718 = element(t91150, 0.0); Value u_44719 = element(t91150, 1.0);
if (truthy(({ const Value t91151[] = {q2_44718}; call(global(NM(1067), SITE(59112)), undefined, t91151, uint32_t(1)); }))) {
(void)({ const Value t91152 = p_44703; ({ const Value t91153[] = {q2_44718, add(X_44708, u_44719), add(y_44709, Value(17.0)), Value(7.0), W8_44706, made(SHAPE(108), {Value(5.0)})}; invoke(t91152, NM(593), SITE(59113), t91153, uint32_t(6)); }); });
} else {
(void)({ const Value t91154 = p_44703; ({ const Value t91155[] = {q2_44718, add(X_44708, u_44719), add(y_44709, Value(17.0)), Value(6.4), W8_44706, st4_44707}; invoke(t91154, NM(2503), SITE(59114), t91155, uint32_t(6)); }); });
}
}
(void)({ const Value t91156 = p_44703; ({ const Value t91157[] = {n3_44710, X_44708, add(y_44709, Value(25.0)), Value(5.4), TX(5583), made(SHAPE(1124), {Value(26.0), Value(5.0)})}; invoke(t91156, NM(593), SITE(59115), t91157, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2975
Value w6417(const Call& c) { (void)c;   const Value p_44829 = c.fn->held_()[0];  const Value t91454 = listOf(c[0]); Value c2_44840 = element(t91454, 0.0); Value on13_44841 = element(t91454, 1.0); Value i_44842 = c[1]; 
return ({ const Value t91457 = on13_44841; !truthy(t91457) ? t91457 : ({ const Value t91455 = p_44829; ({ const Value t91456[] = {Value(((-54.0) + (num(i_44842) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_44840}; invoke(t91455, NM(82), SITE(59290), t91456, uint32_t(6)); }); }); });
}
// back 4646
Value w6549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45588 = c[0]; Value S37_45589 = c[1]; 
Value H6_45590 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t92919 = p_45588; ({ const Value t92920[] = {H6_45590, Value(5.0), TX(5561), TX(5828), Value(1.6)}; invoke(t92919, NM(278), SITE(60238), t92920, uint32_t(5)); }); });
(void)({ const Value t92921 = p_45588; ({ const Value t92922[] = {({ const Value t92923 = H6_45590; ({ const Value t92924[] = {Value(function(w6550, "", 2, {}, 2))}; invoke(t92923, NM(16), SITE(60239), t92924, uint32_t(1)); }); }), Value(4.0), ({ const Value t92925 = p_45588; ({ const Value t92926[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5829), TX(3772)}; invoke(t92925, NM(1060), SITE(60240), t92926, uint32_t(6)); }); })}; invoke(t92921, NM(278), SITE(60241), t92922, uint32_t(3)); }); });
(void)({ const Value t92927 = self; ({ const Value t92928[] = {p_45588, S37_45589, Value(function(w6551, "", 2, {S37_45589}, 2))}; invoke(t92927, NM(939), SITE(60242), t92928, uint32_t(3)); }); });
(void)({ const Value t92929 = p_45588; ({ const Value t92930[] = {S37_45589, Value(91.0), Value(12.5), TX(5830), made(SHAPE(1108), {({ Obj* t92931 = object(2); copyInto(t92931, G.SQUARE_129); t92931->put(NM(2480), Value(0.16)); Value{t92931}; }), TX(5831)})}; invoke(t92929, NM(2505), SITE(60243), t92930, uint32_t(5)); }); });
(void)({ const Value t92932 = p_45588; ({ const Value t92933[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5832)}; invoke(t92932, NM(278), SITE(60244), t92933, uint32_t(3)); }); });
(void)({ const Value t92934 = p_45588; ({ const Value t92935[] = {add(TX(5833), get(S37_45589, NM(2506), SITE(60245))), Value(0.0), Value(45.5), Value(7.5), TX(4156), made(SHAPE(1058), {Value(1.0)})}; invoke(t92934, NM(593), SITE(60246), t92935, uint32_t(6)); }); });
(void)({ const Value t92936 = p_45588; ({ const Value t92937[] = {TX(5242), Value((-100.0)), Value(71.0), Value(7.0), TX(5834), made(SHAPE(1153), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t92936, NM(593), SITE(60247), t92937, uint32_t(6)); }); });
return undefined;
}
// back 5082
Value w6577(const Call& c) { (void)c; Value self = c.self;    Value p_45757 = c[0]; Value S37_45758 = c[1]; 
(void)({ const Value t93605 = p_45757; ({ const Value t93606[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5156), TX(5843), Value(1.4)}; invoke(t93605, NM(278), SITE(60663), t93606, uint32_t(5)); }); });
(void)({ const Value t93607 = p_45757; ({ const Value t93608[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1571), TX(5977)}; invoke(t93607, NM(82), SITE(60664), t93608, uint32_t(7)); }); });
{ Value v_45759 = Value(0.0);
for (; ({ Value t93611 = v_45759; less(t93611, get(S37_45758, NM(288), SITE(60666)), 2); }); (void)(v_45759 = ({ Value t93609 = v_45759; add(t93609, get(S37_45758, NM(2530), SITE(60665))); }))) {
{
double f3_45760 = ({ Value t93612 = v_45759; (num(t93612) / num(get(S37_45758, NM(288), SITE(60667)))); }); Value q2_45761 = ({ const Value t93613 = self; ({ const Value t93614[] = {Value(f3_45760)}; invoke(t93613, NM(13), SITE(60668), t93614, uint32_t(1)); }); });
(void)({ const Value t93615 = p_45757; ({ const Value t93616[] = {Value(toStr(Value(({ Value t93617 = v_45759; (num(t93617) / num(get(S37_45758, NM(2506), SITE(60669)))); })))), ({ const Value t93618 = self; ({ const Value t93619[] = {Value(f3_45760)}; invoke(t93618, NM(83), SITE(60670), t93619, uint32_t(1)); }); }), Value(((num(q2_45761) - 10.0) + 1.0)), Value(10.4), (({ Value t93620 = v_45759; less(t93620, get(S37_45758, NM(1095), SITE(60671)), 3); }) ? TX(1449) : TX(265)), made(SHAPE(1164), {Value(700.0), Value(1.0)})}; invoke(t93615, NM(37), SITE(60672), t93616, uint32_t(6)); }); });
(void)({ const Value t93621 = p_45757; ({ const Value t93622[] = {(({ Value t93623 = v_45759; less(t93623, get(S37_45758, NM(1095), SITE(60673)), 3); }) ? TX(1449) : TX(265)), Value(1.4), ({ const Value t93624 = self; ({ const Value t93625[] = {Value(f3_45760)}; invoke(t93624, NM(83), SITE(60674), t93625, uint32_t(1)); }); }), Value((num(q2_45761) - 3.0)), ({ const Value t93626 = self; ({ const Value t93627[] = {Value(f3_45760)}; invoke(t93626, NM(83), SITE(60675), t93627, uint32_t(1)); }); }), q2_45761}; invoke(t93621, NM(48), SITE(60676), t93622, uint32_t(6)); }); });
}
} }
(void)({ const Value t93628 = self; ({ const Value t93629[] = {p_45757, Value(0.0), Value(1.0), TX(5978)}; invoke(t93628, NM(565), SITE(60677), t93629, uint32_t(4)); }); });
(void)({ const Value t93630 = self; ({ const Value t93631[] = {p_45757, Value(({ Value t93632 = get(S37_45758, NM(1095), SITE(60678)); (num(t93632) / num(get(S37_45758, NM(288), SITE(60679)))); })), Value(1.0), TX(5979)}; invoke(t93630, NM(565), SITE(60680), t93631, uint32_t(4)); }); });
(void)({ const Value t93633 = p_45757; ({ const Value t93634[] = {add(add(TX(5892), get(S37_45758, NM(2506), SITE(60681))), TX(2667)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5980), made(SHAPE(1058), {Value(1.0)})}; invoke(t93633, NM(593), SITE(60682), t93634, uint32_t(6)); }); });
(void)({ const Value t93635 = p_45757; ({ const Value t93636[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5977)}; invoke(t93635, NM(214), SITE(60683), t93636, uint32_t(5)); }); });
(void)({ const Value t93637 = p_45757; ({ const Value t93638[] = {TX(5981), Value((-91.0)), Value(52.0), Value(8.0), TX(5980), made(SHAPE(1058), {Value(1.0)})}; invoke(t93637, NM(593), SITE(60684), t93638, uint32_t(6)); }); });
(void)({ const Value t93639 = p_45757; ({ const Value t93640[] = {TX(4107), Value(15.0), Value(52.0), Value(8.0), TX(5980), made(SHAPE(1058), {Value(1.0)})}; invoke(t93639, NM(593), SITE(60685), t93640, uint32_t(6)); }); });
(void)({ const Value t93641 = p_45757; ({ const Value t93642[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5982)}; invoke(t93641, NM(214), SITE(60686), t93642, uint32_t(5)); }); });
(void)({ const Value t93643 = p_45757; ({ const Value t93644[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5982)}; invoke(t93643, NM(214), SITE(60687), t93644, uint32_t(5)); }); });
return undefined;
}
// pos 6103
Value w6682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46241 = c[0]; Value r_46242 = c[1]; 
return listed({({ const Value t95105 = self; ({ const Value t95106[] = {({ const Value t95107[] = {Value((num(r_46242) / num(get(S37_46241, NM(288), SITE(61631)))))}; call(G.clamp2_96, undefined, t95107, uint32_t(1)); })}; invoke(t95105, NM(83), SITE(61632), t95106, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// pos 6141
Value w6686(const Call& c) { (void)c; Value self = c.self;    Value S37_46256 = c[0]; Value r_46257 = c[1]; Value now4_46258 = c[2]; 
const Value t95159 = listOf(({ const Value t95157 = self; ({ const Value t95158[] = {S37_46256, r_46257, now4_46258}; invoke(t95157, NM(241), SITE(61661), t95158, uint32_t(3)); }); })); Value a2_46259 = element(t95159, 0.0); Value y_46260 = element(t95159, 1.0);
return ((std::fabs(num(a2_46259)) > 1.3) ? null : listed({Value(6.0), y_46260, Value(1.0), Value(0.0)}));
}
// back 6185
Value w6688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46272 = c[0]; Value S37_46273 = c[1]; Value D9_46274 = c[2]; 
(void)({ const Value t95206 = p_46272; ({ const Value t95207[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t95208 = p_46272; ({ const Value t95209[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95208, NM(1045), SITE(61695), t95209, uint32_t(3)); }); })}; invoke(t95206, NM(82), SITE(61696), t95207, uint32_t(6)); }); });
(void)({ const Value t95210 = p_46272; ({ const Value t95211[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5332)}; invoke(t95210, NM(82), SITE(61697), t95211, uint32_t(6)); }); });
(void)({ const Value t95212 = p_46272; ({ const Value t95213[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6255), TX(6256), Value(9.0)}; invoke(t95212, NM(618), SITE(61698), t95213, uint32_t(8)); }); });
(void)({ const Value t95214 = p_46272; ({ const Value t95215[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6257), TX(6258), Value(1.2)}; invoke(t95214, NM(82), SITE(61699), t95215, uint32_t(8)); }); });
(void)({ const Value t95216[] = {Value(38.0), Value(function(w6689, "", 2, {p_46272, S37_46273, self}, 2))}; call(G.rowOf_135, undefined, t95216, uint32_t(2)); });
double n3_46275 = ({ Value t95217 = get(S37_46273, NM(288), SITE(61700)); (num(t95217) / num(get(S37_46273, NM(2530), SITE(61701)))); }); Value e_46276 = ({ const Value t95218 = p_46272; ({ const Value t95219[] = {S37_46273, Value((280.0 / n3_46275)), Value(8.0), Value(0.85)}; invoke(t95218, NM(304), SITE(61702), t95219, uint32_t(4)); }); });
{ Value i_46279 = Value(0.0);
for (; less(i_46279, Value(n3_46275), 2); (void)(i_46279 = add(i_46279, e_46276))) {
(void)({ const Value t95221 = p_46272; ({ const Value t95222[] = {Value(toStr(Value(({ double t95224 = ({ Value t95223 = i_46279; (num(t95223) * num(get(S37_46273, NM(2530), SITE(61703)))); }); (t95224 / num(get(S37_46273, NM(2506), SITE(61704)))); })))), ({ const Value t95225[] = {({ const Value t95226 = self; ({ const Value t95227[] = {Value((num(i_46279) / n3_46275))}; invoke(t95226, NM(83), SITE(61705), t95227, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_96, undefined, t95225, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t95229 = ({ Value t95228 = i_46279; (num(t95228) * num(get(S37_46273, NM(2530), SITE(61706)))); }); less(Value(t95229), get(S37_46273, NM(1095), SITE(61707)), 3); }) ? TX(6247) : TX(6259)), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t95221, NM(37), SITE(61708), t95222, uint32_t(6)); }); });
} }
(void)({ const Value t95230 = p_46272; ({ const Value t95231[] = {TX(6260), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t95230, NM(48), SITE(61709), t95231, uint32_t(6)); }); });
(void)({ const Value t95232 = p_46272; ({ const Value t95233[] = {TX(6260), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t95232, NM(48), SITE(61710), t95233, uint32_t(6)); }); });
{ double i_46280 = 0.0;
for (; (i_46280 < 7.0); (i_46280 = (i_46280 + 1.0))) {
(void)({ const Value t95235 = p_46272; ({ const Value t95236[] = {Value(((-138.0) + (i_46280 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t95237 = p_46272; ({ const Value t95238[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6261), TX(5965)}; invoke(t95237, NM(1060), SITE(61711), t95238, uint32_t(6)); }); }), TX(5567)}; invoke(t95235, NM(82), SITE(61712), t95236, uint32_t(7)); }); });
} }
return undefined;
}
// function 6374
Value w6710(const Call& c) { (void)c;   const Value p_46358 = c.fn->held_()[0]; const Value x_46364 = c.fn->held_()[1]; const Value v_46361 = c.fn->held_()[2]; const Value f3_46365 = c.fn->held_()[3];  Value i_46366 = c[0]; Value q2_46367 = c[1]; 
return ({ const Value t95499 = p_46358; ({ const Value t95500[] = {add(x_46364, Value((num(i_46366) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t95502 = get(v_46361, NM(210), SITE(61896)); truthy(t95502) ? t95502 : ({ const Value t95501 = get(v_46361, NM(101), SITE(61897)); !truthy(t95501) ? t95501 : Value(less(q2_46367, f3_46365, 0)); }); })) ? TX(6298) : TX(6302))}; invoke(t95499, NM(214), SITE(61898), t95500, uint32_t(5)); }); });
}
// function 6637
Value w6731(const Call& c) { (void)c;     Value l_46497 = c[0]; 
return ({ Value t95873; t95873 = ({ const Value t95874 = l_46497; if (t95874.none()) goto L95872; lengthOf(t95874, SITE(62309)); }); L95872: t95873; });
}
// near 11352
Value w7135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48346 = c[0]; Value b_48347 = c[1]; 
return ({ const Value t99633 = ({ const Value t99631 = self; ({ const Value t99632[] = {a2_48346, b_48347}; invoke(t99631, NM(74), SITE(65657), t99632, uint32_t(2)); }); }); ({ const Value t99634[] = {Value(function(w7136, "", 1, {}, 2))}; invoke(t99633, NM(55), SITE(65658), t99634, uint32_t(1)); }); });
}
// camp 14891
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value K_50019 = c[0]; Value q2_50020 = c[1]; Value T4_50021 = c[2]; 
const Value t104324 = K_50019; needObject(t104324); Value c2_50022 = get(t104324, NM(128), SITE(68909)); Value css12_50023 = get(t104324, NM(233), SITE(68910)); Value L3_50024 = get(t104324, NM(171), SITE(68911)); const Value t104325 = T4_50021; needObject(t104325); Value x_50025 = get(t104325, NM(7), SITE(68912)); Value y_50026 = get(t104325, NM(8), SITE(68913)); Value m3_50027 = get(t104325, NM(235), SITE(68914));
for (Walk t104326(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t104326.next();) { const Value t104327 = listOf(t104326.now()); Value e_50028 = element(t104327, 0.0); Value a2_50029 = element(t104327, 1.0);
{
Value X_50030 = add(x_50025, Value((num(e_50028) * num(m3_50027))));
(void)({ const Value t104328 = c2_50022; invoke(t104328, NM(159), SITE(68915), nullptr, uint32_t(0)); });
(void)({ const Value t104329 = c2_50022; ({ const Value t104330[] = {Value((num(X_50030) - (1.8 * num(m3_50027)))), y_50026}; invoke(t104329, NM(166), SITE(68916), t104330, uint32_t(2)); }); });
(void)({ const Value t104331 = c2_50022; ({ const Value t104332[] = {X_50030, Value((num(y_50026) - (2.6 * num(m3_50027)))), add(X_50030, Value((1.8 * num(m3_50027)))), y_50026}; invoke(t104331, NM(212), SITE(68917), t104332, uint32_t(4)); }); });
(void)({ const Value t104333 = c2_50022; invoke(t104333, NM(164), SITE(68918), nullptr, uint32_t(0)); });
(void)({ const Value t104347 = (truthy(e_50028) ? ({ const Value t104334 = T4_50021; ({ const Value t104335[] = {a2_50029}; invoke(t104334, NM(161), SITE(68919), t104335, uint32_t(1)); }); }) : ({ const Value t104336[] = {({ const Value t104337 = K_50019; ({ const Value t104338[] = {({ const Value t104339 = L3_50024; ({ const Value t104340[] = {a2_50029}; invoke(t104339, NM(267), SITE(68920), t104340, uint32_t(1)); }); }), G.WARM6_539, Value((0.5 * num(({ const Value t104341 = L3_50024; ({ const Value t104342[] = {({ const Value t104343 = T4_50021; ({ const Value t104344[] = {Value(20.0)}; invoke(t104343, NM(126), SITE(68921), t104344, uint32_t(1)); }); }), ({ const Value t104345 = T4_50021; ({ const Value t104346[] = {Value(21.0)}; invoke(t104345, NM(126), SITE(68922), t104346, uint32_t(1)); }); })}; invoke(t104341, NM(269), SITE(68923), t104342, uint32_t(2)); }); }))))}; invoke(t104337, NM(234), SITE(68924), t104338, uint32_t(3)); }); })}; call(css12_50023, undefined, t104336, uint32_t(1)); })); set(c2_50022, NM(25), t104347, SITE(68925)); t104347; });
(void)({ const Value t104348 = c2_50022; invoke(t104348, NM(161), SITE(68926), nullptr, uint32_t(0)); });
(void)({ const Value t104349 = get(T4_50021, NM(239), SITE(68927)); set(c2_50022, NM(158), t104349, SITE(68928)); t104349; });
(void)({ const double t104350 = 0.9; set(c2_50022, NM(162), Value(t104350), SITE(68929)); t104350; });
(void)({ const Value t104351 = c2_50022; invoke(t104351, NM(163), SITE(68930), nullptr, uint32_t(0)); });
(void)({ const Value t104352 = c2_50022; invoke(t104352, NM(159), SITE(68931), nullptr, uint32_t(0)); });
(void)({ const Value t104353 = c2_50022; ({ const Value t104354[] = {add(X_50030, Value((0.2 * num(m3_50027)))), Value((num(y_50026) - (1.3 * num(m3_50027))))}; invoke(t104353, NM(166), SITE(68932), t104354, uint32_t(2)); }); });
(void)({ const Value t104355 = c2_50022; ({ const Value t104356[] = {Value((num(X_50030) - (0.3 * num(m3_50027)))), y_50026}; invoke(t104355, NM(165), SITE(68933), t104356, uint32_t(2)); }); });
(void)({ const Value t104357 = c2_50022; ({ const Value t104358[] = {add(X_50030, Value((0.2 * num(m3_50027)))), Value((num(y_50026) - (1.3 * num(m3_50027))))}; invoke(t104357, NM(166), SITE(68934), t104358, uint32_t(2)); }); });
(void)({ const Value t104359 = c2_50022; ({ const Value t104360[] = {add(X_50030, Value((0.7 * num(m3_50027)))), y_50026}; invoke(t104359, NM(165), SITE(68935), t104360, uint32_t(2)); }); });
(void)({ const Value t104361 = c2_50022; invoke(t104361, NM(163), SITE(68936), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t104362 = K_50019; ({ const Value t104363[] = {add(get(q2_50020, NM(77), SITE(68937)), Value(2.6)), get(q2_50020, NM(108), SITE(68938)), ({ Obj* t104364 = object(3); copyInto(t104364, ({ const Value t104365 = K_50019; ({ const Value t104366[] = {get(q2_50020, NM(110), SITE(68939))}; invoke(t104365, NM(353), SITE(68940), t104366, uint32_t(1)); }); })); t104364->put(NM(113), TX(866)); t104364->put(NM(538), TX(1976)); Value{t104364}; })}; invoke(t104362, NM(125), SITE(68941), t104363, uint32_t(3)); }); });
(void)({ const Value t104367 = K_50019; ({ const Value t104368[] = {add(get(q2_50020, NM(77), SITE(68942)), Value(4.2)), get(q2_50020, NM(108), SITE(68943)), ({ Obj* t104369 = object(4); copyInto(t104369, ({ const Value t104370 = K_50019; ({ const Value t104371[] = {add(get(q2_50020, NM(110), SITE(68944)), Value(1.0))}; invoke(t104370, NM(353), SITE(68945), t104371, uint32_t(1)); }); })); t104369->put(NM(113), TX(866)); t104369->put(NM(538), TX(1976)); t104369->put(NM(114), Value((-1.0))); Value{t104369}; })}; invoke(t104367, NM(125), SITE(68946), t104368, uint32_t(3)); }); });
if (less(get(L3_50024, NM(203), SITE(68947)), Value(0.01), 1)) {
{
Value X_50031 = add(x_50025, Value((3.5 * num(m3_50027))));
(void)({ const Value t104375 = ({ const Value t104372[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t104373 = L3_50024; ({ const Value t104374[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104373, NM(101), SITE(68948), t104374, uint32_t(4)); }); }))))}; call(css12_50023, undefined, t104372, uint32_t(2)); }); set(c2_50022, NM(25), t104375, SITE(68949)); t104375; });
(void)({ const Value t104376 = c2_50022; invoke(t104376, NM(159), SITE(68950), nullptr, uint32_t(0)); });
(void)({ const Value t104377 = c2_50022; ({ const Value t104378[] = {Value((num(X_50031) - (0.25 * num(m3_50027)))), y_50026}; invoke(t104377, NM(166), SITE(68951), t104378, uint32_t(2)); }); });
(void)({ const Value t104379 = c2_50022; ({ const Value t104380[] = {add(X_50031, Value(({ double t104381 = (0.05 * num(m3_50027)); (t104381 * std::sin((num(get(K_50019, NM(123), SITE(68952))) * 9.0))); }))), Value((num(y_50026) - ((0.6 + (0.14 * std::sin((num(get(K_50019, NM(123), SITE(68953))) * 13.0)))) * num(m3_50027))))}; invoke(t104379, NM(165), SITE(68954), t104380, uint32_t(2)); }); });
(void)({ const Value t104382 = c2_50022; ({ const Value t104383[] = {add(X_50031, Value((0.25 * num(m3_50027)))), y_50026}; invoke(t104382, NM(165), SITE(68955), t104383, uint32_t(2)); }); });
(void)({ const Value t104384 = c2_50022; invoke(t104384, NM(161), SITE(68956), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// panels 15762
Value w7434(const Call& c) { Globals& G = *now_; (void)c;     Value K_50391 = c[0]; Value i_50392 = c[1]; Value T4_50393 = c[2]; 
double n3_50394 = 3.0; Value C5_50395 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_50396 = 0.0;
for (; (e_50396 < n3_50394); (e_50396 = (e_50396 + 1.0))) {
{
Value h4_50397 = ({ Value t105438 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t105438, double(i32((num(({ const Value t105436 = T4_50393; ({ const Value t105437[] = {Value(1.0), Value(e_50396)}; invoke(t105436, NM(126), SITE(69577), t105437, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_50398 = (34.0 + (22.0 * num(({ const Value t105439 = T4_50393; ({ const Value t105440[] = {Value(2.0), Value(e_50396)}; invoke(t105439, NM(126), SITE(69578), t105440, uint32_t(2)); }); })))); Value P14_50399 = f126(K_50391, T4_50393, made(SHAPE(1264), {Value(({ double t105443 = ((e_50396 - (n3_50394 / 2.0)) * 66.0); (t105443 + (6.0 * num(({ const Value t105441 = T4_50393; ({ const Value t105442[] = {Value(3.0), Value(e_50396)}; invoke(t105441, NM(126), SITE(69579), t105442, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_50400 = Jround((num(h4_50397) / 2.8)); double nx_50401 = Jround((w_50398 / 3.0));
(void)({ const Value t105444 = P14_50399; ({ const Value t105445[] = {Value(0.0), Value((-0.4)), Value(w_50398), add(h4_50397, Value(0.4)), element(C5_50395, Jmod(double(i32(({ double t105448 = (num(({ const Value t105446 = T4_50393; ({ const Value t105447[] = {Value(4.0)}; invoke(t105446, NM(126), SITE(69580), t105447, uint32_t(1)); }); })) * 5.0); (t105448 + e_50396); })) | i32(0.0)), 5.0))}; invoke(t105444, NM(82), SITE(69581), t105445, uint32_t(5)); }); });
(void)({ const Value t105449 = P14_50399; ({ const Value t105450[] = {Value((w_50398 - 6.0)), Value((-0.4)), Value(6.0), add(h4_50397, Value(0.4)), element(C5_50395, Jmod(double(i32((({ double t105453 = (num(({ const Value t105451 = T4_50393; ({ const Value t105452[] = {Value(4.0)}; invoke(t105451, NM(126), SITE(69582), t105452, uint32_t(1)); }); })) * 5.0); (t105453 + e_50396); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t105449, NM(82), SITE(69583), t105450, uint32_t(5)); }); });
(void)({ const Value t105454 = P14_50399; ({ const Value t105455[] = {Value(1.0), Value(1.0), Value((nx_50401 - 2.0)), Value(f3_50400), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t105456 = get(i_50392, NM(106), SITE(69584)); add(t105456, Value((e_50396 * 3.0))); })}; invoke(t105454, NM(254), SITE(69585), t105455, uint32_t(9)); }); });
if (less(get(T4_50393, NM(235), SITE(69586)), Value(0.9), 1)) {
{
Value l_50402 = Value(array());
{ double q2_50403 = 1.0;
for (; (q2_50403 < f3_50400); (q2_50403 = (q2_50403 + 1.0))) {
(void)({ const Value t105458 = l_50402; ({ const Value t105459[] = {listed({listed({Value(0.0), Value((q2_50403 * 2.8))}), listed({Value(w_50398), Value((q2_50403 * 2.8))})})}; invoke(t105458, NM(2), SITE(69587), t105459, uint32_t(1)); }); });
} }
(void)({ const Value t105460 = P14_50399; ({ const Value t105461[] = {l_50402, ({ const Value t105462 = K_50391; ({ const Value t105463[] = {G.BLACK2_393, Value(0.16)}; invoke(t105462, NM(233), SITE(69588), t105463, uint32_t(2)); }); }), Value(0.6)}; invoke(t105460, NM(246), SITE(69589), t105461, uint32_t(3)); }); });
{ double q2_50404 = 0.0;
for (; (q2_50404 < f3_50400); (q2_50404 = (q2_50404 + 1.0))) {
{ double u_50405 = 0.0;
for (; (u_50405 < 3.0); (u_50405 = (u_50405 + 1.0))) {
(void)({ const Value t105466 = P14_50399; ({ const Value t105467[] = {Value((w_50398 * (0.12 + (u_50405 * 0.26)))), Value((0.5 + (q2_50404 * 2.8))), Value(3.2), Value(1.0), ({ Value t105470 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t105470, double(i32((num(({ const Value t105468 = T4_50393; ({ const Value t105469[] = {Value(5.0)}; invoke(t105468, NM(126), SITE(69590), t105469, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t105466, NM(82), SITE(69591), t105467, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t105471 = P14_50399; ({ const Value t105472[] = {Value((w_50398 * 0.4)), h4_50397, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t105471, NM(82), SITE(69592), t105472, uint32_t(5)); }); });
(void)({ const Value t105473 = P14_50399; ({ const Value t105474[] = {Value((w_50398 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t105473, NM(82), SITE(69593), t105474, uint32_t(5)); }); });
(void)({ const Value t105475 = P14_50399; ({ const Value t105476[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t105477 = T4_50393; ({ const Value t105478[] = {Value(6.0), Value(e_50396)}; invoke(t105477, NM(126), SITE(69594), t105478, uint32_t(2)); }); }))))), TX(82), Value((e_50396 + 1.0))}; invoke(t105475, NM(261), SITE(69595), t105476, uint32_t(5)); }); });
(void)({ const Value t105479 = P14_50399; ({ const Value t105480[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(82), Value((e_50396 + 3.0))}; invoke(t105479, NM(261), SITE(69596), t105480, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 16286
Value w7469(const Call& c) { (void)c;     Value p_50704 = c[0]; Value q2_50705 = c[1]; 
return Value(({ Value t106408 = element(q2_50705, 1.0); (num(t106408) - num(element(p_50704, 1.0))); }));
}
// shade 16963
Value w7543(const Call& c) { (void)c;     Value sd_51168 = c[0]; Value e_51169 = c[1]; Value n3_51170 = c[2]; 
double v_51172 = f7544(e_51169, sd_51168, n3_51170);
return Value(((v_51172 == f7544(Value((num(e_51169) - 1.0)), sd_51168, n3_51170)) ? Jmod((v_51172 + 1.0), num(n3_51170)) : v_51172));
}
// heap 17800
Value w7599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51331 = c[0]; Value a2_51332 = c[1]; Value b_51333 = c[2]; Value n3_51334 = c[3]; Value cols_51335 = c[4]; Value t107732 = c[5]; if (t107732.undef()) t107732 = Value(0.16); Value s2_51336 = t107732; 
{ double e_51337 = 0.0;
for (; less(Value(e_51337), n3_51334, 0); (e_51337 = (e_51337 + 1.0))) {
(void)({ const Value t107734 = P14_51331; ({ const Value t107735[] = {add(a2_51332, Value((num(({ const Value t107736[] = {Value(e_51337), n3_51334}; call(G.hash_224, undefined, t107736, uint32_t(2)); })) * num(b_51333)))), Value((0.35 + (0.35 * num(({ const Value t107737[] = {Value(e_51337), n3_51334, Value(2.0)}; call(G.hash_224, undefined, t107737, uint32_t(3)); }))))), s2_51336, element(cols_51335, ({ double t107738 = e_51337; Jmod(t107738, num(lengthOf(cols_51335, SITE(70981)))); })), Value(false)}; invoke(t107734, NM(231), SITE(70982), t107735, uint32_t(5)); }); });
} }
return undefined;
}
// hayracks 18052
Value w7617(const Call& c) { Globals& G = *now_; (void)c;     Value K_51460 = c[0]; Value q2_51461 = c[1]; Value T4_51462 = c[2]; 
Value P14_51463 = f126(K_51460, T4_51462, undefined);
(void)({ const Value t108110 = P14_51463; ({ const Value t108111[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t108110, NM(253), SITE(71223), t108111, uint32_t(8)); }); });
(void)({ const Value t108112 = P14_51463; ({ const Value t108113[] = {({ const Value t108114 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t108115[] = {Value(function(w7618, "", 1, {}, 2))}; invoke(t108114, NM(16), SITE(71224), t108115, uint32_t(1)); }); }), get(P14_51463, NM(239), SITE(71225)), Value(0.6)}; invoke(t108112, NM(246), SITE(71226), t108113, uint32_t(3)); }); });
(void)({ const Value t108116 = P14_51463; ({ const Value t108117[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t108116, NM(82), SITE(71227), t108117, uint32_t(5)); }); });
(void)({ const Value t108118 = P14_51463; ({ const Value t108119[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_51463, NM(239), SITE(71228)), Value(0.7)}; invoke(t108118, NM(246), SITE(71229), t108119, uint32_t(3)); }); });
if ((less(get(K_51460, NM(332), SITE(71230)), Value(0.5), 1) || less(get(K_51460, NM(276), SITE(71231)), Value(0.7), 1))) {
return undefined;
}
{ double e_51465 = 0.0;
for (; (e_51465 < 5.0); (e_51465 = (e_51465 + 1.0))) {
{
double a2_51466 = (e_51465 * 2.6);
(void)({ const Value t108121 = P14_51463; ({ const Value t108122[] = {listed({listed({Value((a2_51466 - 0.95)), Value(0.25)}), listed({Value((a2_51466 - 0.8)), Value(1.2)}), listed({Value((a2_51466 - 0.1)), Value(2.0)}), listed({Value((a2_51466 + 0.6)), Value(1.3)}), listed({Value((a2_51466 + 0.95)), Value(0.3)})}), ({ Value t108123 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t108123, double(i32(e_51465) & i32(1.0))); })}; invoke(t108121, NM(245), SITE(71232), t108122, uint32_t(2)); }); });
(void)({ const Value t108124 = P14_51463; ({ const Value t108125[] = {listed({listed({listed({Value(a2_51466), Value(0.0)}), listed({Value(a2_51466), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t108124, NM(246), SITE(71233), t108125, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108128 = ({ const Value t108126[] = {K_51460}; call(G.out_640, undefined, t108126, uint32_t(1)); }); !truthy(t108128) ? t108128 : ({ const Value t108127[] = {K_51460}; call(G.warm3_641, undefined, t108127, uint32_t(1)); }); }))) {
(void)({ const Value t108129[] = {K_51460, q2_51461, Value(12.4), made(SHAPE(1285), {TX(625), TX(934), Value(2.0), TX(6601)})}; call(G.one2_642, undefined, t108129, uint32_t(4)); });
}
return undefined;
}
// function 20979
Value w7757(const Call& c) { (void)c;   const Value s2_52039 = c.fn->held_()[0];  Value a2_52045 = c[0]; Value b_52046 = c[1]; 
return Value(({ double t109626 = std::fabs((num(get(a2_52045, NM(77), SITE(72261))) - num(s2_52039))); (t109626 - std::fabs((num(get(b_52046, NM(77), SITE(72262))) - num(s2_52039)))); }));
}
// step 21252
Value w7775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52076 = c[0]; Value s2_52077 = c[1]; Value v_52078 = c[2]; Value here3_52079 = c[3]; Value st4_52080 = c[4]; 
Value T4_52081 = get(self, NM(828), SITE(72352)); Value Q2_52082 = get(T4_52081, NM(828), SITE(72353)); bool off3_52083 = !!truthy(get(st4_52080, NM(852), SITE(72354)));
(void)({ const Value t109696 = self; const Value t109698 = get(t109696, NM(2714), SITE(72355)); const Value t109699 = add(t109698, Value(({ double t109701 = ({ double t109700 = ((equal(get(self, NM(2713), SITE(72357)), null) || less(dt_52076, Value(0.0), 2)) ? 0.0 : ((num(v_52078) - num(get(self, NM(2713), SITE(72356)))) / num(dt_52076))); (t109700 - num(get(self, NM(2714), SITE(72358)))); }); (t109701 * Jmin(1.0, (num(dt_52076) * 3.0))); }))); set(t109696, NM(2714), t109699, SITE(72359)); t109699; });
(void)({ const Value t109702 = v_52078; set(self, NM(2713), t109702, SITE(72360)); t109702; });
if (!truthy(get(T4_52081, NM(921), SITE(72361)))) {
return undefined;
}
bool drives_52084 = (less(v_52078, Value(12.0), 1) && !off3_52083); bool open11_52085 = equal(get(here3_52079, NM(468), SITE(72362)), Value(0.0));
for (Walk t109703(listed({TX(307), TX(309), TX(308), TX(311)})); t109703.next();) { Value k_52086 = t109703.now();
{
Value q2_52087 = element(Q2_52082, k_52086);
if (!truthy(q2_52087)) {
continue;
}
(void)({ const Value t109705 = get(self, NM(2706), SITE(72363)); const Value t109706 = k_52086; Value t109704 = element(t109705, t109706); if (t109704.none()) { t109704 = ({ const Value t109707 = self; ({ const Value t109708[] = {made(SHAPE(1314), {get(q2_52087, NM(304), SITE(72364)), Value(0.0)})}; invoke(t109707, NM(854), SITE(72365), t109708, uint32_t(1)); }); }); put(t109705, t109706, t109704); } t109704; });
if (truthy(({ const bool t109710 = (drives_52084 && (!equal(k_52086, TX(307)) || open11_52085)); !t109710 ? Value(t109710) : ({ const bool t109709 = !equal(k_52086, TX(309)); t109709 ? Value(t109709) : get(T4_52081, NM(1069), SITE(72366)); }); }))) {
(void)({ const Value t109711 = get(self, NM(2706), SITE(72367)); const Value t109712 = k_52086; const Value t109713 = element(t109711, t109712); const double t109714 = (num(t109713) - num(dt_52076)); put(t109711, t109712, Value(t109714)); t109714; });
}
}
}
if ((drives_52084 && (({ const double t109716 = (num(({ const Value t109715 = get(self, NM(91), SITE(72368)); !t109715.none() ? t109715 : Value(0.0); })) - num(dt_52076)); set(self, NM(91), Value(t109716), SITE(72369)); t109716; }) < 0.0))) {
{
(void)({ const double t109717 = 2.0; set(self, NM(91), Value(t109717), SITE(72370)); t109717; });
bool calm2_52088 = ((!truthy(get(self, NM(2710), SITE(72371))) && !truthy(get(self, NM(1983), SITE(72372)))) && !truthy(get(self, NM(1781), SITE(72373))));
for (Walk t109718(listed({TX(311), TX(309), TX(307), TX(308)})); t109718.next();) { Value k_52089 = t109718.now();
if (truthy(({ const Value t109723 = ({ const Value t109720 = ({ const Value t109719 = element(Q2_52082, k_52089); !truthy(t109719) ? t109719 : Value(less(element(get(self, NM(2706), SITE(72374)), k_52089), Value(0.0), 0)); }); !truthy(t109720) ? t109720 : Value((equal(k_52089, TX(311)) ? calm2_52088 : !truthy(get(self, NM(2710), SITE(72375))))); }); !truthy(t109723) ? t109723 : ({ const Value t109721 = self; ({ const Value t109722[] = {s2_52077, v_52078, here3_52079, k_52089}; invoke(t109721, NM(2010), SITE(72376), t109722, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_52089, TX(311)) ? ({ const Value t109724 = self; ({ const Value t109725[] = {s2_52077, v_52078, here3_52079, st4_52080}; invoke(t109724, NM(2715), SITE(72377), t109725, uint32_t(4)); }); }) : ({ const Value t109726 = self; ({ const Value t109727[] = {k_52089, s2_52077, v_52078, here3_52079, st4_52080}; invoke(t109726, NM(2313), SITE(72378), t109727, uint32_t(5)); }); })))) {
(void)({ Value t109731 = get(self, NM(2706), SITE(72380)); ({ const Value t109730 = ({ const Value t109728 = self; ({ const Value t109729[] = {element(Q2_52082, k_52089)}; invoke(t109728, NM(854), SITE(72379), t109729, uint32_t(1)); }); }); put(t109731, k_52089, t109730); t109730; }); });
}
break;
}
}
}
}
}
(void)({ const Value t109732 = self; ({ const Value t109733[] = {dt_52076, s2_52077, v_52078, here3_52079, Value(off3_52083)}; invoke(t109732, NM(2311), SITE(72381), t109733, uint32_t(5)); }); });
if (truthy(get(self, NM(2710), SITE(72382)))) {
(void)({ const Value t109734 = self; ({ const Value t109735[] = {dt_52076, s2_52077, v_52078}; invoke(t109734, NM(336), SITE(72383), t109735, uint32_t(3)); }); });
}
(void)({ const bool t109739 = (!truthy(get(T4_52081, NM(1069), SITE(72384))) && less(({ Value t109737; t109737 = ({ const Value t109738 = get(self, NM(2710), SITE(72385)); if (t109738.none()) goto L109736; get(t109738, NM(114), SITE(72386)); }); L109736: t109737; }), Value(0.0), 0)); set(self, NM(2374), Value(t109739), SITE(72387)); t109739; });
if (truthy(get(self, NM(1983), SITE(72388)))) {
(void)({ const Value t109740 = self; ({ const Value t109741[] = {s2_52077, st4_52080}; invoke(t109740, NM(75), SITE(72389), t109741, uint32_t(2)); }); });
}
(void)({ const Value t109745 = ({ const bool t109744 = !truthy(get(T4_52081, NM(1069), SITE(72390))); !t109744 ? Value(t109744) : ({ const Value t109742 = get(T4_52081, NM(183), SITE(72391)); ({ const Value t109743[] = {Value(function(w7776, "", 1, {s2_52077}, 2))}; invoke(t109742, NM(55), SITE(72392), t109743, uint32_t(1)); }); }); }); set(self, NM(2712), t109745, SITE(72393)); t109745; });
return undefined;
}
// beside 21341
Value w7784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52132 = c[0]; Value s2_52133 = c[1]; Value v_52134 = c[2]; Value here3_52135 = c[3]; Value off3_52136 = c[4]; 
Value T4_52137 = get(self, NM(828), SITE(72483)); double me_52138 = Jmax(0.0, num(({ const Value t109848 = T4_52137; ({ const Value t109849[] = {get(T4_52137, NM(922), SITE(72484))}; invoke(t109848, NM(479), SITE(72485), t109849, uint32_t(1)); }); })));
for (Walk t109850(get(T4_52137, NM(183), SITE(72486))); t109850.next();) { Value o2_52144 = t109850.now();
if (truthy(({ const bool t109854 = (((less(get(o2_52144, NM(114), SITE(72487)), Value(0.0), 1) && !truthy(get(o2_52144, NM(575), SITE(72488)))) && !truthy(get(o2_52144, NM(523), SITE(72489)))) && !truthy(get(o2_52144, NM(2695), SITE(72490)))); !t109854 ? Value(t109854) : ({ const Value t109853 = get(o2_52144, NM(1192), SITE(72491)); truthy(t109853) ? t109853 : ({ const Value t109852 = ({ const Value t109851 = get(o2_52144, NM(1355), SITE(72492)); !truthy(t109851) ? t109851 : get(get(get(T4_52137, NM(4), SITE(72493)), NM(78), SITE(72494)), NM(470), SITE(72495)); }); !truthy(t109852) ? t109852 : Value(less(v_52134, Value(45.0), 1)); }); }); }))) {
{
double d2_52145 = (num(get(o2_52144, NM(77), SITE(72496))) - num(s2_52133)); bool by3_52146 = ((((std::fabs(d2_52145) < 15.0) && less(v_52134, Value(25.0), 1)) && !truthy(off3_52136)) && (std::fabs((num(get(o2_52144, NM(53), SITE(72497))) - me_52138)) > 0.45));
(void)({ const Value t109858 = (by3_52146 ? add(({ const Value t109855 = get(o2_52144, NM(2004), SITE(72498)); truthy(t109855) ? t109855 : Value(0.0); }), dt_52132) : Value(Jmax(0.0, ({ Value t109857 = ({ const Value t109856 = get(o2_52144, NM(2004), SITE(72499)); truthy(t109856) ? t109856 : Value(0.0); }); (num(t109857) - (num(dt_52132) * 2.0)); })))); set(o2_52144, NM(2004), t109858, SITE(72500)); t109858; });
if (truthy(({ const Value t109866 = ({ const Value t109865 = ({ const Value t109864 = ({ const Value t109863 = ({ const Value t109862 = ({ const Value t109860 = ({ const Value t109859 = get(self, NM(1781), SITE(72501)); truthy(t109859) ? t109859 : get(o2_52144, NM(2271), SITE(72502)); }); truthy(t109860) ? t109860 : off3_52136; }); truthy(t109862) ? t109862 : Value(({ Value t109861 = get(T4_52137, NM(123), SITE(72503)); less(t109861, get(self, NM(2098), SITE(72504)), 0); })); }); truthy(t109863) ? t109863 : Value(less(v_52134, Value(25.0), 0)); }); truthy(t109864) ? t109864 : Value((std::fabs(d2_52145) > 35.0)); }); truthy(t109865) ? t109865 : Value((std::fabs((num(get(o2_52144, NM(167), SITE(72505))) - num(v_52134))) > 9.0)); }); truthy(t109866) ? t109866 : get(self, NM(2710), SITE(72506)); }))) {
continue;
}
bool may_52147 = (equal(get(here3_52135, NM(468), SITE(72507)), Value(0.0)) || (!truthy(get(get(get(T4_52137, NM(4), SITE(72508)), NM(78), SITE(72509)), NM(470), SITE(72510))) && equal(get(o2_52144, NM(1192), SITE(72511)), TX(6656))));
if (((!may_52147 || !((less(get(self, NM(2714), SITE(72512)), Value(0.5), 1) && less(get(o2_52144, NM(1134), SITE(72513)), Value(2.0), 1)) || less(get(o2_52144, NM(2004), SITE(72514)), Value(1.5), 1))) || (less(get(o2_52144, NM(2721), SITE(72515)), Value(100000000.0), 0) && ({ Value t109867 = get(o2_52144, NM(2721), SITE(72516)); less(t109867, Value((num(v_52134) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t109872 = made(SHAPE(1315), {o2_52144, ({ const Value t109868 = self; ({ const Value t109869[] = {Value(2000.0), Value(6000.0)}; invoke(t109868, NM(431), SITE(72517), t109869, uint32_t(2)); }); }), ({ const Value t109870 = self; ({ const Value t109871[] = {Value(6.0), Value(10.0)}; invoke(t109870, NM(431), SITE(72518), t109871, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_52134}); set(self, NM(1781), t109872, SITE(72519)); t109872; });
(void)({ const Value t109874 = o2_52144; Value t109873 = get(t109874, NM(900), SITE(72520)); if (!truthy(t109873)) { t109873 = get(o2_52144, NM(1355), SITE(72522)); set(t109874, NM(900), t109873, SITE(72521)); } t109873; });
({ const Value t109875 = get(self, NM(2273), SITE(72523)); const Value t109877 = get(t109875, NM(1781), SITE(72524)); const double t109878 = (num(t109877) + 1.0); set(t109875, NM(1781), Value(t109878), SITE(72525)); t109878; });
}
}
}
Value r_52139 = get(self, NM(1781), SITE(72526));
(void)({ const bool t109879 = !!truthy(r_52139); set(self, NM(2711), Value(t109879), SITE(72527)); t109879; });
if (!truthy(r_52139)) {
return undefined;
}
Value o_52140 = get(r_52139, NM(112), SITE(72528)); double d_52141 = (num(get(o_52140, NM(77), SITE(72529))) - num(s2_52133));
(void)({ const Value t109880 = r_52139; const Value t109882 = get(t109880, NM(122), SITE(72530)); const Value t109883 = add(t109882, dt_52132); set(t109880, NM(122), t109883, SITE(72531)); t109883; });
(void)({ const Value t109884 = r_52139; const Value t109886 = get(t109884, NM(12), SITE(72532)); const double t109887 = (num(t109886) - (num(v_52134) * num(dt_52132))); set(t109884, NM(12), Value(t109887), SITE(72533)); t109887; });
(void)({ const Value t109888 = ((std::fabs(d_52141) > 70.0) ? add(get(r_52139, NM(1445), SITE(72534)), dt_52132) : Value(0.0)); set(r_52139, NM(1445), t109888, SITE(72535)); t109888; });
(void)({ const double t109889 = Jmax(num(get(r_52139, NM(167), SITE(72536))), num(v_52134)); set(r_52139, NM(167), Value(t109889), SITE(72537)); t109889; });
if ((!truthy(get(r_52139, NM(84), SITE(72538))) && (less(get(T4_52137, NM(2601), SITE(72539)), Value(7.0), 0) || (equal(get(T4_52137, NM(1460), SITE(72540)), Value(1.0)) && (me_52138 < 0.5))))) {
(void)({ const double t109891 = ((((d_52141 > (-3.0)) && ({ Value t109890 = get(o_52140, NM(593), SITE(72541)); less(t109890, add(v_52134, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_52139, NM(84), Value(t109891), SITE(72542)); t109891; });
} else {
if (truthy(({ const Value t109893 = ({ const Value t109892 = get(r_52139, NM(84), SITE(72543)); !truthy(t109892) ? t109892 : Value(less(get(T4_52137, NM(2601), SITE(72544)), Value(9.0), 1)); }); !truthy(t109893) ? t109893 : Value((std::fabs((num(get(T4_52137, NM(1460), SITE(72545))) - me_52138)) < 0.1)); }))) {
(void)({ const double t109894 = 0.0; set(r_52139, NM(84), Value(t109894), SITE(72546)); t109894; });
}
}
Value x_52142 = ({ const Value t109895 = get(r_52139, NM(84), SITE(72547)); truthy(t109895) ? t109895 : Value(((4.5 * std::sin((num(get(r_52139, NM(122), SITE(72548))) * 0.42))) + 1.5)); });
(void)({ const Value t109899 = ({ Value t109898 = ({ Value t109897 = ({ const Value t109896[] = {Value((0.11 * (num(x_52142) - d_52141))), Value((-2.4)), Value(2.4)}; call(G.clamp4_220, undefined, t109896, uint32_t(3)); }); add(t109897, Value((0.6 * (num(v_52134) - num(get(o_52140, NM(167), SITE(72549))))))); }); add(t109898, Value((0.5 * num(get(self, NM(2714), SITE(72550)))))); }); set(o_52140, NM(2464), t109899, SITE(72551)); t109899; });
(void)({ const bool t109900 = (equal(get(o_52140, NM(519), SITE(72552)), Value(1.0)) && (me_52138 < 0.5)); set(o_52140, NM(912), Value(t109900), SITE(72553)); t109900; });
if (truthy(({ const bool t109904 = ((!truthy(get(r_52139, NM(2034), SITE(72554))) && ({ Value t109901 = get(o_52140, NM(2004), SITE(72555)); less(t109901, get(r_52139, NM(1369), SITE(72556)), 3); })) && !truthy(get(r_52139, NM(84), SITE(72557)))); !t109904 ? Value(t109904) : ({ const Value t109902 = get(T4_52137, NM(1331), SITE(72558)); ({ const Value t109903[] = {o_52140, Value(3.0), TX(3100)}; invoke(t109902, NM(2679), SITE(72559), t109903, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t109905 = true; set(r_52139, NM(2034), Value(t109905), SITE(72560)); t109905; });
(void)({ const double t109906 = 0.5; set(o_52140, NM(204), Value(t109906), SITE(72561)); t109906; });
(void)({ const double t109907 = 2.2; set(o_52140, NM(548), Value(t109907), SITE(72562)); t109907; });
({ const Value t109908 = get(self, NM(2273), SITE(72563)); const Value t109910 = get(t109908, NM(2311), SITE(72564)); const double t109911 = (num(t109910) + 1.0); set(t109908, NM(2311), Value(t109911), SITE(72565)); t109911; });
(void)({ const double t109915 = ({ Value t109914 = get(r_52139, NM(12), SITE(72566)); Jmin(num(t109914), num(({ const Value t109912 = self; ({ const Value t109913[] = {Value(1200.0), Value(3500.0)}; invoke(t109912, NM(431), SITE(72567), t109913, uint32_t(2)); }); }))); }); set(r_52139, NM(12), Value(t109915), SITE(72568)); t109915; });
(void)({ const Value t109919 = ({ Value t109918 = get(T4_52137, NM(123), SITE(72569)); add(t109918, ({ const Value t109916 = self; ({ const Value t109917[] = {Value(240.0), Value(540.0)}; invoke(t109916, NM(431), SITE(72570), t109917, uint32_t(2)); }); })); }); set(self, NM(2098), t109919, SITE(72571)); t109919; });
}
}
bool sign4_52143 = (less(get(o_52140, NM(2721), SITE(72572)), Value(100000000.0), 0) && ({ double t109923 = std::sqrt(({ double t109922 = Jpow(num(get(o_52140, NM(2721), SITE(72573))), 2.0); (t109922 + ({ double t109921 = (2.0 * num(get(o_52140, NM(597), SITE(72574)))); (t109921 * Jmax(0.0, ({ Value t109920 = get(o_52140, NM(2722), SITE(72575)); (num(t109920) - num(get(o_52140, NM(77), SITE(72576)))); }))); })); })); less(Value(t109923), add(get(o_52140, NM(167), SITE(72577)), Value(3.0)), 0); }));
if (truthy(({ const Value t109933 = ({ const Value t109930 = ({ const Value t109929 = ({ const Value t109928 = ({ const Value t109927 = ({ const Value t109926 = ({ const bool t109925 = sign4_52143; t109925 ? Value(t109925) : ({ const Value t109924 = get(here3_52135, NM(468), SITE(72578)); !truthy(t109924) ? t109924 : get(get(get(T4_52137, NM(4), SITE(72579)), NM(78), SITE(72580)), NM(470), SITE(72581)); }); }); truthy(t109926) ? t109926 : Value(less(get(r_52139, NM(12), SITE(72582)), Value(0.0), 0)); }); truthy(t109927) ? t109927 : Value(less(get(r_52139, NM(1445), SITE(72583)), Value(3.0), 1)); }); truthy(t109928) ? t109928 : Value(less(v_52134, Value(22.0), 0)); }); truthy(t109929) ? t109929 : Value((less(v_52134, Value((num(get(r_52139, NM(167), SITE(72584))) - 5.0)), 0) && !truthy(get(r_52139, NM(84), SITE(72585))))); }); truthy(t109930) ? t109930 : off3_52136; }); truthy(t109933) ? t109933 : Value(!truthy(({ const Value t109931 = get(T4_52137, NM(183), SITE(72586)); ({ const Value t109932[] = {o_52140}; invoke(t109931, NM(277), SITE(72587), t109932, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t109934 = ({ 0.0; undefined; }); set(o_52140, NM(2464), t109934, SITE(72588)); t109934; });
(void)({ const bool t109935 = false; set(o_52140, NM(912), Value(t109935), SITE(72589)); t109935; });
(void)({ const bool t109936 = true; set(o_52140, NM(2271), Value(t109936), SITE(72590)); t109936; });
Value to_52148 = ((({ double t109937 = (num(get(o_52140, NM(13), SITE(72591))) * 0.95); less(Value(t109937), add(v_52134, Value(7.0)), 1); }) && (d_52141 > (-8.0))) ? add(v_52134, Value(9.0)) : Value((num(v_52134) - 7.0))); double lim9_52149 = (num(get(here3_52135, NM(468), SITE(72592))) / 3.6);
if ((!sign4_52143 && less(get(r_52139, NM(1445), SITE(72593)), Value(3.0), 2))) {
{
(void)({ const double t109938 = Jmin(num(get(o_52140, NM(593), SITE(72594))), num(to_52148)); set(o_52140, NM(470), Value(t109938), SITE(72595)); t109938; });
if (truthy(({ const double t109939 = lim9_52149; !truthy(t109939) ? Value(t109939) : Value(equal(get(o_52140, NM(1192), SITE(72596)), TX(6656))); }))) {
(void)({ const Value t109941 = ({ const Value t109940[] = {Value((num(to_52148) / lim9_52149)), Value(1.0), Value(2.4)}; call(G.clamp4_220, undefined, t109940, uint32_t(3)); }); set(o_52140, NM(479), t109941, SITE(72597)); t109941; });
}
}
}
(void)({ const double t109942 = 0.0; set(o_52140, NM(2407), Value(t109942), SITE(72598)); t109942; });
(void)({ const Value t109943 = null; set(self, NM(1781), t109943, SITE(72599)); t109943; });
(void)({ const bool t109944 = false; set(self, NM(2711), Value(t109944), SITE(72600)); t109944; });
(void)({ const double t109946 = ({ Value t109945 = get(self, NM(2098), SITE(72601)); Jmax(num(t109945), num(add(get(T4_52137, NM(123), SITE(72602)), Value(60.0)))); }); set(self, NM(2098), Value(t109946), SITE(72603)); t109946; });
}
}
return undefined;
}
// lean 22503
Value w7900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52762 = c[0]; Value t_52763 = c[1]; Value me_52764 = c[2]; Value W8_52765 = c[3]; Value wild3_52766 = c[4]; 
Value T4_52767 = get(self, NM(828), SITE(74097)); Value near13_52768 = ({ const Value t111386 = ({ const Value t111384 = get(T4_52767, NM(183), SITE(74098)); ({ const Value t111385[] = {Value(function(w7901, "", 1, {o_52762}, 2))}; invoke(t111384, NM(52), SITE(74099), t111385, uint32_t(1)); }); }); ({ const Value t111387[] = {Value(function(w7902, "", 2, {o_52762}, 2))}; invoke(t111386, NM(67), SITE(74100), t111387, uint32_t(1)); }); });
for (Walk t111388(near13_52768); t111388.next();) { Value q2_52772 = t111388.now();
{
Value E2_52773 = ({ const Value t111389 = self; ({ const Value t111390[] = {q2_52772, Value(2.0)}; invoke(t111389, NM(1303), SITE(74101), t111390, uint32_t(2)); }); }); Value h4_52774 = ({ const Value t111391[] = {q2_52772}; call(G.halfOf_798, undefined, t111391, uint32_t(1)); }); Value z0_52775 = ({ const Value t111392 = self; ({ const Value t111393[] = {q2_52772}; invoke(t111392, NM(108), SITE(74102), t111393, uint32_t(1)); }); }); double side7_52776 = (less(z0_52775, ({ const Value t111394 = self; ({ const Value t111395[] = {o_52762}; invoke(t111394, NM(108), SITE(74103), t111395, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_52777 = equal(Value(side7_52776), get(o_52762, NM(114), SITE(74104)));
if (truthy(({ const Value t111396 = wild3_52766; !truthy(t111396) ? t111396 : Value(!out10_52777); }))) {
continue;
}
for (Walk t111397((truthy(wild3_52766) ? listed({({ const Value t111398 = self; ({ const Value t111399[] = {q2_52772, Value(side7_52776)}; invoke(t111398, NM(187), SITE(74105), t111399, uint32_t(2)); }); })}) : (out10_52777 ? listed({((side7_52776 > 0.0) ? add(add(get(E2_52773, NM(1052), SITE(74106)), h4_52774), Value(0.05)) : Value(((num(get(E2_52773, NM(621), SITE(74107))) - num(h4_52774)) - 0.05)))}) : (truthy(get(E2_52773, NM(505), SITE(74111))) ? listed({({ Value t111400 = get(E2_52773, NM(550), SITE(74108)); add(t111400, Value((side7_52776 * num(h4_52774)))); })}) : listed({({ Value t111401 = get(E2_52773, NM(550), SITE(74109)); add(t111401, Value((side7_52776 * num(h4_52774)))); }), Value(({ Value t111402 = get(E2_52773, NM(550), SITE(74110)); (num(t111402) - (side7_52776 * num(add(h4_52774, Value(0.2))))); }))}))))); t111397.next();) { Value to_52778 = t111397.now();
{
if (((side7_52776 > 0.0) ? ((num(z0_52775) - num(to_52778)) < 0.3) : ((num(to_52778) - num(z0_52775)) < 0.3))) {
continue;
}
if (truthy(({ const Value t111405 = ({ const Value t111403 = self; ({ const Value t111404[] = {q2_52772, Value(2.4), o_52762}; invoke(t111403, NM(977), SITE(74112), t111404, uint32_t(3)); }); }); ({ const Value t111406[] = {Value(function(w7903, "", 1, {z0_52775, to_52778, h4_52774}, 2))}; invoke(t111405, NM(55), SITE(74113), t111406, uint32_t(1)); }); }))) {
continue;
}
Value u_52779 = ({ Value t111408; t111408 = ({ const Value t111409 = self; const Value t111410 = get(t111409, NM(2436), SITE(74114)); if (t111410.none()) goto L111407; ({ const Value t111411[] = {q2_52772}; call(t111410, t111409, t111411, uint32_t(1)); }); }); L111407: t111408; });
if (truthy(({ const Value t111415 = ({ const Value t111413 = u_52779; !truthy(t111413) ? t111413 : Value(({ Value t111412 = get(u_52779, NM(96), SITE(74115)); less(t111412, Value((Jmin(num(z0_52775), num(to_52778)) - num(h4_52774))), 1); })); }); !truthy(t111415) ? t111415 : Value(({ Value t111414 = get(u_52779, NM(95), SITE(74116)); less(t111414, add(Value(Jmax(num(z0_52775), num(to_52778))), h4_52774), 0); })); }))) {
continue;
}
(void)({ const Value t111416 = to_52778; set(q2_52772, NM(242), t111416, SITE(74117)); t111416; });
Value r_52780 = ({ const Value t111417 = self; ({ const Value t111418[] = {o_52762, t_52763, me_52764, W8_52765}; invoke(t111417, NM(355), SITE(74118), t111418, uint32_t(4)); }); });
(void)({ const Value t111419 = ({ 0.0; undefined; }); set(q2_52772, NM(242), t111419, SITE(74119)); t111419; });
if (truthy(({ const Value t111420 = r_52780; !truthy(t111420) ? t111420 : Value(!less(get(r_52780, NM(854), SITE(74120)), Value(0.0), 1)); }))) {
return ({ Obj* t111421 = object(3); copyInto(t111421, r_52780); t111421->put(NM(317), q2_52772); t111421->put(NM(504), to_52778); Value{t111421}; });
}
}
}
}
}
return null;
}
// function 23748
Value w8007(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_53378 = c[0]; 
return Value((((((less(get(o_53378, NM(114), SITE(76136)), Value(0.0), 1) && !truthy(get(o_53378, NM(523), SITE(76137)))) && less(get(o_53378, NM(53), SITE(76138)), Value(0.6), 0)) && ({ Value t113311 = get(o_53378, NM(77), SITE(76139)); less(t113311, get(self, NM(77), SITE(76140)), 1); })) && ({ Value t113312 = get(self, NM(167), SITE(76141)); less(t113312, add(get(o_53378, NM(167), SITE(76142)), Value(0.5)), 1); })) && (({ double t113315 = ({ Value t113313 = get(o_53378, NM(77), SITE(76143)); (num(t113313) - num(get(self, NM(77), SITE(76144)))); }); (t113315 / ({ Value t113314 = get(self, NM(167), SITE(76145)); (num(t113314) - num(get(o_53378, NM(167), SITE(76146)))); })); }) < 9.0)));
}
// mid2 24816
Value w8035(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53693 = c[0]; Value b_53694 = c[1]; Value u_53695 = c[2]; 
return listed({({ const Value t114475[] = {element(a2_53693, 0.0), element(b_53694, 0.0), u_53695}; call(G.mix4_853, undefined, t114475, uint32_t(3)); }), ({ const Value t114476[] = {element(a2_53693, 1.0), element(b_53694, 1.0), u_53695}; call(G.mix4_853, undefined, t114476, uint32_t(3)); })});
}
// cross 24822
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value t_53698 = c[0]; 
return made(SHAPE(1360), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t114481[] = {Value((num(t_53698) * 0.6))}; call(G.sin2_844, undefined, t114481, uint32_t(1)); }))))});
}
// drum 24936
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value t_53771 = c[0]; 
return made(SHAPE(1370), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t114618[] = {Value(0.0), ({ const Value t114619[] = {Value((num(t_53771) * 13.0))}; call(G.sin2_844, undefined, t114619, uint32_t(1)); })}; call(G.max2_847, undefined, t114618, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t114620[] = {Value(0.0), ({ const Value t114621[] = {Value(((num(t_53771) * 13.0) + 2.4))}; call(G.sin2_844, undefined, t114621, uint32_t(1)); })}; call(G.max2_847, undefined, t114620, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t114622[] = {Value((num(t_53771) * 6.5))}; call(G.sin2_844, undefined, t114622, uint32_t(1)); }))))});
}
// veil 28715
Value w8218(const Call& c) { (void)c;     Value c2_54109 = c[0]; Value q2_54110 = c[1]; 
if (!truthy(get(q2_54110, NM(834), SITE(77848)))) {
{
Value H6_54111 = get(q2_54110, NM(428), SITE(77849)); Value g_54112 = ({ const Value t115176 = ({ const Value t115174 = c2_54109; ({ const Value t115175[] = {Value(0.0), Value(0.0), Value(0.0), H6_54111}; invoke(t115174, NM(265), SITE(77850), t115175, uint32_t(4)); }); }); set(q2_54110, NM(834), t115176, SITE(77851)); t115176; });
(void)({ const Value t115177 = g_54112; ({ const Value t115178[] = {Value(0.0), TX(6695)}; invoke(t115177, NM(43), SITE(77852), t115178, uint32_t(2)); }); });
(void)({ const Value t115179 = g_54112; ({ const Value t115180[] = {Value(0.42), TX(6696)}; invoke(t115179, NM(43), SITE(77853), t115180, uint32_t(2)); }); });
(void)({ const Value t115181 = g_54112; ({ const Value t115182[] = {Value(0.62), TX(6697)}; invoke(t115181, NM(43), SITE(77854), t115182, uint32_t(2)); }); });
(void)({ const Value t115183 = g_54112; ({ const Value t115184[] = {Value(1.0), TX(6698)}; invoke(t115183, NM(43), SITE(77855), t115184, uint32_t(2)); }); });
}
}
return get(q2_54110, NM(834), SITE(77856));
}
// constructor 29087
Value w8232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54150 = c[0]; Value land_54151 = c[1]; 
(void)({ const Value t115236 = w_54150; set(self, NM(4), t115236, SITE(77888)); t115236; });
(void)({ const Value t115237 = land_54151; set(self, NM(78), t115237, SITE(77889)); t115237; });
(void)({ const bool t115238 = (equal(get(get(w_54150, NM(78), SITE(77890)), NM(49), SITE(77891)), TX(55)) && !truthy(get(w_54150, NM(92), SITE(77892)))); set(self, NM(325), Value(t115238), SITE(77893)); t115238; });
(void)({ const Value t115239 = listed({construct(global(NM(396), SITE(77894)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77895)), nullptr, uint32_t(0))}); set(self, NM(90), t115239, SITE(77896)); t115239; });
(void)({ const Value t115240 = listed({construct(global(NM(396), SITE(77897)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77898)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77899)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77900)), nullptr, uint32_t(0))}); set(self, NM(796), t115240, SITE(77901)); t115240; });
(void)({ const Value t115241 = (truthy(get(self, NM(325), SITE(77903))) ? construct(global(NM(454), SITE(77902)), nullptr, uint32_t(0)) : G.WHEELS_985); set(self, NM(1429), t115241, SITE(77904)); t115241; });
return self;
}
// kerb 29197
Value w8251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54257 = c[0]; Value side7_54258 = c[1]; 
Value w_54259 = get(self, NM(4), SITE(78016)); Value c2_54260 = ({ const Value t115418 = w_54259; ({ const Value t115419[] = {X_54257}; invoke(t115418, NM(87), SITE(78017), t115419, uint32_t(1)); }); });
if (truthy(({ const Value t115423 = ({ const Value t115422 = ({ const Value t115421 = ({ const Value t115420 = get(w_54259, NM(92), SITE(78018)); truthy(t115420) ? t115420 : get(self, NM(325), SITE(78019)); }); truthy(t115421) ? t115421 : Value(!truthy(get(get(c2_54260, NM(90), SITE(78020)), NM(99), SITE(78021)))); }); truthy(t115422) ? t115422 : Value(((num(X_54257) - num(get(c2_54260, NM(98), SITE(78022)))) < 420.0)); }); truthy(t115423) ? t115423 : Value(((num(get(c2_54260, NM(75), SITE(78023))) - num(X_54257)) < 420.0)); }))) {
return Value(false);
}
Value q2_54261 = ({ const Value t115424 = w_54259; ({ const Value t115425[] = {X_54257}; invoke(t115424, NM(116), SITE(78024), t115425, uint32_t(1)); }); });
if (less(get(q2_54261, NM(505), SITE(78025)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t115426(({ const Value t115427 = w_54259; ({ const Value t115428[] = {Value((num(X_54257) - 300.0)), add(X_54257, Value(300.0))}; invoke(t115427, NM(74), SITE(78026), t115428, uint32_t(2)); }); })); t115426.next();) { Value i_54262 = t115426.now();
if (((((equal(get(i_54262, NM(56), SITE(78027)), TX(196)) && (std::fabs((num(get(i_54262, NM(77), SITE(78028))) - num(X_54257))) < 55.0)) || ((equal(get(i_54262, NM(56), SITE(78029)), TX(40)) || equal(get(i_54262, NM(56), SITE(78030)), TX(41))) && ({ double t115429 = std::fabs((num(get(i_54262, NM(77), SITE(78031))) - num(X_54257))); less(Value(t115429), add(get(G.STOP_672, NM(100), SITE(78032)), Value(45.0)), 0); }))) || (((equal(get(i_54262, NM(56), SITE(78033)), TX(56)) || equal(get(i_54262, NM(56), SITE(78034)), TX(47))) && less(X_54257, Value((num(get(i_54262, NM(77), SITE(78035))) - 40.0)), 1)) && less(X_54257, add(get(i_54262, NM(75), SITE(78036)), Value(40.0)), 0))) || (((equal(get(i_54262, NM(56), SITE(78037)), TX(172)) && less(get(i_54262, NM(108), SITE(78038)), Value(62.0), 0)) && less(side7_54258, Value(0.0), 0)) && (std::fabs((num(get(i_54262, NM(77), SITE(78039))) - num(X_54257))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// q 29507
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value l_54421 = c[0]; Value a2_54422 = restArgs(c, 1); 
return element(l_54421, std::floor(({ Value t115789 = ({ Arr* t115788 = array(1); spread(t115788, a2_54422); const Value t115788r = call(G.hash_224, undefined, t115788->a, uint32_t(t115788->n)); keep(t115788); t115788r; }); (num(t115789) * num(lengthOf(l_54421, SITE(78303)))); })));
}
// lampOn 30288
Value w8345(const Call& c) { (void)c;     Value q2_54546 = c[0]; Value t116284 = c[1]; if (t116284.undef()) t116284 = Value(0.66); Value k_54547 = t116284; 
return listed({Value((num(element(q2_54546, 0.0)) * num(k_54547))), Value(((num(element(q2_54546, 1.0)) * num(k_54547)) * 0.9)), Value(((num(element(q2_54546, 2.0)) * num(k_54547)) * 0.74))});
}
// function 31327
static Sleeper g8438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54909 = c.fn->held_()[0]; const Value kind3_54908 = c.fn->held_()[1]; Value S37_54910 = c[0]; 
Value m3_54911 = ({ const Value t117693 = S37_54910; ({ const Value t117694[] = {({ const Value t117695 = get(o_54909, NM(907), SITE(79982)); truthy(t117695) ? t117695 : TX(684); }), ({ const Value t117696 = S37_54910; ({ const Value t117697[] = {TX(12), TX(9)}; invoke(t117696, NM(917), SITE(79983), t117697, uint32_t(2)); }); })}; invoke(t117693, NM(918), SITE(79984), t117694, uint32_t(2)); }); }); Value d_54912 = ({ const Value t117698 = S37_54910; ({ const Value t117699[] = {kind3_54908, m3_54911, ({ Obj* t117700 = object(1); copyInto(t117700, ({ const Value t117703 = get(o_54909, NM(173), SITE(79985)); !truthy(t117703) ? t117703 : made(SHAPE(493), {({ const Value t117701 = S37_54910; ({ const Value t117702[] = {get(o_54909, NM(173), SITE(79986))}; invoke(t117701, NM(917), SITE(79987), t117702, uint32_t(1)); }); })}); })); Value{t117700}; })}; invoke(t117698, NM(919), SITE(79988), t117699, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117704 = m3_54911; ({ const Value t117705[] = {get(S37_54910, NM(7), SITE(79989)), get(S37_54910, NM(108), SITE(79990)), made(SHAPE(181), {({ const Value t117706 = get(o_54909, NM(167), SITE(79991)); truthy(t117706) ? t117706 : Value(1.0); })})}; invoke(t117704, NM(916), SITE(79992), t117705, uint32_t(3)); }); })});
(void)({ const Value t117707 = TX(60); set(m3_54911, NM(113), t117707, SITE(79993)); t117707; });
(void)(co_await Each{({ const Value t117708[] = {S37_54910, d_54912, Value(2.0)}; call(G.sniff_6067, undefined, t117708, uint32_t(3)); })});
if (truthy(get(o_54909, NM(900), SITE(79994)))) {
(void)({ const Value t117709 = S37_54910; ({ const Value t117710[] = {({ const Value t117711 = S37_54910; ({ const Value t117712[] = {get(o_54909, NM(900), SITE(79995))}; invoke(t117711, NM(917), SITE(79996), t117712, uint32_t(1)); }); }), Value((-20.0)), d_54912}; invoke(t117709, NM(900), SITE(79997), t117710, uint32_t(3)); }); });
}
if (truthy(get(o_54909, NM(758), SITE(79998)))) {
{
(void)({ const bool t117713 = true; set(d_54912, NM(921), Value(t117713), SITE(79999)); t117713; });
(void)({ const double t117714 = 1.0; set(d_54912, NM(758), Value(t117714), SITE(80000)); t117714; });
(void)(co_await Each{({ const Value t117715 = S37_54910; ({ const Value t117716[] = {({ const Value t117717 = S37_54910; ({ const Value t117718[] = {Value(5.0), Value(10.0)}; invoke(t117717, NM(115), SITE(80001), t117718, uint32_t(2)); }); })}; invoke(t117715, NM(854), SITE(80002), t117716, uint32_t(1)); }); })});
(void)({ const double t117719 = 0.0; set(d_54912, NM(758), Value(t117719), SITE(80003)); t117719; });
}
}
if (truthy(({ const Value t117720 = S37_54910; ({ const Value t117721[] = {Value(0.6)}; invoke(t117720, NM(221), SITE(80004), t117721, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117722[] = {S37_54910, d_54912}; call(G.pee_6068, undefined, t117722, uint32_t(2)); })});
}
if (truthy(({ const Value t117723 = S37_54910; ({ const Value t117724[] = {Value(0.35)}; invoke(t117723, NM(221), SITE(80005), t117724, uint32_t(1)); }); }))) {
{
Value p_54913 = (co_await Each{({ const Value t117725[] = {S37_54910, d_54912, Value(0.6)}; call(G.poo_6069, undefined, t117725, uint32_t(3)); })});
(void)({ const Value t117726 = TX(61); set(m3_54911, NM(113), t117726, SITE(80006)); t117726; });
(void)(co_await Each{({ const Value t117727[] = {S37_54910, m3_54911, p_54913}; call(G.pickup_6070, undefined, t117727, uint32_t(3)); })});
}
}
(void)({ const bool t117728 = false; set(d_54912, NM(921), Value(t117728), SITE(80007)); t117728; });
(void)({ const Value t117729 = TX(61); set(m3_54911, NM(113), t117729, SITE(80008)); t117729; });
if (truthy(({ const Value t117730 = S37_54910; ({ const Value t117731[] = {Value(0.5)}; invoke(t117730, NM(221), SITE(80009), t117731, uint32_t(1)); }); }))) {
{
Value k_54914 = ({ const Value t117732 = S37_54910; ({ const Value t117733[] = {({ const Value t117734 = S37_54910; ({ const Value t117735[] = {TX(944), TX(721), TX(718)}; invoke(t117734, NM(917), SITE(80010), t117735, uint32_t(3)); }); })}; invoke(t117732, NM(918), SITE(80011), t117733, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117736 = k_54914; ({ const Value t117737[] = {add(get(S37_54910, NM(7), SITE(80012)), Value(1.3)), get(S37_54910, NM(108), SITE(80013))}; invoke(t117736, NM(916), SITE(80014), t117737, uint32_t(2)); }); })});
(void)({ const double t117738 = (-1.0); set(k_54914, NM(114), Value(t117738), SITE(80015)); t117738; });
(void)(co_await Each{({ const Value t117739 = S37_54910; ({ const Value t117740[] = {({ const Value t117741 = k_54914; ({ const Value t117742[] = {TX(470), Value(2.0)}; invoke(t117741, NM(920), SITE(80016), t117742, uint32_t(2)); }); }), ({ const Value t117743 = m3_54911; ({ const Value t117744[] = {TX(762), Value(2.0)}; invoke(t117743, NM(920), SITE(80017), t117744, uint32_t(2)); }); })}; invoke(t117739, NM(270), SITE(80018), t117740, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117745 = k_54914; ({ const Value t117746[] = {TX(789), Value(5.0)}; invoke(t117745, NM(920), SITE(80019), t117746, uint32_t(2)); }); })});
if (truthy(({ const Value t117747 = S37_54910; ({ const Value t117748[] = {Value(0.4)}; invoke(t117747, NM(221), SITE(80020), t117748, uint32_t(1)); }); }))) {
(void)({ const Value t117749 = S37_54910; ({ const Value t117750[] = {TX(958), Value((-20.0)), k_54914}; invoke(t117749, NM(900), SITE(80021), t117750, uint32_t(3)); }); });
}
(void)({ const Value t117751 = S37_54910; ({ const Value t117752[] = {({ const Value t117753 = k_54914; invoke(t117753, NM(922), SITE(80022), nullptr, uint32_t(0)); })}; invoke(t117751, NM(317), SITE(80023), t117752, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t117754 = m3_54911; ({ const Value t117755[] = {Value((equal(get(m3_54911, NM(100), SITE(80024)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {({ const Value t117756 = get(o_54909, NM(167), SITE(80025)); truthy(t117756) ? t117756 : Value(1.0); })})}; invoke(t117754, NM(922), SITE(80026), t117755, uint32_t(2)); }); })});
co_return undefined;
}
Value w8438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35797
static Sleeper g8511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55123 = c[0]; 
Value l_55124 = listed({({ const Value t119016 = S37_55123; ({ const Value t119017[] = {TX(684), TX(12)}; invoke(t119016, NM(918), SITE(80938), t119017, uint32_t(2)); }); }), ({ const Value t119018 = S37_55123; ({ const Value t119019[] = {TX(684), TX(12)}; invoke(t119018, NM(918), SITE(80939), t119019, uint32_t(2)); }); })});
(void)({ const Value t119020 = element(l_55124, 1.0); const Value t119022 = get(t119020, NM(7), SITE(80940)); const double t119023 = (num(t119022) - 1.2); set(t119020, NM(7), Value(t119023), SITE(80941)); t119023; });
(void)(co_await Each{({ const Value t119024 = S37_55123; ({ Arr* t119025 = array(1); spread(t119025, ({ const Value t119026 = l_55124; ({ const Value t119027[] = {Value(function(w8512, "", 2, {S37_55123}, 2))}; invoke(t119026, NM(16), SITE(80942), t119027, uint32_t(1)); }); })); const Value t119025r = invoke(t119024, NM(270), SITE(80943), t119025->a, uint32_t(t119025->n)); keep(t119025); t119025r; }); })});
for (Walk t119028(listed({TX(730), TX(1054), ({ const Value t119029 = S37_55123; ({ const Value t119030[] = {TX(1040), TX(1035)}; invoke(t119029, NM(917), SITE(80944), t119030, uint32_t(2)); }); }), TX(730)})); t119028.next();) { Value p_55127 = t119028.now();
(void)(co_await Each{({ const Value t119031 = S37_55123; ({ Arr* t119032 = array(1); spread(t119032, ({ const Value t119033 = l_55124; ({ const Value t119034[] = {Value(function(w8513, "", 1, {p_55127}, 2))}; invoke(t119033, NM(16), SITE(80945), t119034, uint32_t(1)); }); })); const Value t119032r = invoke(t119031, NM(270), SITE(80946), t119032->a, uint32_t(t119032->n)); keep(t119032); t119032r; }); })});
}
(void)(co_await Each{({ const Value t119035 = S37_55123; ({ Arr* t119036 = array(1); spread(t119036, ({ const Value t119037 = l_55124; ({ const Value t119038[] = {Value(function(w8514, "", 1, {}, 2))}; invoke(t119037, NM(16), SITE(80947), t119038, uint32_t(1)); }); })); const Value t119036r = invoke(t119035, NM(270), SITE(80948), t119036->a, uint32_t(t119036->n)); keep(t119036); t119036r; }); })});
co_return undefined;
}
Value w8511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 36994
Value w8580(const Call& c) { (void)c;     Value s2_55320 = c[0]; 
return ({ const Value t120162 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120163[] = {Value(function(w8581, "", 1, {s2_55320}, 2))}; invoke(t120162, NM(16), SITE(81738), t120163, uint32_t(1)); }); });
}
// run 37693
Value w8658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55594 = c[0]; Value gen_55595 = c[1]; 
(void)({ const Value t121175 = get(self, NM(2844), SITE(82643)); ({ const Value t121176[] = {S37_55594}; invoke(t121175, NM(2), SITE(82644), t121176, uint32_t(1)); }); });
(void)({ const Value t121177 = get(self, NM(122), SITE(82645)); set(S37_55594, NM(100), t121177, SITE(82646)); t121177; });
Value q2_55596 = made(SHAPE(1451), {gen_55595, Value(false)});
if (!truthy(get(({ const Value t121178 = gen_55595; invoke(t121178, NM(494), SITE(82647), nullptr, uint32_t(0)); }), NM(858), SITE(82648)))) {
(void)({ const Value t121179 = get(S37_55594, NM(1492), SITE(82649)); ({ const Value t121180[] = {q2_55596}; invoke(t121179, NM(2), SITE(82650), t121180, uint32_t(1)); }); });
}
(void)({ Value t121182; t121182 = ({ const Value t121183 = self; const Value t121184 = get(t121183, NM(1907), SITE(82651)); if (t121184.none()) goto L121181; ({ const Value t121185[] = {made(SHAPE(1459), {get(self, NM(122), SITE(82652)), get(get(S37_55594, NM(888), SITE(82653)), NM(49), SITE(82654)), get(get(S37_55594, NM(888), SITE(82655)), NM(126), SITE(82656))})}; call(t121184, t121183, t121185, uint32_t(1)); }); }); L121181: t121182; });
return undefined;
}
// function 37758
Value w8674(const Call& c) { (void)c;   const double h4_55619 = num(c.fn->held_()[0]);  Value q3_55626 = c[0]; 
return Value(less(element(q3_55626, 0.0), Value(h4_55619), 1));
}
// wide 37830
Value w8683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121355 = get(self, NM(2844), SITE(82828)); ({ const Value t121356[] = {Value(function(w8684, "", 1, {}, 2))}; invoke(t121355, NM(55), SITE(82829), t121356, uint32_t(1)); }); });
}
// function 37839
Value w8689(const Call& c) { (void)c;   const Value H6_55661 = c.fn->held_()[0];  Value p_55673 = c[0]; 
return element(H6_55661, get(p_55673, NM(49), SITE(82908)));
}
// room_ 37889
Value w8703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55713 = c[0]; Value z_55714 = c[1]; Value w_55715 = c[2]; Value crowd4_55716 = c[3]; 
Value h4_55717 = ({ const Value t121515[] = {Value(0.4), Value(((num(w_55715) / 2.0) - 0.2))}; call(G.max8_1161, undefined, t121515, uint32_t(2)); });
return ({ const bool t121522 = !truthy(({ const Value t121517 = ({ const Value t121516 = self; invoke(t121516, NM(978), SITE(82993), nullptr, uint32_t(0)); }); ({ const Value t121518[] = {Value(function(w8704, "", 1, {x_55713, h4_55717, z_55714}, 2))}; invoke(t121517, NM(55), SITE(82994), t121518, uint32_t(1)); }); })); !t121522 ? Value(t121522) : ({ const Value t121521 = crowd4_55716; truthy(t121521) ? t121521 : Value(!truthy(({ const Value t121519 = f1474(self); ({ const Value t121520[] = {Value(function(w8705, "", 1, {x_55713, h4_55717, z_55714}, 2))}; invoke(t121519, NM(55), SITE(82995), t121520, uint32_t(1)); }); }))); }); });
}
// one 38012
Value w8730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55827 = c[0]; 
Value P14_55828 = get(self, NM(927), SITE(83183));
return Value(function(w8731, "", 1, {P14_55828, a2_55827}, 2));
}
// outside 38044
Value w8741(const Call& c) { (void)c;     Value K_55853 = c[0]; Value a2_55854 = c[1]; 
return Value(((equal(get(get(get(K_55853, NM(119), SITE(83263)), NM(78), SITE(83264)), NM(49), SITE(83265)), TX(55)) && !truthy(get(a2_55854, NM(431), SITE(83266)))) && !truthy(({ Value t121836; t121836 = ({ const Value t121838 = ({ const Value t121837 = get(K_55853, NM(871), SITE(83267)); if (t121837.none()) goto L121835; get(t121837, NM(937), SITE(83268)); }); if (t121838.none()) goto L121835; get(t121838, NM(490), SITE(83269)); }); L121835: t121836; }))));
}
// startle 38638
Value w8825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t122776 = get(self, NM(123), SITE(83831)); equal(t122776, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(183), SITE(83832)), SITE(83833)), Value(4.0), 1))) {
return undefined;
}
Value k_56452 = (less(({ const Value t122777 = self; invoke(t122777, NM(1267), SITE(83834), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6493) : TX(6491)); Value K_56453 = element(G.KIND7_1188, k_56452); Value z_56454 = ({ const Value t122778[] = {Value(60.0), Value(130.0), ({ const Value t122779 = self; invoke(t122779, NM(1267), SITE(83835), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122778, uint32_t(3)); }); double dir_56455 = (less(({ const Value t122780 = self; invoke(t122780, NM(1267), SITE(83836), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_56456 = double(i32((4.0 + (6.0 * num(({ const Value t122781 = self; invoke(t122781, NM(1267), SITE(83837), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t122782 = get(self, NM(183), SITE(83838)); ({ const Value t122783[] = {made(SHAPE(1475), {k_56452, K_56453, z_56454, ({ Arr* t122784 = array(2); spread(t122784, get(K_56453, NM(167), SITE(83839))); t122784->push(({ const Value t122785 = self; invoke(t122785, NM(1267), SITE(83840), nullptr, uint32_t(0)); })); const Value t122784r = call(G.mix3_221, undefined, t122784->a, uint32_t(t122784->n)); keep(t122784); t122784r; }), Value(n3_56456), add(get(K_56453, NM(456), SITE(83841)), Value(8.0)), Value(dir_56455), ({ Value t122788 = get(self, NM(77), SITE(83842)); add(t122788, ({ const Value t122786[] = {Value(6.0), Value(40.0), ({ const Value t122787 = self; invoke(t122787, NM(1267), SITE(83843), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122786, uint32_t(3)); })); }), add(({ const Value t122789 = get(self, NM(4), SITE(83844)); ({ const Value t122790[] = {get(self, NM(77), SITE(83845))}; invoke(t122789, NM(40), SITE(83846), t122790, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t122791 = self; invoke(t122791, NM(1267), SITE(83847), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83848)), Value(2.6)})}; invoke(t122782, NM(2), SITE(83849), t122783, uint32_t(1)); }); });
(void)({ const Value t122792 = get(self, NM(1334), SITE(83850)); ({ const Value t122793[] = {made(SHAPE(346), {TX(6817), z_56454, Value(0.2)})}; invoke(t122792, NM(2), SITE(83851), t122793, uint32_t(1)); }); });
return undefined;
}
// draw 41347
Value w8903(const Call& c) { (void)c;     Value x_56857 = c[0]; Value w_56858 = c[1]; Value h4_56859 = c[2]; 
Value g_56860 = ({ const Value t123812 = x_56857; ({ const Value t123813[] = {Value(0.0), Value(0.0), w_56858, Value((num(h4_56859) * 0.8))}; invoke(t123812, NM(265), SITE(84623), t123813, uint32_t(4)); }); });
(void)({ const Value t123814 = listed({listed({TX(6850), Value(0.0)}), listed({TX(6851), Value(0.28)}), listed({TX(6852), Value(0.5)}), listed({TX(6853), Value(0.68)}), listed({TX(6854), Value(0.86)}), listed({TX(6855), Value(1.0)})}); ({ const Value t123815[] = {Value(function(w8904, "", 1, {g_56860}, 2))}; invoke(t123814, NM(21), SITE(84624), t123815, uint32_t(1)); }); });
(void)({ const Value t123816 = g_56860; set(x_56857, NM(25), t123816, SITE(84625)); t123816; });
(void)({ const Value t123817 = x_56857; ({ const Value t123818[] = {Value(0.0), Value(0.0), w_56858, h4_56859}; invoke(t123817, NM(44), SITE(84626), t123818, uint32_t(4)); }); });
return undefined;
}
// draw 41421
Value w8914(const Call& c) { (void)c;     Value x_56913 = c[0]; Value w_56914 = c[1]; Value h4_56915 = c[2]; 
Value g_56916 = ({ const Value t123907 = x_56913; ({ const Value t123908[] = {Value(0.0), Value(0.0), Value(0.0), h4_56915}; invoke(t123907, NM(265), SITE(84671), t123908, uint32_t(4)); }); });
(void)({ const Value t123909 = g_56916; ({ const Value t123910[] = {Value(0.0), TX(6892)}; invoke(t123909, NM(43), SITE(84672), t123910, uint32_t(2)); }); });
(void)({ const Value t123911 = g_56916; ({ const Value t123912[] = {Value(1.0), TX(6893)}; invoke(t123911, NM(43), SITE(84673), t123912, uint32_t(2)); }); });
(void)({ const Value t123913 = g_56916; set(x_56913, NM(25), t123913, SITE(84674)); t123913; });
(void)({ const Value t123914 = x_56913; ({ const Value t123915[] = {Value(0.0), Value(0.0), w_56914, h4_56915}; invoke(t123914, NM(44), SITE(84675), t123915, uint32_t(4)); }); });
(void)({ const double t123916 = 1.6; set(x_56913, NM(162), Value(t123916), SITE(84676)); t123916; });
(void)({ const Value t123917 = TX(6894); set(x_56913, NM(158), t123917, SITE(84677)); t123917; });
(void)({ const Value t123918 = x_56913; invoke(t123918, NM(159), SITE(84678), nullptr, uint32_t(0)); });
{ double i_56917 = (-14.0);
for (; (i_56917 <= 28.0); (i_56917 = (i_56917 + 1.0))) {
{
(void)({ const Value t123920 = x_56913; ({ const Value t123921[] = {Value(({ double t123922 = (num(w_56914) * 0.5); (t123922 + (((i_56917 - 7.0) * num(w_56914)) * 0.03)); })), Value((num(h4_56915) * 0.5))}; invoke(t123920, NM(166), SITE(84679), t123921, uint32_t(2)); }); });
(void)({ const Value t123923 = x_56913; ({ const Value t123924[] = {Value(({ double t123925 = (num(w_56914) * 0.5); (t123925 + (((i_56917 - 7.0) * num(w_56914)) * 0.13)); })), h4_56915}; invoke(t123923, NM(165), SITE(84680), t123924, uint32_t(2)); }); });
}
} }
{ double i_56918 = 0.0;
for (; (i_56918 < 9.0); (i_56918 = (i_56918 + 1.0))) {
{
double y_56919 = (num(h4_56915) * (0.5 + (0.5 * Jpow((i_56918 / 8.0), 1.8))));
(void)({ const Value t123927 = x_56913; ({ const Value t123928[] = {Value(0.0), Value(y_56919)}; invoke(t123927, NM(166), SITE(84681), t123928, uint32_t(2)); }); });
(void)({ const Value t123929 = x_56913; ({ const Value t123930[] = {w_56914, Value(y_56919)}; invoke(t123929, NM(165), SITE(84682), t123930, uint32_t(2)); }); });
}
} }
(void)({ const Value t123931 = x_56913; invoke(t123931, NM(163), SITE(84683), nullptr, uint32_t(0)); });
(void)({ const Value t123932 = TX(6895); set(x_56913, NM(158), t123932, SITE(84684)); t123932; });
(void)({ const double t123933 = 2.4; set(x_56913, NM(162), Value(t123933), SITE(84685)); t123933; });
(void)({ const Value t123934 = x_56913; invoke(t123934, NM(159), SITE(84686), nullptr, uint32_t(0)); });
(void)({ const Value t123935 = x_56913; ({ const Value t123936[] = {Value(0.0), Value((num(h4_56915) * 0.5))}; invoke(t123935, NM(166), SITE(84687), t123936, uint32_t(2)); }); });
(void)({ const Value t123937 = x_56913; ({ const Value t123938[] = {w_56914, Value((num(h4_56915) * 0.5))}; invoke(t123937, NM(165), SITE(84688), t123938, uint32_t(2)); }); });
(void)({ const Value t123939 = x_56913; invoke(t123939, NM(163), SITE(84689), nullptr, uint32_t(0)); });
return undefined;
}
// function 41684
Value w8934(const Call& c) { (void)c;     Value q2_56993 = c[0]; 
return ({ const Value t124095 = q2_56993; ({ const Value t124096[] = {TX(1387)}; invoke(t124095, NM(20), SITE(84751), t124096, uint32_t(1)); }); });
}
// on13 46425
Value f9144(Value a2_57436, Value b_57437, Value free4_57367, Value N8_57360) { 
Value k_57438 = ({ const Value t124988[] = {a2_57436, b_57437}; call(free4_57367, undefined, t124988, uint32_t(2)); });
return (truthy(({ const Value t124991 = ({ const Value t124990 = ({ const Value t124989 = k_57438; !truthy(t124989) ? t124989 : Value(less(get(k_57438, NM(1587), SITE(85278)), Value(0.0), 1)); }); !truthy(t124990) ? t124990 : Value(!equal(get(k_57438, NM(56), SITE(85279)), TX(28))); }); !truthy(t124991) ? t124991 : Value(!truthy(f9137(a2_57436, b_57437, 9.0, N8_57360))); })) ? k_57438 : null);
}
Value w9144(const Call& c) { (void)c; const Value free4_57367 = c.fn->held_()[0]; const Value N8_57360 = c.fn->held_()[1]; return Value(f9144(c[0], c[1], free4_57367, N8_57360)); }
// when 49145
Value w9328(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58679 = c[0]; 
return Value(({ Value t127630 = ({ const Value t127628[] = {get(q2_58679, NM(121), SITE(86833)), Value(0.22), Value(0.5)}; call(G.ease_223, undefined, t127628, uint32_t(3)); }); (num(t127630) * (1.0 - num(({ const Value t127629[] = {get(q2_58679, NM(121), SITE(86834)), Value(0.7), Value(0.9)}; call(G.ease_223, undefined, t127629, uint32_t(3)); })))); }));
}
// breath 49849
Value w9388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58939 = c[0]; Value x_58940 = c[1]; Value y_58941 = c[2]; Value m3_58942 = c[3]; Value d_58943 = c[4]; Value seed2_58944 = c[5]; Value t128684 = c[6]; if (t128684.undef()) t128684 = Value(1.0); Value big3_58945 = t128684; 
if (less(m3_58942, Value(6.0), 0)) {
return undefined;
}
double T4_58946 = 3.4; double u_58947 = Jmod(num(({ double t128686 = (num(get(K_58939, NM(123), SITE(87619))) / T4_58946); add(Value(t128686), ({ const Value t128685[] = {Value(double(i32(num(seed2_58944)) | i32(0.0))), Value(7.0)}; call(G.hash_224, undefined, t128685, uint32_t(2)); })); })), 1.0); double a2_58948 = ({ double t128691 = ({ double t128689 = ((1.0 - num(({ const Value t128687[] = {get(get(K_58939, NM(120), SITE(87620)), NM(104), SITE(87621)), Value((-3.0)), Value(3.0)}; call(G.ease_223, undefined, t128687, uint32_t(3)); }))) * 0.95); (t128689 * num(({ const Value t128688[] = {Value(u_58947), Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t128688, uint32_t(3)); }))); }); (t128691 * (1.0 - num(({ const Value t128690[] = {Value(u_58947), Value(0.2), Value(0.7)}; call(G.ease_223, undefined, t128690, uint32_t(3)); })))); });
if ((a2_58948 < 0.02)) {
return undefined;
}
(void)({ const Value t128692 = get(self, NM(167), SITE(87622)); ({ const Value t128693[] = {get(K_58939, NM(128), SITE(87623)), Value(({ Value t128694 = add(x_58940, Value((((num(d_58943) * (0.12 + (0.9 * u_58947))) * num(m3_58942)) * num(big3_58945)))); (num(t128694) - (((num(get(get(K_58939, NM(120), SITE(87624)), NM(273), SITE(87625))) * 0.05) * u_58947) * num(m3_58942))); })), Value((num(y_58941) - ((0.35 * u_58947) * num(m3_58942)))), Value((((0.12 + (0.55 * u_58947)) * num(m3_58942)) * num(big3_58945))), Value((((0.09 + (0.34 * u_58947)) * num(m3_58942)) * num(big3_58945))), ({ const Value t128695 = K_58939; ({ const Value t128696[] = {get(get(K_58939, NM(171), SITE(87626)), NM(274), SITE(87627)), get(K_58939, NM(1021), SITE(87628)), Value(0.85)}; invoke(t128695, NM(234), SITE(87629), t128696, uint32_t(3)); }); }), Value(a2_58948)}; invoke(t128692, NM(855), SITE(87630), t128693, uint32_t(7)); }); });
return undefined;
}
// puddles 50492
Value w9451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59386 = c[0]; Value R3_59387 = c[1]; 
const Value t129623 = K_59386; needObject(t129623); Value c2_59388 = get(t129623, NM(128), SITE(88451)); Value css12_59389 = get(t129623, NM(233), SITE(88452)); Value mixc16_59390 = get(t129623, NM(234), SITE(88453)); Value L3_59391 = get(t129623, NM(171), SITE(88454)); Value here3_59392 = get(t129623, NM(120), SITE(88455)); Value PX_59393 = get(t129623, NM(296), SITE(88456)); Value PY_59394 = get(t129623, NM(297), SITE(88457)); Value world_59395 = get(t129623, NM(119), SITE(88458)); Value f3_59396 = get(t129623, NM(181), SITE(88459)); Value dz_59397 = get(t129623, NM(285), SITE(88460)); Value WHITE32_59398 = get(t129623, NM(1021), SITE(88461)); Value smear_59399 = get(t129623, NM(370), SITE(88462)); Value time_59400 = get(t129623, NM(123), SITE(88463)); Value W8_59401 = get(self, NM(767), SITE(88464)); Value g_59402 = get(W8_59401, NM(364), SITE(88465));
if ((less(get(g_59402, NM(1674), SITE(88466)), Value(0.6), 0) || less(get(here3_59392, NM(2902), SITE(88467)), Value(0.7), 1))) {
return undefined;
}
Value sky2_59403 = ({ const Value t129624[] = {({ const Value t129625[] = {get(L3_59391, NM(274), SITE(88468)), get(L3_59391, NM(13), SITE(88469)), Value(0.25)}; call(mixc16_59390, undefined, t129625, uint32_t(3)); }), WHITE32_59398, Value((0.22 * num(get(L3_59391, NM(263), SITE(88470)))))}; call(mixc16_59390, undefined, t129624, uint32_t(3)); }); double i0_59404 = (std::floor((num(get(K_59386, NM(117), SITE(88471))) / 26.0)) - 1.0); double i1_59405 = std::ceil((num(get(K_59386, NM(118), SITE(88472))) / 26.0)); Value rim4_59406 = Value(array()); Value fill_59407 = Value(array()); Value land_59408 = Value(array());
{ double i_59411 = i0_59404;
for (; (i_59411 <= i1_59405); (i_59411 = (i_59411 + 1.0))) {
{
const Value t129629 = listOf(({ const Value t129627 = W8_59401; ({ const Value t129628[] = {Value(i_59411)}; invoke(t129627, NM(2906), SITE(88473), t129628, uint32_t(1)); }); })); Value a2_59412 = element(t129629, 0.0); Value b_59413 = element(t129629, 1.0); Value need3_59414 = element(t129629, 2.0);
if (truthy(({ const bool t129632 = less(get(g_59402, NM(1674), SITE(88474)), need3_59414, 2); t129632 ? Value(t129632) : ({ const Value t129630 = get(R3_59387, NM(197), SITE(88475)); ({ const Value t129631[] = {Value(function(w9452, "", 1, {b_59413, a2_59412}, 2))}; invoke(t129630, NM(55), SITE(88476), t129631, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_59415 = ({ const Value t129633[] = {Value((num(get(g_59402, NM(1674), SITE(88477))) - num(need3_59414))), Value(0.0), Value(2.5)}; call(G.ease_223, undefined, t129633, uint32_t(3)); }); Value z_59416 = ({ Value t129635 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t129635, double(i32((num(({ const Value t129634[] = {get(world_59395, NM(106), SITE(88478)), Value(2104.0), Value(i_59411)}; call(G.hash_224, undefined, t129634, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_59417 = (num(f3_59396) / num(add(z_59416, dz_59397))); double x_59418 = (num(({ Value t129638 = ({ const Value t129636[] = {a2_59412, z_59416}; call(PX_59393, undefined, t129636, uint32_t(2)); }); add(t129638, ({ const Value t129637[] = {b_59413, z_59416}; call(PX_59393, undefined, t129637, uint32_t(2)); })); })) / 2.0); double rx_59419 = ({ double t129639 = (((num(b_59413) - num(a2_59412)) / 2.0) * m3_59417); (t129639 * (0.45 + (0.55 * num(q2_59415)))); }); Value y_59420 = ({ const Value t129640[] = {({ const Value t129641 = world_59395; ({ const Value t129642[] = {Value((num(add(a2_59412, b_59413)) / 2.0))}; invoke(t129641, NM(40), SITE(88479), t129642, uint32_t(1)); }); }), z_59416}; call(PY_59394, undefined, t129640, uint32_t(2)); }); double p_59421 = std::atan(({ double t129648 = ({ Value t129647 = ({ const Value t129643 = world_59395; ({ const Value t129644[] = {b_59413}; invoke(t129643, NM(40), SITE(88480), t129644, uint32_t(1)); }); }); (num(t129647) - num(({ const Value t129645 = world_59395; ({ const Value t129646[] = {a2_59412}; invoke(t129645, NM(40), SITE(88481), t129646, uint32_t(1)); }); }))); }); (t129648 / (num(b_59413) - num(a2_59412))); }));
(void)({ const Value t129649 = fill_59407; ({ const Value t129650[] = {listed({Value(x_59418), y_59420, Value(rx_59419), Value(Jmax(1.0, ({ double t129652 = ({ double t129651 = (((0.3 * m3_59417) * num(f3_59396)) / 14.0); (t129651 / num(add(z_59416, dz_59397))); }); (t129652 * (0.5 + (0.5 * num(q2_59415)))); }))), Value(p_59421), Value(i_59411)})}; invoke(t129649, NM(2), SITE(88482), t129650, uint32_t(1)); }); });
if (less(get(g_59402, NM(1674), SITE(88483)), Value(5.0), 1)) {
for (Walk t129653(listed({Value(0.0), Value(1.0)})); t129653.next();) { Value e_59423 = t129653.now();
{
double Z6_59424 = (38.0 + (46.0 * num(({ const Value t129654[] = {get(world_59395, NM(106), SITE(88484)), add(Value(2105.0), e_59423), Value(i_59411)}; call(G.hash_224, undefined, t129654, uint32_t(3)); })))); Value X_59425 = add(a2_59412, Value((40.0 * num(({ const Value t129655[] = {get(world_59395, NM(106), SITE(88485)), add(Value(2107.0), e_59423), Value(i_59411)}; call(G.hash_224, undefined, t129655, uint32_t(3)); }))))); double M7_59426 = (num(f3_59396) / num(add(Value(Z6_59424), dz_59397))); Value xx_59427 = ({ const Value t129656[] = {X_59425, Value(Z6_59424)}; call(PX_59393, undefined, t129656, uint32_t(2)); }); Value yy_59428 = ((Z6_59424 < 52.0) ? add(({ const Value t129657[] = {({ const Value t129658 = world_59395; ({ const Value t129659[] = {X_59425}; invoke(t129658, NM(40), SITE(88486), t129659, uint32_t(1)); }); }), Value(Z6_59424)}; call(PY_59394, undefined, t129657, uint32_t(2)); }), Value(1.0)) : add(({ const Value t129660[] = {({ const Value t129661 = get(K_59386, NM(78), SITE(88487)); ({ const Value t129662[] = {X_59425, Value(Z6_59424)}; invoke(t129661, NM(53), SITE(88488), t129662, uint32_t(2)); }); }), Value(Z6_59424)}; call(PY_59394, undefined, t129660, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_59424), add(get(R3_59387, NM(1470), SITE(88489)), Value(2.0)), 1)) {
(void)({ const Value t129663 = land_59408; ({ const Value t129664[] = {listed({xx_59427, yy_59428, Value(({ double t129667 = ((2.0 + (6.0 * num(({ const Value t129665[] = {get(world_59395, NM(106), SITE(88490)), Value(2109.0), Value(i_59411)}; call(G.hash_224, undefined, t129665, uint32_t(3)); })))) * M7_59426); (t129667 * num(({ const Value t129666[] = {get(g_59402, NM(1674), SITE(88491)), Value(4.0), Value(11.0)}; call(G.ease_223, undefined, t129666, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_59426) * M7_59426) / 14.0) * 0.1))), Value(0.0)})}; invoke(t129663, NM(2), SITE(88492), t129664, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_59406; undefined; });
if (truthy(lengthOf(land_59408, SITE(88493)))) {
{
(void)f9453(land_59408, c2_59388);
(void)({ const Value t129670 = ({ const Value t129668[] = {({ const Value t129669[] = {sky2_59403, get(L3_59391, NM(78), SITE(88494)), Value(0.22)}; call(mixc16_59390, undefined, t129669, uint32_t(3)); }), Value(0.42)}; call(css12_59389, undefined, t129668, uint32_t(2)); }); set(c2_59388, NM(25), t129670, SITE(88495)); t129670; });
(void)({ const Value t129671 = c2_59388; invoke(t129671, NM(161), SITE(88496), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_59407, SITE(88497)))) {
return undefined;
}
double blur3_59410 = (1.0 / (1.0 + (num(smear_59399) * 0.25)));
(void)f9453(fill_59407, c2_59388);
(void)({ const Value t129673 = ({ const Value t129672[] = {sky2_59403, Value((0.5 + (0.22 * blur3_59410)))}; call(css12_59389, undefined, t129672, uint32_t(2)); }); set(c2_59388, NM(25), t129673, SITE(88498)); t129673; });
(void)({ const Value t129674 = c2_59388; invoke(t129674, NM(161), SITE(88499), nullptr, uint32_t(0)); });
(void)({ const Value t129675 = c2_59388; invoke(t129675, NM(159), SITE(88500), nullptr, uint32_t(0)); });
for (Walk t129676(fill_59407); t129676.next();) { const Value t129677 = listOf(t129676.now()); Value x_59437 = element(t129677, 0.0); Value y_59438 = element(t129677, 1.0); Value rx_59439 = element(t129677, 2.0); Value ry_59440 = element(t129677, 3.0);
{
(void)({ const Value t129678 = c2_59388; ({ const Value t129679[] = {Value((num(x_59437) - (num(rx_59439) * 0.7))), Value((num(y_59438) - (num(ry_59440) * 0.35)))}; invoke(t129678, NM(166), SITE(88501), t129679, uint32_t(2)); }); });
(void)({ const Value t129680 = c2_59388; ({ const Value t129681[] = {x_59437, Value((num(y_59438) - (num(ry_59440) * 0.75))), add(x_59437, Value((num(rx_59439) * 0.55))), Value((num(y_59438) - (num(ry_59440) * 0.4)))}; invoke(t129680, NM(212), SITE(88502), t129681, uint32_t(4)); }); });
}
}
(void)({ const Value t129684 = ({ const Value t129682[] = {({ const Value t129683[] = {sky2_59403, WHITE32_59398, Value(0.5)}; call(mixc16_59390, undefined, t129683, uint32_t(3)); }), Value((0.45 * blur3_59410))}; call(css12_59389, undefined, t129682, uint32_t(2)); }); set(c2_59388, NM(158), t129684, SITE(88503)); t129684; });
(void)({ const double t129685 = 0.7; set(c2_59388, NM(162), Value(t129685), SITE(88504)); t129685; });
(void)({ const Value t129686 = c2_59388; invoke(t129686, NM(163), SITE(88505), nullptr, uint32_t(0)); });
if ((less(get(here3_59392, NM(103), SITE(88506)), Value(0.05), 1) && less(smear_59399, Value(1.6), 0))) {
{
(void)({ const Value t129687 = c2_59388; invoke(t129687, NM(159), SITE(88507), nullptr, uint32_t(0)); });
for (Walk t129688(fill_59407); t129688.next();) { const Value t129689 = listOf(t129688.now()); Value x_59441 = element(t129689, 0.0); Value y_59442 = element(t129689, 1.0); Value rx_59443 = element(t129689, 2.0); Value ry_59444 = element(t129689, 3.0); Value i_59445 = element(t129689, 5.0);
{ double e_59446 = 0.0;
for (; (e_59446 < 3.0); (e_59446 = (e_59446 + 1.0))) {
{
Value u_59447 = ({ double t129692 = (num(time_59400) * 1.7); add(Value(t129692), ({ const Value t129691[] = {i_59445, Value(e_59446)}; call(G.hash_224, undefined, t129691, uint32_t(2)); })); }); double n3_59448 = std::floor(num(u_59447)); double q2_59449 = (num(u_59447) - n3_59448); Value X_59450 = add(x_59441, Value(({ double t129694 = (num(rx_59443) * 1.4); (t129694 * (num(({ const Value t129693[] = {i_59445, Value(e_59446), Value(n3_59448)}; call(G.hash_224, undefined, t129693, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t129695 = c2_59388; ({ const Value t129696[] = {add(X_59450, Value(((num(ry_59444) * 1.8) * q2_59449))), y_59442}; invoke(t129695, NM(166), SITE(88508), t129696, uint32_t(2)); }); });
(void)({ const Value t129697 = c2_59388; ({ const Value t129698[] = {X_59450, y_59442, Value((((num(ry_59444) * 1.8) * q2_59449) + 0.3)), Value((((num(ry_59444) * 0.6) * q2_59449) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU27_1477)}; invoke(t129697, NM(160), SITE(88509), t129698, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t129700 = ({ const Value t129699[] = {WHITE32_59398, Value(0.35)}; call(css12_59389, undefined, t129699, uint32_t(2)); }); set(c2_59388, NM(158), t129700, SITE(88510)); t129700; });
(void)({ const double t129701 = 0.6; set(c2_59388, NM(162), Value(t129701), SITE(88511)); t129701; });
(void)({ const Value t129702 = c2_59388; invoke(t129702, NM(163), SITE(88512), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wrap2 50792
double f9470(double v_59694, double from4_59695, double n3_59696) { 
return (from4_59695 + Jmod((Jmod((v_59694 - from4_59695), n3_59696) + n3_59696), n3_59696));
}
// function 51449
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60175 = c[0]; 
{ double n3_60176 = 0.0;
for (; (n3_60176 < 6.0); (n3_60176 = (n3_60176 + 1.0))) {
(void)({ const Value t130970 = p2_60175; ({ const Value t130971[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t130972 = n3_60176; (t130972 * G.TAU28_1485); }) / 6.0)) * 0.04)), Value((std::sin((({ double t130973 = n3_60176; (t130973 * G.TAU28_1485); }) / 6.0)) * 0.04))})}), TX(3751), Value(0.008)}; invoke(t130970, NM(183), SITE(89507), t130971, uint32_t(3)); }); });
} }
return undefined;
}
// extinguisher 51692
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value p_60275 = c[0]; Value t131357 = c[1]; if (t131357.undef()) t131357 = Value(object()); Value s2_60276 = t131357; 
(void)({ const Value t131358 = p_60275; ({ const Value t131359[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3679), Value(1.0), Value(0.035)}; invoke(t131358, NM(126), SITE(89712), t131359, uint32_t(7)); }); });
(void)({ const Value t131360 = p_60275; ({ const Value t131361[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1499}; invoke(t131360, NM(126), SITE(89713), t131361, uint32_t(5)); }); });
(void)({ const Value t131362 = p_60275; ({ const Value t131363[] = {TX(7058), Value(0.0), G.BLACK5_1499, Value(0.018)}; invoke(t131362, NM(217), SITE(89714), t131363, uint32_t(4)); }); });
(void)({ const Value t131364 = p_60275; ({ const Value t131365[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2445), Value(0.7)}; invoke(t131364, NM(126), SITE(89715), t131365, uint32_t(6)); }); });
(void)({ const Value t131366 = p_60275; ({ const Value t131367[] = {({ const Value t131368 = get(s2_60276, NM(37), SITE(89716)); truthy(t131368) ? t131368 : TX(7059); }), Value(0.078), Value(0.225), Value(0.02), TX(3818), TX(11), Value(600.0)}; invoke(t131366, NM(122), SITE(89717), t131367, uint32_t(7)); }); });
(void)({ const Value t131369 = p_60275; ({ const Value t131370[] = {({ const Value t131371 = get(s2_60276, NM(395), SITE(89718)); truthy(t131371) ? t131371 : TX(7060); }), Value(0.078), Value(0.18), Value(0.036), G.RED6_1500}; invoke(t131369, NM(122), SITE(89719), t131370, uint32_t(5)); }); });
return undefined;
}
// function 52043
Value w9604(const Call& c) { (void)c;   const Value G16_60398 = c.fn->held_()[0]; const Value p_60397 = c.fn->held_()[1]; const Value hx7_60402 = c.fn->held_()[2]; const Value hy2_60403 = c.fn->held_()[3]; const double a2_60404 = num(c.fn->held_()[4]);  Value p2_60408 = c[0]; 
return ({ const Value t131714 = p2_60408; ({ const Value t131715[] = {Value(0.0), Value(0.0), Value(function(w9605, "", 1, {G16_60398, p_60397, hx7_60402, hy2_60403, Value(a2_60404)}, 2))}; invoke(t131714, NM(431), SITE(89906), t131715, uint32_t(3)); }); });
}
// kept4 54095
Value w9724(const Call& c) { (void)c;     Value K_60927 = c[0]; Value key7_60928 = c[1]; Value x_60929 = c[2]; Value y_60930 = c[3]; Value m3_60931 = c[4]; Value box10_60932 = c[5]; Value paint4_60933 = c[6]; Value mk_60934 = c[7]; 
return (truthy(get(K_60927, NM(635), SITE(90506))) ? ({ const Value t132701 = K_60927; ({ const Value t132702[] = {key7_60928, x_60929, y_60930, m3_60931, box10_60932, paint4_60933, mk_60934}; invoke(t132701, NM(635), SITE(90505), t132702, uint32_t(7)); }); }) : ({ const Value t132703[] = {K_60927, ({ const Value t132704[] = {K_60927}; call(mk_60934, undefined, t132704, uint32_t(1)); })}; call(paint4_60933, undefined, t132703, uint32_t(2)); }));
}
// constructor 54436
Value w9734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60977 = c[0]; 
(void)({ const Value t132844 = w_60977; set(self, NM(4), t132844, SITE(90645)); t132844; });
(void)({ const Value t132846 = ({ const Value t132845[] = {w_60977}; construct(G.Waters_447, t132845, uint32_t(1)); }); set(self, NM(334), t132846, SITE(90646)); t132846; });
(void)({ const Value t132847 = Value(array()); set(self, NM(329), t132847, SITE(90647)); t132847; });
(void)({ const Value t132848 = get(get(w_60977, NM(78), SITE(90648)), NM(392), SITE(90649)); set(self, NM(372), t132848, SITE(90650)); t132848; });
(void)({ const Value t132851 = ({ const Value t132849 = G.Z3_1693; ({ const Value t132850[] = {Value(function(w9735, "", 0, {}, 2))}; invoke(t132849, NM(16), SITE(90651), t132850, uint32_t(1)); }); }); set(self, NM(608), t132851, SITE(90652)); t132851; });
(void)({ const double t132852 = 0.0; set(self, NM(181), Value(t132852), SITE(90653)); t132852; });
return self;
}
// function 54807
Value w9775(const Call& c) { (void)c;   const double top2_61252 = num(c.fn->held_()[0]);  Value q2_61263 = c[0]; 
return listed({Value((num(element(q2_61263, 0.0)) / top2_61252)), Value((num(element(q2_61263, 1.0)) / top2_61252)), Value((num(element(q2_61263, 2.0)) / top2_61252)), Value((num(element(q2_61263, 3.0)) / top2_61252)), element(q2_61263, 4.0)});
}
// icefall 59702
Value w9837(const Call& c) { Globals& G = *now_; (void)c;     Value K_61668 = c[0]; Value i_61669 = c[1]; Value T4_61670 = c[2]; 
Value g_61671 = ({ const Value t134401 = K_61668; ({ const Value t134402[] = {Value(0.34), get(T4_61670, NM(235), SITE(91572))}; invoke(t134401, NM(30), SITE(91573), t134402, uint32_t(2)); }); }); Value P14_61672 = f126(K_61668, T4_61670, made(SHAPE(1270), {g_61671, Value((less(({ const Value t134403 = T4_61670; ({ const Value t134404[] = {Value(1.0)}; invoke(t134403, NM(126), SITE(91574), t134404, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t134405 = K_61668; needObject(t134405); Value c2_61673 = get(t134405, NM(128), SITE(91575)); Value css12_61674 = get(t134405, NM(233), SITE(91576)); Value mixc16_61675 = get(t134405, NM(234), SITE(91577)); Value L3_61676 = get(t134405, NM(171), SITE(91578)); double w_61677 = 330.0; double h4_61678 = 190.0; Value ice_61679 = ({ const Value t134406 = L3_61676; ({ const Value t134407[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t134406, NM(267), SITE(91579), t134407, uint32_t(1)); }); }); Value snow2_61680 = ({ const Value t134408[] = {({ const Value t134409 = K_61668; ({ const Value t134410[] = {get(i_61669, NM(108), SITE(91580)), ({ const Value t134411 = K_61668; ({ const Value t134412[] = {({ const Value t134413 = L3_61676; ({ const Value t134414[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t134413, NM(267), SITE(91581), t134414, uint32_t(1)); }); }), Value(1.0)}; invoke(t134411, NM(281), SITE(91582), t134412, uint32_t(2)); }); })}; invoke(t134409, NM(284), SITE(91583), t134410, uint32_t(2)); }); })}; call(css12_61674, undefined, t134408, uint32_t(1)); }); Value firn_61681 = listed({listed({Value((-250.0)), Value((h4_61678 - 60.0))}), listed({Value((-196.0)), Value((h4_61678 + 40.0))}), listed({Value((-150.0)), Value((h4_61678 + 66.0))}), listed({Value((-104.0)), Value((h4_61678 + 118.0))}), listed({Value((-64.0)), Value((h4_61678 + 128.0))}), listed({Value((-22.0)), Value((h4_61678 + 172.0))}), listed({Value(16.0), Value((h4_61678 + 146.0))}), listed({Value(58.0), Value((h4_61678 + 134.0))}), listed({Value(104.0), Value((h4_61678 + 92.0))}), listed({Value(160.0), Value((h4_61678 + 70.0))}), listed({Value(214.0), Value((h4_61678 + 22.0))}), listed({Value(250.0), Value((h4_61678 - 60.0))})});
(void)({ const Value t134415 = P14_61672; ({ const Value t134416[] = {firn_61681, snow2_61680}; invoke(t134415, NM(245), SITE(91584), t134416, uint32_t(2)); }); });
(void)({ const Value t134417 = P14_61672; ({ const Value t134418[] = {listed({listed({Value((-22.0)), Value((h4_61678 + 172.0))}), listed({Value(16.0), Value((h4_61678 + 146.0))}), listed({Value(58.0), Value((h4_61678 + 134.0))}), listed({Value(104.0), Value((h4_61678 + 92.0))}), listed({Value(160.0), Value((h4_61678 + 70.0))}), listed({Value(214.0), Value((h4_61678 + 22.0))}), listed({Value(250.0), Value((h4_61678 - 60.0))}), listed({Value(60.0), Value((h4_61678 - 40.0))}), listed({Value(34.0), Value((h4_61678 + 60.0))}), listed({Value((-4.0)), Value((h4_61678 + 108.0))})}), Value(0.1)}; invoke(t134417, NM(250), SITE(91585), t134418, uint32_t(2)); }); });
for (Walk t134419(listed({Value((-1.0)), Value(1.0)})); t134419.next();) { Value d_61684 = t134419.now();
{
Value at14_61685 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_61678 + 4.0))}), listed({Value(150.0), Value(((h4_61678 + 46.0) + (30.0 * num(({ const Value t134420 = T4_61670; ({ const Value t134421[] = {Value(3.0), d_61684}; invoke(t134420, NM(126), SITE(91586), t134421, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_61678 + 14.0))}), listed({Value(236.0), Value((h4_61678 + (34.0 * num(({ const Value t134422 = T4_61670; ({ const Value t134423[] = {Value(4.0), d_61684}; invoke(t134422, NM(126), SITE(91587), t134423, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_61678 * 0.74))}), listed({Value(360.0), Value((h4_61678 * 0.56))}), listed({Value(430.0), Value((h4_61678 * 0.3))}), listed({Value(520.0), Value((h4_61678 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_61686 = Value(array());
(void)({ const Value t134424 = at14_61685; ({ const Value t134425[] = {Value(function(w9838, "", 2, {at14_61685, l_61686, d_61684, i_61669}, 2))}; invoke(t134424, NM(21), SITE(91588), t134425, uint32_t(1)); }); });
(void)({ const Value t134426 = P14_61672; ({ const Value t134427[] = {l_61686, ({ const Value t134428 = K_61668; ({ const Value t134429[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t134428, NM(281), SITE(91589), t134429, uint32_t(2)); }); })}; invoke(t134426, NM(245), SITE(91590), t134427, uint32_t(2)); }); });
Value top2_61687 = ({ const Value t134430 = l_61686; ({ const Value t134431[] = {Value(14.0), Value(34.0)}; invoke(t134430, NM(211), SITE(91591), t134431, uint32_t(2)); }); });
(void)({ const Value t134432 = P14_61672; ({ const Value t134433[] = {({ Arr* t134434 = array(4); spread(t134434, ({ const Value t134435 = top2_61687; ({ const Value t134436[] = {Value(function(w9839, "", 1, {}, 2))}; invoke(t134435, NM(16), SITE(91592), t134436, uint32_t(1)); }); })); t134434->push(listed({Value((num(d_61684) * 470.0)), Value((-30.0))})); t134434->push(listed({Value((num(d_61684) * (less(d_61684, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t134434->push(listed({Value((num(d_61684) * 176.0)), Value(100.0)})); Value{t134434}; }), Value(0.13)}; invoke(t134432, NM(250), SITE(91593), t134433, uint32_t(2)); }); });
Value cap4_61688 = ({ const Value t134437 = l_61686; ({ const Value t134438[] = {Value(16.0), Value(48.0)}; invoke(t134437, NM(211), SITE(91594), t134438, uint32_t(2)); }); }); double deep4_61689 = (12.0 + (52.0 * num(get(K_61668, NM(332), SITE(91595)))));
(void)({ const Value t134439 = P14_61672; ({ const Value t134440[] = {({ Arr* t134441 = array(2); spread(t134441, cap4_61688); spread(t134441, ({ const Value t134444 = ({ const Value t134443 = ({ const Value t134442 = cap4_61688; invoke(t134442, NM(211), SITE(91596), nullptr, uint32_t(0)); }); invoke(t134443, NM(201), SITE(91597), nullptr, uint32_t(0)); }); ({ const Value t134445[] = {Value(function(w9840, "", 2, {d_61684, i_61669, Value(deep4_61689), Value(h4_61678)}, 2))}; invoke(t134444, NM(16), SITE(91598), t134445, uint32_t(1)); }); })); Value{t134441}; }), snow2_61680, Value(false)}; invoke(t134439, NM(245), SITE(91599), t134440, uint32_t(3)); }); });
Value v_61690 = Value(array()); Value s__61691 = Value(array());
{ double e_61704 = 0.0;
for (; (e_61704 < 16.0); (e_61704 = (e_61704 + 1.0))) {
{
double x_61705 = (130.0 + (330.0 * num(({ const Value t134447[] = {get(i_61669, NM(106), SITE(91600)), Value(e_61704), add(d_61684, Value(3.0))}; call(G.hash_224, undefined, t134447, uint32_t(3)); })))); double y_61706 = ({ Value t134450 = ({ const Value t134448[] = {Value((h4_61678 * 0.95)), Value(26.0), Value(((x_61705 - 130.0) / 370.0))}; call(G.mix3_221, undefined, t134448, uint32_t(3)); }); (num(t134450) * (0.4 + (0.55 * num(({ const Value t134449[] = {get(i_61669, NM(106), SITE(91601)), Value(e_61704), add(d_61684, Value(4.0))}; call(G.hash_224, undefined, t134449, uint32_t(3)); }))))); });
(void)({ const Value t134451 = v_61690; ({ const Value t134452[] = {listed({listed({Value((num(d_61684) * x_61705)), Value(y_61706)}), listed({Value((num(d_61684) * (x_61705 + 7.0))), Value((y_61706 - 22.0))})})}; invoke(t134451, NM(2), SITE(91602), t134452, uint32_t(1)); }); });
if ((e_61704 < 11.0)) {
(void)({ const Value t134453 = s__61691; ({ const Value t134454[] = {listed({Value((num(d_61684) * x_61705)), Value(y_61706)})}; invoke(t134453, NM(2), SITE(91603), t134454, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134455 = P14_61672; ({ const Value t134456[] = {v_61690, ({ const Value t134457[] = {G.BLACK2_393, Value(0.3)}; call(css12_61674, undefined, t134457, uint32_t(2)); }), Value(0.8)}; invoke(t134455, NM(246), SITE(91604), t134456, uint32_t(3)); }); });
for (Walk t134458(s__61691); t134458.next();) { const Value t134459 = listOf(t134458.now()); Value x_61707 = element(t134459, 0.0); Value y_61708 = element(t134459, 1.0);
{
double k_61709 = ({ double t134461 = (0.7 + (0.9 * num(({ const Value t134460[] = {get(i_61669, NM(106), SITE(91605)), Value(double(i32(num(x_61707)) | i32(0.0)))}; call(G.hash_224, undefined, t134460, uint32_t(2)); })))); (t134461 * (1.0 + (0.8 * num(get(K_61668, NM(332), SITE(91606)))))); });
(void)({ const Value t134462 = P14_61672; ({ const Value t134463[] = {listed({listed({Value((num(x_61707) - ((num(d_61684) * 15.0) * k_61709))), add(y_61708, Value((11.0 * k_61709)))}), listed({Value((num(x_61707) - ((num(d_61684) * 2.0) * k_61709))), add(y_61708, Value((9.0 * k_61709)))}), listed({add(x_61707, Value(((num(d_61684) * 13.0) * k_61709))), Value((num(y_61708) - (3.0 * k_61709)))}), listed({add(x_61707, Value(((num(d_61684) * 7.0) * k_61709))), Value((num(y_61708) - (3.5 * k_61709)))}), listed({Value((num(x_61707) - ((num(d_61684) * 4.0) * k_61709))), add(y_61708, Value((4.0 * k_61709)))})}), snow2_61680, Value(false)}; invoke(t134462, NM(245), SITE(91607), t134463, uint32_t(3)); }); });
}
}
}
}
Value I2_61682 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_61678 + 6.0))}), listed({Value((-96.0)), Value((h4_61678 + 20.0))}), listed({Value((-50.0)), Value((h4_61678 + 31.0))}), listed({Value(10.0), Value((h4_61678 + 27.0))}), listed({Value(64.0), Value((h4_61678 + 33.0))}), listed({Value(104.0), Value((h4_61678 + 18.0))}), listed({Value(130.0), Value((h4_61678 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t134464 = P14_61672; ({ const Value t134465[] = {I2_61682}; invoke(t134464, NM(244), SITE(91608), t134465, uint32_t(1)); }); });
Value G16_61683 = ({ const Value t134466 = c2_61673; ({ const Value t134467[] = {Value(0.0), ({ const Value t134468 = P14_61672; ({ const Value t134469[] = {Value((h4_61678 + 20.0))}; invoke(t134468, NM(241), SITE(91609), t134469, uint32_t(1)); }); }), Value(0.0), ({ const Value t134470 = P14_61672; ({ const Value t134471[] = {Value((-8.0))}; invoke(t134470, NM(241), SITE(91610), t134471, uint32_t(1)); }); })}; invoke(t134466, NM(265), SITE(91611), t134467, uint32_t(4)); }); });
(void)({ const Value t134472 = G16_61683; ({ const Value t134473[] = {Value(0.0), ({ const Value t134474[] = {({ const Value t134475 = K_61668; ({ const Value t134476[] = {({ const Value t134477[] = {ice_61679, ({ const Value t134478 = get(L3_61676, NM(337), SITE(91612)); truthy(t134478) ? t134478 : get(L3_61676, NM(274), SITE(91613)); }), Value(0.28)}; call(mixc16_61675, undefined, t134477, uint32_t(3)); }), Value(0.8)}; invoke(t134475, NM(281), SITE(91614), t134476, uint32_t(2)); }); })}; call(css12_61674, undefined, t134474, uint32_t(1)); })}; invoke(t134472, NM(43), SITE(91615), t134473, uint32_t(2)); }); });
(void)({ const Value t134479 = G16_61683; ({ const Value t134480[] = {Value(0.6), ({ const Value t134481[] = {({ const Value t134482 = K_61668; ({ const Value t134483[] = {({ const Value t134484[] = {({ const Value t134485 = L3_61676; ({ const Value t134486[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t134485, NM(267), SITE(91616), t134486, uint32_t(1)); }); }), get(L3_61676, NM(274), SITE(91617)), Value(0.16)}; call(mixc16_61675, undefined, t134484, uint32_t(3)); }), Value(0.75)}; invoke(t134482, NM(281), SITE(91618), t134483, uint32_t(2)); }); })}; call(css12_61674, undefined, t134481, uint32_t(1)); })}; invoke(t134479, NM(43), SITE(91619), t134480, uint32_t(2)); }); });
(void)({ const Value t134487 = G16_61683; ({ const Value t134488[] = {Value(1.0), ({ const Value t134489[] = {({ const Value t134490 = K_61668; ({ const Value t134491[] = {({ const Value t134492 = L3_61676; ({ const Value t134493[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t134492, NM(267), SITE(91620), t134493, uint32_t(1)); }); }), Value(0.65)}; invoke(t134490, NM(281), SITE(91621), t134491, uint32_t(2)); }); })}; call(css12_61674, undefined, t134489, uint32_t(1)); })}; invoke(t134487, NM(43), SITE(91622), t134488, uint32_t(2)); }); });
(void)({ const Value t134494 = G16_61683; set(c2_61673, NM(25), t134494, SITE(91623)); t134494; });
(void)({ const Value t134495 = c2_61673; invoke(t134495, NM(161), SITE(91624), nullptr, uint32_t(0)); });
(void)({ const Value t134496 = get(P14_61672, NM(239), SITE(91625)); set(c2_61673, NM(158), t134496, SITE(91626)); t134496; });
(void)({ const double t134497 = 0.8; set(c2_61673, NM(162), Value(t134497), SITE(91627)); t134497; });
(void)({ const Value t134498 = c2_61673; invoke(t134498, NM(163), SITE(91628), nullptr, uint32_t(0)); });
{
Value l_61710 = Value(array()); double al_61711 = (1.0 - (0.75 * num(get(K_61668, NM(332), SITE(91629)))));
{ double e_61713 = 0.0;
for (; (e_61713 < 15.0); (e_61713 = (e_61713 + 1.0))) {
{
double b_61714 = (6.0 + (e_61713 * 13.4)); double u_61715 = (b_61714 / h4_61678); double W8_61716 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_61715) * M_PI) * 0.5)))) + 6.0);
{ double q2_61717 = 0.0;
for (; (q2_61717 < 4.0); (q2_61717 = (q2_61717 + 1.0))) {
{
double a2_61718 = ((-W8_61716) + (((2.0 * W8_61716) * ({ double t134502 = (q2_61717 + 0.2); (t134502 + (0.6 * num(({ const Value t134501[] = {get(i_61669, NM(106), SITE(91630)), Value(e_61713), Value(q2_61717)}; call(G.hash_224, undefined, t134501, uint32_t(3)); })))); })) / 4.0)); double s2_61719 = (W8_61716 * 0.2);
(void)({ const Value t134503 = l_61710; ({ const Value t134504[] = {listed({listed({Value((a2_61718 - s2_61719)), Value((b_61714 - 3.0))}), listed({Value(a2_61718), Value(((b_61714 + 3.0) + (3.0 * num(({ const Value t134505[] = {Value(e_61713), Value(q2_61717)}; call(G.hash_224, undefined, t134505, uint32_t(2)); })))))}), listed({Value((a2_61718 + s2_61719)), Value((b_61714 - 2.0))})})}; invoke(t134503, NM(2), SITE(91631), t134504, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t134506 = P14_61672; ({ const Value t134507[] = {l_61710, ({ const Value t134508[] = {({ const Value t134509 = L3_61676; ({ const Value t134510[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t134509, NM(267), SITE(91632), t134510, uint32_t(1)); }); }), Value((0.75 * al_61711))}; call(css12_61674, undefined, t134508, uint32_t(2)); }), Value(0.9)}; invoke(t134506, NM(246), SITE(91633), t134507, uint32_t(3)); }); });
Value m22_61712 = Value(array());
for (Walk t134511(listed({Value((-0.32)), Value(0.3)})); t134511.next();) { Value d_61720 = t134511.now();
(void)({ const Value t134512 = m22_61712; ({ const Value t134513[] = {listed({listed({Value((num(d_61720) * 60.0)), Value((h4_61678 + 20.0))}), listed({Value((num(d_61720) * 150.0)), Value(120.0)}), listed({Value((num(d_61720) * 170.0)), Value(60.0)}), listed({Value((num(d_61720) * 260.0)), Value(4.0)})})}; invoke(t134512, NM(2), SITE(91634), t134513, uint32_t(1)); }); });
}
(void)({ const Value t134514 = P14_61672; ({ const Value t134515[] = {m22_61712, ({ const Value t134516[] = {({ const Value t134517 = L3_61676; ({ const Value t134518[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t134517, NM(267), SITE(91635), t134518, uint32_t(1)); }); }), Value((0.7 * al_61711))}; call(css12_61674, undefined, t134516, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_61672, NM(235), SITE(91636))))))}; invoke(t134514, NM(246), SITE(91637), t134515, uint32_t(3)); }); });
}
(void)({ const Value t134519 = P14_61672; ({ const Value t134520[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t134521[] = {({ const Value t134522 = L3_61676; ({ const Value t134523[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t134522, NM(267), SITE(91638), t134523, uint32_t(1)); }); })}; call(css12_61674, undefined, t134521, uint32_t(1)); })}; invoke(t134519, NM(245), SITE(91639), t134520, uint32_t(2)); }); });
(void)({ const Value t134524[] = {K_61668, P14_61672, Value((w_61677 + 60.0)), Value(12.0), add(get(i_61669, NM(106), SITE(91640)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1775, undefined, t134524, uint32_t(6)); });
(void)({ const Value t134525 = P14_61672; ({ const Value t134526[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t134527[] = {({ const Value t134528[] = {get(L3_61676, NM(274), SITE(91641)), G.WHITE2_391, Value(0.4)}; call(mixc16_61675, undefined, t134528, uint32_t(3)); }), Value(0.8)}; call(css12_61674, undefined, t134527, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_61672, NM(235), SITE(91642))))))}; invoke(t134525, NM(246), SITE(91643), t134526, uint32_t(3)); }); });
return undefined;
}
// mat5 60110
Value f9867(Value q2_61933, Value a2_61934, Value css12_61928, Value mixc16_61929, Value K_61926, Value z_61927, Value L3_61930, double dark5_61931) { if (missing(a2_61934)) a2_61934 = Value(1.0); 
return ({ const Value t135172[] = {({ const Value t135173[] = {({ const Value t135174 = K_61926; ({ const Value t135175[] = {z_61927, ({ const Value t135176 = L3_61930; ({ const Value t135177[] = {q2_61933}; invoke(t135176, NM(267), SITE(92060), t135177, uint32_t(1)); }); })}; invoke(t135174, NM(284), SITE(92061), t135175, uint32_t(2)); }); }), get(L3_61930, NM(78), SITE(92062)), Value(dark5_61931)}; call(mixc16_61929, undefined, t135173, uint32_t(3)); }), a2_61934}; call(css12_61928, undefined, t135172, uint32_t(2)); });
}
Value w9867(const Call& c) { (void)c; const Value css12_61928 = c.fn->held_()[0]; const Value mixc16_61929 = c.fn->held_()[1]; const Value K_61926 = c.fn->held_()[2]; const Value z_61927 = c.fn->held_()[3]; const Value L3_61930 = c.fn->held_()[4]; const double dark5_61931 = num(c.fn->held_()[5]); return Value(f9867(c[0], c[1], css12_61928, mixc16_61929, K_61926, z_61927, L3_61930, dark5_61931)); }
// function 60197
Value w9890(const Call& c) { (void)c;     Value a2_62034 = c[0]; 
return listed({listed({a2_62034, Value((-2.9))}), listed({add(a2_62034, Value(0.04)), Value((-1.75))})});
}
// function 60342
Value w9901(const Call& c) { (void)c;   const Value a2_62069 = c.fn->held_()[0];  Value __62072 = c[0]; Value e_62073 = c[1]; 
return listed({listed({({ Value t135583 = add(a2_62069, Value(0.44)); add(t135583, Value((num(e_62073) * 0.62))); }), Value(0.0)}), listed({({ Value t135584 = add(a2_62069, Value(0.4)); add(t135584, Value((num(e_62073) * 0.62))); }), Value(1.66)})});
}
// scooters 61206
Value w10011(const Call& c) { Globals& G = *now_; (void)c;     Value K_62503 = c[0]; Value q2_62504 = c[1]; Value T4_62505 = c[2]; 
Value P14_62506 = f126(K_62503, T4_62505, undefined);
{ double e_62507 = 0.0;
for (; (e_62507 < 4.0); (e_62507 = (e_62507 + 1.0))) {
{
double a2_62508 = ((-4.0) + (e_62507 * 1.9)); Value c2_62509 = ({ Value t136345 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t136345, double(i32(num(({ double t136344 = e_62507; add(Value(t136344), get(q2_62504, NM(110), SITE(92822))); }))) & i32(3.0))); });
for (Walk t136346(listed({Value((-0.55)), Value(0.6)})); t136346.next();) { Value b_62510 = t136346.now();
(void)({ const Value t136347 = P14_62506; ({ const Value t136348[] = {add(Value(a2_62508), b_62510), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t136347, NM(231), SITE(92823), t136348, uint32_t(4)); }); });
}
(void)({ const Value t136349 = P14_62506; ({ const Value t136350[] = {listed({listed({Value((a2_62508 - 0.9)), Value(0.4)}), listed({Value((a2_62508 - 0.75)), Value(0.85)}), listed({Value((a2_62508 - 0.1)), Value(0.8)}), listed({Value((a2_62508 + 0.05)), Value(0.38)}), listed({Value((a2_62508 + 0.35)), Value(0.36)}), listed({Value((a2_62508 + 0.5)), Value(1.02)}), listed({Value((a2_62508 + 0.64)), Value(0.98)}), listed({Value((a2_62508 + 0.55)), Value(0.24)}), listed({Value((a2_62508 - 0.3)), Value(0.22)})}), c2_62509}; invoke(t136349, NM(245), SITE(92824), t136350, uint32_t(2)); }); });
(void)({ const Value t136351 = P14_62506; ({ const Value t136352[] = {listed({listed({Value((a2_62508 - 0.75)), Value(0.85)}), listed({Value((a2_62508 - 0.7)), Value(0.98)}), listed({Value((a2_62508 - 0.05)), Value(0.95)}), listed({Value((a2_62508 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t136351, NM(245), SITE(92825), t136352, uint32_t(2)); }); });
(void)({ const Value t136353 = P14_62506; ({ const Value t136354[] = {listed({listed({listed({Value((a2_62508 + 0.5)), Value(1.02)}), listed({Value((a2_62508 + 0.36)), Value(1.12)})})}), get(P14_62506, NM(239), SITE(92826)), Value(1.1)}; invoke(t136353, NM(246), SITE(92827), t136354, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t136355[] = {K_62503}; call(G.out4_1853, undefined, t136355, uint32_t(1)); }))) {
{
(void)({ const Value t136356[] = {K_62503, q2_62504, Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one3_1856, undefined, t136356, uint32_t(4)); });
(void)({ const Value t136357[] = {K_62503, q2_62504, Value(4.9), made(SHAPE(1284), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one3_1856, undefined, t136357, uint32_t(5)); });
}
}
return undefined;
}
// crystals 61465
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K_62652 = c[0]; Value q2_62653 = c[1]; Value T4_62654 = c[2]; 
Value P14_62655 = f126(K_62652, T4_62654, undefined);
(void)({ const Value t136692[] = {P14_62655, Value((-1.4)), Value(2.8)}; call(G.table4_1858, undefined, t136692, uint32_t(3)); });
{ double e_62656 = 0.0;
for (; (e_62656 < 7.0); (e_62656 = (e_62656 + 1.0))) {
{
double a2_62657 = ((-1.2) + (e_62656 * 0.38)); double h4_62658 = (0.16 + (0.22 * num(({ const Value t136694[] = {get(q2_62653, NM(110), SITE(93020)), Value(e_62656)}; call(G.hash_224, undefined, t136694, uint32_t(2)); }))));
(void)({ const Value t136695 = P14_62655; ({ const Value t136696[] = {listed({listed({Value((a2_62657 - 0.09)), Value(0.8)}), listed({Value((a2_62657 - 0.06)), Value((0.8 + (h4_62658 * 0.7)))}), listed({Value(a2_62657), Value((0.8 + h4_62658))}), listed({Value((a2_62657 + 0.08)), Value((0.8 + (h4_62658 * 0.66)))}), listed({Value((a2_62657 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_62656, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t136695, NM(245), SITE(93021), t136696, uint32_t(2)); }); });
}
} }
(void)({ const Value t136697[] = {P14_62655, TX(7376), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1862, undefined, t136697, uint32_t(7)); });
if (truthy(({ const Value t136698[] = {K_62652}; call(G.out4_1853, undefined, t136698, uint32_t(1)); }))) {
{
(void)({ const Value t136699[] = {K_62652, q2_62653, Value((-2.3)), made(SHAPE(1592), {Value(1.0), Value(2.0), TX(6547)})}; call(G.one3_1856, undefined, t136699, uint32_t(4)); });
(void)({ const Value t136700[] = {K_62652, q2_62653, Value(2.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one3_1856, undefined, t136700, uint32_t(5)); });
}
}
return undefined;
}
// species 61720
Value w10062(const Call& c) { (void)c;     Value r_62768 = c[0]; 
return (less(r_62768, Value(0.4), 0) ? listed({TX(105), Value(10.0), Value(20.0)}) : (less(r_62768, Value(0.85), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// function 62002
Value w10078(const Call& c) { (void)c;      
return Value(0.0);
}
// shop 63775
Value w10238(const Call& c) { Globals& G = *now_; (void)c;     Value K_63707 = c[0]; Value i_63708 = c[1]; Value B12_63709 = c[2]; Value T4_63710 = c[3]; 
Value P14_63711 = ({ const Value t139627[] = {K_63707, ({ const Value t139628 = B12_63709; ({ const Value t139629[] = {Value(0.0)}; invoke(t139628, NM(83), SITE(94866), t139629, uint32_t(1)); }); }), ({ const Value t139630 = B12_63709; ({ const Value t139631[] = {Value(0.0)}; invoke(t139630, NM(241), SITE(94867), t139631, uint32_t(1)); }); }), get(B12_63709, NM(235), SITE(94868)), get(T4_63710, NM(239), SITE(94869))}; call(G.pen4_1889, undefined, t139627, uint32_t(5)); }); Value acc_63714 = ({ const Value t139632 = K_63707; ({ const Value t139633[] = {({ const Value t139634 = T4_63710; ({ const Value t139635[] = {get(T4_63710, NM(865), SITE(94870))}; invoke(t139634, NM(630), SITE(94871), t139635, uint32_t(1)); }); })}; invoke(t139632, NM(233), SITE(94872), t139633, uint32_t(1)); }); }); const Value t139636 = K_63707; needObject(t139636); Value c2_63715 = get(t139636, NM(128), SITE(94873)); Value L3_63716 = get(t139636, NM(171), SITE(94874));
(void)({ const double t139637 = 1.0; set(c2_63715, NM(162), Value(t139637), SITE(94875)); t139637; });
(void)({ const Value t139638 = P14_63711; ({ const Value t139639[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10240(listed({Value(214.0), Value(194.0), Value(160.0)}), K_63707, T4_63710)}; invoke(t139638, NM(82), SITE(94876), t139639, uint32_t(5)); }); });
(void)({ const Value t139640 = P14_63711; ({ const Value t139641[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10240(listed({Value(164.0), Value(82.0), Value(60.0)}), K_63707, T4_63710)}; invoke(t139640, NM(82), SITE(94877), t139641, uint32_t(5)); }); });
(void)({ const Value t139642 = P14_63711; ({ const Value t139643[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10240(listed({Value(70.0), Value(44.0), Value(38.0)}), K_63707, T4_63710)}; invoke(t139642, NM(82), SITE(94878), t139643, uint32_t(5)); }); });
(void)({ const Value t139644[] = {K_63707, P14_63711, ({ const Value t139645 = get(i_63708, NM(64), SITE(94879)); truthy(t139645) ? t139645 : TX(4945); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t139646 = get(i_63708, NM(64), SITE(94880)); truthy(t139646) ? t139646 : TX(4945); }), SITE(94881)))))), get(G.NEON2_1886, NM(894), SITE(94882)), ({ const Value t139647[] = {K_63707, get(i_63708, NM(106), SITE(94883))}; call(G.flick_1893, undefined, t139647, uint32_t(2)); })}; call(G.neonText_1892, undefined, t139644, uint32_t(8)); });
(void)({ const Value t139648 = T4_63710; ({ const Value t139649[] = {B12_63709}; invoke(t139648, NM(419), SITE(94884), t139649, uint32_t(1)); }); });
(void)({ const Value t139650 = P14_63711; ({ const Value t139651[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10240(listed({Value(132.0), Value(98.0), Value(76.0)}), K_63707, T4_63710)}; invoke(t139650, NM(245), SITE(94885), t139651, uint32_t(2)); }); });
(void)({ const Value t139652 = P14_63711; ({ const Value t139653[] = {({ const Value t139654 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t139655[] = {Value(function(w10241, "", 1, {}, 2))}; invoke(t139654, NM(16), SITE(94886), t139655, uint32_t(1)); }); }), f10240(listed({Value(140.0), Value(108.0), Value(84.0)}), K_63707, T4_63710), Value(Jmax(1.5, (0.14 * num(get(B12_63709, NM(235), SITE(94887))))))}; invoke(t139652, NM(246), SITE(94888), t139653, uint32_t(3)); }); });
(void)({ const Value t139656 = P14_63711; ({ const Value t139657[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10240(listed({Value(140.0), Value(112.0), Value(86.0)}), K_63707, T4_63710)}; invoke(t139656, NM(82), SITE(94889), t139657, uint32_t(5)); }); });
(void)({ const Value t139658 = P14_63711; ({ const Value t139659[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10240(listed({Value(222.0), Value(226.0), Value(226.0)}), K_63707, T4_63710)}; invoke(t139658, NM(82), SITE(94890), t139659, uint32_t(5)); }); });
(void)({ const Value t139660 = P14_63711; ({ const Value t139661[] = {TX(6707), Value(7.15), Value(0.8), Value(0.56), ({ const Value t139662 = K_63707; ({ const Value t139663[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t139662, NM(233), SITE(94891), t139663, uint32_t(2)); }); })}; invoke(t139660, NM(37), SITE(94892), t139661, uint32_t(5)); }); });
(void)({ const Value t139664 = P14_63711; ({ const Value t139665[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10240(listed({Value(176.0), Value(56.0), Value(46.0)}), K_63707, T4_63710)}; invoke(t139664, NM(82), SITE(94893), t139665, uint32_t(5)); }); });
(void)({ const Value t139666 = P14_63711; ({ const Value t139667[] = {TX(7503), Value(10.35), Value(1.2), Value(0.38), ({ const Value t139668 = K_63707; ({ const Value t139669[] = {G.WHITE9_1882, Value(0.9)}; invoke(t139668, NM(233), SITE(94894), t139669, uint32_t(2)); }); })}; invoke(t139666, NM(37), SITE(94895), t139667, uint32_t(5)); }); });
Value Q2_63717 = ({ Obj* t139670 = object(2); copyInto(t139670, P14_63711); t139670->put(NM(241), Value(function(w10242, "Y", 1, {P14_63711}, 2))); Value{t139670}; });
if (less(f10239(3.0, i_63708), Value(0.75), 0)) {
(void)({ const Value t139671[] = {K_63707, ({ Obj* t139672 = object(3); copyInto(t139672, Q2_63717); t139672->put(NM(246), get(P14_63711, NM(246), SITE(94896))); t139672->put(NM(245), get(P14_63711, NM(245), SITE(94897))); Value{t139672}; }), Value((-6.2)), Value(double(i32(num(get(i_63708, NM(106), SITE(94898)))) & i32(63.0)))}; call(G.sleeper_1930, undefined, t139671, uint32_t(4)); });
}
(void)({ const Value t139673[] = {K_63707, P14_63711, Value(1.9), get(i_63708, NM(106), SITE(94899))}; call(G.lyingDog_1931, undefined, t139673, uint32_t(4)); });
(void)({ const Value t139674 = P14_63711; ({ const Value t139675[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10240(listed({Value(101.0), Value(119.0), Value(80.0)}), K_63707, T4_63710), Value(Jmax(2.4, (0.3 * num(get(B12_63709, NM(235), SITE(94900))))))}; invoke(t139674, NM(246), SITE(94901), t139675, uint32_t(3)); }); });
if (less(get(L3_63716, NM(203), SITE(94902)), Value(0.01), 1)) {
{
(void)({ const Value t139678 = ({ const Value t139676 = K_63707; ({ const Value t139677[] = {G.WARM9_1883, Value((0.12 * num(get(L3_63716, NM(203), SITE(94903)))))}; invoke(t139676, NM(233), SITE(94904), t139677, uint32_t(2)); }); }); set(c2_63715, NM(25), t139678, SITE(94905)); t139678; });
(void)({ const Value t139679 = c2_63715; ({ const Value t139680[] = {({ const Value t139681 = P14_63711; ({ const Value t139682[] = {Value((-8.0))}; invoke(t139681, NM(83), SITE(94906), t139682, uint32_t(1)); }); }), ({ const Value t139683 = P14_63711; ({ const Value t139684[] = {Value(2.7)}; invoke(t139683, NM(241), SITE(94907), t139684, uint32_t(1)); }); }), Value((17.0 * num(get(B12_63709, NM(235), SITE(94908))))), Value((2.7 * num(get(B12_63709, NM(235), SITE(94909)))))}; invoke(t139679, NM(44), SITE(94910), t139680, uint32_t(4)); }); });
}
}
return undefined;
}
// tamarisk 63944
Value w10278(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139912[] = {Value(6.0), G.feather_1962}; call(G.set4_1954, undefined, t139912, uint32_t(2)); });
}
// castlepark 66186
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value K_64548 = c[0]; Value i_64549 = c[1]; Value T4_64550 = c[2]; 
Value P14_64551 = ({ const Value t141279[] = {K_64548, T4_64550}; call(G.kit3_2039, undefined, t141279, uint32_t(2)); }); Value W8_64552 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t141280 = P14_64551; ({ const Value t141281[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W8_64552}; invoke(t141280, NM(82), SITE(95789), t141281, uint32_t(5)); }); });
(void)({ const Value t141282 = P14_64551; ({ const Value t141283[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_64549, NM(106), SITE(95790))}; invoke(t141282, NM(254), SITE(95791), t141283, uint32_t(9)); }); });
for (Walk t141284(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t141284.next();) { const Value t141285 = listOf(t141284.now()); Value a2_64557 = element(t141285, 0.0); Value w_64558 = element(t141285, 1.0); Value h4_64559 = element(t141285, 2.0); Value q2_64560 = element(t141285, 3.0);
{
(void)({ const Value t141286 = P14_64551; ({ const Value t141287[] = {a2_64557, Value((-20.0)), w_64558, add(h4_64559, Value(20.0)), W8_64552}; invoke(t141286, NM(82), SITE(95792), t141287, uint32_t(5)); }); });
(void)({ const Value t141288 = P14_64551; ({ const Value t141289[] = {add(a2_64557, Value((num(w_64558) * 0.66))), Value(0.0), Value((num(w_64558) * 0.34)), h4_64559, Value(0.14)}; invoke(t141288, NM(251), SITE(95793), t141289, uint32_t(5)); }); });
(void)({ const Value t141290 = P14_64551; ({ const Value t141291[] = {add(a2_64557, Value((num(w_64558) * 0.3))), Value((num(h4_64559) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_64558) * 0.4)), Value(4.0), add(get(i_64549, NM(106), SITE(95794)), a2_64557), made(SHAPE(427), {Value(1.0)})}; invoke(t141290, NM(254), SITE(95795), t141291, uint32_t(10)); }); });
(void)({ const Value t141292 = P14_64551; ({ const Value t141293[] = {Value((num(a2_64557) - 0.7)), Value((num(h4_64559) - 1.4)), add(w_64558, Value(1.4)), Value(1.6), W8_64552}; invoke(t141292, NM(82), SITE(95796), t141293, uint32_t(5)); }); });
(void)({ const Value t141294 = P14_64551; ({ const Value t141295[] = {listed({listed({Value((num(a2_64557) - 1.0)), h4_64559}), listed({add(a2_64557, Value((num(w_64558) / 2.0))), add(h4_64559, Value(17.0))}), listed({add(add(a2_64557, w_64558), Value(1.0)), h4_64559})}), q2_64560}; invoke(t141294, NM(245), SITE(95797), t141295, uint32_t(2)); }); });
(void)({ const Value t141296 = P14_64551; ({ const Value t141297[] = {listed({listed({a2_64557, Value(0.0)}), listed({a2_64557, h4_64559}), listed({add(a2_64557, w_64558), h4_64559}), listed({add(a2_64557, w_64558), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t141296, NM(252), SITE(95798), t141297, uint32_t(3)); }); });
}
}
Value l_64554 = Value(array()); Value s2_64555 = Value(array());
{ double a2_64562 = (-64.0);
for (; (a2_64562 <= 64.0); (void)(a2_64562 = (a2_64562 + 2.0))) {
(void)({ const Value t141299 = l_64554; ({ const Value t141300[] = {listed({Value(a2_64562), Value(f10430(a2_64562))})}; invoke(t141299, NM(2), SITE(95799), t141300, uint32_t(1)); }); });
} }
{ double a2_64563 = (-64.0);
for (; (a2_64563 <= 64.0); (void)(a2_64563 = (a2_64563 + 6.0))) {
(void)({ const Value t141302 = s2_64555; ({ const Value t141303[] = {listed({listed({Value(a2_64563), Value((-10.0))}), listed({Value(a2_64563), Value(f10430(a2_64563))})})}; invoke(t141302, NM(2), SITE(95800), t141303, uint32_t(1)); }); });
} }
(void)({ const Value t141304 = P14_64551; ({ const Value t141305[] = {s2_64555, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t141304, NM(246), SITE(95801), t141305, uint32_t(3)); }); });
(void)({ const Value t141306 = P14_64551; ({ const Value t141307[] = {listed({l_64554}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_64551, NM(235), SITE(95802))))))}; invoke(t141306, NM(246), SITE(95803), t141307, uint32_t(3)); }); });
Value X_64556 = ({ const Value t141308[] = {K_64548, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_398, undefined, t141308, uint32_t(5)); });
{ double e_64564 = 0.0;
for (; (e_64564 < 5.0); (e_64564 = (e_64564 + 1.0))) {
{
double a2_64565 = (num(X_64556) - (e_64564 * 2.6));
if ((std::fabs(a2_64565) < 63.0)) {
(void)({ const Value t141310 = P14_64551; ({ const Value t141311[] = {Value(a2_64565), Value((f10430(a2_64565) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t141310, NM(82), SITE(95804), t141311, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 66325
Value w10441(const Call& c) { (void)c;     Value a2_64619 = c[0]; 
return listed({listed({a2_64619, Value(0.0)}), listed({a2_64619, Value(12.0)})});
}
// creek 67203
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value K_65153 = c[0]; Value P14_65154 = c[1]; Value a2_65155 = c[2]; Value b_65156 = c[3]; Value s2_65157 = c[4]; 
double n3_65158 = 16.0; Value up6_65159 = Value(array()); Value low9_65160 = Value(array());
{ double e_65161 = 0.0;
for (; (e_65161 <= n3_65158); (e_65161 = (e_65161 + 1.0))) {
{
double u_65162 = (e_65161 / n3_65158); Value x_65163 = add(a2_65155, Value(((num(b_65156) - num(a2_65155)) * u_65162))); double w_65164 = (0.17 * Jpow(std::sin((M_PI * u_65162)), 0.5));
(void)({ const Value t143063 = up6_65159; ({ const Value t143064[] = {listed({x_65163, Value((0.05 + (w_65164 * (0.7 + (0.6 * num(({ const Value t143065[] = {s2_65157, Value(e_65161), Value(1.0)}; call(G.hash_224, undefined, t143065, uint32_t(3)); })))))))})}; invoke(t143063, NM(2), SITE(96898), t143064, uint32_t(1)); }); });
(void)({ const Value t143066 = low9_65160; ({ const Value t143067[] = {listed({x_65163, Value((0.02 - (w_65164 * (0.7 + (0.6 * num(({ const Value t143068[] = {s2_65157, Value(e_65161), Value(2.0)}; call(G.hash_224, undefined, t143068, uint32_t(3)); })))))))})}; invoke(t143066, NM(2), SITE(96899), t143067, uint32_t(1)); }); });
}
} }
(void)({ const Value t143069 = P14_65154; ({ const Value t143070[] = {({ Arr* t143071 = array(2); spread(t143071, up6_65159); spread(t143071, ({ const Value t143072 = low9_65160; invoke(t143072, NM(201), SITE(96900), nullptr, uint32_t(0)); })); Value{t143071}; }), ({ const Value t143073 = K_65153; ({ const Value t143074[] = {({ const Value t143075 = K_65153; ({ const Value t143076[] = {get(get(K_65153, NM(171), SITE(96901)), NM(274), SITE(96902)), get(get(K_65153, NM(171), SITE(96903)), NM(78), SITE(96904)), Value(0.4)}; invoke(t143075, NM(234), SITE(96905), t143076, uint32_t(3)); }); })}; invoke(t143073, NM(233), SITE(96906), t143074, uint32_t(1)); }); }), Value(false)}; invoke(t143069, NM(245), SITE(96907), t143070, uint32_t(3)); }); });
(void)({ const Value t143077 = P14_65154; ({ const Value t143078[] = {listed({listed({listed({add(a2_65155, Value(((num(b_65156) - num(a2_65155)) * 0.2))), Value(0.06)}), listed({add(a2_65155, Value(((num(b_65156) - num(a2_65155)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_65155, Value(((num(b_65156) - num(a2_65155)) * 0.55))), Value((-0.03))}), listed({add(a2_65155, Value(((num(b_65156) - num(a2_65155)) * 0.8))), Value(0.0)})})}), ({ const Value t143079 = K_65153; ({ const Value t143080[] = {({ const Value t143081 = K_65153; ({ const Value t143082[] = {get(get(K_65153, NM(171), SITE(96908)), NM(274), SITE(96909)), G.WHITE2_391, Value((0.4 * num(get(get(K_65153, NM(171), SITE(96910)), NM(263), SITE(96911)))))}; invoke(t143081, NM(234), SITE(96912), t143082, uint32_t(3)); }); }), Value(0.7)}; invoke(t143079, NM(233), SITE(96913), t143080, uint32_t(2)); }); }), Value(0.8)}; invoke(t143077, NM(246), SITE(96914), t143078, uint32_t(3)); }); });
{ double e_65165 = 0.0;
for (; (e_65165 < 7.0); (e_65165 = (e_65165 + 1.0))) {
{
Value x_65166 = add(a2_65155, Value(({ double t143085 = (num(b_65156) - num(a2_65155)); (t143085 * (0.06 + (0.88 * num(({ const Value t143084[] = {s2_65157, Value(e_65165), Value(3.0)}; call(G.hash_224, undefined, t143084, uint32_t(3)); }))))); }))); double y_65167 = (truthy(double(i32(e_65165) & i32(1.0))) ? 0.12 : (-0.16)); double k_65168 = (0.14 + (0.16 * num(({ const Value t143086[] = {s2_65157, Value(e_65165), Value(4.0)}; call(G.hash_224, undefined, t143086, uint32_t(3)); }))));
(void)({ const Value t143087 = P14_65154; ({ const Value t143088[] = {listed({listed({Value((num(x_65166) - k_65168)), Value(y_65167)}), listed({Value((num(x_65166) - (k_65168 * 0.6))), Value((y_65167 + (k_65168 * 0.8)))}), listed({add(x_65166, Value((k_65168 * 0.5))), Value((y_65167 + (k_65168 * 0.7)))}), listed({add(x_65166, Value(k_65168)), Value(y_65167)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t143087, NM(245), SITE(96915), t143088, uint32_t(2)); }); });
}
} }
return undefined;
}
// crowd 67553
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value K_65406 = c[0]; Value q2_65407 = c[1]; Value T4_65408 = c[2]; 
double n3_65409 = (less(get(get(K_65406, NM(171), SITE(97248)), NM(203), SITE(97249)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_65406, NM(120), SITE(97250)), NM(103), SITE(97251)), Value(0.5), 1)) {
return ({ const Value t143595[] = {K_65406, q2_65407, Value(1.0), Value(6.0)}; call(G.walkers_2079, undefined, t143595, uint32_t(4)); });
}
(void)({ const Value t143596[] = {K_65406, q2_65407, Value(n3_65409), Value(5.0)}; call(G.walkers_2079, undefined, t143596, uint32_t(4)); });
return undefined;
}
// kit4 68413
Value w10669(const Call& c) { (void)c;     Value K_65927 = c[0]; Value T4_65928 = c[1]; Value o_65929 = c[2]; 
return ({ const Value t144941 = global(NM(50), SITE(98080)); ({ const Value t144942[] = {f126(K_65927, T4_65928, o_65929), made(SHAPE(421), {K_65927})}; invoke(t144941, NM(427), SITE(98081), t144942, uint32_t(2)); }); });
}
// h4 68996
Value f10723(double q2_66327, Value i_66303, Box* e_66323, Value z_66309) { Globals& G = *now_; 
return ({ const Value t146052[] = {get(i_66303, NM(106), SITE(98742)), e_66323->v, add(add(Value(q2_66327), z_66309), Value(40.0))}; call(G.hash_224, undefined, t146052, uint32_t(3)); });
}
// function 69933
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66659 = c[0]; 
return ({ const Value t146484[] = {add(s2_66659, Value(80.0)), made(SHAPE(1708), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2123, undefined, t146484, uint32_t(2)); });
}
// function 70463
Value w10889(const Call& c) { Globals& G = *now_; (void)c;   const Value k_67001 = c.fn->held_()[0]; const Value T4_66995 = c.fn->held_()[1];  Value P14_67002 = c[0]; 
if (less(k_67001, Value(0.3), 0)) {
{
(void)({ const Value t147045[] = {P14_67002, ({ const Value t147046 = T4_66995; ({ const Value t147047[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147046, NM(161), SITE(99231), t147047, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2164, undefined, t147045, uint32_t(3)); });
(void)({ const Value t147048 = P14_67002; ({ const Value t147049[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t147050 = T4_66995; ({ const Value t147051[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147050, NM(161), SITE(99232), t147051, uint32_t(1)); }); })}; invoke(t147048, NM(82), SITE(99233), t147049, uint32_t(5)); }); });
}
} else {
if (less(k_67001, Value(0.55), 0)) {
{
{ double e_67003 = 0.0;
for (; (e_67003 < 3.0); (e_67003 = (e_67003 + 1.0))) {
(void)({ const Value t147053 = P14_67002; ({ const Value t147054[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_67003 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_67003 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_67003 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_67003 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_67003 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_67003 * 0.2)))})}), ({ const Value t147055 = T4_66995; ({ const Value t147056[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147055, NM(161), SITE(99234), t147056, uint32_t(1)); }); })}; invoke(t147053, NM(245), SITE(99235), t147054, uint32_t(2)); }); });
} }
}
} else {
if (less(k_67001, Value(0.75), 0)) {
(void)({ const Value t147057 = P14_67002; ({ const Value t147058[] = {({ const Value t147059 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t147060[] = {Value(function(w10890, "", 1, {}, 2))}; invoke(t147059, NM(16), SITE(99236), t147060, uint32_t(1)); }); }), ({ const Value t147061 = T4_66995; ({ const Value t147062[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t147061, NM(161), SITE(99237), t147062, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_67002, NM(235), SITE(99238))))))}; invoke(t147057, NM(246), SITE(99239), t147058, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 70776
Value w10931(const Call& c) { (void)c;   const Value T4_67229 = c.fn->held_()[0];  Value o_67232 = c[0]; 
return ({ const Value t147860 = T4_67229; ({ const Value t147861[] = {o_67232}; invoke(t147860, NM(161), SITE(99738), t147861, uint32_t(1)); }); });
}
// ripple 70902
Value w10943(const Call& c) { Globals& G = *now_; (void)c;     Value K_67300 = c[0]; Value x_67301 = c[1]; Value y_67302 = c[2]; Value w_67303 = c[3]; Value t147991 = c[4]; if (t147991.undef()) t147991 = Value(3.0); Value n3_67304 = t147991; 
const Value t147992 = K_67300; needObject(t147992); Value c2_67305 = get(t147992, NM(128), SITE(99834));
(void)({ const Value t147995 = ({ const Value t147993 = K_67300; ({ const Value t147994[] = {G.WHITE10_2146, Value((0.35 * (0.3 + (0.7 * num(get(get(K_67300, NM(171), SITE(99835)), NM(263), SITE(99836)))))))}; invoke(t147993, NM(233), SITE(99837), t147994, uint32_t(2)); }); }); set(c2_67305, NM(158), t147995, SITE(99838)); t147995; });
(void)({ const double t147996 = 0.8; set(c2_67305, NM(162), Value(t147996), SITE(99839)); t147996; });
(void)({ const Value t147997 = c2_67305; invoke(t147997, NM(159), SITE(99840), nullptr, uint32_t(0)); });
{ double e_67306 = 0.0;
for (; less(Value(e_67306), n3_67304, 0); (e_67306 = (e_67306 + 1.0))) {
{
Value u_67307 = ({ Value t147999 = get(K_67300, NM(123), SITE(99841)); f58(t147999, 0.3, e_67306, n3_67304, undefined); });
(void)({ const Value t148000 = c2_67305; ({ const Value t148001[] = {Value((num(x_67301) - (num(w_67303) * num(add(Value(0.6), u_67307))))), add(y_67302, Value((num(u_67307) * 3.0)))}; invoke(t148000, NM(166), SITE(99842), t148001, uint32_t(2)); }); });
(void)({ const Value t148002 = c2_67305; ({ const Value t148003[] = {add(x_67301, Value((num(w_67303) * num(add(Value(0.6), u_67307))))), add(y_67302, Value((num(u_67307) * 3.0)))}; invoke(t148002, NM(165), SITE(99843), t148003, uint32_t(2)); }); });
}
} }
(void)({ const Value t148004 = c2_67305; invoke(t148004, NM(163), SITE(99844), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 70937
Value f10949(double x_67331, double y_67332, Value a2_67333, double L3_67334, double t_67335, double d_67336, Value P14_67324, Value bark2_67327, Value T4_67323, Value ends4_67329) { 
double X_67337 = (x_67331 + (std::sin(num(a2_67333)) * L3_67334)); double Y_67338 = (y_67332 + (std::cos(num(a2_67333)) * L3_67334));
(void)({ const Value t148095 = P14_67324; ({ const Value t148096[] = {listed({listed({Value((x_67331 - t_67335)), Value((y_67332 - 0.2))}), listed({Value((x_67331 + t_67335)), Value((y_67332 - 0.2))}), listed({Value((X_67337 + (t_67335 * 0.45))), Value(Y_67338)}), listed({Value((X_67337 - (t_67335 * 0.45))), Value(Y_67338)})}), bark2_67327, Value(false)}; invoke(t148095, NM(245), SITE(99897), t148096, uint32_t(3)); }); });
(void)({ const Value t148097 = P14_67324; ({ const Value t148098[] = {listed({listed({listed({Value((x_67331 - t_67335)), Value(y_67332)}), listed({Value((X_67337 - (t_67335 * 0.45))), Value(Y_67338)})}), listed({listed({Value((x_67331 + t_67335)), Value(y_67332)}), listed({Value((X_67337 + (t_67335 * 0.45))), Value(Y_67338)})})}), get(T4_67323, NM(48), SITE(99898)), Value(0.7)}; invoke(t148097, NM(246), SITE(99899), t148098, uint32_t(3)); }); });
(void)({ const Value t148099 = ends4_67329; ({ const Value t148100[] = {listed({Value(X_67337), Value(Y_67338)})}; invoke(t148099, NM(2), SITE(99900), t148100, uint32_t(1)); }); });
if (truthy(d_67336)) {
for (Walk t148101(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t148101.next();) { Value e_67339 = t148101.now();
(void)f10949(X_67337, (Y_67338 - 0.05), Value(({ double t148104 = (num(a2_67333) * 0.7); (t148104 + (num(e_67339) * (0.55 + (0.2 * num(({ const Value t148102 = T4_67323; ({ const Value t148103[] = {lengthOf(ends4_67329, SITE(99901))}; invoke(t148102, NM(126), SITE(99902), t148103, uint32_t(1)); }); })))))); })), (L3_67334 * 0.56), (t_67335 * 0.46), (d_67336 - 1.0), P14_67324, bark2_67327, T4_67323, ends4_67329);
}
}
return undefined;
}
// camping 71266
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value K_67534 = c[0]; Value i_67535 = c[1]; Value T4_67536 = c[2]; 
if (truthy(({ const Value t148815[] = {K_67534, i_67535, Value((-14.0)), Value(16.0)}; call(G.wide2_2179, undefined, t148815, uint32_t(4)); }))) {
(void)({ Value t148816 = get(i_67535, NM(77), SITE(100431)); Value t148817 = get(i_67535, NM(108), SITE(100432)); Value t148818 = get(i_67535, NM(106), SITE(100433)); f2618(K_67534, t148816, t148817, t148818, made(SHAPE(1753), {get(T4_67536, NM(240), SITE(100434)), get(T4_67536, NM(48), SITE(100435))})); });
}
return undefined;
}
// sandtown 71551
Value w11013(const Call& c) { Globals& G = *now_; (void)c;     Value K_67710 = c[0]; Value i_67711 = c[1]; Value T4_67712 = c[2]; 
if (!truthy(({ const Value t149399[] = {K_67710, i_67711, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t149399, uint32_t(4)); }))) {
return undefined;
}
Value sandc_67713 = ({ const Value t149400 = K_67710; ({ const Value t149401[] = {({ const Value t149402 = K_67710; ({ const Value t149403[] = {get(i_67711, NM(108), SITE(100814)), ({ const Value t149404 = get(K_67710, NM(171), SITE(100815)); ({ const Value t149405[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t149404, NM(267), SITE(100816), t149405, uint32_t(1)); }); })}; invoke(t149402, NM(284), SITE(100817), t149403, uint32_t(2)); }); })}; invoke(t149400, NM(233), SITE(100818), t149401, uint32_t(1)); }); });
{ double e_67714 = 0.0;
for (; (e_67714 < 4.0); (e_67714 = (e_67714 + 1.0))) {
{
Value P14_67715 = ({ const Value t149407[] = {K_67710, i_67711, T4_67712, Value(((-30.0) + (e_67714 * 17.0)))}; call(G.at5_2178, undefined, t149407, uint32_t(4)); }); double up6_67716 = Jmod(e_67714, 2.0); double w_67717 = (9.0 + (3.0 * num(({ const Value t149408 = T4_67712; ({ const Value t149409[] = {Value(e_67714)}; invoke(t149408, NM(126), SITE(100819), t149409, uint32_t(1)); }); })))); double h4_67718 = (3.6 + (up6_67716 * 3.2)); Value wall4_67719 = ({ const Value t149410 = T4_67712; ({ const Value t149411[] = {({ Value t149412 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t149412, e_67714); })}; invoke(t149410, NM(240), SITE(100820), t149411, uint32_t(1)); }); });
(void)({ const Value t149413 = P14_67715; ({ const Value t149414[] = {Value(0.0), Value(0.0), Value(w_67717), Value(h4_67718), wall4_67719}; invoke(t149413, NM(82), SITE(100821), t149414, uint32_t(5)); }); });
(void)({ const Value t149415 = P14_67715; ({ const Value t149416[] = {listed({listed({Value((-0.4)), Value(h4_67718)}), listed({Value((w_67717 * 0.24)), Value((h4_67718 + 2.4))}), listed({Value((w_67717 * 0.5)), Value((h4_67718 + 2.2))}), listed({Value((w_67717 * 0.56)), Value((h4_67718 + 1.1))}), listed({Value((w_67717 * 0.7)), Value((h4_67718 + 2.3))}), listed({Value((w_67717 + 0.4)), Value(h4_67718)})}), ({ const Value t149417 = T4_67712; ({ const Value t149418[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t149417, NM(240), SITE(100822), t149418, uint32_t(1)); }); })}; invoke(t149415, NM(245), SITE(100823), t149416, uint32_t(2)); }); });
{ double q2_67721 = 0.0;
for (; (q2_67721 < 3.0); (q2_67721 = (q2_67721 + 1.0))) {
{ double u_67722 = 0.0;
for (; (u_67722 <= up6_67716); (u_67722 = (u_67722 + 1.0))) {
(void)({ const Value t149421 = P14_67715; ({ const Value t149422[] = {Value((w_67717 * (0.12 + (0.3 * q2_67721)))), Value((1.2 + (u_67722 * 3.2))), Value(1.1), Value(1.6), ({ const Value t149423 = T4_67712; ({ const Value t149424[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t149423, NM(240), SITE(100824), t149424, uint32_t(1)); }); })}; invoke(t149421, NM(82), SITE(100825), t149422, uint32_t(5)); }); });
} }
} }
Value l_67720 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_67723 = 0.0;
for (; (q2_67723 <= 10.0); (q2_67723 = (q2_67723 + 1.0))) {
(void)({ const Value t149426 = l_67720; ({ const Value t149427[] = {listed({Value(((-3.0) + ((q2_67723 * (w_67717 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t149432 = ({ double t149430 = (1.2 + (1.3 * num(({ const Value t149428 = T4_67712; ({ const Value t149429[] = {Value((e_67714 + 20.0))}; invoke(t149428, NM(126), SITE(100826), t149429, uint32_t(1)); }); })))); (t149430 * Jpow(std::sin(((q2_67723 / 10.0) * M_PI)), 0.8)); }); (t149432 * (0.7 + (0.5 * std::sin(({ double t149431 = (q2_67723 * 0.9); (t149431 + e_67714); }))))); })))})}; invoke(t149426, NM(2), SITE(100827), t149427, uint32_t(1)); }); });
} }
(void)({ const Value t149433 = l_67720; ({ const Value t149434[] = {listed({Value((w_67717 + 2.0)), Value((-0.2))})}; invoke(t149433, NM(2), SITE(100828), t149434, uint32_t(1)); }); });
(void)({ const Value t149435 = P14_67715; ({ const Value t149436[] = {l_67720, sandc_67713, Value(false)}; invoke(t149435, NM(245), SITE(100829), t149436, uint32_t(3)); }); });
}
} }
return undefined;
}
// seals 71589
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value K_67742 = c[0]; Value i_67743 = c[1]; Value T03_67744 = c[2]; 
if (!truthy(({ const Value t149488[] = {K_67742, i_67743, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t149488, uint32_t(4)); }))) {
return undefined;
}
Value T4_67745 = ({ const Value t149489[] = {K_67742, i_67743, T03_67744, Value((-4.0))}; call(G.shoreline_2191, undefined, t149489, uint32_t(4)); }); Value y_67746 = ({ const Value t149490 = K_67742; ({ const Value t149491[] = {Value(1.3), get(T4_67745, NM(108), SITE(100867))}; invoke(t149490, NM(297), SITE(100868), t149491, uint32_t(2)); }); }); Value P14_67747 = ({ const Value t149492[] = {K_67742, get(T4_67745, NM(83), SITE(100869)), y_67746, get(T4_67745, NM(235), SITE(100870)), get(T4_67745, NM(48), SITE(100871))}; call(G.pen4_1889, undefined, t149492, uint32_t(5)); });
(void)({ const Value t149493 = P14_67747; ({ const Value t149494[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t149495 = T4_67745; ({ const Value t149496[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t149495, NM(240), SITE(100872), t149496, uint32_t(1)); }); })}; invoke(t149493, NM(245), SITE(100873), t149494, uint32_t(2)); }); });
{ double j_67748 = 0.0;
for (; (j_67748 < 34.0); (j_67748 = (j_67748 + 1.0))) {
{
double x_67749 = ((-31.0) + (63.0 * num(({ const Value t149498 = T4_67745; ({ const Value t149499[] = {Value((j_67748 + 100.0))}; invoke(t149498, NM(126), SITE(100874), t149499, uint32_t(1)); }); })))); double b_67750 = (0.9 - (1.4 * num(({ const Value t149500 = T4_67745; ({ const Value t149501[] = {Value((j_67748 + 140.0))}; invoke(t149500, NM(126), SITE(100875), t149501, uint32_t(1)); }); })))); double d_67751 = (less(({ const Value t149502 = T4_67745; ({ const Value t149503[] = {Value((j_67748 + 180.0))}; invoke(t149502, NM(126), SITE(100876), t149503, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_67752 = (less(({ const Value t149505 = T4_67745; ({ const Value t149506[] = {Value((j_67748 + 220.0))}; invoke(t149505, NM(126), SITE(100878), t149506, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t149504 = (num(get(K_67742, NM(123), SITE(100877))) * 1.4); (t149504 + j_67748); })))) : 0.16); double k_67753 = (less(({ const Value t149507 = T4_67745; ({ const Value t149508[] = {Value((j_67748 + 260.0))}; invoke(t149507, NM(126), SITE(100879), t149508, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t149509 = P14_67747; ({ const Value t149510[] = {listed({f11017((-1.0), 0.0, x_67749, d_67751, k_67753, b_67750), f11017((-0.8), 0.3, x_67749, d_67751, k_67753, b_67750), f11017((-0.1), 0.5, x_67749, d_67751, k_67753, b_67750), f11017(0.3, (0.42 + (up6_67752 * 0.6)), x_67749, d_67751, k_67753, b_67750), f11017(0.42, (0.55 + up6_67752), x_67749, d_67751, k_67753, b_67750), f11017(0.62, (0.56 + up6_67752), x_67749, d_67751, k_67753, b_67750), f11017(0.8, (0.42 + up6_67752), x_67749, d_67751, k_67753, b_67750), f11017(0.62, (0.3 + (up6_67752 * 0.4)), x_67749, d_67751, k_67753, b_67750), f11017(0.7, 0.0, x_67749, d_67751, k_67753, b_67750)}), ({ const Value t149511 = T4_67745; ({ const Value t149512[] = {({ Value t149513 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t149513, Jmod(j_67748, 3.0)); })}; invoke(t149511, NM(240), SITE(100880), t149512, uint32_t(1)); }); }), Value(less(get(T4_67745, NM(235), SITE(100881)), Value(2.4), 1))}; invoke(t149509, NM(245), SITE(100882), t149510, uint32_t(3)); }); });
}
} }
return undefined;
}
// grain 72324
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67945 = c[0]; 
const Value t150020 = S37_67945; needObject(t150020); Value P14_67946 = get(t150020, NM(630), SITE(101202)); Value mat5_67947 = get(t150020, NM(240), SITE(101203));
(void)({ const Value t150021[] = {S37_67945, Value(0.0), Value(4.0), Value(2.1), ({ const Value t150022 = S37_67945; ({ const Value t150023[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150022, NM(917), SITE(101204), t150023, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t150021, uint32_t(5)); });
(void)({ const Value t150024 = S37_67945; ({ const Value t150025[] = {Value(function(w11076, "", 0, {S37_67945, P14_67946, mat5_67947}, 2))}; invoke(t150024, NM(1032), SITE(101205), t150025, uint32_t(1)); }); });
(void)({ const Value t150026[] = {S37_67945, Value((-0.4))}; call(G.seller_2215, undefined, t150026, uint32_t(2)); });
(void)({ const Value t150027[] = {S37_67945, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2216, undefined, t150027, uint32_t(2)); });
(void)({ const Value t150028 = S37_67945; ({ const Value t150029[] = {Value(0.2), Value(1.95)}; invoke(t150028, NM(1545), SITE(101206), t150029, uint32_t(2)); }); });
return undefined;
}
// lanterns 72581
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68063 = c[0]; 
const Value t150423 = S37_68063; needObject(t150423); Value P14_68064 = get(t150423, NM(630), SITE(101437)); Value mat5_68065 = get(t150423, NM(240), SITE(101438)); Value K_68066 = get(t150423, NM(986), SITE(101439));
(void)({ const Value t150424 = P14_68064; ({ const Value t150425[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_68063, NM(618), SITE(101440)), get(S37_68063, NM(811), SITE(101441))}; invoke(t150424, NM(246), SITE(101442), t150425, uint32_t(3)); }); });
{ double e_68067 = 0.0;
for (; (e_68067 < 5.0); (e_68067 = (e_68067 + 1.0))) {
{
double x_68068 = ((-1.5) + (e_68067 * 0.76)); double h4_68069 = (1.9 - (0.28 * double(i32(e_68067) & i32(1.0)))); Value q2_68070 = ({ Value t150427 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t150427, Jmod(e_68067, 3.0)); });
(void)({ const Value t150428 = P14_68064; ({ const Value t150429[] = {listed({listed({listed({Value(x_68068), Value(2.35)}), listed({Value(x_68068), Value((h4_68069 + 0.26))})})}), get(S37_68063, NM(239), SITE(101443)), Value(0.8)}; invoke(t150428, NM(246), SITE(101444), t150429, uint32_t(3)); }); });
(void)({ const Value t150430 = P14_68064; ({ const Value t150431[] = {listed({listed({Value((x_68068 - 0.09)), Value((h4_68069 - 0.3))}), listed({Value((x_68068 - 0.2)), Value(h4_68069)}), listed({Value((x_68068 - 0.1)), Value((h4_68069 + 0.26))}), listed({Value((x_68068 + 0.1)), Value((h4_68069 + 0.26))}), listed({Value((x_68068 + 0.2)), Value(h4_68069)}), listed({Value((x_68068 + 0.09)), Value((h4_68069 - 0.3))})}), ({ const Value t150432 = K_68066; ({ const Value t150433[] = {({ const Value t150434 = K_68066; ({ const Value t150435[] = {({ const Value t150436 = get(K_68066, NM(171), SITE(101445)); ({ const Value t150437[] = {q2_68070}; invoke(t150436, NM(267), SITE(101446), t150437, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t150438 = (0.8 * num(get(S37_68063, NM(204), SITE(101447)))); (t150438 * num(get(S37_68063, NM(922), SITE(101448)))); }))}; invoke(t150434, NM(234), SITE(101449), t150435, uint32_t(3)); }); })}; invoke(t150432, NM(233), SITE(101450), t150433, uint32_t(1)); }); })}; invoke(t150430, NM(245), SITE(101451), t150431, uint32_t(2)); }); });
if (less(get(S37_68063, NM(204), SITE(101452)), Value(0.03), 1)) {
(void)({ const Value t150439[] = {K_68066, ({ const Value t150440 = P14_68064; ({ const Value t150441[] = {Value(x_68068)}; invoke(t150440, NM(83), SITE(101453), t150441, uint32_t(1)); }); }), ({ const Value t150442 = P14_68064; ({ const Value t150443[] = {Value(h4_68069)}; invoke(t150442, NM(241), SITE(101454), t150443, uint32_t(1)); }); }), Value((1.3 * num(get(S37_68063, NM(235), SITE(101455))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t150444 = (0.34 * num(get(S37_68063, NM(204), SITE(101456)))); (t150444 * num(get(S37_68063, NM(922), SITE(101457)))); }))}; call(G.glow_1890, undefined, t150439, uint32_t(6)); });
}
}
} }
(void)({ const Value t150445 = S37_68063; ({ const Value t150446[] = {Value(function(w11113, "", 0, {P14_68064, mat5_68065, S37_68063}, 2))}; invoke(t150445, NM(1032), SITE(101458), t150446, uint32_t(1)); }); });
(void)({ const Value t150447[] = {S37_68063, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2206, undefined, t150447, uint32_t(4)); });
(void)({ const Value t150448[] = {S37_68063, Value(2.5)}; call(G.seller_2215, undefined, t150448, uint32_t(2)); });
(void)({ const Value t150449[] = {S37_68063, listed({Value((-0.6))})}; call(G.buyers_2216, undefined, t150449, uint32_t(2)); });
return undefined;
}
// function 73833
Value w11201(const Call& c) { (void)c;   const Value r_68470 = c.fn->held_()[0];  Value q2_68494 = c[0]; Value e_68495 = c[1]; 
return add(q2_68494, Value((2.0 * (num(({ const Value t151353[] = {add(Value(5.0), e_68495)}; call(r_68470, undefined, t151353, uint32_t(1)); })) - 0.5))));
}
// species 80749
Value w11707(const Call& c) { (void)c;     Value r_71681 = c[0]; 
return (less(r_71681, Value(0.56), 0) ? listed({TX(8146), Value(6.0), Value(13.0)}) : (less(r_71681, Value(0.7), 0) ? listed({TX(8145), Value(5.0), Value(9.0)}) : (less(r_71681, Value(0.84), 0) ? listed({TX(8148), Value(1.2), Value(2.8)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// caneman 83138
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value K_72820 = c[0]; Value q2_72821 = c[1]; Value T4_72822 = c[2]; 
(void)({ const Value t163517 = K_72820; ({ const Value t163518[] = {get(q2_72821, NM(77), SITE(109398)), get(q2_72821, NM(108), SITE(109399)), ({ Obj* t163519 = object(5); copyInto(t163519, ({ const Value t163520 = K_72820; ({ const Value t163521[] = {get(q2_72821, NM(110), SITE(109400))}; invoke(t163520, NM(353), SITE(109401), t163521, uint32_t(1)); }); })); t163519->put(NM(113), TX(866)); t163519->put(NM(538), TX(51)); t163519->put(NM(143), Value(2.0)); t163519->put(NM(144), TX(8000)); Value{t163519}; })}; invoke(t163517, NM(125), SITE(109402), t163518, uint32_t(3)); }); });
Value P14_72823 = ({ const Value t163522[] = {K_72820, T4_72822}; call(G.small6_2477, undefined, t163522, uint32_t(2)); });
(void)({ const Value t163523 = P14_72823; ({ const Value t163524[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_72822, NM(239), SITE(109403)), Value(0.9)}; invoke(t163523, NM(246), SITE(109404), t163524, uint32_t(3)); }); });
(void)({ const Value t163525 = P14_72823; ({ const Value t163526[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t163527 = T4_72822; ({ const Value t163528[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t163527, NM(161), SITE(109405), t163528, uint32_t(1)); }); })}; invoke(t163525, NM(82), SITE(109406), t163526, uint32_t(5)); }); });
return undefined;
}
// function 84357
Value w11954(const Call& c) { (void)c;   const Value a2_73190 = c.fn->held_()[0]; const Value b_73191 = c.fn->held_()[1]; const Value n3_73192 = c.fn->held_()[2]; const Value y02_73193 = c.fn->held_()[3]; const Value y12_73194 = c.fn->held_()[4];  Value __73195 = c[0]; Value e_73196 = c[1]; 
return listed({listed({add(a2_73190, Value((((num(b_73191) - num(a2_73190)) * num(e_73196)) / num(n3_73192)))), y02_73193}), listed({add(a2_73190, Value((((num(b_73191) - num(a2_73190)) * num(e_73196)) / num(n3_73192)))), y12_73194})});
}
// function 84450
Value w11961(const Call& c) { (void)c;     Value __73266 = c[0]; Value e_73267 = c[1]; 
return listed({Value(((-176.0) + (num(e_73267) * 44.0))), Value(20.0)});
}
// dunewalk 84763
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_73463 = c[0]; Value i_73464 = c[1]; Value T4_73465 = c[2]; 
Value P14_73466 = ({ const Value t165338[] = {K_73463, T4_73465}; call(G.P04_2540, undefined, t165338, uint32_t(2)); }); const Value t165339 = T4_73465; needObject(t165339); Value mat5_73467 = get(t165339, NM(240), SITE(110461)); Value r_73468 = get(t165339, NM(126), SITE(110462)); Value w_73469 = ({ const Value t165340[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_73467, undefined, t165340, uint32_t(1)); }); Value w2_73470 = ({ const Value t165341[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_73467, undefined, t165341, uint32_t(1)); });
(void)({ const Value t165342 = P14_73466; ({ const Value t165343[] = {({ const Value t165344[] = {P14_73466, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2580, undefined, t165344, uint32_t(6)); }), w2_73470, Value(Jmax(1.3, (0.2 * num(get(P14_73466, NM(235), SITE(110463))))))}; invoke(t165342, NM(246), SITE(110464), t165343, uint32_t(3)); }); });
(void)({ const Value t165345 = P14_73466; ({ const Value t165346[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_73469}; invoke(t165345, NM(82), SITE(110465), t165346, uint32_t(5)); }); });
(void)({ const Value t165347 = P14_73466; ({ const Value t165348[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_73469, Value(1.2)}; invoke(t165347, NM(246), SITE(110466), t165348, uint32_t(3)); }); });
(void)({ const Value t165349 = P14_73466; ({ const Value t165350[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_73469, Value(1.3)}; invoke(t165349, NM(246), SITE(110467), t165350, uint32_t(3)); }); });
(void)({ const Value t165351 = P14_73466; ({ const Value t165352[] = {({ const Value t165353 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t165354[] = {Value(function(w11990, "", 1, {}, 2))}; invoke(t165353, NM(16), SITE(110468), t165354, uint32_t(1)); }); }), w_73469, Value(Jmax(1.5, (0.26 * num(get(P14_73466, NM(235), SITE(110469))))))}; invoke(t165351, NM(246), SITE(110470), t165352, uint32_t(3)); }); });
(void)({ const Value t165355 = P14_73466; ({ const Value t165356[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t165357[] = {({ Value t165358 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t165358, Jmod(num(get(i_73464, NM(106), SITE(110471))), 3.0)); })}; call(mat5_73467, undefined, t165357, uint32_t(1)); })}; invoke(t165355, NM(245), SITE(110472), t165356, uint32_t(2)); }); });
(void)({ const Value t165359 = P14_73466; ({ const Value t165360[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_73470}; invoke(t165359, NM(82), SITE(110473), t165360, uint32_t(5)); }); });
if (truthy(({ const Value t165361[] = {K_73463}; call(G.day13_2545, undefined, t165361, uint32_t(1)); }))) {
{

(void)({ const Value t165362[] = {K_73463, P14_73466, Value((-2.8)), Value(2.2), f11991(({ Value t165363 = G.SHADE_2472; element(t165363, Jmod(num(get(i_73464, NM(106), SITE(110474))), 6.0)); }), mat5_73467), f11991(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73467)}; call(G.body_2550, undefined, t165362, uint32_t(6)); });
(void)({ const Value t165364[] = {K_73463, P14_73466, Value((-1.6)), Value(2.2), f11991(({ Value t165365 = G.SHADE_2472; element(t165365, Jmod(num(add(get(i_73464, NM(106), SITE(110475)), Value(2.0))), 6.0)); }), mat5_73467), f11991(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_73467)}; call(G.body_2550, undefined, t165364, uint32_t(6)); });
const Value t165369 = listOf(({ const Value t165366[] = {({ Value t165368 = get(K_73463, NM(123), SITE(110476)); add(t165368, Value((num(({ const Value t165367[] = {Value(1.0)}; call(r_73468, undefined, t165367, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2509, undefined, t165366, uint32_t(3)); })); Value a2_73473 = element(t165369, 0.0);
(void)({ const Value t165370 = P14_73466; ({ const Value t165371[] = {Value((num(a2_73473) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f11991(({ Value t165372 = G.SHADE_2472; element(t165372, Jmod(num(add(get(i_73464, NM(106), SITE(110477)), Value(3.0))), 6.0)); }), mat5_73467), Value(false)}; invoke(t165370, NM(82), SITE(110478), t165371, uint32_t(6)); }); });
(void)({ const Value t165373 = P14_73466; ({ const Value t165374[] = {a2_73473, Value(3.4), Value(0.15), f11991(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73467), Value(false)}; invoke(t165373, NM(231), SITE(110479), t165374, uint32_t(5)); }); });
(void)({ const Value t165375 = P14_73466; ({ const Value t165376[] = {listed({listed({listed({Value((num(a2_73473) - 0.08)), Value(1.75)}), listed({a2_73473, Value(2.35)})}), listed({listed({add(a2_73473, Value(0.12)), Value(1.75)}), listed({a2_73473, Value(2.35)})})}), f11991(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_73467), Value(1.6)}; invoke(t165375, NM(246), SITE(110480), t165376, uint32_t(3)); }); });
(void)({ const Value t165377 = P14_73466; ({ const Value t165378[] = {listed({listed({Value((num(a2_73473) - 0.9)), Value(2.7)}), listed({a2_73473, Value(3.0), add(a2_73473, Value(1.2)), Value(2.8)}), listed({a2_73473, Value(2.56), Value((num(a2_73473) - 0.9)), Value(2.7)})}), f11991(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_73467)}; invoke(t165377, NM(481), SITE(110481), t165378, uint32_t(2)); }); });
}
}
(void)({ const Value t165379 = P14_73466; ({ const Value t165380[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t165381[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73467, undefined, t165381, uint32_t(1)); })}; invoke(t165379, NM(82), SITE(110482), t165380, uint32_t(5)); }); });
(void)({ const Value t165382 = P14_73466; ({ const Value t165383[] = {TX(8342), Value(10.25), Value(3.3), Value(0.3), ({ const Value t165384 = K_73463; ({ const Value t165385[] = {G.WHITE16_2532, Value(0.95)}; invoke(t165384, NM(233), SITE(110483), t165385, uint32_t(2)); }); })}; invoke(t165382, NM(37), SITE(110484), t165383, uint32_t(5)); }); });
(void)({ const Value t165386 = P14_73466; ({ const Value t165387[] = {TX(8216), Value(10.25), Value(2.86), Value(0.3), ({ const Value t165388 = K_73463; ({ const Value t165389[] = {G.WHITE16_2532, Value(0.95)}; invoke(t165388, NM(233), SITE(110485), t165389, uint32_t(2)); }); })}; invoke(t165386, NM(37), SITE(110486), t165387, uint32_t(5)); }); });
return undefined;
}
// f3 84773
Value f11991(Value q2_73474, Value mat5_73467) { 
return ({ const Value t165390[] = {q2_73474}; call(mat5_73467, undefined, t165390, uint32_t(1)); });
}
// coffeewindow 85653
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_74127 = c[0]; Value q2_74128 = c[1]; Value T4_74129 = c[2]; 
Value P14_74130 = ({ const Value t167452[] = {K_74127, T4_74129}; call(G.S0_2582, undefined, t167452, uint32_t(2)); }); Value f3_74131 = get(T4_74129, NM(161), SITE(111600));
(void)({ const Value t167453 = P14_74130; ({ const Value t167454[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t167455[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_74131, undefined, t167455, uint32_t(1)); })}; invoke(t167453, NM(82), SITE(111601), t167454, uint32_t(5)); }); });
(void)({ const Value t167456 = P14_74130; ({ const Value t167457[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t167458 = K_74127; ({ const Value t167459[] = {({ const Value t167460 = K_74127; ({ const Value t167461[] = {({ const Value t167462 = get(K_74127, NM(171), SITE(111602)); ({ const Value t167463[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t167462, NM(267), SITE(111603), t167463, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_74127, NM(171), SITE(111604)), NM(203), SITE(111605)))))}; invoke(t167460, NM(234), SITE(111606), t167461, uint32_t(3)); }); })}; invoke(t167458, NM(233), SITE(111607), t167459, uint32_t(1)); }); })}; invoke(t167456, NM(82), SITE(111608), t167457, uint32_t(5)); }); });
(void)({ const Value t167464 = P14_74130; ({ const Value t167465[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t167466[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_74131, undefined, t167466, uint32_t(1)); })}; invoke(t167464, NM(82), SITE(111609), t167465, uint32_t(5)); }); });
(void)({ const Value t167467 = P14_74130; ({ const Value t167468[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t167469[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_74131, undefined, t167469, uint32_t(1)); })}; invoke(t167467, NM(245), SITE(111610), t167468, uint32_t(2)); }); });
(void)({ const Value t167470 = P14_74130; ({ const Value t167471[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t167472[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_74131, undefined, t167472, uint32_t(1)); }), Value(1.2)}; invoke(t167470, NM(246), SITE(111611), t167471, uint32_t(3)); }); });
(void)({ const Value t167473 = P14_74130; ({ const Value t167474[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t167475[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_74131, undefined, t167475, uint32_t(1)); })}; invoke(t167473, NM(82), SITE(111612), t167474, uint32_t(5)); }); });
(void)({ const Value t167476 = P14_74130; ({ const Value t167477[] = {TX(8361), Value(0.0), Value(3.12), Value(0.42), ({ const Value t167478[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_74131, undefined, t167478, uint32_t(1)); })}; invoke(t167476, NM(37), SITE(111613), t167477, uint32_t(5)); }); });
(void)({ const Value t167479[] = {K_74127, P14_74130, Value(0.4), Value(1.1), ({ const Value t167480[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74131, undefined, t167480, uint32_t(1)); }), ({ const Value t167481[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74131, undefined, t167481, uint32_t(1)); })}; call(G.body_2550, undefined, t167479, uint32_t(6)); });
{ double e_74132 = 0.0;
for (; (e_74132 < 3.0); (e_74132 = (e_74132 + 1.0))) {
(void)({ const Value t167483 = P14_74130; ({ const Value t167484[] = {Value(((-1.4) + (e_74132 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t167485[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_74131, undefined, t167485, uint32_t(1)); }), Value(false)}; invoke(t167483, NM(82), SITE(111614), t167484, uint32_t(6)); }); });
} }
{ double e_74133 = 0.0;
for (; (e_74133 < 4.0); (e_74133 = (e_74133 + 1.0))) {
(void)({ const Value t167487 = K_74127; ({ const Value t167488[] = {({ Value t167490 = get(q2_74128, NM(77), SITE(111615)); add(t167490, ({ Value t167489 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t167489, e_74133); })); }), Value((num(get(q2_74128, NM(108), SITE(111616))) - 0.4)), ({ Obj* t167491 = object(6); copyInto(t167491, ({ const Value t167492 = K_74127; ({ const Value t167493[] = {({ Value t167494 = get(q2_74128, NM(110), SITE(111617)); add(t167494, Value(e_74133)); })}; invoke(t167492, NM(353), SITE(111618), t167493, uint32_t(1)); }); })); t167491->put(NM(114), ({ Value t167495 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t167495, e_74133); })); t167491->put(NM(113), ((e_74133 == 1.0) ? TX(959) : TX(61))); t167491->put(NM(57), ((e_74133 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t167491->put(NM(143), Value(double(i32(e_74133) & i32(1.0)))); t167491->put(NM(144), TX(8362)); Value{t167491}; })}; invoke(t167487, NM(125), SITE(111619), t167488, uint32_t(3)); }); });
} }
if (less(({ const Value t167496 = T4_74129; ({ const Value t167497[] = {Value(5.0)}; invoke(t167496, NM(126), SITE(111620), t167497, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t167498 = K_74127; ({ const Value t167499[] = {add(get(q2_74128, NM(77), SITE(111621)), Value(5.0)), get(q2_74128, NM(108), SITE(111622)), ({ Obj* t167500 = object(4); copyInto(t167500, ({ const Value t167501 = K_74127; ({ const Value t167502[] = {add(get(q2_74128, NM(110), SITE(111623)), Value(7.0))}; invoke(t167501, NM(353), SITE(111624), t167502, uint32_t(1)); }); })); t167500->put(NM(113), TX(866)); t167500->put(NM(538), TX(928)); t167500->put(NM(114), Value((-1.0))); Value{t167500}; })}; invoke(t167498, NM(125), SITE(111625), t167499, uint32_t(3)); }); });
for (Walk t167503(listed({Value(4.3), Value(4.62)})); t167503.next();) { Value a2_74134 = t167503.now();
(void)({ const Value t167504 = P14_74130; ({ const Value t167505[] = {listed({listed({a2_74134, Value(0.3)}), listed({Value((num(a2_74134) - 0.03)), Value(0.72)}), listed({add(a2_74134, Value(0.29)), Value(0.72)}), listed({add(a2_74134, Value(0.26)), Value(0.3)})}), ({ const Value t167506[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_74131, undefined, t167506, uint32_t(1)); })}; invoke(t167504, NM(245), SITE(111626), t167505, uint32_t(2)); }); });
}
}
}
return undefined;
}
// kindOf4 85929
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74270 = c[0]; Value b_74271 = c[1]; 
Value h4_74272 = ({ const Value t167894[] = {sd_74270, Value(2700.0), b_74271}; call(G.hash_224, undefined, t167894, uint32_t(3)); });
return ((f12106(b_74271, sd_74270) && !f12106(Value((num(b_74271) - 1.0)), sd_74270)) ? TX(8369) : (less(h4_74272, Value(0.5), 0) ? TX(2055) : ((less(h4_74272, Value(0.74), 0) || f12106(b_74271, sd_74270)) ? TX(94) : TX(2055))));
}
// function 85933
Value w12108(const Call& c) { (void)c;   const Value X_74276 = c.fn->held_()[0]; const Value e_74277 = c.fn->held_()[1];  Value q2_74278 = c[0]; 
return Value(((equal(get(q2_74278, NM(56), SITE(111835)), TX(52)) && less(X_74276, add(get(q2_74278, NM(77), SITE(111836)), e_74277), 1)) && less(X_74276, Value((num(get(q2_74278, NM(75), SITE(111837))) - num(e_74277))), 0)));
}
// function 87086
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value K0_74493 = c[0]; 
Value K_74494 = ({ const Value t168277[] = {K0_74493}; call(G.onPavement_2204, undefined, t168277, uint32_t(1)); });
(void)({ const Value t168278 = G.more6_2587; ({ const Value t168279[] = {K_74494}; invoke(t168278, NM(1365), SITE(112105), t168279, uint32_t(1)); }); });
if (truthy(({ const Value t168282 = get(({ Value t168280 = get(K_74494, NM(372), SITE(112106)); element(t168280, get(K_74494, NM(373), SITE(112107))); }), NM(3033), SITE(112108)); truthy(t168282) ? t168282 : get(({ Value t168281 = get(K_74494, NM(372), SITE(112109)); element(t168281, get(K_74494, NM(375), SITE(112110))); }), NM(3033), SITE(112111)); }))) {
(void)({ const Value t168283[] = {K_74494}; call(G.front2_2608, undefined, t168283, uint32_t(1)); });
}
return undefined;
}
// airNow 87492
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value w_74612 = c[0]; Value s2_74613 = c[1]; 
return f2997(w_74612, s2_74613, G.airAt_2666);
}
// low 87894
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74863 = c[0]; Value w_74864 = c[1]; Value h4_74865 = c[2]; Value sd_74866 = c[3]; 
double x_74867 = ((-num(w_74864)) / 2.0); Box* i_74868 = box(Value(0.0));
while (({ double t168904 = x_74867; (t168904 < ((num(w_74864) / 2.0) - 5.0)); })) {
{
double W8_74870 = ({ double t168906 = (7.0 + (7.0 * num(f12285(1.0, sd_74866, i_74868)))); Jmin(t168906, ({ double t168905 = (num(w_74864) / 2.0); (t168905 - x_74867); })); }); double hh_74871 = (num(h4_74865) * (0.4 + (0.6 * num(f12285(2.0, sd_74866, i_74868))))); Value st4_74872 = ({ Value t168907 = listed({element(G.STONE3_2687, 0.0), element(G.STONE3_2687, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t168907, double(i32((num(f12285(3.0, sd_74866, i_74868)) * 4.0)) | i32(0.0))); });
if (less(f12285(4.0, sd_74866, i_74868), Value(0.22), 0)) {
{
(void)({ const Value t168908 = B12_74863; ({ const Value t168909[] = {listed({listed({Value(x_74867), Value(0.0)}), listed({Value(x_74867), Value((hh_74871 * 0.3))}), listed({Value(x_74867), Value((hh_74871 * 0.8)), Value((x_74867 + (W8_74870 / 2.0))), Value((hh_74871 * 0.8))}), listed({Value((x_74867 + W8_74870)), Value((hh_74871 * 0.8)), Value((x_74867 + W8_74870)), Value((hh_74871 * 0.3))}), listed({Value((x_74867 + W8_74870)), Value(0.0)})}), st4_74872}; invoke(t168908, NM(245), SITE(112497), t168909, uint32_t(2)); }); });
(void)({ const Value t168910 = B12_74863; ({ const Value t168911[] = {Value((x_74867 + 1.0)), Value(((x_74867 + W8_74870) - 1.0)), Value(1.0), Value((hh_74871 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_74866, i_74868->v), Value(0.7)}; invoke(t168910, NM(1603), SITE(112498), t168911, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t168912 = B12_74863; ({ const Value t168913[] = {Value(x_74867), Value(0.0), Value(W8_74870), Value(hh_74871), st4_74872}; invoke(t168912, NM(82), SITE(112499), t168913, uint32_t(5)); }); });
(void)({ const Value t168914 = B12_74863; ({ const Value t168915[] = {Value((x_74867 + 0.6)), Value(((x_74867 + W8_74870) - 0.6)), Value(0.6), Value((hh_74871 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_74866, i_74868->v), Value(0.68)}; invoke(t168914, NM(1603), SITE(112500), t168915, uint32_t(10)); }); });
(void)({ const Value t168916 = B12_74863; ({ const Value t168917[] = {Value(x_74867), Value(hh_74871), Value(W8_74870), Value(1.6), add(sd_74866, i_74868->v)}; invoke(t168916, NM(71), SITE(112501), t168917, uint32_t(5)); }); });
}
}
(void)(x_74867 = (x_74867 + (W8_74870 + 0.4)));
(i_74868->v = Value((num(i_74868->v) + 1.0)));
}
}
return undefined;
}
// crates 88593
Value w12371(const Call& c) { (void)c;     Value E2_75311 = c[0]; 
(void)({ const Value t169949 = E2_75311; ({ const Value t169950[] = {TX(2138), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_75311, NM(110), SITE(112996)))) & i32(3.0)))}; invoke(t169949, NM(448), SITE(112997), t169950, uint32_t(6)); }); });
if (less(get(E2_75311, NM(921), SITE(112998)), Value(0.3), 1)) {
(void)({ const Value t169951 = E2_75311; ({ const Value t169952[] = {Value(1.0), Value(1.9), made(SHAPE(1848), {TX(919), TX(928), Value((-1.0)), TX(6557), Value(0.0)})}; invoke(t169951, NM(907), SITE(112999), t169952, uint32_t(3)); }); });
}
return undefined;
}
// remember 88888
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value w_75429 = c[0]; Value k_75430 = c[1]; Value make6_75431 = c[2]; 
Value m3_75432 = ({ const Value t170189 = G.places_2742; ({ const Value t170190[] = {w_75429}; invoke(t170189, NM(176), SITE(113161), t170190, uint32_t(1)); }); });
if (!truthy(m3_75432)) {
(void)({ const Value t170191 = G.places_2742; ({ const Value t170192[] = {w_75429, (m3_75432 = construct(global(NM(396), SITE(113162)), nullptr, uint32_t(0)))}; invoke(t170191, NM(179), SITE(113163), t170192, uint32_t(2)); }); });
}
Value q2_75433 = ({ const Value t170193 = m3_75432; ({ const Value t170194[] = {k_75430}; invoke(t170193, NM(176), SITE(113164), t170194, uint32_t(1)); }); });
if (!truthy(q2_75433)) {
{
if (less(get(m3_75432, NM(177), SITE(113165)), Value(24.0), 1)) {
(void)({ const Value t170195 = m3_75432; ({ const Value t170196[] = {get(({ const Value t170198 = ({ const Value t170197 = m3_75432; invoke(t170197, NM(442), SITE(113166), nullptr, uint32_t(0)); }); invoke(t170198, NM(494), SITE(113167), nullptr, uint32_t(0)); }), NM(495), SITE(113168))}; invoke(t170195, NM(496), SITE(113169), t170196, uint32_t(1)); }); });
}
(void)({ const Value t170199 = m3_75432; ({ const Value t170200[] = {k_75430, (q2_75433 = call(make6_75431, undefined, nullptr, uint32_t(0)))}; invoke(t170199, NM(179), SITE(113170), t170200, uint32_t(2)); }); });
}
}
return q2_75433;
}
// domePlace 88902
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value w_75445 = c[0]; Value d_75446 = c[1]; 
return ({ const Value t170208[] = {w_75445, add(TX(5758), Value(Jround(num(get(d_75446, NM(77), SITE(113184)))))), Value(function(w12410, "", 0, {d_75446, w_75445}, 2))}; call(G.remember_2743, undefined, t170208, uint32_t(3)); });
}
// may 88904
Value w12415(const Call& c) { (void)c;   const Value d_75446 = c.fn->held_()[0];  Value X_75452 = c[0]; Value z_75453 = c[1]; 
return Value(({ double t170218 = (num(get(d_75446, NM(428), SITE(113195))) * 0.8); (t170218 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170217 = ({ double t170216 = Jpow((num(X_75452) - num(get(d_75446, NM(1056), SITE(113196)))), 2.0); (t170216 + Jpow((num(z_75453) - num(get(d_75446, NM(1619), SITE(113197)))), 2.0)); }); (t170217 / Jpow(num(get(d_75446, NM(90), SITE(113198))), 2.0)); }))))); }));
}
// lamp6 90805
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75593 = c[0]; Value x_75594 = c[1]; Value y_75595 = c[2]; Value r_75596 = c[3]; Value col_75597 = c[4]; Value a2_75598 = c[5]; 
if (less(a2_75598, Value(0.004), 0)) {
return undefined;
}
Value g_75599 = ({ const Value t170459 = c2_75593; ({ const Value t170460[] = {x_75594, y_75595, Value(0.0), x_75594, y_75595, r_75596}; invoke(t170459, NM(42), SITE(113387), t170460, uint32_t(6)); }); });
(void)({ const Value t170461 = g_75599; ({ const Value t170462[] = {Value(0.0), ({ const Value t170463[] = {col_75597, a2_75598}; call(G.css2_1625, undefined, t170463, uint32_t(2)); })}; invoke(t170461, NM(43), SITE(113388), t170462, uint32_t(2)); }); });
(void)({ const Value t170464 = g_75599; ({ const Value t170465[] = {Value(0.35), ({ const Value t170466[] = {col_75597, Value((num(a2_75598) * 0.32))}; call(G.css2_1625, undefined, t170466, uint32_t(2)); })}; invoke(t170464, NM(43), SITE(113389), t170465, uint32_t(2)); }); });
(void)({ const Value t170467 = g_75599; ({ const Value t170468[] = {Value(1.0), ({ const Value t170469[] = {col_75597, Value(0.0)}; call(G.css2_1625, undefined, t170469, uint32_t(2)); })}; invoke(t170467, NM(43), SITE(113390), t170468, uint32_t(2)); }); });
(void)({ const Value t170470 = g_75599; set(c2_75593, NM(25), t170470, SITE(113391)); t170470; });
(void)({ const Value t170471 = c2_75593; ({ const Value t170472[] = {Value((num(x_75594) - num(r_75596))), Value((num(y_75595) - num(r_75596))), Value((2.0 * num(r_75596))), Value((2.0 * num(r_75596)))}; invoke(t170471, NM(44), SITE(113392), t170472, uint32_t(4)); }); });
return undefined;
}
// racks 91155
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75686 = c[0]; Value w_75687 = c[1]; Value h4_75688 = c[2]; Value sd_75689 = c[3]; 
(void)({ const Value t170695[] = {B12_75686, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2819, undefined, t170695, uint32_t(3)); });
(void)({ const Value t170696 = B12_75686; ({ const Value t170697[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170696, NM(82), SITE(113492), t170697, uint32_t(5)); }); });
(void)({ const Value t170698 = B12_75686; ({ const Value t170699[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170698, NM(82), SITE(113493), t170699, uint32_t(5)); }); });
(void)({ const Value t170700 = B12_75686; ({ const Value t170701[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t170700, NM(48), SITE(113494), t170701, uint32_t(3)); }); });
Value C5_75690 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_75691 = 0.0;
for (; (i_75691 < 9.0); (i_75691 = (i_75691 + 1.0))) {
{
if (less(({ const Value t170703[] = {sd_75689, Value(7.0), Value(i_75691)}; call(G.hash_224, undefined, t170703, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_75692 = ((-4.7) + (i_75691 * 1.16)); Value q2_75693 = element(C5_75690, Jmod(num(add(sd_75689, Value((i_75691 * 3.0)))), 7.0)); double k_75694 = (less(({ const Value t170704[] = {sd_75689, Value(9.0), Value(i_75691)}; call(G.hash_224, undefined, t170704, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t170705 = B12_75686; ({ const Value t170706[] = {listed({listed({Value(x_75692), Value(3.5)}), listed({Value(x_75692), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t170705, NM(48), SITE(113495), t170706, uint32_t(3)); }); });
(void)({ const Value t170707 = B12_75686; ({ const Value t170708[] = {listed({listed({Value((x_75692 - (0.3 * k_75694))), Value(3.3)}), listed({Value((x_75692 - (0.4 * k_75694))), Value((3.3 - (0.8 * k_75694)))}), listed({Value((x_75692 - (0.24 * k_75694))), Value((3.3 - (0.8 * k_75694)))}), listed({Value((x_75692 - (0.2 * k_75694))), Value((3.3 - (0.7 * k_75694)))}), listed({Value((x_75692 - (0.2 * k_75694))), Value((3.3 - (1.9 * k_75694)))}), listed({Value((x_75692 - 0.02)), Value((3.3 - (1.9 * k_75694)))}), listed({Value(x_75692), Value((3.3 - (1.1 * k_75694)))}), listed({Value((x_75692 + 0.02)), Value((3.3 - (1.9 * k_75694)))}), listed({Value((x_75692 + (0.2 * k_75694))), Value((3.3 - (1.9 * k_75694)))}), listed({Value((x_75692 + (0.2 * k_75694))), Value((3.3 - (0.7 * k_75694)))}), listed({Value((x_75692 + (0.24 * k_75694))), Value((3.3 - (0.8 * k_75694)))}), listed({Value((x_75692 + (0.4 * k_75694))), Value((3.3 - (0.8 * k_75694)))}), listed({Value((x_75692 + (0.3 * k_75694))), Value(3.3)})}), q2_75693, Value(0.3)}; invoke(t170707, NM(245), SITE(113496), t170708, uint32_t(3)); }); });
(void)({ const Value t170709 = B12_75686; ({ const Value t170710[] = {Value(x_75692), Value(1.3), Value(0.19), (truthy(get(B12_75686, NM(115), SITE(113497))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t170709, NM(231), SITE(113498), t170710, uint32_t(5)); }); });
(void)({ const Value t170711 = B12_75686; ({ const Value t170712[] = {Value((x_75692 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t170711, NM(82), SITE(113499), t170712, uint32_t(5)); }); });
(void)({ const Value t170713 = B12_75686; ({ const Value t170714[] = {Value((x_75692 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t170713, NM(82), SITE(113500), t170714, uint32_t(5)); }); });
}
} }
(void)({ const Value t170715 = B12_75686; ({ const Value t170716[] = {(less(sd_75689, Value(15.0), 1) ? TX(8509) : (less(sd_75689, Value(7.0), 1) ? TX(8510) : TX(8511))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170715, NM(37), SITE(113501), t170716, uint32_t(5)); }); });
(void)({ const Value t170717 = B12_75686; ({ const Value t170718[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_75689, Value(0.8)}; invoke(t170717, NM(71), SITE(113502), t170718, uint32_t(6)); }); });
(void)({ const Value t170719[] = {B12_75686, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2818, undefined, t170719, uint32_t(2)); });
return undefined;
}
// cabin 91209
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75709 = c[0]; Value w_75710 = c[1]; Value h4_75711 = c[2]; Value sd_75712 = c[3]; 
(void)({ const Value t170768[] = {B12_75709, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2819, undefined, t170768, uint32_t(3)); });
(void)({ const Value t170769 = B12_75709; ({ const Value t170770[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t170771 = B12_75709; ({ const Value t170772[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t170771, NM(101), SITE(113522), t170772, uint32_t(3)); }); }), Value(0.8)}; invoke(t170769, NM(82), SITE(113523), t170770, uint32_t(6)); }); });
(void)({ const Value t170773 = B12_75709; ({ const Value t170774[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170773, NM(82), SITE(113524), t170774, uint32_t(5)); }); });
(void)({ const Value t170775 = B12_75709; ({ const Value t170776[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170775, NM(82), SITE(113525), t170776, uint32_t(5)); }); });
{ double e_75713 = 0.0;
for (; (e_75713 < 3.0); (e_75713 = (e_75713 + 1.0))) {
{
(void)({ const Value t170778 = B12_75709; ({ const Value t170779[] = {Value((1.3 + (e_75713 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t170778, NM(82), SITE(113526), t170779, uint32_t(6)); }); });
(void)({ const Value t170780 = B12_75709; ({ const Value t170781[] = {Value((1.36 + (e_75713 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t170782 = B12_75709; ({ const Value t170783[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t170782, NM(101), SITE(113527), t170783, uint32_t(3)); }); }), Value(0.0)}; invoke(t170780, NM(82), SITE(113528), t170781, uint32_t(6)); }); });
}
} }
(void)({ const Value t170784 = B12_75709; ({ const Value t170785[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170784, NM(82), SITE(113529), t170785, uint32_t(6)); }); });
{ double e_75714 = 0.0;
for (; (e_75714 < 6.0); (e_75714 = (e_75714 + 1.0))) {
(void)({ const Value t170787 = B12_75709; ({ const Value t170788[] = {Value(((-3.68) + (Jmod(e_75714, 3.0) * 0.6))), Value((2.75 + ((e_75714 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t170789 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t170789, Jmod(num(add(Value(e_75714), sd_75712)), 3.0)); }), Value(0.0)}; invoke(t170787, NM(82), SITE(113530), t170788, uint32_t(6)); }); });
} }
(void)({ const Value t170790 = B12_75709; ({ const Value t170791[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_75712, Value(1.4)}; invoke(t170790, NM(71), SITE(113531), t170791, uint32_t(6)); }); });
(void)({ const Value t170792 = B12_75709; ({ const Value t170793[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t170792, NM(48), SITE(113532), t170793, uint32_t(3)); }); });
(void)({ const Value t170794 = B12_75709; ({ const Value t170795[] = {TX(8513), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170794, NM(37), SITE(113533), t170795, uint32_t(5)); }); });
(void)({ const Value t170796[] = {B12_75709, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2818, undefined, t170796, uint32_t(2)); });
return undefined;
}
// beaconmast 92049
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_75993 = c[0]; Value q2_75994 = c[1]; Value T4_75995 = c[2]; 
Value P14_75996 = ({ const Value t171541[] = {K_75993, T4_75995}; call(G.small8_2898, undefined, t171541, uint32_t(2)); }); Value f3_75997 = get(T4_75995, NM(161), SITE(113997)); double on13_75998 = ((Jmod(num(({ double t171544 = (num(get(K_75993, NM(123), SITE(113998))) * 0.6); add(Value(t171544), ({ const Value t171542 = q2_75994; ({ const Value t171543[] = {Value(1.0)}; invoke(t171542, NM(126), SITE(113999), t171543, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t171545 = P14_75996; ({ const Value t171546[] = {f3353(P14_75996, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t171545, NM(246), SITE(114000), t171546, uint32_t(3)); }); });
(void)({ const Value t171547 = P14_75996; ({ const Value t171548[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t171549[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_75997, undefined, t171549, uint32_t(1)); })}; invoke(t171547, NM(82), SITE(114001), t171548, uint32_t(5)); }); });
(void)({ Value t171553 = get(K_75993, NM(128), SITE(114003)); ({ const Value t171552 = ({ const Value t171550 = K_75993; ({ const Value t171551[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_75998)))}; invoke(t171550, NM(233), SITE(114002), t171551, uint32_t(2)); }); }); set(t171553, NM(25), t171552, SITE(114004)); t171552; }); });
(void)({ const Value t171554 = get(K_75993, NM(128), SITE(114005)); ({ const Value t171555[] = {({ const Value t171556 = P14_75996; ({ const Value t171557[] = {Value((-0.26))}; invoke(t171556, NM(83), SITE(114006), t171557, uint32_t(1)); }); }), ({ const Value t171558 = P14_75996; ({ const Value t171559[] = {Value(6.96)}; invoke(t171558, NM(241), SITE(114007), t171559, uint32_t(1)); }); }), Value((0.52 * num(get(T4_75995, NM(235), SITE(114008))))), Value((0.5 * num(get(T4_75995, NM(235), SITE(114009)))))}; invoke(t171554, NM(44), SITE(114010), t171555, uint32_t(4)); }); });
if ((on13_75998 > 0.5)) {
(void)({ const Value t171560[] = {K_75993, ({ const Value t171561 = P14_75996; ({ const Value t171562[] = {Value(0.0)}; invoke(t171561, NM(83), SITE(114011), t171562, uint32_t(1)); }); }), ({ const Value t171563 = P14_75996; ({ const Value t171564[] = {Value(6.8)}; invoke(t171563, NM(241), SITE(114012), t171564, uint32_t(1)); }); }), Value((5.0 * num(get(T4_75995, NM(235), SITE(114013))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_75993, NM(171), SITE(114014)), NM(203), SITE(114015))))))}; call(G.glow2_2239, undefined, t171560, uint32_t(6)); });
}
(void)({ const Value t171565 = P14_75996; ({ const Value t171566[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t171567[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_75997, undefined, t171567, uint32_t(1)); })}; invoke(t171565, NM(82), SITE(114016), t171566, uint32_t(5)); }); });
return undefined;
}
// H6 92427
double f12570(Value u_76169) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_76169) * M_PI) / 2.0)), 0.8)));
}
Value w12570(const Call& c) { (void)c;  return Value(f12570(c[0])); }
// who 92710
Value w12597(const Call& c) { (void)c;     Value K_76271 = c[0]; Value X_76272 = c[1]; Value z_76273 = c[2]; Value o_76274 = c[3]; 
(void)({ const Value t172357 = o_76274; Value t172356 = get(t172357, NM(49), SITE(114452)); if (t172356.none()) { t172356 = Value(Jround(num(X_76272))); set(t172357, NM(49), t172356, SITE(114453)); } t172356; });
double m3_76275 = ({ Value t172358 = get(K_76271, NM(181), SITE(114454)); (num(t172358) / num(add(z_76273, get(K_76271, NM(285), SITE(114455))))); }); Value x_76276 = ({ const Value t172359 = K_76271; ({ const Value t172360[] = {X_76272, z_76273}; invoke(t172359, NM(296), SITE(114456), t172360, uint32_t(2)); }); });
if ((less(x_76276, Value((num(get(get(K_76271, NM(82), SITE(114457)), NM(7), SITE(114458))) - 30.0)), 0) || less(x_76276, add(get(K_76271, NM(300), SITE(114459)), Value(30.0)), 1))) {
return undefined;
}
Value y_76277 = add(({ const Value t172361 = K_76271; ({ const Value t172362[] = {(less(z_76273, Value(52.0), 0) ? ({ const Value t172363 = get(K_76271, NM(119), SITE(114460)); ({ const Value t172364[] = {X_76272}; invoke(t172363, NM(40), SITE(114461), t172364, uint32_t(1)); }); }) : ({ const Value t172365 = get(K_76271, NM(78), SITE(114462)); ({ const Value t172366[] = {X_76272, z_76273}; invoke(t172365, NM(53), SITE(114463), t172366, uint32_t(2)); }); })), z_76273}; invoke(t172361, NM(297), SITE(114464), t172362, uint32_t(2)); }); }), Value(1.0)); const Value t172367 = K_76271; needObject(t172367); Value c2_76278 = get(t172367, NM(128), SITE(114465)); Value L3_76279 = get(t172367, NM(171), SITE(114466));
if (less(get(L3_76279, NM(262), SITE(114467)), Value(0.05), 1)) {
(void)({ Value t172369 = add(x_76276, Value(((num(({ const Value t172368 = get(o_76274, NM(632), SITE(114468)); truthy(t172368) ? t172368 : Value(0.0); })) * m3_76275) * 0.3))); Value t172370 = Value(function(w12598, "", 1, {K_76271}, 2)); f71(c2_76278, t172369, y_76277, (0.42 * m3_76275), Value(Jmax(1.0, (0.06 * m3_76275))), t172370, (0.4 * num(get(L3_76279, NM(262), SITE(114469))))); });
}
(void)f3321(K_76271, x_76276, y_76277, m3_76275, o_76274);
return undefined;
}
// add6 92899
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value name_76292 = c[0]; Value q2_76293 = c[1]; Value can5_76294 = c[2]; 
for (Walk t172377(listed({TX(572), TX(6640), TX(1356), TX(3336), TX(2212), TX(6641), TX(6642)})); t172377.next();) { Value k_76295 = t172377.now();
if (equal(Value(kindOf(element(q2_76293, k_76295))), TX(100))) {
(void)({ const Value t172379 = ({ const Value t172378[] = {element(q2_76293, k_76295)}; call(G.P23_1876, undefined, t172378, uint32_t(1)); }); put(q2_76293, k_76295, t172379); t172379; });
}
}
(void)({ const Value t172381 = G.CARS_723; const Value t172382 = name_76292; Value t172380 = element(t172381, t172382); if (!truthy(t172380)) { t172380 = q2_76293; put(t172381, t172382, t172380); } t172380; });
(void)({ const Value t172384 = G.CAN_755; const Value t172385 = name_76292; Value t172383 = element(t172384, t172385); if (!truthy(t172383)) { t172383 = can5_76294; put(t172384, t172385, t172383); } t172383; });
return undefined;
}
// blinker 93026
Value w12607(const Call& c) { Globals& G = *now_; (void)c;     Value K_76301 = c[0]; Value P14_76302 = c[1]; Value x_76303 = c[2]; Value y_76304 = c[3]; Value t172393 = c[4]; if (t172393.undef()) t172393 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_76305 = t172393; Value t172394 = c[5]; if (t172394.undef()) t172394 = Value(2.6); Value per_76306 = t172394; Value t172395 = c[6]; if (t172395.undef()) t172395 = Value(0.0); Value off3_76307 = t172395; 
double on__76308 = ((Jmod((num(add(get(K_76301, NM(123), SITE(114481)), off3_76307)) / num(per_76306)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t172396[] = {K_76301, P14_76302, x_76303, y_76304, col_76305, Value(on__76308)}; call(G.c4_2916, undefined, t172396, uint32_t(6)); });
return undefined;
}
// himawari 93946
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value d_76760 = c[0]; 
return ({ const Value t173528[] = {d_76760, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2954, undefined, t173528, uint32_t(5)); });
}
// function 94294
Value w12748(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_77096 = c.fn->held_()[0]; const Value b_77097 = c.fn->held_()[1]; const Value k_77095 = c.fn->held_()[2];  Value set__77098 = c[0]; Value h4_77099 = c[1]; Value all6_77100 = c[2]; 
(void)(G.POOL3_2996 = all6_77100);
(void)({ Value t174097 = G.HELD_2995; ({ const Value t174096 = listed({({ const Value t174093[] = {Value(6.0), ({ const Value t174094[] = {a2_77096}; call(G.mid3_2263, undefined, t174094, uint32_t(1)); })}; call(set__77098, undefined, t174093, uint32_t(2)); }), ({ const Value t174095[] = {Value(6.0), b_77097}; call(set__77098, undefined, t174095, uint32_t(2)); })}); put(t174097, k_77095, t174096); t174096; }); });
return element(element(G.HELD_2995, k_77095), 0.0);
}
// pleasureship 97454
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K_77937 = c[0]; Value i_77938 = c[1]; Value T4_77939 = c[2]; 
const Value t175911 = listOf(({ const Value t175907[] = {({ Value t175910 = get(K_77937, NM(123), SITE(116298)); add(t175910, Value((300.0 * num(({ const Value t175908 = T4_77939; ({ const Value t175909[] = {Value(1.0)}; invoke(t175908, NM(126), SITE(116299), t175909, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2033, undefined, t175907, uint32_t(4)); })); Value u_77940 = element(t175911, 0.0); Value off3_77941 = element(t175911, 1.0); Value h4_77942 = element(t175911, 2.0); Value z_77943 = add(get(i_77938, NM(108), SITE(116300)), off3_77941); Value P14_77944 = ({ const Value t175912[] = {K_77937, ({ const Value t175913 = K_77937; ({ const Value t175914[] = {add(get(i_77938, NM(77), SITE(116301)), u_77940), z_77943}; invoke(t175913, NM(296), SITE(116302), t175914, uint32_t(2)); }); }), ({ const Value t175915 = K_77937; ({ const Value t175916[] = {Value(0.0), z_77943}; invoke(t175915, NM(297), SITE(116303), t175916, uint32_t(2)); }); }), Value(({ Value t175917 = get(K_77937, NM(181), SITE(116304)); (num(t175917) / num(add(z_77943, get(K_77937, NM(285), SITE(116305))))); })), get(T4_77939, NM(48), SITE(116306)), ({ const Value t175918[] = {h4_77942, Value(0.26)}; call(G.broad_2035, undefined, t175918, uint32_t(2)); })}; call(G.pen6_2953, undefined, t175912, uint32_t(6)); }); Value q2_77945 = get(T4_77939, NM(240), SITE(116307));
(void)({ const Value t175919 = P14_77944; ({ const Value t175920[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175921[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_77945, undefined, t175921, uint32_t(1)); })}; invoke(t175919, NM(245), SITE(116308), t175920, uint32_t(2)); }); });
(void)({ const Value t175922 = P14_77944; ({ const Value t175923[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175924[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_77945, undefined, t175924, uint32_t(1)); })}; invoke(t175922, NM(245), SITE(116309), t175923, uint32_t(2)); }); });
(void)({ const Value t175925 = P14_77944; ({ const Value t175926[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t175927[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77945, undefined, t175927, uint32_t(1)); })}; invoke(t175925, NM(82), SITE(116310), t175926, uint32_t(5)); }); });
(void)({ const Value t175928 = P14_77944; ({ const Value t175929[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t175930[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77945, undefined, t175930, uint32_t(1)); })}; invoke(t175928, NM(82), SITE(116311), t175929, uint32_t(5)); }); });
(void)({ const Value t175931[] = {K_77937, P14_77944, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_77938, NM(106), SITE(116312)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2969, undefined, t175931, uint32_t(10)); });
(void)({ const Value t175932[] = {K_77937, P14_77944, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_77938, NM(106), SITE(116313)), Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2969, undefined, t175932, uint32_t(10)); });
(void)({ const Value t175933 = P14_77944; ({ const Value t175934[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t175935[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_77945, undefined, t175935, uint32_t(1)); })}; invoke(t175933, NM(82), SITE(116314), t175934, uint32_t(5)); }); });
(void)({ const Value t175936 = P14_77944; ({ const Value t175937[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_77939, NM(48), SITE(116315)), Value(1.0)}; invoke(t175936, NM(246), SITE(116316), t175937, uint32_t(3)); }); });
(void)({ const Value t175938 = P14_77944; ({ const Value t175939[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t175940[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_77945, undefined, t175940, uint32_t(1)); }), Value(false)}; invoke(t175938, NM(82), SITE(116317), t175939, uint32_t(6)); }); });
return undefined;
}
// tanukis 98571
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value K_78670 = c[0]; Value q2_78671 = c[1]; Value T4_78672 = c[2]; 
double n3_78673 = (1.0 + double(i32((num(({ const Value t178050 = T4_78672; ({ const Value t178051[] = {Value(1.0)}; invoke(t178050, NM(126), SITE(117467), t178051, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178052[] = {K_78670, get(q2_78671, NM(77), SITE(117468)), get(q2_78671, NM(108), SITE(117469)), get(q2_78671, NM(110), SITE(117470)), Value(24.0), Value(0.8), Value(object()), Value(function(w12994, "", 3, {Value(n3_78673), K_78670, q2_78671}, 2))}; call(G.goes_3073, undefined, t178052, uint32_t(8)); });
if (less(({ const Value t178053[] = {K_78670}; call(G.eve3_2962, undefined, t178053, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_78678 = ({ const Value t178054[] = {K_78670, T4_78672}; call(G.at7_3108, undefined, t178054, uint32_t(2)); });
(void)({ const Value t178055 = P14_78678; ({ const Value t178056[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t178058 = ({ const Value t178057[] = {K_78670}; call(G.near6_2235, undefined, t178057, uint32_t(1)); }); ({ const Value t178059[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t178058, undefined, t178059, uint32_t(1)); }); }), Value(1.0)}; invoke(t178055, NM(246), SITE(117471), t178056, uint32_t(3)); }); });
}
}
return undefined;
}
// at 101453
Value w13228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79780 = c[0]; Value X_79781 = c[1]; Value t180527 = c[2]; if (t180527.undef()) t180527 = TX(1891); Value what_79782 = t180527; 
Value u_79783 = ({ const Value t180528[] = {({ double t180530 = ({ double t180529 = (num(X_79781) - num(get(l_79780, NM(77), SITE(118997)))); (t180529 / G.GAP2_3237); }); add(Value(t180530), get(l_79780, NM(115), SITE(118998))); }), Value(0.0), Value((num(lengthOf(get(l_79780, NM(200), SITE(118999)), SITE(119000))) - 1.001))}; call(G.clamp4_220, undefined, t180528, uint32_t(3)); }); double i_79784 = std::floor(num(u_79783));
return ({ const Value t180531[] = {element(element(l_79780, what_79782), i_79784), element(element(l_79780, what_79782), (i_79784 + 1.0)), Value((num(u_79783) - i_79784))}; call(G.mix3_221, undefined, t180531, uint32_t(3)); });
}
// wall 102786
Value w13290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80129 = c[0]; Value X12_80130 = c[1]; Value y02_80131 = c[2]; Value y12_80132 = c[3]; Value d_80133 = c[4]; Value c2_80134 = c[5]; Value k_80135 = c[6]; 
(void)({ const Value t180946 = self; ({ const Value t180947[] = {listed({listed({X02_80129, y02_80131, d_80133}), listed({X12_80130, y02_80131, d_80133}), listed({X12_80130, y12_80132, d_80133}), listed({X02_80129, y12_80132, d_80133})}), c2_80134, k_80135}; invoke(t180946, NM(641), SITE(119286), t180947, uint32_t(3)); }); });
return undefined;
}
// washing 103191
Value w13337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80493 = c[0]; Value X12_80494 = c[1]; Value d_80495 = c[2]; Value y_80496 = c[3]; Value t181597 = c[4]; if (t181597.undef()) t181597 = Value(0.0); Value y02_80497 = t181597; 
for (Walk t181598(listed({X02_80493, X12_80494})); t181598.next();) { Value X_80501 = t181598.now();
(void)({ const Value t181599 = self; ({ const Value t181600[] = {X_80501, d_80495, y02_80497, add(y_80496, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181599, NM(460), SITE(119604), t181600, uint32_t(6)); }); });
}
(void)({ const Value t181601 = self; ({ const Value t181602[] = {X02_80493, y_80496, d_80495, X12_80494, Value((num(y_80496) - 0.04)), d_80495, Value(0.02), get(G.C2_3305, NM(203), SITE(119605))}; invoke(t181601, NM(573), SITE(119606), t181602, uint32_t(8)); }); });
Value x_80498 = add(X02_80493, Value(0.15)); double i_80499 = 0.0;
Value l_80500 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t181603 = x_80498; less(t181603, Value((num(X12_80494) - 0.3)), 0); })) {
{
double w_80502 = ((Jmod(i_80499, 3.0) == 1.0) ? 1.0 : 0.5); double h4_80503 = ((Jmod(i_80499, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_80504 = element(l_80500, Jmod((Jmod((i_80499 + Jround(num(X02_80493))), 6.0) + 6.0), 6.0));
if (less(add(x_80498, Value(w_80502)), X12_80494, 1)) {
break;
}
(void)({ const Value t181604 = self; ({ const Value t181605[] = {listed({listed({x_80498, Value(({ double t181606 = (num(y_80496) - h4_80503); (t181606 - (0.03 * double(i32(i_80499) & i32(1.0)))); })), Value((num(d_80495) - 0.04))}), listed({add(x_80498, Value(w_80502)), Value(({ double t181607 = (num(y_80496) - h4_80503); (t181607 + (0.04 * double(i32(i_80499) & i32(1.0)))); })), add(d_80495, Value(0.03))}), listed({add(x_80498, Value(w_80502)), y_80496, d_80495}), listed({x_80498, y_80496, d_80495})}), c2_80504}; invoke(t181604, NM(641), SITE(119607), t181605, uint32_t(2)); }); });
if (!(Jmod(i_80499, 3.0) == 1.0)) {
for (Walk t181608(listed({Value((-0.12)), Value(w_80502)})); t181608.next();) { Value e_80505 = t181608.now();
(void)({ const Value t181609 = self; ({ const Value t181610[] = {add(x_80498, e_80505), add(add(x_80498, e_80505), Value(0.12)), Value((num(y_80496) - 0.3)), Value((num(y_80496) - 0.04)), d_80495, ({ const Value t181611[] = {c2_80504, Value(0.92)}; call(G.dim6_3304, undefined, t181611, uint32_t(2)); })}; invoke(t181609, NM(341), SITE(119608), t181610, uint32_t(6)); }); });
}
}
(void)(x_80498 = add(x_80498, Value((w_80502 + 0.28))));
(i_80499 = (i_80499 + 1.0));
}
}
return undefined;
}
// up 104487
Value w13441(const Call& c) { (void)c;     Value X_81165 = c[0]; 
return (less(X_81165, Value(200.0), 0) ? TX(8741) : TX(2405));
}
// function 105119
Value w13457(const Call& c) { (void)c;   const Value s2_81226 = c.fn->held_()[0];  Value a2_81233 = c[0]; Value b_81234 = c[1]; 
return Value(({ double t183763 = std::fabs((num(get(a2_81233, NM(83), SITE(120688))) - num(s2_81226))); (t183763 - std::fabs((num(get(b_81234, NM(83), SITE(120689))) - num(s2_81226)))); }));
}
// function 105996
Value w13571(const Call& c) { (void)c;     Value f3_81762 = c[0]; 
return add(get(f3_81762, NM(1675), SITE(121342)), Value(0.8));
}
// left 106576
bool f13733(Value t0_82624, Value budget_82623) { 
return less(Value((num(({ const Value t185787 = global(NM(1026), SITE(121993)); invoke(t185787, NM(937), SITE(121994), nullptr, uint32_t(0)); })) - num(t0_82624))), budget_82623, 0);
}
// area4 106970
Value w13789(const Call& c) { (void)c;     Value p_82916 = c[0]; 
double a2_82917 = 0.0;
{ double i_82918 = 0.0; double j_82919 = (num(lengthOf(p_82916, SITE(122473))) - 1.0);
for (; ({ double t186238 = i_82918; less(Value(t186238), lengthOf(p_82916, SITE(122474)), 0); }); (void)(j_82919 = ({ const double t186236 = i_82918; i_82918 = (t186236 + 1.0); t186236; }))) {
(void)(a2_82917 = ({ double t186242 = a2_82917; (t186242 + ({ double t186241 = ({ Value t186239 = element(element(p_82916, j_82919), 0.0); (num(t186239) * num(element(element(p_82916, i_82918), 1.0))); }); (t186241 - ({ Value t186240 = element(element(p_82916, i_82918), 0.0); (num(t186240) * num(element(element(p_82916, j_82919), 1.0))); })); })); }));
} }
return Value((a2_82917 / 2.0));
}
// d 107435
double f13808(Value q2_82989, Value b_82985, Value a2_82984, Value keep4_82986) { 
return (({ double t186372 = ({ double t186368 = ({ Value t186366 = element(b_82985, 0.0); (num(t186366) - num(element(a2_82984, 0.0))); }); (t186368 * ({ Value t186367 = element(q2_82989, 1.0); (num(t186367) - num(element(a2_82984, 1.0))); })); }); (t186372 - ({ double t186371 = ({ Value t186369 = element(b_82985, 1.0); (num(t186369) - num(element(a2_82984, 1.0))); }); (t186371 * ({ Value t186370 = element(q2_82989, 0.0); (num(t186370) - num(element(a2_82984, 0.0))); })); })); }) * num(keep4_82986));
}
// mark 108795
Value w13886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83185 = c[0]; Value x_83186 = c[1]; Value dark5_83187 = c[2]; Value kind3_83188 = c[3]; 
Value M7_83189 = get(self, NM(1300), SITE(122808));
if (((((less(n3_83185, Value(0.0), 3) && ({ Value t186703 = element(M7_83189, ((num(n3_83185) * 4.0) + 3.0)); equal(t186703, add(kind3_83188, Value(1.0))); })) && (std::fabs((num(element(M7_83189, ((num(n3_83185) * 4.0) + 2.0))) - num(dark5_83187))) < 0.12)) && less(x_83186, Value((num(element(M7_83189, ((num(n3_83185) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_83186) - num(element(M7_83189, ((num(n3_83185) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t186705 = ((num(n3_83185) * 4.0) + 1.0); ({ const double t186704 = Jmax(num(element(M7_83189, ((num(n3_83185) * 4.0) + 1.0))), num(x_83186)); put(M7_83189, Value(t186705), Value(t186704)); t186704; }); });
return n3_83185;
}
}
Value from3_83190 = (((less(n3_83185, Value(0.0), 3) && ({ Value t186706 = element(M7_83189, ((num(n3_83185) * 4.0) + 3.0)); equal(t186706, add(kind3_83188, Value(1.0))); })) && ((num(x_83186) - num(element(M7_83189, ((num(n3_83185) * 4.0) + 1.0)))) < 6.0)) ? element(M7_83189, ((num(n3_83185) * 4.0) + 1.0)) : Value((num(x_83186) - 0.12)));
(void)(n3_83185 = get(self, NM(1), SITE(122809)));
(void)({ const double t186708 = ({ Value t186707 = add(get(self, NM(1), SITE(122810)), Value(1.0)); Jmod(num(t186707), G.NM3_3471); }); set(self, NM(1), Value(t186708), SITE(122811)); t186708; });
(void)({ const Value t186709 = from3_83190; put(M7_83189, Value((num(n3_83185) * 4.0)), t186709); t186709; });
(void)({ const Value t186710 = x_83186; put(M7_83189, Value(((num(n3_83185) * 4.0) + 1.0)), t186710); t186710; });
(void)({ const Value t186711 = dark5_83187; put(M7_83189, Value(((num(n3_83185) * 4.0) + 2.0)), t186711); t186711; });
(void)({ double t186713 = ((num(n3_83185) * 4.0) + 3.0); ({ const Value t186712 = add(kind3_83188, Value(1.0)); put(M7_83189, Value(t186713), t186712); t186712; }); });
return n3_83185;
}
// function 110726
Value w13999(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value M7_83633 = c.fn->held_()[0]; const Value w_83622 = c.fn->held_()[1]; const Value D9_83620 = c.fn->held_()[2]; const Value side7_83685 = c.fn->held_()[3]; const Value lines4_83648 = c.fn->held_()[4]; const Value at14_83647 = c.fn->held_()[5]; const Value seen2_83649 = c.fn->held_()[6]; const Value oy_83627 = c.fn->held_()[7];  Value p_83687 = c[0]; 
Value l_83688 = Value(array()); Value cut3_83689 = (truthy(M7_83633) ? null : ({ const Value t188196[] = {w_83622, get(p_83687, NM(77), SITE(124039))}; call(G.front4_3257, undefined, t188196, uint32_t(2)); })); Value dale_83690 = ({ const Value t188197[] = {w_83622, get(p_83687, NM(77), SITE(124040))}; call(G.at8_3282, undefined, t188197, uint32_t(2)); });
for (Walk t188198(D9_83620); t188198.next();) { Value d0_83691 = t188198.now();
{
Value d_83692 = ((equal(d0_83691, Value(1.7)) && !equal(cut3_83689, null)) ? ({ const Value t188199[] = {cut3_83689}; call(G.wing_3256, undefined, t188199, uint32_t(1)); }) : d0_83691);
Value e_83693 = (less(side7_83685, Value(0.0), 0) ? get(p_83687, NM(1662), SITE(124041)) : get(p_83687, NM(1663), SITE(124042))); Value z_83694 = ({ const Value t188200 = self; ({ const Value t188201[] = {p_83687, Value((num(side7_83685) * num(add(e_83693, d_83692))))}; invoke(t188200, NM(3094), SITE(124043), t188201, uint32_t(2)); }); });
Value h4_83695 = ({ const Value t188202 = self; ({ const Value t188203[] = {p_83687, side7_83685, add(e_83693, d_83692), z_83694}; invoke(t188202, NM(757), SITE(124044), t188203, uint32_t(4)); }); }); Value wet7_83696 = null;
if (truthy(({ const bool t188205 = (less(d_83692, Value(0.6), 0) && !truthy(dale_83690)); !t188205 ? Value(t188205) : ({ const Value t188204 = M7_83633; truthy(t188204) ? t188204 : Value(!truthy(get(p_83687, NM(1778), SITE(124045)))); }); }))) {
(void)(h4_83695 = Value((num(get(p_83687, NM(200), SITE(124046))) - 0.02)));
}
if (({ Value t188206 = h4_83695; less(t188206, Value((num(get(p_83687, NM(200), SITE(124047))) - 890.0)), 0); })) {
(void)(h4_83695 = Value((num(get(p_83687, NM(200), SITE(124048))) - 890.0)));
}
if (less(side7_83685, Value(0.0), 0)) {
{
(void)(wet7_83696 = ({ const Value t188207 = self; ({ const Value t188208[] = {get(p_83687, NM(77), SITE(124049)), z_83694, h4_83695, Value(true)}; invoke(t188207, NM(1469), SITE(124050), t188208, uint32_t(4)); }); }));
if (truthy(({ const bool t188210 = (!equal(wet7_83696, null) && less(z_83694, Value(90.0), 0)); !t188210 ? Value(t188210) : ({ const Value t188209[] = {w_83622, get(p_83687, NM(77), SITE(124051))}; call(G.ditch_3558, undefined, t188209, uint32_t(2)); }); }))) {
(void)(wet7_83696 = null);
}
if (!equal(wet7_83696, null)) {
(void)(h4_83695 = wet7_83696);
}
}
} else {
if ((!truthy(M7_83633) && less(({ const Value t188211 = get(self, NM(78), SITE(124052)); ({ const Value t188212[] = {get(p_83687, NM(77), SITE(124053)), z_83694, Value(1.0)}; invoke(t188211, NM(306), SITE(124054), t188212, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_83696 = ({ const Value t188213 = self; ({ const Value t188214[] = {get(p_83687, NM(77), SITE(124055)), z_83694, h4_83695, Value(true)}; invoke(t188213, NM(1469), SITE(124056), t188214, uint32_t(4)); }); }));
if (!equal(wet7_83696, null)) {
(void)(h4_83695 = wet7_83696);
}
}
}
}
if (truthy(({ const Value t188215 = get(p_83687, NM(1778), SITE(124057)); !truthy(t188215) ? t188215 : M7_83633; }))) {
{
(void)(h4_83695 = ({ const Value t188216 = get(self, NM(325), SITE(124058)); ({ const Value t188217[] = {M7_83633, p_83687, z_83694, d_83692, h4_83695}; invoke(t188216, NM(1345), SITE(124059), t188217, uint32_t(5)); }); }));
(void)(wet7_83696 = null);
}
} else {
if (truthy(({ const Value t188218 = get(p_83687, NM(1778), SITE(124060)); !truthy(t188218) ? t188218 : Value(less(d_83692, Value(60.0), 0)); }))) {
(void)(wet7_83696 = null);
} else {
if (truthy(({ const Value t188219 = M7_83633; !truthy(t188219) ? t188219 : Value(less(d_83692, Value(0.4), 1)); }))) {
{
(void)(h4_83695 = ({ const Value t188220 = get(self, NM(325), SITE(124061)); ({ const Value t188221[] = {M7_83633, p_83687, d_83692, h4_83695}; invoke(t188220, NM(380), SITE(124062), t188221, uint32_t(4)); }); }));
for (Walk t188222(get(M7_83633, NM(3128), SITE(124063))); t188222.next();) { Value q2_83698 = t188222.now();
if (({ double t188226 = ({ double t188225 = ({ Value t188223 = get(p_83687, NM(77), SITE(124064)); (num(t188223) - num(get(q2_83698, NM(1056), SITE(124065)))); }); Jhypot(t188225, ({ Value t188224 = (less(side7_83685, Value(0.0), 0) ? z_83694 : Value((63.7 - num(z_83694)))); (num(t188224) - num(get(q2_83698, NM(1619), SITE(124066)))); })); }); (t188226 < (num(get(q2_83698, NM(90), SITE(124067))) - 5.0)); })) {
(void)(h4_83695 = Value((({ Value t188227 = h4_83695; Jmin(num(t188227), num(get(p_83687, NM(200), SITE(124068)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_83697 = ((((equal(wet7_83696, null) && !truthy(get(w_83622, NM(92), SITE(124076)))) && less(z_83694, Value(78.0), 1)) && !(less(side7_83685, Value(0.0), 0) && !equal(({ const Value t188234 = self; ({ const Value t188235[] = {get(p_83687, NM(77), SITE(124077)), z_83694, h4_83695}; invoke(t188234, NM(1469), SITE(124078), t188235, uint32_t(3)); }); }), null))) ? ({ Value t188233 = ({ const Value t188228 = self; ({ const Value t188229[] = {get(p_83687, NM(77), SITE(124069)), z_83694, h4_83695, side7_83685}; invoke(t188228, NM(896), SITE(124070), t188229, uint32_t(4)); }); }); (num(t188233) * (less(side7_83685, Value(0.0), 0) ? ({ double t188232 = f13998(get(p_83687, NM(77), SITE(124071)), z_83694, seen2_83649); (t188232 * num((truthy(lengthOf(lines4_83648, SITE(124075))) ? ({ const Value t188230 = get(self, NM(1065), SITE(124072)); ({ const Value t188231[] = {lines4_83648, get(p_83687, NM(77), SITE(124073)), z_83694}; invoke(t188230, NM(276), SITE(124074), t188231, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_83697 > 0.0)) {
(void)(h4_83695 = ({ Value t188237 = h4_83695; add(t188237, Value((wo2_83697 * (6.5 + (7.0 * num(({ const Value t188236[] = {get(w_83622, NM(106), SITE(124079)), Value(78.0), Value(Jround(num(get(p_83687, NM(77), SITE(124080))))), Value(double(i32(num(z_83694)) | i32(0.0)))}; call(G.hash_224, undefined, t188236, uint32_t(4)); }))))))); }));
}
(void)({ const Value t188238 = l_83688; ({ const Value t188239[] = {made(SHAPE(2003), {({ double t188240 = (num(side7_83685) * num(add(e_83693, d_83692))); f13994(p_83687, Value(t188240), h4_83695, oy_83627); }), h4_83695, wet7_83696, z_83694, d_83692, get(p_83687, NM(77), SITE(124081)), Value(wo2_83697)})}; invoke(t188238, NM(2), SITE(124082), t188239, uint32_t(1)); }); });
if ((equal(d0_83691, Value(1.7)) && !equal(cut3_83689, null))) {
{
Value q2_83699 = element(l_83688, (num(lengthOf(l_83688, SITE(124083))) - 1.0));
(void)({ const Value t188243 = ({ Obj* t188241 = object(3); copyInto(t188241, q2_83699); t188241->put(NM(182), Value((num(get(p_83687, NM(200), SITE(124084))) - 0.04))); t188241->put(NM(221), ({ double t188242 = (num(side7_83685) * num(add(e_83693, d_83692))); f13994(p_83687, Value(t188242), Value((num(get(p_83687, NM(200), SITE(124085))) - 0.04)), oy_83627); })); Value{t188241}; }); set(q2_83699, NM(450), t188243, SITE(124086)); t188243; });
}
}
}
}
(void)({ Value t188245 = (less(side7_83685, Value(0.0), 0) ? TX(6691) : TX(8798)); ({ const Value t188244 = get(element(l_83688, 0.0), NM(182), SITE(124087)); put(p_83687, t188245, t188244); t188244; }); });
(void)({ Value t188247 = (less(side7_83685, Value(0.0), 0) ? TX(8799) : TX(8800)); ({ const bool t188246 = !equal(get(element(l_83688, 0.0), NM(488), SITE(124088)), null); put(p_83687, t188247, Value(t188246)); t188246; }); });
return l_83688;
}
// post 111054
Value w14065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83950 = c[0]; Value p_83951 = c[1]; Value at14_83952 = c[2]; Value o_83953 = c[3]; Value w_83954 = c[4]; Box* h4_83955 = box(c[5]); Value d_83956 = c[6]; Value col_83957 = c[7]; Value t188476 = c[8]; if (t188476.undef()) t188476 = Value(0.0); Value up6_83958 = t188476; Value t188477 = c[9]; if (t188477.undef()) t188477 = Value(3.0); Value kind3_83959 = t188477; 
if (less(up6_83958, Value(0.0), 2)) {
{
double u_83968 = ({ Value t188480 = up6_83958; Jmin(Jmin(num(t188480), (-0.3)), (num(({ const Value t188478 = self; ({ const Value t188479[] = {p_83951, o_83953}; invoke(t188478, NM(2164), SITE(124384), t188479, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_83955->v = ({ Value t188481 = h4_83955->v; add(t188481, Value((num(up6_83958) - u_83968))); }));
(void)(up6_83958 = Value(u_83968));
}
}
Value y_83960 = ({ Value t188482 = get(p_83951, NM(200), SITE(124385)); add(t188482, up6_83958); }); Value a2_83961 = ({ const Value t188483[] = {p_83951, Value((num(o_83953) - (num(w_83954) / 2.0))), y_83960}; call(at14_83952, undefined, t188483, uint32_t(3)); }); Value b_83962 = ({ const Value t188484[] = {p_83951, add(o_83953, Value((num(w_83954) / 2.0))), y_83960}; call(at14_83952, undefined, t188484, uint32_t(3)); }); double dx_83963 = (num(get(p_83951, NM(115), SITE(124386))) * num(d_83956)); double dz_83964 = ((-num(get(p_83951, NM(128), SITE(124387)))) * num(d_83956));
(void)({ const Value t188485 = L3_83950; ({ const Value t188486[] = {a2_83961, b_83962, f14066(b_83962, h4_83955), f14066(a2_83961, h4_83955), f14068(col_83957, (equal(kind3_83959, Value(2.0)) ? 1.0 : 0.86)), kind3_83959}; invoke(t188485, NM(1623), SITE(124388), t188486, uint32_t(6)); }); });
if (less(o_83953, Value(0.0), 1)) {
(void)({ const Value t188487 = L3_83950; ({ const Value t188488[] = {f14067(a2_83961, dx_83963, dz_83964), a2_83961, f14066(a2_83961, h4_83955), f14066(f14067(a2_83961, dx_83963, dz_83964), h4_83955), f14068(col_83957, (equal(kind3_83959, Value(2.0)) ? 1.0 : 0.72)), kind3_83959}; invoke(t188487, NM(1623), SITE(124389), t188488, uint32_t(6)); }); });
} else {
(void)({ const Value t188489 = L3_83950; ({ const Value t188490[] = {b_83962, f14067(b_83962, dx_83963, dz_83964), f14066(f14067(b_83962, dx_83963, dz_83964), h4_83955), f14066(b_83962, h4_83955), f14068(col_83957, (equal(kind3_83959, Value(2.0)) ? 1.0 : 0.72)), kind3_83959}; invoke(t188489, NM(1623), SITE(124390), t188490, uint32_t(6)); }); });
}
(void)({ const Value t188491 = L3_83950; ({ const Value t188492[] = {f14066(a2_83961, h4_83955), f14066(b_83962, h4_83955), f14066(f14067(b_83962, dx_83963, dz_83964), h4_83955), f14066(f14067(a2_83961, dx_83963, dz_83964), h4_83955), f14068(col_83957, 1.06), kind3_83959}; invoke(t188491, NM(1623), SITE(124391), t188492, uint32_t(6)); }); });
if (less(up6_83958, Value(0.0), 1)) {
(void)({ const Value t188493 = L3_83950; ({ const Value t188494[] = {f14067(a2_83961, dx_83963, dz_83964), f14067(b_83962, dx_83963, dz_83964), b_83962, a2_83961, f14068(col_83957, 0.5), kind3_83959}; invoke(t188493, NM(1623), SITE(124392), t188494, uint32_t(6)); }); });
}
return undefined;
}
// function 111322
Value w14123(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_84262 = c.fn->held_()[0]; const Value out10_84223 = c.fn->held_()[1]; const Value p_84263 = c.fn->held_()[2]; const Value side7_84249 = c.fn->held_()[3]; const Value lat2_84266 = c.fn->held_()[4]; const Value h4_84268 = c.fn->held_()[5]; const Value w_84229 = c.fn->held_()[6];  const Value t189123 = listOf(c[0]); Value a3_84291 = element(t189123, 0.0); Value b2_84292 = element(t189123, 1.0); 
return Value(({ double t189128 = std::fabs((num(({ const Value t189124 = self; ({ const Value t189125[] = {(truthy(b2_84292) ? ({ const Value t189126 = self; ({ const Value t189127[] = {add(X_84262, b2_84292), out10_84223}; invoke(t189126, NM(173), SITE(124859), t189127, uint32_t(2)); }); }) : p_84263), side7_84249, add(Value(std::fabs(num(lat2_84266))), a3_84291), add(X_84262, b2_84292)}; invoke(t189124, NM(1164), SITE(124860), t189125, uint32_t(4)); }); })) - num(h4_84268))); (t189128 > (equal(get(get(w_84229, NM(78), SITE(124861)), NM(49), SITE(124862)), TX(34)) ? 4.0 : 7.0)); }));
}
// at14 111818
Value w14181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_84701 = c.fn->held_()[0]; const Value c2_84698 = c.fn->held_()[1]; const Value p_84695 = c.fn->held_()[2]; const Value l0_84702 = c.fn->held_()[3]; const Value q2_84699 = c.fn->held_()[4]; const Value flip4_84697 = c.fn->held_()[5]; const Value out10_84694 = c.fn->held_()[6]; const Value i_84693 = c.fn->held_()[7]; const Value ground5_84696 = c.fn->held_()[8]; const Value w_84700 = c.fn->held_()[9];  Value e_84707 = c[0]; 
double u_84708 = (num(e_84707) / num(n3_84701)); Value x_84709 = ({ const Value t190080[] = {get(c2_84698, NM(222), SITE(126045)), get(c2_84698, NM(223), SITE(126046)), Value(u_84708)}; call(G.mix3_221, undefined, t190080, uint32_t(3)); }); Value X_84710 = ({ Value t190082 = get(p_84695, NM(7), SITE(126047)); add(t190082, Value(({ Value t190081 = get(p_84695, NM(128), SITE(126048)); (num(t190081) * num(add(l0_84702, x_84709))); }))); }); Value Z6_84711 = ({ Value t190084 = get(p_84695, NM(108), SITE(126049)); add(t190084, Value(({ Value t190083 = get(p_84695, NM(115), SITE(126050)); (num(t190083) * num(add(l0_84702, x_84709))); }))); }); Value s2_84712 = ({ Value t190086 = get(q2_84699, NM(77), SITE(126051)); add(t190086, (truthy(flip4_84697) ? Value((num(({ Value t190085 = get(c2_84698, NM(222), SITE(126052)); add(t190085, get(c2_84698, NM(223), SITE(126053))); })) - num(x_84709))) : x_84709)); });
return listed({X_84710, add(Value(({ double t190096 = ({ Value t190089 = ({ const Value t190087 = self; ({ const Value t190088[] = {out10_84694, X_84710, Z6_84711, get(i_84693, NM(83), SITE(126054))}; invoke(t190087, NM(423), SITE(126055), t190088, uint32_t(4)); }); }); (num(t190089) - num(get(out10_84694, NM(8), SITE(126056)))); }); (t190096 - num((truthy(get(i_84693, NM(634), SITE(126065))) ? add(ground5_84696, Value((equal(get(i_84693, NM(56), SITE(126059)), TX(4185)) ? 0.25 : (truthy(({ const Value t190090 = G.SEATED_3578; ({ const Value t190091[] = {get(q2_84699, NM(64), SITE(126057))}; invoke(t190090, NM(57), SITE(126058), t190091, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_84699, NM(108), SITE(126064)), Value(53.0), 0) ? ({ const Value t190092 = w_84700; ({ const Value t190093[] = {s2_84712}; invoke(t190092, NM(40), SITE(126060), t190093, uint32_t(1)); }); }) : ({ const Value t190094 = get(self, NM(3091), SITE(126061)); ({ const Value t190095[] = {s2_84712, get(q2_84699, NM(108), SITE(126062))}; invoke(t190094, NM(53), SITE(126063), t190095, uint32_t(2)); }); }))))); })), ground5_84696), Z6_84711, Value((truthy(flip4_84697) ? (1.0 - u_84708) : u_84708))});
}
// quad2 111886
Value f14196(Value L3_84821, Value a2_84822, Value b_84823, Value y02_84824, Value y12_84825, double ua_84826, double ub_84827, Value c2_84796) { 
double va_84828 = ({ double t190262 = (num(get(c2_84796, NM(225), SITE(126203))) - num(y02_84824)); (t190262 / ({ Value t190261 = get(c2_84796, NM(225), SITE(126204)); (num(t190261) - num(get(c2_84796, NM(224), SITE(126205)))); })); }); double vb_84829 = ({ double t190264 = (num(get(c2_84796, NM(225), SITE(126206))) - num(y12_84825)); (t190264 / ({ Value t190263 = get(c2_84796, NM(225), SITE(126207)); (num(t190263) - num(get(c2_84796, NM(224), SITE(126208)))); })); });
(void)({ const Value t190265 = L3_84821; ({ const Value t190266[] = {element(a2_84822, 0.0), add(element(a2_84822, 2.0), y02_84824), element(a2_84822, 1.0), Value(ua_84826), Value(va_84828), element(b_84823, 0.0), add(element(b_84823, 2.0), y02_84824), element(b_84823, 1.0), Value(ub_84827), Value(va_84828), element(b_84823, 0.0), add(element(b_84823, 2.0), y12_84825), element(b_84823, 1.0), Value(ub_84827), Value(vb_84829), element(a2_84822, 0.0), add(element(a2_84822, 2.0), y02_84824), element(a2_84822, 1.0), Value(ua_84826), Value(va_84828), element(b_84823, 0.0), add(element(b_84823, 2.0), y12_84825), element(b_84823, 1.0), Value(ub_84827), Value(vb_84829), element(a2_84822, 0.0), add(element(a2_84822, 2.0), y12_84825), element(a2_84822, 1.0), Value(ua_84826), Value(vb_84829)}; invoke(t190265, NM(2), SITE(126209), t190266, uint32_t(30)); }); });
return undefined;
}
// function 112453
Value w14244(const Call& c) { (void)c;     Value e_85160 = c[0]; 
return listed({get(e_85160, NM(110), SITE(127142)), get(e_85160, NM(2193), SITE(127143))});
}
// over 114305
Value w14343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85537 = c[0]; 
(void)({ const Value t191906 = P14_85537; ({ const Value t191907[] = {({ const Value t191908[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3625, undefined, t191908, uint32_t(5)); }), TX(2503)}; invoke(t191906, NM(96), SITE(127542), t191907, uint32_t(2)); }); });
return undefined;
}
// lid 114618
Value w14368(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85586 = c[0]; 
(void)({ const Value t192192[] = {P14_85586, G.PATOKA_3665, ({ const Value t192193 = get(get(P14_85586, NM(112), SITE(127628)), NM(561), SITE(127629)); truthy(t192193) ? t192193 : TX(285); })}; call(G.livery_3658, undefined, t192192, uint32_t(3)); });
(void)({ const Value t192194 = P14_85586; ({ const Value t192195[] = {({ const Value t192196[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192196, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t192194, NM(236), SITE(127630), t192195, uint32_t(4)); }); });
return undefined;
}
// face 117055
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86024 = c[0]; 
(void)({ const Value t194741 = P14_86024; ({ const Value t194742[] = {({ const Value t194743[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3625, undefined, t194743, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194741, NM(181), SITE(128357), t194742, uint32_t(3)); }); });
return undefined;
}
// function 119597
Value w14729(const Call& c) { (void)c;   const Value x_86545 = c.fn->held_()[0]; const Value z_86547 = c.fn->held_()[1]; const Value y_86546 = c.fn->held_()[2];  Value t_86552 = c[0]; 
Value h4_86553 = ({ const Value t198450 = t_86552; ({ const Value t198451[] = {TX(1396)}; invoke(t198450, NM(1057), SITE(129582), t198451, uint32_t(1)); }); }); const Value t198458 = listOf(({ const Value t198456 = ({ const Value t198454 = ({ const Value t198452 = t_86552; ({ const Value t198453[] = {TX(1396), TX(2)}; invoke(t198452, NM(1534), SITE(129583), t198453, uint32_t(2)); }); }); ({ const Value t198455[] = {TX(1)}; invoke(t198454, NM(20), SITE(129584), t198455, uint32_t(1)); }); }); ({ const Value t198457[] = {global(NM(1041), SITE(129585))}; invoke(t198456, NM(16), SITE(129586), t198457, uint32_t(1)); }); })); Value a2_86554 = element(t198458, 0.0); Value b_86555 = element(t198458, 1.0);
return glue({add(x_86545, Value((num(a2_86554) * num(z_86547)))), TX(1), add(y_86546, Value((num(b_86555) * num(z_86547)))), (truthy(h4_86553) ? TX(1396) : TX(2))});
}
// bonnet 122968
Value w14866(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87404 = c[0]; 
(void)({ const Value t205338 = P14_87404; ({ const Value t205339[] = {({ const Value t205340[] = {TX(10771)}; call(G.run4_3782, undefined, t205340, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205338, NM(1799), SITE(131913), t205339, uint32_t(4)); }); });
(void)({ const Value t205341 = P14_87404; ({ const Value t205342[] = {({ const Value t205343[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3783, undefined, t205343, uint32_t(3)); }), TX(2524)}; invoke(t205341, NM(96), SITE(131914), t205342, uint32_t(2)); }); });
(void)({ const Value t205344 = P14_87404; ({ const Value t205345[] = {({ const Value t205346[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3783, undefined, t205346, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2524)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205344, NM(1800), SITE(131915), t205345, uint32_t(4)); }); });
(void)({ const Value t205347 = P14_87404; ({ const Value t205348[] = {({ const Value t205349[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3783, undefined, t205349, uint32_t(3)); }), TX(2524)}; invoke(t205347, NM(96), SITE(131916), t205348, uint32_t(2)); }); });
(void)({ const Value t205350 = P14_87404; ({ const Value t205351[] = {({ const Value t205352[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3783, undefined, t205352, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205350, NM(1800), SITE(131917), t205351, uint32_t(4)); }); });
Value h4_87405 = ({ const Value t205353[] = {TX(10772)}; call(G.half2_3779, undefined, t205353, uint32_t(1)); });
(void)({ const Value t205354 = P14_87404; ({ const Value t205355[] = {h4_87405, TX(1423)}; invoke(t205354, NM(181), SITE(131918), t205355, uint32_t(2)); }); });
(void)({ const Value t205356 = P14_87404; ({ const Value t205357[] = {h4_87405, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205356, NM(236), SITE(131919), t205357, uint32_t(4)); }); });
(void)({ const Value t205358 = P14_87404; ({ const Value t205359[] = {h4_87405, Value(0.4), TX(1424), Value(0.5)}; invoke(t205358, NM(183), SITE(131920), t205359, uint32_t(4)); }); });
return undefined;
}
// band4 123509
Value w14892(const Call& c) { (void)c;     Value P14_87537 = c[0]; Value d_87538 = c[1]; Value y02_87539 = c[2]; Value ym_87540 = c[3]; Value y12_87541 = c[4]; Value col_87542 = c[5]; Value a2_87543 = c[6]; 
return ({ const Value t206299 = P14_87537; ({ const Value t206300[] = {d_87538, y02_87539, y12_87541, listed({listed({Value(0.0), col_87542, Value(0.0)}), listed({Value(({ double t206301 = (num(ym_87540) - num(y02_87539)); (t206301 / (num(y12_87541) - num(y02_87539))); })), col_87542, a2_87543}), listed({Value(1.0), col_87542, Value(0.0)})})}; invoke(t206299, NM(236), SITE(132239), t206300, uint32_t(4)); }); });
}
// bonnet 123664
Value w14901(const Call& c) { (void)c;     Value P14_87603 = c[0]; 
(void)({ const Value t206530 = P14_87603; ({ const Value t206531[] = {TX(10981), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206530, NM(236), SITE(132325), t206531, uint32_t(4)); }); });
(void)({ const Value t206532 = P14_87603; ({ const Value t206533[] = {TX(10982), Value(0.9), TX(1424), Value(1.0)}; invoke(t206532, NM(183), SITE(132326), t206533, uint32_t(4)); }); });
(void)({ const Value t206534 = P14_87603; ({ const Value t206535[] = {TX(10983), Value(0.9), TX(1424), Value(1.0)}; invoke(t206534, NM(183), SITE(132327), t206535, uint32_t(4)); }); });
return undefined;
}
// function 124902
Value w14949(const Call& c) { (void)c;     const Value t208722 = listOf(c[0]); Value q2_87857 = element(t208722, 0.0); Value a2_87858 = element(t208722, 1.0); 
return listed({q2_87857, (less(a2_87858, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87858)))});
}
// dash 124976
Value w14951(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87876 = c[0]; 
Value H6_87877 = TX(11499);
(void)({ const Value t208747 = P14_87876; ({ const Value t208748[] = {H6_87877, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t208747, NM(181), SITE(133233), t208748, uint32_t(2)); }); });
(void)({ const Value t208749 = P14_87876; ({ const Value t208750[] = {H6_87877, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t208749, NM(236), SITE(133234), t208750, uint32_t(4)); }); });
(void)({ const Value t208751 = P14_87876; ({ const Value t208752[] = {TX(11500), Value(0.4), TX(1424), Value(0.8)}; invoke(t208751, NM(183), SITE(133235), t208752, uint32_t(4)); }); });
Value F6_87878 = TX(11501);
(void)({ const Value t208753 = P14_87876; ({ const Value t208754[] = {F6_87878, TX(1424)}; invoke(t208753, NM(181), SITE(133236), t208754, uint32_t(2)); }); });
(void)({ const Value t208755 = P14_87876; ({ const Value t208756[] = {F6_87878, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t208755, NM(183), SITE(133237), t208756, uint32_t(4)); }); });
for (Walk t208757(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(45)})})); t208757.next();) { const Value t208758 = listOf(t208757.now()); Value y_87880 = element(t208758, 0.0); Value c2_87881 = element(t208758, 1.0);
{
(void)({ const Value t208759 = P14_87876; ({ const Value t208760[] = {({ const Value t208761[] = {Value((-14.0)), y_87880, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_3833, undefined, t208761, uint32_t(5)); }), TX(2503)}; invoke(t208759, NM(181), SITE(133238), t208760, uint32_t(2)); }); });
(void)({ const Value t208762 = P14_87876; ({ const Value t208763[] = {({ const Value t208764[] = {Value((-14.0)), y_87880, Value(0.8)}; call(G.ell_3832, undefined, t208764, uint32_t(3)); }), c2_87881}; invoke(t208762, NM(181), SITE(133239), t208763, uint32_t(2)); }); });
}
}
for (Walk t208765(listed({Value((-22.0)), Value((-26.0))})); t208765.next();) { Value y_87882 = t208765.now();
{
(void)({ const Value t208766 = P14_87876; ({ const Value t208767[] = {({ const Value t208768[] = {Value(14.0), y_87882, Value(1.1)}; call(G.ell_3832, undefined, t208768, uint32_t(3)); }), TX(45)}; invoke(t208766, NM(181), SITE(133240), t208767, uint32_t(2)); }); });
(void)({ const Value t208769 = P14_87876; ({ const Value t208770[] = {({ const Value t208771[] = {Value(14.0), y_87882, Value(1.1)}; call(G.ell_3832, undefined, t208771, uint32_t(3)); }), Value(0.3), TX(2542), Value(0.7)}; invoke(t208769, NM(183), SITE(133241), t208770, uint32_t(4)); }); });
}
}
Value Q2_87879 = TX(11502);
(void)({ const Value t208772 = P14_87876; ({ const Value t208773[] = {Q2_87879, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t208772, NM(181), SITE(133242), t208773, uint32_t(2)); }); });
(void)({ const Value t208774 = P14_87876; ({ const Value t208775[] = {Q2_87879, Value(0.6), TX(1424), Value(0.8)}; invoke(t208774, NM(183), SITE(133243), t208775, uint32_t(4)); }); });
(void)({ const Value t208776 = P14_87876; ({ const Value t208777[] = {({ const Value t208778[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_3833, undefined, t208778, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208776, NM(181), SITE(133244), t208777, uint32_t(2)); }); });
{ double i_87883 = 0.0;
for (; (i_87883 < 5.0); (i_87883 = (i_87883 + 1.0))) {
{
(void)({ const Value t208780 = P14_87876; ({ const Value t208781[] = {({ const Value t208782[] = {Value((-56.2)), Value(((-26.4) - (i_87883 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3833, undefined, t208782, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t208780, NM(181), SITE(133245), t208781, uint32_t(2)); }); });
(void)({ const Value t208783 = P14_87876; ({ const Value t208784[] = {({ const Value t208785[] = {Value((-53.8)), Value(((-26.4) - (i_87883 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3833, undefined, t208785, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208783, NM(181), SITE(133246), t208784, uint32_t(2)); }); });
}
} }
for (Walk t208786(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t208786.next();) { Value x_87884 = t208786.now();
for (Walk t208787(listed({Value((-26.6)), Value((-30.6))})); t208787.next();) { Value y_87885 = t208787.now();
{
(void)({ const Value t208788 = P14_87876; ({ const Value t208789[] = {({ const Value t208790[] = {x_87884, y_87885, Value(1.0)}; call(G.ell_3832, undefined, t208790, uint32_t(3)); }), TX(1424)}; invoke(t208788, NM(181), SITE(133247), t208789, uint32_t(2)); }); });
(void)({ const Value t208791 = P14_87876; ({ const Value t208792[] = {glue({TX(1643), x_87884, TX(1), y_87885, TX(11503)}), Value(0.6), TX(2542), Value(0.9)}; invoke(t208791, NM(183), SITE(133248), t208792, uint32_t(4)); }); });
}
}
}
for (Walk t208793(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t208793.next();) { const Value t208794 = listOf(t208793.now()); Value x_87886 = element(t208794, 0.0); Value y_87887 = element(t208794, 1.0);
{
(void)({ const Value t208795 = P14_87876; ({ const Value t208796[] = {({ const Value t208797[] = {x_87886, y_87887, Value(1.9)}; call(G.ell_3832, undefined, t208797, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208795, NM(181), SITE(133249), t208796, uint32_t(2)); }); });
(void)({ const Value t208798 = P14_87876; ({ const Value t208799[] = {({ const Value t208800[] = {x_87886, y_87887, Value(1.2)}; call(G.ell_3832, undefined, t208800, uint32_t(3)); }), TX(1424)}; invoke(t208798, NM(181), SITE(133250), t208799, uint32_t(2)); }); });
}
}
(void)({ const Value t208801 = P14_87876; ({ const Value t208802[] = {({ const Value t208803[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3832, undefined, t208803, uint32_t(3)); }), TX(45)}; invoke(t208801, NM(181), SITE(133251), t208802, uint32_t(2)); }); });
(void)({ const Value t208804 = P14_87876; ({ const Value t208805[] = {({ const Value t208806[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_3833, undefined, t208806, uint32_t(5)); }), TX(45)}; invoke(t208804, NM(181), SITE(133252), t208805, uint32_t(2)); }); });
(void)({ const Value t208807 = P14_87876; ({ const Value t208808[] = {({ const Value t208809[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_3833, undefined, t208809, uint32_t(5)); }), TX(45)}; invoke(t208807, NM(181), SITE(133253), t208808, uint32_t(2)); }); });
(void)({ const Value t208810 = P14_87876; ({ const Value t208811[] = {({ const Value t208812[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3832, undefined, t208812, uint32_t(3)); }), TX(45)}; invoke(t208810, NM(181), SITE(133254), t208811, uint32_t(2)); }); });
(void)({ const Value t208813 = P14_87876; ({ const Value t208814[] = {TX(11504), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t208813, NM(181), SITE(133255), t208814, uint32_t(2)); }); });
(void)({ const Value t208815 = P14_87876; ({ const Value t208816[] = {TX(11505), Value(1.6), TX(2542), Value(0.9)}; invoke(t208815, NM(183), SITE(133256), t208816, uint32_t(4)); }); });
(void)({ const Value t208817 = P14_87876; ({ const Value t208818[] = {({ const Value t208819[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_3833, undefined, t208819, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t208817, NM(181), SITE(133257), t208818, uint32_t(2)); }); });
(void)({ const Value t208820[] = {P14_87876, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3838, undefined, t208820, uint32_t(5)); });
return undefined;
}
// on2 125070
Value w14964(const Call& c) { (void)c;     Value P14_87949 = c[0]; Value kind3_87950 = c[1]; 
return Value((equal(get(get(P14_87949, NM(112), SITE(133290)), NM(204), SITE(133291)), TX(8809)) || less(({ const Value t208917 = ({ Value t208915; t208915 = ({ const Value t208916 = get(get(P14_87949, NM(112), SITE(133292)), NM(204), SITE(133293)); if (t208916.none()) goto L208914; element(t208916, kind3_87950); }); L208914: t208915; }); truthy(t208917) ? t208917 : Value(0.0); }), Value(0.3), 1)));
}
// bonnet 128780
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88904 = c[0]; 
Value d_88905 = ({ const Value t215369[] = {TX(12780)}; call(G.shut_3781, undefined, t215369, uint32_t(1)); });
(void)({ const Value t215370 = P14_88904; ({ const Value t215371[] = {d_88905}; invoke(t215370, NM(181), SITE(135775), t215371, uint32_t(1)); }); });
(void)({ const Value t215372 = P14_88904; ({ const Value t215373[] = {d_88905, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t215372, NM(236), SITE(135776), t215373, uint32_t(4)); }); });
(void)({ const Value t215374 = P14_88904; ({ const Value t215375[] = {({ const Value t215376[] = {TX(12781)}; call(G.run4_3782, undefined, t215376, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.55)}; invoke(t215374, NM(183), SITE(135777), t215375, uint32_t(4)); }); });
(void)({ const Value t215377 = P14_88904; ({ const Value t215378[] = {({ const Value t215379[] = {TX(12782)}; call(G.run4_3782, undefined, t215379, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.55)}; invoke(t215377, NM(183), SITE(135778), t215378, uint32_t(4)); }); });
(void)({ const Value t215380 = P14_88904; ({ const Value t215381[] = {({ const Value t215382[] = {TX(12783)}; call(G.run4_3782, undefined, t215382, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t215380, NM(183), SITE(135779), t215381, uint32_t(4)); }); });
return undefined;
}
// bonnet 129510
Value w15132(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89054 = c[0]; 
Value d_89055 = ({ const Value t216865[] = {TX(13060)}; call(G.shut_3781, undefined, t216865, uint32_t(1)); });
(void)({ const Value t216866 = P14_89054; ({ const Value t216867[] = {d_89055}; invoke(t216866, NM(181), SITE(136280), t216867, uint32_t(1)); }); });
(void)({ const Value t216868 = P14_89054; ({ const Value t216869[] = {d_89055, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216868, NM(236), SITE(136281), t216869, uint32_t(4)); }); });
(void)({ const Value t216870 = P14_89054; ({ const Value t216871[] = {({ const Value t216872[] = {TX(13061)}; call(G.run4_3782, undefined, t216872, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.6)}; invoke(t216870, NM(183), SITE(136282), t216871, uint32_t(4)); }); });
(void)({ const Value t216873 = P14_89054; ({ const Value t216874[] = {({ const Value t216875[] = {TX(13062)}; call(G.run4_3782, undefined, t216875, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.6)}; invoke(t216873, NM(183), SITE(136283), t216874, uint32_t(4)); }); });
return undefined;
}
// draw 130547
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89447 = c[0]; Value L3_89448 = c[1]; Value X_89449 = c[2]; 
const Value t218806 = listOf(({ const Value t218805[] = {P14_89447, L3_89448, X_89449, made(SHAPE(2082), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3953, undefined, t218805, uint32_t(4)); })); Value x_89450 = element(t218806, 0.0); Value y_89451 = element(t218806, 1.0);
for (Walk t218807(listed({Value(1.0), Value((-1.0))})); t218807.next();) { Value s2_89452 = t218807.now();
(void)({ const Value t218808[] = {P14_89447, listed({listed({Value((num(s2_89452) * 15.6)), Value((num(y_89451) * 0.56))}), listed({Value((num(s2_89452) * 26.0)), Value((num(y_89451) * 0.84))}), listed({Value((num(s2_89452) * 5.0)), Value((num(y_89451) * 0.84))}), listed({Value((num(s2_89452) * 13.6)), Value((num(y_89451) * 0.56))})}), made(SHAPE(2086), {Value(1.0), Value(1.7)})}; call(G.hole3_3957, undefined, t218808, uint32_t(3)); });
}
(void)({ const Value t218809[] = {P14_89447, listed({listed({Value((-7.0)), Value((num(y_89451) * 0.52))}), listed({Value(7.0), Value((num(y_89451) * 0.52))}), listed({Value(1.0), Value((num(y_89451) * 0.74))}), listed({Value((-1.0)), Value((num(y_89451) * 0.74))})}), made(SHAPE(2086), {Value(1.0), Value(1.7)})}; call(G.hole3_3957, undefined, t218809, uint32_t(3)); });
(void)({ const Value t218810[] = {P14_89447, listed({listed({Value(15.0), Value((num(y_89451) * 0.08))}), listed({Value(42.0), Value((num(y_89451) * 0.08))}), listed({Value(42.0), Value((num(y_89451) * 0.19))}), listed({Value(15.0), Value((num(y_89451) * 0.19))})}), made(SHAPE(2087), {Value(1.7)})}; call(G.hole3_3957, undefined, t218810, uint32_t(3)); });
(void)({ const Value t218811[] = {P14_89447, listed({listed({Value(42.0), Value((num(y_89451) * 0.905))}), listed({Value(66.0), Value((num(y_89451) * 0.905))}), listed({Value(66.0), Value((num(y_89451) * 0.955))}), listed({Value(42.0), Value((num(y_89451) * 0.955))})}), made(SHAPE(2086), {Value(1.0), Value(1.7)})}; call(G.hole3_3957, undefined, t218811, uint32_t(3)); });
(void)({ const Value t218812[] = {P14_89447, Value((num(x_89450) * 0.55)), Value((num(y_89451) * 0.34)), Value((num(y_89451) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_3958, undefined, t218812, uint32_t(8)); });
for (Walk t218813(listed({Value(0.8)})); t218813.next();) { Value e_89453 = t218813.now();
{
(void)({ const Value t218814 = P14_89447; ({ const Value t218815[] = {({ const Value t218816[] = {Value(((num(x_89450) * num(e_89453)) - 2.0)), Value((num(y_89451) - 9.0)), Value(((num(x_89450) * num(e_89453)) + 2.0)), Value((num(y_89451) - 5.0)), Value(1.9)}; call(G.box8_3959, undefined, t218816, uint32_t(5)); }), TX(1423)}; invoke(t218814, NM(96), SITE(136953), t218815, uint32_t(2)); }); });
(void)({ const Value t218817 = P14_89447; ({ const Value t218818[] = {glue({TX(1643), ({ const Value t218819[] = {Value(((num(x_89450) * num(e_89453)) - 1.4))}; call(G.N5_3949, undefined, t218819, uint32_t(1)); }), TX(1), ({ const Value t218820[] = {Value((num(y_89451) - 7.0))}; call(G.N5_3949, undefined, t218820, uint32_t(1)); }), TX(13353)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t218817, NM(1799), SITE(136954), t218818, uint32_t(4)); }); });
}
}
(void)({ const Value t218821[] = {P14_89447, ({ const Value t218822[] = {Value((num(x_89450) * 0.8)), Value(0.0), Value((num(x_89450) * 0.78)), Value((num(y_89451) - 12.0))}; call(G.two5_3962, undefined, t218822, uint32_t(4)); }), Value(0.18)}; call(G.fold_3955, undefined, t218821, uint32_t(3)); });
return undefined;
}
// Ride 131858
Value w15376(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4299;
}
// face4 132092
Value f15411(Value y_90372, Value z_90373, Value w0_90374, Value w1_90375, Value c2_90376, Value q2_90377, double o_90378, Value L3_90335, double g_90357, double back5_90345, Value C5_90340, Value U2_90338, Value V3_90339) { if (missing(o_90378)) o_90378 = 0.0; 
return ({ const Value t220849 = L3_90335; ({ const Value t220850[] = {f15409((g_90357 + (back5_90345 * o_90378)), y_90372, Value((-num(w0_90374))), C5_90340, U2_90338, V3_90339), f15409((g_90357 + (back5_90345 * o_90378)), y_90372, w0_90374, C5_90340, U2_90338, V3_90339), f15409((g_90357 + (back5_90345 * o_90378)), z_90373, w1_90375, C5_90340, U2_90338, V3_90339), f15409((g_90357 + (back5_90345 * o_90378)), z_90373, Value((-num(w1_90375))), C5_90340, U2_90338, V3_90339), c2_90376, q2_90377}; invoke(t220849, NM(1623), SITE(138262), t220850, uint32_t(6)); }); });
}
// function 132257
Value w15431(const Call& c) { (void)c;     Value a2_90459 = c[0]; Value b_90460 = c[1]; 
return Value(({ Value t221137 = get(b_90460, NM(95), SITE(138507)); (num(t221137) - num(get(a2_90459, NM(95), SITE(138508)))); }));
}
// P14 132362
Value w15440(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_90544 = num(c.fn->held_()[0]); const double jr_90543 = num(c.fn->held_()[1]);  Value x_90554 = c[0]; 
return listed({({ const Value t221259 = self; ({ const Value t221260[] = {x_90554, Value(jl_90544), Value(0.24)}; invoke(t221259, NM(53), SITE(138558), t221260, uint32_t(3)); }); }), ({ const Value t221261 = self; ({ const Value t221262[] = {x_90554, Value(jl_90544), Value(6.14)}; invoke(t221261, NM(53), SITE(138559), t221262, uint32_t(3)); }); }), ({ const Value t221263 = self; ({ const Value t221264[] = {x_90554, Value(jr_90543), Value(6.14)}; invoke(t221263, NM(53), SITE(138560), t221264, uint32_t(3)); }); }), ({ const Value t221265 = self; ({ const Value t221266[] = {x_90554, Value(jr_90543), Value(0.24)}; invoke(t221265, NM(53), SITE(138561), t221266, uint32_t(3)); }); })});
}
// function 132553
Value w15453(const Call& c) { (void)c;   const Value eye4_90658 = c.fn->held_()[0];  Value v_90660 = c[0]; Value i_90661 = c[1]; 
return Value((num(v_90660) - num(element(eye4_90658, i_90661))));
}
// function 133224
Value w15492(const Call& c) { Globals& G = *now_; (void)c;   const Value o_90963 = c.fn->held_()[0]; const Value H6_90956 = c.fn->held_()[1];   
return ({ const Value t222534[] = {o_90963, H6_90956}; call(G.stands2_4067, undefined, t222534, uint32_t(2)); });
}
// h4 133500
double f15523(double q3_91206, Box* i_91196, Value seed2_91190) { 
double s2_91207 = (std::sin(({ double t222960 = ((num(add(i_91196->v, Value(1.0))) * 12.99) + (q3_91206 * 78.23)); (t222960 + (num(seed2_91190) * 3.7)); })) * 43758.5);
return (s2_91207 - std::floor(s2_91207));
}
// function 134715
Value w15633(const Call& c) { (void)c;     Value l2_91812 = c[0]; 
return Value((equal(get(l2_91812, NM(56), SITE(141765)), TX(180)) || equal(get(l2_91812, NM(56), SITE(141766)), TX(1491))));
}
// mirror 135028
Value w15691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92118 = c[0]; 
const Value t225360 = self; needObject(t225360); Value P14_92119 = get(t225360, NM(630), SITE(142078)); Value O2_92120 = get(t225360, NM(3369), SITE(142079)); Value s2_92121 = get(t225360, NM(77), SITE(142080)); const Value t225361 = listOf(get(q2_92118, NM(53), SITE(142081))); Value u_92122 = element(t225361, 0.0); Value v_92123 = element(t225361, 1.0); const Value t225362 = listOf(get(q2_92118, NM(177), SITE(142082))); Value w_92124 = element(t225362, 0.0); Value h4_92125 = element(t225362, 1.0); Value col_92126 = ({ const Value t225363 = get(q2_92118, NM(173), SITE(142083)); truthy(t225363) ? t225363 : TX(1446); }); Value k_92127 = ({ const Value t225364 = get(q2_92118, NM(206), SITE(142084)); truthy(t225364) ? t225364 : Value(0.86); }); double e_92128 = (({ double t225365 = (1.0 - num(k_92127)); (t225365 * num(add(w_92124, h4_92125))); }) / 4.0); Value a2_92129 = ({ Value t225368 = ({ const Value t225366 = get(q2_92118, NM(381), SITE(142085)); truthy(t225366) ? t225366 : TX(51); }); f4680(t225368, w_92124, h4_92125, ({ const Value t225367 = get(q2_92118, NM(363), SITE(142086)); truthy(t225367) ? t225367 : Value(0.0); })); }); Value S37_92130 = Value(function(w15692, "S37", 1, {a2_92129, u_92122, v_92123, self}, 2));
if (truthy(get(q2_92118, NM(188), SITE(142087)))) {
{
Value t_92142 = ({ const Value t225369[] = {get(q2_92118, NM(188), SITE(142088))}; call(G.list3_4123, undefined, t225369, uint32_t(1)); }); double low9_92143 = num(add(({ const Value t225370 = global(NM(14), SITE(142089)); ({ Arr* t225371 = array(1); spread(t225371, ({ const Value t225372 = t_92142; ({ const Value t225373[] = {Value(function(w15694, "", 1, {}, 2))}; invoke(t225372, NM(16), SITE(142090), t225373, uint32_t(1)); }); })); const Value t225371r = invoke(t225370, NM(287), SITE(142091), t225371->a, uint32_t(t225371->n)); keep(t225371); t225371r; }); }), Value(2.3))); Value us_92144 = ({ const Value t225376 = ({ const Value t225374 = t_92142; ({ const Value t225375[] = {Value(function(w15695, "", 1, {Value(low9_92143)}, 2))}; invoke(t225374, NM(52), SITE(142092), t225375, uint32_t(1)); }); }); ({ const Value t225377[] = {Value(function(w15696, "", 1, {}, 2))}; invoke(t225376, NM(16), SITE(142093), t225377, uint32_t(1)); }); }); double b0_92145 = num(({ const Value t225378 = global(NM(14), SITE(142094)); ({ Arr* t225379 = array(1); spread(t225379, us_92144); const Value t225379r = invoke(t225378, NM(287), SITE(142095), t225379->a, uint32_t(t225379->n)); keep(t225379); t225379r; }); })); double b1_92146 = num(({ const Value t225380 = global(NM(14), SITE(142096)); ({ Arr* t225381 = array(1); spread(t225381, us_92144); const Value t225381r = invoke(t225380, NM(288), SITE(142097), t225381->a, uint32_t(t225381->n)); keep(t225381); t225381r; }); })); double n3_92147 = ((b1_92146 - b0_92145) * 0.36); Value m3_92148 = add(u_92122, Value((num(({ const Value t225382[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t225384 = ({ double t225383 = (b0_92145 - num(u_92122)); (t225383 + (num(w_92124) * 0.7)); }); (t225384 / (num(w_92124) * 0.7)); }))))}; call(G.mix11_4122, undefined, t225382, uint32_t(3)); })) * num(w_92124)))); double y_92149 = (num(v_92123) - (num(h4_92125) * 0.2)); Value g_92150 = ({ const Value t225385 = self; ({ const Value t225386[] = {Value(((b0_92145 + b1_92146) / 2.0))}; invoke(t225385, NM(13), SITE(142098), t225386, uint32_t(1)); }); });
Value sink_92151 = Value(function(w15697, "sink", 1, {self}, 2)); Value f3_92152 = ({ const Value t225387 = self; ({ const Value t225388[] = {listed({listed({Value(b0_92145), ({ const Value t225389[] = {Value(b0_92145)}; call(sink_92151, undefined, t225389, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_92148) - n3_92147)), Value(y_92149), Value(true)}), listed({add(m3_92148, Value(n3_92147)), Value(y_92149), Value(true)}), listed({Value(b1_92146), ({ const Value t225390[] = {Value(b1_92146)}; call(sink_92151, undefined, t225390, uint32_t(1)); }), Value(true)})})}; invoke(t225387, NM(221), SITE(142099), t225388, uint32_t(1)); }); });
(void)({ const Value t225391 = O2_92120; ({ const Value t225392[] = {f3_92152, ({ const Value t225393 = get(q2_92118, NM(997), SITE(142100)); truthy(t225393) ? t225393 : col_92126; })}; invoke(t225391, NM(181), SITE(142101), t225392, uint32_t(2)); }); });
(void)({ const Value t225394 = O2_92120; ({ const Value t225395[] = {f3_92152, Value((num(g_92150) - 1.0)), Value(y_92149), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t225394, NM(236), SITE(142102), t225395, uint32_t(4)); }); });
(void)({ const Value t225396 = O2_92120; ({ const Value t225397[] = {f3_92152, Value(0.35), TX(1424), Value(0.7)}; invoke(t225396, NM(183), SITE(142103), t225397, uint32_t(4)); }); });
}
}
Value shell5_92131 = ({ const Value t225398[] = {Value(0.0)}; call(S37_92130, undefined, t225398, uint32_t(1)); });
(void)({ const Value t225399 = O2_92120; ({ const Value t225400[] = {shell5_92131, col_92126}; invoke(t225399, NM(181), SITE(142104), t225400, uint32_t(2)); }); });
(void)({ const Value t225401 = O2_92120; ({ const Value t225402[] = {shell5_92131, Value((num(v_92123) - (num(h4_92125) / 2.0))), add(v_92123, Value((num(h4_92125) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t225401, NM(236), SITE(142105), t225402, uint32_t(4)); }); });
(void)({ const Value t225403 = O2_92120; ({ const Value t225404[] = {shell5_92131, Value(0.35), TX(1424), Value(0.8)}; invoke(t225403, NM(183), SITE(142106), t225404, uint32_t(4)); }); });
Value glass3_92132 = ({ const Value t225405[] = {Value(e_92128)}; call(S37_92130, undefined, t225405, uint32_t(1)); }); double lo_92133 = ((num(v_92123) - (num(h4_92125) / 2.0)) + e_92128); double hi_92134 = (num(add(v_92123, Value((num(h4_92125) / 2.0)))) - e_92128);
(void)({ const Value t225406 = O2_92120; ({ const Value t225407[] = {({ const Value t225408[] = {Value((e_92128 - 0.4))}; call(S37_92130, undefined, t225408, uint32_t(1)); }), TX(1424)}; invoke(t225406, NM(181), SITE(142107), t225407, uint32_t(2)); }); });
(void)({ const Value t225409 = O2_92120; ({ const Value t225410[] = {glass3_92132, Value(lo_92133), Value(hi_92134)}; invoke(t225409, NM(552), SITE(142108), t225410, uint32_t(3)); }); });
Value B12_92135 = get(get(O2_92120, NM(112), SITE(142109)), NM(542), SITE(142110)); Value flank4_92136 = ({ const Value t225411 = self; ({ const Value t225412[] = {listed({listed({Value((num(u_92122) - (num(w_92124) * 0.6))), Value((lo_92133 - 1.0)), Value(true)}), listed({Value((num(u_92122) - (num(w_92124) * 0.6))), add(v_92123, Value((num(h4_92125) * 0.6))), Value(true)}), listed({Value((num(u_92122) - (num(w_92124) * 0.46))), add(v_92123, Value((num(h4_92125) * 0.6))), Value(true)}), listed({Value((num(u_92122) - (num(w_92124) * 0.3))), Value((num(v_92123) - (num(h4_92125) * 0.04))), Value(true)}), listed({Value((num(u_92122) - (num(w_92124) * 0.24))), Value((lo_92133 - 1.0)), Value(true)})})}; invoke(t225411, NM(221), SITE(142111), t225412, uint32_t(1)); }); });
(void)({ Value t225414; t225414 = ({ const Value t225415 = get(get(O2_92120, NM(112), SITE(142112)), NM(2284), SITE(142113)); if (t225415.none()) goto L225413; ({ const Value t225416[] = {made(SHAPE(2170), {glass3_92132, flank4_92136, Value((num(add(u_92122, Value((num(w_92124) * 0.1)))) * num(s2_92121))), Value((num(v_92123) - (num(h4_92125) * 0.04))), w_92124, s2_92121})}; invoke(t225415, NM(2), SITE(142114), t225416, uint32_t(1)); }); }); L225413: t225414; });
Value c2_92137 = get(O2_92120, NM(128), SITE(142115));
(void)({ const Value t225417 = c2_92137; invoke(t225417, NM(31), SITE(142116), nullptr, uint32_t(0)); });
(void)({ const Value t225418 = c2_92137; ({ const Value t225419[] = {({ const Value t225420[] = {glass3_92132}; construct(global(NM(369), SITE(142117)), t225420, uint32_t(1)); })}; invoke(t225418, NM(290), SITE(142118), t225419, uint32_t(1)); }); });
Value way3_92138 = ({ const Value t225421 = self; ({ const Value t225422[] = {listed({listed({add(u_92122, Value((num(w_92124) * 0.02))), Value((lo_92133 - 1.0)), Value(true)}), listed({add(u_92122, Value((num(w_92124) * 0.17))), Value((num(v_92123) - (num(h4_92125) * 0.03))), Value(true)}), listed({add(u_92122, Value((num(w_92124) * 0.21))), Value((num(v_92123) - (num(h4_92125) * 0.03))), Value(true)}), listed({add(u_92122, Value((num(w_92124) * 0.6))), Value((lo_92133 - 1.0)), Value(true)})})}; invoke(t225421, NM(221), SITE(142119), t225422, uint32_t(1)); }); });
if (truthy(({ Value t225424; t225424 = ({ const Value t225425 = B12_92135; if (t225425.none()) goto L225423; get(t225425, NM(787), SITE(142120)); }); L225423: t225424; }))) {
{
}
} else {
if (truthy(({ const Value t225426 = B12_92135; !truthy(t225426) ? t225426 : Value(!truthy(get(B12_92135, NM(431), SITE(142121)))); }))) {
{
(void)({ const Value t225429 = glue({TX(2404), ({ const Value t225427 = get(B12_92135, NM(412), SITE(142122)); ({ const Value t225428[] = {Value(function(w15698, "", 1, {}, 2))}; invoke(t225427, NM(16), SITE(142123), t225428, uint32_t(1)); }); }), TX(21)}); set(c2_92137, NM(25), t225429, SITE(142124)); t225429; });
(void)({ const Value t225430 = c2_92137; ({ const Value t225431[] = {({ const Value t225432[] = {way3_92138}; construct(global(NM(369), SITE(142125)), t225432, uint32_t(1)); })}; invoke(t225430, NM(161), SITE(142126), t225431, uint32_t(1)); }); });
}
} else {
(void)({ const Value t225433 = O2_92120; ({ const Value t225434[] = {way3_92138, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t225433, NM(181), SITE(142127), t225434, uint32_t(3)); }); });
}
}
if (truthy(({ Value t225436; t225436 = ({ const Value t225437 = B12_92135; if (t225437.none()) goto L225435; get(t225437, NM(431), SITE(142128)); }); L225435: t225436; }))) {
for (Walk t225438(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t225438.next();) { const Value t225439 = listOf(t225438.now()); Value t_92158 = element(t225439, 0.0); Value r_92159 = element(t225439, 1.0);
{
Value x_92160 = add(u_92122, Value((num(w_92124) * (0.19 + (0.13 * num(t_92158)))))); Value y_92161 = add(v_92123, Value((num(h4_92125) * (0.02 + (0.5 * num(t_92158)))))); double a3_92162 = ((num(w_92124) * num(r_92159)) * 1.5); double b_92163 = ((num(w_92124) * num(r_92159)) * 0.6);
(void)({ const Value t225440 = O2_92120; ({ const Value t225441[] = {({ const Value t225442 = self; ({ const Value t225443[] = {listed({listed({Value((num(x_92160) - a3_92162)), Value((num(y_92161) - b_92163)), Value(true)}), listed({add(x_92160, Value(a3_92162)), Value((num(y_92161) - b_92163)), Value(true)}), listed({add(x_92160, Value(a3_92162)), add(y_92161, Value(b_92163)), Value(true)}), listed({Value((num(x_92160) - a3_92162)), add(y_92161, Value(b_92163)), Value(true)})})}; invoke(t225442, NM(221), SITE(142129), t225443, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t225440, NM(181), SITE(142130), t225441, uint32_t(2)); }); });
}
}
}
(void)({ const Value t225444 = O2_92120; ({ const Value t225445[] = {({ const Value t225446 = self; ({ const Value t225447[] = {listed({listed({Value((num(u_92122) - (num(w_92124) * 0.6))), Value((lo_92133 - 1.0)), Value(true)}), listed({Value((num(u_92122) - (num(w_92124) * 0.6))), add(v_92123, Value((num(h4_92125) * 0.24))), Value(true)}), listed({Value((num(u_92122) - (num(w_92124) * 0.3))), Value((num(v_92123) - (num(h4_92125) * 0.04))), Value(true)}), listed({Value((num(u_92122) - (num(w_92124) * 0.24))), Value((lo_92133 - 1.0)), Value(true)})})}; invoke(t225446, NM(221), SITE(142131), t225447, uint32_t(1)); }); }), ({ const Value t225448 = get(q2_92118, NM(3372), SITE(142132)); truthy(t225448) ? t225448 : TX(1446); })}; invoke(t225444, NM(181), SITE(142133), t225445, uint32_t(2)); }); });
(void)({ const Value t225449 = O2_92120; ({ const Value t225450[] = {({ const Value t225451 = self; ({ const Value t225452[] = {listed({listed({Value((num(u_92122) - (num(w_92124) * 0.6))), add(v_92123, Value((num(h4_92125) * 0.24))), Value(true)}), listed({Value((num(u_92122) - (num(w_92124) * 0.6))), add(v_92123, Value((num(h4_92125) * 0.6))), Value(true)}), listed({Value((num(u_92122) - (num(w_92124) * 0.46))), add(v_92123, Value((num(h4_92125) * 0.6))), Value(true)}), listed({Value((num(u_92122) - (num(w_92124) * 0.3))), Value((num(v_92123) - (num(h4_92125) * 0.04))), Value(true)})})}; invoke(t225451, NM(221), SITE(142134), t225452, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t225449, NM(181), SITE(142135), t225450, uint32_t(2)); }); });
(void)({ const Value t225453 = c2_92137; invoke(t225453, NM(38), SITE(142136), nullptr, uint32_t(0)); });
(void)({ P14_92119; undefined; });
(void)({ s2_92121; undefined; });
return undefined;
}
// door 136132
Value w15763(const Call& c) { (void)c;     Value D9_92364 = c[0]; 
(void)({ const Value t226755 = D9_92364; ({ const Value t226756[] = {TX(13454), Value(0.4), TX(1424), Value(0.7)}; invoke(t226755, NM(183), SITE(142751), t226756, uint32_t(4)); }); });
Value I2_92365 = TX(13633);
(void)({ const Value t226757 = D9_92364; ({ const Value t226758[] = {I2_92365, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t226757, NM(181), SITE(142752), t226758, uint32_t(2)); }); });
(void)({ const Value t226759 = D9_92364; ({ const Value t226760[] = {I2_92365, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t226759, NM(236), SITE(142753), t226760, uint32_t(2)); }); });
(void)({ const Value t226761 = D9_92364; ({ const Value t226762[] = {I2_92365, Value(0.35), TX(1424), Value(0.6)}; invoke(t226761, NM(47), SITE(142754), t226762, uint32_t(4)); }); });
(void)({ const Value t226763 = D9_92364; ({ const Value t226764[] = {({ const Value t226765 = D9_92364; ({ const Value t226766[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t226765, NM(82), SITE(142755), t226766, uint32_t(5)); }); }), TX(1424)}; invoke(t226763, NM(181), SITE(142756), t226764, uint32_t(2)); }); });
(void)({ const Value t226767 = D9_92364; ({ const Value t226768[] = {({ const Value t226769 = D9_92364; ({ const Value t226770[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t226769, NM(82), SITE(142757), t226770, uint32_t(5)); }); }), TX(2542), Value(1.0), Value(1.2)}; invoke(t226767, NM(181), SITE(142758), t226768, uint32_t(4)); }); });
(void)({ const Value t226771 = D9_92364; ({ const Value t226772[] = {TX(13634), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t226771, NM(181), SITE(142759), t226772, uint32_t(4)); }); });
(void)({ const Value t226773 = D9_92364; ({ const Value t226774[] = {TX(13635), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t226773, NM(183), SITE(142760), t226774, uint32_t(5)); }); });
(void)({ const Value t226775 = D9_92364; ({ const Value t226776[] = {TX(13636), TX(1424), Value(0.9), Value(5.6)}; invoke(t226775, NM(181), SITE(142761), t226776, uint32_t(4)); }); });
(void)({ const Value t226777 = D9_92364; ({ const Value t226778[] = {({ const Value t226779 = D9_92364; ({ const Value t226780[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226779, NM(15), SITE(142762), t226780, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226777, NM(181), SITE(142763), t226778, uint32_t(2)); }); });
(void)({ const Value t226781 = D9_92364; ({ const Value t226782[] = {({ const Value t226783 = D9_92364; ({ const Value t226784[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226783, NM(15), SITE(142764), t226784, uint32_t(3)); }); }), Value(0.4), TX(2525), Value(0.4)}; invoke(t226781, NM(47), SITE(142765), t226782, uint32_t(4)); }); });
{ double k_92366 = (-3.0);
for (; (k_92366 < 4.0); (k_92366 = (k_92366 + 1.0))) {
(void)({ const Value t226786 = D9_92364; ({ const Value t226787[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_92366 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_92366 * 1.3)))})}), Value(0.3), TX(2525), Value(0.35)}; invoke(t226786, NM(183), SITE(142766), t226787, uint32_t(4)); }); });
} }
return undefined;
}
// wall3 136513
Value w15782(const Call& c) { (void)c;     Value D9_92427 = c[0]; Value q2_92428 = c[1]; Value P14_92429 = c[2]; Value far7_92430 = c[3]; 
Value m3_92431 = (truthy(far7_92430) ? ({ const Value t227222 = get(q2_92428, NM(3373), SITE(142972)); !t227222.none() ? t227222 : get(q2_92428, NM(1096), SITE(142973)); }) : get(q2_92428, NM(1096), SITE(142974))); Value sail2_92432 = (truthy(far7_92430) ? ({ const Value t227223 = get(q2_92428, NM(3374), SITE(142975)); !t227223.none() ? t227223 : get(q2_92428, NM(3375), SITE(142976)); }) : get(q2_92428, NM(3375), SITE(142977))); Value post2_92433 = (truthy(far7_92430) ? ({ const Value t227224 = get(q2_92428, NM(3376), SITE(142978)); !t227224.none() ? t227224 : get(q2_92428, NM(880), SITE(142979)); }) : get(q2_92428, NM(880), SITE(142980)));
if (truthy(get(q2_92428, NM(276), SITE(142981)))) {
return ({ const Value t227225 = q2_92428; ({ const Value t227226[] = {D9_92427, P14_92429, far7_92430}; invoke(t227225, NM(859), SITE(142982), t227226, uint32_t(3)); }); });
}
(void)({ Value t227228; t227228 = ({ const Value t227229 = q2_92428; const Value t227230 = get(t227229, NM(1314), SITE(142983)); if (t227230.none()) goto L227227; ({ const Value t227231[] = {D9_92427, P14_92429, far7_92430}; call(t227230, t227229, t227231, uint32_t(3)); }); }); L227227: t227228; });
if (truthy(m3_92431)) {
(void)({ const Value t227232 = D9_92427; ({ const Value t227233[] = {m3_92431}; invoke(t227232, NM(1096), SITE(142984), t227233, uint32_t(1)); }); });
}
(void)({ const Value t227234 = D9_92427; ({ const Value t227235[] = {get(q2_92428, NM(173), SITE(142985))}; invoke(t227234, NM(364), SITE(142986), t227235, uint32_t(1)); }); });
Value c2_92434 = get(P14_92429, NM(128), SITE(142987));
(void)({ const Value t227236 = c2_92434; invoke(t227236, NM(31), SITE(142988), nullptr, uint32_t(0)); });
(void)({ const Value t227237 = c2_92434; ({ const Value t227238[] = {({ const Value t227239[] = {get(D9_92427, NM(537), SITE(142989))}; construct(global(NM(369), SITE(142990)), t227239, uint32_t(1)); })}; invoke(t227237, NM(290), SITE(142991), t227238, uint32_t(1)); }); });
if (truthy(get(q2_92428, NM(543), SITE(142992)))) {
(void)({ const Value t227240 = D9_92427; ({ Arr* t227241 = array(1); spread(t227241, get(q2_92428, NM(543), SITE(142993))); const Value t227241r = invoke(t227240, NM(543), SITE(142994), t227241->a, uint32_t(t227241->n)); keep(t227241); t227241r; }); });
}
(void)({ Value t227243; t227243 = ({ const Value t227244 = q2_92428; const Value t227245 = get(t227244, NM(859), SITE(142995)); if (t227245.none()) goto L227242; ({ const Value t227246[] = {D9_92427, P14_92429, far7_92430}; call(t227245, t227244, t227246, uint32_t(3)); }); }); L227242: t227243; });
(void)({ const Value t227247 = P14_92429; ({ const Value t227248[] = {get(D9_92427, NM(537), SITE(142996)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1424), Value(1.0)}), listed({Value(0.45), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t227247, NM(236), SITE(142997), t227248, uint32_t(4)); }); });
(void)({ const Value t227249 = c2_92434; invoke(t227249, NM(38), SITE(142998), nullptr, uint32_t(0)); });
(void)({ const Value t227250 = D9_92427; ({ const Value t227251[] = {get(q2_92428, NM(3377), SITE(142999))}; invoke(t227250, NM(3377), SITE(143000), t227251, uint32_t(1)); }); });
(void)({ const Value t227252 = D9_92427; ({ const Value t227253[] = {get(q2_92428, NM(303), SITE(143001))}; invoke(t227252, NM(303), SITE(143002), t227253, uint32_t(1)); }); });
if (truthy(get(D9_92427, NM(276), SITE(143003)))) {
return ({ Value t227255; t227255 = ({ const Value t227256 = q2_92428; const Value t227257 = get(t227256, NM(1326), SITE(143004)); if (t227257.none()) goto L227254; ({ const Value t227258[] = {D9_92427, P14_92429, far7_92430}; call(t227257, t227256, t227258, uint32_t(3)); }); }); L227254: t227255; });
}
if (truthy(post2_92433)) {
(void)({ const Value t227259 = D9_92427; ({ Arr* t227260 = array(1); spread(t227260, post2_92433); const Value t227260r = invoke(t227259, NM(880), SITE(143005), t227260->a, uint32_t(t227260->n)); keep(t227260); t227260r; }); });
}
if (truthy(sail2_92432)) {
(void)({ const Value t227261 = D9_92427; ({ Arr* t227262 = array(1); spread(t227262, sail2_92432); const Value t227262r = invoke(t227261, NM(3375), SITE(143006), t227262->a, uint32_t(t227262->n)); keep(t227262); t227262r; }); });
}
(void)({ const Value t227263 = D9_92427; invoke(t227263, NM(3371), SITE(143007), nullptr, uint32_t(0)); });
(void)({ Value t227265; t227265 = ({ const Value t227266 = q2_92428; const Value t227267 = get(t227266, NM(1326), SITE(143008)); if (t227267.none()) goto L227264; ({ const Value t227268[] = {D9_92427, P14_92429, far7_92430}; call(t227267, t227266, t227268, uint32_t(3)); }); }); L227264: t227265; });
return undefined;
}
// place 136633
Value w15797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_92481 = get(self, NM(217), SITE(143050)); Value w_92482 = get(get(self, NM(77), SITE(143051)), NM(4), SITE(143052)); Value S37_92483 = get(self, NM(598), SITE(143053)); bool round13_92484 = ({ const bool t227338 = ((!truthy(get(self, NM(634), SITE(143054))) && !truthy(get(D9_92481, NM(1752), SITE(143055)))) && !truthy(get(D9_92481, NM(1949), SITE(143056)))); set(self, NM(15), Value(t227338), SITE(143057)); t227338; }); double k_92485 = (round13_92484 ? ({ double t227339 = (num(w_92482) / 2.0); (t227339 / (num(get(S37_92483, NM(126), SITE(143058))) * 1.17)); }) : (num(w_92482) / (200.0 * Jmax(1.0, num(get(D9_92481, NM(2498), SITE(143059)))))));
double X_92486 = ({ double t227340 = (num(w_92482) / 2.0); (t227340 - (round13_92484 ? (num(get(S37_92483, NM(7), SITE(143060))) * k_92485) : 0.0)); }); double Y_92487 = ({ double t227341 = (num(w_92482) / 2.0); (t227341 - (round13_92484 ? (num(get(S37_92483, NM(8), SITE(143061))) * k_92485) : 0.0)); });
return made(SHAPE(1187), {Value(X_92486), Value(Y_92487), Value(k_92485), listed({made(SHAPE(1188), {Value(X_92486), Value(Y_92487), Value(k_92485)})}), Value((200.0 * k_92485)), Value((num(w_92482) / 2.0)), Value(0.0), w_92482, w_92482});
}
// kick 137738
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value o_92969 = c[0]; Value u_92970 = c[1]; 
(void)({ const Value t228467[] = {o_92969, Value(G.STAND2_4225), Value(0.0), Value(14.0), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228467, uint32_t(6)); });
double b_92971 = ({ Value t228470 = ({ const Value t228468[] = {Value((num(u_92970) * 3.4))}; call(G.ease9_4205, undefined, t228468, uint32_t(1)); }); (num(t228470) * (1.0 - num(({ const Value t228469[] = {Value(((num(u_92970) * 6.0) - 2.4))}; call(G.ease9_4205, undefined, t228469, uint32_t(1)); })))); }); double f3_92972 = ({ Value t228473 = ({ const Value t228471[] = {Value(((num(u_92970) * 6.0) - 2.4))}; call(G.ease9_4205, undefined, t228471, uint32_t(1)); }); (num(t228473) * (1.0 - num(({ const Value t228472[] = {Value(((num(u_92970) * 3.0) - 2.0))}; call(G.ease9_4205, undefined, t228472, uint32_t(1)); })))); });
(void)({ const double t228474 = (((6.0 * b_92971) - (9.0 * f3_92972)) * G.D5_4199); put(o_92969, Value(1.0), Value(t228474)); t228474; });
(void)({ const double t228475 = (((-0.34) * b_92971) + (0.5 * f3_92972)); put(o_92969, Value(6.0), Value(t228475)); t228475; });
(void)({ const double t228476 = ((G.AN_4221 + (0.2 * b_92971)) + (0.2 * f3_92972)); put(o_92969, Value(7.0), Value(t228476)); t228476; });
(void)({ const double t228477 = ((((-42.0) * b_92971) + (14.0 * f3_92972)) * G.D5_4199); put(o_92969, Value(8.0), Value(t228477)); t228477; });
(void)({ const double t228478 = (0.05 + (0.22 * f3_92972)); put(o_92969, Value(9.0), Value(t228478)); t228478; });
(void)({ const double t228479 = (0.03 - (0.2 * f3_92972)); put(o_92969, Value(11.0), Value(t228479)); t228479; });
return undefined;
}
// setCar 138377
Value w15947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_93114 = c[0]; Value car3_93115 = c[1]; 
(void)({ const Value t228844 = i_93114; set(self, NM(907), t228844, SITE(144213)); t228844; });
(void)(i_93114 = ({ const Value t228845[] = {i_93114}; call(G.bodyOf_87, undefined, t228845, uint32_t(1)); }));
(void)({ const Value t228846 = i_93114; set(self, NM(110), t228846, SITE(144214)); t228846; });
(void)({ const Value t228848 = ({ const Value t228847 = car3_93115; truthy(t228847) ? t228847 : Value(object()); }); set(self, NM(3414), t228848, SITE(144215)); t228848; });
Value c2_93116 = ({ const Value t228851 = ({ const Value t228850 = ({ Value t228849 = G.CARS3_4207; element(t228849, i_93114); }); truthy(t228850) ? t228850 : element(G.CARS3_4207, 0.0); }); set(self, NM(128), t228851, SITE(144216)); t228851; }); Value a2_93117 = ({ const Value t228853 = ({ Value t228852 = G.ART_1313; element(t228852, i_93114); }); truthy(t228853) ? t228853 : element(G.ART_1313, 0.0); }); Value ax2_93118 = get(a2_93117, NM(580), SITE(144217)); Value last4_93119 = element(ax2_93118, (num(lengthOf(ax2_93118, SITE(144218))) - 1.0));
(void)({ const Value t228854 = get(c2_93116, NM(56), SITE(144219)); set(self, NM(56), t228854, SITE(144220)); t228854; });
(void)({ const Value t228859 = made(SHAPE(2191), {get(a2_93117, NM(534), SITE(144221)), get(a2_93117, NM(532), SITE(144222)), get(a2_93117, NM(40), SITE(144223)), Value(0.0), get(last4_93119, NM(7), SITE(144224)), get(element(ax2_93118, 0.0), NM(126), SITE(144225)), get(last4_93119, NM(126), SITE(144226)), (truthy(({ Value t228856 = G.ART_1313; element(t228856, get(self, NM(907), SITE(144229))); })) ? ({ const Value t228855[] = {get(self, NM(907), SITE(144227))}; call(G.pipesOf2_1586, undefined, t228855, uint32_t(1)); }) : get(a2_93117, NM(1047), SITE(144228))), get(a2_93117, NM(1770), SITE(144230)), ({ const Value t228857 = get(a2_93117, NM(766), SITE(144231)); truthy(t228857) ? t228857 : Value(0.0); }), ({ const Value t228858 = get(a2_93117, NM(1825), SITE(144232)); truthy(t228858) ? t228858 : get(a2_93117, NM(532), SITE(144233)); })}); set(self, NM(3154), t228859, SITE(144234)); t228859; });
(void)({ const double t228860 = 0.0; set(self, NM(1001), Value(t228860), SITE(144235)); t228860; });
(void)({ const double t228862 = ({ const double t228861 = 0.0; set(self, NM(3399), Value(t228861), SITE(144236)); t228861; }); set(self, NM(1813), Value(t228862), SITE(144237)); t228862; });
(void)({ const Value t228863 = (equal(get(c2_93116, NM(56), SITE(144240)), TX(8788)) ? Value(((-num(get(a2_93117, NM(534), SITE(144238)))) * 0.85)) : get(last4_93119, NM(7), SITE(144239))); set(self, NM(1116), t228863, SITE(144241)); t228863; });
(void)({ const Value t228864 = listed({get(get(a2_93117, NM(538), SITE(144242)), NM(7), SITE(144243)), get(get(a2_93117, NM(538), SITE(144244)), NM(8), SITE(144245))}); set(self, NM(538), t228864, SITE(144246)); t228864; });
(void)({ const Value t228865 = (truthy(get(a2_93117, NM(859), SITE(144253))) ? listed({get(get(a2_93117, NM(859), SITE(144247)), NM(222), SITE(144248)), get(get(a2_93117, NM(859), SITE(144249)), NM(223), SITE(144250)), get(c2_93116, NM(528), SITE(144251)), get(c2_93116, NM(13), SITE(144252))}) : null); set(self, NM(859), t228865, SITE(144254)); t228865; });
(void)({ const Value t228867 = ({ const Value t228866[] = {i_93114}; call(G.leafOf_4209, undefined, t228866, uint32_t(1)); }); set(self, NM(849), t228867, SITE(144255)); t228867; });
if (truthy(({ const Value t228869 = ({ const Value t228868 = get(self, NM(849), SITE(144256)); !truthy(t228868) ? t228868 : get(self, NM(859), SITE(144257)); }); !truthy(t228869) ? t228869 : Value((equal(get(c2_93116, NM(922), SITE(144258)), TX(687)) || equal(get(c2_93116, NM(922), SITE(144259)), TX(2492)))); }))) {
{
(void)({ Value t228871 = get(self, NM(859), SITE(144262)); ({ const Value t228870 = get(get(self, NM(849), SITE(144260)), NM(528), SITE(144261)); put(t228871, Value(2.0), t228870); t228870; }); });
(void)({ Value t228873 = get(self, NM(859), SITE(144265)); ({ const Value t228872 = get(get(self, NM(849), SITE(144263)), NM(13), SITE(144264)); put(t228873, Value(3.0), t228872); t228872; }); });
}
}
Value end_93120 = (truthy(({ const Value t228875 = car3_93115; !truthy(t228875) ? t228875 : get(car3_93115, NM(1430), SITE(144270)); })) ? ({ Value t228874 = get(get(car3_93115, NM(1430), SITE(144266)), NM(1701), SITE(144267)); add(t228874, get(get(car3_93115, NM(1430), SITE(144268)), NM(1857), SITE(144269))); }) : Value(0.0)); bool same_93121 = (({ Value t228876 = i_93114; equal(t228876, get(self, NM(3415), SITE(144271))); }) && equal(end_93120, get(self, NM(75), SITE(144272))));
(void)({ const Value t228877 = end_93120; set(self, NM(75), t228877, SITE(144273)); t228877; });
(void)({ const Value t228878 = i_93114; set(self, NM(3415), t228878, SITE(144274)); t228878; });
(void)({ const double t228883 = (truthy(({ const Value t228881 = G.FWD_4214; ({ const Value t228882[] = {i_93114}; invoke(t228881, NM(57), SITE(144276), t228882, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t228879 = G.AWD_4215; ({ const Value t228880[] = {i_93114}; invoke(t228879, NM(57), SITE(144275), t228880, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1842), Value(t228883), SITE(144277)); t228883; });
(void)({ const Value t228886 = ({ const Value t228885 = ({ Value t228884 = G.YEAR2_4213; element(t228884, i_93114); }); truthy(t228885) ? t228885 : Value(2010.0); }); set(self, NM(395), t228886, SITE(144278)); t228886; });
(void)({ const Value t228887 = self; invoke(t228887, NM(1635), SITE(144279), nullptr, uint32_t(0)); });
if (!same_93121) {
(void)({ const Value t228888 = self; invoke(t228888, NM(1810), SITE(144280), nullptr, uint32_t(0)); });
}
(void)({ const Value t228889 = null; set(self, NM(3412), t228889, SITE(144281)); t228889; });
return undefined;
}
// pick 138459
Value w15955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_93131 = c[0]; Value list5_93132 = c[1]; 
Value old3_93133 = ({ const Value t228971 = element(get(self, NM(1269), SITE(144392)), name_93131); truthy(t228971) ? t228971 : ({ Value t228970 = get(self, NM(1269), SITE(144393)); ({ const Value t228969 = Value(array()); put(t228970, name_93131, t228969); t228969; }); }); });
Value w_93134 = Value(0.0);
for (Walk t228972(list5_93132); t228972.next();) { Value q2_93136 = t228972.now();
if (!truthy(({ const Value t228973 = old3_93133; ({ const Value t228974[] = {element(q2_93136, 1.0)}; invoke(t228973, NM(277), SITE(144394), t228974, uint32_t(1)); }); }))) {
(void)(w_93134 = ({ Value t228975 = w_93134; add(t228975, element(q2_93136, 0.0)); }));
}
}
if (!truthy(w_93134)) {
{
(void)({ const double t228976 = 0.0; set(old3_93133, NM(54), Value(t228976), SITE(144395)); t228976; });
return ({ const Value t228977 = self; ({ const Value t228978[] = {name_93131, list5_93132}; invoke(t228977, NM(917), SITE(144396), t228978, uint32_t(2)); }); });
}
}
double r_93135 = ({ Value t228979 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); (num(t228979) * num(w_93134)); });
for (Walk t228980(list5_93132); t228980.next();) { Value q2_93137 = t228980.now();
if (((less(element(q2_93137, 0.0), Value(0.0), 1) && !truthy(({ const Value t228981 = old3_93133; ({ const Value t228982[] = {element(q2_93137, 1.0)}; invoke(t228981, NM(277), SITE(144397), t228982, uint32_t(1)); }); }))) && ((r_93135 = ({ double t228983 = r_93135; (t228983 - num(element(q2_93137, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t228984 = old3_93133; ({ const Value t228985[] = {element(q2_93137, 1.0)}; invoke(t228984, NM(2), SITE(144398), t228985, uint32_t(1)); }); });
if (({ Value t228986 = lengthOf(old3_93133, SITE(144399)); less(t228986, Value(Jmin(2.0, (num(lengthOf(list5_93132, SITE(144400))) - 1.0))), 1); })) {
(void)({ const Value t228987 = old3_93133; invoke(t228987, NM(242), SITE(144401), nullptr, uint32_t(0)); });
}
return element(q2_93137, 1.0);
}
}
}
return element(element(list5_93132, 0.0), 1.0);
}
// extras 139510
Value w16015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93660 = c[0]; Value v_93661 = c[1]; Value ox_93662 = c[2]; Value y_93663 = c[3]; Value k_93664 = c[4]; 
Value g_93665 = get(self, NM(3154), SITE(146000)); Value p_93666 = get(self, NM(2405), SITE(146001)); Value c2_93667 = get(self, NM(1976), SITE(146002)); Value d_93668 = get(self, NM(859), SITE(146003)); Value t_93669 = get(self, NM(937), SITE(146004)); Value kind3_93670 = get(self, NM(56), SITE(146005));
(void)({ const Value t230886 = ({ const Value t230885 = TX(82); set(x_93660, NM(157), t230885, SITE(146006)); t230885; }); set(x_93660, NM(156), t230886, SITE(146007)); t230886; });
if (truthy(({ const bool t230887 = less(get(self, NM(3422), SITE(146008)), Value(0.02), 1); !t230887 ? Value(t230887) : get(self, NM(849), SITE(146009)); }))) {
(void)({ const Value t230888 = self; ({ const Value t230889[] = {x_93660, ox_93662, y_93663, k_93664}; invoke(t230888, NM(3479), SITE(146010), t230889, uint32_t(4)); }); });
}
if (truthy(({ const bool t230890 = less(get(self, NM(1277), SITE(146011)), Value(0.02), 1); !t230890 ? Value(t230890) : get(self, NM(849), SITE(146012)); }))) {
(void)({ const Value t230891 = self; ({ const Value t230892[] = {x_93660, ox_93662, y_93663, k_93664}; invoke(t230891, NM(667), SITE(146013), t230892, uint32_t(4)); }); });
}
if (truthy(({ const Value t230896 = ({ const Value t230895 = ({ const Value t230894 = ({ const Value t230893 = c2_93667; !truthy(t230893) ? t230893 : Value(less(get(c2_93667, NM(1824), SITE(146014)), Value(45.0), 1)); }); !truthy(t230894) ? t230894 : get(c2_93667, NM(2947), SITE(146015)); }); !truthy(t230895) ? t230895 : d_93668; }); !truthy(t230896) ? t230896 : Value(!equal(kind3_93670, TX(8788))); }))) {
{
Value s2_93673 = get(c2_93667, NM(106), SITE(146016)); Value X_93674 = add(ox_93662, Value(((num(element(d_93668, 1.0)) - 0.02) * num(k_93664)))); double Y_93675 = (num(y_93663) - ((num(get(g_93665, NM(428), SITE(146017))) * 0.8) * num(k_93664))); double r_93676 = (0.3 * num(k_93664));
(void)({ const Value t230897 = get(G.C_30, NM(855), SITE(146018)); set(x_93660, NM(158), t230897, SITE(146019)); t230897; });
(void)({ const double t230898 = 0.7; set(x_93660, NM(45), Value(t230898), SITE(146020)); t230898; });
(void)({ const double t230899 = 0.7; set(x_93660, NM(162), Value(t230899), SITE(146021)); t230899; });
(void)({ const Value t230900 = x_93660; invoke(t230900, NM(159), SITE(146022), nullptr, uint32_t(0)); });
{ double i_93677 = 0.0;
for (; (i_93677 < 6.0); (i_93677 = (i_93677 + 1.0))) {
{
double a2_93678 = ({ double t230902 = (i_93677 * 1.05); (t230902 + (num(element(s2_93673, i_93677)) * 0.4)); }); double q2_93679 = (r_93676 * (0.55 + (0.45 * std::fabs(num(element(s2_93673, Jmod((i_93677 + 2.0), 6.0)))))));
(void)({ const Value t230903 = x_93660; ({ const Value t230904[] = {X_93674, Value(Y_93675)}; invoke(t230903, NM(166), SITE(146023), t230904, uint32_t(2)); }); });
(void)({ const Value t230905 = x_93660; ({ const Value t230906[] = {add(X_93674, Value(((std::cos(a2_93678) * q2_93679) * 0.5))), Value((Y_93675 + ((std::sin(a2_93678) * q2_93679) * 0.32)))}; invoke(t230905, NM(165), SITE(146024), t230906, uint32_t(2)); }); });
(void)({ const Value t230907 = x_93660; ({ const Value t230908[] = {add(X_93674, Value((std::cos((a2_93678 + 0.25)) * q2_93679))), Value((Y_93675 + ((std::sin((a2_93678 + 0.25)) * q2_93679) * 0.55)))}; invoke(t230907, NM(165), SITE(146025), t230908, uint32_t(2)); }); });
}
} }
(void)({ const Value t230909 = x_93660; invoke(t230909, NM(163), SITE(146026), nullptr, uint32_t(0)); });
(void)({ const double t230910 = 1.0; set(x_93660, NM(45), Value(t230910), SITE(146027)); t230910; });
}
}
if (truthy(({ const Value t230912 = ({ const Value t230911 = get(self, NM(82), SITE(146028)); !truthy(t230911) ? t230911 : Value(equal(get(get(self, NM(82), SITE(146029)), NM(1017), SITE(146030)), Value(2.0))); }); !truthy(t230912) ? t230912 : Value(!truthy(get(get(self, NM(82), SITE(146031)), NM(3443), SITE(146032)))); }))) {
{
Value b_93680 = get(self, NM(82), SITE(146033)); Value drop3_93681 = ({ const Value t230913[] = {Value((num(get(b_93680, NM(122), SITE(146034))) / 0.15))}; call(G.clamp18_4203, undefined, t230913, uint32_t(1)); }); double a0_93682 = ({ Value t230914 = get(self, NM(1116), SITE(146035)); (num(t230914) * (equal(get(self, NM(1842), SITE(146036)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_93683 = add(ox_93662, Value(((num(get(self, NM(1116), SITE(146037))) * 0.12) * num(k_93664)))); double y12_93684 = (num(y_93663) - (0.28 * num(k_93664))); Value x2_93685 = add(ox_93662, Value(((a0_93682 - 0.15) * num(k_93664)))); double y2_93686 = (num(y_93663) - (num(({ const Value t230915[] = {Value(0.3), get(b_93680, NM(8), SITE(146038)), drop3_93681}; call(G.mix13_4204, undefined, t230915, uint32_t(3)); })) * num(k_93664)));
(void)({ const Value t230916 = TX(666); set(x_93660, NM(157), t230916, SITE(146039)); t230916; });
for (Walk t230917(listed({listed({TX(13736), Value(0.1)}), listed({TX(13737), Value(0.07)})})); t230917.next();) { const Value t230918 = listOf(t230917.now()); Value col_93687 = element(t230918, 0.0); Value w_93688 = element(t230918, 1.0);
{
(void)({ const Value t230919 = col_93687; set(x_93660, NM(158), t230919, SITE(146040)); t230919; });
(void)({ const double t230921 = ({ double t230920 = (less(w_93688, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t230920, (num(w_93688) * num(k_93664))); }); set(x_93660, NM(162), Value(t230921), SITE(146041)); t230921; });
(void)({ const Value t230922 = x_93660; invoke(t230922, NM(159), SITE(146042), nullptr, uint32_t(0)); });
(void)({ const Value t230923 = x_93660; ({ const Value t230924[] = {x12_93683, Value(y12_93684)}; invoke(t230923, NM(166), SITE(146043), t230924, uint32_t(2)); }); });
(void)({ const Value t230925 = x_93660; ({ const Value t230926[] = {x2_93685, Value(y2_93686)}; invoke(t230925, NM(165), SITE(146044), t230926, uint32_t(2)); }); });
(void)({ const Value t230927 = x_93660; invoke(t230927, NM(163), SITE(146045), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230928 = TX(13738); set(x_93660, NM(158), t230928, SITE(146046)); t230928; });
(void)({ const double t230929 = Jmax(1.0, (0.02 * num(k_93664))); set(x_93660, NM(162), Value(t230929), SITE(146047)); t230929; });
(void)({ const Value t230930 = x_93660; invoke(t230930, NM(159), SITE(146048), nullptr, uint32_t(0)); });
(void)({ const Value t230931 = x_93660; ({ const Value t230932[] = {x12_93683, Value((y12_93684 - (0.015 * num(k_93664))))}; invoke(t230931, NM(166), SITE(146049), t230932, uint32_t(2)); }); });
(void)({ const Value t230933 = x_93660; ({ const Value t230934[] = {x2_93685, Value((y2_93686 - (0.015 * num(k_93664))))}; invoke(t230933, NM(165), SITE(146050), t230934, uint32_t(2)); }); });
(void)({ const Value t230935 = x_93660; invoke(t230935, NM(163), SITE(146051), nullptr, uint32_t(0)); });
(void)({ const Value t230936 = TX(6737); set(x_93660, NM(25), t230936, SITE(146052)); t230936; });
(void)({ const Value t230937 = x_93660; invoke(t230937, NM(159), SITE(146053), nullptr, uint32_t(0)); });
(void)({ const Value t230938 = x_93660; ({ const Value t230939[] = {x2_93685, Value(y2_93686), Value(Jmax(1.6, (0.06 * num(k_93664)))), Value(0.0), Value(G.TAU62_4198)}; invoke(t230938, NM(175), SITE(146054), t230939, uint32_t(5)); }); });
(void)({ const Value t230940 = x_93660; invoke(t230940, NM(161), SITE(146055), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t230946 = ({ const Value t230943 = ({ const bool t230941 = ((less(get(self, NM(422), SITE(146056)), Value(1.0), 1) && !truthy(c2_93667)) && !equal(kind3_93670, TX(8788))); !t230941 ? Value(t230941) : get(self, NM(75), SITE(146057)); }); !truthy(t230943) ? t230943 : Value(less(({ const Value t230942 = get(t_93669, NM(1753), SITE(146058)); truthy(t230942) ? t230942 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t230946) ? t230946 : Value(less(({ Value t230945 = get(self, NM(167), SITE(146059)); add(t230945, Value(std::fabs(num(({ const Value t230944 = get(t_93669, NM(236), SITE(146060)); truthy(t230944) ? t230944 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_93689 = ({ const Value t230947[] = {Value(({ double t230952 = ({ Value t230951 = ({ const Value t230948 = get(t_93669, NM(236), SITE(146061)); truthy(t230948) ? t230948 : Value(0.0); }); (num(t230951) * num(({ const Value t230950 = ({ const Value t230949 = get(get(self, NM(128), SITE(146062)), NM(3467), SITE(146063)); truthy(t230949) ? t230949 : element(G.CG_4275, kind3_93670); }); truthy(t230950) ? t230950 : Value(0.52); }))); }); (t230952 / num(get(self, NM(1116), SITE(146064)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_4203, undefined, t230947, uint32_t(3)); }); double st4_93690 = (truthy(get(get(self, NM(128), SITE(146071)), NM(96), SITE(146072))) ? (1.0 - ({ Value t230953 = get(get(self, NM(128), SITE(146065)), NM(96), SITE(146066)); (num(t230953) / num(get(self, NM(1116), SITE(146067)))); })) : (equal(kind3_93670, TX(8789)) ? 0.64 : (equal(get(self, NM(1842), SITE(146070)), Value(1.0)) ? 0.39 : (truthy(({ const Value t230954 = G.REAR_4216; ({ const Value t230955[] = {get(self, NM(110), SITE(146068))}; invoke(t230954, NM(57), SITE(146069), t230955, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_93691 = ({ const Value t230956[] = {add(Value(st4_93690), move3_93689)}; call(G.clamp18_4203, undefined, t230956, uint32_t(1)); });
(void)({ const double t230957 = 2.0; set(x_93660, NM(162), Value(t230957), SITE(146073)); t230957; });
(void)({ const Value t230958 = TX(666); set(x_93660, NM(157), t230958, SITE(146074)); t230958; });
{ double i_93692 = 0.0;
for (; (i_93692 < 2.0); (i_93692 = (i_93692 + 1.0))) {
{
Value q2_93693 = (truthy(i_93692) ? Value((1.0 - num(R3_93691))) : R3_93691); Value s2_93694 = ({ Value t230960 = get(self, NM(596), SITE(146075)); element(t230960, i_93692); }); Value m3_93695 = add(ox_93662, Value((num((truthy(i_93692) ? get(g_93665, NM(359), SITE(146076)) : get(g_93665, NM(552), SITE(146077)))) * num(k_93664)))); double L3_93696 = ((num(q2_93693) * 0.8) * Jmax(num(k_93664), 11.0));
if (less(q2_93693, Value(0.02), 0)) {
continue;
}
(void)({ const Value t230961 = (equal(s2_93694, Value(2.0)) ? get(G.C_30, NM(1095), SITE(146078)) : (equal(s2_93694, Value(1.0)) ? get(G.C_30, NM(36), SITE(146079)) : TX(13739))); set(x_93660, NM(158), t230961, SITE(146080)); t230961; });
(void)({ const Value t230962 = x_93660; invoke(t230962, NM(159), SITE(146081), nullptr, uint32_t(0)); });
(void)({ const Value t230963 = x_93660; ({ const Value t230964[] = {Value((num(m3_93695) - (L3_93696 * 0.5))), add(y_93663, Value(1.0))}; invoke(t230963, NM(166), SITE(146082), t230964, uint32_t(2)); }); });
(void)({ const Value t230965 = x_93660; ({ const Value t230966[] = {add(m3_93695, Value((L3_93696 * 0.5))), add(y_93663, Value(1.0))}; invoke(t230965, NM(165), SITE(146083), t230966, uint32_t(2)); }); });
(void)({ const Value t230967 = x_93660; invoke(t230967, NM(163), SITE(146084), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t230968 = TX(82); set(x_93660, NM(157), t230968, SITE(146085)); t230968; });
}
}
double f3_93671 = ({ Value t230969 = get(self, NM(202), SITE(146086)); Jmax(num(t230969), num(get(self, NM(3425), SITE(146087)))); }); Value n3_93672 = (less(get(t_93669, NM(2046), SITE(146089)), Value(0.05), 1) ? get(t_93669, NM(2046), SITE(146088)) : Value(0.0));
if (truthy(({ const bool t230970 = (f3_93671 > 0.05); t230970 ? Value(t230970) : n3_93672; }))) {
{ double j_93697 = 0.0;
for (; ({ double t230972 = j_93697; less(Value(t230972), lengthOf(get(g_93665, NM(1720), SITE(146090)), SITE(146091)), 0); }); (j_93697 = (j_93697 + 1.0))) {
{
if ((less(lengthOf(get(g_93665, NM(1720), SITE(146092)), SITE(146093)), Value(4.0), 1) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_93698 = ({ Value t230973 = get(g_93665, NM(1720), SITE(146094)); element(t230973, j_93697); }); double L3_93699 = ({ double t230975 = (({ double t230974 = ((f3_93671 * 0.55) + (num(n3_93672) * 0.7)); (t230974 * (0.7 + (0.5 * num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_93664), 12.0)); (t230975 * (less(lengthOf(get(g_93665, NM(1720), SITE(146095)), SITE(146096)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W8_93700 = Jmax(1.2, (0.05 * num(k_93664)));
(void)({ const Value t230976 = x_93660; invoke(t230976, NM(31), SITE(146097), nullptr, uint32_t(0)); });
(void)({ const Value t230977 = self; ({ const Value t230978[] = {get(q2_93698, NM(7), SITE(146098)), get(q2_93698, NM(8), SITE(146099))}; invoke(t230977, NM(927), SITE(146100), t230978, uint32_t(2)); }); });
(void)({ const Value t230979 = x_93660; ({ const Value t230980[] = {add(ox_93662, Value((num(get(self, NM(1813), SITE(146101))) * num(k_93664)))), Value((num(y_93663) - (num(get(self, NM(3399), SITE(146102))) * num(k_93664))))}; invoke(t230979, NM(180), SITE(146103), t230980, uint32_t(2)); }); });
if (equal(kind3_93670, TX(1285))) {
(void)({ const Value t230981 = x_93660; ({ const Value t230982[] = {Value((M_PI / 2.0))}; invoke(t230981, NM(553), SITE(146104), t230982, uint32_t(1)); }); });
}
{ double i_93701 = 0.0;
for (; (i_93701 < 2.0); (i_93701 = (i_93701 + 1.0))) {
{
double l_93702 = (L3_93699 * (truthy(i_93701) ? 0.55 : 1.0));
(void)({ const Value t230984 = (truthy(n3_93672) ? (truthy(i_93701) ? TX(13740) : get(G.C_30, NM(897), SITE(146105))) : (truthy(i_93701) ? TX(1460) : ((f3_93671 > 0.6) ? get(G.C_30, NM(1506), SITE(146106)) : get(G.C_30, NM(36), SITE(146107))))); set(x_93660, NM(158), t230984, SITE(146108)); t230984; });
(void)({ const double t230985 = (truthy(i_93701) ? 1.0 : 1.3); set(x_93660, NM(162), Value(t230985), SITE(146109)); t230985; });
(void)({ const Value t230986 = x_93660; invoke(t230986, NM(159), SITE(146110), nullptr, uint32_t(0)); });
(void)({ const Value t230987 = x_93660; ({ const Value t230988[] = {Value((-1.0)), Value((-W8_93700))}; invoke(t230987, NM(166), SITE(146111), t230988, uint32_t(2)); }); });
(void)({ const Value t230989 = x_93660; ({ const Value t230990[] = {Value(((-l_93702) * 0.55)), Value(((-W8_93700) * 1.8)), Value((-l_93702)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * W8_93700))}; invoke(t230989, NM(212), SITE(146112), t230990, uint32_t(4)); }); });
(void)({ const Value t230991 = x_93660; ({ const Value t230992[] = {Value(((-l_93702) * 0.55)), Value((W8_93700 * 1.8)), Value((-1.0)), Value(W8_93700)}; invoke(t230991, NM(212), SITE(146113), t230992, uint32_t(4)); }); });
(void)({ const Value t230993 = x_93660; invoke(t230993, NM(163), SITE(146114), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t230994 = x_93660; invoke(t230994, NM(38), SITE(146115), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(422), SITE(146116)), Value(1.0), 1) && !truthy(c2_93667)) && !truthy(get(self, NM(870), SITE(146117))))) {
(void)({ const Value t230995 = self; ({ const Value t230996[] = {x_93660, ox_93662, y_93663, k_93664}; invoke(t230995, NM(508), SITE(146118), t230996, uint32_t(4)); }); });
}
if (truthy(({ const Value t230997 = get(self, NM(2853), SITE(146119)); !truthy(t230997) ? t230997 : Value(equal(get(self, NM(2286), SITE(146120)), TX(678))); }))) {
(void)({ const Value t230998 = self; ({ const Value t230999[] = {x_93660, ox_93662, y_93663, k_93664}; invoke(t230998, NM(997), SITE(146121), t230999, uint32_t(4)); }); });
}
return undefined;
}
// function 140162
Value w16064(const Call& c) { (void)c;   const Value q2_93984 = c.fn->held_()[0];  Value i_93985 = c[0]; 
return ({ const Value t231786[] = {({ const Value t231787 = element(q2_93984, 1.0); ({ const Value t231788[] = {i_93985, add(i_93985, Value(2.0))}; invoke(t231787, NM(211), SITE(146744), t231788, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(146743)), undefined, t231786, uint32_t(2)); });
}
// ahead 141199
Value w16158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_94584 = c[0]; Value FIN_94585 = c[1]; Value end_94586 = c[2]; 
(void)({ const bool t233274 = !!truthy(ve_94584); set(self, NM(2154), Value(t233274), SITE(148198)); t233274; });
if ((!truthy(get(self, NM(1698), SITE(148199))) || !truthy(ve_94584))) {
{
if (truthy(({ const Value t233278 = get(self, NM(1472), SITE(148200)); !truthy(t233278) ? t233278 : Value(!truthy(({ const Value t233277 = ve_94584; !truthy(t233277) ? t233277 : ({ const Value t233275 = get(self, NM(1472), SITE(148201)); ({ const Value t233276[] = {Value((1.0 / 60.0))}; invoke(t233275, NM(458), SITE(148202), t233276, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t233279 = self; invoke(t233279, NM(2370), SITE(148203), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1472), SITE(148204)))) {
{
if (!truthy(get(self, NM(2692), SITE(148205)))) {
(void)({ const Value t233290 = ({ const Value t233288 = ({ const Value t233280 = global(NM(2945), SITE(148206)); ({ const Value t233281[] = {listed({({ const Value t233282 = global(NM(2945), SITE(148207)); ({ const Value t233283[] = {G.ride_exports_4014}; invoke(t233282, NM(2946), SITE(148208), t233283, uint32_t(1)); }); }), ({ const Value t233284 = global(NM(2945), SITE(148209)); ({ const Value t233285[] = {G.meet_exports_3440}; invoke(t233284, NM(2946), SITE(148210), t233285, uint32_t(1)); }); }), ({ const Value t233286 = global(NM(2945), SITE(148211)); ({ const Value t233287[] = {G.crash_exports_4186}; invoke(t233286, NM(2946), SITE(148212), t233287, uint32_t(1)); }); })})}; invoke(t233280, NM(270), SITE(148213), t233281, uint32_t(1)); }); }); ({ const Value t233289[] = {Value(function(w16159, "", 1, {self}, 2)), Value(function(w16160, "", 1, {self}, 2))}; invoke(t233288, NM(1217), SITE(148214), t233289, uint32_t(2)); }); }); set(self, NM(2692), t233290, SITE(148215)); t233290; });
}
return null;
}
}
Value R3_94587 = get(self, NM(90), SITE(148216)); double s2_94588 = (Jround((num(get(ve_94584, NM(77), SITE(148217))) / 100.0)) * 100.0);
if (((((({ Value t233291 = get(R3_94587, NM(88), SITE(148218)); !equal(t233291, get(ve_94584, NM(1123), SITE(148219))); }) || !equal(get(R3_94587, NM(77), SITE(148220)), Value(s2_94588))) || !equal(get(R3_94587, NM(1629), SITE(148221)), FIN_94585)) || !equal(get(R3_94587, NM(75), SITE(148222)), end_94586)) || ({ Value t233292 = get(R3_94587, NM(907), SITE(148223)); !equal(t233292, get(ve_94584, NM(907), SITE(148224))); }))) {
{
(void)({ const Value t233293 = global(NM(50), SITE(148225)); ({ const Value t233294[] = {R3_94587, made(SHAPE(2229), {get(ve_94584, NM(1123), SITE(148226)), Value(s2_94588), FIN_94585, end_94586, get(ve_94584, NM(907), SITE(148227))})}; invoke(t233293, NM(427), SITE(148228), t233294, uint32_t(2)); }); });
Value w_94593 = ({ const Value t233298 = ({ const Value t233295 = self; ({ const Value t233296[] = {get(ve_94584, NM(1123), SITE(148229)), made(SHAPE(2230), {Value(s2_94588), FIN_94585, end_94586, ({ const Value t233297 = get(ve_94584, NM(907), SITE(148230)); truthy(t233297) ? t233297 : TX(2); })})}; invoke(t233295, NM(92), SITE(148231), t233296, uint32_t(2)); }); }); set(R3_94587, NM(119), t233298, SITE(148232)); t233298; });
(void)({ const Value t233299 = Value(function(w16161, "", 1, {ve_94584}, 2)); set(w_94593, NM(490), t233299, SITE(148233)); t233299; });
}
}
return get(self, NM(1472), SITE(148234));
}
// at14 142094
Value w16245(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234503 = get(self, NM(82), SITE(149416)); ({ const Value t234504[] = {TX(13834)}; invoke(t234503, NM(2366), SITE(149417), t234504, uint32_t(1)); }); });
}
// saw 142362
Value w16287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2308), SITE(149882)))) {
return undefined;
}
Value c2_95058 = ({ Value t234946 = get(get(self, NM(3520), SITE(149883)), NM(1389), SITE(149884)); element(t234946, get(self, NM(110), SITE(149885))); }); Value car3_95059 = ({ const Value t234947 = self; invoke(t234947, NM(928), SITE(149886), nullptr, uint32_t(0)); });
(void)({ const Value t234948 = get(self, NM(2308), SITE(149887)); ({ const Value t234949[] = {car3_95059, get(car3_95059, NM(1859), SITE(149888)), get(car3_95059, NM(2301), SITE(149889)), get(({ Value t234950 = get(c2_95058, NM(1335), SITE(149890)); element(t234950, get(get(get(self, NM(3520), SITE(149891)), NM(3544), SITE(149892)), NM(1335), SITE(149893))); }), NM(1856), SITE(149894))}; invoke(t234948, NM(307), SITE(149895), t234949, uint32_t(4)); }); });
return undefined;
}
// function 143726
Value w16480(const Call& c) { (void)c;     Value e_95508 = c[0]; 
return Value((({ double t237066 = ({ Value t237063 = ({ const Value t237059 = e_95508; ({ const Value t237060[] = {TX(199)}; invoke(t237059, NM(53), SITE(151664), t237060, uint32_t(1)); }); }); (num(t237063) * num(({ const Value t237061 = e_95508; ({ const Value t237062[] = {Value((-1.0)), Value(4.0)}; invoke(t237061, NM(377), SITE(151665), t237062, uint32_t(2)); }); }))); }); (t237066 * num(({ const Value t237064 = e_95508; ({ const Value t237065[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t237064, NM(395), SITE(151666), t237065, uint32_t(3)); }); }))); }) * 0.7));
}
// function 143891
Value w16627(const Call& c) { (void)c;     Value e_95658 = c[0]; 
return ({ const Value t237984 = e_95658; ({ const Value t237985[] = {Value(285.0), Value(110.0)}; invoke(t237984, NM(395), SITE(152097), t237985, uint32_t(2)); }); });
}
// function 144081
Value w16768(const Call& c) { (void)c;     Value e_95804 = c[0]; 
return Value(({ double t238941 = ({ Value t238938 = ({ const Value t238934 = e_95804; ({ const Value t238935[] = {Value(2.0), Value(10.0)}; invoke(t238934, NM(377), SITE(152603), t238935, uint32_t(2)); }); }); (num(t238938) * num(({ const Value t238936 = e_95804; ({ const Value t238937[] = {TX(8146)}; invoke(t238936, NM(53), SITE(152604), t238937, uint32_t(1)); }); }))); }); (t238941 * num(({ const Value t238939 = e_95804; ({ const Value t238940[] = {Value(38.0)}; invoke(t238939, NM(70), SITE(152605), t238940, uint32_t(1)); }); }))); }));
}
// cast 144301
Value w16804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95892 = c[0]; 
Value e_95893 = get(self, NM(216), SITE(152965)); Value t_95894 = get(self, NM(122), SITE(152966)); Value far7_95895 = Value(function(w16805, "far7", 1, {self}, 2));
(void)({ const Value t239378 = ({ const Value t239376 = get(self, NM(787), SITE(152967)); ({ const Value t239377[] = {Value(function(w16806, "", 1, {far7_95895, t_95894, self}, 2))}; invoke(t239376, NM(52), SITE(152968), t239377, uint32_t(1)); }); }); set(self, NM(787), t239378, SITE(152969)); t239378; });
double rich_95896 = (less(get(e_95893, NM(103), SITE(152973)), Value(0.25), 1) ? 2.0 : (less(get(e_95893, NM(326), SITE(152972)), Value(0.5), 1) ? 3.0 : ((less(get(e_95893, NM(3657), SITE(152970)), Value(0.5), 1) || less(get(e_95893, NM(3658), SITE(152971)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_95897 = Jround(({ double t239387 = ({ double t239386 = (rich_95896 * (truthy(({ const Value t239384 = ({ const Value t239383 = ({ const Value t239382 = ({ const Value t239381 = ({ const Value t239379 = e_95893; ({ const Value t239380[] = {Value(70.0), Value(200.0)}; invoke(t239379, NM(395), SITE(152974), t239380, uint32_t(2)); }); }); truthy(t239381) ? t239381 : Value(equal(get(e_95893, NM(78), SITE(152975)), TX(53))); }); truthy(t239382) ? t239382 : Value(equal(get(e_95893, NM(78), SITE(152976)), TX(2403))); }); truthy(t239383) ? t239383 : Value(equal(get(e_95893, NM(78), SITE(152977)), TX(653))); }); truthy(t239384) ? t239384 : Value(equal(get(e_95893, NM(78), SITE(152978)), TX(33))); })) ? 1.25 : 0.9)); (t239386 * (truthy(({ const Value t239385 = get(e_95893, NM(3088), SITE(152979)); !truthy(t239385) ? t239385 : Value(less(get(e_95893, NM(104), SITE(152980)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t239387 * (1.0 - (0.65 * num(get(e_95893, NM(540), SITE(152981)))))); }));
(void)({ const double t239388 = want_95897; set(self, NM(2309), Value(t239388), SITE(152982)); t239388; });
if (((less(lengthOf(get(self, NM(787), SITE(152983)), SITE(152984)), Value(want_95897), 3) || less(t_95894, get(self, NM(494), SITE(152985)), 0)) || less(kmh_95892, Value(62.0), 1))) {
return undefined;
}
Value W8_95898 = Value(array());
Value sum5_95899 = Value(0.0);
Value busy3_95900 = ({ const bool t239391 = less(t_95894, get(self, NM(3666), SITE(152986)), 0); t239391 ? Value(t239391) : ({ const Value t239389 = get(self, NM(787), SITE(152987)); ({ const Value t239390[] = {Value(function(w16807, "", 1, {}, 2))}; invoke(t239389, NM(55), SITE(152988), t239390, uint32_t(1)); }); }); });
for (Keys t239392(G.VOX_4414); t239392.next();) { Value v_95905 = t239392.now();
{
Value V3_95906 = element(G.VOX_4414, v_95905);
if (truthy(({ const Value t239394 = get(element(V3_95906, 7.0), NM(3679), SITE(152989)); truthy(t239394) ? t239394 : ({ const Value t239393 = get(element(V3_95906, 7.0), NM(1909), SITE(152990)); !truthy(t239393) ? t239393 : busy3_95900; }); }))) {
continue;
}
Value n3_95907 = lengthOf(({ const Value t239395 = get(self, NM(787), SITE(152991)); ({ const Value t239396[] = {Value(function(w16808, "", 1, {v_95905}, 2))}; invoke(t239395, NM(52), SITE(152992), t239396, uint32_t(1)); }); }), SITE(152993));
if (less(n3_95907, ({ const Value t239397 = get(element(V3_95906, 7.0), NM(3), SITE(152994)); !t239397.none() ? t239397 : Value(2.0); }), 3)) {
continue;
}
Value w_95908 = ({ const Value t239398 = self; ({ const Value t239399[] = {v_95905}; invoke(t239398, NM(1883), SITE(152995), t239399, uint32_t(1)); }); });
if (!truthy(w_95908)) {
continue;
}
double ago_95909 = (num(t_95894) - num(({ const Value t239402 = ({ const Value t239400 = get(self, NM(12), SITE(152996)); ({ const Value t239401[] = {v_95905}; invoke(t239400, NM(176), SITE(152997), t239401, uint32_t(1)); }); }); !t239402.none() ? t239402 : Value((-1000000000.0)); })));
if (truthy(({ const Value t239405 = ({ const Value t239403 = get(element(V3_95906, 7.0), NM(1428), SITE(152998)); !truthy(t239403) ? t239403 : Value(less(Value(ago_95909), get(element(V3_95906, 7.0), NM(1428), SITE(152999)), 0)); }); truthy(t239405) ? t239405 : ({ const Value t239404 = get(element(V3_95906, 7.0), NM(1428), SITE(153000)); !truthy(t239404) ? t239404 : Value(less(t_95894, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_95908 = Value(({ Value t239407 = w_95908; (num(t239407) * (0.06 + (0.94 * num(({ const Value t239406[] = {Value((ago_95909 / 260.0))}; call(G.lim4_4407, undefined, t239406, uint32_t(1)); }))))); })));
(void)(w_95908 = Value(({ Value t239408 = w_95908; (num(t239408) * (truthy(n3_95907) ? (truthy(get(element(V3_95906, 7.0), NM(3682), SITE(153001))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t239409 = W8_95898; ({ const Value t239410[] = {listed({v_95905, w_95908})}; invoke(t239409, NM(2), SITE(153002), t239410, uint32_t(1)); }); });
(void)(sum5_95899 = ({ Value t239411 = sum5_95899; add(t239411, w_95908); }));
}
}
(void)({ const Value t239413 = add(t_95894, Value((less(lengthOf(get(self, NM(787), SITE(153004)), SITE(153005)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t239412 = self; invoke(t239412, NM(1267), SITE(153003), nullptr, uint32_t(0)); }))))))); set(self, NM(494), t239413, SITE(153006)); t239413; });
if (less(sum5_95899, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t239416 = ({ Value t239415 = ({ const Value t239414 = self; invoke(t239414, NM(1267), SITE(153007), nullptr, uint32_t(0)); }); less(t239415, Value((num(sum5_95899) * 1.6)), 1); }); !t239416 ? Value(t239416) : lengthOf(get(self, NM(787), SITE(153008)), SITE(153009)); }))) {
return undefined;
}
double q2_95901 = ({ Value t239418 = ({ const Value t239417 = self; invoke(t239417, NM(1267), SITE(153010), nullptr, uint32_t(0)); }); (num(t239418) * num(sum5_95899)); });
for (Walk t239419(W8_95898); t239419.next();) { const Value t239420 = listOf(t239419.now()); Value v_95911 = element(t239420, 0.0); Value w_95912 = element(t239420, 1.0);
if (((q2_95901 = (q2_95901 - num(w_95912))) <= 0.0)) {
{
(void)({ const Value t239421 = self; ({ const Value t239422[] = {v_95911}; invoke(t239421, NM(17), SITE(153011), t239422, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 144334
Value w16810(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_95916 = c.fn->held_()[0]; const Value b_95918 = c.fn->held_()[1];  Value i_95930 = c[0]; 
return Value((({ Value t239515 = get(i_95930, NM(85), SITE(153092)); equal(t239515, get(m3_95916, NM(824), SITE(153093))); }) && ({ double t239518 = ({ double t239517 = ({ Value t239516 = get(i_95930, NM(77), SITE(153094)); (num(t239516) - num(get(self, NM(1752), SITE(153095)))); }); Jhypot(t239517, num(get(i_95930, NM(108), SITE(153096)))); }); (t239518 < (num(b_95918) * 1.3)); })));
}
// function 144370
Value w16817(const Call& c) { (void)c;   const Value r_95936 = c.fn->held_()[0];  Value k2_95951 = c[0]; 
return Value((!truthy(get(r_95936, NM(907), SITE(153239))) || ({ Value t239650 = ({ const Value t239648 = k2_95951; ({ const Value t239649[] = {regex(TX(14057), ""), TX(2)}; invoke(t239648, NM(1534), SITE(153240), t239649, uint32_t(2)); }); }); equal(t239650, get(r_95936, NM(907), SITE(153241))); })));
}
// sounding 144816
Value w16866(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t240280 = ({ const Value t240278 = get(self, NM(1356), SITE(153848)); ({ const Value t240279[] = {Value(function(w16867, "", 1, {}, 2))}; invoke(t240278, NM(52), SITE(153849), t240279, uint32_t(1)); }); }); ({ const Value t240281[] = {Value(function(w16868, "", 1, {}, 2))}; invoke(t240280, NM(16), SITE(153850), t240281, uint32_t(1)); }); });
}
// function 145541
Value w16947(const Call& c) { (void)c;   const Value s2_96430 = c.fn->held_()[0]; const Value f3_96431 = c.fn->held_()[1]; const Value g_96432 = c.fn->held_()[2]; Box* extra2_96435 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t241478(({ Arr* t241479 = array(4); t241479->push(s2_96430); t241479->push(f3_96431); t241479->push(g_96432); spread(t241479, extra2_96435->v); Value{t241479}; })); t241478.next();) { Value q2_96446 = t241478.now();
{ try {
(void)({ Value t241482; t241482 = ({ const Value t241483 = q2_96446; if (t241483.none()) goto L241481; invoke(t241483, NM(3556), SITE(155040), nullptr, uint32_t(0)); }); L241481: t241482; });
}
 catch (Thrown& t241480) { (void)t241480; 
} }
}
return undefined;
}
// ring 145550
Value w16948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96447 = c[0]; Value E2_96448 = c[1]; 
Value R3_96449 = get(c2_96447, NM(3739), SITE(155041)); double n3_96450 = std::ceil((num(R3_96449) * Jmin(3.4, num(({ Value t241490 = get(E2_96448, NM(534), SITE(155042)); add(t241490, Value((num(({ const Value t241489 = ({ Value t241485; t241485 = ({ const Value t241488 = ({ const Value t241486 = get(E2_96448, NM(533), SITE(155043)); ({ const Value t241487[] = {Value((-1.0))}; invoke(t241486, NM(53), SITE(155044), t241487, uint32_t(1)); }); }); if (t241488.none()) goto L241484; element(t241488, 0.0); }); L241484: t241485; }); truthy(t241489) ? t241489 : Value(0.0); })) * 0.55))); }))))); Value G16_96451 = ({ const Value t241491[] = {Value(n3_96450)}; construct(global(NM(510), SITE(155045)), t241491, uint32_t(1)); }); Value A3_96452 = ({ const Value t241492[] = {Value((double(i32(n3_96450) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(510), SITE(155046)), t241492, uint32_t(1)); }); Value b_96453 = ({ const Value t241493 = c2_96447; ({ const Value t241494[] = {Value(2.0), Value(n3_96450), R3_96449}; invoke(t241493, NM(3740), SITE(155047), t241494, uint32_t(3)); }); });
double sum5_96454 = 0.0;

(void)({ double t241496 = ({ double t241495 = (truthy(lengthOf(get(E2_96448, NM(533), SITE(155048)), SITE(155049))) ? 0.28 : 1.0); (t241495 * std::exp((((-6.9) * 0.012) / num(get(E2_96448, NM(534), SITE(155050)))))); }); f16949(Value(0.012), n3_96450, Value(t241496), (num(get(E2_96448, NM(534), SITE(155051))) / 6.9), 0.0, R3_96449, n3_96450, G16_96451); });
for (Walk t241497(get(E2_96448, NM(533), SITE(155052))); t241497.next();) { const Value t241498 = listOf(t241497.now()); Value at14_96467 = element(t241498, 0.0); Value k2_96468 = element(t241498, 1.0);
(void)({ double t241499 = (0.6 * num(R3_96449)); f16949(at14_96467, t241499, k2_96468, 0.05, (0.012 * num(R3_96449)), R3_96449, n3_96450, G16_96451); });
}
{ double i_96469 = 0.0;
for (; ({ double t241501 = i_96469; less(Value(t241501), lengthOf(A3_96452, SITE(155053)), 0); }); (i_96469 = (i_96469 + 1.0))) {
(void)({ double t241504 = i_96469; ({ const double t241503 = (1.0 - std::exp((({ double t241502 = ((-6.283) * num(get(E2_96448, NM(1501), SITE(155054)))); (t241502 * (1.0 - (((0.55 * i_96469) * 64.0) / n3_96450))); }) / num(R3_96449)))); put(A3_96452, Value(t241504), Value(t241503)); t241503; }); });
} }
{ double ch2_96470 = 0.0;
for (; (ch2_96470 < 2.0); (ch2_96470 = (ch2_96470 + 1.0))) {
{
Value x_96471 = ({ const Value t241506 = b_96453; ({ const Value t241507[] = {Value(ch2_96470)}; invoke(t241506, NM(3741), SITE(155055), t241507, uint32_t(1)); }); });
double y_96472 = 0.0; double z_96473 = 0.0; double r_96474 = double(i32((7919.0 * (ch2_96470 + 1.0))) | i32(0.0));
{ double i_96475 = 0.0;
for (; (i_96475 < n3_96450); (i_96475 = (i_96475 + 1.0))) {
{
(void)(r_96474 = double(i32((Jimul(r_96474, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_96476 = element(A3_96452, double(i32(i_96475) >> (u32(6.0) & 31)));
(void)(y_96472 = ({ double t241510 = y_96472; (t241510 + (num(a2_96476) * ({ double t241509 = (r_96474 / 2147483648.0); (t241509 - y_96472); }))); }));
(void)(z_96473 = ({ double t241512 = z_96473; (t241512 + (num(a2_96476) * ({ double t241511 = y_96472; (t241511 - z_96473); }))); }));
double v_96477 = ({ double t241513 = z_96473; (t241513 * num(element(G16_96451, i_96475))); });
(void)({ const double t241514 = v_96477; put(x_96471, Value(i_96475), Value(t241514)); t241514; });
(void)(sum5_96454 = (sum5_96454 + (v_96477 * v_96477)));
}
} }
}
} }
double k_96456 = (1.0 / std::sqrt((sum5_96454 / 2.0)));
{ double ch2_96478 = 0.0;
for (; (ch2_96478 < 2.0); (ch2_96478 = (ch2_96478 + 1.0))) {
{
Value x_96479 = ({ const Value t241516 = b_96453; ({ const Value t241517[] = {Value(ch2_96478)}; invoke(t241516, NM(3741), SITE(155056), t241517, uint32_t(1)); }); });
{ double i_96480 = 0.0;
for (; (i_96480 < n3_96450); (i_96480 = (i_96480 + 1.0))) {
(void)({ const Value t241519 = x_96479; const Value t241520 = Value(i_96480); const Value t241521 = element(t241519, t241520); const double t241522 = (num(t241521) * k_96456); put(t241519, t241520, Value(t241522)); t241522; });
} }
}
} }
return b_96453;
}
// ink 148453
Value f17293(Value q2_98078, Value L3_98061, Value K_98056) { Globals& G = *now_; 
return ({ const Value t246014[] = {({ const Value t246015[] = {({ const Value t246016 = L3_98061; ({ const Value t246017[] = {q2_98078}; invoke(t246016, NM(267), SITE(158868), t246017, uint32_t(1)); }); }), q2_98078, Value((0.4 * num(get(K_98056, NM(204), SITE(158869)))))}; call(G.mixc2_1626, undefined, t246015, uint32_t(3)); })}; call(G.css2_1625, undefined, t246014, uint32_t(1)); });
}
Value w17293(const Call& c) { (void)c; const Value L3_98061 = c.fn->held_()[0]; const Value K_98056 = c.fn->held_()[1]; return Value(f17293(c[0], L3_98061, K_98056)); }
// function 148484
Value w17297(const Call& c) { (void)c;   const Value base10_98089 = c.fn->held_()[0]; const double m4_98086 = num(c.fn->held_()[1]); const Value f3_98088 = c.fn->held_()[2]; const Value c2_98057 = c.fn->held_()[3]; const Value box10_98058 = c.fn->held_()[4]; const Value K_98056 = c.fn->held_()[5]; const Value s2_98060 = c.fn->held_()[6]; const Value k_98055 = c.fn->held_()[7];  const Value t246022 = listOf(c[0]); Value a2_98091 = element(t246022, 0.0); Value h4_98092 = element(t246022, 1.0); Value d_98093 = element(t246022, 2.0); Value i_98094 = c[1]; 
Value x_98095 = f17292(a2_98091, box10_98058, K_98056, s2_98060, k_98055); double y_98096 = ({ double t246023 = (num(base10_98089) - (num(h4_98092) * m4_98086)); (t246023 + (((num(element(get(f3_98088, NM(236), SITE(158872)), 1.0)) - num(d_98093)) * m4_98086) * 0.25)); });
if (truthy(i_98094)) { (void)({ const Value t246024 = c2_98057; ({ const Value t246025[] = {x_98095, Value(y_98096)}; invoke(t246024, NM(165), SITE(158873), t246025, uint32_t(2)); }); });
 } else { (void)({ const Value t246026 = c2_98057; ({ const Value t246027[] = {x_98095, Value(y_98096)}; invoke(t246026, NM(166), SITE(158874), t246027, uint32_t(2)); }); });
 }
return undefined;
}
// car 149914
Value w17425(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_98631 = c.fn->held_()[0]; const Value w_98629 = c.fn->held_()[1]; const double H6_98639 = num(c.fn->held_()[2]);  Value c2_98687 = c[0]; Value px3_98688 = c[1]; Value py2_98689 = c[2]; Value k_98690 = c[3]; Value pitch_98691 = c[4]; Value now4_98692 = c[5]; 
double half5_98693 = (({ Value t248232 = get(element(G.ART_1313, i_98631), NM(532), SITE(161515)); (num(t248232) - num(get(element(G.ART_1313, i_98631), NM(534), SITE(161516)))); }) / 2.0); Value sc_98694 = get(self, NM(1983), SITE(161517));
(void)({ const Value t248233 = c2_98687; invoke(t248233, NM(31), SITE(161518), nullptr, uint32_t(0)); });
(void)({ const Value t248234 = c2_98687; ({ const Value t248235[] = {px3_98688, py2_98689}; invoke(t248234, NM(180), SITE(161519), t248235, uint32_t(2)); }); });
(void)({ const Value t248236 = c2_98687; ({ const Value t248237[] = {Value((-num(pitch_98691)))}; invoke(t248236, NM(553), SITE(161520), t248237, uint32_t(1)); }); });
(void)({ const Value t248238 = c2_98687; ({ const Value t248239[] = {Value((-num(px3_98688))), Value((-num(py2_98689)))}; invoke(t248238, NM(180), SITE(161521), t248239, uint32_t(2)); }); });
Value o2_98695 = made(SHAPE(2228), {Value(function(w17426, "X", 1, {px3_98688, Value(half5_98693), k_98690, self}, 2)), py2_98689, k_98690, w_98629, Value(H6_98639)});
Value mo_98696 = get(self, NM(1337), SITE(161522)); Value A3_98697 = element(G.ART_1313, i_98631);
if (truthy(get(mo_98696, NM(101), SITE(161523)))) {
(void)({ const Value t248240 = mo_98696; ({ const Value t248241[] = {c2_98687, px3_98688, py2_98689, k_98690, lengthOf(A3_98697, SITE(161524)), ({ const Value t248242 = self; invoke(t248242, NM(259), SITE(161525), nullptr, uint32_t(0)); })}; invoke(t248240, NM(534), SITE(161526), t248241, uint32_t(6)); }); });
}
(void)({ Value t248244 = get(sc_98694, NM(2405), SITE(161528)); ({ const bool t248243 = !truthy(get(self, NM(3823), SITE(161527))); set(t248244, NM(1100), Value(t248243), SITE(161529)); t248243; }); });
(void)({ const Value t248245 = sc_98694; ({ const Value t248246[] = {c2_98687, o2_98695}; invoke(t248245, NM(542), SITE(161530), t248246, uint32_t(2)); }); });
(void)({ const Value t248247 = sc_98694; ({ const Value t248248[] = {c2_98687, o2_98695, made(SHAPE(2432), {({ const Value t248249 = self; invoke(t248249, NM(259), SITE(161531), nullptr, uint32_t(0)); }), Value(less(({ Value t248251; t248251 = ({ const Value t248252 = get(self, NM(258), SITE(161532)); if (t248252.none()) goto L248250; get(t248252, NM(535), SITE(161533)); }); L248250: t248251; }), Value(0.05), 1)), ({ const Value t248253 = get(now4_98692, NM(239), SITE(161534)); truthy(t248253) ? t248253 : get(G.C_30, NM(37), SITE(161535)); }), get(now4_98692, NM(284), SITE(161536)), get(now4_98692, NM(204), SITE(161537)), get(mo_98696, NM(1125), SITE(161538)), get(mo_98696, NM(458), SITE(161539))})}; invoke(t248247, NM(928), SITE(161540), t248248, uint32_t(3)); }); });
if (truthy(({ const Value t248254 = get(mo_98696, NM(101), SITE(161541)); !truthy(t248254) ? t248254 : get(self, NM(453), SITE(161542)); }))) {
(void)({ const Value t248255 = mo_98696; ({ const Value t248256[] = {c2_98687, px3_98688, py2_98689, k_98690, lengthOf(A3_98697, SITE(161543)), get(A3_98697, NM(40), SITE(161544)), get(self, NM(1752), SITE(161545))}; invoke(t248255, NM(3826), SITE(161546), t248256, uint32_t(7)); }); });
}
(void)({ const Value t248257 = sc_98694; ({ const Value t248258[] = {c2_98687, o2_98695}; invoke(t248257, NM(359), SITE(161547), t248258, uint32_t(2)); }); });
(void)({ const Value t248259 = c2_98687; invoke(t248259, NM(38), SITE(161548), nullptr, uint32_t(0)); });
return undefined;
}
// function 150266
Value w17466(const Call& c) { (void)c;     Value q2_98823 = c[0]; 
return ({ const Value t248488[] = {q2_98823, Value(900.0)}; call(global(NM(1028), SITE(161709)), undefined, t248488, uint32_t(2)); });
}
// X 150381
double f17479(Value u_98881, double v2_98882, Value m3_98853) { Globals& G = *now_; 
return ({ double t248707 = (num(f17478(get(m3_98853, NM(519), SITE(161866)))) * 0.35); (t248707 + ({ double t248706 = ({ double t248704 = (num(u_98881) - 0.28); (t248704 - (0.44 * num(get(m3_98853, NM(519), SITE(161867))))); }); (t248706 * num(({ const Value t248705[] = {Value(5.0), Value(92.0), Value(v2_98882)}; call(G.mix16_4540, undefined, t248705, uint32_t(3)); }))); })); });
}
// hit 150717
Value w17520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_98974 = c[0]; Value s2_98975 = c[1]; Value w_98976 = c[2]; Value t249009 = c[3]; if (t249009.undef()) t249009 = Value(0.0); Value after_98977 = t249009; 
(void)({ const Value t249010 = get(self, NM(2775), SITE(162135)); ({ const Value t249011[] = {made(SHAPE(2437), {({ Value t249012 = get(self, NM(828), SITE(162136)); add(t249012, Value((num(after_98977) / 1000.0))); }), ({ Value t249013 = get(self, NM(828), SITE(162137)); add(t249013, Value((num(add(after_98977, ms_98974)) / 1000.0))); }), s2_98975, w_98976})}; invoke(t249010, NM(2), SITE(162138), t249011, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2775), SITE(162139)), SITE(162140)), Value(12.0), 1)) {
(void)({ const Value t249014 = get(self, NM(2775), SITE(162141)); invoke(t249014, NM(242), SITE(162142), nullptr, uint32_t(0)); });
}
return undefined;
}
// cap2 151436
Value w17539(const Call& c) { (void)c;     Value t_99031 = c[0]; 
return ({ Value t249161 = ({ const Value t249158 = element(t_99031, 0.0); invoke(t249158, NM(1561), SITE(162255), nullptr, uint32_t(0)); }); add(t249161, ({ const Value t249159 = t_99031; ({ const Value t249160[] = {Value(1.0)}; invoke(t249159, NM(211), SITE(162256), t249160, uint32_t(1)); }); })); });
}
// then 151536
Value w17568(const Call& c) { (void)c;     Value x_99058 = c[0]; Value k_99059 = c[1]; 
return (equal(k_99059, TX(1229)) ? listed({listed({TX(1392), TX(8493)}), listed({TX(2953), TX(14449), TX(14450)}), listed({TX(2451), TX(14451), TX(3943)}), listed({TX(2), TX(14452)})}) : listed({listed({TX(1392), TX(8493)}), listed({TX(2), TX(14453)}), listed({TX(2953), TX(14454), TX(14455)}), listed({TX(2451), TX(14456), TX(14440)})}));
}
// none 151591
Value w17586(const Call& c) { (void)c;      
return TX(14516);
}
// act 151711
Value w17622(const Call& c) { (void)c;     Value x_99104 = c[0]; Value k_99105 = c[1]; 
if (equal(k_99105, TX(38))) {
(void)({ Value t249195 = get(x_99104, NM(181), SITE(162334)); ({ const double t249194 = ({ const double t249193 = 1.0; set(get(x_99104, NM(181), SITE(162332)), NM(3858), Value(t249193), SITE(162333)); t249193; }); set(t249195, NM(1995), Value(t249194), SITE(162335)); t249194; }); });
}
return undefined;
}
// tease 151835
Value w17662(const Call& c) { (void)c;      
return TX(14825);
}
// function 152329
Value w17809(const Call& c) { Globals& G = *now_; (void)c;     Value x_99286 = c[0]; 
return ({ const Value t249340 = ({ const Value t249338[] = {x_99286}; call(G.open8_4588, undefined, t249338, uint32_t(1)); }); truthy(t249340) ? t249340 : ({ const Value t249339[] = {x_99286}; call(G.night9_4589, undefined, t249339, uint32_t(1)); }); });
}
// useNames 152670
Value w17842(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99350 = c[0]; 
(void)(G.given_4617 = f3_99350);
return undefined;
}
// low6 152790
Value w17870(const Call& c) { (void)c;     Value t_99393 = c[0]; 
return (truthy(t_99393) ? ({ Value t249484 = ({ const Value t249481 = element(t_99393, 0.0); invoke(t249481, NM(1974), SITE(162693), nullptr, uint32_t(0)); }); add(t249484, ({ const Value t249482 = t_99393; ({ const Value t249483[] = {Value(1.0)}; invoke(t249482, NM(211), SITE(162694), t249483, uint32_t(1)); }); })); }) : t_99393);
}
// ok 153520
Value w18077(const Call& c) { (void)c;     Value s2_99681 = c[0]; 
return Value(less(get(s2_99681, NM(883), SITE(163108)), Value(5.0), 3));
}
// function 154149
Value w18155(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99891 = c.fn->held_()[0];  Value c3_99904 = c[0]; 
return ({ const Value t251040 = ({ const Value t251039[] = {s2_99891, c3_99904}; call(G.fit_4778, undefined, t251039, uint32_t(2)); }); !truthy(t251040) ? t251040 : Value((f4983(c3_99904) > 1200.0)); });
}
// function 155701
Value w18344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100279 = c.fn->held_()[0];  Value t_100308 = c[0]; 
return ({ const Value t252537[] = {({ const Value t252538[] = {get(c2_100279, NM(110), SITE(165319)), t_100308}; call(G.tyreName_4630, undefined, t252538, uint32_t(2)); }), listed({TX(3087), get(c2_100279, NM(49), SITE(165320)), t_100308}), made(SHAPE(2528), {({ const Value t252539[] = {get(c2_100279, NM(110), SITE(165321)), t_100308, get(get(c2_100279, NM(531), SITE(165322)), NM(299), SITE(165323))}; call(G.tyrePrice_4792, undefined, t252539, uint32_t(3)); }), glue({get(element(G.TYRES2_4629, t_100308), NM(476), SITE(165324)), TX(16014), get(element(G.TYRES2_4629, t_100308), NM(871), SITE(165325)), TX(16015)})})}; call(G.ch_4856, undefined, t252537, uint32_t(3)); });
}
// function 156746
Value w18511(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100653 = c.fn->held_()[0];  Value p2_100655 = c[0]; 
return ({ const Value t253576[] = {p2_100655, made(SHAPE(2560), {Value((num(get(c2_100653, NM(122), SITE(166564))) * 13.0)), get(c2_100653, NM(122), SITE(166565))})}; call(G.wallfan_1535, undefined, t253576, uint32_t(2)); });
}
// S17 157563
Value w18655(const Call& c) { Globals& G = *now_; (void)c;     Value t_100964 = c[0]; Value a2_100965 = c[1]; Value b_100966 = c[2]; 
return ({ const Value t254282[] = {Value(({ double t254283 = (num(t_100964) - num(a2_100965)); (t254283 / (num(b_100966) - num(a2_100965))); }))}; call(G.ease15_4943, undefined, t254282, uint32_t(1)); });
}
// function 158472
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101277 = c[0]; 
const Value t255065 = c2_101277; needObject(t255065); Value P14_101278 = get(t255065, NM(630), SITE(167799)); Value w_101279 = ({ const Value t255066[] = {TX(2878), get(P14_101278, NM(447), SITE(167800))}; construct(G.Way2_4924, t255066, uint32_t(2)); }); Value x_101280 = add(get(P14_101278, NM(126), SITE(167801)), Value(0.02));
(void)({ const Value t255071 = ({ const Value t255069 = ({ const Value t255067 = w_101279; ({ const Value t255068[] = {x_101280, Value(1.0)}; invoke(t255067, NM(916), SITE(167802), t255068, uint32_t(2)); }); }); ({ const Value t255070[] = {Value(1.0)}; invoke(t255069, NM(641), SITE(167803), t255070, uint32_t(1)); }); }); ({ const Value t255072[] = {TX(4075), Value(1.2), made(SHAPE(879), {made(SHAPE(928), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t255071, NM(920), SITE(167804), t255072, uint32_t(3)); }); });
Value t0_101281 = get(w_101279, NM(122), SITE(167805));
(void)({ const Value t255083 = ({ const Value t255081 = ({ const Value t255079 = ({ const Value t255077 = ({ const Value t255075 = ({ const Value t255073 = w_101279; ({ const Value t255074[] = {TX(346), Value(2.4)}; invoke(t255073, NM(920), SITE(167806), t255074, uint32_t(2)); }); }); ({ const Value t255076[] = {TX(674), Value(2.4), made(SHAPE(107), {TX(623), TX(4066)})}; invoke(t255075, NM(920), SITE(167807), t255076, uint32_t(3)); }); }); ({ const Value t255078[] = {get(P14_101278, NM(447), SITE(167808)), Value(0.95), made(SHAPE(107), {TX(623), TX(4066)})}; invoke(t255077, NM(916), SITE(167809), t255078, uint32_t(3)); }); }); ({ const Value t255080[] = {Value(1.0)}; invoke(t255079, NM(641), SITE(167810), t255080, uint32_t(1)); }); }); ({ const Value t255082[] = {TX(762), Value(1.0)}; invoke(t255081, NM(920), SITE(167811), t255082, uint32_t(2)); }); }); invoke(t255083, NM(75), SITE(167812), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101279, NM(122), SITE(167813)), listed({listed({add(t0_101281, Value(2.6)), TX(2878), TX(16361)})}), listed({listed({t0_101281, TX(1204), Value(3.0), Value(0.8), add(t0_101281, Value(2.4))})}), Value(function(w18758, "at", 1, {w_101279, t0_101281, x_101280}, 2))});
}
// state 158657
Value w18846(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5028;
}
// function 159127
Value w18880(const Call& c) { (void)c;     Value c2_101461 = c[0]; 
if (truthy(({ const Value t255612 = ({ const Value t255610 = listed({TX(1966), TX(3309)}); ({ const Value t255611[] = {get(get(c2_101461, NM(630), SITE(168242)), NM(927), SITE(168243))}; invoke(t255610, NM(277), SITE(168244), t255611, uint32_t(1)); }); }); truthy(t255612) ? t255612 : get(get(c2_101461, NM(77), SITE(168245)), NM(488), SITE(168246)); }))) {
return undefined;
}
{ Box* n3_101462 = box(Value(0.0));
for (bool t255613 = false;; t255613 = true) { if (t255613) { n3_101462 = box(n3_101462->v); (n3_101462->v = Value((num(n3_101462->v) + 1.0)));
 } if (!less(n3_101462->v, Value(4.0), 0)) break;
{
Value u_101463 = ({ Value t255614 = get(c2_101461, NM(122), SITE(168247)); f58(t255614, 0.08, num(n3_101462->v), Value(4.0), undefined); });
(void)({ const Value t255615 = get(c2_101461, NM(221), SITE(168248)); ({ const Value t255616[] = {({ const Value t255617 = c2_101461; ({ const Value t255618[] = {add(get(get(c2_101461, NM(630), SITE(168249)), NM(12), SITE(168250)), Value(0.55))}; invoke(t255617, NM(83), SITE(168251), t255618, uint32_t(1)); }); }), Value(({ Value t255620 = get(get(c2_101461, NM(2201), SITE(168252)), NM(88), SITE(168253)); (num(t255620) - ({ double t255619 = (1.95 + (num(u_101463) * 1.5)); (t255619 * num(get(get(c2_101461, NM(2201), SITE(168254)), NM(135), SITE(168255)))); })); })), Value(function(w18881, "", 1, {u_101463, c2_101461, Value(reinterpret_cast<uint64_t>(n3_101462), 0)}, 2))}; invoke(t255615, NM(53), SITE(168256), t255616, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159297
Value w18908(const Call& c) { (void)c;   const Value p_101523 = c.fn->held_()[0];  const Value t255831 = listOf(c[0]); Value c2_101531 = element(t255831, 0.0); Value a2_101532 = element(t255831, 1.0); Value b_101533 = element(t255831, 2.0); Value q2_101534 = element(t255831, 3.0); 
return ({ const Value t255832 = p_101523; ({ const Value t255833[] = {q2_101534, a2_101532, b_101533, Value(0.075), c2_101531}; invoke(t255832, NM(122), SITE(168398), t255833, uint32_t(5)); }); });
}
// function 159819
Value w18950(const Call& c) { (void)c;     Value c2_101645 = c[0]; 
return ({ const Value t256181 = c2_101645; ({ const Value t256182[] = {TX(639), Value(function(w18951, "", 1, {c2_101645}, 2))}; invoke(t256181, NM(2207), SITE(168600), t256182, uint32_t(2)); }); });
}
// at 160055
Value w18991(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101745 = c.fn->held_()[0]; const Value t0_101747 = c.fn->held_()[1];  Value t_101748 = c[0]; 
return made(SHAPE(2587), {({ const Value t256474 = w_101745; ({ const Value t256475[] = {t_101748}; invoke(t256474, NM(53), SITE(168854), t256475, uint32_t(1)); }); }), made(SHAPE(2598), {({ const Value t256476[] = {t_101748, add(t0_101747, Value(0.2)), add(t0_101747, Value(3.5))}; call(G.on5_5036, undefined, t256476, uint32_t(3)); })})});
}
// key 160475
Value w19071(const Call& c) { (void)c;      
return TX(16597);
}
// hazyAt 160965
Value w19149(const Call& c) { Globals& G = *now_; (void)c;     Value x_102149 = c[0]; Value V3_102150 = c[1]; Value G16_102151 = c[2]; Value i_102152 = c[3]; Value t_102153 = c[4]; Value dx_102154 = c[5]; Value col_102155 = c[6]; Value a2_102156 = c[7]; 
return ({ const Value t257584[] = {x_102149, ({ Obj* t257585 = object(2); copyInto(t257585, V3_102150); t257585->put(NM(83), Value(function(w19150, "X", 1, {V3_102150, dx_102154}, 2))); Value{t257585}; }), G16_102151, i_102152, t_102153, Value(6.0), col_102155, a2_102156}; call(G.hazy_5099, undefined, t257584, uint32_t(8)); });
}
// at 161848
Value w19186(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102261 = c.fn->held_()[0];  Value t_102275 = c[0]; 
return ({ const Value t257742 = a2_102261; ({ const Value t257743[] = {Value(({ double t257744 = G.HALF8_5156; Jmax(t257744, num(add(t_102275, Value(G.HALF8_5156)))); }))}; invoke(t257742, NM(53), SITE(169618), t257743, uint32_t(1)); }); });
}
// function 162196
Value w19205(const Call& c) { (void)c;     Value p2_102308 = c[0]; 
return ({ const Value t257772 = p2_102308; ({ const Value t257773[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7113), Value(1.0), Value(0.004)}; invoke(t257772, NM(126), SITE(169634), t257773, uint32_t(7)); }); });
}
// function 162333
Value w19251(const Call& c) { (void)c;   const Value t_102427 = c.fn->held_()[0]; const Value t0_102425 = c.fn->held_()[1]; const double x_102423 = num(c.fn->held_()[2]);  Value p_102428 = c[0]; 
double u_102429 = std::fabs(std::sin(((num(t_102427) - num(t0_102425)) * 3.4)));
(void)({ const Value t258066 = p_102428; ({ const Value t258067[] = {listed({listed({Value((x_102423 + 0.14)), Value(1.9)}), listed({Value((x_102423 + 0.22)), Value((2.55 + (0.12 * u_102429)))})}), TX(2621), Value(0.028)}; invoke(t258066, NM(255), SITE(169882), t258067, uint32_t(3)); }); });
(void)({ const Value t258068 = p_102428; ({ const Value t258069[] = {listed({listed({Value((x_102423 + 0.14)), Value((2.55 + (0.12 * u_102429)))}), listed({Value((x_102423 + 0.32)), Value((2.55 + (0.12 * u_102429)))}), listed({Value((x_102423 + 0.3)), Value((2.72 + (0.12 * u_102429)))}), listed({Value((x_102423 + 0.16)), Value((2.72 + (0.12 * u_102429)))})}), TX(16680)}; invoke(t258068, NM(221), SITE(169883), t258069, uint32_t(2)); }); });
return undefined;
}
// function 162349
Value w19254(const Call& c) { (void)c;   const Value t_102436 = c.fn->held_()[0]; const Value t0_102435 = c.fn->held_()[1]; const Value x_102433 = c.fn->held_()[2]; const Value G16_102432 = c.fn->held_()[3];  Value p_102438 = c[0]; 
double u_102439 = (((num(t_102436) - num(t0_102435)) - 3.2) / 0.8); double z_102440 = (0.09 * std::sin((u_102439 * M_PI)));
(void)({ const Value t258088 = p_102438; ({ const Value t258089[] = {listed({listed({Value(((num(x_102433) - 0.42) - z_102440)), Value((num(get(G16_102432, NM(428), SITE(169900))) * 0.72))}), listed({Value(((num(x_102433) - 0.42) + z_102440)), Value((num(get(G16_102432, NM(428), SITE(169901))) * 0.72))})}), TX(265), Value(0.012)}; invoke(t258088, NM(183), SITE(169902), t258089, uint32_t(3)); }); });
(void)({ const Value t258090 = p_102438; ({ const Value t258091[] = {listed({listed({Value((num(x_102433) - 0.42)), Value(((num(get(G16_102432, NM(428), SITE(169903))) * 0.72) - z_102440))}), listed({Value((num(x_102433) - 0.42)), Value(((num(get(G16_102432, NM(428), SITE(169904))) * 0.72) + z_102440))})}), TX(265), Value(0.012)}; invoke(t258090, NM(183), SITE(169905), t258091, uint32_t(3)); }); });
return undefined;
}
// function 162548
Value w19320(const Call& c) { (void)c;     Value c2_102608 = c[0]; 
return Value((less(get(c2_102608, NM(102), SITE(170249)), Value(1.0), 3) && less(get(c2_102608, NM(102), SITE(170250)), Value(4.0), 0)));
}
// VOICE3 163272
Value w19401(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102834 = c[0]; 
return (truthy(element(G.OWN9_5122, room8_102834)) ? ({ const Value t259276 = get(element(G.OWN9_5122, room8_102834), NM(1355), SITE(170943)); truthy(t259276) ? t259276 : get(element(G.OWN9_5122, room8_102834), NM(2187), SITE(170944)); }) : room8_102834);
}
// function 163490
Value w19430(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_102906 = c.fn->held_()[0];   
return ({ Value t259697 = get(r_102906, NM(851), SITE(171360)); add(t259697, get(self, NM(3970), SITE(171361))); });
}
// put 163968
Value w19525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103192 = c[0]; Value id_103193 = c[1]; Value again3_103194 = c[2]; 
Value c2_103195 = ({ const Value t260621 = get(s2_103192, NM(1389), SITE(172286)); ({ const Value t260622[] = {Value(function(w19526, "", 1, {id_103193}, 2))}; invoke(t260621, NM(355), SITE(172287), t260622, uint32_t(1)); }); }); Value now4_103196 = ({ double t260624 = ({ double t260623 = (num(get(s2_103192, NM(395), SITE(172288))) - 1.0); (t260623 * G.WEEKS_4593); }); add(Value(t260624), get(s2_103192, NM(1895), SITE(172289))); });
if (truthy(({ const bool t260628 = !truthy(c2_103195); t260628 ? Value(t260628) : ({ const Value t260627 = ({ const Value t260626 = ({ const Value t260625 = get(c2_103195, NM(1832), SITE(172290)); !truthy(t260625) ? t260625 : Value(!truthy(get(c2_103195, NM(1447), SITE(172291)))); }); !truthy(t260626) ? t260626 : Value(!truthy(get(c2_103195, NM(1498), SITE(172292)))); }); !truthy(t260627) ? t260627 : Value(less(get(c2_103195, NM(922), SITE(172293)), now4_103196, 1)); }); }))) {
return Value(false);
}
Value at14_103197 = ((less(get(c2_103195, NM(922), SITE(172295)), now4_103196, 1) && ({ Value t260632 = ({ Value t260630; t260630 = ({ const Value t260631 = get(c2_103195, NM(53), SITE(172296)); if (t260631.none()) goto L260629; element(t260631, 1.0); }); L260629: t260630; }); equal(t260632, get(c2_103195, NM(922), SITE(172297))); })) ? element(get(c2_103195, NM(53), SITE(172294)), 0.0) : TX(2879));
if (truthy(({ const bool t260634 = less(get(c2_103195, NM(922), SITE(172298)), now4_103196, 1); !t260634 ? Value(t260634) : ({ const Value t260633 = get(c2_103195, NM(1923), SITE(172299)); truthy(t260633) ? t260633 : Value(!truthy(element(G.ROOM12_5212, at14_103197))); }); }))) {
return Value(false);
}
(void)({ const Value t260635 = (less(get(c2_103195, NM(922), SITE(172300)), now4_103196, 1) ? at14_103197 : null); set(self, NM(975), t260635, SITE(172301)); t260635; });
Value m3_103198 = get(get(self, NM(360), SITE(172302)), NM(2621), SITE(172303)); Value part_103199 = (equal(({ Value t260644; t260644 = ({ const Value t260645 = get(c2_103195, NM(1909), SITE(172310)); if (t260645.none()) goto L260643; get(t260645, NM(85), SITE(172311)); }); L260643: t260644; }), TX(2735)) ? TX(2744) : ({ const Value t260642 = get(c2_103195, NM(1909), SITE(172304)); !truthy(t260642) ? t260642 : ({ Value t260637; t260637 = ({ const Value t260641 = ({ const Value t260640 = ({ Value t260638 = G.JOBS_4780; element(t260638, get(get(c2_103195, NM(1909), SITE(172305)), NM(85), SITE(172306))); }); truthy(t260640) ? t260640 : ({ Value t260639 = G.FAULTS_4632; element(t260639, get(get(c2_103195, NM(1909), SITE(172307)), NM(85), SITE(172308))); }); }); if (t260641.none()) goto L260636; get(t260641, NM(1783), SITE(172309)); }); L260636: t260637; }); }));
if ((!truthy(again3_103194) && !truthy(get(get(self, NM(360), SITE(172312)), NM(336), SITE(172313))))) {
(void)({ const Value t260646 = null; set(get(self, NM(360), SITE(172314)), NM(193), t260646, SITE(172315)); t260646; });
}
(void)({ Value t260653 = get(self, NM(360), SITE(172318)); ({ const Value t260652 = ({ const Value t260651 = ({ Value t260648; t260648 = ({ const Value t260649 = get(self, NM(3520), SITE(172316)); const Value t260650 = get(t260649, NM(2364), SITE(172317)); if (t260650.none()) goto L260647; call(t260650, t260649, nullptr, uint32_t(0)); }); L260647: t260648; }); !t260651.none() ? t260651 : Value(2.0); }); set(t260653, NM(2364), t260652, SITE(172319)); t260652; }); });
(void)({ Value t260655; t260655 = ({ const Value t260656 = get(self, NM(3520), SITE(172320)); const Value t260657 = get(t260656, NM(1356), SITE(172321)); if (t260657.none()) goto L260654; ({ const Value t260658[] = {({ const Value t260659 = get(self, NM(975), SITE(172322)); truthy(t260659) ? t260659 : get(self, NM(419), SITE(172323)); })}; call(t260657, t260656, t260658, uint32_t(1)); }); }); L260654: t260655; });
(void)({ const Value t260660 = get(self, NM(360), SITE(172324)); ({ const Value t260661[] = {made(SHAPE(2674), {({ const Value t260662 = get(self, NM(975), SITE(172325)); truthy(t260662) ? t260662 : get(self, NM(419), SITE(172326)); }), get(c2_103195, NM(49), SITE(172327)), get(c2_103195, NM(110), SITE(172328)), ({ const Value t260663[] = {c2_103195}; call(G.coatOf_4689, undefined, t260663, uint32_t(1)); }), ({ const Value t260670 = ({ const Value t260664 = get(get(self, NM(3520), SITE(172329)), NM(1389), SITE(172330)); ({ const Value t260665[] = {Value(function(w19527, "", 1, {c2_103195}, 2))}; invoke(t260664, NM(355), SITE(172331), t260665, uint32_t(1)); }); }); truthy(t260670) ? t260670 : ({ Value t260667; t260667 = ({ const Value t260668 = get(get(self, NM(3520), SITE(172332)), NM(3988), SITE(172333)); if (t260668.none()) goto L260666; ({ const Value t260669[] = {Value(function(w19528, "", 1, {c2_103195}, 2))}; invoke(t260668, NM(355), SITE(172334), t260669, uint32_t(1)); }); }); L260666: t260667; }); }), get(s2_103192, NM(1895), SITE(172335)), now4_103196, Value(!!truthy(get(self, NM(975), SITE(172336)))), part_103199, ({ const Value t260671[] = {s2_103192}; call(G.homeOf_5044, undefined, t260671, uint32_t(1)); }), (truthy(get(c2_103195, NM(1832), SITE(172338))) ? null : ({ const Value t260672[] = {get(c2_103195, NM(110), SITE(172337))}; call(G.bodyOf_87, undefined, t260672, uint32_t(1)); })), ({ const Value t260673[] = {get(c2_103195, NM(110), SITE(172339))}; call(G.doomOf_93, undefined, t260673, uint32_t(1)); }), Value((less(get(c2_103195, NM(1841), SITE(172340)), Value(0.0), 2) || less(get(c2_103195, NM(1834), SITE(172341)), Value(0.0), 2))), get(m3_103198, NM(457), SITE(172342)), get(m3_103198, NM(1269), SITE(172343))})}; invoke(t260660, NM(918), SITE(172344), t260661, uint32_t(1)); }); });
(void)({ const bool t260674 = true; set(self, NM(1271), Value(t260674), SITE(172345)); t260674; });
(void)({ const Value t260675 = self; invoke(t260675, NM(1948), SITE(172346), nullptr, uint32_t(0)); });
return Value(true);
}
// frame 164065
Value w19553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103261 = c[0]; 
Value s2_103262 = get(self, NM(360), SITE(172519)); Value n3_103263 = ({ const Value t260859 = ({ Value t260856; t260856 = ({ const Value t260857 = get(self, NM(3520), SITE(172520)); const Value t260858 = get(t260857, NM(2364), SITE(172521)); if (t260858.none()) goto L260855; call(t260858, t260857, nullptr, uint32_t(0)); }); L260855: t260856; }); !t260859.none() ? t260859 : Value(2.0); });
if (truthy(({ const Value t260865 = ({ const bool t260860 = !truthy(get(get(self, NM(82), SITE(172522)), NM(1850), SITE(172523))); t260860 ? Value(t260860) : get(global(NM(5), SITE(172524)), NM(950), SITE(172525)); }); truthy(t260865) ? t260865 : ({ Value t260862; t260862 = ({ const Value t260863 = get(self, NM(3520), SITE(172526)); const Value t260864 = get(t260863, NM(2851), SITE(172527)); if (t260864.none()) goto L260861; call(t260864, t260863, nullptr, uint32_t(0)); }); L260861: t260862; }); }))) {
return undefined;
}
(void)({ const Value t260866 = get(self, NM(900), SITE(172528)); ({ const Value t260867[] = {get(s2_103262, NM(419), SITE(172529))}; invoke(t260866, NM(371), SITE(172530), t260867, uint32_t(1)); }); });
if (!equal(n3_103263, get(s2_103262, NM(2364), SITE(172531)))) {
{
(void)({ const Value t260868 = n3_103263; set(s2_103262, NM(2364), t260868, SITE(172532)); t260868; });
(void)({ const bool t260869 = true; set(self, NM(1271), Value(t260869), SITE(172533)); t260869; });
}
}
if (!truthy(n3_103263)) {
{
Value at14_103265 = ({ const Value t260870 = listed({get(get(self, NM(128), SITE(172534)), NM(3509), SITE(172535)), get(get(self, NM(128), SITE(172536)), NM(3555), SITE(172537))}); invoke(t260870, NM(17), SITE(172538), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1271), SITE(172539))) && equal(at14_103265, get(self, NM(177), SITE(172540))))) {
return undefined;
}
(void)({ const Value t260871 = at14_103265; set(self, NM(177), t260871, SITE(172541)); t260871; });
(void)({ const Value t260872 = s2_103262; ({ const Value t260873[] = {Value(0.000001)}; invoke(t260872, NM(397), SITE(172542), t260873, uint32_t(1)); }); });
(void)({ const Value t260874 = s2_103262; invoke(t260874, NM(3321), SITE(172543), nullptr, uint32_t(0)); });
(void)({ const Value t260875 = s2_103262; invoke(t260875, NM(307), SITE(172544), nullptr, uint32_t(0)); });
(void)({ const bool t260876 = false; set(self, NM(1271), Value(t260876), SITE(172545)); t260876; });
return undefined;
}
}
Value wait_103264 = ({ const Value t260878 = add(({ const Value t260877 = get(self, NM(854), SITE(172546)); truthy(t260877) ? t260877 : Value(0.0); }), dt_103261); set(self, NM(854), t260878, SITE(172547)); t260878; });
if ((!truthy(get(self, NM(1271), SITE(172548))) && less(wait_103264, Value((truthy(({ const Value t260881 = ({ const Value t260880 = ({ const Value t260879 = get(s2_103262, NM(336), SITE(172549)); truthy(t260879) ? t260879 : get(s2_103262, NM(2107), SITE(172550)); }); truthy(t260880) ? t260880 : get(s2_103262, NM(2034), SITE(172551)); }); truthy(t260881) ? t260881 : Value(!truthy(get(get(s2_103262, NM(1341), SITE(172552)), NM(523), SITE(172553)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t260882 = 0.0; set(self, NM(854), Value(t260882), SITE(172554)); t260882; });
(void)({ const bool t260883 = false; set(self, NM(1271), Value(t260883), SITE(172555)); t260883; });
(void)({ const Value t260884 = s2_103262; ({ const Value t260885[] = {wait_103264}; invoke(t260884, NM(397), SITE(172556), t260885, uint32_t(1)); }); });
(void)({ const Value t260886 = s2_103262; invoke(t260886, NM(307), SITE(172557), nullptr, uint32_t(0)); });
if (({ bool t260889 = !!truthy(get(s2_103262, NM(336), SITE(172558))); !equal(Value(t260889), ({ const Value t260887 = get(get(self, NM(82), SITE(172559)), NM(18), SITE(172560)); ({ const Value t260888[] = {TX(16766)}; invoke(t260887, NM(2342), SITE(172561), t260888, uint32_t(1)); }); })); })) {
(void)({ const Value t260890 = self; invoke(t260890, NM(1948), SITE(172562), nullptr, uint32_t(0)); });
}
return undefined;
}
// smoke4 164863
Value w19679(const Call& c) { Globals& G = *now_; (void)c;     Value p_103564 = c[0]; Value a2_103565 = c[1]; Value b_103566 = c[2]; Value r_103567 = c[3]; Value col_103568 = c[4]; Value al_103569 = c[5]; Value n3_103570 = c[6]; 
return ({ const Value t261560[] = {p_103564, a2_103565, b_103566, Value(function(w19680, "", 2, {r_103567, col_103568, al_103569, n3_103570}, 2))}; call(G.px2_5290, undefined, t261560, uint32_t(4)); });
}
// function 164863
Value w19680(const Call& c) { (void)c;   const Value r_103567 = c.fn->held_()[0]; const Value col_103568 = c.fn->held_()[1]; const Value al_103569 = c.fn->held_()[2]; const Value n3_103570 = c.fn->held_()[3];  Value x_103571 = c[0]; Value k_103572 = c[1]; 
return f66(x_103571, Value(0.0), Value(0.0), (num(r_103567) * num(k_103572)), col_103568, al_103569, n3_103570);
}
// function 165257
Value w19729(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103839 = c.fn->held_()[0]; const Value c2_103838 = c.fn->held_()[1];  Value a2_103845 = c[0]; Value n3_103846 = c[1]; 
return add(a2_103845, (truthy(n3_103846) ? Value(({ double t262117 = ({ Value t262115 = get(element(l_103839, n3_103846), NM(235), SITE(173352)); (num(t262115) - num(get(element(l_103839, (num(n3_103846) - 1.0)), NM(235), SITE(173353)))); }); (t262117 * num(({ const Value t262116[] = {get(c2_103838, NM(122), SITE(173354)), Value((num(element(G.LOTS3_5317, n3_103846)) - 0.75)), add(element(G.LOTS3_5317, n3_103846), Value(0.35))}; call(G.st_5283, undefined, t262116, uint32_t(3)); }))); })) : get(element(l_103839, 0.0), NM(235), SITE(173355))));
}
// engine 165855
Value w19804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_104082 = get(self, NM(1910), SITE(174009));
if ((!truthy(e_104082) || !equal(get(self, NM(101), SITE(174010)), TX(3007)))) {
return undefined;
}
Value t_104083 = get(self, NM(122), SITE(174011)); Value go4_104084 = ({ const Value t262996 = get(get(self, NM(3520), SITE(174012)), NM(930), SITE(174013)); invoke(t262996, NM(1447), SITE(174014), nullptr, uint32_t(0)); }); Value want_104085 = ({ const bool t263005 = !truthy(go4_104084); !t263005 ? Value(t263005) : ({ const Value t263004 = ({ const Value t262997 = G.TRY2_5306; ({ const Value t262998[] = {Value(function(w19805, "", 1, {t_104083}, 2))}; invoke(t262997, NM(55), SITE(174015), t262998, uint32_t(1)); }); }); truthy(t263004) ? t263004 : Value((less(t_104083, Value(G.START4_5307), 3) && ({ ({ const Value t263000 = e_104082; Value t262999 = get(t263000, NM(2298), SITE(174016)); if (t262999.none()) { t262999 = ({ const Value t263001 = global(NM(1026), SITE(174018)); invoke(t263001, NM(937), SITE(174019), nullptr, uint32_t(0)); }); set(t263000, NM(2298), t262999, SITE(174017)); } t262999; }); ((({ Value t263003 = ({ const Value t263002 = global(NM(1026), SITE(174020)); invoke(t263002, NM(937), SITE(174021), nullptr, uint32_t(0)); }); (num(t263003) - num(get(e_104082, NM(2298), SITE(174022)))); }) < 6000.0)); }))); }); });
if (!equal(want_104085, get(e_104082, NM(101), SITE(174023)))) {
{
(void)({ const Value t263006 = want_104085; set(e_104082, NM(101), t263006, SITE(174024)); t263006; });
(void)({ const Value t263007 = get(get(self, NM(3520), SITE(174025)), NM(930), SITE(174026)); ({ const Value t263008[] = {want_104085}; invoke(t263007, NM(363), SITE(174027), t263008, uint32_t(1)); }); });
}
}
return undefined;
}
// function 166928
Value w19945(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_104731 = c[0]; 
return Value(({ Value t264583 = element(e2_104731, 0.0); less(t264583, get(self, NM(122), SITE(175315)), 2); }));
}
// function 167144
Value w19971(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104810 = c.fn->held_()[0];  Value p_104816 = c[0]; 
return ({ const Value t264867 = get(G.PLACES7_5330, NM(2921), SITE(175503)); ({ const Value t264868[] = {p_104816, b_104810}; invoke(t264867, NM(88), SITE(175504), t264868, uint32_t(2)); }); });
}
// function 167328
Value w19994(const Call& c) { Globals& G = *now_; (void)c;   const Value u_104954 = c.fn->held_()[0];  const Value t265142 = listOf(c[0]); Value a2_104955 = element(t265142, 0.0); 
return Value((less(u_104954, a2_104955, 1) ? ({ Value t265145 = ({ const Value t265143[] = {Value((num(u_104954) - num(a2_104955))), Value(0.0), Value(0.14)}; call(G.st3_5365, undefined, t265143, uint32_t(3)); }); (num(t265145) * (1.0 - num(({ const Value t265144[] = {Value((num(u_104954) - num(a2_104955))), Value(0.3), Value(1.8)}; call(G.st3_5365, undefined, t265144, uint32_t(3)); })))); }) : 0.0));
}
// function 167605
Value w20033(const Call& c) { Globals& G = *now_; (void)c;   const double C5_105150 = num(c.fn->held_()[0]); const Value q2_105146 = c.fn->held_()[1];  Value p2_105165 = c[0]; 
(void)({ const Value t265593 = p2_105165; ({ const Value t265594[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1636)}; invoke(t265593, NM(126), SITE(175874), t265594, uint32_t(5)); }); });
{ double a2_105166 = (-2.2);
for (; (a2_105166 < 2.2); (void)(a2_105166 = (a2_105166 + 0.5))) {
(void)({ const Value t265596 = p2_105165; ({ const Value t265597[] = {Value(a2_105166), Value(0.19), Value(0.3), Value(0.04), ((a2_105166 > 1.6) ? TX(17323) : TX(491)), Value(0.0)}; invoke(t265596, NM(126), SITE(175875), t265597, uint32_t(6)); }); });
} }
(void)({ const Value t265598 = p2_105165; ({ const Value t265599[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(6967)}; invoke(t265598, NM(221), SITE(175876), t265599, uint32_t(2)); }); });
(void)({ const Value t265600 = p2_105165; ({ const Value t265601[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1625)}; invoke(t265600, NM(126), SITE(175877), t265601, uint32_t(5)); }); });
if (truthy(C5_105150)) {
(void)({ const Value t265602[] = {p2_105165, get(q2_105146, NM(3248), SITE(175878)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5422, undefined, t265602, uint32_t(6)); });
} else {
{
for (Walk t265603(listed({Value((-2.3)), Value(2.28)})); t265603.next();) { Value a2_105167 = t265603.now();
(void)({ const Value t265604 = p2_105165; ({ const Value t265605[] = {a2_105167, Value(0.28), Value(0.05), Value(0.5), TX(1636)}; invoke(t265604, NM(126), SITE(175879), t265605, uint32_t(5)); }); });
}
}
}
return undefined;
}
// live 167802
Value w20061(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105227 = c.fn->held_()[0];  Value p_105228 = c[0]; Value t_105229 = c[1]; 
if (!truthy(get(q2_105227, NM(1731), SITE(175946)))) {
(void)({ const Value t265782[] = {p_105228, get(q2_105227, NM(844), SITE(175947)), Value(6.6), Value(1.0)}; call(G.auto_5422, undefined, t265782, uint32_t(4)); });
}
(void)({ const Value t265783[] = {p_105228, Value(1.9), ({ const Value t265784 = get(q2_105227, NM(49), SITE(175948)); truthy(t265784) ? t265784 : TX(15033); }), made(SHAPE(1040), {t_105229, TX(58)})}; call(G.man2_5418, undefined, t265783, uint32_t(4)); });
(void)({ const Value t265785[] = {p_105228, Value(3.1), TX(2873), made(SHAPE(2731), {add(t_105229, Value(2.0)), Value((-1.0)), TX(674), TX(623), TX(4066)})}; call(G.man2_5418, undefined, t265785, uint32_t(4)); });
return undefined;
}
// prace 167905
Value w20082(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105276 = c[0]; 
Value la_105277 = ({ const Value t265880[] = {get(q2_105276, NM(844), SITE(175991))}; call(G.long3_5420, undefined, t265880, uint32_t(1)); }); Value lb_105278 = ({ const Value t265881[] = {get(q2_105276, NM(3248), SITE(175992))}; call(G.long3_5420, undefined, t265881, uint32_t(1)); }); double w_105279 = Jmax(11.5, num(add(add(la_105277, Value(Jmin(num(lb_105278), 5.0))), Value(3.4)))); double a2_105280 = (0.3 + (num(la_105277) / 2.0)); Value b_105281 = ({ Value t265882 = add(la_105277, Value(2.9)); add(t265882, Value((num(lb_105278) / 2.0))); });
return made(SHAPE(2735), {Value(w_105279), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t265883 = G.UNDER4_5435; ({ const Value t265884[] = {Value(function(w20083, "", 1, {Value(w_105279)}, 2))}; invoke(t265883, NM(16), SITE(175993), t265884, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4409), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14103), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14104), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4401), Value((-4.0)), Value(0.6)})}), Value(function(w20084, "back", 3, {la_105277, lb_105278}, 2)), Value(function(w20085, "live", 2, {q2_105276, Value(a2_105280), b_105281, la_105277}, 2))});
}
// live 168407
Value w20163(const Call& c) { Globals& G = *now_; (void)c;     Value p_105494 = c[0]; Value t_105495 = c[1]; 
(void)({ const Value t266524 = p_105494; ({ const Value t266525[] = {Value(3.35), Value(0.0), Value(function(w20164, "", 1, {}, 2))}; invoke(t266524, NM(431), SITE(176230), t266525, uint32_t(3)); }); });
(void)({ const Value t266526[] = {p_105494, Value(2.25), TX(17450), ({ Obj* t266527 = object(2); t266527->put(NM(122), t_105495); copyInto(t266527, (less(t_105495, Value(3.4), 0) ? made(SHAPE(551), {TX(762)}) : (less(t_105495, Value(5.8), 0) ? made(SHAPE(2719), {TX(470), made(SHAPE(1363), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t266528[] = {Value((num(t_105495) * 3.0))}; call(G.sin9_5413, undefined, t266528, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(551), {TX(792)})))); Value{t266527}; })}; call(G.man2_5418, undefined, t266526, uint32_t(4)); });
(void)({ const Value t266529[] = {p_105494, Value(7.0), Value((-0.02)), Value(function(w20166, "", 2, {t_105495}, 2))}; call(G.px2_5290, undefined, t266529, uint32_t(4)); });
return undefined;
}
// back 169568
Value w20331(const Call& c) { Globals& G = *now_; (void)c;     Value p_106029 = c[0]; Value w_106030 = c[1]; Value h4_106031 = c[2]; 
(void)({ const Value t267871[] = {p_106029, w_106030, h4_106031, made(SHAPE(2776), {listed({TX(4722), TX(17663)}), listed({TX(17664), TX(17665)}), TX(17666), TX(17667), Value(0.7), Value(0.2)})}; call(G.strip3_5500, undefined, t267871, uint32_t(4)); });
(void)({ const Value t267872[] = {p_106029, Value(4.5), Value(0.42)}; call(G.eye3_5477, undefined, t267872, uint32_t(3)); });
(void)({ const Value t267873[] = {p_106029, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5478, undefined, t267873, uint32_t(4)); });
(void)({ const Value t267874[] = {p_106029, w_106030, Value((-0.42)), TX(17615), TX(17616), Value(30.0)}; call(G.grass2_5471, undefined, t267874, uint32_t(6)); });
return undefined;
}
// fence 169642
Value w20341(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106052 = c[0]; 
Value n3_106053 = ({ const Value t267972 = ({ Value t267970; t267970 = ({ const Value t267971 = get(q2_106052, NM(302), SITE(176967)); if (t267971.none()) goto L267969; get(t267971, NM(115), SITE(176968)); }); L267969: t267970; }); truthy(t267972) ? t267972 : Value(3.0); }); bool late3_106054 = less(n3_106053, Value(14.0), 3);
return ({ const Value t267973[] = {({ Obj* t267974 = object(3); t267974->put(NM(385), Value(!truthy(({ const Value t267979 = ({ Value t267976; t267976 = ({ const Value t267978 = ({ const Value t267977 = get(q2_106052, NM(302), SITE(176969)); if (t267977.none()) goto L267975; get(t267977, NM(181), SITE(176970)); }); if (t267978.none()) goto L267975; get(t267978, NM(74), SITE(176971)); }); L267975: t267976; }); !truthy(t267979) ? t267979 : Value(less(n3_106053, Value(10.0), 1)); })))); copyInto(t267974, (late3_106054 ? made(SHAPE(2779), {listed({TX(17684), TX(17685)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t267974->put(NM(787), (less(n3_106053, Value(6.0), 0) ? Value(function(w20342, "", 2, {}, 2)) : Value(0.0))); Value{t267974}; })}; call(G.FENCE2_5501, undefined, t267973, uint32_t(1)); });
}
// live 169675
Value w20349(const Call& c) { (void)c;     Value p_106068 = c[0]; Value t_106069 = c[1]; Value q2_106070 = c[2]; 
(void)({ const Value t268007 = q2_106070; ({ const Value t268008[] = {p_106068, t_106069, TX(2451), Value(2.35), made(SHAPE(551), {TX(60)})}; invoke(t268007, NM(1971), SITE(176980), t268008, uint32_t(5)); }); });
(void)({ const Value t268009 = q2_106070; ({ const Value t268010[] = {p_106068, t_106069, TX(2953), Value(3.05), (equal(get(q2_106070, NM(917), SITE(176981)), TX(2776)) ? made(SHAPE(2783), {Value((-1.0)), TX(60), Value(1.0), TX(693)}) : made(SHAPE(2784), {Value((-1.0)), TX(791), TX(693), TX(791), Value(1.0)}))}; invoke(t268009, NM(1971), SITE(176982), t268010, uint32_t(5)); }); });
(void)({ const Value t268011 = q2_106070; ({ const Value t268012[] = {p_106068, t_106069, TX(14375), Value(4.9), made(SHAPE(1284), {Value((-1.0)), TX(941)})}; invoke(t268011, NM(1971), SITE(176983), t268012, uint32_t(5)); }); });
return undefined;
}
// live 170493
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value p_106452 = c[0]; Value t_106453 = c[1]; Value q3_106454 = c[2]; 
double y_106455 = ((num(get(q3_106454, NM(200), SITE(177453))) * 0.3) + 0.06);
(void)({ const Value t269089 = p_106452; ({ const Value t269090[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t269089, NM(315), SITE(177454), t269090, uint32_t(4)); }); });
(void)({ const Value t269091 = p_106452; ({ const Value t269092[] = {Value(0.46), Value((y_106455 - 0.085)), Value(0.16), Value(0.02), TX(17885), Value(0.0)}; invoke(t269091, NM(216), SITE(177455), t269092, uint32_t(6)); }); });
(void)({ const Value t269093 = p_106452; ({ const Value t269094[] = {Value(0.46), Value(y_106455), Value(0.095), TX(17869), G.INK21_5463, Value(0.003)}; invoke(t269093, NM(112), SITE(177456), t269094, uint32_t(6)); }); });
(void)({ const Value t269095 = p_106452; ({ const Value t269096[] = {Value(0.46), Value(y_106455), Value(0.072), TX(17870), TX(17871), Value(0.002)}; invoke(t269095, NM(112), SITE(177457), t269096, uint32_t(6)); }); });
(void)({ const Value t269097 = p_106452; ({ const Value t269098[] = {Value(0.46), Value(y_106455), Value(0.02), TX(1661), G.INK21_5463, Value(0.002)}; invoke(t269097, NM(112), SITE(177458), t269098, uint32_t(6)); }); });
(void)({ const Value t269099 = p_106452; ({ const Value t269100[] = {TX(17872), Value(0.46), Value((y_106455 - 0.05)), Value(0.03), TX(17581)}; invoke(t269099, NM(122), SITE(177459), t269100, uint32_t(5)); }); });
(void)({ const Value t269101 = p_106452; ({ const Value t269102[] = {Value(0.54), Value((y_106455 - 0.07)), Value(0.02), Value(0.012), TX(17661), G.INK21_5463, Value(0.001), Value(0.0014)}; invoke(t269101, NM(126), SITE(177460), t269102, uint32_t(8)); }); });
return undefined;
}
// finger 170536
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106473 = c[0]; 
return ({ const Value t269154[] = {Value(0.78), Value(0.0), Value(function(w20499, "", 3, {}, 2)), made(SHAPE(2820), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(3930), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4409), Value((-16.0)), Value(0.5)})}), Value(function(w20500, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269154, uint32_t(4)); });
}
// what 170843
Value w20567(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_106691 = truthy(c.fn->held_()[0]);  Value p2_106693 = c[0]; Value h4_106694 = c[1]; 
if (chain2_106691) {
{ double i_106695 = 0.0;
for (; (i_106695 < 9.0); (i_106695 = (i_106695 + 1.0))) {
(void)({ const Value t269692 = p2_106693; ({ const Value t269693[] = {({ Value t269695 = add(element(h4_106694, 0.0), Value(0.09)); add(t269695, Value((0.04 * num(({ const Value t269694[] = {Value((i_106695 * 2.4))}; call(G.sin11_5466, undefined, t269694, uint32_t(1)); }))))); }), Value(({ double t269696 = (num(element(h4_106694, 1.0)) - 0.02); (t269696 - (i_106695 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4156), Value(0.009)}; invoke(t269692, NM(216), SITE(177740), t269693, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t269697 = p2_106693; ({ const Value t269698[] = {listed({listed({add(element(h4_106694, 0.0), Value(0.1)), add(element(h4_106694, 1.0), Value(0.06))}), listed({add(element(h4_106694, 0.0), Value(0.12)), Value((-0.95))})}), TX(17974), Value(0.024)}; invoke(t269697, NM(255), SITE(177741), t269698, uint32_t(3)); }); });
(void)({ const Value t269699 = p2_106693; ({ const Value t269700[] = {add(element(h4_106694, 0.0), Value(0.06)), add(element(h4_106694, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK21_5463, Value(0.032)}; invoke(t269699, NM(175), SITE(177742), t269700, uint32_t(7)); }); });
(void)({ const Value t269701 = p2_106693; ({ const Value t269702[] = {add(element(h4_106694, 0.0), Value(0.06)), add(element(h4_106694, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(17974), Value(0.022)}; invoke(t269701, NM(175), SITE(177743), t269702, uint32_t(7)); }); });
}
}
return undefined;
}
// function 171225
Value w20645(const Call& c) { (void)c;     Value q2_106926 = c[0]; 
return element(q2_106926, 1.0);
}
// line 171473
Value w20677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107026 = c[0]; 
(void)({ const Value t270618 = ({ const Value t270616 = get(self, NM(2083), SITE(178397)); ({ const Value t270617[] = {TX(18071)}; invoke(t270616, NM(2369), SITE(178398), t270617, uint32_t(1)); }); }); ({ const Value t270619[] = {Value(function(w20678, "", 1, {}, 2))}; invoke(t270618, NM(21), SITE(178399), t270619, uint32_t(1)); }); });
Value p_107027 = ({ const Value t270620 = global(NM(5), SITE(178400)); ({ const Value t270621[] = {TX(2396)}; invoke(t270620, NM(39), SITE(178401), t270621, uint32_t(1)); }); });
(void)({ const Value t270623 = glue({TX(4946), (truthy(element(q2_107026, 0.0)) ? (({ Value t270622 = element(q2_107026, 0.0); equal(t270622, get(self, NM(1198), SITE(178402))); }) ? TX(18072) : TX(2)) : (equal(element(q2_107026, 3.0), TX(15470)) ? TX(18073) : TX(18074)))}); set(p_107027, NM(2344), t270623, SITE(178403)); t270623; });
(void)({ const Value t270631 = glue({(truthy(({ const Value t270628 = element(q2_107026, 0.0); !truthy(t270628) ? t270628 : Value(({ Value t270627 = element(q2_107026, 0.0); !equal(t270627, get(self, NM(1198), SITE(178405))); })); })) ? glue({TX(13848), ({ const Value t270624 = self; ({ const Value t270625[] = {({ const Value t270626[] = {element(q2_107026, 0.0)}; call(G.NAME2_5530, undefined, t270626, uint32_t(1)); })}; invoke(t270624, NM(182), SITE(178404), t270625, uint32_t(1)); }); }), TX(16183)}) : TX(2)), ({ const Value t270629 = self; ({ const Value t270630[] = {element(q2_107026, 1.0)}; invoke(t270629, NM(182), SITE(178406), t270630, uint32_t(1)); }); })}); set(p_107027, NM(2348), t270631, SITE(178407)); t270631; });
(void)({ const Value t270632 = get(self, NM(2083), SITE(178408)); ({ const Value t270633[] = {p_107027}; invoke(t270632, NM(2343), SITE(178409), t270633, uint32_t(1)); }); });
(void)({ const Value t270634 = element(q2_107026, 0.0); set(self, NM(1198), t270634, SITE(178410)); t270634; });
if (!truthy(get(self, NM(1192), SITE(178411)))) {
(void)({ Value t270636; t270636 = ({ const Value t270637 = get(get(self, NM(3520), SITE(178412)), NM(2153), SITE(178413)); if (t270637.none()) goto L270635; ({ const Value t270638[] = {get(self, NM(49), SITE(178414)), element(q2_107026, 0.0), element(q2_107026, 1.0), get(self, NM(179), SITE(178415))}; invoke(t270637, NM(965), SITE(178416), t270638, uint32_t(4)); }); }); L270635: t270636; });
}
(void)({ const Value t270639 = get(self, NM(1391), SITE(178417)); ({ const Value t270640[] = {element(q2_107026, 0.0), Value((1.0 + (num(lengthOf(element(q2_107026, 1.0), SITE(178418))) * 0.055)))}; invoke(t270639, NM(965), SITE(178419), t270640, uint32_t(2)); }); });
if (truthy(({ const bool t270641 = !truthy(element(q2_107026, 0.0)); !t270641 ? Value(t270641) : element(q2_107026, 2.0); }))) {
(void)({ const Value t270642 = get(self, NM(1391), SITE(178420)); ({ const Value t270643[] = {element(q2_107026, 2.0)}; invoke(t270642, NM(1681), SITE(178421), t270643, uint32_t(1)); }); });
}
(void)({ Value t270645 = get(self, NM(2083), SITE(178424)); ({ const Value t270644 = get(get(self, NM(2083), SITE(178422)), NM(4018), SITE(178423)); set(t270645, NM(2367), t270644, SITE(178425)); t270644; }); });
return undefined;
}
// tell 171730
Value w20726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_107088 = c[0]; 
Value g_107089 = f5117(was_107088, get(self, NM(77), SITE(178745)));
if (truthy(g_107089)) {
(void)({ Value t270944; t270944 = ({ const Value t270945 = get(self, NM(3520), SITE(178746)); const Value t270946 = get(t270945, NM(2107), SITE(178747)); if (t270946.none()) goto L270943; ({ const Value t270947[] = {g_107089}; call(t270946, t270945, t270947, uint32_t(1)); }); }); L270943: t270944; });
}
return undefined;
}
// function 172217
Value w20845(const Call& c) { (void)c;     Value q2_107362 = c[0]; 
return glue({TX(18305), get(q2_107362, NM(53), SITE(179899)), TX(18306)});
}
// under11 172480
Value w20922(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5579, NM(1781), SITE(180371))) ? TX(2) : ({ const Value t272506 = ({ Value t272504; t272504 = get(({ const Value t272505 = G.place8_5582; if (t272505.none()) goto L272503; get(t272505, NM(364), SITE(180369)); }), NM(193), SITE(180370)); L272503: t272504; }); truthy(t272506) ? t272506 : TX(2); }));
}
// function 172634
Value w20939(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272612 = G.fresh3_5598; invoke(t272612, NM(2407), SITE(180504), nullptr, uint32_t(0)); });
}
// function 172830
Value w20960(const Call& c) { (void)c;     Value q2_107555 = c[0]; 
return Value(equal(element(q2_107555, 0.0), Value(3.0)));
}
// function 173366
Value w20993(const Call& c) { Globals& G = *now_; (void)c;     Value e_107620 = c[0]; 
if (truthy(({ const Value t273152 = ({ const Value t273148 = get(e_107620, NM(3542), SITE(180994)); ({ const Value t273149[] = {TX(18459)}; invoke(t273148, NM(3543), SITE(180995), t273149, uint32_t(1)); }); }); truthy(t273152) ? t273152 : Value((({ Value t273151 = ({ const Value t273150 = global(NM(1026), SITE(180996)); invoke(t273150, NM(937), SITE(180997), nullptr, uint32_t(0)); }); (num(t273151) - num(G.tapped_5621)); }) < 50.0)); }))) {
return undefined;
}
Value to_107621 = null; double d_107622 = 26.0;
for (Walk t273153(({ const Value t273154 = global(NM(5), SITE(180998)); ({ const Value t273155[] = {TX(18460)}; invoke(t273154, NM(2369), SITE(180999), t273155, uint32_t(1)); }); })); t273153.next();) { Value c2_107623 = t273153.now();
{
if (truthy(({ const Value t273156 = get(c2_107623, NM(950), SITE(181000)); truthy(t273156) ? t273156 : get(c2_107623, NM(2386), SITE(181001)); }))) {
continue;
}
Value r_107624 = ({ const Value t273157 = c2_107623; invoke(t273157, NM(11), SITE(181002), nullptr, uint32_t(0)); }); double q2_107625 = ({ double t273164 = ({ double t273160 = ({ Value t273158 = get(r_107624, NM(12), SITE(181003)); (num(t273158) - num(get(e_107620, NM(2349), SITE(181004)))); }); Jmax(Jmax(t273160, 0.0), ({ Value t273159 = get(e_107620, NM(2349), SITE(181005)); (num(t273159) - num(get(r_107624, NM(300), SITE(181006)))); })); }); Jhypot(t273164, ({ double t273163 = ({ Value t273161 = get(r_107624, NM(13), SITE(181007)); (num(t273161) - num(get(e_107620, NM(2350), SITE(181008)))); }); Jmax(Jmax(t273163, 0.0), ({ Value t273162 = get(e_107620, NM(2350), SITE(181009)); (num(t273162) - num(get(r_107624, NM(1864), SITE(181010)))); })); })); });
if ((q2_107625 < d_107622)) {
{
(void)(d_107622 = q2_107625);
(void)(to_107621 = c2_107623);
}
}
}
}
if (truthy(to_107621)) {
{
(void)({ const Value t273165 = e_107620; invoke(t273165, NM(2354), SITE(181011), nullptr, uint32_t(0)); });
(void)({ const Value t273166 = to_107621; ({ const Value t273167[] = {({ const Value t273168[] = {TX(4803), made(SHAPE(2891), {get(e_107620, NM(2355), SITE(181012)), get(e_107620, NM(2349), SITE(181013)), get(e_107620, NM(2350), SITE(181014)), get(e_107620, NM(2447), SITE(181015)), Value(true)})}; construct(global(NM(2451), SITE(181016)), t273168, uint32_t(2)); })}; invoke(t273166, NM(2453), SITE(181017), t273167, uint32_t(1)); }); });
}
}
return undefined;
}
// noLamps 173563
Value w21025(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5594 || (!less(get(get(G.host3_5560, NM(937), SITE(181138)), NM(1392), SITE(181139)), Value(0.0), 1) && ({ ({ const Value t273294[] = {TX(18469), TX(2), Value(1400.0)}; call(G.say3_6970, undefined, t273294, uint32_t(3)); }); (true); }))));
}
// function 174249
Value w21203(const Call& c) { Globals& G = *now_; (void)c;     Value k_107833 = c[0]; 
return Value(({ Value t274148 = element(get(G.S36_5579, NM(585), SITE(181963)), k_107833); equal(t274148, element(G.MIX3_5575, k_107833)); }));
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f29, "built.js:16 edges"},
{(const void*)f50, "townfolk.js:64 strider"},
{(const void*)w119, "mould.js:27 fill"},
{(const void*)f226, "germanydom.js:38 modern"},
{(const void*)f276, "germanyland.js:84 Yb"}, {(const void*)w276, "germanyland.js:84 Yb"},
{(const void*)f405, "road.js:164 find2"}, {(const void*)w405, "road.js:164 find2"},
{(const void*)f440, "road.js:210 profile2"}, {(const void*)w440, "road.js:210 profile2"},
{(const void*)w445, "road.js:211 function"},
{(const void*)w583, "figure.js:209 ext"},
{(const void*)f820, "roadstop.js:44 shopCard"},
{(const void*)f835, "roadstop.js:191 filler"},
{(const void*)f851, "restplace.js:36 show4"},
{(const void*)f882, "restplace.js:64 fill"},
{(const void*)w955, "stationlocal.js:80 function"},
{(const void*)w993, "stationlocal.js:109 function"},
{(const void*)w1127, "stationwild.js:24 function"},
{(const void*)g1165, "stationwild.js:39 function"}, {(const void*)w1165, "stationwild.js:39 function"},
{(const void*)g1176, "stationwild.js:47 function"}, {(const void*)w1176, "stationwild.js:47 function"},
{(const void*)g1321, "stationrest.js:74 function"}, {(const void*)w1321, "stationrest.js:74 function"},
{(const void*)w1350, "stationmoonrest.js:35 function"},
{(const void*)w1366, "stationmoonrest.js:41 function"},
{(const void*)g1388, "stationmoon.js:9 bound"}, {(const void*)w1388, "stationmoon.js:9 bound"},
{(const void*)w1426, "stationmoon.js:25 function"},
{(const void*)f1476, "stationway.js:42 beside2"},
{(const void*)w1561, "carpipes.js:25 function"},
{(const void*)w1762, "weatherview.js:22 function"},
{(const void*)w1931, "roadpaint.js:108 function"},
{(const void*)w2021, "roadview.js:366 function"},
{(const void*)f2035, "roadview.js:394 grow3"}, {(const void*)w2035, "roadview.js:394 grow3"},
{(const void*)w2213, "roadview.js:743 function"},
{(const void*)f2436, "nevadaview.js:307 block2"},
{(const void*)w2480, "nevadaland.js:69 function"},
{(const void*)f2486, "nevadaland.js:90 dim12"},
{(const void*)f2487, "nevadaland.js:90 roof4"},
{(const void*)w2543, "nevadacanyon.js:39 function"},
{(const void*)w2578, "nevadacity.js:155 function"},
{(const void*)f2607, "africalittles.js:6 graze"},
{(const void*)f2639, "africaview.js:106 water2"},
{(const void*)f2645, "africaview.js:115 over9"}, {(const void*)w2645, "africaview.js:115 over9"},
{(const void*)f2751, "asiaview.js:155 wave"},
{(const void*)f2768, "asiaview.js:377 f3"},
{(const void*)w2809, "asiaplaces.js:91 function"},
{(const void*)f2830, "asiaplaces.js:139 r"}, {(const void*)w2830, "asiaplaces.js:139 r"},
{(const void*)w2937, "floridaview.js:342 function"},
{(const void*)f2997, "moonlock.js:32 airLevel"},
{(const void*)f2999, "moonlock.js:38 stepLocks"}, {(const void*)w2999, "moonlock.js:38 stepLocks"},
{(const void*)w3054, "mooncity.js:42 function"},
{(const void*)f3159, "mooncity.js:172 r"},
{(const void*)f3197, "mooncity.js:211 shell"},
{(const void*)f3199, "mooncity.js:212 front6"},
{(const void*)f3241, "moonsky.js:24 due"},
{(const void*)w3322, "dreamview.js:18 function"},
{(const void*)f3337, "dreamview.js:51 r"},
{(const void*)f3452, "japantokyo.js:113 vend"},
{(const void*)w3459, "japantokyo.js:131 function"},
{(const void*)w3489, "japantokyo.js:165 function"},
{(const void*)w3551, "japantowns.js:24 function"},
{(const void*)f3769, "bridges.js:11 build5"},
{(const void*)f3824, "sites.js:312 patch5"},
{(const void*)w3846, "sites.js:329 function"},
{(const void*)w4007, "form3.js:122 function"},
{(const void*)w4027, "form3.js:131 function"},
{(const void*)f4086, "houses.js:32 H6"},
{(const void*)w4175, "meet.js:42 function"},
{(const void*)f4268, "tokyo.js:42 r"},
{(const void*)f4302, "wetland.js:16 pond2"},
{(const void*)w4369, "solid.js:11 tone"},
{(const void*)w4487, "solid.js:89 function"},
{(const void*)f4575, "traffic.js:109 rlf"},
{(const void*)w4762, "ground.js:28 function"},
{(const void*)w4828, "builder.js:90 function"},
{(const void*)w4880, "builder.js:38 function"},
{(const void*)w4924, "builder.js:136 price"},
{(const void*)f4933, "story.js:553 answer3"}, {(const void*)w4933, "story.js:553 answer3"},
{(const void*)w5006, "career.js:352 function"},
{(const void*)w5042, "career.js:422 function"},
{(const void*)w5088, "career.js:699 function"},
{(const void*)w5105, "career.js:728 function"},
{(const void*)f5125, "career.js:783 drop3"},
{(const void*)w5148, "career.js:854 function"},
{(const void*)w5241, "shoprudy.js:15 function"},
{(const void*)w5345, "shopunder.js:39 function"},
{(const void*)w5375, "shopollie.js:65 function"},
{(const void*)w5439, "shopdrive.js:32 function"},
{(const void*)w5441, "shopdrive.js:33 function"},
{(const void*)w5461, "shopdrive.js:42 function"},
{(const void*)w5467, "shopdrive.js:48 function"},
{(const void*)w5527, "shophome.js:67 function"},
{(const void*)w5580, "shopshed.js:130 function"},
{(const void*)w5585, "shopshed.js:138 function"},
{(const void*)w5697, "shopshed.js:272 function"},
{(const void*)w5815, "shopacts.js:91 function"},
{(const void*)w5832, "shopacts.js:121 at"},
{(const void*)f5881, "shopdeal.js:25 worn3"},
{(const void*)w5891, "shopdeal.js:66 view"},
{(const void*)w5898, "shopdeal.js:77 function"},
{(const void*)w5911, "shopdeal.js:100 function"},
{(const void*)w5938, "shopbig.js:31 view"},
{(const void*)w5978, "tin.js:23 go4"},
{(const void*)w5999, "storyart.js:152 function"},
{(const void*)w6106, "clocks.js:1 ADDED"},
{(const void*)w6108, "clocks.js:1 LEAST"},
{(const void*)w6196, "draw.js:183 function"},
{(const void*)w6199, "draw.js:184 function"},
{(const void*)w6276, "dials2.js:42 back"},
{(const void*)w6396, "dials2.js:358 back"},
{(const void*)w6417, "dials2.js:401 function"},
{(const void*)w6549, "dials.js:189 back"},
{(const void*)w6577, "dials.js:273 back"},
{(const void*)w6682, "dials.js:433 pos"},
{(const void*)w6686, "dials.js:438 pos"},
{(const void*)w6688, "dials.js:442 back"},
{(const void*)w6710, "dials.js:464 function"},
{(const void*)w6731, "dials.js:541 function"},
{(const void*)w7135, "water.js:86 near"},
{(const void*)w7392, "alpsview.js:165 camp"},
{(const void*)w7434, "germanysights.js:90 panels"},
{(const void*)w7469, "germanysights.js:150 function"},
{(const void*)w7543, "germanyland.js:111 shade"},
{(const void*)w7599, "germanylittles.js:13 heap"},
{(const void*)w7617, "germanylittles.js:54 hayracks"},
{(const void*)w7757, "roadhorn.js:67 function"},
{(const void*)w7775, "roadfast.js:15 step"},
{(const void*)w7784, "roadfast.js:34 beside"},
{(const void*)w7900, "roadroom.js:59 lean"},
{(const void*)w8007, "traffic.js:89 function"},
{(const void*)w8035, "figure.js:6 mid2"},
{(const void*)w8038, "figure.js:12 cross"},
{(const void*)w8090, "figure.js:66 drum"},
{(const void*)w8218, "roadbeasts.js:40 veil"},
{(const void*)w8232, "roadside.js:28 constructor"},
{(const void*)w8251, "roadside.js:64 kerb"},
{(const void*)w8296, "moonsuit.js:6 q"},
{(const void*)w8345, "roadstop.js:61 lampOn"},
{(const void*)g8438, "stationlocal.js:29 function"}, {(const void*)w8438, "stationlocal.js:29 function"},
{(const void*)g8511, "stationplays.js:92 function"}, {(const void*)w8511, "stationplays.js:92 function"},
{(const void*)w8580, "stationlife.js:17 hx4"},
{(const void*)w8658, "stationlife.js:139 run"},
{(const void*)w8674, "stationlife.js:155 function"},
{(const void*)w8683, "stationlife.js:173 wide"},
{(const void*)w8689, "stationlife.js:176 function"},
{(const void*)w8703, "stationlife.js:189 room_"},
{(const void*)w8730, "stationlife.js:219 one"},
{(const void*)w8741, "stationlife.js:230 outside"},
{(const void*)w8825, "roadsky.js:47 startle"},
{(const void*)w8903, "paint.js:77 draw"},
{(const void*)w8914, "paint.js:84 draw"},
{(const void*)w8934, "carpipes.js:18 function"},
{(const void*)f9144, "roadage.js:100 on13"}, {(const void*)w9144, "roadage.js:100 on13"},
{(const void*)w9328, "wild.js:10 when"},
{(const void*)w9388, "wild.js:112 breath"},
{(const void*)w9451, "weatherview.js:89 puddles"},
{(const void*)f9470, "weatherview.js:144 wrap2"},
{(const void*)w9525, "shopthings.js:86 function"},
{(const void*)w9552, "shopthings.js:115 extinguisher"},
{(const void*)w9604, "shopwrecks.js:67 function"},
{(const void*)w9724, "stills.js:12 kept4"},
{(const void*)w9734, "roadview.js:40 constructor"},
{(const void*)w9775, "roadview.js:118 function"},
{(const void*)w9837, "alpssights.js:62 icefall"},
{(const void*)f9867, "alpsvillage.js:5 mat5"}, {(const void*)w9867, "alpsvillage.js:5 mat5"},
{(const void*)w9890, "alpsvillage.js:26 function"},
{(const void*)w9901, "alpsvillage.js:57 function"},
{(const void*)w10011, "alpslittles.js:21 scooters"},
{(const void*)w10036, "alpslittles.js:60 crystals"},
{(const void*)w10062, "alps.js:35 species"},
{(const void*)w10078, "alps.js:88 function"},
{(const void*)w10238, "nevadaview.js:341 shop"},
{(const void*)w10278, "nevadaland.js:31 tamarisk"},
{(const void*)w10429, "nevadasights.js:68 castlepark"},
{(const void*)w10441, "nevadasights.js:81 function"},
{(const void*)w10529, "nevadalittles.js:18 creek"},
{(const void*)w10573, "nevadalittles.js:77 crowd"},
{(const void*)w10669, "nevadacity.js:5 kit4"},
{(const void*)f10723, "nevadacity.js:110 h4"},
{(const void*)w10801, "africaplants.js:32 function"},
{(const void*)w10889, "africalittles.js:60 function"},
{(const void*)w10931, "africalittles.js:98 function"},
{(const void*)w10943, "africaview.js:13 ripple"},
{(const void*)f10949, "africaview.js:19 arm3"},
{(const void*)w10989, "africaview.js:55 camping"},
{(const void*)w11013, "africaview.js:76 sandtown"},
{(const void*)w11016, "africaview.js:80 seals"},
{(const void*)w11075, "africamarket.js:15 grain"},
{(const void*)w11112, "africamarket.js:43 lanterns"},
{(const void*)w11201, "asiaview.js:209 function"},
{(const void*)w11707, "asia.js:56 species"},
{(const void*)w11884, "floridaview.js:269 caneman"},
{(const void*)w11954, "floridaplaces.js:142 function"},
{(const void*)w11961, "floridaplaces.js:151 function"},
{(const void*)w11989, "floridaplaces.js:181 dunewalk"},
{(const void*)f11991, "floridaplaces.js:181 f3"},
{(const void*)w12083, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12105, "floridacity.js:7 kindOf4"},
{(const void*)w12108, "floridacity.js:8 function"},
{(const void*)w12199, "florida.js:154 function"},
{(const void*)w12236, "moonplace.js:35 airNow"},
{(const void*)w12284, "moonstamp.js:70 low"},
{(const void*)w12371, "moontown.js:100 crates"},
{(const void*)w12400, "mooncity.js:14 remember"},
{(const void*)w12409, "mooncity.js:16 domePlace"},
{(const void*)w12415, "mooncity.js:16 may"},
{(const void*)w12472, "moonsky.js:62 lamp6"},
{(const void*)w12493, "moonlockview.js:27 racks"},
{(const void*)w12496, "moonlockview.js:30 cabin"},
{(const void*)w12547, "moonsights.js:54 beaconmast"},
{(const void*)f12570, "moonstation.js:66 H6"}, {(const void*)w12570, "moonstation.js:66 H6"},
{(const void*)w12597, "dreamview.js:23 who"},
{(const void*)w12603, "dreamview.js:63 add6"},
{(const void*)w12607, "dreamview.js:99 blinker"},
{(const void*)w12686, "japankit.js:15 himawari"},
{(const void*)w12748, "japankit.js:105 function"},
{(const void*)w12884, "japanplaces.js:53 pleasureship"},
{(const void*)w12993, "japanlittles.js:81 tanukis"},
{(const void*)w13228, "rails.js:23 at"},
{(const void*)w13290, "sites.js:24 wall"},
{(const void*)w13337, "sites.js:88 washing"},
{(const void*)w13441, "sites.js:277 up"},
{(const void*)w13457, "alive.js:11 function"},
{(const void*)w13571, "moon.js:74 function"},
{(const void*)f13733, "moon.js:173 left"},
{(const void*)w13789, "form3.js:7 area4"},
{(const void*)f13808, "form3.js:90 d"},
{(const void*)w13886, "loose.js:46 mark"},
{(const void*)w13999, "scene.js:107 function"},
{(const void*)w14065, "scene.js:152 post"},
{(const void*)w14123, "scene.js:198 function"},
{(const void*)w14181, "scene.js:284 at14"},
{(const void*)f14196, "scene.js:303 quad2"},
{(const void*)w14244, "sky.js:61 function"},
{(const void*)w14343, "traffic.js:93 over"},
{(const void*)w14368, "traffic.js:141 lid"},
{(const void*)w14551, "traffic.js:469 face"},
{(const void*)w14729, "eight.js:276 function"},
{(const void*)w14866, "young.js:638 bonnet"},
{(const void*)w14892, "street.js:11 band4"},
{(const void*)w14901, "street.js:89 bonnet"},
{(const void*)w14949, "street.js:505 function"},
{(const void*)w14951, "street.js:532 dash"},
{(const void*)w14964, "icons.js:13 on2"},
{(const void*)w15105, "cars2.js:122 bonnet"},
{(const void*)w15132, "cars2.js:373 bonnet"},
{(const void*)w15195, "hoods.js:46 draw"},
{(const void*)w15376, "ride.js:1 Ride"},
{(const void*)f15411, "moonview.js:23 face4"},
{(const void*)w15431, "moonview.js:72 function"},
{(const void*)w15440, "moonview.js:90 P14"},
{(const void*)w15453, "folk.js:26 function"},
{(const void*)w15492, "others.js:40 function"},
{(const void*)f15523, "fall.js:36 h4"},
{(const void*)w15633, "view.js:136 function"},
{(const void*)w15691, "room.js:64 mirror"},
{(const void*)w15763, "cars3.js:14 door"},
{(const void*)w15782, "sides.js:7 wall3"},
{(const void*)w15797, "cab.js:25 place"},
{(const void*)w15909, "scene.js:144 kick"},
{(const void*)w15947, "scene.js:275 setCar"},
{(const void*)w15955, "scene.js:293 pick"},
{(const void*)w16015, "scene.js:574 extras"},
{(const void*)w16064, "crash.js:9 function"},
{(const void*)w16158, "strip.js:22 ahead"},
{(const void*)w16245, "garage.js:31 at14"},
{(const void*)w16287, "garage.js:87 saw"},
{(const void*)w16480, "surroundlife.js:78 function"},
{(const void*)w16627, "surroundlife.js:210 function"},
{(const void*)w16768, "surround.js:164 function"},
{(const void*)w16804, "surround.js:215 cast"},
{(const void*)w16810, "surround.js:222 function"},
{(const void*)w16817, "surround.js:228 function"},
{(const void*)w16866, "station.js:37 sounding"},
{(const void*)w16947, "station.js:188 function"},
{(const void*)w16948, "station.js:191 ring"},
{(const void*)f17293, "venue.js:164 ink"}, {(const void*)w17293, "venue.js:164 ink"},
{(const void*)w17297, "venue.js:166 function"},
{(const void*)w17425, "tour.js:178 car"},
{(const void*)w17466, "tilt.js:15 function"},
{(const void*)f17479, "hello.js:30 X"},
{(const void*)w17520, "rumble.js:11 hit"},
{(const void*)w17539, "story.js:22 cap2"},
{(const void*)w17568, "story.js:80 then"},
{(const void*)w17586, "story.js:110 none"},
{(const void*)w17622, "story.js:178 act"},
{(const void*)w17662, "story.js:252 tease"},
{(const void*)w17809, "story.js:507 function"},
{(const void*)w17842, "career.js:79 useNames"},
{(const void*)w17870, "career.js:170 low6"},
{(const void*)w18077, "career.js:503 ok"},
{(const void*)w18155, "career.js:602 function"},
{(const void*)w18344, "career.js:1017 function"},
{(const void*)w18511, "shoprudy.js:67 function"},
{(const void*)w18655, "shopollie.js:5 S17"},
{(const void*)w18757, "shopollie.js:177 function"},
{(const void*)w18846, "shopdrive.js:1 state"},
{(const void*)w18880, "shopdrive.js:66 function"},
{(const void*)w18908, "shophome.js:28 function"},
{(const void*)w18950, "shophome.js:93 function"},
{(const void*)w18991, "shophome.js:133 at"},
{(const void*)w19071, "shopshed.js:66 key"},
{(const void*)w19149, "shopshed.js:204 hazyAt"},
{(const void*)w19186, "shopacts.js:169 at"},
{(const void*)w19205, "shoplife.js:20 function"},
{(const void*)w19251, "shoplife.js:32 function"},
{(const void*)w19254, "shoplife.js:34 function"},
{(const void*)w19320, "shoplife.js:57 function"},
{(const void*)w19401, "shop.js:10 VOICE3"},
{(const void*)w19430, "shop.js:48 function"},
{(const void*)w19525, "shopview.js:24 put"},
{(const void*)w19553, "shopview.js:53 frame"},
{(const void*)w19679, "firstplaces.js:13 smoke4"},
{(const void*)w19680, "firstplaces.js:13 function"},
{(const void*)w19729, "firstplaces.js:106 function"},
{(const void*)w19804, "firstevening.js:76 engine"},
{(const void*)w19945, "tin.js:108 function"},
{(const void*)w19971, "lastweek.js:52 function"},
{(const void*)w19994, "lastweek.js:91 function"},
{(const void*)w20033, "weekcard.js:68 function"},
{(const void*)w20061, "weekcard.js:98 live"},
{(const void*)w20082, "weekcard.js:113 prace"},
{(const void*)w20163, "weekcard.js:170 live"},
{(const void*)w20331, "storyart.js:95 back"},
{(const void*)w20341, "storyart.js:100 fence"},
{(const void*)w20349, "storyart.js:104 live"},
{(const void*)w20493, "storyart.js:181 live"},
{(const void*)w20498, "storyart.js:185 finger"},
{(const void*)w20567, "storyart.js:207 what"},
{(const void*)w20645, "storyart.js:246 function"},
{(const void*)w20677, "storyview.js:45 line"},
{(const void*)w20726, "careerview.js:79 tell"},
{(const void*)w20845, "careerview.js:234 function"},
{(const void*)w20922, "main.js:38 under11"},
{(const void*)w20939, "main.js:85 function"},
{(const void*)w20960, "main.js:128 function"},
{(const void*)w20993, "main.js:241 function"},
{(const void*)w21025, "main.js:271 noLamps"},
{(const void*)w21203, "main.js:411 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
