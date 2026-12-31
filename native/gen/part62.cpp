#include "game.hpp"
// poolsIn 9550
Value f44(Value w_7735, double a2_7736, Value b_7737) { Globals& G = *now_; 
Value out10_7738 = Value(array()); double G17_7739 = 11.0;
if (truthy(({ const bool t480 = equal(get(get(w_7735, NM(78), SITE(380)), NM(49), SITE(381)), TX(59)); t480 ? Value(t480) : get(w_7735, NM(117), SITE(382)); }))) {
return out10_7738;
}
Value built3_7740 = f32(w_7735, Value((a2_7736 - 40.0)), add(b_7737, Value(40.0))); Value stops2_7741 = ({ const Value t483 = ({ const Value t481 = w_7735; ({ const Value t482[] = {Value((a2_7736 - 200.0)), add(b_7737, Value(200.0))}; invoke(t481, NM(74), SITE(383), t482, uint32_t(2)); }); }); ({ const Value t484[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t483, NM(52), SITE(384), t484, uint32_t(1)); }); });
{ Box* i_7743 = box(Value(std::floor((a2_7736 / G17_7739))));
for (bool t485 = false;; t485 = true) { if (t485) { i_7743 = box(i_7743->v); (i_7743->v = Value((num(i_7743->v) + 1.0)));
 } if (!({ Value t486 = i_7743->v; less(t486, Value(std::ceil((num(b_7737) / G17_7739))), 2); })) break;
{
double X_7744 = (num(i_7743->v) * G17_7739); Value c2_7745 = ({ const Value t487 = w_7735; ({ const Value t488[] = {Value(X_7744)}; invoke(t487, NM(112), SITE(385), t488, uint32_t(1)); }); });
if ((!truthy(({ Value t490; t490 = ({ const Value t491 = get(c2_7745, NM(115), SITE(386)); if (t491.none()) goto L489; get(t491, NM(124), SITE(387)); }); L489: t490; })) || (X_7744 < 0.0))) {
continue;
}
Value T5_7746 = ({ const Value t492[] = {c2_7745}; call(G.townOf_354, undefined, t492, uint32_t(1)); });
if (truthy(({ const Value t493 = T5_7746; !truthy(t493) ? t493 : Value((less(Value(X_7744), add(get(T5_7746, NM(77), SITE(388)), Value(8.0)), 0) || (X_7744 > (num(get(T5_7746, NM(75), SITE(389))) - 8.0)))); }))) {
continue;
}
Value g_7747 = ({ const Value t494[] = {w_7735, Value(X_7744)}; call(G.glowOf2_348, undefined, t494, uint32_t(2)); }); Value S37_7748 = ({ const Value t495 = w_7735; ({ const Value t496[] = {Value(X_7744)}; invoke(t495, NM(141), SITE(390), t496, uint32_t(1)); }); });
for (Walk t497(listed({Value((-1.0)), Value(1.0)})); t497.next();) { Value side7_7749 = t497.now();
{

if (truthy(({ const bool t506 = (({ Value t498 = f46(0.0, w_7735, side7_7749, i_7743); less(t498, Value((0.35 + (0.6 * num(g_7747)))), 1); }) || !truthy(({ const Value t499 = built3_7740; ({ const Value t500[] = {Value(function(w47, "", 1, {Value(X_7744)}, 2))}; invoke(t499, NM(55), SITE(391), t500, uint32_t(1)); }); }))); t506 ? Value(t506) : ({ const bool t505 = less(side7_7749, Value(0.0), 1); !t505 ? Value(t505) : ({ const Value t504 = ({ const Value t501[] = {w_7735, Value((X_7744 - 8.0)), Value((X_7744 + 8.0))}; call(G.placeNear_352, undefined, t501, uint32_t(3)); }); truthy(t504) ? t504 : ({ const Value t502 = stops2_7741; ({ const Value t503[] = {Value(function(w48, "", 1, {Value(X_7744)}, 2))}; invoke(t502, NM(55), SITE(392), t503, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7751 = (less(side7_7749, Value(0.0), 0) ? (num(({ const Value t507[] = {S37_7748}; call(G.farOf_243, undefined, t507, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t508[] = {S37_7748}; call(G.nearOf_242, undefined, t508, uint32_t(1)); }))));
(void)({ const Value t509 = out10_7738; ({ const Value t510[] = {made(SHAPE(9), {Value((X_7744 + ((G17_7739 * (num(f46(1.0, w_7735, side7_7749, i_7743)) - 0.5)) * 0.7))), Value((num(side7_7749) * ((kerb2_7751 + 5.2) + (2.6 * num(f46(2.0, w_7735, side7_7749, i_7743)))))), Value((6.0 + (5.0 * num(f46(3.0, w_7735, side7_7749, i_7743))))), Value((5.4 + (3.0 * num(f46(4.0, w_7735, side7_7749, i_7743))))), ((less(g_7747, Value(1.0), 3) && less(f46(5.0, w_7735, side7_7749, i_7743), Value(0.55), 0)) ? ({ Value t511 = G.NEON_355; element(t511, double(i32((num(f46(6.0, w_7735, side7_7749, i_7743)) * 6.0)) | i32(0.0))); }) : ({ Value t512 = G.WARM3_356; element(t512, double(i32((num(f46(6.0, w_7735, side7_7749, i_7743)) * 3.0)) | i32(0.0))); })), Value(({ double t513 = (0.3 + (0.3 * num(f46(7.0, w_7735, side7_7749, i_7743)))); (t513 * (0.4 + (0.6 * num(g_7747)))); }))})}; invoke(t509, NM(2), SITE(393), t510, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7743->v), 2.0) == 0.0)) {
(void)({ const Value t514 = out10_7738; ({ const Value t515[] = {made(SHAPE(9), {Value(X_7744), Value(((({ Value t518 = ({ const Value t516[] = {S37_7748}; call(G.nearOf_242, undefined, t516, uint32_t(1)); }); (num(t518) - num(({ const Value t517[] = {S37_7748}; call(G.farOf_243, undefined, t517, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t521 = ({ const Value t519[] = {S37_7748}; call(G.farOf_243, undefined, t519, uint32_t(1)); }); (num(t521) - num(({ const Value t520[] = {S37_7748}; call(G.nearOf_242, undefined, t520, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7747))))})}; invoke(t514, NM(2), SITE(394), t515, uint32_t(1)); }); });
}
}
} }
return out10_7738;
}
// strider 9615
Value f52(Value c2_7770, Value o_7771, double phase2_7772, bool back5_7773, bool stand8_7774) { Globals& G = *now_; 
Value k_7775 = ({ const Value t557 = get(o_7771, NM(158), SITE(439)); truthy(t557) ? t557 : Value(1.0); }); Value ink_7776 = TX(79); double s2_7777 = (stand8_7774 ? 0.0 : std::sin(phase2_7772)); double co_7778 = (stand8_7774 ? 0.0 : std::cos(phase2_7772)); double hip_7779 = (0.88 - (0.02 * std::fabs(s2_7777))); double sh3_7780 = (hip_7779 + 0.52); Value L3_7781 = Value(array()); double sway2_7785 = (0.018 * s2_7777); double fat_7786 = (1.0 + (num(({ const Value t558 = get(o_7771, NM(160), SITE(440)); truthy(t558) ? t558 : Value(0.0); })) * 0.35));


double first3_7789 = (((s2_7777 > 0.0) == !back5_7773) ? (-1.0) : 1.0);
(void)f56(first3_7789, s2_7777, co_7778, back5_7773, o_7771, sway2_7785, hip_7779, L3_7781);
(void)f56((-first3_7789), s2_7777, co_7778, back5_7773, o_7771, sway2_7785, hip_7779, L3_7781);
if (back5_7773) {
{
(void)f57((-1.0), s2_7777, o_7771, fat_7786, sh3_7780, sway2_7785, L3_7781);
(void)f57(1.0, s2_7777, o_7771, fat_7786, sh3_7780, sway2_7785, L3_7781);
}
}
if (truthy(get(o_7771, NM(89), SITE(441)))) {
{
double w_7818 = (0.17 + (0.05 * num(get(o_7771, NM(89), SITE(442))))); double y_7819 = (hip_7779 - (0.74 * num(get(o_7771, NM(89), SITE(443)))));
(void)({ Value t559 = listed({listed({Value((-0.14)), Value((hip_7779 + 0.06))}), listed({Value(0.14), Value((hip_7779 + 0.06))}), listed({Value((w_7818 + (0.03 * s2_7777))), Value(y_7819)}), listed({Value(((-w_7818) + (0.03 * s2_7777))), Value(y_7819)})}); f55(t559, get(o_7771, NM(92), SITE(444)), L3_7781); });
}
}
(void)({ Value t560 = listed({listed({Value((((-0.145) * fat_7786) + sway2_7785)), Value((hip_7779 - 0.04))}), listed({Value(((0.145 * fat_7786) + sway2_7785)), Value((hip_7779 - 0.04))}), listed({Value((0.2 * fat_7786)), Value((sh3_7780 - 0.03))}), listed({Value(0.1), Value((sh3_7780 + 0.045))}), listed({Value((-0.1)), Value((sh3_7780 + 0.045))}), listed({Value(((-0.2) * fat_7786)), Value((sh3_7780 - 0.03))})}); f55(t560, get(o_7771, NM(86), SITE(445)), L3_7781); });
if (truthy(({ const bool t561 = back5_7773; !t561 ? Value(t561) : get(o_7771, NM(163), SITE(446)); }))) {
(void)({ Value t562 = listed({listed({Value((-0.15)), Value((sh3_7780 - 0.02))}), listed({Value(0.15), Value((sh3_7780 - 0.02))}), listed({Value(0.17), Value((hip_7779 + 0.1))}), listed({Value((-0.17)), Value((hip_7779 + 0.1))})}); f55(t562, get(o_7771, NM(163), SITE(447)), L3_7781); });
}
if (truthy(({ const bool t563 = !back5_7773; !t563 ? Value(t563) : get(o_7771, NM(163), SITE(448)); }))) {
for (Walk t564(listed({Value((-1.0)), Value(1.0)})); t564.next();) { Value d_7820 = t564.now();
(void)({ Value t565 = listed({listed({Value((num(d_7820) * 0.12)), Value(sh3_7780)}), listed({Value((num(d_7820) * 0.13)), Value((sh3_7780 - 0.3))})}); f53(t565, 0.035, get(o_7771, NM(163), SITE(449)), L3_7781); });
}
}
Value hold4_7790 = null;
if (!back5_7773) {
{
(void)f57((-1.0), s2_7777, o_7771, fat_7786, sh3_7780, sway2_7785, L3_7781);
(void)(hold4_7790 = f57(1.0, s2_7777, o_7771, fat_7786, sh3_7780, sway2_7785, L3_7781));
}
}
double big3_7791 = (less(k_7775, Value(0.8), 0) ? 1.22 : 1.0); double hy2_7792 = (sh3_7780 + (0.22 * (less(k_7775, Value(0.8), 0) ? 1.1 : 1.0))); double R4_7793 = (0.105 * big3_7791); Value hair_7794 = ({ const Value t566 = get(o_7771, NM(156), SITE(450)); truthy(t566) ? t566 : TX(83); });
if (truthy(({ const bool t568 = !back5_7773; !t568 ? Value(t568) : ({ const Value t567 = get(o_7771, NM(90), SITE(451)); truthy(t567) ? t567 : get(o_7771, NM(167), SITE(452)); }); }))) {
(void)({ double t569 = (hy2_7792 - (R4_7793 * (truthy(get(o_7771, NM(90), SITE(453))) ? 0.55 : 0.2))); f54(Value(0.0), Value(t569), (R4_7793 * 1.25), (R4_7793 * (truthy(get(o_7771, NM(90), SITE(454))) ? 1.7 : 1.3)), hair_7794, L3_7781); });
}
(void)({ Value t570 = listed({listed({Value(0.0), Value((sh3_7780 + 0.02))}), listed({Value(0.0), Value((hy2_7792 - 0.05))})}); f53(t570, 0.085, get(o_7771, NM(84), SITE(455)), L3_7781); });
(void)f54(Value(0.0), Value(hy2_7792), R4_7793, (R4_7793 * 1.2), get(o_7771, NM(84), SITE(456)), L3_7781);
if (back5_7773) {
{
(void)f54(Value(0.0), Value((hy2_7792 + (R4_7793 * 0.12))), (R4_7793 * 1.06), (R4_7793 * 1.18), hair_7794, L3_7781);
if (truthy(get(o_7771, NM(90), SITE(457)))) {
(void)f55(listed({listed({Value((-R4_7793)), Value(hy2_7792)}), listed({Value(R4_7793), Value(hy2_7792)}), listed({Value((R4_7793 * 0.8)), Value((hy2_7792 - (R4_7793 * 2.3)))}), listed({Value(((-R4_7793) * 0.8)), Value((hy2_7792 - (R4_7793 * 2.3)))})}), hair_7794, L3_7781);
}
if (truthy(get(o_7771, NM(167), SITE(458)))) {
(void)f54(Value(0.0), Value((hy2_7792 - (R4_7793 * 0.4))), (R4_7793 * 1.15), (R4_7793 * 1.1), hair_7794, L3_7781);
}
}
} else {
{
(void)f55(listed({listed({Value(((-R4_7793) * 1.08)), Value(hy2_7792)}), listed({Value(((-R4_7793) * 1.05)), Value((hy2_7792 + (R4_7793 * 0.85)))}), listed({Value(((-R4_7793) * 0.5)), Value((hy2_7792 + (R4_7793 * 1.36)))}), listed({Value((R4_7793 * 0.5)), Value((hy2_7792 + (R4_7793 * 1.36)))}), listed({Value((R4_7793 * 1.05)), Value((hy2_7792 + (R4_7793 * 0.85)))}), listed({Value((R4_7793 * 1.08)), Value(hy2_7792)}), listed({Value((R4_7793 * 0.8)), Value((hy2_7792 + (R4_7793 * 0.55)))}), listed({Value(((-R4_7793) * 0.8)), Value((hy2_7792 + (R4_7793 * 0.55)))})}), hair_7794, L3_7781);
if (truthy(get(o_7771, NM(159), SITE(459)))) {
(void)f55(listed({listed({Value(((-R4_7793) * 0.8)), Value((hy2_7792 - (R4_7793 * 0.25)))}), listed({Value((R4_7793 * 0.8)), Value((hy2_7792 - (R4_7793 * 0.25)))}), listed({Value((R4_7793 * 0.4)), Value((hy2_7792 - (R4_7793 * 1.25)))}), listed({Value(((-R4_7793) * 0.4)), Value((hy2_7792 - (R4_7793 * 1.25)))})}), hair_7794, L3_7781);
}
}
}
if (truthy(get(o_7771, NM(168), SITE(460)))) {
(void)f54(Value(0.0), Value((hy2_7792 + (R4_7793 * 1.35))), (R4_7793 * 0.45), (R4_7793 * 0.42), hair_7794, L3_7781);
}
if (equal(get(o_7771, NM(98), SITE(461)), Value(6.0))) {
(void)({ Value t571 = listed({listed({Value(((-R4_7793) * 2.3)), Value((hy2_7792 + (R4_7793 * 0.5)))}), listed({Value((R4_7793 * 2.3)), Value((hy2_7792 + (R4_7793 * 0.5)))}), listed({Value(0.0), Value((hy2_7792 + (R4_7793 * 1.9)))})}); f55(t571, get(o_7771, NM(99), SITE(462)), L3_7781); });
} else {
if (truthy(get(o_7771, NM(98), SITE(463)))) {
{
(void)({ Value t572 = listed({listed({Value(((-R4_7793) * 1.12)), Value((hy2_7792 + (R4_7793 * 0.5)))}), listed({Value((R4_7793 * 1.12)), Value((hy2_7792 + (R4_7793 * 0.5)))}), listed({Value((R4_7793 * 0.85)), Value((hy2_7792 + (R4_7793 * 1.45)))}), listed({Value(((-R4_7793) * 0.85)), Value((hy2_7792 + (R4_7793 * 1.45)))})}); f55(t572, get(o_7771, NM(99), SITE(464)), L3_7781); });
if (equal(get(o_7771, NM(98), SITE(465)), Value(2.0))) {
(void)({ Value t573 = listed({listed({Value(((-R4_7793) * 1.8)), Value((hy2_7792 + (R4_7793 * 0.55)))}), listed({Value((R4_7793 * 1.8)), Value((hy2_7792 + (R4_7793 * 0.55)))})}); f53(t573, 0.035, get(o_7771, NM(99), SITE(466)), L3_7781); });
}
if (equal(get(o_7771, NM(98), SITE(467)), Value(3.0))) {
(void)f54(Value(0.0), Value((hy2_7792 + (R4_7793 * 1.65))), (R4_7793 * 0.35), (R4_7793 * 0.35), TX(84), L3_7781);
}
if ((equal(get(o_7771, NM(98), SITE(468)), Value(1.0)) && !back5_7773)) {
(void)({ Value t574 = listed({listed({Value(((-R4_7793) * 0.8)), Value((hy2_7792 + (R4_7793 * 0.5)))}), listed({Value((R4_7793 * 0.8)), Value((hy2_7792 + (R4_7793 * 0.5)))})}); f53(t574, 0.05, get(o_7771, NM(99), SITE(469)), L3_7781); });
}
}
}
}
if (truthy(get(o_7771, NM(164), SITE(470)))) {
{
double x_7821 = 0.12; double y_7822 = (hy2_7792 + 0.32);
(void)f53(listed({({ const Value t575 = hold4_7790; truthy(t575) ? t575 : listed({Value(0.16), Value((sh3_7780 - 0.06))}); }), listed({Value(x_7821), Value((y_7822 + 0.2))})}), 0.02, TX(85), L3_7781);
(void)({ Value t578 = ({ const Value t576 = global(NM(169), SITE(471)); ({ const Value t577[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w58, "", 2, {Value(x_7821), Value(y_7822)}, 2))}; invoke(t576, NM(125), SITE(472), t577, uint32_t(2)); }); }); f55(t578, get(o_7771, NM(165), SITE(473)), L3_7781); });
}
}
(void)({ const Value t579 = c2_7770; invoke(t579, NM(31), SITE(474), nullptr, uint32_t(0)); });
(void)({ const Value t580 = c2_7770; ({ const Value t581[] = {k_7775, k_7775}; invoke(t580, NM(170), SITE(475), t581, uint32_t(2)); }); });
(void)({ const Value t583 = ({ const Value t582 = TX(86); set(c2_7770, NM(171), t582, SITE(476)); t582; }); set(c2_7770, NM(172), t583, SITE(477)); t583; });
for (Walk t584(L3_7781); t584.next();) { const Value t585 = listOf(t584.now()); Value t_7826 = element(t585, 0.0); Value p_7827 = element(t585, 1.0); Value w_7828 = element(t585, 2.0); Value col_7829 = element(t585, 3.0);
for (Walk t586(listed({Value(0.0), Value(1.0)})); t586.next();) { Value pass2_7830 = t586.now();
{
double g_7831 = (truthy(pass2_7830) ? 0.0 : 0.026);
(void)({ const Value t588 = ({ const Value t587 = (truthy(pass2_7830) ? col_7829 : ink_7776); set(c2_7770, NM(173), t587, SITE(478)); t587; }); set(c2_7770, NM(25), t588, SITE(479)); t588; });
(void)({ const Value t589 = c2_7770; invoke(t589, NM(174), SITE(480), nullptr, uint32_t(0)); });
if (equal(t_7826, Value(1.0))) {
{
(void)({ const Value t590 = c2_7770; ({ const Value t591[] = {element(p_7827, 0.0), element(p_7827, 1.0), add(element(p_7827, 2.0), Value((g_7831 / 2.0))), add(element(p_7827, 3.0), Value((g_7831 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU5_344)}; invoke(t590, NM(175), SITE(481), t591, uint32_t(7)); }); });
(void)({ const Value t592 = c2_7770; invoke(t592, NM(176), SITE(482), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t593 = p_7827; ({ const Value t594[] = {Value(function(w59, "", 2, {c2_7770}, 2))}; invoke(t593, NM(21), SITE(483), t594, uint32_t(1)); }); });
if (equal(t_7826, Value(0.0))) {
{
(void)({ const Value t595 = add(w_7828, Value(g_7831)); set(c2_7770, NM(177), t595, SITE(484)); t595; });
(void)({ const Value t596 = c2_7770; invoke(t596, NM(178), SITE(485), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t597 = c2_7770; invoke(t597, NM(179), SITE(486), nullptr, uint32_t(0)); });
(void)({ const Value t598 = c2_7770; invoke(t598, NM(176), SITE(487), nullptr, uint32_t(0)); });
if (truthy(g_7831)) {
{
(void)({ const double t599 = g_7831; set(c2_7770, NM(177), Value(t599), SITE(488)); t599; });
(void)({ const Value t600 = c2_7770; invoke(t600, NM(178), SITE(489), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t601 = c2_7770; invoke(t601, NM(38), SITE(490), nullptr, uint32_t(0)); });
return undefined;
}
// h4 10050
Value f79(double u_7968, double t0_7960, Value H6_7947, Value memo2_7953) { 
double q2_7969 = Jmin(1.2, (u_7968 / t0_7960));
return ((q2_7969 < 0.5) ? add(H6_7947, Value((((num(get(memo2_7953, NM(120), SITE(616))) - num(H6_7947)) * q2_7969) * 2.0))) : ({ Value t782 = get(memo2_7953, NM(120), SITE(617)); add(t782, Value((({ Value t781 = get(memo2_7953, NM(121), SITE(618)); (num(t781) - num(get(memo2_7953, NM(120), SITE(619)))); }) * ((q2_7969 * 2.0) - 1.0)))); }));
}
// truss 10746
Value w149(const Call& c) { (void)c;   Box* P15_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8476 = c[0]; Value q2_8477 = c[1]; Value n3_8478 = c[2]; Value colour2_8479 = c[3]; Value t1432 = c[4]; if (t1432.undef()) t1432 = Value(0.8); Value w_8480 = t1432; 
Value l_8481 = listed({p_8476, q2_8477});
{ double e_8487 = 0.0;
for (; less(Value(e_8487), n3_8478, 0); (e_8487 = (e_8487 + 1.0))) {
(void)({ const Value t1434 = l_8481; ({ const Value t1435[] = {listed({f150(p_8476, (e_8487 / num(n3_8478))), f150(q2_8477, ((e_8487 + 1.0) / num(n3_8478)))}), listed({f150(q2_8477, (e_8487 / num(n3_8478))), f150(p_8476, ((e_8487 + 1.0) / num(n3_8478)))})}; invoke(t1434, NM(2), SITE(949), t1435, uint32_t(2)); }); });
} }
(void)({ const Value t1436 = P15_8366->v; ({ const Value t1437[] = {l_8481, colour2_8479, w_8480}; invoke(t1436, NM(261), SITE(950), t1437, uint32_t(3)); }); });
return undefined;
}
// cover 10938
bool f161(Value K_8614, Value z_8615, Value i0_8616, Value N8_8617, Value x02_8618, Value dx_8619, Value SP_8620, Value Y_8621, Value col_8622, Value share8_8623, double al_8624) { Globals& G = *now_; if (missing(al_8624)) al_8624 = 1.0; 
const Value t1751 = K_8614; needObject(t1751); Value c2_8625 = get(t1751, NM(154), SITE(1115)); Value css12_8626 = get(t1751, NM(248), SITE(1116)); Value q2_8627 = ({ const Value t1752 = K_8614; ({ const Value t1753[] = {z_8615, ({ const Value t1754 = K_8614; ({ const Value t1755[] = {({ const Value t1756 = get(K_8614, NM(186), SITE(1117)); ({ const Value t1757[] = {col_8622}; invoke(t1756, NM(282), SITE(1118), t1757, uint32_t(1)); }); }), Value(0.8)}; invoke(t1754, NM(296), SITE(1119), t1755, uint32_t(2)); }); })}; invoke(t1752, NM(299), SITE(1120), t1753, uint32_t(2)); }); }); Value g_8628 = ({ const Value t1758 = c2_8625; ({ const Value t1759[] = {x02_8618, Value(0.0), add(x02_8618, Value(((num(N8_8617) - 1.0) * num(SP_8620)))), Value(0.0)}; invoke(t1758, NM(280), SITE(1121), t1759, uint32_t(4)); }); });
double any2_8629 = 0.0;
{ double e_8630 = 0.0;
for (; (e_8630 <= 12.0); (e_8630 = (e_8630 + 1.0))) {
{
Value v_8631 = ({ const Value t1761[] = {({ const Value t1762[] = {Value((num(add(i0_8616, Value(({ double t1763 = (e_8630 / 12.0); (t1763 * (num(N8_8617) - 1.0)); })))) * num(dx_8619)))}; call(share8_8623, undefined, t1762, uint32_t(1)); })}; call(G.clamp4_224, undefined, t1761, uint32_t(1)); });
(void)(any2_8629 = Jmax(any2_8629, num(v_8631)));
(void)({ const Value t1764 = g_8628; ({ const Value t1765[] = {Value((e_8630 / 12.0)), ({ const Value t1766[] = {q2_8627, Value((num(v_8631) * al_8624))}; call(css12_8626, undefined, t1766, uint32_t(2)); })}; invoke(t1764, NM(43), SITE(1122), t1765, uint32_t(2)); }); });
}
} }
if ((any2_8629 < 0.01)) {
return false;
}
(void)({ const Value t1767 = c2_8625; invoke(t1767, NM(174), SITE(1123), nullptr, uint32_t(0)); });
{ double i_8632 = 0.0;
for (; less(Value(i_8632), N8_8617, 0); (i_8632 = (i_8632 + 1.0))) {
(void)({ const Value t1769 = c2_8625; ({ const Value t1770[] = {add(x02_8618, Value((i_8632 * num(SP_8620)))), element(Y_8621, i_8632)}; invoke(t1769, NM(180), SITE(1124), t1770, uint32_t(2)); }); });
} }
(void)({ const Value t1771 = c2_8625; ({ const Value t1772[] = {add(x02_8618, Value(((num(N8_8617) - 1.0) * num(SP_8620)))), add(get(K_8614, NM(309), SITE(1125)), Value(2.0))}; invoke(t1771, NM(180), SITE(1126), t1772, uint32_t(2)); }); });
(void)({ const Value t1773 = c2_8625; ({ const Value t1774[] = {x02_8618, add(get(K_8614, NM(309), SITE(1127)), Value(2.0))}; invoke(t1773, NM(180), SITE(1128), t1774, uint32_t(2)); }); });
(void)({ const Value t1775 = c2_8625; invoke(t1775, NM(179), SITE(1129), nullptr, uint32_t(0)); });
(void)({ const Value t1776 = g_8628; set(c2_8625, NM(25), t1776, SITE(1130)); t1776; });
(void)({ const Value t1777 = c2_8625; invoke(t1777, NM(176), SITE(1131), nullptr, uint32_t(0)); });
return true;
}
// function 13974
Value w237(const Call& c) { (void)c;     Value x_9278 = c[0]; 
double y_9279 = (less(x_9278, Value((-1.2)), 0) ? (num(add(x_9278, Value(4.5))) * 0.636) : (less(x_9278, Value(1.2), 1) ? ((4.5 - num(x_9278)) * 0.636) : 2.1));
return listed({listed({x_9278, Value(y_9279)}), listed({x_9278, Value((y_9279 + 0.95))})});
}
// function 19809
Value w309(const Call& c) { (void)c;   const Value s2_9875 = c.fn->held_()[0];  Value a2_9878 = c[0]; Value b_9879 = c[1]; 
return Value(({ double t4470 = std::fabs((num(get(a2_9878, NM(77), SITE(2845))) - num(s2_9875))); (t4470 - std::fabs((num(get(b_9879, NM(77), SITE(2846))) - num(s2_9875)))); }));
}
// placeName 19841
Value f379(Value r_10292, Value type_10293, Box* NAMES13_9888) { 
return (truthy(({ Value t5249; t5249 = ({ const Value t5250 = get(NAMES13_9888->v, NM(517), SITE(3347)); if (t5250.none()) goto L5248; element(t5250, type_10293); }); L5248: t5249; })) ? ({ Value t5240 = add(({ const Value t5236 = r_10292; ({ const Value t5237[] = {element(element(get(NAMES13_9888->v, NM(517), SITE(3337)), type_10293), 0.0)}; invoke(t5236, NM(317), SITE(3338), t5237, uint32_t(1)); }); }), TX(220)); add(t5240, ({ const Value t5238 = r_10292; ({ const Value t5239[] = {element(element(get(NAMES13_9888->v, NM(517), SITE(3339)), type_10293), 1.0)}; invoke(t5238, NM(317), SITE(3340), t5239, uint32_t(1)); }); })); }) : ({ Value t5247 = ({ const Value t5241 = r_10292; ({ const Value t5242[] = {get(NAMES13_9888->v, NM(120), SITE(3341))}; invoke(t5241, NM(317), SITE(3342), t5242, uint32_t(1)); }); }); add(t5247, ({ const Value t5243 = r_10292; ({ const Value t5244[] = {({ const Value t5246 = element(get(NAMES13_9888->v, NM(121), SITE(3343)), type_10293); truthy(t5246) ? t5246 : ({ Value t5245 = get(NAMES13_9888->v, NM(121), SITE(3344)); element(t5245, get(NAMES13_9888->v, NM(465), SITE(3345))); }); })}; invoke(t5243, NM(317), SITE(3346), t5244, uint32_t(1)); }); })); }));
}
// heading 20460
Value w458(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10520 = c[0]; 
Value c2_10521 = f417(s2_10520, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); double u_10522 = ({ double t5542 = (num(s2_10520) - num(get(c2_10521, NM(123), SITE(3594)))); (t5542 / num(get(c2_10521, NM(186), SITE(3595)))); });
return ({ const Value t5543[] = {Value(f415(c2_10521, seed2_9883)), Value(f415(f387(c2_10521, journeys9_9893, JOURNEYS_9887, seed2_9883), seed2_9883)), ({ const Value t5544[] = {Value(u_10522)}; call(G.S2_226, undefined, t5544, uint32_t(1)); })}; call(G.mix3_225, undefined, t5543, uint32_t(3)); });
}
// drawVehicle 21336
Value f497(Value c2_10870, Value o_10871, Value X_10872, Value Y_10873, double m3_10874, Value H6_10875) { Globals& G = *now_; 
Value tone3_10876 = get(o_10871, NM(218), SITE(4096)); Value list5_10877 = ({ Value t6255 = get(o_10871, NM(158), SITE(4097)); Value t6256 = get(o_10871, NM(582), SITE(4098)); Value t6257 = get(o_10871, NM(77), SITE(4099)); f490(t6255, t6256, t6257, get(o_10871, NM(139), SITE(4100)), H6_10875); }); Value roll4_10878 = ({ const Value t6258 = get(o_10871, NM(553), SITE(4101)); truthy(t6258) ? t6258 : Value(0.0); }); bool big3_10879 = (m3_10874 > 7.0);
(void)({ const Value t6259 = c2_10870; invoke(t6259, NM(31), SITE(4102), nullptr, uint32_t(0)); });
(void)({ const Value t6261 = ({ const Value t6260 = TX(86); set(c2_10870, NM(172), t6260, SITE(4103)); t6260; }); set(c2_10870, NM(171), t6261, SITE(4104)); t6261; });
{ double n3_10880 = (num(lengthOf(list5_10877, SITE(4105))) - 1.0);
for (; (n3_10880 >= 0.0); (n3_10880 = (n3_10880 - 1.0))) {
{
if ((({ Value t6263 = get(o_10871, NM(310), SITE(4106)); !equal(t6263, ({ 0.0; undefined; })); }) && ({ Value t6264 = get(o_10871, NM(310), SITE(4107)); !equal(t6264, Value(n3_10880)); }))) {
continue;
}
const Value t6265 = element(list5_10877, n3_10880); needObject(t6265); Value q2_10881 = get(t6265, NM(581), SITE(4108)); Value x02_10882 = get(t6265, NM(108), SITE(4109)); Value h4_10883 = get(t6265, NM(197), SITE(4110)); Value a2_10884 = get(t6265, NM(120), SITE(4111)); double w_10885 = (num(({ const Value t6266 = get(o_10871, NM(4), SITE(4112)); truthy(t6266) ? t6266 : Value(1.1); })) / m3_10874); Value pin_10886 = (truthy(n3_10880) ? get(get(element(list5_10877, 0.0), NM(581), SITE(4113)), NM(452), SITE(4114)) : null);
(void)({ const Value t6267 = c2_10870; invoke(t6267, NM(31), SITE(4115), nullptr, uint32_t(0)); });
(void)({ const Value t6268 = c2_10870; ({ const Value t6269[] = {({ const Value t6270[] = {x02_10882}; call(X_10872, undefined, t6270, uint32_t(1)); }), ({ const Value t6271[] = {h4_10883}; call(Y_10873, undefined, t6271, uint32_t(1)); })}; invoke(t6268, NM(195), SITE(4116), t6269, uint32_t(2)); }); });
(void)({ const Value t6272 = c2_10870; ({ const Value t6273[] = {Value((-num(a2_10884)))}; invoke(t6272, NM(583), SITE(4117), t6273, uint32_t(1)); }); });
(void)({ const Value t6274 = c2_10870; ({ const Value t6275[] = {Value((num(get(o_10871, NM(139), SITE(4118))) * m3_10874)), Value((-m3_10874))}; invoke(t6274, NM(170), SITE(4119), t6275, uint32_t(2)); }); });
(void)({ const Value t6276 = get(o_10871, NM(48), SITE(4120)); set(c2_10870, NM(173), t6276, SITE(4121)); t6276; });
(void)({ const double t6277 = w_10885; set(c2_10870, NM(177), Value(t6277), SITE(4122)); t6277; });
Value al_10887 = get(c2_10870, NM(45), SITE(4123));
Value night_2_10889 = ({ const Value t6278 = get(o_10871, NM(299), SITE(4124)); truthy(t6278) ? t6278 : Value(function(w499, "", 1, {}, 2)); }); Value low9_10890 = ({ const Value t6280 = get(o_10871, NM(203), SITE(4125)); truthy(t6280) ? t6280 : ({ const Value t6279[] = {TX(272)}; call(night_2_10889, undefined, t6279, uint32_t(1)); }); }); Value rub2_10891 = ({ const Value t6281[] = {TX(273)}; call(night_2_10889, undefined, t6281, uint32_t(1)); }); Value side7_10892 = ({ const Value t6282 = c2_10870; ({ const Value t6283[] = {Value(0.0), ({ const Value t6284 = get(q2_10881, NM(444), SITE(4126)); truthy(t6284) ? t6284 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t6282, NM(280), SITE(4127), t6283, uint32_t(4)); }); });
(void)({ const Value t6285 = side7_10892; ({ const Value t6286[] = {Value(0.0), get(o_10871, NM(48), SITE(4128))}; invoke(t6285, NM(43), SITE(4129), t6286, uint32_t(2)); }); });
(void)({ const Value t6287 = side7_10892; ({ const Value t6288[] = {Value(0.45), get(o_10871, NM(48), SITE(4130))}; invoke(t6287, NM(43), SITE(4131), t6288, uint32_t(2)); }); });
(void)({ const Value t6289 = side7_10892; ({ const Value t6290[] = {Value(0.85), low9_10890}; invoke(t6289, NM(43), SITE(4132), t6290, uint32_t(2)); }); });
(void)({ const Value t6291 = side7_10892; ({ const Value t6292[] = {Value(1.0), low9_10890}; invoke(t6291, NM(43), SITE(4133), t6292, uint32_t(2)); }); });
(void)({ pin_10886; undefined; });
(void)({ const Value t6293 = low9_10890; set(c2_10870, NM(173), t6293, SITE(4134)); t6293; });
(void)f498(get(q2_10881, NM(584), SITE(4135)), tone3_10876, 0.7, 0.7, c2_10870, al_10887, w_10885);
Value metal_10893 = ({ const Value t6294 = get(o_10871, NM(585), SITE(4136)); truthy(t6294) ? t6294 : get(o_10871, NM(48), SITE(4137)); });
if ((m3_10874 > 4.0)) {
{
(void)f473(c2_10870, q2_10881, night_2_10889, get(o_10871, NM(158), SITE(4138)));
(void)({ const Value t6295 = low9_10890; set(c2_10870, NM(173), t6295, SITE(4139)); t6295; });
}
}
if (truthy(get(q2_10881, NM(560), SITE(4140)))) {
{
for (Walk t6296(get(q2_10881, NM(560), SITE(4141))); t6296.next();) { const Value t6297 = listOf(t6296.now()); Value p_10901 = element(t6297, 0.0); Value col_10902 = element(t6297, 1.0); Value back5_10903 = element(t6297, 2.0);
if (truthy(back5_10903)) {
{
(void)({ const Value t6299 = ({ const Value t6298[] = {col_10902}; call(night_2_10889, undefined, t6298, uint32_t(1)); }); set(c2_10870, NM(25), t6299, SITE(4142)); t6299; });
(void)({ const Value t6300 = c2_10870; ({ const Value t6301[] = {p_10901}; invoke(t6300, NM(176), SITE(4143), t6301, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t6302(get(q2_10881, NM(4), SITE(4144))); t6302.next();) { const Value t6303 = listOf(t6302.now()); Value x_10904 = element(t6303, 0.0); Value r_10905 = element(t6303, 1.0);
{
(void)f474(c2_10870, o_10871, q2_10881, x_10904, r_10905, Value(m3_10874), Value(w_10885), night_2_10889, metal_10893, roll4_10878);
(void)({ const Value t6304 = rub2_10891; set(c2_10870, NM(173), t6304, SITE(4145)); t6304; });
(void)({ const double t6305 = (num(al_10887) * 0.7); set(c2_10870, NM(45), Value(t6305), SITE(4146)); t6305; });
(void)({ const double t6306 = (w_10885 * 0.7); set(c2_10870, NM(177), Value(t6306), SITE(4147)); t6306; });
if ((!truthy(get(q2_10881, NM(359), SITE(4148))) && big3_10879)) {
{
(void)({ const Value t6307 = c2_10870; invoke(t6307, NM(174), SITE(4149), nullptr, uint32_t(0)); });
(void)({ const Value t6308 = c2_10870; ({ const Value t6309[] = {x_10904, r_10905, r_10905, Value(0.0), Value(G.TAU13_843)}; invoke(t6308, NM(190), SITE(4150), t6309, uint32_t(5)); }); });
(void)({ const Value t6310 = c2_10870; invoke(t6310, NM(178), SITE(4151), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6311 = al_10887; set(c2_10870, NM(45), t6311, SITE(4152)); t6311; });
}
}
if (((m3_10874 > 5.0) && !truthy(n3_10880))) {
(void)f479(c2_10870, o_10871, q2_10881, m3_10874, night_2_10889, Value(true));
}
if (truthy(({ const Value t6312 = get(q2_10881, NM(586), SITE(4153)); !truthy(t6312) ? t6312 : Value((m3_10874 > 4.0)); }))) {
(void)({ const Value t6313 = get(q2_10881, NM(586), SITE(4154)); ({ const Value t6314[] = {Value(function(w500, "", 2, {c2_10870, o_10871, Value(m3_10874), Value(w_10885), night_2_10889}, 2))}; invoke(t6313, NM(21), SITE(4155), t6314, uint32_t(1)); }); });
}
if (truthy(({ const Value t6317 = get(q2_10881, NM(146), SITE(4156)); truthy(t6317) ? t6317 : ({ const bool t6316 = !truthy(n3_10880); !t6316 ? Value(t6316) : ({ Value t6315 = G.POSTS_842; element(t6315, get(o_10871, NM(158), SITE(4157))); }); }); }))) {
(void)({ Value t6320 = ({ const Value t6319 = get(q2_10881, NM(146), SITE(4158)); truthy(t6319) ? t6319 : ({ Value t6318 = G.POSTS_842; element(t6318, get(o_10871, NM(158), SITE(4159))); }); }); f487(c2_10870, t6320, night_2_10889, get(o_10871, NM(176), SITE(4160)), Value(w_10885)); });
}
(void)({ const Value t6321 = side7_10892; set(c2_10870, NM(173), t6321, SITE(4161)); t6321; });
if (truthy(({ const Value t6322 = get(q2_10881, NM(84), SITE(4162)); !truthy(t6322) ? t6322 : get(o_10871, NM(118), SITE(4163)); }))) {
{
(void)({ Value t6323 = get(q2_10881, NM(84), SITE(4164)); f498(t6323, get(o_10871, NM(176), SITE(4165)), MISSING, MISSING, c2_10870, al_10887, w_10885); });
(void)f498(get(q2_10881, NM(587), SITE(4166)), null, 0.7, 0.5, c2_10870, al_10887, w_10885);
}
}
(void)({ Value t6325 = get(q2_10881, NM(121), SITE(4167)); f498(t6325, (truthy(n3_10880) ? ({ const Value t6324 = get(o_10871, NM(588), SITE(4168)); truthy(t6324) ? t6324 : get(o_10871, NM(176), SITE(4169)); }) : get(o_10871, NM(176), SITE(4170))), MISSING, MISSING, c2_10870, al_10887, w_10885); });
if (truthy(get(q2_10881, NM(560), SITE(4171)))) {
{
for (Walk t6326(get(q2_10881, NM(560), SITE(4172))); t6326.next();) { const Value t6327 = listOf(t6326.now()); Value p_10908 = element(t6327, 0.0); Value col_10909 = element(t6327, 1.0); Value back5_10910 = element(t6327, 2.0);
if (!truthy(back5_10910)) {
{
(void)({ const Value t6329 = ({ const Value t6328[] = {col_10909}; call(night_2_10889, undefined, t6328, uint32_t(1)); }); set(c2_10870, NM(25), t6329, SITE(4173)); t6329; });
(void)({ const Value t6330 = c2_10870; ({ const Value t6331[] = {p_10908}; invoke(t6330, NM(176), SITE(4174), t6331, uint32_t(1)); }); });
if ((m3_10874 > 6.0)) {
{
(void)({ const Value t6332 = low9_10890; set(c2_10870, NM(173), t6332, SITE(4175)); t6332; });
(void)({ const double t6333 = (num(al_10887) * 0.6); set(c2_10870, NM(45), Value(t6333), SITE(4176)); t6333; });
(void)({ const double t6334 = (w_10885 * 0.7); set(c2_10870, NM(177), Value(t6334), SITE(4177)); t6334; });
(void)({ const Value t6335 = c2_10870; ({ const Value t6336[] = {p_10908}; invoke(t6335, NM(178), SITE(4178), t6336, uint32_t(1)); }); });
(void)({ const Value t6337 = al_10887; set(c2_10870, NM(45), t6337, SITE(4179)); t6337; });
}
}
}
}
}
}
}
if (truthy(({ const Value t6339 = ({ const Value t6338 = get(o_10871, NM(336), SITE(4180)); !truthy(t6338) ? t6338 : get(q2_10881, NM(121), SITE(4181)); }); !truthy(t6339) ? t6339 : Value((m3_10874 > 4.0)); }))) {
{
Value T5_10911 = ({ const Value t6340 = get(q2_10881, NM(444), SITE(4182)); truthy(t6340) ? t6340 : Value(1.5); }); bool box10_10912 = less(T5_10911, Value(2.6), 1); Value g_10913 = ({ const Value t6341 = c2_10870; ({ const Value t6342[] = {Value(0.0), T5_10911, Value(0.0), Value(0.25)}; invoke(t6341, NM(280), SITE(4183), t6342, uint32_t(4)); }); });
for (Walk t6343((box10_10912 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t6343.next();) { const Value t6344 = listOf(t6343.now()); Value t_10914 = element(t6344, 0.0); Value a3_10915 = element(t6344, 1.0);
(void)({ const Value t6345 = g_10913; ({ const Value t6346[] = {t_10914, glue({TX(89), get(o_10871, NM(336), SITE(4184)), TX(1), a3_10915, TX(21)})}; invoke(t6345, NM(43), SITE(4185), t6346, uint32_t(2)); }); });
}
for (Walk t6347((box10_10912 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t6347.next();) { const Value t6348 = listOf(t6347.now()); Value t_10916 = element(t6348, 0.0); Value a3_10917 = element(t6348, 1.0);
(void)({ const Value t6349 = g_10913; ({ const Value t6350[] = {t_10916, glue({TX(274), a3_10917, TX(21)})}; invoke(t6349, NM(43), SITE(4186), t6350, uint32_t(2)); }); });
}
(void)({ const Value t6351 = g_10913; set(c2_10870, NM(25), t6351, SITE(4187)); t6351; });
(void)({ const Value t6352 = c2_10870; ({ const Value t6353[] = {get(q2_10881, NM(121), SITE(4188))}; invoke(t6352, NM(176), SITE(4189), t6353, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t6355 = ({ const Value t6354 = get(o_10871, NM(589), SITE(4190)); !truthy(t6354) ? t6354 : get(q2_10881, NM(121), SITE(4191)); }); !truthy(t6355) ? t6355 : Value((m3_10874 > 4.0)); }))) {
for (Walk t6356((truthy(n3_10880) ? ({ const Value t6357 = get(o_10871, NM(590), SITE(4192)); truthy(t6357) ? t6357 : get(o_10871, NM(589), SITE(4193)); }) : get(o_10871, NM(589), SITE(4194)))); t6356.next();) { Value l_10918 = t6356.now();
(void)({ Value t6359 = get(q2_10881, NM(121), SITE(4195)); double t6360 = ({ Value t6358 = get(l_10918, NM(7), SITE(4196)); (num(t6358) * num((truthy(get(l_10918, NM(336), SITE(4198))) ? Value(1.0) : get(o_10871, NM(139), SITE(4197))))); }); Value t6361 = get(l_10918, NM(8), SITE(4199)); Value t6362 = get(l_10918, NM(154), SITE(4200)); f472(c2_10870, t6359, (w_10885 * 1.5), Value(t6360), t6361, t6362, (num(al_10887) * num(get(l_10918, NM(158), SITE(4201))))); });
}
}
(void)({ const Value t6363 = side7_10892; set(c2_10870, NM(173), t6363, SITE(4202)); t6363; });
if (truthy(({ const Value t6364 = get(o_10871, NM(589), SITE(4203)); !truthy(t6364) ? t6364 : Value((m3_10874 > 4.0)); }))) {
(void)f498(get(q2_10881, NM(121), SITE(4204)), null, 0.8, MISSING, c2_10870, al_10887, w_10885);
}
if (truthy(({ const Value t6365 = get(o_10871, NM(591), SITE(4205)); !truthy(t6365) ? t6365 : Value(!truthy(n3_10880)); }))) {
(void)f503(c2_10870, o_10871, q2_10881, al_10887, w_10885);
}
if (truthy(({ const Value t6366 = get(q2_10881, NM(592), SITE(4206)); !truthy(t6366) ? t6366 : Value(!truthy(get(q2_10881, NM(291), SITE(4207)))); }))) {
(void)f498(get(q2_10881, NM(592), SITE(4208)), tone3_10876, 0.8, MISSING, c2_10870, al_10887, w_10885);
}
if (truthy(get(q2_10881, NM(593), SITE(4209)))) {
{
(void)({ const Value t6367 = c2_10870; invoke(t6367, NM(31), SITE(4210), nullptr, uint32_t(0)); });
(void)({ const Value t6368 = c2_10870; ({ const Value t6369[] = {get(q2_10881, NM(121), SITE(4211))}; invoke(t6368, NM(305), SITE(4212), t6369, uint32_t(1)); }); });
(void)({ const Value t6371 = ({ const Value t6370 = get(o_10871, NM(588), SITE(4213)); truthy(t6370) ? t6370 : metal_10893; }); set(c2_10870, NM(25), t6371, SITE(4214)); t6371; });
(void)({ const double t6372 = (num(al_10887) * 0.8); set(c2_10870, NM(45), Value(t6372), SITE(4215)); t6372; });
(void)({ const Value t6373 = c2_10870; ({ const Value t6374[] = {get(q2_10881, NM(593), SITE(4216))}; invoke(t6373, NM(176), SITE(4217), t6374, uint32_t(1)); }); });
if (truthy(get(q2_10881, NM(594), SITE(4218)))) {
{
(void)({ const Value t6375 = metal_10893; set(c2_10870, NM(25), t6375, SITE(4219)); t6375; });
(void)({ const double t6376 = (num(al_10887) * 0.4); set(c2_10870, NM(45), Value(t6376), SITE(4220)); t6376; });
(void)({ const Value t6377 = c2_10870; ({ const Value t6378[] = {get(q2_10881, NM(594), SITE(4221))}; invoke(t6377, NM(176), SITE(4222), t6378, uint32_t(1)); }); });
}
}
(void)({ const Value t6379 = c2_10870; invoke(t6379, NM(38), SITE(4223), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10881, NM(595), SITE(4224)))) {
{
(void)({ const Value t6380 = c2_10870; invoke(t6380, NM(31), SITE(4225), nullptr, uint32_t(0)); });
if (truthy(get(q2_10881, NM(121), SITE(4226)))) {
(void)({ const Value t6381 = c2_10870; ({ const Value t6382[] = {get(q2_10881, NM(121), SITE(4227))}; invoke(t6381, NM(305), SITE(4228), t6382, uint32_t(1)); }); });
}
(void)({ const Value t6384 = ({ const Value t6383 = get(o_10871, NM(595), SITE(4229)); truthy(t6383) ? t6383 : metal_10893; }); set(c2_10870, NM(25), t6384, SITE(4230)); t6384; });
(void)({ const double t6385 = (num(al_10887) * (truthy(get(o_10871, NM(595), SITE(4231))) ? 1.0 : 0.35)); set(c2_10870, NM(45), Value(t6385), SITE(4232)); t6385; });
(void)({ const Value t6386 = c2_10870; ({ const Value t6387[] = {get(q2_10881, NM(595), SITE(4233))}; invoke(t6386, NM(176), SITE(4234), t6387, uint32_t(1)); }); });
(void)({ const Value t6388 = c2_10870; invoke(t6388, NM(38), SITE(4235), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6393 = ({ const Value t6390 = get(q2_10881, NM(596), SITE(4236)); !truthy(t6390) ? t6390 : Value(!({ Value t6389 = get(o_10871, NM(158), SITE(4237)); isIn(t6389, G.RIDER_840); })); }); !truthy(t6393) ? t6393 : Value(!truthy(({ const Value t6391 = G.FOLK_863; ({ const Value t6392[] = {get(o_10871, NM(158), SITE(4238))}; invoke(t6391, NM(57), SITE(4239), t6392, uint32_t(1)); }); }))); }))) {
(void)({ Value t6395 = get(q2_10881, NM(596), SITE(4240)); f498(t6395, ({ const Value t6394 = get(o_10871, NM(588), SITE(4241)); truthy(t6394) ? t6394 : tone3_10876; }), 0.9, MISSING, c2_10870, al_10887, w_10885); });
}
if (truthy(({ const Value t6396 = get(q2_10881, NM(592), SITE(4242)); !truthy(t6396) ? t6396 : get(q2_10881, NM(291), SITE(4243)); }))) {
(void)f498(get(q2_10881, NM(592), SITE(4244)), tone3_10876, 0.6, MISSING, c2_10870, al_10887, w_10885);
}
if (truthy(({ const Value t6397 = get(q2_10881, NM(251), SITE(4245)); !truthy(t6397) ? t6397 : Value((m3_10874 > 4.0)); }))) {
{
(void)({ const Value t6399 = ({ const Value t6398 = get(o_10871, NM(281), SITE(4246)); truthy(t6398) ? t6398 : TX(275); }); set(c2_10870, NM(25), t6399, SITE(4247)); t6399; });
(void)({ const Value t6400 = c2_10870; ({ const Value t6401[] = {get(q2_10881, NM(251), SITE(4248))}; invoke(t6400, NM(176), SITE(4249), t6401, uint32_t(1)); }); });
if (truthy(({ const bool t6402 = !truthy(n3_10880); !t6402 ? Value(t6402) : get(q2_10881, NM(121), SITE(4250)); }))) {
(void)f479(c2_10870, o_10871, q2_10881, m3_10874, night_2_10889, undefined);
}
if (truthy(get(o_10871, NM(336), SITE(4251)))) {
{
Value T5_10919 = ({ const Value t6403 = get(q2_10881, NM(444), SITE(4252)); truthy(t6403) ? t6403 : Value(1.5); }); Value g_10920 = ({ const Value t6404 = c2_10870; ({ const Value t6405[] = {Value(0.0), T5_10919, Value(0.0), Value((num(T5_10919) * 0.45))}; invoke(t6404, NM(280), SITE(4253), t6405, uint32_t(4)); }); });
(void)({ const Value t6406 = g_10920; ({ const Value t6407[] = {Value(0.0), glue({TX(89), get(o_10871, NM(336), SITE(4254)), TX(276)})}; invoke(t6406, NM(43), SITE(4255), t6407, uint32_t(2)); }); });
(void)({ const Value t6408 = g_10920; ({ const Value t6409[] = {Value(1.0), glue({TX(89), get(o_10871, NM(336), SITE(4256)), TX(277)})}; invoke(t6408, NM(43), SITE(4257), t6409, uint32_t(2)); }); });
(void)({ const Value t6410 = g_10920; set(c2_10870, NM(25), t6410, SITE(4258)); t6410; });
(void)({ const Value t6411 = c2_10870; ({ const Value t6412[] = {get(q2_10881, NM(251), SITE(4259))}; invoke(t6411, NM(176), SITE(4260), t6412, uint32_t(1)); }); });
}
}
}
}
if ((m3_10874 > 8.0)) {
{
(void)f476(c2_10870, q2_10881, night_2_10889, o_10871);
if (!truthy(n3_10880)) {
(void)({ Value t6413 = get(o_10871, NM(158), SITE(4261)); Value t6414 = get(o_10871, NM(176), SITE(4262)); f477(c2_10870, t6413, night_2_10889, t6414, w_10885, equal(q2_10881, G.CAB_847)); });
}
}
}
if ((!truthy(n3_10880) && ({ Value t6415 = get(o_10871, NM(158), SITE(4263)); isIn(t6415, G.RIDER_840); }))) {
(void)f482(c2_10870, o_10871, night_2_10889, low9_10890, w_10885, m3_10874);
}
if (truthy(({ const Value t6416 = get(q2_10881, NM(198), SITE(4264)); !truthy(t6416) ? t6416 : Value((m3_10874 > 5.0)); }))) {
(void)f498(get(q2_10881, NM(198), SITE(4265)), null, 0.7, 0.5, c2_10870, al_10887, w_10885);
}
if (truthy(({ const Value t6421 = ({ const Value t6419 = ({ const bool t6417 = !truthy(n3_10880); !t6417 ? Value(t6417) : get(o_10871, NM(597), SITE(4266)); }); !truthy(t6419) ? t6419 : ({ const Value t6418 = get(q2_10881, NM(598), SITE(4267)); truthy(t6418) ? t6418 : get(q2_10881, NM(264), SITE(4268)); }); }); !truthy(t6421) ? t6421 : ({ Value t6420 = G.LOADS_862; element(t6420, get(o_10871, NM(597), SITE(4269))); }); }))) {
{
(void)({ const Value t6422 = c2_10870; invoke(t6422, NM(174), SITE(4270), nullptr, uint32_t(0)); });
Value R4_10921 = ({ const Value t6423 = get(q2_10881, NM(598), SITE(4271)); truthy(t6423) ? t6423 : get(q2_10881, NM(264), SITE(4272)); }); Value solid3_10922 = ({ const Value t6424 = G.LOADS_862; const Value t6425 = element(t6424, get(o_10871, NM(597), SITE(4273))); ({ const Value t6426[] = {c2_10870, element(R4_10921, 0.0), element(R4_10921, 1.0), ({ const Value t6427 = element(R4_10921, 2.0); !t6427.none() ? t6427 : get(q2_10881, NM(444), SITE(4274)); })}; call(t6425, t6424, t6426, uint32_t(4)); }); });
if (truthy(solid3_10922)) {
{
(void)({ const Value t6428 = (equal(get(o_10871, NM(597), SITE(4275)), TX(279)) ? TX(278) : tone3_10876); set(c2_10870, NM(25), t6428, SITE(4276)); t6428; });
(void)({ const Value t6429 = c2_10870; invoke(t6429, NM(176), SITE(4277), nullptr, uint32_t(0)); });
}
}
(void)({ const double t6430 = (w_10885 * 0.85); set(c2_10870, NM(177), Value(t6430), SITE(4278)); t6430; });
(void)({ const Value t6431 = get(o_10871, NM(48), SITE(4279)); set(c2_10870, NM(173), t6431, SITE(4280)); t6431; });
(void)({ const double t6432 = (num(al_10887) * 0.9); set(c2_10870, NM(45), Value(t6432), SITE(4281)); t6432; });
(void)({ const Value t6433 = c2_10870; invoke(t6433, NM(178), SITE(4282), nullptr, uint32_t(0)); });
(void)({ const Value t6434 = al_10887; set(c2_10870, NM(45), t6434, SITE(4283)); t6434; });
}
}
double px3_10894 = (1.0 / m3_10874);
if (truthy(({ const Value t6438 = ({ const Value t6437 = ({ const Value t6435 = get(o_10871, NM(262), SITE(4284)); !truthy(t6435) ? t6435 : Value((m3_10874 > 5.0)); }); !truthy(t6437) ? t6437 : Value((({ Value t6436 = get(q2_10881, NM(561), SITE(4285)); (num(t6436) - num(get(q2_10881, NM(562), SITE(4286)))); }) > 6.4)); }); !truthy(t6438) ? t6438 : Value(!truthy(get(q2_10881, NM(359), SITE(4287)))); }))) {
{ Value e_10928 = add(get(q2_10881, NM(562), SITE(4288)), Value(1.1)); double k_10929 = Jround(((({ Value t6440 = get(q2_10881, NM(561), SITE(4289)); (num(t6440) - num(get(q2_10881, NM(562), SITE(4290)))); }) - 2.2) / 2.9)); double j_10930 = 0.0;
for (; (j_10930 <= k_10929); (j_10930 = (j_10930 + 1.0))) {
(void)f501(add(e_10928, Value((({ double t6442 = j_10930; (t6442 * (({ Value t6441 = get(q2_10881, NM(561), SITE(4291)); (num(t6441) - num(get(q2_10881, NM(562), SITE(4292)))); }) - 2.2)); }) / k_10929))), Value(1.02), TX(280), 1.8, 1.4, c2_10870, px3_10894);
} }
}
if (truthy(({ const Value t6444 = get(q2_10881, NM(563), SITE(4293)); !truthy(t6444) ? t6444 : Value(({ double t6443 = n3_10880; (t6443 == (num(lengthOf(list5_10877, SITE(4294))) - 1.0)); })); }))) {
{
if (truthy(get(o_10871, NM(564), SITE(4295)))) {
(void)({ Value t6445 = element(get(q2_10881, NM(563), SITE(4296)), 0.0); f496(c2_10870, t6445, element(get(q2_10881, NM(563), SITE(4297)), 1.0), Jmax(0.3, (8.5 / m3_10874)), TX(281)); });
}
if (truthy(({ const Value t6449 = ({ const Value t6446 = get(o_10871, NM(564), SITE(4298)); truthy(t6446) ? t6446 : get(o_10871, NM(262), SITE(4299)); }); truthy(t6449) ? t6449 : Value(!truthy(({ const bool t6448 = (m3_10874 > 8.0); !t6448 ? Value(t6448) : ({ const Value t6447[] = {q2_10881}; call(G.glazed_834, undefined, t6447, uint32_t(1)); }); }))); }))) {
(void)({ Value t6450 = add(element(get(q2_10881, NM(563), SITE(4300)), 0.0), Value(px3_10894)); Value t6451 = element(get(q2_10881, NM(563), SITE(4301)), 1.0); Value t6452 = (truthy(get(o_10871, NM(564), SITE(4303))) ? TX(282) : (truthy(get(o_10871, NM(262), SITE(4302))) ? TX(283) : TX(284))); double t6453 = (truthy(get(o_10871, NM(564), SITE(4304))) ? 2.8 : 2.0); f501(t6450, t6451, t6452, t6453, Jmax((truthy(get(o_10871, NM(564), SITE(4305))) ? 3.4 : 2.0), (0.16 * m3_10874)), c2_10870, px3_10894); });
}
if (truthy(get(o_10871, NM(599), SITE(4306)))) {
{
Value y_10931 = ({ Value t6456 = element(get(q2_10881, NM(563), SITE(4307)), 1.0); add(t6456, Value((truthy(({ const Value t6455 = get(q2_10881, NM(121), SITE(4308)); !truthy(t6455) ? t6455 : ({ const Value t6454[] = {q2_10881}; call(G.glazed_834, undefined, t6454, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f496(c2_10870, element(get(q2_10881, NM(563), SITE(4309)), 0.0), y_10931, Jmax(0.22, (6.0 / m3_10874)), TX(285));
(void)f501(add(element(get(q2_10881, NM(563), SITE(4310)), 0.0), Value(px3_10894)), y_10931, TX(286), 3.0, 2.8, c2_10870, px3_10894);
}
}
if (truthy(get(o_10871, NM(600), SITE(4311)))) {
(void)({ Value t6457 = add(element(get(q2_10881, NM(563), SITE(4312)), 0.0), Value((px3_10894 * 0.6))); double t6458 = Jmax(0.45, (num(element(get(q2_10881, NM(563), SITE(4313)), 1.0)) - 0.28)); f501(t6457, Value(t6458), get(o_10871, NM(600), SITE(4314)), 1.6, 2.4, c2_10870, px3_10894); });
}
}
}
if (truthy(({ const bool t6459 = !truthy(n3_10880); !t6459 ? Value(t6459) : get(q2_10881, NM(272), SITE(4315)); }))) {
{
if (truthy(get(o_10871, NM(601), SITE(4316)))) {
(void)({ Value t6460 = element(get(q2_10881, NM(272), SITE(4317)), 0.0); f496(c2_10870, t6460, element(get(q2_10881, NM(272), SITE(4318)), 1.0), Jmax(0.55, (13.0 / m3_10874)), TX(287)); });
}
if (truthy(({ const Value t6461 = get(o_10871, NM(262), SITE(4319)); truthy(t6461) ? t6461 : get(o_10871, NM(601), SITE(4320)); }))) {
(void)({ Value t6462 = element(get(q2_10881, NM(272), SITE(4321)), 0.0); Value t6463 = element(get(q2_10881, NM(272), SITE(4322)), 1.0); Value t6464 = (truthy(get(o_10871, NM(601), SITE(4323))) ? TX(288) : TX(289)); double t6465 = (truthy(get(o_10871, NM(601), SITE(4324))) ? 4.0 : 2.6); f501(t6462, t6463, t6464, t6465, (truthy(get(o_10871, NM(601), SITE(4325))) ? 4.0 : 2.8), c2_10870, px3_10894); });
}
if (truthy(get(o_10871, NM(599), SITE(4326)))) {
{
(void)({ double t6466 = (num(element(get(q2_10881, NM(272), SITE(4327)), 0.0)) - 0.12); f496(c2_10870, Value(t6466), Value((num(element(get(q2_10881, NM(272), SITE(4328)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_10874)), TX(285)); });
(void)({ double t6467 = (num(element(get(q2_10881, NM(272), SITE(4329)), 0.0)) - 0.12); f501(Value(t6467), Value((num(element(get(q2_10881, NM(272), SITE(4330)), 1.0)) - 0.14)), TX(286), 3.0, 2.8, c2_10870, px3_10894); });
}
}
if (truthy(get(q2_10881, NM(602), SITE(4331)))) {
(void)({ Value t6468 = element(get(q2_10881, NM(602), SITE(4332)), 0.0); Value t6469 = element(get(q2_10881, NM(602), SITE(4333)), 1.0); f501(t6468, t6469, ((Jmod((num(get(o_10871, NM(148), SITE(4334))) * 2.0), 1.0) < 0.4) ? TX(290) : TX(291)), 3.2, 2.6, c2_10870, px3_10894); });
}
}
}
(void)({ const Value t6470 = c2_10870; invoke(t6470, NM(38), SITE(4335), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t6471 = c2_10870; invoke(t6471, NM(38), SITE(4336), nullptr, uint32_t(0)); });
return undefined;
}
// limb6 21782
Value f513(Value l_11057, double t_11058, Value col_11059, Value c2_11042, Value line8_11046, double w_11045, Value tone3_11047) { 
(void)({ const Value t6824 = TX(86); set(c2_11042, NM(172), t6824, SITE(4632)); t6824; });
(void)({ const Value t6825 = c2_11042; invoke(t6825, NM(174), SITE(4633), nullptr, uint32_t(0)); });
(void)({ const Value t6826 = l_11057; ({ const Value t6827[] = {Value(function(w514, "", 2, {c2_11042}, 2))}; invoke(t6826, NM(21), SITE(4634), t6827, uint32_t(1)); }); });
(void)({ const Value t6828 = line8_11046; set(c2_11042, NM(173), t6828, SITE(4635)); t6828; });
(void)({ const double t6829 = (t_11058 + (1.6 * w_11045)); set(c2_11042, NM(177), Value(t6829), SITE(4636)); t6829; });
(void)({ const Value t6830 = c2_11042; invoke(t6830, NM(178), SITE(4637), nullptr, uint32_t(0)); });
(void)({ const Value t6832 = ({ const Value t6831[] = {col_11059}; call(tone3_11047, undefined, t6831, uint32_t(1)); }); set(c2_11042, NM(173), t6832, SITE(4638)); t6832; });
(void)({ const double t6833 = t_11058; set(c2_11042, NM(177), Value(t6833), SITE(4639)); t6833; });
(void)({ const Value t6834 = c2_11042; invoke(t6834, NM(178), SITE(4640), nullptr, uint32_t(0)); });
return undefined;
}
// function 26887
Value w584(const Call& c) { (void)c;   const Value q2_11604 = c.fn->held_()[0]; const Value c2_11569 = c.fn->held_()[1]; const Value X_11602 = c.fn->held_()[2]; const double Y_11603 = num(c.fn->held_()[3]);  const Value t8221 = listOf(c[0]); Value a2_11605 = element(t8221, 0.0); Value b_11606 = element(t8221, 1.0); Value i_11607 = c[1]; 
Value n3_11608 = element(q2_11604, ({ Value t8222 = add(i_11607, Value(1.0)); Jmod(num(t8222), num(lengthOf(q2_11604, SITE(5693)))); }));
if (!truthy(i_11607)) {
(void)({ const Value t8223 = c2_11569; ({ const Value t8224[] = {add(X_11602, Value((num(add(a2_11605, element(n3_11608, 0.0))) / 2.0))), Value((Y_11603 + (num(add(b_11606, element(n3_11608, 1.0))) / 2.0)))}; invoke(t8223, NM(181), SITE(5694), t8224, uint32_t(2)); }); });
} else {
(void)({ const Value t8225 = c2_11569; ({ const Value t8226[] = {add(X_11602, a2_11605), add(Value(Y_11603), b_11606), add(X_11602, Value((num(add(a2_11605, element(n3_11608, 0.0))) / 2.0))), Value((Y_11603 + (num(add(b_11606, element(n3_11608, 1.0))) / 2.0)))}; invoke(t8225, NM(227), SITE(5695), t8226, uint32_t(4)); }); });
}
return undefined;
}
// melon 26958
Value w596(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3];   
return ({ const Value t8295[] = {listed({listed({Value((num(x_11580) - 0.1)), add(y_11581, Value(0.06))}), listed({add(x_11580, Value(0.14)), add(y_11581, Value(0.06))}), listed({add(x_11580, Value(0.02)), Value((num(y_11581) - 0.06))})}), ({ const Value t8296[] = {TX(398)}; call(tint4_11572, undefined, t8296, uint32_t(1)); })}; call(area5_11575, undefined, t8295, uint32_t(2)); });
}
// binoc 26976
Value w602(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
return ({ double t8323 = (num(y_11581) - 0.02); f579(x_11580, Value(t8323), 0.12, 0.06, ({ const Value t8322[] = {TX(79)}; call(tint4_11572, undefined, t8322, uint32_t(1)); }), undefined, area5_11575); });
}
// guitar 27136
Value w647(const Call& c) { (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value L3_11568 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value disc_11576 = c.fn->held_()[3]; const Value o_11578 = c.fn->held_()[4]; const Value line8_11573 = c.fn->held_()[5]; const Value c2_11569 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7];   
Value a2_11632 = listed({add(element(S37_11577, 0.0), Value(0.02)), Value((num(element(S37_11577, 1.0)) - 0.42))}); Value b_11633 = L3_11568;
(void)({ Value t8496 = listed({a2_11632, listed({add(element(b_11633, 0.0), Value(0.16)), add(element(b_11633, 1.0), Value(0.08))})}); f580(t8496, 0.05, ({ const Value t8495[] = {TX(451)}; call(tint4_11572, undefined, t8495, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8497[] = {add(element(a2_11632, 0.0), Value(0.02)), add(element(a2_11632, 1.0), Value(0.0)), Value(0.17), ({ const Value t8498[] = {({ const Value t8499 = get(o_11578, NM(165), SITE(5746)); truthy(t8499) ? t8499 : TX(452); })}; call(tint4_11572, undefined, t8498, uint32_t(1)); })}; call(disc_11576, undefined, t8497, uint32_t(4)); });
(void)({ const Value t8500[] = {add(element(a2_11632, 0.0), Value(0.17)), add(element(a2_11632, 1.0), Value(0.06)), Value(0.125), ({ const Value t8501[] = {({ const Value t8502 = get(o_11578, NM(165), SITE(5747)); truthy(t8502) ? t8502 : TX(452); })}; call(tint4_11572, undefined, t8501, uint32_t(1)); })}; call(disc_11576, undefined, t8500, uint32_t(4)); });
(void)({ const Value t8503[] = {add(element(a2_11632, 0.0), Value(0.11)), add(element(a2_11632, 1.0), Value(0.04)), Value(0.045), ({ const Value t8504[] = {TX(453)}; call(tint4_11572, undefined, t8504, uint32_t(1)); }), Value(false)}; call(disc_11576, undefined, t8503, uint32_t(5)); });
return undefined;
}
// trumpet 27156
Value w650(const Call& c) { (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value tint4_11572 = c.fn->held_()[1]; const Value area5_11575 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8529 = listed({listed({add(element(S37_11577, 0.0), Value(0.14)), add(element(S37_11577, 1.0), Value(0.16))}), listed({add(element(S37_11577, 0.0), Value(0.55)), add(element(S37_11577, 1.0), Value(0.14))})}); f580(t8529, 0.035, ({ const Value t8528[] = {TX(458)}; call(tint4_11572, undefined, t8528, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8530[] = {listed({listed({add(element(S37_11577, 0.0), Value(0.52)), add(element(S37_11577, 1.0), Value(0.15))}), listed({add(element(S37_11577, 0.0), Value(0.66)), add(element(S37_11577, 1.0), Value(0.23))}), listed({add(element(S37_11577, 0.0), Value(0.66)), add(element(S37_11577, 1.0), Value(0.05))})}), ({ const Value t8531[] = {TX(458)}; call(tint4_11572, undefined, t8531, uint32_t(1)); })}; call(area5_11575, undefined, t8530, uint32_t(2)); });
return undefined;
}
// at15 27681
Value f687(double t_11831, Value l_11824) { 
double u_11832 = (1.0 - t_11831);
if (equal(lengthOf(l_11824, SITE(6081)), Value(3.0))) {
return listed({Value(({ double t9248 = ({ double t9247 = ((u_11832 * u_11832) * num(element(element(l_11824, 0.0), 0.0))); (t9247 + (((2.0 * u_11832) * t_11831) * num(element(element(l_11824, 1.0), 0.0)))); }); (t9248 + ((t_11831 * t_11831) * num(element(element(l_11824, 2.0), 0.0)))); })), Value(({ double t9250 = ({ double t9249 = ((u_11832 * u_11832) * num(element(element(l_11824, 0.0), 1.0))); (t9249 + (((2.0 * u_11832) * t_11831) * num(element(element(l_11824, 1.0), 1.0)))); }); (t9250 + ((t_11831 * t_11831) * num(element(element(l_11824, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t9253 = ({ double t9252 = ({ double t9251 = (((u_11832 * u_11832) * u_11832) * num(element(element(l_11824, 0.0), 0.0))); (t9251 + ((((3.0 * u_11832) * u_11832) * t_11831) * num(element(element(l_11824, 1.0), 0.0)))); }); (t9252 + ((((3.0 * u_11832) * t_11831) * t_11831) * num(element(element(l_11824, 2.0), 0.0)))); }); (t9253 + (((t_11831 * t_11831) * t_11831) * num(element(element(l_11824, 3.0), 0.0)))); })), Value(({ double t9256 = ({ double t9255 = ({ double t9254 = (((u_11832 * u_11832) * u_11832) * num(element(element(l_11824, 0.0), 1.0))); (t9254 + ((((3.0 * u_11832) * u_11832) * t_11831) * num(element(element(l_11824, 1.0), 1.0)))); }); (t9255 + ((((3.0 * u_11832) * t_11831) * t_11831) * num(element(element(l_11824, 2.0), 1.0)))); }); (t9256 + (((t_11831 * t_11831) * t_11831) * num(element(element(l_11824, 3.0), 1.0)))); }))});
}
// tameLeaves 30326
Value f769(Value t_12593) { 
for (Keys t12248(t_12593); t12248.next();) { Value k_12594 = t12248.now();
(void)({ const Value t12249 = f767(element(t_12593, k_12594), false); put(t_12593, k_12594, t12249); t12249; });
}
return t_12593;
}
// text 32059
Value w862(const Call& c) { (void)c; Value self = c.self;  const Value K_13113 = c.fn->held_()[0]; const double m3_13129 = num(c.fn->held_()[1]); const Value c2_13117 = c.fn->held_()[2];  Value t_13161 = c[0]; Value x_13162 = c[1]; Value y_13163 = c[2]; Value h4_13164 = c[3]; Value col_13165 = c[4]; Value t13553 = c[5]; if (t13553.undef()) t13553 = Value(600.0); Value w_13166 = t13553; Value t13554 = c[6]; if (t13554.undef()) t13554 = TX(12); Value al_13167 = t13554; 
(void)({ const Value t13557 = ({ const Value t13555 = K_13113; ({ const Value t13556[] = {Value(Jmax(7.0, (num(h4_13164) * m3_13129))), w_13166}; invoke(t13555, NM(298), SITE(8791), t13556, uint32_t(2)); }); }); set(c2_13117, NM(24), t13557, SITE(8792)); t13557; });
(void)({ const Value t13558 = al_13167; set(c2_13117, NM(28), t13558, SITE(8793)); t13558; });
(void)({ const Value t13559 = col_13165; set(c2_13117, NM(25), t13559, SITE(8794)); t13559; });
(void)({ const Value t13560 = c2_13117; ({ const Value t13561[] = {t_13161, ({ const Value t13562 = self; ({ const Value t13563[] = {x_13162}; invoke(t13562, NM(108), SITE(8795), t13563, uint32_t(1)); }); }), ({ const Value t13564 = self; ({ const Value t13565[] = {y_13163, x_13162}; invoke(t13564, NM(256), SITE(8796), t13565, uint32_t(2)); }); })}; invoke(t13560, NM(29), SITE(8797), t13561, uint32_t(3)); }); });
(void)({ const Value t13566 = TX(12); set(c2_13117, NM(28), t13566, SITE(8798)); t13566; });
return undefined;
}
// dim15 32893
Value f924(Value q2_13466, Value css12_13443, Value L3_13445, Value mixc17_13444) { 
return ({ const Value t14255[] = {f923(({ const Value t14256 = L3_13445; ({ const Value t14257[] = {q2_13466}; invoke(t14256, NM(282), SITE(9288), t14257, uint32_t(1)); }); }), mixc17_13444, L3_13445)}; call(css12_13443, undefined, t14255, uint32_t(1)); });
}
// function 33447
static Sleeper g959(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13620 = c[0]; 
Value l_13621 = ({ const Value t15000[] = {S37_13620, TX(999), ({ const Value t15001 = S37_13620; ({ const Value t15002[] = {Value(3.0), Value(4.0)}; invoke(t15001, NM(946), SITE(9645), t15002, uint32_t(2)); }); })}; call(G.group_1289, undefined, t15000, uint32_t(3)); });
(void)(co_await Each{({ const Value t15003 = S37_13620; ({ Arr* t15004 = array(1); spread(t15004, ({ const Value t15005 = l_13621; ({ const Value t15006[] = {Value(function(w960, "", 2, {S37_13620}, 2))}; invoke(t15005, NM(16), SITE(9646), t15006, uint32_t(1)); }); })); const Value t15004r = invoke(t15003, NM(285), SITE(9647), t15004->a, uint32_t(t15004->n)); keep(t15004); t15004r; }); })});
(void)({ const Value t15007 = l_13621; ({ const Value t15008[] = {Value(function(w961, "", 2, {l_13621}, 2))}; invoke(t15007, NM(21), SITE(9648), t15008, uint32_t(1)); }); });
{ double r_13626 = 0.0;
for (; (r_13626 < 4.0); (r_13626 = (r_13626 + 1.0))) {
{
(void)(co_await Each{({ const Value t15010 = S37_13620; ({ Arr* t15011 = array(1); spread(t15011, ({ const Value t15012 = l_13621; ({ const Value t15013[] = {Value(function(w962, "", 1, {S37_13620}, 2))}; invoke(t15012, NM(16), SITE(9649), t15013, uint32_t(1)); }); })); const Value t15011r = invoke(t15010, NM(285), SITE(9650), t15011->a, uint32_t(t15011->n)); keep(t15011); t15011r; }); })});
if (truthy(({ const Value t15014 = S37_13620; ({ const Value t15015[] = {Value(0.5)}; invoke(t15014, NM(236), SITE(9651), t15015, uint32_t(1)); }); }))) {
(void)({ const Value t15016 = S37_13620; ({ const Value t15017[] = {TX(777), Value((-18.0)), element(l_13621, 0.0)}; invoke(t15016, NM(930), SITE(9652), t15017, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t15020 = get(S37_13620, NM(872), SITE(9653)); !truthy(t15020) ? t15020 : ({ const Value t15018 = S37_13620; ({ const Value t15019[] = {Value(0.6)}; invoke(t15018, NM(236), SITE(9654), t15019, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t15021 = element(l_13621, 0.0); ({ const Value t15022[] = {TX(861), Value(2.0), made(SHAPE(209), {Value((({ Value t15023 = get(get(S37_13620, NM(872), SITE(9655)), NM(7), SITE(9656)); less(t15023, get(element(l_13621, 0.0), NM(7), SITE(9657)), 0); }) ? (-1.0) : 1.0))})}; invoke(t15021, NM(949), SITE(9658), t15022, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t15024 = S37_13620; ({ Arr* t15025 = array(1); spread(t15025, ({ const Value t15026 = l_13621; ({ const Value t15027[] = {Value(function(w963, "", 1, {}, 2))}; invoke(t15026, NM(16), SITE(9659), t15027, uint32_t(1)); }); })); const Value t15025r = invoke(t15024, NM(285), SITE(9660), t15025->a, uint32_t(t15025->n)); keep(t15025); t15025r; }); })});
co_return undefined;
}
Value w959(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g959(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33589
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13680 = c.fn->held_()[0]; Box* i_13692 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t15332 = S37_13680; ({ const Value t15333[] = {Value((num(i_13692->v) * 4.0))}; invoke(t15332, NM(881), SITE(9863), t15333, uint32_t(1)); }); })});
Value b_13693 = ({ const Value t15334 = S37_13680; ({ const Value t15335[] = {TX(727), TX(9)}; invoke(t15334, NM(947), SITE(9864), t15335, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15336 = b_13693; ({ const Value t15337[] = {({ Value t15338 = add(get(S37_13680, NM(7), SITE(9865)), Value(2.2)); add(t15338, Value((num(i_13692->v) * 0.7))); }), get(S37_13680, NM(133), SITE(9866))}; invoke(t15336, NM(945), SITE(9867), t15337, uint32_t(2)); }); })});
(void)({ const double t15339 = (-1.0); set(b_13693, NM(139), Value(t15339), SITE(9868)); t15339; });
(void)(co_await Each{({ const Value t15340 = b_13693; ({ const Value t15341[] = {({ const Value t15342 = S37_13680; ({ const Value t15343[] = {TX(1029), TX(1030), TX(1031), TX(1032)}; invoke(t15342, NM(946), SITE(9869), t15343, uint32_t(4)); }); }), ({ const Value t15344 = S37_13680; ({ const Value t15345[] = {Value(22.0), Value(34.0)}; invoke(t15344, NM(140), SITE(9870), t15345, uint32_t(2)); }); })}; invoke(t15340, NM(949), SITE(9871), t15341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15346 = b_13693; ({ const Value t15347[] = {TX(1030), Value(3.0)}; invoke(t15346, NM(949), SITE(9872), t15347, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15348 = b_13693; ({ const Value t15349[] = {Value(1.0)}; invoke(t15348, NM(951), SITE(9873), t15349, uint32_t(1)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33712
Value w1019(const Call& c) { (void)c;     Value b_13735 = c[0]; 
return ({ const Value t15599 = b_13735; ({ const Value t15600[] = {Value(1.0)}; invoke(t15599, NM(951), SITE(10036), t15600, uint32_t(1)); }); });
}
// function 34398
static Sleeper g1134(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13974 = c[0]; 
Value a2_13975 = ({ const Value t17107 = S37_13974; ({ const Value t17108[] = {TX(715), TX(12)}; invoke(t17107, NM(947), SITE(11082), t17108, uint32_t(2)); }); });
(void)({ const Value t17109 = TX(1069); set(a2_13975, NM(57), t17109, SITE(11083)); t17109; });
(void)(co_await Each{({ const Value t17110 = a2_13975; ({ const Value t17111[] = {get(S37_13974, NM(7), SITE(11084)), get(S37_13974, NM(133), SITE(11085)), made(SHAPE(207), {Value(0.8)})}; invoke(t17110, NM(945), SITE(11086), t17111, uint32_t(3)); }); })});
(void)({ const double t17112 = 1.0; set(a2_13975, NM(139), Value(t17112), SITE(11087)); t17112; });
Value b_13976 = ({ const Value t17113 = S37_13974; ({ const Value t17114[] = {TX(1001), add(get(S37_13974, NM(7), SITE(11088)), Value(0.6)), get(S37_13974, NM(133), SITE(11089))}; invoke(t17113, NM(954), SITE(11090), t17114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17115 = a2_13975; ({ const Value t17116[] = {TX(1070), Value(2.4)}; invoke(t17115, NM(949), SITE(11091), t17116, uint32_t(2)); }); })});
double t_13977 = 0.0;
while ((t_13977 < 1.0)) {
{
(void)(t_13977 = ({ double t17117 = t_13977; (t17117 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t17118 = b_13976; const Value t17120 = get(t17118, NM(7), SITE(11092)); const Value t17121 = add(t17120, Value(0.06)); set(t17118, NM(7), t17121, SITE(11093)); t17121; });
(void)({ const double t17122 = (9.0 * t_13977); set(b_13976, NM(665), Value(t17122), SITE(11094)); t17122; });
}
}
(void)({ const bool t17123 = true; set(b_13976, NM(955), Value(t17123), SITE(11095)); t17123; });
(void)(co_await Each{({ const Value t17124 = a2_13975; ({ const Value t17125[] = {TX(725), Value(4.0)}; invoke(t17124, NM(949), SITE(11096), t17125, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17126 = a2_13975; ({ const Value t17127[] = {TX(836), Value(2.0)}; invoke(t17126, NM(949), SITE(11097), t17127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17128 = a2_13975; ({ const Value t17129[] = {Value((-1.0)), made(SHAPE(207), {Value(0.8)})}; invoke(t17128, NM(951), SITE(11098), t17129, uint32_t(2)); }); })});
co_return undefined;
}
Value w1134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35373
Value w1239(const Call& c) { (void)c;   const Value S37_14216 = c.fn->held_()[0];  Value b_14228 = c[0]; 
return ({ const Value t19198 = Value(function(w1240, "", 0, {b_14228, S37_14216}, 0)); call(t19198, undefined, nullptr, uint32_t(0)); });
}
// function 35922
Value w1306(const Call& c) { (void)c;   const Value a2_14379 = c.fn->held_()[0];  Value q2_14383 = c[0]; 
return Value((({ Value t20227 = get(q2_14383, NM(7), SITE(13181)); less(t20227, get(a2_14379, NM(7), SITE(13182)), 1); }) && !truthy(get(q2_14383, NM(885), SITE(13183)))));
}
// function 36374
static Sleeper g1359(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14522 = c.fn->held_()[0]; const Value g_14526 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21219 = S37_14522; ({ const Value t21220[] = {Value(0.8)}; invoke(t21219, NM(881), SITE(13837), t21220, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21221 = g_14526; ({ const Value t21222[] = {Value((-1.0)), made(SHAPE(207), {Value(0.95)})}; invoke(t21221, NM(951), SITE(13838), t21222, uint32_t(2)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36663
static Sleeper g1391(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14642 = c[0]; 
Value a2_14643 = ({ const Value t21835 = S37_14642; ({ const Value t21836[] = {({ const Value t21837 = S37_14642; ({ const Value t21838[] = {TX(765), TX(39), TX(715), TX(1000)}; invoke(t21837, NM(946), SITE(14217), t21838, uint32_t(4)); }); }), TX(12)}; invoke(t21835, NM(947), SITE(14218), t21836, uint32_t(2)); }); }); Value b_14644 = ({ const Value t21839 = S37_14642; ({ const Value t21840[] = {({ const Value t21841 = S37_14642; ({ const Value t21842[] = {TX(943), TX(715)}; invoke(t21841, NM(946), SITE(14219), t21842, uint32_t(2)); }); }), TX(12)}; invoke(t21839, NM(947), SITE(14220), t21840, uint32_t(2)); }); });
(void)({ const Value t21844 = ({ const Value t21843 = ({ 0.0; undefined; }); set(b_14644, NM(57), t21843, SITE(14221)); t21843; }); set(a2_14643, NM(57), t21844, SITE(14222)); t21844; });
(void)({ const Value t21845 = b_14644; const Value t21847 = get(t21845, NM(7), SITE(14223)); const double t21848 = (num(t21847) - 1.0); set(t21845, NM(7), Value(t21848), SITE(14224)); t21848; });
(void)({ const Value t21849 = S37_14642; ({ const Value t21850[] = {({ const Value t21851 = b_14644; ({ const Value t21852[] = {Value((G.SCOPE_1266 + 1.7)), Value(26.8), G.slow2_1301}; invoke(t21851, NM(945), SITE(14225), t21852, uint32_t(3)); }); })}; invoke(t21849, NM(332), SITE(14226), t21850, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21853 = a2_14643; ({ const Value t21854[] = {Value((G.SCOPE_1266 - 0.55)), Value(27.35), G.slow2_1301}; invoke(t21853, NM(945), SITE(14227), t21854, uint32_t(3)); }); })});
(void)({ const double t21855 = 1.0; set(a2_14643, NM(139), Value(t21855), SITE(14228)); t21855; });
(void)(co_await Each{({ const Value t21856 = a2_14643; ({ const Value t21857[] = {TX(1016), ({ const Value t21858 = S37_14642; ({ const Value t21859[] = {Value(9.0), Value(16.0)}; invoke(t21858, NM(140), SITE(14229), t21859, uint32_t(2)); }); })}; invoke(t21856, NM(949), SITE(14230), t21857, uint32_t(2)); }); })});
(void)({ const double t21860 = (-1.0); set(b_14644, NM(139), Value(t21860), SITE(14231)); t21860; });
(void)(co_await Each{({ const Value t21861 = S37_14642; ({ const Value t21862[] = {({ const Value t21863 = a2_14643; ({ const Value t21864[] = {TX(511), Value(2.6)}; invoke(t21863, NM(949), SITE(14232), t21864, uint32_t(2)); }); }), ({ const Value t21865 = b_14644; ({ const Value t21866[] = {TX(725), Value(2.6)}; invoke(t21865, NM(949), SITE(14233), t21866, uint32_t(2)); }); })}; invoke(t21861, NM(285), SITE(14234), t21862, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21867 = a2_14643; ({ const Value t21868[] = {Value((G.SCOPE_1266 + 0.9)), Value(26.4), G.slow2_1301}; invoke(t21867, NM(945), SITE(14235), t21868, uint32_t(3)); }); })});
(void)({ const Value t21869 = S37_14642; ({ const Value t21870[] = {({ const Value t21871 = a2_14643; ({ const Value t21872[] = {Value((G.SCOPE_1266 + 2.2)), Value(26.6), G.slow2_1301}; invoke(t21871, NM(945), SITE(14236), t21872, uint32_t(3)); }); })}; invoke(t21869, NM(332), SITE(14237), t21870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21873 = b_14644; ({ const Value t21874[] = {Value((G.SCOPE_1266 - 0.55)), Value(27.3), G.slow2_1301}; invoke(t21873, NM(945), SITE(14238), t21874, uint32_t(3)); }); })});
(void)({ const double t21875 = 1.0; set(b_14644, NM(139), Value(t21875), SITE(14239)); t21875; });
(void)({ const double t21876 = 1.0; set(a2_14643, NM(139), Value(t21876), SITE(14240)); t21876; });
(void)(co_await Each{({ const Value t21877 = S37_14642; ({ const Value t21878[] = {({ const Value t21879 = b_14644; ({ const Value t21880[] = {TX(1016), ({ const Value t21881 = S37_14642; ({ const Value t21882[] = {Value(7.0), Value(12.0)}; invoke(t21881, NM(140), SITE(14241), t21882, uint32_t(2)); }); })}; invoke(t21879, NM(949), SITE(14242), t21880, uint32_t(2)); }); }), ({ const Value t21883 = a2_14643; ({ const Value t21884[] = {TX(64), Value(8.0)}; invoke(t21883, NM(949), SITE(14243), t21884, uint32_t(2)); }); })}; invoke(t21877, NM(285), SITE(14244), t21878, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21885 = S37_14642; ({ const Value t21886[] = {({ const Value t21887 = a2_14643; ({ const Value t21888[] = {Value((G.SCOPE_1266 + 4.8)), Value(26.4), G.slow2_1301}; invoke(t21887, NM(945), SITE(14245), t21888, uint32_t(3)); }); }), ({ const Value t21889 = b_14644; ({ const Value t21890[] = {Value((G.SCOPE_1266 + 3.9)), Value(26.5), G.slow2_1301}; invoke(t21889, NM(945), SITE(14246), t21890, uint32_t(3)); }); })}; invoke(t21885, NM(285), SITE(14247), t21886, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21891[] = {S37_14642, a2_14643, b_14644, ({ const Value t21892 = S37_14642; ({ const Value t21893[] = {Value(8.0), Value(14.0)}; invoke(t21892, NM(140), SITE(14248), t21893, uint32_t(2)); }); })}; call(G.chat_6438, undefined, t21891, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21894 = S37_14642; ({ const Value t21895[] = {({ const Value t21896 = a2_14643; ({ const Value t21897[] = {TX(725), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t21896, NM(949), SITE(14249), t21897, uint32_t(3)); }); }), ({ const Value t21898 = b_14644; ({ const Value t21899[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t21898, NM(949), SITE(14250), t21899, uint32_t(3)); }); })}; invoke(t21894, NM(285), SITE(14251), t21895, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21900 = S37_14642; ({ const Value t21901[] = {({ const Value t21902 = a2_14643; ({ const Value t21903[] = {Value(1.0), G.slow2_1301}; invoke(t21902, NM(951), SITE(14252), t21903, uint32_t(2)); }); }), ({ const Value t21904 = b_14644; ({ const Value t21905[] = {Value(1.0), G.slow2_1301}; invoke(t21904, NM(951), SITE(14253), t21905, uint32_t(2)); }); })}; invoke(t21900, NM(285), SITE(14254), t21901, uint32_t(2)); }); })});
co_return undefined;
}
Value w1391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36808
static Sleeper g1414(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14694 = c[0]; 
Value T5_14695 = ({ const Value t22233 = get(S37_14694, NM(896), SITE(14461)); ({ const Value t22234[] = {S37_14694, get(S37_14694, NM(7), SITE(14462))}; invoke(t22233, NM(986), SITE(14463), t22234, uint32_t(2)); }); });
if (!truthy(T5_14695)) {
co_return undefined;
}
Value v_14696 = ({ const Value t22235 = S37_14694; ({ const Value t22236[] = {({ Obj* t22237 = object(6); copyInto(t22237, ({ const Value t22238 = S37_14694; ({ const Value t22239[] = {TX(715)}; invoke(t22238, NM(936), SITE(14464), t22239, uint32_t(1)); }); })); t22237->put(NM(98), Value(0.0)); t22237->put(NM(159), Value(0.0)); t22237->put(NM(160), Value(0.0)); t22237->put(NM(158), Value(0.84)); t22237->put(NM(997), Value(1.0)); Value{t22237}; }), TX(9), Value((G.TZ_1261 + 0.1))}; invoke(t22235, NM(947), SITE(14465), t22236, uint32_t(3)); }); }); const Value t22241 = listOf(({ const Value t22240[] = {T5_14695}; call(G.seats_1295, undefined, t22240, uint32_t(1)); })); Value p_14697 = element(t22241, 0.0); Value q2_14698 = element(t22241, 1.0);
(void)({ const Value t22242 = ({ 0.0; undefined; }); set(v_14696, NM(57), t22242, SITE(14466)); t22242; });
(void)(co_await Each{({ const Value t22243 = v_14696; ({ const Value t22244[] = {element(q2_14698, 0.0), element(q2_14698, 1.0), made(SHAPE(207), {Value(0.5)})}; invoke(t22243, NM(945), SITE(14467), t22244, uint32_t(3)); }); })});
(void)({ const Value t22245 = element(q2_14698, 2.0); set(v_14696, NM(139), t22245, SITE(14468)); t22245; });
(void)({ const Value t22247 = ({ const Value t22246 = TX(921); set(v_14696, NM(138), t22246, SITE(14469)); t22246; }); set(v_14696, NM(476), t22247, SITE(14470)); t22247; });
(void)(co_await Each{({ const Value t22248 = S37_14694; ({ const Value t22249[] = {Value(6.0)}; invoke(t22248, NM(881), SITE(14471), t22249, uint32_t(1)); }); })});
Value a2_14699 = ({ const Value t22250 = S37_14694; ({ const Value t22251[] = {({ const Value t22252 = S37_14694; ({ const Value t22253[] = {TX(39), TX(732), TX(765)}; invoke(t22252, NM(946), SITE(14472), t22253, uint32_t(3)); }); }), TX(12)}; invoke(t22250, NM(947), SITE(14473), t22251, uint32_t(2)); }); });
(void)({ const Value t22254 = ({ 0.0; undefined; }); set(a2_14699, NM(57), t22254, SITE(14474)); t22254; });
(void)(co_await Each{({ const Value t22255 = a2_14699; ({ const Value t22256[] = {Value((num(get(T5_14695, NM(7), SITE(14475))) - 2.4)), Value(24.3), G.slow2_1301}; invoke(t22255, NM(945), SITE(14476), t22256, uint32_t(3)); }); })});
(void)({ const double t22257 = 1.0; set(a2_14699, NM(139), Value(t22257), SITE(14477)); t22257; });
(void)(co_await Each{({ const Value t22258 = a2_14699; ({ const Value t22259[] = {TX(725), Value(2.4)}; invoke(t22258, NM(949), SITE(14478), t22259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22260 = a2_14699; ({ const Value t22261[] = {element(p_14697, 0.0), element(p_14697, 1.0), G.slow2_1301}; invoke(t22260, NM(945), SITE(14479), t22261, uint32_t(3)); }); })});
(void)({ const Value t22262 = element(p_14697, 2.0); set(a2_14699, NM(139), t22262, SITE(14480)); t22262; });
(void)({ const Value t22264 = ({ const Value t22263 = TX(921); set(a2_14699, NM(138), t22263, SITE(14481)); t22263; }); set(a2_14699, NM(476), t22264, SITE(14482)); t22264; });
(void)(co_await Each{({ const Value t22265 = a2_14699; ({ const Value t22266[] = {TX(1066), Value(4.0)}; invoke(t22265, NM(949), SITE(14483), t22266, uint32_t(2)); }); })});
Value k_14700 = ({ const Value t22267 = S37_14694; ({ const Value t22268[] = {TX(1324), Value((num(get(T5_14695, NM(7), SITE(14484))) - 0.3)), Value((G.TZ_1261 - 0.06)), made(SHAPE(231), {Value(0.77), TX(1325)})}; invoke(t22267, NM(954), SITE(14485), t22268, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22269 = S37_14694; ({ const Value t22270[] = {Value(2.0)}; invoke(t22269, NM(881), SITE(14486), t22270, uint32_t(1)); }); })});
double t_14701 = 0.0;
while ((t_14701 < 1.0)) {
{
(void)(t_14701 = ({ double t22271 = t_14701; (t22271 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t22273 = ({ double t22272 = (num(get(T5_14695, NM(7), SITE(14487))) - 0.3); (t22272 + (0.55 * Jmin(1.0, t_14701))); }); set(k_14700, NM(7), Value(t22273), SITE(14488)); t22273; });
}
}
(void)(co_await Each{({ const Value t22274 = S37_14694; ({ const Value t22275[] = {Value(2.0)}; invoke(t22274, NM(881), SITE(14489), t22275, uint32_t(1)); }); })});
(void)({ const bool t22276 = true; set(k_14700, NM(979), Value(t22276), SITE(14490)); t22276; });
(void)(co_await Each{({ const Value t22277 = v_14696; ({ const Value t22278[] = {TX(1065), Value(6.0), made(SHAPE(121), {TX(737), TX(1325)})}; invoke(t22277, NM(949), SITE(14491), t22278, uint32_t(3)); }); })});
(void)({ const double t22279 = 0.0; set(v_14696, NM(476), Value(t22279), SITE(14492)); t22279; });
(void)({ const Value t22280 = TX(65); set(v_14696, NM(138), t22280, SITE(14493)); t22280; });
(void)({ const bool t22281 = true; set(k_14700, NM(955), Value(t22281), SITE(14494)); t22281; });
Value g_14702 = ({ const Value t22282 = S37_14694; ({ const Value t22283[] = {TX(93), add(get(T5_14695, NM(7), SITE(14495)), Value(0.1)), Value((G.TZ_1261 - 0.07)), made(SHAPE(295), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t22282, NM(954), SITE(14496), t22283, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22284 = v_14696; ({ const Value t22285[] = {TX(965), Value(2.4)}; invoke(t22284, NM(949), SITE(14497), t22285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22286 = v_14696; ({ const Value t22287[] = {add(element(get(S37_14694, NM(337), SITE(14498)), 1.0), Value(3.0)), Value((G.TZ_1261 + 0.3)), made(SHAPE(207), {Value(0.8)})}; invoke(t22286, NM(945), SITE(14499), t22287, uint32_t(3)); }); })});
(void)({ const bool t22288 = true; set(v_14696, NM(955), Value(t22288), SITE(14500)); t22288; });
(void)(co_await Each{({ const Value t22289 = a2_14699; ({ const Value t22290[] = {TX(921), Value(4.0)}; invoke(t22289, NM(949), SITE(14501), t22290, uint32_t(2)); }); })});
(void)({ const double t22291 = 0.0; set(a2_14699, NM(476), Value(t22291), SITE(14502)); t22291; });
(void)(co_await Each{({ const Value t22292 = a2_14699; ({ const Value t22293[] = {TX(202), Value(2.0)}; invoke(t22292, NM(949), SITE(14503), t22293, uint32_t(2)); }); })});
(void)({ const bool t22294 = true; set(g_14702, NM(955), Value(t22294), SITE(14504)); t22294; });
(void)(co_await Each{({ const Value t22295 = a2_14699; ({ const Value t22296[] = {TX(725), Value(4.0), made(SHAPE(209), {Value(1.0)})}; invoke(t22295, NM(949), SITE(14505), t22296, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22297 = a2_14699; ({ const Value t22298[] = {TX(835), Value(3.0)}; invoke(t22297, NM(949), SITE(14506), t22298, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22299 = a2_14699; ({ const Value t22300[] = {Value((-1.0)), G.slow2_1301}; invoke(t22299, NM(951), SITE(14507), t22300, uint32_t(2)); }); })});
co_return undefined;
}
Value w1414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spot6 50267
Value f1778(Value r_17458, double gen_17459, Value stay_17442, Value STILL_17445, Value da_17444, Value dz_17429, Value H6_17436) { Globals& G = *now_; if (missing(gen_17459)) gen_17459 = 0.0; 
if (truthy(({ const bool t29633 = !truthy(stay_17442); t29633 ? Value(t29633) : get(r_17458, NM(1194), SITE(19445)); }))) {
{
(void)({ const Value t29634 = get(r_17458, NM(133), SITE(19446)); set(STILL_17445, NM(653), t29634, SITE(19447)); t29634; });
(void)({ const double t29636 = (num(da_17444) * num(add(({ const Value t29635 = get(r_17458, NM(133), SITE(19448)); truthy(t29635) ? t29635 : Value(0.0); }), dz_17429))); set(STILL_17445, NM(137), Value(t29636), SITE(19449)); t29636; });
return STILL_17445;
}
}
double span7_17460 = (num(get(r_17458, NM(133), SITE(19450))) * 0.5); Value u_17461 = ({ double t29640 = ({ double t29638 = (num(({ Value t29637 = get(stay_17442, NM(105), SITE(19451)); add(t29637, element(get(H6_17436, NM(1219), SITE(19452)), 2.0)); })) / span7_17460); (t29638 + (num(get(r_17458, NM(1213), SITE(19453))) * 0.618)); }); add(Value(t29640), ({ const Value t29639[] = {get(H6_17436, NM(131), SITE(19454)), Value(3150.0)}; call(G.hash_228, undefined, t29639, uint32_t(2)); })); }); double n3_17462 = (std::floor(num(u_17461)) + gen_17459); double p_17463 = (num(u_17461) - n3_17462); double Z6_17464 = (num(get(r_17458, NM(133), SITE(19455))) * (1.25 - (0.5 * p_17463))); double key7_17465 = ((num(get(r_17458, NM(1213), SITE(19456))) * 4.0) + double(i32(n3_17462) & i32(3.0)));
Value q2_17466 = ({ const Value t29641 = get(stay_17442, NM(641), SITE(19457)); ({ const Value t29642[] = {Value(key7_17465)}; invoke(t29641, NM(191), SITE(19458), t29642, uint32_t(1)); }); });
if ((!truthy(q2_17466) || !equal(get(q2_17466, NM(140), SITE(19459)), Value(n3_17462)))) {
(void)({ const Value t29643 = get(stay_17442, NM(641), SITE(19460)); ({ const Value t29644[] = {Value(key7_17465), (q2_17466 = made(SHAPE(346), {Value(n3_17462), Value(Z6_17464), Value(0.0), Value(span7_17460)}))}; invoke(t29643, NM(194), SITE(19461), t29644, uint32_t(2)); }); });
}
if (!equal(get(q2_17466, NM(653), SITE(19462)), Value(Z6_17464))) {
{
(void)({ const Value t29645 = q2_17466; const Value t29647 = get(t29645, NM(1226), SITE(19463)); const Value t29648 = add(t29647, Value((num(da_17444) * (num(get(q2_17466, NM(653), SITE(19464))) - Z6_17464)))); set(t29645, NM(1226), t29648, SITE(19465)); t29648; });
(void)({ const double t29649 = Z6_17464; set(q2_17466, NM(653), Value(t29649), SITE(19466)); t29649; });
}
}
(void)({ Value t29652 = q2_17466; ({ const Value t29651 = ({ Value t29650 = get(q2_17466, NM(1226), SITE(19467)); add(t29650, Value((num(da_17444) * num(add(Value(Z6_17464), dz_17429))))); }); set(t29652, NM(137), t29651, SITE(19468)); t29651; }); });
(void)({ const double t29653 = p_17463; set(q2_17466, NM(236), Value(t29653), SITE(19469)); t29653; });
return q2_17466;
}
// h4 55218
Value f1922(double e_18536, Value hash3_18487, Value sd_18492, Box* i_18530) { 
return ({ const Value t31527[] = {sd_18492, Value((1762.0 + e_18536)), i_18530->v}; call(hash3_18487, undefined, t31527, uint32_t(3)); });
}
// jag 60017
double f2212(Value X_21095, double e_21096, Value world_19414) { Globals& G = *now_; if (missing(e_21096)) e_21096 = 0.0; 
return ({ double t38093 = (0.55 * num(({ const Value t38091[] = {get(world_19414, NM(131), SITE(24417)), Value((985.0 + e_21096)), Value((num(X_21095) / 7.0))}; call(G.noise_229, undefined, t38091, uint32_t(3)); }))); (t38093 + (0.3 * num(({ const Value t38092[] = {get(world_19414, NM(131), SITE(24418)), Value((990.0 + e_21096)), Value((num(X_21095) / 2.3))}; call(G.noise_229, undefined, t38092, uint32_t(3)); })))); });
}
// function 61447
Value w2315(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19414 = c.fn->held_()[1]; const Value q2_21629 = c.fn->held_()[2]; const Value A4_21780 = c.fn->held_()[3]; const Value B14_21781 = c.fn->held_()[4]; Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_21647 = num(c.fn->held_()[6]); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_21648 = num(c.fn->held_()[8]); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_21809 = c[0]; Value i_21810 = c[1]; 
return ({ const Value t39927 = c2_19412->v; const Value t39928 = element(t39927, (truthy(i_21810) ? TX(106) : TX(107))); ({ Arr* t39929 = array(1); spread(t39929, f2313(X_21809, Value(f2312(X_21809, world_19414, q2_21629, A4_21780, B14_21781)), PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442)); const Value t39929r = call(t39928, t39927, t39929->a, uint32_t(t39929->n)); keep(t39929); t39929r; }); });
}
// function 58060
Value w2399(const Call& c) { (void)c;   Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22068 = c.fn->held_()[1];  Value X_22155 = c[0]; 
return ({ const Value t40306 = land2_19430->v; ({ const Value t40307[] = {X_22155, z_22068}; invoke(t40306, NM(53), SITE(25736), t40307, uint32_t(2)); }); });
}
// function 61081
Value w2424(const Call& c) { (void)c;   const Value world_19414 = c.fn->held_()[0]; const Value g_22270 = c.fn->held_()[1]; const Value st4_19415 = c.fn->held_()[2]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19413 = c.fn->held_()[11]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t40381; t40381 = ({ const Value t40382 = get(world_19414, NM(78), SITE(25767)); const Value t40383 = get(t40382, NM(1408), SITE(25768)); if (t40383.none()) goto L40380; ({ const Value t40384[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), g_22270, Value(true)}; call(t40383, t40382, t40384, uint32_t(3)); }); }); L40380: t40381; });
}
// function 62784
Value w2466(const Call& c) { (void)c;   const Value K_22493 = c.fn->held_()[0]; const Value R4_22499 = c.fn->held_()[1]; const double d_22510 = num(c.fn->held_()[2]);  Value z_22511 = c[0]; 
return listed({({ const Value t40977 = K_22493; ({ const Value t40978[] = {({ Value t40983 = ({ const Value t40979 = R4_22499; ({ const Value t40980[] = {z_22511}; invoke(t40979, NM(108), SITE(26262), t40980, uint32_t(1)); }); }); add(t40983, Value(((d_22510 * num(({ const Value t40981 = R4_22499; ({ const Value t40982[] = {z_22511}; invoke(t40981, NM(4), SITE(26263), t40982, uint32_t(1)); }); }))) / 2.0))); }), z_22511}; invoke(t40977, NM(311), SITE(26264), t40978, uint32_t(2)); }); }), ({ const Value t40984 = K_22493; ({ const Value t40985[] = {({ const Value t40986 = get(K_22493, NM(78), SITE(26265)); ({ const Value t40987[] = {({ Value t40992 = ({ const Value t40988 = R4_22499; ({ const Value t40989[] = {z_22511}; invoke(t40988, NM(108), SITE(26266), t40989, uint32_t(1)); }); }); add(t40992, Value(((d_22510 * num(({ const Value t40990 = R4_22499; ({ const Value t40991[] = {z_22511}; invoke(t40990, NM(4), SITE(26267), t40991, uint32_t(1)); }); }))) / 2.0))); }), z_22511}; invoke(t40986, NM(53), SITE(26268), t40987, uint32_t(2)); }); }), z_22511}; invoke(t40984, NM(312), SITE(26269), t40985, uint32_t(2)); }); })});
}
// corner 71641
Value f2661(Value K_23834, Value P15_23835, double a2_23836, double w_23837, double h4_23838, Value C6_23839, Value D10_23840, Value name_23841, Value s2_23842) { Globals& G = *now_; 
Value L3_23843 = get(K_23834, NM(186), SITE(27891));
(void)({ const Value t43652 = P15_23835; ({ const Value t43653[] = {Value(a2_23836), Value(0.0), Value(w_23837), Value(h4_23838), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t43652, NM(107), SITE(27892), t43653, uint32_t(5)); }); });
(void)({ const Value t43654 = P15_23835; ({ const Value t43655[] = {listed({listed({Value(a2_23836), Value(0.2)}), listed({Value(a2_23836), Value(3.8)}), listed({Value((a2_23836 + w_23837)), Value(3.8)}), listed({Value((a2_23836 + w_23837)), Value(0.2)})}), ({ const Value t43656 = K_23834; ({ const Value t43657[] = {({ const Value t43658 = K_23834; ({ const Value t43659[] = {({ const Value t43660 = L3_23843; ({ const Value t43661[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t43660, NM(282), SITE(27893), t43661, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t43662 = L3_23843; ({ const Value t43663[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43662, NM(126), SITE(27894), t43663, uint32_t(4)); }); }))))}; invoke(t43658, NM(249), SITE(27895), t43659, uint32_t(3)); }); })}; invoke(t43656, NM(248), SITE(27896), t43657, uint32_t(1)); }); }), Value(false)}; invoke(t43654, NM(260), SITE(27897), t43655, uint32_t(3)); }); });
if (less(get(P15_23835, NM(250), SITE(27898)), Value(4.0), 1)) {
(void)({ const Value t43664[] = {K_23834, P15_23835, Value(function(w2662, "", 2, {s2_23842, Value(w_23837), Value(a2_23836)}, 2))}; call(G.alive_1869, undefined, t43664, uint32_t(3)); });
}
{ double e_23853 = 0.0;
for (; (e_23853 < 4.0); (e_23853 = (e_23853 + 1.0))) {
{
double y_23854 = (4.4 + ((e_23853 * (h4_23838 - 5.4)) / 4.0));
(void)({ const Value t43666 = P15_23835; ({ const Value t43667[] = {Value((a2_23836 - 0.3)), Value(y_23854), Value((w_23837 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t43666, NM(107), SITE(27899), t43667, uint32_t(6)); }); });
(void)({ const Value t43668[] = {K_23834, P15_23835, Value(a2_23836), Value((y_23854 + 0.25)), Value((a2_23836 + w_23837)), Value((y_23854 + 0.25)), Value(Jround((w_23837 * 1.2))), (truthy(double(i32(e_23853) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_23835, NM(250), SITE(27900)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_23853 * 0.3)))}; call(G.bulbs_2281, undefined, t43668, uint32_t(10)); });
}
} }
Value l_23844 = ({ const Value t43669[] = {Value(18.0), Value(function(w2663, "", 1, {Value(a2_23836), Value(w_23837), Value(h4_23838)}, 2))}; call(G.ring_2284, undefined, t43669, uint32_t(2)); });
(void)({ const Value t43670[] = {K_23834, P15_23835, listed({l_23844}), D10_23840, Value(1.8)}; call(G.tube3_2083, undefined, t43670, uint32_t(5)); });
{
double g_23856 = Jmin(2.6, ((w_23837 / num(lengthOf(name_23841, SITE(27901)))) * 1.5)); double b_23857 = (((num(lengthOf(name_23841, SITE(27902))) * g_23856) * 0.44) + 1.6);
(void)({ const Value t43671 = P15_23835; ({ const Value t43672[] = {Value(((a2_23836 + (w_23837 / 2.0)) - (b_23857 / 2.0))), Value(((h4_23838 * 0.62) - (g_23856 * 0.3))), Value(b_23857), Value((g_23856 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t43671, NM(107), SITE(27903), t43672, uint32_t(5)); }); });
(void)({ const Value t43673[] = {K_23834, P15_23835, name_23841, Value((a2_23836 + (w_23837 / 2.0))), Value((h4_23838 * 0.62)), Value(g_23856), C6_23839, ({ const Value t43674[] = {K_23834, s2_23842}; call(G.flick_2085, undefined, t43674, uint32_t(2)); })}; call(G.word2_2282, undefined, t43673, uint32_t(8)); });
}
(void)({ const Value t43675[] = {K_23834, P15_23835, Value(function(w2664, "", 2, {Value(a2_23836), Value(h4_23838), Value(w_23837), C6_23839}, 2))}; call(G.alive_1869, undefined, t43675, uint32_t(3)); });
return undefined;
}
// mat5 74254
Value f2743(Value q2_24338, Value K_24327, Value z_24334) { 
return ({ const Value t44849 = K_24327; ({ const Value t44850[] = {({ const Value t44851 = K_24327; ({ const Value t44852[] = {({ const Value t44853 = K_24327; ({ const Value t44854[] = {z_24334, ({ const Value t44855 = get(K_24327, NM(186), SITE(28618)); ({ const Value t44856[] = {q2_24338}; invoke(t44855, NM(282), SITE(28619), t44856, uint32_t(1)); }); })}; invoke(t44853, NM(299), SITE(28620), t44854, uint32_t(2)); }); }), get(get(K_24327, NM(186), SITE(28621)), NM(78), SITE(28622)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24327, NM(186), SITE(28623)), NM(278), SITE(28624)))))))}; invoke(t44851, NM(249), SITE(28625), t44852, uint32_t(3)); }); })}; invoke(t44849, NM(248), SITE(28626), t44850, uint32_t(1)); }); });
}
Value w2743(const Call& c) { (void)c; const Value K_24327 = c.fn->held_()[0]; const Value z_24334 = c.fn->held_()[1]; return Value(f2743(c[0], K_24327, z_24334)); }
// function 75282
Value w2794(const Call& c) { (void)c;   const Value w_24772 = c.fn->held_()[0];  Value __24800 = c[0]; Value e_24801 = c[1]; 
return listed({listed({Value(((num(w_24772) * num(e_24801)) / 15.0)), Value(3.4)}), listed({Value(((num(w_24772) * num(e_24801)) / 15.0)), Value(4.5)})});
}
// function 75800
Value w2813(const Call& c) { (void)c;   const Value c2_24857 = c.fn->held_()[0];   
return ({ const Value t45947 = c2_24857; invoke(t45947, NM(176), SITE(29329), nullptr, uint32_t(0)); });
}
// function 75956
Value w2829(const Call& c) { (void)c;     Value q2_25038 = c[0]; 
return ({ const Value t46210 = get(q2_25038, NM(1580), SITE(29486)); truthy(t46210) ? t46210 : Value(0.0); });
}
// f3 77711
Value f2873(Value q2_25416, double d_25417, Value K_25396) { Globals& G = *now_; if (missing(d_25417)) d_25417 = 0.3; 
return ({ const Value t47114 = K_25396; ({ const Value t47115[] = {({ const Value t47116 = K_25396; ({ const Value t47117[] = {({ const Value t47118 = get(K_25396, NM(186), SITE(30021)); ({ const Value t47119[] = {q2_25416}; invoke(t47118, NM(282), SITE(30022), t47119, uint32_t(1)); }); }), G.BLACK11_2421, Value(d_25417)}; invoke(t47116, NM(249), SITE(30023), t47117, uint32_t(3)); }); })}; invoke(t47114, NM(248), SITE(30024), t47115, uint32_t(1)); }); });
}
// shrine 78178
Value f2887(Value K_25576, Value P15_25577, double a2_25578, Value h4_25579, Value kind3_25580, Value mat5_25581, Value r_25582, double u_25583, bool fine_25584) { Globals& G = *now_; 
Value br_25585 = ({ const Value t47428[] = {({ Value t47430 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t47430, double(i32((num(({ const Value t47429[] = {Value(u_25583)}; call(r_25582, undefined, t47429, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25581, undefined, t47428, uint32_t(1)); }); Value pale2_25586 = ({ const Value t47431[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_25581, undefined, t47431, uint32_t(1)); }); Value gold2_25587 = ({ const Value t47432[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_25581, undefined, t47432, uint32_t(1)); }); Value body3_25588 = (equal(kind3_25580, Value(3.0)) ? pale2_25586 : br_25585); double w_25589 = (num(h4_25579) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_25580))); Value dk_25591 = ({ const Value t47433[] = {K_25576, Value(0.5)}; call(G.shade5_2505, undefined, t47433, uint32_t(2)); });
if (equal(kind3_25580, Value(0.0))) {
{
(void)f2888(0.0, 0.1, 1.0, P15_25577, a2_25578, w_25589, h4_25579, body3_25588, fine_25584);
(void)f2888(0.1, 0.2, 0.84, P15_25577, a2_25578, w_25589, h4_25579, body3_25588, fine_25584);
(void)f2888(0.2, 0.3, 0.7, P15_25577, a2_25578, w_25589, h4_25579, body3_25588, fine_25584);
(void)f2889(0.3, 0.82, 0.52, body3_25588, P15_25577, a2_25578, w_25589, h4_25579, fine_25584);
(void)({ const Value t47434 = P15_25577; ({ const Value t47435[] = {listed({listed({Value((a2_25578 - (w_25589 * 0.09))), Value((num(h4_25579) * 0.74))}), listed({Value(a2_25578), h4_25579}), listed({Value((a2_25578 + (w_25589 * 0.09))), Value((num(h4_25579) * 0.74))})}), (less(({ const Value t47436[] = {Value((u_25583 + 1.0))}; call(r_25582, undefined, t47436, uint32_t(1)); }), Value(0.4), 0) ? gold2_25587 : body3_25588), Value(fine_25584)}; invoke(t47434, NM(260), SITE(30192), t47435, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_25580, Value(1.0)) || equal(kind3_25580, Value(3.0)))) {
{
(void)f2888(0.0, 0.34, 0.9, P15_25577, a2_25578, w_25589, h4_25579, body3_25588, fine_25584);
(void)f2888(0.34, 0.42, 0.74, P15_25577, a2_25578, w_25589, h4_25579, body3_25588, fine_25584);
(void)f2888(0.42, 0.5, 0.58, P15_25577, a2_25578, w_25589, h4_25579, body3_25588, fine_25584);
(void)({ const Value t47437 = P15_25577; ({ const Value t47438[] = {listed({listed({Value((a2_25578 - (w_25589 * 0.4))), Value((num(h4_25579) * 0.5))}), listed({Value((a2_25578 - (w_25589 * 0.4))), Value((num(h4_25579) * 0.74)), Value((a2_25578 - (w_25589 * 0.1))), Value((num(h4_25579) * 0.88))}), listed({Value(a2_25578), h4_25579}), listed({Value((a2_25578 + (w_25589 * 0.1))), Value((num(h4_25579) * 0.88))}), listed({Value((a2_25578 + (w_25589 * 0.4))), Value((num(h4_25579) * 0.74)), Value((a2_25578 + (w_25589 * 0.4))), Value((num(h4_25579) * 0.5))})}), (equal(kind3_25580, Value(3.0)) ? gold2_25587 : body3_25588), Value(fine_25584)}; invoke(t47437, NM(501), SITE(30193), t47438, uint32_t(3)); }); });
for (Walk t47439(listed({Value((-1.0)), Value(1.0)})); t47439.next();) { Value d2_25603 = t47439.now();
{
(void)({ const Value t47440 = P15_25577; ({ const Value t47441[] = {listed({listed({Value((a2_25578 + ((num(d2_25603) * w_25589) * 0.86))), Value((num(h4_25579) * 0.34))}), listed({Value((a2_25578 + ((num(d2_25603) * w_25589) * 0.8))), Value((num(h4_25579) * 0.46))}), listed({Value((a2_25578 + ((num(d2_25603) * w_25589) * 0.72))), Value((num(h4_25579) * 0.34))})}), body3_25588, Value(fine_25584)}; invoke(t47440, NM(260), SITE(30194), t47441, uint32_t(3)); }); });
(void)({ const Value t47442 = P15_25577; ({ const Value t47443[] = {listed({listed({Value((a2_25578 + ((num(d2_25603) * w_25589) * 0.62))), Value((num(h4_25579) * 0.42))}), listed({Value((a2_25578 + ((num(d2_25603) * w_25589) * 0.56))), Value((num(h4_25579) * 0.54))}), listed({Value((a2_25578 + ((num(d2_25603) * w_25589) * 0.5))), Value((num(h4_25579) * 0.42))})}), body3_25588, Value(fine_25584)}; invoke(t47442, NM(260), SITE(30195), t47443, uint32_t(3)); }); });
}
}
(void)({ const Value t47444 = P15_25577; ({ const Value t47445[] = {listed({listed({Value((a2_25578 - (w_25589 * 0.3))), Value(0.0)}), listed({Value((a2_25578 - (w_25589 * 0.3))), Value((num(h4_25579) * 0.24))}), listed({Value(a2_25578), Value((num(h4_25579) * 0.38))}), listed({Value((a2_25578 + (w_25589 * 0.3))), Value((num(h4_25579) * 0.24))}), listed({Value((a2_25578 + (w_25589 * 0.3))), Value(0.0)})}), body3_25588, Value(fine_25584)}; invoke(t47444, NM(260), SITE(30196), t47445, uint32_t(3)); }); });
}
} else {
if (equal(kind3_25580, Value(2.0))) {
{
(void)f2888(0.0, 0.4, 0.8, P15_25577, a2_25578, w_25589, h4_25579, body3_25588, fine_25584);
(void)({ const Value t47446 = P15_25577; ({ const Value t47447[] = {listed({listed({Value((a2_25578 - (w_25589 * 0.92))), Value((num(h4_25579) * 0.4))}), listed({Value((a2_25578 - (w_25589 * 0.3))), Value((num(h4_25579) * 0.62))}), listed({Value((a2_25578 + (w_25589 * 0.3))), Value((num(h4_25579) * 0.62))}), listed({Value((a2_25578 + (w_25589 * 0.92))), Value((num(h4_25579) * 0.4))})}), body3_25588, Value(fine_25584)}; invoke(t47446, NM(260), SITE(30197), t47447, uint32_t(3)); }); });
(void)f2889(0.6, 1.0, 0.34, body3_25588, P15_25577, a2_25578, w_25589, h4_25579, fine_25584);
}
} else {
{
(void)f2888(0.0, 0.3, 1.0, P15_25577, a2_25578, w_25589, h4_25579, body3_25588, fine_25584);
(void)f2888(0.3, 0.44, 0.8, P15_25577, a2_25578, w_25589, h4_25579, body3_25588, fine_25584);
(void)({ const Value t47448 = P15_25577; ({ const Value t47449[] = {listed({listed({Value((a2_25578 - (w_25589 * 0.66))), Value((num(h4_25579) * 0.44))}), listed({Value((a2_25578 - (w_25589 * 0.6))), Value((num(h4_25579) * 0.78))}), listed({Value((a2_25578 - (w_25589 * 0.3))), Value((num(h4_25579) * 0.7))}), listed({Value((a2_25578 - (w_25589 * 0.1))), Value((num(h4_25579) * 0.9))}), listed({Value((a2_25578 + (w_25589 * 0.3))), Value((num(h4_25579) * 0.74))}), listed({Value((a2_25578 + (w_25589 * 0.5))), Value((num(h4_25579) * 0.8))}), listed({Value((a2_25578 + (w_25589 * 0.66))), Value((num(h4_25579) * 0.44))})}), body3_25588, Value(fine_25584)}; invoke(t47448, NM(260), SITE(30198), t47449, uint32_t(3)); }); });
if (fine_25584) {
(void)({ const Value t47450 = P15_25577; ({ const Value t47451[] = {({ const Value t47452[] = {Value(((u_25583 * 7.0) + 3.0)), Value(a2_25578), Value((num(h4_25579) * 0.84)), Value((w_25589 * 0.34)), Value((num(h4_25579) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t47452, uint32_t(7)); }), ({ const Value t47453[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_25581, undefined, t47453, uint32_t(1)); }), Value(false)}; invoke(t47450, NM(260), SITE(30199), t47451, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_25584) {
return undefined;
}
double door4_25593 = (w_25589 * 0.13);
if (!equal(kind3_25580, Value(0.0))) {
{
(void)({ const Value t47454 = P15_25577; ({ const Value t47455[] = {listed({listed({Value((a2_25578 - door4_25593)), Value(0.0)}), listed({Value((a2_25578 - door4_25593)), Value((num(h4_25579) * 0.13))}), listed({Value((a2_25578 - door4_25593)), Value((num(h4_25579) * 0.2)), Value(a2_25578), Value((num(h4_25579) * 0.22))}), listed({Value((a2_25578 + door4_25593)), Value((num(h4_25579) * 0.2)), Value((a2_25578 + door4_25593)), Value((num(h4_25579) * 0.13))}), listed({Value((a2_25578 + door4_25593)), Value(0.0)})}), dk_25591}; invoke(t47454, NM(501), SITE(30200), t47455, uint32_t(2)); }); });
if (!equal(kind3_25580, Value(2.0))) {
for (Walk t47456(listed({Value((-0.58)), Value(0.58)})); t47456.next();) { Value d2_25604 = t47456.now();
(void)({ const Value t47457 = P15_25577; ({ const Value t47458[] = {listed({listed({Value(((a2_25578 + (num(d2_25604) * w_25589)) - (door4_25593 * 0.6))), Value((num(h4_25579) * 0.06))}), listed({Value(((a2_25578 + (num(d2_25604) * w_25589)) - (door4_25593 * 0.6))), Value((num(h4_25579) * 0.14))}), listed({Value((a2_25578 + (num(d2_25604) * w_25589))), Value((num(h4_25579) * 0.2)), Value(((a2_25578 + (num(d2_25604) * w_25589)) + (door4_25593 * 0.6))), Value((num(h4_25579) * 0.14))}), listed({Value(((a2_25578 + (num(d2_25604) * w_25589)) + (door4_25593 * 0.6))), Value((num(h4_25579) * 0.06))})}), dk_25591, Value(false)}; invoke(t47457, NM(501), SITE(30201), t47458, uint32_t(3)); }); });
}
}
}
}
Value l_25594 = Value(array());
{ double e_25605 = 1.0;
for (; ({ double t47460 = e_25605; (t47460 < (((num(h4_25579) * num(get(P15_25577, NM(250), SITE(30202)))) > 90.0) ? 9.0 : 5.0)); }); (e_25605 = (e_25605 + 1.0))) {
{
double y_25606 = ({ double t47462 = ({ double t47461 = (num(h4_25579) * (equal(kind3_25580, Value(0.0)) ? 0.3 : 0.34)); (t47461 * e_25605); }); (t47462 / (((num(h4_25579) * num(get(P15_25577, NM(250), SITE(30203)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t47463 = l_25594; ({ const Value t47464[] = {listed({listed({Value((a2_25578 - (w_25589 * 0.84))), Value(y_25606)}), listed({Value((a2_25578 + (w_25589 * 0.84))), Value(y_25606)})})}; invoke(t47463, NM(2), SITE(30204), t47464, uint32_t(1)); }); });
}
} }
(void)({ const Value t47465 = P15_25577; ({ const Value t47466[] = {l_25594, ({ const Value t47467[] = {K_25576, Value(0.13)}; call(G.shade5_2505, undefined, t47467, uint32_t(2)); }), Value(0.6)}; invoke(t47465, NM(261), SITE(30205), t47466, uint32_t(3)); }); });
Value d_25595 = ({ const Value t47468[] = {K_25576}; call(G.sunSide2_2433, undefined, t47468, uint32_t(1)); });
if (less(get(get(K_25576, NM(186), SITE(30206)), NM(277), SITE(30207)), Value(0.1), 1)) {
(void)({ const Value t47469 = P15_25577; ({ const Value t47470[] = {listed({listed({Value((a2_25578 - ({ double t47471 = ((num(d_25595) * w_25589) * 0.3); (t47471 * num(get(P15_25577, NM(139), SITE(30208)))); }))), Value(0.0)}), listed({Value((a2_25578 - ({ double t47472 = ((num(d_25595) * w_25589) * 0.3); (t47472 * num(get(P15_25577, NM(139), SITE(30209)))); }))), Value((num(h4_25579) * 0.4))}), listed({Value((a2_25578 - ({ double t47473 = ((num(d_25595) * w_25589) * 0.05); (t47473 * num(get(P15_25577, NM(139), SITE(30210)))); }))), Value((num(h4_25579) * 0.7))}), listed({Value((a2_25578 - ({ double t47474 = ((num(d_25595) * w_25589) * 0.5); (t47474 * num(get(P15_25577, NM(139), SITE(30211)))); }))), Value((num(h4_25579) * 0.42))}), listed({Value((a2_25578 - ({ double t47475 = ((num(d_25595) * w_25589) * 0.84); (t47475 * num(get(P15_25577, NM(139), SITE(30212)))); }))), Value((num(h4_25579) * 0.3))}), listed({Value((a2_25578 - ({ double t47476 = ((num(d_25595) * w_25589) * 0.84); (t47476 * num(get(P15_25577, NM(139), SITE(30213)))); }))), Value(0.0)})}), ({ const Value t47477[] = {K_25576, Value((0.14 * num(get(get(K_25576, NM(186), SITE(30214)), NM(277), SITE(30215)))))}; call(G.shade5_2505, undefined, t47477, uint32_t(2)); }), Value(false)}; invoke(t47469, NM(260), SITE(30216), t47470, uint32_t(3)); }); });
}
return undefined;
}
// r 78727
Value f2935(Value n3_26052, Value world_26026, Box* i_26046) { Globals& G = *now_; 
return ({ const Value t48453[] = {get(world_26026, NM(131), SITE(30723)), add(Value(2450.0), n3_26052), i_26046->v}; call(G.hash_228, undefined, t48453, uint32_t(3)); });
}
Value w2935(const Call& c) { (void)c; const Value world_26026 = c.fn->held_()[0]; Box* i_26046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2935(c[0], world_26026, i_26046)); }
// blackwater 86545
Value f3051(Value K_27086, Value n3_27087, Value z_27088, Value i0_27089, Value N8_27090, Value dx_27091) { Globals& G = *now_; 
const Value t50549 = K_27086; needObject(t50549); Value c2_27092 = get(t50549, NM(154), SITE(31925)); Value css12_27093 = get(t50549, NM(248), SITE(31926)); Value mixc17_27094 = get(t50549, NM(249), SITE(31927)); Value L3_27095 = get(t50549, NM(186), SITE(31928)); Value world_27096 = get(t50549, NM(144), SITE(31929)); Value PX_27097 = get(t50549, NM(311), SITE(31930)); Value PY_27098 = get(t50549, NM(312), SITE(31931)); Value land2_27099 = get(t50549, NM(78), SITE(31932)); Value f3_27100 = get(t50549, NM(196), SITE(31933)); Value dz_27101 = get(t50549, NM(300), SITE(31934)); Value G17_27102 = element(G.WET_2768, z_27088); double m3_27103 = (num(f3_27100) / num(add(z_27088, dz_27101))); double a2_27104 = (std::floor(((num(i0_27089) * num(dx_27091)) / num(G17_27102))) - 1.0); double b_27105 = (std::ceil(((num(add(i0_27089, N8_27090)) * num(dx_27091)) / num(G17_27102))) + 1.0); Value water5_27106 = ({ const Value t50550[] = {({ const Value t50551[] = {({ const Value t50552 = L3_27095; ({ const Value t50553[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t50552, NM(282), SITE(31935), t50553, uint32_t(1)); }); }), (truthy(get(L3_27095, NM(336), SITE(31939))) ? ({ const Value t50554[] = {get(L3_27095, NM(289), SITE(31936)), get(L3_27095, NM(13), SITE(31937)), Value(0.3)}; call(mixc17_27094, undefined, t50554, uint32_t(3)); }) : get(L3_27095, NM(289), SITE(31938))), Value(0.3)}; call(mixc17_27094, undefined, t50551, uint32_t(3)); }), get(L3_27095, NM(78), SITE(31940)), Value(0.2)}; call(mixc17_27094, undefined, t50550, uint32_t(3)); }); Value weed_27107 = ({ const Value t50555 = K_27086; ({ const Value t50556[] = {z_27088, ({ const Value t50557 = L3_27095; ({ const Value t50558[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t50557, NM(282), SITE(31941), t50558, uint32_t(1)); }); })}; invoke(t50555, NM(299), SITE(31942), t50556, uint32_t(2)); }); }); double deep4_27108 = ({ Value t50561 = ({ const Value t50559[] = {Value(0.0), Value((num(z_27088) * 0.7))}; call(PY_27098, undefined, t50559, uint32_t(2)); }); (num(t50561) - num(({ const Value t50560[] = {Value(0.0), z_27088}; call(PY_27098, undefined, t50560, uint32_t(2)); }))); }); Value l_27109 = Value(array());
if (equal(z_27088, Value(68.0))) {
{
(void)f3049(K_27086, water5_27106, weed_27107);
return undefined;
}
}
{ Box* i_27110 = box(Value(a2_27104));
for (bool t50562 = false;; t50562 = true) { if (t50562) { i_27110 = box(i_27110->v); (i_27110->v = Value((num(i_27110->v) + 1.0)));
 } if (!less(i_27110->v, Value(b_27105), 2)) break;
{

if (less(f3052(0.0, world_27096, n3_27087, i_27110), Value(0.84), 1)) {
continue;
}
double X_27112 = (num(({ Value t50563 = i_27110->v; add(t50563, f3052(1.0, world_27096, n3_27087, i_27110)); })) * num(G17_27102));
if (less(({ const Value t50564[] = {K_27086, Value(X_27112), TX(2102)}; call(G.share5_2767, undefined, t50564, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_27113 = ((num(G17_27102) * (0.4 + (0.4 * num(f3052(2.0, world_27096, n3_27087, i_27110))))) * m3_27103);
if ((({ Value t50565 = f3053((-1.0), land2_27099, n3_27087, f3_27100, X_27112, w_27113, m3_27103, dx_27091); Value t50566 = f3053(0.0, land2_27099, n3_27087, f3_27100, X_27112, w_27113, m3_27103, dx_27091); Jmin(Jmin(num(t50565), num(t50566)), num(f3053(1.0, land2_27099, n3_27087, f3_27100, X_27112, w_27113, m3_27103, dx_27091))); }) < 1.0)) {
continue;
}
Value y_27115 = ({ const Value t50567[] = {f3053(0.0, land2_27099, n3_27087, f3_27100, X_27112, w_27113, m3_27103, dx_27091), z_27088}; call(PY_27098, undefined, t50567, uint32_t(2)); });
(void)({ const Value t50568 = l_27109; ({ const Value t50569[] = {listed({({ const Value t50570[] = {Value(X_27112), z_27088}; call(PX_27097, undefined, t50570, uint32_t(2)); }), add(y_27115, Value((deep4_27108 * (0.1 + (0.4 * num(f3052(3.0, world_27096, n3_27087, i_27110))))))), Value(w_27113), Value(Jmax(1.0, Jmin((deep4_27108 * 0.3), (w_27113 * 0.13)))), i_27110->v})}; invoke(t50568, NM(2), SITE(31943), t50569, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_27109, SITE(31944)))) {
return undefined;
}
(void)({ const Value t50571 = c2_27092; invoke(t50571, NM(174), SITE(31945), nullptr, uint32_t(0)); });
for (Walk t50572(l_27109); t50572.next();) { const Value t50573 = listOf(t50572.now()); Value x_27118 = element(t50573, 0.0); Value y_27119 = element(t50573, 1.0); Value w_27120 = element(t50573, 2.0); Value h4_27121 = element(t50573, 3.0);
{
(void)({ const Value t50574 = c2_27092; ({ const Value t50575[] = {add(x_27118, Value((num(w_27120) * 1.05))), y_27119}; invoke(t50574, NM(181), SITE(31946), t50575, uint32_t(2)); }); });
(void)({ const Value t50576 = c2_27092; ({ const Value t50577[] = {x_27118, Value((num(y_27119) - (num(h4_27121) * 0.1))), Value((num(w_27120) * 1.05)), Value((num(h4_27121) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU44_2728)}; invoke(t50576, NM(175), SITE(31947), t50577, uint32_t(7)); }); });
}
}
(void)({ const Value t50579 = ({ const Value t50578[] = {weed_27107}; call(css12_27093, undefined, t50578, uint32_t(1)); }); set(c2_27092, NM(25), t50579, SITE(31948)); t50579; });
(void)({ const Value t50580 = c2_27092; invoke(t50580, NM(176), SITE(31949), nullptr, uint32_t(0)); });
(void)({ const Value t50581 = c2_27092; invoke(t50581, NM(174), SITE(31950), nullptr, uint32_t(0)); });
for (Walk t50582(l_27109); t50582.next();) { const Value t50583 = listOf(t50582.now()); Value x_27122 = element(t50583, 0.0); Value y_27123 = element(t50583, 1.0); Value w_27124 = element(t50583, 2.0); Value h4_27125 = element(t50583, 3.0); Value i_27126 = element(t50583, 4.0);
{
(void)({ const Value t50584 = c2_27092; ({ const Value t50585[] = {add(x_27122, w_27124), y_27123}; invoke(t50584, NM(181), SITE(31951), t50585, uint32_t(2)); }); });
(void)({ const Value t50586 = c2_27092; ({ const Value t50587[] = {x_27122, y_27123, w_27124, h4_27125, Value(0.0), Value(0.0), Value(G.TAU44_2728)}; invoke(t50586, NM(175), SITE(31952), t50587, uint32_t(7)); }); });
(void)({ const Value t50588 = c2_27092; ({ const Value t50589[] = {({ Value t50591 = add(x_27122, Value((num(w_27124) * (0.4 - num(({ const Value t50590[] = {i_27126, Value(3.0)}; call(G.hash_228, undefined, t50590, uint32_t(2)); })))))); add(t50591, Value((num(w_27124) * 0.6))); }), add(y_27123, Value((num(h4_27125) * 0.4)))}; invoke(t50588, NM(181), SITE(31953), t50589, uint32_t(2)); }); });
(void)({ const Value t50592 = c2_27092; ({ const Value t50593[] = {add(x_27122, Value((num(w_27124) * (0.4 - num(({ const Value t50594[] = {i_27126, Value(3.0)}; call(G.hash_228, undefined, t50594, uint32_t(2)); })))))), add(y_27123, Value((num(h4_27125) * 0.4))), Value((num(w_27124) * 0.6)), Value((num(h4_27125) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU44_2728)}; invoke(t50592, NM(175), SITE(31954), t50593, uint32_t(7)); }); });
}
}
(void)({ const Value t50596 = ({ const Value t50595[] = {water5_27106}; call(css12_27093, undefined, t50595, uint32_t(1)); }); set(c2_27092, NM(25), t50596, SITE(31955)); t50596; });
(void)({ const Value t50597 = c2_27092; invoke(t50597, NM(176), SITE(31956), nullptr, uint32_t(0)); });
if (less(get(L3_27095, NM(278), SITE(31957)), Value(0.05), 1)) {
{
(void)({ const Value t50598 = c2_27092; invoke(t50598, NM(174), SITE(31958), nullptr, uint32_t(0)); });
for (Walk t50599(l_27109); t50599.next();) { const Value t50600 = listOf(t50599.now()); Value x_27127 = element(t50600, 0.0); Value y_27128 = element(t50600, 1.0); Value w_27129 = element(t50600, 2.0); Value h4_27130 = element(t50600, 3.0); Value i_27131 = element(t50600, 4.0);
{ double e_27132 = 0.0;
for (; (e_27132 < 3.0); (e_27132 = (e_27132 + 1.0))) {
{
Value u_27133 = add(x_27127, Value(({ double t50603 = (num(w_27129) * 1.5); (t50603 * (num(({ const Value t50602[] = {i_27131, Value(e_27132), Value(5.0)}; call(G.hash_228, undefined, t50602, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t50604 = c2_27092; ({ const Value t50605[] = {u_27133, Value((num(y_27128) - (num(h4_27130) * 0.5))), Value((num(w_27129) * (0.12 + (0.2 * num(({ const Value t50606[] = {i_27131, Value(e_27132), Value(6.0)}; call(G.hash_228, undefined, t50606, uint32_t(3)); })))))), Value(0.8)}; invoke(t50604, NM(229), SITE(31959), t50605, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t50609 = ({ const Value t50607[] = {({ const Value t50608[] = {get(L3_27095, NM(289), SITE(31960)), G.WHITE17_2729, Value(0.3)}; call(mixc17_27094, undefined, t50608, uint32_t(3)); }), Value((0.26 * num(get(L3_27095, NM(278), SITE(31961)))))}; call(css12_27093, undefined, t50607, uint32_t(2)); }); set(c2_27092, NM(25), t50609, SITE(31962)); t50609; });
(void)({ const Value t50610 = c2_27092; invoke(t50610, NM(176), SITE(31963), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stream3 86588
Value f3054(Value K_27134) { Globals& G = *now_; 
const Value t50615 = K_27134; needObject(t50615); Value c2_27135 = get(t50615, NM(154), SITE(31968)); Value css12_27136 = get(t50615, NM(248), SITE(31969)); Value mixc17_27137 = get(t50615, NM(249), SITE(31970)); Value L3_27138 = get(t50615, NM(186), SITE(31971)); Value PX_27139 = get(t50615, NM(311), SITE(31972)); Value PY_27140 = get(t50615, NM(312), SITE(31973)); Value world_27141 = get(t50615, NM(144), SITE(31974)); Value box10_27142 = get(t50615, NM(107), SITE(31975)); Value right_27143 = get(t50615, NM(315), SITE(31976)); Value f3_27144 = get(t50615, NM(196), SITE(31977)); Value dz_27145 = get(t50615, NM(300), SITE(31978)); double st4_27146 = 8.0; double z1_27147 = 82.0; double z0_27148 = 57.0; double m3_27149 = (num(f3_27144) / num(add(Value(z1_27147), dz_27145))); double a2_27150 = (std::floor((({ Value t50618 = get(K_27134, NM(77), SITE(31979)); (num(t50618) - (({ Value t50617 = ({ const Value t50616[] = {get(K_27134, NM(77), SITE(31980)), Value(z1_27147)}; call(PX_27139, undefined, t50616, uint32_t(2)); }); (num(t50617) - num(get(box10_27142, NM(7), SITE(31981)))); }) / m3_27149)); }) / st4_27146)) - 2.0); double b_27151 = (std::ceil((num(({ Value t50620 = get(K_27134, NM(77), SITE(31982)); add(t50620, Value(((num(right_27143) - num(({ const Value t50619[] = {get(K_27134, NM(77), SITE(31983)), Value(z1_27147)}; call(PX_27139, undefined, t50619, uint32_t(2)); }))) / m3_27149))); })) / st4_27146)) + 2.0); Value sky2_27153 = (truthy(get(L3_27138, NM(336), SITE(31987))) ? ({ const Value t50621[] = {get(L3_27138, NM(289), SITE(31984)), get(L3_27138, NM(13), SITE(31985)), Value(0.3)}; call(mixc17_27137, undefined, t50621, uint32_t(3)); }) : get(L3_27138, NM(289), SITE(31986)));
Box* l_27154 = box(Value(array()));

{ double i_27161 = a2_27150;
for (; (i_27161 <= b_27151); (i_27161 = (i_27161 + 1.0))) {
{
double X_27162 = (i_27161 * st4_27146);
if (f3055(X_27162, K_27134)) {
(void)({ const Value t50623 = l_27154->v; ({ const Value t50624[] = {Value(X_27162)}; invoke(t50623, NM(2), SITE(31988), t50624, uint32_t(1)); }); });
} else {
(void)f3056(l_27154, c2_27135, PX_27139, z1_27147, PY_27140, K_27134, z0_27148, css12_27136, mixc17_27137, L3_27138, sky2_27153);
}
}
} }
(void)f3056(l_27154, c2_27135, PX_27139, z1_27147, PY_27140, K_27134, z0_27148, css12_27136, mixc17_27137, L3_27138, sky2_27153);
if (less(get(L3_27138, NM(218), SITE(31989)), Value(0.9), 1)) {
return undefined;
}
{ double e_27163 = 0.0;
for (; (e_27163 < 3.0); (e_27163 = (e_27163 + 1.0))) {
{
double z_27164 = (77.0 - (e_27163 * 7.0)); double m22_27165 = (num(f3_27144) / num(add(Value(z_27164), dz_27145)));
(void)({ const Value t50626 = c2_27135; invoke(t50626, NM(174), SITE(31990), nullptr, uint32_t(0)); });
{ double i_27166 = std::floor(((a2_27150 * st4_27146) / 11.0));
for (; (i_27166 <= ((b_27151 * st4_27146) / 11.0)); (i_27166 = (i_27166 + 1.0))) {
{
double X_27167 = (num(({ double t50629 = i_27166; add(Value(t50629), ({ const Value t50628[] = {get(world_27141, NM(131), SITE(31991)), Value((1690.0 + e_27163)), Value(i_27166)}; call(G.hash_228, undefined, t50628, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t50630[] = {get(world_27141, NM(131), SITE(31992)), Value((1693.0 + e_27163)), Value(i_27166)}; call(G.hash_228, undefined, t50630, uint32_t(3)); }), Value(0.55), 1) || !f3055(X_27167, K_27134))) {
continue;
}
Value x_27168 = ({ const Value t50631[] = {Value(X_27167), Value(z_27164)}; call(PX_27139, undefined, t50631, uint32_t(2)); }); Value y_27169 = ({ const Value t50632[] = {({ const Value t50633[] = {K_27134, Value(X_27167)}; call(G.levOf_2766, undefined, t50633, uint32_t(2)); }), Value(z_27164)}; call(PY_27140, undefined, t50632, uint32_t(2)); }); double w_27170 = ((2.0 + (3.4 * num(({ const Value t50634[] = {get(world_27141, NM(131), SITE(31993)), Value(1696.0), Value(i_27166), Value(e_27163)}; call(G.hash_228, undefined, t50634, uint32_t(4)); })))) * m22_27165);
(void)({ const Value t50635 = c2_27135; ({ const Value t50636[] = {add(x_27168, Value(w_27170)), y_27169}; invoke(t50635, NM(181), SITE(31994), t50636, uint32_t(2)); }); });
(void)({ const Value t50637 = c2_27135; ({ const Value t50638[] = {add(x_27168, Value((1.4 * std::sin(({ double t50639 = (num(get(K_27134, NM(148), SITE(31995))) * 0.4); (t50639 + i_27166); }))))), y_27169, Value(w_27170), Value(Jmax(0.8, (w_27170 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU44_2728)}; invoke(t50637, NM(175), SITE(31996), t50638, uint32_t(7)); }); });
}
} }
(void)({ const Value t50644 = ({ const Value t50640[] = {({ const Value t50641[] = {({ const Value t50642 = L3_27138; ({ const Value t50643[] = {((e_27163 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t50642, NM(282), SITE(31997), t50643, uint32_t(1)); }); }), get(L3_27138, NM(78), SITE(31998)), Value(0.15)}; call(mixc17_27137, undefined, t50641, uint32_t(3)); }), Value(0.42)}; call(css12_27136, undefined, t50640, uint32_t(2)); }); set(c2_27135, NM(25), t50644, SITE(31999)); t50644; });
(void)({ const Value t50645 = c2_27135; invoke(t50645, NM(176), SITE(32000), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// band6 86964
Value f3085(double h0_27455, double h1_27456, Value q2_27457, Value st4_27458, Value c2_27449, Value go4_27448, Value PX_27431, double z_27439, double m3_27440, Value K_27429, Value PY_27432, Value world_27438) { 
(void)({ const Value t51436 = c2_27449; invoke(t51436, NM(174), SITE(32317), nullptr, uint32_t(0)); });
(void)({ const Value t51437 = go4_27448; ({ const Value t51438[] = {Value(function(w3086, "", 2, {c2_27449, PX_27431, Value(z_27439), Value(h1_27456), Value(m3_27440), PY_27432, world_27438}, 2))}; invoke(t51437, NM(21), SITE(32318), t51438, uint32_t(1)); }); });
for (Walk t51439(({ const Value t51441 = ({ const Value t51440 = go4_27448; invoke(t51440, NM(226), SITE(32319), nullptr, uint32_t(0)); }); invoke(t51441, NM(216), SITE(32320), nullptr, uint32_t(0)); })); t51439.next();) { Value X_27461 = t51439.now();
(void)({ const Value t51442 = c2_27449; ({ const Value t51443[] = {({ const Value t51444[] = {X_27461, Value(z_27439)}; call(PX_27431, undefined, t51444, uint32_t(2)); }), Value((num(f3084(X_27461, PY_27432, world_27438, z_27439)) - (h0_27455 * m3_27440)))}; invoke(t51442, NM(180), SITE(32321), t51443, uint32_t(2)); }); });
}
(void)({ const Value t51445 = c2_27449; invoke(t51445, NM(179), SITE(32322), nullptr, uint32_t(0)); });
(void)({ const Value t51446 = q2_27457; set(c2_27449, NM(25), t51446, SITE(32323)); t51446; });
(void)({ const Value t51447 = c2_27449; invoke(t51447, NM(176), SITE(32324), nullptr, uint32_t(0)); });
if (truthy(st4_27458)) {
{
(void)({ const Value t51450 = ({ const Value t51448 = K_27429; ({ const Value t51449[] = {get(K_27429, NM(48), SITE(32325)), Value(0.7)}; invoke(t51448, NM(248), SITE(32326), t51449, uint32_t(2)); }); }); set(c2_27449, NM(173), t51450, SITE(32327)); t51450; });
(void)({ const Value t51451 = c2_27449; invoke(t51451, NM(178), SITE(32328), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 89970
Value w3115(const Call& c) { (void)c;   const Value W9_27655 = c.fn->held_()[0]; const Value now4_27656 = c.fn->held_()[1];  Value a2_27706 = c[0]; Value b_27707 = c[1]; 
return Value(({ const double t52256 = ({ double t52254 = f3114(element(b_27707, 2.0), W9_27655, now4_27656); (t52254 - f3114(element(a2_27706, 2.0), W9_27655, now4_27656)); }); truthy(t52256) ? t52256 : ({ Value t52255 = element(a2_27706, 0.0); (num(t52255) - num(element(b_27707, 0.0))); }); }));
}
// tone 94309
Value w3399(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29659 = c.fn->held_()[0];  Value v_29663 = c[0]; 
return ({ const Value t56588[] = {K_29659, ({ const Value t56589[] = {v_29663}; call(G.hexa_3025, undefined, t56589, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3010, undefined, t56588, uint32_t(3)); });
}
// r 94847
Value f3415(double n3_29759, Value o_29735, Box* i_29753) { Globals& G = *now_; 
return ({ const Value t56796[] = {Value(Jmod(std::fabs(num(({ const Value t56797 = get(o_29735, NM(49), SITE(35702)); truthy(t56797) ? t56797 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_29759)), i_29753->v}; call(G.hash_228, undefined, t56796, uint32_t(3)); });
}
// own9 96239
double f3471(double j_30205, Value K_30188) { Globals& G = *now_; 
return double(i32((num(({ const Value t57783[] = {get(get(K_30188, NM(144), SITE(36311)), NM(131), SITE(36312)), Value(3701.0), Value(j_30205)}; call(G.hash_228, undefined, t57783, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// at15 97097
double f3485(double i_30278, double n3_30274, double R4_30273) { 
double q2_30279 = (((i_30278 / n3_30274) * 2.0) - 1.0);
return ((Jsign(q2_30279) * Jpow(std::fabs(q2_30279), 1.9)) * R4_30273);
}
// high4 97347
Value f3506(double v_30499, Value R4_30470, Value land2_30464, Value n3_30451, Value K_30450, Value i0_30453) { Globals& G = *now_; 
double j_30500 = std::floor(v_30499);
return ({ const Value t58432[] = {f3507(j_30500, R4_30470, land2_30464, n3_30451, K_30450, i0_30453), f3507((j_30500 + 1.0), R4_30470, land2_30464, n3_30451, K_30450, i0_30453), Value((v_30499 - j_30500))}; call(G.mix3_225, undefined, t58432, uint32_t(3)); });
}
// street5 97502
Value f3519(Value K_30588, double Z6_30589, double G17_30590, Value looks_30591, Value draw4_30592, Value o_30593) { Globals& G = *now_; if (missing(o_30593)) o_30593 = Value(object()); 
const Value t58516 = K_30588; needObject(t58516); Value world_30594 = get(t58516, NM(144), SITE(36759)); Value box10_30595 = get(t58516, NM(107), SITE(36760)); Value right_30596 = get(t58516, NM(315), SITE(36761)); Value PX_30597 = get(t58516, NM(311), SITE(36762)); Value PY_30598 = get(t58516, NM(312), SITE(36763)); Value f3_30599 = get(t58516, NM(196), SITE(36764)); Value dz_30600 = get(t58516, NM(300), SITE(36765)); Value s2_30601 = get(t58516, NM(77), SITE(36766)); Value around2_30602 = get(t58516, NM(212), SITE(36767)); Value clearOf_30603 = get(t58516, NM(320), SITE(36768)); Value c2_30604 = get(t58516, NM(154), SITE(36769)); double m3_30605 = (num(f3_30599) / num(add(Value(Z6_30589), dz_30600))); double a2_30606 = (std::floor(((num(s2_30601) - ((({ Value t58518 = ({ const Value t58517[] = {s2_30601, Value(Z6_30589)}; call(PX_30597, undefined, t58517, uint32_t(2)); }); (num(t58518) - num(get(box10_30595, NM(7), SITE(36770)))); }) + 30.0) / m3_30605)) / G17_30590)) - 1.0); double b_30607 = std::ceil((num(add(s2_30601, Value((((num(right_30596) - num(({ const Value t58519[] = {s2_30601, Value(Z6_30589)}; call(PX_30597, undefined, t58519, uint32_t(2)); }))) + 30.0) / m3_30605)))) / G17_30590)); Value ink_30608 = ({ const Value t58520 = K_30588; ({ const Value t58521[] = {get(K_30588, NM(48), SITE(36771)), Value(0.5)}; invoke(t58520, NM(248), SITE(36772), t58521, uint32_t(2)); }); }); Value B13_30609 = get(get(get(K_30588, NM(144), SITE(36773)), NM(78), SITE(36774)), NM(1004), SITE(36775)); Value sights9_30610 = ({ const Value t58522 = around2_30602; ({ const Value t58523[] = {Value(function(w3520, "", 1, {}, 2))}; invoke(t58522, NM(52), SITE(36776), t58523, uint32_t(1)); }); });
(void)({ const double t58524 = 0.8; set(c2_30604, NM(177), Value(t58524), SITE(36777)); t58524; });
for (Walk t58525(({ const Value t58528 = ({ const Value t58526 = global(NM(169), SITE(36778)); ({ const Value t58527[] = {made(SHAPE(12), {Value(((b_30607 - a2_30606) + 1.0))}), Value(function(w3521, "", 2, {Value(a2_30606)}, 2))}; invoke(t58526, NM(125), SITE(36779), t58527, uint32_t(2)); }); }); ({ const Value t58529[] = {Value(function(w3522, "", 2, {Value(G17_30590), s2_30601}, 2))}; invoke(t58528, NM(67), SITE(36780), t58529, uint32_t(1)); }); })); t58525.next();) { Value i_30616 = t58525.now();
{
double X_30617 = (num(i_30616) * G17_30590); double mid5_30618 = (X_30617 + (G17_30590 / 2.0)); Value l_30619 = ({ const Value t58530[] = {K_30588, Value(mid5_30618)}; call(G.lookAt2_3216, undefined, t58530, uint32_t(2)); });
if (truthy(({ const Value t58543 = ({ const bool t58537 = ((!truthy(l_30619) || !truthy(({ const Value t58531 = looks_30591; ({ const Value t58532[] = {get(l_30619, NM(116), SITE(36781))}; invoke(t58531, NM(292), SITE(36782), t58532, uint32_t(1)); }); }))) || !truthy(({ const Value t58533[] = {Value(mid5_30618), Value(((G17_30590 / 2.0) + 9.0))}; call(clearOf_30603, undefined, t58533, uint32_t(2)); }))); t58537 ? Value(t58537) : ({ const bool t58536 = !truthy(get(o_30593, NM(285), SITE(36783))); !t58536 ? Value(t58536) : ({ const Value t58534 = sights9_30610; ({ const Value t58535[] = {Value(function(w3523, "", 1, {Value(mid5_30618), B13_30609, Value(G17_30590)}, 2))}; invoke(t58534, NM(55), SITE(36784), t58535, uint32_t(1)); }); }); }); }); truthy(t58543) ? t58543 : ({ Value t58539; t58539 = ({ const Value t58540 = o_30593; const Value t58541 = get(t58540, NM(1661), SITE(36785)); if (t58541.none()) goto L58538; ({ const Value t58542[] = {Value(mid5_30618), l_30619}; call(t58541, t58540, t58542, uint32_t(2)); }); }); L58538: t58539; }); }))) {
continue;
}
Value H6_30620 = ((Z6_30589 < 52.0) ? ({ const Value t58544 = world_30594; ({ const Value t58545[] = {Value(mid5_30618)}; invoke(t58544, NM(40), SITE(36786), t58545, uint32_t(1)); }); }) : Value(({ Value t58550 = ({ const Value t58546 = world_30594; ({ const Value t58547[] = {Value(mid5_30618)}; invoke(t58546, NM(40), SITE(36787), t58547, uint32_t(1)); }); }); Jmin(num(t58550), num(add(({ const Value t58548 = get(K_30588, NM(78), SITE(36788)); ({ const Value t58549[] = {Value(mid5_30618), Value(Z6_30589)}; invoke(t58548, NM(53), SITE(36789), t58549, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t58551[] = {K_30588, ({ const Value t58552[] = {K_30588, ({ const Value t58553[] = {Value(X_30617), Value(Z6_30589)}; call(PX_30597, undefined, t58553, uint32_t(2)); }), add(({ const Value t58554[] = {H6_30620, Value(Z6_30589)}; call(PY_30598, undefined, t58554, uint32_t(2)); }), Value(1.0)), Value(m3_30605), ink_30608}; call(G.pen6_3150, undefined, t58552, uint32_t(5)); }), Value(function(w3524, "", 1, {world_30594, Value(Z6_30589), i_30616}, 2)), i_30616, Value(G17_30590), Value(X_30617), l_30619}; call(draw4_30592, undefined, t58551, uint32_t(7)); });
}
}
return undefined;
}
// function 97977
Value w3560(const Call& c) { (void)c;     Value v_30942 = c[0]; 
return Value((num(v_30942) * 0.72));
}
// strip5 98294
Value f3603(Value za_31176, Value ha_31177, Value zb_31178, Value hb_31179, Value col_31180, Value c2_31130, Value l_31158, Value PX_31135, Value PY_31136, Value world_31134) { 
(void)({ const Value t60037 = c2_31130; invoke(t60037, NM(174), SITE(37481), nullptr, uint32_t(0)); });
(void)({ const Value t60038 = l_31158; ({ const Value t60039[] = {Value(function(w3604, "", 2, {c2_31130, PX_31135, za_31176, ha_31177, PY_31136, world_31134}, 2))}; invoke(t60038, NM(21), SITE(37482), t60039, uint32_t(1)); }); });
{ double i_31183 = (num(lengthOf(l_31158, SITE(37483))) - 1.0);
for (; (i_31183 >= 0.0); (i_31183 = (i_31183 - 1.0))) {
(void)({ const Value t60041 = c2_31130; ({ const Value t60042[] = {({ const Value t60043[] = {element(l_31158, i_31183), ({ const Value t60044[] = {element(l_31158, i_31183)}; call(zb_31178, undefined, t60044, uint32_t(1)); })}; call(PX_31135, undefined, t60043, uint32_t(2)); }), ({ Value t60047 = element(l_31158, i_31183); Value t60048 = ({ const Value t60045[] = {element(l_31158, i_31183)}; call(zb_31178, undefined, t60045, uint32_t(1)); }); f3600(t60047, t60048, ({ const Value t60046[] = {element(l_31158, i_31183)}; call(hb_31179, undefined, t60046, uint32_t(1)); }), PY_31136, world_31134); })}; invoke(t60041, NM(180), SITE(37484), t60042, uint32_t(2)); }); });
} }
(void)({ const Value t60049 = c2_31130; invoke(t60049, NM(179), SITE(37485), nullptr, uint32_t(0)); });
(void)({ const Value t60050 = col_31180; set(c2_31130, NM(25), t60050, SITE(37486)); t60050; });
(void)({ const Value t60051 = c2_31130; invoke(t60051, NM(176), SITE(37487), nullptr, uint32_t(0)); });
return undefined;
}
// function 98387
Value w3614(const Call& c) { (void)c;   const double G17_31232 = num(c.fn->held_()[0]);  Value e_31252 = c[0]; 
return listed({listed({Value(0.0), e_31252}), listed({Value(G17_31232), e_31252})});
}
// f3 99664
Value f3717(Value q2_32073, Value K_32059, Value o_32063) { 
return ({ const Value t62585 = K_32059; ({ const Value t62586[] = {({ const Value t62587 = K_32059; ({ const Value t62588[] = {({ const Value t62589 = K_32059; ({ const Value t62590[] = {get(o_32063, NM(133), SITE(38731)), ({ const Value t62591 = get(K_32059, NM(186), SITE(38732)); ({ const Value t62592[] = {q2_32073}; invoke(t62591, NM(282), SITE(38733), t62592, uint32_t(1)); }); })}; invoke(t62589, NM(299), SITE(38734), t62590, uint32_t(2)); }); }), get(get(K_32059, NM(186), SITE(38735)), NM(78), SITE(38736)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_32059, NM(186), SITE(38737)), NM(278), SITE(38738)))))))}; invoke(t62587, NM(249), SITE(38739), t62588, uint32_t(3)); }); })}; invoke(t62585, NM(248), SITE(38740), t62586, uint32_t(1)); }); });
}
// r 104086
Value f3814(Value e_32977, Value sd_32946, Box* i_32959, Box* j_32955, Value side7_32957) { Globals& G = *now_; 
return ({ const Value t64183[] = {sd_32946, add(Value(1690.0), e_32977), ({ double t64184 = (num(i_32959->v) * 128.0); add(Value(t64184), j_32955->v); }), side7_32957}; call(G.hash_228, undefined, t64183, uint32_t(4)); });
}
Value w3814(const Call& c) { (void)c; const Value sd_32946 = c.fn->held_()[0]; Box* i_32959 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_32955 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_32957 = c.fn->held_()[3]; return Value(f3814(c[0], sd_32946, i_32959, j_32955, side7_32957)); }
// function 104122
Value w3829(const Call& c) { (void)c;   Box* s2_33056 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33073 = c[0]; 
return Value((({ Value t64292 = s2_33056->v; less(t64292, Value((num(get(q2_33073, NM(77), SITE(39655))) - 4.0)), 1); }) && ({ Value t64293 = s2_33056->v; less(t64293, add(get(q2_33073, NM(75), SITE(39656)), Value(4.0)), 0); })));
}
// W9 104314
Value f3867(double e_33329, Value X_33300, Value z_33299) { 
return listed({Value((Jmod(num(X_33300), 4000.0) + e_33329)), z_33299});
}
// function 104610
Value w3918(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_33593 = c.fn->held_()[0]; const Value A3_33592 = c.fn->held_()[1]; Box* near13_33589 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_33550 = c.fn->held_()[3];   
(void)({ const Value t65249 = A3_33592; Value t65248 = get(t65249, NM(1404), SITE(40411)); if (t65248.none()) { t65248 = ({ const Value t65250[] = {get(own9_33593, NM(133), SITE(40413))}; call(G.rowOf2_3403, undefined, t65250, uint32_t(1)); }); set(t65249, NM(1404), t65248, SITE(40412)); } t65248; });
double sg_33604 = (truthy(get(near13_33589->v, NM(298), SITE(40414))) ? (-1.0) : 1.0); Value D10_33605 = ({ const Value t65251 = l_33550; ({ const Value t65252[] = {Value(function(w3919, "", 1, {A3_33592}, 2))}; invoke(t65251, NM(16), SITE(40415), t65252, uint32_t(1)); }); }); double m3_33606 = num(({ const Value t65253 = global(NM(14), SITE(40416)); ({ Arr* t65254 = array(1); spread(t65254, ({ const Value t65255 = D10_33605; ({ const Value t65256[] = {get(global(NM(14), SITE(40417)), NM(1714), SITE(40418))}; invoke(t65255, NM(16), SITE(40419), t65256, uint32_t(1)); }); })); const Value t65254r = invoke(t65253, NM(303), SITE(40420), t65254->a, uint32_t(t65254->n)); keep(t65254); t65254r; }); }));
return ({ const Value t65257 = D10_33605; ({ const Value t65258[] = {Value(function(w3920, "", 1, {Value(sg_33604), Value(m3_33606)}, 2))}; invoke(t65257, NM(16), SITE(40421), t65258, uint32_t(1)); }); });
}
// to 104722
double f3961(Value p_33781, double bx2_33722, double bz_33723) { 
return ({ double t65506 = (num(element(p_33781, 0.0)) * bx2_33722); (t65506 + (num(element(p_33781, 2.0)) * bz_33723)); });
}
// frost 105429
Value f3999(Value c2_34120, Value sc_34092) { 
return ({ const Value t66069 = sc_34092; ({ const Value t66070[] = {c2_34120, Value(0.9)}; invoke(t66069, NM(296), SITE(40998), t66070, uint32_t(2)); }); });
}
// p0 106007
Value f4025(Value e_34315, Value side7_34310, Value w_34204, Value C6_34206, Value sc_34198, Value m3_34202, Value dir_34203, Value out10_34200) { Globals& G = *now_; 
Value p_34316 = f4014(e_34315, C6_34206, sc_34198, m3_34202, dir_34203, out10_34200); Value g_34317 = (less(side7_34310, Value(0.0), 0) ? get(p_34316, NM(1688), SITE(41119)) : get(p_34316, NM(1689), SITE(41120))); Value d_34318 = ({ const Value t66390[] = {e_34315}; call(G.wing_3538, undefined, t66390, uint32_t(1)); }); double h4_34319 = ({ double t66394 = Jmax((-0.1), ({ Value t66392 = ({ Value t66391 = get(p_34316, NM(77), SITE(41121)); f4009(w_34204, t66391, d_34318, get(p_34316, NM(215), SITE(41122)), side7_34310); }); (num(t66392) - num(get(p_34316, NM(215), SITE(41123)))); })); (t66394 + (0.3 * num(({ const Value t66393[] = {e_34315, Value((-G.RUN2_3529)), Value((-13.0))}; call(G.ease_227, undefined, t66393, uint32_t(3)); })))); });
return made(SHAPE(608), {p_34316, Value((num(side7_34310) * num(add(g_34317, d_34318)))), Value(Jmin(h4_34319, (G.TOP5_3530 + 0.75)))});
}
// each4 108591
Value f4094(double d_34917, double e_34918, Value fn_34919, Value a2_34900, Value b_34901) { 
{ Box* i_34920 = box(Value((std::floor((num(a2_34900) / d_34917)) - 1.0)));
for (bool t67370 = false;; t67370 = true) { if (t67370) { i_34920 = box(i_34920->v); (i_34920->v = Value((num(i_34920->v) + 1.0)));
 } if (!less(Value((num(i_34920->v) * d_34917)), b_34901, 0)) break;
(void)({ const Value t67371[] = {i_34920->v, Value((num(i_34920->v) * d_34917)), Value(function(w4095, "", 0, {Value(reinterpret_cast<uint64_t>(i_34920), 0), Value(e_34918)}, 2))}; call(fn_34919, undefined, t67371, uint32_t(3)); });
} }
return undefined;
}
// along3 108593
Value f4097(Value o_34925, double f3_34926, double w_34927, Value out10_34903, Value a2_34900, Value b_34901) { if (missing(f3_34926)) f3_34926 = 0.66; if (missing(w_34927)) w_34927 = 0.05; 
return ({ const Value t67375 = out10_34903; ({ const Value t67376[] = {made(SHAPE(616), {listed({listed({Value((std::floor((num(a2_34900) / 50.0)) * 50.0)), o_34925}), listed({Value((std::ceil((num(b_34901) / 50.0)) * 50.0)), o_34925})}), Value(w_34927), listed({Value(f3_34926), Value(f3_34926), Value(f3_34926)})})}; invoke(t67375, NM(2), SITE(41615), t67376, uint32_t(1)); }); });
}
// function 108612
Value w4099(const Call& c) { (void)c;   const Value q2_34906 = c.fn->held_()[0]; const Value L3_34904 = c.fn->held_()[1]; const Value out10_34903 = c.fn->held_()[2];  Value i_34937 = c[0]; Value X_34938 = c[1]; Value h4_34939 = c[2]; 
if (({ Value t67405 = ({ const Value t67404[] = {Value(0.0)}; call(h4_34939, undefined, t67404, uint32_t(1)); }); less(t67405, Value((equal(q2_34906, TX(39)) ? 0.75 : 0.2)), 0); })) {
{
Value o_34940 = ({ Value t67407 = add(L3_34904, Value(1.0)); add(t67407, Value((7.0 * num(({ const Value t67406[] = {Value(1.0)}; call(h4_34939, undefined, t67406, uint32_t(1)); }))))); }); Value l_34941 = Value(array());
{ double k_34942 = 0.0;
for (; (k_34942 < 4.0); (k_34942 = (k_34942 + 1.0))) {
(void)({ const Value t67409 = l_34941; ({ const Value t67410[] = {listed({add(X_34938, Value(({ double t67412 = k_34942; (t67412 * (1.0 + (2.0 * num(({ const Value t67411[] = {Value(2.0)}; call(h4_34939, undefined, t67411, uint32_t(1)); }))))); }))), add(o_34940, Value(((num(({ const Value t67413[] = {Value(3.0), Value(k_34942)}; call(h4_34939, undefined, t67413, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t67409, NM(2), SITE(41619), t67410, uint32_t(1)); }); });
} }
(void)({ const Value t67414 = out10_34903; ({ const Value t67415[] = {made(SHAPE(616), {l_34941, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t67414, NM(2), SITE(41620), t67415, uint32_t(1)); }); });
}
}
if (({ Value t67417 = ({ const Value t67416[] = {Value(4.0)}; call(h4_34939, undefined, t67416, uint32_t(1)); }); less(t67417, Value((equal(q2_34906, TX(39)) ? 0.22 : 0.3)), 0); })) {
{
Value o_34943 = ({ Value t67419 = add(L3_34904, Value(0.4)); add(t67419, Value((6.4 * num(({ const Value t67418[] = {Value(5.0)}; call(h4_34939, undefined, t67418, uint32_t(1)); }))))); }); double v_34944 = (less(({ const Value t67420[] = {Value(6.0)}; call(h4_34939, undefined, t67420, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_34945 = (1.2 + (1.8 * num(({ const Value t67421[] = {Value(7.0)}; call(h4_34939, undefined, t67421, uint32_t(1)); })))); double k_34946 = (2.0 + (5.0 * num(({ const Value t67422[] = {Value(8.0)}; call(h4_34939, undefined, t67422, uint32_t(1)); }))));
(void)({ const Value t67423 = out10_34903; ({ const Value t67424[] = {made(SHAPE(615), {listed({listed({X_34938, o_34943}), listed({add(X_34938, Value(k_34946)), o_34943}), listed({add(X_34938, Value(k_34946)), add(o_34943, Value(w_34945))}), listed({X_34938, add(o_34943, Value(w_34945))})}), listed({Value(v_34944), Value(v_34944), Value(v_34944)})})}; invoke(t67423, NM(2), SITE(41621), t67424, uint32_t(1)); }); });
}
}
return undefined;
}
// function 109289
Value w4190(const Call& c) { Globals& G = *now_; (void)c;   const Value i_35579 = c.fn->held_()[0]; const bool fuel2_35588 = truthy(c.fn->held_()[1]); const Value sc_35577 = c.fn->held_()[2]; const Value out10_35581 = c.fn->held_()[3];  Value s2_35625 = c[0]; 
double d_35626 = (num(s2_35625) - num(get(i_35579, NM(77), SITE(42004)))); double z_35627 = (30.0 - num(({ const Value t68275[] = {Value(d_35626)}; call(G.tarmac_1169, undefined, t68275, uint32_t(1)); })));
return ((less(Value(z_35627), add(f4186(s2_35625, sc_35577, out10_35581), Value(0.3)), 0) || (fuel2_35588 && less(({ const Value t68276[] = {Value(d_35626)}; call(G.abs9_3639, undefined, t68276, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_35627 - 0.35)));
}
// function 109339
Value w4197(const Call& c) { Globals& G = *now_; (void)c;     Value x_35710 = c[0]; 
return listed({x_35710, Value(G.TZ_1261)});
}
// at 112254
Value w4368(const Call& c) { (void)c;   const double y02_36730 = num(c.fn->held_()[0]); const Value X_36682 = c.fn->held_()[1]; const Value ex_36688 = c.fn->held_()[2]; const Value eb_36689 = c.fn->held_()[3]; const Value Z6_36683 = c.fn->held_()[4];  Value x_36731 = c[0]; Value y_36732 = c[1]; Value b_36733 = c[2]; 
Value q3_36734 = f4365(x_36731, b_36733, X_36682, ex_36688, eb_36689, Z6_36683);
return listed({element(q3_36734, 0.0), add(Value(y02_36730), y_36732), element(q3_36734, 1.0)});
}
// function 112382
Value w4393(const Call& c) { (void)c;   const Value t_36872 = c.fn->held_()[0];  Value v_36884 = c[0]; Value k_36885 = c[1]; 
return Value(({ double t70501 = (num(v_36884) * 0.55); (t70501 + (num(element(get(t_36872, NM(920), SITE(43939)), k_36885)) * 0.25)); }));
}
// e 112433
Value f4403(Value x_36942, Value g_36925, Value P15_36901, Value mid5_36922) { 
return listed({({ Value t70585 = element(g_36925, 0.0); add(t70585, Value(({ Value t70584 = element(get(P15_36901, NM(1777), SITE(44015)), 0.0); (num(t70584) * (num(x_36942) - num(mid5_36922))); }))); }), ({ Value t70587 = element(g_36925, 2.0); add(t70587, Value(({ Value t70586 = element(get(P15_36901, NM(1777), SITE(44016)), 1.0); (num(t70586) * (num(x_36942) - num(mid5_36922))); }))); })});
}
// function 117687
Value w4691(const Call& c) { (void)c;   const Value l_38683 = c.fn->held_()[0]; const Value o_38682 = c.fn->held_()[1];  Value a2_38684 = restArgs(c, 0); 
(void)({ const Value t74231 = l_38683; ({ const Value t74232[] = {a2_38684}; invoke(t74231, NM(2), SITE(46227), t74232, uint32_t(1)); }); });
(void)({ Arr* t74233 = array(1); spread(t74233, a2_38684); const Value t74233r = call(o_38682, undefined, t74233->a, uint32_t(t74233->n)); keep(t74233); t74233r; });
return undefined;
}
// function 118337
Value w4821(const Call& c) { (void)c;   const Value m4_39460 = c.fn->held_()[0]; const Value rim4_39449 = c.fn->held_()[1]; const Value L3_39461 = c.fn->held_()[2]; const Value s2_39459 = c.fn->held_()[3];  const Value t74766 = listOf(c[0]); Value a2_39473 = element(t74766, 0.0); Value b_39474 = element(t74766, 1.0); 
return f4819(({ Arr* t74767 = array(2); spread(t74767, element(L3_39461, b_39474)); t74767->push(a2_39473); const Value t74767r = call(rim4_39449, undefined, t74767->a, uint32_t(t74767->n)); keep(t74767); t74767r; }), s2_39459);
}
// function 118337
Value w4822(const Call& c) { (void)c;   const Value s2_39459 = c.fn->held_()[0]; const double N8_39444 = num(c.fn->held_()[1]);  const Value t74768 = listOf(c[0]); Value a2_39475 = element(t74768, 0.0); Value b_39476 = element(t74768, 1.0); 
return f4820(a2_39475, b_39476, s2_39459, N8_39444);
}
// soft9 142241
Value f5002(Value l_40570, Value x_40497) { 
{ double n3_40571 = 1.0;
for (; ({ double t77259 = n3_40571; less(Value(t77259), lengthOf(l_40570, SITE(47882)), 0); }); (n3_40571 = (n3_40571 + 1.0))) {
(void)({ const Value t77260 = x_40497; ({ Arr* t77261 = array(3); spread(t77261, element(l_40570, (n3_40571 - 1.0))); t77261->push(Value((num(({ Value t77262 = element(element(l_40570, (n3_40571 - 1.0)), 0.0); add(t77262, element(element(l_40570, n3_40571), 0.0)); })) / 2.0))); t77261->push(Value((num(({ Value t77263 = element(element(l_40570, (n3_40571 - 1.0)), 1.0); add(t77263, element(element(l_40570, n3_40571), 1.0)); })) / 2.0))); const Value t77261r = invoke(t77260, NM(227), SITE(47883), t77261->a, uint32_t(t77261->n)); keep(t77261); t77261r; }); });
} }
(void)({ const Value t77264 = x_40497; ({ Arr* t77265 = array(1); spread(t77265, element(l_40570, (num(lengthOf(l_40570, SITE(47884))) - 1.0))); const Value t77265r = invoke(t77264, NM(180), SITE(47885), t77265->a, uint32_t(t77265->n)); keep(t77265); t77265r; }); });
return undefined;
}
// rename 147070
Value f5054(Value c2_40945, Value v_40946) { Globals& G = *now_; 
Value n3_40947 = call(G.all5_4666, undefined, nullptr, uint32_t(0)); Value t_40948 = ({ const Value t78028[] = {v_40946}; call(G.clean2_4667, undefined, t78028, uint32_t(1)); });
if ((!truthy(t_40948) || equal(t_40948, get(get(c2_40945, NM(1196), SITE(48360)), NM(64), SITE(48361))))) {
(void)eraseAt(n3_40947, get(c2_40945, NM(135), SITE(48362)));
} else {
(void)({ const Value t78029 = t_40948; put(n3_40947, get(c2_40945, NM(135), SITE(48363)), t78029); t78029; });
}
(void)({ const Value t78030 = G.store4_4662; ({ const Value t78031[] = {TX(2757), n3_40947}; invoke(t78030, NM(194), SITE(48364), t78031, uint32_t(2)); }); });
return ({ const Value t78032[] = {c2_40945}; call(G.called_4669, undefined, t78032, uint32_t(1)); });
}
// portrait2 147122
Value f5057(Value el2_40975, Value i_40976, Value o_40977) { Globals& G = *now_; if (missing(o_40977)) o_40977 = Value(object()); 
Value out10_40978 = element(G.OUT2_1771, i_40976);
if (truthy(({ const Value t78091 = out10_40978; !truthy(t78091) ? t78091 : Value(!truthy(call(G.ready4_1779, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t78092 = call(G.fetchOut_1775, undefined, nullptr, uint32_t(0)); ({ const Value t78093[] = {Value(function(w5058, "", 0, {el2_40975, o_40977, i_40976}, 2))}; invoke(t78092, NM(1245), SITE(48407), t78093, uint32_t(1)); }); });
}
Value r_40979 = ({ const Value t78094 = el2_40975; invoke(t78094, NM(11), SITE(48408), nullptr, uint32_t(0)); }); double d_40980 = Jmin(3.0, num(({ const Value t78095 = global(NM(1141), SITE(48409)); truthy(t78095) ? t78095 : Value(1.0); }))); Value w_40981 = get(r_40979, NM(27), SITE(48410)); Value h4_40982 = get(r_40979, NM(40), SITE(48411));
if ((!truthy(w_40981) || !truthy(h4_40982))) {
return undefined;
}
(void)({ const double t78096 = Jround((num(w_40981) * d_40980)); set(el2_40975, NM(27), Value(t78096), SITE(48412)); t78096; });
(void)({ const double t78097 = Jround((num(h4_40982) * d_40980)); set(el2_40975, NM(40), Value(t78097), SITE(48413)); t78097; });
Value x_40983 = ({ const Value t78098 = el2_40975; ({ const Value t78099[] = {TX(19)}; invoke(t78098, NM(41), SITE(48414), t78099, uint32_t(1)); }); }); Value a2_40984 = element(G.ART_1499, i_40976); Value q2_40985 = ({ Value t78105 = ({ const Value t78100 = get(a2_40984, NM(1892), SITE(48415)); !t78100.none() ? t78100 : get(a2_40984, NM(561), SITE(48416)); }); add(t78105, ({ const Value t78104 = ({ Value t78102; t78102 = ({ const Value t78103 = out10_40978; if (t78103.none()) goto L78101; element(t78103, 2.0); }); L78101: t78102; }); truthy(t78104) ? t78104 : Value(0.0); })); }); double l_40986 = ({ Value t78115 = ({ const Value t78106 = global(NM(14), SITE(48417)); ({ Arr* t78107 = array(2); t78107->push(({ const Value t78108 = get(a2_40984, NM(1916), SITE(48418)); !t78108.none() ? t78108 : get(a2_40984, NM(563), SITE(48419)); })); spread(t78107, ({ const Value t78109 = get(a2_40984, NM(1079), SITE(48420)); ({ const Value t78110[] = {Value(function(w5060, "", 1, {}, 2))}; invoke(t78109, NM(16), SITE(48421), t78110, uint32_t(1)); }); })); const Value t78107r = invoke(t78106, NM(302), SITE(48422), t78107->a, uint32_t(t78107->n)); keep(t78107); t78107r; }); }); (num(t78115) - num(({ const Value t78114 = ({ Value t78112; t78112 = ({ const Value t78113 = out10_40978; if (t78113.none()) goto L78111; element(t78113, 1.0); }); L78111: t78112; }); truthy(t78114) ? t78114 : Value(0.0); }))); }); double tall2_40987 = ({ double t78122 = ({ Value t78117 = get(a2_40984, NM(40), SITE(48423)); (num(t78117) * (({ Value t78116 = get(a2_40984, NM(13), SITE(48424)); less(t78116, get(a2_40984, NM(40), SITE(48425)), 1); }) ? 1.1 : 1.03)); }); Jmax(t78122, (truthy(get(a2_40984, NM(954), SITE(48434))) ? ({ double t78121 = ({ double t78120 = ({ Value t78118 = get(get(a2_40984, NM(954), SITE(48426)), NM(8), SITE(48427)); (num(t78118) * std::cos(num(get(a2_40984, NM(798), SITE(48428))))); }); (t78120 + ({ Value t78119 = get(get(a2_40984, NM(954), SITE(48429)), NM(7), SITE(48430)); (num(t78119) * std::sin(num(get(a2_40984, NM(798), SITE(48431))))); })); }); (t78121 + (num(get(get(a2_40984, NM(954), SITE(48432)), NM(152), SITE(48433))) * 1.02)); }) : 0.0)); }); double k_40988 = ({ Value t78127 = ({ const Value t78123 = get(o_40977, NM(158), SITE(48435)); truthy(t78123) ? t78123 : Value(1000000000.0); }); double t78128 = ({ double t78124 = (truthy(get(o_40977, NM(1064), SITE(48436))) ? (num(w_40981) * 0.95) : (num(w_40981) - 4.0)); (t78124 / (num(q2_40985) - l_40986)); }); Jmin(Jmin(num(t78127), t78128), (({ double t78126 = (num(h4_40982) - 1.5); (t78126 - num(({ const Value t78125 = get(o_40977, NM(439), SITE(48437)); truthy(t78125) ? t78125 : Value(1.5); }))); }) / tall2_40987)); });
(void)({ const Value t78129 = x_40983; ({ const Value t78130[] = {Value(d_40980), Value(d_40980)}; invoke(t78129, NM(170), SITE(48438), t78130, uint32_t(2)); }); });
double X_40989 = (((num(w_40981) - ((num(q2_40985) - l_40986) * k_40988)) / 2.0) - (l_40986 * k_40988)); double Y_40990 = (num(h4_40982) - num(({ const Value t78131 = get(o_40977, NM(439), SITE(48439)); truthy(t78131) ? t78131 : Value(1.5); }))); Value opt_40991 = made(SHAPE(719), {get(o_40977, NM(48), SITE(48440)), get(o_40977, NM(1114), SITE(48441)), Value(false), ({ const Value t78133 = get(o_40977, NM(282), SITE(48442)); truthy(t78133) ? t78133 : ({ const Value t78132[] = {i_40976}; call(G.worn_1452, undefined, t78132, uint32_t(1)); }); }), Value(!!truthy(get(o_40977, NM(1064), SITE(48443)))), Value(less(({ const Value t78134 = get(o_40977, NM(158), SITE(48444)); truthy(t78134) ? t78134 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t78135 = get(o_40977, NM(158), SITE(48445)); truthy(t78135) ? t78135 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_40977, NM(1064), SITE(48446)))) {
(void)f5055(x_40983, i_40976, X_40989, Y_40990, k_40988, w_40981, d_40980, opt_40991, get(o_40977, NM(439), SITE(48447)));
}
if (truthy(out10_40978)) {
(void)f1840(x_40983, i_40976, Value(X_40989), Value(Y_40990), Value(k_40988), made(SHAPE(717), {({ Value t78137; t78137 = ({ const Value t78140 = ({ const Value t78139 = get(o_40977, NM(282), SITE(48448)); truthy(t78139) ? t78139 : ({ const Value t78138[] = {i_40976}; call(G.worn_1452, undefined, t78138, uint32_t(1)); }); }); if (t78140.none()) goto L78136; get(t78140, NM(154), SITE(48449)); }); L78136: t78137; })}));
}
(void)f1685(x_40983, i_40976, Value(X_40989), Value(Y_40990), Value(k_40988), opt_40991);
return made(SHAPE(720), {x_40983, Value(k_40988), w_40981, h4_40982, a2_40984, q2_40985, Value(l_40986)});
}
// corner2 149015
double f5081(Value d_41114, Value T5_41115, Value hum2_41116) { 
double a2_41117 = 200.0; double b_41118 = 20000.0;
if (((f5080(b_41118, T5_41115, hum2_41116) * num(d_41114)) < 12.0)) {
return b_41118;
}
{ double i_41119 = 0.0;
for (; (i_41119 < 18.0); (i_41119 = (i_41119 + 1.0))) {
{
double m3_41120 = std::sqrt(({ double t78339 = a2_41117; (t78339 * b_41118); }));
if (((f5080(m3_41120, T5_41115, hum2_41116) * num(d_41114)) < 12.0)) {
(void)(a2_41117 = m3_41120);
} else {
(void)(b_41118 = m3_41120);
}
}
} }
return a2_41117;
}
// function 156760
Value w5112(const Call& c) { (void)c;     Value id_41362 = c[0]; 
return Value((!equal(id_41362, TX(2788)) && !equal(id_41362, TX(2795))));
}
// door4 157107
Value f5132(Value s2_41417, Value c2_41418, Box* cap4_41279, Box* stamp3_41261, Box* die2_41267) { Globals& G = *now_; 
if (truthy(({ const Value t78877 = get(c2_41418, NM(2015), SITE(49062)); truthy(t78877) ? t78877 : Value((less(get(c2_41418, NM(135), SITE(49063)), Value((-10.0)), 1) && !truthy(({ const Value t78875 = ({ Arr* t78870 = array(2); spread(t78870, ({ const Value t78871 = global(NM(50), SITE(49064)); ({ const Value t78872[] = {G.KITS_94}; invoke(t78871, NM(1319), SITE(49065), t78872, uint32_t(1)); }); })); spread(t78870, ({ const Value t78873 = global(NM(50), SITE(49066)); ({ const Value t78874[] = {G.DOOMED_95}; invoke(t78873, NM(1319), SITE(49067), t78874, uint32_t(1)); }); })); Value{t78870}; }); ({ const Value t78876[] = {Value(function(w5133, "", 1, {c2_41418}, 2))}; invoke(t78875, NM(55), SITE(49068), t78876, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_41419 = ({ const Value t78878[] = {get(c2_41418, NM(135), SITE(49069))}; call(G.kitOf_96, undefined, t78878, uint32_t(1)); }); Value off3_41420 = (!truthy(f5158(s2_41417, c2_41418, stamp3_41261)) ? TX(2856) : TX(2));
if (truthy(k_41419)) {
return listed({made(SHAPE(746), {TX(2), listed({made(SHAPE(747), {TX(2857), listed({TX(1165), Value(toStr(get(c2_41418, NM(49), SITE(49070))))}), glue({({ const Value t78879[] = {get(element(G.KITS_94, k_41419), NM(1226), SITE(49071))}; call(cap4_41279->v, undefined, t78879, uint32_t(1)); }), TX(2858)}), off3_41420})})})});
}
Value l_41421 = ({ const Value t78882 = ({ const Value t78880 = global(NM(50), SITE(49072)); ({ const Value t78881[] = {G.KITS_94}; invoke(t78880, NM(458), SITE(49073), t78881, uint32_t(1)); }); }); ({ const Value t78883[] = {Value(function(w5134, "", 1, {c2_41418, s2_41417}, 2))}; invoke(t78882, NM(52), SITE(49074), t78883, uint32_t(1)); }); }); Value d_41422 = f5169(s2_41417, c2_41418, die2_41267); Value more7_41423 = ({ const Value t78886 = ({ const Value t78884 = global(NM(50), SITE(49075)); ({ const Value t78885[] = {G.KITS_94}; invoke(t78884, NM(458), SITE(49076), t78885, uint32_t(1)); }); }); ({ const Value t78887[] = {Value(function(w5135, "", 1, {c2_41418, s2_41417}, 2))}; invoke(t78886, NM(55), SITE(49077), t78887, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_41421, SITE(49078))) && !truthy(d_41422)) && !truthy(more7_41423))) {
return Value(array());
}
return listed({made(SHAPE(746), {TX(2), listed({made(SHAPE(747), {TX(2857), listed({TX(1165), Value(toStr(get(c2_41418, NM(49), SITE(49079))))}), ({ const Value t78893 = ({ const Value t78891 = ({ Arr* t78888 = array(2); spread(t78888, ({ const Value t78889 = l_41421; ({ const Value t78890[] = {Value(function(w5136, "", 1, {}, 2))}; invoke(t78889, NM(16), SITE(49080), t78890, uint32_t(1)); }); })); spread(t78888, (truthy(d_41422) ? listed({get(element(G.DOOMED_95, d_41422), NM(64), SITE(49081))}) : Value(array()))); Value{t78888}; }); ({ const Value t78892[] = {TX(2807)}; invoke(t78891, NM(17), SITE(49082), t78892, uint32_t(1)); }); }); truthy(t78893) ? t78893 : TX(2859); }), off3_41420})})})});
}
Value w5132(const Call& c) { (void)c; Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_41267 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5132(c[0], c[1], cap4_41279, stamp3_41261, die2_41267)); }
// function 156852
Value w5189(const Call& c) { (void)c;   const Value eid_41569 = c.fn->held_()[0];  Value x_41573 = c[0]; 
return Value(({ Value t79308 = get(x_41573, NM(49), SITE(49499)); equal(t79308, Value(num(eid_41569))); }));
}
// pay 158584
Value f5281(Value s2_41850, Value v_41851, Value what_41852) { 
(void)(v_41851 = Value(Jround(num(v_41851))));
(void)({ const Value t79961 = s2_41850; const Value t79963 = get(t79961, NM(1950), SITE(50121)); const Value t79964 = add(t79963, v_41851); set(t79961, NM(1950), t79964, SITE(50122)); t79964; });
(void)({ Value t79968 = get(s2_41850, NM(2012), SITE(50124)); ({ const Value t79967 = ({ Value t79966 = ({ const Value t79965 = element(get(s2_41850, NM(2012), SITE(50123)), what_41852); truthy(t79965) ? t79965 : Value(0.0); }); add(t79966, v_41851); }); put(t79968, what_41852, t79967); t79967; }); });
if (truthy(v_41851)) {
{
(void)({ const Value t79971 = ({ const Value t79970 = s2_41850; Value t79969 = get(t79970, NM(2110), SITE(50125)); if (!truthy(t79969)) { t79969 = Value(array()); set(t79970, NM(2110), t79969, SITE(50126)); } t79969; }); ({ const Value t79972[] = {listed({what_41852, v_41851})}; invoke(t79971, NM(2), SITE(50127), t79972, uint32_t(1)); }); });
if (truthy(get(s2_41850, NM(2098), SITE(50128)))) {
(void)({ const Value t79975 = ({ const Value t79974 = get(s2_41850, NM(2098), SITE(50131)); Value t79973 = get(t79974, NM(2110), SITE(50129)); if (!truthy(t79973)) { t79973 = Value(array()); set(t79974, NM(2110), t79973, SITE(50130)); } t79973; }); ({ const Value t79976[] = {listed({what_41852, v_41851})}; invoke(t79975, NM(2), SITE(50132), t79976, uint32_t(1)); }); });
}
}
}
return v_41851;
}
Value w5281(const Call& c) { (void)c;  return Value(f5281(c[0], c[1], c[2])); }
// on13 158736
Value f5289(Value k_41896, Value mine5_41887, Value car3_41884, Value out10_41891) { 
if (truthy(({ const Value t80133 = mine5_41887; !truthy(t80133) ? t80133 : Value(!truthy(element(get(car3_41884, NM(2111), SITE(50257)), k_41896))); }))) {
(void)({ const Value t80134 = out10_41891; ({ const Value t80135[] = {k_41896}; invoke(t80134, NM(2), SITE(50258), t80135, uint32_t(1)); }); });
}
return undefined;
}
// callAfter 160548
Value f5419(Value a2_42339, Value b_42340) { 

if (({ Value t81676 = f5420(b_42340); less(t81676, f5420(a2_42339), 1); })) {
return TX(3373);
}
if (truthy(({ const bool t81678 = (less(get(b_42340, NM(1950), SITE(51679)), Value(0.0), 0) && less(get(a2_42339, NM(1950), SITE(51680)), Value(0.0), 3)); t81678 ? Value(t81678) : ({ const Value t81677 = get(get(b_42340, NM(1990), SITE(51681)), NM(1994), SITE(51682)); !truthy(t81677) ? t81677 : Value(!truthy(get(get(a2_42339, NM(1990), SITE(51683)), NM(1994), SITE(51684)))); }); }))) {
return TX(3374);
}
if (truthy(({ const Value t81681 = ({ const Value t81680 = ({ const Value t81679 = get(a2_42339, NM(2098), SITE(51685)); !truthy(t81679) ? t81679 : Value(equal(get(get(a2_42339, NM(2098), SITE(51686)), NM(1807), SITE(51687)), TX(553))); }); !truthy(t81680) ? t81680 : f5421(b_42340); }); !truthy(t81681) ? t81681 : Value(less(get(get(b_42340, NM(2098), SITE(51688)), NM(2071), SITE(51689)), Value(1.0), 1)); }))) {
return TX(3375);
}

if ((({ Value t81682 = f5422(b_42340); less(t81682, f5422(a2_42339), 1); }) && !equal(({ Value t81684; t81684 = ({ const Value t81685 = get(b_42340, NM(2098), SITE(51690)); if (t81685.none()) goto L81683; get(t81685, NM(56), SITE(51691)); }); L81683: t81684; }), TX(3272)))) {
return TX(3376);
}
return null;
}
// function 161154
Value w5466(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42531 = c.fn->held_()[0];  Value c3_42543 = c[0]; 
return ({ const Value t82743 = ({ const Value t82742[] = {s2_42531, c3_42543}; call(G.ready6_5053, undefined, t82742, uint32_t(2)); }); truthy(t82743) ? t82743 : Value(less(get(c3_42543, NM(1901), SITE(52819)), Value(20.0), 1)); });
}
// function 161275
Value w5480(const Call& c) { (void)c;   const Value s2_42566 = c.fn->held_()[0];  Value k_42587 = c[0]; 
return f5378(s2_42566, k_42587);
}
// function 161285
Value w5497(const Call& c) { (void)c;     Value x_42613 = c[0]; 
return element(x_42613, 1.0);
}
// function 161316
Value w5513(const Call& c) { Globals& G = *now_; (void)c;     Value i_42640 = c[0]; 
return element(get(element(G.T4_4957, i_42640), NM(1922), SITE(53140)), 2.0);
}
// function 162129
Value w5535(const Call& c) { Globals& G = *now_; (void)c;   const Value w_42730 = c.fn->held_()[0]; const Value h4_42731 = c.fn->held_()[1]; const Value lo_42740 = c.fn->held_()[2]; const Value up6_42739 = c.fn->held_()[3]; const Value d_42735 = c.fn->held_()[4]; const Value wet7_42737 = c.fn->held_()[5]; const Value t_42733 = c.fn->held_()[6]; const Value where_42734 = c.fn->held_()[7]; const double g_42742 = num(c.fn->held_()[8]); const Value dim15_42741 = c.fn->held_()[9]; const Value s2_42732 = c.fn->held_()[10];  Value p2_42748 = c[0]; 
(void)({ const Value t83365 = p2_42748; ({ const Value t83366[] = {Value(0.0), Value(0.0), w_42730, h4_42731, ({ const Value t83367 = p2_42748; ({ const Value t83368[] = {Value(0.0), Value(0.0), Value(0.0), h4_42731, listed({Value(0.0), ({ const Value t83369[] = {lo_42740}; call(G.css9_5224, undefined, t83369, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t83370[] = {up6_42739}; call(G.css9_5224, undefined, t83370, uint32_t(1)); })})}; invoke(t83367, NM(251), SITE(53322), t83368, uint32_t(6)); }); }), Value(0.0)}; invoke(t83365, NM(152), SITE(53323), t83366, uint32_t(6)); }); });
if ((less(d_42735, Value(0.35), 0) && !truthy(wet7_42737))) {
{ double n3_42749 = 0.0;
for (; (n3_42749 < 9.0); (n3_42749 = (n3_42749 + 1.0))) {
(void)({ const Value t83372 = p2_42748; ({ const Value t83373[] = {Value(((Jmod((n3_42749 * 37.0), 100.0) / 100.0) * num(w_42730))), Value((num(h4_42731) * (0.55 + (Jmod((n3_42749 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3816), Value(({ double t83375 = ((0.35 - num(d_42735)) * 2.0); (t83375 * (0.6 + (0.4 * std::sin(({ double t83374 = (num(t_42733) * 2.0); (t83374 + n3_42749); }))))); })), TX(21)}), Value(0.0)}; invoke(t83372, NM(152), SITE(53324), t83373, uint32_t(6)); }); });
} }
}
{ double n3_42750 = 0.0;
for (; (n3_42750 < 3.0); (n3_42750 = (n3_42750 + 1.0))) {
{
double a2_42751 = ((Jmod(({ double t83378 = (n3_42750 * 0.41); (t83378 + ({ double t83377 = (num(t_42733) * 0.006); (t83377 * (1.0 + (n3_42750 * 0.3))); })); }), 1.4) - 0.2) * num(w_42730));
for (Walk t83379(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t83379.next();) { const Value t83380 = listOf(t83379.now()); Value x_42752 = element(t83380, 0.0); Value y_42753 = element(t83380, 1.0); Value r_42754 = element(t83380, 2.0);
(void)({ const Value t83381 = p2_42748; ({ const Value t83382[] = {add(Value(a2_42751), x_42752), add(Value((num(h4_42731) * (0.78 - (n3_42750 * 0.1)))), y_42753), r_42754, Value((num(r_42754) * 0.45)), ({ const Value t83383[] = {({ const Value t83384[] = {lo_42740, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_42735)))}; call(G.mixc14_5223, undefined, t83384, uint32_t(3)); }), Value(0.55)}; call(G.css9_5224, undefined, t83383, uint32_t(2)); }), Value(0.0)}; invoke(t83381, NM(231), SITE(53325), t83382, uint32_t(6)); }); });
}
}
} }
if (equal(where_42734, TX(2893))) {
{
(void)({ const Value t83385 = p2_42748; ({ const Value t83386[] = {glue({TX(1694), Value((num(w_42730) * 0.62)), TX(220), Value(g_42742), TX(1673), Value((num(h4_42731) * 0.55)), TX(1941), Value((num(w_42730) * 0.8)), TX(220), Value((num(h4_42731) * 0.7)), TX(1941), w_42730, TX(220), Value((num(h4_42731) * 0.56)), TX(1673), Value(g_42742), TX(3739)}), f5533(listed({Value(120.0), Value(84.0), Value(70.0)}), d_42735), Value(0.0)}; invoke(t83385, NM(232), SITE(53326), t83386, uint32_t(3)); }); });
(void)({ const Value t83387 = p2_42748; ({ const Value t83388[] = {Value((num(w_42730) * 0.74)), Value((num(h4_42731) * 0.36)), Value(0.1), Value(0.12), (less(d_42735, Value(0.4), 0) ? TX(3817) : f5533(listed({Value(70.0), Value(80.0), Value(88.0)}), d_42735)), Value(0.0)}; invoke(t83387, NM(152), SITE(53327), t83388, uint32_t(6)); }); });
(void)({ const Value t83389 = p2_42748; ({ const Value t83390[] = {glue({TX(1694), Value((num(w_42730) * 0.2)), TX(220), Value(g_42742), TX(1578), Value((num(w_42730) * 0.1)), TX(220), Value((num(h4_42731) * 0.5)), TX(220), Value(((num(w_42730) * 0.2) + (0.01 * std::sin(num(t_42733))))), TX(220), Value((num(h4_42731) * 0.82)), TX(1578), Value((num(w_42730) * 0.3)), TX(220), Value((num(h4_42731) * 0.5)), TX(220), Value((num(w_42730) * 0.24)), TX(220), Value(g_42742), TX(3739)}), f5533(listed({Value(74.0), Value(98.0), Value(62.0)}), d_42735), Value(0.0)}; invoke(t83389, NM(232), SITE(53328), t83390, uint32_t(3)); }); });
{ double a2_42755 = 0.0;
for (; less(Value(a2_42755), w_42730, 0); (void)(a2_42755 = (a2_42755 + 0.075))) {
(void)({ const Value t83392 = p2_42748; ({ const Value t83393[] = {Value(a2_42755), Value((g_42742 - 0.02)), Value(0.062), Value(({ double t83394 = (num(h4_42731) * 0.2); (t83394 + (Jmod((a2_42755 * 40.0), 3.0) * 0.004)); })), f5533(listed({Value(128.0), Value(112.0), Value(92.0)}), d_42735), Value(0.0)}; invoke(t83392, NM(152), SITE(53329), t83393, uint32_t(6)); }); });
} }
(void)({ const Value t83395 = p2_42748; ({ const Value t83396[] = {Value(0.0), Value(0.0), w_42730, Value(g_42742), f5533(listed({Value(126.0), Value(120.0), Value(108.0)}), d_42735), Value(0.0)}; invoke(t83395, NM(152), SITE(53330), t83396, uint32_t(6)); }); });
if (!equal(get(s2_42732, NM(1743), SITE(53331)), Value(false))) {
(void)f5537(p2_42748, g_42742, equal(get(s2_42732, NM(1743), SITE(53332)), TX(2788)), dim15_42741);
}
if (truthy(get(s2_42732, NM(1466), SITE(53333)))) {
(void)({ const Value t83397[] = {p2_42748, Value((num(w_42730) * 0.6)), Value((g_42742 * 0.38)), Value(0.135), get(s2_42732, NM(1466), SITE(53334)), get(s2_42732, NM(955), SITE(53335))}; call(G.wreck_7246, undefined, t83397, uint32_t(6)); });
}
if ((!equal(get(s2_42732, NM(1743), SITE(53336)), Value(false)) && less(d_42735, Value(0.35), 0))) {
(void)({ const Value t83398 = p2_42748; ({ const Value t83399[] = {Value(0.2), Value((g_42742 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t83398, NM(329), SITE(53337), t83399, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t83400(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t83400.next();) { const Value t83401 = listOf(t83400.now()); Value a2_42757 = element(t83401, 0.0); Value b_42758 = element(t83401, 1.0); Value z_42759 = element(t83401, 2.0);
{
(void)({ const Value t83402 = p2_42748; ({ const Value t83403[] = {Value((num(a2_42757) * num(w_42730))), Value(g_42742), Value((num(b_42758) * num(w_42730))), Value(((num(z_42759) * num(h4_42731)) - g_42742)), f5533(({ const Value t83405 = ({ Value t83404 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t83404, double(i32((num(a2_42757) * 4.0)) | i32(0.0))); }); truthy(t83405) ? t83405 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_42735), Value(0.0)}; invoke(t83402, NM(152), SITE(53338), t83403, uint32_t(6)); }); });
{ double y_42760 = (g_42742 + 0.07);
for (; ({ double t83407 = y_42760; (t83407 < ((num(z_42759) * num(h4_42731)) - 0.06)); }); (void)(y_42760 = (y_42760 + 0.12))) {
{ double u2_42761 = ((num(a2_42757) * num(w_42730)) + 0.04);
for (; ({ double t83409 = u2_42761; (t83409 < ((num(add(a2_42757, b_42758)) * num(w_42730)) - 0.05)); }); (void)(u2_42761 = (u2_42761 + 0.09))) {
(void)({ const Value t83410 = p2_42748; ({ const Value t83411[] = {Value(u2_42761), Value(y_42760), Value(0.04), Value(0.06), (truthy(({ const bool t83413 = less(d_42735, Value(0.45), 0); !t83413 ? Value(t83413) : Value(Jmod(double(i32(({ double t83412 = (u2_42761 * 97.0); (t83412 + (y_42760 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3817) : f5533(listed({Value(64.0), Value(76.0), Value(86.0)}), d_42735)), Value(0.0)}; invoke(t83410, NM(152), SITE(53339), t83411, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t83414 = p2_42748; ({ const Value t83415[] = {Value(0.0), Value(0.0), w_42730, Value(g_42742), f5533(listed({Value(92.0), Value(96.0), Value(98.0)}), d_42735), Value(0.0)}; invoke(t83414, NM(152), SITE(53340), t83415, uint32_t(6)); }); });
(void)({ const Value t83416 = p2_42748; ({ const Value t83417[] = {Value(0.0), Value((g_42742 - 0.012)), w_42730, Value(0.024), f5533(listed({Value(150.0), Value(150.0), Value(146.0)}), d_42735), Value(0.0)}; invoke(t83416, NM(152), SITE(53341), t83417, uint32_t(6)); }); });
double u_42756 = (Jmod(num(t_42733), 23.0) / 6.0);
if ((u_42756 < 1.0)) {
(void)({ const Value t83418 = p2_42748; ({ const Value t83419[] = {({ Value t83420 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t83420, Jmod(std::floor((num(t_42733) / 23.0)), 4.0)); }), ({ const Value t83421[] = {Value((-0.7)), add(w_42730, Value(0.2)), Value(u_42756)}; call(G.mix6_1678, undefined, t83421, uint32_t(3)); }), Value((g_42742 * 0.35)), Value(0.15), made(SHAPE(874), {Value(Jmod(std::floor((num(t_42733) / 23.0)), 2.0)), Value(1.0), Value(((-u_42756) * 50.0)), Value(less(d_42735, Value(0.4), 0))})}; invoke(t83418, NM(957), SITE(53342), t83419, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t83423 = get(s2_42732, NM(119), SITE(53343)); !truthy(t83423) ? t83423 : Value(({ Value t83422 = get(get(s2_42732, NM(119), SITE(53344)), NM(147), SITE(53345)); !equal(t83422, ({ 0.0; undefined; })); })); }))) {
{
double u_42762 = ((num(t_42733) - num(get(get(s2_42732, NM(119), SITE(53346)), NM(147), SITE(53347)))) / 7.0);
if (((u_42762 > 0.0) && (u_42762 < 1.0))) {
(void)({ const Value t83424 = p2_42748; ({ const Value t83425[] = {get(get(s2_42732, NM(119), SITE(53348)), NM(135), SITE(53349)), ({ const Value t83426[] = {add(w_42730, Value(0.1)), Value((-0.8)), Value(u_42762)}; call(G.mix6_1678, undefined, t83426, uint32_t(3)); }), Value((g_42742 * 0.12)), Value(0.17), made(SHAPE(875), {({ const Value t83427 = get(get(s2_42732, NM(119), SITE(53350)), NM(1049), SITE(53351)); truthy(t83427) ? t83427 : Value(0.0); }), Value(1.0), Value((u_42762 * 40.0)), Value(1.0), Value(less(d_42735, Value(0.4), 0))})}; invoke(t83424, NM(957), SITE(53352), t83425, uint32_t(5)); }); });
}
}
}
if (equal(wet7_42737, Value(1.0))) {
{ double n3_42763 = 0.0;
for (; (n3_42763 < 34.0); (n3_42763 = (n3_42763 + 1.0))) {
{
double a2_42764 = ((Jmod((n3_42763 * 61.0), 100.0) / 100.0) * num(w_42730)); double b_42765 = (num(h4_42731) - Jmod(({ double t83429 = ((Jmod((n3_42763 * 37.0), 100.0) / 100.0) * num(h4_42731)); (t83429 + (num(t_42733) * 2.6)); }), num(h4_42731)));
(void)({ const Value t83430 = p2_42748; ({ const Value t83431[] = {listed({listed({Value(a2_42764), Value(b_42765)}), listed({Value((a2_42764 - 0.008)), Value((b_42765 - 0.05))})}), TX(3818), Value(0.004)}; invoke(t83430, NM(198), SITE(53353), t83431, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_42737, Value(2.0))) {
{ double n3_42766 = 0.0;
for (; (n3_42766 < 34.0); (n3_42766 = (n3_42766 + 1.0))) {
{
double a2_42767 = Jmod(({ double t83434 = ((Jmod((n3_42766 * 61.0), 100.0) / 100.0) * num(w_42730)); (t83434 + (0.03 * std::sin(({ double t83433 = (num(t_42733) * 0.8); (t83433 + n3_42766); })))); }), num(w_42730)); double b_42768 = (num(h4_42731) - Jmod(({ double t83436 = ((Jmod((n3_42766 * 37.0), 100.0) / 100.0) * num(h4_42731)); (t83436 + ({ double t83435 = (num(t_42733) * 0.22); (t83435 * (1.0 + (Jmod(n3_42766, 3.0) * 0.2))); })); }), num(h4_42731)));
(void)({ const Value t83437 = p2_42748; ({ const Value t83438[] = {Value(a2_42767), Value(b_42768), Value(0.012), Value(0.012), TX(3819), Value(0.0)}; invoke(t83437, NM(152), SITE(53354), t83438, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_42737, Value(3.0))) {
(void)({ const Value t83439 = p2_42748; ({ const Value t83440[] = {Value(0.0), Value(0.0), w_42730, h4_42731, ({ const Value t83441[] = {({ const Value t83442[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_42735}; call(G.mixc14_5223, undefined, t83442, uint32_t(3)); }), Value(0.62)}; call(G.css9_5224, undefined, t83441, uint32_t(2)); }), Value(0.0)}; invoke(t83439, NM(152), SITE(53355), t83440, uint32_t(6)); }); });
}
if (equal(wet7_42737, Value(2.0))) {
(void)({ const Value t83443 = p2_42748; ({ const Value t83444[] = {Value(0.0), Value(0.0), w_42730, Value((g_42742 * 0.5)), f5533(listed({Value(232.0), Value(238.0), Value(242.0)}), d_42735), Value(0.0)}; invoke(t83443, NM(152), SITE(53356), t83444, uint32_t(6)); }); });
}
return undefined;
}
// function 163642
Value w5672(const Call& c) { (void)c;     Value p2_43270 = c[0]; 
(void)({ const Value t84460 = p2_43270; ({ const Value t84461[] = {TX(4029), TX(3913), TX(4030), Value(0.006)}; invoke(t84460, NM(232), SITE(53993), t84461, uint32_t(4)); }); });
return undefined;
}
// function 163739
Value w5687(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43308 = c[0]; 
(void)({ const Value t84607 = p2_43308; ({ const Value t84608[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4073)}; invoke(t84607, NM(152), SITE(54064), t84608, uint32_t(5)); }); });
(void)({ const Value t84609 = G.HAM_5319; ({ const Value t84610[] = {Value(function(w5688, "", 2, {p2_43308}, 2))}; invoke(t84609, NM(21), SITE(54065), t84610, uint32_t(1)); }); });
return undefined;
}
// function 165314
Value w5793(const Call& c) { (void)c;     Value p2_43700 = c[0]; 
(void)({ const Value t85833 = p2_43700; ({ const Value t85834[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(922), {Value(1.0)})}; invoke(t85833, NM(957), SITE(54704), t85834, uint32_t(5)); }); });
return undefined;
}
// hang2 165317
Value f5795(Value id_43702, Value f3_43703, Value p_43660, Value X_43655, Value B13_43659, Value k_43654, Value P15_43651) { 
Value q2_43704 = f5794(id_43702, P15_43651);
if (truthy(q2_43704)) {
(void)({ const Value t85835 = p_43660; ({ const Value t85836[] = {({ const Value t85837[] = {get(q2_43704, NM(7), SITE(54706))}; call(X_43655, undefined, t85837, uint32_t(1)); }), Value((num(B13_43659) - (num(get(q2_43704, NM(8), SITE(54707))) * num(k_43654)))), f3_43703}; invoke(t85835, NM(53), SITE(54708), t85836, uint32_t(3)); }); });
}
return undefined;
}
// function 166501
Value w5880(const Call& c) { (void)c;   const Value t_43902 = c.fn->held_()[0]; const Value X_43898 = c.fn->held_()[1]; const Value u_43903 = c.fn->held_()[2];  Value p_43907 = c[0]; 
if (less(t_43902, Value(10.6), 1)) {
(void)({ const Value t86460 = p_43907; ({ const Value t86461[] = {add(X_43898, Value(1.62)), Value(0.0), Value(function(w5881, "", 1, {}, 2))}; invoke(t86460, NM(447), SITE(55021), t86461, uint32_t(3)); }); });
} else {
(void)({ const Value t86462 = p_43907; ({ const Value t86463[] = {X_43898, Value(0.12), Value(function(w5882, "", 1, {u_43903, t_43902}, 2))}; invoke(t86462, NM(447), SITE(55022), t86463, uint32_t(3)); }); });
}
return undefined;
}
// at 167356
Value w6090(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_44630 = truthy(c.fn->held_()[0]); const Value c2_44624 = c.fn->held_()[1]; const Value mx_44629 = c.fn->held_()[2]; const Value ex_44627 = c.fn->held_()[3]; const double y_44628 = num(c.fn->held_()[4]); const Value what_44625 = c.fn->held_()[5]; const Value G17_44626 = c.fn->held_()[6];  Value t_44632 = c[0]; 
double out10_44633 = ({ Value t87806 = ({ const Value t87804[] = {t_44632, Value(0.9), Value(1.5)}; call(G.S21_5483, undefined, t87804, uint32_t(3)); }); (num(t87806) * (big3_44630 ? 1.0 : (1.0 - num(({ const Value t87805[] = {t_44632, Value(3.0), Value(3.6)}; call(G.S21_5483, undefined, t87805, uint32_t(3)); }))))); }); Value m3_44634 = ({ Value t87807 = get(c2_44624, NM(936), SITE(55905)); Value t87808 = listed({listed({Value(0.0), mx_44629, TX(4538), made(SHAPE(118), {TX(3975)})}), listed({Value(0.9), mx_44629, TX(3977)}), listed({Value((big3_44630 ? 9.0 : 3.6)), mx_44629, TX(4538), made(SHAPE(118), {TX(3975)})})}); f5622(t_44632, t87807, t87808, made(SHAPE(209), {Value((-1.0))})); }); Value hx7_44635 = ({ const Value t87809[] = {add(ex_44627, Value(0.06)), Value((num(mx_44629) - 0.36)), Value(out10_44633)}; call(G.mix27_5479, undefined, t87809, uint32_t(3)); }); Value hy2_44636 = ({ const Value t87810[] = {Value(y_44628), Value((big3_44630 ? 0.3 : 0.74)), Value(out10_44633)}; call(G.mix27_5479, undefined, t87810, uint32_t(3)); });
if (truthy(({ const Value t87811[] = {t_44632, Value(0.9), Value((big3_44630 ? 9.0 : 3.6))}; call(G.on8_5484, undefined, t87811, uint32_t(3)); }))) {
(void)({ Value t87812 = add(hx7_44635, Value(0.08)); f5623(m3_44634, t87812, hy2_44636, made(SHAPE(897), {Value(1.0)})); });
} else {
(void)({ Value t87814 = add(ex_44627, Value(0.14)); f5623(m3_44634, t87814, Value(((y_44628 + 0.04) + (0.035 * num(({ const Value t87813[] = {t_44632, Value((less(t_44632, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_5260, undefined, t87813, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1011), {made(SHAPE(1014), {Value((big3_44630 && (out10_44633 > 0.02)))}), listed({m3_44634}), listed({Value(function(w6091, "", 1, {what_44625, ex_44627, t_44632, Value(out10_44633), Value(big3_44630), hx7_44635, G17_44626, hy2_44636}, 2))})});
}
// view 167594
Value w6149(const Call& c) { (void)c;   const Value X_44846 = c.fn->held_()[0]; const double s2_44849 = num(c.fn->held_()[1]); const double up6_44844 = num(c.fn->held_()[2]); const Value G17_44842 = c.fn->held_()[3];  Value t_44853 = c[0]; 
return (less(t_44853, Value(8.7), 0) ? listed({add(X_44846, Value((s2_44849 * 0.35))), Value((truthy(up6_44844) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G17_44842, NM(154), SITE(56109)), Value(1.2), Value(1.08)}));
}
// function 170213
Value w6229(const Call& c) { Globals& G = *now_; (void)c;   const Value d_45193 = c.fn->held_()[0];  Value l_45199 = c[0]; 
return ({ const Value t88839 = element(l_45199, 2.0); !truthy(t88839) ? t88839 : Value(!truthy(({ const Value t88838 = get(d_45193, NM(579), SITE(56622)); !truthy(t88838) ? t88838 : Value(({ Value t88837 = element(l_45199, 1.0); equal(t88837, ({ const Value t88836[] = {get(d_45193, NM(435), SITE(56623))}; call(G.HOST_5556, undefined, t88836, uint32_t(1)); })); })); }))); });
}
// function 178483
Value w6331(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_45598 = c.fn->held_()[0]; Box* ran2_45599 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_45600 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at15_45601 = (num(({ const Value t89782 = global(NM(1058), SITE(57461)); invoke(t89782, NM(966), SITE(57462), nullptr, uint32_t(0)); })) - num(t0_45598)); Value t_45602 = get(G.host3_5902, NM(966), SITE(57463));
if (!equal(get(G.S36_5921, NM(337), SITE(57464)), TX(213))) {
return f6329(undefined);
}
if (truthy(ran2_45599->v)) {
{
double q2_45603 = ({ Value t89784 = ({ const Value t89783 = global(NM(1058), SITE(57465)); invoke(t89783, NM(966), SITE(57466), nullptr, uint32_t(0)); }); (num(t89784) - num(ran2_45599->v)); });
(void)({ const Value t89785 = G.host3_5902; ({ const Value t89786[] = {TX(4789), made(SHAPE(1100), {Value((((q2_45603 > 1100.0) && (q2_45603 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t89785, NM(2374), SITE(57467), t89786, uint32_t(2)); }); });
if ((q2_45603 > 4200.0)) {
(void)f6329(Value(true));
}
return undefined;
}
}
if (((at15_45601 > 400.0) && !truthy(key7_45600->v))) {
{
(void)(key7_45600->v = Value(true));
(void)({ const Value t89787 = G.host3_5902; ({ const Value t89788[] = {TX(1199), made(SHAPE(67), {Value(true)})}; invoke(t89787, NM(2374), SITE(57468), t89788, uint32_t(2)); }); });
}
}
if (((at15_45601 > 700.0) && less(get(t_45602, NM(2378), SITE(57469)), Value(0.0), 1))) {
{
(void)(ran2_45599->v = ({ const Value t89789 = global(NM(1058), SITE(57470)); invoke(t89789, NM(966), SITE(57471), nullptr, uint32_t(0)); }));
(void)({ const Value t89790 = G.host3_5902; ({ const Value t89791[] = {TX(1199), made(SHAPE(67), {Value(false)})}; invoke(t89790, NM(2374), SITE(57472), t89791, uint32_t(2)); }); });
}
} else {
if (((at15_45601 > 9000.0) || ((at15_45601 > 700.0) && less(get(t_45602, NM(1901), SITE(57473)), Value(0.0), 2)))) {
(void)f6329(Value(true));
}
}
return undefined;
}
// function 179775
Value w6356(const Call& c) { Globals& G = *now_; (void)c;     Value k_45714 = c[0]; 
return listed({k_45714, element(get(G.S36_5921, NM(2383), SITE(57899)), k_45714)});
}
// pos 754
double f6521(Value q2_46174, Value low9_46162, Value top3_46159, Value cw_46131) { Globals& G = *now_; 
return (num(({ const Value t92229[] = {Value(({ double t92230 = (num(q2_46174) - num(low9_46162)); (t92230 / (num(top3_46159) - num(low9_46162))); }))}; call(G.clamp_34, undefined, t92229, uint32_t(1)); })) * num(cw_46131));
}
// back 1395
Value w6599(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_46414 = c.fn->held_()[0];  Value p_46606 = c[0]; Value S37_46607 = c[1]; Value D10_46608 = c[2]; 
Value x_46609 = get(p_46606, NM(7), SITE(60783));
(void)({ const Value t93142 = p_46606; ({ const Value t93143[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5282), TX(5322), Value(1.4)}; invoke(t93142, NM(293), SITE(60784), t93143, uint32_t(5)); }); });
(void)({ const Value t93144 = p_46606; ({ const Value t93145[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t93146 = p_46606; ({ const Value t93147[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5323), TX(5324), TX(5325), TX(5326), TX(5327)}; invoke(t93146, NM(1092), SITE(60785), t93147, uint32_t(9)); }); })}; invoke(t93144, NM(107), SITE(60786), t93145, uint32_t(6)); }); });
(void)({ const Value t93148 = x_46609; invoke(t93148, NM(31), SITE(60787), nullptr, uint32_t(0)); });
(void)({ const Value t93149 = x_46609; invoke(t93149, NM(305), SITE(60788), nullptr, uint32_t(0)); });
{ double i_46610 = 0.0;
for (; (i_46610 < 78.0); (i_46610 = (i_46610 + 1.0))) {
(void)({ const Value t93151 = p_46606; ({ const Value t93152[] = {(truthy(Jmod(i_46610, 3.0)) ? TX(5328) : TX(5329)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_46610 * 2.0))), Value(160.0), Value(((-72.0) + (i_46610 * 2.0)))}; invoke(t93151, NM(48), SITE(60789), t93152, uint32_t(6)); }); });
} }
(void)({ const Value t93153 = x_46609; invoke(t93153, NM(38), SITE(60790), nullptr, uint32_t(0)); });
(void)({ const Value t93154 = p_46606; ({ const Value t93155[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5230)}; invoke(t93154, NM(246), SITE(60791), t93155, uint32_t(4)); }); });
(void)({ const Value t93156 = p_46606; ({ const Value t93157[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5330)}; invoke(t93156, NM(47), SITE(60792), t93157, uint32_t(5)); }); });
(void)({ const Value t93158 = p_46606; ({ const Value t93159[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5282), TX(4589)}; invoke(t93158, NM(712), SITE(60793), t93159, uint32_t(5)); }); });
(void)({ const Value t93160 = p_46606; ({ const Value t93161[] = {S37_46607, get(S37_46607, NM(1126), SITE(60794)), get(S37_46607, NM(303), SITE(60795)), Value(73.5), Value(3.4), TX(5331)}; invoke(t93160, NM(929), SITE(60796), t93161, uint32_t(6)); }); });
(void)({ const Value t93162 = p_46606; ({ const Value t93163[] = {S37_46607, Value(75.0), made(SHAPE(1159), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5332), TX(5332), TX(5333)})})}; invoke(t93162, NM(2566), SITE(60797), t93163, uint32_t(3)); }); });
(void)({ const Value t93164 = p_46606; ({ const Value t93165[] = {S37_46607, Value(53.0), Value(13.5), TX(5332), made(SHAPE(1157), {ITAL_46414, TX(5334)})}; invoke(t93164, NM(2567), SITE(60798), t93165, uint32_t(5)); }); });
(void)({ const Value t93166 = p_46606; ({ const Value t93167[] = {add(TX(5335), get(S37_46607, NM(2568), SITE(60799))), Value(0.0), Value(18.0), Value(7.6), TX(5336)}; invoke(t93166, NM(103), SITE(60800), t93167, uint32_t(5)); }); });
(void)({ const Value t93168 = listed({TX(5292), TX(5294), TX(5337), TX(5291), TX(5174), TX(5295)}); ({ const Value t93169[] = {Value(function(w6600, "", 2, {p_46606, self}, 2))}; invoke(t93168, NM(21), SITE(60801), t93169, uint32_t(1)); }); });
(void)({ const Value t93170 = p_46606; ({ const Value t93171[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5230), TX(5338), Value(1.4)}; invoke(t93170, NM(284), SITE(60802), t93171, uint32_t(8)); }); });
{ double i_46613 = 0.0;
for (; (i_46613 < 9.0); (i_46613 = (i_46613 + 1.0))) {
if (((i_46613 < 3.0) || (i_46613 > 5.0))) {
{
double q2_46614 = ((-140.0) + (i_46613 * 35.0));
(void)({ const Value t93173 = p_46606; ({ const Value t93174[] = {Value(q2_46614), Value(64.0), Value(5.4), ({ const Value t93175 = p_46606; ({ const Value t93176[] = {Value(q2_46614), Value(64.0), Value(6.0)}; invoke(t93175, NM(1748), SITE(60803), t93176, uint32_t(3)); }); })}; invoke(t93173, NM(246), SITE(60804), t93174, uint32_t(4)); }); });
(void)({ const Value t93177 = p_46606; ({ const Value t93178[] = {TX(2767), Value(2.8), Value(q2_46614), Value(64.0), Value(q2_46614), Value((55.0 + (double(i32(i_46613) & i32(1.0)) * 18.0)))}; invoke(t93177, NM(48), SITE(60805), t93178, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2778
Value w6706(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47403 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_47408 = c.fn->held_()[3]; const Value H6_47409 = c.fn->held_()[4];  Value f3_47410 = c[0]; Value i_47411 = c[1]; 
const Value t95244 = listOf(element(get(self, NM(1182), SITE(61997)), i_47411)); Value x_47412 = element(t95244, 0.0); Value y_47413 = element(t95244, 1.0); double r_47414 = (less(i_47411, Value(3.0), 1) ? 13.4 : (truthy(i_47411) ? 9.2 : 12.6));
(void)({ const Value t95245 = p_47403; ({ const Value t95246[] = {x_47412, y_47413, ({ const Value t95247[] = {Value(((-52.0) + (104.0 * num(({ const Value t95248[] = {f3_47410, Value((-0.03)), Value(1.05)}; call(clamp54_46399, undefined, t95248, uint32_t(3)); })))))}; call(clk2_46397, undefined, t95247, uint32_t(1)); }), TX(5252), Value(r_47414), Value(1.9), N8_47408, Value(3.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t95245, NM(579), SITE(61998), t95246, uint32_t(9)); }); });
(void)({ const Value t95249 = p_47403; ({ const Value t95250[] = {x_47412, y_47413, Value(2.6), H6_47409}; invoke(t95249, NM(246), SITE(61999), t95250, uint32_t(4)); }); });
return undefined;
}
// engineOf 3232
Value w6750(const Call& c) { Globals& G = *now_; (void)c;     Value i_47704 = c[0]; 
return (truthy(({ const bool t95913 = less(i_47704, Value((-10.0)), 0); !t95913 ? Value(t95913) : element(G.ROWS_90, i_47704); })) ? element(element(G.ROWS_90, i_47704), 1.0) : i_47704);
}
// screw 4217
Value w6799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48004 = c[0]; Value py2_48005 = c[1]; Value r_48006 = c[2]; Value t96368 = c[3]; if (t96368.undef()) t96368 = Value(0.6); Value a2_48007 = t96368; 
(void)({ const Value t96369 = self; ({ const Value t96370[] = {px3_48004, py2_48005, r_48006, ({ const Value t96371 = self; ({ const Value t96372[] = {px3_48004, py2_48005, r_48006}; invoke(t96371, NM(1748), SITE(62697), t96372, uint32_t(3)); }); })}; invoke(t96369, NM(246), SITE(62698), t96370, uint32_t(4)); }); });
(void)({ const Value t96373 = self; ({ const Value t96374[] = {TX(5816), Value((num(r_48006) * 0.32)), Value((num(px3_48004) - ((std::cos(num(a2_48007)) * num(r_48006)) * 0.7))), Value((num(py2_48005) - ((std::sin(num(a2_48007)) * num(r_48006)) * 0.7))), add(px3_48004, Value(((std::cos(num(a2_48007)) * num(r_48006)) * 0.7))), add(py2_48005, Value(((std::sin(num(a2_48007)) * num(r_48006)) * 0.7)))}; invoke(t96373, NM(48), SITE(62699), t96374, uint32_t(6)); }); });
return undefined;
}
// box 4456
Value w6832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_48204 = c[0]; Value t_48205 = c[1]; Value w_48206 = c[2]; Value h4_48207 = c[3]; Value r_48208 = c[4]; Value c2_48209 = c[5]; Value e_48210 = c[6]; Value ew_48211 = c[7]; 
if (truthy(({ const Value t96737 = get(self, NM(32), SITE(62941)); !truthy(t96737) ? t96737 : ({ const Value t96735 = self; ({ const Value t96736[] = {add(l_48204, Value((num(w_48206) / 2.0))), add(t_48205, Value((num(h4_48207) / 2.0)))}; invoke(t96735, NM(499), SITE(62942), t96736, uint32_t(2)); }); }); }))) {
(void)({ const Value t96738[] = {l_48204, t_48205, w_48206, h4_48207, r_48208, c2_48209, e_48210, ew_48211}; call(superGet(HOMECLASS, NM(107), false, self), self, t96738, uint32_t(8)); });
} else {
if (truthy(({ const Value t96739 = c2_48209; !truthy(t96739) ? t96739 : Value(equal(get(self, NM(729), SITE(62943)), c2_48209)); }))) {
(void)({ const Value t96740[] = {l_48204, t_48205, w_48206, h4_48207, r_48208, ({ const Value t96744 = get(self, NM(196), SITE(62944)); truthy(t96744) ? t96744 : ({ const Value t96741[] = {({ const Value t96742[] = {TX(5442), ({ const Value t96743 = get(self, NM(140), SITE(62945)); truthy(t96743) ? t96743 : TX(5827); }), Value(0.5)}; call(G.toward_116, undefined, t96742, uint32_t(3)); }), TX(1545), Value(0.25)}; call(G.toward_116, undefined, t96741, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(107), false, self), self, t96740, uint32_t(6)); });
} else {
if (truthy(({ const Value t96752 = ({ const Value t96745 = c2_48209; !truthy(t96745) ? t96745 : Value(equal(get(self, NM(2593), SITE(62946)), c2_48209)); }); truthy(t96752) ? t96752 : ({ const bool t96751 = equal(Value(kindOf(c2_48209)), TX(104)); !t96751 ? Value(t96751) : ({ const Value t96750 = ({ const Value t96746 = self; ({ const Value t96747[] = {c2_48209}; invoke(t96746, NM(1645), SITE(62947), t96747, uint32_t(1)); }); }); truthy(t96750) ? t96750 : Value((less(get(({ const Value t96748[] = {c2_48209}; call(G.hue_113, undefined, t96748, uint32_t(1)); }), NM(77), SITE(62948)), Value(0.6), 1) && less(get(({ const Value t96749[] = {c2_48209}; call(G.hue_113, undefined, t96749, uint32_t(1)); }), NM(198), SITE(62949)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t96753[] = {l_48204, t_48205, w_48206, h4_48207, r_48208, c2_48209}; call(superGet(HOMECLASS, NM(107), false, self), self, t96753, uint32_t(6)); });
} else {
{
(void)({ const Value t96754 = get(self, NM(7), SITE(62950)); invoke(t96754, NM(174), SITE(62951), nullptr, uint32_t(0)); });
(void)({ const Value t96755 = get(self, NM(7), SITE(62952)); ({ const Value t96756[] = {l_48204, t_48205, w_48206, h4_48207}; invoke(t96755, NM(229), SITE(62953), t96756, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// live 5336
Value w6910(const Call& c) { Globals& G = *now_; (void)c;     Value p_48575 = c[0]; Value S37_48576 = c[1]; Value D10_48577 = c[2]; Value v_48578 = c[3]; 
(void)({ const Value t98087 = p_48575; ({ const Value t98088[] = {get(v_48578, NM(35), SITE(63786)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t98089 = v_48578; ({ const Value t98090[] = {TX(6087), TX(5394)}; invoke(t98089, NM(254), SITE(63787), t98090, uint32_t(2)); }); }), ({ Obj* t98091 = object(2); copyInto(t98091, G.AIR2_135); t98091->put(NM(2518), Value(16.0)); Value{t98091}; })}; invoke(t98087, NM(2565), SITE(63788), t98088, uint32_t(6)); }); });
(void)({ const Value t98092 = p_48575; ({ const Value t98093[] = {get(v_48578, NM(927), SITE(63789)), Value(1.0), Value(86.5), Value(15.0), TX(6087), ({ Obj* t98094 = object(2); copyInto(t98094, G.AIR2_135); t98094->put(NM(2518), Value(46.0)); Value{t98094}; })}; invoke(t98092, NM(2565), SITE(63790), t98093, uint32_t(6)); }); });
(void)({ const Value t98095 = p_48575; ({ const Value t98096[] = {get(v_48578, NM(2574), SITE(63791)), Value(38.0), Value(87.5), Value(7.6), TX(6088), made(SHAPE(1160), {Value(23.0)})}; invoke(t98095, NM(37), SITE(63792), t98096, uint32_t(6)); }); });
(void)({ const Value t98097 = p_48575; ({ const Value t98098[] = {Value(0.0), Value((-11.0)), ({ const Value t98099 = p_48575; ({ const Value t98100[] = {S37_48576, get(v_48578, NM(0), SITE(63793))}; invoke(t98099, NM(1411), SITE(63794), t98100, uint32_t(2)); }); }), TX(5298), Value(72.0), Value(7.0), TX(6089), Value(24.0)}; invoke(t98097, NM(579), SITE(63795), t98098, uint32_t(8)); }); });
(void)({ const Value t98101 = p_48575; ({ const Value t98102[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6090)}; invoke(t98101, NM(246), SITE(63796), t98102, uint32_t(4)); }); });
(void)({ const Value t98103 = p_48575; ({ const Value t98104[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6091)}; invoke(t98103, NM(246), SITE(63797), t98104, uint32_t(4)); }); });
return undefined;
}
// T 6031
Value w6979(const Call& c) { (void)c;     Value f3_48909 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_48909))));
}
// function 6638
Value w7042(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[14];  const Value x_49154 = c.fn->held_()[0]; const Value quiet4_49163 = c.fn->held_()[1]; const Value D10_49155 = c.fn->held_()[2]; const Value S37_49156 = c.fn->held_()[3]; const Value t_49151 = c.fn->held_()[4]; const Value o_49152 = c.fn->held_()[5]; const double rpm_49179 = num(c.fn->held_()[6]); const bool on13_49165 = truthy(c.fn->held_()[7]); const Value L3_49164 = c.fn->held_()[8]; const Value v_49186 = c.fn->held_()[9]; const double first3_49174 = num(c.fn->held_()[10]); const Value last4_49173 = c.fn->held_()[11]; const Value said_49188 = c.fn->held_()[12]; const Value lit7_49187 = c.fn->held_()[13];  Value k_49210 = c[0]; Value i_49211 = c[1]; 
Value p_49212 = ({ const Value t99976[] = {x_49154, k_49210}; construct(G.Pen_111, t99976, uint32_t(2)); });
(void)({ const Value t99977 = get(self, NM(966), SITE(65183)); set(p_49212, NM(310), t99977, SITE(65184)); t99977; });
(void)({ const Value t99978 = quiet4_49163; set(p_49212, NM(2166), t99978, SITE(65185)); t99978; });
if (!truthy(i_49211)) {
(void)({ const Value t99979 = self; ({ const Value t99980[] = {p_49212, D10_49155, S37_49156, t_49151, o_49152, Value(rpm_49179), Value(on13_49165), Value((truthy(get(element(get(L3_49164, NM(2602), SITE(65188)), 0.0), NM(152), SITE(65189))) ? (num(get(element(get(L3_49164, NM(2602), SITE(65186)), 0.0), NM(152), SITE(65187))) / num(k_49210)) : 0.0))}; invoke(t99979, NM(1040), SITE(65190), t99980, uint32_t(8)); }); });
} else {
(void)({ const double t99981 = 0.0; set(v_49186, NM(2468), Value(t99981), SITE(65191)); t99981; });
}
(void)({ const bool t99982 = (first3_49174 < 0.5); set(p_49212, NM(341), Value(t99982), SITE(65192)); t99982; });
(void)({ const Value t99983 = (((less(last4_49173, Value(0.97), 0) && !truthy(get(D10_49155, NM(2018), SITE(65193)))) && !truthy(get(D10_49155, NM(2593), SITE(65194)))) ? Value(array()) : null); set(p_49212, NM(119), t99983, SITE(65195)); t99983; });
Value f3_49213 = element(get(L3_49164, NM(2602), SITE(65196)), i_49211);
if (truthy(said_49188)) {
{
(void)({ const double t99985 = (truthy(get(f3_49213, NM(152), SITE(65199))) ? (({ Value t99984 = get(f3_49213, NM(250), SITE(65197)); (num(t99984) - num(get(f3_49213, NM(7), SITE(65198)))); }) / num(k_49210)) : 0.0); set(said_49188, NM(7), Value(t99985), SITE(65200)); t99985; });
(void)({ const double t99987 = (truthy(get(f3_49213, NM(152), SITE(65203))) ? (({ Value t99986 = get(f3_49213, NM(154), SITE(65201)); (num(t99986) - num(get(f3_49213, NM(8), SITE(65202)))); }) / num(k_49210)) : 0.0); set(said_49188, NM(8), Value(t99987), SITE(65204)); t99987; });
(void)({ const double t99988 = (truthy(get(f3_49213, NM(152), SITE(65206))) ? (num(get(f3_49213, NM(152), SITE(65205))) / num(k_49210)) : 999.0); set(said_49188, NM(152), Value(t99988), SITE(65207)); t99988; });
}
}
(void)({ const Value t99989 = said_49188; set(p_49212, NM(535), t99989, SITE(65208)); t99989; });
(void)({ const Value t99990 = get(D10_49155, NM(818), SITE(65209)); ({ const Value t99991[] = {D10_49155, p_49212, S37_49156, self, v_49186}; invoke(t99990, NM(241), SITE(65210), t99991, uint32_t(5)); }); });
(void)({ const Value t99992 = null; set(p_49212, NM(535), t99992, SITE(65211)); t99992; });
(void)({ Value t99994; t99994 = ({ const Value t99995 = get(D10_49155, NM(376), SITE(65212)); if (t99995.none()) goto L99993; ({ const Value t99996[] = {D10_49155, p_49212, S37_49156, self}; invoke(t99995, NM(241), SITE(65213), t99996, uint32_t(4)); }); }); L99993: t99994; });
(void)({ const Value t99997 = get(p_49212, NM(119), SITE(65214)); put(lit7_49187, i_49211, t99997); t99997; });
(void)({ const Value t99998 = null; set(p_49212, NM(119), t99998, SITE(65215)); t99998; });
return undefined;
}
// function 6662
Value w7043(const Call& c) { (void)c;     Value l_49214 = c[0]; 
return ({ Value t100000; t100000 = ({ const Value t100001 = l_49214; if (t100001.none()) goto L99999; lengthOf(t100001, SITE(65216)); }); L99999: t100000; });
}
// health 6778
Value w7053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49274 = c[0]; Value px3_49275 = c[1]; Value top3_49276 = c[2]; Value name_49277 = c[3]; Value v_49278 = c[4]; Value right_49279 = c[5]; 
Value c2_49280 = (less(v_49278, Value(60.0), 1) ? get(G.C_30, NM(882), SITE(65350)) : (less(v_49278, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(65351)) : get(G.C_30, NM(1126), SITE(65352)))); double w_49281 = 44.0; Value l_49282 = (truthy(right_49279) ? Value((num(px3_49275) - w_49281)) : px3_49275);
(void)({ const Value t100127 = ({ const Value t100126[] = {Value(10.5)}; call(G.F_31, undefined, t100126, uint32_t(1)); }); set(x_49274, NM(24), t100127, SITE(65353)); t100127; });
(void)({ const Value t100128 = get(G.C_30, NM(265), SITE(65354)); set(x_49274, NM(25), t100128, SITE(65355)); t100128; });
(void)({ const Value t100129 = TX(12); set(x_49274, NM(28), t100129, SITE(65356)); t100129; });
(void)({ const Value t100130 = TX(2477); set(x_49274, NM(1790), t100130, SITE(65357)); t100130; });
(void)({ const Value t100131 = x_49274; invoke(t100131, NM(31), SITE(65358), nullptr, uint32_t(0)); });
(void)({ const Value t100132 = TX(6365); set(x_49274, NM(33), t100132, SITE(65359)); t100132; });
(void)({ const double t100133 = (4.0 * num(get(get(self, NM(77), SITE(65360)), NM(232), SITE(65361)))); set(x_49274, NM(34), Value(t100133), SITE(65362)); t100133; });
(void)({ const Value t100134 = TX(6366); set(x_49274, NM(173), t100134, SITE(65363)); t100134; });
(void)({ const double t100135 = 2.4; set(x_49274, NM(177), Value(t100135), SITE(65364)); t100135; });
(void)({ const Value t100136 = TX(86); set(x_49274, NM(171), t100136, SITE(65365)); t100136; });
(void)({ const Value t100137 = x_49274; ({ const Value t100138[] = {name_49277, l_49282, add(top3_49276, Value(9.5))}; invoke(t100137, NM(1791), SITE(65366), t100138, uint32_t(3)); }); });
(void)({ const Value t100139 = get(G.C_30, NM(882), SITE(65367)); set(x_49274, NM(25), t100139, SITE(65368)); t100139; });
(void)({ const Value t100140 = x_49274; ({ const Value t100141[] = {name_49277, l_49282, add(top3_49276, Value(9.5))}; invoke(t100140, NM(29), SITE(65369), t100141, uint32_t(3)); }); });
(void)({ Value t100143 = add(l_49282, Value(w_49281)); Value t100144 = add(top3_49276, Value(9.5)); f4(x_49274, Value(std::ceil(num(v_49278))), t100143, t100144, ({ const Value t100142[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t100142, uint32_t(2)); }), c2_49280, undefined); });
(void)({ const Value t100145 = get(G.C_30, NM(1527), SITE(65370)); set(x_49274, NM(25), t100145, SITE(65371)); t100145; });
(void)({ const Value t100146 = x_49274; ({ const Value t100147[] = {l_49282, add(top3_49276, Value(12.5)), Value(w_49281), Value(2.5)}; invoke(t100146, NM(44), SITE(65372), t100147, uint32_t(4)); }); });
(void)({ const Value t100148 = c2_49280; set(x_49274, NM(25), t100148, SITE(65373)); t100148; });
(void)({ const Value t100149 = x_49274; ({ const Value t100150[] = {l_49282, add(top3_49276, Value(12.5)), Value((w_49281 * num(({ const Value t100151[] = {Value((num(v_49278) / 100.0))}; call(G.clamp2_100, undefined, t100151, uint32_t(1)); })))), Value(2.5)}; invoke(t100149, NM(44), SITE(65374), t100150, uint32_t(4)); }); });
(void)({ const Value t100152 = x_49274; invoke(t100152, NM(38), SITE(65375), nullptr, uint32_t(0)); });
return undefined;
}
// lights 6845
Value w7059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49312 = c[0]; Value L3_49313 = c[1]; Value kind3_49314 = c[2]; Value D10_49315 = c[3]; Value f3_49316 = c[4]; Value now4_49317 = c[5]; Value flash4_49318 = c[6]; Value on13_49319 = c[7]; 
Value R4_49320 = (truthy(get(self, NM(791), SITE(65470))) ? Value(({ double t100215 = (num(get(L3_49313, NM(799), SITE(65465))) / 2.0); Jmin(t100215, num(get(L3_49313, NM(360), SITE(65466)))); })) : (truthy(get(self, NM(291), SITE(65469))) ? get(L3_49313, NM(360), SITE(65467)) : Value((num(get(L3_49313, NM(360), SITE(65468))) - 52.0)))); Value cx_49321 = ({ Value t100221 = get(L3_49313, NM(1088), SITE(65471)); add(t100221, ({ const Value t100216[] = {Value((truthy(get(L3_49313, NM(2602), SITE(65478))) ? ({ Value t100220 = ({ Value t100219 = get(element(get(L3_49313, NM(2602), SITE(65472)), 0.0), NM(7), SITE(65473)); add(t100219, Value(({ Value t100218 = ({ const Value t100217 = get(get(self, NM(631), SITE(65474)), NM(7), SITE(65475)); truthy(t100217) ? t100217 : Value(0.0); }); (num(t100218) * num(get(L3_49313, NM(158), SITE(65476)))); }))); }); (num(t100220) - num(get(L3_49313, NM(1088), SITE(65477)))); }) : 0.0)), Value((-Jmax(0.0, (num(R4_49320) - 34.0)))), Value(Jmax(0.0, (num(R4_49320) - 34.0)))}; call(G.clamp2_100, undefined, t100216, uint32_t(3)); })); }); double W9_49322 = ({ double t100223 = Jmin(((num(R4_49320) - std::fabs((num(cx_49321) - num(get(L3_49313, NM(1088), SITE(65479)))))) * 2.0), 230.0); (t100223 - (truthy(({ const Value t100222 = get(self, NM(791), SITE(65480)); truthy(t100222) ? t100222 : get(self, NM(291), SITE(65481)); })) ? 12.0 : 0.0)); }); Value y_49323 = add(get(L3_49313, NM(13), SITE(65482)), Value(7.0));
if (!truthy(on13_49319)) {
{
(void)(f3_49316 = Value(0.0));
(void)(now4_49317 = Value(false));
}
}
Value bed3_49325 = Value(function(w7061, "bed3", 2, {x_49312, cx_49321, y_49323, self}, 2));
if (equal(kind3_49314, TX(1388))) {
{
(void)({ const Value t100224[] = {Value(8.0), Value(8.0)}; call(bed3_49325, undefined, t100224, uint32_t(2)); });
(void)f7060(cx_49321, 5.0, TX(5182), ({ const Value t100226 = ({ const Value t100225 = now4_49317; !truthy(t100225) ? t100225 : flash4_49318; }); truthy(t100226) ? t100226 : Value(less(f3_49316, Value(1.0), 3)); }), x_49312, y_49323);
return undefined;
}
}
if (equal(kind3_49314, TX(2013))) {
{
const Value t100228 = listOf(({ const Value t100227 = get(D10_49315, NM(72), SITE(65483)); truthy(t100227) ? t100227 : listed({TX(5182), Value(5.0)}); })); Value c2_49336 = element(t100228, 0.0); Value n4_49337 = element(t100228, 1.0); double g2_49338 = ({ double t100229 = (less(n4_49337, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t100229, (W9_49322 / num(n4_49337))); });
(void)({ const Value t100230[] = {Value((((num(n4_49337) * g2_49338) / 2.0) + 1.0)), Value(7.0)}; call(bed3_49325, undefined, t100230, uint32_t(2)); });
{ double i_49339 = 0.0;
for (; less(Value(i_49339), n4_49337, 0); (i_49339 = (i_49339 + 1.0))) {
(void)({ Value t100234 = add(cx_49321, Value((({ double t100232 = i_49339; (t100232 - ((num(n4_49337) - 1.0) / 2.0)); }) * g2_49338))); f7060(t100234, Jmin(4.0, (g2_49338 * 0.31)), c2_49336, (truthy(now4_49317) ? flash4_49318 : Value(({ Value t100233 = f3_49316; less(t100233, Value(((i_49339 + 0.5) / num(n4_49337))), 1); }))), x_49312, y_49323); });
} }
return undefined;
}
}
if (equal(kind3_49314, TX(5062))) {
{
double n4_49340 = 13.0; double g2_49341 = Jmin(14.0, (W9_49322 / n4_49340));
(void)({ const Value t100235[] = {Value((((n4_49340 * g2_49341) / 2.0) + 1.0)), Value(7.0)}; call(bed3_49325, undefined, t100235, uint32_t(2)); });
{ double i_49342 = 0.0;
for (; (i_49342 < n4_49340); (i_49342 = (i_49342 + 1.0))) {
{
double e_49343 = (({ double t100237 = i_49342; Jmin(t100237, ((n4_49340 - 1.0) - i_49342)); }) / 6.0);
(void)({ Value t100238 = add(cx_49321, Value(((i_49342 - 6.0) * g2_49341))); Value t100239 = (truthy(now4_49317) ? TX(6383) : ((e_49343 < 0.34) ? TX(5920) : ((e_49343 < 0.67) ? TX(6384) : TX(5182)))); f7060(t100238, Jmin(3.6, (g2_49341 * 0.31)), t100239, (truthy(now4_49317) ? flash4_49318 : Value(less(f3_49316, Value(((e_49343 * 0.92) + 0.05)), 1))), x_49312, y_49323); });
}
} }
return undefined;
}
}
double n3_49326 = 15.0; double g_49327 = 3.0; double w_49328 = ((W9_49322 - (g_49327 * (n3_49326 - 1.0))) / n3_49326); double lit7_49329 = Jround((num(f3_49316) * n3_49326));
(void)({ const Value t100240[] = {Value(((W9_49322 / 2.0) + 5.0)), Value(7.0)}; call(bed3_49325, undefined, t100240, uint32_t(2)); });
{ double i_49344 = 0.0;
for (; (i_49344 < n3_49326); (i_49344 = (i_49344 + 1.0))) {
{
(void)({ const Value t100242 = (truthy(now4_49317) ? (truthy(flash4_49318) ? TX(6385) : get(G.C_30, NM(927), SITE(65484))) : ((i_49344 < lit7_49329) ? ((i_49344 < 6.0) ? get(G.C_30, NM(1927), SITE(65485)) : ((i_49344 < 11.0) ? get(G.C_30, NM(36), SITE(65486)) : get(G.C_30, NM(1126), SITE(65487)))) : TX(6386))); set(x_49312, NM(25), t100242, SITE(65488)); t100242; });
(void)({ const Value t100243 = x_49312; ({ const Value t100244[] = {Value(({ double t100245 = (num(cx_49321) - (W9_49322 / 2.0)); (t100245 + (i_49344 * (w_49328 + g_49327))); })), Value((num(y_49323) - 4.0)), Value(w_49328), Value(8.0)}; invoke(t100243, NM(44), SITE(65489), t100244, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 6995
Value w7089(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49418 = c.fn->held_()[0]; const Value x_49420 = c.fn->held_()[1]; const Value y_49421 = c.fn->held_()[2]; const Value gap3_49425 = c.fn->held_()[3]; const Value dim15_49424 = c.fn->held_()[4]; const Value w_49422 = c.fn->held_()[5]; const Value col_49423 = c.fn->held_()[6];  const Value t100368 = listOf(c[0]); Value k_49426 = element(t100368, 0.0); Value f3_49427 = element(t100368, 1.0); Value hot3_49428 = element(t100368, 2.0); Value i_49429 = c[1]; 
(void)({ const Value t100369 = p_49418; ({ const Value t100370[] = {k_49426, add(x_49420, Value(0.9)), add(y_49421, Value((num(i_49429) * num(gap3_49425)))), Value(1.6), (truthy(hot3_49428) ? TX(6389) : dim15_49424)}; invoke(t100369, NM(1528), SITE(65579), t100370, uint32_t(5)); }); });
(void)({ const Value t100371[] = {p_49418, add(x_49420, Value(2.4)), Value((num(add(y_49421, Value((num(i_49429) * num(gap3_49425))))) - 0.3)), Value((num(w_49422) - 2.4)), Value(0.6), f3_49427, (truthy(hot3_49428) ? TX(6389) : col_49423)}; call(G.bar_178, undefined, t100371, uint32_t(7)); });
return undefined;
}
// mix3 8456
Value w7267(const Call& c) { (void)c;     Value a2_50157 = c[0]; Value b_50158 = c[1]; Value t_50159 = c[2]; 
return add(a2_50157, Value(((num(b_50158) - num(a2_50157)) * num(t_50159))));
}
// event 8725
Value w7300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_50261 = c[0]; Value t102403 = c[1]; if (t102403.undef()) t102403 = Value(0.0); Value a2_50262 = t102403; 
Value t_50263 = ({ const Value t102404 = get(self, NM(147), SITE(67423)); truthy(t102404) ? t102404 : Value(object()); });
if ((equal(e_50261, Value(1.0)) && (less(get(t_50263, NM(2699), SITE(67424)), Value(0.5), 1) || less(get(t_50263, NM(251), SITE(67425)), Value(0.12), 1)))) {
(void)({ const Value t102405 = self; ({ const Value t102406[] = {({ const Value t102407[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t102408 = get(t_50263, NM(251), SITE(67426)); truthy(t102408) ? t102408 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_224, undefined, t102407, uint32_t(3)); })}; invoke(t102405, NM(883), SITE(67427), t102406, uint32_t(1)); }); });
} else {
if (equal(e_50261, Value(24.0))) {
(void)({ const Value t102409 = self; ({ const Value t102410[] = {Value(3.4)}; invoke(t102409, NM(883), SITE(67428), t102410, uint32_t(1)); }); });
} else {
if ((equal(e_50261, Value(5.0)) || equal(e_50261, Value(6.0)))) {
(void)({ const Value t102411 = self; ({ const Value t102412[] = {Value(2.8)}; invoke(t102411, NM(883), SITE(67429), t102412, uint32_t(1)); }); });
} else {
if (equal(e_50261, Value(20.0))) {
(void)({ const Value t102413 = self; ({ const Value t102414[] = {Value(2.2)}; invoke(t102413, NM(883), SITE(67430), t102414, uint32_t(1)); }); });
} else {
if (equal(e_50261, Value(3.0))) {
(void)({ const Value t102415 = self; ({ const Value t102416[] = {Value(1.0)}; invoke(t102415, NM(883), SITE(67431), t102416, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_50262; undefined; });
return undefined;
}
// function 9177
Value w7330(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_50630 = c.fn->held_()[0]; const Value k_50628 = c.fn->held_()[1];  Value q2_50631 = c[0]; Value i_50632 = c[1]; 
return add(q2_50631, Value(((({ Value t103094 = element(c2_50630, i_50632); (num(t103094) * num(element(G.LAMPS_290, i_50632))); }) - num(q2_50631)) * num(k_50628))));
}
// span2 10182
Value w7410(const Call& c) { (void)c;     Value L3_50875 = c[0]; Value v_50876 = c[1]; Value way3_50877 = c[2]; 
double a2_50878 = 9.0; double b_50879 = (-9.0);
for (Walk t103418(L3_50875); t103418.next();) { Value l_50880 = t103418.now();
{ double i_50881 = 0.0; double j_50882 = (num(lengthOf(l_50880, SITE(68222))) - 1.0);
for (; ({ double t103421 = i_50881; less(Value(t103421), lengthOf(l_50880, SITE(68223)), 0); }); (void)(j_50882 = ({ const double t103419 = i_50881; i_50881 = (t103419 + 1.0); t103419; }))) {
{
Value p_50883 = element(l_50880, j_50882); Value q2_50884 = element(l_50880, i_50881);
if (({ bool t103422 = less(element(p_50883, way3_50877), v_50876, 1); !(t103422 == less(element(q2_50884, way3_50877), v_50876, 1)); })) {
{
Value x_50885 = ({ Value t103427 = element(p_50883, (1.0 - num(way3_50877))); add(t103427, Value(({ double t103426 = ({ double t103424 = ({ Value t103423 = element(q2_50884, (1.0 - num(way3_50877))); (num(t103423) - num(element(p_50883, (1.0 - num(way3_50877))))); }); (t103424 * (num(v_50876) - num(element(p_50883, way3_50877)))); }); (t103426 / ({ Value t103425 = element(q2_50884, way3_50877); (num(t103425) - num(element(p_50883, way3_50877))); })); }))); });
(void)(a2_50878 = Jmin(a2_50878, num(x_50885)));
(void)(b_50879 = Jmax(b_50879, num(x_50885)));
}
}
}
} }
}
return (({ double t103428 = b_50879; (t103428 > a2_50878); }) ? listed({Value(a2_50878), Value(b_50879)}) : null);
}
// h 13411
Value w7625(const Call& c) { (void)c;     Value o_52051 = c[0]; 
return Value((4.0 + ((16.8 - num(o_52051)) * 0.05)));
}
// function 13769
Value w7704(const Call& c) { (void)c;     Value y_52313 = c[0]; 
return listed({listed({Value((-5.4)), y_52313}), listed({Value(5.4), y_52313})});
}
// function 13903
Value w7727(const Call& c) { (void)c;   const Value L3_52394 = c.fn->held_()[0];  Value v_52415 = c[0]; 
return (less(get(L3_52394, NM(218), SITE(70734)), Value(0.1), 1) ? add(v_52415, Value(((255.0 - num(v_52415)) * 0.45))) : Value((num(v_52415) * 0.55)));
}
// rise 14476
double f7766(Value a3_52652, double peak3_52623, double W9_52622, double h4_52621, Value i_52618, Value K_52617, Value P15_52620) { 
return ({ double t107830 = f7762(a3_52652, peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620); (t107830 - f7761(a3_52652, K_52617, i_52618, P15_52620)); });
}
// kid 14918
Value w7803(const Call& c) { Globals& G = *now_; (void)c;     Value K_52863 = c[0]; Value i_52864 = c[1]; Value t108327 = c[2]; if (t108327.undef()) t108327 = Value(object()); Value o_52865 = t108327; 
return ({ Obj* t108328 = object(5); copyInto(t108328, ({ const Value t108329 = K_52863; ({ const Value t108330[] = {i_52864}; invoke(t108329, NM(368), SITE(71482), t108330, uint32_t(1)); }); })); t108328->put(NM(158), Value(0.64)); t108328->put(NM(98), Value((less(get(K_52863, NM(347), SITE(71483)), Value(0.4), 1) ? 3.0 : 0.0))); t108328->put(NM(99), element(G.HATS_654, Jmod(std::fabs(num(i_52864)), 5.0))); copyInto(t108328, o_52865); Value{t108328}; });
}
// boxship 16213
Value w7871(const Call& c) { Globals& G = *now_; (void)c;     Value K_53420 = c[0]; Value i_53421 = c[1]; Value T5_53422 = c[2]; 
Value A3_53423 = ({ const Value t110184[] = {K_53420, i_53421, T5_53422, Value(4.2), Value(2400.0)}; call(G.afloat_674, undefined, t110184, uint32_t(5)); });
if ((!truthy(A3_53423) || ({ double t110186 = std::fabs((({ Value t110185 = get(A3_53423, NM(108), SITE(72851)); (num(t110185) - num(get(get(K_53420, NM(107), SITE(72852)), NM(7), SITE(72853)))); }) - 200.0)); (t110186 > (1100.0 + (240.0 * num(get(A3_53423, NM(250), SITE(72854)))))); }))) {
return undefined;
}
Value P15_53424 = ({ Value t110187 = get(A3_53423, NM(550), SITE(72855)); f128(K_53420, t110187, made(SHAPE(209), {get(A3_53423, NM(139), SITE(72856))})); }); double len2_53425 = 366.0; Value col_53426 = ({ Value t110190 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t110190, double(i32((num(({ const Value t110188 = T5_53422; ({ const Value t110189[] = {Value(4.0)}; invoke(t110188, NM(152), SITE(72857), t110189, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_53427 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t110191[] = {P15_53424, Value(len2_53425), Value(17.0), col_53426, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_672, undefined, t110191, uint32_t(5)); });
(void)({ const Value t110192[] = {K_53420, P15_53424, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_673, undefined, t110192, uint32_t(5)); });
{ double e_53428 = 0.0;
for (; (e_53428 < 21.0); (e_53428 = (e_53428 + 1.0))) {
{
double a2_53429 = ((-168.0) + (e_53428 * 15.4));
if (((e_53428 == 4.0) || (e_53428 == 14.0))) {
{
(void)({ const Value t110194 = P15_53424; ({ const Value t110195[] = {Value(a2_53429), Value(17.0), Value(13.0), Value(((e_53428 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t110194, NM(107), SITE(72858), t110195, uint32_t(5)); }); });
if ((e_53428 == 14.0)) {
{
(void)({ const Value t110196 = P15_53424; ({ const Value t110197[] = {Value((a2_53429 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t110196, NM(107), SITE(72859), t110197, uint32_t(5)); }); });
(void)({ const Value t110198 = P15_53424; ({ const Value t110199[] = {Value((a2_53429 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_53421, NM(131), SITE(72860))}; invoke(t110198, NM(269), SITE(72861), t110199, uint32_t(9)); }); });
(void)({ const Value t110200 = P15_53424; ({ const Value t110201[] = {Value((a2_53429 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_53421, NM(131), SITE(72862)), Value(1.0))}; invoke(t110200, NM(269), SITE(72863), t110201, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_53430 = (5.0 + double(i32((num(({ const Value t110202 = T5_53422; ({ const Value t110203[] = {Value(5.0), Value(e_53428)}; invoke(t110202, NM(152), SITE(72864), t110203, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_53431 = 0.0;
for (; (q2_53431 < hh_53430); (q2_53431 = (q2_53431 + 1.0))) {
(void)({ const Value t110205 = P15_53424; ({ const Value t110206[] = {Value(a2_53429), Value((17.4 + (q2_53431 * 2.6))), Value(14.0), Value(2.6), element(BOX6_53427, double(i32((num(({ const Value t110207 = T5_53422; ({ const Value t110208[] = {Value(6.0), Value(({ double t110209 = (e_53428 * 11.0); (t110209 + q2_53431); }))}; invoke(t110207, NM(152), SITE(72865), t110208, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_53423, NM(250), SITE(72866)), Value(1.6), 1))}; invoke(t110205, NM(107), SITE(72867), t110206, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t110210 = P15_53424; ({ const Value t110211[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_421, Value(0.9)}; invoke(t110210, NM(272), SITE(72868), t110211, uint32_t(5)); }); });
(void)({ const Value t110212 = P15_53424; ({ const Value t110213[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_421, Value(0.9)}; invoke(t110212, NM(272), SITE(72869), t110213, uint32_t(5)); }); });
(void)({ const Value t110214[] = {K_53420, P15_53424, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_433, undefined, t110214, uint32_t(5)); });
for (Walk t110215(listed({Value(212.0), Value((-205.0))})); t110215.next();) { Value d_53432 = t110215.now();
{
(void)({ const Value t110216 = P15_53424; ({ const Value t110217[] = {listed({listed({Value((num(d_53432) - 14.0)), Value(0.0)}), listed({Value((num(d_53432) - 14.0)), Value(3.0)}), listed({add(d_53432, Value(9.0)), Value(3.0)}), listed({add(d_53432, Value(14.0)), Value(4.4)}), listed({add(d_53432, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t110216, NM(260), SITE(72870), t110217, uint32_t(2)); }); });
(void)({ const Value t110218 = P15_53424; ({ const Value t110219[] = {Value((num(d_53432) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t110218, NM(107), SITE(72871), t110219, uint32_t(5)); }); });
(void)({ const Value t110220 = P15_53424; ({ const Value t110221[] = {add(d_53432, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t110220, NM(107), SITE(72872), t110221, uint32_t(5)); }); });
(void)({ const Value t110222 = P15_53424; ({ const Value t110223[] = {listed({listed({listed({Value((num(d_53432) - 2.0)), Value(3.0)}), listed({Value((num(d_53432) - 2.0)), Value(12.0)})})}), get(P15_53424, NM(254), SITE(72873)), Value(0.8)}; invoke(t110222, NM(261), SITE(72874), t110223, uint32_t(3)); }); });
}
}
(void)({ const Value t110224 = P15_53424; ({ const Value t110225[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_53424, NM(254), SITE(72875)), Value(0.7)}; invoke(t110224, NM(261), SITE(72876), t110225, uint32_t(3)); }); });
return undefined;
}
// function 17314
Value w7954(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_54089 = c.fn->held_()[0];  Value _2_54090 = c[0]; Value e_54091 = c[1]; 
double a2_54092 = ({ double t112221 = (num(e_54091) / 30.0); (t112221 * G.TAU7_420); }); double r_54093 = ({ double t112226 = ({ double t112224 = (0.86 + ({ double t112223 = (0.14 * std::sin(((a2_54092 * 3.0) + (num(s2_54089) * 1.9)))); (t112223 * num(({ const Value t112222[] = {s2_54089, Value(41.0)}; call(G.hash_228, undefined, t112222, uint32_t(2)); }))); })); (t112224 + (0.1 * std::fabs(std::sin(num(add(Value((a2_54092 * 5.5)), s2_54089)))))); }); (t112226 + (0.05 * num(({ const Value t112225[] = {s2_54089, e_54091}; call(G.hash_228, undefined, t112225, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_54092) * 0.95) * r_54093)), Value((1.85 + ((std::sin(a2_54092) * ((std::sin(a2_54092) < 0.0) ? 0.95 : 1.2)) * r_54093)))});
}
// heap 18637
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54558 = c[0]; Value a2_54559 = c[1]; Value b_54560 = c[2]; Value n3_54561 = c[3]; Value cols2_54562 = c[4]; Value t113137 = c[5]; if (t113137.undef()) t113137 = Value(0.16); Value s2_54563 = t113137; 
{ double e_54564 = 0.0;
for (; less(Value(e_54564), n3_54561, 0); (e_54564 = (e_54564 + 1.0))) {
(void)({ const Value t113139 = P15_54558; ({ const Value t113140[] = {add(a2_54559, Value((num(({ const Value t113141[] = {Value(e_54564), n3_54561}; call(G.hash_228, undefined, t113141, uint32_t(2)); })) * num(b_54560)))), Value((0.35 + (0.35 * num(({ const Value t113142[] = {Value(e_54564), n3_54561, Value(2.0)}; call(G.hash_228, undefined, t113142, uint32_t(3)); }))))), s2_54563, element(cols2_54562, ({ double t113143 = e_54564; Jmod(t113143, num(lengthOf(cols2_54562, SITE(74651)))); })), Value(false)}; invoke(t113139, NM(246), SITE(74652), t113140, uint32_t(5)); }); });
} }
return undefined;
}
// combine 19184
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value K_54862 = c[0]; Value q2_54863 = c[1]; Value T5_54864 = c[2]; 
Value doy_54865 = ({ const Value t113998[] = {K_54862}; call(G.doyOf_430, undefined, t113998, uint32_t(1)); }); bool on13_54866 = (less(doy_54865, Value(186.0), 1) && less(doy_54865, Value(236.0), 0));
Value g_54867 = ({ const Value t113999[] = {K_54862, Value(70.0), Value(1.5), Value((num(({ const Value t114000 = T5_54864; ({ const Value t114001[] = {Value(1.0)}; invoke(t114000, NM(152), SITE(75198), t114001, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113999, uint32_t(4)); }); Value X_54868 = ((on13_54866 && less(get(get(K_54862, NM(145), SITE(75202)), NM(508), SITE(75203)), Value(0.3), 0)) ? ({ Value t114002 = get(q2_54863, NM(77), SITE(75199)); add(t114002, get(g_54867, NM(7), SITE(75200))); }) : get(q2_54863, NM(77), SITE(75201))); Value d_54869 = (on13_54866 ? get(g_54867, NM(139), SITE(75204)) : Value(1.0)); const Value t114005 = listOf(({ const Value t114003 = T5_54864; ({ const Value t114004[] = {X_54868}; invoke(t114003, NM(53), SITE(75205), t114004, uint32_t(1)); }); })); Value x_54870 = element(t114005, 0.0); Value y_54871 = element(t114005, 1.0); Value P15_54872 = ({ Value t114007 = ({ Obj* t114006 = object(3); copyInto(t114006, T5_54864); t114006->put(NM(7), x_54870); t114006->put(NM(8), y_54871); Value{t114006}; }); f128(K_54862, t114007, made(SHAPE(209), {d_54869})); }); Value col_54873 = ({ Value t114008 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t114008, Jmod(std::fabs(num(get(q2_54863, NM(135), SITE(75206)))), 3.0)); });
(void)({ const Value t114009 = T5_54864; ({ const Value t114010[] = {x_54870, y_54871, Value(4.0)}; invoke(t114009, NM(330), SITE(75207), t114010, uint32_t(3)); }); });
if (!on13_54866) {
{
(void)({ const Value t114011 = K_54862; ({ const Value t114012[] = {made(SHAPE(460), {TX(1848), get(q2_54863, NM(77), SITE(75208)), Value(1.0), Value(0.0), Value(4.4), TX(6689), Value(0.0), Value(1.0), Value(true)}), get(q2_54863, NM(133), SITE(75209)), get(T5_54864, NM(1461), SITE(75210))}; invoke(t114011, NM(1501), SITE(75211), t114012, uint32_t(3)); }); });
(void)({ const Value t114013 = P15_54872; ({ const Value t114014[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t114013, NM(107), SITE(75212), t114014, uint32_t(5)); }); });
for (Walk t114015(listed({Value((-8.0)), Value((-4.0))})); t114015.next();) { Value a2_54874 = t114015.now();
(void)({ const Value t114016 = P15_54872; ({ const Value t114017[] = {a2_54874, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t114016, NM(246), SITE(75213), t114017, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t114018 = P15_54872; ({ const Value t114019[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_54873}; invoke(t114018, NM(260), SITE(75214), t114019, uint32_t(2)); }); });
(void)({ const Value t114020 = P15_54872; ({ const Value t114021[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t114020, NM(107), SITE(75215), t114021, uint32_t(5)); }); });
(void)({ const Value t114022 = P15_54872; ({ const Value t114023[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t114022, NM(246), SITE(75216), t114023, uint32_t(4)); }); });
(void)({ const Value t114024 = P15_54872; ({ const Value t114025[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t114024, NM(246), SITE(75217), t114025, uint32_t(4)); }); });
(void)({ const Value t114026 = P15_54872; ({ const Value t114027[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t114026, NM(246), SITE(75218), t114027, uint32_t(4)); }); });
(void)({ const Value t114028 = P15_54872; ({ const Value t114029[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t114028, NM(260), SITE(75219), t114029, uint32_t(2)); }); });
(void)({ const Value t114030 = P15_54872; ({ const Value t114031[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t114030, NM(246), SITE(75220), t114031, uint32_t(4)); }); });
{ double e_54875 = 0.0;
for (; (e_54875 < 3.0); (e_54875 = (e_54875 + 1.0))) {
{
double u_54876 = ({ double t114034 = (num(get(K_54862, NM(148), SITE(75221))) * 2.0); (t114034 + (({ double t114033 = e_54875; (t114033 * G.TAU7_420); }) / 3.0)); });
(void)({ const Value t114035 = P15_54872; ({ const Value t114036[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_54876) * 0.75))), Value((1.1 + (std::sin(u_54876) * 0.75)))})})}), get(P15_54872, NM(254), SITE(75222)), Value(1.0)}; invoke(t114035, NM(261), SITE(75223), t114036, uint32_t(3)); }); });
}
} }
{ double e_54877 = 0.0;
for (; (e_54877 < 7.0); (e_54877 = (e_54877 + 1.0))) {
{
Value u_54878 = ({ Value t114038 = get(K_54862, NM(148), SITE(75224)); f60(t114038, 0.4, e_54877, Value(7.0), undefined); });
(void)({ Value t114049 = get(K_54862, NM(154), SITE(75225)); Value t114050 = ({ const Value t114039 = P15_54872; ({ const Value t114040[] = {Value(((-4.0) - (num(u_54878) * 7.0)))}; invoke(t114039, NM(108), SITE(75226), t114040, uint32_t(1)); }); }); Value t114051 = ({ const Value t114041 = P15_54872; ({ const Value t114042[] = {Value((1.0 + (num(u_54878) * 1.6)))}; invoke(t114041, NM(256), SITE(75227), t114042, uint32_t(1)); }); }); double t114052 = ({ double t114043 = (0.3 + (1.5 * num(u_54878))); (t114043 * num(get(T5_54864, NM(250), SITE(75228)))); }); Value t114053 = ({ const Value t114044 = K_54862; ({ const Value t114045[] = {get(get(K_54862, NM(186), SITE(75229)), NM(289), SITE(75230)), ({ const Value t114046 = get(K_54862, NM(186), SITE(75231)); ({ const Value t114047[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t114046, NM(282), SITE(75232), t114047, uint32_t(1)); }); }), Value(0.7)}; invoke(t114044, NM(249), SITE(75233), t114045, uint32_t(3)); }); }); double t114054 = ({ double t114048 = (0.3 * (1.0 - num(u_54878))); (t114048 * Jmin(1.0, (num(u_54878) * 8.0))); }); f68(t114049, t114050, t114051, t114052, t114053, Value(t114054), Value(e_54877)); });
}
} }
return undefined;
}
// rvtow 21223
Value w8195(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_856, NM(2398), SITE(75558)), get(G.TOW_857, NM(2736), SITE(75559))});
}
// constructor 22260
Value w8241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55366 = c[0]; 
(void)({ const Value t115146 = w_55366; set(self, NM(4), t115146, SITE(75960)); t115146; });
(void)({ const Value t115147 = construct(global(NM(412), SITE(75961)), nullptr, uint32_t(0)); set(self, NM(250), t115147, SITE(75962)); t115147; });
return self;
}
// constructor 22420
Value w8249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55388 = c[0]; 
(void)({ const Value t115181 = T5_55388; set(self, NM(550), t115181, SITE(76012)); t115181; });
(void)({ const Value t115182 = Value(object()); set(self, NM(2769), t115182, SITE(76013)); t115182; });
(void)({ const Value t115183 = construct(global(NM(412), SITE(76014)), nullptr, uint32_t(0)); set(self, NM(2770), t115183, SITE(76015)); t115183; });
(void)({ const Value t115184 = Value(array()); set(self, NM(988), t115184, SITE(76016)); t115184; });
(void)({ const Value t115185 = construct(global(NM(412), SITE(76017)), nullptr, uint32_t(0)); set(self, NM(641), t115185, SITE(76018)); t115185; });
(void)({ const Value t115188 = ({ const Value t115186 = global(NM(169), SITE(76019)); ({ const Value t115187[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8250, "", 2, {}, 2))}; invoke(t115186, NM(125), SITE(76020), t115187, uint32_t(2)); }); }); set(self, NM(488), t115188, SITE(76021)); t115188; });
(void)({ const Value t115189 = Value(array()); set(self, NM(12), t115189, SITE(76022)); t115189; });
(void)({ const double t115190 = 0.0; set(self, NM(2166), Value(t115190), SITE(76023)); t115190; });
(void)({ const Value t115191 = made(SHAPE(1366), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1875), t115191, SITE(76024)); t115191; });
(void)({ const double t115192 = (-1.0); set(self, NM(1960), Value(t115192), SITE(76025)); t115192; });
(void)({ const Value t115193 = self; invoke(t115193, NM(1299), SITE(76026), nullptr, uint32_t(0)); });
return self;
}
// function 22651
Value w8274(const Call& c) { (void)c;     Value o_55516 = c[0]; 
return get(o_55516, NM(605), SITE(76456));
}
// function 23778
Value w8394(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_56132 = c[0]; 
return ({ const Value t117042 = self; ({ const Value t117043[] = {o_56132}; invoke(t117042, NM(595), SITE(77901), t117043, uint32_t(1)); }); });
}
// fresh 23793
Value w8397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t117051 = 0.0; set(self, NM(198), Value(t117051), SITE(77910)); t117051; });
(void)({ const Value t117052 = null; set(self, NM(158), t117052, SITE(77911)); t117052; });
(void)({ const Value t117053 = null; set(self, NM(581), t117053, SITE(77912)); t117053; });
(void)({ const Value t117054 = null; set(self, NM(318), t117054, SITE(77913)); t117054; });
(void)({ const Value t117055 = null; set(self, NM(603), t117055, SITE(77914)); t117055; });
(void)({ const bool t117056 = false; set(self, NM(399), Value(t117056), SITE(77915)); t117056; });
(void)({ const double t117057 = 0.0; set(self, NM(2794), Value(t117057), SITE(77916)); t117057; });
(void)({ const Value t117058 = get(self, NM(1459), SITE(77917)); ({ const Value t117059[] = {Value(0.0)}; invoke(t117058, NM(176), SITE(77918), t117059, uint32_t(1)); }); });
(void)({ const double t117060 = 0.0; set(self, NM(2824), Value(t117060), SITE(77919)); t117060; });
return undefined;
}
// function 24376
Value w8436(const Call& c) { (void)c;   const Value s2_56381 = c.fn->held_()[0]; const Value me_56385 = c.fn->held_()[1];  Value o_56419 = c[0]; 
return Value(((((less(get(o_56419, NM(139), SITE(78855)), Value(0.0), 1) && !truthy(get(o_56419, NM(541), SITE(78856)))) && less(get(o_56419, NM(77), SITE(78857)), s2_56381, 1)) && ({ Value t117923 = get(o_56419, NM(77), SITE(78858)); less(t117923, add(s2_56381, Value(260.0)), 0); })) && (std::fabs((num(get(o_56419, NM(53), SITE(78859))) - num(me_56385))) < 0.58)));
}
// halt 25059
Value w8503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56755 = c[0]; 
Value r_56756 = null;
for (Walk t118968(get(self, NM(2787), SITE(79975))); t118968.next();) { Value h4_56757 = t118968.now();
if (truthy(get(h4_56757, NM(286), SITE(79976)))) {
{
double d_56758 = ({ double t118970 = (({ double t118969 = (num(get(h4_56757, NM(77), SITE(79977))) - num(s2_56755)); (t118969 - num(get(h4_56757, NM(360), SITE(79978)))); }) - 7.5); (t118970 - (num(get(self, NM(58), SITE(79979))) / 2.0)); });
if ((((d_56758 > (-1.0)) && (!truthy(r_56756) || less(Value(d_56758), get(r_56756, NM(232), SITE(79980)), 0))) && !({ Value t118971 = get(self, NM(2860), SITE(79981)); equal(t118971, get(h4_56757, NM(77), SITE(79982))); }))) {
(void)(r_56756 = made(SHAPE(1403), {Value(d_56758), Value(0.0), get(h4_56757, NM(77), SITE(79983))}));
}
}
}
}
if ((!truthy(r_56756) || less(get(r_56756, NM(232), SITE(79984)), Value(260.0), 1))) {
return null;
}
for (Walk t118972(get(self, NM(198), SITE(79985))); t118972.next();) { Value o_56759 = t118972.now();
if (((less(get(o_56759, NM(139), SITE(79986)), Value(0.0), 1) && !truthy(get(o_56759, NM(541), SITE(79987)))) && (std::fabs(({ Value t118973 = get(o_56759, NM(53), SITE(79988)); (num(t118973) - Jmax(0.0, num(get(self, NM(951), SITE(79989))))); })) < 0.5))) {
{
double d_56760 = (({ double t118975 = (num(get(o_56759, NM(77), SITE(79990))) - num(s2_56755)); (t118975 - (num(({ Value t118974 = get(o_56759, NM(58), SITE(79991)); add(t118974, get(self, NM(58), SITE(79992))); })) / 2.0)); }) - 2.5);
if ((((d_56760 > (-1.0)) && less(Value(d_56760), get(r_56756, NM(232), SITE(79993)), 0)) && ({ Value t118976 = get(o_56759, NM(77), SITE(79994)); less(t118976, get(r_56756, NM(77), SITE(79995)), 0); }))) {
(void)(r_56756 = made(SHAPE(1403), {Value(d_56760), Value((less(get(o_56759, NM(182), SITE(79997)), Value(1.0), 0) ? 0.0 : (num(get(o_56759, NM(182), SITE(79996))) * 0.6))), get(r_56756, NM(77), SITE(79998))}));
}
}
}
}
return r_56756;
}
// lim 26112
Value w8528(const Call& c) { (void)c;     Value x_57056 = c[0]; Value t120168 = c[1]; if (t120168.undef()) t120168 = Value(0.0); Value a2_57057 = t120168; Value t120169 = c[2]; if (t120169.undef()) t120169 = Value(1.0); Value b_57058 = t120169; 
return (less(x_57056, a2_57057, 0) ? a2_57057 : (less(x_57056, b_57058, 1) ? b_57058 : x_57056));
}
// laugh 26246
Value w8591(const Call& c) { Globals& G = *now_; (void)c;     Value t_57153 = c[0]; 
return made(SHAPE(1413), {Value((0.1 + (0.1 * num(({ const Value t120334[] = {({ const Value t120335[] = {Value((num(t_57153) * 6.0))}; call(G.sin2_1006, undefined, t120335, uint32_t(1)); })}; call(G.abs_1008, undefined, t120334, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t120336[] = {Value((num(t_57153) * 12.0))}; call(G.sin2_1006, undefined, t120336, uint32_t(1)); })))))});
}
// cuffed 26255
Value w8597(const Call& c) { Globals& G = *now_; (void)c;     Value t_57160 = c[0]; 
return made(SHAPE(1436), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t120342[] = {t_57160}; call(G.sin2_1006, undefined, t120342, uint32_t(1)); })))))});
}
// reach_ 27437
Value w8673(const Call& c) { (void)c;     Value q2_57299 = c[0]; Value run9_57300 = c[1]; Value duty_57301 = c[2]; 
return Value(({ double t120588 = ({ Value t120587 = get(q2_57299, NM(413), SITE(81581)); (num(t120587) * (truthy(run9_57300) ? 1.4 : 1.25)); }); (t120588 * num(add(duty_57301, Value(0.36)))); }));
}
// iguana 29941
Value w8705(const Call& c) { (void)c;      
return Value(0.24);
}
// ground 30398
Value w8730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57529 = c[0]; Value z_57530 = c[1]; Value side7_57531 = c[2]; 
return (less(side7_57531, Value(0.0), 0) ? ({ const Value t120944 = get(self, NM(78), SITE(81777)); ({ const Value t120945[] = {X_57529, z_57530}; invoke(t120944, NM(53), SITE(81778), t120945, uint32_t(2)); }); }) : ({ Value t120946 = get(self, NM(4), SITE(81779)); Value t120947 = get(self, NM(78), SITE(81780)); f775(t120946, t120947, X_57529, z_57530, get(self, NM(340), SITE(81781))); }));
}
// function 30455
Value w8740(const Call& c) { (void)c;   const double r_57584 = num(c.fn->held_()[0]); const Value v2_57583 = c.fn->held_()[1]; const bool on13_57585 = truthy(c.fn->held_()[2]);  Value __57586 = c[0]; Value i_57587 = c[1]; 
{ double e_57588 = (-r_57584);
for (; (e_57588 <= r_57584); (e_57588 = (e_57588 + 1.0))) {
if (equal(({ const Value t121044 = element(v2_57583, add(i_57587, Value(e_57588))); !t121044.none() ? t121044 : element(v2_57583, i_57587); }), Value(on13_57585))) {
return Value(on13_57585);
}
} }
return Value(!on13_57585);
}
// lit4 31416
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value K_57907 = c[0]; Value T5_57908 = c[1]; Value n3_57909 = c[2]; Value t121965 = c[3]; if (t121965.undef()) t121965 = G.GLASS3_1215; Value q2_57910 = t121965; 
return ({ const Value t121966 = K_57907; ({ const Value t121967[] = {({ const Value t121968 = T5_57908; ({ const Value t121969[] = {q2_57910}; invoke(t121968, NM(663), SITE(82583), t121969, uint32_t(1)); }); }), G.WARM8_1216, Value((0.85 * num(({ const Value t121970 = get(K_57907, NM(186), SITE(82584)); ({ const Value t121971[] = {Value((0.2 + (0.3 * num(n3_57909)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t121970, NM(126), SITE(82585), t121971, uint32_t(4)); }); }))))}; invoke(t121966, NM(249), SITE(82586), t121967, uint32_t(3)); }); });
}
// function 31658
Value w8859(const Call& c) { (void)c;     Value v_58082 = c[0]; 
return Value((num(v_58082) * 0.8));
}
// lone2 31888
Value w8873(const Call& c) { (void)c;     Value B13_58166 = c[0]; Value x_58167 = c[1]; Value y_58168 = c[2]; Value w_58169 = c[3]; Value h4_58170 = c[4]; Value c2_58171 = c[5]; Value o_58172 = c[6]; 
return ({ const Value t122780 = B13_58166; ({ const Value t122781[] = {listed({listed({x_58167, y_58168}), listed({add(x_58167, Value((num(w_58169) / 2.0))), y_58168}), listed({add(x_58167, w_58169), y_58168}), listed({add(x_58167, w_58169), add(y_58168, Value((num(h4_58170) / 2.0)))}), listed({add(x_58167, w_58169), add(y_58168, h4_58170)}), listed({add(x_58167, Value((num(w_58169) / 2.0))), add(y_58168, h4_58170)}), listed({x_58167, add(y_58168, h4_58170)})}), c2_58171, o_58172}; invoke(t122780, NM(293), SITE(82950), t122781, uint32_t(3)); }); });
}
// function 32417
Value w8923(const Call& c) { (void)c;     Value g2_58356 = c[0]; 
return Value(equal(get(g2_58356, NM(537), SITE(83388)), TX(988)));
}
// roofBird 33116
Value w8966(const Call& c) { (void)c;     Value kind3_58545 = c[0]; Value t124026 = c[1]; if (t124026.undef()) t124026 = Value(object()); Value o_58546 = t124026; 
return Value(function(w8967, "", 1, {kind3_58545, o_58546}, 0));
}
// function 33117
Value w8968(const Call& c) { (void)c;   const Value S37_58547 = c.fn->held_()[0];  Value q2_58553 = c[0]; 
return ((equal(get(get(S37_58547, NM(966), SITE(84114)), NM(78), SITE(84115)), TX(34)) && (std::fabs(num(q2_58553)) < 5.0)) ? Value(({ double t124093 = (less(q2_58553, Value(0.0), 0) ? (-1.0) : 1.0); (t124093 * num(({ const Value t124091 = S37_58547; ({ const Value t124092[] = {Value(5.5), Value(10.0)}; invoke(t124091, NM(140), SITE(84113), t124092, uint32_t(2)); }); }))); })) : q2_58553);
}
// picnic 33232
Value w8981(const Call& c) { (void)c;     Value t124336 = c[0]; if (t124336.undef()) t124336 = Value(object()); Value o_58588 = t124336; 
return Value(function(w8982, "", 1, {o_58588}, 0));
}
// function 37299
static Sleeper g9030(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_58709 = c.fn->held_()[0]; const Value c2_58710 = c.fn->held_()[1];  
while ((!truthy(get(a2_58709, NM(955), SITE(84660))) && !truthy(get(a2_58709, NM(979), SITE(84661))))) {
{
(void)({ const Value t124836 = ({ Value t124835 = get(a2_58709, NM(7), SITE(84662)); add(t124835, Value((num(get(a2_58709, NM(139), SITE(84663))) * 0.5))); }); set(c2_58710, NM(7), t124836, SITE(84664)); t124836; });
(void)({ const Value t124837 = get(a2_58709, NM(139), SITE(84665)); set(c2_58710, NM(139), t124837, SITE(84666)); t124837; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9030(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9030(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37336
static Sleeper g9032(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58719 = c[0]; 
(void)({ const Value t124872 = S37_58719; ({ const Value t124873[] = {TX(1864), get(S37_58719, NM(7), SITE(84691)), add(get(S37_58719, NM(133), SITE(84692)), Value(0.1))}; invoke(t124872, NM(954), SITE(84693), t124873, uint32_t(3)); }); });
Value side7_58720 = ({ const Value t124874 = S37_58719; ({ const Value t124875[] = {TX(12), TX(9)}; invoke(t124874, NM(946), SITE(84694), t124875, uint32_t(2)); }); }); Value a2_58721 = ({ const Value t124876 = S37_58719; ({ const Value t124877[] = {({ const Value t124878 = S37_58719; ({ const Value t124879[] = {TX(39), TX(715)}; invoke(t124878, NM(946), SITE(84695), t124879, uint32_t(2)); }); }), side7_58720}; invoke(t124876, NM(947), SITE(84696), t124877, uint32_t(2)); }); }); Value b_58722 = ({ const Value t124880 = S37_58719; ({ const Value t124881[] = {({ const Value t124882 = S37_58719; ({ const Value t124883[] = {TX(714), TX(943)}; invoke(t124882, NM(946), SITE(84697), t124883, uint32_t(2)); }); }), side7_58720}; invoke(t124880, NM(947), SITE(84698), t124881, uint32_t(2)); }); });
(void)({ const Value t124884 = b_58722; const Value t124886 = get(t124884, NM(7), SITE(84699)); const double t124887 = (num(t124886) - (num(get(b_58722, NM(139), SITE(84700))) * 0.9)); set(t124884, NM(7), Value(t124887), SITE(84701)); t124887; });
(void)(co_await Each{({ const Value t124888 = S37_58719; ({ const Value t124889[] = {({ const Value t124890 = a2_58721; ({ const Value t124891[] = {Value((num(get(S37_58719, NM(7), SITE(84702))) - 0.45)), get(S37_58719, NM(133), SITE(84703))}; invoke(t124890, NM(945), SITE(84704), t124891, uint32_t(2)); }); }), ({ const Value t124892 = b_58722; ({ const Value t124893[] = {add(get(S37_58719, NM(7), SITE(84705)), Value(0.35)), get(S37_58719, NM(133), SITE(84706))}; invoke(t124892, NM(945), SITE(84707), t124893, uint32_t(2)); }); })}; invoke(t124888, NM(285), SITE(84708), t124889, uint32_t(2)); }); })});
(void)({ const double t124895 = ({ const double t124894 = 1.0; set(b_58722, NM(139), Value(t124894), SITE(84709)); t124894; }); set(a2_58721, NM(139), Value(t124895), SITE(84710)); t124895; });
(void)({ const Value t124897 = ({ const Value t124896 = TX(921); set(b_58722, NM(476), t124896, SITE(84711)); t124896; }); set(a2_58721, NM(476), t124897, SITE(84712)); t124897; });
{ double i_58723 = 0.0;
for (; (i_58723 < 4.0); (i_58723 = (i_58723 + 1.0))) {
{
(void)(co_await Each{({ const Value t124899 = S37_58719; ({ const Value t124900[] = {({ const Value t124901 = a2_58721; ({ const Value t124902[] = {({ const Value t124903 = S37_58719; ({ const Value t124904[] = {TX(1066), TX(921), TX(1221), TX(1065)}; invoke(t124903, NM(946), SITE(84713), t124904, uint32_t(4)); }); }), ({ const Value t124905 = S37_58719; ({ const Value t124906[] = {Value(5.0), Value(9.0)}; invoke(t124905, NM(140), SITE(84714), t124906, uint32_t(2)); }); }), made(SHAPE(118), {({ const Value t124907 = S37_58719; ({ const Value t124908[] = {TX(719), TX(664)}; invoke(t124907, NM(946), SITE(84715), t124908, uint32_t(2)); }); })})}; invoke(t124901, NM(949), SITE(84716), t124902, uint32_t(3)); }); }), ({ const Value t124909 = b_58722; ({ const Value t124910[] = {({ const Value t124911 = S37_58719; ({ const Value t124912[] = {TX(1066), TX(921), TX(1221)}; invoke(t124911, NM(946), SITE(84717), t124912, uint32_t(3)); }); }), ({ const Value t124913 = S37_58719; ({ const Value t124914[] = {Value(5.0), Value(9.0)}; invoke(t124913, NM(140), SITE(84718), t124914, uint32_t(2)); }); })}; invoke(t124909, NM(949), SITE(84719), t124910, uint32_t(2)); }); })}; invoke(t124899, NM(285), SITE(84720), t124900, uint32_t(2)); }); })});
if (truthy(({ const Value t124915 = S37_58719; ({ const Value t124916[] = {Value(0.3)}; invoke(t124915, NM(236), SITE(84721), t124916, uint32_t(1)); }); }))) {
(void)({ const Value t124917 = S37_58719; ({ const Value t124918[] = {TX(1090), Value((-24.0)), b_58722}; invoke(t124917, NM(930), SITE(84722), t124918, uint32_t(3)); }); });
}
}
} }
(void)({ const double t124920 = ({ const double t124919 = 0.0; set(b_58722, NM(476), Value(t124919), SITE(84723)); t124919; }); set(a2_58721, NM(476), Value(t124920), SITE(84724)); t124920; });
(void)(co_await Each{({ const Value t124921 = S37_58719; ({ const Value t124922[] = {({ const Value t124923 = a2_58721; invoke(t124923, NM(951), SITE(84725), nullptr, uint32_t(0)); }), ({ const Value t124924 = b_58722; invoke(t124924, NM(951), SITE(84726), nullptr, uint32_t(0)); })}; invoke(t124921, NM(285), SITE(84727), t124922, uint32_t(2)); }); })});
co_return undefined;
}
Value w9032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37585
static Sleeper g9049(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58780 = c[0]; 
Value a2_58781 = ({ const Value t125357 = S37_58780; ({ const Value t125358[] = {TX(727)}; invoke(t125357, NM(947), SITE(85052), t125358, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125359 = a2_58781; ({ const Value t125360[] = {get(S37_58780, NM(7), SITE(85053)), get(S37_58780, NM(133), SITE(85054))}; invoke(t125359, NM(945), SITE(85055), t125360, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125361 = a2_58781; ({ const Value t125362[] = {TX(982), ({ const Value t125363 = S37_58780; ({ const Value t125364[] = {Value(5.0), Value(9.0)}; invoke(t125363, NM(140), SITE(85056), t125364, uint32_t(2)); }); }), made(SHAPE(118), {TX(1265)})}; invoke(t125361, NM(949), SITE(85057), t125362, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125365 = a2_58781; ({ const Value t125366[] = {TX(511), Value(1.6)}; invoke(t125365, NM(949), SITE(85058), t125366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125367 = a2_58781; ({ const Value t125368[] = {TX(511), Value(1.6), made(SHAPE(209), {Value((-num(get(a2_58781, NM(139), SITE(85059)))))})}; invoke(t125367, NM(949), SITE(85060), t125368, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125369 = a2_58781; ({ const Value t125370[] = {TX(1044), Value(2.5), made(SHAPE(118), {TX(1265)})}; invoke(t125369, NM(949), SITE(85061), t125370, uint32_t(3)); }); })});
if (truthy(({ const Value t125371 = S37_58780; ({ const Value t125372[] = {Value(0.6)}; invoke(t125371, NM(236), SITE(85062), t125372, uint32_t(1)); }); }))) {
{
Value b_58782 = ({ const Value t125373 = S37_58780; ({ const Value t125374[] = {({ const Value t125375 = S37_58780; ({ const Value t125376[] = {TX(39), TX(715), TX(714), TX(964)}; invoke(t125375, NM(946), SITE(85063), t125376, uint32_t(4)); }); })}; invoke(t125373, NM(947), SITE(85064), t125374, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125377 = b_58782; ({ const Value t125378[] = {add(get(S37_58780, NM(7), SITE(85065)), Value(1.0)), get(S37_58780, NM(133), SITE(85066))}; invoke(t125377, NM(945), SITE(85067), t125378, uint32_t(2)); }); })});
(void)({ const double t125379 = 1.0; set(a2_58781, NM(139), Value(t125379), SITE(85068)); t125379; });
(void)(co_await Each{({ const Value t125380 = b_58782; ({ const Value t125381[] = {TX(62), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t125380, NM(949), SITE(85069), t125381, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125382 = S37_58780; ({ const Value t125383[] = {({ const Value t125384 = b_58782; ({ const Value t125385[] = {TX(511), Value(3.0), made(SHAPE(209), {({ const Value t125386 = S37_58780; ({ const Value t125387[] = {Value((-1.0)), Value(1.0)}; invoke(t125386, NM(946), SITE(85070), t125387, uint32_t(2)); }); })})}; invoke(t125384, NM(949), SITE(85071), t125385, uint32_t(3)); }); }), ({ const Value t125388 = a2_58781; ({ const Value t125389[] = {TX(807), Value(3.0)}; invoke(t125388, NM(949), SITE(85072), t125389, uint32_t(2)); }); })}; invoke(t125382, NM(285), SITE(85073), t125383, uint32_t(2)); }); })});
if (truthy(({ const Value t125390 = S37_58780; ({ const Value t125391[] = {Value(0.35)}; invoke(t125390, NM(236), SITE(85074), t125391, uint32_t(1)); }); }))) {
{
Value c2_58783 = ({ const Value t125392 = S37_58780; ({ const Value t125393[] = {TX(727)}; invoke(t125392, NM(947), SITE(85075), t125393, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125394 = c2_58783; ({ const Value t125395[] = {add(get(S37_58780, NM(7), SITE(85076)), Value(2.0)), get(S37_58780, NM(133), SITE(85077))}; invoke(t125394, NM(945), SITE(85078), t125395, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125396 = S37_58780; ({ const Value t125397[] = {({ const Value t125398 = c2_58783; ({ const Value t125399[] = {TX(511), Value(3.0), made(SHAPE(209), {Value((-num(get(b_58782, NM(139), SITE(85079)))))})}; invoke(t125398, NM(949), SITE(85080), t125399, uint32_t(3)); }); }), ({ const Value t125400 = b_58782; ({ const Value t125401[] = {TX(980), Value(3.0)}; invoke(t125400, NM(949), SITE(85081), t125401, uint32_t(2)); }); })}; invoke(t125396, NM(285), SITE(85082), t125397, uint32_t(2)); }); })});
(void)({ const Value t125402 = S37_58780; ({ const Value t125403[] = {({ const Value t125404 = c2_58783; invoke(t125404, NM(951), SITE(85083), nullptr, uint32_t(0)); })}; invoke(t125402, NM(332), SITE(85084), t125403, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t125405 = S37_58780; ({ const Value t125406[] = {({ const Value t125407 = a2_58781; ({ const Value t125408[] = {TX(1166), Value(1.6)}; invoke(t125407, NM(949), SITE(85085), t125408, uint32_t(2)); }); }), ({ const Value t125409 = b_58782; ({ const Value t125410[] = {TX(1166), Value(1.6)}; invoke(t125409, NM(949), SITE(85086), t125410, uint32_t(2)); }); })}; invoke(t125405, NM(285), SITE(85087), t125406, uint32_t(2)); }); })});
(void)({ const Value t125411 = S37_58780; ({ const Value t125412[] = {({ const Value t125413 = b_58782; invoke(t125413, NM(951), SITE(85088), nullptr, uint32_t(0)); })}; invoke(t125411, NM(332), SITE(85089), t125412, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t125414 = a2_58781; invoke(t125414, NM(951), SITE(85090), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9049(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9049(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 38797
Value w9121(const Call& c) { Globals& G = *now_; (void)c;     Value L3_58989 = c[0]; Value x_58990 = c[1]; Value z_58991 = c[2]; 
return ({ const Value t126740 = ({ const Value t126738 = get(L3_58989, NM(872), SITE(86006)); !truthy(t126738) ? t126738 : Value(({ Value t126737 = ({ const Value t126736[] = {Value((num(x_58990) - num(get(get(L3_58989, NM(872), SITE(86007)), NM(7), SITE(86008)))))}; call(G.abs6_1326, undefined, t126736, uint32_t(1)); }); less(t126737, Value(((num(get(get(L3_58989, NM(872), SITE(86009)), NM(58), SITE(86010))) / 2.0) + 0.22)), 0); })); }); !truthy(t126740) ? t126740 : Value(less(({ const Value t126739[] = {Value((num(z_58991) - num(get(get(L3_58989, NM(872), SITE(86011)), NM(133), SITE(86012)))))}; call(G.abs6_1326, undefined, t126739, uint32_t(1)); }), Value(1.08), 0)); });
}
// pet 39291
Value w9159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_59142 = c[0]; Value owner_59143 = c[1]; Value t127275 = c[2]; if (t127275.undef()) t127275 = Value(object()); Value o_59144 = t127275; 
Value c2_59145 = element(G.COATS_1323, kind3_59142); Value a2_59146 = ({ const Value t127276 = self; ({ const Value t127277[] = {({ Obj* t127278 = object(10); t127278->put(NM(973), kind3_59142); t127278->put(NM(188), (truthy(c2_59145) ? element(c2_59145, double(i32(({ Value t127280 = ({ const Value t127279 = self; invoke(t127279, NM(152), SITE(86460), nullptr, uint32_t(0)); }); (num(t127280) * num(lengthOf(c2_59145, SITE(86461)))); })) | i32(0.0))) : TX(52))); t127278->put(NM(786), element(G.MARKS2_1324, kind3_59142)); t127278->put(NM(158), ({ const Value t127281 = self; ({ const Value t127282[] = {Value(0.92), Value(1.08)}; invoke(t127281, NM(140), SITE(86462), t127282, uint32_t(2)); }); })); t127278->put(NM(984), owner_59143); t127278->put(NM(953), ({ const Value t127283 = get(o_59144, NM(953), SITE(86463)); !t127283.none() ? t127283 : Value(!!truthy(owner_59143)); })); t127278->put(NM(965), (truthy(owner_59143) ? ({ const Value t127284 = self; ({ const Value t127285[] = {Value(0.8), Value(1.15)}; invoke(t127284, NM(140), SITE(86464), t127285, uint32_t(2)); }); }) : Value(0.0))); t127278->put(NM(927), Value(1.25)); t127278->put(NM(785), Value(!!truthy(get(o_59144, NM(188), SITE(86465))))); copyInto(t127278, o_59144); Value{t127278}; }), ({ const Value t127287 = get(o_59144, NM(7), SITE(86466)); !t127287.none() ? t127287 : (truthy(owner_59143) ? Value(({ Value t127286 = get(owner_59143, NM(7), SITE(86467)); (num(t127286) - (num(get(owner_59143, NM(139), SITE(86468))) * 0.9)); })) : get(self, NM(7), SITE(86469))); }), ({ const Value t127289 = get(o_59144, NM(133), SITE(86470)); !t127289.none() ? t127289 : (truthy(owner_59143) ? ({ const Value t127288[] = {Value(10.0), Value((num(get(owner_59143, NM(133), SITE(86471))) - 0.12))}; call(G.max8_1345, undefined, t127288, uint32_t(2)); }) : get(self, NM(133), SITE(86472))); })}; invoke(t127276, NM(466), SITE(86473), t127277, uint32_t(3)); }); });
(void)({ const Value t127291 = a2_59146; Value t127290 = get(t127291, NM(188), SITE(86474)); if (!truthy(t127290)) { t127290 = (truthy(c2_59145) ? element(c2_59145, 0.0) : TX(52)); set(t127291, NM(188), t127290, SITE(86475)); } t127290; });
if (truthy(owner_59143)) {
(void)({ const Value t127292 = get(owner_59143, NM(139), SITE(86476)); set(a2_59146, NM(139), t127292, SITE(86477)); t127292; });
}
return a2_59146;
}
// function 39834
Value w9257(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_59437 = c.fn->held_()[0]; const Value P15_59429 = c.fn->held_()[1]; const Value b_59438 = c.fn->held_()[2];  const Value t128192 = c[0]; needObject(t128192); Value e_59439 = get(t128192, NM(107), SITE(87377)); 
double X_59440 = ({ Value t128193 = add(a2_59437, P15_59429); (num(t128193) - num(get(e_59439, NM(7), SITE(87378)))); }); double Y_59441 = ({ double t128194 = (30.0 - num(b_59438)); (t128194 - num(get(e_59439, NM(8), SITE(87379)))); });
return Value((({ Value t128197 = ({ const Value t128195[] = {Value(({ double t128196 = (X_59440 * num(get(e_59439, NM(154), SITE(87380)))); (t128196 + (Y_59441 * num(get(e_59439, NM(77), SITE(87381))))); }))}; call(G.abs7_1346, undefined, t128195, uint32_t(1)); }); less(t128197, add(get(e_59439, NM(120), SITE(87382)), Value(0.25)), 0); }) && ({ Value t128200 = ({ const Value t128198[] = {Value(({ double t128199 = (Y_59441 * num(get(e_59439, NM(154), SITE(87383)))); (t128199 - (X_59440 * num(get(e_59439, NM(77), SITE(87384))))); }))}; call(G.abs7_1346, undefined, t128198, uint32_t(1)); }); less(t128200, add(get(e_59439, NM(121), SITE(87385)), Value(0.25)), 0); })));
}
// herd 41715
Value w9404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_60323 = c[0]; Value dt_60324 = c[1]; Value s2_60325 = c[2]; Value v_60326 = c[3]; Value len2_60327 = c[4]; Value cars6_60328 = c[5]; Value honk_60329 = c[6]; 
(void)({ const Value t130010 = g_60323; const Value t130012 = get(t130010, NM(147), SITE(88608)); const Value t130013 = add(t130012, dt_60324); set(t130010, NM(147), t130013, SITE(88609)); t130013; });
const Value t130014 = g_60323; needObject(t130014); Value K_60330 = get(t130014, NM(1016), SITE(88610)); double d_60331 = ({ double t130016 = ({ Value t130015 = get(g_60323, NM(77), SITE(88611)); (num(t130015) - num(get(g_60323, NM(360), SITE(88612)))); }); (t130016 - num(add(s2_60325, Value((num(len2_60327) / 2.0))))); });
if ((((std::fabs(d_60331) < 60.0) && (std::fabs(num(v_60326)) < 4.0)) || less(get(g_60323, NM(147), SITE(88613)), Value(150.0), 1))) {
(void)({ const bool t130017 = true; set(g_60323, NM(2061), Value(t130017), SITE(88614)); t130017; });
}
if (truthy(({ const Value t130018 = honk_60329; !truthy(t130018) ? t130018 : Value((std::fabs((num(get(g_60323, NM(77), SITE(88615))) - num(s2_60325))) < 160.0)); }))) {
(void)({ const bool t130020 = ({ const bool t130019 = true; set(g_60323, NM(1050), Value(t130019), SITE(88616)); t130019; }); set(g_60323, NM(2061), Value(t130020), SITE(88617)); t130020; });
}
if (truthy(get(g_60323, NM(2061), SITE(88618)))) {
(void)({ const Value t130021 = g_60323; const Value t130023 = get(t130021, NM(2062), SITE(88619)); const Value t130024 = add(t130023, Value((num(dt_60324) * (truthy(({ const Value t130025 = get(g_60323, NM(1050), SITE(88621)); !truthy(t130025) ? t130025 : honk_60329; })) ? 3.0 : (truthy(get(g_60323, NM(1050), SITE(88620))) ? 1.6 : 1.0))))); set(t130021, NM(2062), t130024, SITE(88622)); t130024; });
}
Value soon2_60332 = Value(function(w9405, "soon2", 2, {s2_60325, v_60326, len2_60327, cars6_60328, self}, 2));
double left_60333 = 0.0; bool ours3_60334 = false; bool other2_60335 = false;
Value all6_60336 = get(g_60323, NM(198), SITE(88623));
for (Walk t130026(all6_60336); t130026.next();) { Value q2_60346 = t130026.now();
{
Value want_60347 = (equal(get(q2_60346, NM(1047), SITE(88629)), TX(6747)) ? get(q2_60346, NM(133), SITE(88624)) : ((equal(get(q2_60346, NM(1047), SITE(88627)), TX(2788)) || equal(get(q2_60346, NM(1047), SITE(88628)), TX(3279))) ? get(q2_60346, NM(951), SITE(88625)) : get(q2_60346, NM(913), SITE(88626)))); double lane3_60348 = (({ double t130030 = std::fabs(({ Value t130029 = get(q2_60346, NM(133), SITE(88631)); (num(t130029) - G.OURS2_1394); })); (t130030 < G.CLEAR3_1397); }) ? 1.0 : (({ double t130028 = std::fabs(({ Value t130027 = get(q2_60346, NM(133), SITE(88630)); (num(t130027) - G.THEIRS_1395); })); (t130028 < G.CLEAR3_1397); }) ? 2.0 : 0.0));
Value fast_60349 = Value(({ Value t130032 = get(K_60330, NM(136), SITE(88632)); (num(t130032) * (truthy(({ const bool t130031 = equal(get(q2_60346, NM(1047), SITE(88633)), TX(2788)); !t130031 ? Value(t130031) : get(g_60323, NM(1050), SITE(88634)); })) ? 2.1 : 1.0)); })); Value goal_60350 = want_60347;
if (((equal(get(q2_60346, NM(1047), SITE(88635)), TX(6747)) && ({ Value t130033 = get(g_60323, NM(147), SITE(88636)); less(t130033, get(q2_60346, NM(53), SITE(88637)), 1); })) && !truthy(get(g_60323, NM(2061), SITE(88638))))) {
(void)({ const Value t130034 = TX(1402); set(q2_60346, NM(1047), t130034, SITE(88639)); t130034; });
}
if ((equal(get(q2_60346, NM(1047), SITE(88640)), TX(1402)) && (std::fabs(({ Value t130035 = get(q2_60346, NM(133), SITE(88641)); (num(t130035) - num(get(q2_60346, NM(913), SITE(88642)))); })) < 0.15))) {
(void)({ const Value t130036 = TX(65); set(q2_60346, NM(1047), t130036, SITE(88643)); t130036; });
}
if (((({ Value t130037 = get(g_60323, NM(2062), SITE(88644)); less(t130037, get(q2_60346, NM(945), SITE(88645)), 1); }) && !equal(get(q2_60346, NM(1047), SITE(88646)), TX(3279))) && (!equal(get(q2_60346, NM(1047), SITE(88647)), TX(6747)) || less(get(g_60323, NM(125), SITE(88648)), Value(0.0), 0)))) {
(void)({ const Value t130038 = TX(2788); set(q2_60346, NM(1047), t130038, SITE(88649)); t130038; });
}
if ((equal(get(q2_60346, NM(1047), SITE(88650)), TX(2788)) && (std::fabs(({ Value t130039 = get(q2_60346, NM(133), SITE(88651)); (num(t130039) - num(get(q2_60346, NM(951), SITE(88652)))); })) < 0.2))) {
(void)({ const Value t130040 = TX(3279); set(q2_60346, NM(1047), t130040, SITE(88653)); t130040; });
}
Value a2_60351 = (({ double t130043 = std::fabs(({ Value t130042 = get(q2_60346, NM(133), SITE(88655)); (num(t130042) - G.OURS2_1394); })); (t130043 < (G.CLEAR3_1397 + 1.2)); }) ? ({ const Value t130041[] = {get(q2_60346, NM(108), SITE(88654)), Value(true)}; call(soon2_60332, undefined, t130041, uint32_t(2)); }) : Value(99.0)); Value b_60352 = (({ double t130046 = std::fabs(({ Value t130045 = get(q2_60346, NM(133), SITE(88657)); (num(t130045) - G.THEIRS_1395); })); (t130046 < (G.CLEAR3_1397 + 1.2)); }) ? ({ const Value t130044[] = {get(q2_60346, NM(108), SITE(88656)), Value(false)}; call(soon2_60332, undefined, t130044, uint32_t(2)); }) : Value(99.0));
(void)({ const double t130047 = 0.0; set(q2_60346, NM(2832), Value(t130047), SITE(88658)); t130047; });
if (truthy(({ const bool t130049 = (Jmin(num(a2_60351), num(b_60352)) < 2.4); !t130049 ? Value(t130049) : ({ const double t130048 = lane3_60348; truthy(t130048) ? Value(t130048) : get(q2_60346, NM(1045), SITE(88659)); }); }))) {
{
(void)({ const double t130050 = 1.0; set(q2_60346, NM(2832), Value(t130050), SITE(88660)); t130050; });
(void)(fast_60349 = get(K_60330, NM(351), SITE(88661)));
if (!truthy(get(q2_60346, NM(1045), SITE(88662)))) {
{
double T5_60357 = Jmin(num(a2_60351), num(b_60352));
(void)({ const Value t130055 = element(({ const Value t130053 = listed({Value((({ double t130051 = G.OURS2_1394; (t130051 - G.CLEAR3_1397); }) - 0.6)), Value(G.MID_1398), Value((({ double t130052 = G.THEIRS_1395; (t130052 + G.CLEAR3_1397); }) + 0.5))}); ({ const Value t130054[] = {Value(function(w9408, "", 2, {q2_60346, a2_60351, b_60352, K_60330, Value(T5_60357)}, 2))}; invoke(t130053, NM(67), SITE(88663), t130054, uint32_t(1)); }); }), 0.0); set(q2_60346, NM(522), t130055, SITE(88664)); t130055; });
}
}
(void)(goal_60350 = get(q2_60346, NM(522), SITE(88665)));
(void)({ const double t130056 = 1.6; set(q2_60346, NM(1045), Value(t130056), SITE(88666)); t130056; });
}
} else {
if (truthy(get(q2_60346, NM(1045), SITE(88667)))) {
(void)(goal_60350 = get(q2_60346, NM(133), SITE(88668)));
} else {
if (({ Value t130057 = goal_60350; !equal(t130057, get(q2_60346, NM(133), SITE(88669))); })) {
{
double into2_60362 = (({ Value t130058 = goal_60350; less(t130058, get(q2_60346, NM(133), SITE(88670)), 1); }) ? 1.0 : (-1.0)); double stop1_60363 = ({ double t130059 = G.OURS2_1394; (t130059 - (into2_60362 * (G.CLEAR3_1397 + 0.4))); }); double stop2_60364 = ({ double t130060 = G.THEIRS_1395; (t130060 - (into2_60362 * (G.CLEAR3_1397 + 0.1))); });
if (!truthy(lane3_60348)) {
{
if (((((((num(get(q2_60346, NM(133), SITE(88671))) - stop1_60363) * into2_60362) <= 0.05) && (((num(goal_60350) - stop1_60363) * into2_60362) > 0.0)) && (std::fabs((num(get(q2_60346, NM(133), SITE(88672))) - stop1_60363)) < 0.5)) && less(({ const Value t130061[] = {get(q2_60346, NM(108), SITE(88673)), Value(true)}; call(soon2_60332, undefined, t130061, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_60350 = get(q2_60346, NM(133), SITE(88674)));
}
if ((((into2_60362 < 0.0) && (std::fabs((num(get(q2_60346, NM(133), SITE(88675))) - stop2_60364)) < 0.5)) && less(({ const Value t130062[] = {get(q2_60346, NM(108), SITE(88676)), Value(false)}; call(soon2_60332, undefined, t130062, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_60350 = get(q2_60346, NM(133), SITE(88677)));
}
}
}
}
}
}
}
(void)({ const double t130064 = Jmax(0.0, (num(({ const Value t130063 = get(q2_60346, NM(1045), SITE(88678)); truthy(t130063) ? t130063 : Value(0.0); })) - num(dt_60324))); set(q2_60346, NM(1045), Value(t130064), SITE(88679)); t130064; });
double dz_60353 = ({ Value t130065 = goal_60350; (num(t130065) - num(get(q2_60346, NM(133), SITE(88680)))); }); double st4_60354 = Jmin(std::fabs(dz_60353), (({ Value t130066 = fast_60349; (num(t130066) * (truthy(get(q2_60346, NM(2832), SITE(88681))) ? 1.0 : 0.72)); }) * num(dt_60324)));
(void)({ const Value t130067 = q2_60346; const Value t130069 = get(t130067, NM(133), SITE(88682)); const Value t130070 = add(t130069, Value((Jsign(dz_60353) * st4_60354))); set(t130067, NM(133), t130070, SITE(88683)); t130070; });
bool on13_60355 = (st4_60354 > 0.00001);
if (on13_60355) {
{
double x_60365 = (truthy(get(q2_60346, NM(2832), SITE(88684))) ? (0.35 * st4_60354) : (0.9 * st4_60354));
(void)({ const Value t130071 = q2_60346; const Value t130073 = get(t130071, NM(108), SITE(88685)); const Value t130074 = add(t130073, Value((num(get(q2_60346, NM(139), SITE(88686))) * x_60365))); set(t130071, NM(108), t130074, SITE(88687)); t130074; });
(void)({ const Value t130075 = q2_60346; const Value t130077 = get(t130075, NM(250), SITE(88688)); const Value t130078 = add(t130077, Value((st4_60354 + x_60365))); set(t130075, NM(250), t130078, SITE(88689)); t130078; });
(void)({ const Value t130081 = ({ const Value t130080 = get(q2_60346, NM(2832), SITE(88690)); truthy(t130080) ? t130080 : ({ const Value t130079 = get(g_60323, NM(1050), SITE(88691)); !truthy(t130079) ? t130079 : get(K_60330, NM(1048), SITE(88692)); }); }); set(q2_60346, NM(351), t130081, SITE(88693)); t130081; });
}
}
(void)({ const double t130083 = (truthy(({ const bool t130082 = on13_60355; !t130082 ? Value(t130082) : dt_60324; })) ? (st4_60354 / num(dt_60324)) : 0.0); set(q2_60346, NM(182), Value(t130083), SITE(88694)); t130083; });
(void)({ const bool t130084 = on13_60355; set(q2_60346, NM(126), Value(t130084), SITE(88695)); t130084; });
(void)({ const double t130087 = (truthy(get(q2_60346, NM(2832), SITE(88698))) ? Jmin(1.0, num(({ Value t130085 = get(q2_60346, NM(665), SITE(88696)); add(t130085, Value((num(dt_60324) * 7.0))); }))) : Jmax(0.0, ({ Value t130086 = get(q2_60346, NM(665), SITE(88697)); (num(t130086) - (num(dt_60324) * 4.0)); }))); set(q2_60346, NM(665), Value(t130087), SITE(88699)); t130087; });
if (!equal(get(q2_60346, NM(1047), SITE(88700)), TX(3279))) {
(left_60333 = (left_60333 + 1.0));
}

if (f9409(G.OURS2_1394, q2_60346)) {
(void)(ours3_60334 = true);
}
if (f9409(G.THEIRS_1395, q2_60346)) {
(void)(other2_60335 = true);
}
}
}
if (truthy(get(g_60323, NM(1682), SITE(88701)))) {
{
Value m3_60367 = get(g_60323, NM(1682), SITE(88702)); double last4_60368 = (num(({ const Value t130088 = global(NM(14), SITE(88703)); ({ Arr* t130089 = array(1); spread(t130089, ({ const Value t130090 = all6_60336; ({ const Value t130091[] = {Value(function(w9410, "", 1, {}, 2))}; invoke(t130090, NM(16), SITE(88704), t130091, uint32_t(1)); }); })); const Value t130089r = invoke(t130088, NM(302), SITE(88705), t130089->a, uint32_t(t130089->n)); keep(t130089); t130089r; }); })) - 1.6); Value z_60369 = (truthy(get(g_60323, NM(2061), SITE(88710))) ? ({ const Value t130092[] = {Value((num(({ const Value t130093 = global(NM(14), SITE(88706)); ({ Arr* t130094 = array(1); spread(t130094, ({ const Value t130095 = all6_60336; ({ const Value t130096[] = {Value(function(w9411, "", 1, {}, 2))}; invoke(t130095, NM(16), SITE(88707), t130096, uint32_t(1)); }); })); const Value t130094r = invoke(t130093, NM(302), SITE(88708), t130094->a, uint32_t(t130094->n)); keep(t130094); t130094r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_224, undefined, t130092, uint32_t(3)); }) : get(m3_60367, NM(133), SITE(88709))); Value zz_60370 = ((({ double t130097 = std::fabs((num(z_60369) - G.OURS2_1394)); (t130097 < G.CLEAR3_1397); }) && less(({ const Value t130098[] = {Value(last4_60368), Value(true)}; call(soon2_60332, undefined, t130098, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_60369); Value dz_60371 = ({ const Value t130099[] = {Value((num(zz_60370) - num(get(m3_60367, NM(133), SITE(88711))))), Value(((-3.0) * num(dt_60324))), Value((3.0 * num(dt_60324)))}; call(G.clamp4_224, undefined, t130099, uint32_t(3)); }); Value dx_60372 = ({ const Value t130100[] = {Value((last4_60368 - num(get(m3_60367, NM(108), SITE(88712))))), Value(((-1.4) * num(dt_60324))), Value((1.4 * num(dt_60324)))}; call(G.clamp4_224, undefined, t130100, uint32_t(3)); });
(void)({ const Value t130101 = m3_60367; const Value t130103 = get(t130101, NM(133), SITE(88713)); const Value t130104 = add(t130103, dz_60371); set(t130101, NM(133), t130104, SITE(88714)); t130104; });
(void)({ const Value t130105 = m3_60367; const Value t130107 = get(t130105, NM(108), SITE(88715)); const Value t130108 = add(t130107, dx_60372); set(t130105, NM(108), t130108, SITE(88716)); t130108; });
(void)({ const Value t130109 = m3_60367; const Value t130111 = get(t130109, NM(250), SITE(88717)); const Value t130112 = add(t130111, Value((std::fabs(num(dz_60371)) + std::fabs(num(dx_60372))))); set(t130109, NM(250), t130112, SITE(88718)); t130112; });
(void)({ const bool t130113 = ((std::fabs(num(dz_60371)) + std::fabs(num(dx_60372))) > (0.2 * num(dt_60324))); set(m3_60367, NM(126), Value(t130113), SITE(88719)); t130113; });
if ((std::fabs(({ Value t130114 = get(m3_60367, NM(133), SITE(88720)); (num(t130114) - G.OURS2_1394); })) < 1.8)) {
(void)(ours3_60334 = true);
}
}
}
(void)({ const double t130115 = left_60333; set(g_60323, NM(12), Value(t130115), SITE(88721)); t130115; });
(void)({ const bool t130116 = ours3_60334; set(g_60323, NM(130), Value(t130116), SITE(88722)); t130116; });
(void)({ const bool t130117 = other2_60335; set(g_60323, NM(1618), Value(t130117), SITE(88723)); t130117; });
if (!truthy(left_60333)) {
(void)({ const bool t130118 = true; set(g_60323, NM(488), Value(t130118), SITE(88724)); t130118; });
}
return undefined;
}
// function 46818
Value w9555(const Call& c) { (void)c;   const Value open11_60874 = c.fn->held_()[0]; const Value t_60872 = c.fn->held_()[1]; const Value e_60867 = c.fn->held_()[2]; const double ux_60870 = num(c.fn->held_()[3]); const double uy_60871 = num(c.fn->held_()[4]);  Value k_60890 = c[0]; 
return f1660(glue({f9554(5.0, (num(k_60890) * 2.6), 1.7, t_60872, e_60867, ux_60870, uy_60871), TX(220), ({ double t131166 = (5.0 + (9.0 * num(open11_60874))); f9554(t131166, (num(k_60890) * 4.4), 1.5, t_60872, e_60867, ux_60870, uy_60871); })}));
}
// clutch 48177
Value w9588(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1706;
}
// function 48374
Value w9668(const Call& c) { (void)c;   const Value k_60997 = c.fn->held_()[0];  Value v_61013 = c[0]; Value i_61014 = c[1]; 
return Value((num(v_61013) / num(element(get(k_60997, NM(306), SITE(89482)), i_61014))));
}
// now2 49444
Value w9797(const Call& c) { (void)c;      
return ({ const Value t132824 = global(NM(1058), SITE(89731)); invoke(t132824, NM(966), SITE(89732), nullptr, uint32_t(0)); });
}
// begin 50713
Value w9849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_62195 = c[0]; 
Value k_62196 = ({ const Value t133490 = ({ const Value t133482 = self; ({ const Value t133483[] = {({ const Value t133488 = ({ const Value t133486 = ({ const Value t133484 = global(NM(50), SITE(90445)); ({ const Value t133485[] = {G.START3_1641}; invoke(t133484, NM(51), SITE(90446), t133485, uint32_t(1)); }); }); ({ const Value t133487[] = {Value(function(w9850, "", 1, {self}, 2))}; invoke(t133486, NM(16), SITE(90447), t133487, uint32_t(1)); }); }); ({ const Value t133489[] = {Value(function(w9851, "", 1, {}, 2))}; invoke(t133488, NM(52), SITE(90448), t133489, uint32_t(1)); }); })}; invoke(t133482, NM(946), SITE(90449), t133483, uint32_t(1)); }); }); truthy(t133490) ? t133490 : TX(7017); }); Value c2_62197 = element(G.COURSE_1640, k_62196);
(void)({ const Value t133495 = ({ Value t133494 = get(c2_62197, NM(120), SITE(90450)); add(t133494, Value((({ double t133493 = ({ Value t133491 = get(c2_62197, NM(121), SITE(90451)); (num(t133491) - num(get(c2_62197, NM(120), SITE(90452)))); }); (t133493 * num(({ const Value t133492 = self; invoke(t133492, NM(1295), SITE(90453), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(514), t133495, SITE(90454)); t133495; });
(void)({ const Value t133496 = self; ({ const Value t133497[] = {k_62196, seconds_62195}; invoke(t133496, NM(380), SITE(90455), t133497, uint32_t(2)); }); });
return undefined;
}
// course 50719
Value w9852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_62201 = c[0]; Value rate_62202 = c[1]; 
double w_62203 = ({ double t133502 = (num(dt_62201) / 3600.0); (t133502 * num(({ const Value t133501[] = {rate_62202, Value(6.0), Value(16.0)}; call(G.clamp4_224, undefined, t133501, uint32_t(3)); }))); });
(void)({ const Value t133503 = self; const Value t133505 = get(t133503, NM(2953), SITE(90457)); const Value t133506 = add(t133505, Value(w_62203)); set(t133503, NM(2953), t133506, SITE(90458)); t133506; });
if (({ Value t133507 = get(self, NM(2953), SITE(90459)); less(t133507, get(self, NM(514), SITE(90460)), 0); })) {
{
if ((((equal(get(self, NM(966), SITE(90461)), TX(7019)) || equal(get(self, NM(966), SITE(90462)), TX(7020))) && !truthy(({ const Value t133508 = self; ({ const Value t133509[] = {get(self, NM(966), SITE(90463))}; invoke(t133508, NM(2807), SITE(90464), t133509, uint32_t(1)); }); }))) && less(get(self, NM(878), SITE(90465)), Value(1.0), 3))) {
(void)({ const double t133511 = ({ Value t133510 = get(self, NM(514), SITE(90466)); Jmin(num(t133510), num(add(get(self, NM(2953), SITE(90467)), Value(0.4)))); }); set(self, NM(514), Value(t133511), SITE(90468)); t133511; });
}
return undefined;
}
}
Value k_62204 = ({ const Value t133512 = self; invoke(t133512, NM(2524), SITE(90469), nullptr, uint32_t(0)); }); Value c2_62205 = ({ const Value t133513 = element(G.COURSE_1640, k_62204); truthy(t133513) ? t133513 : get(G.COURSE_1640, NM(2963), SITE(90470)); }); double come_62206 = ({ double t133516 = ({ Value t133515 = get(c2_62205, NM(2887), SITE(90471)); (num(t133515) * (0.8 + (0.5 * num(({ const Value t133514 = self; invoke(t133514, NM(1295), SITE(90472), nullptr, uint32_t(0)); }))))); }); (t133516 * ((equal(get(self, NM(966), SITE(90473)), TX(7019)) || equal(get(self, NM(966), SITE(90474)), TX(7020))) ? 0.8 : 1.0)); });
(void)({ const Value t133522 = ({ Value t133521 = ({ Value t133517 = add(get(self, NM(2953), SITE(90475)), Value(come_62206)); add(t133517, get(c2_62205, NM(120), SITE(90476))); }); add(t133521, Value(({ double t133520 = ({ Value t133518 = get(c2_62205, NM(121), SITE(90477)); (num(t133518) - num(get(c2_62205, NM(120), SITE(90478)))); }); (t133520 * num(({ const Value t133519 = self; invoke(t133519, NM(1295), SITE(90479), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(514), t133522, SITE(90480)); t133522; });
(void)({ const Value t133523 = self; ({ const Value t133524[] = {k_62204, Value(((come_62206 * 3600.0) / num(({ const Value t133525[] = {rate_62202, Value(6.0), Value(16.0)}; call(G.clamp4_224, undefined, t133525, uint32_t(3)); }))))}; invoke(t133523, NM(380), SITE(90481), t133524, uint32_t(2)); }); });
return undefined;
}
// twisters 50984
Value w9862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_62286 = c[0]; Value o_62287 = c[1]; 
Value q2_62288 = get(self, NM(2955), SITE(90905));
bool on13_62289 = less(get(o_62287, NM(1368), SITE(90906)), Value(0.4), 1); Value r_62290 = get(self, NM(1295), SITE(90907));
if (!truthy(q2_62288)) {
{
if (truthy(({ const Value t133991 = ({ const bool t133986 = !on13_62289; t133986 ? Value(t133986) : get(o_62287, NM(471), SITE(90908)); }); truthy(t133991) ? t133991 : Value((({ const Value t133987 = self; const Value t133989 = get(t133987, NM(2956), SITE(90909)); const double t133990 = (num(t133989) - num(dt_62286)); set(t133987, NM(2956), Value(t133990), SITE(90910)); t133990; }) > 0.0)); }))) {
return undefined;
}
bool near13_62294 = less(call(r_62290, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_62295 = (near13_62294 ? ({ double t133992 = (210.0 + (160.0 * num(call(r_62290, undefined, nullptr, uint32_t(0))))); (t133992 + (3.0 * num(get(self, NM(182), SITE(90911))))); }) : ({ double t133993 = (480.0 + (700.0 * num(call(r_62290, undefined, nullptr, uint32_t(0))))); (t133993 + (5.0 * num(get(self, NM(182), SITE(90912))))); }));
(void)(q2_62288 = ({ const Value t133996 = made(SHAPE(1597), {Value(0.0), Value(z_62295), ({ Value t133995 = ({ Value t133994 = get(self, NM(77), SITE(90913)); add(t133994, Value(((0.14 + (0.16 * num(call(r_62290, undefined, nullptr, uint32_t(0))))) * z_62295))); }); add(t133995, Value((num(get(self, NM(182), SITE(90914))) * 1.5))); }), Value((near13_62294 ? (9.0 + (9.0 * num(call(r_62290, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_62290, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_62290, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_62290, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_62290, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_62290, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2955), t133996, SITE(90915)); t133996; }));
}
}
(void)({ const Value t133997 = q2_62288; const Value t133999 = get(t133997, NM(147), SITE(90916)); const Value t134000 = add(t133999, dt_62286); set(t133997, NM(147), t134000, SITE(90917)); t134000; });
double back5_62291 = ({ Value t134001 = get(self, NM(77), SITE(90918)); (num(t134001) - num(get(q2_62288, NM(108), SITE(90919)))); });
if ((((!on13_62289 || (back5_62291 > (num(get(q2_62288, NM(133), SITE(90920))) * 0.75))) || (back5_62291 < ((-num(get(q2_62288, NM(133), SITE(90921)))) * 1.6))) && (({ Value t134002 = get(q2_62288, NM(896), SITE(90922)); (num(t134002) - num(get(q2_62288, NM(147), SITE(90923)))); }) > 9.0))) {
(void)({ Value t134004 = q2_62288; ({ const Value t134003 = add(get(q2_62288, NM(147), SITE(90924)), Value(9.0)); set(t134004, NM(896), t134003, SITE(90925)); t134003; }); });
}
Value n3_62292 = ({ const Value t134005[] = {get(self, NM(131), SITE(90926)), Value(121.0), ({ double t134006 = (num(get(q2_62288, NM(147), SITE(90927))) / 14.0); add(Value(t134006), get(q2_62288, NM(131), SITE(90928))); })}; call(G.noise_229, undefined, t134005, uint32_t(3)); }); Value n22_62293 = ({ const Value t134007[] = {get(self, NM(131), SITE(90929)), Value(122.0), ({ double t134008 = (num(get(q2_62288, NM(147), SITE(90930))) / 9.0); add(Value(t134008), get(q2_62288, NM(131), SITE(90931))); })}; call(G.noise_229, undefined, t134007, uint32_t(3)); });
(void)({ const Value t134009 = q2_62288; const Value t134011 = get(t134009, NM(108), SITE(90932)); const Value t134012 = add(t134011, Value((num(({ double t134020 = ({ double t134014 = ({ double t134013 = (num(get(self, NM(182), SITE(90933))) * 0.85); (t134013 + (4.0 * num(get(q2_62288, NM(139), SITE(90934))))); }); (t134014 + (9.0 * num(n3_62292))); }); add(Value(t134020), ({ const Value t134015[] = {Value((({ double t134019 = ({ Value t134018 = ({ Value t134017 = get(self, NM(77), SITE(90935)); add(t134017, Value(({ Value t134016 = get(q2_62288, NM(133), SITE(90936)); (num(t134016) * (0.1 + (0.2 * num(n22_62293)))); }))); }); (num(t134018) - num(get(q2_62288, NM(108), SITE(90937)))); }); (t134019 / num(get(q2_62288, NM(133), SITE(90938)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(182), SITE(90939)))))), Value((7.0 + (0.3 * num(get(self, NM(182), SITE(90940))))))}; call(G.clamp4_224, undefined, t134015, uint32_t(3)); })); })) * num(dt_62286)))); set(t134009, NM(108), t134012, SITE(90941)); t134012; });
(void)({ Value t134024 = q2_62288; ({ const Value t134023 = ({ const Value t134021[] = {({ Value t134022 = get(q2_62288, NM(133), SITE(90942)); add(t134022, Value(((7.0 * num(n22_62293)) * num(dt_62286)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_224, undefined, t134021, uint32_t(3)); }); set(t134024, NM(133), t134023, SITE(90943)); t134023; }); });
(void)({ Value t134029 = q2_62288; ({ const double t134028 = ({ Value t134027 = ({ const Value t134025[] = {get(q2_62288, NM(147), SITE(90944)), Value(1.0), Value(11.0)}; call(G.ease_227, undefined, t134025, uint32_t(3)); }); (num(t134027) * (1.0 - num(({ const Value t134026[] = {get(q2_62288, NM(147), SITE(90945)), Value((num(get(q2_62288, NM(896), SITE(90946))) - 9.0)), get(q2_62288, NM(896), SITE(90947))}; call(G.ease_227, undefined, t134026, uint32_t(3)); })))); }); set(t134029, NM(878), Value(t134028), SITE(90948)); t134028; }); });
(void)({ Value t134032 = q2_62288; ({ const Value t134031 = ({ const Value t134030[] = {get(q2_62288, NM(147), SITE(90949)), Value((num(get(q2_62288, NM(896), SITE(90950))) - 26.0)), Value((num(get(q2_62288, NM(896), SITE(90951))) - 4.0))}; call(G.ease_227, undefined, t134030, uint32_t(3)); }); set(t134032, NM(359), t134031, SITE(90952)); t134031; }); });
(void)({ Value t134041 = q2_62288; ({ const Value t134040 = ({ Value t134039 = ({ const Value t134033 = get(q2_62288, NM(1849), SITE(90953)); truthy(t134033) ? t134033 : Value(0.0); }); add(t134039, Value(({ double t134038 = ({ double t134037 = ({ double t134035 = (num(n3_62292) * 0.9); (t134035 + ({ double t134034 = (0.5 * num(get(q2_62288, NM(139), SITE(90954)))); (t134034 * num(get(q2_62288, NM(669), SITE(90955)))); })); }); (t134037 - num(({ const Value t134036 = get(q2_62288, NM(1849), SITE(90956)); truthy(t134036) ? t134036 : Value(0.0); }))); }); (t134038 * (1.0 - std::exp(((-num(dt_62286)) / 3.0)))); }))); }); set(t134041, NM(1849), t134040, SITE(90957)); t134040; }); });
if (({ Value t134042 = get(q2_62288, NM(147), SITE(90958)); less(t134042, get(q2_62288, NM(896), SITE(90959)), 1); })) {
{
(void)({ const Value t134043 = null; set(self, NM(2955), t134043, SITE(90960)); t134043; });
(void)({ const double t134044 = (9.0 + (26.0 * num(call(r_62290, undefined, nullptr, uint32_t(0))))); set(self, NM(2956), Value(t134044), SITE(90961)); t134044; });
}
}
return undefined;
}
// tell 51141
Value w9875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_62387 = c[0]; Value t134282 = c[1]; if (t134282.undef()) t134282 = Value(object()); const Value t134283 = t134282; needObject(t134283); Value t134284 = get(t134283, NM(264), SITE(91143)); if (t134284.undef()) t134284 = Value(0.0); Value roof5_62388 = t134284; Value t134285 = get(t134283, NM(2836), SITE(91144)); if (t134285.undef()) t134285 = Value(false); Value easy2_62389 = t134285; Value volume_62390 = get(t134283, NM(2385), SITE(91145)); Value t134286 = get(t134283, NM(2230), SITE(91146)); if (t134286.undef()) t134286 = null; Value as_62391 = t134286; 
Value o_62392 = ({ const Value t134287 = as_62391; truthy(t134287) ? t134287 : get(self, NM(1297), SITE(91147)); });
if (!truthy(o_62392)) {
return undefined;
}
Value g_62393 = (truthy(as_62391) ? Value(0.0) : ({ const Value t134288 = self; invoke(t134288, NM(2976), SITE(91148), nullptr, uint32_t(0)); })); Value L3_62394 = listed({listed({Value(90.0), Value(({ Value t134290 = ({ const Value t134289 = get(o_62392, NM(2970), SITE(91149)); truthy(t134289) ? t134289 : Value(0.0); }); (num(t134290) * (1.0 - (0.45 * num(g_62393)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t134292 = ({ const Value t134291 = get(o_62392, NM(2943), SITE(91150)); truthy(t134291) ? t134291 : Value(0.0); }); (num(t134292) * (1.0 - (0.8 * num(g_62393)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t134293 = (truthy(as_62391) ? get(as_62391, NM(1918), SITE(91151)) : get(self, NM(2973), SITE(91152))); truthy(t134293) ? t134293 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t134296 = ({ const Value t134294 = get(o_62392, NM(128), SITE(91153)); truthy(t134294) ? t134294 : Value(0.0); }); (num(t134296) * (1.0 - num(({ const Value t134295 = get(o_62392, NM(918), SITE(91154)); truthy(t134295) ? t134295 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t134297 = get(o_62392, NM(1281), SITE(91155)); truthy(t134297) ? t134297 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t134298 = get(o_62392, NM(204), SITE(91156)); truthy(t134298) ? t134298 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t134299 = get(o_62392, NM(109), SITE(91157)); truthy(t134299) ? t134299 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t134300[] = {Value(({ Value t134304 = ({ const Value t134301 = get(o_62392, NM(1282), SITE(91158)); truthy(t134301) ? t134301 : Value(0.0); }); (num(t134304) * num(({ const Value t134302[] = {Value((num(({ const Value t134303 = get(o_62392, NM(334), SITE(91159)); truthy(t134303) ? t134303 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_224, undefined, t134302, uint32_t(3)); }))); }))}; call(G.clamp4_224, undefined, t134300, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_62392, NM(471), SITE(91160))) ? Value(1.0) : roof5_62388), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_62389) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_62391) ? Value(0.0) : ({ const Value t134305 = self; invoke(t134305, NM(2975), SITE(91161), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t134308 = ({ const Value t134306 = get(o_62392, NM(128), SITE(91162)); truthy(t134306) ? t134306 : Value(0.0); }); (num(t134308) * num(({ const Value t134307 = get(o_62392, NM(918), SITE(91163)); truthy(t134307) ? t134307 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(291), SITE(91165))) ? Value(0.0) : ({ const Value t134309 = get(o_62392, NM(334), SITE(91164)); truthy(t134309) ? t134309 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_62391) ? Value(0.0) : ({ const Value t134310 = get(self, NM(2372), SITE(91166)); truthy(t134310) ? t134310 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_62391) ? Value(0.0) : ({ const Value t134311 = get(self, NM(2974), SITE(91167)); truthy(t134311) ? t134311 : Value(0.0); })), Value(0.04)})});
if (truthy(as_62391)) {
(void)({ const Value t134312 = L3_62394; ({ const Value t134313[] = {listed({Value(102.0), ({ const Value t134314 = get(as_62391, NM(570), SITE(91168)); truthy(t134314) ? t134314 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t134315 = get(as_62391, NM(510), SITE(91169)); !t134315.none() ? t134315 : Value(20.0); }), Value(0.5)})}; invoke(t134312, NM(2), SITE(91170), t134313, uint32_t(2)); }); });
}
if (!equal(volume_62390, ({ 0.0; undefined; }))) {
(void)({ const Value t134316 = L3_62394; ({ const Value t134317[] = {listed({Value(98.0), volume_62390, Value(0.01)})}; invoke(t134316, NM(2), SITE(91171), t134317, uint32_t(1)); }); });
}
for (Walk t134318(L3_62394); t134318.next();) { const Value t134319 = listOf(t134318.now()); Value k_62395 = element(t134319, 0.0); Value v_62396 = element(t134319, 1.0); Value e_62397 = element(t134319, 2.0);
if (((({ Value t134320 = element(G.TOLD2_1652, k_62395); equal(t134320, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1652, k_62395)) - num(v_62396)))), e_62397, 3)) || (equal(v_62396, Value(0.0)) && !equal(element(G.TOLD2_1652, k_62395), Value(0.0))))) {
{
(void)({ const Value t134321 = v_62396; put(G.TOLD2_1652, k_62395, t134321); t134321; });
(void)({ const Value t134322[] = {k_62395, Value(num(({ const Value t134323 = v_62396; ({ const Value t134324[] = {Value(3.0)}; invoke(t134323, NM(189), SITE(91172), t134324, uint32_t(1)); }); })))}; call(send2_62387, undefined, t134322, uint32_t(2)); });
}
}
}
return undefined;
}
// function 52018
Value w9949(const Call& c) { (void)c;   const Value K_62715 = c.fn->held_()[0];  Value i_62723 = c[0]; 
return Value((equal(get(i_62723, NM(56), SITE(92118)), TX(40)) && (std::fabs(({ Value t135537 = get(i_62723, NM(77), SITE(92119)); (num(t135537) - num(get(K_62715, NM(872), SITE(92120)))); })) < 95.0)));
}
// all6 52599
Value f10003(Value l2_63153, Value plain11_63154, Value c2_63110) { Globals& G = *now_; 
(void)({ const Value t136406 = c2_63110; invoke(t136406, NM(174), SITE(92873), nullptr, uint32_t(0)); });
for (Walk t136407(l2_63153); t136407.next();) { const Value t136408 = listOf(t136407.now()); Value x_63155 = element(t136408, 0.0); Value y_63156 = element(t136408, 1.0); Value rx_63157 = element(t136408, 2.0); Value ry_63158 = element(t136408, 3.0); Value p_63159 = element(t136408, 4.0);
{
double u_63160 = (num(rx_63157) * 0.45); double d_63161 = (num(ry_63158) * 0.3);
(void)({ const Value t136409 = c2_63110; ({ const Value t136410[] = {add(x_63155, rx_63157), y_63156}; invoke(t136409, NM(181), SITE(92874), t136410, uint32_t(2)); }); });
(void)({ const Value t136411 = c2_63110; ({ const Value t136412[] = {x_63155, y_63156, rx_63157, ry_63158, Value((-num(p_63159))), Value(0.0), Value(G.TAU28_1668)}; invoke(t136411, NM(175), SITE(92875), t136412, uint32_t(7)); }); });
if (truthy(plain11_63154)) {
continue;
}
(void)({ const Value t136413 = c2_63110; ({ const Value t136414[] = {Value((num(x_63155) - (u_63160 * 0.2))), add(y_63156, Value(d_63161))}; invoke(t136413, NM(181), SITE(92876), t136414, uint32_t(2)); }); });
(void)({ const Value t136415 = c2_63110; ({ const Value t136416[] = {Value((num(x_63155) - (num(rx_63157) * 0.75))), add(y_63156, Value(d_63161)), Value(u_63160), Value((num(ry_63158) * 0.62)), Value((-num(p_63159))), Value(0.0), Value(G.TAU28_1668)}; invoke(t136415, NM(175), SITE(92877), t136416, uint32_t(7)); }); });
(void)({ const Value t136417 = c2_63110; ({ const Value t136418[] = {add(add(x_63155, Value((num(rx_63157) * 0.7))), Value(u_63160)), Value((num(y_63156) - d_63161))}; invoke(t136417, NM(181), SITE(92878), t136418, uint32_t(2)); }); });
(void)({ const Value t136419 = c2_63110; ({ const Value t136420[] = {add(x_63155, Value((num(rx_63157) * 0.7))), Value((num(y_63156) - d_63161)), Value(u_63160), Value((num(ry_63158) * 0.55)), Value((-num(p_63159))), Value(0.0), Value(G.TAU28_1668)}; invoke(t136419, NM(175), SITE(92879), t136420, uint32_t(7)); }); });
}
}
return undefined;
}
// clip 53305
Value w10056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63830 = c[0]; Value b_63831 = c[1]; Value w_63832 = c[2]; Value h4_63833 = c[3]; Value f3_63834 = c[4]; Value t137467 = c[5]; if (t137467.undef()) t137467 = Value(0.0); Value r_63835 = t137467; 
Value x_63836 = get(self, NM(7), SITE(93747));
(void)({ const Value t137468 = x_63836; invoke(t137468, NM(31), SITE(93748), nullptr, uint32_t(0)); });
(void)({ const Value t137469 = x_63836; invoke(t137469, NM(174), SITE(93749), nullptr, uint32_t(0)); });
if (truthy(r_63835)) { (void)({ const Value t137470 = x_63836; ({ const Value t137471[] = {a2_63830, b_63831, w_63832, h4_63833, r_63835}; invoke(t137470, NM(1532), SITE(93750), t137471, uint32_t(5)); }); });
 } else { (void)({ const Value t137472 = x_63836; ({ const Value t137473[] = {a2_63830, b_63831, w_63832, h4_63833}; invoke(t137472, NM(229), SITE(93751), t137473, uint32_t(4)); }); });
 }
(void)({ const Value t137474 = x_63836; invoke(t137474, NM(305), SITE(93752), nullptr, uint32_t(0)); });
(void)({ const Value t137475[] = {self}; call(f3_63834, undefined, t137475, uint32_t(1)); });
(void)({ const Value t137476 = x_63836; invoke(t137476, NM(38), SITE(93753), nullptr, uint32_t(0)); });
return undefined;
}
// function 54962
Value w10219(const Call& c) { (void)c;   const Value f3_64404 = c.fn->held_()[0]; const Value dz_64405 = c.fn->held_()[1]; const Value PX_64401 = c.fn->held_()[2]; const Value PY_64402 = c.fn->held_()[3]; const Value H6_64412 = c.fn->held_()[4]; const Value box10_64399 = c.fn->held_()[5]; const Value right_64400 = c.fn->held_()[6]; const Value c2_64409 = c.fn->held_()[7]; const Value css12_64406 = c.fn->held_()[8]; const Value mixc17_64407 = c.fn->held_()[9]; const Value K_64398 = c.fn->held_()[10]; const Value L3_64408 = c.fn->held_()[11]; const Value WHITE34_64410 = c.fn->held_()[12]; const Value BLACK22_64411 = c.fn->held_()[13];  const Value t138996 = listOf(c[0]); Value k_64416 = element(t138996, 0.0); Value l_64417 = element(t138996, 1.0); 
return listed({Value(((num(k_64416) * 1.2) - 0.3)), Value(function(w10220, "", 0, {l_64417, f3_64404, dz_64405, PX_64401, PY_64402, H6_64412, box10_64399, right_64400, c2_64409, css12_64406, mixc17_64407, K_64398, L3_64408, WHITE34_64410, BLACK22_64411}, 2))});
}
// constructor 56167
Value w10265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t139341 = Value(array()); set(self, NM(208), t139341, SITE(94809)); t139341; });
(void)({ const Value t139342 = null; set(self, NM(186), t139342, SITE(94810)); t139342; });
(void)({ const double t139343 = 0.0; set(self, NM(140), Value(t139343), SITE(94811)); t139343; });
(void)({ const Value t139346 = ({ const Value t139344[] = {Value((({ double t139345 = G.TX_1846; (t139345 * G.TY_1847); }) * 4.0))}; construct(global(NM(528), SITE(94812)), t139344, uint32_t(1)); }); set(self, NM(1344), t139346, SITE(94813)); t139346; });
return self;
}
// gorge 56577
Value w10287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_64708 = c[0]; Value X_64709 = c[1]; Value z_64710 = c[2]; Value side7_64711 = c[3]; 
double id_64712 = double(i32(num(get(b_64708, NM(77), SITE(95020)))) | i32(0.0)); double half5_64713 = ({ double t139568 = (num(get(b_64708, NM(58), SITE(95021))) / 2.0); (t139568 + ((num(z_64710) - 60.0) * 0.06)); });
if (({ double t139570 = std::fabs((num(X_64709) - (num(({ Value t139569 = get(b_64708, NM(77), SITE(95022)); add(t139569, get(b_64708, NM(75), SITE(95023))); })) / 2.0))); (t139570 > (((half5_64713 * 2.3) + (0.5 * num(z_64710))) + 70.0)); })) {
return Value(0.0);
}
double sg_64714 = (less(side7_64711, Value(0.0), 1) ? 20.0 : 0.0); Value zz_64715 = (less(side7_64711, Value(0.0), 1) ? Value((num(z_64710) - 13.0)) : z_64710);
Value T5_64716 = ({ const Value t139572 = self; Value t139571 = get(t139572, NM(3022), SITE(95024)); if (!truthy(t139571)) { t139571 = construct(global(NM(412), SITE(95026)), nullptr, uint32_t(0)); set(t139572, NM(3022), t139571, SITE(95025)); } t139571; }); Value t_64717 = ({ const Value t139573 = T5_64716; ({ const Value t139574[] = {Value(({ double t139575 = ((id_64712 * 2.0) + (less(side7_64711, Value(0.0), 1) ? 1.0 : 0.0)); (t139575 + (truthy(side7_64711) ? 0.0 : 0.5)); }))}; invoke(t139573, NM(191), SITE(95027), t139574, uint32_t(1)); }); });
if (!truthy(t_64717)) {
{
if (less(get(T5_64716, NM(192), SITE(95028)), Value(40.0), 1)) {
(void)({ const Value t139576 = T5_64716; invoke(t139576, NM(193), SITE(95029), nullptr, uint32_t(0)); });
}
(void)({ const Value t139577 = T5_64716; ({ const Value t139578[] = {Value(({ double t139579 = ((id_64712 * 2.0) + (less(side7_64711, Value(0.0), 1) ? 1.0 : 0.0)); (t139579 + (truthy(side7_64711) ? 0.0 : 0.5)); })), (t_64717 = Value(array()))}; invoke(t139577, NM(194), SITE(95030), t139578, uint32_t(2)); }); });
}
}
Value u_64718 = (less(z_64710, Value(400.0), 0) ? z_64710 : Value((400.0 + ((num(z_64710) - 400.0) / 6.0)))); double i_64719 = std::floor(num(u_64718)); Value g0_64720 = ({ const Value t139581 = t_64717; const Value t139582 = Value(i_64719); Value t139580 = element(t139581, t139582); if (!truthy(t139580)) { t139580 = ({ const Value t139583 = self; ({ const Value t139584[] = {b_64708, Value(((i_64719 < 400.0) ? i_64719 : (400.0 + ((i_64719 - 400.0) * 6.0)))), side7_64711}; invoke(t139583, NM(3023), SITE(95031), t139584, uint32_t(3)); }); }); put(t139581, t139582, t139580); } t139580; }); Value g1_64721 = ({ const Value t139586 = t_64717; const Value t139587 = Value((i_64719 + 1.0)); Value t139585 = element(t139586, t139587); if (!truthy(t139585)) { t139585 = ({ const Value t139588 = self; ({ const Value t139589[] = {b_64708, Value((((i_64719 + 1.0) < 400.0) ? (i_64719 + 1.0) : (400.0 + ((i_64719 - 399.0) * 6.0)))), side7_64711}; invoke(t139588, NM(3023), SITE(95032), t139589, uint32_t(3)); }); }); put(t139586, t139587, t139585); } t139585; }); double w_64722 = (num(u_64718) - i_64719); double dx_64723 = ({ double t139592 = (num(X_64709) - (num(({ Value t139590 = get(b_64708, NM(77), SITE(95033)); add(t139590, get(b_64708, NM(75), SITE(95034))); })) / 2.0)); (t139592 - num(({ const Value t139591[] = {element(g0_64720, 0.0), element(g1_64721, 0.0), Value(w_64722)}; call(G.mix3_225, undefined, t139591, uint32_t(3)); }))); }); double e_64724 = ((dx_64723 < 0.0) ? 1.0 : 4.0);
Value wide4_64725 = ({ const Value t139593[] = {element(g0_64720, e_64724), element(g1_64721, e_64724), Value(w_64722)}; call(G.mix3_225, undefined, t139593, uint32_t(3)); }); Value floor9_64726 = ({ const Value t139594[] = {element(g0_64720, (e_64724 + 1.0)), element(g1_64721, (e_64724 + 1.0)), Value(w_64722)}; call(G.mix3_225, undefined, t139594, uint32_t(3)); }); Value pow_64727 = ({ const Value t139595[] = {element(g0_64720, (e_64724 + 2.0)), element(g1_64721, (e_64724 + 2.0)), Value(w_64722)}; call(G.mix3_225, undefined, t139595, uint32_t(3)); }); double n3_64728 = ((1730.0 + ((dx_64723 < 0.0) ? 0.0 : 10.0)) + sg_64714); double lz_64729 = std::log(Jmax(20.0, num(zz_64715))); Value near13_64730 = ({ const Value t139596[] = {zz_64715, Value(32.0), Value(52.0)}; call(G.ease_227, undefined, t139596, uint32_t(3)); }); double t__64731 = (1.0 - ((std::fabs(dx_64723) + ({ Value t139601 = ({ const Value t139597[] = {zz_64715, Value(35.0), Value(42.0)}; call(G.ease_227, undefined, t139597, uint32_t(3)); }); (num(t139601) * ({ double t139600 = (2.8 * num(({ const Value t139598[] = {Value(id_64712), Value((n3_64728 + 18.0)), Value((num(zz_64715) / 13.0))}; call(G.noise_229, undefined, t139598, uint32_t(3)); }))); (t139600 + (1.7 * num(({ const Value t139599[] = {Value(id_64712), Value((n3_64728 + 19.0)), Value((num(zz_64715) / 5.5))}; call(G.noise_229, undefined, t139599, uint32_t(3)); })))); })); })) / num(wide4_64725))); double lip_64732 = ((less(get(b_64708, NM(469), SITE(95036)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(95037)), NM(78), SITE(95038)), NM(49), SITE(95039)), TX(34))) ? 0.0 : ({ double t139607 = ({ double t139606 = ({ Value t139604 = ({ const Value t139602[] = {zz_64715, Value(37.0), Value(43.0)}; call(G.ease_227, undefined, t139602, uint32_t(3)); }); (num(t139604) * (1.0 - num(({ const Value t139603[] = {zz_64715, Value(150.0), Value(230.0)}; call(G.ease_227, undefined, t139603, uint32_t(3)); })))); }); (t139606 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t139605[] = {Value(id_64712), Value((n3_64728 + 20.0)), Value((num(zz_64715) / 10.0))}; call(G.noise_229, undefined, t139605, uint32_t(3)); })))))); }); (t139607 / num(get(b_64708, NM(469), SITE(95035)))); }));
if ((t__64731 <= 0.0)) {
{
double q2_64748 = (1.0 + ((t__64731 * num(wide4_64725)) / 15.0));
return Value(((q2_64748 > 0.0) ? ((lip_64732 * q2_64748) * q2_64748) : 0.0));
}
}
double arm3_64733 = ({ double t139613 = (Jhypot(num(({ const Value t139608[] = {Value(id_64712), Value((n3_64728 + 2.0)), Value(({ double t139611 = ((lz_64729 * 2.9) + (1.5 * num(({ const Value t139609[] = {Value(id_64712), Value((n3_64728 + 11.0)), Value((lz_64729 * 1.35))}; call(G.noise_229, undefined, t139609, uint32_t(3)); })))); (t139611 + (0.22 * num(({ const Value t139610[] = {Value(id_64712), Value((n3_64728 + 3.0)), Value((num(X_64709) / 26.0))}; call(G.noise_229, undefined, t139610, uint32_t(3)); })))); }))}; call(G.noise_229, undefined, t139608, uint32_t(3)); })), 0.16) - 0.16); (t139613 - (0.3 * (1.0 - num(({ const Value t139612[] = {Value(t__64731), Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t139612, uint32_t(3)); }))))); }); double r_64734 = (arm3_64733 / (0.21 + (0.12 * t__64731))); double g_64735 = ({ double t139616 = (std::exp(((-r_64734) * r_64734)) * num(near13_64730)); (t139616 * (0.12 + (0.95 * num(({ const Value t139614[] = {({ const Value t139615[] = {Value(id_64712), Value((n3_64728 + 9.0)), Value((lz_64729 * 2.3))}; call(G.noise_229, undefined, t139615, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_227, undefined, t139614, uint32_t(3)); }))))); }); Value v_64736 = ({ const Value t139617[] = {Value(({ double t139618 = (t__64731 + (((((0.42 * g_64735) - (0.06 * num(near13_64730))) * t__64731) * (1.0 - t__64731)) * 2.0)); (t139618 / (1.0 - num(floor9_64726))); }))}; call(G.clamp4_224, undefined, t139617, uint32_t(1)); });
bool dry6_64737 = equal(get(get(get(self, NM(4), SITE(95040)), NM(78), SITE(95041)), NM(49), SITE(95042)), TX(34));
if (((dry6_64737 && less(get(b_64708, NM(469), SITE(95043)), Value(5.0), 1)) && less(near13_64730, Value(0.99), 1))) {
{
double y2_64749 = Jmax(0.0, ({ double t139620 = ((((t__64731 * num(wide4_64725)) * 0.9) + (7.0 * g_64735)) - 1.5); (t139620 + (1.2 * num(({ const Value t139619[] = {Value(id_64712), Value((n3_64728 + 6.0)), Value((num(X_64709) / 14.0)), Value((num(z_64710) / 17.0))}; call(G.noise2_230, undefined, t139619, uint32_t(4)); })))); })); Value D10_64750 = get(b_64708, NM(469), SITE(95044)); double k2_64751 = (0.66 + (0.06 * num(({ const Value t139621[] = {Value(id_64712), Value((n3_64728 + 14.0)), Value((lz_64729 * 5.0))}; call(G.noise_229, undefined, t139621, uint32_t(3)); }))));
double cut3_64752 = ({ double t139628 = ({ double t139623 = (0.46 * num(D10_64750)); Jmin(t139623, (3.0 + (1.6 * num(({ const Value t139622[] = {Value(id_64712), Value((n3_64728 + 20.0)), Value((lz_64729 * 7.0))}; call(G.noise_229, undefined, t139622, uint32_t(3)); }))))); }); (t139628 * num(({ const Value t139624[] = {({ Value t139627 = ({ const Value t139625[] = {Value(id_64712), Value((n3_64728 + 21.0)), Value((lz_64729 * 4.3))}; call(G.noise_229, undefined, t139625, uint32_t(3)); }); add(t139627, Value((0.35 * num(({ const Value t139626[] = {Value(id_64712), Value((n3_64728 + 22.0)), Value((lz_64729 * 15.0))}; call(G.noise_229, undefined, t139626, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_227, undefined, t139624, uint32_t(3)); }))); });
double h5_64753 = ((cut3_64752 * num(({ const Value t139629[] = {Value(y2_64749), Value(0.0), Value(1.3)}; call(G.ease_227, undefined, t139629, uint32_t(3)); }))) + (Jmax(0.0, (y2_64749 - 1.0)) * k2_64751));
if (less(D10_64750, Value(34.0), 1)) {
{
double A3_64755 = (num(D10_64750) * (0.45 + (0.06 * num(({ const Value t139630[] = {Value(id_64712), Value((n3_64728 + 16.0)), Value((lz_64729 * 2.0))}; call(G.noise_229, undefined, t139630, uint32_t(3)); }))))); double bench2_64756 = (9.0 + (5.0 * num(({ const Value t139631[] = {Value(id_64712), Value((n3_64728 + 17.0)), Value((lz_64729 * 4.0))}; call(G.noise_229, undefined, t139631, uint32_t(3)); }))));
if ((h5_64753 > A3_64755)) {
(void)(h5_64753 = ((A3_64755 + (Jmax(0.0, ((y2_64749 - (A3_64755 / k2_64751)) - bench2_64756)) * k2_64751)) + (0.06 * Jmin(bench2_64756, (y2_64749 - (A3_64755 / k2_64751))))));
}
}
}
(void)({ const double t139632 = 0.0; set(self, NM(3024), Value(t139632), SITE(95045)); t139632; });
double q2_64754 = (h5_64753 / num(D10_64750));
return Value(((q2_64754 < 0.86) ? q2_64754 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_64754 - 0.86)) / 0.14)))))));
}
}
double edge5_64738 = (({ double t139633 = (num(v_64736) * num(v_64736)); (t139633 / num(add(v_64736, Value(0.15)))); }) * 1.15);
Value f3_64739 = Value((1.0 - Jpow((1.0 - edge5_64738), num(pow_64727))));
if (less(get(b_64708, NM(469), SITE(95046)), Value((dry6_64737 ? 9.0 : 18.0)), 1)) {
{
double H6_64757 = (dry6_64737 ? 11.0 : 19.0); double T03_64758 = ((dx_64723 < 0.0) ? 7.0 : 14.0); Value s2_64760 = ({ double t139636 = (({ Value t139634 = f3_64739; (num(t139634) * num(get(b_64708, NM(469), SITE(95047)))); }) / H6_64757); add(Value(t139636), ({ const Value t139635[] = {element(g0_64720, T03_64758), element(g1_64721, T03_64758), Value(w_64722)}; call(G.mix3_225, undefined, t139635, uint32_t(3)); })); }); double i2_64761 = std::floor(num(s2_64760)); double u2_64762 = (num(s2_64760) - i2_64761); double k2_64763 = ({ double t139640 = (num(near13_64730) * num((dry6_64737 ? Value((1.0 - num(({ const Value t139637[] = {zz_64715, Value(120.0), Value(210.0)}; call(G.ease_227, undefined, t139637, uint32_t(3)); })))) : ({ const Value t139638[] = {get(b_64708, NM(469), SITE(95048)), Value(18.0), Value(40.0)}; call(G.ease_227, undefined, t139638, uint32_t(3)); })))); (t139640 * (1.0 - num(({ const Value t139639[] = {f3_64739, Value(0.8), Value(0.95)}; call(G.ease_227, undefined, t139639, uint32_t(3)); })))); });
if ((k2_64763 > 0.0)) {
(void)(f3_64739 = ({ Value t139649 = f3_64739; add(t139649, Value(({ double t139648 = (({ double t139647 = (k2_64763 * num(({ const Value t139641[] = {({ const Value t139642[] = {element(g0_64720, f10288(i2_64761, T03_64758)), element(g1_64721, f10288(i2_64761, T03_64758)), Value(w_64722)}; call(G.mix3_225, undefined, t139642, uint32_t(3)); }), ({ const Value t139643[] = {element(g0_64720, f10288((i2_64761 + 1.0), T03_64758)), element(g1_64721, f10288((i2_64761 + 1.0), T03_64758)), Value(w_64722)}; call(G.mix3_225, undefined, t139643, uint32_t(3)); }), ({ const Value t139644[] = {Value(u2_64762), Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t139644, uint32_t(3)); })}; call(G.mix3_225, undefined, t139641, uint32_t(3)); }))); (t139647 * (num((dry6_64737 ? ({ const Value t139645[] = {Value(u2_64762), Value(0.32), Value(0.68)}; call(G.ease_227, undefined, t139645, uint32_t(3)); }) : ({ const Value t139646[] = {Value(u2_64762), Value(0.13), Value(0.87)}; call(G.ease_227, undefined, t139646, uint32_t(3)); }))) - u2_64762)); }) * H6_64757); (t139648 / num(get(b_64708, NM(469), SITE(95049)))); }))); }));
}
}
}
double mid5_64740 = ({ double t139650 = (4.0 * num(f3_64739)); (t139650 * (1.0 - num(f3_64739))); });
(void)(f3_64739 = ({ const Value t139651[] = {Value(({ double t139663 = ({ Value t139659 = ({ Value t139655 = f3_64739; add(t139655, Value((mid5_64740 * ({ double t139654 = (0.1 * num(({ const Value t139652[] = {Value(id_64712), Value((n3_64728 + 6.0)), Value((dx_64723 / 12.0)), Value((num(z_64710) / 34.0))}; call(G.noise2_230, undefined, t139652, uint32_t(4)); }))); (t139654 + (0.05 * num(({ const Value t139653[] = {Value(id_64712), Value((n3_64728 + 7.0)), Value((dx_64723 / 9.0)), Value((num(z_64710) / 27.0))}; call(G.noise2_230, undefined, t139653, uint32_t(4)); })))); })))); }); (num(t139659) - ({ double t139658 = ((0.16 * g_64735) * num(({ const Value t139656[] = {v_64736, Value(0.5), Value(0.8)}; call(G.ease_227, undefined, t139656, uint32_t(3)); }))); (t139658 * (1.0 - num(({ const Value t139657[] = {v_64736, Value(0.82), Value(1.0)}; call(G.ease_227, undefined, t139657, uint32_t(3)); })))); })); }); (t139663 - ({ double t139662 = (0.025 * num(add(Value(1.0), ({ const Value t139660[] = {Value(id_64712), Value((n3_64728 + 8.0)), Value((num(X_64709) / 17.0)), Value((num(z_64710) / 23.0))}; call(G.noise2_230, undefined, t139660, uint32_t(4)); })))); (t139662 * num(({ const Value t139661[] = {v_64736, Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t139661, uint32_t(3)); }))); })); }))}; call(G.clamp4_224, undefined, t139651, uint32_t(1)); }));
(void)({ const double t139664 = 0.0; set(self, NM(3024), Value(t139664), SITE(95050)); t139664; });
if (truthy(({ const Value t139666 = ({ const bool t139665 = less(get(b_64708, NM(469), SITE(95051)), Value(18.0), 0); t139665 ? Value(t139665) : get(b_64708, NM(388), SITE(95052)); }); truthy(t139666) ? t139666 : Value(less(near13_64730, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_64739), lip_64732));
}
double some2_64741 = (num(({ const Value t139667[] = {add(({ Value t139670 = ({ const Value t139668[] = {Value(id_64712), Value((n3_64728 + 13.0)), Value(((lz_64729 * 3.1) + 5.0))}; call(G.noise_229, undefined, t139668, uint32_t(3)); }); add(t139670, Value((0.5 * num(({ const Value t139669[] = {Value(id_64712), Value((n3_64728 + 14.0)), Value((lz_64729 * 8.7))}; call(G.noise_229, undefined, t139669, uint32_t(3)); }))))); }), Value((0.8 * (g_64735 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_227, undefined, t139667, uint32_t(3)); })) * num(near13_64730)); double out10_64742 = Jmin(14.0, Jmax(0.0, ((num(floor9_64726) * num(wide4_64725)) - 9.0))); Value y_64743 = ({ Value t139675 = ({ double t139673 = ({ double t139671 = (num(wide4_64725) * (1.0 - num(floor9_64726))); (t139671 - (t__64731 * num(wide4_64725))); }); add(Value(t139673), ({ const Value t139672[] = {Value((-26.0)), Value(out10_64742), Value(some2_64741)}; call(G.mix3_225, undefined, t139672, uint32_t(3)); })); }); add(t139675, Value((1.6 * num(({ const Value t139674[] = {Value(id_64712), Value((n3_64728 + 15.0)), Value((num(X_64709) / 9.0)), Value((num(z_64710) / 11.0))}; call(G.noise2_230, undefined, t139674, uint32_t(4)); }))))); });
if (less(y_64743, Value(0.0), 2)) {
return Value(Jmax(num(f3_64739), lip_64732));
}
double h4_64744 = ({ double t139676 = (0.62 * num(y_64743)); (t139676 + ((0.0022 * num(y_64743)) * num(y_64743))); }); double hw_64745 = ({ double t139677 = (1.0 - num(f3_64739)); (t139677 * num(get(b_64708, NM(469), SITE(95053)))); });
if (((h4_64744 <= (hw_64745 - 1.5)) || (h4_64744 > ((0.55 * num(get(b_64708, NM(469), SITE(95054)))) + 6.0)))) {
return Value(Jmax(num(f3_64739), lip_64732));
}
Value k_64746 = ({ const Value t139678[] = {Value((h4_64744 - hw_64745)), Value((-1.5)), Value(2.5)}; call(G.ease_227, undefined, t139678, uint32_t(3)); }); double top3_64747 = (1.0 - num(({ const Value t139679[] = {Value(h4_64744), Value((0.4 * num(get(b_64708, NM(469), SITE(95055))))), Value((0.55 * num(get(b_64708, NM(469), SITE(95056)))))}; call(G.ease_227, undefined, t139679, uint32_t(3)); })));
(void)({ const double t139684 = ({ double t139683 = ({ double t139681 = (num(k_64746) * top3_64747); (t139681 * num(({ const Value t139680[] = {y_64743, Value(0.0), Value(6.0)}; call(G.ease_227, undefined, t139680, uint32_t(3)); }))); }); (t139683 * (1.0 - num(({ const Value t139682[] = {zz_64715, Value(170.0), Value(260.0)}; call(G.ease_227, undefined, t139682, uint32_t(3)); })))); }); set(self, NM(3024), Value(t139684), SITE(95057)); t139684; });
return ((h4_64744 > hw_64745) ? Value((1.0 - ({ Value t139686 = ({ const Value t139685[] = {Value(hw_64745), Value(h4_64744), Value(top3_64747)}; call(G.mix3_225, undefined, t139685, uint32_t(3)); }); (num(t139686) / num(get(b_64708, NM(469), SITE(95058)))); }))) : f3_64739);
}
// fir 56908
Value w10317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64980 = c[0]; 
Value l_64981 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_64982 = (4.0 + double(i32((num(({ const Value t140146[] = {s2_64980, Value(1.0)}; call(G.hash_228, undefined, t140146, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_64983 = (0.15 + (0.07 * num(({ const Value t140147[] = {s2_64980, Value(2.0)}; call(G.hash_228, undefined, t140147, uint32_t(2)); }))));
{ double i_64984 = 0.0;
for (; (i_64984 < n3_64982); (i_64984 = (i_64984 + 1.0))) {
{
double y_64985 = (0.08 + ((0.92 * i_64984) / n3_64982)); double q2_64986 = ({ double t140150 = (w_64983 * (1.0 - (i_64984 / n3_64982))); (t140150 * (0.9 + (0.25 * num(({ const Value t140149[] = {s2_64980, Value(i_64984), Value(3.0)}; call(G.hash_228, undefined, t140149, uint32_t(3)); }))))); });
(void)({ const Value t140151 = l_64981; ({ const Value t140152[] = {listed({Value((-q2_64986)), Value(y_64985)}), listed({Value(((-q2_64986) * 0.52)), Value((y_64985 + (0.55 / n3_64982)))})}; invoke(t140151, NM(2), SITE(95395), t140152, uint32_t(2)); }); });
}
} }
(void)({ const Value t140153 = l_64981; ({ const Value t140154[] = {listed({Value(0.0), Value(1.0)})}; invoke(t140153, NM(2), SITE(95396), t140154, uint32_t(1)); }); });
{ double i_64987 = (n3_64982 - 1.0);
for (; (i_64987 >= 0.0); (i_64987 = (i_64987 - 1.0))) {
{
double y_64988 = (0.08 + ((0.92 * i_64987) / n3_64982)); double q2_64989 = ({ double t140157 = (w_64983 * (1.0 - (i_64987 / n3_64982))); (t140157 * (0.9 + (0.25 * num(({ const Value t140156[] = {s2_64980, Value(i_64987), Value(4.0)}; call(G.hash_228, undefined, t140156, uint32_t(3)); }))))); });
(void)({ const Value t140158 = l_64981; ({ const Value t140159[] = {listed({Value((q2_64989 * 0.52)), Value((y_64988 + (0.55 / n3_64982)))}), listed({Value(q2_64989), Value(y_64988)})}; invoke(t140158, NM(2), SITE(95397), t140159, uint32_t(2)); }); });
}
} }
(void)({ const Value t140160 = l_64981; ({ const Value t140161[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t140160, NM(2), SITE(95398), t140161, uint32_t(2)); }); });
(void)({ const Value t140162 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_64981, NM(224), t140162, SITE(95399)); t140162; });
return l_64981;
}
// pine 56972
Value w10324(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65028 = c[0]; 
double b_65029 = (0.06 * (num(({ const Value t140220[] = {s2_65028, Value(1.0)}; call(G.hash_228, undefined, t140220, uint32_t(2)); })) - 0.3)); Value l_65030 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_65029)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_65029)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t140221 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_65029)), Value(0.66)}), listed({Value((0.018 + b_65029)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_65030, NM(224), t140221, SITE(95422)); t140221; });
return l_65030;
}
// castlehotel 62366
Value w10404(const Call& c) { Globals& G = *now_; (void)c;     Value K_65584 = c[0]; Value i_65585 = c[1]; Value T5_65586 = c[2]; 
Value P15_65587 = ({ const Value t141593[] = {K_65584, T5_65586, made(SHAPE(1321), {({ const Value t141594 = K_65584; ({ const Value t141595[] = {Value(0.6), get(T5_65586, NM(250), SITE(96180))}; invoke(t141594, NM(30), SITE(96181), t141595, uint32_t(2)); }); }), Value((less(({ const Value t141596 = T5_65586; ({ const Value t141597[] = {Value(1.0)}; invoke(t141596, NM(152), SITE(96182), t141597, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1963, undefined, t141593, uint32_t(3)); }); Value q2_65588 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_65589 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t141598 = P15_65587; ({ const Value t141599[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T5_65586, NM(1313), SITE(96183))}; invoke(t141598, NM(260), SITE(96184), t141599, uint32_t(2)); }); });
(void)({ const Value t141600 = P15_65587; ({ const Value t141601[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_65588}; invoke(t141600, NM(107), SITE(96185), t141601, uint32_t(5)); }); });
(void)({ const Value t141602 = P15_65587; ({ const Value t141603[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_65585, NM(131), SITE(96186))}; invoke(t141602, NM(269), SITE(96187), t141603, uint32_t(9)); }); });
(void)({ const Value t141604 = P15_65587; ({ const Value t141605[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t141606 = P15_65587; ({ const Value t141607[] = {s2_65589}; invoke(t141606, NM(264), SITE(96188), t141607, uint32_t(1)); }); })}; invoke(t141604, NM(260), SITE(96189), t141605, uint32_t(2)); }); });
for (Walk t141608(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t141608.next();) { const Value t141609 = listOf(t141608.now()); Value a2_65590 = element(t141609, 0.0); Value w_65591 = element(t141609, 1.0); Value h4_65592 = element(t141609, 2.0);
{
(void)({ const Value t141610 = P15_65587; ({ const Value t141611[] = {a2_65590, Value(6.0), w_65591, h4_65592, q2_65588}; invoke(t141610, NM(107), SITE(96190), t141611, uint32_t(5)); }); });
(void)({ const Value t141612 = P15_65587; ({ const Value t141613[] = {add(a2_65590, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_65591) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_65585, NM(131), SITE(96191)), a2_65590)}; invoke(t141612, NM(269), SITE(96192), t141613, uint32_t(9)); }); });
(void)({ const Value t141614 = P15_65587; ({ const Value t141615[] = {listed({listed({Value((num(a2_65590) - 0.6)), add(h4_65592, Value(6.0))}), listed({add(a2_65590, Value((num(w_65591) / 2.0))), add(h4_65592, Value(19.0))}), listed({add(add(a2_65590, w_65591), Value(0.6)), add(h4_65592, Value(6.0))})}), ({ const Value t141616 = P15_65587; ({ const Value t141617[] = {s2_65589}; invoke(t141616, NM(264), SITE(96193), t141617, uint32_t(1)); }); })}; invoke(t141614, NM(260), SITE(96194), t141615, uint32_t(2)); }); });
(void)({ const Value t141618 = P15_65587; ({ const Value t141619[] = {listed({listed({listed({add(a2_65590, Value((num(w_65591) / 2.0))), add(h4_65592, Value(19.0))}), listed({add(a2_65590, Value((num(w_65591) / 2.0))), add(h4_65592, Value(23.0))})})}), get(P15_65587, NM(254), SITE(96195)), Value(0.8)}; invoke(t141618, NM(261), SITE(96196), t141619, uint32_t(3)); }); });
}
}
{ double e_65593 = 0.0;
for (; (e_65593 < 8.0); (e_65593 = (e_65593 + 1.0))) {
{
Value a2_65594 = ({ Value t141621 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t141621, e_65593); });
(void)({ const Value t141622 = P15_65587; ({ const Value t141623[] = {a2_65594, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t141624 = T5_65586; ({ const Value t141625[] = {Value(7.0), Value(e_65593)}; invoke(t141624, NM(152), SITE(96197), t141625, uint32_t(2)); }); }))))), TX(109), Value(e_65593)}; invoke(t141622, NM(276), SITE(96198), t141623, uint32_t(5)); }); });
}
} }
(void)({ const Value t141626 = P15_65587; ({ const Value t141627[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t141626, NM(267), SITE(96199), t141627, uint32_t(3)); }); });
return undefined;
}
// snowy 62657
Value w10430(const Call& c) { (void)c;     Value K_65766 = c[0]; 
return Value(less(get(K_65766, NM(347), SITE(96538)), Value(0.4), 1));
}
// coaster 62908
Value w10462(const Call& c) { Globals& G = *now_; (void)c;     Value K_65906 = c[0]; Value i_65907 = c[1]; 
const Value t142509 = K_65906; needObject(t142509); Value c2_65908 = get(t142509, NM(154), SITE(96782)); double d_65909 = (truthy(double(i32(num(get(i_65907, NM(131), SITE(96783)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_65910 = 90.0;
if ((({ Value t142510 = element(f10466(0.0, K_65906, i_65907, d_65909), 0.0); less(t142510, Value((num(get(get(K_65906, NM(107), SITE(96784)), NM(7), SITE(96785))) - 260.0)), 0); }) || ({ Value t142511 = element(f10466(0.0, K_65906, i_65907, d_65909), 0.0); less(t142511, add(get(K_65906, NM(315), SITE(96786)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_65915 = ({ const Value t142512[] = {K_65906, Value(160.0)}; call(G.matAt2_1975, undefined, t142512, uint32_t(2)); });
(void)({ const Value t142513 = c2_65908; invoke(t142513, NM(174), SITE(96787), nullptr, uint32_t(0)); });
{ double e_65920 = 0.0;
for (; (e_65920 <= n3_65910); (void)(e_65920 = (e_65920 + 3.0))) {
{
double u_65921 = (e_65920 / n3_65910); const Value t142515 = listOf(f10466(u_65921, K_65906, i_65907, d_65909)); Value x_65922 = element(t142515, 0.0); Value y_65923 = element(t142515, 1.0);
(void)({ const Value t142516 = c2_65908; ({ const Value t142517[] = {x_65922, y_65923}; invoke(t142516, NM(181), SITE(96788), t142517, uint32_t(2)); }); });
(void)({ const Value t142518 = c2_65908; ({ const Value t142519[] = {x_65922, ({ const Value t142520 = K_65906; ({ const Value t142521[] = {({ const Value t142522 = get(K_65906, NM(78), SITE(96789)); ({ const Value t142523[] = {f10464(u_65921, i_65907, d_65909), Value(f10463(u_65921))}; invoke(t142522, NM(53), SITE(96790), t142523, uint32_t(2)); }); }), Value(f10463(u_65921))}; invoke(t142520, NM(312), SITE(96791), t142521, uint32_t(2)); }); })}; invoke(t142518, NM(180), SITE(96792), t142519, uint32_t(2)); }); });
}
} }
(void)({ const Value t142525 = ({ const Value t142524[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_65915, undefined, t142524, uint32_t(1)); }); set(c2_65908, NM(173), t142525, SITE(96793)); t142525; });
(void)({ const double t142526 = 0.8; set(c2_65908, NM(177), Value(t142526), SITE(96794)); t142526; });
(void)({ const Value t142527 = c2_65908; invoke(t142527, NM(178), SITE(96795), nullptr, uint32_t(0)); });
for (Walk t142528(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t142528.next();) { const Value t142529 = listOf(t142528.now()); Value o_65924 = element(t142529, 0.0); Value w_65925 = element(t142529, 1.0); Value q2_65926 = element(t142529, 2.0);
{
(void)({ const Value t142530 = c2_65908; invoke(t142530, NM(174), SITE(96796), nullptr, uint32_t(0)); });
{ double e_65927 = 0.0;
for (; (e_65927 <= n3_65910); (e_65927 = (e_65927 + 1.0))) {
{
const Value t142532 = listOf(f10466((e_65927 / n3_65910), K_65906, i_65907, d_65909)); Value x_65928 = element(t142532, 0.0); Value y_65929 = element(t142532, 1.0);
(void)({ const Value t142533 = c2_65908; const Value t142534 = element(t142533, (truthy(e_65927) ? TX(106) : TX(107))); ({ const Value t142535[] = {x_65928, add(y_65929, o_65924)}; call(t142534, t142533, t142535, uint32_t(2)); }); });
}
} }
(void)({ const Value t142537 = ({ const Value t142536[] = {q2_65926}; call(mat5_65915, undefined, t142536, uint32_t(1)); }); set(c2_65908, NM(173), t142537, SITE(96797)); t142537; });
(void)({ const Value t142538 = w_65925; set(c2_65908, NM(177), t142538, SITE(96798)); t142538; });
(void)({ const Value t142539 = c2_65908; invoke(t142539, NM(178), SITE(96799), nullptr, uint32_t(0)); });
}
}
{
const Value t142546 = listOf(listed({({ const Value t142540 = K_65906; ({ const Value t142541[] = {f10464(0.0, i_65907, d_65909), Value(f10463(0.0))}; invoke(t142540, NM(311), SITE(96800), t142541, uint32_t(2)); }); }), ({ const Value t142542 = K_65906; ({ const Value t142543[] = {({ const Value t142544 = get(K_65906, NM(78), SITE(96801)); ({ const Value t142545[] = {f10464(0.0, i_65907, d_65909), Value(f10463(0.0))}; invoke(t142544, NM(53), SITE(96802), t142545, uint32_t(2)); }); }), Value(f10463(0.0))}; invoke(t142542, NM(312), SITE(96803), t142543, uint32_t(2)); }); })})); Value x_65930 = element(t142546, 0.0); Value y_65931 = element(t142546, 1.0); double m3_65932 = ({ Value t142548 = get(K_65906, NM(196), SITE(96804)); (num(t142548) / num(({ double t142547 = f10463(0.0); add(Value(t142547), get(K_65906, NM(300), SITE(96805))); }))); });
(void)({ Value t142550 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f10467(t142550, ({ const Value t142549[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_65915, undefined, t142549, uint32_t(1)); }), c2_65908, x_65930, d_65909, m3_65932, y_65931, K_65906); });
(void)({ Value t142553 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f10467(t142553, (less(get(K_65906, NM(347), SITE(96806)), Value(0.3), 1) ? ({ const Value t142551[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_65915, undefined, t142551, uint32_t(1)); }) : ({ const Value t142552[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_65915, undefined, t142552, uint32_t(1)); })), c2_65908, x_65930, d_65909, m3_65932, y_65931, K_65906); });
(void)({ Value t142555 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f10467(t142555, ({ const Value t142554[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_65915, undefined, t142554, uint32_t(1)); }), c2_65908, x_65930, d_65909, m3_65932, y_65931, K_65906); });
(void)({ Value t142564 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f10467(t142564, ({ const Value t142556 = K_65906; ({ const Value t142557[] = {({ const Value t142558 = K_65906; ({ const Value t142559[] = {({ const Value t142560 = get(K_65906, NM(186), SITE(96807)); ({ const Value t142561[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t142560, NM(282), SITE(96808), t142561, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t142562 = get(K_65906, NM(186), SITE(96809)); ({ const Value t142563[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t142562, NM(126), SITE(96810), t142563, uint32_t(4)); }); }))))}; invoke(t142558, NM(249), SITE(96811), t142559, uint32_t(3)); }); })}; invoke(t142556, NM(248), SITE(96812), t142557, uint32_t(1)); }); }), c2_65908, x_65930, d_65909, m3_65932, y_65931, K_65906); });
}
if (((less(get(K_65906, NM(127), SITE(96813)), Value(9.0), 1) && less(get(K_65906, NM(127), SITE(96814)), Value(18.5), 0)) && less(get(get(K_65906, NM(145), SITE(96815)), NM(128), SITE(96816)), Value(0.4), 0))) {
{ double e_65939 = 0.0;
for (; (e_65939 < 4.0); (e_65939 = (e_65939 + 1.0))) {
{
double u_65940 = (1.0 - Jmod(({ double t142567 = ({ double t142566 = (num(get(K_65906, NM(148), SITE(96817))) / 34.0); (t142566 + (e_65939 / 4.0)); }); (t142567 + (num(get(i_65907, NM(131), SITE(96818))) * 0.1)); }), 1.0)); const Value t142568 = listOf(f10466(u_65940, K_65906, i_65907, d_65909)); Value x_65941 = element(t142568, 0.0); Value y_65942 = element(t142568, 1.0); double m3_65943 = ({ Value t142570 = get(K_65906, NM(196), SITE(96819)); (num(t142570) / num(({ double t142569 = f10463(u_65940); add(Value(t142569), get(K_65906, NM(300), SITE(96820))); }))); });
(void)({ const Value t142572 = ({ const Value t142571[] = {G.RED9_1971}; call(mat5_65915, undefined, t142571, uint32_t(1)); }); set(c2_65908, NM(25), t142572, SITE(96821)); t142572; });
(void)({ const Value t142573 = c2_65908; ({ const Value t142574[] = {Value((num(x_65941) - (0.8 * m3_65943))), Value((num(y_65942) - (0.45 * m3_65943))), Value((1.6 * m3_65943)), Value((0.5 * m3_65943))}; invoke(t142573, NM(44), SITE(96822), t142574, uint32_t(4)); }); });
for (Walk t142575(listed({Value((-0.35)), Value(0.3)})); t142575.next();) { Value a2_65944 = t142575.now();
{
(void)({ const Value t142579 = ({ const Value t142576[] = {({ Value t142578 = G.SUITS__1989; element(t142578, Jmod(({ double t142577 = (e_65939 * 2.0); (t142577 + double(less(a2_65944, Value(0.0), 1))); }), 6.0)); })}; call(mat5_65915, undefined, t142576, uint32_t(1)); }); set(c2_65908, NM(25), t142579, SITE(96823)); t142579; });
(void)({ const Value t142580 = c2_65908; ({ const Value t142581[] = {Value((num(add(x_65941, Value((num(a2_65944) * m3_65943)))) - (0.2 * m3_65943))), Value((num(y_65942) - (1.2 * m3_65943))), Value((0.42 * m3_65943)), Value((0.8 * m3_65943))}; invoke(t142580, NM(44), SITE(96824), t142581, uint32_t(4)); }); });
(void)({ const Value t142582 = c2_65908; invoke(t142582, NM(174), SITE(96825), nullptr, uint32_t(0)); });
(void)({ const Value t142583 = c2_65908; ({ const Value t142584[] = {add(x_65941, Value((num(a2_65944) * m3_65943))), Value((num(y_65942) - (1.4 * m3_65943))), Value((0.2 * m3_65943)), Value(0.0), Value(G.TAU7_420)}; invoke(t142583, NM(190), SITE(96826), t142584, uint32_t(5)); }); });
(void)({ const Value t142586 = ({ const Value t142585[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_65915, undefined, t142585, uint32_t(1)); }); set(c2_65908, NM(25), t142586, SITE(96827)); t142586; });
(void)({ const Value t142587 = c2_65908; invoke(t142587, NM(176), SITE(96828), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// snow 63020
Value w10477(const Call& c) { (void)c;     Value e_65979 = c[0]; 
return Value((less(get(e_65979, NM(347), SITE(96913)), Value(0.5), 1) && less(get(e_65979, NM(218), SITE(96914)), Value(0.6), 0)));
}
// function 63280
Value w10520(const Call& c) { (void)c;     Value v_66187 = c[0]; 
return Value((num(v_66187) * 0.62));
}
// pen4 64593
Value w10649(const Call& c) { (void)c;     Value K_66669 = c[0]; Value x_66670 = c[1]; Value y_66671 = c[2]; Value m3_66672 = c[3]; Value ink_66673 = c[4]; Value t144081 = c[5]; if (t144081.undef()) t144081 = Value(1.0); Value dir_66674 = t144081; 
const Value t144082 = K_66669; needObject(t144082); Value c2_66675 = get(t144082, NM(154), SITE(97770)); Value X_66676 = Value(function(w10650, "X", 1, {x_66670, m3_66672, dir_66674}, 2)); Value Y_66677 = Value(function(w10651, "Y", 1, {y_66671, m3_66672}, 2));
return made(SHAPE(1665), {X_66676, Y_66677, m3_66672, ink_66673, dir_66674, Value(function(w10652, "area", 2, {c2_66675, X_66676, Y_66677, ink_66673, x_66670, m3_66672, dir_66674, y_66671}, 0)), Value(function(w10653, "lines", 3, {c2_66675, X_66676, Y_66677, ink_66673, x_66670, m3_66672, dir_66674, y_66671}, 0)), Value(function(w10654, "box", 6, {}, 0)), Value(function(w10655, "disc", 5, {c2_66675, X_66676, Y_66677, m3_66672, ink_66673, x_66670, dir_66674, y_66671}, 0)), Value(function(w10656, "text", 5, {m3_66672, K_66669, c2_66675, X_66676, Y_66677, x_66670, dir_66674, y_66671}, 0))});
}
// function 65652
Value w10722(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67115 = c.fn->held_()[0]; const Value i_67116 = c.fn->held_()[1];   
return ({ const Value t145392[] = {K_67115, i_67116, Value(3.0), Value((num(get(i_67116, NM(133), SITE(98497))) - 3.0)), Value(Jmod(num(get(i_67116, NM(131), SITE(98498))), 71.0)), made(SHAPE(1341), {TX(65), TX(665), Value((-1.0))})}; call(G.people2_2115, undefined, t145392, uint32_t(6)); });
}
// function 65731
Value w10733(const Call& c) { (void)c;     Value a2_67181 = c[0]; 
return listed({listed({a2_67181, Value(0.0)}), listed({a2_67181, Value(6.0)})});
}
// sierra 66390
Value w10807(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67576 = c[0]; Value X_67577 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t146745[] = {sd_67576, Value(1428.0), Value((num(X_67577) / 3200.0))}; call(G.noise_229, undefined, t146745, uint32_t(3)); })))));
}
// aspen 66461
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67693 = c[0]; 
double lean5_67694 = ((num(({ const Value t146834[] = {s2_67693, Value(1.0)}; call(G.hash_228, undefined, t146834, uint32_t(2)); })) - 0.5) * 0.06); Value T5_67695 = ({ const Value t146835[] = {Value(0.0), Value(0.0), Value(lean5_67694), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2150, undefined, t146835, uint32_t(6)); }); Value m3_67696 = listed({T5_67695});
{ double e_67698 = 0.0;
for (; (e_67698 < 6.0); (e_67698 = (e_67698 + 1.0))) {
{
double u_67699 = (e_67698 / 5.0); double w_67700 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_67699))))));
(void)({ const Value t146837 = m3_67696; ({ const Value t146838[] = {({ const Value t146839[] = {Value(({ double t146840 = (num(s2_67693) * 7.0); (t146840 + e_67698); })), Value(((lean5_67694 * u_67699) + ((num(({ const Value t146841[] = {s2_67693, Value(e_67698), Value(2.0)}; call(G.hash_228, undefined, t146841, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_67699))), Value(w_67700), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2149, undefined, t146839, uint32_t(7)); })}; invoke(t146837, NM(2), SITE(99469), t146838, uint32_t(1)); }); });
}
} }
Value g_67697 = ({ const Value t146842[] = {m3_67696}; call(G.group5_2151, undefined, t146842, uint32_t(1)); });
(void)({ const Value t146845 = listed({({ const Value t146843[] = {Value(0.0), Value(0.0), Value((lean5_67694 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2150, undefined, t146843, uint32_t(6)); }), ({ const Value t146844[] = {Value((lean5_67694 * 0.5)), Value(0.45), Value(lean5_67694), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2150, undefined, t146844, uint32_t(6)); })}); set(g_67697, NM(651), t146845, SITE(99470)); t146845; });
return g_67697;
}
// regions6 68043
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value R4_67966 = c[0]; Value plain11_67967 = c[1]; 
const Value t147269 = R4_67966; needObject(t147269); Value basin2_67968 = get(t147269, NM(3058), SITE(99711)); Value mojave_67969 = get(t147269, NM(1698), SITE(99712)); Value town2_67970 = get(t147269, NM(124), SITE(99713)); Value interstate_67971 = get(t147269, NM(3053), SITE(99714)); Value strip5_67972 = get(t147269, NM(1196), SITE(99715)); Value suburb_67973 = get(t147269, NM(1672), SITE(99716));
return made(SHAPE(1688), {({ Obj* t147270 = object(27); copyInto(t147270, interstate_67971); t147270->put(NM(64), TX(7804)); t147270->put(NM(438), Value(640.0)); t147270->put(NM(70), Value(9000.0)); t147270->put(NM(492), Value(30.0)); t147270->put(NM(413), listed({Value(700.0), Value(1100.0)})); t147270->put(NM(493), Value(3.0)); t147270->put(NM(303), Value(4.0)); t147270->put(NM(1096), Value(false)); t147270->put(NM(457), Value(12.0)); t147270->put(NM(1564), Value(3600.0)); t147270->put(NM(566), get(G.SHAPE3_2145, NM(405), SITE(99717))); t147270->put(NM(381), listed({Value(170.0), Value(142.0), Value(106.0)})); t147270->put(NM(876), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t147270->put(NM(111), Value(0.16)); t147270->put(NM(234), Value(0.3)); t147270->put(NM(1380), Value(0.0)); t147270->put(NM(212), listed({listed({TX(7619), Value(0.5), Value(1.0), Value(0.12)})})); t147270->put(NM(318), Value(900.0)); t147270->put(NM(474), Value(1500.0)); t147270->put(NM(615), TX(196)); t147270->put(NM(467), listed({listed({TX(60), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t147270->put(NM(921), Value(function(w10922, "species", 1, {}, 2))); t147270->put(NM(473), listed({listed({TX(7805), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7673), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7806), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7604), Value(1700.0), Value(2700.0)}), listed({TX(7807), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7805), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7672), Value(80.0), Value(110.0), Value(1.0)})})); t147270->put(NM(510), listed({listed({TX(6907), Value(3.0)}), listed({TX(6908), Value(1.6)}), listed({TX(7354), Value(1.0)}), listed({TX(6551), Value(1.0)})})); t147270->put(NM(87), listed({listed({TX(1857), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1844), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2218}), listed({TX(7580), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1023), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7808), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7809), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7810), Value(1.0), Value(0.0), Value(0.0)})})); t147270->put(NM(1457), listed({listed({TX(7742), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2215})})); Value{t147270}; }), ({ Obj* t147271 = object(14); copyInto(t147271, strip5_67972); t147271->put(NM(64), TX(7811)); t147271->put(NM(464), TX(38)); t147271->put(NM(3076), Value(true)); t147271->put(NM(604), Value(false)); t147271->put(NM(2225), Value(false)); t147271->put(NM(438), Value(610.0)); t147271->put(NM(453), Value(0.9)); t147271->put(NM(475), listed({Value(350.0), Value(600.0)})); t147271->put(NM(60), Value(1.7)); t147271->put(NM(1564), Value(480.0)); t147271->put(NM(473), listed({listed({TX(7812), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6649), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7813), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7814), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7812), Value(63.0), Value(68.0), Value(1.0)})})); t147271->put(NM(87), listed({listed({TX(4634), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7661), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6559), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7663), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7664), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7665), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7666), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1859), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7580), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(661), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7339), Value(1.4), Value(0.0), Value(0.0)})})); t147271->put(NM(1457), listed({listed({TX(7668), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7667), Value(1.0), Value(0.0), Value(0.0)})})); Value{t147271}; }), ({ Obj* t147272 = object(53); t147272->put(NM(3029), Value(true)); copyInto(t147272, basin2_67968); t147272->put(NM(64), TX(7815)); t147272->put(NM(518), Value(0.2)); t147272->put(NM(497), Value(false)); t147272->put(NM(438), Value(G.RIM2_2204)); t147272->put(NM(70), Value(5200.0)); t147272->put(NM(492), Value(9.0)); t147272->put(NM(413), listed({Value(420.0), Value(640.0)})); t147272->put(NM(493), Value(2.0)); t147272->put(NM(303), Value(4.4)); t147272->put(NM(431), Value(60.0)); t147272->put(NM(432), Value(30.0)); t147272->put(NM(152), listed({Value(320.0), Value(1900.0)})); t147272->put(NM(453), Value(0.34)); t147272->put(NM(457), Value(16.0)); t147272->put(NM(288), Value(4.4)); t147272->put(NM(365), Value((-0.1))); t147272->put(NM(1493), Value(0.0)); t147272->put(NM(1560), TX(1988)); t147272->put(NM(566), get(G.SHAPE4_2212, NM(221), SITE(99718))); t147272->put(NM(486), Value(72.0)); t147272->put(NM(903), TX(350)); t147272->put(NM(479), Value(false)); t147272->put(NM(1434), Value(false)); t147272->put(NM(1449), Value(true)); t147272->put(NM(1096), Value(false)); t147272->put(NM(353), Value(false)); t147272->put(NM(439), Value(1500.0)); t147272->put(NM(437), made(SHAPE(1109), {Value(600.0)})); t147272->put(NM(1448), Value(3600.0)); t147272->put(NM(480), Value(true)); t147272->put(NM(685), Value(0.0)); t147272->put(NM(1371), listed({Value(128.0), Value(118.0), Value(92.0)})); t147272->put(NM(381), listed({Value(156.0), Value(142.0), Value(108.0)})); t147272->put(NM(876), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t147272->put(NM(1436), Value(0.0)); t147272->put(NM(354), listed({Value(206.0), Value(190.0), Value(160.0)})); t147272->put(NM(78), listed({Value(0.004), Value(60.0)})); t147272->put(NM(212), listed({listed({TX(1879), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7620), Value(0.3), Value(0.6), Value(0.05)})})); t147272->put(NM(234), Value(1.15)); t147272->put(NM(111), Value(0.0)); t147272->put(NM(1380), Value(0.0)); t147272->put(NM(1433), listed({Value(170.0), Value(160.0), Value(108.0)})); t147272->put(NM(467), Value(array())); t147272->put(NM(921), Value(function(w10923, "species", 3, {}, 2))); t147272->put(NM(510), ({ const Value t147273 = listed({listed({TX(7652), Value(0.0)}), listed({TX(7354), Value(2.0)}), listed({TX(7634), Value(1.6)}), listed({TX(6551), Value(2.0)}), listed({TX(6908), Value(0.6)}), listed({TX(6550), Value(1.4)})}); ({ const Value t147274[] = {Value(1.0)}; invoke(t147273, NM(226), SITE(99719), t147274, uint32_t(1)); }); })); t147272->put(NM(473), listed({listed({TX(7816), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7817), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7816), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7818), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7816), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7819), Value(42.0), Value(43.0), Value(1.0)})})); t147272->put(NM(475), listed({Value(900.0), Value(1500.0)})); t147272->put(NM(318), Value(1100.0)); t147272->put(NM(474), Value(1300.0)); t147272->put(NM(87), listed({listed({TX(7706), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2215}), listed({TX(7707), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7652), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2218}), listed({TX(661), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2218}), listed({TX(7770), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2218}), listed({TX(7339), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2215}), listed({TX(1859), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7613), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2216}), listed({TX(7810), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2218}), listed({TX(7635), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2218})})); t147272->put(NM(1457), listed({listed({TX(7663), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2218})})); Value{t147272}; }), ({ Obj* t147275 = object(49); copyInto(t147275, mojave_67969); t147275->put(NM(64), TX(7820)); t147275->put(NM(518), Value(1.5)); t147275->put(NM(438), Value((G.RIVER_2205 + 5.4))); t147275->put(NM(70), Value(2400.0)); t147275->put(NM(492), Value(0.8)); t147275->put(NM(413), listed({Value(320.0), Value(460.0)})); t147275->put(NM(493), Value(1.6)); t147275->put(NM(303), Value(6.0)); t147275->put(NM(431), Value(50.0)); t147275->put(NM(432), Value(26.0)); t147275->put(NM(152), listed({Value(240.0), Value(1500.0)})); t147275->put(NM(453), Value(0.22)); t147275->put(NM(457), Value(20.0)); t147275->put(NM(288), Value(3.0)); t147275->put(NM(439), Value((G.RIVER_2205 + 4.5))); t147275->put(NM(365), Value((-0.5))); t147275->put(NM(437), made(SHAPE(1109), {Value(G.RIVER_2205)})); t147275->put(NM(355), G.BANK4_2213); t147275->put(NM(1560), TX(1950)); t147275->put(NM(566), get(G.SHAPE4_2212, NM(437), SITE(99720))); t147275->put(NM(486), Value(72.0)); t147275->put(NM(903), TX(350)); t147275->put(NM(479), Value(false)); t147275->put(NM(1096), Value(false)); t147275->put(NM(353), Value(false)); t147275->put(NM(480), Value(true)); t147275->put(NM(467), Value(array())); t147275->put(NM(193), listed({Value(50.0), Value(220.0)})); t147275->put(NM(1493), Value(0.0)); t147275->put(NM(1371), listed({Value(160.0), Value(100.0), Value(78.0)})); t147275->put(NM(1449), Value(true)); t147275->put(NM(318), Value(1000.0)); t147275->put(NM(474), Value(1500.0)); t147275->put(NM(381), listed({Value(178.0), Value(128.0), Value(98.0)})); t147275->put(NM(876), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t147275->put(NM(1436), Value(0.0)); t147275->put(NM(354), listed({Value(164.0), Value(96.0), Value(74.0)})); t147275->put(NM(78), listed({Value(0.01), Value(60.0)})); t147275->put(NM(212), listed({listed({TX(7619), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7621), Value(0.3), Value(0.7), Value(0.08)})})); t147275->put(NM(234), Value(0.5)); t147275->put(NM(111), Value(0.0)); t147275->put(NM(1380), Value(0.1)); t147275->put(NM(1433), listed({Value(170.0), Value(150.0), Value(96.0)})); t147275->put(NM(921), Value(function(w10924, "species", 1, {}, 2))); t147275->put(NM(510), listed({listed({TX(7354), Value(2.0)}), listed({TX(7634), Value(1.4)}), listed({TX(6550), Value(2.0)}), listed({TX(6551), Value(1.0)})})); t147275->put(NM(473), listed({listed({TX(7821), Value(110.0), Value(130.0)}), listed({TX(7822), Value(43.0), Value(44.0)}), listed({TX(7821), Value(110.0), Value(130.0)}), listed({TX(7822), Value(43.0), Value(44.0)})})); t147275->put(NM(87), listed({listed({TX(7823), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2215}), listed({TX(7632), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2215}), listed({TX(7651), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2218}), listed({TX(7693), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2215}), listed({TX(7646), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(661), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2218}), listed({TX(7631), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2217}), listed({TX(7613), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2216}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(822), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2219})})); t147275->put(NM(1457), listed({listed({TX(7652), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2218})})); Value{t147275}; })});
}
// function 70046
Value w11124(const Call& c) { (void)c;   const Value K_69187 = c.fn->held_()[0]; const Value q2_69188 = c.fn->held_()[1];  Value X12_69193 = c[0]; 
return ({ const Value t150464 = get(K_69187, NM(78), SITE(101676)); ({ const Value t150465[] = {X12_69193, get(q2_69188, NM(133), SITE(101677))}; invoke(t150464, NM(53), SITE(101678), t150465, uint32_t(2)); }); });
}
// maize 72426
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70419 = c[0]; 
Value L3_70420 = Value(array());
{ double i_70421 = 0.0;
for (; (i_70421 < 6.0); (i_70421 = (i_70421 + 1.0))) {
{
double x_70422 = ({ double t153364 = ((i_70421 - 2.5) * 0.22); (t153364 + (0.06 * num(({ const Value t153363[] = {s2_70419, Value(i_70421)}; call(G.hash_228, undefined, t153363, uint32_t(2)); })))); }); double t_70423 = (0.82 + (0.18 * num(({ const Value t153365[] = {s2_70419, Value(i_70421), Value(2.0)}; call(G.hash_228, undefined, t153365, uint32_t(3)); }))));
(void)({ const Value t153366 = L3_70420; ({ const Value t153367[] = {({ const Value t153368[] = {Value(x_70422), Value(0.0), Value(x_70422), Value(t_70423), Value(0.014), Value(0.008)}; call(G.stick2_2310, undefined, t153368, uint32_t(6)); })}; invoke(t153366, NM(2), SITE(103384), t153367, uint32_t(1)); }); });
{ double e_70424 = 0.0;
for (; (e_70424 < 4.0); (e_70424 = (e_70424 + 1.0))) {
{
double y_70425 = (0.2 + (e_70424 * 0.17)); double d_70426 = (truthy(double(i32(({ double t153370 = e_70424; (t153370 + i_70421); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t153371 = L3_70420; ({ const Value t153372[] = {listed({listed({Value(x_70422), Value(y_70425)}), listed({Value((x_70422 + (d_70426 * 0.09))), Value((y_70425 + 0.12))}), listed({Value((x_70422 + (d_70426 * 0.19))), Value((y_70425 + 0.05))}), listed({Value((x_70422 + (d_70426 * 0.09))), Value((y_70425 + 0.07))})})}; invoke(t153371, NM(2), SITE(103385), t153372, uint32_t(1)); }); });
}
} }
(void)({ const Value t153373 = L3_70420; ({ const Value t153374[] = {listed({listed({Value((x_70422 - 0.02)), Value(t_70423)}), listed({Value((x_70422 - 0.04)), Value((t_70423 + 0.06))}), listed({Value(x_70422), Value((t_70423 + 0.1))}), listed({Value((x_70422 + 0.04)), Value((t_70423 + 0.05))})})}; invoke(t153373, NM(2), SITE(103386), t153374, uint32_t(1)); }); });
}
} }
return ({ const Value t153375[] = {({ const Value t153376[] = {L3_70420}; call(G.many2_2309, undefined, t153376, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2313, undefined, t153375, uint32_t(2)); });
}
// parasol 72842
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value K_70631 = c[0]; Value P15_70632 = c[1]; Value x_70633 = c[2]; Value col_70634 = c[3]; 
(void)({ const Value t153658 = P15_70632; ({ const Value t153659[] = {listed({listed({listed({x_70633, Value(0.0)}), listed({x_70633, Value(2.2)})})}), get(K_70631, NM(254), SITE(103496)), Value(1.2)}; invoke(t153658, NM(261), SITE(103497), t153659, uint32_t(3)); }); });
(void)({ const Value t153660 = P15_70632; ({ const Value t153661[] = {listed({listed({Value((num(x_70633) - 1.2)), Value(1.9)}), listed({Value((num(x_70633) - 0.7)), Value(2.3)}), listed({x_70633, Value(2.45)}), listed({add(x_70633, Value(0.7)), Value(2.3)}), listed({add(x_70633, Value(1.2)), Value(1.9)})}), col_70634}; invoke(t153660, NM(260), SITE(103498), t153661, uint32_t(2)); }); });
(void)({ const Value t153662 = P15_70632; ({ const Value t153663[] = {listed({listed({Value((num(x_70633) - 0.4)), Value(1.92)}), listed({Value((num(x_70633) - 0.25)), Value(2.38)}), listed({x_70633, Value(2.45)}), listed({add(x_70633, Value(0.25)), Value(2.38)}), listed({add(x_70633, Value(0.4)), Value(1.92)})}), ({ const Value t153664 = K_70631; ({ const Value t153665[] = {G.WHITE11_2340, Value(0.55)}; invoke(t153664, NM(248), SITE(103499), t153665, uint32_t(2)); }); }), Value(false)}; invoke(t153662, NM(260), SITE(103500), t153663, uint32_t(3)); }); });
return undefined;
}
// pumpkids 73168
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value K_70926 = c[0]; Value q2_70927 = c[1]; Value T5_70928 = c[2]; 
Value P15_70929 = ({ const Value t154356[] = {K_70926, q2_70927, T5_70928}; call(G.straight2_2352, undefined, t154356, uint32_t(3)); }); Value iron_70930 = ({ const Value t154357 = T5_70928; ({ const Value t154358[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t154357, NM(176), SITE(103919), t154358, uint32_t(1)); }); }); double a2_70931 = (std::sin((num(get(K_70926, NM(148), SITE(103920))) * 3.0)) * 0.3);
(void)({ const Value t154359 = P15_70929; ({ const Value t154360[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t154361 = T5_70928; ({ const Value t154362[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t154361, NM(176), SITE(103921), t154362, uint32_t(1)); }); })}; invoke(t154359, NM(107), SITE(103922), t154360, uint32_t(5)); }); });
(void)({ const Value t154363 = P15_70929; ({ const Value t154364[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_70930}; invoke(t154363, NM(107), SITE(103923), t154364, uint32_t(5)); }); });
(void)({ const Value t154365 = P15_70929; ({ const Value t154366[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_70931))})})}), iron_70930, Value(Jmax(1.8, (0.08 * num(get(P15_70929, NM(250), SITE(103924))))))}; invoke(t154365, NM(261), SITE(103925), t154366, uint32_t(3)); }); });
if (less(get(get(K_70926, NM(186), SITE(103926)), NM(278), SITE(103927)), Value(0.2), 1)) {
(void)({ const Value t154367 = P15_70929; ({ const Value t154368[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t154369 = K_70926; ({ const Value t154370[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t154369, NM(248), SITE(103928), t154370, uint32_t(2)); }); }), Value(1.4)}; invoke(t154367, NM(261), SITE(103929), t154368, uint32_t(3)); }); });
}
(void)({ const Value t154371[] = {P15_70929, ({ const Value t154372 = T5_70928; ({ const Value t154373[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t154372, NM(176), SITE(103930), t154373, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2358, undefined, t154371, uint32_t(3)); });
(void)({ const Value t154374 = P15_70929; ({ const Value t154375[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t154376 = T5_70928; ({ const Value t154377[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t154376, NM(176), SITE(103931), t154377, uint32_t(1)); }); })}; invoke(t154374, NM(260), SITE(103932), t154375, uint32_t(2)); }); });
(void)({ const Value t154378 = K_70926; ({ const Value t154379[] = {Value((num(get(q2_70927, NM(77), SITE(103933))) - 1.25)), get(q2_70927, NM(133), SITE(103934)), ({ Obj* t154380 = object(4); copyInto(t154380, ({ const Value t154381 = K_70926; ({ const Value t154382[] = {get(q2_70927, NM(135), SITE(103935))}; invoke(t154381, NM(368), SITE(103936), t154382, uint32_t(1)); }); })); t154380->put(NM(158), Value(0.74)); t154380->put(NM(138), TX(666)); t154380->put(NM(139), Value(1.0)); Value{t154380}; })}; invoke(t154378, NM(151), SITE(103937), t154379, uint32_t(3)); }); });
{ double j_70932 = 0.0;
for (; ({ double t154385 = j_70932; less(Value(t154385), ({ const Value t154384[] = {T5_70928, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2353, undefined, t154384, uint32_t(4)); }), 0); }); (j_70932 = (j_70932 + 1.0))) {
(void)({ const Value t154386 = K_70926; ({ const Value t154387[] = {({ Value t154388 = add(get(q2_70927, NM(77), SITE(103938)), Value(1.5)); add(t154388, Value((j_70932 * 0.8))); }), ({ Value t154389 = get(q2_70927, NM(133), SITE(103939)); add(t154389, Value((0.2 * j_70932))); }), ({ Obj* t154390 = object(4); copyInto(t154390, ({ const Value t154391 = K_70926; ({ const Value t154392[] = {add(({ Value t154393 = get(q2_70927, NM(135), SITE(103940)); add(t154393, Value(j_70932)); }), Value(1.0))}; invoke(t154391, NM(368), SITE(103941), t154392, uint32_t(1)); }); })); t154390->put(NM(158), Value((0.6 + (0.2 * num(({ const Value t154394 = T5_70928; ({ const Value t154395[] = {Value((9.0 + j_70932))}; invoke(t154394, NM(152), SITE(103942), t154395, uint32_t(1)); }); })))))); t154390->put(NM(138), ((j_70932 == 1.0) ? TX(1015) : TX(65))); t154390->put(NM(139), Value((-1.0))); Value{t154390}; })}; invoke(t154386, NM(151), SITE(103943), t154387, uint32_t(3)); }); });
} }
return undefined;
}
// tuft2 74885
Value w11628(const Call& c) { (void)c;     Value S37_71776 = c[0]; Value x_71777 = c[1]; Value y_71778 = c[2]; 
return ({ const Value t156997 = get(S37_71776, NM(663), SITE(105694)); ({ const Value t156998[] = {listed({listed({Value((num(x_71777) - 0.16)), y_71778}), listed({Value((num(x_71777) - 0.3)), add(y_71778, Value(0.3))}), listed({Value((num(x_71777) - 0.08)), add(y_71778, Value(0.22))}), listed({x_71777, add(y_71778, Value(0.42))}), listed({add(x_71777, Value(0.1)), add(y_71778, Value(0.22))}), listed({add(x_71777, Value(0.3)), add(y_71778, Value(0.3))}), listed({add(x_71777, Value(0.16)), y_71778})}), ({ const Value t156999 = S37_71776; ({ const Value t157000[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t156999, NM(255), SITE(105695), t157000, uint32_t(1)); }); }), Value(false)}; invoke(t156997, NM(260), SITE(105696), t156998, uint32_t(3)); }); });
}
// function 75178
Value w11672(const Call& c) { (void)c;   const Value S37_71912 = c.fn->held_()[0];   
{ double e_71916 = 0.0;
for (; (e_71916 < 3.0); (e_71916 = (e_71916 + 1.0))) {
(void)({ double t157467 = ((-1.1) + (e_71916 * 1.0)); Value t157468 = ((e_71916 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2777(S37_71912, t157467, 0.94, 0.98, 0.46, t157468, 5.0, (e_71916 * 11.0)); });
} }
(void)({ const Value t157469 = S37_71912; ({ const Value t157470[] = {Value(2.6), made(SHAPE(1816), {Value(0.0), Value((-1.0))})}; invoke(t157469, NM(151), SITE(105963), t157470, uint32_t(2)); }); });
return undefined;
}
// function 75739
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72269 = c[0]; 
return ({ const Value t158173[] = {add(s2_72269, Value(20.0))}; call(G.chir_2454, undefined, t158173, uint32_t(1)); });
}
// express 76828
Value w11797(const Call& c) { Globals& G = *now_; (void)c;     Value K_72621 = c[0]; Value i_72622 = c[1]; Value T5_72623 = c[2]; 
const Value t159233 = T5_72623; needObject(t159233); Value r_72624 = get(t159233, NM(152), SITE(107003)); const Value t159234 = f65(i_72622, get(K_72621, NM(148), SITE(107004))); needObject(t159234); Value X02_72625 = get(t159234, NM(7), SITE(107005)); Value dir_72626 = get(t159234, NM(139), SITE(107006)); Value n3_72627 = get(t159234, NM(140), SITE(107007)); Value span7_72628 = get(t159234, NM(183), SITE(107008)); Value z_72629 = get(i_72622, NM(133), SITE(107009)); double m3_72630 = ({ Value t159235 = get(K_72621, NM(196), SITE(107010)); (num(t159235) / num(add(z_72629, get(K_72621, NM(300), SITE(107011))))); }); double L1_72631 = 20.0; const Value t159236 = K_72621; needObject(t159236); Value c2_72632 = get(t159236, NM(154), SITE(107012)); Value css12_72633 = get(t159236, NM(248), SITE(107013)); Value L3_72634 = get(t159236, NM(186), SITE(107014)); Value blue2_72635 = ({ const Value t159237 = T5_72623; ({ const Value t159238[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t159237, NM(255), SITE(107015), t159238, uint32_t(1)); }); }); Value red_72636 = ({ const Value t159239 = T5_72623; ({ const Value t159240[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t159239, NM(255), SITE(107016), t159240, uint32_t(1)); }); }); Value pale2_72637 = ({ const Value t159241 = T5_72623; ({ const Value t159242[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t159241, NM(255), SITE(107017), t159242, uint32_t(1)); }); }); Value dark5_72638 = ({ const Value t159243 = T5_72623; ({ const Value t159244[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t159243, NM(255), SITE(107018), t159244, uint32_t(1)); }); });
(void)({ const double t159245 = 0.8; set(c2_72632, NM(177), Value(t159245), SITE(107019)); t159245; });
{ double j_72639 = 0.0;
for (; less(Value(j_72639), n3_72627, 0); (j_72639 = (j_72639 + 1.0))) {
{
double wx_72640 = (num(X02_72625) - ((num(dir_72626) * j_72639) * (L1_72631 + 0.8))); Value x_72641 = ({ const Value t159247 = K_72621; ({ const Value t159248[] = {Value(wx_72640), z_72629}; invoke(t159247, NM(311), SITE(107020), t159248, uint32_t(2)); }); }); double W9_72642 = (L1_72631 * m3_72630);
if (((less(x_72641, Value((num(get(get(K_72621, NM(107), SITE(107021)), NM(7), SITE(107022))) - W9_72642)), 0) || less(x_72641, add(get(K_72621, NM(315), SITE(107023)), Value(W9_72642)), 1)) || ({ double t159249 = std::fabs((wx_72640 - num(get(i_72622, NM(77), SITE(107024))))); (t159249 > ((num(span7_72628) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t159250 = get(K_72621, NM(144), SITE(107025)); ({ const Value t159251[] = {Value(wx_72640), Value(function(w11798, "", 1, {}, 2))}; invoke(t159250, NM(317), SITE(107026), t159251, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t159253 = (1.0 - num(({ const Value t159252[] = {Value(std::fabs((wx_72640 - num(get(i_72622, NM(77), SITE(107027)))))), Value(((num(span7_72628) / 2.0) - 440.0)), Value(((num(span7_72628) / 2.0) - 40.0))}; call(G.ease_227, undefined, t159252, uint32_t(3)); }))); set(c2_72632, NM(45), Value(t159253), SITE(107028)); t159253; });
Value P15_72643 = ({ const Value t159254[] = {K_72621, x_72641, Value((num(({ const Value t159255 = K_72621; ({ const Value t159256[] = {({ const Value t159257 = get(K_72621, NM(78), SITE(107029)); ({ const Value t159258[] = {Value(wx_72640), z_72629}; invoke(t159257, NM(53), SITE(107030), t159258, uint32_t(2)); }); }), z_72629}; invoke(t159255, NM(312), SITE(107031), t159256, uint32_t(2)); }); })) - (0.8 * m3_72630))), Value(m3_72630), get(T5_72623, NM(48), SITE(107032)), dir_72626}; call(G.pen5_2429, undefined, t159254, uint32_t(6)); }); double h4_72644 = (L1_72631 / 2.0);
(void)({ const Value t159259 = P15_72643; ({ const Value t159260[] = {Value(((-h4_72644) + 0.4)), Value(0.3), Value((L1_72631 - 0.8)), Value(0.7), dark5_72638, Value(false)}; invoke(t159259, NM(107), SITE(107033), t159260, uint32_t(6)); }); });
if (!truthy(j_72639)) {
{
(void)({ const Value t159261 = P15_72643; ({ const Value t159262[] = {listed({listed({Value((-h4_72644)), Value(1.0)}), listed({Value((-h4_72644)), Value(3.9)}), listed({Value((h4_72644 - 2.6)), Value(3.9)}), listed({Value((h4_72644 - 0.9)), Value(3.0)}), listed({Value(h4_72644), Value(2.4)}), listed({Value(h4_72644), Value(1.0)})}), red_72636}; invoke(t159261, NM(260), SITE(107034), t159262, uint32_t(2)); }); });
(void)({ const Value t159263 = P15_72643; ({ const Value t159264[] = {Value((-h4_72644)), Value(1.5), Value(L1_72631), Value(0.5), ({ const Value t159265 = T5_72623; ({ const Value t159266[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t159265, NM(255), SITE(107035), t159266, uint32_t(1)); }); }), Value(false)}; invoke(t159263, NM(107), SITE(107036), t159264, uint32_t(6)); }); });
(void)({ const Value t159267 = P15_72643; ({ const Value t159268[] = {Value((h4_72644 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t159269[] = {G.BLACK11_2421, Value(0.7)}; call(css12_72633, undefined, t159269, uint32_t(2)); }), Value(false)}; invoke(t159267, NM(107), SITE(107037), t159268, uint32_t(6)); }); });
(void)({ const Value t159271 = ({ const Value t159270[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_72634, NM(218), SITE(107038))))))}; call(css12_72633, undefined, t159270, uint32_t(2)); }); set(c2_72632, NM(25), t159271, SITE(107039)); t159271; });
(void)({ const Value t159272 = c2_72632; ({ const Value t159273[] = {Value((num(({ const Value t159274 = P15_72643; ({ const Value t159275[] = {Value((h4_72644 - 0.2))}; invoke(t159274, NM(108), SITE(107040), t159275, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t159276 = P15_72643; ({ const Value t159277[] = {Value(2.0)}; invoke(t159276, NM(256), SITE(107041), t159277, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t159272, NM(44), SITE(107042), t159273, uint32_t(4)); }); });
if (less(get(L3_72634, NM(218), SITE(107043)), Value(0.01), 1)) {
(void)({ const Value t159278[] = {K_72621, ({ const Value t159279 = P15_72643; ({ const Value t159280[] = {Value(h4_72644)}; invoke(t159279, NM(108), SITE(107044), t159280, uint32_t(1)); }); }), ({ const Value t159281 = P15_72643; ({ const Value t159282[] = {Value(2.0)}; invoke(t159281, NM(256), SITE(107045), t159282, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_72634, NM(218), SITE(107046)))))}; call(G.glow3_2430, undefined, t159278, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t159283 = P15_72643; ({ const Value t159284[] = {Value((-h4_72644)), Value(1.0), Value(L1_72631), Value(2.7), blue2_72635}; invoke(t159283, NM(107), SITE(107047), t159284, uint32_t(5)); }); });
(void)({ const Value t159285 = P15_72643; ({ const Value t159286[] = {Value((-h4_72644)), Value(2.05), Value(L1_72631), Value(1.0), pale2_72637, Value(false)}; invoke(t159285, NM(107), SITE(107048), t159286, uint32_t(6)); }); });
(void)({ const Value t159287 = P15_72643; ({ const Value t159288[] = {Value((-h4_72644)), Value(1.2), Value(L1_72631), Value(0.22), red_72636, Value(false)}; invoke(t159287, NM(107), SITE(107049), t159288, uint32_t(6)); }); });
(void)({ const Value t159289 = P15_72643; ({ const Value t159290[] = {listed({listed({Value((-h4_72644)), Value(3.7)}), listed({Value(((-h4_72644) + 0.6)), Value(4.1)}), listed({Value((h4_72644 - 0.6)), Value(4.1)}), listed({Value(h4_72644), Value(3.7)})}), dark5_72638}; invoke(t159289, NM(260), SITE(107050), t159290, uint32_t(2)); }); });
Value win3_72645 = ({ const Value t159291[] = {({ const Value t159292 = K_72621; ({ const Value t159293[] = {({ const Value t159294 = K_72621; ({ const Value t159295[] = {({ const Value t159296 = L3_72634; ({ const Value t159297[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t159296, NM(282), SITE(107051), t159297, uint32_t(1)); }); }), get(L3_72634, NM(78), SITE(107052)), Value(0.3)}; invoke(t159294, NM(249), SITE(107053), t159295, uint32_t(3)); }); }), G.WARM14_2420, Value((0.9 * num(get(L3_72634, NM(218), SITE(107054)))))}; invoke(t159292, NM(249), SITE(107055), t159293, uint32_t(3)); }); })}; call(css12_72633, undefined, t159291, uint32_t(1)); });
{ double e_72647 = 0.0;
for (; (e_72647 < 8.0); (e_72647 = (e_72647 + 1.0))) {
(void)({ const Value t159299 = P15_72643; ({ const Value t159300[] = {Value((((-h4_72644) + 1.4) + (e_72647 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_72645, Value(false)}; invoke(t159299, NM(107), SITE(107056), t159300, uint32_t(6)); }); });
} }
if ((m3_72630 > 2.6)) {
{
{ double e_72648 = 0.0;
for (; (e_72648 < 8.0); (e_72648 = (e_72648 + 1.0))) {
if (less(({ const Value t159302[] = {Value(({ double t159303 = (40.0 + e_72648); (t159303 + (j_72639 * 8.0)); }))}; call(r_72624, undefined, t159302, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t159304 = P15_72643; ({ const Value t159305[] = {Value((((-h4_72644) + 2.1) + (e_72648 * 2.24))), Value(2.4), Value(0.2), ({ const Value t159306 = T5_72623; ({ const Value t159307[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t159306, NM(255), SITE(107057), t159307, uint32_t(1)); }); }), Value(false)}; invoke(t159304, NM(246), SITE(107058), t159305, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t159308 = 1.0; set(c2_72632, NM(45), Value(t159308), SITE(107059)); t159308; });
return undefined;
}
// function 77168
Value w11824(const Call& c) { (void)c;   const Value K_72876 = c.fn->held_()[0]; const Value z_72878 = c.fn->held_()[1];  Value x_72881 = c[0]; 
return ({ const Value t160033 = get(K_72876, NM(78), SITE(107507)); ({ const Value t160034[] = {x_72881, z_72878}; invoke(t160033, NM(53), SITE(107508), t160034, uint32_t(2)); }); });
}
// function 79726
Value w11988(const Call& c) { (void)c;     Value e_74191 = c[0]; 
return listed({listed({Value((0.5 + (num(e_74191) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_74191) * 0.12))), Value(2.1)})});
}
// teeth 80699
Value f12056(double a2_74644, double b_74645, double y_74646, Value P15_74639, Value col_74641) { 
{ double x_74647 = a2_74644;
for (; (x_74647 < (b_74645 - 0.4)); (void)(x_74647 = (x_74647 + 1.25))) {
(void)({ const Value t164993 = P15_74639; ({ const Value t164994[] = {listed({listed({Value(x_74647), Value(y_74646)}), listed({Value(x_74647), Value((y_74646 + 0.7))}), listed({Value((x_74647 + 0.35)), Value((y_74646 + 1.1))}), listed({Value((x_74647 + 0.7)), Value((y_74646 + 0.7))}), listed({Value((x_74647 + 0.7)), Value(y_74646)})}), col_74641}; invoke(t164993, NM(260), SITE(110582), t164994, uint32_t(2)); }); });
} }
return undefined;
}
// berghouse 80989
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_74850 = c[0]; Value i_74851 = c[1]; Value T5_74852 = c[2]; 
Value P15_74853 = ({ const Value t165707[] = {K_74850, T5_74852, ({ const Value t165708[] = {T5_74852}; call(G.flip_2545, undefined, t165708, uint32_t(1)); })}; call(G.P02_2542, undefined, t165707, uint32_t(3)); }); const Value t165709 = T5_74852; needObject(t165709); Value r_74854 = get(t165709, NM(152), SITE(111004)); Value st4_74855 = ({ const Value t165710 = T5_74852; ({ const Value t165711[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t165710, NM(255), SITE(111005), t165711, uint32_t(1)); }); }); Value roof5_74856 = ({ const Value t165712 = T5_74852; ({ const Value t165713[] = {({ Value t165715 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t165715, double(i32((num(({ const Value t165714[] = {Value(2.0)}; call(r_74854, undefined, t165714, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t165712, NM(255), SITE(111006), t165713, uint32_t(1)); }); });
(void)({ const Value t165716 = P15_74853; ({ const Value t165717[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_74855}; invoke(t165716, NM(107), SITE(111007), t165717, uint32_t(5)); }); });
(void)({ const Value t165718 = P15_74853; ({ const Value t165719[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof5_74856}; invoke(t165718, NM(260), SITE(111008), t165719, uint32_t(2)); }); });
for (Walk t165720(listed({Value((-7.5)), Value(7.5)})); t165720.next();) { Value a2_74857 = t165720.now();
{
(void)({ const Value t165721 = P15_74853; ({ const Value t165722[] = {listed({listed({Value((num(a2_74857) - 3.0)), Value(0.0)}), listed({Value((num(a2_74857) - 3.0)), Value(3.6)}), listed({a2_74857, Value(6.6)}), listed({add(a2_74857, Value(3.0)), Value(3.6)}), listed({add(a2_74857, Value(3.0)), Value(0.0)})}), st4_74855}; invoke(t165721, NM(260), SITE(111009), t165722, uint32_t(2)); }); });
(void)({ const Value t165723 = P15_74853; ({ const Value t165724[] = {listed({listed({listed({Value((num(a2_74857) - 3.5)), Value(3.2)}), listed({a2_74857, Value(6.9)}), listed({add(a2_74857, Value(3.5)), Value(3.2)})})}), roof5_74856, Value(Jmax(1.4, (0.4 * num(get(T5_74852, NM(250), SITE(111010))))))}; invoke(t165723, NM(261), SITE(111011), t165724, uint32_t(3)); }); });
(void)({ const Value t165725 = P15_74853; ({ const Value t165726[] = {Value((num(a2_74857) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t165727[] = {K_74850, ({ const Value t165728[] = {add(a2_74857, Value(20.0))}; call(r_74854, undefined, t165728, uint32_t(1)); })}; call(G.pane3_2428, undefined, t165727, uint32_t(2)); })}; invoke(t165725, NM(107), SITE(111012), t165726, uint32_t(5)); }); });
}
}
(void)({ const Value t165729 = P15_74853; ({ const Value t165730[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof5_74856}; invoke(t165729, NM(260), SITE(111013), t165730, uint32_t(2)); }); });
(void)({ const Value t165731 = P15_74853; ({ const Value t165732[] = {({ const Value t165733 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t165734[] = {Value(function(w12084, "", 1, {}, 2))}; invoke(t165733, NM(16), SITE(111014), t165734, uint32_t(1)); }); }), ({ const Value t165735 = T5_74852; ({ const Value t165736[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t165735, NM(255), SITE(111015), t165736, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_74852, NM(250), SITE(111016))))))}; invoke(t165731, NM(261), SITE(111017), t165732, uint32_t(3)); }); });
(void)({ const Value t165737 = P15_74853; ({ const Value t165738[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t165739 = T5_74852; ({ const Value t165740[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t165739, NM(255), SITE(111018), t165740, uint32_t(1)); }); })}; invoke(t165737, NM(107), SITE(111019), t165738, uint32_t(5)); }); });
(void)({ const Value t165741 = P15_74853; ({ const Value t165742[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t165743[] = {K_74850, ({ const Value t165744[] = {Value(5.0)}; call(r_74854, undefined, t165744, uint32_t(1)); })}; call(G.pane3_2428, undefined, t165743, uint32_t(2)); })}; invoke(t165741, NM(107), SITE(111020), t165742, uint32_t(5)); }); });
(void)({ const Value t165745 = P15_74853; ({ const Value t165746[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_74855}; invoke(t165745, NM(107), SITE(111021), t165746, uint32_t(5)); }); });
(void)({ const Value t165747[] = {K_74850, P15_74853, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2348, undefined, t165747, uint32_t(6)); });
for (Walk t165748(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t165748.next();) { Value a2_74859 = t165748.now();
(void)({ Value t165751 = ({ Value t165749 = get(i_74851, NM(77), SITE(111022)); add(t165749, Value((num(get(P15_74853, NM(139), SITE(111023))) * num(a2_74859)))); }); Value t165752 = add(get(i_74851, NM(133), SITE(111024)), Value(1.0)); double t165753 = (12.0 + (3.0 * num(({ const Value t165750[] = {add(a2_74859, Value(60.0))}; call(r_74854, undefined, t165750, uint32_t(1)); })))); double t165754 = double(i32(num(a2_74859)) & i32(7.0)); f2711(K_74850, TX(8075), t165751, t165752, Value(t165753), Value(t165754), get(T5_74852, NM(255), SITE(111025)), undefined, undefined); });
}
if (less(get(get(K_74850, NM(186), SITE(111026)), NM(218), SITE(111027)), Value(0.01), 1)) {
(void)({ const Value t165755[] = {K_74850, P15_74853, listed({listed({Value(0.0), Value(2.7)})}), G.WARM16_2538, Value(1.0), Value(3.4)}; call(G.lampRow_2484, undefined, t165755, uint32_t(6)); });
}
return undefined;
}
// fruit 82674
Value w12197(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75286 = c[0]; 
const Value t166596 = S37_75286; needObject(t166596); Value P15_75287 = get(t166596, NM(663), SITE(111542)); Value mat5_75288 = get(t166596, NM(255), SITE(111543)); Value r_75289 = get(t166596, NM(152), SITE(111544));
if (less(({ const Value t166597[] = {Value(1.0)}; call(r_75289, undefined, t166597, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t166598[] = {S37_75286, Value(0.0), ({ const Value t166599 = S37_75286; ({ const Value t166600[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t166599, NM(946), SITE(111545), t166600, uint32_t(2)); }); }), made(SHAPE(1812), {(less(({ const Value t166601[] = {Value(3.0)}; call(r_75289, undefined, t166601, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE12_2390 : ({ 0.0; undefined; }))})}; call(G.sunshade_6628, undefined, t166598, uint32_t(4)); });
} else {
(void)({ const Value t166602[] = {S37_75286, Value(0.0), Value(3.8), Value(2.1), ({ const Value t166603 = S37_75286; ({ const Value t166604[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t166603, NM(946), SITE(111546), t166604, uint32_t(2)); }); })}; call(G.tarp_6627, undefined, t166602, uint32_t(5)); });
}
(void)({ const Value t166605[] = {S37_75286, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2398, undefined, t166605, uint32_t(4)); });
(void)({ const Value t166606 = S37_75286; ({ const Value t166607[] = {Value(function(w12198, "", 0, {S37_75286, r_75289}, 2))}; invoke(t166606, NM(1064), SITE(111547), t166607, uint32_t(1)); }); });
(void)({ const Value t166608[] = {S37_75286, Value(0.4)}; call(G.seller2_2610, undefined, t166608, uint32_t(2)); });
(void)({ const Value t166609[] = {S37_75286, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2611, undefined, t166609, uint32_t(2)); });
(void)({ const Value t166610 = S37_75286; ({ const Value t166611[] = {Value(0.0), Value(1.95)}; invoke(t166610, NM(1572), SITE(111548), t166611, uint32_t(2)); }); });
return undefined;
}
// begin 83993
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value K_75648 = c[0]; Value i_75649 = c[1]; Value T5_75650 = c[2]; 
(void)({ const double t167439 = 0.9; set(get(K_75648, NM(154), SITE(112010)), NM(177), Value(t167439), SITE(112011)); t167439; });
return ({ const Value t167440[] = {K_75648, get(T5_75650, NM(108), SITE(112012)), add(get(T5_75650, NM(8), SITE(112013)), Value(1.0)), get(T5_75650, NM(250), SITE(112014)), get(T5_75650, NM(48), SITE(112015))}; call(G.pen5_2429, undefined, t167440, uint32_t(5)); });
}
// pier 84561
Value w12357(const Call& c) { Globals& G = *now_; (void)c;     Value K_75832 = c[0]; Value i_75833 = c[1]; Value T5_75834 = c[2]; 
const Value t167730 = K_75832; needObject(t167730); Value c2_75835 = get(t167730, NM(154), SITE(112145)); Value css12_75836 = get(t167730, NM(248), SITE(112146)); Value L3_75837 = get(t167730, NM(186), SITE(112147)); Value ink_75839 = get(T5_75834, NM(48), SITE(112148));
(void)({ const double t167731 = 0.9; set(c2_75835, NM(177), Value(t167731), SITE(112149)); t167731; });
(void)({ const Value t167732 = ink_75839; set(c2_75835, NM(173), t167732, SITE(112150)); t167732; });
Value Z6_75841 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D10_75842 = 5.2;
{ double e_75850 = (num(lengthOf(Z6_75841, SITE(112151))) - 1.0);
for (; (e_75850 >= 0.0); (e_75850 = (e_75850 - 1.0))) {
{
Value z_75851 = element(Z6_75841, e_75850); double m3_75852 = ({ Value t167734 = get(K_75832, NM(196), SITE(112152)); (num(t167734) / num(add(z_75851, get(K_75832, NM(300), SITE(112153))))); });
(void)({ const Value t167735 = c2_75835; invoke(t167735, NM(174), SITE(112154), nullptr, uint32_t(0)); });
for (Walk t167736(listed({Value((-2.6)), Value(2.6)})); t167736.next();) { Value x_75853 = t167736.now();
{
const Value t167737 = listOf(f12358(z_75851, x_75853, Value(D10_75842), K_75832, i_75833)); Value px3_75854 = element(t167737, 0.0); Value py2_75855 = element(t167737, 1.0); const Value t167738 = listOf(f12358(z_75851, x_75853, Value((less(z_75851, Value(112.0), 0) ? 0.8 : 0.0)), K_75832, i_75833)); Value y02_75856 = element(t167738, 1.0);
(void)({ const Value t167739 = c2_75835; ({ const Value t167740[] = {Value((num(px3_75854) - (0.22 * m3_75852))), py2_75855, Value((0.44 * m3_75852)), Value((num(y02_75856) - num(py2_75855)))}; invoke(t167739, NM(229), SITE(112155), t167740, uint32_t(4)); }); });
}
}
(void)({ const Value t167741 = f12359(z_75851, css12_75836, K_75832, L3_75837); set(c2_75835, NM(25), t167741, SITE(112156)); t167741; });
(void)({ const Value t167742 = c2_75835; invoke(t167742, NM(176), SITE(112157), nullptr, uint32_t(0)); });
(void)({ const Value t167743 = c2_75835; invoke(t167743, NM(178), SITE(112158), nullptr, uint32_t(0)); });
(void)({ const Value t167744 = c2_75835; invoke(t167744, NM(174), SITE(112159), nullptr, uint32_t(0)); });
for (Walk t167745(listed({Value((-1.0)), Value(1.0)})); t167745.next();) { Value d_75857 = t167745.now();
{
(void)({ const Value t167746 = c2_75835; ({ Arr* t167747 = array(1); spread(t167747, f12358(z_75851, Value(((-2.6) * num(d_75857))), Value(1.6), K_75832, i_75833)); const Value t167747r = invoke(t167746, NM(181), SITE(112160), t167747->a, uint32_t(t167747->n)); keep(t167747); t167747r; }); });
(void)({ const Value t167748 = c2_75835; ({ Arr* t167749 = array(1); spread(t167749, f12358(z_75851, Value((2.6 * num(d_75857))), Value((D10_75842 - 0.8)), K_75832, i_75833)); const Value t167749r = invoke(t167748, NM(180), SITE(112161), t167749->a, uint32_t(t167749->n)); keep(t167749); t167749r; }); });
}
}
(void)({ const Value t167750 = c2_75835; invoke(t167750, NM(178), SITE(112162), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t167751 = c2_75835; invoke(t167751, NM(174), SITE(112163), nullptr, uint32_t(0)); });
(void)({ const Value t167752 = c2_75835; ({ Arr* t167753 = array(1); spread(t167753, f12358(element(Z6_75841, 0.0), Value((-3.0)), Value(D10_75842), K_75832, i_75833)); const Value t167753r = invoke(t167752, NM(181), SITE(112164), t167753->a, uint32_t(t167753->n)); keep(t167753); t167753r; }); });
(void)({ const Value t167754 = c2_75835; ({ Arr* t167755 = array(1); spread(t167755, f12358(Value(330.0), Value((-3.0)), Value(D10_75842), K_75832, i_75833)); const Value t167755r = invoke(t167754, NM(180), SITE(112165), t167755->a, uint32_t(t167755->n)); keep(t167755); t167755r; }); });
(void)({ const Value t167756 = c2_75835; ({ Arr* t167757 = array(1); spread(t167757, f12358(Value(330.0), Value(3.0), Value(D10_75842), K_75832, i_75833)); const Value t167757r = invoke(t167756, NM(180), SITE(112166), t167757->a, uint32_t(t167757->n)); keep(t167757); t167757r; }); });
(void)({ const Value t167758 = c2_75835; ({ Arr* t167759 = array(1); spread(t167759, f12358(element(Z6_75841, 0.0), Value(3.0), Value(D10_75842), K_75832, i_75833)); const Value t167759r = invoke(t167758, NM(180), SITE(112167), t167759->a, uint32_t(t167759->n)); keep(t167759); t167759r; }); });
(void)({ const Value t167760 = c2_75835; invoke(t167760, NM(179), SITE(112168), nullptr, uint32_t(0)); });
(void)({ const Value t167761 = f12359(Value(110.0), css12_75836, K_75832, L3_75837); set(c2_75835, NM(25), t167761, SITE(112169)); t167761; });
(void)({ const Value t167762 = c2_75835; invoke(t167762, NM(176), SITE(112170), nullptr, uint32_t(0)); });
(void)({ const Value t167763 = c2_75835; invoke(t167763, NM(178), SITE(112171), nullptr, uint32_t(0)); });
(void)({ const Value t167764 = c2_75835; invoke(t167764, NM(174), SITE(112172), nullptr, uint32_t(0)); });
for (Walk t167765(listed({Value((-3.0)), Value(3.0)})); t167765.next();) { Value x_75858 = t167765.now();
for (Walk t167766(listed({Value(0.55), Value(1.1)})); t167766.next();) { Value h4_75859 = t167766.now();
{
(void)({ const Value t167767 = c2_75835; ({ Arr* t167768 = array(1); spread(t167768, ({ Value t167769 = element(Z6_75841, 0.0); f12358(t167769, x_75858, add(Value(D10_75842), h4_75859), K_75832, i_75833); })); const Value t167768r = invoke(t167767, NM(181), SITE(112173), t167768->a, uint32_t(t167768->n)); keep(t167768); t167768r; }); });
(void)({ const Value t167770 = c2_75835; ({ Arr* t167771 = array(1); spread(t167771, f12358(Value(330.0), x_75858, add(Value(D10_75842), h4_75859), K_75832, i_75833)); const Value t167771r = invoke(t167770, NM(180), SITE(112174), t167771->a, uint32_t(t167771->n)); keep(t167771); t167771r; }); });
}
}
}
for (Walk t167772(Z6_75841); t167772.next();) { Value z_75860 = t167772.now();
for (Walk t167773(listed({Value((-3.0)), Value(3.0)})); t167773.next();) { Value x_75861 = t167773.now();
{
(void)({ const Value t167774 = c2_75835; ({ Arr* t167775 = array(1); spread(t167775, f12358(z_75860, x_75861, Value(D10_75842), K_75832, i_75833)); const Value t167775r = invoke(t167774, NM(181), SITE(112175), t167775->a, uint32_t(t167775->n)); keep(t167775); t167775r; }); });
(void)({ const Value t167776 = c2_75835; ({ Arr* t167777 = array(1); spread(t167777, f12358(z_75860, x_75861, Value((D10_75842 + 1.1)), K_75832, i_75833)); const Value t167777r = invoke(t167776, NM(180), SITE(112176), t167777->a, uint32_t(t167777->n)); keep(t167777); t167777r; }); });
}
}
}
(void)({ const Value t167778 = c2_75835; invoke(t167778, NM(178), SITE(112177), nullptr, uint32_t(0)); });
Value E2_75843 = ({ const Value t167779[] = {K_75832, ({ const Value t167780 = K_75832; ({ const Value t167781[] = {get(i_75833, NM(77), SITE(112178)), Value(330.0)}; invoke(t167780, NM(311), SITE(112179), t167781, uint32_t(2)); }); }), ({ const Value t167782 = K_75832; ({ const Value t167783[] = {Value(D10_75842), Value(330.0)}; invoke(t167782, NM(312), SITE(112180), t167783, uint32_t(2)); }); }), Value(({ Value t167784 = get(K_75832, NM(196), SITE(112181)); (num(t167784) / num(add(Value(330.0), get(K_75832, NM(300), SITE(112182))))); })), ink_75839}; call(G.pen5_2429, undefined, t167779, uint32_t(5)); }); Value mat5_75844 = get(T5_75834, NM(255), SITE(112183));
(void)({ const Value t167785 = E2_75843; ({ const Value t167786[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t167787[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_75844, undefined, t167787, uint32_t(1)); })}; invoke(t167785, NM(107), SITE(112184), t167786, uint32_t(5)); }); });
(void)({ const Value t167788 = E2_75843; ({ const Value t167789[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t167790[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_75844, undefined, t167790, uint32_t(1)); })}; invoke(t167788, NM(107), SITE(112185), t167789, uint32_t(5)); }); });
(void)({ const Value t167791 = E2_75843; ({ const Value t167792[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t167793[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_75844, undefined, t167793, uint32_t(1)); })}; invoke(t167791, NM(260), SITE(112186), t167792, uint32_t(2)); }); });
(void)({ const Value t167794 = E2_75843; ({ const Value t167795[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t167796[] = {K_75832, ({ const Value t167797 = T5_75834; ({ const Value t167798[] = {Value(2.0)}; invoke(t167797, NM(152), SITE(112187), t167798, uint32_t(1)); }); })}; call(G.pane3_2428, undefined, t167796, uint32_t(2)); })}; invoke(t167794, NM(107), SITE(112188), t167795, uint32_t(5)); }); });
(void)({ const Value t167799 = E2_75843; ({ const Value t167800[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t167801[] = {K_75832, ({ const Value t167802 = T5_75834; ({ const Value t167803[] = {Value(3.0)}; invoke(t167802, NM(152), SITE(112189), t167803, uint32_t(1)); }); })}; call(G.pane3_2428, undefined, t167801, uint32_t(2)); })}; invoke(t167799, NM(107), SITE(112190), t167800, uint32_t(5)); }); });
{ double e_75862 = 3.0;
for (; (e_75862 >= 0.0); (e_75862 = (e_75862 - 1.0))) {
{
double z_75863 = (104.0 + (40.0 * e_75862)); double m3_75864 = ({ Value t167805 = get(K_75832, NM(196), SITE(112191)); (num(t167805) / num(add(Value(z_75863), get(K_75832, NM(300), SITE(112192))))); }); const Value t167806 = listOf(f12358(Value(z_75863), Value(2.3), Value(D10_75842), K_75832, i_75833)); Value x_75865 = element(t167806, 0.0); Value y_75866 = element(t167806, 1.0);
if ((less(({ const Value t167807 = T5_75834; ({ const Value t167808[] = {Value((20.0 + e_75862))}; invoke(t167807, NM(152), SITE(112193), t167808, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_75837, NM(218), SITE(112194)), Value(0.9), 0))) {
{
Value Q5_75867 = ({ const Value t167809[] = {K_75832, x_75865, y_75866, Value(m3_75864), ink_75839}; call(G.pen5_2429, undefined, t167809, uint32_t(5)); });
(void)({ const Value t167810 = Q5_75867; ({ const Value t167811[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t167812[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_75844, undefined, t167812, uint32_t(1)); }), Value(false)}; invoke(t167810, NM(107), SITE(112195), t167811, uint32_t(6)); }); });
(void)({ const Value t167813 = Q5_75867; ({ const Value t167814[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t167815[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_75844, undefined, t167815, uint32_t(1)); }), Value(false)}; invoke(t167813, NM(246), SITE(112196), t167814, uint32_t(5)); }); });
(void)({ const Value t167816 = Q5_75867; ({ const Value t167817[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t167818[] = {({ Value t167820 = G.SHADE_2669; element(t167820, Jmod(num(({ Value t167819 = get(i_75833, NM(131), SITE(112197)); add(t167819, Value(e_75862)); })), 6.0)); })}; call(mat5_75844, undefined, t167818, uint32_t(1)); }), Value(false)}; invoke(t167816, NM(107), SITE(112198), t167817, uint32_t(6)); }); });
(void)({ const Value t167821 = Q5_75867; ({ const Value t167822[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D10_75842))})})}), ({ const Value t167823[] = {get(K_75832, NM(48), SITE(112199)), Value(0.5)}; call(css12_75836, undefined, t167823, uint32_t(2)); }), Value(0.7)}; invoke(t167821, NM(261), SITE(112200), t167822, uint32_t(3)); }); });
}
}
}
} }
Value F6_75845 = ({ const Value t167824[] = {K_75832, ({ const Value t167825 = K_75832; ({ const Value t167826[] = {get(i_75833, NM(77), SITE(112201)), Value(96.0)}; invoke(t167825, NM(311), SITE(112202), t167826, uint32_t(2)); }); }), ({ const Value t167827 = K_75832; ({ const Value t167828[] = {Value(D10_75842), Value(96.0)}; invoke(t167827, NM(312), SITE(112203), t167828, uint32_t(2)); }); }), Value(({ Value t167829 = get(K_75832, NM(196), SITE(112204)); (num(t167829) / num(add(Value(96.0), get(K_75832, NM(300), SITE(112205))))); })), ink_75839}; call(G.pen5_2429, undefined, t167824, uint32_t(5)); });
(void)({ const Value t167830 = F6_75845; ({ const Value t167831[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t167832[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_75844, undefined, t167832, uint32_t(1)); })}; invoke(t167830, NM(107), SITE(112206), t167831, uint32_t(5)); }); });
(void)({ const Value t167833 = F6_75845; ({ const Value t167834[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t167835[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_75844, undefined, t167835, uint32_t(1)); }), Value(1.6)}; invoke(t167833, NM(261), SITE(112207), t167834, uint32_t(3)); }); });
(void)({ const Value t167836 = F6_75845; ({ const Value t167837[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t167838[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_75844, undefined, t167838, uint32_t(1)); })}; invoke(t167836, NM(107), SITE(112208), t167837, uint32_t(5)); }); });
(void)({ const Value t167839 = F6_75845; ({ const Value t167840[] = {({ Value t167841 = listed({TX(8338), TX(8339), TX(8340)}); element(t167841, Jmod(num(get(i_75833, NM(131), SITE(112209))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t167842[] = {G.WHITE16_2662, Value(0.95)}; call(css12_75836, undefined, t167842, uint32_t(2)); })}; invoke(t167839, NM(37), SITE(112210), t167840, uint32_t(5)); }); });
(void)({ const Value t167843[] = {K_75832, F6_75845, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM17_2663}; call(G.lampRow_2484, undefined, t167843, uint32_t(4)); });
{ double e_75868 = 1.0;
for (; ({ double t167845 = e_75868; less(Value(t167845), lengthOf(Z6_75841, SITE(112211)), 0); }); (void)(e_75868 = (e_75868 + 2.0))) {
{
double m3_75869 = ({ Value t167847 = get(K_75832, NM(196), SITE(112212)); (num(t167847) / num(({ Value t167846 = element(Z6_75841, e_75868); add(t167846, get(K_75832, NM(300), SITE(112213))); }))); }); const Value t167848 = listOf(f12358(element(Z6_75841, e_75868), Value((-3.0)), Value((D10_75842 + 3.0)), K_75832, i_75833)); Value x_75870 = element(t167848, 0.0); Value y_75871 = element(t167848, 1.0);
(void)({ const Value t167849[] = {K_75832, made(SHAPE(1858), {Value(m3_75869), Value(function(w12360, "X", 0, {x_75870}, 2)), Value(function(w12361, "Y", 0, {y_75871}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM17_2663}; call(G.lampRow_2484, undefined, t167849, uint32_t(4)); });
}
} }
return undefined;
}
// panther 85859
Value w12474(const Call& c) { Globals& G = *now_; (void)c;     Value K_76780 = c[0]; Value q2_76781 = c[1]; Value T5_76782 = c[2]; 
const Value t170769 = listOf(({ const Value t170765[] = {({ Value t170768 = get(K_76780, NM(148), SITE(114019)); add(t170768, Value((60.0 * num(({ const Value t170766 = T5_76782; ({ const Value t170767[] = {Value(1.0)}; invoke(t170766, NM(152), SITE(114020), t170767, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2706, undefined, t170765, uint32_t(3)); })); Value at15_76783 = element(t170769, 0.0); Value dir_76784 = element(t170769, 1.0);
(void)({ const Value t170770 = K_76780; ({ const Value t170771[] = {TX(8429), add(get(q2_76781, NM(77), SITE(114021)), at15_76783), get(q2_76781, NM(133), SITE(114022)), made(SHAPE(1870), {dir_76784, Value((num(get(K_76780, NM(148), SITE(114023))) * 5.0)), TX(8430), Value(0.2)})}; invoke(t170770, NM(973), SITE(114024), t170771, uint32_t(4)); }); });
return undefined;
}
// firetower 87703
Value w12594(const Call& c) { Globals& G = *now_; (void)c;     Value K_77574 = c[0]; Value i_77575 = c[1]; Value T5_77576 = c[2]; 
Value P15_77577 = ({ const Value t173110[] = {K_77574, T5_77576}; call(G.P04_2737, undefined, t173110, uint32_t(2)); }); const Value t173111 = T5_77576; needObject(t173111); Value mat5_77578 = get(t173111, NM(255), SITE(115347)); Value st4_77579 = ({ const Value t173112[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_77578, undefined, t173112, uint32_t(1)); }); double H6_77580 = 30.0;
(void)({ const Value t173113 = P15_77577; ({ const Value t173114[] = {({ Arr* t173115 = array(5); t173115->push(listed({listed({Value((-num(f12595(0.0, H6_77580)))), Value(0.0)}), listed({Value((-num(f12595(H6_77580, H6_77580)))), Value(H6_77580)})})); t173115->push(listed({listed({f12595(0.0, H6_77580), Value(0.0)}), listed({f12595(H6_77580, H6_77580), Value(H6_77580)})})); spread(t173115, ({ const Value t173116 = global(NM(169), SITE(115348)); ({ const Value t173117[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12596, "", 2, {Value(H6_77580)}, 2))}; invoke(t173116, NM(125), SITE(115349), t173117, uint32_t(2)); }); })); spread(t173115, ({ const Value t173118 = global(NM(169), SITE(115350)); ({ const Value t173119[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12597, "", 2, {Value(H6_77580)}, 2))}; invoke(t173118, NM(125), SITE(115351), t173119, uint32_t(2)); }); })); spread(t173115, ({ const Value t173120 = global(NM(169), SITE(115352)); ({ const Value t173121[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12598, "", 2, {Value(H6_77580)}, 2))}; invoke(t173120, NM(125), SITE(115353), t173121, uint32_t(2)); }); })); Value{t173115}; }), st4_77579, Value(1.2)}; invoke(t173113, NM(261), SITE(115354), t173114, uint32_t(3)); }); });
(void)({ const Value t173122 = P15_77577; ({ const Value t173123[] = {listed({({ const Value t173124 = global(NM(169), SITE(115355)); ({ const Value t173125[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12599, "", 2, {}, 2))}; invoke(t173124, NM(125), SITE(115356), t173125, uint32_t(2)); }); })}), ({ const Value t173126[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77578, undefined, t173126, uint32_t(1)); }), Value(1.3)}; invoke(t173122, NM(261), SITE(115357), t173123, uint32_t(3)); }); });
(void)({ const Value t173127 = P15_77577; ({ const Value t173128[] = {Value((-2.4)), Value(H6_77580), Value(4.8), Value(0.3), st4_77579}; invoke(t173127, NM(107), SITE(115358), t173128, uint32_t(5)); }); });
(void)({ const Value t173129 = P15_77577; ({ const Value t173130[] = {Value((-2.1)), Value((H6_77580 + 0.3)), Value(4.2), Value(2.6), ({ const Value t173131[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_77578, undefined, t173131, uint32_t(1)); })}; invoke(t173129, NM(107), SITE(115359), t173130, uint32_t(5)); }); });
(void)({ const Value t173132 = P15_77577; ({ const Value t173133[] = {Value((-1.8)), Value((H6_77580 + 1.2)), Value(3.6), Value(1.1), ({ const Value t173134[] = {K_77574, Value(0.3)}; call(G.pane3_2428, undefined, t173134, uint32_t(2)); })}; invoke(t173132, NM(107), SITE(115360), t173133, uint32_t(5)); }); });
(void)({ const Value t173135 = P15_77577; ({ const Value t173136[] = {listed({listed({Value((-2.8)), Value((H6_77580 + 2.8))}), listed({Value(0.0), Value((H6_77580 + 4.8))}), listed({Value(2.8), Value((H6_77580 + 2.8))})}), ({ const Value t173137[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_77578, undefined, t173137, uint32_t(1)); })}; invoke(t173135, NM(260), SITE(115361), t173136, uint32_t(2)); }); });
(void)({ const Value t173138[] = {K_77574, P15_77577, listed({listed({Value(0.0), Value((H6_77580 + 5.0))})}), G.RED14_2732}; call(G.lampRow_2484, undefined, t173138, uint32_t(4)); });
return undefined;
}
// function 88003
Value w12627(const Call& c) { (void)c;     Value __77799 = c[0]; Value e_77800 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_77800) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_77800) * 8.0)))})});
}
// species 89419
Value w12763(const Call& c) { (void)c;     Value r_78382 = c[0]; 
return (less(r_78382, Value(0.4), 0) ? listed({TX(8514), Value(6.0), Value(13.0)}) : (less(r_78382, Value(0.62), 0) ? listed({TX(2092), Value(3.4), Value(6.0)}) : (less(r_78382, Value(0.84), 0) ? listed({TX(2101), Value(5.0), Value(9.0)}) : listed({TX(8510), Value(1.0), Value(2.0)}))));
}
// rest 89861
Value w12795(const Call& c) { (void)c;     Value q2_78453 = c[0]; Value i_78454 = c[1]; 
if (!truthy(get(q2_78453, NM(109), SITE(116695)))) {
return Value(1.0);
}
Value u_78455 = (less(get(q2_78453, NM(109), SITE(116697)), Value(0.0), 1) ? i_78454 : Value(((num(get(q2_78453, NM(1610), SITE(116696))) - 1.0) - num(i_78454))));
return ({ const Value t175483 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_78455); !t175483.none() ? t175483 : Value(1.0); });
}
// lockState 89874
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value w_78465 = c[0]; Value q2_78466 = c[1]; 
return ({ const Value t175512 = ({ const Value t175510[] = {w_78465, q2_78466}; call(G.stateOf_2849, undefined, t175510, uint32_t(2)); }); truthy(t175512) ? t175512 : ({ const Value t175511[] = {q2_78466}; call(G.fresh2_2848, undefined, t175511, uint32_t(1)); }); });
}
// function 94371
Value w13107(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79716 = c.fn->held_()[0];  Value c2_79719 = c[0]; 
return f3398(({ const Value t178080[] = {c2_79719, null, Value(3.0), Value(20.0), get(w_79716, NM(108), SITE(118152)), get(w_79716, NM(133), SITE(118153))}; call(G.FAKE_3030, undefined, t178080, uint32_t(6)); }), w_79716);
}
// ginkgo 96632
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value d_80690 = c[0]; 
return ({ const Value t180698[] = {d_80690, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3151, undefined, t180698, uint32_t(5)); });
}
// function 98617
Value w13404(const Call& c) { (void)c;   const Value X_81352 = c.fn->held_()[0]; const Value q2_81353 = c.fn->held_()[1]; const Value k_81354 = c.fn->held_()[2];  Value K2_81355 = c[0]; 
return ({ const Value t181774 = ({ const Value t181773 = K2_81355; Value t181772 = get(t181773, NM(1669), SITE(120199)); if (!truthy(t181772)) { t181772 = Value(array()); set(t181773, NM(1669), t181772, SITE(120200)); } t181772; }); ({ const Value t181775[] = {listed({X_81352, q2_81353, k_81354})}; invoke(t181774, NM(2), SITE(120201), t181775, uint32_t(1)); }); });
}
// bamboogrove 100071
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value K_81822 = c[0]; Value i_81823 = c[1]; Value T5_81824 = c[2]; 
Value P15_81825 = ({ const Value t182916[] = {K_81822, T5_81824}; call(G.at7_3266, undefined, t182916, uint32_t(2)); }); Value f3_81826 = ({ const Value t182917[] = {K_81822}; call(G.near6_2426, undefined, t182917, uint32_t(1)); }); Value s2_81827 = get(i_81823, NM(131), SITE(120784)); Value dim15_81828 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_81830 = 0.0;
for (; (e_81830 <= 28.0); (e_81830 = (e_81830 + 1.0))) {
{
double u_81831 = (((e_81830 / 28.0) * 2.0) - 1.0);
(void)({ const Value t182919 = dim15_81828; ({ const Value t182920[] = {listed({Value(((u_81831 * 21.4) + ((std::fabs(u_81831) > 0.9) ? (0.5 * num(({ const Value t182921[] = {s2_81827, Value(3.0), Value(e_81830)}; call(G.noise_229, undefined, t182921, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_81831), 7.0))) + (1.1 * num(({ const Value t182922[] = {s2_81827, Value(5.0), Value((e_81830 * 0.8))}; call(G.noise_229, undefined, t182922, uint32_t(3)); })))))})}; invoke(t182919, NM(2), SITE(120785), t182920, uint32_t(1)); }); });
}
} }
(void)({ const Value t182923 = dim15_81828; ({ const Value t182924[] = {listed({Value(21.6), Value(0.0)})}; invoke(t182923, NM(2), SITE(120786), t182924, uint32_t(1)); }); });
(void)({ const Value t182925 = P15_81825; ({ const Value t182926[] = {dim15_81828, ({ const Value t182927 = K_81822; ({ const Value t182928[] = {({ const Value t182929 = K_81822; ({ const Value t182930[] = {({ const Value t182931 = get(K_81822, NM(186), SITE(120787)); ({ const Value t182932[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t182931, NM(282), SITE(120788), t182932, uint32_t(1)); }); }), G.BLACK20_3142, Value(0.3)}; invoke(t182929, NM(249), SITE(120789), t182930, uint32_t(3)); }); })}; invoke(t182927, NM(248), SITE(120790), t182928, uint32_t(1)); }); }), Value(false)}; invoke(t182925, NM(260), SITE(120791), t182926, uint32_t(3)); }); });
{ double q2_81832 = 0.0;
for (; (q2_81832 < 3.0); (q2_81832 = (q2_81832 + 1.0))) {
{
Value l_81833 = Value(array()); Value n3_81834 = ({ Value t182934 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t182934, q2_81832); });
{ double e_81835 = 0.0;
for (; less(Value(e_81835), n3_81834, 0); (e_81835 = (e_81835 + 1.0))) {
{
double x_81836 = ((-21.0) + ((42.0 * ({ double t182937 = e_81835; (t182937 + (0.8 * num(({ const Value t182936[] = {s2_81827, Value(e_81835), Value(q2_81832)}; call(G.hash_228, undefined, t182936, uint32_t(3)); })))); })) / num(n3_81834))); double sw_81837 = ({ double t182942 = (({ double t182940 = (0.5 + (0.5 * q2_81832)); (t182940 * std::sin(({ double t182939 = ({ double t182938 = (num(get(K_81822, NM(148), SITE(120792))) * 0.5); (t182938 + (e_81835 * 0.7)); }); (t182939 + q2_81832); }))); }) * 0.22); (t182942 * (1.0 + (num(({ const Value t182941 = get(get(K_81822, NM(145), SITE(120793)), NM(288), SITE(120794)); truthy(t182941) ? t182941 : Value(0.0); })) * 0.1))); }); double h4_81838 = (15.0 + (4.0 * num(({ const Value t182943[] = {s2_81827, Value(e_81835), Value((q2_81832 + 5.0))}; call(G.hash_228, undefined, t182943, uint32_t(3)); }))));
(void)({ const Value t182944 = l_81833; ({ const Value t182945[] = {listed({listed({Value(x_81836), Value(0.0)}), listed({Value((x_81836 + (sw_81837 * 0.3))), Value((h4_81838 * 0.5))}), listed({Value(((x_81836 + sw_81837) + (0.6 * (num(({ const Value t182946[] = {s2_81827, Value(e_81835), Value(9.0)}; call(G.hash_228, undefined, t182946, uint32_t(3)); })) - 0.5)))), Value(h4_81838)})})}; invoke(t182944, NM(2), SITE(120795), t182945, uint32_t(1)); }); });
}
} }
(void)({ const Value t182947 = P15_81825; ({ const Value t182948[] = {l_81833, ({ const Value t182949 = K_81822; ({ const Value t182950[] = {({ const Value t182951 = K_81822; ({ const Value t182952[] = {({ const Value t182953 = get(K_81822, NM(186), SITE(120796)); ({ const Value t182954[] = {({ Value t182955 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t182955, q2_81832); })}; invoke(t182953, NM(282), SITE(120797), t182954, uint32_t(1)); }); }), get(get(K_81822, NM(186), SITE(120798)), NM(78), SITE(120799)), Value(0.14)}; invoke(t182951, NM(249), SITE(120800), t182952, uint32_t(3)); }); })}; invoke(t182949, NM(248), SITE(120801), t182950, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t182956 = (0.09 + (0.045 * q2_81832)); (t182956 * num(get(P15_81825, NM(250), SITE(120802)))); })))}; invoke(t182947, NM(261), SITE(120803), t182948, uint32_t(3)); }); });
}
} }
{ double e_81839 = 0.0;
for (; (e_81839 < 18.0); (e_81839 = (e_81839 + 1.0))) {
(void)({ const Value t182958 = P15_81825; ({ const Value t182959[] = {({ const Value t182960[] = {add(s2_81827, Value(e_81839)), Value(((-21.0) + ((42.0 * (e_81839 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t182961[] = {s2_81827, Value(e_81839), Value(3.0)}; call(G.hash_228, undefined, t182961, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2443, undefined, t182960, uint32_t(7)); }), ({ const Value t182962[] = {({ Value t182963 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t182963, Jmod(e_81839, 3.0)); })}; call(f3_81826, undefined, t182962, uint32_t(1)); }), Value(false)}; invoke(t182958, NM(260), SITE(120804), t182959, uint32_t(3)); }); });
} }
if (!truthy(get(K_81822, NM(541), SITE(120805)))) {
(void)({ const Value t182964 = P15_81825; ({ const Value t182965[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t182966[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_81826, undefined, t182966, uint32_t(1)); }), Value(false)}; invoke(t182964, NM(260), SITE(120806), t182965, uint32_t(3)); }); });
}
Value fe_81829 = Value(array());
{ double e_81840 = 0.0;
for (; (e_81840 < 42.0); (e_81840 = (e_81840 + 1.0))) {
if ((std::fabs(((-21.0) + e_81840)) > 3.0)) {
(void)({ const Value t182968 = fe_81829; ({ const Value t182969[] = {listed({listed({Value(((-21.0) + e_81840)), Value(0.0)}), listed({Value(((-20.8) + e_81840)), Value(1.5)})})}; invoke(t182968, NM(2), SITE(120807), t182969, uint32_t(1)); }); });
}
} }
(void)({ const Value t182970 = P15_81825; ({ const Value t182971[] = {fe_81829, ({ const Value t182972[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_81826, undefined, t182972, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_81825, NM(250), SITE(120808))))))}; invoke(t182970, NM(261), SITE(120809), t182971, uint32_t(3)); }); });
(void)({ const Value t182973 = P15_81825; ({ const Value t182974[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t182975[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_81826, undefined, t182975, uint32_t(1)); }), Value(1.2)}; invoke(t182973, NM(261), SITE(120810), t182974, uint32_t(3)); }); });
if (less(get(get(K_81822, NM(186), SITE(120811)), NM(278), SITE(120812)), Value(0.3), 1)) {
{
(void)({ const Value t182976[] = {K_81822, get(i_81823, NM(77), SITE(120813)), get(i_81823, NM(133), SITE(120814)), Value(1.0), s2_81827, Value(1.0)}; call(G.crowd_3268, undefined, t182976, uint32_t(6)); });
(void)({ const Value t182977[] = {K_81822, get(i_81823, NM(77), SITE(120815)), Value((num(get(i_81823, NM(133), SITE(120816))) - 0.8)), s2_81827, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3270, undefined, t182977, uint32_t(7)); });
}
}
return undefined;
}
// footbath 100440
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value K_82084 = c[0]; Value i_82085 = c[1]; Value T5_82086 = c[2]; 
Value P15_82087 = ({ const Value t183810[] = {K_82084, T5_82086}; call(G.at7_3266, undefined, t183810, uint32_t(2)); }); Value f3_82088 = ({ const Value t183811[] = {K_82084}; call(G.near6_2426, undefined, t183811, uint32_t(1)); }); Value s2_82089 = get(i_82085, NM(131), SITE(121250));
(void)({ const Value t183812 = P15_82087; ({ const Value t183813[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t183814[] = {element(G.WOOD4_3255, 1.0)}; call(f3_82088, undefined, t183814, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_82087, NM(250), SITE(121251))))))}; invoke(t183812, NM(261), SITE(121252), t183813, uint32_t(3)); }); });
(void)({ const Value t183815 = P15_82087; ({ const Value t183816[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t183817[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_82088, undefined, t183817, uint32_t(1)); })}; invoke(t183815, NM(107), SITE(121253), t183816, uint32_t(5)); }); });
(void)({ const Value t183818 = P15_82087; ({ const Value t183819[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t183820 = K_82084; ({ const Value t183821[] = {({ const Value t183822 = K_82084; ({ const Value t183823[] = {get(get(K_82084, NM(186), SITE(121254)), NM(289), SITE(121255)), ({ const Value t183824 = get(K_82084, NM(186), SITE(121256)); ({ const Value t183825[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t183824, NM(282), SITE(121257), t183825, uint32_t(1)); }); }), Value(0.5)}; invoke(t183822, NM(249), SITE(121258), t183823, uint32_t(3)); }); })}; invoke(t183820, NM(248), SITE(121259), t183821, uint32_t(1)); }); }), Value(false)}; invoke(t183818, NM(107), SITE(121260), t183819, uint32_t(6)); }); });
(void)({ const Value t183826[] = {K_82084, P15_82087, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t183827[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_82088, undefined, t183827, uint32_t(1)); }), made(SHAPE(564), {Value(0.8)})}; call(G.roof2_3168, undefined, t183826, uint32_t(8)); });
(void)({ const Value t183828[] = {K_82084, P15_82087, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8724), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(556), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate4_3165, undefined, t183828, uint32_t(9)); });
Value t_82090 = ({ const Value t183829[] = {K_82084}; call(G.hourOf_3148, undefined, t183829, uint32_t(1)); });
if ((less(t_82090, Value(7.0), 1) && less(t_82090, Value(22.0), 0))) {
{
{ double e_82091 = 0.0;
for (; (e_82091 < 4.0); (e_82091 = (e_82091 + 1.0))) {
if (less(({ const Value t183831 = T5_82086; ({ const Value t183832[] = {Value(e_82091)}; invoke(t183831, NM(152), SITE(121261), t183832, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t183833 = K_82084; ({ const Value t183834[] = {Value(({ double t183835 = (num(get(i_82085, NM(77), SITE(121262))) - 2.8); (t183835 + (e_82091 * 1.8)); })), Value((num(get(i_82085, NM(133), SITE(121263))) - 0.2)), ({ Obj* t183836 = object(4); copyInto(t183836, ({ const Value t183837 = K_82084; ({ const Value t183838[] = {add(s2_82089, Value(e_82091))}; invoke(t183837, NM(368), SITE(121264), t183838, uint32_t(1)); }); })); t183836->put(NM(138), TX(921)); t183836->put(NM(139), Value((truthy(double(i32(e_82091) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t183836, (truthy(double(i32(e_82091) & i32(1.0))) ? made(SHAPE(185), {TX(8725), TX(8725)}) : Value(object()))); Value{t183836}; })}; invoke(t183833, NM(151), SITE(121265), t183834, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t183839[] = {K_82084, P15_82087, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_82089}; call(G.steam_3208, undefined, t183839, uint32_t(8)); });
(void)({ const Value t183840[] = {K_82084, P15_82087, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2325), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3172, undefined, t183840, uint32_t(9)); });
return undefined;
}
// schoolkids 101046
Value w13560(const Call& c) { Globals& G = *now_; (void)c;     Value K_82445 = c[0]; Value q2_82446 = c[1]; Value T5_82447 = c[2]; 
bool small11_82448 = less(({ const Value t184717 = T5_82447; ({ const Value t184718[] = {Value(5.0)}; invoke(t184717, NM(152), SITE(121733), t184718, uint32_t(1)); }); }), Value(0.45), 0); double n3_82449 = (2.0 + double(i32((num(({ const Value t184719 = T5_82447; ({ const Value t184720[] = {Value(3.0)}; invoke(t184719, NM(152), SITE(121734), t184720, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t184721[] = {K_82445, q2_82446, T5_82447, Value(n3_82449), Value(60.0), Value((small11_82448 ? 0.95 : 1.25)), Value(function(w13561, "", 4, {K_82445, q2_82446, Value(small11_82448)}, 2))}; call(G.walkers3_3309, undefined, t184721, uint32_t(7)); });
return undefined;
}
// walkers 101274
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value K_82620 = c[0]; Value q2_82621 = c[1]; Value T5_82622 = c[2]; 
double n3_82623 = (2.0 + double(i32((num(({ const Value t185244 = T5_82622; ({ const Value t185245[] = {Value(3.0)}; invoke(t185244, NM(152), SITE(122040), t185245, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_82624 = 0.0;
for (; (j_82624 < n3_82623); (j_82624 = (j_82624 + 1.0))) {
{
double s2_82625 = ({ double t185247 = (num(get(q2_82621, NM(135), SITE(122041))) * 5.0); (t185247 + j_82624); }); double dir_82626 = (less(({ const Value t185248[] = {Value(s2_82625), Value(1.0)}; call(G.hash_228, undefined, t185248, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t185252 = listOf(({ const Value t185249[] = {get(K_82620, NM(148), SITE(122042)), Value((0.95 + (0.35 * num(({ const Value t185250[] = {Value(s2_82625), Value(2.0)}; call(G.hash_228, undefined, t185250, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t185251[] = {Value(s2_82625), Value(3.0)}; call(G.hash_228, undefined, t185251, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3210, undefined, t185249, uint32_t(5)); })); Value u_82627 = element(t185252, 0.0); Value a2_82628 = element(t185252, 1.0); Value g_82629 = get(get(K_82620, NM(154), SITE(122043)), NM(45), SITE(122044));
if (less(a2_82628, Value(0.02), 0)) {
continue;
}
(void)({ Value t185254 = get(K_82620, NM(154), SITE(122045)); ({ const double t185253 = (num(g_82629) * num(a2_82628)); set(t185254, NM(45), Value(t185253), SITE(122046)); t185253; }); });
(void)({ const Value t185255 = K_82620; ({ const Value t185256[] = {({ Value t185257 = get(q2_82621, NM(77), SITE(122047)); add(t185257, Value((dir_82626 * num(u_82627)))); }), Value((num(({ Value t185259 = get(q2_82621, NM(133), SITE(122048)); add(t185259, Value((0.5 * num(({ const Value t185258[] = {Value(s2_82625), Value(4.0)}; call(G.hash_228, undefined, t185258, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t185260 = object(4); copyInto(t185260, ({ const Value t185261 = K_82620; ({ const Value t185262[] = {Value(s2_82625)}; invoke(t185261, NM(368), SITE(122049), t185262, uint32_t(1)); }); })); t185260->put(NM(139), Value(dir_82626)); t185260->put(NM(136), ({ const Value t185263[] = {u_82627}; call(G.step3_3310, undefined, t185263, uint32_t(1)); })); t185260->put(NM(57), element(listed({({ 0.0; undefined; }), TX(76), ({ 0.0; undefined; }), TX(664)}), double(i32(s2_82625) & i32(3.0)))); Value{t185260}; })}; invoke(t185255, NM(151), SITE(122050), t185256, uint32_t(3)); }); });
(void)({ const Value t185264 = g_82629; set(get(K_82620, NM(154), SITE(122051)), NM(45), t185264, SITE(122052)); t185264; });
}
} }
return undefined;
}
// deckbox 101684
Value w13628(const Call& c) { Globals& G = *now_; (void)c;     Value K_82927 = c[0]; Value q2_82928 = c[1]; Value T5_82929 = c[2]; 
Value P15_82930 = ({ const Value t186181[] = {K_82927, T5_82929}; call(G.at8_3305, undefined, t186181, uint32_t(2)); }); Value f3_82931 = ({ const Value t186182[] = {K_82927}; call(G.near6_2426, undefined, t186182, uint32_t(1)); }); Value k_82932 = ({ const Value t186183[] = {get(q2_82928, NM(135), SITE(122596)), Value(3.0)}; call(G.mod2_3213, undefined, t186183, uint32_t(2)); });
if (equal(k_82932, Value(0.0))) {
{
(void)({ const Value t186184 = P15_82930; ({ const Value t186185[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t186186[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_82931, undefined, t186186, uint32_t(1)); })}; invoke(t186184, NM(107), SITE(122597), t186185, uint32_t(5)); }); });
(void)({ const Value t186187 = P15_82930; ({ const Value t186188[] = {TX(8801), Value(0.0), Value(0.36), Value(0.5), ({ const Value t186189[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_82931, undefined, t186189, uint32_t(1)); })}; invoke(t186187, NM(37), SITE(122598), t186188, uint32_t(5)); }); });
(void)({ const Value t186190 = P15_82930; ({ const Value t186191[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t186192 = K_82927; ({ const Value t186193[] = {({ const Value t186194 = K_82927; ({ const Value t186195[] = {({ const Value t186196 = get(K_82927, NM(186), SITE(122599)); ({ const Value t186197[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t186196, NM(282), SITE(122600), t186197, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t186198[] = {K_82927}; call(G.eve3_3159, undefined, t186198, uint32_t(1)); })}; invoke(t186194, NM(249), SITE(122601), t186195, uint32_t(3)); }); })}; invoke(t186192, NM(248), SITE(122602), t186193, uint32_t(1)); }); })}; invoke(t186190, NM(107), SITE(122603), t186191, uint32_t(5)); }); });
(void)({ const Value t186199 = P15_82930; ({ const Value t186200[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t186201[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82931, undefined, t186201, uint32_t(1)); }), Value(false)}; invoke(t186199, NM(260), SITE(122604), t186200, uint32_t(3)); }); });
}
} else {
if (equal(k_82932, Value(1.0))) {
{
(void)({ const Value t186202 = P15_82930; ({ const Value t186203[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t186204[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_82931, undefined, t186204, uint32_t(1)); })}; invoke(t186202, NM(107), SITE(122605), t186203, uint32_t(5)); }); });
(void)({ const Value t186205 = P15_82930; ({ const Value t186206[] = {TX(8802), Value(0.0), Value(1.3), Value(0.34), ({ const Value t186207[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_82931, undefined, t186207, uint32_t(1)); })}; invoke(t186205, NM(37), SITE(122606), t186206, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t186208[] = {K_82927, P15_82930, Value(0.0), Value(3.2)}; call(G.mast3_3314, undefined, t186208, uint32_t(4)); });
(void)({ const Value t186209[] = {K_82927, P15_82930, Value(0.0), Value(3.0), ({ const Value t186210[] = {K_82927, get(q2_82928, NM(77), SITE(122607))}; call(G.limitOf_3317, undefined, t186210, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3313, undefined, t186209, uint32_t(6)); });
}
}
}
return undefined;
}
// function 101881
Value w13654(const Call& c) { (void)c;   const Value P15_83078 = c.fn->held_()[0]; const Value f3_83079 = c.fn->held_()[1];   
(void)({ const Value t186600 = P15_83078; ({ const Value t186601[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t186602[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_83079, undefined, t186602, uint32_t(1)); }), Value(1.6)}; invoke(t186600, NM(261), SITE(122812), t186601, uint32_t(3)); }); });
return undefined;
}
// function 102380
Value w13707(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_83310 = c.fn->held_()[0]; const Value X_83306 = c.fn->held_()[1];  Value q2_83317 = c[0]; 
return ({ const Value t186993[] = {({ const Value t186994[] = {sd_83310, Value(610.0), Value((num(add(X_83306, q2_83317)) / 1300.0))}; call(G.noise_229, undefined, t186994, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_227, undefined, t186993, uint32_t(3)); });
}
// R_ 104511
Value w13830(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83747 = c[0]; Value K_83748 = c[1]; 
return ({ const Value t187714 = K_83748; Value t187713 = get(t187714, NM(826), SITE(123595)); if (t187713.none()) { t187713 = ({ const Value t187715[] = {({ const Value t187716 = sc_83747; ({ const Value t187717[] = {get(K_83748, NM(354), SITE(123597)), Value(0.7)}; invoke(t187716, NM(296), SITE(123598), t187717, uint32_t(2)); }); }), get(K_83748, NM(576), SITE(123599))}; call(G.dim3_3450, undefined, t187715, uint32_t(2)); }); set(t187714, NM(826), t187713, SITE(123596)); } t187713; });
}
// G_ 104512
Value w13831(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83749 = c[0]; Value K_83750 = c[1]; 
return ({ const Value t187719 = K_83750; Value t187718 = get(t187719, NM(441), SITE(123600)); if (t187718.none()) { t187718 = (less(get(K_83750, NM(152), SITE(123603)), Value(0.003), 1) ? ({ const Value t187720[] = {({ const Value t187721[] = {sc_83749, K_83750}; call(G.A__3462, undefined, t187721, uint32_t(2)); }), ({ const Value t187722[] = {sc_83749, K_83750}; call(G.R__3463, undefined, t187722, uint32_t(2)); }), get(K_83750, NM(152), SITE(123602))}; call(G.mixc6_3449, undefined, t187720, uint32_t(3)); }) : ({ const Value t187723[] = {sc_83749, K_83750}; call(G.A__3462, undefined, t187723, uint32_t(2)); })); set(t187719, NM(441), t187718, SITE(123601)); } t187718; });
}
// p 105103
Value f13879(double e_84139, double r_84140, double y_84141, Value a2_84126, double m3_84128, double N8_84132, double O2_84129) { 
return ({ const Value t188373[] = {Value((m3_84128 + (r_84140 * std::cos((((e_84139 / N8_84132) * 2.0) * M_PI))))), Value((O2_84129 + (r_84140 * std::sin((((e_84139 / N8_84132) * 2.0) * M_PI))))), Value(y_84141)}; call(a2_84126, undefined, t188373, uint32_t(3)); });
}
// function 105385
Value w13892(const Call& c) { (void)c;   const Value k_84199 = c.fn->held_()[0];  Value v_84200 = c[0]; 
return Value((num(v_84200) * num(k_84199)));
}
// cloth 107560
Value w14066(const Call& c) { (void)c;   const Value K_85229 = c.fn->held_()[0]; const Value a2_85230 = c.fn->held_()[1]; const Value b_85231 = c.fn->held_()[2]; const Value g_85232 = c.fn->held_()[3]; const Value S37_85235 = c.fn->held_()[4]; const Value bam_85234 = c.fn->held_()[5];  Value A3_85339 = c[0]; Value B13_85340 = c[1]; 
return f14047(A3_85339, B13_85340, 1.9, Value(function(w14067, "", 3, {K_85229, bam_85234}, 2)), a2_85230, b_85231, g_85232, S37_85235);
}
// V4 110078
Value f14249(Value f3_86242, Value u_86243, Value d_86244, Value pt_86225, Value A3_86235) { 
return ({ Arr* t192693 = array(2); t192693->push(f3_86242); spread(t192693, ({ const Value t192694[] = {f3_86242, u_86243, d_86244}; call(A3_86235, undefined, t192694, uint32_t(3)); })); const Value t192693r = call(pt_86225, undefined, t192693->a, uint32_t(t192693->n)); keep(t192693); t192693r; });
}
// bar3 110335
Value f14308(double d0_86574, double d1_86575, double x02_86576, Value x12_86577, Value col_86578, double y_86579, Value F6_86487, Value g_86551, Value L3_86486, Value pt_86488) { 
Value p_86580 = ({ const Value t193178[] = {add(g_86551, Value(d0_86574))}; call(F6_86487, undefined, t193178, uint32_t(1)); }); Value r_86581 = ({ const Value t193179[] = {add(g_86551, Value(d1_86575))}; call(F6_86487, undefined, t193179, uint32_t(1)); });
(void)({ const Value t193180 = L3_86486; ({ const Value t193181[] = {({ const Value t193182[] = {p_86580, Value(x02_86576), Value(y_86579)}; call(pt_86488, undefined, t193182, uint32_t(3)); }), ({ const Value t193183[] = {p_86580, x12_86577, Value(y_86579)}; call(pt_86488, undefined, t193183, uint32_t(3)); }), ({ const Value t193184[] = {r_86581, x12_86577, Value(y_86579)}; call(pt_86488, undefined, t193184, uint32_t(3)); }), ({ const Value t193185[] = {r_86581, Value(x02_86576), Value(y_86579)}; call(pt_86488, undefined, t193185, uint32_t(3)); }), col_86578, Value(18.0)}; invoke(t193180, NM(1650), SITE(126556), t193181, uint32_t(6)); }); });
return undefined;
}
// Q5 110350
Value f14309(Value A3_86590, Value B13_86591, Value col_86592, Value L3_86486, Value pt_86488, double h1_86583) { 
return ({ const Value t193186 = L3_86486; ({ const Value t193187[] = {({ const Value t193188[] = {element(A3_86590, 0.0), element(A3_86590, 1.0), element(A3_86590, 2.0)}; call(pt_86488, undefined, t193188, uint32_t(3)); }), ({ const Value t193189[] = {element(B13_86591, 0.0), element(B13_86591, 1.0), element(A3_86590, 2.0)}; call(pt_86488, undefined, t193189, uint32_t(3)); }), ({ const Value t193190[] = {element(B13_86591, 0.0), element(B13_86591, 1.0), Value(h1_86583)}; call(pt_86488, undefined, t193190, uint32_t(3)); }), ({ const Value t193191[] = {element(A3_86590, 0.0), element(A3_86590, 1.0), Value(h1_86583)}; call(pt_86488, undefined, t193191, uint32_t(3)); }), col_86592, Value(3.0)}; invoke(t193186, NM(1650), SITE(126557), t193187, uint32_t(6)); }); });
}
// cross5 110391
Value f14320(Value p_86657, Value q2_86658) { 
return listed({Value(({ double t193285 = ({ Value t193283 = element(p_86657, 1.0); (num(t193283) * num(element(q2_86658, 2.0))); }); (t193285 - ({ Value t193284 = element(p_86657, 2.0); (num(t193284) * num(element(q2_86658, 1.0))); })); })), Value(({ double t193288 = ({ Value t193286 = element(p_86657, 2.0); (num(t193286) * num(element(q2_86658, 0.0))); }); (t193288 - ({ Value t193287 = element(p_86657, 0.0); (num(t193287) * num(element(q2_86658, 2.0))); })); })), Value(({ double t193291 = ({ Value t193289 = element(p_86657, 0.0); (num(t193289) * num(element(q2_86658, 1.0))); }); (t193291 - ({ Value t193290 = element(p_86657, 1.0); (num(t193290) * num(element(q2_86658, 0.0))); })); }))});
}
// street 110469
Value w14340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86759 = c[0]; Value q2_86760 = c[1]; Value a2_86761 = c[2]; Value b_86762 = c[3]; Value U2_86763 = c[4]; Value stopNear_86764 = c[5]; 
const Value t193356 = k_86759; needObject(t193356); Value sc_86765 = get(t193356, NM(1174), SITE(126662)); Value L3_86766 = get(t193356, NM(186), SITE(126663)); Value F6_86767 = get(t193356, NM(298), SITE(126664)); Value pt_86768 = get(t193356, NM(3199), SITE(126665)); Value out10_86769 = get(t193356, NM(951), SITE(126666)); Value fine_86770 = get(t193356, NM(858), SITE(126667));
if (!truthy(fine_86770)) {
return undefined;
}
bool hall5_86771 = ({ Value t193357 = get(q2_86760, NM(120), SITE(126668)); !equal(t193357, ({ 0.0; undefined; })); }); Value kind3_86772 = (hall5_86771 ? get(q2_86760, NM(56), SITE(126669)) : TX(1464)); Value col_86773 = ({ const Value t193358 = element(made(SHAPE(520), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_86772); truthy(t193358) ? t193358 : G.WARM20_2877; }); Value steel_86774 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at15_86775 = Value(function(w14341, "at15", 3, {pt_86768}, 2)); Value w_86776 = get(self, NM(4), SITE(126670)); Value st4_86777 = ({ const Value t193359[] = {made(SHAPE(1683), {w_86776}), ({ const Value t193360[] = {w_86776, q2_86760, Value((-1.0))}; call(G.place32_2976, undefined, t193360, uint32_t(3)); })}; call(G.lookAt_2978, undefined, t193359, uint32_t(2)); });
{ Box* s2_86783 = box(Value((std::ceil((num(a2_86761) / 32.0)) * 32.0)));
for (bool t193361 = false;; t193361 = true) { if (t193361) { s2_86783 = box(s2_86783->v); (void)(s2_86783->v = add(s2_86783->v, Value(32.0)));
 } if (!less(s2_86783->v, b_86762, 0)) break;
{
if (truthy(({ const bool t193369 = (({ Value t193363 = s2_86783->v; less(t193363, add(({ const Value t193362 = get(q2_86760, NM(120), SITE(126671)); !t193362.none() ? t193362 : get(q2_86760, NM(77), SITE(126672)); }), Value(14.0)), 0); }) || ({ Value t193365 = s2_86783->v; less(t193365, Value((num(({ const Value t193364 = get(q2_86760, NM(121), SITE(126673)); !t193364.none() ? t193364 : get(q2_86760, NM(75), SITE(126674)); })) - 14.0)), 1); })); t193369 ? Value(t193369) : ({ const Value t193367 = ({ const Value t193366[] = {w_86776, Value((num(s2_86783->v) - 4.0)), add(s2_86783->v, Value(4.0))}; call(G.locksNear_2843, undefined, t193366, uint32_t(3)); }); ({ const Value t193368[] = {Value(function(w14342, "", 1, {Value(reinterpret_cast<uint64_t>(s2_86783), 0)}, 2))}; invoke(t193367, NM(55), SITE(126675), t193368, uint32_t(1)); }); }); }))) {
continue;
}
Value p_86784 = ({ const Value t193370[] = {s2_86783->v}; call(F6_86767, undefined, t193370, uint32_t(1)); });
for (Walk t193371(listed({Value((-1.0)), Value(1.0)})); t193371.next();) { Value side7_86786 = t193371.now();
{
if (truthy(({ const bool t193373 = less(side7_86786, Value(0.0), 1); !t193373 ? Value(t193373) : ({ const Value t193372[] = {s2_86783->v}; call(stopNear_86764, undefined, t193372, uint32_t(1)); }); }))) {
continue;
}
Value o_86787 = ({ const Value t193374 = self; ({ const Value t193375[] = {side7_86786, p_86784, Value(37.3)}; invoke(t193374, NM(410), SITE(126676), t193375, uint32_t(3)); }); }); double e_86788 = (-num(side7_86786));
(void)({ const Value t193376 = sc_86765; ({ const Value t193377[] = {L3_86766, p_86784, at15_86775, o_86787, Value(0.15), Value(6.4), Value(0.15), steel_86774, Value(0.0), add(U2_86763, Value(3.0))}; invoke(t193376, NM(913), SITE(126677), t193377, uint32_t(10)); }); });
(void)({ const Value t193378 = sc_86765; ({ const Value t193379[] = {L3_86766, p_86784, at15_86775, add(o_86787, Value((e_86788 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_86774, Value(6.4), add(U2_86763, Value(3.0))}; invoke(t193378, NM(913), SITE(126678), t193379, uint32_t(10)); }); });
(void)({ const Value t193380 = sc_86765; ({ const Value t193381[] = {L3_86766, p_86784, at15_86775, add(o_86787, Value((e_86788 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_86763, Value(3.0))}; invoke(t193380, NM(913), SITE(126679), t193381, uint32_t(10)); }); });
(void)({ const Value t193382 = L3_86766; ({ const Value t193383[] = {({ const Value t193384[] = {p_86784, add(o_86787, Value((e_86788 * 0.9))), Value(6.29)}; call(pt_86768, undefined, t193384, uint32_t(3)); }), ({ const Value t193385[] = {p_86784, add(o_86787, Value((e_86788 * 2.2))), Value(6.29)}; call(pt_86768, undefined, t193385, uint32_t(3)); }), ({ const Value t193386[] = {({ const Value t193387[] = {add(s2_86783->v, Value(0.34))}; call(F6_86767, undefined, t193387, uint32_t(1)); }), add(o_86787, Value((e_86788 * 2.2))), Value(6.29)}; call(pt_86768, undefined, t193386, uint32_t(3)); }), ({ const Value t193388[] = {({ const Value t193389[] = {add(s2_86783->v, Value(0.34))}; call(F6_86767, undefined, t193389, uint32_t(1)); }), add(o_86787, Value((e_86788 * 0.9))), Value(6.29)}; call(pt_86768, undefined, t193388, uint32_t(3)); }), col_86773, Value(17.0)}; invoke(t193382, NM(1650), SITE(126680), t193383, uint32_t(6)); }); });
(void)({ const Value t193390 = get(out10_86769, NM(273), SITE(126681)); ({ const Value t193391[] = {made(SHAPE(606), {({ const Value t193392[] = {p_86784, add(o_86787, Value((e_86788 * 1.5))), Value(6.2)}; call(pt_86768, undefined, t193392, uint32_t(3)); }), Value(3.2), ({ const Value t193393 = col_86773; ({ const Value t193394[] = {Value(function(w14343, "", 1, {}, 2))}; invoke(t193393, NM(16), SITE(126682), t193394, uint32_t(1)); }); }), Value(0.75), Value(({ double t193395 = (Jround((num(s2_86783->v) / 32.0)) * 2.0); (t193395 + (less(side7_86786, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t193396[] = {p_86784, add(o_86787, Value((e_86788 * 1.5))), Value(0.12)}; call(pt_86768, undefined, t193396, uint32_t(3)); })})}; invoke(t193390, NM(2), SITE(126683), t193391, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_86777, NM(1391), SITE(126684)))) {
return undefined;
}
Value A3_86778 = ({ const Value t193397 = get(q2_86760, NM(120), SITE(126685)); !t193397.none() ? t193397 : get(q2_86760, NM(77), SITE(126686)); }); Value B13_86779 = ({ const Value t193398 = get(q2_86760, NM(121), SITE(126687)); !t193398.none() ? t193398 : get(q2_86760, NM(75), SITE(126688)); });
{ double s2_86790 = (std::ceil((num(get(out10_86769, NM(77), SITE(126689))) / 50.0)) * 50.0);
for (; ({ double t193401 = s2_86790; less(Value(t193401), ({ Value t193400 = get(out10_86769, NM(77), SITE(126690)); add(t193400, get(out10_86769, NM(58), SITE(126691))); }), 0); }); (void)(s2_86790 = (s2_86790 + 50.0))) {
{
if ((({ double t193402 = (s2_86790 + 50.0); less(Value(t193402), add(A3_86778, Value(4.0)), 0); }) || ({ double t193403 = s2_86790; (t193403 > (num(B13_86779) - 4.0)); }))) {
continue;
}
for (Walk t193404(listed({Value((-1.0)), Value(1.0)})); t193404.next();) { Value side7_86791 = t193404.now();
if ((less(side7_86791, Value(0.0), 0) || !truthy(({ const Value t193405[] = {Value((s2_86790 + 25.0))}; call(stopNear_86764, undefined, t193405, uint32_t(1)); })))) {
(void)({ const Value t193406 = get(out10_86769, NM(456), SITE(126692)); ({ const Value t193407[] = {made(SHAPE(2026), {TX(704), q2_86760, Value(s2_86790), side7_86791, Value(1.0), Value(24.4), Value((hall5_86771 ? 11.0 : 3.0))})}; invoke(t193406, NM(2), SITE(126693), t193407, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 110552
Value w14375(const Call& c) { (void)c;   const Value o_86893 = c.fn->held_()[0];  Value f3_86903 = c[0]; 
return add(({ const Value t193577[] = {f3_86903}; call(o_86893, undefined, t193577, uint32_t(1)); }), Value(0.7));
}
// P15 110614
Value f14405(Value e_87017, double r_87018, double u_87019, Value pt_87005, Value f3_87013, Value o_87014) { 
Value p_87020 = ({ const Value t193696[] = {f3_87013, add(o_87014, Value(((std::sin(num(e_87017)) * r_87018) * 0.5))), Value(u_87019)}; call(pt_87005, undefined, t193696, uint32_t(3)); }); double d_87021 = (std::cos(num(e_87017)) * r_87018);
return listed({({ Value t193697 = element(p_87020, 0.0); add(t193697, Value((num(get(f3_87013, NM(140), SITE(126915))) * d_87021))); }), element(p_87020, 1.0), Value(({ Value t193698 = element(p_87020, 2.0); (num(t193698) - (num(get(f3_87013, NM(154), SITE(126916))) * d_87021)); }))});
}
// km 110729
Value w14426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87144 = c[0]; Value out10_87145 = c[1]; Value i_87146 = c[2]; 
(void)({ const bool t193846 = true; set(i_87146, NM(885), Value(t193846), SITE(127036)); t193846; });
Value c2_87147 = get(self, NM(154), SITE(127037)); double w_87148 = 96.0; double h4_87149 = 48.0;
(void)({ const double t193847 = w_87148; set(get(c2_87147, NM(1523), SITE(127038)), NM(27), Value(t193847), SITE(127039)); t193847; });
(void)({ const double t193848 = h4_87149; set(get(c2_87147, NM(1523), SITE(127040)), NM(40), Value(t193848), SITE(127041)); t193848; });
(void)({ const Value t193849 = TX(8887); set(c2_87147, NM(25), t193849, SITE(127042)); t193849; });
(void)({ const Value t193850 = c2_87147; ({ const Value t193851[] = {Value(0.0), Value(0.0), Value(w_87148), Value(h4_87149)}; invoke(t193850, NM(44), SITE(127043), t193851, uint32_t(4)); }); });
(void)({ const Value t193852 = TX(8888); set(c2_87147, NM(173), t193852, SITE(127044)); t193852; });
(void)({ const double t193853 = 3.0; set(c2_87147, NM(177), Value(t193853), SITE(127045)); t193853; });
(void)({ const Value t193854 = c2_87147; ({ const Value t193855[] = {Value(2.0), Value(2.0), Value((w_87148 - 4.0)), Value((h4_87149 - 4.0))}; invoke(t193854, NM(378), SITE(127046), t193855, uint32_t(4)); }); });
(void)({ const Value t193856 = TX(8889); set(c2_87147, NM(25), t193856, SITE(127047)); t193856; });
(void)({ const Value t193857 = TX(8890); set(c2_87147, NM(24), t193857, SITE(127048)); t193857; });
(void)({ const Value t193858 = TX(11); set(c2_87147, NM(28), t193858, SITE(127049)); t193858; });
(void)({ const Value t193859 = TX(2472); set(c2_87147, NM(1790), t193859, SITE(127050)); t193859; });
(void)({ const Value t193860 = c2_87147; ({ const Value t193861[] = {get(i_87146, NM(37), SITE(127051)), Value((w_87148 / 2.0)), Value(((h4_87149 / 2.0) + 2.0))}; invoke(t193860, NM(29), SITE(127052), t193861, uint32_t(3)); }); });
Value t_87150 = ({ const Value t193862 = get(self, NM(327), SITE(127053)); ({ const Value t193863[] = {Value(w_87148), Value(h4_87149)}; invoke(t193862, NM(1344), SITE(127054), t193863, uint32_t(2)); }); });
(void)({ const Value t193864 = get(self, NM(327), SITE(127055)); ({ const Value t193865[] = {t_87150, get(c2_87147, NM(1523), SITE(127056))}; invoke(t193864, NM(176), SITE(127057), t193865, uint32_t(2)); }); });
(void)({ const Value t193866 = made(SHAPE(2030), {t_87150, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w14427, "free", 0, {t_87150, self}, 2))}); set(i_87146, NM(1720), t193866, SITE(127058)); t193866; });
Value p_87151 = ({ const Value t193867 = sc_87144; ({ const Value t193868[] = {Value((num(get(i_87146, NM(108), SITE(127059))) - 1.4)), out10_87145}; invoke(t193867, NM(188), SITE(127060), t193868, uint32_t(2)); }); });
(void)({ const Value t193869 = sc_87144; ({ const Value t193870[] = {i_87146, out10_87145, p_87151, Value((-7.15)), get(p_87151, NM(215), SITE(127061))}; invoke(t193869, NM(662), SITE(127062), t193870, uint32_t(5)); }); });
return undefined;
}
// repaint 110847
Value w14439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t193988 = self; ({ const Value t193989[] = {({ const Value t193990 = get(self, NM(1660), SITE(127225)); invoke(t193990, NM(217), SITE(127226), nullptr, uint32_t(0)); })}; invoke(t193988, NM(466), SITE(127227), t193989, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1660), SITE(127228)), SITE(127229)))) {
(void)({ const Value t193991 = get(get(self, NM(1324), SITE(127230)), NM(327), SITE(127231)); ({ const Value t193992[] = {get(self, NM(147), SITE(127232))}; invoke(t193991, NM(3155), SITE(127233), t193992, uint32_t(1)); }); });
}
return undefined;
}
// apartX 111918
Value w14509(const Call& c) { (void)c;     Value a2_87547 = c[0]; Value b_87548 = c[1]; 
return Value(({ double t194526 = ({ double t194522 = ({ Value t194520 = element(a2_87547, 0.0); (num(t194520) - num(element(b_87548, 2.0))); }); Jmax(Jmax(0.0, t194522), ({ Value t194521 = element(b_87548, 0.0); (num(t194521) - num(element(a2_87547, 2.0))); })); }); Jhypot(t194526, ({ double t194525 = ({ Value t194523 = element(a2_87547, 1.0); (num(t194523) - num(element(b_87548, 3.0))); }); Jmax(Jmax(0.0, t194525), ({ Value t194524 = element(b_87548, 1.0); (num(t194524) - num(element(a2_87547, 3.0))); })); })); }));
}
// recolour 112137
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value f3_87558 = c[0]; Value c2_87559 = c[1]; 
if (!truthy(get(c2_87559, NM(1780), SITE(127678)))) {
return undefined;
}
Value m3_87560 = construct(global(NM(412), SITE(127679)), nullptr, uint32_t(0));
for (Walk t194540(get(c2_87559, NM(1780), SITE(127680))); t194540.next();) { Value q2_87561 = t194540.now();
if (truthy(get(q2_87561, NM(154), SITE(127681)))) {
(void)({ const Value t194541 = m3_87560; ({ const Value t194542[] = {({ const Value t194543[] = {q2_87561}; call(G.key2_3726, undefined, t194543, uint32_t(1)); }), get(q2_87561, NM(154), SITE(127682))}; invoke(t194541, NM(194), SITE(127683), t194542, uint32_t(2)); }); });
}
}
for (Walk t194544(get(f3_87558, NM(198), SITE(127684))); t194544.next();) { Value s2_87562 = t194544.now();
for (Walk t194545(listed({s2_87562, get(s2_87562, NM(264), SITE(127685)), get(s2_87562, NM(1196), SITE(127686))})); t194545.next();) { Value q2_87563 = t194545.now();
if (truthy(q2_87563)) {
(void)({ const Value t194553 = ({ const Value t194552 = ({ const Value t194546 = m3_87560; ({ const Value t194547[] = {({ const Value t194548[] = {q2_87563}; call(G.key2_3726, undefined, t194548, uint32_t(1)); })}; invoke(t194546, NM(191), SITE(127687), t194547, uint32_t(1)); }); }); truthy(t194552) ? t194552 : (truthy(({ const Value t194551 = get(q2_87563, NM(3156), SITE(127691)); !truthy(t194551) ? t194551 : get(c2_87559, NM(1018), SITE(127692)); })) ? ({ const Value t194549 = c2_87559; ({ const Value t194550[] = {get(q2_87563, NM(3156), SITE(127688))}; invoke(t194549, NM(1018), SITE(127689), t194550, uint32_t(1)); }); }) : get(q2_87563, NM(154), SITE(127690))); }); set(q2_87563, NM(154), t194553, SITE(127693)); t194553; });
}
}
}
return undefined;
}
// TREE 112449
Value w14526(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3798);
}
// function 112604
Value w14554(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87607 = c.fn->held_()[0]; const Value Q5_87606 = c.fn->held_()[1]; const Value dt_87601 = c.fn->held_()[2];  Value i_87614 = c[0]; 
return ({ const Value t194637[] = {element(get(P15_87607, NM(231), SITE(127766)), i_87614), element(get(Q5_87606, NM(231), SITE(127767)), i_87614), Value(f14553(11.0, dt_87601))}; call(G.mix8_3732, undefined, t194637, uint32_t(3)); });
}
// nevada 114276
Value w14608(const Call& c) { (void)c;     Value K_87845 = c[0]; Value n3_87846 = c[1]; Value z_87847 = c[2]; 
return f2676(K_87845, z_87847);
}
// free 114613
Value w14635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87918 = c[0]; 
(void)({ const Value t195466 = get(self, NM(327), SITE(128350)); ({ const Value t195467[] = {get(q2_87918, NM(78), SITE(128351))}; invoke(t195466, NM(488), SITE(128352), t195467, uint32_t(1)); }); });
if (truthy(get(q2_87918, NM(3233), SITE(128353)))) {
(void)({ const Value t195468 = get(self, NM(327), SITE(128354)); ({ const Value t195469[] = {get(q2_87918, NM(3233), SITE(128355))}; invoke(t195468, NM(488), SITE(128356), t195469, uint32_t(1)); }); });
}
(void)({ const Value t195470 = get(self, NM(327), SITE(128357)); ({ const Value t195471[] = {get(q2_87918, NM(428), SITE(128358))}; invoke(t195470, NM(488), SITE(128359), t195471, uint32_t(1)); }); });
(void)({ const Value t195472 = get(self, NM(327), SITE(128360)); ({ const Value t195473[] = {get(q2_87918, NM(2450), SITE(128361))}; invoke(t195472, NM(488), SITE(128362), t195473, uint32_t(1)); }); });
(void)({ const Value t195474 = get(self, NM(327), SITE(128363)); ({ const Value t195475[] = {get(q2_87918, NM(234), SITE(128364))}; invoke(t195474, NM(488), SITE(128365), t195475, uint32_t(1)); }); });
(void)({ const Value t195476 = get(self, NM(327), SITE(128366)); ({ const Value t195477[] = {get(q2_87918, NM(859), SITE(128367))}; invoke(t195476, NM(488), SITE(128368), t195477, uint32_t(1)); }); });
(void)({ const Value t195478 = get(self, NM(327), SITE(128369)); ({ const Value t195479[] = {get(q2_87918, NM(1480), SITE(128370))}; invoke(t195478, NM(488), SITE(128371), t195479, uint32_t(1)); }); });
for (Walk t195480(get(q2_87918, NM(456), SITE(128372))); t195480.next();) { Value i_87919 = t195480.now();
{
(void)({ const Value t195481 = get(self, NM(327), SITE(128373)); ({ const Value t195482[] = {get(i_87919, NM(250), SITE(128374))}; invoke(t195481, NM(488), SITE(128375), t195482, uint32_t(1)); }); });
(void)({ const Value t195483 = get(self, NM(327), SITE(128376)); ({ const Value t195484[] = {get(i_87919, NM(462), SITE(128377))}; invoke(t195483, NM(488), SITE(128378), t195484, uint32_t(1)); }); });
(void)({ const Value t195485 = get(self, NM(327), SITE(128379)); ({ const Value t195486[] = {get(i_87919, NM(268), SITE(128380))}; invoke(t195485, NM(488), SITE(128381), t195486, uint32_t(1)); }); });
(void)({ const Value t195487 = get(self, NM(327), SITE(128382)); ({ const Value t195488[] = {get(i_87919, NM(1065), SITE(128383))}; invoke(t195487, NM(488), SITE(128384), t195488, uint32_t(1)); }); });
(void)({ Value t195490; t195490 = ({ const Value t195491 = get(i_87919, NM(1720), SITE(128385)); if (t195491.none()) goto L195489; invoke(t195491, NM(488), SITE(128386), nullptr, uint32_t(0)); }); L195489: t195490; });
}
}
(void)({ Value t195493; t195493 = ({ const Value t195494 = get(self, NM(340), SITE(128387)); if (t195494.none()) goto L195492; ({ const Value t195495[] = {q2_87918}; invoke(t195494, NM(960), SITE(128388), t195495, uint32_t(1)); }); }); L195492: t195493; });
(void)({ const bool t195496 = true; set(q2_87918, NM(955), Value(t195496), SITE(128389)); t195496; });
return undefined;
}
// function 115111
Value w14708(const Call& c) { (void)c;   const Value s2_88392 = c.fn->held_()[0];  Value i_88393 = c[0]; 
return Value((less(s2_88392, get(i_88393, NM(77), SITE(129413)), 1) && less(s2_88392, get(i_88393, NM(75), SITE(129414)), 0)));
}
// reap 115475
Value w14781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_88674 = c[0]; 
Value all6_88675 = ({ const Value t196990 = get(out10_88674, NM(285), SITE(129741)); truthy(t196990) ? t196990 : Value(array()); });
(void)({ const Value t196991 = all6_88675; ({ const Value t196992[] = {Value(function(w14782, "", 2, {}, 2))}; invoke(t196991, NM(67), SITE(129742), t196992, uint32_t(1)); }); });
Value V4_88676 = Value(array()); Value some2_88677 = ({ const Value t196993 = all6_88675; ({ const Value t196994[] = {Value(function(w14783, "", 1, {}, 2))}; invoke(t196993, NM(52), SITE(129743), t196994, uint32_t(1)); }); });
if (({ Value t196995 = lengthOf(some2_88677, SITE(129744)); less(t196995, lengthOf(all6_88675, SITE(129745)), 0); })) {
for (Walk t196996(some2_88677); t196996.next();) { Value q2_88681 = t196996.now();
(void)({ const Value t196997 = V4_88676; ({ Arr* t196998 = array(1); spread(t196998, element(q2_88681, 1.0)); const Value t196998r = invoke(t196997, NM(2), SITE(129746), t196998->a, uint32_t(t196998->n)); keep(t196998); t196998r; }); });
}
}
(void)({ const double t196999 = (num(lengthOf(V4_88676, SITE(129747))) / 5.0); set(out10_88674, NM(923), Value(t196999), SITE(129748)); t196999; });
for (Walk t197000(all6_88675); t197000.next();) { Value q2_88682 = t197000.now();
(void)({ const Value t197001 = V4_88676; ({ Arr* t197002 = array(1); spread(t197002, element(q2_88682, 1.0)); const Value t197002r = invoke(t197001, NM(2), SITE(129749), t197002->a, uint32_t(t197002->n)); keep(t197002); t197002r; }); });
}
(void)({ const Value t197003 = null; set(out10_88674, NM(285), t197003, SITE(129750)); t197003; });
if (truthy(lengthOf(V4_88676, SITE(129751)))) {
(void)({ const Value t197007 = ({ const Value t197004 = get(self, NM(327), SITE(129752)); ({ const Value t197005[] = {TX(2466), ({ const Value t197006[] = {V4_88676}; construct(global(NM(528), SITE(129753)), t197006, uint32_t(1)); })}; invoke(t197004, NM(1784), SITE(129754), t197005, uint32_t(2)); }); }); set(out10_88674, NM(234), t197007, SITE(129755)); t197007; });
}
if (truthy(get(out10_88674, NM(1692), SITE(129756)))) {
{
if (truthy(get(get(out10_88674, NM(1692), SITE(129757)), NM(140), SITE(129758)))) {
(void)({ const Value t197011 = ({ const Value t197008 = get(self, NM(327), SITE(129759)); ({ const Value t197009[] = {TX(1813), ({ const Value t197010 = get(out10_88674, NM(1692), SITE(129760)); invoke(t197010, NM(659), SITE(129761), nullptr, uint32_t(0)); })}; invoke(t197008, NM(1784), SITE(129762), t197009, uint32_t(2)); }); }); set(out10_88674, NM(78), t197011, SITE(129763)); t197011; });
}
(void)({ const Value t197012 = null; set(out10_88674, NM(1692), t197012, SITE(129764)); t197012; });
}
}
if (truthy(get(out10_88674, NM(3233), SITE(129765)))) {
{
(void)({ const Value t197016 = ({ const Value t197013 = get(self, NM(327), SITE(129766)); ({ const Value t197014[] = {TX(1408), ({ const Value t197015[] = {get(out10_88674, NM(3233), SITE(129767))}; construct(global(NM(528), SITE(129768)), t197015, uint32_t(1)); })}; invoke(t197013, NM(1784), SITE(129769), t197014, uint32_t(2)); }); }); set(out10_88674, NM(3233), t197016, SITE(129770)); t197016; });
}
}
return out10_88674;
}
// function 115711
Value w14824(const Call& c) { (void)c;     Value g_88906 = c[0]; 
return Value(!equal(get(g_88906, NM(56), SITE(130151)), Value(2.0)));
}
// pt 116411
Value w14920(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_89558 = c.fn->held_()[0];  Value X_89580 = c[0]; Value o_89581 = c[1]; Value h4_89582 = c[2]; 
Value p_89583 = ({ const Value t198861 = self; ({ const Value t198862[] = {X_89580, out10_89558}; invoke(t198861, NM(188), SITE(131671), t198862, uint32_t(2)); }); }); Value l_89584 = ({ const Value t198863[] = {p_89583, o_89581}; call(G.bow2_3389, undefined, t198863, uint32_t(2)); });
return listed({({ Value t198864 = get(p_89583, NM(7), SITE(131672)); add(t198864, Value((num(get(p_89583, NM(154), SITE(131673))) * num(l_89584)))); }), Value((num(h4_89582) - num(get(out10_89558, NM(8), SITE(131674))))), ({ Value t198865 = get(p_89583, NM(133), SITE(131675)); add(t198865, Value((num(get(p_89583, NM(140), SITE(131676))) * num(l_89584)))); })});
}
// back 120282
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90605 = c[0]; 
(void)({ const Value t202186 = P15_90605; ({ const Value t202187[] = {({ const Value t202188[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3923, undefined, t202188, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t202186, NM(196), SITE(133542), t202187, uint32_t(2)); }); });
(void)({ const Value t202189 = P15_90605; ({ const Value t202190[] = {({ const Value t202191[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3923, undefined, t202191, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t202189, NM(196), SITE(133543), t202190, uint32_t(3)); }); });
(void)({ const Value t202192[] = {P15_90605, ({ const Value t202193[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3923, undefined, t202193, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_3966, undefined, t202192, uint32_t(5)); });
(void)({ const Value t202194[] = {P15_90605, ({ const Value t202195[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3923, undefined, t202195, uint32_t(5)); }), Value(function(w15183, "", 0, {P15_90605}, 2))}; call(G.inside10_3930, undefined, t202194, uint32_t(3)); });
(void)({ const Value t202196 = P15_90605; ({ const Value t202197[] = {({ const Value t202198[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3923, undefined, t202198, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.6)}; invoke(t202196, NM(198), SITE(133544), t202197, uint32_t(4)); }); });
(void)({ const Value t202199[] = {P15_90605, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_3986, undefined, t202199, uint32_t(6)); });
(void)({ const Value t202200 = P15_90605; ({ const Value t202201[] = {({ const Value t202202[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3923, undefined, t202202, uint32_t(5)); }), TX(2555)}; invoke(t202200, NM(196), SITE(133545), t202201, uint32_t(2)); }); });
(void)({ const Value t202203[] = {P15_90605, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(9065), Value(false), Value(1.0), TX(2555)}; call(G.lam_7076, undefined, t202203, uint32_t(6)); });
(void)({ const Value t202204 = P15_90605; ({ const Value t202205[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t202204, NM(600), SITE(133546), t202205, uint32_t(4)); }); });
(void)({ const Value t202206 = P15_90605; ({ const Value t202207[] = {({ const Value t202208[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3923, undefined, t202208, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t202206, NM(196), SITE(133547), t202207, uint32_t(2)); }); });
(void)({ const Value t202209[] = {P15_90605, Value(38.0), Value(58.0), TX(2555), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_7079, undefined, t202209, uint32_t(7)); });
(void)({ const Value t202210 = P15_90605; ({ const Value t202211[] = {({ const Value t202212[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3923, undefined, t202212, uint32_t(5)); }), TX(45)}; invoke(t202210, NM(121), SITE(133548), t202211, uint32_t(2)); }); });
(void)({ const Value t202213 = P15_90605; ({ const Value t202214[] = {TX(1475), ({ const Value t202215[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3923, undefined, t202215, uint32_t(5)); })}; invoke(t202213, NM(272), SITE(133549), t202214, uint32_t(2)); }); });
(void)({ const Value t202216[] = {P15_90605, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3938, undefined, t202216, uint32_t(4)); });
return undefined;
}
// nose 120298
Value w15184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90606 = c[0]; 
Value v_90607 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4875(P15_90606, v_90607, TX(9), made(SHAPE(701), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t202218 = P15_90606; ({ const Value t202219[] = {TX(9066), Value(2.4), TX(1477), Value(1.0)}; invoke(t202218, NM(198), SITE(133550), t202219, uint32_t(4)); }); });
(void)({ const Value t202220[] = {P15_90606, Value(131.0), Value(108.0)}; call(G.wipe2_3940, undefined, t202220, uint32_t(3)); });
(void)({ const Value t202221 = P15_90606; ({ const Value t202222[] = {({ const Value t202223[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t202223, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t202221, NM(196), SITE(133551), t202222, uint32_t(2)); }); });
(void)({ const Value t202224 = P15_90606; ({ const Value t202225[] = {({ const Value t202226[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3923, undefined, t202226, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t202224, NM(196), SITE(133552), t202225, uint32_t(3)); }); });
for (Walk t202227(listed({Value(80.0), Value(102.0)})); t202227.next();) { Value x_90608 = t202227.now();
{
(void)({ const Value t202228 = P15_90606; ({ const Value t202229[] = {TX(202), ({ const Value t202230[] = {x_90608, Value(86.0), Value(8.6)}; call(G.ov_3924, undefined, t202230, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t202228, NM(272), SITE(133553), t202229, uint32_t(3)); }); });
(void)({ const Value t202231 = P15_90606; ({ const Value t202232[] = {({ const Value t202233[] = {x_90608, Value(86.0), Value(9.4)}; call(G.ov_3924, undefined, t202233, uint32_t(3)); }), Value(1.6), TX(1476), Value(0.9)}; invoke(t202231, NM(1855), SITE(133554), t202232, uint32_t(4)); }); });
}
}
(void)({ const Value t202234 = P15_90606; ({ const Value t202235[] = {TX(1905), ({ const Value t202236[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3923, undefined, t202236, uint32_t(5)); })}; invoke(t202234, NM(272), SITE(133555), t202235, uint32_t(2)); }); });
(void)({ const Value t202237 = P15_90606; ({ const Value t202238[] = {({ const Value t202239[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3923, undefined, t202239, uint32_t(5)); }), TX(1477), Value(0.1)}; invoke(t202237, NM(121), SITE(133556), t202238, uint32_t(3)); }); });
(void)({ const Value t202240[] = {P15_90606, ({ const Value t202241[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3923, undefined, t202241, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3948, undefined, t202240, uint32_t(4)); });
(void)({ const Value t202242[] = {P15_90606, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3947, undefined, t202242, uint32_t(6)); });
(void)({ const Value t202243[] = {P15_90606, Value(38.0), Value(62.0), TX(2555), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_7079, undefined, t202243, uint32_t(7)); });
(void)({ const Value t202244 = P15_90606; ({ const Value t202245[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t202244, NM(600), SITE(133557), t202245, uint32_t(4)); }); });
(void)({ const Value t202246 = P15_90606; ({ const Value t202247[] = {({ const Value t202248[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3923, undefined, t202248, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t202246, NM(196), SITE(133558), t202247, uint32_t(2)); }); });
(void)({ const Value t202249 = P15_90606; ({ const Value t202250[] = {({ const Value t202251[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3923, undefined, t202251, uint32_t(5)); }), TX(1479)}; invoke(t202249, NM(121), SITE(133559), t202250, uint32_t(2)); }); });
return undefined;
}
// first 120875
Value w15234(const Call& c) { (void)c;     Value P15_90701 = c[0]; Value back5_90702 = c[1]; 
if (!truthy(back5_90702)) {
return undefined;
}
Value a2_90703 = TX(9091);
(void)({ const Value t202781 = P15_90701; ({ const Value t202782[] = {a2_90703, TX(1499)}; invoke(t202781, NM(196), SITE(133702), t202782, uint32_t(2)); }); });
(void)({ const Value t202783 = P15_90701; ({ const Value t202784[] = {a2_90703, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t202783, NM(251), SITE(133703), t202784, uint32_t(4)); }); });
(void)({ const Value t202785 = P15_90701; ({ const Value t202786[] = {a2_90703, Value(0.6), TX(2550), Value(0.6)}; invoke(t202785, NM(198), SITE(133704), t202786, uint32_t(4)); }); });
(void)({ const Value t202787 = P15_90701; ({ const Value t202788[] = {TX(9092), Value(4.0), TX(2576), Value(1.0)}; invoke(t202787, NM(198), SITE(133705), t202788, uint32_t(4)); }); });
return undefined;
}
// first 122536
Value w15346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91024 = c[0]; Value back5_91025 = c[1]; 
Value r_91026 = ({ const Value t204675[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3925, undefined, t204675, uint32_t(7)); });
if (truthy(back5_91025)) {
{
(void)({ const Value t204676 = P15_91024; ({ const Value t204677[] = {({ const Value t204678[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3922, undefined, t204678, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204676, NM(196), SITE(134330), t204677, uint32_t(2)); }); });
(void)({ const Value t204679 = P15_91024; ({ const Value t204680[] = {({ const Value t204681[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3925, undefined, t204681, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t204679, NM(196), SITE(134331), t204680, uint32_t(3)); }); });
(void)({ const Value t204682[] = {P15_91024, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_4036, undefined, t204682, uint32_t(3)); });
(void)({ const Value t204683 = P15_91024; ({ const Value t204684[] = {({ const Value t204685[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3923, undefined, t204685, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t204683, NM(121), SITE(134332), t204684, uint32_t(2)); }); });
(void)({ const Value t204686[] = {P15_91024, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_4036, undefined, t204686, uint32_t(3)); });
(void)({ const Value t204687[] = {P15_91024, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_4036, undefined, t204687, uint32_t(3)); });
for (Walk t204688(listed({Value(142.0), Value(168.0)})); t204688.next();) { Value y_91027 = t204688.now();
(void)({ const Value t204689 = P15_91024; ({ const Value t204690[] = {glue({TX(9223), y_91027, TX(9224), y_91027}), Value(2.0), TX(2594), Value(0.9)}; invoke(t204689, NM(1855), SITE(134333), t204690, uint32_t(4)); }); });
}
}
}
(void)({ const Value t204691 = P15_91024; ({ const Value t204692[] = {({ const Value t204693[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3923, undefined, t204693, uint32_t(5)); }), TX(1499)}; invoke(t204691, NM(121), SITE(134334), t204692, uint32_t(2)); }); });
(void)({ const Value t204694 = P15_91024; ({ const Value t204695[] = {TX(9225), Value(1.0), TX(1477), Value(0.4)}; invoke(t204694, NM(1855), SITE(134335), t204695, uint32_t(4)); }); });
(void)({ const Value t204696 = P15_91024; ({ const Value t204697[] = {r_91026, TX(1499)}; invoke(t204696, NM(196), SITE(134336), t204697, uint32_t(2)); }); });
(void)({ const Value t204698 = P15_91024; ({ const Value t204699[] = {r_91026, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(0.5), G.SH_3931, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t204698, NM(251), SITE(134337), t204699, uint32_t(4)); }); });
(void)({ const Value t204700 = P15_91024; ({ const Value t204701[] = {r_91026, Value(0.6), TX(2550), Value(0.7)}; invoke(t204700, NM(198), SITE(134338), t204701, uint32_t(4)); }); });
(void)({ const Value t204702 = P15_91024; ({ const Value t204703[] = {({ const Value t204704[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3923, undefined, t204704, uint32_t(5)); }), TX(2607)}; invoke(t204702, NM(196), SITE(134339), t204703, uint32_t(2)); }); });
{ double x_91028 = 10.0;
for (; (x_91028 < 80.0); (void)(x_91028 = (x_91028 + 14.0))) {
(void)({ const Value t204706 = P15_91024; ({ const Value t204707[] = {({ const Value t204708[] = {Value(x_91028), Value(209.0), Value(2.4)}; call(G.ov_3924, undefined, t204708, uint32_t(3)); }), ((Jmod(x_91028, 28.0) == 10.0) ? TX(1479) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t204706, NM(121), SITE(134340), t204707, uint32_t(2)); }); });
} }
return undefined;
}
// function 122864
Value w15373(const Call& c) { (void)c;   const Value P15_91081 = c.fn->held_()[0];   
return f4844(P15_91081, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// bonnet 124160
Value w15461(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91358 = c[0]; 
Value d_91359 = ({ const Value t207061[] = {TX(9602)}; call(G.s_4052, undefined, t207061, uint32_t(1)); });
(void)({ const Value t207062 = P15_91358; ({ const Value t207063[] = {d_91359}; invoke(t207062, NM(196), SITE(135107), t207063, uint32_t(1)); }); });
(void)({ const Value t207064 = P15_91358; ({ const Value t207065[] = {d_91359, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207064, NM(251), SITE(135108), t207065, uint32_t(4)); }); });
return undefined;
}
// k 124372
Value f15468(Value q2_91427, Value x_91425) { Globals& G = *now_; 
return ({ const Value t207550[] = {Value((num(x_91425) * (0.94 + ((num(q2_91427) - 21.0) * 0.0019))))}; call(G.n2_4050, undefined, t207550, uint32_t(1)); });
}
// front 125934
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91958 = c[0]; 
(void)({ const Value t210587 = P15_91958; ({ const Value t210588[] = {({ const Value t210589[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4082, undefined, t210589, uint32_t(4)); }), TX(1477)}; invoke(t210587, NM(196), SITE(136336), t210588, uint32_t(2)); }); });
(void)({ const Value t210590 = P15_91958; ({ const Value t210591[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t210590, NM(568), SITE(136337), t210591, uint32_t(3)); }); });
(void)({ const Value t210592[] = {P15_91958, ({ const Value t210593[] = {G.E41f_4107}; call(G.half2_4077, undefined, t210593, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_4084, undefined, t210592, uint32_t(6)); });
(void)({ const Value t210594[] = {P15_91958, ({ const Value t210595[] = {TX(10227)}; call(G.half2_4077, undefined, t210595, uint32_t(1)); }), ({ const Value t210596[] = {TX(10228)}; call(G.half2_4077, undefined, t210596, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_4086, undefined, t210594, uint32_t(5)); });
(void)({ const Value t210597 = P15_91958; ({ const Value t210598[] = {({ const Value t210599[] = {TX(10229)}; call(G.shut_4079, undefined, t210599, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t210597, NM(121), SITE(136338), t210598, uint32_t(3)); }); });
(void)({ const Value t210600 = P15_91958; ({ const Value t210601[] = {({ const Value t210602[] = {TX(10230)}; call(G.run4_4080, undefined, t210602, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t210600, NM(1855), SITE(136339), t210601, uint32_t(4)); }); });
(void)({ const Value t210603 = P15_91958; ({ const Value t210604[] = {({ const Value t210605[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_4082, undefined, t210605, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t210603, NM(196), SITE(136340), t210604, uint32_t(3)); }); });
(void)({ const Value t210606 = P15_91958; ({ const Value t210607[] = {({ const Value t210608[] = {TX(10231)}; call(G.half2_4077, undefined, t210608, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t210606, NM(251), SITE(136341), t210607, uint32_t(4)); }); });
(void)({ const Value t210609 = P15_91958; ({ const Value t210610[] = {({ const Value t210611[] = {TX(10232)}; call(G.run4_4080, undefined, t210611, uint32_t(1)); }), Value(1.1), TX(1477), Value(1.0)}; invoke(t210609, NM(198), SITE(136342), t210610, uint32_t(4)); }); });
(void)({ const Value t210612 = P15_91958; ({ const Value t210613[] = {({ const Value t210614[] = {TX(10233)}; call(G.run4_4080, undefined, t210614, uint32_t(1)); }), Value(1.1), TX(1477), Value(1.0)}; invoke(t210612, NM(198), SITE(136343), t210613, uint32_t(4)); }); });
(void)({ const Value t210615 = P15_91958; ({ const Value t210616[] = {({ const Value t210617[] = {TX(10234)}; call(G.run4_4080, undefined, t210617, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t210615, NM(198), SITE(136344), t210616, uint32_t(4)); }); });
(void)({ const Value t210618 = P15_91958; ({ const Value t210619[] = {({ const Value t210620[] = {TX(10235)}; call(G.run4_4080, undefined, t210620, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t210618, NM(198), SITE(136345), t210619, uint32_t(4)); }); });
(void)({ const Value t210621 = P15_91958; ({ const Value t210622[] = {({ const Value t210623[] = {TX(10236)}; call(G.half2_4077, undefined, t210623, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1409), Value(0.26)}), listed({Value(0.25), TX(1409), Value(0.34)}), listed({Value(0.6), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t210621, NM(251), SITE(136346), t210622, uint32_t(4)); }); });
(void)({ const Value t210624 = P15_91958; ({ const Value t210625[] = {({ const Value t210626[] = {TX(10237)}; call(G.arch2_4078, undefined, t210626, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.85)}; invoke(t210624, NM(198), SITE(136347), t210625, uint32_t(4)); }); });
(void)({ const Value t210627 = P15_91958; ({ const Value t210628[] = {({ const Value t210629[] = {TX(10238)}; call(G.run4_4080, undefined, t210629, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t210627, NM(1855), SITE(136348), t210628, uint32_t(4)); }); });
for (Walk t210630(listed({Value((-1.0)), Value(1.0)})); t210630.next();) { Value s2_91960 = t210630.now();
{
Value q2_91961 = ({ const Value t210631[] = {glue({Value((num(s2_91960) * 8.0)), TX(10239), Value((num(s2_91960) * 8.4)), TX(10240), Value((num(s2_91960) * 9.6)), TX(10241), Value((num(s2_91960) * 13.0)), TX(10242), Value((num(s2_91960) * 17.0)), TX(10243), Value((num(s2_91960) * 21.0)), TX(10244)})}; call(G.shut_4079, undefined, t210631, uint32_t(1)); });
(void)({ const Value t210632 = P15_91958; ({ const Value t210633[] = {q2_91961, Value(({ double t210634 = (num(s2_91960) * 8.0); Jmin(t210634, (num(s2_91960) * 21.0)); })), Value(({ double t210635 = (num(s2_91960) * 8.0); Jmax(t210635, (num(s2_91960) * 21.0)); })), (less(s2_91960, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.22), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.0)})}) : listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.78), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.4)})}))}; invoke(t210632, NM(1854), SITE(136349), t210633, uint32_t(4)); }); });
}
}
(void)({ const Value t210636 = P15_91958; ({ const Value t210637[] = {({ const Value t210638[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_4081, undefined, t210638, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.15)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t210636, NM(1856), SITE(136350), t210637, uint32_t(4)); }); });
(void)({ const Value t210639 = P15_91958; ({ const Value t210640[] = {({ const Value t210641[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_4081, undefined, t210641, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t210639, NM(121), SITE(136351), t210640, uint32_t(2)); }); });
(void)({ const Value t210642 = P15_91958; ({ const Value t210643[] = {({ const Value t210644[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_4081, undefined, t210644, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t210642, NM(121), SITE(136352), t210643, uint32_t(2)); }); });
(void)({ const Value t210645 = P15_91958; ({ const Value t210646[] = {({ const Value t210647[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_4081, undefined, t210647, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1628), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t210645, NM(1856), SITE(136353), t210646, uint32_t(4)); }); });
(void)({ const Value t210648 = P15_91958; ({ const Value t210649[] = {TX(1905), ({ const Value t210650[] = {TX(10245)}; call(G.shut_4079, undefined, t210650, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t210648, NM(272), SITE(136354), t210649, uint32_t(3)); }); });
(void)({ const Value t210651 = P15_91958; ({ const Value t210652[] = {({ const Value t210653[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_4081, undefined, t210653, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t210651, NM(121), SITE(136355), t210652, uint32_t(2)); }); });
(void)({ const Value t210654 = P15_91958; ({ const Value t210655[] = {TX(202), ({ const Value t210656[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_4081, undefined, t210656, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t210654, NM(272), SITE(136356), t210655, uint32_t(3)); }); });
(void)({ const Value t210657 = P15_91958; ({ const Value t210658[] = {TX(8932), TX(10246), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t210657, NM(272), SITE(136357), t210658, uint32_t(3)); }); });
(void)({ const Value t210659 = P15_91958; ({ const Value t210660[] = {({ const Value t210661[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_4081, undefined, t210661, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1628), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t210659, NM(1856), SITE(136358), t210660, uint32_t(4)); }); });
(void)({ const Value t210662 = P15_91958; ({ const Value t210663[] = {({ const Value t210664[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_4081, undefined, t210664, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t210662, NM(121), SITE(136359), t210663, uint32_t(3)); }); });
(void)({ const Value t210665 = P15_91958; ({ const Value t210666[] = {({ const Value t210667[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_4081, undefined, t210667, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.4)})})}; invoke(t210665, NM(1856), SITE(136360), t210666, uint32_t(4)); }); });
(void)({ const Value t210668 = P15_91958; ({ const Value t210669[] = {({ const Value t210670[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_4081, undefined, t210670, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t210668, NM(121), SITE(136361), t210669, uint32_t(2)); }); });
(void)({ const Value t210671 = P15_91958; ({ const Value t210672[] = {TX(8932), ({ const Value t210673[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_4081, undefined, t210673, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t210671, NM(272), SITE(136362), t210672, uint32_t(3)); }); });
(void)({ const Value t210674 = P15_91958; ({ const Value t210675[] = {({ const Value t210676[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_4081, undefined, t210676, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1628), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t210674, NM(1856), SITE(136363), t210675, uint32_t(4)); }); });
(void)({ const Value t210677 = P15_91958; ({ const Value t210678[] = {({ const Value t210679[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_4081, undefined, t210679, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t210677, NM(1855), SITE(136364), t210678, uint32_t(4)); }); });
(void)({ const Value t210680 = P15_91958; ({ const Value t210681[] = {({ const Value t210682[] = {TX(10247)}; call(G.half2_4077, undefined, t210682, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.6), TX(1470), Value(0.1)}), listed({Value(0.9), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.28)})})}; invoke(t210680, NM(251), SITE(136365), t210681, uint32_t(4)); }); });
(void)({ const Value t210683 = P15_91958; ({ const Value t210684[] = {({ const Value t210685[] = {TX(10248)}; call(G.arch2_4078, undefined, t210685, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.35)}; invoke(t210683, NM(198), SITE(136366), t210684, uint32_t(4)); }); });
(void)({ const Value t210686 = P15_91958; ({ const Value t210687[] = {({ const Value t210688[] = {TX(10249)}; call(G.shut_4079, undefined, t210688, uint32_t(1)); }), TX(1476)}; invoke(t210686, NM(121), SITE(136367), t210687, uint32_t(2)); }); });
(void)({ const Value t210689 = P15_91958; ({ const Value t210690[] = {({ const Value t210691[] = {TX(10249)}; call(G.shut_4079, undefined, t210691, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t210689, NM(1856), SITE(136368), t210690, uint32_t(4)); }); });
(void)({ const Value t210692 = P15_91958; ({ const Value t210693[] = {({ const Value t210694[] = {TX(10249)}; call(G.shut_4079, undefined, t210694, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t210692, NM(1855), SITE(136369), t210693, uint32_t(4)); }); });
(void)({ const Value t210695 = P15_91958; ({ const Value t210696[] = {({ const Value t210697[] = {TX(10250)}; call(G.half2_4077, undefined, t210697, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t210695, NM(196), SITE(136370), t210696, uint32_t(2)); }); });
(void)({ const Value t210698 = P15_91958; ({ const Value t210699[] = {({ const Value t210700[] = {TX(10250)}; call(G.half2_4077, undefined, t210700, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t210698, NM(198), SITE(136371), t210699, uint32_t(4)); }); });
(void)({ const Value t210701 = P15_91958; ({ const Value t210702[] = {({ const Value t210703[] = {TX(10251)}; call(G.half2_4077, undefined, t210703, uint32_t(1)); }), TX(1477)}; invoke(t210701, NM(196), SITE(136372), t210702, uint32_t(2)); }); });
(void)({ const Value t210704 = P15_91958; ({ const Value t210705[] = {({ const Value t210706[] = {TX(10252)}; call(G.arch2_4078, undefined, t210706, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t210704, NM(198), SITE(136373), t210705, uint32_t(4)); }); });
(void)({ const Value t210707 = P15_91958; ({ const Value t210708[] = {({ const Value t210709[] = {TX(10253)}; call(G.half2_4077, undefined, t210709, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t210707, NM(251), SITE(136374), t210708, uint32_t(4)); }); });
(void)({ const Value t210710 = P15_91958; ({ const Value t210711[] = {({ const Value t210712[] = {TX(10254)}; call(G.run4_4080, undefined, t210712, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.4)}; invoke(t210710, NM(1855), SITE(136375), t210711, uint32_t(4)); }); });
Value M7_91959 = ({ const Value t210713[] = {TX(10255)}; call(G.half2_4077, undefined, t210713, uint32_t(1)); });
(void)({ const Value t210714 = P15_91958; ({ const Value t210715[] = {M7_91959, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t210714, NM(196), SITE(136376), t210715, uint32_t(2)); }); });
(void)({ const Value t210716 = P15_91958; ({ const Value t210717[] = {M7_91959, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t210716, NM(251), SITE(136377), t210717, uint32_t(4)); }); });
(void)({ const Value t210718 = P15_91958; ({ const Value t210719[] = {M7_91959, Value(0.4), TX(2550), Value(0.7)}; invoke(t210718, NM(198), SITE(136378), t210719, uint32_t(4)); }); });
(void)({ const Value t210720 = P15_91958; ({ const Value t210721[] = {({ const Value t210722[] = {TX(10256)}; call(G.half2_4077, undefined, t210722, uint32_t(1)); }), TX(1477)}; invoke(t210720, NM(196), SITE(136379), t210721, uint32_t(2)); }); });
for (Walk t210723(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t210723.next();) { Value y_91962 = t210723.now();
(void)({ const Value t210724 = P15_91958; ({ const Value t210725[] = {glue({TX(1694), ({ const Value t210726[] = {Value(((-41.0) - ((num(y_91962) - 22.0) * 0.6)))}; call(G.R_4073, undefined, t210726, uint32_t(1)); }), TX(1), y_91962, TX(9358), ({ const Value t210727[] = {Value((41.0 + ((num(y_91962) - 22.0) * 0.6)))}; call(G.R_4073, undefined, t210727, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t210724, NM(198), SITE(136380), t210725, uint32_t(4)); }); });
}
(void)({ const Value t210728 = P15_91958; ({ const Value t210729[] = {({ const Value t210730[] = {TX(10257)}; call(G.arch2_4078, undefined, t210730, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t210728, NM(198), SITE(136381), t210729, uint32_t(4)); }); });
(void)({ const Value t210731 = P15_91958; ({ const Value t210732[] = {({ const Value t210733[] = {TX(10258)}; call(G.shut_4079, undefined, t210733, uint32_t(1)); }), TX(1477)}; invoke(t210731, NM(121), SITE(136382), t210732, uint32_t(2)); }); });
(void)({ const Value t210734 = P15_91958; ({ const Value t210735[] = {({ const Value t210736[] = {TX(10259)}; call(G.shut_4079, undefined, t210736, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t210734, NM(1856), SITE(136383), t210735, uint32_t(4)); }); });
(void)({ const Value t210737 = P15_91958; ({ const Value t210738[] = {({ const Value t210739[] = {TX(10260)}; call(G.run4_4080, undefined, t210739, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t210737, NM(1855), SITE(136384), t210738, uint32_t(4)); }); });
(void)({ const Value t210740 = P15_91958; ({ const Value t210741[] = {({ const Value t210742[] = {TX(10261)}; call(G.half2_4077, undefined, t210742, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t210740, NM(251), SITE(136385), t210741, uint32_t(4)); }); });
(void)({ const Value t210743 = P15_91958; ({ const Value t210744[] = {({ const Value t210745[] = {TX(10262)}; call(G.shut_4079, undefined, t210745, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t210743, NM(1856), SITE(136386), t210744, uint32_t(4)); }); });
(void)({ const Value t210746 = P15_91958; ({ const Value t210747[] = {({ const Value t210748[] = {TX(10263)}; call(G.run4_4080, undefined, t210748, uint32_t(1)); }), Value(0.6), TX(1477), Value(0.9)}; invoke(t210746, NM(1855), SITE(136387), t210747, uint32_t(4)); }); });
(void)({ const Value t210749 = P15_91958; ({ const Value t210750[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t210749, NM(600), SITE(136388), t210750, uint32_t(4)); }); });
(void)({ const Value t210751 = P15_91958; ({ const Value t210752[] = {({ const Value t210753[] = {TX(10264)}; call(G.run4_4080, undefined, t210753, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t210751, NM(1855), SITE(136389), t210752, uint32_t(4)); }); });
return undefined;
}
// bonnet 127545
Value w15601(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92221 = c[0]; 
(void)({ const Value t214047 = P15_92221; ({ const Value t214048[] = {({ const Value t214049[] = {TX(10895)}; call(G.run4_4080, undefined, t214049, uint32_t(1)); }), Value(1.6), TX(1476), Value(1.0)}; invoke(t214047, NM(1855), SITE(137472), t214048, uint32_t(4)); }); });
(void)({ const Value t214050 = P15_92221; ({ const Value t214051[] = {({ const Value t214052[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_4081, undefined, t214052, uint32_t(3)); }), TX(2576)}; invoke(t214050, NM(121), SITE(137473), t214051, uint32_t(2)); }); });
(void)({ const Value t214053 = P15_92221; ({ const Value t214054[] = {({ const Value t214055[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_4081, undefined, t214055, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2576)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t214053, NM(1856), SITE(137474), t214054, uint32_t(4)); }); });
(void)({ const Value t214056 = P15_92221; ({ const Value t214057[] = {({ const Value t214058[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_4081, undefined, t214058, uint32_t(3)); }), TX(2576)}; invoke(t214056, NM(121), SITE(137475), t214057, uint32_t(2)); }); });
(void)({ const Value t214059 = P15_92221; ({ const Value t214060[] = {({ const Value t214061[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_4081, undefined, t214061, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t214059, NM(1856), SITE(137476), t214060, uint32_t(4)); }); });
Value h4_92222 = ({ const Value t214062[] = {TX(10896)}; call(G.half2_4077, undefined, t214062, uint32_t(1)); });
(void)({ const Value t214063 = P15_92221; ({ const Value t214064[] = {h4_92222, TX(1476)}; invoke(t214063, NM(196), SITE(137477), t214064, uint32_t(2)); }); });
(void)({ const Value t214065 = P15_92221; ({ const Value t214066[] = {h4_92222, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1476)}), listed({Value(1.0), TX(1628)})})}; invoke(t214065, NM(251), SITE(137478), t214066, uint32_t(4)); }); });
(void)({ const Value t214067 = P15_92221; ({ const Value t214068[] = {h4_92222, Value(0.4), TX(1477), Value(0.5)}; invoke(t214067, NM(198), SITE(137479), t214068, uint32_t(4)); }); });
return undefined;
}
// function 128075
Value w15622(const Call& c) { (void)c;   const Value w_92333 = c.fn->held_()[0]; const Value p_92327 = c.fn->held_()[1];  Value j_92334 = c[0]; 
return Value((Jround((num(({ const Value t214998 = w_92333; ({ const Value t214999[] = {Value(function(w15623, "", 3, {p_92327, j_92334}, 2)), Value(0.0)}; invoke(t214998, NM(459), SITE(137795), t214999, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// front 128191
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92411 = c[0]; 
Value D10_92412 = ({ const Value t215160[] = {G.F9_4139}; call(G.sym_4128, undefined, t215160, uint32_t(1)); });
(void)({ const Value t215161 = P15_92411; ({ const Value t215162[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t215161, NM(568), SITE(137851), t215162, uint32_t(3)); }); });
(void)({ const Value t215163 = P15_92411; ({ const Value t215164[] = {D10_92412}; invoke(t215163, NM(196), SITE(137852), t215164, uint32_t(1)); }); });
(void)({ const Value t215165[] = {P15_92411, D10_92412, Value(84.7), Value(16.0), Value(142.5)}; call(G.round12_4132, undefined, t215165, uint32_t(5)); });
(void)({ const Value t215166[] = {P15_92411, TX(11084), TX(11085), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_4135, undefined, t215166, uint32_t(6)); });
(void)({ const Value t215167 = P15_92411; ({ const Value t215168[] = {({ const Value t215169[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_4131, undefined, t215169, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t215167, NM(196), SITE(137853), t215168, uint32_t(3)); }); });
(void)({ const Value t215170 = P15_92411; ({ const Value t215171[] = {TX(11086), Value(0.9), TX(1477), Value(1.0)}; invoke(t215170, NM(198), SITE(137854), t215171, uint32_t(4)); }); });
(void)({ const Value t215172 = P15_92411; ({ const Value t215173[] = {TX(11087), Value(0.9), TX(1477), Value(1.0)}; invoke(t215172, NM(198), SITE(137855), t215173, uint32_t(4)); }); });
Value N8_92413 = TX(11088);
(void)({ const Value t215174 = P15_92411; ({ const Value t215175[] = {N8_92413, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1409), Value(0.75)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.18)})})}; invoke(t215174, NM(251), SITE(137856), t215175, uint32_t(4)); }); });
(void)({ const Value t215176 = P15_92411; ({ const Value t215177[] = {TX(11089), Value(0.5), TX(2550), Value(0.8)}; invoke(t215176, NM(1855), SITE(137857), t215177, uint32_t(4)); }); });
(void)({ const Value t215178 = P15_92411; ({ const Value t215179[] = {TX(11090), Value(2.4), TX(1470), Value(0.13)}; invoke(t215178, NM(1855), SITE(137858), t215179, uint32_t(4)); }); });
(void)({ const Value t215180 = P15_92411; ({ const Value t215181[] = {({ const Value t215182[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_4130, undefined, t215182, uint32_t(3)); }), TX(2550)}; invoke(t215180, NM(121), SITE(137859), t215181, uint32_t(2)); }); });
Value L3_92414 = TX(11091);
(void)({ const Value t215183 = P15_92411; ({ const Value t215184[] = {L3_92414, TX(1477)}; invoke(t215183, NM(121), SITE(137860), t215184, uint32_t(2)); }); });
(void)({ const Value t215185 = P15_92411; ({ const Value t215186[] = {TX(11092), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t215185, NM(121), SITE(137861), t215186, uint32_t(2)); }); });
(void)({ const Value t215187 = P15_92411; ({ const Value t215188[] = {TX(8932), TX(11093), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t215187, NM(272), SITE(137862), t215188, uint32_t(3)); }); });
(void)({ const Value t215189 = P15_92411; ({ const Value t215190[] = {({ const Value t215191[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_4130, undefined, t215191, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t215189, NM(121), SITE(137863), t215190, uint32_t(2)); }); });
(void)({ const Value t215192 = P15_92411; ({ const Value t215193[] = {TX(202), ({ const Value t215194[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_4130, undefined, t215194, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t215192, NM(272), SITE(137864), t215193, uint32_t(3)); }); });
(void)({ const Value t215195 = P15_92411; ({ const Value t215196[] = {TX(1905), TX(11094), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t215195, NM(272), SITE(137865), t215196, uint32_t(3)); }); });
(void)({ const Value t215197 = P15_92411; ({ const Value t215198[] = {({ const Value t215199[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_4130, undefined, t215199, uint32_t(3)); }), TX(1648), Value(0.9)}; invoke(t215197, NM(121), SITE(137866), t215198, uint32_t(3)); }); });
for (Walk t215200(listed({Value(69.0), Value(71.0), Value(73.0)})); t215200.next();) { Value x_92417 = t215200.now();
(void)({ const Value t215201 = P15_92411; ({ const Value t215202[] = {glue({TX(1694), x_92417, TX(11095), add(x_92417, Value(1.6)), TX(11096)}), Value(0.35), TX(2577), Value(0.5)}; invoke(t215201, NM(1855), SITE(137867), t215202, uint32_t(4)); }); });
}
(void)({ const Value t215203 = P15_92411; ({ const Value t215204[] = {L3_92414, Value(0.5), TX(2550), Value(0.8)}; invoke(t215203, NM(1855), SITE(137868), t215204, uint32_t(4)); }); });
Value G17_92415 = TX(11097);
(void)({ const Value t215205 = P15_92411; ({ const Value t215206[] = {G17_92415, TX(1477)}; invoke(t215205, NM(196), SITE(137869), t215206, uint32_t(2)); }); });
{ double i_92418 = (-7.0);
for (; (i_92418 < 8.0); (i_92418 = (i_92418 + 1.0))) {
{
double x_92419 = (i_92418 * 4.0);
(void)({ const Value t215208 = P15_92411; ({ const Value t215209[] = {glue({TX(1694), Value((x_92419 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_92418) * 0.1))), TX(2547), Value((x_92419 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_92418) * 0.55)))}), Value(0.4), TX(2577), Value(0.55)}; invoke(t215208, NM(198), SITE(137870), t215209, uint32_t(4)); }); });
(void)({ const Value t215210 = P15_92411; ({ const Value t215211[] = {glue({TX(1694), Value((x_92419 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_92418) * 0.1))), TX(2547), Value((x_92419 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_92418) * 0.55)))}), Value(0.4), TX(2577), Value(0.55)}; invoke(t215210, NM(198), SITE(137871), t215211, uint32_t(4)); }); });
}
} }
(void)({ const Value t215212 = P15_92411; ({ const Value t215213[] = {G17_92415, Value(0.6), TX(2550), Value(0.8)}; invoke(t215212, NM(198), SITE(137872), t215213, uint32_t(4)); }); });
(void)({ const Value t215214 = P15_92411; ({ const Value t215215[] = {TX(11098), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.4)})})}; invoke(t215214, NM(1856), SITE(137873), t215215, uint32_t(4)); }); });
(void)({ const Value t215216 = P15_92411; ({ const Value t215217[] = {TX(11099), Value(0.4), TX(2550), Value(0.5)}; invoke(t215216, NM(198), SITE(137874), t215217, uint32_t(4)); }); });
Value M7_92416 = TX(11100);
(void)({ const Value t215218 = P15_92411; ({ const Value t215219[] = {M7_92416, TX(1477)}; invoke(t215218, NM(196), SITE(137875), t215219, uint32_t(2)); }); });
(void)({ const Value t215220[] = {P15_92411, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_4137, undefined, t215220, uint32_t(5)); });
(void)({ const Value t215221 = P15_92411; ({ const Value t215222[] = {({ const Value t215223[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_4130, undefined, t215223, uint32_t(3)); }), TX(2555)}; invoke(t215221, NM(121), SITE(137876), t215222, uint32_t(2)); }); });
(void)({ const Value t215224 = P15_92411; ({ const Value t215225[] = {TX(8932), ({ const Value t215226[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_4130, undefined, t215226, uint32_t(3)); })}; invoke(t215224, NM(272), SITE(137877), t215225, uint32_t(2)); }); });
(void)({ const Value t215227 = P15_92411; ({ const Value t215228[] = {M7_92416, Value(0.5), TX(2550), Value(0.7)}; invoke(t215227, NM(198), SITE(137878), t215228, uint32_t(4)); }); });
(void)({ const Value t215229 = P15_92411; ({ const Value t215230[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t215229, NM(600), SITE(137879), t215230, uint32_t(4)); }); });
(void)({ const Value t215231 = P15_92411; ({ const Value t215232[] = {TX(11101), Value(0.45), TX(2550), Value(0.6)}; invoke(t215231, NM(1855), SITE(137880), t215232, uint32_t(4)); }); });
(void)({ const Value t215233 = P15_92411; ({ const Value t215234[] = {TX(11102), TX(1477)}; invoke(t215233, NM(196), SITE(137881), t215234, uint32_t(2)); }); });
(void)({ const Value t215235 = P15_92411; ({ const Value t215236[] = {TX(11103), Value(0.4), TX(2550), Value(0.4)}; invoke(t215235, NM(1855), SITE(137882), t215236, uint32_t(4)); }); });
(void)({ const Value t215237 = P15_92411; ({ const Value t215238[] = {TX(11104), Value(0.4), TX(2550), Value(0.6)}; invoke(t215237, NM(1855), SITE(137883), t215238, uint32_t(4)); }); });
return undefined;
}
// g 131564
Value f15786(double d_93263) { Globals& G = *now_; 
return ({ const Value t220942[] = {glue({TX(2573), Value((61.0 - d_93263)), TX(12246), Value((61.4 - d_93263)), TX(2571), Value((88.0 + d_93263)), TX(1), Value((61.5 - d_93263)), TX(220), Value((90.0 + d_93263)), TX(1), Value((62.6 - d_93263)), TX(220), Value((90.6 + d_93263)), TX(12278), Value((90.4 + d_93263)), TX(12279), Value((90.0 + d_93263)), TX(1), Value((78.6 + d_93263)), TX(220), Value((88.0 + d_93263)), TX(1), Value((79.6 + d_93263)), TX(12249), Value((79.8 + d_93263)), TX(12280), Value((80.6 + d_93263)), TX(9120), Value((80.8 + d_93263)), TX(2602), Value((80.8 + d_93263))})}; call(G.sym_4128, undefined, t220942, uint32_t(1)); });
}
// flick2 134345
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93937 = c[0]; Value x_93938 = c[1]; Value y_93939 = c[2]; 
(void)({ const Value t226092 = P15_93937; ({ const Value t226093[] = {({ const Value t226094[] = {x_93938, y_93939, Value(1.3)}; call(G.ov2_4081, undefined, t226094, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t226092, NM(196), SITE(142012), t226093, uint32_t(2)); }); });
(void)({ const Value t226095 = P15_93937; ({ const Value t226096[] = {({ const Value t226097[] = {x_93938, y_93939, Value(0.8)}; call(G.ov2_4081, undefined, t226097, uint32_t(3)); }), TX(1477)}; invoke(t226095, NM(196), SITE(142013), t226096, uint32_t(2)); }); });
(void)({ const Value t226098 = P15_93937; ({ const Value t226099[] = {glue({TX(1694), x_93938, TX(1), y_93939, TX(13268)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t226098, NM(198), SITE(142014), t226099, uint32_t(4)); }); });
return undefined;
}
// rgb8 134359
Value w15883(const Call& c) { (void)c;     Value h4_93947 = c[0]; 
return ({ const Value t226107 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226108[] = {Value(function(w15884, "", 1, {h4_93947}, 2))}; invoke(t226107, NM(16), SITE(142022), t226108, uint32_t(1)); }); });
}
// draw 135352
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94418 = c[0]; Value L3_94419 = c[1]; Value X_94420 = c[2]; 

(void)({ const Value t227872[] = {P15_94418, glue({TX(1694), ({ const Value t227873[] = {Value((num(({ const Value t227874[] = {Value(2.0)}; call(X_94420, undefined, t227874, uint32_t(1)); })) * 0.78))}; call(G.N5_4247, undefined, t227873, uint32_t(1)); }), TX(13482), ({ const Value t227875[] = {Value((num(({ const Value t227876[] = {Value(9.0)}; call(X_94420, undefined, t227876, uint32_t(1)); })) * 0.66))}; call(G.N5_4247, undefined, t227875, uint32_t(1)); }), TX(1), ({ const Value t227877[] = {Value((num(L3_94419) * 0.3))}; call(G.N5_4247, undefined, t227877, uint32_t(1)); }), TX(220), ({ const Value t227878[] = {Value((num(({ const Value t227879[] = {Value((num(L3_94419) * 0.6))}; call(X_94420, undefined, t227879, uint32_t(1)); })) * 0.56))}; call(G.N5_4247, undefined, t227878, uint32_t(1)); }), TX(1), ({ const Value t227880[] = {Value((num(L3_94419) * 0.5))}; call(G.N5_4247, undefined, t227880, uint32_t(1)); }), TX(12245), ({ const Value t227881[] = {Value((num(L3_94419) - 26.0))}; call(G.N5_4247, undefined, t227881, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_4253, undefined, t227872, uint32_t(4)); });
(void)({ const Value t227882[] = {P15_94418, Value((num(({ const Value t227883[] = {Value(8.0)}; call(X_94420, undefined, t227883, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_94419, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2135), {Value(4.0)})}; call(G.wing2_4249, undefined, t227882, uint32_t(8)); });
(void)({ const Value t227884[] = {P15_94418, Value((num(({ const Value t227885[] = {Value(2.0)}; call(X_94420, undefined, t227885, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_94419) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2135), {Value((-6.0))})}; call(G.swell_4248, undefined, t227884, uint32_t(8)); });
(void)({ const Value t227886 = P15_94418; ({ const Value t227887[] = {glue({TX(1694), ({ const Value t227888[] = {Value((num(({ const Value t227889[] = {Value(2.0)}; call(X_94420, undefined, t227889, uint32_t(1)); })) * 0.62))}; call(G.N5_4247, undefined, t227888, uint32_t(1)); }), TX(13482), ({ const Value t227890[] = {Value((num(({ const Value t227891[] = {Value(9.0)}; call(X_94420, undefined, t227891, uint32_t(1)); })) * 0.6))}; call(G.N5_4247, undefined, t227890, uint32_t(1)); }), TX(1), ({ const Value t227892[] = {Value((num(L3_94419) * 0.3))}; call(G.N5_4247, undefined, t227892, uint32_t(1)); }), TX(12871), ({ const Value t227893[] = {Value((num(L3_94419) * 0.5))}; call(G.N5_4247, undefined, t227893, uint32_t(1)); }), TX(13483), ({ const Value t227894[] = {Value((num(L3_94419) - 24.0))}; call(G.N5_4247, undefined, t227894, uint32_t(1)); }), TX(13484), ({ const Value t227895[] = {Value((num(L3_94419) - 14.0))}; call(G.N5_4247, undefined, t227895, uint32_t(1)); }), TX(2602), ({ const Value t227896[] = {Value((num(L3_94419) - 12.0))}; call(G.N5_4247, undefined, t227896, uint32_t(1)); })}), Value(0.7), TX(1477), Value(0.7)}; invoke(t227886, NM(1855), SITE(142556), t227887, uint32_t(4)); }); });
(void)({ const Value t227897[] = {P15_94418, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_94419) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(2150), {Value(10.0)})}; call(G.swell_4248, undefined, t227897, uint32_t(8)); });
(void)({ const Value t227898[] = {P15_94418, f15961(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_94420, L3_94419), made(SHAPE(2160), {Value(2.0), Value(0.25)})}; call(G.hole3_4255, undefined, t227898, uint32_t(3)); });
{ double k_94433 = 1.0;
for (; (k_94433 < 5.0); (k_94433 = (k_94433 + 1.0))) {
{
double e_94434 = (k_94433 * 4.9); Value a2_94435 = glue({TX(12794), ({ const Value t227900[] = {Value(((num(L3_94419) - 47.0) - e_94434))}; call(G.N5_4247, undefined, t227900, uint32_t(1)); }), TX(13485), ({ const Value t227901[] = {Value(((num(L3_94419) - 50.0) - e_94434))}; call(G.N5_4247, undefined, t227901, uint32_t(1)); }), TX(220), ({ const Value t227902[] = {Value((34.0 + (k_94433 * 1.4)))}; call(G.N5_4247, undefined, t227902, uint32_t(1)); }), TX(1), ({ const Value t227903[] = {Value(((num(L3_94419) - 61.0) - (e_94434 * 0.9)))}; call(G.N5_4247, undefined, t227903, uint32_t(1)); })});
(void)({ const Value t227904 = P15_94418; ({ const Value t227905[] = {a2_94435, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t227904, NM(1855), SITE(142557), t227905, uint32_t(4)); }); });
(void)({ const Value t227906 = P15_94418; ({ const Value t227907[] = {a2_94435, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t227906, NM(1855), SITE(142558), t227907, uint32_t(4)); }); });
}
} }
(void)({ const Value t227908[] = {P15_94418, f15961(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_94420, L3_94419), made(SHAPE(2161), {Value(1.2)})}; call(G.hole3_4255, undefined, t227908, uint32_t(3)); });
(void)({ Value t227909 = f15959(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_94420, L3_94419); f15963(t227909, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_94418); });
(void)({ Value t227910 = f15959(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_94420, L3_94419); f15963(t227910, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_94418); });
(void)({ Value t227913 = glue({TX(1694), ({ const Value t227911[] = {Value((58.0 + 4.0))}; call(G.N5_4247, undefined, t227911, uint32_t(1)); }), TX(1), ({ const Value t227912[] = {Value((num(L3_94419) - 33.0))}; call(G.N5_4247, undefined, t227912, uint32_t(1)); }), TX(13486)}); f15963(t227913, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_94418); });
(void)({ Value t227914 = f15959(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_94420, L3_94419); f15963(t227914, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_94418); });
(void)({ Value t227915 = f15959(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_94420, L3_94419); f15963(t227915, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_94418); });
(void)({ Value t227916 = f15959(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_94420, L3_94419); f15963(t227916, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_94418); });
(void)({ Value t227917 = f15959(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_94420, L3_94419); f15963(t227917, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_94418); });
return undefined;
}
// draw 135458
Value w15975(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94504 = c[0]; Value L3_94505 = c[1]; Value X_94506 = c[2]; 
(void)({ const Value t228093[] = {P15_94504, L3_94505, X_94506, made(SHAPE(2154), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_4263, undefined, t228093, uint32_t(4)); });
return undefined;
}
// function 135577
Value w15988(const Call& c) { (void)c;   const Value b_94552 = c.fn->held_()[0];  Value v_94553 = c[0]; Value i_94554 = c[1]; 
return Value((num(v_94553) - num(element(b_94552, i_94554))));
}
// hump 135678
Value w16021(const Call& c) { (void)c;     Value s2_94671 = c[0]; const Value t228354 = c[1]; needObject(t228354); Value top3_94672 = get(t228354, NM(13), SITE(142716)); Value tail3_94673 = c[2]; 
Value Z6_94674 = ({ const Value t228355 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t228356[] = {Value(function(w16022, "", 1, {tail3_94673}, 2))}; invoke(t228355, NM(16), SITE(142717), t228356, uint32_t(1)); }); }); Value H6_94675 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_94676 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t228357 = s2_94671; ({ const Value t228358[] = {({ const Value t228359 = Z6_94674; ({ const Value t228360[] = {Value(function(w16023, "", 2, {W9_94676, top3_94672, H6_94675}, 2))}; invoke(t228359, NM(16), SITE(142718), t228360, uint32_t(1)); }); }), TX(13492)}; invoke(t228357, NM(3321), SITE(142719), t228358, uint32_t(2)); }); });
for (Walk t228361(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t228361.next();) { Value x_94680 = t228361.now();
(void)({ const Value t228362 = s2_94671; ({ const Value t228363[] = {Value((num(x_94680) - 5.0)), add(x_94680, Value(5.0)), add(({ const Value t228364[] = {element(Z6_94674, 3.0)}; call(top3_94672, undefined, t228364, uint32_t(1)); }), Value(9.0)), add(({ const Value t228365[] = {element(Z6_94674, 3.0)}; call(top3_94672, undefined, t228365, uint32_t(1)); }), Value(11.2)), add(element(Z6_94674, 2.0), Value(2.0)), Value((num(element(Z6_94674, 3.0)) - 1.0)), TX(1477)}; invoke(t228362, NM(107), SITE(142720), t228363, uint32_t(7)); }); });
}
return undefined;
}
// function 135914
Value w16056(const Call& c) { (void)c;   const Value set8_94819 = c.fn->held_()[0];  Value l_94822 = c[0]; 
return Value(({ Value t228581 = get(l_94822, NM(49), SITE(142857)); equal(t228581, get(set8_94819, NM(78), SITE(142858))); }));
}
// sh2 136616
Value w16133(const Call& c) { (void)c;     Value c2_95089 = c[0]; Value k_95090 = c[1]; 
return ({ const Value t229433 = c2_95089; ({ const Value t229434[] = {Value(function(w16134, "", 1, {k_95090}, 2))}; invoke(t229433, NM(16), SITE(143750), t229434, uint32_t(1)); }); });
}
// rooms 136917
Value w16173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95346 = get(get(self, NM(1411), SITE(144110)), NM(1226), SITE(144111)); Value w_95347 = get(self, NM(4), SITE(144112)); Value v_95348 = get(self, NM(1011), SITE(144113));
Box* n3_95349 = box(Value(0.0));

for (Walk t229913(get(self, NM(74), SITE(144114))); t229913.next();) { Value q2_95358 = t229913.now();
{
Value S37_95359 = ({ const Value t229914[] = {w_95347, q2_95358}; call(G.lockState_2850, undefined, t229914, uint32_t(2)); }); double jr_95360 = ((30.0 - num(({ const Value t229915[] = {({ const Value t229916 = w_95347; ({ const Value t229917[] = {get(q2_95358, NM(120), SITE(144115))}; invoke(t229916, NM(141), SITE(144116), t229917, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t229915, uint32_t(1)); }))) + 1.14); double jl_95361 = (-8.13);
{ Value i_95362 = get(q2_95358, NM(1610), SITE(144117));
for (; truthy(({ const double t229919 = num(i_95362); i_95362 = Value((t229919 - 1.0)); t229919; })); ) {
{
Value a2_95363 = add(({ Value t229920 = get(q2_95358, NM(1609), SITE(144118)); element(t229920, i_95362); }), Value(0.62)); double b_95364 = (num(({ Value t229921 = get(q2_95358, NM(1609), SITE(144119)); element(t229921, add(i_95362, Value(1.0))); })) - 0.62);
if (((b_95364 < (num(s2_95346) - 8.0)) || less(a2_95363, add(s2_95346, Value(700.0)), 1))) {
continue;
}
Value p_95365 = ({ Value t229922 = get(S37_95359, NM(236), SITE(144120)); element(t229922, i_95362); }); Value T5_95366 = (truthy(get(q2_95358, NM(109), SITE(144121))) ? ({ const Value t229923[] = {p_95365}; call(G.tone_3011, undefined, t229923, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_95367 = ((std::fabs(num(({ Value t229924 = get(S37_95359, NM(232), SITE(144124)); element(t229924, i_95362); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1411), SITE(144122)), NM(1297), SITE(144123))) * 7.0)))) : 0.0); double k_95368 = ((0.05 + (0.2 * (1.0 - num(p_95365)))) + (0.08 * beat3_95367)); Value P15_95369 = Value(function(w16175, "P15", 1, {Value(jl_95361), Value(jr_95360), self}, 2));
{ double x_95372 = Jmax(num(a2_95363), (num(s2_95346) - 10.0)); Value was_95373 = ({ const Value t229926[] = {Value(x_95372)}; call(P15_95369, undefined, t229926, uint32_t(1)); });
for (; (x_95372 < (b_95364 - 0.01)); ) {
{
(void)(x_95372 = Jmin(b_95364, (x_95372 + 12.0)));
Value to_95374 = ({ const Value t229927[] = {Value(x_95372)}; call(P15_95369, undefined, t229927, uint32_t(1)); });
{ double e_95375 = 0.0;
for (; (e_95375 < 3.0); (e_95375 = (e_95375 + 1.0))) {
(void)({ Value t229931 = ({ Value t229929 = was_95373; element(t229929, e_95375); }); Value t229932 = element(to_95374, e_95375); Value t229933 = element(to_95374, (e_95375 + 1.0)); Value t229934 = ({ Value t229930 = was_95373; element(t229930, (e_95375 + 1.0)); }); f16174(t229931, t229932, t229933, t229934, T5_95366, ((e_95375 == 1.0) ? (k_95368 * 1.2) : k_95368), n3_95349, v_95348); });
} }
(void)(was_95373 = to_95374);
}
} }
Value W9_95370 = ({ const Value t229935[] = {T5_95366, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc13_4318, undefined, t229935, uint32_t(3)); });
{ double x_95376 = (std::floor((b_95364 / 6.0)) * 6.0);
for (; less(Value(x_95376), a2_95363, 1); (void)(x_95376 = (x_95376 - 6.0))) {
if (((({ double t229937 = (x_95376 - 1.9); less(Value(t229937), add(a2_95363, Value(0.4)), 1); }) && ((x_95376 + 1.9) < (b_95364 - 0.4))) && ({ double t229938 = x_95376; (t229938 > (num(s2_95346) - 8.0)); }))) {
(void)({ Value t229947 = ({ const Value t229939 = self; ({ const Value t229940[] = {Value((x_95376 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t229939, NM(53), SITE(144125), t229940, uint32_t(3)); }); }); Value t229948 = ({ const Value t229941 = self; ({ const Value t229942[] = {Value((x_95376 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t229941, NM(53), SITE(144126), t229942, uint32_t(3)); }); }); Value t229949 = ({ const Value t229943 = self; ({ const Value t229944[] = {Value((x_95376 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t229943, NM(53), SITE(144127), t229944, uint32_t(3)); }); }); f16174(t229947, t229948, t229949, ({ const Value t229945 = self; ({ const Value t229946[] = {Value((x_95376 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t229945, NM(53), SITE(144128), t229946, uint32_t(3)); }); }), W9_95370, 0.96, n3_95349, v_95348); });
}
} }
}
} }
}
}
return n3_95349->v;
}
// put 137756
Value w16219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95717 = c[0]; Value s2_95718 = c[1]; Value o_95719 = c[2]; Value d_95720 = c[3]; 
Value i_95721 = get(self, NM(140), SITE(144955)); double j_95722 = (num(i_95721) * G.RP_4357); Value P15_95723 = get(self, NM(663), SITE(144956));
(void)({ const double t230910 = ({ Value t230909 = add(i_95721, Value(1.0)); Jmod(num(t230909), G.NR_4356); }); set(self, NM(140), Value(t230910), SITE(144957)); t230910; });
{ double e_95724 = 0.0;
for (; (e_95724 < 2.0); (e_95724 = (e_95724 + 1.0))) {
if (equal(({ Value t230912 = get(self, NM(126), SITE(144958)); element(t230912, e_95724); }), i_95721)) {
(void)({ Value t230914 = get(self, NM(126), SITE(144959)); ({ const double t230913 = (-1.0); put(t230914, Value(e_95724), Value(t230913)); t230913; }); });
}
} }
(void)({ const Value t230916 = ({ const Value t230915 = s2_95718; put(P15_95723, Value((j_95722 + 3.0)), t230915); t230915; }); put(P15_95723, Value(j_95722), t230916); t230916; });
(void)({ const Value t230918 = ({ const Value t230917 = o_95719; put(P15_95723, Value((j_95722 + 4.0)), t230917); t230917; }); put(P15_95723, Value((j_95722 + 1.0)), t230918); t230918; });
(void)({ const Value t230920 = ({ const Value t230919 = d_95720; put(P15_95723, Value((j_95722 + 5.0)), t230919); t230919; }); put(P15_95723, Value((j_95722 + 2.0)), t230920); t230920; });
(void)({ const Value t230921 = a2_95717; put(P15_95723, Value((j_95722 + 6.0)), t230921); t230921; });
(void)({ const Value t230922 = get(self, NM(148), SITE(144960)); put(P15_95723, Value((j_95722 + 7.0)), t230922); t230922; });
(void)({ Value t230928 = get(self, NM(549), SITE(144963)); ({ const double t230927 = ({ const Value t230923 = self; const Value t230925 = get(t230923, NM(1365), SITE(144961)); const double t230926 = (num(t230925) + 1.0); set(t230923, NM(1365), Value(t230926), SITE(144962)); t230926; }); put(t230928, i_95721, Value(t230927)); t230927; }); });
({ const Value t230929 = self; const Value t230931 = get(t230929, NM(1875), SITE(144964)); const double t230932 = (num(t230931) + 1.0); set(t230929, NM(1875), Value(t230932), SITE(144965)); t230932; });
return i_95721;
}
// function 138864
Value w16294(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK12_4428, G.FAR12_4429});
}
// function 138954
Value w16316(const Call& c) { (void)c;   const Value z_96236 = c.fn->held_()[0]; const Value m3_96237 = c.fn->held_()[1]; const Value L3_96232 = c.fn->held_()[2]; const double k__96233 = num(c.fn->held_()[3]); const Value S37_96234 = c.fn->held_()[4];  Value e_96243 = c[0]; Value i_96244 = c[1]; 
Value q2_96245 = f16314(e_96243, L3_96232, k__96233, S37_96234);
{ double k_96246 = 0.0;
for (; (k_96246 < 3.0); (k_96246 = (k_96246 + 1.0))) {
(void)({ double t232250 = ({ double t232248 = (num(i_96244) * 4.0); (t232248 + k_96246); }); ({ const double t232249 = (({ Value t232247 = element(q2_96245, k_96246); (num(t232247) - num(element(z_96236, k_96246))); }) / 255.0); put(m3_96237, Value(t232250), Value(t232249)); t232249; }); });
} }
return undefined;
}
// of3 139761
Value f16390(Value q2_96733, Value e_96717) { Globals& G = *now_; 
Value f3_96734 = f16387(q2_96733); Value M7_96735 = ({ const Value t233856[] = {get(q2_96733, NM(120), SITE(147556)), get(q2_96733, NM(184), SITE(147557)), get(q2_96733, NM(553), SITE(147558))}; call(G.turnOf2_3919, undefined, t233856, uint32_t(3)); });
return listed({listed({Value(({ double t233861 = ({ double t233860 = ({ Value t233858 = get(q2_96733, NM(7), SITE(147559)); (num(t233858) - ({ Value t233857 = element(M7_96735, 8.0); (num(t233857) * num(get(f3_96734, NM(133), SITE(147560)))); })); }); (t233860 + ({ Value t233859 = element(M7_96735, 4.0); (num(t233859) * num(get(f3_96734, NM(8), SITE(147561)))); })); }); (t233861 - num(element(e_96717, 0.0))); })), Value(({ double t233866 = ({ double t233865 = ({ Value t233863 = get(q2_96733, NM(8), SITE(147562)); (num(t233863) - ({ Value t233862 = element(M7_96735, 9.0); (num(t233862) * num(get(f3_96734, NM(133), SITE(147563)))); })); }); (t233865 + ({ Value t233864 = element(M7_96735, 5.0); (num(t233864) * num(get(f3_96734, NM(8), SITE(147564)))); })); }); (t233866 - num(element(e_96717, 1.0))); })), Value(({ double t233871 = ({ double t233870 = ({ Value t233868 = get(q2_96733, NM(133), SITE(147565)); (num(t233868) - ({ Value t233867 = element(M7_96735, 10.0); (num(t233867) * num(get(f3_96734, NM(133), SITE(147566)))); })); }); (t233870 + ({ Value t233869 = element(M7_96735, 6.0); (num(t233869) * num(get(f3_96734, NM(8), SITE(147567)))); })); }); (t233871 - num(element(e_96717, 2.0))); })), get(f3_96734, NM(7), SITE(147568))}), listed({Value(std::sin(num(get(q2_96733, NM(120), SITE(147569))))), Value((-num(element(M7_96735, 9.0)))), Value((-std::cos(num(get(q2_96733, NM(120), SITE(147570))))))})});
}
// lay3 141928
Value f16580(Value a2_97546, Value b_97547, Value o_97548, Value X_97549, double Y_97550, Value w2_97551, Value h4_97552, Value f__97530, Value x_97499, Value all6_97531, bool two8_97528, Value under__97527) { 
if (less(f__97530, Value(1.0), 0)) {
{
(void)({ const Value t236919 = x_97499; ({ const Value t236920[] = {o_97548, X_97549, Value(Y_97550), w2_97551, h4_97552}; invoke(t236919, NM(46), SITE(149425), t236920, uint32_t(5)); }); });
(void)({ const double t236921 = (num(all6_97531) * num(f__97530)); set(x_97499, NM(45), Value(t236921), SITE(149426)); t236921; });
}
}
if (less(f__97530, Value(0.0), 1)) {
(void)({ const Value t236922 = x_97499; ({ const Value t236923[] = {a2_97546, X_97549, Value(Y_97550), w2_97551, h4_97552}; invoke(t236922, NM(46), SITE(149427), t236923, uint32_t(5)); }); });
}
if ((two8_97528 && less(f__97530, Value(0.0), 1))) {
{
(void)({ const double t236924 = ((num(all6_97531) * num(under__97527)) * num(f__97530)); set(x_97499, NM(45), Value(t236924), SITE(149428)); t236924; });
(void)({ const Value t236925 = x_97499; ({ const Value t236926[] = {b_97547, X_97549, Value(Y_97550), w2_97551, h4_97552}; invoke(t236925, NM(46), SITE(149429), t236926, uint32_t(5)); }); });
}
}
(void)({ const Value t236927 = all6_97531; set(x_97499, NM(45), t236927, SITE(149430)); t236927; });
return undefined;
}
// leaves 143699
Value w16725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_98139 = c[0]; Value t_98140 = c[1]; 
if (!truthy(get(self, NM(438), SITE(150479)))) {
return undefined;
}
Value g_98141 = get(self, NM(3220), SITE(150480)); Value X_98142 = get(self, NM(237), SITE(150481)); Value c2_98143 = get(self, NM(2045), SITE(150482)); Value hot3_98144 = ({ const Value t238348 = ({ const Value t238346 = self; ({ const Value t238347[] = {t_98140}; invoke(t238346, NM(3526), SITE(150483), t238347, uint32_t(1)); }); }); truthy(t238348) ? t238348 : Value(less(get(t_98140, NM(1232), SITE(150484)), Value(0.02), 1)); }); double w_98145 = (truthy(hot3_98144) ? 1.35 : (truthy(({ const Value t238349 = c2_98143; !truthy(t238349) ? t238349 : Value(equal(get(c2_98143, NM(2011), SITE(150485)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_98147 = get(self, NM(886), SITE(150486)); bool wing3_98148 = equal(get(get(self, NM(154), SITE(150487)), NM(951), SITE(150488)), TX(1469)); const Value t238352 = listOf((wing3_98148 ? ({ const Value t238350 = self; ({ const Value t238351[] = {element(get(self, NM(567), SITE(150489)), 0.0), element(get(self, NM(567), SITE(150490)), 1.0)}; invoke(t238350, NM(669), SITE(150491), t238351, uint32_t(2)); }); }) : get(self, NM(567), SITE(150492)))); Value sx_98149 = element(t238352, 0.0); Value sy_98150 = element(t238352, 1.0); Value how_98151 = (truthy(({ const Value t238358 = ({ const Value t238357 = ({ const Value t238356 = ({ const bool t238355 = equal(get(get(self, NM(154), SITE(150495)), NM(951), SITE(150496)), TX(2537)); !t238355 ? Value(t238355) : ({ const Value t238353 = G.LOOSE_4544; ({ const Value t238354[] = {get(self, NM(135), SITE(150497))}; invoke(t238353, NM(57), SITE(150498), t238354, uint32_t(1)); }); }); }); !truthy(t238356) ? t238356 : Value(less(get(self, NM(438), SITE(150499)), Value(1.0), 1)); }); !truthy(t238357) ? t238357 : Value(!truthy(c2_98143)); }); !truthy(t238358) ? t238358 : Value(less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(730) : get(get(self, NM(154), SITE(150493)), NM(951), SITE(150494))); Value q2_98152 = Value(array()); Value F6_98153 = listed({Value(0.0), Value(G.AN_4547), Value(0.0)}); Value loose3_98154 = ({ const Value t238365 = ({ const Value t238364 = ({ const Value t238363 = ({ const Value t238362 = ({ const Value t238361 = ({ const Value t238359 = G.LOOSE_4544; ({ const Value t238360[] = {get(self, NM(135), SITE(150500))}; invoke(t238359, NM(57), SITE(150501), t238360, uint32_t(1)); }); }); !truthy(t238361) ? t238361 : Value(less(get(self, NM(438), SITE(150502)), Value(1.0), 1)); }); !truthy(t238362) ? t238362 : Value(!truthy(c2_98143)); }); !truthy(t238363) ? t238363 : Value(!truthy(hot3_98144)); }); !truthy(t238364) ? t238364 : Value(!equal(how_98151, TX(2537))); }); !truthy(t238365) ? t238365 : Value(!!truthy(get(self, NM(877), SITE(150503)))); }); bool jam_98155 = (equal(how_98151, TX(2297)) || (((!!truthy(c2_98143) && equal(get(c2_98143, NM(2011), SITE(150504)), Value(2.0))) && (equal(how_98151, TX(2537)) || equal(how_98151, TX(730)))) && less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_98156 = (equal(how_98151, TX(2537)) && !jam_98155);
Value a2_98157 = ({ const Value t238366 = self; ({ const Value t238367[] = {add(X_98142, sx_98149), Value((((equal(how_98151, TX(13555)) || equal(how_98151, TX(1469))) || far7_98156) ? 0.0 : 1.0))}; invoke(t238366, NM(1131), SITE(150505), t238367, uint32_t(2)); }); });
(void)({ const bool t238368 = false; set(get(self, NM(2463), SITE(150506)), NM(1131), Value(t238368), SITE(150507)); t238368; });
double floor9_98158 = Jmax(0.1, (num(sy_98150) - 0.34));
if (equal(how_98151, TX(3931))) {
(void)({ const Value t238369 = q2_98152; ({ const Value t238370[] = {({ const Value t238371[] = {X_98142, listed({({ const Value t238372[] = {Value(0.0), sx_98149, sy_98150, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_98150) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_98150) - 0.06)), Value(20.0)}), TX(8063), TX(8063), Value(0.0)}; call(G.key3_4573, undefined, t238372, uint32_t(10)); }), ({ const Value t238373[] = {Value(f16726(0.5, w_98145)), add(sx_98149, Value(0.05)), add(sy_98150, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13841), TX(13841), Value(0.0)}; call(G.key3_4573, undefined, t238373, uint32_t(10)); }), ({ const Value t238374[] = {Value(f16726(1.1, w_98145)), add(sx_98149, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13839), TX(13839), Value(20.0)}; call(G.key3_4573, undefined, t238374, uint32_t(10)); }), ({ const Value t238375[] = {Value(f16726(1.7, w_98145)), add(sx_98149, Value(0.1)), Value((G.STAND2_4551 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2153), TX(2153), Value(60.0)}; call(G.key3_4573, undefined, t238375, uint32_t(10)); }), ({ const Value t238376[] = {Value(f16726(2.05, w_98145)), add(sx_98149, Value(0.04)), Value((G.STAND2_4551 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2788), TX(2788), Value(90.0)}; call(G.key3_4573, undefined, t238376, uint32_t(10)); }), ({ const Value t238377[] = {Value(f16726(2.4, w_98145)), sx_98149, Value(G.STAND2_4551), Value(0.0), Value(5.0), F6_98153, F6_98153, TX(2153), TX(2153), Value(90.0)}; call(G.key3_4573, undefined, t238377, uint32_t(10)); })}), Value(true)}; call(G.clip_4588, undefined, t238371, uint32_t(3)); })}; invoke(t238369, NM(2), SITE(150508), t238370, uint32_t(1)); }); });
} else {
if (equal(how_98151, TX(13555))) {
{
double fl_98160 = Jmax(0.08, (num(sy_98150) - 0.22)); Value e_98161 = get(get(self, NM(154), SITE(150509)), NM(13), SITE(150510)); Value st4_98162 = add(sx_98149, Value(0.3));
(void)({ const Value t238378 = q2_98152; ({ const Value t238379[] = {({ const Value t238380[] = {X_98142, listed({({ const Value t238381[] = {Value(0.0), sx_98149, sy_98150, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_98160 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_98160 + 0.14)), Value(20.0)}), TX(8063), TX(8063), Value(0.0), Value(0.0)}; call(G.key3_4573, undefined, t238381, uint32_t(11)); }), ({ const Value t238382[] = {Value(f16726(0.8, w_98145)), add(sx_98149, Value(0.08)), add(sy_98150, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_98160 + G.AN_4547)), Value(0.0)}), listed({Value(0.36), Value((fl_98160 + G.AN_4547)), Value(0.0)}), TX(13841), TX(13841), Value(0.0), Value(0.0)}; call(G.key3_4573, undefined, t238382, uint32_t(11)); }), ({ const Value t238383[] = {Value(f16726(1.5, w_98145)), add(sx_98149, Value(0.25)), Value((fl_98160 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_98160 + G.AN_4547)), Value(0.0)}), listed({Value(0.08), Value((fl_98160 + G.AN_4547)), Value(0.0)}), TX(13839), TX(13839), Value(0.0), Value(0.0)}; call(G.key3_4573, undefined, t238383, uint32_t(11)); }), ({ const Value t238384[] = {Value(f16726(2.0, w_98145)), add(sx_98149, Value(0.29)), Value((fl_98160 + G.STAND2_4551)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_98160 + G.AN_4547)), Value(0.0)}), listed({Value(0.0), Value((fl_98160 + G.AN_4547)), Value(0.0)}), TX(2153), TX(2153), Value(20.0), Value(0.0)}; call(G.key3_4573, undefined, t238384, uint32_t(11)); }), ({ const Value t238385[] = {Value(f16726(2.6, w_98145)), add(sx_98149, Value(0.26)), add(e_98161, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_98161) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_98161) - 0.2)), Value(0.0)}), TX(13841), TX(13841), Value(88.0)}; call(G.key3_4573, undefined, t238385, uint32_t(10)); }), ({ const Value t238386[] = {Value(f16726(3.1, w_98145)), st4_98162, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4547), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(702), TX(702), Value(90.0)}; call(G.key3_4573, undefined, t238386, uint32_t(10)); }), ({ const Value t238387[] = {Value(f16726(3.7, w_98145)), st4_98162, Value(G.STAND2_4551), Value(0.0), Value(4.0), F6_98153, F6_98153, TX(2153), TX(2153), Value(90.0)}; call(G.key3_4573, undefined, t238387, uint32_t(10)); })}), Value(true)}; call(G.clip_4588, undefined, t238380, uint32_t(3)); })}; invoke(t238378, NM(2), SITE(150511), t238379, uint32_t(1)); }); });
}
} else {
if ((equal(how_98151, TX(2617)) || equal(how_98151, TX(1469)))) {
{
const Value t238391 = listOf((wing3_98148 ? ({ const Value t238388 = self; ({ const Value t238389[] = {Value((num(element(d_98147, 0.0)) - 0.35)), element(d_98147, 2.0)}; invoke(t238388, NM(669), SITE(150512), t238389, uint32_t(2)); }); }) : listed({Value((num(({ Value t238390 = element(d_98147, 0.0); add(t238390, element(d_98147, 1.0)); })) / 2.0)), element(d_98147, 2.0)}))); Value wx_98163 = element(t238391, 0.0); Value wy_98164 = element(t238391, 1.0); Value f3_98165 = wy_98164; double n3_98166 = Jmax(1.0, Jround(((num(f3_98165) - 0.1) / 0.4))); Value x_98167 = wx_98163; Value k0_98168 = (equal(how_98151, TX(1469)) ? listed({({ const Value t238392[] = {Value(0.0), sx_98149, add(sy_98150, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_98165, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_98165, Value(0.1)), Value(0.0)}), TX(8063), TX(8063), Value(0.0), Value(0.0)}; call(G.key3_4573, undefined, t238392, uint32_t(11)); }), ({ const Value t238393[] = {Value(f16726(0.7, w_98145)), sx_98149, add(sy_98150, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_98165, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_98165, Value(0.1)), Value(0.0)}), TX(2249), TX(2249), Value(0.0), Value(0.0)}; call(G.key3_4573, undefined, t238393, uint32_t(11)); }), ({ const Value t238394[] = {Value(f16726(1.5, w_98145)), Value((num(sx_98149) - 0.05)), add(add(f3_98165, Value(G.STAND2_4551)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_98165, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_98165, Value(0.19)), Value(0.0)}), TX(13839), TX(13839), Value(0.0), Value(0.0)}; call(G.key3_4573, undefined, t238394, uint32_t(11)); }), ({ const Value t238395[] = {Value(f16726(2.1, w_98145)), Value((num(sx_98149) - 0.1)), add(add(f3_98165, Value(G.STAND2_4551)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_98165, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_98165, Value(0.32)), Value(0.0)}), TX(2153), TX(2153), Value(60.0), Value(0.0)}; call(G.key3_4573, undefined, t238395, uint32_t(11)); }), ({ const Value t238396[] = {Value(f16726(2.7, w_98145)), Value((num(sx_98149) - 0.12)), Value((num(add(f3_98165, Value(G.STAND2_4551))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_98165, Value(G.AN_4547)), Value(0.0)}), listed({Value(0.05), add(f3_98165, Value(G.AN_4547)), Value(0.0)}), TX(2788), TX(2788), Value(90.0), Value(1.0)}; call(G.key3_4573, undefined, t238396, uint32_t(11)); }), ({ const Value t238397[] = {Value(f16726(3.4, w_98145)), x_98167, Value((num(add(f3_98165, Value(G.STAND2_4551))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_98165, Value(G.AN_4547)), Value(0.0)}), listed({Value(0.0), add(f3_98165, Value(G.AN_4547)), Value(0.0)}), TX(2788), TX(2788), Value(180.0), Value(1.0)}; call(G.key3_4573, undefined, t238397, uint32_t(11)); }), ({ const Value t238398[] = {Value(f16726(3.9, w_98145)), x_98167, Value((num(add(f3_98165, Value(G.STAND2_4551))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_98165, Value(G.AN_4547)), Value(0.0)}), listed({Value(0.0), add(f3_98165, Value(G.AN_4547)), Value(0.0)}), TX(2788), TX(2788), Value(268.0), Value(1.0)}; call(G.key3_4573, undefined, t238398, uint32_t(11)); })}) : listed({({ const Value t238399[] = {Value(0.0), sx_98149, sy_98150, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_98165, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_98165, Value(0.1)), Value(0.0)}), TX(8063), TX(8063), Value(0.0)}; call(G.key3_4573, undefined, t238399, uint32_t(10)); }), ({ const Value t238400[] = {Value(f16726(0.8, w_98145)), add(sx_98149, Value(0.05)), sy_98150, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_98165, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_98165, Value(0.1)), Value(0.0)}), TX(730), TX(730), Value(45.0)}; call(G.key3_4573, undefined, t238400, uint32_t(10)); }), ({ const Value t238401[] = {Value(f16726(1.5, w_98145)), x_98167, add(f3_98165, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_98165, Value(G.AN_4547)), Value(0.0)}), listed({Value(0.06), add(f3_98165, Value(G.AN_4547)), Value(0.0)}), TX(2249), TX(2788), Value(180.0)}; call(G.key3_4573, undefined, t238401, uint32_t(10)); }), ({ const Value t238402[] = {Value(f16726(2.0, w_98145)), x_98167, Value((num(add(f3_98165, Value(G.STAND2_4551))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_98165, Value(G.AN_4547)), Value(0.0)}), listed({Value(0.0), add(f3_98165, Value(G.AN_4547)), Value(0.0)}), TX(2249), TX(2249), Value(268.0)}; call(G.key3_4573, undefined, t238402, uint32_t(10)); })}));
double tt_98169 = (equal(how_98151, TX(1469)) ? 3.9 : 2.0);
{ double i_98170 = 1.0;
for (; (i_98170 <= n3_98166); (i_98170 = (i_98170 + 1.0))) {
{
double y_98171 = (num(f3_98165) * (1.0 - (i_98170 / n3_98166))); double yy_98172 = (num(f3_98165) * (1.0 - ((i_98170 - 1.0) / n3_98166))); Value dn_98173 = listed({Value(0.0), Value((y_98171 + G.AN_4547)), Value((-8.0))}); Value st4_98174 = listed({Value(0.12), Value((yy_98172 + G.AN_4547)), Value((-8.0))}); double o_98175 = Jmod(i_98170, 2.0);
(void)(tt_98169 = (tt_98169 + 0.42));
(void)({ const Value t238404 = k0_98168; ({ const Value t238405[] = {({ const Value t238406[] = {Value(f16726(tt_98169, w_98145)), x_98167, Value(((y_98171 + G.STAND2_4551) - 0.1)), Value(9.0), Value(18.0), (truthy(o_98175) ? dn_98173 : st4_98174), (truthy(o_98175) ? st4_98174 : dn_98173), (truthy(o_98175) ? TX(2249) : TX(825)), (truthy(o_98175) ? TX(825) : TX(2249)), Value(270.0)}; call(G.key3_4573, undefined, t238406, uint32_t(10)); })}; invoke(t238404, NM(2), SITE(150513), t238405, uint32_t(1)); }); });
(void)(tt_98169 = (tt_98169 + 0.32));
(void)({ const Value t238407 = k0_98168; ({ const Value t238408[] = {({ const Value t238409[] = {Value(f16726(tt_98169, w_98145)), x_98167, Value(((y_98171 + G.STAND2_4551) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_98171 + G.AN_4547)), Value(0.0)}), listed({Value(0.0), Value((y_98171 + G.AN_4547)), Value(0.0)}), TX(2249), TX(2249), Value(270.0)}; call(G.key3_4573, undefined, t238409, uint32_t(10)); })}; invoke(t238407, NM(2), SITE(150514), t238408, uint32_t(1)); }); });
}
} }
(void)({ const Value t238410 = k0_98168; ({ const Value t238411[] = {({ const Value t238412[] = {Value(f16726((tt_98169 + 0.5), w_98145)), x_98167, Value(G.STAND2_4551), Value(0.0), Value(4.0), F6_98153, F6_98153, TX(2153), TX(2153), Value(270.0)}; call(G.key3_4573, undefined, t238412, uint32_t(10)); })}; invoke(t238410, NM(2), SITE(150515), t238411, uint32_t(1)); }); });
(void)({ const Value t238413 = q2_98152; ({ const Value t238414[] = {({ const Value t238415[] = {X_98142, k0_98168, Value(true)}; call(G.clip_4588, undefined, t238415, uint32_t(3)); }), ({ const Value t238416[] = {Value(180.0), Value(0.5)}; call(G.turn4_4585, undefined, t238416, uint32_t(2)); })}; invoke(t238413, NM(2), SITE(150516), t238414, uint32_t(2)); }); });
if (equal(how_98151, TX(2617))) {
(void)({ const double t238417 = 1.0; set(self, NM(3500), Value(t238417), SITE(150517)); t238417; });
} else {
(void)({ const bool t238418 = true; set(self, NM(388), Value(t238418), SITE(150518)); t238418; });
}
(void)({ const double t238419 = 0.25; set(a2_98157, NM(3485), Value(t238419), SITE(150519)); t238419; });
}
} else {
if (equal(how_98151, TX(1279))) {
{
Value S37_98176 = sy_98150; Value x_98177 = sx_98149; Value l_98178 = get(get(self, NM(154), SITE(150520)), NM(669), SITE(150521)); Value W9_98179 = get(get(self, NM(154), SITE(150522)), NM(213), SITE(150523));
(void)({ const Value t238420 = q2_98152; ({ const Value t238421[] = {({ const Value t238422[] = {X_98142, listed({({ const Value t238423[] = {Value(0.0), x_98177, S37_98176, l_98178, Value(((-num(l_98178)) * 0.4)), listed({Value(0.2), Value((num(S37_98176) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_98176) - 0.53)), Value((-10.0))}), W9_98179, W9_98179, Value(0.0)}; call(G.key3_4573, undefined, t238423, uint32_t(10)); }), ({ const Value t238424[] = {Value(0.6), add(x_98177, Value(0.06)), S37_98176, Value((num(l_98178) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4547), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4547), Value((-10.0))}), TX(8063), TX(8063), Value(0.0)}; call(G.key3_4573, undefined, t238424, uint32_t(10)); }), ({ const Value t238425[] = {Value(1.2), add(x_98177, Value(0.1)), Value(({ double t238426 = G.STAND2_4551; Jmax(t238426, num(add(S37_98176, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4547), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4547 + 0.1)), Value((-30.0))}), TX(8063), TX(13841), Value(0.0)}; call(G.key3_4573, undefined, t238425, uint32_t(10)); }), ({ const Value t238427[] = {Value(1.75), add(x_98177, Value(0.08)), Value((G.STAND2_4551 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4547), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(8063), TX(13841), Value(0.0)}; call(G.key3_4573, undefined, t238427, uint32_t(10)); }), ({ const Value t238428[] = {Value(2.25), add(x_98177, Value(0.04)), Value((G.STAND2_4551 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4547), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(8063), TX(2153), Value(0.0)}; call(G.key3_4573, undefined, t238428, uint32_t(10)); }), ({ const Value t238429[] = {Value(2.7), add(x_98177, Value(0.02)), Value(G.STAND2_4551), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4547), Value(0.0)}), F6_98153, TX(2153), TX(2153), Value(0.0)}; call(G.key3_4573, undefined, t238429, uint32_t(10)); })}), Value(true)}; call(G.clip_4588, undefined, t238422, uint32_t(3)); })}; invoke(t238420, NM(2), SITE(150524), t238421, uint32_t(1)); }); });
}
} else {
if (jam_98155) {
{
double y_98180 = ({ Value t238430 = element(d_98147, 3.0); (num(t238430) - (equal(how_98151, TX(2297)) ? 0.18 : 0.3)); }); double m3_98181 = ((num(({ Value t238431 = element(d_98147, 0.0); add(t238431, element(d_98147, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t238432 = q2_98152; ({ const Value t238433[] = {({ const Value t238434[] = {TX(65), Value(0.7)}; call(G.act_4586, undefined, t238434, uint32_t(2)); }), ({ const Value t238435[] = {X_98142, listed({({ const Value t238436[] = {Value(0.0), Value(m3_98181), Value(y_98180), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_98180 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_98180 + 0.04)), Value(60.0)}), TX(13841), TX(13841), Value(90.0)}; call(G.key3_4573, undefined, t238436, uint32_t(10)); }), ({ const Value t238437[] = {Value(f16726(0.6, w_98145)), Value(m3_98181), Value((y_98180 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_98180 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_98180 - 0.18)), Value(20.0)}), TX(13841), TX(13841), Value(90.0)}; call(G.key3_4573, undefined, t238437, uint32_t(10)); }), ({ const Value t238438[] = {Value(f16726(1.3, w_98145)), Value(m3_98181), Value((y_98180 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_98180 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_98180 - 0.48))), Value(0.0)}), TX(13841), TX(13841), Value(90.0)}; call(G.key3_4573, undefined, t238438, uint32_t(10)); }), ({ const Value t238439[] = {Value(f16726(1.75, w_98145)), Value(m3_98181), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4547), Value(0.0)}), listed({Value(0.02), Value(G.AN_4547), Value(0.0)}), TX(2788), TX(2788), Value(90.0)}; call(G.key3_4573, undefined, t238439, uint32_t(10)); }), ({ const Value t238440[] = {Value(f16726(2.4, w_98145)), Value(m3_98181), Value(G.STAND2_4551), Value(0.0), Value(4.0), F6_98153, F6_98153, TX(2153), TX(2153), Value(90.0)}; call(G.key3_4573, undefined, t238440, uint32_t(10)); })}), Value(true)}; call(G.clip_4588, undefined, t238435, uint32_t(3)); })}; invoke(t238432, NM(2), SITE(150525), t238433, uint32_t(2)); }); });
(void)({ const double t238441 = 0.7; set(a2_98157, NM(881), Value(t238441), SITE(150526)); t238441; });
(void)({ const double t238442 = 0.35; set(a2_98157, NM(3485), Value(t238442), SITE(150527)); t238442; });
}
} else {
{
double f3_98182 = (far7_98156 ? (-90.0) : 90.0); double L3_98183 = (far7_98156 ? 0.0 : 1.0); Value x_98184 = add(element(d_98147, 0.0), Value(0.42)); Value fe_98185 = listed({Value(0.62), Value(floor9_98158), Value(20.0)}); Value fr_98186 = listed({Value(0.56), Value(floor9_98158), Value(20.0)});
(void)({ const Value t238443 = q2_98152; ({ const Value t238444[] = {({ const Value t238445[] = {X_98142, listed({({ const Value t238446[] = {Value(0.0), sx_98149, sy_98150, Value((-16.0)), Value(6.0), fe_98185, fr_98186, TX(8063), TX(8063), Value(0.0), Value(L3_98183)}; call(G.key3_4573, undefined, t238446, uint32_t(11)); }), ({ const Value t238447[] = {Value(f16726(0.6, w_98145)), sx_98149, sy_98150, Value((-10.0)), Value(4.0), fe_98185, fr_98186, TX(8063), TX(730), Value((f3_98182 * 0.17)), Value(L3_98183)}; call(G.key3_4573, undefined, t238447, uint32_t(11)); }), ({ const Value t238448[] = {Value(f16726(1.3, w_98145)), add(sx_98149, Value(0.04)), sy_98150, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4547 + 0.02)), Value(0.0)}), TX(730), TX(730), Value((f3_98182 * 0.9)), Value(L3_98183)}; call(G.key3_4573, undefined, t238448, uint32_t(11)); }), ({ const Value t238449[] = {Value(f16726(1.9, w_98145)), ({ const Value t238450[] = {sx_98149, x_98184, Value(0.4)}; call(G.mix13_4530, undefined, t238450, uint32_t(3)); }), add(sy_98150, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4547), Value(0.0)}), listed({Value(0.32), Value(G.AN_4547), Value(0.0)}), TX(13838), TX(13841), Value(f3_98182), Value(L3_98183)}; call(G.key3_4573, undefined, t238449, uint32_t(11)); }), ({ const Value t238451[] = {Value(f16726(2.45, w_98145)), x_98184, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4547), Value(0.0)}), listed({Value(0.1), Value(G.AN_4547), Value(0.0)}), TX(13838), TX(2788), Value(f3_98182), Value(L3_98183)}; call(G.key3_4573, undefined, t238451, uint32_t(11)); }), ({ const Value t238452[] = {Value(f16726(3.0, w_98145)), x_98184, Value(G.STAND2_4551), Value(0.0), Value(4.0), F6_98153, F6_98153, TX(2153), TX(2153), Value(f3_98182), Value(L3_98183)}; call(G.key3_4573, undefined, t238452, uint32_t(11)); })}), Value(true)}; call(G.clip_4588, undefined, t238445, uint32_t(3)); })}; invoke(t238443, NM(2), SITE(150528), t238444, uint32_t(1)); }); });
(void)({ const double t238453 = f16726(1.25, w_98145); set(a2_98157, NM(1009), Value(t238453), SITE(150529)); t238453; });
if (!far7_98156) {
(void)({ const double t238454 = 1.0; set(self, NM(3500), Value(t238454), SITE(150530)); t238454; });
} else {
{
Value end_98187 = (truthy(({ const Value t238455 = c2_98143; truthy(t238455) ? t238455 : Value(less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_98141, NM(563), SITE(150531))) - 0.55)) : add(get(g_98141, NM(561), SITE(150532)), Value(0.55)));
(void)({ const Value t238456 = q2_98152; ({ const Value t238457[] = {({ const Value t238458[] = {Value(function(w16727, "", 1, {}, 2))}; call(G.call2_4587, undefined, t238458, uint32_t(1)); }), (truthy(hot3_98144) ? ({ const Value t238459[] = {add(X_98142, end_98187), Value(3.2)}; call(G.run5_4584, undefined, t238459, uint32_t(2)); }) : ({ const Value t238460[] = {add(X_98142, end_98187)}; call(G.walk3_4582, undefined, t238460, uint32_t(1)); })), ({ const Value t238461[] = {Value(function(w16728, "", 1, {}, 2))}; call(G.call2_4587, undefined, t238461, uint32_t(1)); })}; invoke(t238456, NM(2), SITE(150533), t238457, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_98154)) {
{
(void)({ const bool t238462 = true; set(self, NM(1434), Value(t238462), SITE(150534)); t238462; });
(void)({ const Value t238463 = q2_98152; ({ const Value t238464[] = {({ const Value t238465[] = {TX(65), Value(0.5)}; call(G.act_4586, undefined, t238465, uint32_t(2)); }), ({ const Value t238466[] = {TX(200), Value(1.3)}; call(G.act_4586, undefined, t238466, uint32_t(2)); }), ({ const Value t238467[] = {(less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13846) : TX(1044)), Value(1.5)}; call(G.act_4586, undefined, t238467, uint32_t(2)); })}; invoke(t238463, NM(2), SITE(150535), t238464, uint32_t(3)); }); });
}
}
(void)({ const Value t238468 = a2_98157; ({ const Value t238469[] = {({ Arr* t238470 = array(2); spread(t238470, q2_98152); spread(t238470, ({ const Value t238471 = self; ({ const Value t238472[] = {why_98139, t_98140, hot3_98144}; invoke(t238471, NM(1351), SITE(150536), t238472, uint32_t(3)); }); })); Value{t238470}; })}; invoke(t238468, NM(3528), SITE(150537), t238469, uint32_t(1)); }); });
if (truthy(hot3_98144)) {
(void)({ const Value t238473 = self; ({ const Value t238474[] = {X_98142}; invoke(t238473, NM(3529), SITE(150538), t238474, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t238476 = ({ const Value t238475 = c2_98143; !truthy(t238475) ? t238475 : Value(equal(get(c2_98143, NM(2011), SITE(150539)), Value(2.0))); }); !truthy(t238476) ? t238476 : Value(less(get(self, NM(438), SITE(150540)), Value(1.0), 1)); }))) {
(void)({ const Value t238477 = self; ({ const Value t238478[] = {X_98142, Value(true)}; invoke(t238477, NM(3529), SITE(150541), t238478, uint32_t(2)); }); });
}
}
return undefined;
}
// writes 143984
Value w16748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98290 = c[0]; Value dt_98291 = c[1]; Value v_98292 = c[2]; Value w_98293 = c[3]; 
Value R4_98294 = get(self, NM(1874), SITE(150924)); Value g_98295 = get(self, NM(3220), SITE(150925)); Value x_98296 = ({ Value t239019 = get(self, NM(237), SITE(150926)); add(t239019, ({ const Value t239018 = get(self, NM(360), SITE(150927)); truthy(t239018) ? t239018 : Value(0.0); })); }); double m3_98297 = (num(({ Value t239020 = get(g_98295, NM(561), SITE(150928)); add(t239020, get(g_98295, NM(563), SITE(150929))); })) / 2.0); Value lock2_98298 = ({ const Value t239021 = get(t_98290, NM(1005), SITE(150930)); truthy(t239021) ? t239021 : Value(0.0); }); Value hot3_98299 = ({ const Value t239022[] = {Value(((num(({ const Value t239023 = get(t_98290, NM(2452), SITE(150931)); !t239023.none() ? t239023 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_4529, undefined, t239022, uint32_t(3)); }); double over22_98300 = (truthy(get(self, NM(2045), SITE(150932))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_98293)) - std::fabs(num(v_98292)))) * (((num(w_98293) * num(v_98292)) < (-0.5)) ? 0.0 : 1.0))); bool two8_98301 = equal(get(self, NM(56), SITE(150933)), TX(1279)); bool foot8_98302 = less(({ const Value t239024 = get(t_98290, NM(564), SITE(150934)); truthy(t239024) ? t239024 : Value(0.0); }), Value(0.05), 1); Value tar5_98303 = ({ const Value t239025 = get(self, NM(1413), SITE(150935)); !t239025.none() ? t239025 : Value((truthy(get(self, NM(59), SITE(150936))) ? 0.0 : 1.0)); });
(void)({ const Value t239026 = R4_98294; ({ const Value t239027[] = {dt_98291}; invoke(t239026, NM(413), SITE(150937), t239027, uint32_t(1)); }); });
{ double a2_98304 = 0.0;
for (; (a2_98304 < 2.0); (a2_98304 = (a2_98304 + 1.0))) {
{
Value d_98305 = (truthy(a2_98304) ? get(g_98295, NM(376), SITE(150938)) : get(g_98295, NM(582), SITE(150939))); bool spins_98306 = (truthy(a2_98304) ? less(get(self, NM(1909), SITE(150940)), Value(0.0), 1) : !equal(get(self, NM(1909), SITE(150941)), Value(1.0))); bool held6_98307 = (foot8_98302 || (two8_98301 ? (a2_98304 == 1.0) : (a2_98304 == 0.0)));
(void)({ const Value t239029 = R4_98294; ({ const Value t239030[] = {Value(a2_98304), add(x_98296, d_98305), ({ Value t239034 = ({ const Value t239031 = get(self, NM(109), SITE(150942)); truthy(t239031) ? t239031 : Value(0.0); }); add(t239034, Value(({ Value t239033 = ({ const Value t239032 = get(self, NM(380), SITE(150943)); truthy(t239032) ? t239032 : Value(0.0); }); (num(t239033) * (num(d_98305) - m3_98297)); }))); }), (truthy(get(self, NM(2045), SITE(150944))) ? Value(0.0) : ({ const Value t239035[] = {(held6_98307 ? lock2_98298 : Value(0.0)), Value((spins_98306 ? over22_98300 : 0.0)), Value(std::fabs(num(v_98292))), hot3_98299, tar5_98303}; call(G.black_4361, undefined, t239035, uint32_t(5)); })), dt_98291}; invoke(t239029, NM(3548), SITE(150945), t239030, uint32_t(5)); }); });
}
} }
return undefined;
}
// piece 144569
Value w16771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98572 = c[0]; Value ox_98573 = c[1]; Value y_98574 = c[2]; Value k_98575 = c[3]; Value o_98576 = c[4]; Value a2_98577 = c[5]; Value b_98578 = c[6]; Value a22_98579 = c[7]; Value b2_98580 = c[8]; Value y02_98581 = c[9]; Value y12_98582 = c[10]; Value h0_98583 = c[11]; Value h1_98584 = c[12]; 
if (((num(b_98578) - num(a2_98577)) < 0.01)) {
return undefined;
}
double sx_98585 = ({ double t239940 = (num(b2_98580) - num(a22_98579)); (t239940 / (num(b_98578) - num(a2_98577))); }); double sh3_98586 = ({ double t239941 = (-(num(h1_98584) - num(h0_98583))); (t239941 / (num(b_98578) - num(a2_98577))); }); Value A3_98587 = add(ox_98573, Value((num(a2_98577) * num(k_98575))));
(void)({ const Value t239942 = x_98572; invoke(t239942, NM(31), SITE(151800), nullptr, uint32_t(0)); });
(void)({ const Value t239943 = x_98572; ({ const Value t239944[] = {Value(sx_98585), Value(sh3_98586), Value(0.0), Value(1.0), Value(({ Value t239945 = add(ox_98573, Value((num(a22_98579) * num(k_98575)))); (num(t239945) - (num(A3_98587) * sx_98585)); })), Value(({ double t239946 = ((-num(h0_98583)) * num(k_98575)); (t239946 - (num(A3_98587) * sh3_98586)); }))}; invoke(t239943, NM(1524), SITE(151801), t239944, uint32_t(6)); }); });
(void)({ const Value t239947 = x_98572; invoke(t239947, NM(174), SITE(151802), nullptr, uint32_t(0)); });
(void)({ const Value t239948 = x_98572; ({ const Value t239949[] = {Value((num(A3_98587) - 0.6)), Value((num(y_98574) - (num(y12_98582) * num(k_98575)))), Value((((num(b_98578) - num(a2_98577)) * num(k_98575)) + 1.2)), Value(({ double t239950 = ((num(y12_98582) - num(y02_98581)) * num(k_98575)); (t239950 + (truthy(y02_98581) ? 0.6 : 6.0)); }))}; invoke(t239948, NM(229), SITE(151803), t239949, uint32_t(4)); }); });
(void)({ const Value t239951 = x_98572; invoke(t239951, NM(305), SITE(151804), nullptr, uint32_t(0)); });
(void)f1685(x_98572, get(self, NM(135), SITE(151805)), ox_98573, y_98574, k_98575, o_98576);
(void)({ const Value t239952 = x_98572; invoke(t239952, NM(38), SITE(151806), nullptr, uint32_t(0)); });
return undefined;
}
// car 145272
Value w16824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98944 = c[0]; 
if (truthy(({ const Value t240896 = ({ const Value t240894 = get(self, NM(154), SITE(152593)); !truthy(t240894) ? t240894 : Value(({ Value t240893 = get(c2_98944, NM(49), SITE(152594)); !equal(t240893, ({ 0.0; undefined; })); })); }); !truthy(t240896) ? t240896 : Value(({ Value t240895 = get(get(self, NM(154), SITE(152595)), NM(49), SITE(152596)); equal(t240895, get(c2_98944, NM(49), SITE(152597))); })); }))) {
return undefined;
}
(void)({ const Value t240897 = c2_98944; set(self, NM(154), t240897, SITE(152598)); t240897; });
(void)({ const Value t240899 = ({ const Value t240898[] = {get(c2_98944, NM(1049), SITE(152599))}; call(G.hex11_4612, undefined, t240898, uint32_t(1)); }); set(self, NM(282), t240899, SITE(152600)); t240899; });
return undefined;
}
// level 146084
Value w16882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99416 = c[0]; Value box10_99417 = c[1]; Value q2_99418 = c[2]; 
if (!truthy(get(q2_99418, NM(1366), SITE(153623)))) {
return get(q2_99418, NM(289), SITE(153624));
}
if (({ Value t241988 = get(box10_99417, NM(197), SITE(153625)); less(t241988, Value((num(get(box10_99417, NM(4), SITE(153626))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_99419 = ({ const Value t241989 = get(q2_99418, NM(203), SITE(153627)); !t241989.none() ? t241989 : Value(6.0); }); Value C6_99420 = ({ const bool t241993 = equal(get(q2_99418, NM(1366), SITE(153628)), Value(2.0)); !t241993 ? Value(t241993) : ({ Value t241991; t241991 = ({ const Value t241992 = element(G.ENDS_4266, i_99416); if (t241992.none()) goto L241990; get(t241992, NM(1477), SITE(153629)); }); L241990: t241991; }); }); Value D10_99421 = ({ Value t241995; t241995 = ({ const Value t241996 = C6_99420; if (t241996.none()) goto L241994; get(t241996, NM(2117), SITE(153630)); }); L241994: t241995; });
if (truthy(({ const Value t241997 = C6_99420; !truthy(t241997) ? t241997 : Value(!truthy(D10_99421)); }))) {
return ({ 0.0; undefined; });
}
double y_99422 = (truthy(C6_99420) ? ({ double t242005 = ({ double t242001 = (num(get(box10_99417, NM(197), SITE(153631))) - num(foot8_99419)); (t242001 - ({ double t242000 = ({ double t241998 = (num(element(D10_99421, 2.0)) * 1.16); (t241998 - num(element(D10_99421, 1.0))); }); (t242000 * num(({ const Value t241999[] = {box10_99417}; call(G.scaleOf_4622, undefined, t241999, uint32_t(1)); }))); })); }); Jmin(t242005, (-num(({ const Value t242002 = G.Cab_4495; ({ const Value t242003[] = {i_99416, box10_99417, ({ const Value t242004[] = {box10_99417}; call(G.scaleOf_4622, undefined, t242004, uint32_t(1)); }), made(SHAPE(2280), {Value(1.0), Value(function(w16883, "floor", 2, {foot8_99419, box10_99417}, 2))})}; invoke(t242002, NM(3589), SITE(153632), t242003, uint32_t(4)); }); })))); }) : ({ double t242006 = (num(get(box10_99417, NM(197), SITE(153633))) - num(foot8_99419)); (t242006 - (0.29 * num(get(box10_99417, NM(4), SITE(153634))))); }));
Value low9_99423 = ({ const Value t242007[] = {Value((y_99422 / num(get(box10_99417, NM(197), SITE(153635))))), Value((truthy(C6_99420) ? 0.26 : 0.4)), Value((truthy(C6_99420) ? 0.64 : (truthy(({ const Value t242008[] = {i_99416}; call(G.lensOf_4511, undefined, t242008, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp21_4620, undefined, t242007, uint32_t(3)); });
double up6_99424 = ({ double t242010 = ({ Value t242009 = get(self, NM(397), SITE(153636)); (num(t242009) * num(get(self, NM(397), SITE(153637)))); }); (t242010 * (3.0 - (2.0 * num(get(self, NM(397), SITE(153638)))))); }); double high4_99425 = Jmin(num(low9_99423), G.HIGH4_4624);
if (truthy(({ const Value t242013 = ({ const Value t242012 = C6_99420; !truthy(t242012) ? t242012 : ({ const Value t242011 = get(q2_99418, NM(488), SITE(153639)); truthy(t242011) ? t242011 : Value(less(get(self, NM(397), SITE(153640)), Value(0.0), 1)); }); }); !truthy(t242013) ? t242013 : Value(less(Value(high4_99425), low9_99423, 0)); }))) {
(void)({ const Value t242014 = listed({Value((high4_99425 * num(get(box10_99417, NM(197), SITE(153641))))), Value((num(low9_99423) * num(get(box10_99417, NM(197), SITE(153642)))))}); set(self, NM(183), t242014, SITE(153643)); t242014; });
}
return (truthy(C6_99420) ? add(low9_99423, Value(((high4_99425 - num(low9_99423)) * up6_99424))) : low9_99423);
}
// function 147029
Value w16987(const Call& c) { (void)c;   const Value id_99859 = c.fn->held_()[0];  Value p_99861 = c[0]; 
return Value(!equal(get(p_99861, NM(49), SITE(155129)), id_99859));
}
// unhurt 148139
Value w17091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244593 = c[0]; if (t244593.undef()) t244593 = Value(object()); const Value t244594 = t244593; needObject(t244594); Value t244595 = get(t244594, NM(3541), SITE(156226)); if (t244595.undef()) t244595 = Value(false); Value hurt_100128 = t244595; Value t244596 = get(t244594, NM(1154), SITE(156227)); if (t244596.undef()) t244596 = Value(false); Value seen2_100129 = t244596; 
Value n3_100130 = get(self, NM(966), SITE(156228));
if (truthy(({ const Value t244597 = hurt_100128; truthy(t244597) ? t244597 : get(n3_100130, NM(2111), SITE(156229)); }))) {
return undefined;
}
if (truthy(({ const Value t244600 = get(n3_100130, NM(883), SITE(156230)); !truthy(t244600) ? t244600 : Value(({ double t244599 = ({ Value t244598 = get(self, NM(147), SITE(156231)); (num(t244598) - num(get(n3_100130, NM(883), SITE(156232)))); }); (t244599 < G.CALM4_4702); })); }))) {
{
(void)({ const Value t244602 = n3_100130; Value t244601 = get(t244602, NM(3687), SITE(156233)); if (t244601.none()) { t244601 = ({ Value t244605 = add(({ Value t244603 = get(n3_100130, NM(883), SITE(156235)); add(t244603, Value(G.CALM4_4702)); }), Value(0.1)); add(t244605, Value((0.6 * num(({ const Value t244604 = self; invoke(t244604, NM(1295), SITE(156236), nullptr, uint32_t(0)); }))))); }); set(t244602, NM(3687), t244601, SITE(156234)); } t244601; });
return undefined;
}
}
(void)({ const Value t244606 = null; set(n3_100130, NM(3687), t244606, SITE(156237)); t244606; });
Value bad_100131 = ({ const Value t244608 = ({ const bool t244607 = less(get(self, NM(2201), SITE(156238)), Value(0.0), 1); t244607 ? Value(t244607) : get(n3_100130, NM(981), SITE(156239)); }); truthy(t244608) ? t244608 : get(n3_100130, NM(1232), SITE(156240)); });
(void)({ const bool t244609 = true; set(n3_100130, NM(2111), Value(t244609), SITE(156241)); t244609; });
(void)({ const Value t244610 = null; set(n3_100130, NM(3688), t244610, SITE(156242)); t244610; });
Value was_100132 = get(self, NM(2201), SITE(156243));
(void)({ const double t244611 = 0.0; set(self, NM(2201), Value(t244611), SITE(156244)); t244611; });
(void)({ const Value t244612 = self; ({ const Value t244613[] = {Value(0.35)}; invoke(t244612, NM(3418), SITE(156245), t244613, uint32_t(1)); }); });
if (!truthy(bad_100131)) {
return ({ const Value t244614 = self; ({ const Value t244615[] = {Value(0.4), Value(1.0), TX(1030), made(SHAPE(2321), {Value(0.2)})}; invoke(t244614, NM(3672), SITE(156246), t244615, uint32_t(4)); }); });
}
(void)({ const Value t244616 = self; ({ const Value t244617[] = {Value((truthy(({ const Value t244618 = was_100132; truthy(t244618) ? t244618 : get(n3_100130, NM(883), SITE(156247)); })) ? 3.0 : 2.0)), listed({TX(14108), TX(1030), TX(14108)}), made(SHAPE(2326), {Value(0.8), Value(0.3)})}; invoke(t244616, NM(2825), SITE(156248), t244617, uint32_t(3)); }); });
if (truthy(({ const Value t244619 = get(n3_100130, NM(883), SITE(156249)); truthy(t244619) ? t244619 : get(n3_100130, NM(1232), SITE(156250)); }))) {
(void)({ const Value t244620 = self; ({ const Value t244621[] = {Value(0.8), Value(3.0), TX(14109), made(SHAPE(2323), {add(Value(0.8), ({ const Value t244622 = self; invoke(t244622, NM(1295), SITE(156251), nullptr, uint32_t(0)); }))})}; invoke(t244620, NM(3672), SITE(156252), t244621, uint32_t(4)); }); });
}
(void)({ const Value t244623 = self; ({ const Value t244624[] = {Value(0.7), Value(2.0), listed({TX(836), TX(1030)}), made(SHAPE(2326), {Value(0.7), Value(2.2)})}; invoke(t244623, NM(3672), SITE(156253), t244624, uint32_t(4)); }); });
(void)({ const Value t244625 = self; ({ const Value t244626[] = {Value((0.25 + (num(get(self, NM(1071), SITE(156254))) * 0.5))), Value(2.0), listed({TX(1274), TX(14094)}), made(SHAPE(2323), {Value(3.4)})}; invoke(t244625, NM(3672), SITE(156255), t244626, uint32_t(4)); }); });
return undefined;
}
// walking 148159
Value w17092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_100133 = get(get(self, NM(2815), SITE(156256)), NM(3663), SITE(156257)); Value W9_100134 = get(self, NM(1071), SITE(156258));
if (less(get(self, NM(2201), SITE(156259)), Value(0.0), 1)) {
return ({ const Value t244627 = self; invoke(t244627, NM(3682), SITE(156260), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t244628 = get(get(self, NM(966), SITE(156261)), NM(883), SITE(156262)); !truthy(t244628) ? t244628 : get(get(self, NM(966), SITE(156263)), NM(2111), SITE(156264)); }))) {
return (truthy(({ const Value t244635 = ({ const Value t244631 = get(self, NM(463), SITE(156266)); ({ const Value t244632[] = {Value(function(w17093, "", 1, {}, 2))}; invoke(t244631, NM(55), SITE(156267), t244632, uint32_t(1)); }); }); truthy(t244635) ? t244635 : ({ const Value t244633 = get(self, NM(1382), SITE(156268)); ({ const Value t244634[] = {Value(function(w17094, "", 1, {}, 2))}; invoke(t244633, NM(55), SITE(156269), t244634, uint32_t(1)); }); }); })) ? null : ({ const Value t244629 = self; ({ const Value t244630[] = {Value(0.7), Value(2.0), TX(1030), made(SHAPE(2326), {Value(0.35), Value(0.5)})}; invoke(t244629, NM(3672), SITE(156265), t244630, uint32_t(4)); }); }));
}
if (truthy(({ const Value t244636 = get(get(self, NM(966), SITE(156270)), NM(1232), SITE(156271)); truthy(t244636) ? t244636 : get(get(self, NM(966), SITE(156272)), NM(981), SITE(156273)); }))) {
return ({ const Value t244637 = self; invoke(t244637, NM(3682), SITE(156274), nullptr, uint32_t(0)); });
}
(void)({ const Value t244638 = self; ({ const Value t244639[] = {Value(0.8), Value(1.0), TX(776), made(SHAPE(2326), {Value(0.4), Value(0.6)})}; invoke(t244638, NM(3672), SITE(156275), t244639, uint32_t(4)); }); });
(void)({ const Value t244640 = self; ({ const Value t244641[] = {Value(0.7), Value(1.0), ((less(e_100133, Value(1.0), 1) && less(W9_100134, Value(0.4), 1)) ? listed({TX(14105), TX(1030)}) : TX(1030)), made(SHAPE(2326), {Value(0.4), Value(4.0)})}; invoke(t244640, NM(3672), SITE(156276), t244641, uint32_t(4)); }); });
(void)({ const Value t244642 = self; ({ const Value t244643[] = {Value((num(W9_100134) * 0.5)), Value(1.0), listed({TX(1274), TX(14094), TX(1000)}), made(SHAPE(2323), {Value((7.0 + (2.0 * num(({ const Value t244644 = self; invoke(t244644, NM(1295), SITE(156277), nullptr, uint32_t(0)); })))))})}; invoke(t244642, NM(3672), SITE(156278), t244643, uint32_t(4)); }); });
return undefined;
}
// function 148378
Value w17118(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_100222 = c.fn->held_()[0]; const Value has9_100228 = c.fn->held_()[1];  Value c3_100234 = c[0]; 
return Value(({ double t245045 = std::exp(({ double t245042 = ((-std::fabs((num(get(c3_100234, NM(192), SITE(156622))) - num(want_100222)))) * 1.5); (t245042 - (Jpow(({ Value t245041 = get(c3_100234, NM(1071), SITE(156623)); (num(t245041) - (num(get(self, NM(1071), SITE(156624))) * 0.9)); }), 2.0) * 3.0)); })); (t245045 * (truthy(({ const Value t245043 = has9_100228; ({ const Value t245044[] = {get(c3_100234, NM(49), SITE(156625))}; invoke(t245043, NM(57), SITE(156626), t245044, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// mild 148751
Value w17172(const Call& c) { Globals& G = *now_; (void)c;     Value e_100400 = c[0]; 
return ({ const Value t245644[] = {get(e_100400, NM(129), SITE(157255)), Value(11.0), Value(17.0)}; call(G.up3_4712, undefined, t245644, uint32_t(3)); });
}
// function 148764
Value w17182(const Call& c) { (void)c;     Value e_100412 = c[0]; 
return Value((({ double t245728 = ({ Value t245725 = ({ Value t245722 = ({ const Value t245718 = e_100412; ({ const Value t245719[] = {TX(56)}; invoke(t245718, NM(53), SITE(157292), t245719, uint32_t(1)); }); }); add(t245722, Value((0.5 * num(({ const Value t245720 = e_100412; ({ const Value t245721[] = {Value(700.0)}; invoke(t245720, NM(212), SITE(157293), t245721, uint32_t(1)); }); }))))); }); (num(t245725) * num(({ const Value t245723 = e_100412; ({ const Value t245724[] = {Value((-3.0)), Value(2.0)}; invoke(t245723, NM(394), SITE(157294), t245724, uint32_t(2)); }); }))); }); (t245728 * num(({ const Value t245726 = e_100412; ({ const Value t245727[] = {Value(45.0), Value(265.0)}; invoke(t245726, NM(411), SITE(157295), t245727, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148937
Value w17343(const Call& c) { (void)c;     Value e_100573 = c[0]; 
return Value((((equal(get(e_100573, NM(435), SITE(157867)), TX(178)) || equal(get(e_100573, NM(435), SITE(157868)), TX(1464))) || equal(get(e_100573, NM(435), SITE(157869)), TX(1834))) ? 0.8 : 0.0));
}
// function 148949
Value w17357(const Call& c) { Globals& G = *now_; (void)c;     Value e_100587 = c[0]; 
return Value(({ double t247020 = ({ double t247017 = ({ Value t247015 = ({ const Value t247012[] = {e_100587, TX(1923), TX(7368)}; call(G.at13_4714, undefined, t247012, uint32_t(3)); }); (num(t247015) * num(({ const Value t247013 = e_100587; ({ const Value t247014[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t247013, NM(411), SITE(157906), t247014, uint32_t(3)); }); }))); }); (t247017 * num(({ const Value t247016[] = {get(e_100587, NM(129), SITE(157907)), Value(23.0), Value(27.0)}; call(G.up3_4712, undefined, t247016, uint32_t(3)); }))); }); (t247020 * num(({ const Value t247018 = e_100587; ({ const Value t247019[] = {Value(16.0), Value(28.0)}; invoke(t247018, NM(394), SITE(157908), t247019, uint32_t(2)); }); }))); }));
}
// function 148957
Value w17364(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100593 = c.fn->held_()[0]; const Value b_100594 = c.fn->held_()[1]; const Value t_100595 = c.fn->held_()[2];  Value e_100596 = c[0]; 
return Value(({ double t247057 = ({ Value t247055 = ({ const Value t247053[] = {e_100596, a2_100593, b_100594, Value(0.4)}; call(G.hours_4715, undefined, t247053, uint32_t(4)); }); (num(t247055) * num(({ const Value t247054[] = {get(e_100596, NM(129), SITE(157929)), t_100595, add(t_100595, Value(5.0))}; call(G.up3_4712, undefined, t247054, uint32_t(3)); }))); }); (t247057 * (1.0 - num(({ const Value t247056[] = {Value((num(get(e_100596, NM(128), SITE(157930))) * 4.0))}; call(G.lim3_4711, undefined, t247056, uint32_t(1)); })))); }));
}
// function 149072
Value w17420(const Call& c) { (void)c;     Value e_100658 = c[0]; 
return Value((({ Value t247299 = ({ Value t247296 = ({ Value t247293 = ({ const Value t247289 = e_100658; ({ const Value t247290[] = {TX(14126), TX(1811)}; invoke(t247289, NM(53), SITE(158035), t247290, uint32_t(2)); }); }); add(t247293, Value((0.5 * num(({ const Value t247291 = e_100658; ({ const Value t247292[] = {TX(212), TX(1879), TX(14127)}; invoke(t247291, NM(53), SITE(158036), t247292, uint32_t(3)); }); }))))); }); add(t247296, Value((equal(get(e_100658, NM(78), SITE(158038)), TX(35)) ? (0.12 * num(({ const Value t247294 = e_100658; ({ const Value t247295[] = {TX(1902)}; invoke(t247294, NM(53), SITE(158037), t247295, uint32_t(1)); }); }))) : 0.0))); }); (num(t247299) * num(({ const Value t247297 = e_100658; ({ const Value t247298[] = {Value((-1.0)), Value(4.0)}; invoke(t247297, NM(394), SITE(158039), t247298, uint32_t(2)); }); }))); }) * 0.8));
}
// function 149163
Value w17504(const Call& c) { (void)c;     Value e_100742 = c[0]; 
return Value((({ Value t247868 = ({ const Value t247864 = e_100742; ({ const Value t247865[] = {TX(222), TX(14133), TX(56)}; invoke(t247864, NM(53), SITE(158360), t247865, uint32_t(3)); }); }); (num(t247868) * num(({ const Value t247866 = e_100742; ({ const Value t247867[] = {Value(0.0), Value(5.0)}; invoke(t247866, NM(394), SITE(158361), t247867, uint32_t(2)); }); }))); }) * 0.7));
}
// drone 149706
Value w17607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101037 = c[0]; Value k_101038 = c[1]; Value x_101039 = c[2]; Value z_101040 = c[3]; Value L3_101041 = c[4]; Value t249093 = c[5]; if (t249093.undef()) t249093 = Value(1.0); Value on13_101042 = t249093; Value t249094 = c[6]; if (t249094.undef()) t249094 = Value(object()); Value more7_101043 = t249094; 
Value T5_101044 = (equal(k_101038, TX(3825)) ? listed({TX(3825)}) : ({ const Value t249095 = self; ({ const Value t249096[] = {k_101038}; invoke(t249095, NM(3767), SITE(159393), t249096, uint32_t(1)); }); }));
if ((less(on13_101042, Value(0.02), 2) || !truthy(lengthOf(T5_101044, SITE(159394))))) {
return ({ ({ const Value t249097 = get(self, NM(3743), SITE(159395)); ({ const Value t249098[] = {id_101037}; invoke(t249097, NM(516), SITE(159396), t249098, uint32_t(1)); }); }); undefined; });
}
double spl_101045 = ({ Value t249103 = ({ const Value t249099 = get(more7_101043, NM(13), SITE(159397)); !t249099.none() ? t249099 : Value(99.0); }); Jmin(num(t249103), num(add(({ const Value t249100 = self; ({ const Value t249101[] = {L3_101041, x_101039, z_101040, ({ const Value t249102 = get(more7_101043, NM(197), SITE(159398)); truthy(t249102) ? t249102 : Value(6.0); })}; invoke(t249100, NM(3766), SITE(159399), t249101, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_101042))))))); });
if ((spl_101045 < 17.0)) {
return ({ ({ const Value t249104 = get(self, NM(3743), SITE(159400)); ({ const Value t249105[] = {id_101037}; invoke(t249104, NM(516), SITE(159401), t249105, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t249106 = get(self, NM(1154), SITE(159402)); ({ const Value t249107[] = {id_101037}; invoke(t249106, NM(247), SITE(159403), t249107, uint32_t(1)); }); });
Value d_101046 = ({ const Value t249108 = get(self, NM(3743), SITE(159404)); ({ const Value t249109[] = {id_101037}; invoke(t249108, NM(191), SITE(159405), t249109, uint32_t(1)); }); });
if (truthy(d_101046)) {
(void)({ const Value t249110 = global(NM(50), SITE(159406)); ({ const Value t249111[] = {d_101046, made(SHAPE(2362), {x_101039, z_101040, Value(spl_101045), ({ const Value t249112 = get(more7_101043, NM(2701), SITE(159407)); truthy(t249112) ? t249112 : Value(0.0); }), ({ const Value t249113 = get(more7_101043, NM(314), SITE(159408)); truthy(t249113) ? t249113 : Value(0.0); })})}; invoke(t249110, NM(443), SITE(159409), t249111, uint32_t(2)); }); });
} else {
(void)({ const Value t249114 = get(self, NM(3743), SITE(159410)); ({ const Value t249115[] = {id_101037, made(SHAPE(2363), {id_101037, element(T5_101044, ({ double t249118 = double(i32(({ Value t249117 = ({ const Value t249116[] = {Value(double(i32(Jround(num(x_101039))) & i32(65535.0))), Value(48.0)}; call(G.hash_228, undefined, t249116, uint32_t(2)); }); (num(t249117) * num(lengthOf(T5_101044, SITE(159411)))); })) | i32(0.0)); Jmod(t249118, num(lengthOf(T5_101044, SITE(159412)))); })), x_101039, z_101040, ({ const Value t249119 = get(more7_101043, NM(197), SITE(159413)); truthy(t249119) ? t249119 : Value(6.0); }), Value(spl_101045), ({ const Value t249120 = get(more7_101043, NM(2701), SITE(159414)); truthy(t249120) ? t249120 : Value(0.0); }), ({ const Value t249121 = get(more7_101043, NM(314), SITE(159415)); truthy(t249121) ? t249121 : Value(0.0); }), ({ const Value t249122 = get(more7_101043, NM(1614), SITE(159416)); truthy(t249122) ? t249122 : Value(1.0); }), ({ const Value t249123 = get(more7_101043, NM(299), SITE(159417)); truthy(t249123) ? t249123 : Value(0.0); })})}; invoke(t249114, NM(194), SITE(159418), t249115, uint32_t(2)); }); });
}
return undefined;
}
// function 149774
Value w17614(const Call& c) { (void)c;     Value a2_101071 = c[0]; Value b_101072 = c[1]; 
return Value(({ double t249254 = ({ Value t249252 = element(b_101072, 2.0); (num(t249252) * Jpow(10.0, (num(element(b_101072, 1.0)) / 20.0))); }); (t249254 - ({ Value t249253 = element(a2_101071, 2.0); (num(t249253) * Jpow(10.0, (num(element(a2_101071, 1.0)) / 20.0))); })); }));
}
// PY 153040
double f17984(Value H7_102575, Value z_102576, Box* yh_102535, double up6_102551, double f3_102547, double dz_102548) { 
return ({ Value t254198 = yh_102535->v; (num(t254198) - ({ double t254197 = ((num(H7_102575) - up6_102551) * f3_102547); (t254197 / num(add(z_102576, Value(dz_102548)))); })); });
}
Value w17984(const Call& c) { (void)c; Box* yh_102535 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_102551 = num(c.fn->held_()[1]); const double f3_102547 = num(c.fn->held_()[2]); const double dz_102548 = num(c.fn->held_()[3]); return Value(f17984(c[0], c[1], yh_102535, up6_102551, f3_102547, dz_102548)); }
// function 153329
Value w18023(const Call& c) { (void)c;      
return Value(0.0);
}
// front 153675
Value w18065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_103113 = c[0]; Value Y_103114 = c[1]; Value k_103115 = c[2]; Value len2_103116 = c[3]; Value t255221 = c[4]; if (t255221.undef()) t255221 = Value(0.0); Value lamps3_103117 = t255221; 
Value K_103118 = get(self, NM(1016), SITE(164770));
if (!truthy(K_103118)) {
return undefined;
}
(void)({ const Value t255222 = self; invoke(t255222, NM(329), SITE(164771), nullptr, uint32_t(0)); });
(void)({ const Value t255223 = get(self, NM(337), SITE(164772)); ({ const Value t255224[] = {K_103118, made(SHAPE(2452), {X_103113, Y_103114, k_103115, len2_103116, lamps3_103117, Value(array()), Value(function(w18066, "laneZ", 0, {}, 2))})}; invoke(t255223, NM(376), SITE(164773), t255224, uint32_t(2)); }); });
return undefined;
}
// clear 153954
Value w18090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t255526 = ({ const bool t255525 = ({ const bool t255524 = ({ const bool t255523 = false; set(self, NM(2888), Value(t255523), SITE(165118)); t255523; }); set(self, NM(1470), Value(t255524), SITE(165119)); t255524; }); set(self, NM(1786), Value(t255525), SITE(165120)); t255525; }); set(self, NM(126), Value(t255526), SITE(165121)); t255526; });
(void)({ const double t255527 = 0.0; set(self, NM(121), Value(t255527), SITE(165122)); t255527; });
(void)({ const double t255528 = 0.0; set(self, NM(251), Value(t255528), SITE(165123)); t255528; });
(void)({ const Value t255529 = null; set(self, NM(1226), t255529, SITE(165124)); t255529; });
(void)({ const double t255530 = 0.0; set(self, NM(2494), Value(t255530), SITE(165125)); t255530; });
(void)({ const double t255531 = 0.05; set(self, NM(158), Value(t255531), SITE(165126)); t255531; });
(void)({ const double t255532 = 0.5; set(self, NM(3863), Value(t255532), SITE(165127)); t255532; });
(void)({ const double t255533 = 0.0; set(self, NM(881), Value(t255533), SITE(165128)); t255533; });
(void)({ const double t255534 = 0.0; set(self, NM(147), Value(t255534), SITE(165129)); t255534; });
(void)({ const Value t255535 = null; set(self, NM(3864), t255535, SITE(165130)); t255535; });
(void)({ const bool t255537 = ({ const bool t255536 = false; set(self, NM(3865), Value(t255536), SITE(165131)); t255536; }); set(self, NM(1403), Value(t255537), SITE(165132)); t255537; });
(void)({ const double t255538 = 0.0; set(self, NM(1665), Value(t255538), SITE(165133)); t255538; });
return undefined;
}
// goTo 154367
Value w18116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_103368 = c[0]; 
Value g_103369 = ({ Value t256049; t256049 = ({ const Value t256051 = ({ Value t256050 = G.GO3_4850; element(t256050, get(get(self, NM(194), SITE(165620)), NM(78), SITE(165621))); }); if (t256051.none()) goto L256048; ({ const Value t256052[] = {Value(function(w18117, "", 1, {type_103368}, 2))}; invoke(t256051, NM(370), SITE(165622), t256052, uint32_t(1)); }); }); L256048: t256049; });
if (!truthy(g_103369)) {
return Value(false);
}
if (!truthy(get(self, NM(144), SITE(165623)))) {
(void)({ const Value t256053 = self; invoke(t256053, NM(388), SITE(165624), nullptr, uint32_t(0)); });
}
Value w_103370 = get(self, NM(144), SITE(165625)); Value s0_103371 = ({ const Value t256054 = w_103370; ({ const Value t256055[] = {type_103368, add(get(self, NM(1806), SITE(165626)), Value(400.0))}; invoke(t256054, NM(418), SITE(165627), t256055, uint32_t(2)); }); });
if (looseEqual(s0_103371, null)) {
return Value(false);
}
Value l_103372 = ({ const Value t256056 = w_103370; ({ const Value t256057[] = {Value((num(s0_103371) - 500.0)), add(s0_103371, Value(4000.0))}; invoke(t256056, NM(74), SITE(165628), t256057, uint32_t(2)); }); }); Value door4_103373 = element(({ const Value t256060 = ({ const Value t256058 = l_103372; ({ const Value t256059[] = {Value(function(w18118, "", 1, {s0_103371, type_103368}, 2))}; invoke(t256058, NM(52), SITE(165629), t256059, uint32_t(1)); }); }); ({ const Value t256061[] = {Value(function(w18119, "", 2, {}, 2))}; invoke(t256060, NM(67), SITE(165630), t256061, uint32_t(1)); }); }), 0.0); Value edge5_103374 = (truthy(door4_103373) ? Value(({ Value t256062 = get(door4_103373, NM(77), SITE(165631)); (num(t256062) - (equal(get(door4_103373, NM(56), SITE(165632)), TX(56)) ? 90.0 : 130.0)); })) : add(s0_103371, Value(400.0)));
Value p_103375 = edge5_103374; Value best2_103376 = Value(1000000000.0);
{ double n3_103381 = 0.0;
for (; (n3_103381 < 24.0); (n3_103381 = (n3_103381 + 1.0))) {
{
Value q2_103382 = add(edge5_103374, Value((truthy(door4_103373) ? ((-n3_103381) * 25.0) : (n3_103381 * 50.0)))); Value bad_103383 = ({ Value t256069 = ({ Value t256068 = ({ const Value t256064 = l_103372; ({ const Value t256065[] = {Value(function(w18120, "", 2, {door4_103373, q2_103382}, 2)), Value(0.0)}; invoke(t256064, NM(459), SITE(165633), t256065, uint32_t(2)); }); }); add(t256068, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t256066 = w_103370; ({ const Value t256067[] = {q2_103382, Value(12.0)}; invoke(t256066, NM(53), SITE(165634), t256067, uint32_t(2)); }); }), NM(407), SITE(165635)))) - 0.06)) * 10.0))); }); add(t256069, Value((n3_103381 / 40.0))); });
if (less(bad_103383, best2_103376, 0)) {
{
(void)(best2_103376 = bad_103383);
(void)(p_103375 = q2_103382);
}
}
}
} }
(void)({ const double t256070 = Jmax(1200.0, num(p_103375)); set(self, NM(1806), Value(t256070), SITE(165636)); t256070; });
(void)({ const Value t256071 = listed({get(self, NM(1806), SITE(165637)), element(g_103369, 1.0), get(get(self, NM(194), SITE(165638)), NM(78), SITE(165639))}); set(self, NM(3872), t256071, SITE(165640)); t256071; });
(void)({ const Value t256072 = self; ({ const Value t256073[] = {Value(true)}; invoke(t256072, NM(31), SITE(165641), t256073, uint32_t(1)); }); });
(void)({ const Value t256074 = null; set(self, NM(144), t256074, SITE(165642)); t256074; });
return element(g_103369, 1.0);
}
// function 155203
Value w18213(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_103614 = c.fn->held_()[0]; const Value seen2_103653 = c.fn->held_()[1]; const Value x_103608 = c.fn->held_()[2]; const Value t_103607 = c.fn->held_()[3]; const double e_103633 = num(c.fn->held_()[4]); const Value l_103632 = c.fn->held_()[5]; const double y_103628 = num(c.fn->held_()[6]);   
Value at15_103756 = ({ const Value t257584 = self; ({ const Value t257585[] = {f3_103614}; invoke(t257584, NM(2372), SITE(167581), t257585, uint32_t(1)); }); });
if (!truthy(seen2_103653)) {
(void)({ double t257588 = Jround(({ double t257587 = std::fabs(num(({ const Value t257586 = get(t_103607, NM(1891), SITE(167582)); truthy(t257586) ? t257586 : Value(0.0); }))); (t257587 * num(get(G.U_21, NM(158), SITE(167583)))); })); Value t257589 = get(G.U_21, NM(140), SITE(167584)); Value t257590 = (truthy(at15_103756) ? Value((e_103633 - G.BIG_57)) : l_103632); f6(x_103608, t_103607, t257588, t257589, t257590, (truthy(at15_103756) ? (y_103628 - 34.0) : (y_103628 + 16.0)), undefined); });
}
if (truthy(({ const Value t257593 = call(G.eights_72, undefined, nullptr, uint32_t(0)); !truthy(t257593) ? t257593 : Value(!truthy(({ const Value t257591 = get(get(global(NM(5), SITE(167585)), NM(6), SITE(167586)), NM(18), SITE(167587)); ({ const Value t257592[] = {TX(4900)}; invoke(t257591, NM(2401), SITE(167588), t257592, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t257594 = x_103608; invoke(t257594, NM(31), SITE(167589), nullptr, uint32_t(0)); });
(void)({ const Value t257595 = TX(1919); set(x_103608, NM(33), t257595, SITE(167590)); t257595; });
(void)({ const double t257596 = 4.0; set(x_103608, NM(34), Value(t257596), SITE(167591)); t257596; });
if (less(get(t_103607, NM(1901), SITE(167592)), Value(99.5), 0)) {
(void)({ const Value t257597 = self; ({ const Value t257598[] = {x_103608, TX(5145), add(l_103632, Value(2.0)), Value((y_103628 - 20.0)), Value(28.0), get(t_103607, NM(1901), SITE(167593))}; invoke(t257597, NM(150), SITE(167594), t257598, uint32_t(6)); }); });
}
if (less(get(t_103607, NM(1908), SITE(167595)), Value(99.5), 0)) {
(void)({ const Value t257599 = self; ({ const Value t257600[] = {x_103608, TX(5146), add(l_103632, Value(38.0)), Value((y_103628 - 20.0)), Value(28.0), get(t_103607, NM(1908), SITE(167596))}; invoke(t257599, NM(150), SITE(167597), t257600, uint32_t(6)); }); });
}
(void)({ const Value t257601 = x_103608; invoke(t257601, NM(38), SITE(167598), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// still 156488
Value w18349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258954 = Value(array()); set(self, NM(1884), t258954, SITE(168770)); t258954; });
if (truthy(({ const Value t258955 = element(get(self, NM(2147), SITE(168771)), 0.0); truthy(t258955) ? t258955 : element(get(self, NM(2147), SITE(168772)), 1.0); }))) {
{
(void)({ const double t258956 = 0.0; set(self, NM(158), Value(t258956), SITE(168773)); t258956; });
(void)({ const Value t258957 = self; ({ const Value t258958[] = {Value(0.0), Value(0.0)}; invoke(t258957, NM(2374), SITE(168774), t258958, uint32_t(2)); }); });
}
}
return undefined;
}
// yearDay 156707
Value w18359(const Call& c) { (void)c;     Value week2_104342 = c[0]; Value t259087 = c[1]; if (t259087.undef()) t259087 = Value(0.0); Value plus2_104343 = t259087; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t259088 = week2_104342; truthy(t259088) ? t259088 : Value(1.0); })) - 1.0))))), plus2_104343);
}
// cap2 157203
Value w18367(const Call& c) { (void)c;     Value t_104354 = c[0]; 
return ({ Value t259100 = ({ const Value t259097 = element(t_104354, 0.0); invoke(t259097, NM(1588), SITE(168882), nullptr, uint32_t(0)); }); add(t259100, ({ const Value t259098 = t_104354; ({ const Value t259099[] = {Value(1.0)}; invoke(t259098, NM(226), SITE(168883), t259099, uint32_t(1)); }); })); });
}
// only 157384
Value w18423(const Call& c) { (void)c;     Value x_104405 = c[0]; 
return Value(!truthy(get(x_104405, NM(284), SITE(168924))));
}
// then 157452
Value w18442(const Call& c) { (void)c;     Value x_104421 = c[0]; Value k_104422 = c[1]; 
return (equal(k_104422, TX(702)) ? listed({listed({TX(2), TX(14835)})}) : listed({listed({TX(2), TX(14836)})}));
}
// baseOf2 158633
Value w18711(const Call& c) { Globals& G = *now_; (void)c;     Value i_104738 = c[0]; 
Value c2_104739 = element(G.CARS4_4952, i_104738);
return made(SHAPE(2521), {get(c2_104739, NM(1980), SITE(169348)), get(c2_104739, NM(107), SITE(169349)), get(c2_104739, NM(2080), SITE(169350)), get(c2_104739, NM(1982), SITE(169351)), get(c2_104739, NM(2079), SITE(169352))});
}
// score 158785
Value w18756(const Call& c) { (void)c;     Value s2_104838 = c[0]; Value cls_104839 = c[1]; Value id_104840 = c[2]; Value p_104841 = c[3]; 
Value o_104842 = ({ const Value t259636 = element(get(s2_104838, NM(2094), SITE(169479)), cls_104839); const Value t259637 = id_104840; Value t259635 = element(t259636, t259637); if (!truthy(t259635)) { t259635 = Value(array()); put(t259636, t259637, t259635); } t259635; });
(void)({ const Value t259638 = p_104841; put(o_104842, Value((std::ceil((num(get(s2_104838, NM(1965), SITE(169480))) / 2.0)) - 1.0)), t259638); t259638; });
return undefined;
}
// hornAt 158822
Value w18763(const Call& c) { Globals& G = *now_; (void)c;     Value n3_104856 = c[0]; 
return ({ const Value t259661 = ({ const Value t259659 = G.HORNS2_5065; ({ const Value t259660[] = {Value(function(w18764, "", 1, {n3_104856}, 2))}; invoke(t259659, NM(370), SITE(169490), t259660, uint32_t(1)); }); }); truthy(t259661) ? t259661 : null; });
}
// title 159265
Value w18835(const Call& c) { (void)c;     Value r_104963 = c[0]; 
return glue({get(r_104963, NM(140), SITE(169661)), TX(15582)});
}
// title 159277
Value w18866(const Call& c) { (void)c;      
return TX(15606);
}
// text 159281
Value w18882(const Call& c) { (void)c;      
return TX(15616);
}
// function 160055
Value w18993(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105214 = c.fn->held_()[0];  Value c3_105248 = c[0]; 
return Value((!truthy(get(c3_105248, NM(1979), SITE(170482))) && ({ Value t261000 = get(c3_105248, NM(951), SITE(170483)); less(t261000, ({ const Value t260999[] = {s2_105214}; call(G.stamp2_5055, undefined, t260999, uint32_t(1)); }), 2); })));
}
// winter 160190
Value w19007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105294 = c[0]; Value k_105295 = c[1]; 
(void)({ const Value t261157[] = {({ const Value t261158 = get(s2_105294, NM(499), SITE(170634)); !truthy(t261158) ? t261158 : Value(!truthy(get(s2_105294, NM(2057), SITE(170635)))); }), TX(15840)}; call(G.need2_5128, undefined, t261157, uint32_t(2)); });
(void)f5460(s2_105294, k_105295);
return undefined;
}
// clampDial 160695
Value w19054(const Call& c) { Globals& G = *now_; (void)c;     Value e_105383 = c[0]; Value v_105384 = c[1]; 
Value c2_105385 = ({ Value t261322 = G.CLASSES_4988; element(t261322, get(e_105383, NM(2121), SITE(170773))); });
return ({ const Value t261323[] = {(truthy(({ const Value t261325 = c2_105385; !truthy(t261325) ? t261325 : Value(equal(get(e_105383, NM(1360), SITE(170776)), Value(2.0))); })) ? ({ const Value t261324[] = {v_105384, get(c2_105385, NM(1084), SITE(170774)), get(c2_105385, NM(654), SITE(170775))}; call(G.clamp31_4937, undefined, t261324, uint32_t(3)); }) : v_105384)}; call(G.r2_4938, undefined, t261323, uint32_t(1)); });
}
// function 161210
Value w19067(const Call& c) { (void)c;     Value t_105414 = c[0]; const Value t261390 = listOf(c[1]); Value a2_105415 = element(t261390, 0.0); Value b_105416 = element(t261390, 1.0); 
return ({ const Value t261391 = t_105414; ({ const Value t261392[] = {a2_105415, b_105416}; invoke(t261391, NM(1561), SITE(170829), t261392, uint32_t(2)); }); });
}
// season 161444
Value w19145(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105582 = c[0]; 
Value o_105583 = get(s2_105582, NM(499), SITE(171612)); Value k_105584 = ({ const Value t262132 = ({ const Value t262130 = ({ const Value t262128 = global(NM(50), SITE(171613)); ({ const Value t262129[] = {get(o_105583, NM(2012), SITE(171614))}; invoke(t262128, NM(51), SITE(171615), t262129, uint32_t(1)); }); }); ({ const Value t262131[] = {Value(function(w19146, "", 1, {}, 2))}; invoke(t262130, NM(52), SITE(171616), t262131, uint32_t(1)); }); }); ({ const Value t262133[] = {Value(function(w19147, "", 2, {}, 2))}; invoke(t262132, NM(67), SITE(171617), t262133, uint32_t(1)); }); }); Value c2_105585 = element(get(s2_105582, NM(1417), SITE(171618)), 0.0);
return made(SHAPE(2583), {TX(14330), (truthy(lengthOf(get(o_105583, NM(2002), SITE(171619)), SITE(171620))) ? TX(16128) : TX(2)), (truthy(get(o_105583, NM(2218), SITE(171622))) ? TX(16129) : glue({TX(16130), get(o_105583, NM(411), SITE(171621))})), ({ Value t262138 = (truthy(get(o_105583, NM(2218), SITE(171623))) ? TX(16131) : TX(2)); add(t262138, ({ const Value t262136 = ({ const Value t262134 = get(o_105583, NM(261), SITE(171624)); ({ const Value t262135[] = {Value(function(w19148, "", 1, {o_105583}, 2))}; invoke(t262134, NM(52), SITE(171625), t262135, uint32_t(1)); }); }); ({ const Value t262137[] = {TX(220)}; invoke(t262136, NM(17), SITE(171626), t262137, uint32_t(1)); }); })); }), ({ Arr* t262139 = array(2); spread(t262139, ({ const Value t262140 = k_105584; ({ const Value t262141[] = {Value(function(w19149, "", 1, {}, 2))}; invoke(t262140, NM(16), SITE(171627), t262141, uint32_t(1)); }); })); t262139->push(listed({TX(16132), ({ const Value t262142[] = {({ const Value t262143[] = {({ const Value t262144 = k_105584; ({ const Value t262145[] = {Value(function(w19150, "", 1, {}, 2))}; invoke(t262144, NM(16), SITE(171628), t262145, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t262143, uint32_t(1)); })}; call(G.money_4941, undefined, t262142, uint32_t(1)); })})); Value{t262139}; }), listed({made(SHAPE(749), {TX(16133), TX(16134), listed({({ const Value t262146[] = {TX(16135), listed({TX(4105), TX(666)}), made(SHAPE(2584), {Value(G.WINTERPAY_5002), Value(true)})}; call(G.ch_5198, undefined, t262146, uint32_t(3)); }), ({ const Value t262147[] = {TX(16136), listed({TX(4105), TX(16137)}), made(SHAPE(754), {(truthy(({ const Value t262153 = get(s2_105582, NM(1417), SITE(171632)); ({ const Value t262154[] = {Value(function(w19151, "", 1, {}, 2))}; invoke(t262153, NM(55), SITE(171633), t262154, uint32_t(1)); }); })) ? ({ const Value t262148[] = {element(({ const Value t262151 = ({ const Value t262149 = get(s2_105582, NM(1417), SITE(171629)); ({ const Value t262150[] = {Value(function(w19152, "", 1, {}, 2))}; invoke(t262149, NM(52), SITE(171630), t262150, uint32_t(1)); }); }); ({ const Value t262152[] = {Value(function(w19153, "", 2, {}, 2))}; invoke(t262151, NM(67), SITE(171631), t262152, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5178, undefined, t262148, uint32_t(1)); }) : Value(0.0)), TX(16138), (truthy(({ const Value t262155 = get(s2_105582, NM(1417), SITE(171634)); ({ const Value t262156[] = {Value(function(w19154, "", 1, {}, 2))}; invoke(t262155, NM(55), SITE(171635), t262156, uint32_t(1)); }); })) ? TX(2) : TX(3653))})}; call(G.ch_5198, undefined, t262147, uint32_t(3)); }), ({ const Value t262157[] = {TX(16139), listed({TX(4105), TX(186)}), made(SHAPE(754), {Value(G.SOUTH3_5003), glue({TX(16140), Value(Jround((num(get(({ const Value t262158[] = {s2_105582}; call(G.southern_5179, undefined, t262158, uint32_t(1)); }), NM(236), SITE(171636))) * 100.0))), TX(16141), ({ const Value t262159[] = {get(({ const Value t262160[] = {s2_105582}; call(G.southern_5179, undefined, t262160, uint32_t(1)); }), NM(888), SITE(171637))}; call(G.money_4941, undefined, t262159, uint32_t(1)); }), TX(16142)}), (truthy(({ const Value t262161 = get(s2_105582, NM(1417), SITE(171638)); ({ const Value t262162[] = {Value(function(w19155, "", 1, {}, 2))}; invoke(t262161, NM(55), SITE(171639), t262162, uint32_t(1)); }); })) ? TX(2) : TX(3656))})}; call(G.ch_5198, undefined, t262157, uint32_t(3)); })})})})});
}
// paint 161509
Value w19195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105667 = c[0]; Value id_105668 = c[1]; 
Value c2_105669 = ({ const Value t262567[] = {s2_105667, id_105668}; call(G.own8_5056, undefined, t262567, uint32_t(2)); });
if (!truthy(c2_105669)) {
return ({ const Value t262568 = G.V3_5206; ({ const Value t262569[] = {s2_105667}; invoke(t262568, NM(2157), SITE(172048), t262569, uint32_t(1)); }); });
}
Value now4_105670 = ({ const Value t262570[] = {c2_105669}; call(G.coatOf_5031, undefined, t262570, uint32_t(1)); });
return made(SHAPE(2600), {TX(133), TX(16241), glue({({ const Value t262571[] = {get(c2_105669, NM(135), SITE(172049))}; call(G.The_4963, undefined, t262571, uint32_t(1)); }), TX(15654), ({ const Value t262573 = get(({ const Value t262572[] = {get(c2_105669, NM(135), SITE(172050)), now4_105670}; call(G.paintOf2_1447, undefined, t262572, uint32_t(2)); }), NM(140), SITE(172051)); invoke(t262573, NM(2043), SITE(172052), nullptr, uint32_t(0)); }), TX(16242)}), get(c2_105669, NM(135), SITE(172053)), now4_105670, listed({TX(213), get(c2_105669, NM(49), SITE(172054))}), listed({made(SHAPE(2601), {get(c2_105669, NM(135), SITE(172055)), TX(16243), ({ const Value t262575 = ({ Value t262574 = G.PAINTS_1441; element(t262574, get(c2_105669, NM(135), SITE(172056))); }); ({ const Value t262576[] = {Value(function(w19197, "", 2, {c2_105669, now4_105670, s2_105667}, 2))}; invoke(t262575, NM(16), SITE(172057), t262576, uint32_t(1)); }); })}), made(SHAPE(2601), {get(c2_105669, NM(135), SITE(172058)), TX(16244), ({ const Value t262579 = ({ const Value t262577 = global(NM(50), SITE(172059)); ({ const Value t262578[] = {G.WILD3_1444}; invoke(t262577, NM(51), SITE(172060), t262578, uint32_t(1)); }); }); ({ const Value t262580[] = {Value(function(w19198, "", 1, {c2_105669, now4_105670, s2_105667}, 2))}; invoke(t262579, NM(16), SITE(172061), t262580, uint32_t(1)); }); })}), made(SHAPE(2601), {get(c2_105669, NM(135), SITE(172062)), TX(16245), ({ const Value t262581 = G.PLAIN3_1446; ({ const Value t262582[] = {Value(function(w19199, "", 1, {c2_105669, now4_105670, s2_105667}, 2))}; invoke(t262581, NM(16), SITE(172063), t262582, uint32_t(1)); }); })})})});
}
// par 161548
Value w19231(const Call& c) { Globals& G = *now_; (void)c;     Value i_105732 = c[0]; 
return element(get(element(G.T4_4957, i_105732), NM(1922), SITE(172330)), 2.0);
}
// lands 161653
Value w19261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_5211, SITE(172474))) ? ({ const Value t262962 = G.LANDS8_5211; ({ const Value t262963[] = {Value(function(w19262, "", 1, {}, 2))}; invoke(t262962, NM(16), SITE(172473), t262963, uint32_t(1)); }); }) : listed({TX(35)}));
}
// RARE 163170
Value w19446(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_5347;
}
// function 164250
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106609 = c[0]; 
const Value t265035 = c2_106609; needObject(t265035); Value P15_106610 = get(t265035, NM(663), SITE(174445)); double x_106611 = (num(get(get(get(P15_106610, NM(53), SITE(174446)), NM(2268), SITE(174447)), NM(7), SITE(174448))) - 0.1); Value w_106612 = ({ const Value t265036[] = {TX(2930), get(P15_106610, NM(465), SITE(174449)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t265036, uint32_t(3)); });
(void)({ const Value t265039 = ({ const Value t265037 = w_106612; ({ const Value t265038[] = {Value(x_106611), Value(1.0)}; invoke(t265037, NM(945), SITE(174450), t265038, uint32_t(2)); }); }); ({ const Value t265040[] = {Value(1.0)}; invoke(t265039, NM(674), SITE(174451), t265040, uint32_t(1)); }); });
Value t0_106613 = get(w_106612, NM(147), SITE(174452));
(void)({ const Value t265049 = ({ const Value t265047 = ({ const Value t265045 = ({ const Value t265043 = ({ const Value t265041 = w_106612; ({ const Value t265042[] = {TX(511), Value(1.4), made(SHAPE(925), {made(SHAPE(2643), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t265041, NM(949), SITE(174453), t265042, uint32_t(3)); }); }); ({ const Value t265044[] = {TX(982), Value(2.6), made(SHAPE(925), {made(SHAPE(2643), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t265043, NM(949), SITE(174454), t265044, uint32_t(3)); }); }); ({ const Value t265046[] = {TX(1044), Value(1.4)}; invoke(t265045, NM(949), SITE(174455), t265046, uint32_t(2)); }); }); ({ const Value t265048[] = {get(P15_106610, NM(465), SITE(174456)), Value(1.0)}; invoke(t265047, NM(945), SITE(174457), t265048, uint32_t(2)); }); }); invoke(t265049, NM(75), SITE(174458), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_106612, NM(147), SITE(174459)), listed({listed({add(t0_106613, Value(3.2)), TX(2930), TX(16568)})}), listed({listed({add(t0_106613, Value(4.0)), TX(4449), Value((-8.0))})}), Value(function(w19591, "at", 1, {w_106612, t0_106613, Value(x_106611)}, 2))});
}
// things 164405
Value w19660(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_5411;
}
// key 164420
Value w19670(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5364;
}
// boiler 165026
Value w19732(const Call& c) { (void)c;     Value p_106839 = c[0]; Value t_106840 = c[1]; Value t265696 = c[2]; if (t265696.undef()) t265696 = Value(object()); Value s2_106841 = t265696; 
(void)({ const Value t265697 = p_106839; ({ const Value t265698[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4271)}; invoke(t265697, NM(152), SITE(174991), t265698, uint32_t(5)); }); });
(void)({ const Value t265699 = p_106839; ({ const Value t265700[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t265701 = p_106839; ({ const Value t265702[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16630)}), listed({Value(0.3), TX(16631)}), listed({Value(1.0), TX(16632)})}; invoke(t265701, NM(251), SITE(174992), t265702, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t265699, NM(152), SITE(174993), t265700, uint32_t(7)); }); });
(void)({ const Value t265703 = p_106839; ({ const Value t265704[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16633), Value(1.0), Value(0.01)}; invoke(t265703, NM(152), SITE(174994), t265704, uint32_t(7)); }); });
{ double n3_106843 = 0.0;
for (; (n3_106843 < 4.0); (n3_106843 = (n3_106843 + 1.0))) {
{
double f3_106844 = (0.02 + (0.014 * std::fabs(std::sin(({ double t265706 = (num(t_106840) * 9.0); (t265706 + (n3_106843 * 1.7)); })))));
(void)({ const Value t265707 = p_106839; ({ const Value t265708[] = {listed({listed({Value((0.145 + (n3_106843 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_106843 * 0.036))), Value((0.108 + f3_106844))}), listed({Value((0.172 + (n3_106843 * 0.036))), Value(0.108)})}), TX(16634), Value(0.0)}; invoke(t265707, NM(236), SITE(174995), t265708, uint32_t(3)); }); });
}
} }
(void)({ const Value t265709 = p_106839; ({ const Value t265710[] = {Value(0.32), Value(0.24), Value(0.045), TX(16625)}; invoke(t265709, NM(137), SITE(174996), t265710, uint32_t(4)); }); });
double v_106842 = (1.4 + (0.1 * std::sin((num(t_106840) * 0.7))));
(void)({ const Value t265711 = p_106839; ({ const Value t265712[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_106842)))), Value((0.24 + (0.035 * std::sin(v_106842))))})}), TX(3952), Value(0.006)}; invoke(t265711, NM(198), SITE(174997), t265712, uint32_t(3)); }); });
(void)({ const Value t265713 = p_106839; ({ const Value t265714[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16635), Value(0.0)}; invoke(t265713, NM(152), SITE(174998), t265714, uint32_t(6)); }); });
(void)({ const Value t265715 = p_106839; ({ const Value t265716[] = {TX(16636), Value(0.18), Value(0.485), Value(0.05), TX(16637)}; invoke(t265715, NM(147), SITE(174999), t265716, uint32_t(5)); }); });
(void)({ const Value t265717 = p_106839; ({ const Value t265718[] = {TX(16638), Value(0.18), Value(0.425), Value(0.05), TX(16637)}; invoke(t265717, NM(147), SITE(175000), t265718, uint32_t(5)); }); });
for (Walk t265719(listed({Value(0.08), Value(0.2), Value(0.32)})); t265719.next();) { Value a2_106845 = t265719.now();
(void)({ const Value t265720 = p_106839; ({ const Value t265721[] = {listed({listed({a2_106845, Value(0.0)}), listed({a2_106845, Value((-0.32))})}), TX(4276), Value(0.022)}; invoke(t265720, NM(270), SITE(175001), t265721, uint32_t(3)); }); });
}
return undefined;
}
// function 165828
Value w19823(const Call& c) { (void)c;     Value p2_107077 = c[0]; 
return ({ const Value t266438 = p2_107077; ({ const Value t266439[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4219), Value(0.012)}; invoke(t266438, NM(190), SITE(175496), t266439, uint32_t(7)); }); });
}
// function 165851
Value w19832(const Call& c) { Globals& G = *now_; (void)c;     Value __107098 = c[0]; Value n3_107099 = c[1]; 
return listed({Value((std::cos(((num(n3_107099) * num(G.TAU74_5371)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_107099) * num(G.TAU74_5371)) / 6.0)) * 0.026))});
}
// function 165865
Value w19836(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107107 = c[0]; 
const Value t266529 = c2_107107; needObject(t266529); Value P15_107108 = get(t266529, NM(663), SITE(175562)); Value w_107109 = ({ const Value t266530[] = {TX(2925), get(P15_107108, NM(465), SITE(175563))}; construct(G.Way2_5266, t266530, uint32_t(2)); }); double x_107110 = (num(get(P15_107108, NM(272), SITE(175564))) - 0.1); Value tube7_107111 = ({ const Value t266531[] = {get(P15_107108, NM(215), SITE(175565)), TX(4238)}; call(G.has8_5389, undefined, t266531, uint32_t(2)); });
(void)({ const Value t266538 = ({ const Value t266536 = ({ const Value t266534 = ({ const Value t266532 = w_107109; ({ const Value t266533[] = {TX(65), Value(1.4)}; invoke(t266532, NM(949), SITE(175566), t266533, uint32_t(2)); }); }); ({ const Value t266535[] = {TX(835), Value(0.2)}; invoke(t266534, NM(949), SITE(175567), t266535, uint32_t(2)); }); }); ({ const Value t266537[] = {Value(x_107110), Value(0.9)}; invoke(t266536, NM(945), SITE(175568), t266537, uint32_t(2)); }); }); ({ const Value t266539[] = {Value(1.0)}; invoke(t266538, NM(674), SITE(175569), t266539, uint32_t(1)); }); });
Value t0_107112 = get(w_107109, NM(147), SITE(175570));
(void)({ const Value t266548 = ({ const Value t266546 = ({ const Value t266544 = ({ const Value t266542 = ({ const Value t266540 = w_107109; ({ const Value t266541[] = {TX(835), Value(3.0), made(SHAPE(925), {made(SHAPE(974), {listed({Value(0.08), Value(0.56)})})})}; invoke(t266540, NM(949), SITE(175571), t266541, uint32_t(3)); }); }); ({ const Value t266543[] = {TX(65), Value(0.8)}; invoke(t266542, NM(949), SITE(175572), t266543, uint32_t(2)); }); }); ({ const Value t266545[] = {get(P15_107108, NM(465), SITE(175573)), Value(1.0)}; invoke(t266544, NM(945), SITE(175574), t266545, uint32_t(2)); }); }); ({ const Value t266547[] = {TX(861), Value(1.0)}; invoke(t266546, NM(949), SITE(175575), t266547, uint32_t(2)); }); }); invoke(t266548, NM(75), SITE(175576), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107109, NM(147), SITE(175577)), Value(array()), listed({listed({Value(1.2), TX(332), Value(2.0), Value(0.5)}), listed({add(t0_107112, Value(2.5)), TX(332), Value(2.0), Value(0.5)})}), Value(function(w19837, "at", 1, {w_107109, t0_107112, P15_107108}, 2))});
}
// function 165906
Value w19853(const Call& c) { (void)c;      
return Value(1.0);
}
// wiper 166437
Value w19934(const Call& c) { Globals& G = *now_; (void)c;     Value p_107383 = c[0]; Value G17_107384 = c[1]; 
Value w_107385 = ({ const Value t267335[] = {G17_107384}; call(G.screen4_5443, undefined, t267335, uint32_t(1)); });
(void)({ const Value t267336 = p_107383; ({ const Value t267337[] = {element(w_107385, 0.0), element(w_107385, 1.0), Value(function(w19935, "", 1, {}, 2)), Value((-num(element(w_107385, 2.0))))}; invoke(t267336, NM(447), SITE(176026), t267337, uint32_t(4)); }); });
return undefined;
}
// backseat 166653
Value w19973(const Call& c) { (void)c;     Value p_107459 = c[0]; Value x_107460 = c[1]; Value y_107461 = c[2]; 
(void)({ const Value t267499 = p_107459; ({ const Value t267500[] = {Value((num(x_107460) - 0.9)), Value((num(y_107461) - 0.7)), Value(1.8), Value(1.4), TX(3822), Value(0.0)}; invoke(t267499, NM(152), SITE(176124), t267500, uint32_t(6)); }); });
(void)({ const Value t267501 = p_107459; ({ const Value t267502[] = {x_107460, y_107461, Value(function(w19974, "", 1, {}, 2))}; invoke(t267501, NM(447), SITE(176125), t267502, uint32_t(3)); }); });
return undefined;
}
// function 168202
Value w20106(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107836 = c[0]; 
const Value t268253 = c2_107836; needObject(t268253); Value P15_107837 = get(t268253, NM(663), SITE(176696)); Value x_107838 = add(get(get(get(P15_107837, NM(53), SITE(176697)), NM(4046), SITE(176698)), NM(7), SITE(176699)), Value(0.2)); Value w_107839 = ({ const Value t268254[] = {TX(2931), get(P15_107837, NM(465), SITE(176700)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t268254, uint32_t(3)); });
(void)({ const Value t268267 = ({ const Value t268265 = ({ const Value t268263 = ({ const Value t268261 = ({ const Value t268259 = ({ const Value t268257 = ({ const Value t268255 = w_107839; ({ const Value t268256[] = {x_107838, Value(1.0)}; invoke(t268255, NM(945), SITE(176701), t268256, uint32_t(2)); }); }); ({ const Value t268258[] = {Value((-1.0))}; invoke(t268257, NM(674), SITE(176702), t268258, uint32_t(1)); }); }); ({ const Value t268260[] = {TX(807), Value(1.2), made(SHAPE(912), {Value(1.0)})}; invoke(t268259, NM(949), SITE(176703), t268260, uint32_t(3)); }); }); ({ const Value t268262[] = {TX(835), Value(1.8), made(SHAPE(925), {made(SHAPE(1416), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t268261, NM(949), SITE(176704), t268262, uint32_t(3)); }); }); ({ const Value t268264[] = {TX(807), Value(1.6)}; invoke(t268263, NM(949), SITE(176705), t268264, uint32_t(2)); }); }); ({ const Value t268266[] = {get(P15_107837, NM(465), SITE(176706)), Value(1.0)}; invoke(t268265, NM(945), SITE(176707), t268266, uint32_t(2)); }); }); invoke(t268267, NM(75), SITE(176708), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107839, NM(147), SITE(176709)), listed({listed({Value(3.2), TX(2931), TX(16906)})}), Value(array()), Value(function(w20107, "at", 1, {w_107839}, 2))});
}
// has9 169887
Value f20385(Value f3_108598, Value car3_108595) { 
return ({ const Value t270837 = get(car3_108595, NM(1976), SITE(179197)); ({ const Value t270838[] = {Value(function(w20386, "", 1, {f3_108598}, 2))}; invoke(t270837, NM(55), SITE(179198), t270838, uint32_t(1)); }); });
}
// carton 169960
Value w20394(const Call& c) { (void)c;     Value p_108627 = c[0]; Value x_108628 = c[1]; Value y_108629 = c[2]; Value w_108630 = c[3]; Value h4_108631 = c[4]; Value s2_108632 = c[5]; 
return ({ const Value t270886 = p_108627; ({ const Value t270887[] = {x_108628, y_108629, Value(function(w20395, "", 1, {w_108630, h4_108631, s2_108632}, 2))}; invoke(t270886, NM(447), SITE(179247), t270887, uint32_t(3)); }); });
}
// function 170034
Value w20415(const Call& c) { (void)c;   const Value t_108660 = c.fn->held_()[0]; const Value kick_108661 = c.fn->held_()[1];  Value p3_108682 = c[0]; 
(void)({ const Value t270985 = p3_108682; ({ const Value t270986[] = {TX(17005), TX(4215)}; invoke(t270985, NM(232), SITE(179317), t270986, uint32_t(2)); }); });
(void)({ const Value t270987 = p3_108682; ({ const Value t270988[] = {TX(17006), TX(1681)}; invoke(t270987, NM(232), SITE(179318), t270988, uint32_t(2)); }); });
(void)({ const Value t270989 = p3_108682; ({ const Value t270990[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(233), Value(0.02)}; invoke(t270989, NM(198), SITE(179319), t270990, uint32_t(3)); }); });
if ((less(t_108660, kick_108661, 1) && less(t_108660, add(kick_108661, Value(3.4)), 0))) {
{ double n3_108683 = 0.0;
for (; (n3_108683 < 3.0); (n3_108683 = (n3_108683 + 1.0))) {
(void)({ const Value t270992 = p3_108682; ({ const Value t270993[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_108683 * 0.07))), Value(0.2), Value(1.5), glue({TX(17007), Value((0.8 - (n3_108683 * 0.2))), TX(21)}), Value(0.018)}; invoke(t270992, NM(190), SITE(179320), t270993, uint32_t(7)); }); });
} }
}
return undefined;
}
// haggle 170164
Value w20431(const Call& c) { Globals& G = *now_; (void)c;     Value d_108716 = c[0]; 
return made(SHAPE(2672), {({ Value t271025 = made(SHAPE(1047), {TX(17010), TX(17011), TX(17012), TX(17013)}); element(t271025, get(d_108716, NM(75), SITE(179349))); }), listed({({ const Value t271026[] = {d_108716, Value(function(w20432, "", 1, {d_108716}, 2)), Value(15.6)}; call(G.scene2_5582, undefined, t271026, uint32_t(3)); })})});
}
// step 170474
Value w20474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_108825 = c[0]; 
if (!truthy(({ const Value t271255 = self; invoke(t271255, NM(1215), SITE(179531), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_108826 = get(self, NM(351), SITE(179532)); Value a2_108827 = get(r_108826, NM(878), SITE(179533));
(void)({ const Value t271256[] = {dt_108825}; call(superGet(HOMECLASS, NM(413), false, self), self, t271256, uint32_t(1)); });
if (truthy(({ const Value t271259 = ({ const Value t271257 = get(r_108826, NM(971), SITE(179534)); !truthy(t271257) ? t271257 : Value(less(a2_108827, get(r_108826, NM(971), SITE(179535)), 0)); }); !truthy(t271259) ? t271259 : Value(({ Value t271258 = get(r_108826, NM(878), SITE(179536)); less(t271258, get(r_108826, NM(971), SITE(179537)), 3); })); }))) {
(void)({ Value t271261; t271261 = ({ const Value t271262 = get(self, NM(3698), SITE(179538)); const Value t271263 = get(t271262, NM(1901), SITE(179539)); if (t271263.none()) goto L271260; ({ const Value t271264[] = {Value(false)}; call(t271263, t271262, t271264, uint32_t(1)); }); }); L271260: t271261; });
}
return undefined;
}
// now 170500
Value w20478(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(966), SITE(179569));
}
// arm3 170661
Value w20515(const Call& c) { (void)c;   const Value p_108927 = c.fn->held_()[0]; Box* arm3_108932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R4_108931 = c.fn->held_()[2];  Value a2_108933 = c[0]; Value b_108934 = c[1]; Value l_108935 = c[2]; Value d_108936 = c[3]; Value w_108937 = c[4]; 
if (less(l_108935, Value(0.16), 0)) {
return undefined;
}
Value e_108938 = listed({add(a2_108933, Value((std::cos(num(d_108936)) * num(l_108935)))), add(b_108934, Value((std::sin(num(d_108936)) * num(l_108935))))});
(void)({ const Value t271548 = p_108927; ({ const Value t271549[] = {listed({listed({a2_108933, b_108934}), e_108938}), TX(17056), w_108937}; invoke(t271548, NM(198), SITE(179752), t271549, uint32_t(3)); }); });
double n3_108939 = (less(l_108935, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_108940 = 0.0;
for (; (i_108940 < n3_108939); (i_108940 = (i_108940 + 1.0))) {
(void)({ Arr* t271551 = array(4); spread(t271551, e_108938); t271551->push(Value((num(l_108935) * (0.62 + (0.16 * num(call(R4_108931, undefined, nullptr, uint32_t(0)))))))); t271551->push(({ Value t271553 = ({ Value t271552 = add(d_108936, Value(((i_108940 - ((n3_108939 - 1.0) / 2.0)) * 0.62))); add(t271552, Value(((num(call(R4_108931, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t271553, Value((((M_PI / 2.0) - num(d_108936)) * 0.08))); })); t271551->push(Value((num(w_108937) * 0.62))); const Value t271551r = call(arm3_108932->v, undefined, t271551->a, uint32_t(t271551->n)); keep(t271551); t271551r; });
} }
return undefined;
}
// function 173175
Value w20834(const Call& c) { (void)c;   const Value n3_110341 = c.fn->held_()[0]; const Value t_110338 = c.fn->held_()[1]; const Value rate_110342 = c.fn->held_()[2]; const Value seed2_110348 = c.fn->held_()[3]; const Value way3_110346 = c.fn->held_()[4]; const Value up6_110347 = c.fn->held_()[5]; const Value size2_110343 = c.fn->held_()[6]; const Value col_110344 = c.fn->held_()[7]; const Value al_110345 = c.fn->held_()[8];  Value x_110349 = c[0]; Value k_110350 = c[1]; 
{ double i_110351 = 0.0;
for (; less(Value(i_110351), n3_110341, 0); (i_110351 = (i_110351 + 1.0))) {
{
const Value t275169 = listOf(f61(t_110338, rate_110342, Value(i_110351), seed2_110348)); Value u_110352 = element(t275169, 0.0); Value r_110353 = element(t275169, 1.0);
(void)({ double t275173 = (({ double t275171 = (num(way3_110346) * num(u_110352)); (t275171 + (0.12 * (num(({ const Value t275170[] = {Value(1.0)}; call(r_110353, undefined, t275170, uint32_t(1)); })) - 0.5))); }) * num(k_110350)); double t275174 = ((-(num(up6_110347) * num(u_110352))) * num(k_110350)); double t275175 = ((num(size2_110343) * num(add(Value(0.35), u_110352))) * num(k_110350)); double t275176 = ({ double t275172 = (num(al_110345) * Jmin(1.0, (num(u_110352) * 6.0))); (t275172 * (1.0 - num(u_110352))); }); f68(x_110349, Value(t275173), Value(t275174), t275175, col_110344, Value(t275176), Value(i_110351)); });
}
} }
return undefined;
}
// function 173653
Value w20907(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110592 = c.fn->held_()[0]; const double r_110596 = num(c.fn->held_()[1]); const double l_110595 = num(c.fn->held_()[2]);  Value p2_110599 = c[0]; 
return ({ const Value t275820[] = {p2_110599, t_110592, TX(4616), listed({listed({Value(2.7), Value(r_110596)}), listed({Value(4.9), Value(l_110595)}), listed({Value(9.0), Value(l_110595)})}), Value(object())}; call(G.walk4_5761, undefined, t275820, uint32_t(5)); });
}
// live 173877
Value w20942(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110692 = c.fn->held_()[0];  Value p_110693 = c[0]; Value t_110694 = c[1]; 
(void)({ const Value t276055[] = {p_110693, get(q2_110692, NM(872), SITE(182737)), Value(6.5)}; call(G.auto_5764, undefined, t276055, uint32_t(3)); });
(void)({ const Value t276056[] = {p_110693, t_110694, TX(39), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_110694, Value(3.4), 0) ? made(SHAPE(577), {TX(65)}) : (less(t_110694, Value(5.4), 0) ? made(SHAPE(925), {made(SHAPE(1427), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(925), {made(SHAPE(1427), {listed({({ const Value t276057[] = {Value(0.3), Value(0.16), ({ const Value t276058[] = {t_110694, Value(5.4), Value(6.2)}; call(G.st3_5707, undefined, t276058, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276057, uint32_t(3)); }), ({ const Value t276059[] = {Value((-0.42)), Value(0.06), ({ const Value t276060[] = {t_110694, Value(5.4), Value(6.2)}; call(G.st3_5707, undefined, t276060, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276059, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_5761, undefined, t276056, uint32_t(5)); });
(void)({ const Value t276061 = p_110693; ({ const Value t276062[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17593)}; invoke(t276061, NM(152), SITE(182738), t276062, uint32_t(5)); }); });
{ double a2_110695 = 0.06;
for (; (a2_110695 < 2.3); (void)(a2_110695 = (a2_110695 + 0.24))) {
{
(void)({ const Value t276064 = p_110693; ({ const Value t276065[] = {listed({listed({Value(a2_110695), Value(0.0)}), listed({Value((a2_110695 + 0.14)), Value(0.0)}), listed({Value((a2_110695 + 0.14)), Value(0.82)}), listed({Value((a2_110695 + 0.07)), Value(0.92)}), listed({Value(a2_110695), Value(0.82)})}), TX(3899)}; invoke(t276064, NM(236), SITE(182739), t276065, uint32_t(2)); }); });
}
} }
for (Walk t276066(listed({Value(0.24), Value(0.64)})); t276066.next();) { Value y_110696 = t276066.now();
(void)({ const Value t276067 = p_110693; ({ const Value t276068[] = {Value(0.0), y_110696, Value(2.32), Value(0.07), TX(17594)}; invoke(t276067, NM(152), SITE(182740), t276068, uint32_t(5)); }); });
}
return undefined;
}
// function 173897
Value w20945(const Call& c) { (void)c;     Value p2_110703 = c[0]; 
(void)({ const Value t276085 = p2_110703; ({ const Value t276086[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5205)}; invoke(t276085, NM(137), SITE(182743), t276086, uint32_t(4)); }); });
(void)({ const Value t276087 = p2_110703; ({ const Value t276088[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(7062), Value(0.035)}; invoke(t276087, NM(270), SITE(182744), t276088, uint32_t(3)); }); });
(void)({ const Value t276089 = p2_110703; ({ const Value t276090[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(7062)}; invoke(t276089, NM(152), SITE(182745), t276090, uint32_t(5)); }); });
(void)({ const Value t276091 = p2_110703; ({ const Value t276092[] = {Value((-0.3)), Value(0.03), Value(function(w20946, "", 1, {}, 2))}; invoke(t276091, NM(447), SITE(182746), t276092, uint32_t(3)); }); });
return undefined;
}
// function 174044
Value w20971(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110767 = c[0]; 
(void)({ const Value t276289[] = {p2_110767, Value(0.3)}; call(G.boxstand_1695, undefined, t276289, uint32_t(2)); });
return undefined;
}
// function 174930
Value w21086(const Call& c) { (void)c;   const Value x02_111136 = c.fn->held_()[0]; const Value x12_111138 = c.fn->held_()[1]; const Value y02_111137 = c.fn->held_()[2]; const Value y12_111139 = c.fn->held_()[3]; const Value sag_111140 = c.fn->held_()[4];  Value __111145 = c[0]; Value i_111146 = c[1]; 
return f21085((num(i_111146) / 20.0), x02_111136, x12_111138, y02_111137, y12_111139, sag_111140);
}
// tower 175424
Value w21175(const Call& c) { (void)c;      
return made(SHAPE(2847), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4634), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4767), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w21176, "back", 3, {}, 2)), Value(function(w21177, "live", 3, {}, 2)), Value(function(w21178, "over", 1, {}, 2))});
}
// function 175543
Value w21195(const Call& c) { (void)c;     Value p2_111431 = c[0]; 
(void)({ const Value t278103 = p2_111431; ({ const Value t278104[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17799)}; invoke(t278103, NM(231), SITE(183679), t278104, uint32_t(5)); }); });
(void)({ const Value t278105 = p2_111431; ({ const Value t278106[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17799), Value(0.022)}; invoke(t278105, NM(270), SITE(183680), t278106, uint32_t(3)); }); });
(void)({ const Value t278107 = p2_111431; ({ const Value t278108[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17799), Value(0.018)}; invoke(t278107, NM(190), SITE(183681), t278108, uint32_t(7)); }); });
return undefined;
}
// back 175618
Value w21206(const Call& c) { Globals& G = *now_; (void)c;     Value p_111460 = c[0]; Value w_111461 = c[1]; Value h4_111462 = c[2]; 
(void)({ const Value t278205[] = {p_111460, w_111461, h4_111462, TX(17959), TX(17960)}; call(G.night10_5769, undefined, t278205, uint32_t(5)); });
(void)({ const Value t278206[] = {p_111460, w_111461, h4_111462, Value(2.4), Value(16.0)}; call(G.stars_5817, undefined, t278206, uint32_t(5)); });
(void)({ const Value t278207[] = {p_111460, Value(3.6), Value(3.2), Value(3.2), TX(17952)}; call(G.block6_5772, undefined, t278207, uint32_t(5)); });
(void)({ const Value t278208 = p_111460; ({ const Value t278209[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(257)}; invoke(t278208, NM(236), SITE(183723), t278209, uint32_t(2)); }); });
(void)({ const Value t278210 = p_111460; ({ const Value t278211[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4277)}; invoke(t278210, NM(152), SITE(183724), t278211, uint32_t(5)); }); });
(void)({ const Value t278212 = p_111460; ({ const Value t278213[] = {TX(1493), Value(5.5), Value(2.46), Value(0.4), TX(4521)}; invoke(t278212, NM(147), SITE(183725), t278213, uint32_t(5)); }); });
(void)({ const Value t278214 = p_111460; ({ const Value t278215[] = {TX(17894), Value(5.5), Value(2.0), Value(0.22), TX(17542)}; invoke(t278214, NM(147), SITE(183726), t278215, uint32_t(5)); }); });
(void)({ const Value t278216[] = {p_111460, w_111461, TX(17961), Value(0.2)}; call(G.tarmac2_5771, undefined, t278216, uint32_t(4)); });
return undefined;
}
// helmet2 176152
Value w21289(const Call& c) { (void)c;     Value p_111684 = c[0]; Value a2_111685 = c[1]; Value b_111686 = c[2]; Value s2_111687 = c[3]; Value t_111688 = c[4]; Value wet7_111689 = c[5]; 
return ({ const Value t278850 = p_111684; ({ const Value t278851[] = {a2_111685, b_111686, Value(function(w21290, "", 1, {wet7_111689, t_111688}, 2)), Value(0.0), s2_111687}; invoke(t278850, NM(447), SITE(184009), t278851, uint32_t(5)); }); });
}
// over 176452
Value w21357(const Call& c) { (void)c;     Value p_111904 = c[0]; Value t_111905 = c[1]; Value q3_111906 = c[2]; 
return ({ const Value t279386 = p_111904; ({ const Value t279387[] = {Value(1.36), Value((num(get(q3_111906, NM(215), SITE(184253))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t279386, NM(329), SITE(184254), t279387, uint32_t(5)); }); });
}
// live 176796
Value w21432(const Call& c) { Globals& G = *now_; (void)c;     Value p_112136 = c[0]; Value t_112137 = c[1]; Value q3_112138 = c[2]; 
double y_112139 = ((num(get(q3_112138, NM(215), SITE(184500))) / 2.0) - 0.14);
(void)({ const Value t279920 = p_112136; ({ const Value t279921[] = {Value(0.42), Value((y_112139 + 0.01)), Value(0.17), Value(0.03), TX(18235), Value(0.0)}; invoke(t279920, NM(231), SITE(184501), t279921, uint32_t(6)); }); });
(void)({ const Value t279922[] = {p_112136, Value(0.4), Value(y_112139), TX(4116), Value(2.2)}; call(G.MUG_5865, undefined, t279922, uint32_t(5)); });
Value u_112140 = ({ const Value t279923[] = {q3_112138, t_112137, Value(0.4), Value(0.7)}; call(G.since_5853, undefined, t279923, uint32_t(4)); });
(void)({ const Value t279924 = p_112136; ({ const Value t279925[] = {Value(0.42), Value(((y_112139 + 0.36) - (0.13 * num(u_112140)))), Value(function(w21433, "", 1, {u_112140}, 2)), Value(0.5)}; invoke(t279924, NM(447), SITE(184502), t279925, uint32_t(4)); }); });
if (less(u_112140, Value(1.0), 3)) {
{ double i_112142 = 0.0;
for (; (i_112142 < 3.0); (i_112142 = (i_112142 + 1.0))) {
(void)({ const Value t279927 = p_112136; ({ const Value t279928[] = {Value(0.4), Value((y_112139 + 0.215)), Value((0.02 + (0.02 * i_112142))), Value(0.2), Value(2.9), TX(18236), Value(0.002)}; invoke(t279927, NM(190), SITE(184503), t279928, uint32_t(7)); }); });
} }
}
for (Walk t279929(listed({Value(0.62), Value(0.67)})); t279929.next();) { Value a2_112143 = t279929.now();
(void)({ const Value t279930 = p_112136; ({ const Value t279931[] = {a2_112143, Value(y_112139), Value(0.04), Value(0.04), TX(18237), G.INK22_5805, Value(0.004), Value(0.002)}; invoke(t279930, NM(152), SITE(184504), t279931, uint32_t(8)); }); });
}
(void)({ const Value t279932[] = {p_112136, t_112137, Value(0.4), Value((y_112139 + 0.24)), Value(5.0)}; call(G.steam3_5768, undefined, t279932, uint32_t(5)); });
return undefined;
}
// function 177453
Value w21547(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_112410 = c[0]; 
return ({ const Value t280835 = self; ({ const Value t280836[] = {e_112410}; invoke(t280835, NM(4116), SITE(185323), t280836, uint32_t(1)); }); });
}
// function 178077
Value w21723(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112785 = c[0]; 
return ({ const Value t282337 = self; ({ const Value t282338[] = {c2_112785}; invoke(t282337, NM(1404), SITE(186926), t282338, uint32_t(1)); }); });
}
// tuneOf 178268
Value w21756(const Call& c) { Globals& G = *now_; (void)c;     Value i_112843 = c[0]; 
Value f3_112844 = ({ const Value t282490[] = {element(G.cars5_5899, i_112843)}; call(G.freshTune_5928, undefined, t282490, uint32_t(1)); });
if (truthy(get(G.S36_5921, NM(1834), SITE(187063)))) {
return (equal(i_112843, get(G.S36_5921, NM(135), SITE(187065))) ? ({ const Value t282491 = G.runs4_6175; ({ const Value t282492[] = {f3_112844}; invoke(t282491, NM(2180), SITE(187064), t282492, uint32_t(1)); }); }) : f3_112844);
}
Value t_112845 = ({ Obj* t282493 = object(2); copyInto(t282493, f3_112844); copyInto(t282493, (truthy(get(get(G.S36_5921, NM(2383), SITE(187070)), NM(2180), SITE(187071))) ? ({ const Value t282494 = G.store4_4662; ({ const Value t282495[] = {add(TX(14065), i_112843), Value(object())}; invoke(t282494, NM(191), SITE(187066), t282495, uint32_t(2)); }); }) : made(SHAPE(2479), {({ const Value t282501 = ({ Value t282497; t282497 = ({ const Value t282500 = ({ const Value t282498 = G.store4_4662; ({ const Value t282499[] = {add(TX(14065), i_112843), Value(object())}; invoke(t282498, NM(191), SITE(187067), t282499, uint32_t(2)); }); }); if (t282500.none()) goto L282496; get(t282500, NM(457), SITE(187068)); }); L282496: t282497; }); !t282501.none() ? t282501 : get(f3_112844, NM(457), SITE(187069)); })}))); Value{t282493}; });
if (!truthy(get(get(G.S36_5921, NM(2383), SITE(187072)), NM(457), SITE(187073)))) {
(void)({ const Value t282502 = get(f3_112844, NM(457), SITE(187074)); set(t_112845, NM(457), t282502, SITE(187075)); t282502; });
}
return t_112845;
}
// function 178528
Value w21784(const Call& c) { Globals& G = *now_; (void)c;   const Value g_112868 = c.fn->held_()[0]; const Value k_112869 = c.fn->held_()[1];  Value __112870 = c[0]; Value n3_112871 = c[1]; 
return ({ const Value t282599[] = {g_112868, Value((num(n3_112871) * num(k_112869)))}; call(G.along2_4687, undefined, t282599, uint32_t(2)); });
}
// function 179333
Value w21849(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283215[] = {Value(true)}; call(G.horn2_6037, undefined, t283215, uint32_t(1)); });
}
// function 179572
Value w21904(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283420 = get(G.body2_5895, NM(18), SITE(187951)); ({ const Value t283421[] = {TX(5060)}; invoke(t283420, NM(2431), SITE(187952), t283421, uint32_t(1)); }); });
}
// muchKey 179660
Value w21920(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5921, NM(337), SITE(188061)), TX(2832)) ? TX(18697) : (equal(get(G.S36_5921, NM(337), SITE(188060)), TX(38)) ? TX(18698) : TX(2)));
}
// driver 179899
Value w21959(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18769), ({ const Value t283669 = ({ const Value t283667 = ({ const Value t283666 = G.drivers_4664; invoke(t283666, NM(74), SITE(188223), nullptr, uint32_t(0)); }); ({ const Value t283668[] = {Value(function(w21960, "", 1, {}, 2))}; invoke(t283667, NM(16), SITE(188224), t283668, uint32_t(1)); }); }); ({ const Value t283670[] = {TX(2)}; invoke(t283669, NM(17), SITE(188225), t283670, uint32_t(1)); }); }), TX(18770), (truthy(({ const Value t283673 = regex(TX(18773), ""); ({ const Value t283674[] = {get(get(G.drivers_4664, NM(966), SITE(188230)), NM(64), SITE(188231))}; invoke(t283673, NM(225), SITE(188232), t283674, uint32_t(1)); }); })) ? glue({TX(18771), ({ const Value t283671[] = {get(get(G.drivers_4664, NM(966), SITE(188226)), NM(64), SITE(188227))}; call(G.esc2_6133, undefined, t283671, uint32_t(1)); }), TX(18297)}) : glue({TX(18772), ({ const Value t283672[] = {get(get(G.drivers_4664, NM(966), SITE(188228)), NM(64), SITE(188229))}; call(G.esc2_6133, undefined, t283672, uint32_t(1)); }), TX(18297)})), TX(18774), (less(lengthOf(({ const Value t283675 = G.drivers_4664; invoke(t283675, NM(74), SITE(188233), nullptr, uint32_t(0)); }), SITE(188234)), Value(1.0), 1) ? glue({TX(18775), (truthy(G.sureD_6162) ? TX(18776) : TX(18777)), TX(4882)}) : TX(2)), TX(18778)});
}
// levelName 180494
Value w22085(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284439[] = {get(G.S36_5921, NM(438), SITE(188915)), call(G.ruled2_5995, undefined, nullptr, uint32_t(0))}; call(G.levelName_4306, undefined, t284439, uint32_t(2)); });
}
// function 181477
Value w22193(const Call& c) { (void)c;     Value w_113302 = c[0]; 
return ({ const Value t284811 = get(global(NM(5), SITE(189282)), NM(4080), SITE(189283)); ({ const Value t284812[] = {add(w_113302, TX(19162))}; invoke(t284811, NM(597), SITE(189284), t284812, uint32_t(1)); }); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f44, "townfolk.js:49 poolsIn"},
{(const void*)f52, "townfolk.js:65 strider"},
{(const void*)f79, "shadows.js:28 h4"},
{(const void*)w149, "germanykit.js:28 truss"},
{(const void*)f161, "germanykit.js:59 cover"},
{(const void*)w237, "germanystation.js:122 function"},
{(const void*)w309, "road.js:10 function"},
{(const void*)f379, "road.js:25 placeName"},
{(const void*)w458, "road.js:215 heading"},
{(const void*)f497, "roadcars.js:91 drawVehicle"},
{(const void*)f513, "roadcars.js:171 limb6"},
{(const void*)w584, "figure.js:204 function"},
{(const void*)w596, "figure.js:207 melon"},
{(const void*)w602, "figure.js:208 binoc"},
{(const void*)w647, "figure.js:213 guitar"},
{(const void*)w650, "figure.js:213 trumpet"},
{(const void*)f687, "fauna.js:159 at15"},
{(const void*)f769, "nature.js:19 tameLeaves"},
{(const void*)w862, "roadstop.js:39 text"},
{(const void*)f924, "restplace.js:64 dim15"},
{(const void*)g959, "stationlocal.js:61 function"}, {(const void*)w959, "stationlocal.js:61 function"},
{(const void*)g995, "stationlocal.js:81 function"}, {(const void*)w995, "stationlocal.js:81 function"},
{(const void*)w1019, "stationlocal.js:95 function"},
{(const void*)g1134, "stationlocal.js:171 function"}, {(const void*)w1134, "stationlocal.js:171 function"},
{(const void*)w1239, "stationwild.js:55 function"},
{(const void*)w1306, "stationrest.js:51 function"},
{(const void*)g1359, "stationrest.js:73 function"}, {(const void*)w1359, "stationrest.js:73 function"},
{(const void*)g1391, "stationmoonrest.js:34 function"}, {(const void*)w1391, "stationmoonrest.js:34 function"},
{(const void*)g1414, "stationmoonrest.js:46 function"}, {(const void*)w1414, "stationmoonrest.js:46 function"},
{(const void*)f1778, "clouds.js:185 spot6"},
{(const void*)f1922, "roadpaint.js:50 h4"},
{(const void*)f2212, "roadview.js:608 jag"},
{(const void*)w2315, "roadview.js:826 function"},
{(const void*)w2399, "roadview.js:345 function"},
{(const void*)w2424, "roadview.js:774 function"},
{(const void*)w2466, "alpsvillage.js:34 function"},
{(const void*)f2661, "nevadacity.js:125 corner"},
{(const void*)f2743, "africaview.js:100 mat5"}, {(const void*)w2743, "africaview.js:100 mat5"},
{(const void*)w2794, "africamarket.js:65 function"},
{(const void*)w2813, "asiaview.js:94 function"},
{(const void*)w2829, "asiaview.js:124 function"},
{(const void*)f2873, "asiaview.js:386 f3"},
{(const void*)f2887, "asiaplaces.js:40 shrine"},
{(const void*)f2935, "asiaplaces.js:139 r"}, {(const void*)w2935, "asiaplaces.js:139 r"},
{(const void*)f3051, "floridaplaces.js:54 blackwater"},
{(const void*)f3054, "floridaplaces.js:61 stream3"},
{(const void*)f3085, "floridaplaces.js:128 band6"},
{(const void*)w3115, "moonlock.js:54 function"},
{(const void*)w3399, "moonlockview.js:108 tone"},
{(const void*)f3415, "mooncars.js:31 r"},
{(const void*)f3471, "dreamview.js:174 own9"},
{(const void*)f3485, "japankit.js:128 at15"},
{(const void*)f3506, "japankit.js:170 high4"},
{(const void*)f3519, "japantokyo.js:12 street5"},
{(const void*)w3560, "japantokyo.js:119 function"},
{(const void*)f3603, "japantokyo.js:176 strip5"},
{(const void*)w3614, "japantokyo.js:193 function"},
{(const void*)f3717, "japanplaces.js:6 f3"},
{(const void*)f3814, "gorge.js:56 r"}, {(const void*)w3814, "gorge.js:56 r"},
{(const void*)w3829, "gorge.js:73 function"},
{(const void*)f3867, "bridges.js:49 W9"},
{(const void*)w3918, "earth.js:75 function"},
{(const void*)f3961, "earth.js:117 to"},
{(const void*)f3999, "gallery.js:15 frost"},
{(const void*)f4025, "portal.js:53 p0"},
{(const void*)f4094, "sites.js:312 each4"},
{(const void*)f4097, "sites.js:312 along3"},
{(const void*)w4099, "sites.js:315 function"},
{(const void*)w4190, "stop.js:23 function"},
{(const void*)w4197, "stop.js:38 function"},
{(const void*)w4368, "houses.js:23 at"},
{(const void*)w4393, "houses.js:47 function"},
{(const void*)f4403, "houses.js:54 e"},
{(const void*)w4691, "solid.js:37 function"},
{(const void*)w4821, "solid.js:137 function"},
{(const void*)w4822, "solid.js:137 function"},
{(const void*)f5002, "fork.js:24 soft9"},
{(const void*)f5054, "names.js:8 rename"},
{(const void*)f5057, "garage.js:12 portrait2"},
{(const void*)f5081, "surround.js:15 corner2"},
{(const void*)w5112, "builder.js:28 function"},
{(const void*)f5132, "builder.js:101 door4"}, {(const void*)w5132, "builder.js:101 door4"},
{(const void*)w5189, "builder.js:45 function"},
{(const void*)f5281, "career.js:188 pay"}, {(const void*)w5281, "career.js:188 pay"},
{(const void*)f5289, "career.js:256 on13"},
{(const void*)f5419, "career.js:756 callAfter"},
{(const void*)w5466, "career.js:886 function"},
{(const void*)w5480, "career.js:923 function"},
{(const void*)w5497, "career.js:926 function"},
{(const void*)w5513, "career.js:942 function"},
{(const void*)w5535, "shopyard.js:8 function"},
{(const void*)w5672, "shopollie.js:62 function"},
{(const void*)w5687, "shopollie.js:70 function"},
{(const void*)w5793, "shophome.js:52 function"},
{(const void*)f5795, "shophome.js:53 hang2"},
{(const void*)w5880, "shopshed.js:130 function"},
{(const void*)w6090, "shopacts.js:54 at"},
{(const void*)w6149, "shopacts.js:158 view"},
{(const void*)w6229, "shopbig.js:12 function"},
{(const void*)w6331, "main.js:101 function"},
{(const void*)w6356, "main.js:329 function"},
{(const void*)f6521, "draw.js:194 pos"},
{(const void*)w6599, "dials2.js:68 back"},
{(const void*)w6706, "dials2.js:353 function"},
{(const void*)w6750, "swaps.js:8 engineOf"},
{(const void*)w6799, "dials.js:89 screw"},
{(const void*)w6832, "dials.js:142 box"},
{(const void*)w6910, "dials.js:313 live"},
{(const void*)w6979, "dials.js:421 T"},
{(const void*)w7042, "dials.js:540 function"},
{(const void*)w7043, "dials.js:541 function"},
{(const void*)w7053, "dials.js:569 health"},
{(const void*)w7059, "dials.js:582 lights"},
{(const void*)w7089, "clocks.js:40 function"},
{(const void*)w7267, "noise.js:2 mix3"},
{(const void*)w7300, "motion.js:41 event"},
{(const void*)w7330, "shelter.js:18 function"},
{(const void*)w7410, "leafwork.js:14 span2"},
{(const void*)w7625, "slabs.js:8 h"},
{(const void*)w7704, "germanystation.js:57 function"},
{(const void*)w7727, "germanystation.js:95 function"},
{(const void*)f7766, "alpsview.js:63 rise"},
{(const void*)w7803, "alpsview.js:128 kid"},
{(const void*)w7871, "germanysights.js:53 boxship"},
{(const void*)w7954, "germanyland.js:25 function"},
{(const void*)w8060, "germanylittles.js:13 heap"},
{(const void*)w8105, "germanylittles.js:99 combine"},
{(const void*)w8195, "roadcars.js:68 rvtow"},
{(const void*)w8241, "roaddrivers.js:80 constructor"},
{(const void*)w8249, "roadfast.js:9 constructor"},
{(const void*)w8274, "roadfast.js:55 function"},
{(const void*)w8394, "roadhand.js:11 function"},
{(const void*)w8397, "roadhand.js:14 fresh"},
{(const void*)w8436, "roadhand.js:136 function"},
{(const void*)w8503, "traffic.js:118 halt"},
{(const void*)w8528, "figure.js:5 lim"},
{(const void*)w8591, "figure.js:70 laugh"},
{(const void*)w8597, "figure.js:76 cuffed"},
{(const void*)w8673, "fauna.js:108 reach_"},
{(const void*)w8705, "wildkin.js:139 iguana"},
{(const void*)w8730, "roadside.js:29 ground"},
{(const void*)w8740, "roadside.js:48 function"},
{(const void*)w8835, "stationkinds.js:19 lit4"},
{(const void*)w8859, "stationkinds.js:90 function"},
{(const void*)w8873, "stationkinds.js:149 lone2"},
{(const void*)w8923, "roadstop.js:136 function"},
{(const void*)w8966, "stationlocal.js:16 roofBird"},
{(const void*)w8968, "stationlocal.js:17 function"},
{(const void*)w8981, "stationlocal.js:35 picnic"},
{(const void*)g9030, "stationplays.js:81 function"}, {(const void*)w9030, "stationplays.js:81 function"},
{(const void*)g9032, "stationplays.js:83 function"}, {(const void*)w9032, "stationplays.js:83 function"},
{(const void*)g9049, "stationplays.js:94 function"}, {(const void*)w9049, "stationplays.js:94 function"},
{(const void*)w9121, "stationway.js:48 ours"},
{(const void*)w9159, "stationlife.js:90 pet"},
{(const void*)w9257, "stationlife.js:201 function"},
{(const void*)w9404, "roadherd.js:37 herd"},
{(const void*)w9555, "carart.js:1345 function"},
{(const void*)w9588, "shopthings.js:1 clutch"},
{(const void*)w9668, "roadage.js:78 function"},
{(const void*)w9797, "leaf.js:5 now2"},
{(const void*)w9849, "weather.js:89 begin"},
{(const void*)w9852, "weather.js:91 course"},
{(const void*)w9862, "weather.js:152 twisters"},
{(const void*)w9875, "weather.js:206 tell"},
{(const void*)w9949, "wild.js:135 function"},
{(const void*)f10003, "weatherview.js:95 all6"},
{(const void*)w10056, "shopthings.js:38 clip"},
{(const void*)w10219, "roaddust.js:53 function"},
{(const void*)w10265, "light.js:186 constructor"},
{(const void*)w10287, "roadview.js:46 gorge"},
{(const void*)w10317, "roadview.js:133 fir"},
{(const void*)w10324, "roadview.js:139 pine"},
{(const void*)w10404, "alpssights.js:77 castlehotel"},
{(const void*)w10430, "alpsvillage.js:7 snowy"},
{(const void*)w10462, "alpsvillage.js:67 coaster"},
{(const void*)w10477, "alpsvillage.js:83 snow"},
{(const void*)w10520, "alpsland.js:65 function"},
{(const void*)w10649, "nevadaview.js:12 pen4"},
{(const void*)w10722, "nevadaview.js:225 function"},
{(const void*)w10733, "nevadaview.js:236 function"},
{(const void*)w10807, "nevadaland.js:4 sierra"},
{(const void*)w10831, "nevadaland.js:27 aspen"},
{(const void*)w10921, "nevadathird.js:5 regions6"},
{(const void*)w11124, "nevadalittles.js:63 function"},
{(const void*)w11336, "africaplants.js:22 maize"},
{(const void*)w11399, "africalittles.js:24 parasol"},
{(const void*)w11467, "africalittles.js:75 pumpkids"},
{(const void*)w11628, "africamarket.js:7 tuft2"},
{(const void*)w11672, "africamarket.js:41 function"},
{(const void*)w11752, "asiaview.js:61 function"},
{(const void*)w11797, "asiaview.js:270 express"},
{(const void*)w11824, "asiaview.js:312 function"},
{(const void*)w11988, "asiaplaces.js:247 function"},
{(const void*)f12056, "africaplaces.js:158 teeth"},
{(const void*)w12083, "africaplaces.js:188 berghouse"},
{(const void*)w12197, "asiabazaar.js:15 fruit"},
{(const void*)w12315, "floridaview.js:12 begin"},
{(const void*)w12357, "floridaview.js:137 pier"},
{(const void*)w12474, "floridaview.js:275 panther"},
{(const void*)w12594, "floridaplaces.js:206 firetower"},
{(const void*)w12627, "floridaplaces.js:231 function"},
{(const void*)w12763, "florida.js:80 species"},
{(const void*)w12795, "moonlock.js:23 rest"},
{(const void*)w12804, "moonlock.js:30 lockState"},
{(const void*)w13107, "moonlockview.js:123 function"},
{(const void*)w13275, "japankit.js:16 ginkgo"},
{(const void*)w13404, "japantokyo.js:224 function"},
{(const void*)w13467, "japanplaces.js:47 bamboogrove"},
{(const void*)w13500, "japanplaces.js:80 footbath"},
{(const void*)w13560, "japanlittles.js:61 schoolkids"},
{(const void*)w13583, "japanlittles.js:83 walkers"},
{(const void*)w13628, "japanlittles.js:127 deckbox"},
{(const void*)w13654, "japanlittles.js:152 function"},
{(const void*)w13707, "japan.js:32 function"},
{(const void*)w13830, "earth.js:43 R_"},
{(const void*)w13831, "earth.js:43 G_"},
{(const void*)f13879, "roofs.js:103 p"},
{(const void*)w13892, "gallery.js:4 function"},
{(const void*)w14066, "sites.js:147 cloth"},
{(const void*)f14249, "moon.js:69 V4"},
{(const void*)f14308, "moon.js:119 bar3"},
{(const void*)f14309, "moon.js:120 Q5"},
{(const void*)f14320, "moon.js:130 cross5"},
{(const void*)w14340, "moon.js:144 street"},
{(const void*)w14375, "moon.js:157 function"},
{(const void*)f14405, "moon.js:163 P15"},
{(const void*)w14426, "moon.js:182 km"},
{(const void*)w14439, "moon.js:204 repaint"},
{(const void*)w14509, "form3.js:163 apartX"},
{(const void*)w14513, "houses.js:6 recolour"},
{(const void*)w14526, "meet.js:1 TREE"},
{(const void*)w14554, "lineup.js:35 function"},
{(const void*)w14608, "skyline.js:8 nevada"},
{(const void*)w14635, "scene.js:39 free"},
{(const void*)w14708, "scene.js:160 function"},
{(const void*)w14781, "scene.js:211 reap"},
{(const void*)w14824, "scene.js:257 function"},
{(const void*)w14920, "scene.js:382 pt"},
{(const void*)w15182, "traffic.js:284 back"},
{(const void*)w15184, "traffic.js:285 nose"},
{(const void*)w15234, "traffic.js:370 first"},
{(const void*)w15346, "traffic.js:578 first"},
{(const void*)w15373, "traffic.js:619 function"},
{(const void*)w15461, "eight.js:270 bonnet"},
{(const void*)f15468, "eight.js:343 k"},
{(const void*)w15549, "young.js:90 front"},
{(const void*)w15601, "young.js:638 bonnet"},
{(const void*)w15622, "street.js:5 function"},
{(const void*)w15635, "street.js:73 front"},
{(const void*)f15786, "cars3.js:69 g"},
{(const void*)w15880, "groupc.js:6 flick2"},
{(const void*)w15883, "groupc.js:13 rgb8"},
{(const void*)w15958, "hoods.js:87 draw"},
{(const void*)w15975, "hoods.js:102 draw"},
{(const void*)w15988, "out.js:6 function"},
{(const void*)w16021, "out.js:40 hump"},
{(const void*)w16056, "maker.js:15 function"},
{(const void*)w16133, "moonview.js:5 sh2"},
{(const void*)w16173, "moonview.js:88 rooms"},
{(const void*)w16219, "rubber.js:11 put"},
{(const void*)w16294, "hall.js:9 function"},
{(const void*)w16316, "view.js:18 function"},
{(const void*)f16390, "view.js:153 of3"},
{(const void*)f16580, "cab.js:70 lay3"},
{(const void*)w16725, "scene.js:360 leaves"},
{(const void*)w16748, "scene.js:440 writes"},
{(const void*)w16771, "scene.js:574 piece"},
{(const void*)w16824, "crash.js:13 car"},
{(const void*)w16882, "ride.js:32 level"},
{(const void*)w16987, "profile.js:17 function"},
{(const void*)w17091, "crowd.js:148 unhurt"},
{(const void*)w17092, "crowd.js:153 walking"},
{(const void*)w17118, "crowd.js:231 function"},
{(const void*)w17172, "surroundlife.js:9 mild"},
{(const void*)w17182, "surroundlife.js:20 function"},
{(const void*)w17343, "surroundlife.js:190 function"},
{(const void*)w17357, "surroundlife.js:200 function"},
{(const void*)w17364, "surroundlife.js:206 function"},
{(const void*)w17420, "surround.js:59 function"},
{(const void*)w17504, "surround.js:148 function"},
{(const void*)w17607, "surround.js:278 drone"},
{(const void*)w17614, "surround.js:288 function"},
{(const void*)f17984, "venue.js:76 PY"}, {(const void*)w17984, "venue.js:76 PY"},
{(const void*)w18023, "venue.js:128 function"},
{(const void*)w18065, "venue.js:180 front"},
{(const void*)w18090, "roadaid.js:11 clear"},
{(const void*)w18116, "tour.js:24 goTo"},
{(const void*)w18213, "tour.js:214 function"},
{(const void*)w18349, "rumble.js:12 still"},
{(const void*)w18359, "yearday.js:2 yearDay"},
{(const void*)w18367, "story.js:22 cap2"},
{(const void*)w18423, "story.js:127 only"},
{(const void*)w18442, "story.js:161 then"},
{(const void*)w18711, "career.js:203 baseOf2"},
{(const void*)w18756, "career.js:286 score"},
{(const void*)w18763, "career.js:299 hornAt"},
{(const void*)w18835, "career.js:485 title"},
{(const void*)w18866, "career.js:494 title"},
{(const void*)w18882, "career.js:498 text"},
{(const void*)w18993, "career.js:618 function"},
{(const void*)w19007, "career.js:635 winter"},
{(const void*)w19054, "career.js:780 clampDial"},
{(const void*)w19067, "career.js:895 function"},
{(const void*)w19145, "career.js:1007 season"},
{(const void*)w19195, "career.js:1034 paint"},
{(const void*)w19231, "career.js:1052 par"},
{(const void*)w19261, "careerrun.js:36 lands"},
{(const void*)w19446, "shopollie.js:1 RARE"},
{(const void*)w19590, "shopollie.js:178 function"},
{(const void*)w19660, "shophome.js:1 things"},
{(const void*)w19670, "shopdrive.js:1 key"},
{(const void*)w19732, "shophome.js:26 boiler"},
{(const void*)w19823, "shophome.js:134 function"},
{(const void*)w19832, "shophome.js:136 function"},
{(const void*)w19836, "shophome.js:138 function"},
{(const void*)w19853, "shophome.js:146 function"},
{(const void*)w19934, "shopshed.js:102 wiper"},
{(const void*)w19973, "shopshed.js:178 backseat"},
{(const void*)w20106, "shoplife.js:41 function"},
{(const void*)f20385, "shopdeal.js:16 has9"},
{(const void*)w20394, "shopdeal.js:39 carton"},
{(const void*)w20415, "shopdeal.js:55 function"},
{(const void*)w20431, "shopdeal.js:105 haggle"},
{(const void*)w20474, "shopfilm.js:29 step"},
{(const void*)w20478, "shopfilm.js:37 now"},
{(const void*)w20515, "firstplaces.js:18 arm3"},
{(const void*)w20834, "weekcard.js:30 function"},
{(const void*)w20907, "weekcard.js:111 function"},
{(const void*)w20942, "weekcard.js:133 live"},
{(const void*)w20945, "weekcard.js:135 function"},
{(const void*)w20971, "weekcard.js:150 function"},
{(const void*)w21086, "storyart.js:37 function"},
{(const void*)w21175, "storyart.js:102 tower"},
{(const void*)w21195, "storyart.js:115 function"},
{(const void*)w21206, "storyart.js:120 back"},
{(const void*)w21289, "storyart.js:166 helmet2"},
{(const void*)w21357, "storyart.js:194 over"},
{(const void*)w21432, "storyart.js:219 live"},
{(const void*)w21547, "careerview.js:71 function"},
{(const void*)w21723, "careerview.js:270 function"},
{(const void*)w21756, "main.js:43 tuneOf"},
{(const void*)w21784, "main.js:111 function"},
{(const void*)w21849, "main.js:269 function"},
{(const void*)w21904, "main.js:300 function"},
{(const void*)w21920, "main.js:312 muchKey"},
{(const void*)w21959, "main.js:362 driver"},
{(const void*)w22085, "main.js:475 levelName"},
{(const void*)w22193, "main.js:666 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
