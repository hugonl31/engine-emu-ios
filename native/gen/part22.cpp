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
// poly2 9435
Value f53(Value p_7376, Value col_7377, Value L3_7354) { 
return ({ const Value t530 = L3_7354; ({ const Value t531[] = {listed({Value(2.0), p_7376, Value(0.0), col_7377})}; invoke(t530, NM(2), SITE(425), t531, uint32_t(1)); }); });
}
// function 10165
Value w101(const Call& c) { (void)c;   const Value o_7766 = c.fn->held_()[0]; const double w_7764 = num(c.fn->held_()[1]);  Value p_7767 = c[0]; 
return listed({({ Value t1011 = element(p_7767, 0.0); add(t1011, Value((((truthy(o_7766) ? 1.0 : (-1.0)) * w_7764) * 2.2))); }), element(p_7767, 1.0)});
}
// function 12102
Value w200(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8571 = c.fn->held_()[0];  Value p_8605 = c[0]; Value e_8606 = c[1]; 
return ({ const Value t2470 = c2_8571; const Value t2471 = element(t2470, (truthy(e_8606) ? TX(102) : TX(103))); ({ const Value t2472[] = {({ const Value t2473[] = {element(p_8605, 0.0), element(p_8605, 3.0), Value(0.62)}; call(G.mix3_223, undefined, t2473, uint32_t(3)); }), ({ const Value t2474[] = {element(p_8605, 1.0), element(p_8605, 4.0), Value(0.62)}; call(G.mix3_223, undefined, t2474, uint32_t(3)); })}; call(t2471, t2470, t2472, uint32_t(2)); }); });
}
// modern 12772
Value f226(Value P14_8800, double a2_8801, double w_8802, double h4_8803, double i_8804, Value m3_8805, Value shops_8806) { 
Value q2_8808 = ({ Value t2835 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2835, double(i32((num(f227(1.0, i_8804)) * 5.0)) | i32(0.0))); }); double g_8809 = (truthy(shops_8806) ? 3.8 : 1.0); double fl_8810 = Jmax(1.0, std::floor(((h4_8803 - g_8809) / 2.72))); double up6_8811 = (((h4_8803 - g_8809) - 0.3) / fl_8810); double n3_8812 = Jmax(2.0, Jround((w_8802 / 2.6)));
(void)({ const Value t2836 = P14_8800; ({ const Value t2837[] = {Value(a2_8801), Value((-1.0)), Value(w_8802), Value((h4_8803 + 1.0)), q2_8808}; invoke(t2836, NM(82), SITE(1823), t2837, uint32_t(5)); }); });
(void)({ const Value t2838 = P14_8800; ({ const Value t2839[] = {Value((a2_8801 - 0.3)), Value(h4_8803), Value((w_8802 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2838, NM(82), SITE(1824), t2839, uint32_t(5)); }); });
if (less(f227(2.0, i_8804), Value(0.4), 0)) {
(void)({ const Value t2840 = P14_8800; ({ const Value t2841[] = {Value((a2_8801 + (w_8802 * 0.2))), Value((h4_8803 + 0.4)), Value((w_8802 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2840, NM(82), SITE(1825), t2841, uint32_t(5)); }); });
}
if ((less(m3_8805, Value(3.0), 1) && less(f227(3.0, i_8804), Value(0.5), 0))) {
(void)({ const Value t2842 = P14_8800; ({ const Value t2843[] = {Value((a2_8801 + (w_8802 * 0.42))), Value(g_8809), Value((w_8802 * 0.16)), Value((h4_8803 - g_8809)), ({ const Value t2844 = q2_8808; ({ const Value t2845[] = {Value(function(w228, "", 1, {}, 2))}; invoke(t2844, NM(16), SITE(1826), t2845, uint32_t(1)); }); }), Value(false)}; invoke(t2842, NM(82), SITE(1827), t2843, uint32_t(6)); }); });
}
(void)({ const Value t2846 = P14_8800; ({ const Value t2847[] = {Value((a2_8801 + 0.7)), Value((g_8809 + 0.7)), Value(n3_8812), Value(fl_8810), Value(((w_8802 - 1.0) / n3_8812)), Value(up6_8811), Value(1.5), Value(1.5), Value(((i_8804 * 3.0) + 5.0)), (less(m3_8805, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2846, NM(254), SITE(1828), t2847, uint32_t(10)); }); });
if ((less(m3_8805, Value(3.0), 1) && less(f227(4.0, i_8804), Value(0.45), 0))) {
{ double f3_8815 = 0.0;
for (; (f3_8815 < fl_8810); (f3_8815 = (f3_8815 + 1.0))) {
(void)({ const Value t2849 = P14_8800; ({ const Value t2850[] = {Value((a2_8801 + 0.4)), Value(((g_8809 + 0.35) + (f3_8815 * up6_8811))), Value((((w_8802 - 1.0) / n3_8812) + 2.1)), Value(0.95), ({ Value t2851 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2851, double(i32((num(f227(5.0, i_8804)) * 3.0)) | i32(0.0))); })}; invoke(t2849, NM(82), SITE(1829), t2850, uint32_t(5)); }); });
} }
}
return undefined;
}
// ink 15074
Value f258(Value q2_9119, double up6_9120, Value K_9095, Value L3_9104, double on13_9106) { if (missing(up6_9120)) up6_9120 = 0.7; 
return ({ const Value t3675 = K_9095; ({ const Value t3676[] = {({ const Value t3677 = K_9095; ({ const Value t3678[] = {({ const Value t3679 = L3_9104; ({ const Value t3680[] = {({ const Value t3681 = q2_9119; ({ const Value t3682[] = {Value(function(w259, "", 2, {}, 2))}; invoke(t3681, NM(16), SITE(2323), t3682, uint32_t(1)); }); })}; invoke(t3679, NM(267), SITE(2324), t3680, uint32_t(1)); }); }), ({ const Value t3683 = q2_9119; ({ const Value t3684[] = {Value(function(w260, "", 2, {Value(up6_9120)}, 2))}; invoke(t3683, NM(16), SITE(2325), t3684, uint32_t(1)); }); }), Value(on13_9106)}; invoke(t3677, NM(234), SITE(2326), t3678, uint32_t(3)); }); })}; invoke(t3675, NM(233), SITE(2327), t3676, uint32_t(1)); }); });
}
// owner 19083
Value f400(Value j_9898, Value key7_9899, Box* owners_9453, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { 
return ({ Value t5135 = add(j_9898, key7_9899); f363(owners_9453->v, t5135, Value(function(w401, "", 0, {j_9898, key7_9899, Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0)}, 2)), 900.0); });
}
// tops2 19493
Value f412(Value a2_9935, Value b_9936, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value out10_9937 = Value(array());
Value c2_9938 = f405(a2_9935, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462);
{ double n3_9939 = 0.0;
for (; truthy(({ const bool t5191 = (n3_9939 < 9.0); !t5191 ? Value(t5191) : c2_9938; })); (n3_9939 = (n3_9939 + 1.0))) {
{
Value l_9940 = get(c2_9938, NM(463), SITE(3307));
{ double i_9941 = 0.0;
for (; ({ double t5193 = i_9941; less(Value(t5193), lengthOf(l_9940, SITE(3308)), 0); }); (i_9941 = (i_9941 + 1.0))) {
{
Value x02_9942 = ({ Value t5194 = get(c2_9938, NM(98), SITE(3309)); add(t5194, get(element(l_9940, i_9941), NM(7), SITE(3310))); }); Value x12_9943 = (({ double t5196 = (i_9941 + 1.0); less(Value(t5196), lengthOf(l_9940, SITE(3314)), 0); }) ? ({ Value t5195 = get(c2_9938, NM(98), SITE(3311)); add(t5195, get(element(l_9940, (i_9941 + 1.0)), NM(7), SITE(3312))); }) : get(c2_9938, NM(75), SITE(3313)));
if ((less(x12_9943, a2_9935, 2) || less(x02_9942, b_9936, 3))) {
continue;
}
Value made5_9944 = ({ const Value t5197 = get(element(l_9940, i_9941), NM(66), SITE(3315)); truthy(t5197) ? t5197 : (equal(get(element(l_9940, i_9941), NM(64), SITE(3316)), TX(194)) ? TX(194) : TX(29)); }); Value q2_9945 = ({ const Value t5198 = out10_9937; ({ const Value t5199[] = {Value((-1.0))}; invoke(t5198, NM(53), SITE(3317), t5199, uint32_t(1)); }); });
if (truthy(({ const Value t5201 = ({ const Value t5200 = q2_9945; !truthy(t5200) ? t5200 : Value(equal(get(q2_9945, NM(66), SITE(3318)), made5_9944)); }); !truthy(t5201) ? t5201 : Value(!equal(made5_9944, TX(32))); }))) {
(void)({ const Value t5202 = x12_9943; set(q2_9945, NM(96), t5202, SITE(3319)); t5202; });
} else {
(void)({ const Value t5203 = out10_9937; ({ const Value t5204[] = {made(SHAPE(65), {x02_9942, x12_9943, made5_9944, get(element(l_9940, i_9941), NM(64), SITE(3320)), get(element(l_9940, i_9941), NM(65), SITE(3321))})}; invoke(t5203, NM(2), SITE(3322), t5204, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_9938, NM(75), SITE(3323)), b_9936, 3)) {
break;
}
(void)(c2_9938 = f405(add(get(c2_9938, NM(75), SITE(3324)), Value(1.0)), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
}
} }
return out10_9937;
}
Value w412(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f412(c[0], c[1], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// bodies 22154
Value f503(Value T4_10564, Value o_10565, Value out10_10566) { Globals& G = *now_; if (missing(out10_10566)) out10_10566 = Value(array()); 
(void)({ const double t6577 = 0.0; set(out10_10566, NM(54), Value(t6577), SITE(4412)); t6577; });
Value g_10567 = get(o_10565, NM(608), SITE(4413)); Value p_10568 = ({ const Value t6578[] = {o_10565}; call(G.partsOf_789, undefined, t6578, uint32_t(1)); }); double y_10569 = (-(num(({ const Value t6579 = get(T4_10564, NM(4), SITE(4414)); ({ const Value t6580[] = {get(o_10565, NM(77), SITE(4415)), get(o_10565, NM(53), SITE(4416)), get(o_10565, NM(114), SITE(4417))}; invoke(t6579, NM(108), SITE(4418), t6580, uint32_t(3)); }); })) - 30.0)); Value w_10570 = ({ const Value t6581[] = {o_10565}; call(G.halfOf_800, undefined, t6581, uint32_t(1)); });
if (!truthy(p_10568)) {
{
(void)({ const Value t6582 = out10_10566; ({ const Value t6583[] = {made(SHAPE(81), {get(o_10565, NM(77), SITE(4419)), Value(y_10569), (truthy(g_10567) ? get(g_10567, NM(602), SITE(4420)) : Value(0.0)), Value((num(get(o_10565, NM(58), SITE(4421))) / 2.0)), w_10570})}; invoke(t6582, NM(2), SITE(4422), t6583, uint32_t(1)); }); });
return out10_10566;
}
}
Value mid5_10571 = (less(lengthOf(p_10568, SITE(4428)), Value(1.0), 1) ? Value((({ Value t6586 = ({ Value t6585 = ({ Value t6584 = get(element(p_10568, 0.0), NM(53), SITE(4423)); add(t6584, Value((num(get(element(p_10568, 0.0), NM(58), SITE(4424))) / 2.0))); }); add(t6585, get(element(p_10568, 1.0), NM(53), SITE(4425))); }); (num(t6586) - (num(get(element(p_10568, 1.0), NM(58), SITE(4426))) / 2.0)); }) / 2.0)) : get(element(p_10568, 0.0), NM(53), SITE(4427)));
(void)({ const Value t6587 = p_10568; ({ const Value t6588[] = {Value(function(w504, "", 2, {out10_10566, o_10565, mid5_10571, Value(y_10569), g_10567, w_10570}, 2))}; invoke(t6587, NM(21), SITE(4429), t6588, uint32_t(1)); }); });
return out10_10566;
}
// part 28098
Value f718(Value key7_11719, Value box10_11720, Value f3_11721, Box* c2_11642, Value q2_11647, Value base10_11652, Value fine_11655, Value near13_11654, Value close3_11656, Value al_11657, Box* A3_11677, Value K_11649) { Globals& G = *now_; 
return ({ const Value t10826[] = {c2_11642->v, add(add(add(add(add(key7_11719, (truthy(get(q2_11647, NM(781), SITE(6939))) ? TX(580) : TX(581))), base10_11652), fine_11655), near13_11654), close3_11656), box10_11720, Value(function(w719, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11642), 0), al_11657, Value(reinterpret_cast<uint64_t>(A3_11677), 0), K_11649, f3_11721}, 2))}; call(G.still4_888, undefined, t10826, uint32_t(4)); });
}
// tameLeaves 29050
Value f745(Value t_12004) { 
for (Keys t11794(t_12004); t11794.next();) { Value k_12005 = t11794.now();
(void)({ const Value t11795 = f743(element(t_12004, k_12005), false); put(t_12004, k_12005, t11795); t11795; });
}
return t_12004;
}
// function 29913
Value w780(const Call& c) { (void)c;      
return Value(array());
}
// r 30957
Value f850(Value n4_12646, Value i_12627) { Globals& G = *now_; 
return ({ const Value t13280[] = {({ const Value t13281 = get(i_12627, NM(106), SITE(8553)); truthy(t13281) ? t13281 : Value(1.0); }), n4_12646}; call(G.hash_226, undefined, t13280, uint32_t(2)); });
}
Value w850(const Call& c) { (void)c; const Value i_12627 = c.fn->held_()[0]; return Value(f850(c[0], i_12627)); }
// function 31680
Value w935(const Call& c) { (void)c;     Value a2_12946 = c[0]; 
return ({ const Value t14444 = a2_12946; ({ const Value t14445[] = {TX(959), Value(2.0)}; invoke(t14444, NM(922), SITE(9181), t14445, uint32_t(2)); }); });
}
// moonhop 32442
static Sleeper g1069(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13212 = c[0]; Value a2_13213 = c[1]; Value x_13214 = c[2]; 
double d_13215 = (less(x_13214, get(a2_13213, NM(7), SITE(10327)), 1) ? 1.0 : (-1.0));
(void)({ const double t16096 = d_13215; set(a2_13213, NM(114), Value(t16096), SITE(10328)); t16096; });
while ((((num(x_13214) - num(get(a2_13213, NM(7), SITE(10329)))) * d_13215) > 0.0)) {
{
{ double n3_13217 = 0.0;
for (; truthy(({ const bool t16100 = (n3_13217 < 600.0); !t16100 ? Value(t16100) : ({ const Value t16098 = get(S37_13212, NM(873), SITE(10330)); ({ const Value t16099[] = {add(get(a2_13213, NM(7), SITE(10331)), Value((d_13215 * 1.7))), get(a2_13213, NM(108), SITE(10332)), get(a2_13213, NM(7), SITE(10333)), get(a2_13213, NM(108), SITE(10334))}; invoke(t16098, NM(941), SITE(10335), t16099, uint32_t(4)); }); }); })); (n3_13217 = (n3_13217 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13216 = 0.0;
(void)({ const Value t16101 = TX(950); set(a2_13213, NM(113), t16101, SITE(10336)); t16101; });
while ((t_13216 < 1.0)) {
{
Value dt_13218 = (co_await Rest{undefined});
(void)(t_13216 = ({ double t16102 = t_13216; (t16102 + (num(dt_13218) / 1.5)); }));
(void)({ const Value t16103 = a2_13213; const Value t16105 = get(t16103, NM(7), SITE(10337)); const Value t16106 = add(t16105, Value(((d_13215 * 0.9) * num(dt_13218)))); set(t16103, NM(7), t16106, SITE(10338)); t16106; });
(void)({ const double t16108 = ({ double t16107 = (3.0 * t_13216); (t16107 * (1.0 - t_13216)); }); set(a2_13213, NM(635), Value(t16108), SITE(10339)); t16108; });
}
}
(void)({ const double t16109 = 0.0; set(a2_13213, NM(635), Value(t16109), SITE(10340)); t16109; });
(void)({ const Value t16110 = TX(61); set(a2_13213, NM(113), t16110, SITE(10341)); t16110; });
(void)(co_await Each{({ const Value t16111 = S37_13212; ({ const Value t16112[] = {Value(0.25)}; invoke(t16111, NM(856), SITE(10342), t16112, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33462
Value w1186(const Call& c) { (void)c;   const Value S37_13491 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1];  Value a2_13498 = c[0]; Value i_13499 = c[1]; 
return ({ const Value t18385 = a2_13498; ({ const Value t18386[] = {({ Value t18387 = get(S37_13491, NM(7), SITE(11847)); add(t18387, Value((num(s2_13492) * (num(i_13499) * 0.9)))); }), get(S37_13491, NM(108), SITE(11848))}; invoke(t18385, NM(918), SITE(11849), t18386, uint32_t(2)); }); });
}
// function 33789
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13568 = c.fn->held_()[0]; const Value S37_13567 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18991 = b_13568; ({ const Value t18992[] = {add(element(get(S37_13567, NM(322), SITE(12308)), 1.0), Value(4.0)), get(S37_13567, NM(108), SITE(12309)), made(SHAPE(181), {Value(1.1)})}; invoke(t18991, NM(918), SITE(12310), t18992, uint32_t(3)); }); })});
(void)({ const bool t18993 = true; set(b_13568, NM(928), Value(t18993), SITE(12311)); t18993; });
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34189
Value w1279(const Call& c) { (void)c;   const Value p_13701 = c.fn->held_()[0];  Value a2_13702 = c[0]; Value i_13703 = c[1]; 
return ({ const Value t19771 = a2_13702; ({ const Value t19772[] = {p_13701, Value((3.6 + (num(i_13703) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t19771, NM(922), SITE(12769), t19772, uint32_t(3)); }); });
}
// function 34523
static Sleeper g1315(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13804 = c.fn->held_()[0]; const Value g_13808 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20511 = S37_13804; ({ const Value t20512[] = {Value(1.5)}; invoke(t20511, NM(856), SITE(13270), t20512, uint32_t(1)); }); })});
(void)({ const double t20513 = (-num(get(g_13808, NM(114), SITE(13271)))); set(g_13808, NM(114), Value(t20513), SITE(13272)); t20513; });
(void)({ const double t20514 = 1.0; set(g_13808, NM(91), Value(t20514), SITE(13273)); t20514; });
(void)(co_await Each{({ const Value t20515 = S37_13804; ({ const Value t20516[] = {Value(2.0)}; invoke(t20515, NM(856), SITE(13274), t20516, uint32_t(1)); }); })});
(void)({ const Value t20517 = ({ 0.0; undefined; }); set(g_13808, NM(91), t20517, SITE(13275)); t20517; });
co_return undefined;
}
Value w1315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34912
Value w1361(const Call& c) { (void)c;   const Value S37_13949 = c.fn->held_()[0];  Value q2_13956 = c[0]; 
(void)({ const bool t21394 = true; set(q2_13956, NM(928), Value(t21394), SITE(13810)); t21394; });
(void)({ const Value t21395 = S37_13949; ({ const Value t21396[] = {TX(89), get(q2_13956, NM(7), SITE(13811)), get(q2_13956, NM(108), SITE(13812)), Value(90.0), made(SHAPE(269), {get(q2_13956, NM(177), SITE(13813)), get(q2_13956, NM(149), SITE(13814))})}; invoke(t21395, NM(933), SITE(13815), t21396, uint32_t(5)); }); });
return undefined;
}
// function 44280
Value w1579(const Call& c) { (void)c;     Value t_15252 = c[0]; 
return get(t_15252, NM(1025), SITE(16657));
}
// sweep 44986
Value f1652(Value q2_15709, double w_15710, double al_15711, double d2_15712, Value lit6_15598, Value ctx_15563, double u_15589, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570, Value base10_15591) { 
for (Walk t26401(lit6_15598); t26401.next();) { Value l_15713 = t26401.now();
{
if (truthy(({ const Value t26402 = element(l_15713, 5.0); !truthy(t26402) ? t26402 : Value(less(element(l_15713, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t26403 = ctx_15563; invoke(t26403, NM(31), SITE(17434), nullptr, uint32_t(0)); });
(void)({ const Value t26404 = ctx_15563; ({ const Value t26405[] = {Value(((num(element(l_15713, 0.0)) * d2_15712) / u_15589)), Value(((num(element(l_15713, 1.0)) * d2_15712) / u_15589))}; invoke(t26404, NM(180), SITE(17435), t26405, uint32_t(2)); }); });
(void)({ const Value t26406 = f1639(l_15713, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_15563, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570); set(ctx_15563, NM(158), t26406, SITE(17436)); t26406; });
(void)f1635(Value(w_15710), Value(({ double t26407 = (al_15711 * num(element(l_15713, 2.0))); (t26407 * (truthy(element(l_15713, 5.0)) ? 0.55 : 1.0)); })), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26408 = ctx_15563; ({ const Value t26409[] = {q2_15709}; invoke(t26408, NM(163), SITE(17437), t26409, uint32_t(1)); }); });
(void)({ const Value t26410 = ctx_15563; invoke(t26410, NM(38), SITE(17438), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 45543
Value w1678(const Call& c) { (void)c;   const Value A3_15861 = c.fn->held_()[0]; const Value B12_15862 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const Value ctx_15563 = c.fn->held_()[3]; const Value line8_15850 = c.fn->held_()[4]; const Value tone3_15581 = c.fn->held_()[5]; const double u_15589 = num(c.fn->held_()[6]);   
(void)f1674(A3_15861, B12_15862, ctx_15563);
(void)({ const Value t27128 = base10_15591; set(ctx_15563, NM(45), t27128, SITE(17978)); t27128; });
(void)({ const Value t27129 = f1675(listed({TX(1552), TX(1553), TX(1554), TX(1555)}), A3_15861, ctx_15563, tone3_15581); set(ctx_15563, NM(25), t27129, SITE(17979)); t27129; });
(void)({ const Value t27130 = ctx_15563; ({ const Value t27131[] = {TX(207)}; invoke(t27130, NM(161), SITE(17980), t27131, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27132 = line8_15850; set(ctx_15563, NM(158), t27132, SITE(17981)); t27132; });
(void)({ const Value t27133 = ctx_15563; invoke(t27133, NM(163), SITE(17982), nullptr, uint32_t(0)); });
return undefined;
}
// function 51960
Value w1776(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17065 = c[0]; 
return ({ const Value t29422[] = {p2_17065, Value(0.04)}; call(G.spud_1570, undefined, t29422, uint32_t(2)); });
}
// near13 52956
Value f1838(Value X_17546, Value world_17525) { Globals& G = *now_; 
return ({ const Value t30410[] = {({ const Value t30411 = world_17525; ({ const Value t30412[] = {X_17546}; invoke(t30411, NM(116), SITE(19788), t30412, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t30410, uint32_t(1)); });
}
Value w1838(const Call& c) { (void)c; const Value world_17525 = c.fn->held_()[0]; return Value(f1838(c[0], world_17525)); }
// function 53254
Value w1907(const Call& c) { (void)c;     Value q2_17869 = c[0]; 
return Value(less(get(q2_17869, NM(505), SITE(20046)), Value(0.3), 1));
}
// wall4 53277
bool f1914(Value q2_17886) { 
return (less(get(q2_17886, NM(505), SITE(20057)), Value(0.55), 1) && less(get(q2_17886, NM(1308), SITE(20058)), Value(3.4), 2));
}
Value w1914(const Call& c) { (void)c;  return Value(f1914(c[0])); }
// mean 53833
Value f1940(double ve_18260) { Globals& G = *now_; 
double l_18261 = 0.0; double a2_18262 = 0.0; double b_18263 = 0.0;
{ double k_18264 = 0.0;
for (; (k_18264 < 9.0); (k_18264 = (k_18264 + 1.0))) {
{
Value p_18265 = f1939((({ double t31639 = Jround(({ double t31638 = ((k_18264 + 0.5) / 9.0); (t31638 * (G.TX_1659 - 1.0)); })); (t31639 * num(G.NV_1633)); }) * 3.0), Value(ve_18260), undefined);
(void)(l_18261 = ({ double t31640 = l_18261; (t31640 + (num(element(p_18265, 0.0)) / 9.0)); }));
(void)(a2_18262 = ({ double t31641 = a2_18262; (t31641 + (num(element(p_18265, 1.0)) / 9.0)); }));
(void)(b_18263 = ({ double t31642 = b_18263; (t31642 + (num(element(p_18265, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_18261), Value(a2_18262), Value(b_18263)});
}
// tan 55279
double f1977(Value X_18843, Value box10_18574, Box* w_18578, Box* f3_18594) { 
return (({ double t33531 = (num(X_18843) - num(get(box10_18574, NM(7), SITE(21691)))); (t33531 - (num(w_18578->v) / 2.0)); }) / num(f3_18594->v));
}
Value w1977(const Call& c) { (void)c; const Value box10_18574 = c.fn->held_()[0]; Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1977(c[0], box10_18574, w_18578, f3_18594)); }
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
// zf 57829
Value f2125(Value X_20037, Value world_18575) { Globals& G = *now_; 
Value q2_20038 = ({ const Value t36740 = world_18575; ({ const Value t36741[] = {X_20037}; invoke(t36740, NM(116), SITE(23542), t36741, uint32_t(1)); }); });
return ({ Value t36744 = ({ const Value t36742[] = {q2_20038}; call(G.farOf_240, undefined, t36742, uint32_t(1)); }); add(t36744, ({ const Value t36743[] = {q2_20038, Value((-1.0))}; call(G.railOff_983, undefined, t36743, uint32_t(2)); })); });
}
Value w2125(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; return Value(f2125(c[0], world_18575)); }
// outdoors 57945
Value f2141(Value f4_20121, Box* inTunnel_18689, Box* tunnels_18717, Box* c2_18573, Value box10_18574, Box* right_18608, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* PX_18609, Box* PY_18610, Value world_18575, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
Value l_20122 = (truthy(inTunnel_18689->v) ? Value(array()) : ({ const Value t36932 = ({ const Value t36930 = ({ const Value t36928 = tunnels_18717->v; ({ const Value t36929[] = {Value(function(w2142, "", 1, {}, 2))}; invoke(t36928, NM(52), SITE(23627), t36929, uint32_t(1)); }); }); ({ const Value t36931[] = {Value(function(w2143, "", 1, {Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t36930, NM(16), SITE(23628), t36931, uint32_t(1)); }); }); ({ const Value t36933[] = {Value(function(w2144, "", 1, {}, 2))}; invoke(t36932, NM(52), SITE(23629), t36933, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_20122, SITE(23630)))) {
return ({ call(f4_20121, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t36934 = c2_18573->v; invoke(t36934, NM(31), SITE(23631), nullptr, uint32_t(0)); });
(void)({ const Value t36935 = c2_18573->v; invoke(t36935, NM(159), SITE(23632), nullptr, uint32_t(0)); });
(void)({ const Value t36936 = c2_18573->v; ({ const Value t36937[] = {get(box10_18574, NM(7), SITE(23633)), get(box10_18574, NM(8), SITE(23634))}; invoke(t36936, NM(166), SITE(23635), t36937, uint32_t(2)); }); });
(void)({ const Value t36938 = c2_18573->v; ({ const Value t36939[] = {right_18608->v, get(box10_18574, NM(8), SITE(23636))}; invoke(t36938, NM(165), SITE(23637), t36939, uint32_t(2)); }); });
(void)({ const Value t36940 = c2_18573->v; ({ const Value t36941[] = {right_18608->v, add(bot_18607->v, Value(2.0))}; invoke(t36940, NM(165), SITE(23638), t36941, uint32_t(2)); }); });
(void)({ const Value t36942 = c2_18573->v; ({ const Value t36943[] = {get(box10_18574, NM(7), SITE(23639)), add(bot_18607->v, Value(2.0))}; invoke(t36942, NM(165), SITE(23640), t36943, uint32_t(2)); }); });
(void)({ const Value t36944 = c2_18573->v; invoke(t36944, NM(164), SITE(23641), nullptr, uint32_t(0)); });
for (Walk t36945(l_20122); t36945.next();) { Value q2_20126 = t36945.now();
{
(void)({ const Value t36946 = c2_18573->v; ({ const Value t36947[] = {element(element(q2_20126, 0.0), 0.0), add(bot_18607->v, Value(2.0))}; invoke(t36946, NM(166), SITE(23642), t36947, uint32_t(2)); }); });
(void)({ const Value t36948 = c2_18573->v; ({ const Value t36949[] = {element(element(q2_20126, (num(lengthOf(q2_20126, SITE(23643))) - 1.0)), 0.0), add(bot_18607->v, Value(2.0))}; invoke(t36948, NM(165), SITE(23644), t36949, uint32_t(2)); }); });
{ double i_20127 = (num(lengthOf(q2_20126, SITE(23645))) - 1.0);
for (; (i_20127 >= 0.0); (i_20127 = (i_20127 - 1.0))) {
(void)({ const Value t36951 = c2_18573->v; ({ const Value t36952[] = {element(element(q2_20126, i_20127), 0.0), element(element(q2_20126, i_20127), 1.0)}; invoke(t36951, NM(165), SITE(23646), t36952, uint32_t(2)); }); });
} }
(void)({ const Value t36953 = c2_18573->v; invoke(t36953, NM(164), SITE(23647), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36954 = c2_18573->v; invoke(t36954, NM(290), SITE(23648), nullptr, uint32_t(0)); });
(void)call(f4_20121, undefined, nullptr, uint32_t(0));
(void)({ const Value t36955 = c2_18573->v; invoke(t36955, NM(38), SITE(23649), nullptr, uint32_t(0)); });
return undefined;
}
// land_2 57597
bool f2301(double i_21046, Value P14_18710, Value V3_18711) { 
return ((({ Value t38897 = element(P14_18710, i_21046); (num(t38897) - num(element(V3_18711, i_21046))); }) > (-0.3)) || less(element(V3_18711, i_21046), Value(1.0), 2));
}
// P14 60825
Value f2390(Value K_21478, Value x_21514, Value y_21515, double m3_21484, Value r_21511) { Globals& G = *now_; 
return f126(K_21478, made(SHAPE(33), {x_21514, y_21515, Value(m3_21484), ({ const Value t39782[] = {K_21478}; call(G.near_464, undefined, t39782, uint32_t(1)); }), get(K_21478, NM(239), SITE(25485)), r_21511}), undefined);
}
// function 62578
Value w2425(const Call& c) { (void)c;   const Value x_21778 = c.fn->held_()[0]; const double w_21779 = num(c.fn->held_()[1]); Box* y_21783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_21782 = num(c.fn->held_()[3]);  const Value t40281 = listOf(c[0]); Value a2_21786 = element(t40281, 0.0); Value b_21787 = element(t40281, 1.0); 
return listed({add(x_21778, Value((num(a2_21786) * w_21779))), add(({ Value t40282 = y_21783->v; add(t40282, Value((num(a2_21786) * tilt2_21782))); }), b_21787)});
}
// mirror4 64072
Value f2469(Value K_22081, Value i0_22082, Value N8_22083, Value x02_22084, Value dx_22085, Value SP_22086, Value Y_22087, Value z_22088) { Globals& G = *now_; 
const Value t40950 = K_22081; needObject(t40950); Value c2_22089 = get(t40950, NM(128), SITE(26193)); Value css12_22090 = get(t40950, NM(233), SITE(26194)); Value L3_22091 = get(t40950, NM(171), SITE(26195)); double wet__22092 = ({ Value t40954 = ({ const Value t40951[] = {({ const Value t40953 = ({ const Value t40952 = get(get(K_22081, NM(120), SITE(26196)), NM(509), SITE(26197)); !t40952.none() ? t40952 : get(get(K_22081, NM(120), SITE(26198)), NM(488), SITE(26199)); }); !t40953.none() ? t40953 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_225, undefined, t40951, uint32_t(3)); }); (num(t40954) * (1.0 - num(get(K_22081, NM(332), SITE(26200))))); });
if ((wet__22092 < 0.02)) {
return undefined;
}
Value on13_22093 = ({ const Value t40955[] = {K_22081, TX(1900)}; call(G.share_1956, undefined, t40955, uint32_t(2)); });
(void)({ const Value t40956[] = {N8_22083, Value(function(w2470, "", 1, {on13_22093, i0_22082, dx_22085}, 2)), Value(function(w2471, "", 2, {c2_22089, x02_22084, SP_22086, Y_22087, K_22081, css12_22090, L3_22091, z_22088, Value(wet__22092)}, 2))}; call(G.runs_1972, undefined, t40956, uint32_t(3)); });
return undefined;
}
// function 64462
Value w2511(const Call& c) { Globals& G = *now_; (void)c;   const Value x_22380 = c.fn->held_()[0]; const Value y_22381 = c.fn->held_()[1]; const double m3_22371 = num(c.fn->held_()[2]); const Value z_22364 = c.fn->held_()[3]; const Value r_22376 = c.fn->held_()[4];  Value K2_22389 = c[0]; 
return f126(K2_22389, made(SHAPE(33), {x_22380, y_22381, Value(m3_22371), ({ const Value t41460[] = {K2_22389, z_22364}; call(G.near23_1823, undefined, t41460, uint32_t(2)); }), ({ const Value t41461 = K2_22389; ({ const Value t41462[] = {({ const Value t41463 = K2_22389; ({ const Value t41464[] = {get(K2_22389, NM(48), SITE(26513)), get(get(K2_22389, NM(171), SITE(26514)), NM(274), SITE(26515)), ({ const Value t41465 = K2_22389; ({ const Value t41466[] = {z_22364}; invoke(t41465, NM(292), SITE(26516), t41466, uint32_t(1)); }); })}; invoke(t41463, NM(234), SITE(26517), t41464, uint32_t(3)); }); }), Value(0.6)}; invoke(t41461, NM(233), SITE(26518), t41462, uint32_t(2)); }); }), r_22376}), undefined);
}
// halo3 69214
Value f2571(Value K_22782) { Globals& G = *now_; 
double v_22783 = ({ Value t42462 = get(get(K_22782, NM(171), SITE(27063)), NM(203), SITE(27064)); (num(t42462) * num(({ const Value t42460 = get(K_22782, NM(119), SITE(27065)); ({ const Value t42461[] = {get(K_22782, NM(77), SITE(27066)), call(G.LIGHTS_2103, undefined, nullptr, uint32_t(0))}; invoke(t42460, NM(302), SITE(27067), t42461, uint32_t(2)); }); }))); });
if ((v_22783 < 0.03)) {
return undefined;
}
const Value t42463 = K_22782; needObject(t42463); Value c2_22784 = get(t42463, NM(128), SITE(27068)); Value L3_22785 = get(t42463, NM(171), SITE(27069)); Value y_22786 = ({ const Value t42464 = K_22782; ({ const Value t42465[] = {({ const Value t42466 = get(K_22782, NM(119), SITE(27070)); ({ const Value t42467[] = {get(K_22782, NM(77), SITE(27071))}; invoke(t42466, NM(40), SITE(27072), t42467, uint32_t(1)); }); }), Value(900.0)}; invoke(t42464, NM(297), SITE(27073), t42465, uint32_t(2)); }); }); double H6_22787 = (truthy(get(get(K_22782, NM(82), SITE(27076)), NM(182), SITE(27077))) ? (num(get(get(K_22782, NM(82), SITE(27074)), NM(182), SITE(27075))) * 0.42) : 340.0); Value g_22788 = ({ const Value t42468 = c2_22784; ({ const Value t42469[] = {Value(0.0), Value((num(y_22786) - H6_22787)), Value(0.0), y_22786}; invoke(t42468, NM(265), SITE(27078), t42469, uint32_t(4)); }); });
(void)({ const Value t42470 = g_22788; ({ const Value t42471[] = {Value(0.0), ({ const Value t42472 = K_22782; ({ const Value t42473[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t42472, NM(233), SITE(27079), t42473, uint32_t(2)); }); })}; invoke(t42470, NM(43), SITE(27080), t42471, uint32_t(2)); }); });
(void)({ const Value t42474 = g_22788; ({ const Value t42475[] = {Value(0.55), ({ const Value t42476 = K_22782; ({ const Value t42477[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_22783))}; invoke(t42476, NM(233), SITE(27081), t42477, uint32_t(2)); }); })}; invoke(t42474, NM(43), SITE(27082), t42475, uint32_t(2)); }); });
(void)({ const Value t42478 = g_22788; ({ const Value t42479[] = {Value(1.0), ({ const Value t42480 = K_22782; ({ const Value t42481[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_22783))}; invoke(t42480, NM(233), SITE(27083), t42481, uint32_t(2)); }); })}; invoke(t42478, NM(43), SITE(27084), t42479, uint32_t(2)); }); });
(void)({ const Value t42482 = g_22788; set(c2_22784, NM(25), t42482, SITE(27085)); t42482; });
(void)({ const Value t42483 = c2_22784; ({ const Value t42484[] = {get(get(K_22782, NM(82), SITE(27086)), NM(7), SITE(27087)), Value((num(y_22786) - H6_22787)), Value(({ Value t42485 = get(K_22782, NM(300), SITE(27088)); (num(t42485) - num(get(get(K_22782, NM(82), SITE(27089)), NM(7), SITE(27090)))); })), Value((H6_22787 + 4.0))}; invoke(t42483, NM(44), SITE(27091), t42484, uint32_t(4)); }); });
(void)({ L3_22785; undefined; });
return undefined;
}
// on13 69250
double f2574(double X_22824, Value K_22807, Value zr_22808) { 
Value w_22825 = get(K_22807, NM(119), SITE(27178)); Value c2_22826 = ({ const Value t42581 = w_22825; ({ const Value t42582[] = {Value(X_22824)}; invoke(t42581, NM(87), SITE(27179), t42582, uint32_t(1)); }); }); Value R3_22827 = ({ Value t42583 = get(K_22807, NM(372), SITE(27180)); element(t42583, get(c2_22826, NM(89), SITE(27181))); });
if (!truthy(get(R3_22827, NM(1540), SITE(27182)))) {
return 0.0;
}
if (less(get(R3_22827, NM(1540), SITE(27183)), zr_22808, 2)) {
return 1.0;
}
if (!truthy(get(R3_22827, NM(414), SITE(27184)))) {
return 0.0;
}
Value CITY2_22828 = listed({TX(38), TX(1922), TX(1906)}); double d_22829 = (truthy(({ const Value t42588 = CITY2_22828; ({ const Value t42589[] = {get(({ const Value t42590 = w_22825; ({ const Value t42591[] = {add(get(c2_22826, NM(75), SITE(27191)), Value(1.0))}; invoke(t42590, NM(87), SITE(27192), t42591, uint32_t(1)); }); }), NM(89), SITE(27193))}; invoke(t42588, NM(277), SITE(27194), t42589, uint32_t(1)); }); })) ? (num(get(c2_22826, NM(75), SITE(27185))) - X_22824) : (truthy(({ const Value t42584 = CITY2_22828; ({ const Value t42585[] = {get(({ const Value t42586 = w_22825; ({ const Value t42587[] = {Value((num(get(c2_22826, NM(98), SITE(27187))) - 1.0))}; invoke(t42586, NM(87), SITE(27188), t42587, uint32_t(1)); }); }), NM(89), SITE(27189))}; invoke(t42584, NM(277), SITE(27190), t42585, uint32_t(1)); }); })) ? (X_22824 - num(get(c2_22826, NM(98), SITE(27186)))) : 1000000000.0));
return (less(Value(d_22829), element(made(SHAPE(431), {Value(5200.0), Value(1700.0)}), zr_22808), 0) ? 1.0 : 0.0);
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
// function 72158
Value w2667(const Call& c) { (void)c;   const Value area5_23489 = c.fn->held_()[0]; const Value P14_23485 = c.fn->held_()[1]; const double m3_23482 = num(c.fn->held_()[2]);  Value l_23494 = c[0]; Value f3_23495 = c[1]; Value t43978 = c[2]; if (t43978.undef()) t43978 = Value(true); Value s2_23496 = t43978; 
Value a2_23497 = Value(1000000000.0); Value b_23498 = Value((-1000000000.0)); Value c2_23499 = Value(1000000000.0); Value d_23500 = Value((-1000000000.0));
if (truthy(s2_23496)) {
for (Walk t43979(l_23494); t43979.next();) { Value p_23501 = t43979.now();
{
if (({ Value t43980 = element(p_23501, 0.0); less(t43980, a2_23497, 0); })) {
(void)(a2_23497 = element(p_23501, 0.0));
}
if (({ Value t43981 = element(p_23501, 0.0); less(t43981, b_23498, 1); })) {
(void)(b_23498 = element(p_23501, 0.0));
}
if (({ Value t43982 = element(p_23501, 1.0); less(t43982, c2_23499, 0); })) {
(void)(c2_23499 = element(p_23501, 1.0));
}
if (({ Value t43983 = element(p_23501, 1.0); less(t43983, d_23500, 1); })) {
(void)(d_23500 = element(p_23501, 1.0));
}
}
}
}
(void)({ const Value t43984 = area5_23489; ({ const Value t43985[] = {P14_23485, l_23494, f3_23495, ({ const Value t43989 = s2_23496; !truthy(t43989) ? t43989 : Value(((({ double t43988 = ({ Value t43986 = b_23498; (num(t43986) - num(a2_23497)); }); Jmax(t43988, ({ Value t43987 = d_23500; (num(t43987) - num(c2_23499)); })); }) * m3_23482) > 8.0)); })}; invoke(t43984, NM(226), SITE(28069), t43985, uint32_t(4)); }); });
return undefined;
}
// function 77603
Value w2869(const Call& c) { (void)c;   const double w_25212 = num(c.fn->held_()[0]); const double h4_25240 = num(c.fn->held_()[1]);  Value __25242 = c[0]; Value e_25243 = c[1]; 
return listed({listed({Value((1.0 + (((w_25212 - 2.0) * num(add(e_25243, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_25212 - 2.0) * num(add(e_25243, Value(1.0)))) / 6.0))), Value(h4_25240)})});
}
// function 83470
Value w2935(const Call& c) { (void)c;   const double cx_25854 = num(c.fn->held_()[0]); const double y02_25837 = num(c.fn->held_()[1]); const double top2_25838 = num(c.fn->held_()[2]); const double H6_25855 = num(c.fn->held_()[3]);  Value x_25871 = c[0]; 
return listed({listed({add(Value(cx_25854), x_25871), Value((y02_25837 + 0.2))}), listed({add(Value(cx_25854), x_25871), Value((top2_25838 + (H6_25855 * 0.7)))})});
}
// function 83511
Value w2940(const Call& c) { (void)c;   const double a2_25893 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]);  Value __25904 = c[0]; Value e_25905 = c[1]; 
return listed({listed({Value(a2_25893), Value((1.2 + (num(e_25905) * 0.6)))}), listed({Value((a2_25893 + w_25894)), Value((1.2 + (num(e_25905) * 0.6)))})});
}
// r 86023
Value f2991(double n4_26417, Value sd_26407, Value b_26406) { Globals& G = *now_; 
return ({ const Value t50276[] = {sd_26407, Value((2740.0 + n4_26417)), b_26406}; call(G.hash_226, undefined, t50276, uint32_t(3)); });
}
// scene 88775
Value f3027(Value K_26690, Value Q2_26691, Value U2_26692, Value what_26693, double X_26694, double z_26695, Value r_26696, Value i_26697, Value kiosk2_26698) { Globals& G = *now_; 
double m3_26699 = ({ Value t50934 = get(K_26690, NM(181), SITE(32029)); (num(t50934) / num(add(Value(z_26695), get(K_26690, NM(285), SITE(32030))))); }); Value P14_26700 = ({ const Value t50935[] = {K_26690, ({ const Value t50936 = K_26690; ({ const Value t50937[] = {Value(X_26694), Value(z_26695)}; invoke(t50936, NM(296), SITE(32031), t50937, uint32_t(2)); }); }), ({ const Value t50938 = K_26690; ({ const Value t50939[] = {add(({ const Value t50940 = Q2_26691; ({ const Value t50941[] = {Value(X_26694)}; invoke(t50940, NM(364), SITE(32032), t50941, uint32_t(1)); }); }), Value(0.3)), Value(z_26695)}; invoke(t50938, NM(297), SITE(32033), t50939, uint32_t(2)); }); }), Value(m3_26699), ({ const Value t50942 = K_26690; ({ const Value t50943[] = {({ const Value t50944 = K_26690; ({ const Value t50945[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_26690, NM(171), SITE(32034)), NM(203), SITE(32035))}; invoke(t50944, NM(234), SITE(32036), t50945, uint32_t(3)); }); }), Value(0.6)}; invoke(t50942, NM(233), SITE(32037), t50943, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t50935, uint32_t(5)); });
(void)({ const double t50946 = 0.8; set(get(K_26690, NM(128), SITE(32038)), NM(162), Value(t50946), SITE(32039)); t50946; });
Value col_26702 = Value(function(w3029, "col", 1, {K_26690}, 2));
Value E2_26703 = made(SHAPE(462), {K_26690, Q2_26691, U2_26692, Value(X_26694), Value(z_26695), r_26696, i_26697, get(K_26690, NM(123), SITE(32040)), get(U2_26692, NM(923), SITE(32041)), Value((less(get(K_26690, NM(102), SITE(32042)), Value(6.8), 1) && less(get(K_26690, NM(102), SITE(32043)), Value(21.2), 0))), Value(m3_26699), P14_26700, col_26702, Value(function(w3031, "who", 2, {K_26690, Value(X_26694), Value(z_26695), Q2_26691, i_26697}, 2)), Value(function(w3032, "fig", 3, {K_26690, Value(z_26695), Q2_26691, i_26697}, 2)), Value(function(w3033, "put", 5, {U2_26692, Value(X_26694), Value(z_26695)}, 2)), Value(function(w3035, "tree", 5, {U2_26692, Value(X_26694), Value(z_26695)}, 2)), Value(function(w3036, "kiosk", 1, {U2_26692, Value(X_26694), Value(z_26695), kiosk2_26698}, 2))});
(void)({ const Value t50947 = G.ITEMS_2730; const Value t50948 = element(t50947, what_26693); ({ const Value t50949[] = {E2_26703}; call(t50948, t50947, t50949, uint32_t(1)); }); });
return undefined;
}
// function 89466
Value w3097(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27115 = c.fn->held_()[0]; const Value seen2_27123 = c.fn->held_()[1]; const Value at14_27127 = c.fn->held_()[2]; const Value K_27113 = c.fn->held_()[3]; const Value Q2_27114 = c.fn->held_()[4]; const Value U2_27128 = c.fn->held_()[5]; const Value thing2_27125 = c.fn->held_()[6]; const Value busy3_27120 = c.fn->held_()[7]; const Value time_27118 = c.fn->held_()[8]; const Value c2_27116 = c.fn->held_()[9]; const Value row7_27126 = c.fn->held_()[10];  Value i_27199 = c[0]; Value r_27200 = c[1]; 
double X_27201 = (num(({ Value t52065 = add(i_27199, Value(0.5)); add(t52065, Value((0.5 * (num(({ const Value t52064[] = {Value(1.0)}; call(r_27200, undefined, t52064, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_27202 = ({ const Value t52066[] = {Value(0.0)}; call(r_27200, undefined, t52066, uint32_t(1)); }); double z_27203 = (52.0 + (3.0 * num(({ const Value t52067[] = {Value(2.0)}; call(r_27200, undefined, t52067, uint32_t(1)); })))); double sd_27204 = std::floor((num(({ const Value t52068[] = {Value(3.0)}; call(r_27200, undefined, t52068, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_27115, NM(440), SITE(32782)))) {
{
double g_27205 = Jmod((Jmod(num(i_27199), 24.0) + 24.0), 24.0); double C5_27206 = (num(add(i_27199, Value(0.5))) * 9.0);
if (truthy(({ const Value t52070 = ({ const Value t52069 = get(st4_27115, NM(30), SITE(32783)); !truthy(t52069) ? t52069 : Value((g_27205 > 9.0)); }); !truthy(t52070) ? t52070 : Value((g_27205 < 13.0)); }))) {
{
if (((g_27205 == 11.0) && f3085(Value(C5_27206), Value(54.0), Value(16.0), K_27113, Q2_27114))) {
(void)f3094(Value(54.0), Value(function(w3098, "", 0, {K_27113, Q2_27114, U2_27128, st4_27115, Value(C5_27206), r_27200, i_27199}, 2)), row7_27126);
}
return undefined;
}
}
if (truthy(double(i32(num(i_27199)) & i32(1.0)))) {
{
Value own8_27207 = ({ const Value t52071[] = {st4_27115, get(Q2_27114, NM(106), SITE(32784)), i_27199}; call(G.landmark_2733, undefined, t52071, uint32_t(3)); });
if (truthy(({ const Value t52073 = ({ const Value t52072 = own8_27207; truthy(t52072) ? t52072 : Value(less(q2_27202, get(st4_27115, NM(60), SITE(32785)), 0)); }); !truthy(t52073) ? t52073 : Value(f3085(Value(C5_27206), Value(z_27203), Value(6.0), K_27113, Q2_27114)); }))) {
{
Value it_27208 = ({ const Value t52076 = own8_27207; truthy(t52076) ? t52076 : ({ const Value t52074[] = {st4_27115, ({ const Value t52075[] = {Value(4.0)}; call(r_27200, undefined, t52075, uint32_t(1)); })}; call(G.pickItem_2734, undefined, t52074, uint32_t(2)); }); });
(void)f3094(Value(z_27203), Value(function(w3099, "", 0, {K_27113, Q2_27114, U2_27128, it_27208, Value(C5_27206), Value(z_27203), r_27200, i_27199}, 2)), row7_27126);
return undefined;
}
}
}
}
}
}
if (!f3085(Value(X_27201), Value(z_27203), undefined, K_27113, Q2_27114)) {
return undefined;
}
if (less(q2_27202, get(st4_27115, NM(219), SITE(32786)), 0)) {
(void)f3094(Value(z_27203), Value(function(w3100, "", 0, {st4_27115, thing2_27125, Value(X_27201), Value(z_27203), Value(sd_27204), seen2_27123, K_27113, Q2_27114}, 2)), row7_27126);
} else {
if ((less(q2_27202, add(get(st4_27115, NM(219), SITE(32787)), Value(0.1)), 0) && !equal(get(Q2_27114, NM(56), SITE(32788)), TX(1784)))) {
(void)f3094(Value(z_27203), Value(function(w3101, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), Value(sd_27204), seen2_27123, K_27113, Q2_27114}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52077 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32789)), Value(0.18)), 0); !t52077 ? Value(t52077) : get(st4_27115, NM(1520), SITE(32790)); }))) {
(void)f3094(Value(z_27203), Value(function(w3102, "", 0, {Value(X_27201), K_27113, Q2_27114, Value(z_27203), r_27200, busy3_27120}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52078 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32791)), Value(0.24)), 0); !t52078 ? Value(t52078) : get(st4_27115, NM(1520), SITE(32792)); }))) {
(void)f3094(Value(z_27203), Value(function(w3103, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), Value(sd_27204), seen2_27123, K_27113, Q2_27114}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52079 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32793)), Value(0.27)), 0); !t52079 ? Value(t52079) : get(st4_27115, NM(890), SITE(32794)); }))) {
(void)f3094(Value(z_27203), Value(function(w3104, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), busy3_27120, time_27118, r_27200, K_27113, seen2_27123, Q2_27114}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52080 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32795)), Value(0.3)), 0); !t52080 ? Value(t52080) : get(st4_27115, NM(890), SITE(32796)); }))) {
(void)f3094(Value(z_27203), Value(function(w3105, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), K_27113, c2_27116, time_27118, Q2_27114, seen2_27123}, 2)), row7_27126);
}
}
}
}
}
}
if ((less(({ const Value t52081[] = {Value(20.0)}; call(r_27200, undefined, t52081, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q2_27114, NM(56), SITE(32797)), TX(1784)))) {
(void)f3094(Value(43.0), Value(function(w3106, "", 0, {seen2_27123, Value(X_27201), thing2_27125, r_27200, busy3_27120, K_27113, i_27199, Q2_27114}, 2)), row7_27126);
}
return undefined;
}
// span 90548
Value w3228(const Call& c) { (void)c;   const Value a2_27944 = c.fn->held_()[0]; const Value b_27945 = c.fn->held_()[1];  Value z_27952 = c[0]; Value pad3_27953 = c[1]; 
return listed({Value((num(a2_27944) - num(pad3_27953))), add(b_27945, pad3_27953)});
}
// function 91625
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28515 = c.fn->held_()[0]; const double i_28516 = num(c.fn->held_()[1]);   
Value l_28517 = Value(array()); Value u_28518 = ({ const Value t55120[] = {q2_28515, Value(i_28516)}; call(G.role_2818, undefined, t55120, uint32_t(2)); }); double n3_28519 = (equal(u_28518, Value(3.0)) ? 5.0 : (equal(u_28518, Value(4.0)) ? 2.0 : 1.0)); Value a2_28520 = add(element(get(q2_28515, NM(1585), SITE(34595)), i_28516), Value(7.0)); double w_28521 = (({ Value t55121 = element(get(q2_28515, NM(1585), SITE(34596)), (i_28516 + 1.0)); (num(t55121) - num(element(get(q2_28515, NM(1585), SITE(34597)), i_28516))); }) - 14.0); double sd_28522 = ((num(({ const Value t55122[] = {q2_28515}; call(G.sum2_2830, undefined, t55122, uint32_t(1)); })) * 10.0) + i_28516);
{ Box* e_28523 = box(Value(0.0));
for (bool t55123 = false;; t55123 = true) { if (t55123) { e_28523 = box(e_28523->v); (e_28523->v = Value((num(e_28523->v) + 1.0)));
 } if (!less(e_28523->v, Value(n3_28519), 0)) break;
{
Value X_28525 = add(a2_28520, Value(((w_28521 * num(({ Value t55124 = add(e_28523->v, Value(0.2)); add(t55124, Value((0.6 * num(f3294(1.0, sd_28522, e_28523))))); }))) / n3_28519)));
(void)({ const Value t55125 = l_28517; ({ const Value t55126[] = {made(SHAPE(505), {X_28525, Value((37.1 + (0.4 * num(f3294(2.0, sd_28522, e_28523))))), Value(std::floor((num(f3294(3.0, sd_28522, e_28523)) * 1000000.0))), Value((less(f3294(4.0, sd_28522, e_28523), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_28518, Value(3.0), 0) || (equal(u_28518, Value(3.0)) && (Jmod(num(e_28523->v), 2.0) == 0.0)))), (equal(u_28518, Value(3.0)) ? ({ Value t55127 = listed({TX(58), TX(60), TX(762), TX(59), TX(58)}); element(t55127, e_28523->v); }) : ({ Value t55128 = listed({TX(920), TX(762), TX(470), TX(180)}); element(t55128, std::floor((4.0 * num(f3294(5.0, sd_28522, e_28523))))); })), Value((equal(u_28518, Value(3.0)) && equal(e_28523->v, Value(1.0)))), Value(equal(u_28518, Value(4.0)))})}; invoke(t55125, NM(2), SITE(34598), t55126, uint32_t(1)); }); });
if ((equal(u_28518, Value(3.0)) && equal(e_28523->v, Value(0.0)))) {
(void)({ const Value t55129 = l_28517; ({ const Value t55130[] = {made(SHAPE(506), {add(X_28525, Value(1.1)), Value(37.3), Value(std::floor((num(f3294(6.0, sd_28522, e_28523)) * 1000000.0))), Value((-1.0)), TX(58)})}; invoke(t55129, NM(2), SITE(34599), t55130, uint32_t(1)); }); });
}
if ((equal(u_28518, Value(3.0)) && equal(e_28523->v, Value(3.0)))) {
(void)({ const Value t55131 = l_28517; ({ const Value t55132[] = {made(SHAPE(507), {Value((num(X_28525) - 1.0)), Value(37.2), Value(std::floor((num(f3294(7.0, sd_28522, e_28523)) * 1000000.0))), Value(1.0), TX(60), Value(1.0)})}; invoke(t55131, NM(2), SITE(34600), t55132, uint32_t(1)); }); });
}
}
} }
return l_28517;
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
// at14 92737
Value f3328(double X_28773, Value dx_28746, Value i0_28743, Value N8_28744) { Globals& G = *now_; 
return ({ const Value t55847[] = {Value(((X_28773 / num(dx_28746)) - num(i0_28743))), Value(0.0), Value((num(N8_28744) - 1.0))}; call(G.clamp4_222, undefined, t55847, uint32_t(3)); });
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
// function 95560
Value w3490(const Call& c) { (void)c;     Value v_29980 = c[0]; 
return Value((num(v_29980) * 0.8));
}
// function 96273
Value w3565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30484 = c[0]; Value P14_30485 = c[1]; Value r_30486 = c[2]; Value i_30487 = c[3]; Value G16_30488 = c[4]; Value X_30489 = c[5]; 
double n3_30490 = std::fabs(num(i_30487));
if (less(({ const Value t59661[] = {Value(1.0)}; call(r_30486, undefined, t59661, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t59662[] = {K2_30484, P14_30485, Value((num(G16_30488) * 0.4)), Value(7.0), TX(2293), ({ const Value t59663[] = {Value(n3_30490), Value(6.0)}; call(G.mod2_3019, undefined, t59663, uint32_t(2)); })}; call(G.grow2_3006, undefined, t59662, uint32_t(6)); });
(void)({ const Value t59664[] = {K2_30484, P14_30485, Value((num(G16_30488) * 0.78)), Value(2.0)}; call(G.lantern_3066, undefined, t59664, uint32_t(4)); });
(void)({ const Value t59665 = P14_30485; ({ const Value t59666[] = {({ Arr* t59667 = array(3); t59667->push(listed({listed({Value(0.0), Value(0.5)}), listed({G16_30488, Value(0.5)})})); t59667->push(listed({listed({Value(0.0), Value(1.0)}), listed({G16_30488, Value(1.0)})})); spread(t59667, ({ const Value t59668 = global(NM(154), SITE(37099)); ({ const Value t59669[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3566, "", 2, {G16_30488}, 2))}; invoke(t59668, NM(100), SITE(37100), t59669, uint32_t(2)); }); })); Value{t59667}; }), ({ const Value t59671 = ({ const Value t59670[] = {K2_30484}; call(G.near6_2238, undefined, t59670, uint32_t(1)); }); ({ const Value t59672[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t59671, undefined, t59672, uint32_t(1)); }); }), Value(1.3)}; invoke(t59665, NM(246), SITE(37101), t59666, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t59673[] = {Value(1.0)}; call(r_30486, undefined, t59673, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t59674[] = {K2_30484, P14_30485, Value(0.6), Value((num(G16_30488) - 1.4)), Value(n3_30490)}; call(G.storehouse_3071, undefined, t59674, uint32_t(5)); });
} else {
(void)f3559(K2_30484, P14_30485, 0.2, (num(G16_30488) - 0.5), n3_30490, X_30489);
}
}
return undefined;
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
// function 102142
Value w3758(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32116 = c.fn->held_()[0]; const Value s2_32114 = c.fn->held_()[1];  Value h4_32118 = c[0]; 
return Value((equal(get(h4_32118, NM(84), SITE(38859)), e_32116) && ({ double t63313 = std::fabs((num(get(h4_32118, NM(83), SITE(38860))) - num(s2_32114))); less(Value(t63313), add(get(({ const Value t63312[] = {h4_32118}; call(G.niche_300, undefined, t63312, uint32_t(1)); }), NM(345), SITE(38861)), Value(0.7)), 0); })));
}
// W8 102416
Value f3795(double e_32423, Value X_32408, Value z_32407) { 
return listed({Value((Jmod(num(X_32408), 4000.0) + e_32423)), z_32407});
}
// function 104723
Value w3833(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value R3_32662 = c.fn->held_()[2];  Value i_32704 = c[0]; Value X_32705 = c[1]; Value h4_32706 = c[2]; 
if (less(({ const Value t64077[] = {Value(0.0)}; call(h4_32706, undefined, t64077, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t64078 = out10_32660; ({ const Value t64079[] = {made(SHAPE(584), {listed({listed({X_32705, L3_32661}), listed({add(X_32705, Value(0.5)), add(Value((-3.0)), ({ const Value t64080[] = {Value(1.0)}; call(h4_32706, undefined, t64080, uint32_t(1)); }))}), listed({add(X_32705, Value(0.2)), R3_32662})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t64078, NM(2), SITE(39251), t64079, uint32_t(1)); }); });
}
return undefined;
}
// function 109496
Value w4177(const Call& c) { (void)c;   const Value f3_34819 = c.fn->held_()[0];  Value i_34824 = c[0]; 
return Value(((num(element(get(f3_34819, NM(128), SITE(42076)), i_34824)) * 0.42) + 46.0));
}
// Y 109929
double f4234(Value h4_35242, double u_35235) { Globals& G = *now_; 
return ({ double t68611 = (G.H4_3535 - 4.0); (t68611 - (num(h4_35242) * u_35235)); });
}
// function 112981
Value w4369(const Call& c) { (void)c;   const double k_36028 = num(c.fn->held_()[0]);  Value v_36029 = c[0]; 
return Value((num(v_36029) * k_36028));
}
// function 112996
Value w4376(const Call& c) { Globals& G = *now_; (void)c;   const double k_36042 = num(c.fn->held_()[0]); const double kS_36039 = num(c.fn->held_()[1]); const double S37_36038 = num(c.fn->held_()[2]);  Value __36052 = c[0]; Value x_36053 = c[1]; 
return ({ const Value t69623[] = {Value(std::floor(((3.0 + ((num(x_36053) - 3.5) / k_36042)) * kS_36039))), Value(0.0), Value((S37_36038 - 1.0))}; call(G.clamp4_222, undefined, t69623, uint32_t(3)); });
}
// plain8 113046
Value f4383(double w_36082, double h4_36083, double belt2_36084, Value box10_36085) { 
double W8_36086 = (w_36082 / 2.0); Value sec7_36087 = (truthy(box10_36085) ? listed({listed({Value((W8_36086 * 0.8)), Value(26.0)}), listed({Value((W8_36086 * 0.97)), Value(34.0)}), listed({Value(W8_36086), Value(60.0)}), listed({Value(W8_36086), Value((h4_36083 * 0.93))}), listed({Value((W8_36086 * 0.97)), Value((h4_36083 * 0.98))}), listed({Value((W8_36086 * 0.8)), Value(h4_36083)}), listed({Value(0.0), Value(h4_36083)})}) : listed({listed({Value((W8_36086 * 0.78)), Value(16.0)}), listed({Value((W8_36086 * 0.92)), Value(22.0)}), listed({Value(W8_36086), Value(45.0)}), listed({Value((W8_36086 * 0.99)), Value((belt2_36084 * 0.85))}), listed({Value((W8_36086 * 0.93)), Value(belt2_36084)}), listed({Value((W8_36086 * 0.74)), Value((h4_36083 * 0.93))}), listed({Value((W8_36086 * 0.6)), Value((h4_36083 * 0.985))}), listed({Value((W8_36086 * 0.3)), Value(h4_36083)}), listed({Value(0.0), Value(h4_36083)})}));
Value glass3_36089 = glue({TX(1643), Value(((-W8_36086) * 0.68)), TX(1), Value((belt2_36084 + 2.0)), TX(2502), Value(((-W8_36086) * 0.56)), TX(1), Value((h4_36083 * 0.93)), TX(2502), Value((W8_36086 * 0.56)), TX(1), Value((h4_36083 * 0.93)), TX(2502), Value((W8_36086 * 0.68)), TX(1), Value((belt2_36084 + 2.0)), TX(2503)}); double low9_36090 = Jmin(belt2_36084, 100.0);
return made(SHAPE(646), {Value(w_36082), Value(h4_36083), Value(belt2_36084), sec7_36087, (truthy(box10_36085) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4389, "rear", 1, {box10_36085, glass3_36089, Value(h4_36083), Value(W8_36086), Value(low9_36090), sec7_36087}, 0)), Value(function(w4390, "front", 1, {box10_36085, Value(W8_36086), Value(h4_36083), glass3_36089, Value(low9_36090), sec7_36087}, 0))});
}
// function 113119
Value w4396(const Call& c) { (void)c;     Value v_36175 = c[0]; 
return Value((num(v_36175) * 0.5));
}
// soft9 113219
double f4408(Value t_36218) { Globals& G = *now_; 
return ({ (t_36218 = ({ const Value t70589[] = {t_36218}; call(G.clamp4_222, undefined, t70589, uint32_t(1)); })); (({ double t70591 = ({ Value t70590 = t_36218; (num(t70590) * num(t_36218)); }); (t70591 * (3.0 - (2.0 * num(t_36218)))); })); });
}
// function 113860
Value w4546(const Call& c) { (void)c;     Value a2_37062 = c[0]; Value b_37063 = c[1]; 
return (({ double t71144 = ({ double t71142 = std::fabs(num(get(b_37063, NM(7), SITE(43925)))); (t71142 * num(get(b_37063, NM(126), SITE(43926)))); }); (t71144 > ({ double t71143 = std::fabs(num(get(a2_37062, NM(7), SITE(43927)))); (t71143 * num(get(a2_37062, NM(126), SITE(43928)))); })); }) ? b_37063 : a2_37062);
}
// stripes22 117505
Value f4607(Value P14_37334) { Globals& G = *now_; 
Value b_37335 = ({ const Value t72071[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3628, undefined, t72071, uint32_t(5)); });
(void)({ const Value t72072 = P14_37334; ({ const Value t72073[] = {b_37335, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t72072, NM(181), SITE(44329), t72073, uint32_t(2)); }); });
(void)({ const Value t72074[] = {P14_37334, b_37335, Value(function(w4608, "", 0, {P14_37334}, 2))}; call(G.inside9_3635, undefined, t72074, uint32_t(3)); });
(void)({ const Value t72075 = P14_37334; ({ const Value t72076[] = {b_37335, Value(0.5), TX(1424), Value(0.6)}; invoke(t72075, NM(183), SITE(44330), t72076, uint32_t(4)); }); });
return undefined;
}
// burn 126845
Value f4625(Value x_37426, Value list5_37427, Value t_37428, bool all6_37429, Value lamps3_37430) { Globals& G = *now_; 
if (!(({ Value t72330 = get(t_37428, NM(1394), SITE(44442)); equal(t72330, ({ 0.0; undefined; })); }) || less(get(t_37428, NM(1394), SITE(44443)), Value(0.0), 1))) {
return undefined;
}
for (Walk t72331(list5_37427); t72331.next();) { const Value t72332 = listOf(t72331.now()); Value what_37431 = element(t72332, 0.0); Value X_37432 = element(t72332, 1.0); Value y_37433 = element(t72332, 2.0); Value w_37434 = element(t72332, 3.0); Value h4_37435 = element(t72332, 4.0); Value c2_37436 = element(t72332, 5.0);
{
if ((!all6_37429 && !truthy(({ const Value t72333 = G.BURNS_3896; const Value t72334 = element(t72333, what_37431); ({ const Value t72335[] = {t_37428, lamps3_37430}; call(t72334, t72333, t72335, uint32_t(2)); }); })))) {
continue;
}
double Y_37437 = (-num(y_37433)); double r_37438 = (Jmax(num(w_37434), num(h4_37435)) * 1.5); Value v_37439 = element(G.LIT5_3894, c2_37436); Value g_37440 = ({ const Value t72336 = x_37426; ({ const Value t72337[] = {X_37432, Value(Y_37437), Value(0.0), X_37432, Value(Y_37437), Value(r_37438)}; invoke(t72336, NM(42), SITE(44444), t72337, uint32_t(6)); }); });
(void)({ const Value t72338 = g_37440; ({ const Value t72339[] = {Value(0.0), glue({TX(85), v_37439, TX(2580)})}; invoke(t72338, NM(43), SITE(44445), t72339, uint32_t(2)); }); });
(void)({ const Value t72340 = g_37440; ({ const Value t72341[] = {Value(0.45), glue({TX(85), v_37439, TX(1620)})}; invoke(t72340, NM(43), SITE(44446), t72341, uint32_t(2)); }); });
(void)({ const Value t72342 = g_37440; ({ const Value t72343[] = {Value(1.0), glue({TX(85), v_37439, TX(254)})}; invoke(t72342, NM(43), SITE(44447), t72343, uint32_t(2)); }); });
(void)({ const Value t72344 = g_37440; set(x_37426, NM(25), t72344, SITE(44448)); t72344; });
(void)({ const Value t72345 = x_37426; ({ const Value t72346[] = {Value((num(X_37432) - r_37438)), Value((Y_37437 - r_37438)), Value((2.0 * r_37438)), Value((2.0 * r_37438))}; invoke(t72345, NM(44), SITE(44449), t72346, uint32_t(4)); }); });
(void)({ const Value t72347 = glue({TX(2404), v_37439, TX(21)}); set(x_37426, NM(25), t72347, SITE(44450)); t72347; });
double e_37441 = (Jmin(num(w_37434), num(h4_37435)) * 0.22); double a2_37442 = ((num(X_37432) - (num(w_37434) / 2.0)) + 0.12); double b_37443 = ((Y_37437 - (num(h4_37435) / 2.0)) + 0.12); double W8_37444 = (num(w_37434) - 0.24); double H6_37445 = (num(h4_37435) - 0.24);
(void)({ const Value t72348 = x_37426; invoke(t72348, NM(159), SITE(44451), nullptr, uint32_t(0)); });
(void)({ const Value t72349 = x_37426; ({ const Value t72350[] = {Value((a2_37442 + e_37441)), Value(b_37443)}; invoke(t72349, NM(166), SITE(44452), t72350, uint32_t(2)); }); });
(void)({ const Value t72351 = x_37426; ({ const Value t72352[] = {Value(((a2_37442 + W8_37444) - e_37441)), Value(b_37443)}; invoke(t72351, NM(165), SITE(44453), t72352, uint32_t(2)); }); });
(void)({ const Value t72353 = x_37426; ({ const Value t72354[] = {Value((a2_37442 + W8_37444)), Value((b_37443 + e_37441))}; invoke(t72353, NM(165), SITE(44454), t72354, uint32_t(2)); }); });
(void)({ const Value t72355 = x_37426; ({ const Value t72356[] = {Value((a2_37442 + W8_37444)), Value(((b_37443 + H6_37445) - e_37441))}; invoke(t72355, NM(165), SITE(44455), t72356, uint32_t(2)); }); });
(void)({ const Value t72357 = x_37426; ({ const Value t72358[] = {Value(((a2_37442 + W8_37444) - e_37441)), Value((b_37443 + H6_37445))}; invoke(t72357, NM(165), SITE(44456), t72358, uint32_t(2)); }); });
(void)({ const Value t72359 = x_37426; ({ const Value t72360[] = {Value((a2_37442 + e_37441)), Value((b_37443 + H6_37445))}; invoke(t72359, NM(165), SITE(44457), t72360, uint32_t(2)); }); });
(void)({ const Value t72361 = x_37426; ({ const Value t72362[] = {Value(a2_37442), Value(((b_37443 + H6_37445) - e_37441))}; invoke(t72361, NM(165), SITE(44458), t72362, uint32_t(2)); }); });
(void)({ const Value t72363 = x_37426; ({ const Value t72364[] = {Value(a2_37442), Value((b_37443 + e_37441))}; invoke(t72363, NM(165), SITE(44459), t72364, uint32_t(2)); }); });
(void)({ const Value t72365 = x_37426; invoke(t72365, NM(164), SITE(44460), nullptr, uint32_t(0)); });
(void)({ const Value t72366 = x_37426; invoke(t72366, NM(161), SITE(44461), nullptr, uint32_t(0)); });
(void)({ const Value t72367 = TX(2581); set(x_37426, NM(25), t72367, SITE(44462)); t72367; });
(void)({ const Value t72368 = x_37426; ({ const Value t72369[] = {Value((num(X_37432) - (num(w_37434) * 0.22))), Value((Y_37437 - (num(h4_37435) * 0.24))), Value((num(w_37434) * 0.44)), Value((num(h4_37435) * 0.36))}; invoke(t72368, NM(44), SITE(44463), t72369, uint32_t(4)); }); });
}
}
return undefined;
}
// begin 151183
Value w4888(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38564 = c.fn->held_()[6]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_38883 = c[0]; Value id_38884 = c[1]; Value eid_38885 = c[2]; 
(void)({ const Value t75243[] = {s2_38883}; call(free4_38603, undefined, t75243, uint32_t(1)); });
Value c2_38886 = ({ const Value t75244[] = {s2_38883, id_38884}; call(own8_38578->v, undefined, t75244, uint32_t(2)); }); Value e_38887 = ({ const Value t75245 = f4854(s2_38883); ({ const Value t75246[] = {Value(function(w4889, "", 1, {eid_38885}, 2))}; invoke(t75245, NM(355), SITE(46679), t75246, uint32_t(1)); }); });
(void)({ const Value t75247[] = {e_38887, TX(2924)}; call(need3_38574, undefined, t75247, uint32_t(2)); });
(void)f4880(s2_38883, c2_38886, get(e_38887, NM(135), SITE(46680)), need3_38574, stamp3_38577);
(void)({ const Value t75248[] = {({ const Value t75252 = ({ const Value t75251 = ({ const Value t75250 = ({ const Value t75249[] = {s2_38883, c2_38886}; call(ready7_38579->v, undefined, t75249, uint32_t(2)); }); truthy(t75250) ? t75250 : Value(less(get(c2_38886, NM(1840), SITE(46681)), Value(0.0), 2)); }); truthy(t75251) ? t75251 : Value(less(get(c2_38886, NM(1847), SITE(46682)), Value(0.0), 2)); }); truthy(t75252) ? t75252 : Value(less(get(c2_38886, NM(1919), SITE(46683)), Value(0.0), 2)); }), TX(2811)}; call(need3_38574, undefined, t75248, uint32_t(2)); });
(void)({ const Value t75253[] = {Value(!truthy(get(c2_38886, NM(1959), SITE(46684)))), TX(2824)}; call(need3_38574, undefined, t75253, uint32_t(2)); });
(void)({ const Value t75254[] = {Value(({ Value t75258 = ({ Value t75256; t75256 = ({ const Value t75257 = get(s2_38883, NM(1960), SITE(46685)); if (t75257.none()) goto L75255; get(t75257, NM(101), SITE(46686)); }); L75255: t75256; }); !equal(t75258, get(c2_38886, NM(49), SITE(46687))); })), TX(2841)}; call(need3_38574, undefined, t75254, uint32_t(2)); });
(void)({ const Value t75259[] = {Value(!truthy(get(c2_38886, NM(1961), SITE(46688)))), TX(2857)}; call(need3_38574, undefined, t75259, uint32_t(2)); });
(void)({ const Value t75260[] = {Value(less(get(s2_38883, NM(1958), SITE(46689)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75260, uint32_t(2)); });
Value again3_38888 = ({ Value t75262; t75262 = ({ const Value t75263 = get(e_38887, NM(1095), SITE(46690)); if (t75263.none()) goto L75261; get(t75263, NM(270), SITE(46691)); }); L75261: t75262; });
if (truthy(again3_38888)) {
(void)({ const Value t75264[] = {s2_38883, Value(G.GASKETS_4571)}; call(cash3_38572->v, undefined, t75264, uint32_t(2)); });
}
(void)({ Value t75268 = get(s2_38883, NM(1083), SITE(46693)); ({ const Value t75267 = ({ const Value t75265 = f4854(s2_38883); ({ const Value t75266[] = {Value(function(w4890, "", 1, {e_38887}, 2))}; invoke(t75265, NM(52), SITE(46692), t75266, uint32_t(1)); }); }); set(t75268, NM(1970), t75267, SITE(46694)); t75267; }); });
(void)f4878(s2_38883, c2_38886, e_38887, bodily_38625, OWNED2_38624, FAULTS2_38567);
if (truthy(get(e_38887, NM(1095), SITE(46695)))) {
{
(void)({ Value t75272 = get(c2_38886, NM(449), SITE(46699)); ({ const Value t75271 = ({ const Value t75269 = get(get(e_38887, NM(1095), SITE(46696)), NM(860), SITE(46697)); ({ const Value t75270[] = {Value(function(w4891, "", 1, {}, 2))}; invoke(t75269, NM(52), SITE(46698), t75270, uint32_t(1)); }); }); set(t75272, NM(860), t75271, SITE(46700)); t75271; }); });
if (truthy(again3_38888)) {
{
(void)({ const Value t75273[] = {s2_38883, Value((-G.GASKETS_4571)), TX(2919)}; call(pay2_38571->v, undefined, t75273, uint32_t(3)); });
(void)({ Value t75280 = get(c2_38886, NM(449), SITE(46705)); ({ const Value t75279 = ({ const Value t75277 = ({ const Value t75275 = get(({ Value t75274 = G.KITS_92; element(t75274, get(e_38887, NM(135), SITE(46701))); }), NM(626), SITE(46702)); ({ const Value t75276[] = {Value(function(w4892, "", 1, {}, 2))}; invoke(t75275, NM(16), SITE(46703), t75276, uint32_t(1)); }); }); ({ const Value t75278[] = {Value(function(w4893, "", 1, {}, 2))}; invoke(t75277, NM(52), SITE(46704), t75278, uint32_t(1)); }); }); set(t75280, NM(860), t75279, SITE(46706)); t75279; }); });
}
}
}
}
(void)({ const Value t75281 = made(SHAPE(727), {TX(2742), (truthy(again3_38888) ? TX(2750) : TX(2743)), Value((truthy(again3_38888) ? 4.0 : 1.0)), Value(0.0)}); set(c2_38886, NM(1915), t75281, SITE(46707)); t75281; });
(void)({ const Value t75282 = get(K_38564, NM(1977), SITE(46708)); ({ const Value t75283[] = {s2_38883, id_38884}; invoke(t75282, NM(1978), SITE(46709), t75283, uint32_t(2)); }); });
return undefined;
}
// week2 152574
Value f4938(Value s2_39039, Box* begin4_38993, Box* ctx_38985, Value D9_38983, Box* CATCH_38988, Box* SPARE_38990, Box* TELL_38989, Box* FIXED_38991, Box* n3_38984) { 
(void)f4934(s2_39039, CATCH_38988, D9_38983, SPARE_38990, TELL_38989, FIXED_38991);
Value x_39040 = f4951(s2_39039, n3_38984, D9_38983);
if (truthy(({ const Value t75642 = ({ const bool t75641 = (less(get(x_39040, NM(115), SITE(47042)), Value(8.0), 3) && less(get(x_39040, NM(115), SITE(47043)), Value(18.0), 0)); !t75641 ? Value(t75641) : get(get(x_39040, NM(181), SITE(47044)), NM(74), SITE(47045)); }); !truthy(t75642) ? t75642 : Value(!truthy(get(get(x_39040, NM(181), SITE(47046)), NM(881), SITE(47047)))); }))) {
{
(void)({ const double t75643 = 1.0; set(get(x_39040, NM(181), SITE(47048)), NM(881), Value(t75643), SITE(47049)); t75643; });
(void)({ const Value t75644 = D9_38983; ({ const Value t75645[] = {s2_39039, TX(2984)}; invoke(t75644, NM(476), SITE(47050), t75645, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4938(const Call& c) { (void)c; Box* begin4_38993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; Box* CATCH_38988 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_38990 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_38989 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_38991 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f4938(c[0], begin4_38993, ctx_38985, D9_38983, CATCH_38988, SPARE_38990, TELL_38989, FIXED_38991, n3_38984)); }
// phorn 153272
Value w5021(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39286 = c.fn->held_()[0];   
return (truthy(get(({ const Value t76376[] = {get(car3_39286, NM(787), SITE(47677))}; call(G.hornAt_4731, undefined, t76376, uint32_t(1)); }), NM(2068), SITE(47678))) ? glue({TX(3091)}) : glue({TX(3092)}));
}
// function 153437
Value w5037(const Call& c) { (void)c;     Value l_39382 = c[0]; 
return get(l_39382, NM(100), SITE(47931));
}
// function 155564
Value w5173(const Call& c) { Globals& G = *now_; (void)c;     Value n3_39876 = c[0]; 
return (equal(n3_39876, TX(2880)) ? n3_39876 : add(TX(3320), ({ const Value t78770[] = {Value(23.0)}; call(G.carName_4621, undefined, t78770, uint32_t(1)); })));
}
// function 155584
Value w5176(const Call& c) { (void)c;   const Value car3_39878 = c.fn->held_()[0];  Value l_39881 = c[0]; 
return f5175(get(l_39881, NM(930), SITE(50100)));
}
// function 156742
Value w5289(const Call& c) { (void)c;     Value p2_40238 = c[0]; 
(void)({ const Value t79737 = p2_40238; ({ const Value t79738[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3870), Value(0.035)}; invoke(t79737, NM(183), SITE(50756), t79738, uint32_t(3)); }); });
for (Walk t79739(listed({Value((-0.12)), Value(0.12)})); t79739.next();) { Value q2_40239 = t79739.now();
for (Walk t79740(listed({Value((-0.022)), Value(0.022)})); t79740.next();) { Value e_40240 = t79740.now();
(void)({ const Value t79741 = p2_40238; ({ const Value t79742[] = {q2_40239, e_40240, Value(0.024), TX(3870), Value(0.0)}; invoke(t79741, NM(112), SITE(50757), t79742, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157910
Value w5365(const Call& c) { (void)c;     Value p2_40558 = c[0]; 
(void)({ const Value t80387 = p2_40558; ({ const Value t80388[] = {TX(3971), TX(3972)}; invoke(t80387, NM(217), SITE(51182), t80388, uint32_t(2)); }); });
{ double n3_40559 = 0.0;
for (; (n3_40559 < 11.0); (n3_40559 = (n3_40559 + 1.0))) {
(void)({ const Value t80390 = p2_40558; ({ const Value t80391[] = {listed({listed({Value((0.15 + (n3_40559 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_40559 * 0.3))), Value(0.33)})}), TX(3973), Value(0.01)}; invoke(t80390, NM(183), SITE(51183), t80391, uint32_t(3)); }); });
} }
(void)({ const Value t80392 = p2_40558; ({ const Value t80393[] = {Value(2.7), Value(0.18), Value(0.1), TX(3974), Value(0.0)}; invoke(t80392, NM(112), SITE(51184), t80393, uint32_t(5)); }); });
(void)({ const Value t80394 = p2_40558; ({ const Value t80395[] = {Value(2.7), Value(0.18), Value(0.06), TX(2445), Value(0.0)}; invoke(t80394, NM(112), SITE(51185), t80395, uint32_t(5)); }); });
(void)({ const Value t80396 = p2_40558; ({ const Value t80397[] = {Value(2.7), Value(0.18), Value(0.025), TX(3975), Value(0.0)}; invoke(t80396, NM(112), SITE(51186), t80397, uint32_t(5)); }); });
return undefined;
}
// function 158050
Value w5384(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40617 = c[0]; 
(void)({ const Value t80552 = p2_40617; ({ const Value t80553[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4030)}; invoke(t80552, NM(126), SITE(51262), t80553, uint32_t(5)); }); });
(void)({ const Value t80554 = p2_40617; ({ const Value t80555[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4031), Value(0.008)}; invoke(t80554, NM(183), SITE(51263), t80555, uint32_t(3)); }); });
Box* a2_40618 = box(Value(0.07));
(void)({ const Value t80558 = ({ const Value t80556 = G.SIZES2_4981; ({ const Value t80557[] = {listed({Value(0.112)})}; invoke(t80556, NM(386), SITE(51264), t80557, uint32_t(1)); }); }); ({ const Value t80559[] = {Value(function(w5385, "", 2, {Value(reinterpret_cast<uint64_t>(a2_40618), 0), p2_40617}, 2))}; invoke(t80558, NM(21), SITE(51265), t80559, uint32_t(1)); }); });
return undefined;
}
// extras 158443
Value f5410(Value c2_40687, Value where_40688, Value at14_40689) { 
const Value t80741 = c2_40687; needObject(t80741); Value p_40690 = get(t80741, NM(221), SITE(51340)); Value P14_40691 = get(t80741, NM(633), SITE(51341)); Value V3_40692 = get(t80741, NM(2206), SITE(51342)); Value X_40693 = get(t80741, NM(83), SITE(51343)); Value s2_40694 = get(t80741, NM(77), SITE(51344)); Value t_40695 = get(t80741, NM(122), SITE(51345)); Value k_40696 = get(V3_40692, NM(135), SITE(51346)); Value G16_40697 = get(c2_40687, NM(425), SITE(51347));
if (equal(where_40688, TX(1078))) {
{
if (truthy(get(s2_40694, NM(2207), SITE(51348)))) {
(void)({ const Value t80742[] = {add(get(get(get(P14_40691, NM(53), SITE(51349)), NM(2208), SITE(51350)), NM(7), SITE(51351)), Value(0.1)), Value((num(get(get(get(P14_40691, NM(53), SITE(51352)), NM(2208), SITE(51353)), NM(8), SITE(51354))) - 0.2)), Value(function(w5411, "", 1, {}, 2))}; call(at14_40689, undefined, t80742, uint32_t(3)); });
}
if (truthy(get(s2_40694, NM(2172), SITE(51355)))) {
(void)({ const Value t80743[] = {add(add(add(get(get(get(P14_40691, NM(53), SITE(51356)), NM(2209), SITE(51357)), NM(7), SITE(51358)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_40691, NM(53), SITE(51359)), NM(2209), SITE(51360)), NM(8), SITE(51361)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5412, "", 1, {}, 2))}; call(at14_40689, undefined, t80743, uint32_t(3)); });
}
}
}
if (equal(where_40688, TX(664))) {
{
if (truthy(({ const bool t80744 = equal(get(s2_40694, NM(2210), SITE(51362)), TX(1109)); !t80744 ? Value(t80744) : get(s2_40694, NM(670), SITE(51363)); }))) {
{
const Value t80745 = listOf(get(s2_40694, NM(670), SITE(51364))); Value x_40701 = element(t80745, 0.0); Value y_40702 = element(t80745, 1.0); Value r_40703 = element(t80745, 2.0);
(void)({ const Value t80746 = p_40690; ({ const Value t80747[] = {({ const Value t80748[] = {x_40701}; call(X_40693, undefined, t80748, uint32_t(1)); }), Value(({ Value t80750 = get(V3_40692, NM(8), SITE(51365)); (num(t80750) - (num(add(y_40702, ({ const Value t80749 = get(c2_40687, NM(635), SITE(51366)); truthy(t80749) ? t80749 : Value(0.0); }))) * num(k_40696))); })), Value(function(w5414, "", 1, {t_40695, s2_40694, r_40703}, 2))}; invoke(t80746, NM(53), SITE(51367), t80747, uint32_t(3)); }); });
}
}
if (truthy(get(s2_40694, NM(2211), SITE(51368)))) {
(void)({ const Value t80751 = c2_40687; ({ const Value t80752[] = {TX(3950), Value(function(w5416, "", 1, {}, 2))}; invoke(t80751, NM(2212), SITE(51369), t80752, uint32_t(2)); }); });
}
if (truthy(get(s2_40694, NM(2213), SITE(51370)))) {
(void)({ const Value t80753 = c2_40687; ({ const Value t80754[] = {TX(3940), Value(function(w5418, "", 1, {}, 2))}; invoke(t80753, NM(2212), SITE(51371), t80754, uint32_t(2)); }); });
}
if (truthy(({ const Value t80755 = get(s2_40694, NM(326), SITE(51372)); !truthy(t80755) ? t80755 : Value(!truthy(get(c2_40687, NM(336), SITE(51373)))); }))) {
(void)({ const Value t80756 = c2_40687; ({ const Value t80757[] = {TX(3940), Value(function(w5420, "", 1, {t_40695}, 2))}; invoke(t80756, NM(2212), SITE(51374), t80757, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5410(const Call& c) { (void)c;  return Value(f5410(c[0], c[1], c[2])); }
// function 159721
Value w5513(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41046 = c[0]; 
if (truthy(({ const Value t81910[] = {H6_40978, TX(1814)}; call(G.has8_5052, undefined, t81910, uint32_t(2)); }))) {
{
(void)({ const Value t81911[] = {p2_41046}; call(G.bench_1528, undefined, t81911, uint32_t(1)); });
if (!truthy(({ const Value t81912[] = {H6_40978, TX(4191)}; call(G.has8_5052, undefined, t81912, uint32_t(2)); }))) {
(void)({ const Value t81913[] = {p2_41046}; call(G.under9_5057, undefined, t81913, uint32_t(1)); });
}
}
} else {
(void)({ const Value t81914[] = {p2_41046}; call(G.trestle_5056, undefined, t81914, uint32_t(1)); });
}
return undefined;
}
// X 160261
double f5555(double q2_41139, double a2_41136) { 
return ((a2_41136 + 0.1) + (q2_41139 * 0.135));
}
// function 161236
Value w5700(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value t_41569 = c.fn->held_()[1]; const double hit2_41561 = num(c.fn->held_()[2]);  Value p_41577 = c[0]; 
return ({ const Value t83078[] = {p_41577, get(P14_41559, NM(341), SITE(52685)), f5696(t_41569, hit2_41561), Value(0.0)}; call(G.mesh_1581, undefined, t83078, uint32_t(4)); });
}
// function 161239
Value w5703(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41580 = c[0]; 
(void)({ const Value t83085 = p2_41580; ({ const Value t83086[] = {Value(0.0), Value(0.0), Value(0.1), TX(1661)}; invoke(t83085, NM(112), SITE(52691), t83086, uint32_t(4)); }); });
(void)({ const Value t83087 = p2_41580; ({ const Value t83088[] = {Value(0.0), Value(0.0), Value(0.03), TX(1710), Value(0.0)}; invoke(t83087, NM(112), SITE(52692), t83088, uint32_t(5)); }); });
{ double n3_41581 = 0.0;
for (; (n3_41581 < 5.0); (n3_41581 = (n3_41581 + 1.0))) {
(void)({ const Value t83090 = p2_41580; ({ const Value t83091[] = {listed({listed({Value((std::cos((({ double t83092 = n3_41581; (t83092 * num(G.TAU74_5086)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t83093 = n3_41581; (t83093 * num(G.TAU74_5086)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t83094 = n3_41581; (t83094 * num(G.TAU74_5086)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t83095 = n3_41581; (t83095 * num(G.TAU74_5086)); }) / 5.0)) * 0.085))})}), TX(1636), Value(0.012)}; invoke(t83090, NM(183), SITE(52693), t83091, uint32_t(3)); }); });
} }
return undefined;
}
// function 161329
Value w5725(const Call& c) { (void)c;   const Value d_41638 = c.fn->held_()[0]; const Value G16_41640 = c.fn->held_()[1]; const Value v_41641 = c.fn->held_()[2]; const Value m3_41643 = c.fn->held_()[3]; const Value t_41651 = c.fn->held_()[4]; const Value run9_41652 = c.fn->held_()[5]; const double c22_41646 = num(c.fn->held_()[6]); const Value X_41644 = c.fn->held_()[7];  Value p_41655 = c[0]; 
if (equal(get(d_41638, NM(135), SITE(52772)), TX(2585))) {
(void)({ const Value t83225 = p_41655; ({ const Value t83226[] = {Value((num(get(G16_41640, NM(534), SITE(52773))) - 0.32)), Value(0.0), Value(function(w5726, "", 1, {}, 2))}; invoke(t83225, NM(431), SITE(52774), t83226, uint32_t(3)); }); });
}
if (truthy(v_41641)) {
{
(void)({ const Value t83227 = p_41655; ({ const Value t83228[] = {element(m3_41643, 0.0), element(m3_41643, 1.0), Value(function(w5727, "", 1, {}, 2)), Value(({ double t83229 = (0.05 * std::sin((num(t_41651) * 1.7))); (t83229 + (truthy(run9_41652) ? (0.04 * std::sin((num(t_41651) * 41.0))) : 0.0)); }))}; invoke(t83227, NM(431), SITE(52775), t83228, uint32_t(4)); }); });
}
} else {
if (equal(get(d_41638, NM(135), SITE(52776)), TX(4394))) {
(void)({ const Value t83230 = p_41655; ({ const Value t83231[] = {Value((num(get(G16_41640, NM(128), SITE(52777))) - 0.02)), Value(0.92), Value(function(w5728, "", 1, {}, 2))}; invoke(t83230, NM(431), SITE(52778), t83231, uint32_t(3)); }); });
} else {
{
(void)({ const Value t83232 = p_41655; ({ const Value t83233[] = {Value((num(get(G16_41640, NM(128), SITE(52779))) - 0.02)), Value(0.9), Value(function(w5729, "", 1, {}, 2))}; invoke(t83232, NM(431), SITE(52780), t83233, uint32_t(3)); }); });
if (less(t_41651, Value(c22_41646), 1)) {
(void)({ const Value t83234 = p_41655; ({ const Value t83235[] = {Value((num(add(X_41644, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5730, "", 1, {}, 2))}; invoke(t83234, NM(431), SITE(52781), t83235, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t83236 = p_41655; ({ const Value t83237[] = {listed({listed({Value((num(get(G16_41640, NM(532), SITE(52782))) - 0.02)), Value(0.52)}), listed({Value((num(get(G16_41640, NM(532), SITE(52783))) - 0.1)), Value(0.6)}), listed({Value((num(get(G16_41640, NM(532), SITE(52784))) - 0.16)), Value(0.56)})}), TX(4451), Value(0.0)}; invoke(t83236, NM(221), SITE(52785), t83237, uint32_t(3)); }); });
return undefined;
}
// at 161433
Value w5742(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41711 = c.fn->held_()[0]; const double D9_41716 = num(c.fn->held_()[1]); const double A3_41713 = num(c.fn->held_()[2]); const Value px3_41719 = c.fn->held_()[3]; const Value from3_41710 = c.fn->held_()[4]; const Value way3_41717 = c.fn->held_()[5]; const double B12_41714 = num(c.fn->held_()[6]); const double C5_41715 = num(c.fn->held_()[7]); const Value col_41712 = c.fn->held_()[8]; const Value drip2_41720 = c.fn->held_()[9]; const double dy_41721 = num(c.fn->held_()[10]);  Value t_41723 = c[0]; 
Value sheet10_41724 = Value(function(w5743, "sheet10", 1, {G16_41711, t_41723, Value(D9_41716), Value(A3_41713)}, 2));
if (less(t_41723, Value(A3_41713), 0)) {
{
Value n3_41738 = ({ const Value t83357[] = {Value((num(t_41723) / 0.82))}; call(G.clamp39_5131, undefined, t83357, uint32_t(1)); }); Value m4_41739 = ({ Value t83358 = listed({listed({Value(0.0), px3_41719, TX(4082)})}); f5322(t_41723, TX(2884), t83358, made(SHAPE(183), {Value((-1.0))})); });
(void)({ double t83361 = ({ double t83359 = (num(px3_41719) - 0.5); (t83359 + (0.1 * std::sin((num(t_41723) * 11.0)))); }); double t83362 = ({ double t83360 = (truthy(get(G16_41711, NM(1133), SITE(52892))) ? 0.62 : (num(get(G16_41711, NM(428), SITE(52891))) * 0.8)); (t83360 + (0.05 * std::sin((num(t_41723) * 7.0)))); }); f5323(m4_41739, Value(t83361), Value(t83362), made(SHAPE(943), {Value(1.0), Value(0.12)})); });
return made(SHAPE(944), {made(SHAPE(945), {made(SHAPE(946), {from3_41710, Value(array()), made(SHAPE(947), {add(Value(0.25), n3_41738), Value(1.0)})})}), made(SHAPE(948), {null}), listed({sheet10_41724}), listed({m4_41739})});
}
}
if (less(t_41723, Value(D9_41716), 0)) {
{
Value q2_41740 = ({ Obj* t83363 = object(2); copyInto(t83363, ({ const Value t83364 = way3_41717; ({ const Value t83365[] = {t_41723}; invoke(t83364, NM(53), SITE(52893), t83365, uint32_t(1)); }); })); t83363->put(NM(122), t_41723); Value{t83363}; }); Value m4_41741 = f5738(TX(2884), q2_41740, t_41723, 0.0, made(SHAPE(949), {Value(1.0), TX(4418)})); Value go4_41742 = ({ const Value t83368 = ({ const Value t83366[] = {t_41723, Value((A3_41713 + 0.06)), Value((B12_41714 - 0.02))}; call(G.on7_5134, undefined, t83366, uint32_t(3)); }); truthy(t83368) ? t83368 : ({ const Value t83367[] = {t_41723, Value((C5_41715 + 0.06)), Value((D9_41716 - 0.04))}; call(G.on7_5134, undefined, t83367, uint32_t(3)); }); });
return made(SHAPE(950), {made(SHAPE(945), {made(SHAPE(946), {from3_41710, get(q2_41740, NM(838), SITE(52894)), made(SHAPE(947), {Value(2.0), Value(1.0)})})}), made(SHAPE(951), {Value(true), null}), listed({sheet10_41724}), listed({m4_41741}), listed({({ const Value t83369[] = {m4_41741, Value((num(get(G16_41711, NM(534), SITE(52895))) - 2.4)), Value(0.3), TX(4464)}; call(G.hose_5141, undefined, t83369, uint32_t(4)); })}), (truthy(go4_41742) ? ({ const Value t83370[] = {q2_41740, col_41712, Value(false)}; call(G.mist4_5140, undefined, t83370, uint32_t(3)); }) : null)});
}
}
double u_41725 = (num(t_41723) - D9_41716); Value run9_41726 = ({ const Value t83371[] = {Value(u_41725), Value(0.1), Value(1.0)}; call(G.S20_5133, undefined, t83371, uint32_t(3)); }); Value m3_41727 = ({ Value t83372 = listed({listed({Value(0.0), add(drip2_41720, Value(0.72)), TX(3934), made(SHAPE(104), {TX(781)})}), listed({Value(0.62), add(drip2_41720, Value(0.72)), TX(988)})}); f5322(Value(u_41725), TX(2884), t83372, made(SHAPE(952), {Value((-1.0)), Value(0.0)})); });
if ((u_41725 < 0.55)) {
(void)f5323(m3_41727, add(drip2_41720, Value(0.2)), Value((dy_41721 + 0.12)), undefined);
}
Value deep4_41728 = glue({TX(85), ({ const Value t83374 = ({ const Value t83373[] = {col_41712}; call(G.rgb9_5138, undefined, t83373, uint32_t(1)); }); ({ const Value t83375[] = {Value(function(w5745, "", 1, {}, 2))}; invoke(t83374, NM(16), SITE(52896), t83375, uint32_t(1)); }); }), TX(4465)}); Value lit6_41729 = glue({TX(85), ({ const Value t83377 = ({ const Value t83376[] = {col_41712}; call(G.rgb9_5138, undefined, t83376, uint32_t(1)); }); ({ const Value t83378[] = {Value(function(w5746, "", 1, {}, 2))}; invoke(t83377, NM(16), SITE(52897), t83378, uint32_t(1)); }); }), TX(4466)});
return made(SHAPE(953), {made(SHAPE(945), {made(SHAPE(946), {from3_41710, null, made(SHAPE(947), {Value(2.0), Value(1.0)})})}), listed({sheet10_41724}), listed({m3_41727}), listed({Value(function(w5747, "", 1, {Value(dy_41721), run9_41726, G16_41711, drip2_41720, deep4_41728, lit6_41729}, 2))})});
}
// function 161695
Value w5792(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41948 = c.fn->held_()[0];  Value p2_41954 = c[0]; 
return ({ const Value t83801[] = {p2_41954, made(SHAPE(858), {Value(less(t_41948, Value(1.4), 1))})}; call(G.pan_1553, undefined, t83801, uint32_t(2)); });
}
// at 161746
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_41997 = truthy(c.fn->held_()[0]); const double y02_41999 = num(c.fn->held_()[1]); const double y12_42000 = num(c.fn->held_()[2]); const Value what_41992 = c.fn->held_()[3]; const Value c2_41991 = c.fn->held_()[4]; const Value mx_42001 = c.fn->held_()[5]; const double dir_42002 = num(c.fn->held_()[6]); const double F6_41996 = num(c.fn->held_()[7]); const Value X_41998 = c.fn->held_()[8]; const double up6_41995 = num(c.fn->held_()[9]); const bool lift6_41994 = truthy(c.fn->held_()[10]); const Value G16_41993 = c.fn->held_()[11];  Value t_42004 = c[0]; 
double down5_42005 = ({ Value t83867 = ({ const Value t83863[] = {t_42004, Value(0.8), Value(1.9)}; call(G.S21_5146, undefined, t83863, uint32_t(3)); }); (num(t83867) * (1.0 - (engine3_41997 ? 0.0 : ({ double t83866 = (0.5 * num(({ const Value t83864[] = {t_42004, Value(3.34), Value(3.66)}; call(G.S21_5146, undefined, t83864, uint32_t(3)); }))); (t83866 + (0.5 * num(({ const Value t83865[] = {t_42004, Value(3.78), Value(4.12)}; call(G.S21_5146, undefined, t83865, uint32_t(3)); })))); })))); }); Value y_42006 = ({ const Value t83868[] = {Value(y02_41999), Value(y12_42000), Value(down5_42005)}; call(G.mix27_5142, undefined, t83868, uint32_t(3)); }); Value show4_42007 = ({ const bool t83870 = equal(what_41992, TX(2728)); !t83870 ? Value(t83870) : ({ const Value t83869[] = {t_42004, Value(1.95), Value(3.25)}; call(G.on8_5147, undefined, t83869, uint32_t(3)); }); }); bool fresh4_42008 = less(t_42004, Value(2.6), 1); Value m3_42009 = ({ Value t83871 = get(c2_41991, NM(909), SITE(53169)); Value t83872 = listed({listed({Value(0.0), mx_42001, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.85), mx_42001, TX(4082)}), listed({Value((equal(what_41992, TX(2728)) ? 1.95 : 2.2)), mx_42001, TX(61), made(SHAPE(104), {TX(781)})}), listed({Value(3.3), mx_42001, TX(4082)}), listed({Value(4.2), mx_42001, (engine3_41997 ? TX(762) : TX(1418)), (engine3_41997 ? Value(object()) : made(SHAPE(104), {TX(3932)}))})}); f5322(t_42004, t83871, t83872, made(SHAPE(967), {Value(dir_42002), Value(F6_41996)})); });
if ((engine3_41997 && less(t_42004, Value(4.2), 1))) {
} else {
if ((less(t_42004, Value(0.85), 0) || less(t_42004, Value(4.2), 1))) {
{
double e_42010 = (Jmin((y02_41999 + 0.06), (F6_41996 + 1.9)) + (0.035 * num(({ const Value t83873[] = {t_42004, Value((less(t_42004, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4923, undefined, t83873, uint32_t(2)); }))));
(void)f5323(m3_42009, Value((num(X_41998) - (dir_42002 * 0.22))), Value(e_42010), undefined);
}
} else {
if (!truthy(show4_42007)) {
(void)({ double t83874 = (num(X_41998) - (dir_42002 * (engine3_41997 ? 0.42 : 0.34))); Value t83875 = add(y_42006, Value(0.14)); f5323(m3_42009, Value(t83874), t83875, made(SHAPE(856), {Value(1.0)})); });
} else {
{
(void)f5323(m3_42009, add(mx_42001, Value((dir_42002 * 0.34))), Value((F6_41996 + 1.42)), undefined);
(void)({ const Value t83876 = null; set(m3_42009, NM(57), t83876, SITE(53170)); t83876; });
}
}
}
}
return made(SHAPE(977), {made(SHAPE(978), {Value(up6_41995), Value(0.0)}), Value((lift6_41994 ? up6_41995 : 0.0)), Value(!lift6_41994), Value(array()), listed({m3_42009}), listed({Value(function(w5806, "", 1, {X_41998, Value(F6_41996), y_42006, Value(engine3_41997), G16_41993, Value(down5_42005), show4_42007, mx_42001, Value(dir_42002), Value(fresh4_42008)}, 2))})});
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
// function 164728
Value w5969(const Call& c) { (void)c;   const Value e_42665 = c.fn->held_()[0];  Value c2_42674 = c[0]; 
return Value(({ Value t85048 = get(c2_42674, NM(49), SITE(54020)); equal(t85048, Value(num(get(e_42665, NM(2098), SITE(54021))))); }));
}
// live 2228
Value w6351(const Call& c) { (void)c;   const Value SANS3_43712 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2];  Value p_44358 = c[0]; Value S37_44359 = c[1]; Value D9_44360 = c[2]; Value v_44361 = c[3]; 
Value t_44362 = get(v_44361, NM(122), SITE(58641)); Value I2_44363 = TX(5540);
(void)({ const Value t90281 = p_44358; ({ const Value t90282[] = {Value(toStr(get(v_44361, NM(899), SITE(58642)))), Value((-45.5)), Value(60.0), Value(11.5), I2_44363, ({ Obj* t90283 = object(2); copyInto(t90283, SANS3_43712); t90283->put(NM(2461), Value(25.0)); Value{t90283}; })}; invoke(t90281, NM(2508), SITE(58643), t90282, uint32_t(6)); }); });
(void)({ const Value t90284 = p_44358; ({ const Value t90285[] = {get(v_44361, NM(35), SITE(58644)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t90286 = v_44361; ({ const Value t90287[] = {I2_44363, TX(5541)}; invoke(t90286, NM(239), SITE(58645), t90287, uint32_t(2)); }); }), ({ Obj* t90288 = object(2); copyInto(t90288, SANS3_43712); t90288->put(NM(2461), Value(9.0)); Value{t90288}; })}; invoke(t90284, NM(2508), SITE(58646), t90285, uint32_t(6)); }); });
(void)({ const Value t90289 = p_44358; ({ const Value t90290[] = {Value(106.0), Value((-49.0)), ({ const Value t90291[] = {Value(((-120.0) + (240.0 * num(({ const Value t90292[] = {Value((num((truthy(get(v_44361, NM(101), SITE(58648))) ? ({ const Value t90293 = get(t_44362, NM(2481), SITE(58647)); truthy(t90293) ? t90293 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90292, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90291, uint32_t(1)); }), TX(5178), Value(33.0), Value(2.6), TX(5525), Value(8.0)}; invoke(t90289, NM(552), SITE(58649), t90290, uint32_t(8)); }); });
(void)({ const Value t90294 = p_44358; ({ const Value t90295[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5542)}; invoke(t90294, NM(231), SITE(58650), t90295, uint32_t(4)); }); });
(void)({ const Value t90296 = p_44358; ({ const Value t90297[] = {Value(106.0), Value(47.0), ({ const Value t90298[] = {Value(((-120.0) + (240.0 * num(({ const Value t90299[] = {Value(((num(({ const Value t90300 = get(t_44362, NM(2515), SITE(58651)); !t90300.none() ? t90300 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90299, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90298, uint32_t(1)); }), TX(5178), Value(33.0), Value(2.6), TX(5525), Value(8.0)}; invoke(t90296, NM(552), SITE(58652), t90297, uint32_t(8)); }); });
(void)({ const Value t90301 = p_44358; ({ const Value t90302[] = {Value(106.0), Value(47.0), Value(5.0), TX(5542)}; invoke(t90301, NM(231), SITE(58653), t90302, uint32_t(4)); }); });
(void)({ const Value t90303 = p_44358; ({ const Value t90304[] = {Value((-48.0)), Value(0.0), ({ const Value t90305 = p_44358; ({ const Value t90306[] = {S37_44359, get(v_44361, NM(0), SITE(58654))}; invoke(t90305, NM(1385), SITE(58655), t90306, uint32_t(2)); }); }), TX(5178), Value(78.0), Value(4.0), TX(5525), Value(16.0)}; invoke(t90303, NM(552), SITE(58656), t90304, uint32_t(8)); }); });
(void)({ const Value t90307 = p_44358; ({ const Value t90308[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t90309 = p_44358; ({ const Value t90310[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5543), TX(1710)}; invoke(t90309, NM(1062), SITE(58657), t90310, uint32_t(6)); }); })}; invoke(t90307, NM(231), SITE(58658), t90308, uint32_t(4)); }); });
return undefined;
}
// function 2877
Value w6407(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44772 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44777 = c.fn->held_()[3]; const Value hub2_44778 = c.fn->held_()[4];  Value f3_44779 = c[0]; Value i_44780 = c[1]; 
const Value t91320 = listOf(element(get(self, NM(1154), SITE(59233)), i_44780)); Value X_44781 = element(t91320, 0.0); Value y_44782 = element(t91320, 1.0); Value d_44783 = element(t91320, 2.0);
(void)({ const Value t91321 = p_44772; ({ const Value t91322[] = {X_44781, y_44782, ({ const Value t91323[] = {Value((num(d_44783) * ((-52.0) + (80.0 * num(({ const Value t91324[] = {f3_44779, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91324, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t91323, uint32_t(1)); }), TX(5207), Value(17.0), Value(2.0), N8_44777, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91321, NM(552), SITE(59234), t91322, uint32_t(9)); }); });
(void)({ const Value t91325 = p_44772; ({ const Value t91326[] = {X_44781, y_44782, Value(4.4), hub2_44778}; invoke(t91325, NM(231), SITE(59235), t91326, uint32_t(4)); }); });
(void)({ const Value t91327 = p_44772; ({ const Value t91328[] = {X_44781, y_44782, Value(4.4), Value(0.7), TX(5702)}; invoke(t91327, NM(47), SITE(59236), t91328, uint32_t(5)); }); });
return undefined;
}
// function 3037
Value w6425(const Call& c) { (void)c;   const Value p_44874 = c.fn->held_()[0];  const Value t91572 = listOf(c[0]); Value c2_44885 = element(t91572, 0.0); Value on13_44886 = element(t91572, 1.0); Value i_44887 = c[1]; 
(void)({ const Value t91573 = p_44874; ({ const Value t91574[] = {Value((-6.0)), Value(((-64.0) + (num(i_44887) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_44886) ? c2_44885 : TX(248))}; invoke(t91573, NM(82), SITE(59382), t91574, uint32_t(6)); }); });
return undefined;
}
// water 4500
Value w6536(const Call& c) { (void)c;     Value t_45547 = c[0]; 
return Value(((num(({ const Value t92723 = get(t_45547, NM(2515), SITE(60133)); !t92723.none() ? t92723 : Value(20.0); })) - 20.0) / 110.0));
}
// rnd5 5344
double f6603(Box* s2_45883) { 
return ((num((s2_45883->v = Value(Jmod((num(s2_45883->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// function 5948
Value w6659(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46158 = c.fn->held_()[0]; const Value S37_46159 = c.fn->held_()[1];  Value i_46164 = c[0]; Value f3_46165 = c[1]; 
(void)({ const Value t94904 = self; ({ const Value t94905[] = {p_46158, Value((-1.0)), f3_46165, (({ double t94906 = (num(f3_46165) * num(get(S37_46159, NM(288), SITE(61505)))); less(Value(t94906), get(S37_46159, NM(1097), SITE(61506)), 3); }) ? TX(6207) : TX(6208))}; invoke(t94904, NM(1602), SITE(61507), t94905, uint32_t(4)); }); });
return undefined;
}
// live 6321
Value w6707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46353 = c[0]; Value S37_46354 = c[1]; Value D9_46355 = c[2]; Value v_46356 = c[3]; 
Value x_46357 = get(p_46353, NM(7), SITE(61873));
(void)({ const Value t95435 = x_46357; invoke(t95435, NM(31), SITE(61874), nullptr, uint32_t(0)); });
(void)({ const Value t95436 = x_46357; invoke(t95436, NM(159), SITE(61875), nullptr, uint32_t(0)); });
(void)({ const Value t95437 = x_46357; ({ const Value t95438[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_97)}; invoke(t95437, NM(175), SITE(61876), t95438, uint32_t(5)); }); });
(void)({ const Value t95439 = x_46357; invoke(t95439, NM(290), SITE(61877), nullptr, uint32_t(0)); });
(void)({ const Value t95440 = p_46353; ({ const Value t95441[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t95442 = p_46353; ({ const Value t95443[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5329), TX(6296), TX(6297), TX(6296), TX(5329)}; invoke(t95442, NM(1062), SITE(61878), t95443, uint32_t(9)); }); })}; invoke(t95440, NM(214), SITE(61879), t95441, uint32_t(5)); }); });
{ double q2_46359 = 0.0;
for (; ({ double t95446 = q2_46359; less(Value(t95446), add(get(S37_46354, NM(288), SITE(61881)), Value(1.0)), 2); }); (void)(q2_46359 = ({ double t95444 = q2_46359; (t95444 + (num(get(S37_46354, NM(2534), SITE(61880))) / 10.0)); }))) {
{
const Value t95449 = listOf(({ const Value t95447 = self; ({ const Value t95448[] = {S37_46354, Value(q2_46359), get(v_46356, NM(0), SITE(61882))}; invoke(t95447, NM(633), SITE(61883), t95448, uint32_t(3)); }); })); Value a2_46360 = element(t95449, 0.0); Value px3_46361 = element(t95449, 1.0);
if ((std::fabs(num(a2_46360)) > 1.45)) {
continue;
}
double c2_46362 = std::cos(num(a2_46360)); double i_46363 = Jround(({ double t95450 = q2_46359; (t95450 / (num(get(S37_46354, NM(2534), SITE(61884))) / 10.0)); })); bool red_46364 = ({ double t95451 = q2_46359; (t95451 >= (num(get(S37_46354, NM(1097), SITE(61885))) - 1.0)); }); double h4_46365 = ((Jmod(i_46363, 10.0) == 0.0) ? 14.0 : ((Jmod(i_46363, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t95452 = p_46353; ({ const Value t95453[] = {Value((num(px3_46361) - (1.2 * c2_46362))), Value((-34.0)), Value((2.4 * c2_46362)), Value(h4_46365), (red_46364 ? TX(5267) : TX(6298))}; invoke(t95452, NM(214), SITE(61886), t95453, uint32_t(5)); }); });
if ((Jmod(i_46363, 10.0) == 0.0)) {
{
(void)({ const Value t95454 = x_46357; invoke(t95454, NM(31), SITE(61887), nullptr, uint32_t(0)); });
(void)({ const Value t95455 = x_46357; ({ const Value t95456[] = {px3_46361, Value(7.0)}; invoke(t95455, NM(180), SITE(61888), t95456, uint32_t(2)); }); });
(void)({ const Value t95457 = x_46357; ({ const Value t95458[] = {Value((Jmax(0.25, c2_46362) * (1.0 + (0.12 * c2_46362)))), Value((1.0 + (0.12 * c2_46362)))}; invoke(t95457, NM(155), SITE(61889), t95458, uint32_t(2)); }); });
(void)({ const Value t95459 = p_46353; ({ const Value t95460[] = {Value(({ double t95461 = q2_46359; (t95461 / num(get(S37_46354, NM(2511), SITE(61890)))); })), Value(0.0), Value(0.0), Value(30.0), (red_46364 ? TX(5267) : TX(6298)), ({ Obj* t95462 = object(2); copyInto(t95462, G.AIR2_133); t95462->put(NM(2461), Value(44.0)); Value{t95462}; })}; invoke(t95459, NM(2508), SITE(61891), t95460, uint32_t(6)); }); });
(void)({ const Value t95463 = x_46357; invoke(t95463, NM(38), SITE(61892), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_46358 = ({ const Value t95464 = x_46357; ({ const Value t95465[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t95464, NM(42), SITE(61893), t95465, uint32_t(6)); }); });
(void)({ const Value t95466 = g_46358; ({ const Value t95467[] = {Value(0.0), TX(6299)}; invoke(t95466, NM(43), SITE(61894), t95467, uint32_t(2)); }); });
(void)({ const Value t95468 = g_46358; ({ const Value t95469[] = {Value(0.45), TX(6300)}; invoke(t95468, NM(43), SITE(61895), t95469, uint32_t(2)); }); });
(void)({ const Value t95470 = g_46358; ({ const Value t95471[] = {Value(1.0), TX(4111)}; invoke(t95470, NM(43), SITE(61896), t95471, uint32_t(2)); }); });
(void)({ const Value t95472 = g_46358; set(x_46357, NM(25), t95472, SITE(61897)); t95472; });
(void)({ const Value t95473 = x_46357; ({ const Value t95474[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t95473, NM(44), SITE(61898), t95474, uint32_t(4)); }); });
(void)({ const Value t95475 = x_46357; invoke(t95475, NM(38), SITE(61899), nullptr, uint32_t(0)); });
(void)({ const Value t95476 = p_46353; ({ const Value t95477[] = {TX(5203), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t95476, NM(48), SITE(61900), t95477, uint32_t(6)); }); });
(void)({ const Value t95478 = p_46353; ({ const Value t95479[] = {TX(5203), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t95478, NM(48), SITE(61901), t95479, uint32_t(6)); }); });
(void)({ const Value t95480 = p_46353; ({ const Value t95481[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5485)}; invoke(t95480, NM(82), SITE(61902), t95481, uint32_t(6)); }); });
(void)({ const Value t95482 = p_46353; ({ const Value t95483[] = {get(v_46356, NM(899), SITE(61903)), Value(66.0), Value((-17.0)), Value(20.0), TX(6298), ({ Obj* t95484 = object(2); copyInto(t95484, G.AIR2_133); t95484->put(NM(2461), Value(50.0)); Value{t95484}; })}; invoke(t95482, NM(2508), SITE(61904), t95483, uint32_t(6)); }); });
(void)({ const Value t95485 = p_46353; ({ const Value t95486[] = {get(v_46356, NM(2517), SITE(61905)), Value(66.0), Value(6.0), Value(8.4), TX(6295), made(SHAPE(1115), {Value(40.0)})}; invoke(t95485, NM(37), SITE(61906), t95486, uint32_t(6)); }); });
(void)({ const Value t95487 = p_46353; ({ const Value t95488[] = {get(v_46356, NM(35), SITE(61907)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t95489 = v_46356; ({ const Value t95490[] = {TX(6301), TX(6302)}; invoke(t95489, NM(239), SITE(61908), t95490, uint32_t(2)); }); }), ({ Obj* t95491 = object(1); copyInto(t95491, G.AIR2_133); Value{t95491}; })}; invoke(t95487, NM(2508), SITE(61909), t95488, uint32_t(6)); }); });
return undefined;
}
// function 6563
Value w6729(const Call& c) { (void)c;   const double m3_46496 = num(c.fn->held_()[0]);  Value n3_46497 = c[0]; 
return Value(Jround(((9.0 * num(n3_46497)) / m3_46496)));
}
// function 8458
Value w6963(const Call& c) { (void)c;      
Value g_47471 = ({ const Value t98170[] = {Value(8192.0)}; construct(global(NM(510), SITE(64477)), t98170, uint32_t(1)); });
double q2_47472 = 1234567.0;
{ double i_47473 = 0.0;
for (; (i_47473 < 8192.0); (i_47473 = (i_47473 + 1.0))) {
{
(void)(q2_47472 = double(i32((Jimul(({ double t98172 = q2_47472; double(i32(t98172) ^ i32(double(u32(q2_47472) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t98175 = i_47473; ({ const double t98174 = (double(u32(({ double t98173 = q2_47472; double(i32(t98173) ^ i32(double(u32(q2_47472) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_47471, Value(t98175), Value(t98174)); t98174; }); });
}
} }
return g_47471;
}
// gateAt 9590
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value i_47991 = c[0]; Value time_47992 = c[1]; 
double t_47993 = Jmod(num(add(time_47992, Value((74.0 * num(({ const Value t99116[] = {get(i_47991, NM(106), SITE(65264)), Value(4.0)}; call(G.hash_226, undefined, t99116, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1226), {Value(t_47993), Value(((t_47993 > 4.0) && (t_47993 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// shores 11316
Value w7135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48337 = c[0]; Value X_48338 = c[1]; Value t99617 = c[2]; if (t99617.undef()) t99617 = Value(false); Value on13_48339 = t99617; 
double u_48340 = ({ double t99618 = (num(X_48338) - num(get(b_48337, NM(77), SITE(65632)))); (t99618 / num(get(b_48337, NM(345), SITE(65633)))); }); double a2_48341 = Jmin(1.0, std::fabs(u_48340));
if (((a2_48341 >= 1.0) && !truthy(on13_48339))) {
return null;
}
Value sd_48342 = get(get(self, NM(4), SITE(65634)), NM(106), SITE(65635)); double n3_48343 = double(i32(num(get(b_48337, NM(110), SITE(65636)))) & i32(65535.0));
if (truthy(get(get(b_48337, NM(135), SITE(65637)), NM(336), SITE(65638)))) {
{
double away3_48348 = (1.0 + (4.5 * Jpow(num(({ const Value t99619[] = {Value(a2_48341), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t99619, uint32_t(3)); })), 2.0))); double bend3_48349 = (truthy(get(get(b_48337, NM(135), SITE(65641)), NM(437), SITE(65642))) ? 1.0 : ({ double t99622 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t99620[] = {sd_48342, Value((2640.0 + n3_48343)), Value((num(X_48338) / (num(get(b_48337, NM(197), SITE(65639))) * 1.9)))}; call(G.noise_227, undefined, t99620, uint32_t(3)); }))))); (t99622 + (0.05 * num(({ const Value t99621[] = {sd_48342, Value((2641.0 + n3_48343)), Value((num(X_48338) / (num(get(b_48337, NM(197), SITE(65640))) * 0.5)))}; call(G.noise_227, undefined, t99621, uint32_t(3)); })))); })); double z_48350 = ((num(get(b_48337, NM(197), SITE(65643))) * away3_48348) * bend3_48349);
return listed({Value(z_48350), Value((z_48350 + ({ double t99627 = ({ double t99625 = ({ Value t99623 = get(b_48337, NM(337), SITE(65644)); (num(t99623) - num(get(b_48337, NM(197), SITE(65645)))); }); (t99625 * (truthy(get(get(b_48337, NM(135), SITE(65647)), NM(437), SITE(65648))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t99624[] = {sd_48342, Value((2642.0 + n3_48343)), Value((num(X_48338) / (num(get(b_48337, NM(197), SITE(65646))) * 0.8)))}; call(G.noise_227, undefined, t99624, uint32_t(3)); })))))); }); (t99627 * (1.0 - num(({ const Value t99626[] = {Value(a2_48341), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t99626, uint32_t(3)); })))); })))});
}
}
double v_48344 = (truthy(get(get(b_48337, NM(135), SITE(65649)), NM(437), SITE(65650))) ? (1.0 - num(({ const Value t99628[] = {Value(a2_48341), Value(0.86), Value(1.0)}; call(G.ease_225, undefined, t99628, uint32_t(3)); }))) : Jpow((1.0 - (a2_48341 * a2_48341)), 0.42)); double s1_48345 = (90.0 + (num(get(b_48337, NM(197), SITE(65651))) * 0.5)); double p_48346 = (v_48344 * num(({ const Value t99629[] = {Value(({ double t99632 = (0.86 + (0.14 * num(({ const Value t99630[] = {sd_48342, Value((2643.0 + n3_48343)), Value((num(X_48338) / s1_48345))}; call(G.noise_227, undefined, t99630, uint32_t(3)); })))); (t99632 - (0.05 * std::fabs(num(({ const Value t99631[] = {sd_48342, Value((2645.0 + n3_48343)), Value(((num(X_48338) / s1_48345) * 3.3))}; call(G.noise_227, undefined, t99631, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_222, undefined, t99629, uint32_t(3)); }))); double q2_48347 = (v_48344 * num(({ const Value t99633[] = {Value(({ double t99636 = (0.8 + (0.24 * num(({ const Value t99634[] = {sd_48342, Value((2644.0 + n3_48343)), Value((num(X_48338) / (s1_48345 * 1.3)))}; call(G.noise_227, undefined, t99634, uint32_t(3)); })))); (t99636 + (0.07 * num(({ const Value t99635[] = {sd_48342, Value((2646.0 + n3_48343)), Value(((num(X_48338) / s1_48345) * 3.1))}; call(G.noise_227, undefined, t99635, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_222, undefined, t99633, uint32_t(3)); })));
return listed({Value(({ Value t99638 = get(b_48337, NM(553), SITE(65652)); (num(t99638) * std::exp(({ double t99637 = (-num(get(b_48337, NM(90), SITE(65653)))); (t99637 * (truthy(get(get(b_48337, NM(135), SITE(65654)), NM(437), SITE(65655))) ? v_48344 : p_48346)); }))); })), Value(({ Value t99640 = get(b_48337, NM(553), SITE(65656)); (num(t99640) * std::exp(({ Value t99639 = get(b_48337, NM(90), SITE(65657)); (num(t99639) * (truthy(get(get(b_48337, NM(135), SITE(65658)), NM(437), SITE(65659))) ? v_48344 : q2_48347)); }))); }))});
}
// dom 12875
Value w7269(const Call& c) { (void)c;     Value K_49088 = c[0]; Value i_49089 = c[1]; Value T4_49090 = c[2]; 
(void)({ Value t101494 = ({ Obj* t101492 = object(2); copyInto(t101492, T4_49090); t101492->put(NM(83), Value(({ Value t101493 = get(T4_49090, NM(83), SITE(66851)); (num(t101493) - (60.0 * num(get(T4_49090, NM(235), SITE(66852))))); }))); Value{t101492}; }); f220(K_49088, t101494, get(i_49089, NM(106), SITE(66853))); });
Value P14_49091 = f126(K_49088, T4_49090, undefined);
(void)({ const Value t101495 = P14_49091; ({ const Value t101496[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t101495, NM(82), SITE(66854), t101496, uint32_t(5)); }); });
{ double e_49092 = 0.0;
for (; (e_49092 < 14.0); (e_49092 = (e_49092 + 1.0))) {
{
double u_49093 = ({ double t101498 = (num(get(K_49088, NM(123), SITE(66855))) * 0.06); (t101498 + (e_49092 * 1.9)); }); bool w_49094 = (Jmod(e_49092, 3.0) == 0.0);
(void)({ const Value t101499 = K_49088; ({ const Value t101500[] = {Value((({ double t101501 = (num(get(i_49089, NM(77), SITE(66856))) - 40.0); (t101501 + (e_49092 * 6.4)); }) + (w_49094 ? (3.0 * std::sin(u_49093)) : 0.0))), Value((num(get(i_49089, NM(108), SITE(66857))) - 3.0)), ({ Obj* t101502 = object(4); copyInto(t101502, ({ const Value t101503 = K_49088; ({ const Value t101504[] = {Value(double(i32(num(({ Value t101505 = get(i_49089, NM(106), SITE(66858)); add(t101505, Value(e_49092)); }))) & i32(4095.0)))}; invoke(t101503, NM(353), SITE(66859), t101504, uint32_t(1)); }); })); t101502->put(NM(114), Value(((std::cos(u_49093) > 0.0) ? 1.0 : (-1.0)))); t101502->put(NM(111), (w_49094 ? Value(((3.0 * std::sin(u_49093)) / 0.23)) : ({ 0.0; undefined; }))); t101502->put(NM(57), ((Jmod(e_49092, 4.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t101502}; })}; invoke(t101499, NM(125), SITE(66860), t101500, uint32_t(3)); }); });
}
} }
return undefined;
}
// refuge 13545
Value w7305(const Call& c) { Globals& G = *now_; (void)c;     Value K_49368 = c[0]; Value i_49369 = c[1]; Value T4_49370 = c[2]; 
const Value t102187 = K_49368; needObject(t102187); Value c2_49371 = get(t102187, NM(128), SITE(67312)); const Value t102188 = T4_49370; needObject(t102188); Value m3_49372 = get(t102188, NM(235), SITE(67313)); Value X_49373 = get(t102188, NM(83), SITE(67314)); Value y_49374 = get(t102188, NM(8), SITE(67315)); Value mat5_49375 = get(t102188, NM(240), SITE(67316)); double w_49376 = 17.0;
(void)({ const Value t102189 = get(T4_49370, NM(48), SITE(67317)); set(c2_49371, NM(158), t102189, SITE(67318)); t102189; });
(void)({ const double t102190 = 0.8; set(c2_49371, NM(162), Value(t102190), SITE(67319)); t102190; });

(void)({ Value t102192 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_49376), Value(0.0)}), listed({Value((w_49376 + 4.0)), Value((-4.0))})}); f7306(t102192, ({ const Value t102191[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_49375, undefined, t102191, uint32_t(1)); }), c2_49371, X_49373, m3_49372, y_49374); });
(void)({ Value t102194 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_49376), Value(7.5)}), listed({Value(w_49376), Value(0.0)})}); f7306(t102194, ({ const Value t102193[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_49375, undefined, t102193, uint32_t(1)); }), c2_49371, X_49373, m3_49372, y_49374); });
(void)({ Value t102197 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_49376 - 2.0)), Value(11.5)}), listed({Value((w_49376 + 1.0)), Value(7.3)})}); f7306(t102197, (less(get(K_49368, NM(332), SITE(67320)), Value(0.3), 1) ? ({ const Value t102195[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49375, undefined, t102195, uint32_t(1)); }) : ({ const Value t102196[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_49375, undefined, t102196, uint32_t(1)); })), c2_49371, X_49373, m3_49372, y_49374); });
{ double f3_49383 = 0.0;
for (; (f3_49383 < 2.0); (f3_49383 = (f3_49383 + 1.0))) {
{ double e_49384 = 0.0;
for (; (e_49384 < 6.0); (e_49384 = (e_49384 + 1.0))) {
{
(void)({ const Value t102211 = ({ const Value t102200 = K_49368; ({ const Value t102201[] = {({ const Value t102202[] = {K_49368, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t102203 = get(K_49368, NM(171), SITE(67321)); ({ const Value t102204[] = {({ const Value t102205 = T4_49370; ({ const Value t102206[] = {Value(4.0), Value(({ double t102207 = (e_49384 * 2.0); (t102207 + f3_49383); }))}; invoke(t102205, NM(126), SITE(67322), t102206, uint32_t(2)); }); }), ({ const Value t102208 = T4_49370; ({ const Value t102209[] = {Value(14.0), Value(({ double t102210 = (e_49384 * 2.0); (t102210 + f3_49383); }))}; invoke(t102208, NM(126), SITE(67323), t102209, uint32_t(2)); }); })}; invoke(t102203, NM(269), SITE(67324), t102204, uint32_t(2)); }); }))))}; call(G.lamp_548, undefined, t102202, uint32_t(3)); })}; invoke(t102200, NM(233), SITE(67325), t102201, uint32_t(1)); }); }); set(c2_49371, NM(25), t102211, SITE(67326)); t102211; });
(void)({ const Value t102212 = c2_49371; ({ const Value t102213[] = {add(X_49373, Value(((1.4 + (e_49384 * 2.7)) * num(m3_49372)))), Value((num(y_49374) - ((2.6 + (f3_49383 * 3.2)) * num(m3_49372)))), Value(Jmax(1.0, (1.1 * num(m3_49372)))), Value(Jmax(1.0, (1.3 * num(m3_49372))))}; invoke(t102212, NM(44), SITE(67327), t102213, uint32_t(4)); }); });
if (less(m3_49372, Value(1.0), 1)) {
{
(void)({ const Value t102215 = ({ const Value t102214[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_49375, undefined, t102214, uint32_t(1)); }); set(c2_49371, NM(25), t102215, SITE(67328)); t102215; });
(void)({ const Value t102216 = c2_49371; ({ const Value t102217[] = {add(X_49373, Value(((0.9 + (e_49384 * 2.7)) * num(m3_49372)))), Value((num(y_49374) - ((2.6 + (f3_49383 * 3.2)) * num(m3_49372)))), Value((0.45 * num(m3_49372))), Value((1.3 * num(m3_49372)))}; invoke(t102216, NM(44), SITE(67329), t102217, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t102219 = ({ const Value t102218[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_49375, undefined, t102218, uint32_t(1)); }); set(c2_49371, NM(25), t102219, SITE(67330)); t102219; });
if (less(m3_49372, Value(0.7), 1)) {
(void)({ const Value t102220 = c2_49371; ({ const Value t102221[] = {add(X_49373, Value((7.9 * num(m3_49372)))), Value((num(y_49374) - (2.3 * num(m3_49372)))), Value((1.3 * num(m3_49372))), Value((2.3 * num(m3_49372)))}; invoke(t102220, NM(44), SITE(67331), t102221, uint32_t(4)); }); });
}
(void)({ Value t102222 = add(X_49373, Value(((w_49376 + 2.5) * num(m3_49372)))); f230(K_49368, t102222, y_49374, Value(Jmax(num(m3_49372), 0.8)), 8.0, get(i_49369, NM(106), SITE(67332))); });
return undefined;
}
// cairn 14790
Value w7388(const Call& c) { Globals& G = *now_; (void)c;     Value K_49978 = c[0]; Value q2_49979 = c[1]; Value T4_49980 = c[2]; 
const Value t104164 = K_49978; needObject(t104164); Value c2_49981 = get(t104164, NM(128), SITE(68777)); const Value t104165 = T4_49980; needObject(t104165); Value x_49982 = get(t104165, NM(7), SITE(68778)); Value y_49983 = get(t104165, NM(8), SITE(68779)); Value m3_49984 = get(t104165, NM(235), SITE(68780));
(void)({ const Value t104166 = T4_49980; ({ const Value t104167[] = {x_49982, y_49983, Value(0.6)}; invoke(t104166, NM(315), SITE(68781), t104167, uint32_t(3)); }); });
(void)({ const Value t104168 = get(T4_49980, NM(239), SITE(68782)); set(c2_49981, NM(158), t104168, SITE(68783)); t104168; });
(void)({ const double t104169 = 0.8; set(c2_49981, NM(162), Value(t104169), SITE(68784)); t104169; });
{ double e_49985 = 0.0;
for (; (e_49985 < 5.0); (e_49985 = (e_49985 + 1.0))) {
{
(void)({ const Value t104173 = ({ const Value t104171 = T4_49980; ({ const Value t104172[] = {listed({Value((124.0 + (e_49985 * 6.0))), Value((122.0 + (e_49985 * 5.0))), Value(118.0)})}; invoke(t104171, NM(161), SITE(68785), t104172, uint32_t(1)); }); }); set(c2_49981, NM(25), t104173, SITE(68786)); t104173; });
(void)({ const Value t104174 = c2_49981; invoke(t104174, NM(159), SITE(68787), nullptr, uint32_t(0)); });
(void)({ const Value t104175 = c2_49981; ({ const Value t104176[] = {add(x_49982, Value((((num(({ const Value t104177 = T4_49980; ({ const Value t104178[] = {Value(e_49985)}; invoke(t104177, NM(126), SITE(68788), t104178, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_49984)))), Value((num(y_49983) - ((0.16 + (e_49985 * 0.27)) * num(m3_49984)))), Value(((0.62 - (e_49985 * 0.1)) * num(m3_49984))), Value((0.16 * num(m3_49984))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t104175, NM(160), SITE(68789), t104176, uint32_t(7)); }); });
(void)({ const Value t104179 = c2_49981; invoke(t104179, NM(161), SITE(68790), nullptr, uint32_t(0)); });
(void)({ const Value t104180 = c2_49981; invoke(t104180, NM(163), SITE(68791), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hopbarn 15651
Value w7431(const Call& c) { Globals& G = *now_; (void)c;     Value K_50361 = c[0]; Value i_50362 = c[1]; Value T4_50363 = c[2]; 
Value P14_50364 = f126(K_50361, T4_50363, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105237 = T4_50363; ({ const Value t105238[] = {Value(1.0)}; invoke(t105237, NM(126), SITE(69483), t105238, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t105239 = P14_50364; ({ const Value t105240[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_398, Value(0.0)}; invoke(t105239, NM(151), SITE(69484), t105240, uint32_t(8)); }); });
(void)({ const Value t105241 = P14_50364; ({ const Value t105242[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t105241, NM(82), SITE(69485), t105242, uint32_t(5)); }); });
(void)({ const Value t105243 = P14_50364; ({ const Value t105244[] = {({ const Value t105245 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t105246[] = {Value(function(w7432, "", 1, {}, 2))}; invoke(t105245, NM(16), SITE(69486), t105246, uint32_t(1)); }); }), get(P14_50364, NM(239), SITE(69487)), Value(0.6)}; invoke(t105243, NM(246), SITE(69488), t105244, uint32_t(3)); }); });
(void)({ const Value t105247 = P14_50364; ({ const Value t105248[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t105249 = P14_50364; ({ const Value t105250[] = {G.TILE_398}; invoke(t105249, NM(249), SITE(69489), t105250, uint32_t(1)); }); })}; invoke(t105247, NM(245), SITE(69490), t105248, uint32_t(2)); }); });
(void)({ const Value t105251 = P14_50364; ({ const Value t105252[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t105251, NM(82), SITE(69491), t105252, uint32_t(5)); }); });
(void)({ const Value t105253 = P14_50364; ({ const Value t105254[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_50362, NM(106), SITE(69492))}; invoke(t105253, NM(254), SITE(69493), t105254, uint32_t(9)); }); });
(void)({ const Value t105255 = P14_50364; ({ const Value t105256[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_398}; invoke(t105255, NM(253), SITE(69494), t105256, uint32_t(7)); }); });
(void)({ const Value t105257 = P14_50364; ({ const Value t105258[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_50362, NM(106), SITE(69495)), Value(2.0))}; invoke(t105257, NM(254), SITE(69496), t105258, uint32_t(9)); }); });
if ((less(get(get(K_50361, NM(171), SITE(69497)), NM(263), SITE(69498)), Value(0.1), 1) && less(get(K_50361, NM(332), SITE(69499)), Value(0.3), 0))) {
(void)({ const Value t105259 = P14_50364; ({ const Value t105260[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t105259, NM(82), SITE(69500), t105260, uint32_t(6)); }); });
}
(void)({ const Value t105261 = P14_50364; ({ const Value t105262[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t105261, NM(255), SITE(69501), t105262, uint32_t(5)); }); });
(void)({ const Value t105263 = P14_50364; ({ const Value t105264[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t105263, NM(248), SITE(69502), t105264, uint32_t(5)); }); });
return undefined;
}
// spa 16110
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value K_50632 = c[0]; Value i_50633 = c[1]; Value T4_50634 = c[2]; 
double n3_50635 = 4.0;
{
Value G16_50636 = f126(K_50632, T4_50634, undefined);
(void)({ const Value t106113 = G16_50636; ({ const Value t106114[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t106115 = K_50632; ({ const Value t106116[] = {get(K_50632, NM(364), SITE(69995))}; invoke(t106115, NM(233), SITE(69996), t106116, uint32_t(1)); }); })}; invoke(t106113, NM(245), SITE(69997), t106114, uint32_t(2)); }); });
(void)({ const Value t106117 = G16_50636; ({ const Value t106118[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t106117, NM(246), SITE(69998), t106118, uint32_t(3)); }); });
}
{ double e_50637 = 0.0;
for (; (e_50637 < n3_50635); (e_50637 = (e_50637 + 1.0))) {
{
Value P14_50638 = f126(K_50632, T4_50634, made(SHAPE(1268), {Value(((e_50637 - (n3_50635 / 2.0)) * 19.0)), Value(1.0)})); Value s2_50639 = ({ Value t106120 = get(i_50633, NM(106), SITE(69999)); add(t106120, Value((e_50637 * 11.0))); }); double h4_50640 = (truthy(Jmod(e_50637, 2.0)) ? 9.6 : 12.6); double w_50641 = 15.4; double f3_50642 = (truthy(Jmod(e_50637, 2.0)) ? 3.0 : 4.0); Value wall4_50643 = ({ Value t106122 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t106122, double(i32((num(({ const Value t106121[] = {s2_50639, Value(1.0)}; call(G.hash_226, undefined, t106121, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_50644 = ({ Value t106124 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t106124, double(i32((num(({ const Value t106123[] = {s2_50639, Value(2.0)}; call(G.hash_226, undefined, t106123, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t106125 = P14_50638; ({ const Value t106126[] = {Value(0.0), Value((-0.3)), Value(w_50641), Value(h4_50640), Value(4.0), wall4_50643, ro_50644, Value(3.0)}; invoke(t106125, NM(151), SITE(70000), t106126, uint32_t(8)); }); });
(void)({ const Value t106127 = P14_50638; ({ const Value t106128[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_50642), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_50639}; invoke(t106127, NM(254), SITE(70001), t106128, uint32_t(9)); }); });
double a2_50645 = 4.2; Value l_50646 = Value(array());
(void)({ const Value t106129 = P14_50638; ({ const Value t106130[] = {Value(a2_50645), Value(0.0), Value(7.0), Value(h4_50640), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t106129, NM(82), SITE(70002), t106130, uint32_t(5)); }); });
{ double q2_50647 = 0.0;
for (; (q2_50647 < f3_50642); (q2_50647 = (q2_50647 + 1.0))) {
{
(void)({ const Value t106132 = P14_50638; ({ const Value t106133[] = {Value((a2_50645 + 0.6)), Value((0.9 + (q2_50647 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_50639, Value(q2_50647))}; invoke(t106132, NM(254), SITE(70003), t106133, uint32_t(9)); }); });
(void)({ const Value t106134 = l_50646; ({ const Value t106135[] = {listed({listed({Value(a2_50645), Value((0.6 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 7.0)), Value((0.6 + (q2_50647 * 3.0)))})}), listed({listed({Value(a2_50645), Value((2.9 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 1.1)), Value((2.4 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 2.2)), Value((2.9 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 3.4)), Value((2.4 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 4.6)), Value((2.9 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 5.8)), Value((2.4 + (q2_50647 * 3.0)))}), listed({Value((a2_50645 + 7.0)), Value((2.9 + (q2_50647 * 3.0)))})})}; invoke(t106134, NM(2), SITE(70004), t106135, uint32_t(2)); }); });
}
} }
if (less(get(T4_50634, NM(235), SITE(70005)), Value(1.4), 1)) {
(void)({ const Value t106136 = P14_50638; ({ const Value t106137[] = {l_50646, ({ const Value t106138 = K_50632; ({ const Value t106139[] = {({ const Value t106140 = K_50632; ({ const Value t106141[] = {({ const Value t106142 = get(K_50632, NM(171), SITE(70006)); ({ const Value t106143[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t106142, NM(267), SITE(70007), t106143, uint32_t(1)); }); }), get(get(K_50632, NM(171), SITE(70008)), NM(78), SITE(70009)), Value(0.3)}; invoke(t106140, NM(234), SITE(70010), t106141, uint32_t(3)); }); })}; invoke(t106138, NM(233), SITE(70011), t106139, uint32_t(1)); }); }), Value(0.8)}; invoke(t106136, NM(246), SITE(70012), t106137, uint32_t(3)); }); });
}
if (less(({ const Value t106144[] = {s2_50639, Value(3.0)}; call(G.hash_226, undefined, t106144, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t106145 = P14_50638; ({ const Value t106146[] = {Value((w_50641 - 3.8)), Value(0.0), Value(4.0), Value((h4_50640 + 2.0)), wall4_50643}; invoke(t106145, NM(255), SITE(70013), t106146, uint32_t(5)); }); });
(void)({ const Value t106147 = P14_50638; ({ const Value t106148[] = {listed({listed({Value((w_50641 - 4.4)), Value((h4_50640 + 2.0))}), listed({Value((w_50641 - 1.8)), Value((h4_50640 + 8.0))}), listed({Value((w_50641 + 0.8)), Value((h4_50640 + 2.0))})}), ({ const Value t106149 = P14_50638; ({ const Value t106150[] = {ro_50644}; invoke(t106149, NM(249), SITE(70014), t106150, uint32_t(1)); }); })}; invoke(t106147, NM(245), SITE(70015), t106148, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106151 = P14_50638; ({ const Value t106152[] = {Value((a2_50645 - 0.4)), Value((h4_50640 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_50644, Value(0.4)}; invoke(t106151, NM(253), SITE(70016), t106152, uint32_t(8)); }); });
}
if (less(get(T4_50634, NM(235), SITE(70017)), Value(1.8), 1)) {
(void)({ const Value t106153 = P14_50638; ({ const Value t106154[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t106153, NM(245), SITE(70018), t106154, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// step 21274
Value w7780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52112 = c[0]; Value s2_52113 = c[1]; Value v_52114 = c[2]; Value here3_52115 = c[3]; Value st4_52116 = c[4]; 
Value T4_52117 = get(self, NM(830), SITE(72401)); Value Q2_52118 = get(T4_52117, NM(830), SITE(72402)); bool off3_52119 = !!truthy(get(st4_52116, NM(854), SITE(72403)));
(void)({ const Value t109761 = self; const Value t109763 = get(t109761, NM(2719), SITE(72404)); const Value t109764 = add(t109763, Value(({ double t109766 = ({ double t109765 = ((equal(get(self, NM(2718), SITE(72406)), null) || less(dt_52112, Value(0.0), 2)) ? 0.0 : ((num(v_52114) - num(get(self, NM(2718), SITE(72405)))) / num(dt_52112))); (t109765 - num(get(self, NM(2719), SITE(72407)))); }); (t109766 * Jmin(1.0, (num(dt_52112) * 3.0))); }))); set(t109761, NM(2719), t109764, SITE(72408)); t109764; });
(void)({ const Value t109767 = v_52114; set(self, NM(2718), t109767, SITE(72409)); t109767; });
if (!truthy(get(T4_52117, NM(923), SITE(72410)))) {
return undefined;
}
bool drives_52120 = (less(v_52114, Value(12.0), 1) && !off3_52119); bool open11_52121 = equal(get(here3_52115, NM(468), SITE(72411)), Value(0.0));
for (Walk t109768(listed({TX(307), TX(309), TX(308), TX(311)})); t109768.next();) { Value k_52122 = t109768.now();
{
Value q2_52123 = element(Q2_52118, k_52122);
if (!truthy(q2_52123)) {
continue;
}
(void)({ const Value t109770 = get(self, NM(2711), SITE(72412)); const Value t109771 = k_52122; Value t109769 = element(t109770, t109771); if (t109769.none()) { t109769 = ({ const Value t109772 = self; ({ const Value t109773[] = {made(SHAPE(1318), {get(q2_52123, NM(304), SITE(72413)), Value(0.0)})}; invoke(t109772, NM(856), SITE(72414), t109773, uint32_t(1)); }); }); put(t109770, t109771, t109769); } t109769; });
if (truthy(({ const bool t109775 = (drives_52120 && (!equal(k_52122, TX(307)) || open11_52121)); !t109775 ? Value(t109775) : ({ const bool t109774 = !equal(k_52122, TX(309)); t109774 ? Value(t109774) : get(T4_52117, NM(1071), SITE(72415)); }); }))) {
(void)({ const Value t109776 = get(self, NM(2711), SITE(72416)); const Value t109777 = k_52122; const Value t109778 = element(t109776, t109777); const double t109779 = (num(t109778) - num(dt_52112)); put(t109776, t109777, Value(t109779)); t109779; });
}
}
}
if ((drives_52120 && (({ const double t109781 = (num(({ const Value t109780 = get(self, NM(91), SITE(72417)); !t109780.none() ? t109780 : Value(0.0); })) - num(dt_52112)); set(self, NM(91), Value(t109781), SITE(72418)); t109781; }) < 0.0))) {
{
(void)({ const double t109782 = 2.0; set(self, NM(91), Value(t109782), SITE(72419)); t109782; });
bool calm2_52124 = ((!truthy(get(self, NM(2715), SITE(72420))) && !truthy(get(self, NM(1989), SITE(72421)))) && !truthy(get(self, NM(1784), SITE(72422))));
for (Walk t109783(listed({TX(311), TX(309), TX(307), TX(308)})); t109783.next();) { Value k_52125 = t109783.now();
if (truthy(({ const Value t109788 = ({ const Value t109785 = ({ const Value t109784 = element(Q2_52118, k_52125); !truthy(t109784) ? t109784 : Value(less(element(get(self, NM(2711), SITE(72423)), k_52125), Value(0.0), 0)); }); !truthy(t109785) ? t109785 : Value((equal(k_52125, TX(311)) ? calm2_52124 : !truthy(get(self, NM(2715), SITE(72424))))); }); !truthy(t109788) ? t109788 : ({ const Value t109786 = self; ({ const Value t109787[] = {s2_52113, v_52114, here3_52115, k_52125}; invoke(t109786, NM(2016), SITE(72425), t109787, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_52125, TX(311)) ? ({ const Value t109789 = self; ({ const Value t109790[] = {s2_52113, v_52114, here3_52115, st4_52116}; invoke(t109789, NM(2720), SITE(72426), t109790, uint32_t(4)); }); }) : ({ const Value t109791 = self; ({ const Value t109792[] = {k_52125, s2_52113, v_52114, here3_52115, st4_52116}; invoke(t109791, NM(2318), SITE(72427), t109792, uint32_t(5)); }); })))) {
(void)({ Value t109796 = get(self, NM(2711), SITE(72429)); ({ const Value t109795 = ({ const Value t109793 = self; ({ const Value t109794[] = {element(Q2_52118, k_52125)}; invoke(t109793, NM(856), SITE(72428), t109794, uint32_t(1)); }); }); put(t109796, k_52125, t109795); t109795; }); });
}
break;
}
}
}
}
}
(void)({ const Value t109797 = self; ({ const Value t109798[] = {dt_52112, s2_52113, v_52114, here3_52115, Value(off3_52119)}; invoke(t109797, NM(2316), SITE(72430), t109798, uint32_t(5)); }); });
if (truthy(get(self, NM(2715), SITE(72431)))) {
(void)({ const Value t109799 = self; ({ const Value t109800[] = {dt_52112, s2_52113, v_52114}; invoke(t109799, NM(336), SITE(72432), t109800, uint32_t(3)); }); });
}
(void)({ const bool t109804 = (!truthy(get(T4_52117, NM(1071), SITE(72433))) && less(({ Value t109802; t109802 = ({ const Value t109803 = get(self, NM(2715), SITE(72434)); if (t109803.none()) goto L109801; get(t109803, NM(114), SITE(72435)); }); L109801: t109802; }), Value(0.0), 0)); set(self, NM(2377), Value(t109804), SITE(72436)); t109804; });
if (truthy(get(self, NM(1989), SITE(72437)))) {
(void)({ const Value t109805 = self; ({ const Value t109806[] = {s2_52113, st4_52116}; invoke(t109805, NM(75), SITE(72438), t109806, uint32_t(2)); }); });
}
(void)({ const Value t109810 = ({ const bool t109809 = !truthy(get(T4_52117, NM(1071), SITE(72439))); !t109809 ? Value(t109809) : ({ const Value t109807 = get(T4_52117, NM(183), SITE(72440)); ({ const Value t109808[] = {Value(function(w7781, "", 1, {s2_52113}, 2))}; invoke(t109807, NM(55), SITE(72441), t109808, uint32_t(1)); }); }); }); set(self, NM(2717), t109810, SITE(72442)); t109810; });
return undefined;
}
// beside 21363
Value w7789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52168 = c[0]; Value s2_52169 = c[1]; Value v_52170 = c[2]; Value here3_52171 = c[3]; Value off3_52172 = c[4]; 
Value T4_52173 = get(self, NM(830), SITE(72532)); double me_52174 = Jmax(0.0, num(({ const Value t109913 = T4_52173; ({ const Value t109914[] = {get(T4_52173, NM(924), SITE(72533))}; invoke(t109913, NM(479), SITE(72534), t109914, uint32_t(1)); }); })));
for (Walk t109915(get(T4_52173, NM(183), SITE(72535))); t109915.next();) { Value o2_52180 = t109915.now();
if (truthy(({ const bool t109919 = (((less(get(o2_52180, NM(114), SITE(72536)), Value(0.0), 1) && !truthy(get(o2_52180, NM(578), SITE(72537)))) && !truthy(get(o2_52180, NM(523), SITE(72538)))) && !truthy(get(o2_52180, NM(2700), SITE(72539)))); !t109919 ? Value(t109919) : ({ const Value t109918 = get(o2_52180, NM(1194), SITE(72540)); truthy(t109918) ? t109918 : ({ const Value t109917 = ({ const Value t109916 = get(o2_52180, NM(1357), SITE(72541)); !truthy(t109916) ? t109916 : get(get(get(T4_52173, NM(4), SITE(72542)), NM(78), SITE(72543)), NM(470), SITE(72544)); }); !truthy(t109917) ? t109917 : Value(less(v_52170, Value(45.0), 1)); }); }); }))) {
{
double d2_52181 = (num(get(o2_52180, NM(77), SITE(72545))) - num(s2_52169)); bool by3_52182 = ((((std::fabs(d2_52181) < 15.0) && less(v_52170, Value(25.0), 1)) && !truthy(off3_52172)) && (std::fabs((num(get(o2_52180, NM(53), SITE(72546))) - me_52174)) > 0.45));
(void)({ const Value t109923 = (by3_52182 ? add(({ const Value t109920 = get(o2_52180, NM(2010), SITE(72547)); truthy(t109920) ? t109920 : Value(0.0); }), dt_52168) : Value(Jmax(0.0, ({ Value t109922 = ({ const Value t109921 = get(o2_52180, NM(2010), SITE(72548)); truthy(t109921) ? t109921 : Value(0.0); }); (num(t109922) - (num(dt_52168) * 2.0)); })))); set(o2_52180, NM(2010), t109923, SITE(72549)); t109923; });
if (truthy(({ const Value t109931 = ({ const Value t109930 = ({ const Value t109929 = ({ const Value t109928 = ({ const Value t109927 = ({ const Value t109925 = ({ const Value t109924 = get(self, NM(1784), SITE(72550)); truthy(t109924) ? t109924 : get(o2_52180, NM(2276), SITE(72551)); }); truthy(t109925) ? t109925 : off3_52172; }); truthy(t109927) ? t109927 : Value(({ Value t109926 = get(T4_52173, NM(123), SITE(72552)); less(t109926, get(self, NM(2103), SITE(72553)), 0); })); }); truthy(t109928) ? t109928 : Value(less(v_52170, Value(25.0), 0)); }); truthy(t109929) ? t109929 : Value((std::fabs(d2_52181) > 35.0)); }); truthy(t109930) ? t109930 : Value((std::fabs((num(get(o2_52180, NM(167), SITE(72554))) - num(v_52170))) > 9.0)); }); truthy(t109931) ? t109931 : get(self, NM(2715), SITE(72555)); }))) {
continue;
}
bool may_52183 = (equal(get(here3_52171, NM(468), SITE(72556)), Value(0.0)) || (!truthy(get(get(get(T4_52173, NM(4), SITE(72557)), NM(78), SITE(72558)), NM(470), SITE(72559))) && equal(get(o2_52180, NM(1194), SITE(72560)), TX(6664))));
if (((!may_52183 || !((less(get(self, NM(2719), SITE(72561)), Value(0.5), 1) && less(get(o2_52180, NM(1136), SITE(72562)), Value(2.0), 1)) || less(get(o2_52180, NM(2010), SITE(72563)), Value(1.5), 1))) || (less(get(o2_52180, NM(2726), SITE(72564)), Value(100000000.0), 0) && ({ Value t109932 = get(o2_52180, NM(2726), SITE(72565)); less(t109932, Value((num(v_52170) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t109937 = made(SHAPE(1319), {o2_52180, ({ const Value t109933 = self; ({ const Value t109934[] = {Value(2000.0), Value(6000.0)}; invoke(t109933, NM(431), SITE(72566), t109934, uint32_t(2)); }); }), ({ const Value t109935 = self; ({ const Value t109936[] = {Value(6.0), Value(10.0)}; invoke(t109935, NM(431), SITE(72567), t109936, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_52170}); set(self, NM(1784), t109937, SITE(72568)); t109937; });
(void)({ const Value t109939 = o2_52180; Value t109938 = get(t109939, NM(902), SITE(72569)); if (!truthy(t109938)) { t109938 = get(o2_52180, NM(1357), SITE(72571)); set(t109939, NM(902), t109938, SITE(72570)); } t109938; });
({ const Value t109940 = get(self, NM(2278), SITE(72572)); const Value t109942 = get(t109940, NM(1784), SITE(72573)); const double t109943 = (num(t109942) + 1.0); set(t109940, NM(1784), Value(t109943), SITE(72574)); t109943; });
}
}
}
Value r_52175 = get(self, NM(1784), SITE(72575));
(void)({ const bool t109944 = !!truthy(r_52175); set(self, NM(2716), Value(t109944), SITE(72576)); t109944; });
if (!truthy(r_52175)) {
return undefined;
}
Value o_52176 = get(r_52175, NM(112), SITE(72577)); double d_52177 = (num(get(o_52176, NM(77), SITE(72578))) - num(s2_52169));
(void)({ const Value t109945 = r_52175; const Value t109947 = get(t109945, NM(122), SITE(72579)); const Value t109948 = add(t109947, dt_52168); set(t109945, NM(122), t109948, SITE(72580)); t109948; });
(void)({ const Value t109949 = r_52175; const Value t109951 = get(t109949, NM(12), SITE(72581)); const double t109952 = (num(t109951) - (num(v_52170) * num(dt_52168))); set(t109949, NM(12), Value(t109952), SITE(72582)); t109952; });
(void)({ const Value t109953 = ((std::fabs(d_52177) > 70.0) ? add(get(r_52175, NM(1448), SITE(72583)), dt_52168) : Value(0.0)); set(r_52175, NM(1448), t109953, SITE(72584)); t109953; });
(void)({ const double t109954 = Jmax(num(get(r_52175, NM(167), SITE(72585))), num(v_52170)); set(r_52175, NM(167), Value(t109954), SITE(72586)); t109954; });
if ((!truthy(get(r_52175, NM(84), SITE(72587))) && (less(get(T4_52173, NM(2606), SITE(72588)), Value(7.0), 0) || (equal(get(T4_52173, NM(1463), SITE(72589)), Value(1.0)) && (me_52174 < 0.5))))) {
(void)({ const double t109956 = ((((d_52177 > (-3.0)) && ({ Value t109955 = get(o_52176, NM(596), SITE(72590)); less(t109955, add(v_52170, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_52175, NM(84), Value(t109956), SITE(72591)); t109956; });
} else {
if (truthy(({ const Value t109958 = ({ const Value t109957 = get(r_52175, NM(84), SITE(72592)); !truthy(t109957) ? t109957 : Value(less(get(T4_52173, NM(2606), SITE(72593)), Value(9.0), 1)); }); !truthy(t109958) ? t109958 : Value((std::fabs((num(get(T4_52173, NM(1463), SITE(72594))) - me_52174)) < 0.1)); }))) {
(void)({ const double t109959 = 0.0; set(r_52175, NM(84), Value(t109959), SITE(72595)); t109959; });
}
}
Value x_52178 = ({ const Value t109960 = get(r_52175, NM(84), SITE(72596)); truthy(t109960) ? t109960 : Value(((4.5 * std::sin((num(get(r_52175, NM(122), SITE(72597))) * 0.42))) + 1.5)); });
(void)({ const Value t109964 = ({ Value t109963 = ({ Value t109962 = ({ const Value t109961[] = {Value((0.11 * (num(x_52178) - d_52177))), Value((-2.4)), Value(2.4)}; call(G.clamp4_222, undefined, t109961, uint32_t(3)); }); add(t109962, Value((0.6 * (num(v_52170) - num(get(o_52176, NM(167), SITE(72598))))))); }); add(t109963, Value((0.5 * num(get(self, NM(2719), SITE(72599)))))); }); set(o_52176, NM(2467), t109964, SITE(72600)); t109964; });
(void)({ const bool t109965 = (equal(get(o_52176, NM(519), SITE(72601)), Value(1.0)) && (me_52174 < 0.5)); set(o_52176, NM(914), Value(t109965), SITE(72602)); t109965; });
if (truthy(({ const bool t109969 = ((!truthy(get(r_52175, NM(2039), SITE(72603))) && ({ Value t109966 = get(o_52176, NM(2010), SITE(72604)); less(t109966, get(r_52175, NM(1371), SITE(72605)), 3); })) && !truthy(get(r_52175, NM(84), SITE(72606)))); !t109969 ? Value(t109969) : ({ const Value t109967 = get(T4_52173, NM(1333), SITE(72607)); ({ const Value t109968[] = {o_52176, Value(3.0), TX(3107)}; invoke(t109967, NM(2684), SITE(72608), t109968, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t109970 = true; set(r_52175, NM(2039), Value(t109970), SITE(72609)); t109970; });
(void)({ const double t109971 = 0.5; set(o_52176, NM(204), Value(t109971), SITE(72610)); t109971; });
(void)({ const double t109972 = 2.2; set(o_52176, NM(551), Value(t109972), SITE(72611)); t109972; });
({ const Value t109973 = get(self, NM(2278), SITE(72612)); const Value t109975 = get(t109973, NM(2316), SITE(72613)); const double t109976 = (num(t109975) + 1.0); set(t109973, NM(2316), Value(t109976), SITE(72614)); t109976; });
(void)({ const double t109980 = ({ Value t109979 = get(r_52175, NM(12), SITE(72615)); Jmin(num(t109979), num(({ const Value t109977 = self; ({ const Value t109978[] = {Value(1200.0), Value(3500.0)}; invoke(t109977, NM(431), SITE(72616), t109978, uint32_t(2)); }); }))); }); set(r_52175, NM(12), Value(t109980), SITE(72617)); t109980; });
(void)({ const Value t109984 = ({ Value t109983 = get(T4_52173, NM(123), SITE(72618)); add(t109983, ({ const Value t109981 = self; ({ const Value t109982[] = {Value(240.0), Value(540.0)}; invoke(t109981, NM(431), SITE(72619), t109982, uint32_t(2)); }); })); }); set(self, NM(2103), t109984, SITE(72620)); t109984; });
}
}
bool sign4_52179 = (less(get(o_52176, NM(2726), SITE(72621)), Value(100000000.0), 0) && ({ double t109988 = std::sqrt(({ double t109987 = Jpow(num(get(o_52176, NM(2726), SITE(72622))), 2.0); (t109987 + ({ double t109986 = (2.0 * num(get(o_52176, NM(600), SITE(72623)))); (t109986 * Jmax(0.0, ({ Value t109985 = get(o_52176, NM(2727), SITE(72624)); (num(t109985) - num(get(o_52176, NM(77), SITE(72625)))); }))); })); })); less(Value(t109988), add(get(o_52176, NM(167), SITE(72626)), Value(3.0)), 0); }));
if (truthy(({ const Value t109998 = ({ const Value t109995 = ({ const Value t109994 = ({ const Value t109993 = ({ const Value t109992 = ({ const Value t109991 = ({ const bool t109990 = sign4_52179; t109990 ? Value(t109990) : ({ const Value t109989 = get(here3_52171, NM(468), SITE(72627)); !truthy(t109989) ? t109989 : get(get(get(T4_52173, NM(4), SITE(72628)), NM(78), SITE(72629)), NM(470), SITE(72630)); }); }); truthy(t109991) ? t109991 : Value(less(get(r_52175, NM(12), SITE(72631)), Value(0.0), 0)); }); truthy(t109992) ? t109992 : Value(less(get(r_52175, NM(1448), SITE(72632)), Value(3.0), 1)); }); truthy(t109993) ? t109993 : Value(less(v_52170, Value(22.0), 0)); }); truthy(t109994) ? t109994 : Value((less(v_52170, Value((num(get(r_52175, NM(167), SITE(72633))) - 5.0)), 0) && !truthy(get(r_52175, NM(84), SITE(72634))))); }); truthy(t109995) ? t109995 : off3_52172; }); truthy(t109998) ? t109998 : Value(!truthy(({ const Value t109996 = get(T4_52173, NM(183), SITE(72635)); ({ const Value t109997[] = {o_52176}; invoke(t109996, NM(277), SITE(72636), t109997, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t109999 = ({ 0.0; undefined; }); set(o_52176, NM(2467), t109999, SITE(72637)); t109999; });
(void)({ const bool t110000 = false; set(o_52176, NM(914), Value(t110000), SITE(72638)); t110000; });
(void)({ const bool t110001 = true; set(o_52176, NM(2276), Value(t110001), SITE(72639)); t110001; });
Value to_52184 = ((({ double t110002 = (num(get(o_52176, NM(13), SITE(72640))) * 0.95); less(Value(t110002), add(v_52170, Value(7.0)), 1); }) && (d_52177 > (-8.0))) ? add(v_52170, Value(9.0)) : Value((num(v_52170) - 7.0))); double lim9_52185 = (num(get(here3_52171, NM(468), SITE(72641))) / 3.6);
if ((!sign4_52179 && less(get(r_52175, NM(1448), SITE(72642)), Value(3.0), 2))) {
{
(void)({ const double t110003 = Jmin(num(get(o_52176, NM(596), SITE(72643))), num(to_52184)); set(o_52176, NM(470), Value(t110003), SITE(72644)); t110003; });
if (truthy(({ const double t110004 = lim9_52185; !truthy(t110004) ? Value(t110004) : Value(equal(get(o_52176, NM(1194), SITE(72645)), TX(6664))); }))) {
(void)({ const Value t110006 = ({ const Value t110005[] = {Value((num(to_52184) / lim9_52185)), Value(1.0), Value(2.4)}; call(G.clamp4_222, undefined, t110005, uint32_t(3)); }); set(o_52176, NM(479), t110006, SITE(72646)); t110006; });
}
}
}
(void)({ const double t110007 = 0.0; set(o_52176, NM(2410), Value(t110007), SITE(72647)); t110007; });
(void)({ const Value t110008 = null; set(self, NM(1784), t110008, SITE(72648)); t110008; });
(void)({ const bool t110009 = false; set(self, NM(2716), Value(t110009), SITE(72649)); t110009; });
(void)({ const double t110011 = ({ Value t110010 = get(self, NM(2103), SITE(72650)); Jmax(num(t110010), num(add(get(T4_52173, NM(123), SITE(72651)), Value(60.0)))); }); set(self, NM(2103), Value(t110011), SITE(72652)); t110011; });
}
}
return undefined;
}
// slide 22338
Value w7881(const Call& c) { (void)c;     Value o_52656 = c[0]; 
return Value(Jmin(1.25, ({ Value t111215 = get(o_52656, NM(167), SITE(73951)); (num(t111215) * (less(get(o_52656, NM(58), SITE(73953)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_52656, NM(58), SITE(73952))))) : 0.107)); })));
}
// slimmer 23422
Value w7977(const Call& c) { Globals& G = *now_; (void)c;     Value o_53247 = c[0]; 
return Value(less(({ const Value t112778[] = {o_53247}; call(G.halfOf_800, undefined, t112778, uint32_t(1)); }), Value(0.5), 0));
}
// constructor 23425
Value w7978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53248 = c[0]; 
(void)({ const Value t112779 = w_53248; set(self, NM(4), t112779, SITE(75545)); t112779; });
(void)({ const Value t112780 = f497(get(w_53248, NM(78), SITE(75546))); set(self, NM(830), t112780, SITE(75547)); t112780; });
(void)({ const Value t112782 = ({ const Value t112781[] = {w_53248}; construct(G.Way_770, t112781, uint32_t(1)); }); set(self, NM(80), t112782, SITE(75548)); t112782; });
(void)({ const Value t112783 = Value(array()); set(self, NM(183), t112783, SITE(75549)); t112783; });
(void)({ const Value t112784 = Value(array()); set(self, NM(928), t112784, SITE(75550)); t112784; });
(void)({ const Value t112785 = null; set(self, NM(123), t112785, SITE(75551)); t112785; });
(void)({ const double t112786 = 0.0; set(self, NM(77), Value(t112786), SITE(75552)); t112786; });
(void)({ const double t112787 = 0.0; set(self, NM(167), Value(t112787), SITE(75553)); t112787; });
(void)({ const double t112788 = 0.0; set(self, NM(924), Value(t112788), SITE(75554)); t112788; });
(void)({ const double t112789 = 0.0; set(self, NM(1463), Value(t112789), SITE(75555)); t112789; });
(void)({ const double t112790 = 99.0; set(self, NM(2606), Value(t112790), SITE(75556)); t112790; });
(void)({ const double t112791 = 0.0; set(self, NM(115), Value(t112791), SITE(75557)); t112791; });
(void)({ const Value t112792 = Value(array()); set(self, NM(1336), t112792, SITE(75558)); t112792; });
(void)({ const Value t112793 = Value(array()); set(self, NM(197), t112793, SITE(75559)); t112793; });
(void)({ const double t112794 = 0.0; set(self, NM(1115), Value(t112794), SITE(75560)); t112794; });
(void)({ const double t112795 = 4.6; set(self, NM(58), Value(t112795), SITE(75561)); t112795; });
(void)({ const bool t112797 = ({ const bool t112796 = false; set(self, NM(2132), Value(t112796), SITE(75562)); t112796; }); set(self, NM(2694), Value(t112797), SITE(75563)); t112797; });
(void)({ const double t112798 = 0.0; set(self, NM(428), Value(t112798), SITE(75564)); t112798; });
(void)({ const double t112799 = 0.0; set(self, NM(1864), Value(t112799), SITE(75565)); t112799; });
(void)({ const bool t112800 = false; set(self, NM(12), Value(t112800), SITE(75566)); t112800; });
(void)({ const double t112801 = 260.0; set(self, NM(337), Value(t112801), SITE(75567)); t112801; });
(void)({ const double t112802 = 0.0; set(self, NM(242), Value(t112802), SITE(75568)); t112802; });
(void)({ const Value t112803 = Value(array()); set(self, NM(2730), t112803, SITE(75569)); t112803; });
(void)({ const Value t112805 = ({ const Value t112804[] = {self}; construct(G.Honking_756, t112804, uint32_t(1)); }); set(self, NM(1333), t112805, SITE(75570)); t112805; });
(void)({ const Value t112807 = ({ const Value t112806[] = {self}; construct(G.Fast_775, t112806, uint32_t(1)); }); set(self, NM(1194), t112807, SITE(75571)); t112807; });
(void)({ const Value t112809 = ({ const Value t112808[] = {self}; construct(G.Close_781, t112808, uint32_t(1)); }); set(self, NM(833), t112809, SITE(75572)); t112809; });
(void)({ const Value t112811 = ({ const Value t112810[] = {self}; construct(G.Known_786, t112810, uint32_t(1)); }); set(self, NM(1877), t112811, SITE(75573)); t112811; });
(void)({ const Value t112813 = ({ const Value t112812[] = {self}; construct(G.Lights_782, t112812, uint32_t(1)); }); set(self, NM(72), t112813, SITE(75574)); t112813; });
(void)({ const Value t112814 = G.nearOf_239; set(self, NM(2735), t112814, SITE(75575)); t112814; });
(void)({ const Value t112815 = G.farOf_240; set(self, NM(2736), t112815, SITE(75576)); t112815; });
(void)({ const double t112816 = 0.0; set(self, NM(1462), Value(t112816), SITE(75577)); t112816; });
(void)({ const double t112817 = 0.0; set(self, NM(2756), Value(t112817), SITE(75578)); t112817; });
(void)({ const bool t112818 = false; set(self, NM(1735), Value(t112818), SITE(75579)); t112818; });
(void)({ const Value t112819 = Value(function(w7979, "", 0, {self}, 2)); set(self, NM(544), t112819, SITE(75580)); t112819; });
(void)({ const Value t112821 = ({ const Value t112820[] = {self}; construct(G.Hand_812, t112820, uint32_t(1)); }); set(self, NM(552), t112821, SITE(75581)); t112821; });
(void)({ const Value t112823 = ({ const Value t112822[] = {self}; construct(G.Solid_799, t112822, uint32_t(1)); }); set(self, NM(978), t112823, SITE(75582)); t112823; });
(void)({ const Value t112825 = ({ const Value t112824[] = {self}; construct(G.Round_820, t112824, uint32_t(1)); }); set(self, NM(15), t112825, SITE(75583)); t112825; });
(void)({ const double t112826 = 0.0; set(self, NM(2770), Value(t112826), SITE(75584)); t112826; });
return self;
}
// bend 24901
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value t_53770 = c[0]; 
return made(SHAPE(1372), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t114615[] = {Value((num(t_53770) * 2.0))}; call(G.sin2_846, undefined, t114615, uint32_t(1)); })))))});
}
// aim 24978
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value t_53822 = c[0]; 
return made(SHAPE(1386), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t114711[] = {Value((num(t_53822) * 3.0))}; call(G.sin2_846, undefined, t114711, uint32_t(1)); }))))});
}
// spray 24994
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value t_53832 = c[0]; 
return made(SHAPE(608), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t114724[] = {Value((num(t_53832) * 2.0))}; call(G.sin2_846, undefined, t114724, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// ready2 28694
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54120 = c[0]; 
if (!truthy(get(q2_54120, NM(1215), SITE(77860)))) {
{
for (Walk t115184(listed({TX(572), TX(522), TX(1393), TX(6699), TX(6700), TX(315)})); t115184.next();) { Value k_54121 = t115184.now();
if (equal(Value(kindOf(element(q2_54120, k_54121))), TX(100))) {
{
if (equal(k_54121, TX(522))) {
{
(void)({ const Value t115185 = element(q2_54120, k_54121); set(q2_54120, NM(845), t115185, SITE(77861)); t115185; });
if (truthy(({ const Value t115187 = ({ const Value t115186 = get(q2_54120, NM(761), SITE(77862)); !truthy(t115186) ? t115186 : get(q2_54120, NM(221), SITE(77863)); }); !truthy(t115187) ? t115187 : get(q2_54120, NM(131), SITE(77864)); }))) {
(void)({ const Value t115189 = ({ const Value t115188[] = {q2_54120}; call(G.reach2_955, undefined, t115188, uint32_t(1)); }); set(q2_54120, NM(842), t115189, SITE(77865)); t115189; });
}
}
}
if (equal(k_54121, TX(572))) {
(void)({ const Value t115191 = ({ const Value t115190[] = {element(q2_54120, k_54121), get(q2_54120, NM(428), SITE(77866))}; call(G.ridge_956, undefined, t115190, uint32_t(2)); }); set(q2_54120, NM(533), t115191, SITE(77867)); t115191; });
}
(void)({ const Value t115193 = ({ const Value t115192[] = {element(q2_54120, k_54121)}; call(G.P7_951, undefined, t115192, uint32_t(1)); }); put(q2_54120, k_54121, t115193); t115193; });
}
}
}
(void)({ const bool t115194 = true; set(q2_54120, NM(1215), Value(t115194), SITE(77868)); t115194; });
}
}
return q2_54120;
}
// function 29314
Value w8275(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_54372 = c.fn->held_()[0]; const Value side7_54373 = c.fn->held_()[1];   
return ({ const Value t115683 = self; ({ const Value t115684[] = {Value(((std::floor((num(s2_54372) / 10.0)) * 10.0) + 5.0)), side7_54373}; invoke(t115683, NM(2815), SITE(78220), t115684, uint32_t(2)); }); });
}
// opens 29474
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value x_54422 = c[0]; Value len2_54423 = c[1]; Value mid5_54424 = c[2]; Value things20_54425 = c[3]; 
return Value(!truthy(get(({ Value t115783 = made(SHAPE(1414), {x_54422, get(G.YARD_1002, NM(1385), SITE(78274)), Value(0.0), len2_54423, Value(0.0), Value(1.8)}); Value t115784 = get(G.YARD_1002, NM(862), SITE(78275)); f757(t115783, t115784, mid5_54424, ({ Arr* t115780 = array(2); spread(t115780, things20_54425); t115780->push(made(SHAPE(1413), {({ const Value t115781[] = {add(({ Value t115782 = add(x_54422, Value((num(len2_54423) / 2.0))); add(t115782, Value(G.KEEP3_1004)); }), Value(2.25)), get(G.YARD_1002, NM(1385), SITE(78276)), Value(4.5), Value(1.8)}; call(G.box3_1014, undefined, t115781, uint32_t(4)); })})); Value{t115780}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(858), SITE(78277))));
}
// step 29491
Value w8295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t115798 = c[0]; needObject(t115798); Value s2_54428 = get(t115798, NM(77), SITE(78293)); Value v_54429 = get(t115798, NM(167), SITE(78294)); Value dt_54430 = get(t115798, NM(2413), SITE(78295)); Value len2_54431 = get(t115798, NM(58), SITE(78296)); Value d_54432 = get(t115798, NM(217), SITE(78297)); Value things20_54433 = get(t115798, NM(1361), SITE(78298)); Value t115799 = get(t115798, NM(880), SITE(78299)); if (t115799.undef()) t115799 = Value(0.0); Value pump_54434 = t115799; Value inside12_54435 = get(t115798, NM(981), SITE(78300)); 
double mid5_54436 = (num(s2_54428) - num(d_54432));
if (less(dt_54430, Value(0.0), 1)) {
{
(void)({ const Value t115800 = self; const Value t115802 = get(t115800, NM(95), SITE(78301)); const Value t115803 = add(t115802, Value(({ double t115805 = ({ double t115804 = ((num(v_54429) - num(get(self, NM(1200), SITE(78302)))) / num(dt_54430)); (t115804 - num(get(self, NM(95), SITE(78303)))); }); (t115805 * (1.0 - std::exp(((-num(dt_54430)) / 0.15)))); }))); set(t115800, NM(95), t115803, SITE(78304)); t115803; });
(void)({ const Value t115806 = v_54429; set(self, NM(1200), t115806, SITE(78305)); t115806; });
}
}
if (((!truthy(inside12_54435) && less(({ const Value t115807[] = {Value(({ Value t115808 = get(self, NM(853), SITE(78306)); (num(t115808) - num(get(G.STOP_674, NM(854), SITE(78307)))); }))}; call(G.abs4_994, undefined, t115807, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(602), SITE(78308))))) {
{
(void)({ const Value t115809 = get(G.STOP_674, NM(854), SITE(78309)); set(self, NM(853), t115809, SITE(78310)); t115809; });
(void)({ const Value t115810 = TX(6696); set(self, NM(519), t115810, SITE(78311)); t115810; });
return Value(0.0);
}
}
Value V3_54437 = ({ const Value t115811[] = {v_54429}; call(G.abs4_994, undefined, t115811, uint32_t(1)); }); Value o_54438 = made(SHAPE(1414), {s2_54428, get(self, NM(853), SITE(78312)), get(self, NM(602), SITE(78313)), len2_54431, V3_54437, Value(1.9)});
Value tightest_54439 = undefined;
if (truthy(({ const bool t115812 = less(V3_54437, Value(0.02), 1); !t115812 ? Value(t115812) : lengthOf(things20_54433, SITE(78314)); }))) {
{
bool flip4_54441 = less(v_54429, Value(0.0), 0); Value T4_54442 = (flip4_54441 ? ({ const Value t115813 = things20_54433; ({ const Value t115814[] = {Value(function(w8296, "", 1, {Value(mid5_54436)}, 2))}; invoke(t115813, NM(16), SITE(78315), t115814, uint32_t(1)); }); }) : things20_54433); Value q3_54443 = (flip4_54441 ? ({ Obj* t115815 = object(3); copyInto(t115815, o_54438); t115815->put(NM(77), Value(((2.0 * mid5_54436) - num(s2_54428)))); t115815->put(NM(602), Value((-num(get(o_54438, NM(602), SITE(78316)))))); Value{t115815}; }) : o_54438); double far7_54444 = ({ double t115816 = (9.0 + (num(V3_54437) * 3.0)); (t115816 + ((num(V3_54437) * num(V3_54437)) / 5.0)); }); Value n3_54446 = ({ const Value t115817[] = {len2_54431, Value(1.9)}; call(G.need_1025, undefined, t115817, uint32_t(2)); }); bool slow5_54447 = (({ Value t115819 = get(self, NM(95), SITE(78317)); (num(t115819) * num(({ const Value t115818[] = {v_54429}; call(G.sign_1001, undefined, t115818, uint32_t(1)); }))); }) < (-0.12)); double halt_54448 = (slow5_54447 ? ({ double t115822 = (num(V3_54437) * num(V3_54437)); (t115822 / ({ double t115821 = (2.0 * (-num(get(self, NM(95), SITE(78318))))); (t115821 * num(({ const Value t115820[] = {v_54429}; call(G.sign_1001, undefined, t115820, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_54449 = f8297(get(self, NM(519), SITE(78319)), q3_54443, mid5_54436, T4_54442, far7_54444); Value trig_54450 = ({ const Value t115823[] = {({ Value t115824 = add(n3_54446, Value(0.5)); add(t115824, Value((num(V3_54437) * 1.2))); }), Value((less(V3_54437, Value(4.0), 1) ? ((2.0 * num(({ const Value t115825[] = {Value(((0.6 * num(V3_54437)) * num(V3_54437)))}; call(G.sqrt4_1000, undefined, t115825, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_998, undefined, t115823, uint32_t(2)); });
if (!equal(get(self, NM(519), SITE(78320)), TX(6696))) {
{
Value h5_54454 = f8297(TX(6696), q3_54443, mid5_54436, T4_54442, far7_54444);
if ((!truthy(get(h5_54454, NM(858), SITE(78321))) || (({ Value t115827 = get(h5_54454, NM(470), SITE(78322)); less(t115827, ({ const Value t115826[] = {add(n3_54446, Value(5.0)), add(trig_54450, Value(4.0))}; call(G.max5_998, undefined, t115826, uint32_t(2)); }), 1); }) && ({ Value t115828 = get(h5_54454, NM(470), SITE(78323)); less(t115828, Value((num(get(now4_54449, NM(470), SITE(78324))) - 1.0)), 1); })))) {
(void)({ const Value t115829 = TX(6696); set(self, NM(519), t115829, SITE(78325)); t115829; });
}
}
}
if (truthy(({ const Value t115832 = ({ const Value t115831 = ({ const Value t115830 = get(now4_54449, NM(858), SITE(78326)); !truthy(t115830) ? t115830 : Value(less(get(now4_54449, NM(470), SITE(78327)), trig_54450, 0)); }); !truthy(t115831) ? t115831 : Value(!(halt_54448 < (num(get(now4_54449, NM(470), SITE(78328))) - 0.2))); }); !truthy(t115832) ? t115832 : Value(!((((slow5_54447 && !flip4_54441) && less(pump_54434, Value((-0.4)), 1)) && less(pump_54434, get(now4_54449, NM(470), SITE(78329)), 0)) && less(V3_54437, Value(5.0), 0))); }))) {
{
Value l_54455 = element(({ const Value t115837 = ({ const Value t115835 = ({ const Value t115833 = listed({TX(6696), TX(1524), TX(1641)}); ({ const Value t115834[] = {Value(function(w8298, "", 1, {self}, 2))}; invoke(t115833, NM(52), SITE(78330), t115834, uint32_t(1)); }); }); ({ const Value t115836[] = {Value(function(w8299, "", 1, {q3_54443, Value(mid5_54436), T4_54442, Value(far7_54444)}, 2))}; invoke(t115835, NM(16), SITE(78331), t115836, uint32_t(1)); }); }); ({ const Value t115838[] = {Value(function(w8300, "", 2, {}, 2))}; invoke(t115837, NM(67), SITE(78332), t115838, uint32_t(1)); }); }), 0.0);
if (({ Value t115839 = element(l_54455, 1.0); less(t115839, add(get(now4_54449, NM(470), SITE(78333)), Value(1.5)), 1); })) {
(void)({ const Value t115840 = element(l_54455, 0.0); set(self, NM(519), t115840, SITE(78334)); t115840; });
} else {
if (equal(get(self, NM(519), SITE(78335)), TX(6696))) {
(void)({ const Value t115841 = TX(1524); set(self, NM(519), t115841, SITE(78336)); t115841; });
}
}
}
}
Value h4_54451 = f757(q3_54443, ({ Value t115842 = G.YARD_1002; element(t115842, get(self, NM(519), SITE(78337))); }), Value(mid5_54436), T4_54442, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t115843 = get(h4_54451, NM(858), SITE(78338)); !truthy(t115843) ? t115843 : Value(less(get(h4_54451, NM(470), SITE(78339)), Value(5.0), 0)); }))) {
(void)(tightest_54439 = ({ const Value t115844[] = {Value(1.1), Value((({ Value t115847 = ({ const Value t115845[] = {len2_54431}; call(G.tight_1016, undefined, t115845, uint32_t(1)); }); (num(t115847) * num(({ const Value t115846[] = {Value((num(add(get(h4_54451, NM(470), SITE(78340)), Value(0.4))) / num(n3_54446)))}; call(G.clamp01_1029, undefined, t115846, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_998, undefined, t115844, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_54433, SITE(78341)))) {
(void)({ const Value t115848 = TX(6696); set(self, NM(519), t115848, SITE(78342)); t115848; });
}
}
Value q2_54440 = made(SHAPE(1415), {s2_54428, get(self, NM(853), SITE(78343)), get(self, NM(602), SITE(78344))});
if (less(V3_54437, Value(0.0), 1)) {
(void)({ Value t115850 = ({ Value t115849 = G.YARD_1002; element(t115849, get(self, NM(519), SITE(78345))); }); double t115851 = (num(v_54429) * num(dt_54430)); f756(q2_54440, t115850, Value(t115851), V3_54437, len2_54431, Value(5.0), tightest_54439); });
}
(void)({ const Value t115852 = get(q2_54440, NM(853), SITE(78346)); set(self, NM(853), t115852, SITE(78347)); t115852; });
(void)({ const Value t115853 = get(q2_54440, NM(602), SITE(78348)); set(self, NM(602), t115853, SITE(78349)); t115853; });
return Value(({ Value t115854 = get(self, NM(853), SITE(78350)); (num(t115854) - num(get(G.STOP_674, NM(854), SITE(78351)))); }));
}
// function 30955
Value w8417(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54850 = c.fn->held_()[0]; const Value u_54851 = c.fn->held_()[1];  Value v_54852 = c[0]; Value q2_54853 = c[1]; 
return add(v_54852, Value(({ double t117362 = (num(element(b_54850, q2_54853)) - num(v_54852)); (t117362 * num(({ const Value t117361[] = {u_54851}; call(G.clamp4_222, undefined, t117361, uint32_t(1)); }))); })));
}
// busker 31311
Value w8436(const Call& c) { (void)c;     Value o_54931 = c[0]; 
return Value(function(w8437, "", 1, {o_54931}, 0));
}
// function 35824
static Sleeper g8517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55163 = c[0]; 
Value l_55164 = listed({({ const Value t119088 = S37_55163; ({ const Value t119089[] = {TX(684), TX(12)}; invoke(t119088, NM(920), SITE(80994), t119089, uint32_t(2)); }); }), ({ const Value t119090 = S37_55163; ({ const Value t119091[] = {TX(684), TX(12)}; invoke(t119090, NM(920), SITE(80995), t119091, uint32_t(2)); }); })});
(void)({ const Value t119092 = element(l_55164, 1.0); const Value t119094 = get(t119092, NM(7), SITE(80996)); const double t119095 = (num(t119094) - 1.2); set(t119092, NM(7), Value(t119095), SITE(80997)); t119095; });
(void)(co_await Each{({ const Value t119096 = S37_55163; ({ Arr* t119097 = array(1); spread(t119097, ({ const Value t119098 = l_55164; ({ const Value t119099[] = {Value(function(w8518, "", 2, {S37_55163}, 2))}; invoke(t119098, NM(16), SITE(80998), t119099, uint32_t(1)); }); })); const Value t119097r = invoke(t119096, NM(270), SITE(80999), t119097->a, uint32_t(t119097->n)); keep(t119097); t119097r; }); })});
for (Walk t119100(listed({TX(730), TX(1054), ({ const Value t119101 = S37_55163; ({ const Value t119102[] = {TX(1040), TX(1035)}; invoke(t119101, NM(919), SITE(81000), t119102, uint32_t(2)); }); }), TX(730)})); t119100.next();) { Value p_55167 = t119100.now();
(void)(co_await Each{({ const Value t119103 = S37_55163; ({ Arr* t119104 = array(1); spread(t119104, ({ const Value t119105 = l_55164; ({ const Value t119106[] = {Value(function(w8519, "", 1, {p_55167}, 2))}; invoke(t119105, NM(16), SITE(81001), t119106, uint32_t(1)); }); })); const Value t119104r = invoke(t119103, NM(270), SITE(81002), t119104->a, uint32_t(t119104->n)); keep(t119104); t119104r; }); })});
}
(void)(co_await Each{({ const Value t119107 = S37_55163; ({ Arr* t119108 = array(1); spread(t119108, ({ const Value t119109 = l_55164; ({ const Value t119110[] = {Value(function(w8520, "", 1, {}, 2))}; invoke(t119109, NM(16), SITE(81003), t119110, uint32_t(1)); }); })); const Value t119108r = invoke(t119107, NM(270), SITE(81004), t119108->a, uint32_t(t119108->n)); keep(t119108); t119108r; }); })});
co_return undefined;
}
Value w8517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35959
static Sleeper g8532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55201 = c[0]; 
Value n3_55202 = ({ const Value t119395 = S37_55201; ({ const Value t119396[] = {Value(2.0), Value(3.0)}; invoke(t119395, NM(919), SITE(81201), t119396, uint32_t(2)); }); }); Value l_55203 = Value(array());
{ double i_55204 = 0.0;
for (; less(Value(i_55204), n3_55202, 0); (i_55204 = (i_55204 + 1.0))) {
{
Value a2_55205 = ({ const Value t119398 = S37_55201; ({ const Value t119399[] = {({ const Value t119400 = S37_55201; ({ const Value t119401[] = {TX(718), TX(886), TX(672)}; invoke(t119400, NM(919), SITE(81202), t119401, uint32_t(3)); }); }), TX(12)}; invoke(t119398, NM(920), SITE(81203), t119399, uint32_t(2)); }); });
(void)({ const Value t119402 = a2_55205; const Value t119404 = get(t119402, NM(7), SITE(81204)); const double t119405 = (num(t119404) - (i_55204 * 0.8)); set(t119402, NM(7), Value(t119405), SITE(81205)); t119405; });
(void)({ const Value t119406 = l_55203; ({ const Value t119407[] = {a2_55205}; invoke(t119406, NM(2), SITE(81206), t119407, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t119408 = S37_55201; ({ Arr* t119409 = array(1); spread(t119409, ({ const Value t119410 = l_55203; ({ const Value t119411[] = {Value(function(w8533, "", 2, {S37_55201}, 2))}; invoke(t119410, NM(16), SITE(81207), t119411, uint32_t(1)); }); })); const Value t119409r = invoke(t119408, NM(270), SITE(81208), t119409->a, uint32_t(t119409->n)); keep(t119409); t119409r; }); })});
(void)({ const Value t119412 = l_55203; ({ const Value t119413[] = {Value(function(w8534, "", 1, {}, 2))}; invoke(t119412, NM(21), SITE(81209), t119413, uint32_t(1)); }); });
{ double i_55209 = 0.0;
for (; (i_55209 < 3.0); (i_55209 = (i_55209 + 1.0))) {
{
(void)(co_await Each{({ const Value t119415 = S37_55201; ({ Arr* t119416 = array(2); t119416->push(({ const Value t119417 = element(l_55203, 0.0); ({ const Value t119418[] = {TX(991), Value(2.6), made(SHAPE(104), {TX(59)})}; invoke(t119417, NM(922), SITE(81210), t119418, uint32_t(3)); }); })); spread(t119416, ({ const Value t119421 = ({ const Value t119419 = l_55203; ({ const Value t119420[] = {Value(1.0)}; invoke(t119419, NM(211), SITE(81211), t119420, uint32_t(1)); }); }); ({ const Value t119422[] = {Value(function(w8535, "", 1, {S37_55201}, 2))}; invoke(t119421, NM(16), SITE(81212), t119422, uint32_t(1)); }); })); const Value t119416r = invoke(t119415, NM(270), SITE(81213), t119416->a, uint32_t(t119416->n)); keep(t119416); t119416r; }); })});
if (truthy(({ const Value t119423 = S37_55201; ({ const Value t119424[] = {Value(0.5)}; invoke(t119423, NM(221), SITE(81214), t119424, uint32_t(1)); }); }))) {
(void)({ const Value t119425 = S37_55201; ({ const Value t119426[] = {TX(933), Value((-20.0)), element(l_55203, 0.0)}; invoke(t119425, NM(902), SITE(81215), t119426, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t119427 = element(l_55203, 0.0); ({ const Value t119428[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t119427, NM(922), SITE(81216), t119428, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119429 = S37_55201; ({ Arr* t119430 = array(1); spread(t119430, ({ const Value t119431 = l_55203; ({ const Value t119432[] = {Value(function(w8536, "", 1, {}, 2))}; invoke(t119431, NM(16), SITE(81217), t119432, uint32_t(1)); }); })); const Value t119430r = invoke(t119429, NM(270), SITE(81218), t119430->a, uint32_t(t119430->n)); keep(t119430); t119430r; }); })});
co_return undefined;
}
Value w8532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36128
static Sleeper g8556(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55262 = c[0]; 
Value a2_55263 = ({ const Value t119738 = S37_55262; ({ const Value t119739[] = {TX(944), TX(12)}; invoke(t119738, NM(920), SITE(81441), t119739, uint32_t(2)); }); }); Value b_55264 = ({ const Value t119740 = S37_55262; ({ const Value t119741[] = {({ const Value t119742 = S37_55262; ({ const Value t119743[] = {TX(721), TX(672), TX(718)}; invoke(t119742, NM(919), SITE(81442), t119743, uint32_t(3)); }); }), TX(9)}; invoke(t119740, NM(920), SITE(81443), t119741, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119744 = S37_55262; ({ const Value t119745[] = {({ const Value t119746 = a2_55263; ({ const Value t119747[] = {Value((num(get(S37_55262, NM(7), SITE(81444))) - 2.0)), get(S37_55262, NM(108), SITE(81445))}; invoke(t119746, NM(918), SITE(81446), t119747, uint32_t(2)); }); }), ({ const Value t119748 = b_55264; ({ const Value t119749[] = {add(get(S37_55262, NM(7), SITE(81447)), Value(2.0)), get(S37_55262, NM(108), SITE(81448))}; invoke(t119748, NM(918), SITE(81449), t119749, uint32_t(2)); }); })}; invoke(t119744, NM(270), SITE(81450), t119745, uint32_t(2)); }); })});
{ double i_55265 = 0.0;
for (; (i_55265 < 5.0); (i_55265 = (i_55265 + 1.0))) {
{
const Value t119751 = listOf((truthy(double(i32(i_55265) & i32(1.0))) ? listed({b_55264, a2_55263}) : listed({a2_55263, b_55264}))); Value p_55266 = element(t119751, 0.0); Value q2_55267 = element(t119751, 1.0);
(void)(co_await Each{({ const Value t119752 = p_55266; ({ const Value t119753[] = {TX(788), Value(1.0), made(SHAPE(183), {Value((equal(p_55266, a2_55263) ? 1.0 : (-1.0)))})}; invoke(t119752, NM(922), SITE(81451), t119753, uint32_t(3)); }); })});
Value s2_55268 = ({ const Value t119754 = S37_55262; ({ const Value t119755[] = {TX(945), get(p_55266, NM(7), SITE(81452)), get(S37_55262, NM(108), SITE(81453)), made(SHAPE(1435), {Value(true)})}; invoke(t119754, NM(927), SITE(81454), t119755, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119756 = p_55266; ({ const Value t119757[] = {TX(935), Value(1.0)}; invoke(t119756, NM(922), SITE(81455), t119757, uint32_t(2)); }); })});
(void)({ const bool t119758 = false; set(s2_55268, NM(952), Value(t119758), SITE(81456)); t119758; });
double t_55269 = 0.0;
while ((t_55269 < 1.0)) {
{
(void)(t_55269 = ({ double t119759 = t_55269; (t119759 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t119763 = ({ Value t119762 = get(p_55266, NM(7), SITE(81457)); add(t119762, Value(({ double t119761 = ({ Value t119760 = get(q2_55267, NM(7), SITE(81458)); (num(t119760) - num(get(p_55266, NM(7), SITE(81459)))); }); (t119761 * t_55269); }))); }); set(s2_55268, NM(7), t119763, SITE(81460)); t119763; });
(void)({ const double t119766 = ({ double t119765 = (1.2 + ({ double t119764 = (1.4 * t_55269); (t119764 * (1.0 - t_55269)); })); (t119765 - (0.3 * t_55269)); }); set(s2_55268, NM(635), Value(t119766), SITE(81461)); t119766; });
}
}
(void)({ const bool t119767 = true; set(s2_55268, NM(928), Value(t119767), SITE(81462)); t119767; });
if (truthy(({ const Value t119768 = S37_55262; ({ const Value t119769[] = {Value(0.6)}; invoke(t119768, NM(221), SITE(81463), t119769, uint32_t(1)); }); }))) {
{
(void)({ const Value t119770 = S37_55262; ({ const Value t119771[] = {TX(958), Value((-18.0)), p_55266}; invoke(t119770, NM(902), SITE(81464), t119771, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119772 = q2_55267; ({ const Value t119773[] = {(truthy(({ const Value t119774 = S37_55262; ({ const Value t119775[] = {Value(0.3)}; invoke(t119774, NM(221), SITE(81465), t119775, uint32_t(1)); }); })) ? TX(1005) : TX(686)), Value(1.8)}; invoke(t119772, NM(922), SITE(81466), t119773, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t119776 = S37_55262; ({ const Value t119777[] = {({ const Value t119778 = a2_55263; ({ const Value t119779[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119778, NM(924), SITE(81467), t119779, uint32_t(2)); }); }), ({ const Value t119780 = b_55264; ({ const Value t119781[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119780, NM(924), SITE(81468), t119781, uint32_t(2)); }); })}; invoke(t119776, NM(270), SITE(81469), t119777, uint32_t(2)); }); })});
co_return undefined;
}
Value w8556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36271
Value w8568(const Call& c) { (void)c;   const Value S37_55297 = c.fn->held_()[0];  Value a2_55302 = c[0]; Value i_55303 = c[1]; 
return ({ const Value t120057 = a2_55302; ({ const Value t120058[] = {Value(({ double t120059 = (num(get(S37_55297, NM(7), SITE(81659))) - 1.6); (t120059 + (num(i_55303) * 0.75)); })), ({ Value t120060 = get(S37_55297, NM(108), SITE(81660)); add(t120060, Value((0.05 * double(i32(num(i_55303)) & i32(1.0))))); })}; invoke(t120057, NM(918), SITE(81661), t120058, uint32_t(2)); }); });
}
// table 37739
Value w8667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55639 = c[0]; Value t121270 = c[1]; if (t121270.undef()) t121270 = Value(0.0); Value x_55640 = t121270; 
Value F6_55641 = ({ const Value t121272 = ({ const Value t121271 = get(self, NM(1547), SITE(82727)); truthy(t121271) ? t121271 : Value(array()); }); ({ const Value t121273[] = {Value(function(w8668, "", 1, {}, 2))}; invoke(t121272, NM(52), SITE(82728), t121273, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_55641, SITE(82729))) || ((!truthy(get(get(S37_55639, NM(890), SITE(82730)), NM(94), SITE(82731))) && less(lengthOf(F6_55641, SITE(82732)), Value(2.0), 0)) && !truthy(get(self, NM(1735), SITE(82733)))))) {
return null;
}
Value t_55642 = element(({ const Value t121274 = F6_55641; ({ const Value t121275[] = {Value(function(w8669, "", 2, {x_55640}, 2))}; invoke(t121274, NM(67), SITE(82734), t121275, uint32_t(1)); }); }), 0.0);
(void)({ const Value t121276 = S37_55639; set(t_55642, NM(1506), t121276, SITE(82735)); t121276; });
return t_55642;
}
// covered 38234
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value K_55999 = c[0]; Value a2_56000 = c[1]; Value x_56001 = c[2]; Value y_56002 = c[3]; Value m3_56003 = c[4]; Value t_56004 = c[5]; Value line8_56005 = c[6]; 
Value P14_56006 = ({ const Value t122068[] = {K_55999, a2_56000, x_56001, y_56002, m3_56003, line8_56005}; call(G.pen2_1186, undefined, t122068, uint32_t(6)); }); double u_56007 = (truthy(get(a2_56000, NM(204), SITE(83404))) ? 0.75 : 0.22);
(void)({ const Value t122069 = P14_56006; ({ const Value t122070[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6792), ({ const Value t122071 = Value((u_56007 * 0.3)); ({ const Value t122072[] = {Value(3.0)}; invoke(t122071, NM(174), SITE(83405), t122072, uint32_t(1)); }); }), TX(21)})}; invoke(t122069, NM(248), SITE(83406), t122070, uint32_t(5)); }); });
(void)({ const Value t122073 = P14_56006; ({ const Value t122074[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t122075[] = {TX(6793)}; call(t_56004, undefined, t122075, uint32_t(1)); })}; invoke(t122073, NM(278), SITE(83407), t122074, uint32_t(2)); }); });
(void)({ const Value t122076 = P14_56006; ({ const Value t122077[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t122078[] = {TX(6794)}; call(t_56004, undefined, t122078, uint32_t(1)); }), Value(0.02)}; invoke(t122076, NM(48), SITE(83408), t122077, uint32_t(3)); }); });
(void)({ const Value t122079 = P14_56006; ({ const Value t122080[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122081[] = {TX(6794)}; call(t_56004, undefined, t122081, uint32_t(1)); }), Value(0.02)}; invoke(t122079, NM(48), SITE(83409), t122080, uint32_t(3)); }); });
(void)({ const Value t122082 = P14_56006; ({ const Value t122083[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6795), ({ const Value t122084 = Value(u_56007); ({ const Value t122085[] = {Value(2.0)}; invoke(t122084, NM(174), SITE(83410), t122085, uint32_t(1)); }); }), TX(21)}), Value(0.035)}; invoke(t122082, NM(48), SITE(83411), t122083, uint32_t(3)); }); });
return undefined;
}
// function 38673
Value w8833(const Call& c) { (void)c;   const Value K_56497 = c.fn->held_()[0];  Value g_56498 = c[0]; 
return made(SHAPE(1480), {get(g_56498, NM(108), SITE(83910)), g_56498, Value(function(w8834, "draw", 0, {K_56497, g_56498}, 2))});
}
// biplane 38859
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56531 = c[0]; Value x_56532 = c[1]; Value y_56533 = c[2]; Value m3_56534 = c[3]; Value d_56535 = c[4]; Value o_56536 = c[5]; 
double k_56537 = Jmax(num(m3_56534), 0.8);
(void)({ const Value t123056 = c2_56531; invoke(t123056, NM(31), SITE(84040), nullptr, uint32_t(0)); });
(void)({ const Value t123057 = c2_56531; ({ const Value t123058[] = {x_56532, y_56533}; invoke(t123057, NM(180), SITE(84041), t123058, uint32_t(2)); }); });
(void)({ const Value t123059 = c2_56531; ({ const Value t123060[] = {Value((num(d_56535) * k_56537)), Value(k_56537)}; invoke(t123059, NM(155), SITE(84042), t123060, uint32_t(2)); }); });
(void)({ const Value t123061 = get(o_56536, NM(239), SITE(84043)); set(c2_56531, NM(158), t123061, SITE(84044)); t123061; });
(void)({ const double t123062 = (0.7 / k_56537); set(c2_56531, NM(162), Value(t123062), SITE(84045)); t123062; });
(void)({ const Value t123063 = get(o_56536, NM(239), SITE(84046)); set(c2_56531, NM(25), t123063, SITE(84047)); t123063; });
(void)({ const Value t123064 = c2_56531; invoke(t123064, NM(159), SITE(84048), nullptr, uint32_t(0)); });
(void)({ const Value t123065 = c2_56531; ({ const Value t123066[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU20_1192)}; invoke(t123065, NM(175), SITE(84049), t123066, uint32_t(5)); }); });
(void)({ const Value t123067 = c2_56531; invoke(t123067, NM(161), SITE(84050), nullptr, uint32_t(0)); });
(void)({ const Value t123068 = c2_56531; invoke(t123068, NM(159), SITE(84051), nullptr, uint32_t(0)); });
(void)({ const Value t123069 = c2_56531; ({ const Value t123070[] = {Value(1.9), Value(0.5)}; invoke(t123069, NM(166), SITE(84052), t123070, uint32_t(2)); }); });
(void)({ const Value t123071 = c2_56531; ({ const Value t123072[] = {Value(1.5), Value(1.5)}; invoke(t123071, NM(165), SITE(84053), t123072, uint32_t(2)); }); });
(void)({ const Value t123073 = c2_56531; ({ const Value t123074[] = {Value(1.0), Value(0.5)}; invoke(t123073, NM(165), SITE(84054), t123074, uint32_t(2)); }); });
(void)({ const Value t123075 = c2_56531; invoke(t123075, NM(163), SITE(84055), nullptr, uint32_t(0)); });
(void)({ const Value t123078 = ({ const Value t123076 = o_56536; ({ const Value t123077[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t123076, NM(173), SITE(84056), t123077, uint32_t(1)); }); }); set(c2_56531, NM(25), t123078, SITE(84057)); t123078; });
(void)({ const Value t123079 = c2_56531; invoke(t123079, NM(159), SITE(84058), nullptr, uint32_t(0)); });
(void)({ const Value t123080 = c2_56531; ({ const Value t123081[] = {Value(2.9), Value((-0.5))}; invoke(t123080, NM(166), SITE(84059), t123081, uint32_t(2)); }); });
(void)({ const Value t123082 = c2_56531; ({ const Value t123083[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t123082, NM(212), SITE(84060), t123083, uint32_t(4)); }); });
(void)({ const Value t123084 = c2_56531; ({ const Value t123085[] = {Value(0.5), Value(0.6)}; invoke(t123084, NM(165), SITE(84061), t123085, uint32_t(2)); }); });
(void)({ const Value t123086 = c2_56531; ({ const Value t123087[] = {Value((-3.5)), Value(0.1)}; invoke(t123086, NM(165), SITE(84062), t123087, uint32_t(2)); }); });
(void)({ const Value t123088 = c2_56531; ({ const Value t123089[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t123088, NM(212), SITE(84063), t123089, uint32_t(4)); }); });
(void)({ const Value t123090 = c2_56531; ({ const Value t123091[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t123090, NM(212), SITE(84064), t123091, uint32_t(4)); }); });
(void)({ const Value t123092 = c2_56531; ({ const Value t123093[] = {Value((-0.7)), Value((-0.5))}; invoke(t123092, NM(165), SITE(84065), t123093, uint32_t(2)); }); });
(void)({ const Value t123094 = c2_56531; ({ const Value t123095[] = {Value((-0.4)), Value((-0.35))}; invoke(t123094, NM(165), SITE(84066), t123095, uint32_t(2)); }); });
(void)({ const Value t123096 = c2_56531; ({ const Value t123097[] = {Value(0.1), Value((-0.5))}; invoke(t123096, NM(165), SITE(84067), t123097, uint32_t(2)); }); });
(void)({ const Value t123098 = c2_56531; invoke(t123098, NM(164), SITE(84068), nullptr, uint32_t(0)); });
(void)({ const Value t123099 = c2_56531; invoke(t123099, NM(161), SITE(84069), nullptr, uint32_t(0)); });
(void)({ const Value t123100 = c2_56531; invoke(t123100, NM(163), SITE(84070), nullptr, uint32_t(0)); });
(void)({ const Value t123101 = c2_56531; invoke(t123101, NM(159), SITE(84071), nullptr, uint32_t(0)); });
(void)({ const Value t123102 = c2_56531; ({ const Value t123103[] = {Value(0.9), Value((-1.6))}; invoke(t123102, NM(166), SITE(84072), t123103, uint32_t(2)); }); });
(void)({ const Value t123104 = c2_56531; ({ const Value t123105[] = {Value(0.8), Value(0.5)}; invoke(t123104, NM(165), SITE(84073), t123105, uint32_t(2)); }); });
(void)({ const Value t123106 = c2_56531; ({ const Value t123107[] = {Value(2.0), Value((-1.6))}; invoke(t123106, NM(166), SITE(84074), t123107, uint32_t(2)); }); });
(void)({ const Value t123108 = c2_56531; ({ const Value t123109[] = {Value(1.7), Value(0.5)}; invoke(t123108, NM(165), SITE(84075), t123109, uint32_t(2)); }); });
(void)({ const Value t123110 = c2_56531; ({ const Value t123111[] = {Value(2.0), Value((-1.6))}; invoke(t123110, NM(166), SITE(84076), t123111, uint32_t(2)); }); });
(void)({ const Value t123112 = c2_56531; ({ const Value t123113[] = {Value(0.8), Value(0.5)}; invoke(t123112, NM(165), SITE(84077), t123113, uint32_t(2)); }); });
(void)({ const Value t123114 = c2_56531; invoke(t123114, NM(163), SITE(84078), nullptr, uint32_t(0)); });
(void)({ const Value t123115 = c2_56531; ({ const Value t123116[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t123115, NM(44), SITE(84079), t123116, uint32_t(4)); }); });
(void)({ const Value t123117 = c2_56531; ({ const Value t123118[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t123117, NM(44), SITE(84080), t123118, uint32_t(4)); }); });
(void)({ const Value t123119 = get(o_56536, NM(239), SITE(84081)); set(c2_56531, NM(25), t123119, SITE(84082)); t123119; });
(void)({ const Value t123120 = c2_56531; invoke(t123120, NM(159), SITE(84083), nullptr, uint32_t(0)); });
(void)({ const Value t123121 = c2_56531; ({ const Value t123122[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU20_1192)}; invoke(t123121, NM(175), SITE(84084), t123122, uint32_t(5)); }); });
(void)({ const Value t123123 = c2_56531; invoke(t123123, NM(161), SITE(84085), nullptr, uint32_t(0)); });
(void)({ const double t123124 = 0.5; set(c2_56531, NM(45), Value(t123124), SITE(84086)); t123124; });
(void)({ const Value t123125 = c2_56531; invoke(t123125, NM(159), SITE(84087), nullptr, uint32_t(0)); });
(void)({ const Value t123126 = c2_56531; ({ const Value t123127[] = {Value(3.15), Value((-1.1))}; invoke(t123126, NM(166), SITE(84088), t123127, uint32_t(2)); }); });
(void)({ const Value t123128 = c2_56531; ({ const Value t123129[] = {Value(3.15), Value(1.1)}; invoke(t123128, NM(165), SITE(84089), t123129, uint32_t(2)); }); });
(void)({ const Value t123130 = c2_56531; invoke(t123130, NM(163), SITE(84090), nullptr, uint32_t(0)); });
(void)({ const double t123131 = 1.0; set(c2_56531, NM(45), Value(t123131), SITE(84091)); t123131; });
(void)({ const Value t123132 = c2_56531; invoke(t123132, NM(38), SITE(84092), nullptr, uint32_t(0)); });
return undefined;
}
// function 39868
Value w8870(const Call& c) { (void)c;   const Value q2_56707 = c.fn->held_()[0]; const Value a2_56712 = c.fn->held_()[1]; const Value b_56713 = c.fn->held_()[2]; const Value K_56691 = c.fn->held_()[3]; const double T4_56718 = num(c.fn->held_()[4]);  Value x_56721 = c[0]; Value y_56722 = c[1]; 
return Value(({ double t123612 = f8869(x_56721, q2_56707, a2_56712, b_56713, K_56691, T4_56718); (t123612 - f8869(y_56722, q2_56707, a2_56712, b_56713, K_56691, T4_56718)); }));
}
// at 40072
Value w8885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t123682 = get(self, NM(554), SITE(84586)); element(t123682, (num(lengthOf(get(self, NM(554), SITE(84587)), SITE(84588))) - 1.0)); });
}
// blur 40912
Value w8899(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56819 = c[0]; Value n3_56820 = c[1]; Value r_56821 = c[2]; 
if (less(r_56821, Value(1.0), 0)) {
return a2_56819;
}
Value b_56822 = ({ const Value t123758[] = {n3_56820}; construct(global(NM(510), SITE(84619)), t123758, uint32_t(1)); }); double w_56823 = ((2.0 * num(r_56821)) + 1.0);
{ double p_56824 = 0.0;
for (; (p_56824 < 3.0); (p_56824 = (p_56824 + 1.0))) {
{
Value s2_56825 = Value(0.0);
{ double i_56826 = (-num(r_56821));
for (; less(Value(i_56826), r_56821, 2); (i_56826 = (i_56826 + 1.0))) {
(void)(s2_56825 = ({ Value t123762 = s2_56825; add(t123762, element(a2_56819, ({ const Value t123761[] = {Value(i_56826), Value(0.0), Value((num(n3_56820) - 1.0))}; call(G.clamp7_1234, undefined, t123761, uint32_t(3)); }))); }));
} }
{ double i_56827 = 0.0;
for (; less(Value(i_56827), n3_56820, 0); (i_56827 = (i_56827 + 1.0))) {
{
(void)({ double t123765 = i_56827; ({ const double t123764 = (num(s2_56825) / w_56823); put(b_56822, Value(t123765), Value(t123764)); t123764; }); });
(void)(s2_56825 = ({ Value t123768 = s2_56825; add(t123768, Value(({ Value t123767 = element(a2_56819, ({ double t123766 = (num(n3_56820) - 1.0); Jmin(t123766, num(add(add(Value(i_56827), r_56821), Value(1.0)))); })); (num(t123767) - num(element(a2_56819, Jmax(0.0, (i_56827 - num(r_56821)))))); }))); }));
}
} }
(void)({ const Value t123769 = a2_56819; ({ const Value t123770[] = {b_56822}; invoke(t123769, NM(179), SITE(84620), t123770, uint32_t(1)); }); });
}
} }
return a2_56819;
}
// PEAK 44612
Value w8962(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124337 = G.peak2_1306; if (t124337.none()) { t124337 = ({ const Value t124338[] = {TX(6920)}; call(G.make3_1298, undefined, t124338, uint32_t(1)); }); G.peak2_1306 = t124337; } t124337; });
}
// plant 46194
Value w9078(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1549;
}
// torquecase 46203
Value w9087(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1551;
}
// function 46531
Value w9164(const Call& c) { (void)c;   const Value area5_57405 = c.fn->held_()[0]; const Value rubble2_57494 = c.fn->held_()[1]; const Value out10_57396 = c.fn->held_()[2];  Value p_57561 = c[0]; 
return f9138(p_57561, rubble2_57494, made(SHAPE(196), {Value(1.4)}), out10_57396);
}
// S5 46689
Value w9195(const Call& c) { (void)c;     Value t_57721 = c[0]; 
return Value(({ double t125531 = (num(t_57721) * num(t_57721)); (t125531 * (3.0 - (2.0 * num(t_57721)))); }));
}
// make6 47951
Value w9280(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_58400 = c.fn->held_()[0]; const Value cw_58401 = c.fn->held_()[1]; const Value ch2_58402 = c.fn->held_()[2]; const Value seed2_58403 = c.fn->held_()[3]; const Value p_58404 = c.fn->held_()[4];  Value key8_58411 = c[0]; Value ph_58412 = c[1]; 
Value q3_58413 = made(SHAPE(1539), {key8_58411, kind3_58400, cw_58401, ch2_58402, seed2_58403, p_58404, null, null, ph_58412, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t126507 = G.LOOK5_1429; element(t126507, element(G.KIN2_1430, kind3_58400)); })});
(void)({ const Value t126508 = get(self, NM(440), SITE(85702)); ({ const Value t126509[] = {key8_58411, q3_58413}; invoke(t126508, NM(179), SITE(85703), t126509, uint32_t(2)); }); });
return q3_58413;
}
// ink 48168
Value w9290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58455 = c[0]; 
const Value t126713 = get(q2_58455, NM(271), SITE(85990)); needObject(t126713); Value L3_58456 = get(t126713, NM(171), SITE(85991)); Value X_58457 = get(t126713, NM(83), SITE(85992)); Value t_58458 = get(t126713, NM(122), SITE(85993)); Value lay3_58459 = get(t126713, NM(1193), SITE(85994)); Value K_58460 = get(t126713, NM(988), SITE(85995)); Value grim_58461 = get(t126713, NM(1202), SITE(85996)); Value haze2_58462 = get(t126713, NM(365), SITE(85997)); Value k_58463 = get(q2_58455, NM(841), SITE(85998)); Value el2_58464 = get(L3_58456, NM(324), SITE(85999)); const Value t126716 = listOf(({ const Value t126714 = L3_58456; ({ const Value t126715[] = {X_58457, Value((std::atan(num(t_58458)) / G.RAD4_1415)), lay3_58459}; invoke(t126714, NM(186), SITE(86000), t126715, uint32_t(3)); }); })); Value under12_58465 = element(t126716, 0.0); Value rim4_58466 = element(t126716, 1.0); Value sky2_58467 = ({ const Value t126717 = L3_58456; ({ const Value t126718[] = {X_58457, Value((std::atan(num(t_58458)) / G.RAD4_1415))}; invoke(t126717, NM(321), SITE(86001), t126718, uint32_t(2)); }); }); const Value t126719 = K_58460; needObject(t126719); Value mixc16_58468 = get(t126719, NM(234), SITE(86002)); double cover3_58469 = ({ Value t126725 = ({ const Value t126720 = get(get(K_58460, NM(120), SITE(86003)), NM(186), SITE(86004)); truthy(t126720) ? t126720 : Value(0.0); }); (num(t126725) * (1.0 - (0.5 * num(({ const Value t126721[] = {({ Value t126723; t126723 = ({ const Value t126724 = get(self, NM(90), SITE(86005)); if (t126724.none()) goto L126722; get(t126724, NM(95), SITE(86006)); }); L126722: t126723; })}; call(G.openOf_1411, undefined, t126721, uint32_t(1)); }))))); }); Value deck4_58470 = ({ const Value t126726[] = {Value(cover3_58469), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t126726, uint32_t(3)); });
(void)({ Value t126728 = get(self, NM(2870), SITE(86008)); ({ const Value t126727 = get(L3_58456, NM(115), SITE(86007)); set(t126728, NM(115), t126727, SITE(86009)); t126727; }); });
double sun_58471 = ({ double t126732 = ({ double t126731 = ({ Value t126730 = ({ const Value t126729[] = {el2_58464, Value(1.0), Value(15.0)}; call(G.ease_225, undefined, t126729, uint32_t(3)); }); (num(t126730) * (1.0 - num(get(L3_58456, NM(1147), SITE(86010))))); }); (t126731 * (1.0 - (0.62 * num(deck4_58470)))); }); (t126732 * (1.0 - (0.6 * num(grim_58461)))); }); double low9_58472 = ({ Value t126735 = ({ const Value t126733[] = {el2_58464, Value((-9.0)), Value((-2.0))}; call(G.ease_225, undefined, t126733, uint32_t(3)); }); (num(t126735) * (1.0 - num(({ const Value t126734[] = {el2_58464, Value(5.0), Value(16.0)}; call(G.ease_225, undefined, t126734, uint32_t(3)); })))); });
Value lit6_58473 = ({ const Value t126736[] = {rim4_58466, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_58463, NM(332), SITE(86011))) * sun_58471))}; call(mixc16_58468, undefined, t126736, uint32_t(3)); }); Value shade8_58474 = ({ const Value t126737[] = {({ const Value t126738[] = {under12_58465, sky2_58467, Value(0.35)}; call(mixc16_58468, undefined, t126738, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t126739 = ((0.34 * num(get(L3_58456, NM(263), SITE(86012)))) * (1.0 - low9_58472)); (t126739 * (equal(k_58463, get(G.LOOK5_1429, NM(2880), SITE(86013))) ? 0.3 : 1.0)); }))}; call(mixc16_58468, undefined, t126737, uint32_t(3)); }); Value mid5_58475 = ({ const Value t126740[] = {under12_58465, lit6_58473, Value(0.52)}; call(mixc16_58468, undefined, t126740, uint32_t(3)); });
if ((less(get(L3_58456, NM(326), SITE(86014)), Value(0.0), 1) && !equal(k_58463, get(G.LOOK5_1429, NM(2880), SITE(86015))))) {
(void)(shade8_58474 = ({ const Value t126741[] = {shade8_58474, get(L3_58456, NM(78), SITE(86016)), Value((0.42 * num(get(L3_58456, NM(326), SITE(86017)))))}; call(mixc16_58468, undefined, t126741, uint32_t(3)); }));
}
if (less(grim_58461, Value(0.0), 1)) {
{
(void)(shade8_58474 = ({ const Value t126742[] = {shade8_58474, ({ const Value t126743[] = {get(L3_58456, NM(78), SITE(86018)), get(L3_58456, NM(13), SITE(86019)), Value(0.5)}; call(mixc16_58468, undefined, t126743, uint32_t(3)); }), Value((0.62 * num(grim_58461)))}; call(mixc16_58468, undefined, t126742, uint32_t(3)); }));
(void)(mid5_58475 = ({ const Value t126744[] = {mid5_58475, shade8_58474, Value((0.55 * num(grim_58461)))}; call(mixc16_58468, undefined, t126744, uint32_t(3)); }));
(void)(lit6_58473 = ({ const Value t126745[] = {lit6_58473, mid5_58475, Value((0.3 * num(grim_58461)))}; call(mixc16_58468, undefined, t126745, uint32_t(3)); }));
}
}
if (equal(get(q2_58455, NM(56), SITE(86020)), TX(1604))) {
{
(void)(shade8_58474 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_58475 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_58473 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_58455, NM(56), SITE(86021)), TX(1593))) {
{
Value base10_58488 = ({ const Value t126746[] = {({ const Value t126747[] = {get(L3_58456, NM(274), SITE(86022)), get(L3_58456, NM(337), SITE(86023)), Value((0.4 * (1.0 - num(({ const Value t126748[] = {el2_58464, Value((-2.0)), Value(5.0)}; call(G.ease_225, undefined, t126748, uint32_t(3)); })))))}; call(mixc16_58468, undefined, t126747, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_58456, NM(263), SITE(86024))))))}; call(mixc16_58468, undefined, t126746, uint32_t(3)); });
(void)(shade8_58474 = ({ const Value t126749[] = {base10_58488, get(L3_58456, NM(337), SITE(86025)), Value(0.35)}; call(mixc16_58468, undefined, t126749, uint32_t(3)); }));
(void)(mid5_58475 = base10_58488);
(void)(lit6_58473 = ({ const Value t126750[] = {base10_58488, rim4_58466, Value(0.3)}; call(mixc16_58468, undefined, t126750, uint32_t(3)); }));
}
}
if ((equal(k_58463, get(G.LOOK5_1429, NM(2881), SITE(86026))) && equal(lay3_58459, Value(0.0)))) {
{
double gone2_58489 = ({ Value t126753 = ({ const Value t126751[] = {Value((-num(el2_58464))), Value(0.3), Value(2.2)}; call(G.ease_225, undefined, t126751, uint32_t(3)); }); (num(t126753) * (1.0 - num(({ const Value t126752[] = {Value((-num(el2_58464))), Value(6.0), Value(10.0)}; call(G.ease_225, undefined, t126752, uint32_t(3)); })))); }); Value blue2_58490 = ({ const Value t126754[] = {({ const Value t126755[] = {sky2_58467, get(L3_58456, NM(13), SITE(86027)), Value(0.55)}; call(mixc16_58468, undefined, t126755, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc16_58468, undefined, t126754, uint32_t(3)); });
if ((gone2_58489 > 0.0)) {
{
(void)(shade8_58474 = ({ const Value t126756[] = {shade8_58474, blue2_58490, Value((0.82 * gone2_58489))}; call(mixc16_58468, undefined, t126756, uint32_t(3)); }));
(void)(mid5_58475 = ({ const Value t126757[] = {mid5_58475, blue2_58490, Value((0.7 * gone2_58489))}; call(mixc16_58468, undefined, t126757, uint32_t(3)); }));
(void)(lit6_58473 = ({ const Value t126758[] = {lit6_58473, blue2_58490, Value((0.34 * gone2_58489))}; call(mixc16_58468, undefined, t126758, uint32_t(3)); }));
}
}
}
}
if (equal(k_58463, get(G.LOOK5_1429, NM(2882), SITE(86028)))) {
{
double dusk4_58491 = (low9_58472 * (1.0 - num(get(L3_58456, NM(326), SITE(86029)))));
(void)(shade8_58474 = ({ const Value t126759[] = {({ const Value t126760[] = {sky2_58467, get(L3_58456, NM(13), SITE(86030)), Value(0.5)}; call(mixc16_58468, undefined, t126760, uint32_t(3)); }), ({ const Value t126761[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_58461), num(({ const Value t126762[] = {({ const Value t126763 = get(get(K_58460, NM(120), SITE(86031)), NM(103), SITE(86032)); truthy(t126763) ? t126763 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t126762, uint32_t(3)); }))))}; call(mixc16_58468, undefined, t126761, uint32_t(3)); }), Value(({ double t126765 = ((0.84 * num(get(L3_58456, NM(263), SITE(86033)))) * (1.0 - (0.35 * dusk4_58491))); (t126765 * (1.0 - (0.55 * num(({ const Value t126764 = get(L3_58456, NM(243), SITE(86034)); truthy(t126764) ? t126764 : Value(0.0); }))))); }))}; call(mixc16_58468, undefined, t126759, uint32_t(3)); }));
if ((dusk4_58491 > 0.0)) {
(void)(shade8_58474 = ({ const Value t126766[] = {shade8_58474, ({ const Value t126767[] = {get(L3_58456, NM(13), SITE(86035)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc16_58468, undefined, t126767, uint32_t(3)); }), Value((0.7 * dusk4_58491))}; call(mixc16_58468, undefined, t126766, uint32_t(3)); }));
}
if (less(get(L3_58456, NM(326), SITE(86036)), Value(0.0), 1)) {
(void)(shade8_58474 = ({ const Value t126768[] = {shade8_58474, get(L3_58456, NM(78), SITE(86037)), Value((0.5 * num(get(L3_58456, NM(326), SITE(86038)))))}; call(mixc16_58468, undefined, t126768, uint32_t(3)); }));
}
(void)(lit6_58473 = ({ const Value t126769[] = {rim4_58466, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_58456, NM(263), SITE(86039)))) * (1.0 - dusk4_58491)))}; call(mixc16_58468, undefined, t126769, uint32_t(3)); }));
(void)(mid5_58475 = ({ const Value t126770[] = {shade8_58474, lit6_58473, Value(0.36)}; call(mixc16_58468, undefined, t126770, uint32_t(3)); }));
if (less(grim_58461, Value(0.0), 1)) {
{
(void)(mid5_58475 = ({ const Value t126771[] = {mid5_58475, shade8_58474, Value((0.4 * num(grim_58461)))}; call(mixc16_58468, undefined, t126771, uint32_t(3)); }));
(void)(lit6_58473 = ({ const Value t126772[] = {lit6_58473, mid5_58475, Value((0.55 * num(grim_58461)))}; call(mixc16_58468, undefined, t126772, uint32_t(3)); }));
}
}
}
}
if (equal(k_58463, get(G.LOOK5_1429, NM(1170), SITE(86040)))) {
{
Value dark5_58492 = ({ const Value t126773[] = {({ const Value t126774[] = {sky2_58467, get(L3_58456, NM(13), SITE(86041)), Value(0.5)}; call(mixc16_58468, undefined, t126774, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_58456, NM(263), SITE(86042)))) * (1.0 - (0.5 * low9_58472))))}; call(mixc16_58468, undefined, t126773, uint32_t(3)); });
(void)(shade8_58474 = (less(get(L3_58456, NM(326), SITE(86045)), Value(0.0), 1) ? ({ const Value t126775[] = {dark5_58492, get(L3_58456, NM(78), SITE(86043)), Value((0.5 * num(get(L3_58456, NM(326), SITE(86044)))))}; call(mixc16_58468, undefined, t126775, uint32_t(3)); }) : dark5_58492));
(void)(mid5_58475 = ({ const Value t126776[] = {shade8_58474, sky2_58467, Value(0.42)}; call(mixc16_58468, undefined, t126776, uint32_t(3)); }));
(void)(lit6_58473 = ({ const Value t126777[] = {sky2_58467, rim4_58466, Value((0.25 * num(get(L3_58456, NM(263), SITE(86046)))))}; call(mixc16_58468, undefined, t126777, uint32_t(3)); }));
}
}
if ((less(haze2_58462, Value(0.0), 1) && !equal(get(q2_58455, NM(56), SITE(86047)), TX(1604)))) {
{
(void)(shade8_58474 = ({ const Value t126778[] = {shade8_58474, sky2_58467, haze2_58462}; call(mixc16_58468, undefined, t126778, uint32_t(3)); }));
(void)(mid5_58475 = ({ const Value t126779[] = {mid5_58475, sky2_58467, haze2_58462}; call(mixc16_58468, undefined, t126779, uint32_t(3)); }));
(void)(lit6_58473 = ({ const Value t126780[] = {lit6_58473, sky2_58467, Value((num(haze2_58462) * 0.8))}; call(mixc16_58468, undefined, t126780, uint32_t(3)); }));
}
}
Value T4_58476 = get(self, NM(2873), SITE(86048)); double crisp_58477 = (sun_58471 * (equal(k_58463, get(G.LOOK5_1429, NM(2881), SITE(86051))) ? 0.55 : (equal(k_58463, get(G.LOOK5_1429, NM(573), SITE(86050))) ? 0.7 : (equal(k_58463, get(G.LOOK5_1429, NM(1166), SITE(86049))) ? 0.45 : 0.0))));
{ double i_58493 = 0.0;
for (; (i_58493 < 256.0); (i_58493 = (i_58493 + 1.0))) {
{
double u_58494 = (i_58493 / 255.0);
(void)(u_58494 = ({ double t126784 = u_58494; (t126784 + ((({ Value t126783 = ({ const Value t126782[] = {Value(u_58494), Value(0.16), Value(0.72)}; call(G.ease_225, undefined, t126782, uint32_t(3)); }); (num(t126783) - u_58494); }) * 0.85) * crisp_58477)); }));
double a2_58495 = ((u_58494 < 0.5) ? (u_58494 * 2.0) : ((u_58494 * 2.0) - 1.0)); Value p_58496 = ((u_58494 < 0.5) ? shade8_58474 : mid5_58475); Value r_58497 = ((u_58494 < 0.5) ? mid5_58475 : lit6_58473);
{ double e2_58498 = 0.0;
for (; (e2_58498 < 3.0); (e2_58498 = (e2_58498 + 1.0))) {
(void)({ double t126790 = ({ double t126788 = (i_58493 * 3.0); (t126788 + e2_58498); }); ({ const Value t126789 = ({ Value t126787 = element(p_58496, e2_58498); add(t126787, Value((({ Value t126786 = element(r_58497, e2_58498); (num(t126786) - num(element(p_58496, e2_58498))); }) * a2_58495))); }); put(T4_58476, Value(t126790), t126789); t126789; }); });
} }
}
} }
Value o_58478 = ((less(get(L3_58456, NM(326), SITE(86056)), Value(0.6), 1) && less(get(L3_58456, NM(325), SITE(86057)), Value(0.05), 1)) ? get(get(K_58460, NM(321), SITE(86052)), NM(325), SITE(86053)) : get(get(K_58460, NM(321), SITE(86054)), NM(262), SITE(86055))); double e_58479 = Jmax((-0.12), num(get(o_58478, NM(324), SITE(86058)))); double d_58480 = ({ double t126792 = ({ Value t126791 = get(o_58478, NM(327), SITE(86059)); (num(t126791) - num(get(K_58460, NM(322), SITE(86060)))); }); (t126792 - num((truthy(get(get(K_58460, NM(121), SITE(86061)), NM(15), SITE(86062))) ? X_58457 : Value(std::atan(num(X_58457)))))); }); double up6_58481 = std::sin(e_58479); Value fire4_58482 = (truthy(get(L3_58456, NM(1206), SITE(86064))) ? element(get(L3_58456, NM(1206), SITE(86063)), lay3_58459) : Value(0.0));
double lx2_58483 = ((std::sin(d_58480) * std::cos(e_58479)) * 1.1); double ly2_58484 = ({ double t126795 = ((up6_58481 * 1.15) + (0.24 * (1.0 - num(fire4_58482)))); (t126795 - ({ double t126794 = (0.1 * num(fire4_58482)); (t126794 * (1.0 - num(({ const Value t126793[] = {el2_58464, Value((-1.0)), Value(3.0)}; call(G.ease_225, undefined, t126793, uint32_t(3)); })))); })); }); double lz_58485 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_58480))));
double l_58486 = ({ const double t126796 = Jhypot({lx2_58483, ly2_58484, lz_58485}); truthy(t126796) ? t126796 : 1.0; }); double flat10_58487 = (1.0 - (0.5 * num(deck4_58470)));
(void)({ const Value t126805 = made(SHAPE(1544), {({ const Value t126797 = get(get(q2_58455, NM(271), SITE(86065)), NM(272), SITE(86066)); !t126797.none() ? t126797 : Value(0.4); }), Value((lx2_58483 / l_58486)), Value((ly2_58484 / l_58486)), Value((lz_58485 / l_58486)), Value(({ Value t126799 = get(k_58463, NM(94), SITE(86067)); (num(t126799) * num(({ const Value t126798[] = {Value(1.0), Value(0.55), fire4_58482}; call(G.mix3_223, undefined, t126798, uint32_t(3)); }))); })), Value(({ Value t126800 = get(k_58463, NM(1144), SITE(86068)); (num(t126800) - (0.1 * num(grim_58461))); })), Value(({ double t126803 = (num(get(k_58463, NM(627), SITE(86069))) * flat10_58487); (t126803 * num(({ const Value t126801[] = {Value(0.45), Value(1.0), Value(({ Value t126802 = get(L3_58456, NM(263), SITE(86070)); Jmax(num(t126802), num(get(L3_58456, NM(325), SITE(86071)))); }))}; call(G.mix3_223, undefined, t126801, uint32_t(3)); }))); })), Value(({ double t126804 = (num(get(k_58463, NM(206), SITE(86072))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_58480))))); (t126804 * (1.0 - num(deck4_58470))); }))}); set(self, NM(1714), t126805, SITE(86073)); t126805; });
return undefined;
}
// function 49879
Value w9398(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_58981 = c.fn->held_()[0]; const Value o_58988 = c.fn->held_()[1]; const Value z_58989 = c.fn->held_()[2];   
return ({ const Value t128786 = self; ({ const Value t128787[] = {K_58981, o_58988, z_58989}; invoke(t128786, NM(258), SITE(87701), t128787, uint32_t(3)); }); });
}
// W 50199
Value w9427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(88072)), NM(410), SITE(88073));
}
// glass 50323
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59266 = c[0]; 
Value key7_59267 = (truthy(get(o_59266, NM(1393), SITE(88253))) ? add(TX(1433), get(o_59266, NM(135), SITE(88250))) : ({ Value t129390 = get(o_59266, NM(135), SITE(88251)); add(t129390, ({ const Value t129389 = get(o_59266, NM(555), SITE(88252)); truthy(t129389) ? t129389 : TX(2); })); }));
Value g_59268 = ({ const Value t129391 = G.GLASS3_1485; ({ const Value t129392[] = {key7_59267}; invoke(t129391, NM(176), SITE(88254), t129392, uint32_t(1)); }); });
if (({ Value t129393 = g_59268; !equal(t129393, ({ 0.0; undefined; })); })) {
return g_59268;
}
(void)(g_59268 = null);
if (truthy(get(o_59266, NM(1393), SITE(88255)))) {
{
Value a2_59269 = ({ Value t129394 = G.ART_1315; element(t129394, get(o_59266, NM(135), SITE(88256))); });
if (truthy(a2_59269)) {
{
double mid5_59270 = (num(({ Value t129395 = get(a2_59269, NM(532), SITE(88257)); add(t129395, get(a2_59269, NM(534), SITE(88258))); })) / 2.0); Value P14_59271 = Value(array());
for (Walk t129396(({ const Value t129397 = Value(array()); ({ const Value t129398[] = {({ const Value t129399 = get(a2_59269, NM(266), SITE(88259)); truthy(t129399) ? t129399 : Value(array()); })}; invoke(t129397, NM(386), SITE(88260), t129398, uint32_t(1)); }); })); t129396.next();) { Value t_59272 = t129396.now();
(void)({ const Value t129400 = P14_59271; ({ const Value t129401[] = {({ const Value t129404 = ({ const Value t129402 = t_59272; ({ const Value t129403[] = {regex(TX(1398), "g")}; invoke(t129402, NM(1045), SITE(88261), t129403, uint32_t(1)); }); }); ({ const Value t129405[] = {Value(function(w9440, "", 1, {}, 2))}; invoke(t129404, NM(16), SITE(88262), t129405, uint32_t(1)); }); })}; invoke(t129400, NM(2), SITE(88263), t129401, uint32_t(1)); }); });
}
(void)(g_59268 = made(SHAPE(1561), {f1761(P14_59271, Value(mid5_59270)), listed({Value((num(get(get(a2_59269, NM(584), SITE(88264)), NM(7), SITE(88265))) - mid5_59270)), Value((num(get(get(a2_59269, NM(584), SITE(88266)), NM(8), SITE(88267))) - 0.12))}), listed({Value(((num(get(a2_59269, NM(532), SITE(88268))) - mid5_59270) - 0.12))})}));
}
}
}
} else {
{
Value q2_59275 = ({ Value t129406 = get(o_59266, NM(135), SITE(88269)); f470(t129406, get(o_59266, NM(555), SITE(88270))); }); Value F6_59276 = ({ Value t129408; t129408 = ({ const Value t129409 = q2_59275; if (t129409.none()) goto L129407; get(t129409, NM(359), SITE(88271)); }); L129407: t129408; }); Value last4_59277 = ({ Value t129411; t129411 = ({ Value t129413 = ({ const Value t129412 = q2_59275; if (t129412.none()) goto L129410; get(t129412, NM(531), SITE(88272)); }); element(t129413, (num(lengthOf(get(q2_59275, NM(531), SITE(88273)), SITE(88274))) - 1.0)); }); L129410: t129411; });
if (truthy(F6_59276)) {
{
Value P14_59278 = Value(array());
Value x_59279 = Value(0.0); Value y_59280 = Value(0.0);
for (Walk t129414(({ const Value t129417 = ({ const Value t129416 = get(F6_59276, NM(2680), SITE(88275)); truthy(t129416) ? t129416 : TX(2); }); ({ const Value t129418[] = {regex(TX(6702), "g")}; invoke(t129417, NM(2269), SITE(88276), t129418, uint32_t(1)); }); })); t129414.next();) { const Value t129415 = listOf(t129414.now()); Value k_59282 = element(t129415, 1.0); Value n3_59283 = element(t129415, 2.0);
{
Value v_59284 = ({ const Value t129422 = ({ const Value t129421 = ({ const Value t129419 = n3_59283; ({ const Value t129420[] = {regex(TX(6969), "g")}; invoke(t129419, NM(1045), SITE(88277), t129420, uint32_t(1)); }); }); truthy(t129421) ? t129421 : Value(array()); }); ({ const Value t129423[] = {global(NM(1043), SITE(88278))}; invoke(t129422, NM(16), SITE(88279), t129423, uint32_t(1)); }); });
if (equal(k_59282, TX(1643))) {
(void)({ const Value t129424 = P14_59278; ({ const Value t129425[] = {Value(array())}; invoke(t129424, NM(2), SITE(88280), t129425, uint32_t(1)); }); });
}
if (equal(k_59282, TX(1891))) {
(void)(x_59279 = element(v_59284, 0.0));
} else {
if (equal(k_59282, TX(1622))) {
(void)(y_59280 = element(v_59284, 0.0));
} else {
{
(void)(x_59279 = element(v_59284, (num(lengthOf(v_59284, SITE(88281))) - 2.0)));
(void)(y_59280 = element(v_59284, (num(lengthOf(v_59284, SITE(88282))) - 1.0)));
}
}
}
(void)({ Value t129427; t129427 = ({ const Value t129428 = element(P14_59278, (num(lengthOf(P14_59278, SITE(88283))) - 1.0)); if (t129428.none()) goto L129426; ({ const Value t129429[] = {listed({x_59279, y_59280})}; invoke(t129428, NM(2), SITE(88284), t129429, uint32_t(1)); }); }); L129426: t129427; });
}
}
Value off3_59281 = (!equal(last4_59277, F6_59276) ? element(get(F6_59276, NM(436), SITE(88285)), 0.0) : Value(0.0));
(void)(g_59268 = made(SHAPE(1561), {f1761(P14_59278, get(q2_59275, NM(553), SITE(88286))), ({ const Value t129431 = get(last4_59277, NM(534), SITE(88287)); !truthy(t129431) ? t129431 : listed({Value(({ Value t129430 = add(element(get(last4_59277, NM(534), SITE(88288)), 0.0), off3_59281); (num(t129430) - num(get(q2_59275, NM(553), SITE(88289)))); })), Value((num(element(get(last4_59277, NM(534), SITE(88290)), 1.0)) - 0.12))}); }), listed({Value((({ Value t129432 = get(F6_59276, NM(532), SITE(88291)); (num(t129432) - num(get(q2_59275, NM(553), SITE(88292)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t129433 = G.GLASS3_1485; ({ const Value t129434[] = {key7_59267, g_59268}; invoke(t129433, NM(179), SITE(88293), t129434, uint32_t(2)); }); });
return g_59268;
}
// puddles 50504
Value w9457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59416 = c[0]; Value R3_59417 = c[1]; 
const Value t129689 = K_59416; needObject(t129689); Value c2_59418 = get(t129689, NM(128), SITE(88500)); Value css12_59419 = get(t129689, NM(233), SITE(88501)); Value mixc16_59420 = get(t129689, NM(234), SITE(88502)); Value L3_59421 = get(t129689, NM(171), SITE(88503)); Value here3_59422 = get(t129689, NM(120), SITE(88504)); Value PX_59423 = get(t129689, NM(296), SITE(88505)); Value PY_59424 = get(t129689, NM(297), SITE(88506)); Value world_59425 = get(t129689, NM(119), SITE(88507)); Value f3_59426 = get(t129689, NM(181), SITE(88508)); Value dz_59427 = get(t129689, NM(285), SITE(88509)); Value WHITE32_59428 = get(t129689, NM(1023), SITE(88510)); Value smear_59429 = get(t129689, NM(370), SITE(88511)); Value time_59430 = get(t129689, NM(123), SITE(88512)); Value W8_59431 = get(self, NM(770), SITE(88513)); Value g_59432 = get(W8_59431, NM(364), SITE(88514));
if ((less(get(g_59432, NM(1677), SITE(88515)), Value(0.6), 0) || less(get(here3_59422, NM(2907), SITE(88516)), Value(0.7), 1))) {
return undefined;
}
Value sky2_59433 = ({ const Value t129690[] = {({ const Value t129691[] = {get(L3_59421, NM(274), SITE(88517)), get(L3_59421, NM(13), SITE(88518)), Value(0.25)}; call(mixc16_59420, undefined, t129691, uint32_t(3)); }), WHITE32_59428, Value((0.22 * num(get(L3_59421, NM(263), SITE(88519)))))}; call(mixc16_59420, undefined, t129690, uint32_t(3)); }); double i0_59434 = (std::floor((num(get(K_59416, NM(117), SITE(88520))) / 26.0)) - 1.0); double i1_59435 = std::ceil((num(get(K_59416, NM(118), SITE(88521))) / 26.0)); Value rim4_59436 = Value(array()); Value fill_59437 = Value(array()); Value land_59438 = Value(array());
{ double i_59441 = i0_59434;
for (; (i_59441 <= i1_59435); (i_59441 = (i_59441 + 1.0))) {
{
const Value t129695 = listOf(({ const Value t129693 = W8_59431; ({ const Value t129694[] = {Value(i_59441)}; invoke(t129693, NM(2931), SITE(88522), t129694, uint32_t(1)); }); })); Value a2_59442 = element(t129695, 0.0); Value b_59443 = element(t129695, 1.0); Value need3_59444 = element(t129695, 2.0);
if (truthy(({ const bool t129698 = less(get(g_59432, NM(1677), SITE(88523)), need3_59444, 2); t129698 ? Value(t129698) : ({ const Value t129696 = get(R3_59417, NM(197), SITE(88524)); ({ const Value t129697[] = {Value(function(w9458, "", 1, {b_59443, a2_59442}, 2))}; invoke(t129696, NM(55), SITE(88525), t129697, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_59445 = ({ const Value t129699[] = {Value((num(get(g_59432, NM(1677), SITE(88526))) - num(need3_59444))), Value(0.0), Value(2.5)}; call(G.ease_225, undefined, t129699, uint32_t(3)); }); Value z_59446 = ({ Value t129701 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t129701, double(i32((num(({ const Value t129700[] = {get(world_59425, NM(106), SITE(88527)), Value(2104.0), Value(i_59441)}; call(G.hash_226, undefined, t129700, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_59447 = (num(f3_59426) / num(add(z_59446, dz_59427))); double x_59448 = (num(({ Value t129704 = ({ const Value t129702[] = {a2_59442, z_59446}; call(PX_59423, undefined, t129702, uint32_t(2)); }); add(t129704, ({ const Value t129703[] = {b_59443, z_59446}; call(PX_59423, undefined, t129703, uint32_t(2)); })); })) / 2.0); double rx_59449 = ({ double t129705 = (((num(b_59443) - num(a2_59442)) / 2.0) * m3_59447); (t129705 * (0.45 + (0.55 * num(q2_59445)))); }); Value y_59450 = ({ const Value t129706[] = {({ const Value t129707 = world_59425; ({ const Value t129708[] = {Value((num(add(a2_59442, b_59443)) / 2.0))}; invoke(t129707, NM(40), SITE(88528), t129708, uint32_t(1)); }); }), z_59446}; call(PY_59424, undefined, t129706, uint32_t(2)); }); double p_59451 = std::atan(({ double t129714 = ({ Value t129713 = ({ const Value t129709 = world_59425; ({ const Value t129710[] = {b_59443}; invoke(t129709, NM(40), SITE(88529), t129710, uint32_t(1)); }); }); (num(t129713) - num(({ const Value t129711 = world_59425; ({ const Value t129712[] = {a2_59442}; invoke(t129711, NM(40), SITE(88530), t129712, uint32_t(1)); }); }))); }); (t129714 / (num(b_59443) - num(a2_59442))); }));
(void)({ const Value t129715 = fill_59437; ({ const Value t129716[] = {listed({Value(x_59448), y_59450, Value(rx_59449), Value(Jmax(1.0, ({ double t129718 = ({ double t129717 = (((0.3 * m3_59447) * num(f3_59426)) / 14.0); (t129717 / num(add(z_59446, dz_59427))); }); (t129718 * (0.5 + (0.5 * num(q2_59445)))); }))), Value(p_59451), Value(i_59441)})}; invoke(t129715, NM(2), SITE(88531), t129716, uint32_t(1)); }); });
if (less(get(g_59432, NM(1677), SITE(88532)), Value(5.0), 1)) {
for (Walk t129719(listed({Value(0.0), Value(1.0)})); t129719.next();) { Value e_59453 = t129719.now();
{
double Z6_59454 = (38.0 + (46.0 * num(({ const Value t129720[] = {get(world_59425, NM(106), SITE(88533)), add(Value(2105.0), e_59453), Value(i_59441)}; call(G.hash_226, undefined, t129720, uint32_t(3)); })))); Value X_59455 = add(a2_59442, Value((40.0 * num(({ const Value t129721[] = {get(world_59425, NM(106), SITE(88534)), add(Value(2107.0), e_59453), Value(i_59441)}; call(G.hash_226, undefined, t129721, uint32_t(3)); }))))); double M7_59456 = (num(f3_59426) / num(add(Value(Z6_59454), dz_59427))); Value xx_59457 = ({ const Value t129722[] = {X_59455, Value(Z6_59454)}; call(PX_59423, undefined, t129722, uint32_t(2)); }); Value yy_59458 = ((Z6_59454 < 52.0) ? add(({ const Value t129723[] = {({ const Value t129724 = world_59425; ({ const Value t129725[] = {X_59455}; invoke(t129724, NM(40), SITE(88535), t129725, uint32_t(1)); }); }), Value(Z6_59454)}; call(PY_59424, undefined, t129723, uint32_t(2)); }), Value(1.0)) : add(({ const Value t129726[] = {({ const Value t129727 = get(K_59416, NM(78), SITE(88536)); ({ const Value t129728[] = {X_59455, Value(Z6_59454)}; invoke(t129727, NM(53), SITE(88537), t129728, uint32_t(2)); }); }), Value(Z6_59454)}; call(PY_59424, undefined, t129726, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_59454), add(get(R3_59417, NM(1473), SITE(88538)), Value(2.0)), 1)) {
(void)({ const Value t129729 = land_59438; ({ const Value t129730[] = {listed({xx_59457, yy_59458, Value(({ double t129733 = ((2.0 + (6.0 * num(({ const Value t129731[] = {get(world_59425, NM(106), SITE(88539)), Value(2109.0), Value(i_59441)}; call(G.hash_226, undefined, t129731, uint32_t(3)); })))) * M7_59456); (t129733 * num(({ const Value t129732[] = {get(g_59432, NM(1677), SITE(88540)), Value(4.0), Value(11.0)}; call(G.ease_225, undefined, t129732, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_59456) * M7_59456) / 14.0) * 0.1))), Value(0.0)})}; invoke(t129729, NM(2), SITE(88541), t129730, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_59436; undefined; });
if (truthy(lengthOf(land_59438, SITE(88542)))) {
{
(void)f9459(land_59438, c2_59418);
(void)({ const Value t129736 = ({ const Value t129734[] = {({ const Value t129735[] = {sky2_59433, get(L3_59421, NM(78), SITE(88543)), Value(0.22)}; call(mixc16_59420, undefined, t129735, uint32_t(3)); }), Value(0.42)}; call(css12_59419, undefined, t129734, uint32_t(2)); }); set(c2_59418, NM(25), t129736, SITE(88544)); t129736; });
(void)({ const Value t129737 = c2_59418; invoke(t129737, NM(161), SITE(88545), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_59437, SITE(88546)))) {
return undefined;
}
double blur3_59440 = (1.0 / (1.0 + (num(smear_59429) * 0.25)));
(void)f9459(fill_59437, c2_59418);
(void)({ const Value t129739 = ({ const Value t129738[] = {sky2_59433, Value((0.5 + (0.22 * blur3_59440)))}; call(css12_59419, undefined, t129738, uint32_t(2)); }); set(c2_59418, NM(25), t129739, SITE(88547)); t129739; });
(void)({ const Value t129740 = c2_59418; invoke(t129740, NM(161), SITE(88548), nullptr, uint32_t(0)); });
(void)({ const Value t129741 = c2_59418; invoke(t129741, NM(159), SITE(88549), nullptr, uint32_t(0)); });
for (Walk t129742(fill_59437); t129742.next();) { const Value t129743 = listOf(t129742.now()); Value x_59467 = element(t129743, 0.0); Value y_59468 = element(t129743, 1.0); Value rx_59469 = element(t129743, 2.0); Value ry_59470 = element(t129743, 3.0);
{
(void)({ const Value t129744 = c2_59418; ({ const Value t129745[] = {Value((num(x_59467) - (num(rx_59469) * 0.7))), Value((num(y_59468) - (num(ry_59470) * 0.35)))}; invoke(t129744, NM(166), SITE(88550), t129745, uint32_t(2)); }); });
(void)({ const Value t129746 = c2_59418; ({ const Value t129747[] = {x_59467, Value((num(y_59468) - (num(ry_59470) * 0.75))), add(x_59467, Value((num(rx_59469) * 0.55))), Value((num(y_59468) - (num(ry_59470) * 0.4)))}; invoke(t129746, NM(212), SITE(88551), t129747, uint32_t(4)); }); });
}
}
(void)({ const Value t129750 = ({ const Value t129748[] = {({ const Value t129749[] = {sky2_59433, WHITE32_59428, Value(0.5)}; call(mixc16_59420, undefined, t129749, uint32_t(3)); }), Value((0.45 * blur3_59440))}; call(css12_59419, undefined, t129748, uint32_t(2)); }); set(c2_59418, NM(158), t129750, SITE(88552)); t129750; });
(void)({ const double t129751 = 0.7; set(c2_59418, NM(162), Value(t129751), SITE(88553)); t129751; });
(void)({ const Value t129752 = c2_59418; invoke(t129752, NM(163), SITE(88554), nullptr, uint32_t(0)); });
if ((less(get(here3_59422, NM(103), SITE(88555)), Value(0.05), 1) && less(smear_59429, Value(1.6), 0))) {
{
(void)({ const Value t129753 = c2_59418; invoke(t129753, NM(159), SITE(88556), nullptr, uint32_t(0)); });
for (Walk t129754(fill_59437); t129754.next();) { const Value t129755 = listOf(t129754.now()); Value x_59471 = element(t129755, 0.0); Value y_59472 = element(t129755, 1.0); Value rx_59473 = element(t129755, 2.0); Value ry_59474 = element(t129755, 3.0); Value i_59475 = element(t129755, 5.0);
{ double e_59476 = 0.0;
for (; (e_59476 < 3.0); (e_59476 = (e_59476 + 1.0))) {
{
Value u_59477 = ({ double t129758 = (num(time_59430) * 1.7); add(Value(t129758), ({ const Value t129757[] = {i_59475, Value(e_59476)}; call(G.hash_226, undefined, t129757, uint32_t(2)); })); }); double n3_59478 = std::floor(num(u_59477)); double q2_59479 = (num(u_59477) - n3_59478); Value X_59480 = add(x_59471, Value(({ double t129760 = (num(rx_59473) * 1.4); (t129760 * (num(({ const Value t129759[] = {i_59475, Value(e_59476), Value(n3_59478)}; call(G.hash_226, undefined, t129759, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t129761 = c2_59418; ({ const Value t129762[] = {add(X_59480, Value(((num(ry_59474) * 1.8) * q2_59479))), y_59472}; invoke(t129761, NM(166), SITE(88557), t129762, uint32_t(2)); }); });
(void)({ const Value t129763 = c2_59418; ({ const Value t129764[] = {X_59480, y_59472, Value((((num(ry_59474) * 1.8) * q2_59479) + 0.3)), Value((((num(ry_59474) * 0.6) * q2_59479) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU27_1480)}; invoke(t129763, NM(160), SITE(88558), t129764, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t129766 = ({ const Value t129765[] = {WHITE32_59428, Value(0.35)}; call(css12_59419, undefined, t129765, uint32_t(2)); }); set(c2_59418, NM(158), t129766, SITE(88559)); t129766; });
(void)({ const double t129767 = 0.6; set(c2_59418, NM(162), Value(t129767), SITE(88560)); t129767; });
(void)({ const Value t129768 = c2_59418; invoke(t129768, NM(163), SITE(88561), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// g 51186
Value w9506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60101 = c[0]; Value b_60102 = c[1]; Value c2_60103 = c[2]; Value d_60104 = c[3]; Value s2_60105 = restArgs(c, 4); 
Value q2_60106 = ({ const Value t130791 = get(self, NM(7), SITE(89410)); ({ const Value t130792[] = {a2_60101, b_60102, c2_60103, d_60104}; invoke(t130791, NM(265), SITE(89411), t130792, uint32_t(4)); }); });
(void)({ const Value t130793 = s2_60105; ({ const Value t130794[] = {Value(function(w9507, "", 1, {q2_60106}, 2))}; invoke(t130793, NM(21), SITE(89412), t130794, uint32_t(1)); }); });
return q2_60106;
}
// function 52196
Value w9635(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_60520 = c.fn->held_()[0];  Value p2_60524 = c[0]; 
return ({ const Value t131952[] = {p2_60524, Value((num(h4_60520) * 0.085))}; call(G.spud_1570, undefined, t131952, uint32_t(2)); });
}
// piece 52937
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value K_60775 = c[0]; Value R3_60776 = c[1]; Value a2_60777 = c[2]; Value b_60778 = c[3]; Value o0_60779 = c[4]; Value o1_60780 = c[5]; 
const Value t132435 = K_60775; needObject(t132435); Value c2_60781 = get(t132435, NM(128), SITE(90429)); Value PX_60782 = get(t132435, NM(296), SITE(90430)); Value PY_60783 = get(t132435, NM(297), SITE(90431)); Value world_60784 = get(t132435, NM(119), SITE(90432)); Value XS_60785 = ({ const Value t132436 = K_60775; ({ const Value t132437[] = {a2_60777, b_60778, get(R3_60776, NM(1299), SITE(90433))}; invoke(t132436, NM(366), SITE(90434), t132437, uint32_t(3)); }); }); double n3_60786 = (num(lengthOf(XS_60785, SITE(90435))) - 1.0);
{ double k_60787 = 0.0;
for (; (k_60787 <= n3_60786); (k_60787 = (k_60787 + 1.0))) {
{
Value X_60788 = element(XS_60785, k_60787); Value z_60789 = ({ double t132440 = G.OURS_230; add(Value(t132440), ({ const Value t132439[] = {X_60788}; call(o0_60779, undefined, t132439, uint32_t(1)); })); });
(void)({ const Value t132441 = c2_60781; const Value t132442 = element(t132441, (truthy(k_60787) ? TX(102) : TX(103))); ({ const Value t132443[] = {({ const Value t132444[] = {X_60788, z_60789}; call(PX_60782, undefined, t132444, uint32_t(2)); }), ({ const Value t132445[] = {({ const Value t132446 = world_60784; ({ const Value t132447[] = {X_60788}; invoke(t132446, NM(40), SITE(90436), t132447, uint32_t(1)); }); }), z_60789}; call(PY_60783, undefined, t132445, uint32_t(2)); })}; call(t132442, t132441, t132443, uint32_t(2)); }); });
}
} }
{ double k_60790 = n3_60786;
for (; (k_60790 >= 0.0); (k_60790 = (k_60790 - 1.0))) {
{
Value X_60791 = element(XS_60785, k_60790); Value z_60792 = ({ double t132450 = G.OURS_230; add(Value(t132450), ({ const Value t132449[] = {X_60791}; call(o1_60780, undefined, t132449, uint32_t(1)); })); });
(void)({ const Value t132451 = c2_60781; ({ const Value t132452[] = {({ const Value t132453[] = {X_60791, z_60792}; call(PX_60782, undefined, t132453, uint32_t(2)); }), ({ const Value t132454[] = {({ const Value t132455 = world_60784; ({ const Value t132456[] = {X_60791}; invoke(t132455, NM(40), SITE(90437), t132456, uint32_t(1)); }); }), z_60792}; call(PY_60783, undefined, t132454, uint32_t(2)); })}; invoke(t132451, NM(165), SITE(90438), t132452, uint32_t(2)); }); });
}
} }
(void)({ const Value t132457 = c2_60781; invoke(t132457, NM(164), SITE(90439), nullptr, uint32_t(0)); });
return undefined;
}
// at3 60127
Value w9875(const Call& c) { Globals& G = *now_; (void)c;     Value K_61966 = c[0]; Value X_61967 = c[1]; Value z_61968 = c[2]; Value t135250 = c[3]; if (t135250.undef()) t135250 = Value(0.0); Value seed2_61969 = t135250; 
return f126(K_61966, made(SHAPE(33), {({ const Value t135251 = K_61966; ({ const Value t135252[] = {X_61967, z_61968}; invoke(t135251, NM(296), SITE(92116), t135252, uint32_t(2)); }); }), add(({ const Value t135253 = K_61966; ({ const Value t135254[] = {({ const Value t135255 = get(K_61966, NM(78), SITE(92117)); ({ const Value t135256[] = {X_61967, z_61968}; invoke(t135255, NM(53), SITE(92118), t135256, uint32_t(2)); }); }), z_61968}; invoke(t135253, NM(297), SITE(92119), t135254, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t135257 = get(K_61966, NM(181), SITE(92120)); (num(t135257) / num(add(z_61968, get(K_61966, NM(285), SITE(92121))))); })), ({ const Value t135258[] = {K_61966, z_61968}; call(G.matAt2_1786, undefined, t135258, uint32_t(2)); }), ({ const Value t135259 = K_61966; ({ const Value t135260[] = {({ const Value t135261 = K_61966; ({ const Value t135262[] = {get(K_61966, NM(48), SITE(92122)), get(get(K_61966, NM(171), SITE(92123)), NM(274), SITE(92124)), ({ const Value t135263 = K_61966; ({ const Value t135264[] = {z_61968}; invoke(t135263, NM(292), SITE(92125), t135264, uint32_t(1)); }); })}; invoke(t135261, NM(234), SITE(92126), t135262, uint32_t(3)); }); }), Value(0.55)}; invoke(t135259, NM(233), SITE(92127), t135260, uint32_t(2)); }); }), Value(function(w9876, "r", 1, {seed2_61969}, 2))}), undefined);
}
// function 60451
Value w9917(const Call& c) { (void)c;     Value __62158 = c[0]; Value e_62159 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_62159) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_62159) * 0.22))), Value(1.7)})});
}
// function 61110
Value w10000(const Call& c) { (void)c;     Value e_62470 = c[0]; 
return Value(less(get(get(e_62470, NM(120), SITE(92809)), NM(40), SITE(92810)), Value(1700.0), 0));
}
// kerbstones 61513
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value K_62698 = c[0]; Value q2_62699 = c[1]; Value T4_62700 = c[2]; 
Value P14_62701 = f126(K_62698, T4_62700, undefined);
{ double e_62702 = 0.0;
for (; (e_62702 < 12.0); (e_62702 = (e_62702 + 1.0))) {
{
const Value t136792 = listOf(({ const Value t136789 = T4_62700; ({ const Value t136790[] = {({ Value t136791 = get(q2_62699, NM(77), SITE(93087)); add(t136791, Value(((e_62702 - 5.5) * 3.2))); })}; invoke(t136789, NM(53), SITE(93088), t136790, uint32_t(1)); }); })); Value x_62703 = element(t136792, 0.0); Value y_62704 = element(t136792, 1.0); Value Q2_62705 = f126(K_62698, ({ Obj* t136793 = object(3); copyInto(t136793, T4_62700); t136793->put(NM(7), x_62703); t136793->put(NM(8), y_62704); Value{t136793}; }), undefined); double h4_62706 = (0.75 + (0.2 * num(({ const Value t136794[] = {get(q2_62699, NM(110), SITE(93089)), Value(e_62702)}; call(G.hash_226, undefined, t136794, uint32_t(2)); }))));
(void)({ const Value t136795 = Q2_62705; ({ const Value t136796[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_62706 * 0.8))}), listed({Value((-0.1)), Value(h4_62706)}), listed({Value(0.12), Value((h4_62706 * 0.98))}), listed({Value(0.22), Value((h4_62706 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t136795, NM(245), SITE(93090), t136796, uint32_t(2)); }); });
if (less(get(K_62698, NM(332), SITE(93091)), Value(0.3), 1)) {
(void)({ const Value t136797 = Q2_62705; ({ const Value t136798[] = {Value((-0.2)), Value((h4_62706 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t136797, NM(82), SITE(93092), t136798, uint32_t(6)); }); });
}
}
} }
(void)({ P14_62701; undefined; });
return undefined;
}
// snowbar 61592
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value K_62751 = c[0]; Value q2_62752 = c[1]; Value T4_62753 = c[2]; 
Value P14_62754 = f126(K_62751, T4_62753, undefined);
(void)({ const Value t136916 = P14_62754; ({ const Value t136917[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t136916, NM(245), SITE(93177), t136917, uint32_t(2)); }); });
(void)({ const Value t136918 = P14_62754; ({ const Value t136919[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_62754, NM(239), SITE(93178)), Value(1.2)}; invoke(t136918, NM(246), SITE(93179), t136919, uint32_t(3)); }); });
(void)({ const Value t136920 = P14_62754; ({ const Value t136921[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t136920, NM(82), SITE(93180), t136921, uint32_t(5)); }); });
if ((less(get(get(K_62751, NM(120), SITE(93181)), NM(103), SITE(93182)), Value(0.4), 0) && less(get(get(K_62751, NM(171), SITE(93183)), NM(352), SITE(93184)), Value((-16.0)), 1))) {
{ double e_62755 = 0.0;
for (; (e_62755 < 7.0); (e_62755 = (e_62755 + 1.0))) {
(void)({ const Value t136923[] = {K_62751, q2_62752, Value(((-5.0) + (e_62755 * 1.6))), made(SHAPE(1610), {Value((truthy(double(i32(e_62755) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t136924 = (num(get(K_62751, NM(123), SITE(93185))) * 3.0); (t136924 + (e_62755 * 2.0)); })) > 0.7) ? TX(959) : TX(61)), (truthy(double(i32(e_62755) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; })), Value((truthy(({ const Value t136925[] = {K_62751}; call(G.snowy3_1858, undefined, t136925, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t136926 = listed({TX(6587), TX(7363), TX(6627)}); element(t136926, Jmod(e_62755, 3.0)); })}), Value(e_62755)}; call(G.one3_1859, undefined, t136923, uint32_t(5)); });
} }
}
{ double e_62756 = 0.0;
for (; (e_62756 <= 8.0); (e_62756 = (e_62756 + 1.0))) {
(void)({ const Value t136928 = P14_62754; ({ const Value t136929[] = {Value(((-4.0) + e_62756)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t136928, NM(257), SITE(93186), t136929, uint32_t(6)); }); });
} }
(void)({ const Value t136930 = P14_62754; ({ const Value t136931[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_394, Value(0.25), Value(0.5)}; invoke(t136930, NM(259), SITE(93187), t136931, uint32_t(6)); }); });
return undefined;
}
// trailers 62990
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K_63268 = c[0]; Value i_63269 = c[1]; Value T4_63270 = c[2]; 
const Value t138231 = T4_63270; needObject(t138231); Value r_63271 = get(t138231, NM(126), SITE(93912)); Value P14_63272 = ({ const Value t138232[] = {K_63268, get(T4_63270, NM(83), SITE(93913)), add(get(T4_63270, NM(8), SITE(93914)), Value(1.0)), get(T4_63270, NM(235), SITE(93915)), get(T4_63270, NM(48), SITE(93916))}; call(G.pen4_1892, undefined, t138232, uint32_t(5)); }); Value mat5_63273 = ({ const Value t138233[] = {K_63268}; call(G.near5_1890, undefined, t138233, uint32_t(1)); }); const Value t138234 = K_63268; needObject(t138234); Value c2_63274 = get(t138234, NM(128), SITE(93917)); Value L3_63275 = get(t138234, NM(171), SITE(93918)); Value silver_63276 = listed({({ const Value t138235[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_63273, undefined, t138235, uint32_t(1)); }), ({ const Value t138236[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_63273, undefined, t138236, uint32_t(1)); }), ({ const Value t138237[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_63273, undefined, t138237, uint32_t(1)); })});
(void)({ const double t138238 = 1.0; set(c2_63274, NM(162), Value(t138238), SITE(93919)); t138238; });
{ double j_63281 = 0.0;
for (; (j_63281 < 3.0); (j_63281 = (j_63281 + 1.0))) {
{
double a2_63282 = ((-17.0) + (j_63281 * 13.0)); double w_63283 = (6.6 + (1.4 * num(({ const Value t138240[] = {Value(j_63281)}; call(r_63271, undefined, t138240, uint32_t(1)); }))));
(void)({ const Value t138241 = P14_63272; ({ const Value t138242[] = {Value((a2_63282 + (w_63283 * 0.5))), Value(0.36), Value(0.36), ({ const Value t138243[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_63273, undefined, t138243, uint32_t(1)); }), Value(true)}; invoke(t138241, NM(231), SITE(93920), t138242, uint32_t(5)); }); });
(void)({ const Value t138244 = c2_63274; invoke(t138244, NM(159), SITE(93921), nullptr, uint32_t(0)); });
Value X_63284 = get(P14_63272, NM(83), SITE(93922)); Value Y_63285 = get(P14_63272, NM(241), SITE(93923));
(void)({ const Value t138245 = c2_63274; ({ const Value t138246[] = {({ const Value t138247[] = {Value(a2_63282)}; call(X_63284, undefined, t138247, uint32_t(1)); }), ({ const Value t138248[] = {Value(0.6)}; call(Y_63285, undefined, t138248, uint32_t(1)); })}; invoke(t138245, NM(166), SITE(93924), t138246, uint32_t(2)); }); });
(void)({ const Value t138249 = c2_63274; ({ const Value t138250[] = {({ const Value t138251[] = {Value((a2_63282 - 0.5))}; call(X_63284, undefined, t138251, uint32_t(1)); }), ({ const Value t138252[] = {Value(2.7)}; call(Y_63285, undefined, t138252, uint32_t(1)); }), ({ const Value t138253[] = {Value((a2_63282 + 1.5))}; call(X_63284, undefined, t138253, uint32_t(1)); }), ({ const Value t138254[] = {Value(2.85)}; call(Y_63285, undefined, t138254, uint32_t(1)); })}; invoke(t138249, NM(212), SITE(93925), t138250, uint32_t(4)); }); });
(void)({ const Value t138255 = c2_63274; ({ const Value t138256[] = {({ const Value t138257[] = {Value(((a2_63282 + w_63283) - 1.5))}; call(X_63284, undefined, t138257, uint32_t(1)); }), ({ const Value t138258[] = {Value(2.85)}; call(Y_63285, undefined, t138258, uint32_t(1)); })}; invoke(t138255, NM(165), SITE(93926), t138256, uint32_t(2)); }); });
(void)({ const Value t138259 = c2_63274; ({ const Value t138260[] = {({ const Value t138261[] = {Value(((a2_63282 + w_63283) + 0.5))}; call(X_63284, undefined, t138261, uint32_t(1)); }), ({ const Value t138262[] = {Value(2.7)}; call(Y_63285, undefined, t138262, uint32_t(1)); }), ({ const Value t138263[] = {Value((a2_63282 + w_63283))}; call(X_63284, undefined, t138263, uint32_t(1)); }), ({ const Value t138264[] = {Value(0.6)}; call(Y_63285, undefined, t138264, uint32_t(1)); })}; invoke(t138259, NM(212), SITE(93927), t138260, uint32_t(4)); }); });
(void)({ const Value t138265 = c2_63274; invoke(t138265, NM(164), SITE(93928), nullptr, uint32_t(0)); });
(void)({ const Value t138266 = element(silver_63276, j_63281); set(c2_63274, NM(25), t138266, SITE(93929)); t138266; });
(void)({ const Value t138267 = c2_63274; invoke(t138267, NM(161), SITE(93930), nullptr, uint32_t(0)); });
(void)({ const Value t138268 = get(T4_63270, NM(48), SITE(93931)); set(c2_63274, NM(158), t138268, SITE(93932)); t138268; });
(void)({ const Value t138269 = c2_63274; invoke(t138269, NM(163), SITE(93933), nullptr, uint32_t(0)); });
(void)({ const Value t138270 = P14_63272; ({ const Value t138271[] = {listed({listed({listed({Value((a2_63282 - 0.1)), Value(1.1)}), listed({Value(((a2_63282 + w_63283) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_63282 + (w_63283 * 0.3))), Value(0.6)}), listed({Value((a2_63282 + (w_63283 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_63282 + (w_63283 * 0.72))), Value(0.6)}), listed({Value((a2_63282 + (w_63283 * 0.72))), Value(2.8)})})}), ({ const Value t138272 = K_63268; ({ const Value t138273[] = {G.BLACK8_1887, Value(0.2)}; invoke(t138272, NM(233), SITE(93934), t138273, uint32_t(2)); }); }), Value(0.7)}; invoke(t138270, NM(246), SITE(93935), t138271, uint32_t(3)); }); });
(void)({ const Value t138274 = P14_63272; ({ const Value t138275[] = {Value((a2_63282 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t138276[] = {K_63268, ({ const Value t138277[] = {Value((10.0 + j_63281))}; call(r_63271, undefined, t138277, uint32_t(1)); })}; call(G.pane2_1891, undefined, t138276, uint32_t(2)); })}; invoke(t138274, NM(82), SITE(93936), t138275, uint32_t(5)); }); });
(void)({ const Value t138278 = P14_63272; ({ const Value t138279[] = {Value((a2_63282 + (w_63283 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t138280[] = {({ Value t138281 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t138281, j_63281); })}; call(mat5_63273, undefined, t138280, uint32_t(1)); })}; invoke(t138278, NM(82), SITE(93937), t138279, uint32_t(5)); }); });
(void)({ const Value t138282 = P14_63272; ({ const Value t138283[] = {Value((a2_63282 + (w_63283 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t138284[] = {K_63268, ({ const Value t138285[] = {Value((14.0 + j_63281))}; call(r_63271, undefined, t138285, uint32_t(1)); })}; call(G.pane2_1891, undefined, t138284, uint32_t(2)); })}; invoke(t138282, NM(82), SITE(93938), t138283, uint32_t(5)); }); });
(void)({ const Value t138286 = P14_63272; ({ const Value t138287[] = {Value(((a2_63282 + w_63283) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t138288[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_63273, undefined, t138288, uint32_t(1)); }), Value(false)}; invoke(t138286, NM(82), SITE(93939), t138287, uint32_t(6)); }); });
if ((j_63281 < 2.0)) {
{
(void)({ const Value t138289 = P14_63272; ({ const Value t138290[] = {listed({listed({Value((a2_63282 + (w_63283 * 0.36))), Value(2.55)}), listed({Value(((a2_63282 + (w_63283 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_63282 + w_63283) + 0.6)), Value(2.5)}), listed({Value(((a2_63282 + w_63283) + 1.0)), Value(2.15)})}), ({ const Value t138291[] = {({ Value t138292 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t138292, j_63281); })}; call(mat5_63273, undefined, t138291, uint32_t(1)); })}; invoke(t138289, NM(245), SITE(93940), t138290, uint32_t(2)); }); });
(void)({ const Value t138293 = P14_63272; ({ const Value t138294[] = {listed({listed({listed({Value(((a2_63282 + w_63283) + 0.9)), Value(2.2)}), listed({Value(((a2_63282 + w_63283) + 0.9)), Value(0.0)})})})}; invoke(t138293, NM(246), SITE(93941), t138294, uint32_t(1)); }); });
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
(void)({ const Value t138297 = l_63277; ({ const Value t138298[] = {listed({({ const Value t138299[] = {Value(a2_63287), Value(b_63288), Value(u_63290)}; call(G.mix3_223, undefined, t138299, uint32_t(3)); }), Value(y_63291)})}; invoke(t138297, NM(2), SITE(93942), t138298, uint32_t(1)); }); });
(void)({ const Value t138300 = bulbs2_63278; ({ const Value t138301[] = {listed({({ const Value t138302[] = {Value(a2_63287), Value(b_63288), Value(u_63290)}; call(G.mix3_223, undefined, t138302, uint32_t(3)); }), Value((y_63291 - 0.14)), Value(({ double t138303 = e_63289; (t138303 + (j_63286 * 9.0)); }))})}; invoke(t138300, NM(2), SITE(93943), t138301, uint32_t(1)); }); });
}
} }
(void)({ const Value t138304 = P14_63272; ({ const Value t138305[] = {listed({listed({listed({Value(a2_63287), Value(0.0)}), listed({Value(a2_63287), Value(4.3)})})})}; invoke(t138304, NM(246), SITE(93944), t138305, uint32_t(1)); }); });
}
} }
(void)({ const Value t138306 = P14_63272; ({ const Value t138307[] = {listed({l_63277}), ({ const Value t138308 = K_63268; ({ const Value t138309[] = {G.BLACK8_1887, Value(0.4)}; invoke(t138308, NM(233), SITE(93945), t138309, uint32_t(2)); }); }), Value(0.7)}; invoke(t138306, NM(246), SITE(93946), t138307, uint32_t(3)); }); });
if (less(get(L3_63275, NM(203), SITE(93947)), Value(0.01), 1)) {
for (Walk t138310(bulbs2_63278); t138310.next();) { const Value t138311 = listOf(t138310.now()); Value a2_63292 = element(t138311, 0.0); Value b_63293 = element(t138311, 1.0); Value e_63294 = element(t138311, 2.0);
{
(void)({ const Value t138315 = ({ const Value t138312 = K_63268; ({ const Value t138313[] = {({ Value t138314 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t138314, Jmod(num(e_63294), 3.0)); }), get(L3_63275, NM(203), SITE(93948))}; invoke(t138312, NM(233), SITE(93949), t138313, uint32_t(2)); }); }); set(c2_63274, NM(25), t138315, SITE(93950)); t138315; });
(void)({ const Value t138316 = c2_63274; ({ const Value t138317[] = {Value((num(({ const Value t138318 = P14_63272; ({ const Value t138319[] = {a2_63292}; invoke(t138318, NM(83), SITE(93951), t138319, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t138320 = P14_63272; ({ const Value t138321[] = {b_63293}; invoke(t138320, NM(241), SITE(93952), t138321, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t138316, NM(44), SITE(93953), t138317, uint32_t(4)); }); });
}
}
}
Value pink_63279 = ({ const Value t138322[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_63273, undefined, t138322, uint32_t(1)); });
for (Walk t138323(listed({Value(21.6), Value(23.0)})); t138323.next();) { Value a2_63295 = t138323.now();
{
(void)({ const Value t138324 = P14_63272; ({ const Value t138325[] = {listed({listed({listed({a2_63295, Value(0.0)}), listed({a2_63295, Value(0.6)})})})}; invoke(t138324, NM(246), SITE(93954), t138325, uint32_t(1)); }); });
(void)({ const Value t138326 = P14_63272; ({ const Value t138327[] = {listed({listed({Value((num(a2_63295) - 0.32)), Value(0.62)}), listed({add(a2_63295, Value(0.1)), Value(0.9)}), listed({add(a2_63295, Value(0.26)), Value(0.74)}), listed({add(a2_63295, Value(0.06)), Value(0.56)})}), pink_63279, Value(false)}; invoke(t138326, NM(245), SITE(93955), t138327, uint32_t(3)); }); });
(void)({ const Value t138328 = P14_63272; ({ const Value t138329[] = {listed({listed({listed({add(a2_63295, Value(0.2)), Value(0.74)}), listed({add(a2_63295, Value(0.34)), Value(1.02)}), listed({add(a2_63295, Value(0.22)), Value(1.18)}), listed({add(a2_63295, Value(0.4)), Value(1.12)})})}), pink_63279, Value(1.3)}; invoke(t138328, NM(246), SITE(93956), t138329, uint32_t(3)); }); });
}
}
double camp2_63280 = ({ Value t138333 = ({ const Value t138330[] = {K_63268, ({ const Value t138331[] = {Value(66.0)}; call(r_63271, undefined, t138331, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1924, undefined, t138330, uint32_t(4)); }); (num(t138333) * (1.0 - num(({ const Value t138332[] = {get(get(K_63268, NM(120), SITE(93957)), NM(103), SITE(93958)), Value(0.04), Value(0.16)}; call(G.ease_225, undefined, t138332, uint32_t(3)); })))); });
(void)({ const Value t138334[] = {K_63268, Value(camp2_63280), Value(function(w10163, "", 0, {i_63269, K_63268, P14_63272, T4_63270, L3_63275}, 2))}; call(G.shown_1925, undefined, t138334, uint32_t(3)); });
(void)({ const Value t138335[] = {K_63268, Value(((1.0 - num(({ const Value t138336[] = {K_63268, ({ const Value t138337[] = {Value(66.0)}; call(r_63271, undefined, t138337, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1924, undefined, t138336, uint32_t(4)); }))) * (1.0 - camp2_63280))), Value(function(w10164, "", 0, {K_63268, i_63269}, 2))}; call(G.shown_1925, undefined, t138335, uint32_t(3)); });
return undefined;
}
// aspen 63957
Value w10285(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139979[] = {Value(6.0), G.aspen_1961}; call(G.set4_1957, undefined, t139979, uint32_t(2)); });
}
// jeffrey 63957
Value w10286(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139980[] = {Value(6.0), G.jeffrey_1962}; call(G.set4_1957, undefined, t139980, uint32_t(2)); });
}
// grainbins 67072
Value w10514(const Call& c) { Globals& G = *now_; (void)c;     Value K_65087 = c[0]; Value i_65088 = c[1]; Value T4_65089 = c[2]; 
Value P14_65090 = ({ const Value t142870[] = {K_65087, T4_65089, made(SHAPE(183), {Value((less(({ const Value t142871 = T4_65089; ({ const Value t142872[] = {Value(1.0)}; invoke(t142871, NM(126), SITE(96755), t142872, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142870, uint32_t(3)); }); Value q2_65091 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_65092 = 0.0;
for (; (e_65092 < 4.0); (e_65092 = (e_65092 + 1.0))) {
{
double a2_65093 = ((-20.0) + (e_65092 * 8.6)); double w_65094 = 7.6; Value h4_65095 = ({ Value t142874 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t142874, e_65092); });
(void)({ const Value t142875 = P14_65090; ({ const Value t142876[] = {Value(a2_65093), Value((-0.5)), Value(w_65094), h4_65095, q2_65091}; invoke(t142875, NM(255), SITE(96756), t142876, uint32_t(5)); }); });
(void)({ const Value t142877 = P14_65090; ({ const Value t142878[] = {({ const Value t142879 = global(NM(154), SITE(96757)); ({ const Value t142880[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10515, "", 2, {Value(a2_65093), h4_65095, Value(w_65094)}, 2))}; invoke(t142879, NM(100), SITE(96758), t142880, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t142877, NM(246), SITE(96759), t142878, uint32_t(3)); }); });
(void)({ const Value t142881 = P14_65090; ({ const Value t142882[] = {listed({listed({Value((a2_65093 - 0.2)), Value((num(h4_65095) - 0.5))}), listed({Value((a2_65093 + (w_65094 * 0.42))), add(h4_65095, Value(2.6))}), listed({Value((a2_65093 + (w_65094 * 0.58))), add(h4_65095, Value(2.6))}), listed({Value(((a2_65093 + w_65094) + 0.2)), Value((num(h4_65095) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t142881, NM(245), SITE(96760), t142882, uint32_t(2)); }); });
}
} }
(void)({ const Value t142883 = P14_65090; ({ const Value t142884[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t142883, NM(82), SITE(96761), t142884, uint32_t(5)); }); });
(void)({ const Value t142885 = P14_65090; ({ const Value t142886[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t142885, NM(246), SITE(96762), t142886, uint32_t(3)); }); });
(void)({ const Value t142887 = P14_65090; ({ const Value t142888[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t142887, NM(257), SITE(96763), t142888, uint32_t(4)); }); });
(void)({ const Value t142889 = P14_65090; ({ const Value t142890[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t142889, NM(82), SITE(96764), t142890, uint32_t(5)); }); });
(void)({ const Value t142891 = P14_65090; ({ const Value t142892[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t142893 = P14_65090; ({ const Value t142894[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t142893, NM(249), SITE(96765), t142894, uint32_t(1)); }); })}; invoke(t142891, NM(245), SITE(96766), t142892, uint32_t(2)); }); });
(void)({ const Value t142895 = K_65087; ({ const Value t142896[] = {made(SHAPE(1262), {TX(7435), Value((num(get(i_65088, NM(77), SITE(96767))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1882), Value(0.0), Value(1.0)}), Value((num(get(i_65088, NM(108), SITE(96768))) - 1.0)), Value(function(w10516, "", 1, {K_65087, i_65088}, 2))}; invoke(t142895, NM(1476), SITE(96769), t142896, uint32_t(3)); }); });
return undefined;
}
// mascots 67632
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value K_65473 = c[0]; Value q2_65474 = c[1]; Value T4_65475 = c[2]; 
if (less(get(get(K_65473, NM(120), SITE(97349)), NM(103), SITE(97350)), Value(0.3), 1)) {
return undefined;
}
Value P14_65476 = f126(K_65473, T4_65475, undefined); Value c2_65477 = ({ Value t143732 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t143732, Jmod(std::fabs(num(get(q2_65474, NM(110), SITE(97351)))), 3.0)); });
(void)({ const Value t143733 = P14_65476; ({ const Value t143734[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_65477}; invoke(t143733, NM(245), SITE(97352), t143734, uint32_t(2)); }); });
(void)({ const Value t143735 = P14_65476; ({ const Value t143736[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_65477}; invoke(t143735, NM(231), SITE(97353), t143736, uint32_t(4)); }); });
(void)({ const Value t143737 = P14_65476; ({ const Value t143738[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_65477}; invoke(t143737, NM(231), SITE(97354), t143738, uint32_t(4)); }); });
(void)({ const Value t143739 = P14_65476; ({ const Value t143740[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_65477}; invoke(t143739, NM(231), SITE(97355), t143740, uint32_t(4)); }); });
(void)({ const Value t143741 = P14_65476; ({ const Value t143742[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t143741, NM(248), SITE(97356), t143742, uint32_t(6)); }); });
(void)({ const Value t143743 = P14_65476; ({ const Value t143744[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t143743, NM(231), SITE(97357), t143744, uint32_t(5)); }); });
(void)({ const Value t143745 = P14_65476; ({ const Value t143746[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t143745, NM(82), SITE(97358), t143746, uint32_t(5)); }); });
(void)({ const Value t143747 = P14_65476; ({ const Value t143748[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t143747, NM(82), SITE(97359), t143748, uint32_t(5)); }); });
(void)({ const Value t143749 = P14_65476; ({ const Value t143750[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143749, NM(257), SITE(97360), t143750, uint32_t(6)); }); });
(void)({ const Value t143751 = P14_65476; ({ const Value t143752[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143751, NM(257), SITE(97361), t143752, uint32_t(6)); }); });
(void)({ const Value t143753[] = {K_65473, q2_65474, Value(0.0), made(SHAPE(1673), {Value(0.7), Value(1.0), TX(959)})}; call(G.one4_2068, undefined, t143753, uint32_t(4)); });
(void)({ const Value t143754[] = {K_65473, q2_65474, Value(3.2), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143754, uint32_t(5)); });
return undefined;
}
// kayaks 67929
Value w10618(const Call& c) { Globals& G = *now_; (void)c;     Value K_65649 = c[0]; Value q2_65650 = c[1]; Value T4_65651 = c[2]; 
if (!truthy(({ const Value t144228[] = {K_65649, q2_65650}; call(G.byWater_2063, undefined, t144228, uint32_t(2)); }))) {
return undefined;
}
Value P14_65652 = f126(K_65649, T4_65651, undefined);
{ double e_65653 = 0.0;
for (; (e_65653 < 4.0); (e_65653 = (e_65653 + 1.0))) {
(void)({ const Value t144230 = P14_65652; ({ const Value t144231[] = {listed({listed({Value(((-4.0) + (e_65653 * 0.2))), Value((0.1 + (e_65653 * 0.3)))}), listed({Value(((-3.4) + (e_65653 * 0.2))), Value((0.36 + (e_65653 * 0.3)))}), listed({Value((1.0 + (e_65653 * 0.2))), Value((0.36 + (e_65653 * 0.3)))}), listed({Value((1.8 + (e_65653 * 0.2))), Value((0.12 + (e_65653 * 0.3)))}), listed({Value(((-1.0) + (e_65653 * 0.2))), Value((0.02 + (e_65653 * 0.3)))})}), ({ Value t144232 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t144232, e_65653); })}; invoke(t144230, NM(245), SITE(97651), t144231, uint32_t(2)); }); });
} }
(void)({ const Value t144233[] = {P14_65652, TX(7840), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2074, undefined, t144233, uint32_t(7)); });
if (truthy(({ const Value t144234[] = {K_65649}; call(G.out5_2065, undefined, t144234, uint32_t(1)); }))) {
{
(void)({ const Value t144235[] = {K_65649, q2_65650, Value(2.6), made(SHAPE(1288), {Value(1.0), TX(625)})}; call(G.one4_2068, undefined, t144235, uint32_t(4)); });
(void)({ const Value t144236[] = {K_65649, q2_65650, Value(6.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t144236, uint32_t(5)); });
}
}
return undefined;
}
// balestack 68293
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_65885 = c[0]; Value q2_65886 = c[1]; Value T4_65887 = c[2]; 
Value P14_65888 = f126(K_65885, T4_65887, undefined); double n3_65889 = 5.0;
(void)({ const Value t144776 = T4_65887; ({ const Value t144777[] = {get(T4_65887, NM(7), SITE(97975)), get(T4_65887, NM(8), SITE(97976)), Value(4.0)}; invoke(t144776, NM(315), SITE(97977), t144777, uint32_t(3)); }); });
{ double r_65890 = 0.0;
for (; (r_65890 < 3.0); (r_65890 = (r_65890 + 1.0))) {
{ double e_65891 = 0.0;
for (; ({ double t144780 = e_65891; (t144780 < (n3_65889 - r_65890)); }); (e_65891 = (e_65891 + 1.0))) {
(void)({ const Value t144781 = P14_65888; ({ const Value t144782[] = {Value(({ double t144783 = ((-4.0) + (e_65891 * 1.62)); (t144783 + (r_65890 * 0.8)); })), Value((r_65890 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t144784 = r_65890; (t144784 + e_65891); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t144781, NM(82), SITE(97978), t144782, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t144785[] = {K_65885}; call(G.snowy6_2066, undefined, t144785, uint32_t(1)); }))) {
(void)({ const Value t144786 = P14_65888; ({ const Value t144787[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t144788 = get(K_65885, NM(171), SITE(97979)); ({ const Value t144789[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t144788, NM(267), SITE(97980), t144789, uint32_t(1)); }); }), Value(false)}; invoke(t144786, NM(245), SITE(97981), t144787, uint32_t(3)); }); });
}
return undefined;
}
// banana 69851
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66598 = c[0]; 
Value L3_66599 = Value(array()); double n3_66600 = 7.0;
{ double i_66601 = 0.0;
for (; (i_66601 < n3_66600); (i_66601 = (i_66601 + 1.0))) {
{
double a2_66602 = ({ double t146439 = ((-1.15) + ((2.3 * i_66601) / (n3_66600 - 1.0))); (t146439 + (0.2 * (num(({ const Value t146438[] = {s2_66598, Value(i_66601)}; call(G.hash_226, undefined, t146438, uint32_t(2)); })) - 0.5))); }); double r_66603 = (0.62 + (0.2 * num(({ const Value t146440[] = {s2_66598, Value(i_66601), Value(2.0)}; call(G.hash_226, undefined, t146440, uint32_t(3)); })))); double x_66604 = ((std::sin(a2_66602) * r_66603) * 0.8); double y_66605 = (0.28 + ((std::cos(a2_66602) * r_66603) * 0.86)); double w_66606 = 0.07;
(void)({ const Value t146441 = L3_66599; ({ const Value t146442[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_66604 * 0.5) - w_66606)), Value((0.26 + ((y_66605 - 0.22) * 0.62)))}), listed({Value(((x_66604 * 0.86) - (w_66606 * 0.4))), Value(y_66605)}), listed({Value(x_66604), Value((y_66605 - 0.1))}), listed({Value(((x_66604 * 0.8) + w_66606)), Value((y_66605 - 0.16))}), listed({Value(((x_66604 * 0.4) + w_66606)), Value((0.26 + ((y_66605 - 0.3) * 0.4)))})})}; invoke(t146441, NM(2), SITE(98940), t146442, uint32_t(1)); }); });
}
} }
return ({ const Value t146443[] = {L3_66599, listed({({ const Value t146444[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2119, undefined, t146444, uint32_t(6)); }), ({ const Value t146445[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2119, undefined, t146445, uint32_t(6)); })})}; call(G.many2_2118, undefined, t146443, uint32_t(2)); });
}
// shirtOf 70238
Value w10838(const Call& c) { Globals& G = *now_; (void)c;     Value K_66787 = c[0]; Value i_66788 = c[1]; 
return ({ Value t146715 = G.CLOTH3_2163; element(t146715, double(i32((num(({ const Value t146714[] = {i_66788, Value(501.0)}; call(G.hash_226, undefined, t146714, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// cheetah 70394
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value K_66946 = c[0]; Value q2_66947 = c[1]; Value T4_66948 = c[2]; 
Value P14_66949 = ({ const Value t146935[] = {K_66946, q2_66947, T4_66948}; call(G.straight2_2161, undefined, t146935, uint32_t(3)); });
(void)({ const Value t146936 = P14_66949; ({ const Value t146937[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t146938 = T4_66948; ({ const Value t146939[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t146938, NM(161), SITE(99166), t146939, uint32_t(1)); }); })}; invoke(t146936, NM(245), SITE(99167), t146937, uint32_t(2)); }); });
(void)({ const Value t146940 = K_66946; ({ const Value t146941[] = {TX(7953), get(q2_66947, NM(77), SITE(99168)), get(q2_66947, NM(108), SITE(99169)), made(SHAPE(1732), {Value((less(({ const Value t146942 = T4_66948; ({ const Value t146943[] = {Value(3.0)}; invoke(t146942, NM(126), SITE(99170), t146943, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t146944 = P14_66949; ({ const Value t146945[] = {Value(0.92)}; invoke(t146944, NM(241), SITE(99171), t146945, uint32_t(1)); }); }), Value((num(get(K_66946, NM(123), SITE(99172))) * 0.7))})}; invoke(t146940, NM(946), SITE(99173), t146941, uint32_t(4)); }); });
return undefined;
}
// leopard 70399
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value K_66950 = c[0]; Value q2_66951 = c[1]; Value T4_66952 = c[2]; 
Value P14_66953 = ({ const Value t146946[] = {K_66950, q2_66951, T4_66952}; call(G.straight2_2161, undefined, t146946, uint32_t(3)); }); Value wood4_66954 = ({ const Value t146947 = T4_66952; ({ const Value t146948[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t146947, NM(161), SITE(99174), t146948, uint32_t(1)); }); });
(void)({ const Value t146949 = P14_66953; ({ const Value t146950[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_66954, Value(Jmax(2.4, (0.3 * num(get(P14_66953, NM(235), SITE(99175))))))}; invoke(t146949, NM(246), SITE(99176), t146950, uint32_t(3)); }); });
(void)({ Value t146951 = get(q2_66951, NM(77), SITE(99177)); Value t146952 = add(get(q2_66951, NM(108), SITE(99178)), Value(0.5)); Value t146953 = get(q2_66951, NM(110), SITE(99179)); f2608(K_66950, TX(73), t146951, t146952, Value(6.6), t146953, Value(function(w10882, "", 1, {T4_66952}, 2)), undefined, undefined); });
(void)({ const Value t146954 = K_66950; ({ const Value t146955[] = {TX(7954), Value((num(get(q2_66951, NM(77), SITE(99180))) - 1.2)), get(q2_66951, NM(108), SITE(99181)), made(SHAPE(1732), {Value((-1.0)), ({ const Value t146956 = P14_66953; ({ const Value t146957[] = {Value(2.45)}; invoke(t146956, NM(241), SITE(99182), t146957, uint32_t(1)); }); }), Value((num(get(K_66950, NM(123), SITE(99183))) * 0.7))})}; invoke(t146954, NM(946), SITE(99184), t146955, uint32_t(4)); }); });
return undefined;
}
// meerkats 70419
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value K_66968 = c[0]; Value q2_66969 = c[1]; Value T4_66970 = c[2]; 
Value P14_66971 = ({ const Value t146974[] = {K_66968, q2_66969, T4_66970}; call(G.straight2_2161, undefined, t146974, uint32_t(3)); }); Value n3_66972 = ({ const Value t146975[] = {T4_66970, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2162, undefined, t146975, uint32_t(4)); });
(void)({ const Value t146976 = P14_66971; ({ const Value t146977[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t146978 = T4_66970; ({ const Value t146979[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t146978, NM(161), SITE(99194), t146979, uint32_t(1)); }); })}; invoke(t146976, NM(245), SITE(99195), t146977, uint32_t(2)); }); });
{ double j_66973 = 0.0;
for (; less(Value(j_66973), n3_66972, 0); (j_66973 = (j_66973 + 1.0))) {
(void)({ const Value t146981 = K_66968; ({ const Value t146982[] = {TX(884), Value(({ double t146986 = ({ double t146983 = (num(get(q2_66969, NM(77), SITE(99196))) - 1.2); (t146983 + ((j_66973 * 2.6) / num(n3_66972))); }); (t146986 + (0.2 * num(({ const Value t146984 = T4_66970; ({ const Value t146985[] = {Value((20.0 + j_66973))}; invoke(t146984, NM(126), SITE(99197), t146985, uint32_t(1)); }); })))); })), get(q2_66969, NM(108), SITE(99198)), made(SHAPE(1735), {Value(((std::sin(({ double t146987 = (num(get(K_66968, NM(123), SITE(99199))) * 0.7); (t146987 + (j_66973 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t146988 = P14_66971; ({ const Value t146989[] = {Value((0.12 + (0.1 * double(i32(j_66973) & i32(1.0)))))}; invoke(t146988, NM(241), SITE(99200), t146989, uint32_t(1)); }); }), Value(1.15)})}; invoke(t146981, NM(946), SITE(99201), t146982, uint32_t(4)); }); });
} }
return undefined;
}
// function 70994
Value w10960(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67374 = c.fn->held_()[0]; const Value i_67375 = c.fn->held_()[1]; const Value T4_67376 = c.fn->held_()[2]; const double n3_67377 = num(c.fn->held_()[3]);   
Value F6_67393 = ({ const Value t148226[] = {K_67374, i_67375, T4_67376, Value((f10958(1.0, n3_67377, T4_67376) + 3.6))}; call(G.at5_2181, undefined, t148226, uint32_t(4)); });
(void)f2607(K_67374, F6_67393, 0.0, 0.9);
(void)({ const Value t148227 = K_67374; ({ const Value t148228[] = {add(({ Value t148229 = get(i_67375, NM(77), SITE(99987)); add(t148229, Value(f10958(1.0, n3_67377, T4_67376))); }), Value(5.0)), Value((num(get(i_67375, NM(108), SITE(99988))) - 1.0)), ({ Obj* t148230 = object(4); copyInto(t148230, ({ const Value t148231 = K_67374; ({ const Value t148232[] = {Value(Jmod(num(get(i_67375, NM(106), SITE(99989))), 83.0))}; invoke(t148231, NM(353), SITE(99990), t148232, uint32_t(1)); }); })); t148230->put(NM(113), TX(866)); t148230->put(NM(538), TX(1976)); t148230->put(NM(114), Value((-1.0))); Value{t148230}; })}; invoke(t148227, NM(125), SITE(99991), t148228, uint32_t(3)); }); });
(void)({ const Value t148233 = K_67374; ({ const Value t148234[] = {add(({ Value t148235 = get(i_67375, NM(77), SITE(99992)); add(t148235, Value(f10958(1.0, n3_67377, T4_67376))); }), Value(2.2)), Value((num(get(i_67375, NM(108), SITE(99993))) - 1.0)), ({ Obj* t148236 = object(3); copyInto(t148236, ({ const Value t148237 = K_67374; ({ const Value t148238[] = {Value(Jmod(num(get(i_67375, NM(106), SITE(99994))), 79.0))}; invoke(t148237, NM(353), SITE(99995), t148238, uint32_t(1)); }); })); t148236->put(NM(113), TX(866)); t148236->put(NM(538), TX(1976)); Value{t148236}; })}; invoke(t148233, NM(125), SITE(99996), t148234, uint32_t(3)); }); });
(void)({ const Value t148239[] = {K_67374, F6_67393, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2157, undefined, t148239, uint32_t(6)); });
return undefined;
}
// mat5 72043
Value f11035(Value q2_67833, Value K_67819, Value T4_67822) { 
return ({ const Value t149760 = K_67819; ({ const Value t149761[] = {({ const Value t149762 = T4_67822; ({ const Value t149763[] = {q2_67833}; invoke(t149762, NM(633), SITE(101047), t149763, uint32_t(1)); }); })}; invoke(t149760, NM(233), SITE(101048), t149761, uint32_t(1)); }); });
}
// hens 72402
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68008 = c[0]; 
const Value t150169 = S37_68008; needObject(t150169); Value P14_68009 = get(t150169, NM(633), SITE(101297)); Value mat5_68010 = get(t150169, NM(240), SITE(101298)); Value K_68011 = get(t150169, NM(988), SITE(101299)); Value cane2_68012 = ({ const Value t150170[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_68010, undefined, t150170, uint32_t(1)); });
(void)({ const Value t150171[] = {S37_68008, Value(0.2), ({ const Value t150172 = S37_68008; ({ const Value t150173[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150172, NM(919), SITE(101300), t150173, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150171, uint32_t(3)); });
(void)({ const Value t150174 = S37_68008; ({ const Value t150175[] = {Value(function(w11092, "", 0, {P14_68009, K_68011, S37_68008, cane2_68012, mat5_68010}, 2))}; invoke(t150174, NM(1034), SITE(101301), t150175, uint32_t(1)); }); });
(void)({ const Value t150176[] = {S37_68008, Value(0.6)}; call(G.seller_2218, undefined, t150176, uint32_t(2)); });
(void)({ const Value t150177[] = {S37_68008, listed({Value((-2.4))})}; call(G.buyers_2219, undefined, t150177, uint32_t(2)); });
return undefined;
}
// function 72798
Value w11140(const Call& c) { (void)c;   const Value K_68162 = c.fn->held_()[0];  Value q2_68163 = c[0]; 
return ({ const Value t150718 = K_68162; ({ const Value t150719[] = {({ const Value t150720 = K_68162; ({ const Value t150721[] = {({ const Value t150722 = get(K_68162, NM(171), SITE(101628)); ({ const Value t150723[] = {q2_68163}; invoke(t150722, NM(267), SITE(101629), t150723, uint32_t(1)); }); }), get(get(K_68162, NM(171), SITE(101630)), NM(78), SITE(101631)), Value(0.14)}; invoke(t150720, NM(234), SITE(101632), t150721, uint32_t(3)); }); })}; invoke(t150718, NM(233), SITE(101633), t150719, uint32_t(1)); }); });
}
// at14 76625
Value f11383(double a2_70002, Value z_70003, Value K_69976, Value X_69984, Value H6_69987) { 
return listed({({ const Value t155865 = K_69976; ({ const Value t155866[] = {add(X_69984, Value(a2_70002)), z_70003}; invoke(t155865, NM(296), SITE(104882), t155866, uint32_t(2)); }); }), add(({ const Value t155867 = K_69976; ({ const Value t155868[] = {H6_69987, z_70003}; invoke(t155867, NM(297), SITE(104883), t155868, uint32_t(2)); }); }), Value(1.0))});
}
// function 77204
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70382 = c[0]; 
return ({ const Value t156928[] = {add(s2_70382, Value(40.0))}; call(G.palm3_2257, undefined, t156928, uint32_t(1)); });
}
// function 77233
Value w11438(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70418 = c.fn->held_()[0]; const double G16_70420 = num(c.fn->held_()[1]);  Value j_70423 = c[0]; 
return listed({Value((num(({ Value t156974 = add(j_70423, Value(0.5)); add(t156974, Value((0.3 * (num(({ const Value t156973[] = {sd_70418, Value(2511.0), j_70423}; call(G.hash_226, undefined, t156973, uint32_t(3)); })) - 0.5)))); })) * G16_70420)), Value((2500.0 + (1300.0 * num(({ const Value t156975[] = {sd_70418, Value(2512.0), j_70423}; call(G.hash_226, undefined, t156975, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t156976[] = {sd_70418, Value(2513.0), j_70423}; call(G.hash_226, undefined, t156976, uint32_t(3)); })))))});
}
// lot 77559
Value w11444(const Call& c) { Globals& G = *now_; (void)c;     Value raw_70478 = c[0]; Value i_70479 = c[1]; 
Value own8_70481 = f11445(i_70479, raw_70478);
if (!truthy(double(i32(num(i_70479)) & i32(1.0)))) {
return ({ const Value t157040[] = {i_70479}; call(raw_70478, undefined, t157040, uint32_t(1)); });
}
Value by3_70482 = listed({f11445(Value((num(i_70479) - 1.0)), raw_70478), f11445(add(i_70479, Value(1.0)), raw_70478)});
Value k_70483 = own8_70481;
while (truthy(({ const Value t157041 = by3_70482; ({ const Value t157042[] = {k_70483}; invoke(t157041, NM(277), SITE(105582), t157042, uint32_t(1)); }); }))) {
(void)(k_70483 = Value(Jmod(num(add(k_70483, Value(1.0))), 6.0)));
}
return (equal(k_70483, own8_70481) ? ({ const Value t157043[] = {i_70479}; call(raw_70478, undefined, t157043, uint32_t(1)); }) : Value((num(({ Value t157044 = G.LOTS2_2371; element(t157044, k_70483); })) - 0.03)));
}
// function 80046
Value w11630(const Call& c) { (void)c;   const Value P14_71407 = c.fn->held_()[0]; const Value mat5_71408 = c.fn->held_()[1]; const Value S37_71406 = c.fn->held_()[2]; const Value K_71409 = c.fn->held_()[3];   
{ double e_71410 = 0.0;
for (; (e_71410 < 4.0); (e_71410 = (e_71410 + 1.0))) {
{
double x_71411 = ((-1.5) + e_71410);
(void)({ const Value t159561 = P14_71407; ({ const Value t159562[] = {listed({listed({Value((x_71411 - 0.38)), Value(0.0)}), listed({Value((x_71411 - 0.46)), Value(0.26)}), listed({Value((x_71411 + 0.46)), Value(0.26)}), listed({Value((x_71411 + 0.38)), Value(0.0)})}), ({ const Value t159563[] = {({ Value t159565 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t159565, Jmod(num(({ double t159564 = e_71410; add(Value(t159564), get(S37_71406, NM(110), SITE(107056))); })), 3.0)); })}; call(mat5_71408, undefined, t159563, uint32_t(1)); })}; invoke(t159561, NM(245), SITE(107057), t159562, uint32_t(2)); }); });
(void)({ const Value t159566 = P14_71407; ({ const Value t159567[] = {Value((x_71411 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t159568 = K_71409; ({ const Value t159569[] = {({ const Value t159570 = K_71409; ({ const Value t159571[] = {get(get(K_71409, NM(171), SITE(107058)), NM(274), SITE(107059)), ({ const Value t159572 = get(K_71409, NM(171), SITE(107060)); ({ const Value t159573[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t159572, NM(267), SITE(107061), t159573, uint32_t(1)); }); }), Value(0.5)}; invoke(t159570, NM(234), SITE(107062), t159571, uint32_t(3)); }); })}; invoke(t159568, NM(233), SITE(107063), t159569, uint32_t(1)); }); }), Value(false)}; invoke(t159566, NM(82), SITE(107064), t159567, uint32_t(6)); }); });
{ double k_71412 = 0.0;
for (; (k_71412 < 3.0); (k_71412 = (k_71412 + 1.0))) {
{
double a2_71413 = ({ double t159577 = ((x_71411 - 0.22) + (k_71412 * 0.2)); (t159577 + (0.03 * std::sin(({ double t159576 = ({ double t159575 = (num(get(K_71409, NM(123), SITE(107065))) * 2.0); (t159575 + k_71412); }); (t159576 + e_71410); })))); }); double y_71414 = 0.27;
(void)({ const Value t159578 = P14_71407; ({ const Value t159579[] = {listed({listed({Value((a2_71413 - 0.1)), Value(y_71414)}), listed({Value(a2_71413), Value((y_71414 + 0.07))}), listed({Value((a2_71413 + 0.1)), Value((y_71414 + 0.01))}), listed({Value((a2_71413 + 0.15)), Value((y_71414 + 0.07))}), listed({Value((a2_71413 + 0.15)), Value((y_71414 - 0.02))})}), ({ const Value t159580[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_71408, undefined, t159580, uint32_t(1)); }), Value(false)}; invoke(t159578, NM(245), SITE(107066), t159579, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// tint 81355
Value w11744(const Call& c) { (void)c;   const Value f3_71794 = c.fn->held_()[0]; const Value K_71782 = c.fn->held_()[1];  Value q2_71796 = c[0]; 
return (((equal(Value(kindOf(q2_71796)), TX(100)) && equal(element(q2_71796, 0.0), TX(1341))) && equal(lengthOf(q2_71796, SITE(107550)), Value(7.0))) ? ({ const Value t160391[] = {({ const Value t160392 = K_71782; ({ const Value t160393[] = {q2_71796}; invoke(t160392, NM(1474), SITE(107549), t160393, uint32_t(1)); }); })}; call(f3_71794, undefined, t160391, uint32_t(1)); }) : q2_71796);
}
// col 81895
Value f11780(Value d_71953, Value css12_71940, Value K_71936, Value L3_71941) { 
return ({ const Value t160759[] = {({ const Value t160760 = K_71936; ({ const Value t160761[] = {({ const Value t160762 = K_71936; ({ const Value t160763[] = {d_71953, ({ const Value t160764 = L3_71941; ({ const Value t160765[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t160764, NM(267), SITE(107705), t160765, uint32_t(1)); }); })}; invoke(t160762, NM(284), SITE(107706), t160763, uint32_t(2)); }); }), get(L3_71941, NM(78), SITE(107707)), Value(0.1)}; invoke(t160760, NM(234), SITE(107708), t160761, uint32_t(3)); }); })}; call(css12_71940, undefined, t160759, uint32_t(1)); });
}
// rocket2 82116
Value f11795(double y_72119, Value al_72120, double x_72121, Value c2_72101, Value P14_72107, Value T4_72100) { if (missing(x_72121)) x_72121 = 0.0; 
(void)({ const Value t161199 = c2_72101; invoke(t161199, NM(31), SITE(107984), nullptr, uint32_t(0)); });
(void)({ const Value t161200 = al_72120; set(c2_72101, NM(45), t161200, SITE(107985)); t161200; });
(void)({ const Value t161201 = P14_72107; ({ const Value t161202[] = {listed({listed({Value((x_72121 - 2.2)), Value(y_72119)}), listed({Value((x_72121 - 2.2)), Value((y_72119 + 26.0))}), listed({Value(x_72121), Value((y_72119 + 32.0))}), listed({Value((x_72121 + 2.2)), Value((y_72119 + 26.0))}), listed({Value((x_72121 + 2.2)), Value(y_72119)})}), ({ const Value t161203 = T4_72100; ({ const Value t161204[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t161203, NM(240), SITE(107986), t161204, uint32_t(1)); }); })}; invoke(t161201, NM(245), SITE(107987), t161202, uint32_t(2)); }); });
(void)({ const Value t161205 = P14_72107; ({ const Value t161206[] = {listed({listed({Value((x_72121 - 4.0)), Value(y_72119)}), listed({Value((x_72121 - 4.0)), Value((y_72119 + 15.0))}), listed({Value((x_72121 - 3.1)), Value((y_72119 + 17.0))}), listed({Value((x_72121 - 2.2)), Value((y_72119 + 15.0))}), listed({Value((x_72121 - 2.2)), Value(y_72119)})}), ({ const Value t161207 = T4_72100; ({ const Value t161208[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161207, NM(240), SITE(107988), t161208, uint32_t(1)); }); })}; invoke(t161205, NM(245), SITE(107989), t161206, uint32_t(2)); }); });
(void)({ const Value t161209 = P14_72107; ({ const Value t161210[] = {listed({listed({Value((x_72121 + 4.0)), Value(y_72119)}), listed({Value((x_72121 + 4.0)), Value((y_72119 + 15.0))}), listed({Value((x_72121 + 3.1)), Value((y_72119 + 17.0))}), listed({Value((x_72121 + 2.2)), Value((y_72119 + 15.0))}), listed({Value((x_72121 + 2.2)), Value(y_72119)})}), ({ const Value t161211 = T4_72100; ({ const Value t161212[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161211, NM(240), SITE(107990), t161212, uint32_t(1)); }); })}; invoke(t161209, NM(245), SITE(107991), t161210, uint32_t(2)); }); });
(void)({ const Value t161213 = c2_72101; invoke(t161213, NM(38), SITE(107992), nullptr, uint32_t(0)); });
return undefined;
}
// function 83788
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value i_73143 = c[0]; 
return ({ Value t164382 = G.SHORES_2558; element(t164382, get(i_73143, NM(85), SITE(109993))); });
}
// newstower 84467
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value K_73298 = c[0]; Value i_73299 = c[1]; Value T4_73300 = c[2]; 
Value P14_73301 = ({ const Value t164708[] = {K_73298, i_73299, T4_73300}; call(G.PT3_2544, undefined, t164708, uint32_t(3)); }); Value mat5_73302 = ({ const Value t164709[] = {K_73298}; call(G.near6_2238, undefined, t164709, uint32_t(1)); }); Value wall4_73303 = ({ const Value t164710[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_73302, undefined, t164710, uint32_t(1)); }); Value rim4_73304 = ({ const Value t164711[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_73302, undefined, t164711, uint32_t(1)); }); Value dk_73305 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t164712[] = {K_73298, P14_73301, i_73299, Value((-40.0)), Value(40.0), mat5_73302}; call(G.quay2_2549, undefined, t164712, uint32_t(6)); });
(void)({ const Value t164713 = P14_73301; ({ const Value t164714[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_73303}; invoke(t164713, NM(82), SITE(110136), t164714, uint32_t(5)); }); });
(void)({ const Value t164715 = P14_73301; ({ const Value t164716[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_73304}; invoke(t164715, NM(82), SITE(110137), t164716, uint32_t(5)); }); });
(void)({ const Value t164717[] = {K_73298, P14_73301, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_73305, Value(double(i32(num(get(i_73299, NM(106), SITE(110138)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2552, undefined, t164717, uint32_t(12)); });
{ double e_73306 = 0.0;
for (; (e_73306 < 7.0); (e_73306 = (e_73306 + 1.0))) {
{
double x_73307 = ((-21.0) + (e_73306 * 7.0));
(void)({ const Value t164719 = P14_73301; ({ const Value t164720[] = {listed({listed({Value((x_73307 - 1.5)), Value(0.1)}), listed({Value((x_73307 - 1.5)), Value(3.0)}), listed({Value((x_73307 - 1.4)), Value(4.4), Value(x_73307), Value(4.5)}), listed({Value((x_73307 + 1.4)), Value(4.4), Value((x_73307 + 1.5)), Value(3.0)}), listed({Value((x_73307 + 1.5)), Value(0.1)})}), ({ const Value t164721 = K_73298; ({ const Value t164722[] = {({ const Value t164723 = K_73298; ({ const Value t164724[] = {({ const Value t164725 = get(K_73298, NM(171), SITE(110139)); ({ const Value t164726[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t164725, NM(267), SITE(110140), t164726, uint32_t(1)); }); }), G.WARM16_2536, Value((0.7 * num(get(get(K_73298, NM(171), SITE(110141)), NM(203), SITE(110142)))))}; invoke(t164723, NM(234), SITE(110143), t164724, uint32_t(3)); }); })}; invoke(t164721, NM(233), SITE(110144), t164722, uint32_t(1)); }); })}; invoke(t164719, NM(481), SITE(110145), t164720, uint32_t(2)); }); });
}
} }
(void)({ const Value t164727 = P14_73301; ({ const Value t164728[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_73303}; invoke(t164727, NM(82), SITE(110146), t164728, uint32_t(5)); }); });
(void)({ const Value t164729[] = {K_73298, P14_73301, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_73305, Value(double(i32(num(add(get(i_73299, NM(106), SITE(110147)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2552, undefined, t164729, uint32_t(12)); });
(void)({ const Value t164730 = P14_73301; ({ const Value t164731[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_73304}; invoke(t164730, NM(82), SITE(110148), t164731, uint32_t(5)); }); });
(void)({ const Value t164732 = P14_73301; ({ const Value t164733[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_73303}; invoke(t164732, NM(82), SITE(110149), t164733, uint32_t(5)); }); });
for (Walk t164734(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t164734.next();) { Value x_73308 = t164734.now();
(void)({ const Value t164735 = P14_73301; ({ const Value t164736[] = {listed({listed({Value((num(x_73308) - 1.2)), Value(53.0)}), listed({Value((num(x_73308) - 1.2)), Value(57.6)}), listed({Value((num(x_73308) - 1.0)), Value(59.4), x_73308, Value(59.5)}), listed({add(x_73308, Value(1.0)), Value(59.4), add(x_73308, Value(1.2)), Value(57.6)}), listed({add(x_73308, Value(1.2)), Value(53.0)})}), ({ const Value t164737[] = {K_73298, Value((0.2 + (num(x_73308) * 0.05)))}; call(G.pane3_2240, undefined, t164737, uint32_t(2)); })}; invoke(t164735, NM(481), SITE(110150), t164736, uint32_t(2)); }); });
}
(void)({ const Value t164738 = P14_73301; ({ const Value t164739[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_73304}; invoke(t164738, NM(82), SITE(110151), t164739, uint32_t(5)); }); });
(void)({ const Value t164740 = P14_73301; ({ const Value t164741[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_73303}; invoke(t164740, NM(82), SITE(110152), t164741, uint32_t(5)); }); });
(void)({ const Value t164742 = P14_73301; ({ const Value t164743[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_73303}; invoke(t164742, NM(82), SITE(110153), t164743, uint32_t(5)); }); });
(void)({ const Value t164744 = P14_73301; ({ const Value t164745[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t164746[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_73302, undefined, t164746, uint32_t(1)); })}; invoke(t164744, NM(481), SITE(110154), t164745, uint32_t(2)); }); });
(void)({ const Value t164747 = P14_73301; ({ const Value t164748[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t164749[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_73302, undefined, t164749, uint32_t(1)); }), Value(1.2)}; invoke(t164747, NM(246), SITE(110155), t164748, uint32_t(3)); }); });
for (Walk t164750(listed({Value((-10.6)), Value(10.6)})); t164750.next();) { Value x_73309 = t164750.now();
(void)({ const Value t164751 = P14_73301; ({ const Value t164752[] = {listed({listed({Value((num(x_73309) - 0.8)), Value(51.8)}), listed({Value((num(x_73309) - 0.5)), Value(55.0)}), listed({x_73309, Value(56.6)}), listed({add(x_73309, Value(0.5)), Value(55.0)}), listed({add(x_73309, Value(0.8)), Value(51.8)})}), rim4_73304}; invoke(t164751, NM(245), SITE(110156), t164752, uint32_t(2)); }); });
}
(void)({ const Value t164753 = P14_73301; ({ const Value t164754[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t164755[] = {K_73298, Value(0.08)}; call(G.dark2_2545, undefined, t164755, uint32_t(2)); }), Value(false)}; invoke(t164753, NM(245), SITE(110157), t164754, uint32_t(3)); }); });
if (less(get(get(K_73298, NM(171), SITE(110158)), NM(203), SITE(110159)), Value(0.01), 1)) {
{
(void)({ const Value t164756[] = {K_73298, ({ const Value t164757 = P14_73301; ({ const Value t164758[] = {Value(0.0)}; invoke(t164757, NM(83), SITE(110160), t164758, uint32_t(1)); }); }), ({ const Value t164759 = P14_73301; ({ const Value t164760[] = {Value(56.0)}; invoke(t164759, NM(241), SITE(110161), t164760, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73301, NM(235), SITE(110162))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_73298, NM(171), SITE(110163)), NM(203), SITE(110164)))))}; call(G.glow2_2242, undefined, t164756, uint32_t(6)); });
(void)({ const Value t164761[] = {K_73298, ({ const Value t164762 = P14_73301; ({ const Value t164763[] = {Value(0.0)}; invoke(t164762, NM(83), SITE(110165), t164763, uint32_t(1)); }); }), ({ const Value t164764 = P14_73301; ({ const Value t164765[] = {Value(30.0)}; invoke(t164764, NM(241), SITE(110166), t164765, uint32_t(1)); }); }), Value((24.0 * num(get(P14_73301, NM(235), SITE(110167))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_73298, NM(171), SITE(110168)), NM(203), SITE(110169)))))}; call(G.glow2_2242, undefined, t164761, uint32_t(6)); });
}
}
for (Walk t164766(listed({Value((-34.0)), Value(34.0)})); t164766.next();) { Value x_73310 = t164766.now();
(void)({ double t164768 = double(i32(num(add(get(i_73299, NM(106), SITE(110170)), x_73310))) & i32(1023.0)); f2912(K_73298, P14_73301, x_73310, Value(15.0), Value(t164768), ({ const Value t164767[] = {G.LEAF2_2539}; call(mat5_73302, undefined, t164767, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// dunewalk 84776
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_73493 = c[0]; Value i_73494 = c[1]; Value T4_73495 = c[2]; 
Value P14_73496 = ({ const Value t165404[] = {K_73493, T4_73495}; call(G.P04_2543, undefined, t165404, uint32_t(2)); }); const Value t165405 = T4_73495; needObject(t165405); Value mat5_73497 = get(t165405, NM(240), SITE(110510)); Value r_73498 = get(t165405, NM(126), SITE(110511)); Value w_73499 = ({ const Value t165406[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_73497, undefined, t165406, uint32_t(1)); }); Value w2_73500 = ({ const Value t165407[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_73497, undefined, t165407, uint32_t(1)); });
(void)({ const Value t165408 = P14_73496; ({ const Value t165409[] = {({ const Value t165410[] = {P14_73496, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2583, undefined, t165410, uint32_t(6)); }), w2_73500, Value(Jmax(1.3, (0.2 * num(get(P14_73496, NM(235), SITE(110512))))))}; invoke(t165408, NM(246), SITE(110513), t165409, uint32_t(3)); }); });
(void)({ const Value t165411 = P14_73496; ({ const Value t165412[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_73499}; invoke(t165411, NM(82), SITE(110514), t165412, uint32_t(5)); }); });
(void)({ const Value t165413 = P14_73496; ({ const Value t165414[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_73499, Value(1.2)}; invoke(t165413, NM(246), SITE(110515), t165414, uint32_t(3)); }); });
(void)({ const Value t165415 = P14_73496; ({ const Value t165416[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_73499, Value(1.3)}; invoke(t165415, NM(246), SITE(110516), t165416, uint32_t(3)); }); });
(void)({ const Value t165417 = P14_73496; ({ const Value t165418[] = {({ const Value t165419 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t165420[] = {Value(function(w11996, "", 1, {}, 2))}; invoke(t165419, NM(16), SITE(110517), t165420, uint32_t(1)); }); }), w_73499, Value(Jmax(1.5, (0.26 * num(get(P14_73496, NM(235), SITE(110518))))))}; invoke(t165417, NM(246), SITE(110519), t165418, uint32_t(3)); }); });
(void)({ const Value t165421 = P14_73496; ({ const Value t165422[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t165423[] = {({ Value t165424 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t165424, Jmod(num(get(i_73494, NM(106), SITE(110520))), 3.0)); })}; call(mat5_73497, undefined, t165423, uint32_t(1)); })}; invoke(t165421, NM(245), SITE(110521), t165422, uint32_t(2)); }); });
(void)({ const Value t165425 = P14_73496; ({ const Value t165426[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_73500}; invoke(t165425, NM(82), SITE(110522), t165426, uint32_t(5)); }); });
if (truthy(({ const Value t165427[] = {K_73493}; call(G.day13_2548, undefined, t165427, uint32_t(1)); }))) {
{

(void)({ const Value t165428[] = {K_73493, P14_73496, Value((-2.8)), Value(2.2), f11997(({ Value t165429 = G.SHADE_2475; element(t165429, Jmod(num(get(i_73494, NM(106), SITE(110523))), 6.0)); }), mat5_73497), f11997(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73497)}; call(G.body_2553, undefined, t165428, uint32_t(6)); });
(void)({ const Value t165430[] = {K_73493, P14_73496, Value((-1.6)), Value(2.2), f11997(({ Value t165431 = G.SHADE_2475; element(t165431, Jmod(num(add(get(i_73494, NM(106), SITE(110524)), Value(2.0))), 6.0)); }), mat5_73497), f11997(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_73497)}; call(G.body_2553, undefined, t165430, uint32_t(6)); });
const Value t165435 = listOf(({ const Value t165432[] = {({ Value t165434 = get(K_73493, NM(123), SITE(110525)); add(t165434, Value((num(({ const Value t165433[] = {Value(1.0)}; call(r_73498, undefined, t165433, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2512, undefined, t165432, uint32_t(3)); })); Value a2_73503 = element(t165435, 0.0);
(void)({ const Value t165436 = P14_73496; ({ const Value t165437[] = {Value((num(a2_73503) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f11997(({ Value t165438 = G.SHADE_2475; element(t165438, Jmod(num(add(get(i_73494, NM(106), SITE(110526)), Value(3.0))), 6.0)); }), mat5_73497), Value(false)}; invoke(t165436, NM(82), SITE(110527), t165437, uint32_t(6)); }); });
(void)({ const Value t165439 = P14_73496; ({ const Value t165440[] = {a2_73503, Value(3.4), Value(0.15), f11997(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73497), Value(false)}; invoke(t165439, NM(231), SITE(110528), t165440, uint32_t(5)); }); });
(void)({ const Value t165441 = P14_73496; ({ const Value t165442[] = {listed({listed({listed({Value((num(a2_73503) - 0.08)), Value(1.75)}), listed({a2_73503, Value(2.35)})}), listed({listed({add(a2_73503, Value(0.12)), Value(1.75)}), listed({a2_73503, Value(2.35)})})}), f11997(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_73497), Value(1.6)}; invoke(t165441, NM(246), SITE(110529), t165442, uint32_t(3)); }); });
(void)({ const Value t165443 = P14_73496; ({ const Value t165444[] = {listed({listed({Value((num(a2_73503) - 0.9)), Value(2.7)}), listed({a2_73503, Value(3.0), add(a2_73503, Value(1.2)), Value(2.8)}), listed({a2_73503, Value(2.56), Value((num(a2_73503) - 0.9)), Value(2.7)})}), f11997(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_73497)}; invoke(t165443, NM(481), SITE(110530), t165444, uint32_t(2)); }); });
}
}
(void)({ const Value t165445 = P14_73496; ({ const Value t165446[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t165447[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73497, undefined, t165447, uint32_t(1)); })}; invoke(t165445, NM(82), SITE(110531), t165446, uint32_t(5)); }); });
(void)({ const Value t165448 = P14_73496; ({ const Value t165449[] = {TX(8350), Value(10.25), Value(3.3), Value(0.3), ({ const Value t165450 = K_73493; ({ const Value t165451[] = {G.WHITE16_2535, Value(0.95)}; invoke(t165450, NM(233), SITE(110532), t165451, uint32_t(2)); }); })}; invoke(t165448, NM(37), SITE(110533), t165449, uint32_t(5)); }); });
(void)({ const Value t165452 = P14_73496; ({ const Value t165453[] = {TX(8224), Value(10.25), Value(2.86), Value(0.3), ({ const Value t165454 = K_73493; ({ const Value t165455[] = {G.WHITE16_2535, Value(0.95)}; invoke(t165454, NM(233), SITE(110534), t165455, uint32_t(2)); }); })}; invoke(t165452, NM(37), SITE(110535), t165453, uint32_t(5)); }); });
return undefined;
}
// function 85396
Value w12058(const Call& c) { Globals& G = *now_; (void)c;   const double k_73951 = num(c.fn->held_()[0]); const double R3_73940 = num(c.fn->held_()[1]); const double H6_73941 = num(c.fn->held_()[2]);  Value __73952 = c[0]; Value e_73953 = c[1]; 
return f12055(({ double t166945 = (num(e_73953) / 48.0); (t166945 * G.TAU43_2534); }), k_73951, R3_73940, H6_73941);
}
// field 86019
Value w12127(const Call& c) { (void)c;   const Value K_74333 = c.fn->held_()[0]; const Value z_74336 = c.fn->held_()[1];  Value Q2_74345 = c[0]; 
return ({ const Value t168036 = get(K_74333, NM(78), SITE(111941)); ({ const Value t168037[] = {Q2_74345, z_74336}; invoke(t168036, NM(53), SITE(111942), t168037, uint32_t(2)); }); });
}
// roomAt 87198
Value w12217(const Call& c) { (void)c;     Value q2_74560 = c[0]; Value s2_74561 = c[1]; 
{ double i_74562 = 0.0;
for (; ({ double t168384 = i_74562; less(Value(t168384), get(q2_74560, NM(1586), SITE(112186)), 0); }); (i_74562 = (i_74562 + 1.0))) {
if ((less(s2_74561, ({ Value t168385 = get(q2_74560, NM(1585), SITE(112187)); element(t168385, i_74562); }), 3) && less(s2_74561, ({ Value t168386 = get(q2_74560, NM(1585), SITE(112188)); element(t168386, (i_74562 + 1.0)); }), 0))) {
return Value(i_74562);
}
} }
return (less(s2_74561, element(get(q2_74560, NM(1585), SITE(112190)), 0.0), 0) ? Value((-1.0)) : get(q2_74560, NM(1586), SITE(112189)));
}
// function 87203
Value w12219(const Call& c) { (void)c;      
return Value(0.0);
}
// reach4 87217
Value w12225(const Call& c) { (void)c;     Value v_74570 = c[0]; Value t168412 = c[1]; if (t168412.undef()) t168412 = Value(0.0); Value a2_74571 = t168412; 
Value u_74572 = add(v_74570, Value((Jmax(0.0, num(a2_74571)) * 0.8)));
return Value(({ double t168413 = ((num(u_74572) * 1.42) + 7.0); Jmax(t168413, Jmin(13.0, ((num(u_74572) * 3.0) + 6.0))); }));
}
// function 87456
Value w12230(const Call& c) { (void)c;     Value q2_74599 = c[0]; 
return Value(equal(get(q2_74599, NM(56), SITE(112246)), TX(156)));
}
// levelled 87530
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value w_74672 = c[0]; Value X_74673 = c[1]; Value z_74674 = c[2]; 
double q2_74675 = 0.0;
for (Walk t168571(listed({X_74673, Value((num(X_74673) - 1200.0)), add(X_74673, Value(1200.0))})); t168571.next();) { Value s2_74676 = t168571.now();
{
Value d_74677 = get(({ const Value t168572[] = {w_74672, s2_74676}; call(G.chapter_2664, undefined, t168572, uint32_t(2)); }), NM(844), SITE(112339));
if (truthy(d_74677)) {
(void)(q2_74675 = ({ double t168575 = q2_74675; Jmax(t168575, (1.0 - num(({ const Value t168573[] = {Value(({ double t168574 = (num(X_74673) - num(get(d_74677, NM(1058), SITE(112340)))); Jhypot(t168574, (num(z_74674) - num(get(d_74677, NM(1622), SITE(112341))))); })), add(get(d_74677, NM(90), SITE(112342)), Value(10.0)), add(get(d_74677, NM(90), SITE(112343)), Value(260.0))}; call(G.ease_225, undefined, t168573, uint32_t(3)); })))); }));
}
}
}
return Value(q2_74675);
}
// sketch 88745
Value w12391(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75405 = c[0]; 
(void)({ const Value t170190 = E2_75405; ({ const Value t170191[] = {TX(8488), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t170190, NM(448), SITE(113175), t170191, uint32_t(5)); }); });
if (less(get(E2_75405, NM(923), SITE(113176)), Value(0.3), 1)) {
{
(void)({ const Value t170192 = get(E2_75405, NM(633), SITE(113177)); ({ const Value t170193[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t170194 = E2_75405; ({ const Value t170195[] = {G.POST_2723}; invoke(t170194, NM(173), SITE(113178), t170195, uint32_t(1)); }); }), Value(true)}; invoke(t170192, NM(82), SITE(113179), t170193, uint32_t(6)); }); });
(void)({ const Value t170196 = E2_75405; ({ const Value t170197[] = {Value(1.0), Value((-1.05)), made(SHAPE(1840), {TX(920), Value(1.0), Value(0.0)})}; invoke(t170196, NM(909), SITE(113180), t170197, uint32_t(3)); }); });
}
}
return undefined;
}
// balconies 89247
Value w12427(const Call& c) { (void)c;     Value sd_75496 = c[0]; Value w_75497 = c[1]; Value h4_75498 = c[2]; 
Value l_75500 = Value(array());
{ double f3_75502 = 0.0;
for (; ({ double t170301 = f3_75502; (t170301 < Jround(((num(h4_75498) - 4.1) / 3.3))); }); (f3_75502 = (f3_75502 + 1.0))) {
if (less(f12428((20.0 + f3_75502), sd_75496), Value(0.62), 0)) {
(void)({ const Value t170302 = l_75500; ({ const Value t170303[] = {listed({Value(({ double t170304 = ((-num(w_75497)) / 2.0); (t170304 + (num(w_75497) * (0.06 + (0.3 * num(f12428((30.0 + f3_75502), sd_75496)))))); })), Value((num(w_75497) * (0.3 + (0.4 * num(f12428((40.0 + f3_75502), sd_75496)))))), Value((4.6 + (f3_75502 * 3.3)))})}; invoke(t170302, NM(2), SITE(113270), t170303, uint32_t(1)); }); });
}
} }
return l_75500;
}
// a 89625
Value w12450(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// function 91361
Value w12509(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75764 = c.fn->held_()[0]; const Value K_75763 = c.fn->held_()[1];   
Value s2_75765 = add(get(q2_75764, NM(96), SITE(113599)), Value(40.0));
{ double i_75766 = 0.0;
for (; (i_75766 < 1500.0); (i_75766 = (i_75766 + 1.0)), (void)(s2_75765 = add(s2_75765, Value(100.0)))) {
if (truthy(({ const Value t170893[] = {get(K_75763, NM(119), SITE(113600)), s2_75765}; call(G.roofOver_2668, undefined, t170893, uint32_t(2)); }))) {
return add(add(TX(8525), Value(Jmax(1.0, Jround((({ Value t170894 = s2_75765; (num(t170894) - num(get(q2_75764, NM(96), SITE(113601)))); }) / 1000.0))))), TX(8526));
}
} }
return TX(2);
}
// bystander 91704
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value i_75823 = c[0]; Value B12_75824 = c[1]; 
return ({ const Value t170980[] = {B12_75824, Value(function(w12529, "", 1, {i_75823, B12_75824}, 2))}; call(G.onto3_2837, undefined, t170980, uint32_t(2)); });
}
// vine 92240
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K_76074 = c[0]; Value P14_76075 = c[1]; Value x_76076 = c[2]; Value y_76077 = c[3]; Value l_76078 = c[4]; Value sd_76079 = c[5]; Value mat5_76080 = c[6]; 
const Value t171739 = K_76074; needObject(t171739); Value c2_76081 = get(t171739, NM(128), SITE(114117));
(void)({ const Value t171742 = ({ const Value t171740[] = {({ Value t171741 = G.LEAF4_2863; element(t171741, Jmod(num(sd_76079), 3.0)); })}; call(mat5_76080, undefined, t171740, uint32_t(1)); }); set(c2_76081, NM(25), t171742, SITE(114118)); t171742; });
(void)({ const Value t171743 = c2_76081; invoke(t171743, NM(159), SITE(114119), nullptr, uint32_t(0)); });
{ double e_76082 = 0.0;
for (; ({ double t171745 = e_76082; (t171745 < (num(l_76078) / 0.24)); }); (e_76082 = (e_76082 + 1.0))) {
{
Value u_76083 = add(x_76076, Value((0.12 * std::sin(num(add(Value((e_76082 * 1.3)), sd_76079)))))); double v_76084 = (num(y_76077) - (e_76082 * 0.24)); double r_76085 = (0.15 - (0.02 * double(i32(e_76082) & i32(1.0))));
(void)({ const Value t171746 = c2_76081; ({ const Value t171747[] = {({ Value t171750 = ({ const Value t171748 = P14_76075; ({ const Value t171749[] = {u_76083}; invoke(t171748, NM(83), SITE(114120), t171749, uint32_t(1)); }); }); add(t171750, Value((r_76085 * num(get(P14_76075, NM(235), SITE(114121)))))); }), ({ const Value t171751 = P14_76075; ({ const Value t171752[] = {Value(v_76084)}; invoke(t171751, NM(241), SITE(114122), t171752, uint32_t(1)); }); })}; invoke(t171746, NM(166), SITE(114123), t171747, uint32_t(2)); }); });
(void)({ const Value t171753 = c2_76081; ({ const Value t171754[] = {({ const Value t171755 = P14_76075; ({ const Value t171756[] = {u_76083}; invoke(t171755, NM(83), SITE(114124), t171756, uint32_t(1)); }); }), ({ const Value t171757 = P14_76075; ({ const Value t171758[] = {Value(v_76084)}; invoke(t171757, NM(241), SITE(114125), t171758, uint32_t(1)); }); }), Value((r_76085 * num(get(P14_76075, NM(235), SITE(114126))))), Value(0.0), Value(G.TAU51_2855)}; invoke(t171753, NM(175), SITE(114127), t171754, uint32_t(5)); }); });
}
} }
(void)({ const Value t171759 = c2_76081; invoke(t171759, NM(161), SITE(114128), nullptr, uint32_t(0)); });
return undefined;
}
// torii 94129
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value K_76953 = c[0]; Value P14_76954 = c[1]; Value x_76955 = c[2]; Value h4_76956 = c[3]; Value t173892 = c[4]; if (t173892.undef()) t173892 = G.VERM_2950; Value q2_76957 = t173892; Value t173893 = c[5]; if (t173893.undef()) t173893 = Value(object()); Value o_76958 = t173893; 
Value f3_76959 = ({ const Value t173895 = get(o_76958, NM(161), SITE(115354)); truthy(t173895) ? t173895 : ({ const Value t173894[] = {K_76953}; call(G.near6_2238, undefined, t173894, uint32_t(1)); }); }); Value col_76960 = ({ const Value t173896[] = {q2_76957}; call(f3_76959, undefined, t173896, uint32_t(1)); }); Value dk_76961 = ({ const Value t173897[] = {((equal(get(o_76958, NM(188), SITE(115356)), Value(1.0)) || !truthy(get(o_76958, NM(188), SITE(115357)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_76958, NM(188), SITE(115355)))}; call(f3_76959, undefined, t173897, uint32_t(1)); }); double s2_76962 = (num(h4_76956) * 0.36); double w_76963 = (num(h4_76956) * 0.042); double W8_76964 = (num(h4_76956) * 0.66); double y_76965 = (num(h4_76956) * 0.9); Value P210_76966 = P14_76954;

(void)({ const Value t173898 = P14_76954; ({ const Value t173899[] = {Value(({ double t173900 = (num(x_76955) - s2_76962); (t173900 - (num(h4_76956) * 0.1)); })), Value((num(h4_76956) * 0.7)), Value(((s2_76962 + (num(h4_76956) * 0.1)) * 2.0)), Value((num(h4_76956) * 0.056)), col_76960}; invoke(t173898, NM(82), SITE(115358), t173899, uint32_t(5)); }); });
(void)f12728((-1.0), P210_76966, x_76955, s2_76962, w_76963, y_76965, col_76960);
(void)f12728(1.0, P210_76966, x_76955, s2_76962, w_76963, y_76965, col_76960);
(void)({ const Value t173901 = P14_76954; ({ const Value t173902[] = {Value((num(x_76955) - (num(h4_76956) * 0.03))), Value((num(h4_76956) * 0.75)), Value((num(h4_76956) * 0.06)), Value((num(h4_76956) * 0.14)), col_76960}; invoke(t173901, NM(82), SITE(115359), t173902, uint32_t(5)); }); });
(void)({ const Value t173903 = P14_76954; ({ const Value t173904[] = {Value((num(x_76955) - (W8_76964 * 0.9))), Value((num(h4_76956) * 0.88)), Value((W8_76964 * 1.8)), Value((num(h4_76956) * 0.046)), col_76960}; invoke(t173903, NM(82), SITE(115360), t173904, uint32_t(5)); }); });
(void)({ const Value t173905 = P14_76954; ({ const Value t173906[] = {listed({listed({Value((num(x_76955) - W8_76964)), Value(({ double t173907 = (num(h4_76956) * 0.965); (t173907 + (num(h4_76956) * 0.03)); }))}), listed({Value((num(x_76955) - (W8_76964 * 0.5))), Value((num(h4_76956) * 0.925)), x_76955, Value((num(h4_76956) * 0.925))}), listed({add(x_76955, Value((W8_76964 * 0.5))), Value((num(h4_76956) * 0.925)), add(x_76955, Value(W8_76964)), Value(({ double t173908 = (num(h4_76956) * 0.965); (t173908 + (num(h4_76956) * 0.03)); }))}), listed({add(x_76955, Value((W8_76964 * 1.02))), Value(({ double t173909 = (num(h4_76956) * 1.02); (t173909 + (num(h4_76956) * 0.02)); }))}), listed({add(x_76955, Value((W8_76964 * 0.5))), Value((num(h4_76956) * 0.985)), x_76955, Value((num(h4_76956) * 0.985))}), listed({Value((num(x_76955) - (W8_76964 * 0.5))), Value((num(h4_76956) * 0.985)), Value((num(x_76955) - (W8_76964 * 1.02))), Value(({ double t173910 = (num(h4_76956) * 1.02); (t173910 + (num(h4_76956) * 0.02)); }))})}), (truthy(get(o_76958, NM(891), SITE(115361))) ? col_76960 : dk_76961)}; invoke(t173905, NM(481), SITE(115362), t173906, uint32_t(2)); }); });
if (!truthy(get(o_76958, NM(891), SITE(115363)))) {
for (Walk t173911(listed({Value((-1.0)), Value(1.0)})); t173911.next();) { Value d_76969 = t173911.now();
(void)({ const Value t173912 = P14_76954; ({ const Value t173913[] = {Value((num(add(x_76955, Value((num(d_76969) * s2_76962)))) - (w_76963 * 1.15))), Value(0.0), Value((w_76963 * 2.3)), Value((num(h4_76956) * 0.075)), dk_76961}; invoke(t173912, NM(82), SITE(115364), t173913, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t173914 = get(o_76958, NM(64), SITE(115365)); !truthy(t173914) ? t173914 : Value(((num(h4_76956) * num(get(P14_76954, NM(235), SITE(115366)))) > 34.0)); }))) {
{
(void)({ const Value t173915 = P14_76954; ({ const Value t173916[] = {Value((num(x_76955) - (num(h4_76956) * 0.055))), Value((num(h4_76956) * 0.745)), Value((num(h4_76956) * 0.11)), Value((num(h4_76956) * 0.15)), ({ const Value t173917[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_76959, undefined, t173917, uint32_t(1)); })}; invoke(t173915, NM(82), SITE(115367), t173916, uint32_t(5)); }); });
(void)({ const Value t173918[] = {K_76953, P14_76954, get(o_76958, NM(64), SITE(115368)), x_76955, Value((num(h4_76956) * 0.89)), Value((num(h4_76956) * 0.065)), ({ const Value t173919 = K_76953; ({ const Value t173920[] = {({ const Value t173921 = get(K_76953, NM(171), SITE(115369)); ({ const Value t173922[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t173921, NM(267), SITE(115370), t173922, uint32_t(1)); }); })}; invoke(t173919, NM(233), SITE(115371), t173920, uint32_t(1)); }); })}; call(G.down2_2964, undefined, t173918, uint32_t(7)); });
}
}
if (truthy(get(o_76958, NM(1656), SITE(115372)))) {
(void)({ const Value t173923[] = {K_76953, P14_76954, Value((num(x_76955) - s2_76962)), add(x_76955, Value(s2_76962)), Value((num(h4_76956) * 0.7)), Value((num(h4_76956) * 0.06))}; call(G.rope_2977, undefined, t173923, uint32_t(6)); });
}
return undefined;
}
// crowd 96340
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value K_77545 = c[0]; Value X_77546 = c[1]; Value z_77547 = c[2]; Value n3_77548 = c[3]; Value seed2_77549 = c[4]; Value w_77550 = c[5]; Value t174849 = c[6]; if (t174849.undef()) t174849 = Value(object()); Value o_77551 = t174849; 
{ double j_77552 = 0.0;
for (; less(Value(j_77552), n3_77548, 0); (j_77552 = (j_77552 + 1.0))) {
(void)({ const Value t174851 = K_77545; ({ const Value t174852[] = {add(X_77546, Value(((num(({ const Value t174853[] = {seed2_77549, Value(j_77552)}; call(G.hash_226, undefined, t174853, uint32_t(2)); })) - 0.5) * num(w_77550)))), add(z_77547, Value((0.6 * (num(({ const Value t174854[] = {seed2_77549, Value(j_77552), Value(2.0)}; call(G.hash_226, undefined, t174854, uint32_t(3)); })) - 0.5)))), ({ Obj* t174855 = object(4); copyInto(t174855, ({ const Value t174856 = K_77545; ({ const Value t174857[] = {Value(({ double t174858 = (num(seed2_77549) * 7.0); (t174858 + j_77552); }))}; invoke(t174856, NM(353), SITE(115771), t174857, uint32_t(1)); }); })); t174855->put(NM(114), Value((less(({ const Value t174859[] = {seed2_77549, Value(j_77552), Value(3.0)}; call(G.hash_226, undefined, t174859, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t174855->put(NM(113), ({ Value t174862 = listed({TX(61), TX(59), TX(61), TX(866)}); element(t174862, double(i32(({ Value t174861 = ({ const Value t174860[] = {seed2_77549, Value(j_77552), Value(4.0)}; call(G.hash_226, undefined, t174860, uint32_t(3)); }); (num(t174861) * (truthy(get(o_77551, NM(769), SITE(115772))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t174855, o_77551); Value{t174855}; })}; invoke(t174851, NM(125), SITE(115773), t174852, uint32_t(3)); }); });
} }
return undefined;
}
// honestystall 98326
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value K_78499 = c[0]; Value q2_78500 = c[1]; Value T4_78501 = c[2]; 
Value P14_78502 = ({ const Value t177510[] = {K_78499, T4_78501}; call(G.at7_3111, undefined, t177510, uint32_t(2)); }); Value f3_78503 = ({ const Value t177511[] = {K_78499}; call(G.near6_2238, undefined, t177511, uint32_t(1)); }); Value d_78504 = ({ const Value t177512[] = {K_78499}; call(G.dayOf2_2953, undefined, t177512, uint32_t(1)); }); Value G16_78505 = ((less(d_78504, Value(100.0), 0) || less(d_78504, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_78504, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t177513 = T4_78501; ({ const Value t177514[] = {get(T4_78501, NM(7), SITE(117155)), get(T4_78501, NM(8), SITE(117156)), Value(1.4)}; invoke(t177513, NM(315), SITE(117157), t177514, uint32_t(3)); }); });
(void)({ const Value t177515 = P14_78502; ({ const Value t177516[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t177517[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78503, undefined, t177517, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_78502, NM(235), SITE(117158))))))}; invoke(t177515, NM(246), SITE(117159), t177516, uint32_t(3)); }); });
for (Walk t177518(listed({Value(0.5), Value(1.05)})); t177518.next();) { Value y_78506 = t177518.now();
{
(void)({ const Value t177519 = P14_78502; ({ const Value t177520[] = {Value((-1.3)), y_78506, Value(2.6), Value(0.07), ({ const Value t177521[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_78503, undefined, t177521, uint32_t(1)); })}; invoke(t177519, NM(82), SITE(117160), t177520, uint32_t(5)); }); });
{ double e_78507 = 0.0;
for (; (e_78507 < 8.0); (e_78507 = (e_78507 + 1.0))) {
(void)({ const Value t177523 = P14_78502; ({ const Value t177524[] = {({ const Value t177525[] = {({ Value t177526 = get(q2_78500, NM(110), SITE(117161)); add(t177526, Value(e_78507)); }), Value(((-1.1) + (e_78507 * 0.32))), add(y_78506, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2255, undefined, t177525, uint32_t(7)); }), ({ const Value t177527[] = {element(G16_78505, Jmod(({ double t177528 = e_78507; (t177528 + (less(y_78506, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_78503, undefined, t177527, uint32_t(1)); }), Value(false)}; invoke(t177523, NM(245), SITE(117162), t177524, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t177529 = P14_78502; ({ const Value t177530[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t177531[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_78503, undefined, t177531, uint32_t(1)); })}; invoke(t177529, NM(245), SITE(117163), t177530, uint32_t(2)); }); });
(void)({ const Value t177532 = P14_78502; ({ const Value t177533[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t177534[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_78503, undefined, t177534, uint32_t(1)); })}; invoke(t177532, NM(82), SITE(117164), t177533, uint32_t(5)); }); });
(void)({ const Value t177535 = P14_78502; ({ const Value t177536[] = {TX(8621), Value(0.0), Value(1.51), Value(0.2), ({ const Value t177537[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_78503, undefined, t177537, uint32_t(1)); })}; invoke(t177535, NM(37), SITE(117165), t177536, uint32_t(5)); }); });
(void)({ const Value t177538 = P14_78502; ({ const Value t177539[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t177540[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_78503, undefined, t177540, uint32_t(1)); })}; invoke(t177538, NM(82), SITE(117166), t177539, uint32_t(5)); }); });
return undefined;
}
// function 100777
Value w13198(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_79672 = c.fn->held_()[0]; const double n3_79674 = num(c.fn->held_()[1]); const double z_79673 = num(c.fn->held_()[2]); const Value q2_79671 = c.fn->held_()[3]; const double high4_79676 = num(c.fn->held_()[4]); const double k_79677 = num(c.fn->held_()[5]);  Value K_79680 = c[0]; 
(void)eraseName(c2_79672, NM(290));
Value land_79681 = get(K_79680, NM(78), SITE(118887)); Value keep4_79682 = get(land_79681, NM(898), SITE(118888)); Value slot_79683 = element(get(K_79680, NM(1368), SITE(118889)), n3_79674); double i0_79684 = Jround((num(get(K_79680, NM(77), SITE(118890))) / num(slot_79683))); Value id_79685 = ({ const Value t180370[] = {Value(512.0)}; construct(global(NM(1286), SITE(118891)), t180370, uint32_t(1)); }); Value v_79686 = ({ const Value t180372 = ({ const Value t180371[] = {Value(512.0)}; construct(global(NM(154), SITE(118892)), t180371, uint32_t(1)); }); ({ const Value t180373[] = {null}; invoke(t180372, NM(161), SITE(118893), t180373, uint32_t(1)); }); });
{ double i_79690 = (i0_79684 - 256.0);
for (; (i_79690 < (i0_79684 + 256.0)); (i_79690 = (i_79690 + 1.0))) {
(void)({ double t180376 = double(i32(i_79690) & i32(511.0)); ({ const double t180375 = i_79690; put(id_79685, Value(t180376), Value(t180375)); t180375; }); });
} }
Value H6_79687 = ({ const Value t180377 = land_79681; ({ const Value t180378[] = {get(K_79680, NM(77), SITE(118894)), Value(z_79673)}; invoke(t180377, NM(53), SITE(118895), t180378, uint32_t(2)); }); });
(void)({ const Value t180379 = made(SHAPE(1936), {get(K_79680, NM(77), SITE(118896)), H6_79687, get(q2_79671, NM(64), SITE(118897)), Value(high4_79676), Value((num(add(get(q2_79671, NM(919), SITE(118898)), Value(0.5))) / 4.0)), get(q2_79671, NM(356), SITE(118899))}); put(v_79686, Value(double(i32(i0_79684) & i32(511.0))), t180379); t180379; });
(void)({ const Value t180382 = ({ const Value t180380 = get(K_79680, NM(623), SITE(118900)); ({ const Value t180381[] = {Value(function(w13199, "", 0, {id_79685, v_79686}, 2))}; invoke(t180380, NM(16), SITE(118901), t180381, uint32_t(1)); }); }); set(land_79681, NM(898), t180382, SITE(118902)); t180382; });
Value x_79688 = ({ const Value t180383 = K_79680; ({ const Value t180384[] = {get(K_79680, NM(77), SITE(118903)), Value(z_79673)}; invoke(t180383, NM(296), SITE(118904), t180384, uint32_t(2)); }); }); Value y_79689 = add(({ const Value t180385 = K_79680; ({ const Value t180386[] = {H6_79687, Value(z_79673)}; invoke(t180385, NM(297), SITE(118905), t180386, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t180387 = c2_79672; ({ const Value t180388[] = {Value(k_79677), Value(0.0), Value(0.0), Value(k_79677), Value(({ double t180389 = (G.TREE_3196 / 2.0); (t180389 - (num(x_79688) * k_79677)); })), Value(({ double t180390 = (G.TREE_3196 * 0.97); (t180390 - (num(y_79689) * k_79677)); }))}; invoke(t180387, NM(1039), SITE(118906), t180388, uint32_t(6)); }); });
{ Finally fin_180391([&] {
(void)({ const Value t180392 = keep4_79682; set(land_79681, NM(898), t180392, SITE(118907)); t180392; });
});
{
(void)({ const Value t180393 = K_79680; ({ const Value t180394[] = {Value(n3_79674), Value(z_79673)}; invoke(t180393, NM(219), SITE(118908), t180394, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// HOME2 101069
Value w13211(const Call& c) { (void)c;     Value z_79722 = c[0]; Value i_79723 = c[1]; 
return Value((((num(i_79723) * 30.0) * num(z_79722)) / 600.0));
}
// function 101451
Value w13230(const Call& c) { (void)c;   const Value c2_79789 = c.fn->held_()[0];  Value i_79797 = c[0]; 
return ({ const Value t180569 = get(c2_79789, NM(3096), SITE(119027)); ({ const Value t180570[] = {i_79797, Value(4.6)}; invoke(t180569, NM(1493), SITE(119028), t180570, uint32_t(2)); }); });
}
// ball 103125
Value w13338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80459 = c[0]; Value y_80460 = c[1]; Value d_80461 = c[2]; Value r_80462 = c[3]; Value c2_80463 = c[4]; Value t181524 = c[5]; if (t181524.undef()) t181524 = Value(0.82); Value flat10_80464 = t181524; 
if (!truthy(get(self, NM(1701), SITE(119603)))) {
{
double a2_80467 = (std::sin(({ double t181525 = (num(X_80459) * 7.0); (t181525 + (num(y_80460) * 3.0)); })) * 0.5);
(void)({ const Value t181526 = self; ({ const Value t181527[] = {X_80459, y_80460, Value((num(r_80462) * 0.9)), d_80461, ({ const Value t181528[] = {c2_80463, Value(0.8)}; call(G.dim6_3307, undefined, t181528, uint32_t(2)); })}; invoke(t181526, NM(231), SITE(119604), t181527, uint32_t(5)); }); });
for (Walk t181529(listed({Value(0.2), Value(1.9), Value(3.3)})); t181529.next();) { Value t_80468 = t181529.now();
(void)({ const Value t181530 = self; ({ const Value t181531[] = {add(X_80459, Value(((std::cos(num(add(t_80468, Value(a2_80467)))) * num(r_80462)) * 0.55))), add(y_80460, Value((((std::sin(num(add(t_80468, Value(a2_80467)))) * num(r_80462)) * 0.5) * num(flat10_80464)))), Value((num(r_80462) * 0.52)), Value((num(d_80461) - 0.01)), ({ const Value t181532[] = {c2_80463, Value(0.88)}; call(G.dim6_3307, undefined, t181532, uint32_t(2)); })}; invoke(t181530, NM(231), SITE(119605), t181531, uint32_t(5)); }); });
}
(void)({ const Value t181533 = self; ({ const Value t181534[] = {add(X_80459, Value((num(r_80462) * 0.12))), add(y_80460, Value(((num(r_80462) * 0.34) * num(flat10_80464)))), Value((num(r_80462) * 0.5)), Value((num(d_80461) - 0.02)), ({ const Value t181535[] = {c2_80463, Value(1.1)}; call(G.dim6_3307, undefined, t181535, uint32_t(2)); })}; invoke(t181533, NM(231), SITE(119606), t181534, uint32_t(5)); }); });
return undefined;
}
}
Value R3_80465 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_80466 = 7.0;
{ double k_80469 = 0.0;
for (; (k_80469 < 3.0); (k_80469 = (k_80469 + 1.0))) {
{ double i_80470 = 0.0;
for (; (i_80470 < n3_80466); (i_80470 = (i_80470 + 1.0))) {
{
double a2_80471 = (((({ double t181538 = i_80470; (t181538 + (k_80469 * 0.5)); }) / n3_80466) * M_PI) * 2.0); double b_80472 = (a2_80471 + ((M_PI * 2.0) / n3_80466)); Value P14_80473 = Value(function(w13339, "P14", 2, {X_80459, r_80462, y_80460, flat10_80464, d_80461}, 2));
(void)({ const Value t181539 = self; ({ const Value t181540[] = {listed({({ const Value t181541[] = {element(R3_80465, k_80469), Value(a2_80471)}; call(P14_80473, undefined, t181541, uint32_t(2)); }), ({ const Value t181542[] = {element(R3_80465, k_80469), Value(b_80472)}; call(P14_80473, undefined, t181542, uint32_t(2)); }), ({ const Value t181543[] = {element(R3_80465, (k_80469 + 1.0)), Value(b_80472)}; call(P14_80473, undefined, t181543, uint32_t(2)); }), ({ const Value t181544[] = {element(R3_80465, (k_80469 + 1.0)), Value(a2_80471)}; call(P14_80473, undefined, t181544, uint32_t(2)); })}), ({ const Value t181545[] = {c2_80463, Value(({ Value t181547 = ({ Value t181546 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t181546, k_80469); }); (num(t181547) * (1.0 + (0.09 * std::sin(num(add(Value((i_80470 * 2.4)), X_80459)))))); }))}; call(G.dim6_3307, undefined, t181545, uint32_t(2)); }), Value(3.0), Value(((k_80469 == 2.0) ? 1.0 : 0.0))}; invoke(t181539, NM(644), SITE(119607), t181540, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// scaffold 103312
Value w13350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80599 = c[0]; Value w_80600 = c[1]; Value d_80601 = c[2]; Value t181844 = c[3]; if (t181844.undef()) t181844 = Value(2.0); Value levels_80602 = t181844; 
(void)({ const Value t181845 = self; ({ const Value t181846[] = {add(X_80599, Value((num(w_80600) / 2.0))), d_80601}; invoke(t181845, NM(53), SITE(119726), t181846, uint32_t(2)); }); });
Value bam_80603 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_80604 = std::ceil((num(w_80600) / 2.2)); double H6_80605 = ((num(levels_80602) * 1.75) + 1.1);
for (Walk t181847(listed({d_80601, add(d_80601, Value(1.3))})); t181847.next();) { Value e_80606 = t181847.now();
{ double i_80607 = 0.0;
for (; (i_80607 <= n3_80604); (i_80607 = (i_80607 + 1.0))) {
{
Value x_80608 = add(X_80599, Value(((i_80607 * num(w_80600)) / n3_80604)));
(void)({ const Value t181849 = self; ({ const Value t181850[] = {x_80608, e_80606, Value(0.0), Value((H6_80605 + (0.25 * std::sin(num(add(Value((i_80607 * 5.3)), e_80606)))))), Value(0.085), ({ const Value t181851[] = {bam_80603, Value((equal(e_80606, d_80601) ? 1.0 : 0.84))}; call(G.dim6_3307, undefined, t181851, uint32_t(2)); })}; invoke(t181849, NM(460), SITE(119727), t181850, uint32_t(6)); }); });
}
} }
}
{ double l_80609 = 0.0;
for (; less(Value(l_80609), levels_80602, 0); (l_80609 = (l_80609 + 1.0))) {
{
double y_80610 = (1.75 + (l_80609 * 1.75));
for (Walk t181853(listed({Value((num(d_80601) - 0.05)), add(d_80601, Value(1.35))})); t181853.next();) { Value e_80611 = t181853.now();
{
(void)({ const Value t181854 = self; ({ const Value t181855[] = {Value((num(X_80599) - 0.4)), Value((y_80610 - 0.12)), e_80611, add(add(X_80599, w_80600), Value(0.35)), Value((y_80610 - 0.08)), e_80611, Value(0.08), ({ const Value t181856[] = {bam_80603, Value(0.94)}; call(G.dim6_3307, undefined, t181856, uint32_t(2)); })}; invoke(t181854, NM(576), SITE(119728), t181855, uint32_t(8)); }); });
(void)({ const Value t181857 = self; ({ const Value t181858[] = {Value((num(X_80599) - 0.3)), Value((y_80610 + 0.82)), e_80611, add(add(X_80599, w_80600), Value(0.4)), Value((y_80610 + 0.86)), e_80611, Value(0.07), ({ const Value t181859[] = {bam_80603, Value(0.9)}; call(G.dim6_3307, undefined, t181859, uint32_t(2)); })}; invoke(t181857, NM(576), SITE(119729), t181858, uint32_t(8)); }); });
}
}
(void)({ const Value t181860 = self; ({ const Value t181861[] = {Value((num(X_80599) - 0.1)), add(add(X_80599, w_80600), Value(0.1)), add(d_80601, Value(0.05)), add(d_80601, Value(1.2)), Value((y_80610 - 0.04)), Value((y_80610 + 0.03)), ({ const Value t181862[] = {get(G.C2_3308, NM(621), SITE(119730)), Value((1.0 + (0.1 * l_80609)))}; call(G.dim6_3307, undefined, t181862, uint32_t(2)); })}; invoke(t181860, NM(82), SITE(119731), t181861, uint32_t(7)); }); });
{ Value x_80612 = add(X_80599, Value(0.4));
for (; ({ Value t181864 = x_80612; less(t181864, Value((num(add(X_80599, w_80600)) - 0.2)), 0); }); (void)(x_80612 = add(x_80612, Value(0.78)))) {
if (less(({ const Value t181865 = self; invoke(t181865, NM(126), SITE(119732), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t181866 = self; ({ const Value t181867[] = {x_80612, add(d_80601, Value(0.5)), Value((y_80610 + 0.04)), Value((less(({ const Value t181868 = self; invoke(t181868, NM(126), SITE(119733), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t181866, NM(1659), SITE(119734), t181867, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t181869 = self; ({ const Value t181870[] = {X_80599, Value(0.2), Value((num(d_80601) - 0.07)), add(X_80599, Value((num(w_80600) * 0.5))), Value((H6_80605 - 0.9)), Value((num(d_80601) - 0.07)), Value(0.07), ({ const Value t181871[] = {bam_80603, Value(0.96)}; call(G.dim6_3307, undefined, t181871, uint32_t(2)); })}; invoke(t181869, NM(576), SITE(119735), t181870, uint32_t(8)); }); });
return undefined;
}
// cane2 103583
Value f13379(Value X_80805, double d_80806, double h4_80807, double lean5_80808, Value K_80778, Value bam_80783) { Globals& G = *now_; if (missing(lean5_80808)) lean5_80808 = 0.0; 
(void)({ const Value t182260 = K_80778; ({ const Value t182261[] = {listed({listed({Value((num(X_80805) - 0.04)), Value(0.0), Value(d_80806)}), listed({add(X_80805, Value(0.04)), Value(0.0), Value(d_80806)}), listed({add(add(X_80805, Value(0.04)), Value(lean5_80808)), Value(h4_80807), Value(d_80806)}), listed({Value(((num(X_80805) - 0.04) + lean5_80808)), Value(h4_80807), Value(d_80806)})}), bam_80783}; invoke(t182260, NM(644), SITE(119920), t182261, uint32_t(2)); }); });
(void)({ const Value t182262 = K_80778; ({ const Value t182263[] = {listed({listed({X_80805, Value(0.0), Value((d_80806 - 0.04))}), listed({X_80805, Value(0.0), Value((d_80806 + 0.04))}), listed({add(X_80805, Value(lean5_80808)), Value(h4_80807), Value((d_80806 + 0.04))}), listed({add(X_80805, Value(lean5_80808)), Value(h4_80807), Value((d_80806 - 0.04))})}), ({ const Value t182264[] = {bam_80783, Value(0.8)}; call(G.dim6_3307, undefined, t182264, uint32_t(2)); })}; invoke(t182262, NM(644), SITE(119921), t182263, uint32_t(2)); }); });
return undefined;
}
// build 104146
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K_81069 = c[0]; Value X_81070 = c[1]; Value near13_81071 = c[2]; Value s2_81072 = c[3]; 
Value n3_81073 = get(K_81069, NM(115), SITE(120335)); bool L3_81074 = less(s2_81072, Value(0.0), 0); Value lime_81075 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_81076 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET3_81077 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_81078 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_81079 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_81080 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_81081 = get(get(K_81069, NM(1746), SITE(120336)), NM(303), SITE(120337)); Value h4_81083 = Value(function(w13424, "h4", 0, {n3_81073, s2_81072}, 2));
if (less(near13_81071, Value(0.1), 1)) {
{ Box* X02_81091 = box(Value((num(X_81070) - 3.4)));
for (bool t183092 = false;; t183092 = true) { if (t183092) { X02_81091 = box(X02_81091->v);  } if (!({ Value t183093 = X02_81091->v; less(t183093, add(X_81070, Value(30.0)), 0); })) break;
{
double w_81092 = (2.4 + ((5.5 * num(({ const Value t183094 = K_81069; invoke(t183094, NM(126), SITE(120338), nullptr, uint32_t(0)); }))) * num(near13_81071))); double e_81093 = ({ Value t183095 = add(X02_81091->v, Value(w_81092)); Jmin(num(t183095), num(add(X_81070, Value(30.4)))); }); Value kind3_81094 = element(({ const Value t183097 = ({ const Value t183096[] = {s2_81072}; call(G.runs3_3318, undefined, t183096, uint32_t(1)); }); ({ const Value t183098[] = {Value(function(w13425, "", 1, {Value(reinterpret_cast<uint64_t>(X02_81091), 0)}, 2))}; invoke(t183097, NM(355), SITE(120339), t183098, uint32_t(1)); }); }), 2.0); double d_81095 = ({ double t183100 = (equal(kind3_81094, TX(8743)) ? 1.7 : (equal(kind3_81094, TX(1159)) ? 3.0 : (equal(kind3_81094, TX(8153)) ? 1.1 : 0.95))); (t183100 + (0.5 * num(({ const Value t183099 = K_81069; invoke(t183099, NM(126), SITE(120340), nullptr, uint32_t(0)); })))); }); Value thick_81096 = ({ const Value t183101 = K_81069; invoke(t183101, NM(126), SITE(120341), nullptr, uint32_t(0)); });
if ((f13423(X02_81091->v, Value(e_81093), g_81081) && ({ Value t183103 = ({ const Value t183102 = K_81069; invoke(t183102, NM(126), SITE(120342), nullptr, uint32_t(0)); }); less(t183103, Value((0.35 + (0.65 * num(near13_81071)))), 0); }))) {
{
{ double x2_81098 = num(add(X02_81091->v, Value(0.3)));
for (; (x2_81098 < e_81093); (void)(x2_81098 = ({ double t183105 = x2_81098; (t183105 + (0.62 + (0.5 * num(({ const Value t183104 = K_81069; invoke(t183104, NM(126), SITE(120343), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_81094, TX(8743)) && less(({ const Value t183107 = K_81069; invoke(t183107, NM(126), SITE(120344), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t183108 = K_81069; ({ const Value t183109[] = {Value((x2_81098 - 0.3)), Value((x2_81098 + 0.3)), Value((d_81095 - 0.35)), Value(d_81095), Value(0.0), Value(0.42), ({ const Value t183110[] = {get(G.C2_3308, NM(3106), SITE(120345)), Value(0.9)}; call(G.dim6_3307, undefined, t183110, uint32_t(2)); })}; invoke(t183108, NM(82), SITE(120346), t183109, uint32_t(7)); }); });
(void)({ const Value t183111 = K_81069; ({ const Value t183112[] = {Value(x2_81098), Value((d_81095 - 0.2)), Value(0.44), Value(1.0)}; invoke(t183111, NM(1659), SITE(120347), t183112, uint32_t(4)); }); });
}
} else {
(void)({ const Value t183113 = K_81069; ({ const Value t183114[] = {Value(x2_81098), Value((d_81095 + (0.5 * num(({ const Value t183115 = K_81069; invoke(t183115, NM(126), SITE(120348), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t183113, NM(1659), SITE(120349), t183114, uint32_t(3)); }); });
}
if ((less(thick_81096, Value(0.4), 1) && less(({ const Value t183116 = K_81069; invoke(t183116, NM(126), SITE(120350), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t183117 = K_81069; ({ const Value t183118[] = {Value((x2_81098 + 0.3)), Value(((d_81095 + 0.85) + (0.3 * num(({ const Value t183119 = K_81069; invoke(t183119, NM(126), SITE(120351), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t183117, NM(1659), SITE(120352), t183118, uint32_t(3)); }); });
}
if ((less(thick_81096, Value(0.82), 1) && less(({ const Value t183120 = K_81069; invoke(t183120, NM(126), SITE(120353), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t183121 = K_81069; ({ const Value t183122[] = {Value(x2_81098), Value((d_81095 + 1.6)), Value(0.66)}; invoke(t183121, NM(1659), SITE(120354), t183122, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_81091->v = Value(((e_81093 + 0.7) + ({ double t183124 = (3.6 * num(({ const Value t183123 = K_81069; invoke(t183123, NM(126), SITE(120355), nullptr, uint32_t(0)); }))); (t183124 * (1.3 - num(near13_81071))); }))));
}
} }
}
for (Walk t183125(listed({listed({Value(0.0), TX(8753)}), listed({get(K_81069, NM(283), SITE(120356)), TX(8753)})})); t183125.next();) { const Value t183126 = listOf(t183125.now()); Value Q2_81099 = element(t183126, 0.0); Value t_81100 = element(t183126, 1.0);
if ((less(Q2_81099, Value((num(X_81070) - 4.0)), 3) && less(Q2_81099, add(X_81070, Value(30.0)), 0))) {
{
(void)({ const Value t183127 = K_81069; ({ const Value t183128[] = {Q2_81099, Value(0.7)}; invoke(t183127, NM(53), SITE(120357), t183128, uint32_t(2)); }); });
(void)({ const Value t183129 = K_81069; ({ const Value t183130[] = {Value((num(Q2_81099) - 0.3)), add(Q2_81099, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_81075}; invoke(t183129, NM(82), SITE(120358), t183130, uint32_t(7)); }); });
(void)({ const Value t183131 = K_81069; ({ const Value t183132[] = {Value((num(Q2_81099) - 0.3)), add(Q2_81099, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t183131, NM(341), SITE(120359), t183132, uint32_t(6)); }); });
(void)({ const Value t183133 = K_81069; ({ const Value t183134[] = {t_81100, Q2_81099, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3308, NM(203), SITE(120360))}; invoke(t183133, NM(1744), SITE(120361), t183134, uint32_t(6)); }); });
(void)({ const Value t183135 = K_81069; ({ const Value t183136[] = {TX(8754), Q2_81099, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3308, NM(203), SITE(120362))}; invoke(t183135, NM(1744), SITE(120363), t183136, uint32_t(6)); }); });
}
}
}
Box* x_81084 = box(X_81070); Value end_81085 = add(X_81070, Value(25.0));

if ((L3_81074 && equal(n3_81073, Value((-1.0))))) {
{
(void)({ const Value t183137 = K_81069; ({ const Value t183138[] = {add(X_81070, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t183137, NM(1993), SITE(120364), t183138, uint32_t(3)); }); });
(void)({ const Value t183139 = K_81069; ({ const Value t183140[] = {add(X_81070, Value(23.0)), Value(2.8)}; invoke(t183139, NM(2563), SITE(120365), t183140, uint32_t(2)); }); });
(void)({ const Value t183141 = K_81069; ({ const Value t183142[] = {add(X_81070, Value(27.4)), Value(2.6)}; invoke(t183141, NM(1394), SITE(120366), t183142, uint32_t(2)); }); });
(void)({ const Value t183143 = K_81069; ({ const Value t183144[] = {add(X_81070, Value(12.0)), Value(2.6)}; invoke(t183143, NM(3116), SITE(120367), t183144, uint32_t(2)); }); });
(void)({ const Value t183145 = K_81069; ({ const Value t183146[] = {add(X_81070, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET3_81077, 3.0)}; invoke(t183145, NM(1166), SITE(120368), t183146, uint32_t(5)); }); });
{ double i_81103 = 0.0;
for (; (i_81103 < 4.0); (i_81103 = (i_81103 + 1.0))) {
(void)({ const Value t183148 = K_81069; ({ const Value t183149[] = {({ Value t183150 = add(X_81070, Value(3.0)); add(t183150, Value((i_81103 * 1.5))); }), Value(4.4), element(CHAIR_81080, i_81103)}; invoke(t183148, NM(538), SITE(120369), t183149, uint32_t(3)); }); });
} }
(void)(end_81085 = X_81070);
}
} else {
if ((L3_81074 && equal(n3_81073, Value(0.0)))) {
{
(void)({ const Value t183151 = K_81069; ({ const Value t183152[] = {Value((num(x_81084->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t183151, NM(2681), SITE(120370), t183152, uint32_t(3)); }); });
(void)({ const Value t183153 = K_81069; ({ const Value t183154[] = {add(x_81084->v, Value(4.0)), Value(3.4)}; invoke(t183153, NM(53), SITE(120371), t183154, uint32_t(2)); }); });
(void)({ const Value t183155 = K_81069; ({ const Value t183156[] = {add(x_81084->v, Value(1.4)), add(x_81084->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3308, NM(621), SITE(120372))}; invoke(t183155, NM(82), SITE(120373), t183156, uint32_t(7)); }); });
for (Walk t183157(listed({Value(1.02), Value(1.36)})); t183157.next();) { Value y_81104 = t183157.now();
(void)({ const Value t183158 = K_81069; ({ const Value t183159[] = {add(x_81084->v, Value(1.4)), add(y_81104, Value(0.12)), Value(3.38), add(x_81084->v, Value(6.4)), add(y_81104, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t183160[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_81104, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim6_3307, undefined, t183160, uint32_t(2)); })}; invoke(t183158, NM(576), SITE(120374), t183159, uint32_t(8)); }); });
}
(void)({ const Value t183161 = K_81069; ({ const Value t183162[] = {listed({add(x_81084->v, Value(3.4)), add(x_81084->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t183161, NM(1432), SITE(120375), t183162, uint32_t(3)); }); });
for (Walk t183163(listed({Value(1.5), Value(6.3)})); t183163.next();) { Value q2_81105 = t183163.now();
for (Walk t183164(listed({Value(3.45), Value(5.5)})); t183164.next();) { Value e_81106 = t183164.now();
(void)({ const Value t183165 = K_81069; ({ const Value t183166[] = {add(x_81084->v, q2_81105), e_81106, Value(1.0), Value(3.9), Value(0.08), bam_81076}; invoke(t183165, NM(460), SITE(120376), t183166, uint32_t(6)); }); });
}
}
(void)({ const Value t183167 = K_81069; ({ const Value t183168[] = {add(x_81084->v, Value(2.2)), add(x_81084->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3308, NM(621), SITE(120377))}; invoke(t183167, NM(82), SITE(120378), t183168, uint32_t(7)); }); });
(void)({ const Value t183169 = K_81069; ({ const Value t183170[] = {add(x_81084->v, Value(2.4)), add(x_81084->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t183169, NM(82), SITE(120379), t183170, uint32_t(7)); }); });
(void)({ const Value t183171 = K_81069; ({ const Value t183172[] = {add(x_81084->v, Value(3.2)), add(x_81084->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t183171, NM(82), SITE(120380), t183172, uint32_t(7)); }); });
(void)({ const Value t183173 = K_81069; ({ const Value t183174[] = {add(x_81084->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t183173, NM(1659), SITE(120381), t183174, uint32_t(5)); }); });
(void)({ const Value t183175 = K_81069; ({ const Value t183176[] = {add(x_81084->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t183175, NM(1659), SITE(120382), t183176, uint32_t(5)); }); });
(void)({ const Value t183177 = K_81069; ({ const Value t183178[] = {add(x_81084->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET3_81077, 0.0), Value(3.8)}; invoke(t183177, NM(1166), SITE(120383), t183178, uint32_t(6)); }); });
(void)({ const Value t183179 = K_81069; ({ const Value t183180[] = {add(x_81084->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t183179, NM(3117), SITE(120384), t183180, uint32_t(4)); }); });
(void)({ const Value t183181 = K_81069; ({ const Value t183182[] = {add(x_81084->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t183181, NM(3116), SITE(120385), t183182, uint32_t(4)); }); });
(void)({ const Value t183183 = K_81069; ({ const Value t183184[] = {add(x_81084->v, Value(9.0)), Value(5.2), Value(3.0), add(x_81084->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3308, NM(203), SITE(120386))}; invoke(t183183, NM(576), SITE(120387), t183184, uint32_t(8)); }); });
(void)({ const Value t183185 = K_81069; ({ const Value t183186[] = {add(x_81084->v, Value(15.0)), Value(4.6)}; invoke(t183185, NM(53), SITE(120388), t183186, uint32_t(2)); }); });
for (Walk t183187(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_81075}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t183187.next();) { const Value t183188 = listOf(t183187.now()); Value a2_81107 = element(t183188, 0.0); Value b_81108 = element(t183188, 1.0); Value y_81109 = element(t183188, 2.0); Value z_81110 = element(t183188, 3.0); Value q2_81111 = element(t183188, 4.0);
{
(void)({ const Value t183189 = K_81069; ({ const Value t183190[] = {listed({listed({add(x_81084->v, a2_81107), y_81109, Value(4.6)}), listed({add(x_81084->v, b_81108), add(y_81109, Value(0.07)), Value(4.6)}), listed({add(x_81084->v, b_81108), add(z_81110, Value(0.05)), Value(4.6)}), listed({add(x_81084->v, a2_81107), z_81110, Value(4.6)})}), q2_81111}; invoke(t183189, NM(644), SITE(120389), t183190, uint32_t(2)); }); });
(void)({ const Value t183191 = K_81069; ({ const Value t183192[] = {add(x_81084->v, a2_81107), add(x_81084->v, b_81108), add(y_81109, Value(0.8)), add(y_81109, Value(0.83)), Value(4.59), ({ const Value t183193[] = {q2_81111, Value(0.86)}; call(G.dim6_3307, undefined, t183193, uint32_t(2)); })}; invoke(t183191, NM(341), SITE(120390), t183192, uint32_t(6)); }); });
}
}
(void)({ const Value t183194 = K_81069; ({ const Value t183195[] = {TX(8755), add(x_81084->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t183194, NM(1744), SITE(120391), t183195, uint32_t(6)); }); });
(void)({ const Value t183196 = K_81069; ({ const Value t183197[] = {TX(8756), add(x_81084->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t183196, NM(1744), SITE(120392), t183197, uint32_t(6)); }); });
for (Walk t183198(listed({Value(10.9), Value(15.5), Value(19.9)})); t183198.next();) { Value q2_81112 = t183198.now();
(void)({ const Value t183199 = K_81069; ({ const Value t183200[] = {add(x_81084->v, q2_81112), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_81076}; invoke(t183199, NM(460), SITE(120393), t183200, uint32_t(6)); }); });
}
(void)({ const Value t183201 = K_81069; ({ const Value t183202[] = {add(x_81084->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t183201, NM(3117), SITE(120394), t183202, uint32_t(4)); }); });
(void)({ const Value t183203 = K_81069; ({ const Value t183204[] = {add(x_81084->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t183203, NM(1748), SITE(120395), t183204, uint32_t(4)); }); });
(void)(end_81085 = X_81070);
}
} else {
if ((!L3_81074 && equal(n3_81073, Value(0.0)))) {
{
(void)({ const Value t183205 = K_81069; ({ const Value t183206[] = {add(x_81084->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t183205, NM(3118), SITE(120396), t183206, uint32_t(4)); }); });
(void)({ const Value t183207 = K_81069; ({ const Value t183208[] = {x_81084->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET3_81077, 1.0), Value(4.2)}; invoke(t183207, NM(1166), SITE(120397), t183208, uint32_t(6)); }); });
(void)({ const Value t183209 = K_81069; ({ const Value t183210[] = {add(x_81084->v, Value(11.0)), Value(2.7)}; invoke(t183209, NM(3116), SITE(120398), t183210, uint32_t(2)); }); });
(void)({ const Value t183211 = K_81069; ({ const Value t183212[] = {add(x_81084->v, Value(12.0)), Value(3.4), element(PAINTS2_81079, 0.0), Value(9.0)}; invoke(t183211, NM(3119), SITE(120399), t183212, uint32_t(4)); }); });
(void)({ const Value t183213 = K_81069; ({ const Value t183214[] = {add(x_81084->v, Value(19.2)), Value(2.5)}; invoke(t183213, NM(2563), SITE(120400), t183214, uint32_t(2)); }); });
(void)(end_81085 = X_81070);
(void)(x_81084->v = add(X_81070, Value(29.6)));
(void)f13426(3.0, Value(function(w13427, "", 1, {K_81069, SHEET3_81077}, 2)), x_81084, g_81081);
}
} else {
if (equal(n3_81073, Value((L3_81074 ? 1.0 : 2.0)))) {
{
(void)f13426(7.0, Value(function(w13428, "", 1, {K_81069}, 2)), x_81084, g_81081);
(void)({ const Value t183215 = K_81069; ({ const Value t183216[] = {add(x_81084->v, Value(0.3)), Value(2.6), element(CHAIR_81080, 0.0)}; invoke(t183215, NM(538), SITE(120401), t183216, uint32_t(3)); }); });
(void)(x_81084->v = add(x_81084->v, Value(1.4)));
(void)({ const Value t183217 = K_81069; ({ const Value t183218[] = {x_81084->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t183217, NM(2681), SITE(120402), t183218, uint32_t(3)); }); });
(void)({ const Value t183219 = K_81069; ({ const Value t183220[] = {Value((num(x_81084->v) - 4.4)), Value((num(x_81084->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3308, NM(621), SITE(120403))}; invoke(t183219, NM(82), SITE(120404), t183220, uint32_t(7)); }); });
(void)({ const Value t183221 = K_81069; ({ const Value t183222[] = {listed({Value((num(x_81084->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t183221, NM(1432), SITE(120405), t183222, uint32_t(3)); }); });
{ double i_81115 = 0.0;
for (; (i_81115 < 6.0); (i_81115 = (i_81115 + 1.0))) {
(void)({ const Value t183224 = K_81069; ({ const Value t183225[] = {Value(({ double t183226 = (num(x_81084->v) - 4.0); (t183226 + (i_81115 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t183224, NM(1659), SITE(120406), t183225, uint32_t(4)); }); });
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
(void)({ const Value t183227 = K_81069; ({ const Value t183228[] = {x_81084->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t183227, NM(1748), SITE(120407), t183228, uint32_t(4)); }); });
(void)({ const Value t183229 = K_81069; ({ const Value t183230[] = {add(x_81084->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t183229, NM(1748), SITE(120408), t183230, uint32_t(4)); }); });
(void)(x_81084->v = add(x_81084->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t183231 = x_81084->v; less(t183231, end_81085, 0); })) {
{
Value q2_81121 = ({ const Value t183232 = K_81069; invoke(t183232, NM(126), SITE(120409), nullptr, uint32_t(0)); });
if (({ Value t183234 = ({ const Value t183233 = K_81069; invoke(t183233, NM(126), SITE(120410), nullptr, uint32_t(0)); }); less(t183234, Value((0.25 + (0.75 * num(near13_81071)))), 1); })) {
{
(void)(x_81084->v = ({ Value t183236 = x_81084->v; add(t183236, Value((5.0 + (3.0 * num(({ const Value t183235 = K_81069; invoke(t183235, NM(126), SITE(120411), nullptr, uint32_t(0)); })))))); }));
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
if (less(X_81070, add(get(K_81069, NM(283), SITE(120412)), Value(90.0)), 0)) {
{

Value k_81136 = (L3_81074 ? n3_81073 : ({ Value t183238 = ({ Value t183237 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t183237, Jmod(num(add(n3_81073, Value(40.0))), 4.0)); }); add(t183238, Value((less(n3_81073, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_81136, Value((-1.0))) || equal(k_81136, Value((-2.0))))) {
{
(void)({ Value t183239 = add(X_81070, Value(1.0)); f13441(t183239, 9.5, 0.0, made(SHAPE(1950), {Value(0.8), Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ const Value t183240 = K_81069; ({ const Value t183241[] = {add(X_81070, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t183240, NM(261), SITE(120413), t183241, uint32_t(4)); }); });
(void)({ Value t183242 = add(X_81070, Value(18.0)); f13441(t183242, 15.0, 1.0, made(SHAPE(1951), {Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
}
} else {
if (equal(k_81136, Value(0.0))) {
{
(void)({ Value t183243 = add(X_81070, Value(0.4)); f13441(t183243, 11.0, 0.0, made(SHAPE(1950), {Value(0.9), Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ const Value t183244 = K_81069; ({ const Value t183245[] = {add(X_81070, Value(15.0)), Value(19.0)}; invoke(t183244, NM(1441), SITE(120414), t183245, uint32_t(2)); }); });
(void)({ const Value t183246 = K_81069; ({ const Value t183247[] = {add(X_81070, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t183246, NM(261), SITE(120415), t183247, uint32_t(4)); }); });
(void)({ Value t183248 = add(X_81070, Value(23.5)); f13441(t183248, 12.5, 1.0, made(SHAPE(1951), {Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ const Value t183249 = K_81069; ({ const Value t183250[] = {add(X_81070, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t183249, NM(261), SITE(120416), t183250, uint32_t(4)); }); });
}
} else {
if (equal(k_81136, Value(1.0))) {
{
double w_81150 = ({ Value t183251 = add(X_81070, Value(1.0)); f13441(t183251, 7.6, 0.0, made(SHAPE(1952), {Value(1.0), Value(1.0), Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ Value t183252 = add(add(X_81070, Value(2.6)), Value(w_81150)); f13441(t183252, 8.6, 1.0, made(SHAPE(1953), {Value(0.7), Value(0.7)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ const Value t183253 = K_81069; ({ const Value t183254[] = {add(X_81070, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t183253, NM(261), SITE(120417), t183254, uint32_t(4)); }); });
(void)({ Value t183255 = add(X_81070, Value(22.0)); f13441(t183255, 13.0, 2.0, made(SHAPE(1951), {Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
}
} else {
if (equal(k_81136, Value(2.0))) {
{
(void)({ const Value t183256 = K_81069; ({ const Value t183257[] = {add(X_81070, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t183256, NM(3120), SITE(120418), t183257, uint32_t(3)); }); });
(void)({ const Value t183258 = K_81069; ({ const Value t183259[] = {add(X_81070, Value(7.0)), add(X_81070, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t183260[] = {get(G.C2_3308, NM(3104), SITE(120419)), Value(0.95)}; call(G.dim6_3307, undefined, t183260, uint32_t(2)); })}; invoke(t183258, NM(82), SITE(120420), t183259, uint32_t(7)); }); });
(void)f13440(add(X_81070, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_81083, near13_81071, K_81069);
(void)({ Value t183261 = add(X_81070, Value(19.5)); f13441(t183261, 9.0, 0.0, made(SHAPE(1954), {Value(1.0), Value(0.6)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
}
} else {
if (equal(k_81136, Value(3.0))) {
{
(void)({ const Value t183262 = K_81069; ({ const Value t183263[] = {add(X_81070, Value(17.0)), Value(22.0)}; invoke(t183262, NM(518), SITE(120421), t183263, uint32_t(2)); }); });
(void)({ Value t183264 = add(X_81070, Value(1.0)); f13441(t183264, 10.0, 0.0, made(SHAPE(1951), {Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ Value t183265 = add(X_81070, Value(9.0)); f13441(t183265, 12.5, 1.0, made(SHAPE(1955), {Value(1.0), Value(1.0), Value(0.6)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
(void)({ const Value t183266 = K_81069; ({ const Value t183267[] = {add(X_81070, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t183266, NM(261), SITE(120422), t183267, uint32_t(4)); }); });
}
} else {
{
Value v_81151 = ({ const Value t183268[] = {Value(9.0)}; call(h4_81083, undefined, t183268, uint32_t(1)); });
if (less(v_81151, Value(0.55), 0)) {
(void)({ Value t183275 = ({ Value t183270 = add(X_81070, Value(2.0)); add(t183270, Value((6.0 * num(({ const Value t183269[] = {Value(10.0)}; call(h4_81083, undefined, t183269, uint32_t(1)); }))))); }); double t183276 = (9.0 + (5.0 * num(({ const Value t183271[] = {Value(11.0)}; call(h4_81083, undefined, t183271, uint32_t(1)); })))); f13441(t183275, t183276, 0.0, made(SHAPE(1956), {Value(0.5), Value(less(({ const Value t183272[] = {Value(12.0)}; call(h4_81083, undefined, t183272, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t183273[] = {Value(12.0)}; call(h4_81083, undefined, t183273, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t183274[] = {Value(13.0)}; call(h4_81083, undefined, t183274, uint32_t(1)); }), Value(0.4), 0))}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
}
if (less(v_81151, Value(0.4), 1)) {
(void)({ const Value t183277 = K_81069; ({ const Value t183278[] = {({ Value t183280 = add(X_81070, Value(16.0)); add(t183280, Value((4.0 * num(({ const Value t183279[] = {Value(14.0)}; call(h4_81083, undefined, t183279, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t183281[] = {Value(15.0)}; call(h4_81083, undefined, t183281, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t183282[] = {Value(16.0)}; call(h4_81083, undefined, t183282, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t183277, NM(261), SITE(120423), t183278, uint32_t(4)); }); });
}
if (less(v_81151, Value(0.3), 0)) {
(void)({ Value t183284 = add(X_81070, Value(21.0)); double t183285 = (13.0 + (4.0 * num(({ const Value t183283[] = {Value(17.0)}; call(h4_81083, undefined, t183283, uint32_t(1)); })))); f13441(t183284, t183285, 1.0, made(SHAPE(1957), {Value(1.0)}), h4_81083, K_81069, WALLS_81078, n3_81073, L3_81074, PAINTS2_81079, near13_81071); });
}
if ((Jmod(num(n3_81073), 5.0) == 2.0)) {
(void)({ const Value t183286 = K_81069; ({ const Value t183287[] = {add(X_81070, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t183286, NM(3120), SITE(120424), t183287, uint32_t(3)); }); });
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
Value c2_81154 = element(CROP_81137, double(i32((num(({ const Value t183290[] = {Value(20.0), Value(r_81152), Value(i_81153)}; call(h4_81083, undefined, t183290, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_81152 == 0.0) && less(element(c2_81154, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t183291 = K_81069; ({ const Value t183292[] = {Value(({ double t183293 = (num(X_81070) - 3.6); (t183293 + (i_81153 * 17.0)); })), Value(({ double t183295 = (28.0 + (r_81152 * 13.0)); (t183295 + (2.0 * num(({ const Value t183294[] = {Value(21.0), Value(r_81152), Value(i_81153)}; call(h4_81083, undefined, t183294, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_81154, 0.0), ({ const Value t183296[] = {element(c2_81154, 1.0), Value((0.94 + (0.12 * num(({ const Value t183297[] = {Value(22.0), Value(r_81152), Value(i_81153)}; call(h4_81083, undefined, t183297, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t183296, uint32_t(2)); })}; invoke(t183291, NM(3121), SITE(120425), t183292, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t183298[] = {Value(23.0)}; call(h4_81083, undefined, t183298, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t183299 = K_81069; ({ const Value t183300[] = {add(X_81070, Value((26.0 * num(({ const Value t183301[] = {Value(24.0)}; call(h4_81083, undefined, t183301, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t183299, NM(261), SITE(120426), t183300, uint32_t(4)); }); });
}
}
}
if (less(X_81070, Value(330.0), 0)) {
{
for (Walk t183302(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t183302.next();) { Value a2_81155 = t183302.now();
{
(void)({ const Value t183303 = K_81069; ({ const Value t183304[] = {add(X_81070, a2_81155), Value(2.3)}; invoke(t183303, NM(53), SITE(120427), t183304, uint32_t(2)); }); });
double lean5_81156 = (0.3 * (num(({ const Value t183305[] = {Value(30.0), a2_81155}; call(h4_81083, undefined, t183305, uint32_t(2)); })) - 0.5));
(void)({ const Value t183306 = K_81069; ({ const Value t183307[] = {listed({listed({Value((num(add(X_81070, a2_81155)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_81070, a2_81155), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_81070, a2_81155), Value(0.04)), Value(lean5_81156)), Value((4.5 + (0.3 * num(({ const Value t183308 = K_81069; invoke(t183308, NM(126), SITE(120428), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_81070, a2_81155)) - 0.04) + lean5_81156)), Value(4.5), Value(2.3)})}), bam_81076}; invoke(t183306, NM(644), SITE(120429), t183307, uint32_t(2)); }); });
(void)({ const Value t183309 = K_81069; ({ const Value t183310[] = {listed({listed({add(X_81070, a2_81155), Value(0.0), Value(2.26)}), listed({add(X_81070, a2_81155), Value(0.0), Value(2.34)}), listed({add(add(X_81070, a2_81155), Value(lean5_81156)), Value(4.5), Value(2.34)}), listed({add(add(X_81070, a2_81155), Value(lean5_81156)), Value(4.5), Value(2.26)})}), ({ const Value t183311[] = {bam_81076, Value(0.8)}; call(G.dim6_3307, undefined, t183311, uint32_t(2)); })}; invoke(t183309, NM(644), SITE(120430), t183310, uint32_t(2)); }); });
if (less(({ const Value t183312[] = {Value(31.0), a2_81155}; call(h4_81083, undefined, t183312, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t183313 = K_81069; ({ const Value t183314[] = {add(X_81070, a2_81155), add(add(X_81070, a2_81155), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t183315 = K_81069; invoke(t183315, NM(126), SITE(120431), nullptr, uint32_t(0)); })))))}; invoke(t183313, NM(3113), SITE(120432), t183314, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_81073), 2.0) == 0.0)) {
(void)({ const Value t183316 = K_81069; ({ const Value t183317[] = {Value((num(X_81070) - 2.6)), Value(2.9)}; invoke(t183316, NM(3109), SITE(120433), t183317, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_81073), 3.0) == 1.0)) {
(void)({ const Value t183318 = K_81069; ({ const Value t183319[] = {add(X_81070, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t183320 = K_81069; ({ const Value t183321[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3308, NM(332), SITE(120434)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183320, NM(919), SITE(120435), t183321, uint32_t(1)); }); })}; invoke(t183318, NM(3110), SITE(120436), t183319, uint32_t(4)); }); });
}
if ((Jmod(num(n3_81073), 3.0) == 2.0)) {
(void)({ const Value t183322 = K_81069; ({ const Value t183323[] = {Value((num(X_81070) - 2.2)), Value(2.4), Value(4.4)}; invoke(t183322, NM(3116), SITE(120437), t183323, uint32_t(3)); }); });
}
double E2_81087 = (-0.62);
if (L3_81074) {
{
if (equal(n3_81073, Value(0.0))) {
{
(void)({ const Value t183324 = K_81069; ({ const Value t183325[] = {add(X_81070, Value(13.2)), Value((E2_81087 - 0.3)), element(CHAIR_81080, 0.0), Value(0.0)}; invoke(t183324, NM(538), SITE(120438), t183325, uint32_t(4)); }); });
}
}
if (equal(n3_81073, Value(1.0))) {
{
(void)({ const Value t183326 = K_81069; ({ const Value t183327[] = {add(X_81070, Value(1.2)), Value((E2_81087 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t183326, NM(1748), SITE(120439), t183327, uint32_t(4)); }); });
(void)({ const Value t183328 = K_81069; ({ const Value t183329[] = {add(X_81070, Value(15.0)), add(X_81070, Value(15.5)), Value(E2_81087), Value((E2_81087 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t183328, NM(82), SITE(120440), t183329, uint32_t(7)); }); });
}
}
if (equal(n3_81073, Value(2.0))) {
{
(void)({ const Value t183330 = K_81069; ({ const Value t183331[] = {add(X_81070, Value(6.0)), Value((E2_81087 - 0.3)), Value(0.9)}; invoke(t183330, NM(2563), SITE(120441), t183331, uint32_t(3)); }); });
(void)({ const Value t183332 = K_81069; ({ const Value t183333[] = {add(X_81070, Value(20.0)), Value((E2_81087 - 0.2)), element(CHAIR_81080, 1.0), Value(0.0)}; invoke(t183332, NM(538), SITE(120442), t183333, uint32_t(4)); }); });
}
}
if (equal(n3_81073, Value(4.0))) {
(void)({ const Value t183334 = K_81069; ({ const Value t183335[] = {add(X_81070, Value(9.0)), Value((E2_81087 - 0.2)), element(CHAIR_81080, 3.0), Value(0.0)}; invoke(t183334, NM(538), SITE(120443), t183335, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_81073, Value(0.0))) {
{
(void)({ const Value t183336 = K_81069; ({ const Value t183337[] = {add(X_81070, Value(7.2)), add(X_81070, Value(7.6)), Value((E2_81087 + 0.1)), Value((E2_81087 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t183336, NM(82), SITE(120444), t183337, uint32_t(7)); }); });
(void)({ const Value t183338 = K_81069; ({ const Value t183339[] = {add(X_81070, Value(7.24)), add(X_81070, Value(7.56)), Value(0.36), Value(0.4), Value((E2_81087 + 0.12)), ({ const Value t183340[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim6_3307, undefined, t183340, uint32_t(2)); })}; invoke(t183338, NM(341), SITE(120445), t183339, uint32_t(6)); }); });
}
}
if (equal(n3_81073, Value(1.0))) {
{
(void)({ const Value t183341 = K_81069; ({ const Value t183342[] = {add(X_81070, Value(7.0)), Value((E2_81087 - 0.1)), element(CHAIR_81080, 2.0), Value(0.0)}; invoke(t183341, NM(538), SITE(120446), t183342, uint32_t(4)); }); });
(void)({ const Value t183343 = K_81069; ({ const Value t183344[] = {add(X_81070, Value(21.0)), Value((E2_81087 - 0.2)), Value(1.0)}; invoke(t183343, NM(2563), SITE(120447), t183344, uint32_t(3)); }); });
}
}
if (equal(n3_81073, Value(2.0))) {
(void)({ const Value t183345 = K_81069; ({ const Value t183346[] = {add(X_81070, Value(11.0)), Value(E2_81087), Value(2.0), Value((E2_81087 + 0.75))}; invoke(t183345, NM(3117), SITE(120448), t183346, uint32_t(4)); }); });
}
if (equal(n3_81073, Value(3.0))) {
(void)({ const Value t183347 = K_81069; ({ const Value t183348[] = {add(X_81070, Value(8.0)), Value((E2_81087 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t183347, NM(1748), SITE(120449), t183348, uint32_t(4)); }); });
}
}
}
if ((less(near13_81071, Value(0.1), 1) && less(n3_81073, Value(1.0), 1))) {
{
Value a2_81157 = add(X_81070, Value((22.0 * num(({ const Value t183349[] = {Value(40.0)}; call(h4_81083, undefined, t183349, uint32_t(1)); })))));
if (f13423(a2_81157, add(a2_81157, Value(1.0)), g_81081)) {
{
(void)({ const Value t183350 = K_81069; ({ const Value t183351[] = {a2_81157, Value(0.8)}; invoke(t183350, NM(53), SITE(120450), t183351, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_81073)) & i32(1.0)))) {
{
(void)({ const Value t183352 = K_81069; ({ const Value t183353[] = {a2_81157, add(a2_81157, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t183352, NM(341), SITE(120451), t183353, uint32_t(6)); }); });
(void)({ const Value t183354 = K_81069; ({ const Value t183355[] = {add(a2_81157, Value(0.06)), add(a2_81157, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t183356[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim6_3307, undefined, t183356, uint32_t(2)); })}; invoke(t183354, NM(341), SITE(120452), t183355, uint32_t(6)); }); });
}
} else {
(void)({ const Value t183357 = K_81069; ({ const Value t183358[] = {a2_81157, add(a2_81157, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t183357, NM(82), SITE(120453), t183358, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// africa 105467
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81332 = c[0]; 
return ({ Arr* t183873 = array(2); spread(t183873, (truthy(get(R3_81332, NM(1551), SITE(120772))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t183873, (truthy(get(R3_81332, NM(1570), SITE(120773))) ? G.FARS_3367 : Value(array()))); Value{t183873}; });
}
// function 105817
Value w13531(const Call& c) { (void)c;   const Value s2_81570 = c.fn->held_()[0];  Value h4_81573 = c[0]; 
return Value((less(s2_81570, add(get(h4_81573, NM(95), SITE(121147)), Value(3.0)), 1) && less(s2_81570, Value((num(get(h4_81573, NM(96), SITE(121148))) - 1.0)), 0)));
}
// function 106087
Value w13595(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_81854 = c.fn->held_()[0]; const Value F6_81859 = c.fn->held_()[1]; const Value s2_81883 = c.fn->held_()[2]; const Value side7_81880 = c.fn->held_()[3];  Value v_81884 = c[0]; 
return ({ const Value t184981 = self; ({ const Value t184982[] = {h4_81854, ({ const Value t184983[] = {s2_81883}; call(F6_81859, undefined, t184983, uint32_t(1)); }), Value((num(side7_81880) * num(({ const Value t184984 = v_81884; truthy(t184984) ? t184984 : Value(0.01); }))))}; invoke(t184981, NM(249), SITE(121488), t184982, uint32_t(3)); }); });
}
// here3 106941
bool f13788(Value s2_82900, double a2_82870, double b_82871) { 
return (less(s2_82900, Value(a2_82870), 3) && less(s2_82900, Value(b_82871), 0));
}
// function 107519
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83058 = c[0]; Value b_83059 = c[1]; 
return Value(({ Value t186518 = ({ const Value t186516[] = {a2_83058}; call(G.lum_3409, undefined, t186516, uint32_t(1)); }); (num(t186518) - num(({ const Value t186517[] = {b_83059}; call(G.lum_3409, undefined, t186517, uint32_t(1)); }))); }));
}
// function 110185
Value w13930(const Call& c) { (void)c;   const double mid5_83376 = num(c.fn->held_()[0]);  Value K_83379 = c[0]; 
return f3441(K_83379, mid5_83376, 1700.0);
}
// left 110508
Value w13952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83443 = c[0]; Value z_83444 = c[1]; 
Value h4_83445 = ({ const Value t187476 = self; ({ const Value t187477[] = {X_83443, z_83444}; invoke(t187476, NM(3173), SITE(123389), t187477, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123391)), NM(92), SITE(123392))) ? ({ const Value t187478 = self; ({ const Value t187479[] = {X_83443, Value((num(z_83444) - 30.0)), h4_83445}; invoke(t187478, NM(3174), SITE(123390), t187479, uint32_t(3)); }); }) : h4_83445);
}
// a2 110527
double f13956(Value q2_83461, Value l_83458, Value X_83455, Value H6_83459) { 
return ({ Value t187533 = ({ const Value t187530 = l_83458; ({ const Value t187531[] = {X_83455, q2_83461}; invoke(t187530, NM(53), SITE(123420), t187531, uint32_t(2)); }); }); Jmin(num(t187533), num(({ Value t187532 = add(H6_83459, Value(5.0)); add(t187532, Value(((num(q2_83461) - 45.0) * 1.05))); }))); });
}
// rowAt 110620
Value w13972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83530 = c[0]; Value side7_83531 = c[1]; Value j_83532 = c[2]; 
double n3_83533 = (less(side7_83531, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_83534 = element(element(get(q2_83530, NM(182), SITE(123525)), n3_83533), j_83532);
if (!equal(h4_83534, ({ 0.0; undefined; }))) {
return h4_83534;
}
Value p_83535 = ({ const Value t187654 = q2_83530; Value t187653 = get(t187654, NM(221), SITE(123526)); if (!truthy(t187653)) { t187653 = ({ const Value t187655 = self; ({ const Value t187656[] = {get(q2_83530, NM(77), SITE(123528)), get(q2_83530, NM(924), SITE(123529))}; invoke(t187655, NM(173), SITE(123530), t187656, uint32_t(2)); }); }); set(t187654, NM(221), t187653, SITE(123527)); } t187653; }); Value cut3_83536 = ((equal(j_83532, Value(2.0)) && !truthy(get(self, NM(325), SITE(123533)))) ? ({ const Value t187657[] = {get(self, NM(4), SITE(123531)), get(p_83535, NM(77), SITE(123532))}; call(G.front4_3260, undefined, t187657, uint32_t(2)); }) : null); Value d_83537 = (!equal(cut3_83536, null) ? ({ const Value t187658[] = {cut3_83536}; call(G.wing_3259, undefined, t187658, uint32_t(1)); }) : element(G.NEARD_3573, j_83532)); Value e_83538 = (less(side7_83531, Value(0.0), 0) ? get(p_83535, NM(1665), SITE(123534)) : get(p_83535, NM(1666), SITE(123535)));
(void)({ Value t187661 = element(get(q2_83530, NM(126), SITE(123536)), n3_83533); ({ const double t187660 = std::fabs(num(({ const Value t187659[] = {p_83535, Value((num(side7_83531) * num(add(e_83538, d_83537))))}; call(G.bow2_3193, undefined, t187659, uint32_t(2)); }))); put(t187661, j_83532, Value(t187660)); t187660; }); });
Value M7_83539 = ({ const Value t187666 = get(self, NM(325), SITE(123537)); !truthy(t187666) ? t187666 : (({ Value t187665 = get(q2_83530, NM(1302), SITE(123544)); equal(t187665, ({ 0.0; undefined; })); }) ? ({ const Value t187664 = ({ const Value t187662 = get(self, NM(325), SITE(123538)); ({ const Value t187663[] = {get(p_83535, NM(77), SITE(123539)), get(p_83535, NM(77), SITE(123540))}; invoke(t187662, NM(197), SITE(123541), t187663, uint32_t(2)); }); }); set(q2_83530, NM(1302), t187664, SITE(123542)); t187664; }) : get(q2_83530, NM(1302), SITE(123543))); }); Value z_83540 = ({ const Value t187667 = self; ({ const Value t187668[] = {p_83535, Value((num(side7_83531) * num(add(e_83538, d_83537))))}; invoke(t187667, NM(3099), SITE(123545), t187668, uint32_t(2)); }); });
Value y_83541 = (truthy(({ const bool t187673 = (less(j_83532, Value(2.0), 0) && !truthy(({ const Value t187671[] = {get(self, NM(4), SITE(123548)), get(p_83535, NM(77), SITE(123549))}; call(G.at8_3285, undefined, t187671, uint32_t(2)); }))); !t187673 ? Value(t187673) : ({ const Value t187672 = M7_83539; truthy(t187672) ? t187672 : Value(!truthy(get(p_83535, NM(1781), SITE(123550)))); }); })) ? Value((num(get(p_83535, NM(200), SITE(123546))) - 0.02)) : ({ const Value t187669 = self; ({ const Value t187670[] = {p_83535, side7_83531, add(e_83538, d_83537), z_83540}; invoke(t187669, NM(760), SITE(123547), t187670, uint32_t(4)); }); }));
if (truthy(M7_83539)) {
(void)(y_83541 = (truthy(get(p_83535, NM(1781), SITE(123555))) ? ({ const Value t187674 = get(self, NM(325), SITE(123551)); ({ const Value t187675[] = {M7_83539, p_83535, z_83540, d_83537, y_83541}; invoke(t187674, NM(1347), SITE(123552), t187675, uint32_t(5)); }); }) : ({ const Value t187676 = get(self, NM(325), SITE(123553)); ({ const Value t187677[] = {M7_83539, p_83535, d_83537, y_83541}; invoke(t187676, NM(380), SITE(123554), t187677, uint32_t(4)); }); })));
}
return ({ Value t187679 = element(get(q2_83530, NM(182), SITE(123556)), n3_83533); ({ const Value t187678 = y_83541; put(t187679, j_83532, t187678); t187678; }); });
}
// function 110738
Value w14003(const Call& c) { (void)c;     Value g_83716 = c[0]; 
return Value(less(get(g_83716, NM(108), SITE(124088)), Value(420.0), 2));
}
// function 110744
Value w14005(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value M7_83669 = c.fn->held_()[0]; const Value w_83658 = c.fn->held_()[1]; const Value D9_83656 = c.fn->held_()[2]; const Value side7_83721 = c.fn->held_()[3]; const Value lines4_83684 = c.fn->held_()[4]; const Value at14_83683 = c.fn->held_()[5]; const Value seen2_83685 = c.fn->held_()[6]; const Value oy_83663 = c.fn->held_()[7];  Value p_83723 = c[0]; 
Value l_83724 = Value(array()); Value cut3_83725 = (truthy(M7_83669) ? null : ({ const Value t188267[] = {w_83658, get(p_83723, NM(77), SITE(124093))}; call(G.front4_3260, undefined, t188267, uint32_t(2)); })); Value dale_83726 = ({ const Value t188268[] = {w_83658, get(p_83723, NM(77), SITE(124094))}; call(G.at8_3285, undefined, t188268, uint32_t(2)); });
for (Walk t188269(D9_83656); t188269.next();) { Value d0_83727 = t188269.now();
{
Value d_83728 = ((equal(d0_83727, Value(1.7)) && !equal(cut3_83725, null)) ? ({ const Value t188270[] = {cut3_83725}; call(G.wing_3259, undefined, t188270, uint32_t(1)); }) : d0_83727);
Value e_83729 = (less(side7_83721, Value(0.0), 0) ? get(p_83723, NM(1665), SITE(124095)) : get(p_83723, NM(1666), SITE(124096))); Value z_83730 = ({ const Value t188271 = self; ({ const Value t188272[] = {p_83723, Value((num(side7_83721) * num(add(e_83729, d_83728))))}; invoke(t188271, NM(3099), SITE(124097), t188272, uint32_t(2)); }); });
Value h4_83731 = ({ const Value t188273 = self; ({ const Value t188274[] = {p_83723, side7_83721, add(e_83729, d_83728), z_83730}; invoke(t188273, NM(760), SITE(124098), t188274, uint32_t(4)); }); }); Value wet7_83732 = null;
if (truthy(({ const bool t188276 = (less(d_83728, Value(0.6), 0) && !truthy(dale_83726)); !t188276 ? Value(t188276) : ({ const Value t188275 = M7_83669; truthy(t188275) ? t188275 : Value(!truthy(get(p_83723, NM(1781), SITE(124099)))); }); }))) {
(void)(h4_83731 = Value((num(get(p_83723, NM(200), SITE(124100))) - 0.02)));
}
if (({ Value t188277 = h4_83731; less(t188277, Value((num(get(p_83723, NM(200), SITE(124101))) - 890.0)), 0); })) {
(void)(h4_83731 = Value((num(get(p_83723, NM(200), SITE(124102))) - 890.0)));
}
if (less(side7_83721, Value(0.0), 0)) {
{
(void)(wet7_83732 = ({ const Value t188278 = self; ({ const Value t188279[] = {get(p_83723, NM(77), SITE(124103)), z_83730, h4_83731, Value(true)}; invoke(t188278, NM(1472), SITE(124104), t188279, uint32_t(4)); }); }));
if (truthy(({ const bool t188281 = (!equal(wet7_83732, null) && less(z_83730, Value(90.0), 0)); !t188281 ? Value(t188281) : ({ const Value t188280[] = {w_83658, get(p_83723, NM(77), SITE(124105))}; call(G.ditch_3561, undefined, t188280, uint32_t(2)); }); }))) {
(void)(wet7_83732 = null);
}
if (!equal(wet7_83732, null)) {
(void)(h4_83731 = wet7_83732);
}
}
} else {
if ((!truthy(M7_83669) && less(({ const Value t188282 = get(self, NM(78), SITE(124106)); ({ const Value t188283[] = {get(p_83723, NM(77), SITE(124107)), z_83730, Value(1.0)}; invoke(t188282, NM(306), SITE(124108), t188283, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_83732 = ({ const Value t188284 = self; ({ const Value t188285[] = {get(p_83723, NM(77), SITE(124109)), z_83730, h4_83731, Value(true)}; invoke(t188284, NM(1472), SITE(124110), t188285, uint32_t(4)); }); }));
if (!equal(wet7_83732, null)) {
(void)(h4_83731 = wet7_83732);
}
}
}
}
if (truthy(({ const Value t188286 = get(p_83723, NM(1781), SITE(124111)); !truthy(t188286) ? t188286 : M7_83669; }))) {
{
(void)(h4_83731 = ({ const Value t188287 = get(self, NM(325), SITE(124112)); ({ const Value t188288[] = {M7_83669, p_83723, z_83730, d_83728, h4_83731}; invoke(t188287, NM(1347), SITE(124113), t188288, uint32_t(5)); }); }));
(void)(wet7_83732 = null);
}
} else {
if (truthy(({ const Value t188289 = get(p_83723, NM(1781), SITE(124114)); !truthy(t188289) ? t188289 : Value(less(d_83728, Value(60.0), 0)); }))) {
(void)(wet7_83732 = null);
} else {
if (truthy(({ const Value t188290 = M7_83669; !truthy(t188290) ? t188290 : Value(less(d_83728, Value(0.4), 1)); }))) {
{
(void)(h4_83731 = ({ const Value t188291 = get(self, NM(325), SITE(124115)); ({ const Value t188292[] = {M7_83669, p_83723, d_83728, h4_83731}; invoke(t188291, NM(380), SITE(124116), t188292, uint32_t(4)); }); }));
for (Walk t188293(get(M7_83669, NM(3133), SITE(124117))); t188293.next();) { Value q2_83734 = t188293.now();
if (({ double t188297 = ({ double t188296 = ({ Value t188294 = get(p_83723, NM(77), SITE(124118)); (num(t188294) - num(get(q2_83734, NM(1058), SITE(124119)))); }); Jhypot(t188296, ({ Value t188295 = (less(side7_83721, Value(0.0), 0) ? z_83730 : Value((63.7 - num(z_83730)))); (num(t188295) - num(get(q2_83734, NM(1622), SITE(124120)))); })); }); (t188297 < (num(get(q2_83734, NM(90), SITE(124121))) - 5.0)); })) {
(void)(h4_83731 = Value((({ Value t188298 = h4_83731; Jmin(num(t188298), num(get(p_83723, NM(200), SITE(124122)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_83733 = ((((equal(wet7_83732, null) && !truthy(get(w_83658, NM(92), SITE(124130)))) && less(z_83730, Value(78.0), 1)) && !(less(side7_83721, Value(0.0), 0) && !equal(({ const Value t188305 = self; ({ const Value t188306[] = {get(p_83723, NM(77), SITE(124131)), z_83730, h4_83731}; invoke(t188305, NM(1472), SITE(124132), t188306, uint32_t(3)); }); }), null))) ? ({ Value t188304 = ({ const Value t188299 = self; ({ const Value t188300[] = {get(p_83723, NM(77), SITE(124123)), z_83730, h4_83731, side7_83721}; invoke(t188299, NM(898), SITE(124124), t188300, uint32_t(4)); }); }); (num(t188304) * (less(side7_83721, Value(0.0), 0) ? ({ double t188303 = f14004(get(p_83723, NM(77), SITE(124125)), z_83730, seen2_83685); (t188303 * num((truthy(lengthOf(lines4_83684, SITE(124129))) ? ({ const Value t188301 = get(self, NM(1067), SITE(124126)); ({ const Value t188302[] = {lines4_83684, get(p_83723, NM(77), SITE(124127)), z_83730}; invoke(t188301, NM(276), SITE(124128), t188302, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_83733 > 0.0)) {
(void)(h4_83731 = ({ Value t188308 = h4_83731; add(t188308, Value((wo2_83733 * (6.5 + (7.0 * num(({ const Value t188307[] = {get(w_83658, NM(106), SITE(124133)), Value(78.0), Value(Jround(num(get(p_83723, NM(77), SITE(124134))))), Value(double(i32(num(z_83730)) | i32(0.0)))}; call(G.hash_226, undefined, t188307, uint32_t(4)); }))))))); }));
}
(void)({ const Value t188309 = l_83724; ({ const Value t188310[] = {made(SHAPE(2007), {({ double t188311 = (num(side7_83721) * num(add(e_83729, d_83728))); f14000(p_83723, Value(t188311), h4_83731, oy_83663); }), h4_83731, wet7_83732, z_83730, d_83728, get(p_83723, NM(77), SITE(124135)), Value(wo2_83733)})}; invoke(t188309, NM(2), SITE(124136), t188310, uint32_t(1)); }); });
if ((equal(d0_83727, Value(1.7)) && !equal(cut3_83725, null))) {
{
Value q2_83735 = element(l_83724, (num(lengthOf(l_83724, SITE(124137))) - 1.0));
(void)({ const Value t188314 = ({ Obj* t188312 = object(3); copyInto(t188312, q2_83735); t188312->put(NM(182), Value((num(get(p_83723, NM(200), SITE(124138))) - 0.04))); t188312->put(NM(221), ({ double t188313 = (num(side7_83721) * num(add(e_83729, d_83728))); f14000(p_83723, Value(t188313), Value((num(get(p_83723, NM(200), SITE(124139))) - 0.04)), oy_83663); })); Value{t188312}; }); set(q2_83735, NM(450), t188314, SITE(124140)); t188314; });
}
}
}
}
(void)({ Value t188316 = (less(side7_83721, Value(0.0), 0) ? TX(6699) : TX(8806)); ({ const Value t188315 = get(element(l_83724, 0.0), NM(182), SITE(124141)); put(p_83723, t188316, t188315); t188315; }); });
(void)({ Value t188318 = (less(side7_83721, Value(0.0), 0) ? TX(8807) : TX(8808)); ({ const bool t188317 = !equal(get(element(l_83724, 0.0), NM(488), SITE(124142)), null); put(p_83723, t188318, Value(t188317)); t188317; }); });
return l_83724;
}
// function 110944
Value w14041(const Call& c) { (void)c;   const Value X2_83876 = c.fn->held_()[0]; const Value r_83877 = c.fn->held_()[1];  Value q2_83881 = c[0]; 
return Value(({ double t188396 = std::fabs((num(X2_83876) - num(get(q2_83881, NM(77), SITE(124256))))); less(Value(t188396), add(Value(60.0), r_83877), 0); }));
}
// U2 111078
Value f14072(Value q2_84005, Box* h4_83991) { 
return listed({element(q2_84005, 0.0), ({ Value t188566 = element(q2_84005, 1.0); add(t188566, h4_83991->v); }), element(q2_84005, 2.0)});
}
// function 111226
Value w14101(const Call& c) { (void)c;   const Value d_84164 = c.fn->held_()[0]; const Value s2_84163 = c.fn->held_()[1];  Value g_84166 = c[0]; 
return Value((less(d_84164, Value(0.0), 0) ? (({ Value t189008 = get(g_84166, NM(96), SITE(124739)); less(t189008, Value((num(s2_84163) - 32.0)), 1); }) && less(get(g_84166, NM(95), SITE(124740)), s2_84163, 0)) : (({ Value t189009 = get(g_84166, NM(95), SITE(124741)); less(t189009, add(s2_84163, Value(32.0)), 0); }) && less(get(g_84166, NM(96), SITE(124742)), s2_84163, 1))));
}
// P14 111285
Value w14114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_84223 = c.fn->held_()[0]; const Value X_84221 = c.fn->held_()[1]; const Value out10_84137 = c.fn->held_()[2]; const Value at14_84136 = c.fn->held_()[3]; const Value side7_84156 = c.fn->held_()[4];  Value o_84227 = c[0]; Value d_84228 = c[1]; 
double w_84229 = (num(d_84228) * (1.35 + (1.6 * (1.0 - num(({ const Value t189049[] = {o_84227, e_84223, add(e_84223, Value(5.0))}; call(G.ease_225, undefined, t189049, uint32_t(3)); })))))); Value c2_84230 = ({ const Value t189050 = self; ({ const Value t189051[] = {add(X_84221, Value(w_84229)), out10_84137}; invoke(t189050, NM(173), SITE(124782), t189051, uint32_t(2)); }); });
return ({ const Value t189052[] = {c2_84230, Value((num(side7_84156) * num(o_84227))), add((less(o_84227, add(e_84223, Value(0.7)), 0) ? get(c2_84230, NM(200), SITE(124783)) : ({ const Value t189053 = self; ({ const Value t189054[] = {c2_84230, side7_84156, o_84227, add(X_84221, Value(w_84229))}; invoke(t189053, NM(1166), SITE(124784), t189054, uint32_t(4)); }); })), Value(0.06))}; call(at14_84136, undefined, t189052, uint32_t(3)); });
}
// function 111586
Value w14167(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84525 = c.fn->held_()[0];  Value p2_84575 = c[0]; Value o_84576 = c[1]; Value X_84577 = c[2]; 
return ({ const Value t189963 = self; ({ const Value t189964[] = {p2_84575, get(i_84525, NM(84), SITE(125833)), Value(std::fabs(num(o_84576))), X_84577}; invoke(t189963, NM(1166), SITE(125834), t189964, uint32_t(4)); }); });
}
// function 111586
Value w14168(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_84525 = c.fn->held_()[0]; const Value H7_84572 = c.fn->held_()[1];  Value x_84578 = c[0]; 
return Value((num(({ const Value t189965 = get(self, NM(3096), SITE(125835)); ({ const Value t189966[] = {add(get(i_84525, NM(1777), SITE(125836)), x_84578), get(i_84525, NM(108), SITE(125837))}; invoke(t189965, NM(53), SITE(125838), t189966, uint32_t(2)); }); })) - num(H7_84572)));
}
// back 114341
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85574 = c[0]; 
(void)({ const Value t191980[] = {P14_85574, TX(8845)}; call(G.line5_3651, undefined, t191980, uint32_t(2)); });
(void)({ const Value t191981 = P14_85574; ({ const Value t191982[] = {({ const Value t191983[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3630, undefined, t191983, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191981, NM(181), SITE(127597), t191982, uint32_t(3)); }); });
(void)({ const Value t191984 = P14_85574; ({ const Value t191985[] = {({ const Value t191986[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3628, undefined, t191986, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191984, NM(181), SITE(127598), t191985, uint32_t(3)); }); });
(void)({ const Value t191987 = P14_85574; ({ const Value t191988[] = {({ const Value t191989[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3628, undefined, t191989, uint32_t(4)); }), TX(2510), Value(0.85)}; invoke(t191987, NM(181), SITE(127599), t191988, uint32_t(3)); }); });
(void)({ const Value t191990[] = {P14_85574, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8846), Value(true), Value(2.2)}; call(G.lam_6673, undefined, t191990, uint32_t(5)); });
(void)({ const Value t191991 = P14_85574; ({ const Value t191992[] = {TX(1421), ({ const Value t191993[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3628, undefined, t191993, uint32_t(5)); })}; invoke(t191991, NM(257), SITE(127600), t191992, uint32_t(2)); }); });
(void)({ const Value t191994 = P14_85574; ({ const Value t191995[] = {({ const Value t191996[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3628, undefined, t191996, uint32_t(5)); }), TX(8814)}; invoke(t191994, NM(96), SITE(127601), t191995, uint32_t(2)); }); });
return undefined;
}
// nose 115794
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85834 = c[0]; 
Value v_85835 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4585(P14_85834, v_85835, TX(12), made(SHAPE(2055), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t193652[] = {P14_85834, ({ Arr* t193653 = array(1); spread(t193653, v_85835); const Value t193653r = call(G.pan2_3630, undefined, t193653->a, uint32_t(t193653->n)); keep(t193653); t193653r; }), Value(function(w14462, "", 0, {P14_85834}, 2))}; call(G.inside9_3635, undefined, t193652, uint32_t(3)); });
(void)({ const Value t193654 = P14_85834; ({ const Value t193655[] = {({ const Value t193656[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3628, undefined, t193656, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t193654, NM(181), SITE(128066), t193655, uint32_t(3)); }); });
(void)({ Value t193658 = ({ const Value t193657[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3628, undefined, t193657, uint32_t(5)); }); f4565(P14_85834, t193658, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t193659 = P14_85834; ({ const Value t193660[] = {TX(1857), ({ const Value t193661[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3628, undefined, t193661, uint32_t(5)); })}; invoke(t193659, NM(257), SITE(128067), t193660, uint32_t(2)); }); });
(void)({ const Value t193662 = P14_85834; ({ const Value t193663[] = {TX(8952), Value(0.6), TX(2505), Value(0.4)}; invoke(t193662, NM(183), SITE(128068), t193663, uint32_t(4)); }); });
(void)({ const Value t193664[] = {P14_85834, ({ const Value t193665[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3630, undefined, t193665, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3653, undefined, t193664, uint32_t(4)); });
(void)({ const Value t193666[] = {P14_85834, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3645, undefined, t193666, uint32_t(4)); });
return undefined;
}
// nose 116512
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85942 = c[0]; 
(void)f4601(P14_85942, made(SHAPE(2059), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1446)}), Value(function(w14515, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t194220 = P14_85942; ({ const Value t194221[] = {TX(8981), Value(0.7), TX(2505), Value(0.6)}; invoke(t194220, NM(1805), SITE(128220), t194221, uint32_t(4)); }); });
(void)({ const Value t194222 = P14_85942; ({ const Value t194223[] = {TX(8982), Value(0.7), TX(2505), Value(0.6)}; invoke(t194222, NM(183), SITE(128221), t194223, uint32_t(4)); }); });
(void)({ const Value t194224 = P14_85942; ({ const Value t194225[] = {({ const Value t194226[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t194226, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t194224, NM(236), SITE(128222), t194225, uint32_t(4)); }); });
(void)({ const Value t194227 = P14_85942; ({ const Value t194228[] = {({ const Value t194229[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t194229, uint32_t(7)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t194227, NM(183), SITE(128223), t194228, uint32_t(4)); }); });
for (Walk t194230(listed({Value(82.0), Value(100.0)})); t194230.next();) { Value x_85944 = t194230.now();
(void)({ const Value t194231 = P14_85942; ({ const Value t194232[] = {({ const Value t194233[] = {Value((num(x_85944) - 5.0)), Value(370.0), add(x_85944, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3628, undefined, t194233, uint32_t(5)); }), TX(1426)}; invoke(t194231, NM(96), SITE(128224), t194232, uint32_t(2)); }); });
}
(void)({ const Value t194234 = P14_85942; ({ const Value t194235[] = {({ const Value t194236[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3628, undefined, t194236, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t194234, NM(96), SITE(128225), t194235, uint32_t(3)); }); });
(void)({ const Value t194237 = P14_85942; ({ const Value t194238[] = {({ const Value t194239[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3628, undefined, t194239, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t194237, NM(96), SITE(128226), t194238, uint32_t(3)); }); });
for (Walk t194240(listed({Value(52.0), Value(82.0)})); t194240.next();) { Value y_85945 = t194240.now();
(void)({ const Value t194241 = P14_85942; ({ const Value t194242[] = {({ const Value t194243[] = {Value(119.0), y_85945, Value(125.0), add(y_85945, Value(5.0)), Value(1.0)}; call(G.bx_3628, undefined, t194243, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t194241, NM(96), SITE(128227), t194242, uint32_t(3)); }); });
}
return undefined;
}
// face 117074
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86060 = c[0]; 
(void)({ const Value t194812 = P14_86060; ({ const Value t194813[] = {({ const Value t194814[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3628, undefined, t194814, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194812, NM(181), SITE(128411), t194813, uint32_t(3)); }); });
return undefined;
}
// nose 117275
Value w14578(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86108 = c[0]; 
(void)({ const Value t195055 = P14_86108; ({ const Value t195056[] = {({ const Value t195057[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3628, undefined, t195057, uint32_t(5)); }), TX(1596)}; invoke(t195055, NM(96), SITE(128482), t195056, uint32_t(2)); }); });
(void)({ const Value t195058[] = {P14_86108, Value(60.0), Value(60.0)}; call(G.drawbar_3724, undefined, t195058, uint32_t(3)); });
return undefined;
}
// function 117396
Value w14587(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86124 = c.fn->held_()[0];   
return ({ const Value t195225 = P14_86124; ({ const Value t195226[] = {({ const Value t195227[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3627, undefined, t195227, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t195225, NM(96), SITE(128537), t195226, uint32_t(3)); }); });
}
// function 118399
Value w14652(const Call& c) { Globals& G = *now_; (void)c;   const Value w_86324 = c.fn->held_()[0]; const Value y_86325 = c.fn->held_()[1]; const Value h4_86326 = c.fn->held_()[2]; const Value P14_86323 = c.fn->held_()[3];   
{ double i_86328 = 0.0;
for (; (i_86328 < 60.0); (i_86328 = (i_86328 + 1.0))) {
{
double x_86329 = (((Jmod((i_86328 * 73.0), 199.0) / 100.0) - 1.0) * num(w_86324)); Value q2_86330 = add(y_86325, Value(((Jmod((i_86328 * 47.0), 97.0) / 97.0) * num(h4_86326)))); double e_86331 = (4.0 + (Jmod(i_86328, 5.0) * 2.2));
(void)({ const Value t196480 = P14_86323; ({ const Value t196481[] = {({ const Value t196482[] = {listed({Value((x_86329 - e_86331)), Value((num(q2_86330) - (e_86331 * 0.5))), Value(1.0)}), listed({Value((x_86329 + (e_86331 * 0.8))), Value((num(q2_86330) - (e_86331 * 0.6))), Value(1.0)}), listed({Value((x_86329 + e_86331)), add(q2_86330, Value((e_86331 * 0.3))), Value(2.0)}), listed({Value(x_86329), add(q2_86330, Value((e_86331 * 0.7))), Value(2.0)}), listed({Value((x_86329 - (e_86331 * 0.9))), add(q2_86330, Value((e_86331 * 0.2))), Value(1.0)})}; call(G.pp_3627, undefined, t196482, uint32_t(5)); }), (truthy(Jmod(i_86328, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t196480, NM(181), SITE(128963), t196481, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 118640
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86369 = c[0]; 
Value d_86370 = ({ const Value t196740[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3628, undefined, t196740, uint32_t(5)); });
(void)({ const Value t196741 = P14_86369; ({ const Value t196742[] = {d_86370, Value(0.7), TX(2505), Value(0.8)}; invoke(t196741, NM(183), SITE(129038), t196742, uint32_t(4)); }); });
(void)({ const Value t196743 = P14_86369; ({ const Value t196744[] = {({ const Value t196745[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3628, undefined, t196745, uint32_t(5)); }), TX(2510)}; invoke(t196743, NM(181), SITE(129039), t196744, uint32_t(2)); }); });
(void)({ const Value t196746[] = {P14_86369, TX(46), ({ const Value t196747[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3628, undefined, t196747, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196746, uint32_t(3)); });
(void)({ const Value t196748[] = {P14_86369, TX(1857), ({ const Value t196749[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3628, undefined, t196749, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196748, uint32_t(3)); });
return undefined;
}
// function 118914
Value w14702(const Call& c) { (void)c;     Value q2_86420 = c[0]; 
Value hard_86421 = ({ const Value t197011 = q2_86420; ({ const Value t197012[] = {TX(1396)}; invoke(t197011, NM(1059), SITE(129116), t197012, uint32_t(1)); }); }); const Value t197019 = listOf(({ const Value t197017 = ({ const Value t197015 = ({ const Value t197013 = q2_86420; ({ const Value t197014[] = {TX(1396), TX(2)}; invoke(t197013, NM(1537), SITE(129117), t197014, uint32_t(2)); }); }); ({ const Value t197016[] = {TX(1)}; invoke(t197015, NM(20), SITE(129118), t197016, uint32_t(1)); }); }); ({ const Value t197018[] = {global(NM(1043), SITE(129119))}; invoke(t197017, NM(16), SITE(129120), t197018, uint32_t(1)); }); })); Value x_86422 = element(t197019, 0.0); Value y_86423 = element(t197019, 1.0);
return made(SHAPE(2076), {x_86422, y_86423, hard_86421});
}
// rear 119475
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86545 = c[0]; 
Value B12_86546 = ({ const Value t198153[] = {G.S32_3767, TX(9423)}; call(G.hull4_3759, undefined, t198153, uint32_t(2)); });
(void)({ const Value t198154 = P14_86545; ({ const Value t198155[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t198154, NM(539), SITE(129512), t198155, uint32_t(3)); }); });
(void)({ const Value t198156 = P14_86545; ({ const Value t198157[] = {({ const Value t198158[] = {TX(9424)}; call(G.m_3758, undefined, t198158, uint32_t(1)); }), TX(1424)}; invoke(t198156, NM(181), SITE(129513), t198157, uint32_t(2)); }); });
(void)({ const Value t198159 = P14_86545; ({ const Value t198160[] = {B12_86546}; invoke(t198159, NM(181), SITE(129514), t198160, uint32_t(1)); }); });
(void)({ const Value t198161[] = {P14_86545, B12_86546, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3762, undefined, t198161, uint32_t(6)); });
(void)({ const Value t198162[] = {P14_86545, B12_86546, Value(100.0), Value(117.0), TX(1355), Value(0.12)}; call(G.band3_3763, undefined, t198162, uint32_t(6)); });
(void)({ const Value t198163 = P14_86545; ({ const Value t198164[] = {({ const Value t198165[] = {TX(9425)}; call(G.s_3757, undefined, t198165, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.32)})})}; invoke(t198163, NM(1806), SITE(129515), t198164, uint32_t(4)); }); });
Value K_86547 = ({ const Value t198166[] = {TX(9426)}; call(G.m_3758, undefined, t198166, uint32_t(1)); });
(void)({ const Value t198167 = P14_86545; ({ const Value t198168[] = {K_86547, TX(1424)}; invoke(t198167, NM(181), SITE(129516), t198168, uint32_t(2)); }); });
(void)({ const Value t198169 = P14_86545; ({ const Value t198170[] = {K_86547, Value(0.4), TX(2505), Value(0.8)}; invoke(t198169, NM(183), SITE(129517), t198170, uint32_t(4)); }); });
{ double i_86552 = 0.0;
for (; (i_86552 < 5.0); (i_86552 = (i_86552 + 1.0))) {
{
double y_86553 = (90.8 + (i_86552 * 3.6)); double x_86554 = (34.0 + (i_86552 * 0.4)); Value L5_86555 = ({ const Value t198172[] = {glue({TX(9427), Value(y_86553), TX(9206), Value(x_86554), TX(1), Value((y_86553 - 0.1)), TX(9206), Value((47.4 + (i_86552 * 0.3))), TX(1), Value((y_86553 - 1.0)), TX(9206), Value((48.0 + (i_86552 * 0.3))), TX(1), Value((y_86553 + 1.0)), TX(9206), Value(x_86554), TX(1), Value((y_86553 + 2.3)), TX(9428), Value((y_86553 + 2.5)), TX(1396)})}; call(G.m_3758, undefined, t198172, uint32_t(1)); });
(void)({ const Value t198173 = P14_86545; ({ const Value t198174[] = {L5_86555, Value(y_86553), Value((y_86553 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t198173, NM(236), SITE(129518), t198174, uint32_t(4)); }); });
(void)({ const Value t198175 = P14_86545; ({ const Value t198176[] = {glue({TX(1643), Value(x_86554), TX(1), Value(y_86553), TX(2502), Value(x_86554), TX(1), Value((y_86553 + 2.3))}), Value(0.3), TX(1424), Value(0.8)}; invoke(t198175, NM(1805), SITE(129519), t198176, uint32_t(4)); }); });
}
} }
(void)({ const Value t198177 = P14_86545; ({ const Value t198178[] = {({ const Value t198179[] = {TX(9429)}; call(G.s_3757, undefined, t198179, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198177, NM(1806), SITE(129520), t198178, uint32_t(4)); }); });
Value L3_86548 = ({ const Value t198180[] = {TX(9430)}; call(G.m_3758, undefined, t198180, uint32_t(1)); });
(void)({ const Value t198181 = P14_86545; ({ const Value t198182[] = {L3_86548}; invoke(t198181, NM(181), SITE(129521), t198182, uint32_t(1)); }); });
(void)({ const Value t198183 = P14_86545; ({ const Value t198184[] = {L3_86548, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t198183, NM(236), SITE(129522), t198184, uint32_t(4)); }); });
(void)({ const Value t198185 = P14_86545; ({ const Value t198186[] = {TX(9431), Value(0.5), TX(2505), Value(0.85)}; invoke(t198185, NM(1805), SITE(129523), t198186, uint32_t(4)); }); });
(void)({ const Value t198187 = P14_86545; ({ const Value t198188[] = {({ const Value t198189[] = {TX(9432)}; call(G.s_3757, undefined, t198189, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t198187, NM(183), SITE(129524), t198188, uint32_t(4)); }); });
(void)({ const Value t198190 = P14_86545; ({ const Value t198191[] = {({ const Value t198192[] = {TX(9433)}; call(G.m_3758, undefined, t198192, uint32_t(1)); }), TX(1424)}; invoke(t198190, NM(181), SITE(129525), t198191, uint32_t(2)); }); });
(void)({ const Value t198193 = P14_86545; ({ const Value t198194[] = {TX(1421), ({ const Value t198195[] = {TX(9434)}; call(G.m_3758, undefined, t198195, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t198193, NM(257), SITE(129526), t198194, uint32_t(3)); }); });
Value G16_86549 = ({ const Value t198196[] = {TX(9435)}; call(G.m_3758, undefined, t198196, uint32_t(1)); });
(void)({ const Value t198197 = P14_86545; ({ const Value t198198[] = {G16_86549, TX(1424)}; invoke(t198197, NM(181), SITE(129527), t198198, uint32_t(2)); }); });
(void)({ const Value t198199 = P14_86545; ({ const Value t198200[] = {G16_86549, Value(0.4), TX(2505), Value(0.8)}; invoke(t198199, NM(183), SITE(129528), t198200, uint32_t(4)); }); });
{ double r_86556 = 0.0;
for (; (r_86556 < 4.0); (r_86556 = (r_86556 + 1.0))) {
{ double q2_86557 = 0.0;
for (; (q2_86557 < 18.0); (q2_86557 = (q2_86557 + 1.0))) {
{
double x_86558 = (q2_86557 * 4.4); double y_86559 = ({ double t198203 = (68.4 + (r_86556 * 2.7)); (t198203 + (truthy(double(i32(q2_86557) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_86559 < (70.8 - (Jmax(0.0, (x_86558 - 40.0)) * 0.27))) || (x_86558 > (74.5 - (Jmax(0.0, (y_86559 - 70.0)) * 1.1)))) || (y_86559 > (77.4 - (Jmax(0.0, (x_86558 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t198204 = P14_86545; const Value t198205 = element(t198204, (truthy(x_86558) ? TX(8822) : TX(3343))); ({ const Value t198206[] = {glue({TX(1643), Value((x_86558 - 1.6)), TX(1), Value((y_86559 + 1.35)), TX(2502), Value((x_86558 + 1.6)), TX(1), Value((y_86559 + 1.35)), TX(2502), Value((x_86558 + 2.8)), TX(1), Value(y_86559), TX(2502), Value((x_86558 + 1.6)), TX(1), Value((y_86559 - 1.35)), TX(2502), Value((x_86558 - 1.6)), TX(1), Value((y_86559 - 1.35)), TX(2502), Value((x_86558 - 2.8)), TX(1), Value(y_86559), TX(2503)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t198205, t198204, t198206, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t198207 = P14_86545; ({ const Value t198208[] = {({ const Value t198209[] = {TX(9436)}; call(G.s_3757, undefined, t198209, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t198207, NM(1805), SITE(129529), t198208, uint32_t(4)); }); });
(void)({ const Value t198210 = P14_86545; ({ const Value t198211[] = {({ const Value t198212[] = {TX(9437)}; call(G.s_3757, undefined, t198212, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t198210, NM(96), SITE(129530), t198211, uint32_t(2)); }); });
(void)({ const Value t198213 = P14_86545; ({ const Value t198214[] = {({ const Value t198215[] = {TX(9437)}; call(G.s_3757, undefined, t198215, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t198213, NM(1806), SITE(129531), t198214, uint32_t(4)); }); });
(void)({ const Value t198216 = P14_86545; ({ const Value t198217[] = {TX(2524), ({ const Value t198218[] = {TX(9438)}; call(G.s_3757, undefined, t198218, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t198216, NM(257), SITE(129532), t198217, uint32_t(3)); }); });
(void)({ const Value t198219 = P14_86545; ({ const Value t198220[] = {TX(1857), ({ const Value t198221[] = {TX(9439)}; call(G.s_3757, undefined, t198221, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t198219, NM(257), SITE(129533), t198220, uint32_t(3)); }); });
(void)({ const Value t198222 = P14_86545; ({ const Value t198223[] = {TX(46), ({ const Value t198224[] = {TX(9440)}; call(G.s_3757, undefined, t198224, uint32_t(1)); })}; invoke(t198222, NM(257), SITE(129534), t198223, uint32_t(2)); }); });
(void)({ const Value t198225 = P14_86545; ({ const Value t198226[] = {({ const Value t198227[] = {TX(9440)}; call(G.s_3757, undefined, t198227, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8814), Value(0.6)}), listed({Value(0.5), TX(8814), Value(0.0)}), listed({Value(1.0), TX(8814), Value(0.45)})})}; invoke(t198225, NM(1806), SITE(129535), t198226, uint32_t(4)); }); });
(void)({ const Value t198228 = P14_86545; ({ const Value t198229[] = {({ const Value t198230[] = {TX(9441)}; call(G.s_3757, undefined, t198230, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t198228, NM(1806), SITE(129536), t198229, uint32_t(4)); }); });
(void)({ const Value t198231 = P14_86545; ({ const Value t198232[] = {({ const Value t198233[] = {TX(9442)}; call(G.s_3757, undefined, t198233, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t198231, NM(1806), SITE(129537), t198232, uint32_t(4)); }); });
(void)({ const Value t198234[] = {P14_86545, B12_86546, Value(55.0), Value(68.0), TX(1355), Value(0.22)}; call(G.band3_3763, undefined, t198234, uint32_t(6)); });
(void)({ const Value t198235 = P14_86545; ({ const Value t198236[] = {({ const Value t198237[] = {TX(9443)}; call(G.s_3757, undefined, t198237, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.55)}; invoke(t198235, NM(183), SITE(129538), t198236, uint32_t(4)); }); });
(void)({ const Value t198238 = P14_86545; ({ const Value t198239[] = {({ const Value t198240[] = {TX(9444)}; call(G.s_3757, undefined, t198240, uint32_t(1)); }), TX(8814)}; invoke(t198238, NM(96), SITE(129539), t198239, uint32_t(2)); }); });
(void)({ const Value t198241 = P14_86545; ({ const Value t198242[] = {({ const Value t198243[] = {TX(9444)}; call(G.s_3757, undefined, t198243, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198241, NM(1805), SITE(129540), t198242, uint32_t(4)); }); });
Value D9_86550 = ({ const Value t198244[] = {TX(9445)}; call(G.m_3758, undefined, t198244, uint32_t(1)); });
(void)({ const Value t198245 = P14_86545; ({ const Value t198246[] = {D9_86550, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t198245, NM(181), SITE(129541), t198246, uint32_t(2)); }); });
(void)({ const Value t198247 = P14_86545; ({ const Value t198248[] = {D9_86550, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t198247, NM(236), SITE(129542), t198248, uint32_t(4)); }); });
(void)({ const Value t198249 = P14_86545; ({ const Value t198250[] = {({ const Value t198251[] = {TX(9446)}; call(G.s_3757, undefined, t198251, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t198249, NM(183), SITE(129543), t198250, uint32_t(4)); }); });
(void)({ const Value t198252 = P14_86545; ({ const Value t198253[] = {({ const Value t198254[] = {TX(9447)}; call(G.s_3757, undefined, t198254, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198252, NM(1805), SITE(129544), t198253, uint32_t(4)); }); });
(void)({ const Value t198255 = P14_86545; ({ const Value t198256[] = {({ const Value t198257[] = {TX(9448)}; call(G.m_3758, undefined, t198257, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t198255, NM(181), SITE(129545), t198256, uint32_t(2)); }); });
(void)({ const Value t198258 = P14_86545; ({ const Value t198259[] = {({ const Value t198260[] = {TX(9449)}; call(G.m_3758, undefined, t198260, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t198258, NM(236), SITE(129546), t198259, uint32_t(4)); }); });
(void)({ const Value t198261 = P14_86545; ({ const Value t198262[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t198261, NM(573), SITE(129547), t198262, uint32_t(4)); }); });
(void)({ const Value t198263 = P14_86545; ({ const Value t198264[] = {({ const Value t198265[] = {TX(9450)}; call(G.s_3757, undefined, t198265, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198263, NM(96), SITE(129548), t198264, uint32_t(2)); }); });
(void)({ const Value t198266 = P14_86545; ({ const Value t198267[] = {({ const Value t198268[] = {TX(9450)}; call(G.s_3757, undefined, t198268, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t198266, NM(1806), SITE(129549), t198267, uint32_t(4)); }); });
(void)({ const Value t198269 = P14_86545; ({ const Value t198270[] = {({ const Value t198271[] = {TX(9451)}; call(G.s_3757, undefined, t198271, uint32_t(1)); }), TX(1424)}; invoke(t198269, NM(96), SITE(129550), t198270, uint32_t(2)); }); });
(void)({ const Value t198272 = P14_86545; ({ const Value t198273[] = {({ const Value t198274[] = {TX(9452)}; call(G.s_3757, undefined, t198274, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198272, NM(1805), SITE(129551), t198273, uint32_t(4)); }); });
(void)({ const Value t198275 = P14_86545; ({ const Value t198276[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t198275, NM(743), SITE(129552), t198276, uint32_t(4)); }); });
(void)({ const Value t198277 = P14_86545; ({ const Value t198278[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t198277, NM(743), SITE(129553), t198278, uint32_t(4)); }); });
(void)({ const Value t198279 = P14_86545; ({ const Value t198280[] = {({ const Value t198281[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring3_3760, undefined, t198281, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t198279, NM(1805), SITE(129554), t198280, uint32_t(4)); }); });
(void)({ const Value t198282 = P14_86545; ({ const Value t198283[] = {({ const Value t198284[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring3_3760, undefined, t198284, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t198282, NM(1805), SITE(129555), t198283, uint32_t(4)); }); });
Value U2_86551 = ({ const Value t198285[] = {TX(9453)}; call(G.m_3758, undefined, t198285, uint32_t(1)); });
(void)({ const Value t198286 = P14_86545; ({ const Value t198287[] = {U2_86551, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t198286, NM(181), SITE(129556), t198287, uint32_t(2)); }); });
(void)({ const Value t198288 = P14_86545; ({ const Value t198289[] = {U2_86551, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t198288, NM(236), SITE(129557), t198289, uint32_t(4)); }); });
for (Walk t198290(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t198290.next();) { const Value t198291 = listOf(t198290.now()); Value x_86560 = element(t198291, 0.0); Value y_86561 = element(t198291, 1.0);
{
(void)({ const Value t198292 = P14_86545; ({ const Value t198293[] = {glue({TX(1643), x_86560, TX(1), y_86561, TX(9454)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t198292, NM(1805), SITE(129558), t198293, uint32_t(4)); }); });
(void)({ const Value t198294 = P14_86545; ({ const Value t198295[] = {glue({TX(1643), add(x_86560, Value(0.8)), TX(1), y_86561, TX(9454)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t198294, NM(1805), SITE(129559), t198295, uint32_t(4)); }); });
(void)({ const Value t198296 = P14_86545; ({ const Value t198297[] = {glue({TX(1643), Value((num(x_86560) - 0.7)), TX(1), y_86561, TX(9454)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t198296, NM(1805), SITE(129560), t198297, uint32_t(4)); }); });
}
}
for (Walk t198298(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t198298.next();) { const Value t198299 = listOf(t198298.now()); Value x_86562 = element(t198299, 0.0); Value y_86563 = element(t198299, 1.0);
(void)({ const Value t198300 = P14_86545; ({ const Value t198301[] = {({ const Value t198302[] = {x_86562, y_86563, Value(0.9)}; call(G.ring3_3760, undefined, t198302, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t198300, NM(1805), SITE(129561), t198301, uint32_t(4)); }); });
}
return undefined;
}
// knob2 120535
Value f14762(double x_86825, double y_86826, Value c2_86827, double r_86828, Value P14_86818) { Globals& G = *now_; if (missing(r_86828)) r_86828 = 1.7; 
(void)({ const Value t200383 = P14_86818; ({ const Value t200384[] = {({ const Value t200385[] = {Value(x_86825), Value(y_86826), Value(r_86828)}; call(G.ring3_3760, undefined, t200385, uint32_t(3)); }), c2_86827}; invoke(t200383, NM(181), SITE(130289), t200384, uint32_t(2)); }); });
(void)({ const Value t200386 = P14_86818; ({ const Value t200387[] = {({ const Value t200388[] = {Value(x_86825), Value(y_86826), Value((r_86828 * 0.55))}; call(G.ring3_3760, undefined, t200388, uint32_t(3)); }), TX(1424)}; invoke(t200386, NM(181), SITE(130290), t200387, uint32_t(2)); }); });
(void)({ const Value t200389 = P14_86818; ({ const Value t200390[] = {glue({TX(1643), Value(x_86825), TX(1), Value(y_86826), TX(2502), Value((x_86825 - (r_86828 * 0.5))), TX(1), Value((y_86826 + (r_86828 * 0.75)))}), Value(0.35), TX(1575), Value(0.9)}; invoke(t200389, NM(183), SITE(130291), t200390, uint32_t(4)); }); });
return undefined;
}
// front 120639
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86851 = c[0]; 
(void)({ const Value t200537 = P14_86851; ({ const Value t200538[] = {({ const Value t200539[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3761, undefined, t200539, uint32_t(5)); }), TX(1416)}; invoke(t200537, NM(96), SITE(130348), t200538, uint32_t(2)); }); });
(void)({ const Value t200540 = P14_86851; ({ const Value t200541[] = {({ const Value t200542[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3761, undefined, t200542, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t200540, NM(1806), SITE(130349), t200541, uint32_t(4)); }); });
(void)({ const Value t200543 = P14_86851; ({ const Value t200544[] = {({ const Value t200545[] = {TX(9881)}; call(G.s_3757, undefined, t200545, uint32_t(1)); })}; invoke(t200543, NM(96), SITE(130350), t200544, uint32_t(1)); }); });
(void)({ const Value t200546 = P14_86851; ({ const Value t200547[] = {({ const Value t200548[] = {TX(9881)}; call(G.s_3757, undefined, t200548, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t200546, NM(1805), SITE(130351), t200547, uint32_t(4)); }); });
Value B12_86852 = ({ const Value t200549[] = {G.S82_3771, TX(9852)}; call(G.hull4_3759, undefined, t200549, uint32_t(2)); });
(void)({ const Value t200550 = P14_86851; ({ const Value t200551[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t200550, NM(539), SITE(130352), t200551, uint32_t(3)); }); });
(void)({ const Value t200552 = P14_86851; ({ const Value t200553[] = {({ const Value t200554[] = {TX(9882)}; call(G.m_3758, undefined, t200554, uint32_t(1)); }), TX(1424)}; invoke(t200552, NM(181), SITE(130353), t200553, uint32_t(2)); }); });
(void)({ const Value t200555 = P14_86851; ({ const Value t200556[] = {B12_86852}; invoke(t200555, NM(181), SITE(130354), t200556, uint32_t(1)); }); });
(void)({ const Value t200557[] = {P14_86851, B12_86852, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3762, undefined, t200557, uint32_t(6)); });
(void)({ const Value t200558 = P14_86851; ({ const Value t200559[] = {({ const Value t200560[] = {TX(9883)}; call(G.m_3758, undefined, t200560, uint32_t(1)); }), TX(1424)}; invoke(t200558, NM(181), SITE(130355), t200559, uint32_t(2)); }); });
Value S37_86853 = ({ const Value t200561[] = {TX(9884)}; call(G.m_3758, undefined, t200561, uint32_t(1)); });
(void)({ const Value t200562 = P14_86851; ({ const Value t200563[] = {S37_86853, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t200562, NM(236), SITE(130356), t200563, uint32_t(4)); }); });
(void)({ const Value t200564 = P14_86851; ({ const Value t200565[] = {({ const Value t200566[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_3761, undefined, t200566, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t200564, NM(181), SITE(130357), t200565, uint32_t(3)); }); });
(void)({ const Value t200567 = P14_86851; ({ const Value t200568[] = {TX(9885), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t200567, NM(183), SITE(130358), t200568, uint32_t(4)); }); });
(void)({ const Value t200569 = P14_86851; ({ const Value t200570[] = {TX(9886), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t200569, NM(1805), SITE(130359), t200570, uint32_t(4)); }); });
(void)({ const Value t200571 = P14_86851; ({ const Value t200572[] = {({ const Value t200573[] = {TX(9887)}; call(G.s_3757, undefined, t200573, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.3)}; invoke(t200571, NM(1805), SITE(130360), t200572, uint32_t(4)); }); });
(void)({ const Value t200574 = P14_86851; ({ const Value t200575[] = {({ const Value t200576[] = {TX(9888)}; call(G.s_3757, undefined, t200576, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t200574, NM(183), SITE(130361), t200575, uint32_t(4)); }); });
(void)({ const Value t200577 = P14_86851; ({ const Value t200578[] = {({ const Value t200579[] = {TX(9889)}; call(G.s_3757, undefined, t200579, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t200577, NM(183), SITE(130362), t200578, uint32_t(4)); }); });
(void)({ const Value t200580 = P14_86851; ({ const Value t200581[] = {({ const Value t200582[] = {TX(9890)}; call(G.s_3757, undefined, t200582, uint32_t(1)); }), TX(1424)}; invoke(t200580, NM(96), SITE(130363), t200581, uint32_t(2)); }); });
(void)({ const Value t200583 = P14_86851; ({ const Value t200584[] = {({ const Value t200585[] = {TX(9891)}; call(G.s_3757, undefined, t200585, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t200583, NM(1805), SITE(130364), t200584, uint32_t(4)); }); });
Value K_86854 = ({ const Value t200586[] = {TX(9892)}; call(G.m_3758, undefined, t200586, uint32_t(1)); });
(void)({ const Value t200587 = P14_86851; ({ const Value t200588[] = {K_86854, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200587, NM(236), SITE(130365), t200588, uint32_t(4)); }); });
(void)({ const Value t200589 = P14_86851; ({ const Value t200590[] = {({ const Value t200591[] = {TX(9893)}; call(G.s_3757, undefined, t200591, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t200589, NM(1805), SITE(130366), t200590, uint32_t(4)); }); });
(void)({ const Value t200592 = P14_86851; ({ const Value t200593[] = {({ const Value t200594[] = {TX(9894)}; call(G.s_3757, undefined, t200594, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.28)}; invoke(t200592, NM(1805), SITE(130367), t200593, uint32_t(4)); }); });
(void)({ const Value t200595 = P14_86851; ({ const Value t200596[] = {({ const Value t200597[] = {TX(9895)}; call(G.s_3757, undefined, t200597, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t200595, NM(181), SITE(130368), t200596, uint32_t(2)); }); });
{ double x_86862 = (-39.0);
for (; (x_86862 < (-24.0)); (void)(x_86862 = (x_86862 + 1.4))) {
(void)({ const Value t200599 = P14_86851; ({ const Value t200600[] = {glue({TX(1643), Value(x_86862), TX(9896), Value((x_86862 + 0.5)), TX(9897)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t200599, NM(183), SITE(130369), t200600, uint32_t(4)); }); });
} }
(void)({ const Value t200601 = P14_86851; ({ const Value t200602[] = {({ const Value t200603[] = {TX(9898)}; call(G.s_3757, undefined, t200603, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t200601, NM(96), SITE(130370), t200602, uint32_t(2)); }); });
(void)({ const Value t200604 = P14_86851; ({ const Value t200605[] = {({ const Value t200606[] = {TX(9898)}; call(G.s_3757, undefined, t200606, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200604, NM(1805), SITE(130371), t200605, uint32_t(4)); }); });
{ double x_86863 = 8.0;
for (; (x_86863 < 22.0); (void)(x_86863 = (x_86863 + 1.4))) {
(void)({ const Value t200608 = P14_86851; ({ const Value t200609[] = {glue({TX(1643), Value(x_86863), TX(9899), Value(x_86863), TX(1), Value(((x_86863 < 13.6) ? (84.5 + ((x_86863 - 5.4) * 0.48)) : (88.2 - ((x_86863 - 13.6) * 0.36))))}), Value(0.3), TX(1424), Value(0.5)}; invoke(t200608, NM(1805), SITE(130372), t200609, uint32_t(4)); }); });
} }
(void)({ const Value t200610 = P14_86851; ({ const Value t200611[] = {({ const Value t200612[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3761, undefined, t200612, uint32_t(5)); }), TX(2549)}; invoke(t200610, NM(96), SITE(130373), t200611, uint32_t(2)); }); });
(void)({ const Value t200613 = P14_86851; ({ const Value t200614[] = {({ const Value t200615[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3761, undefined, t200615, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t200613, NM(1805), SITE(130374), t200614, uint32_t(4)); }); });
Value F6_86855 = ({ const Value t200616[] = {TX(9900)}; call(G.s_3757, undefined, t200616, uint32_t(1)); });
(void)({ const Value t200617 = P14_86851; ({ const Value t200618[] = {F6_86855}; invoke(t200617, NM(96), SITE(130375), t200618, uint32_t(1)); }); });
(void)({ const Value t200619 = P14_86851; ({ const Value t200620[] = {F6_86855, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.16)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200619, NM(1806), SITE(130376), t200620, uint32_t(4)); }); });
(void)({ const Value t200621 = P14_86851; ({ const Value t200622[] = {({ const Value t200623[] = {TX(9901)}; call(G.s_3757, undefined, t200623, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t200621, NM(1805), SITE(130377), t200622, uint32_t(4)); }); });
(void)({ const Value t200624 = P14_86851; ({ const Value t200625[] = {({ const Value t200626[] = {TX(9902)}; call(G.s_3757, undefined, t200626, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t200624, NM(1805), SITE(130378), t200625, uint32_t(4)); }); });
for (Walk t200627(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t200627.next();) { const Value t200628 = listOf(t200627.now()); Value x_86864 = element(t200628, 0.0); Value y_86865 = element(t200628, 1.0);
(void)({ const Value t200629 = P14_86851; ({ const Value t200630[] = {({ const Value t200631[] = {x_86864, y_86865, Value(0.55)}; call(G.ring3_3760, undefined, t200631, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200629, NM(96), SITE(130379), t200630, uint32_t(3)); }); });
}
Value H6_86856 = ({ const Value t200632[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_3761, undefined, t200632, uint32_t(5)); });
(void)({ const Value t200633 = P14_86851; ({ const Value t200634[] = {H6_86856, TX(1424)}; invoke(t200633, NM(181), SITE(130380), t200634, uint32_t(2)); }); });
(void)({ const Value t200635 = P14_86851; ({ const Value t200636[] = {H6_86856, Value(0.5), TX(2505), Value(0.8)}; invoke(t200635, NM(183), SITE(130381), t200636, uint32_t(4)); }); });
{ double y_86866 = 58.8;
for (; (y_86866 < 74.0); (void)(y_86866 = (y_86866 + 2.0))) {
{
(void)({ const Value t200638 = P14_86851; ({ const Value t200639[] = {glue({TX(2527), Value(y_86866), TX(9903), Value(y_86866)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200638, NM(1805), SITE(130382), t200639, uint32_t(4)); }); });
(void)({ const Value t200640 = P14_86851; ({ const Value t200641[] = {glue({TX(2527), Value((y_86866 + 0.4)), TX(9903), Value((y_86866 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t200640, NM(1805), SITE(130383), t200641, uint32_t(4)); }); });
}
} }
(void)({ const Value t200642 = P14_86851; ({ const Value t200643[] = {({ const Value t200644[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_3761, undefined, t200644, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t200642, NM(1805), SITE(130384), t200643, uint32_t(4)); }); });
Value L3_86857 = ({ const Value t200645[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_3761, undefined, t200645, uint32_t(5)); });
(void)({ const Value t200646 = P14_86851; ({ const Value t200647[] = {TX(180), L3_86857}; invoke(t200646, NM(257), SITE(130385), t200647, uint32_t(2)); }); });
(void)({ const Value t200648 = P14_86851; ({ const Value t200649[] = {L3_86857, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t200648, NM(1806), SITE(130386), t200649, uint32_t(4)); }); });
{ double x_86867 = 60.0;
for (; (x_86867 < 77.0); (void)(x_86867 = (x_86867 + 1.7))) {
(void)({ const Value t200651 = P14_86851; ({ const Value t200652[] = {glue({TX(1643), Value(x_86867), TX(9904), Value(x_86867), TX(9905)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t200651, NM(1805), SITE(130387), t200652, uint32_t(4)); }); });
} }
(void)({ const Value t200653 = P14_86851; ({ const Value t200654[] = {L3_86857, Value(0.6), TX(2549), Value(0.9)}; invoke(t200653, NM(1805), SITE(130388), t200654, uint32_t(4)); }); });
Value N8_86858 = ({ const Value t200655[] = {TX(9906)}; call(G.m_3758, undefined, t200655, uint32_t(1)); });
(void)({ const Value t200656 = P14_86851; ({ const Value t200657[] = {N8_86858, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.03)}), listed({Value(1.0), TX(1355), Value(0.38)})})}; invoke(t200656, NM(236), SITE(130389), t200657, uint32_t(4)); }); });
(void)({ const Value t200658 = P14_86851; ({ const Value t200659[] = {TX(9907), Value(0.4), TX(2505), Value(0.7)}; invoke(t200658, NM(183), SITE(130390), t200659, uint32_t(4)); }); });
(void)({ const Value t200660 = P14_86851; ({ const Value t200661[] = {({ const Value t200662[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_3761, undefined, t200662, uint32_t(5)); }), TX(1424)}; invoke(t200660, NM(181), SITE(130391), t200661, uint32_t(2)); }); });
{ double x_86868 = 1.0;
for (; (x_86868 < 32.0); (void)(x_86868 = (x_86868 + 1.5))) {
(void)({ const Value t200664 = P14_86851; ({ const Value t200665[] = {glue({TX(1643), Value(x_86868), TX(9908), Value(x_86868), TX(9909)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t200664, NM(1805), SITE(130392), t200665, uint32_t(4)); }); });
} }
{ double y_86869 = 44.6;
for (; (y_86869 < 51.0); (void)(y_86869 = (y_86869 + 1.3))) {
(void)({ const Value t200667 = P14_86851; ({ const Value t200668[] = {glue({TX(9910), Value(y_86869), TX(9911), Value(y_86869)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t200667, NM(183), SITE(130393), t200668, uint32_t(4)); }); });
} }
Value I2_86859 = ({ const Value t200669[] = {TX(9912)}; call(G.s_3757, undefined, t200669, uint32_t(1)); });
(void)({ const Value t200670 = P14_86851; ({ const Value t200671[] = {TX(1857), I2_86859}; invoke(t200670, NM(257), SITE(130394), t200671, uint32_t(2)); }); });
{ double x_86870 = 72.6;
for (; (x_86870 < 80.0); (void)(x_86870 = (x_86870 + 1.2))) {
(void)({ const Value t200673 = P14_86851; ({ const Value t200674[] = {glue({TX(1643), Value(x_86870), TX(9913), Value(x_86870), TX(9914)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t200673, NM(1805), SITE(130395), t200674, uint32_t(4)); }); });
} }
(void)({ const Value t200675 = P14_86851; ({ const Value t200676[] = {I2_86859, Value(0.5), TX(1424), Value(0.7)}; invoke(t200675, NM(1805), SITE(130396), t200676, uint32_t(4)); }); });
Value A3_86860 = ({ const Value t200677[] = {TX(9915)}; call(G.m_3758, undefined, t200677, uint32_t(1)); });
(void)({ const Value t200678 = P14_86851; ({ const Value t200679[] = {A3_86860}; invoke(t200678, NM(181), SITE(130397), t200679, uint32_t(1)); }); });
(void)({ const Value t200680 = P14_86851; ({ const Value t200681[] = {A3_86860, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t200680, NM(236), SITE(130398), t200681, uint32_t(4)); }); });
(void)({ const Value t200682 = P14_86851; ({ const Value t200683[] = {TX(9916), Value(0.35), TX(2505), Value(0.4)}; invoke(t200682, NM(183), SITE(130399), t200683, uint32_t(4)); }); });
Value D9_86861 = ({ const Value t200684[] = {TX(9917)}; call(G.m_3758, undefined, t200684, uint32_t(1)); });
(void)({ const Value t200685 = P14_86851; ({ const Value t200686[] = {D9_86861}; invoke(t200685, NM(181), SITE(130400), t200686, uint32_t(1)); }); });
(void)({ const Value t200687 = P14_86851; ({ const Value t200688[] = {D9_86861, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t200687, NM(236), SITE(130401), t200688, uint32_t(4)); }); });
(void)({ const Value t200689 = P14_86851; ({ const Value t200690[] = {TX(9918), Value(0.4), TX(2505), Value(0.6)}; invoke(t200689, NM(183), SITE(130402), t200690, uint32_t(4)); }); });
for (Walk t200691(listed({Value(40.0), Value(83.0)})); t200691.next();) { Value x_86871 = t200691.now();
(void)({ const Value t200692 = P14_86851; ({ const Value t200693[] = {({ const Value t200694[] = {x_86871, Value(20.4), Value(0.6)}; call(G.ring3_3760, undefined, t200694, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200692, NM(96), SITE(130403), t200693, uint32_t(3)); }); });
}
(void)({ const Value t200695 = P14_86851; ({ const Value t200696[] = {({ const Value t200697[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3760, undefined, t200697, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200695, NM(181), SITE(130404), t200696, uint32_t(3)); }); });
(void)({ const Value t200698 = P14_86851; ({ const Value t200699[] = {TX(9919), Value(1.2), TX(2532), Value(1.0)}; invoke(t200698, NM(1805), SITE(130405), t200699, uint32_t(4)); }); });
for (Walk t200700(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t200700.next();) { const Value t200701 = listOf(t200700.now()); Value x_86872 = element(t200701, 0.0); Value y_86873 = element(t200701, 1.0);
{
(void)({ const Value t200702 = P14_86851; ({ const Value t200703[] = {({ const Value t200704[] = {add(x_86872, Value(0.3)), Value((num(y_86873) - 1.4)), Value(10.8)}; call(G.ring3_3760, undefined, t200704, uint32_t(3)); }), TX(1766), Value(0.3)}; invoke(t200702, NM(96), SITE(130406), t200703, uint32_t(3)); }); });
(void)({ const Value t200705 = P14_86851; ({ const Value t200706[] = {({ const Value t200707[] = {x_86872, y_86873, Value(10.4)}; call(G.ring3_3760, undefined, t200707, uint32_t(3)); }), TX(1424)}; invoke(t200705, NM(96), SITE(130407), t200706, uint32_t(2)); }); });
(void)({ const Value t200708 = P14_86851; ({ const Value t200709[] = {TX(180), ({ const Value t200710[] = {x_86872, y_86873, Value(9.3)}; call(G.ring3_3760, undefined, t200710, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t200708, NM(257), SITE(130408), t200709, uint32_t(3)); }); });
(void)({ const Value t200711 = P14_86851; ({ const Value t200712[] = {({ const Value t200713[] = {x_86872, y_86873, Value(9.3)}; call(G.ring3_3760, undefined, t200713, uint32_t(3)); }), Value((num(y_86873) - 9.3)), add(y_86873, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t200711, NM(1806), SITE(130409), t200712, uint32_t(4)); }); });
{ double q2_86874 = (-8.0);
for (; (q2_86874 < 8.4); (void)(q2_86874 = (q2_86874 + 1.15))) {
{
double e_86875 = std::sqrt(((9.0 * 9.0) - ({ double t200715 = q2_86874; (t200715 * q2_86874); })));
(void)({ const Value t200716 = P14_86851; ({ const Value t200717[] = {glue({TX(1643), add(x_86872, Value(q2_86874)), TX(1), Value((num(y_86873) - e_86875)), TX(2502), add(x_86872, Value(q2_86874)), TX(1), add(y_86873, Value(e_86875))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t200716, NM(1805), SITE(130410), t200717, uint32_t(4)); }); });
}
} }
(void)({ const Value t200718 = P14_86851; ({ const Value t200719[] = {({ const Value t200720[] = {x_86872, y_86873, Value(2.3)}; call(G.ring3_3760, undefined, t200720, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t200718, NM(1805), SITE(130411), t200719, uint32_t(4)); }); });
(void)({ const Value t200721 = P14_86851; ({ const Value t200722[] = {({ const Value t200723[] = {x_86872, y_86873, Value(9.7)}; call(G.ring3_3760, undefined, t200723, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t200721, NM(1805), SITE(130412), t200722, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121119
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87006 = c[0]; 
Value a2_87007 = ({ const Value t201522[] = {s2_87006}; call(G.list2_3779, undefined, t201522, uint32_t(1)); }); Value m3_87008 = ({ const Value t201523[] = {a2_87007}; call(G.flip2_3781, undefined, t201523, uint32_t(1)); });
if (equal(element(element(m3_87008, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201524 = m3_87008; invoke(t201524, NM(242), SITE(130678), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_87008, (num(lengthOf(m3_87008, SITE(130679))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t201525 = m3_87008; invoke(t201525, NM(202), SITE(130680), nullptr, uint32_t(0)); });
}
return ({ const Value t201526[] = {({ Arr* t201527 = array(2); spread(t201527, a2_87007); spread(t201527, m3_87008); Value{t201527}; }), Value(true)}; call(G.curve2_3780, undefined, t201526, uint32_t(2)); });
}
// bonnet 122145
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87304 = c[0]; 
Value b_87305 = ({ const Value t203675[] = {TX(10462)}; call(G.shut_3784, undefined, t203675, uint32_t(1)); });
(void)({ const Value t203676 = P14_87304; ({ const Value t203677[] = {b_87305, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203676, NM(236), SITE(131399), t203677, uint32_t(4)); }); });
(void)({ const Value t203678 = P14_87304; ({ const Value t203679[] = {({ const Value t203680[] = {TX(10463)}; call(G.run4_3785, undefined, t203680, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203678, NM(183), SITE(131400), t203679, uint32_t(4)); }); });
(void)({ const Value t203681 = P14_87304; ({ const Value t203682[] = {({ const Value t203683[] = {TX(10464)}; call(G.run4_3785, undefined, t203683, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203681, NM(183), SITE(131401), t203682, uint32_t(4)); }); });
return undefined;
}
// draw 123467
Value w14889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87527 = c[0]; 
(void)({ const Value t206303 = P14_87527; ({ const Value t206304[] = {TX(10941), Value(1.6), TX(1424), Value(1.0)}; invoke(t206303, NM(1805), SITE(132268), t206304, uint32_t(4)); }); });
(void)({ const Value t206305 = P14_87527; ({ const Value t206306[] = {({ const Value t206307[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3786, undefined, t206307, uint32_t(4)); }), TX(1424)}; invoke(t206305, NM(96), SITE(132269), t206306, uint32_t(2)); }); });
(void)({ const Value t206308 = P14_87527; ({ const Value t206309[] = {({ const Value t206310[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3786, undefined, t206310, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t206308, NM(555), SITE(132270), t206309, uint32_t(4)); }); });
(void)({ const Value t206311[] = {P14_87527, ({ const Value t206312[] = {TX(10942)}; call(G.run4_3785, undefined, t206312, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3808, undefined, t206311, uint32_t(5)); });
(void)({ const Value t206313[] = {P14_87527, ({ const Value t206314[] = {TX(10943)}; call(G.run4_3785, undefined, t206314, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3808, undefined, t206313, uint32_t(5)); });
(void)({ const Value t206315 = P14_87527; ({ const Value t206316[] = {({ const Value t206317[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_3787, undefined, t206317, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206315, NM(96), SITE(132271), t206316, uint32_t(2)); }); });
(void)({ const Value t206318 = P14_87527; ({ const Value t206319[] = {({ const Value t206320[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3786, undefined, t206320, uint32_t(3)); }), TX(45), Value(0.8)}; invoke(t206318, NM(96), SITE(132272), t206319, uint32_t(3)); }); });
(void)({ const Value t206321 = P14_87527; ({ const Value t206322[] = {({ const Value t206323[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_3787, undefined, t206323, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206321, NM(96), SITE(132273), t206322, uint32_t(2)); }); });
(void)({ const Value t206324[] = {P14_87527, TX(10944), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206324, uint32_t(5)); });
return undefined;
}
// bonnet 123858
Value w14913(const Call& c) { (void)c;     Value P14_87668 = c[0]; 
(void)({ const Value t206882 = P14_87668; ({ const Value t206883[] = {TX(11059), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206882, NM(236), SITE(132499), t206883, uint32_t(4)); }); });
(void)({ const Value t206884 = P14_87668; ({ const Value t206885[] = {TX(11060), Value(0.4), TX(2505), Value(0.6)}; invoke(t206884, NM(183), SITE(132500), t206885, uint32_t(4)); }); });
Value S37_87669 = TX(11061);
(void)({ const Value t206886 = P14_87668; ({ const Value t206887[] = {S37_87669}; invoke(t206886, NM(181), SITE(132501), t206887, uint32_t(1)); }); });
(void)({ const Value t206888 = P14_87668; ({ const Value t206889[] = {S37_87669, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206888, NM(236), SITE(132502), t206889, uint32_t(4)); }); });
(void)({ const Value t206890 = P14_87668; ({ const Value t206891[] = {S37_87669, Value(0.4), TX(2505), Value(0.6)}; invoke(t206890, NM(183), SITE(132503), t206891, uint32_t(4)); }); });
(void)({ const Value t206892 = P14_87668; ({ const Value t206893[] = {TX(11062), Value(0.9), TX(1424), Value(1.0)}; invoke(t206892, NM(183), SITE(132504), t206893, uint32_t(4)); }); });
(void)({ const Value t206894 = P14_87668; ({ const Value t206895[] = {TX(11063), Value(0.9), TX(1424), Value(1.0)}; invoke(t206894, NM(183), SITE(132505), t206895, uint32_t(4)); }); });
return undefined;
}
// hull5 125068
Value w14962(const Call& c) { Globals& G = *now_; (void)c;     Value p_87948 = c[0]; 
Value e_87949 = element(p_87948, (num(lengthOf(p_87948, SITE(133325))) - 1.0)); Value all6_87950 = ({ Arr* t208944 = array(2); spread(t208944, p_87948); spread(t208944, ({ const Value t208948 = ({ const Value t208947 = ({ const Value t208945 = p_87948; ({ const Value t208946[] = {Value(0.0), Value((-1.0))}; invoke(t208945, NM(211), SITE(133326), t208946, uint32_t(2)); }); }); invoke(t208947, NM(201), SITE(133327), nullptr, uint32_t(0)); }); ({ const Value t208949[] = {Value(function(w14963, "", 1, {}, 2))}; invoke(t208948, NM(16), SITE(133328), t208949, uint32_t(1)); }); })); Value{t208944}; });
if ((std::fabs(num(element(e_87949, 0.0))) > 0.01)) {
(void)({ const Value t208950 = all6_87950; ({ const Value t208951[] = {lengthOf(p_87948, SITE(133329)), Value(0.0), listed({Value((-num(element(e_87949, 0.0)))), element(e_87949, 1.0), element(e_87949, 2.0)})}; invoke(t208950, NM(318), SITE(133330), t208951, uint32_t(3)); }); });
}
Value s2_87951 = element(p_87948, 0.0);
return glue({TX(1643), element(s2_87951, 0.0), TX(1), element(s2_87951, 1.0), ({ const Value t208952[] = {all6_87950}; call(G.seg_3864, undefined, t208952, uint32_t(1)); }), TX(3696)});
}
// function 128901
Value w15116(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88955 = c.fn->held_()[0];   
Value b_88960 = ({ const Value t215672[] = {TX(12834)}; call(G.half2_3782, undefined, t215672, uint32_t(1)); });
(void)({ const Value t215673 = P14_88955; ({ const Value t215674[] = {b_88960}; invoke(t215673, NM(181), SITE(135908), t215674, uint32_t(1)); }); });
(void)({ const Value t215675 = P14_88955; ({ const Value t215676[] = {b_88960, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.12), TX(1766), Value(0.08)}), listed({Value(0.88), TX(1766), Value(0.08)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t215675, NM(1804), SITE(135909), t215676, uint32_t(4)); }); });
(void)({ const Value t215677 = P14_88955; ({ const Value t215678[] = {b_88960, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t215677, NM(236), SITE(135910), t215678, uint32_t(4)); }); });
return undefined;
}
// at0 130795
Value f15232(Value l_89646, Value X_89639, Value L3_89638) { 
return ({ const Value t219288 = l_89646; ({ const Value t219289[] = {Value(function(w15233, "", 1, {X_89639, L3_89638}, 2))}; invoke(t219288, NM(16), SITE(137056), t219289, uint32_t(1)); }); });
}
// draw 130892
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89717 = c[0]; Value L3_89718 = c[1]; Value X_89719 = c[2]; 
const Value t219446 = listOf(({ const Value t219445[] = {P14_89717, L3_89718, X_89719, made(SHAPE(2086), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3956, undefined, t219445, uint32_t(4)); })); Value x_89720 = element(t219446, 0.0); Value y_89721 = element(t219446, 1.0);
(void)({ const Value t219447[] = {P14_89717, ({ const Value t219448[] = {Value((num(x_89720) * 0.66)), Value(0.0), Value((num(x_89720) * 0.34)), Value((num(y_89721) - 6.0)), Value(6.0)}; call(G.between4_3967, undefined, t219448, uint32_t(5)); }), Value(0.0), y_89721, Value(0.1)}; call(G.raise_3959, undefined, t219447, uint32_t(5)); });
(void)({ const Value t219449[] = {P14_89717, ({ const Value t219450[] = {Value((num(x_89720) * 0.66)), Value(0.0), Value((num(x_89720) * 0.34)), Value((num(y_89721) - 6.0)), Value(6.0)}; call(G.two5_3965, undefined, t219450, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3958, undefined, t219449, uint32_t(4)); });
Value q2_89722 = ({ const Value t219451[] = {Value((num(L3_89718) - 26.0))}; call(X_89719, undefined, t219451, uint32_t(1)); });
(void)({ const Value t219452[] = {P14_89717, Value((num(({ const Value t219453[] = {Value(4.0)}; call(X_89719, undefined, t219453, uint32_t(1)); })) * 0.86)), Value((num(q2_89722) * 0.76)), Value(0.0), add(L3_89718, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219452, uint32_t(8)); });
(void)({ const Value t219454[] = {P14_89717, Value((num(q2_89722) * 0.54)), Value((num(q2_89722) * 0.88)), Value((num(L3_89718) - 36.0)), Value((num(L3_89718) - 15.0))}; call(G.lid4_3963, undefined, t219454, uint32_t(5)); });
return undefined;
}
// function 131625
Value w15356(const Call& c) { (void)c;   const Value now4_90113 = c.fn->held_()[0];  const Value t220243 = listOf(c[0]); Value q2_90115 = element(t220243, 1.0); 
return ({ const Value t220244 = get(q2_90115, NM(531), SITE(137739)); !truthy(t220244) ? t220244 : Value(((num(now4_90113) - num(get(q2_90115, NM(1125), SITE(137740)))) > 4000.0)); });
}
// at14 133048
Value f15480(Value q2_90909, Value e_90903) { 
return listed({Value(({ Value t222221 = get(q2_90909, NM(7), SITE(139403)); (num(t222221) - num(element(e_90903, 0.0))); })), Value(({ Value t222222 = get(q2_90909, NM(8), SITE(139404)); (num(t222222) - num(element(e_90903, 1.0))); })), Value(({ Value t222223 = get(q2_90909, NM(108), SITE(139405)); (num(t222223) - num(element(e_90903, 2.0))); }))});
}
// function 133425
Value w15522(const Call& c) { (void)c;   const double day17_91163 = num(c.fn->held_()[0]);  Value v_91174 = c[0]; 
return Value((num(v_91174) * (0.62 + (0.38 * day17_91163))));
}
// ball 133489
Value w15527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91202 = c[0]; Value y_91203 = c[1]; Value z_91204 = c[2]; Value r_91205 = c[3]; Value c2_91206 = c[4]; Value a2_91207 = c[5]; 
Value A3_91208 = get(self, NM(1385), SITE(140143)); Value e_91209 = get(A3_91208, NM(805), SITE(140144)); Value l_91210 = get(self, NM(95), SITE(140145));
if ((less(a2_91207, Value(0.012), 0) || ({ Value t222975 = add(get(self, NM(115), SITE(140146)), Value(54.0)); less(t222975, lengthOf(l_91210, SITE(140147)), 1); }))) {
return undefined;
}
(void)(x_91202 = Value(({ Value t222976 = x_91202; (num(t222976) - num(element(e_91209, 0.0))); })));
(void)(y_91203 = Value(({ Value t222977 = y_91203; (num(t222977) - num(element(e_91209, 1.0))); })));
(void)(z_91204 = Value(({ Value t222978 = z_91204; (num(t222978) - num(element(e_91209, 2.0))); })));
double deep4_91211 = ({ double t222981 = ({ Value t222979 = x_91202; (num(t222979) * num(element(get(A3_91208, NM(1670), SITE(140148)), 0.0))); }); (t222981 + ({ Value t222980 = z_91204; (num(t222980) * num(element(get(A3_91208, NM(1670), SITE(140149)), 2.0))); })); });
if ((deep4_91211 < 0.4)) {
return undefined;
}
(void)(a2_91207 = Value(({ Value t222983 = a2_91207; (num(t222983) * num(({ const Value t222982[] = {Value(((deep4_91211 - 0.6) / 2.4))}; call(G.clamp4_222, undefined, t222982, uint32_t(1)); }))); })));
Value X_91212 = get(A3_91208, NM(1471), SITE(140150));
Value j_91213 = get(self, NM(115), SITE(140151));
for (Walk t222984(G.CORN_4083); t222984.next();) { const Value t222985 = listOf(t222984.now()); Value u_91214 = element(t222985, 0.0); Value v_91215 = element(t222985, 1.0);
{
(void)({ double t222989 = ({ const double t222987 = num(j_91213); j_91213 = Value((t222987 + 1.0)); t222987; }); ({ const Value t222988 = ({ Value t222986 = x_91202; add(t222986, Value(((num(element(X_91212, 0.0)) * num(u_91214)) * num(r_91205)))); }); put(l_91210, Value(t222989), t222988); t222988; }); });
(void)({ double t222993 = ({ const double t222991 = num(j_91213); j_91213 = Value((t222991 + 1.0)); t222991; }); ({ const Value t222992 = ({ Value t222990 = y_91203; add(t222990, Value((num(v_91215) * num(r_91205)))); }); put(l_91210, Value(t222993), t222992); t222992; }); });
(void)({ double t222997 = ({ const double t222995 = num(j_91213); j_91213 = Value((t222995 + 1.0)); t222995; }); ({ const Value t222996 = ({ Value t222994 = z_91204; add(t222994, Value(((num(element(X_91212, 2.0)) * num(u_91214)) * num(r_91205)))); }); put(l_91210, Value(t222997), t222996); t222996; }); });
(void)({ const Value t222999 = u_91214; put(l_91210, Value(({ const double t222998 = num(j_91213); j_91213 = Value((t222998 + 1.0)); t222998; })), t222999); t222999; });
(void)({ const Value t223001 = v_91215; put(l_91210, Value(({ const double t223000 = num(j_91213); j_91213 = Value((t223000 + 1.0)); t223000; })), t223001); t223001; });
(void)({ double t223004 = ({ const double t223002 = num(j_91213); j_91213 = Value((t223002 + 1.0)); t223002; }); ({ const double t223003 = (num(element(c2_91206, 0.0)) / 255.0); put(l_91210, Value(t223004), Value(t223003)); t223003; }); });
(void)({ double t223007 = ({ const double t223005 = num(j_91213); j_91213 = Value((t223005 + 1.0)); t223005; }); ({ const double t223006 = (num(element(c2_91206, 1.0)) / 255.0); put(l_91210, Value(t223007), Value(t223006)); t223006; }); });
(void)({ double t223010 = ({ const double t223008 = num(j_91213); j_91213 = Value((t223008 + 1.0)); t223008; }); ({ const double t223009 = (num(element(c2_91206, 2.0)) / 255.0); put(l_91210, Value(t223010), Value(t223009)); t223009; }); });
(void)({ double t223013 = ({ const double t223011 = num(j_91213); j_91213 = Value((t223011 + 1.0)); t223011; }); ({ const Value t223012 = a2_91207; put(l_91210, Value(t223013), t223012); t223012; }); });
}
}
(void)({ const Value t223014 = j_91213; set(self, NM(115), t223014, SITE(140152)); t223014; });
return undefined;
}
// slim3 133549
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value o_91250 = c[0]; 
return Value(less(({ const Value t223058[] = {o_91250}; call(G.halfOf_800, undefined, t223058, uint32_t(1)); }), Value(0.5), 0));
}
// function 133565
Value w15537(const Call& c) { (void)c;   const double X_91269 = num(c.fn->held_()[0]);  Value i_91270 = c[0]; 
return Value(((X_91269 > (num(get(i_91270, NM(77), SITE(140232))) - 4.0)) && less(Value(X_91269), add(get(i_91270, NM(75), SITE(140233)), Value(4.0)), 0)));
}
// trail 134059
Value w15577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91438 = c[0]; Value r_91439 = c[1]; Value c2_91440 = c[2]; Value a2_91441 = c[3]; Value d_91442 = c[4]; 
Value l_91443 = get(self, NM(3316), SITE(140493)); Value i_91444 = get(self, NM(3319), SITE(140494));
if ((({ Value t223483 = add(i_91444, Value(54.0)); less(t223483, lengthOf(l_91443, SITE(140495)), 1); }) || less(a2_91441, Value(0.01), 0))) {
return undefined;
}
Value e_91445 = get(self, NM(805), SITE(140496)); Value A3_91446 = listed({Value(({ Value t223484 = element(p_91438, 0.0); (num(t223484) - num(element(e_91445, 0.0))); })), Value(({ Value t223485 = element(p_91438, 1.0); (num(t223485) - num(element(e_91445, 1.0))); })), Value(({ Value t223486 = element(p_91438, 2.0); (num(t223486) - num(element(e_91445, 2.0))); }))}); double n3_91447 = ({ Value t223487 = element(d_91442, 0.0); Value t223488 = element(d_91442, 1.0); Jhypot({num(t223487), num(t223488), num(element(d_91442, 2.0))}); });
if (((n3_91447 < 0.3) || (({ double t223491 = ({ Value t223489 = element(A3_91446, 0.0); (num(t223489) * num(element(get(self, NM(1670), SITE(140497)), 0.0))); }); (t223491 + ({ Value t223490 = element(A3_91446, 2.0); (num(t223490) * num(element(get(self, NM(1670), SITE(140498)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_91448 = listed({({ Value t223492 = element(A3_91446, 0.0); add(t223492, Value((num(element(d_91442, 0.0)) / 2.0))); }), ({ Value t223493 = element(A3_91446, 1.0); add(t223493, Value((num(element(d_91442, 1.0)) / 2.0))); }), ({ Value t223494 = element(A3_91446, 2.0); add(t223494, Value((num(element(d_91442, 2.0)) / 2.0))); })});
Value X_91449 = listed({Value(({ double t223497 = ({ Value t223495 = element(d_91442, 1.0); (num(t223495) * num(element(m3_91448, 2.0))); }); (t223497 - ({ Value t223496 = element(d_91442, 2.0); (num(t223496) * num(element(m3_91448, 1.0))); })); })), Value(({ double t223500 = ({ Value t223498 = element(d_91442, 2.0); (num(t223498) * num(element(m3_91448, 0.0))); }); (t223500 - ({ Value t223499 = element(d_91442, 0.0); (num(t223499) * num(element(m3_91448, 2.0))); })); })), Value(({ double t223503 = ({ Value t223501 = element(d_91442, 0.0); (num(t223501) * num(element(m3_91448, 1.0))); }); (t223503 - ({ Value t223502 = element(d_91442, 1.0); (num(t223502) * num(element(m3_91448, 0.0))); })); }))});
double q2_91450 = (num(r_91439) / Jmax(0.000001, ({ Value t223504 = element(X_91449, 0.0); Value t223505 = element(X_91449, 1.0); Jhypot({num(t223504), num(t223505), num(element(X_91449, 2.0))}); })));
(void)(X_91449 = ({ const Value t223506 = X_91449; ({ const Value t223507[] = {Value(function(w15578, "", 1, {Value(q2_91450)}, 2))}; invoke(t223506, NM(16), SITE(140499), t223507, uint32_t(1)); }); }));
Value j_91451 = i_91444;
for (Walk t223508(G.CORN2_4121); t223508.next();) { const Value t223509 = listOf(t223508.now()); Value u_91453 = element(t223509, 0.0); Value v_91454 = element(t223509, 1.0);
{
double t_91455 = (less(v_91454, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_91456 = 0.0;
for (; (k_91456 < 3.0); (k_91456 = (k_91456 + 1.0))) {
(void)({ double t223516 = ({ const double t223514 = num(j_91451); j_91451 = Value((t223514 + 1.0)); t223514; }); ({ const Value t223515 = ({ Value t223513 = ({ Value t223512 = element(A3_91446, k_91456); add(t223512, Value((num(({ Value t223511 = X_91449; element(t223511, k_91456); })) * num(u_91453)))); }); add(t223513, Value((num(element(d_91442, k_91456)) * t_91455))); }); put(l_91443, Value(t223516), t223515); t223515; }); });
} }
(void)({ const Value t223518 = u_91453; put(l_91443, Value(({ const double t223517 = num(j_91451); j_91451 = Value((t223517 + 1.0)); t223517; })), t223518); t223518; });
(void)({ const double t223520 = 0.0; put(l_91443, Value(({ const double t223519 = num(j_91451); j_91451 = Value((t223519 + 1.0)); t223519; })), Value(t223520)); t223520; });
(void)({ double t223523 = ({ const double t223521 = num(j_91451); j_91451 = Value((t223521 + 1.0)); t223521; }); ({ const Value t223522 = element(c2_91440, 0.0); put(l_91443, Value(t223523), t223522); t223522; }); });
(void)({ double t223526 = ({ const double t223524 = num(j_91451); j_91451 = Value((t223524 + 1.0)); t223524; }); ({ const Value t223525 = element(c2_91440, 1.0); put(l_91443, Value(t223526), t223525); t223525; }); });
(void)({ double t223529 = ({ const double t223527 = num(j_91451); j_91451 = Value((t223527 + 1.0)); t223527; }); ({ const Value t223528 = element(c2_91440, 2.0); put(l_91443, Value(t223529), t223528); t223528; }); });
(void)({ const Value t223531 = (truthy(t_91455) ? Value(0.0) : a2_91441); put(l_91443, Value(({ const double t223530 = num(j_91451); j_91451 = Value((t223530 + 1.0)); t223530; })), t223531); t223531; });
}
}
(void)({ const Value t223532 = j_91451; set(self, NM(3319), t223532, SITE(140500)); t223532; });
return undefined;
}
// speaker4 136309
Value w15776(const Call& c) { (void)c;     Value D9_92427 = c[0]; Value b_92428 = c[1]; Value h4_92429 = c[2]; Value r_92430 = c[3]; Value t227029 = c[4]; if (t227029.undef()) t227029 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92431 = t227029; 
(void)({ const Value t227030 = D9_92427; ({ const Value t227031[] = {({ const Value t227032 = D9_92427; ({ const Value t227033[] = {b_92428, h4_92429, r_92430}; invoke(t227032, NM(15), SITE(142914), t227033, uint32_t(3)); }); }), col_92431}; invoke(t227030, NM(181), SITE(142915), t227031, uint32_t(2)); }); });
(void)({ const Value t227034 = D9_92427; ({ const Value t227035[] = {({ const Value t227036 = D9_92427; ({ const Value t227037[] = {b_92428, h4_92429, r_92430}; invoke(t227036, NM(15), SITE(142916), t227037, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t227034, NM(47), SITE(142917), t227035, uint32_t(4)); }); });
(void)({ const Value t227038 = D9_92427; ({ const Value t227039[] = {({ const Value t227040 = D9_92427; ({ const Value t227041[] = {b_92428, h4_92429, Value((num(r_92430) * 0.72))}; invoke(t227040, NM(15), SITE(142918), t227041, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t227038, NM(47), SITE(142919), t227039, uint32_t(4)); }); });
return undefined;
}
// door 136506
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92466 = c[0]; 
(void)({ const Value t227265 = D9_92466; ({ const Value t227266[] = {TX(13594), Value(0.5), TX(1424), Value(0.7)}; invoke(t227265, NM(183), SITE(143026), t227266, uint32_t(4)); }); });
Value I2_92467 = TX(13702);
(void)({ const Value t227267 = D9_92466; ({ const Value t227268[] = {I2_92467, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t227267, NM(181), SITE(143027), t227268, uint32_t(2)); }); });
{ double h4_92468 = 12.0;
for (; (h4_92468 < 27.0); (void)(h4_92468 = (h4_92468 + 2.0))) {
(void)({ const Value t227270 = D9_92466; ({ const Value t227271[] = {listed({listed({Value(7.0), Value(h4_92468)}), listed({Value(60.0), Value(h4_92468)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t227270, NM(183), SITE(143028), t227271, uint32_t(4)); }); });
} }
(void)({ const Value t227272 = D9_92466; ({ const Value t227273[] = {I2_92467, Value(0.4), TX(1424), Value(0.7)}; invoke(t227272, NM(47), SITE(143029), t227273, uint32_t(4)); }); });
(void)({ const Value t227274 = D9_92466; ({ const Value t227275[] = {({ const Value t227276 = D9_92466; ({ const Value t227277[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t227276, NM(82), SITE(143030), t227277, uint32_t(5)); }); }), TX(1424)}; invoke(t227274, NM(181), SITE(143031), t227275, uint32_t(2)); }); });
(void)({ const Value t227278 = D9_92466; ({ const Value t227279[] = {({ const Value t227280 = D9_92466; ({ const Value t227281[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t227280, NM(82), SITE(143032), t227281, uint32_t(5)); }); }), TX(2549), Value(0.8), Value(1.0)}; invoke(t227278, NM(181), SITE(143033), t227279, uint32_t(4)); }); });
(void)({ const Value t227282[] = {D9_92466, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4147, undefined, t227282, uint32_t(5)); });
(void)({ const Value t227283 = D9_92466; ({ const Value t227284[] = {TX(13703), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t227283, NM(181), SITE(143034), t227284, uint32_t(4)); }); });
(void)({ const Value t227285 = D9_92466; ({ const Value t227286[] = {TX(13704), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227285, NM(181), SITE(143035), t227286, uint32_t(2)); }); });
(void)({ const Value t227287 = D9_92466; ({ const Value t227288[] = {TX(13704), Value(0.4), TX(1424), Value(0.8)}; invoke(t227287, NM(47), SITE(143036), t227288, uint32_t(4)); }); });
(void)({ const Value t227289[] = {D9_92466, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4146, undefined, t227289, uint32_t(4)); });
return undefined;
}
// worn 136682
Value w15807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// heads 137774
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value o_93013 = c[0]; 
return ({ const Value t228563[] = {o_93013, Value(G.STAND2_4228), Value((-2.0)), Value((-4.0)), TX(46), TX(46)}; call(G.pose2_4244, undefined, t228563, uint32_t(6)); });
}
// setCar 138415
Value w15954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_93159 = c[0]; Value car3_93160 = c[1]; 
(void)({ const Value t228941 = i_93159; set(self, NM(909), t228941, SITE(144291)); t228941; });
(void)(i_93159 = ({ const Value t228942[] = {i_93159}; call(G.bodyOf_89, undefined, t228942, uint32_t(1)); }));
(void)({ const Value t228943 = i_93159; set(self, NM(110), t228943, SITE(144292)); t228943; });
(void)({ const Value t228945 = ({ const Value t228944 = car3_93160; truthy(t228944) ? t228944 : Value(object()); }); set(self, NM(3421), t228945, SITE(144293)); t228945; });
Value c2_93161 = ({ const Value t228948 = ({ const Value t228947 = ({ Value t228946 = G.CARS3_4210; element(t228946, i_93159); }); truthy(t228947) ? t228947 : element(G.CARS3_4210, 0.0); }); set(self, NM(128), t228948, SITE(144294)); t228948; }); Value a2_93162 = ({ const Value t228950 = ({ Value t228949 = G.ART_1315; element(t228949, i_93159); }); truthy(t228950) ? t228950 : element(G.ART_1315, 0.0); }); Value ax2_93163 = get(a2_93162, NM(583), SITE(144295)); Value last4_93164 = element(ax2_93163, (num(lengthOf(ax2_93163, SITE(144296))) - 1.0));
(void)({ const Value t228951 = get(c2_93161, NM(56), SITE(144297)); set(self, NM(56), t228951, SITE(144298)); t228951; });
(void)({ const Value t228956 = made(SHAPE(2196), {get(a2_93162, NM(534), SITE(144299)), get(a2_93162, NM(532), SITE(144300)), get(a2_93162, NM(40), SITE(144301)), Value(0.0), get(last4_93164, NM(7), SITE(144302)), get(element(ax2_93163, 0.0), NM(126), SITE(144303)), get(last4_93164, NM(126), SITE(144304)), (truthy(({ Value t228953 = G.ART_1315; element(t228953, get(self, NM(909), SITE(144307))); })) ? ({ const Value t228952[] = {get(self, NM(909), SITE(144305))}; call(G.pipesOf2_1589, undefined, t228952, uint32_t(1)); }) : get(a2_93162, NM(1049), SITE(144306))), get(a2_93162, NM(1773), SITE(144308)), ({ const Value t228954 = get(a2_93162, NM(769), SITE(144309)); truthy(t228954) ? t228954 : Value(0.0); }), ({ const Value t228955 = get(a2_93162, NM(1831), SITE(144310)); truthy(t228955) ? t228955 : get(a2_93162, NM(532), SITE(144311)); })}); set(self, NM(3159), t228956, SITE(144312)); t228956; });
(void)({ const double t228957 = 0.0; set(self, NM(1003), Value(t228957), SITE(144313)); t228957; });
(void)({ const double t228959 = ({ const double t228958 = 0.0; set(self, NM(3406), Value(t228958), SITE(144314)); t228958; }); set(self, NM(1819), Value(t228959), SITE(144315)); t228959; });
(void)({ const Value t228960 = (equal(get(c2_93161, NM(56), SITE(144318)), TX(8796)) ? Value(((-num(get(a2_93162, NM(534), SITE(144316)))) * 0.85)) : get(last4_93164, NM(7), SITE(144317))); set(self, NM(1118), t228960, SITE(144319)); t228960; });
(void)({ const Value t228961 = listed({get(get(a2_93162, NM(538), SITE(144320)), NM(7), SITE(144321)), get(get(a2_93162, NM(538), SITE(144322)), NM(8), SITE(144323))}); set(self, NM(538), t228961, SITE(144324)); t228961; });
(void)({ const Value t228962 = (truthy(get(a2_93162, NM(861), SITE(144331))) ? listed({get(get(a2_93162, NM(861), SITE(144325)), NM(222), SITE(144326)), get(get(a2_93162, NM(861), SITE(144327)), NM(223), SITE(144328)), get(c2_93161, NM(528), SITE(144329)), get(c2_93161, NM(13), SITE(144330))}) : null); set(self, NM(861), t228962, SITE(144332)); t228962; });
(void)({ const Value t228964 = ({ const Value t228963[] = {i_93159}; call(G.leafOf_4212, undefined, t228963, uint32_t(1)); }); set(self, NM(851), t228964, SITE(144333)); t228964; });
if (truthy(({ const Value t228966 = ({ const Value t228965 = get(self, NM(851), SITE(144334)); !truthy(t228965) ? t228965 : get(self, NM(861), SITE(144335)); }); !truthy(t228966) ? t228966 : Value((equal(get(c2_93161, NM(924), SITE(144336)), TX(687)) || equal(get(c2_93161, NM(924), SITE(144337)), TX(2492)))); }))) {
{
(void)({ Value t228968 = get(self, NM(861), SITE(144340)); ({ const Value t228967 = get(get(self, NM(851), SITE(144338)), NM(528), SITE(144339)); put(t228968, Value(2.0), t228967); t228967; }); });
(void)({ Value t228970 = get(self, NM(861), SITE(144343)); ({ const Value t228969 = get(get(self, NM(851), SITE(144341)), NM(13), SITE(144342)); put(t228970, Value(3.0), t228969); t228969; }); });
}
}
Value end_93165 = (truthy(({ const Value t228972 = car3_93160; !truthy(t228972) ? t228972 : get(car3_93160, NM(1433), SITE(144348)); })) ? ({ Value t228971 = get(get(car3_93160, NM(1433), SITE(144344)), NM(1704), SITE(144345)); add(t228971, get(get(car3_93160, NM(1433), SITE(144346)), NM(1863), SITE(144347))); }) : Value(0.0)); bool same_93166 = (({ Value t228973 = i_93159; equal(t228973, get(self, NM(3422), SITE(144349))); }) && equal(end_93165, get(self, NM(75), SITE(144350))));
(void)({ const Value t228974 = end_93165; set(self, NM(75), t228974, SITE(144351)); t228974; });
(void)({ const Value t228975 = i_93159; set(self, NM(3422), t228975, SITE(144352)); t228975; });
(void)({ const double t228980 = (truthy(({ const Value t228978 = G.FWD_4217; ({ const Value t228979[] = {i_93159}; invoke(t228978, NM(57), SITE(144354), t228979, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t228976 = G.AWD_4218; ({ const Value t228977[] = {i_93159}; invoke(t228976, NM(57), SITE(144353), t228977, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1848), Value(t228980), SITE(144355)); t228980; });
(void)({ const Value t228983 = ({ const Value t228982 = ({ Value t228981 = G.YEAR2_4216; element(t228981, i_93159); }); truthy(t228982) ? t228982 : Value(2010.0); }); set(self, NM(395), t228983, SITE(144356)); t228983; });
(void)({ const Value t228984 = self; invoke(t228984, NM(1638), SITE(144357), nullptr, uint32_t(0)); });
if (!same_93166) {
(void)({ const Value t228985 = self; invoke(t228985, NM(1816), SITE(144358), nullptr, uint32_t(0)); });
}
(void)({ const Value t228986 = null; set(self, NM(3419), t228986, SITE(144359)); t228986; });
return undefined;
}
// crashStep 138607
Value w15969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93230 = c[0]; Value t_93231 = c[1]; 
Value c2_93232 = get(self, NM(1982), SITE(144638)); Value g_93233 = get(self, NM(3159), SITE(144639)); Value old3_93234 = get(c2_93232, NM(122), SITE(144640)); Value h4_93235 = get(c2_93232, NM(1307), SITE(144641)); Value ps_93236 = get(self, NM(2408), SITE(144642)); Value k_93237 = get(self, NM(56), SITE(144643)); bool bike2_93238 = equal(k_93237, TX(1226));
(void)({ const Value t229252 = c2_93232; const Value t229254 = get(t229252, NM(122), SITE(144644)); const Value t229255 = add(t229254, dt_93230); set(t229252, NM(122), t229255, SITE(144645)); t229255; });
Value u_93239 = get(c2_93232, NM(122), SITE(144646));
(void)({ const Value t229257 = get(({ const Value t229256[] = {c2_93232, u_93239}; call(G.travel_3483, undefined, t229256, uint32_t(2)); }), NM(237), SITE(144647)); set(self, NM(237), t229257, SITE(144648)); t229257; });
if ((!truthy(get(c2_93232, NM(2952), SITE(144649))) && less(u_93239, Value((num(get(c2_93232, NM(830), SITE(144650))) * 0.3)), 1))) {
{
(void)({ const bool t229258 = true; set(c2_93232, NM(2952), Value(t229258), SITE(144651)); t229258; });
(void)({ const Value t229259 = self; ({ const Value t229260[] = {c2_93232}; invoke(t229259, NM(940), SITE(144652), t229260, uint32_t(1)); }); });
}
}
if (!bike2_93238) {
{
if (less(u_93239, get(c2_93232, NM(78), SITE(144653)), 0)) {
(void)({ const Value t229262 = ({ const Value t229261[] = {c2_93232, u_93239, k_93237, get(self, NM(1118), SITE(144654))}; call(G.tail_3484, undefined, t229261, uint32_t(4)); }); set(ps_93236, NM(645), t229262, SITE(144655)); t229262; });
} else {
if (!truthy(get(c2_93232, NM(764), SITE(144656)))) {
{
(void)({ const bool t229263 = true; set(c2_93232, NM(764), Value(t229263), SITE(144657)); t229263; });
(void)({ const double t229264 = 0.0; set(ps_93236, NM(645), Value(t229264), SITE(144658)); t229264; });
(void)({ const double t229265 = ((-0.9) * Jmin(1.0, num(h4_93235))); set(ps_93236, NM(3442), Value(t229265), SITE(144659)); t229265; });
(void)({ const Value t229266 = ps_93236; const Value t229268 = get(t229266, NM(3443), SITE(144660)); const Value t229269 = add(t229268, Value((0.5 * num(h4_93235)))); set(t229266, NM(3443), t229269, SITE(144661)); t229269; });
{ double n3_93240 = 0.0;
for (; ({ double t229271 = n3_93240; (t229271 < ((6.0 * num(h4_93235)) + 1.0)); }); (n3_93240 = (n3_93240 + 1.0))) {
(void)({ const Value t229272 = self; ({ const Value t229273[] = {Value(5.0), ({ Value t229274 = get(self, NM(222), SITE(144662)); add(t229274, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t229275 = get(self, NM(273), SITE(144663)); add(t229275, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t229272, NM(795), SITE(144664), t229273, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t229276 = get(c2_93232, NM(3452), SITE(144665)); equal(t229276, ({ 0.0; undefined; })); })) {
(void)({ const Value t229279 = ({ const Value t229277 = self; ({ const Value t229278[] = {get(c2_93232, NM(1830), SITE(144666)), h4_93235}; invoke(t229277, NM(3453), SITE(144667), t229278, uint32_t(2)); }); }); set(c2_93232, NM(3452), t229279, SITE(144668)); t229279; });
}
if (((less(get(c2_93232, NM(3452), SITE(144669)), Value(0.0), 1) && less(old3_93234, get(c2_93232, NM(3452), SITE(144670)), 0)) && less(u_93239, get(c2_93232, NM(3452), SITE(144671)), 3))) {
{
(void)({ const double t229280 = ((-0.42) * Jmin(1.0, num(h4_93235))); set(ps_93236, NM(3442), Value(t229280), SITE(144672)); t229280; });
(void)({ const Value t229281 = ps_93236; const Value t229283 = get(t229281, NM(3443), SITE(144673)); const double t229284 = (num(t229283) - (0.3 * Jmin(1.0, num(h4_93235)))); set(t229281, NM(3443), Value(t229284), SITE(144674)); t229284; });
{ double n3_93241 = 0.0;
for (; ({ double t229286 = n3_93241; (t229286 < ((4.0 * num(h4_93235)) + 1.0)); }); (n3_93241 = (n3_93241 + 1.0))) {
(void)({ const Value t229287 = self; ({ const Value t229288[] = {Value(5.0), ({ Value t229290 = ({ Value t229289 = get(self, NM(222), SITE(144675)); add(t229289, get(g_93233, NM(359), SITE(144676))); }); add(t229290, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t229291 = get(self, NM(273), SITE(144677)); add(t229291, call(G.bi_3468, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t229287, NM(795), SITE(144678), t229288, uint32_t(6)); }); });
} }
}
}
if (bike2_93238) {
{
(void)({ const double t229295 = (less(u_93239, Value(0.85), 0) ? (({ double t229294 = std::sin((num(({ const Value t229292[] = {Value((num(u_93239) / 0.85))}; call(G.clamp18_4206, undefined, t229292, uint32_t(1)); })) * M_PI)); (t229294 * num(({ const Value t229293[] = {Value((num(h4_93235) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_4206, undefined, t229293, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_93236, NM(645), Value(t229295), SITE(144679)); t229295; });
if (truthy(get(c2_93232, NM(1948), SITE(144680)))) {
{
(void)({ const Value t229297 = ({ const Value t229296[] = {Value(((num(u_93239) - 0.75) / 0.45))}; call(G.ease9_4208, undefined, t229296, uint32_t(1)); }); set(c2_93232, NM(2896), t229297, SITE(144681)); t229297; });
if ((less(old3_93234, Value(1.2), 0) && less(u_93239, Value(1.2), 3))) {
{ double n3_93242 = 0.0;
for (; (n3_93242 < 5.0); (n3_93242 = (n3_93242 + 1.0))) {
(void)({ const Value t229299 = self; ({ const Value t229300[] = {Value(5.0), ({ Value t229301 = get(self, NM(222), SITE(144682)); add(t229301, Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3468, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t229299, NM(795), SITE(144683), t229300, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t229304 = ({ const Value t229303 = ({ const Value t229302 = get(self, NM(3435), SITE(144684)); !truthy(t229302) ? t229302 : Value(less(h4_93235, Value(0.35), 1)); }); !truthy(t229303) ? t229303 : Value(less(u_93239, add(Value(0.12), get(c2_93232, NM(830), SITE(144685))), 1)); }); !truthy(t229304) ? t229304 : Value(equal(k_93237, TX(2525))); }))) {
{
(void)({ const bool t229305 = false; set(self, NM(3435), Value(t229305), SITE(144686)); t229305; });
(void)({ const Value t229311 = ({ const Value t229306 = self; ({ const Value t229307[] = {get(G.BIT_3475, NM(596), SITE(144687)), Value((num(({ Value t229308 = get(self, NM(222), SITE(144688)); add(t229308, get(g_93233, NM(359), SITE(144689))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t229309[] = {Value(1.9), Value(3.0)}; call(G.between3_3469, undefined, t229309, uint32_t(2)); }))) - num(h4_93235))), ({ const Value t229310[] = {Value(0.8), Value(2.0)}; call(G.between3_3469, undefined, t229310, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229306, NM(3160), SITE(144690), t229307, uint32_t(8)); }); }); set(c2_93232, NM(596), t229311, SITE(144691)); t229311; });
}
}
if (((less(h4_93235, Value(0.25), 1) && less(u_93239, Value(0.7), 1)) && !truthy(({ const Value t229312 = G.AIR_4; ({ const Value t229313[] = {get(self, NM(110), SITE(144692))}; invoke(t229312, NM(57), SITE(144693), t229313, uint32_t(1)); }); })))) {
{
double s2_93243 = ((0.9 * Jmin(1.0, num(h4_93235))) * std::exp(((-(num(u_93239) - 0.7)) * 0.22)));
if ((s2_93243 > 0.06)) {
{ Value n3_93244 = ({ const Value t229315 = self; ({ const Value t229316[] = {Value(0.0), Value((26.0 * s2_93243)), dt_93230}; invoke(t229315, NM(2797), SITE(144694), t229316, uint32_t(3)); }); });
for (; truthy(({ const double t229317 = num(n3_93244); n3_93244 = Value((t229317 - 1.0)); t229317; })); ) {
(void)({ const Value t229318 = self; ({ const Value t229319[] = {Value(1.0), ({ Value t229325 = ({ Value t229324 = get(self, NM(222), SITE(144695)); add(t229324, Value((truthy(({ const Value t229322 = G.REAR_4219; ({ const Value t229323[] = {get(self, NM(110), SITE(144701))}; invoke(t229322, NM(57), SITE(144702), t229323, uint32_t(1)); }); })) ? (({ Value t229320 = get(g_93233, NM(532), SITE(144696)); (num(t229320) - num(get(c2_93232, NM(181), SITE(144697)))); }) - 0.4) : ({ Value t229321 = add(get(get(self, NM(128), SITE(144698)), NM(1916), SITE(144699)), Value(0.4)); (num(t229321) - (num(get(c2_93232, NM(181), SITE(144700))) * 0.6)); })))); }); add(t229325, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_93233, NM(428), SITE(144703))) * 0.55)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t229326[] = {Value(1.2), Value(2.4)}; call(G.between3_3469, undefined, t229326, uint32_t(2)); }), Value((0.5 + s2_93243))}; invoke(t229318, NM(795), SITE(144704), t229319, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2340), SITE(144705))) && less(get(t_93231, NM(1756), SITE(144706)), Value(4.0), 3)) && less(u_93239, Value((truthy(({ const bool t229329 = less(get(t_93231, NM(1206), SITE(144709)), Value(0.0), 1); t229329 ? Value(t229329) : ({ const Value t229327 = self; ({ const Value t229328[] = {t_93231}; invoke(t229327, NM(3454), SITE(144710), t229328, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_93232, NM(1948), SITE(144708)), Value(0.0)) ? 1.0 : (equal(get(c2_93232, NM(1948), SITE(144707)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t229330 = true; set(self, NM(2340), Value(t229330), SITE(144711)); t229330; });
(void)({ const Value t229331 = self; ({ const Value t229332[] = {TX(8451), t_93231}; invoke(t229331, NM(2932), SITE(144712), t229332, uint32_t(2)); }); });
}
}
return undefined;
}
// skip 141245
Value w16161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233384 = get(self, NM(1989), SITE(148272)); invoke(t233384, NM(1638), SITE(148273), nullptr, uint32_t(0)); });
return undefined;
}
// function 142257
Value w16268(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_95032 = c.fn->held_()[0]; const Value i_95030 = c.fn->held_()[1];  Value g_95044 = c[0]; 
return ({ Value t234836 = (truthy(get(g_95044, NM(541), SITE(149705))) ? glue({TX(13907), get(g_95044, NM(541), SITE(149704)), TX(13908)}) : TX(2)); add(t234836, ({ const Value t234834 = ({ const Value t234832 = get(g_95044, NM(1391), SITE(149706)); ({ const Value t234833[] = {Value(function(w16269, "", 1, {best2_95032, i_95030, self}, 2))}; invoke(t234832, NM(16), SITE(149707), t234833, uint32_t(1)); }); }); ({ const Value t234835[] = {TX(2)}; invoke(t234834, NM(17), SITE(149708), t234835, uint32_t(1)); }); })); });
}
// lim3 143711
Value w16416(const Call& c) { (void)c;     Value x_95487 = c[0]; Value t236647 = c[1]; if (t236647.undef()) t236647 = Value(0.0); Value a2_95488 = t236647; Value t236648 = c[2]; if (t236648.undef()) t236648 = Value(1.0); Value b_95489 = t236648; 
return (less(x_95487, a2_95488, 0) ? a2_95488 : (less(x_95487, b_95489, 1) ? b_95489 : x_95487));
}
// function 143819
Value w16512(const Call& c) { Globals& G = *now_; (void)c;     Value e_95594 = c[0]; 
return Value((({ Value t237333 = ({ const Value t237330[] = {e_95594, TX(7989), TX(14026), TX(52), TX(1903), TX(14028), TX(14024), TX(14030), TX(14031)}; call(G.at12_4391, undefined, t237330, uint32_t(9)); }); (num(t237333) * num(({ const Value t237331 = e_95594; ({ const Value t237332[] = {Value((-3.0)), Value(2.0)}; invoke(t237331, NM(377), SITE(151831), t237332, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143848
Value w16538(const Call& c) { (void)c;     Value e_95620 = c[0]; 
return Value((({ Value t237500 = ({ const Value t237496 = e_95620; ({ const Value t237497[] = {TX(52), TX(182), TX(3334)}; invoke(t237496, NM(53), SITE(151914), t237497, uint32_t(3)); }); }); (num(t237500) * num(({ const Value t237498 = e_95620; ({ const Value t237499[] = {Value((-1.0)), Value(3.0)}; invoke(t237498, NM(377), SITE(151915), t237499, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143886
Value w16574(const Call& c) { Globals& G = *now_; (void)c;     Value e_95656 = c[0]; 
return Value(({ double t237832 = ({ Value t237831 = (equal(get(e_95656, NM(78), SITE(152047)), TX(53)) ? ({ const Value t237823[] = {e_95656, TX(14026), TX(7993), TX(14030)}; call(G.at12_4391, undefined, t237823, uint32_t(4)); }) : (equal(get(e_95656, NM(78), SITE(152046)), TX(653)) ? Value(({ Value t237828 = ({ const Value t237824 = e_95656; ({ const Value t237825[] = {TX(3334)}; invoke(t237824, NM(53), SITE(152044), t237825, uint32_t(1)); }); }); (num(t237828) * num(({ const Value t237826 = e_95656; ({ const Value t237827[] = {Value(100.0), Value(300.0)}; invoke(t237826, NM(395), SITE(152045), t237827, uint32_t(2)); }); }))); })) : ({ const Value t237829[] = {e_95656, TX(1909), TX(8428), TX(6714)}; call(G.at12_4391, undefined, t237829, uint32_t(4)); }))); (num(t237831) * num(({ const Value t237830[] = {e_95656, Value(7.0), Value(17.5)}; call(G.hours_4392, undefined, t237830, uint32_t(3)); }))); }); (t237832 * (equal(get(e_95656, NM(1901), SITE(152048)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 143887
Value w16575(const Call& c) { Globals& G = *now_; (void)c;     Value e_95657 = c[0]; 
return Value((({ double t237837 = ({ Value t237835 = ({ const Value t237833[] = {e_95657, TX(52), TX(1906), TX(54), TX(2024), TX(14022)}; call(G.at12_4391, undefined, t237833, uint32_t(6)); }); (num(t237835) * num(({ const Value t237834[] = {e_95657, Value(13.5), Value(19.0)}; call(G.hours_4392, undefined, t237834, uint32_t(3)); }))); }); (t237837 * num(({ const Value t237836[] = {get(e_95657, NM(104), SITE(152049)), Value(20.0), Value(26.0)}; call(G.up3_4389, undefined, t237836, uint32_t(3)); }))); }) * 0.4));
}
// function 143918
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value e_95685 = c[0]; 
return Value(({ double t238000 = ({ double t237998 = ({ Value t237996 = ({ const Value t237993 = e_95685; ({ const Value t237994[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t237993, NM(395), SITE(152135), t237994, uint32_t(3)); }); }); (num(t237996) * num(({ Value t237995 = get(e_95685, NM(326), SITE(152136)); add(t237995, Value((0.5 * num(get(e_95685, NM(3665), SITE(152137)))))); }))); }); (t237998 * num(({ const Value t237997[] = {get(e_95685, NM(104), SITE(152138)), Value(14.0), Value(18.0)}; call(G.up3_4389, undefined, t237997, uint32_t(3)); }))); }); (t238000 * num(({ const Value t237999[] = {e_95685, TX(6574), TX(6573), TX(6577)}; call(G.at12_4391, undefined, t237999, uint32_t(4)); }))); }));
}
// function 143958
Value w16635(const Call& c) { (void)c;     Value e_95720 = c[0]; 
return ({ const Value t238108 = e_95720; ({ const Value t238109[] = {Value(285.0), Value(110.0)}; invoke(t238108, NM(395), SITE(152191), t238109, uint32_t(2)); }); });
}
// function 144029
Value w16657(const Call& c) { (void)c;     Value e_95747 = c[0]; 
return Value(({ double t238229 = ({ double t238228 = ({ double t238225 = (num(({ const Value t238221 = e_95747; ({ const Value t238222[] = {TX(205), TX(1799), TX(14005), TX(52), TX(1854)}; invoke(t238221, NM(53), SITE(152235), t238222, uint32_t(5)); }); })) * 0.35); (t238225 + (0.9 * num(({ const Value t238223 = e_95747; ({ const Value t238224[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t238223, NM(395), SITE(152236), t238224, uint32_t(3)); }); })))); }); (t238228 * num(({ const Value t238226 = e_95747; ({ const Value t238227[] = {Value((-4.0)), Value(1.0)}; invoke(t238226, NM(377), SITE(152237), t238227, uint32_t(2)); }); }))); }); (t238229 * double(less(get(e_95747, NM(182), SITE(152238)), Value(1700.0), 0))); }));
}
// function 144030
Value w16658(const Call& c) { (void)c;     Value e_95748 = c[0]; 
return Value((({ double t238237 = ({ Value t238234 = ({ const Value t238230 = e_95748; ({ const Value t238231[] = {TX(205), TX(1799), TX(1854)}; invoke(t238230, NM(53), SITE(152239), t238231, uint32_t(3)); }); }); (num(t238234) * num(({ const Value t238232 = e_95748; ({ const Value t238233[] = {Value(8.0), Value(18.0)}; invoke(t238232, NM(377), SITE(152240), t238233, uint32_t(2)); }); }))); }); (t238237 * num(({ const Value t238235 = e_95748; ({ const Value t238236[] = {Value(50.0), Value(270.0)}; invoke(t238235, NM(395), SITE(152241), t238236, uint32_t(2)); }); }))); }) * 0.45));
}
// function 144080
Value w16705(const Call& c) { (void)c;     Value e_95795 = c[0]; 
return Value((({ Value t238577 = ({ const Value t238573 = e_95795; ({ const Value t238574[] = {TX(7993), TX(1799)}; invoke(t238573, NM(53), SITE(152425), t238574, uint32_t(2)); }); }); (num(t238577) * num(({ const Value t238575 = e_95795; ({ const Value t238576[] = {Value((-1.0)), Value(4.0)}; invoke(t238575, NM(377), SITE(152426), t238576, uint32_t(2)); }); }))); }) * 1.4));
}
// function 144122
Value w16744(const Call& c) { (void)c;     Value e_95834 = c[0]; 
return Value(({ double t238824 = ({ Value t238821 = ({ Value t238817 = ({ const Value t238813 = e_95834; ({ const Value t238814[] = {TX(1854), TX(1761), TX(57)}; invoke(t238813, NM(53), SITE(152566), t238814, uint32_t(3)); }); }); add(t238817, Value((0.4 * num(({ const Value t238815 = e_95834; ({ const Value t238816[] = {TX(3334)}; invoke(t238815, NM(53), SITE(152567), t238816, uint32_t(1)); }); }))))); }); (num(t238821) * ({ double t238820 = ({ double t238819 = ({ double t238818 = (num(get(e_95834, NM(326), SITE(152568))) * 0.9); (t238818 + (num(get(e_95834, NM(3665), SITE(152569))) * 1.4)); }); (t238819 + (num(get(e_95834, NM(3664), SITE(152570))) * 1.2)); }); (t238820 + (0.12 * num(get(e_95834, NM(263), SITE(152571))))); })); }); (t238824 * num(add(({ const Value t238822 = e_95834; ({ const Value t238823[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t238822, NM(395), SITE(152572), t238823, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 144123
Value w16745(const Call& c) { (void)c;     Value e_95835 = c[0]; 
return Value(({ double t238831 = ({ double t238829 = (0.15 + (0.8 * num(({ const Value t238825 = e_95835; ({ const Value t238826[] = {Value(1500.0)}; invoke(t238825, NM(197), SITE(152573), t238826, uint32_t(1)); }); })))); (t238829 * num(({ const Value t238827 = e_95835; ({ const Value t238828[] = {TX(182), TX(52), TX(3334)}; invoke(t238827, NM(53), SITE(152574), t238828, uint32_t(3)); }); }))); }); (t238831 * ({ double t238830 = (0.5 + (0.6 * num(get(e_95835, NM(3665), SITE(152575))))); (t238830 + (0.3 * num(get(e_95835, NM(326), SITE(152576))))); })); }));
}
// between 144198
Value w16793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t239189 = listOf(c[0]); Value a2_95885 = element(t239189, 0.0); Value b_95886 = element(t239189, 1.0); 
return add(a2_95885, Value(({ double t239191 = (num(b_95886) - num(a2_95885)); (t239191 * num(({ const Value t239190 = self; invoke(t239190, NM(1269), SITE(152798), nullptr, uint32_t(0)); }))); })));
}
// eddies 145528
Value w16951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96473 = c[0]; Value seed2_96474 = c[1]; Value t241422 = c[2]; if (t241422.undef()) t241422 = Value(0.0); Value h4_96475 = t241422; 
Value t_96476 = get(self, NM(122), SITE(154952)); double n3_96477 = ({ double t241427 = ({ double t241425 = (std::sin(({ double t241423 = (num(t_96476) * 1.27); (t241423 + (num(seed2_96474) * 5.0)); })) * 0.4); (t241425 + (std::sin(({ double t241424 = (num(t_96476) * 3.1); (t241424 + (num(seed2_96474) * 11.0)); })) * 0.3)); }); (t241427 + (std::sin(({ double t241426 = (num(t_96476) * 0.43); (t241426 + (num(seed2_96474) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t241432 = Jmin(1.0, (num(d_96473) / 800.0)); (t241432 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t241431 = ({ Value t241429; t241429 = ({ const Value t241430 = get(get(self, NM(3712), SITE(154953)), NM(216), SITE(154954)); if (t241430.none()) goto L241428; get(t241430, NM(273), SITE(154955)); }); L241428: t241429; }); !t241431.none() ? t241431 : Value(3.0); })))))); }) * ((0.9 * n3_96477) - 0.35))));
}
// function 146533
Value w17111(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_97039 = c.fn->held_()[0];  Value a2_97040 = c[0]; Value v_97041 = c[1]; 
return add(a2_97040, ({ const Value t243149 = ({ Value t243146; t243146 = lengthOf(({ const Value t243147 = element(v_97041, k2_97039); if (t243147.none()) goto L243145; ({ const Value t243148[] = {Value(function(w17112, "", 1, {self}, 2))}; invoke(t243147, NM(52), SITE(156406), t243148, uint32_t(1)); }); }), SITE(156407)); L243145: t243146; }); truthy(t243149) ? t243149 : Value(0.0); }));
}
// PX 148010
Value f17233(Value X_97675, Value z_97676, Value b_97635, Value at14_97640, Value own8_97652, double f3_97649, double dz_97650) { 
return ({ Value t245218 = ({ Value t245216 = get(b_97635, NM(7), SITE(158208)); add(t245216, Value((num(get(b_97635, NM(4), SITE(158209))) * num(at14_97640)))); }); add(t245218, Value(({ double t245217 = ((num(X_97675) - num(own8_97652)) * f3_97649); (t245217 / num(add(z_97676, Value(dz_97650)))); }))); });
}
Value w17233(const Call& c) { (void)c; const Value b_97635 = c.fn->held_()[0]; const Value at14_97640 = c.fn->held_()[1]; const Value own8_97652 = c.fn->held_()[2]; const double f3_97649 = num(c.fn->held_()[3]); const double dz_97650 = num(c.fn->held_()[4]); return Value(f17233(c[0], c[1], b_97635, at14_97640, own8_97652, f3_97649, dz_97650)); }
// function 148158
Value w17248(const Call& c) { (void)c;   const Value q__97795 = c.fn->held_()[0];  Value p_97804 = c[0]; 
return ({ const Value t245515 = p_97804; ({ const Value t245516[] = {q__97795}; invoke(t245515, NM(16), SITE(158438), t245516, uint32_t(1)); }); });
}
// function 148373
Value w17280(const Call& c) { (void)c;     Value v_97999 = c[0]; 
return Value((num(v_97999) * 255.0));
}
// function 149561
Value w17394(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_98521 = c[0]; 
(void)({ const Value t247350 = null; set(self, NM(2697), t247350, SITE(160260)); t247350; });
if (!truthy(({ const Value t247351 = m3_98521; invoke(t247351, NM(3522), SITE(160261), nullptr, uint32_t(0)); }))) {
(void)({ const Value t247352 = G.CANNOT_213; set(self, NM(3521), t247352, SITE(160262)); t247352; });
} else {
if (truthy(get(self, NM(1701), SITE(160263)))) {
(void)({ const Value t247354 = ({ const Value t247353[] = {self}; construct(get(m3_98521, NM(3524), SITE(160264)), t247353, uint32_t(1)); }); set(self, NM(1475), t247354, SITE(160265)); t247354; });
}
}
return undefined;
}
// function 150694
Value w17524(const Call& c) { Globals& G = *now_; (void)c;     Value b_99036 = c[0]; 
return ({ const Value t249141 = get(b_99036, NM(3819), SITE(162249)); truthy(t249141) ? t249141 : Value(({ Value t249140 = get(b_99036, NM(495), SITE(162250)); less(t249140, Value(G.ON_4559), 1); })); });
}
// beat3 150843
Value w17540(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_99080 = c[0]; 
return Value((Jmod((num(get(self, NM(830), SITE(162380))) * num(f3_99080)), 1.0) < 0.5));
}
// lines 151578
Value w17568(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14384)}), listed({TX(14385), TX(14386), TX(14387)}), listed({TX(2451), TX(14388), TX(14389)}), listed({TX(2886), TX(14390), TX(14391)}), listed({TX(14385), TX(14392), TX(14393)}), listed({TX(2886), TX(14394), TX(14395)}), listed({TX(2451), TX(14396), TX(3177)}), listed({TX(2), TX(14397)}), listed({TX(14385), TX(14398), TX(14399)}), listed({TX(2), TX(14400)})});
}
// none 151713
Value w17609(const Call& c) { (void)c;      
return TX(14548);
}
// then 151760
Value w17622(const Call& c) { (void)c;     Value x_99181 = c[0]; Value k_99182 = c[1]; 
return ({ Arr* t249404 = array(4); spread(t249404, (equal(k_99182, TX(14600)) ? listed({listed({TX(2776), TX(14606), TX(14607)}), listed({TX(2), TX(14608)}), listed({TX(2776), TX(14609), TX(14595)})}) : listed({listed({TX(2), TX(14610)}), listed({TX(2776), TX(14611), TX(14595)}), listed({TX(2776), TX(14612), TX(14595)})}))); t249404->push(listed({TX(1392), TX(192)})); t249404->push(listed({TX(2), TX(14613)})); t249404->push(listed({TX(14614), TX(14615), TX(14616)})); Value{t249404}; });
}
// tease 151960
Value w17685(const Call& c) { (void)c;      
return TX(14854);
}
// ask 152186
Value w17743(const Call& c) { (void)c;      
return listed({TX(15103), listed({listed({TX(2201), TX(15104), TX(15105)}), listed({TX(4737), TX(15106), TX(15107)})})});
}
// then 152187
Value w17744(const Call& c) { (void)c;     Value x_99295 = c[0]; Value k_99296 = c[1]; 
return ({ Arr* t249491 = array(2); spread(t249491, (equal(k_99296, TX(2201)) ? listed({listed({TX(2), TX(15108), TX(15109)})}) : listed({listed({TX(2), TX(15091)}), listed({TX(2453), TX(15110), TX(15111)})}))); t249491->push(listed({TX(2), TX(15112)})); Value{t249491}; });
}
// function 152413
Value w17817(const Call& c) { (void)c;     Value x_99368 = c[0]; 
return Value((equal(get(get(get(x_99368, NM(77), SITE(162787)), NM(1984), SITE(162788)), NM(75), SITE(162789)), TX(2963)) || equal(get(get(get(x_99368, NM(77), SITE(162790)), NM(1984), SITE(162791)), NM(75), SITE(162792)), TX(2397))));
}
// known2 152945
Value w17893(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99496 = c[0]; Value d_99497 = c[1]; 
(void)({ const Value t249730 = ({ const Value t249729[] = {add(get(s2_99496, NM(64), SITE(162902)), d_99497), Value(0.0), Value(100.0)}; call(G.clamp29_4600, undefined, t249729, uint32_t(3)); }); set(s2_99496, NM(64), t249730, SITE(162903)); t249730; });
return undefined;
}
// function 153428
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99683 = c[0]; 
return ({ const Value t250086 = ({ const Value t250085 = ({ const Value t250084[] = {q2_99683}; call(G.wet5_4770, undefined, t250084, uint32_t(1)); }); truthy(t250085) ? t250085 : Value(equal(get(q2_99683, NM(110), SITE(163157)), Value(30.0))); }); truthy(t250086) ? t250086 : Value(equal(get(q2_99683, NM(110), SITE(163158)), Value(22.0))); });
}
// few 153531
Value w18007(const Call& c) { (void)c;     Value s2_99705 = c[0]; Value t250123 = c[1]; if (t250123.undef()) t250123 = Value(4.0); Value n3_99706 = t250123; 
return made(SHAPE(2468), {TX(3175), n3_99706, glue({TX(15373), n3_99706, TX(15374)})});
}
// set 154092
Value w18151(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99944 = c[0]; Value id_99945 = c[1]; Value k_99946 = c[2]; Value v_99947 = c[3]; 
Value e_99948 = get(s2_99944, NM(2035), SITE(163735)); Value c2_99949 = (truthy(e_99948) ? ({ const Value t250862[] = {s2_99944}; call(G.carOf_4815, undefined, t250862, uint32_t(1)); }) : ({ const Value t250863[] = {s2_99944, id_99945}; call(G.own7_4719, undefined, t250863, uint32_t(2)); }));
(void)({ const Value t250864[] = {({ const Value t250870 = ({ const Value t250866 = ({ const Value t250865 = c2_99949; !truthy(t250865) ? t250865 : Value((!truthy(e_99948) || equal(get(e_99948, NM(1756), SITE(163736)), TX(3316)))); }); !truthy(t250866) ? t250866 : Value(!truthy(get(c2_99949, NM(1952), SITE(163737)))); }); !truthy(t250870) ? t250870 : Value(!truthy(({ Value t250868; t250868 = ({ const Value t250869 = e_99948; if (t250869.none()) goto L250867; get(t250869, NM(1034), SITE(163738)); }); L250867: t250868; }))); }), TX(15515)}; call(G.need2_4791, undefined, t250864, uint32_t(2)); });
Value l_99950 = element(({ const Value t250871[] = {c2_99949}; call(G.tuneLimits_4830, undefined, t250871, uint32_t(1)); }), k_99946);
(void)({ const Value t250872[] = {({ const Value t250875 = l_99950; !truthy(t250875) ? t250875 : ({ const Value t250873 = listed({TX(4516), TX(4902)}); ({ const Value t250874[] = {k_99946}; invoke(t250873, NM(277), SITE(163739), t250874, uint32_t(1)); }); }); }), TX(15516)}; call(G.need2_4791, undefined, t250872, uint32_t(2)); });
(void)({ const Value t250879 = ({ Obj* t250876 = object(2); copyInto(t250876, get(c2_99949, NM(179), SITE(163740))); { const Name k_ = nameOf(k_99946); t250876->put(k_, ({ const Value t250877[] = {({ const Value t250878[] = {Value(num(v_99947)), element(l_99950, 0.0), element(l_99950, 1.0)}; call(G.clamp29_4600, undefined, t250878, uint32_t(3)); })}; call(G.r2_4601, undefined, t250877, uint32_t(1)); })); } Value{t250876}; }); set(c2_99949, NM(179), t250879, SITE(163741)); t250879; });
if (truthy(({ Value t250881; t250881 = ({ const Value t250882 = e_99948; if (t250882.none()) goto L250880; get(t250882, NM(2053), SITE(163742)); }); L250880: t250881; }))) {
(void)({ const Value t250886 = ({ const Value t250883[] = {e_99948, ({ const Value t250884[] = {c2_99949, get(e_99948, NM(1337), SITE(163743)), ({ const Value t250885[] = {e_99948}; call(G.groundOf_4705, undefined, t250885, uint32_t(1)); })}; call(G.expected_4712, undefined, t250884, uint32_t(3)); })}; call(G.clampDial_4831, undefined, t250883, uint32_t(2)); }); set(e_99948, NM(2054), t250886, SITE(163744)); t250886; });
}
return undefined;
}
// nosponsor 154174
Value w18162(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99972 = c[0]; 
(void)({ const Value t250990[] = {s2_99972}; call(G.free2_4792, undefined, t250990, uint32_t(1)); });
(void)({ const Value t250991 = Value(array()); set(s2_99972, NM(1927), t250991, SITE(163815)); t250991; });
return undefined;
}
// function 155697
Value w18294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100259 = c[0]; 
return ({ const Value t251910[] = {glue({TX(15742), ({ const Value t251911[] = {get(c2_100259, NM(110), SITE(164687))}; call(G.the_4625, undefined, t251911, uint32_t(1)); })}), listed({TX(2865), get(c2_100259, NM(49), SITE(164688))}), made(SHAPE(2494), {glue({get(get(c2_100259, NM(1915), SITE(164689)), NM(12), SITE(164690)), TX(2948), (less(get(get(c2_100259, NM(1915), SITE(164691)), NM(12), SITE(164692)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2863)}), Value(1.0)})}; call(G.ch_4861, undefined, t251910, uint32_t(3)); });
}
// season 155777
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100349 = c[0]; 
Value o_100350 = get(s2_100349, NM(479), SITE(165178)); Value k_100351 = ({ const Value t252413 = ({ const Value t252411 = ({ const Value t252409 = global(NM(50), SITE(165179)); ({ const Value t252410[] = {get(o_100350, NM(1949), SITE(165180))}; invoke(t252409, NM(51), SITE(165181), t252410, uint32_t(1)); }); }); ({ const Value t252412[] = {Value(function(w18333, "", 1, {}, 2))}; invoke(t252411, NM(52), SITE(165182), t252412, uint32_t(1)); }); }); ({ const Value t252414[] = {Value(function(w18334, "", 2, {}, 2))}; invoke(t252413, NM(67), SITE(165183), t252414, uint32_t(1)); }); }); Value c2_100352 = element(get(s2_100349, NM(1391), SITE(165184)), 0.0);
return made(SHAPE(2522), {TX(14223), (truthy(lengthOf(get(o_100350, NM(1939), SITE(165185)), SITE(165186))) ? TX(15929) : TX(2)), (truthy(get(o_100350, NM(2155), SITE(165188))) ? TX(15930) : glue({TX(15931), get(o_100350, NM(395), SITE(165187))})), ({ Value t252419 = (truthy(get(o_100350, NM(2155), SITE(165189))) ? TX(15932) : TX(2)); add(t252419, ({ const Value t252417 = ({ const Value t252415 = get(o_100350, NM(246), SITE(165190)); ({ const Value t252416[] = {Value(function(w18335, "", 1, {o_100350}, 2))}; invoke(t252415, NM(52), SITE(165191), t252416, uint32_t(1)); }); }); ({ const Value t252418[] = {TX(197)}; invoke(t252417, NM(17), SITE(165192), t252418, uint32_t(1)); }); })); }), ({ Arr* t252420 = array(2); spread(t252420, ({ const Value t252421 = k_100351; ({ const Value t252422[] = {Value(function(w18336, "", 1, {}, 2))}; invoke(t252421, NM(16), SITE(165193), t252422, uint32_t(1)); }); })); t252420->push(listed({TX(15933), ({ const Value t252423[] = {({ const Value t252424[] = {({ const Value t252425 = k_100351; ({ const Value t252426[] = {Value(function(w18337, "", 1, {}, 2))}; invoke(t252425, NM(16), SITE(165194), t252426, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t252424, uint32_t(1)); })}; call(G.money_4604, undefined, t252423, uint32_t(1)); })})); Value{t252420}; }), listed({made(SHAPE(708), {TX(15934), TX(15935), listed({({ const Value t252427[] = {TX(15936), listed({TX(4062), TX(625)}), made(SHAPE(2523), {Value(G.WINTERPAY_4665), Value(true)})}; call(G.ch_4861, undefined, t252427, uint32_t(3)); }), ({ const Value t252428[] = {TX(15937), listed({TX(4062), TX(15938)}), made(SHAPE(713), {(truthy(({ const Value t252434 = get(s2_100349, NM(1391), SITE(165198)); ({ const Value t252435[] = {Value(function(w18338, "", 1, {}, 2))}; invoke(t252434, NM(55), SITE(165199), t252435, uint32_t(1)); }); })) ? ({ const Value t252429[] = {element(({ const Value t252432 = ({ const Value t252430 = get(s2_100349, NM(1391), SITE(165195)); ({ const Value t252431[] = {Value(function(w18339, "", 1, {}, 2))}; invoke(t252430, NM(52), SITE(165196), t252431, uint32_t(1)); }); }); ({ const Value t252433[] = {Value(function(w18340, "", 2, {}, 2))}; invoke(t252432, NM(67), SITE(165197), t252433, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4841, undefined, t252429, uint32_t(1)); }) : Value(0.0)), TX(15939), (truthy(({ const Value t252436 = get(s2_100349, NM(1391), SITE(165200)); ({ const Value t252437[] = {Value(function(w18341, "", 1, {}, 2))}; invoke(t252436, NM(55), SITE(165201), t252437, uint32_t(1)); }); })) ? TX(2) : TX(3610))})}; call(G.ch_4861, undefined, t252428, uint32_t(3)); }), ({ const Value t252438[] = {TX(15940), listed({TX(4062), TX(164)}), made(SHAPE(713), {Value(G.SOUTH3_4666), glue({TX(15941), Value(Jround((num(get(({ const Value t252439[] = {s2_100349}; call(G.southern_4842, undefined, t252439, uint32_t(1)); }), NM(221), SITE(165202))) * 100.0))), TX(15942), ({ const Value t252440[] = {get(({ const Value t252441[] = {s2_100349}; call(G.southern_4842, undefined, t252441, uint32_t(1)); }), NM(863), SITE(165203))}; call(G.money_4604, undefined, t252440, uint32_t(1)); }), TX(15943)}), (truthy(({ const Value t252442 = get(s2_100349, NM(1391), SITE(165204)); ({ const Value t252443[] = {Value(function(w18342, "", 1, {}, 2))}; invoke(t252442, NM(55), SITE(165205), t252443, uint32_t(1)); }); })) ? TX(2) : TX(3613))})}; call(G.ch_4861, undefined, t252438, uint32_t(3)); })})})})});
}
// function 155804
Value w18361(const Call& c) { (void)c;   const Value s2_100366 = c.fn->held_()[0];  Value x_100403 = c[0]; Value y_100404 = c[1]; 
return Value(({ const double t252768 = ({ Value t252766 = ({ const Value t252761 = ({ const Value t252760 = get(s2_100366, NM(3116), SITE(165519)); truthy(t252760) ? t252760 : Value(array()); }); ({ const Value t252762[] = {get(y_100404, NM(115), SITE(165520))}; invoke(t252761, NM(277), SITE(165521), t252762, uint32_t(1)); }); }); (num(t252766) - num(({ const Value t252764 = ({ const Value t252763 = get(s2_100366, NM(3116), SITE(165522)); truthy(t252763) ? t252763 : Value(array()); }); ({ const Value t252765[] = {get(x_100403, NM(115), SITE(165523))}; invoke(t252764, NM(277), SITE(165524), t252765, uint32_t(1)); }); }))); }); truthy(t252768) ? t252768 : ({ Value t252767 = get(x_100403, NM(477), SITE(165525)); (num(t252767) - num(get(y_100404, NM(477), SITE(165526)))); }); }));
}
// HIGH 156281
Value w18493(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4895);
}
// function 156801
Value w18510(const Call& c) { (void)c;   const Value c2_100710 = c.fn->held_()[0];  Value p_100711 = c[0]; 
return ({ const Value t253711 = p_100711; ({ const Value t253712[] = {Value(0.37), Value(0.28), Value(function(w18511, "", 1, {}, 2)), ({ Value t253714 = ({ const Value t253713 = get(get(c2_100710, NM(77), SITE(166670)), NM(3011), SITE(166671)); !t253713.none() ? t253713 : Value((-0.02)); }); add(t253714, Value((0.003 * std::sin((num(get(c2_100710, NM(122), SITE(166672))) * 2.2))))); })}; invoke(t253711, NM(431), SITE(166673), t253712, uint32_t(4)); }); });
}
// function 156806
Value w18514(const Call& c) { (void)c;   const Value c2_100714 = c.fn->held_()[0];  Value p_100715 = c[0]; 
return ({ Value t253722 = get(c2_100714, NM(77), SITE(166677)); f5230(p_100715, Value(1.3), Value(0.95), t253722, get(c2_100714, NM(122), SITE(166678)), TX(2848)); });
}
// function 156867
Value w18534(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100755 = c.fn->held_()[0];  Value p2_100757 = c[0]; 
return ({ const Value t253820[] = {p2_100757, made(SHAPE(2566), {get(c2_100755, NM(122), SITE(166778)), ({ const Value t253821[] = {get(c2_100755, NM(122), SITE(166779)), get(c2_100755, NM(77), SITE(166780))}; call(G.pumping_4901, undefined, t253821, uint32_t(2)); }), ({ const Value t253822 = get(get(c2_100755, NM(77), SITE(166781)), NM(576), SITE(166782)); !t253822.none() ? t253822 : Value((0.35 + (0.5 * (Jmod(num(get(c2_100755, NM(122), SITE(166783))), 53.0) / 53.0)))); })})}; call(G.compressor_1525, undefined, t253820, uint32_t(2)); });
}
// function 156885
Value w18541(const Call& c) { Globals& G = *now_; (void)c;   const double L3_100769 = num(c.fn->held_()[0]); const Value c2_100767 = c.fn->held_()[1];  Value p2_100773 = c[0]; 
(void)({ const Value t253854 = p2_100773; ({ const Value t253855[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_100769))})}), TX(3713), Value(0.014)}; invoke(t253854, NM(183), SITE(166838), t253855, uint32_t(3)); }); });
(void)({ const Value t253856 = p2_100773; ({ const Value t253857[] = {Value(0.0), Value(((-L3_100769) - 0.12)), G.lamp3_1556}; invoke(t253856, NM(431), SITE(166839), t253857, uint32_t(3)); }); });
if (!equal(get(get(c2_100767, NM(77), SITE(166840)), NM(1548), SITE(166841)), Value(false))) {
(void)({ const Value t253858 = p2_100773; ({ const Value t253859[] = {Value(0.0), Value(((-L3_100769) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t253858, NM(314), SITE(166842), t253859, uint32_t(5)); }); });
}
return undefined;
}
// pumping 156912
Value w18546(const Call& c) { (void)c;     Value t_100788 = c[0]; Value s2_100789 = c[1]; 
return (({ Value t253884 = get(s2_100789, NM(880), SITE(166875)); !equal(t253884, ({ 0.0; undefined; })); }) ? get(s2_100789, NM(880), SITE(166874)) : Value((Jmod(num(t_100788), 53.0) > 43.0)));
}
// function 157350
Value w18593(const Call& c) { (void)c;   const Value c2_100945 = c.fn->held_()[0];  Value p_100946 = c[0]; 
return ({ const Value t254343 = p_100946; ({ const Value t254344[] = {Value(0.17), Value(0.0), Value(function(w18594, "", 1, {c2_100945}, 2))}; invoke(t254343, NM(431), SITE(167300), t254344, uint32_t(3)); }); });
}
// constructor 157448
Value w18615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_101002 = c[0]; Value x_101003 = c[1]; Value t254427 = c[2]; if (t254427.undef()) t254427 = Value(object()); Value o_101004 = t254427; 
(void)({ const Value t254428 = who4_101002; set(self, NM(909), t254428, SITE(167383)); t254428; });
(void)({ const Value t254429 = x_101003; set(self, NM(7), t254429, SITE(167384)); t254429; });
(void)({ const Value t254431 = ({ const Value t254430 = get(o_101004, NM(53), SITE(167385)); truthy(t254430) ? t254430 : Value(0.0); }); set(self, NM(122), t254431, SITE(167386)); t254431; });
(void)({ const Value t254432 = o_101004; set(self, NM(112), t254432, SITE(167387)); t254432; });
(void)({ const Value t254434 = (truthy(({ const bool t254433 = less(get(self, NM(122), SITE(167388)), Value(0.0), 1); !t254433 ? Value(t254433) : get(o_101004, NM(952), SITE(167389)); })) ? listed({listed({Value(0.0), x_101003, TX(61), made(SHAPE(903), {Value(1.0)})})}) : Value(array())); set(self, NM(135), t254434, SITE(167390)); t254434; });
if ((less(get(self, NM(122), SITE(167391)), Value(0.0), 1) && !truthy(get(o_101004, NM(952), SITE(167392))))) {
(void)({ const Value t254435 = get(self, NM(135), SITE(167393)); ({ const Value t254436[] = {listed({Value(0.0), x_101003, TX(61)})}; invoke(t254435, NM(2), SITE(167394), t254436, uint32_t(1)); }); });
}
return self;
}
// fits 157510
Value w18640(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4967;
}
// function 159202
Value w18890(const Call& c) { (void)c;     Value c2_101535 = c[0]; 
const Value t255792 = c2_101535; needObject(t255792); Value P14_101536 = get(t255792, NM(633), SITE(168390)); double u_101537 = Jmod(num(get(c2_101535, NM(122), SITE(168391))), 31.0);
if (((u_101537 > 14.0) || equal(get(P14_101536, NM(929), SITE(168392)), TX(3316)))) {
return undefined;
}
Value a2_101538 = add(get(P14_101536, NM(2094), SITE(168393)), Value(0.3)); double y_101539 = (truthy(({ const bool t255793 = equal(get(P14_101536, NM(929), SITE(168394)), TX(3335)); t255793 ? Value(t255793) : get(get(get(c2_101535, NM(633), SITE(168395)), NM(53), SITE(168396)), NM(2235), SITE(168397)); })) ? 2.42 : 2.78); double fly3_101540 = ((u_101537 > 11.0) ? ((u_101537 - 11.0) / 3.0) : 0.0); double hop2_101541 = (std::floor((u_101537 / 2.4)) * 0.09);
(void)({ const Value t255794 = get(c2_101535, NM(221), SITE(168398)); ({ const Value t255795[] = {({ const Value t255796 = c2_101535; ({ const Value t255797[] = {add(add((truthy(get(get(get(c2_101535, NM(633), SITE(168400)), NM(53), SITE(168401)), NM(2235), SITE(168402))) ? a2_101538 : add(get(P14_101536, NM(128), SITE(168399)), Value(0.4))), Value(hop2_101541)), Value((fly3_101540 * 1.6)))}; invoke(t255796, NM(83), SITE(168403), t255797, uint32_t(1)); }); }), Value(({ Value t255798 = get(get(c2_101535, NM(2206), SITE(168404)), NM(88), SITE(168405)); (num(t255798) - ((y_101539 + (fly3_101540 * 1.6)) * num(get(get(c2_101535, NM(2206), SITE(168406)), NM(135), SITE(168407))))); })), Value(function(w18891, "", 1, {Value(fly3_101540), c2_101535}, 2))}; invoke(t255794, NM(53), SITE(168408), t255795, uint32_t(3)); }); });
return undefined;
}
// function 159291
Value w18911(const Call& c) { (void)c;     Value e_101591 = c[0]; 
return get(e_101591, NM(135), SITE(168518));
}
// function 159397
Value w18923(const Call& c) { (void)c;   const Value p_101613 = c.fn->held_()[0];  const Value t256051 = listOf(c[0]); Value c2_101621 = element(t256051, 0.0); Value a2_101622 = element(t256051, 1.0); Value b_101623 = element(t256051, 2.0); Value q2_101624 = element(t256051, 3.0); 
return ({ const Value t256052 = p_101613; ({ const Value t256053[] = {q2_101624, a2_101622, b_101623, Value(0.075), c2_101621}; invoke(t256052, NM(122), SITE(168591), t256053, uint32_t(5)); }); });
}
// inside10 159873
Value w18949(const Call& c) { (void)c;     Value f3_101700 = c[0]; 
return Value(function(w18950, "", 1, {f3_101700}, 2));
}
// function 160169
Value w19014(const Call& c) { (void)c;     Value p2_101853 = c[0]; 
(void)({ const Value t256739 = p2_101853; ({ const Value t256740[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t256739, NM(315), SITE(169078), t256740, uint32_t(3)); }); });
(void)({ const Value t256741 = p2_101853; ({ const Value t256742[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16538), Value(1.0), Value(0.01)}; invoke(t256741, NM(126), SITE(169079), t256742, uint32_t(7)); }); });
{ double n3_101854 = 0.0;
for (; (n3_101854 < 3.0); (n3_101854 = (n3_101854 + 1.0))) {
(void)({ const Value t256744 = p2_101853; ({ const Value t256745[] = {Value(0.04), Value((0.06 + (n3_101854 * 0.13))), Value(0.32), Value(0.08), TX(16539), Value(0.0)}; invoke(t256744, NM(126), SITE(169080), t256745, uint32_t(6)); }); });
} }
return undefined;
}
// key 160647
Value w19095(const Call& c) { (void)c;      
return TX(16621);
}
// lying4 160879
Value w19145(const Call& c) { Globals& G = *now_; (void)c;     Value d_102190 = c[0]; 
return (equal(get(d_102190, NM(135), SITE(169641)), TX(1285)) ? made(SHAPE(2612), {Value(G.CHIN_5109), Value(true)}) : (equal(get(d_102190, NM(135), SITE(169640)), TX(4394)) ? made(SHAPE(2613), {Value(G.UP_5112)}) : ({ const Value t257698[] = {d_102190}; call(G.low7_5110, undefined, t257698, uint32_t(1)); })));
}
// side6 161654
Value w19186(const Call& c) { (void)c;     Value G16_102322 = c[0]; 
return Value((truthy(get(G16_102322, NM(555), SITE(169766))) ? (-1.0) : 1.0));
}
// function 162290
Value w19215(const Call& c) { (void)c;     Value c2_102385 = c[0]; 
const Value t257977 = c2_102385; needObject(t257977); Value P14_102386 = get(t257977, NM(633), SITE(169818)); Value a2_102387 = add(get(P14_102386, NM(126), SITE(169819)), Value(1.34)); double hole5_102388 = (num(get(P14_102386, NM(183), SITE(169820))) - 1.72); double z_102389 = 5.5;

return made(SHAPE(2619), {Value(13.0), Value(array()), Value(array()), Value(function(w19217, "view", 1, {P14_102386, Value(hole5_102388), a2_102387}, 2)), Value(function(w19218, "at", 1, {Value(hole5_102388), a2_102387}, 0))});
}
// function 162322
Value w19225(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102409 = c[0]; 
return ({ const Value t258044[] = {p2_102409, Value(0.14), TX(4077)}; call(G.spanner_1530, undefined, t258044, uint32_t(3)); });
}
// function 162345
Value w19231(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102433 = c[0]; 
return ({ const Value t258089[] = {p2_102433}; call(G.creeper_1511, undefined, t258089, uint32_t(1)); });
}
// function 162347
Value w19232(const Call& c) { (void)c;   const double a2_102420 = num(c.fn->held_()[0]);  Value p_102434 = c[0]; 
return ({ const Value t258090 = p_102434; ({ const Value t258091[] = {Value((a2_102420 - 0.7)), Value(0.0), Value(function(w19233, "", 1, {}, 2))}; invoke(t258090, NM(431), SITE(169904), t258091, uint32_t(3)); }); });
}
// function 163148
Value w19394(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_102817 = c.fn->held_()[0];  Value k_102842 = c[0]; 
return ({ const Value t259206[] = {({ const Value t259207 = get(s2_102817, NM(3578), SITE(170850)); truthy(t259207) ? t259207 : Value(object()); }), k_102842}; call(G.takes_5209, undefined, t259206, uint32_t(2)); });
}
// function 163946
Value w19509(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103215 = num(c.fn->held_()[0]);  Value p3_103218 = c[0]; 
(void)({ const Value t260656 = p3_103218; ({ const Value t260657[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_103215))}), listed({Value(0.02), Value((std::fabs(w_103215) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_103215) - 0.04))})}), ({ const Value t260661 = ({ Value t260659; t260659 = ({ const Value t260660 = get(get(get(self, NM(930), SITE(172325)), NM(1146), SITE(172326)), NM(91), SITE(172327)); if (t260660.none()) goto L260658; get(t260660, NM(1962), SITE(172328)); }); L260658: t260659; }); truthy(t260661) ? t260661 : TX(4011); })}; invoke(t260656, NM(221), SITE(172329), t260657, uint32_t(2)); }); });
return undefined;
}
// put 164068
Value w19540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103282 = c[0]; Value id_103283 = c[1]; Value again3_103284 = c[2]; 
Value c2_103285 = ({ const Value t260841 = get(s2_103282, NM(1391), SITE(172479)); ({ const Value t260842[] = {Value(function(w19541, "", 1, {id_103283}, 2))}; invoke(t260841, NM(355), SITE(172480), t260842, uint32_t(1)); }); }); Value now4_103286 = ({ double t260844 = ({ double t260843 = (num(get(s2_103282, NM(395), SITE(172481))) - 1.0); (t260843 * G.WEEKS_4598); }); add(Value(t260844), get(s2_103282, NM(1901), SITE(172482))); });
if (truthy(({ const bool t260848 = !truthy(c2_103285); t260848 ? Value(t260848) : ({ const Value t260847 = ({ const Value t260846 = ({ const Value t260845 = get(c2_103285, NM(1838), SITE(172483)); !truthy(t260845) ? t260845 : Value(!truthy(get(c2_103285, NM(1450), SITE(172484)))); }); !truthy(t260846) ? t260846 : Value(!truthy(get(c2_103285, NM(1501), SITE(172485)))); }); !truthy(t260847) ? t260847 : Value(less(get(c2_103285, NM(924), SITE(172486)), now4_103286, 1)); }); }))) {
return Value(false);
}
Value at14_103287 = ((less(get(c2_103285, NM(924), SITE(172488)), now4_103286, 1) && ({ Value t260852 = ({ Value t260850; t260850 = ({ const Value t260851 = get(c2_103285, NM(53), SITE(172489)); if (t260851.none()) goto L260849; element(t260851, 1.0); }); L260849: t260850; }); equal(t260852, get(c2_103285, NM(924), SITE(172490))); })) ? element(get(c2_103285, NM(53), SITE(172487)), 0.0) : TX(2886));
if (truthy(({ const bool t260854 = less(get(c2_103285, NM(924), SITE(172491)), now4_103286, 1); !t260854 ? Value(t260854) : ({ const Value t260853 = get(c2_103285, NM(1929), SITE(172492)); truthy(t260853) ? t260853 : Value(!truthy(element(G.ROOM12_5217, at14_103287))); }); }))) {
return Value(false);
}
(void)({ const Value t260855 = (less(get(c2_103285, NM(924), SITE(172493)), now4_103286, 1) ? at14_103287 : null); set(self, NM(977), t260855, SITE(172494)); t260855; });
Value m3_103288 = get(get(self, NM(360), SITE(172495)), NM(2626), SITE(172496)); Value part_103289 = (equal(({ Value t260864; t260864 = ({ const Value t260865 = get(c2_103285, NM(1915), SITE(172503)); if (t260865.none()) goto L260863; get(t260865, NM(85), SITE(172504)); }); L260863: t260864; }), TX(2742)) ? TX(2751) : ({ const Value t260862 = get(c2_103285, NM(1915), SITE(172497)); !truthy(t260862) ? t260862 : ({ Value t260857; t260857 = ({ const Value t260861 = ({ const Value t260860 = ({ Value t260858 = G.JOBS_4785; element(t260858, get(get(c2_103285, NM(1915), SITE(172498)), NM(85), SITE(172499))); }); truthy(t260860) ? t260860 : ({ Value t260859 = G.FAULTS_4637; element(t260859, get(get(c2_103285, NM(1915), SITE(172500)), NM(85), SITE(172501))); }); }); if (t260861.none()) goto L260856; get(t260861, NM(1786), SITE(172502)); }); L260856: t260857; }); }));
if ((!truthy(again3_103284) && !truthy(get(get(self, NM(360), SITE(172505)), NM(336), SITE(172506))))) {
(void)({ const Value t260866 = null; set(get(self, NM(360), SITE(172507)), NM(193), t260866, SITE(172508)); t260866; });
}
(void)({ Value t260873 = get(self, NM(360), SITE(172511)); ({ const Value t260872 = ({ const Value t260871 = ({ Value t260868; t260868 = ({ const Value t260869 = get(self, NM(3527), SITE(172509)); const Value t260870 = get(t260869, NM(2367), SITE(172510)); if (t260870.none()) goto L260867; call(t260870, t260869, nullptr, uint32_t(0)); }); L260867: t260868; }); !t260871.none() ? t260871 : Value(2.0); }); set(t260873, NM(2367), t260872, SITE(172512)); t260872; }); });
(void)({ Value t260875; t260875 = ({ const Value t260876 = get(self, NM(3527), SITE(172513)); const Value t260877 = get(t260876, NM(1358), SITE(172514)); if (t260877.none()) goto L260874; ({ const Value t260878[] = {({ const Value t260879 = get(self, NM(977), SITE(172515)); truthy(t260879) ? t260879 : get(self, NM(419), SITE(172516)); })}; call(t260877, t260876, t260878, uint32_t(1)); }); }); L260874: t260875; });
(void)({ const Value t260880 = get(self, NM(360), SITE(172517)); ({ const Value t260881[] = {made(SHAPE(2679), {({ const Value t260882 = get(self, NM(977), SITE(172518)); truthy(t260882) ? t260882 : get(self, NM(419), SITE(172519)); }), get(c2_103285, NM(49), SITE(172520)), get(c2_103285, NM(110), SITE(172521)), ({ const Value t260883[] = {c2_103285}; call(G.coatOf_4694, undefined, t260883, uint32_t(1)); }), ({ const Value t260890 = ({ const Value t260884 = get(get(self, NM(3527), SITE(172522)), NM(1391), SITE(172523)); ({ const Value t260885[] = {Value(function(w19542, "", 1, {c2_103285}, 2))}; invoke(t260884, NM(355), SITE(172524), t260885, uint32_t(1)); }); }); truthy(t260890) ? t260890 : ({ Value t260887; t260887 = ({ const Value t260888 = get(get(self, NM(3527), SITE(172525)), NM(3996), SITE(172526)); if (t260888.none()) goto L260886; ({ const Value t260889[] = {Value(function(w19543, "", 1, {c2_103285}, 2))}; invoke(t260888, NM(355), SITE(172527), t260889, uint32_t(1)); }); }); L260886: t260887; }); }), get(s2_103282, NM(1901), SITE(172528)), now4_103286, Value(!!truthy(get(self, NM(977), SITE(172529)))), part_103289, ({ const Value t260891[] = {s2_103282}; call(G.homeOf_5049, undefined, t260891, uint32_t(1)); }), (truthy(get(c2_103285, NM(1838), SITE(172531))) ? null : ({ const Value t260892[] = {get(c2_103285, NM(110), SITE(172530))}; call(G.bodyOf_89, undefined, t260892, uint32_t(1)); })), ({ const Value t260893[] = {get(c2_103285, NM(110), SITE(172532))}; call(G.doomOf_95, undefined, t260893, uint32_t(1)); }), Value((less(get(c2_103285, NM(1847), SITE(172533)), Value(0.0), 2) || less(get(c2_103285, NM(1840), SITE(172534)), Value(0.0), 2))), get(m3_103288, NM(457), SITE(172535)), get(m3_103288, NM(1271), SITE(172536))})}; invoke(t260880, NM(920), SITE(172537), t260881, uint32_t(1)); }); });
(void)({ const bool t260894 = true; set(self, NM(1273), Value(t260894), SITE(172538)); t260894; });
(void)({ const Value t260895 = self; invoke(t260895, NM(1954), SITE(172539), nullptr, uint32_t(0)); });
return Value(true);
}
// back 164327
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value p_103414 = c[0]; Value P14_103415 = c[1]; 
double x_103416 = (num(get(P14_103415, NM(300), SITE(172836))) - 0.95);
(void)({ const Value t261207[] = {p_103414, Value(x_103416), Value(0.02), Value(0.5), Value(0.42), TX(16797)}; call(G.carton_5239, undefined, t261207, uint32_t(6)); });
(void)({ const Value t261208[] = {p_103414, Value((x_103416 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(16798)}; call(G.carton_5239, undefined, t261208, uint32_t(6)); });
(void)({ const Value t261209[] = {p_103414, Value((x_103416 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(16799)}; call(G.carton_5239, undefined, t261209, uint32_t(6)); });
(void)({ const Value t261210 = p_103414; ({ const Value t261211[] = {Value((x_103416 + 0.16)), Value(0.78), Value(function(w19591, "", 1, {}, 2))}; invoke(t261210, NM(431), SITE(172837), t261211, uint32_t(3)); }); });
return undefined;
}
// constructor 164825
Value w19664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103601 = c[0]; Value el2_103602 = c[1]; Value snd_103603 = c[2]; 
(void)({ const Value t261561 = app_103601; set(self, NM(3527), t261561, SITE(173120)); t261561; });
(void)({ const Value t261562 = el2_103602; set(self, NM(324), t261562, SITE(173121)); t261562; });
(void)({ const Value t261563 = snd_103603; set(self, NM(902), t261563, SITE(173122)); t261563; });
Value b_103604 = ({ const Value t261566 = ({ const Value t261564 = global(NM(5), SITE(173123)); ({ const Value t261565[] = {TX(16844)}; invoke(t261564, NM(39), SITE(173124), t261565, uint32_t(1)); }); }); set(self, NM(82), t261566, SITE(173125)); t261566; });
(void)({ const Value t261567 = TX(16845); set(b_103604, NM(2347), t261567, SITE(173126)); t261567; });
(void)({ const Value t261568 = TX(16846); set(b_103604, NM(2351), t261568, SITE(173127)); t261568; });
(void)({ const Value t261571 = ({ const Value t261569 = b_103604; ({ const Value t261570[] = {TX(2396)}; invoke(t261569, NM(2369), SITE(173128), t261570, uint32_t(1)); }); }); set(self, NM(2088), t261571, SITE(173129)); t261571; });
(void)({ const Value t261575 = ({ const Value t261572[] = {({ const Value t261573 = b_103604; ({ const Value t261574[] = {TX(18)}; invoke(t261573, NM(2369), SITE(173130), t261574, uint32_t(1)); }); }), made(SHAPE(2695), {Value(function(w19665, "now", 0, {self}, 2)), Value(function(w19666, "sound", 0, {snd_103603}, 2)), Value(function(w19667, "hold", 0, {snd_103603}, 2)), Value(function(w19668, "tick", 1, {snd_103603}, 2))})}; construct(G.Film_5277, t261572, uint32_t(2)); }); set(self, NM(509), t261575, SITE(173131)); t261575; });
(void)({ Value t261577 = get(self, NM(509), SITE(173132)); ({ const Value t261576 = Value(function(w19669, "", 1, {app_103601, self}, 2)); set(t261577, NM(2550), t261576, SITE(173133)); t261576; }); });
(void)({ const Value t261578 = b_103604; ({ const Value t261579[] = {TX(4408), Value(function(w19670, "", 1, {self}, 2))}; invoke(t261578, NM(2354), SITE(173134), t261579, uint32_t(2)); }); });
return self;
}
// at14 166587
Value f19901(double v_104632, Value x02_104608, Value x12_104610, Value y02_104609, Value y12_104611) { Globals& G = *now_; 
return listed({({ const Value t264266[] = {x02_104608, x12_104610, Value(v_104632)}; call(G.mix35_5342, undefined, t264266, uint32_t(3)); }), ({ const Value t264267[] = {y02_104609, y12_104611, Value(v_104632)}; call(G.mix35_5342, undefined, t264267, uint32_t(3)); })});
}
// function 167431
Value w20011(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_105048 = c.fn->held_()[0]; const Value lit6_105049 = c.fn->held_()[1];  Value p2_105050 = c[0]; 
if (!truthy(b_105048)) {
(void)({ const Value t265368 = p2_105050; ({ const Value t265369[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t265368, NM(315), SITE(175889), t265369, uint32_t(4)); }); });
}
(void)({ const Value t265370[] = {p2_105050, Value(0.215), made(SHAPE(258), {Value(toStr(get(get(self, NM(217), SITE(175890)), NM(3158), SITE(175891))))})}; call(G.trophy_5262, undefined, t265370, uint32_t(3)); });
if (less(lit6_105049, Value(0.02), 1)) {
(void)({ const Value t265371 = p2_105050; ({ const Value t265372[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_105049)))}; invoke(t265371, NM(314), SITE(175892), t265372, uint32_t(5)); }); });
}
return undefined;
}
// back 168052
Value w20105(const Call& c) { Globals& G = *now_; (void)c;     Value p_105393 = c[0]; 
(void)({ const Value t266136[] = {p_105393, Value(1.5), Value(0.42)}; call(G.board8_5445, undefined, t266136, uint32_t(3)); });
(void)({ const double t266137 = 0.4; set(get(p_105393, NM(7), SITE(176191)), NM(45), Value(t266137), SITE(176192)); t266137; });
(void)({ const Value t266138 = p_105393; ({ const Value t266139[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6277), Value(0.006)}; invoke(t266138, NM(175), SITE(176193), t266139, uint32_t(7)); }); });
(void)({ const double t266140 = 1.0; set(get(p_105393, NM(7), SITE(176194)), NM(45), Value(t266140), SITE(176195)); t266140; });
(void)({ const Value t266141 = p_105393; ({ const Value t266142[] = {Value(1.27), Value(0.1), Value(function(w20106, "", 1, {}, 2))}; invoke(t266141, NM(431), SITE(176196), t266142, uint32_t(3)); }); });
(void)({ const Value t266143 = p_105393; ({ const Value t266144[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4163), Value(0.004)}; invoke(t266143, NM(183), SITE(176197), t266144, uint32_t(3)); }); });
(void)({ const Value t266145 = p_105393; ({ const Value t266146[] = {Value(0.4), Value(0.07), Value(function(w20107, "", 1, {}, 2)), Value(0.25)}; invoke(t266145, NM(431), SITE(176198), t266146, uint32_t(4)); }); });
return undefined;
}
// function 168661
Value w20205(const Call& c) { (void)c;     Value p3_105655 = c[0]; 
(void)({ const Value t266976 = p3_105655; ({ const Value t266977[] = {TX(17486), TX(4360)}; invoke(t266976, NM(217), SITE(176506), t266977, uint32_t(2)); }); });
(void)({ const Value t266978 = p3_105655; ({ const Value t266979[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4361), Value(0.026)}; invoke(t266978, NM(183), SITE(176507), t266979, uint32_t(3)); }); });
return undefined;
}
// room6 169314
Value w20282(const Call& c) { (void)c;     Value p_105960 = c[0]; Value w_105961 = c[1]; Value h4_105962 = c[2]; Value wall4_105963 = c[3]; Value t267563 = c[4]; if (t267563.undef()) t267563 = Value(object()); Value o_105964 = t267563; 
(void)({ const Value t267564 = p_105960; ({ const Value t267565[] = {Value((-0.1)), Value(0.0), add(w_105961, Value(0.2)), add(h4_105962, Value(0.2)), ({ const Value t267566 = p_105960; ({ const Value t267567[] = {Value(0.0), Value(0.0), Value(0.0), h4_105962, listed({Value(0.0), element(wall4_105963, 1.0)}), listed({Value(1.0), element(wall4_105963, 0.0)})}; invoke(t267566, NM(236), SITE(176853), t267567, uint32_t(6)); }); }), Value(0.0)}; invoke(t267564, NM(126), SITE(176854), t267565, uint32_t(6)); }); });
if (truthy(get(o_105964, NM(1158), SITE(176855)))) {
{ double a2_105965 = 0.1;
for (; less(Value(a2_105965), w_105961, 0); (void)(a2_105965 = (a2_105965 + 0.3))) {
(void)({ const Value t267569 = p_105960; ({ const Value t267570[] = {Value(a2_105965), Value(0.0), Value(0.13), add(h4_105962, Value(0.2)), get(o_105964, NM(1158), SITE(176856)), Value(0.0)}; invoke(t267569, NM(126), SITE(176857), t267570, uint32_t(6)); }); });
} }
}
(void)({ const Value t267571 = p_105960; ({ const Value t267572[] = {Value((-0.1)), Value(0.0), add(w_105961, Value(0.2)), Value(0.12), ({ const Value t267573 = get(o_105964, NM(138), SITE(176858)); truthy(t267573) ? t267573 : TX(17576); })}; invoke(t267571, NM(126), SITE(176859), t267572, uint32_t(5)); }); });
(void)({ const Value t267574 = p_105960; ({ const Value t267575[] = {Value((-0.1)), Value((-2.0)), add(w_105961, Value(0.2)), Value(2.0), ({ const Value t267576 = p_105960; ({ const Value t267577[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t267578 = get(o_105964, NM(423), SITE(176860)); truthy(t267578) ? t267578 : listed({TX(16924), TX(17580)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t267579 = get(o_105964, NM(423), SITE(176861)); truthy(t267579) ? t267579 : listed({TX(16924), TX(17580)}); }), 1.0)})}; invoke(t267576, NM(236), SITE(176862), t267577, uint32_t(6)); }); }), Value(0.0)}; invoke(t267574, NM(126), SITE(176863), t267575, uint32_t(6)); }); });
{ double i_105966 = 0.0;
for (; (i_105966 < 5.0); (i_105966 = (i_105966 + 1.0))) {
(void)({ const Value t267581 = p_105960; ({ const Value t267582[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_105966 * 0.11)))}), listed({add(w_105961, Value(0.1)), Value(((-0.08) - (i_105966 * 0.11)))})}), TX(17581), Value(0.008)}; invoke(t267581, NM(183), SITE(176864), t267582, uint32_t(3)); }); });
} }
return undefined;
}
// strip3 169458
Value w20309(const Call& c) { Globals& G = *now_; (void)c;     Value p_106032 = c[0]; Value w_106033 = c[1]; Value h4_106034 = c[2]; Value t267780 = c[3]; if (t267780.undef()) t267780 = Value(object()); Value o_106035 = t267780; 
(void)({ Arr* t267781 = array(4); t267781->push(p_106032); t267781->push(w_106033); t267781->push(h4_106034); spread(t267781, ({ const Value t267782 = get(o_106035, NM(321), SITE(176973)); truthy(t267782) ? t267782 : listed({TX(17621), TX(17622)}); })); const Value t267781r = call(G.night10_5432, undefined, t267781->a, uint32_t(t267781->n)); keep(t267781); t267781r; });
if (truthy(get(o_106035, NM(2299), SITE(176974)))) {
(void)({ const Value t267783[] = {p_106032, w_106033, h4_106034, Value(1.6)}; call(G.stars_5480, undefined, t267783, uint32_t(4)); });
}
if (truthy(get(o_106035, NM(186), SITE(176975)))) {
{
(void)({ const Value t267784[] = {p_106032, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5479, undefined, t267784, uint32_t(4)); });
(void)({ const Value t267785[] = {p_106032, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5479, undefined, t267785, uint32_t(5)); });
}
}
(void)({ Arr* t267786 = array(4); t267786->push(p_106032); t267786->push(w_106033); t267786->push(Value(0.72)); spread(t267786, ({ const Value t267787 = get(o_106035, NM(2302), SITE(176976)); truthy(t267787) ? t267787 : Value(array()); })); const Value t267786r = call(G.hills4_5477, undefined, t267786->a, uint32_t(t267786->n)); keep(t267786); t267786r; });
(void)({ const Value t267788[] = {p_106032, w_106033, Value(0.62), get(o_106035, NM(219), SITE(176977))}; call(G.trees2_5478, undefined, t267788, uint32_t(4)); });
(void)({ const Value t267789 = p_106032; ({ const Value t267790[] = {Value((-0.1)), Value(0.3), add(w_106033, Value(0.2)), Value(0.36), ({ const Value t267791 = get(o_106035, NM(337), SITE(176978)); truthy(t267791) ? t267791 : TX(17282); }), Value(0.0)}; invoke(t267789, NM(126), SITE(176979), t267790, uint32_t(6)); }); });
if (({ Value t267792 = get(o_106035, NM(2300), SITE(176980)); !equal(t267792, ({ 0.0; undefined; })); })) {
(void)({ const Value t267793[] = {p_106032, get(o_106035, NM(2300), SITE(176981)), Value(0.55), ({ const Value t267794 = get(o_106035, NM(2301), SITE(176982)); truthy(t267794) ? t267794 : Value(0.3); }), made(SHAPE(2772), {get(o_106035, NM(204), SITE(176983)), get(o_106035, NM(123), SITE(176984))})}; call(G.tower5_5488, undefined, t267793, uint32_t(5)); });
}
(void)({ const Value t267795[] = {p_106032, w_106033, ({ const Value t267796 = get(o_106035, NM(412), SITE(176985)); truthy(t267796) ? t267796 : TX(17623); }), Value(0.42)}; call(G.tarmac2_5434, undefined, t267795, uint32_t(4)); });
(void)({ const Value t267797 = p_106032; ({ const Value t267798[] = {Value((-0.1)), Value(0.4), add(w_106033, Value(0.2)), Value(0.03), TX(17624), Value(0.0)}; invoke(t267797, NM(126), SITE(176986), t267798, uint32_t(6)); }); });
return undefined;
}
// function 169566
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106079 = c[0]; 
(void)({ const Value t267912 = p2_106079; ({ const Value t267913[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17641), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t267912, NM(126), SITE(177044), t267913, uint32_t(8)); }); });
{ double i_106080 = 0.0;
for (; (i_106080 < 14.0); (i_106080 = (i_106080 + 1.0))) {
(void)({ const Value t267915 = p2_106079; ({ const Value t267916[] = {listed({listed({Value(0.01), Value((0.285 - (i_106080 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_106080 * 0.02)))})}), TX(17642), Value(0.0008)}; invoke(t267915, NM(183), SITE(177045), t267916, uint32_t(3)); }); });
} }
(void)({ const Value t267917 = p2_106079; ({ const Value t267918[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17643), Value(0.001)}; invoke(t267917, NM(183), SITE(177046), t267918, uint32_t(3)); }); });
for (Walk t267919(listed({Value(0.1), Value(0.2)})); t267919.next();) { Value a2_106081 = t267919.now();
(void)({ const Value t267920 = p2_106079; ({ const Value t267921[] = {listed({listed({a2_106081, Value(0.0)}), listed({a2_106081, Value(0.32)})}), TX(17644), Value(0.0016)}; invoke(t267920, NM(183), SITE(177047), t267921, uint32_t(3)); }); });
}
(void)({ const Value t267922 = p2_106079; ({ const Value t267923[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17644), Value(0.0016)}; invoke(t267922, NM(183), SITE(177048), t267923, uint32_t(3)); }); });
(void)({ const Value t267924[] = {p2_106079, TX(17645), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5512, undefined, t267924, uint32_t(5)); });
(void)({ const Value t267925[] = {p2_106079, TX(17646), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5512, undefined, t267925, uint32_t(5)); });
(void)({ const Value t267926[] = {p2_106079, TX(17647), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5512, undefined, t267926, uint32_t(5)); });
(void)({ const Value t267927[] = {p2_106079, TX(17648), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5512, undefined, t267927, uint32_t(5)); });
(void)({ const Value t267928[] = {p2_106079, TX(17649), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5512, undefined, t267928, uint32_t(5)); });
(void)({ const Value t267929[] = {p2_106079, TX(17650), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5512, undefined, t267929, uint32_t(5)); });
(void)({ const Value t267930 = p2_106079; ({ const Value t267931[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17651), Value(0.003)}; invoke(t267930, NM(183), SITE(177049), t267931, uint32_t(3)); }); });
(void)({ const Value t267932 = p2_106079; ({ const Value t267933[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17651), Value(0.003)}; invoke(t267932, NM(183), SITE(177050), t267933, uint32_t(3)); }); });
return undefined;
}
// back 169820
Value w20374(const Call& c) { Globals& G = *now_; (void)c;     Value p_106174 = c[0]; Value w_106175 = c[1]; Value h4_106176 = c[2]; 
(void)({ const Value t268288[] = {p_106174, w_106175, h4_106176, made(SHAPE(2792), {listed({TX(17717), TX(17718)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5505, undefined, t268288, uint32_t(4)); });
(void)({ const Value t268289[] = {p_106174, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t268289, uint32_t(5)); });
(void)({ const Value t268290[] = {p_106174, w_106175, Value(0.02), TX(17719), TX(17720), Value(90.0)}; call(G.grass2_5476, undefined, t268290, uint32_t(6)); });
return undefined;
}
// function 170557
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value p_106514 = c[0]; Value w_106515 = c[1]; Value h4_106516 = c[2]; 
(void)({ const Value t269239[] = {p_106514, w_106515, h4_106516, made(SHAPE(2832), {Value(0.5), Value(0.17), listed({TX(17871), TX(17872)}), listed({TX(17873), TX(17874)}), TX(17875), TX(17876), TX(17877)})}; call(G.FAR13_5519, undefined, t269239, uint32_t(4)); });
{ double i_106517 = 0.0;
for (; (i_106517 < 5.0); (i_106517 = (i_106517 + 1.0))) {
(void)({ const Value t269241 = p_106514; ({ const Value t269242[] = {Value((0.1 + (0.17 * i_106517))), Value(((num(h4_106516) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(17878), Value(0.0)}; invoke(t269241, NM(126), SITE(177618), t269242, uint32_t(6)); }); });
} }
return undefined;
}
// function 171422
Value w20675(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_107069 = c.fn->held_()[0]; const Value t_107071 = c.fn->held_()[1];  Value p2_107075 = c[0]; 
if (truthy(get(E2_107069, NM(3110), SITE(178371)))) {
(void)({ Arr* t270631 = array(3); t270631->push(p2_107075); spread(t270631, get(E2_107069, NM(3110), SITE(178372))); t270631->push(t_107071); const Value t270631r = call(G.pennant_5485, undefined, t270631->a, uint32_t(t270631->n)); keep(t270631); t270631r; });
}
(void)({ const Value t270632 = E2_107069; ({ const Value t270633[] = {p2_107075, t_107071, self}; invoke(t270632, NM(790), SITE(178373), t270633, uint32_t(3)); }); });
if (truthy(({ const Value t270634 = get(E2_107069, NM(2284), SITE(178374)); !truthy(t270634) ? t270634 : Value(!truthy(get(self, NM(1729), SITE(178375)))); }))) {
{
(void)({ const Value t270635[] = {p2_107075, t_107071, element(get(E2_107069, NM(2284), SITE(178376)), 0.0), element(get(E2_107069, NM(2284), SITE(178377)), 1.0), ({ const Value t270636 = element(get(E2_107069, NM(2284), SITE(178378)), 2.0); truthy(t270636) ? t270636 : Value(0.22); }), ({ const Value t270637 = element(get(E2_107069, NM(2284), SITE(178379)), 3.0); truthy(t270637) ? t270637 : Value(1.7); })}; call(G.moth_5465, undefined, t270635, uint32_t(6)); });
}
}
return undefined;
}
// function 172001
Value w20761(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_107210 = c.fn->held_()[0];   
if (({ Value t271430 = get(self, NM(101), SITE(179231)); equal(t271430, get(own8_107210, NM(49), SITE(179232))); })) {
{
(void)({ const Value t271431 = self; invoke(t271431, NM(2103), SITE(179233), nullptr, uint32_t(0)); });
(void)({ const Value t271432 = self; ({ const Value t271433[] = {listed({TX(2904), get(own8_107210, NM(49), SITE(179234))})}; invoke(t271432, NM(922), SITE(179235), t271433, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172036
Value w20764(const Call& c) { (void)c;   const Value c2_107216 = c.fn->held_()[0];  Value x_107222 = c[0]; 
return Value(({ Value t271461 = get(x_107222, NM(49), SITE(179260)); equal(t271461, get(c2_107216, NM(412), SITE(179261))); }));
}
// purse 172136
Value w20773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107242 = get(self, NM(77), SITE(179455));
return glue({TX(18146), (less(get(s2_107242, NM(885), SITE(179456)), Value(0.0), 0) ? TX(18119) : TX(2)), TX(4798), ({ const Value t271593[] = {get(s2_107242, NM(885), SITE(179457))}; call(G.___5545, undefined, t271593, uint32_t(1)); }), TX(18147), get(s2_107242, NM(1958), SITE(179458)), TX(18148), ({ const Value t271596 = ({ const Value t271594 = global(NM(154), SITE(179459)); ({ const Value t271595[] = {made(SHAPE(11), {Value(G.EVENINGS_4599)}), Value(function(w20774, "", 2, {s2_107242}, 2))}; invoke(t271594, NM(100), SITE(179460), t271595, uint32_t(2)); }); }); ({ const Value t271597[] = {TX(2)}; invoke(t271596, NM(17), SITE(179461), t271597, uint32_t(1)); }); }), TX(18149)});
}
// function 173333
Value w20997(const Call& c) { (void)c;   const Value el2_107676 = c.fn->held_()[0]; Box* id_107681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_107683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_107677 = c.fn->held_()[4];  Value e_107686 = c[0]; 
(void)({ const Value t273242 = e_107686; invoke(t273242, NM(2357), SITE(181046), nullptr, uint32_t(0)); });
if (truthy(get(el2_107676, NM(2389), SITE(181047)))) {
return undefined;
}
(void)(id_107681->v = get(e_107686, NM(2358), SITE(181048)));
(void)(gone2_107683->v = Value(false));
(void)(r_107682->v = ({ const Value t273243 = el2_107676; invoke(t273243, NM(11), SITE(181049), nullptr, uint32_t(0)); }));
(void)({ const Value t273244 = get(el2_107676, NM(18), SITE(181050)); ({ const Value t273245[] = {TX(2958)}; invoke(t273244, NM(232), SITE(181051), t273245, uint32_t(1)); }); });
{ try {
(void)({ const Value t273247 = el2_107676; ({ const Value t273248[] = {id_107681->v}; invoke(t273247, NM(2359), SITE(181052), t273248, uint32_t(1)); }); });
}
 catch (Thrown& t273246) { (void)t273246; 
} }
(void)call(down5_107677, undefined, nullptr, uint32_t(0));
return undefined;
}
// phase 173865
Value w21080(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273657 = get(get(G.host3_5565, NM(939), SITE(181474)), NM(1756), SITE(181475)); truthy(t273657) ? t273657 : Value(0.0); });
}
// driver 174224
Value w21146(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18568), ({ const Value t273940 = ({ const Value t273938 = ({ const Value t273937 = G.drivers_4341; invoke(t273937, NM(74), SITE(181774), nullptr, uint32_t(0)); }); ({ const Value t273939[] = {Value(function(w21147, "", 1, {}, 2))}; invoke(t273938, NM(16), SITE(181775), t273939, uint32_t(1)); }); }); ({ const Value t273941[] = {TX(2)}; invoke(t273940, NM(17), SITE(181776), t273941, uint32_t(1)); }); }), TX(18569), (truthy(({ const Value t273944 = regex(TX(18572), ""); ({ const Value t273945[] = {get(get(G.drivers_4341, NM(939), SITE(181781)), NM(64), SITE(181782))}; invoke(t273944, NM(210), SITE(181783), t273945, uint32_t(1)); }); })) ? glue({TX(18570), ({ const Value t273942[] = {get(get(G.drivers_4341, NM(939), SITE(181777)), NM(64), SITE(181778))}; call(G.esc2_5795, undefined, t273942, uint32_t(1)); }), TX(18097)}) : glue({TX(18571), ({ const Value t273943[] = {get(get(G.drivers_4341, NM(939), SITE(181779)), NM(64), SITE(181780))}; call(G.esc2_5795, undefined, t273943, uint32_t(1)); }), TX(18097)})), TX(18573), (less(lengthOf(({ const Value t273946 = G.drivers_4341; invoke(t273946, NM(74), SITE(181784), nullptr, uint32_t(0)); }), SITE(181785)), Value(1.0), 1) ? glue({TX(18574), (truthy(G.sureD_5824) ? TX(18575) : TX(18576)), TX(4841)}) : TX(2)), TX(18577)});
}
// function 174251
Value w21162(const Call& c) { (void)c;     Value k_107851 = c[0]; 
return element(k_107851, 1.0);
}
// race 174367
Value w21214(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_5584, NM(337), SITE(182144)), Value(2.0)) && !truthy(get(G.S36_5584, NM(1746), SITE(182145)))) && equal(get(G.S36_5584, NM(1757), SITE(182146)), TX(4750))) && equal(get(G.S36_5584, NM(2343), SITE(182147)), Value(1.0))) && !truthy(get(G.S36_5584, NM(1738), SITE(182148)))));
}
// footer 174370
Value w21226(const Call& c) { Globals& G = *now_; (void)c;     Value k_107929 = c[0]; 
return (truthy(({ const bool t274414 = equal(k_107929, TX(4414)); t274414 ? Value(t274414) : ({ const Value t274413 = get(G.S36_5584, NM(1784), SITE(182212)); !truthy(t274413) ? t274413 : element(G.INRACE_5787, k_107929); }); })) ? glue({TX(18868)}) : glue({TX(18869), k_107929, TX(13924), (truthy(({ const Value t274408 = G.isStd_5822; const Value t274409 = element(t274408, k_107929); call(t274409, t274408, nullptr, uint32_t(0)); })) ? TX(13925) : TX(2)), TX(13931), (equal(k_107929, TX(4828)) ? add(TX(18870), get(({ Value t274410 = G.LEVELS3_4009; element(t274410, get(G.S36_5584, NM(422), SITE(182208))); }), NM(64), SITE(182209))) : TX(18871)), TX(4841), (truthy(({ const Value t274411 = call(G.flatWay_5789, undefined, nullptr, uint32_t(0)); !truthy(t274411) ? t274411 : Value(!truthy(get(G.S36_5584, NM(1784), SITE(182210)))); })) ? glue({TX(18872), (truthy(G.sure2_5823) ? TX(18873) : TX(18874)), TX(4841)}) : TX(2)), TX(18875), (truthy(({ const Value t274412 = get(G.S36_5584, NM(1784), SITE(182211)); truthy(t274412) ? t274412 : call(G.flatWay_5789, undefined, nullptr, uint32_t(0)); })) ? TX(2) : glue({TX(18876), (truthy(G.sure2_5823) ? TX(18877) : TX(18874)), TX(4841)})), TX(2694)}));
}
// function 174423
Value w21233(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_107942 = c.fn->held_()[0]; const Value code_107941 = c.fn->held_()[1];  Value a2_107944 = c[0]; 
return ({ const bool t274634 = !equal(a2_107944, G.asking_5798); !t274634 ? Value(t274634) : ({ const Value t274632 = ({ const Value t274631[] = {element(m3_107942, a2_107944)}; call(G.codes_4551, undefined, t274631, uint32_t(1)); }); ({ const Value t274633[] = {code_107941}; invoke(t274632, NM(277), SITE(182385), t274633, uint32_t(1)); }); }); });
}
// aid 174735
Value w21261(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107967 = c[0]; 
return ({ const Value t274677[] = {a2_107967}; call(G.helped_5634, undefined, t274677, uint32_t(1)); });
}
// newDriver 174844
Value w21297(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6023();
(void)({ const Value t274761 = G.drivers_4341; ({ const Value t274762[] = {TX(2)}; invoke(t274761, NM(232), SITE(182526), t274762, uint32_t(1)); }); });
(void)({ const Value t274763 = G.store4_4339; ({ const Value t274764[] = {TX(18906), Value(1.0)}; invoke(t274763, NM(179), SITE(182527), t274764, uint32_t(2)); }); });
(void)({ const Value t274765 = global(NM(2582), SITE(182528)); invoke(t274765, NM(4049), SITE(182529), nullptr, uint32_t(0)); });
return undefined;
}
// function 174984
Value w21334(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5706, undefined, nullptr, uint32_t(0));
}
// function 175003
Value w21345(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274908[] = {G.againT_5849}; call(global(NM(1214), SITE(182624)), undefined, t274908, uint32_t(1)); });
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f50, "townfolk.js:64 strider"},
{(const void*)f53, "townfolk.js:65 poly2"},
{(const void*)w101, "leafwork.js:41 function"},
{(const void*)w200, "germanyview.js:108 function"},
{(const void*)f226, "germanydom.js:38 modern"},
{(const void*)f258, "window.js:9 ink"},
{(const void*)f400, "road.js:51 owner"},
{(const void*)f412, "road.js:179 tops2"}, {(const void*)w412, "road.js:179 tops2"},
{(const void*)f503, "roadsolid.js:20 bodies"},
{(const void*)f718, "wildkin.js:55 part"},
{(const void*)f745, "nature.js:19 tameLeaves"},
{(const void*)w780, "stationroom.js:83 function"},
{(const void*)f850, "restplace.js:34 r"}, {(const void*)w850, "restplace.js:34 r"},
{(const void*)w935, "stationlocal.js:69 function"},
{(const void*)g1069, "stationlocal.js:152 moonhop"}, {(const void*)w1069, "stationlocal.js:152 moonhop"},
{(const void*)w1186, "stationwild.js:54 function"},
{(const void*)g1229, "stationwild.js:63 function"}, {(const void*)w1229, "stationwild.js:63 function"},
{(const void*)w1279, "stationrest.js:58 function"},
{(const void*)g1315, "stationrest.js:73 function"}, {(const void*)w1315, "stationrest.js:73 function"},
{(const void*)w1361, "stationmoonrest.js:40 function"},
{(const void*)w1579, "carart.js:1204 function"},
{(const void*)f1652, "carart.js:1384 sweep"},
{(const void*)w1678, "carart.js:1432 function"},
{(const void*)w1776, "shopwrecks.js:31 function"},
{(const void*)f1838, "roadpaint.js:16 near13"}, {(const void*)w1838, "roadpaint.js:16 near13"},
{(const void*)w1907, "roadpaint.js:81 function"},
{(const void*)f1914, "roadpaint.js:83 wall4"}, {(const void*)w1914, "roadpaint.js:83 wall4"},
{(const void*)f1940, "light.js:109 mean"},
{(const void*)f1977, "roadview.js:214 tan"}, {(const void*)w1977, "roadview.js:214 tan"},
{(const void*)f2017, "roadview.js:361 rivers"},
{(const void*)f2125, "roadview.js:586 zf"}, {(const void*)w2125, "roadview.js:586 zf"},
{(const void*)f2141, "roadview.js:604 outdoors"},
{(const void*)f2301, "roadview.js:549 land_2"},
{(const void*)f2390, "alpsland.js:78 P14"},
{(const void*)w2425, "nevadaview.js:125 function"},
{(const void*)f2469, "nevadaland.js:55 mirror4"},
{(const void*)w2511, "nevadaland.js:131 function"},
{(const void*)f2571, "nevadacity.js:148 halo3"},
{(const void*)f2574, "nevadacity.js:153 on13"},
{(const void*)f2641, "africaview.js:106 water2"},
{(const void*)w2667, "stalls.js:27 function"},
{(const void*)w2869, "africaplaces.js:99 function"},
{(const void*)w2935, "floridaview.js:332 function"},
{(const void*)w2940, "floridaview.js:342 function"},
{(const void*)f2991, "floridacity.js:28 r"},
{(const void*)f3027, "moontown.js:136 scene"},
{(const void*)w3097, "mooncity.js:107 function"},
{(const void*)w3228, "mooncity.js:247 span"},
{(const void*)w3293, "moonlockview.js:107 function"},
{(const void*)w3311, "mooncars.js:31 function"},
{(const void*)f3328, "dreamview.js:30 at14"},
{(const void*)f3384, "japankit.js:140 paddies2"},
{(const void*)w3490, "japantokyo.js:164 function"},
{(const void*)w3565, "japantowns.js:40 function"},
{(const void*)f3603, "japansights.js:85 bigferry"}, {(const void*)w3603, "japansights.js:85 bigferry"},
{(const void*)w3758, "borewall.js:45 function"},
{(const void*)f3795, "bridges.js:43 W8"},
{(const void*)w3833, "sites.js:315 function"},
{(const void*)w4177, "meet.js:42 function"},
{(const void*)f4234, "lines.js:7 Y"},
{(const void*)w4369, "solid.js:10 function"},
{(const void*)w4376, "solid.js:18 function"},
{(const void*)f4383, "solid.js:22 plain8"},
{(const void*)w4396, "solid.js:37 function"},
{(const void*)f4408, "solid.js:47 soft9"},
{(const void*)w4546, "solid.js:151 function"},
{(const void*)f4607, "traffic.js:519 stripes22"},
{(const void*)f4625, "tells.js:9 burn"},
{(const void*)w4888, "builder.js:45 begin"},
{(const void*)f4938, "story.js:564 week2"}, {(const void*)w4938, "story.js:564 week2"},
{(const void*)w5021, "career.js:363 phorn"},
{(const void*)w5037, "career.js:413 function"},
{(const void*)w5173, "career.js:900 function"},
{(const void*)w5176, "career.js:905 function"},
{(const void*)w5289, "shoprudy.js:48 function"},
{(const void*)w5365, "shopollie.js:55 function"},
{(const void*)w5384, "shopollie.js:69 function"},
{(const void*)f5410, "shopollie.js:128 extras"}, {(const void*)w5410, "shopollie.js:128 extras"},
{(const void*)w5513, "shophome.js:63 function"},
{(const void*)f5555, "shopshed.js:11 X"},
{(const void*)w5700, "shopshed.js:272 function"},
{(const void*)w5703, "shopshed.js:272 function"},
{(const void*)w5725, "shopshed.js:296 function"},
{(const void*)w5742, "shoppaint.js:31 at"},
{(const void*)w5792, "shopacts.js:56 function"},
{(const void*)w5805, "shopacts.js:73 at"},
{(const void*)f5883, "shopdeal.js:25 worn3"},
{(const void*)w5969, "shopbig.js:74 function"},
{(const void*)w6351, "dials2.js:240 live"},
{(const void*)w6407, "dials2.js:376 function"},
{(const void*)w6425, "dials2.js:414 function"},
{(const void*)w6536, "dials.js:151 water"},
{(const void*)f6603, "dials.js:317 rnd5"},
{(const void*)w6659, "dials.js:411 function"},
{(const void*)w6707, "dials.js:459 live"},
{(const void*)w6729, "dials.js:527 function"},
{(const void*)w6963, "noise.js:8 function"},
{(const void*)w7050, "trains.js:15 gateAt"},
{(const void*)w7135, "water.js:66 shores"},
{(const void*)w7269, "germanydom.js:63 dom"},
{(const void*)w7305, "alpsview.js:41 refuge"},
{(const void*)w7388, "alpsview.js:156 cairn"},
{(const void*)w7431, "germanysights.js:77 hopbarn"},
{(const void*)w7461, "germanysights.js:123 spa"},
{(const void*)w7780, "roadfast.js:15 step"},
{(const void*)w7789, "roadfast.js:34 beside"},
{(const void*)w7881, "roadroom.js:10 slide"},
{(const void*)w7977, "traffic.js:14 slimmer"},
{(const void*)w7978, "traffic.js:17 constructor"},
{(const void*)w8065, "figure.js:34 bend"},
{(const void*)w8105, "figure.js:75 aim"},
{(const void*)w8118, "figure.js:88 spray"},
{(const void*)w8217, "roadbeasts.js:28 ready2"},
{(const void*)w8275, "roadside.js:95 function"},
{(const void*)w8292, "roadyard.js:51 opens"},
{(const void*)w8295, "roadyard.js:60 step"},
{(const void*)w8417, "restplace.js:30 function"},
{(const void*)w8436, "stationlocal.js:23 busker"},
{(const void*)g8517, "stationplays.js:92 function"}, {(const void*)w8517, "stationplays.js:92 function"},
{(const void*)g8532, "stationplays.js:101 function"}, {(const void*)w8532, "stationplays.js:101 function"},
{(const void*)g8556, "stationplays.js:112 function"}, {(const void*)w8556, "stationplays.js:112 function"},
{(const void*)w8568, "stationplays.js:121 function"},
{(const void*)w8667, "stationlife.js:144 table"},
{(const void*)w8768, "stationlife.js:256 covered"},
{(const void*)w8833, "roadsky.js:51 function"},
{(const void*)w8839, "roadsky.js:74 biplane"},
{(const void*)w8870, "roadherd.js:47 function"},
{(const void*)w8885, "carlines.js:69 at"},
{(const void*)w8899, "bodylight.js:11 blur"},
{(const void*)w8962, "carart.js:1284 PEAK"},
{(const void*)w9078, "shopthings.js:1 plant"},
{(const void*)w9087, "shopthings.js:1 torquecase"},
{(const void*)w9164, "roadage.js:120 function"},
{(const void*)w9195, "cloudpaint.js:6 S5"},
{(const void*)w9280, "clouds.js:130 make6"},
{(const void*)w9290, "clouds.js:160 ink"},
{(const void*)w9398, "wild.js:120 function"},
{(const void*)w9427, "weatherview.js:30 W"},
{(const void*)w9439, "weatherview.js:61 glass"},
{(const void*)w9457, "weatherview.js:89 puddles"},
{(const void*)w9506, "shopthings.js:33 g"},
{(const void*)w9635, "shopwrecks.js:102 function"},
{(const void*)w9683, "roadpaint.js:13 piece"},
{(const void*)w9875, "alpsvillage.js:6 at3"},
{(const void*)w9917, "alpsvillage.js:75 function"},
{(const void*)w10000, "alpsregions.js:41 function"},
{(const void*)w10045, "alpslittles.js:66 kerbstones"},
{(const void*)w10054, "alpslittles.js:81 snowbar"},
{(const void*)w10162, "nevadaview.js:209 trailers"},
{(const void*)w10285, "nevadaland.js:31 aspen"},
{(const void*)w10286, "nevadaland.js:31 jeffrey"},
{(const void*)w10514, "nevadasights.js:159 grainbins"},
{(const void*)w10586, "nevadalittles.js:86 mascots"},
{(const void*)w10618, "nevadalittles.js:124 kayaks"},
{(const void*)w10662, "nevadalittles.js:173 balestack"},
{(const void*)w10781, "africaplants.js:21 banana"},
{(const void*)w10838, "africalittles.js:15 shirtOf"},
{(const void*)w10880, "africalittles.js:47 cheetah"},
{(const void*)w10881, "africalittles.js:48 leopard"},
{(const void*)w10885, "africalittles.js:52 meerkats"},
{(const void*)w10960, "africaview.js:26 function"},
{(const void*)f11035, "africaview.js:164 mat5"},
{(const void*)w11091, "africamarket.js:23 hens"},
{(const void*)w11140, "asiaview.js:9 function"},
{(const void*)f11383, "asiaplaces.js:203 at14"},
{(const void*)w11430, "africaplaces.js:11 function"},
{(const void*)w11438, "africaplaces.js:24 function"},
{(const void*)w11444, "africaplaces.js:94 lot"},
{(const void*)w11630, "asiabazaar.js:19 function"},
{(const void*)w11744, "floridaview.js:17 tint"},
{(const void*)f11780, "floridaview.js:138 col"},
{(const void*)f11795, "floridaview.js:158 rocket2"},
{(const void*)w11944, "floridaplaces.js:29 function"},
{(const void*)w11968, "floridaplaces.js:154 newstower"},
{(const void*)w11995, "floridaplaces.js:181 dunewalk"},
{(const void*)w12058, "floridaplaces.js:238 function"},
{(const void*)w12127, "floridacity.js:25 field"},
{(const void*)w12217, "moonlock.js:25 roomAt"},
{(const void*)w12219, "moonlock.js:28 function"},
{(const void*)w12225, "moonlock.js:37 reach4"},
{(const void*)w12230, "moonplace.js:14 function"},
{(const void*)w12248, "moonplace.js:46 levelled"},
{(const void*)w12391, "moontown.js:117 sketch"},
{(const void*)w12427, "mooncity.js:76 balconies"},
{(const void*)w12450, "mooncity.js:127 a"},
{(const void*)w12509, "moonlockview.js:62 function"},
{(const void*)w12528, "moonlockview.js:125 bystander"},
{(const void*)w12563, "moonstation.js:16 vine"},
{(const void*)w12727, "japankit.js:73 torii"},
{(const void*)w12838, "japansights.js:8 crowd"},
{(const void*)w12972, "japanlittles.js:57 honestystall"},
{(const void*)w13198, "stamps.js:56 function"},
{(const void*)w13211, "coarse.js:70 HOME2"},
{(const void*)w13230, "rails.js:19 function"},
{(const void*)w13338, "sites.js:78 ball"},
{(const void*)w13350, "sites.js:100 scaffold"},
{(const void*)f13379, "sites.js:138 cane2"},
{(const void*)w13422, "sites.js:213 build"},
{(const void*)w13479, "backs.js:9 africa"},
{(const void*)w13531, "moon.js:26 function"},
{(const void*)w13595, "moon.js:91 function"},
{(const void*)f13788, "moon.js:238 here3"},
{(const void*)w13822, "form3.js:100 function"},
{(const void*)w13930, "skyline.js:10 function"},
{(const void*)w13952, "scene.js:37 left"},
{(const void*)f13956, "scene.js:41 a2"},
{(const void*)w13972, "scene.js:66 rowAt"},
{(const void*)w14003, "scene.js:105 function"},
{(const void*)w14005, "scene.js:107 function"},
{(const void*)w14041, "scene.js:124 function"},
{(const void*)f14072, "scene.js:152 U2"},
{(const void*)w14101, "scene.js:179 function"},
{(const void*)w14114, "scene.js:188 P14"},
{(const void*)w14167, "scene.js:250 function"},
{(const void*)w14168, "scene.js:250 function"},
{(const void*)w14350, "traffic.js:96 back"},
{(const void*)w14461, "traffic.js:290 nose"},
{(const void*)w14514, "traffic.js:402 nose"},
{(const void*)w14557, "traffic.js:469 face"},
{(const void*)w14578, "traffic.js:500 nose"},
{(const void*)w14587, "traffic.js:510 function"},
{(const void*)w14652, "traffic.js:632 function"},
{(const void*)w14675, "traffic.js:658 back"},
{(const void*)w14702, "eight.js:4 function"},
{(const void*)w14730, "eight.js:224 rear"},
{(const void*)f14762, "eight.js:577 knob2"},
{(const void*)w14765, "eight.js:606 front"},
{(const void*)w14787, "young.js:12 function"},
{(const void*)w14841, "young.js:362 bonnet"},
{(const void*)w14889, "young.js:761 draw"},
{(const void*)w14913, "street.js:145 bonnet"},
{(const void*)w14962, "icons.js:4 hull5"},
{(const void*)w15116, "cars2.js:163 function"},
{(const void*)f15232, "hoods.js:87 at0"},
{(const void*)w15245, "hoods.js:101 draw"},
{(const void*)w15356, "mirror.js:21 function"},
{(const void*)f15480, "sunmap.js:22 at14"},
{(const void*)w15522, "fall.js:14 function"},
{(const void*)w15527, "fall.js:33 ball"},
{(const void*)w15534, "rear.js:6 slim3"},
{(const void*)w15537, "rear.js:13 function"},
{(const void*)w15577, "view.js:25 trail"},
{(const void*)w15776, "cars2.js:2 speaker4"},
{(const void*)w15787, "cars2.js:57 door"},
{(const void*)w15807, "cab.js:26 worn"},
{(const void*)w15915, "scene.js:143 heads"},
{(const void*)w15954, "scene.js:275 setCar"},
{(const void*)w15969, "scene.js:334 crashStep"},
{(const void*)w16161, "strip.js:16 skip"},
{(const void*)w16268, "garage.js:46 function"},
{(const void*)w16416, "surroundlife.js:6 lim3"},
{(const void*)w16512, "surroundlife.js:103 function"},
{(const void*)w16538, "surroundlife.js:131 function"},
{(const void*)w16574, "surroundlife.js:169 function"},
{(const void*)w16575, "surroundlife.js:170 function"},
{(const void*)w16603, "surroundlife.js:199 function"},
{(const void*)w16635, "surroundlife.js:210 function"},
{(const void*)w16657, "surround.js:46 function"},
{(const void*)w16658, "surround.js:47 function"},
{(const void*)w16705, "surround.js:96 function"},
{(const void*)w16744, "surround.js:137 function"},
{(const void*)w16745, "surround.js:138 function"},
{(const void*)w16793, "surround.js:178 between"},
{(const void*)w16951, "station.js:175 eddies"},
{(const void*)w17111, "announcer.js:117 function"},
{(const void*)f17233, "venue.js:76 PX"}, {(const void*)w17233, "venue.js:76 PX"},
{(const void*)w17248, "venue.js:107 function"},
{(const void*)w17280, "venue.js:140 function"},
{(const void*)w17394, "tour.js:65 function"},
{(const void*)w17524, "pad.js:49 function"},
{(const void*)w17540, "rumble.js:17 beat3"},
{(const void*)w17568, "story.js:46 lines"},
{(const void*)w17609, "story.js:124 none"},
{(const void*)w17622, "story.js:148 then"},
{(const void*)w17685, "story.js:264 tease"},
{(const void*)w17743, "story.js:359 ask"},
{(const void*)w17744, "story.js:360 then"},
{(const void*)w17817, "story.js:490 function"},
{(const void*)w17893, "career.js:192 known2"},
{(const void*)w17995, "career.js:407 function"},
{(const void*)w18007, "career.js:458 few"},
{(const void*)w18151, "career.js:583 set"},
{(const void*)w18162, "career.js:593 nosponsor"},
{(const void*)w18294, "career.js:967 function"},
{(const void*)w18332, "career.js:1007 season"},
{(const void*)w18361, "career.js:1018 function"},
{(const void*)w18493, "shoprudy.js:1 HIGH"},
{(const void*)w18510, "shoprudy.js:61 function"},
{(const void*)w18514, "shoprudy.js:62 function"},
{(const void*)w18534, "shoprudy.js:70 function"},
{(const void*)w18541, "shoprudy.js:72 function"},
{(const void*)w18546, "shoprudy.js:76 pumping"},
{(const void*)w18593, "shopmarta.js:40 function"},
{(const void*)w18615, "shopway.js:21 constructor"},
{(const void*)w18640, "shopollie.js:1 fits"},
{(const void*)w18890, "shopdrive.js:64 function"},
{(const void*)w18911, "shophome.js:8 function"},
{(const void*)w18923, "shophome.js:28 function"},
{(const void*)w18949, "shophome.js:85 inside10"},
{(const void*)w19014, "shophome.js:135 function"},
{(const void*)w19095, "shopshed.js:80 key"},
{(const void*)w19145, "shopshed.js:150 lying4"},
{(const void*)w19186, "shopacts.js:43 side6"},
{(const void*)w19215, "shoplife.js:20 function"},
{(const void*)w19225, "shoplife.js:21 function"},
{(const void*)w19231, "shoplife.js:23 function"},
{(const void*)w19232, "shoplife.js:23 function"},
{(const void*)w19394, "shopsound.js:33 function"},
{(const void*)w19509, "shop.js:107 function"},
{(const void*)w19540, "shopview.js:24 put"},
{(const void*)w19590, "shopdeal.js:48 back"},
{(const void*)w19664, "shopfilm.js:35 constructor"},
{(const void*)f19901, "firstevening.js:190 at14"},
{(const void*)w20011, "lastweek.js:92 function"},
{(const void*)w20105, "weekcard.js:119 back"},
{(const void*)w20205, "weekcard.js:182 function"},
{(const void*)w20282, "storyart.js:47 room6"},
{(const void*)w20309, "storyart.js:71 strip3"},
{(const void*)w20328, "storyart.js:90 function"},
{(const void*)w20374, "storyart.js:110 back"},
{(const void*)w20499, "storyart.js:179 function"},
{(const void*)w20675, "storyart.js:267 function"},
{(const void*)w20761, "careerview.js:112 function"},
{(const void*)w20764, "careerview.js:119 function"},
{(const void*)w20773, "careerview.js:137 purse"},
{(const void*)w20997, "main.js:222 function"},
{(const void*)w21080, "main.js:297 phase"},
{(const void*)w21146, "main.js:361 driver"},
{(const void*)w21162, "main.js:373 function"},
{(const void*)w21214, "main.js:412 race"},
{(const void*)w21226, "main.js:414 footer"},
{(const void*)w21233, "main.js:425 function"},
{(const void*)w21261, "main.js:465 aid"},
{(const void*)w21297, "main.js:479 newDriver"},
{(const void*)w21334, "main.js:501 function"},
{(const void*)w21345, "main.js:502 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
