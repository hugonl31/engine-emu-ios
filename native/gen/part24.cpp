#include "game.hpp"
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
// function 10150
Value w102(const Call& c) { (void)c;     Value q2_7776 = c[0]; 
return Value((truthy(q2_7776) ? ({ Value t1012 = element(q2_7776, 1.0); (num(t1012) - num(element(q2_7776, 0.0))); }) : 1.0));
}
// function 11544
Value w189(const Call& c) { (void)c;   const Value c2_8402 = c.fn->held_()[0];  Value p_8487 = c[0]; Value i_8488 = c[1]; 
return ({ const Value t2275 = c2_8402; const Value t2276 = element(t2275, (truthy(i_8488) ? TX(102) : TX(103))); ({ const Value t2277[] = {element(p_8487, 2.0), element(p_8487, 3.0)}; call(t2276, t2275, t2277, uint32_t(2)); }); });
}
// at14 11634
double f192(double b_8544, double H6_8529, double rise_8530, Value w_8526) { 
return ((b_8544 <= H6_8529) ? 0.0 : ((((b_8544 - H6_8529) / rise_8530) * num(w_8526)) / 2.0));
}
// sun 16859
Value f274(Value q2_9221, Value K_9193, Value dim12_9206, Value css12_9199, Value mixc16_9200, Value o_9197, Value L3_9201) { 
return (less(get(K_9193, NM(332), SITE(2443)), Value(0.3), 1) ? f273(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201) : ({ const Value t3861[] = {({ const Value t3862[] = {({ const Value t3863 = K_9193; ({ const Value t3864[] = {get(o_9197, NM(108), SITE(2438)), ({ const Value t3865 = L3_9201; ({ const Value t3866[] = {q2_9221}; invoke(t3865, NM(377), SITE(2439), t3866, uint32_t(1)); }); })}; invoke(t3863, NM(284), SITE(2440), t3864, uint32_t(2)); }); }), get(L3_9201, NM(78), SITE(2441)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9201, NM(263), SITE(2442)))))))}; call(mixc16_9200, undefined, t3862, uint32_t(3)); })}; call(css12_9199, undefined, t3861, uint32_t(1)); }));
}
// function 19089
Value w313(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9492 = c.fn->held_()[0]; const Value floor9_9504 = c.fn->held_()[1]; Box* trend_9503 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_9489 = c.fn->held_()[3]; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_9487 = c.fn->held_()[5];  Value x2_9573 = c[0]; Value i_9574 = c[1]; 
double w_9575 = ({ double t4779 = ({ Value t4778 = ({ const Value t4776[] = {x2_9573, Value(0.0), Value(2500.0)}; call(G.ease_223, undefined, t4776, uint32_t(3)); }); (num(t4778) * num(({ const Value t4777[] = {Value((num(L3_9492) - num(x2_9573))), Value(0.0), Value(2500.0)}; call(G.ease_223, undefined, t4777, uint32_t(3)); }))); }); (t4779 * num(f311(x2_9573, seed2_9420, id_9487))); });
return Value(Jmax(num(floor9_9504), num(({ Value t4786 = ({ const Value t4780[] = {x2_9573}; call(trend_9503->v, undefined, t4780, uint32_t(1)); }); add(t4786, Value((w_9575 * ({ double t4785 = ({ Value t4782 = get(R3_9489, NM(474), SITE(2999)); (num(t4782) * num(({ const Value t4781[] = {seed2_9420->v, add(Value(300.0), id_9487), Value(((num(x2_9573) / num(get(R3_9489, NM(70), SITE(3000)))) * 2.0))}; call(G.noise_225, undefined, t4781, uint32_t(3)); }))); }); (t4785 + ({ Value t4784 = get(R3_9489, NM(475), SITE(3001)); (num(t4784) * ((num(({ const Value t4783[] = {seed2_9420->v, Value(52.0), id_9487, i_9574}; call(G.hash_224, undefined, t4783, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// area5 25162
Value f538(Value p_10900, Value col_10901, Value ink_10902, Value c2_10809, bool big3_10822, Value line8_10819, double w_10816, Value got_10836) { if (missing(ink_10902)) ink_10902 = Value(true); 
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7362 = c2_10809; invoke(t7362, NM(159), SITE(5005), nullptr, uint32_t(0)); });
(void)({ const Value t7363 = p_10900; ({ const Value t7364[] = {Value(function(w539, "", 2, {c2_10809}, 2))}; invoke(t7363, NM(21), SITE(5006), t7364, uint32_t(1)); }); });
(void)({ const Value t7365 = c2_10809; invoke(t7365, NM(164), SITE(5007), nullptr, uint32_t(0)); });
(void)({ const Value t7366 = col_10901; set(c2_10809, NM(25), t7366, SITE(5008)); t7366; });
(void)({ const Value t7367 = c2_10809; invoke(t7367, NM(161), SITE(5009), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7368 = ink_10902; !truthy(t7368) ? t7368 : Value(big3_10822); }))) {
{
(void)({ const Value t7369 = line8_10819; set(c2_10809, NM(158), t7369, SITE(5010)); t7369; });
(void)({ const double t7370 = (0.8 * w_10816); set(c2_10809, NM(162), Value(t7370), SITE(5011)); t7370; });
(void)({ const Value t7371 = c2_10809; invoke(t7371, NM(163), SITE(5012), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w538(const Call& c) { (void)c; const Value c2_10809 = c.fn->held_()[0]; const bool big3_10822 = truthy(c.fn->held_()[1]); const Value line8_10819 = c.fn->held_()[2]; const double w_10816 = num(c.fn->held_()[3]); const Value got_10836 = c.fn->held_()[4]; return Value(f538(c[0], c[1], c[2], c2_10809, big3_10822, line8_10819, w_10816, got_10836)); }
// run9 28477
Value f732(double off3_11845, double a2_11846, double b_11847, double x02_11848, double x12_11849, double lift6_11850, double f3_11824, double big3_11825) { Globals& G = *now_; 
double u_11851 = Jmod((Jmod((f3_11824 - off3_11845), 1.0) + 1.0), 1.0);
if (((u_11851 >= a2_11846) && (u_11851 < b_11847))) {
return listed({Value((num(({ const Value t11390[] = {Value(x02_11848), Value(x12_11849), Value(((u_11851 - a2_11846) / (b_11847 - a2_11846)))}; call(G.mix3_221, undefined, t11390, uint32_t(3)); })) * big3_11825)), Value(0.0), Value(((u_11851 - a2_11846) / (b_11847 - a2_11846)))});
}
double v_11852 = (((u_11851 < a2_11846) ? ((u_11851 + 1.0) - b_11847) : (u_11851 - b_11847)) / ((1.0 - b_11847) + a2_11846)); double e_11853 = ((v_11852 * v_11852) * (3.0 - (2.0 * v_11852)));
return listed({Value((num(({ const Value t11391[] = {Value(x12_11849), Value(x02_11848), Value(e_11853)}; call(G.mix3_221, undefined, t11391, uint32_t(3)); })) * big3_11825)), Value(((lift6_11850 * num(({ const Value t11392[] = {Value((v_11852 * num(G.PI5_923)))}; call(G.sin4_918, undefined, t11392, uint32_t(1)); }))) * big3_11825)), Value((1.0 - v_11852))});
}
// side7 29559
Value f762(double s3_12131, Value R3_12111, Value D9_12115) { Globals& G = *now_; 
Value e_12132 = Value(0.0);
for (Walk t12099(get(R3_12111, NM(269), SITE(7776))); t12099.next();) { const Value t12100 = listOf(t12099.now()); Value x2_12133 = element(t12100, 0.0); Value w_12134 = element(t12100, 2.0);
if (((s3_12131 < 0.0) ? less(x2_12133, D9_12115, 0) : less(add(x2_12133, w_12134), D9_12115, 1))) {
(void)(e_12132 = ({ const Value t12101[] = {e_12132, Value(((s3_12131 < 0.0) ? (num(D9_12115) - num(x2_12133)) : (num(add(x2_12133, w_12134)) - num(D9_12115))))}; call(G.max6_1041, undefined, t12101, uint32_t(2)); }));
}
}
return e_12132;
}
// function 29871
Value w776(const Call& c) { (void)c;     Value v_12220 = c[0]; 
return Value((num(v_12220) * 0.8));
}
// function 29890
Value w784(const Call& c) { Globals& G = *now_; (void)c;   const double light4_12238 = num(c.fn->held_()[0]);  Value v_12242 = c[0]; 
return ({ const Value t12594[] = {Value(255.0), Value((num(v_12242) * light4_12238))}; call(G.min6_1040, undefined, t12594, uint32_t(2)); });
}
// text 30222
Value w819(const Call& c) { (void)c; Value self = c.self;  const Value K_12404 = c.fn->held_()[0]; const double m3_12420 = num(c.fn->held_()[1]); const Value c2_12408 = c.fn->held_()[2];  Value t_12452 = c[0]; Value x_12453 = c[1]; Value y_12454 = c[2]; Value h4_12455 = c[3]; Value col_12456 = c[4]; Value t12856 = c[5]; if (t12856.undef()) t12856 = Value(600.0); Value w_12457 = t12856; Value t12857 = c[6]; if (t12857.undef()) t12857 = TX(12); Value al_12458 = t12857; 
(void)({ const Value t12860 = ({ const Value t12858 = K_12404; ({ const Value t12859[] = {Value(Jmax(7.0, (num(h4_12455) * m3_12420))), w_12457}; invoke(t12858, NM(283), SITE(8232), t12859, uint32_t(2)); }); }); set(c2_12408, NM(24), t12860, SITE(8233)); t12860; });
(void)({ const Value t12861 = al_12458; set(c2_12408, NM(28), t12861, SITE(8234)); t12861; });
(void)({ const Value t12862 = col_12456; set(c2_12408, NM(25), t12862, SITE(8235)); t12862; });
(void)({ const Value t12863 = c2_12408; ({ const Value t12864[] = {t_12452, ({ const Value t12865 = self; ({ const Value t12866[] = {x_12453}; invoke(t12865, NM(83), SITE(8236), t12866, uint32_t(1)); }); }), ({ const Value t12867 = self; ({ const Value t12868[] = {y_12454, x_12453}; invoke(t12867, NM(241), SITE(8237), t12868, uint32_t(2)); }); })}; invoke(t12863, NM(29), SITE(8238), t12864, uint32_t(3)); }); });
(void)({ const Value t12869 = TX(12); set(c2_12408, NM(28), t12869, SITE(8239)); t12869; });
return undefined;
}
// function 30942
Value w855(const Call& c) { (void)c;   const Value draw4_12651 = c.fn->held_()[0];  Value K2_12656 = c[0]; Value B13_12657 = c[1]; 
return ({ const Value t13303[] = {K2_12656, B13_12657}; call(draw4_12651, undefined, t13303, uint32_t(2)); });
}
// function 30946
Value w858(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value warm15_12638 = c.fn->held_()[2]; const Value i_12621 = c.fn->held_()[3];  Value K2_12660 = c[0]; Value B12_12661 = c[1]; 
return ({ const Value t13308 = ({ const Value t13307 = get(look7_12632, NM(444), SITE(8567)); truthy(t13307) ? t13307 : G.house_6049; }); ({ const Value t13309[] = {K2_12660, B12_12661, look7_12632, P14_12633, warm15_12638, i_12621, G.WC_1083}; call(t13308, undefined, t13309, uint32_t(7)); }); });
}
// function 30952
Value w863(const Call& c) { (void)c;   const Value P14_12633 = c.fn->held_()[0]; const Value css12_12624 = c.fn->held_()[1]; const Value mixc16_12625 = c.fn->held_()[2]; const Value n3_12635 = c.fn->held_()[3]; const Value c2_12622 = c.fn->held_()[4]; const Value look7_12632 = c.fn->held_()[5]; const Value K_12620 = c.fn->held_()[6]; const Value box10_12630 = c.fn->held_()[7]; const Value out10_12631 = c.fn->held_()[8];  Value x_12670 = c[0]; Value q2_12671 = c[1]; 
return ({ double t13326 = (num(x_12670) - 1.0); Value t13327 = add(x_12670, Value(1.0)); f851(24.55, t13326, t13327, Value(function(w864, "", 1, {x_12670, P14_12633, q2_12671, css12_12624, mixc16_12625, n3_12635, c2_12622, look7_12632, K_12620}, 2)), box10_12630, out10_12631, c2_12622); });
}
// function 31706
Value w949(const Call& c) { (void)c;   const Value S37_12959 = c.fn->held_()[0];  Value a2_12967 = c[0]; Value i_12968 = c[1]; 
return ({ const Value t14585 = a2_12967; ({ const Value t14586[] = {add(Value((num(get(S37_12959, NM(7), SITE(9269))) - 1.0)), i_12968), get(S37_12959, NM(108), SITE(9270))}; invoke(t14585, NM(918), SITE(9271), t14586, uint32_t(2)); }); });
}
// function 32086
static Sleeper g1009(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13086 = c[0]; 
Value a2_13087 = ({ const Value t15348 = S37_13086; ({ const Value t15349[] = {TX(672), TX(12)}; invoke(t15348, NM(920), SITE(9807), t15349, uint32_t(2)); }); }); Value T4_13088 = ({ const Value t15350 = S37_13086; ({ const Value t15351[] = {listed({TX(1028)}), listed({TX(1029)}), listed({TX(1030)})}; invoke(t15350, NM(919), SITE(9808), t15351, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15352 = a2_13087; ({ const Value t15353[] = {get(S37_13086, NM(7), SITE(9809)), get(S37_13086, NM(108), SITE(9810))}; invoke(t15352, NM(918), SITE(9811), t15353, uint32_t(2)); }); })});
Value c2_13089 = ({ const Value t15354 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15355[] = {Value(function(w1010, "", 1, {S37_13086}, 2))}; invoke(t15354, NM(16), SITE(9812), t15355, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15356 = a2_13087; ({ const Value t15357[] = {TX(180), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t15356, NM(922), SITE(9813), t15357, uint32_t(3)); }); })});
(void)({ const Value t15358 = S37_13086; ({ const Value t15359[] = {TX(1031), Value((-14.0)), element(c2_13089, 1.0)}; invoke(t15358, NM(902), SITE(9814), t15359, uint32_t(3)); }); });
Value l_13090 = ({ const Value t15360 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15361[] = {Value(function(w1011, "", 1, {S37_13086, T4_13088}, 2))}; invoke(t15360, NM(16), SITE(9815), t15361, uint32_t(1)); }); });
(void)({ const double t15362 = 1.0; set(element(c2_13089, 2.0), NM(945), Value(t15362), SITE(9816)); t15362; });
(void)({ const double t15363 = 0.0; set(element(c2_13089, 2.0), NM(635), Value(t15363), SITE(9817)); t15363; });
(void)({ const Value t15364 = element(c2_13089, 2.0); const Value t15366 = get(t15364, NM(7), SITE(9818)); const Value t15367 = add(t15366, Value(0.9)); set(t15364, NM(7), t15367, SITE(9819)); t15367; });
(void)(co_await Each{({ const Value t15368 = S37_13086; ({ Arr* t15369 = array(2); t15369->push(({ const Value t15370 = a2_13087; ({ const Value t15371[] = {TX(926), Value(1.4)}; invoke(t15370, NM(922), SITE(9820), t15371, uint32_t(2)); }); })); spread(t15369, ({ const Value t15372 = l_13090; ({ const Value t15373[] = {Value(function(w1012, "", 2, {S37_13086}, 2))}; invoke(t15372, NM(16), SITE(9821), t15373, uint32_t(1)); }); })); const Value t15369r = invoke(t15368, NM(270), SITE(9822), t15369->a, uint32_t(t15369->n)); keep(t15369); t15369r; }); })});
for (Walk t15374(l_13090); t15374.next();) { Value h4_13095 = t15374.now();
{
(void)(co_await Each{({ const Value t15375 = a2_13087; ({ const Value t15376[] = {Value((num(get(h4_13095, NM(7), SITE(9823))) - 0.4)), get(S37_13086, NM(108), SITE(9824)), made(SHAPE(191), {Value(true)})}; invoke(t15375, NM(918), SITE(9825), t15376, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15377 = a2_13087; ({ const Value t15378[] = {TX(180), Value(0.8)}; invoke(t15377, NM(922), SITE(9826), t15378, uint32_t(2)); }); })});
if (truthy(({ const Value t15379 = S37_13086; ({ const Value t15380[] = {Value(0.6)}; invoke(t15379, NM(221), SITE(9827), t15380, uint32_t(1)); }); }))) {
{
(void)({ const Value t15381 = S37_13086; ({ const Value t15382[] = {TX(1031), Value((-16.0)), h4_13095}; invoke(t15381, NM(902), SITE(9828), t15382, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15383 = h4_13095; ({ const Value t15384[] = {({ Value t15387 = get(h4_13095, NM(7), SITE(9829)); add(t15387, ({ const Value t15385 = S37_13086; ({ const Value t15386[] = {Value((-2.0)), Value(2.0)}; invoke(t15385, NM(115), SITE(9830), t15386, uint32_t(2)); }); })); }), get(h4_13095, NM(108), SITE(9831)), made(SHAPE(181), {Value(3.0)})}; invoke(t15383, NM(918), SITE(9832), t15384, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15388 = a2_13087; ({ const Value t15389[] = {get(h4_13095, NM(7), SITE(9833)), get(S37_13086, NM(108), SITE(9834)), made(SHAPE(191), {Value(true)})}; invoke(t15388, NM(918), SITE(9835), t15389, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15390 = a2_13087; ({ const Value t15391[] = {TX(1032), Value(0.8)}; invoke(t15390, NM(922), SITE(9836), t15391, uint32_t(2)); }); })});
}
}
(void)({ const bool t15392 = true; set(h4_13095, NM(928), Value(t15392), SITE(9837)); t15392; });
}
}
(void)(co_await Each{({ const Value t15393 = a2_13087; ({ const Value t15394[] = {get(S37_13086, NM(7), SITE(9838)), get(S37_13086, NM(108), SITE(9839))}; invoke(t15393, NM(918), SITE(9840), t15394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15395 = a2_13087; ({ const Value t15396[] = {TX(682), Value(3.0)}; invoke(t15395, NM(922), SITE(9841), t15396, uint32_t(2)); }); })});
(void)({ const Value t15397 = c2_13089; ({ const Value t15398[] = {Value(function(w1013, "", 1, {}, 2))}; invoke(t15397, NM(21), SITE(9842), t15398, uint32_t(1)); }); });
(void)({ const Value t15399 = TX(928); set(a2_13087, NM(57), t15399, SITE(9843)); t15399; });
(void)({ const Value t15401 = ({ const Value t15400 = TX(929); set(a2_13087, NM(458), t15400, SITE(9844)); t15400; }); set(a2_13087, NM(113), t15401, SITE(9845)); t15401; });
(void)(co_await Each{({ const Value t15402 = a2_13087; ({ const Value t15403[] = {Value((-1.0)), made(SHAPE(204), {Value(true)})}; invoke(t15402, NM(924), SITE(9846), t15403, uint32_t(2)); }); })});
co_return undefined;
}
Value w1009(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1009(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32455
static Sleeper g1072(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13218 = c[0]; 
bool cold3_13219 = less(get(get(S37_13218, NM(939), SITE(10381)), NM(104), SITE(10382)), Value(14.0), 0); Value a2_13220 = ({ const Value t16178 = S37_13218; ({ const Value t16179[] = {({ const Value t16180 = S37_13218; ({ const Value t16181[] = {TX(912), TX(679), TX(689), TX(718), TX(671)}; invoke(t16180, NM(919), SITE(10383), t16181, uint32_t(5)); }); })}; invoke(t16178, NM(920), SITE(10384), t16179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16182 = a2_13220; ({ const Value t16183[] = {get(S37_13218, NM(7), SITE(10385)), get(S37_13218, NM(108), SITE(10386))}; invoke(t16182, NM(918), SITE(10387), t16183, uint32_t(2)); }); })});
(void)({ const Value t16184 = S37_13218; ({ const Value t16185[] = {TX(1055), Value((-19.0)), a2_13220, Value(0.9)}; invoke(t16184, NM(902), SITE(10388), t16185, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16186 = a2_13220; ({ const Value t16187[] = {TX(470), Value(1.8)}; invoke(t16186, NM(922), SITE(10389), t16187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16188 = a2_13220; ({ const Value t16189[] = {TX(180), Value(1.4)}; invoke(t16188, NM(922), SITE(10390), t16189, uint32_t(2)); }); })});
if (cold3_13219) {
(void)(co_await Each{({ const Value t16190 = a2_13220; ({ const Value t16191[] = {TX(919), ({ const Value t16192 = S37_13218; ({ const Value t16193[] = {Value(3.0), Value(5.0)}; invoke(t16192, NM(115), SITE(10391), t16193, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16190, NM(922), SITE(10392), t16191, uint32_t(3)); }); })});
}
(void)({ const Value t16194 = S37_13218; ({ const Value t16195[] = {TX(784), Value((-21.0)), a2_13220}; invoke(t16194, NM(902), SITE(10393), t16195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16196 = a2_13220; ({ const Value t16197[] = {TX(674), ({ const Value t16198 = S37_13218; ({ const Value t16199[] = {Value(8.0), Value(14.0)}; invoke(t16198, NM(115), SITE(10394), t16199, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16196, NM(922), SITE(10395), t16197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16200 = a2_13220; ({ const Value t16201[] = {TX(60), Value(3.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16200, NM(922), SITE(10396), t16201, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16202 = a2_13220; ({ const Value t16203[] = {Value(1.0)}; invoke(t16202, NM(924), SITE(10397), t16203, uint32_t(1)); }); })});
co_return undefined;
}
Value w1072(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1072(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32670
Value w1108(const Call& c) { (void)c;     Value a2_13294 = c[0]; 
return ({ const Value t16697 = a2_13294; ({ const Value t16698[] = {TX(790), Value(1.8), made(SHAPE(183), {Value(1.0)})}; invoke(t16697, NM(922), SITE(10683), t16698, uint32_t(3)); }); });
}
// function 32710
Value w1114(const Call& c) { (void)c;     Value b_13306 = c[0]; 
return Value(({ const double t16816 = (-1.0); set(b_13306, NM(114), Value(t16816), SITE(10755)); t16816; }));
}
// function 33022
Value w1148(const Call& c) { (void)c;   const Value S37_13391 = c.fn->held_()[0];  Value r_13396 = c[0]; Value i_13397 = c[1]; 
return ({ const Value t17504 = r_13396; ({ const Value t17505[] = {Value(({ double t17506 = (num(get(S37_13391, NM(7), SITE(11247))) - 0.3); (t17506 - (num(i_13397) * 0.5)); })), Value((num(get(S37_13391, NM(108), SITE(11248))) - 0.06)), made(SHAPE(181), {Value(1.0)})}; invoke(t17504, NM(918), SITE(11249), t17505, uint32_t(3)); }); });
}
// function 33736
static Sleeper g1225(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13559 = c.fn->held_()[0]; const Value v_13555 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18943 = a2_13559; ({ const Value t18944[] = {get(v_13555, NM(7), SITE(12270)), get(v_13555, NM(84), SITE(12271)), made(SHAPE(191), {Value(true)})}; invoke(t18943, NM(918), SITE(12272), t18944, uint32_t(3)); }); })});
(void)({ const bool t18945 = true; set(a2_13559, NM(928), Value(t18945), SITE(12273)); t18945; });
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34051
static Sleeper g1259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13649 = c[0]; 
Value n3_13650 = ({ const Value t19482 = S37_13649; ({ const Value t19483[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19482, NM(919), SITE(12591), t19483, uint32_t(3)); }); }); Value l_13651 = ({ const Value t19484 = global(NM(154), SITE(12592)); ({ const Value t19485[] = {made(SHAPE(11), {n3_13650}), Value(function(w1260, "", 2, {S37_13649}, 2))}; invoke(t19484, NM(100), SITE(12593), t19485, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19486 = S37_13649; ({ Arr* t19487 = array(1); spread(t19487, ({ const Value t19488 = l_13651; ({ const Value t19489[] = {Value(function(w1261, "", 2, {l_13651, S37_13649}, 2))}; invoke(t19488, NM(16), SITE(12594), t19489, uint32_t(1)); }); })); const Value t19487r = invoke(t19486, NM(270), SITE(12595), t19487->a, uint32_t(t19487->n)); keep(t19487); t19487r; }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34450
static Sleeper g1307(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13785 = c[0]; 
Value l_13786 = ({ const Value t20387 = global(NM(154), SITE(13189)); ({ const Value t20388[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w1308, "", 2, {S37_13785}, 2))}; invoke(t20387, NM(100), SITE(13190), t20388, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20389 = S37_13785; ({ Arr* t20390 = array(1); spread(t20390, ({ const Value t20391 = l_13786; ({ const Value t20392[] = {Value(function(w1309, "", 1, {S37_13785}, 2))}; invoke(t20391, NM(16), SITE(13191), t20392, uint32_t(1)); }); })); const Value t20390r = invoke(t20389, NM(270), SITE(13192), t20390->a, uint32_t(t20390->n)); keep(t20390); t20390r; }); })});
Value c2_13787 = ({ const Value t20393 = S37_13785; ({ const Value t20394[] = {TX(912), TX(9)}; invoke(t20393, NM(920), SITE(13193), t20394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20395 = c2_13787; ({ const Value t20396[] = {add(get(S37_13785, NM(7), SITE(13194)), Value(3.2)), get(S37_13785, NM(108), SITE(13195))}; invoke(t20395, NM(918), SITE(13196), t20396, uint32_t(2)); }); })});
(void)({ const double t20397 = (-1.0); set(c2_13787, NM(114), Value(t20397), SITE(13197)); t20397; });
(void)({ const Value t20398 = TX(743); set(element(l_13786, 2.0), NM(57), t20398, SITE(13198)); t20398; });
Value off3_13788 = ({ const Value t20399 = S37_13785; ({ const Value t20400[] = {TX(743), element(l_13786, 2.0), Value((-16.0))}; invoke(t20399, NM(937), SITE(13199), t20400, uint32_t(3)); }); });
(void)({ const Value t20401 = l_13786; ({ const Value t20402[] = {Value(function(w1310, "", 2, {}, 2))}; invoke(t20401, NM(21), SITE(13200), t20402, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20403 = c2_13787; ({ const Value t20404[] = {TX(58), ({ const Value t20405 = S37_13785; ({ const Value t20406[] = {Value(18.0), Value(30.0)}; invoke(t20405, NM(115), SITE(13201), t20406, uint32_t(2)); }); })}; invoke(t20403, NM(922), SITE(13202), t20404, uint32_t(2)); }); })});
(void)call(off3_13788, undefined, nullptr, uint32_t(0));
(void)({ const Value t20407 = l_13786; ({ const Value t20408[] = {Value(function(w1311, "", 1, {}, 2))}; invoke(t20407, NM(21), SITE(13203), t20408, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20409 = S37_13785; ({ Arr* t20410 = array(2); t20410->push(({ const Value t20411 = c2_13787; ({ const Value t20412[] = {TX(974), Value(3.0)}; invoke(t20411, NM(922), SITE(13204), t20412, uint32_t(2)); }); })); spread(t20410, ({ const Value t20413 = l_13786; ({ const Value t20414[] = {Value(function(w1312, "", 1, {}, 2))}; invoke(t20413, NM(16), SITE(13205), t20414, uint32_t(1)); }); })); const Value t20410r = invoke(t20409, NM(270), SITE(13206), t20410->a, uint32_t(t20410->n)); keep(t20410); t20410r; }); })});
(void)(co_await Each{({ const Value t20415 = S37_13785; ({ Arr* t20416 = array(2); t20416->push(({ const Value t20417 = c2_13787; ({ const Value t20418[] = {Value(1.0)}; invoke(t20417, NM(924), SITE(13207), t20418, uint32_t(1)); }); })); spread(t20416, ({ const Value t20419 = l_13786; ({ const Value t20420[] = {Value(function(w1313, "", 1, {}, 2))}; invoke(t20419, NM(16), SITE(13208), t20420, uint32_t(1)); }); })); const Value t20416r = invoke(t20415, NM(270), SITE(13209), t20416->a, uint32_t(t20416->n)); keep(t20416); t20416r; }); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34464
Value w1310(const Call& c) { (void)c;     Value a2_13793 = c[0]; Value i_13794 = c[1]; 
(void)({ const double t20434 = 1.0; set(a2_13793, NM(114), Value(t20434), SITE(13220)); t20434; });
(void)({ const Value t20436 = ({ const Value t20435 = (equal(i_13794, Value(2.0)) ? TX(747) : TX(736)); set(a2_13793, NM(113), t20435, SITE(13221)); t20435; }); set(a2_13793, NM(458), t20436, SITE(13222)); t20436; });
return undefined;
}
// moon 36351
Value f1389(Value P14_14078) { Globals& G = *now_; 
Value MO_14079 = listed({TX(55)});
(void)({ Value t22187 = made(SHAPE(261), {TX(62), Value(3.0)}); f1390(TX(1300), 0.0, t22187, Value(function(w1393, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22188 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1390(TX(1301), 0.0, t22188, Value(function(w1394, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22189 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(6.0)}); f1390(TX(1302), 0.0, t22189, Value(function(w1395, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22190 = made(SHAPE(261), {listed({TX(678), TX(669), TX(62)}), Value(5.0)}); f1390(TX(1303), 0.0, t22190, Value(function(w1396, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22191 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(7.0)}); f1390(TX(1304), 0.0, t22191, Value(function(w1402, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22192 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1390(TX(1305), 2.0, t22192, Value(function(w1407, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22193 = made(SHAPE(261), {listed({TX(678), TX(62)}), Value(4.0)}); f1390(TX(1306), 1.0, t22193, Value(function(w1408, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22194 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1390(TX(1307), 2.0, t22194, Value(function(w1411, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22195 = made(SHAPE(274), {listed({TX(678), TX(62)}), Value(6.0), TX(1268)}); f1390(TX(1308), 3.0, t22195, Value(function(w1416, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22196 = made(SHAPE(275), {TX(669), Value(1.0), TX(1268), Value(true)}); f1390(TX(1309), 3.0, t22196, Value(function(w1419, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22197 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(5.0)}); f1391(TX(1310), 0.0, t22197, Value(function(w1420, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22198 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(3.4)}); f1391(TX(1311), 0.0, t22198, Value(function(w1427, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22199 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1392(TX(1312), 0.0, t22199, Value(function(w1428, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22200 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1392(TX(1313), 0.0, t22200, Value(function(w1429, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22201 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1314), 1.0, t22201, Value(function(w1430, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22202 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(6.0)}); f1391(TX(1315), 1.0, t22202, Value(function(w1431, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22203 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(6.0)}); f1391(TX(1316), 1.0, t22203, Value(function(w1438, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22204 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1317), 1.0, t22204, Value(function(w1445, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22205 = made(SHAPE(274), {TX(62), Value(6.0), TX(1268)}); f1391(TX(1318), 2.0, t22205, Value(function(w1446, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22206 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1391(TX(1319), 2.0, t22206, Value(function(w1452, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22207 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1391(TX(1320), 3.0, t22207, Value(function(w1455, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ G.idle_6072; undefined; });
return undefined;
}
// function 40943
Value w1538(const Call& c) { (void)c;   const Value key7_14817 = c.fn->held_()[0];  Value q2_14822 = c[0]; 
return Value(equal(get(q2_14822, NM(193), SITE(16122)), key7_14817));
}
// Y 40968
double f1542(double r_14876, Value high4_14830, double cm_14833) { 
return (num(high4_14830) - (r_14876 * cm_14833));
}
// function 44668
Value w1630(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15500 = c.fn->held_()[0];  Value f3_15545 = c[0]; 
Value P14_15546 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15546, get(f3_15545, NM(244), SITE(16961)), ax2_15500, undefined);
return ({ Obj* t25881 = object(2); copyInto(t25881, f3_15545); t25881->put(NM(246), get(P14_15546, NM(270), SITE(16962))); Value{t25881}; });
}
// hourAt 49099
Value f1751(Value tz_16935, Value when_16936) { if (missing(when_16936)) when_16936 = construct(global(NM(511), SITE(19039)), nullptr, uint32_t(0)); 
{ try {
Value p_16937 = ({ const Value t29086 = global(NM(50), SITE(19040)); ({ const Value t29087[] = {({ const Value t29091 = ({ const Value t29089 = ({ const Value t29088[] = {TX(1615), made(SHAPE(329), {tz_16935, TX(1616), TX(1616), TX(1617)})}; construct(get(global(NM(1264), SITE(19041)), NM(1265), SITE(19042)), t29088, uint32_t(2)); }); ({ const Value t29090[] = {when_16936}; invoke(t29089, NM(1266), SITE(19043), t29090, uint32_t(1)); }); }); ({ const Value t29092[] = {Value(function(w1752, "", 1, {}, 2))}; invoke(t29091, NM(16), SITE(19044), t29092, uint32_t(1)); }); })}; invoke(t29086, NM(1082), SITE(19045), t29087, uint32_t(1)); }); });
return Value(({ double t29093 = num(get(p_16937, NM(102), SITE(19046))); (t29093 + (num(get(p_16937, NM(1262), SITE(19047))) / 60.0)); }));
}
 catch (Thrown& t29085) { (void)t29085; 
return ({ Value t29096 = ({ const Value t29094 = when_16936; invoke(t29094, NM(1267), SITE(19048), nullptr, uint32_t(0)); }); add(t29096, Value((num(({ const Value t29095 = when_16936; invoke(t29095, NM(1268), SITE(19049), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 53107
Value w1868(const Call& c) { (void)c;   const Value z_17696 = c.fn->held_()[0];  Value X_17698 = c[0]; 
return add(z_17696, Value(0.16));
}
// kindOf7 53177
Value f1878(Value q2_17788) { Globals& G = *now_; 
return (less(get(q2_17788, NM(505), SITE(20003)), Value(0.5), 1) ? TX(174) : (truthy(({ const Value t30755 = G.TOWN2_1615; ({ const Value t30756[] = {get(q2_17788, NM(49), SITE(20001))}; invoke(t30755, NM(57), SITE(20002), t30756, uint32_t(1)); }); })) ? TX(52) : TX(27)));
}
Value w1878(const Call& c) { (void)c;  return Value(f1878(c[0])); }
// function 56467
Value w2041(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19386 = c.fn->held_()[0]; const Value name_19387 = c.fn->held_()[1]; Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19412 = c[0]; 
Value T5_19413 = element(l_19386, add(i_19412, Value(3.0))); double w2_19414 = Jmax(0.6, (num(T5_19413) * 0.024));
if (truthy(({ const bool t34945 = less(T5_19413, Value(13.0), 0); t34945 ? Value(t34945) : ({ const Value t34944 = ({ const bool t34943 = !truthy(get(element(l_19386, i_19412), NM(209), SITE(22501))); !t34943 ? Value(t34943) : element(G.STEM_1717, name_19387); }); !truthy(t34944) ? t34944 : Value(!equal(name_19387, TX(106))); }); }))) {
return undefined;
}
Value up6_19415 = (equal(name_19387, TX(106)) ? Value(0.64) : ({ const Value t34946[] = {element(l_19386, i_19412)}; call(G.topOf_1727, undefined, t34946, uint32_t(1)); })); double h5_19416 = ((w2_19414 / 2.0) / num(T5_19413));
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34947 = WX_18625->v; ({ const Value t34948[] = {element(l_19386, add(i_19412, Value(1.0))), element(l_19386, add(i_19412, Value(4.0))), name_19387}; invoke(t34947, NM(438), SITE(22502), t34948, uint32_t(3)); }); }));
}
(void)({ const Value t34949[] = {c2_18567->v, ({ const Value t34950 = get(element(l_19386, i_19412), NM(209), SITE(22503)); truthy(t34950) ? t34950 : listed({listed({Value((-h5_19416)), Value(0.0)}), listed({Value((-h5_19416)), up6_19415}), listed({Value(h5_19416), up6_19415}), listed({Value(h5_19416), Value(0.0)})}); }), element(l_19386, add(i_19412, Value(1.0))), element(l_19386, add(i_19412, Value(2.0))), T5_19413}; call(G.poly_1739, undefined, t34949, uint32_t(5)); });
return undefined;
}
// function 57789
Value w2123(const Call& c) { (void)c;     Value q2_20022 = c[0]; 
return Value(less(element(q2_20022, 1.0), Value(1.0), 1));
}
// near32 55008
Value f2229(Value key7_20730, Box* now4_18648, Box* RG_18581, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* doy_18613) { Globals& G = *now_; 
return ({ const Value t38535[] = {f2228(element(element(RG_18581->v, ra_18619->v), key7_20730), doy_18613), f2228(element(element(RG_18581->v, rb_18620->v), key7_20730), doy_18613), rt_18621->v}; call(G.mixc2_1626, undefined, t38535, uint32_t(3)); });
}
// clearOf 55513
bool f2268(Value X_20880, Value r_20881, Box* near13_18709) { 
for (Walk t38777(near13_18709->v); t38777.next();) { Value i_20882 = t38777.now();
if (((({ Value t38779 = get(i_20882, NM(75), SITE(24735)); !equal(t38779, ({ 0.0; undefined; })); }) && !equal(get(i_20882, NM(56), SITE(24736)), TX(52))) ? (less(X_20880, Value((num(get(i_20882, NM(77), SITE(24727))) - num(r_20881))), 1) && less(X_20880, add(get(i_20882, NM(75), SITE(24728)), r_20881), 0)) : (((!equal(get(i_20882, NM(56), SITE(24729)), TX(52)) && !equal(get(i_20882, NM(56), SITE(24730)), TX(172))) || less(Value(std::fabs((num(X_20880) - num(get(i_20882, NM(77), SITE(24731)))))), r_20881, 0)) && ({ double t38778 = std::fabs((num(X_20880) - num(get(i_20882, NM(77), SITE(24732))))); less(Value(t38778), ((equal(get(i_20882, NM(56), SITE(24733)), TX(40)) || equal(get(i_20882, NM(56), SITE(24734)), TX(41))) ? Value(90.0) : r_20881), 0); })))) {
return false;
}
}
return true;
}
Value w2268(const Call& c) { (void)c; Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2268(c[0], c[1], near13_18709)); }
// hot3 58126
double f2314(Value X_21117, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* own8_18575, Box* highK_18635) { Globals& G = *now_; 
return (truthy(lamps3_18637->v) ? ({ double t38940 = Jmin(1.3, ({ double t38938 = ({ double t38936 = (num(lampK_18634->v) * (0.25 + (0.75 * num(glare_18641->v)))); (t38936 * std::exp(((-Jmax(0.0, ((num(X_21117) - num(own8_18575->v)) - 3.0))) / 70.0))); }); (t38938 + ({ double t38937 = (0.6 * num(highK_18635->v)); (t38937 * std::exp(((-Jmax(0.0, ((num(X_21117) - num(own8_18575->v)) - 3.0))) / 130.0))); })); })); (t38940 * num(({ const Value t38939[] = {Value((num(X_21117) - num(own8_18575->v))), Value(2.2), Value(7.0)}; call(G.ease_223, undefined, t38939, uint32_t(3)); }))); }) : 0.0);
}
Value w2314(const Call& c) { (void)c; Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_18635 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2314(c[0], lamps3_18637, lampK_18634, glare_18641, own8_18575, highK_18635)); }
// top2 65303
Value f2541(double i_22563, Value h4_22564, Value K_22523, Value D9_22544, double sh3_22545, Value z_22525, double m3_22540, Value sd_22539, Value i0_22526, Value dx_22529) { Globals& G = *now_; 
return ({ Value t42025 = ({ const Value t42020 = K_22523; ({ const Value t42021[] = {add(add(h4_22564, D9_22544), Value(sh3_22545)), z_22525}; invoke(t42020, NM(297), SITE(26817), t42021, uint32_t(2)); }); }); add(t42025, Value(({ double t42024 = (m3_22540 * ((num(z_22525) * 0.0014) + 3.0)); (t42024 * num(({ const Value t42022[] = {sd_22539, Value((1700.0 + Jmod(double(i32(num(h4_22564)) | i32(0.0)), 61.0))), Value(({ double t42023 = (num(add(i0_22526, Value(i_22563))) * num(dx_22529)); (t42023 / ((num(z_22525) * 0.016) + 14.0)); }))}; call(G.noise_225, undefined, t42022, uint32_t(3)); }))); }))); });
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
// function 72241
Value w2679(const Call& c) { (void)c;   const double X_23608 = num(c.fn->held_()[0]);  Value q2_23620 = c[0]; 
return Value(((equal(get(q2_23620, NM(56), SITE(28201)), TX(52)) && less(Value(X_23608), add(get(q2_23620, NM(77), SITE(28202)), Value(70.0)), 1)) && (X_23608 < (num(get(q2_23620, NM(75), SITE(28203))) - 90.0))));
}
// function 75088
Value w2770(const Call& c) { (void)c;     Value e_24290 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_24290) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_24290) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_24290) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_24290) / 6.0) * M_PI)))))})});
}
// function 76056
Value w2831(const Call& c) { (void)c;   const double X_24906 = num(c.fn->held_()[0]); const Value wide4_24903 = c.fn->held_()[1];  Value q2_24912 = c[0]; 
return Value(((equal(get(q2_24912, NM(56), SITE(29787)), TX(172)) && less(get(q2_24912, NM(108), SITE(29788)), Value(90.0), 0)) && ({ double t47012 = std::fabs(((X_24906 + 11.0) - num(get(q2_24912, NM(77), SITE(29789))))); less(Value(t47012), add(({ const Value t47011 = element(wide4_24903, get(q2_24912, NM(85), SITE(29790))); truthy(t47011) ? t47011 : Value(9.0); }), Value(11.0)), 0); })));
}
// mudhouse 77454
Value f2853(Value K_25110, Value P14_25111, Value mat5_25112, Value r_25113, Value w_25114, Value h4_25115, Value col_25116, bool big3_25117) { Globals& G = *now_; 
Value c1_25118 = ({ const Value t47335[] = {col_25116}; call(mat5_25112, undefined, t47335, uint32_t(1)); });
(void)({ const Value t47336 = P14_25111; ({ const Value t47337[] = {listed({listed({Value((((-num(w_25114)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_25114)) / 2.0)), h4_25115}), listed({Value((num(w_25114) / 2.0)), h4_25115}), listed({Value(((num(w_25114) / 2.0) + 0.2)), Value(0.0)})}), c1_25118}; invoke(t47336, NM(245), SITE(29985), t47337, uint32_t(2)); }); });
if (big3_25117) {
{
{ double e_25119 = 0.0;
for (; ({ double t47339 = e_25119; (t47339 < (num(w_25114) / 1.1)); }); (e_25119 = (e_25119 + 1.0))) {
(void)({ const Value t47340 = P14_25111; ({ const Value t47341[] = {Value((({ double t47342 = ((-num(w_25114)) / 2.0); (t47342 + (e_25119 * 1.1)); }) + 0.1)), h4_25115, Value(0.55), Value(0.45), c1_25118}; invoke(t47340, NM(82), SITE(29986), t47341, uint32_t(5)); }); });
} }
(void)({ const Value t47343 = P14_25111; ({ const Value t47344[] = {listed({listed({listed({Value(((-num(w_25114)) / 2.0)), Value((num(h4_25115) - 0.3))}), listed({Value((num(w_25114) / 2.0)), Value((num(h4_25115) - 0.3))})})}), ({ const Value t47345[] = {K_25110, Value(0.2)}; call(G.shade6_2349, undefined, t47345, uint32_t(2)); }), Value(0.8)}; invoke(t47343, NM(246), SITE(29987), t47344, uint32_t(3)); }); });
}
}
(void)({ const Value t47346 = P14_25111; ({ const Value t47347[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t47348[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_25112, undefined, t47348, uint32_t(1)); })}; invoke(t47346, NM(481), SITE(29988), t47347, uint32_t(2)); }); });
for (Walk t47349(listed({Value((-1.0)), Value(1.0)})); t47349.next();) { Value d_25120 = t47349.now();
if (less(w_25114, Value(5.0), 1)) {
(void)({ const Value t47350 = P14_25111; ({ const Value t47351[] = {Value((((num(d_25120) * num(w_25114)) * 0.32) - 0.3)), Value((num(h4_25115) * 0.6)), Value(0.6), Value(0.7), ({ const Value t47352[] = {K_25110, ({ const Value t47353[] = {add(Value(30.0), d_25120)}; call(r_25113, undefined, t47353, uint32_t(1)); })}; call(G.pane3_2237, undefined, t47352, uint32_t(2)); })}; invoke(t47350, NM(82), SITE(29989), t47351, uint32_t(5)); }); });
}
}
return undefined;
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
// walkers2 89214
Value f3074(Value K_27044, Value Q2_27045, double z_27046, double v_27047, double G16_27048, double share6_27049, double key7_27050, Value o_27051) { Globals& G = *now_; if (missing(o_27051)) o_27051 = Value(object()); 
if (truthy(get(K_27044, NM(1594), SITE(32568)))) {
return undefined;
}
const Value t51690 = K_27044; needObject(t51690); Value time_27052 = get(t51690, NM(123), SITE(32569)); const Value t51692 = listOf(({ const Value t51691[] = {K_27044, Value(z_27046), Value(3.0)}; call(G.span3_2737, undefined, t51691, uint32_t(3)); })); Value x02_27053 = element(t51692, 0.0); Value x12_27054 = element(t51692, 1.0); double off3_27055 = (v_27047 * num(time_27052)); double dir_27056 = Jsign(v_27047);
{ Box* i_27057 = box(Value((std::floor(((num(x02_27053) - off3_27055) / G16_27048)) - 1.0)));
for (bool t51693 = false;; t51693 = true) { if (t51693) { i_27057 = box(i_27057->v); (i_27057->v = Value((num(i_27057->v) + 1.0)));
 } if (!({ Value t51694 = i_27057->v; less(t51694, Value((std::ceil(((num(x12_27054) - off3_27055) / G16_27048)) + 1.0)), 2); })) break;
{
Value r_27058 = Value(function(w3075, "r", 1, {Q2_27045, Value(key7_27050), Value(reinterpret_cast<uint64_t>(i_27057), 0)}, 2));
if (less(f3075(Value(0.0), Q2_27045, key7_27050, i_27057), Value(share6_27049), 1)) {
continue;
}
double X_27059 = ((num(({ Value t51695 = i_27057->v; add(t51695, Value((0.8 * num(f3075(Value(1.0), Q2_27045, key7_27050, i_27057))))); })) * G16_27048) + off3_27055); double end_27060 = ({ double t51700 = (X_27059 - num(({ const Value t51696 = Q2_27045; ({ const Value t51697[] = {Value(z_27046)}; invoke(t51696, NM(95), SITE(32570), t51697, uint32_t(1)); }); }))); Jmin(t51700, (num(({ const Value t51698 = Q2_27045; ({ const Value t51699[] = {Value(z_27046)}; invoke(t51698, NM(96), SITE(32571), t51699, uint32_t(1)); }); })) - X_27059)); }); Value a2_27061 = ({ const Value t51701[] = {Value(end_27060), Value(8.0), Value(18.0)}; call(G.ease_223, undefined, t51701, uint32_t(3)); });
if (less(a2_27061, Value(0.0), 2)) {
continue;
}
double id_27062 = std::floor((num(f3075(Value(2.0), Q2_27045, key7_27050, i_27057)) * 1000000.0)); Value L3_27063 = (truthy(get(o_27051, NM(91), SITE(32573))) ? ({ const Value t51702 = o_27051; ({ const Value t51703[] = {Value(id_27062), r_27058}; invoke(t51702, NM(91), SITE(32572), t51703, uint32_t(2)); }); }) : f3065(Value(id_27062))); double w_27064 = ({ double t51706 = ((({ double t51704 = (num(time_27052) * std::fabs(v_27047)); (t51704 + (40.0 * num(f3075(Value(3.0), Q2_27045, key7_27050, i_27057)))); }) / 0.72) * M_PI); (t51706 / num(({ const Value t51705 = get(L3_27063, NM(135), SITE(32574)); truthy(t51705) ? t51705 : Value(1.0); }))); }); Value was_27065 = get(get(K_27044, NM(128), SITE(32575)), NM(45), SITE(32576));
(void)({ Value t51708 = get(K_27044, NM(128), SITE(32577)); ({ const double t51707 = (num(was_27065) * num(a2_27061)); set(t51708, NM(45), Value(t51707), SITE(32578)); t51707; }); });
if (({ Value t51710 = f3075(Value(4.0), Q2_27045, key7_27050, i_27057); less(t51710, ({ const Value t51709 = get(o_27051, NM(1603), SITE(32579)); !t51709.none() ? t51709 : Value(0.3); }), 0); })) {
{
Value M7_27067 = (truthy(get(o_27051, NM(91), SITE(32581))) ? ({ const Value t51711 = o_27051; ({ const Value t51712[] = {Value((id_27062 + 7.0)), r_27058}; invoke(t51711, NM(91), SITE(32580), t51712, uint32_t(2)); }); }) : f3065(Value((id_27062 + 7.0))));
(void)({ double t51714 = (X_27059 - (dir_27056 * (0.8 + (0.3 * num(f3075(Value(5.0), Q2_27045, key7_27050, i_27057)))))); f3068(K_27044, Value(t51714), Value((z_27046 + 0.35)), ({ Obj* t51713 = object(4); copyInto(t51713, M7_27067); t51713->put(NM(111), Value(((w_27064 / 0.97) + 1.0))); t51713->put(NM(114), Value(dir_27056)); t51713->put(NM(49), Value(id_27062)); Value{t51713}; }), MISSING); });
}
}
(void)f3068(K_27044, Value(X_27059), Value(z_27046), ({ Obj* t51715 = object(5); copyInto(t51715, L3_27063); t51715->put(NM(111), Value(w_27064)); t51715->put(NM(114), Value(dir_27056)); t51715->put(NM(49), Value(id_27062)); t51715->put(NM(336), get(o_27051, NM(336), SITE(32582))); Value{t51715}; }), MISSING);
if (({ Value t51717 = f3075(Value(6.0), Q2_27045, key7_27050, i_27057); less(t51717, ({ const Value t51716 = get(o_27051, NM(1604), SITE(32583)); !t51716.none() ? t51716 : Value(0.12); }), 0); })) {
(void)f3070(K_27044, (X_27059 + (dir_27056 * 1.3)), (z_27046 - 0.1), dir_27056, w_27064, f3075(Value(7.0), Q2_27045, key7_27050, i_27057));
}
(void)({ const Value t51718 = was_27065; set(get(K_27044, NM(128), SITE(32584)), NM(45), t51718, SITE(32585)); t51718; });
}
} }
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
// Y 90380
Value f3201(Value p_27818, Value K_27787, Value G16_27797) { 
return ({ const Value t53794 = K_27787; ({ const Value t53795[] = {add(G16_27797, element(p_27818, 2.0)), element(p_27818, 1.0)}; invoke(t53794, NM(297), SITE(33788), t53795, uint32_t(2)); }); });
}
// due 90608
Value f3241(Value seed2_27988, Value kind3_27989, Value time_27990) { Globals& G = *now_; 
Value q2_27991 = element(G.SKY2_2788, kind3_27989); Value k_27992 = element(G.NO_2789, kind3_27989); double n3_27993 = std::floor((num(time_27990) / num(get(q2_27991, NM(1623), SITE(33965))))); Value r_27994 = Value(function(w3242, "r", 1, {seed2_27988, k_27992, Value(n3_27993)}, 2));
if (({ Value t54019 = f3242(Value(0.0), seed2_27988, k_27992, n3_27993); less(t54019, get(q2_27991, NM(60), SITE(33966)), 1); })) {
return null;
}
Value last4_27995 = ({ Arr* t54020 = array(2); spread(t54020, get(q2_27991, NM(1271), SITE(33967))); t54020->push(f3242(Value(1.0), seed2_27988, k_27992, n3_27993)); const Value t54020r = call(G.mix3_221, undefined, t54020->a, uint32_t(t54020->n)); keep(t54020); t54020r; }); double t_27996 = ({ double t54022 = ((num(time_27990) - (n3_27993 * num(get(q2_27991, NM(1623), SITE(33968))))) - 4.0); (t54022 - ({ Value t54021 = f3242(Value(2.0), seed2_27988, k_27992, n3_27993); (num(t54021) * ((num(get(q2_27991, NM(1623), SITE(33969))) - num(last4_27995)) - 8.0)); })); });
return (((t_27996 < 0.0) || less(Value(t_27996), last4_27995, 1)) ? null : made(SHAPE(497), {Value(n3_27993), Value(t_27996), last4_27995, Value((t_27996 / num(last4_27995))), r_27994}));
}
// lightOn 90648
Value f3246(Value E2_28022, double az_28023, double el2_28024, Value body3_28025) { Globals& G = *now_; 
Value s2_28026 = ({ const Value t54066 = body3_28025; truthy(t54066) ? t54066 : get(get(E2_28022, NM(321), SITE(34015)), NM(262), SITE(34016)); }); double da_28027 = (num(get(s2_28026, NM(327), SITE(34017))) - az_28023); double x_28028 = (std::cos(num(get(s2_28026, NM(324), SITE(34018)))) * std::sin(da_28027)); double z_28029 = (std::cos(num(get(s2_28026, NM(324), SITE(34019)))) * std::cos(da_28027)); double y_28030 = std::sin(num(get(s2_28026, NM(324), SITE(34020)))); double up6_28031 = ((y_28030 * std::cos(el2_28024)) - (z_28029 * std::sin(el2_28024))); double to_28032 = ((y_28030 * std::sin(el2_28024)) + (z_28029 * std::cos(el2_28024)));
return listed({Value(({ double t54067 = (Jround(((std::atan2((-up6_28031), x_28028) / G.TAU48_2782) * 40.0)) / 40.0); (t54067 * G.TAU48_2782); })), Value((Jround((num(({ const Value t54068[] = {Value(((1.0 - to_28032) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_220, undefined, t54068, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// function 93355
Value w3359(const Call& c) { (void)c;   const Value c2_29001 = c.fn->held_()[0];  Value p_29018 = c[0]; Value e_29019 = c[1]; 
return ({ const Value t56209 = c2_29001; const Value t56210 = element(t56209, (truthy(e_29019) ? TX(102) : TX(103))); ({ const Value t56211[] = {element(p_29018, 0.0), element(p_29018, 1.0)}; call(t56210, t56209, t56211, uint32_t(2)); }); });
}
// function 93580
Value w3372(const Call& c) { (void)c;   const Value u_29078 = c.fn->held_()[0];  Value __29079 = c[0]; Value e_29080 = c[1]; 
double a2_29081 = ((M_PI * num(e_29080)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_29081) * 9.0) * num(u_29078)))), Value(((std::sin(a2_29081) * 9.2) * num(u_29078)))});
}
// function 94596
Value w3395(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_29255 = c.fn->held_()[0]; const Value o_29280 = c.fn->held_()[1]; const Value H22_29246 = c.fn->held_()[2]; const Value Y_29233 = c.fn->held_()[3]; const Value c2_29234 = c.fn->held_()[4]; const Value x02_29230 = c.fn->held_()[5]; const Value SP_29232 = c.fn->held_()[6]; const Value sd_29243 = c.fn->held_()[7]; const Value n3_29226 = c.fn->held_()[8]; const Value i0_29228 = c.fn->held_()[9]; const Value dx_29231 = c.fn->held_()[10]; const Value z_29227 = c.fn->held_()[11]; const Value here3_29248 = c.fn->held_()[12];  Value l_29283 = c[0]; 
{ double r_29284 = 1.0;
for (; less(Value(r_29284), G16_29255, 0); (r_29284 = (r_29284 + 1.0))) {
{
bool pen__29285 = false;
{ double e_29286 = 0.0;
for (; ({ double t56769 = e_29286; less(Value(t56769), lengthOf(l_29283, SITE(35646)), 0); }); (e_29286 = (e_29286 + 1.0))) {
{
Value i_29287 = element(l_29283, e_29286); double v_29288 = (num(({ Value t56770 = add(Value(r_29284), o_29280); add(t56770, Value(f3394(i_29287, sd_29243, n3_29226, i0_29228, dx_29231, z_29227))); })) / num(G16_29255)); double k_29289 = (((v_29288 * v_29288) * 0.45) + (v_29288 * 0.55)); double g_29290 = (({ Value t56771 = element(H22_29246, i_29287); (num(t56771) - num(element(Y_29233, i_29287))); }) / num(G16_29255));
if (((v_29288 < 0.0) || (v_29288 > 1.0))) {
{
(void)(pen__29285 = false);
continue;
}
}
if ((g_29290 < 1.3)) {
{
if (pen__29285) {
{
Value q2_29291 = ({ double t56772 = (num(i_29287) - 1.0); f3392(Value(t56772), i_29287, (1.3 * num(G16_29255)), here3_29248, H22_29246, Y_29233, x02_29230, SP_29232); });
if (truthy(q2_29291)) {
(void)({ const Value t56773 = c2_29234; ({ const Value t56774[] = {element(q2_29291, 0.0), ({ const Value t56775[] = {element(q2_29291, 1.0), element(q2_29291, 2.0), Value(k_29289)}; call(G.mix3_221, undefined, t56775, uint32_t(3)); })}; invoke(t56773, NM(165), SITE(35647), t56774, uint32_t(2)); }); });
}
}
}
(void)(pen__29285 = false);
continue;
}
}
if (truthy(({ const bool t56776 = !pen__29285; !t56776 ? Value(t56776) : Value(e_29286); }))) {
{
Value q2_29292 = ({ double t56777 = (num(i_29287) - 1.0); f3392(i_29287, Value(t56777), (1.3 * num(G16_29255)), here3_29248, H22_29246, Y_29233, x02_29230, SP_29232); });
if (truthy(q2_29292)) {
{
(void)({ const Value t56778 = c2_29234; ({ const Value t56779[] = {element(q2_29292, 0.0), ({ const Value t56780[] = {element(q2_29292, 1.0), element(q2_29292, 2.0), Value(k_29289)}; call(G.mix3_221, undefined, t56780, uint32_t(3)); })}; invoke(t56778, NM(166), SITE(35648), t56779, uint32_t(2)); }); });
(void)(pen__29285 = true);
}
}
}
}
(void)({ const Value t56781 = c2_29234; const Value t56782 = element(t56781, (pen__29285 ? TX(102) : TX(103))); ({ const Value t56783[] = {add(x02_29230, Value((num(i_29287) * num(SP_29232)))), ({ const Value t56784[] = {element(Y_29233, i_29287), element(H22_29246, i_29287), Value(k_29289)}; call(G.mix3_221, undefined, t56784, uint32_t(3)); })}; call(t56782, t56781, t56783, uint32_t(2)); }); });
(void)(pen__29285 = true);
}
} }
}
} }
return undefined;
}
// ok2 95828
Value f3517(double X_30188, Value K_30173) { Globals& G = *now_; 
Value q2_30189 = ({ const Value t58980[] = {K_30173, Value(X_30188)}; call(G.lookAt2_3019, undefined, t58980, uint32_t(2)); });
return ({ const Value t58986 = ({ const Value t58983 = q2_30189; !truthy(t58983) ? t58983 : ({ const Value t58981 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t58982[] = {get(q2_30189, NM(91), SITE(36724))}; invoke(t58981, NM(277), SITE(36725), t58982, uint32_t(1)); }); }); }); !truthy(t58986) ? t58986 : ({ const Value t58984 = K_30173; ({ const Value t58985[] = {Value(X_30188), Value(14.0)}; invoke(t58984, NM(305), SITE(36726), t58985, uint32_t(2)); }); }); });
}
// either3 95990
Value f3541(Value k_30328, Value A3_30325, Value B12_30326) { 
return ({ const Value t59255 = element(A3_30325, k_30328); truthy(t59255) ? t59255 : element(B12_30326, k_30328); });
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
// sum5 100855
Value f3650(Value q2_31257) { 
return ({ Value t61870 = ({ Value t61869 = element(q2_31257, 0.0); add(t61869, element(q2_31257, 1.0)); }); add(t61870, element(q2_31257, 2.0)); });
}
// function 100928
Value w3656(const Call& c) { (void)c;     Value q2_31295 = c[0]; 
return ({ const Value t61919 = get(q2_31295, NM(1555), SITE(38181)); truthy(t61919) ? t61919 : Value(0.0); });
}
// pool4 101961
double f3735(Value s2_31928, Value t_31881) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t63268 = (num(s2_31928) - num(get(t_31881, NM(77), SITE(38834)))); (t63268 / G.LAMPS2_297); }) * 2.0) * M_PI))));
}
// X 102208
Value f3764(Value v_32194, Value lo_32177, bool flip4_32179, double wide4_32172, double high4_32166, double k_32171) { 
return add(lo_32177, Value((flip4_32179 ? ((wide4_32172 - (high4_32166 * 0.17)) - (num(v_32194) * k_32171)) : ((high4_32166 * 0.17) + (num(v_32194) * k_32171)))));
}
// function 104990
Value w3881(const Call& c) { (void)c;   const Value f3_32969 = c.fn->held_()[0];  Value v_32987 = c[0]; Value i_32988 = c[1]; 
return Value(std::sqrt((num(v_32987) * num(element(f3_32969, i_32988)))));
}
// bb 107532
double f3962(Value y_33620, Box* B12_33591, Box* D9_33592, Value o_33606, Value r4_33600, Value rise_33607, Value rear2_33609) { Globals& G = *now_; 
return ({ Value t65968 = add(add(B12_33591->v, D9_33592->v), o_33606); (num(t65968) - (num(({ const Value t65967[] = {Value(((num(y_33620) - num(get(r4_33600, NM(224), SITE(40668)))) / num(rise_33607)))}; call(G.clamp4_220, undefined, t65967, uint32_t(1)); })) * num(rear2_33609))); });
}
Value w3962(const Call& c) { (void)c; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_33606 = c.fn->held_()[2]; const Value r4_33600 = c.fn->held_()[3]; const Value rise_33607 = c.fn->held_()[4]; const Value rear2_33609 = c.fn->held_()[5]; return Value(f3962(c[0], B12_33591, D9_33592, o_33606, r4_33600, rise_33607, rear2_33609)); }
// drawn2 107818
double f4039(Value p_33986, Value q2_33987, double near24_33961, double near13_33960) { Globals& G = *now_; 
double n3_33988 = (truthy(({ const Value t66335 = get(p_33986, NM(235), SITE(40937)); !truthy(t66335) ? t66335 : get(q2_33987, NM(235), SITE(40938)); })) ? near24_33961 : near13_33960);
if (less(({ const Value t66336[] = {get(p_33986, NM(7), SITE(40939)), get(q2_33987, NM(7), SITE(40940))}; call(G.apartX_3433, undefined, t66336, uint32_t(2)); }), Value(n3_33988), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t66337 = get(p_33986, NM(77), SITE(40941)); !truthy(t66337) ? t66337 : Value(!truthy(get(q2_33987, NM(77), SITE(40942)))); }))) {
(void)({ const Value t66338 = listed({q2_33987, p_33986}); const Value t66339 = listOf(t66338); p_33986 = element(t66339, 0.0); q2_33987 = element(t66339, 1.0); t66338; });
}
double g_33989 = 1000000000.0;
for (Walk t66340(f4036(p_33986)); t66340.next();) { Value l_33990 = t66340.now();
if (truthy(get(q2_33987, NM(235), SITE(40943)))) {
{
for (Walk t66341(get(get(q2_33987, NM(235), SITE(40944)), NM(183), SITE(40945))); t66341.next();) { Value e_33991 = t66341.now();
(void)(g_33989 = ({ double t66343 = g_33989; Jmin(t66343, num(({ const Value t66342[] = {l_33990, e_33991}; call(G.apartX_3433, undefined, t66342, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t66344(listed({get(get(q2_33987, NM(77), SITE(40946)), NM(221), SITE(40947)), ({ Value t66346; t66346 = ({ const Value t66347 = get(get(q2_33987, NM(77), SITE(40948)), NM(249), SITE(40949)); if (t66347.none()) goto L66345; get(t66347, NM(221), SITE(40950)); }); L66345: t66346; }), ({ Value t66349; t66349 = ({ const Value t66350 = get(get(q2_33987, NM(77), SITE(40951)), NM(1169), SITE(40952)); if (t66350.none()) goto L66348; get(t66350, NM(221), SITE(40953)); }); L66348: t66349; })})); t66344.next();) { Value e_33992 = t66344.now();
if (truthy(e_33992)) {
(void)(g_33989 = ({ double t66352 = g_33989; Jmin(t66352, num(({ const Value t66351[] = {e_33992, l_33990}; call(G.beside3_3432, undefined, t66351, uint32_t(2)); }))); }));
}
}
}
}
return ((g_33989 > n3_33988) ? 9000000000.0 : g_33989);
}
// mould 108059
Value f4063(Value i_34149, Value what_34150, Value ground5_34151) { Globals& G = *now_; 
Value c2_34152 = get(i_34149, NM(1728), SITE(41098)); Value H6_34153 = (truthy(ground5_34151) ? ({ Obj* t66545 = object(2); copyInto(t66545, ({ const Value t66546[] = {what_34150}; call(G.hintOf_3439, undefined, t66546, uint32_t(1)); })); t66545->put(NM(364), ground5_34151); Value{t66545}; }) : ({ const Value t66547[] = {what_34150}; call(G.hintOf_3439, undefined, t66547, uint32_t(1)); }));
if (truthy(get(H6_34153, NM(637), SITE(41099)))) {
return null;
}
if (!truthy(get(i_34149, NM(381), SITE(41100)))) {
{
Value f3_34154 = ({ const Value t66551 = get(c2_34152, NM(381), SITE(41101)); truthy(t66551) ? t66551 : ({ const Value t66549 = ({ const Value t66548[] = {what_34150, ground5_34151}; call(G.read3_3438, undefined, t66548, uint32_t(2)); }); ({ const Value t66550[] = {c2_34152}; call(t66549, undefined, t66550, uint32_t(1)); }); }); });
if (!truthy(f3_34154)) {
return null;
}
(void)({ const Value t66553 = ({ const Value t66552 = get(i_34149, NM(422), SITE(41102)); !t66552.none() ? t66552 : Value(9.0); }); set(f3_34154, NM(422), t66553, SITE(41103)); t66553; });
(void)({ const Value t66554 = f3_34154; set(i_34149, NM(381), t66554, SITE(41104)); t66554; });
if (truthy(get(c2_34152, NM(381), SITE(41105)))) {
(void)({ const Value t66555[] = {f3_34154, c2_34152}; call(G.recolour_3437, undefined, t66555, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t66556[] = {get(i_34149, NM(381), SITE(41106)), c2_34152}; call(G.recolour_3437, undefined, t66556, uint32_t(2)); });
if (({ Value t66557 = get(i_34149, NM(422), SITE(41107)); less(t66557, get(get(i_34149, NM(381), SITE(41108)), NM(422), SITE(41109)), 1); })) {
{
(void)({ Value t66561 = get(i_34149, NM(381), SITE(41112)); ({ const Value t66560 = ({ Value t66558 = get(c2_34152, NM(1166), SITE(41110)); Value t66559 = get(i_34149, NM(381), SITE(41111)); f4050(t66558, c2_34152, t66559, G.sheet4_3435, H6_34153); }); set(t66561, NM(1407), t66560, SITE(41113)); t66560; }); });
(void)({ Value t66563 = get(i_34149, NM(381), SITE(41115)); ({ const Value t66562 = get(i_34149, NM(422), SITE(41114)); set(t66563, NM(422), t66562, SITE(41116)); t66562; }); });
}
}
}
}
return get(i_34149, NM(381), SITE(41117));
}
// at14 108164
Value f4080(Value x_34268, Value y_34269, Value b_34270, Value ex_34265, Value eb_34266) { 
return listed({Value(({ double t66717 = (num(element(ex_34265, 0.0)) * num(x_34268)); (t66717 + (num(element(eb_34266, 0.0)) * num(b_34270))); })), y_34269, Value(({ double t66718 = (num(element(ex_34265, 1.0)) * num(x_34268)); (t66718 + (num(element(eb_34266, 1.0)) * num(b_34270))); }))});
}
Value w4080(const Call& c) { (void)c; const Value ex_34265 = c.fn->held_()[0]; const Value eb_34266 = c.fn->held_()[1]; return Value(f4080(c[0], c[1], c[2], ex_34265, eb_34266)); }
// body 108252
Value w4098(const Call& c) { (void)c;   const Value lots_34343 = c.fn->held_()[0]; const Value out10_34332 = c.fn->held_()[1]; const Value at14_34341 = c.fn->held_()[2]; const double sg_34335 = num(c.fn->held_()[3]); const Value walk5_34337 = c.fn->held_()[4]; const Value sc_34330 = c.fn->held_()[5]; const Value off3_34334 = c.fn->held_()[6]; const Value mid5_34333 = c.fn->held_()[7]; const Value cols_34339 = c.fn->held_()[8];  Value s2_34365 = c[0]; 
Value u_34366 = s2_34365;
while (truthy(get(u_34366, NM(1290), SITE(41349)))) {
(void)(u_34366 = get(u_34366, NM(1290), SITE(41350)));
}
Value e_34367 = ({ const Value t66816 = ({ const Value t66814 = lots_34343; ({ const Value t66815[] = {get(u_34366, NM(1729), SITE(41351))}; invoke(t66814, NM(176), SITE(41352), t66815, uint32_t(1)); }); }); truthy(t66816) ? t66816 : listed({Value(0.0), Value(0.0), f4096(Value(0.0), Value(0.0), walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332), f4096(Value(0.0), Value(0.0), walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332)}); }); Value p_34368 = f4094(Value((num(({ Value t66817 = get(s2_34365, NM(222), SITE(41353)); add(t66817, get(s2_34365, NM(223), SITE(41354))); })) / 2.0)), cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332); double y02_34369 = ({ Value t66818 = element(e_34367, 3.0); (num(t66818) - num(get(out10_34332, NM(8), SITE(41355)))); });
return made(SHAPE(605), {Value(function(w4099, "at", 3, {at14_34341, Value(y02_34369), off3_34334, cols_34339, sc_34330, mid5_34333, Value(sg_34335), out10_34332}, 2)), listed({Value(((-sg_34335) * num(get(p_34368, NM(115), SITE(41356))))), Value((sg_34335 * num(get(p_34368, NM(128), SITE(41357)))))}), listed({get(p_34368, NM(128), SITE(41358)), get(p_34368, NM(115), SITE(41359))}), Value((truthy(({ const Value t66822 = ({ const Value t66821 = get(s2_34365, NM(1290), SITE(41361)); truthy(t66821) ? t66821 : Value(equal(get(s2_34365, NM(1713), SITE(41362)), TX(2414))); }); truthy(t66822) ? t66822 : Value(equal(get(s2_34365, NM(1713), SITE(41363)), TX(2111))); })) ? 0.0 : ({ double t66820 = (({ Value t66819 = element(e_34367, 3.0); (num(t66819) - num(element(e_34367, 2.0))); }) + 0.3); (t66820 + Jmax(0.0, num(get(s2_34365, NM(224), SITE(41360))))); })))});
}
// foot8 109464
Value f4173(Value g_34805, Value S37_34771, Value low9_34801, double a2_34758, Value b_34759, Value sc_34753, Value s2_34797, Value S03_34757, Value cache2_34760, Value out10_34755) { Globals& G = *now_; 
if (truthy(({ const bool t68000 = less(element(g_34805, 1.0), Value(13.0), 0); t68000 ? Value(t68000) : get(S37_34771, NM(249), SITE(42067)); }))) {
return Value(0.0);
}
Value k_34806 = ({ double t68001 = (num(element(g_34805, 0.0)) * 100.0); add(Value(t68001), element(g_34805, 1.0)); });
Value v_34807 = ({ const Value t68002 = low9_34801; ({ const Value t68003[] = {k_34806}; invoke(t68002, NM(176), SITE(42068), t68003, uint32_t(1)); }); });
if (({ Value t68004 = v_34807; equal(t68004, ({ 0.0; undefined; })); })) {
{
Value X_34808 = ({ const Value t68005[] = {element(g_34805, 0.0), Value(a2_34758), Value((num(b_34759) - 0.01))}; call(G.clamp4_220, undefined, t68005, uint32_t(3)); }); Value p_34809 = f4185(X_34808, cache2_34760, sc_34753, S03_34757, out10_34755);
(void)({ const Value t68006 = low9_34801; ({ const Value t68007[] = {k_34806, (v_34807 = Value(({ Value t68010 = ({ const Value t68008 = sc_34753; ({ const Value t68009[] = {p_34809, s2_34797, Value(std::fabs(num(f4172(element(g_34805, 1.0), s2_34797)))), add(S03_34757, X_34808)}; invoke(t68008, NM(1166), SITE(42069), t68009, uint32_t(4)); }); }); (num(t68010) - num(get(p_34809, NM(200), SITE(42070)))); })))}; invoke(t68006, NM(179), SITE(42071), t68007, uint32_t(2)); }); });
}
}
return v_34807;
}
// box10 109385
Value f4192(double X02_34898, Value X12_34899, double o0_34900, Value o1_34901, double y02_34902, double y12_34903, Value c2_34904, double k_34905, Value L3_34754, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { Globals& G = *now_; if (missing(k_34905)) k_34905 = 3.0; 
double s2_34906 = ({ const double t68089 = Jsign(({ double t68088 = (num(add(Value(o0_34900), o1_34901)) / 2.0); (t68088 - G.MID2_3507); })); truthy(t68089) ? t68089 : 1.0; }); double i_34907 = ((s2_34906 > 0.0) ? Jmin(o0_34900, num(o1_34901)) : Jmax(o0_34900, num(o1_34901)));
(void)f4190(Value(X02_34898), Value(X02_34898), o0_34900, o1_34901, y02_34902, Value(y12_34903), f4187(c2_34904, 0.86), k_34905, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)f4190(Value(X02_34898), X12_34899, i_34907, Value(i_34907), y02_34902, Value(y12_34903), f4187(c2_34904, 0.76), k_34905, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)f4191(Value(X02_34898), X12_34899, o0_34900, o1_34901, Value(y12_34903), f4187(c2_34904, 1.05), k_34905, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
if ((y02_34902 > 1.7)) {
(void)f4191(Value(X02_34898), X12_34899, o0_34900, o1_34901, Value(y02_34902), f4187(c2_34904, 0.5), k_34905, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
}
return undefined;
}
// state4 110030
double f4248(double i_35337, double i0_35324, double i1_35325, Value list5_35323, double G16_35319) { Globals& G = *now_; 
return (((i_35337 < i0_35324) || (i_35337 >= i1_35325)) ? 0.0 : (truthy(({ const Value t68780[] = {list5_35323, Value(((i_35337 + 0.5) * G16_35319)), Value(13.0)}; call(G.clear_311, undefined, t68780, uint32_t(3)); })) ? 2.0 : 1.0));
}
// f3 113013
Value f4378(double i2_36063, double H6_36035, Value top2_36038, double k_36033, Value d_36036, double W8_36034) { 
double y_36064 = Jround(((H6_36035 - 2.0) - (num(element(top2_36038, i2_36063)) * k_36033)));
return ({ Value t69626 = element(top2_36038, i2_36063); add(t69626, Value((({ double t69625 = (f4379(y_36064, H6_36035, d_36036, W8_36034, i2_36063) - 1.0); (t69625 + f4379((y_36064 - 1.0), H6_36035, d_36036, W8_36034, i2_36063)); }) / k_36033))); });
}
// d 113462
double f4465(Value z_36529, Value skin3_36359, Value O2_36333, Value len2_36103, Box* topH_36137, Value base10_36337, Value E2_36091, Box* hem_36342, Value roof4_36338, Value bay4_36339) { 
const Value t70898 = listOf(f4430(z_36529, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338, bay4_36339)); Value t_36530 = element(t70898, 0.0); Value b_36531 = element(t70898, 1.0);
return ({ double t70899 = (num(t_36530) - Jmin(3.2, ((num(t_36530) - num(b_36531)) * 0.25))); Jmin(t70899, num(get(skin3_36359, NM(13), SITE(43823)))); });
}
// function 113510
Value w4479(const Call& c) { (void)c;   const double dx_36567 = num(c.fn->held_()[0]); const double dz_36566 = num(c.fn->held_()[1]); const Value s2_36577 = c.fn->held_()[2]; const Value n3_36348 = c.fn->held_()[3]; const Value m3_36349 = c.fn->held_()[4]; const double M7_36343 = num(c.fn->held_()[5]); const Value ring6_36347 = c.fn->held_()[6];  const Value t70946 = listOf(c[0]); Value p_36582 = element(t70946, 0.0); Value o_36583 = element(t70946, 1.0); 
Value z_36584 = ({ Value t70947 = element(p_36582, 0.0); add(t70947, Value((dx_36567 * num(o_36583)))); }); double x_36585 = Jmax(0.0, ({ Value t70948 = element(p_36582, 1.0); (num(t70948) - (dz_36566 * num(o_36583))); }));
return listed({Value((num(s2_36577) * x_36585)), f4477(z_36584, x_36585, n3_36348, m3_36349, M7_36343, ring6_36347), z_36584});
}
// at14 131197
Value f4625(double u_37449, double v_37450, double S37_37446, double C5_37447) { 
return glue({({ const Value t72439 = Value(((30.0 + (S37_37446 * u_37449)) + (C5_37447 * v_37450))); ({ const Value t72440[] = {Value(1.0)}; invoke(t72439, NM(174), SITE(44486), t72440, uint32_t(1)); }); }), TX(1), ({ const Value t72441 = Value((((-13.0) + (C5_37447 * u_37449)) - (S37_37446 * v_37450))); ({ const Value t72442[] = {Value(1.0)}; invoke(t72441, NM(174), SITE(44487), t72442, uint32_t(1)); }); })});
}
// function 131226
Value w4629(const Call& c) { (void)c;     Value q2_37478 = c[0]; 
return element(q2_37478, 0.0);
}
// glyph 141163
double f4735(Value x_38227, Value i_38228, double px3_38229, Value py2_38230, double k_38231, Value dist_38232, Value o_38233) { Globals& G = *now_; if (missing(o_38233)) o_38233 = Value(object()); 
Value a2_38234 = element(G.ART_1313, i_38228); Value q2_38235 = ({ const Value t73913 = get(a2_38234, NM(1830), SITE(45446)); !t73913.none() ? t73913 : get(a2_38234, NM(532), SITE(45447)); }); Value nose_38236 = add(q2_38235, Value(({ double t73915 = (num(get(a2_38234, NM(532), SITE(45448))) - num(q2_38235)); (t73915 * num(({ const Value t73914 = get(o_38233, NM(1003), SITE(45449)); truthy(t73914) ? t73914 : Value(0.0); }))); })));
(void)({ double t73919 = (px3_38229 - (num(nose_38236) * k_38231)); f1787(x_38227, i_38228, Value(t73919), py2_38230, Value(k_38231), made(SHAPE(678), {({ Value t73917; t73917 = ({ const Value t73918 = get(o_38233, NM(267), SITE(45450)); if (t73918.none()) goto L73916; get(t73918, NM(128), SITE(45451)); }); L73916: t73917; })})); });
(void)({ double t73921 = (px3_38229 - (num(nose_38236) * k_38231)); f1633(x_38227, i_38228, Value(t73921), py2_38230, Value(k_38231), ({ Obj* t73920 = object(2); t73920->put(NM(544), Value((num(dist_38232) / num(get(element(get(a2_38234, NM(583), SITE(45452)), 0.0), NM(126), SITE(45453)))))); copyInto(t73920, o_38233); Value{t73920}; })); });
return (num(lengthOf(a2_38234, SITE(45454))) * k_38231);
}
// sheet8 141855
Value f4737(Value i_38240) { Globals& G = *now_; 
Value b_38241 = element(G.BOOK_4309, i_38240);
if (!truthy(b_38241)) {
return TX(2);
}
Value table10_38243 = Value(function(w4739, "table10", 1, {}, 2));
bool mph_38245 = less(get(G.U_21, NM(135), SITE(45463)), Value(1.0), 0); Value sprint_38246 = (truthy(({ const bool t73934 = mph_38245; !t73934 ? Value(t73934) : get(b_38241, NM(1832), SITE(45469)); })) ? listed({TX(2642), get(b_38241, NM(1832), SITE(45464))}) : (truthy(get(b_38241, NM(1833), SITE(45468))) ? listed({(mph_38245 ? TX(2643) : TX(2644)), get(b_38241, NM(1833), SITE(45465))}) : (truthy(get(b_38241, NM(1832), SITE(45467))) ? listed({(mph_38245 ? TX(2642) : TX(2645)), get(b_38241, NM(1832), SITE(45466))}) : null)));
return ({ Value t73995 = ({ Value t73993 = ({ Value t73986 = ({ Value t73969 = ({ Value t73956 = glue({TX(2646), ({ const Value t73935[] = {get(b_38241, NM(64), SITE(45470))}; call(G.esc_4311, undefined, t73935, uint32_t(1)); }), TX(2647), (truthy(get(b_38241, NM(1834), SITE(45472))) ? glue({TX(2648), ({ const Value t73936[] = {get(b_38241, NM(1834), SITE(45471))}; call(G.esc_4311, undefined, t73936, uint32_t(1)); }), TX(2649)}) : TX(2)), ({ const Value t73940 = ({ const Value t73938 = ({ const Value t73937 = get(b_38241, NM(1835), SITE(45473)); truthy(t73937) ? t73937 : Value(array()); }); ({ const Value t73939[] = {Value(function(w4741, "", 1, {}, 2))}; invoke(t73938, NM(16), SITE(45474), t73939, uint32_t(1)); }); }); ({ const Value t73941[] = {TX(2)}; invoke(t73940, NM(17), SITE(45475), t73941, uint32_t(1)); }); }), TX(2650)}); add(t73956, ({ const Value t73942[] = {TX(2651), f4738(TX(2652), get(b_38241, NM(100), SITE(45476))), f4738(TX(2653), get(b_38241, NM(1836), SITE(45477))), f4738(TX(2654), (truthy(get(b_38241, NM(457), SITE(45482))) ? ({ Value t73946 = ({ const Value t73943 = element(get(b_38241, NM(457), SITE(45478)), 0.0); invoke(t73943, NM(1563), SITE(45479), nullptr, uint32_t(0)); }); add(t73946, ({ const Value t73944 = get(b_38241, NM(457), SITE(45480)); ({ const Value t73945[] = {Value(1.0)}; invoke(t73944, NM(211), SITE(45481), t73945, uint32_t(1)); }); })); }) : TX(2))), f4738(TX(2655), (equal(Value(kindOf(get(b_38241, NM(1837), SITE(45488)))), TX(100)) ? ({ Value t73950 = ({ const Value t73947 = element(get(b_38241, NM(1837), SITE(45483)), 0.0); invoke(t73947, NM(1563), SITE(45484), nullptr, uint32_t(0)); }); add(t73950, ({ const Value t73948 = get(b_38241, NM(1837), SITE(45485)); ({ const Value t73949[] = {Value(1.0)}; invoke(t73948, NM(211), SITE(45486), t73949, uint32_t(1)); }); })); }) : ({ const Value t73951[] = {get(b_38241, NM(1837), SITE(45487))}; call(G.th_4312, undefined, t73951, uint32_t(1)); }))), f4738(TX(2656), get(b_38241, NM(1838), SITE(45489))), f4738(TX(2657), (truthy(get(b_38241, NM(926), SITE(45494))) ? ({ Value t73955 = ({ const Value t73952 = element(get(b_38241, NM(926), SITE(45490)), 0.0); invoke(t73952, NM(1563), SITE(45491), nullptr, uint32_t(0)); }); add(t73955, ({ const Value t73953 = get(b_38241, NM(926), SITE(45492)); ({ const Value t73954[] = {Value(1.0)}; invoke(t73953, NM(211), SITE(45493), t73954, uint32_t(1)); }); })); }) : TX(2))), f4738(TX(2658), get(b_38241, NM(477), SITE(45495)))}; call(table10_38243, undefined, t73942, uint32_t(8)); })); }); add(t73969, ({ const Value t73957[] = {TX(2659), f4738(TX(2660), get(b_38241, NM(1839), SITE(45496))), f4738(TX(2661), get(b_38241, NM(1258), SITE(45497))), f4738(TX(2662), (truthy(({ const Value t73958 = get(b_38241, NM(1825), SITE(45500)); !truthy(t73958) ? t73958 : get(b_38241, NM(163), SITE(45501)); })) ? glue({get(b_38241, NM(1825), SITE(45498)), TX(2663), get(b_38241, NM(163), SITE(45499)), TX(2664)}) : TX(2))), f4738(TX(2665), (truthy(get(b_38241, NM(1641), SITE(45503))) ? glue({get(b_38241, NM(1641), SITE(45502)), TX(2666)}) : TX(2))), ({ Value t73962 = (truthy(get(b_38241, NM(1840), SITE(45504))) ? TX(2667) : TX(2668)); f4738(t73962, (truthy(get(b_38241, NM(1841), SITE(45508))) ? ({ Value t73961 = ({ const Value t73959 = G.U_21; ({ const Value t73960[] = {TX(2669), get(b_38241, NM(1841), SITE(45505))}; invoke(t73959, NM(77), SITE(45506), t73960, uint32_t(2)); }); }); add(t73961, f4740(get(b_38241, NM(1842), SITE(45507)))); }) : TX(2))); }), ({ Value t73966 = (truthy(get(b_38241, NM(1840), SITE(45509))) ? TX(2670) : TX(2671)); f4738(t73966, (truthy(get(b_38241, NM(1), SITE(45513))) ? ({ Value t73965 = ({ const Value t73963 = G.U_21; ({ const Value t73964[] = {TX(2672), get(b_38241, NM(1), SITE(45510))}; invoke(t73963, NM(77), SITE(45511), t73964, uint32_t(2)); }); }); add(t73965, f4740(get(b_38241, NM(1843), SITE(45512)))); }) : TX(2))); }), f4738(TX(2673), (truthy(get(b_38241, NM(1844), SITE(45517))) ? glue({({ const Value t73967[] = {get(b_38241, NM(1844), SITE(45514))}; call(G.th_4312, undefined, t73967, uint32_t(1)); }), TX(2674), (truthy(get(b_38241, NM(1845), SITE(45516))) ? glue({TX(2675), ({ const Value t73968[] = {get(b_38241, NM(1845), SITE(45515))}; call(G.th_4312, undefined, t73968, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_38243, undefined, t73957, uint32_t(8)); })); }); add(t73986, ({ const Value t73970[] = {TX(2676), f4738(TX(2677), get(b_38241, NM(1846), SITE(45518))), f4738(TX(2678), (truthy(get(b_38241, NM(1847), SITE(45523))) ? ({ Value t73974 = ({ const Value t73971 = element(get(b_38241, NM(1847), SITE(45519)), 0.0); invoke(t73971, NM(1563), SITE(45520), nullptr, uint32_t(0)); }); add(t73974, ({ const Value t73972 = get(b_38241, NM(1847), SITE(45521)); ({ const Value t73973[] = {Value(1.0)}; invoke(t73972, NM(211), SITE(45522), t73973, uint32_t(1)); }); })); }) : TX(2))), ({ Value t73977 = glue({TX(2679), (truthy(get(b_38241, NM(1848), SITE(45525))) ? add(TX(2680), get(b_38241, NM(1848), SITE(45524))) : TX(2))}); f4738(t73977, (truthy(get(b_38241, NM(1849), SITE(45528))) ? ({ const Value t73975 = G.U_21; ({ const Value t73976[] = {TX(2681), get(b_38241, NM(1849), SITE(45526))}; invoke(t73975, NM(77), SITE(45527), t73976, uint32_t(2)); }); }) : TX(2))); }), f4738(TX(2682), (truthy(get(b_38241, NM(1850), SITE(45532))) ? glue({({ const Value t73978 = G.U_21; ({ const Value t73979[] = {get(b_38241, NM(1850), SITE(45529))}; invoke(t73978, NM(167), SITE(45530), t73979, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(45531))}) : TX(2))), (truthy(sprint_38246) ? ({ Value t73982 = element(sprint_38246, 0.0); f4738(t73982, add(({ const Value t73980 = element(sprint_38246, 1.0); ({ const Value t73981[] = {Value(1.0)}; invoke(t73980, NM(174), SITE(45533), t73981, uint32_t(1)); }); }), TX(2683))); }) : TX(2)), (truthy(get(b_38241, NM(1851), SITE(45536))) ? f4738(TX(2684), add(({ const Value t73983 = get(b_38241, NM(1851), SITE(45534)); ({ const Value t73984[] = {Value(1.0)}; invoke(t73983, NM(174), SITE(45535), t73984, uint32_t(1)); }); }), TX(2683))) : TX(2)), (truthy(({ const Value t73985 = get(b_38241, NM(1851), SITE(45538)); !truthy(t73985) ? t73985 : get(b_38241, NM(1852), SITE(45539)); })) ? f4738(TX(2685), get(b_38241, NM(1852), SITE(45537))) : TX(2))}; call(table10_38243, undefined, t73970, uint32_t(8)); })); }); add(t73993, ({ const Value t73987[] = {TX(2686), f4738(TX(2687), (truthy(get(b_38241, NM(151), SITE(45541))) ? ({ const Value t73988[] = {get(b_38241, NM(151), SITE(45540))}; call(G.len_4313, undefined, t73988, uint32_t(1)); }) : TX(2))), f4738(TX(2688), (truthy(get(b_38241, NM(299), SITE(45543))) ? ({ const Value t73989[] = {get(b_38241, NM(299), SITE(45542))}; call(G.len_4313, undefined, t73989, uint32_t(1)); }) : TX(2))), f4738(TX(2689), (truthy(get(b_38241, NM(428), SITE(45545))) ? ({ const Value t73990[] = {get(b_38241, NM(428), SITE(45544))}; call(G.len_4313, undefined, t73990, uint32_t(1)); }) : TX(2))), f4738(TX(2690), (truthy(get(b_38241, NM(88), SITE(45547))) ? ({ const Value t73991[] = {get(b_38241, NM(88), SITE(45546))}; call(G.len_4313, undefined, t73991, uint32_t(1)); }) : TX(2))), ({ Value t73992 = (truthy(get(b_38241, NM(1853), SITE(45548))) ? TX(2691) : TX(2692)); f4738(t73992, get(b_38241, NM(1695), SITE(45549))); }), f4738(TX(2693), get(b_38241, NM(1853), SITE(45550)))}; call(table10_38243, undefined, t73987, uint32_t(7)); })); }); add(t73995, glue({TX(2694), (equal(i_38240, Value(1.0)) ? TX(2) : glue({TX(2695), (truthy(get(b_38241, NM(1840), SITE(45551))) ? TX(2696) : TX(2)), (truthy(({ const bool t73994 = less(i_38240, Value(0.0), 0); !t73994 ? Value(t73994) : get(b_38241, NM(1834), SITE(45552)); })) ? TX(2697) : TX(2698)), TX(2649)})), TX(2699)})); });
}
// function 142510
Value w4774(const Call& c) { (void)c;     Value a2_38392 = c[0]; Value v_38393 = c[1]; 
return add(a2_38392, Value((num(v_38393) * num(v_38393))));
}
// function 148854
Value w4798(const Call& c) { (void)c;   const Value s2_38515 = c.fn->held_()[0];  Value h5_38520 = c[0]; 
return Value((less(s2_38515, get(h5_38520, NM(95), SITE(45876)), 3) && less(s2_38515, get(h5_38520, NM(96), SITE(45877)), 2)));
}
// function 150986
Value w4868(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38827 = c.fn->held_()[0];  Value k2_38829 = c[0]; 
return Value(({ Value t75117 = get(element(G.DOOMED_91, k2_38829), NM(6), SITE(46575)); equal(t75117, get(c2_38827, NM(110), SITE(46576))); }));
}
// function 151081
Value w4883(const Call& c) { (void)c;   const Value mine5_38866 = c.fn->held_()[0]; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38868 = c[0]; 
return Value(!truthy(f4882(x_38868, FAULTS2_38558)));
}
// function 151121
Value w4891(const Call& c) { (void)c;     Value x_38884 = c[0]; 
return Value(!equal(x_38884, TX(2750)));
}
// ctx 152377
Value f4949(Value s2_39068, Box* n3_38975, Value D9_38974) { 
Value st4_39069 = ({ const Value t75726 = get(s2_39068, NM(1983), SITE(47141)); truthy(t75726) ? t75726 : made(SHAPE(739), {Value(object()), Value(object())}); }); Value bests_39070 = ({ const Value t75729 = ({ const Value t75727 = global(NM(50), SITE(47142)); ({ const Value t75728[] = {get(get(s2_39068, NM(1912), SITE(47143)), NM(2006), SITE(47144))}; invoke(t75727, NM(51), SITE(47145), t75728, uint32_t(1)); }); }); ({ const Value t75730[] = {Value(function(w4950, "", 1, {}, 2))}; invoke(t75729, NM(16), SITE(47146), t75730, uint32_t(1)); }); }); Value best2_39071 = element(({ const Value t75731 = bests_39070; ({ const Value t75732[] = {Value(function(w4951, "", 2, {}, 2))}; invoke(t75731, NM(67), SITE(47147), t75732, uint32_t(1)); }); }), 0.0); Value both_39072 = ({ const Value t75736 = ({ const Value t75733 = global(NM(50), SITE(47148)); ({ const Value t75734[] = {({ const Value t75735 = get(get(s2_39068, NM(1912), SITE(47149)), NM(337), SITE(47150)); truthy(t75735) ? t75735 : Value(object()); })}; invoke(t75733, NM(442), SITE(47151), t75734, uint32_t(1)); }); }); ({ const Value t75737[] = {Value(function(w4952, "", 1, {s2_39068}, 2))}; invoke(t75736, NM(355), SITE(47152), t75737, uint32_t(1)); }); });
return made(SHAPE(740), {s2_39068, get(st4_39069, NM(181), SITE(47153)), get(st4_39069, NM(1902), SITE(47154)), Value(f4948(s2_39068, D9_38974)), ({ const Value t75738 = D9_38974; ({ const Value t75739[] = {s2_39068}; invoke(t75738, NM(1342), SITE(47155), t75739, uint32_t(1)); }); }), ({ const Value t75740 = best2_39071; !truthy(t75740) ? t75740 : element(best2_39071, 1.0); }), (truthy(both_39072) ? element(get(get(s2_39068, NM(1912), SITE(47156)), NM(2006), SITE(47157)), both_39072) : Value(0.0)), (truthy(both_39072) ? element(get(get(s2_39068, NM(1912), SITE(47158)), NM(337), SITE(47159)), both_39072) : Value(0.0)), ({ const Value t75742 = get(get(st4_39069, NM(181), SITE(47160)), NM(269), SITE(47161)); !t75742.none() ? t75742 : Value((less(get(get(s2_39068, NM(1912), SITE(47162)), NM(2007), SITE(47163)), Value(4.0), 1) && (({ Value t75741 = get(get(s2_39068, NM(1912), SITE(47164)), NM(2007), SITE(47165)); (num(t75741) / Jmax(1.0, num(get(get(s2_39068, NM(1912), SITE(47166)), NM(962), SITE(47167))))); }) > 0.55))); })});
}
Value w4949(const Call& c) { (void)c; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38974 = c.fn->held_()[1]; return Value(f4949(c[0], n3_38975, D9_38974)); }
// level 152566
Value w4965(const Call& c) { (void)c;   Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38974 = c.fn->held_()[1];  Value s2_39113 = c[0]; 
return Value((!!truthy(({ Value t75809; t75809 = get(({ const Value t75810 = get(s2_39113, NM(1983), SITE(47223)); if (t75810.none()) goto L75808; get(t75810, NM(181), SITE(47224)); }), NM(422), SITE(47225)); L75808: t75809; })) || (f4948(s2_39113, D9_38974) > 8.0)));
}
// you 152987
Value f4986(Value k_39202, Value s2_39190, Value out10_39198) { 
if (!truthy(element(get(s2_39190, NM(35), SITE(47462)), k_39202))) {
(void)({ const Value t76101 = out10_39198; ({ const Value t76102[] = {k_39202}; invoke(t76101, NM(2), SITE(47463), t76102, uint32_t(1)); }); });
}
return undefined;
}
// function 153329
Value w5030(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39348 = c.fn->held_()[0]; const Value i_39349 = c.fn->held_()[1];  Value m3_39357 = c[0]; Value x_39358 = c[1]; 
return add(m3_39357, Value((truthy(({ const bool t76635 = less(get(({ Value t76633 = G.FAULTS_4632; element(t76633, get(x_39358, NM(181), SITE(47899))); }), NM(525), SITE(47900)), Value(0.05), 1); !t76635 ? Value(t76635) : ({ const Value t76634[] = {s2_39348, Value(0.6)}; call(G.hit_4606, undefined, t76634, uint32_t(2)); }); })) ? (({ Value t76632 = get(({ Value t76627 = G.FAULTS_4632; element(t76627, get(x_39358, NM(181), SITE(47895))); }), NM(525), SITE(47896)); (num(t76632) * num(({ const Value t76631 = ({ Value t76630 = ({ const Value t76628[] = {i_39349}; call(G.baseOf2_4683, undefined, t76628, uint32_t(1)); }); element(t76630, get(({ Value t76629 = G.FAULTS_4632; element(t76629, get(x_39358, NM(181), SITE(47897))); }), NM(1785), SITE(47898))); }); truthy(t76631) ? t76631 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 153385
Value w5040(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39378 = c.fn->held_()[0];  Value i_39384 = c[0]; 
return Value(less(get(element(G.CARS4_4610, i_39384), NM(1947), SITE(48013)), t_39378, 2));
}
// simOf 154781
Value f5112(Value s2_39629, Value car3_39630) { Globals& G = *now_; 
Value c2_39631 = ({ Value t77575 = G.CARS4_4610; element(t77575, get(car3_39630, NM(110), SITE(48793))); }); Value t_39632 = ({ Value t77576 = G.TYRES2_4629; element(t77576, get(get(car3_39630, NM(1695), SITE(48794)), NM(56), SITE(48795))); }); Value o_39633 = ({ Value t77581 = G.TYRES2_4629; element(t77581, ({ const Value t77580 = ({ Value t77578; t77578 = ({ const Value t77579 = c2_39631; if (t77579.none()) goto L77577; get(t77579, NM(94), SITE(48796)); }); L77577: t77578; }); truthy(t77580) ? t77580 : TX(3027); })); }); Value f3_39634 = get(car3_39630, NM(1911), SITE(48797));
return made(SHAPE(797), {get(car3_39630, NM(110), SITE(48798)), ({ const Value t77582[] = {get(car3_39630, NM(110), SITE(48799)), ({ const Value t77589 = ({ const Value t77586 = get(car3_39630, NM(1951), SITE(48800)); truthy(t77586) ? t77586 : ({ Value t77584; t77584 = ({ const Value t77585 = get(s2_39629, NM(2034), SITE(48801)); if (t77585.none()) goto L77583; get(t77585, NM(60), SITE(48802)); }); L77583: t77584; }); }); truthy(t77589) ? t77589 : Value(!truthy(({ const Value t77587 = get(s2_39629, NM(1391), SITE(48803)); ({ const Value t77588[] = {Value(function(w5113, "", 1, {car3_39630}, 2))}; invoke(t77587, NM(55), SITE(48804), t77588, uint32_t(1)); }); }))); })}; call(G.ours2_4619, undefined, t77582, uint32_t(2)); }), ({ const Value t77590[] = {car3_39630}; call(G.coatOf_4689, undefined, t77590, uint32_t(1)); }), ({ const Value t77591[] = {car3_39630}; call(G.hornOf_4727, undefined, t77591, uint32_t(1)); }), ({ const Value t77592 = get(car3_39630, NM(441), SITE(48805)); !t77592.none() ? t77592 : null; }), Value(Jround(num(get(car3_39630, NM(1839), SITE(48806))))), Value(Jround(num(get(car3_39630, NM(1846), SITE(48807))))), Value((less(get(car3_39630, NM(1920), SITE(48808)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_39630, NM(1695), SITE(48809)), NM(12), SITE(48810))))), Value(Jround(num(get(car3_39630, NM(1918), SITE(48811))))), ({ const Value t77593[] = {Value(({ double t77601 = ({ double t77596 = (1.0 - (0.06 * (1.0 - (num(get(car3_39630, NM(1839), SITE(48812))) / 100.0)))); (t77596 * num(({ const Value t77594 = f3_39634; ({ const Value t77595[] = {Value(function(w5114, "", 2, {}, 2)), Value(1.0)}; invoke(t77594, NM(498), SITE(48813), t77595, uint32_t(2)); }); }))); }); (t77601 / Jpow(({ Value t77600 = ({ const Value t77597[] = {car3_39630}; call(G.mixPace_4694, undefined, t77597, uint32_t(1)); }); (num(t77600) * (1.0 - ({ double t77599 = G.TRIM2_4734; (t77599 * num(({ const Value t77598 = get(car3_39630, NM(1056), SITE(48814)); truthy(t77598) ? t77598 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4597, undefined, t77593, uint32_t(1)); }), Value((truthy(({ const Value t77602[] = {car3_39630, TX(2756)}; call(G.has7_4681, undefined, t77602, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_39630, NM(1918), SITE(48815)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_39630, NM(588), SITE(48820))) ? (truthy(get(get(car3_39630, NM(588), SITE(48818)), NM(1215), SITE(48819))) ? get(get(car3_39630, NM(588), SITE(48816)), NM(135), SITE(48817)) : TX(3323)) : TX(3324)), ({ const Value t77603[] = {Value(({ double t77606 = ({ double t77605 = ({ Value t77604 = get(t_39632, NM(642), SITE(48821)); (num(t77604) / num(get(o_39633, NM(642), SITE(48822)))); }); (t77605 * (less(get(get(car3_39630, NM(1695), SITE(48823)), NM(12), SITE(48824)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t77606 * (truthy(get(get(car3_39630, NM(531), SITE(48825)), NM(299), SITE(48826))) ? 1.06 : 1.0)); }))}; call(G.r3_4597, undefined, t77603, uint32_t(1)); }), Value((less(get(get(car3_39630, NM(1695), SITE(48827)), NM(12), SITE(48828)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t77615 = get(get(car3_39630, NM(1695), SITE(48832)), NM(56), SITE(48833)); equal(t77615, ({ const Value t77614 = ({ Value t77612; t77612 = ({ const Value t77613 = c2_39631; if (t77613.none()) goto L77611; get(t77613, NM(94), SITE(48834)); }); L77611: t77612; }); truthy(t77614) ? t77614 : TX(3027); })); }) ? Value(0.0) : ({ Value t77610 = made(SHAPE(798), {Value((equal(({ Value t77608; t77608 = ({ const Value t77609 = c2_39631; if (t77609.none()) goto L77607; get(t77609, NM(94), SITE(48829)); }); L77607: t77608; }), TX(3015)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t77610, get(get(car3_39630, NM(1695), SITE(48830)), NM(56), SITE(48831))); })), Value((truthy(get(get(car3_39630, NM(531), SITE(48835)), NM(299), SITE(48836))) ? 1.2 : 1.0)), ({ const Value t77616[] = {Value(({ double t77618 = ({ Value t77617 = get(t_39632, NM(13), SITE(48837)); (num(t77617) / num(get(o_39633, NM(13), SITE(48838)))); }); (t77618 * (truthy(get(get(car3_39630, NM(531), SITE(48839)), NM(299), SITE(48840))) ? 0.98 : 1.0)); }))}; call(G.r3_4597, undefined, t77616, uint32_t(1)); }), get(t_39632, NM(508), SITE(48841)), ({ const Value t77619 = f3_39634; ({ const Value t77620[] = {Value(function(w5115, "", 1, {}, 2))}; invoke(t77619, NM(16), SITE(48842), t77620, uint32_t(1)); }); }), ({ const Value t77621[] = {car3_39630}; call(G.setting_4696, undefined, t77621, uint32_t(1)); }), ({ Obj* t77622 = object(4); t77622->put(NM(2050), Value(0.0)); t77622->put(NM(1913), Value(1.0)); copyInto(t77622, get(car3_39630, NM(179), SITE(48843))); copyInto(t77622, (less(get(car3_39630, NM(676), SITE(48844)), Value(0.0), 1) ? Value(object()) : made(SHAPE(799), {Value(0.0)}))); Value{t77622}; }), ({ Value t77623 = made(SHAPE(800), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t77623, get(get(car3_39630, NM(1695), SITE(48845)), NM(56), SITE(48846))); }), made(SHAPE(801), {Value((truthy(({ const Value t77624[] = {car3_39630, TX(3026)}; call(G.has7_4681, undefined, t77624, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_39630, NM(1839), SITE(48847)))) : Jround(num(get(car3_39630, NM(1839), SITE(48848))))))}), ({ const Value t77625[] = {car3_39630}; call(G.tuneLimits_4825, undefined, t77625, uint32_t(1)); })});
}
Value w5112(const Call& c) { (void)c;  return Value(f5112(c[0], c[1])); }
// function 154783
Value w5115(const Call& c) { (void)c;     Value x_39638 = c[0]; 
return get(x_39638, NM(181), SITE(48858));
}
// function 156572
Value w5250(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40165 = c[0]; 
return ({ const Value t79576 = p2_40165; ({ const Value t79577[] = {Value(0.21), Value(0.62), Value(function(w5251, "", 1, {s2_40123}, 2)), Value((-0.035))}; invoke(t79576, NM(431), SITE(50668), t79577, uint32_t(4)); }); });
}
// function 157484
Value w5325(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40395 = c.fn->held_()[0]; const Value y_40404 = c.fn->held_()[1]; const double v_40403 = num(c.fn->held_()[2]); const double d_40396 = num(c.fn->held_()[3]); const Value G16_40393 = c.fn->held_()[4]; const Value show4_40405 = c.fn->held_()[5]; const Value x_40399 = c.fn->held_()[6]; const bool clu_40400 = truthy(c.fn->held_()[7]); const Value t_40402 = c.fn->held_()[8];  Value p_40409 = c[0]; 
(void)({ const Value t80086 = p_40409; ({ const Value t80087[] = {X_40395, Value(0.0), Value(function(w5326, "", 1, {y_40404, Value(v_40403)}, 2)), Value(0.0), Value((-d_40396)), Value(1.0)}; invoke(t80086, NM(431), SITE(51020), t80087, uint32_t(6)); }); });
(void)({ const Value t80088 = p_40409; ({ const Value t80089[] = {X_40395, y_40404, Value(function(w5327, "", 1, {G16_40393, Value(v_40403)}, 2)), Value(0.0), get(G16_40393, NM(2179), SITE(51021)), Value(1.0)}; invoke(t80088, NM(431), SITE(51022), t80089, uint32_t(6)); }); });
if (truthy(show4_40405)) {
(void)({ const Value t80090 = p_40409; ({ const Value t80091[] = {Value((num(x_40399) - (d_40396 * 0.5))), Value((G.LIE_4932 + 0.36)), Value(function(w5328, "", 1, {Value(clu_40400), t_40402}, 2)), Value((clu_40400 ? 0.0 : (0.1 * std::sin((num(t_40402) * 2.0))))), Value((clu_40400 ? 1.1 : 0.9))}; invoke(t80090, NM(431), SITE(51023), t80091, uint32_t(5)); }); });
}
return undefined;
}
// view 157573
Value w5354(const Call& c) { (void)c;   const Value G16_40469 = c.fn->held_()[0]; const Value a2_40480 = c.fn->held_()[1];  Value t_40496 = c[0]; 
return (less(t_40496, Value(8.7), 0) ? listed({add(get(G16_40469, NM(534), SITE(51097)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t80237 = a2_40480; ({ const Value t80238[] = {t_40496}; invoke(t80237, NM(322), SITE(51098), t80238, uint32_t(1)); }); }));
}
// function 157914
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40523 = c.fn->held_()[0];  Value p2_40586 = c[0]; 
(void)({ const Value t80453 = p2_40586; ({ const Value t80454[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3995)}; invoke(t80453, NM(126), SITE(51214), t80454, uint32_t(5)); }); });
{ double r_40587 = 0.0;
for (; (r_40587 < 4.0); (r_40587 = (r_40587 + 1.0))) {
{ double c2_40588 = 0.0;
for (; (c2_40588 < 6.0); (c2_40588 = (c2_40588 + 1.0))) {
{
double n3_40589 = ({ double t80457 = (r_40587 * 6.0); (t80457 + c2_40588); }); double a2_40590 = (0.01 + (c2_40588 * 0.198)); double b_40591 = (0.5 - (r_40587 * 0.163)); bool out10_40592 = equal(Value(n3_40589), ({ const Value t80458 = get(s2_40523, NM(371), SITE(51215)); !t80458.none() ? t80458 : Value(9.0); }));
(void)({ const Value t80459 = p2_40586; ({ const Value t80460[] = {Value(a2_40590), Value(b_40591), Value(0.186), Value(0.15), ({ const Value t80461 = p2_40586; ({ const Value t80462[] = {Value(0.0), Value(b_40591), Value(0.0), Value((b_40591 + 0.15)), listed({Value(0.0), TX(3996)}), listed({Value(1.0), TX(3997)})}; invoke(t80461, NM(236), SITE(51216), t80462, uint32_t(6)); }); })}; invoke(t80459, NM(126), SITE(51217), t80460, uint32_t(5)); }); });
(void)({ const Value t80463 = p2_40586; ({ const Value t80464[] = {Value((a2_40590 + 0.025)), Value((b_40591 + 0.075)), Value(0.136), Value(0.048), TX(3998), TX(3999), Value(0.005)}; invoke(t80463, NM(126), SITE(51218), t80464, uint32_t(7)); }); });
(void)({ const Value t80465 = p2_40586; ({ const Value t80466[] = {element(G.LABEL_4975, n3_40589), Value((a2_40590 + 0.093)), Value((b_40591 + 0.087)), Value((less(lengthOf(element(G.LABEL_4975, n3_40589), SITE(51219)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4000)}; invoke(t80465, NM(122), SITE(51220), t80466, uint32_t(5)); }); });
(void)({ const Value t80467 = p2_40586; ({ const Value t80468[] = {Value((a2_40590 + 0.093)), Value((b_40591 + 0.035)), Value(0.012), G.BRASS_4957}; invoke(t80467, NM(112), SITE(51221), t80468, uint32_t(4)); }); });
if (out10_40592) {
{
(void)({ const Value t80469 = p2_40586; ({ const Value t80470[] = {Value((a2_40590 - 0.006)), Value((b_40591 - 0.012)), Value(0.198), Value(0.03), TX(4001)}; invoke(t80469, NM(126), SITE(51222), t80470, uint32_t(5)); }); });
(void)({ const Value t80471 = p2_40586; ({ const Value t80472[] = {Value(a2_40590), Value((b_40591 + 0.138)), Value(0.186), Value(0.02), TX(4002), Value(0.0)}; invoke(t80471, NM(126), SITE(51223), t80472, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// plan6 158698
Value f5434(Value i_40778, Value wide4_40779, Value G16_40780, Value q2_40781) { Globals& G = *now_; if (missing(wide4_40779)) wide4_40779 = Value(0.0); if (missing(q2_40781)) q2_40781 = Value(object()); 
Value A3_40782 = element(G.ART_1313, i_40778); double c2_40783 = (num(({ Value t80925 = get(A3_40782, NM(534), SITE(51447)); add(t80925, get(A3_40782, NM(532), SITE(51448))); })) / 2.0); double h4_40784 = ({ double t80926 = G.HALF6_5017; Jmax(t80926, (num(lengthOf(A3_40782, SITE(51449))) / 2.0)); }); double l_40785 = ((c2_40783 - h4_40784) - 0.22); double r_40786 = ((c2_40783 + h4_40784) + 0.2); Value W8_40787 = Value(array()); Value D9_40789 = ({ Value t80928 = G.PLACES6_5021; element(t80928, ({ const Value t80927 = get(q2_40781, NM(929), SITE(51450)); truthy(t80927) ? t80927 : TX(3335); })); });
if (equal(get(D9_40789, NM(56), SITE(51451)), TX(660))) {
{
(void)f5435(TX(4086), (c2_40783 - 1.05), 1.42, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(1.0)})}), W8_40787);
(void)f5435(TX(4087), (c2_40783 + 0.62), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.86), Value(2.02)})}), W8_40787);
(void)f5435(TX(4088), (c2_40783 + 1.62), 1.1, TX(1078), made(SHAPE(196), {listed({Value(0.36), Value(0.46)})}), W8_40787);
(void)f5435(TX(1754), (c2_40783 + 0.34), 1.75, TX(1078), made(SHAPE(196), {listed({Value(0.2), Value(0.16)})}), W8_40787);
(void)f5435(TX(4089), (c2_40783 + 0.97), 2.2, TX(1078), made(SHAPE(196), {listed({Value(0.18), Value(0.28)})}), W8_40787);
(void)f5435(TX(930), (l_40785 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.56), Value(1.07)})}), W8_40787);
(void)f5435(TX(4090), (r_40786 + 0.02), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.24), Value(0.5)})}), W8_40787);
}
}
if (equal(get(D9_40789, NM(56), SITE(51452)), TX(4091))) {
{
(void)f5435(TX(4092), (c2_40783 - 1.5), 0.02, TX(1078), made(SHAPE(196), {listed({Value(2.7), Value(2.7)})}), W8_40787);
(void)f5435(TX(4093), (c2_40783 + 1.45), 1.9, TX(1078), made(SHAPE(196), {listed({Value(0.16), Value(0.16)})}), W8_40787);
(void)f5435(TX(1813), (r_40786 - 0.05), 0.0, TX(2409), made(SHAPE(196), {listed({Value(1.15), Value(1.35)})}), W8_40787);
(void)f5435(TX(4094), (l_40785 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.36), Value(0.72)})}), W8_40787);
}
}
if (equal(get(D9_40789, NM(56), SITE(51453)), TX(1966))) {
{
(void)f5435(TX(1754), (c2_40783 - 0.1), 2.12, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.22)})}), W8_40787);
(void)f5435(TX(2159), (l_40785 - 0.34), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.16), Value(0.95)})}), W8_40787);
(void)f5435(TX(4095), (r_40786 + 0.15), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.78), Value(1.0)})}), W8_40787);
}
}
if (equal(get(D9_40789, NM(56), SITE(51454)), TX(3316))) {
{
(void)f5435(TX(4096), (r_40786 - 0.35), 0.02, TX(2409), made(SHAPE(196), {listed({Value(2.2), Value(2.5)})}), W8_40787);
(void)f5435(TX(4097), (r_40786 + 0.1), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.52), Value(0.4)})}), W8_40787);
(void)f5435(TX(661), (l_40785 - 1.0), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.8), Value(1.3)})}), W8_40787);
}
}
return made(SHAPE(877), {W8_40787, ({ const Value t80929 = global(NM(50), SITE(51455)); ({ const Value t80930[] = {({ const Value t80931 = W8_40787; ({ const Value t80932[] = {Value(function(w5436, "", 1, {}, 2))}; invoke(t80931, NM(16), SITE(51456), t80932, uint32_t(1)); }); })}; invoke(t80929, NM(1082), SITE(51457), t80930, uint32_t(1)); }); }), Value(l_40785), Value(r_40786), Value(c2_40783), Value(1.0), ({ const Value t80933 = get(q2_40781, NM(929), SITE(51458)); truthy(t80933) ? t80933 : TX(3335); }), Value((l_40785 - 0.72)), Value((l_40785 - 0.06)), (equal(get(D9_40789, NM(56), SITE(51459)), TX(660)) ? listed({Value((c2_40783 - 2.35)), Value((c2_40783 + 2.45))}) : listed({Value((c2_40783 - 1.9)), Value((c2_40783 + 2.25))})), Value(Jmax((r_40786 + 0.5), (c2_40783 + 2.95)))});
}
Value w5434(const Call& c) { (void)c;  return Value(f5434(c[0], c[1], c[2], c[3])); }
// function 158812
Value w5451(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1]; const Value d_40809 = c.fn->held_()[2];  Value p2_40863 = c[0]; 
(void)({ const Value t81172 = p2_40863; ({ const Value t81173[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t81174[] = {get(D9_40808, NM(1056), SITE(51611))}; call(dim12_40810, undefined, t81174, uint32_t(1)); })}; invoke(t81172, NM(126), SITE(51612), t81173, uint32_t(5)); }); });
(void)({ const Value t81175 = p2_40863; ({ const Value t81176[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t81177[] = {get(D9_40808, NM(861), SITE(51613))}; call(dim12_40810, undefined, t81177, uint32_t(1)); })}; invoke(t81175, NM(126), SITE(51614), t81176, uint32_t(5)); }); });
(void)({ const Value t81178 = p2_40863; ({ const Value t81179[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_40809, Value(0.5), 0) ? TX(4110) : ({ const Value t81180[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim12_40810, undefined, t81180, uint32_t(1)); }))}; invoke(t81178, NM(126), SITE(51615), t81179, uint32_t(5)); }); });
for (Walk t81181(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t81181.next();) { const Value t81182 = listOf(t81181.now()); Value a2_40864 = element(t81182, 0.0); Value b_40865 = element(t81182, 1.0);
(void)({ const Value t81183 = p2_40863; ({ const Value t81184[] = {a2_40864, b_40865, Value(0.25), Value(0.72), Value(0.0), TX(4111)}; invoke(t81183, NM(126), SITE(51616), t81184, uint32_t(6)); }); });
}
(void)({ const Value t81185 = p2_40863; ({ const Value t81186[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t81187[] = {TX(3852)}; call(dim12_40810, undefined, t81187, uint32_t(1)); })}; invoke(t81185, NM(112), SITE(51617), t81186, uint32_t(4)); }); });
(void)({ const Value t81188 = p2_40863; ({ const Value t81189[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t81190[] = {TX(3852)}; call(dim12_40810, undefined, t81190, uint32_t(1)); })}; invoke(t81188, NM(126), SITE(51618), t81189, uint32_t(5)); }); });
(void)({ const Value t81191 = p2_40863; ({ const Value t81192[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t81193[] = {TX(4112)}; call(dim12_40810, undefined, t81193, uint32_t(1)); })}; invoke(t81191, NM(126), SITE(51619), t81192, uint32_t(5)); }); });
return undefined;
}
// function 160790
Value w5595(const Call& c) { (void)c;     Value p2_41243 = c[0]; 
(void)({ const Value t82558 = p2_41243; ({ const Value t82559[] = {TX(4369), TX(4360)}; invoke(t82558, NM(217), SITE(52278), t82559, uint32_t(2)); }); });
return undefined;
}
// corner3 161086
Value f5668(Value c2_41487) { Globals& G = *now_; 
const Value t82923 = c2_41487; needObject(t82923); Value P14_41488 = get(t82923, NM(633), SITE(52559)); Value G16_41489 = get(t82923, NM(425), SITE(52560)); double hit2_41490 = 1.7; double len2_41492 = 12.6; Value C5_41493 = add(get(G16_41489, NM(128), SITE(52561)), Value(0.3)); Value d_41494 = ({ const Value t82924[] = {TX(4414), C5_41493, made(SHAPE(922), {Value(4.2), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t82924, uint32_t(3)); });
(void)({ const Value t82927 = ({ const Value t82925 = d_41494; ({ const Value t82926[] = {add(get(G16_41489, NM(532), SITE(52562)), Value(0.25)), Value(1.0)}; invoke(t82925, NM(918), SITE(52563), t82926, uint32_t(2)); }); }); ({ const Value t82928[] = {Value((-1.0))}; invoke(t82927, NM(644), SITE(52564), t82928, uint32_t(1)); }); });
Value wave_41495 = get(d_41494, NM(122), SITE(52565));
(void)({ const Value t82937 = ({ const Value t82935 = ({ const Value t82933 = ({ const Value t82931 = ({ const Value t82929 = d_41494; ({ const Value t82930[] = {TX(959), Value(1.6)}; invoke(t82929, NM(922), SITE(52566), t82930, uint32_t(2)); }); }); ({ const Value t82932[] = {TX(988), Value(1.0)}; invoke(t82931, NM(922), SITE(52567), t82932, uint32_t(2)); }); }); ({ const Value t82934[] = {TX(788), Value(1.8)}; invoke(t82933, NM(922), SITE(52568), t82934, uint32_t(2)); }); }); ({ const Value t82936[] = {TX(792), Value(9.0)}; invoke(t82935, NM(922), SITE(52569), t82936, uint32_t(2)); }); }); invoke(t82937, NM(75), SITE(52570), nullptr, uint32_t(0)); });
return made(SHAPE(920), {Value(len2_41492), Value(function(w5670, "view", 1, {P14_41488}, 2)), listed({listed({Value(8.2), TX(2776), TX(4415)})}), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value(hit2_41490)}), listed({Value(hit2_41490), TX(4405), Value(4.0), Value(0.2)}), listed({Value((hit2_41490 + 0.01)), TX(4417), Value(4.0), Value(0.15)}), listed({add(wave_41495, Value(0.2)), TX(965), Value(4.0)})}), Value(function(w5671, "at", 1, {Value(hit2_41490), d_41494, P14_41488, G16_41489}, 0))});
}
Value w5668(const Call& c) { (void)c;  return Value(f5668(c[0])); }
// function 161156
Value w5698(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41550 = c.fn->held_()[0]; const Value t_41560 = c.fn->held_()[1]; const double hit2_41552 = num(c.fn->held_()[2]);  Value p_41568 = c[0]; 
return ({ const Value t83072[] = {p_41568, get(P14_41550, NM(341), SITE(52681)), f5694(t_41560, hit2_41552), Value(0.0)}; call(G.mesh_1578, undefined, t83072, uint32_t(4)); });
}
// function 161371
Value w5743(const Call& c) { (void)c;     Value v_41734 = c[0]; 
return Value(double(i32((num(v_41734) * 0.52)) | i32(0.0)));
}
// service 161576
Value f5779(Value c2_41901) { Globals& G = *now_; 
const Value t83723 = c2_41901; needObject(t83723); Value G16_41902 = get(t83723, NM(425), SITE(53085)); Value d_41903 = ({ const Value t83724[] = {G16_41902}; call(G.side6_5148, undefined, t83724, uint32_t(1)); }); Value mx_41904 = ({ const Value t83725[] = {G16_41902}; call(G.lean4_5149, undefined, t83725, uint32_t(1)); }); Value ex_41905 = ({ const Value t83726[] = {get(G16_41902, NM(1915), SITE(53086)), Value((num(get(G16_41902, NM(128), SITE(53087))) - 1.35)), add(get(G16_41902, NM(128), SITE(53088)), Value(1.35))}; call(G.clamp40_5138, undefined, t83726, uint32_t(3)); }); bool lift6_41906 = equal(get(c2_41901, NM(909), SITE(53089)), TX(2886)); double up6_41907 = (lift6_41906 ? 1.62 : 0.0); double F6_41908 = (lift6_41906 ? 0.0 : (-G.DEEP4_4889)); double cut3_41909 = 2.5; Value wx_41910 = add(ex_41905, Value((less(ex_41905, get(G16_41902, NM(128), SITE(53090)), 1) ? (-0.6) : 0.6))); double dir_41911 = Jsign((num(ex_41905) - num(wx_41910))); double y02_41912 = (up6_41907 + Jmax(0.1, (num(get(G16_41902, NM(528), SITE(53091))) - 0.04))); double mouth2_41913 = (F6_41908 + (lift6_41906 ? 1.12 : 0.1));
return made(SHAPE(852), {TX(3930), Value(function(w5780, "view", 1, {Value(cut3_41909), ex_41905, Value(lift6_41906), mx_41904, d_41903}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_41909)}), listed({listed({Value(1.0), get(c2_41901, NM(909), SITE(53092)), TX(3930)})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.78), TX(4504), Value(0.0), Value(0.5), Value(cut3_41909)}), listed({Value((cut3_41909 + 0.5)), TX(4505), Value(0.0), Value(0.5), Value((cut3_41909 + 1.79))}), listed({Value((cut3_41909 + 2.18)), TX(4506)})}), Value(function(w5781, "at", 1, {Value(cut3_41909), c2_41901, wx_41910, Value(dir_41911), Value(F6_41908), ex_41905, Value(y02_41912), Value(up6_41907), Value(lift6_41906), Value(mouth2_41913), mx_41904, d_41903, G16_41902}, 0))});
}
Value w5779(const Call& c) { (void)c;  return Value(f5779(c[0])); }
// home 164487
Value f5932(Value c2_42524, Value d_42525) { Globals& G = *now_; 
const Value t84832 = c2_42524; needObject(t84832); Value P14_42526 = get(t84832, NM(633), SITE(53848)); Value G16_42527 = get(t84832, NM(425), SITE(53849)); bool first3_42528 = equal(get(d_42525, NM(56), SITE(53850)), TX(4592)); Value a2_42529 = ({ const Value t84833[] = {P14_42526, Value(1.7)}; call(G.spot5_5259, undefined, t84833, uint32_t(2)); }); double stop2_42530 = 3.2; double len2_42531 = 6.6; Value small11_42533 = ({ const Value t84834 = get(G16_42527, NM(1133), SITE(53851)); truthy(t84834) ? t84834 : Value(equal(get(G16_42527, NM(56), SITE(53852)), TX(1226))); }); Value who4_42534 = (first3_42528 ? listed({listed({TX(2884), Value(0.0)})}) : G.crew2_5258);
return made(SHAPE(916), {Value(len2_42531), listed({Value(0.62)}), Value(4.1), Value(function(w5934, "view", 1, {G16_42527, a2_42529}, 2)), Value(array()), (first3_42528 ? listed({listed({Value(1.0), TX(965), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4593), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4593), Value((-1.0)), Value(0.3)})})), Value(function(w5935, "at", 1, {G16_42527, small11_42533, who4_42534, a2_42529, d_42525, Value(first3_42528), Value(stop2_42530)}, 0))});
}
Value w5932(const Call& c) { (void)c;  return Value(f5932(c[0], c[1])); }
// of 66
Value w6120(const Call& c) { (void)c; Value self = c.self;    Value kind3_43183 = c[0]; Value v_43184 = c[1]; 
const Value t87398 = listOf(element(get(self, NM(554), SITE(56512)), kind3_43183)); Value k_43185 = element(t87398, 0.0); Value t87399 = element(t87398, 2.0); if (t87399.undef()) t87399 = Value(0.0); Value p_43186 = t87399;
return add(Value((num(v_43184) * num(k_43185))), p_43186);
}
// chip 337
Value w6146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_43251 = c[0]; 
Value F6_43252 = (truthy(({ const Value t87658 = on13_43251; !truthy(t87658) ? t87658 : get(self, NM(4), SITE(56763)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has9_43253 = (equal(({ Value t87660; t87660 = ({ const Value t87661 = get(G.CHIP_43, NM(283), SITE(56765)); if (t87661.none()) goto L87659; get(t87661, NM(2191), SITE(56766)); }); L87659: t87660; }), self) ? get(G.CHIP_43, NM(283), SITE(56764)) : null);
if (equal(F6_43252, has9_43253)) {
return undefined;
}
if (truthy(has9_43253)) {
{
(void)({ const Value t87662 = get(has9_43253, NM(631), SITE(56767)); ({ const Value t87663[] = {get(self, NM(94), SITE(56768))}; invoke(t87662, NM(2463), SITE(56769), t87663, uint32_t(1)); }); });
(void)({ const Value t87664 = get(self, NM(805), SITE(56770)); ({ const Value t87665[] = {get(has9_43253, NM(631), SITE(56771))}; invoke(t87664, NM(2464), SITE(56772), t87665, uint32_t(1)); }); });
(void)({ const Value t87666 = get(self, NM(94), SITE(56773)); set(self, NM(324), t87666, SITE(56774)); t87666; });
(void)({ const Value t87669 = ({ const Value t87667 = get(self, NM(324), SITE(56775)); ({ const Value t87668[] = {TX(19), get(self, NM(790), SITE(56776))}; invoke(t87667, NM(41), SITE(56777), t87668, uint32_t(2)); }); }); set(self, NM(7), t87669, SITE(56778)); t87669; });
(void)({ const Value t87670 = null; set(has9_43253, NM(2191), t87670, SITE(56779)); t87670; });
(void)({ Value t87673 = get(has9_43253, NM(631), SITE(56782)); ({ const double t87672 = ({ const double t87671 = 1.0; set(get(has9_43253, NM(631), SITE(56780)), NM(40), Value(t87671), SITE(56781)); t87671; }); set(t87673, NM(27), Value(t87672), SITE(56783)); t87672; }); });
(void)({ const Value t87674 = null; set(self, NM(94), t87674, SITE(56784)); t87674; });
(void)({ const bool t87675 = true; set(self, NM(2362), Value(t87675), SITE(56785)); t87675; });
return undefined;
}
}
if (truthy(get(F6_43252, NM(2191), SITE(56786)))) {
(void)({ const Value t87676 = get(F6_43252, NM(2191), SITE(56787)); ({ const Value t87677[] = {Value(false)}; invoke(t87676, NM(2415), SITE(56788), t87677, uint32_t(1)); }); });
}
Value o_43254 = ({ const Value t87678 = get(self, NM(324), SITE(56789)); set(self, NM(94), t87678, SITE(56790)); t87678; }); Value c2_43255 = get(F6_43252, NM(631), SITE(56791));
for (Walk t87679(({ Arr* t87680 = array(1); spread(t87680, get(c2_43255, NM(2465), SITE(56792))); Value{t87680}; })); t87679.next();) { Value a2_43256 = t87679.now();
if (!truthy(({ const Value t87681 = listed({TX(5040), TX(5041)}); ({ const Value t87682[] = {get(a2_43256, NM(64), SITE(56793))}; invoke(t87681, NM(277), SITE(56794), t87682, uint32_t(1)); }); }))) {
(void)({ const Value t87683 = c2_43255; ({ const Value t87684[] = {get(a2_43256, NM(64), SITE(56795))}; invoke(t87683, NM(2466), SITE(56796), t87684, uint32_t(1)); }); });
}
}
for (Walk t87685(get(o_43254, NM(2465), SITE(56797))); t87685.next();) { Value a2_43257 = t87685.now();
if (!truthy(({ const Value t87686 = listed({TX(5040), TX(5041)}); ({ const Value t87687[] = {get(a2_43257, NM(64), SITE(56798))}; invoke(t87686, NM(277), SITE(56799), t87687, uint32_t(1)); }); }))) {
(void)({ const Value t87688 = c2_43255; ({ const Value t87689[] = {get(a2_43257, NM(64), SITE(56800)), get(a2_43257, NM(495), SITE(56801))}; invoke(t87688, NM(2357), SITE(56802), t87689, uint32_t(2)); }); });
}
}
(void)({ const Value t87690 = self; set(F6_43252, NM(2191), t87690, SITE(56803)); t87690; });
(void)({ const Value t87691 = c2_43255; set(self, NM(324), t87691, SITE(56804)); t87691; });
(void)({ const Value t87692 = get(F6_43252, NM(1277), SITE(56805)); set(self, NM(7), t87692, SITE(56806)); t87692; });
(void)({ const Value t87693 = o_43254; ({ const Value t87694[] = {c2_43255}; invoke(t87693, NM(2463), SITE(56807), t87694, uint32_t(1)); }); });
(void)({ const double t87696 = ({ const double t87695 = 1.0; set(o_43254, NM(40), Value(t87695), SITE(56808)); t87695; }); set(o_43254, NM(27), Value(t87696), SITE(56809)); t87696; });
(void)({ const Value t87697 = get(self, NM(805), SITE(56810)); ({ const Value t87698[] = {c2_43255}; invoke(t87697, NM(2461), SITE(56811), t87698, uint32_t(1)); }); });
(void)({ const bool t87699 = true; set(self, NM(2362), Value(t87699), SITE(56812)); t87699; });
return undefined;
}
// wide4 711
Value f6204(Value v_43440, Value dec_43436, double dot3_43433, double minus_43434, double n3_43432) { Globals& G = *now_; 
Value s2_43441 = ({ const Value t88090[] = {v_43440, dec_43436}; call(G.fix_32, undefined, t88090, uint32_t(2)); });
return ({ const Value t88092 = ({ Arr* t88091 = array(1); spread(t88091, s2_43441); Value{t88091}; }); ({ const Value t88093[] = {Value(function(w6205, "", 2, {Value(dot3_43433), Value(minus_43434), Value(n3_43432)}, 2)), Value(0.0)}; invoke(t88092, NM(498), SITE(57206), t88093, uint32_t(2)); }); });
}
// clear 833
Value w6217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t88265(({ Arr* t88266 = array(4); spread(t88266, get(self, NM(442), SITE(57345))); t88266->push(TX(1211)); t88266->push(TX(1356)); t88266->push(TX(5042)); Value{t88266}; })); t88265.next();) { Value k_43530 = t88265.now();
(void)({ Value t88269 = get(self, NM(2476), SITE(57348)); ({ const Value t88268 = ({ const Value t88267[] = {get(self, NM(115), SITE(57346))}; construct(global(NM(510), SITE(57347)), t88267, uint32_t(1)); }); put(t88269, k_43530, t88268); t88268; }); });
}
(void)({ const double t88270 = 0.0; set(self, NM(110), Value(t88270), SITE(57349)); t88270; });
return undefined;
}
// back 1200
Value w6273(const Call& c) { (void)c;   const Value LEAN4_43700 = c.fn->held_()[0];  Value p_43822 = c[0]; Value S37_43823 = c[1]; Value D9_43824 = c[2]; 
(void)({ const Value t88749 = p_43822; ({ const Value t88750[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5182), TX(5183), Value(1.4)}; invoke(t88749, NM(278), SITE(57734), t88750, uint32_t(5)); }); });
(void)({ const Value t88751 = p_43822; ({ const Value t88752[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5158)}; invoke(t88751, NM(231), SITE(57735), t88752, uint32_t(4)); }); });
(void)({ const Value t88753 = p_43822; ({ const Value t88754[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1636)}; invoke(t88753, NM(47), SITE(57736), t88754, uint32_t(5)); }); });
(void)({ const Value t88755 = p_43822; ({ const Value t88756[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5184), TX(5185)}; invoke(t88755, NM(683), SITE(57737), t88756, uint32_t(5)); }); });
(void)({ const Value t88757 = p_43822; ({ const Value t88758[] = {S37_43823, get(S37_43823, NM(1097), SITE(57738)), get(S37_43823, NM(288), SITE(57739)), Value(87.0), Value(8.0), TX(5186)}; invoke(t88757, NM(901), SITE(57740), t88758, uint32_t(6)); }); });
(void)({ const Value t88759 = p_43822; ({ const Value t88760[] = {S37_43823, Value(91.0), made(SHAPE(1114), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5187), TX(5187), TX(269)})})}; invoke(t88759, NM(2508), SITE(57741), t88760, uint32_t(3)); }); });
(void)({ const Value t88761 = p_43822; ({ const Value t88762[] = {S37_43823, Value(65.0), Value(14.5), TX(5187), made(SHAPE(1112), {LEAN4_43700, TX(5188)})}; invoke(t88761, NM(2509), SITE(57742), t88762, uint32_t(5)); }); });
(void)({ const Value t88763 = p_43822; ({ const Value t88764[] = {add(add(TX(5175), get(S37_43823, NM(2510), SITE(57743))), TX(2674)), Value((-56.0)), Value(32.0), Value(8.0), TX(5189), made(SHAPE(1062), {Value(1.0)})}; invoke(t88763, NM(596), SITE(57744), t88764, uint32_t(6)); }); });
(void)({ const Value t88765 = p_43822; ({ const Value t88766[] = {TX(5190), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5191), made(SHAPE(1062), {Value(1.0)})}; invoke(t88765, NM(596), SITE(57745), t88766, uint32_t(6)); }); });
(void)({ const Value t88767 = p_43822; ({ const Value t88768[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5192), TX(5193)}; invoke(t88767, NM(269), SITE(57746), t88768, uint32_t(7)); }); });
(void)({ const Value t88769 = p_43822; ({ const Value t88770[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4509), TX(5194), Value(1.2)}; invoke(t88769, NM(82), SITE(57747), t88770, uint32_t(8)); }); });
(void)({ const Value t88771 = p_43822; ({ const Value t88772[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5195), TX(5196)}; invoke(t88771, NM(82), SITE(57748), t88772, uint32_t(7)); }); });
{ double i_43825 = 0.0;
for (; (i_43825 < 5.0); (i_43825 = (i_43825 + 1.0))) {
(void)({ const Value t88774 = p_43822; ({ const Value t88775[] = {Value((58.0 + (i_43825 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5197)}; invoke(t88774, NM(82), SITE(57749), t88775, uint32_t(6)); }); });
} }
return undefined;
}
// steel 4180
Value w6484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45280 = c[0]; Value py2_45281 = c[1]; Value r_45282 = c[2]; 
if (truthy(get(self, NM(326), SITE(59797)))) {
return TX(5438);
}
Value g_45283 = ({ const Value t92237 = get(self, NM(7), SITE(59798)); ({ const Value t92238[] = {px3_45280, Value((num(py2_45281) - num(r_45282))), px3_45280, add(py2_45281, r_45282)}; invoke(t92237, NM(265), SITE(59799), t92238, uint32_t(4)); }); });
(void)({ const Value t92239 = listed({listed({Value(0.0), TX(5380)}), listed({Value(0.5), TX(219)}), listed({Value(1.0), TX(4108)})}); ({ const Value t92240[] = {Value(function(w6485, "", 1, {g_45283}, 2))}; invoke(t92239, NM(21), SITE(59800), t92240, uint32_t(1)); }); });
return g_45283;
}
// back 5197
Value w6588(const Call& c) { (void)c;     Value p_45815 = c[0]; Value S37_45816 = c[1]; 
(void)({ const Value t93805 = p_45815; ({ const Value t93806[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6011), TX(6012)}; invoke(t93805, NM(621), SITE(60797), t93806, uint32_t(7)); }); });
(void)({ const Value t93807 = p_45815; ({ const Value t93808[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6013), Value(1.2)}; invoke(t93807, NM(82), SITE(60798), t93808, uint32_t(8)); }); });
for (Walk t93809(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93809.next();) { const Value t93810 = listOf(t93809.now()); Value a2_45818 = element(t93810, 0.0); Value b_45819 = element(t93810, 1.0);
(void)({ const Value t93811 = p_45815; ({ const Value t93812[] = {a2_45818, b_45819, Value(4.4), add(a2_45818, b_45819)}; invoke(t93811, NM(2523), SITE(60799), t93812, uint32_t(4)); }); });
}
(void)({ const Value t93813 = p_45815; ({ const Value t93814[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t93815 = p_45815; ({ const Value t93816[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t93815, NM(1047), SITE(60800), t93816, uint32_t(3)); }); })}; invoke(t93813, NM(231), SITE(60801), t93814, uint32_t(4)); }); });
(void)({ const Value t93817 = p_45815; ({ const Value t93818[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5185)}; invoke(t93817, NM(231), SITE(60802), t93818, uint32_t(4)); }); });
(void)({ const Value t93819 = p_45815; ({ const Value t93820[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6014), TX(6015)}; invoke(t93819, NM(683), SITE(60803), t93820, uint32_t(5)); }); });
Value S210_45817 = get(S37_45816, NM(1097), SITE(60804));
(void)({ const Value t93821 = p_45815; ({ const Value t93822[] = {S37_45816, Value((num(S210_45817) * 0.47)), Value((num(S210_45817) * 0.72)), Value(77.5), Value(7.0), TX(6016)}; invoke(t93821, NM(901), SITE(60805), t93822, uint32_t(6)); }); });
(void)({ const Value t93823 = p_45815; ({ const Value t93824[] = {S37_45816, Value((num(S210_45817) * 0.72)), Value((num(S210_45817) * 0.93)), Value(77.5), Value(7.0), TX(6017)}; invoke(t93823, NM(901), SITE(60806), t93824, uint32_t(6)); }); });
(void)({ const Value t93825 = p_45815; ({ const Value t93826[] = {S37_45816, Value((num(S210_45817) * 0.93)), get(S37_45816, NM(288), SITE(60807)), Value(77.5), Value(7.0), TX(6018)}; invoke(t93825, NM(901), SITE(60808), t93826, uint32_t(6)); }); });
(void)({ const Value t93827 = p_45815; ({ const Value t93828[] = {S37_45816, Value(73.0), made(SHAPE(1167), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5656), Value(0.0), TX(6019)})})}; invoke(t93827, NM(2508), SITE(60809), t93828, uint32_t(3)); }); });
(void)({ const Value t93829 = p_45815; ({ const Value t93830[] = {S37_45816, Value(49.0), Value(14.0), TX(5656), made(SHAPE(1125), {made(SHAPE(1085), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t93829, NM(2509), SITE(60810), t93830, uint32_t(5)); }); });
(void)({ const Value t93831 = p_45815; ({ const Value t93832[] = {add(TX(5421), get(S37_45816, NM(2510), SITE(60811))), Value((-36.0)), Value(23.0), Value(8.5), TX(6020), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93831, NM(596), SITE(60812), t93832, uint32_t(6)); }); });
(void)({ const Value t93833 = p_45815; ({ const Value t93834[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5192), TX(5973)}; invoke(t93833, NM(269), SITE(60813), t93834, uint32_t(7)); }); });
(void)({ const Value t93835 = p_45815; ({ const Value t93836[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5192), TX(5973)}; invoke(t93835, NM(269), SITE(60814), t93836, uint32_t(7)); }); });
for (Walk t93837(listed({listed({Value((-60.0)), TX(3837)}), listed({Value(0.0), TX(5135)}), listed({Value(60.0), TX(5131)})})); t93837.next();) { const Value t93838 = listOf(t93837.now()); Value y_45820 = element(t93838, 0.0); Value n3_45821 = element(t93838, 1.0);
{
(void)({ const Value t93839 = p_45815; ({ const Value t93840[] = {Value(94.0), y_45820, Value(28.5), ({ const Value t93841 = p_45815; ({ const Value t93842[] = {Value(94.0), y_45820, Value(28.5)}; invoke(t93841, NM(1047), SITE(60815), t93842, uint32_t(3)); }); })}; invoke(t93839, NM(231), SITE(60816), t93840, uint32_t(4)); }); });
(void)({ const Value t93843 = p_45815; ({ const Value t93844[] = {Value(94.0), y_45820, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1173), {Value(4.0), n3_45821, TX(5185), (equal(y_45820, Value(0.0)) ? TX(6018) : null), Value(8.0)})}; invoke(t93843, NM(1133), SITE(60817), t93844, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6124
Value w6684(const Call& c) { Globals& G = *now_; (void)c;     Value p_46250 = c[0]; Value S37_46251 = c[1]; 
(void)({ const Value t95136 = p_46250; ({ const Value t95137[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t95138 = p_46250; ({ const Value t95139[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5715), TX(5487)}; invoke(t95138, NM(1062), SITE(61658), t95139, uint32_t(6)); }); }), TX(5835), Value(1.4)}; invoke(t95136, NM(82), SITE(61659), t95137, uint32_t(8)); }); });
(void)({ const Value t95140 = p_46250; ({ const Value t95141[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t95142 = p_46250; ({ const Value t95143[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t95142, NM(1047), SITE(61660), t95143, uint32_t(3)); }); })}; invoke(t95140, NM(82), SITE(61661), t95141, uint32_t(6)); }); });
(void)({ const Value t95144 = p_46250; ({ const Value t95145[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5158)}; invoke(t95144, NM(82), SITE(61662), t95145, uint32_t(6)); }); });
for (Walk t95146(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t95146.next();) { const Value t95147 = listOf(t95146.now()); Value y_46252 = element(t95147, 0.0); Value h4_46253 = element(t95147, 1.0);
{
(void)({ const Value t95148 = p_46250; ({ const Value t95149[] = {Value(38.0), y_46252, Value(70.0), h4_46253, Value(8.0), ({ const Value t95150 = p_46250; ({ const Value t95151[] = {Value(73.0), add(y_46252, Value(20.0)), Value(40.0)}; invoke(t95150, NM(1047), SITE(61663), t95151, uint32_t(3)); }); })}; invoke(t95148, NM(82), SITE(61664), t95149, uint32_t(6)); }); });
(void)({ const Value t95152 = p_46250; ({ const Value t95153[] = {Value(42.0), add(y_46252, Value(4.0)), Value(62.0), Value((num(h4_46253) - 8.0)), Value(5.0), TX(5185)}; invoke(t95152, NM(82), SITE(61665), t95153, uint32_t(6)); }); });
}
}
(void)({ const Value t95154 = p_46250; ({ const Value t95155[] = {TX(5372), Value(73.0), Value((-31.0)), Value(7.4), TX(5768), made(SHAPE(1184), {TX(5618), Value(5.0)})}; invoke(t95154, NM(596), SITE(61666), t95155, uint32_t(6)); }); });
(void)({ const Value t95156 = p_46250; ({ const Value t95157[] = {add(TX(5421), get(S37_46251, NM(2510), SITE(61667))), Value(73.0), Value(53.0), Value(8.0), TX(6258), made(SHAPE(1174), {TX(5618), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t95156, NM(596), SITE(61668), t95157, uint32_t(6)); }); });
(void)({ const Value t95158 = p_46250; ({ const Value t95159[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5497)}; invoke(t95158, NM(214), SITE(61669), t95159, uint32_t(5)); }); });
(void)({ const Value t95160 = p_46250; ({ const Value t95161[] = {Value((Jround((num(get(S37_46251, NM(1097), SITE(61670))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6259), ({ Obj* t95162 = object(2); copyInto(t95162, G.SANS_126); t95162->put(NM(2462), Value(60.0)); Value{t95162}; })}; invoke(t95160, NM(2507), SITE(61671), t95161, uint32_t(6)); }); });
return undefined;
}
// on 7287
Value w6802(const Call& c) { Globals& G = *now_; (void)c;     Value p_46832 = c[0]; Value v_46833 = c[1]; 
Value I2_46834 = TX(6382);
(void)({ const Value t96459 = p_46832; ({ const Value t96460[] = {TX(204), Value((-7.2)), Value(0.0), Value(1.9), I2_46834}; invoke(t96459, NM(1502), SITE(62856), t96460, uint32_t(5)); }); });
(void)({ const Value t96461[] = {p_46832, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_46833, NM(441), SITE(62857)), I2_46834, TX(6383)}; call(G.bar_174, undefined, t96461, uint32_t(8)); });
(void)({ const Value t96462 = p_46832; ({ const Value t96463[] = {TX(5615), Value(1.2), Value(0.0), Value(1.9), I2_46834}; invoke(t96462, NM(1502), SITE(62858), t96463, uint32_t(5)); }); });
(void)({ const Value t96464[] = {p_46832, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_46833, NM(1471), SITE(62859))) - 40.0) / 90.0)), (less(get(v_46833, NM(1471), SITE(62860)), Value(116.0), 1) ? TX(6384) : I2_46834), TX(6383)}; call(G.bar_174, undefined, t96464, uint32_t(8)); });
return undefined;
}
// n 9549
Value w7040(const Call& c) { (void)c;     Value r_47954 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t99043[] = {Value(4.0)}; call(r_47954, undefined, t99043, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// list 11265
Value w7125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48283 = c[0]; Value b_48284 = c[1]; 
Value out10_48285 = Value(array()); Value w_48286 = get(self, NM(4), SITE(65541));
if (((({ Value t99499 = get(self, NM(95), SITE(65542)); !equal(t99499, ({ 0.0; undefined; })); }) && less(a2_48283, get(self, NM(95), SITE(65543)), 3)) && less(b_48284, get(self, NM(96), SITE(65544)), 2))) {
{
for (Walk t99500(get(self, NM(183), SITE(65545))); t99500.next();) { Value q2_48290 = t99500.now();
if ((less(({ Value t99502 = get(q2_48290, NM(77), SITE(65546)); add(t99502, ({ const Value t99501[] = {q2_48290}; call(G.wide_446, undefined, t99501, uint32_t(1)); })); }), a2_48283, 1) && less(Value(({ Value t99504 = get(q2_48290, NM(77), SITE(65547)); (num(t99504) - num(({ const Value t99503[] = {q2_48290}; call(G.wide_446, undefined, t99503, uint32_t(1)); }))); })), b_48284, 0))) {
(void)({ const Value t99505 = out10_48285; ({ const Value t99506[] = {q2_48290}; invoke(t99505, NM(2), SITE(65548), t99506, uint32_t(1)); }); });
}
}
return out10_48285;
}
}
double a0_48287 = (num(a2_48283) - 3000.0); Value b0_48288 = add(b_48284, Value(3000.0)); Value l_48289 = Value(array());
{ double i_48291 = std::floor(((a0_48287 - 12000.0) / G.CELL3_441));
for (; ({ double t99509 = i_48291; (t99509 <= ({ Value t99508 = add(b0_48288, Value(12000.0)); (num(t99508) / G.CELL3_441); })); }); (i_48291 = (i_48291 + 1.0))) {
{
Value q2_48292 = ({ const Value t99510 = self; ({ const Value t99511[] = {Value(i_48291)}; invoke(t99510, NM(1601), SITE(65549), t99511, uint32_t(1)); }); });
if (truthy(({ const Value t99517 = ({ const Value t99514 = q2_48292; !truthy(t99514) ? t99514 : Value(less(({ Value t99513 = get(q2_48292, NM(77), SITE(65550)); add(t99513, ({ const Value t99512[] = {q2_48292}; call(G.wide_446, undefined, t99512, uint32_t(1)); })); }), Value(a0_48287), 1)); }); !truthy(t99517) ? t99517 : Value(less(Value(({ Value t99516 = get(q2_48292, NM(77), SITE(65551)); (num(t99516) - num(({ const Value t99515[] = {q2_48292}; call(G.wide_446, undefined, t99515, uint32_t(1)); }))); })), b0_48288, 0)); }))) {
(void)({ const Value t99518 = l_48289; ({ const Value t99519[] = {q2_48292}; invoke(t99518, NM(2), SITE(65552), t99519, uint32_t(1)); }); });
}
}
} }
for (Walk t99520(({ const Value t99521 = w_48286; ({ const Value t99522[] = {Value((a0_48287 - 700.0)), add(b0_48288, Value(700.0)), TX(172)}; invoke(t99521, NM(74), SITE(65553), t99522, uint32_t(3)); }); })); t99520.next();) { Value i_48293 = t99520.now();
if ((equal(get(i_48293, NM(85), SITE(65554)), TX(181)) && !truthy(get(get(w_48286, NM(78), SITE(65555)), NM(848), SITE(65556))))) {
{
Value q2_48294 = ({ const Value t99523 = self; ({ const Value t99524[] = {i_48293}; invoke(t99523, NM(2659), SITE(65557), t99524, uint32_t(1)); }); });
if (truthy(q2_48294)) {
(void)({ const Value t99525 = l_48289; ({ const Value t99526[] = {q2_48294}; invoke(t99525, NM(2), SITE(65558), t99526, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t99527 = l_48289; ({ const Value t99528[] = {Value(function(w7126, "", 2, {}, 2))}; invoke(t99527, NM(67), SITE(65559), t99528, uint32_t(1)); }); });
(void)({ const Value t99533 = ({ const Value t99531 = ({ const Value t99529 = l_48289; ({ const Value t99530[] = {Value(function(w7127, "", 2, {l_48289}, 2))}; invoke(t99529, NM(52), SITE(65560), t99530, uint32_t(1)); }); }); ({ const Value t99532[] = {Value(function(w7129, "", 2, {}, 2))}; invoke(t99531, NM(67), SITE(65561), t99532, uint32_t(1)); }); }); set(self, NM(183), t99533, SITE(65562)); t99533; });
(void)({ const double t99534 = a0_48287; set(self, NM(95), Value(t99534), SITE(65563)); t99534; });
(void)({ const Value t99535 = b0_48288; set(self, NM(96), t99535, SITE(65564)); t99535; });
return ({ const Value t99536 = self; ({ const Value t99537[] = {a2_48283, b_48284}; invoke(t99536, NM(74), SITE(65565), t99537, uint32_t(2)); }); });
}
// winter 11366
Value w7137(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48351 = c[0]; 
return ({ const Value t99643[] = {Value(std::cos(({ double t99644 = ((num(doy_48351) - 28.0) / 365.0); (t99644 * G.TAU9_448); }))), Value(0.72), Value(0.93)}; call(G.ease_223, undefined, t99643, uint32_t(3)); });
}
// function 11939
Value w7175(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48607 = c.fn->held_()[0]; const Value K_48606 = c.fn->held_()[1]; const Value h4_48608 = c.fn->held_()[2];  Value a2_48610 = c[0]; 
Value u_48611 = ({ const Value t100351[] = {Value((((num(a2_48610) - num(X_48607)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_220, undefined, t100351, uint32_t(3)); }); double j_48612 = double(i32(num(u_48611)) | i32(0.0));
return listed({({ const Value t100352 = K_48606; ({ const Value t100353[] = {a2_48610, Value(54.0)}; invoke(t100352, NM(296), SITE(66131), t100353, uint32_t(2)); }); }), add(({ const Value t100354 = K_48606; ({ const Value t100355[] = {({ const Value t100356[] = {element(h4_48608, j_48612), element(h4_48608, (j_48612 + 1.0)), Value((num(u_48611) - j_48612))}; call(G.mix3_221, undefined, t100356, uint32_t(3)); }), Value(54.0)}; invoke(t100354, NM(297), SITE(66132), t100355, uint32_t(2)); }); }), Value(1.0))});
}
// function 12030
Value w7189(const Call& c) { (void)c;   const Value c2_48624 = c.fn->held_()[0];  const Value t100552 = listOf(c[0]); Value x_48707 = element(t100552, 0.0); Value y_48708 = element(t100552, 1.0); Value e_48709 = c[1]; 
return ({ const Value t100553 = c2_48624; const Value t100554 = element(t100553, (truthy(e_48709) ? TX(102) : TX(103))); ({ const Value t100555[] = {x_48707, y_48708}; call(t100554, t100553, t100555, uint32_t(2)); }); });
}
// far2 12128
Value w7191(const Call& c) { Globals& G = *now_; (void)c;     Value w_48713 = c[0]; Value X_48714 = c[1]; 
const Value t100559 = listOf(({ const Value t100557 = w_48713; ({ const Value t100558[] = {X_48714}; invoke(t100557, NM(400), SITE(66280), t100558, uint32_t(1)); }); })); Value a2_48715 = element(t100559, 0.0); Value b_48716 = element(t100559, 1.0); Value t_48717 = element(t100559, 2.0); double A3_48718 = (truthy(get(element(get(get(w_48713, NM(78), SITE(66281)), NM(392), SITE(66282)), a2_48715), NM(421), SITE(66283))) ? (1.0 - num(t_48717)) : 0.0); Value B12_48719 = (truthy(get(element(get(get(w_48713, NM(78), SITE(66284)), NM(392), SITE(66285)), b_48716), NM(421), SITE(66286))) ? t_48717 : Value(0.0));
Value o_48720 = (truthy(get(element(get(get(w_48713, NM(78), SITE(66291)), NM(392), SITE(66292)), a2_48715), NM(421), SITE(66293))) ? element(get(get(w_48713, NM(78), SITE(66287)), NM(392), SITE(66288)), a2_48715) : element(get(get(w_48713, NM(78), SITE(66289)), NM(392), SITE(66290)), b_48716));
return ({ const Value t100560[] = {Value(60.0), (truthy(get(o_48720, NM(340), SITE(66297))) ? ({ const Value t100561 = o_48720; ({ const Value t100562[] = {get(w_48713, NM(106), SITE(66294)), X_48714}; invoke(t100561, NM(340), SITE(66295), t100562, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t100563[] = {get(w_48713, NM(106), SITE(66296)), Value(1420.0), Value((num(X_48714) / 2600.0))}; call(G.noise_225, undefined, t100563, uint32_t(3)); })))))), ({ const Value t100564[] = {add(Value(A3_48718), B12_48719), Value(0.72), Value(0.96)}; call(G.ease_223, undefined, t100564, uint32_t(3)); })}; call(G.mix3_221, undefined, t100560, uint32_t(3)); });
}
// age2 12502
Value f7224(Value k2_48895, Value used_48882) { 
return ({ const Value t101048 = used_48882; ({ const Value t101049[] = {k2_48895}; invoke(t101048, NM(1031), SITE(66536), t101049, uint32_t(1)); }); });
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
// function 15175
Value w7398(const Call& c) { (void)c;   const Value a2_50039 = c.fn->held_()[0]; const double d_50050 = num(c.fn->held_()[1]); const Value w_50040 = c.fn->held_()[2];  const Value t104427 = listOf(c[0]); Value b_50051 = element(t104427, 0.0); Value q2_50052 = element(t104427, 1.0); 
return listed({add(a2_50039, Value(((d_50050 * num(q2_50052)) * num(w_50040)))), b_50051});
}
// marshchurch 15596
Value w7424(const Call& c) { Globals& G = *now_; (void)c;     Value K_50316 = c[0]; Value i_50317 = c[1]; Value T4_50318 = c[2]; 
Value P14_50319 = f126(K_50316, T4_50318, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105127 = T4_50318; ({ const Value t105128[] = {Value(1.0)}; invoke(t105127, NM(126), SITE(69401), t105128, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_50320 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t105129 = P14_50319; ({ const Value t105130[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_396, Value(0.0)}; invoke(t105129, NM(151), SITE(69402), t105130, uint32_t(8)); }); });
(void)({ const Value t105131 = P14_50319; ({ const Value t105132[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_50317, NM(106), SITE(69403)), made(SHAPE(1271), {Value(1.0), white2_50320})}; invoke(t105131, NM(254), SITE(69404), t105132, uint32_t(10)); }); });
(void)({ const Value t105133 = P14_50319; ({ const Value t105134[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t105133, NM(82), SITE(69405), t105134, uint32_t(5)); }); });
Value l_50321 = Value(array());
{ double e_50322 = 1.0;
for (; (e_50322 < 8.0); (e_50322 = (e_50322 + 1.0))) {
(void)({ const Value t105136 = l_50321; ({ const Value t105137[] = {listed({listed({Value(((-13.0) + e_50322)), Value(0.0)}), listed({Value(((-13.0) + e_50322)), Value(11.0)})})}; invoke(t105136, NM(2), SITE(69406), t105137, uint32_t(1)); }); });
} }
(void)({ const Value t105138 = P14_50319; ({ const Value t105139[] = {l_50321, get(P14_50319, NM(239), SITE(69407)), Value(0.5)}; invoke(t105138, NM(246), SITE(69408), t105139, uint32_t(3)); }); });
(void)({ const Value t105140 = P14_50319; ({ const Value t105141[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t105142 = P14_50319; ({ const Value t105143[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t105142, NM(249), SITE(69409), t105143, uint32_t(1)); }); })}; invoke(t105140, NM(245), SITE(69410), t105141, uint32_t(2)); }); });
(void)({ const Value t105144 = P14_50319; ({ const Value t105145[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_50319, NM(239), SITE(69411)), Value(0.9)}; invoke(t105144, NM(246), SITE(69412), t105145, uint32_t(3)); }); });
(void)({ const Value t105146 = P14_50319; ({ const Value t105147[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_50320, Value(false)}; invoke(t105146, NM(231), SITE(69413), t105147, uint32_t(5)); }); });
(void)({ const Value t105148 = P14_50319; ({ const Value t105149[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t105148, NM(252), SITE(69414), t105149, uint32_t(3)); }); });
(void)({ const Value t105150 = P14_50319; ({ const Value t105151[] = {Value(30.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t105150, NM(261), SITE(69415), t105151, uint32_t(5)); }); });
(void)({ const Value t105152 = P14_50319; ({ const Value t105153[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t105152, NM(261), SITE(69416), t105153, uint32_t(5)); }); });
return undefined;
}
// pit 16436
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50798 = c[0]; Value X_50799 = c[1]; 
return ({ const Value t106755[] = {({ const Value t106756[] = {sd_50798, Value(1680.0), Value((num(X_50799) / 2900.0))}; call(G.noise_225, undefined, t106756, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_223, undefined, t106755, uint32_t(3)); });
}
// function 17109
Value w7545(const Call& c) { Globals& G = *now_; (void)c;     Value __51176 = c[0]; Value e_51177 = c[1]; 
return ({ Value t107461 = G.TRADES_616; element(t107461, Jmod((num(e_51177) * 7.0), 15.0)); });
}
// function 17261
Value w7556(const Call& c) { (void)c;     Value R3_51218 = c[0]; 
return Value((truthy(get(R3_51218, NM(374), SITE(70885))) ? 1.0 : 0.0));
}
// allotment 17825
Value w7601(const Call& c) { Globals& G = *now_; (void)c;     Value K_51346 = c[0]; Value q2_51347 = c[1]; Value T4_51348 = c[2]; 
{ double e_51349 = 0.0;
for (; (e_51349 < 3.0); (e_51349 = (e_51349 + 1.0))) {
{
const Value t107789 = listOf(({ const Value t107786 = T4_51348; ({ const Value t107787[] = {({ Value t107788 = get(q2_51347, NM(77), SITE(71019)); add(t107788, Value(((e_51349 - 1.0) * 9.0))); })}; invoke(t107786, NM(53), SITE(71020), t107787, uint32_t(1)); }); })); Value x_51350 = element(t107789, 0.0); Value y_51351 = element(t107789, 1.0); Value P14_51352 = f126(K_51346, ({ Obj* t107790 = object(3); copyInto(t107790, T4_51348); t107790->put(NM(7), x_51350); t107790->put(NM(8), y_51351); Value{t107790}; }), undefined); double s2_51353 = ({ double t107791 = (num(get(q2_51347, NM(110), SITE(71021))) * 5.0); (t107791 + e_51349); }); Value sum5_51354 = ({ const Value t107792 = get(K_51346, NM(1359), SITE(71022)); !t107792.none() ? t107792 : Value((1.0 - num(get(K_51346, NM(276), SITE(71023))))); });
(void)({ const Value t107793 = P14_51352; ({ const Value t107794[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t107796 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107796, double(i32((num(({ const Value t107795[] = {Value(s2_51353), Value(1.0)}; call(G.hash_224, undefined, t107795, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t107793, NM(253), SITE(71024), t107794, uint32_t(8)); }); });
(void)({ const Value t107797 = P14_51352; ({ const Value t107798[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_51353)}; invoke(t107797, NM(254), SITE(71025), t107798, uint32_t(9)); }); });
(void)({ const Value t107799 = P14_51352; ({ const Value t107800[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t107799, NM(82), SITE(71026), t107800, uint32_t(5)); }); });
if (less(sum5_51354, Value(0.4), 1)) {
{
{ double u_51355 = 0.0;
for (; (u_51355 < 5.0); (u_51355 = (u_51355 + 1.0))) {
{
(void)({ const Value t107802 = P14_51352; ({ const Value t107803[] = {listed({listed({listed({Value((2.2 + (u_51355 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_51355 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t107802, NM(246), SITE(71027), t107803, uint32_t(3)); }); });
(void)({ const Value t107804 = P14_51352; ({ const Value t107805[] = {Value((2.2 + (u_51355 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t107804, NM(248), SITE(71028), t107805, uint32_t(6)); }); });
}
} }
(void)({ const Value t107806[] = {P14_51352, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_647, undefined, t107806, uint32_t(5)); });
}
}
(void)({ const Value t107807 = P14_51352; ({ const Value t107808[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t107807, NM(82), SITE(71029), t107808, uint32_t(5)); }); });
if (less(({ const Value t107809[] = {Value(s2_51353), Value(2.0)}; call(G.hash_224, undefined, t107809, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t107810 = P14_51352; ({ const Value t107811[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_51352, NM(239), SITE(71030)), Value(1.0)}; invoke(t107810, NM(246), SITE(71031), t107811, uint32_t(3)); }); });
(void)({ const Value t107812 = P14_51352; ({ const Value t107813[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t107814 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t107814, double(i32(e_51349) & i32(1.0))); })}; invoke(t107812, NM(245), SITE(71032), t107813, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t107817 = ({ const Value t107815[] = {K_51346}; call(G.out_640, undefined, t107815, uint32_t(1)); }); !truthy(t107817) ? t107817 : ({ const Value t107816[] = {K_51346}; call(G.warm3_641, undefined, t107816, uint32_t(1)); }); }))) {
{
(void)({ const Value t107818[] = {K_51346, q2_51347, Value((2.9 - 9.0)), made(SHAPE(1289), {TX(625), TX(934), Value(2.0), TX(6592)})}; call(G.one2_642, undefined, t107818, uint32_t(4)); });
(void)({ const Value t107819[] = {K_51346, q2_51347, Value(6.0), made(SHAPE(1290), {TX(866), TX(1044)}), Value(1.0)}; call(G.one2_642, undefined, t107819, uint32_t(5)); });
}
}
return undefined;
}
// scouts 18515
Value w7657(const Call& c) { Globals& G = *now_; (void)c;     Value K_51736 = c[0]; Value q2_51737 = c[1]; Value T4_51738 = c[2]; 
Value P14_51739 = f126(K_51736, T4_51738, undefined);
for (Walk t108952(listed({Value((-5.0)), Value(1.6)})); t108952.next();) { Value a2_51740 = t108952.now();
{
(void)({ const Value t108953 = P14_51739; ({ const Value t108954[] = {listed({listed({Value((num(a2_51740) - 2.3)), Value(0.0)}), listed({Value((num(a2_51740) - 1.7)), Value(1.7)}), listed({Value((num(a2_51740) - 0.15)), Value(3.0)}), listed({add(a2_51740, Value(0.15)), Value(3.0)}), listed({add(a2_51740, Value(1.7)), Value(1.7)}), listed({add(a2_51740, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t108953, NM(245), SITE(71765), t108954, uint32_t(2)); }); });
(void)({ const Value t108955 = P14_51739; ({ const Value t108956[] = {listed({listed({Value((num(a2_51740) - 0.4)), Value(0.0)}), listed({a2_51740, Value(1.9)}), listed({add(a2_51740, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t108955, NM(245), SITE(71766), t108956, uint32_t(2)); }); });
(void)({ const Value t108957 = P14_51739; ({ const Value t108958[] = {listed({listed({listed({Value((num(a2_51740) - 0.3)), Value(2.8)}), listed({add(a2_51740, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_51740, Value(0.3)), Value(2.8)}), listed({Value((num(a2_51740) - 0.4)), Value(3.5)})})}), get(P14_51739, NM(239), SITE(71767)), Value(1.0)}; invoke(t108957, NM(246), SITE(71768), t108958, uint32_t(3)); }); });
}
}
(void)({ const Value t108959 = P14_51739; ({ const Value t108960[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_51739, NM(239), SITE(71769)), Value(1.2)}; invoke(t108959, NM(246), SITE(71770), t108960, uint32_t(3)); }); });
(void)({ const Value t108961 = P14_51739; ({ const Value t108962[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_51736, NM(123), SITE(71771))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_51736, NM(123), SITE(71772))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t108961, NM(245), SITE(71773), t108962, uint32_t(2)); }); });
if (truthy(({ const Value t108964 = ({ const Value t108963[] = {K_51736}; call(G.warm3_641, undefined, t108963, uint32_t(1)); }); !truthy(t108964) ? t108964 : Value(less(get(get(K_51736, NM(171), SITE(71774)), NM(352), SITE(71775)), Value((-12.0)), 1)); }))) {
{
{ double e_51741 = 0.0;
for (; (e_51741 < 5.0); (e_51741 = (e_51741 + 1.0))) {
(void)({ const Value t108966 = K_51736; ({ const Value t108967[] = {Value(({ double t108968 = (num(get(q2_51737, NM(77), SITE(71776))) - 2.0); (t108968 + (e_51741 * 1.4)); })), get(q2_51737, NM(108), SITE(71777)), ({ const Value t108969[] = {K_51736, ({ Value t108970 = get(q2_51737, NM(110), SITE(71778)); add(t108970, Value(e_51741)); }), made(SHAPE(1309), {TX(6639), TX(6640), Value(0.0), (truthy(double(i32(e_51741) & i32(1.0))) ? TX(866) : TX(61)), TX(1976), Value(((e_51741 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_401, undefined, t108969, uint32_t(3)); })}; invoke(t108966, NM(125), SITE(71779), t108967, uint32_t(3)); }); });
} }
(void)({ const Value t108971 = P14_51739; ({ const Value t108972[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t108971, NM(259), SITE(71780), t108972, uint32_t(6)); }); });
(void)({ const Value t108973 = P14_51739; ({ const Value t108974[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t108973, NM(257), SITE(71781), t108974, uint32_t(6)); }); });
}
}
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
// function 21786
Value w7835(const Call& c) { (void)c;     Value i_52397 = c[0]; 
return Value(((equal(get(i_52397, NM(56), SITE(73297)), TX(40)) || equal(get(i_52397, NM(56), SITE(73298)), TX(41))) || equal(get(i_52397, NM(56), SITE(73299)), TX(173))));
}
// function 22033
Value w7857(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_52501 = c.fn->held_()[0]; Box* far7_52502 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_52503 = c[0]; Value i_52504 = c[1]; 
if (({ double t110865 = std::fabs((num(get(q2_52503, NM(77), SITE(73605))) - num(s2_52501))); (t110865 > std::fabs((num(get(({ Value t110864 = get(self, NM(183), SITE(73606)); element(t110864, far7_52502->v); }), NM(77), SITE(73607))) - num(s2_52501)))); })) {
(void)(far7_52502->v = i_52504);
}
return undefined;
}
// function 22233
Value w7872(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_52573 = c.fn->held_()[0]; const double u_52583 = num(c.fn->held_()[1]); const double far7_52585 = num(c.fn->held_()[2]); const Value o_52582 = c.fn->held_()[3]; const Value want_52571 = c.fn->held_()[4]; const Value T4_52572 = c.fn->held_()[5]; Box* when_52576 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_52575 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_52577 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_52586 = c[0]; Value n3_52587 = c[1]; 
double t0_52588 = Jmax(0.0, (({ double t111063 = ({ double t111062 = ({ Value t111061 = get(b_52586, NM(77), SITE(73811)); (num(t111061) - num(get(b_52586, NM(182), SITE(73812)))); }); (t111062 - num(get(me_52573, NM(77), SITE(73813)))); }); (t111063 - num(get(me_52573, NM(182), SITE(73814)))); }) / u_52583)); double t1_52589 = (num(({ double t111066 = ({ Value t111065 = ({ Value t111064 = get(b_52586, NM(77), SITE(73815)); add(t111064, get(b_52586, NM(182), SITE(73816))); }); (num(t111065) - num(get(me_52573, NM(77), SITE(73817)))); }); add(Value(t111066), get(me_52573, NM(182), SITE(73818))); })) / u_52583);
if (((t0_52588 > far7_52585) || (t1_52589 < 0.0))) {
return undefined;
}
double near13_52590 = ((({ double t111068 = ({ Value t111067 = get(b_52586, NM(77), SITE(73819)); (num(t111067) - num(get(b_52586, NM(182), SITE(73820)))); }); (t111068 - num(get(me_52573, NM(77), SITE(73821)))); }) < 0.0) ? 0.02 : t0_52588); Value y2_52591 = ({ const Value t111069 = self; ({ const Value t111070[] = {o_52582, b_52586, n3_52587, Value(near13_52590), Value(less(get(o_52582, NM(114), SITE(73822)), Value(0.0), 1))}; invoke(t111069, NM(2010), SITE(73823), t111070, uint32_t(5)); }); }); double dy_52592 = (num(({ const Value t111071 = self; ({ const Value t111072[] = {Value(near13_52590)}; invoke(t111071, NM(105), SITE(73824), t111072, uint32_t(1)); }); })) - num(y2_52591)); double p_52593 = (num(({ Value t111074 = ({ Value t111073 = get(b_52586, NM(4), SITE(73825)); add(t111073, get(me_52573, NM(4), SITE(73826))); }); add(t111074, Value(G.AIR3_791)); })) - std::fabs(dy_52592));
if (((p_52593 <= 0.0) || (p_52593 > 2.3))) {
return undefined;
}
double side7_52594 = (((std::fabs(dy_52592) < 0.9) && (std::fabs((num(want_52571) - num(get(T4_52572, NM(924), SITE(73830))))) > 0.3)) ? Jsign((num(get(T4_52572, NM(924), SITE(73827))) - num(want_52571))) : ((std::fabs(dy_52592) > 0.25) ? Jsign(dy_52592) : ({ const double t111076 = Jsign(({ Value t111075 = get(me_52573, NM(8), SITE(73828)); (num(t111075) - num(get(b_52586, NM(8), SITE(73829)))); })); truthy(t111076) ? t111076 : 1.0; })));
if (((t0_52588 < (num(when_52576->v) - 0.05)) || ((std::fabs((t0_52588 - num(when_52576->v))) <= 0.05) && (p_52593 > std::fabs(num(need3_52575->v)))))) {
{
(void)(when_52576->v = Value(t0_52588));
(void)(need3_52575->v = Value((p_52593 * side7_52594)));
(void)(who4_52577->v = o_52582);
}
}
return undefined;
}
// theirs 22614
Value w7920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52824 = c[0]; Value v_52825 = c[1]; 
Value w_52826 = get(get(self, NM(830), SITE(74255)), NM(4), SITE(74256));
double m3_52827 = 9.0;
for (Walk t111562(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t111562.next();) { Value a2_52828 = t111562.now();
(void)(m3_52827 = ({ double t111566 = m3_52827; Jmin(t111566, num(({ const Value t111563[] = {({ const Value t111564 = w_52826; ({ const Value t111565[] = {add(s2_52824, Value((num(a2_52828) * Jmax(0.0, num(v_52825)))))}; invoke(t111564, NM(116), SITE(74257), t111565, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_239, undefined, t111563, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_52827));
}
// photo 24970
Value w8115(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// balance 25012
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value t_53828 = c[0]; 
return made(SHAPE(890), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t114718[] = {Value((num(t_53828) * 3.0))}; call(G.sin2_844, undefined, t114718, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t114719[] = {Value((num(t_53828) * 3.0))}; call(G.sin2_844, undefined, t114719, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t114720[] = {Value((num(t_53828) * 3.0))}; call(G.sin2_844, undefined, t114720, uint32_t(1)); })))), Value(0.88)});
}
// overone 25029
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value t_53840 = c[0]; 
return made(SHAPE(1364), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t114737[] = {Value((num(t_53840) * 5.0))}; call(G.sin2_844, undefined, t114737, uint32_t(1)); }))))), Value(0.47)}), G.E_858, Value((-0.4))});
}
// function 25982
Value w8168(const Call& c) { (void)c;   const Value q2_53875 = c.fn->held_()[0]; const Value k_53870 = c.fn->held_()[1];  Value v_53877 = c[0]; Value i_53878 = c[1]; 
return Value(Jround(num(add(v_53877, Value(((num(element(q2_53875, i_53878)) - num(v_53877)) * num(k_53870)))))));
}
// h4 29253
Value f8261(double e_54304, double i_54305, Value w_54301, Value side7_54299, Value town2_54300, Value n3_54298) { Globals& G = *now_; if (missing(i_54305)) i_54305 = 0.0; 
return ({ const Value t115586[] = {get(w_54301, NM(106), SITE(78155)), Value(({ double t115587 = ((1300.0 + e_54304) + (less(side7_54299, Value(0.0), 1) ? 40.0 : 0.0)); (t115587 + (truthy(town2_54300) ? 80.0 : 0.0)); })), n3_54298, Value(i_54305)}; call(G.hash_224, undefined, t115586, uint32_t(4)); });
}
// function 29600
Value w8309(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_54445 = c.fn->held_()[0]; const Value x12_54447 = c.fn->held_()[1];  Value p_54454 = c[0]; Value q2_54455 = c[1]; 
return Value(({ double t115862 = ({ Value t115860 = ({ Value t115858 = ({ const Value t115856[] = {Value((num(x02_54445) - num(p_54454)))}; call(G.abs5_1042, undefined, t115856, uint32_t(1)); }); add(t115858, ({ const Value t115857[] = {Value((num(x12_54447) - num(p_54454)))}; call(G.abs5_1042, undefined, t115857, uint32_t(1)); })); }); (num(t115860) - num(({ const Value t115859[] = {Value((num(x02_54445) - num(q2_54455)))}; call(G.abs5_1042, undefined, t115859, uint32_t(1)); }))); }); (t115862 - num(({ const Value t115861[] = {Value((num(x12_54447) - num(q2_54455)))}; call(G.abs5_1042, undefined, t115861, uint32_t(1)); }))); }));
}
// put 37359
Value w8612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55449 = c[0]; Value t120659 = c[1]; if (t120659.undef()) t120659 = get(self, NM(7), SITE(82162)); Value x_55450 = t120659; Value t120660 = c[2]; if (t120660.undef()) t120660 = get(self, NM(108), SITE(82163)); Value z_55451 = t120660; 
Value a2_55452 = ({ const Value t120661[] = {self, (equal(Value(kindOf(o_55449)), TX(100)) ? ({ const Value t120662 = self; ({ const Value t120663[] = {o_55449}; invoke(t120662, NM(909), SITE(82164), t120663, uint32_t(1)); }); }) : o_55449), x_55450, z_55451}; construct(G.Actor_1175, t120661, uint32_t(4)); });
(void)({ const Value t120664 = get(self, NM(183), SITE(82165)); ({ const Value t120665[] = {a2_55452}; invoke(t120664, NM(2), SITE(82166), t120665, uint32_t(1)); }); });
return a2_55452;
}
// pace 37757
Value w8673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_55619 = get(self, NM(939), SITE(82756)); Value H6_55620 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_55621 = Jmod(num(({ const Value t121264 = get(N8_55619, NM(102), SITE(82757)); !t121264.none() ? t121264 : Value(13.0); })), 24.0); Value i_55622 = ({ const Value t121265 = H6_55620; ({ const Value t121266[] = {Value(function(w8674, "", 1, {Value(h4_55621)}, 2))}; invoke(t121265, NM(500), SITE(82758), t121266, uint32_t(1)); }); }); const Value t121267 = listOf(element(H6_55620, (num(i_55622) - 1.0))); Value a2_55623 = element(t121267, 0.0); Value p_55624 = element(t121267, 1.0); const Value t121268 = listOf(element(H6_55620, i_55622)); Value b_55625 = element(t121268, 0.0); Value q2_55626 = element(t121268, 1.0); double c2_55627 = (Jmod((num(({ const Value t121272 = ({ Value t121270; t121270 = ({ const Value t121271 = get(self, NM(929), SITE(82759)); if (t121271.none()) goto L121269; get(t121271, NM(106), SITE(82760)); }); L121269: t121270; }); truthy(t121272) ? t121272 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t121273[] = {Value(({ double t121280 = (({ Value t121278 = add(p_55624, Value(({ double t121275 = ({ double t121274 = (num(q2_55626) - num(p_55624)); (t121274 * (h4_55621 - num(a2_55623))); }); (t121275 / (num(b_55625) - num(a2_55623))); }))); (num(t121278) * num(({ const Value t121277 = ({ Value t121276 = made(SHAPE(1466), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t121276, get(N8_55619, NM(78), SITE(82761))); }); truthy(t121277) ? t121277 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_55627))); (t121280 * (truthy(({ const bool t121279 = less(get(N8_55619, NM(103), SITE(82762)), Value(0.3), 1); t121279 ? Value(t121279) : get(N8_55619, NM(243), SITE(82763)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp6_1166, undefined, t121273, uint32_t(3)); });
}
// function 38010
Value w8729(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55828 = c[0]; 
return ({ const Value t121759 = self; ({ const Value t121760[] = {a2_55828}; invoke(t121759, NM(852), SITE(83194), t121760, uint32_t(1)); }); });
}
// guitarcase 38298
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value K_56134 = c[0]; Value a2_56135 = c[1]; Value x_56136 = c[2]; Value y_56137 = c[3]; Value m3_56138 = c[4]; Value t_56139 = c[5]; Value line8_56140 = c[6]; 
Value P14_56141 = ({ const Value t122180[] = {K_56134, a2_56135, x_56136, y_56137, m3_56138, line8_56140}; call(G.pen2_1184, undefined, t122180, uint32_t(6)); });
(void)({ const Value t122181 = P14_56141; ({ const Value t122182[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t122183[] = {TX(75)}; call(t_56139, undefined, t122183, uint32_t(1)); })}; invoke(t122181, NM(278), SITE(83432), t122182, uint32_t(2)); }); });
if (truthy(get(a2_56135, NM(2831), SITE(83433)))) {
{ double i_56142 = 0.0;
for (; ({ double t122186 = i_56142; less(Value(t122186), ({ const Value t122185[] = {Value(5.0), get(a2_56135, NM(2831), SITE(83434))}; call(G.min8_1160, undefined, t122185, uint32_t(2)); }), 0); }); (i_56142 = (i_56142 + 1.0))) {
(void)({ const Value t122187 = P14_56141; ({ const Value t122188[] = {Value(((-0.3) + (i_56142 * 0.14))), Value(0.13), Value(0.025), ({ const Value t122189[] = {TX(319)}; call(t_56139, undefined, t122189, uint32_t(1)); }), Value(false)}; invoke(t122187, NM(231), SITE(83435), t122188, uint32_t(5)); }); });
} }
}
return undefined;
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
// constructor 39719
Value w8848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56582 = c[0]; 
(void)({ const Value t123293 = w_56582; set(self, NM(4), t123293, SITE(84192)); t123293; });
(void)({ const Value t123294 = null; set(self, NM(122), t123294, SITE(84193)); t123294; });
(void)({ const double t123295 = 0.0; set(self, NM(77), Value(t123295), SITE(84194)); t123295; });
(void)({ const double t123296 = 0.0; set(self, NM(167), Value(t123296), SITE(84195)); t123296; });
(void)({ const Value t123297 = construct(global(NM(396), SITE(84196)), nullptr, uint32_t(0)); set(self, NM(790), t123297, SITE(84197)); t123297; });
(void)({ const Value t123298 = construct(global(NM(396), SITE(84198)), nullptr, uint32_t(0)); set(self, NM(860), t123298, SITE(84199)); t123298; });
(void)({ const Value t123299 = construct(global(NM(396), SITE(84200)), nullptr, uint32_t(0)); set(self, NM(801), t123299, SITE(84201)); t123299; });
(void)({ const double t123300 = 0.0; set(self, NM(1447), Value(t123300), SITE(84202)); t123300; });
(void)({ const double t123301 = 0.0; set(self, NM(203), Value(t123301), SITE(84203)); t123301; });
return self;
}
// begin 39753
Value w8855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56599 = c[0]; 
Value w_56600 = get(self, NM(4), SITE(84241)); Value e_56602 = made(SHAPE(1484), {get(self, NM(203), SITE(84242)), ({ const Value t123340 = get(self, NM(120), SITE(84243)); truthy(t123340) ? t123340 : made(SHAPE(1485), {Value(0.0)}); }), get(self, NM(333), SITE(84244))}); Value l_56603 = ({ const Value t123342 = ({ Value t123341 = get(get(w_56600, NM(78), SITE(84245)), NM(2729), SITE(84246)); element(t123341, get(p_56599, NM(376), SITE(84247))); }); ({ const Value t123343[] = {Value(function(w8857, "", 1, {e_56602}, 2))}; invoke(t123342, NM(52), SITE(84248), t123343, uint32_t(1)); }); }); Value sum5_56604 = ({ const Value t123344 = l_56603; ({ const Value t123345[] = {Value(function(w8858, "", 2, {}, 2)), Value(0.0)}; invoke(t123344, NM(498), SITE(84249), t123345, uint32_t(2)); }); });
if (!truthy(sum5_56604)) {
return null;
}
double r_56605 = (num(f8856(0.0, MISSING, w_56600, p_56599)) * num(sum5_56604)); Value k_56606 = element(({ const Value t123346 = l_56603; ({ const Value t123347[] = {Value((-1.0))}; invoke(t123346, NM(53), SITE(84250), t123347, uint32_t(1)); }); }), 0.0);
for (Walk t123348(l_56603); t123348.next();) { Value q2_56617 = t123348.now();
if (((r_56605 = ({ double t123349 = r_56605; (t123349 - num(element(q2_56617, 1.0))); })) < 0.0)) {
{
(void)(k_56606 = element(q2_56617, 0.0));
break;
}
}
}
Value K_56607 = ({ const Value t123351 = ({ Value t123350 = G.KIND8_1215; element(t123350, k_56606); }); truthy(t123351) ? t123351 : get(G.KIND8_1215, NM(2856), SITE(84251)); }); double n3_56608 = double(i32(num(({ Value t123354 = element(get(K_56607, NM(115), SITE(84252)), 0.0); add(t123354, Value(({ Value t123353 = f8856(1.0, MISSING, w_56600, p_56599); (num(t123353) * (({ Value t123352 = element(get(K_56607, NM(115), SITE(84253)), 1.0); (num(t123352) - num(element(get(K_56607, NM(115), SITE(84254)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_56609 = (less(f8856(2.0, MISSING, w_56600, p_56599), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_56610 = ({ Obj* t123355 = object(9); copyInto(t123355, p_56599); t123355->put(NM(135), k_56606); t123355->put(NM(988), K_56607); t123355->put(NM(115), Value(n3_56608)); t123355->put(NM(100), Value(from3_56609)); t123355->put(NM(122), Value(0.0)); t123355->put(NM(1998), Value(0.0)); t123355->put(NM(1997), Value(false)); t123355->put(NM(183), Value(array())); Value{t123355}; }); double wide4_56611 = Jmin(20.0, (n3_56608 * num(get(K_56607, NM(303), SITE(84255)))));
(void)({ const double t123356 = ((wide4_56611 / 2.0) + 2.0); set(g_56610, NM(345), Value(t123356), SITE(84256)); t123356; });
{ double j_56618 = 0.0;
for (; (j_56618 < n3_56608); (j_56618 = (j_56618 + 1.0))) {
{
Value small11_56619 = ({ const Value t123359 = ({ const Value t123358 = get(K_56607, NM(834), SITE(84257)); !truthy(t123358) ? t123358 : Value((n3_56608 > 2.0)); }); !truthy(t123359) ? t123359 : Value(((j_56618 == 1.0) || (j_56618 == 4.0))); }); double z0_56620 = ((from3_56609 > 0.0) ? (39.5 + (5.0 * num(f8856(3.0, j_56618, w_56600, p_56599)))) : (26.0 - (1.6 * num(f8856(3.0, j_56618, w_56600, p_56599))))); double post2_56621 = ((Jmod(j_56618, 5.0) == 4.0) ? z0_56620 : (28.6 + (6.6 * Jmod(num(({ double t123360 = (j_56618 * 0.618); add(Value(t123360), f8856(4.0, MISSING, w_56600, p_56599)); })), 1.0)))); double out10_56622 = (41.5 + (6.0 * num(f8856(5.0, j_56618, w_56600, p_56599)))); Value base10_56623 = (truthy(small11_56619) ? get(K_56607, NM(834), SITE(84258)) : k_56606);
(void)({ const Value t123361 = get(g_56610, NM(183), SITE(84259)); ({ const Value t123362[] = {made(SHAPE(1486), {Value(j_56618), base10_56623, ({ Value t123365 = ({ Value t123363 = get(p_56599, NM(77), SITE(84260)); add(t123363, Value(((((j_56618 + 0.5) / n3_56608) - 0.5) * wide4_56611))); }); add(t123365, Value((({ double t123364 = (num(f8856(6.0, j_56618, w_56600, p_56599)) - 0.5); (t123364 * num(get(K_56607, NM(303), SITE(84261)))); }) * 0.6))); }), Value(z0_56620), Value(post2_56621), Value(out10_56622), Value((less(f8856(7.0, j_56618, w_56600, p_56599), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f8856(8.0, j_56618, w_56600, p_56599)))), Value((1.0 + (5.5 * num(f8856(9.0, j_56618, w_56600, p_56599))))), Value(({ double t123367 = ({ double t123366 = (3.0 + ((11.0 * j_56618) / n3_56608)); (t123366 + (2.0 * num(f8856(10.0, j_56618, w_56600, p_56599)))); }); (t123367 * num(get(K_56607, NM(760), SITE(84262)))); })), f8856(11.0, j_56618, w_56600, p_56599), Value((0.92 + (0.14 * num(f8856(12.0, j_56618, w_56600, p_56599))))), f8856(13.0, MISSING, w_56600, p_56599), Value(0.0), TX(6677), Value(0.0)})}; invoke(t123361, NM(2), SITE(84263), t123362, uint32_t(1)); }); });
}
} }
if (truthy(get(K_56607, NM(638), SITE(84264)))) {
(void)({ const Value t123369 = made(SHAPE(1487), {Value((({ Value t123368 = get(p_56599, NM(77), SITE(84265)); (num(t123368) - num(get(g_56610, NM(345), SITE(84266)))); }) - 0.5)), Value(((from3_56609 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_56599, NM(115), SITE(84267))}); set(g_56610, NM(1658), t123369, SITE(84268)); t123369; });
}
return g_56610;
}
// draw 41463
Value w8916(const Call& c) { (void)c;     Value x_56932 = c[0]; Value w_56933 = c[1]; Value h4_56934 = c[2]; 
Value g_56935 = ({ const Value t123968 = x_56932; ({ const Value t123969[] = {Value(0.0), h4_56934, w_56933, Value(0.0)}; invoke(t123968, NM(265), SITE(84713), t123969, uint32_t(4)); }); });
{ double i_56936 = 0.0;
for (; (i_56936 <= 12.0); (i_56936 = (i_56936 + 1.0))) {
(void)({ const Value t123971 = g_56935; ({ const Value t123972[] = {Value((i_56936 / 12.0)), glue({TX(6903), Value((i_56936 * 30.0)), TX(6908)})}; invoke(t123971, NM(43), SITE(84714), t123972, uint32_t(2)); }); });
} }
(void)({ const Value t123973 = g_56935; set(x_56932, NM(25), t123973, SITE(84715)); t123973; });
(void)({ const Value t123974 = x_56932; ({ const Value t123975[] = {Value(0.0), Value(0.0), w_56933, h4_56934}; invoke(t123974, NM(44), SITE(84716), t123975, uint32_t(4)); }); });
return undefined;
}
// idOf 41486
Value w8923(const Call& c) { (void)c;     Value name_56948 = c[0]; 
double h4_56949 = 7.0;
for (Walk t123999(Value(toStr(name_56948))); t123999.next();) { Value c2_56950 = t123999.now();
(void)(h4_56949 = Jmod(num(({ double t124002 = (h4_56949 * 31.0); add(Value(t124002), ({ const Value t124000 = c2_56950; ({ const Value t124001[] = {Value(0.0)}; invoke(t124000, NM(150), SITE(84721), t124001, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_56949);
}
// PEAK 44585
Value w8956(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124273 = G.peak2_1304; if (t124273.none()) { t124273 = ({ const Value t124274[] = {TX(6919)}; call(G.make3_1296, undefined, t124274, uint32_t(1)); }); G.peak2_1304 = t124273; } t124273; });
}
// racer 44782
Value w9012(const Call& c) { Globals& G = *now_; (void)c;     Value i_57214 = c[0]; Value coat3_57215 = c[1]; Value bare6_57216 = c[2]; 
return ({ Obj* t124578 = object(4); t124578->put(NM(133), TX(6923)); t124578->put(NM(132), TX(6924)); t124578->put(NM(143), (truthy(bare6_57216) ? null : TX(1565))); copyInto(t124578, ({ const Value t124579[] = {i_57214, coat3_57215}; call(G.dress_1332, undefined, t124579, uint32_t(2)); })); Value{t124578}; });
}
// lying 46160
Value w9065(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1502;
}
// function 46490
Value w9153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value j_57357 = c.fn->held_()[3]; const Value line8_57368 = c.fn->held_()[4]; const double wide4_57451 = num(c.fn->held_()[5]); const Value w_57359 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57506 = c[0]; 
double X02_57507 = (S03_57361 + ({ Value t125144 = ({ const Value t125143[] = {Value(0.0)}; call(h4_57506, undefined, t125143, uint32_t(1)); }); (num(t125144) * G.CELL7_1338); })); double l_57508 = (9.0 + (30.0 * Jpow(num(({ const Value t125145[] = {Value(1.0)}; call(h4_57506, undefined, t125145, uint32_t(1)); })), 1.3))); double c2_57509 = f9142(Value(X02_57507), ({ const Value t125146[] = {Value(2.0)}; call(h4_57506, undefined, t125146, uint32_t(1)); }), w_57359); double o0_57510 = (c2_57509 + (less(({ const Value t125150[] = {Value(3.0)}; call(h4_57506, undefined, t125150, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t125149 = (less(({ const Value t125147[] = {Value(4.0)}; call(h4_57506, undefined, t125147, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125149 * (1.0 + (0.25 * num(({ const Value t125148[] = {Value(5.0)}; call(h4_57506, undefined, t125148, uint32_t(1)); }))))); })));
if (!truthy(f9144(Value(X02_57507), Value((X02_57507 + l_57508)), free4_57369, N8_57362))) {
return undefined;
}
Value p_57511 = Value(array());
double o_57512 = o0_57510;
{ double s2_57513 = 0.0;
for (; (s2_57513 <= l_57508); (void)(s2_57513 = ({ double t125156 = s2_57513; (t125156 + (1.6 + (1.4 * num(({ const Value t125151 = self; ({ const Value t125152[] = {Value(202.0), ({ double t125153 = (num(j_57357) * 8.0); add(Value(t125153), lengthOf(p_57511, SITE(85315))); }), ({ const Value t125154[] = {Value((num(({ const Value t125155[] = {Value(6.0)}; call(h4_57506, undefined, t125155, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125154, uint32_t(1)); })}; invoke(t125151, NM(182), SITE(85316), t125152, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t125158 = p_57511; ({ const Value t125159[] = {listed({Value((X02_57507 + s2_57513)), Value(o_57512)})}; invoke(t125158, NM(2), SITE(85317), t125159, uint32_t(1)); }); });
(void)(o_57512 = (o0_57510 + ({ double t125166 = (num(({ const Value t125160 = self; ({ const Value t125161[] = {Value(203.0), ({ double t125162 = (num(j_57357) * 8.0); add(Value(t125162), lengthOf(p_57511, SITE(85318))); }), ({ const Value t125163[] = {Value((num(({ const Value t125164[] = {Value(6.0)}; call(h4_57506, undefined, t125164, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125163, uint32_t(1)); })}; invoke(t125160, NM(182), SITE(85319), t125161, uint32_t(3)); }); })) - 0.5); (t125166 * (less(({ const Value t125165[] = {Value(3.0)}; call(h4_57506, undefined, t125165, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9133(p_57511, Value(wide4_57451), Value(0.5), undefined, out10_57358);
return undefined;
}
// function 46871
Value w9203(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_57745 = c.fn->held_()[0]; const Value ox_57757 = c.fn->held_()[1]; const Value oy_57758 = c.fn->held_()[2]; const Value foot8_57750 = c.fn->held_()[3]; const Value torn_57752 = c.fn->held_()[4]; const Value crisp_57751 = c.fn->held_()[5]; const Value base10_57755 = c.fn->held_()[6]; const Value hazy2_57756 = c.fn->held_()[7]; const Value Z6_57746 = c.fn->held_()[8]; const Value dark5_57753 = c.fn->held_()[9]; const Value high4_57754 = c.fn->held_()[10]; const Value C5_57747 = c.fn->held_()[11];  Value x_57759 = c[0]; Value y_57760 = c[1]; Value o_57761 = c[2]; 
Value s2_57762 = element(S37_57745, o_57761);
if (less(s2_57762, Value((-0.075)), 0)) {
{
(void)(G.A_1378 = (G.H2_1379 = (G.O_1380 = Value(0.0))));
(void)(G.F__1381 = Value(0.0));
return undefined;
}
}
(void)(G.F__1381 = ({ const Value t125520[] = {s2_57762, Value((-0.012)), Value(0.035)}; call(G.ease_223, undefined, t125520, uint32_t(3)); }));
Value g_57763 = ({ const Value t125521[] = {add(Value((num(x_57759) * 0.95)), ox_57757), add(Value((num(y_57760) * 0.95)), oy_57758)}; call(G.wo_1377, undefined, t125521, uint32_t(2)); }); Value f3_57764 = ({ const Value t125522[] = {add(Value((num(x_57759) * 1.3)), ox_57757), add(Value((num(y_57760) * 1.3)), oy_57758)}; call(G.fb_1376, undefined, t125522, uint32_t(2)); }); Value f22_57765 = ({ const Value t125523[] = {add(Value((num(x_57759) * 4.3)), oy_57758), add(Value((num(y_57760) * 4.3)), ox_57757)}; call(G.fb_1376, undefined, t125523, uint32_t(2)); }); Value f32_57766 = ({ const Value t125524[] = {add(Value((num(x_57759) * 9.1)), ox_57757), add(Value((num(y_57760) * 9.1)), oy_57758)}; call(G.fb_1376, undefined, t125524, uint32_t(2)); }); double low9_57767 = (1.0 - num(({ const Value t125525[] = {y_57760, foot8_57750, add(foot8_57750, Value(0.22))}; call(G.ease_223, undefined, t125525, uint32_t(3)); }))); Value t_57768 = ({ const Value t125526[] = {add(torn_57752, Value((0.5 * low9_57767)))}; call(G.clamp4_220, undefined, t125526, uint32_t(1)); }); double q2_57769 = (num(({ Value t125529 = ({ Value t125528 = ({ Value t125527 = add(s2_57762, Value((0.012 * (num(g_57763) - 0.52)))); add(t125527, Value(((0.012 + (0.022 * num(t_57768))) * num(f22_57765)))); }); add(t125528, Value(((0.008 + (0.008 * num(t_57768))) * num(f32_57766)))); }); add(t125529, Value((num(torn_57752) * ((0.05 * num(f3_57764)) - 0.012)))); })) - (0.01 * low9_57767)); double e_57770 = ({ double t125530 = ((0.022 + (0.035 * (1.0 - num(crisp_57751)))) + (0.055 * low9_57767)); (t125530 + (0.045 * num(torn_57752))); });
(void)(G.A_1378 = Value(({ double t125544 = ({ double t125541 = ({ Value t125537 = ({ const Value t125531[] = {Value(q2_57769), Value((-0.004)), Value(e_57770)}; call(G.ease_223, undefined, t125531, uint32_t(3)); }); Jmax(num(t125537), ({ double t125536 = (0.42 * num(({ const Value t125532[] = {({ Value t125533 = add(s2_57762, Value((0.03 * num(f3_57764)))); add(t125533, Value((0.034 * num(f22_57765)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_223, undefined, t125532, uint32_t(3)); }))); (t125536 * num(({ const Value t125534[] = {({ Value t125535 = add(Value(0.55), f3_57764); add(t125535, Value((0.8 * num(f22_57765)))); })}; call(G.clamp4_220, undefined, t125534, uint32_t(1)); }))); })); }); (t125541 * num(({ const Value t125538[] = {y_57760, Value(({ double t125539 = (num(foot8_57750) - 0.016); (t125539 + (num(base10_57755) * num(f3_57764))); })), ({ Value t125540 = add(foot8_57750, Value(0.03)); add(t125540, Value((num(base10_57755) * num(add(Value(1.4), f3_57764))))); })}; call(G.ease_223, undefined, t125538, uint32_t(3)); }))); }); (t125544 * num(({ const Value t125542[] = {Value((1.0 - num(hazy2_57756))), Value(1.0), ({ const Value t125543[] = {y_57760, foot8_57750, add(foot8_57750, Value(0.3))}; call(G.ease_223, undefined, t125543, uint32_t(3)); })}; call(G.mix3_221, undefined, t125542, uint32_t(3)); }))); })));
(void)(G.H2_1379 = ({ Value t125546 = ({ Value t125545 = element(Z6_57746, o_57761); add(t125545, Value((0.004 * num(g_57763)))); }); add(t125546, Value((0.01 * num(f3_57764)))); }));
(void)(G.O_1380 = ({ const Value t125547[] = {({ Value t125553 = ({ Value t125552 = ({ Value t125551 = ({ double t125550 = (num(dark5_57753) * (1.0 - num(({ const Value t125548[] = {y_57760, foot8_57750, add(foot8_57750, high4_57754)}; call(G.ease_223, undefined, t125548, uint32_t(3)); })))); add(Value(t125550), ({ const Value t125549[] = {element(C5_57747, o_57761)}; call(G.clamp4_220, undefined, t125549, uint32_t(1)); })); }); add(t125551, Value((0.5 * Jmin(0.0, num(element(C5_57747, o_57761)))))); }); add(t125552, Value((0.05 * (1.0 - num(g_57763))))); }); add(t125553, Value((0.1 * num(f3_57764)))); })}; call(G.clamp4_220, undefined, t125547, uint32_t(1)); }));
return undefined;
}
// function 47205
Value w9234(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58117 = c.fn->held_()[0]; const Value s1_58118 = c.fn->held_()[1]; const Value ph_58111 = c.fn->held_()[2]; const double ca_58114 = num(c.fn->held_()[3]); const double sa_58115 = num(c.fn->held_()[4]); const Value k_58116 = c.fn->held_()[5];  Value U2_58119 = c[0]; Value Z6_58120 = c[1]; Value lod_58121 = c[2]; 
Value m3_58122 = ({ const Value t126030[] = {add(Value((num(U2_58119) * 0.1)), s0_58117), ({ Value t126031 = add(Value((num(Z6_58120) * 0.1)), s1_58118); add(t126031, Value((num(ph_58111) * 0.004))); })}; call(G.fb_1376, undefined, t126030, uint32_t(2)); }); double w_58123 = (0.06 * num(m3_58122)); double x_58124 = (({ double t126032 = (num(U2_58119) * ca_58114); (t126032 + (num(Z6_58120) * sa_58115)); }) + w_58123); double y_58125 = (({ double t126033 = ((-num(U2_58119)) * sa_58115); (t126033 + (num(Z6_58120) * ca_58114)); }) + w_58123); Value g_58126 = ({ const Value t126034[] = {add(Value(((x_58124 * num(k_58116)) * 0.16)), s0_58117), add(Value(((y_58125 * num(k_58116)) * 0.085)), s1_58118)}; call(G.wo_1377, undefined, t126034, uint32_t(2)); }); double wave_58127 = (0.5 + (0.5 * std::sin(({ double t126035 = ((y_58125 * num(k_58116)) * 1.55); (t126035 + (5.0 * num(m3_58122))); })))); double q2_58128 = ({ double t126036 = (((num(g_58126) * 0.8) + (0.2 * wave_58127)) - 0.5); (t126036 + (0.14 * num(m3_58122))); }); Value big3_58129 = ({ const Value t126037[] = {({ Value t126040 = ({ const Value t126038[] = {add(Value((num(U2_58119) * 0.16)), s1_58118), add(Value((num(Z6_58120) * 0.16)), s0_58117)}; call(G.fb_1376, undefined, t126038, uint32_t(2)); }); add(t126040, Value((0.25 * num(({ const Value t126039[] = {Value((num(U2_58119) * 0.6)), add(Value((num(Z6_58120) * 0.6)), s1_58118)}; call(G.fb_1376, undefined, t126039, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_223, undefined, t126037, uint32_t(3)); });
(void)(G.A_1378 = Value((num(({ const Value t126041[] = {Value(0.36), ({ const Value t126042[] = {Value(q2_58128), Value((-0.04)), Value(0.34)}; call(G.ease_223, undefined, t126042, uint32_t(3)); }), lod_58121}; call(G.mix3_221, undefined, t126041, uint32_t(3)); })) * num(big3_58129))));
(void)(G.H2_1379 = Value((0.012 * q2_58128)));
(void)(G.O_1380 = Value((0.16 * (1.0 - num(g_58126)))));
return undefined;
}
// chair 49308
Value w9352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58767 = c[0]; Value e_58768 = c[1]; Value c2_58769 = c[2]; Value P14_58770 = c[3]; Value t_58771 = c[4]; 
(void)({ const Value t127894 = c2_58769; ({ const Value t127895[] = {Value((num(t_58771) * num(get(e_58768, NM(530), SITE(87086)))))}; invoke(t127894, NM(556), SITE(87087), t127895, uint32_t(1)); }); });
(void)({ const Value t127896 = self; ({ const Value t127897[] = {c2_58769, ({ const Value t127898[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_58770, undefined, t127898, uint32_t(1)); }), Value((-0.45))}; invoke(t127896, NM(538), SITE(87088), t127897, uint32_t(3)); }); });
return undefined;
}
// heavyOf 50174
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value o_59148 = c[0]; 
return (({ Value t129159 = get(o_59148, NM(450), SITE(88025)); equal(t129159, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t129151[] = {Value(({ double t129158 = ({ double t129157 = ({ double t129156 = ({ double t129154 = (1.05 * num(({ const Value t129152[] = {Value(({ Value t129153 = get(o_59148, NM(103), SITE(88018)); (num(t129153) * (1.0 - num(get(o_59148, NM(889), SITE(88019))))); })), Value(0.2), Value(1.0)}; call(G.ease_223, undefined, t129152, uint32_t(3)); }))); (t129154 + (0.3 * num(get(o_59148, NM(450), SITE(88020))))); }); (t129156 + ({ double t129155 = (0.42 * num(get(o_59148, NM(1164), SITE(88021)))); (t129155 * (1.0 - num(get(o_59148, NM(1345), SITE(88022))))); })); }); (t129157 + (0.5 * num(get(o_59148, NM(1255), SITE(88023))))); }); (t129158 + (0.4 * num(get(o_59148, NM(1345), SITE(88024))))); }))}; call(G.clamp4_220, undefined, t129151, uint32_t(1)); }));
}
// glass 50311
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59238 = c[0]; 
Value key7_59239 = (truthy(get(o_59238, NM(1393), SITE(88216))) ? add(TX(1433), get(o_59238, NM(135), SITE(88213))) : ({ Value t129332 = get(o_59238, NM(135), SITE(88214)); add(t129332, ({ const Value t129331 = get(o_59238, NM(555), SITE(88215)); truthy(t129331) ? t129331 : TX(2); })); }));
Value g_59240 = ({ const Value t129333 = G.GLASS3_1482; ({ const Value t129334[] = {key7_59239}; invoke(t129333, NM(176), SITE(88217), t129334, uint32_t(1)); }); });
if (({ Value t129335 = g_59240; !equal(t129335, ({ 0.0; undefined; })); })) {
return g_59240;
}
(void)(g_59240 = null);
if (truthy(get(o_59238, NM(1393), SITE(88218)))) {
{
Value a2_59241 = ({ Value t129336 = G.ART_1313; element(t129336, get(o_59238, NM(135), SITE(88219))); });
if (truthy(a2_59241)) {
{
double mid5_59242 = (num(({ Value t129337 = get(a2_59241, NM(532), SITE(88220)); add(t129337, get(a2_59241, NM(534), SITE(88221))); })) / 2.0); Value P14_59243 = Value(array());
for (Walk t129338(({ const Value t129339 = Value(array()); ({ const Value t129340[] = {({ const Value t129341 = get(a2_59241, NM(266), SITE(88222)); truthy(t129341) ? t129341 : Value(array()); })}; invoke(t129339, NM(386), SITE(88223), t129340, uint32_t(1)); }); })); t129338.next();) { Value t_59244 = t129338.now();
(void)({ const Value t129342 = P14_59243; ({ const Value t129343[] = {({ const Value t129346 = ({ const Value t129344 = t_59244; ({ const Value t129345[] = {regex(TX(1398), "g")}; invoke(t129344, NM(1045), SITE(88224), t129345, uint32_t(1)); }); }); ({ const Value t129347[] = {Value(function(w9434, "", 1, {}, 2))}; invoke(t129346, NM(16), SITE(88225), t129347, uint32_t(1)); }); })}; invoke(t129342, NM(2), SITE(88226), t129343, uint32_t(1)); }); });
}
(void)(g_59240 = made(SHAPE(1561), {f1761(P14_59243, Value(mid5_59242)), listed({Value((num(get(get(a2_59241, NM(584), SITE(88227)), NM(7), SITE(88228))) - mid5_59242)), Value((num(get(get(a2_59241, NM(584), SITE(88229)), NM(8), SITE(88230))) - 0.12))}), listed({Value(((num(get(a2_59241, NM(532), SITE(88231))) - mid5_59242) - 0.12))})}));
}
}
}
} else {
{
Value q2_59247 = ({ Value t129348 = get(o_59238, NM(135), SITE(88232)); f470(t129348, get(o_59238, NM(555), SITE(88233))); }); Value F6_59248 = ({ Value t129350; t129350 = ({ const Value t129351 = q2_59247; if (t129351.none()) goto L129349; get(t129351, NM(359), SITE(88234)); }); L129349: t129350; }); Value last4_59249 = ({ Value t129353; t129353 = ({ Value t129355 = ({ const Value t129354 = q2_59247; if (t129354.none()) goto L129352; get(t129354, NM(531), SITE(88235)); }); element(t129355, (num(lengthOf(get(q2_59247, NM(531), SITE(88236)), SITE(88237))) - 1.0)); }); L129352: t129353; });
if (truthy(F6_59248)) {
{
Value P14_59250 = Value(array());
Value x_59251 = Value(0.0); Value y_59252 = Value(0.0);
for (Walk t129356(({ const Value t129359 = ({ const Value t129358 = get(F6_59248, NM(2679), SITE(88238)); truthy(t129358) ? t129358 : TX(2); }); ({ const Value t129360[] = {regex(TX(6701), "g")}; invoke(t129359, NM(2268), SITE(88239), t129360, uint32_t(1)); }); })); t129356.next();) { const Value t129357 = listOf(t129356.now()); Value k_59254 = element(t129357, 1.0); Value n3_59255 = element(t129357, 2.0);
{
Value v_59256 = ({ const Value t129364 = ({ const Value t129363 = ({ const Value t129361 = n3_59255; ({ const Value t129362[] = {regex(TX(6968), "g")}; invoke(t129361, NM(1045), SITE(88240), t129362, uint32_t(1)); }); }); truthy(t129363) ? t129363 : Value(array()); }); ({ const Value t129365[] = {global(NM(1043), SITE(88241))}; invoke(t129364, NM(16), SITE(88242), t129365, uint32_t(1)); }); });
if (equal(k_59254, TX(1643))) {
(void)({ const Value t129366 = P14_59250; ({ const Value t129367[] = {Value(array())}; invoke(t129366, NM(2), SITE(88243), t129367, uint32_t(1)); }); });
}
if (equal(k_59254, TX(1891))) {
(void)(x_59251 = element(v_59256, 0.0));
} else {
if (equal(k_59254, TX(1622))) {
(void)(y_59252 = element(v_59256, 0.0));
} else {
{
(void)(x_59251 = element(v_59256, (num(lengthOf(v_59256, SITE(88244))) - 2.0)));
(void)(y_59252 = element(v_59256, (num(lengthOf(v_59256, SITE(88245))) - 1.0)));
}
}
}
(void)({ Value t129369; t129369 = ({ const Value t129370 = element(P14_59250, (num(lengthOf(P14_59250, SITE(88246))) - 1.0)); if (t129370.none()) goto L129368; ({ const Value t129371[] = {listed({x_59251, y_59252})}; invoke(t129370, NM(2), SITE(88247), t129371, uint32_t(1)); }); }); L129368: t129369; });
}
}
Value off3_59253 = (!equal(last4_59249, F6_59248) ? element(get(F6_59248, NM(436), SITE(88248)), 0.0) : Value(0.0));
(void)(g_59240 = made(SHAPE(1561), {f1761(P14_59250, get(q2_59247, NM(553), SITE(88249))), ({ const Value t129373 = get(last4_59249, NM(534), SITE(88250)); !truthy(t129373) ? t129373 : listed({Value(({ Value t129372 = add(element(get(last4_59249, NM(534), SITE(88251)), 0.0), off3_59253); (num(t129372) - num(get(q2_59247, NM(553), SITE(88252)))); })), Value((num(element(get(last4_59249, NM(534), SITE(88253)), 1.0)) - 0.12))}); }), listed({Value((({ Value t129374 = get(F6_59248, NM(532), SITE(88254)); (num(t129374) - num(get(q2_59247, NM(553), SITE(88255)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t129375 = G.GLASS3_1482; ({ const Value t129376[] = {key7_59239, g_59240}; invoke(t129375, NM(179), SITE(88256), t129376, uint32_t(2)); }); });
return g_59240;
}
// function 50320
Value w9435(const Call& c) { (void)c;     Value v_59246 = c[0]; 
return Value((num(v_59246) / 100.0));
}
// track3 50390
Value f9438(Value z_59322, double w_59323, Value c2_59302, Value R3_59301) { 
(void)({ const Value t129571 = c2_59302; invoke(t129571, NM(159), SITE(88430), nullptr, uint32_t(0)); });
(void)({ const Value t129572 = R3_59301; ({ const Value t129573[] = {({ const Value t129574 = z_59322; ({ const Value t129575[] = {Value(function(w9439, "", 1, {Value(w_59323)}, 2))}; invoke(t129574, NM(16), SITE(88431), t129575, uint32_t(1)); }); })}; invoke(t129572, NM(187), SITE(88432), t129573, uint32_t(1)); }); });
(void)({ const Value t129576 = R3_59301; ({ const Value t129577[] = {({ const Value t129578 = z_59322; ({ const Value t129579[] = {Value(function(w9440, "", 1, {Value(w_59323)}, 2))}; invoke(t129578, NM(16), SITE(88433), t129579, uint32_t(1)); }); })}; invoke(t129576, NM(533), SITE(88434), t129577, uint32_t(1)); }); });
(void)({ const Value t129580 = c2_59302; invoke(t129580, NM(164), SITE(88435), nullptr, uint32_t(0)); });
return undefined;
}
// function 50403
Value w9442(const Call& c) { (void)c;     Value a2_59331 = c[0]; Value b_59332 = c[1]; 
return add(a2_59331, b_59332);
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
// mix6 51009
Value w9481(const Call& c) { (void)c;     Value a2_59992 = c[0]; Value b_59993 = c[1]; Value u_59994 = c[2]; 
return add(a2_59992, Value(((num(b_59993) - num(a2_59992)) * num(u_59994))));
}
// r 51103
Value w9490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60019 = c[0]; Value b_60020 = c[1]; Value w_60021 = c[2]; Value h4_60022 = c[3]; Value f3_60023 = c[4]; Value t130664 = c[5]; if (t130664.undef()) t130664 = Value(1.0); Value s2_60024 = t130664; Value t130665 = c[6]; if (t130665.undef()) t130665 = Value(0.0); Value r_60025 = t130665; Value lw_60026 = c[7]; 
Value x_60027 = get(self, NM(7), SITE(89325));
(void)({ const Value t130666 = x_60027; invoke(t130666, NM(159), SITE(89326), nullptr, uint32_t(0)); });
if (truthy(r_60025)) {
(void)({ const Value t130667 = x_60027; ({ const Value t130668[] = {a2_60019, b_60020, w_60021, h4_60022, r_60025}; invoke(t130667, NM(1507), SITE(89327), t130668, uint32_t(5)); }); });
} else {
(void)({ const Value t130669 = x_60027; ({ const Value t130670[] = {a2_60019, b_60020, w_60021, h4_60022}; invoke(t130669, NM(214), SITE(89328), t130670, uint32_t(4)); }); });
}
if (truthy(f3_60023)) {
{
(void)({ const Value t130671 = f3_60023; set(x_60027, NM(25), t130671, SITE(89329)); t130671; });
(void)({ const Value t130672 = x_60027; invoke(t130672, NM(161), SITE(89330), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130673 = self; ({ const Value t130674[] = {s2_60024, lw_60026}; invoke(t130673, NM(239), SITE(89331), t130674, uint32_t(2)); }); });
return undefined;
}
// vice 51522
Value w9534(const Call& c) { Globals& G = *now_; (void)c;     Value p_60211 = c[0]; 
(void)({ const Value t131095 = p_60211; ({ const Value t131096[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5572)}; invoke(t131095, NM(126), SITE(89578), t131096, uint32_t(5)); }); });
(void)({ const Value t131097 = p_60211; ({ const Value t131098[] = {TX(7012), TX(1630)}; invoke(t131097, NM(217), SITE(89579), t131098, uint32_t(2)); }); });
(void)({ const Value t131099 = p_60211; ({ const Value t131100[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1630)}; invoke(t131099, NM(126), SITE(89580), t131100, uint32_t(5)); }); });
(void)({ const Value t131101 = p_60211; ({ const Value t131102[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1494, Value(0.02)}; invoke(t131101, NM(255), SITE(89581), t131102, uint32_t(3)); }); });
(void)({ const Value t131103 = p_60211; ({ const Value t131104[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1494, Value(0.012)}; invoke(t131103, NM(183), SITE(89582), t131104, uint32_t(3)); }); });
(void)({ const Value t131105 = p_60211; ({ const Value t131106[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1494}; invoke(t131105, NM(126), SITE(89583), t131106, uint32_t(5)); }); });
(void)({ const Value t131107 = p_60211; ({ const Value t131108[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1494}; invoke(t131107, NM(126), SITE(89584), t131108, uint32_t(5)); }); });
return undefined;
}
// function 51568
Value w9540(const Call& c) { Globals& G = *now_; (void)c;   const double L3_60231 = num(c.fn->held_()[0]); const Value n3_60228 = c.fn->held_()[1];  Value p2_60232 = c[0]; 
return ({ const Value t131193[] = {p2_60232, Value(L3_60231), (equal(n3_60228, Value(10.0)) ? TX(4077) : TX(4044))}; call(G.spanner_1527, undefined, t131193, uint32_t(3)); });
}
// function 52043
Value w9604(const Call& c) { (void)c;   const Value G16_60400 = c.fn->held_()[0]; const Value p_60399 = c.fn->held_()[1]; const Value hx7_60404 = c.fn->held_()[2]; const Value hy2_60405 = c.fn->held_()[3]; const double a2_60406 = num(c.fn->held_()[4]);  Value p2_60410 = c[0]; 
return ({ const Value t131722 = p2_60410; ({ const Value t131723[] = {Value(0.0), Value(0.0), Value(function(w9605, "", 1, {G16_60400, p_60399, hx7_60404, hy2_60405, Value(a2_60406)}, 2))}; invoke(t131722, NM(431), SITE(89918), t131723, uint32_t(3)); }); });
}
// path2 52897
Value w9672(const Call& c) { (void)c;     Value K_60707 = c[0]; Value R3_60708 = c[1]; Value z_60709 = c[2]; Value on13_60710 = c[3]; Value t132334 = c[4]; if (t132334.undef()) t132334 = Value(0.0); Value up6_60711 = t132334; 
const Value t132335 = K_60707; needObject(t132335); Value c2_60712 = get(t132335, NM(128), SITE(90362)); Value PX_60713 = get(t132335, NM(296), SITE(90363)); Value PY_60714 = get(t132335, NM(297), SITE(90364));
bool pen7_60715 = false;
{ double i_60716 = 0.0;
for (; ({ double t132337 = i_60716; less(Value(t132337), get(R3_60708, NM(1302), SITE(90365)), 2); }); (i_60716 = (i_60716 + 1.0))) {
{
if (truthy(({ const Value t132339 = on13_60710; !truthy(t132339) ? t132339 : Value(!truthy(({ const Value t132338[] = {Value(i_60716)}; call(on13_60710, undefined, t132338, uint32_t(1)); }))); }))) {
{
(void)(pen7_60715 = false);
continue;
}
}
Value X_60717 = ({ Value t132341 = get(R3_60708, NM(117), SITE(90366)); add(t132341, Value(({ double t132340 = i_60716; (t132340 * num(get(R3_60708, NM(1299), SITE(90367)))); }))); }); Value q2_60718 = (equal(Value(kindOf(z_60709)), TX(1754)) ? z_60709 : ({ const Value t132342[] = {Value(i_60716)}; call(z_60709, undefined, t132342, uint32_t(1)); })); Value x_60719 = ({ const Value t132343[] = {X_60717, q2_60718}; call(PX_60713, undefined, t132343, uint32_t(2)); }); Value y_60720 = ({ const Value t132344[] = {add(({ Value t132345 = get(R3_60708, NM(633), SITE(90368)); element(t132345, i_60716); }), up6_60711), q2_60718}; call(PY_60714, undefined, t132344, uint32_t(2)); });
if (pen7_60715) { (void)({ const Value t132346 = c2_60712; ({ const Value t132347[] = {x_60719, y_60720}; invoke(t132346, NM(165), SITE(90369), t132347, uint32_t(2)); }); });
 } else { (void)({ const Value t132348 = c2_60712; ({ const Value t132349[] = {x_60719, y_60720}; invoke(t132348, NM(166), SITE(90370), t132349, uint32_t(2)); }); });
 }
(void)(pen7_60715 = true);
}
} }
return undefined;
}
// one 54511
Value w9745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61028 = c[0]; Value X_61029 = c[1]; Value z_61030 = c[2]; Value base10_61031 = c[3]; Value k_61032 = c[4]; 
Value sd_61033 = get(get(self, NM(4), SITE(90749)), NM(106), SITE(90750)); Value R3_61034 = element(get(self, NM(372), SITE(90751)), kind3_61028);
if (truthy(get(R3_61034, NM(537), SITE(90752)))) {
return ({ const Value t132942 = R3_61034; ({ const Value t132943[] = {X_61029, z_61030, base10_61031, k_61032, sd_61033, get(self, NM(4), SITE(90753)), self}; invoke(t132942, NM(537), SITE(90754), t132943, uint32_t(7)); }); });
}
const Value t132944 = listOf(get(R3_61034, NM(78), SITE(90755))); Value a2_61035 = element(t132944, 0.0); Value M7_61036 = element(t132944, 1.0); double off3_61037 = Jmax(0.0, (num(z_61030) - 36.0)); double n3_61038 = ({ double t132949 = ({ double t132947 = (num(({ const Value t132945[] = {sd_61033, k_61032, Value((num(X_61029) / ((num(z_61030) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t132945, uint32_t(3)); })) * 0.62); (t132947 + (num(({ const Value t132946[] = {sd_61033, add(k_61032, Value(40.0)), Value((num(X_61029) / ((num(z_61030) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t132946, uint32_t(3)); })) * 0.25)); }); (t132949 + (num(({ const Value t132948[] = {sd_61033, add(k_61032, Value(80.0)), Value((num(X_61029) / ((num(z_61030) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t132948, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_61034, NM(417), SITE(90756)))) {
{
Value side7_61040 = ({ const Value t132950[] = {sd_61033, Value(610.0), Value((num(X_61029) / 2300.0))}; call(G.noise_225, undefined, t132950, uint32_t(3)); }); Value near13_61041 = add(add(base10_61031, Value((Jmin(off3_61037, 700.0) * (less(side7_61040, Value(0.0), 1) ? (0.22 * num(side7_61040)) : (0.75 * num(side7_61040)))))), Value(((off3_61037 * 0.05) * n3_61038))); double r_61042 = (1.0 - std::fabs(num(({ const Value t132951[] = {sd_61033, k_61032, Value((num(X_61029) / ((num(z_61030) * 0.33) + 2300.0)))}; call(G.noise_225, undefined, t132951, uint32_t(3)); })))); double r22_61043 = (1.0 - std::fabs(num(({ const Value t132952[] = {sd_61033, add(k_61032, Value(40.0)), Value((num(X_61029) / ((num(z_61030) * 0.12) + 640.0)))}; call(G.noise_225, undefined, t132952, uint32_t(3)); })))); double r32_61044 = (1.0 - std::fabs(num(({ const Value t132953[] = {sd_61033, add(k_61032, Value(60.0)), Value((num(X_61029) / ((num(z_61030) * 0.036) + 150.0)))}; call(G.noise_225, undefined, t132953, uint32_t(3)); })))); double peaks2_61045 = ((((1380.0 + ((1250.0 * r_61042) * r_61042)) + ((520.0 * r22_61043) * r22_61043)) + ((170.0 * r32_61044) * r32_61044)) + (120.0 * n3_61038));
return ({ const Value t132954[] = {near13_61041, Value((Jmax(peaks2_61045, 700.0) + (less(z_61030, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t132955[] = {Value(std::log(num(z_61030))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_223, undefined, t132955, uint32_t(3)); })}; call(G.mix3_221, undefined, t132954, uint32_t(3)); });
}
}
double rise_61039 = (num(M7_61036) * (1.0 - std::exp((((-num(a2_61035)) * Jmax(4.0, off3_61037)) / num(M7_61036)))));
if (truthy(get(R3_61034, NM(478), SITE(90757)))) {
{
double q2_61046 = (1.0 - std::fabs(num(({ const Value t132956[] = {sd_61033, k_61032, Value((num(X_61029) / ((num(z_61030) * 0.5) + 600.0)))}; call(G.noise_225, undefined, t132956, uint32_t(3)); }))));
return Value(({ double t132968 = ({ Value t132959 = add(base10_61031, Value(({ double t132958 = (rise_61039 * ((1.5 * num(({ const Value t132957[] = {Value(q2_61046), Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t132957, uint32_t(3)); }))) + (0.12 * n3_61038))); (t132958 * (less(z_61030, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t132959) - ((off3_61037 * 0.0016) * (less(z_61030, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t132968 + ((less(z_61030, Value(1500.0), 1) && less(z_61030, Value(20000.0), 0)) ? ({ double t132967 = ({ double t132961 = (90.0 + (190.0 * num(({ const Value t132960[] = {k_61032, Value(3.0)}; call(G.hash_224, undefined, t132960, uint32_t(2)); })))); (t132961 * (less(z_61030, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t132967 * ({ double t132966 = (0.72 * num(({ const Value t132962[] = {({ const Value t132963[] = {sd_61033, add(k_61032, Value(300.0)), Value((num(X_61029) / ((num(z_61030) * 0.16) + 500.0)))}; call(G.noise_225, undefined, t132963, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_223, undefined, t132962, uint32_t(3)); }))); (t132966 + (0.28 * num(({ const Value t132964[] = {({ const Value t132965[] = {sd_61033, add(k_61032, Value(300.0)), Value((num(X_61029) / ((num(z_61030) * 0.16) + 500.0)))}; call(G.noise_225, undefined, t132965, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t132964, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t132969 = add(base10_61031, Value((rise_61039 * ((n3_61038 * 0.85) + 0.28)))); (num(t132969) - (num(z_61030) * 0.0006)); }));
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
// ink 59945
Value f9855(Value q2_61846, Value css12_61830, Value K_61824) { Globals& G = *now_; 
return ({ const Value t134988[] = {({ const Value t134989 = K_61824; ({ const Value t134990[] = {({ const Value t134991 = get(K_61824, NM(171), SITE(91948)); ({ const Value t134992[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t134991, NM(267), SITE(91949), t134992, uint32_t(1)); }); }), get(get(K_61824, NM(171), SITE(91950)), NM(274), SITE(91951)), Value((0.5 * num(({ const Value t134993[] = {get(q2_61846, NM(235), SITE(91952)), Value(2.0), Value(0.2)}; call(G.ease_223, undefined, t134993, uint32_t(3)); }))))}; invoke(t134989, NM(234), SITE(91953), t134990, uint32_t(3)); }); })}; call(css12_61830, undefined, t134988, uint32_t(1)); });
}
// z 60367
double f9904(double u_62093) { 
return (96.0 + (280.0 * u_62093));
}
// crag 60504
Value w9924(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62168 = c[0]; Value X_62169 = c[1]; Value z_62170 = c[2]; 
return ({ const Value t135813[] = {({ Value t135816 = ({ const Value t135814[] = {sd_62168, Value((1660.0 + double(i32((num(z_62170) / 700.0)) | i32(0.0)))), Value((num(X_62169) / ((num(z_62170) * 0.5) + 320.0)))}; call(G.noise_225, undefined, t135814, uint32_t(3)); }); add(t135816, Value((0.12 * num(({ const Value t135815[] = {sd_62168, Value(1661.0), Value((num(X_62169) / ((num(z_62170) * 0.06) + 40.0)))}; call(G.noise_225, undefined, t135815, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_223, undefined, t135813, uint32_t(3)); });
}
// heap2 61151
Value w10005(const Call& c) { (void)c;     Value P14_62469 = c[0]; Value a2_62470 = c[1]; Value b_62471 = c[2]; Value n3_62472 = c[3]; Value r_62473 = c[4]; Value cols_62474 = c[5]; 
{ double e_62475 = 0.0;
for (; less(Value(e_62475), n3_62472, 0); (e_62475 = (e_62475 + 1.0))) {
(void)({ const Value t136289 = P14_62469; ({ const Value t136290[] = {({ Value t136291 = add(a2_62470, Value(((Jmod(e_62475, 5.0) * num(r_62473)) * 1.9))); add(t136291, Value(((double(i32((e_62475 / 5.0)) | i32(0.0)) * num(r_62473)) * 0.9))); }), add(b_62471, Value(((double(i32((e_62475 / 5.0)) | i32(0.0)) * num(r_62473)) * 1.6))), r_62473, element(cols_62474, ({ double t136292 = e_62475; Jmod(t136292, num(lengthOf(cols_62474, SITE(92802)))); })), Value(false)}; invoke(t136289, NM(231), SITE(92803), t136290, uint32_t(5)); }); });
} }
return undefined;
}
// vintage 61292
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K_62555 = c[0]; Value q2_62556 = c[1]; Value T4_62557 = c[2]; 
Value P14_62558 = f126(K_62555, T4_62557, undefined);
(void)({ const Value t136465 = P14_62558; ({ const Value t136466[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t136465, NM(246), SITE(92893), t136466, uint32_t(3)); }); });
double u_62559 = ((std::sin(num(({ double t136467 = (num(get(K_62555, NM(123), SITE(92894))) * 0.12); add(Value(t136467), get(q2_62556, NM(110), SITE(92895))); }))) + 1.0) / 2.0); double a2_62560 = ((-9.0) + (5.6 * u_62559)); double b_62561 = ((u_62559 < 0.53) ? (0.3 + ((2.9 * u_62559) / 0.53)) : (3.2 + ((1.2 * (u_62559 - 0.53)) / 0.47)));
(void)({ const Value t136468 = P14_62558; ({ const Value t136469[] = {Value((a2_62560 - 0.7)), Value((b_62561 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t136468, NM(82), SITE(92896), t136469, uint32_t(5)); }); });
(void)({ const Value t136470 = P14_62558; ({ const Value t136471[] = {Value((a2_62560 - 0.6)), Value((b_62561 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t136470, NM(82), SITE(92897), t136471, uint32_t(6)); }); });
(void)({ const Value t136472 = P14_62558; ({ const Value t136473[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t136472, NM(82), SITE(92898), t136473, uint32_t(5)); }); });
for (Walk t136474(listed({Value(0.7), Value(2.5)})); t136474.next();) { Value e_62562 = t136474.now();
(void)({ const Value t136475 = P14_62558; ({ const Value t136476[] = {e_62562, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t136475, NM(231), SITE(92899), t136476, uint32_t(4)); }); });
}
{ double e_62563 = 0.0;
for (; (e_62563 < 3.0); (e_62563 = (e_62563 + 1.0))) {
{
(void)({ const Value t136478 = P14_62558; ({ const Value t136479[] = {Value((0.1 + (e_62563 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t136478, NM(255), SITE(92900), t136479, uint32_t(5)); }); });
(void)({ const Value t136480 = P14_62558; ({ const Value t136481[] = {Value((0.57 + (e_62563 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_62563) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t136480, NM(248), SITE(92901), t136481, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t136482[] = {K_62555}; call(G.out4_1853, undefined, t136482, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t136483[] = {K_62555, q2_62556, Value(4.0), made(SHAPE(1601), {TX(625), Value((-1.0)), TX(72), TX(7365)})}; call(G.one3_1856, undefined, t136483, uint32_t(4)); });
(void)({ const Value t136484[] = {K_62555, q2_62556, Value(5.4), made(SHAPE(1602), {Value((-1.0)), TX(72), TX(7366), Value(2.0), TX(6608)}), Value(1.0)}; call(G.one3_1856, undefined, t136484, uint32_t(5)); });
(void)({ const Value t136485[] = {K_62555, q2_62556, Value((-1.4)), made(SHAPE(4), {TX(959), Value(1.0)}), Value(2.0)}; call(G.one3_1856, undefined, t136485, uint32_t(5)); });
return undefined;
}
// mesa2 63847
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63786 = c[0]; Value X_63787 = c[1]; Value z_63788 = c[2]; 
return ({ const Value t139811[] = {({ Value t139814 = ({ const Value t139812[] = {sd_63786, Value((1760.0 + double(i32((num(z_63788) / 700.0)) | i32(0.0)))), Value((num(X_63787) / ((num(z_63788) * 0.55) + 300.0)))}; call(G.noise_225, undefined, t139812, uint32_t(3)); }); add(t139814, Value((0.1 * num(({ const Value t139813[] = {sd_63786, Value(1761.0), Value((num(X_63787) / ((num(z_63788) * 0.07) + 40.0)))}; call(G.noise_225, undefined, t139813, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_223, undefined, t139811, uint32_t(3)); });
}
// r 64518
Value f10309(Value n3_64024, Value sd_64011, Value key7_64008, Box* i_64016) { Globals& G = *now_; 
return ({ const Value t140145[] = {sd_64011, add(key7_64008, n3_64024), i_64016->v}; call(G.hash_224, undefined, t140145, uint32_t(3)); });
}
Value w10309(const Call& c) { (void)c; const Value sd_64011 = c.fn->held_()[0]; const Value key7_64008 = c.fn->held_()[1]; Box* i_64016 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f10309(c[0], sd_64011, key7_64008, i_64016)); }
// function 64726
Value w10328(const Call& c) { (void)c;   const Value k_64060 = c.fn->held_()[0];  Value q2_64061 = c[0]; 
return ({ const Value t140216 = k_64060; ({ const Value t140217[] = {element(q2_64061, 0.0)}; invoke(t140216, NM(277), SITE(95210), t140217, uint32_t(1)); }); });
}
// function 65779
Value w10389(const Call& c) { (void)c;   const Value R3_64276 = c.fn->held_()[0];  Value p_64281 = c[0]; 
return ({ Arr* t140535 = array(1); spread(t140535, p_64281); const Value t140535r = call(R3_64276, undefined, t140535->a, uint32_t(t140535->n)); keep(t140535); t140535r; });
}
// function 66331
Value w10442(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64618 = c.fn->held_()[0];  Value __64623 = c[0]; Value e_64624 = c[1]; 
return listed({Value(((-30.0) + (num(e_64624) * 12.0))), ({ Value t141541 = listed({TX(2056), TX(1959), TX(2058)}); element(t141541, Jmod(num(e_64624), 3.0)); }), ({ Value t141542 = G.PAINT_2049; element(t141542, Jmod(num(add(e_64624, get(i_64618, NM(106), SITE(95966)))), 7.0)); }), Value((truthy(double(i32(num(e_64624)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// W8 66829
double f10483(double u_64911) { 
return (110.0 + (420.0 * Jpow(u_64911, 0.7)));
}
// canyonwalk 67474
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_65355 = c[0]; Value q2_65356 = c[1]; Value T4_65357 = c[2]; 
(void)({ const Value t143494[] = {K_65355, q2_65356, Value(2.0), Value(7.0), made(SHAPE(1663), {TX(72), Value(2.0), TX(7508)})}; call(G.walkers_2079, undefined, t143494, uint32_t(5)); });
return undefined;
}
// logpile 67900
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value K_65609 = c[0]; Value q2_65610 = c[1]; Value T4_65611 = c[2]; 
Value P14_65612 = f126(K_65609, T4_65611, undefined);
{ double r_65613 = 0.0;
for (; (r_65613 < 3.0); (r_65613 = (r_65613 + 1.0))) {
{ double e_65614 = 0.0;
for (; ({ double t144138 = e_65614; (t144138 < (8.0 - r_65613)); }); (e_65614 = (e_65614 + 1.0))) {
{
(void)({ const Value t144139 = P14_65612; ({ const Value t144140[] = {Value(({ double t144141 = ((-2.4) + (e_65614 * 0.7)); (t144141 + (r_65613 * 0.35)); })), Value((0.34 + (r_65613 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t144139, NM(231), SITE(97596), t144140, uint32_t(4)); }); });
(void)({ const Value t144142 = P14_65612; ({ const Value t144143[] = {Value(({ double t144144 = ((-2.4) + (e_65614 * 0.7)); (t144144 + (r_65613 * 0.35)); })), Value((0.34 + (r_65613 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t144142, NM(231), SITE(97597), t144143, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t144145[] = {K_65609}; call(G.snowy6_2063, undefined, t144145, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t144149 = less(({ const Value t144146 = T4_65611; ({ const Value t144147[] = {Value(1.0)}; invoke(t144146, NM(126), SITE(97598), t144147, uint32_t(1)); }); }), Value(0.5), 0); !t144149 ? Value(t144149) : ({ const Value t144148[] = {K_65609}; call(G.out5_2062, undefined, t144148, uint32_t(1)); }); }))) {
(void)({ const Value t144150[] = {K_65609, q2_65610, Value(4.2), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(4.0), TX(7835)})}; call(G.one4_2065, undefined, t144150, uint32_t(4)); });
}
return undefined;
}
// function 67972
Value w10619(const Call& c) { (void)c;   const Value P14_65654 = c.fn->held_()[0]; const double h4_65655 = num(c.fn->held_()[1]); const Value T4_65651 = c.fn->held_()[2]; const double up6_65656 = num(c.fn->held_()[3]);   
(void)({ const Value t144231 = P14_65654; ({ const Value t144232[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_65655))}), listed({Value((-0.2)), Value((0.15 + h4_65655))}), listed({Value((-0.19)), Value((0.27 + h4_65655))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_65651, NM(235), SITE(97641))))))}; invoke(t144231, NM(246), SITE(97642), t144232, uint32_t(3)); }); });
(void)({ const Value t144233 = P14_65654; ({ const Value t144234[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_65655))}), listed({Value((-0.15)), Value((0.09 + h4_65655))}), listed({Value((-0.06)), Value((0.15 + h4_65655))}), listed({Value(0.05), Value(((0.15 + h4_65655) + up6_65656))}), listed({Value(0.1), Value((0.1 + h4_65655))}), listed({Value(0.09), Value((0.01 + h4_65655))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144233, NM(245), SITE(97643), t144234, uint32_t(2)); }); });
(void)({ const Value t144235 = P14_65654; ({ const Value t144236[] = {listed({listed({Value(0.03), Value(((0.12 + h4_65655) + up6_65656))}), listed({Value(0.05), Value(((0.2 + h4_65655) + up6_65656))}), listed({Value(0.11), Value(((0.2 + h4_65655) + up6_65656))}), listed({Value(0.18), Value(((0.13 + h4_65655) + up6_65656))}), listed({Value(0.1), Value(((0.09 + h4_65655) + up6_65656))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144235, NM(245), SITE(97644), t144236, uint32_t(2)); }); });
(void)({ const Value t144237 = P14_65654; ({ const Value t144238[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_65655))}), listed({Value(0.04), Value(((0.13 + h4_65655) + up6_65656))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t144237, NM(246), SITE(97645), t144238, uint32_t(3)); }); });
return undefined;
}
// basesign 67989
Value w10621(const Call& c) { (void)c;     Value K_65661 = c[0]; Value q2_65662 = c[1]; Value T4_65663 = c[2]; 
Value P14_65664 = f126(K_65661, T4_65663, undefined); double w_65665 = Jmod(std::fabs(num(get(q2_65662, NM(110), SITE(97649)))), 3.0);
if ((w_65665 == 2.0)) {
{
(void)({ const Value t144247 = P14_65664; ({ const Value t144248[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_65664, NM(239), SITE(97650)), Value(1.4)}; invoke(t144247, NM(246), SITE(97651), t144248, uint32_t(3)); }); });
(void)({ const Value t144249 = P14_65664; ({ const Value t144250[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t144249, NM(82), SITE(97652), t144250, uint32_t(5)); }); });
(void)({ const Value t144251 = P14_65664; ({ const Value t144252[] = {TX(7846), Value(0.0), Value(2.75), Value(0.6)}; invoke(t144251, NM(37), SITE(97653), t144252, uint32_t(4)); }); });
(void)({ const Value t144253 = P14_65664; ({ const Value t144254[] = {TX(7847), Value(0.0), Value(2.0), Value(0.46)}; invoke(t144253, NM(37), SITE(97654), t144254, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t144255 = P14_65664; ({ const Value t144256[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_65664, NM(239), SITE(97655)), Value(1.3)}; invoke(t144255, NM(246), SITE(97656), t144256, uint32_t(3)); }); });
(void)({ const Value t144257 = P14_65664; ({ const Value t144258[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t144257, NM(82), SITE(97657), t144258, uint32_t(5)); }); });
(void)({ const Value t144259 = P14_65664; ({ const Value t144260[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_65665) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t144259, NM(82), SITE(97658), t144260, uint32_t(5)); }); });
(void)({ const Value t144261 = P14_65664; ({ const Value t144262[] = {(truthy(w_65665) ? TX(7848) : TX(7849)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t144261, NM(37), SITE(97659), t144262, uint32_t(4)); }); });
(void)({ const Value t144263 = P14_65664; ({ const Value t144264[] = {(truthy(w_65665) ? TX(7850) : TX(7851)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144263, NM(37), SITE(97660), t144264, uint32_t(5)); }); });
(void)({ const Value t144265 = P14_65664; ({ const Value t144266[] = {(truthy(w_65665) ? TX(7852) : TX(7853)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144265, NM(37), SITE(97661), t144266, uint32_t(5)); }); });
return undefined;
}
// roping 68232
Value w10650(const Call& c) { Globals& G = *now_; (void)c;     Value K_65822 = c[0]; Value q2_65823 = c[1]; Value T4_65824 = c[2]; 
Value g_65825 = ({ const Value t144636[] = {K_65822, Value(60.0), Value(5.4), Value((num(({ const Value t144637 = T4_65824; ({ const Value t144638[] = {Value(1.0)}; invoke(t144637, NM(126), SITE(97883), t144638, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144636, uint32_t(4)); }); Value d_65826 = ({ const Value t144639 = get(g_65825, NM(114), SITE(97884)); truthy(t144639) ? t144639 : Value(1.0); });
(void)({ const Value t144640 = K_65822; ({ const Value t144641[] = {TX(1826), ({ Value t144643 = ({ Value t144642 = get(q2_65823, NM(77), SITE(97885)); add(t144642, get(g_65825, NM(7), SITE(97886))); }); add(t144643, Value((num(d_65826) * 6.0))); }), get(q2_65823, NM(108), SITE(97887)), made(SHAPE(428), {d_65826, Value((num(get(K_65822, NM(123), SITE(97888))) * 9.0)), TX(7782), TX(7446)})}; invoke(t144640, NM(946), SITE(97889), t144641, uint32_t(4)); }); });
{ double e_65830 = 0.0;
for (; (e_65830 < 2.0); (e_65830 = (e_65830 + 1.0))) {
(void)({ double t144646 = ({ Value t144645 = get(g_65825, NM(7), SITE(97890)); (num(t144645) - ((num(d_65826) * e_65830) * 4.0)); }); f2555(K_65822, q2_65823, t144646, d_65826, 5.4, T4_65824, e_65830); });
} }
Value P14_65827 = f126(K_65822, T4_65824, made(SHAPE(183), {Value(1.0)})); Value a2_65828 = ({ Value t144647 = get(g_65825, NM(7), SITE(97891)); add(t144647, Value((0.42 * num(d_65826)))); }); double w_65829 = (num(get(K_65822, NM(123), SITE(97892))) * 7.0);
(void)({ const Value t144648 = P14_65827; ({ const Value t144649[] = {listed({listed({listed({({ Value t144650 = get(g_65825, NM(7), SITE(97893)); add(t144650, Value((0.02 * num(d_65826)))); }), Value(2.1)}), listed({({ Value t144651 = get(g_65825, NM(7), SITE(97894)); add(t144651, Value((0.3 * num(d_65826)))); }), Value(2.24)}), listed({a2_65828, Value(2.62)})})}), get(P14_65827, NM(239), SITE(97895)), Value(Jmax(2.0, (0.15 * num(get(T4_65824, NM(235), SITE(97896))))))}; invoke(t144648, NM(246), SITE(97897), t144649, uint32_t(3)); }); });
(void)({ const Value t144652 = P14_65827; ({ const Value t144653[] = {listed({listed({listed({({ Value t144654 = get(g_65825, NM(7), SITE(97898)); add(t144654, Value((0.02 * num(d_65826)))); }), Value(2.1)}), listed({({ Value t144655 = get(g_65825, NM(7), SITE(97899)); add(t144655, Value((0.3 * num(d_65826)))); }), Value(2.24)}), listed({a2_65828, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65824, NM(235), SITE(97900))))))}; invoke(t144652, NM(246), SITE(97901), t144653, uint32_t(3)); }); });
(void)({ const Value t144656 = P14_65827; ({ const Value t144657[] = {listed({listed({listed({a2_65828, Value(2.62)}), listed({add(a2_65828, Value((0.4 * num(d_65826)))), Value(3.0)})}), ({ const Value t144658 = global(NM(154), SITE(97902)); ({ const Value t144659[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10651, "", 2, {a2_65828, d_65826, Value(w_65829)}, 2))}; invoke(t144658, NM(100), SITE(97903), t144659, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t144656, NM(246), SITE(97904), t144657, uint32_t(3)); }); });
return undefined;
}
// banana 69838
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66570 = c[0]; 
Value L3_66571 = Value(array()); double n3_66572 = 7.0;
{ double i_66573 = 0.0;
for (; (i_66573 < n3_66572); (i_66573 = (i_66573 + 1.0))) {
{
double a2_66574 = ({ double t146381 = ((-1.15) + ((2.3 * i_66573) / (n3_66572 - 1.0))); (t146381 + (0.2 * (num(({ const Value t146380[] = {s2_66570, Value(i_66573)}; call(G.hash_224, undefined, t146380, uint32_t(2)); })) - 0.5))); }); double r_66575 = (0.62 + (0.2 * num(({ const Value t146382[] = {s2_66570, Value(i_66573), Value(2.0)}; call(G.hash_224, undefined, t146382, uint32_t(3)); })))); double x_66576 = ((std::sin(a2_66574) * r_66575) * 0.8); double y_66577 = (0.28 + ((std::cos(a2_66574) * r_66575) * 0.86)); double w_66578 = 0.07;
(void)({ const Value t146383 = L3_66571; ({ const Value t146384[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_66576 * 0.5) - w_66578)), Value((0.26 + ((y_66577 - 0.22) * 0.62)))}), listed({Value(((x_66576 * 0.86) - (w_66578 * 0.4))), Value(y_66577)}), listed({Value(x_66576), Value((y_66577 - 0.1))}), listed({Value(((x_66576 * 0.8) + w_66578)), Value((y_66577 - 0.16))}), listed({Value(((x_66576 * 0.4) + w_66578)), Value((0.26 + ((y_66577 - 0.3) * 0.4)))})})}; invoke(t146383, NM(2), SITE(98903), t146384, uint32_t(1)); }); });
}
} }
return ({ const Value t146385[] = {L3_66571, listed({({ const Value t146386[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2116, undefined, t146386, uint32_t(6)); }), ({ const Value t146387[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2116, undefined, t146387, uint32_t(6)); })})}; call(G.many2_2115, undefined, t146385, uint32_t(2)); });
}
// basin 70236
Value w10833(const Call& c) { (void)c;     Value P14_66761 = c[0]; Value col_66762 = c[1]; Value up6_66763 = c[2]; Value fill_66764 = c[3]; 
(void)({ const Value t146658 = P14_66761; ({ const Value t146659[] = {listed({listed({Value((-0.3)), add(up6_66763, Value(0.16))}), listed({Value((-0.2)), up6_66763}), listed({Value(0.2), up6_66763}), listed({Value(0.3), add(up6_66763, Value(0.16))})}), col_66762}; invoke(t146658, NM(245), SITE(98997), t146659, uint32_t(2)); }); });
if (truthy(fill_66764)) {
(void)({ const Value t146660 = P14_66761; ({ const Value t146661[] = {listed({listed({Value((-0.27)), add(up6_66763, Value(0.16))}), listed({Value((-0.1)), add(up6_66763, Value(0.32))}), listed({Value(0.12), add(up6_66763, Value(0.33))}), listed({Value(0.27), add(up6_66763, Value(0.16))})}), fill_66764}; invoke(t146660, NM(245), SITE(98998), t146661, uint32_t(2)); }); });
}
return undefined;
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
// sandtown 71551
Value w11013(const Call& c) { Globals& G = *now_; (void)c;     Value K_67712 = c[0]; Value i_67713 = c[1]; Value T4_67714 = c[2]; 
if (!truthy(({ const Value t149407[] = {K_67712, i_67713, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t149407, uint32_t(4)); }))) {
return undefined;
}
Value sandc_67715 = ({ const Value t149408 = K_67712; ({ const Value t149409[] = {({ const Value t149410 = K_67712; ({ const Value t149411[] = {get(i_67713, NM(108), SITE(100826)), ({ const Value t149412 = get(K_67712, NM(171), SITE(100827)); ({ const Value t149413[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t149412, NM(267), SITE(100828), t149413, uint32_t(1)); }); })}; invoke(t149410, NM(284), SITE(100829), t149411, uint32_t(2)); }); })}; invoke(t149408, NM(233), SITE(100830), t149409, uint32_t(1)); }); });
{ double e_67716 = 0.0;
for (; (e_67716 < 4.0); (e_67716 = (e_67716 + 1.0))) {
{
Value P14_67717 = ({ const Value t149415[] = {K_67712, i_67713, T4_67714, Value(((-30.0) + (e_67716 * 17.0)))}; call(G.at5_2178, undefined, t149415, uint32_t(4)); }); double up6_67718 = Jmod(e_67716, 2.0); double w_67719 = (9.0 + (3.0 * num(({ const Value t149416 = T4_67714; ({ const Value t149417[] = {Value(e_67716)}; invoke(t149416, NM(126), SITE(100831), t149417, uint32_t(1)); }); })))); double h4_67720 = (3.6 + (up6_67718 * 3.2)); Value wall4_67721 = ({ const Value t149418 = T4_67714; ({ const Value t149419[] = {({ Value t149420 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t149420, e_67716); })}; invoke(t149418, NM(240), SITE(100832), t149419, uint32_t(1)); }); });
(void)({ const Value t149421 = P14_67717; ({ const Value t149422[] = {Value(0.0), Value(0.0), Value(w_67719), Value(h4_67720), wall4_67721}; invoke(t149421, NM(82), SITE(100833), t149422, uint32_t(5)); }); });
(void)({ const Value t149423 = P14_67717; ({ const Value t149424[] = {listed({listed({Value((-0.4)), Value(h4_67720)}), listed({Value((w_67719 * 0.24)), Value((h4_67720 + 2.4))}), listed({Value((w_67719 * 0.5)), Value((h4_67720 + 2.2))}), listed({Value((w_67719 * 0.56)), Value((h4_67720 + 1.1))}), listed({Value((w_67719 * 0.7)), Value((h4_67720 + 2.3))}), listed({Value((w_67719 + 0.4)), Value(h4_67720)})}), ({ const Value t149425 = T4_67714; ({ const Value t149426[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t149425, NM(240), SITE(100834), t149426, uint32_t(1)); }); })}; invoke(t149423, NM(245), SITE(100835), t149424, uint32_t(2)); }); });
{ double q2_67723 = 0.0;
for (; (q2_67723 < 3.0); (q2_67723 = (q2_67723 + 1.0))) {
{ double u_67724 = 0.0;
for (; (u_67724 <= up6_67718); (u_67724 = (u_67724 + 1.0))) {
(void)({ const Value t149429 = P14_67717; ({ const Value t149430[] = {Value((w_67719 * (0.12 + (0.3 * q2_67723)))), Value((1.2 + (u_67724 * 3.2))), Value(1.1), Value(1.6), ({ const Value t149431 = T4_67714; ({ const Value t149432[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t149431, NM(240), SITE(100836), t149432, uint32_t(1)); }); })}; invoke(t149429, NM(82), SITE(100837), t149430, uint32_t(5)); }); });
} }
} }
Value l_67722 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_67725 = 0.0;
for (; (q2_67725 <= 10.0); (q2_67725 = (q2_67725 + 1.0))) {
(void)({ const Value t149434 = l_67722; ({ const Value t149435[] = {listed({Value(((-3.0) + ((q2_67725 * (w_67719 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t149440 = ({ double t149438 = (1.2 + (1.3 * num(({ const Value t149436 = T4_67714; ({ const Value t149437[] = {Value((e_67716 + 20.0))}; invoke(t149436, NM(126), SITE(100838), t149437, uint32_t(1)); }); })))); (t149438 * Jpow(std::sin(((q2_67725 / 10.0) * M_PI)), 0.8)); }); (t149440 * (0.7 + (0.5 * std::sin(({ double t149439 = (q2_67725 * 0.9); (t149439 + e_67716); }))))); })))})}; invoke(t149434, NM(2), SITE(100839), t149435, uint32_t(1)); }); });
} }
(void)({ const Value t149441 = l_67722; ({ const Value t149442[] = {listed({Value((w_67719 + 2.0)), Value((-0.2))})}; invoke(t149441, NM(2), SITE(100840), t149442, uint32_t(1)); }); });
(void)({ const Value t149443 = P14_67717; ({ const Value t149444[] = {l_67722, sandc_67715, Value(false)}; invoke(t149443, NM(245), SITE(100841), t149444, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72441
Value w11094(const Call& c) { (void)c;   const Value P14_68003 = c.fn->held_()[0]; const Value mat5_68004 = c.fn->held_()[1]; const Value S37_68002 = c.fn->held_()[2];   
{ double k_68006 = 0.0;
for (; (k_68006 < 2.0); (k_68006 = (k_68006 + 1.0))) {
{ double e_68007 = 0.0;
for (; (e_68007 < 9.0); (e_68007 = (e_68007 + 1.0))) {
{
double x_68008 = ({ double t150233 = ((-1.75) + (e_68007 * 0.43)); (t150233 + (k_68006 * 0.06)); }); double y_68009 = (0.08 + (k_68006 * 0.22));
(void)({ const Value t150234 = P14_68003; ({ const Value t150235[] = {listed({listed({Value((x_68008 - 0.15)), Value(y_68009)}), listed({Value((x_68008 - 0.15)), Value((y_68009 + 0.13))}), listed({Value(x_68008), Value((y_68009 + 0.1))}), listed({Value((x_68008 + 0.16)), Value((y_68009 + 0.05))}), listed({Value((x_68008 + 0.16)), Value(y_68009)})}), ({ const Value t150236[] = {({ Value t150239 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t150239, Jmod(double(i32(num(({ double t150238 = ({ double t150237 = (e_68007 * 2.0); (t150237 + k_68006); }); add(Value(t150238), get(S37_68002, NM(110), SITE(101348))); }))) & i32(31.0)), 5.0)); })}; call(mat5_68004, undefined, t150236, uint32_t(1)); }), Value(false)}; invoke(t150234, NM(245), SITE(101349), t150235, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// many3 72913
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value l_68231 = c[0]; 
return ({ const Value t150843 = global(NM(50), SITE(101714)); ({ const Value t150844[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {({ const Value t150845 = l_68231; ({ const Value t150846[] = {G.turned_2247}; invoke(t150845, NM(16), SITE(101715), t150846, uint32_t(1)); }); })})}; invoke(t150843, NM(427), SITE(101716), t150844, uint32_t(2)); }); });
}
// function 74399
Value w11236(const Call& c) { (void)c;   const double a2_68883 = num(c.fn->held_()[0]); const double w_68886 = num(c.fn->held_()[1]); const double h4_68885 = num(c.fn->held_()[2]); const Value n3_68892 = c.fn->held_()[3];  Value __68893 = c[0]; Value e_68894 = c[1]; 
return listed({listed({Value((a2_68883 + (w_68886 * 0.08))), Value(((h4_68885 * num(add(e_68894, Value(1.0)))) / num(n3_68892)))}), listed({Value((a2_68883 + (w_68886 * 0.92))), Value(((h4_68885 * num(add(e_68894, Value(1.0)))) / num(n3_68892)))})});
}
// function 75022
Value w11288(const Call& c) { (void)c;   const double hop2_69367 = num(c.fn->held_()[0]);  Value e_69372 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_69372) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_69372) * 0.55))), Value((1.55 + ((hop2_69367 * 0.2) * num(e_69372))))})});
}
// toddy 75451
Value w11312(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154291[] = {Value(5.0), ({ const Value t154292[] = {G.toddy_2314}; call(G.mid3_2263, undefined, t154292, uint32_t(1)); })}; call(G.set6_2246, undefined, t154291, uint32_t(2)); });
}
// flats 77234
Value w11435(const Call& c) { Globals& G = *now_; (void)c;     Value X_70418 = c[0]; Value z_70419 = c[1]; Value base10_70420 = c[2]; Value k_70421 = c[3]; Value sd_70422 = c[4]; 
Value n3_70423 = ({ const Value t156950[] = {sd_70422, k_70421, X_70418, z_70419}; call(G.roll_2354, undefined, t156950, uint32_t(4)); }); double off3_70424 = Jmax(0.0, (num(z_70419) - 45.0));
return ({ Value t156955 = add(base10_70420, Value(((num(({ const Value t156951[] = {Value(off3_70424), Value(10.0), Value(200.0)}; call(G.ease_223, undefined, t156951, uint32_t(3)); })) * 1.1) * num(n3_70423)))); add(t156955, Value((less(z_70419, Value(5000.0), 1) ? ({ double t156954 = (less(z_70419, Value(20000.0), 1) ? 190.0 : 80.0); (t156954 * num(({ const Value t156952[] = {({ const Value t156953[] = {sd_70422, add(k_70421, Value(160.0)), Value((num(X_70418) / 16000.0))}; call(G.noise_225, undefined, t156953, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_223, undefined, t156952, uint32_t(3)); }))); }) : 0.0))); });
}
// pace2 78380
Value w11511(const Call& c) { Globals& G = *now_; (void)c;     Value K_70962 = c[0]; Value T4_70963 = c[1]; Value v_70964 = c[2]; Value far7_70965 = c[3]; Value t158683 = c[4]; if (t158683.undef()) t158683 = Value(3.0); Value n3_70966 = t158683; 
double u_70967 = (({ double t158690 = ({ double t158689 = ({ double t158688 = ({ double t158687 = (num(get(K_70962, NM(123), SITE(106538))) * num(v_70964)); (t158687 + ({ double t158686 = (num(far7_70965) * 2.0); (t158686 * num(({ const Value t158684 = T4_70963; ({ const Value t158685[] = {n3_70966}; invoke(t158684, NM(126), SITE(106539), t158685, uint32_t(1)); }); }))); })); }); Jmod(t158688, (num(far7_70965) * 2.0)); }); (t158689 + (num(far7_70965) * 2.0)); }); Jmod(t158690, (num(far7_70965) * 2.0)); }) - num(far7_70965));
return listed({Value(u_70967), ({ const Value t158691[] = {Value(std::fabs(u_70967)), far7_70965, Value((num(far7_70965) * 0.85))}; call(G.ease_223, undefined, t158691, uint32_t(3)); })});
}
// runners 78424
Value w11518(const Call& c) { Globals& G = *now_; (void)c;     Value K_71006 = c[0]; Value q2_71007 = c[1]; Value T4_71008 = c[2]; 
double dir_71009 = (less(({ const Value t158767 = T4_71008; ({ const Value t158768[] = {Value(1.0)}; invoke(t158767, NM(126), SITE(106594), t158768, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158770 = listOf(({ const Value t158769[] = {K_71006, T4_71008, Value(4.6), Value(38.0)}; call(G.pace2_2375, undefined, t158769, uint32_t(4)); })); Value u_71010 = element(t158770, 0.0); Value a2_71011 = element(t158770, 1.0); double n3_71012 = (4.0 + double(i32((num(({ const Value t158771 = T4_71008; ({ const Value t158772[] = {Value(2.0)}; invoke(t158771, NM(126), SITE(106595), t158772, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_71013 = listed({TX(8113), TX(8114), TX(8115), TX(8116), TX(8002)});
(void)({ const Value t158773[] = {K_71006, a2_71011, Value(function(w11519, "", 0, {Value(n3_71012), K_71006, q2_71007, Value(dir_71009), u_71010, S37_71013}, 2))}; call(G.faded_2376, undefined, t158773, uint32_t(3)); });
return undefined;
}
// by 78635
Value w11543(const Call& c) { (void)c;     Value dry6_71173 = c[0]; Value wet7_71174 = c[1]; Value t159202 = c[2]; if (t159202.undef()) t159202 = Value(1.0); Value most_71175 = t159202; 
return Value(function(w11544, "", 1, {dry6_71173, wet7_71174, most_71175}, 2));
}
// bank 80580
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71677 = c[0]; Value X_71678 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t160221[] = {sd_71677, Value(1420.0), Value((num(X_71678) / 2600.0))}; call(G.noise_225, undefined, t160221, uint32_t(3)); })))));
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
// fireflies 83274
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value K_72935 = c[0]; Value q2_72936 = c[1]; Value T4_72937 = c[2]; 
const Value t163877 = K_72935; needObject(t163877); Value c2_72938 = get(t163877, NM(128), SITE(109659)); Value css12_72939 = get(t163877, NM(233), SITE(109660)); Value L3_72940 = get(t163877, NM(171), SITE(109661)); Value time_72941 = get(t163877, NM(123), SITE(109662));
if (less(get(get(K_72935, NM(120), SITE(109663)), NM(103), SITE(109664)), Value(0.3), 1)) {
return undefined;
}
{ double j_72942 = 0.0;
for (; (j_72942 < 20.0); (j_72942 = (j_72942 + 1.0))) {
{
double p_72943 = ({ double t163883 = Jpow(Jmax(0.0, std::sin(({ double t163881 = (num(time_72941) * (0.7 + (0.5 * num(({ const Value t163879 = T4_72937; ({ const Value t163880[] = {Value(j_72942)}; invoke(t163879, NM(126), SITE(109665), t163880, uint32_t(1)); }); }))))); (t163881 + (j_72942 * 2.4)); }))), 6.0); (t163883 * num(({ const Value t163882[] = {get(L3_72940, NM(203), SITE(109666)), Value(0.6), Value(0.95)}; call(G.ease_223, undefined, t163882, uint32_t(3)); }))); });
if ((p_72943 < 0.03)) {
continue;
}
Value X_72944 = ({ Value t163888 = ({ Value t163886 = get(q2_72936, NM(77), SITE(109667)); add(t163886, Value(((num(({ const Value t163884 = T4_72937; ({ const Value t163885[] = {Value((20.0 + j_72942))}; invoke(t163884, NM(126), SITE(109668), t163885, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t163888, Value((0.8 * std::sin(({ double t163887 = (num(time_72941) * 0.5); (t163887 + j_72942); }))))); }); double z_72945 = ({ Value t163891 = get(q2_72936, NM(108), SITE(109669)); (num(t163891) - (5.0 * num(({ const Value t163889 = T4_72937; ({ const Value t163890[] = {Value((40.0 + j_72942))}; invoke(t163889, NM(126), SITE(109670), t163890, uint32_t(1)); }); })))); }); double m3_72946 = ({ Value t163892 = get(K_72935, NM(181), SITE(109671)); (num(t163892) / num(add(Value(z_72945), get(K_72935, NM(285), SITE(109672))))); }); Value x_72947 = ({ const Value t163893 = K_72935; ({ const Value t163894[] = {X_72944, Value(z_72945)}; invoke(t163893, NM(296), SITE(109673), t163894, uint32_t(2)); }); }); Value y_72948 = ({ const Value t163895 = K_72935; ({ const Value t163896[] = {({ Value t163901 = add(({ const Value t163897 = get(K_72935, NM(78), SITE(109674)); ({ const Value t163898[] = {X_72944, Value(z_72945)}; invoke(t163897, NM(53), SITE(109675), t163898, uint32_t(2)); }); }), Value(0.5)); add(t163901, Value((2.0 * num(({ const Value t163899 = T4_72937; ({ const Value t163900[] = {Value((60.0 + j_72942))}; invoke(t163899, NM(126), SITE(109676), t163900, uint32_t(1)); }); }))))); }), Value(z_72945)}; invoke(t163895, NM(297), SITE(109677), t163896, uint32_t(2)); }); });
(void)({ const Value t163902[] = {K_72935, x_72947, y_72948, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_72943))}; call(G.glow2_2239, undefined, t163902, uint32_t(6)); });
(void)({ const Value t163904 = ({ const Value t163903[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_72943)}; call(css12_72939, undefined, t163903, uint32_t(2)); }); set(c2_72938, NM(25), t163904, SITE(109678)); t163904; });
(void)({ const Value t163905 = c2_72938; ({ const Value t163906[] = {Value((num(x_72947) - 0.8)), Value((num(y_72948) - 0.8)), Value(1.6), Value(1.6)}; invoke(t163905, NM(44), SITE(109679), t163906, uint32_t(4)); }); });
(void)({ m3_72946; undefined; });
}
} }
return undefined;
}
// season2 83712
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value K_73042 = c[0]; 
Value d_73043 = ({ const Value t164198[] = {K_73042}; call(G.doyOf2_2543, undefined, t164198, uint32_t(1)); });
return Value(({ double t164201 = (1.0 - num(({ const Value t164199[] = {d_73043, Value(95.0), Value(112.0)}; call(G.ease_223, undefined, t164199, uint32_t(3)); }))); Jmax(t164201, num(({ const Value t164200[] = {d_73043, Value(285.0), Value(300.0)}; call(G.ease_223, undefined, t164200, uint32_t(3)); }))); }));
}
// dunewalk 84763
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_73465 = c[0]; Value i_73466 = c[1]; Value T4_73467 = c[2]; 
Value P14_73468 = ({ const Value t165346[] = {K_73465, T4_73467}; call(G.P04_2540, undefined, t165346, uint32_t(2)); }); const Value t165347 = T4_73467; needObject(t165347); Value mat5_73469 = get(t165347, NM(240), SITE(110473)); Value r_73470 = get(t165347, NM(126), SITE(110474)); Value w_73471 = ({ const Value t165348[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_73469, undefined, t165348, uint32_t(1)); }); Value w2_73472 = ({ const Value t165349[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_73469, undefined, t165349, uint32_t(1)); });
(void)({ const Value t165350 = P14_73468; ({ const Value t165351[] = {({ const Value t165352[] = {P14_73468, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2580, undefined, t165352, uint32_t(6)); }), w2_73472, Value(Jmax(1.3, (0.2 * num(get(P14_73468, NM(235), SITE(110475))))))}; invoke(t165350, NM(246), SITE(110476), t165351, uint32_t(3)); }); });
(void)({ const Value t165353 = P14_73468; ({ const Value t165354[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_73471}; invoke(t165353, NM(82), SITE(110477), t165354, uint32_t(5)); }); });
(void)({ const Value t165355 = P14_73468; ({ const Value t165356[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_73471, Value(1.2)}; invoke(t165355, NM(246), SITE(110478), t165356, uint32_t(3)); }); });
(void)({ const Value t165357 = P14_73468; ({ const Value t165358[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_73471, Value(1.3)}; invoke(t165357, NM(246), SITE(110479), t165358, uint32_t(3)); }); });
(void)({ const Value t165359 = P14_73468; ({ const Value t165360[] = {({ const Value t165361 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t165362[] = {Value(function(w11990, "", 1, {}, 2))}; invoke(t165361, NM(16), SITE(110480), t165362, uint32_t(1)); }); }), w_73471, Value(Jmax(1.5, (0.26 * num(get(P14_73468, NM(235), SITE(110481))))))}; invoke(t165359, NM(246), SITE(110482), t165360, uint32_t(3)); }); });
(void)({ const Value t165363 = P14_73468; ({ const Value t165364[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t165365[] = {({ Value t165366 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t165366, Jmod(num(get(i_73466, NM(106), SITE(110483))), 3.0)); })}; call(mat5_73469, undefined, t165365, uint32_t(1)); })}; invoke(t165363, NM(245), SITE(110484), t165364, uint32_t(2)); }); });
(void)({ const Value t165367 = P14_73468; ({ const Value t165368[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_73472}; invoke(t165367, NM(82), SITE(110485), t165368, uint32_t(5)); }); });
if (truthy(({ const Value t165369[] = {K_73465}; call(G.day13_2545, undefined, t165369, uint32_t(1)); }))) {
{

(void)({ const Value t165370[] = {K_73465, P14_73468, Value((-2.8)), Value(2.2), f11991(({ Value t165371 = G.SHADE_2472; element(t165371, Jmod(num(get(i_73466, NM(106), SITE(110486))), 6.0)); }), mat5_73469), f11991(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73469)}; call(G.body_2550, undefined, t165370, uint32_t(6)); });
(void)({ const Value t165372[] = {K_73465, P14_73468, Value((-1.6)), Value(2.2), f11991(({ Value t165373 = G.SHADE_2472; element(t165373, Jmod(num(add(get(i_73466, NM(106), SITE(110487)), Value(2.0))), 6.0)); }), mat5_73469), f11991(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_73469)}; call(G.body_2550, undefined, t165372, uint32_t(6)); });
const Value t165377 = listOf(({ const Value t165374[] = {({ Value t165376 = get(K_73465, NM(123), SITE(110488)); add(t165376, Value((num(({ const Value t165375[] = {Value(1.0)}; call(r_73470, undefined, t165375, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2509, undefined, t165374, uint32_t(3)); })); Value a2_73475 = element(t165377, 0.0);
(void)({ const Value t165378 = P14_73468; ({ const Value t165379[] = {Value((num(a2_73475) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f11991(({ Value t165380 = G.SHADE_2472; element(t165380, Jmod(num(add(get(i_73466, NM(106), SITE(110489)), Value(3.0))), 6.0)); }), mat5_73469), Value(false)}; invoke(t165378, NM(82), SITE(110490), t165379, uint32_t(6)); }); });
(void)({ const Value t165381 = P14_73468; ({ const Value t165382[] = {a2_73475, Value(3.4), Value(0.15), f11991(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73469), Value(false)}; invoke(t165381, NM(231), SITE(110491), t165382, uint32_t(5)); }); });
(void)({ const Value t165383 = P14_73468; ({ const Value t165384[] = {listed({listed({listed({Value((num(a2_73475) - 0.08)), Value(1.75)}), listed({a2_73475, Value(2.35)})}), listed({listed({add(a2_73475, Value(0.12)), Value(1.75)}), listed({a2_73475, Value(2.35)})})}), f11991(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_73469), Value(1.6)}; invoke(t165383, NM(246), SITE(110492), t165384, uint32_t(3)); }); });
(void)({ const Value t165385 = P14_73468; ({ const Value t165386[] = {listed({listed({Value((num(a2_73475) - 0.9)), Value(2.7)}), listed({a2_73475, Value(3.0), add(a2_73475, Value(1.2)), Value(2.8)}), listed({a2_73475, Value(2.56), Value((num(a2_73475) - 0.9)), Value(2.7)})}), f11991(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_73469)}; invoke(t165385, NM(481), SITE(110493), t165386, uint32_t(2)); }); });
}
}
(void)({ const Value t165387 = P14_73468; ({ const Value t165388[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t165389[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73469, undefined, t165389, uint32_t(1)); })}; invoke(t165387, NM(82), SITE(110494), t165388, uint32_t(5)); }); });
(void)({ const Value t165390 = P14_73468; ({ const Value t165391[] = {TX(8349), Value(10.25), Value(3.3), Value(0.3), ({ const Value t165392 = K_73465; ({ const Value t165393[] = {G.WHITE16_2532, Value(0.95)}; invoke(t165392, NM(233), SITE(110495), t165393, uint32_t(2)); }); })}; invoke(t165390, NM(37), SITE(110496), t165391, uint32_t(5)); }); });
(void)({ const Value t165394 = P14_73468; ({ const Value t165395[] = {TX(8223), Value(10.25), Value(2.86), Value(0.3), ({ const Value t165396 = K_73465; ({ const Value t165397[] = {G.WHITE16_2532, Value(0.95)}; invoke(t165396, NM(233), SITE(110497), t165397, uint32_t(2)); }); })}; invoke(t165394, NM(37), SITE(110498), t165395, uint32_t(5)); }); });
return undefined;
}
// function 84769
Value w11990(const Call& c) { (void)c;     Value x_73473 = c[0]; 
return listed({listed({x_73473, Value(1.6)}), listed({x_73473, Value(4.6)})});
}
// species 86613
Value w12169(const Call& c) { (void)c;     Value r_74449 = c[0]; 
return (less(r_74449, Value(0.5), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74449, Value(0.8), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(10.0)})));
}
// function 87190
Value w12215(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74535 = c.fn->held_()[0];  Value __74536 = c[0]; Value i_74537 = c[1]; 
return ({ const Value t168342[] = {q2_74535, i_74537}; call(G.rest_2647, undefined, t168342, uint32_t(2)); });
}
// under 87425
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74545 = c[0]; const Value t168356 = c[1]; needObject(t168356); Value put6_74546 = get(t168356, NM(448), SITE(112181)); Value r_74547 = get(t168356, NM(126), SITE(112182)); Value seed2_74548 = get(t168356, NM(106), SITE(112183)); Value name_74549 = get(t168356, NM(64), SITE(112184)); Value fuel2_74550 = get(t168356, NM(441), SITE(112185)); 
double a2_74551 = (900.0 + (200.0 * num(call(r_74547, undefined, nullptr, uint32_t(0))))); double b_74552 = ({ double t168357 = (num(get(c2_74545, NM(171), SITE(112186))) - 900.0); (t168357 - (200.0 * num(call(r_74547, undefined, nullptr, uint32_t(0))))); }); Value n3_74553 = ({ const Value t168358[] = {Value(Jround(((b_74552 - a2_74551) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_220, undefined, t168358, uint32_t(3)); }); Value rest5_74554 = ({ const Value t168359 = G.KINDS6_2658; ({ const Value t168360[] = {Value(function(w12221, "", 1, {}, 2))}; invoke(t168359, NM(52), SITE(112187), t168360, uint32_t(1)); }); });
{ double i_74563 = (num(lengthOf(rest5_74554, SITE(112188))) - 1.0);
for (; (i_74563 > 0.0); (i_74563 = (i_74563 - 1.0))) {
{
double k_74564 = std::floor(({ Value t168362 = call(r_74547, undefined, nullptr, uint32_t(0)); (num(t168362) * (i_74563 + 1.0)); }));
(void)({ const Value t168363 = listed({element(rest5_74554, k_74564), element(rest5_74554, i_74563)}); const Value t168364 = listOf(t168363); ({ const Value t168365 = element(t168364, 0.0); put(rest5_74554, Value(i_74563), t168365); t168365; }); ({ const Value t168366 = element(t168364, 1.0); put(rest5_74554, Value(k_74564), t168366); t168366; }); t168363; });
}
} }
Value list5_74555 = ({ const Value t168367 = rest5_74554; ({ const Value t168368[] = {Value(0.0), Value((num(n3_74553) - 1.0))}; invoke(t168367, NM(211), SITE(112189), t168368, uint32_t(2)); }); });
(void)({ const Value t168369 = list5_74555; ({ const Value t168370[] = {Value(std::floor((num(call(r_74547, undefined, nullptr, uint32_t(0))) * num(n3_74553)))), Value(0.0), TX(156)}; invoke(t168369, NM(318), SITE(112190), t168370, uint32_t(3)); }); });
double free4_74556 = ({ double t168372 = ((b_74552 - a2_74551) - (2.0 * G.IN2_2655)); (t168372 - ({ double t168371 = (num(n3_74553) - 1.0); (t168371 * G.WALL3_2656); })); }); Value sum5_74557 = ({ const Value t168373 = list5_74555; ({ const Value t168374[] = {Value(function(w12222, "", 2, {}, 2)), Value(0.0)}; invoke(t168373, NM(498), SITE(112191), t168374, uint32_t(2)); }); }); Value halls_74558 = Value(array());
Box* x_74559 = box(Value((a2_74551 + G.IN2_2655)));
(void)({ const Value t168375 = list5_74555; ({ const Value t168376[] = {Value(function(w12223, "", 2, {Value(free4_74556), sum5_74557, halls_74558, c2_74545, Value(reinterpret_cast<uint64_t>(x_74559), 0), seed2_74548}, 2))}; invoke(t168375, NM(21), SITE(112192), t168376, uint32_t(1)); }); });
Value t_74560 = ({ const Value t168377[] = {TX(47), Value(a2_74551), made(SHAPE(1832), {Value((b_74552 - a2_74551)), add(get(c2_74545, NM(98), SITE(112193)), Value(b_74552)), call(name_74549, undefined, nullptr, uint32_t(0)), halls_74558, Value(std::floor((num(call(r_74547, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put6_74546, undefined, t168377, uint32_t(3)); });
(void)({ const Value t168378 = t_74560; set(c2_74545, NM(1290), t168378, SITE(112194)); t168378; });
(void)({ const Value t168379 = f2996(t_74560, TX(1761)); set(t_74560, NM(3039), t168379, SITE(112195)); t168379; });
Value h4_74561 = ({ const Value t168380 = halls_74558; ({ const Value t168381[] = {Value(function(w12224, "", 1, {}, 2))}; invoke(t168380, NM(355), SITE(112196), t168381, uint32_t(1)); }); });
(void)({ const Value t168382[] = {Value(({ Value t168384 = ({ const Value t168383[] = {get(h4_74561, NM(95), SITE(112197)), get(h4_74561, NM(96), SITE(112198)), Value((0.36 + (0.28 * num(call(r_74547, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_221, undefined, t168383, uint32_t(3)); }); (num(t168384) - num(get(c2_74545, NM(98), SITE(112199)))); })), TX(1761)}; call(fuel2_74550, undefined, t168382, uint32_t(2)); });
return t_74560;
}
// airNow 87492
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value w_74614 = c[0]; Value s2_74615 = c[1]; 
return f2997(w_74614, s2_74615, G.airAt_2666);
}
// function 88898
Value w12402(const Call& c) { (void)c;   const Value h4_75437 = c.fn->held_()[0]; const Value w_75436 = c.fn->held_()[1];   

return made(SHAPE(1866), {h4_75437, add(TX(522), get(h4_75437, NM(106), SITE(113184))), get(h4_75437, NM(106), SITE(113185)), get(h4_75437, NM(56), SITE(113186)), Value(true), f12403(0.0, h4_75437), f12403(1.0, h4_75437), Value(function(w12405, "ground", 1, {w_75436, h4_75437}, 2)), Value(function(w12406, "roof", 2, {h4_75437, w_75436}, 2)), Value(function(w12407, "top", 1, {h4_75437}, 2)), Value(function(w12408, "may", 2, {h4_75437, w_75436}, 2))});
}
// height 89612
Value w12442(const Call& c) { (void)c;      
return Value(0.0);
}
// pipe 91038
Value w12484(const Call& c) { (void)c;     Value B12_75632 = c[0]; Value y_75633 = c[1]; Value q2_75634 = c[2]; Value w_75635 = c[3]; 
(void)({ const Value t170535 = B12_75632; ({ const Value t170536[] = {listed({listed({Value((-6.0)), y_75633}), listed({Value(6.0), y_75633})}), q2_75634, w_75635}; invoke(t170535, NM(48), SITE(113439), t170536, uint32_t(3)); }); });
(void)({ const Value t170537 = B12_75632; ({ const Value t170538[] = {listed({listed({Value((-6.0)), add(y_75633, Value((num(w_75635) * 0.24)))}), listed({Value(6.0), add(y_75633, Value((num(w_75635) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_75635) * 0.16)), Value(0.7)}; invoke(t170537, NM(48), SITE(113440), t170538, uint32_t(4)); }); });
{ double x_75636 = (-5.0);
for (; (x_75636 < 6.0); (void)(x_75636 = (x_75636 + 3.4))) {
(void)({ const Value t170540 = B12_75632; ({ const Value t170541[] = {Value(x_75636), Value((num(y_75633) - (num(w_75635) * 0.7))), Value(0.16), Value((num(w_75635) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170540, NM(82), SITE(113441), t170541, uint32_t(6)); }); });
} }
return undefined;
}
// rock 92403
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K_76142 = c[0]; Value i_76143 = c[1]; Value B12_76144 = c[2]; Value T4_76145 = c[3]; Value P14_76146 = c[4]; Value mat5_76147 = c[5]; Value F6_76148 = c[6]; 
const Value t172103 = K_76142; needObject(t172103); Value c2_76149 = get(t172103, NM(128), SITE(114289)); Value L3_76150 = get(t172103, NM(171), SITE(114290)); double y_76151 = 5.4;
for (Walk t172104(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t172104.next();) { Value x_76152 = t172104.now();
(void)({ const Value t172105 = P14_76146; ({ const Value t172106[] = {listed({listed({listed({x_76152, Value((y_76151 + 0.4))}), listed({x_76152, Value((y_76151 + 60.0))})})}), ({ const Value t172107[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_76147, undefined, t172107, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_76146, NM(235), SITE(114291))))))}; invoke(t172105, NM(246), SITE(114292), t172106, uint32_t(3)); }); });
}
for (Walk t172108(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t172108.next();) { Value x_76153 = t172108.now();
{
(void)({ const Value t172110 = ({ const Value t172109[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_76147, undefined, t172109, uint32_t(1)); }); set(c2_76149, NM(158), t172110, SITE(114293)); t172110; });
(void)({ const double t172111 = Jmax(1.0, (0.14 * num(get(P14_76146, NM(235), SITE(114294))))); set(c2_76149, NM(162), Value(t172111), SITE(114295)); t172111; });
(void)({ const Value t172112 = c2_76149; invoke(t172112, NM(159), SITE(114296), nullptr, uint32_t(0)); });
(void)({ const Value t172113 = c2_76149; ({ const Value t172114[] = {({ const Value t172115 = B12_76144; ({ const Value t172116[] = {x_76153}; invoke(t172115, NM(83), SITE(114297), t172116, uint32_t(1)); }); }), ({ const Value t172117 = B12_76144; ({ const Value t172118[] = {Value(y_76151)}; invoke(t172117, NM(241), SITE(114298), t172118, uint32_t(1)); }); })}; invoke(t172113, NM(166), SITE(114299), t172114, uint32_t(2)); }); });
(void)({ const Value t172119 = c2_76149; ({ const Value t172120[] = {({ const Value t172121 = F6_76148; ({ const Value t172122[] = {x_76153}; invoke(t172121, NM(83), SITE(114300), t172122, uint32_t(1)); }); }), ({ const Value t172123 = F6_76148; ({ const Value t172124[] = {Value(y_76151)}; invoke(t172123, NM(241), SITE(114301), t172124, uint32_t(1)); }); })}; invoke(t172119, NM(165), SITE(114302), t172120, uint32_t(2)); }); });
(void)({ const Value t172125 = c2_76149; invoke(t172125, NM(163), SITE(114303), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172126 = P14_76146; ({ const Value t172127[] = {({ Arr* t172128 = array(3); t172128->push(listed({listed({Value((-14.0)), Value((y_76151 + 0.5))}), listed({Value(14.0), Value((y_76151 + 0.5))})})); t172128->push(listed({listed({Value((-14.0)), Value(y_76151)}), listed({Value(14.0), Value(y_76151)})})); spread(t172128, ({ const Value t172129 = global(NM(154), SITE(114304)); ({ const Value t172130[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w12568, "", 2, {Value(y_76151)}, 2))}; invoke(t172129, NM(100), SITE(114305), t172130, uint32_t(2)); }); })); Value{t172128}; }), ({ const Value t172131[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76147, undefined, t172131, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_76146, NM(235), SITE(114306))))))}; invoke(t172126, NM(246), SITE(114307), t172127, uint32_t(3)); }); });
{ double e_76156 = (-3.0);
for (; (e_76156 <= 3.0); (e_76156 = (e_76156 + 1.0))) {
{
double x_76157 = (e_76156 * 4.0);
(void)({ const Value t172133 = P14_76146; ({ const Value t172134[] = {Value((x_76157 - 0.9)), Value((y_76151 - 0.28)), Value(1.8), Value(0.24), ({ const Value t172135[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_76147, undefined, t172135, uint32_t(1)); })}; invoke(t172133, NM(82), SITE(114308), t172134, uint32_t(5)); }); });
(void)({ const Value t172138 = ({ const Value t172136 = K_76142; ({ const Value t172137[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t172136, NM(233), SITE(114309), t172137, uint32_t(2)); }); }); set(c2_76149, NM(25), t172138, SITE(114310)); t172138; });
(void)({ const Value t172139 = c2_76149; ({ const Value t172140[] = {({ const Value t172141 = P14_76146; ({ const Value t172142[] = {Value((x_76157 - 0.8))}; invoke(t172141, NM(83), SITE(114311), t172142, uint32_t(1)); }); }), ({ const Value t172143 = P14_76146; ({ const Value t172144[] = {Value((y_76151 - 0.28))}; invoke(t172143, NM(241), SITE(114312), t172144, uint32_t(1)); }); }), Value((1.6 * num(get(P14_76146, NM(235), SITE(114313))))), Value(Jmax(1.4, (0.07 * num(get(P14_76146, NM(235), SITE(114314))))))}; invoke(t172139, NM(44), SITE(114315), t172140, uint32_t(4)); }); });
(void)({ const Value t172145[] = {K_76142, ({ const Value t172146 = P14_76146; ({ const Value t172147[] = {Value(x_76157)}; invoke(t172146, NM(83), SITE(114316), t172147, uint32_t(1)); }); }), ({ const Value t172148 = P14_76146; ({ const Value t172149[] = {Value((y_76151 - 0.4))}; invoke(t172148, NM(241), SITE(114317), t172149, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76146, NM(235), SITE(114318))))), G.WARM19_2853, Value((0.1 + (0.2 * num(get(L3_76150, NM(203), SITE(114319))))))}; call(G.glow2_2239, undefined, t172145, uint32_t(6)); });
}
} }
(void)({ const Value t172150[] = {K_76142, P14_76146, Value((-13.7)), Value(y_76151), Value(2.6), Value(3.0), mat5_76147}; call(G.vine_2868, undefined, t172150, uint32_t(7)); });
(void)({ const Value t172151[] = {K_76142, P14_76146, Value(13.4), Value(y_76151), Value(1.7), Value(5.0), mat5_76147}; call(G.vine_2868, undefined, t172151, uint32_t(7)); });
return undefined;
}
// ropeway 93253
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K_76455 = c[0]; Value i_76456 = c[1]; Value T4_76457 = c[2]; 
Value P14_76458 = ({ const Value t172870[] = {K_76455, i_76456, T4_76457}; call(G.begin2_2897, undefined, t172870, uint32_t(3)); }); Value mat5_76459 = ({ const Value t172871[] = {K_76455, T4_76457}; call(G.matOf_2914, undefined, t172871, uint32_t(2)); }); bool red_76460 = false; Value A3_76461 = listed({Value((-88.0)), Value(22.0)}); Value B12_76462 = listed({Value(92.0), Value(50.0)});
for (Walk t172872(listed({A3_76461, B12_76462})); t172872.next();) { const Value t172873 = listOf(t172872.now()); Value x_76464 = element(t172873, 0.0); Value h4_76465 = element(t172873, 1.0);
{
(void)({ const Value t172874 = P14_76458; ({ const Value t172875[] = {f3353(P14_76458, x_76464, 4.0, 2.0, h4_76465, 6.0), null, Value(1.0)}; invoke(t172874, NM(246), SITE(114756), t172875, uint32_t(3)); }); });
(void)({ const Value t172876 = P14_76458; ({ const Value t172877[] = {Value((num(x_76464) - 5.0)), h4_76465, Value(10.0), Value(2.4), ({ const Value t172878[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_76459, undefined, t172878, uint32_t(1)); })}; invoke(t172876, NM(82), SITE(114757), t172877, uint32_t(5)); }); });
(void)({ const Value t172879[] = {K_76455, P14_76458, x_76464, add(h4_76465, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_76464}; call(G.blinker_2915, undefined, t172879, uint32_t(7)); });
}
}

(void)({ const Value t172880 = P14_76458; ({ const Value t172881[] = {listed({({ const Value t172882 = global(NM(154), SITE(114758)); ({ const Value t172883[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w12629, "", 2, {A3_76461, B12_76462}, 2))}; invoke(t172882, NM(100), SITE(114759), t172883, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_76461, 0.0), add(element(A3_76461, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B12_76462, 0.0), add(element(B12_76462, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t172880, NM(246), SITE(114760), t172881, uint32_t(3)); }); });
for (Walk t172884(listed({Value(0.0), Value(1.0)})); t172884.next();) { Value o_76469 = t172884.now();
{
const Value t172887 = listOf(({ const Value t172885[] = {({ Value t172886 = get(K_76455, NM(123), SITE(114761)); add(t172886, Value((num(o_76469) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2900, undefined, t172885, uint32_t(3)); })); Value d_76470 = element(t172887, 0.0); const Value t172888 = listOf(f12628(add(Value(0.5), (truthy(o_76469) ? Value((-num(d_76470))) : d_76470)), A3_76461, B12_76462)); Value x_76471 = element(t172888, 0.0); Value y_76472 = element(t172888, 1.0); Value c2_76473 = get(K_76455, NM(128), SITE(114762));
(void)({ const Value t172889 = P14_76458; ({ const Value t172890[] = {listed({listed({listed({x_76471, y_76472}), listed({x_76471, Value((num(y_76472) - 3.4))})})}), null, Value(1.0)}; invoke(t172889, NM(246), SITE(114763), t172890, uint32_t(3)); }); });
(void)({ const Value t172891 = P14_76458; ({ const Value t172892[] = {listed({listed({Value((num(x_76471) - 4.0)), Value((num(y_76472) - 8.0))}), listed({Value((num(x_76471) - 4.4)), Value((num(y_76472) - 4.6))}), listed({Value((num(x_76471) - 3.6)), Value((num(y_76472) - 3.4)), x_76471, Value((num(y_76472) - 3.4))}), listed({add(x_76471, Value(3.6)), Value((num(y_76472) - 3.4)), add(x_76471, Value(4.4)), Value((num(y_76472) - 4.6))}), listed({add(x_76471, Value(4.0)), Value((num(y_76472) - 8.0))})}), ({ const Value t172893[] = {(red_76460 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_76459, undefined, t172893, uint32_t(1)); })}; invoke(t172891, NM(481), SITE(114764), t172892, uint32_t(2)); }); });
(void)({ const Value t172895 = ({ const Value t172894[] = {K_76455, Value((0.3 + (0.2 * num(o_76469))))}; call(G.pane3_2237, undefined, t172894, uint32_t(2)); }); set(c2_76473, NM(25), t172895, SITE(114765)); t172895; });
(void)({ const Value t172896 = c2_76473; ({ const Value t172897[] = {({ const Value t172898 = P14_76458; ({ const Value t172899[] = {Value((num(x_76471) - 3.4))}; invoke(t172898, NM(83), SITE(114766), t172899, uint32_t(1)); }); }), ({ const Value t172900 = P14_76458; ({ const Value t172901[] = {Value((num(y_76472) - 4.4))}; invoke(t172900, NM(241), SITE(114767), t172901, uint32_t(1)); }); }), Value((6.8 * num(get(P14_76458, NM(235), SITE(114768))))), Value((1.9 * num(get(P14_76458, NM(235), SITE(114769)))))}; invoke(t172896, NM(44), SITE(114770), t172897, uint32_t(4)); }); });
}
}
return undefined;
}
// halo4 94032
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value K_76823 = c[0]; Value P14_76824 = c[1]; Value a2_76825 = c[2]; Value b_76826 = c[3]; Value w_76827 = c[4]; Value h4_76828 = c[5]; Value q2_76829 = c[6]; Value al_76830 = c[7]; 
double n3_76831 = (num(({ const Value t173655[] = {K_76823}; call(G.eve3_2962, undefined, t173655, uint32_t(1)); })) * num(al_76830));
if ((n3_76831 < 0.03)) {
return undefined;
}
const Value t173656 = K_76823; needObject(t173656); Value c2_76832 = get(t173656, NM(128), SITE(115226)); double r_76833 = (Jmax(num(w_76827), num(h4_76828)) * num(get(P14_76824, NM(235), SITE(115227))));
if ((r_76833 < 7.0)) {
return undefined;
}
(void)({ const Value t173657 = c2_76832; invoke(t173657, NM(31), SITE(115228), nullptr, uint32_t(0)); });
(void)({ const Value t173658 = c2_76832; ({ const Value t173659[] = {({ const Value t173660 = P14_76824; ({ const Value t173661[] = {add(a2_76825, Value((num(w_76827) / 2.0)))}; invoke(t173660, NM(83), SITE(115229), t173661, uint32_t(1)); }); }), ({ const Value t173662 = P14_76824; ({ const Value t173663[] = {add(b_76826, Value((num(h4_76828) / 2.0)))}; invoke(t173662, NM(241), SITE(115230), t173663, uint32_t(1)); }); })}; invoke(t173658, NM(180), SITE(115231), t173659, uint32_t(2)); }); });
(void)({ const Value t173664 = c2_76832; ({ const Value t173665[] = {Value((less(w_76827, h4_76828, 3) ? 1.0 : Jmax(0.35, ((num(w_76827) / num(h4_76828)) * 1.6)))), Value((less(w_76827, h4_76828, 3) ? Jmax(0.35, ((num(h4_76828) / num(w_76827)) * 1.6)) : 1.0))}; invoke(t173664, NM(155), SITE(115232), t173665, uint32_t(2)); }); });
(void)({ const Value t173666[] = {K_76823, Value((r_76833 * 0.85)), q2_76829, Value(n3_76831)}; call(G.soft6_2966, undefined, t173666, uint32_t(4)); });
(void)({ const Value t173667 = c2_76832; invoke(t173667, NM(38), SITE(115233), nullptr, uint32_t(0)); });
return undefined;
}
// torii 94116
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value K_76925 = c[0]; Value P14_76926 = c[1]; Value x_76927 = c[2]; Value h4_76928 = c[3]; Value t173834 = c[4]; if (t173834.undef()) t173834 = G.VERM_2947; Value q2_76929 = t173834; Value t173835 = c[5]; if (t173835.undef()) t173835 = Value(object()); Value o_76930 = t173835; 
Value f3_76931 = ({ const Value t173837 = get(o_76930, NM(161), SITE(115317)); truthy(t173837) ? t173837 : ({ const Value t173836[] = {K_76925}; call(G.near6_2235, undefined, t173836, uint32_t(1)); }); }); Value col_76932 = ({ const Value t173838[] = {q2_76929}; call(f3_76931, undefined, t173838, uint32_t(1)); }); Value dk_76933 = ({ const Value t173839[] = {((equal(get(o_76930, NM(188), SITE(115319)), Value(1.0)) || !truthy(get(o_76930, NM(188), SITE(115320)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_76930, NM(188), SITE(115318)))}; call(f3_76931, undefined, t173839, uint32_t(1)); }); double s2_76934 = (num(h4_76928) * 0.36); double w_76935 = (num(h4_76928) * 0.042); double W8_76936 = (num(h4_76928) * 0.66); double y_76937 = (num(h4_76928) * 0.9); Value P210_76938 = P14_76926;

(void)({ const Value t173840 = P14_76926; ({ const Value t173841[] = {Value(({ double t173842 = (num(x_76927) - s2_76934); (t173842 - (num(h4_76928) * 0.1)); })), Value((num(h4_76928) * 0.7)), Value(((s2_76934 + (num(h4_76928) * 0.1)) * 2.0)), Value((num(h4_76928) * 0.056)), col_76932}; invoke(t173840, NM(82), SITE(115321), t173841, uint32_t(5)); }); });
(void)f12722((-1.0), P210_76938, x_76927, s2_76934, w_76935, y_76937, col_76932);
(void)f12722(1.0, P210_76938, x_76927, s2_76934, w_76935, y_76937, col_76932);
(void)({ const Value t173843 = P14_76926; ({ const Value t173844[] = {Value((num(x_76927) - (num(h4_76928) * 0.03))), Value((num(h4_76928) * 0.75)), Value((num(h4_76928) * 0.06)), Value((num(h4_76928) * 0.14)), col_76932}; invoke(t173843, NM(82), SITE(115322), t173844, uint32_t(5)); }); });
(void)({ const Value t173845 = P14_76926; ({ const Value t173846[] = {Value((num(x_76927) - (W8_76936 * 0.9))), Value((num(h4_76928) * 0.88)), Value((W8_76936 * 1.8)), Value((num(h4_76928) * 0.046)), col_76932}; invoke(t173845, NM(82), SITE(115323), t173846, uint32_t(5)); }); });
(void)({ const Value t173847 = P14_76926; ({ const Value t173848[] = {listed({listed({Value((num(x_76927) - W8_76936)), Value(({ double t173849 = (num(h4_76928) * 0.965); (t173849 + (num(h4_76928) * 0.03)); }))}), listed({Value((num(x_76927) - (W8_76936 * 0.5))), Value((num(h4_76928) * 0.925)), x_76927, Value((num(h4_76928) * 0.925))}), listed({add(x_76927, Value((W8_76936 * 0.5))), Value((num(h4_76928) * 0.925)), add(x_76927, Value(W8_76936)), Value(({ double t173850 = (num(h4_76928) * 0.965); (t173850 + (num(h4_76928) * 0.03)); }))}), listed({add(x_76927, Value((W8_76936 * 1.02))), Value(({ double t173851 = (num(h4_76928) * 1.02); (t173851 + (num(h4_76928) * 0.02)); }))}), listed({add(x_76927, Value((W8_76936 * 0.5))), Value((num(h4_76928) * 0.985)), x_76927, Value((num(h4_76928) * 0.985))}), listed({Value((num(x_76927) - (W8_76936 * 0.5))), Value((num(h4_76928) * 0.985)), Value((num(x_76927) - (W8_76936 * 1.02))), Value(({ double t173852 = (num(h4_76928) * 1.02); (t173852 + (num(h4_76928) * 0.02)); }))})}), (truthy(get(o_76930, NM(891), SITE(115324))) ? col_76932 : dk_76933)}; invoke(t173847, NM(481), SITE(115325), t173848, uint32_t(2)); }); });
if (!truthy(get(o_76930, NM(891), SITE(115326)))) {
for (Walk t173853(listed({Value((-1.0)), Value(1.0)})); t173853.next();) { Value d_76941 = t173853.now();
(void)({ const Value t173854 = P14_76926; ({ const Value t173855[] = {Value((num(add(x_76927, Value((num(d_76941) * s2_76934)))) - (w_76935 * 1.15))), Value(0.0), Value((w_76935 * 2.3)), Value((num(h4_76928) * 0.075)), dk_76933}; invoke(t173854, NM(82), SITE(115327), t173855, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t173856 = get(o_76930, NM(64), SITE(115328)); !truthy(t173856) ? t173856 : Value(((num(h4_76928) * num(get(P14_76926, NM(235), SITE(115329)))) > 34.0)); }))) {
{
(void)({ const Value t173857 = P14_76926; ({ const Value t173858[] = {Value((num(x_76927) - (num(h4_76928) * 0.055))), Value((num(h4_76928) * 0.745)), Value((num(h4_76928) * 0.11)), Value((num(h4_76928) * 0.15)), ({ const Value t173859[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_76931, undefined, t173859, uint32_t(1)); })}; invoke(t173857, NM(82), SITE(115330), t173858, uint32_t(5)); }); });
(void)({ const Value t173860[] = {K_76925, P14_76926, get(o_76930, NM(64), SITE(115331)), x_76927, Value((num(h4_76928) * 0.89)), Value((num(h4_76928) * 0.065)), ({ const Value t173861 = K_76925; ({ const Value t173862[] = {({ const Value t173863 = get(K_76925, NM(171), SITE(115332)); ({ const Value t173864[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t173863, NM(267), SITE(115333), t173864, uint32_t(1)); }); })}; invoke(t173861, NM(233), SITE(115334), t173862, uint32_t(1)); }); })}; call(G.down2_2961, undefined, t173860, uint32_t(7)); });
}
}
if (truthy(get(o_76930, NM(1655), SITE(115335)))) {
(void)({ const Value t173865[] = {K_76925, P14_76926, Value((num(x_76927) - s2_76934)), add(x_76927, Value(s2_76934)), Value((num(h4_76928) * 0.7)), Value((num(h4_76928) * 0.06))}; call(G.rope_2974, undefined, t173865, uint32_t(6)); });
}
return undefined;
}
// function 94158
Value w12727(const Call& c) { Globals& G = *now_; (void)c;   const Value o_76972 = c.fn->held_()[0];  Value K2_76973 = c[0]; Value P15_76974 = c[1]; 
return ({ Arr* t173929 = array(3); t173929->push(K2_76973); t173929->push(P15_76974); spread(t173929, o_76972); const Value t173929r = call(G.curtain_2977, undefined, t173929->a, uint32_t(t173929->n)); keep(t173929); t173929r; });
}
// seasonHue 94755
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value K_77166 = c[0]; 
Value d_77167 = ({ const Value t174269[] = {K_77166}; call(G.dayOf2_2950, undefined, t174269, uint32_t(1)); }); Value r_77168 = ({ const Value t174270 = G.WHEN_2955; ({ const Value t174271[] = {d_77167}; invoke(t174270, NM(621), SITE(115487), t174271, uint32_t(1)); }); }); double b_77169 = ({ Value t174274 = ({ const Value t174272 = G.WHEN_2955; ({ const Value t174273[] = {d_77167}; invoke(t174272, NM(276), SITE(115488), t174273, uint32_t(1)); }); }); (num(t174274) * (1.0 - num(r_77168))); }); Value s2_77170 = ({ const Value t174275 = G.WHEN_2955; ({ const Value t174276[] = {Value((num(d_77167) - 5.0))}; invoke(t174275, NM(3057), SITE(115489), t174276, uint32_t(1)); }); });
return listed({({ const Value t174277[] = {({ const Value t174278[] = {({ const Value t174279[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_77168}; call(G.rgb7_2957, undefined, t174279, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_77169 * 0.85))}; call(G.rgb7_2957, undefined, t174278, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_77170) * 0.5))}; call(G.rgb7_2957, undefined, t174277, uint32_t(3)); }), ({ const Value t174280[] = {({ const Value t174281[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_77168}; call(G.rgb7_2957, undefined, t174281, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_77169 * 0.8))}; call(G.rgb7_2957, undefined, t174280, uint32_t(3)); })});
}
// deckAt 95864
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value K_77409 = c[0]; Value X_77410 = c[1]; 
Value q2_77411 = ({ const Value t174593[] = {K_77409, X_77410}; call(G.lookAt2_3019, undefined, t174593, uint32_t(2)); });
return ({ const Value t174598 = ({ const bool t174595 = ((!!truthy(q2_77411) && equal(get(q2_77411, NM(91), SITE(115643)), TX(314))) && (std::fabs((num(X_77410) - num(get(q2_77411, NM(553), SITE(115644))))) > 130.0)); !t174595 ? Value(t174595) : ({ const Value t174594[] = {K_77409, X_77410}; call(G.stretch_3051, undefined, t174594, uint32_t(2)); }); }); !truthy(t174598) ? t174598 : ({ const Value t174596 = K_77409; ({ const Value t174597[] = {X_77410, Value(40.0)}; invoke(t174596, NM(305), SITE(115645), t174597, uint32_t(2)); }); }); });
}
// plain6 97941
Value w12929(const Call& c) { (void)c;     Value q2_78292 = c[0]; 
return Value((((less(get(q2_78292, NM(553), SITE(116873)), Value(0.5), 1) && less(get(q2_78292, NM(115), SITE(116874)), Value(1.02), 0)) && less(get(q2_78292, NM(235), SITE(116875)), Value(1.02), 0)) && equal(get(q2_78292, NM(4), SITE(116876)), Value(0.0))));
}
// run_ 100549
Value w13167(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at14_79494 = c.fn->held_()[0]; Box* leaf4_79505 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_79504 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_79503 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_79495 = c.fn->held_()[4]; Box* notes_79502 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_79554 = c[0]; Value W9_79555 = c[1]; Value H7_79556 = c[2]; Value m4_79557 = c[3]; Value ox2_79558 = c[4]; Value oy2_79559 = c[5]; Value k2_79560 = c[6]; Value t180118 = c[7]; if (t180118.undef()) t180118 = k2_79560; Value k22_79561 = t180118; Value see3_79562 = c[8]; 
double f3_79563 = (num(m4_79557) * num(get(at14_79494, NM(108), SITE(118665)))); double low9_79564 = 0.5;
(void)({ const Value t180119 = c3_79554; ({ const Value t180120[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180119, NM(1039), SITE(118666), t180120, uint32_t(6)); }); });
(void)({ const Value t180121 = c3_79554; ({ const Value t180122[] = {Value(0.0), Value(0.0), get(get(c3_79554, NM(1497), SITE(118667)), NM(27), SITE(118668)), get(get(c3_79554, NM(1497), SITE(118669)), NM(40), SITE(118670))}; invoke(t180121, NM(1770), SITE(118671), t180122, uint32_t(4)); }); });
(void)({ const Value t180123 = c3_79554; ({ const Value t180124[] = {k2_79560, Value(0.0), Value(0.0), k22_79561, Value(0.0), Value(0.0)}; invoke(t180123, NM(1039), SITE(118672), t180124, uint32_t(6)); }); });
(void)({ const Value t180125 = self; ({ const Value t180126[] = {c3_79554, Value(4000.0), Value(3000.0), made(SHAPE(1931), {get(at14_79494, NM(77), SITE(118673)), Value((f3_79563 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13168, "", 1, {at14_79494, c3_79554, k2_79560, k22_79561, ox2_79558, oy2_79559, see3_79562, Value(reinterpret_cast<uint64_t>(leaf4_79505), 0), Value(reinterpret_cast<uint64_t>(hue3_79504), 0), Value(reinterpret_cast<uint64_t>(tone3_79503), 0), draw4_79495, m4_79557, Value(reinterpret_cast<uint64_t>(notes_79502), 0), self}, 2))}; invoke(t180125, NM(2009), SITE(118674), t180126, uint32_t(5)); }); });
return undefined;
}
// tree 103126
Value w13334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80449 = c[0]; Value d_80450 = c[1]; Value h4_80451 = c[2]; Value t181491 = c[3]; if (t181491.undef()) t181491 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_80452 = t181491; 
(void)({ const Value t181492 = self; ({ const Value t181493[] = {X_80449, d_80450}; invoke(t181492, NM(53), SITE(119571), t181493, uint32_t(2)); }); });
(void)({ const Value t181494 = self; ({ const Value t181495[] = {Value((num(X_80449) - 0.22)), add(X_80449, Value(0.22)), Value((num(d_80450) - 0.2)), add(d_80450, Value(0.2)), Value(0.0), Value((num(h4_80451) * 0.5)), get(G.C2_3305, NM(209), SITE(119572))}; invoke(t181494, NM(82), SITE(119573), t181495, uint32_t(7)); }); });
{ double i_80453 = 0.0;
for (; (i_80453 < 6.0); (i_80453 = (i_80453 + 1.0))) {
{
Value a2_80454 = ({ double t181498 = (((i_80453 / 6.0) * M_PI) * 2.0); add(Value(t181498), ({ const Value t181497 = self; invoke(t181497, NM(126), SITE(119574), nullptr, uint32_t(0)); })); }); double q2_80455 = ((i_80453 == 5.0) ? 0.0 : (0.22 * num(h4_80451))); Value x_80456 = add(X_80449, Value((std::cos(num(a2_80454)) * q2_80455))); double r_80457 = (num(h4_80451) * (0.21 + (0.07 * num(({ const Value t181499 = self; invoke(t181499, NM(126), SITE(119575), nullptr, uint32_t(0)); })))));
(void)({ const Value t181500 = self; ({ const Value t181501[] = {x_80456, Value(({ double t181503 = (num(h4_80451) * (0.62 + (0.16 * num(({ const Value t181502 = self; invoke(t181502, NM(126), SITE(119576), nullptr, uint32_t(0)); }))))); (t181503 + ((i_80453 == 5.0) ? (num(h4_80451) * 0.1) : 0.0)); })), add(d_80450, Value(((std::sin(num(a2_80454)) * q2_80455) * 0.7))), Value(r_80457), ({ const Value t181504[] = {c2_80452, Value((0.78 + (0.3 * num(({ const Value t181505 = self; invoke(t181505, NM(126), SITE(119577), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181504, uint32_t(2)); })}; invoke(t181500, NM(709), SITE(119578), t181501, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 103657
Value w13392(const Call& c) { (void)c;   const Value B12_80871 = c.fn->held_()[0]; const Value K_80750 = c.fn->held_()[1];  Value X_80872 = c[0]; Value i_80873 = c[1]; Value h4_80874 = c[2]; 
if (less(add(X_80872, Value(7.0)), B12_80871, 0)) {
(void)({ const Value t182343 = K_80750; ({ const Value t182344[] = {add(X_80872, Value(0.8)), Value(0.9), (less(call(h4_80874, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t182343, NM(908), SITE(119918), t182344, uint32_t(3)); }); });
}
return undefined;
}
// function 104224
Value w13425(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value PAINTS2_81051 = c.fn->held_()[1];  Value q2_81091 = c[0]; 
(void)({ const Value t183323 = K_81041; ({ const Value t183324[] = {add(q2_81091, Value(1.0)), Value(3.0)}; invoke(t183323, NM(53), SITE(120426), t183324, uint32_t(2)); }); });
(void)({ const Value t183325 = K_81041; ({ const Value t183326[] = {q2_81091, add(q2_81091, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t183327[] = {element(PAINTS2_81051, 1.0), Value(0.9)}; call(G.dim6_3304, undefined, t183327, uint32_t(2)); })}; invoke(t183325, NM(82), SITE(120427), t183326, uint32_t(7)); }); });
for (Walk t183328(listed({Value(0.2), Value(2.0)})); t183328.next();) { Value e_81092 = t183328.now();
(void)({ const Value t183329 = K_81041; ({ const Value t183330[] = {Value((num(add(q2_81091, e_81092)) - 0.12)), add(add(q2_81091, e_81092), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t183329, NM(82), SITE(120428), t183330, uint32_t(7)); }); });
}
(void)({ const Value t183331 = K_81041; ({ const Value t183332[] = {add(q2_81091, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t183331, NM(1658), SITE(120429), t183332, uint32_t(5)); }); });
(void)({ const Value t183333 = K_81041; ({ const Value t183334[] = {add(q2_81091, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t183333, NM(1658), SITE(120430), t183334, uint32_t(5)); }); });
return undefined;
}
// zone 104371
Value f13438(Value q2_81140, Value ZONES_81136) { 
return element(ZONES_81136, std::floor(Jmod((Jmod((num(q2_81140) / 64.0), 4.0) + 4.0), 4.0)));
}
// mixc8 105477
Value w13479(const Call& c) { (void)c;     Value a2_81311 = c[0]; Value b_81312 = c[1]; Value t_81313 = c[2]; 
return listed({({ Value t183836 = element(a2_81311, 0.0); add(t183836, Value((({ Value t183835 = element(b_81312, 0.0); (num(t183835) - num(element(a2_81311, 0.0))); }) * num(t_81313)))); }), ({ Value t183838 = element(a2_81311, 1.0); add(t183838, Value((({ Value t183837 = element(b_81312, 1.0); (num(t183837) - num(element(a2_81311, 1.0))); }) * num(t_81313)))); }), ({ Value t183840 = element(a2_81311, 2.0); add(t183840, Value((({ Value t183839 = element(b_81312, 2.0); (num(t183839) - num(element(a2_81311, 2.0))); }) * num(t_81313)))); })});
}
// function 105995
Value w13568(const Call& c) { (void)c;     Value f3_81761 = c[0]; 
return Value((-num(get(f3_81761, NM(1664), SITE(121351)))));
}
// Q2 106221
Value f13620(Value x02_82063, Value x12_82064, double y02_82065, double y12_82066, Value col_82067, Value L3_81985, Value pt_81987, Value p_82060, Value s2_82061) { Globals& G = *now_; 
return ({ const Value t185133 = L3_81985; ({ const Value t185134[] = {({ const Value t185135[] = {p_82060, x02_82063, Value(y02_82065)}; call(pt_81987, undefined, t185135, uint32_t(3)); }), ({ const Value t185136[] = {p_82060, x12_82064, Value(y02_82065)}; call(pt_81987, undefined, t185136, uint32_t(3)); }), ({ const Value t185137[] = {p_82060, x12_82064, Value(y12_82066)}; call(pt_81987, undefined, t185137, uint32_t(3)); }), ({ const Value t185138[] = {p_82060, x02_82063, Value(y12_82066)}; call(pt_81987, undefined, t185138, uint32_t(3)); }), ({ const Value t185139[] = {col_82067, s2_82061}; call(G.dim7_3381, undefined, t185139, uint32_t(2)); }), Value(18.0)}; invoke(t185133, NM(1625), SITE(121535), t185134, uint32_t(6)); }); });
}
// function 106266
Value w13624(const Call& c) { (void)c;     Value i_82127 = c[0]; 
return Value((equal(get(i_82127, NM(56), SITE(121588)), TX(40)) || (equal(get(i_82127, NM(56), SITE(121589)), TX(41)) && ({ Value t185228 = get(i_82127, NM(106), SITE(121590)); !equal(t185228, ({ 0.0; undefined; })); }))));
}
// o 106482
Value w13706(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82460 = c.fn->held_()[0]; const Value z_82462 = c.fn->held_()[1]; const Value e_82467 = c.fn->held_()[2];  Value f3_82469 = c[0]; 
return add(({ const Value t185597 = self; ({ const Value t185598[] = {get(Q2_82460, NM(84), SITE(121851)), f3_82469, z_82462}; invoke(t185597, NM(394), SITE(121852), t185598, uint32_t(3)); }); }), e_82467);
}
// function 106614
Value w13738(const Call& c) { (void)c;   Box* d_82641 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_82642 = c[0]; 
(void)(d_82641->v = get(get(K_82642, NM(171), SITE(122014)), NM(203), SITE(122015)));
return Value(1.0);
}
// flies 108043
bool f13831(Value s2_83071) { 
while (truthy(s2_83071)) {
{
if (truthy(get(s2_83071, NM(1725), SITE(122702)))) {
return true;
}
(void)(s2_83071 = get(s2_83071, NM(1290), SITE(122703)));
}
}
return false;
}
// BACK 108336
Value w13835(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3506);
}
// right 110518
Value w13952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83430 = c[0]; Value z_83431 = c[1]; 
Value h4_83432 = ({ const Value t187473 = self; ({ const Value t187474[] = {X_83430, z_83431}; invoke(t187473, NM(3176), SITE(123382), t187474, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123384)), NM(92), SITE(123385))) ? ({ const Value t187475 = self; ({ const Value t187476[] = {X_83430, Value((num(z_83431) - 45.0)), h4_83432}; invoke(t187475, NM(3173), SITE(123383), t187476, uint32_t(3)); }); }) : h4_83432);
}
// f0 110562
Value w13959(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_83456 = c.fn->held_()[0]; const Value z_83458 = c.fn->held_()[1];  Value X_83470 = c[0]; 
return (less(side7_83456, Value(0.0), 0) ? ({ const Value t187541 = self; ({ const Value t187542[] = {X_83470, z_83458}; invoke(t187541, NM(12), SITE(123437), t187542, uint32_t(2)); }); }) : ({ const Value t187543 = self; ({ const Value t187544[] = {X_83470, z_83458}; invoke(t187543, NM(300), SITE(123438), t187544, uint32_t(2)); }); }));
}
// function 111147
Value w14080(const Call& c) { (void)c;   Box* X_84073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84076 = c[0]; 
return Value((({ Value t188770 = X_84073->v; less(t188770, Value((num(get(q2_84076, NM(95), SITE(124559))) - 5.0)), 1); }) && ({ Value t188771 = X_84073->v; less(t188771, add(get(q2_84076, NM(96), SITE(124560)), Value(5.0)), 0); })));
}
// pts3 111198
Value f14092(double x02_84117, double x12_84118, double d_84119) { 
Value l_84120 = listed({Value(x02_84117)});
{ double X_84121 = ((std::floor(((x02_84117 / d_84119) + 0.000001)) * d_84119) + d_84119);
for (; (X_84121 < (x12_84118 - 0.01)); (void)(X_84121 = (X_84121 + d_84119))) {
(void)({ const Value t188941 = l_84120; ({ const Value t188942[] = {Value(X_84121)}; invoke(t188941, NM(2), SITE(124693), t188942, uint32_t(1)); }); });
} }
(void)({ const Value t188943 = l_84120; ({ const Value t188944[] = {Value(x12_84118)}; invoke(t188943, NM(2), SITE(124694), t188944, uint32_t(1)); }); });
return l_84120;
}
// f3 111241
Value w14107(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C5_84110 = c.fn->held_()[0]; const Value o_84143 = c.fn->held_()[1];  Value X_84177 = c[0]; 
Value p_84178 = ({ const Value t188982[] = {X_84177}; call(C5_84110, undefined, t188982, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t188983 = self; ({ const Value t188984[] = {p_84178, ({ const Value t188985[] = {p_84178}; call(o_84143, undefined, t188985, uint32_t(1)); })}; invoke(t188983, NM(2168), SITE(124739), t188984, uint32_t(2)); }); })) - 0.15)));
}
// function 111611
Value w14167(const Call& c) { (void)c;   const Value st4_84500 = c.fn->held_()[0];  Value K_84556 = c[0]; 
return ({ const Value t189918 = get(get(st4_84500, NM(4), SITE(125809)), NM(78), SITE(125810)); ({ const Value t189919[] = {K_84556}; invoke(t189918, NM(542), SITE(125811), t189919, uint32_t(1)); }); });
}
// at14 111986
Value f14208(Value o3_84973, Value y_84974, Value p_84966, Value out10_84925) { Globals& G = *now_; 
return listed({({ Value t190474 = get(p_84966, NM(7), SITE(126404)); add(t190474, Value(({ Value t190473 = get(p_84966, NM(128), SITE(126405)); (num(t190473) * num((o3_84973 = ({ const Value t190472[] = {p_84966, o3_84973}; call(G.bow2_3190, undefined, t190472, uint32_t(2)); })))); }))); }), add(Value(({ Value t190475 = get(p_84966, NM(200), SITE(126406)); (num(t190475) - num(get(out10_84925, NM(8), SITE(126407)))); })), y_84974), ({ Value t190477 = get(p_84966, NM(108), SITE(126408)); add(t190477, Value(({ Value t190476 = get(p_84966, NM(115), SITE(126409)); (num(t190476) * num(o3_84973)); }))); })});
}
// got 112286
Value w14235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_85110 = c[0]; Value q2_85111 = c[1]; 
if (equal(n3_85110, get(self, NM(2710), SITE(126854)))) {
{
(void)({ const Value t190866 = q2_85111; set(self, NM(1630), t190866, SITE(126855)); t190866; });
(void)({ const double t190867 = 0.0; set(self, NM(1380), Value(t190867), SITE(126856)); t190867; });
}
}
return undefined;
}
// sheet5 112931
Value w14292(const Call& c) { (void)c;     Value w_85362 = c[0]; Value h4_85363 = c[1]; 
Value k_85364 = ({ const Value t191537 = global(NM(5), SITE(127432)); ({ const Value t191538[] = {TX(18)}; invoke(t191537, NM(39), SITE(127433), t191538, uint32_t(1)); }); });
(void)({ const Value t191539 = w_85362; set(k_85364, NM(27), t191539, SITE(127434)); t191539; });
(void)({ const Value t191540 = h4_85363; set(k_85364, NM(40), t191540, SITE(127435)); t191540; });
return ({ const Value t191541 = k_85364; ({ const Value t191542[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191541, NM(41), SITE(127436), t191542, uint32_t(2)); }); });
}
// bx 113887
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value x02_85420 = c[0]; Value y02_85421 = c[1]; Value x12_85422 = c[2]; Value y12_85423 = c[3]; Value t191609 = c[4]; if (t191609.undef()) t191609 = Value(0.0); Value r_85424 = t191609; 
return ({ const Value t191610[] = {listed({x02_85420, y02_85421, r_85424}), listed({x12_85422, y02_85421, r_85424}), listed({x12_85422, y12_85423, r_85424}), listed({x02_85420, y12_85423, r_85424})}; call(G.pp_3624, undefined, t191610, uint32_t(4)); });
}
// over 114642
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85592 = c[0]; 
(void)({ const Value t192236 = P14_85592; ({ const Value t192237[] = {({ const Value t192238[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3625, undefined, t192238, uint32_t(5)); }), TX(2549)}; invoke(t192236, NM(181), SITE(127651), t192237, uint32_t(2)); }); });
(void)({ Arr* t192239 = array(5); t192239->push(P14_85592); t192239->push(Value(50.0)); t192239->push(Value(152.0)); t192239->push(Value(163.0)); spread(t192239, get(G.LTS_3662, NM(3240), SITE(127652))); const Value t192239r = call(G.beam_3659, undefined, t192239->a, uint32_t(t192239->n)); keep(t192239); t192239r; });
return undefined;
}
// one6 114652
Value w14373(const Call& c) { (void)c;     Value P14_85598 = c[0]; Value d_85599 = c[1]; Value y02_85600 = c[2]; Value y12_85601 = c[3]; Value t192245 = c[4]; if (t192245.undef()) t192245 = Value(1.4); Value f3_85602 = t192245; 
return f4551(P14_85598, d_85599, y02_85600, y12_85601, f3_85602);
}
// back 116274
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85883 = c[0]; 
(void)f4594(P14_85883, MISSING);
(void)({ const Value t194058 = P14_85883; ({ const Value t194059[] = {({ const Value t194060[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3625, undefined, t194060, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t194058, NM(181), SITE(128148), t194059, uint32_t(2)); }); });
(void)({ const Value t194061 = P14_85883; ({ const Value t194062[] = {({ const Value t194063[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3625, undefined, t194063, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t194061, NM(181), SITE(128149), t194062, uint32_t(2)); }); });
(void)({ const Value t194064 = P14_85883; ({ const Value t194065[] = {({ const Value t194066[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194066, uint32_t(5)); }), TX(2532)}; invoke(t194064, NM(96), SITE(128150), t194065, uint32_t(2)); }); });
(void)f4587(P14_85883, 132.0, undefined);
(void)({ const Value t194067[] = {P14_85883, Value(116.0), Value(126.0)}; call(G.tops_3704, undefined, t194067, uint32_t(3)); });
return undefined;
}
// face 117056
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86026 = c[0]; 
(void)({ const Value t194749 = P14_86026; ({ const Value t194750[] = {({ const Value t194751[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3625, undefined, t194751, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194749, NM(181), SITE(128369), t194750, uint32_t(3)); }); });
return undefined;
}
// function 118133
Value w14622(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86244 = c.fn->held_()[0];   
(void)({ const Value t196210[] = {P14_86244, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3636, undefined, t196210, uint32_t(4)); });
(void)f4552(P14_86244, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// first 118802
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86367 = c[0]; 
for (Walk t196867(listed({Value((-60.0)), Value(60.0)})); t196867.next();) { Value x_86368 = t196867.now();
(void)({ const Value t196868[] = {P14_86367, x_86368, Value(327.0)}; call(G.beacon2_3746, undefined, t196868, uint32_t(3)); });
}
return undefined;
}
// knob2 120517
Value f14756(double x_86791, double y_86792, Value c2_86793, double r_86794, Value P14_86784) { Globals& G = *now_; if (missing(r_86794)) r_86794 = 1.7; 
(void)({ const Value t200320 = P14_86784; ({ const Value t200321[] = {({ const Value t200322[] = {Value(x_86791), Value(y_86792), Value(r_86794)}; call(G.ring3_3757, undefined, t200322, uint32_t(3)); }), c2_86793}; invoke(t200320, NM(181), SITE(130247), t200321, uint32_t(2)); }); });
(void)({ const Value t200323 = P14_86784; ({ const Value t200324[] = {({ const Value t200325[] = {Value(x_86791), Value(y_86792), Value((r_86794 * 0.55))}; call(G.ring3_3757, undefined, t200325, uint32_t(3)); }), TX(1424)}; invoke(t200323, NM(181), SITE(130248), t200324, uint32_t(2)); }); });
(void)({ const Value t200326 = P14_86784; ({ const Value t200327[] = {glue({TX(1643), Value(x_86791), TX(1), Value(y_86792), TX(2502), Value((x_86791 - (r_86794 * 0.5))), TX(1), Value((y_86792 + (r_86794 * 0.75)))}), Value(0.35), TX(1575), Value(0.9)}; invoke(t200326, NM(183), SITE(130249), t200327, uint32_t(4)); }); });
return undefined;
}
// m3 121142
Value f14794(Value b_87030, double t_87031, Value col_87026) { 
return ({ const Value t201522 = col_87026; ({ const Value t201523[] = {Value(function(w14795, "", 2, {b_87030, Value(t_87031)}, 2))}; invoke(t201522, NM(16), SITE(130651), t201523, uint32_t(1)); }); });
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
// dash 125260
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88034 = c[0]; 
(void)({ const Value t209259[] = {P14_88034, TX(11570), Value((-27.0)), Value((-14.4))}; call(G.lid3_3876, undefined, t209259, uint32_t(4)); });
(void)({ const Value t209260 = P14_88034; ({ const Value t209261[] = {TX(11571), TX(1424)}; invoke(t209260, NM(181), SITE(133432), t209261, uint32_t(2)); }); });
(void)({ const Value t209262 = P14_88034; ({ const Value t209263[] = {TX(11572), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t209262, NM(236), SITE(133433), t209263, uint32_t(4)); }); });
(void)({ const Value t209264[] = {P14_88034, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_3873, undefined, t209264, uint32_t(6)); });
(void)({ const Value t209265 = P14_88034; ({ const Value t209266[] = {TX(11573), Value(0.5), TX(1424), Value(0.8)}; invoke(t209265, NM(183), SITE(133434), t209266, uint32_t(4)); }); });
(void)({ const Value t209267[] = {P14_88034, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3874, undefined, t209267, uint32_t(4)); });
(void)({ const Value t209268 = P14_88034; ({ const Value t209269[] = {TX(11574), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209268, NM(181), SITE(133435), t209269, uint32_t(2)); }); });
(void)({ const Value t209270 = P14_88034; ({ const Value t209271[] = {TX(11575), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t209270, NM(183), SITE(133436), t209271, uint32_t(4)); }); });
(void)({ const Value t209272[] = {P14_88034, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3873, undefined, t209272, uint32_t(6)); });
(void)({ const Value t209273[] = {P14_88034, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3873, undefined, t209273, uint32_t(6)); });
(void)({ const Value t209274 = P14_88034; ({ const Value t209275[] = {({ const Value t209276[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3864, undefined, t209276, uint32_t(5)); }), TX(1424)}; invoke(t209274, NM(181), SITE(133437), t209275, uint32_t(2)); }); });
(void)({ const Value t209277 = P14_88034; ({ const Value t209278[] = {({ const Value t209279[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3864, undefined, t209279, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t209277, NM(181), SITE(133438), t209278, uint32_t(3)); }); });
(void)({ const Value t209280 = P14_88034; ({ const Value t209281[] = {({ const Value t209282[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3864, undefined, t209282, uint32_t(5)); }), TX(1424)}; invoke(t209280, NM(181), SITE(133439), t209281, uint32_t(2)); }); });
for (Walk t209283(listed({Value(53.0), Value(55.6), Value(58.2)})); t209283.next();) { Value x_88035 = t209283.now();
for (Walk t209284(listed({Value((-37.8)), Value((-35.6))})); t209284.next();) { Value y_88036 = t209284.now();
(void)({ const Value t209285 = P14_88034; ({ const Value t209286[] = {({ const Value t209287[] = {x_88035, y_88036, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3864, undefined, t209287, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t209285, NM(181), SITE(133440), t209286, uint32_t(2)); }); });
}
}
for (Walk t209288(listed({Value(33.6), Value(45.0), Value(56.4)})); t209288.next();) { Value x_88037 = t209288.now();
(void)({ const Value t209289[] = {P14_88034, x_88037, Value((-44.6)), Value(2.8)}; call(G.knob_3874, undefined, t209289, uint32_t(4)); });
}
(void)({ const Value t209290 = P14_88034; ({ const Value t209291[] = {TX(11576), Value(0.5), TX(1424), Value(0.8)}; invoke(t209290, NM(183), SITE(133441), t209291, uint32_t(4)); }); });
(void)({ const Value t209292[] = {P14_88034, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_3873, undefined, t209292, uint32_t(6)); });
(void)({ const Value t209293[] = {P14_88034, Value(34.0), Value(17.6)}; call(G.mirror8_3877, undefined, t209293, uint32_t(3)); });
return undefined;
}
// bulb 129763
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89115 = c[0]; Value x_89116 = c[1]; Value y_89117 = c[2]; Value r_89118 = c[3]; Value c2_89119 = c[4]; 
(void)({ const Value t217375 = P14_89115; ({ const Value t217376[] = {({ const Value t217377[] = {x_89116, y_89117, add(r_89118, Value(0.7))}; call(G.ov2_3783, undefined, t217377, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t217375, NM(181), SITE(136459), t217376, uint32_t(2)); }); });
(void)({ const Value t217378 = P14_89115; ({ const Value t217379[] = {({ const Value t217380[] = {x_89116, y_89117, add(r_89118, Value(0.5))}; call(G.ov2_3783, undefined, t217380, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t217378, NM(183), SITE(136460), t217379, uint32_t(4)); }); });
(void)({ const Value t217381 = P14_89115; ({ const Value t217382[] = {({ const Value t217383[] = {x_89116, y_89117, r_89118}; call(G.ov2_3783, undefined, t217383, uint32_t(3)); }), Value((num(y_89117) - num(r_89118))), add(y_89117, r_89118), listed({listed({Value(0.0), ({ const Value t217384 = c2_89119; ({ const Value t217385[] = {Value(function(w15143, "", 1, {}, 2))}; invoke(t217384, NM(16), SITE(136461), t217385, uint32_t(1)); }); })}), listed({Value(0.7), c2_89119}), listed({Value(1.0), ({ const Value t217386 = c2_89119; ({ const Value t217387[] = {Value(function(w15144, "", 1, {}, 2))}; invoke(t217386, NM(16), SITE(136462), t217387, uint32_t(1)); }); })})})}; invoke(t217381, NM(236), SITE(136463), t217382, uint32_t(4)); }); });
(void)({ const Value t217388 = P14_89115; ({ const Value t217389[] = {({ const Value t217390[] = {Value((num(x_89116) - (num(r_89118) * 0.3))), add(y_89117, Value((num(r_89118) * 0.4))), Value((num(r_89118) * 0.28))}; call(G.ov2_3783, undefined, t217390, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t217388, NM(181), SITE(136464), t217389, uint32_t(3)); }); });
return undefined;
}
// flick2 129769
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89122 = c[0]; Value x_89123 = c[1]; Value y_89124 = c[2]; 
(void)({ const Value t217391 = P14_89122; ({ const Value t217392[] = {({ const Value t217393[] = {x_89123, y_89124, Value(1.3)}; call(G.ov2_3783, undefined, t217393, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217391, NM(181), SITE(136465), t217392, uint32_t(2)); }); });
(void)({ const Value t217394 = P14_89122; ({ const Value t217395[] = {({ const Value t217396[] = {x_89123, y_89124, Value(0.8)}; call(G.ov2_3783, undefined, t217396, uint32_t(3)); }), TX(1424)}; invoke(t217394, NM(181), SITE(136466), t217395, uint32_t(2)); }); });
(void)({ const Value t217397 = P14_89122; ({ const Value t217398[] = {glue({TX(1643), x_89123, TX(1), y_89124, TX(13151)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t217397, NM(183), SITE(136467), t217398, uint32_t(4)); }); });
return undefined;
}
// function 130992
Value w15248(const Call& c) { (void)c;   const Value s2_89726 = c.fn->held_()[0];  Value i_89727 = c[0]; 
return ({ const Value t219445[] = {({ const Value t219446 = s2_89726; ({ const Value t219447[] = {i_89727, add(i_89727, Value(2.0))}; invoke(t219446, NM(211), SITE(137045), t219447, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(137044)), undefined, t219445, uint32_t(2)); });
}
// hump 131102
Value w15286(const Call& c) { (void)c;     Value s2_89856 = c[0]; const Value t219653 = c[1]; needObject(t219653); Value top2_89857 = get(t219653, NM(13), SITE(137169)); Value tail3_89858 = c[2]; 
Value Z6_89859 = ({ const Value t219654 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t219655[] = {Value(function(w15287, "", 1, {tail3_89858}, 2))}; invoke(t219654, NM(16), SITE(137170), t219655, uint32_t(1)); }); }); Value H6_89860 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W8_89861 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t219656 = s2_89856; ({ const Value t219657[] = {({ const Value t219658 = Z6_89859; ({ const Value t219659[] = {Value(function(w15288, "", 2, {W8_89861, top2_89857, H6_89860}, 2))}; invoke(t219658, NM(16), SITE(137171), t219659, uint32_t(1)); }); }), TX(13375)}; invoke(t219656, NM(3248), SITE(137172), t219657, uint32_t(2)); }); });
for (Walk t219660(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t219660.next();) { Value x_89865 = t219660.now();
(void)({ const Value t219661 = s2_89856; ({ const Value t219662[] = {Value((num(x_89865) - 5.0)), add(x_89865, Value(5.0)), add(({ const Value t219663[] = {element(Z6_89859, 3.0)}; call(top2_89857, undefined, t219663, uint32_t(1)); }), Value(9.0)), add(({ const Value t219664[] = {element(Z6_89859, 3.0)}; call(top2_89857, undefined, t219664, uint32_t(1)); }), Value(11.2)), add(element(Z6_89859, 2.0), Value(2.0)), Value((num(element(Z6_89859, 3.0)) - 1.0)), TX(1424)}; invoke(t219661, NM(82), SITE(137173), t219662, uint32_t(7)); }); });
}
return undefined;
}
// changed 131841
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90137 = c[0]; Value r_90138 = c[1]; 
Value l_90139 = element(G.LEVELS3_4006, level2_90137);
return ({ const Value t220418 = ({ const Value t220416 = G.RULES_4003; ({ const Value t220417[] = {Value(function(w15364, "", 1, {}, 2))}; invoke(t220416, NM(16), SITE(137902), t220417, uint32_t(1)); }); }); ({ const Value t220419[] = {Value(function(w15365, "", 1, {l_90139, r_90138}, 2))}; invoke(t220418, NM(52), SITE(137903), t220419, uint32_t(1)); }); });
}
// function 132385
Value w15443(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90563 = c.fn->held_()[0]; const Value S37_90579 = c.fn->held_()[1]; const Value time_90566 = c.fn->held_()[2]; const Value spot6_90567 = c.fn->held_()[3]; const double jr_90580 = num(c.fn->held_()[4]);  Value g_90581 = c[0]; Value k_90582 = c[1]; 
if ((less(g_90581, Value((num(s2_90563) - 4.0)), 0) || less(g_90581, add(s2_90563, Value(900.0)), 1))) {
return undefined;
}
Value o_90583 = element(get(S37_90579, NM(112), SITE(138608)), k_90582); bool move3_90584 = (std::fabs(num(element(get(S37_90579, NM(167), SITE(138609)), k_90582))) > 0.01); double n3_90585 = (less(o_90583, Value(0.97), 1) ? 0.0 : ((move3_90584 || less(o_90583, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_90586 = (!(n3_90585 == 1.0) || (Jmod((num(time_90566) * 3.0), 1.0) < 0.6)); Value C5_90587 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_90585); double near13_90588 = (1.0 - num(({ const Value t221324[] = {Value((num(g_90581) - num(s2_90563))), Value(40.0), Value(300.0)}; call(G.ease_223, undefined, t221324, uint32_t(3)); })));
{ double j_90589 = 0.0;
for (; (j_90589 < 3.0); (j_90589 = (j_90589 + 1.0))) {
{
bool lit6_90590 = ((j_90589 == n3_90585) && on13_90586); Value c2_90591 = ({ Value t221326 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t221326, j_90589); });
(void)({ const Value t221327[] = {Value((num(g_90581) - 1.17)), Value(((j_90589 - 1.0) * 0.58)), Value(5.9), Value((lit6_90590 ? 0.24 : 0.17)), c2_90591, Value((lit6_90590 ? 1.0 : 0.1))}; call(spot6_90567, undefined, t221327, uint32_t(6)); });
(void)({ const Value t221328[] = {Value((num(g_90581) - 1.06)), Value((jr_90580 - 0.02)), Value((2.4 + (j_90589 * 0.56))), Value((lit6_90590 ? 0.22 : 0.15)), c2_90591, Value((lit6_90590 ? 1.0 : 0.1))}; call(spot6_90567, undefined, t221328, uint32_t(6)); });
if (lit6_90590) {
{
(void)({ const Value t221329[] = {Value((num(g_90581) - 1.2)), Value(((j_90589 - 1.0) * 0.58)), Value(5.9), ({ const Value t221330[] = {Value(1.6), Value(0.8), Value(near13_90588)}; call(G.mix3_221, undefined, t221330, uint32_t(3)); }), c2_90591, Value(0.5)}; call(spot6_90567, undefined, t221329, uint32_t(6)); });
(void)({ const Value t221331[] = {Value((num(g_90581) - 1.1)), Value((jr_90580 - 0.02)), Value((2.4 + (j_90589 * 0.56))), Value(1.1), c2_90591, Value(0.4)}; call(spot6_90567, undefined, t221331, uint32_t(6)); });
}
}
}
} }
(void)({ C5_90587; undefined; });
return undefined;
}
// function 132418
Value w15445(const Call& c) { (void)c;     Value a2_90610 = c[0]; Value b_90611 = c[1]; 
return Value(({ Value t221363 = get(b_90611, NM(77), SITE(138632)); (num(t221363) - num(get(a2_90610, NM(77), SITE(138633)))); }));
}
// snowy 133995
Value w15561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91353 = c[0]; Value L3_91354 = c[1]; Value here3_91355 = c[2]; 
Value W8_91356 = (equal(get(get(get(self, NM(4), SITE(140412)), NM(78), SITE(140413)), NM(49), SITE(140414)), TX(55)) ? Value(0.0) : ({ const Value t223335 = get(K_91353, NM(332), SITE(140411)); truthy(t223335) ? t223335 : Value(0.0); }));
if (less(W8_91356, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_91357 = ({ const Value t223336 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t223337[] = {Value(function(w15562, "", 2, {here3_91355}, 2))}; invoke(t223336, NM(16), SITE(140415), t223337, uint32_t(1)); }); }); Value a2_91358 = ({ const Value t223338 = K_91353; ({ const Value t223339[] = {get(L3_91354, NM(78), SITE(140416)), S37_91357, Value(({ double t223341 = (0.22 + (0.16 * num(({ const Value t223340 = get(L3_91354, NM(325), SITE(140417)); truthy(t223340) ? t223340 : Value(0.0); })))); (t223341 + (0.62 * num(get(L3_91354, NM(263), SITE(140418))))); }))}; invoke(t223338, NM(234), SITE(140419), t223339, uint32_t(3)); }); }); Value b_91359 = ({ const Value t223342 = K_91353; ({ const Value t223343[] = {get(L3_91354, NM(13), SITE(140420)), get(L3_91354, NM(274), SITE(140421)), Value(0.6)}; invoke(t223342, NM(234), SITE(140422), t223343, uint32_t(3)); }); });
return ({ Arr* t223344 = array(2); spread(t223344, ({ const Value t223347 = ({ const Value t223345 = K_91353; ({ const Value t223346[] = {a2_91358, b_91359, Value((0.34 * (1.0 - num(get(L3_91354, NM(263), SITE(140423))))))}; invoke(t223345, NM(234), SITE(140424), t223346, uint32_t(3)); }); }); ({ const Value t223348[] = {Value(function(w15563, "", 1, {}, 2))}; invoke(t223347, NM(16), SITE(140425), t223348, uint32_t(1)); }); })); t223344->push(Value(Jmin(1.0, num(W8_91356)))); Value{t223344}; });
}
// function 134004
Value w15568(const Call& c) { (void)c;   const Value z_91367 = c.fn->held_()[0]; const Value m3_91368 = c.fn->held_()[1]; const Value L3_91363 = c.fn->held_()[2]; const double k__91364 = num(c.fn->held_()[3]); const Value S37_91365 = c.fn->held_()[4];  Value e_91374 = c[0]; Value i_91375 = c[1]; 
Value q2_91376 = f15566(e_91374, L3_91363, k__91364, S37_91365);
{ double k_91377 = 0.0;
for (; (k_91377 < 3.0); (k_91377 = (k_91377 + 1.0))) {
(void)({ double t223377 = ({ double t223375 = (num(i_91375) * 4.0); (t223375 + k_91377); }); ({ const double t223376 = (({ Value t223374 = element(q2_91376, k_91377); (num(t223374) - num(element(z_91367, k_91377))); }) / 255.0); put(m3_91368, Value(t223377), Value(t223376)); t223376; }); });
} }
return undefined;
}
// function 134750
Value w15638(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_91804 = c.fn->held_()[0]; const double go4_91819 = num(c.fn->held_()[1]);  const Value t224869 = listOf(c[0]); Value q2_91832 = element(t224869, 1.0); Value lit6_91833 = element(t224869, 2.0); Value i_91834 = c[1]; 
(void)({ Value t224877 = get(q2_91832, NM(112), SITE(141826)); ({ const Value t224876 = ({ Value t224875 = ({ const Value t224870 = get(get(q2_91832, NM(112), SITE(141819)), NM(3374), SITE(141820)); !t224870.none() ? t224870 : (truthy(get(st4_91804, NM(523), SITE(141821))) ? lit6_91833 : Value(0.0)); }); add(t224875, Value(({ double t224874 = ({ double t224873 = (less(i_91834, Value(3.0), 0) ? (num(lit6_91833) * (1.0 - num(({ const Value t224871[] = {get(q2_91832, NM(217), SITE(141822)), Value(150.0), Value(250.0)}; call(G.ease_223, undefined, t224871, uint32_t(3)); })))) : 0.0); (t224873 - num(({ const Value t224872 = get(get(q2_91832, NM(112), SITE(141823)), NM(3374), SITE(141824)); !t224872.none() ? t224872 : Value(0.0); }))); }); (t224874 * (truthy(get(st4_91804, NM(523), SITE(141825))) ? 1.0 : go4_91819)); }))); }); set(t224877, NM(3374), t224876, SITE(141827)); t224876; }); });
return undefined;
}
// p 134910
Value w15657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91956 = c[0]; Value t225092 = c[1]; if (t225092.undef()) t225092 = Value(true); Value shut3_91957 = t225092; 
return ({ const Value t225093[] = {({ const Value t225095 = (equal(Value(kindOf(t_91956)), TX(100)) ? ({ const Value t225094[] = {t_91956}; call(G.list3_4123, undefined, t225094, uint32_t(1)); }) : t_91956); ({ const Value t225096[] = {Value(function(w15658, "", 1, {self}, 2))}; invoke(t225095, NM(16), SITE(141944), t225096, uint32_t(1)); }); }), shut3_91957}; call(G.curve3_4124, undefined, t225093, uint32_t(2)); });
}
// mirror 135048
Value w15692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92129 = c[0]; 
const Value t225394 = self; needObject(t225394); Value P14_92130 = get(t225394, NM(633), SITE(142114)); Value O2_92131 = get(t225394, NM(3375), SITE(142115)); Value s2_92132 = get(t225394, NM(77), SITE(142116)); const Value t225395 = listOf(get(q2_92129, NM(53), SITE(142117))); Value u_92133 = element(t225395, 0.0); Value v_92134 = element(t225395, 1.0); const Value t225396 = listOf(get(q2_92129, NM(177), SITE(142118))); Value w_92135 = element(t225396, 0.0); Value h4_92136 = element(t225396, 1.0); Value col_92137 = ({ const Value t225397 = get(q2_92129, NM(173), SITE(142119)); truthy(t225397) ? t225397 : TX(1446); }); Value k_92138 = ({ const Value t225398 = get(q2_92129, NM(206), SITE(142120)); truthy(t225398) ? t225398 : Value(0.86); }); double e_92139 = (({ double t225399 = (1.0 - num(k_92138)); (t225399 * num(add(w_92135, h4_92136))); }) / 4.0); Value a2_92140 = ({ Value t225402 = ({ const Value t225400 = get(q2_92129, NM(381), SITE(142121)); truthy(t225400) ? t225400 : TX(51); }); f4680(t225402, w_92135, h4_92136, ({ const Value t225401 = get(q2_92129, NM(363), SITE(142122)); truthy(t225401) ? t225401 : Value(0.0); })); }); Value S37_92141 = Value(function(w15693, "S37", 1, {a2_92140, u_92133, v_92134, self}, 2));
if (truthy(get(q2_92129, NM(188), SITE(142123)))) {
{
Value t_92153 = ({ const Value t225403[] = {get(q2_92129, NM(188), SITE(142124))}; call(G.list3_4123, undefined, t225403, uint32_t(1)); }); double low9_92154 = num(add(({ const Value t225404 = global(NM(14), SITE(142125)); ({ Arr* t225405 = array(1); spread(t225405, ({ const Value t225406 = t_92153; ({ const Value t225407[] = {Value(function(w15695, "", 1, {}, 2))}; invoke(t225406, NM(16), SITE(142126), t225407, uint32_t(1)); }); })); const Value t225405r = invoke(t225404, NM(287), SITE(142127), t225405->a, uint32_t(t225405->n)); keep(t225405); t225405r; }); }), Value(2.3))); Value us_92155 = ({ const Value t225410 = ({ const Value t225408 = t_92153; ({ const Value t225409[] = {Value(function(w15696, "", 1, {Value(low9_92154)}, 2))}; invoke(t225408, NM(52), SITE(142128), t225409, uint32_t(1)); }); }); ({ const Value t225411[] = {Value(function(w15697, "", 1, {}, 2))}; invoke(t225410, NM(16), SITE(142129), t225411, uint32_t(1)); }); }); double b0_92156 = num(({ const Value t225412 = global(NM(14), SITE(142130)); ({ Arr* t225413 = array(1); spread(t225413, us_92155); const Value t225413r = invoke(t225412, NM(287), SITE(142131), t225413->a, uint32_t(t225413->n)); keep(t225413); t225413r; }); })); double b1_92157 = num(({ const Value t225414 = global(NM(14), SITE(142132)); ({ Arr* t225415 = array(1); spread(t225415, us_92155); const Value t225415r = invoke(t225414, NM(288), SITE(142133), t225415->a, uint32_t(t225415->n)); keep(t225415); t225415r; }); })); double n3_92158 = ((b1_92157 - b0_92156) * 0.36); Value m3_92159 = add(u_92133, Value((num(({ const Value t225416[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t225418 = ({ double t225417 = (b0_92156 - num(u_92133)); (t225417 + (num(w_92135) * 0.7)); }); (t225418 / (num(w_92135) * 0.7)); }))))}; call(G.mix11_4122, undefined, t225416, uint32_t(3)); })) * num(w_92135)))); double y_92160 = (num(v_92134) - (num(h4_92136) * 0.2)); Value g_92161 = ({ const Value t225419 = self; ({ const Value t225420[] = {Value(((b0_92156 + b1_92157) / 2.0))}; invoke(t225419, NM(13), SITE(142134), t225420, uint32_t(1)); }); });
Value sink_92162 = Value(function(w15698, "sink", 1, {self}, 2)); Value f3_92163 = ({ const Value t225421 = self; ({ const Value t225422[] = {listed({listed({Value(b0_92156), ({ const Value t225423[] = {Value(b0_92156)}; call(sink_92162, undefined, t225423, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_92159) - n3_92158)), Value(y_92160), Value(true)}), listed({add(m3_92159, Value(n3_92158)), Value(y_92160), Value(true)}), listed({Value(b1_92157), ({ const Value t225424[] = {Value(b1_92157)}; call(sink_92162, undefined, t225424, uint32_t(1)); }), Value(true)})})}; invoke(t225421, NM(221), SITE(142135), t225422, uint32_t(1)); }); });
(void)({ const Value t225425 = O2_92131; ({ const Value t225426[] = {f3_92163, ({ const Value t225427 = get(q2_92129, NM(999), SITE(142136)); truthy(t225427) ? t225427 : col_92137; })}; invoke(t225425, NM(181), SITE(142137), t225426, uint32_t(2)); }); });
(void)({ const Value t225428 = O2_92131; ({ const Value t225429[] = {f3_92163, Value((num(g_92161) - 1.0)), Value(y_92160), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t225428, NM(236), SITE(142138), t225429, uint32_t(4)); }); });
(void)({ const Value t225430 = O2_92131; ({ const Value t225431[] = {f3_92163, Value(0.35), TX(1424), Value(0.7)}; invoke(t225430, NM(183), SITE(142139), t225431, uint32_t(4)); }); });
}
}
Value shell5_92142 = ({ const Value t225432[] = {Value(0.0)}; call(S37_92141, undefined, t225432, uint32_t(1)); });
(void)({ const Value t225433 = O2_92131; ({ const Value t225434[] = {shell5_92142, col_92137}; invoke(t225433, NM(181), SITE(142140), t225434, uint32_t(2)); }); });
(void)({ const Value t225435 = O2_92131; ({ const Value t225436[] = {shell5_92142, Value((num(v_92134) - (num(h4_92136) / 2.0))), add(v_92134, Value((num(h4_92136) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t225435, NM(236), SITE(142141), t225436, uint32_t(4)); }); });
(void)({ const Value t225437 = O2_92131; ({ const Value t225438[] = {shell5_92142, Value(0.35), TX(1424), Value(0.8)}; invoke(t225437, NM(183), SITE(142142), t225438, uint32_t(4)); }); });
Value glass3_92143 = ({ const Value t225439[] = {Value(e_92139)}; call(S37_92141, undefined, t225439, uint32_t(1)); }); double lo_92144 = ((num(v_92134) - (num(h4_92136) / 2.0)) + e_92139); double hi_92145 = (num(add(v_92134, Value((num(h4_92136) / 2.0)))) - e_92139);
(void)({ const Value t225440 = O2_92131; ({ const Value t225441[] = {({ const Value t225442[] = {Value((e_92139 - 0.4))}; call(S37_92141, undefined, t225442, uint32_t(1)); }), TX(1424)}; invoke(t225440, NM(181), SITE(142143), t225441, uint32_t(2)); }); });
(void)({ const Value t225443 = O2_92131; ({ const Value t225444[] = {glass3_92143, Value(lo_92144), Value(hi_92145)}; invoke(t225443, NM(555), SITE(142144), t225444, uint32_t(3)); }); });
Value B12_92146 = get(get(O2_92131, NM(112), SITE(142145)), NM(542), SITE(142146)); Value flank4_92147 = ({ const Value t225445 = self; ({ const Value t225446[] = {listed({listed({Value((num(u_92133) - (num(w_92135) * 0.6))), Value((lo_92144 - 1.0)), Value(true)}), listed({Value((num(u_92133) - (num(w_92135) * 0.6))), add(v_92134, Value((num(h4_92136) * 0.6))), Value(true)}), listed({Value((num(u_92133) - (num(w_92135) * 0.46))), add(v_92134, Value((num(h4_92136) * 0.6))), Value(true)}), listed({Value((num(u_92133) - (num(w_92135) * 0.3))), Value((num(v_92134) - (num(h4_92136) * 0.04))), Value(true)}), listed({Value((num(u_92133) - (num(w_92135) * 0.24))), Value((lo_92144 - 1.0)), Value(true)})})}; invoke(t225445, NM(221), SITE(142147), t225446, uint32_t(1)); }); });
(void)({ Value t225448; t225448 = ({ const Value t225449 = get(get(O2_92131, NM(112), SITE(142148)), NM(2288), SITE(142149)); if (t225449.none()) goto L225447; ({ const Value t225450[] = {made(SHAPE(2175), {glass3_92143, flank4_92147, Value((num(add(u_92133, Value((num(w_92135) * 0.1)))) * num(s2_92132))), Value((num(v_92134) - (num(h4_92136) * 0.04))), w_92135, s2_92132})}; invoke(t225449, NM(2), SITE(142150), t225450, uint32_t(1)); }); }); L225447: t225448; });
Value c2_92148 = get(O2_92131, NM(128), SITE(142151));
(void)({ const Value t225451 = c2_92148; invoke(t225451, NM(31), SITE(142152), nullptr, uint32_t(0)); });
(void)({ const Value t225452 = c2_92148; ({ const Value t225453[] = {({ const Value t225454[] = {glass3_92143}; construct(global(NM(369), SITE(142153)), t225454, uint32_t(1)); })}; invoke(t225452, NM(290), SITE(142154), t225453, uint32_t(1)); }); });
Value way3_92149 = ({ const Value t225455 = self; ({ const Value t225456[] = {listed({listed({add(u_92133, Value((num(w_92135) * 0.02))), Value((lo_92144 - 1.0)), Value(true)}), listed({add(u_92133, Value((num(w_92135) * 0.17))), Value((num(v_92134) - (num(h4_92136) * 0.03))), Value(true)}), listed({add(u_92133, Value((num(w_92135) * 0.21))), Value((num(v_92134) - (num(h4_92136) * 0.03))), Value(true)}), listed({add(u_92133, Value((num(w_92135) * 0.6))), Value((lo_92144 - 1.0)), Value(true)})})}; invoke(t225455, NM(221), SITE(142155), t225456, uint32_t(1)); }); });
if (truthy(({ Value t225458; t225458 = ({ const Value t225459 = B12_92146; if (t225459.none()) goto L225457; get(t225459, NM(790), SITE(142156)); }); L225457: t225458; }))) {
{
}
} else {
if (truthy(({ const Value t225460 = B12_92146; !truthy(t225460) ? t225460 : Value(!truthy(get(B12_92146, NM(431), SITE(142157)))); }))) {
{
(void)({ const Value t225463 = glue({TX(2404), ({ const Value t225461 = get(B12_92146, NM(412), SITE(142158)); ({ const Value t225462[] = {Value(function(w15699, "", 1, {}, 2))}; invoke(t225461, NM(16), SITE(142159), t225462, uint32_t(1)); }); }), TX(21)}); set(c2_92148, NM(25), t225463, SITE(142160)); t225463; });
(void)({ const Value t225464 = c2_92148; ({ const Value t225465[] = {({ const Value t225466[] = {way3_92149}; construct(global(NM(369), SITE(142161)), t225466, uint32_t(1)); })}; invoke(t225464, NM(161), SITE(142162), t225465, uint32_t(1)); }); });
}
} else {
(void)({ const Value t225467 = O2_92131; ({ const Value t225468[] = {way3_92149, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t225467, NM(181), SITE(142163), t225468, uint32_t(3)); }); });
}
}
if (truthy(({ Value t225470; t225470 = ({ const Value t225471 = B12_92146; if (t225471.none()) goto L225469; get(t225471, NM(431), SITE(142164)); }); L225469: t225470; }))) {
for (Walk t225472(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t225472.next();) { const Value t225473 = listOf(t225472.now()); Value t_92169 = element(t225473, 0.0); Value r_92170 = element(t225473, 1.0);
{
Value x_92171 = add(u_92133, Value((num(w_92135) * (0.19 + (0.13 * num(t_92169)))))); Value y_92172 = add(v_92134, Value((num(h4_92136) * (0.02 + (0.5 * num(t_92169)))))); double a3_92173 = ((num(w_92135) * num(r_92170)) * 1.5); double b_92174 = ((num(w_92135) * num(r_92170)) * 0.6);
(void)({ const Value t225474 = O2_92131; ({ const Value t225475[] = {({ const Value t225476 = self; ({ const Value t225477[] = {listed({listed({Value((num(x_92171) - a3_92173)), Value((num(y_92172) - b_92174)), Value(true)}), listed({add(x_92171, Value(a3_92173)), Value((num(y_92172) - b_92174)), Value(true)}), listed({add(x_92171, Value(a3_92173)), add(y_92172, Value(b_92174)), Value(true)}), listed({Value((num(x_92171) - a3_92173)), add(y_92172, Value(b_92174)), Value(true)})})}; invoke(t225476, NM(221), SITE(142165), t225477, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t225474, NM(181), SITE(142166), t225475, uint32_t(2)); }); });
}
}
}
(void)({ const Value t225478 = O2_92131; ({ const Value t225479[] = {({ const Value t225480 = self; ({ const Value t225481[] = {listed({listed({Value((num(u_92133) - (num(w_92135) * 0.6))), Value((lo_92144 - 1.0)), Value(true)}), listed({Value((num(u_92133) - (num(w_92135) * 0.6))), add(v_92134, Value((num(h4_92136) * 0.24))), Value(true)}), listed({Value((num(u_92133) - (num(w_92135) * 0.3))), Value((num(v_92134) - (num(h4_92136) * 0.04))), Value(true)}), listed({Value((num(u_92133) - (num(w_92135) * 0.24))), Value((lo_92144 - 1.0)), Value(true)})})}; invoke(t225480, NM(221), SITE(142167), t225481, uint32_t(1)); }); }), ({ const Value t225482 = get(q2_92129, NM(3378), SITE(142168)); truthy(t225482) ? t225482 : TX(1446); })}; invoke(t225478, NM(181), SITE(142169), t225479, uint32_t(2)); }); });
(void)({ const Value t225483 = O2_92131; ({ const Value t225484[] = {({ const Value t225485 = self; ({ const Value t225486[] = {listed({listed({Value((num(u_92133) - (num(w_92135) * 0.6))), add(v_92134, Value((num(h4_92136) * 0.24))), Value(true)}), listed({Value((num(u_92133) - (num(w_92135) * 0.6))), add(v_92134, Value((num(h4_92136) * 0.6))), Value(true)}), listed({Value((num(u_92133) - (num(w_92135) * 0.46))), add(v_92134, Value((num(h4_92136) * 0.6))), Value(true)}), listed({Value((num(u_92133) - (num(w_92135) * 0.3))), Value((num(v_92134) - (num(h4_92136) * 0.04))), Value(true)})})}; invoke(t225485, NM(221), SITE(142170), t225486, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t225483, NM(181), SITE(142171), t225484, uint32_t(2)); }); });
(void)({ const Value t225487 = c2_92148; invoke(t225487, NM(38), SITE(142172), nullptr, uint32_t(0)); });
(void)({ P14_92130; undefined; });
(void)({ s2_92132; undefined; });
return undefined;
}
// door 135834
Value w15744(const Call& c) { (void)c;     Value D9_92311 = c[0]; 
(void)({ const Value t226409 = D9_92311; ({ const Value t226410[] = {({ const Value t226411 = D9_92311; ({ const Value t226412[] = {Value(0.0), Value(60.0)}; invoke(t226411, NM(1169), SITE(142609), t226412, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.82)}), listed({Value(0.6), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226409, NM(236), SITE(142610), t226410, uint32_t(2)); }); });
Value I2_92312 = TX(13590);
(void)({ const Value t226413 = D9_92311; ({ const Value t226414[] = {I2_92312, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226413, NM(181), SITE(142611), t226414, uint32_t(2)); }); });
(void)({ const Value t226415 = D9_92311; ({ const Value t226416[] = {I2_92312, listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226415, NM(236), SITE(142612), t226416, uint32_t(2)); }); });
(void)({ const Value t226417 = D9_92311; ({ const Value t226418[] = {I2_92312, Value(0.5), TX(1424), Value(0.8)}; invoke(t226417, NM(47), SITE(142613), t226418, uint32_t(4)); }); });
for (Walk t226419(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t226419.next();) { const Value t226420 = listOf(t226419.now()); Value b_92313 = element(t226420, 0.0); Value h4_92314 = element(t226420, 1.0);
(void)({ const Value t226421 = D9_92311; ({ const Value t226422[] = {({ const Value t226423 = D9_92311; ({ const Value t226424[] = {b_92313, h4_92314, Value(0.6)}; invoke(t226423, NM(15), SITE(142614), t226424, uint32_t(3)); }); }), TX(2549)}; invoke(t226421, NM(181), SITE(142615), t226422, uint32_t(2)); }); });
}
(void)({ const Value t226425 = D9_92311; ({ const Value t226426[] = {TX(13591), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t226425, NM(183), SITE(142616), t226426, uint32_t(5)); }); });
(void)({ const Value t226427 = D9_92311; ({ const Value t226428[] = {({ const Value t226429 = D9_92311; ({ const Value t226430[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t226429, NM(82), SITE(142617), t226430, uint32_t(5)); }); }), TX(1424)}; invoke(t226427, NM(181), SITE(142618), t226428, uint32_t(2)); }); });
(void)({ const Value t226431 = D9_92311; ({ const Value t226432[] = {TX(13592), Value(0.9), TX(2549), Value(1.0), Value(2.0)}; invoke(t226431, NM(183), SITE(142619), t226432, uint32_t(5)); }); });
return undefined;
}
// key3 138023
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value t_93066 = c[0]; Value x_93067 = c[1]; Value hip_93068 = c[2]; Value lean5_93069 = c[3]; Value nod_93070 = c[4]; Value L3_93071 = c[5]; Value R3_93072 = c[6]; Value l_93073 = c[7]; Value r_93074 = c[8]; Value face4_93075 = c[9]; Value t228806 = c[10]; if (t228806.undef()) t228806 = Value(1.0); Value layer_93076 = t228806; 
Value v_93077 = ({ const Value t228807[] = {Value(15.0)}; construct(global(NM(510), SITE(144198)), t228807, uint32_t(1)); }); Value a2_93078 = (truthy(({ const Value t228808 = global(NM(154), SITE(144199)); ({ const Value t228809[] = {l_93073}; invoke(t228808, NM(1466), SITE(144200), t228809, uint32_t(1)); }); })) ? l_93073 : element(G.SPOTS_4239, l_93073)); Value b_93079 = (truthy(({ const Value t228810 = global(NM(154), SITE(144201)); ({ const Value t228811[] = {r_93074}; invoke(t228810, NM(1466), SITE(144202), t228811, uint32_t(1)); }); })) ? r_93074 : element(G.SPOTS_4239, r_93074));
(void)({ const Value t228812 = v_93077; ({ const Value t228813[] = {listed({hip_93068, Value((num(lean5_93069) * G.D5_4199)), Value((num(nod_93070) * G.D5_4199)), element(L3_93071, 0.0), element(L3_93071, 1.0), Value(({ Value t228815 = ({ const Value t228814 = element(L3_93071, 2.0); truthy(t228814) ? t228814 : Value(0.0); }); (num(t228815) * G.D5_4199); })), element(R3_93072, 0.0), element(R3_93072, 1.0), Value(({ Value t228817 = ({ const Value t228816 = element(R3_93072, 2.0); truthy(t228816) ? t228816 : Value(0.0); }); (num(t228817) * G.D5_4199); })), element(a2_93078, 0.0), element(a2_93078, 1.0), element(b_93079, 0.0), element(b_93079, 1.0), x_93067, Value((num(face4_93075) * G.D5_4199))})}; invoke(t228812, NM(179), SITE(144203), t228813, uint32_t(1)); }); });
return made(SHAPE(2187), {t_93066, v_93077, layer_93076});
}
// crashStep 138589
Value w15963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93196 = c[0]; Value t_93197 = c[1]; 
Value c2_93198 = get(self, NM(1981), SITE(144596)); Value g_93199 = get(self, NM(3158), SITE(144597)); Value old3_93200 = get(c2_93198, NM(122), SITE(144598)); Value h4_93201 = get(c2_93198, NM(1307), SITE(144599)); Value ps_93202 = get(self, NM(2409), SITE(144600)); Value k_93203 = get(self, NM(56), SITE(144601)); bool bike2_93204 = equal(k_93203, TX(1226));
(void)({ const Value t229189 = c2_93198; const Value t229191 = get(t229189, NM(122), SITE(144602)); const Value t229192 = add(t229191, dt_93196); set(t229189, NM(122), t229192, SITE(144603)); t229192; });
Value u_93205 = get(c2_93198, NM(122), SITE(144604));
(void)({ const Value t229194 = get(({ const Value t229193[] = {c2_93198, u_93205}; call(G.travel_3480, undefined, t229193, uint32_t(2)); }), NM(237), SITE(144605)); set(self, NM(237), t229194, SITE(144606)); t229194; });
if ((!truthy(get(c2_93198, NM(2951), SITE(144607))) && less(u_93205, Value((num(get(c2_93198, NM(830), SITE(144608))) * 0.3)), 1))) {
{
(void)({ const bool t229195 = true; set(c2_93198, NM(2951), Value(t229195), SITE(144609)); t229195; });
(void)({ const Value t229196 = self; ({ const Value t229197[] = {c2_93198}; invoke(t229196, NM(940), SITE(144610), t229197, uint32_t(1)); }); });
}
}
if (!bike2_93204) {
{
if (less(u_93205, get(c2_93198, NM(78), SITE(144611)), 0)) {
(void)({ const Value t229199 = ({ const Value t229198[] = {c2_93198, u_93205, k_93203, get(self, NM(1118), SITE(144612))}; call(G.tail_3481, undefined, t229198, uint32_t(4)); }); set(ps_93202, NM(645), t229199, SITE(144613)); t229199; });
} else {
if (!truthy(get(c2_93198, NM(764), SITE(144614)))) {
{
(void)({ const bool t229200 = true; set(c2_93198, NM(764), Value(t229200), SITE(144615)); t229200; });
(void)({ const double t229201 = 0.0; set(ps_93202, NM(645), Value(t229201), SITE(144616)); t229201; });
(void)({ const double t229202 = ((-0.9) * Jmin(1.0, num(h4_93201))); set(ps_93202, NM(3441), Value(t229202), SITE(144617)); t229202; });
(void)({ const Value t229203 = ps_93202; const Value t229205 = get(t229203, NM(3442), SITE(144618)); const Value t229206 = add(t229205, Value((0.5 * num(h4_93201)))); set(t229203, NM(3442), t229206, SITE(144619)); t229206; });
{ double n3_93206 = 0.0;
for (; ({ double t229208 = n3_93206; (t229208 < ((6.0 * num(h4_93201)) + 1.0)); }); (n3_93206 = (n3_93206 + 1.0))) {
(void)({ const Value t229209 = self; ({ const Value t229210[] = {Value(5.0), ({ Value t229211 = get(self, NM(222), SITE(144620)); add(t229211, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t229212 = get(self, NM(273), SITE(144621)); add(t229212, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t229209, NM(795), SITE(144622), t229210, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t229213 = get(c2_93198, NM(3451), SITE(144623)); equal(t229213, ({ 0.0; undefined; })); })) {
(void)({ const Value t229216 = ({ const Value t229214 = self; ({ const Value t229215[] = {get(c2_93198, NM(1829), SITE(144624)), h4_93201}; invoke(t229214, NM(3452), SITE(144625), t229215, uint32_t(2)); }); }); set(c2_93198, NM(3451), t229216, SITE(144626)); t229216; });
}
if (((less(get(c2_93198, NM(3451), SITE(144627)), Value(0.0), 1) && less(old3_93200, get(c2_93198, NM(3451), SITE(144628)), 0)) && less(u_93205, get(c2_93198, NM(3451), SITE(144629)), 3))) {
{
(void)({ const double t229217 = ((-0.42) * Jmin(1.0, num(h4_93201))); set(ps_93202, NM(3441), Value(t229217), SITE(144630)); t229217; });
(void)({ const Value t229218 = ps_93202; const Value t229220 = get(t229218, NM(3442), SITE(144631)); const double t229221 = (num(t229220) - (0.3 * Jmin(1.0, num(h4_93201)))); set(t229218, NM(3442), Value(t229221), SITE(144632)); t229221; });
{ double n3_93207 = 0.0;
for (; ({ double t229223 = n3_93207; (t229223 < ((4.0 * num(h4_93201)) + 1.0)); }); (n3_93207 = (n3_93207 + 1.0))) {
(void)({ const Value t229224 = self; ({ const Value t229225[] = {Value(5.0), ({ Value t229227 = ({ Value t229226 = get(self, NM(222), SITE(144633)); add(t229226, get(g_93199, NM(359), SITE(144634))); }); add(t229227, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t229228 = get(self, NM(273), SITE(144635)); add(t229228, call(G.bi_3465, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t229224, NM(795), SITE(144636), t229225, uint32_t(6)); }); });
} }
}
}
if (bike2_93204) {
{
(void)({ const double t229232 = (less(u_93205, Value(0.85), 0) ? (({ double t229231 = std::sin((num(({ const Value t229229[] = {Value((num(u_93205) / 0.85))}; call(G.clamp18_4203, undefined, t229229, uint32_t(1)); })) * M_PI)); (t229231 * num(({ const Value t229230[] = {Value((num(h4_93201) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_4203, undefined, t229230, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_93202, NM(645), Value(t229232), SITE(144637)); t229232; });
if (truthy(get(c2_93198, NM(1947), SITE(144638)))) {
{
(void)({ const Value t229234 = ({ const Value t229233[] = {Value(((num(u_93205) - 0.75) / 0.45))}; call(G.ease9_4205, undefined, t229233, uint32_t(1)); }); set(c2_93198, NM(2895), t229234, SITE(144639)); t229234; });
if ((less(old3_93200, Value(1.2), 0) && less(u_93205, Value(1.2), 3))) {
{ double n3_93208 = 0.0;
for (; (n3_93208 < 5.0); (n3_93208 = (n3_93208 + 1.0))) {
(void)({ const Value t229236 = self; ({ const Value t229237[] = {Value(5.0), ({ Value t229238 = get(self, NM(222), SITE(144640)); add(t229238, Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3465, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t229236, NM(795), SITE(144641), t229237, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t229241 = ({ const Value t229240 = ({ const Value t229239 = get(self, NM(3434), SITE(144642)); !truthy(t229239) ? t229239 : Value(less(h4_93201, Value(0.35), 1)); }); !truthy(t229240) ? t229240 : Value(less(u_93205, add(Value(0.12), get(c2_93198, NM(830), SITE(144643))), 1)); }); !truthy(t229241) ? t229241 : Value(equal(k_93203, TX(2525))); }))) {
{
(void)({ const bool t229242 = false; set(self, NM(3434), Value(t229242), SITE(144644)); t229242; });
(void)({ const Value t229248 = ({ const Value t229243 = self; ({ const Value t229244[] = {get(G.BIT_3472, NM(596), SITE(144645)), Value((num(({ Value t229245 = get(self, NM(222), SITE(144646)); add(t229245, get(g_93199, NM(359), SITE(144647))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t229246[] = {Value(1.9), Value(3.0)}; call(G.between3_3466, undefined, t229246, uint32_t(2)); }))) - num(h4_93201))), ({ const Value t229247[] = {Value(0.8), Value(2.0)}; call(G.between3_3466, undefined, t229247, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229243, NM(3159), SITE(144648), t229244, uint32_t(8)); }); }); set(c2_93198, NM(596), t229248, SITE(144649)); t229248; });
}
}
if (((less(h4_93201, Value(0.25), 1) && less(u_93205, Value(0.7), 1)) && !truthy(({ const Value t229249 = G.AIR_4; ({ const Value t229250[] = {get(self, NM(110), SITE(144650))}; invoke(t229249, NM(57), SITE(144651), t229250, uint32_t(1)); }); })))) {
{
double s2_93209 = ((0.9 * Jmin(1.0, num(h4_93201))) * std::exp(((-(num(u_93205) - 0.7)) * 0.22)));
if ((s2_93209 > 0.06)) {
{ Value n3_93210 = ({ const Value t229252 = self; ({ const Value t229253[] = {Value(0.0), Value((26.0 * s2_93209)), dt_93196}; invoke(t229252, NM(2796), SITE(144652), t229253, uint32_t(3)); }); });
for (; truthy(({ const double t229254 = num(n3_93210); n3_93210 = Value((t229254 - 1.0)); t229254; })); ) {
(void)({ const Value t229255 = self; ({ const Value t229256[] = {Value(1.0), ({ Value t229262 = ({ Value t229261 = get(self, NM(222), SITE(144653)); add(t229261, Value((truthy(({ const Value t229259 = G.REAR_4216; ({ const Value t229260[] = {get(self, NM(110), SITE(144659))}; invoke(t229259, NM(57), SITE(144660), t229260, uint32_t(1)); }); })) ? (({ Value t229257 = get(g_93199, NM(532), SITE(144654)); (num(t229257) - num(get(c2_93198, NM(181), SITE(144655)))); }) - 0.4) : ({ Value t229258 = add(get(get(self, NM(128), SITE(144656)), NM(1915), SITE(144657)), Value(0.4)); (num(t229258) - (num(get(c2_93198, NM(181), SITE(144658))) * 0.6)); })))); }); add(t229262, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_93199, NM(428), SITE(144661))) * 0.55)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t229263[] = {Value(1.2), Value(2.4)}; call(G.between3_3466, undefined, t229263, uint32_t(2)); }), Value((0.5 + s2_93209))}; invoke(t229255, NM(795), SITE(144662), t229256, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2341), SITE(144663))) && less(get(t_93197, NM(1755), SITE(144664)), Value(4.0), 3)) && less(u_93205, Value((truthy(({ const bool t229266 = less(get(t_93197, NM(1206), SITE(144667)), Value(0.0), 1); t229266 ? Value(t229266) : ({ const Value t229264 = self; ({ const Value t229265[] = {t_93197}; invoke(t229264, NM(3453), SITE(144668), t229265, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_93198, NM(1947), SITE(144666)), Value(0.0)) ? 1.0 : (equal(get(c2_93198, NM(1947), SITE(144665)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t229267 = true; set(self, NM(2341), Value(t229267), SITE(144669)); t229267; });
(void)({ const Value t229268 = self; ({ const Value t229269[] = {TX(8450), t_93197}; invoke(t229268, NM(2931), SITE(144670), t229269, uint32_t(2)); }); });
}
}
return undefined;
}
// extras 139530
Value w16016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93671 = c[0]; Value v_93672 = c[1]; Value ox_93673 = c[2]; Value y_93674 = c[3]; Value k_93675 = c[4]; 
Value g_93676 = get(self, NM(3158), SITE(146036)); Value p_93677 = get(self, NM(2409), SITE(146037)); Value c2_93678 = get(self, NM(1981), SITE(146038)); Value d_93679 = get(self, NM(861), SITE(146039)); Value t_93680 = get(self, NM(939), SITE(146040)); Value kind3_93681 = get(self, NM(56), SITE(146041));
(void)({ const Value t230920 = ({ const Value t230919 = TX(82); set(x_93671, NM(157), t230919, SITE(146042)); t230919; }); set(x_93671, NM(156), t230920, SITE(146043)); t230920; });
if (truthy(({ const bool t230921 = less(get(self, NM(3428), SITE(146044)), Value(0.02), 1); !t230921 ? Value(t230921) : get(self, NM(851), SITE(146045)); }))) {
(void)({ const Value t230922 = self; ({ const Value t230923[] = {x_93671, ox_93673, y_93674, k_93675}; invoke(t230922, NM(3485), SITE(146046), t230923, uint32_t(4)); }); });
}
if (truthy(({ const bool t230924 = less(get(self, NM(1279), SITE(146047)), Value(0.02), 1); !t230924 ? Value(t230924) : get(self, NM(851), SITE(146048)); }))) {
(void)({ const Value t230925 = self; ({ const Value t230926[] = {x_93671, ox_93673, y_93674, k_93675}; invoke(t230925, NM(670), SITE(146049), t230926, uint32_t(4)); }); });
}
if (truthy(({ const Value t230930 = ({ const Value t230929 = ({ const Value t230928 = ({ const Value t230927 = c2_93678; !truthy(t230927) ? t230927 : Value(less(get(c2_93678, NM(1829), SITE(146050)), Value(45.0), 1)); }); !truthy(t230928) ? t230928 : get(c2_93678, NM(2951), SITE(146051)); }); !truthy(t230929) ? t230929 : d_93679; }); !truthy(t230930) ? t230930 : Value(!equal(kind3_93681, TX(8795))); }))) {
{
Value s2_93684 = get(c2_93678, NM(106), SITE(146052)); Value X_93685 = add(ox_93673, Value(((num(element(d_93679, 1.0)) - 0.02) * num(k_93675)))); double Y_93686 = (num(y_93674) - ((num(get(g_93676, NM(428), SITE(146053))) * 0.8) * num(k_93675))); double r_93687 = (0.3 * num(k_93675));
(void)({ const Value t230931 = get(G.C_30, NM(857), SITE(146054)); set(x_93671, NM(158), t230931, SITE(146055)); t230931; });
(void)({ const double t230932 = 0.7; set(x_93671, NM(45), Value(t230932), SITE(146056)); t230932; });
(void)({ const double t230933 = 0.7; set(x_93671, NM(162), Value(t230933), SITE(146057)); t230933; });
(void)({ const Value t230934 = x_93671; invoke(t230934, NM(159), SITE(146058), nullptr, uint32_t(0)); });
{ double i_93688 = 0.0;
for (; (i_93688 < 6.0); (i_93688 = (i_93688 + 1.0))) {
{
double a2_93689 = ({ double t230936 = (i_93688 * 1.05); (t230936 + (num(element(s2_93684, i_93688)) * 0.4)); }); double q2_93690 = (r_93687 * (0.55 + (0.45 * std::fabs(num(element(s2_93684, Jmod((i_93688 + 2.0), 6.0)))))));
(void)({ const Value t230937 = x_93671; ({ const Value t230938[] = {X_93685, Value(Y_93686)}; invoke(t230937, NM(166), SITE(146059), t230938, uint32_t(2)); }); });
(void)({ const Value t230939 = x_93671; ({ const Value t230940[] = {add(X_93685, Value(((std::cos(a2_93689) * q2_93690) * 0.5))), Value((Y_93686 + ((std::sin(a2_93689) * q2_93690) * 0.32)))}; invoke(t230939, NM(165), SITE(146060), t230940, uint32_t(2)); }); });
(void)({ const Value t230941 = x_93671; ({ const Value t230942[] = {add(X_93685, Value((std::cos((a2_93689 + 0.25)) * q2_93690))), Value((Y_93686 + ((std::sin((a2_93689 + 0.25)) * q2_93690) * 0.55)))}; invoke(t230941, NM(165), SITE(146061), t230942, uint32_t(2)); }); });
}
} }
(void)({ const Value t230943 = x_93671; invoke(t230943, NM(163), SITE(146062), nullptr, uint32_t(0)); });
(void)({ const double t230944 = 1.0; set(x_93671, NM(45), Value(t230944), SITE(146063)); t230944; });
}
}
if (truthy(({ const Value t230946 = ({ const Value t230945 = get(self, NM(82), SITE(146064)); !truthy(t230945) ? t230945 : Value(equal(get(get(self, NM(82), SITE(146065)), NM(1019), SITE(146066)), Value(2.0))); }); !truthy(t230946) ? t230946 : Value(!truthy(get(get(self, NM(82), SITE(146067)), NM(3449), SITE(146068)))); }))) {
{
Value b_93691 = get(self, NM(82), SITE(146069)); Value drop3_93692 = ({ const Value t230947[] = {Value((num(get(b_93691, NM(122), SITE(146070))) / 0.15))}; call(G.clamp18_4203, undefined, t230947, uint32_t(1)); }); double a0_93693 = ({ Value t230948 = get(self, NM(1118), SITE(146071)); (num(t230948) * (equal(get(self, NM(1847), SITE(146072)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_93694 = add(ox_93673, Value(((num(get(self, NM(1118), SITE(146073))) * 0.12) * num(k_93675)))); double y12_93695 = (num(y_93674) - (0.28 * num(k_93675))); Value x2_93696 = add(ox_93673, Value(((a0_93693 - 0.15) * num(k_93675)))); double y2_93697 = (num(y_93674) - (num(({ const Value t230949[] = {Value(0.3), get(b_93691, NM(8), SITE(146074)), drop3_93692}; call(G.mix13_4204, undefined, t230949, uint32_t(3)); })) * num(k_93675)));
(void)({ const Value t230950 = TX(666); set(x_93671, NM(157), t230950, SITE(146075)); t230950; });
for (Walk t230951(listed({listed({TX(13743), Value(0.1)}), listed({TX(13744), Value(0.07)})})); t230951.next();) { const Value t230952 = listOf(t230951.now()); Value col_93698 = element(t230952, 0.0); Value w_93699 = element(t230952, 1.0);
{
(void)({ const Value t230953 = col_93698; set(x_93671, NM(158), t230953, SITE(146076)); t230953; });
(void)({ const double t230955 = ({ double t230954 = (less(w_93699, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t230954, (num(w_93699) * num(k_93675))); }); set(x_93671, NM(162), Value(t230955), SITE(146077)); t230955; });
(void)({ const Value t230956 = x_93671; invoke(t230956, NM(159), SITE(146078), nullptr, uint32_t(0)); });
(void)({ const Value t230957 = x_93671; ({ const Value t230958[] = {x12_93694, Value(y12_93695)}; invoke(t230957, NM(166), SITE(146079), t230958, uint32_t(2)); }); });
(void)({ const Value t230959 = x_93671; ({ const Value t230960[] = {x2_93696, Value(y2_93697)}; invoke(t230959, NM(165), SITE(146080), t230960, uint32_t(2)); }); });
(void)({ const Value t230961 = x_93671; invoke(t230961, NM(163), SITE(146081), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230962 = TX(13745); set(x_93671, NM(158), t230962, SITE(146082)); t230962; });
(void)({ const double t230963 = Jmax(1.0, (0.02 * num(k_93675))); set(x_93671, NM(162), Value(t230963), SITE(146083)); t230963; });
(void)({ const Value t230964 = x_93671; invoke(t230964, NM(159), SITE(146084), nullptr, uint32_t(0)); });
(void)({ const Value t230965 = x_93671; ({ const Value t230966[] = {x12_93694, Value((y12_93695 - (0.015 * num(k_93675))))}; invoke(t230965, NM(166), SITE(146085), t230966, uint32_t(2)); }); });
(void)({ const Value t230967 = x_93671; ({ const Value t230968[] = {x2_93696, Value((y2_93697 - (0.015 * num(k_93675))))}; invoke(t230967, NM(165), SITE(146086), t230968, uint32_t(2)); }); });
(void)({ const Value t230969 = x_93671; invoke(t230969, NM(163), SITE(146087), nullptr, uint32_t(0)); });
(void)({ const Value t230970 = TX(6744); set(x_93671, NM(25), t230970, SITE(146088)); t230970; });
(void)({ const Value t230971 = x_93671; invoke(t230971, NM(159), SITE(146089), nullptr, uint32_t(0)); });
(void)({ const Value t230972 = x_93671; ({ const Value t230973[] = {x2_93696, Value(y2_93697), Value(Jmax(1.6, (0.06 * num(k_93675)))), Value(0.0), Value(G.TAU62_4198)}; invoke(t230972, NM(175), SITE(146090), t230973, uint32_t(5)); }); });
(void)({ const Value t230974 = x_93671; invoke(t230974, NM(161), SITE(146091), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t230980 = ({ const Value t230977 = ({ const bool t230975 = ((less(get(self, NM(422), SITE(146092)), Value(1.0), 1) && !truthy(c2_93678)) && !equal(kind3_93681, TX(8795))); !t230975 ? Value(t230975) : get(self, NM(75), SITE(146093)); }); !truthy(t230977) ? t230977 : Value(less(({ const Value t230976 = get(t_93680, NM(1755), SITE(146094)); truthy(t230976) ? t230976 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t230980) ? t230980 : Value(less(({ Value t230979 = get(self, NM(167), SITE(146095)); add(t230979, Value(std::fabs(num(({ const Value t230978 = get(t_93680, NM(236), SITE(146096)); truthy(t230978) ? t230978 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_93700 = ({ const Value t230981[] = {Value(({ double t230986 = ({ Value t230985 = ({ const Value t230982 = get(t_93680, NM(236), SITE(146097)); truthy(t230982) ? t230982 : Value(0.0); }); (num(t230985) * num(({ const Value t230984 = ({ const Value t230983 = get(get(self, NM(128), SITE(146098)), NM(3473), SITE(146099)); truthy(t230983) ? t230983 : element(G.CG_4275, kind3_93681); }); truthy(t230984) ? t230984 : Value(0.52); }))); }); (t230986 / num(get(self, NM(1118), SITE(146100)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_4203, undefined, t230981, uint32_t(3)); }); double st4_93701 = (truthy(get(get(self, NM(128), SITE(146107)), NM(96), SITE(146108))) ? (1.0 - ({ Value t230987 = get(get(self, NM(128), SITE(146101)), NM(96), SITE(146102)); (num(t230987) / num(get(self, NM(1118), SITE(146103)))); })) : (equal(kind3_93681, TX(8796)) ? 0.64 : (equal(get(self, NM(1847), SITE(146106)), Value(1.0)) ? 0.39 : (truthy(({ const Value t230988 = G.REAR_4216; ({ const Value t230989[] = {get(self, NM(110), SITE(146104))}; invoke(t230988, NM(57), SITE(146105), t230989, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_93702 = ({ const Value t230990[] = {add(Value(st4_93701), move3_93700)}; call(G.clamp18_4203, undefined, t230990, uint32_t(1)); });
(void)({ const double t230991 = 2.0; set(x_93671, NM(162), Value(t230991), SITE(146109)); t230991; });
(void)({ const Value t230992 = TX(666); set(x_93671, NM(157), t230992, SITE(146110)); t230992; });
{ double i_93703 = 0.0;
for (; (i_93703 < 2.0); (i_93703 = (i_93703 + 1.0))) {
{
Value q2_93704 = (truthy(i_93703) ? Value((1.0 - num(R3_93702))) : R3_93702); Value s2_93705 = ({ Value t230994 = get(self, NM(599), SITE(146111)); element(t230994, i_93703); }); Value m3_93706 = add(ox_93673, Value((num((truthy(i_93703) ? get(g_93676, NM(359), SITE(146112)) : get(g_93676, NM(555), SITE(146113)))) * num(k_93675)))); double L3_93707 = ((num(q2_93704) * 0.8) * Jmax(num(k_93675), 11.0));
if (less(q2_93704, Value(0.02), 0)) {
continue;
}
(void)({ const Value t230995 = (equal(s2_93705, Value(2.0)) ? get(G.C_30, NM(1097), SITE(146114)) : (equal(s2_93705, Value(1.0)) ? get(G.C_30, NM(36), SITE(146115)) : TX(13746))); set(x_93671, NM(158), t230995, SITE(146116)); t230995; });
(void)({ const Value t230996 = x_93671; invoke(t230996, NM(159), SITE(146117), nullptr, uint32_t(0)); });
(void)({ const Value t230997 = x_93671; ({ const Value t230998[] = {Value((num(m3_93706) - (L3_93707 * 0.5))), add(y_93674, Value(1.0))}; invoke(t230997, NM(166), SITE(146118), t230998, uint32_t(2)); }); });
(void)({ const Value t230999 = x_93671; ({ const Value t231000[] = {add(m3_93706, Value((L3_93707 * 0.5))), add(y_93674, Value(1.0))}; invoke(t230999, NM(165), SITE(146119), t231000, uint32_t(2)); }); });
(void)({ const Value t231001 = x_93671; invoke(t231001, NM(163), SITE(146120), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231002 = TX(82); set(x_93671, NM(157), t231002, SITE(146121)); t231002; });
}
}
double f3_93682 = ({ Value t231003 = get(self, NM(202), SITE(146122)); Jmax(num(t231003), num(get(self, NM(3431), SITE(146123)))); }); Value n3_93683 = (less(get(t_93680, NM(2050), SITE(146125)), Value(0.05), 1) ? get(t_93680, NM(2050), SITE(146124)) : Value(0.0));
if (truthy(({ const bool t231004 = (f3_93682 > 0.05); t231004 ? Value(t231004) : n3_93683; }))) {
{ double j_93708 = 0.0;
for (; ({ double t231006 = j_93708; less(Value(t231006), lengthOf(get(g_93676, NM(1722), SITE(146126)), SITE(146127)), 0); }); (j_93708 = (j_93708 + 1.0))) {
{
if ((less(lengthOf(get(g_93676, NM(1722), SITE(146128)), SITE(146129)), Value(4.0), 1) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_93709 = ({ Value t231007 = get(g_93676, NM(1722), SITE(146130)); element(t231007, j_93708); }); double L3_93710 = ({ double t231009 = (({ double t231008 = ((f3_93682 * 0.55) + (num(n3_93683) * 0.7)); (t231008 * (0.7 + (0.5 * num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_93675), 12.0)); (t231009 * (less(lengthOf(get(g_93676, NM(1722), SITE(146131)), SITE(146132)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W8_93711 = Jmax(1.2, (0.05 * num(k_93675)));
(void)({ const Value t231010 = x_93671; invoke(t231010, NM(31), SITE(146133), nullptr, uint32_t(0)); });
(void)({ const Value t231011 = self; ({ const Value t231012[] = {get(q2_93709, NM(7), SITE(146134)), get(q2_93709, NM(8), SITE(146135))}; invoke(t231011, NM(929), SITE(146136), t231012, uint32_t(2)); }); });
(void)({ const Value t231013 = x_93671; ({ const Value t231014[] = {add(ox_93673, Value((num(get(self, NM(1818), SITE(146137))) * num(k_93675)))), Value((num(y_93674) - (num(get(self, NM(3405), SITE(146138))) * num(k_93675))))}; invoke(t231013, NM(180), SITE(146139), t231014, uint32_t(2)); }); });
if (equal(kind3_93681, TX(1285))) {
(void)({ const Value t231015 = x_93671; ({ const Value t231016[] = {Value((M_PI / 2.0))}; invoke(t231015, NM(556), SITE(146140), t231016, uint32_t(1)); }); });
}
{ double i_93712 = 0.0;
for (; (i_93712 < 2.0); (i_93712 = (i_93712 + 1.0))) {
{
double l_93713 = (L3_93710 * (truthy(i_93712) ? 0.55 : 1.0));
(void)({ const Value t231018 = (truthy(n3_93683) ? (truthy(i_93712) ? TX(13747) : get(G.C_30, NM(899), SITE(146141))) : (truthy(i_93712) ? TX(1460) : ((f3_93682 > 0.6) ? get(G.C_30, NM(1508), SITE(146142)) : get(G.C_30, NM(36), SITE(146143))))); set(x_93671, NM(158), t231018, SITE(146144)); t231018; });
(void)({ const double t231019 = (truthy(i_93712) ? 1.0 : 1.3); set(x_93671, NM(162), Value(t231019), SITE(146145)); t231019; });
(void)({ const Value t231020 = x_93671; invoke(t231020, NM(159), SITE(146146), nullptr, uint32_t(0)); });
(void)({ const Value t231021 = x_93671; ({ const Value t231022[] = {Value((-1.0)), Value((-W8_93711))}; invoke(t231021, NM(166), SITE(146147), t231022, uint32_t(2)); }); });
(void)({ const Value t231023 = x_93671; ({ const Value t231024[] = {Value(((-l_93713) * 0.55)), Value(((-W8_93711) * 1.8)), Value((-l_93713)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * W8_93711))}; invoke(t231023, NM(212), SITE(146148), t231024, uint32_t(4)); }); });
(void)({ const Value t231025 = x_93671; ({ const Value t231026[] = {Value(((-l_93713) * 0.55)), Value((W8_93711 * 1.8)), Value((-1.0)), Value(W8_93711)}; invoke(t231025, NM(212), SITE(146149), t231026, uint32_t(4)); }); });
(void)({ const Value t231027 = x_93671; invoke(t231027, NM(163), SITE(146150), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231028 = x_93671; invoke(t231028, NM(38), SITE(146151), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(422), SITE(146152)), Value(1.0), 1) && !truthy(c2_93678)) && !truthy(get(self, NM(872), SITE(146153))))) {
(void)({ const Value t231029 = self; ({ const Value t231030[] = {x_93671, ox_93673, y_93674, k_93675}; invoke(t231029, NM(508), SITE(146154), t231030, uint32_t(4)); }); });
}
if (truthy(({ const Value t231031 = get(self, NM(2857), SITE(146155)); !truthy(t231031) ? t231031 : Value(equal(get(self, NM(2290), SITE(146156)), TX(678))); }))) {
(void)({ const Value t231032 = self; ({ const Value t231033[] = {x_93671, ox_93673, y_93674, k_93675}; invoke(t231032, NM(999), SITE(146157), t231033, uint32_t(4)); }); });
}
return undefined;
}
// car 140199
Value w16067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_93997 = c[0]; 
if (truthy(({ const Value t231838 = ({ const Value t231836 = get(self, NM(128), SITE(146792)); !truthy(t231836) ? t231836 : Value(({ Value t231835 = get(c2_93997, NM(49), SITE(146793)); !equal(t231835, ({ 0.0; undefined; })); })); }); !truthy(t231838) ? t231838 : Value(({ Value t231837 = get(get(self, NM(128), SITE(146794)), NM(49), SITE(146795)); equal(t231837, get(c2_93997, NM(49), SITE(146796))); })); }))) {
return undefined;
}
(void)({ const Value t231839 = c2_93997; set(self, NM(128), t231839, SITE(146797)); t231839; });
(void)({ const Value t231841 = ({ const Value t231840[] = {get(c2_93997, NM(1021), SITE(146798))}; call(G.hex11_4286, undefined, t231840, uint32_t(1)); }); set(self, NM(267), t231841, SITE(146799)); t231841; });
return undefined;
}
// function 142062
Value w16239(const Call& c) { (void)c;     Value c2_94924 = c[0]; 
return glue({TX(13830), ({ const Value t234481 = c2_94924; ({ const Value t234482[] = {Value(0.0)}; invoke(t234481, NM(150), SITE(149364), t234482, uint32_t(1)); }); }), TX(1387)});
}
// function 142194
Value w16256(const Call& c) { (void)c;   Box* id_94938 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_94943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_94942 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_94955 = c.fn->held_()[3];  Value e_94977 = c[0]; 
if (({ Value t234601 = get(e_94977, NM(2359), SITE(149504)); !equal(t234601, id_94938->v); })) {
return undefined;
}
if ((({ Value t234602 = get(e_94977, NM(2448), SITE(149505)); (num(t234602) - num(last4_94943->v)); }) > 90.0)) {
(void)(vx_94942->v = Value(0.0));
}
(void)({ const Value t234603[] = {Value(true)}; call(end_94955, undefined, t234603, uint32_t(1)); });
return undefined;
}
// function 142214
Value w16263(const Call& c) { Globals& G = *now_; (void)c;   const Value i_94979 = c.fn->held_()[0];  Value b2_94996 = c[0]; 
return ({ Value t234761 = get(b2_94996, NM(3545), SITE(149672)); double t234762 = num(get(get(b2_94996, NM(2363), SITE(149673)), NM(110), SITE(149674))); f4757(t234761, Value(t234762), made(SHAPE(686), {Value(17.0), (equal(Value(num(get(get(b2_94996, NM(2363), SITE(149676)), NM(110), SITE(149677)))), i_94979) ? get(G.C_30, NM(37), SITE(149675)) : TX(13805))})); });
}
// bears2 142420
Value w16292(const Call& c) { Globals& G = *now_; (void)c;     Value i_95073 = c[0]; 
Value r_95074 = ({ const Value t234996 = element(G.REAR2_4352, i_95073); !t234996.none() ? t234996 : Value(0.56); }); Value l_95075 = ({ const Value t234997 = element(G.LIFT2_4353, i_95073); !t234997.none() ? t234997 : Value(0.2); });
return Value((less(r_95074, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_95074, Value((num(l_95075) * 0.15)))))));
}
// at10 142461
Value w16295(const Call& c) { (void)c;     Value g_95082 = c[0]; Value d_95083 = c[1]; 
Value k_95084 = ({ const Value t235011 = g_95082; ({ const Value t235012[] = {Value(function(w16296, "", 1, {d_95083}, 2))}; invoke(t235011, NM(500), SITE(149945), t235012, uint32_t(1)); }); });
return (less(k_95084, Value(1.0), 0) ? null : Value((num(k_95084) - ({ double t235014 = (num(element(g_95082, k_95084)) - num(d_95083)); (t235014 / Jmax(0.000001, ({ Value t235013 = element(g_95082, k_95084); (num(t235013) - num(element(g_95082, (num(k_95084) - 1.0)))); }))); }))));
}
// week 143672
Value w16413(const Call& c) { (void)c;     Value e_95449 = c[0]; 
return Value(((less(get(e_95449, NM(1900), SITE(151439)), Value(0.0), 1) && less(get(e_95449, NM(1900), SITE(151440)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 143894
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value e_95657 = c[0]; 
return Value(({ Value t238000 = ({ const Value t237998[] = {e_95657}; call(G.eve5_4404, undefined, t237998, uint32_t(1)); }); (num(t238000) * num(({ const Value t237999[] = {e_95657}; call(G.dry5_4402, undefined, t237999, uint32_t(1)); }))); }));
}
// function 143980
Value w16648(const Call& c) { (void)c;     Value e_95694 = c[0]; 
return Value(({ double t238122 = ({ Value t238119 = ({ const Value t238116 = e_95694; ({ const Value t238117[] = {TX(14000), TX(14004)}; invoke(t238116, NM(53), SITE(152170), t238117, uint32_t(2)); }); }); (num(t238119) * num(({ double t238118 = (num(get(e_95694, NM(326), SITE(152171))) * 1.6); add(Value(t238118), get(e_95694, NM(3664), SITE(152172))); }))); }); (t238122 * num(({ const Value t238120 = e_95694; ({ const Value t238121[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t238120, NM(395), SITE(152173), t238121, uint32_t(3)); }); }))); }));
}
// function 144078
Value w16740(const Call& c) { (void)c;     Value e_95786 = c[0]; 
return Value((({ double t238756 = ({ Value t238754 = ({ const Value t238752 = e_95786; ({ const Value t238753[] = {TX(52)}; invoke(t238752, NM(53), SITE(152524), t238753, uint32_t(1)); }); }); (num(t238754) * double(!equal(get(e_95786, NM(376), SITE(152525)), TX(14040)))); }); (t238756 * num(({ Value t238755 = get(e_95786, NM(263), SITE(152526)); add(t238755, get(e_95786, NM(3664), SITE(152527))); }))); }) * 0.8));
}
// cast 144321
Value w16805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95903 = c[0]; 
Value e_95904 = get(self, NM(216), SITE(153001)); Value t_95905 = get(self, NM(122), SITE(153002)); Value far7_95906 = Value(function(w16806, "far7", 1, {self}, 2));
(void)({ const Value t239412 = ({ const Value t239410 = get(self, NM(790), SITE(153003)); ({ const Value t239411[] = {Value(function(w16807, "", 1, {far7_95906, t_95905, self}, 2))}; invoke(t239410, NM(52), SITE(153004), t239411, uint32_t(1)); }); }); set(self, NM(790), t239412, SITE(153005)); t239412; });
double rich_95907 = (less(get(e_95904, NM(103), SITE(153009)), Value(0.25), 1) ? 2.0 : (less(get(e_95904, NM(326), SITE(153008)), Value(0.5), 1) ? 3.0 : ((less(get(e_95904, NM(3663), SITE(153006)), Value(0.5), 1) || less(get(e_95904, NM(3664), SITE(153007)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_95908 = Jround(({ double t239421 = ({ double t239420 = (rich_95907 * (truthy(({ const Value t239418 = ({ const Value t239417 = ({ const Value t239416 = ({ const Value t239415 = ({ const Value t239413 = e_95904; ({ const Value t239414[] = {Value(70.0), Value(200.0)}; invoke(t239413, NM(395), SITE(153010), t239414, uint32_t(2)); }); }); truthy(t239415) ? t239415 : Value(equal(get(e_95904, NM(78), SITE(153011)), TX(53))); }); truthy(t239416) ? t239416 : Value(equal(get(e_95904, NM(78), SITE(153012)), TX(2403))); }); truthy(t239417) ? t239417 : Value(equal(get(e_95904, NM(78), SITE(153013)), TX(653))); }); truthy(t239418) ? t239418 : Value(equal(get(e_95904, NM(78), SITE(153014)), TX(33))); })) ? 1.25 : 0.9)); (t239420 * (truthy(({ const Value t239419 = get(e_95904, NM(3092), SITE(153015)); !truthy(t239419) ? t239419 : Value(less(get(e_95904, NM(104), SITE(153016)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t239421 * (1.0 - (0.65 * num(get(e_95904, NM(540), SITE(153017)))))); }));
(void)({ const double t239422 = want_95908; set(self, NM(2313), Value(t239422), SITE(153018)); t239422; });
if (((less(lengthOf(get(self, NM(790), SITE(153019)), SITE(153020)), Value(want_95908), 3) || less(t_95905, get(self, NM(494), SITE(153021)), 0)) || less(kmh_95903, Value(62.0), 1))) {
return undefined;
}
Value W8_95909 = Value(array());
Value sum5_95910 = Value(0.0);
Value busy3_95911 = ({ const bool t239425 = less(t_95905, get(self, NM(3672), SITE(153022)), 0); t239425 ? Value(t239425) : ({ const Value t239423 = get(self, NM(790), SITE(153023)); ({ const Value t239424[] = {Value(function(w16808, "", 1, {}, 2))}; invoke(t239423, NM(55), SITE(153024), t239424, uint32_t(1)); }); }); });
for (Keys t239426(G.VOX_4414); t239426.next();) { Value v_95916 = t239426.now();
{
Value V3_95917 = element(G.VOX_4414, v_95916);
if (truthy(({ const Value t239428 = get(element(V3_95917, 7.0), NM(3685), SITE(153025)); truthy(t239428) ? t239428 : ({ const Value t239427 = get(element(V3_95917, 7.0), NM(1914), SITE(153026)); !truthy(t239427) ? t239427 : busy3_95911; }); }))) {
continue;
}
Value n3_95918 = lengthOf(({ const Value t239429 = get(self, NM(790), SITE(153027)); ({ const Value t239430[] = {Value(function(w16809, "", 1, {v_95916}, 2))}; invoke(t239429, NM(52), SITE(153028), t239430, uint32_t(1)); }); }), SITE(153029));
if (less(n3_95918, ({ const Value t239431 = get(element(V3_95917, 7.0), NM(3), SITE(153030)); !t239431.none() ? t239431 : Value(2.0); }), 3)) {
continue;
}
Value w_95919 = ({ const Value t239432 = self; ({ const Value t239433[] = {v_95916}; invoke(t239432, NM(1888), SITE(153031), t239433, uint32_t(1)); }); });
if (!truthy(w_95919)) {
continue;
}
double ago_95920 = (num(t_95905) - num(({ const Value t239436 = ({ const Value t239434 = get(self, NM(12), SITE(153032)); ({ const Value t239435[] = {v_95916}; invoke(t239434, NM(176), SITE(153033), t239435, uint32_t(1)); }); }); !t239436.none() ? t239436 : Value((-1000000000.0)); })));
if (truthy(({ const Value t239439 = ({ const Value t239437 = get(element(V3_95917, 7.0), NM(1430), SITE(153034)); !truthy(t239437) ? t239437 : Value(less(Value(ago_95920), get(element(V3_95917, 7.0), NM(1430), SITE(153035)), 0)); }); truthy(t239439) ? t239439 : ({ const Value t239438 = get(element(V3_95917, 7.0), NM(1430), SITE(153036)); !truthy(t239438) ? t239438 : Value(less(t_95905, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_95919 = Value(({ Value t239441 = w_95919; (num(t239441) * (0.06 + (0.94 * num(({ const Value t239440[] = {Value((ago_95920 / 260.0))}; call(G.lim4_4407, undefined, t239440, uint32_t(1)); }))))); })));
(void)(w_95919 = Value(({ Value t239442 = w_95919; (num(t239442) * (truthy(n3_95918) ? (truthy(get(element(V3_95917, 7.0), NM(3688), SITE(153037))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t239443 = W8_95909; ({ const Value t239444[] = {listed({v_95916, w_95919})}; invoke(t239443, NM(2), SITE(153038), t239444, uint32_t(1)); }); });
(void)(sum5_95910 = ({ Value t239445 = sum5_95910; add(t239445, w_95919); }));
}
}
(void)({ const Value t239447 = add(t_95905, Value((less(lengthOf(get(self, NM(790), SITE(153040)), SITE(153041)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t239446 = self; invoke(t239446, NM(1269), SITE(153039), nullptr, uint32_t(0)); }))))))); set(self, NM(494), t239447, SITE(153042)); t239447; });
if (less(sum5_95910, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t239450 = ({ Value t239449 = ({ const Value t239448 = self; invoke(t239448, NM(1269), SITE(153043), nullptr, uint32_t(0)); }); less(t239449, Value((num(sum5_95910) * 1.6)), 1); }); !t239450 ? Value(t239450) : lengthOf(get(self, NM(790), SITE(153044)), SITE(153045)); }))) {
return undefined;
}
double q2_95912 = ({ Value t239452 = ({ const Value t239451 = self; invoke(t239451, NM(1269), SITE(153046), nullptr, uint32_t(0)); }); (num(t239452) * num(sum5_95910)); });
for (Walk t239453(W8_95909); t239453.next();) { const Value t239454 = listOf(t239453.now()); Value v_95922 = element(t239454, 0.0); Value w_95923 = element(t239454, 1.0);
if (((q2_95912 = (q2_95912 - num(w_95923))) <= 0.0)) {
{
(void)({ const Value t239455 = self; ({ const Value t239456[] = {v_95922}; invoke(t239455, NM(17), SITE(153047), t239456, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 146358
Value w17062(const Call& c) { (void)c;   const Value ago_96870 = c.fn->held_()[0]; const Value old3_96871 = c.fn->held_()[1]; const Value past_96868 = c.fn->held_()[2]; const double rare4_96869 = num(c.fn->held_()[3]);  Value c2_96891 = c[0]; 
return Value(less(Value(f17060(c2_96891, past_96868, rare4_96869)), old3_96871, 3));
}
// function 146486
Value w17105(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_96991 = c[0]; 
return Value(({ Value t243061 = get(c3_96991, NM(1041), SITE(156350)); less(t243061, add(({ Value t243060 = G.LIMIT_4453; element(t243060, get(get(self, NM(179), SITE(156351)), NM(1041), SITE(156352))); }), Value(0.001)), 2); }));
}
// wide_ 150024
Value f17434(Value q2_98739, Value x_98639) { 
return ({ double t248321 = (truthy(element(q2_98739, 3.0)) ? 16.0 : 0.0); add(Value(t248321), get(({ const Value t248319 = x_98639; ({ const Value t248320[] = {element(q2_98739, 1.0)}; invoke(t248319, NM(26), SITE(161602), t248320, uint32_t(1)); }); }), NM(27), SITE(161603))); });
}
// function 150100
Value w17451(const Call& c) { (void)c;   const Value x_98639 = c.fn->held_()[0];  Value s2_98786 = c[0]; Value q3_98787 = c[1]; 
return add(add(s2_98786, f17447(q3_98787, x_98639)), Value(7.0));
}
// go4 150347
Value w17476(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* go4_98851 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_98854 = c[0]; 
if (truthy(get(self, NM(479), SITE(161787)))) {
return undefined;
}
double dt_98855 = (truthy(get(self, NM(1271), SITE(161789))) ? Jmin(0.1, ((num(now4_98854) - num(get(self, NM(1271), SITE(161788)))) / 1000.0)) : 0.0);
(void)({ const Value t248570 = now4_98854; set(self, NM(1271), t248570, SITE(161790)); t248570; });
if (!truthy(({ const Value t248571 = self; invoke(t248571, NM(523), SITE(161791), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248572 = self; const Value t248574 = get(t248572, NM(122), SITE(161792)); const Value t248575 = add(t248574, Value(dt_98855)); set(t248572, NM(122), t248575, SITE(161793)); t248575; });
}
(void)({ const Value t248576 = self; ({ const Value t248577[] = {(truthy(({ const Value t248578 = self; invoke(t248578, NM(523), SITE(161795), nullptr, uint32_t(0)); })) ? Value(1.7) : get(self, NM(122), SITE(161794)))}; invoke(t248576, NM(307), SITE(161796), t248577, uint32_t(1)); }); });
(void)({ const Value t248579[] = {go4_98851->v}; call(global(NM(2413), SITE(161797)), undefined, t248579, uint32_t(1)); });
return undefined;
}
// ask 151626
Value w17591(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(120), TX(14529), TX(14530)}), listed({TX(14531), TX(14532), TX(14533)})})});
}
// act 151655
Value w17601(const Call& c) { (void)c;     Value x_99097 = c[0]; Value k_99098 = c[1]; 
(void)({ const double t249214 = 1.0; set(get(x_99097, NM(181), SITE(162340)), NM(1992), Value(t249214), SITE(162341)); t249214; });
if (equal(k_99098, TX(7985))) {
(void)({ const double t249215 = 1.0; set(get(x_99097, NM(181), SITE(162342)), NM(539), Value(t249215), SITE(162343)); t249215; });
}
return undefined;
}
// then 152107
Value w17730(const Call& c) { (void)c;     Value x_99216 = c[0]; Value k_99217 = c[1]; 
return ({ Arr* t249305 = array(2); spread(t249305, (equal(k_99217, TX(2201)) ? listed({listed({TX(2), TX(15105), TX(15106)})}) : listed({listed({TX(2), TX(15088)}), listed({TX(2453), TX(15107), TX(15108)})}))); t249305->push(listed({TX(2), TX(15109)})); Value{t249305}; });
}
// log 152239
Value w17769(const Call& c) { (void)c;     Value x_99269 = c[0]; Value k_99270 = c[1]; 
return (equal(k_99270, TX(2957)) ? TX(15278) : (equal(k_99270, TX(2482)) ? TX(15279) : TX(15280)));
}
// function 152323
Value w17795(const Call& c) { (void)c;     Value x_99281 = c[0]; 
return Value(equal(get(get(x_99281, NM(181), SITE(162610)), NM(1981), SITE(162611)), TX(2959)));
}
// ok 153531
Value w18041(const Call& c) { (void)c;      
return Value(true);
}
// title 153534
Value w18054(const Call& c) { (void)c;      
return TX(15412);
}
// tyres 153916
Value w18128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99820 = c[0]; Value id_99821 = c[1]; Value kind3_99822 = c[2]; 
(void)({ const Value t250516[] = {s2_99820}; call(G.free2_4787, undefined, t250516, uint32_t(1)); });
Value c2_99823 = ({ const Value t250517[] = {s2_99820, id_99821}; call(G.own7_4714, undefined, t250517, uint32_t(2)); }); Value t_99824 = element(G.TYRES2_4629, kind3_99822); Value p_99825 = ({ const Value t250518[] = {get(c2_99823, NM(110), SITE(163482)), kind3_99822, get(get(c2_99823, NM(531), SITE(163483)), NM(299), SITE(163484))}; call(G.tyrePrice_4792, undefined, t250518, uint32_t(3)); });
(void)({ const Value t250519[] = {({ const Value t250523 = c2_99823; !truthy(t250523) ? t250523 : ({ const Value t250521 = ({ const Value t250520[] = {get(c2_99823, NM(110), SITE(163485))}; call(G.kindsFor_4631, undefined, t250520, uint32_t(1)); }); ({ const Value t250522[] = {kind3_99822}; invoke(t250521, NM(277), SITE(163486), t250522, uint32_t(1)); }); }); }), TX(15492)}; call(G.need2_4786, undefined, t250519, uint32_t(2)); });
(void)({ const Value t250524[] = {s2_99820, p_99825}; call(G.cash_4789, undefined, t250524, uint32_t(2)); });
(void)f4979(s2_99820, Value((-num(p_99825))), TX(3094));
if (less(get(get(c2_99823, NM(1695), SITE(163487)), NM(12), SITE(163488)), Value(12.0), 1)) {
(void)({ const Value t250528 = ({ const Value t250526 = ({ Arr* t250525 = array(2); spread(t250525, get(c2_99823, NM(870), SITE(163489))); t250525->push(get(c2_99823, NM(1695), SITE(163490))); Value{t250525}; }); ({ const Value t250527[] = {Value((-2.0))}; invoke(t250526, NM(211), SITE(163491), t250527, uint32_t(1)); }); }); set(c2_99823, NM(870), t250528, SITE(163492)); t250528; });
}
(void)({ const Value t250529 = made(SHAPE(753), {kind3_99822, Value(100.0)}); set(c2_99823, NM(1695), t250529, SITE(163493)); t250529; });
return undefined;
}
// function 154172
Value w18158(const Call& c) { (void)c;   const Value c2_99913 = c.fn->held_()[0];  Value g_99917 = c[0]; 
return Value(({ Value t251075 = get(g_99917, NM(930), SITE(163873)); !equal(t251075, get(c2_99913, NM(49), SITE(163874))); }));
}
// function 155514
Value w18245(const Call& c) { (void)c;     Value c2_100113 = c[0]; 
return get(c2_100113, NM(110), SITE(164255));
}
// function 155614
Value w18276(const Call& c) { (void)c;   const Value s2_100157 = c.fn->held_()[0]; const Value x_100175 = c.fn->held_()[1];  Value r_100176 = c[0]; 
return f5084(s2_100157, get(x_100175, NM(135), SITE(164522)), r_100176);
}
// season 155697
Value w18318(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100270 = c[0]; 
Value o_100271 = get(s2_100270, NM(479), SITE(165021)); Value k_100272 = ({ const Value t252227 = ({ const Value t252225 = ({ const Value t252223 = global(NM(50), SITE(165022)); ({ const Value t252224[] = {get(o_100271, NM(1948), SITE(165023))}; invoke(t252223, NM(51), SITE(165024), t252224, uint32_t(1)); }); }); ({ const Value t252226[] = {Value(function(w18319, "", 1, {}, 2))}; invoke(t252225, NM(52), SITE(165025), t252226, uint32_t(1)); }); }); ({ const Value t252228[] = {Value(function(w18320, "", 2, {}, 2))}; invoke(t252227, NM(67), SITE(165026), t252228, uint32_t(1)); }); }); Value c2_100273 = element(get(s2_100270, NM(1391), SITE(165027)), 0.0);
return made(SHAPE(2522), {TX(14222), (truthy(lengthOf(get(o_100271, NM(1938), SITE(165028)), SITE(165029))) ? TX(15926) : TX(2)), (truthy(get(o_100271, NM(2154), SITE(165031))) ? TX(15927) : glue({TX(15928), get(o_100271, NM(395), SITE(165030))})), ({ Value t252233 = (truthy(get(o_100271, NM(2154), SITE(165032))) ? TX(15929) : TX(2)); add(t252233, ({ const Value t252231 = ({ const Value t252229 = get(o_100271, NM(246), SITE(165033)); ({ const Value t252230[] = {Value(function(w18321, "", 1, {o_100271}, 2))}; invoke(t252229, NM(52), SITE(165034), t252230, uint32_t(1)); }); }); ({ const Value t252232[] = {TX(197)}; invoke(t252231, NM(17), SITE(165035), t252232, uint32_t(1)); }); })); }), ({ Arr* t252234 = array(2); spread(t252234, ({ const Value t252235 = k_100272; ({ const Value t252236[] = {Value(function(w18322, "", 1, {}, 2))}; invoke(t252235, NM(16), SITE(165036), t252236, uint32_t(1)); }); })); t252234->push(listed({TX(15930), ({ const Value t252237[] = {({ const Value t252238[] = {({ const Value t252239 = k_100272; ({ const Value t252240[] = {Value(function(w18323, "", 1, {}, 2))}; invoke(t252239, NM(16), SITE(165037), t252240, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t252238, uint32_t(1)); })}; call(G.money_4599, undefined, t252237, uint32_t(1)); })})); Value{t252234}; }), listed({made(SHAPE(708), {TX(15931), TX(15932), listed({({ const Value t252241[] = {TX(15933), listed({TX(4062), TX(625)}), made(SHAPE(2523), {Value(G.WINTERPAY_4660), Value(true)})}; call(G.ch_4856, undefined, t252241, uint32_t(3)); }), ({ const Value t252242[] = {TX(15934), listed({TX(4062), TX(15935)}), made(SHAPE(713), {(truthy(({ const Value t252248 = get(s2_100270, NM(1391), SITE(165041)); ({ const Value t252249[] = {Value(function(w18324, "", 1, {}, 2))}; invoke(t252248, NM(55), SITE(165042), t252249, uint32_t(1)); }); })) ? ({ const Value t252243[] = {element(({ const Value t252246 = ({ const Value t252244 = get(s2_100270, NM(1391), SITE(165038)); ({ const Value t252245[] = {Value(function(w18325, "", 1, {}, 2))}; invoke(t252244, NM(52), SITE(165039), t252245, uint32_t(1)); }); }); ({ const Value t252247[] = {Value(function(w18326, "", 2, {}, 2))}; invoke(t252246, NM(67), SITE(165040), t252247, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4836, undefined, t252243, uint32_t(1)); }) : Value(0.0)), TX(15936), (truthy(({ const Value t252250 = get(s2_100270, NM(1391), SITE(165043)); ({ const Value t252251[] = {Value(function(w18327, "", 1, {}, 2))}; invoke(t252250, NM(55), SITE(165044), t252251, uint32_t(1)); }); })) ? TX(2) : TX(3610))})}; call(G.ch_4856, undefined, t252242, uint32_t(3)); }), ({ const Value t252252[] = {TX(15937), listed({TX(4062), TX(164)}), made(SHAPE(713), {Value(G.SOUTH3_4661), glue({TX(15938), Value(Jround((num(get(({ const Value t252253[] = {s2_100270}; call(G.southern_4837, undefined, t252253, uint32_t(1)); }), NM(221), SITE(165045))) * 100.0))), TX(15939), ({ const Value t252254[] = {get(({ const Value t252255[] = {s2_100270}; call(G.southern_4837, undefined, t252255, uint32_t(1)); }), NM(863), SITE(165046))}; call(G.money_4599, undefined, t252254, uint32_t(1)); }), TX(15940)}), (truthy(({ const Value t252256 = get(s2_100270, NM(1391), SITE(165047)); ({ const Value t252257[] = {Value(function(w18328, "", 1, {}, 2))}; invoke(t252256, NM(55), SITE(165048), t252257, uint32_t(1)); }); })) ? TX(2) : TX(3613))})}; call(G.ch_4856, undefined, t252252, uint32_t(3)); })})})})});
}
// lose 155831
Value w18408(const Call& c) { (void)c;     Value s2_100429 = c[0]; Value n3_100430 = c[1]; 
(void)({ Value t252933 = get(s2_100429, NM(1983), SITE(165752)); ({ const Value t252932 = ({ const Value t252930 = ({ const Value t252929 = get(get(s2_100429, NM(1983), SITE(165749)), NM(1361), SITE(165750)); truthy(t252929) ? t252929 : Value(array()); }); ({ const Value t252931[] = {Value(function(w18409, "", 1, {n3_100430}, 2))}; invoke(t252930, NM(52), SITE(165751), t252931, uint32_t(1)); }); }); set(t252933, NM(1361), t252932, SITE(165753)); t252932; }); });
return undefined;
}
// short 155834
Value w18417(const Call& c) { Globals& G = *now_; (void)c;     Value i_100442 = c[0]; 
return ({ const Value t252948[] = {i_100442}; call(G.shortK_4702, undefined, t252948, uint32_t(1)); });
}
// h2 155841
Value w18421(const Call& c) { (void)c;     Value s2_100446 = c[0]; 
return ({ const Value t252954 = Value(toStr(({ const Value t252953 = s2_100446; !t252953.none() ? t252953 : TX(2); }))); ({ const Value t252955[] = {regex(TX(13829), "g"), Value(function(w18422, "", 1, {}, 2))}; invoke(t252954, NM(1536), SITE(165764), t252955, uint32_t(2)); }); });
}
// far 155998
Value w18445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100515 = c[0]; 
return Value((Jmax(0.0, ({ Value t253201 = get(({ const Value t253200 = get(self, NM(3526), SITE(166061)); invoke(t253200, NM(3519), SITE(166062), nullptr, uint32_t(0)); }), NM(2573), SITE(166063)); (num(t253201) - num(get(r_100515, NM(100), SITE(166064)))); })) / 1000.0));
}
// key 157434
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4991;
}
// parked 158042
Value w18684(const Call& c) { (void)c;     Value p_101067 = c[0]; Value V3_101068 = c[1]; Value P14_101069 = c[2]; 
return ({ const Value t254629 = p_101067; ({ const Value t254630[] = {({ const Value t254631 = V3_101068; ({ const Value t254632[] = {get(P14_101069, NM(128), SITE(167458))}; invoke(t254631, NM(83), SITE(167459), t254632, uint32_t(1)); }); }), Value(({ Value t254633 = get(V3_101068, NM(8), SITE(167460)); (num(t254633) - (0.32 * num(get(V3_101068, NM(135), SITE(167461))))); })), Value(function(w18685, "", 1, {P14_101069}, 2))}; invoke(t254629, NM(53), SITE(167462), t254630, uint32_t(3)); }); });
}
// function 158188
Value w18703(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101127 = c.fn->held_()[0];  Value p_101128 = c[0]; 
Value d_101129 = ({ const Value t254791[] = {Value(({ double t254793 = num(({ const Value t254792 = get(get(c2_101127, NM(77), SITE(167564)), NM(2224), SITE(167565)); truthy(t254792) ? t254792 : construct(global(NM(511), SITE(167566)), nullptr, uint32_t(0)); })); (t254793 + (truthy(get(get(c2_101127, NM(77), SITE(167567)), NM(300), SITE(167568))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(511), SITE(167569)), t254791, uint32_t(1)); }); double a2_101130 = (std::sin((num(get(c2_101127, NM(122), SITE(167570))) * M_PI)) * 0.16); Value m3_101131 = ({ Value t254796 = ({ const Value t254794 = d_101129; invoke(t254794, NM(1268), SITE(167571), nullptr, uint32_t(0)); }); add(t254796, Value((num(({ const Value t254795 = d_101129; invoke(t254795, NM(3769), SITE(167572), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t254797 = p_101128; ({ const Value t254798[] = {Value(0.21), Value(0.36), Value(function(w18705, "", 1, {}, 2)), Value(a2_101130)}; invoke(t254797, NM(431), SITE(167573), t254798, uint32_t(4)); }); });
{ double n3_101137 = 0.0;
for (; (n3_101137 < 12.0); (n3_101137 = (n3_101137 + 1.0))) {
(void)({ const Value t254800 = p_101128; ({ const Value t254801[] = {listed({listed({Value((0.21 + (std::sin((({ double t254802 = n3_101137; (t254802 * num(G.TAU71_4940)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t254803 = n3_101137; (t254803 * num(G.TAU71_4940)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t254804 = n3_101137; (t254804 * num(G.TAU71_4940)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t254805 = n3_101137; (t254805 * num(G.TAU71_4940)); }) / 12.0)) * 0.146)))})}), G.INK10_4944, Value((truthy(Jmod(n3_101137, 3.0)) ? 0.006 : 0.012))}; invoke(t254800, NM(183), SITE(167574), t254801, uint32_t(3)); }); });
} }
(void)f18704((({ double t254807 = Jmod(num(({ const Value t254806 = d_101129; invoke(t254806, NM(1267), SITE(167575), nullptr, uint32_t(0)); })), 12.0); (t254807 + (num(m3_101131) / 60.0)); }) / 12.0), 0.085, 0.014, p_101128);
(void)f18704((num(m3_101131) / 60.0), 0.13, 0.009, p_101128);
(void)({ const Value t254808 = p_101128; ({ const Value t254809[] = {Value(0.21), Value(0.51), Value(0.01), G.INK10_4944, Value(0.0)}; invoke(t254808, NM(112), SITE(167576), t254809, uint32_t(5)); }); });
(void)({ const Value t254810 = p_101128; ({ const Value t254811[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3998), TX(3999), Value(0.004)}; invoke(t254810, NM(126), SITE(167577), t254811, uint32_t(7)); }); });
(void)({ const Value t254812 = p_101128; ({ const Value t254813[] = {(truthy(get(get(c2_101127, NM(77), SITE(167578)), NM(300), SITE(167579))) ? TX(16340) : TX(16341)), Value(0.21), Value((-0.057)), Value(0.028), TX(4000)}; invoke(t254812, NM(122), SITE(167580), t254813, uint32_t(5)); }); });
return undefined;
}
// function 158290
Value w18735(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101201 = c.fn->held_()[0]; const Value t_101203 = c.fn->held_()[1]; const Value pull2_101204 = c.fn->held_()[2]; const Value side7_101205 = c.fn->held_()[3];  Value p2_101207 = c[0]; 
(void)({ const Value t254971 = p2_101207; ({ const Value t254972[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3843)}; invoke(t254971, NM(112), SITE(167729), t254972, uint32_t(4)); }); });
(void)({ const Value t254973 = p2_101207; ({ const Value t254974[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3980)}; invoke(t254973, NM(112), SITE(167730), t254974, uint32_t(4)); }); });
double L3_101208 = (G.BEAM2_4954 - num(hook_101201));
(void)({ const Value t254975[] = {p2_101207, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_101208 - 0.06))))})}; call(G.chain_1520, undefined, t254975, uint32_t(3)); });
(void)({ const Value t254976 = p2_101207; ({ const Value t254977[] = {Value(0.0), Value((-L3_101208)), Value(0.035), Value((-2.4)), Value(1.6), TX(6981), Value(0.018)}; invoke(t254976, NM(175), SITE(167731), t254977, uint32_t(7)); }); });
double H6_101209 = (G.BEAM2_4954 - 1.02); double j_101210 = Jmod(((num(t_101203) * 1.2) * num(pull2_101204)), 0.09);
for (Walk t254978((truthy(pull2_101204) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t254978.next();) { Value q2_101211 = t254978.now();
{ double n3_101212 = 0.0;
for (; (n3_101212 < std::floor(((H6_101209 - 0.25) / 0.045))); (n3_101212 = (n3_101212 + 1.0))) {
(void)({ const Value t254980 = p2_101207; ({ const Value t254981[] = {Value((num(side7_101205) * num(q2_101211))), Value(({ double t254982 = ((-0.24) - (n3_101212 * 0.045)); (t254982 - Jmod((less(q2_101211, Value(0.1), 1) ? j_101210 : (0.045 - j_101210)), 0.045)); })), Value(0.011), Value(0.0), TX(7077), Value(0.005)}; invoke(t254980, NM(112), SITE(167732), t254981, uint32_t(6)); }); });
} }
}
(void)({ const Value t254983 = p2_101207; ({ const Value t254984[] = {Value((num(side7_101205) * 0.1)), Value(((-H6_101209) + 0.01)), Value(0.03), Value(M_PI), G.TAU71_4940, TX(7077), Value(0.008)}; invoke(t254983, NM(175), SITE(167733), t254984, uint32_t(7)); }); });
return undefined;
}
// state 158656
Value w18831(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5068;
}
// function 160153
Value w19020(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160483
Value w19070(const Call& c) { (void)c;   const Value u_101933 = c.fn->held_()[0];  Value p_101934 = c[0]; 
return ({ const Value t257091 = p_101934; ({ const Value t257092[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16603), Value((0.5 * std::sin((num(u_101933) * M_PI)))), TX(21)}), Value(0.0)}; invoke(t257091, NM(112), SITE(169244), t257092, uint32_t(5)); }); });
}
// function 161868
Value w19180(const Call& c) { Globals& G = *now_; (void)c;     Value t_102274 = c[0]; 
return Value((num(t_102274) - G.HALF8_5156));
}
// function 162215
Value w19205(const Call& c) { (void)c;   const Value t_102314 = c.fn->held_()[0]; const Value a2_102308 = c.fn->held_()[1]; const Value x_102316 = c.fn->held_()[2]; const bool run9_102317 = truthy(c.fn->held_()[3]);  Value p_102318 = c[0]; 
if (less(t_102314, Value(6.9), 0)) {
(void)({ const Value t257802 = p_102318; ({ const Value t257803[] = {add(a2_102308, Value(0.09)), Value(0.0), Value(function(w19206, "", 1, {}, 2))}; invoke(t257802, NM(431), SITE(169668), t257803, uint32_t(3)); }); });
}
if (less(t_102314, Value(12.0), 0)) {
(void)({ const Value t257804 = p_102318; ({ const Value t257805[] = {x_102316, Value(0.0), Value(function(w19207, "", 1, {t_102314, Value(run9_102317)}, 2)), Value(0.0), Value((less(t_102314, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t257804, NM(431), SITE(169669), t257805, uint32_t(6)); }); });
}
return undefined;
}
// function 162353
Value w19252(const Call& c) { (void)c;   const Value t_102438 = c.fn->held_()[0]; const Value t0_102436 = c.fn->held_()[1]; const double x_102434 = num(c.fn->held_()[2]);  Value p_102439 = c[0]; 
double u_102440 = std::fabs(std::sin(((num(t_102438) - num(t0_102436)) * 3.4)));
(void)({ const Value t258100 = p_102439; ({ const Value t258101[] = {listed({listed({Value((x_102434 + 0.14)), Value(1.9)}), listed({Value((x_102434 + 0.22)), Value((2.55 + (0.12 * u_102440)))})}), TX(2628), Value(0.028)}; invoke(t258100, NM(255), SITE(169918), t258101, uint32_t(3)); }); });
(void)({ const Value t258102 = p_102439; ({ const Value t258103[] = {listed({listed({Value((x_102434 + 0.14)), Value((2.55 + (0.12 * u_102440)))}), listed({Value((x_102434 + 0.32)), Value((2.55 + (0.12 * u_102440)))}), listed({Value((x_102434 + 0.3)), Value((2.72 + (0.12 * u_102440)))}), listed({Value((x_102434 + 0.16)), Value((2.72 + (0.12 * u_102440)))})}), TX(16687)}; invoke(t258102, NM(221), SITE(169919), t258103, uint32_t(2)); }); });
return undefined;
}
// function 162478
Value w19285(const Call& c) { (void)c;     Value c2_102545 = c[0]; 
return get(get(c2_102545, NM(425), SITE(170163)), NM(930), SITE(170164));
}
// function 162555
Value w19307(const Call& c) { Globals& G = *now_; (void)c;     Value k_102612 = c[0]; 
return Value(equal(element(element(G.STORIES3_5172, k_102612), 0.0), TX(2884)));
}
// enter 163335
Value w19408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102864 = c[0]; 
Value key7_102865 = ({ const Value t259366 = listed({get(q2_102864, NM(419), SITE(171019)), get(q2_102864, NM(49), SITE(171020)), get(q2_102864, NM(110), SITE(171021)), get(q2_102864, NM(1021), SITE(171022)), get(q2_102864, NM(1342), SITE(171023))}); invoke(t259366, NM(17), SITE(171024), nullptr, uint32_t(0)); });
if (equal(key7_102865, get(self, NM(193), SITE(171025)))) {
{
(void)({ const Value t259368 = ({ Obj* t259367 = object(2); copyInto(t259367, get(self, NM(554), SITE(171026))); copyInto(t259367, q2_102864); Value{t259367}; }); set(self, NM(554), t259368, SITE(171027)); t259368; });
return undefined;
}
}
Value same_102866 = ({ const Value t259370 = get(self, NM(193), SITE(171028)); !truthy(t259370) ? t259370 : Value(({ Value t259369 = get(self, NM(419), SITE(171029)); equal(t259369, get(q2_102864, NM(419), SITE(171030))); })); });
(void)({ const Value t259371 = key7_102865; set(self, NM(193), t259371, SITE(171031)); t259371; });
(void)({ const Value t259372 = q2_102864; set(self, NM(554), t259372, SITE(171032)); t259372; });
(void)({ const Value t259373 = get(q2_102864, NM(419), SITE(171033)); set(self, NM(419), t259373, SITE(171034)); t259373; });
Value d_102867 = ({ const Value t259378 = ({ Value t259375; t259375 = ({ const Value t259376 = get(self, NM(2191), SITE(171035)); const Value t259377 = get(t259376, NM(939), SITE(171036)); if (t259377.none()) goto L259374; call(t259377, t259376, nullptr, uint32_t(0)); }); L259374: t259375; }); truthy(t259378) ? t259378 : construct(global(NM(511), SITE(171037)), nullptr, uint32_t(0)); });
(void)({ const Value t259379 = get(self, NM(930), SITE(171038)); ({ const Value t259380[] = {get(q2_102864, NM(110), SITE(171039)), ({ const Value t259381 = get(q2_102864, NM(1021), SITE(171040)); truthy(t259381) ? t259381 : Value(0.0); }), get(q2_102864, NM(3420), SITE(171041))}; invoke(t259379, NM(179), SITE(171042), t259380, uint32_t(3)); }); });
(void)({ Value t259383 = get(self, NM(1583), SITE(171043)); ({ const Value t259382 = ({ 0.0; undefined; }); set(t259383, NM(110), t259382, SITE(171044)); t259382; }); });
(void)({ const Value t259384 = get(get(self, NM(930), SITE(171045)), NM(236), SITE(171046)); set(self, NM(425), t259384, SITE(171047)); t259384; });
(void)({ const Value t259385 = (truthy(same_102866) ? get(self, NM(122), SITE(171048)) : Value(0.0)); set(self, NM(122), t259385, SITE(171049)); t259385; });
(void)({ const Value t259386 = Value(object()); set(self, NM(1326), t259386, SITE(171050)); t259386; });
(void)({ const Value t259387 = null; set(self, NM(91), t259387, SITE(171051)); t259387; });
(void)({ const Value t259388 = null; set(self, NM(504), t259388, SITE(171052)); t259388; });
(void)({ const double t259389 = 1.0; set(get(self, NM(1343), SITE(171053)), NM(108), Value(t259389), SITE(171054)); t259389; });
(void)({ const Value t259390 = Value(object()); set(self, NM(3972), t259390, SITE(171055)); t259390; });
(void)({ const Value t259393 = ({ const Value t259392 = ({ const Value t259391 = null; set(self, NM(2038), t259391, SITE(171056)); t259391; }); set(self, NM(2111), t259392, SITE(171057)); t259392; }); set(self, NM(336), t259393, SITE(171058)); t259393; });
if (!truthy(same_102866)) {
{
(void)({ const double t259396 = ({ const double t259395 = ({ const double t259394 = 0.0; set(self, NM(878), Value(t259394), SITE(171059)); t259394; }); set(self, NM(3973), Value(t259395), SITE(171060)); t259395; }); set(self, NM(3589), Value(t259396), SITE(171061)); t259396; });
(void)({ const Value t259397 = ({ 0.0; undefined; }); set(self, NM(2761), t259397, SITE(171062)); t259397; });
}
}
(void)({ const Value t259398 = f5863(get(self, NM(419), SITE(171063)), q2_102864); set(self, NM(1064), t259398, SITE(171064)); t259398; });
(void)({ const Value t259405 = ({ Value t259403 = get(self, NM(2625), SITE(171065)); Value t259404 = get(self, NM(419), SITE(171066)); f5864(t259403, t259404, ({ Obj* t259399 = object(4); copyInto(t259399, q2_102864); t259399->put(NM(425), get(self, NM(425), SITE(171067))); t259399->put(NM(2224), d_102867); t259399->put(NM(102), ({ Value t259402 = ({ const Value t259400 = d_102867; invoke(t259400, NM(1267), SITE(171068), nullptr, uint32_t(0)); }); add(t259402, Value((num(({ const Value t259401 = d_102867; invoke(t259401, NM(1268), SITE(171069), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t259399}; })); }); set(self, NM(167), t259405, SITE(171070)); t259405; });
if (equal(get(self, NM(419), SITE(171071)), TX(2886))) {
(void)({ const Value t259406 = get(self, NM(1064), SITE(171072)); const Value t259408 = get(t259406, NM(2183), SITE(171073)); const Value t259409 = add(t259408, ({ const Value t259410 = get(get(self, NM(2625), SITE(171074)), NM(3974), SITE(171075)); truthy(t259410) ? t259410 : Value(0.0); })); set(t259406, NM(2183), t259409, SITE(171076)); t259409; });
}
(void)({ const Value t259411 = self; invoke(t259411, NM(31), SITE(171077), nullptr, uint32_t(0)); });
(void)({ const Value t259412 = null; set(self, NM(445), t259412, SITE(171078)); t259412; });
(void)({ const Value t259415 = ((equal(get(self, NM(2368), SITE(171082)), Value(2.0)) || equal(get(self, NM(2368), SITE(171083)), Value(1.0))) ? ({ const Value t259413 = get(get(self, NM(167), SITE(171079)), NM(2262), SITE(171080)); ({ const Value t259414[] = {Value(function(w19409, "", 2, {}, 2))}; invoke(t259413, NM(16), SITE(171081), t259414, uint32_t(1)); }); }) : Value(array())); set(self, NM(3083), t259415, SITE(171084)); t259415; });
if (truthy(({ const Value t259416 = get(get(self, NM(167), SITE(171085)), NM(2112), SITE(171086)); !truthy(t259416) ? t259416 : get(self, NM(2368), SITE(171087)); }))) {
(void)({ const Value t259417 = self; ({ const Value t259418[] = {({ const Value t259419[] = {get(self, NM(419), SITE(171088))}; call(G.VOICE3_5215, undefined, t259419, uint32_t(1)); }), get(get(self, NM(167), SITE(171089)), NM(2112), SITE(171090)), Value(1.2)}; invoke(t259417, NM(3938), SITE(171091), t259418, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(167), SITE(171092)), NM(1430), SITE(171093)))) {
(void)({ Value t259423 = ({ const Value t259421 = get(self, NM(2625), SITE(171096)); Value t259420 = get(t259421, NM(3891), SITE(171094)); if (!truthy(t259420)) { t259420 = Value(object()); set(t259421, NM(3891), t259420, SITE(171095)); } t259420; }); ({ const double t259422 = 1.0; put(t259423, get(get(self, NM(167), SITE(171097)), NM(1430), SITE(171098)), Value(t259422)); t259422; }); });
}
return undefined;
}
// back 163540
Value w19438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259760 = null; set(self, NM(504), t259760, SITE(171444)); t259760; });
return undefined;
}
// draw 163653
Value w19463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_102997 = ({ Value t260037; t260037 = ({ const Value t260038 = get(self, NM(77), SITE(171734)); if (t260038.none()) goto L260036; invoke(t260038, NM(1188), SITE(171735), nullptr, uint32_t(0)); }); L260036: t260037; });
if ((!truthy(x_102997) || !truthy(get(self, NM(419), SITE(171736))))) {
return undefined;
}
(void)({ const Value t260039 = self; ({ const Value t260040[] = {x_102997, get(get(self, NM(77), SITE(171737)), NM(4), SITE(171738)), get(get(self, NM(77), SITE(171739)), NM(182), SITE(171740)), get(get(self, NM(77), SITE(171741)), NM(217), SITE(171742))}; invoke(t260039, NM(267), SITE(171743), t260040, uint32_t(4)); }); });
return undefined;
}
// make6 163819
Value w19489(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_103099 = c.fn->held_()[0]; const Value d_103101 = c.fn->held_()[1]; const Value h4_103100 = c.fn->held_()[2]; const Value s2_103105 = c.fn->held_()[3];  Value z2_103110 = c[0]; Value ox2_103111 = c[1]; Value oy2_103112 = c[2]; 
Value c2_103113 = ((!equal(Value(kindOf(globalOr(NM(2427)))), TX(0)) && !truthy(get(self, NM(2662), SITE(172084)))) ? ({ const Value t260400[] = {Value(Jround((num(w_103099) * num(d_103101)))), Value(Jround((num(h4_103100) * num(d_103101))))}; construct(global(NM(2427), SITE(172079)), t260400, uint32_t(2)); }) : ({ const Value t260401 = global(NM(50), SITE(172080)); ({ const Value t260402[] = {({ const Value t260403 = global(NM(5), SITE(172081)); ({ const Value t260404[] = {TX(18)}; invoke(t260403, NM(39), SITE(172082), t260404, uint32_t(1)); }); }), made(SHAPE(620), {Value(Jround((num(w_103099) * num(d_103101)))), Value(Jround((num(h4_103100) * num(d_103101))))})}; invoke(t260401, NM(427), SITE(172083), t260402, uint32_t(2)); }); })); Value b_103114 = ({ const Value t260405 = c2_103113; ({ const Value t260406[] = {TX(19)}; invoke(t260405, NM(41), SITE(172085), t260406, uint32_t(1)); }); });
(void)({ const Value t260407 = b_103114; ({ const Value t260408[] = {Value((num(d_103101) * num(z2_103110))), Value(0.0), Value(0.0), Value((num(d_103101) * num(z2_103110))), Value((num(d_103101) * num(ox2_103111))), Value((num(d_103101) * num(oy2_103112)))}; invoke(t260407, NM(1039), SITE(172086), t260408, uint32_t(6)); }); });
if (truthy(get(s2_103105, NM(2172), SITE(172087)))) {
(void)({ const Value t260409[] = {b_103114}; call(G.readable_5217, undefined, t260409, uint32_t(1)); });
}
Value was_103115 = get(G.Pen2_1493, NM(108), SITE(172088));
(void)({ const Value t260410 = z2_103110; set(G.Pen2_1493, NM(108), t260410, SITE(172089)); t260410; });
if (truthy(({ Value t260411 = G.PLACE5_5124; element(t260411, get(self, NM(419), SITE(172090))); }))) {
(void)({ const Value t260413 = ({ Value t260412 = G.PLACE5_5124; element(t260412, get(self, NM(419), SITE(172091))); }); ({ const Value t260414[] = {b_103114, get(self, NM(2205), SITE(172092)), get(self, NM(445), SITE(172093)), s2_103105, self}; invoke(t260413, NM(523), SITE(172094), t260414, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(419), SITE(172095)), TX(2884))) {
(void)({ Value t260415 = get(self, NM(2205), SITE(172096)); f5242(b_103114, t260415, get(self, NM(445), SITE(172097)), s2_103105); });
} else {
(void)({ Value t260416 = get(self, NM(2205), SITE(172098)); Value t260417 = get(self, NM(445), SITE(172099)); f5306(b_103114, t260416, t260417, s2_103105, get(self, NM(1583), SITE(172100))); });
}
}
(void)({ const Value t260418 = was_103115; set(G.Pen2_1493, NM(108), t260418, SITE(172101)); t260418; });
return c2_103113;
}
// back 164247
Value w19576(const Call& c) { Globals& G = *now_; (void)c;     Value p_103335 = c[0]; Value P14_103336 = c[1]; 
double x_103337 = (num(get(P14_103336, NM(300), SITE(172679))) - 0.95);
(void)({ const Value t261021[] = {p_103335, Value(x_103337), Value(0.02), Value(0.5), Value(0.42), TX(16794)}; call(G.carton_5234, undefined, t261021, uint32_t(6)); });
(void)({ const Value t261022[] = {p_103335, Value((x_103337 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(16795)}; call(G.carton_5234, undefined, t261022, uint32_t(6)); });
(void)({ const Value t261023[] = {p_103335, Value((x_103337 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(16796)}; call(G.carton_5234, undefined, t261023, uint32_t(6)); });
(void)({ const Value t261024 = p_103335; ({ const Value t261025[] = {Value((x_103337 + 0.16)), Value(0.78), Value(function(w19577, "", 1, {}, 2))}; invoke(t261024, NM(431), SITE(172680), t261025, uint32_t(3)); }); });
return undefined;
}
// tap 165701
Value w19789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104060 = c[0]; 
if (!truthy(element(get(self, NM(3991), SITE(173811)), id_104060))) {
return undefined;
}
if (!looseEqual(get(self, NM(1313), SITE(173812)), null)) {
return undefined;
}
if (equal(get(self, NM(101), SITE(173813)), id_104060)) {
{
if ((equal(id_104060, TX(3013)) && !truthy(get(self, NM(523), SITE(173814))))) {
{
(void)({ const double t262791 = 0.0; set(self, NM(1313), Value(t262791), SITE(173815)); t262791; });
(void)({ Value t262793; t262793 = ({ const Value t262794 = get(get(self, NM(3526), SITE(173816)), NM(902), SITE(173817)); if (t262794.none()) goto L262792; invoke(t262794, NM(3966), SITE(173818), nullptr, uint32_t(0)); }); L262792: t262793; });
(void)({ const double t262795 = 99.0; set(self, NM(3622), Value(t262795), SITE(173819)); t262795; });
(void)({ Value t262797; t262797 = ({ const Value t262798 = get(get(self, NM(3526), SITE(173820)), NM(902), SITE(173821)); if (t262798.none()) goto L262796; ({ const Value t262799[] = {TX(4520), Value((-7.0)), Value(0.8), Value(function(w19790, "", 0, {}, 2)), null, Value(object())}; invoke(t262798, NM(890), SITE(173822), t262799, uint32_t(6)); }); }); L262796: t262797; });
return undefined;
}
}
(void)({ const Value t262800 = self; ({ const Value t262801[] = {id_104060}; invoke(t262800, NM(2798), SITE(173823), t262801, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t262802 = self; ({ const Value t262803[] = {id_104060}; invoke(t262802, NM(1460), SITE(173824), t262803, uint32_t(1)); }); });
return undefined;
}
// function 165729
Value w19793(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104063 = c[0]; 
return Value(({ Value t262840 = element(q2_104063, 0.0); less(t262840, get(self, NM(122), SITE(173858)), 3); }));
}
// function 166704
Value w19910(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104595 = c.fn->held_()[0];   
return Value((num(at14_104595) - num(get(self, NM(122), SITE(175057)))));
}
// function 167453
Value w20015(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_105070 = c.fn->held_()[0];  Value p2_105072 = c[0]; 
(void)({ const Value t265306 = p2_105072; ({ const Value t265307[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17262), G.INK20_5408, Value(0.03)}; invoke(t265306, NM(126), SITE(175778), t265307, uint32_t(7)); }); });
(void)({ const Value t265308 = p2_105072; ({ const Value t265309[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t265310 = p2_105072; ({ const Value t265311[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5449)}), listed({Value(0.3), TX(14329)}), listed({Value(1.0), TX(17263)})}; invoke(t265310, NM(236), SITE(175779), t265311, uint32_t(7)); }); }), G.INK20_5408, Value(0.03)}; invoke(t265308, NM(126), SITE(175780), t265309, uint32_t(7)); }); });
(void)({ const Value t265312 = p2_105072; ({ const Value t265313[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(16854)}; invoke(t265312, NM(126), SITE(175781), t265313, uint32_t(5)); }); });
(void)({ const Value t265314 = p2_105072; ({ const Value t265315[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17264), G.INK20_5408, Value(0.02)}; invoke(t265314, NM(126), SITE(175782), t265315, uint32_t(7)); }); });
for (Walk t265316(listed({listed({Value(1.3), TX(17265)}), listed({Value(1.12), TX(17266)})})); t265316.next();) { const Value t265317 = listOf(t265316.now()); Value y2_105073 = element(t265317, 0.0); Value s2_105074 = element(t265317, 1.0);
{
(void)({ const Value t265318 = p2_105072; ({ const Value t265319[] = {Value((-0.22)), y2_105073, Value(0.44), Value(0.13), TX(17267), Value(0.0)}; invoke(t265318, NM(126), SITE(175783), t265319, uint32_t(6)); }); });
(void)({ const Value t265320 = p2_105072; ({ const Value t265321[] = {s2_105074, Value(0.18), add(y2_105073, Value(0.025)), Value(0.1), TX(17268), TX(9), Value(600.0)}; invoke(t265320, NM(122), SITE(175784), t265321, uint32_t(7)); }); });
}
}
for (Walk t265322(listed({listed({Value((-0.16)), TX(17269)}), listed({Value(0.02), TX(4480)}), listed({Value(0.2), TX(16854)})})); t265322.next();) { const Value t265323 = listOf(t265322.now()); Value b_105075 = element(t265323, 0.0); Value c2_105076 = element(t265323, 1.0);
{
(void)({ const Value t265324 = p2_105072; ({ const Value t265325[] = {Value((num(b_105075) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_105076, G.INK20_5408, Value(0.02)}; invoke(t265324, NM(126), SITE(175785), t265325, uint32_t(7)); }); });
(void)({ const Value t265326 = p2_105072; ({ const Value t265327[] = {listed({listed({b_105075, Value(0.68)}), listed({add(b_105075, Value(0.03)), Value(0.44)}), listed({add(b_105075, Value(0.12)), Value(0.4)})}), TX(5180), Value(0.022)}; invoke(t265326, NM(255), SITE(175786), t265327, uint32_t(3)); }); });
}
}
(void)({ const Value t265328 = p2_105072; ({ const Value t265329[] = {Value(0.0), Value(1.84), Value(0.16), TX(17270), G.INK20_5408}; invoke(t265328, NM(112), SITE(175787), t265329, uint32_t(5)); }); });
(void)({ const Value t265330 = p2_105072; ({ const Value t265331[] = {Value(toStr(n3_105070)), Value(0.0), Value(1.76), Value(0.2), TX(16854)}; invoke(t265330, NM(122), SITE(175788), t265331, uint32_t(5)); }); });
return undefined;
}
// live 169672
Value w20346(const Call& c) { (void)c;     Value p_106072 = c[0]; Value t_106073 = c[1]; Value q2_106074 = c[2]; 
(void)({ const Value t268018 = p_106072; ({ const Value t268019[] = {Value(3.5), Value(0.0), Value(function(w20347, "", 1, {q2_106074}, 2))}; invoke(t268018, NM(431), SITE(177008), t268019, uint32_t(3)); }); });
(void)({ const Value t268020 = q2_106074; ({ const Value t268021[] = {p_106072, t_106073, TX(2453), Value(4.95), made(SHAPE(2786), {Value(1.0), TX(866), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t268020, NM(1976), SITE(177009), t268021, uint32_t(6)); }); });
return undefined;
}
// bolt 170399
Value w20459(const Call& c) { Globals& G = *now_; (void)c;     Value p_106358 = c[0]; Value a2_106359 = c[1]; Value b_106360 = c[2]; Value r_106361 = c[3]; Value t268917 = c[4]; if (t268917.undef()) t268917 = TX(1661); Value c2_106362 = t268917; 
(void)({ const Value t268918 = p_106358; ({ const Value t268919[] = {a2_106359, b_106360, Value((num(r_106361) * 1.5)), TX(17841), G.INK21_5463, Value(0.0016)}; invoke(t268918, NM(112), SITE(177398), t268919, uint32_t(6)); }); });
(void)({ const Value t268920 = p_106358; ({ const Value t268921[] = {({ const Value t268922 = global(NM(154), SITE(177399)); ({ const Value t268923[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20460, "", 2, {a2_106359, r_106361, b_106360}, 2))}; invoke(t268922, NM(100), SITE(177400), t268923, uint32_t(2)); }); }), c2_106362, G.INK21_5463, Value(0.002)}; invoke(t268920, NM(221), SITE(177401), t268921, uint32_t(4)); }); });
(void)({ const Value t268924 = p_106358; ({ const Value t268925[] = {({ const Value t268926 = global(NM(154), SITE(177402)); ({ const Value t268927[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20461, "", 2, {a2_106359, r_106361, b_106360}, 2))}; invoke(t268926, NM(100), SITE(177403), t268927, uint32_t(2)); }); }), TX(1649), Value(0.0)}; invoke(t268924, NM(221), SITE(177404), t268925, uint32_t(3)); }); });
return undefined;
}
// function 170598
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value p_106515 = c[0]; Value w_106516 = c[1]; Value h4_106517 = c[2]; Value q3_106518 = c[3]; 
(void)({ const Value t269283[] = {p_106515, Value((-0.1)), add(w_106516, Value(0.2)), add(h4_106517, Value(0.2)), TX(17918), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5430, undefined, t269283, uint32_t(8)); });
if (equal(get(q3_106518, NM(919), SITE(177561)), TX(14531))) {
{
(void)({ const Value t269284 = p_106515; ({ const Value t269285[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_106517) * 0.24))}), listed({Value(1.12), Value((num(h4_106517) * 0.4))}), listed({Value(1.3), Value((num(h4_106517) * 0.62))}), listed({Value(1.46), Value((num(h4_106517) * 0.66))}), listed({Value(2.0), Value((num(h4_106517) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t269286 = p_106515; ({ const Value t269287[] = {Value(1.0), Value((num(h4_106517) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(17919)}), listed({Value(1.0), TX(17920)})}; invoke(t269286, NM(236), SITE(177562), t269287, uint32_t(6)); }); }), G.INK21_5463, Value(0.012)}; invoke(t269284, NM(221), SITE(177563), t269285, uint32_t(4)); }); });
for (Walk t269288(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t269288.next();) { const Value t269289 = listOf(t269288.now()); Value x_106519 = element(t269289, 0.0); Value y_106520 = element(t269289, 1.0); Value u_106521 = element(t269289, 2.0); Value v_106522 = element(t269289, 3.0);
{
(void)({ const Value t269290 = p_106515; ({ const Value t269291[] = {listed({listed({x_106519, Value((num(h4_106517) * num(y_106520)))}), listed({add(x_106519, Value(0.035)), Value((num(h4_106517) * num(y_106520)))}), listed({add(u_106521, Value(0.1)), Value((num(h4_106517) * num(v_106522)))}), listed({u_106521, Value((num(h4_106517) * num(v_106522)))})}), TX(17921), Value(0.0)}; invoke(t269290, NM(221), SITE(177564), t269291, uint32_t(3)); }); });
(void)({ const Value t269292 = p_106515; ({ const Value t269293[] = {listed({x_106519, Value((num(h4_106517) * num(y_106520))), u_106521, Value((num(h4_106517) * num(v_106522)))}), TX(17922), Value(0.006)}; invoke(t269292, NM(183), SITE(177565), t269293, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t269294 = p_106515; ({ const Value t269295[] = {listed({listed({Value(1.08), Value((num(h4_106517) * 0.1))}), listed({Value(2.0), Value((num(h4_106517) * 0.1))}), listed({Value(2.0), Value((num(h4_106517) * 0.62))}), listed({Value(1.3), Value((num(h4_106517) * 0.62))})}), ({ const Value t269296 = p_106515; ({ const Value t269297[] = {Value(1.0), Value(0.0), Value(2.0), h4_106517, listed({Value(0.0), TX(17923)}), listed({Value(1.0), TX(17913)})}; invoke(t269296, NM(236), SITE(177566), t269297, uint32_t(6)); }); }), G.INK21_5463, Value(0.008)}; invoke(t269294, NM(221), SITE(177567), t269295, uint32_t(4)); }); });
(void)({ const Value t269298 = p_106515; ({ const Value t269299[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_106517) * 0.2)), TX(17908), G.INK21_5463, Value(0.02)}; invoke(t269298, NM(126), SITE(177568), t269299, uint32_t(7)); }); });
(void)({ const Value t269300 = p_106515; ({ const Value t269301[] = {TX(17616), Value(1.58), Value((num(h4_106517) * 0.3)), Value(0.17), TX(17924), TX(11), Value(500.0)}; invoke(t269300, NM(122), SITE(177569), t269301, uint32_t(7)); }); });
}
}
return undefined;
}
// function 170721
Value w20535(const Call& c) { (void)c;   const double spin_106602 = num(c.fn->held_()[0]);  Value p2_106603 = c[0]; 
return ({ const Value t269506 = p2_106603; ({ const Value t269507[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2840), {Value(1.0), Value(1.0), Value(false), Value(spin_106602), Value(0.0)})}; invoke(t269506, NM(930), SITE(177662), t269507, uint32_t(5)); }); });
}
// gate94 170794
Value w20550(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106650 = c[0]; 
return ({ const Value t269605[] = {Value(2.0), Value(0.0), Value(function(w20551, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4593), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17693), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20553, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269605, uint32_t(4)); });
}
// function 170984
Value w20588(const Call& c) { (void)c;     Value p_106770 = c[0]; Value t_106771 = c[1]; Value q3_106772 = c[2]; 
return ({ const Value t269909 = p_106770; ({ const Value t269910[] = {Value(0.9), Value((num(get(q3_106772, NM(200), SITE(177861))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_106772, NM(919), SITE(177862)), TX(2868)) ? 0.06 : 0.35))}; invoke(t269909, NM(314), SITE(177863), t269910, uint32_t(5)); }); });
}
// live 171064
Value w20609(const Call& c) { Globals& G = *now_; (void)c;     Value p_106831 = c[0]; Value t_106832 = c[1]; Value q3_106833 = c[2]; 
double y_106834 = ((num(get(q3_106833, NM(200), SITE(177903))) / 2.0) - 0.03); Value u_106835 = ({ const Value t270027[] = {q3_106833, t_106832, Value(0.5), Value(1.1)}; call(G.since_5511, undefined, t270027, uint32_t(4)); });
(void)f5991(p_106831, TX(205), Value(0.1), Value((y_106834 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5515, NM(2004), SITE(177904)));
(void)({ const Value t270028 = p_106831; ({ const Value t270029[] = {Value(0.26), Value(y_106834), Value(function(w20610, "", 1, {u_106835}, 2)), Value(0.1), Value(1.35)}; invoke(t270028, NM(431), SITE(177905), t270029, uint32_t(5)); }); });
return undefined;
}
// scene 171505
Value w20680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t270682 = listOf(c[0]); Value name_107040 = element(t270682, 1.0); Value t270683 = element(t270682, 2.0); if (t270683.undef()) t270683 = TX(2); Value here3_107041 = t270683; 
(void)({ const Value t270684 = name_107040; set(self, NM(179), t270684, SITE(178464)); t270684; });
(void)({ Value t270688 = get(self, NM(1393), SITE(178469)); ({ const Value t270687 = ({ const Value t270685 = self; ({ const Value t270686[] = {get(self, NM(601), SITE(178465)), name_107040, get(self, NM(1614), SITE(178466)), get(self, NM(53), SITE(178467))}; invoke(t270685, NM(909), SITE(178468), t270686, uint32_t(4)); }); }); set(t270688, NM(1035), t270687, SITE(178470)); t270687; }); });
(void)({ Value t270690 = get(get(self, NM(1393), SITE(178471)), NM(217), SITE(178472)); ({ const Value t270689 = add(name_107040, Value(chance())); set(t270690, NM(193), t270689, SITE(178473)); t270689; }); });
(void)({ const Value t270691 = get(self, NM(1393), SITE(178474)); ({ const Value t270692[] = {name_107040, here3_107041}; invoke(t270691, NM(2571), SITE(178475), t270692, uint32_t(2)); }); });
return undefined;
}
// next 171511
Value w20681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178476)))) {
return undefined;
}
Value q2_107042 = ({ const Value t270693 = get(self, NM(246), SITE(178477)); invoke(t270693, NM(242), SITE(178478), nullptr, uint32_t(0)); });
while (truthy(({ const Value t270694 = q2_107042; !truthy(t270694) ? t270694 : Value(equal(element(q2_107042, 0.0), TX(1392))); }))) {
{
(void)({ const Value t270695 = self; ({ const Value t270696[] = {q2_107042}; invoke(t270695, NM(1988), SITE(178479), t270696, uint32_t(1)); }); });
(void)(q2_107042 = ({ const Value t270697 = get(self, NM(246), SITE(178480)); invoke(t270697, NM(242), SITE(178481), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_107042)) {
return (truthy(get(self, NM(2341), SITE(178483))) ? ({ const Value t270698 = self; invoke(t270698, NM(833), SITE(178482), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t270699 = self; ({ const Value t270700[] = {q2_107042}; invoke(t270699, NM(48), SITE(178484), t270700, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(246), SITE(178485)), SITE(178486))) && !truthy(get(self, NM(2341), SITE(178487)))) && !truthy(get(self, NM(517), SITE(178488))))) {
(void)({ const Value t270701 = self; ({ const Value t270702[] = {TX(13449)}; invoke(t270701, NM(2277), SITE(178489), t270702, uint32_t(1)); }); });
}
(void)({ const Value t270703 = self; invoke(t270703, NM(442), SITE(178490), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 171661
Value w20708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107078 = c[0]; Value app_107079 = c[1]; 
(void)({ const Value t270836 = el2_107078; set(self, NM(324), t270836, SITE(178647)); t270836; });
(void)({ const Value t270837 = app_107079; set(self, NM(3526), t270837, SITE(178648)); t270837; });
(void)({ Value t270839 = ({ const Value t270838 = get(app_107079, NM(270), SITE(178649)); truthy(t270838) ? t270838 : get(app_107079, NM(1391), SITE(178650)); }); f4968(t270839, get(app_107079, NM(3994), SITE(178651))); });
(void)({ const Value t270840[] = {G.own6_4342}; call(G.useNames_4618, undefined, t270840, uint32_t(1)); });
(void)({ const Value t270847 = ({ const Value t270845 = ({ const Value t270843 = ({ const Value t270841[] = {({ const Value t270842[] = {TX(18110), TX(13391)}; construct(global(NM(3257), SITE(178653)), t270842, uint32_t(2)); })}; call(global(NM(1208), SITE(178652)), undefined, t270841, uint32_t(1)); }); ({ const Value t270844[] = {Value(function(w20709, "", 1, {}, 2))}; invoke(t270843, NM(1219), SITE(178654), t270844, uint32_t(1)); }); }); ({ const Value t270846[] = {Value(function(w20710, "", 1, {}, 2))}; invoke(t270845, NM(1219), SITE(178655), t270846, uint32_t(1)); }); }); ({ const Value t270848[] = {Value(function(w20711, "", 0, {}, 2))}; invoke(t270847, NM(2596), SITE(178656), t270848, uint32_t(1)); }); });
(void)({ const Value t270849 = listed({TX(2892)}); set(self, NM(53), t270849, SITE(178657)); t270849; });
(void)({ const Value t270850 = Value(object()); set(self, NM(1828), t270850, SITE(178658)); t270850; });
if (!truthy(({ const Value t270851 = global(NM(5), SITE(178659)); ({ const Value t270852[] = {TX(18111)}; invoke(t270851, NM(4025), SITE(178660), t270852, uint32_t(1)); }); }))) {
{
Value s2_107082 = ({ const Value t270853 = global(NM(5), SITE(178661)); ({ const Value t270854[] = {TX(18112)}; invoke(t270853, NM(39), SITE(178662), t270854, uint32_t(1)); }); });
(void)({ const Value t270855 = TX(18111); set(s2_107082, NM(49), t270855, SITE(178663)); t270855; });
(void)({ const Value t270863 = ({ Value t270862 = ({ Value t270861 = ({ Value t270860 = ({ Value t270859 = ({ Value t270858 = ({ Value t270857 = ({ Value t270856 = G.CSS8_5541; add(t270856, G.CSS_5219); }); add(t270857, G.CSS2_5270); }); add(t270858, G.CSS3_5344); }); add(t270859, G.CSS4_5376); }); add(t270860, G.CSS5_5401); }); add(t270861, G.CSS6_5415); }); add(t270862, G.CSS7_5529); }); set(s2_107082, NM(2316), t270863, SITE(178664)); t270863; });
(void)({ const Value t270864 = get(global(NM(5), SITE(178665)), NM(541), SITE(178666)); ({ const Value t270865[] = {s2_107082}; invoke(t270864, NM(2347), SITE(178667), t270865, uint32_t(1)); }); });
}
}
(void)({ const Value t270867 = ({ const Value t270866[] = {app_107079}; construct(G.ShopView_5221, t270866, uint32_t(1)); }); set(self, NM(360), t270867, SITE(178668)); t270867; });
(void)({ const Value t270869 = ({ const Value t270868[] = {app_107079, el2_107078, get(get(self, NM(360), SITE(178669)), NM(902), SITE(178670))}; construct(G.FilmView_5273, t270868, uint32_t(3)); }); set(self, NM(509), t270869, SITE(178671)); t270869; });
(void)({ const Value t270872 = ({ const Value t270870[] = {({ Obj* t270871 = object(3); copyInto(t270871, app_107079); t270871->put(NM(230), G.h3_5539); t270871->put(NM(902), get(get(self, NM(360), SITE(178672)), NM(902), SITE(178673))); Value{t270871}; }), Value(function(w20712, "", 1, {self}, 2))}; construct(G.FirstEvening_5358, t270870, uint32_t(2)); }); set(self, NM(4026), t270872, SITE(178674)); t270872; });
(void)({ const Value t270875 = ({ const Value t270873[] = {({ Obj* t270874 = object(2); copyInto(t270874, app_107079); t270874->put(NM(902), get(get(self, NM(360), SITE(178675)), NM(902), SITE(178676))); Value{t270874}; })}; construct(G.LastWeek_5405, t270873, uint32_t(1)); }); set(self, NM(75), t270875, SITE(178677)); t270875; });
(void)({ const Value t270878 = ({ const Value t270876[] = {({ Obj* t270877 = object(2); copyInto(t270877, app_107079); t270877->put(NM(902), get(get(self, NM(360), SITE(178678)), NM(902), SITE(178679))); Value{t270877}; })}; construct(G.WeekCard_5447, t270876, uint32_t(1)); }); set(self, NM(939), t270878, SITE(178680)); t270878; });
(void)({ const Value t270881 = ({ const Value t270879[] = {({ Obj* t270880 = object(3); copyInto(t270880, app_107079); t270880->put(NM(902), get(get(self, NM(360), SITE(178681)), NM(902), SITE(178682))); t270880->put(NM(2277), Value(function(w20713, "count", 1, {el2_107078}, 2))); Value{t270880}; })}; construct(G.Tin_5383, t270879, uint32_t(1)); }); set(self, NM(1741), t270881, SITE(178683)); t270881; });
(void)({ const Value t270884 = ({ const Value t270882[] = {el2_107078, ({ Obj* t270883 = object(9); copyInto(t270883, app_107079); t270883->put(NM(230), G.h3_5539); t270883->put(NM(902), get(get(self, NM(360), SITE(178684)), NM(902), SITE(178685))); t270883->put(NM(1991), Value(function(w20714, "ctx", 0, {self}, 2))); t270883->put(NM(846), Value(function(w20715, "me", 0, {self}, 2))); t270883->put(NM(1988), Value(function(w20716, "scene", 1, {self}, 2))); t270883->put(NM(1328), Value(function(w20717, "after", 2, {self}, 2))); t270883->put(NM(860), Value(function(w20718, "done", 2, {self}, 2))); t270883->put(NM(2273), Value(function(w20719, "closed", 0, {self}, 2))); Value{t270883}; })}; construct(G.StoryView_5531, t270882, uint32_t(2)); }); set(self, NM(2341), t270884, SITE(178686)); t270884; });
(void)({ const Value t270885 = get(el2_107078, NM(18), SITE(178687)); ({ const Value t270886[] = {TX(4531)}; invoke(t270885, NM(232), SITE(178688), t270886, uint32_t(1)); }); });
(void)({ const Value t270887 = el2_107078; ({ const Value t270888[] = {TX(4408), Value(function(w20720, "", 1, {self}, 2))}; invoke(t270887, NM(2355), SITE(178689), t270888, uint32_t(2)); }); });
(void)({ const Value t270889[] = {TX(18113), Value(function(w20721, "", 0, {el2_107078, self}, 2))}; call(global(NM(2355), SITE(178690)), undefined, t270889, uint32_t(2)); });
for (Walk t270890(listed({TX(4810), TX(4812), TX(4813), TX(18114)})); t270890.next();) { Value n3_107094 = t270890.now();
(void)({ const Value t270891 = el2_107078; ({ const Value t270892[] = {n3_107094, Value(function(w20722, "", 1, {n3_107094, app_107079}, 2)), Value(true)}; invoke(t270891, NM(2355), SITE(178691), t270892, uint32_t(3)); }); });
}
return self;
}
// function 172071
Value w20771(const Call& c) { (void)c;     Value c2_107193 = c[0]; 
return Value(!truthy(get(c2_107193, NM(1928), SITE(179411))));
}
// look7 172125
Value f20791(Value c2_107242) { Globals& G = *now_; 
return made(SHAPE(1043), {get(c2_107242, NM(110), SITE(179509)), ({ const Value t271622[] = {c2_107242}; call(G.coatOf_4689, undefined, t271622, uint32_t(1)); })});
}
// function 173257
Value w20982(const Call& c) { (void)c;   Box* id_107602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_107601 = c.fn->held_()[1]; Box* gone2_107604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_107597 = c.fn->held_()[4]; const Value out10_107600 = c.fn->held_()[5];  Value e_107608 = c[0]; 
if ((({ Value t273059 = get(e_107608, NM(2359), SITE(180896)); !equal(t273059, id_107602->v); }) || !truthy(call(can5_107601, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_107609 = (truthy(gone2_107604->v) ? 4.0 : 18.0); bool off3_107611 = (((({ double t273061 = ({ Value t273060 = get(r_107603->v, NM(12), SITE(180897)); (num(t273060) - num(get(e_107608, NM(2353), SITE(180898)))); }); f20983(t273061, get(r_107603->v, NM(12), SITE(180899)), m3_107609); }) || ({ double t273064 = ({ Value t273062 = get(e_107608, NM(2353), SITE(180900)); (num(t273062) - num(get(r_107603->v, NM(300), SITE(180901)))); }); f20983(t273064, Value(({ Value t273063 = global(NM(9), SITE(180902)); (num(t273063) - num(get(r_107603->v, NM(300), SITE(180903)))); })), m3_107609); })) || ({ double t273066 = ({ Value t273065 = get(r_107603->v, NM(13), SITE(180904)); (num(t273065) - num(get(e_107608, NM(2354), SITE(180905)))); }); f20983(t273066, get(r_107603->v, NM(13), SITE(180906)), m3_107609); })) || ({ double t273069 = ({ Value t273067 = get(e_107608, NM(2354), SITE(180907)); (num(t273067) - num(get(r_107603->v, NM(1869), SITE(180908)))); }); f20983(t273069, Value(({ Value t273068 = global(NM(10), SITE(180909)); (num(t273068) - num(get(r_107603->v, NM(1869), SITE(180910)))); })), m3_107609); }));
if (!equal(Value(off3_107611), gone2_107604->v)) {
(void)f20980(off3_107611, gone2_107604, el2_107597, out10_107600);
}
return undefined;
}
// parks 173490
Value w21012(const Call& c) { Globals& G = *now_; (void)c;     Value now4_107642 = c[0]; 
if (truthy(({ const Value t273243 = ({ const bool t273242 = ((G.pulled_5672 && !G.handSelf_5670) && ((num(now4_107642) - num(G.handAt_5668)) > 1000.0)); !t273242 ? Value(t273242) : call(G.stands4_5679, undefined, nullptr, uint32_t(0)); }); !truthy(t273243) ? t273243 : Value(less(get(G.S36_5579, NM(1865), SITE(181114)), Value(0.05), 0)); }))) {
(void)call(G.setHand_5681, undefined, nullptr, uint32_t(0));
}
bool b_107643 = less(get(G.S36_5579, NM(535), SITE(181115)), Value(0.15), 1);
if (truthy(({ const bool t273245 = (b_107643 && !G.brakeOn_5674); !t273245 ? Value(t273245) : ({ const Value t273244 = call(G.stands4_5679, undefined, nullptr, uint32_t(0)); truthy(t273244) ? t273244 : call(G.creeps_5680, undefined, nullptr, uint32_t(0)); }); }))) {
{
if (((num(now4_107642) - num(G.brakeAt_5675)) < 420.0)) {
{
(void)(G.brakeAt_5675 = Value(0.0));
if (truthy(G.handOn_5667)) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t273246[] = {Value(false)}; call(G.hand6_5671, undefined, t273246, uint32_t(1)); });
(void)({ const Value t273247[] = {add(call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(18473)), TX(2), Value(1200.0)}; call(G.say3_6970, undefined, t273247, uint32_t(3)); });
}
} else {
(void)call(G.setHand_5681, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)(G.brakeAt_5675 = now4_107642);
}
}
}
(void)(G.brakeOn_5674 = b_107643);
if (truthy(({ const bool t273248 = ((!G.rollSaid_5677 && equal(get(G.S36_5579, NM(1019), SITE(181116)), TX(2787))) && !G.shut2_5594); !t273248 ? Value(t273248) : get(G.S36_5579, NM(2337), SITE(181117)); }))) {
{
double k_107644 = std::fabs(num(({ const Value t273249 = get(get(G.host3_5560, NM(939), SITE(181118)), NM(1829), SITE(181119)); truthy(t273249) ? t273249 : Value(0.0); })));
if ((b_107643 && (k_107644 < 0.5))) {
(void)(G.stoodAt_5676 = now4_107642);
} else {
if (((((((!b_107643 && !truthy(G.handOn_5667)) && less(get(G.S36_5579, NM(1865), SITE(181120)), Value(0.05), 0)) && (k_107644 > 1.0)) && (k_107644 < 6.0)) && ((num(now4_107642) - num(G.stoodAt_5676)) < 4000.0)) && !truthy(({ const Value t273252 = get(get(G.host3_5560, NM(939), SITE(181121)), NM(35), SITE(181122)); !truthy(t273252) ? t273252 : Value((({ Value t273251 = ({ const Value t273250 = get(get(G.host3_5560, NM(939), SITE(181123)), NM(1402), SITE(181124)); truthy(t273250) ? t273250 : Value(0.0); }); (num(t273251) * num(get(get(G.host3_5560, NM(939), SITE(181125)), NM(35), SITE(181126)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_5677 = true);
(void)(G.toldAt_5678 = now4_107642);
(void)({ const Value t273253[] = {TX(18474), TX(18475), Value(3200.0)}; call(G.say3_6970, undefined, t273253, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 173984
Value w21103(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_107709 = c.fn->held_()[0];  Value e_107712 = c[0]; 
if (equal(get(G.S36_5579, NM(322), SITE(181498)), TX(2787))) {
{
(void)f21102(e_107712);
{ try {
(void)({ const Value t273641 = f3_107709; ({ const Value t273642[] = {get(e_107712, NM(2359), SITE(181499))}; invoke(t273641, NM(2360), SITE(181500), t273642, uint32_t(1)); }); });
}
 catch (Thrown& t273640) { (void)t273640; 
} }
}
}
return undefined;
}
// raceLine 174111
Value w21115(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5579, NM(1783), SITE(181533)), NM(412), SITE(181534))) ? TX(18509) : glue({get(({ Value t273675 = G.DIST2_24; element(t273675, get(G.S36_5579, NM(1337), SITE(181531))); }), NM(64), SITE(181532)), TX(18510)}));
}
// function 174119
Value w21123(const Call& c) { (void)c;     Value d_107736 = c[0]; 
return get(d_107736, NM(64), SITE(181558));
}
// changed 174711
Value w21251(const Call& c) { (void)c;      
(void)f6015(Value(false));
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f50, "townfolk.js:64 strider"},
{(const void*)w102, "leafwork.js:47 function"},
{(const void*)w189, "waterface.js:47 function"},
{(const void*)f192, "germanyview.js:13 at14"},
{(const void*)f274, "germanyland.js:84 sun"},
{(const void*)w313, "road.js:72 function"},
{(const void*)f538, "figure.js:159 area5"}, {(const void*)w538, "figure.js:159 area5"},
{(const void*)f732, "wildkin.js:118 run9"},
{(const void*)f762, "stationroom.js:11 side7"},
{(const void*)w776, "stationroom.js:79 function"},
{(const void*)w784, "stationroom.js:83 function"},
{(const void*)w819, "roadstop.js:39 text"},
{(const void*)w855, "restplace.js:38 function"},
{(const void*)w858, "restplace.js:39 function"},
{(const void*)w863, "restplace.js:41 function"},
{(const void*)w949, "stationlocal.js:80 function"},
{(const void*)g1009, "stationlocal.js:121 function"}, {(const void*)w1009, "stationlocal.js:121 function"},
{(const void*)g1072, "stationlocal.js:157 function"}, {(const void*)w1072, "stationlocal.js:157 function"},
{(const void*)w1108, "stationwild.js:17 function"},
{(const void*)w1114, "stationwild.js:19 function"},
{(const void*)w1148, "stationwild.js:33 function"},
{(const void*)g1225, "stationwild.js:62 function"}, {(const void*)w1225, "stationwild.js:62 function"},
{(const void*)g1259, "stationrest.js:51 function"}, {(const void*)w1259, "stationrest.js:51 function"},
{(const void*)g1307, "stationrest.js:71 function"}, {(const void*)w1307, "stationrest.js:71 function"},
{(const void*)w1310, "stationrest.js:71 function"},
{(const void*)f1389, "stationmoon.js:10 moon"},
{(const void*)w1538, "bodylight.js:19 function"},
{(const void*)f1542, "bodylight.js:24 Y"},
{(const void*)w1630, "carart.js:1301 function"},
{(const void*)f1751, "weather.js:211 hourAt"},
{(const void*)w1868, "roadpaint.js:48 function"},
{(const void*)f1878, "roadpaint.js:62 kindOf7"}, {(const void*)w1878, "roadpaint.js:62 kindOf7"},
{(const void*)w2041, "roadview.js:413 function"},
{(const void*)w2123, "roadview.js:581 function"},
{(const void*)f2229, "roadview.js:171 near32"},
{(const void*)f2268, "roadview.js:264 clearOf"}, {(const void*)w2268, "roadview.js:264 clearOf"},
{(const void*)f2314, "roadview.js:630 hot3"}, {(const void*)w2314, "roadview.js:630 hot3"},
{(const void*)f2541, "nevadacanyon.js:37 top2"},
{(const void*)f2645, "africaview.js:115 over9"}, {(const void*)w2645, "africaview.js:115 over9"},
{(const void*)w2679, "stalls.js:51 function"},
{(const void*)w2770, "asiaview.js:381 function"},
{(const void*)w2831, "asiaplaces.js:139 function"},
{(const void*)f2853, "africaplaces.js:74 mudhouse"},
{(const void*)f2999, "moonlock.js:38 stepLocks"}, {(const void*)w2999, "moonlock.js:38 stepLocks"},
{(const void*)f3060, "mooncity.js:52 tube5"},
{(const void*)f3074, "mooncity.js:70 walkers2"},
{(const void*)f3197, "mooncity.js:211 shell"},
{(const void*)f3201, "mooncity.js:212 Y"},
{(const void*)f3241, "moonsky.js:24 due"},
{(const void*)f3246, "moonsky.js:35 lightOn"},
{(const void*)w3359, "dreamview.js:131 function"},
{(const void*)w3372, "dreamview.js:181 function"},
{(const void*)w3395, "japankit.js:158 function"},
{(const void*)f3517, "japantokyo.js:206 ok2"},
{(const void*)f3541, "japantokyo.js:235 either3"},
{(const void*)f3597, "japansights.js:79 ferriswheel"}, {(const void*)w3597, "japansights.js:79 ferriswheel"},
{(const void*)f3650, "stamps.js:71 sum5"},
{(const void*)w3656, "coarse.js:23 function"},
{(const void*)f3735, "borewall.js:8 pool4"},
{(const void*)f3764, "borewall.js:57 X"},
{(const void*)w3881, "mend.js:19 function"},
{(const void*)f3962, "form3.js:137 bb"}, {(const void*)w3962, "form3.js:137 bb"},
{(const void*)f4039, "form3.js:169 drawn2"},
{(const void*)f4063, "houses.js:11 mould"},
{(const void*)f4080, "houses.js:27 at14"}, {(const void*)w4080, "houses.js:27 at14"},
{(const void*)w4098, "houses.js:43 body"},
{(const void*)f4173, "meet.js:41 foot8"},
{(const void*)f4192, "meet.js:19 box10"},
{(const void*)f4248, "tokyo.js:15 state4"},
{(const void*)f4378, "solid.js:20 f3"},
{(const void*)f4465, "solid.js:77 d"},
{(const void*)w4479, "solid.js:82 function"},
{(const void*)f4625, "out.js:76 at14"},
{(const void*)w4629, "out.js:81 function"},
{(const void*)f4735, "strip.js:8 glyph"},
{(const void*)f4737, "carbook.js:17 sheet8"},
{(const void*)w4774, "rival.js:13 function"},
{(const void*)w4798, "echo.js:11 function"},
{(const void*)w4868, "builder.js:16 function"},
{(const void*)w4883, "builder.js:41 function"},
{(const void*)w4891, "builder.js:46 function"},
{(const void*)f4949, "story.js:531 ctx"}, {(const void*)w4949, "story.js:531 ctx"},
{(const void*)w4965, "story.js:588 level"},
{(const void*)f4986, "career.js:256 you"},
{(const void*)w5030, "career.js:397 function"},
{(const void*)w5040, "career.js:421 function"},
{(const void*)f5112, "career.js:745 simOf"}, {(const void*)w5112, "career.js:745 simOf"},
{(const void*)w5115, "career.js:747 function"},
{(const void*)w5250, "shoprudy.js:31 function"},
{(const void*)w5325, "shopunder.js:19 function"},
{(const void*)w5354, "shopunder.js:49 view"},
{(const void*)w5376, "shopollie.js:66 function"},
{(const void*)f5434, "shopdrive.js:17 plan6"}, {(const void*)w5434, "shopdrive.js:17 plan6"},
{(const void*)w5451, "shopdrive.js:37 function"},
{(const void*)w5595, "shopshed.js:145 function"},
{(const void*)f5668, "shopshed.js:249 corner3"}, {(const void*)w5668, "shopshed.js:249 corner3"},
{(const void*)w5698, "shopshed.js:272 function"},
{(const void*)w5743, "shoppaint.js:35 function"},
{(const void*)f5779, "shopacts.js:44 service"}, {(const void*)w5779, "shopacts.js:44 service"},
{(const void*)f5932, "shopbig.js:22 home"}, {(const void*)w5932, "shopbig.js:22 home"},
{(const void*)w6120, "units.js:19 of"},
{(const void*)w6146, "draw.js:55 chip"},
{(const void*)f6204, "draw.js:187 wide4"},
{(const void*)w6217, "draw.js:212 clear"},
{(const void*)w6273, "dials2.js:33 back"},
{(const void*)w6484, "dials.js:87 steel"},
{(const void*)w6588, "dials.js:292 back"},
{(const void*)w6684, "dials.js:436 back"},
{(const void*)w6802, "clocks.js:159 on"},
{(const void*)w7040, "trains.js:7 n"},
{(const void*)w7125, "water.js:60 list"},
{(const void*)w7137, "waterface.js:5 winter"},
{(const void*)w7175, "germanyview.js:87 function"},
{(const void*)w7189, "germanyview.js:100 function"},
{(const void*)w7191, "germanyview.js:116 far2"},
{(const void*)f7224, "germanchurches.js:62 age2"},
{(const void*)w7376, "alpsview.js:149 busstop"},
{(const void*)w7398, "germanysights.js:6 function"},
{(const void*)w7424, "germanysights.js:73 marshchurch"},
{(const void*)w7486, "germanyland.js:7 pit"},
{(const void*)w7545, "germanyland.js:135 function"},
{(const void*)w7556, "germanyland.js:166 function"},
{(const void*)w7601, "germanylittles.js:20 allotment"},
{(const void*)w7657, "germanylittles.js:118 scouts"},
{(const void*)w7784, "roadfast.js:34 beside"},
{(const void*)w7835, "roadclose.js:49 function"},
{(const void*)w7857, "roadknown.js:9 function"},
{(const void*)w7872, "roadsolid.js:52 function"},
{(const void*)w7920, "roadhand.js:20 theirs"},
{(const void*)w8115, "figure.js:91 photo"},
{(const void*)w8142, "figure.js:118 balance"},
{(const void*)w8152, "figure.js:129 overone"},
{(const void*)w8168, "fauna.js:11 function"},
{(const void*)f8261, "roadside.js:85 h4"},
{(const void*)w8309, "stationroom.js:22 function"},
{(const void*)w8612, "stationlife.js:85 put"},
{(const void*)w8673, "stationlife.js:155 pace"},
{(const void*)w8729, "stationlife.js:218 function"},
{(const void*)w8783, "stationlife.js:262 guitarcase"},
{(const void*)w8833, "roadsky.js:74 biplane"},
{(const void*)w8848, "roadherd.js:15 constructor"},
{(const void*)w8855, "roadherd.js:21 begin"},
{(const void*)w8916, "paint.js:86 draw"},
{(const void*)w8923, "paint.js:97 idOf"},
{(const void*)w8956, "carart.js:1284 PEAK"},
{(const void*)w9012, "carart.js:1348 racer"},
{(const void*)w9065, "shopthings.js:1 lying"},
{(const void*)w9153, "roadage.js:117 function"},
{(const void*)w9203, "cloudpaint.js:64 function"},
{(const void*)w9234, "cloudpaint.js:163 function"},
{(const void*)w9352, "wild.js:56 chair"},
{(const void*)w9419, "weatherview.js:27 heavyOf"},
{(const void*)w9433, "weatherview.js:61 glass"},
{(const void*)w9435, "weatherview.js:63 function"},
{(const void*)f9438, "weatherview.js:77 track3"},
{(const void*)w9442, "weatherview.js:78 function"},
{(const void*)w9451, "weatherview.js:89 puddles"},
{(const void*)w9481, "shopthings.js:5 mix6"},
{(const void*)w9490, "shopthings.js:25 r"},
{(const void*)w9534, "shopthings.js:96 vice"},
{(const void*)w9540, "shopthings.js:103 function"},
{(const void*)w9604, "shopwrecks.js:67 function"},
{(const void*)w9672, "roadpaint.js:8 path2"},
{(const void*)w9745, "roadview.js:59 one"},
{(const void*)w9837, "alpssights.js:62 icefall"},
{(const void*)f9855, "alpssights.js:92 ink"},
{(const void*)f9904, "alpsvillage.js:67 z"},
{(const void*)w9924, "alpsland.js:9 crag"},
{(const void*)w10005, "alpslittles.js:8 heap2"},
{(const void*)w10018, "alpslittles.js:34 vintage"},
{(const void*)w10256, "nevadaland.js:11 mesa2"},
{(const void*)f10309, "nevadaland.js:148 r"}, {(const void*)w10309, "nevadaland.js:148 r"},
{(const void*)w10328, "nevadaregions.js:8 function"},
{(const void*)w10389, "nevadasights.js:22 function"},
{(const void*)w10442, "nevadasights.js:81 function"},
{(const void*)f10483, "nevadasights.js:133 W8"},
{(const void*)w10566, "nevadalittles.js:64 canyonwalk"},
{(const void*)w10610, "nevadalittles.js:121 logpile"},
{(const void*)w10619, "nevadalittles.js:129 function"},
{(const void*)w10621, "nevadalittles.js:132 basesign"},
{(const void*)w10650, "nevadalittles.js:166 roping"},
{(const void*)w10775, "africaplants.js:21 banana"},
{(const void*)w10833, "africalittles.js:17 basin"},
{(const void*)w10891, "africalittles.js:62 pupils"},
{(const void*)w11006, "africaview.js:70 deadpan"},
{(const void*)w11013, "africaview.js:76 sandtown"},
{(const void*)w11094, "africamarket.js:28 function"},
{(const void*)w11156, "asiaview.js:33 many3"},
{(const void*)w11236, "asiaview.js:290 function"},
{(const void*)w11288, "asiaview.js:371 function"},
{(const void*)w11312, "asiaplaces.js:18 toddy"},
{(const void*)w11435, "africaplaces.js:28 flats"},
{(const void*)w11511, "africaplaces.js:200 pace2"},
{(const void*)w11518, "africaplaces.js:209 runners"},
{(const void*)w11543, "africa.js:8 by"},
{(const void*)w11702, "asia.js:38 bank"},
{(const void*)w11807, "floridaview.js:183 airboats"},
{(const void*)w11901, "floridaview.js:292 fireflies"},
{(const void*)w11926, "floridaplaces.js:9 season2"},
{(const void*)w11989, "floridaplaces.js:181 dunewalk"},
{(const void*)w11990, "floridaplaces.js:181 function"},
{(const void*)w12169, "florida.js:67 species"},
{(const void*)w12215, "moonlock.js:28 function"},
{(const void*)w12220, "moonplace.js:10 under"},
{(const void*)w12236, "moonplace.js:35 airNow"},
{(const void*)w12402, "mooncity.js:15 function"},
{(const void*)w12442, "mooncity.js:127 height"},
{(const void*)w12484, "moonlockview.js:17 pipe"},
{(const void*)w12567, "moonstation.js:64 rock"},
{(const void*)w12627, "dreamview.js:122 ropeway"},
{(const void*)w12710, "japankit.js:48 halo4"},
{(const void*)w12721, "japankit.js:73 torii"},
{(const void*)w12727, "japankit.js:84 function"},
{(const void*)w12761, "japankit.js:181 seasonHue"},
{(const void*)w12814, "japantokyo.js:210 deckAt"},
{(const void*)w12929, "japanroad.js:3 plain6"},
{(const void*)w13167, "stamps.js:22 run_"},
{(const void*)w13334, "sites.js:79 tree"},
{(const void*)w13392, "sites.js:148 function"},
{(const void*)w13425, "sites.js:228 function"},
{(const void*)f13438, "sites.js:252 zone"},
{(const void*)w13479, "close.js:5 mixc8"},
{(const void*)w13568, "moon.js:74 function"},
{(const void*)f13620, "moon.js:117 Q2"},
{(const void*)w13624, "moon.js:126 function"},
{(const void*)w13706, "moon.js:161 o"},
{(const void*)w13738, "moon.js:180 function"},
{(const void*)f13831, "houses.js:8 flies"},
{(const void*)w13835, "meet.js:1 BACK"},
{(const void*)w13952, "scene.js:44 right"},
{(const void*)w13959, "scene.js:55 f0"},
{(const void*)w14080, "scene.js:166 function"},
{(const void*)f14092, "scene.js:177 pts3"},
{(const void*)w14107, "scene.js:184 f3"},
{(const void*)w14167, "scene.js:253 function"},
{(const void*)f14208, "scene.js:326 at14"},
{(const void*)w14235, "sky.js:35 got"},
{(const void*)w14292, "solid.js:4 sheet5"},
{(const void*)w14310, "traffic.js:9 bx"},
{(const void*)w14371, "traffic.js:144 over"},
{(const void*)w14373, "traffic.js:149 one6"},
{(const void*)w14497, "traffic.js:367 back"},
{(const void*)w14551, "traffic.js:469 face"},
{(const void*)w14622, "traffic.js:600 function"},
{(const void*)w14685, "traffic.js:673 first"},
{(const void*)f14756, "eight.js:577 knob2"},
{(const void*)f14794, "young.js:22 m3"},
{(const void*)w14915, "street.js:216 rear"},
{(const void*)w14981, "icons.js:103 dash"},
{(const void*)w15142, "groupc.js:5 bulb"},
{(const void*)w15145, "groupc.js:6 flick2"},
{(const void*)w15248, "ends.js:4 function"},
{(const void*)w15286, "out.js:40 hump"},
{(const void*)w15363, "rules.js:38 changed"},
{(const void*)w15443, "moonview.js:96 function"},
{(const void*)w15445, "moonview.js:99 function"},
{(const void*)w15561, "view.js:16 snowy"},
{(const void*)w15568, "view.js:18 function"},
{(const void*)w15638, "view.js:143 function"},
{(const void*)w15657, "room.js:25 p"},
{(const void*)w15692, "room.js:64 mirror"},
{(const void*)w15744, "eight.js:93 door"},
{(const void*)w15930, "scene.js:194 key3"},
{(const void*)w15963, "scene.js:334 crashStep"},
{(const void*)w16016, "scene.js:574 extras"},
{(const void*)w16067, "crash.js:13 car"},
{(const void*)w16239, "garage.js:13 function"},
{(const void*)w16256, "garage.js:41 function"},
{(const void*)w16263, "garage.js:47 function"},
{(const void*)w16292, "ground.js:20 bears2"},
{(const void*)w16295, "ground.js:37 at10"},
{(const void*)w16413, "surroundlife.js:7 week"},
{(const void*)w16616, "surroundlife.js:209 function"},
{(const void*)w16648, "surround.js:44 function"},
{(const void*)w16740, "surround.js:140 function"},
{(const void*)w16805, "surround.js:215 cast"},
{(const void*)w17062, "announcer.js:82 function"},
{(const void*)w17105, "announcer.js:117 function"},
{(const void*)f17434, "tour.js:196 wide_"},
{(const void*)w17451, "tour.js:219 function"},
{(const void*)w17476, "hello.js:20 go4"},
{(const void*)w17591, "story.js:119 ask"},
{(const void*)w17601, "story.js:134 act"},
{(const void*)w17730, "story.js:360 then"},
{(const void*)w17769, "story.js:426 log"},
{(const void*)w17795, "story.js:480 function"},
{(const void*)w18041, "career.js:495 ok"},
{(const void*)w18054, "career.js:498 title"},
{(const void*)w18128, "career.js:572 tyres"},
{(const void*)w18158, "career.js:602 function"},
{(const void*)w18245, "career.js:908 function"},
{(const void*)w18276, "career.js:966 function"},
{(const void*)w18318, "career.js:1007 season"},
{(const void*)w18408, "career.js:1064 lose"},
{(const void*)w18417, "career.js:1065 short"},
{(const void*)w18421, "careerrun.js:7 h2"},
{(const void*)w18445, "careerrun.js:59 far"},
{(const void*)w18630, "shopollie.js:1 key"},
{(const void*)w18684, "shopollie.js:81 parked"},
{(const void*)w18703, "shopollie.js:102 function"},
{(const void*)w18735, "shopollie.js:116 function"},
{(const void*)w18831, "shophome.js:1 state"},
{(const void*)w19020, "shophome.js:146 function"},
{(const void*)w19070, "shopshed.js:59 function"},
{(const void*)w19180, "shopacts.js:169 function"},
{(const void*)w19205, "shoplife.js:20 function"},
{(const void*)w19252, "shoplife.js:32 function"},
{(const void*)w19285, "shoplife.js:43 function"},
{(const void*)w19307, "shoplife.js:52 function"},
{(const void*)w19408, "shop.js:19 enter"},
{(const void*)w19438, "shop.js:56 back"},
{(const void*)w19463, "shop.js:77 draw"},
{(const void*)w19489, "shop.js:102 make6"},
{(const void*)w19576, "shopdeal.js:48 back"},
{(const void*)w19789, "firstevening.js:45 tap"},
{(const void*)w19793, "firstevening.js:48 function"},
{(const void*)w19910, "tin.js:51 function"},
{(const void*)w20015, "weekcard.js:37 function"},
{(const void*)w20346, "storyart.js:101 live"},
{(const void*)w20459, "storyart.js:165 bolt"},
{(const void*)w20508, "storyart.js:188 function"},
{(const void*)w20535, "storyart.js:195 function"},
{(const void*)w20550, "storyart.js:202 gate94"},
{(const void*)w20588, "storyart.js:213 function"},
{(const void*)w20609, "storyart.js:221 live"},
{(const void*)w20680, "storyview.js:49 scene"},
{(const void*)w20681, "storyview.js:50 next"},
{(const void*)w20708, "careerview.js:68 constructor"},
{(const void*)w20771, "careerview.js:146 function"},
{(const void*)f20791, "careerview.js:170 look7"},
{(const void*)w20982, "main.js:222 function"},
{(const void*)w21012, "main.js:262 parks"},
{(const void*)w21103, "main.js:325 function"},
{(const void*)w21115, "main.js:350 raceLine"},
{(const void*)w21123, "main.js:353 function"},
{(const void*)w21251, "main.js:473 changed"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
