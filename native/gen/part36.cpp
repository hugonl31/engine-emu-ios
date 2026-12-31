#include "game.hpp"
// function 8557
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t148 = listOf(c[0]); Value k_7484 = element(t148, 0.0); Value p_7485 = element(t148, 1.0); 
return ({ const bool t149 = (less(p_7485, Value(0.0), 1) && less(p_7485, Value(1.0), 0)); !t149 ? Value(t149) : element(G.SHAPES_236, k_7484); });
}
// strider 9614
Value f52(Value c2_7740, Value o_7741, double phase2_7742, bool back5_7743, bool stand8_7744) { Globals& G = *now_; 
Value k_7745 = ({ const Value t557 = get(o_7741, NM(158), SITE(439)); truthy(t557) ? t557 : Value(1.0); }); Value ink_7746 = TX(79); double s2_7747 = (stand8_7744 ? 0.0 : std::sin(phase2_7742)); double co_7748 = (stand8_7744 ? 0.0 : std::cos(phase2_7742)); double hip_7749 = (0.88 - (0.02 * std::fabs(s2_7747))); double sh3_7750 = (hip_7749 + 0.52); Value L3_7751 = Value(array()); double sway2_7755 = (0.018 * s2_7747); double fat_7756 = (1.0 + (num(({ const Value t558 = get(o_7741, NM(160), SITE(440)); truthy(t558) ? t558 : Value(0.0); })) * 0.35));


double first3_7759 = (((s2_7747 > 0.0) == !back5_7743) ? (-1.0) : 1.0);
(void)f56(first3_7759, s2_7747, co_7748, back5_7743, o_7741, sway2_7755, hip_7749, L3_7751);
(void)f56((-first3_7759), s2_7747, co_7748, back5_7743, o_7741, sway2_7755, hip_7749, L3_7751);
if (back5_7743) {
{
(void)f57((-1.0), s2_7747, o_7741, fat_7756, sh3_7750, sway2_7755, L3_7751);
(void)f57(1.0, s2_7747, o_7741, fat_7756, sh3_7750, sway2_7755, L3_7751);
}
}
if (truthy(get(o_7741, NM(89), SITE(441)))) {
{
double w_7788 = (0.17 + (0.05 * num(get(o_7741, NM(89), SITE(442))))); double y_7789 = (hip_7749 - (0.74 * num(get(o_7741, NM(89), SITE(443)))));
(void)({ Value t559 = listed({listed({Value((-0.14)), Value((hip_7749 + 0.06))}), listed({Value(0.14), Value((hip_7749 + 0.06))}), listed({Value((w_7788 + (0.03 * s2_7747))), Value(y_7789)}), listed({Value(((-w_7788) + (0.03 * s2_7747))), Value(y_7789)})}); f55(t559, get(o_7741, NM(92), SITE(444)), L3_7751); });
}
}
(void)({ Value t560 = listed({listed({Value((((-0.145) * fat_7756) + sway2_7755)), Value((hip_7749 - 0.04))}), listed({Value(((0.145 * fat_7756) + sway2_7755)), Value((hip_7749 - 0.04))}), listed({Value((0.2 * fat_7756)), Value((sh3_7750 - 0.03))}), listed({Value(0.1), Value((sh3_7750 + 0.045))}), listed({Value((-0.1)), Value((sh3_7750 + 0.045))}), listed({Value(((-0.2) * fat_7756)), Value((sh3_7750 - 0.03))})}); f55(t560, get(o_7741, NM(86), SITE(445)), L3_7751); });
if (truthy(({ const bool t561 = back5_7743; !t561 ? Value(t561) : get(o_7741, NM(163), SITE(446)); }))) {
(void)({ Value t562 = listed({listed({Value((-0.15)), Value((sh3_7750 - 0.02))}), listed({Value(0.15), Value((sh3_7750 - 0.02))}), listed({Value(0.17), Value((hip_7749 + 0.1))}), listed({Value((-0.17)), Value((hip_7749 + 0.1))})}); f55(t562, get(o_7741, NM(163), SITE(447)), L3_7751); });
}
if (truthy(({ const bool t563 = !back5_7743; !t563 ? Value(t563) : get(o_7741, NM(163), SITE(448)); }))) {
for (Walk t564(listed({Value((-1.0)), Value(1.0)})); t564.next();) { Value d_7790 = t564.now();
(void)({ Value t565 = listed({listed({Value((num(d_7790) * 0.12)), Value(sh3_7750)}), listed({Value((num(d_7790) * 0.13)), Value((sh3_7750 - 0.3))})}); f53(t565, 0.035, get(o_7741, NM(163), SITE(449)), L3_7751); });
}
}
Value hold4_7760 = null;
if (!back5_7743) {
{
(void)f57((-1.0), s2_7747, o_7741, fat_7756, sh3_7750, sway2_7755, L3_7751);
(void)(hold4_7760 = f57(1.0, s2_7747, o_7741, fat_7756, sh3_7750, sway2_7755, L3_7751));
}
}
double big3_7761 = (less(k_7745, Value(0.8), 0) ? 1.22 : 1.0); double hy2_7762 = (sh3_7750 + (0.22 * (less(k_7745, Value(0.8), 0) ? 1.1 : 1.0))); double R4_7763 = (0.105 * big3_7761); Value hair_7764 = ({ const Value t566 = get(o_7741, NM(156), SITE(450)); truthy(t566) ? t566 : TX(83); });
if (truthy(({ const bool t568 = !back5_7743; !t568 ? Value(t568) : ({ const Value t567 = get(o_7741, NM(90), SITE(451)); truthy(t567) ? t567 : get(o_7741, NM(167), SITE(452)); }); }))) {
(void)({ double t569 = (hy2_7762 - (R4_7763 * (truthy(get(o_7741, NM(90), SITE(453))) ? 0.55 : 0.2))); f54(Value(0.0), Value(t569), (R4_7763 * 1.25), (R4_7763 * (truthy(get(o_7741, NM(90), SITE(454))) ? 1.7 : 1.3)), hair_7764, L3_7751); });
}
(void)({ Value t570 = listed({listed({Value(0.0), Value((sh3_7750 + 0.02))}), listed({Value(0.0), Value((hy2_7762 - 0.05))})}); f53(t570, 0.085, get(o_7741, NM(84), SITE(455)), L3_7751); });
(void)f54(Value(0.0), Value(hy2_7762), R4_7763, (R4_7763 * 1.2), get(o_7741, NM(84), SITE(456)), L3_7751);
if (back5_7743) {
{
(void)f54(Value(0.0), Value((hy2_7762 + (R4_7763 * 0.12))), (R4_7763 * 1.06), (R4_7763 * 1.18), hair_7764, L3_7751);
if (truthy(get(o_7741, NM(90), SITE(457)))) {
(void)f55(listed({listed({Value((-R4_7763)), Value(hy2_7762)}), listed({Value(R4_7763), Value(hy2_7762)}), listed({Value((R4_7763 * 0.8)), Value((hy2_7762 - (R4_7763 * 2.3)))}), listed({Value(((-R4_7763) * 0.8)), Value((hy2_7762 - (R4_7763 * 2.3)))})}), hair_7764, L3_7751);
}
if (truthy(get(o_7741, NM(167), SITE(458)))) {
(void)f54(Value(0.0), Value((hy2_7762 - (R4_7763 * 0.4))), (R4_7763 * 1.15), (R4_7763 * 1.1), hair_7764, L3_7751);
}
}
} else {
{
(void)f55(listed({listed({Value(((-R4_7763) * 1.08)), Value(hy2_7762)}), listed({Value(((-R4_7763) * 1.05)), Value((hy2_7762 + (R4_7763 * 0.85)))}), listed({Value(((-R4_7763) * 0.5)), Value((hy2_7762 + (R4_7763 * 1.36)))}), listed({Value((R4_7763 * 0.5)), Value((hy2_7762 + (R4_7763 * 1.36)))}), listed({Value((R4_7763 * 1.05)), Value((hy2_7762 + (R4_7763 * 0.85)))}), listed({Value((R4_7763 * 1.08)), Value(hy2_7762)}), listed({Value((R4_7763 * 0.8)), Value((hy2_7762 + (R4_7763 * 0.55)))}), listed({Value(((-R4_7763) * 0.8)), Value((hy2_7762 + (R4_7763 * 0.55)))})}), hair_7764, L3_7751);
if (truthy(get(o_7741, NM(159), SITE(459)))) {
(void)f55(listed({listed({Value(((-R4_7763) * 0.8)), Value((hy2_7762 - (R4_7763 * 0.25)))}), listed({Value((R4_7763 * 0.8)), Value((hy2_7762 - (R4_7763 * 0.25)))}), listed({Value((R4_7763 * 0.4)), Value((hy2_7762 - (R4_7763 * 1.25)))}), listed({Value(((-R4_7763) * 0.4)), Value((hy2_7762 - (R4_7763 * 1.25)))})}), hair_7764, L3_7751);
}
}
}
if (truthy(get(o_7741, NM(168), SITE(460)))) {
(void)f54(Value(0.0), Value((hy2_7762 + (R4_7763 * 1.35))), (R4_7763 * 0.45), (R4_7763 * 0.42), hair_7764, L3_7751);
}
if (equal(get(o_7741, NM(98), SITE(461)), Value(6.0))) {
(void)({ Value t571 = listed({listed({Value(((-R4_7763) * 2.3)), Value((hy2_7762 + (R4_7763 * 0.5)))}), listed({Value((R4_7763 * 2.3)), Value((hy2_7762 + (R4_7763 * 0.5)))}), listed({Value(0.0), Value((hy2_7762 + (R4_7763 * 1.9)))})}); f55(t571, get(o_7741, NM(99), SITE(462)), L3_7751); });
} else {
if (truthy(get(o_7741, NM(98), SITE(463)))) {
{
(void)({ Value t572 = listed({listed({Value(((-R4_7763) * 1.12)), Value((hy2_7762 + (R4_7763 * 0.5)))}), listed({Value((R4_7763 * 1.12)), Value((hy2_7762 + (R4_7763 * 0.5)))}), listed({Value((R4_7763 * 0.85)), Value((hy2_7762 + (R4_7763 * 1.45)))}), listed({Value(((-R4_7763) * 0.85)), Value((hy2_7762 + (R4_7763 * 1.45)))})}); f55(t572, get(o_7741, NM(99), SITE(464)), L3_7751); });
if (equal(get(o_7741, NM(98), SITE(465)), Value(2.0))) {
(void)({ Value t573 = listed({listed({Value(((-R4_7763) * 1.8)), Value((hy2_7762 + (R4_7763 * 0.55)))}), listed({Value((R4_7763 * 1.8)), Value((hy2_7762 + (R4_7763 * 0.55)))})}); f53(t573, 0.035, get(o_7741, NM(99), SITE(466)), L3_7751); });
}
if (equal(get(o_7741, NM(98), SITE(467)), Value(3.0))) {
(void)f54(Value(0.0), Value((hy2_7762 + (R4_7763 * 1.65))), (R4_7763 * 0.35), (R4_7763 * 0.35), TX(84), L3_7751);
}
if ((equal(get(o_7741, NM(98), SITE(468)), Value(1.0)) && !back5_7743)) {
(void)({ Value t574 = listed({listed({Value(((-R4_7763) * 0.8)), Value((hy2_7762 + (R4_7763 * 0.5)))}), listed({Value((R4_7763 * 0.8)), Value((hy2_7762 + (R4_7763 * 0.5)))})}); f53(t574, 0.05, get(o_7741, NM(99), SITE(469)), L3_7751); });
}
}
}
}
if (truthy(get(o_7741, NM(164), SITE(470)))) {
{
double x_7791 = 0.12; double y_7792 = (hy2_7762 + 0.32);
(void)f53(listed({({ const Value t575 = hold4_7760; truthy(t575) ? t575 : listed({Value(0.16), Value((sh3_7750 - 0.06))}); }), listed({Value(x_7791), Value((y_7792 + 0.2))})}), 0.02, TX(85), L3_7751);
(void)({ Value t578 = ({ const Value t576 = global(NM(169), SITE(471)); ({ const Value t577[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w58, "", 2, {Value(x_7791), Value(y_7792)}, 2))}; invoke(t576, NM(125), SITE(472), t577, uint32_t(2)); }); }); f55(t578, get(o_7741, NM(165), SITE(473)), L3_7751); });
}
}
(void)({ const Value t579 = c2_7740; invoke(t579, NM(31), SITE(474), nullptr, uint32_t(0)); });
(void)({ const Value t580 = c2_7740; ({ const Value t581[] = {k_7745, k_7745}; invoke(t580, NM(170), SITE(475), t581, uint32_t(2)); }); });
(void)({ const Value t583 = ({ const Value t582 = TX(86); set(c2_7740, NM(171), t582, SITE(476)); t582; }); set(c2_7740, NM(172), t583, SITE(477)); t583; });
for (Walk t584(L3_7751); t584.next();) { const Value t585 = listOf(t584.now()); Value t_7796 = element(t585, 0.0); Value p_7797 = element(t585, 1.0); Value w_7798 = element(t585, 2.0); Value col_7799 = element(t585, 3.0);
for (Walk t586(listed({Value(0.0), Value(1.0)})); t586.next();) { Value pass2_7800 = t586.now();
{
double g_7801 = (truthy(pass2_7800) ? 0.0 : 0.026);
(void)({ const Value t588 = ({ const Value t587 = (truthy(pass2_7800) ? col_7799 : ink_7746); set(c2_7740, NM(173), t587, SITE(478)); t587; }); set(c2_7740, NM(25), t588, SITE(479)); t588; });
(void)({ const Value t589 = c2_7740; invoke(t589, NM(174), SITE(480), nullptr, uint32_t(0)); });
if (equal(t_7796, Value(1.0))) {
{
(void)({ const Value t590 = c2_7740; ({ const Value t591[] = {element(p_7797, 0.0), element(p_7797, 1.0), add(element(p_7797, 2.0), Value((g_7801 / 2.0))), add(element(p_7797, 3.0), Value((g_7801 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU5_344)}; invoke(t590, NM(175), SITE(481), t591, uint32_t(7)); }); });
(void)({ const Value t592 = c2_7740; invoke(t592, NM(176), SITE(482), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t593 = p_7797; ({ const Value t594[] = {Value(function(w59, "", 2, {c2_7740}, 2))}; invoke(t593, NM(21), SITE(483), t594, uint32_t(1)); }); });
if (equal(t_7796, Value(0.0))) {
{
(void)({ const Value t595 = add(w_7798, Value(g_7801)); set(c2_7740, NM(177), t595, SITE(484)); t595; });
(void)({ const Value t596 = c2_7740; invoke(t596, NM(178), SITE(485), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t597 = c2_7740; invoke(t597, NM(179), SITE(486), nullptr, uint32_t(0)); });
(void)({ const Value t598 = c2_7740; invoke(t598, NM(176), SITE(487), nullptr, uint32_t(0)); });
if (truthy(g_7801)) {
{
(void)({ const double t599 = g_7801; set(c2_7740, NM(177), Value(t599), SITE(488)); t599; });
(void)({ const Value t600 = c2_7740; invoke(t600, NM(178), SITE(489), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t601 = c2_7740; invoke(t601, NM(38), SITE(490), nullptr, uint32_t(0)); });
return undefined;
}
// turn5 10086
double f84(Value o_7969, Value a2_7970, Value b_7971) { 
return ({ double t832 = ({ double t828 = ({ Value t826 = element(a2_7970, 0.0); (num(t826) - num(element(o_7969, 0.0))); }); (t828 * ({ Value t827 = element(b_7971, 1.0); (num(t827) - num(element(o_7969, 1.0))); })); }); (t832 - ({ double t831 = ({ Value t829 = element(a2_7970, 1.0); (num(t829) - num(element(o_7969, 1.0))); }); (t831 * ({ Value t830 = element(b_7971, 0.0); (num(t830) - num(element(o_7969, 0.0))); })); })); });
}
// watch2 10431
Value f105(Value f3_8186, Value X_8187, Value Y_8188, Value only2_8189) { Globals& G = *now_; 
Box* NEW_8201 = box();
if (!truthy(G.P_407)) {
{
(void)call(f3_8186, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_8190 = Value(array()); Value own9_8191 = Value(object());
Box* M7_8192 = box(null); Box* subs_8193 = box(Value(array())); Box* cur_8194 = box(null); Box* told5_8195 = box(Value(false)); Box* n3_8196 = box(Value(0.0));

Value before2_8199 = G.plant_416;
(void)(G.plant_416 = Value(function(w108, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_8192), 0), only2_8189, out10_8190, X_8187, Y_8188}, 2)));

NEW_8201->v = made(SHAPE(19), {Value(function(w110, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_8193), 0), Value(reinterpret_cast<uint64_t>(cur_8194), 0), Value(reinterpret_cast<uint64_t>(told5_8195), 0), own9_8191}, 0)), Value(function(w111, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_8194), 0), own9_8191, Value(reinterpret_cast<uint64_t>(subs_8193), 0), Value(reinterpret_cast<uint64_t>(M7_8192), 0)}, 0)), Value(function(w112, "lineTo", 2, {own9_8191, Value(reinterpret_cast<uint64_t>(cur_8194), 0), Value(reinterpret_cast<uint64_t>(subs_8193), 0), Value(reinterpret_cast<uint64_t>(M7_8192), 0)}, 0)), Value(function(w113, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_8194), 0), own9_8191}, 0)), Value(function(w114, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_8194), 0), own9_8191, Value(reinterpret_cast<uint64_t>(M7_8192), 0), Value(reinterpret_cast<uint64_t>(subs_8193), 0)}, 0)), Value(function(w116, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_8194), 0), own9_8191, Value(reinterpret_cast<uint64_t>(M7_8192), 0), Value(reinterpret_cast<uint64_t>(subs_8193), 0)}, 0)), Value(function(w118, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_8201), 0), own9_8191}, 0)), Value(function(w119, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_8201), 0), own9_8191}, 0)), Value(function(w120, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_8194), 0), own9_8191, Value(reinterpret_cast<uint64_t>(subs_8193), 0), Value(reinterpret_cast<uint64_t>(M7_8192), 0)}, 0)), Value(function(w121, "fill", 2, {own9_8191, Value(reinterpret_cast<uint64_t>(told5_8195), 0), Value(reinterpret_cast<uint64_t>(subs_8193), 0), X_8187, Y_8188, out10_8190, Value(reinterpret_cast<uint64_t>(n3_8196), 0)}, 0)), Value(function(w122, "fillText", 3, {out10_8190, X_8187, Y_8188, own9_8191, Value(reinterpret_cast<uint64_t>(M7_8192), 0)}, 0)), Value(function(w123, "fillRect", 4, {own9_8191, Value(reinterpret_cast<uint64_t>(M7_8192), 0), X_8187, Y_8188, out10_8190, Value(reinterpret_cast<uint64_t>(n3_8196), 0)}, 0))});
(void)({ Value t1090 = get(NEW_8201->v, NM(175), SITE(762)); ({ const Value t1089 = Value(function(w124, "", 8, {Value(reinterpret_cast<uint64_t>(cur_8194), 0), Value(reinterpret_cast<uint64_t>(subs_8193), 0), Value(reinterpret_cast<uint64_t>(M7_8192), 0)}, 0)); set(t1090, NM(126), t1089, SITE(763)); t1089; }); });
for (Walk t1091(G.MOVES_408); t1091.next();) { Value k_8308 = t1091.now();
(void)({ const Value t1092 = Value(function(w125, "", 0, {Value(reinterpret_cast<uint64_t>(M7_8192), 0), own9_8191, k_8308}, 0)); put(NEW_8201->v, k_8308, t1092); t1092; });
}
for (Keys t1093(NEW_8201->v); t1093.next();) { Value k_8309 = t1093.now();
{
Value was_8310 = ({ const Value t1094 = element(G.P_407, k_8309); put(own9_8191, k_8309, t1094); t1094; }); Value own__8311 = element(NEW_8201->v, k_8309);
(void)({ Value t1096 = G.P_407; ({ const Value t1095 = Value(function(w126, "", 0, {only2_8189, was_8310, own__8311}, 0)); put(t1096, k_8309, t1095); t1095; }); });
}
}
Value stop2_8202 = ({ Value t1098; t1098 = ({ const Value t1099 = G.G2_410; if (t1099.none()) goto L1097; get(t1099, NM(43), SITE(764)); }); L1097: t1098; });
if (truthy(G.G2_410)) {
(void)({ Value t1101 = G.G2_410; ({ const Value t1100 = Value(function(w127, "", 2, {stop2_8202}, 0)); set(t1101, NM(43), t1100, SITE(765)); t1100; }); });
}
{ Finally fin_1102([&] {
(void)(G.plant_416 = before2_8199);
if (truthy(G.G2_410)) {
(void)({ const Value t1103 = stop2_8202; set(G.G2_410, NM(43), t1103, SITE(766)); t1103; });
}
for (Keys t1104(NEW_8201->v); t1104.next();) { Value k_8314 = t1104.now();
(void)({ Value t1106 = G.P_407; ({ const Value t1105 = element(own9_8191, k_8314); put(t1106, k_8314, t1105); t1105; }); });
}
});
{
(void)call(f3_8186, undefined, nullptr, uint32_t(0));
}
}
return out10_8190;
}
// lit2 11277
Value f169(Value ctx_8658, Value L3_8659) { Globals& G = *now_; 
if ((!truthy(G.P2_434) || (!equal(get(ctx_8658, NM(327), SITE(1238)), Value(true)) && !instanceOf(ctx_8658, global(NM(328), SITE(1239)))))) {
return undefined;
}
if (truthy(G.c_436)) {
(void)f171();
}
(void)(G.c_436 = ctx_8658);
(void)(G.kx_444 = (G.ky_445 = Value(1.0)));
(void)({ const double t1908 = 0.0; set(G.stack_446, NM(54), Value(t1908), SITE(1240)); t1908; });
(void)(G.x0_437 = (G.y0_438 = Value(1000000000.0)));
(void)(G.x1_439 = (G.y1_440 = Value((-1000000000.0))));
(void)(G.off_442 = num((G.n_443 = Value(0.0))));
Value q2_8660 = ({ const Value t1911 = ({ const Value t1909 = get(L3_8659, NM(286), SITE(1241)); ({ const Value t1910[] = {Value(function(w170, "", 1, {}, 2))}; invoke(t1909, NM(16), SITE(1242), t1910, uint32_t(1)); }); }); ({ const Value t1912[] = {TX(1)}; invoke(t1911, NM(17), SITE(1243), t1912, uint32_t(1)); }); }); double l_8661 = ({ const double t1914 = ({ Value t1913 = get(L3_8659, NM(7), SITE(1244)); Jhypot(num(t1913), num(get(L3_8659, NM(8), SITE(1245)))); }); truthy(t1914) ? t1914 : 1.0; });
(void)(G.S4_441 = made(SHAPE(25), {Value((num(get(L3_8659, NM(7), SITE(1246))) / l_8661)), Value((num(get(L3_8659, NM(8), SITE(1247))) / l_8661)), get(L3_8659, NM(314), SITE(1248)), Value((less(get(L3_8659, NM(218), SITE(1249)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(89), q2_8660, TX(1), ({ const Value t1915 = get(L3_8659, NM(120), SITE(1250)); ({ const Value t1916[] = {Value(3.0)}; invoke(t1915, NM(189), SITE(1251), t1916, uint32_t(1)); }); }), TX(21)}), glue({TX(89), q2_8660, TX(1), ({ const Value t1917 = Value((num(get(L3_8659, NM(120), SITE(1252))) * 0.25)); ({ const Value t1918[] = {Value(3.0)}; invoke(t1917, NM(189), SITE(1253), t1918, uint32_t(1)); }); }), TX(21)}), TX(116), glue({TX(117), ({ const Value t1919 = get(L3_8659, NM(330), SITE(1254)); ({ const Value t1920[] = {Value(3.0)}; invoke(t1919, NM(189), SITE(1255), t1920, uint32_t(1)); }); }), TX(21)})}));
if (equal(get(ctx_8658, NM(327), SITE(1256)), Value(true))) {
{
(void)({ const Value t1921 = global(NM(331), SITE(1257)); ({ const Value t1922[] = {ctx_8658, get(G.S4_441, NM(7), SITE(1258)), get(G.S4_441, NM(8), SITE(1259)), get(G.S4_441, NM(314), SITE(1260)), get(G.S4_441, NM(329), SITE(1261)), get(G.S4_441, NM(323), SITE(1262)), get(G.S4_441, NM(324), SITE(1263)), get(G.S4_441, NM(325), SITE(1264)), get(G.S4_441, NM(326), SITE(1265))}; invoke(t1921, NM(126), SITE(1266), t1922, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1923(G.NAMES_435); t1923.next();) { Value k_8663 = t1923.now();
(void)({ const Value t1924 = element(G.OWN2_466, k_8663); put(ctx_8658, k_8663, t1924); t1924; });
}
return undefined;
}
// vines 12342
Value f208(Value K_9047, Value q2_9048, Value T5_9049) { Globals& G = *now_; 
const Value t2590 = K_9047; needObject(t2590); Value c2_9050 = get(t2590, NM(154), SITE(1714)); Value L3_9051 = get(t2590, NM(186), SITE(1715)); Value css12_9052 = get(t2590, NM(248), SITE(1716)); Value mixc17_9053 = get(t2590, NM(249), SITE(1717)); const Value t2591 = T5_9049; needObject(t2591); Value m3_9054 = get(t2591, NM(250), SITE(1718)); Value X_9055 = get(t2591, NM(108), SITE(1719)); Value z_9056 = get(t2591, NM(133), SITE(1720)); Value r_9057 = get(t2591, NM(152), SITE(1721)); double doy_9058 = Jmod(num(({ Value t2592 = get(get(K_9047, NM(144), SITE(1722)), NM(366), SITE(1723)); add(t2592, Value((num(get(get(K_9047, NM(146), SITE(1724)), NM(147), SITE(1725))) / 24.0))); })), 365.0); Value leaf4_9059 = ({ const Value t2597 = ({ const Value t2594 = ({ const Value t2593[] = {Value(doy_9058)}; call(G.VINES_501, undefined, t2593, uint32_t(1)); }); ({ const Value t2595[] = {Value(double(i32((num(({ const Value t2596[] = {Value(1.0)}; call(r_9057, undefined, t2596, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2594, undefined, t2595, uint32_t(1)); }); }); ({ const Value t2598[] = {Value(function(w209, "", 2, {}, 2))}; invoke(t2597, NM(16), SITE(1726), t2598, uint32_t(1)); }); }); double n3_9060 = (14.0 + double(i32((num(({ const Value t2599[] = {Value(2.0)}; call(r_9057, undefined, t2599, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_9061 = ((doy_9058 < 118.0) || (doy_9058 > 322.0)); bool pick7_9062 = ((((doy_9058 > 262.0) && (doy_9058 < 296.0)) && less(get(get(K_9047, NM(186), SITE(1727)), NM(367), SITE(1728)), Value((-0.5)), 1)) && less(get(get(K_9047, NM(145), SITE(1729)), NM(128), SITE(1730)), Value(0.2), 0));
for (Walk t2600(listed({Value(3.0), Value(0.0)})); t2600.next();) { Value d_9065 = t2600.now();
{

(void)({ const Value t2601 = c2_9050; invoke(t2601, NM(174), SITE(1731), nullptr, uint32_t(0)); });
{ double e_9072 = 0.0;
for (; (e_9072 <= n3_9060); (e_9072 = (e_9072 + 1.0))) {
{
double a2_9073 = ((e_9072 - (n3_9060 / 2.0)) * 1.9);
(void)({ const Value t2603 = c2_9050; ({ const Value t2604[] = {f211(a2_9073, T5_9049, X_9055), Value(f210(a2_9073, T5_9049, X_9055, d_9065, m3_9054))}; invoke(t2603, NM(181), SITE(1732), t2604, uint32_t(2)); }); });
(void)({ const Value t2605 = c2_9050; ({ const Value t2606[] = {f211(a2_9073, T5_9049, X_9055), Value(({ double t2607 = f210(a2_9073, T5_9049, X_9055, d_9065, m3_9054); (t2607 - (1.9 * num(m3_9054))); }))}; invoke(t2605, NM(180), SITE(1733), t2606, uint32_t(2)); }); });
}
} }
(void)({ const Value t2610 = ({ const Value t2608 = T5_9049; ({ const Value t2609[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2608, NM(176), SITE(1734), t2609, uint32_t(1)); }); }); set(c2_9050, NM(173), t2610, SITE(1735)); t2610; });
(void)({ const double t2611 = Jmax(0.8, (0.09 * num(m3_9054))); set(c2_9050, NM(177), Value(t2611), SITE(1736)); t2611; });
(void)({ const Value t2612 = c2_9050; invoke(t2612, NM(178), SITE(1737), nullptr, uint32_t(0)); });
(void)({ const Value t2613 = c2_9050; invoke(t2613, NM(174), SITE(1738), nullptr, uint32_t(0)); });
{ double e_9074 = 0.0;
for (; (e_9074 < (n3_9060 * 2.0)); (e_9074 = (e_9074 + 1.0))) {
{
double a2_9075 = ((((e_9074 / 2.0) - (n3_9060 / 2.0)) + 0.25) * 1.9); double u_9076 = (0.16 * (num(({ const Value t2615[] = {Value(e_9074), get(q2_9048, NM(135), SITE(1739)), d_9065}; call(G.hash_228, undefined, t2615, uint32_t(3)); })) - 0.5));
(void)({ const Value t2616 = c2_9050; ({ const Value t2617[] = {f211(a2_9075, T5_9049, X_9055), Value(f210(a2_9075, T5_9049, X_9055, d_9065, m3_9054))}; invoke(t2616, NM(181), SITE(1740), t2617, uint32_t(2)); }); });
(void)({ const Value t2618 = c2_9050; ({ const Value t2619[] = {f211((a2_9075 + (u_9076 * 2.0)), T5_9049, X_9055), Value(({ double t2620 = f210(a2_9075, T5_9049, X_9055, d_9065, m3_9054); (t2620 - (0.4 * num(m3_9054))); })), f211((a2_9075 + u_9076), T5_9049, X_9055), Value(({ double t2621 = f210(a2_9075, T5_9049, X_9055, d_9065, m3_9054); (t2621 - (0.85 * num(m3_9054))); }))}; invoke(t2618, NM(227), SITE(1741), t2619, uint32_t(4)); }); });
}
} }
(void)({ const Value t2624 = ({ const Value t2622 = T5_9049; ({ const Value t2623[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2622, NM(176), SITE(1742), t2623, uint32_t(1)); }); }); set(c2_9050, NM(173), t2624, SITE(1743)); t2624; });
(void)({ const double t2625 = Jmax(0.7, (0.06 * num(m3_9054))); set(c2_9050, NM(177), Value(t2625), SITE(1744)); t2625; });
(void)({ const Value t2626 = c2_9050; invoke(t2626, NM(178), SITE(1745), nullptr, uint32_t(0)); });
(void)({ const Value t2627 = c2_9050; invoke(t2627, NM(174), SITE(1746), nullptr, uint32_t(0)); });
double a0_9068 = (((-n3_9060) / 2.0) * 1.9); double a1_9069 = ((n3_9060 / 2.0) * 1.9);
if (bare6_9061) {
{
{ double a2_9077 = a0_9068;
for (; (a2_9077 < a1_9069); (void)(a2_9077 = (a2_9077 + 0.63))) {
{
(void)({ const Value t2629 = c2_9050; ({ const Value t2630[] = {f211(a2_9077, T5_9049, X_9055), Value(({ double t2631 = f210(a2_9077, T5_9049, X_9055, d_9065, m3_9054); (t2631 - (0.8 * num(m3_9054))); }))}; invoke(t2629, NM(181), SITE(1747), t2630, uint32_t(2)); }); });
(void)({ const Value t2632 = c2_9050; ({ const Value t2633[] = {({ Value t2634 = f211(a2_9077, T5_9049, X_9055); add(t2634, Value((0.2 * num(m3_9054)))); }), Value(({ double t2635 = f210(a2_9077, T5_9049, X_9055, d_9065, m3_9054); (t2635 - (1.3 * num(m3_9054))); })), ({ Value t2637 = f211(a2_9077, T5_9049, X_9055); add(t2637, Value(((num(({ const Value t2636[] = {Value(double(i32((a2_9077 * 9.0)) | i32(0.0))), d_9065}; call(G.hash_228, undefined, t2636, uint32_t(2)); })) - 0.3) * num(m3_9054)))); }), Value(({ double t2638 = f210(a2_9077, T5_9049, X_9055, d_9065, m3_9054); (t2638 - (1.75 * num(m3_9054))); }))}; invoke(t2632, NM(227), SITE(1748), t2633, uint32_t(4)); }); });
}
} }
(void)({ const Value t2641 = ({ const Value t2639 = T5_9049; ({ const Value t2640[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2639, NM(176), SITE(1749), t2640, uint32_t(1)); }); }); set(c2_9050, NM(173), t2641, SITE(1750)); t2641; });
(void)({ const double t2642 = 0.8; set(c2_9050, NM(177), Value(t2642), SITE(1751)); t2642; });
(void)({ const Value t2643 = c2_9050; invoke(t2643, NM(178), SITE(1752), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_9078 = 0.0;
for (; (e_9078 < n3_9060); (e_9078 = (e_9078 + 1.0))) {
{
double s2_9079 = ({ double t2646 = ({ double t2645 = (num(get(q2_9048, NM(135), SITE(1753))) * 40.0); (t2645 + e_9078); }); (t2646 + (num(d_9065) * 7.0)); }); double a2_9080 = ({ double t2648 = (((e_9078 - (n3_9060 / 2.0)) + 0.5) * 1.9); (t2648 + (0.3 * (num(({ const Value t2647[] = {Value(s2_9079), Value(1.0)}; call(G.hash_228, undefined, t2647, uint32_t(2)); })) - 0.5))); }); double w_9081 = (1.12 + (0.3 * num(({ const Value t2649[] = {Value(s2_9079), Value(2.0)}; call(G.hash_228, undefined, t2649, uint32_t(2)); })))); Value X02_9082 = f211(a2_9080, T5_9049, X_9055); double Y02_9083 = f210(a2_9080, T5_9049, X_9055, d_9065, m3_9054); double up6_9084 = (1.65 + (0.35 * num(({ const Value t2650[] = {Value(s2_9079), Value(3.0)}; call(G.hash_228, undefined, t2650, uint32_t(2)); })))); double lo_9085 = (0.42 + (0.2 * num(({ const Value t2651[] = {Value(s2_9079), Value(4.0)}; call(G.hash_228, undefined, t2651, uint32_t(2)); }))));
{ double v_9086 = 0.0;
for (; (v_9086 <= 11.0); (v_9086 = (v_9086 + 1.0))) {
{
double u_9087 = ({ double t2653 = (v_9086 / 11.0); (t2653 * G.TAU10_488); }); double r4_9088 = (0.88 + (0.26 * num(({ const Value t2654[] = {Value(s2_9079), Value(Jmod(v_9086, 11.0)), Value(5.0)}; call(G.hash_228, undefined, t2654, uint32_t(3)); }))));
(void)({ const Value t2655 = c2_9050; const Value t2656 = element(t2655, (truthy(v_9086) ? TX(106) : TX(107))); ({ const Value t2657[] = {add(X02_9082, Value((((std::cos(u_9087) * w_9081) * r4_9088) * num(m3_9054)))), Value((Y02_9083 - ((((up6_9084 + lo_9085) / 2.0) + (((std::sin(u_9087) * (up6_9084 - lo_9085)) / 2.0) * r4_9088)) * num(m3_9054))))}; call(t2656, t2655, t2657, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2668 = ({ const Value t2658[] = {({ const Value t2659[] = {({ const Value t2660 = K_9047; ({ const Value t2661[] = {z_9056, ({ const Value t2662 = K_9047; ({ const Value t2663[] = {({ const Value t2664 = L3_9051; ({ const Value t2665[] = {({ const Value t2666 = leaf4_9059; ({ const Value t2667[] = {Value(function(w212, "", 1, {d_9065}, 2))}; invoke(t2666, NM(16), SITE(1754), t2667, uint32_t(1)); }); })}; invoke(t2664, NM(282), SITE(1755), t2665, uint32_t(1)); }); })}; invoke(t2662, NM(296), SITE(1756), t2663, uint32_t(1)); }); })}; invoke(t2660, NM(299), SITE(1757), t2661, uint32_t(2)); }); }), get(L3_9051, NM(78), SITE(1758)), Value((0.35 * num(get(L3_9051, NM(218), SITE(1759)))))}; call(mixc17_9053, undefined, t2659, uint32_t(3)); })}; call(css12_9052, undefined, t2658, uint32_t(1)); }); set(c2_9050, NM(25), t2668, SITE(1760)); t2668; });
(void)({ const Value t2669 = c2_9050; invoke(t2669, NM(176), SITE(1761), nullptr, uint32_t(0)); });
if (!truthy(d_9065)) {
for (Walk t2670(listed({listed({G.BLACK4_491, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2670.next();) { const Value t2671 = listOf(t2670.now()); Value w__9090 = element(t2671, 0.0); Value k_9091 = element(t2671, 1.0);
{
(void)({ const Value t2672 = c2_9050; invoke(t2672, NM(174), SITE(1762), nullptr, uint32_t(0)); });
{ double e_9092 = 0.0;
for (; (e_9092 < (n3_9060 * 4.0)); (e_9092 = (e_9092 + 1.0))) {
{
double a2_9093 = ({ double t2675 = (((e_9092 / 4.0) - (n3_9060 / 2.0)) * 1.9); (t2675 + (0.3 * num(({ const Value t2674[] = {get(q2_9048, NM(135), SITE(1763)), Value(e_9092), Value((num(k_9091) * 90.0))}; call(G.hash_228, undefined, t2674, uint32_t(3)); })))); }); double b_9094 = ({ double t2677 = (equal(w__9090, G.BLACK4_491) ? 0.55 : 0.95); (t2677 + (0.8 * num(({ const Value t2676[] = {get(q2_9048, NM(135), SITE(1764)), Value(e_9092), Value((8.0 + (num(k_9091) * 10.0)))}; call(G.hash_228, undefined, t2676, uint32_t(3)); })))); }); double s2_9095 = ((0.12 + (0.1 * num(({ const Value t2678[] = {Value(e_9092), get(q2_9048, NM(135), SITE(1765))}; call(G.hash_228, undefined, t2678, uint32_t(2)); })))) * num(m3_9054));
(void)({ const Value t2679 = c2_9050; ({ const Value t2680[] = {Value((num(f211(a2_9093, T5_9049, X_9055)) - s2_9095)), Value(({ double t2681 = f210(a2_9093, T5_9049, X_9055, d_9065, m3_9054); (t2681 - (b_9094 * num(m3_9054))); }))}; invoke(t2679, NM(181), SITE(1766), t2680, uint32_t(2)); }); });
(void)({ const Value t2682 = c2_9050; ({ const Value t2683[] = {f211(a2_9093, T5_9049, X_9055), Value((({ double t2684 = f210(a2_9093, T5_9049, X_9055, d_9065, m3_9054); (t2684 - (b_9094 * num(m3_9054))); }) - (s2_9095 * 1.2))), add(f211(a2_9093, T5_9049, X_9055), Value(s2_9095)), Value((({ double t2685 = f210(a2_9093, T5_9049, X_9055, d_9065, m3_9054); (t2685 - (b_9094 * num(m3_9054))); }) + (s2_9095 * 0.1)))}; invoke(t2682, NM(227), SITE(1767), t2683, uint32_t(4)); }); });
}
} }
(void)({ const Value t2692 = ({ const Value t2686[] = {({ const Value t2687[] = {({ const Value t2688 = K_9047; ({ const Value t2689[] = {z_9056, ({ const Value t2690 = L3_9051; ({ const Value t2691[] = {leaf4_9059}; invoke(t2690, NM(282), SITE(1768), t2691, uint32_t(1)); }); })}; invoke(t2688, NM(299), SITE(1769), t2689, uint32_t(2)); }); }), w__9090, Value(0.5)}; call(mixc17_9053, undefined, t2687, uint32_t(3)); }), Value((num(k_9091) * 1.6))}; call(css12_9052, undefined, t2686, uint32_t(2)); }); set(c2_9050, NM(173), t2692, SITE(1770)); t2692; });
(void)({ const double t2693 = Jmax(0.8, (0.05 * num(m3_9054))); set(c2_9050, NM(177), Value(t2693), SITE(1771)); t2693; });
(void)({ const Value t2694 = c2_9050; invoke(t2694, NM(178), SITE(1772), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2695 = d_9065; !truthy(t2695) ? t2695 : Value(pick7_9062); }))) {
{ double e_9096 = 0.0;
for (; (e_9096 < 3.0); (e_9096 = (e_9096 + 1.0))) {
(void)({ const Value t2697 = K_9047; ({ const Value t2698[] = {Value(({ double t2701 = ({ double t2699 = (num(X_9055) - 8.0); (t2699 + (e_9096 * 6.5)); }); (t2701 + (num(({ const Value t2700[] = {Value((4.0 + e_9096))}; call(r_9057, undefined, t2700, uint32_t(1)); })) * 2.0)); })), z_9056, ({ Obj* t2702 = object(4); copyInto(t2702, ({ const Value t2703 = K_9047; ({ const Value t2704[] = {Value(({ double t2705 = (num(get(q2_9048, NM(135), SITE(1773))) * 5.0); (t2705 + e_9096); }))}; invoke(t2703, NM(368), SITE(1774), t2704, uint32_t(1)); }); })); t2702->put(NM(138), TX(65)); t2702->put(NM(139), Value((truthy(double(i32(e_9096) & i32(1.0))) ? 1.0 : (-1.0)))); t2702->put(NM(57), ((e_9096 == 1.0) ? TX(76) : ({ 0.0; undefined; }))); Value{t2702}; })}; invoke(t2697, NM(151), SITE(1775), t2698, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// function 17786
Value w293(const Call& c) { (void)c;   const Value w_9689 = c.fn->held_()[0];  const Value t4334 = listOf(c[0]); Value a2_9724 = element(t4334, 0.0); Value b_9725 = element(t4334, 1.0); 
return listed({Value((num(w_9689) - num(a2_9724))), b_9725});
}
// function 17996
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const double here3_9837 = num(c.fn->held_()[0]); const double w_9832 = num(c.fn->held_()[1]);  Value q2_9841 = c[0]; 
return ({ const Value t4454 = ({ const bool t4451 = equal(get(q2_9841, NM(56), SITE(2831)), TX(194)); !t4451 ? Value(t4451) : ({ Value t4450 = G.ROOM4_566; element(t4450, get(q2_9841, NM(110), SITE(2832))); }); }); !truthy(t4454) ? t4454 : Value(({ double t4453 = std::fabs(((here3_9837 + (w_9832 / 2.0)) - num(get(q2_9841, NM(77), SITE(2833))))); less(Value(t4453), add(({ Value t4452 = G.ROOM4_566; element(t4452, get(q2_9841, NM(110), SITE(2834))); }), Value((w_9832 / 2.0))), 0); })); });
}
// go4 26499
Value f570(Value l_11497, double W9_11498, Value col_11499, Value c2_11374) { 
(void)({ const Value t7895 = c2_11374; invoke(t7895, NM(174), SITE(5439), nullptr, uint32_t(0)); });
(void)({ const Value t7896 = l_11497; ({ const Value t7897[] = {Value(function(w571, "", 2, {c2_11374}, 2))}; invoke(t7896, NM(21), SITE(5440), t7897, uint32_t(1)); }); });
(void)({ const Value t7898 = col_11499; set(c2_11374, NM(173), t7898, SITE(5441)); t7898; });
(void)({ const double t7899 = W9_11498; set(c2_11374, NM(177), Value(t7899), SITE(5442)); t7899; });
(void)({ const Value t7900 = c2_11374; invoke(t7900, NM(178), SITE(5443), nullptr, uint32_t(0)); });
return undefined;
}
// ext 26923
Value w607(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value area5_11545 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ double t8338 = (num(x_11550) - 0.07); f579(Value(t8338), Value((num(y_11551) - 0.4)), 0.14, 0.36, TX(409), undefined, area5_11545); });
(void)({ double t8339 = (num(x_11550) - 0.03); f579(Value(t8339), Value((num(y_11551) - 0.04)), 0.06, 0.06, TX(410), Value(false), area5_11545); });
(void)f580(listed({listed({x_11550, y_11551}), listed({add(x_11550, Value(0.1)), add(y_11551, Value(0.08))}), listed({add(x_11550, Value(0.22)), add(y_11551, Value(0.04))})}), 0.03, TX(410), line8_11543, c2_11539, w_11540);
return undefined;
}
// trace_ 27826
Value f695(Value l_11869, Box* c2_11631) { 
(void)({ const Value t9465 = c2_11631->v; ({ const Value t9466[] = {element(element(l_11869, 0.0), 0.0), element(element(l_11869, 0.0), 1.0)}; invoke(t9465, NM(181), SITE(6230), t9466, uint32_t(2)); }); });
{ double i_11870 = 1.0;
for (; ({ double t9468 = i_11870; less(Value(t9468), lengthOf(l_11869, SITE(6231)), 2); }); (i_11870 = (i_11870 + 1.0))) {
{
Value a2_11871 = element(l_11869, ({ double t9469 = i_11870; Jmod(t9469, num(lengthOf(l_11869, SITE(6232)))); })); Value b_11872 = element(l_11869, ({ double t9470 = (i_11870 + 1.0); Jmod(t9470, num(lengthOf(l_11869, SITE(6233)))); }));
if ((i_11870 < 7.0)) {
(void)({ const Value t9471 = c2_11631->v; ({ const Value t9472[] = {element(a2_11871, 0.0), element(a2_11871, 1.0), Value((num(({ Value t9473 = element(a2_11871, 0.0); add(t9473, element(b_11872, 0.0)); })) / 2.0)), Value((num(({ Value t9474 = element(a2_11871, 1.0); add(t9474, element(b_11872, 1.0)); })) / 2.0))}; invoke(t9471, NM(227), SITE(6234), t9472, uint32_t(4)); }); });
} else {
(void)({ const Value t9475 = c2_11631->v; ({ const Value t9476[] = {element(a2_11871, 0.0), element(a2_11871, 1.0)}; invoke(t9475, NM(180), SITE(6235), t9476, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t9477 = c2_11631->v; invoke(t9477, NM(179), SITE(6236), nullptr, uint32_t(0)); });
return undefined;
}
// function 27853
Value w698(const Call& c) { (void)c;   const Value R4_11686 = c.fn->held_()[0];  Value p2_11889 = c[0]; 
return ({ Arr* t9555 = array(1); spread(t9555, p2_11889); const Value t9555r = call(R4_11686, undefined, t9555->a, uint32_t(t9555->n)); keep(t9555); t9555r; });
}
// function 27891
Value w699(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_11895 = c.fn->held_()[1]; const Value Y_11896 = c.fn->held_()[2]; const Value a2_11897 = c.fn->held_()[3]; const Value b_11898 = c.fn->held_()[4]; const Value pale2_11659 = c.fn->held_()[5]; const bool near13_11647 = truthy(c.fn->held_()[6]);   
(void)({ const Value t9556 = c2_11631->v; invoke(t9556, NM(174), SITE(6279), nullptr, uint32_t(0)); });
(void)({ const Value t9557 = c2_11631->v; ({ const Value t9558[] = {X_11895, Y_11896, a2_11897, b_11898, Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t9557, NM(175), SITE(6280), t9558, uint32_t(7)); }); });
(void)({ Value t9561 = c2_11631->v; ({ const Value t9560 = ({ const Value t9559[] = {pale2_11659, TX(534), Value(0.6)}; call(G.blend3_1040, undefined, t9559, uint32_t(3)); }); set(t9561, NM(25), t9560, SITE(6281)); t9560; }); });
(void)({ const Value t9562 = c2_11631->v; invoke(t9562, NM(176), SITE(6282), nullptr, uint32_t(0)); });
if (near13_11647) {
{
(void)({ const Value t9563 = c2_11631->v; invoke(t9563, NM(174), SITE(6283), nullptr, uint32_t(0)); });
(void)({ const Value t9564 = c2_11631->v; ({ const Value t9565[] = {Value((num(X_11895) - 0.03)), Value((num(Y_11896) - (num(b_11898) * 0.8)))}; invoke(t9564, NM(181), SITE(6284), t9565, uint32_t(2)); }); });
(void)({ const Value t9566 = c2_11631->v; ({ const Value t9567[] = {Value((num(X_11895) - 0.03)), Value((num(Y_11896) - (num(b_11898) * 1.35)))}; invoke(t9566, NM(180), SITE(6285), t9567, uint32_t(2)); }); });
(void)({ const Value t9568 = c2_11631->v; ({ const Value t9569[] = {add(X_11895, Value(0.05)), Value((num(Y_11896) - (num(b_11898) * 0.8)))}; invoke(t9568, NM(181), SITE(6286), t9569, uint32_t(2)); }); });
(void)({ const Value t9570 = c2_11631->v; ({ const Value t9571[] = {add(X_11895, Value(0.055)), Value((num(Y_11896) - (num(b_11898) * 1.3)))}; invoke(t9570, NM(180), SITE(6287), t9571, uint32_t(2)); }); });
(void)({ Value t9573 = c2_11631->v; ({ const Value t9572 = get(c2_11631->v, NM(25), SITE(6288)); set(t9573, NM(173), t9572, SITE(6289)); t9572; }); });
(void)({ const double t9574 = 0.028; set(c2_11631->v, NM(177), Value(t9574), SITE(6290)); t9574; });
(void)({ const Value t9575 = c2_11631->v; invoke(t9575, NM(178), SITE(6291), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nk2 28812
Value f726(Value q2_11997, Value eat_12036, Value fly3_12010, Value N1_12067, Value ends4_12069, Value H6_12000, Value c2_11991, Value a2_12025, Value b_12026, Value bx2_12023, Value ct_12032, Value st4_12033, double by3_12030) { Globals& G = *now_; 
double e_12130 = (truthy(({ const Value t10930 = get(q2_11997, NM(849), SITE(7153)); !truthy(t10930) ? t10930 : Value(less(eat_12036, Value(0.5), 0)); })) ? (1.0 - num(fly3_12010)) : 0.0); Value mxx_12131 = ({ const Value t10931[] = {element(N1_12067, 0.0), element(ends4_12069, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10931, uint32_t(3)); }); Value myy_12132 = ({ const Value t10932[] = {element(N1_12067, 1.0), element(ends4_12069, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10932, uint32_t(3)); }); Value p_12133 = (truthy(({ const Value t10939 = get(q2_11997, NM(849), SITE(7154)); !truthy(t10939) ? t10939 : Value(less(eat_12036, Value(0.5), 0)); })) ? listed({N1_12067, listed({({ Value t10933 = element(N1_12067, 0.0); add(t10933, Value(((((0.13 * e_12130) + (0.06 * num(fly3_12010))) * num(H6_12000)) * 0.9))); }), ({ const Value t10934[] = {element(N1_12067, 1.0), element(ends4_12069, 1.0), ({ const Value t10935[] = {Value((-0.12)), Value(0.22), Value(e_12130)}; call(G.mix3_225, undefined, t10935, uint32_t(3)); })}; call(G.mix3_225, undefined, t10934, uint32_t(3)); })}), listed({Value(({ double t10936 = (num(mxx_12131) - ((0.05 * num(H6_12000)) * e_12130)); (t10936 - ((0.02 * num(fly3_12010)) * num(H6_12000))); })), ({ const Value t10937[] = {element(N1_12067, 1.0), element(ends4_12069, 1.0), Value(0.62)}; call(G.mix3_225, undefined, t10937, uint32_t(3)); })}), ends4_12069}) : listed({N1_12067, listed({add(mxx_12131, Value(({ double t10938 = (0.035 * num(H6_12000)); (t10938 * (1.0 - num(fly3_12010))); }))), myy_12132}), ends4_12069}));
(void)({ Value t10947 = ({ Arr* t10940 = array(2); t10940->push(f720(Value((num(a2_12025) * 0.2)), Value(0.0), bx2_12023, ct_12032, st4_12033, by3_12030)); spread(t10940, p_12133); Value{t10940}; }); f676(c2_11991, t10947, ({ Arr* t10941 = array(4); t10941->push(Value((num(b_12026) * 0.8))); t10941->push(({ const Value t10942[] = {Value((num(get(q2_11997, NM(140), SITE(7155))) * 1.7)), Value((num(b_12026) * 0.5))}; call(G.max3_1029, undefined, t10942, uint32_t(2)); })); spread(t10941, ({ const Value t10945 = ({ const Value t10943 = p_12133; ({ const Value t10944[] = {Value(2.0)}; invoke(t10943, NM(226), SITE(7156), t10944, uint32_t(1)); }); }); ({ const Value t10946[] = {Value(function(w727, "", 0, {q2_11997}, 2))}; invoke(t10945, NM(16), SITE(7157), t10946, uint32_t(1)); }); })); t10941->push(Value((num(get(q2_11997, NM(140), SITE(7158))) * 0.95))); Value{t10941}; })); });
return undefined;
}
// g 31780
Value f830(Value a2_12950, Value b_12951, Value u_12946) { 
return listed({({ Value t13278 = element(a2_12950, 0.0); add(t13278, Value((({ Value t13277 = element(b_12951, 0.0); (num(t13277) - num(element(a2_12950, 0.0))); }) * num(u_12946)))); }), ({ Value t13280 = element(a2_12950, 1.0); add(t13280, Value((({ Value t13279 = element(b_12951, 1.0); (num(t13279) - num(element(a2_12950, 1.0))); }) * num(u_12946)))); })});
}
// function 32744
Value w900(const Call& c) { (void)c;   const Value i_13311 = c.fn->held_()[0]; const Value ink_13319 = c.fn->held_()[1]; const Value z_13337 = c.fn->held_()[2];  Value K2_13348 = c[0]; 
return ({ const Value t14042 = f850(K2_13348, i_13311, ink_13319, undefined); ({ const Value t14043[] = {z_13337}; call(t14042, undefined, t14043, uint32_t(1)); }); });
}
// function 33637
Value w1016(const Call& c) { (void)c;   const Value S37_13698 = c.fn->held_()[0];  Value b_13701 = c[0]; Value i_13702 = c[1]; 
return ({ const Value t15591 = b_13701; ({ const Value t15592[] = {({ Value t15593 = add(get(S37_13698, NM(7), SITE(10030)), Value(1.2)); add(t15593, Value((num(i_13702) * 0.7))); }), get(S37_13698, NM(133), SITE(10031)), made(SHAPE(218), {Value(true)})}; invoke(t15591, NM(945), SITE(10032), t15592, uint32_t(3)); }); });
}
// function 33983
Value w1073(const Call& c) { (void)c;   const Value S37_13811 = c.fn->held_()[0];  Value c2_13819 = c[0]; 
return Value(({ const double t16308 = (truthy(({ const Value t16306 = S37_13811; ({ const Value t16307[] = {Value(0.7)}; invoke(t16306, NM(236), SITE(10549), t16307, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_13819, NM(790), Value(t16308), SITE(10550)); t16308; }));
}
// function 34615
static Sleeper g1173(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14033 = c[0]; 
Value l_14034 = ({ const Value t17765 = S37_14033; ({ const Value t17766[] = {TX(1180), get(S37_14033, NM(7), SITE(11491)), get(S37_14033, NM(133), SITE(11492))}; invoke(t17765, NM(954), SITE(11493), t17766, uint32_t(3)); }); }); Value a2_14035 = ({ const Value t17767 = S37_14033; ({ const Value t17768[] = {({ Obj* t17769 = object(6); copyInto(t17769, ({ const Value t17770 = S37_14033; ({ const Value t17771[] = {TX(722)}; invoke(t17770, NM(936), SITE(11494), t17771, uint32_t(1)); }); })); t17769->put(NM(683), Value(0.0)); t17769->put(NM(98), Value(1.0)); t17769->put(NM(99), TX(84)); t17769->put(NM(86), TX(84)); t17769->put(NM(92), TX(84)); Value{t17769}; }), TX(12)}; invoke(t17767, NM(947), SITE(11495), t17768, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17772 = a2_14035; ({ const Value t17773[] = {Value((num(get(S37_14033, NM(7), SITE(11496))) - 0.3)), get(S37_14033, NM(133), SITE(11497))}; invoke(t17772, NM(945), SITE(11498), t17773, uint32_t(2)); }); })});
double t_14036 = 0.0;
while ((t_14036 < 1.0)) {
{
(void)(t_14036 = ({ double t17774 = t_14036; (t17774 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17775 = (1.6 * t_14036); set(a2_14035, NM(665), Value(t17775), SITE(11499)); t17775; });
(void)({ const Value t17776 = TX(976); set(a2_14035, NM(138), t17776, SITE(11500)); t17776; });
}
}
(void)({ const Value t17777 = TX(667); set(a2_14035, NM(57), t17777, SITE(11501)); t17777; });
{ double i_14037 = 0.0;
for (; (i_14037 < 4.0); (i_14037 = (i_14037 + 1.0))) {
(void)(co_await Each{({ const Value t17779 = a2_14035; ({ const Value t17780[] = {TX(735), ({ const Value t17781 = S37_14033; ({ const Value t17782[] = {Value(4.0), Value(7.0)}; invoke(t17781, NM(140), SITE(11502), t17782, uint32_t(2)); }); }), made(SHAPE(259), {Value(1.0), Value(true)})}; invoke(t17779, NM(949), SITE(11503), t17780, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t17783 = S37_14033; ({ const Value t17784[] = {Value(0.5)}; invoke(t17783, NM(236), SITE(11504), t17784, uint32_t(1)); }); }))) {
{
Value b_14038 = ({ const Value t17785 = S37_14033; ({ const Value t17786[] = {TX(1038), add(get(S37_14033, NM(7), SITE(11505)), Value(0.6)), Value((num(get(S37_14033, NM(133), SITE(11506))) - 0.1))}; invoke(t17785, NM(954), SITE(11507), t17786, uint32_t(3)); }); });
(void)({ const Value t17787 = S37_14033; ({ const Value t17788[] = {TX(1023), Value((-12.0)), b_14038}; invoke(t17787, NM(930), SITE(11508), t17788, uint32_t(3)); }); });
(void)({ const Value t17789 = S37_14033; ({ const Value t17790[] = {TX(1051), add(get(S37_14033, NM(7), SITE(11509)), Value(0.8)), Value((num(get(S37_14033, NM(133), SITE(11510))) - 0.1)), Value(120.0), made(SHAPE(223), {Value(0.7)})}; invoke(t17789, NM(960), SITE(11511), t17790, uint32_t(5)); }); });
(void)({ const Value t17791 = ({ 0.0; undefined; }); set(a2_14035, NM(57), t17791, SITE(11512)); t17791; });
(void)(co_await Each{({ const Value t17792 = a2_14035; ({ const Value t17793[] = {TX(983), Value(2.4), made(SHAPE(260), {Value(true)})}; invoke(t17792, NM(949), SITE(11513), t17793, uint32_t(3)); }); })});
(void)({ const bool t17794 = true; set(b_14038, NM(955), Value(t17794), SITE(11514)); t17794; });
}
}
(void)({ const Value t17795 = ({ 0.0; undefined; }); set(a2_14035, NM(57), t17795, SITE(11515)); t17795; });
while ((t_14036 > 0.0)) {
{
(void)(t_14036 = ({ double t17796 = t_14036; (t17796 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17797 = Jmax(0.0, (1.6 * t_14036)); set(a2_14035, NM(665), Value(t17797), SITE(11516)); t17797; });
}
}
(void)({ const double t17798 = 0.0; set(a2_14035, NM(665), Value(t17798), SITE(11517)); t17798; });
(void)(co_await Each{({ const Value t17799 = a2_14035; ({ const Value t17800[] = {TX(807), Value(3.0)}; invoke(t17799, NM(949), SITE(11518), t17800, uint32_t(2)); }); })});
(void)({ const bool t17801 = true; set(l_14034, NM(955), Value(t17801), SITE(11519)); t17801; });
(void)(co_await Each{({ const Value t17802 = a2_14035; ({ const Value t17803[] = {Value((-1.0))}; invoke(t17802, NM(951), SITE(11520), t17803, uint32_t(1)); }); })});
co_return undefined;
}
Value w1173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34809
static Sleeper g1189(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14081 = c[0]; 
Value m3_14082 = ({ const Value t18164 = S37_14081; ({ const Value t18165[] = {TX(964), (equal(get(get(S37_14081, NM(956), SITE(11783)), NM(56), SITE(11784)), TX(41)) ? TX(9) : TX(730))}; invoke(t18164, NM(947), SITE(11785), t18165, uint32_t(2)); }); }); Value b_14083 = (co_await Each{({ const Value t18166[] = {S37_14081, m3_14082, add(get(S37_14081, NM(7), SITE(11786)), Value(0.5))}; call(G.bring_6406, undefined, t18166, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18167 = m3_14082; ({ const Value t18168[] = {Value(1.0)}; invoke(t18167, NM(951), SITE(11787), t18168, uint32_t(1)); }); })});
Value l_14084 = ({ const Value t18169 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18170[] = {Value(function(w1190, "", 1, {S37_14081}, 2))}; invoke(t18169, NM(16), SITE(11788), t18170, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18171 = S37_14081; ({ Arr* t18172 = array(1); spread(t18172, ({ const Value t18173 = l_14084; ({ const Value t18174[] = {Value(function(w1191, "", 2, {S37_14081}, 2))}; invoke(t18173, NM(16), SITE(11789), t18174, uint32_t(1)); }); })); const Value t18172r = invoke(t18171, NM(285), SITE(11790), t18172->a, uint32_t(t18172->n)); keep(t18172); t18172r; }); })});
(void)({ const Value t18175 = S37_14081; ({ const Value t18176[] = {TX(1023), Value((-14.0)), b_14083}; invoke(t18175, NM(930), SITE(11791), t18176, uint32_t(3)); }); });
(void)({ const double t18177 = 1.0; set(b_14083, NM(972), Value(t18177), SITE(11792)); t18177; });
{ double i_14089 = 0.0;
for (; (i_14089 < 4.0); (i_14089 = (i_14089 + 1.0))) {
{
(void)({ const Value t18179 = l_14084; ({ const Value t18180[] = {Value(function(w1192, "", 1, {S37_14081}, 2))}; invoke(t18179, NM(21), SITE(11793), t18180, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18181 = S37_14081; ({ const Value t18182[] = {Value(3.0)}; invoke(t18181, NM(881), SITE(11794), t18182, uint32_t(1)); }); })});
}
} }
Value a2_14085 = ({ const Value t18183 = S37_14081; ({ const Value t18184[] = {TX(964), (equal(get(get(S37_14081, NM(956), SITE(11795)), NM(56), SITE(11796)), TX(41)) ? TX(9) : TX(730))}; invoke(t18183, NM(947), SITE(11797), t18184, uint32_t(2)); }); });
(void)({ const Value t18185 = TX(667); set(a2_14085, NM(57), t18185, SITE(11798)); t18185; });
(void)({ const Value t18186 = S37_14081; ({ const Value t18187[] = {TX(1108), Value((-14.0)), a2_14085}; invoke(t18186, NM(930), SITE(11799), t18187, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18188 = S37_14081; ({ const Value t18189[] = {({ const Value t18190 = a2_14085; ({ const Value t18191[] = {add(get(S37_14081, NM(7), SITE(11800)), Value(1.4)), get(S37_14081, NM(133), SITE(11801)), made(SHAPE(218), {Value(true)})}; invoke(t18190, NM(945), SITE(11802), t18191, uint32_t(3)); }); }), ({ const Value t18192 = Value(function(w1193, "", 0, {S37_14081, l_14084}, 0)); call(t18192, undefined, nullptr, uint32_t(0)); })}; invoke(t18188, NM(285), SITE(11803), t18189, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18193 = a2_14085; ({ const Value t18194[] = {TX(807), Value(2.0)}; invoke(t18193, NM(949), SITE(11804), t18194, uint32_t(2)); }); })});
(void)({ const double t18195 = 0.0; set(b_14083, NM(972), Value(t18195), SITE(11805)); t18195; });
(void)(co_await Each{({ const Value t18196 = a2_14085; ({ const Value t18197[] = {TX(668), Value(4.0)}; invoke(t18196, NM(949), SITE(11806), t18197, uint32_t(2)); }); })});
(void)({ const Value t18198 = ({ 0.0; undefined; }); set(a2_14085, NM(57), t18198, SITE(11807)); t18198; });
(void)(co_await Each{({ const Value t18199[] = {S37_14081, a2_14085, b_14083}; call(G.takeIn_6407, undefined, t18199, uint32_t(3)); })});
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36080
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14437 = c[0]; 
Value a2_14438 = ({ const Value t20732 = S37_14437; ({ const Value t20733[] = {({ const Value t20734 = S37_14437; ({ const Value t20735[] = {TX(715), TX(762), TX(732)}; invoke(t20734, NM(946), SITE(13500), t20735, uint32_t(3)); }); }), TX(9)}; invoke(t20732, NM(947), SITE(13501), t20733, uint32_t(2)); }); });
(void)({ const Value t20736 = TX(173); set(a2_14438, NM(57), t20736, SITE(13502)); t20736; });
(void)(co_await Each{({ const Value t20737 = a2_14438; ({ const Value t20738[] = {get(S37_14437, NM(7), SITE(13503)), get(S37_14437, NM(133), SITE(13504))}; invoke(t20737, NM(945), SITE(13505), t20738, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20739 = a2_14438; ({ const Value t20740[] = {TX(202), Value(2.0)}; invoke(t20739, NM(949), SITE(13506), t20740, uint32_t(2)); }); })});
(void)({ const Value t20741 = ({ 0.0; undefined; }); set(a2_14438, NM(57), t20741, SITE(13507)); t20741; });
Value c2_14439 = ({ const Value t20742 = S37_14437; ({ const Value t20743[] = {TX(1062), get(S37_14437, NM(7), SITE(13508)), add(get(S37_14437, NM(133), SITE(13509)), Value(0.04))}; invoke(t20742, NM(954), SITE(13510), t20743, uint32_t(3)); }); }); Value g_14440 = ({ const Value t20744 = S37_14437; ({ const Value t20745[] = {TX(1280), add(get(S37_14437, NM(7), SITE(13511)), Value(1.0)), get(S37_14437, NM(133), SITE(13512))}; invoke(t20744, NM(954), SITE(13513), t20745, uint32_t(3)); }); }); Value k_14441 = ({ const Value t20746 = S37_14437; ({ const Value t20747[] = {TX(808), add(get(S37_14437, NM(7), SITE(13514)), Value(1.0)), Value((num(get(S37_14437, NM(133), SITE(13515))) - 0.04)), made(SHAPE(256), {Value(0.8), Value(0.16)})}; invoke(t20746, NM(954), SITE(13516), t20747, uint32_t(4)); }); });
(void)({ const double t20748 = 1.0; set(a2_14438, NM(139), Value(t20748), SITE(13517)); t20748; });
(void)({ const Value t20749 = TX(921); set(a2_14438, NM(476), t20749, SITE(13518)); t20749; });
{ double i_14442 = 0.0;
for (; ({ double t20753 = i_14442; less(Value(t20753), ({ const Value t20751 = S37_14437; ({ const Value t20752[] = {Value(5.0), Value(7.0)}; invoke(t20751, NM(946), SITE(13519), t20752, uint32_t(2)); }); }), 0); }); (i_14442 = (i_14442 + 1.0))) {
(void)(co_await Each{({ const Value t20754 = a2_14438; ({ const Value t20755[] = {({ const Value t20756 = S37_14437; ({ const Value t20757[] = {TX(921), TX(1221), TX(1065), TX(921)}; invoke(t20756, NM(946), SITE(13520), t20757, uint32_t(4)); }); }), ({ const Value t20758 = S37_14437; ({ const Value t20759[] = {Value(5.0), Value(10.0)}; invoke(t20758, NM(140), SITE(13521), t20759, uint32_t(2)); }); }), made(SHAPE(121), {({ const Value t20760 = S37_14437; ({ const Value t20761[] = {TX(664), ({ 0.0; undefined; }), TX(719)}; invoke(t20760, NM(946), SITE(13522), t20761, uint32_t(3)); }); }), TX(1222)})}; invoke(t20754, NM(949), SITE(13523), t20755, uint32_t(3)); }); })});
} }
(void)({ const double t20762 = 0.0; set(a2_14438, NM(476), Value(t20762), SITE(13524)); t20762; });
(void)({ const bool t20763 = true; set(k_14441, NM(955), Value(t20763), SITE(13525)); t20763; });
(void)(co_await Each{({ const Value t20764 = a2_14438; ({ const Value t20765[] = {TX(202), Value(3.0)}; invoke(t20764, NM(949), SITE(13526), t20765, uint32_t(2)); }); })});
(void)({ const bool t20767 = ({ const bool t20766 = true; set(g_14440, NM(955), Value(t20766), SITE(13527)); t20766; }); set(c2_14439, NM(955), Value(t20767), SITE(13528)); t20767; });
(void)(co_await Each{({ const Value t20768 = a2_14438; ({ const Value t20769[] = {Value(1.0)}; invoke(t20768, NM(951), SITE(13529), t20769, uint32_t(1)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36589
Value w1388(const Call& c) { (void)c;     Value a2_14606 = c[0]; Value i_14607 = c[1]; 
return Value(({ const double t21824 = (truthy(i_14607) ? (-1.0) : 1.0); set(a2_14606, NM(139), Value(t21824), SITE(14211)); t21824; }));
}
// function 38181
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14797 = c[0]; 
const Value t22941 = listOf(({ const Value t22940[] = {S37_14797, TX(715), Value(2.0)}; call(G.group4_1318, undefined, t22940, uint32_t(3)); })); Value a2_14798 = element(t22941, 0.0); Value b_14799 = element(t22941, 1.0);
(void)(co_await Each{({ const Value t22942 = S37_14797; ({ const Value t22943[] = {({ const Value t22944 = a2_14798; ({ const Value t22945[] = {add(get(S37_14797, NM(7), SITE(14932)), Value(0.5)), get(S37_14797, NM(133), SITE(14933)), G.slow3_1317}; invoke(t22944, NM(945), SITE(14934), t22945, uint32_t(3)); }); }), ({ const Value t22946 = b_14799; ({ const Value t22947[] = {Value((num(get(S37_14797, NM(7), SITE(14935))) - 0.5)), get(S37_14797, NM(133), SITE(14936)), G.slow3_1317}; invoke(t22946, NM(945), SITE(14937), t22947, uint32_t(3)); }); })}; invoke(t22942, NM(285), SITE(14938), t22943, uint32_t(2)); }); })});
(void)({ const double t22948 = 1.0; set(a2_14798, NM(139), Value(t22948), SITE(14939)); t22948; });
(void)({ const double t22949 = 1.0; set(b_14799, NM(139), Value(t22949), SITE(14940)); t22949; });
(void)(co_await Each{({ const Value t22950 = S37_14797; ({ const Value t22951[] = {({ const Value t22952 = b_14799; ({ const Value t22953[] = {TX(668), ({ const Value t22954 = S37_14797; ({ const Value t22955[] = {Value(6.0), Value(9.0)}; invoke(t22954, NM(140), SITE(14941), t22955, uint32_t(2)); }); }), made(SHAPE(118), {TX(667)})}; invoke(t22952, NM(949), SITE(14942), t22953, uint32_t(3)); }); }), ({ const Value t22956 = a2_14798; ({ const Value t22957[] = {TX(64), Value(6.0)}; invoke(t22956, NM(949), SITE(14943), t22957, uint32_t(2)); }); })}; invoke(t22950, NM(285), SITE(14944), t22951, uint32_t(2)); }); })});
(void)({ const double t22958 = (-1.0); set(a2_14798, NM(139), Value(t22958), SITE(14945)); t22958; });
(void)({ const double t22959 = (-1.0); set(b_14799, NM(139), Value(t22959), SITE(14946)); t22959; });
(void)(co_await Each{({ const Value t22960 = S37_14797; ({ const Value t22961[] = {({ const Value t22962 = a2_14798; ({ const Value t22963[] = {TX(735), ({ const Value t22964 = S37_14797; ({ const Value t22965[] = {Value(5.0), Value(8.0)}; invoke(t22964, NM(140), SITE(14947), t22965, uint32_t(2)); }); }), made(SHAPE(118), {TX(826)})}; invoke(t22962, NM(949), SITE(14948), t22963, uint32_t(3)); }); }), ({ const Value t22966 = b_14799; ({ const Value t22967[] = {TX(835), Value(5.0)}; invoke(t22966, NM(949), SITE(14949), t22967, uint32_t(2)); }); })}; invoke(t22960, NM(285), SITE(14950), t22961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22968 = S37_14797; ({ const Value t22969[] = {({ const Value t22970 = a2_14798; ({ const Value t22971[] = {TX(861), Value(1.6)}; invoke(t22970, NM(949), SITE(14951), t22971, uint32_t(2)); }); }), ({ const Value t22972 = b_14799; ({ const Value t22973[] = {TX(861), Value(1.6)}; invoke(t22972, NM(949), SITE(14952), t22973, uint32_t(2)); }); })}; invoke(t22968, NM(285), SITE(14953), t22969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22974 = S37_14797; ({ const Value t22975[] = {({ const Value t22976 = a2_14798; ({ const Value t22977[] = {G.slow3_1317}; invoke(t22976, NM(465), SITE(14954), t22977, uint32_t(1)); }); }), ({ const Value t22978 = b_14799; ({ const Value t22979[] = {G.slow3_1317}; invoke(t22978, NM(465), SITE(14955), t22979, uint32_t(1)); }); })}; invoke(t22974, NM(285), SITE(14956), t22975, uint32_t(2)); }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38783
Value w1526(const Call& c) { (void)c;   const Value last4_15071 = c.fn->held_()[0];  Value q2_15098 = c[0]; 
return Value(((num(q2_15098) * num(last4_15071)) < 0.0));
}
// function 41288
Value w1553(const Call& c) { (void)c;   const double W9_15277 = num(c.fn->held_()[0]); const Value c2_15191 = c.fn->held_()[1]; const Value q2_15197 = c.fn->held_()[2]; const Value o_15196 = c.fn->held_()[3]; const Value wag_15203 = c.fn->held_()[4]; const bool moving_15204 = truthy(c.fn->held_()[5]); const double ph_15208 = num(c.fn->held_()[6]);   
(void)({ const double t24639 = W9_15277; set(c2_15191, NM(177), Value(t24639), SITE(16223)); t24639; });
(void)({ const Value t24640 = c2_15191; ({ const Value t24641[] = {get(q2_15197, NM(197), SITE(16224))}; invoke(t24640, NM(178), SITE(16225), t24641, uint32_t(1)); }); });
if (truthy(get(q2_15197, NM(224), SITE(16226)))) {
{
(void)f1548(0.0, q2_15197, o_15196, wag_15203, moving_15204, ph_15208, c2_15191);
(void)({ const double t24642 = W9_15277; set(c2_15191, NM(177), Value(t24642), SITE(16227)); t24642; });
(void)({ const Value t24643 = c2_15191; invoke(t24643, NM(178), SITE(16228), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15197, NM(1033), SITE(16229)))) {
(void)({ const Value t24644 = c2_15191; ({ const Value t24645[] = {get(q2_15197, NM(1033), SITE(16230))}; invoke(t24644, NM(178), SITE(16231), t24645, uint32_t(1)); }); });
}
if (truthy(({ const Value t24646 = get(q2_15197, NM(1034), SITE(16232)); !truthy(t24646) ? t24646 : get(o_15196, NM(1035), SITE(16233)); }))) {
(void)({ const Value t24647 = c2_15191; ({ const Value t24648[] = {get(q2_15197, NM(1034), SITE(16234))}; invoke(t24647, NM(178), SITE(16235), t24648, uint32_t(1)); }); });
}
return undefined;
}
// function 46254
Value w1635(const Call& c) { Globals& G = *now_; (void)c;     Value t_16061 = c[0]; 
const Value t26288 = listOf(({ const Value t26287[] = {t_16061}; call(G.num3_1477, undefined, t26287, uint32_t(1)); })); Value at15_16062 = element(t26288, 0.0); Value wi_16063 = element(t26288, 1.0); Value wo2_16064 = element(t26288, 2.0); Value t26289 = element(t26288, 3.0); if (t26289.undef()) t26289 = Value(0.0); Value lean5_16065 = t26289; Value t26290 = element(t26288, 4.0); if (t26290.undef()) t26290 = Value(0.0); Value lin2_16066 = t26290; Value t26291 = element(t26288, 5.0); if (t26291.undef()) t26291 = Value(0.0); Value rk_16067 = t26291; Value t26292 = element(t26288, 6.0); if (t26292.undef()) t26292 = Value(0.0); Value mid5_16068 = t26292; Value t26293 = element(t26288, 7.0); if (t26293.undef()) t26293 = Value(0.0); Value wk_16069 = t26293;
return made(SHAPE(326), {at15_16062, wi_16063, wo2_16064, lean5_16065, lin2_16066, rk_16067, mid5_16068, wk_16069});
}
// pen7 46768
Value f1687(Value w_16410, Value al_16411, double u_16366, Value ctx_16340, Value base10_16368) { if (missing(al_16411)) al_16411 = Value(1.0); 
(void)({ const double t27061 = (num(w_16410) / u_16366); set(ctx_16340, NM(177), Value(t27061), SITE(17958)); t27061; });
(void)({ const double t27062 = (num(base10_16368) * num(al_16411)); set(ctx_16340, NM(45), Value(t27062), SITE(17959)); t27062; });
return undefined;
}
// list5 54460
Value f1862(double gap3_18051, double k_18052, double share8_18053, Value fn_18054, Value a2_17932, Value b_17933, Value sd_17941, Value top3_17934, Value q2_17918) { Globals& G = *now_; 
{ double i_18055 = std::floor((num(a2_17932) / gap3_18051));
for (; ({ double t30877 = i_18055; (t30877 < (num(b_17933) / gap3_18051)); }); (i_18055 = (i_18055 + 1.0))) {
if (less(({ const Value t30878[] = {sd_17941, Value(k_18052), Value(i_18055)}; call(G.hash_228, undefined, t30878, uint32_t(3)); }), Value(share8_18053), 0)) {
{
double X_18056 = (num(({ double t30880 = i_18055; add(Value(t30880), ({ const Value t30879[] = {sd_17941, Value((k_18052 + 1.0)), Value(i_18055)}; call(G.hash_228, undefined, t30879, uint32_t(3)); })); })) * gap3_18051); Value t_18057 = ({ const Value t30881[] = {Value(X_18056)}; call(top3_17934, undefined, t30881, uint32_t(1)); });
if (((less(Value(X_18056), add(get(q2_17918, NM(120), SITE(20162)), Value(1.0)), 1) && (X_18056 < (num(get(q2_17918, NM(121), SITE(20163))) - 1.0))) && less(t_18057, Value(1.0), 1))) {
(void)({ const Value t30882[] = {Value(X_18056), t_18057, Value(i_18055)}; call(fn_18054, undefined, t30882, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 55247
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   Box* l_18625 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t31716 = G.OURS_233; (t31716 + ({ double t31715 = G.LANE_232; (t31715 * (num(l_18625->v) - 0.5)); })); }));
}
// strip5 58589
Value f2118(double k2_20303, double rough_20304, Value l_20260, Value T6_20259, bool tip2_20249, double hide_20258, Box* from__20257, Value b_20239, Value n3_20234, Box* c2_19382) { Globals& G = *now_; 
Value R4_20305 = Value(array()); Value S37_20306 = Value(array());
{ double q2_20307 = 1.0;
for (; ({ double t35762 = q2_20307; (t35762 < (num(lengthOf(l_20260, SITE(23036))) - 1.0)); }); (q2_20307 = (q2_20307 + 1.0))) {
{
double w__20308 = (num(element(T6_20259, (q2_20307 - 1.0))) * 8.0); Value p_20309 = element(l_20260, q2_20307); double tx_20310 = ({ Value t35763 = element(element(l_20260, (q2_20307 + 1.0)), 0.0); (num(t35763) - num(element(element(l_20260, (q2_20307 - 1.0)), 0.0))); }); double ty_20311 = ({ Value t35764 = element(element(l_20260, (q2_20307 + 1.0)), 1.0); (num(t35764) - num(element(element(l_20260, (q2_20307 - 1.0)), 1.0))); }); double w2_20312 = ({ double t35767 = (num(element(p_20309, 2.0)) * k2_20303); (t35767 * num((tip2_20249 ? ({ const Value t35765[] = {Value((w__20308 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_227, undefined, t35765, uint32_t(3)); }) : Value((1.0 - (hide_20258 * (1.0 - num(({ const Value t35766[] = {Value(((w__20308 / 8.0) - num(from__20257->v))), Value((-0.12)), Value(0.22)}; call(G.ease_227, undefined, t35766, uint32_t(3)); }))))))))); }); double h5_20313 = (w2_20312 * 0.38); double u_20314 = ({ const double t35768 = Jhypot((w2_20312 * ty_20311), (h5_20313 * tx_20310)); truthy(t35768) ? t35768 : 1.0; }); double nx2_20315 = (((w2_20312 * w2_20312) * ty_20311) / u_20314); double ny_20316 = ((((-h5_20313) * h5_20313) * tx_20310) / u_20314); double r12_20317 = (1.0 + (rough_20304 * num(({ const Value t35769[] = {Value(double(i32(num(get(b_20239, NM(77), SITE(23037)))) | i32(0.0))), Value(1748.0), Value(((num(n3_20234) * 8.0) + w__20308))}; call(G.noise_229, undefined, t35769, uint32_t(3)); })))); double r22_20318 = (1.0 + (rough_20304 * num(({ const Value t35770[] = {Value(double(i32(num(get(b_20239, NM(77), SITE(23038)))) | i32(0.0))), Value(1749.0), Value(((num(n3_20234) * 8.0) + w__20308))}; call(G.noise_229, undefined, t35770, uint32_t(3)); }))));
(void)({ const Value t35771 = R4_20305; ({ const Value t35772[] = {listed({Value((num(element(p_20309, 0.0)) - (nx2_20315 * r12_20317))), Value((num(element(p_20309, 1.0)) - (ny_20316 * r12_20317)))})}; invoke(t35771, NM(2), SITE(23039), t35772, uint32_t(1)); }); });
(void)({ const Value t35773 = S37_20306; ({ const Value t35774[] = {listed({add(element(p_20309, 0.0), Value((nx2_20315 * r22_20318))), add(element(p_20309, 1.0), Value((ny_20316 * r22_20318)))})}; invoke(t35773, NM(2), SITE(23040), t35774, uint32_t(1)); }); });
}
} }
(void)({ const Value t35775 = c2_19382->v; invoke(t35775, NM(174), SITE(23041), nullptr, uint32_t(0)); });
(void)({ const Value t35776 = R4_20305; ({ const Value t35777[] = {Value(function(w2119, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; invoke(t35776, NM(21), SITE(23042), t35777, uint32_t(1)); }); });
for (Walk t35778(({ const Value t35779 = S37_20306; invoke(t35779, NM(216), SITE(23043), nullptr, uint32_t(0)); })); t35778.next();) { Value p_20321 = t35778.now();
(void)({ const Value t35780 = c2_19382->v; ({ const Value t35781[] = {element(p_20321, 0.0), element(p_20321, 1.0)}; invoke(t35780, NM(180), SITE(23044), t35781, uint32_t(2)); }); });
}
(void)({ const Value t35782 = c2_19382->v; invoke(t35782, NM(179), SITE(23045), nullptr, uint32_t(0)); });
return undefined;
}
// function 58610
Value w2121(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35787 = c2_19382->v; invoke(t35787, NM(176), SITE(23047), nullptr, uint32_t(0)); });
}
// fits3 59635
bool f2182(double X_20832, Value z_20833, Value what_20834, bool far7_20835, Value RR_20836, Value world_19384, Box* land2_19400, Value rill_19463, Box* seaNow_19507) { 
return (!truthy(({ const Value t37354 = ({ const bool t37346 = less(z_20833, Value(45.0), 1); !t37346 ? Value(t37346) : (truthy(({ Value t37343; t37343 = ({ const Value t37344 = get(get(world_19384, NM(78), SITE(23960)), NM(1455), SITE(23961)); if (t37344.none()) goto L37342; ({ const Value t37345[] = {what_20834}; invoke(t37344, NM(57), SITE(23962), t37345, uint32_t(1)); }); }); L37342: t37343; })) ? Value(({ Value t37319 = ({ const Value t37316 = land2_19400->v; ({ const Value t37317[] = {Value(X_20832), z_20833}; invoke(t37316, NM(53), SITE(23950), t37317, uint32_t(2)); }); }); less(t37319, Value((num(({ const Value t37318 = rill_19463; truthy(t37318) ? t37318 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t37339; t37339 = ({ const Value t37340 = get(get(world_19384, NM(78), SITE(23957)), NM(1454), SITE(23958)); if (t37340.none()) goto L37338; ({ const Value t37341[] = {what_20834}; invoke(t37340, NM(57), SITE(23959), t37341, uint32_t(1)); }); }); L37338: t37339; })) ? Value(({ Value t37323 = ({ const Value t37320 = land2_19400->v; ({ const Value t37321[] = {Value(X_20832), z_20833}; invoke(t37320, NM(53), SITE(23951), t37321, uint32_t(2)); }); }); less(t37323, add(({ const Value t37322 = rill_19463; truthy(t37322) ? t37322 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t37337 = ({ const Value t37334 = ({ const Value t37331 = ({ const Value t37326 = seaNow_19507->v; !truthy(t37326) ? t37326 : Value(less(({ const Value t37324 = land2_19400->v; ({ const Value t37325[] = {Value(X_20832), z_20833}; invoke(t37324, NM(53), SITE(23952), t37325, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t37331) ? t37331 : ({ const Value t37330 = rill_19463; !truthy(t37330) ? t37330 : Value(({ Value t37329 = ({ const Value t37327 = land2_19400->v; ({ const Value t37328[] = {Value(X_20832), z_20833}; invoke(t37327, NM(53), SITE(23953), t37328, uint32_t(2)); }); }); less(t37329, add(rill_19463, Value(1.0)), 0); })); }); }); truthy(t37334) ? t37334 : Value(less(({ const Value t37332 = land2_19400->v; ({ const Value t37333[] = {Value(X_20832), z_20833}; invoke(t37332, NM(321), SITE(23954), t37333, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t37337) ? t37337 : ({ const Value t37335 = get(land2_19400->v, NM(349), SITE(23955)); ({ const Value t37336[] = {Value(X_20832), z_20833}; invoke(t37335, NM(508), SITE(23956), t37336, uint32_t(2)); }); }); }))); }); truthy(t37354) ? t37354 : ({ const Value t37353 = get(RR_20836, NM(63), SITE(23963)); !truthy(t37353) ? t37353 : Value((truthy(({ const Value t37351 = what_20834; ({ const Value t37352[] = {TX(224)}; invoke(t37351, NM(369), SITE(23966), t37352, uint32_t(1)); }); })) ? less(({ const Value t37347 = land2_19400->v; ({ const Value t37348[] = {Value(X_20832)}; invoke(t37347, NM(63), SITE(23964), t37348, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_20834, TX(1840)) && less(({ const Value t37349 = land2_19400->v; ({ const Value t37350[] = {Value(X_20832)}; invoke(t37349, NM(63), SITE(23965), t37350, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_20833, Value(52.0), 1) && far7_20835) && !truthy(({ Value t37356; t37356 = ({ const Value t37357 = get(get(world_19384, NM(78), SITE(23967)), NM(1455), SITE(23968)); if (t37357.none()) goto L37355; ({ const Value t37358[] = {what_20834}; invoke(t37357, NM(57), SITE(23969), t37358, uint32_t(1)); }); }); L37355: t37356; }))) && f2181(X_20832, z_20833, world_19384, land2_19400)));
}
// h5 59852
Value f2198(Value n3_20960, Value world_19384, Value i_20951) { Globals& G = *now_; 
return ({ const Value t37708[] = {get(world_19384, NM(131), SITE(24183)), add(Value(975.0), n3_20960), i_20951}; call(G.hash_228, undefined, t37708, uint32_t(3)); });
}
Value w2198(const Call& c) { (void)c; const Value world_19384 = c.fn->held_()[0]; const Value i_20951 = c.fn->held_()[1]; return Value(f2198(c[0], world_19384, i_20951)); }
// puff3 61033
Value f2297(Value x_21579, Value y_21580, Value r_21581, Value col_21582, Value a2_21583, Box* c2_19382) { Globals& G = *now_; 
Value g_21584 = ({ const Value t39403 = c2_19382->v; ({ const Value t39404[] = {x_21579, y_21580, Value(0.0), x_21579, y_21580, r_21581}; invoke(t39403, NM(42), SITE(25220), t39404, uint32_t(6)); }); });
(void)({ const Value t39405 = g_21584; ({ const Value t39406[] = {Value(0.0), ({ const Value t39407[] = {col_21582, a2_21583}; call(G.css2_1813, undefined, t39407, uint32_t(2)); })}; invoke(t39405, NM(43), SITE(25221), t39406, uint32_t(2)); }); });
(void)({ const Value t39408 = g_21584; ({ const Value t39409[] = {Value(0.5), ({ const Value t39410[] = {col_21582, Value((num(a2_21583) * 0.55))}; call(G.css2_1813, undefined, t39410, uint32_t(2)); })}; invoke(t39408, NM(43), SITE(25222), t39409, uint32_t(2)); }); });
(void)({ const Value t39411 = g_21584; ({ const Value t39412[] = {Value(1.0), ({ const Value t39413[] = {col_21582, Value(0.0)}; call(G.css2_1813, undefined, t39413, uint32_t(2)); })}; invoke(t39411, NM(43), SITE(25223), t39412, uint32_t(2)); }); });
(void)({ const Value t39414 = g_21584; set(c2_19382->v, NM(25), t39414, SITE(25224)); t39414; });
(void)({ const Value t39415 = c2_19382->v; ({ const Value t39416[] = {Value((num(x_21579) - num(r_21581))), Value((num(y_21580) - num(r_21581))), Value((num(r_21581) * 2.0)), Value((num(r_21581) * 2.0))}; invoke(t39415, NM(44), SITE(25225), t39416, uint32_t(4)); }); });
return undefined;
}
// unlit2 57163
bool f2328(Value o_21829) { 
return (equal(get(o_21829, NM(879), SITE(25512)), Value(1.0)) || equal(get(o_21829, NM(879), SITE(25513)), Value(true)));
}
// big3 57179
Value f2340(Value v2_21844, Value m3_21845, Value real3_21846, Value st4_19385, Box* f3_19403) { 
return ({ const Value t39976 = ({ const Value t39975 = get(st4_19385, NM(1365), SITE(25528)); !truthy(t39975) ? t39975 : real3_21846; }); truthy(t39976) ? t39976 : Value(Jmax(1.0, (num(v2_21844) / num((truthy(get(st4_19385, NM(1365), SITE(25529))) ? Value(((900.0 * num(m3_21845)) / num(f3_19403->v))) : m3_21845))))); });
}
Value w2340(const Call& c) { (void)c; const Value st4_19385 = c.fn->held_()[0]; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2340(c[0], c[1], c[2], st4_19385, f3_19403)); }
// function 57200
Value w2348(const Call& c) { (void)c;   const Value hold4_21854 = c.fn->held_()[0]; const Value q2_21866 = c.fn->held_()[1];  Value a2_21867 = restArgs(c, 0); 
(void)({ const Value t39999 = hold4_21854; ({ const Value t40000[] = {Value(function(w2349, "", 1, {q2_21866, a2_21867}, 2))}; invoke(t39999, NM(2), SITE(25539), t40000, uint32_t(1)); }); });
return undefined;
}
// function 57858
Value w2397(const Call& c) { (void)c;   const Value R22_22073 = c.fn->held_()[0]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_22077 = num(c.fn->held_()[4]); const double q2_22078 = num(c.fn->held_()[5]);  Value k2_22090 = c[0]; Value way3_22091 = c[1]; 
return (truthy(f2394(Value((num(k2_22090) - num(way3_22091))), R22_22073, land2_19400, n3_22037, f3_19403, u2_22077, q2_22078)) ? f2396(k2_22090, way3_22091, u2_22077, q2_22078) : Value(1.0));
}
// function 61551
Value w2445(const Call& c) { (void)c;   const Value c2_22329 = c.fn->held_()[0]; const Value x_22333 = c.fn->held_()[1]; const double a2_22338 = num(c.fn->held_()[2]); const Value b_22339 = c.fn->held_()[3]; const Value w_22335 = c.fn->held_()[4]; const double base10_22354 = num(c.fn->held_()[5]); Box* lo_22349 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_22353 = num(c.fn->held_()[7]); const Value h4_22336 = c.fn->held_()[8]; const Value air_22351 = c.fn->held_()[9];  Value q2_22390 = c[0]; Value i_22391 = c[1]; 
return ({ const Value t40755 = c2_22329; const Value t40756 = element(t40755, (truthy(i_22391) ? TX(106) : TX(107))); ({ const Value t40757[] = {f2441(element(q2_22390, 0.0), x_22333, a2_22338, b_22339, w_22335), Value(f2442(element(q2_22390, 1.0), base10_22354, lo_22349, span7_22353, h4_22336, air_22351))}; call(t40756, t40755, t40757, uint32_t(2)); }); });
}
// wash2 65055
Value f2531(Value K_22894, Value Y_22895, Value i0_22896, Value N8_22897, Value x02_22898, Value dx_22899, Value SP_22900) { Globals& G = *now_; 
const Value t41721 = K_22894; needObject(t41721); Value c2_22901 = get(t41721, NM(154), SITE(26759)); Value css12_22902 = get(t41721, NM(248), SITE(26760)); Value mixc17_22903 = get(t41721, NM(249), SITE(26761)); Value L3_22904 = get(t41721, NM(186), SITE(26762)); Value busy3_22905 = ({ const Value t41722 = get(K_22894, NM(212), SITE(26763)); ({ const Value t41723[] = {Value(function(w2532, "", 1, {}, 2))}; invoke(t41722, NM(52), SITE(26764), t41723, uint32_t(1)); }); }); Value sd_22907 = get(get(K_22894, NM(144), SITE(26765)), NM(131), SITE(26766)); double z_22908 = 62.0; double m3_22909 = ({ Value t41724 = get(K_22894, NM(196), SITE(26767)); (num(t41724) / num(add(Value(z_22908), get(K_22894, NM(300), SITE(26768))))); }); Value wet7_22910 = ({ const Value t41725[] = {get(get(K_22894, NM(145), SITE(26769)), NM(508), SITE(26770)), Value(0.45), Value(0.9)}; call(G.ease_227, undefined, t41725, uint32_t(3)); }); Value top3_22911 = Value(array()); Value low9_22912 = Value(array());
{ double i_22929 = 0.0;
for (; less(Value(i_22929), N8_22897, 0); (i_22929 = (i_22929 + 1.0))) {
{
double X_22930 = (num(add(i0_22896, Value(i_22929))) * num(dx_22899)); double on13_22931 = ({ Value t41729 = ({ const Value t41727[] = {({ const Value t41728[] = {sd_22907, Value(1810.0), Value((X_22930 / 900.0))}; call(G.noise_229, undefined, t41728, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_227, undefined, t41727, uint32_t(3)); }); (num(t41729) * num(f2533(X_22930, busy3_22905))); });
if ((on13_22931 < 0.05)) {
{
(void)f2535(top3_22911, c2_22901, low9_22912, css12_22902, K_22894, z_22908, L3_22904, mixc17_22903, wet7_22910, sd_22907, m3_22909);
continue;
}
}
Value x_22932 = add(x02_22898, Value((i_22929 * num(SP_22900)))); Value y_22933 = ({ Value t41731 = element(Y_22895, i_22929); add(t41731, Value(((1.4 + (1.3 * num(({ const Value t41730[] = {sd_22907, Value(1811.0), Value((X_22930 / 46.0))}; call(G.noise_229, undefined, t41730, uint32_t(3)); })))) * m3_22909))); }); double w_22934 = ((((2.2 + (1.2 * num(({ const Value t41732[] = {sd_22907, Value(1813.0), Value((X_22930 / 31.0))}; call(G.noise_229, undefined, t41732, uint32_t(3)); })))) * m3_22909) * 0.62) * on13_22931);
(void)({ const Value t41733 = top3_22911; ({ const Value t41734[] = {listed({x_22932, y_22933, Value(X_22930), Value(on13_22931)})}; invoke(t41733, NM(2), SITE(26771), t41734, uint32_t(1)); }); });
(void)({ const Value t41735 = low9_22912; ({ const Value t41736[] = {listed({x_22932, add(add(y_22933, Value(w_22934)), Value(((0.5 * m3_22909) * on13_22931)))})}; invoke(t41735, NM(2), SITE(26772), t41736, uint32_t(1)); }); });
}
} }
(void)f2535(top3_22911, c2_22901, low9_22912, css12_22902, K_22894, z_22908, L3_22904, mixc17_22903, wet7_22910, sd_22907, m3_22909);
return undefined;
}
// function 66083
Value w2543(const Call& c) { (void)c;   const Value l_22963 = c.fn->held_()[0]; Box* i_22966 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_22969 = c[0]; 
return Value((((!equal(q2_22969, element(l_22963, (num(i_22966->v) - 1.0))) && !equal(q2_22969, element(l_22963, (num(i_22966->v) - 2.0)))) && !equal(q2_22969, element(l_22963, add(i_22966->v, Value(1.0))))) && !equal(q2_22969, element(l_22963, add(i_22966->v, Value(2.0))))));
}
// function 66929
Value w2610(const Call& c) { Globals& G = *now_; (void)c;   const Value z_23461 = c.fn->held_()[0]; const double X_23459 = num(c.fn->held_()[1]); const Value w_23460 = c.fn->held_()[2];  Value q2_23463 = c[0]; 
return Value((((equal(get(q2_23463, NM(56), SITE(27440)), TX(194)) && ({ Value t42868 = get(q2_23463, NM(133), SITE(27441)); less(t42868, Value((num(z_23461) - 25.0)), 1); })) && ({ Value t42872 = add(Value(X_23459), w_23460); less(t42872, Value(({ Value t42871 = get(q2_23463, NM(77), SITE(27442)); (num(t42871) - num(({ const Value t42870 = ({ Value t42869 = G.HALF2_2170; element(t42869, get(q2_23463, NM(110), SITE(27443))); }); truthy(t42870) ? t42870 : Value(50.0); }))); })), 1); })) && less(Value(X_23459), ({ Value t42875 = get(q2_23463, NM(77), SITE(27444)); add(t42875, ({ const Value t42874 = ({ Value t42873 = G.HALF2_2170; element(t42873, get(q2_23463, NM(110), SITE(27445))); }); truthy(t42874) ? t42874 : Value(50.0); })); }), 0)));
}
// function 67003
Value w2620(const Call& c) { (void)c;     Value q2_23522 = c[0]; 
return Value(equal(get(q2_23522, NM(56), SITE(27514)), TX(56)));
}
// function 71763
Value w2681(const Call& c) { Globals& G = *now_; (void)c;   const Value r_23931 = c.fn->held_()[0]; const double H6_23935 = num(c.fn->held_()[1]); const double W9_23933 = num(c.fn->held_()[2]); const Value L3_23912 = c.fn->held_()[3]; Box* g_23930 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_23919 = num(c.fn->held_()[5]); const Value sd_23911 = c.fn->held_()[6]; const Value zr_23908 = c.fn->held_()[7];  Value K2_23943 = c[0]; Value P15_23944 = c[1]; 
Value q2_23945 = ({ Value t44029 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t44029, double(i32((num(f2678(Value(5.0), sd_23911, zr_23908, g_23930)) * 5.0)) | i32(0.0))); }); double k_23946 = double(i32((num(f2678(Value(4.0), sd_23911, zr_23908, g_23930)) * 5.0)) | i32(0.0));
(void)({ const Value t44030 = P15_23944; ({ const Value t44031[] = {((k_23946 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_23935 * 0.9))}), listed({Value((W9_23933 * 0.3)), Value(H6_23935)}), listed({Value((W9_23933 * 0.7)), Value(H6_23935)}), listed({Value(W9_23933), Value((H6_23935 * 0.9))}), listed({Value(W9_23933), Value((-9.0))})}) : ((k_23946 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_23935 * 0.7))}), listed({Value((W9_23933 * 0.4)), Value((H6_23935 * 0.7))}), listed({Value((W9_23933 * 0.4)), Value(H6_23935)}), listed({Value((W9_23933 * 0.8)), Value(H6_23935)}), listed({Value((W9_23933 * 0.8)), Value((H6_23935 * 0.82))}), listed({Value(W9_23933), Value((H6_23935 * 0.82))}), listed({Value(W9_23933), Value((-9.0))})}) : ((k_23946 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_23935 * 0.8))}), listed({Value((W9_23933 * 0.5)), Value(H6_23935)}), listed({Value(W9_23933), Value((H6_23935 * 0.86))}), listed({Value(W9_23933), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_23935)}), listed({Value(W9_23933), Value(H6_23935)}), listed({Value(W9_23933), Value((-9.0))})})))), q2_23945}; invoke(t44030, NM(260), SITE(28136), t44031, uint32_t(2)); }); });
if (less(get(L3_23912, NM(218), SITE(28137)), Value(0.02), 0)) {
return undefined;
}
Value l_23947 = get(get(K2_23943, NM(186), SITE(28138)), NM(218), SITE(28139));
if (less(f2678(Value(6.0), sd_23911, zr_23908, g_23930), Value(0.5), 0)) {
(void)f2682(K2_23943, P15_23944, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_23935, W9_23933);
} else {
(void)({ const Value t44032[] = {K2_23943, P15_23944, Value(function(w2683, "", 2, {Value(reinterpret_cast<uint64_t>(g_23930), 0), Value(H6_23935), Value(W9_23933)}, 2))}; call(G.alive_1867, undefined, t44032, uint32_t(3)); });
}
{ double e_23954 = 0.0;
for (; (e_23954 < 7.0); (e_23954 = (e_23954 + 1.0))) {
(void)({ const Value t44034 = P15_23944; ({ const Value t44035[] = {Value((W9_23933 * (0.1 + (0.8 * num(({ const Value t44036[] = {g_23930->v, Value(e_23954), Value(1.0)}; call(G.hash_228, undefined, t44036, uint32_t(3)); })))))), Value(((H6_23935 * 0.72) * num(({ const Value t44037[] = {g_23930->v, Value(e_23954), Value(2.0)}; call(G.hash_228, undefined, t44037, uint32_t(3)); })))), ({ const Value t44038[] = {Value(((2.4 * m3_23919) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_224, undefined, t44038, uint32_t(3)); }), G.WARM4_422, Value(0.75), ({ const Value t44039[] = {g_23930->v, Value(e_23954), Value(3.0)}; call(G.hash_228, undefined, t44039, uint32_t(3)); })}; invoke(t44034, NM(272), SITE(28140), t44035, uint32_t(6)); }); });
} }
(void)({ const Value t44040[] = {K2_23943, P15_23944, Value(function(w2684, "", 2, {Value(H6_23935), Value(W9_23933), Value(reinterpret_cast<uint64_t>(g_23930), 0), l_23947}, 2))}; call(G.alive_1867, undefined, t44040, uint32_t(3)); });
(void)({ const Value t44041 = P15_23944; ({ const Value t44042[] = {Value((W9_23933 / 2.0)), Value(H6_23935), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t44041, NM(272), SITE(28141), t44042, uint32_t(5)); }); });
return undefined;
}
// bank7 74194
Value f2745(Value X_24335, Value sd_24323, Value world_24321) { Globals& G = *now_; 
double bend3_24336 = (34.0 * num(({ const Value t44933[] = {sd_24323, Value(615.0), Value((num(X_24335) / 1500.0))}; call(G.noise_229, undefined, t44933, uint32_t(3)); }))); Value on13_24337 = ({ const Value t44934[] = {({ const Value t44935 = world_24321; ({ const Value t44936[] = {X_24335, Value(function(w2746, "", 1, {}, 2))}; invoke(t44935, NM(317), SITE(28675), t44936, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_227, undefined, t44934, uint32_t(3)); }); double a2_24338 = (84.0 + (bend3_24336 * 0.4));
return listed({Value(a2_24338), ({ const Value t44937[] = {Value(a2_24338), Value((330.0 + (bend3_24336 * 2.4))), on13_24337}; call(G.mix3_225, undefined, t44937, uint32_t(3)); })});
}
// stallRow 74772
Value f2783(Value K_24703, Value o_24704) { Globals& G = *now_; 
const Value t45548 = K_24703; needObject(t45548); Value world_24705 = get(t45548, NM(144), SITE(29085)); Value box10_24706 = get(t45548, NM(107), SITE(29086)); Value right_24707 = get(t45548, NM(315), SITE(29087)); Value PX_24708 = get(t45548, NM(311), SITE(29088)); Value around_24709 = get(t45548, NM(212), SITE(29089)); Value z_24710 = ({ const Value t45549 = get(o_24704, NM(133), SITE(29090)); truthy(t45549) ? t45549 : Value(47.0); }); double m3_24711 = ({ Value t45550 = get(K_24703, NM(196), SITE(29091)); (num(t45550) / num(add(z_24710, get(K_24703, NM(300), SITE(29092))))); }); Value G17_24712 = ({ const Value t45551 = get(o_24704, NM(441), SITE(29093)); truthy(t45551) ? t45551 : Value(5.4); }); Value sd_24713 = ({ const Value t45552 = get(o_24704, NM(131), SITE(29094)); truthy(t45552) ? t45552 : Value(2700.0); }); Value xl_24714 = ({ const Value t45553[] = {get(K_24703, NM(77), SITE(29095)), z_24710}; call(PX_24708, undefined, t45553, uint32_t(2)); }); double a2_24715 = (std::floor((({ Value t45554 = get(K_24703, NM(77), SITE(29096)); (num(t45554) - ((num(xl_24714) - num(get(box10_24706, NM(7), SITE(29097)))) / m3_24711)); }) / num(G17_24712))) - 1.0); double b_24716 = (std::ceil((num(({ Value t45555 = get(K_24703, NM(77), SITE(29098)); add(t45555, Value(((num(right_24707) - num(xl_24714)) / m3_24711))); })) / num(G17_24712))) + 1.0);
(void)({ const double t45556 = 0.9; set(get(K_24703, NM(154), SITE(29099)), NM(177), Value(t45556), SITE(29100)); t45556; });
(void)({ const Value t45557 = TX(86); set(get(K_24703, NM(154), SITE(29101)), NM(171), t45557, SITE(29102)); t45557; });
{ double i_24717 = a2_24715;
for (; (i_24717 <= b_24716); (i_24717 = (i_24717 + 1.0))) {
{
double X_24718 = (({ double t45561 = (i_24717 + 0.5); (t45561 + ({ double t45560 = (truthy(get(get(K_24703, NM(146), SITE(29103)), NM(1365), SITE(29104))) ? 0.0 : 0.24); (t45560 * (num(({ const Value t45559[] = {get(world_24705, NM(131), SITE(29105)), sd_24713, Value(i_24717)}; call(G.hash_228, undefined, t45559, uint32_t(3)); })) - 0.5)); })); }) * num(G17_24712)); Value t_24719 = ({ const Value t45562 = around_24709; ({ const Value t45563[] = {Value(function(w2784, "", 1, {Value(X_24718)}, 2))}; invoke(t45562, NM(370), SITE(29106), t45563, uint32_t(1)); }); });
if (!truthy(t_24719)) {
continue;
}
Value kinds4_24720 = ({ const Value t45564 = o_24704; ({ const Value t45565[] = {({ Value t45568 = get(K_24703, NM(389), SITE(29107)); element(t45568, get(({ const Value t45566 = world_24705; ({ const Value t45567[] = {Value(X_24718)}; invoke(t45566, NM(112), SITE(29108), t45567, uint32_t(1)); }); }), NM(114), SITE(29109))); })}; invoke(t45564, NM(1573), SITE(29110), t45565, uint32_t(1)); }); });
if (!truthy(kinds4_24720)) {
continue;
}
Value crowd4_24721 = ({ const Value t45569[] = {({ const Value t45570[] = {get(world_24705, NM(131), SITE(29111)), add(sd_24713, Value(1.0)), Value((X_24718 / 210.0))}; call(G.noise_229, undefined, t45570, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_227, undefined, t45569, uint32_t(3)); });
if (truthy(({ const bool t45582 = (({ Value t45577 = ({ const Value t45571[] = {get(world_24705, NM(131), SITE(29112)), add(sd_24713, Value(2.0)), Value(i_24717)}; call(G.hash_228, undefined, t45571, uint32_t(3)); }); less(t45577, Value(({ Value t45576 = ({ const Value t45572 = get(o_24704, NM(488), SITE(29113)); !t45572.none() ? t45572 : Value(0.86); }); (num(t45576) * num(({ Value t45575 = ({ const Value t45573 = get(o_24704, NM(1574), SITE(29114)); !t45573.none() ? t45573 : Value(0.22); }); add(t45575, Value(((1.0 - num(({ const Value t45574 = get(o_24704, NM(1574), SITE(29115)); !t45574.none() ? t45574 : Value(0.22); }))) * num(crowd4_24721)))); }))); })), 1); }) || !truthy(({ const Value t45578 = K_24703; ({ const Value t45579[] = {Value(X_24718), Value(((num(G17_24712) * 0.6) + 9.0))}; invoke(t45578, NM(320), SITE(29116), t45579, uint32_t(2)); }); }))); t45582 ? Value(t45582) : ({ const Value t45580 = around_24709; ({ const Value t45581[] = {Value(function(w2785, "", 1, {Value(X_24718), o_24704, G17_24712}, 2))}; invoke(t45580, NM(55), SITE(29117), t45581, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_24722 = lengthOf(kinds4_24720, SITE(29118)); double R4_24723 = std::floor((i_24717 / num(n3_24722))); double e_24724 = Jmod(num(add(Value(Jmod(i_24717, num(n3_24722))), n3_24722)), num(n3_24722)); double off3_24725 = double(i32((num(({ const Value t45583[] = {get(world_24705, NM(131), SITE(29119)), add(sd_24713, Value(3.0)), Value(R4_24723)}; call(G.hash_228, undefined, t45583, uint32_t(3)); })) * num(n3_24722))) | i32(0.0)); Value step4_24726 = ({ const Value t45584 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t45585[] = {Value(function(w2786, "", 1, {n3_24722}, 2))}; invoke(t45584, NM(370), SITE(29120), t45585, uint32_t(1)); }); }); Value name_24727 = element(kinds4_24720, Jmod(((e_24724 * num(step4_24726)) + off3_24725), num(n3_24722))); Value S37_24728 = ({ double t45586 = double(i32(num(add(Value((i_24717 * 7.0)), sd_24713))) & i32(65535.0)); f2767(K_24703, Value(X_24718), z_24710, t45586, made(SHAPE(466), {get(o_24704, NM(151), SITE(29121)), get(o_24704, NM(399), SITE(29122))})); }); Value alone_24729 = get(get(K_24703, NM(146), SITE(29123)), NM(1365), SITE(29124));
if (truthy(alone_24729)) {
{
(void)({ const Value t45587 = get(K_24703, NM(154), SITE(29125)); invoke(t45587, NM(31), SITE(29126), nullptr, uint32_t(0)); });
(void)({ const Value t45588 = get(K_24703, NM(154), SITE(29127)); invoke(t45588, NM(174), SITE(29128), nullptr, uint32_t(0)); });
(void)({ const Value t45589 = get(K_24703, NM(154), SITE(29129)); ({ const Value t45590[] = {({ const Value t45591[] = {Value((i_24717 * num(G17_24712))), z_24710}; call(PX_24708, undefined, t45591, uint32_t(2)); }), Value((num(get(box10_24706, NM(8), SITE(29130))) - 4000.0)), Value((num(G17_24712) * m3_24711)), Value(9000.0)}; invoke(t45589, NM(229), SITE(29131), t45590, uint32_t(4)); }); });
(void)({ const Value t45592 = get(K_24703, NM(154), SITE(29132)); invoke(t45592, NM(305), SITE(29133), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45593 = get(o_24704, NM(322), SITE(29134)); const Value t45594 = element(t45593, name_24727); ({ const Value t45595[] = {S37_24728}; call(t45594, t45593, t45595, uint32_t(1)); }); });
if (less(({ const Value t45596 = S37_24728; ({ const Value t45597[] = {Value(77.0)}; invoke(t45596, NM(152), SITE(29135), t45597, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t45598 = S37_24728; ({ const Value t45599[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t45598, NM(1572), SITE(29136), t45599, uint32_t(3)); }); });
}
if (truthy(alone_24729)) {
(void)({ const Value t45600 = get(K_24703, NM(154), SITE(29137)); invoke(t45600, NM(38), SITE(29138), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// r 84361
Value f3010(double e_26729, Value world_26709, Value n3_26700, Box* i_26720) { Globals& G = *now_; 
return ({ const Value t49875[] = {get(world_26709, NM(131), SITE(31543)), Value(((1730.0 + e_26729) + (num(n3_26700) * 7.0))), i_26720->v}; call(G.hash_228, undefined, t49875, uint32_t(3)); });
}
// park2 88619
Value f3093(Value K_27507, Value b_27508) { Globals& G = *now_; 
Value sd_27509 = get(get(K_27507, NM(144), SITE(32447)), NM(131), SITE(32448)); double X02_27510 = (num(b_27508) * G.BLOCK_2790); Value mat5_27512 = ({ const Value t51650[] = {K_27507}; call(G.near6_2424, undefined, t51650, uint32_t(1)); });
(void)({ const Value t51651[] = {K_27507, TX(2134), Value(((X02_27510 + 40.0) + (60.0 * num(f3094(1.0, sd_27509, b_27508))))), Value(90.0), Value(double(i32(num(add(sd_27509, b_27508))) & i32(4095.0)))}; call(G.small7_2799, undefined, t51651, uint32_t(5)); });
if (truthy(({ const Value t51653 = ({ const Value t51652[] = {K_27507}; call(G.fair2_2800, undefined, t51652, uint32_t(1)); }); !truthy(t51653) ? t51653 : Value(less(get(get(K_27507, NM(145), SITE(32449)), NM(129), SITE(32450)), Value(17.0), 1)); }))) {
{
(void)({ const Value t51654[] = {K_27507, TX(2135), Value(((X02_27510 + 24.0) + (20.0 * num(f3094(2.0, sd_27509, b_27508))))), Value(96.0), Value(double(i32(num(add(sd_27509, Value((num(b_27508) * 3.0))))) & i32(4095.0)))}; call(G.small7_2799, undefined, t51654, uint32_t(5)); });
(void)({ const Value t51655[] = {K_27507, TX(2135), Value(((X02_27510 + 104.0) + (16.0 * num(f3094(3.0, sd_27509, b_27508))))), Value(98.0), Value(double(i32(num(add(sd_27509, Value((num(b_27508) * 5.0))))) & i32(4095.0)))}; call(G.small7_2799, undefined, t51655, uint32_t(5)); });
(void)({ const Value t51656[] = {K_27507, TX(2136), Value(((X02_27510 + 72.0) + (8.0 * num(f3094(4.0, sd_27509, b_27508))))), Value(84.0), Value(double(i32(num(add(sd_27509, Value((num(b_27508) * 7.0))))) & i32(4095.0)))}; call(G.small7_2799, undefined, t51656, uint32_t(5)); });
}
}
double z_27513 = 63.0; double m3_27514 = ({ Value t51657 = get(K_27507, NM(196), SITE(32451)); (num(t51657) / num(add(Value(z_27513), get(K_27507, NM(300), SITE(32452))))); }); Value P15_27515 = ({ const Value t51658[] = {K_27507, ({ const Value t51659 = K_27507; ({ const Value t51660[] = {Value(X02_27510), Value(z_27513)}; invoke(t51659, NM(311), SITE(32453), t51660, uint32_t(2)); }); }), add(({ const Value t51661 = K_27507; ({ const Value t51662[] = {({ const Value t51663 = get(K_27507, NM(144), SITE(32454)); ({ const Value t51664[] = {Value((X02_27510 + 72.0))}; invoke(t51663, NM(40), SITE(32455), t51664, uint32_t(1)); }); }), Value(z_27513)}; invoke(t51661, NM(312), SITE(32456), t51662, uint32_t(2)); }); }), Value(1.0)), Value(m3_27514), ({ const Value t51665 = K_27507; ({ const Value t51666[] = {get(K_27507, NM(48), SITE(32457)), Value(0.6)}; invoke(t51665, NM(248), SITE(32458), t51666, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t51658, uint32_t(5)); });
(void)({ const double t51667 = 0.9; set(get(K_27507, NM(154), SITE(32459)), NM(177), Value(t51667), SITE(32460)); t51667; });
double n3_27516 = 24.0; Value l_27517 = Value(array()); Value u_27518 = Value(array());
{ double e_27520 = 0.0;
for (; (e_27520 <= n3_27516); (e_27520 = (e_27520 + 1.0))) {
{
double x_27521 = (4.0 + (({ double t51669 = (G.BLOCK_2790 - 8.0); (t51669 * e_27520); }) / n3_27516));
(void)({ const Value t51670 = l_27517; ({ const Value t51671[] = {listed({Value(x_27521), Value((0.75 + (0.12 * std::sin((e_27520 * 1.7)))))})}; invoke(t51670, NM(2), SITE(32461), t51671, uint32_t(1)); }); });
(void)({ const Value t51672 = u_27518; ({ const Value t51673[] = {listed({Value(x_27521), Value(0.0)})}; invoke(t51672, NM(2), SITE(32462), t51673, uint32_t(1)); }); });
}
} }
(void)({ const Value t51674 = P15_27515; ({ const Value t51675[] = {({ Arr* t51676 = array(2); spread(t51676, l_27517); spread(t51676, ({ const Value t51677 = u_27518; invoke(t51677, NM(216), SITE(32463), nullptr, uint32_t(0)); })); Value{t51676}; }), ({ const Value t51678[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_27512, undefined, t51678, uint32_t(1)); })}; invoke(t51674, NM(260), SITE(32464), t51675, uint32_t(2)); }); });
(void)({ const Value t51679 = P15_27515; ({ const Value t51680[] = {listed({l_27517}), ({ const Value t51681[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_27512, undefined, t51681, uint32_t(1)); }), Value(1.4)}; invoke(t51679, NM(261), SITE(32465), t51680, uint32_t(3)); }); });
{ double e_27522 = 0.0;
for (; (e_27522 < 19.0); (e_27522 = (e_27522 + 1.0))) {
{
double x_27523 = (6.0 + (134.0 * num(({ const Value t51683[] = {sd_27509, b_27508, Value((e_27522 + 9.0))}; call(G.hash_228, undefined, t51683, uint32_t(3)); })))); Value k_27524 = ({ const Value t51684[] = {sd_27509, b_27508, Value((e_27522 + 30.0))}; call(G.hash_228, undefined, t51684, uint32_t(3)); });
(void)({ double t51686 = (less(k_27524, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_27524)))); double t51687 = double(i32(num(add(Value((e_27522 * 5.0)), b_27508))) & i32(1023.0)); Value t51688 = ({ const Value t51685[] = {G.LEAF3_2787}; call(mat5_27512, undefined, t51685, uint32_t(1)); }); f3015(K_27507, P15_27515, Value(x_27523), Value(t51686), Value(t51687), t51688, (less(k_27524, Value(0.16), 0) ? TX(2137) : (less(k_27524, Value(0.7), 0) ? TX(2090) : TX(2091)))); });
}
} }
if (truthy(({ const Value t51689[] = {K_27507}; call(G.fair2_2800, undefined, t51689, uint32_t(1)); }))) {
{ double e_27525 = 0.0;
for (; (e_27525 < 14.0); (e_27525 = (e_27525 + 1.0))) {
{
double a2_27526 = ((X02_27510 + 8.0) + (128.0 * num(({ const Value t51691[] = {sd_27509, b_27508, Value((e_27525 + 50.0))}; call(G.hash_228, undefined, t51691, uint32_t(3)); })))); double v_27527 = (Jmod(({ double t51694 = ({ Value t51693 = get(K_27507, NM(148), SITE(32466)); (num(t51693) * num(add(Value(1.0), ({ const Value t51692[] = {Value(e_27525), b_27508}; call(G.hash_228, undefined, t51692, uint32_t(2)); })))); }); (t51694 + (40.0 * e_27525)); }), 60.0) - 30.0); double go4_27528 = Jmod(e_27525, 3.0);
(void)({ const Value t51695 = K_27507; ({ const Value t51696[] = {Value((a2_27526 + (truthy(go4_27528) ? (v_27527 * (truthy(double(i32(e_27525) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t51697 = object(6); copyInto(t51697, ({ const Value t51698 = K_27507; ({ const Value t51699[] = {Value(double(i32(({ double t51700 = (num(b_27508) * 9.0); (t51700 + e_27525); })) & i32(4095.0)))}; invoke(t51698, NM(368), SITE(32467), t51699, uint32_t(1)); }); })); t51697->put(NM(139), Value((truthy(double(i32(e_27525) & i32(1.0))) ? 1.0 : (-1.0)))); t51697->put(NM(136), (truthy(go4_27528) ? Value(({ Value t51701 = get(K_27507, NM(148), SITE(32468)); (num(t51701) * (4.0 + Jmod(e_27525, 3.0))); })) : ({ 0.0; undefined; }))); t51697->put(NM(138), (truthy(go4_27528) ? ({ 0.0; undefined; }) : TX(921))); t51697->put(NM(567), (truthy(go4_27528) ? ({ 0.0; undefined; }) : TX(1099))); t51697->put(NM(98), Value(((Jmod(e_27525, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t51697}; })}; invoke(t51695, NM(151), SITE(32469), t51696, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t51702 = P15_27515; ({ const Value t51703[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t51704[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_27512, undefined, t51704, uint32_t(1)); }), Value(1.6)}; invoke(t51702, NM(261), SITE(32470), t51703, uint32_t(3)); }); });
(void)({ const Value t51705 = P15_27515; ({ const Value t51706[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t51707[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_27512, undefined, t51707, uint32_t(1)); }), Value(1.4)}; invoke(t51705, NM(261), SITE(32471), t51706, uint32_t(3)); }); });
(void)({ const Value t51708 = P15_27515; ({ const Value t51709[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t51710[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_27512, undefined, t51710, uint32_t(1)); })}; invoke(t51708, NM(107), SITE(32472), t51709, uint32_t(5)); }); });
(void)({ const Value t51711 = P15_27515; ({ const Value t51712[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_27515, NM(254), SITE(32473)), Value(1.2)}; invoke(t51711, NM(261), SITE(32474), t51712, uint32_t(3)); }); });
(void)({ const Value t51713 = P15_27515; ({ const Value t51714[] = {TX(2138), Value(97.1), Value(1.35), Value(0.7)}; invoke(t51713, NM(37), SITE(32475), t51714, uint32_t(4)); }); });
return undefined;
}
// visit3 89839
Value f3109(Value s2_27643, Value v_27644, Value len2_27645, bool own9_27646, Value o_27647, Box* A3_27600, Value n3_27609, Value q2_27606, Box* S37_27607, Value held6_27612, Value eager_27610, Value mine5_27611, Value under14_27614, Value asks_27613) { Globals& G = *now_; 
double h4_27648 = (num(len2_27645) / 2.0); double u2_27649 = std::fabs(num(v_27644)); Value far7_27650 = (own9_27646 ? ({ const Value t52222[] = {Value(u2_27649), Value(({ Value t52224 = get(A3_27600->v, NM(120), SITE(32850)); (num(t52224) * Jsign(num(({ const Value t52223 = v_27644; truthy(t52223) ? t52223 : Value(1.0); })))); }))}; call(G.reach4_2849, undefined, t52222, uint32_t(2)); }) : Value((((u2_27649 * 2.3) + ((u2_27649 * u2_27649) / 16.0)) + 17.0)));
{ double k_27651 = 0.0;
for (; less(Value(k_27651), n3_27609, 0); (k_27651 = (k_27651 + 1.0))) {
{
double d_27652 = (num(({ Value t52226 = get(q2_27606, NM(1609), SITE(32851)); element(t52226, k_27651); })) - num(s2_27643)); bool slow5_27653 = (u2_27649 < 0.7); Value dirs_27654 = (own9_27646 ? (slow5_27653 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_27644)))})) : listed({get(o_27647, NM(139), SITE(32852))}));
if ((std::fabs(d_27652) < (h4_27648 + ((own9_27646 || (((d_27652 * num(get(o_27647, NM(139), SITE(32853)))) < 0.0) && less(({ Value t52227 = get(S37_27607->v, NM(137), SITE(32854)); element(t52227, k_27651); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t52228 = 1.0; put(held6_27612, Value(k_27651), Value(t52228)); t52228; });
(void)({ const double t52229 = 0.0; put(eager_27610, Value(k_27651), Value(t52229)); t52229; });
if (own9_27646) {
(void)({ const double t52230 = 1.0; put(mine5_27611, Value(k_27651), Value(t52230)); t52230; });
} else {
(void)({ const Value t52231 = element(under14_27614, k_27651); ({ const Value t52232[] = {o_27647}; invoke(t52231, NM(247), SITE(32855), t52232, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t52233(dirs_27654); t52233.next();) { Value g_27656 = t52233.now();
{
double x_27657 = ((d_27652 * num(g_27656)) - h4_27648);
if (((x_27657 > 0.0) && less(Value(x_27657), (slow5_27653 ? Value((own9_27646 ? 9.0 : 22.0)) : far7_27650), 0))) {
{
double t_27658 = (own9_27646 ? (x_27657 / Jmax((u2_27649 + (Jmax(0.0, num(get(A3_27600->v, NM(120), SITE(32856)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_27649 * u2_27649) + (5.0 * x_27657))) - u2_27649) / 2.5));
if (own9_27646) {
{
(void)({ const double t52234 = 1.0; put(mine5_27611, Value(k_27651), Value(t52234)); t52234; });
(void)({ double t52236 = k_27651; ({ const double t52235 = Jmin(num(element(eager_27610, k_27651)), t_27658); put(eager_27610, Value(t52236), Value(t52235)); t52235; }); });
}
} else {
(void)({ const Value t52237 = asks_27613; ({ const Value t52238[] = {listed({Value(t_27658), Value(k_27651), o_27647})}; invoke(t52237, NM(2), SITE(32857), t52238, uint32_t(1)); }); });
}
}
}
}
}
double past_27655 = (std::fabs(d_27652) - h4_27648);
if (((own9_27646 && less(({ Value t52239 = get(S37_27607->v, NM(137), SITE(32858)); element(t52239, k_27651); }), Value(0.5), 1)) && ((past_27655 < 2.6) || ((u2_27649 < 2.0) && (past_27655 < 5.0))))) {
{
(void)({ const double t52240 = 1.0; put(mine5_27611, Value(k_27651), Value(t52240)); t52240; });
(void)({ double t52242 = k_27651; ({ const double t52241 = Jmin(num(element(eager_27610, k_27651)), 2.0); put(eager_27610, Value(t52242), Value(t52241)); t52241; }); });
}
}
}
} }
return undefined;
}
// function 89877
Value w3112(const Call& c) { (void)c;     Value a2_27664 = c[0]; Value b_27665 = c[1]; 
return Value(({ Value t52246 = get(b_27665, NM(77), SITE(32868)); (num(t52246) - num(get(a2_27664, NM(77), SITE(32869)))); }));
}
// tram 92165
Value f3226(Value B13_28361, double end_28362, Value j_28363) { Globals& G = *now_; 
Value q2_28364 = (truthy(j_28363) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t53637 = B13_28361; ({ const Value t53638[] = {(truthy(end_28362) ? ({ const Value t53639 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t53640[] = {Value(function(w3227, "", 1, {Value(end_28362)}, 2))}; invoke(t53639, NM(16), SITE(33793), t53640, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t53637, NM(260), SITE(33794), t53638, uint32_t(3)); }); });
(void)({ const Value t53641 = B13_28361; ({ const Value t53642[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_28364, Value(0.0)}; invoke(t53641, NM(107), SITE(33795), t53642, uint32_t(6)); }); });
(void)({ const Value t53643 = B13_28361; ({ const Value t53644[] = {Value((-4.4)), Value(1.35), Value((truthy(end_28362) ? 7.4 : 8.8)), Value(1.3), ({ const Value t53645 = B13_28361; ({ const Value t53646[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t53645, NM(126), SITE(33796), t53646, uint32_t(3)); }); }), Value(0.6)}; invoke(t53643, NM(107), SITE(33797), t53644, uint32_t(6)); }); });
{ double x_28366 = (-3.2);
for (; (x_28366 < 3.0); (void)(x_28366 = (x_28366 + 2.2))) {
(void)({ const Value t53648 = B13_28361; ({ const Value t53649[] = {listed({listed({Value(x_28366), Value(1.35)}), listed({Value(x_28366), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t53648, NM(48), SITE(33798), t53649, uint32_t(3)); }); });
} }
{ double i_28367 = 0.0;
for (; (i_28367 < 6.0); (i_28367 = (i_28367 + 1.0))) {
if (less(({ const Value t53651[] = {j_28363, Value((end_28362 + 3.0)), Value(i_28367)}; call(G.hash_228, undefined, t53651, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_28368 = ((-3.8) + (i_28367 * 1.3));
(void)({ const Value t53652 = B13_28361; ({ const Value t53653[] = {Value(x_28368), Value(2.02), Value(0.16), (truthy(get(B13_28361, NM(140), SITE(33799))) ? ({ const Value t53654[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2955, undefined, t53654, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t53652, NM(246), SITE(33800), t53653, uint32_t(4)); }); });
(void)({ const Value t53655 = B13_28361; ({ const Value t53656[] = {Value((x_28368 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B13_28361, NM(140), SITE(33801))) ? ({ const Value t53657[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2955, undefined, t53657, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t53655, NM(107), SITE(33802), t53656, uint32_t(6)); }); });
}
}
} }
if (truthy(end_28362)) {
(void)({ const Value t53658 = B13_28361; ({ const Value t53659[] = {Value(((end_28362 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B13_28361, NM(140), SITE(33803))) ? ({ const Value t53660[] = {((end_28362 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2955, undefined, t53660, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t53658, NM(107), SITE(33804), t53659, uint32_t(6)); }); });
}
return undefined;
}
// function 92236
Value w3236(const Call& c) { (void)c;   const Value K_28394 = c.fn->held_()[0]; const Value Q4_28395 = c.fn->held_()[1]; const Value U2_28396 = c.fn->held_()[2]; const double X_28401 = num(c.fn->held_()[3]); const Value i_28399 = c.fn->held_()[4];   
return f3242(K_28394, Q4_28395, U2_28396, Value(X_28401), i_28399);
}
// crane 92737
Value f3280(Value K_28737, Value Q4_28738, double z_28739, double H6_28740) { Globals& G = *now_; 
if (truthy(get(K_28737, NM(1619), SITE(34355)))) {
{
(void)({ const Value t54674 = K_28737; ({ const Value t54675[] = {TX(2197), made(SHAPE(504), {Value(z_28739), Value(H6_28740)})}; invoke(t54674, NM(1619), SITE(34356), t54675, uint32_t(2)); }); });
return undefined;
}
}
const Value t54676 = K_28737; needObject(t54676); Value c2_28741 = get(t54676, NM(154), SITE(34357)); Value f3_28742 = get(t54676, NM(196), SITE(34358)); Value dz_28743 = get(t54676, NM(300), SITE(34359)); Value time_28744 = get(t54676, NM(148), SITE(34360)); double m3_28745 = (num(f3_28742) / num(add(Value(z_28739), dz_28743))); const Value t54678 = listOf(({ const Value t54677[] = {K_28737, Value(z_28739), Value(40.0)}; call(G.span3_2932, undefined, t54677, uint32_t(3)); })); Value x02_28746 = element(t54678, 0.0); Value x12_28747 = element(t54678, 1.0); double a2_28748 = Jmax(num(x02_28746), num(add(({ const Value t54679 = Q4_28738; ({ const Value t54680[] = {Value(z_28739)}; invoke(t54679, NM(120), SITE(34361), t54680, uint32_t(1)); }); }), Value(4.0)))); double b_28749 = Jmin(num(x12_28747), (num(({ const Value t54681 = Q4_28738; ({ const Value t54682[] = {Value(z_28739)}; invoke(t54681, NM(121), SITE(34362), t54682, uint32_t(1)); }); })) - 4.0));
if ((b_28749 <= a2_28748)) {
return undefined;
}

(void)({ const Value t54683 = f3282(listed({Value(146.0), Value(148.0), Value(148.0)}), K_28737); set(c2_28741, NM(173), t54683, SITE(34363)); t54683; });
(void)({ const double t54684 = Jmax(1.4, (1.5 * m3_28745)); set(c2_28741, NM(177), Value(t54684), SITE(34364)); t54684; });
(void)({ const Value t54685 = c2_28741; invoke(t54685, NM(174), SITE(34365), nullptr, uint32_t(0)); });
(void)({ const Value t54686 = c2_28741; ({ const Value t54687[] = {({ const Value t54688 = K_28737; ({ const Value t54689[] = {Value(a2_28748), Value(z_28739)}; invoke(t54688, NM(311), SITE(34366), t54689, uint32_t(2)); }); }), f3281(a2_28748, H6_28740, K_28737, Q4_28738, z_28739)}; invoke(t54686, NM(181), SITE(34367), t54687, uint32_t(2)); }); });
(void)({ const Value t54690 = c2_28741; ({ const Value t54691[] = {({ const Value t54692 = K_28737; ({ const Value t54693[] = {Value(b_28749), Value(z_28739)}; invoke(t54692, NM(311), SITE(34368), t54693, uint32_t(2)); }); }), f3281(b_28749, H6_28740, K_28737, Q4_28738, z_28739)}; invoke(t54690, NM(180), SITE(34369), t54691, uint32_t(2)); }); });
{ double X_28756 = (std::ceil((a2_28748 / 64.0)) * 64.0);
for (; (X_28756 < b_28749); (void)(X_28756 = (X_28756 + 64.0))) {
{
(void)({ const Value t54695 = c2_28741; ({ const Value t54696[] = {({ const Value t54697 = K_28737; ({ const Value t54698[] = {Value(X_28756), Value(z_28739)}; invoke(t54697, NM(311), SITE(34370), t54698, uint32_t(2)); }); }), f3281(X_28756, H6_28740, K_28737, Q4_28738, z_28739)}; invoke(t54695, NM(181), SITE(34371), t54696, uint32_t(2)); }); });
(void)({ const Value t54699 = c2_28741; ({ const Value t54700[] = {({ const Value t54701 = K_28737; ({ const Value t54702[] = {Value(X_28756), Value(z_28739)}; invoke(t54701, NM(311), SITE(34372), t54702, uint32_t(2)); }); }), f3281(X_28756, 0.0, K_28737, Q4_28738, z_28739)}; invoke(t54699, NM(180), SITE(34373), t54700, uint32_t(2)); }); });
}
} }
(void)({ const Value t54703 = c2_28741; invoke(t54703, NM(178), SITE(34374), nullptr, uint32_t(0)); });
double G17_28752 = 230.0;
{ double i_28757 = std::floor((num(x02_28746) / G17_28752));
for (; ({ double t54705 = i_28757; (t54705 <= std::ceil((num(x12_28747) / G17_28752))); }); (i_28757 = (i_28757 + 1.0))) {
{
Value r_28758 = ({ const Value t54706[] = {get(Q4_28738, NM(131), SITE(34375)), Value(7670.0), Value(double(i32(z_28739) | i32(0.0))), Value(i_28757)}; call(G.hash_228, undefined, t54706, uint32_t(4)); }); double u_28759 = std::sin(({ double t54707 = (num(time_28744) * 0.07); (t54707 + (num(r_28758) * 20.0)); })); double X_28760 = (((i_28757 + 0.5) * G17_28752) + (74.0 * u_28759)); double drop3_28761 = (H6_28740 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t54708 = (num(time_28744) * 0.11); (t54708 + (num(r_28758) * 9.0)); })))))));
if ((less(Value(X_28760), add(({ const Value t54709 = Q4_28738; ({ const Value t54710[] = {Value(z_28739)}; invoke(t54709, NM(120), SITE(34376), t54710, uint32_t(1)); }); }), Value(12.0)), 0) || (X_28760 > (num(({ const Value t54711 = Q4_28738; ({ const Value t54712[] = {Value(z_28739)}; invoke(t54711, NM(121), SITE(34377), t54712, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_28762 = ({ const Value t54713[] = {K_28737, ({ const Value t54714 = K_28737; ({ const Value t54715[] = {Value(X_28760), Value(z_28739)}; invoke(t54714, NM(311), SITE(34378), t54715, uint32_t(2)); }); }), f3281(X_28760, H6_28740, K_28737, Q4_28738, z_28739), Value(m3_28745), ({ const Value t54716 = K_28737; ({ const Value t54717[] = {get(K_28737, NM(48), SITE(34379)), Value(0.7)}; invoke(t54716, NM(248), SITE(34380), t54717, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t54713, uint32_t(5)); });
(void)({ const double t54718 = 0.8; set(c2_28741, NM(177), Value(t54718), SITE(34381)); t54718; });
(void)({ const Value t54719 = P15_28762; ({ const Value t54720[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3282(listed({Value(222.0), Value(160.0), Value(62.0)}), K_28737)}; invoke(t54719, NM(107), SITE(34382), t54720, uint32_t(5)); }); });
(void)({ const Value t54721 = P15_28762; ({ const Value t54722[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_28761))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_28761))})})}), null, Value(1.0)}; invoke(t54721, NM(261), SITE(34383), t54722, uint32_t(3)); }); });
(void)({ const Value t54723 = P15_28762; ({ const Value t54724[] = {Value((-3.4)), Value(((-drop3_28761) - 2.8)), Value(6.8), Value(2.8), f3282(({ Value t54725 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t54725, Jmod(std::fabs(i_28757), 3.0)); }), K_28737)}; invoke(t54723, NM(107), SITE(34384), t54724, uint32_t(5)); }); });
bool on__28763 = (Jmod(num(add(Value((num(time_28744) * 0.8)), r_28758)), 1.0) < 0.3);
(void)({ const Value t54728 = ({ const Value t54726 = K_28737; ({ const Value t54727[] = {G.AMBER_2879, Value((on__28763 ? 1.0 : 0.3))}; invoke(t54726, NM(248), SITE(34385), t54727, uint32_t(2)); }); }); set(c2_28741, NM(25), t54728, SITE(34386)); t54728; });
(void)({ const Value t54729 = c2_28741; ({ const Value t54730[] = {Value((num(({ const Value t54731 = P15_28762; ({ const Value t54732[] = {Value(0.0)}; invoke(t54731, NM(108), SITE(34387), t54732, uint32_t(1)); }); })) - 1.2)), ({ const Value t54733 = P15_28762; ({ const Value t54734[] = {Value(1.8)}; invoke(t54733, NM(256), SITE(34388), t54734, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t54729, NM(44), SITE(34389), t54730, uint32_t(4)); }); });
if (on__28763) {
(void)({ const Value t54735[] = {K_28737, ({ const Value t54736 = P15_28762; ({ const Value t54737[] = {Value(0.0)}; invoke(t54736, NM(108), SITE(34390), t54737, uint32_t(1)); }); }), ({ const Value t54738 = P15_28762; ({ const Value t54739[] = {Value(1.8)}; invoke(t54738, NM(256), SITE(34391), t54739, uint32_t(1)); }); }), Value(9.0), G.AMBER_2879, Value(0.6)}; call(G.glow3_2428, undefined, t54735, uint32_t(6)); });
}
}
} }
return undefined;
}
// at15 93525
Value f3363(Value az_29315, double h4_29316, Value turn5_29276, Value v0_29309) { 
return ({ const Value t55871[] = {add(v0_29309, az_29315), Value(h4_29316)}; call(turn5_29276, undefined, t55871, uint32_t(2)); });
}
// own9 96169
double f3471(double j_30175, Value K_30158) { Globals& G = *now_; 
return double(i32((num(({ const Value t57782[] = {get(get(K_30158, NM(144), SITE(36310)), NM(131), SITE(36311)), Value(3701.0), Value(j_30175)}; call(G.hash_228, undefined, t57782, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 98231
Value w3607(const Call& c) { (void)c;   const double d_31154 = num(c.fn->held_()[0]); const double H6_31099 = num(c.fn->held_()[1]); const Value a0_31122 = c.fn->held_()[2]; const Value b0_31123 = c.fn->held_()[3];  Value X_31155 = c[0]; 
return Value((f3598(X_31155, H6_31099, a0_31122, b0_31123) + d_31154));
}
// function 98434
Value w3619(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31270 = c.fn->held_()[0]; const Value P15_31271 = c.fn->held_()[1]; const Value G17_31274 = c.fn->held_()[2]; const double n3_31277 = num(c.fn->held_()[3]); const Value X_31275 = c.fn->held_()[4]; const Value r_31272 = c.fn->held_()[5];   
return ({ const Value t60368[] = {K_31270, P15_31271, Value(0.0), Value((num(G17_31274) * 0.44)), Value(n3_31277), X_31275, Value((4.0 + double(i32((num(({ const Value t60369[] = {Value(3.0)}; call(r_31272, undefined, t60369, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3237, undefined, t60368, uint32_t(7)); });
}
// function 98554
Value w3635(const Call& c) { (void)c;   const Value PX_31383 = c.fn->held_()[0]; const Value K_31379 = c.fn->held_()[1];  const Value t60627 = listOf(c[0]); Value X_31393 = element(t60627, 0.0); 
Value x_31394 = ({ const Value t60628[] = {X_31393, Value(40.0)}; call(PX_31383, undefined, t60628, uint32_t(2)); });
return Value((less(x_31394, Value((num(get(get(K_31379, NM(107), SITE(37809)), NM(7), SITE(37810))) - 60.0)), 1) && less(x_31394, add(get(K_31379, NM(315), SITE(37811)), Value(60.0)), 0)));
}
// function 98809
Value w3661(const Call& c) { (void)c;   const double a2_31514 = num(c.fn->held_()[0]); const double w_31515 = num(c.fn->held_()[1]);  Value __31536 = c[0]; Value e_31537 = c[1]; 
return listed({listed({Value(((a2_31514 + 0.5) + ((num(e_31537) * w_31515) * 0.055))), Value(0.0)}), listed({Value(((a2_31514 + 0.62) + ((num(e_31537) * w_31515) * 0.055))), Value(1.0)})});
}
// H6 100692
Value f3736(Value X_32173, Value world_32164) { 
return ({ const Value t62913 = world_32164; ({ const Value t62914[] = {X_32173}; invoke(t62913, NM(40), SITE(38902), t62914, uint32_t(1)); }); });
}
// function 101927
Value w3746(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32280 = c.fn->held_()[0]; const Value b_32281 = c.fn->held_()[1]; const Value n3_32282 = c.fn->held_()[2]; const Value yy_32279 = c.fn->held_()[3];  Value __32284 = c[0]; Value e_32285 = c[1]; 
return listed({({ const Value t63203[] = {a2_32280, b_32281, Value((num(e_32285) / (num(n3_32282) - 1.0)))}; call(G.mix3_225, undefined, t63203, uint32_t(3)); }), yy_32279});
}
// function 103592
Value w3760(const Call& c) { (void)c;     Value q2_32405 = c[0]; 
return ({ const Value t63363 = get(q2_32405, NM(1579), SITE(39119)); truthy(t63363) ? t63363 : Value(0.0); });
}
// r 103892
Value f3806(double e_32794, double key7_32777, Box* i_32778) { Globals& G = *now_; 
return ({ const Value t63886[] = {Value(key7_32777), Value((1840.0 + e_32794)), i_32778->v}; call(G.hash_228, undefined, t63886, uint32_t(3)); });
}
// function 104040
Value w3828(const Call& c) { (void)c;   Box* s2_33021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33037 = c[0]; 
return Value((({ Value t64279 = s2_33021->v; less(t64279, Value((num(get(q2_33037, NM(77), SITE(39651))) - 14.0)), 1); }) && ({ Value t64280 = s2_33021->v; less(t64280, add(get(q2_33037, NM(75), SITE(39652)), Value(14.0)), 0); })));
}
// P15 104228
Value f3866(Value t_33287, double h4_33288, Value out10_33236) { 
return listed({get(t_33287, NM(7), SITE(39874)), Value((h4_33288 - num(get(out10_33236, NM(8), SITE(39875))))), get(t_33287, NM(133), SITE(39876))});
}
// away3 104257
bool f3873(double X_33327, Value gone2_33325, double G17_33306) { 
return (std::fabs((X_33327 - num(gone2_33325))) < (G17_33306 * 1.2));
}
// function 104555
Value w3940(const Call& c) { (void)c;     Value e_33608 = c[0]; 
return get(get(e_33608, NM(1016), SITE(40462)), NM(152), SITE(40463));
}
// slab2 104921
Value f3962(Value T5_33776, Value sc_33777, Value L3_33778, Value i_33779, Value S37_33780) { Globals& G = *now_; 
const Value t65500 = T5_33776; needObject(t65500); Value a2_33781 = get(t65500, NM(120), SITE(40672)); Value box10_33782 = get(t65500, NM(107), SITE(40673)); Value m3_33783 = get(i_33779, NM(77), SITE(40674)); Value R4_33784 = ({ const Value t65501[] = {S37_33780}; call(G.rimOf_572, undefined, t65501, uint32_t(1)); }); Value n3_33785 = lengthOf(R4_33784, SITE(40675)); double mid5_33788 = (num(({ Value t65502 = get(S37_33780, NM(898), SITE(40676)); add(t65502, get(S37_33780, NM(899), SITE(40677))); })) / 2.0);
if (truthy(get(S37_33780, NM(397), SITE(40678)))) {
{
Value y_33792 = ({ Value t65505 = ({ const Value t65503 = S37_33780; ({ const Value t65504[] = {Value(mid5_33788)}; invoke(t65503, NM(197), SITE(40679), t65504, uint32_t(1)); }); }); add(t65505, get(S37_33780, NM(147), SITE(40680))); }); Value r_33793 = add(y_33792, get(S37_33780, NM(397), SITE(40681))); Value x02_33794 = add(m3_33783, get(S37_33780, NM(120), SITE(40682))); Value x12_33795 = add(m3_33783, get(S37_33780, NM(121), SITE(40683))); double N8_33796 = (less(element(get(S37_33780, NM(13), SITE(40684)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t65506(listed({listed({Value((num(get(S37_33780, NM(898), SITE(40685))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S37_33780, NM(899), SITE(40686)), Value(0.3)), Value(0.84), Value(3.0)})})); t65506.next();) { const Value t65507 = listOf(t65506.now()); Value o_33799 = element(t65507, 0.0); Value k_33800 = element(t65507, 1.0); Value q2_33801 = element(t65507, 2.0);
{ double e_33802 = 0.0;
for (; (e_33802 < N8_33796); (e_33802 = (e_33802 + 1.0))) {
{
Value s2_33803 = ({ const Value t65509[] = {Value((num(x02_33794) - 0.3)), add(x12_33795, Value(0.3)), Value((e_33802 / N8_33796))}; call(G.mix3_225, undefined, t65509, uint32_t(3)); }); Value t_33804 = ({ const Value t65510[] = {Value((num(x02_33794) - 0.3)), add(x12_33795, Value(0.3)), Value(((e_33802 + 1.0) / N8_33796))}; call(G.mix3_225, undefined, t65510, uint32_t(3)); });
Value l_33805 = listed({({ const Value t65511[] = {s2_33803, o_33799, Value((num(y_33792) - 0.12))}; call(a2_33781, undefined, t65511, uint32_t(3)); }), ({ const Value t65512[] = {t_33804, o_33799, Value((num(y_33792) - 0.12))}; call(a2_33781, undefined, t65512, uint32_t(3)); }), ({ const Value t65513[] = {t_33804, Value(mid5_33788), r_33793}; call(a2_33781, undefined, t65513, uint32_t(3)); }), ({ const Value t65514[] = {s2_33803, Value(mid5_33788), r_33793}; call(a2_33781, undefined, t65514, uint32_t(3)); })});
(void)({ const Value t65515 = L3_33778; ({ Arr* t65516 = array(3); spread(t65516, (truthy(q2_33801) ? l_33805 : ({ const Value t65517 = l_33805; invoke(t65517, NM(216), SITE(40687), nullptr, uint32_t(0)); }))); t65516->push(f3964(({ const Value t65518[] = {get(S37_33780, NM(13), SITE(40688)), Value((num(k_33800) * f3965(add(Value(e_33802), q2_33801))))}; call(G.dim4_3474, undefined, t65518, uint32_t(2)); }), sc_33777)); t65516->push(Value(3.0)); const Value t65516r = invoke(t65515, NM(1650), SITE(40689), t65516->a, uint32_t(t65516->n)); keep(t65516); t65516r; }); });
}
} }
}
for (Walk t65519(listed({listed({x02_33794, Value(0.92)}), listed({x12_33795, Value(0.72)})})); t65519.next();) { const Value t65520 = listOf(t65519.now()); Value x_33806 = element(t65520, 0.0); Value k_33807 = element(t65520, 1.0);
(void)({ const Value t65521 = L3_33778; ({ const Value t65522[] = {({ const Value t65523[] = {x_33806, get(S37_33780, NM(898), SITE(40690)), y_33792}; call(a2_33781, undefined, t65523, uint32_t(3)); }), ({ const Value t65524[] = {x_33806, get(S37_33780, NM(899), SITE(40691)), y_33792}; call(a2_33781, undefined, t65524, uint32_t(3)); }), ({ const Value t65525[] = {x_33806, Value(mid5_33788), Value((num(r_33793) - 0.05))}; call(a2_33781, undefined, t65525, uint32_t(3)); }), ({ const Value t65526[] = {x_33806, Value(mid5_33788), Value((num(r_33793) - 0.05))}; call(a2_33781, undefined, t65526, uint32_t(3)); }), ({ const Value t65527[] = {get(S37_33780, NM(202), SITE(40692)), k_33807}; call(G.dim4_3474, undefined, t65527, uint32_t(2)); }), Value(3.0)}; invoke(t65521, NM(1650), SITE(40693), t65522, uint32_t(6)); }); });
}
}
} else {
{ double e_33808 = 1.0;
for (; ({ double t65529 = e_33808; (t65529 < (num(n3_33785) - 2.0)); }); (void)(e_33808 = (e_33808 + 2.0))) {
(void)({ const Value t65530 = L3_33778; ({ const Value t65531[] = {({ Value t65532 = element(R4_33784, (e_33808 + 2.0)); f3963(t65532, get(S37_33780, NM(147), SITE(40694)), a2_33781, m3_33783, S37_33780); }), ({ Value t65533 = element(R4_33784, (e_33808 + 1.0)); f3963(t65533, get(S37_33780, NM(147), SITE(40695)), a2_33781, m3_33783, S37_33780); }), ({ Value t65534 = element(R4_33784, e_33808); f3963(t65534, get(S37_33780, NM(147), SITE(40696)), a2_33781, m3_33783, S37_33780); }), ({ Value t65535 = element(R4_33784, 0.0); f3963(t65535, get(S37_33780, NM(147), SITE(40697)), a2_33781, m3_33783, S37_33780); }), f3964(get(S37_33780, NM(13), SITE(40698)), sc_33777), Value(3.0)}; invoke(t65530, NM(1650), SITE(40699), t65531, uint32_t(6)); }); });
} }
}
{ double e_33809 = 1.0;
for (; ({ double t65537 = e_33809; (t65537 < (num(n3_33785) - 2.0)); }); (void)(e_33809 = (e_33809 + 2.0))) {
(void)({ const Value t65538 = L3_33778; ({ const Value t65539[] = {f3963(element(R4_33784, 0.0), undefined, a2_33781, m3_33783, S37_33780), f3963(element(R4_33784, e_33809), undefined, a2_33781, m3_33783, S37_33780), f3963(element(R4_33784, (e_33809 + 1.0)), undefined, a2_33781, m3_33783, S37_33780), f3963(element(R4_33784, (e_33809 + 2.0)), undefined, a2_33781, m3_33783, S37_33780), get(S37_33780, NM(900), SITE(40700)), Value(G.UNDER2_3476)}; invoke(t65538, NM(1650), SITE(40701), t65539, uint32_t(6)); }); });
} }
{ double e_33810 = 0.0;
for (; less(Value(e_33810), n3_33785, 0); (e_33810 = (e_33810 + 1.0))) {
{
Value p_33811 = element(R4_33784, e_33810); Value q2_33812 = element(R4_33784, Jmod((e_33810 + 1.0), num(n3_33785))); Value k_33813 = ({ Value t65541 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t65541, Jmod(e_33810, 6.0)); });
(void)({ Value t65542 = get(S37_33780, NM(147), SITE(40702)); f3966(Value(0.0), t65542, get(S37_33780, NM(202), SITE(40703)), MISSING, S37_33780, mid5_33788, p_33811, q2_33812, L3_33778, a2_33781, m3_33783, k_33813); });
for (Walk t65543(listed({get(S37_33780, NM(48), SITE(40704)), get(S37_33780, NM(902), SITE(40705))})); t65543.next();) { Value l_33823 = t65543.now();
if (truthy(l_33823)) {
(void)({ Value t65544 = element(l_33823, 1.0); Value t65545 = element(l_33823, 2.0); f3966(t65544, t65545, element(l_33823, 0.0), 0.02, S37_33780, mid5_33788, p_33811, q2_33812, L3_33778, a2_33781, m3_33783, k_33813); });
}
}
}
} }
for (Walk t65546(get(S37_33780, NM(903), SITE(40706))); t65546.next();) { const Value t65547 = listOf(t65546.now()); Value x_33824 = element(t65547, 0.0); Value u_33825 = element(t65547, 1.0); Value c2_33826 = element(t65547, 2.0); Value w_33827 = element(t65547, 3.0);
{
Value y_33828 = ({ const Value t65548 = S37_33780; ({ const Value t65549[] = {Value(G.P13_3473)}; invoke(t65548, NM(197), SITE(40707), t65549, uint32_t(1)); }); });
if ((std::fabs((num(u_33825) - num(x_33824))) < 0.02)) {
(void)({ const Value t65550[] = {Value(({ Value t65551 = add(m3_33783, x_33824); (num(t65551) - (num(w_33827) / 2.0)); })), ({ Value t65552 = add(m3_33783, x_33824); add(t65552, Value((num(w_33827) / 2.0))); }), Value(({ double t65553 = G.P13_3473; (t65553 - (num(w_33827) / 2.0)); })), Value(({ double t65554 = G.P13_3473; (t65554 + (num(w_33827) / 2.0)); })), Value(0.15), y_33828, c2_33826}; call(box10_33782, undefined, t65550, uint32_t(7)); });
} else {
(void)({ const Value t65555[] = {L3_33778, a2_33781, listed({add(m3_33783, x_33824), Value(G.P13_3473), Value(0.15)}), listed({add(m3_33783, u_33825), Value(G.P13_3473), y_33828}), Value((num(w_33827) / 2.0)), c2_33826}; call(G.strut_3477, undefined, t65555, uint32_t(6)); });
}
if (truthy(get(S37_33780, NM(203), SITE(40708)))) {
(void)({ const Value t65556[] = {Value((({ Value t65557 = add(m3_33783, x_33824); (num(t65557) - (num(w_33827) / 2.0)); }) - 0.02)), add(({ Value t65558 = add(m3_33783, x_33824); add(t65558, Value((num(w_33827) / 2.0))); }), Value(0.02)), Value((({ double t65559 = G.P13_3473; (t65559 - (num(w_33827) / 2.0)); }) - 0.02)), Value((({ double t65560 = G.P13_3473; (t65560 + (num(w_33827) / 2.0)); }) + 0.02)), Value(0.15), element(get(S37_33780, NM(203), SITE(40709)), 1.0), element(get(S37_33780, NM(203), SITE(40710)), 0.0)}; call(box10_33782, undefined, t65556, uint32_t(7)); });
}
}
}
return ({ const Value t65561 = S37_33780; ({ const Value t65562[] = {Value(mid5_33788)}; invoke(t65561, NM(197), SITE(40711), t65562, uint32_t(1)); }); });
}
// function 106060
Value w4046(const Call& c) { (void)c;     Value u_34476 = c[0]; 
return Value((1.0 - num(u_34476)));
}
// function 106104
Value w4050(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34520 = c.fn->held_()[0]; const Value s2_34518 = c.fn->held_()[1];  Value h4_34522 = c[0]; 
return Value((equal(get(h4_34522, NM(109), SITE(41310)), e_34520) && ({ double t66847 = std::fabs((num(get(h4_34522, NM(108), SITE(41311))) - num(s2_34518))); less(Value(t66847), add(get(({ const Value t66846[] = {h4_34522}; call(G.niche_328, undefined, t66846, uint32_t(1)); }), NM(360), SITE(41312)), Value(0.7)), 0); })));
}
// ww 108610
double f4114(Value X_35028) { Globals& G = *now_; 
return ({ double t67456 = (0.15 - (0.0011 * num(({ const Value t67455[] = {X_35028, Value(0.0), Value(86.0)}; call(G.clamp4_224, undefined, t67455, uint32_t(3)); })))); (t67456 + (0.035 * std::sin((num(X_35028) / 2.3)))); });
}
// house6 109202
Value f4181(Value sc_35555, Value L3_35556, Value i_35557, Value at15_35558, Value out10_35559) { Globals& G = *now_; 
Value w_35560 = get(sc_35555, NM(4), SITE(41871)); Value m3_35561 = get(i_35557, NM(77), SITE(41872)); Value look7_35562 = ({ const Value t68176 = get(get(w_35560, NM(78), SITE(41873)), NM(540), SITE(41874)); truthy(t68176) ? t68176 : Value(object()); }); Value seed2_35563 = ({ const Value t68177 = get(i_35557, NM(131), SITE(41875)); truthy(t68177) ? t68177 : Value(1.0); });
if (!equal(get(i_35557, NM(56), SITE(41876)), TX(40))) {
{
(void)f4171(({ const Value t68178[] = {sc_35555, L3_35556, at15_35558, out10_35559}; call(G.tools_3629, undefined, t68178, uint32_t(4)); }), L3_35556, sc_35555, i_35557, out10_35559);
return undefined;
}
}
const Value t68180 = ({ const Value t68179[] = {sc_35555, L3_35556, at15_35558, out10_35559}; call(G.tools_3629, undefined, t68179, uint32_t(4)); }); needObject(t68180); Value a2_35565 = get(t68180, NM(120), SITE(41877)); Value flat11_35566 = get(t68180, NM(667), SITE(41878)); Value box10_35567 = get(t68180, NM(107), SITE(41879));
Value acc_35568 = ({ const Value t68181[] = {w_35560, i_35557, ({ const Value t68182 = get(look7_35562, NM(906), SITE(41880)); truthy(t68182) ? t68182 : G.ACCENT2_3628; })}; call(G.accentOf_613, undefined, t68181, uint32_t(3)); }); const Value t68188 = listOf((truthy(({ const Value t68187[] = {w_35560, i_35557}; call(G.inIndia_612, undefined, t68187, uint32_t(2)); })) ? listed({TX(184), element(G.INDIA_611, 1.0), element(G.INDIA_611, 0.0), element(G.INDIA_611, 2.0), element(get(G.ROOFS5_3626, NM(1335), SITE(41881)), 4.0)}) : ((equal(get(get(w_35560, NM(78), SITE(41886)), NM(49), SITE(41887)), TX(35)) && equal(({ const Value t68186[] = {TX(35), i_35557}; call(G.kindOf_603, undefined, t68186, uint32_t(2)); }), TX(2455))) ? listed({TX(184), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_35560, NM(78), SITE(41884)), NM(49), SITE(41885)), TX(35)) && equal(({ const Value t68185[] = {TX(35), i_35557}; call(G.kindOf_603, undefined, t68185, uint32_t(2)); }), TX(93))) ? listed({TX(184), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t68184 = ({ Value t68183 = G.ROOFS5_3626; element(t68183, get(get(w_35560, NM(78), SITE(41882)), NM(49), SITE(41883))); }); truthy(t68184) ? t68184 : G.FLAT2_3627; }))))); Value shape11_35569 = element(t68188, 0.0); Value roof5_35570 = element(t68188, 1.0); Value band0_35571 = element(t68188, 2.0); Value band22_35572 = element(t68188, 3.0); Value post2_35573 = element(t68188, 4.0); Value band6_35574 = (truthy(({ const Value t68190 = band0_35571; !truthy(t68190) ? t68190 : Value(less(({ const Value t68189[] = {seed2_35563, Value(3.0)}; call(G.hash_228, undefined, t68189, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_35571 : acc_35568); Value body3_35575 = ({ const Value t68194 = ({ Value t68192; t68192 = ({ const Value t68193 = get(look7_35562, NM(909), SITE(41888)); if (t68193.none()) goto L68191; element(t68193, 0.0); }); L68191: t68192; }); truthy(t68194) ? t68194 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_35576 = ({ const Value t68200 = ({ const Value t68199 = ({ const Value t68195[] = {w_35560, i_35557}; call(G.capColour_614, undefined, t68195, uint32_t(2)); }); truthy(t68199) ? t68199 : ({ Value t68197; t68197 = ({ const Value t68198 = get(look7_35562, NM(909), SITE(41889)); if (t68198.none()) goto L68196; element(t68198, 1.0); }); L68196: t68197; }); }); truthy(t68200) ? t68200 : acc_35568; }); double P15_35577 = G.PUMP_3622; Value bare6_35578 = ({ const Value t68201 = get(look7_35562, NM(291), SITE(41890)); truthy(t68201) ? t68201 : Value(equal(shape11_35569, TX(1544))); });
(void)({ const Value t68202[] = {Value((num(m3_35561) - 16.4)), add(m3_35561, Value(16.4)), Value((P15_35577 - 0.62)), Value((P15_35577 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3615}; call(box10_35567, undefined, t68202, uint32_t(7)); });
for (Walk t68203(listed({Value((-16.0)), Value(16.0)})); t68203.next();) { Value e_35585 = t68203.now();
{
(void)({ const Value t68204[] = {Value((num(add(m3_35561, e_35585)) - 0.07)), add(add(m3_35561, e_35585), Value(0.07)), Value((P15_35577 - 0.07)), Value((P15_35577 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_35567, undefined, t68204, uint32_t(7)); });
}
}
Value kind3_35579 = ({ const Value t68205[] = {get(get(w_35560, NM(78), SITE(41891)), NM(49), SITE(41892)), i_35557}; call(G.kindOf_603, undefined, t68205, uint32_t(2)); }); Value T03_35580 = ({ const Value t68206[] = {sc_35555, L3_35556, at15_35558, out10_35559}; call(G.tools_3629, undefined, t68206, uint32_t(4)); });
if (truthy(({ const Value t68207 = element(G.OLDPUMP_569, kind3_35579); truthy(t68207) ? t68207 : Value(equal(kind3_35579, TX(698))); }))) {
{ double q2_35586 = 0.0;
for (; ({ double t68209 = q2_35586; less(Value(t68209), get(G.STOP_774, NM(904), SITE(41893)), 0); }); (q2_35586 = (q2_35586 + 1.0))) {
(void)({ Value t68211 = ({ const Value t68210[] = {i_35557, Value(q2_35586)}; call(G.dockAt_780, undefined, t68210, uint32_t(2)); }); f3970(T03_35580, L3_35556, kind3_35579, t68211, q2_35586); });
} }
} else {
if (truthy(({ const bool t68212 = !equal(shape11_35569, TX(1544)); t68212 ? Value(t68212) : element(G.SLABS_568, kind3_35579); }))) {
{ double q2_35587 = 0.0;
for (; ({ double t68214 = q2_35587; less(Value(t68214), get(G.STOP_774, NM(904), SITE(41894)), 0); }); (q2_35587 = (q2_35587 + 1.0))) {
{
Value s2_35588 = ({ const Value t68215[] = {i_35557, Value(q2_35587)}; call(G.dockAt_780, undefined, t68215, uint32_t(2)); });
(void)({ const Value t68216[] = {Value((num(s2_35588) - 0.45)), add(s2_35588, Value(0.45)), Value((P15_35577 - 0.27)), Value((P15_35577 + 0.27)), Value(0.15), Value(1.7), body3_35575}; call(box10_35567, undefined, t68216, uint32_t(7)); });
(void)({ const Value t68217[] = {Value((num(s2_35588) - 0.47)), add(s2_35588, Value(0.47)), Value((P15_35577 - 0.29)), Value((P15_35577 + 0.29)), Value(1.62), Value(1.92), stripe_35576}; call(box10_35567, undefined, t68217, uint32_t(7)); });
for (Walk t68218(listed({Value((-1.0)), Value(1.0)})); t68218.next();) { Value e_35589 = t68218.now();
{

(void)({ double t68219 = (num(s2_35588) - 0.3); Value t68220 = add(s2_35588, Value(0.3)); f4183(t68219, t68220, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_35577, e_35589, L3_35556, a2_35565); });
double up6_35591 = (P15_35577 + (num(e_35589) * 0.3)); double off3_35592 = (P15_35577 + (num(e_35589) * 0.32));
(void)({ double t68221 = (num(s2_35588) - 0.24); Value t68222 = add(s2_35588, Value(0.24)); f4183(t68221, t68222, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_35591, P15_35577, e_35589, L3_35556, a2_35565); });
(void)({ double t68223 = (num(s2_35588) - 0.24); Value t68224 = add(s2_35588, Value(0.02)); f4183(t68223, t68224, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_35591, P15_35577, e_35589, L3_35556, a2_35565); });
for (Walk t68225(listed({Value(0.09), Value(0.16), Value(0.23)})); t68225.next();) { Value h4_35600 = t68225.now();
(void)({ double t68226 = (num(add(s2_35588, h4_35600)) - 0.02); Value t68227 = add(add(s2_35588, h4_35600), Value(0.02)); f4183(t68226, t68227, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_35591, P15_35577, e_35589, L3_35556, a2_35565); });
}
for (Walk t68228(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68228.next();) { const Value t68229 = listOf(t68228.now()); Value h4_35601 = element(t68229, 0.0); Value x_35602 = element(t68229, 1.0); Value c2_35603 = element(t68229, 2.0);
{
(void)({ double t68230 = (num(add(s2_35588, h4_35601)) - 0.075); Value t68231 = add(add(s2_35588, h4_35601), Value(0.075)); f4183(t68230, t68231, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_35577, e_35589, L3_35556, a2_35565); });
(void)({ double t68232 = (num(add(s2_35588, h4_35601)) - 0.035); f4183(t68232, add(add(s2_35588, h4_35601), Value(0.035)), 0.72, 1.06, c2_35603, 3.0, up6_35591, P15_35577, e_35589, L3_35556, a2_35565); });
Value H6_35604 = listed({listed({x_35602, Value(1.62)}), listed({x_35602, Value(0.62)}), listed({Value((num(x_35602) * 0.9)), Value(0.44)}), listed({Value((num(add(x_35602, h4_35601)) / 2.0)), Value(0.36)}), listed({Value((num(h4_35601) * 1.02)), Value(0.46)}), listed({h4_35601, Value(0.72)})});
{ double n3_35605 = 1.0;
for (; ({ double t68234 = n3_35605; less(Value(t68234), lengthOf(H6_35604, SITE(41895)), 0); }); (n3_35605 = (n3_35605 + 1.0))) {
{
const Value t68235 = listOf(element(H6_35604, (n3_35605 - 1.0))); Value x02_35606 = element(t68235, 0.0); Value y02_35607 = element(t68235, 1.0); const Value t68236 = listOf(element(H6_35604, n3_35605)); Value x12_35608 = element(t68236, 0.0); Value y12_35609 = element(t68236, 1.0); double l_35610 = ({ double t68237 = (num(x12_35608) - num(x02_35606)); Jhypot(t68237, (num(y12_35609) - num(y02_35607))); }); double nx_35611 = (((num(y12_35609) - num(y02_35607)) / l_35610) * 0.017); double ny_35612 = (((-(num(x12_35608) - num(x02_35606))) / l_35610) * 0.017); Value q3_35613 = listed({({ const Value t68238[] = {add(add(s2_35588, x02_35606), Value(nx_35611)), Value(off3_35592), add(y02_35607, Value(ny_35612))}; call(a2_35565, undefined, t68238, uint32_t(3)); }), ({ const Value t68239[] = {Value((num(add(s2_35588, x02_35606)) - nx_35611)), Value(off3_35592), Value((num(y02_35607) - ny_35612))}; call(a2_35565, undefined, t68239, uint32_t(3)); }), ({ const Value t68240[] = {Value((num(add(s2_35588, x12_35608)) - nx_35611)), Value(off3_35592), Value((num(y12_35609) - ny_35612))}; call(a2_35565, undefined, t68240, uint32_t(3)); }), ({ const Value t68241[] = {add(add(s2_35588, x12_35608), Value(nx_35611)), Value(off3_35592), add(y12_35609, Value(ny_35612))}; call(a2_35565, undefined, t68241, uint32_t(3)); })});
(void)({ const Value t68242 = L3_35556; ({ Arr* t68243 = array(3); spread(t68243, (less(e_35589, Value(0.0), 0) ? ({ const Value t68244 = q3_35613; invoke(t68244, NM(216), SITE(41896), nullptr, uint32_t(0)); }) : q3_35613)); t68243->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68243->push(Value(3.0)); const Value t68243r = invoke(t68242, NM(1650), SITE(41897), t68243->a, uint32_t(t68243->n)); keep(t68243); t68243r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_35614 = 0.0;
for (; ({ double t68246 = q2_35614; less(Value(t68246), get(G.STOP_774, NM(904), SITE(41898)), 0); }); (q2_35614 = (q2_35614 + 1.0))) {
{
Value s2_35615 = ({ const Value t68247[] = {i_35557, Value(q2_35614)}; call(G.dockAt_780, undefined, t68247, uint32_t(2)); });
for (Walk t68248(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68248.next();) { const Value t68249 = listOf(t68248.now()); Value e_35616 = element(t68249, 0.0); Value h4_35617 = element(t68249, 1.0); Value c2_35618 = element(t68249, 2.0);
{
(void)({ const Value t68250[] = {Value((num(add(s2_35615, e_35616)) - 0.013)), add(add(s2_35615, e_35616), Value(0.013)), Value((P15_35577 - 0.013)), Value((P15_35577 + 0.013)), add(h4_35617, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_35567, undefined, t68250, uint32_t(7)); });
(void)({ const Value t68251[] = {Value((num(add(s2_35615, e_35616)) - 0.035)), add(add(s2_35615, e_35616), Value(0.035)), Value((P15_35577 - 0.035)), Value((P15_35577 + 0.035)), h4_35617, add(h4_35617, Value(0.24)), c2_35618}; call(box10_35567, undefined, t68251, uint32_t(7)); });
}
}
(void)({ const Value t68252[] = {Value((num(s2_35615) - 1.1)), add(s2_35615, Value(1.1)), Value((P15_35577 - 0.25)), Value((P15_35577 + 0.25)), Value(4.9), Value(5.4), stripe_35576, Value(17.0)}; call(box10_35567, undefined, t68252, uint32_t(8)); });
for (Walk t68253(({ Value t68255 = G.DIGIT_3631; element(t68255, q2_35614); })); t68253.next();) { const Value t68254 = listOf(t68253.now()); Value x02_35619 = element(t68254, 0.0); Value y02_35620 = element(t68254, 1.0); Value x12_35621 = element(t68254, 2.0); Value y12_35622 = element(t68254, 3.0);
(void)({ const Value t68256 = L3_35556; ({ const Value t68257[] = {({ const Value t68258[] = {Value((num(s2_35615) - 1.11)), Value((P15_35577 - num(x12_35621))), y02_35620}; call(a2_35565, undefined, t68258, uint32_t(3)); }), ({ const Value t68259[] = {Value((num(s2_35615) - 1.11)), Value((P15_35577 - num(x02_35619))), y02_35620}; call(a2_35565, undefined, t68259, uint32_t(3)); }), ({ const Value t68260[] = {Value((num(s2_35615) - 1.11)), Value((P15_35577 - num(x02_35619))), y12_35622}; call(a2_35565, undefined, t68260, uint32_t(3)); }), ({ const Value t68261[] = {Value((num(s2_35615) - 1.11)), Value((P15_35577 - num(x12_35621))), y12_35622}; call(a2_35565, undefined, t68261, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t68256, NM(1650), SITE(41899), t68257, uint32_t(6)); }); });
}
}
} }
}
}
if (!f3974(({ const Value t68262[] = {sc_35555, L3_35556, at15_35558, out10_35559}; call(G.tools_3629, undefined, t68262, uint32_t(4)); }), sc_35555, L3_35556, i_35557, out10_35559, acc_35568)) {
{
double o0_35623 = 7.2; double o1_35624 = 18.2; double x_35625 = 15.5; double top3_35626 = (equal(shape11_35569, TX(1544)) ? 5.4 : 4.6);
if (truthy(bare6_35578)) {
for (Walk t68263(listed({Value((-12.0)), Value(12.0)})); t68263.next();) { Value s2_35627 = t68263.now();
(void)({ const Value t68264[] = {Value((num(add(m3_35561, s2_35627)) - 0.2)), add(add(m3_35561, s2_35627), Value(0.2)), Value((o1_35624 - 0.9)), Value((o1_35624 - 0.5)), Value(0.0), Value(top3_35626), post2_35573}; call(box10_35567, undefined, t68264, uint32_t(7)); });
}
} else {
for (Walk t68265(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t68265.next();) { Value s2_35628 = t68265.now();
(void)({ const Value t68266[] = {Value((num(add(m3_35561, Value((num(s2_35628) * 0.99)))) - 0.15)), add(add(m3_35561, Value((num(s2_35628) * 0.99))), Value(0.15)), Value((P15_35577 - 0.15)), Value((P15_35577 + 0.15)), Value(0.15), Value(top3_35626), post2_35573}; call(box10_35567, undefined, t68266, uint32_t(7)); });
}
}
if (equal(shape11_35569, TX(180))) {
{
Value c2_35629 = f4182(roof5_35570, sc_35555); double mid5_35630 = ((o0_35623 + o1_35624) / 2.0); double r_35631 = (top3_35626 + 2.4);
(void)({ const Value t68267 = L3_35556; ({ const Value t68268[] = {({ const Value t68269[] = {Value((num(m3_35561) - x_35625)), Value((o0_35623 - 0.5)), Value((top3_35626 - 0.1))}; call(a2_35565, undefined, t68269, uint32_t(3)); }), ({ const Value t68270[] = {Value((num(m3_35561) - x_35625)), Value(mid5_35630), Value(r_35631)}; call(a2_35565, undefined, t68270, uint32_t(3)); }), ({ const Value t68271[] = {add(m3_35561, Value(x_35625)), Value(mid5_35630), Value(r_35631)}; call(a2_35565, undefined, t68271, uint32_t(3)); }), ({ const Value t68272[] = {add(m3_35561, Value(x_35625)), Value((o0_35623 - 0.5)), Value((top3_35626 - 0.1))}; call(a2_35565, undefined, t68272, uint32_t(3)); }), c2_35629, Value(3.0)}; invoke(t68267, NM(1650), SITE(41900), t68268, uint32_t(6)); }); });
(void)({ const Value t68273 = L3_35556; ({ const Value t68274[] = {({ const Value t68275[] = {Value((num(m3_35561) - x_35625)), Value(mid5_35630), Value(r_35631)}; call(a2_35565, undefined, t68275, uint32_t(3)); }), ({ const Value t68276[] = {Value((num(m3_35561) - x_35625)), Value((o1_35624 + 0.5)), Value((top3_35626 - 0.1))}; call(a2_35565, undefined, t68276, uint32_t(3)); }), ({ const Value t68277[] = {add(m3_35561, Value(x_35625)), Value((o1_35624 + 0.5)), Value((top3_35626 - 0.1))}; call(a2_35565, undefined, t68277, uint32_t(3)); }), ({ const Value t68278[] = {add(m3_35561, Value(x_35625)), Value(mid5_35630), Value(r_35631)}; call(a2_35565, undefined, t68278, uint32_t(3)); }), listed({Value((num(element(c2_35629, 0.0)) * 0.8)), Value((num(element(c2_35629, 1.0)) * 0.8)), Value((num(element(c2_35629, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68273, NM(1650), SITE(41901), t68274, uint32_t(6)); }); });
for (Walk t68279(listed({Value(((-x_35625) + 0.3)), Value((x_35625 - 0.3))})); t68279.next();) { Value e_35632 = t68279.now();
(void)({ const Value t68280 = L3_35556; ({ const Value t68281[] = {({ const Value t68282[] = {add(m3_35561, e_35632), Value(o0_35623), Value(top3_35626)}; call(a2_35565, undefined, t68282, uint32_t(3)); }), ({ const Value t68283[] = {add(m3_35561, e_35632), Value(o1_35624), Value(top3_35626)}; call(a2_35565, undefined, t68283, uint32_t(3)); }), ({ const Value t68284[] = {add(m3_35561, e_35632), Value(mid5_35630), Value((r_35631 - 0.2))}; call(a2_35565, undefined, t68284, uint32_t(3)); }), ({ const Value t68285[] = {add(m3_35561, e_35632), Value(mid5_35630), Value((r_35631 - 0.2))}; call(a2_35565, undefined, t68285, uint32_t(3)); }), band6_35574, Value(3.0)}; invoke(t68280, NM(1650), SITE(41902), t68281, uint32_t(6)); }); });
}
(void)({ const Value t68286 = L3_35556; ({ const Value t68287[] = {({ const Value t68288[] = {add(m3_35561, Value(x_35625)), Value(o0_35623), Value(top3_35626)}; call(a2_35565, undefined, t68288, uint32_t(3)); }), ({ const Value t68289[] = {add(m3_35561, Value(x_35625)), Value(o1_35624), Value(top3_35626)}; call(a2_35565, undefined, t68289, uint32_t(3)); }), ({ const Value t68290[] = {Value((num(m3_35561) - x_35625)), Value(o1_35624), Value(top3_35626)}; call(a2_35565, undefined, t68290, uint32_t(3)); }), ({ const Value t68291[] = {Value((num(m3_35561) - x_35625)), Value(o0_35623), Value(top3_35626)}; call(a2_35565, undefined, t68291, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t68286, NM(1650), SITE(41903), t68287, uint32_t(6)); }); });
(void)({ const Value t68292[] = {Value((num(m3_35561) - x_35625)), Value(((num(m3_35561) - x_35625) + 0.25)), Value(o0_35623), Value(o1_35624), Value((top3_35626 - 0.3)), Value(top3_35626), post2_35573}; call(box10_35567, undefined, t68292, uint32_t(7)); });
}
} else {
if (equal(shape11_35569, TX(2456))) {
{
Value c2_35634 = f4182(roof5_35570, sc_35555); Value q2_35635 = listed({Value((num(element(c2_35634, 0.0)) * 0.62)), Value((num(element(c2_35634, 1.0)) * 0.62)), Value((num(element(c2_35634, 2.0)) * 0.62))});
(void)({ const Value t68293 = L3_35556; ({ const Value t68294[] = {({ const Value t68295[] = {Value((num(m3_35561) - x_35625)), Value(o0_35623), Value((f4184(o0_35623, top3_35626, o0_35623) + 0.3))}; call(a2_35565, undefined, t68295, uint32_t(3)); }), ({ const Value t68296[] = {Value((num(m3_35561) - x_35625)), Value(o1_35624), Value((f4184(o1_35624, top3_35626, o0_35623) + 0.3))}; call(a2_35565, undefined, t68296, uint32_t(3)); }), ({ const Value t68297[] = {add(m3_35561, Value(x_35625)), Value(o1_35624), Value((f4184(o1_35624, top3_35626, o0_35623) + 0.3))}; call(a2_35565, undefined, t68297, uint32_t(3)); }), ({ const Value t68298[] = {add(m3_35561, Value(x_35625)), Value(o0_35623), Value((f4184(o0_35623, top3_35626, o0_35623) + 0.3))}; call(a2_35565, undefined, t68298, uint32_t(3)); }), c2_35634, Value(3.0)}; invoke(t68293, NM(1650), SITE(41904), t68294, uint32_t(6)); }); });
(void)({ const Value t68299 = L3_35556; ({ const Value t68300[] = {({ const Value t68301[] = {add(m3_35561, Value(x_35625)), Value(o0_35623), Value(f4184(o0_35623, top3_35626, o0_35623))}; call(a2_35565, undefined, t68301, uint32_t(3)); }), ({ const Value t68302[] = {add(m3_35561, Value(x_35625)), Value(o1_35624), Value(f4184(o1_35624, top3_35626, o0_35623))}; call(a2_35565, undefined, t68302, uint32_t(3)); }), ({ const Value t68303[] = {Value((num(m3_35561) - x_35625)), Value(o1_35624), Value(f4184(o1_35624, top3_35626, o0_35623))}; call(a2_35565, undefined, t68303, uint32_t(3)); }), ({ const Value t68304[] = {Value((num(m3_35561) - x_35625)), Value(o0_35623), Value(f4184(o0_35623, top3_35626, o0_35623))}; call(a2_35565, undefined, t68304, uint32_t(3)); }), q2_35635, Value(17.0)}; invoke(t68299, NM(1650), SITE(41905), t68300, uint32_t(6)); }); });
(void)({ const Value t68305 = L3_35556; ({ const Value t68306[] = {({ const Value t68307[] = {Value((num(m3_35561) - x_35625)), Value(o0_35623), Value(f4184(o0_35623, top3_35626, o0_35623))}; call(a2_35565, undefined, t68307, uint32_t(3)); }), ({ const Value t68308[] = {Value((num(m3_35561) - x_35625)), Value(o1_35624), Value(f4184(o1_35624, top3_35626, o0_35623))}; call(a2_35565, undefined, t68308, uint32_t(3)); }), ({ const Value t68309[] = {Value((num(m3_35561) - x_35625)), Value(o1_35624), Value((f4184(o1_35624, top3_35626, o0_35623) + 0.42))}; call(a2_35565, undefined, t68309, uint32_t(3)); }), ({ const Value t68310[] = {Value((num(m3_35561) - x_35625)), Value(o0_35623), Value((f4184(o0_35623, top3_35626, o0_35623) + 0.42))}; call(a2_35565, undefined, t68310, uint32_t(3)); }), band6_35574, Value(3.0)}; invoke(t68305, NM(1650), SITE(41906), t68306, uint32_t(6)); }); });
(void)({ const Value t68311 = L3_35556; ({ const Value t68312[] = {({ const Value t68313[] = {add(m3_35561, Value(x_35625)), Value(o0_35623), Value(f4184(o0_35623, top3_35626, o0_35623))}; call(a2_35565, undefined, t68313, uint32_t(3)); }), ({ const Value t68314[] = {Value((num(m3_35561) - x_35625)), Value(o0_35623), Value(f4184(o0_35623, top3_35626, o0_35623))}; call(a2_35565, undefined, t68314, uint32_t(3)); }), ({ const Value t68315[] = {Value((num(m3_35561) - x_35625)), Value(o0_35623), Value((f4184(o0_35623, top3_35626, o0_35623) + 0.42))}; call(a2_35565, undefined, t68315, uint32_t(3)); }), ({ const Value t68316[] = {add(m3_35561, Value(x_35625)), Value(o0_35623), Value((f4184(o0_35623, top3_35626, o0_35623) + 0.42))}; call(a2_35565, undefined, t68316, uint32_t(3)); }), listed({Value((num(element(band6_35574, 0.0)) * 0.8)), Value((num(element(band6_35574, 1.0)) * 0.8)), Value((num(element(band6_35574, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68311, NM(1650), SITE(41907), t68312, uint32_t(6)); }); });
(void)({ const Value t68317 = L3_35556; ({ const Value t68318[] = {({ const Value t68319[] = {add(m3_35561, Value(x_35625)), Value(o0_35623), Value(f4184(o0_35623, top3_35626, o0_35623))}; call(a2_35565, undefined, t68319, uint32_t(3)); }), ({ const Value t68320[] = {add(m3_35561, Value(x_35625)), Value(o1_35624), Value(f4184(o1_35624, top3_35626, o0_35623))}; call(a2_35565, undefined, t68320, uint32_t(3)); }), ({ const Value t68321[] = {add(m3_35561, Value(x_35625)), Value(o1_35624), Value((f4184(o1_35624, top3_35626, o0_35623) + 0.42))}; call(a2_35565, undefined, t68321, uint32_t(3)); }), ({ const Value t68322[] = {add(m3_35561, Value(x_35625)), Value(o0_35623), Value((f4184(o0_35623, top3_35626, o0_35623) + 0.42))}; call(a2_35565, undefined, t68322, uint32_t(3)); }), band6_35574, Value(3.0)}; invoke(t68317, NM(1650), SITE(41908), t68318, uint32_t(6)); }); });
(void)({ const Value t68323 = L3_35556; ({ const Value t68324[] = {({ const Value t68325[] = {Value((num(m3_35561) - x_35625)), Value(o1_35624), Value(f4184(o1_35624, top3_35626, o0_35623))}; call(a2_35565, undefined, t68325, uint32_t(3)); }), ({ const Value t68326[] = {add(m3_35561, Value(x_35625)), Value(o1_35624), Value(f4184(o1_35624, top3_35626, o0_35623))}; call(a2_35565, undefined, t68326, uint32_t(3)); }), ({ const Value t68327[] = {add(m3_35561, Value(x_35625)), Value(o1_35624), Value((f4184(o1_35624, top3_35626, o0_35623) + 0.42))}; call(a2_35565, undefined, t68327, uint32_t(3)); }), ({ const Value t68328[] = {Value((num(m3_35561) - x_35625)), Value(o1_35624), Value((f4184(o1_35624, top3_35626, o0_35623) + 0.42))}; call(a2_35565, undefined, t68328, uint32_t(3)); }), listed({Value((num(element(band6_35574, 0.0)) * 0.8)), Value((num(element(band6_35574, 1.0)) * 0.8)), Value((num(element(band6_35574, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68323, NM(1650), SITE(41909), t68324, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t68329[] = {Value((num(m3_35561) - x_35625)), add(m3_35561, Value(x_35625)), Value(o0_35623), Value(o1_35624), Value(top3_35626), Value((top3_35626 + 0.75)), roof5_35570}; call(box10_35567, undefined, t68329, uint32_t(7)); });
if (less(get(sc_35555, NM(347), SITE(41910)), Value(0.2), 1)) {
(void)({ const Value t68330[] = {Value((num(m3_35561) - x_35625)), add(m3_35561, Value(x_35625)), Value(o0_35623), Value(o1_35624), f4182(roof5_35570, sc_35555), Value((top3_35626 + 0.76))}; call(flat11_35566, undefined, t68330, uint32_t(6)); });
}
Value T5_35637 = ({ const Value t68331[] = {sc_35555, L3_35556, at15_35558, out10_35559}; call(G.tools_3629, undefined, t68331, uint32_t(4)); });
(void)({ const Value t68332[] = {T5_35637, L3_35556, Value(((num(m3_35561) - x_35625) - 0.03)), add(add(m3_35561, Value(x_35625)), Value(0.03)), Value((o0_35623 - 0.03)), Value((o1_35624 + 0.03)), Value((top3_35626 + (truthy(band22_35572) ? 0.38 : 0.2))), Value((top3_35626 + (truthy(band22_35572) ? 0.62 : 0.52))), band6_35574}; call(G.ring3_3478, undefined, t68332, uint32_t(9)); });
if (truthy(band22_35572)) {
(void)({ const Value t68333[] = {T5_35637, L3_35556, Value(((num(m3_35561) - x_35625) - 0.03)), add(add(m3_35561, Value(x_35625)), Value(0.03)), Value((o0_35623 - 0.03)), Value((o1_35624 + 0.03)), Value((top3_35626 + 0.12)), Value((top3_35626 + 0.3)), band22_35572}; call(G.ring3_3478, undefined, t68333, uint32_t(9)); });
}
}
}
}
if (!equal(shape11_35569, TX(2456))) {
(void)({ const Value t68334 = L3_35556; ({ const Value t68335[] = {({ const Value t68336[] = {Value((num(add(m3_35561, Value(x_35625))) - 0.1)), Value((o0_35623 + 0.1)), Value((top3_35626 - 0.01))}; call(a2_35565, undefined, t68336, uint32_t(3)); }), ({ const Value t68337[] = {Value((num(add(m3_35561, Value(x_35625))) - 0.1)), Value((o1_35624 - 0.1)), Value((top3_35626 - 0.01))}; call(a2_35565, undefined, t68337, uint32_t(3)); }), ({ const Value t68338[] = {Value(((num(m3_35561) - x_35625) + 0.1)), Value((o1_35624 - 0.1)), Value((top3_35626 - 0.01))}; call(a2_35565, undefined, t68338, uint32_t(3)); }), ({ const Value t68339[] = {Value(((num(m3_35561) - x_35625) + 0.1)), Value((o0_35623 + 0.1)), Value((top3_35626 - 0.01))}; call(a2_35565, undefined, t68339, uint32_t(3)); }), (equal(shape11_35569, TX(180)) ? listed({Value(126.0), Value(94.0), Value(64.0)}) : listed({Value(176.0), Value(180.0), Value(180.0)})), Value(17.0)}; invoke(t68334, NM(1650), SITE(41911), t68335, uint32_t(6)); }); });
}
for (Walk t68340(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t68340.next();) { Value s2_35638 = t68340.now();
for (Walk t68341(listed({Value(9.4), Value(14.6)})); t68341.next();) { Value o_35639 = t68341.now();
{
(void)({ const Value t68342 = L3_35556; ({ const Value t68343[] = {({ const Value t68344[] = {add(add(m3_35561, s2_35638), Value(0.8)), Value((num(o_35639) - 0.3)), Value((top3_35626 - 0.02))}; call(a2_35565, undefined, t68344, uint32_t(3)); }), ({ const Value t68345[] = {add(add(m3_35561, s2_35638), Value(0.8)), add(o_35639, Value(0.3)), Value((top3_35626 - 0.02))}; call(a2_35565, undefined, t68345, uint32_t(3)); }), ({ const Value t68346[] = {Value((num(add(m3_35561, s2_35638)) - 0.8)), add(o_35639, Value(0.3)), Value((top3_35626 - 0.02))}; call(a2_35565, undefined, t68346, uint32_t(3)); }), ({ const Value t68347[] = {Value((num(add(m3_35561, s2_35638)) - 0.8)), Value((num(o_35639) - 0.3)), Value((top3_35626 - 0.02))}; call(a2_35565, undefined, t68347, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(17.0)}; invoke(t68342, NM(1650), SITE(41912), t68343, uint32_t(6)); }); });
(void)({ const Value t68348 = get(out10_35559, NM(273), SITE(41913)); ({ const Value t68349[] = {made(SHAPE(606), {({ const Value t68350[] = {add(m3_35561, s2_35638), o_35639, Value((top3_35626 - 0.1))}; call(a2_35565, undefined, t68350, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t68351[] = {add(m3_35561, s2_35638), o_35639, Value(0.06)}; call(a2_35565, undefined, t68351, uint32_t(3)); })})}; invoke(t68348, NM(2), SITE(41914), t68349, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t68352[] = {w_35560, i_35557}; call(G.hasWord_3486, undefined, t68352, uint32_t(2)); }))) {
(void)({ const Value t68353 = get(out10_35559, NM(456), SITE(41915)); ({ const Value t68354[] = {made(SHAPE(625), {TX(2457), i_35557, Value((num(m3_35561) - 8.0)), Value(1.0)})}; invoke(t68353, NM(2), SITE(41916), t68354, uint32_t(1)); }); });
}
Value R4_35581 = ({ const Value t68355[] = {w_35560, i_35557}; call(G.roomOf_1241, undefined, t68355, uint32_t(2)); }); double b0_35582 = (num((truthy(R4_35581) ? get(R4_35581, NM(120), SITE(41917)) : Value((-6.0)))) - 3.1); Value b1_35583 = add((truthy(R4_35581) ? get(R4_35581, NM(121), SITE(41918)) : Value(7.0)), Value(3.1));
(void)({ const Value t68356[] = {Value((num(m3_35561) - num(b1_35583))), Value((num(m3_35561) - b0_35582)), ({ const Value t68357[] = {i_35557, m3_35561}; call(G.tar4_3625, undefined, t68357, uint32_t(2)); }), Value((G.SHOP2_3623 + 0.1)), G.WALK2_3616, Value(0.14), Value(5.0)}; call(flat11_35566, undefined, t68356, uint32_t(7)); });
{
double e_35640 = (G.SHOP2_3623 + 0.1); Value k_35641 = listed({Value((num(element(G.WALK2_3616, 0.0)) * 0.8)), Value((num(element(G.WALK2_3616, 1.0)) * 0.8)), Value((num(element(G.WALK2_3616, 2.0)) * 0.8))});
(void)({ const Value t68358 = L3_35556; ({ const Value t68359[] = {({ const Value t68360[] = {Value((num(m3_35561) - num(b1_35583))), Value(e_35640), Value((-0.1))}; call(a2_35565, undefined, t68360, uint32_t(3)); }), ({ const Value t68361[] = {Value((num(m3_35561) - b0_35582)), Value(e_35640), Value((-0.1))}; call(a2_35565, undefined, t68361, uint32_t(3)); }), ({ const Value t68362[] = {Value((num(m3_35561) - b0_35582)), Value(e_35640), Value(0.14)}; call(a2_35565, undefined, t68362, uint32_t(3)); }), ({ const Value t68363[] = {Value((num(m3_35561) - num(b1_35583))), Value(e_35640), Value(0.14)}; call(a2_35565, undefined, t68363, uint32_t(3)); }), k_35641, Value(3.0)}; invoke(t68358, NM(1650), SITE(41919), t68359, uint32_t(6)); }); });
for (Walk t68364(listed({Value((num(m3_35561) - num(b1_35583))), Value((num(m3_35561) - b0_35582))})); t68364.next();) { Value q2_35642 = t68364.now();
(void)({ const Value t68365 = L3_35556; ({ const Value t68366[] = {({ const Value t68367[] = {q2_35642, ({ const Value t68368[] = {i_35557, m3_35561}; call(G.tar4_3625, undefined, t68368, uint32_t(2)); }), Value((-0.1))}; call(a2_35565, undefined, t68367, uint32_t(3)); }), ({ const Value t68369[] = {q2_35642, Value(e_35640), Value((-0.1))}; call(a2_35565, undefined, t68369, uint32_t(3)); }), ({ const Value t68370[] = {q2_35642, Value(e_35640), Value(0.14)}; call(a2_35565, undefined, t68370, uint32_t(3)); }), ({ const Value t68371[] = {q2_35642, ({ const Value t68372[] = {i_35557, m3_35561}; call(G.tar4_3625, undefined, t68372, uint32_t(2)); }), Value(0.14)}; call(a2_35565, undefined, t68371, uint32_t(3)); }), k_35641, Value(3.0)}; invoke(t68365, NM(1650), SITE(41920), t68366, uint32_t(6)); }); });
}
}
(void)({ const Value t68373 = get(out10_35559, NM(456), SITE(41921)); ({ const Value t68374[] = {made(SHAPE(626), {TX(1191), ({ const Value t68375 = G.BARE2_3620; ({ const Value t68376[] = {kind3_35579}; invoke(t68375, NM(57), SITE(41922), t68376, uint32_t(1)); }); }), i_35557, m3_35561, m3_35561, listed({Value(b0_35582), b1_35583, Value(0.14)}), Value(1.0)}), made(SHAPE(625), {TX(2458), i_35557, Value((num(m3_35561) - 74.0)), Value(1.0)})}; invoke(t68373, NM(2), SITE(41923), t68374, uint32_t(2)); }); });
(void)({ const Value t68379 = ({ const Value t68378 = out10_35559; Value t68377 = get(t68378, NM(1535), SITE(41924)); if (!truthy(t68377)) { t68377 = Value(array()); set(t68378, NM(1535), t68377, SITE(41925)); } t68377; }); ({ const Value t68380[] = {made(SHAPE(627), {({ const Value t68381[] = {m3_35561, Value((G.SHOP2_3623 - 0.4)), Value(1.8)}; call(a2_35565, undefined, t68381, uint32_t(3)); })})}; invoke(t68379, NM(2), SITE(41926), t68380, uint32_t(1)); }); });
if (equal(get(get(w_35560, NM(78), SITE(41927)), NM(49), SITE(41928)), TX(136))) {
(void)({ const Value t68382[] = {({ const Value t68383[] = {sc_35555, L3_35556, at15_35558, out10_35559}; call(G.tools_3629, undefined, t68383, uint32_t(4)); }), L3_35556, i_35557, G.tar4_3625, listed({Value(b0_35582), (equal(kind3_35579, TX(2034)) ? Value(13.4) : (equal(kind3_35579, TX(39)) ? Value(11.8) : b1_35583))})}; call(G.wall2_6949, undefined, t68382, uint32_t(5)); });
}
return undefined;
}
// r4 111599
Value f4291(double k_36190, Value s2_35867, Value sx_36180) { Globals& G = *now_; 
return ({ const Value t69581[] = {add(get(s2_35867, NM(140), SITE(43160)), Value(k_36190)), Value(({ double t69582 = Jround((num(get(s2_35867, NM(4), SITE(43161))) * 9.0)); (t69582 + (less(sx_36180, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_228, undefined, t69581, uint32_t(2)); });
}
// settle 111960
Value f4339(Value sc_36457, Value i_36458, Value out10_36459, Value p_36460, Value what_36461, Value swim2_36462) { Globals& G = *now_; 
Value f3_36463 = get(i_36458, NM(398), SITE(43506)); Value c2_36464 = get(i_36458, NM(1717), SITE(43507)); Value sg_36465 = get(i_36458, NM(109), SITE(43508)); Value q2_36466 = get(i_36458, NM(581), SITE(43509)); Value H6_36467 = ({ const Value t69986[] = {what_36461}; call(G.hintOf_3708, undefined, t69986, uint32_t(1)); }); Value edge5_36468 = (less(sg_36465, Value(0.0), 0) ? get(p_36460, NM(1688), SITE(43510)) : get(p_36460, NM(1689), SITE(43511)));
(void)f4335(f3_36463);
double wide4_36469 = ({ double t69987 = (-num(get(f3_36463, NM(237), SITE(43512)))); Jmax(t69987, num(get(f3_36463, NM(238), SITE(43513)))); }); Value z0_36470 = (less(sg_36465, Value(0.0), 0) ? add(Value(30.0), get(p_36460, NM(1688), SITE(43514))) : Value(35.6));
Value off3_36471 = Value(Jmax(2.5, (num(get(q2_36466, NM(133), SITE(43515))) - num(z0_36470))));
double room8_36472 = Jmax(4.0, (num(off3_36471) - 3.0));
Box* phi_36473 = box(({ const Value t69988 = get(H6_36467, NM(380), SITE(43516)); !t69988.none() ? t69988 : Value(0.62); }));
if (((wide4_36469 * std::sin(num(phi_36473->v))) > room8_36472)) {
(void)(phi_36473->v = Value(std::asin(num(({ const Value t69989[] = {Value((room8_36472 / wide4_36469))}; call(G.clamp4_224, undefined, t69989, uint32_t(1)); })))));
}
if (less(sg_36465, Value(0.0), 0)) {
for (Walk t69990(({ const Value t69995 = ({ Value t69992; t69992 = ({ const Value t69993 = get(sc_36457, NM(1096), SITE(43517)); if (t69993.none()) goto L69991; ({ const Value t69994[] = {Value((num(get(i_36458, NM(108), SITE(43518))) - 60.0)), add(get(i_36458, NM(108), SITE(43519)), Value(60.0))}; invoke(t69993, NM(212), SITE(43520), t69994, uint32_t(2)); }); }); L69991: t69992; }); truthy(t69995) ? t69995 : Value(array()); })); t69990.next();) { Value l_36497 = t69990.now();
{
bool back5_36498 = ({ Value t69996 = get(l_36497, NM(133), SITE(43521)); less(t69996, get(q2_36466, NM(133), SITE(43522)), 1); }); double gap3_36499 = (({ double t69998 = std::fabs(({ Value t69997 = get(l_36497, NM(133), SITE(43523)); (num(t69997) - num(get(q2_36466, NM(133), SITE(43524)))); })); (t69998 - num(get(l_36497, NM(314), SITE(43525)))); }) - 2.0);
while ((less(phi_36473->v, Value(0.05), 1) && less(({ const Value t69999 = global(NM(14), SITE(43526)); ({ Arr* t70000 = array(1); spread(t70000, ({ const Value t70001 = get(f3_36463, NM(198), SITE(43527)); ({ const Value t70002[] = {Value(function(w4340, "", 1, {Value(reinterpret_cast<uint64_t>(phi_36473), 0), Value(back5_36498)}, 2))}; invoke(t70001, NM(16), SITE(43528), t70002, uint32_t(1)); }); })); const Value t70000r = invoke(t69999, NM(303), SITE(43529), t70000->a, uint32_t(t70000->n)); keep(t70000); t70000r; }); }), Value(gap3_36499), 1))) {
(void)(phi_36473->v = Value((num(phi_36473->v) * 0.7)));
}
if ((back5_36498 && less(phi_36473->v, Value(0.05), 2))) {
{
Value o_36501 = add(({ double t70003 = (num(get(l_36497, NM(133), SITE(43530))) - num(z0_36470)); add(Value(t70003), get(l_36497, NM(314), SITE(43531))); }), Value(3.0)); Value h4_36502 = ({ const Value t70004 = sc_36457; ({ const Value t70005[] = {get(i_36458, NM(108), SITE(43532)), add(({ Value t70006 = get(l_36497, NM(133), SITE(43533)); add(t70006, get(l_36497, NM(314), SITE(43534))); }), Value(14.0))}; invoke(t70004, NM(12), SITE(43535), t70005, uint32_t(2)); }); });
if (equal(({ const Value t70007 = sc_36457; ({ const Value t70008[] = {get(i_36458, NM(108), SITE(43536)), add(({ Value t70009 = get(l_36497, NM(133), SITE(43537)); add(t70009, get(l_36497, NM(314), SITE(43538))); }), Value(14.0)), h4_36502}; invoke(t70007, NM(1497), SITE(43539), t70008, uint32_t(3)); }); }), null)) {
(void)(off3_36471 = o_36501);
} else {
{
Value k_36503 = ({ const Value t70010[] = {Value((gap3_36499 / num(({ const Value t70011 = global(NM(14), SITE(43540)); ({ Arr* t70012 = array(1); spread(t70012, ({ const Value t70013 = get(f3_36463, NM(198), SITE(43541)); ({ const Value t70014[] = {Value(function(w4341, "", 1, {}, 2))}; invoke(t70013, NM(16), SITE(43542), t70014, uint32_t(1)); }); })); const Value t70012r = invoke(t70011, NM(303), SITE(43543), t70012->a, uint32_t(t70012->n)); keep(t70012); t70012r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_224, undefined, t70010, uint32_t(3)); });
if (!truthy(get(f3_36463, NM(801), SITE(43544)))) {
for (Walk t70015(get(f3_36463, NM(198), SITE(43545))); t70015.next();) { Value s2_36505 = t70015.now();
{
(void)({ const Value t70016 = s2_36505; const Value t70018 = get(t70016, NM(121), SITE(43546)); const double t70019 = (num(t70018) * num(k_36503)); set(t70016, NM(121), Value(t70019), SITE(43547)); t70019; });
(void)({ const Value t70020 = s2_36505; const Value t70022 = get(t70020, NM(887), SITE(43548)); const double t70023 = (num(t70022) * num(k_36503)); set(t70020, NM(887), Value(t70023), SITE(43549)); t70023; });
}
}
}
(void)({ const bool t70024 = true; set(f3_36463, NM(801), Value(t70024), SITE(43550)); t70024; });
}
}
}
}
}
}
}
double cs2_36474 = std::cos(num(phi_36473->v)); double sn_36475 = std::sin(num(phi_36473->v));
double near13_36478 = (-1000000000.0);
for (Walk t70025(get(f3_36463, NM(198), SITE(43551))); t70025.next();) { Value s2_36510 = t70025.now();
for (Walk t70026(listed({get(s2_36510, NM(237), SITE(43552)), get(s2_36510, NM(238), SITE(43553))})); t70026.next();) { Value x_36511 = t70026.now();
for (Walk t70027(listed({get(s2_36510, NM(121), SITE(43554)), ({ Value t70028 = get(s2_36510, NM(121), SITE(43555)); add(t70028, get(s2_36510, NM(887), SITE(43556))); })})); t70027.next();) { Value b_36512 = t70027.now();
(void)(near13_36478 = ({ double t70030 = near13_36478; Jmax(t70030, ({ double t70029 = (-num(sg_36465)); (t70029 * f4343(x_36511, b_36512, sn_36475, sg_36465, cs2_36474)); })); }));
}
}
}
for (Walk t70031(get(f3_36463, NM(1434), SITE(43557))); t70031.next();) { Value l_36513 = t70031.now();
for (Walk t70032(listed({element(l_36513, 0.0), element(l_36513, 2.0)})); t70032.next();) { Value x_36514 = t70032.now();
(void)(near13_36478 = ({ double t70034 = near13_36478; Jmax(t70034, ({ double t70033 = (-num(sg_36465)); (t70033 * f4343(x_36514, element(l_36513, 4.0), sn_36475, sg_36465, cs2_36474)); })); }));
}
}
double free4_36479 = 2.8;
{ double x_36515 = (-24.0);
for (; (x_36515 <= 24.0); (void)(x_36515 = (x_36515 + 8.0))) {
(void)(free4_36479 = ({ double t70047 = free4_36479; double t70048 = (truthy(({ Value t70037; t70037 = ({ const Value t70038 = get(sc_36457, NM(109), SITE(43558)); if (t70038.none()) goto L70036; ({ const Value t70039[] = {({ Value t70040 = get(i_36458, NM(108), SITE(43559)); add(t70040, Value(x_36515)); }), sg_36465}; invoke(t70038, NM(523), SITE(43560), t70039, uint32_t(2)); }); }); L70036: t70037; })) ? 4.2 : 0.0); Jmax(Jmax(t70047, t70048), num(add(({ const Value t70046 = ({ Value t70042; t70042 = ({ const Value t70043 = get(sc_36457, NM(109), SITE(43561)); if (t70043.none()) goto L70041; ({ const Value t70044[] = {({ Value t70045 = get(i_36458, NM(108), SITE(43562)); add(t70045, Value(x_36515)); }), sg_36465}; invoke(t70043, NM(1409), SITE(43563), t70044, uint32_t(2)); }); }); L70041: t70042; }); truthy(t70046) ? t70046 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_36480 = (num(sg_36465) * num(add(edge5_36468, Value(({ Value t70050 = off3_36471; Jmax(num(t70050), ({ double t70049 = near13_36478; (t70049 + free4_36479); })); }))))); Value l0_36481 = ({ const Value t70051[] = {p_36460, Value(lat2_36480)}; call(G.bow2_3387, undefined, t70051, uint32_t(2)); }); Value X_36482 = ({ Value t70052 = get(p_36460, NM(7), SITE(43564)); add(t70052, Value((num(get(p_36460, NM(154), SITE(43565))) * num(l0_36481)))); }); Value Z6_36483 = ({ Value t70053 = get(p_36460, NM(133), SITE(43566)); add(t70053, Value((num(get(p_36460, NM(140), SITE(43567))) * num(l0_36481)))); }); Value fx2_36484 = get(p_36460, NM(140), SITE(43568)); double fz_36485 = (-num(get(p_36460, NM(154), SITE(43569)))); Value rx_36486 = get(p_36460, NM(154), SITE(43570)); Value rz_36487 = get(p_36460, NM(140), SITE(43571));
Value ex_36488 = listed({Value(({ double t70054 = ((less(sg_36465, Value(0.0), 0) ? cs2_36474 : (-cs2_36474)) * num(fx2_36484)); (t70054 + (sn_36475 * num(rx_36486))); })), Value(({ double t70055 = ((less(sg_36465, Value(0.0), 0) ? cs2_36474 : (-cs2_36474)) * fz_36485); (t70055 + (sn_36475 * num(rz_36487))); }))}); Value eb_36489 = listed({Value(({ double t70056 = ((less(sg_36465, Value(0.0), 0) ? (-cs2_36474) : cs2_36474) * num(rx_36486)); (t70056 + (sn_36475 * num(fx2_36484))); })), Value((((less(sg_36465, Value(0.0), 0) ? (-cs2_36474) : cs2_36474) * num(rz_36487)) + (sn_36475 * fz_36485)))});
Value lots_36491 = construct(global(NM(412), SITE(43572)), nullptr, uint32_t(0));
for (Walk t70057(get(f3_36463, NM(198), SITE(43573))); t70057.next();) { Value s2_36518 = t70057.now();
if (!truthy(get(s2_36518, NM(900), SITE(43574)))) {
{
Value e_36519 = ({ const Value t70058 = lots_36491; ({ const Value t70059[] = {get(s2_36518, NM(1774), SITE(43575))}; invoke(t70058, NM(191), SITE(43576), t70059, uint32_t(1)); }); });
if (!truthy(e_36519)) {
(void)({ const Value t70060 = lots_36491; ({ const Value t70061[] = {get(s2_36518, NM(1774), SITE(43577)), (e_36519 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t70060, NM(194), SITE(43578), t70061, uint32_t(2)); }); });
}
for (Walk t70062(listed({Value(0.0), Value(0.5), Value(1.0)})); t70062.next();) { Value u_36520 = t70062.now();
for (Walk t70063(listed({Value(0.0), Value(0.5), Value(1.0)})); t70063.next();) { Value v_36521 = t70063.now();
{
Value h4_36522 = ({ Value t70066 = ({ const Value t70064[] = {get(s2_36518, NM(237), SITE(43579)), get(s2_36518, NM(238), SITE(43580)), u_36520}; call(G.mix3_225, undefined, t70064, uint32_t(3)); }); f4344(t70066, ({ Value t70065 = get(s2_36518, NM(121), SITE(43581)); add(t70065, Value((num(get(s2_36518, NM(887), SITE(43582))) * num(v_36521)))); }), swim2_36462, sc_36457, out10_36459, X_36482, ex_36488, eb_36489, Z6_36483, i_36458, sg_36465, cs2_36474, sn_36475); });
(void)({ Value t70068 = e_36519; ({ const double t70067 = Jmin(num(element(e_36519, 0.0)), num(h4_36522)); put(t70068, Value(0.0), Value(t70067)); t70067; }); });
(void)({ Value t70070 = e_36519; ({ const double t70069 = Jmax(num(element(e_36519, 1.0)), num(h4_36522)); put(t70070, Value(1.0), Value(t70069)); t70069; }); });
}
}
}
}
}
}
for (Walk t70071(({ const Value t70072 = lots_36491; invoke(t70072, NM(1319), SITE(43583), nullptr, uint32_t(0)); })); t70071.next();) { Value e_36523 = t70071.now();
{
(void)({ const double t70075 = ({ Value t70074 = element(e_36523, 1.0); (num(t70074) - Jmin(0.6, (({ Value t70073 = element(e_36523, 1.0); (num(t70073) - num(element(e_36523, 0.0))); }) * 0.3))); }); put(e_36523, Value(2.0), Value(t70075)); t70075; });
}
}

Value sa_36494 = f4346(4.0, 0.0, swim2_36462, sc_36457, out10_36459, X_36482, ex_36488, eb_36489, Z6_36483, i_36458, sg_36465, cs2_36474, sn_36475); Value sb_36495 = f4346(0.0, 4.0, swim2_36462, sc_36457, out10_36459, X_36482, ex_36488, eb_36489, Z6_36483, i_36458, sg_36465, cs2_36474, sn_36475); Value lean5_36496 = listed({Value(({ double t70076 = (num(element(ex_36488, 0.0)) * num(sa_36494)); (t70076 + (num(element(eb_36489, 0.0)) * num(sb_36495))); })), Value(({ double t70077 = (num(element(ex_36488, 1.0)) * num(sa_36494)); (t70077 + (num(element(eb_36489, 1.0)) * num(sb_36495))); }))});
return made(SHAPE(633), {Value(std::fabs(lat2_36480)), Value(near13_36478), phi_36473->v, Value(lat2_36480), ex_36488, eb_36489, lean5_36496, listed({rx_36486, rz_36487}), Value(function(w4347, "body", 1, {lots_36491, out10_36459, ex_36488, eb_36489, H6_36467, swim2_36462, sc_36457, X_36482, Z6_36483, i_36458, sg_36465, Value(cs2_36474), Value(sn_36475)}, 2)), Value(function(w4349, "sheet", 3, {f3_36463, lots_36491, out10_36459, X_36482, ex_36488, eb_36489, Z6_36483, swim2_36462, sc_36457, i_36458, sg_36465, Value(cs2_36474), Value(sn_36475)}, 2))});
}
// col 112035
Value f4355(Value x_36584, Value cols2_36573, Value sc_36563, Value M7_36572, Value sg_36571, Value out10_36565) { 
double k_36585 = Jround((num(x_36584) * 50.0));
Value p_36586 = ({ const Value t70133 = cols2_36573; ({ const Value t70134[] = {Value(k_36585)}; invoke(t70133, NM(191), SITE(43638), t70134, uint32_t(1)); }); });
if (!truthy(p_36586)) {
(void)({ const Value t70135 = cols2_36573; ({ const Value t70136[] = {Value(k_36585), (p_36586 = ({ const Value t70137 = sc_36563; ({ const Value t70138[] = {Value((num(M7_36572) - (num(sg_36571) * num(x_36584)))), out10_36565}; invoke(t70137, NM(188), SITE(43639), t70138, uint32_t(2)); }); }))}; invoke(t70135, NM(194), SITE(43640), t70136, uint32_t(2)); }); });
}
return p_36586;
}
// L3 113104
Value f4421(Value pts3_36992, double w_36993, Value col_36994, Value tone3_36978, Value c2_36973, Value m3_36976, Value x_36974, double e_36989, Value y_36975) { 
(void)({ const Value t70990 = ({ const Value t70989[] = {col_36994}; call(tone3_36978, undefined, t70989, uint32_t(1)); }); set(c2_36973, NM(173), t70990, SITE(44288)); t70990; });
(void)({ const double t70991 = Jmax(0.9, (w_36993 * num(m3_36976))); set(c2_36973, NM(177), Value(t70991), SITE(44289)); t70991; });
(void)({ const Value t70992 = c2_36973; invoke(t70992, NM(174), SITE(44290), nullptr, uint32_t(0)); });
(void)({ const Value t70993 = pts3_36992; ({ const Value t70994[] = {Value(function(w4422, "", 2, {c2_36973, x_36974, Value(e_36989), y_36975, m3_36976}, 2))}; invoke(t70993, NM(21), SITE(44291), t70994, uint32_t(1)); }); });
(void)({ const Value t70995 = c2_36973; invoke(t70995, NM(178), SITE(44292), nullptr, uint32_t(0)); });
return undefined;
}
// state4 113902
double f4519(double i_37626, double i0_37613, double i1_37614, Value list5_37612, double G17_37608) { Globals& G = *now_; 
return (((i_37626 < i0_37613) || (i_37626 >= i1_37614)) ? 0.0 : (truthy(({ const Value t72180[] = {list5_37612, Value(((i_37626 + 0.5) * G17_37608)), Value(13.0)}; call(G.clear_341, undefined, t72180, uint32_t(3)); })) ? 2.0 : 1.0));
}
// find2 116872
Value f4585(Value y_38031, double dir_38032, Value from3_38010, Value len2_38009, Value corner4_38014, Value turn5_38018, Value W9_38006, double reach7_38017, Value X_38007) { Globals& G = *now_; 
Value z0_38033 = ((dir_38032 > 0.0) ? from3_38010 : len2_38009);
double q2_38034 = 0.0;
if (((!truthy(corner4_38014) || (dir_38032 < 0.0)) || !truthy(({ const Value t72607[] = {corner4_38014, y_38031}; call(G.round8_3889, undefined, t72607, uint32_t(2)); })))) {
{
Value l_38035 = element(turn5_38018, ((dir_38032 > 0.0) ? 0.0 : 1.0)); Value w_38036 = ({ const Value t72608[] = {y_38031}; call(W9_38006, undefined, t72608, uint32_t(1)); });
{ double i_38037 = (num(lengthOf(l_38035, SITE(45231))) - 1.0);
for (; (i_38037 >= 0.0); (i_38037 = (i_38037 - 1.0))) {
if (((num(w_38036) * num(element(l_38035, i_38037))) > 0.43)) {
return add(z0_38033, Value(((dir_38032 * (i_38037 + 1.0)) / 2.0)));
}
} }
return z0_38033;
}
}
{ double d_38038 = 0.0;
for (; (d_38038 < reach7_38017); (void)(d_38038 = (d_38038 + 0.5))) {
if ((std::fabs(({ Value t72613 = ({ const Value t72611[] = {y_38031, add(z0_38033, Value((dir_38032 * (d_38038 + 0.5))))}; call(X_38007, undefined, t72611, uint32_t(2)); }); (num(t72613) - num(({ const Value t72612[] = {y_38031, add(z0_38033, Value((dir_38032 * d_38038)))}; call(X_38007, undefined, t72612, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_38034 = (d_38038 + 0.5));
}
} }
return add(z0_38033, Value((dir_38032 * q2_38034)));
}
// function 116890
Value w4593(const Call& c) { (void)c;     Value q2_38051 = c[0]; 
return Value(less(q2_38051, Value(0.0), 3));
}
// function 117522
Value w4709(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38391 = c.fn->held_()[0]; const Value len2_38403 = c.fn->held_()[1];  Value a2_38724 = c[0]; 
return Value(less(({ const Value t74153[] = {get(E2_38391, NM(463), SITE(46105)), Value((num(get(a2_38724, NM(7), SITE(46106))) / num(len2_38403)))}; call(G.line4_3893, undefined, t74153, uint32_t(2)); }), Value(0.8), 0));
}
// function 117890
Value w4791(const Call& c) { (void)c;     Value v_39207 = c[0]; 
return Value((num(v_39207) * 0.001));
}
// put7 136284
Value f4923(double X2_39877, double z2_39878, Value o_39879, Value side7_39857, Value w_39840, Value out10_39845, double id_39873, double dir_39869) { Globals& G = *now_; 
double near13_39880 = (less(side7_39857, Value(0.0), 0) ? (z2_39878 - 30.0) : (((30.0 - num(({ const Value t75986[] = {({ const Value t75987 = w_39840; ({ const Value t75988[] = {Value(X2_39877)}; invoke(t75987, NM(141), SITE(46954), t75988, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t75986, uint32_t(1)); }))) + z2_39878) - 35.6));
(void)({ const Value t75989 = out10_39845; ({ const Value t75990[] = {({ Obj* t75991 = object(7); t75991->put(NM(108), Value(X2_39877)); t75991->put(NM(109), side7_39857); t75991->put(NM(133), Value(z2_39878)); t75991->put(NM(137), Value((num(side7_39857) * near13_39880))); t75991->put(NM(135), Value(id_39873)); t75991->put(NM(139), Value(dir_39869)); copyInto(t75991, o_39879); Value{t75991}; })}; invoke(t75989, NM(2), SITE(46955), t75990, uint32_t(1)); }); });
return undefined;
}
// function 146495
Value w5031(const Call& c) { (void)c;   const Value l_40726 = c.fn->held_()[0];  Value head6_40742 = c[0]; 
return made(SHAPE(714), {head6_40742, ({ const Value t77770 = ({ const Value t77768 = l_40726; ({ const Value t77769[] = {Value(function(w5032, "", 1, {head6_40742}, 2))}; invoke(t77768, NM(52), SITE(48160), t77769, uint32_t(1)); }); }); ({ const Value t77771[] = {f5026(TX(2755))}; invoke(t77770, NM(67), SITE(48161), t77771, uint32_t(1)); }); })});
}
// q2 158151
Value f5264(Value wear5_41660, Value s2_41658) { Globals& G = *now_; 
return ({ const Value t79782[] = {Value(({ double t79784 = (100.0 - (num(wear5_41660) * num(({ const Value t79783[] = {s2_41658, Value(35.0), Value(85.0)}; call(G.between5_4923, undefined, t79783, uint32_t(3)); })))); (t79784 - (5.0 * f5249(s2_41658))); })), Value(12.0), Value(97.0)}; call(G.clamp31_4913, undefined, t79782, uint32_t(3)); });
}
// d 161089
double f5497(Value i_42449) { Globals& G = *now_; 
return (truthy(element(G.T4_4933, i_42449)) ? ({ double t82881 = G.SHORT4_5019; (t82881 / (num(element(get(element(G.T4_4933, i_42449), NM(1915), SITE(52990)), 2.0)) / 3.6)); }) : 0.0);
}
// function 163655
Value w5693(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43184 = c[0]; 
return ({ const Value t84537[] = {p3_43184, Value(0.14), TX(4120)}; call(G.spanner_1716, undefined, t84537, uint32_t(3)); });
}
// function 164849
Value w5773(const Call& c) { (void)c;     Value p2_43500 = c[0]; 
(void)({ const Value t85578 = p2_43500; ({ const Value t85579[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(918), {Value(1.0)})}; invoke(t85578, NM(957), SITE(54508), t85579, uint32_t(5)); }); });
return undefined;
}
// function 164892
Value w5789(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_43462 = c.fn->held_()[0];  Value p2_43523 = c[0]; 
(void)({ const Value t85636 = p2_43523; ({ const Value t85637[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4299)}; invoke(t85636, NM(152), SITE(54538), t85637, uint32_t(5)); }); });
(void)({ const Value t85638 = p2_43523; ({ const Value t85639[] = {TX(4300), Value(0.21), Value(0.185), Value(0.036), TX(4085)}; invoke(t85638, NM(147), SITE(54539), t85639, uint32_t(5)); }); });
{ double n3_43524 = 0.0;
for (; (n3_43524 < 6.0); (n3_43524 = (n3_43524 + 1.0))) {
{
double a2_43525 = (0.05 + (n3_43524 * 0.064));
(void)({ const Value t85641 = p2_43523; ({ const Value t85642[] = {Value(a2_43525), Value(0.15), Value(0.012), Value(M_PI), G.TAU74_5347, TX(3895), Value(0.006)}; invoke(t85641, NM(190), SITE(54540), t85642, uint32_t(7)); }); });
if (({ double t85643 = n3_43524; (t85643 < Jmin(6.0, num(get(H6_43462, NM(1417), SITE(54541))))); })) {
{
(void)({ const Value t85644 = p2_43523; ({ const Value t85645[] = {Value(a2_43525), Value(0.115), Value(0.018), Value(0.0), TX(1712), Value(0.006)}; invoke(t85644, NM(137), SITE(54542), t85645, uint32_t(6)); }); });
(void)({ const Value t85646 = p2_43523; ({ const Value t85647[] = {Value((a2_43525 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1748)}; invoke(t85646, NM(152), SITE(54543), t85647, uint32_t(5)); }); });
(void)({ const Value t85648 = p2_43523; ({ const Value t85649[] = {Value((a2_43525 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t85650 = listed({TX(3939), TX(1786), TX(4277), TX(4301), TX(4302), TX(2491)}); element(t85650, n3_43524); }), Value(1.0), Value(0.005)}; invoke(t85648, NM(152), SITE(54544), t85649, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 166016
Value w5853(const Call& c) { (void)c;     Value p2_43695 = c[0]; 
(void)({ const Value t86153 = p2_43695; ({ const Value t86154[] = {TX(4410), TX(4401)}; invoke(t86153, NM(232), SITE(54803), t86154, uint32_t(2)); }); });
(void)({ const Value t86155 = p2_43695; ({ const Value t86156[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4402), Value(0.02)}; invoke(t86155, NM(198), SITE(54804), t86156, uint32_t(3)); }); });
return undefined;
}
// function 166815
Value w6049(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44317 = c.fn->held_()[0]; const Value n3_44318 = c.fn->held_()[1]; const Value nx_44343 = c.fn->held_()[2]; const double wait_44326 = num(c.fn->held_()[3]); const Value r_44323 = c.fn->held_()[4]; const Value c2_44316 = c.fn->held_()[5];  Value p2_44356 = c[0]; 
return ({ const Value t87414[] = {p2_44356, get(G17_44317, NM(135), SITE(55637)), n3_44318, Value(((-(num(nx_44343) - wait_44326)) / num(r_44323))), get(c2_44316, NM(1049), SITE(55638))}; call(G.wheel4_1690, undefined, t87414, uint32_t(5)); });
}
// function 166918
Value w6079(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_44452 = num(c.fn->held_()[0]); const double L3_44453 = num(c.fn->held_()[1]); const double pump_44447 = num(c.fn->held_()[2]); const Value i_44456 = c.fn->held_()[3]; const Value y_44445 = c.fn->held_()[4]; const Value s2_44457 = c.fn->held_()[5]; const Value G17_44444 = c.fn->held_()[6];  Value p2_44458 = c[0]; 
Value e_44459 = ({ const Value t87590[] = {p2_44458, made(SHAPE(1013), {Value(arm3_44452), Value(L3_44453), Value(pump_44447)})}; call(G.hoist_1708, undefined, t87590, uint32_t(2)); });
if (!equal(i_44456, ({ 0.0; undefined; }))) {
{
(void)({ const Value t87591[] = {p2_44458, e_44459, listed({element(e_44459, 0.0), add(add(y_44445, ({ const Value t87592 = get(s2_44457, NM(215), SITE(55725)); !t87592.none() ? t87592 : get(G17_44444, NM(215), SITE(55726)); })), Value(0.12))})}; call(G.chain_1709, undefined, t87591, uint32_t(3)); });
const Value t87594 = listOf(({ const Value t87593[] = {i_44456}; call(G.engineSize_1702, undefined, t87593, uint32_t(1)); })); Value W9_44460 = element(t87594, 0.0);
(void)({ const Value t87595[] = {p2_44458, listed({element(e_44459, 0.0), add(add(y_44445, ({ const Value t87596 = get(s2_44457, NM(215), SITE(55727)); !t87596.none() ? t87596 : get(G17_44444, NM(215), SITE(55728)); })), Value(0.12))}), listed({Value(({ Value t87597 = element(e_44459, 0.0); (num(t87597) - (num(W9_44460) * 0.28)); })), Value((num(add(y_44445, ({ const Value t87598 = get(s2_44457, NM(215), SITE(55729)); !t87598.none() ? t87598 : get(G17_44444, NM(215), SITE(55730)); }))) - 0.02))})}; call(G.chain_1709, undefined, t87595, uint32_t(3)); });
(void)({ const Value t87599[] = {p2_44458, listed({element(e_44459, 0.0), add(add(y_44445, ({ const Value t87600 = get(s2_44457, NM(215), SITE(55731)); !t87600.none() ? t87600 : get(G17_44444, NM(215), SITE(55732)); })), Value(0.12))}), listed({({ Value t87601 = element(e_44459, 0.0); add(t87601, Value((num(W9_44460) * 0.28))); }), Value((num(add(y_44445, ({ const Value t87602 = get(s2_44457, NM(215), SITE(55733)); !t87602.none() ? t87602 : get(G17_44444, NM(215), SITE(55734)); }))) - 0.02))})}; call(G.chain_1709, undefined, t87599, uint32_t(3)); });
}
}
return undefined;
}
// fx 167089
Value w6119(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_44592 = c.fn->held_()[0]; const Value wux_44594 = c.fn->held_()[1]; const Value wy_44589 = c.fn->held_()[2]; const Value t_44591 = c.fn->held_()[3]; const Value gr_44596 = c.fn->held_()[4]; const Value gx_44597 = c.fn->held_()[5];  Value x_44600 = c[0]; Value V4_44601 = c[1]; Value X_44602 = c[2]; 
if (truthy(arc2_44592)) {
(void)({ const Value t87831[] = {x_44600, ({ const Value t87832[] = {wux_44594}; call(X_44602, undefined, t87832, uint32_t(1)); }), Value(({ Value t87833 = get(V4_44601, NM(8), SITE(55859)); (num(t87833) - (num(wy_44589) * num(get(V4_44601, NM(158), SITE(55860))))); })), get(V4_44601, NM(158), SITE(55861)), t_44591, Value(22.0), Value(0.7)}; call(G.sparks2_5221, undefined, t87831, uint32_t(7)); });
}
if (truthy(gr_44596)) {
(void)({ const Value t87834[] = {x_44600, ({ const Value t87835[] = {gx_44597}; call(X_44602, undefined, t87835, uint32_t(1)); }), Value(({ Value t87837 = get(V4_44601, NM(8), SITE(55862)); (num(t87837) - ({ Value t87836 = add(wy_44589, Value(0.045)); (num(t87836) * num(get(V4_44601, NM(158), SITE(55863)))); })); })), get(V4_44601, NM(158), SITE(55864)), t_44591, wy_44589}; call(G.stream5_5471, undefined, t87834, uint32_t(6)); });
}
return undefined;
}
// round12 169586
Value f6172(Value c2_44856, Value d_44857) { Globals& G = *now_; 
const Value t88270 = c2_44856; needObject(t88270); Value P15_44858 = get(t88270, NM(663), SITE(56165)); Value G17_44859 = get(t88270, NM(441), SITE(56166)); Value q2_44860 = ({ Value t88271 = G.SELLERS_5553; element(t88271, get(d_44857, NM(125), SITE(56167))); }); Value a2_44861 = ({ const Value t88272[] = {P15_44858}; call(G.spot4_5555, undefined, t88272, uint32_t(1)); }); Value f3_44862 = get(G17_44859, NM(376), SITE(56168)); Value e_44863 = ({ const Value t88273[] = {G17_44859}; call(G.pipe5_5548, undefined, t88273, uint32_t(1)); }); Value y_44864 = ({ const Value t88274[] = {TX(2925), add(a2_44861, Value(0.1))}; construct(G.Way2_5242, t88274, uint32_t(2)); }); Value X_44865 = add(({ Value t88275 = get(f3_44862, NM(7), SITE(56169)); add(t88275, get(f3_44862, NM(152), SITE(56170))); }), Value(0.2));
(void)({ const Value t88282 = ({ const Value t88280 = ({ const Value t88278 = ({ const Value t88276 = y_44864; ({ const Value t88277[] = {Value((-1.0))}; invoke(t88276, NM(674), SITE(56171), t88277, uint32_t(1)); }); }); ({ const Value t88279[] = {TX(807), Value(0.7)}; invoke(t88278, NM(949), SITE(56172), t88279, uint32_t(2)); }); }); ({ const Value t88281[] = {X_44865, Value(1.1)}; invoke(t88280, NM(945), SITE(56173), t88281, uint32_t(2)); }); }); ({ const Value t88283[] = {Value((-1.0))}; invoke(t88282, NM(674), SITE(56174), t88283, uint32_t(1)); }); });
Value kick_44866 = add(get(y_44864, NM(147), SITE(56175)), Value(0.45));
(void)({ const Value t88300 = ({ const Value t88298 = ({ const Value t88296 = ({ const Value t88294 = ({ const Value t88292 = ({ const Value t88290 = ({ const Value t88288 = ({ const Value t88286 = ({ const Value t88284 = y_44864; ({ const Value t88285[] = {TX(810), Value(1.2)}; invoke(t88284, NM(949), SITE(56176), t88285, uint32_t(2)); }); }); ({ const Value t88287[] = {TX(65), Value(0.5)}; invoke(t88286, NM(949), SITE(56177), t88287, uint32_t(2)); }); }); ({ const Value t88289[] = {TX(834), Value(2.2)}; invoke(t88288, NM(949), SITE(56178), t88289, uint32_t(2)); }); }); ({ const Value t88291[] = {get(G17_44859, NM(154), SITE(56179)), Value(1.2)}; invoke(t88290, NM(945), SITE(56180), t88291, uint32_t(2)); }); }); ({ const Value t88293[] = {Value((-1.0))}; invoke(t88292, NM(674), SITE(56181), t88293, uint32_t(1)); }); }); ({ const Value t88295[] = {TX(833), Value(1.7)}; invoke(t88294, NM(949), SITE(56182), t88295, uint32_t(2)); }); }); ({ const Value t88297[] = {add(get(e_44863, NM(7), SITE(56183)), Value(0.35)), Value(1.3)}; invoke(t88296, NM(945), SITE(56184), t88297, uint32_t(2)); }); }); ({ const Value t88299[] = {Value((-1.0))}; invoke(t88298, NM(674), SITE(56185), t88299, uint32_t(1)); }); }); ({ const Value t88301[] = {TX(834), Value(2.3)}; invoke(t88300, NM(949), SITE(56186), t88301, uint32_t(2)); }); });
Value back5_44867 = get(y_44864, NM(147), SITE(56187));
(void)({ const Value t88310 = ({ const Value t88308 = ({ const Value t88306 = ({ const Value t88304 = ({ const Value t88302 = y_44864; ({ const Value t88303[] = {TX(65), Value(0.6)}; invoke(t88302, NM(949), SITE(56188), t88303, uint32_t(2)); }); }); ({ const Value t88305[] = {a2_44861, Value(1.6)}; invoke(t88304, NM(945), SITE(56189), t88305, uint32_t(2)); }); }); ({ const Value t88307[] = {Value(1.0)}; invoke(t88306, NM(674), SITE(56190), t88307, uint32_t(1)); }); }); ({ const Value t88309[] = {TX(997), Value(3.4)}; invoke(t88308, NM(949), SITE(56191), t88309, uint32_t(2)); }); }); invoke(t88310, NM(75), SITE(56192), nullptr, uint32_t(0)); });
Value A3_44868 = add(kick_44866, Value(1.6)); Value B13_44869 = add(A3_44868, Value(3.0)); Value C6_44870 = add(B13_44869, Value(2.7)); Value D10_44871 = add(C6_44870, Value(2.7)); Value len2_44872 = add(D10_44871, Value(3.2)); double sill3_44873 = Jmax(0.5, num(add(get(G17_44859, NM(557), SITE(56193)), Value(0.28))));
return made(SHAPE(923), {len2_44872, listed({A3_44868, B13_44869, C6_44870, D10_44871}), Value(function(w6173, "view", 1, {A3_44868, B13_44869, f3_44862, G17_44859, C6_44870, Value(sill3_44873), D10_44871, e_44863, P15_44858}, 2)), listed({listed({add(kick_44866, Value(0.5)), get(q2_44860, NM(936), SITE(56194)), get(q2_44860, NM(49), SITE(56195))})}), ({ Arr* t88311 = array(4); t88311->push(listed({Value(0.1), TX(4440), Value(0.0), Value(0.5), len2_44872})); t88311->push(listed({kick_44866, TX(4458), Value(0.0), Value(0.6)})); spread(t88311, (truthy(get(q2_44860, NM(2321), SITE(56196))) ? listed({listed({kick_44866, TX(1276), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t88311, (truthy(get(q2_44860, NM(542), SITE(56197))) ? listed({listed({kick_44866, TX(1023), Value(0.0), Value(0.5), add(kick_44866, Value(1.2))})}) : Value(array()))); Value{t88311}; }), Value(function(w6174, "at", 1, {D10_44871, y_44864, back5_44867, a2_44861, q2_44860, kick_44866, c2_44856, G17_44859, d_44857, A3_44868, B13_44869, f3_44862}, 0))});
}
// function 169694
Value w6195(const Call& c) { Globals& G = *now_; (void)c;   const Value y_44964 = c.fn->held_()[0];  Value p_44972 = c[0]; 
return ({ const Value t88509[] = {p_44972, Value((num(get(y_44964, NM(7), SITE(56364))) - 0.36)), Value(1.72), TX(4615)}; call(G.over20_5563, undefined, t88509, uint32_t(4)); });
}
// function 177691
Value w6290(const Call& c) { (void)c;   const Value list5_45348 = c.fn->held_()[0];  Value f3_45353 = c[0]; 
return ({ const Value t89291 = list5_45348; ({ const Value t89292[] = {f3_45353}; invoke(t89291, NM(370), SITE(56954), t89292, uint32_t(1)); }); });
}
// setCar 699
Value w6486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_45912 = c[0]; 
(void)({ const Value t91849 = get(self, NM(789), SITE(59802)); invoke(t91849, NM(193), SITE(59803), nullptr, uint32_t(0)); });
Value all6_45913 = ({ const Value t91850 = global(NM(50), SITE(59804)); ({ const Value t91851[] = {({ const Value t91855 = ({ const Value t91853 = ({ const Value t91852[] = {car3_45912}; call(G.channels_55, undefined, t91852, uint32_t(1)); }); ({ const Value t91854[] = {Value(function(w6487, "", 1, {}, 2))}; invoke(t91853, NM(490), SITE(59805), t91854, uint32_t(1)); }); }); ({ const Value t91856[] = {Value(function(w6488, "", 1, {}, 2))}; invoke(t91855, NM(16), SITE(59806), t91856, uint32_t(1)); }); })}; invoke(t91850, NM(1111), SITE(59807), t91851, uint32_t(1)); }); });
Value want_45914 = ({ const Value t91859 = get(self, NM(2362), SITE(59808)); truthy(t91859) ? t91859 : ({ const Value t91857 = G.SIDE_STD_81; ({ const Value t91858[] = {Value(function(w6489, "", 1, {car3_45912}, 2))}; invoke(t91857, NM(16), SITE(59809), t91858, uint32_t(1)); }); }); });
(void)(want_45914 = ({ const Value t91861 = ({ Arr* t91860 = array(1); spread(t91860, want_45914); Value{t91860}; }); ({ const Value t91862[] = {Value(function(w6490, "", 2, {}, 2))}; invoke(t91861, NM(67), SITE(59810), t91862, uint32_t(1)); }); }));
(void)({ const Value t91869 = ({ const Value t91867 = ({ const Value t91865 = ({ const Value t91863 = want_45914; ({ const Value t91864[] = {Value(function(w6491, "", 1, {car3_45912, all6_45913}, 2))}; invoke(t91863, NM(16), SITE(59811), t91864, uint32_t(1)); }); }); ({ const Value t91866[] = {global(NM(519), SITE(59812))}; invoke(t91865, NM(52), SITE(59813), t91866, uint32_t(1)); }); }); ({ const Value t91868[] = {Value(0.0), Value(8.0)}; invoke(t91867, NM(226), SITE(59814), t91868, uint32_t(2)); }); }); set(self, NM(154), t91869, SITE(59815)); t91869; });
(void)({ const Value t91873 = ({ const Value t91870[] = {({ const Value t91871 = get(self, NM(154), SITE(59816)); ({ const Value t91872[] = {Value(function(w6492, "", 1, {}, 2))}; invoke(t91871, NM(16), SITE(59817), t91872, uint32_t(1)); }); })}; construct(global(NM(472), SITE(59818)), t91870, uint32_t(1)); }); set(self, NM(458), t91873, SITE(59819)); t91873; });
(void)({ Value t91875 = G.HUD_63; ({ const Value t91874 = lengthOf(get(self, NM(154), SITE(59820)), SITE(59821)); set(t91875, NM(2521), t91874, SITE(59822)); t91874; }); });
(void)({ const bool t91876 = true; set(get(self, NM(77), SITE(59823)), NM(2409), Value(t91876), SITE(59824)); t91876; });
return undefined;
}
// draw 715
Value w6493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_45925 = c[0]; 
Value x_45926 = ({ const Value t91888 = get(self, NM(77), SITE(59831)); invoke(t91888, NM(1215), SITE(59832), nullptr, uint32_t(0)); });
if (truthy(({ const bool t91892 = (!truthy(x_45926) || !truthy(get(self, NM(154), SITE(59833)))); t91892 ? Value(t91892) : ({ const Value t91891 = ({ const Value t91889 = get(G.HUD_63, NM(233), SITE(59834)); !truthy(t91889) ? t91889 : Value(!truthy(get(self, NM(595), SITE(59835)))); }); !truthy(t91891) ? t91891 : Value(!truthy(({ const Value t91890 = get(G.EYE_77, NM(1826), SITE(59836)); !truthy(t91890) ? t91890 : get(G.low_60, NM(2413), SITE(59837)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t91893 = get(self, NM(595), SITE(59838)); truthy(t91893) ? t91893 : get(G.low_60, NM(2413), SITE(59839)); }))) {
return ({ const Value t91894 = self; ({ const Value t91895[] = {x_45926, t_45925}; invoke(t91894, NM(261), SITE(59840), t91895, uint32_t(2)); }); });
}
const Value t91896 = get(self, NM(77), SITE(59841)); needObject(t91896); Value w_45927 = get(t91896, NM(4), SITE(59842)); Value h4_45928 = get(t91896, NM(197), SITE(59843)); double L3_45929 = std::ceil((num(lengthOf(get(self, NM(154), SITE(59844)), SITE(59845))) / 2.0)); Value row7_45930 = ({ const Value t91897 = get(self, NM(1404), SITE(59846)); !truthy(t91897) ? t91897 : lengthOf(get(self, NM(154), SITE(59847)), SITE(59848)); }); Value cw_45931 = (truthy(row7_45930) ? Value(((num(w_45927) - (14.0 * (num(row7_45930) - 1.0))) / num(row7_45930))) : ({ const Value t91898[] = {w_45927}; call(G.flank_73, undefined, t91898, uint32_t(1)); })); double ch2_45932 = (truthy(row7_45930) ? 62.0 : Jmin(66.0, (num(h4_45928) / 4.0))); double y02_45933 = ((num(h4_45928) - (ch2_45932 * 4.0)) / 2.0); double fs_45935 = Jmin(Jmin(25.0, (ch2_45932 * 0.42)), Jmax(13.0, ((ch2_45932 - 31.0) / 0.82)));
if (truthy(({ const Value t91899 = get(get(self, NM(77), SITE(59849)), NM(2409), SITE(59850)); truthy(t91899) ? t91899 : Value(!truthy(get(self, NM(2522), SITE(59851)))); }))) {
{
(void)({ const Value t91901 = ({ const Value t91900[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t91900, uint32_t(2)); }); set(x_45926, NM(24), t91901, SITE(59852)); t91901; });
double n3_45937 = (num(get(({ const Value t91902 = x_45926; ({ const Value t91903[] = {TX(10)}; invoke(t91902, NM(26), SITE(59853), t91903, uint32_t(1)); }); }), NM(27), SITE(59854))) / 100.0); double dot3_45938 = (num(get(({ const Value t91904 = x_45926; ({ const Value t91905[] = {TX(2846)}; invoke(t91904, NM(26), SITE(59855), t91905, uint32_t(1)); }); }), NM(27), SITE(59856))) / 100.0); double minus_45939 = (num(get(({ const Value t91906 = x_45926; ({ const Value t91907[] = {TX(4837)}; invoke(t91906, NM(26), SITE(59857), t91907, uint32_t(1)); }); }), NM(27), SITE(59858))) / 100.0);
(void)({ const Value t91909 = ({ const Value t91908[] = {Value(12.0)}; call(G.F_31, undefined, t91908, uint32_t(1)); }); set(x_45926, NM(24), t91909, SITE(59859)); t91909; });
(void)({ const Value t91912 = ({ const Value t91910 = get(self, NM(154), SITE(59860)); ({ const Value t91911[] = {Value(function(w6495, "", 1, {Value(dot3_45938), Value(minus_45939), Value(n3_45937), Value(fs_45935), cw_45931, x_45926}, 2))}; invoke(t91910, NM(16), SITE(59861), t91911, uint32_t(1)); }); }); set(self, NM(2522), t91912, SITE(59862)); t91912; });
}
}
(void)({ const Value t91913 = get(self, NM(77), SITE(59863)); ({ const Value t91914[] = {Value(function(w6498, "", 1, {Value(ch2_45932), Value(fs_45935), cw_45931, row7_45930, h4_45928, Value(L3_45929), w_45927, Value(y02_45933), self}, 2))}; invoke(t91913, NM(2518), SITE(59864), t91914, uint32_t(1)); }); });
if (truthy(get(G.EYE_77, NM(126), SITE(59865)))) {
{
(void)({ const Value t91915 = TX(1917); set(x_45926, NM(235), t91915, SITE(59866)); t91915; });
(void)({ const Value t91916 = glue({TX(5144), Value((1.0 - (0.72 * num(get(G.EYE_77, NM(126), SITE(59867)))))), TX(21)}); set(x_45926, NM(25), t91916, SITE(59868)); t91916; });
(void)({ const Value t91917 = x_45926; ({ const Value t91918[] = {Value(0.0), Value(0.0), w_45927, h4_45928}; invoke(t91917, NM(44), SITE(59869), t91918, uint32_t(4)); }); });
(void)({ const Value t91919 = TX(101); set(x_45926, NM(235), t91919, SITE(59870)); t91919; });
}
}
(void)({ const Value t91920 = get(self, NM(154), SITE(59871)); ({ const Value t91921[] = {Value(function(w6500, "", 2, {Value(ch2_45932), t_45925, cw_45931, x_45926, row7_45930, h4_45928, Value(L3_45929), w_45927, Value(y02_45933), self}, 2))}; invoke(t91920, NM(21), SITE(59872), t91921, uint32_t(1)); }); });
(void)({ const double t91922 = 1.0; set(x_45926, NM(45), Value(t91922), SITE(59873)); t91922; });
return undefined;
}
// back 1176
Value w6560(const Call& c) { (void)c;   const Value DIN3_46210 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value TOP13_46219 = c.fn->held_()[2]; const Value bodyOf3_46209 = c.fn->held_()[3]; const Value figured_46227 = c.fn->held_()[4]; const Value LEAN0_46217 = c.fn->held_()[5];  Value p_46316 = c[0]; Value S37_46317 = c[1]; Value D10_46318 = c[2]; 
Value x_46319 = get(p_46316, NM(7), SITE(60389));
(void)({ const Value t92545 = p_46316; ({ const Value t92546[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5208), TX(241), Value(1.4)}; invoke(t92545, NM(293), SITE(60390), t92546, uint32_t(5)); }); });
(void)({ const Value t92547 = p_46316; ({ const Value t92548[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t92549 = p_46316; ({ const Value t92550[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5209), TX(5210), TX(5211), TX(5212)}; invoke(t92549, NM(1092), SITE(60391), t92550, uint32_t(8)); }); })}; invoke(t92547, NM(107), SITE(60392), t92548, uint32_t(6)); }); });
(void)({ const Value t92551 = x_46319; invoke(t92551, NM(31), SITE(60393), nullptr, uint32_t(0)); });
(void)({ const Value t92552 = x_46319; invoke(t92552, NM(305), SITE(60394), nullptr, uint32_t(0)); });
{ double i_46320 = 0.0;
for (; (i_46320 < 90.0); (i_46320 = (i_46320 + 1.0))) {
(void)({ const Value t92554 = p_46316; ({ const Value t92555[] = {(truthy(Jmod(i_46320, 3.0)) ? TX(2470) : TX(1531)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_46320 * 2.05))), Value(143.0), Value(((-90.0) + (i_46320 * 2.05)))}; invoke(t92554, NM(48), SITE(60395), t92555, uint32_t(6)); }); });
} }
(void)({ const Value t92556 = x_46319; invoke(t92556, NM(38), SITE(60396), nullptr, uint32_t(0)); });
for (Walk t92557(listed({Value((-69.0)), Value(69.0)})); t92557.next();) { Value m3_46321 = t92557.now();
{
(void)({ const Value t92558 = p_46316; ({ const Value t92559[] = {m3_46321, Value(27.0), Value(68.0), TX(5213)}; invoke(t92558, NM(246), SITE(60397), t92559, uint32_t(4)); }); });
(void)({ const Value t92560 = p_46316; ({ const Value t92561[] = {m3_46321, Value(27.0), Value(66.8), Value(2.6), ({ const Value t92562 = p_46316; ({ const Value t92563[] = {m3_46321, Value(27.0), Value(67.0)}; invoke(t92562, NM(1077), SITE(60398), t92563, uint32_t(3)); }); })}; invoke(t92560, NM(47), SITE(60399), t92561, uint32_t(5)); }); });
(void)({ const Value t92564 = p_46316; ({ const Value t92565[] = {m3_46321, Value(27.0), Value(63.5), TX(1742), TX(4589)}; invoke(t92564, NM(712), SITE(60400), t92565, uint32_t(5)); }); });
}
}
(void)({ const Value t92566 = p_46316; ({ const Value t92567[] = {S37_46317, Value(61.0), made(SHAPE(1152), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5214), TX(5214), TX(5215)}), TX(5216)})}; invoke(t92566, NM(2558), SITE(60401), t92567, uint32_t(3)); }); });
(void)({ const Value t92568 = p_46316; ({ const Value t92569[] = {S37_46317, get(S37_46317, NM(1126), SITE(60402)), get(S37_46317, NM(303), SITE(60403)), Value(61.6), Value(2.4), TX(5216)}; invoke(t92568, NM(929), SITE(60404), t92569, uint32_t(6)); }); });
(void)({ const Value t92570 = p_46316; ({ const Value t92571[] = {S37_46317, Value(42.0), Value(12.5), TX(5214), made(SHAPE(1153), {DIN3_46210, TX(5217)})}; invoke(t92570, NM(2559), SITE(60405), t92571, uint32_t(5)); }); });
(void)({ const Value t92572 = p_46316; ({ const Value t92573[] = {TX(5218), Value((-69.0)), Value(46.0), Value(8.0), TX(5219)}; invoke(t92572, NM(103), SITE(60406), t92573, uint32_t(5)); }); });
(void)({ const Value t92574 = p_46316; ({ const Value t92575[] = {add(TX(5220), get(S37_46317, NM(2560), SITE(60407))), Value((-69.0)), Value(12.0), Value(7.0), TX(5219)}; invoke(t92574, NM(103), SITE(60408), t92575, uint32_t(5)); }); });
(void)f6558(p_46316, 69.0, 27.0, 65.0, f6547(D10_46318, TOP13_46219, bodyOf3_46209), undefined, figured_46227, LEAN0_46217, U2_46208);
(void)({ const Value t92576 = p_46316; ({ const Value t92577[] = {get(U2_46208, NM(140), SITE(60409)), Value(69.0), Value(46.0), Value(8.0), TX(5219)}; invoke(t92576, NM(103), SITE(60410), t92577, uint32_t(5)); }); });
for (Walk t92578(({ const Value t92580 = listed({TX(5176), TX(3880), TX(5177)}); invoke(t92580, NM(51), SITE(60411), nullptr, uint32_t(0)); })); t92578.next();) { const Value t92579 = listOf(t92578.now()); Value i_46322 = element(t92579, 0.0); Value n3_46323 = element(t92579, 1.0);
{
double X_46324 = ((num(i_46322) - 1.0) * 60.0);
(void)({ const Value t92581 = p_46316; ({ const Value t92582[] = {Value(X_46324), Value((-65.0)), Value(22.0), TX(5213)}; invoke(t92581, NM(246), SITE(60412), t92582, uint32_t(4)); }); });
(void)({ const Value t92583 = p_46316; ({ const Value t92584[] = {Value(X_46324), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1154), {Value(4.0), n3_46323, TX(5221), Value(1.4), TX(5214), Value(7.4), Value(0.5), (truthy(i_46322) ? TX(5216) : null)})}; invoke(t92583, NM(87), SITE(60413), t92584, uint32_t(6)); }); });
}
}
return undefined;
}
// function 1242
Value w6567(const Call& c) { (void)c;   const Value p_46339 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1];  const Value t92685 = listOf(c[0]); Value n3_46346 = element(t92685, 0.0); Value s2_46347 = element(t92685, 1.0); Value f3_46348 = element(t92685, 2.0); Value c2_46349 = element(t92685, 3.0); Value i_46350 = c[1]; 
double y_46351 = ((-53.0) + (num(i_46350) * 21.5));
(void)({ const Value t92686 = p_46339; ({ const Value t92687[] = {n3_46346, Value(60.0), Value(y_46351), Value(8.0), TX(5256), made(SHAPE(1159), {TX(12), Value(40.0), Value(1.0)})}; invoke(t92686, NM(37), SITE(60477), t92687, uint32_t(6)); }); });
(void)({ const Value t92688 = p_46339; ({ const Value t92689[] = {s2_46347, Value(138.0), Value(y_46351), Value(9.6), TX(5257), made(SHAPE(1160), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t92688, NM(37), SITE(60478), t92689, uint32_t(6)); }); });
(void)({ const Value t92690 = p_46339; ({ const Value t92691[] = {Value(60.0), Value((y_46351 + 6.0)), Value(78.0), Value(6.0), TX(5258)}; invoke(t92690, NM(229), SITE(60479), t92691, uint32_t(5)); }); });
(void)({ const Value t92692 = p_46339; ({ const Value t92693[] = {Value(60.0), Value((y_46351 + 6.0)), Value((78.0 * num(({ const Value t92694[] = {f3_46348}; call(clamp54_46199, undefined, t92694, uint32_t(1)); })))), Value(6.0), c2_46349}; invoke(t92692, NM(229), SITE(60480), t92693, uint32_t(5)); }); });
return undefined;
}
// back 1594
Value w6592(const Call& c) { (void)c;   const Value TAU88_46207 = c.fn->held_()[0];  Value p_46496 = c[0]; Value S37_46497 = c[1]; Value D10_46498 = c[2]; 
Value x_46499 = get(p_46496, NM(7), SITE(60752)); Value W9_46500 = TX(2672);
(void)({ const Value t93174 = p_46496; ({ const Value t93175[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t93176 = p_46496; ({ const Value t93177[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5395), TX(5396), TX(5397)}; invoke(t93176, NM(1092), SITE(60753), t93177, uint32_t(7)); }); }), TX(5398), Value(1.4)}; invoke(t93174, NM(293), SITE(60754), t93175, uint32_t(5)); }); });
(void)({ const Value t93178 = p_46496; ({ const Value t93179[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5399), TX(5400), Value(1.0)}; invoke(t93178, NM(293), SITE(60755), t93179, uint32_t(5)); }); });
for (Walk t93180(listed({Value((-1.0)), Value(1.0)})); t93180.next();) { Value m3_46501 = t93180.now();
{
(void)({ const Value t93181 = p_46496; ({ const Value t93182[] = {Value(((num(m3_46501) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5401), TX(5402), Value(1.0)}; invoke(t93181, NM(107), SITE(60756), t93182, uint32_t(8)); }); });
{ double i_46502 = 0.0;
for (; (i_46502 < 3.0); (i_46502 = (i_46502 + 1.0))) {
{
double Y_46503 = ((-30.0) + (i_46502 * 37.0));
(void)({ const Value t93184 = p_46496; ({ const Value t93185[] = {Value(((num(m3_46501) * 141.0) - 6.0)), Value((Y_46503 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t93186 = p_46496; ({ const Value t93187[] = {Value(((num(m3_46501) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_46501) * 141.0) + 6.0)), Value(0.0), TX(5403), TX(5404), TX(4271)}; invoke(t93186, NM(1092), SITE(60757), t93187, uint32_t(7)); }); }), TX(5405), Value(0.8)}; invoke(t93184, NM(107), SITE(60758), t93185, uint32_t(8)); }); });
(void)({ const Value t93188 = p_46496; ({ const Value t93189[] = {Value((num(m3_46501) * 141.0)), Value(Y_46503), Value(5.4), TX(268)}; invoke(t93188, NM(246), SITE(60759), t93189, uint32_t(4)); }); });
(void)({ const Value t93190 = p_46496; ({ const Value t93191[] = {Value((num(m3_46501) * 141.0)), Value(Y_46503), Value(4.6), Value(1.0), TX(5406)}; invoke(t93190, NM(47), SITE(60760), t93191, uint32_t(5)); }); });
(void)({ const Value t93192 = p_46496; ({ const Value t93193[] = {TX(5404), Value(1.1), Value((num(m3_46501) * 141.0)), Value(Y_46503), Value(((num(m3_46501) * 141.0) + 2.0)), Value((Y_46503 - 3.6))}; invoke(t93192, NM(48), SITE(60761), t93193, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t93194 = p_46496; ({ const Value t93195[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(268)}; invoke(t93194, NM(246), SITE(60762), t93195, uint32_t(4)); }); });
{ double i_46504 = 0.0;
for (; (i_46504 < 150.0); (i_46504 = (i_46504 + 1.0))) {
{
double a2_46505 = ((i_46504 * num(TAU88_46207)) / 150.0); double c2_46506 = std::cos(a2_46505); double s2_46507 = std::sin(a2_46505);
(void)({ const Value t93197 = p_46496; ({ const Value t93198[] = {(truthy(Jmod(i_46504, 2.0)) ? TX(5407) : TX(5370)), Value(1.6), Value((c2_46506 * 92.0)), Value(((-2.0) + (s2_46507 * 92.0))), Value((c2_46506 * 96.4)), Value(((-2.0) + (s2_46507 * 96.4)))}; invoke(t93197, NM(48), SITE(60763), t93198, uint32_t(6)); }); });
}
} }
(void)({ const Value t93199 = p_46496; ({ const Value t93200[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5408)}; invoke(t93199, NM(47), SITE(60764), t93200, uint32_t(5)); }); });
(void)({ const Value t93201 = p_46496; ({ const Value t93202[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_46499, NM(42), SITE(60766))) ? ({ const Value t93203 = p_46496; ({ const Value t93204[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5213), TX(5409)}; invoke(t93203, NM(1092), SITE(60765), t93204, uint32_t(6)); }); }) : TX(5410))}; invoke(t93201, NM(246), SITE(60767), t93202, uint32_t(4)); }); });
(void)({ const Value t93205 = p_46496; ({ const Value t93206[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(419), TX(5411)}; invoke(t93205, NM(712), SITE(60768), t93206, uint32_t(5)); }); });
(void)({ const Value t93207 = p_46496; ({ const Value t93208[] = {S37_46497, get(S37_46497, NM(1126), SITE(60769)), get(S37_46497, NM(303), SITE(60770)), Value(78.0), Value(3.4), TX(5412)}; invoke(t93207, NM(929), SITE(60771), t93208, uint32_t(6)); }); });
(void)({ const Value t93209 = p_46496; ({ const Value t93210[] = {S37_46497, Value(79.0), made(SHAPE(1152), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_46500, TX(5413), W9_46500}), TX(5414)})}; invoke(t93209, NM(2558), SITE(60772), t93210, uint32_t(3)); }); });
(void)({ const Value t93211 = p_46496; ({ const Value t93212[] = {S37_46497, Value(60.0), Value(10.6), W9_46500, made(SHAPE(1167), {made(SHAPE(1126), {Value(0.8), Value(0.17), Value(0.35)}), TX(5334), Value(1000.0)})}; invoke(t93211, NM(2559), SITE(60773), t93212, uint32_t(5)); }); });
(void)({ const Value t93213 = p_46496; ({ const Value t93214[] = {TX(5218), Value(0.0), Value(21.0), Value(8.0), TX(5415), made(SHAPE(1168), {Value(700.0)})}; invoke(t93213, NM(103), SITE(60774), t93214, uint32_t(6)); }); });
(void)({ const Value t93215 = p_46496; ({ const Value t93216[] = {add(TX(5220), get(S37_46497, NM(2560), SITE(60775))), Value(0.0), Value(30.0), Value(6.6), TX(5413), made(SHAPE(122), {Value(5.4)})}; invoke(t93215, NM(103), SITE(60776), t93216, uint32_t(6)); }); });
return undefined;
}
// function 1807
Value w6603(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46591 = c.fn->held_()[0]; const Value N8_46596 = c.fn->held_()[1];  Value f3_46600 = c[0]; Value i_46601 = c[1]; 
return ({ const Value t93511 = p_46591; ({ const Value t93512[] = {element(element(get(self, NM(1182), SITE(60949)), i_46601), 0.0), element(element(get(self, NM(1182), SITE(60950)), i_46601), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_46600, N8_46596}; invoke(t93511, NM(2563), SITE(60951), t93512, uint32_t(7)); }); });
}
// back 1943
Value w6615(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_46668 = c[0]; Value S37_46669 = c[1]; Value D10_46670 = c[2]; 
Value W9_46671 = TX(5507); Value st4_46672 = made(SHAPE(1176), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t93663 = p_46668; ({ const Value t93664[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t93665 = p_46668; ({ const Value t93666[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5508), TX(5509), TX(268)}; invoke(t93665, NM(1092), SITE(61040), t93666, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t93663, NM(293), SITE(61041), t93664, uint32_t(5)); }); });
(void)({ const Value t93667 = p_46668; ({ const Value t93668[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5510), TX(5203), Value(1.2)}; invoke(t93667, NM(293), SITE(61042), t93668, uint32_t(5)); }); });
for (Walk t93669(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t93669.next();) { const Value t93670 = listOf(t93669.now()); Value X_46673 = element(t93670, 0.0); Value y_46674 = element(t93670, 1.0); Value r_46675 = element(t93670, 2.0);
{
(void)({ const Value t93671 = p_46668; ({ const Value t93672[] = {X_46673, y_46674, add(r_46675, Value(2.0)), TX(5203)}; invoke(t93671, NM(246), SITE(61043), t93672, uint32_t(4)); }); });
(void)({ const Value t93673 = p_46668; ({ const Value t93674[] = {X_46673, y_46674, r_46675, TX(5511), TX(5512)}; invoke(t93673, NM(712), SITE(61044), t93674, uint32_t(5)); }); });
(void)({ const Value t93675 = p_46668; ({ const Value t93676[] = {X_46673, y_46674, Value((num(r_46675) - 0.6)), Value(0.8), TX(5513)}; invoke(t93675, NM(47), SITE(61045), t93676, uint32_t(5)); }); });
}
}
(void)({ const Value t93677 = p_46668; ({ const Value t93678[] = {S37_46669, Value(58.0), made(SHAPE(1152), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_46671, W9_46671, W9_46671}), TX(5244)})}; invoke(t93677, NM(2558), SITE(61046), t93678, uint32_t(3)); }); });
(void)({ const Value t93679 = p_46668; ({ const Value t93680[] = {S37_46669, get(S37_46669, NM(1126), SITE(61047)), get(S37_46669, NM(303), SITE(61048)), Value(57.0), Value(3.2), TX(5514)}; invoke(t93679, NM(929), SITE(61049), t93680, uint32_t(6)); }); });
(void)({ const Value t93681 = p_46668; ({ const Value t93682[] = {S37_46669, Value(41.0), Value(13.0), W9_46671, made(SHAPE(1153), {st4_46672, TX(5515)})}; invoke(t93681, NM(2559), SITE(61050), t93682, uint32_t(5)); }); });
(void)({ const Value t93683 = p_46668; ({ const Value t93684[] = {add(add(TX(5220), get(S37_46669, NM(2560), SITE(61051))), TX(2720)), Value((-98.0)), Value(42.0), Value(6.6), W9_46671, made(SHAPE(1156), {Value(46.0)})}; invoke(t93683, NM(103), SITE(61052), t93684, uint32_t(6)); }); });
(void)({ const Value t93685[] = {p_46668, Value(28.0), Value(2.0), Value(58.0), f6547(D10_46670, TOP13_46219, bodyOf3_46209), made(SHAPE(1177), {Value((-126.0)), Value(126.0), Value(8.4), st4_46672, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_46227, undefined, t93685, uint32_t(6)); });
(void)({ const Value t93686 = p_46668; ({ const Value t93687[] = {get(U2_46208, NM(140), SITE(61053)), Value(28.0), Value((-17.0)), Value(6.6), W9_46671}; invoke(t93686, NM(103), SITE(61054), t93687, uint32_t(5)); }); });
for (Walk t93688(get(self, NM(1182), SITE(61055))); t93688.next();) { const Value t93689 = listOf(t93688.now()); Value X_46676 = element(t93689, 0.0); Value y_46677 = element(t93689, 1.0); Value n3_46678 = element(t93689, 2.0); Value l_46679 = element(t93689, 3.0); Value r_46680 = element(t93689, 4.0);
{
(void)({ const Value t93690 = p_46668; ({ const Value t93691[] = {X_46676, y_46677, Value(32.0), TX(5203)}; invoke(t93690, NM(246), SITE(61056), t93691, uint32_t(4)); }); });
(void)({ const Value t93692 = p_46668; ({ const Value t93693[] = {X_46676, y_46677, Value(30.4), TX(5511), TX(5512)}; invoke(t93692, NM(712), SITE(61057), t93693, uint32_t(5)); }); });
{ double k_46681 = 0.0;
for (; (k_46681 <= 4.0); (k_46681 = (k_46681 + 1.0))) {
{
Value w_46682 = ({ const Value t93695[] = {Value(((-60.0) + (k_46681 * 30.0)))}; call(clk2_46197, undefined, t93695, uint32_t(1)); }); double c2_46683 = std::cos(num(w_46682)); double s2_46684 = std::sin(num(w_46682)); bool hot3_46685 = (equal(n3_46678, TX(5177)) ? (k_46681 == 4.0) : (k_46681 == 0.0));
(void)({ const Value t93696 = p_46668; ({ const Value t93697[] = {(hot3_46685 ? TX(5244) : W9_46671), Value((truthy(Jmod(k_46681, 2.0)) ? 1.1 : 2.2)), add(X_46676, Value((c2_46683 * 27.0))), add(add(y_46677, Value(4.0)), Value((s2_46684 * 27.0))), add(X_46676, Value((c2_46683 * 20.0))), add(add(y_46677, Value(4.0)), Value((s2_46684 * 20.0)))}; invoke(t93696, NM(48), SITE(61058), t93697, uint32_t(6)); }); });
}
} }
(void)({ const Value t93698 = p_46668; ({ const Value t93699[] = {l_46679, Value((num(X_46676) - 20.0)), add(y_46677, Value(12.0)), Value(7.0), W9_46671, st4_46672}; invoke(t93698, NM(2557), SITE(61059), t93699, uint32_t(6)); }); });
(void)({ const Value t93700 = p_46668; ({ const Value t93701[] = {r_46680, add(X_46676, Value(20.0)), add(y_46677, Value(12.0)), Value(7.0), W9_46671, st4_46672}; invoke(t93700, NM(2557), SITE(61060), t93701, uint32_t(6)); }); });
(void)({ const Value t93702 = p_46668; ({ const Value t93703[] = {n3_46678, X_46676, add(y_46677, Value(19.0)), Value(6.0), W9_46671, made(SHAPE(1156), {Value(28.0)})}; invoke(t93702, NM(103), SITE(61061), t93703, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2127
Value w6630(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value p_46769 = c.fn->held_()[1]; const Value W9_46772 = c.fn->held_()[2]; const Value l_46778 = c.fn->held_()[3]; const Value q2_46780 = c.fn->held_()[4]; const Value m3_46779 = c.fn->held_()[5]; const Value G17_46773 = c.fn->held_()[6];  const Value t93956 = listOf(c[0]); Value n3_46784 = element(t93956, 0.0); Value lo_46785 = element(t93956, 1.0); Value hi_46786 = element(t93956, 2.0); Value s2_46787 = element(t93956, 3.0); Value len2_46788 = element(t93956, 4.0); Value i_46789 = c[1]; 
{ double k_46791 = 0.0;
for (; (k_46791 <= 4.0); (k_46791 = (k_46791 + 1.0))) {
{
Value w2_46792 = ({ const Value t93958[] = {add(s2_46787, Value(((num(len2_46788) * k_46791) / 4.0)))}; call(clk2_46197, undefined, t93958, uint32_t(1)); }); double c2_46793 = std::cos(num(w2_46792)); double t_46794 = std::sin(num(w2_46792)); bool hot3_46795 = (equal(i_46789, Value(0.0)) ? (k_46791 == 4.0) : (k_46791 == 0.0));
(void)({ const Value t93959 = p_46769; ({ const Value t93960[] = {(hot3_46795 ? TX(5554) : W9_46772), Value((truthy(Jmod(k_46791, 2.0)) ? 1.1 : 2.2)), add(l_46778, Value((c2_46793 * (num(q2_46780) - 2.0)))), add(m3_46779, Value((t_46794 * (num(q2_46780) - 2.0)))), add(l_46778, Value((c2_46793 * (num(q2_46780) - (truthy(Jmod(k_46791, 2.0)) ? 7.0 : 10.0))))), add(m3_46779, Value((t_46794 * (num(q2_46780) - (truthy(Jmod(k_46791, 2.0)) ? 7.0 : 10.0)))))}; invoke(t93959, NM(48), SITE(61218), t93960, uint32_t(6)); }); });
}
} }
Value w_46790 = ({ const Value t93961[] = {add(s2_46787, Value((num(len2_46788) / 2.0)))}; call(clk2_46197, undefined, t93961, uint32_t(1)); });
(void)({ const Value t93962 = p_46769; ({ const Value t93963[] = {n3_46784, add(l_46778, Value(((std::cos(num(w_46790)) * num(q2_46780)) * 0.56))), add(m3_46779, Value(((std::sin(num(w_46790)) * num(q2_46780)) * 0.56))), Value(5.8), G17_46773, made(SHAPE(1156), {Value(24.0)})}; invoke(t93962, NM(103), SITE(61219), t93963, uint32_t(6)); }); });
return undefined;
}
// max 2547
Value w6664(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 2713
Value w6680(const Call& c) { (void)c;   const Value p_47150 = c.fn->held_()[0];  const Value t94884 = listOf(c[0]); Value c2_47163 = element(t94884, 0.0); Value on13_47164 = element(t94884, 1.0); Value i_47165 = c[1]; 
return ({ const Value t94885 = p_47150; ({ const Value t94886[] = {Value(((-21.0) + (num(i_47165) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_47164) ? c2_47163 : TX(5475))}; invoke(t94885, NM(107), SITE(61755), t94886, uint32_t(6)); }); });
}
// dim15 6569
Value w7017(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_48966 = c.fn->held_()[0]; const Value x_48954 = c.fn->held_()[1];  Value f3_48994 = c[0]; 
if (less(f3_48994, Value(0.995), 1)) {
return undefined;
}
double m3_48995 = num(({ const Value t99709 = global(NM(14), SITE(64971)); ({ Arr* t99710 = array(2); spread(t99710, get(A3_48966, NM(510), SITE(64972))); t99710->push(Value(0.01)); const Value t99710r = invoke(t99709, NM(303), SITE(64973), t99710->a, uint32_t(t99710->n)); keep(t99710); t99710r; }); }));
(void)({ const Value t99711 = TX(6360); set(x_48954, NM(235), t99711, SITE(64974)); t99711; });
(void)({ const Value t99717 = glue({TX(89), ({ const Value t99714 = ({ const Value t99712 = get(A3_48966, NM(510), SITE(64975)); ({ const Value t99713[] = {Value(function(w7018, "", 1, {Value(m3_48995)}, 2))}; invoke(t99712, NM(16), SITE(64976), t99713, uint32_t(1)); }); }); invoke(t99714, NM(17), SITE(64977), nullptr, uint32_t(0)); }), TX(1), ({ const Value t99715 = Value((1.0 - num(f3_48994))); ({ const Value t99716[] = {Value(3.0)}; invoke(t99715, NM(189), SITE(64978), t99716, uint32_t(1)); }); }), TX(21)}); set(x_48954, NM(25), t99717, SITE(64979)); t99717; });
(void)({ const Value t99718 = x_48954; ({ const Value t99719[] = {Value(0.0), Value(0.0), get(get(self, NM(77), SITE(64980)), NM(4), SITE(64981)), get(get(self, NM(77), SITE(64982)), NM(197), SITE(64983))}; invoke(t99718, NM(44), SITE(64984), t99719, uint32_t(4)); }); });
(void)({ const Value t99720 = TX(101); set(x_48954, NM(235), t99720, SITE(64985)); t99720; });
return undefined;
}
// on 7138
Value w7079(const Call& c) { Globals& G = *now_; (void)c;     Value p_49269 = c[0]; Value v_49270 = c[1]; Value t_49271 = c[2]; Value c2_49272 = c[3]; Value D10_49273 = c[4]; 
double n3_49274 = 40.0; double L3_49277 = (({ Value t100200 = get(v_49270, NM(0), SITE(65454)); (num(t100200) / num(get(v_49270, NM(303), SITE(65455)))); }) * n3_49274); double R4_49278 = (({ Value t100201 = get(v_49270, NM(1126), SITE(65456)); (num(t100201) / num(get(v_49270, NM(303), SITE(65457)))); }) * n3_49274);
{ double i_49282 = 0.0;
for (; (i_49282 < n3_49274); (i_49282 = (i_49282 + 1.0))) {
{
Value h4_49283 = f7081((i_49282 + 0.5));
(void)({ const Value t100203 = p_49269; ({ const Value t100204[] = {Value(f7080(i_49282, n3_49274)), Value(((-3.6) - num(h4_49283))), Value(((26.4 / n3_49274) * 0.8)), h4_49283, ((i_49282 < L3_49277) ? ((i_49282 >= R4_49278) ? TX(5547) : TX(6404)) : ((i_49282 >= R4_49278) ? TX(6405) : TX(6406)))}; invoke(t100203, NM(229), SITE(65458), t100204, uint32_t(5)); }); });
}
} }
double s2_49279 = std::ceil((num(get(v_49270, NM(303), SITE(65459))) / 8000.0));
{ double i_49284 = 0.0;
for (; ({ double t100206 = i_49284; (t100206 <= (num(get(v_49270, NM(303), SITE(65460))) / 1000.0)); }); (void)(i_49284 = (i_49284 + s2_49279))) {
(void)({ const Value t100207 = p_49269; ({ const Value t100208[] = {Value(i_49284), Value(f7080((({ double t100209 = i_49284; (t100209 / (num(get(v_49270, NM(303), SITE(65461))) / 1000.0)); }) * n3_49274), n3_49274)), Value((-2.4)), Value(1.1), (({ double t100210 = (i_49284 * 1000.0); less(Value(t100210), get(v_49270, NM(1126), SITE(65462)), 3); }) ? TX(6407) : TX(6408)), G.LEAN_167}; invoke(t100207, NM(2487), SITE(65463), t100208, uint32_t(6)); }); });
} }
(void)({ const Value t100211 = p_49269; ({ const Value t100212[] = {get(v_49270, NM(927), SITE(65464)), Value((-2.6)), Value(2.4), Value(5.0), TX(288), G.LEAN_167}; invoke(t100211, NM(2487), SITE(65465), t100212, uint32_t(6)); }); });
(void)({ const Value t100213 = p_49269; ({ const Value t100214[] = {get(G.U_21, NM(140), SITE(65466)), Value((-2.6)), Value(6.2), Value(1.2), TX(6409)}; invoke(t100213, NM(2602), SITE(65467), t100214, uint32_t(5)); }); });
(void)({ const Value t100215 = p_49269; ({ const Value t100216[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_49270, NM(35), SITE(65468)), TX(17)) ? TX(6410) : TX(6411))}; invoke(t100215, NM(107), SITE(65469), t100216, uint32_t(6)); }); });
(void)({ const Value t100217 = p_49269; ({ const Value t100218[] = {get(v_49270, NM(35), SITE(65470)), Value(10.2), Value(2.7), Value(4.4), TX(288), made(SHAPE(1126), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t100217, NM(2487), SITE(65471), t100218, uint32_t(6)); }); });
(void)({ const Value t100219 = p_49269; ({ const Value t100220[] = {TX(5660), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_49270, NM(1497), SITE(65472)), Value(112.0), 1) ? TX(6389) : TX(6409))}; invoke(t100219, NM(1528), SITE(65473), t100220, uint32_t(5)); }); });
(void)({ const Value t100221 = p_49269; ({ const Value t100222[] = {Value(Jround(num(({ const Value t100223 = G.U_21; ({ const Value t100224[] = {TX(5006), get(v_49270, NM(1497), SITE(65474))}; invoke(t100223, NM(317), SITE(65475), t100224, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6412)}; invoke(t100221, NM(2487), SITE(65476), t100222, uint32_t(5)); }); });
(void)({ const Value t100225 = p_49269; ({ const Value t100226[] = {TX(227), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_49270, NM(457), SITE(65477)), Value(0.12), 0) ? TX(6390) : TX(6409))}; invoke(t100225, NM(1528), SITE(65478), t100226, uint32_t(5)); }); });
(void)({ const Value t100227[] = {p_49269, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_49270, NM(457), SITE(65479)), TX(6412)}; call(G.bar_178, undefined, t100227, uint32_t(7)); });
return undefined;
}
// glowOf 8001
Value w7175(const Call& c) { (void)c;     Value hot3_49767 = c[0]; Value c2_49768 = c[1]; 
return (truthy(({ const Value t101340 = get(c2_49768, NM(140), SITE(66562)); truthy(t101340) ? t101340 : get(c2_49768, NM(2606), SITE(66563)); })) ? (truthy(({ const Value t101339 = get(c2_49768, NM(2606), SITE(66560)); !truthy(t101339) ? t101339 : Value(!truthy(get(c2_49768, NM(140), SITE(66561)))); })) ? null : TX(6470)) : null);
}
// step 8739
Value w7282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50063 = c[0]; Value dt_50064 = c[1]; Value t102164 = c[2]; if (t102164.undef()) t102164 = Value(object()); Value o_50065 = t102164; 
if ((less(dt_50064, Value(0.004), 1) && less(dt_50064, Value(0.2), 0))) {
(void)({ const Value t102169 = ({ Value t102168 = ({ const Value t102165 = get(self, NM(985), SITE(67239)); truthy(t102165) ? t102165 : Value((1.0 / 60.0)); }); add(t102168, Value((({ Value t102167 = dt_50064; (num(t102167) - num(({ const Value t102166 = get(self, NM(985), SITE(67240)); truthy(t102166) ? t102166 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(985), t102169, SITE(67241)); t102169; });
}
(void)({ const Value t102170 = t_50063; set(self, NM(147), t102170, SITE(67242)); t102170; });
(void)(dt_50064 = ({ const Value t102171[] = {dt_50064, Value(0.0), Value(0.1)}; call(G.clamp4_224, undefined, t102171, uint32_t(3)); }));
Value vel_50066 = ({ const Value t102173 = get(t_50063, NM(1428), SITE(67243)); !t102173.none() ? t102173 : Value((num(({ const Value t102172 = get(t_50063, NM(1883), SITE(67244)); truthy(t102172) ? t102172 : Value(0.0); })) / 3.6)); }); Value want_50067 = ({ const Value t102175 = ({ Value t102174 = G.HOW_273; element(t102174, get(G.set_269, NM(2692), SITE(67245))); }); !t102175.none() ? t102175 : Value(1.0); }); double q2_50068 = (equal(get(self, NM(2424), SITE(67248)), null) ? 0.0 : ({ Value t102176 = get(t_50063, NM(147), SITE(67246)); (num(t102176) - num(get(self, NM(2424), SITE(67247)))); })); bool fresh4_50069 = (((equal(get(self, NM(2424), SITE(67249)), null) || (q2_50068 < 0.0)) || (q2_50068 > 2.5)) || (std::fabs((num(vel_50066) - num(get(self, NM(1144), SITE(67250))))) > ((60.0 * Jmax(q2_50068, 0.02)) + 4.0)));
(void)({ const Value t102177 = get(t_50063, NM(147), SITE(67251)); set(self, NM(2424), t102177, SITE(67252)); t102177; });
if ((equal(get(self, NM(158), SITE(67253)), null) || fresh4_50069)) {
(void)({ const Value t102178 = want_50067; set(self, NM(158), t102178, SITE(67254)); t102178; });
} else {
{
(void)({ const Value t102179 = self; const Value t102181 = get(t102179, NM(158), SITE(67255)); const Value t102182 = add(t102181, Value(({ double t102183 = (num(want_50067) - num(get(self, NM(158), SITE(67256)))); (t102183 * (1.0 - std::exp(((-num(dt_50064)) * 3.0)))); }))); set(t102179, NM(158), t102182, SITE(67257)); t102182; });
if ((std::fabs((num(get(self, NM(158), SITE(67258))) - num(want_50067))) < 0.004)) {
(void)({ const Value t102184 = want_50067; set(self, NM(158), t102184, SITE(67259)); t102184; });
}
}
}
Value k_50070 = get(self, NM(158), SITE(67260));
if (!truthy(k_50070)) {
{
(void)({ const Value t102185 = vel_50066; set(self, NM(1144), t102185, SITE(67261)); t102185; });
Value l_50100 = get(self, NM(2424), SITE(67262));
(void)({ const Value t102186 = self; invoke(t102186, NM(2688), SITE(67263), nullptr, uint32_t(0)); });
(void)({ const Value t102187 = l_50100; set(self, NM(2424), t102187, SITE(67264)); t102187; });
(void)({ const Value t102188 = vel_50066; set(self, NM(182), t102188, SITE(67265)); t102188; });
return self;
}
}
(void)({ const bool t102189 = true; set(self, NM(126), Value(t102189), SITE(67266)); t102189; });
Value a2_50071 = (fresh4_50069 ? Value(0.0) : ((q2_50068 > 0.0001) ? ({ const Value t102190[] = {Value(({ double t102191 = ((num(vel_50066) - num(get(self, NM(1144), SITE(67267)))) / q2_50068); (t102191 / G.G_261); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_224, undefined, t102190, uint32_t(3)); }) : ({ const Value t102192 = get(self, NM(120), SITE(67268)); truthy(t102192) ? t102192 : Value(0.0); }))); double v_50072 = std::fabs(num(vel_50066)); double dir_50073 = (less(vel_50066, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t102193 = vel_50066; set(self, NM(1144), t102193, SITE(67269)); t102193; });
(void)({ const Value t102194 = a2_50071; set(self, NM(120), t102194, SITE(67270)); t102194; });
(void)({ const Value t102195 = vel_50066; set(self, NM(182), t102195, SITE(67271)); t102195; });
const Value t102196 = self; needObject(t102196); Value P15_50074 = get(t102196, NM(663), SITE(67272)); Value B13_50075 = get(t102196, NM(826), SITE(67273)); Value L3_50076 = get(t102196, NM(186), SITE(67274)); Value N8_50077 = get(t102196, NM(187), SITE(67275)); Value S37_50078 = get(t102196, NM(631), SITE(67276));
double wheel6_50079 = (num(({ const Value t102197 = get(t_50063, NM(2599), SITE(67277)); truthy(t102197) ? t102197 : Value(0.0); })) / 3.6); Value turn5_50080 = ({ const Value t102198[] = {Value((((wheel6_50079 - v_50072) - 0.8) / (3.0 + (v_50072 * 0.25))))}; call(G.clamp4_224, undefined, t102198, uint32_t(1)); });
(void)({ const Value t102199 = self; const Value t102201 = get(t102199, NM(559), SITE(67278)); const Value t102202 = add(t102201, Value(({ double t102203 = (num(turn5_50080) - num(get(self, NM(559), SITE(67279)))); (t102203 * (1.0 - std::exp(((-num(dt_50064)) * 7.0)))); }))); set(t102199, NM(559), t102202, SITE(67280)); t102202; });
bool wrecked2_50081 = (equal(get(t_50063, NM(1799), SITE(67281)), Value(5.0)) && less(get(t_50063, NM(1798), SITE(67282)), Value(0.0), 1));
double nos_50082 = (less(({ const Value t102204 = get(t_50063, NM(2106), SITE(67283)); truthy(t102204) ? t102204 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_50083 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_50071))))); double way3_50084 = (wrecked2_50081 ? 0.0 : ({ Value t102206 = ({ const Value t102205[] = {a2_50071}; call(G.place_278, undefined, t102205, uint32_t(1)); }); (num(t102206) * (1.0 - (0.6 * num(get(self, NM(559), SITE(67284)))))); }));
if (fresh4_50069) {
{
(void)({ const double t102212 = ({ const double t102211 = ({ const double t102210 = ({ const double t102209 = ({ const double t102208 = ({ const double t102207 = 0.0; set(S37_50078, NM(182), Value(t102207), SITE(67285)); t102207; }); set(N8_50077, NM(182), Value(t102208), SITE(67286)); t102208; }); set(L3_50076, NM(182), Value(t102209), SITE(67287)); t102209; }); set(B13_50075, NM(182), Value(t102210), SITE(67288)); t102210; }); set(P15_50074, NM(182), Value(t102211), SITE(67289)); t102211; }); set(P15_50074, NM(7), Value(t102212), SITE(67290)); t102212; });
(void)({ const double t102214 = ({ const double t102213 = nos_50082; set(S37_50078, NM(7), Value(t102213), SITE(67291)); t102213; }); set(N8_50077, NM(7), Value(t102214), SITE(67292)); t102214; });
(void)({ const Value t102215 = turn5_50080; set(self, NM(559), t102215, SITE(67293)); t102215; });
(void)({ const double t102216 = 9.0; set(self, NM(1164), Value(t102216), SITE(67294)); t102216; });
(void)({ const Value t102217 = get(o_50065, NM(308), SITE(67295)); set(self, NM(308), t102217, SITE(67296)); t102217; });
(void)({ const double t102218 = 0.0; set(get(self, NM(198), SITE(67297)), NM(54), Value(t102218), SITE(67298)); t102218; });
}
}
(void)({ const Value t102219[] = {P15_50074, Value(way3_50084), Value(w_50083), dt_50064}; call(G.spring_277, undefined, t102219, uint32_t(4)); });
(void)({ const Value t102220[] = {N8_50077, Value(nos_50082), Value(7.0), dt_50064}; call(G.spring_277, undefined, t102220, uint32_t(4)); });
(void)({ const Value t102221[] = {S37_50078, Value(nos_50082), Value(1.3), dt_50064}; call(G.spring_277, undefined, t102221, uint32_t(4)); });
(void)({ const Value t102224 = ({ const Value t102222[] = {Value(({ Value t102223 = get(N8_50077, NM(7), SITE(67299)); (num(t102223) - num(get(S37_50078, NM(7), SITE(67300)))); }))}; call(G.clamp4_224, undefined, t102222, uint32_t(1)); }); set(self, NM(2), t102224, SITE(67301)); t102224; });
Value fast_50085 = ({ const Value t102225[] = {Value(v_50072), Value(14.0), Value(76.0)}; call(G.ease_227, undefined, t102225, uint32_t(3)); }); double ahead3_50086 = (equal(get(o_50065, NM(953), SITE(67302)), Value(false)) ? 0.0 : 1.0); double to_50087 = ({ double t102227 = (3.6 * num(fast_50085)); (t102227 - (1.6 * (1.0 - num(({ const Value t102226[] = {Value(v_50072), Value(0.5), Value(14.0)}; call(G.ease_227, undefined, t102226, uint32_t(3)); }))))); }); double lead_50088 = ((((-0.06) * num(fast_50085)) * dir_50073) * ahead3_50086);
if (fresh4_50069) {
{
(void)({ const double t102228 = to_50087; set(B13_50075, NM(7), Value(t102228), SITE(67303)); t102228; });
(void)({ const double t102229 = lead_50088; set(L3_50076, NM(7), Value(t102229), SITE(67304)); t102229; });
}
}
(void)({ const Value t102230[] = {B13_50075, Value(to_50087), Value(1.6), dt_50064}; call(G.spring_277, undefined, t102230, uint32_t(4)); });
(void)({ const Value t102231[] = {L3_50076, Value(lead_50088), Value(1.1), dt_50064}; call(G.spring_277, undefined, t102231, uint32_t(4)); });
(void)({ const double t102233 = (num(({ Value t102232 = get(B13_50075, NM(7), SITE(67305)); add(t102232, Value((2.2 * num(get(N8_50077, NM(7), SITE(67306)))))); })) * num(k_50070)); set(self, NM(562), Value(t102233), SITE(67307)); t102233; });
(void)({ const double t102234 = (30.0 / num(add(Value(30.0), get(self, NM(562), SITE(67308))))); set(self, NM(352), Value(t102234), SITE(67309)); t102234; });
Value at15_50089 = ({ const Value t102235 = get(o_50065, NM(53), SITE(67310)); !t102235.none() ? t102235 : Value(0.34); }); double low9_50090 = ({ double t102237 = G.LOW_274; Jmax(t102237, Jmin(num(at15_50089), num(add(({ const Value t102236 = get(o_50065, NM(582), SITE(67311)); truthy(t102236) ? t102236 : Value(0.0); }), Value(0.02))))); }); double high4_50091 = Jmax(num(at15_50089), ({ double t102239 = G.HIGH_275; Jmin(t102239, (1.0 - num(({ const Value t102238 = get(o_50065, NM(376), SITE(67312)); truthy(t102238) ? t102238 : Value(0.0); })))); }));
Value x_50092 = add(at15_50089, Value((num(({ Value t102241 = ({ Value t102240 = get(P15_50074, NM(7), SITE(67313)); add(t102240, get(L3_50076, NM(7), SITE(67314))); }); add(t102241, Value((0.035 * num(get(self, NM(2), SITE(67315)))))); })) * num(k_50070))));
double soft9_50093 = 0.05;
if (less(x_50092, Value((low9_50090 + soft9_50093)), 0)) {
(void)(x_50092 = Value((low9_50090 + (soft9_50093 * std::exp((((num(x_50092) - low9_50090) - soft9_50093) / soft9_50093))))));
}
if (less(x_50092, Value((high4_50091 - soft9_50093)), 1)) {
(void)(x_50092 = Value((high4_50091 - (soft9_50093 * std::exp((((high4_50091 - soft9_50093) - num(x_50092)) / soft9_50093))))));
}
double near13_50094 = ((less(at15_50089, Value((low9_50090 + soft9_50093)), 0) || less(at15_50089, Value((high4_50091 - soft9_50093)), 1)) ? 0.0 : (num(x_50092) - num(at15_50089)));
(void)({ const Value t102246 = (fresh4_50069 ? Value(near13_50094) : ({ Value t102245 = get(self, NM(236), SITE(67316)); add(t102245, ({ const Value t102242[] = {Value((near13_50094 - num(get(self, NM(236), SITE(67317))))), Value(({ double t102243 = (-G.MOST2_276); (t102243 * num(dt_50064)); })), Value(({ double t102244 = G.MOST2_276; (t102244 * num(dt_50064)); }))}; call(G.clamp4_224, undefined, t102242, uint32_t(3)); })); })); set(self, NM(236), t102246, SITE(67318)); t102246; });
(void)({ const Value t102247 = self; const Value t102249 = get(t102247, NM(2690), SITE(67319)); const Value t102250 = add(t102249, Value(({ Value t102251 = dt_50064; (num(t102251) * (8.0 + (5.0 * num(fast_50085)))); }))); set(t102247, NM(2690), t102250, SITE(67320)); t102250; });
Value rough_50095 = ({ const Value t102252 = get(o_50065, NM(65), SITE(67321)); !t102252.none() ? t102252 : Value(0.2); }); Value sh3_50096 = (truthy(({ const Value t102253[] = {TX(1166)}; call(G.lively_271, undefined, t102253, uint32_t(1)); })) ? k_50070 : Value(0.0)); double amp_50097 = ({ double t102265 = ({ double t102260 = ({ double t102256 = ({ double t102255 = (1.5 * num(sh3_50096)); (t102255 * num(({ const Value t102254[] = {Value(v_50072), Value((46.0 - (14.0 * num(rough_50095)))), Value(86.0)}; call(G.ease_227, undefined, t102254, uint32_t(3)); }))); }); (t102256 * (0.55 + (0.75 * num(rough_50095)))); }); (t102260 + ({ double t102259 = ({ double t102257 = (0.5 * num(sh3_50096)); (t102257 * num(get(N8_50077, NM(7), SITE(67322)))); }); (t102259 * num(({ const Value t102258[] = {Value(v_50072), Value(5.0), Value(30.0)}; call(G.ease_227, undefined, t102258, uint32_t(3)); }))); })); }); (t102265 + ({ double t102264 = ({ double t102262 = (1.7 * num(sh3_50096)); (t102262 * num(({ const Value t102261 = get(o_50065, NM(381), SITE(67323)); truthy(t102261) ? t102261 : Value(0.0); }))); }); (t102264 * num(({ const Value t102263[] = {Value(v_50072), Value(3.0), Value(22.0)}; call(G.ease_227, undefined, t102263, uint32_t(3)); }))); })); });
if (({ Value t102266 = get(o_50065, NM(308), SITE(67324)); !equal(t102266, get(self, NM(308), SITE(67325))); })) {
{
(void)({ const Value t102267 = get(o_50065, NM(308), SITE(67326)); set(self, NM(308), t102267, SITE(67327)); t102267; });
if ((v_50072 > 12.0)) {
(void)({ const Value t102268 = self; ({ const Value t102269[] = {Value(1.1)}; invoke(t102268, NM(883), SITE(67328), t102269, uint32_t(1)); }); });
}
}
}
(void)({ const Value t102270 = self; const Value t102272 = get(t102270, NM(1164), SITE(67329)); const Value t102273 = add(t102272, dt_50064); set(t102270, NM(1164), t102273, SITE(67330)); t102273; });
double kn_50098 = (truthy(({ const Value t102277 = sh3_50096; !truthy(t102277) ? t102277 : Value(less(get(self, NM(1164), SITE(67334)), Value(0.3), 0)); })) ? ({ double t102276 = ({ double t102275 = (num(get(self, NM(2689), SITE(67331))) * num(sh3_50096)); (t102275 * std::sin(({ double t102274 = (G.TAU4_260 * 7.0); (t102274 * num(get(self, NM(1164), SITE(67332)))); }))); }); (t102276 * std::exp(((-num(get(self, NM(1164), SITE(67333)))) / 0.055))); }) : 0.0);
(void)({ const Value t102280 = ({ const Value t102278[] = {Value((((amp_50097 * num(({ const Value t102279[] = {Value(3.0), Value(1.0), get(self, NM(2690), SITE(67335))}; call(G.noise_229, undefined, t102279, uint32_t(3)); }))) * 1.25) + kn_50098)), Value((-4.0)), Value(4.0)}; call(G.clamp4_224, undefined, t102278, uint32_t(3)); }); set(self, NM(253), t102280, SITE(67336)); t102280; });
(void)({ const double t102282 = (((amp_50097 * 0.5) * num(({ const Value t102281[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2690), SITE(67337))) * 0.9))}; call(G.noise_229, undefined, t102281, uint32_t(3)); }))) - (kn_50098 * 0.4)); set(self, NM(252), Value(t102282), SITE(67338)); t102282; });
double bl_50099 = (truthy(({ const Value t102283[] = {TX(6502)}; call(G.lively_271, undefined, t102283, uint32_t(1)); })) ? Jmin(1.3, num(k_50070)) : 0.0);
(void)({ const double t102288 = (bl_50099 * ({ Value t102287 = ({ const Value t102284[] = {Value(v_50072), Value(48.0), Value(80.0)}; call(G.ease_227, undefined, t102284, uint32_t(3)); }); Jmax(num(t102287), ({ double t102286 = (0.85 * num(get(N8_50077, NM(7), SITE(67339)))); (t102286 * num(({ const Value t102285[] = {Value(v_50072), Value(8.0), Value(25.0)}; call(G.ease_227, undefined, t102285, uint32_t(3)); }))); })); })); set(self, NM(202), Value(t102288), SITE(67340)); t102288; });
(void)({ const double t102290 = (truthy(bl_50099) ? ({ double t102289 = (0.07 * num(k_50070)); (t102289 * (1.0 + (0.7 * num(get(N8_50077, NM(7), SITE(67341)))))); }) : 0.0); set(self, NM(1484), Value(t102290), SITE(67342)); t102290; });
(void)({ const Value t102293 = ({ const Value t102291 = self; ({ const Value t102292[] = {Value(Jmax(v_50072, wheel6_50079)), get(o_50065, NM(152), SITE(67343))}; invoke(t102291, NM(1485), SITE(67344), t102292, uint32_t(2)); }); }); set(self, NM(1156), t102293, SITE(67345)); t102293; });
(void)({ const Value t102296 = ({ const Value t102294 = self; ({ const Value t102295[] = {Value(v_50072), get(o_50065, NM(152), SITE(67346))}; invoke(t102294, NM(1485), SITE(67347), t102295, uint32_t(2)); }); }); set(self, NM(476), t102296, SITE(67348)); t102296; });
{ Value i_50101 = lengthOf(get(self, NM(198), SITE(67349)), SITE(67350));
for (; truthy(({ const double t102298 = num(i_50101); i_50101 = Value((t102298 - 1.0)); t102298; })); ) {
{
Value l_50102 = ({ Value t102299 = get(self, NM(198), SITE(67351)); element(t102299, i_50101); });
(void)({ const Value t102300 = l_50102; const Value t102302 = get(t102300, NM(147), SITE(67352)); const Value t102303 = add(t102302, dt_50064); set(t102300, NM(147), t102303, SITE(67353)); t102303; });
(void)({ const Value t102304 = l_50102; const Value t102306 = get(t102304, NM(2693), SITE(67354)); const double t102307 = (num(t102306) * std::exp(((-num(dt_50064)) * 1.5))); set(t102304, NM(2693), Value(t102307), SITE(67355)); t102307; });
(void)({ const Value t102308 = l_50102; const Value t102310 = get(t102308, NM(635), SITE(67356)); const Value t102311 = add(t102310, Value(({ double t102312 = ((-1.6) - num(get(l_50102, NM(635), SITE(67357)))); (t102312 * (1.0 - std::exp(((-num(dt_50064)) * 1.8)))); }))); set(t102308, NM(635), t102311, SITE(67358)); t102311; });
(void)({ const Value t102313 = l_50102; const Value t102315 = get(t102313, NM(108), SITE(67359)); const Value t102316 = add(t102315, Value(({ Value t102317 = get(l_50102, NM(2693), SITE(67360)); (num(t102317) * num(dt_50064)); }))); set(t102313, NM(108), t102316, SITE(67361)); t102316; });
(void)({ const Value t102318 = l_50102; const Value t102320 = get(t102318, NM(215), SITE(67362)); const Value t102321 = add(t102320, Value(({ double t102325 = ({ Value t102322 = get(l_50102, NM(635), SITE(67363)); (num(t102322) * num(dt_50064)); }); (t102325 + ({ double t102324 = (std::sin(num(({ double t102323 = (num(get(l_50102, NM(147), SITE(67364))) * 9.0); add(Value(t102323), get(l_50102, NM(120), SITE(67365))); }))) * 0.6); (t102324 * num(dt_50064)); })); }))); set(t102318, NM(215), t102321, SITE(67366)); t102321; });
(void)({ const Value t102326 = l_50102; const Value t102328 = get(t102326, NM(120), SITE(67367)); const Value t102329 = add(t102328, Value(({ Value t102330 = get(l_50102, NM(4), SITE(67368)); (num(t102330) * num(dt_50064)); }))); set(t102326, NM(120), t102329, SITE(67369)); t102329; });
if ((({ Value t102331 = get(l_50102, NM(147), SITE(67370)); less(t102331, get(l_50102, NM(75), SITE(67371)), 1); }) || (less(get(l_50102, NM(215), SITE(67372)), Value(0.02), 0) && less(get(l_50102, NM(147), SITE(67373)), Value(0.3), 1)))) {
(void)({ const Value t102332 = get(self, NM(198), SITE(67374)); ({ const Value t102333[] = {i_50101, Value(1.0)}; invoke(t102332, NM(333), SITE(67375), t102333, uint32_t(2)); }); });
}
}
} }
return self;
}
// wearAt 9292
Value w7338(const Call& c) { Globals& G = *now_; (void)c;     Value w_50484 = c[0]; Value X_50485 = c[1]; 
Value t_50486 = ({ const Value t102910[] = {w_50484, X_50485}; call(G.typeAt_301, undefined, t102910, uint32_t(2)); }); Value k_50487 = ({ const Value t102911[] = {get(get(w_50484, NM(78), SITE(67822)), NM(49), SITE(67823)), t_50486}; call(G.peopleOf_297, undefined, t102911, uint32_t(2)); }); Value c2_50488 = element(G.CITY_321, t_50486);
Value n3_50489 = (truthy(({ const Value t102914 = c2_50488; !truthy(t102914) ? t102914 : ({ const Value t102912 = c2_50488; ({ const Value t102913[] = {k_50487}; invoke(t102912, NM(369), SITE(67824), t102913, uint32_t(1)); }); }); })) ? c2_50488 : k_50487);
return (truthy(element(G.WEAR_319, n3_50489)) ? n3_50489 : TX(2));
}
// round 10161
Value w7387(const Call& c) { Globals& G = *now_; (void)c;     Value l_50655 = c[0]; 
double p_50656 = 0.0;
{ double i_50657 = 0.0; double j_50658 = (num(lengthOf(l_50655, SITE(68021))) - 1.0);
for (; ({ double t103142 = i_50657; less(Value(t103142), lengthOf(l_50655, SITE(68022)), 0); }); (void)(j_50658 = ({ const double t103140 = i_50657; i_50657 = (t103140 + 1.0); t103140; }))) {
(void)(p_50656 = ({ double t103146 = p_50656; (t103146 + ({ double t103145 = ({ Value t103143 = element(element(l_50655, i_50657), 0.0); (num(t103143) - num(element(element(l_50655, j_50658), 0.0))); }); Jhypot(t103145, ({ Value t103144 = element(element(l_50655, i_50657), 1.0); (num(t103144) - num(element(element(l_50655, j_50658), 1.0))); })); })); }));
} }
return Value(({ Value t103150 = ({ const Value t103147[] = {l_50655}; call(G.area_400, undefined, t103147, uint32_t(1)); }); (num(t103150) / ({ const double t103149 = ({ double t103148 = p_50656; (t103148 * p_50656); }); truthy(t103149) ? t103149 : 1.0; })); }));
}
// h 13410
Value w7605(const Call& c) { (void)c;     Value o_51849 = c[0]; 
return Value((4.0 + ((16.8 - num(o_51849)) * 0.05)));
}
// kindOf 13484
Value w7623(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51879 = c[0]; Value i_51880 = c[1]; 
return (equal(land2_51879, TX(35)) ? ({ const Value t106001[] = {i_51880}; call(G.german_582, undefined, t106001, uint32_t(1)); }) : (equal(land2_51879, TX(136)) ? ({ const Value t106006 = ({ const Value t106002 = G.NEWER_602; ({ const Value t106003[] = {i_51880}; invoke(t106002, NM(1334), SITE(69943), t106003, uint32_t(1)); }); }); truthy(t106006) ? t106006 : (truthy(({ const Value t106004 = G.LARKS_575; ({ const Value t106005[] = {get(i_51880, NM(393), SITE(69944))}; invoke(t106004, NM(57), SITE(69945), t106005, uint32_t(1)); }); })) ? TX(137) : TX(2)); }) : (equal(land2_51879, TX(57)) ? (truthy(({ const bool t106008 = equal(get(i_51880, NM(393), SITE(69948)), TX(6579)); !t106008 ? Value(t106008) : get(i_51880, NM(475), SITE(69949)); })) ? TX(134) : ({ const Value t106007[] = {get(i_51880, NM(393), SITE(69946)), get(i_51880, NM(494), SITE(69947))}; call(G.pumpsOf_300, undefined, t106007, uint32_t(2)); })) : (truthy(({ const bool t106020 = (equal(land2_51879, TX(34)) && equal(get(i_51880, NM(380), SITE(69950)), Value(0.0))); !t106020 ? Value(t106020) : ({ const Value t106019 = ({ const Value t106015 = G.TOWNS2_573; ({ const Value t106016[] = {get(i_51880, NM(393), SITE(69951))}; invoke(t106015, NM(57), SITE(69952), t106016, uint32_t(1)); }); }); truthy(t106019) ? t106019 : ({ const Value t106017 = G.OPEN2_574; ({ const Value t106018[] = {get(i_51880, NM(393), SITE(69953))}; invoke(t106017, NM(57), SITE(69954), t106018, uint32_t(1)); }); }); }); })) ? TX(135) : ({ const Value t106014 = ({ Value t106010; t106010 = ({ const Value t106011 = G.NEWER_602; const Value t106012 = element(t106011, land2_51879); if (t106012.none()) goto L106009; ({ const Value t106013[] = {i_51880}; call(t106012, t106011, t106013, uint32_t(1)); }); }); L106009: t106010; }); truthy(t106014) ? t106014 : TX(2); })))));
}
// function 13510
Value w7636(const Call& c) { Globals& G = *now_; (void)c;     Value x_51901 = c[0]; 
return add(({ Value t106059 = get(G.PLANE_605, NM(900), SITE(69972)); add(t106059, ({ const Value t106057 = G.PLANE_605; ({ const Value t106058[] = {x_51901}; invoke(t106057, NM(1028), SITE(69973), t106058, uint32_t(1)); }); })); }), Value(0.02));
}
// function 15975
Value w7828(const Call& c) { (void)c;   const Value a2_53028 = c.fn->held_()[0];  const Value t109509 = listOf(c[0]); Value x_53042 = element(t109509, 0.0); Value b_53043 = element(t109509, 1.0); 
return listed({add(a2_53028, Value(((num(x_53042) - num(a2_53028)) * 0.35))), b_53043});
}
// merlons 17114
Value f7904(double a2_53727, double b_53728, double w_53729, Value q2_53730, Value P15_53719, Value T5_53713, double g_53714) { 
{ double e_53731 = 0.0;
for (; (e_53731 <= std::floor(((w_53729 / 2.4) - 0.5))); (e_53731 = (e_53731 + 1.0))) {
(void)({ const Value t111668 = P15_53719; ({ const Value t111669[] = {Value(((a2_53727 + (e_53731 * 2.4)) + 0.2)), Value((b_53728 - 0.1)), Value(1.3), Value(1.5), q2_53730, Value(((num(get(T5_53713, NM(250), SITE(73710))) * g_53714) > 1.2))}; invoke(t111668, NM(107), SITE(73711), t111669, uint32_t(6)); }); });
} }
return undefined;
}
// function 17198
Value w7908(const Call& c) { Globals& G = *now_; (void)c;   const Value K_53750 = c.fn->held_()[0]; const Value T5_53752 = c.fn->held_()[1]; const Value g_53753 = c.fn->held_()[2]; const Value i_53751 = c.fn->held_()[3];   
return ({ const Value t111763[] = {f128(K_53750, T5_53752, made(SHAPE(1323), {Value((num(g_53753) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_53751, NM(131), SITE(73758))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_425}; call(G.kirk_682, undefined, t111763, uint32_t(4)); });
}
// has 17602
Value w7962(const Call& c) { (void)c;     Value R4_54096 = c[0]; 
return get(R4_54096, NM(2717), SITE(74189));
}
// reedstacks 18953
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value K_54515 = c[0]; Value q2_54516 = c[1]; Value T5_54517 = c[2]; 
Value P15_54518 = f128(K_54515, T5_54517, undefined);
{ double e_54519 = 0.0;
for (; (e_54519 < 6.0); (e_54519 = (e_54519 + 1.0))) {
{
double a2_54520 = ((e_54519 - 2.5) * 2.2);
(void)({ const Value t113354 = P15_54518; ({ const Value t113355[] = {listed({listed({Value((a2_54520 - 0.9)), Value(0.0)}), listed({Value((a2_54520 - 0.16)), Value(2.2)}), listed({Value((a2_54520 - 0.3)), Value(2.8)}), listed({Value((a2_54520 + 0.3)), Value(2.8)}), listed({Value((a2_54520 + 0.16)), Value(2.2)}), listed({Value((a2_54520 + 0.9)), Value(0.0)})}), ({ Value t113356 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t113356, double(i32(e_54519) & i32(1.0))); })}; invoke(t113354, NM(260), SITE(74749), t113355, uint32_t(2)); }); });
(void)({ const Value t113357 = P15_54518; ({ const Value t113358[] = {listed({listed({listed({Value((a2_54520 - 0.2)), Value(2.1)}), listed({Value((a2_54520 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_54520 - 0.5)), Value(0.1)}), listed({Value((a2_54520 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_54520 + 0.5)), Value(0.1)}), listed({Value((a2_54520 + 0.1)), Value(2.0)})})}), get(P15_54518, NM(254), SITE(74750)), Value(0.7)}; invoke(t113357, NM(261), SITE(74751), t113358, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t113360 = less(get(K_54515, NM(291), SITE(74752)), Value(0.5), 1); !t113360 ? Value(t113360) : ({ const Value t113359[] = {K_54515}; call(G.out_742, undefined, t113359, uint32_t(1)); }); }))) {
(void)({ const Value t113361[] = {K_54515, q2_54516, Value(8.0), made(SHAPE(1342), {TX(666), Value(3.0), TX(6680), Value((-1.0))})}; call(G.one2_744, undefined, t113361, uint32_t(4)); });
}
return undefined;
}
// function 19133
Value w8074(const Call& c) { (void)c;     Value a2_54620 = c[0]; 
return listed({listed({a2_54620, Value(2.9)}), listed({a2_54620, Value(3.9)})});
}
// birch 19418
Value w8100(const Call& c) { (void)c;     Value set8_54781 = c[0]; Value h4_54782 = c[1]; 
return ({ const Value t114158[] = {Value(6.0), Value(function(w8101, "", 1, {h4_54782}, 2))}; call(set8_54781, undefined, t114158, uint32_t(2)); });
}
// function 22587
Value w8240(const Call& c) { (void)c;   const Value prep_55272 = c.fn->held_()[0]; const Value L3_55263 = c.fn->held_()[1]; const Value V4_55257 = c.fn->held_()[2]; const Value moto2_55254 = c.fn->held_()[3];  Value o2_55274 = c[0]; 
(void)({ const Value t115218[] = {o2_55274}; call(prep_55272, undefined, t115218, uint32_t(1)); });
(void)({ const Value t115219 = L3_55263; set(o2_55274, NM(163), t115219, SITE(76129)); t115219; });
(void)({ const double t115220 = 1200.0; set(o2_55274, NM(352), Value(t115220), SITE(76130)); t115220; });
(void)({ const double t115221 = 9.0; set(o2_55274, NM(499), Value(t115221), SITE(76131)); t115221; });
(void)({ const double t115222 = 9.0; set(o2_55274, NM(1071), Value(t115222), SITE(76132)); t115222; });
(void)({ const Value t115224 = ({ const Value t115223 = V4_55257; set(o2_55274, NM(103), t115223, SITE(76133)); t115223; }); set(o2_55274, NM(488), t115224, SITE(76134)); t115224; });
(void)({ const double t115225 = 7.5; set(o2_55274, NM(109), Value(t115225), SITE(76135)); t115225; });
(void)({ const bool t115226 = !truthy(moto2_55254); set(o2_55274, NM(2772), Value(t115226), SITE(76136)); t115226; });
(void)({ const double t115227 = 3.4; set(o2_55274, NM(2773), Value(t115227), SITE(76137)); t115227; });
(void)({ const double t115228 = 3.4; set(o2_55274, NM(626), Value(t115228), SITE(76138)); t115228; });
(void)({ const double t115229 = 0.4; set(o2_55274, NM(318), Value(t115229), SITE(76139)); t115229; });
(void)({ const double t115230 = Jmax(num(get(o2_55274, NM(13), SITE(76140))), 72.0); set(o2_55274, NM(13), Value(t115230), SITE(76141)); t115230; });
(void)({ const double t115231 = Jmax(num(get(o2_55274, NM(621), SITE(76142))), 190.0); set(o2_55274, NM(621), Value(t115231), SITE(76143)); t115231; });
return undefined;
}
// most 23691
Value w8353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55854 = c[0]; Value to_55855 = c[1]; 
Value z0_55856 = ({ const Value t116608 = self; ({ const Value t116609[] = {o_55854}; invoke(t116608, NM(133), SITE(77580), t116609, uint32_t(1)); }); }); Value h4_55857 = ({ const Value t116610[] = {o_55854}; call(G.halfOf_957, undefined, t116610, uint32_t(1)); });
for (Walk t116611(({ const Value t116612 = self; ({ const Value t116613[] = {o_55854, Value(1.0)}; invoke(t116612, NM(1007), SITE(77581), t116613, uint32_t(2)); }); })); t116611.next();) { Value e_55858 = t116611.now();
if (less(get(e_55858, NM(1166), SITE(77582)), Value(1.0), 0)) {
{
if ((less(to_55855, z0_55856, 1) && ({ Value t116614 = get(e_55858, NM(120), SITE(77583)); less(t116614, Value((num(z0_55856) - 0.3)), 1); }))) {
(void)(to_55855 = Value(Jmax(num(z0_55856), ({ Value t116616 = to_55855; Jmin(num(t116616), ({ double t116615 = (num(get(e_55858, NM(120), SITE(77584))) - num(h4_55857)); (t116615 - G.TIGHT2_959); })); }))));
} else {
if ((less(to_55855, z0_55856, 0) && ({ Value t116617 = get(e_55858, NM(121), SITE(77585)); less(t116617, add(z0_55856, Value(0.3)), 0); }))) {
(void)(to_55855 = Value(Jmin(num(z0_55856), ({ Value t116619 = to_55855; Jmax(num(t116619), num(({ Value t116618 = add(get(e_55858, NM(121), SITE(77586)), h4_55857); add(t116618, Value(G.TIGHT2_959)); }))); }))));
}
}
}
}
}
return to_55855;
}
// lane 23767
Value w8367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(158), SITE(77694)), null) ? get(self, NM(198), SITE(77689)) : ({ Value t116750 = ({ const Value t116749 = ({ Value t116747; t116747 = ({ const Value t116748 = get(self, NM(581), SITE(77690)); if (t116748.none()) goto L116746; get(t116748, NM(140), SITE(77691)); }); L116746: t116747; }); !t116749.none() ? t116749 : get(self, NM(140), SITE(77692)); }); add(t116750, get(self, NM(158), SITE(77693))); }));
}
// y 23785
Value w8370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_55907 = c[0]; Value t116763 = c[1]; if (t116763.undef()) t116763 = get(get(self, NM(550), SITE(77707)), NM(485), SITE(77708)); Value q2_55908 = t116763; 
return Value(({ Value t116765 = ({ const Value t116764[] = {q2_55908, out10_55907}; call(G.oursAt_241, undefined, t116764, uint32_t(2)); }); (num(t116765) / G.LANE_232); }));
}
// home 24155
Value w8401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56101 = c[0]; 
Value T5_56102 = get(self, NM(550), SITE(78255)); Value S37_56103 = get(self, NM(631), SITE(78256)); Value q2_56104 = get(o_56101, NM(581), SITE(78257)); bool wrong_56105 = (less(get(o_56101, NM(139), SITE(78261)), Value(0.0), 1) ? ({ Value t117270 = get(o_56101, NM(53), SITE(78258)); less(t117270, Value((num(get(q2_56104, NM(140), SITE(78259))) - 0.7)), 1); }) : less(get(o_56101, NM(53), SITE(78260)), Value((-0.3)), 1));
if (!wrong_56105) {
{
if (!less(get(o_56101, NM(2780), SITE(78262)), Value(0.0), 1)) {
(void)({ const Value t117271 = ({ 0.0; undefined; }); set(o_56101, NM(2782), t117271, SITE(78263)); t117271; });
}
return undefined;
}
}
double l_56106 = Jmax(0.0, ({ Value t117273 = get(o_56101, NM(537), SITE(78264)); Jmin(num(t117273), (num(({ const Value t117272[] = {q2_56104, get(o_56101, NM(139), SITE(78265))}; call(G.lanesOf_244, undefined, t117272, uint32_t(2)); })) - 1.0)); })); Value z_56107 = ({ const Value t117274 = get(T5_56102, NM(4), SITE(78266)); ({ const Value t117275[] = {get(o_56101, NM(77), SITE(78267)), Value((less(get(o_56101, NM(139), SITE(78269)), Value(0.0), 1) ? l_56106 : (l_56106 - num(get(q2_56104, NM(250), SITE(78268)))))), get(o_56101, NM(139), SITE(78270))}; invoke(t117274, NM(133), SITE(78271), t117275, uint32_t(3)); }); }); Value z0_56108 = ({ const Value t117276 = S37_56103; ({ const Value t117277[] = {o_56101}; invoke(t117276, NM(133), SITE(78272), t117277, uint32_t(1)); }); }); Value free4_56109 = ({ const Value t117278 = S37_56103; ({ const Value t117279[] = {o_56101, z0_56108, z_56107, ({ const Value t117280[] = {o_56101}; call(G.halfOf_957, undefined, t117280, uint32_t(1)); }), ({ const Value t117281 = S37_56103; ({ const Value t117282[] = {o_56101, Value(1.2)}; invoke(t117281, NM(1007), SITE(78273), t117282, uint32_t(2)); }); }), Value(G.TINY_971)}; invoke(t117278, NM(225), SITE(78274), t117279, uint32_t(6)); }); });
(void)({ const Value t117283 = add(get(T5_56102, NM(148), SITE(78275)), Value(0.3)); set(o_56101, NM(2783), t117283, SITE(78276)); t117283; });
if ((equal(({ Value t117285; t117285 = ({ const Value t117286 = get(get(T5_56102, NM(859), SITE(78277)), NM(1747), SITE(78278)); if (t117286.none()) goto L117284; get(t117286, NM(1324), SITE(78279)); }); L117284: t117285; }), o_56101) && less(({ const Value t117287 = get(T5_56102, NM(859), SITE(78280)); ({ const Value t117288[] = {o_56101}; invoke(t117287, NM(537), SITE(78281), t117288, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_56109, null) && !less(get(S37_56103, NM(475), SITE(78282)), Value(0.0), 1))) {
{
(void)({ const Value t117289 = ({ 0.0; undefined; }); set(o_56101, NM(2049), t117289, SITE(78283)); t117289; });
(void)({ const double t117290 = 0.0; set(o_56101, NM(2780), Value(t117290), SITE(78284)); t117290; });
(void)({ const double t117291 = l_56106; set(o_56101, NM(2782), Value(t117291), SITE(78285)); t117291; });
}
}
(void)({ const Value t117292 = get(T5_56102, NM(859), SITE(78286)); ({ const Value t117293[] = {o_56101, get(o_56101, NM(2782), SITE(78287)), Value(0.3), Value(true)}; invoke(t117292, NM(2049), SITE(78288), t117293, uint32_t(4)); }); });
return undefined;
}
// point 26066
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value t_56829 = c[0]; 
return made(SHAPE(97), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t119822[] = {Value((num(t_56829) * 3.0))}; call(G.sin2_1004, undefined, t119822, uint32_t(1)); })))))}), G.E_1018});
}
// gun 26259
Value w8611(const Call& c) { Globals& G = *now_; (void)c;     Value t_56958 = c[0]; 
return made(SHAPE(1418), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t120041[] = {Value((num(t_56958) * 60.0))}; call(G.sin2_1004, undefined, t120041, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t120042[] = {Value((num(t_56958) * 70.0))}; call(G.sin2_1004, undefined, t120042, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// rgb3 27196
Value w8626(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56985 = c[0]; 
Value q2_56986 = ({ const Value t120075 = G.RGB_1037; ({ const Value t120076[] = {s2_56985}; invoke(t120075, NM(191), SITE(81215), t120076, uint32_t(1)); }); });
if (truthy(q2_56986)) {
return q2_56986;
}
if (truthy(({ const Value t120077 = global(NM(169), SITE(81216)); ({ const Value t120078[] = {s2_56985}; invoke(t120077, NM(1492), SITE(81217), t120078, uint32_t(1)); }); }))) {
return s2_56985;
}
if (equal(element(s2_56985, 0.0), TX(1395))) {
(void)(q2_56986 = (less(lengthOf(s2_56985, SITE(81220)), Value(5.0), 0) ? ({ const Value t120079 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t120080[] = {Value(function(w8627, "", 1, {s2_56985}, 2))}; invoke(t120079, NM(16), SITE(81218), t120080, uint32_t(1)); }); }) : ({ const Value t120081 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120082[] = {Value(function(w8628, "", 1, {s2_56985}, 2))}; invoke(t120081, NM(16), SITE(81219), t120082, uint32_t(1)); }); })));
} else {
(void)(q2_56986 = ({ const Value t120088 = ({ const Value t120086 = ({ const Value t120085 = ({ const Value t120083 = s2_56985; ({ const Value t120084[] = {regex(TX(6757), "g")}; invoke(t120083, NM(1075), SITE(81221), t120084, uint32_t(1)); }); }); truthy(t120085) ? t120085 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t120087[] = {Value(0.0), Value(3.0)}; invoke(t120086, NM(226), SITE(81222), t120087, uint32_t(2)); }); }); ({ const Value t120089[] = {global(NM(1073), SITE(81223))}; invoke(t120088, NM(16), SITE(81224), t120089, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1037, NM(192), SITE(81225)), Value(600.0), 1)) {
(void)({ const Value t120090 = G.RGB_1037; invoke(t120090, NM(193), SITE(81226), nullptr, uint32_t(0)); });
}
(void)({ const Value t120091 = G.RGB_1037; ({ const Value t120092[] = {s2_56985, q2_56986}; invoke(t120091, NM(194), SITE(81227), t120092, uint32_t(2)); }); });
return q2_56986;
}
// monkey 29870
Value w8664(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57181 = c[0]; Value x_57182 = c[1]; Value y_57183 = c[2]; Value m3_57184 = c[3]; Value o_57185 = c[4]; 
return f737(c2_57181, x_57182, y_57183, m3_57184, o_57185, get(G.KINDS3_1096, NM(2864), SITE(81375)), 0.0);
}
// postOff 30289
Value w8690(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57263 = c[0]; Value side7_57264 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t120539[] = {q2_57263, side7_57264}; call(G.paved_1140, undefined, t120539, uint32_t(2)); })))));
}
// old 31673
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value K_57880 = c[0]; Value i_57881 = c[1]; Value B13_57882 = c[2]; Value T5_57883 = c[3]; 
Value P15_57884 = get(T5_57883, NM(663), SITE(82592)); Value plaster_57885 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_57886 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile_57887 = ({ const Value t122254[] = {K_57880, T5_57883, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top_1222, undefined, t122254, uint32_t(3)); });
(void)({ const Value t122255 = B13_57882; ({ const Value t122256[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t122257[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_57884, undefined, t122257, uint32_t(1)); })}; invoke(t122255, NM(229), SITE(82593), t122256, uint32_t(5)); }); });
(void)({ const Value t122258 = B13_57882; ({ const Value t122259[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile_57887}; invoke(t122258, NM(293), SITE(82594), t122259, uint32_t(2)); }); });
(void)({ const Value t122260 = B13_57882; ({ const Value t122261[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t122262[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_57884, undefined, t122262, uint32_t(1)); })}; invoke(t122260, NM(229), SITE(82595), t122261, uint32_t(5)); }); });
(void)({ const Value t122263 = B13_57882; ({ const Value t122264[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t122265[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_57884, undefined, t122265, uint32_t(1)); }), Value(false)}; invoke(t122263, NM(229), SITE(82596), t122264, uint32_t(6)); }); });
{ double e_57888 = 0.0;
for (; (e_57888 < 3.0); (e_57888 = (e_57888 + 1.0))) {
(void)({ const Value t122267 = B13_57882; ({ const Value t122268[] = {Value(9.2), Value((0.1 + (e_57888 * 0.3))), Value(0.9), Value(0.28), ({ const Value t122269[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_57884, undefined, t122269, uint32_t(1)); })}; invoke(t122267, NM(229), SITE(82597), t122268, uint32_t(5)); }); });
} }
(void)({ const Value t122270 = B13_57882; ({ const Value t122271[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t122272[] = {plaster_57885}; call(P15_57884, undefined, t122272, uint32_t(1)); })}; invoke(t122270, NM(229), SITE(82598), t122271, uint32_t(5)); }); });
(void)({ const Value t122273 = B13_57882; ({ const Value t122274[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile_57887}; invoke(t122273, NM(293), SITE(82599), t122274, uint32_t(2)); }); });
if (less(get(B13_57882, NM(250), SITE(82600)), Value(5.0), 1)) {
(void)({ const Value t122275 = B13_57882; ({ const Value t122276[] = {({ Arr* t122277 = array(4); t122277->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t122277->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t122277->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t122277, ({ const Value t122278[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_1221, undefined, t122278, uint32_t(5)); })); Value{t122277}; }), Value(0.6), Value(0.35)}; invoke(t122275, NM(261), SITE(82601), t122276, uint32_t(3)); }); });
}
if (!truthy(get(T5_57883, NM(414), SITE(82602)))) {
(void)({ const Value t122279 = B13_57882; ({ const Value t122280[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile_57887}; invoke(t122279, NM(229), SITE(82603), t122280, uint32_t(5)); }); });
}
(void)({ const Value t122281 = T5_57883; ({ const Value t122282[] = {B13_57882}; invoke(t122281, NM(435), SITE(82604), t122282, uint32_t(1)); }); });
(void)({ const Value t122283 = B13_57882; ({ const Value t122284[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t122285[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_57884, undefined, t122285, uint32_t(1)); })}; invoke(t122283, NM(229), SITE(82605), t122284, uint32_t(5)); }); });
(void)({ const Value t122286[] = {K_57880, B13_57882, T5_57883, ({ const Value t122287[] = {i_57881}; call(G.larkOf_615, undefined, t122287, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_1219, undefined, t122286, uint32_t(8)); });
{ double e_57889 = 0.0;
for (; (e_57889 < 3.0); (e_57889 = (e_57889 + 1.0))) {
{
double x_57890 = ((-4.6) + (e_57889 * 3.2));
(void)({ const Value t122289 = B13_57882; ({ const Value t122290[] = {Value(x_57890), Value(4.05), Value(2.7), Value(1.6), ({ const Value t122291[] = {K_57880, T5_57883, ({ const Value t122292[] = {get(i_57881, NM(131), SITE(82606)), Value(e_57889)}; call(G.hash_228, undefined, t122292, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_1218, undefined, t122291, uint32_t(4)); })}; invoke(t122289, NM(229), SITE(82607), t122290, uint32_t(5)); }); });
(void)({ const Value t122293 = B13_57882; ({ const Value t122294[] = {({ Arr* t122295 = array(2); t122295->push(listed({listed({Value((x_57890 + 1.35)), Value(4.05)}), listed({Value((x_57890 + 1.35)), Value(5.65)})})); spread(t122295, (less(get(B13_57882, NM(250), SITE(82608)), Value(6.0), 1) ? listed({listed({listed({Value(x_57890), Value(4.6)}), listed({Value((x_57890 + 2.7)), Value(4.6)})}), listed({listed({Value(x_57890), Value(5.1)}), listed({Value((x_57890 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t122295}; }), Value(0.9), Value(0.8), dark5_57886}; invoke(t122293, NM(261), SITE(82609), t122294, uint32_t(4)); }); });
}
} }
(void)({ const Value t122296 = B13_57882; ({ const Value t122297[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t122298[] = {dark5_57886}; call(P15_57884, undefined, t122298, uint32_t(1)); })}; invoke(t122296, NM(229), SITE(82610), t122297, uint32_t(5)); }); });
(void)({ const Value t122299 = B13_57882; ({ const Value t122300[] = {({ Arr* t122301 = array(2); spread(t122301, ({ const Value t122302[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_1221, undefined, t122302, uint32_t(5)); })); t122301->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t122301}; }), Value(Jmax(0.8, (0.05 * num(get(B13_57882, NM(250), SITE(82611)))))), Value(1.0), dark5_57886}; invoke(t122299, NM(261), SITE(82612), t122300, uint32_t(4)); }); });
if ((less(get(get(K_57880, NM(186), SITE(82613)), NM(278), SITE(82614)), Value(0.3), 1) && !truthy(get(K_57880, NM(508), SITE(82615))))) {
for (Walk t122303(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t122303.next();) { const Value t122304 = listOf(t122303.now()); Value x_57891 = element(t122304, 0.0); Value q2_57892 = element(t122304, 1.0);
{
(void)({ const Value t122305 = B13_57882; ({ const Value t122306[] = {x_57891, Value(3.72), Value(1.35), Value(0.82), ({ const Value t122307[] = {q2_57892}; call(P15_57884, undefined, t122307, uint32_t(1)); })}; invoke(t122305, NM(229), SITE(82616), t122306, uint32_t(5)); }); });
(void)({ const Value t122308 = B13_57882; ({ const Value t122309[] = {listed({listed({listed({add(x_57891, Value(0.45)), Value(3.72)}), listed({add(x_57891, Value(0.45)), Value(4.54)})}), listed({listed({add(x_57891, Value(0.9)), Value(3.72)}), listed({add(x_57891, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t122308, NM(261), SITE(82617), t122309, uint32_t(3)); }); });
}
}
}
{ double e_57893 = 0.0;
for (; (e_57893 < 4.0); (e_57893 = (e_57893 + 1.0))) {
{
double x_57894 = ((-7.6) + (e_57893 * 0.58));
(void)({ const Value t122311 = B13_57882; ({ const Value t122312[] = {Value(x_57894), Value(0.0), Value(0.42), Value(0.34), ({ const Value t122313[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_57884, undefined, t122313, uint32_t(1)); })}; invoke(t122311, NM(229), SITE(82618), t122312, uint32_t(5)); }); });
{ double g_57895 = 0.0;
for (; (g_57895 < 3.0); (g_57895 = (g_57895 + 1.0))) {
(void)({ const Value t122315 = B13_57882; ({ const Value t122316[] = {Value(((x_57894 + 0.08) + (g_57895 * 0.13))), Value((0.5 + (0.1 * double(i32(g_57895) & i32(1.0))))), Value(0.13), ({ const Value t122317[] = {(truthy(double(i32(e_57893) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_57895) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_57884, undefined, t122317, uint32_t(1)); })}; invoke(t122315, NM(246), SITE(82619), t122316, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T5_57883, NM(414), SITE(82620)))) {
{
(void)({ const Value t122318 = B13_57882; ({ const Value t122319[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t122320[] = {dark5_57886}; call(P15_57884, undefined, t122320, uint32_t(1)); }), Value(false)}; invoke(t122318, NM(229), SITE(82621), t122319, uint32_t(6)); }); });
(void)({ const Value t122321 = B13_57882; ({ const Value t122322[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t122323[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_57884, undefined, t122323, uint32_t(1)); })}; invoke(t122321, NM(229), SITE(82622), t122322, uint32_t(5)); }); });
(void)({ const Value t122324 = B13_57882; ({ const Value t122325[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_57886}; invoke(t122324, NM(261), SITE(82623), t122325, uint32_t(4)); }); });
(void)({ const Value t122326 = B13_57882; ({ const Value t122327[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t122328[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_57884, undefined, t122328, uint32_t(1)); })}; invoke(t122326, NM(246), SITE(82624), t122327, uint32_t(4)); }); });
(void)({ const Value t122329 = B13_57882; ({ const Value t122330[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t122331[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_57884, undefined, t122331, uint32_t(1)); })}; invoke(t122329, NM(246), SITE(82625), t122330, uint32_t(4)); }); });
(void)({ const Value t122332 = B13_57882; ({ const Value t122333[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t122332, NM(261), SITE(82626), t122333, uint32_t(4)); }); });
}
}
return undefined;
}
// shop 32230
Value w8863(const Call& c) { (void)c;     Value K_58019 = c[0]; Value i_58020 = c[1]; Value B13_58021 = c[2]; Value T5_58022 = c[3]; 
(void)({ const Value t122680 = B13_58021; ({ const Value t122681[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t122682 = T5_58022; ({ const Value t122683[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t122682, NM(663), SITE(82801), t122683, uint32_t(1)); }); })}; invoke(t122680, NM(229), SITE(82802), t122681, uint32_t(5)); }); });
(void)({ const Value t122684 = B13_58021; ({ const Value t122685[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t122686 = T5_58022; ({ const Value t122687[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t122686, NM(663), SITE(82803), t122687, uint32_t(1)); }); })}; invoke(t122684, NM(229), SITE(82804), t122685, uint32_t(5)); }); });
(void)({ const Value t122688 = T5_58022; ({ const Value t122689[] = {B13_58021}; invoke(t122688, NM(435), SITE(82805), t122689, uint32_t(1)); }); });
(void)({ const Value t122690 = B13_58021; ({ const Value t122691[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t122692 = T5_58022; ({ const Value t122693[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t122692, NM(663), SITE(82806), t122693, uint32_t(1)); }); })}; invoke(t122690, NM(293), SITE(82807), t122691, uint32_t(2)); }); });
for (Walk t122694(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t122694.next();) { Value x_58023 = t122694.now();
(void)({ const Value t122695 = B13_58021; ({ const Value t122696[] = {Value((num(x_58023) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t122697 = T5_58022; ({ const Value t122698[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t122697, NM(663), SITE(82808), t122698, uint32_t(1)); }); })}; invoke(t122695, NM(229), SITE(82809), t122696, uint32_t(5)); }); });
}
(void)({ const Value t122699 = B13_58021; ({ const Value t122700[] = {TX(6808), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t122701 = K_58019; ({ const Value t122702[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t122701, NM(248), SITE(82810), t122702, uint32_t(2)); }); }), Value(700.0)}; invoke(t122699, NM(37), SITE(82811), t122700, uint32_t(6)); }); });
(void)({ const Value t122703 = B13_58021; ({ const Value t122704[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t122705 = T5_58022; ({ const Value t122706[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t122705, NM(663), SITE(82812), t122706, uint32_t(1)); }); })}; invoke(t122703, NM(229), SITE(82813), t122704, uint32_t(5)); }); });
return undefined;
}
// function 32594
Value w8908(const Call& c) { (void)c;   const Value K_58212 = c.fn->held_()[0]; const Value g_58214 = c.fn->held_()[1]; const Value z_58215 = c.fn->held_()[2];   
return ({ const Value t123418 = K_58212; ({ const Value t123419[] = {g_58214, z_58215}; invoke(t123418, NM(1500), SITE(83607), t123419, uint32_t(2)); }); });
}
// function 32996
static Sleeper g8924(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_58271 = c.fn->held_()[0]; const Value kind3_58270 = c.fn->held_()[1]; Value S37_58272 = c[0]; 
Value n3_58273 = (equal(Value(kindOf(get(o_58271, NM(140), SITE(83707)))), TX(115)) ? ({ const Value t123544 = o_58271; ({ const Value t123545[] = {S37_58272}; invoke(t123544, NM(140), SITE(83705), t123545, uint32_t(1)); }); }) : ({ const Value t123546 = get(o_58271, NM(140), SITE(83706)); truthy(t123546) ? t123546 : Value(1.0); })); Value s2_58274 = ({ const Value t123547 = S37_58272; ({ const Value t123548[] = {Value((-1.0)), Value(1.0)}; invoke(t123547, NM(946), SITE(83708), t123548, uint32_t(2)); }); }); const Value t123549 = listOf(get(S37_58272, NM(337), SITE(83709))); Value a2_58275 = element(t123549, 0.0); Value b_58276 = element(t123549, 1.0); Value l_58277 = Value(array());
{ double i_58281 = 0.0;
for (; less(Value(i_58281), n3_58273, 0); (i_58281 = (i_58281 + 1.0))) {
{
Value c2_58282 = ({ const Value t123551 = S37_58272; ({ const Value t123552[] = {(truthy(({ const Value t123555 = global(NM(169), SITE(83711)); ({ const Value t123556[] = {kind3_58270}; invoke(t123555, NM(1492), SITE(83712), t123556, uint32_t(1)); }); })) ? ({ const Value t123553 = S37_58272; ({ const Value t123554[] = {kind3_58270}; invoke(t123553, NM(946), SITE(83710), t123554, uint32_t(1)); }); }) : kind3_58270), null, ({ Obj* t123557 = object(5); t123557->put(NM(7), (less(s2_58274, Value(0.0), 1) ? Value(({ double t123560 = (num(a2_58275) - 1.0); (t123560 - ({ double t123559 = i_58281; (t123559 * num(({ const Value t123558 = get(o_58271, NM(318), SITE(83713)); truthy(t123558) ? t123558 : Value(1.2); }))); })); })) : ({ Value t123563 = add(b_58276, Value(1.0)); add(t123563, Value(({ double t123562 = i_58281; (t123562 * num(({ const Value t123561 = get(o_58271, NM(318), SITE(83714)); truthy(t123561) ? t123561 : Value(1.2); }))); }))); }))); t123557->put(NM(133), ({ Value t123566 = get(S37_58272, NM(133), SITE(83715)); add(t123566, ({ const Value t123564 = S37_58272; ({ const Value t123565[] = {Value((-0.25)), Value(0.25)}; invoke(t123564, NM(140), SITE(83716), t123565, uint32_t(2)); }); })); })); t123557->put(NM(158), Value(({ Value t123570 = ({ const Value t123567 = S37_58272; ({ const Value t123568[] = {Value(0.9), Value(1.1)}; invoke(t123567, NM(140), SITE(83717), t123568, uint32_t(2)); }); }); (num(t123570) * (truthy(({ const double t123569 = i_58281; !truthy(t123569) ? Value(t123569) : get(o_58271, NM(860), SITE(83718)); })) ? 0.6 : 1.0)); }))); copyInto(t123557, ({ const Value t123573 = get(o_58271, NM(188), SITE(83719)); !truthy(t123573) ? t123573 : made(SHAPE(519), {({ const Value t123571 = S37_58272; ({ const Value t123572[] = {get(o_58271, NM(188), SITE(83720))}; invoke(t123571, NM(946), SITE(83721), t123572, uint32_t(1)); }); })}); })); copyInto(t123557, ({ const Value t123574 = get(o_58271, NM(786), SITE(83722)); !truthy(t123574) ? t123574 : made(SHAPE(1476), {get(o_58271, NM(786), SITE(83723))}); })); Value{t123557}; })}; invoke(t123551, NM(948), SITE(83724), t123552, uint32_t(3)); }); });
(void)({ const Value t123575 = s2_58274; set(c2_58282, NM(139), t123575, SITE(83725)); t123575; });
(void)({ const Value t123576 = l_58277; ({ const Value t123577[] = {c2_58282}; invoke(t123576, NM(2), SITE(83726), t123577, uint32_t(1)); }); });
}
} }
Value v_58278 = ({ const Value t123578 = get(o_58271, NM(182), SITE(83727)); truthy(t123578) ? t123578 : Value(0.8); }); double gap3_58279 = ({ Value t123582 = ({ const Value t123579 = get(o_58271, NM(318), SITE(83728)); truthy(t123579) ? t123579 : Value(1.1); }); Jmax(num(t123582), ((2.0 * num(({ const Value t123580 = S37_58272; ({ const Value t123581[] = {element(l_58277, 0.0)}; invoke(t123580, NM(360), SITE(83729), t123581, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t123583 = l_58277; ({ const Value t123584[] = {Value(function(w8925, "", 2, {s2_58274, a2_58275, Value(gap3_58279), b_58276}, 2))}; invoke(t123583, NM(21), SITE(83730), t123584, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t123585 = S37_58272; ({ Arr* t123586 = array(1); spread(t123586, ({ const Value t123587 = l_58277; ({ const Value t123588[] = {Value(function(w8926, "", 2, {S37_58272, s2_58274, Value(gap3_58279), v_58278}, 2))}; invoke(t123587, NM(16), SITE(83731), t123588, uint32_t(1)); }); })); const Value t123586r = invoke(t123585, NM(285), SITE(83732), t123586->a, uint32_t(t123586->n)); keep(t123586); t123586r; }); })});
if (truthy(get(o_58271, NM(930), SITE(83733)))) {
(void)({ const Value t123589 = S37_58272; ({ const Value t123590[] = {({ const Value t123591 = S37_58272; ({ const Value t123592[] = {get(o_58271, NM(930), SITE(83734))}; invoke(t123591, NM(946), SITE(83735), t123592, uint32_t(1)); }); }), ({ const Value t123593 = get(o_58271, NM(931), SITE(83736)); truthy(t123593) ? t123593 : Value((-20.0)); }), element(l_58277, 0.0)}; invoke(t123589, NM(930), SITE(83737), t123590, uint32_t(3)); }); });
}
{ double r_58287 = 0.0;
for (; ({ double t123596 = r_58287; less(Value(t123596), ({ const Value t123595 = get(o_58271, NM(941), SITE(83738)); truthy(t123595) ? t123595 : Value(3.0); }), 0); }); (r_58287 = (r_58287 + 1.0))) {
{
(void)(co_await Each{({ const Value t123597 = S37_58272; ({ Arr* t123598 = array(1); spread(t123598, ({ const Value t123599 = l_58277; ({ const Value t123600[] = {Value(function(w8927, "", 1, {S37_58272, v_58278}, 2))}; invoke(t123599, NM(16), SITE(83739), t123600, uint32_t(1)); }); })); const Value t123598r = invoke(t123597, NM(285), SITE(83740), t123598->a, uint32_t(t123598->n)); keep(t123598); t123598r; }); })});
if (truthy(({ const bool t123601 = less(get(get(S37_58272, NM(966), SITE(83741)), NM(974), SITE(83742)), Value(0.5), 1); t123601 ? Value(t123601) : get(get(S37_58272, NM(966), SITE(83743)), NM(815), SITE(83744)); }))) {
{
if (truthy(get(o_58271, NM(930), SITE(83745)))) {
(void)({ const Value t123602 = S37_58272; ({ const Value t123603[] = {({ const Value t123604 = S37_58272; ({ const Value t123605[] = {get(o_58271, NM(930), SITE(83746))}; invoke(t123604, NM(946), SITE(83747), t123605, uint32_t(1)); }); }), ({ const Value t123606 = get(o_58271, NM(931), SITE(83748)); truthy(t123606) ? t123606 : Value((-18.0)); }), element(l_58277, 0.0)}; invoke(t123602, NM(930), SITE(83749), t123603, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_58280 = ({ const bool t123607 = less(get(get(S37_58272, NM(966), SITE(83750)), NM(974), SITE(83751)), Value(0.5), 1); t123607 ? Value(t123607) : get(get(S37_58272, NM(966), SITE(83752)), NM(815), SITE(83753)); });
(void)(co_await Each{({ const Value t123608 = S37_58272; ({ Arr* t123609 = array(1); spread(t123609, ({ const Value t123610 = l_58277; ({ const Value t123611[] = {Value(function(w8929, "", 2, {S37_58272, s2_58274, scared_58280, v_58278}, 2))}; invoke(t123610, NM(16), SITE(83754), t123611, uint32_t(1)); }); })); const Value t123609r = invoke(t123608, NM(285), SITE(83755), t123609->a, uint32_t(t123609->n)); keep(t123609); t123609r; }); })});
co_return undefined;
}
Value w8924(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8924(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37539
static Sleeper g9015(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58530 = c[0]; 
Value a2_58531 = ({ const Value t125029 = S37_58530; ({ const Value t125030[] = {TX(1000), TX(12)}; invoke(t125029, NM(947), SITE(84795), t125030, uint32_t(2)); }); }); Value b_58532 = ({ const Value t125031 = S37_58530; ({ const Value t125032[] = {TX(765), TX(12)}; invoke(t125031, NM(947), SITE(84796), t125032, uint32_t(2)); }); });
(void)({ const Value t125033 = b_58532; const Value t125035 = get(t125033, NM(7), SITE(84797)); const double t125036 = (num(t125035) - 1.0); set(t125033, NM(7), Value(t125036), SITE(84798)); t125036; });
Value m3_58533 = ({ const Value t125037 = S37_58530; ({ const Value t125038[] = {({ const Value t125039 = S37_58530; ({ const Value t125040[] = {TX(943), TX(715), TX(714)}; invoke(t125039, NM(946), SITE(84799), t125040, uint32_t(3)); }); }), TX(12)}; invoke(t125037, NM(947), SITE(84800), t125038, uint32_t(2)); }); });
(void)({ const Value t125041 = m3_58533; const Value t125043 = get(t125041, NM(7), SITE(84801)); const double t125044 = (num(t125043) - 2.4); set(t125041, NM(7), Value(t125044), SITE(84802)); t125044; });
(void)({ const Value t125045 = S37_58530; ({ const Value t125046[] = {({ const Value t125047 = m3_58533; ({ const Value t125048[] = {Value((num(get(S37_58530, NM(7), SITE(84803))) - 2.0)), get(S37_58530, NM(133), SITE(84804))}; invoke(t125047, NM(945), SITE(84805), t125048, uint32_t(2)); }); })}; invoke(t125045, NM(332), SITE(84806), t125046, uint32_t(1)); }); });
{ double i_58534 = 0.0;
for (; (i_58534 < 6.0); (i_58534 = (i_58534 + 1.0))) {
{
Value x_58535 = ({ Value t125052 = get(S37_58530, NM(7), SITE(84807)); add(t125052, ({ const Value t125050 = S37_58530; ({ const Value t125051[] = {Value((-3.0)), Value(3.0)}; invoke(t125050, NM(140), SITE(84808), t125051, uint32_t(2)); }); })); });
if (truthy(({ const Value t125053 = S37_58530; ({ const Value t125054[] = {Value(0.35)}; invoke(t125053, NM(236), SITE(84809), t125054, uint32_t(1)); }); }))) {
(void)({ const Value t125055 = S37_58530; ({ const Value t125056[] = {TX(1014), Value((-18.0)), a2_58531}; invoke(t125055, NM(930), SITE(84810), t125056, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t125057 = S37_58530; ({ const Value t125058[] = {({ const Value t125059 = a2_58531; ({ const Value t125060[] = {x_58535, get(S37_58530, NM(133), SITE(84811)), made(SHAPE(218), {Value(true)})}; invoke(t125059, NM(945), SITE(84812), t125060, uint32_t(3)); }); }), ({ const Value t125061 = b_58532; ({ const Value t125062[] = {add(x_58535, Value((truthy(double(i32(i_58534) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_58530, NM(133), SITE(84813)), made(SHAPE(218), {Value(true)})}; invoke(t125061, NM(945), SITE(84814), t125062, uint32_t(3)); }); })}; invoke(t125057, NM(285), SITE(84815), t125058, uint32_t(2)); }); })});
if (truthy(({ const Value t125063 = S37_58530; ({ const Value t125064[] = {Value(0.12)}; invoke(t125063, NM(236), SITE(84816), t125064, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125065 = a2_58531; ({ const Value t125066[] = {TX(1061), Value(1.6)}; invoke(t125065, NM(949), SITE(84817), t125066, uint32_t(2)); }); })});
(void)({ const Value t125067 = S37_58530; ({ const Value t125068[] = {TX(1276), Value((-18.0)), a2_58531}; invoke(t125067, NM(930), SITE(84818), t125068, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125069 = S37_58530; ({ const Value t125070[] = {({ const Value t125071 = m3_58533; ({ const Value t125072[] = {Value((num(get(a2_58531, NM(7), SITE(84819))) - 0.5)), get(S37_58530, NM(133), SITE(84820)), made(SHAPE(218), {Value(true)})}; invoke(t125071, NM(945), SITE(84821), t125072, uint32_t(3)); }); }), ({ const Value t125073 = a2_58531; ({ const Value t125074[] = {TX(1172), Value(2.0)}; invoke(t125073, NM(949), SITE(84822), t125074, uint32_t(2)); }); })}; invoke(t125069, NM(285), SITE(84823), t125070, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125075 = S37_58530; ({ const Value t125076[] = {({ const Value t125077 = m3_58533; ({ const Value t125078[] = {TX(1171), Value(4.0)}; invoke(t125077, NM(949), SITE(84824), t125078, uint32_t(2)); }); }), ({ const Value t125079 = a2_58531; ({ const Value t125080[] = {TX(1172), Value(3.5)}; invoke(t125079, NM(949), SITE(84825), t125080, uint32_t(2)); }); })}; invoke(t125075, NM(285), SITE(84826), t125076, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t125081 = m3_58533; ({ const Value t125082[] = {a2_58531}; invoke(t125081, NM(116), SITE(84827), t125082, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125083 = m3_58533; ({ const Value t125084[] = {TX(1015), Value(2.0)}; invoke(t125083, NM(949), SITE(84828), t125084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125085 = S37_58530; ({ const Value t125086[] = {({ const Value t125087 = m3_58533; ({ const Value t125088[] = {Value(1.0)}; invoke(t125087, NM(951), SITE(84829), t125088, uint32_t(1)); }); }), ({ const Value t125089 = a2_58531; ({ const Value t125090[] = {Value(1.0)}; invoke(t125089, NM(951), SITE(84830), t125090, uint32_t(1)); }); }), ({ const Value t125091 = b_58532; ({ const Value t125092[] = {Value(1.0)}; invoke(t125091, NM(951), SITE(84831), t125092, uint32_t(1)); }); })}; invoke(t125085, NM(285), SITE(84832), t125086, uint32_t(3)); }); })});
co_return undefined;
}
Value w9015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 39049
Value w9107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_58821 = c.fn->held_()[0];  Value dt_58834 = c[0]; 
(void)({ const Value t126687 = self; const Value t126689 = get(t126687, NM(847), SITE(86013)); const Value t126690 = add(t126689, Value(({ double t126694 = ({ double t126693 = ({ double t126691 = (num(dt_58834) * G.TAU19_1347); (t126691 * num(get(q2_58821, NM(2515), SITE(86014)))); }); (t126693 / Jpow(num(({ const Value t126692 = get(self, NM(158), SITE(86015)); truthy(t126692) ? t126692 : Value(1.0); })), 0.5)); }); (t126694 * (less(get(self, NM(492), SITE(86016)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t126687, NM(847), t126690, SITE(86017)); t126690; });
return undefined;
}
// function 39682
Value w9204(const Call& c) { (void)c;     Value a2_59105 = c[0]; Value b_59106 = c[1]; 
return Value(({ Value t127659 = element(get(b_59106, NM(197), SITE(86923)), 1.0); (num(t127659) - num(element(get(a2_59105, NM(197), SITE(86924)), 1.0))); }));
}
// moveTo 42009
Value w9387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60145 = c[0]; Value y_60146 = c[1]; 
(void)({ const Value t129818 = listed({listed({x_60145, y_60146})}); set(self, NM(581), t129818, SITE(88532)); t129818; });
(void)({ const Value t129819 = get(self, NM(285), SITE(88533)); ({ const Value t129820[] = {get(self, NM(581), SITE(88534))}; invoke(t129819, NM(2), SITE(88535), t129820, uint32_t(1)); }); });
return undefined;
}
// arc 46493
Value w9460(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_60468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_60469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_60464 = c.fn->held_()[2]; const Value B13_60466 = c.fn->held_()[3]; const Value P15_60467 = c.fn->held_()[4];  Value x_60495 = c[0]; Value y_60496 = c[1]; Value r_60497 = c[2]; Value a3_60498 = c[3]; Value b2_60499 = c[4]; Value cc_60500 = c[5]; 
double d_60501 = (num(b2_60499) - num(a3_60498));
if (truthy(({ const Value t130443 = cc_60500; !truthy(t130443) ? t130443 : Value((d_60501 > 0.0)); }))) {
(void)(d_60501 = ({ double t130444 = d_60501; (t130444 - G.TAU23_1468); }));
}
if ((!truthy(cc_60500) && (d_60501 < 0.0))) {
(void)(d_60501 = ({ double t130445 = d_60501; (t130445 + G.TAU23_1468); }));
}
{ double i_60502 = 0.0;
for (; (i_60502 <= 8.0); (i_60502 = (i_60502 + 1.0))) {
(void)({ Value t130451 = ({ Value t130448 = add(x_60495, ox_60468->v); add(t130448, Value((num(r_60497) * std::cos(num(add(a3_60498, Value((({ double t130447 = d_60501; (t130447 * i_60502); }) / 8.0)))))))); }); f9455(t130451, ({ Value t130450 = add(y_60496, oy_60469->v); add(t130450, Value((num(r_60497) * std::sin(num(add(a3_60498, Value((({ double t130449 = d_60501; (t130449 * i_60502); }) / 8.0)))))))); }), B13_60466, P15_60467); });
} }
(void)({ const Value t130452 = p_60464; ({ const Value t130453[] = {add(x_60495, ox_60468->v), add(y_60496, oy_60469->v), r_60497, a3_60498, b2_60499, cc_60500}; invoke(t130452, NM(190), SITE(88817), t130453, uint32_t(6)); }); });
return undefined;
}
// f3 46582
Value f9467(Value r_60516, double e_60517, Box* l_60512, double t_60514, Value R4_60509) { 
return ({ const Value t130485 = l_60512->v; ({ const Value t130486[] = {listed({Value((num(r_60516) * std::cos((t_60514 + (e_60517 / num(R4_60509)))))), Value((num(r_60516) * std::sin((t_60514 + (e_60517 / num(R4_60509))))))})}; invoke(t130485, NM(2), SITE(88833), t130486, uint32_t(1)); }); });
}
// function 46716
Value w9495(const Call& c) { (void)c;     Value t_60573 = c[0]; 
return ({ const Value t130643[] = {element(({ const Value t130644 = t_60573; ({ const Value t130645[] = {TX(1)}; invoke(t130644, NM(20), SITE(88962), t130645, uint32_t(1)); }); }), 1.0)}; call(global(NM(243), SITE(88961)), undefined, t130643, uint32_t(1)); });
}
// lane 48285
Value w9623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60724 = c[0]; Value side7_60725 = c[1]; Value l_60726 = c[2]; 
Value q2_60727 = ({ const Value t130945 = get(self, NM(4), SITE(89132)); ({ const Value t130946[] = {s2_60724}; invoke(t130945, NM(141), SITE(89133), t130946, uint32_t(1)); }); });
return (less(l_60726, Value((num((less(side7_60725, Value(0.0), 1) ? get(q2_60727, NM(140), SITE(89134)) : get(q2_60727, NM(250), SITE(89135)))) - 0.98)), 1) ? null : Value((less(side7_60725, Value(0.0), 1) ? (G.LANE_232 * num(l_60726)) : ({ double t130949 = ({ Value t130948 = ({ const Value t130947[] = {q2_60727}; call(G.base_239, undefined, t130947, uint32_t(1)); }); (num(t130948) - G.OURS_233); }); (t130949 + (G.LANE_232 * num(l_60726))); }))));
}
// function 48469
Value w9664(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_60799 = c.fn->held_()[0];  Value v_60938 = c[0]; Value i_60939 = c[1]; 
return ({ const Value t131372[] = {Value((num(v_60938) / num(element(get(k0_60799, NM(306), SITE(89315)), i_60939)))), Value(0.5), Value(1.08)}; call(G.clamp4_224, undefined, t131372, uint32_t(3)); });
}
// function 48470
Value w9666(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_60784 = num(c.fn->held_()[0]); const Value on13_60807 = c.fn->held_()[1]; const Value near13_60793 = c.fn->held_()[2]; const Value far7_60794 = c.fn->held_()[3]; const Value j_60780 = c.fn->held_()[4]; const Value area5_60790 = c.fn->held_()[5]; const Value rubble2_60879 = c.fn->held_()[6]; const Value free4_60792 = c.fn->held_()[7]; const Value N8_60785 = c.fn->held_()[8]; const Value out10_60781 = c.fn->held_()[9];  Value h4_60941 = c[0]; 
double X_60942 = (S03_60784 + ({ Value t131376 = ({ const Value t131375[] = {Value(0.0)}; call(h4_60941, undefined, t131375, uint32_t(1)); }); (num(t131376) * G.CELL7_1522); })); double l_60943 = (2.5 + (9.0 * Jpow(num(({ const Value t131377[] = {Value(1.0)}; call(h4_60941, undefined, t131377, uint32_t(1)); })), 1.5))); double side7_60944 = (less(({ const Value t131378[] = {Value(2.0)}; call(h4_60941, undefined, t131378, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_60945 = (0.16 + (0.36 * num(({ const Value t131379[] = {Value(3.0)}; call(h4_60941, undefined, t131379, uint32_t(1)); }))));
if (truthy(f9653(Value(X_60942), Value((X_60942 + l_60943)), free4_60792, N8_60785))) {
(void)({ const Value t131380 = self; ({ const Value t131381[] = {Value(X_60942), Value(l_60943), Value(d_60945), Value(side7_60944), near13_60793, far7_60794, j_60780, ({ const Value t131382[] = {Value(4.0)}; call(h4_60941, undefined, t131382, uint32_t(1)); }), Value(function(w9667, "", 1, {area5_60790, rubble2_60879, out10_60781}, 2))}; invoke(t131380, NM(2915), SITE(89317), t131381, uint32_t(9)); }); });
}
return undefined;
}
// dab 48524
Value w9675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60996 = c[0]; Value o_60997 = c[1]; Value r_60998 = c[2]; Value long5_60999 = c[3]; Value id_61000 = c[4]; 
Value c2_61001 = Value(array()); Value p_61002 = Value(array()); double n3_61003 = 7.0;
{ double i_61004 = 0.0;
for (; (i_61004 < n3_61003); (i_61004 = (i_61004 + 1.0))) {
{
double a2_61005 = ((({ double t131469 = i_61004; (t131469 + (0.3 * num(({ const Value t131467 = self; ({ const Value t131468[] = {Value(204.0), id_61000, Value(i_61004)}; invoke(t131467, NM(197), SITE(89337), t131468, uint32_t(3)); }); })))); }) / n3_61003) * 6.283); double q2_61006 = (num(r_60998) * (0.74 + (0.42 * num(({ const Value t131470 = self; ({ const Value t131471[] = {Value(205.0), id_61000, Value(i_61004)}; invoke(t131470, NM(197), SITE(89338), t131471, uint32_t(3)); }); })))));
(void)({ const Value t131472 = c2_61001; ({ const Value t131473[] = {listed({add(X_60996, Value(((std::cos(a2_61005) * q2_61006) * num(long5_60999)))), add(o_60997, Value((num(({ const Value t131474[] = {Value(a2_61005)}; call(G.sin8_1531, undefined, t131474, uint32_t(1)); })) * q2_61006)))})}; invoke(t131472, NM(2), SITE(89339), t131473, uint32_t(1)); }); });
}
} }
{ Box* i_61007 = box(Value(0.0));
for (bool t131475 = false;; t131475 = true) { if (t131475) { i_61007 = box(i_61007->v); (i_61007->v = Value((num(i_61007->v) + 1.0)));
 } if (!less(i_61007->v, Value(n3_61003), 0)) break;
{
Value a2_61008 = element(c2_61001, i_61007->v); Value b_61009 = element(c2_61001, Jmod(num(add(i_61007->v, Value(1.0))), n3_61003));
for (Walk t131476(listed({Value(0.2), Value(0.5), Value(0.8)})); t131476.next();) { Value u_61010 = t131476.now();
(void)({ const Value t131477 = p_61002; ({ const Value t131478[] = {(equal(u_61010, Value(0.5)) ? ({ const Value t131479 = a2_61008; ({ const Value t131480[] = {Value(function(w9676, "", 2, {b_61009, c2_61001, Value(reinterpret_cast<uint64_t>(i_61007), 0), Value(n3_61003)}, 2))}; invoke(t131479, NM(16), SITE(89340), t131480, uint32_t(1)); }); }) : ({ const Value t131481 = a2_61008; ({ const Value t131482[] = {Value(function(w9677, "", 2, {b_61009, u_61010, c2_61001, Value(reinterpret_cast<uint64_t>(i_61007), 0), Value(n3_61003)}, 2))}; invoke(t131481, NM(16), SITE(89341), t131482, uint32_t(1)); }); }))}; invoke(t131477, NM(2), SITE(89342), t131478, uint32_t(1)); }); });
}
}
} }
return p_61002;
}
// bank2 48876
Value w9716(const Call& c) { Globals& G = *now_; (void)c;     Value l_61207 = c[0]; Value r_61208 = c[1]; Value x02_61209 = c[2]; Value x12_61210 = c[3]; Value foot8_61211 = c[4]; Value tall2_61212 = c[5]; Value n3_61213 = c[6]; 
{ double i_61214 = 0.0;
for (; less(Value(i_61214), n3_61213, 0); (i_61214 = (i_61214 + 1.0))) {
{
double u_61215 = (num(({ double t131776 = i_61214; add(Value(t131776), ({ const Value t131775[] = {Value(0.1), Value(0.9)}; call(r_61208, undefined, t131775, uint32_t(2)); })); })) / num(n3_61213)); double e_61216 = Jpow(std::sin((M_PI * num(({ const Value t131777[] = {Value(u_61215)}; call(G.clamp4_224, undefined, t131777, uint32_t(1)); })))), 0.55); double R4_61217 = ((num(tall2_61212) * (0.25 + (0.75 * Jpow(num(call(r_61208, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_61216)));
(void)({ const Value t131778 = l_61207; ({ const Value t131779[] = {listed({({ const Value t131780[] = {x02_61209, x12_61210, Value(u_61215)}; call(G.mix3_225, undefined, t131780, uint32_t(3)); }), add(foot8_61211, Value((R4_61217 * num(({ const Value t131781[] = {Value(0.15), Value(0.55)}; call(r_61208, undefined, t131781, uint32_t(2)); }))))), ({ const Value t131782[] = {Value((-0.05)), Value(0.12)}; call(r_61208, undefined, t131782, uint32_t(2)); }), Value(R4_61217)})}; invoke(t131778, NM(2), SITE(89420), t131779, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 49188
Value w9747(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61569 = c.fn->held_()[0]; const Value s1_61570 = c.fn->held_()[1]; const Value ph_61563 = c.fn->held_()[2]; const double ca_61566 = num(c.fn->held_()[3]); const double sa_61567 = num(c.fn->held_()[4]); const Value k_61568 = c.fn->held_()[5];  Value U2_61571 = c[0]; Value Z6_61572 = c[1]; Value lod_61573 = c[2]; 
Value m3_61574 = ({ const Value t132264[] = {add(Value((num(U2_61571) * 0.14)), s0_61569), ({ Value t132265 = add(Value((num(Z6_61572) * 0.14)), s1_61570); add(t132265, Value((num(ph_61563) * 0.004))); })}; call(G.fb_1560, undefined, t132264, uint32_t(2)); }); Value n3_61575 = ({ const Value t132266[] = {add(Value((num(U2_61571) * 0.8)), s1_61570), Value((num(Z6_61572) * 0.8))}; call(G.fb_1560, undefined, t132266, uint32_t(2)); }); double x_61576 = ({ double t132269 = ({ double t132268 = ({ double t132267 = (num(U2_61571) * ca_61566); (t132267 + (num(Z6_61572) * sa_61567)); }); (t132268 + (0.11 * num(m3_61574))); }); (t132269 + (0.02 * num(n3_61575))); }); double y_61577 = ({ double t132271 = ({ double t132270 = ((-num(U2_61571)) * sa_61567); (t132270 + (num(Z6_61572) * ca_61566)); }); (t132271 + (0.11 * num(m3_61574))); }); Value g_61578 = ({ const Value t132272[] = {add(Value(((x_61576 * num(k_61568)) * 0.15)), s0_61569), add(Value(((y_61577 * num(k_61568)) * 0.105)), s1_61570)}; call(G.wo_1561, undefined, t132272, uint32_t(2)); }); Value big3_61579 = ({ const Value t132273[] = {({ Value t132275 = ({ const Value t132274[] = {add(add(Value((num(U2_61571) * 0.15)), s1_61570), Value(0.3)), add(Value((num(Z6_61572) * 0.15)), s0_61569)}; call(G.fb_1560, undefined, t132274, uint32_t(2)); }); add(t132275, Value((0.22 * num(n3_61575)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_227, undefined, t132273, uint32_t(3)); }); double q2_61580 = ({ double t132277 = ({ double t132276 = (num(g_61578) - 0.55); (t132276 + (0.2 * num(n3_61575))); }); (t132277 + (0.16 * (num(big3_61579) - 0.6))); });
(void)(G.A_1562 = Value((num(({ const Value t132278[] = {Value(0.5), ({ const Value t132279[] = {Value(q2_61580), Value(0.0), Value(0.24)}; call(G.ease_227, undefined, t132279, uint32_t(3)); }), lod_61573}; call(G.mix3_225, undefined, t132278, uint32_t(3)); })) * num(big3_61579))));
(void)(G.H2_1563 = Value((0.06 * q2_61580)));
(void)(G.O_1564 = Value((0.04 + ((0.62 * num(({ const Value t132280[] = {Value(q2_61580), Value(0.06), Value(0.46)}; call(G.ease_227, undefined, t132280, uint32_t(3)); }))) * num(lod_61573)))));
return undefined;
}
// paint 51208
Value w9859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62170 = c[0]; Value z_62171 = c[1]; Value col_62172 = c[2]; Value t133991 = c[3]; if (t133991.undef()) t133991 = Value(1.0); Value a2_62173 = t133991; 
return ({ const Value t133992 = K_62170; ({ const Value t133993[] = {({ const Value t133994 = K_62170; ({ const Value t133995[] = {({ const Value t133996 = K_62170; ({ const Value t133997[] = {(less(z_62171, Value(52.0), 1) ? z_62171 : Value(0.0)), ({ const Value t133998 = get(K_62170, NM(186), SITE(90929)); ({ const Value t133999[] = {col_62172}; invoke(t133998, NM(282), SITE(90930), t133999, uint32_t(1)); }); })}; invoke(t133996, NM(299), SITE(90931), t133997, uint32_t(2)); }); }), get(get(K_62170, NM(186), SITE(90932)), NM(78), SITE(90933)), Value((0.3 * num(get(get(K_62170, NM(186), SITE(90934)), NM(218), SITE(90935)))))}; invoke(t133994, NM(249), SITE(90936), t133995, uint32_t(3)); }); }), a2_62173}; invoke(t133992, NM(248), SITE(90937), t133993, uint32_t(2)); }); });
}
// breath 51869
Value w9904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62407 = c[0]; Value x_62408 = c[1]; Value y_62409 = c[2]; Value m3_62410 = c[3]; Value d_62411 = c[4]; Value seed2_62412 = c[5]; Value t134999 = c[6]; if (t134999.undef()) t134999 = Value(1.0); Value big3_62413 = t134999; 
if (less(m3_62410, Value(6.0), 0)) {
return undefined;
}
double T5_62414 = 3.4; double u_62415 = Jmod(num(({ double t135001 = (num(get(K_62407, NM(148), SITE(91673))) / T5_62414); add(Value(t135001), ({ const Value t135000[] = {Value(double(i32(num(seed2_62412)) | i32(0.0))), Value(7.0)}; call(G.hash_228, undefined, t135000, uint32_t(2)); })); })), 1.0); double a2_62416 = ({ double t135006 = ({ double t135004 = ((1.0 - num(({ const Value t135002[] = {get(get(K_62407, NM(145), SITE(91674)), NM(129), SITE(91675)), Value((-3.0)), Value(3.0)}; call(G.ease_227, undefined, t135002, uint32_t(3)); }))) * 0.95); (t135004 * num(({ const Value t135003[] = {Value(u_62415), Value(0.0), Value(0.08)}; call(G.ease_227, undefined, t135003, uint32_t(3)); }))); }); (t135006 * (1.0 - num(({ const Value t135005[] = {Value(u_62415), Value(0.2), Value(0.7)}; call(G.ease_227, undefined, t135005, uint32_t(3)); })))); });
if ((a2_62416 < 0.02)) {
return undefined;
}
(void)({ const Value t135007 = get(self, NM(182), SITE(91676)); ({ const Value t135008[] = {get(K_62407, NM(154), SITE(91677)), Value(({ Value t135009 = add(x_62408, Value((((num(d_62411) * (0.12 + (0.9 * u_62415))) * num(m3_62410)) * num(big3_62413)))); (num(t135009) - (((num(get(get(K_62407, NM(145), SITE(91678)), NM(288), SITE(91679))) * 0.05) * u_62415) * num(m3_62410))); })), Value((num(y_62409) - ((0.35 * u_62415) * num(m3_62410)))), Value((((0.12 + (0.55 * u_62415)) * num(m3_62410)) * num(big3_62413))), Value((((0.09 + (0.34 * u_62415)) * num(m3_62410)) * num(big3_62413))), ({ const Value t135010 = K_62407; ({ const Value t135011[] = {get(get(K_62407, NM(186), SITE(91680)), NM(289), SITE(91681)), get(K_62407, NM(1051), SITE(91682)), Value(0.85)}; invoke(t135010, NM(249), SITE(91683), t135011, uint32_t(3)); }); }), Value(a2_62416)}; invoke(t135007, NM(882), SITE(91684), t135008, uint32_t(7)); }); });
return undefined;
}
// heavyOf 52194
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value o_62614 = c[0]; 
return (({ Value t135466 = get(o_62614, NM(468), SITE(92067)); equal(t135466, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t135458[] = {Value(({ double t135465 = ({ double t135464 = ({ double t135463 = ({ double t135461 = (1.05 * num(({ const Value t135459[] = {Value(({ Value t135460 = get(o_62614, NM(128), SITE(92060)); (num(t135460) * (1.0 - num(get(o_62614, NM(918), SITE(92061))))); })), Value(0.2), Value(1.0)}; call(G.ease_227, undefined, t135459, uint32_t(3)); }))); (t135461 + (0.3 * num(get(o_62614, NM(468), SITE(92062))))); }); (t135463 + ({ double t135462 = (0.42 * num(get(o_62614, NM(1192), SITE(92063)))); (t135462 * (1.0 - num(get(o_62614, NM(1368), SITE(92064))))); })); }); (t135464 + (0.5 * num(get(o_62614, NM(1281), SITE(92065))))); }); (t135465 + (0.4 * num(get(o_62614, NM(1368), SITE(92066))))); }))}; call(G.clamp4_224, undefined, t135458, uint32_t(1)); }));
}
// jacket 53724
Value w10068(const Call& c) { Globals& G = *now_; (void)c;     Value p_63748 = c[0]; 
(void)({ const Value t137689 = p_63748; ({ const Value t137690[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1683}; invoke(t137689, NM(137), SITE(93780), t137690, uint32_t(4)); }); });
(void)({ const Value t137691 = p_63748; ({ const Value t137692[] = {TX(7155), ({ const Value t137693 = p_63748; ({ const Value t137694[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7156)}), listed({Value(0.5), TX(7157)}), listed({Value(1.0), TX(7158)})}; invoke(t137693, NM(251), SITE(93781), t137694, uint32_t(7)); }); })}; invoke(t137691, NM(232), SITE(93782), t137692, uint32_t(2)); }); });
(void)({ const Value t137695 = p_63748; ({ const Value t137696[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7159), Value(0.012)}; invoke(t137695, NM(198), SITE(93783), t137696, uint32_t(3)); }); });
(void)({ const Value t137697 = p_63748; ({ const Value t137698[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2491)}; invoke(t137697, NM(152), SITE(93784), t137698, uint32_t(5)); }); });
(void)({ const Value t137699 = p_63748; ({ const Value t137700[] = {TX(7160), Value((-0.1)), Value(0.508), Value(0.034), TX(3868)}; invoke(t137699, NM(147), SITE(93785), t137700, uint32_t(5)); }); });
(void)({ const Value t137701 = p_63748; ({ const Value t137702[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7161), Value(0.01)}; invoke(t137701, NM(198), SITE(93786), t137702, uint32_t(3)); }); });
(void)({ const Value t137703 = p_63748; ({ const Value t137704[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7161), Value(0.01)}; invoke(t137703, NM(198), SITE(93787), t137704, uint32_t(3)); }); });
return undefined;
}
// lift 53895
Value w10103(const Call& c) { (void)c;      
return undefined;
}
// extras 53896
Value w10104(const Call& c) { (void)c;      
return undefined;
}
// g 54935
Value f10189(Value z_64203, Value X_64204) { 
return (equal(Value(kindOf(z_64203)), TX(1805)) ? z_64203 : ({ const Value t138678[] = {X_64204}; call(z_64203, undefined, t138678, uint32_t(1)); }));
}
// mixc_ 54948
Value w10191(const Call& c) { (void)c;     Value K_64213 = c[0]; Value q2_64214 = c[1]; Value t_64215 = c[2]; 
return ({ const Value t138680 = K_64213; ({ const Value t138681[] = {({ const Value t138682 = K_64213; ({ const Value t138683[] = {({ const Value t138684 = get(K_64213, NM(186), SITE(94434)); ({ const Value t138685[] = {q2_64214}; invoke(t138684, NM(282), SITE(94435), t138685, uint32_t(1)); }); }), Value(0.3)}; invoke(t138682, NM(296), SITE(94436), t138683, uint32_t(2)); }); }), get(get(K_64213, NM(186), SITE(94437)), NM(48), SITE(94438)), t_64215}; invoke(t138680, NM(249), SITE(94439), t138681, uint32_t(3)); }); });
}
// function 55654
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value r_64334 = c[0]; 
Value o_64335 = Value(array());
{ double i_64336 = 1.0;
for (; ({ double t138867 = i_64336; less(Value(t138867), lengthOf(r_64334, SITE(94482)), 0); }); (void)(i_64336 = (i_64336 + 3.0))) {
(void)({ const Value t138868 = o_64335; ({ const Value t138869[] = {element(r_64334, i_64336), Value(({ Value t138871 = element(r_64334, (i_64336 + 1.0)); (num(t138871) * std::cos(({ Value t138870 = element(r_64334, (i_64336 + 2.0)); (num(t138870) * G.RAD6_1816); }))); })), Value(({ Value t138873 = element(r_64334, (i_64336 + 1.0)); (num(t138873) * std::sin(({ Value t138872 = element(r_64334, (i_64336 + 2.0)); (num(t138872) * G.RAD6_1816); }))); }))}; invoke(t138868, NM(2), SITE(94483), t138869, uint32_t(3)); }); });
} }
return o_64335;
}
// step 55996
Value w10228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_64366 = c[0]; Value s2_64367 = c[1]; Value time_64368 = c[2]; 
double dt_64369 = (num(time_64368) - num(get(self, NM(147), SITE(94492))));
if ((((dt_64369 < 0.0) || (dt_64369 > 2.0)) || (std::fabs((num(s2_64367) - num(get(self, NM(77), SITE(94493))))) > 200.0))) {
(void)({ const Value t138918 = bore2_64366; set(self, NM(120), t138918, SITE(94494)); t138918; });
}
(void)({ const Value t138919 = time_64368; set(self, NM(147), t138919, SITE(94495)); t138919; });
(void)({ const Value t138920 = s2_64367; set(self, NM(77), t138920, SITE(94496)); t138920; });
(void)({ const Value t138921 = self; const Value t138923 = get(t138921, NM(120), SITE(94497)); const Value t138924 = add(t138923, Value(({ double t138925 = (num(bore2_64366) - num(get(self, NM(120), SITE(94498)))); (t138925 * (1.0 - std::exp(((-dt_64369) / (less(bore2_64366, get(self, NM(120), SITE(94499)), 0) ? 0.26 : 0.3))))); }))); set(t138921, NM(120), t138924, SITE(94500)); t138924; });
return Value((num(get(self, NM(120), SITE(94501))) - num(bore2_64366)));
}
// old 56182
Value w10244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_64414 = c[0]; 
Value a2_64415 = get(e_64414, NM(3006), SITE(94608)); Value b_64416 = get(self, NM(3006), SITE(94609));
{ double i_64417 = 0.0;
for (; ({ double t139063 = i_64417; less(Value(t139063), lengthOf(b_64416, SITE(94610)), 0); }); (i_64417 = (i_64417 + 1.0))) {
if (((({ Value t139064 = element(a2_64415, i_64417); (num(t139064) - num(element(b_64416, i_64417))); }) > 1.2) || (({ Value t139065 = element(b_64416, i_64417); (num(t139065) - num(element(a2_64415, i_64417))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t139066 = get(e_64414, NM(250), SITE(94611)); (num(t139066) / num(get(e_64414, NM(3007), SITE(94612)))); }) - 1.0)) > 0.012));
}
// dyke 56617
Value w10261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64571 = c[0]; 
return ({ const Value t139405[] = {({ const Value t139406[] = {get(get(self, NM(4), SITE(94827)), NM(131), SITE(94828)), Value(625.0), Value((num(X_64571) / 2100.0))}; call(G.noise_229, undefined, t139406, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_227, undefined, t139405, uint32_t(3)); });
}
// seen2 56754
bool f10275(Value q2_64672, Value tall3_64673, Value tan_64668) { 
double top3_64674 = (-9.0);
{ double p_64675 = 50.0;
for (; ({ double t139671 = p_64675; (t139671 < (num(q2_64672) - 1.0)); }); (void)(p_64675 = (p_64675 * 1.05))) {
(void)(top3_64674 = ({ double t139673 = top3_64674; Jmax(t139673, num(({ const Value t139672[] = {Value(p_64675)}; call(tan_64668, undefined, t139672, uint32_t(1)); }))); }));
} }
return ({ Value t139676 = ({ const Value t139674[] = {q2_64672}; call(tan_64668, undefined, t139674, uint32_t(1)); }); less(t139676, Value(({ double t139675 = top3_64674; (t139675 - ((0.06 * num(tall3_64673)) / num(q2_64672))); })), 3); });
}
// function 57034
Value w10314(const Call& c) { (void)c;   const Value w_64880 = c.fn->held_()[0];  Value a3_64887 = c[0]; Value b_64888 = c[1]; 
return ({ const Value t140043 = get(w_64880, NM(1416), SITE(95225)); ({ const Value t140044[] = {a3_64887, b_64888}; invoke(t140043, NM(2781), SITE(95226), t140044, uint32_t(2)); }); });
}
// wake3 61740
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value K_64943 = c[0]; Value P15_64944 = c[1]; Value a2_64945 = c[2]; Value len2_64946 = c[3]; 
return ({ const Value t140163 = P15_64944; ({ const Value t140164[] = {listed({listed({listed({a2_64945, Value(0.1)}), listed({Value((num(a2_64945) - num(len2_64946))), Value((-0.2))})}), listed({listed({Value((num(a2_64945) - (num(len2_64946) * 0.1))), Value((-0.35))}), listed({Value((num(a2_64945) - (num(len2_64946) * 0.8))), Value((-0.6))})})}), ({ const Value t140165 = K_64943; ({ const Value t140166[] = {({ const Value t140167 = K_64943; ({ const Value t140168[] = {get(get(K_64943, NM(186), SITE(95296)), NM(48), SITE(95297)), G.WHITE2_421, Value((0.5 * num(get(get(K_64943, NM(186), SITE(95298)), NM(278), SITE(95299)))))}; invoke(t140167, NM(249), SITE(95300), t140168, uint32_t(3)); }); }), Value(0.4)}; invoke(t140165, NM(248), SITE(95301), t140166, uint32_t(2)); }); }), Value(0.9)}; invoke(t140163, NM(261), SITE(95302), t140164, uint32_t(3)); }); });
}
// at15 62406
Value f10377(double u_65408, Value i_65394, double z1_65401, Value K_65393, Value s0_65400, double dir_65396) { 
double z_65409 = ({ Value t141509 = get(i_65394, NM(133), SITE(96090)); (num(t141509) * Jpow((z1_65401 / num(get(i_65394, NM(133), SITE(96091)))), u_65408)); }); double m3_65410 = ({ Value t141510 = get(K_65393, NM(196), SITE(96092)); (num(t141510) / num(add(Value(z_65409), get(K_65393, NM(300), SITE(96093))))); }); Value a2_65411 = add(s0_65400, Value((dir_65396 * (13.0 + (0.42 * (z_65409 - num(get(i_65394, NM(133), SITE(96094)))))))));
return made(SHAPE(1630), {Value(m3_65410), ({ const Value t141511 = K_65393; ({ const Value t141512[] = {a2_65411, Value(z_65409)}; invoke(t141511, NM(311), SITE(96095), t141512, uint32_t(2)); }); }), ({ const Value t141513 = K_65393; ({ const Value t141514[] = {({ const Value t141515 = get(K_65393, NM(78), SITE(96096)); ({ const Value t141516[] = {a2_65411, Value(z_65409)}; invoke(t141515, NM(53), SITE(96097), t141516, uint32_t(2)); }); }), Value(z_65409)}; invoke(t141513, NM(312), SITE(96098), t141514, uint32_t(2)); }); })});
}
// function 62583
Value w10392(const Call& c) { (void)c;   const Value K_65497 = c.fn->held_()[0]; const Value mat5_65503 = c.fn->held_()[1]; const Value css12_65499 = c.fn->held_()[2]; const Value mixc17_65500 = c.fn->held_()[3]; const Value z_65498 = c.fn->held_()[4]; const Value L3_65501 = c.fn->held_()[5]; const double dark5_65502 = num(c.fn->held_()[6]);  Value q2_65506 = c[0]; 
return (less(get(K_65497, NM(347), SITE(96229)), Value(0.3), 1) ? f10391(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65499, mixc17_65500, K_65497, z_65498, L3_65501, dark5_65502) : ({ const Value t141715[] = {({ const Value t141716[] = {({ const Value t141717 = K_65497; ({ const Value t141718[] = {z_65498, ({ const Value t141719 = L3_65501; ({ const Value t141720[] = {q2_65506}; invoke(t141719, NM(394), SITE(96226), t141720, uint32_t(1)); }); })}; invoke(t141717, NM(299), SITE(96227), t141718, uint32_t(2)); }); }), get(L3_65501, NM(78), SITE(96228)), Value(dark5_65502)}; call(mixc17_65500, undefined, t141716, uint32_t(3)); })}; call(css12_65499, undefined, t141715, uint32_t(1)); }));
}
// terrace2 62594
Value w10398(const Call& c) { Globals& G = *now_; (void)c;     Value K_65524 = c[0]; Value l_65525 = c[1]; Value T5_65526 = c[2]; 
for (Walk t141742(l_65525); t141742.next();) { Value p_65527 = t141742.now();
{
Value h4_65528 = Value(function(w10399, "h4", 1, {T5_65526, p_65527}, 2)); Value P15_65529 = f128(K_65524, made(SHAPE(38), {get(p_65527, NM(7), SITE(96247)), add(get(p_65527, NM(8), SITE(96248)), Value(1.0)), get(T5_65526, NM(250), SITE(96249)), ({ const Value t141743[] = {K_65524, get(T5_65526, NM(133), SITE(96250))}; call(G.matAt2_1973, undefined, t141743, uint32_t(2)); }), get(T5_65526, NM(254), SITE(96251)), h4_65528}), undefined);
if (less(f10399(Value(1.0), T5_65526, p_65527), Value(0.17), 0)) {
{
{ double e_65532 = 0.0;
for (; (e_65532 < 3.0); (e_65532 = (e_65532 + 1.0))) {
(void)({ const Value t141745 = P15_65529; ({ const Value t141746[] = {Value(((-4.0) + (e_65532 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f10399(Value((20.0 + e_65532)), T5_65526, p_65527))))), (less(f10399(Value(2.0), T5_65526, p_65527), Value(0.7), 0) ? TX(109) : TX(86)), Value(double(i32(num(({ double t141747 = e_65532; add(Value(t141747), get(p_65527, NM(135), SITE(96252))); }))) & i32(7.0)))}; invoke(t141745, NM(276), SITE(96253), t141746, uint32_t(5)); }); });
} }
continue;
}
}
double w_65530 = (9.5 + (4.5 * num(f10399(Value(3.0), T5_65526, p_65527))));
(void)({ double t141752 = ({ Value t141748 = get(p_65527, NM(7), SITE(96254)); (num(t141748) - ((w_65530 / 2.0) * num(get(T5_65526, NM(250), SITE(96255))))); }); Value t141753 = add(get(p_65527, NM(8), SITE(96256)), Value(1.0)); Value t141754 = get(T5_65526, NM(250), SITE(96257)); f239(K_65524, Value(t141752), t141753, t141754, made(SHAPE(1293), {Value(w_65530), Value((1.0 + double(i32((num(f10399(Value(4.0), T5_65526, p_65527)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t141750 = ({ double t141749 = (num(get(T5_65526, NM(251), SITE(96258))) * 13.0); (t141749 + (num(get(p_65527, NM(135), SITE(96259))) * 5.0)); }); add(Value(t141750), get(T5_65526, NM(133), SITE(96260))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f10399(Value(5.0), T5_65526, p_65527), Value(0.74), 0)), ({ const Value t141751[] = {K_65524, get(T5_65526, NM(133), SITE(96261))}; call(G.matAt2_1973, undefined, t141751, uint32_t(2)); }), get(T5_65526, NM(254), SITE(96262))})); });
if (less(f10399(Value(6.0), T5_65526, p_65527), Value(0.4), 0)) {
(void)({ const Value t141755 = P15_65529; ({ const Value t141756[] = {Value(((w_65530 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f10399(Value(7.0), T5_65526, p_65527))))), TX(109), Value(double(i32(num(get(p_65527, NM(135), SITE(96263)))) & i32(7.0)))}; invoke(t141755, NM(276), SITE(96264), t141756, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 62939
Value w10440(const Call& c) { (void)c;   const double a2_65716 = num(c.fn->held_()[0]);  Value __65717 = c[0]; Value e_65718 = c[1]; 
return listed({listed({Value(((a2_65716 + 0.3) + (num(e_65718) * 0.3))), Value(0.0)}), listed({Value(((a2_65716 + 0.22) + (num(e_65718) * 0.31))), Value(1.74)})});
}
// vineyards 62974
Value w10446(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65731 = c[0]; Value X_65732 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t142338[] = {sd_65731, Value(1424.0), Value((num(X_65732) / 1500.0))}; call(G.noise_229, undefined, t142338, uint32_t(3)); })))));
}
// roof 64433
Value w10601(const Call& c) { (void)c;     Value K_66378 = c[0]; Value i_66379 = c[1]; Value B13_66380 = c[2]; Value T5_66381 = c[3]; Value box10_66382 = c[4]; 
const Value t143584 = K_66378; needObject(t143584); Value c2_66383 = get(t143584, NM(154), SITE(97403)); Value css12_66384 = get(t143584, NM(248), SITE(97404)); Value L3_66385 = get(t143584, NM(186), SITE(97405)); Value F6_66386 = ({ const Value t143585[] = {Value(22.0)}; call(box10_66382, undefined, t143585, uint32_t(1)); }); double y_66387 = 4.5; Value wood4_66388 = ({ const Value t143586 = T5_66381; ({ const Value t143587[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t143586, NM(663), SITE(97406), t143587, uint32_t(1)); }); }); Value snow2_66389 = get(K_66378, NM(347), SITE(97407));
for (Walk t143588(listed({Value((-12.0)), Value(12.0)})); t143588.next();) { Value x_66391 = t143588.now();
{
(void)({ const Value t143589 = B13_66380; ({ const Value t143590[] = {Value((num(x_66391) - 0.16)), Value(0.0), Value(0.32), Value(y_66387), wood4_66388}; invoke(t143589, NM(229), SITE(97408), t143590, uint32_t(5)); }); });
(void)({ const Value t143591 = B13_66380; ({ const Value t143592[] = {listed({listed({listed({x_66391, Value(3.4)}), listed({add(x_66391, Value((less(x_66391, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_66387)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t143591, NM(261), SITE(97409), t143592, uint32_t(4)); }); });
}
}
(void)({ const Value t143593 = c2_66383; invoke(t143593, NM(174), SITE(97410), nullptr, uint32_t(0)); });
(void)({ const Value t143594 = c2_66383; ({ const Value t143595[] = {({ const Value t143596 = B13_66380; ({ const Value t143597[] = {Value((-13.4))}; invoke(t143596, NM(108), SITE(97411), t143597, uint32_t(1)); }); }), ({ const Value t143598 = B13_66380; ({ const Value t143599[] = {Value(y_66387)}; invoke(t143598, NM(256), SITE(97412), t143599, uint32_t(1)); }); })}; invoke(t143594, NM(181), SITE(97413), t143595, uint32_t(2)); }); });
(void)({ const Value t143600 = c2_66383; ({ const Value t143601[] = {({ const Value t143602 = B13_66380; ({ const Value t143603[] = {Value(13.4)}; invoke(t143602, NM(108), SITE(97414), t143603, uint32_t(1)); }); }), ({ const Value t143604 = B13_66380; ({ const Value t143605[] = {Value(y_66387)}; invoke(t143604, NM(256), SITE(97415), t143605, uint32_t(1)); }); })}; invoke(t143600, NM(180), SITE(97416), t143601, uint32_t(2)); }); });
(void)({ const Value t143606 = c2_66383; ({ const Value t143607[] = {({ const Value t143608 = F6_66386; ({ const Value t143609[] = {Value(13.4)}; invoke(t143608, NM(108), SITE(97417), t143609, uint32_t(1)); }); }), ({ const Value t143610 = F6_66386; ({ const Value t143611[] = {Value(y_66387)}; invoke(t143610, NM(256), SITE(97418), t143611, uint32_t(1)); }); })}; invoke(t143606, NM(180), SITE(97419), t143607, uint32_t(2)); }); });
(void)({ const Value t143612 = c2_66383; ({ const Value t143613[] = {({ const Value t143614 = F6_66386; ({ const Value t143615[] = {Value((-13.4))}; invoke(t143614, NM(108), SITE(97420), t143615, uint32_t(1)); }); }), ({ const Value t143616 = F6_66386; ({ const Value t143617[] = {Value(y_66387)}; invoke(t143616, NM(256), SITE(97421), t143617, uint32_t(1)); }); })}; invoke(t143612, NM(180), SITE(97422), t143613, uint32_t(2)); }); });
(void)({ const Value t143618 = c2_66383; invoke(t143618, NM(179), SITE(97423), nullptr, uint32_t(0)); });
(void)({ const Value t143624 = ({ const Value t143619[] = {({ const Value t143620 = K_66378; ({ const Value t143621[] = {({ const Value t143622 = T5_66381; ({ const Value t143623[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t143622, NM(663), SITE(97424), t143623, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_66385, NM(218), SITE(97425)))))}; invoke(t143620, NM(249), SITE(97426), t143621, uint32_t(3)); }); })}; call(css12_66384, undefined, t143619, uint32_t(1)); }); set(c2_66383, NM(25), t143624, SITE(97427)); t143624; });
(void)({ const Value t143625 = c2_66383; invoke(t143625, NM(176), SITE(97428), nullptr, uint32_t(0)); });
(void)({ const Value t143626 = B13_66380; ({ const Value t143627[] = {listed({listed({Value((-14.0)), Value((y_66387 - 0.1))}), listed({Value((-12.6)), Value((y_66387 + 1.5))}), listed({Value(12.6), Value((y_66387 + 1.5))}), listed({Value(14.0), Value((y_66387 - 0.1))})}), ({ const Value t143628 = T5_66381; ({ const Value t143629[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t143628, NM(663), SITE(97429), t143629, uint32_t(1)); }); })}; invoke(t143626, NM(293), SITE(97430), t143627, uint32_t(2)); }); });
Value l_66390 = Value(array());
{ double e_66392 = 1.0;
for (; (e_66392 < 4.0); (e_66392 = (e_66392 + 1.0))) {
(void)({ const Value t143631 = l_66390; ({ const Value t143632[] = {listed({listed({Value(((-14.0) + ((1.4 * e_66392) / 4.0))), Value(((y_66387 - 0.1) + ((1.6 * e_66392) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_66392) / 4.0))), Value(((y_66387 - 0.1) + ((1.6 * e_66392) / 4.0)))})})}; invoke(t143631, NM(2), SITE(97431), t143632, uint32_t(1)); }); });
} }
(void)({ const Value t143633 = B13_66380; ({ const Value t143634[] = {l_66390, Value(0.8), Value(0.4)}; invoke(t143633, NM(261), SITE(97432), t143634, uint32_t(3)); }); });
if (less(snow2_66389, Value(0.3), 1)) {
(void)({ const Value t143635 = B13_66380; ({ const Value t143636[] = {listed({listed({Value((-14.0)), Value((y_66387 + 0.1))}), listed({Value((-12.7)), Value((y_66387 + 1.5))}), listed({Value((-12.4)), Value(((y_66387 + 1.5) + (0.4 * num(snow2_66389))))}), listed({Value(12.4), Value(((y_66387 + 1.5) + (0.4 * num(snow2_66389))))}), listed({Value(12.7), Value((y_66387 + 1.5))}), listed({Value(14.0), Value((y_66387 + 0.1))}), listed({Value(12.4), Value((y_66387 + 0.9))}), listed({Value(6.0), Value((y_66387 + 0.7))}), listed({Value(0.0), Value((y_66387 + 1.0))}), listed({Value((-7.0)), Value((y_66387 + 0.75))})}), ({ const Value t143637 = K_66378; ({ const Value t143638[] = {get(L3_66385, NM(78), SITE(97433)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_66385, NM(278), SITE(97434))))))}; invoke(t143637, NM(249), SITE(97435), t143638, uint32_t(3)); }); }), Value(false)}; invoke(t143635, NM(293), SITE(97436), t143636, uint32_t(3)); }); });
}
(void)({ const Value t143639 = B13_66380; ({ const Value t143640[] = {Value((-13.8)), Value((y_66387 - 0.32)), Value(27.6), Value(0.3), wood4_66388}; invoke(t143639, NM(229), SITE(97437), t143640, uint32_t(5)); }); });
(void)({ const Value t143641 = B13_66380; ({ const Value t143642[] = {get(i_66379, NM(64), SITE(97438)), Value(0.0), Value((y_66387 + 0.45)), Value(0.74), ({ const Value t143643[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_66384, undefined, t143643, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t143641, NM(37), SITE(97439), t143642, uint32_t(7)); }); });
if (less(get(L3_66385, NM(218), SITE(97440)), Value(0.01), 1)) {
{
(void)({ const Value t143647 = ({ const Value t143644[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t143645 = L3_66385; ({ const Value t143646[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t143645, NM(126), SITE(97441), t143646, uint32_t(4)); }); }))))}; call(css12_66384, undefined, t143644, uint32_t(2)); }); set(c2_66383, NM(25), t143647, SITE(97442)); t143647; });
{ double e_66393 = (-10.0);
for (; (e_66393 <= 10.0); (void)(e_66393 = (e_66393 + 4.0))) {
(void)({ const Value t143649 = c2_66383; ({ const Value t143650[] = {({ const Value t143651 = B13_66380; ({ const Value t143652[] = {Value(e_66393)}; invoke(t143651, NM(108), SITE(97443), t143652, uint32_t(1)); }); }), ({ const Value t143653 = B13_66380; ({ const Value t143654[] = {Value((y_66387 - 0.34))}; invoke(t143653, NM(256), SITE(97444), t143654, uint32_t(1)); }); }), Value((1.4 * num(get(B13_66380, NM(250), SITE(97445))))), Value(1.6)}; invoke(t143649, NM(44), SITE(97446), t143650, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// yucca 64673
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66550 = c[0]; 
Value m3_66551 = Value(array());
{ double i_66552 = 0.0;
for (; (i_66552 < 13.0); (i_66552 = (i_66552 + 1.0))) {
{
double a2_66553 = ((-1.35) + ((2.7 * i_66552) / 12.0)); double L3_66554 = (0.5 + (0.16 * num(({ const Value t143883[] = {s2_66550, Value(i_66552)}; call(G.hash_228, undefined, t143883, uint32_t(2)); }))));
(void)({ const Value t143884 = m3_66551; ({ const Value t143885[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_66553) * L3_66554)), Value((0.06 + (std::cos(a2_66553) * L3_66554)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t143884, NM(2), SITE(97570), t143885, uint32_t(1)); }); });
}
} }
if (less(({ const Value t143886[] = {s2_66550, Value(40.0)}; call(G.hash_228, undefined, t143886, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t143887 = m3_66551; ({ const Value t143888[] = {({ const Value t143889[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2087, undefined, t143889, uint32_t(6)); })}; invoke(t143887, NM(2), SITE(97571), t143888, uint32_t(1)); }); });
(void)({ const Value t143890 = m3_66551; ({ const Value t143891[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t143890, NM(2), SITE(97572), t143891, uint32_t(1)); }); });
}
}
return ({ const Value t143892[] = {m3_66551}; call(G.many_2085, undefined, t143892, uint32_t(1)); });
}
// r 66268
Value f10765(double n3_67301, Value i_67291) { Globals& G = *now_; 
return ({ const Value t146272[] = {get(i_67291, NM(131), SITE(99108)), Value(n3_67301)}; call(G.hash_228, undefined, t146272, uint32_t(2)); });
}
// blob 66381
Value w10793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67421 = c[0]; Value x_67422 = c[1]; Value y_67423 = c[2]; Value rx_67424 = c[3]; Value ry_67425 = c[4]; Value t146438 = c[5]; if (t146438.undef()) t146438 = Value(11.0); Value n3_67426 = t146438; Value t146439 = c[6]; if (t146439.undef()) t146439 = Value(0.84); Value k0_67427 = t146439; 
Value l_67428 = Value(array());
{ double e_67429 = 0.0;
for (; less(Value(e_67429), n3_67426, 0); (e_67429 = (e_67429 + 1.0))) {
{
double a2_67430 = ({ double t146441 = (e_67429 / num(n3_67426)); (t146441 * G.TAU7_420); }); double r_67431 = ({ Value t146443 = (truthy(double(i32(e_67429) & i32(1.0))) ? k0_67427 : Value(1.06)); (num(t146443) * (0.92 + (0.16 * num(({ const Value t146442[] = {s2_67421, Value(e_67429), n3_67426}; call(G.hash_228, undefined, t146442, uint32_t(3)); }))))); });
(void)({ const Value t146444 = l_67428; ({ const Value t146445[] = {listed({add(x_67422, Value(((std::cos(a2_67430) * num(rx_67424)) * r_67431))), add(y_67423, Value(((std::sin(a2_67430) * num(ry_67425)) * r_67431)))})}; invoke(t146444, NM(2), SITE(99170), t146445, uint32_t(1)); }); });
}
} }
return l_67428;
}
// edge3 67738
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67671 = c[0]; Value X_67672 = c[1]; 
Value q2_67673 = ({ Value t146821 = ({ const Value t146819[] = {sd_67671, Value(1961.0), Value((num(X_67672) / 760.0))}; call(G.noise_229, undefined, t146819, uint32_t(3)); }); add(t146821, Value((0.35 * num(({ const Value t146820[] = {sd_67671, Value(1962.0), Value((num(X_67672) / 190.0))}; call(G.noise_229, undefined, t146820, uint32_t(3)); }))))); });
return Value((less(q2_67673, Value((-0.34)), 1) ? 56.0 : ({ double t146824 = (56.0 + (290.0 * num(({ const Value t146822[] = {Value(((-0.34) - num(q2_67673))), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t146822, uint32_t(3)); })))); (t146824 + (14.0 * num(({ const Value t146823[] = {sd_67671, Value(1963.0), Value((num(X_67672) / 60.0))}; call(G.noise_229, undefined, t146823, uint32_t(3)); })))); })));
}
// function 68589
Value w10948(const Call& c) { (void)c;     Value a2_68076 = c[0]; 
return listed({listed({a2_68076, Value(0.0)}), listed({a2_68076, Value(3.0)})});
}
// function 69283
Value w11004(const Call& c) { (void)c;     Value a2_68463 = c[0]; 
return listed({listed({Value((num(a2_68463) * 0.8)), Value(21.0)}), listed({Value((num(a2_68463) * 1.2)), Value(27.0)})});
}
// slottour 69941
Value w11084(const Call& c) { Globals& G = *now_; (void)c;     Value K_68916 = c[0]; Value q2_68917 = c[1]; Value T5_68918 = c[2]; 
(void)({ const Value t150029[] = {K_68916, q2_68917, Value(0.0), TX(1338), Value(5.6), TX(7589)}; call(G.lying2_2262, undefined, t150029, uint32_t(6)); });
if (!truthy(({ const Value t150030[] = {K_68916}; call(G.out5_2254, undefined, t150030, uint32_t(1)); }))) {
return undefined;
}
{ double e_68919 = 0.0;
for (; (e_68919 < 6.0); (e_68919 = (e_68919 + 1.0))) {
(void)({ const Value t150032[] = {K_68916, q2_68917, Value((4.0 + (e_68919 * 0.95))), made(SHAPE(1706), {Value((truthy(e_68919) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_68919) & i32(1.0))) ? 2.0 : 1.0)), ((e_68919 == 2.0) ? TX(665) : ((e_68919 == 4.0) ? TX(76) : ({ 0.0; undefined; }))), Value(((e_68919 == 5.0) ? 0.7 : 1.0))}), Value(e_68919)}; call(G.one4_2257, undefined, t150032, uint32_t(5)); });
} }
return undefined;
}
// function 69976
Value w11089(const Call& c) { (void)c;   const Value K_68933 = c.fn->held_()[0]; const Value q2_68934 = c.fn->held_()[1];  Value X12_68939 = c[0]; 
return ({ const Value t150078 = get(K_68933, NM(78), SITE(101380)); ({ const Value t150079[] = {X12_68939, get(q2_68934, NM(133), SITE(101381))}; invoke(t150078, NM(53), SITE(101382), t150079, uint32_t(2)); }); });
}
// basesign 70495
Value w11146(const Call& c) { (void)c;     Value K_69247 = c[0]; Value q2_69248 = c[1]; Value T5_69249 = c[2]; 
Value P15_69250 = f128(K_69247, T5_69249, undefined); double w_69251 = Jmod(std::fabs(num(get(q2_69248, NM(135), SITE(101833)))), 3.0);
if ((w_69251 == 2.0)) {
{
(void)({ const Value t150835 = P15_69250; ({ const Value t150836[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_69250, NM(254), SITE(101834)), Value(1.4)}; invoke(t150835, NM(261), SITE(101835), t150836, uint32_t(3)); }); });
(void)({ const Value t150837 = P15_69250; ({ const Value t150838[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t150837, NM(107), SITE(101836), t150838, uint32_t(5)); }); });
(void)({ const Value t150839 = P15_69250; ({ const Value t150840[] = {TX(7925), Value(0.0), Value(2.75), Value(0.6)}; invoke(t150839, NM(37), SITE(101837), t150840, uint32_t(4)); }); });
(void)({ const Value t150841 = P15_69250; ({ const Value t150842[] = {TX(7926), Value(0.0), Value(2.0), Value(0.46)}; invoke(t150841, NM(37), SITE(101838), t150842, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t150843 = P15_69250; ({ const Value t150844[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_69250, NM(254), SITE(101839)), Value(1.3)}; invoke(t150843, NM(261), SITE(101840), t150844, uint32_t(3)); }); });
(void)({ const Value t150845 = P15_69250; ({ const Value t150846[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t150845, NM(107), SITE(101841), t150846, uint32_t(5)); }); });
(void)({ const Value t150847 = P15_69250; ({ const Value t150848[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_69251) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t150847, NM(107), SITE(101842), t150848, uint32_t(5)); }); });
(void)({ const Value t150849 = P15_69250; ({ const Value t150850[] = {(truthy(w_69251) ? TX(7927) : TX(7928)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t150849, NM(37), SITE(101843), t150850, uint32_t(4)); }); });
(void)({ const Value t150851 = P15_69250; ({ const Value t150852[] = {(truthy(w_69251) ? TX(7929) : TX(7930)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t150851, NM(37), SITE(101844), t150852, uint32_t(5)); }); });
(void)({ const Value t150853 = P15_69250; ({ const Value t150854[] = {(truthy(w_69251) ? TX(7931) : TX(7932)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t150853, NM(37), SITE(101845), t150854, uint32_t(5)); }); });
return undefined;
}
// javelinas 70885
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K_69502 = c[0]; Value q2_69503 = c[1]; Value T5_69504 = c[2]; 
(void)({ const Value t151514[] = {K_69502, q2_69503, TX(1353), Value((4.0 + double(i32((num(({ const Value t151515 = T5_69504; ({ const Value t151516[] = {Value(1.0)}; invoke(t151515, NM(152), SITE(102266), t151516, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1750), {listed({TX(7958), TX(7959)}), Value(0.72), TX(7960)})}; call(G.flock_2267, undefined, t151514, uint32_t(6)); });
return undefined;
}
// function 71362
Value w11234(const Call& c) { (void)c;     Value __69809 = c[0]; Value e_69810 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_69810) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_69810) * 4.0))), Value(1.9)})});
}
// h4 72341
Value f11299(double n4_70148, Value s2_70142) { Globals& G = *now_; 
return ({ const Value t152966[] = {s2_70142, Value(n4_70148)}; call(G.hash_228, undefined, t152966, uint32_t(2)); });
}
// each 72813
Value w11379(const Call& c) { (void)c;     Value j_70427 = c[0]; Value r_70428 = c[1]; 
return made(SHAPE(1768), {Value(!(Jmod(num(j_70427), 5.0) == 0.0))});
}
// function 73047
Value w11427(const Call& c) { (void)c;   const Value K_70640 = c.fn->held_()[0]; const Value q2_70641 = c.fn->held_()[1];   
(void)({ const Value t153857 = K_70640; ({ const Value t153858[] = {add(get(q2_70641, NM(77), SITE(103561)), Value(13.0)), Value((num(get(q2_70641, NM(133), SITE(103562))) - 1.0)), ({ Obj* t153859 = object(5); copyInto(t153859, ({ const Value t153860 = K_70640; ({ const Value t153861[] = {get(q2_70641, NM(135), SITE(103563))}; invoke(t153860, NM(368), SITE(103564), t153861, uint32_t(1)); }); })); t153859->put(NM(57), TX(990)); t153859->put(NM(98), Value(2.0)); t153859->put(NM(99), TX(2024)); t153859->put(NM(139), Value((-1.0))); Value{t153859}; })}; invoke(t153857, NM(151), SITE(103565), t153858, uint32_t(3)); }); });
return undefined;
}
// function 73667
Value w11502(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_71046 = c.fn->held_()[0]; const double x_71050 = num(c.fn->held_()[1]); const double R4_71051 = num(c.fn->held_()[2]); const Value K_71043 = c.fn->held_()[3];   
return ({ const Value t155163 = P15_71046; ({ const Value t155164[] = {listed({listed({Value((x_71050 - (R4_71051 * 0.1))), Value((R4_71051 * 0.8))}), listed({Value((x_71050 - (R4_71051 * 0.05))), Value((R4_71051 * 1.69))}), listed({Value((x_71050 + (R4_71051 * 0.15))), Value((R4_71051 * 1.68))}), listed({Value((x_71050 + (R4_71051 * 0.1))), Value((R4_71051 * 0.8))})}), ({ const Value t155165 = K_71043; ({ const Value t155166[] = {G.BLACK9_2340, Value(0.9)}; invoke(t155165, NM(248), SITE(104423), t155166, uint32_t(2)); }); }), Value(false)}; invoke(t155163, NM(260), SITE(104424), t155164, uint32_t(3)); }); });
}
// monkeybridge 79347
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value K_73709 = c[0]; Value i_73710 = c[1]; Value T5_73711 = c[2]; 
const Value t162794 = T5_73711; needObject(t162794); Value r_73712 = get(t162794, NM(152), SITE(109206)); Value y_73713 = add(({ const Value t162795 = K_73709; ({ const Value t162796[] = {Value(3.0), get(i_73710, NM(133), SITE(109207))}; invoke(t162795, NM(312), SITE(109208), t162796, uint32_t(2)); }); }), Value(1.0)); Value P15_73714 = ({ const Value t162797[] = {K_73709, get(T5_73711, NM(108), SITE(109209)), y_73713, get(T5_73711, NM(250), SITE(109210)), get(T5_73711, NM(48), SITE(109211))}; call(G.pen5_2427, undefined, t162797, uint32_t(5)); }); const Value t162798 = K_73709; needObject(t162798); Value c2_73715 = get(t162798, NM(154), SITE(109212));
(void)({ const double t162799 = 0.9; set(c2_73715, NM(177), Value(t162799), SITE(109213)); t162799; });

for (Walk t162800(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t162800.next();) { Value a2_73726 = t162800.now();
(void)f11927(add(a2_73726, Value((2.0 * num(({ const Value t162801[] = {Value(double(i32(std::fabs(num(a2_73726))) | i32(0.0)))}; call(r_73712, undefined, t162801, uint32_t(1)); }))))), i_73710, P15_73714, T5_73711);
}
for (Walk t162802(listed({Value((-12.4)), Value(12.2)})); t162802.next();) { Value a2_73727 = t162802.now();
(void)f11927(a2_73727, i_73710, P15_73714, T5_73711);
}
Value wood4_73717 = ({ const Value t162803 = T5_73711; ({ const Value t162804[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t162803, NM(255), SITE(109214), t162804, uint32_t(1)); }); }); Value l_73718 = Value(array());
{ double e_73728 = 0.0;
for (; (e_73728 <= 10.0); (e_73728 = (e_73728 + 1.0))) {
(void)({ const Value t162806 = l_73718; ({ const Value t162807[] = {listed({Value(((-11.0) + (e_73728 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_73728 / 10.0) * M_PI)))))})}; invoke(t162806, NM(2), SITE(109215), t162807, uint32_t(1)); }); });
} }
(void)({ const Value t162808 = P15_73714; ({ const Value t162809[] = {listed({l_73718}), wood4_73717, Value(Jmax(1.3, (0.22 * num(get(T5_73711, NM(250), SITE(109216))))))}; invoke(t162808, NM(261), SITE(109217), t162809, uint32_t(3)); }); });
(void)({ const Value t162810 = P15_73714; ({ const Value t162811[] = {({ Arr* t162812 = array(2); t162812->push(({ const Value t162813 = l_73718; ({ const Value t162814[] = {Value(function(w11929, "", 1, {}, 2))}; invoke(t162813, NM(16), SITE(109218), t162814, uint32_t(1)); }); })); spread(t162812, ({ const Value t162815 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t162816[] = {Value(function(w11930, "", 1, {l_73718}, 2))}; invoke(t162815, NM(490), SITE(109219), t162816, uint32_t(1)); }); })); Value{t162812}; }), wood4_73717, Value(Jmax(1.0, (0.1 * num(get(T5_73711, NM(250), SITE(109220))))))}; invoke(t162810, NM(261), SITE(109221), t162811, uint32_t(3)); }); });
if ((less(get(get(K_73709, NM(186), SITE(109222)), NM(218), SITE(109223)), Value(0.75), 0) && less(get(T5_73711, NM(250), SITE(109224)), Value(1.6), 1))) {
{
double u_73732 = (0.5 + (0.42 * std::sin((num(get(K_73709, NM(148), SITE(109225))) * 0.12)))); double a2_73733 = ((-11.0) + (22.0 * u_73732)); double b_73734 = (1.4 + (2.0 * std::sin((u_73732 * M_PI)))); Value Q4_73735 = ({ const Value t162817[] = {K_73709, ({ const Value t162818 = P15_73714; ({ const Value t162819[] = {Value(a2_73733)}; invoke(t162818, NM(108), SITE(109226), t162819, uint32_t(1)); }); }), ({ const Value t162820 = P15_73714; ({ const Value t162821[] = {Value(b_73734)}; invoke(t162820, NM(256), SITE(109227), t162821, uint32_t(1)); }); }), get(T5_73711, NM(250), SITE(109228)), get(T5_73711, NM(48), SITE(109229)), Value(((std::cos((num(get(K_73709, NM(148), SITE(109230))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t162817, uint32_t(6)); }); double s2_73736 = (std::sin((num(get(K_73709, NM(148), SITE(109231))) * 3.0)) * 0.2);
(void)({ const Value t162822 = Q4_73735; ({ const Value t162823[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_73736), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_73736)), Value(0.0)})})}), ({ const Value t162824 = T5_73711; ({ const Value t162825[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t162824, NM(255), SITE(109232), t162825, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_73711, NM(250), SITE(109233))))))}; invoke(t162822, NM(261), SITE(109234), t162823, uint32_t(3)); }); });
(void)({ const Value t162826 = Q4_73735; ({ const Value t162827[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t162828 = T5_73711; ({ const Value t162829[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t162828, NM(255), SITE(109235), t162829, uint32_t(1)); }); })}; invoke(t162826, NM(260), SITE(109236), t162827, uint32_t(2)); }); });
(void)({ const Value t162830[] = {K_73709, ({ const Value t162831 = Q4_73735; ({ const Value t162832[] = {Value(0.0)}; invoke(t162831, NM(108), SITE(109237), t162832, uint32_t(1)); }); }), ({ const Value t162833 = Q4_73735; ({ const Value t162834[] = {Value(0.0)}; invoke(t162833, NM(256), SITE(109238), t162834, uint32_t(1)); }); }), get(T5_73711, NM(250), SITE(109239)), Value(1.66), Value(0.27), get(i_73710, NM(133), SITE(109240))}; call(G.cone4_2472, undefined, t162830, uint32_t(7)); });
}
}
(void)({ const Value t162835[] = {K_73709, P15_73714, Value((2.0 + (3.0 * std::sin((num(get(K_73709, NM(148), SITE(109241))) * 0.06))))), Value(5.0), ({ const Value t162836 = T5_73711; ({ const Value t162837[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t162836, NM(255), SITE(109242), t162837, uint32_t(1)); }); })}; call(G.boat_2478, undefined, t162835, uint32_t(5)); });
if (less(get(get(K_73709, NM(186), SITE(109243)), NM(218), SITE(109244)), Value(0.01), 1)) {
(void)({ const Value t162838[] = {K_73709, P15_73714, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2468, Value(0.8), Value(2.4)}; call(G.lampRow_2482, undefined, t162838, uint32_t(6)); });
}
return undefined;
}
// honeystand 81038
Value w12064(const Call& c) { Globals& G = *now_; (void)c;     Value K_74682 = c[0]; Value q2_74683 = c[1]; Value T5_74684 = c[2]; 
Value P15_74685 = ({ const Value t165548[] = {K_74682, get(T5_74684, NM(7), SITE(110855)), get(T5_74684, NM(8), SITE(110856)), get(T5_74684, NM(250), SITE(110857)), get(T5_74684, NM(254), SITE(110858))}; call(G.pen5_2427, undefined, t165548, uint32_t(5)); }); Value f3_74686 = get(T5_74684, NM(176), SITE(110859));
(void)({ const Value t165549 = T5_74684; ({ const Value t165550[] = {get(T5_74684, NM(7), SITE(110860)), get(T5_74684, NM(8), SITE(110861)), Value(1.6)}; invoke(t165549, NM(330), SITE(110862), t165550, uint32_t(3)); }); });
(void)({ const Value t165551 = P15_74685; ({ const Value t165552[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t165553[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_74686, undefined, t165553, uint32_t(1)); })}; invoke(t165551, NM(107), SITE(110863), t165552, uint32_t(5)); }); });
(void)({ const Value t165554 = P15_74685; ({ const Value t165555[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t165556[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_74686, undefined, t165556, uint32_t(1)); }), Value(1.3)}; invoke(t165554, NM(261), SITE(110864), t165555, uint32_t(3)); }); });
{ double e_74687 = 0.0;
for (; (e_74687 < 9.0); (e_74687 = (e_74687 + 1.0))) {
{
(void)({ const Value t165558 = P15_74685; ({ const Value t165559[] = {Value(((-1.45) + (e_74687 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t165560[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_74686, undefined, t165560, uint32_t(1)); })}; invoke(t165558, NM(107), SITE(110865), t165559, uint32_t(5)); }); });
(void)({ const Value t165561 = P15_74685; ({ const Value t165562[] = {Value(((-1.45) + (e_74687 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t165563[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_74686, undefined, t165563, uint32_t(1)); }), Value(false)}; invoke(t165561, NM(107), SITE(110866), t165562, uint32_t(6)); }); });
}
} }
{ double e_74688 = 0.0;
for (; (e_74688 < 3.0); (e_74688 = (e_74688 + 1.0))) {
{
(void)({ const Value t165565 = P15_74685; ({ const Value t165566[] = {listed({listed({Value((2.0 + (e_74688 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_74688 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_74688 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_74688 * 0.7))), Value(0.0)})}), ({ const Value t165567[] = {({ Value t165569 = G.STRONG_2341; element(t165569, Jmod(double(i32(num(({ double t165568 = e_74688; add(Value(t165568), get(q2_74683, NM(135), SITE(110867))); }))) & i32(255.0)), 9.0)); })}; call(f3_74686, undefined, t165567, uint32_t(1)); })}; invoke(t165565, NM(260), SITE(110868), t165566, uint32_t(2)); }); });
(void)({ const Value t165570 = P15_74685; ({ const Value t165571[] = {({ const Value t165572[] = {Value(e_74688), Value((2.2 + (e_74688 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t165572, uint32_t(7)); }), ({ const Value t165573[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_74686, undefined, t165573, uint32_t(1)); }), Value(false)}; invoke(t165570, NM(260), SITE(110869), t165571, uint32_t(3)); }); });
}
} }
(void)({ const Value t165574 = K_74682; ({ const Value t165575[] = {Value((num(get(q2_74683, NM(77), SITE(110870))) - 2.2)), get(q2_74683, NM(133), SITE(110871)), ({ Obj* t165576 = object(3); copyInto(t165576, ({ const Value t165577 = K_74682; ({ const Value t165578[] = {get(q2_74683, NM(135), SITE(110872))}; invoke(t165577, NM(368), SITE(110873), t165578, uint32_t(1)); }); })); t165576->put(NM(138), TX(1015)); t165576->put(NM(139), Value(1.0)); Value{t165576}; })}; invoke(t165574, NM(151), SITE(110874), t165575, uint32_t(3)); }); });
(void)({ const Value t165579 = K_74682; ({ const Value t165580[] = {add(get(q2_74683, NM(77), SITE(110875)), Value(0.2)), add(get(q2_74683, NM(133), SITE(110876)), Value(0.4)), ({ Obj* t165581 = object(3); copyInto(t165581, ({ const Value t165582 = K_74682; ({ const Value t165583[] = {add(get(q2_74683, NM(135), SITE(110877)), Value(1.0))}; invoke(t165582, NM(368), SITE(110878), t165583, uint32_t(1)); }); })); t165581->put(NM(138), TX(921)); t165581->put(NM(567), TX(985)); Value{t165581}; })}; invoke(t165579, NM(151), SITE(110879), t165580, uint32_t(3)); }); });
return undefined;
}
// dryDay2 81245
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value e_74846 = c[0]; 
return ({ const Value t165969 = ({ const Value t165968[] = {e_74846}; call(G.day11_2577, undefined, t165968, uint32_t(1)); }); !truthy(t165969) ? t165969 : Value(less(get(get(e_74846, NM(145), SITE(111156)), NM(128), SITE(111157)), Value(0.1), 0)); });
}
// function 81303
Value w12110(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_74949 = c.fn->held_()[0]; const Value b_74950 = c.fn->held_()[1]; const Value most_74951 = c.fn->held_()[2];  Value d_74952 = c[0]; 
return ({ const Value t166083[] = {a2_74949, b_74950, Value((num(({ const Value t166084[] = {d_74952}; call(G.rainNorth_2595, undefined, t166084, uint32_t(1)); })) * num(most_74951)))}; call(G.rgb6_2575, undefined, t166083, uint32_t(3)); });
}
// species 81667
Value w12124(const Call& c) { (void)c;     Value r_74967 = c[0]; 
return (less(r_74967, Value(0.26), 0) ? listed({TX(8065), Value(1.6), Value(3.4)}) : (less(r_74967, Value(0.5), 0) ? listed({TX(8208), Value(1.0), Value(2.4)}) : (less(r_74967, Value(0.74), 0) ? listed({TX(8202), Value(1.6), Value(3.4)}) : (less(r_74967, Value(0.86), 0) ? listed({TX(8064), Value(4.0), Value(8.0)}) : listed({TX(114), Value(0.7), Value(2.6)})))));
}
// function 83032
Value w12224(const Call& c) { (void)c;     Value e_75262 = c[0]; 
return Value(less(get(e_75262, NM(218), SITE(111631)), Value(0.5), 0));
}
// function 83093
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value e_75341 = c[0]; 
return ({ const Value t166980 = ({ const Value t166979[] = {e_75341}; call(G.day12_2633, undefined, t166979, uint32_t(1)); }); !truthy(t166980) ? t166980 : Value(less(get(get(e_75341, NM(145), SITE(111641)), NM(508), SITE(111642)), Value(0.1), 0)); });
}
// function 84712
Value w12338(const Call& c) { (void)c;     Value y_75760 = c[0]; 
return listed({listed({Value((-17.0)), y_75760}), listed({Value((-13.0)), add(y_75760, Value(4.0))})});
}
// whitechapel 85064
Value w12368(const Call& c) { Globals& G = *now_; (void)c;     Value K_75981 = c[0]; Value i_75982 = c[1]; Value T5_75983 = c[2]; 
const Value t168786 = T5_75983; needObject(t168786); Value r_75984 = get(t168786, NM(152), SITE(112704)); Value P15_75985 = ({ const Value t168787[] = {K_75981, i_75982, T5_75983}; call(G.begin_2671, undefined, t168787, uint32_t(3)); }); Value q2_75986 = ({ const Value t168788 = T5_75983; ({ const Value t168789[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t168788, NM(255), SITE(112705), t168789, uint32_t(1)); }); }); Value roof5_75987 = ({ const Value t168790 = T5_75983; ({ const Value t168791[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t168790, NM(255), SITE(112706), t168791, uint32_t(1)); }); });
(void)({ const Value t168792 = P15_75985; ({ const Value t168793[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_75986}; invoke(t168792, NM(107), SITE(112707), t168793, uint32_t(5)); }); });
(void)({ const Value t168794 = P15_75985; ({ const Value t168795[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof5_75987}; invoke(t168794, NM(260), SITE(112708), t168795, uint32_t(2)); }); });
(void)({ const Value t168796 = P15_75985; ({ const Value t168797[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_75986}; invoke(t168796, NM(107), SITE(112709), t168797, uint32_t(5)); }); });
(void)({ const Value t168798 = P15_75985; ({ const Value t168799[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof5_75987}; invoke(t168798, NM(260), SITE(112710), t168799, uint32_t(2)); }); });
(void)({ const Value t168800 = P15_75985; ({ const Value t168801[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_75986}; invoke(t168800, NM(107), SITE(112711), t168801, uint32_t(5)); }); });
(void)({ const Value t168802 = P15_75985; ({ const Value t168803[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof5_75987}; invoke(t168802, NM(260), SITE(112712), t168803, uint32_t(2)); }); });
(void)({ const Value t168804 = P15_75985; ({ const Value t168805[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t168804, NM(261), SITE(112713), t168805, uint32_t(1)); }); });
{ double e_75988 = 0.0;
for (; (e_75988 < 4.0); (e_75988 = (e_75988 + 1.0))) {
(void)({ const Value t168807 = P15_75985; ({ const Value t168808[] = {listed({listed({Value(((-1.6) + (e_75988 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_75988 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_75988 * 3.2))), Value(3.5), Value(((-0.4) + (e_75988 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_75988 * 3.2))), Value(1.2)})}), ({ const Value t168809[] = {K_75981, ({ const Value t168810[] = {Value(e_75988)}; call(r_75984, undefined, t168810, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2426, undefined, t168809, uint32_t(3)); })}; invoke(t168807, NM(501), SITE(112714), t168808, uint32_t(2)); }); });
} }
(void)({ const Value t168811 = P15_75985; ({ const Value t168812[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t168813 = T5_75983; ({ const Value t168814[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t168813, NM(255), SITE(112715), t168814, uint32_t(1)); }); })}; invoke(t168811, NM(107), SITE(112716), t168812, uint32_t(5)); }); });
(void)({ Value t168817 = get(i_75982, NM(131), SITE(112717)); f3015(K_75981, P15_75985, Value(17.0), Value(11.0), t168817, ({ const Value t168815 = T5_75983; ({ const Value t168816[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t168815, NM(255), SITE(112718), t168816, uint32_t(1)); }); }), TX(2092)); });
return undefined;
}
// cabrio 85584
Value w12413(const Call& c) { Globals& G = *now_; (void)c;     Value K_76366 = c[0]; Value q2_76367 = c[1]; Value T5_76368 = c[2]; 
Value old3_76369 = ({ const Value t169898 = T5_76368; ({ const Value t169899[] = {Value(1.0)}; invoke(t169898, NM(152), SITE(113389), t169899, uint32_t(1)); }); });
(void)({ const Value t169900[] = {K_76366, made(SHAPE(460), {(less(old3_76369, Value(0.4), 0) ? TX(228) : Value((less(old3_76369, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_76367, NM(77), SITE(113390)), Value(1.0), Value(0.0), Value(5.0), ({ Value t169901 = G.COATS4_2676; element(t169901, double(i32(num(get(q2_76367, NM(135), SITE(113391)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_76367, NM(133), SITE(113392))) - 0.6)), (less(get(q2_76367, NM(133), SITE(113395)), Value(52.0), 0) ? get(get(K_76366, NM(144), SITE(113393)), NM(40), SITE(113394)) : Value(function(w12414, "", 1, {K_76366, q2_76367}, 2)))}; call(G.park_2675, undefined, t169900, uint32_t(4)); });
if (less(({ const Value t169902 = T5_76368; ({ const Value t169903[] = {Value(2.0)}; invoke(t169902, NM(152), SITE(113396), t169903, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169904 = K_76366; ({ const Value t169905[] = {Value((num(get(q2_76367, NM(77), SITE(113397))) - 3.0)), get(q2_76367, NM(133), SITE(113398)), ({ Obj* t169906 = object(3); copyInto(t169906, ({ const Value t169907 = K_76366; ({ const Value t169908[] = {get(q2_76367, NM(135), SITE(113399))}; invoke(t169907, NM(368), SITE(113400), t169908, uint32_t(1)); }); })); t169906->put(NM(57), TX(665)); t169906->put(NM(139), Value(1.0)); Value{t169906}; })}; invoke(t169904, NM(151), SITE(113401), t169905, uint32_t(3)); }); });
}
return undefined;
}
// peanuts 88426
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_77912 = c[0]; Value q2_77913 = c[1]; Value T5_77914 = c[2]; 
Value P15_77915 = ({ const Value t174584[] = {K_77912, T5_77914}; call(G.S0_2777, undefined, t174584, uint32_t(2)); }); Value f3_77916 = get(T5_77914, NM(176), SITE(116058));
(void)({ const Value t174585 = T5_77914; ({ const Value t174586[] = {get(T5_77914, NM(7), SITE(116059)), get(T5_77914, NM(8), SITE(116060)), Value(2.0)}; invoke(t174585, NM(330), SITE(116061), t174586, uint32_t(3)); }); });
(void)({ const Value t174587 = P15_77915; ({ const Value t174588[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t174589[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_77916, undefined, t174589, uint32_t(1)); })}; invoke(t174587, NM(260), SITE(116062), t174588, uint32_t(2)); }); });
(void)({ const Value t174590 = P15_77915; ({ const Value t174591[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t174592[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_77916, undefined, t174592, uint32_t(1)); }), Value(1.2)}; invoke(t174590, NM(261), SITE(116063), t174591, uint32_t(3)); }); });
(void)({ const Value t174593 = P15_77915; ({ const Value t174594[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t174595[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_77916, undefined, t174595, uint32_t(1)); })}; invoke(t174593, NM(501), SITE(116064), t174594, uint32_t(2)); }); });
(void)({ const Value t174596 = P15_77915; ({ const Value t174597[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t174598[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_77916, undefined, t174598, uint32_t(1)); }), Value(1.4)}; invoke(t174596, NM(261), SITE(116065), t174597, uint32_t(3)); }); });
{ double e_77917 = 0.0;
for (; (e_77917 < 4.0); (e_77917 = (e_77917 + 1.0))) {
{
Value u_77918 = ({ Value t174600 = get(K_77912, NM(148), SITE(116066)); f60(t174600, 0.3, e_77917, Value(4.0), undefined); });
(void)({ Value t174609 = get(K_77912, NM(154), SITE(116067)); Value t174610 = ({ const Value t174601 = P15_77915; ({ const Value t174602[] = {Value((0.2 * std::sin(({ double t174603 = (e_77917 * 3.0); (t174603 + (num(u_77918) * 3.0)); }))))}; invoke(t174601, NM(108), SITE(116068), t174602, uint32_t(1)); }); }); Value t174611 = ({ const Value t174604 = P15_77915; ({ const Value t174605[] = {Value((1.15 + (num(u_77918) * 1.4)))}; invoke(t174604, NM(256), SITE(116069), t174605, uint32_t(1)); }); }); double t174612 = ({ double t174606 = (0.16 + (0.4 * num(u_77918))); (t174606 * num(get(T5_77914, NM(250), SITE(116070)))); }); Value t174613 = ({ const Value t174607 = K_77912; ({ const Value t174608[] = {get(get(K_77912, NM(186), SITE(116071)), NM(289), SITE(116072)), G.WHITE17_2727, Value(((0.6 * num(get(get(K_77912, NM(186), SITE(116073)), NM(278), SITE(116074)))) + 0.2))}; invoke(t174607, NM(249), SITE(116075), t174608, uint32_t(3)); }); }); double t174614 = (0.4 * (1.0 - num(u_77918))); f68(t174609, t174610, t174611, t174612, t174613, Value(t174614), Value(e_77917)); });
}
} }
(void)({ const Value t174615 = K_77912; ({ const Value t174616[] = {add(get(q2_77913, NM(77), SITE(116076)), Value(1.1)), get(q2_77913, NM(133), SITE(116077)), ({ Obj* t174617 = object(3); copyInto(t174617, ({ const Value t174618 = K_77912; ({ const Value t174619[] = {get(q2_77913, NM(135), SITE(116078))}; invoke(t174618, NM(368), SITE(116079), t174619, uint32_t(1)); }); })); t174617->put(NM(138), TX(666)); t174617->put(NM(139), Value((-1.0))); Value{t174617}; })}; invoke(t174615, NM(151), SITE(116080), t174616, uint32_t(3)); }); });
(void)({ const Value t174620 = P15_77915; ({ const Value t174621[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t174622[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_77916, undefined, t174622, uint32_t(1)); })}; invoke(t174620, NM(107), SITE(116081), t174621, uint32_t(5)); }); });
(void)({ const Value t174623 = P15_77915; ({ const Value t174624[] = {TX(8488), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t174625[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_77916, undefined, t174625, uint32_t(1)); })}; invoke(t174623, NM(37), SITE(116082), t174624, uint32_t(5)); }); });
(void)({ const Value t174626 = P15_77915; ({ const Value t174627[] = {TX(8489), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t174628[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_77916, undefined, t174628, uint32_t(1)); })}; invoke(t174626, NM(37), SITE(116083), t174627, uint32_t(5)); }); });
return undefined;
}
// function 88941
Value w12704(const Call& c) { (void)c;     Value e_78104 = c[0]; 
return Value(less(get(get(e_78104, NM(145), SITE(116293)), NM(128), SITE(116294)), Value(0.3), 0));
}
// boatup 91286
Value w12929(const Call& c) { (void)c;     Value E2_79029 = c[0]; 
(void)({ const Value t176824 = E2_79029; ({ const Value t176825[] = {TX(8614), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_79029, NM(135), SITE(117334)))) & i32(3.0)))}; invoke(t176824, NM(466), SITE(117335), t176825, uint32_t(6)); }); });
if (less(get(E2_79029, NM(950), SITE(117336)), Value(0.3), 1)) {
(void)({ const Value t176826 = E2_79029; ({ const Value t176827[] = {Value(1.0), Value((-1.6)), made(SHAPE(1885), {TX(202), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t176826, NM(936), SITE(117337), t176827, uint32_t(5)); }); });
}
return undefined;
}
// function 91370
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value e_79061 = c[0]; 
return Value(!truthy(({ const Value t176926 = G.ONCE_2924; ({ const Value t176927[] = {element(e_79061, 0.0)}; invoke(t176926, NM(292), SITE(117405), t176927, uint32_t(1)); }); })));
}
// function 94910
Value w13112(const Call& c) { (void)c;   const double v_79765 = num(c.fn->held_()[0]);  Value q2_79766 = c[0]; 
return Value((num(q2_79766) * v_79765));
}
// drillhole 95917
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value K_80179 = c[0]; Value i_80180 = c[1]; Value T5_80181 = c[2]; 
Value P15_80182 = ({ const Value t179742[] = {K_80179, i_80180, T5_80181}; call(G.begin2_3092, undefined, t179742, uint32_t(3)); }); Value mat5_80183 = ({ const Value t179743[] = {K_80179, T5_80181}; call(G.matOf_3109, undefined, t179743, uint32_t(2)); }); const Value t179744 = K_80179; needObject(t179744); Value c2_80184 = get(t179744, NM(154), SITE(119061)); Value L3_80185 = get(t179744, NM(186), SITE(119062)); Value time_80186 = get(t179744, NM(148), SITE(119063));
(void)({ const Value t179745 = P15_80182; ({ const Value t179746[] = {f3458(P15_80182, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t179745, NM(261), SITE(119064), t179746, uint32_t(3)); }); });
(void)({ const Value t179747 = P15_80182; ({ const Value t179748[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t179749[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_80183, undefined, t179749, uint32_t(1)); })}; invoke(t179747, NM(107), SITE(119065), t179748, uint32_t(5)); }); });
(void)({ const Value t179754 = ({ const Value t179750 = K_80179; ({ const Value t179751[] = {({ const Value t179752 = K_80179; ({ const Value t179753[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_80185, NM(218), SITE(119066)))))}; invoke(t179752, NM(249), SITE(119067), t179753, uint32_t(3)); }); })}; invoke(t179750, NM(248), SITE(119068), t179751, uint32_t(1)); }); }); set(c2_80184, NM(25), t179754, SITE(119069)); t179754; });
(void)({ const Value t179755 = c2_80184; invoke(t179755, NM(174), SITE(119070), nullptr, uint32_t(0)); });
(void)({ const Value t179756 = c2_80184; ({ const Value t179757[] = {({ const Value t179758 = P15_80182; ({ const Value t179759[] = {Value(0.0)}; invoke(t179758, NM(108), SITE(119071), t179759, uint32_t(1)); }); }), ({ const Value t179760 = P15_80182; ({ const Value t179761[] = {Value((-0.1))}; invoke(t179760, NM(256), SITE(119072), t179761, uint32_t(1)); }); }), Value((5.0 * num(get(P15_80182, NM(250), SITE(119073))))), Value((0.9 * num(get(P15_80182, NM(250), SITE(119074))))), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t179756, NM(175), SITE(119075), t179757, uint32_t(7)); }); });
(void)({ const Value t179762 = c2_80184; invoke(t179762, NM(176), SITE(119076), nullptr, uint32_t(0)); });
(void)({ const Value t179763 = c2_80184; invoke(t179763, NM(178), SITE(119077), nullptr, uint32_t(0)); });
const Value t179765 = listOf(({ const Value t179764[] = {add(time_80186, Value(Jmod(num(get(i_80180, NM(131), SITE(119078))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3095, undefined, t179764, uint32_t(3)); })); Value y_80187 = element(t179765, 0.0); Value b_80188 = add(Value(9.0), y_80187);
(void)({ const Value t179766 = P15_80182; ({ const Value t179767[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_80188, Value(2.0))})})}), null, Value(1.0)}; invoke(t179766, NM(261), SITE(119079), t179767, uint32_t(3)); }); });
(void)({ const Value t179768 = P15_80182; ({ const Value t179769[] = {listed({listed({Value((-1.4)), Value((num(b_80188) - 2.6))}), listed({Value((-1.6)), add(b_80188, Value(1.0))}), listed({Value((-1.4)), add(b_80188, Value(2.2)), Value(0.0), add(b_80188, Value(2.2))}), listed({Value(1.4), add(b_80188, Value(2.2)), Value(1.6), add(b_80188, Value(1.0))}), listed({Value(1.4), Value((num(b_80188) - 2.6))})}), ({ const Value t179770[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_80183, undefined, t179770, uint32_t(1)); })}; invoke(t179768, NM(501), SITE(119080), t179769, uint32_t(2)); }); });
(void)({ const Value t179771 = P15_80182; ({ const Value t179772[] = {Value(0.0), add(b_80188, Value(0.4)), Value(0.7), ({ const Value t179773[] = {K_80179, Value(0.3), G.CYAN2_3084}; call(G.pane3_2426, undefined, t179773, uint32_t(3)); }), Value(true)}; invoke(t179771, NM(246), SITE(119081), t179772, uint32_t(5)); }); });
(void)({ const Value t179774 = P15_80182; ({ const Value t179775[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t179776[] = {element(G.HULL4_3089, 1.0)}; call(mat5_80183, undefined, t179776, uint32_t(1)); })}; invoke(t179774, NM(107), SITE(119082), t179775, uint32_t(5)); }); });
(void)({ const Value t179777 = P15_80182; ({ const Value t179778[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t179779[] = {K_80179, Value(0.5)}; call(G.pane3_2426, undefined, t179779, uint32_t(2)); })}; invoke(t179777, NM(107), SITE(119083), t179778, uint32_t(5)); }); });
(void)({ const Value t179780 = P15_80182; ({ const Value t179781[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t179782[] = {K_80179, Value(0.6)}; call(G.pane3_2426, undefined, t179782, uint32_t(2)); })}; invoke(t179780, NM(107), SITE(119084), t179781, uint32_t(5)); }); });
(void)({ Value t179785 = ({ const Value t179783[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_80183, undefined, t179783, uint32_t(1)); }); f3456(K_80179, P15_80182, 28.0, Value(5.0), Value(2.4), Value(0.8), t179785, ({ const Value t179784[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_80183, undefined, t179784, uint32_t(1)); })); });
(void)({ const Value t179786[] = {K_80179, Value((num(get(i_80180, NM(77), SITE(119085))) - 9.0)), Value((num(get(i_80180, NM(133), SITE(119086))) - 2.0)), made(SHAPE(1331), {Value(1.0), TX(666)})}; call(G.who_3102, undefined, t179786, uint32_t(4)); });
return undefined;
}
// function 96300
Value w13221(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80386 = c.fn->held_()[0];  Value X_80387 = c[0]; Value z_80388 = c[1]; Value base10_80389 = c[2]; Value k_80390 = c[3]; Value sd_80391 = c[4]; Value w_80392 = c[5]; 
Value h4_80393 = ({ const Value t180259[] = {X_80387, z_80388, base10_80389, k_80390, sd_80391}; call(f3_80386, undefined, t180259, uint32_t(5)); });
if (!truthy(w_80392)) {
return h4_80393;
}
Value q2_80394 = (less(z_80388, Value(2400.0), 0) ? ({ const Value t180260[] = {w_80392, X_80387, ((equal(k_80390, Value(706.0)) || equal(k_80390, Value(711.0))) ? Value((63.7 - num(z_80388))) : z_80388)}; call(G.levelled_2869, undefined, t180260, uint32_t(3)); }) : Value(0.0));
if (less(q2_80394, Value(0.0), 1)) {
(void)(h4_80393 = ({ const Value t180261[] = {h4_80393, Value((num(base10_80389) - 0.35)), q2_80394}; call(G.mix3_225, undefined, t180261, uint32_t(3)); }));
}
Value m3_80395 = ({ const Value t180262[] = {w_80392, X_80387}; call(G.massifAt_2870, undefined, t180262, uint32_t(2)); });
if (less(m3_80395, Value(0.0), 1)) {
{
Value t_80396 = ({ const Value t180263[] = {w_80392, X_80387}; call(G.underAt_2857, undefined, t180263, uint32_t(2)); }); double d_80397 = (truthy(t_80396) ? ({ double t180264 = (num(X_80387) - num(get(t_80396, NM(77), SITE(119395)))); Jmin(t180264, (num(get(t_80396, NM(75), SITE(119396))) - num(X_80387))); }) : ((-1400.0) * (1.0 - num(m3_80395)))); double u_80398 = ((d_80397 + ({ double t180266 = (num(z_80388) - 34.0); (t180266 * (0.7 + (0.5 * num(({ const Value t180265[] = {sd_80391, Value(1810.0), add(Value((num(X_80387) / 700.0)), z_80388)}; call(G.noise_229, undefined, t180265, uint32_t(3)); }))))); })) - 14.0);
if ((u_80398 > 0.0)) {
(void)(h4_80393 = Value(({ Value t180272 = h4_80393; Jmax(num(t180272), num(add(base10_80389, Value(({ double t180271 = (num(({ const Value t180267[] = {m3_80395, Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t180267, uint32_t(3)); })) * Jmin((u_80398 * 0.82), (240.0 + (Jmin(num(z_80388), 1800.0) * 0.42)))); (t180271 * ({ double t180270 = (0.8 + (0.3 * num(({ const Value t180268[] = {sd_80391, add(k_80390, Value(1820.0)), Value((num(X_80387) / ((num(z_80388) * 0.2) + 60.0)))}; call(G.noise_229, undefined, t180268, uint32_t(3)); })))); (t180270 + (0.08 * num(({ const Value t180269[] = {sd_80391, add(k_80390, Value(1821.0)), Value((num(X_80387) / ((num(z_80388) * 0.05) + 14.0)))}; call(G.noise_229, undefined, t180269, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_80393;
}
// wood 96563
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value d_80437 = c[0]; 
return ({ const Value t180313[] = {d_80437, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3149, undefined, t180313, uint32_t(5)); });
}
// function 96621
Value w13260(const Call& c) { (void)c;     Value v_80488 = c[0]; 
return Value(double(i32(num(v_80488)) >> (u32(3.0) & 31)));
}
// function 97448
Value w13327(const Call& c) { Globals& G = *now_; (void)c;   const Value o_80910 = c.fn->held_()[0];  Value K2_80911 = c[0]; Value P16_80912 = c[1]; 
return ({ Arr* t181154 = array(3); t181154->push(K2_80911); t181154->push(P16_80912); spread(t181154, o_80910); const Value t181154r = call(G.side3_3219, undefined, t181154->a, uint32_t(t181154->n)); keep(t181154); t181154r; });
}
// W9 97549
Value f13338(double a2_81016, double b_81017, Value K_80994) { Globals& G = *now_; 
return ({ const Value t181307[] = {K_80994, Value(a2_81016), Value(b_81017)}; call(G.windows2_3158, undefined, t181307, uint32_t(3)); });
}
// function 98103
Value w13353(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81050 = c.fn->held_()[0]; const Value P15_81051 = c.fn->held_()[1]; const Value G17_81054 = c.fn->held_()[2]; const double n3_81056 = num(c.fn->held_()[3]); const Value X_81055 = c.fn->held_()[4]; const Value r_81052 = c.fn->held_()[5];   
return ({ const Value t181345[] = {K_81050, P15_81051, Value((num(G17_81054) * 0.48)), Value((num(G17_81054) * 0.52)), Value((n3_81056 + 2.0)), X_81055, made(SHAPE(1946), {Value((7.0 + double(i32((num(({ const Value t181346[] = {Value(4.0)}; call(r_81052, undefined, t181346, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3235, undefined, t181345, uint32_t(7)); });
}
// function 99899
Value w13424(const Call& c) { (void)c;   const double dir_81491 = num(c.fn->held_()[0]);  Value __81494 = c[0]; Value e_81495 = c[1]; 
return f13423(Value((num(e_81495) / 12.0)), dir_81491);
}
// gassho 100417
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value K_81861 = c[0]; Value i_81862 = c[1]; Value T5_81863 = c[2]; 
Value P15_81864 = ({ const Value t183512[] = {K_81861, T5_81863}; call(G.at7_3264, undefined, t183512, uint32_t(2)); }); Value s2_81865 = get(i_81862, NM(131), SITE(121007));
for (Walk t183513(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t183513.next();) { const Value t183514 = listOf(t183513.now()); Value a2_81866 = element(t183514, 0.0); Value k_81867 = element(t183514, 1.0); Value e_81868 = element(t183514, 2.0);
(void)f3726(K_81861, P15_81864, a2_81866, k_81867, add(s2_81865, e_81868));
}
(void)({ const Value t183515[] = {K_81861, P15_81864, listed({listed({Value((-24.0)), Value(15.0), TX(2372)}), listed({Value(25.0), Value(17.0), TX(2372)}), listed({Value(9.0), Value(5.0), TX(2398)})}), s2_81865}; call(G.trees_3269, undefined, t183515, uint32_t(4)); });
return undefined;
}
// foxes 100552
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value K_81970 = c[0]; Value P15_81971 = c[1]; Value x_81972 = c[2]; Value d_81973 = c[3]; 
for (Walk t183790(listed({Value((-1.0)), Value(1.0)})); t183790.next();) { Value e_81974 = t183790.now();
{
Value a2_81975 = add(x_81972, Value((num(e_81974) * 1.5))); Value f3_81976 = ({ const Value t183792 = ({ const Value t183791[] = {K_81970}; call(G.near6_2424, undefined, t183791, uint32_t(1)); }); ({ const Value t183793[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t183792, undefined, t183793, uint32_t(1)); }); });
(void)({ const Value t183794 = P15_81971; ({ const Value t183795[] = {Value((num(a2_81975) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t183797 = ({ const Value t183796[] = {K_81970}; call(G.near6_2424, undefined, t183796, uint32_t(1)); }); ({ const Value t183798[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t183797, undefined, t183798, uint32_t(1)); }); })}; invoke(t183794, NM(107), SITE(121127), t183795, uint32_t(5)); }); });
(void)({ const Value t183799 = P15_81971; ({ const Value t183800[] = {listed({listed({Value((num(a2_81975) - ((0.3 * num(e_81974)) * num(d_81973)))), Value(0.9)}), listed({Value((num(a2_81975) - ((0.5 * num(e_81974)) * num(d_81973)))), Value(1.5)}), listed({Value((num(a2_81975) - ((0.3 * num(e_81974)) * num(d_81973)))), Value(1.9)}), listed({Value((num(a2_81975) - ((0.16 * num(e_81974)) * num(d_81973)))), Value(1.5)}), listed({a2_81975, Value(1.7)}), listed({add(a2_81975, Value(((0.06 * num(e_81974)) * num(d_81973)))), Value(2.05)}), listed({add(a2_81975, Value(((0.14 * num(e_81974)) * num(d_81973)))), Value(1.94)}), listed({add(a2_81975, Value(((0.24 * num(e_81974)) * num(d_81973)))), Value(2.04)}), listed({add(a2_81975, Value(((0.4 * num(e_81974)) * num(d_81973)))), Value(1.76)}), listed({add(a2_81975, Value(((0.2 * num(e_81974)) * num(d_81973)))), Value(1.6)}), listed({add(a2_81975, Value(((0.24 * num(e_81974)) * num(d_81973)))), Value(0.9)})}), f3_81976}; invoke(t183799, NM(260), SITE(121128), t183800, uint32_t(2)); }); });
(void)({ const Value t183801 = P15_81971; ({ const Value t183802[] = {Value((num(a2_81975) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t183804 = ({ const Value t183803[] = {K_81970}; call(G.near6_2424, undefined, t183803, uint32_t(1)); }); ({ const Value t183805[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t183804, undefined, t183805, uint32_t(1)); }); }), Value(false)}; invoke(t183801, NM(107), SITE(121129), t183802, uint32_t(6)); }); });
}
}
return undefined;
}
// runs2 100593
Value w13485(const Call& c) { (void)c;     Value K_81986 = c[0]; Value S37_81987 = c[1]; Value ok2_81988 = c[2]; 
Value l_81989 = Value(array());
Value a2_81990 = null;
{ Value X_81991 = Value((std::floor(((num(get(K_81986, NM(142), SITE(121156))) - 30.0) / num(S37_81987))) * num(S37_81987)));
for (; ({ Value t183825 = X_81991; less(t183825, add(add(get(K_81986, NM(143), SITE(121157)), Value(30.0)), S37_81987), 2); }); (void)(X_81991 = add(X_81991, S37_81987))) {
{
Value q2_81992 = ({ const bool t183829 = ({ Value t183826 = X_81991; less(t183826, add(get(K_81986, NM(143), SITE(121158)), Value(30.0)), 2); }); !t183829 ? Value(t183829) : ({ const Value t183827[] = {({ Value t183828 = X_81991; add(t183828, Value((num(S37_81987) / 2.0))); })}; call(ok2_81988, undefined, t183827, uint32_t(1)); }); });
if (truthy(({ const Value t183830 = q2_81992; !truthy(t183830) ? t183830 : Value(equal(a2_81990, null)); }))) {
(void)(a2_81990 = X_81991);
}
if ((!truthy(q2_81992) && !equal(a2_81990, null))) {
{
(void)({ const Value t183831 = l_81989; ({ const Value t183832[] = {listed({a2_81990, X_81991})}; invoke(t183831, NM(2), SITE(121159), t183832, uint32_t(1)); }); });
(void)(a2_81990 = null);
}
}
}
} }
return l_81989;
}
// towers 100826
Value w13510(const Call& c) { Globals& G = *now_; (void)c;     Value t_82110 = c[0]; 
return Value(Jmin(1.0, ({ double t184041 = ({ double t184039 = ({ double t184037 = (0.05 + (0.8 * num(({ const Value t184035[] = {t_82110, Value(8.4), Value(0.9)}; call(G.bump_3320, undefined, t184035, uint32_t(3)); })))); (t184037 + (0.8 * num(({ const Value t184036[] = {t_82110, Value(12.4), Value(0.8)}; call(G.bump_3320, undefined, t184036, uint32_t(3)); })))); }); (t184039 + (0.9 * num(({ const Value t184038[] = {t_82110, Value(18.4), Value(1.3)}; call(G.bump_3320, undefined, t184038, uint32_t(3)); })))); }); (t184041 + (0.3 * num(({ const Value t184040[] = {t_82110, Value(15.0), Value(3.0)}; call(G.bump_3320, undefined, t184040, uint32_t(3)); })))); })));
}
// taxirank 101233
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value K_82395 = c[0]; Value q2_82396 = c[1]; Value T5_82397 = c[2]; 
Value P15_82398 = ({ const Value t184930[] = {K_82395, T5_82397}; call(G.at8_3303, undefined, t184930, uint32_t(2)); });
(void)({ const Value t184931[] = {K_82395, P15_82398, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3314, undefined, t184931, uint32_t(6)); });
(void)({ const Value t184932 = P15_82398; ({ const Value t184933[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t184935 = ({ const Value t184934[] = {K_82395}; call(G.near6_2424, undefined, t184934, uint32_t(1)); }); ({ const Value t184936[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t184935, undefined, t184936, uint32_t(1)); }); }), Value(1.4)}; invoke(t184932, NM(261), SITE(121789), t184933, uint32_t(3)); }); });
(void)({ const Value t184937 = P15_82398; ({ const Value t184938[] = {TX(8767), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t184940 = ({ const Value t184939[] = {K_82395}; call(G.near6_2424, undefined, t184939, uint32_t(1)); }); ({ const Value t184941[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t184940, undefined, t184941, uint32_t(1)); }); })}; invoke(t184937, NM(37), SITE(121790), t184938, uint32_t(5)); }); });
{ double e_82399 = 0.0;
for (; (e_82399 < 2.0); (e_82399 = (e_82399 + 1.0))) {
(void)({ const Value t184943[] = {K_82395, Value(({ double t184944 = (num(get(q2_82396, NM(77), SITE(121791))) - 2.0); (t184944 + (e_82399 * 5.0)); })), get(q2_82396, NM(133), SITE(121792)), TX(2351), Value(1.0), ({ Value t184945 = get(q2_82396, NM(135), SITE(121793)); add(t184945, Value(e_82399)); })}; call(G.park3_3267, undefined, t184943, uint32_t(6)); });
} }
(void)({ const Value t184946 = K_82395; ({ const Value t184947[] = {Value((num(get(q2_82396, NM(77), SITE(121794))) - 5.8)), Value((num(get(q2_82396, NM(133), SITE(121795))) - 0.2)), ({ Obj* t184948 = object(2); copyInto(t184948, ({ const Value t184949 = K_82395; ({ const Value t184950[] = {get(q2_82396, NM(135), SITE(121796))}; invoke(t184949, NM(368), SITE(121797), t184950, uint32_t(1)); }); })); t184948->put(NM(138), TX(63)); Value{t184948}; })}; invoke(t184946, NM(151), SITE(121798), t184947, uint32_t(3)); }); });
return undefined;
}
// streetsign 101327
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value K_82460 = c[0]; Value q2_82461 = c[1]; Value T5_82462 = c[2]; 
Value P15_82463 = ({ const Value t185176[] = {K_82460, T5_82462}; call(G.at8_3303, undefined, t185176, uint32_t(2)); }); Value f3_82464 = ({ const Value t185177[] = {K_82460}; call(G.near6_2424, undefined, t185177, uint32_t(1)); });
(void)({ const Value t185178[] = {K_82460, P15_82463, Value(0.0), Value(3.1)}; call(G.mast3_3312, undefined, t185178, uint32_t(4)); });
(void)({ const Value t185179[] = {K_82460, P15_82463, Value(0.0), Value(2.8), ({ const Value t185180[] = {K_82460, get(q2_82461, NM(77), SITE(121928))}; call(G.limitOf_3315, undefined, t185180, uint32_t(2)); })}; call(G.ring2_3311, undefined, t185179, uint32_t(5)); });
Value u_82465 = ({ const Value t185181 = T5_82462; ({ const Value t185182[] = {Value(1.0)}; invoke(t185181, NM(152), SITE(121929), t185182, uint32_t(1)); }); });
if (less(u_82465, Value(0.5), 0)) {
{
(void)({ const Value t185183 = P15_82463; ({ const Value t185184[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t185185[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_82464, undefined, t185185, uint32_t(1)); })}; invoke(t185183, NM(246), SITE(121930), t185184, uint32_t(4)); }); });
(void)({ const Value t185186 = P15_82463; ({ const Value t185187[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t185188[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_82464, undefined, t185188, uint32_t(1)); }), Value(false)}; invoke(t185186, NM(246), SITE(121931), t185187, uint32_t(5)); }); });
(void)({ const Value t185189 = P15_82463; ({ const Value t185190[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t185191[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_82464, undefined, t185191, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_82463, NM(250), SITE(121932))))))}; invoke(t185189, NM(261), SITE(121933), t185190, uint32_t(3)); }); });
}
} else {
if (less(u_82465, Value(0.75), 0)) {
{
(void)({ const Value t185192 = P15_82463; ({ const Value t185193[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t185194[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_82464, undefined, t185194, uint32_t(1)); })}; invoke(t185192, NM(107), SITE(121934), t185193, uint32_t(5)); }); });
(void)({ const Value t185195 = P15_82463; ({ const Value t185196[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t185197[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_82464, undefined, t185197, uint32_t(1)); }), Value(false)}; invoke(t185195, NM(260), SITE(121935), t185196, uint32_t(3)); }); });
}
}
}
return undefined;
}
// dango 101381
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value K_82502 = c[0]; Value q2_82503 = c[1]; Value T5_82504 = c[2]; 
Value P15_82505 = ({ const Value t185300[] = {K_82502, T5_82504}; call(G.at8_3303, undefined, t185300, uint32_t(2)); }); Value f3_82506 = ({ const Value t185301[] = {K_82502}; call(G.near6_2424, undefined, t185301, uint32_t(1)); });
(void)({ const Value t185302 = T5_82504; ({ const Value t185303[] = {get(T5_82504, NM(7), SITE(121992)), get(T5_82504, NM(8), SITE(121993)), Value(1.8)}; invoke(t185302, NM(330), SITE(121994), t185303, uint32_t(3)); }); });
(void)({ const Value t185304[] = {K_82502, P15_82505, Value(2.8), ({ Value t185306 = listed({TX(8729), TX(8784), TX(8785), TX(2320)}); element(t185306, ({ const Value t185305[] = {get(q2_82503, NM(135), SITE(121995)), Value(4.0)}; call(G.mod2_3211, undefined, t185305, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_82503, NM(135), SITE(121996))}; call(G.stand4_3310, undefined, t185304, uint32_t(7)); });
(void)({ const Value t185307 = P15_82505; ({ const Value t185308[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t185309[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_82506, undefined, t185309, uint32_t(1)); })}; invoke(t185307, NM(107), SITE(121997), t185308, uint32_t(5)); }); });
(void)({ double t185310 = (num(get(q2_82503, NM(77), SITE(121998))) - 0.5); Value t185311 = add(get(q2_82503, NM(133), SITE(121999)), Value(0.3)); Value t185312 = get(q2_82503, NM(135), SITE(122000)); f3739(K_82502, Value(t185310), t185311, t185312, made(SHAPE(1966), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t185313 = K_82502; ({ const Value t185314[] = {add(get(q2_82503, NM(77), SITE(122001)), Value(2.3)), Value((num(get(q2_82503, NM(133), SITE(122002))) - 0.1)), ({ Obj* t185315 = object(3); copyInto(t185315, ({ const Value t185316 = K_82502; ({ const Value t185317[] = {add(get(q2_82503, NM(135), SITE(122003)), Value(2.0))}; invoke(t185316, NM(368), SITE(122004), t185317, uint32_t(1)); }); })); t185315->put(NM(138), TX(921)); t185315->put(NM(139), Value(1.0)); Value{t185315}; })}; invoke(t185313, NM(151), SITE(122005), t185314, uint32_t(3)); }); });
Value c2_82507 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t185318 = P15_82505; ({ const Value t185319[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t185320[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82506, undefined, t185320, uint32_t(1)); }), Value(1.3)}; invoke(t185318, NM(261), SITE(122006), t185319, uint32_t(3)); }); });
(void)({ const Value t185321 = P15_82505; ({ const Value t185322[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t185323[] = {element(c2_82507, 0.0)}; call(f3_82506, undefined, t185323, uint32_t(1)); })}; invoke(t185321, NM(260), SITE(122007), t185322, uint32_t(2)); }); });
return undefined;
}
// P29 101841
Value w13621(const Call& c) { (void)c;     Value t_82846 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_82846 : ({ const Value t186253[] = {t_82846}; construct(global(NM(386), SITE(122536)), t186253, uint32_t(1)); }));
}
// SHORE2 102293
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83030 = c[0]; Value X_83031 = c[1]; 
return Value(({ double t186568 = (92.0 + (14.0 * num(({ const Value t186566[] = {sd_83030, Value(620.0), Value((num(X_83031) / 420.0))}; call(G.noise_229, undefined, t186566, uint32_t(3)); })))); (t186568 + (5.0 * num(({ const Value t186567[] = {sd_83030, Value(621.0), Value((num(X_83031) / 120.0))}; call(G.noise_229, undefined, t186567, uint32_t(3)); })))); }));
}
// function 104091
Value w13783(const Call& c) { (void)c;   const Value X_83451 = c.fn->held_()[0];  Value b_83452 = c[0]; 
return Value((less(X_83451, get(b_83452, NM(77), SITE(123236)), 1) && less(X_83451, get(b_83452, NM(75), SITE(123237)), 0)));
}
// f3 104861
Value f13829(double x02_83774, double y02_83775, double x12_83776, double y12_83777, Value c2_83778, double d_83779, Value L3_83726, Value a2_83728, double s2_83741, double o_83742, Value g_83743) { Globals& G = *now_; if (missing(d_83779)) d_83779 = 0.0; 
(void)({ const Value t187786 = L3_83726; ({ const Value t187787[] = {({ const Value t187788[] = {Value((s2_83741 - d_83779)), Value((o_83742 + x02_83774)), add(g_83743, Value(y02_83775))}; call(a2_83728, undefined, t187788, uint32_t(3)); }), ({ const Value t187789[] = {Value((s2_83741 - d_83779)), Value((o_83742 + x12_83776)), add(g_83743, Value(y02_83775))}; call(a2_83728, undefined, t187789, uint32_t(3)); }), ({ const Value t187790[] = {Value((s2_83741 - d_83779)), Value((o_83742 + x12_83776)), add(g_83743, Value(y12_83777))}; call(a2_83728, undefined, t187790, uint32_t(3)); }), ({ const Value t187791[] = {Value((s2_83741 - d_83779)), Value((o_83742 + x02_83774)), add(g_83743, Value(y12_83777))}; call(a2_83728, undefined, t187791, uint32_t(3)); }), c2_83778, Value(3.0)}; invoke(t187786, NM(1650), SITE(123516), t187787, uint32_t(6)); }); });
(void)({ const Value t187792 = L3_83726; ({ const Value t187793[] = {({ const Value t187794[] = {Value(((s2_83741 + 0.2) + d_83779)), Value((o_83742 + x12_83776)), add(g_83743, Value(y02_83775))}; call(a2_83728, undefined, t187794, uint32_t(3)); }), ({ const Value t187795[] = {Value(((s2_83741 + 0.2) + d_83779)), Value((o_83742 + x02_83774)), add(g_83743, Value(y02_83775))}; call(a2_83728, undefined, t187795, uint32_t(3)); }), ({ const Value t187796[] = {Value(((s2_83741 + 0.2) + d_83779)), Value((o_83742 + x02_83774)), add(g_83743, Value(y12_83777))}; call(a2_83728, undefined, t187796, uint32_t(3)); }), ({ const Value t187797[] = {Value(((s2_83741 + 0.2) + d_83779)), Value((o_83742 + x12_83776)), add(g_83743, Value(y12_83777))}; call(a2_83728, undefined, t187797, uint32_t(3)); }), ({ const Value t187798[] = {c2_83778, Value(0.7)}; call(G.dim4_3474, undefined, t187798, uint32_t(2)); }), Value(3.0)}; invoke(t187792, NM(1650), SITE(123517), t187793, uint32_t(6)); }); });
return undefined;
}
// rope 107426
Value w14025(const Call& c) { (void)c;   const Value K_84962 = c.fn->held_()[0]; const Value lime_84966 = c.fn->held_()[1]; const Value a2_84963 = c.fn->held_()[2]; const Value b_84964 = c.fn->held_()[3]; const Value g_84965 = c.fn->held_()[4]; const Value S37_84968 = c.fn->held_()[5]; const Value bam_84967 = c.fn->held_()[6];  Value A3_85053 = c[0]; Value B13_85054 = c[1]; 
return f14010(A3_85053, B13_85054, 4.2, Value(function(w14026, "", 3, {K_84962, lime_84966, bam_84967}, 2)), a2_84963, b_84964, g_84965, S37_84968);
}
// function 109770
Value w14190(const Call& c) { (void)c;     Value v_85884 = c[0]; Value i_85885 = c[1]; Value q2_85886 = c[2]; 
return Value((!truthy(i_85885) || ((num(v_85884) - num(element(q2_85886, (num(i_85885) - 1.0)))) > 0.2)));
}
// veil 109810
Value w14196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_85911 = c[0]; Value b_85912 = c[1]; Value c2_85913 = c[2]; Value d_85914 = c[3]; Value col_85915 = c[4]; Value ka_85916 = c[5]; Value t192130 = c[6]; if (t192130.undef()) t192130 = ka_85916; Value kb_85917 = t192130; Value t192131 = c[7]; if (t192131.undef()) t192131 = kb_85917; Value kc_85918 = t192131; Value t192132 = c[8]; if (t192132.undef()) t192132 = ka_85916; Value kd_85919 = t192132; 
Value q2_85920 = Value(function(w14197, "q2", 2, {col_85915, self}, 2));
(void)({ const Value t192133[] = {a2_85911, ka_85916}; call(q2_85920, undefined, t192133, uint32_t(2)); });
(void)({ const Value t192134[] = {b_85912, kb_85917}; call(q2_85920, undefined, t192134, uint32_t(2)); });
(void)({ const Value t192135[] = {c2_85913, kc_85918}; call(q2_85920, undefined, t192135, uint32_t(2)); });
(void)({ const Value t192136[] = {a2_85911, ka_85916}; call(q2_85920, undefined, t192136, uint32_t(2)); });
(void)({ const Value t192137[] = {c2_85913, kc_85918}; call(q2_85920, undefined, t192137, uint32_t(2)); });
(void)({ const Value t192138[] = {d_85914, kd_85919}; call(q2_85920, undefined, t192138, uint32_t(2)); });
return undefined;
}
// function 109859
Value w14208(const Call& c) { (void)c;   const Value fine_85947 = c.fn->held_()[0];  Value f3_85977 = c[0]; 
return f14205(f3_85977, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_85947);
}
// wr 109949
Value f14236(Value e_86105, double o3_86106, Value r_86107, Value W9_86058) { 
Value v_86108 = ({ const Value t192568[] = {e_86105, Value(o3_86106)}; call(W9_86058, undefined, t192568, uint32_t(2)); });
return listed({({ Value t192569 = element(v_86108, 0.0); add(t192569, Value((num(r_86107) * 0.55))); }), ({ Value t192570 = element(v_86108, 1.0); add(t192570, Value((num(r_86107) * 0.5))); })});
}
// U2 110190
Value f14290(Value v_86447) { 
return listed({element(v_86447, 0.0), add(element(v_86447, 1.0), Value(1.4)), element(v_86447, 2.0)});
}
// spark 112632
Value w14528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87387 = c[0]; Value y_87388 = c[1]; Value vx_87389 = c[2]; Value vy_87390 = c[3]; Value life_87391 = c[4]; 
Value s2_87392 = get(self, NM(1016), SITE(127514)); double i_87393 = (num(get(self, NM(3208), SITE(127515))) * 6.0);
(void)({ const double t194306 = ({ Value t194305 = add(get(self, NM(3208), SITE(127516)), Value(1.0)); Jmod(num(t194305), G.NK_3738); }); set(self, NM(3208), Value(t194306), SITE(127517)); t194306; });
(void)({ const Value t194307 = x_87387; put(s2_87392, Value(i_87393), t194307); t194307; });
(void)({ const Value t194308 = y_87388; put(s2_87392, Value((i_87393 + 1.0)), t194308); t194308; });
(void)({ const Value t194309 = vx_87389; put(s2_87392, Value((i_87393 + 2.0)), t194309); t194309; });
(void)({ const Value t194310 = vy_87390; put(s2_87392, Value((i_87393 + 3.0)), t194310); t194310; });
(void)({ const Value t194311 = life_87391; put(s2_87392, Value((i_87393 + 4.0)), t194311); t194311; });
(void)({ const Value t194312 = life_87391; put(s2_87392, Value((i_87393 + 5.0)), t194312); t194312; });
return undefined;
}
// beneath 114510
Value w14612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87735 = c[0]; Value side7_87736 = c[1]; Value o0_87737 = c[2]; Value h4_87738 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(128198)), NM(117), SITE(128199)))) {
return h4_87738;
}
Value q2_87739 = ({ const Value t195266 = get(self, NM(147), SITE(128200)); ({ const Value t195267[] = {get(p_87735, NM(77), SITE(128201)), Value(object())}; invoke(t195266, NM(53), SITE(128202), t195267, uint32_t(2)); }); }); double c2_87740 = (std::cos(num(get(q2_87739, NM(120), SITE(128203)))) * num(side7_87736)); double n3_87741 = (std::sin(num(get(q2_87739, NM(120), SITE(128204)))) * num(side7_87736)); double i0_87742 = Jmax(0.0, std::ceil(({ double t195269 = ({ Value t195268 = get(p_87735, NM(77), SITE(128205)); (num(t195268) - G.REACH8_3836); }); (t195269 / G.KNOT_3383); }))); double i1_87743 = std::floor(({ Value t195271 = ({ Value t195270 = get(p_87735, NM(77), SITE(128206)); add(t195270, Value(G.REACH8_3836)); }); (num(t195271) / G.KNOT_3383); }));
Value low9_87744 = h4_87738;
{ double i_87745 = i0_87742;
for (; (i_87745 <= i1_87743); (i_87745 = (i_87745 + 1.0))) {
{
Value k_87746 = ({ const Value t195273 = get(self, NM(147), SITE(128207)); ({ const Value t195274[] = {Value(i_87745)}; invoke(t195273, NM(3234), SITE(128208), t195274, uint32_t(1)); }); }); double dx_87747 = ({ Value t195275 = element(k_87746, 0.0); (num(t195275) - num(get(q2_87739, NM(7), SITE(128209)))); }); double dz_87748 = ({ Value t195276 = element(k_87746, 1.0); (num(t195276) - num(get(q2_87739, NM(133), SITE(128210)))); }); double l_87749 = ((dx_87747 * c2_87740) + (dz_87748 * n3_87741));
if (((l_87749 < (0.6 * num(o0_87737))) || (l_87749 > 8000.0))) {
continue;
}
double y_87750 = (num(({ const Value t195277 = get(self, NM(4), SITE(128211)); ({ const Value t195278[] = {Value(({ double t195279 = i_87745; (t195279 * G.KNOT_3383); }))}; invoke(t195277, NM(40), SITE(128212), t195278, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_87750), low9_87744, 0)) {
(void)(low9_87744 = Value(({ Value t195289 = low9_87744; Jmin(num(t195289), num(({ const Value t195280[] = {h4_87738, Value(y_87750), Value(({ double t195288 = ({ Value t195283 = ({ const Value t195281[] = {Value((l_87749 / num(o0_87737))), Value(0.6), Value(1.0)}; call(G.ease_227, undefined, t195281, uint32_t(3)); }); (num(t195283) * (1.0 - num(({ const Value t195282[] = {Value((std::fabs(((dz_87748 * c2_87740) - (dx_87747 * n3_87741))) / l_87749)), Value(0.9), Value(1.6)}; call(G.ease_227, undefined, t195282, uint32_t(3)); })))); }); (t195288 * num(({ const Value t195284[] = {Value(({ double t195287 = G.REACH8_3836; (t195287 - std::fabs(({ double t195286 = ({ double t195285 = i_87745; (t195285 * G.KNOT_3383); }); (t195286 - num(get(p_87735, NM(77), SITE(128213)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_227, undefined, t195284, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t195280, uint32_t(3)); }))); })));
}
}
} }
return low9_87744;
}
// colsOf 114566
Value w14620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87789 = c[0]; 
return (truthy(({ const Value t195359 = self; ({ const Value t195360[] = {k_87789}; invoke(t195359, NM(1707), SITE(128283), t195360, uint32_t(1)); }); })) ? G.DALED_3843 : G.NEARD_3841);
}
// function 114785
Value w14652(const Call& c) { (void)c;     Value i_88053 = c[0]; 
return Value(equal(get(i_88053, NM(56), SITE(128902)), TX(47)));
}
// function 114859
Value w14671(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_88083 = c.fn->held_()[0]; const Value side7_88081 = c.fn->held_()[1]; const Value at15_88043 = c.fn->held_()[2]; const Value oy_88023 = c.fn->held_()[3];  Value p_88113 = c[0]; Value i_88114 = c[1]; 
Value l_88115 = element(col_88083, i_88114); Value q2_88116 = element(l_88115, (num(lengthOf(l_88115, SITE(129027))) - 1.0)); Value e_88117 = (less(side7_88081, Value(0.0), 0) ? get(p_88113, NM(1688), SITE(129028)) : get(p_88113, NM(1689), SITE(129029))); double o02_88118 = std::fabs(num(({ const Value t196175[] = {p_88113, Value((num(side7_88081) * num(add(e_88117, get(q2_88116, NM(232), SITE(129030))))))}; call(G.bow2_3387, undefined, t196175, uint32_t(2)); }))); Value u0_88119 = ({ const Value t196176[] = {Value((num(add(e_88117, get(q2_88116, NM(232), SITE(129031)))) - o02_88118)), Value(60.0), Value(700.0)}; call(G.ease_227, undefined, t196176, uint32_t(3)); }); Value low9_88120 = ((less(u0_88119, Value(0.02), 1) && equal(get(q2_88116, NM(508), SITE(129038)), null)) ? ({ const Value t196177 = self; ({ const Value t196178[] = {p_88113, side7_88081, Value(o02_88118), (truthy(get(self, NM(340), SITE(129036))) ? Value((num(get(p_88113, NM(215), SITE(129032))) - 30.0)) : ({ const Value t196179 = self; ({ const Value t196180[] = {get(p_88113, NM(77), SITE(129033)), add(e_88117, get(q2_88116, NM(232), SITE(129034)))}; invoke(t196179, NM(3235), SITE(129035), t196180, uint32_t(2)); }); }))}; invoke(t196177, NM(3251), SITE(129037), t196178, uint32_t(4)); }); }) : Value(0.0)); Value deep4_88121 = ((!equal(get(q2_88116, NM(508), SITE(129042)), null) || !less(u0_88119, Value(0.02), 1)) ? get(q2_88116, NM(197), SITE(129039)) : ({ const Value t196181[] = {get(q2_88116, NM(197), SITE(129040)), Value(Jmin(num(get(q2_88116, NM(197), SITE(129041))), num(low9_88120))), u0_88119}; call(G.mix3_225, undefined, t196181, uint32_t(3)); }));
if (truthy(({ const Value t196184 = ({ const Value t196183 = ({ const Value t196182 = get(self, NM(340), SITE(129043)); !truthy(t196182) ? t196182 : Value(!truthy(get(p_88113, NM(1699), SITE(129044)))); }); !truthy(t196183) ? t196183 : Value(less(u0_88119, Value(0.02), 1)); }); !truthy(t196184) ? t196184 : Value(less(deep4_88121, Value((num(get(q2_88116, NM(197), SITE(129045))) - 4.0)), 0)); }))) {
{ double j_88122 = 1.0;
for (; ({ double t196186 = j_88122; less(Value(t196186), lengthOf(l_88115, SITE(129046)), 0); }); (j_88122 = (j_88122 + 1.0))) {
{
Value g_88123 = element(l_88115, j_88122); double r_88124 = std::fabs(num(({ const Value t196187[] = {p_88113, Value((num(side7_88081) * num(add(e_88117, get(g_88123, NM(232), SITE(129047))))))}; call(G.bow2_3387, undefined, t196187, uint32_t(2)); }))); Value u_88125 = ({ const Value t196188[] = {Value(r_88124), Value(Jmax((0.4 * o02_88118), Jmin(460.0, (0.85 * o02_88118)))), Value((0.98 * o02_88118))}; call(G.ease_227, undefined, t196188, uint32_t(3)); });
if (less(u_88125, Value(0.0), 1)) {
{
(void)({ const Value t196190 = ({ const Value t196189[] = {get(g_88123, NM(197), SITE(129048)), Value(Jmin(num(get(g_88123, NM(197), SITE(129049))), num(deep4_88121))), u_88125}; call(G.mix3_225, undefined, t196189, uint32_t(3)); }); set(g_88123, NM(197), t196190, SITE(129050)); t196190; });
(void)({ const Value t196192 = ({ double t196191 = (num(side7_88081) * num(add(e_88117, get(g_88123, NM(232), SITE(129051))))); f14664(p_88113, Value(t196191), get(g_88123, NM(197), SITE(129052)), oy_88023); }); set(g_88123, NM(236), t196192, SITE(129053)); t196192; });
}
}
}
} }
}
(void)({ const Value t196193 = l_88115; ({ const Value t196194[] = {({ Obj* t196195 = object(6); copyInto(t196195, q2_88116); t196195->put(NM(236), f14664(p_88113, Value((num(side7_88081) * num(add(e_88117, get(q2_88116, NM(232), SITE(129054)))))), deep4_88121, oy_88023)); t196195->put(NM(197), deep4_88121); t196195->put(NM(232), add(get(q2_88116, NM(232), SITE(129055)), Value(1.0))); t196195->put(NM(1091), Value(0.0)); t196195->put(NM(1194), Value((less(u0_88119, Value(0.02), 1) && equal(get(q2_88116, NM(508), SITE(129056)), null)))); Value{t196195}; })}; invoke(t196193, NM(2), SITE(129057), t196194, uint32_t(1)); }); });
for (Walk t196196(listed({Value(4900.0), Value(7200.0)})); t196196.next();) { Value d_88126 = t196196.now();
{
double u_88127 = (1.0 - num(({ const Value t196197[] = {Value(((std::fabs(num(({ const Value t196198[] = {p_88113, Value((num(side7_88081) * num(add(e_88117, d_88126))))}; call(G.bow2_3387, undefined, t196198, uint32_t(2)); }))) - o02_88118) / 900.0))}; call(G.clamp4_224, undefined, t196197, uint32_t(1)); }))); Value h4_88128 = (!equal(get(q2_88116, NM(508), SITE(129066)), null) ? get(q2_88116, NM(197), SITE(129058)) : (less(u0_88119, Value(0.02), 1) ? Value(Jmin(num(deep4_88121), num(({ const Value t196199[] = {Value(({ double t196200 = (num(get(p_88113, NM(215), SITE(129059))) - 30.0); Jmin(t196200, num(get(q2_88116, NM(197), SITE(129060)))); })), get(q2_88116, NM(197), SITE(129061)), Value(u_88127)}; call(G.mix3_225, undefined, t196199, uint32_t(3)); })))) : ({ const Value t196201 = self; ({ const Value t196202[] = {p_88113, side7_88081, add(e_88117, d_88126), Value(Jmin(num(deep4_88121), num(({ const Value t196203[] = {Value(({ double t196204 = (num(get(p_88113, NM(215), SITE(129062))) - 30.0); Jmin(t196204, num(get(q2_88116, NM(197), SITE(129063)))); })), get(q2_88116, NM(197), SITE(129064)), Value(u_88127)}; call(G.mix3_225, undefined, t196203, uint32_t(3)); }))))}; invoke(t196201, NM(3233), SITE(129065), t196202, uint32_t(4)); }); }))); double o_88129 = (num(side7_88081) * num(add(e_88117, d_88126)));
(void)({ const Value t196205 = l_88115; ({ const Value t196206[] = {({ Obj* t196207 = object(6); copyInto(t196207, q2_88116); t196207->put(NM(236), (less(u0_88119, Value(0.02), 1) ? listed({({ Value t196208 = get(p_88113, NM(7), SITE(129067)); add(t196208, Value((num(get(p_88113, NM(154), SITE(129068))) * o_88129))); }), Value((num(h4_88128) - num(oy_88023))), ({ Value t196209 = get(p_88113, NM(133), SITE(129069)); add(t196209, Value((num(get(p_88113, NM(140), SITE(129070))) * o_88129))); })}) : f14664(p_88113, Value(o_88129), h4_88128, oy_88023))); t196207->put(NM(197), h4_88128); t196207->put(NM(232), d_88126); t196207->put(NM(1194), Value((less(u0_88119, Value(0.02), 1) && equal(get(q2_88116, NM(508), SITE(129071)), null)))); t196207->put(NM(1091), Value(({ Value t196210 = get(q2_88116, NM(1091), SITE(129072)); (num(t196210) * (((u_88127 > 0.0) && less(u0_88119, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t196207}; })}; invoke(t196205, NM(2), SITE(129073), t196206, uint32_t(1)); }); });
}
}
return undefined;
}
// function 114951
Value w14688(const Call& c) { Globals& G = *now_; (void)c;   const Value w_88018 = c.fn->held_()[0]; Box* j_88159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_88081 = c.fn->held_()[2];  Value v_88190 = c[0]; 
return Value((num(v_88190) * (0.93 + (0.13 * num(({ const Value t196244[] = {get(w_88018, NM(131), SITE(129107)), Value(84.0), j_88159->v, add(side7_88081, Value(1.0))}; call(G.hash_228, undefined, t196244, uint32_t(4)); }))))));
}
// function 115092
Value w14726(const Call& c) { (void)c;     Value i_88297 = c[0]; 
return Value((equal(get(i_88297, NM(56), SITE(129230)), TX(40)) || (equal(get(i_88297, NM(56), SITE(129231)), TX(41)) && ({ Value t196334 = get(i_88297, NM(131), SITE(129232)); !equal(t196334, ({ 0.0; undefined; })); }))));
}
// function 115164
Value w14735(const Call& c) { (void)c;   const Value b_88321 = c.fn->held_()[0];  Value q2_88330 = c[0]; 
return Value(({ Value t196429 = get(q2_88330, NM(251), SITE(129326)); less(t196429, add(get(b_88321, NM(186), SITE(129327)), Value(3.5)), 1); }));
}
// function 116636
Value w14926(const Call& c) { (void)c;   const Value gl_89572 = c.fn->held_()[0];   
Value l_89597 = Value(array()); double n3_89598 = 14.0;
{ double i_89599 = 0.0;
for (; (i_89599 < n3_89598); (i_89599 = (i_89599 + 1.0))) {
(void)({ const Value t199237 = l_89597; ({ const Value t199238[] = {Value((i_89599 / n3_89598)), Value(0.0), Value(((i_89599 + 1.0) / n3_89598)), Value(0.0), Value(((i_89599 + 1.0) / n3_89598)), Value(1.0), Value((i_89599 / n3_89598)), Value(0.0), Value(((i_89599 + 1.0) / n3_89598)), Value(1.0), Value((i_89599 / n3_89598)), Value(1.0)}; invoke(t199237, NM(2), SITE(132244), t199238, uint32_t(12)); }); });
} }
return ({ const Value t199239 = gl_89572; ({ const Value t199240[] = {TX(7042), ({ const Value t199241[] = {l_89597}; construct(global(NM(528), SITE(132245)), t199241, uint32_t(1)); })}; invoke(t199239, NM(1776), SITE(132246), t199240, uint32_t(2)); }); });
}
// rear 116769
Value w14952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_89690 = c[0]; Value lo_89691 = c[1]; Value hi_89692 = c[2]; Value both_89693 = c[3]; 
if (truthy(({ const Value t199386 = both_89693; !truthy(t199386) ? t199386 : get(get(self, NM(137), SITE(132346)), NM(2338), SITE(132347)); }))) {
{
const Value t199388 = listOf(({ const Value t199387[] = {d_89690}; call(G.span6_3885, undefined, t199387, uint32_t(1)); })); Value x02_89698 = element(t199388, 0.0); Value x12_89699 = element(t199388, 1.0);
for (Walk t199389(listed({Value(1.0), Value((-1.0))})); t199389.next();) { Value s2_89700 = t199389.now();
(void)({ const Value t199390 = get(get(self, NM(137), SITE(132348)), NM(2338), SITE(132349)); ({ const Value t199391[] = {made(SHAPE(2099), {(less(s2_89700, Value(0.0), 1) ? d_89690 : null), d_89690, Value(((num(s2_89700) * num(add(x02_89698, x12_89699))) / 2.0)), add(lo_89691, Value(((num(hi_89692) - num(lo_89691)) * 0.45))), Value((num(x12_89699) - num(x02_89698))), s2_89700, Value(true), Value(!!truthy(get(get(self, NM(137), SITE(132350)), NM(865), SITE(132351))))})}; invoke(t199390, NM(2), SITE(132352), t199391, uint32_t(1)); }); });
}
}
}
Value B13_89694 = get(get(self, NM(137), SITE(132353)), NM(571), SITE(132354)); Value p_89695 = ({ Value t199393 = ({ const Value t199392[] = {d_89690}; call(G.path3_3878, undefined, t199392, uint32_t(1)); }); element(t199393, (truthy(both_89693) ? 1.0 : 0.0)); });
if (truthy(({ const bool t199394 = !truthy(B13_89694); t199394 ? Value(t199394) : get(B13_89694, NM(447), SITE(132355)); }))) {
{
(void)({ const Value t199395 = self; ({ const Value t199396[] = {p_89695, ({ const Value t199397 = get(self, NM(154), SITE(132356)); ({ const Value t199398[] = {Value(0.0), lo_89691, Value(0.0), hi_89692}; invoke(t199397, NM(280), SITE(132357), t199398, uint32_t(4)); }); }), (truthy(B13_89694) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t199395, NM(3303), SITE(132358), t199396, uint32_t(3)); }); });
return undefined;
}
}
Value g_89697 = ({ const Value t199399 = get(self, NM(154), SITE(132359)); ({ const Value t199400[] = {Value(0.0), lo_89691, Value(0.0), hi_89692}; invoke(t199399, NM(280), SITE(132360), t199400, uint32_t(4)); }); });
for (Walk t199401(listed({listed({Value(0.0), ({ const Value t199403 = get(B13_89694, NM(78), SITE(132361)); ({ const Value t199404[] = {Value(function(w14955, "", 1, {}, 2))}; invoke(t199403, NM(16), SITE(132362), t199404, uint32_t(1)); }); })}), listed({Value(0.38), get(B13_89694, NM(78), SITE(132363))}), listed({Value(0.44), ({ const Value t199405 = get(B13_89694, NM(78), SITE(132364)); ({ const Value t199406[] = {Value(function(w14956, "", 2, {B13_89694}, 2))}; invoke(t199405, NM(16), SITE(132365), t199406, uint32_t(1)); }); })}), listed({Value(0.46), get(B13_89694, NM(289), SITE(132366))}), listed({Value(1.0), get(B13_89694, NM(336), SITE(132367))})})); t199401.next();) { const Value t199402 = listOf(t199401.now()); Value t_89706 = element(t199402, 0.0); Value c2_89707 = element(t199402, 1.0);
(void)({ const Value t199407 = g_89697; ({ const Value t199408[] = {t_89706, f14953(c2_89707)}; invoke(t199407, NM(43), SITE(132368), t199408, uint32_t(2)); }); });
}
(void)({ const Value t199409 = g_89697; set(get(self, NM(154), SITE(132369)), NM(25), t199409, SITE(132370)); t199409; });
(void)({ const Value t199410 = get(self, NM(154), SITE(132371)); ({ const Value t199411[] = {p_89695}; invoke(t199410, NM(176), SITE(132372), t199411, uint32_t(1)); }); });
return undefined;
}
// back 118688
Value w15038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89987 = c[0]; 
(void)({ const Value t200110[] = {P15_89987, TX(8957)}; call(G.line5_3923, undefined, t200110, uint32_t(2)); });
(void)({ const Value t200111 = P15_89987; ({ const Value t200112[] = {({ const Value t200113[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3902, undefined, t200113, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t200111, NM(198), SITE(132619), t200112, uint32_t(4)); }); });
(void)({ const Value t200114 = P15_89987; ({ const Value t200115[] = {({ const Value t200116[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3900, undefined, t200116, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t200114, NM(196), SITE(132620), t200115, uint32_t(3)); }); });
(void)({ const Value t200117[] = {P15_89987, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8958), Value(true), Value(2.2)}; call(G.lam_7046, undefined, t200117, uint32_t(5)); });
(void)({ const Value t200118 = P15_89987; ({ const Value t200119[] = {TX(1475), ({ const Value t200120[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3900, undefined, t200120, uint32_t(5)); })}; invoke(t200118, NM(272), SITE(132621), t200119, uint32_t(2)); }); });
(void)({ const Value t200121 = P15_89987; ({ const Value t200122[] = {({ const Value t200123[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3900, undefined, t200123, uint32_t(5)); }), TX(8926)}; invoke(t200121, NM(121), SITE(132622), t200122, uint32_t(2)); }); });
return undefined;
}
// face 119744
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90175 = c[0]; 
(void)({ const Value t201289 = P15_90175; ({ const Value t201290[] = {({ const Value t201291[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3900, undefined, t201291, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201289, NM(196), SITE(132952), t201290, uint32_t(2)); }); });
return undefined;
}
// back 120114
Value w15149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90231 = c[0]; 
(void)({ const Value t201753[] = {P15_90231, ({ const Value t201754[] = {G.KTRU_3974}; call(G.shell2_3905, undefined, t201754, uint32_t(1)); }), Value(function(w15150, "", 0, {P15_90231}, 2))}; call(G.inside10_3907, undefined, t201753, uint32_t(3)); });
(void)({ const Value t201755[] = {P15_90231, ({ const Value t201756[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3902, undefined, t201756, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_3943, undefined, t201755, uint32_t(5)); });
(void)({ const Value t201757[] = {P15_90231, ({ const Value t201758[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3902, undefined, t201758, uint32_t(5)); }), Value(function(w15151, "", 0, {P15_90231}, 2))}; call(G.inside10_3907, undefined, t201757, uint32_t(3)); });
(void)({ const Value t201759 = P15_90231; ({ const Value t201760[] = {TX(9071), Value(2.6), TX(2555), Value(1.0)}; invoke(t201759, NM(198), SITE(133080), t201760, uint32_t(4)); }); });
for (Walk t201761(listed({Value(20.0), Value(40.0)})); t201761.next();) { Value x_90233 = t201761.now();
(void)({ const Value t201762 = P15_90231; ({ const Value t201763[] = {glue({TX(1694), x_90233, TX(8970), x_90233, TX(9072)}), Value(1.8), TX(2555), Value(1.0)}; invoke(t201762, NM(1847), SITE(133081), t201763, uint32_t(4)); }); });
}
Value g_90232 = ({ const Value t201764[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3900, undefined, t201764, uint32_t(5)); });
(void)({ const Value t201765 = P15_90231; ({ const Value t201766[] = {g_90232}; invoke(t201765, NM(196), SITE(133082), t201766, uint32_t(1)); }); });
(void)({ const Value t201767 = P15_90231; ({ const Value t201768[] = {g_90232, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3908, Value(0.3)}), listed({Value(0.5), G.SH_3908, Value(0.06)}), listed({Value(0.92), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t201767, NM(251), SITE(133083), t201768, uint32_t(4)); }); });
(void)({ const Value t201769 = P15_90231; ({ const Value t201770[] = {g_90232, Value(0.7), TX(2550), Value(0.8)}; invoke(t201769, NM(198), SITE(133084), t201770, uint32_t(4)); }); });
for (Walk t201771(listed({Value(70.0), Value(79.0), Value(88.0)})); t201771.next();) { Value y_90234 = t201771.now();
(void)({ const Value t201772 = P15_90231; ({ const Value t201773[] = {glue({TX(9045), y_90234, TX(9046), y_90234}), Value(0.7), TX(2550), Value(0.5)}; invoke(t201772, NM(198), SITE(133085), t201773, uint32_t(4)); }); });
}
(void)({ const Value t201774 = P15_90231; ({ const Value t201775[] = {({ const Value t201776[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3900, undefined, t201776, uint32_t(5)); }), TX(2555)}; invoke(t201774, NM(121), SITE(133086), t201775, uint32_t(2)); }); });
for (Walk t201777(listed({Value(30.0)})); t201777.next();) { Value x_90235 = t201777.now();
(void)({ const Value t201778 = P15_90231; ({ const Value t201779[] = {({ const Value t201780[] = {Value((num(x_90235) - 3.0)), Value(58.0), add(x_90235, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3900, undefined, t201780, uint32_t(5)); }), TX(2555)}; invoke(t201778, NM(121), SITE(133087), t201779, uint32_t(2)); }); });
}
(void)({ const Value t201781 = P15_90231; ({ const Value t201782[] = {({ const Value t201783[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3900, undefined, t201783, uint32_t(5)); }), TX(2555)}; invoke(t201781, NM(196), SITE(133088), t201782, uint32_t(2)); }); });
(void)({ const Value t201784 = P15_90231; ({ const Value t201785[] = {({ const Value t201786[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3900, undefined, t201786, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t201784, NM(251), SITE(133089), t201785, uint32_t(4)); }); });
(void)({ const Value t201787[] = {P15_90231, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(9073), Value(false), Value(1.0), TX(2555)}; call(G.lam_7046, undefined, t201787, uint32_t(6)); });
(void)({ const Value t201788[] = {P15_90231, Value(47.0)}; call(G.keip_3971, undefined, t201788, uint32_t(2)); });
(void)({ const Value t201789[] = {P15_90231, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3915, undefined, t201789, uint32_t(4)); });
return undefined;
}
// pair2 120612
Value w15183(const Call& c) { (void)c;     Value x02_90307 = c[0]; Value x12_90308 = c[1]; Value y02_90309 = c[2]; Value y12_90310 = c[3]; Value t202109 = c[4]; if (t202109.undef()) t202109 = Value(3.0); Value r_90311 = t202109; 
return Value(function(w15184, "", 1, {x02_90307, x12_90308, y02_90309, y12_90310, r_90311}, 2));
}
// dash 124886
Value w15440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91254 = c[0]; 
Value TW_91255 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t208675 = P15_91254; ({ const Value t208676[] = {({ const Value t208677[] = {TX(10037)}; call(G.s_4029, undefined, t208677, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t208675, NM(196), SITE(135390), t208676, uint32_t(2)); }); });
(void)({ const Value t208678 = P15_91254; ({ const Value t208679[] = {({ const Value t208680[] = {TX(10037)}; call(G.s_4029, undefined, t208680, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t208678, NM(251), SITE(135391), t208679, uint32_t(4)); }); });
(void)({ const Value t208681 = P15_91254; ({ const Value t208682[] = {({ const Value t208683[] = {TX(10038)}; call(G.s_4029, undefined, t208683, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t208681, NM(196), SITE(135392), t208682, uint32_t(2)); }); });
(void)({ const Value t208684 = P15_91254; ({ const Value t208685[] = {({ const Value t208686[] = {TX(10038)}; call(G.s_4029, undefined, t208686, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t208684, NM(251), SITE(135393), t208685, uint32_t(4)); }); });
for (Walk t208687(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t208687.next();) { Value x_91262 = t208687.now();
(void)({ const Value t208688 = P15_91254; ({ const Value t208689[] = {glue({TX(1694), x_91262, TX(10039), add(x_91262, Value(12.0)), TX(10040)}), Value(0.7), TX(1477), Value(0.9)}; invoke(t208688, NM(198), SITE(135394), t208689, uint32_t(4)); }); });
}
(void)({ const Value t208690 = P15_91254; ({ const Value t208691[] = {({ const Value t208692[] = {TX(10041)}; call(G.s_4029, undefined, t208692, uint32_t(1)); }), Value(0.7), TX(1477), Value(1.0)}; invoke(t208690, NM(198), SITE(135395), t208691, uint32_t(4)); }); });
(void)({ const Value t208693 = P15_91254; ({ const Value t208694[] = {({ const Value t208695[] = {TX(10042)}; call(G.s_4029, undefined, t208695, uint32_t(1)); }), Value(0.7), TX(1477), Value(1.0)}; invoke(t208693, NM(198), SITE(135396), t208694, uint32_t(4)); }); });
Value K_91257 = ({ const Value t208696[] = {TX(10043)}; call(G.s_4029, undefined, t208696, uint32_t(1)); });
(void)({ const Value t208697 = P15_91254; ({ const Value t208698[] = {K_91257, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208697, NM(196), SITE(135397), t208698, uint32_t(2)); }); });
(void)({ const Value t208699 = P15_91254; ({ const Value t208700[] = {K_91257, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t208699, NM(251), SITE(135398), t208700, uint32_t(4)); }); });
(void)({ const Value t208701 = P15_91254; ({ const Value t208702[] = {K_91257, Value(0.4), TX(1477), Value(0.8)}; invoke(t208701, NM(198), SITE(135399), t208702, uint32_t(4)); }); });
(void)({ const Value t208703 = P15_91254; ({ const Value t208704[] = {TX(10044), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t208703, NM(198), SITE(135400), t208704, uint32_t(4)); }); });
(void)({ const Value t208705 = P15_91254; ({ const Value t208706[] = {({ const Value t208707[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring4_4032, undefined, t208707, uint32_t(3)); }), TX(1479), Value(0.85)}; invoke(t208705, NM(196), SITE(135401), t208706, uint32_t(3)); }); });
(void)({ const Value t208708 = P15_91254; ({ const Value t208709[] = {({ const Value t208710[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring4_4032, undefined, t208710, uint32_t(3)); }), TX(1477)}; invoke(t208708, NM(196), SITE(135402), t208709, uint32_t(2)); }); });
(void)({ const Value t208711 = P15_91254; ({ const Value t208712[] = {({ const Value t208713[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring4_4032, undefined, t208713, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t208711, NM(196), SITE(135403), t208712, uint32_t(2)); }); });
(void)({ const Value t208714 = P15_91254; ({ const Value t208715[] = {({ const Value t208716[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring4_4032, undefined, t208716, uint32_t(3)); }), TX(1628), Value(0.3)}; invoke(t208714, NM(196), SITE(135404), t208715, uint32_t(3)); }); });
for (Walk t208717(listed({Value((-27.6)), Value((-30.4))})); t208717.next();) { Value y_91263 = t208717.now();
{
(void)({ const Value t208718 = P15_91254; ({ const Value t208719[] = {({ const Value t208720[] = {Value(28.6), y_91263, Value(1.0)}; call(G.ring4_4032, undefined, t208720, uint32_t(3)); }), TX(2594)}; invoke(t208718, NM(196), SITE(135405), t208719, uint32_t(2)); }); });
(void)({ const Value t208721 = P15_91254; ({ const Value t208722[] = {glue({TX(10045), y_91263, TX(10046), add(y_91263, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t208721, NM(198), SITE(135406), t208722, uint32_t(4)); }); });
}
}
(void)({ const Value t208723 = P15_91254; ({ const Value t208724[] = {({ const Value t208725[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_4033, undefined, t208725, uint32_t(5)); }), TX(1477)}; invoke(t208723, NM(196), SITE(135407), t208724, uint32_t(2)); }); });
{ double y_91264 = (-38.2);
for (; (y_91264 < (-34.0)); (void)(y_91264 = (y_91264 + 1.2))) {
(void)({ const Value t208727 = P15_91254; ({ const Value t208728[] = {glue({TX(10047), Value(y_91264), TX(10048), Value(y_91264)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t208727, NM(198), SITE(135408), t208728, uint32_t(4)); }); });
} }
Value Q4_91258 = ({ const Value t208729[] = {TX(10049)}; call(G.s_4029, undefined, t208729, uint32_t(1)); });
(void)({ const Value t208730 = P15_91254; ({ const Value t208731[] = {Q4_91258, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t208730, NM(196), SITE(135409), t208731, uint32_t(2)); }); });
(void)({ const Value t208732 = P15_91254; ({ const Value t208733[] = {Q4_91258, Value(0.35), TX(1477), Value(0.8)}; invoke(t208732, NM(198), SITE(135410), t208733, uint32_t(4)); }); });
for (Walk t208734(listed({Value((-20.8)), Value((-24.4))})); t208734.next();) { Value y_91265 = t208734.now();
{ double x_91266 = 41.0;
for (; (x_91266 < 57.0); (void)(x_91266 = (x_91266 + 3.0))) {
{
(void)({ const Value t208736 = P15_91254; ({ const Value t208737[] = {({ const Value t208738[] = {Value(x_91266), y_91265, Value(1.0)}; call(G.ring4_4032, undefined, t208738, uint32_t(3)); }), TX(1477)}; invoke(t208736, NM(196), SITE(135411), t208737, uint32_t(2)); }); });
(void)({ const Value t208739 = P15_91254; ({ const Value t208740[] = {({ const Value t208741[] = {Value(x_91266), y_91265, Value(0.5)}; call(G.ring4_4032, undefined, t208741, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t208739, NM(196), SITE(135412), t208740, uint32_t(2)); }); });
}
} }
}
for (Walk t208742(listed({Value((-29.4)), Value((-34.2))})); t208742.next();) { Value y_91267 = t208742.now();
{ double x_91268 = 41.6;
for (; (x_91268 < 56.0); (void)(x_91268 = (x_91268 + 4.4))) {
{
(void)({ const Value t208744 = P15_91254; ({ const Value t208745[] = {({ const Value t208746[] = {Value(x_91268), y_91267, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4033, undefined, t208746, uint32_t(5)); }), TX(1477)}; invoke(t208744, NM(196), SITE(135413), t208745, uint32_t(2)); }); });
(void)({ const Value t208747 = P15_91254; ({ const Value t208748[] = {({ const Value t208749[] = {Value(x_91268), y_91267, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4033, undefined, t208749, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t208747, NM(198), SITE(135414), t208748, uint32_t(4)); }); });
}
} }
}
{ double x_91269 = 41.0;
for (; (x_91269 < 57.0); (void)(x_91269 = (x_91269 + 3.0))) {
{
(void)({ const Value t208751 = P15_91254; ({ const Value t208752[] = {({ const Value t208753[] = {Value(x_91269), Value((-39.4)), Value(1.0)}; call(G.ring4_4032, undefined, t208753, uint32_t(3)); }), TX(1477)}; invoke(t208751, NM(196), SITE(135415), t208752, uint32_t(2)); }); });
(void)({ const Value t208754 = P15_91254; ({ const Value t208755[] = {({ const Value t208756[] = {Value(x_91269), Value((-39.4)), Value(0.5)}; call(G.ring4_4032, undefined, t208756, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t208754, NM(196), SITE(135416), t208755, uint32_t(2)); }); });
}
} }
for (Walk t208757(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t208757.next();) { const Value t208758 = listOf(t208757.now()); Value x_91270 = element(t208758, 0.0); Value c2_91271 = element(t208758, 1.0);
{
(void)({ const Value t208759 = P15_91254; ({ const Value t208760[] = {({ const Value t208761[] = {x_91270, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_4033, undefined, t208761, uint32_t(5)); }), TX(1477)}; invoke(t208759, NM(196), SITE(135417), t208760, uint32_t(2)); }); });
(void)({ const Value t208762 = P15_91254; ({ const Value t208763[] = {({ const Value t208764[] = {x_91270, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_4033, undefined, t208764, uint32_t(5)); }), c2_91271}; invoke(t208762, NM(196), SITE(135418), t208763, uint32_t(2)); }); });
}
}
Value Z6_91259 = ({ const Value t208765[] = {TX(10050)}; call(G.s_4029, undefined, t208765, uint32_t(1)); });
(void)({ const Value t208766 = P15_91254; ({ const Value t208767[] = {Z6_91259, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208766, NM(196), SITE(135419), t208767, uint32_t(2)); }); });
(void)({ const Value t208768 = P15_91254; ({ const Value t208769[] = {Z6_91259, Value(0.35), TX(1477), Value(0.8)}; invoke(t208768, NM(198), SITE(135420), t208769, uint32_t(4)); }); });
(void)({ const Value t208770 = P15_91254; ({ const Value t208771[] = {({ const Value t208772[] = {TX(10051)}; call(G.s_4029, undefined, t208772, uint32_t(1)); }), TX(1477)}; invoke(t208770, NM(196), SITE(135421), t208771, uint32_t(2)); }); });
{ double y_91272 = (-36.0);
for (; (y_91272 < (-31.6)); (void)(y_91272 = (y_91272 + 1.1))) {
(void)({ const Value t208774 = P15_91254; ({ const Value t208775[] = {glue({TX(10052), Value(y_91272), TX(10053), Value(y_91272)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t208774, NM(198), SITE(135422), t208775, uint32_t(4)); }); });
} }
(void)f15441(TX(10054), 3.2, P15_91254);
(void)({ const Value t208776 = P15_91254; ({ const Value t208777[] = {({ const Value t208778[] = {TX(10055)}; call(G.s_4029, undefined, t208778, uint32_t(1)); }), TW_91255}; invoke(t208776, NM(196), SITE(135423), t208777, uint32_t(2)); }); });
(void)({ const Value t208779 = P15_91254; ({ const Value t208780[] = {({ const Value t208781[] = {TX(10055)}; call(G.s_4029, undefined, t208781, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.02)})})}; invoke(t208779, NM(251), SITE(135424), t208780, uint32_t(4)); }); });
(void)({ const Value t208782 = P15_91254; ({ const Value t208783[] = {({ const Value t208784[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring4_4032, undefined, t208784, uint32_t(3)); }), TX(1477)}; invoke(t208782, NM(196), SITE(135425), t208783, uint32_t(2)); }); });
(void)({ const Value t208785 = P15_91254; ({ const Value t208786[] = {({ const Value t208787[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring4_4032, undefined, t208787, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t208785, NM(198), SITE(135426), t208786, uint32_t(4)); }); });
(void)({ const Value t208788 = P15_91254; ({ const Value t208789[] = {({ const Value t208790[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring4_4032, undefined, t208790, uint32_t(3)); }), TX(1628), Value(0.25)}; invoke(t208788, NM(196), SITE(135427), t208789, uint32_t(3)); }); });
(void)({ const Value t208791 = P15_91254; ({ const Value t208792[] = {({ const Value t208793[] = {TX(9443)}; call(G.s_4029, undefined, t208793, uint32_t(1)); }), TX(1477)}; invoke(t208791, NM(196), SITE(135428), t208792, uint32_t(2)); }); });
(void)({ const Value t208794 = P15_91254; ({ const Value t208795[] = {({ const Value t208796[] = {TX(10056)}; call(G.s_4029, undefined, t208796, uint32_t(1)); }), TX(1477)}; invoke(t208794, NM(196), SITE(135429), t208795, uint32_t(2)); }); });
(void)({ const Value t208797 = P15_91254; ({ const Value t208798[] = {({ const Value t208799[] = {TX(10057)}; call(G.s_4029, undefined, t208799, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208797, NM(196), SITE(135430), t208798, uint32_t(2)); }); });
return undefined;
}
// curve3 125254
Value w15454(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91355 = c[0]; Value shut3_91356 = c[1]; 
Value n3_91357 = lengthOf(a2_91355, SITE(135646));

Value d_91361 = glue({TX(1694), ({ const Value t209416[] = {element(element(a2_91355, 0.0), 0.0)}; call(G.R_4050, undefined, t209416, uint32_t(1)); }), TX(1), ({ const Value t209417[] = {element(element(a2_91355, 0.0), 1.0)}; call(G.R_4050, undefined, t209417, uint32_t(1)); })});
{ double i_91370 = 0.0;
for (; ({ double t209419 = i_91370; less(Value(t209419), (truthy(shut3_91356) ? n3_91357 : Value((num(n3_91357) - 1.0))), 0); }); (i_91370 = (i_91370 + 1.0))) {
{
Value p_91371 = f15455(Value(i_91370), shut3_91356, a2_91355, n3_91357); Value q2_91372 = f15455(Value((i_91370 + 1.0)), shut3_91356, a2_91355, n3_91357); double l_91373 = (f15456(p_91371, q2_91372) / 3.0); Value s2_91374 = f15457(Value(i_91370), shut3_91356, n3_91357, a2_91355); Value t_91375 = f15457(({ const double t209420 = Jmod((i_91370 + 1.0), num(n3_91357)); truthy(t209420) ? Value(t209420) : (truthy(shut3_91356) ? Value(0.0) : n3_91357); }), shut3_91356, n3_91357, a2_91355);
Value c2_91376 = (truthy(s2_91374) ? listed({({ Value t209421 = element(p_91371, 0.0); add(t209421, Value((num(element(s2_91374, 0.0)) * l_91373))); }), ({ Value t209422 = element(p_91371, 1.0); add(t209422, Value((num(element(s2_91374, 1.0)) * l_91373))); })}) : listed({({ Value t209424 = element(p_91371, 0.0); add(t209424, Value((({ Value t209423 = element(q2_91372, 0.0); (num(t209423) - num(element(p_91371, 0.0))); }) / 3.0))); }), ({ Value t209426 = element(p_91371, 1.0); add(t209426, Value((({ Value t209425 = element(q2_91372, 1.0); (num(t209425) - num(element(p_91371, 1.0))); }) / 3.0))); })})); Value e_91377 = (truthy(t_91375) ? listed({Value(({ Value t209427 = element(q2_91372, 0.0); (num(t209427) - (num(element(t_91375, 0.0)) * l_91373)); })), Value(({ Value t209428 = element(q2_91372, 1.0); (num(t209428) - (num(element(t_91375, 1.0)) * l_91373)); }))}) : listed({Value(({ Value t209430 = element(q2_91372, 0.0); (num(t209430) - (({ Value t209429 = element(q2_91372, 0.0); (num(t209429) - num(element(p_91371, 0.0))); }) / 3.0)); })), Value(({ Value t209432 = element(q2_91372, 1.0); (num(t209432) - (({ Value t209431 = element(q2_91372, 1.0); (num(t209431) - num(element(p_91371, 1.0))); }) / 3.0)); }))}));
(void)(d_91361 = ({ Value t209442 = d_91361; add(t209442, (truthy(({ const Value t209441 = element(p_91371, 2.0); !truthy(t209441) ? t209441 : element(q2_91372, 2.0); })) ? glue({TX(2547), ({ const Value t209433[] = {element(q2_91372, 0.0)}; call(G.R_4050, undefined, t209433, uint32_t(1)); }), TX(1), ({ const Value t209434[] = {element(q2_91372, 1.0)}; call(G.R_4050, undefined, t209434, uint32_t(1)); })}) : glue({TX(2571), ({ const Value t209435[] = {element(c2_91376, 0.0)}; call(G.R_4050, undefined, t209435, uint32_t(1)); }), TX(1), ({ const Value t209436[] = {element(c2_91376, 1.0)}; call(G.R_4050, undefined, t209436, uint32_t(1)); }), TX(220), ({ const Value t209437[] = {element(e_91377, 0.0)}; call(G.R_4050, undefined, t209437, uint32_t(1)); }), TX(1), ({ const Value t209438[] = {element(e_91377, 1.0)}; call(G.R_4050, undefined, t209438, uint32_t(1)); }), TX(220), ({ const Value t209439[] = {element(q2_91372, 0.0)}; call(G.R_4050, undefined, t209439, uint32_t(1)); }), TX(1), ({ const Value t209440[] = {element(q2_91372, 1.0)}; call(G.R_4050, undefined, t209440, uint32_t(1)); })}))); }));
}
} }
return ({ Value t209443 = d_91361; add(t209443, (truthy(shut3_91356) ? TX(2548) : TX(2))); });
}
// hat2 125370
Value w15485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91504 = c[0]; Value y_91505 = c[1]; Value front6_91506 = c[2]; Value peak3_91507 = c[3]; 
if (truthy(get(get(P15_91504, NM(137), SITE(135707)), NM(569), SITE(135708)))) {
return undefined;
}
Value c2_91508 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_91509 = ({ const Value t209635[] = {glue({TX(9539), Value((num(y_91505) - 13.4)), TX(10170), Value((num(y_91505) - 13.0)), TX(10171), Value((num(y_91505) - 10.0)), TX(10172), Value((num(y_91505) - 3.0)), TX(10173), add(y_91505, Value(4.0)), TX(2605), add(y_91505, Value(11.0)), TX(10174), add(y_91505, Value(14.0)), TX(2602), add(y_91505, Value(14.8))})}; call(G.half2_4054, undefined, t209635, uint32_t(1)); });
(void)({ const Value t209636 = P15_91504; ({ const Value t209637[] = {d_91509, c2_91508}; invoke(t209636, NM(196), SITE(135709), t209637, uint32_t(2)); }); });
(void)({ const Value t209638 = P15_91504; ({ const Value t209639[] = {d_91509, Value((num(y_91505) - 13.0)), add(y_91505, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t209638, NM(251), SITE(135710), t209639, uint32_t(4)); }); });
(void)({ const Value t209640 = P15_91504; ({ const Value t209641[] = {d_91509, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t209640, NM(1846), SITE(135711), t209641, uint32_t(4)); }); });
(void)({ const Value t209642 = P15_91504; ({ const Value t209643[] = {d_91509, Value(0.4), TX(1477), Value(0.6)}; invoke(t209642, NM(198), SITE(135712), t209643, uint32_t(4)); }); });
if (!truthy(front6_91506)) {
{
(void)({ const Value t209644 = P15_91504; ({ const Value t209645[] = {({ const Value t209646[] = {glue({TX(9539), Value((num(y_91505) - 13.6)), TX(10170), Value((num(y_91505) - 13.2)), TX(10171), Value((num(y_91505) - 10.2)), TX(10175), Value((num(y_91505) - 10.6)), TX(2602), Value((num(y_91505) - 11.6))})}; call(G.half2_4054, undefined, t209646, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t209644, NM(196), SITE(135713), t209645, uint32_t(3)); }); });
return undefined;
}
}
Value v_91510 = ({ const Value t209647[] = {glue({TX(9539), Value((num(y_91505) - 5.4)), TX(10176), Value((num(y_91505) - 5.0)), TX(10177), Value((num(y_91505) - 3.0)), TX(10178), add(y_91505, Value(1.0)), TX(10177), add(y_91505, Value(5.4)), TX(10176), add(y_91505, Value(7.0)), TX(2602), add(y_91505, Value(7.4))})}; call(G.half2_4054, undefined, t209647, uint32_t(1)); });
(void)({ const Value t209648 = P15_91504; ({ const Value t209649[] = {v_91510, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t209648, NM(196), SITE(135714), t209649, uint32_t(2)); }); });
(void)({ const Value t209650 = P15_91504; ({ const Value t209651[] = {v_91510, Value((num(y_91505) - 5.0)), add(y_91505, Value(7.4)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t209650, NM(251), SITE(135715), t209651, uint32_t(4)); }); });
(void)({ const Value t209652 = P15_91504; ({ const Value t209653[] = {v_91510, Value(0.5), TX(1477), Value(0.7)}; invoke(t209652, NM(198), SITE(135716), t209653, uint32_t(4)); }); });
(void)({ const Value t209654 = P15_91504; ({ const Value t209655[] = {({ const Value t209656[] = {glue({TX(9539), Value((num(y_91505) - 10.4)), TX(10179), Value((num(y_91505) - 10.2)), TX(10180), Value((num(y_91505) - 8.8)), TX(2602), Value((num(y_91505) - 8.6))})}; call(G.half2_4054, undefined, t209656, uint32_t(1)); }), TX(1477), Value(0.7)}; invoke(t209654, NM(196), SITE(135717), t209655, uint32_t(3)); }); });
if (truthy(peak3_91507)) {
{
Value q2_91511 = ({ const Value t209657[] = {glue({TX(9539), add(y_91505, Value(5.4)), TX(10181), add(y_91505, Value(4.4)), TX(10182), add(y_91505, Value(5.6)), TX(10183), add(y_91505, Value(9.0)), TX(10184), add(y_91505, Value(12.0)), TX(2602), add(y_91505, Value(13.0))})}; call(G.half2_4054, undefined, t209657, uint32_t(1)); });
(void)({ const Value t209658 = P15_91504; ({ const Value t209659[] = {q2_91511, c2_91508}; invoke(t209658, NM(196), SITE(135718), t209659, uint32_t(2)); }); });
(void)({ const Value t209660 = P15_91504; ({ const Value t209661[] = {q2_91511, add(y_91505, Value(4.0)), add(y_91505, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t209660, NM(251), SITE(135719), t209661, uint32_t(4)); }); });
(void)({ const Value t209662 = P15_91504; ({ const Value t209663[] = {q2_91511, Value(0.4), TX(1477), Value(0.6)}; invoke(t209662, NM(198), SITE(135720), t209663, uint32_t(4)); }); });
}
}
return undefined;
}
// front 127952
Value w15585(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92035 = c[0]; 
Value D10_92036 = ({ const Value t214722[] = {G.F10_4118}; call(G.sym_4105, undefined, t214722, uint32_t(1)); });
(void)({ const Value t214723 = P15_92035; ({ const Value t214724[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t214723, NM(568), SITE(137429), t214724, uint32_t(3)); }); });
(void)({ const Value t214725 = P15_92035; ({ const Value t214726[] = {TX(11141), TX(1470)}; invoke(t214725, NM(121), SITE(137430), t214726, uint32_t(2)); }); });
(void)({ const Value t214727 = P15_92035; ({ const Value t214728[] = {TX(11142), TX(1470)}; invoke(t214727, NM(196), SITE(137431), t214728, uint32_t(2)); }); });
(void)({ const Value t214729 = P15_92035; ({ const Value t214730[] = {D10_92036}; invoke(t214729, NM(196), SITE(137432), t214730, uint32_t(1)); }); });
(void)({ const Value t214731[] = {P15_92035, D10_92036, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_4109, undefined, t214731, uint32_t(5)); });
(void)({ const Value t214732[] = {P15_92035, TX(11143), TX(11144), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_4112, undefined, t214732, uint32_t(6)); });
(void)({ const Value t214733 = P15_92035; ({ const Value t214734[] = {({ const Value t214735[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_4108, undefined, t214735, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t214733, NM(196), SITE(137433), t214734, uint32_t(3)); }); });
(void)({ const Value t214736 = P15_92035; ({ const Value t214737[] = {TX(11145), Value(0.9), TX(1477), Value(1.0)}; invoke(t214736, NM(198), SITE(137434), t214737, uint32_t(4)); }); });
(void)({ const Value t214738 = P15_92035; ({ const Value t214739[] = {TX(11146), Value(0.9), TX(1477), Value(1.0)}; invoke(t214738, NM(198), SITE(137435), t214739, uint32_t(4)); }); });
Value N8_92037 = TX(11147);
(void)({ const Value t214740 = P15_92035; ({ const Value t214741[] = {N8_92037, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.35), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t214740, NM(251), SITE(137436), t214741, uint32_t(4)); }); });
(void)({ const Value t214742 = P15_92035; ({ const Value t214743[] = {TX(11148), Value(0.55), TX(2550), Value(0.8)}; invoke(t214742, NM(1847), SITE(137437), t214743, uint32_t(4)); }); });
(void)({ const Value t214744 = P15_92035; ({ const Value t214745[] = {TX(11149), Value(1.8), TX(1470), Value(0.3)}; invoke(t214744, NM(1847), SITE(137438), t214745, uint32_t(4)); }); });
Value S37_92038 = TX(11150);
(void)({ const Value t214746 = P15_92035; ({ const Value t214747[] = {S37_92038}; invoke(t214746, NM(196), SITE(137439), t214747, uint32_t(1)); }); });
(void)({ const Value t214748 = P15_92035; ({ const Value t214749[] = {S37_92038, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.6), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t214748, NM(251), SITE(137440), t214749, uint32_t(4)); }); });
(void)({ const Value t214750 = P15_92035; ({ const Value t214751[] = {TX(11151), TX(1477)}; invoke(t214750, NM(196), SITE(137441), t214751, uint32_t(2)); }); });
(void)({ const Value t214752 = P15_92035; ({ const Value t214753[] = {S37_92038, Value(0.45), TX(2550), Value(0.7)}; invoke(t214752, NM(198), SITE(137442), t214753, uint32_t(4)); }); });
Value G17_92039 = TX(11152);
(void)({ const Value t214754 = P15_92035; ({ const Value t214755[] = {TX(11153), TX(1470), Value(0.7)}; invoke(t214754, NM(196), SITE(137443), t214755, uint32_t(3)); }); });
(void)({ const Value t214756 = P15_92035; ({ const Value t214757[] = {G17_92039, TX(1477)}; invoke(t214756, NM(196), SITE(137444), t214757, uint32_t(2)); }); });
for (Walk t214758(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t214758.next();) { Value y_92043 = t214758.now();
(void)({ const Value t214759 = P15_92035; ({ const Value t214760[] = {glue({TX(11154), y_92043, TX(11155), add(y_92043, Value(0.6)), TX(11156), add(y_92043, Value(0.6)), TX(11157), y_92043}), Value(0.45), TX(2555), Value(1.0)}; invoke(t214759, NM(198), SITE(137445), t214760, uint32_t(4)); }); });
}
(void)({ const Value t214761 = P15_92035; ({ const Value t214762[] = {G17_92039, Value(0.6), TX(2550), Value(0.8)}; invoke(t214761, NM(198), SITE(137446), t214762, uint32_t(4)); }); });
Value L3_92040 = TX(11158);
(void)({ const Value t214763 = P15_92035; ({ const Value t214764[] = {L3_92040, TX(1477)}; invoke(t214763, NM(121), SITE(137447), t214764, uint32_t(2)); }); });
(void)({ const Value t214765 = P15_92035; ({ const Value t214766[] = {TX(11159), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t214765, NM(121), SITE(137448), t214766, uint32_t(2)); }); });
(void)({ const Value t214767 = P15_92035; ({ const Value t214768[] = {TX(1905), TX(11160), TX(1479)}; invoke(t214767, NM(272), SITE(137449), t214768, uint32_t(3)); }); });
(void)({ const Value t214769 = P15_92035; ({ const Value t214770[] = {TX(11161), TX(1479), Value(0.8)}; invoke(t214769, NM(121), SITE(137450), t214770, uint32_t(3)); }); });
(void)({ const Value t214771 = P15_92035; ({ const Value t214772[] = {({ const Value t214773[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_4107, undefined, t214773, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t214771, NM(121), SITE(137451), t214772, uint32_t(2)); }); });
(void)({ const Value t214774 = P15_92035; ({ const Value t214775[] = {TX(8928), ({ const Value t214776[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_4107, undefined, t214776, uint32_t(3)); })}; invoke(t214774, NM(272), SITE(137452), t214775, uint32_t(2)); }); });
(void)({ const Value t214777 = P15_92035; ({ const Value t214778[] = {({ const Value t214779[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_4107, undefined, t214779, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t214777, NM(121), SITE(137453), t214778, uint32_t(2)); }); });
(void)({ const Value t214780 = P15_92035; ({ const Value t214781[] = {TX(202), ({ const Value t214782[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_4107, undefined, t214782, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t214780, NM(272), SITE(137454), t214781, uint32_t(3)); }); });
(void)({ const Value t214783 = P15_92035; ({ const Value t214784[] = {({ const Value t214785[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_4107, undefined, t214785, uint32_t(3)); }), TX(1628), Value(0.7)}; invoke(t214783, NM(121), SITE(137455), t214784, uint32_t(3)); }); });
(void)({ const Value t214786 = P15_92035; ({ const Value t214787[] = {({ const Value t214788[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_4107, undefined, t214788, uint32_t(3)); }), TX(1648)}; invoke(t214786, NM(121), SITE(137456), t214787, uint32_t(2)); }); });
(void)({ const Value t214789 = P15_92035; ({ const Value t214790[] = {L3_92040, Value(0.5), TX(2550), Value(0.8)}; invoke(t214789, NM(1847), SITE(137457), t214790, uint32_t(4)); }); });
(void)({ const Value t214791 = P15_92035; ({ const Value t214792[] = {TX(11162), Value(0.9), TX(2550), Value(0.8)}; invoke(t214791, NM(198), SITE(137458), t214792, uint32_t(4)); }); });
Value M7_92041 = TX(11163);
(void)({ const Value t214793 = P15_92035; ({ const Value t214794[] = {M7_92041, TX(1477)}; invoke(t214793, NM(196), SITE(137459), t214794, uint32_t(2)); }); });
(void)({ const Value t214795[] = {P15_92035, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2555), Value(1.2)}; call(G.bars3_4114, undefined, t214795, uint32_t(7)); });
(void)({ const Value t214796 = P15_92035; ({ const Value t214797[] = {M7_92041, Value(0.5), TX(2550), Value(0.7)}; invoke(t214796, NM(198), SITE(137460), t214797, uint32_t(4)); }); });
(void)({ const Value t214798 = P15_92035; ({ const Value t214799[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t214798, NM(600), SITE(137461), t214799, uint32_t(4)); }); });
Value C6_92042 = TX(11164);
(void)({ const Value t214800 = P15_92035; ({ const Value t214801[] = {C6_92042, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t214800, NM(1848), SITE(137462), t214801, uint32_t(4)); }); });
(void)({ const Value t214802 = P15_92035; ({ const Value t214803[] = {C6_92042, Value(0.5), TX(2550), Value(0.75)}; invoke(t214802, NM(1847), SITE(137463), t214803, uint32_t(4)); }); });
(void)({ const Value t214804 = P15_92035; ({ const Value t214805[] = {TX(11165), Value(0.4), TX(2550), Value(0.6)}; invoke(t214804, NM(1847), SITE(137464), t214805, uint32_t(4)); }); });
(void)({ const Value t214806 = P15_92035; ({ const Value t214807[] = {TX(11166), Value(0.5), TX(2550), Value(0.7)}; invoke(t214806, NM(1847), SITE(137465), t214807, uint32_t(4)); }); });
(void)({ const Value t214808 = P15_92035; ({ const Value t214809[] = {TX(11167), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t214808, NM(1848), SITE(137466), t214809, uint32_t(4)); }); });
(void)({ const Value t214810 = P15_92035; ({ const Value t214811[] = {TX(11168), TX(1477)}; invoke(t214810, NM(121), SITE(137467), t214811, uint32_t(2)); }); });
(void)({ const Value t214812 = P15_92035; ({ const Value t214813[] = {TX(11169), Value(0.45), TX(2550), Value(0.55)}; invoke(t214812, NM(1847), SITE(137468), t214813, uint32_t(4)); }); });
(void)({ const Value t214814 = P15_92035; ({ const Value t214815[] = {TX(11170), TX(1477)}; invoke(t214814, NM(196), SITE(137469), t214815, uint32_t(2)); }); });
return undefined;
}
// front 130488
Value w15696(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92646 = c[0]; 
(void)({ const Value t219106 = P15_92646; ({ const Value t219107[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t219106, NM(568), SITE(139160), t219107, uint32_t(3)); }); });
(void)({ const Value t219108 = P15_92646; ({ const Value t219109[] = {TX(12053), TX(1477)}; invoke(t219108, NM(196), SITE(139161), t219109, uint32_t(2)); }); });
(void)({ const Value t219110 = P15_92646; ({ const Value t219111[] = {TX(12054), TX(1470)}; invoke(t219110, NM(121), SITE(139162), t219111, uint32_t(2)); }); });
Value O2_92647 = ({ const Value t219112[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_4137, undefined, t219112, uint32_t(1)); });
(void)({ const Value t219113[] = {P15_92646, O2_92647, Value(86.0), Value(134.2), made(SHAPE(2127), {Value(0.28)})}; call(G.shell3_4141, undefined, t219113, uint32_t(5)); });
(void)({ const Value t219114[] = {P15_92646, ({ const Value t219115[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_4137, undefined, t219115, uint32_t(1)); }), ({ const Value t219116[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4137, undefined, t219116, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_4142, undefined, t219114, uint32_t(6)); });
(void)({ const Value t219117 = P15_92646; ({ const Value t219118[] = {TX(12055), Value(1.0), TX(1477)}; invoke(t219117, NM(198), SITE(139163), t219118, uint32_t(3)); }); });
(void)({ const Value t219119 = P15_92646; ({ const Value t219120[] = {({ const Value t219121[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_4137, undefined, t219121, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.5), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t219119, NM(251), SITE(139164), t219120, uint32_t(4)); }); });
(void)({ const Value t219122 = P15_92646; ({ const Value t219123[] = {TX(12056), Value(0.5), TX(2550), Value(0.8)}; invoke(t219122, NM(1847), SITE(139165), t219123, uint32_t(4)); }); });
(void)({ const Value t219124 = P15_92646; ({ const Value t219125[] = {TX(12057), Value(0.6), TX(1409), Value(0.6)}; invoke(t219124, NM(1847), SITE(139166), t219125, uint32_t(4)); }); });
(void)({ const Value t219126 = P15_92646; ({ const Value t219127[] = {TX(12058), Value(0.4), TX(2550), Value(0.5)}; invoke(t219126, NM(1847), SITE(139167), t219127, uint32_t(4)); }); });
(void)({ const Value t219128[] = {P15_92646, TX(12059), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; call(G.side4_4145, undefined, t219128, uint32_t(5)); });
(void)({ const Value t219129[] = {P15_92646, TX(12060), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; call(G.side4_4145, undefined, t219129, uint32_t(5)); });
Value L3_92648 = TX(12061);
(void)({ const Value t219130 = P15_92646; ({ const Value t219131[] = {L3_92648, TX(1477)}; invoke(t219130, NM(121), SITE(139168), t219131, uint32_t(2)); }); });
(void)({ const Value t219132 = P15_92646; ({ const Value t219133[] = {TX(202), TX(12062), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t219132, NM(272), SITE(139169), t219133, uint32_t(3)); }); });
(void)({ const Value t219134 = P15_92646; ({ const Value t219135[] = {TX(1905), TX(12063), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t219134, NM(272), SITE(139170), t219135, uint32_t(3)); }); });
if (!truthy(({ const Value t219136[] = {P15_92646, TX(202)}; call(G.on2_4143, undefined, t219136, uint32_t(2)); }))) {
{
(void)({ const Value t219137 = P15_92646; ({ const Value t219138[] = {TX(12062), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1628), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t219137, NM(1848), SITE(139171), t219138, uint32_t(4)); }); });
(void)({ const Value t219139 = P15_92646; ({ const Value t219140[] = {({ const Value t219141[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_4140, undefined, t219141, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t219139, NM(121), SITE(139172), t219140, uint32_t(3)); }); });
(void)({ const Value t219142 = P15_92646; ({ const Value t219143[] = {({ const Value t219144[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_4140, undefined, t219144, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t219142, NM(121), SITE(139173), t219143, uint32_t(3)); }); });
(void)({ const Value t219145 = P15_92646; ({ const Value t219146[] = {({ const Value t219147[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4139, undefined, t219147, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t219145, NM(121), SITE(139174), t219146, uint32_t(3)); }); });
(void)({ const Value t219148 = P15_92646; ({ const Value t219149[] = {({ const Value t219150[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4139, undefined, t219150, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t219148, NM(1847), SITE(139175), t219149, uint32_t(4)); }); });
(void)({ const Value t219151 = P15_92646; ({ const Value t219152[] = {({ const Value t219153[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_4140, undefined, t219153, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t219151, NM(121), SITE(139176), t219152, uint32_t(3)); }); });
}
}
{ double x_92653 = 35.4;
for (; (x_92653 < 63.0); (void)(x_92653 = (x_92653 + 1.7))) {
(void)({ const Value t219155 = P15_92646; ({ const Value t219156[] = {glue({TX(1694), Value(x_92653), TX(12064), Value(x_92653), TX(12065)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t219155, NM(1847), SITE(139177), t219156, uint32_t(4)); }); });
} }
for (Walk t219157(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t219157.next();) { Value y_92654 = t219157.now();
(void)({ const Value t219158 = P15_92646; ({ const Value t219159[] = {glue({TX(12066), y_92654, TX(9220), y_92654}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t219158, NM(1847), SITE(139178), t219159, uint32_t(4)); }); });
}
(void)({ const Value t219160 = P15_92646; ({ const Value t219161[] = {L3_92648, Value(0.4), TX(1477), Value(0.8)}; invoke(t219160, NM(1847), SITE(139179), t219161, uint32_t(4)); }); });
Value f3_92649 = TX(12067); Value i_92650 = TX(12068);
(void)({ const Value t219162 = P15_92646; ({ const Value t219163[] = {f3_92649, TX(1476)}; invoke(t219162, NM(196), SITE(139180), t219163, uint32_t(2)); }); });
(void)({ const Value t219164 = P15_92646; ({ const Value t219165[] = {f3_92649, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.4), TX(1476), Value(0.0)}), listed({Value(0.82), TX(1628), Value(0.55)}), listed({Value(0.9), TX(2576), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t219164, NM(251), SITE(139181), t219165, uint32_t(4)); }); });
(void)({ const Value t219166 = P15_92646; ({ const Value t219167[] = {f3_92649, Value(0.45), TX(1477), Value(0.8)}; invoke(t219166, NM(198), SITE(139182), t219167, uint32_t(4)); }); });
(void)({ const Value t219168 = P15_92646; ({ const Value t219169[] = {i_92650, TX(1477)}; invoke(t219168, NM(196), SITE(139183), t219169, uint32_t(2)); }); });
{ double k_92655 = 0.0;
for (; (k_92655 < 20.0); (k_92655 = (k_92655 + 1.0))) {
if (truthy(Jmod(k_92655, 4.0))) {
(void)({ const Value t219171 = P15_92646; ({ const Value t219172[] = {glue({TX(12069), Value((52.8 + (k_92655 * 0.95))), TX(12070), Value((52.8 + (k_92655 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t219171, NM(198), SITE(139184), t219172, uint32_t(4)); }); });
}
} }
{ double k_92656 = 1.0;
for (; (k_92656 < 5.0); (k_92656 = (k_92656 + 1.0))) {
{
double y_92657 = (52.8 + (k_92656 * 3.8)); double x_92658 = (27.8 + (k_92656 * 0.32));
(void)({ const Value t219174 = P15_92646; ({ const Value t219175[] = {glue({TX(1694), Value((-x_92658)), TX(1), Value(y_92657), TX(2547), Value(x_92658), TX(1), Value(y_92657)}), Value(0.7), TX(2594), Value(1.0)}; invoke(t219174, NM(198), SITE(139185), t219175, uint32_t(4)); }); });
}
} }
(void)({ const Value t219176 = P15_92646; ({ const Value t219177[] = {TX(12071), Value(1.1), TX(1476), Value(1.0)}; invoke(t219176, NM(198), SITE(139186), t219177, uint32_t(4)); }); });
(void)({ const Value t219178 = P15_92646; ({ const Value t219179[] = {i_92650, Value(0.4), TX(1477), Value(0.8)}; invoke(t219178, NM(198), SITE(139187), t219179, uint32_t(4)); }); });
(void)({ const Value t219180 = P15_92646; ({ const Value t219181[] = {({ const Value t219182[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_4137, undefined, t219182, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(0.88), TX(1409), Value(0.55)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t219180, NM(251), SITE(139188), t219181, uint32_t(4)); }); });
(void)({ const Value t219183 = P15_92646; ({ const Value t219184[] = {TX(12072), Value(0.7), TX(1477), Value(0.8)}; invoke(t219183, NM(198), SITE(139189), t219184, uint32_t(4)); }); });
(void)({ const Value t219185 = P15_92646; ({ const Value t219186[] = {TX(12073), Value(0.7), TX(1477), Value(0.75)}; invoke(t219185, NM(198), SITE(139190), t219186, uint32_t(4)); }); });
(void)({ const Value t219187 = P15_92646; ({ const Value t219188[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t219187, NM(600), SITE(139191), t219188, uint32_t(4)); }); });
(void)({ const Value t219189 = P15_92646; ({ const Value t219190[] = {({ const Value t219191[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_4137, undefined, t219191, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.65)})})}; invoke(t219189, NM(251), SITE(139192), t219190, uint32_t(4)); }); });
Value m3_92651 = TX(12074);
(void)({ const Value t219192 = P15_92646; ({ const Value t219193[] = {m3_92651, TX(1477)}; invoke(t219192, NM(196), SITE(139193), t219193, uint32_t(2)); }); });
for (Walk t219194(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t219194.next();) { Value y_92659 = t219194.now();
(void)({ const Value t219195 = P15_92646; ({ const Value t219196[] = {glue({TX(12075), y_92659, TX(12076), y_92659}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t219195, NM(198), SITE(139194), t219196, uint32_t(4)); }); });
}
{ double x_92660 = (-38.0);
for (; (x_92660 < 40.0); (void)(x_92660 = (x_92660 + 2.4))) {
(void)({ const Value t219198 = P15_92646; ({ const Value t219199[] = {glue({TX(1694), Value(x_92660), TX(12077), Value(x_92660), TX(12078)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t219198, NM(198), SITE(139195), t219199, uint32_t(4)); }); });
} }
for (Walk t219200(listed({Value(14.0), Value(30.0)})); t219200.next();) { Value x_92661 = t219200.now();
(void)({ const Value t219201 = P15_92646; ({ const Value t219202[] = {glue({TX(1694), Value((num(x_92661) - 0.7)), TX(12079)}), TX(1470)}; invoke(t219201, NM(121), SITE(139196), t219202, uint32_t(2)); }); });
}
Value s2_92652 = TX(12080);
(void)({ const Value t219203 = P15_92646; ({ const Value t219204[] = {s2_92652, TX(1470)}; invoke(t219203, NM(196), SITE(139197), t219204, uint32_t(2)); }); });
(void)({ const Value t219205 = P15_92646; ({ const Value t219206[] = {s2_92652, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.35), TX(1816), Value(0.5)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t219205, NM(251), SITE(139198), t219206, uint32_t(4)); }); });
(void)({ const Value t219207 = P15_92646; ({ const Value t219208[] = {TX(12081), Value(0.4), TX(2550), Value(0.6)}; invoke(t219207, NM(198), SITE(139199), t219208, uint32_t(4)); }); });
(void)({ const Value t219209 = P15_92646; ({ const Value t219210[] = {TX(12082), Value(0.5), TX(2550), Value(0.6)}; invoke(t219209, NM(1847), SITE(139200), t219210, uint32_t(4)); }); });
return undefined;
}
// rocker 131034
Value w15720(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92791 = c[0]; Value x_92792 = c[1]; Value y_92793 = c[2]; Value t219980 = c[3]; if (t219980.undef()) t219980 = Value(2.6); Value w_92794 = t219980; Value t219981 = c[4]; if (t219981.undef()) t219981 = Value(4.2); Value h4_92795 = t219981; Value t219982 = c[5]; if (t219982.undef()) t219982 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face5_92796 = t219982; 
(void)({ const Value t219983 = P15_92791; ({ const Value t219984[] = {({ const Value t219985[] = {x_92792, y_92793, w_92794, h4_92795, Value(0.3)}; call(G.box7_4108, undefined, t219985, uint32_t(5)); }), TX(1477)}; invoke(t219983, NM(196), SITE(139505), t219984, uint32_t(2)); }); });
(void)({ const Value t219986 = P15_92791; ({ const Value t219987[] = {({ const Value t219988[] = {x_92792, y_92793, w_92794, h4_92795, Value(0.3)}; call(G.box7_4108, undefined, t219988, uint32_t(5)); }), Value(0.3), TX(2594), Value(0.85)}; invoke(t219986, NM(198), SITE(139506), t219987, uint32_t(4)); }); });
(void)({ const Value t219989 = P15_92791; ({ const Value t219990[] = {({ const Value t219991[] = {x_92792, y_92793, Value((num(w_92794) - 0.9)), Value((num(h4_92795) - 1.0)), Value(0.2)}; call(G.box7_4108, undefined, t219991, uint32_t(5)); }), Value((num(y_92793) - (num(h4_92795) / 2.0))), add(y_92793, Value((num(h4_92795) / 2.0))), listed({listed({Value(0.0), face5_92796, Value(0.5)}), listed({Value(0.5), face5_92796}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t219989, NM(251), SITE(139507), t219990, uint32_t(4)); }); });
return undefined;
}
// rear 131522
Value w15743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92953 = c[0]; 
Value D10_92954 = ({ const Value t220816[] = {G.B38_4184}; call(G.sym_4105, undefined, t220816, uint32_t(1)); });
(void)({ const Value t220817 = P15_92953; ({ const Value t220818[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t220817, NM(568), SITE(139826), t220818, uint32_t(3)); }); });
(void)({ const Value t220819[] = {P15_92953, Value(106.0), Value(14.0), Value(40.0)}; call(G.under9_4111, undefined, t220819, uint32_t(4)); });
for (Walk t220820(listed({Value((-11.0)), Value(11.0)})); t220820.next();) { Value x_92961 = t220820.now();
{
(void)({ const Value t220821 = P15_92953; ({ const Value t220822[] = {({ const Value t220823[] = {x_92961, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_4108, undefined, t220823, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t220821, NM(251), SITE(139827), t220822, uint32_t(4)); }); });
}
}
(void)({ const Value t220824 = P15_92953; ({ const Value t220825[] = {D10_92954}; invoke(t220824, NM(196), SITE(139828), t220825, uint32_t(1)); }); });
(void)({ const Value t220826[] = {P15_92953, D10_92954, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_4109, undefined, t220826, uint32_t(5)); });
(void)({ const Value t220827[] = {P15_92953, D10_92954, Value(62.0), Value(74.0), Value(84.0), TX(1409), Value(0.34)}; call(G.band5_4110, undefined, t220827, uint32_t(7)); });
(void)({ const Value t220828 = P15_92953; ({ const Value t220829[] = {TX(12401), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.6), TX(1470), Value(0.34)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t220828, NM(1848), SITE(139829), t220829, uint32_t(4)); }); });
(void)({ const Value t220830 = P15_92953; ({ const Value t220831[] = {TX(12402), Value(0.5), TX(1470), Value(0.5)}; invoke(t220830, NM(1847), SITE(139830), t220831, uint32_t(4)); }); });
(void)({ const Value t220832 = P15_92953; ({ const Value t220833[] = {TX(12403), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t220832, NM(121), SITE(139831), t220833, uint32_t(2)); }); });
(void)({ const Value t220834 = P15_92953; ({ const Value t220835[] = {TX(12404), Value(0.7), TX(1476), Value(0.95)}; invoke(t220834, NM(1847), SITE(139832), t220835, uint32_t(4)); }); });
Value K_92955 = TX(12405);
(void)({ const Value t220836 = P15_92953; ({ const Value t220837[] = {({ const Value t220838[] = {K_92955}; call(G.sym_4105, undefined, t220838, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1409), Value(0.34)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t220836, NM(251), SITE(139833), t220837, uint32_t(4)); }); });
(void)({ const Value t220839 = P15_92953; ({ const Value t220840[] = {({ const Value t220841[] = {K_92955}; call(G.sym_4105, undefined, t220841, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t220839, NM(198), SITE(139834), t220840, uint32_t(4)); }); });
Value W9_92956 = ({ const Value t220842[] = {TX(12406)}; call(G.sym_4105, undefined, t220842, uint32_t(1)); }); Value V4_92957 = ({ const Value t220843[] = {TX(12407)}; call(G.sym_4105, undefined, t220843, uint32_t(1)); });
(void)({ const Value t220844[] = {P15_92953, W9_92956, V4_92957, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_4112, undefined, t220844, uint32_t(6)); });
(void)({ const Value t220845 = P15_92953; ({ const Value t220846[] = {W9_92956, Value(0.9), TX(1476), Value(0.95)}; invoke(t220845, NM(198), SITE(139835), t220846, uint32_t(4)); }); });
(void)({ const Value t220847 = P15_92953; ({ const Value t220848[] = {W9_92956, Value(0.25), TX(2550), Value(0.5)}; invoke(t220847, NM(198), SITE(139836), t220848, uint32_t(4)); }); });
for (Walk t220849(listed({Value((-10.0)), Value(10.0)})); t220849.next();) { Value x_92962 = t220849.now();
(void)({ const Value t220850 = P15_92953; ({ const Value t220851[] = {({ const Value t220852[] = {x_92962, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_4108, undefined, t220852, uint32_t(5)); }), TX(1476), Value((less(x_92962, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t220850, NM(196), SITE(139837), t220851, uint32_t(3)); }); });
}
Value R4_92958 = TX(12408);
(void)({ const Value t220853 = P15_92953; ({ const Value t220854[] = {R4_92958, TX(1477)}; invoke(t220853, NM(196), SITE(139838), t220854, uint32_t(2)); }); });
(void)({ const Value t220855 = P15_92953; ({ const Value t220856[] = {R4_92958, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1499), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t220855, NM(251), SITE(139839), t220856, uint32_t(4)); }); });
(void)({ const Value t220857 = P15_92953; ({ const Value t220858[] = {R4_92958, Value(0.4), TX(2550), Value(0.7)}; invoke(t220857, NM(198), SITE(139840), t220858, uint32_t(4)); }); });
(void)({ const Value t220859 = P15_92953; ({ const Value t220860[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t220859, NM(600), SITE(139841), t220860, uint32_t(4)); }); });
(void)({ const Value t220861 = P15_92953; ({ const Value t220862[] = {({ const Value t220863[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_4108, undefined, t220863, uint32_t(5)); }), TX(1476)}; invoke(t220861, NM(196), SITE(139842), t220862, uint32_t(2)); }); });
(void)({ const Value t220864 = P15_92953; ({ const Value t220865[] = {TX(2569), ({ const Value t220866[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_4108, undefined, t220866, uint32_t(5)); })}; invoke(t220864, NM(272), SITE(139843), t220865, uint32_t(2)); }); });
Value L3_92959 = TX(12409);
(void)({ const Value t220867 = P15_92953; ({ const Value t220868[] = {L3_92959, TX(1476)}; invoke(t220867, NM(121), SITE(139844), t220868, uint32_t(2)); }); });
(void)({ const Value t220869 = P15_92953; ({ const Value t220870[] = {L3_92959, Value(0.4), TX(2550), Value(0.75)}; invoke(t220869, NM(1847), SITE(139845), t220870, uint32_t(4)); }); });
(void)({ const Value t220871 = P15_92953; ({ const Value t220872[] = {TX(46), TX(12410), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t220871, NM(272), SITE(139846), t220872, uint32_t(3)); }); });
(void)({ const Value t220873 = P15_92953; ({ const Value t220874[] = {TX(1905), TX(12411), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t220873, NM(272), SITE(139847), t220874, uint32_t(3)); }); });
(void)({ const Value t220875 = P15_92953; ({ const Value t220876[] = {({ const Value t220877[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4107, undefined, t220877, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t220875, NM(121), SITE(139848), t220876, uint32_t(2)); }); });
(void)({ const Value t220878 = P15_92953; ({ const Value t220879[] = {({ const Value t220880[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4107, undefined, t220880, uint32_t(3)); }), Value(0.3), TX(2577), Value(0.8)}; invoke(t220878, NM(1847), SITE(139849), t220879, uint32_t(4)); }); });
(void)({ const Value t220881 = P15_92953; ({ const Value t220882[] = {({ const Value t220883[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_4107, undefined, t220883, uint32_t(4)); }), TX(1628), Value(0.4)}; invoke(t220881, NM(121), SITE(139850), t220882, uint32_t(3)); }); });
{ double x_92963 = 44.0;
for (; (x_92963 < 63.0); (void)(x_92963 = (x_92963 + 1.5))) {
(void)({ const Value t220885 = P15_92953; ({ const Value t220886[] = {glue({TX(1694), Value(x_92963), TX(12412), Value(x_92963), TX(12174)}), Value(0.18), TX(1477), Value(0.3)}; invoke(t220885, NM(1847), SITE(139851), t220886, uint32_t(4)); }); });
} }
Value U2_92960 = TX(12413);
(void)({ const Value t220887 = P15_92953; ({ const Value t220888[] = {U2_92960, TX(1476)}; invoke(t220887, NM(121), SITE(139852), t220888, uint32_t(2)); }); });
(void)({ const Value t220889 = P15_92953; ({ const Value t220890[] = {U2_92960, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2550), Value(0.7)}), listed({Value(0.3), TX(2577), Value(0.5)}), listed({Value(0.6), TX(1628), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t220889, NM(1848), SITE(139853), t220890, uint32_t(4)); }); });
(void)({ const Value t220891 = P15_92953; ({ const Value t220892[] = {U2_92960, Value(0.4), TX(2550), Value(0.7)}; invoke(t220891, NM(1847), SITE(139854), t220892, uint32_t(4)); }); });
(void)({ const Value t220893[] = {P15_92953, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_4186, undefined, t220893, uint32_t(4)); });
(void)({ const Value t220894 = P15_92953; ({ const Value t220895[] = {TX(12414), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t220894, NM(1848), SITE(139855), t220895, uint32_t(4)); }); });
for (Walk t220896(listed({Value((-11.0)), Value(11.0)})); t220896.next();) { Value x_92964 = t220896.now();
(void)({ const Value t220897 = P15_92953; ({ const Value t220898[] = {x_92964, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t220897, NM(772), SITE(139856), t220898, uint32_t(5)); }); });
}
return undefined;
}
// draw 131703
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92998 = c[0]; 
(void)({ const Value t221152 = P15_92998; ({ const Value t221153[] = {({ const Value t221154[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4107, undefined, t221154, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t221152, NM(198), SITE(139959), t221153, uint32_t(4)); }); });
(void)({ const Value t221155 = P15_92998; ({ const Value t221156[] = {({ const Value t221157[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_4107, undefined, t221157, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t221155, NM(198), SITE(139960), t221156, uint32_t(4)); }); });
(void)({ const Value t221158 = P15_92998; ({ const Value t221159[] = {({ const Value t221160[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_4107, undefined, t221160, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t221158, NM(198), SITE(139961), t221159, uint32_t(4)); }); });
(void)({ const Value t221161 = P15_92998; ({ const Value t221162[] = {({ const Value t221163[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4107, undefined, t221163, uint32_t(3)); }), Value(0.2), TX(2550), Value(0.6)}; invoke(t221161, NM(198), SITE(139962), t221162, uint32_t(4)); }); });
{ double i_92999 = 0.0;
for (; (i_92999 < 48.0); (i_92999 = (i_92999 + 1.0))) {
{
double a2_93000 = (i_92999 * 0.131); double r_93001 = (18.9 + (Jmod(i_92999, 3.0) * 0.4));
(void)({ const Value t221165 = P15_92998; ({ const Value t221166[] = {glue({TX(1694), ({ const Value t221167 = Value((r_93001 * std::cos(a2_93000))); ({ const Value t221168[] = {Value(2.0)}; invoke(t221167, NM(189), SITE(139963), t221168, uint32_t(1)); }); }), TX(1), ({ const Value t221169 = Value((r_93001 * std::sin(a2_93000))); ({ const Value t221170[] = {Value(2.0)}; invoke(t221169, NM(189), SITE(139964), t221170, uint32_t(1)); }); }), TX(2547), ({ const Value t221171 = Value((r_93001 * std::cos((a2_93000 + 0.1)))); ({ const Value t221172[] = {Value(2.0)}; invoke(t221171, NM(189), SITE(139965), t221172, uint32_t(1)); }); }), TX(1), ({ const Value t221173 = Value((r_93001 * std::sin((a2_93000 + 0.1)))); ({ const Value t221174[] = {Value(2.0)}; invoke(t221173, NM(189), SITE(139966), t221174, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t221165, NM(198), SITE(139967), t221166, uint32_t(4)); }); });
}
} }
for (Walk t221175(listed({Value(3.0), Value(177.0), Value(270.0)})); t221175.next();) { Value a2_93002 = t221175.now();
{
double c2_93003 = std::cos(((num(a2_93002) * M_PI) / 180.0)); double s2_93004 = std::sin(((num(a2_93002) * M_PI) / 180.0)); Value S37_93006 = glue({TX(1694), f15748(Value(4.0), 3.4, c2_93003, s2_93004), TX(2547), f15748(Value(12.0), 2.0, c2_93003, s2_93004), TX(2547), f15748(Value(16.4), 1.7, c2_93003, s2_93004), TX(2547), f15748(Value(18.3), 3.0, c2_93003, s2_93004), TX(2547), f15748(Value(18.3), (-3.0), c2_93003, s2_93004), TX(2547), f15748(Value(16.4), (-1.7), c2_93003, s2_93004), TX(2547), f15748(Value(12.0), (-2.0), c2_93003, s2_93004), TX(2547), f15748(Value(4.0), (-3.4), c2_93003, s2_93004), TX(2548)});
(void)({ const Value t221176 = P15_92998; ({ const Value t221177[] = {S37_93006, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t221176, NM(196), SITE(139968), t221177, uint32_t(2)); }); });
(void)({ const Value t221178 = P15_92998; ({ const Value t221179[] = {S37_93006, Value(0.3), TX(2550), Value(0.6)}; invoke(t221178, NM(198), SITE(139969), t221179, uint32_t(4)); }); });
(void)({ const Value t221180 = P15_92998; ({ const Value t221181[] = {glue({TX(1694), f15748(Value(6.0), 2.7, c2_93003, s2_93004), TX(2547), f15748(Value(12.0), 1.65, c2_93003, s2_93004), TX(2547), f15748(Value(16.4), 1.35, c2_93003, s2_93004)}), Value(0.3), TX(1628), Value(0.8)}; invoke(t221180, NM(198), SITE(139970), t221181, uint32_t(4)); }); });
for (Walk t221182(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t221182.next();) { const Value t221183 = listOf(t221182.now()); Value r_93009 = element(t221183, 0.0); Value q2_93010 = element(t221183, 1.0);
{
const Value t221188 = listOf(({ const Value t221186 = ({ const Value t221184 = f15748(r_93009, 0.0, c2_93003, s2_93004); ({ const Value t221185[] = {TX(1)}; invoke(t221184, NM(20), SITE(139971), t221185, uint32_t(1)); }); }); ({ const Value t221187[] = {global(NM(1073), SITE(139972))}; invoke(t221186, NM(16), SITE(139973), t221187, uint32_t(1)); }); })); Value x_93011 = element(t221188, 0.0); Value y_93012 = element(t221188, 1.0);
(void)({ const Value t221189 = P15_92998; ({ const Value t221190[] = {({ const Value t221191[] = {x_93011, y_93012, q2_93010}; call(G.ell_4107, undefined, t221191, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t221189, NM(196), SITE(139974), t221190, uint32_t(2)); }); });
(void)({ const Value t221192 = P15_92998; ({ const Value t221193[] = {({ const Value t221194[] = {x_93011, y_93012, q2_93010}; call(G.ell_4107, undefined, t221194, uint32_t(3)); }), Value(0.2), TX(2550), Value(0.8)}; invoke(t221192, NM(198), SITE(139975), t221193, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t221195 = P15_92998; ({ const Value t221196[] = {({ const Value t221197[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4107, undefined, t221197, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t221195, NM(196), SITE(139976), t221196, uint32_t(2)); }); });
(void)({ const Value t221198 = P15_92998; ({ const Value t221199[] = {({ const Value t221200[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4107, undefined, t221200, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t221198, NM(251), SITE(139977), t221199, uint32_t(4)); }); });
(void)({ const Value t221201 = P15_92998; ({ const Value t221202[] = {({ const Value t221203[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4107, undefined, t221203, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.9)}; invoke(t221201, NM(198), SITE(139978), t221202, uint32_t(4)); }); });
(void)({ const Value t221204 = P15_92998; ({ const Value t221205[] = {({ const Value t221206[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_4107, undefined, t221206, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t221204, NM(196), SITE(139979), t221205, uint32_t(2)); }); });
(void)({ const Value t221207 = P15_92998; ({ const Value t221208[] = {({ const Value t221209[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_4107, undefined, t221209, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t221207, NM(196), SITE(139980), t221208, uint32_t(2)); }); });
{ double i_93013 = (-2.0);
for (; (i_93013 < 2.0); (i_93013 = (i_93013 + 1.0))) {
{ double k_93014 = (-2.0);
for (; (k_93014 < 2.0); (k_93014 = (k_93014 + 1.0))) {
if (truthy(Jmod(({ double t221212 = i_93013; (t221212 + k_93014); }), 2.0))) {
(void)({ const Value t221213 = P15_92998; ({ const Value t221214[] = {glue({TX(1694), Value(i_93013), TX(1), Value(k_93014), TX(12472)}), TX(1628), Value(0.9)}; invoke(t221213, NM(196), SITE(139981), t221214, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t221215 = P15_92998; ({ const Value t221216[] = {({ const Value t221217[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_4107, undefined, t221217, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t221215, NM(198), SITE(139982), t221216, uint32_t(4)); }); });
return undefined;
}
// rear 134373
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93646 = c[0]; 
Value B13_93647 = ({ const Value t226145[] = {G.E44_4217}; call(G.half2_4054, undefined, t226145, uint32_t(1)); });
(void)({ const Value t226146 = P15_93646; ({ const Value t226147[] = {B13_93647, TX(1499)}; invoke(t226146, NM(196), SITE(141763), t226147, uint32_t(2)); }); });
(void)({ const Value t226148 = P15_93646; ({ const Value t226149[] = {B13_93647, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.5), TX(1477), Value(0.12)}), listed({Value(0.8), TX(1628), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226148, NM(251), SITE(141764), t226149, uint32_t(4)); }); });
(void)({ const Value t226150 = P15_93646; ({ const Value t226151[] = {({ const Value t226152[] = {TX(13420)}; call(G.run4_4057, undefined, t226152, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.5)}; invoke(t226150, NM(1847), SITE(141765), t226151, uint32_t(4)); }); });
if (!truthy(get(get(P15_93646, NM(137), SITE(141766)), NM(569), SITE(141767)))) {
{
(void)({ const Value t226153 = P15_93646; ({ const Value t226154[] = {({ const Value t226155[] = {TX(13421)}; call(G.half2_4054, undefined, t226155, uint32_t(1)); }), ({ const Value t226156[] = {P15_93646}; call(G.CLOTH7_4222, undefined, t226156, uint32_t(1)); })}; invoke(t226153, NM(196), SITE(141768), t226154, uint32_t(2)); }); });
(void)({ const Value t226157 = P15_93646; ({ const Value t226158[] = {({ const Value t226159[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_4058, undefined, t226159, uint32_t(4)); }), G.HELM3_4221}; invoke(t226157, NM(196), SITE(141769), t226158, uint32_t(2)); }); });
(void)({ const Value t226160 = P15_93646; ({ const Value t226161[] = {({ const Value t226162[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_4058, undefined, t226162, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t226160, NM(251), SITE(141770), t226161, uint32_t(4)); }); });
}
}
(void)({ const Value t226163 = P15_93646; ({ const Value t226164[] = {({ const Value t226165[] = {TX(13422)}; call(G.half2_4054, undefined, t226165, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t226163, NM(196), SITE(141771), t226164, uint32_t(2)); }); });
if (!truthy(get(get(P15_93646, NM(137), SITE(141772)), NM(1006), SITE(141773)))) {
{
(void)({ const Value t226166 = P15_93646; ({ const Value t226167[] = {({ const Value t226168[] = {TX(13423)}; call(G.run4_4057, undefined, t226168, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t226166, NM(198), SITE(141774), t226167, uint32_t(4)); }); });
(void)({ const Value t226169 = P15_93646; ({ const Value t226170[] = {({ const Value t226171[] = {TX(13424)}; call(G.run4_4057, undefined, t226171, uint32_t(1)); }), Value(0.9), TX(1628), Value(0.75)}; invoke(t226169, NM(198), SITE(141775), t226170, uint32_t(4)); }); });
}
}
(void)({ const Value t226172 = P15_93646; ({ const Value t226173[] = {({ const Value t226174[] = {TX(13425)}; call(G.half2_4054, undefined, t226174, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t226172, NM(196), SITE(141776), t226173, uint32_t(2)); }); });
for (Walk t226175(listed({Value(1.0), Value((-1.0))})); t226175.next();) { Value s2_93650 = t226175.now();
{
Value c2_93651 = ({ const Value t226176[] = {glue({Value((num(s2_93650) * 13.0)), TX(13426), Value((num(s2_93650) * 25.4)), TX(13427), Value((num(s2_93650) * 30.6)), TX(13426), Value((num(s2_93650) * 18.6)), TX(13428)})}; call(G.shut_4056, undefined, t226176, uint32_t(1)); });
(void)({ const Value t226177 = P15_93646; ({ const Value t226178[] = {c2_93651, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t226177, NM(196), SITE(141777), t226178, uint32_t(2)); }); });
(void)({ const Value t226179 = P15_93646; ({ const Value t226180[] = {c2_93651, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t226179, NM(251), SITE(141778), t226180, uint32_t(4)); }); });
(void)({ const Value t226181 = P15_93646; ({ const Value t226182[] = {c2_93651, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t226181, NM(198), SITE(141779), t226182, uint32_t(4)); }); });
for (Walk t226183(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t226183.next();) { const Value t226184 = listOf(t226183.now()); Value x_93652 = element(t226184, 0.0); Value y_93653 = element(t226184, 1.0);
(void)({ const Value t226185 = P15_93646; ({ const Value t226186[] = {({ const Value t226187[] = {Value((num(s2_93650) * num(x_93652))), y_93653, Value(0.7)}; call(G.ov2_4058, undefined, t226187, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t226185, NM(196), SITE(141780), t226186, uint32_t(2)); }); });
}
(void)({ const Value t226188 = P15_93646; ({ const Value t226189[] = {({ const Value t226190[] = {Value((num(s2_93650) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_4058, undefined, t226190, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t226188, NM(196), SITE(141781), t226189, uint32_t(2)); }); });
(void)({ const Value t226191 = P15_93646; ({ const Value t226192[] = {({ const Value t226193[] = {Value((num(s2_93650) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_4058, undefined, t226193, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t226191, NM(196), SITE(141782), t226192, uint32_t(2)); }); });
(void)({ const Value t226194 = P15_93646; ({ const Value t226195[] = {({ const Value t226196[] = {Value((num(s2_93650) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_4058, undefined, t226196, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t226194, NM(198), SITE(141783), t226195, uint32_t(4)); }); });
(void)({ const Value t226197 = P15_93646; ({ const Value t226198[] = {({ const Value t226199[] = {Value(((num(s2_93650) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_4059, undefined, t226199, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t226197, NM(251), SITE(141784), t226198, uint32_t(4)); }); });
}
}
for (Walk t226200(listed({Value(1.0), Value((-1.0))})); t226200.next();) { Value s2_93654 = t226200.now();
{
(void)({ const Value t226201 = P15_93646; ({ const Value t226202[] = {glue({TX(1694), Value((num(s2_93654) * 34.0)), TX(13429), Value((num(s2_93654) * 43.0)), TX(13430)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t226201, NM(1847), SITE(141785), t226202, uint32_t(4)); }); });
{ double i_93655 = 0.0;
for (; (i_93655 < 7.0); (i_93655 = (i_93655 + 1.0))) {
(void)({ const Value t226204 = P15_93646; ({ const Value t226205[] = {glue({TX(1694), Value((num(s2_93654) * (31.4 + (i_93655 * 1.35)))), TX(1), Value((47.4 - (i_93655 * 3.9))), TX(2547), Value((num(s2_93654) * (39.0 + (i_93655 * 1.35)))), TX(1), Value((49.0 - (i_93655 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t226204, NM(1847), SITE(141786), t226205, uint32_t(4)); }); });
} }
(void)({ const Value t226206[] = {P15_93646, Value((num(s2_93654) * 12.0)), Value(54.0), Value((num(s2_93654) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_4219, undefined, t226206, uint32_t(6)); });
(void)({ const Value t226207[] = {P15_93646, Value((num(s2_93654) * 15.0)), Value(33.0), Value((num(s2_93654) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_4219, undefined, t226207, uint32_t(6)); });
(void)({ const Value t226208 = P15_93646; ({ const Value t226209[] = {({ const Value t226210[] = {Value((num(s2_93654) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_4058, undefined, t226210, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t226208, NM(121), SITE(141787), t226209, uint32_t(2)); }); });
(void)({ const Value t226211 = P15_93646; ({ const Value t226212[] = {({ const Value t226213[] = {Value((num(s2_93654) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_4058, undefined, t226213, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t226211, NM(121), SITE(141788), t226212, uint32_t(2)); }); });
(void)({ const Value t226214[] = {P15_93646, Value((num(s2_93654) * 12.0)), Value(17.0), Value((num(s2_93654) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_4219, undefined, t226214, uint32_t(6)); });
(void)({ const Value t226215[] = {P15_93646, Value((num(s2_93654) * 14.0)), Value(24.0), Value((num(s2_93654) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_4219, undefined, t226215, uint32_t(6)); });
(void)({ const Value t226216[] = {P15_93646, Value((num(s2_93654) * 57.0)), Value(53.0), Value((num(s2_93654) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_4219, undefined, t226216, uint32_t(6)); });
}
}
Value G17_93648 = ({ const Value t226217[] = {TX(13431)}; call(G.half2_4054, undefined, t226217, uint32_t(1)); });
(void)({ const Value t226218 = P15_93646; ({ const Value t226219[] = {G17_93648, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t226218, NM(196), SITE(141789), t226219, uint32_t(2)); }); });
(void)({ const Value t226220 = P15_93646; ({ const Value t226221[] = {G17_93648, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.5), TX(1477), Value(0.14)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226220, NM(251), SITE(141790), t226221, uint32_t(4)); }); });
(void)({ const Value t226222 = P15_93646; ({ const Value t226223[] = {G17_93648, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.3), TX(1477), Value(0.0)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.45)})})}; invoke(t226222, NM(1846), SITE(141791), t226223, uint32_t(4)); }); });
(void)({ const Value t226224 = P15_93646; ({ const Value t226225[] = {G17_93648, Value(0.5), TX(1477), Value(0.8)}; invoke(t226224, NM(198), SITE(141792), t226225, uint32_t(4)); }); });
for (Walk t226226(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t226226.next();) { Value x_93656 = t226226.now();
(void)({ const Value t226227 = P15_93646; ({ const Value t226228[] = {glue({TX(1694), x_93656, TX(13432)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t226227, NM(1847), SITE(141793), t226228, uint32_t(4)); }); });
}
for (Walk t226229(listed({Value(23.6), Value(31.0), Value(38.6)})); t226229.next();) { Value y_93657 = t226229.now();
(void)({ const Value t226230 = P15_93646; ({ const Value t226231[] = {glue({TX(13433), y_93657, TX(13434)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t226230, NM(1847), SITE(141794), t226231, uint32_t(4)); }); });
}
for (Walk t226232(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t226232.next();) { const Value t226233 = listOf(t226232.now()); Value x_93658 = element(t226233, 0.0); Value y_93659 = element(t226233, 1.0);
(void)({ const Value t226234 = P15_93646; ({ const Value t226235[] = {({ const Value t226236[] = {x_93658, y_93659, Value(0.9)}; call(G.ov2_4058, undefined, t226236, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t226234, NM(196), SITE(141795), t226235, uint32_t(2)); }); });
}
Value C6_93649 = ({ const Value t226237[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_4059, undefined, t226237, uint32_t(5)); });
(void)({ const Value t226238 = P15_93646; ({ const Value t226239[] = {C6_93649, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t226238, NM(196), SITE(141796), t226239, uint32_t(2)); }); });
(void)({ const Value t226240 = P15_93646; ({ const Value t226241[] = {C6_93649, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.7), TX(1477), Value(0.0)})})}; invoke(t226240, NM(251), SITE(141797), t226241, uint32_t(4)); }); });
(void)({ const Value t226242 = P15_93646; ({ const Value t226243[] = {C6_93649, Value(0.4), TX(1477), Value(0.6)}; invoke(t226242, NM(198), SITE(141798), t226243, uint32_t(4)); }); });
(void)({ const Value t226244 = P15_93646; ({ const Value t226245[] = {TX(13435), Value(1.0), TX(1477), Value(0.85)}; invoke(t226244, NM(1847), SITE(141799), t226245, uint32_t(4)); }); });
(void)({ const Value t226246 = P15_93646; ({ const Value t226247[] = {({ const Value t226248[] = {TX(13436)}; call(G.run4_4057, undefined, t226248, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t226246, NM(198), SITE(141800), t226247, uint32_t(4)); }); });
(void)({ const Value t226249 = P15_93646; ({ const Value t226250[] = {({ const Value t226251[] = {TX(13437)}; call(G.run4_4057, undefined, t226251, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t226249, NM(198), SITE(141801), t226250, uint32_t(4)); }); });
(void)({ const Value t226252 = P15_93646; ({ const Value t226253[] = {({ const Value t226254[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_4058, undefined, t226254, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t226252, NM(196), SITE(141802), t226253, uint32_t(2)); }); });
(void)({ const Value t226255 = P15_93646; ({ const Value t226256[] = {TX(1475), ({ const Value t226257[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_4058, undefined, t226257, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t226255, NM(272), SITE(141803), t226256, uint32_t(3)); }); });
if (!truthy(get(get(P15_93646, NM(137), SITE(141804)), NM(1006), SITE(141805)))) {
for (Walk t226258(listed({Value(1.0), Value((-1.0))})); t226258.next();) { Value s2_93660 = t226258.now();
{
(void)({ const Value t226259 = P15_93646; ({ const Value t226260[] = {glue({TX(1694), Value((num(s2_93660) * 14.0)), TX(13438), Value((num(s2_93660) * 24.0)), TX(13439)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t226259, NM(1847), SITE(141806), t226260, uint32_t(4)); }); });
(void)({ const Value t226261 = P15_93646; ({ const Value t226262[] = {glue({TX(1694), Value((num(s2_93660) * 13.4)), TX(13440), Value((num(s2_93660) * 23.0)), TX(13439)}), Value(1.4), TX(1628), Value(0.5)}; invoke(t226261, NM(1847), SITE(141807), t226262, uint32_t(4)); }); });
}
}
}
(void)({ const Value t226263 = P15_93646; ({ const Value t226264[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t226263, NM(772), SITE(141808), t226264, uint32_t(3)); }); });
(void)({ const Value t226265 = P15_93646; ({ const Value t226266[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t226265, NM(568), SITE(141809), t226266, uint32_t(3)); }); });
(void)({ const Value t226267 = P15_93646; ({ const Value t226268[] = {({ const Value t226269[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_4059, undefined, t226269, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t226267, NM(1848), SITE(141810), t226268, uint32_t(4)); }); });
{ double y_93661 = 5.0;
for (; (y_93661 < 68.0); (void)(y_93661 = (y_93661 + 4.2))) {
for (Walk t226271(listed({Value(66.0), Value(74.4), Value(82.8)})); t226271.next();) { Value x_93662 = t226271.now();
(void)({ const Value t226272 = P15_93646; ({ const Value t226273[] = {glue({TX(1694), x_93662, TX(1), Value(y_93661), TX(13441)}), Value(0.7), TX(1477), Value(0.75)}; invoke(t226272, NM(1847), SITE(141811), t226273, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 135016
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94066 = c[0]; Value L3_94067 = c[1]; Value X_94068 = c[2]; 
Value q2_94069 = ({ const Value t227297[] = {Value((num(L3_94067) * 0.5))}; call(X_94068, undefined, t227297, uint32_t(1)); }); Value T5_94070 = get(get(P15_94066, NM(137), SITE(142036)), NM(1086), SITE(142037));
(void)({ const Value t227298 = P15_94066; ({ const Value t227299[] = {glue({TX(1694), ({ const Value t227300[] = {Value(((-num(q2_94069)) * 0.62))}; call(G.N5_4224, undefined, t227300, uint32_t(1)); }), TX(1), ({ const Value t227301[] = {Value((num(L3_94067) * 0.1))}; call(G.N5_4224, undefined, t227301, uint32_t(1)); }), TX(8930), ({ const Value t227302[] = {Value(((-num(q2_94069)) * 0.58))}; call(G.N5_4224, undefined, t227302, uint32_t(1)); }), TX(1), ({ const Value t227303[] = {Value((num(L3_94067) * 0.62))}; call(G.N5_4224, undefined, t227303, uint32_t(1)); }), TX(220), ({ const Value t227304[] = {Value(((-num(q2_94069)) * 0.52))}; call(G.N5_4224, undefined, t227304, uint32_t(1)); }), TX(1), ({ const Value t227305[] = {Value((num(L3_94067) * 0.9))}; call(G.N5_4224, undefined, t227305, uint32_t(1)); }), TX(13484), ({ const Value t227306[] = {Value((num(q2_94069) * 0.62))}; call(G.N5_4224, undefined, t227306, uint32_t(1)); }), TX(1), ({ const Value t227307[] = {Value((num(L3_94067) * 0.1))}; call(G.N5_4224, undefined, t227307, uint32_t(1)); }), TX(8930), ({ const Value t227308[] = {Value((num(q2_94069) * 0.58))}; call(G.N5_4224, undefined, t227308, uint32_t(1)); }), TX(1), ({ const Value t227309[] = {Value((num(L3_94067) * 0.62))}; call(G.N5_4224, undefined, t227309, uint32_t(1)); }), TX(220), ({ const Value t227310[] = {Value((num(q2_94069) * 0.52))}; call(G.N5_4224, undefined, t227310, uint32_t(1)); }), TX(1), ({ const Value t227311[] = {Value((num(L3_94067) * 0.9))}; call(G.N5_4224, undefined, t227311, uint32_t(1)); })}), Value(0.5), TX(1477), Value(0.5)}; invoke(t227298, NM(198), SITE(142038), t227299, uint32_t(4)); }); });
for (Walk t227312(listed({Value((-1.0)), Value(1.0)})); t227312.next();) { Value s2_94071 = t227312.now();
(void)({ const Value t227313 = P15_94066; ({ const Value t227314[] = {({ const Value t227315[] = {Value((less(s2_94071, Value(0.0), 1) ? (num(q2_94069) * 0.62) : ((-num(q2_94069)) * 0.98))), Value(0.0), Value((less(s2_94071, Value(0.0), 1) ? (num(q2_94069) * 0.98) : ((-num(q2_94069)) * 0.62))), Value((num(L3_94067) * 0.84)), Value(8.0)}; call(G.box8_4234, undefined, t227315, uint32_t(5)); }), Value(0.0), Value((num(L3_94067) * 0.84)), listed({listed({Value(0.0), TX(1628), Value(0.06)}), listed({Value(0.5), TX(1628), Value(0.22)}), listed({Value(1.0), TX(1628), Value(0.04)})})}; invoke(t227313, NM(251), SITE(142039), t227314, uint32_t(4)); }); });
}
if (truthy(T5_94070)) {
for (Walk t227316(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t227316.next();) { const Value t227317 = listOf(t227316.now()); Value a2_94072 = element(t227317, 0.0); Value c2_94073 = element(t227317, 1.0);
(void)({ const Value t227318 = P15_94066; ({ const Value t227319[] = {glue({TX(1694), ({ const Value t227320[] = {Value((num(q2_94069) * num(a2_94072)))}; call(G.N5_4224, undefined, t227320, uint32_t(1)); }), TX(8931), ({ const Value t227321[] = {Value(((num(q2_94069) * num(a2_94072)) * 0.95))}; call(G.N5_4224, undefined, t227321, uint32_t(1)); }), TX(1), ({ const Value t227322[] = {Value((num(L3_94067) * 0.9))}; call(G.N5_4224, undefined, t227322, uint32_t(1)); })}), Value(1.4), c2_94073, Value(1.0)}; invoke(t227318, NM(1847), SITE(142040), t227319, uint32_t(4)); }); });
}
}
(void)({ const Value t227323 = P15_94066; ({ const Value t227324[] = {glue({TX(1694), ({ const Value t227325[] = {Value((num(q2_94069) * 0.66))}; call(G.N5_4224, undefined, t227325, uint32_t(1)); }), TX(1), ({ const Value t227326[] = {Value((num(L3_94067) * 0.86))}; call(G.N5_4224, undefined, t227326, uint32_t(1)); }), TX(2547), ({ const Value t227327[] = {Value((num(q2_94069) * 0.94))}; call(G.N5_4224, undefined, t227327, uint32_t(1)); }), TX(1), ({ const Value t227328[] = {Value((num(L3_94067) * 0.84))}; call(G.N5_4224, undefined, t227328, uint32_t(1)); })}), Value((truthy(get(get(P15_94066, NM(137), SITE(142041)), NM(398), SITE(142042))) ? 2.4 : 0.8)), TX(1477), Value(0.8)}; invoke(t227323, NM(1847), SITE(142043), t227324, uint32_t(4)); }); });
for (Walk t227329(listed({Value(0.26), Value(0.56)})); t227329.next();) { Value x_94074 = t227329.now();
(void)({ const Value t227330 = P15_94066; ({ const Value t227331[] = {({ const Value t227332[] = {Value(((num(q2_94069) * num(x_94074)) - 1.4)), Value(((num(L3_94067) * 0.8) - 1.4)), Value(((num(q2_94069) * num(x_94074)) + 1.4)), Value(((num(L3_94067) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_4234, undefined, t227332, uint32_t(5)); }), TX(1476)}; invoke(t227330, NM(121), SITE(142044), t227331, uint32_t(2)); }); });
}
return undefined;
}
// levelName 136013
Value w16045(const Call& c) { Globals& G = *now_; (void)c;     Value level2_94552 = c[0]; Value r_94553 = c[1]; 
return ({ Value t228425 = get(element(G.LEVELS3_4281, level2_94552), NM(64), SITE(142925)); add(t228425, (truthy(lengthOf(({ const Value t228424[] = {level2_94552, r_94553}; call(G.changed_4282, undefined, t228424, uint32_t(2)); }), SITE(142926))) ? TX(13509) : TX(2))); });
}
// function 136345
Value w16098(const Call& c) { (void)c;   const Value s2_94810 = c.fn->held_()[0];  Value h4_94813 = c[0]; 
return Value((less(s2_94810, get(h4_94813, NM(120), SITE(143340)), 1) && less(s2_94810, Value((num(get(h4_94813, NM(121), SITE(143341))) - 100.0)), 0)));
}
// glows 136545
Value w16120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3338), SITE(143588)))) {
for (Walk t229273(get(get(self, NM(3338), SITE(143589)), NM(273), SITE(143590))); t229273.next();) { const Value t229274 = listOf(t229273.now()); Value p_94978 = element(t229274, 0.0); Value c2_94979 = element(t229274, 1.0); Value r_94980 = element(t229274, 2.0);
(void)({ const Value t229275 = get(self, NM(1411), SITE(143591)); ({ const Value t229276[] = {listed({({ Value t229277 = element(p_94978, 0.0); add(t229277, element(get(get(self, NM(1411), SITE(143592)), NM(832), SITE(143593)), 0.0)); }), ({ Value t229278 = element(p_94978, 1.0); add(t229278, element(get(get(self, NM(1411), SITE(143594)), NM(832), SITE(143595)), 1.0)); }), ({ Value t229279 = element(p_94978, 2.0); add(t229279, element(get(get(self, NM(1411), SITE(143596)), NM(832), SITE(143597)), 2.0)); })}), r_94980, c2_94979, Value(0.5)}; invoke(t229275, NM(853), SITE(143598), t229276, uint32_t(4)); }); });
}
}
Value A3_94972 = get(self, NM(1411), SITE(143599)); Value s2_94973 = get(A3_94972, NM(1226), SITE(143600)); Value w_94974 = get(self, NM(4), SITE(143601)); Value e_94975 = get(A3_94972, NM(832), SITE(143602)); Value time_94976 = get(A3_94972, NM(1297), SITE(143603)); Value spot6_94977 = Value(function(w16121, "spot6", 6, {A3_94972, e_94975, self}, 2));
for (Walk t229280(get(self, NM(74), SITE(143604))); t229280.next();) { Value q2_94988 = t229280.now();
{
Value S37_94989 = ({ const Value t229281[] = {w_94974, q2_94988}; call(G.lockState_2848, undefined, t229281, uint32_t(2)); }); double jr_94990 = ((30.0 - num(({ const Value t229282[] = {({ const Value t229283 = w_94974; ({ const Value t229284[] = {get(q2_94988, NM(120), SITE(143605))}; invoke(t229283, NM(141), SITE(143606), t229284, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t229282, uint32_t(1)); }))) + 0.7);
(void)({ const Value t229285 = get(q2_94988, NM(1609), SITE(143607)); ({ const Value t229286[] = {Value(function(w16122, "", 2, {s2_94973, S37_94989, time_94976, spot6_94977, Value(jr_94990)}, 2))}; invoke(t229285, NM(21), SITE(143608), t229286, uint32_t(1)); }); });
{ double i_95002 = 0.0;
for (; ({ double t229288 = i_95002; less(Value(t229288), get(q2_94988, NM(1610), SITE(143609)), 0); }); (i_95002 = (i_95002 + 1.0))) {
{
Value a2_95003 = ({ Value t229289 = get(q2_94988, NM(1609), SITE(143610)); element(t229289, i_95002); }); Value b_95004 = ({ Value t229290 = get(q2_94988, NM(1609), SITE(143611)); element(t229290, (i_95002 + 1.0)); });
if ((less(b_95004, s2_94973, 0) || less(a2_95003, add(s2_94973, Value(260.0)), 1))) {
continue;
}
Value T5_95005 = (truthy(get(q2_94988, NM(109), SITE(143613))) ? ({ const Value t229291[] = {({ Value t229292 = get(S37_94989, NM(236), SITE(143612)); element(t229292, i_95002); })}; call(G.tone_3009, undefined, t229291, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_95008 = (std::ceil((num(add(a2_95003, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t229294 = x_95008; (t229294 < (num(b_95004) - 3.0)); }); (void)(x_95008 = (x_95008 + 6.0))) {
if (less(Value(x_95008), s2_94973, 1)) {
(void)({ const Value t229295[] = {Value(x_95008), Value((-2.95)), Value(5.95), Value(1.9), T5_95005, Value(0.3)}; call(spot6_94977, undefined, t229295, uint32_t(6)); });
}
} }
if (((({ double t229296 = std::fabs((num(a2_95003) - num(s2_94973))); Jmin(t229296, std::fabs((num(b_95004) - num(s2_94973)))); }) > 90.0) && ({ Value t229298 = ({ const Value t229297[] = {q2_94988, s2_94973}; call(G.roomAt_2844, undefined, t229297, uint32_t(2)); }); !equal(t229298, Value(i_95002)); }))) {
continue;
}
double d_95006 = std::fabs(num(({ Value t229299 = get(S37_94989, NM(232), SITE(143614)); element(t229299, i_95002); }))); double m3_95007 = (truthy(get(q2_94988, NM(109), SITE(143617))) ? ({ double t229303 = (0.3 * num(({ const Value t229300[] = {Value((d_95006 / 0.12))}; call(G.clamp4_224, undefined, t229300, uint32_t(1)); }))); (t229303 * num(({ const Value t229301[] = {({ Value t229302 = get(S37_94989, NM(236), SITE(143615)); element(t229302, i_95002); }), Value(0.01), Value(0.12)}; call(G.ease_227, undefined, t229301, uint32_t(3)); }))); }) : (0.34 * num(({ Value t229304 = get(S37_94989, NM(1616), SITE(143616)); element(t229304, i_95002); }))));
if ((m3_95007 > 0.02)) {
{
{ double x_95009 = (std::ceil((num(add(a2_95003, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t229306 = x_95009; (t229306 < (num(b_95004) - 2.0)); }); (void)(x_95009 = (x_95009 + 6.0))) {
if ((({ double t229307 = x_95009; less(Value(t229307), add(s2_94973, Value(1.0)), 1); }) && ({ double t229308 = x_95009; less(Value(t229308), add(s2_94973, Value(90.0)), 0); }))) {
for (Walk t229309(listed({listed({Value((jr_94990 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t229309.next();) { const Value t229310 = listOf(t229309.now()); Value o_95010 = element(t229310, 0.0); Value z_95011 = element(t229310, 1.0);
{ double n3_95012 = 0.0;
for (; (n3_95012 < 2.0); (n3_95012 = (n3_95012 + 1.0))) {
{
double u_95013 = Jmod(({ double t229313 = ({ double t229312 = (num(time_94976) * (truthy(get(q2_94988, NM(109), SITE(143618))) ? 0.42 : 1.3)); (t229312 + (n3_95012 / 2.0)); }); (t229313 + std::fabs(std::sin(num(add(Value((x_95009 * 7.3)), z_95011))))); }), 1.0);
(void)({ const Value t229314[] = {Value((x_95009 + (u_95013 * 0.8))), Value((num(o_95010) - (num(z_95011) * (1.2 + (1.2 * u_95013))))), Value((truthy(n3_95012) ? (5.6 - (2.4 * u_95013)) : (0.3 + (1.8 * u_95013)))), Value((1.3 + (2.4 * u_95013))), (truthy(get(q2_94988, NM(109), SITE(143619))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_95007) * std::sin((M_PI * Jmin(1.0, ((u_95013 * 1.1) + 0.06))))))}; call(spot6_94977, undefined, t229314, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// lift 136852
Value w16141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95153 = c[0]; Value o_95154 = c[1]; 
Value i_95155 = get(self, NM(53), SITE(143989)); Value e_95156 = ({ const Value t229744[] = {i_95155, add(get(i_95155, NM(77), SITE(143990)), x_95153)}; call(G.tar4_3625, undefined, t229744, uint32_t(2)); });
if (equal(get(i_95155, NM(56), SITE(143991)), TX(41))) {
return Value((less(o_95154, add(e_95156, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t229745[] = {Value((num(o_95154) - 11.8))}; call(G.abs11_4310, undefined, t229745, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t229746[] = {x_95153}; call(G.abs11_4310, undefined, t229746, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_95154, e_95156, 1) && less(o_95154, add(e_95156, Value(1.9)), 0)) && less(({ const Value t229747[] = {e_95156, ({ const Value t229748[] = {i_95155, add(add(get(i_95155, NM(77), SITE(143992)), x_95153), Value(3.0))}; call(G.tar4_3625, undefined, t229748, uint32_t(2)); }), ({ const Value t229749[] = {i_95155, Value((num(add(get(i_95155, NM(77), SITE(143993)), x_95153)) - 3.0))}; call(G.tar4_3625, undefined, t229749, uint32_t(2)); })}; call(G.min11_4312, undefined, t229747, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R4_95157 = ({ Value t229751; t229751 = ({ const Value t229752 = get(self, NM(853), SITE(143994)); if (t229752.none()) goto L229750; get(t229752, NM(435), SITE(143995)); }); L229750: t229751; });
return Value((less(o_95154, e_95156, 1) ? (((less(o_95154, Value((G.SHOP2_3623 + 0.1)), 0) && less(x_95153, Value(((-num((truthy(R4_95157) ? get(R4_95157, NM(121), SITE(143996)) : Value(7.0)))) - 3.1)), 1)) && less(x_95153, Value((3.1 - num((truthy(R4_95157) ? get(R4_95157, NM(120), SITE(143997)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// door 140061
Value w16415(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96701 = c[0]; 
(void)({ const Value t234174 = D10_96701; ({ const Value t234175[] = {({ const Value t234176 = D10_96701; ({ const Value t234177[] = {Value(0.0), Value(60.0)}; invoke(t234176, NM(1196), SITE(147549), t234177, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.7), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t234174, NM(251), SITE(147550), t234175, uint32_t(2)); }); });
Value I2_96702 = TX(13642);
(void)({ const Value t234178 = D10_96701; ({ const Value t234179[] = {I2_96702, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t234178, NM(196), SITE(147551), t234179, uint32_t(2)); }); });
(void)({ const Value t234180 = D10_96701; ({ const Value t234181[] = {I2_96702, Value(0.6), TX(1477), Value(0.8)}; invoke(t234180, NM(47), SITE(147552), t234181, uint32_t(4)); }); });
(void)({ const Value t234182 = D10_96701; ({ const Value t234183[] = {TX(13643), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t234182, NM(198), SITE(147553), t234183, uint32_t(4)); }); });
(void)({ const Value t234184 = D10_96701; ({ const Value t234185[] = {TX(13644), Value(0.4), TX(1477), Value(0.8)}; invoke(t234184, NM(198), SITE(147554), t234185, uint32_t(4)); }); });
(void)({ const Value t234186 = D10_96701; ({ const Value t234187[] = {TX(13645), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t234186, NM(198), SITE(147555), t234187, uint32_t(4)); }); });
(void)({ const Value t234188 = D10_96701; ({ const Value t234189[] = {({ const Value t234190 = D10_96701; ({ const Value t234191[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t234190, NM(107), SITE(147556), t234191, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(2.0)}; invoke(t234188, NM(196), SITE(147557), t234189, uint32_t(4)); }); });
(void)({ const Value t234192 = D10_96701; ({ const Value t234193[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1628), Value(0.5), Value(2.0)}; invoke(t234192, NM(198), SITE(147558), t234193, uint32_t(5)); }); });
(void)({ const Value t234194 = D10_96701; ({ const Value t234195[] = {({ const Value t234196 = D10_96701; ({ const Value t234197[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t234196, NM(15), SITE(147559), t234197, uint32_t(3)); }); }), TX(2594), Value(1.0), Value(2.0)}; invoke(t234194, NM(196), SITE(147560), t234195, uint32_t(4)); }); });
(void)({ const Value t234198[] = {D10_96701, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4432, undefined, t234198, uint32_t(5)); });
(void)({ const Value t234199 = D10_96701; ({ const Value t234200[] = {TX(13646), Value(1.8), TX(1477), Value(1.0), Value(5.0)}; invoke(t234199, NM(198), SITE(147561), t234200, uint32_t(5)); }); });
(void)({ const Value t234201 = D10_96701; ({ const Value t234202[] = {TX(13647), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t234201, NM(198), SITE(147562), t234202, uint32_t(5)); }); });
return undefined;
}
// dial 141374
Value w16517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97046 = c[0]; Value K_97047 = c[1]; Value cx_97048 = c[2]; Value cy_97049 = c[3]; Value r_97050 = c[4]; Value over21_97051 = c[5]; 
(void)({ const Value t235766 = x_97046; invoke(t235766, NM(31), SITE(148404), nullptr, uint32_t(0)); });
if (truthy(get(K_97047, NM(15), SITE(148405)))) {
{
(void)({ const Value t235767 = x_97046; invoke(t235767, NM(174), SITE(148406), nullptr, uint32_t(0)); });
(void)({ const Value t235768 = x_97046; ({ const Value t235769[] = {cx_97048, cy_97049, r_97050, Value(0.0), Value(7.0)}; invoke(t235768, NM(190), SITE(148407), t235769, uint32_t(5)); }); });
(void)({ const Value t235770 = TX(13831); set(x_97046, NM(25), t235770, SITE(148408)); t235770; });
(void)({ const Value t235771 = x_97046; invoke(t235771, NM(176), SITE(148409), nullptr, uint32_t(0)); });
Value n3_97052 = ({ Value t235773 = G.CLEAN_144; element(t235773, ({ const Value t235772[] = {get(get(K_97047, NM(957), SITE(148410)), NM(135), SITE(148411))}; call(G.bodyOf_91, undefined, t235772, uint32_t(1)); })); });
if (truthy(n3_97052)) {
{
(void)({ const Value t235774 = x_97046; invoke(t235774, NM(174), SITE(148412), nullptr, uint32_t(0)); });
(void)({ const Value t235775 = x_97046; ({ const Value t235776[] = {cx_97048, cy_97049, Value((num(r_97050) * num(n3_97052))), Value(0.0), Value(7.0)}; invoke(t235775, NM(190), SITE(148413), t235776, uint32_t(5)); }); });
}
}
(void)({ const Value t235777 = x_97046; invoke(t235777, NM(305), SITE(148414), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t235778 = x_97046; ({ const Value t235779[] = {get(get(K_97047, NM(77), SITE(148415)), NM(339), SITE(148416)), Value((num(cx_97048) - (num(r_97050) * num(over21_97051)))), Value((num(cy_97049) - (num(r_97050) * num(over21_97051)))), Value(((2.0 * num(r_97050)) * num(over21_97051))), Value(((2.0 * num(r_97050)) * num(over21_97051)))}; invoke(t235778, NM(46), SITE(148417), t235779, uint32_t(5)); }); });
(void)({ const Value t235780 = x_97046; invoke(t235780, NM(38), SITE(148418), nullptr, uint32_t(0)); });
return undefined;
}
// lay3 141463
Value f16521(Value a2_97100, Value b_97101, Value o_97102, Value X_97103, double Y_97104, Value w2_97105, Value h4_97106, Value f__97084, Value x_97053, Value all6_97085, bool two8_97082, Value under__97081) { 
if (less(f__97084, Value(1.0), 0)) {
{
(void)({ const Value t236122 = x_97053; ({ const Value t236123[] = {o_97102, X_97103, Value(Y_97104), w2_97105, h4_97106}; invoke(t236122, NM(46), SITE(148823), t236123, uint32_t(5)); }); });
(void)({ const double t236124 = (num(all6_97085) * num(f__97084)); set(x_97053, NM(45), Value(t236124), SITE(148824)); t236124; });
}
}
if (less(f__97084, Value(0.0), 1)) {
(void)({ const Value t236125 = x_97053; ({ const Value t236126[] = {a2_97100, X_97103, Value(Y_97104), w2_97105, h4_97106}; invoke(t236125, NM(46), SITE(148825), t236126, uint32_t(5)); }); });
}
if ((two8_97082 && less(f__97084, Value(0.0), 1))) {
{
(void)({ const double t236127 = ((num(all6_97085) * num(under__97081)) * num(f__97084)); set(x_97053, NM(45), Value(t236127), SITE(148826)); t236127; });
(void)({ const Value t236128 = x_97053; ({ const Value t236129[] = {b_97101, X_97103, Value(Y_97104), w2_97105, h4_97106}; invoke(t236128, NM(46), SITE(148827), t236129, uint32_t(5)); }); });
}
}
(void)({ const Value t236130 = all6_97085; set(x_97053, NM(45), t236130, SITE(148828)); t236130; });
return undefined;
}
// function 141499
Value w16524(const Call& c) { (void)c;   const Value cx_97091 = c.fn->held_()[0]; const Value D10_97058 = c.fn->held_()[1]; Box* q2_97055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_97092 = num(c.fn->held_()[3]);  const Value t236131 = listOf(c[0]); Value X_97110 = element(t236131, 0.0); Value Y_97111 = element(t236131, 1.0); Value R5_97112 = element(t236131, 2.0); 
return listed({add(cx_97091, Value(({ double t236132 = (num(X_97110) - num(get(D10_97058, NM(7), SITE(148832)))); (t236132 * num(get(q2_97055->v, NM(158), SITE(148833)))); }))), Value((cy_97092 - ({ double t236133 = (num(Y_97111) - num(get(D10_97058, NM(8), SITE(148834)))); (t236133 * num(get(q2_97055->v, NM(158), SITE(148835)))); }))), Value((num(R5_97112) * num(get(q2_97055->v, NM(158), SITE(148836)))))});
}
// X 141680
Value f16546(Value d_97223, Value cx_97187, Value fx2_97213, double w_97220, Value dir_97217, Value k_97186) { 
return add(cx_97187, Value((num(add(fx2_97213, Value(((std::cos(w_97220) * num(d_97223)) * num(dir_97217))))) * num(k_97186))));
}
// function 141962
Value w16563(const Call& c) { (void)c;     Value q2_97253 = c[0]; 
return Value(({ Value t236406 = get(q2_97253, NM(1164), SITE(149027)); less(t236406, get(q2_97253, NM(896), SITE(149028)), 0); }));
}
// function 142133
Value w16576(const Call& c) { (void)c;     Value p_97364 = c[0]; 
return element(p_97364, 0.0);
}
// function 142133
Value w16577(const Call& c) { (void)c;     Value a2_97365 = c[0]; Value p_97366 = c[1]; 
return add(a2_97365, element(p_97366, 0.0));
}
// function 142138
Value w16584(const Call& c) { (void)c;   const Value at15_97370 = c.fn->held_()[0];  Value a2_97378 = c[0]; Value b_97379 = c[1]; 
return Value(({ double t236573 = std::fabs(((num(({ Value t236571 = element(a2_97378, 0.0); add(t236571, element(a2_97378, 2.0)); })) / 2.0) - num(at15_97370))); (t236573 - std::fabs(((num(({ Value t236572 = element(b_97379, 0.0); add(t236572, element(b_97379, 2.0)); })) / 2.0) - num(at15_97370)))); }));
}
// function 145855
Value w16860(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_99096 = c.fn->held_()[0];  Value o_99106 = c[0]; 
Value h4_99107 = get(ve_99096, NM(145), SITE(153488));
if (truthy(h4_99107)) {
{
for (Keys t241609(h4_99107); t241609.next();) { Value k_99108 = t241609.now();
if (!truthy(({ const Value t241610 = G.PLACE2_4608; ({ const Value t241611[] = {k_99108}; invoke(t241610, NM(57), SITE(153489), t241611, uint32_t(1)); }); }))) {
(void)({ const Value t241612 = element(h4_99107, k_99108); put(o_99106, k_99108, t241612); t241612; });
}
}
}
}
return o_99106;
}
// function 146706
Value w16942(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_99436 = c.fn->held_()[0]; const Value cars6_99435 = c.fn->held_()[1];  Value e_99439 = c[0]; 
Value d_99440 = get(e_99439, NM(659), SITE(154632));
if ((({ Value t242792 = get(d_99440, NM(135), SITE(154633)); !equal(t242792, get(self, NM(135), SITE(154634))); }) || ({ Value t242793 = get(d_99440, NM(208), SITE(154635)); !equal(t242793, get(self, NM(208), SITE(154636))); }))) {
return undefined;
}
if (truthy(get(d_99440, NM(885), SITE(154637)))) {
{
(void)({ const Value t242794 = store5_99436; ({ const Value t242795[] = {add(TX(13956), get(d_99440, NM(135), SITE(154638))), made(SHAPE(2309), {get(d_99440, NM(208), SITE(154639)), get(d_99440, NM(1979), SITE(154640))})}; invoke(t242794, NM(194), SITE(154641), t242795, uint32_t(2)); }); });
(void)({ const Value t242796 = null; set(self, NM(818), t242796, SITE(154642)); t242796; });
(void)({ const Value t242797 = get(self, NM(3587), SITE(154643)); invoke(t242797, NM(3613), SITE(154644), nullptr, uint32_t(0)); });
(void)({ const Value t242798 = self; invoke(t242798, NM(3612), SITE(154645), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_99440, NM(1979), SITE(154646)), NM(0), SITE(154647)), SITE(154648)), Value(1.0), 1)) {
{
(void)({ const Value t242799 = get(d_99440, NM(1979), SITE(154649)); set(self, NM(818), t242799, SITE(154650)); t242799; });
(void)({ const Value t242800 = get(self, NM(501), SITE(154651)); ({ const Value t242801[] = {({ const Value t242802 = self; invoke(t242802, NM(957), SITE(154652), nullptr, uint32_t(0)); }), get(element(cars6_99435, get(d_99440, NM(135), SITE(154653))), NM(1979), SITE(154654)), get(d_99440, NM(1979), SITE(154655))}; invoke(t242800, NM(194), SITE(154656), t242801, uint32_t(3)); }); });
}
}
}
return undefined;
}
// at12 147090
Value w16995(const Call& c) { (void)c;     Value a2_99589 = c[0]; Value k_99590 = c[1]; 
if (less(k_99590, Value(0.0), 2)) {
return element(a2_99589, 0.0);
}
double n3_99591 = (num(lengthOf(a2_99589, SITE(155156))) - 1.0);
if (less(k_99590, Value(n3_99591), 3)) {
return element(a2_99589, n3_99591);
}
double i_99592 = double(i32(num(k_99590)) | i32(0.0));
return ({ Value t243288 = element(a2_99589, i_99592); add(t243288, Value(({ double t243287 = ({ Value t243286 = element(a2_99589, (i_99592 + 1.0)); (num(t243286) - num(element(a2_99589, i_99592))); }); (t243287 * (num(k_99590) - i_99592)); }))); });
}
// love 147325
Value w17010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t243398 = ({ Value t243397 = G.LOVE_4672; element(t243397, ({ const Value t243396[] = {get(self, NM(957), SITE(155276))}; call(G.bodyOf_91, undefined, t243396, uint32_t(1)); })); }); !t243398.none() ? t243398 : Value(0.5); });
}
// function 148306
Value w17130(const Call& c) { Globals& G = *now_; (void)c;     Value e_99973 = c[0]; 
return Value((({ double t244989 = ({ Value t244986 = ({ const Value t244983[] = {e_99973, TX(2064), TX(14120)}; call(G.at13_4690, undefined, t244983, uint32_t(3)); }); (num(t244986) * num(({ Value t244985 = ({ Value t244984 = get(e_99973, NM(341), SITE(156725)); add(t244984, get(e_99973, NM(3725), SITE(156726))); }); add(t244985, get(e_99973, NM(3724), SITE(156727))); }))); }); (t244989 * num(({ const Value t244987 = e_99973; ({ const Value t244988[] = {Value(78.0), Value(172.0)}; invoke(t244987, NM(411), SITE(156728), t244988, uint32_t(2)); }); }))); }) * 0.5));
}
// function 148307
Value w17131(const Call& c) { Globals& G = *now_; (void)c;     Value e_99974 = c[0]; 
return Value(({ double t245001 = ({ double t244999 = ({ Value t244996 = ({ Value t244993 = ({ const Value t244990[] = {e_99974, TX(2064)}; call(G.at13_4690, undefined, t244990, uint32_t(2)); }); add(t244993, Value(({ double t244992 = (0.6 * num(({ const Value t244991[] = {e_99974, TX(14120), TX(188)}; call(G.at13_4690, undefined, t244991, uint32_t(3)); }))); (t244992 * num(get(e_99974, NM(1644), SITE(156729)))); }))); }); (num(t244996) * num(({ Value t244995 = ({ double t244994 = (num(get(e_99974, NM(3725), SITE(156730))) * 1.2); add(Value(t244994), get(e_99974, NM(341), SITE(156731))); }); add(t244995, Value((0.25 * num(get(e_99974, NM(278), SITE(156732)))))); }))); }); (t244999 * num(({ const Value t244997 = e_99974; ({ const Value t244998[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t244997, NM(411), SITE(156733), t244998, uint32_t(3)); }); }))); }); (t245001 * num(({ const Value t245000[] = {get(e_99974, NM(129), SITE(156734)), Value(10.0), Value(15.0)}; call(G.up3_4688, undefined, t245000, uint32_t(3)); }))); }));
}
// function 148348
Value w17169(const Call& c) { Globals& G = *now_; (void)c;     Value e_100012 = c[0]; 
return Value((({ double t245307 = ({ Value t245304 = ({ const Value t245301[] = {e_100012, TX(14130), TX(1812), TX(8540), TX(14132), TX(4225), TX(6783)}; call(G.at13_4690, undefined, t245301, uint32_t(7)); }); (num(t245304) * num(({ const Value t245302 = e_100012; ({ const Value t245303[] = {Value(2.0), Value(8.0)}; invoke(t245302, NM(394), SITE(156885), t245303, uint32_t(2)); }); }))); }); (t245307 * num(add(Value(0.2), ({ const Value t245305 = e_100012; ({ const Value t245306[] = {Value(275.0), Value(140.0)}; invoke(t245305, NM(411), SITE(156886), t245306, uint32_t(2)); }); })))); }) * 0.5));
}
// function 148371
Value w17191(const Call& c) { Globals& G = *now_; (void)c;     Value e_100034 = c[0]; 
return Value((({ double t245444 = ({ Value t245441 = ({ const Value t245438[] = {e_100034, TX(14134), TX(14135)}; call(G.at13_4690, undefined, t245438, uint32_t(3)); }); (num(t245441) * num(({ const Value t245439 = e_100034; ({ const Value t245440[] = {Value((-1.0)), Value(4.0)}; invoke(t245439, NM(394), SITE(156946), t245440, uint32_t(2)); }); }))); }); (t245444 * num((equal(get(e_100034, NM(393), SITE(156948)), TX(14135)) ? Value(0.7) : ({ const Value t245442 = e_100034; ({ const Value t245443[] = {Value(270.0), Value(110.0)}; invoke(t245442, NM(411), SITE(156947), t245443, uint32_t(2)); }); })))); }) * 0.9));
}
// function 148389
Value w17207(const Call& c) { (void)c;     Value e_100050 = c[0]; 
return Value(({ Value t245537 = ({ Value t245533 = ({ const Value t245529 = e_100050; ({ const Value t245530[] = {TX(3378), TX(61)}; invoke(t245529, NM(53), SITE(156991), t245530, uint32_t(2)); }); }); add(t245533, Value((0.4 * num(({ const Value t245531 = e_100050; ({ const Value t245532[] = {TX(204)}; invoke(t245531, NM(53), SITE(156992), t245532, uint32_t(1)); }); }))))); }); (num(t245537) * num(({ Value t245536 = ({ Value t245535 = ({ Value t245534 = get(e_100050, NM(3724), SITE(156993)); add(t245534, get(e_100050, NM(3725), SITE(156994))); }); add(t245535, Value((0.35 * num(get(e_100050, NM(341), SITE(156995)))))); }); add(t245536, Value((0.15 * num(get(e_100050, NM(278), SITE(156996)))))); }))); }));
}
// function 148419
Value w17235(const Call& c) { (void)c;     Value e_100078 = c[0]; 
return Value(({ double t245732 = ({ Value t245729 = ({ const Value t245727 = e_100078; ({ const Value t245728[] = {TX(222)}; invoke(t245727, NM(53), SITE(157086), t245728, uint32_t(1)); }); }); (num(t245729) * (equal(get(e_100078, NM(393), SITE(157087)), TX(2127)) ? 0.4 : 1.0)); }); (t245732 * num(({ const Value t245730 = e_100078; ({ const Value t245731[] = {Value((-4.0)), Value(1.0)}; invoke(t245730, NM(394), SITE(157088), t245731, uint32_t(2)); }); }))); }));
}
// function 148669
Value w17419(const Call& c) { (void)c;     Value e_100270 = c[0]; 
return Value((({ Value t246887 = ({ Value t246884 = get(e_100270, NM(341), SITE(157655)); add(t246884, get(e_100270, NM(3725), SITE(157656))); }); (num(t246887) * num(({ const Value t246885 = e_100270; ({ const Value t246886[] = {TX(3378), TX(8310), TX(204)}; invoke(t246885, NM(53), SITE(157657), t246886, uint32_t(3)); }); }))); }) * 0.9));
}
// murmur 149048
Value w17524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_100476 = c[0]; 
Value t_100477 = get(self, NM(147), SITE(158502)); Value e_100478 = get(self, NM(231), SITE(158503));
if (truthy(({ const Value t247970 = ({ const Value t247969 = ({ const bool t247968 = (less(t_100477, get(self, NM(882), SITE(158504)), 0) || less(kmh_100476, Value(40.0), 1)); t247968 ? Value(t247968) : get(e_100478, NM(471), SITE(158505)); }); truthy(t247969) ? t247969 : Value(less(get(self, NM(2871), SITE(158506)), t_100477, 1)); }); truthy(t247970) ? t247970 : Value(less(get(e_100478, NM(128), SITE(158507)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_100479 = Value(array());
double sum5_100480 = 0.0;
for (Keys t247971(G.VOX_4716); t247971.next();) { Value v2_100492 = t247971.now();
{
Value m4_100493 = element(element(G.VOX_4716, v2_100492), 7.0);
if (truthy(({ const Value t247975 = ({ const Value t247973 = ({ const Value t247972 = get(m4_100493, NM(1457), SITE(158508)); truthy(t247972) ? t247972 : get(m4_100493, NM(3746), SITE(158509)); }); truthy(t247973) ? t247973 : get(m4_100493, NM(3507), SITE(158510)); }); truthy(t247975) ? t247975 : Value(!truthy(({ const Value t247974 = get(m4_100493, NM(3748), SITE(158511)); truthy(t247974) ? t247974 : get(m4_100493, NM(936), SITE(158512)); }))); }))) {
continue;
}
double w_100494 = ({ double t247978 = std::sqrt(num(({ const Value t247976 = self; ({ const Value t247977[] = {v2_100492}; invoke(t247976, NM(1945), SITE(158513), t247977, uint32_t(1)); }); }))); (t247978 * (truthy(get(m4_100493, NM(936), SITE(158514))) ? 0.5 : 1.0)); });
if ((w_100494 > 0.1)) {
{
(void)({ const Value t247979 = W9_100479; ({ const Value t247980[] = {listed({v2_100492, Value(w_100494)})}; invoke(t247979, NM(2), SITE(158515), t247980, uint32_t(1)); }); });
(void)(sum5_100480 = (sum5_100480 + w_100494));
}
}
}
}
(void)({ const Value t247986 = add(t_100477, Value(({ double t247985 = ({ double t247983 = (({ double t247982 = (1.2 + (6.5 * Jpow(num(({ const Value t247981 = self; invoke(t247981, NM(1295), SITE(158516), nullptr, uint32_t(0)); })), 1.5))); (t247982 * (less(get(e_100478, NM(341), SITE(158517)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t247983 * (1.0 + (2.5 * num(get(e_100478, NM(569), SITE(158518)))))); }); (t247985 / num(({ const Value t247984[] = {Value((sum5_100480 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4709, undefined, t247984, uint32_t(3)); }))); }))); set(self, NM(882), t247986, SITE(158519)); t247986; });
if (!truthy(lengthOf(W9_100479, SITE(158520)))) {
return undefined;
}
double q2_100481 = ({ Value t247988 = ({ const Value t247987 = self; invoke(t247987, NM(1295), SITE(158521), nullptr, uint32_t(0)); }); (num(t247988) * sum5_100480); }); Value v_100482 = element(element(W9_100479, 0.0), 0.0);
for (Walk t247989(W9_100479); t247989.next();) { const Value t247990 = listOf(t247989.now()); Value n3_100495 = element(t247990, 0.0); Value w_100496 = element(t247990, 1.0);
if (((q2_100481 = (q2_100481 - num(w_100496))) <= 0.0)) {
{
(void)(v_100482 = n3_100495);
break;
}
}
}
Value V4_100483 = ({ Value t247991 = G.VOX_4716; element(t247991, v_100482); }); Value m3_100484 = element(V4_100483, 7.0); Value old3_100485 = Value(function(w17525, "old3", 1, {t_100477, self}, 2)); Value L3_100486 = ({ const Value t247994 = ({ const Value t247992 = self; ({ const Value t247993[] = {v_100482}; invoke(t247992, NM(2861), SITE(158522), t247993, uint32_t(1)); }); }); ({ const Value t247995[] = {Value(function(w17526, "", 1, {old3_100485}, 2))}; invoke(t247994, NM(52), SITE(158523), t247995, uint32_t(1)); }); });
if (({ Value t247996 = lengthOf(L3_100486, SITE(158524)); less(t247996, Value((truthy(get(m3_100484, NM(1569), SITE(158525))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_100487 = element(L3_100486, double(i32(({ Value t247998 = ({ const Value t247997 = self; invoke(t247997, NM(1295), SITE(158526), nullptr, uint32_t(0)); }); (num(t247998) * num(lengthOf(L3_100486, SITE(158527)))); })) | i32(0.0))); double want_100488 = (13.0 + (13.0 * Jpow(num(({ const Value t247999 = self; invoke(t247999, NM(1295), SITE(158528), nullptr, uint32_t(0)); })), 1.4))); double z_100489 = ({ double t248002 = (truthy(get(m3_100484, NM(936), SITE(158529))) ? 3000.0 : 1300.0); Jmin(t248002, ({ Value t248001 = element(element(V4_100483, 2.0), 1.0); (num(t248001) * (1.1 + (1.6 * num(({ const Value t248000 = self; invoke(t248000, NM(1295), SITE(158530), nullptr, uint32_t(0)); }))))); })); }); Value x_100490 = ({ Value t248004 = get(self, NM(1798), SITE(158531)); add(t248004, Value((z_100489 * ((2.4 * num(({ const Value t248003 = self; invoke(t248003, NM(1295), SITE(158532), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_100491 = Jmin(want_100488, num(({ const Value t248005 = self; ({ const Value t248006[] = {element(V4_100483, 1.0), x_100490, Value(z_100489), ({ const Value t248007 = get(m3_100484, NM(197), SITE(158533)); truthy(t248007) ? t248007 : Value(0.0); })}; invoke(t248005, NM(3752), SITE(158534), t248006, uint32_t(4)); }); })));
if ((spl_100491 < 11.0)) {
return undefined;
}
(void)({ const Value t248008 = get(self, NM(2928), SITE(158535)); ({ const Value t248009[] = {k_100487, t_100477}; invoke(t248008, NM(194), SITE(158536), t248009, uint32_t(2)); }); });
(void)({ const Value t248010 = get(self, NM(137), SITE(158537)); ({ const Value t248011[] = {made(SHAPE(2344), {k_100487, add(v_100482, TX(1449)), x_100490, Value(z_100489), ({ const Value t248012 = get(m3_100484, NM(197), SITE(158538)); truthy(t248012) ? t248012 : Value(0.0); }), Value(0.0), Value(spl_100491), Value((0.95 + (0.1 * num(({ const Value t248013 = self; invoke(t248013, NM(1295), SITE(158539), nullptr, uint32_t(0)); }))))), null})}; invoke(t248010, NM(919), SITE(158540), t248011, uint32_t(1)); }); });
(void)({ Value t248015; t248015 = ({ const Value t248016 = self; const Value t248017 = get(t248016, NM(1969), SITE(158541)); if (t248017.none()) goto L248014; ({ const Value t248018[] = {made(SHAPE(2345), {t_100477, k_100487, v_100482, Value(spl_100491), Value((num(x_100490) - num(get(self, NM(1798), SITE(158542))))), Value(z_100489), ({ const Value t248019 = get(self, NM(137), SITE(158543)); ({ const Value t248020[] = {k_100487}; invoke(t248019, NM(90), SITE(158544), t248020, uint32_t(1)); }); }), kmh_100476, Value(1.0)})}; call(t248017, t248016, t248018, uint32_t(1)); }); }); L248014: t248015; });
return undefined;
}
// side7 150672
Value f17698(Value n4_101209, Value p_101210, Value c2_101194) { 
if (!truthy(get(c2_101194, NM(3714), SITE(160937)))) {
return n4_101209;
}
Value s2_101211 = ({ const Value t250501 = c2_101194; invoke(t250501, NM(3714), SITE(160938), nullptr, uint32_t(0)); });
(void)({ const Value t250502 = p_101210; set(get(s2_101211, NM(770), SITE(160939)), NM(515), t250502, SITE(160940)); t250502; });
(void)({ const Value t250503 = n4_101209; ({ const Value t250504[] = {s2_101211}; invoke(t250503, NM(3696), SITE(160941), t250504, uint32_t(1)); }); });
return s2_101211;
}
// function 150804
Value w17716(const Call& c) { (void)c;      
return Value(object());
}
// nm 151774
double f17853(Value kw_101774, Value r_101775) { 
return (((num(kw_101774) * 30000.0) / M_PI) / num(r_101775));
}
// lamp8 152739
Value f17944(Value q2_102279, Value L3_102203, Value lit7_102207, double hazy2_102211) { Globals& G = *now_; 
return ({ const Value t253706[] = {({ const Value t253707[] = {({ const Value t253708[] = {({ const Value t253709 = L3_102203; ({ const Value t253710[] = {({ const Value t253711[] = {q2_102279, Value(0.86)}; call(G.dim14_4788, undefined, t253711, uint32_t(2)); })}; invoke(t253709, NM(282), SITE(163595), t253710, uint32_t(1)); }); }), q2_102279, lit7_102207}; call(G.mixc2_1814, undefined, t253708, uint32_t(3)); }), get(L3_102203, NM(289), SITE(163596)), Value(hazy2_102211)}; call(G.mixc2_1814, undefined, t253707, uint32_t(3)); })}; call(G.css2_1813, undefined, t253706, uint32_t(1)); });
}
// poly2 153125
Value f17998(Value l_102613, Value q2_102614, Value ink_102584, Value c2_102571, Value L3_102575, Value K_102570, Value finish2_102568, double m3_102588, double foot8_102587, Value box10_102572, Value s2_102574, Value k_102569) { 
(void)({ const Value t254334 = f17992(q2_102614, L3_102575, K_102570); set(c2_102571, NM(25), t254334, SITE(164121)); t254334; });
(void)({ const Value t254335 = c2_102571; invoke(t254335, NM(174), SITE(164122), nullptr, uint32_t(0)); });
(void)({ const Value t254336 = l_102613; ({ const Value t254337[] = {Value(function(w17999, "", 2, {c2_102571, finish2_102568, Value(m3_102588), Value(foot8_102587), box10_102572, K_102570, s2_102574, k_102569}, 2))}; invoke(t254336, NM(21), SITE(164123), t254337, uint32_t(1)); }); });
(void)({ const Value t254338 = c2_102571; invoke(t254338, NM(176), SITE(164124), nullptr, uint32_t(0)); });
return undefined;
}
// function 153241
Value w18012(const Call& c) { (void)c;   const Value T5_102683 = c.fn->held_()[0]; const Value v_102684 = c.fn->held_()[1];  Value o_102687 = c[0]; 
return Value(((((less(get(o_102687, NM(139), SITE(164235)), Value(0.0), 1) && !truthy(get(o_102687, NM(541), SITE(164236)))) && ({ Value t254464 = get(o_102687, NM(53), SITE(164237)); less(t254464, Value((num(get(T5_102683, NM(951), SITE(164238))) - 0.2)), 0); })) && ({ double t254467 = ({ Value t254465 = get(o_102687, NM(77), SITE(164239)); (num(t254465) - num(get(T5_102683, NM(77), SITE(164240)))); }); (t254467 > (((-num(({ Value t254466 = get(o_102687, NM(58), SITE(164241)); add(t254466, get(T5_102683, NM(58), SITE(164242))); }))) / 2.0) - 0.5)); })) && ({ double t254471 = ({ Value t254468 = get(o_102687, NM(77), SITE(164243)); (num(t254468) - num(get(T5_102683, NM(77), SITE(164244)))); }); (t254471 < ({ double t254470 = ((num(({ Value t254469 = get(o_102687, NM(58), SITE(164245)); add(t254469, get(T5_102683, NM(58), SITE(164246))); })) / 2.0) + 0.5); (t254470 + (Jmax(0.0, (num(v_102684) - num(get(o_102687, NM(182), SITE(164247))))) * 1.2)); })); })));
}
// step 153292
Value w18016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t254498 = c[0]; needObject(t254498); Value s2_102695 = get(t254498, NM(77), SITE(164277)); Value v_102696 = get(t254498, NM(182), SITE(164278)); Value dt_102697 = get(t254498, NM(2460), SITE(164279)); Value t254499 = get(t254498, NM(518), SITE(164280)); if (t254499.undef()) t254499 = Value(0.92); Value hold4_102698 = t254499; Value t254500 = get(t254498, NM(535), SITE(164281)); if (t254500.undef()) t254500 = Value(false); Value ask2_102699 = t254500; Value t254501 = get(t254498, NM(579), SITE(164282)); if (t254501.undef()) t254501 = Value(1.0); Value hand7_102700 = t254501; Value t254502 = get(t254498, NM(435), SITE(164283)); if (t254502.undef()) t254502 = Value(0.0); Value room8_102701 = t254502; Value t254503 = get(t254498, NM(536), SITE(164284)); if (t254503.undef()) t254503 = Value(60.0); Value tank3_102702 = t254503; Value t254504 = get(t254498, NM(1047), SITE(164285)); if (t254504.undef()) t254504 = Value(1.0); Value mode_102703 = t254504; Value t254505 = get(t254498, NM(468), SITE(164286)); if (t254505.undef()) t254505 = Value(false); Value low9_102704 = t254505; Value t254506 = get(t254498, NM(58), SITE(164287)); if (t254506.undef()) t254506 = Value(4.5); Value len2_102705 = t254506; Value t254507 = get(t254498, NM(1385), SITE(164288)); if (t254507.undef()) t254507 = Value(array()); Value things21_102706 = t254507; 
Value w_102707 = get(self, NM(4), SITE(164289)); Value tap_102708 = ({ const Value t254508 = ask2_102699; !truthy(t254508) ? t254508 : Value(!truthy(get(self, NM(1226), SITE(164290)))); }); Value span7_102709 = ({ const Value t254512 = ({ const Value t254509 = w_102707; ({ const Value t254510[] = {Value((num(s2_102695) - 1600.0)), ({ Value t254511 = add(s2_102695, get(G.FUEL_781, NM(396), SITE(164291))); add(t254511, get(G.STOP_774, NM(125), SITE(164292))); })}; invoke(t254509, NM(74), SITE(164293), t254510, uint32_t(2)); }); }); ({ const Value t254513[] = {Value(function(w18017, "", 1, {}, 2))}; invoke(t254512, NM(52), SITE(164294), t254513, uint32_t(1)); }); });
(void)({ const Value t254514 = ask2_102699; set(self, NM(1226), t254514, SITE(164295)); t254514; });
Value ahead3_102710 = ({ const Value t254519 = element(({ const Value t254517 = ({ const Value t254515 = span7_102709; ({ const Value t254516[] = {Value(function(w18018, "", 1, {s2_102695}, 2))}; invoke(t254515, NM(52), SITE(164296), t254516, uint32_t(1)); }); }); ({ const Value t254518[] = {Value(function(w18019, "", 2, {}, 2))}; invoke(t254517, NM(67), SITE(164297), t254518, uint32_t(1)); }); }), 0.0); truthy(t254519) ? t254519 : null; }); Value behind6_102711 = ({ const Value t254525 = ({ const Value t254524 = ({ const Value t254522 = ({ const Value t254520 = span7_102709; ({ const Value t254521[] = {Value(function(w18020, "", 1, {s2_102695}, 2))}; invoke(t254520, NM(52), SITE(164298), t254521, uint32_t(1)); }); }); ({ const Value t254523[] = {Value(function(w18021, "", 2, {}, 2))}; invoke(t254522, NM(67), SITE(164299), t254523, uint32_t(1)); }); }); invoke(t254524, NM(217), SITE(164300), nullptr, uint32_t(0)); }); truthy(t254525) ? t254525 : null; }); Value here3_102712 = ({ const Value t254528 = ({ const Value t254526 = span7_102709; ({ const Value t254527[] = {Value(function(w18022, "", 1, {s2_102695}, 2))}; invoke(t254526, NM(370), SITE(164301), t254527, uint32_t(1)); }); }); truthy(t254528) ? t254528 : null; });
Value back5_102713 = (truthy(({ const Value t254534 = ({ const Value t254531 = ({ const Value t254530 = ({ const Value t254529 = tap_102708; !truthy(t254529) ? t254529 : Value(less(v_102696, Value(0.3), 0)); }); !truthy(t254530) ? t254530 : behind6_102711; }); !truthy(t254531) ? t254531 : Value(((num(s2_102695) - num(get(behind6_102711, NM(77), SITE(164302)))) < 1500.0)); }); !truthy(t254534) ? t254534 : Value(!truthy(({ const Value t254533 = ahead3_102710; !truthy(t254533) ? t254533 : Value(({ double t254532 = (num(get(ahead3_102710, NM(77), SITE(164303))) - num(s2_102695)); (t254532 < (num(s2_102695) - num(get(behind6_102711, NM(77), SITE(164304))))); })); }))); })) ? behind6_102711 : null);
Value i_102714 = ({ const Value t254544 = ({ const Value t254537 = ({ const Value t254536 = here3_102712; truthy(t254536) ? t254536 : ({ const bool t254535 = less(v_102696, Value((-0.3)), 0); !t254535 ? Value(t254535) : behind6_102711; }); }); truthy(t254537) ? t254537 : back5_102713; }); truthy(t254544) ? t254544 : (truthy(({ const Value t254543 = ({ const Value t254541 = ({ const Value t254538 = behind6_102711; !truthy(t254538) ? t254538 : Value(equal(behind6_102711, get(self, NM(1297), SITE(164305)))); }); !truthy(t254541) ? t254541 : ({ const Value t254540 = get(self, NM(380), SITE(164306)); truthy(t254540) ? t254540 : ({ const Value t254539 = low9_102704; !truthy(t254539) ? t254539 : Value(equal(get(behind6_102711, NM(56), SITE(164307)), TX(40))); }); }); }); !truthy(t254543) ? t254543 : Value(({ double t254542 = (num(s2_102695) - num(get(behind6_102711, NM(77), SITE(164308)))); (t254542 < (truthy(ahead3_102710) ? 500.0 : 1500.0)); })); })) ? behind6_102711 : ahead3_102710); });
if (truthy(({ const Value t254545 = i_102714; !truthy(t254545) ? t254545 : Value(!equal(i_102714, get(self, NM(1297), SITE(164309)))); }))) {
{
(void)({ const Value t254546 = i_102714; set(self, NM(1297), t254546, SITE(164310)); t254546; });
(void)({ const Value t254551 = ({ const Value t254550 = ({ const bool t254548 = less(v_102696, Value((-0.3)), 0); !t254548 ? Value(t254548) : ({ const Value t254547 = get(self, NM(380), SITE(164311)); truthy(t254547) ? t254547 : get(self, NM(2922), SITE(164312)); }); }); truthy(t254550) ? t254550 : Value(({ Value t254549 = get(self, NM(514), SITE(164313)); equal(t254549, get(i_102714, NM(56), SITE(164314))); })); }); set(self, NM(380), t254551, SITE(164315)); t254551; });
(void)({ const bool t254552 = false; set(self, NM(2922), Value(t254552), SITE(164316)); t254552; });
if (truthy(get(self, NM(380), SITE(164317)))) {
(void)({ const Value t254553 = null; set(self, NM(514), t254553, SITE(164318)); t254553; });
}
}
}
if (equal(({ Value t254555; t254555 = ({ const Value t254556 = i_102714; if (t254556.none()) goto L254554; get(t254556, NM(56), SITE(164319)); }); L254554: t254555; }), TX(41))) {
(void)(mode_102703 = Value(1.0));
}
if (!truthy(i_102714)) {
{
if (truthy(tap_102708)) {
(void)({ const Value t254557 = null; set(self, NM(514), t254557, SITE(164320)); t254557; });
}
(void)({ const bool t254558 = false; set(self, NM(447), Value(t254558), SITE(164321)); t254558; });
(void)({ const Value t254559 = self; ({ const Value t254560[] = {Value(0.0), v_102696, dt_102697, hold4_102698, s2_102695, Value(false)}; invoke(t254559, NM(1219), SITE(164322), t254560, uint32_t(6)); }); });
(void)({ const bool t254561 = false; set(self, NM(380), Value(t254561), SITE(164323)); t254561; });
return ({ const Value t254562 = made(SHAPE(2449), {TX(226), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(457), t254562, SITE(164324)); t254562; });
}
}
double d_102715 = (num(s2_102695) - num(get(i_102714, NM(77), SITE(164325)))); double a2_102716 = std::fabs(d_102715); double gate3_102717 = (-Jmax(95.0, ({ double t254563 = (num(get(G.STOP_774, NM(125), SITE(164326))) - 12.0); Jmin(t254563, (26.0 + (num(v_102696) * 2.6))); })));
if (truthy(({ const Value t254564 = tap_102708; !truthy(t254564) ? t254564 : Value(!truthy(get(self, NM(447), SITE(164327)))); }))) {
{
if (truthy(({ const Value t254567 = ({ const Value t254566 = ({ const bool t254565 = !truthy(get(self, NM(380), SITE(164328))); !t254565 ? Value(t254565) : get(self, NM(514), SITE(164329)); }); !truthy(t254566) ? t254566 : Value((d_102715 > gate3_102717)); }); !truthy(t254567) ? t254567 : Value(less(v_102696, Value(1.0), 1)); }))) {
(void)({ const Value t254568 = null; set(self, NM(514), t254568, SITE(164330)); t254568; });
} else {
{
(void)({ const bool t254569 = !truthy(get(self, NM(380), SITE(164331))); set(self, NM(380), Value(t254569), SITE(164332)); t254569; });
(void)({ const Value t254570 = null; set(self, NM(514), t254570, SITE(164333)); t254570; });
if (truthy(({ const Value t254572 = ({ const Value t254571 = get(self, NM(380), SITE(164334)); !truthy(t254571) ? t254571 : Value(less(v_102696, Value(1.0), 1)); }); !truthy(t254572) ? t254572 : Value((d_102715 > gate3_102717)); }))) {
(void)({ const Value t254573 = self; invoke(t254573, NM(433), SITE(164335), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(514), SITE(164336)))) {
(void)({ const bool t254574 = false; set(self, NM(2922), Value(t254574), SITE(164337)); t254574; });
}
}
}
if (truthy(({ const Value t254577 = ({ const Value t254576 = ({ const Value t254575 = get(self, NM(380), SITE(164338)); !truthy(t254575) ? t254575 : Value(!truthy(get(self, NM(447), SITE(164339)))); }); !truthy(t254576) ? t254576 : Value(less(v_102696, Value(1.0), 1)); }); !truthy(t254577) ? t254577 : Value((d_102715 > gate3_102717)); }))) {
(void)({ const Value t254578 = self; invoke(t254578, NM(433), SITE(164340), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t254579 = get(self, NM(2922), SITE(164341)); !truthy(t254579) ? t254579 : Value(less(v_102696, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t254580 = true; set(self, NM(380), Value(t254580), SITE(164342)); t254580; });
(void)({ const bool t254581 = false; set(self, NM(2922), Value(t254581), SITE(164343)); t254581; });
(void)({ const Value t254582 = null; set(self, NM(514), t254582, SITE(164344)); t254582; });
}
}
if (truthy(get(self, NM(447), SITE(164345)))) {
(void)({ const Value t254583 = null; set(self, NM(514), t254583, SITE(164346)); t254583; });
}
Value wants_102718 = ({ const Value t254584 = get(self, NM(380), SITE(164347)); truthy(t254584) ? t254584 : get(self, NM(2922), SITE(164348)); });
if (less(Value(a2_102716), get(G.STOP_774, NM(125), SITE(164349)), 1)) {
{
if (truthy(({ const Value t254585 = get(self, NM(447), SITE(164350)); !truthy(t254585) ? t254585 : Value(less(v_102696, Value(0.0), 1)); }))) {
(void)({ const bool t254586 = false; set(self, NM(380), Value(t254586), SITE(164351)); t254586; });
}
(void)({ const bool t254587 = false; set(self, NM(447), Value(t254587), SITE(164352)); t254587; });
}
} else {
if (!truthy(get(self, NM(447), SITE(164353)))) {
{
if (((less(v_102696, Value(0.0), 1) && (d_102715 < gate3_102717)) && !truthy(get(self, NM(1213), SITE(164354))))) {
{
if (truthy(({ const Value t254590 = get(self, NM(380), SITE(164355)); truthy(t254590) ? t254590 : ({ const Value t254589 = ({ const Value t254588 = mode_102703; !truthy(t254588) ? t254588 : Value(less(v_102696, Value(8.0), 0)); }); !truthy(t254589) ? t254589 : Value((d_102715 > (-180.0))); }); }))) {
(void)({ const bool t254591 = true; set(self, NM(447), Value(t254591), SITE(164356)); t254591; });
}
}
} else {
if (truthy(({ const bool t254594 = (less(v_102696, Value(0.0), 0) && (d_102715 > 95.0)); !t254594 ? Value(t254594) : ({ const Value t254593 = wants_102718; truthy(t254593) ? t254593 : ({ const Value t254592 = low9_102704; !truthy(t254592) ? t254592 : Value(equal(get(i_102714, NM(56), SITE(164357)), TX(40))); }); }); }))) {
(void)({ const bool t254595 = true; set(self, NM(447), Value(t254595), SITE(164358)); t254595; });
}
}
}
}
}
if (truthy(({ const Value t254597 = ({ const Value t254596 = get(self, NM(447), SITE(164359)); !truthy(t254596) ? t254596 : Value((d_102715 > (num(get(G.STOP_774, NM(125), SITE(164360))) - 8.0))); }); !truthy(t254597) ? t254597 : Value(less(v_102696, Value(0.0), 1)); }))) {
{
(void)({ const bool t254598 = false; set(self, NM(380), Value(t254598), SITE(164361)); t254598; });
}
}
(void)({ const Value t254599 = self; ({ const Value t254600[] = {Value(d_102715), v_102696, dt_102697, hold4_102698, s2_102695, ({ const Value t254604 = get(self, NM(447), SITE(164362)); truthy(t254604) ? t254604 : ({ const Value t254603 = ({ const Value t254602 = ({ const Value t254601 = get(self, NM(380), SITE(164363)); !truthy(t254601) ? t254601 : Value(!truthy(get(self, NM(1213), SITE(164364)))); }); !truthy(t254602) ? t254602 : Value(less(v_102696, Value(0.0), 1)); }); !truthy(t254603) ? t254603 : Value((d_102715 < gate3_102717)); }); })}; invoke(t254599, NM(1219), SITE(164365), t254600, uint32_t(6)); }); });
(void)({ const Value t254605 = self; ({ const Value t254606[] = {s2_102695, v_102696, dt_102697, Value(d_102715), len2_102705, things21_102706, get(i_102714, NM(56), SITE(164366))}; invoke(t254605, NM(2809), SITE(164367), t254606, uint32_t(7)); }); });
double near13_102719 = (truthy(({ const Value t254607 = get(self, NM(447), SITE(164369)); truthy(t254607) ? t254607 : Value((a2_102716 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_102716 - 20.0)) / 230.0))) * (truthy(get(self, NM(447), SITE(164368))) ? 1.0 : 0.6)) : 0.0); Value out10_102720 = made(SHAPE(2449), {TX(226), Value(0.0), Value(near13_102719), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_102714, NM(77), SITE(164370))) - num(s2_102695))), i_102714});
(void)({ const Value t254608 = out10_102720; set(self, NM(457), t254608, SITE(164371)); t254608; });
if (equal(mode_102703, Value(0.0))) {
{
Value at15_102730 = ({ const bool t254609 = less(Value(std::fabs(num(v_102696))), get(G.FUEL_781, NM(541), SITE(164372)), 0); !t254609 ? Value(t254609) : get(self, NM(447), SITE(164373)); });
(void)({ const Value t254610 = (truthy(at15_102730) ? add(get(self, NM(147), SITE(164374)), dt_102697) : Value(0.0)); set(self, NM(147), t254610, SITE(164375)); t254610; });
Value f3_102731 = ({ const Value t254611[] = {w_102707, Value((num(s2_102695) - (num(v_102696) * num(dt_102697)))), s2_102695, dt_102697, made(SHAPE(2450), {({ const Value t254612 = at15_102730; !truthy(t254612) ? t254612 : Value(less(get(self, NM(147), SITE(164376)), Value(0.7), 1)); }), room8_102701, tank3_102702})}; call(G.fuelStop_6299, undefined, t254611, uint32_t(5)); });
(void)({ const Value t254616 = (truthy(({ const Value t254615 = get(self, NM(447), SITE(164379)); !truthy(t254615) ? t254615 : Value((d_102715 < (-num(get(G.FUEL_781, NM(537), SITE(164380)))))); })) ? TX(2793) : (truthy(({ const Value t254614 = ({ const Value t254613 = wants_102718; !truthy(t254613) ? t254613 : Value(!truthy(get(self, NM(447), SITE(164378)))); }); !truthy(t254614) ? t254614 : Value((d_102715 > gate3_102717)); })) ? TX(14082) : get(f3_102731, NM(538), SITE(164377)))); set(out10_102720, NM(538), t254616, SITE(164381)); t254616; });
(void)({ const Value t254617 = get(f3_102731, NM(539), SITE(164382)); set(out10_102720, NM(539), t254617, SITE(164383)); t254617; });
(void)({ const bool t254618 = less(get(f3_102731, NM(539), SITE(164384)), Value(0.0), 1); set(out10_102720, NM(3774), Value(t254618), SITE(164385)); t254618; });
if (!equal(get(f3_102731, NM(538), SITE(164386)), TX(226))) {
(void)({ const Value t254619 = get(f3_102731, NM(12), SITE(164387)); set(out10_102720, NM(12), t254619, SITE(164388)); t254619; });
}
(void)({ const Value t254623 = (truthy(({ const bool t254622 = (equal(get(out10_102720, NM(538), SITE(164391)), TX(228)) || equal(get(out10_102720, NM(538), SITE(164392)), TX(229))); t254622 ? Value(t254622) : ({ const Value t254621 = ({ const Value t254620 = get(self, NM(380), SITE(164393)); !truthy(t254620) ? t254620 : Value(!truthy(get(self, NM(447), SITE(164394)))); }); !truthy(t254621) ? t254621 : Value((d_102715 < (-num(get(G.STOP_774, NM(125), SITE(164395)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_774, NM(125), SITE(164389)))) - d_102715))) : get(f3_102731, NM(12), SITE(164390))); set(out10_102720, NM(3848), t254623, SITE(164396)); t254623; });
(void)({ const Value t254624 = get(f3_102731, NM(543), SITE(164397)); set(out10_102720, NM(543), t254624, SITE(164398)); t254624; });
if (truthy(get(f3_102731, NM(540), SITE(164399)))) {
(void)({ const Value t254625 = get(f3_102731, NM(540), SITE(164400)); set(out10_102720, NM(540), t254625, SITE(164401)); t254625; });
}
return out10_102720;
}
}
if (truthy(({ const Value t254626 = get(self, NM(447), SITE(164402)); !truthy(t254626) ? t254626 : Value(equal(get(i_102714, NM(56), SITE(164403)), TX(41))); }))) {
{
(void)({ const double t254627 = 0.0; set(out10_102720, NM(914), Value(t254627), SITE(164404)); t254627; });
{ double q2_102732 = 1.0;
for (; ({ double t254629 = q2_102732; less(Value(t254629), get(G.STOP_774, NM(904), SITE(164405)), 0); }); (q2_102732 = (q2_102732 + 1.0))) {
if (({ double t254632 = std::fabs((num(({ const Value t254630[] = {i_102714, Value(q2_102732)}; call(G.dockAt_780, undefined, t254630, uint32_t(2)); })) - num(s2_102695))); (t254632 < std::fabs((num(({ const Value t254631[] = {i_102714, get(out10_102720, NM(914), SITE(164406))}; call(G.dockAt_780, undefined, t254631, uint32_t(2)); })) - num(s2_102695)))); })) {
(void)({ const double t254633 = q2_102732; set(out10_102720, NM(914), Value(t254633), SITE(164407)); t254633; });
}
} }
(void)({ const Value t254634 = ((d_102715 < (-num(get(G.STOP_774, NM(522), SITE(164411))))) ? TX(2793) : (less(Value(d_102715), get(G.STOP_774, NM(522), SITE(164410)), 1) ? TX(4767) : ((((std::fabs(num(v_102696)) < 0.3) && less(Value(std::fabs(d_102715)), get(G.REST4_4794, NM(212), SITE(164408)), 2)) && less(get(self, NM(879), SITE(164409)), Value(12.0), 1)) ? TX(41) : TX(26)))); set(out10_102720, NM(538), t254634, SITE(164412)); t254634; });
(void)({ const double t254635 = ((d_102715 < (-num(get(G.REST4_4794, NM(212), SITE(164416))))) ? ((-num(get(G.REST4_4794, NM(212), SITE(164413)))) - d_102715) : (less(Value(d_102715), get(G.REST4_4794, NM(212), SITE(164415)), 1) ? (num(get(G.REST4_4794, NM(212), SITE(164414))) - d_102715) : 0.0)); set(out10_102720, NM(3848), Value(t254635), SITE(164417)); t254635; });
return out10_102720;
}
}
if (truthy(get(self, NM(447), SITE(164418)))) {
{
double n3_102733 = (-1.0); double best2_102734 = 1000000000.0;
{ double q2_102737 = 0.0;
for (; ({ double t254637 = q2_102737; less(Value(t254637), get(G.STOP_774, NM(904), SITE(164419)), 0); }); (q2_102737 = (q2_102737 + 1.0))) {
{
double e_102738 = (num(({ const Value t254638[] = {i_102714, Value(q2_102737)}; call(G.dockAt_780, undefined, t254638, uint32_t(2)); })) - num(s2_102695));
if (((e_102738 > (-num(get(G.STOP_774, NM(212), SITE(164420))))) && (e_102738 < best2_102734))) {
{
(void)(best2_102734 = e_102738);
(void)(n3_102733 = q2_102737);
}
}
}
} }
if ((n3_102733 < 0.0)) {
{
(void)(n3_102733 = (num(get(G.STOP_774, NM(904), SITE(164421))) - 1.0));
(void)(best2_102734 = (num(({ const Value t254639[] = {i_102714, Value(n3_102733)}; call(G.dockAt_780, undefined, t254639, uint32_t(2)); })) - num(s2_102695)));
}
}
(void)({ const double t254640 = n3_102733; set(out10_102720, NM(914), Value(t254640), SITE(164422)); t254640; });
(void)({ const double t254641 = best2_102734; set(out10_102720, NM(3848), Value(t254641), SITE(164423)); t254641; });
bool still12_102735 = (std::fabs(num(v_102696)) < 0.15); bool on13_102736 = ((still12_102735 && ({ double t254642 = std::fabs(best2_102734); less(Value(t254642), get(G.STOP_774, NM(212), SITE(164424)), 2); })) && (std::fabs(({ Value t254643 = get(self, NM(879), SITE(164425)); (num(t254643) - num(get(G.STOP_774, NM(879), SITE(164426)))); })) < 0.7));
(void)({ const Value t254644 = ((d_102715 < (-num(get(G.STOP_774, NM(522), SITE(164428))))) ? TX(2793) : (less(Value(d_102715), get(G.STOP_774, NM(522), SITE(164427)), 1) ? TX(4767) : TX(26))); set(out10_102720, NM(538), t254644, SITE(164429)); t254644; });
if (on13_102736) {
{
(void)({ const Value t254645 = (less(hand7_102700, Value(0.5), 1) ? (less(room8_102701, Value(0.05), 0) ? TX(697) : TX(696)) : TX(695)); set(out10_102720, NM(538), t254645, SITE(164430)); t254645; });
(void)({ const Value t254646 = (less(hand7_102700, Value(0.5), 1) ? add(get(self, NM(147), SITE(164431)), dt_102697) : Value(0.0)); set(self, NM(147), t254646, SITE(164432)); t254646; });
if ((equal(get(out10_102720, NM(538), SITE(164433)), TX(696)) && ({ Value t254647 = get(self, NM(147), SITE(164434)); less(t254647, get(G.STOP_774, NM(959), SITE(164435)), 1); }))) {
{
(void)({ const double t254648 = Jmin(num(room8_102701), (num(get(G.FUEL_781, NM(975), SITE(164436))) * num(dt_102697))); set(out10_102720, NM(539), Value(t254648), SITE(164437)); t254648; });
(void)({ const bool t254649 = true; set(out10_102720, NM(3774), Value(t254649), SITE(164438)); t254649; });
(void)({ const double t254651 = ({ Value t254650 = get(out10_102720, NM(539), SITE(164439)); (num(t254650) * num(get(i_102714, NM(496), SITE(164440)))); }); set(out10_102720, NM(543), Value(t254651), SITE(164441)); t254651; });
}
}
}
} else {
(void)({ const double t254652 = 0.0; set(self, NM(147), Value(t254652), SITE(164442)); t254652; });
}
return out10_102720;
}
}
(void)({ const double t254653 = 0.0; set(self, NM(147), Value(t254653), SITE(164443)); t254653; });
double to_102721 = ((-num(get(G.STOP_774, NM(125), SITE(164444)))) - d_102715);
if (((d_102715 > gate3_102717) && (d_102715 < 1500.0))) {
{
(void)({ const Value t254655 = (truthy(({ const bool t254654 = (d_102715 > 0.0); t254654 ? Value(t254654) : wants_102718; })) ? TX(14082) : TX(226)); set(out10_102720, NM(538), t254655, SITE(164445)); t254655; });
(void)({ const double t254656 = (d_102715 - gate3_102717); set(out10_102720, NM(3848), Value(t254656), SITE(164446)); t254656; });
if ((((d_102715 > 0.0) && (!truthy(low9_102704) || equal(get(i_102714, NM(56), SITE(164447)), TX(41)))) && !truthy(wants_102718))) {
(void)({ const Value t254657 = TX(226); set(out10_102720, NM(538), t254657, SITE(164448)); t254657; });
}
}
} else {
if (less(Value(to_102721), (equal(get(i_102714, NM(56), SITE(164451)), TX(41)) ? get(G.REST4_4794, NM(396), SITE(164449)) : get(G.FUEL_781, NM(396), SITE(164450))), 0)) {
{
(void)({ const Value t254658 = (less(Value(to_102721), get(G.FUEL_781, NM(388), SITE(164452)), 0) ? TX(228) : TX(229)); set(out10_102720, NM(538), t254658, SITE(164453)); t254658; });
(void)({ const double t254659 = Jmax(0.0, to_102721); set(out10_102720, NM(3848), Value(t254659), SITE(164454)); t254659; });
}
}
}
return out10_102720;
}
// resting 154157
Value w18090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t255556; t255556 = ({ const Value t255557 = get(self, NM(457), SITE(165451)); if (t255557.none()) goto L255555; get(t255557, NM(538), SITE(165452)); }); L255555: t255556; }), TX(41)));
}
// $2 155248
Value f18203(Value q2_103548, Value el2_103529) { 
return ({ const Value t257284 = el2_103529; ({ const Value t257285[] = {q2_103548}; invoke(t257284, NM(2417), SITE(167344), t257285, uint32_t(1)); }); });
}
// ask 156764
Value w18316(const Call& c) { (void)c;      
return listed({TX(14567), listed({listed({TX(9), TX(14568), TX(14569)}), listed({TX(14570), TX(14571), TX(14572)})})});
}
// only 156898
Value w18356(const Call& c) { (void)c;     Value x_103952 = c[0]; 
return get(x_103952, NM(284), SITE(168316));
}
// ask 156961
Value w18375(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14797), TX(14799), TX(14800)}), listed({TX(681), TX(14801), TX(14802)})})});
}
// lines 157198
Value w18456(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15085)}), listed({TX(14842), TX(15086), TX(14585)}), listed({TX(2), TX(15087)}), listed({TX(15088), TX(15089), TX(15090)}), listed({TX(1446), TX(997)}), listed({TX(2), TX(15091)}), listed({TX(1446), TX(15092)}), listed({TX(2526), TX(15093), TX(15094)}), listed({TX(2526), TX(15095), TX(15096)}), listed({TX(2526), TX(15097), TX(15098)})});
}
// forNew 158194
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value i_104316 = c[0]; 
return ({ const Value t258696 = ({ const Value t258695 = element(G.CARS4_4928, i_104316); !truthy(t258695) ? t258695 : Value(!truthy(({ const Value t258693 = listed({TX(3070), TX(1215)}); ({ const Value t258694[] = {get(element(G.CARS4_4928, i_104316), NM(56), SITE(168769))}; invoke(t258693, NM(292), SITE(168770), t258694, uint32_t(1)); }); }))); }); !truthy(t258696) ? t258696 : Value(less(get(element(G.CARS4_4928, i_104316), NM(2003), SITE(168771)), Value(3.0), 2)); });
}
// sellerOf 158633
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value line8_104473 = c[0]; 
return ({ const Value t259016 = ({ Value t259009; t259009 = ({ const Value t259015 = ({ const Value t259013 = ({ const Value t259012 = ({ const Value t259010 = global(NM(50), SITE(168992)); ({ const Value t259011[] = {G.SELLER_5084}; invoke(t259010, NM(1319), SITE(168993), t259011, uint32_t(1)); }); }); invoke(t259012, NM(667), SITE(168994), nullptr, uint32_t(0)); }); ({ const Value t259014[] = {Value(function(w18753, "", 1, {line8_104473}, 2))}; invoke(t259013, NM(370), SITE(168995), t259014, uint32_t(1)); }); }); if (t259015.none()) goto L259008; element(t259015, 1.0); }); L259008: t259009; }); !t259016.none() ? t259016 : Value(2.0); });
}
// function 160899
Value w19048(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105046 = c[0]; 
return ({ const Value t260831[] = {glue({TX(15937), ({ const Value t260832[] = {get(c2_105046, NM(135), SITE(170518))}; call(G.the_4938, undefined, t260832, uint32_t(1)); })}), listed({TX(2910), get(c2_105046, NM(49), SITE(170519))}), made(SHAPE(2550), {glue({get(get(c2_105046, NM(1971), SITE(170520)), NM(12), SITE(170521)), TX(2993), (less(get(get(c2_105046, NM(1971), SITE(170522)), NM(12), SITE(170523)), Value(1.0), 1) ? TX(535) : TX(2)), TX(2908)}), Value(1.0)})}; call(G.ch_5174, undefined, t260831, uint32_t(3)); });
}
// function 161135
Value w19194(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t262073 = self; invoke(t262073, NM(2457), SITE(171764), nullptr, uint32_t(0)); });
}
// off3 161423
Value f19237(Value e_105470, Value d_105471) { 
return (looseEqual(e_105470, null) ? TX(3464) : glue({(less(e_105470, d_105471, 0) ? TX(4837) : TX(4836)), ({ const Value t262566 = Value(std::fabs((num(e_105470) - num(d_105471)))); ({ const Value t262567[] = {Value(3.0)}; invoke(t262566, NM(189), SITE(172424), t262567, uint32_t(1)); }); })}));
}
// function 162003
Value w19264(const Call& c) { (void)c;   const Value c2_105497 = c.fn->held_()[0];  Value p_105498 = c[0]; 
return ({ const Value t262632 = p_105498; ({ const Value t262633[] = {Value(0.37), Value(0.28), Value(function(w19265, "", 1, {}, 2)), ({ Value t262635 = ({ const Value t262634 = get(get(c2_105497, NM(77), SITE(172501)), NM(1054), SITE(172502)); !t262634.none() ? t262634 : Value((-0.02)); }); add(t262635, Value((0.003 * std::sin((num(get(c2_105497, NM(147), SITE(172503))) * 2.2))))); })}; invoke(t262632, NM(447), SITE(172504), t262633, uint32_t(4)); }); });
}
// function 162011
Value w19271(const Call& c) { (void)c;   const Value on13_105504 = c.fn->held_()[0]; const Value n3_105507 = c.fn->held_()[1];  Value p_105508 = c[0]; 
Value u_105509 = element(on13_105504, n3_105507);
for (Walk t262652(listed({Value((-0.5)), Value(0.5)})); t262652.next();) { Value a2_105510 = t262652.now();
(void)({ const Value t262653 = p_105508; ({ const Value t262654[] = {listed({listed({a2_105510, Value(0.09)}), listed({a2_105510, Value(0.5)})}), TX(1687), Value(0.012)}; invoke(t262653, NM(198), SITE(172522), t262654, uint32_t(3)); }); });
}
(void)({ const Value t262655 = p_105508; ({ const Value t262656[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16396), Value(1.0)}; invoke(t262655, NM(152), SITE(172523), t262656, uint32_t(6)); }); });
(void)({ const Value t262657 = p_105508; ({ const Value t262658[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_105509, Value(0.5), 1) ? TX(16397) : TX(16398))}; invoke(t262657, NM(152), SITE(172524), t262658, uint32_t(5)); }); });
if (less(u_105509, Value(0.06), 1)) {
{
(void)({ const Value t262659 = p_105508; ({ const Value t262660[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_105509))), Value(0.55)}; invoke(t262659, NM(329), SITE(172525), t262660, uint32_t(6)); }); });
(void)({ const Value t262661 = p_105508; ({ const Value t262662[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_105509))), Value(1.5)}; invoke(t262661, NM(329), SITE(172526), t262662, uint32_t(6)); }); });
}
}
return undefined;
}
// function 162523
Value w19338(const Call& c) { (void)c;     Value c2_105722 = c[0]; 
return ({ const Value t263216 = c2_105722; ({ const Value t263217[] = {TX(3825), Value(function(w19339, "", 1, {c2_105722}, 2))}; invoke(t263216, NM(2264), SITE(173072), t263217, uint32_t(2)); }); });
}
// function 162560
Value w19352(const Call& c) { (void)c;     Value c2_105747 = c[0]; 
if (truthy(({ Value t263277; t263277 = ({ const Value t263278 = get(get(c2_105747, NM(77), SITE(173157)), NM(1471), SITE(173158)); if (t263278.none()) goto L263276; ({ const Value t263279[] = {TX(3949)}; invoke(t263278, NM(292), SITE(173159), t263279, uint32_t(1)); }); }); L263276: t263277; }))) {
return undefined;
}
(void)({ const Value t263280 = get(c2_105747, NM(1518), SITE(173160)); ({ const Value t263281[] = {get(c2_105747, NM(7), SITE(173161)), made(SHAPE(2628), {Value((1200.0 + (900.0 * std::sin((num(get(c2_105747, NM(147), SITE(173162))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t263280, NM(3831), SITE(173163), t263281, uint32_t(2)); }); });
return undefined;
}
// function 162576
Value w19355(const Call& c) { (void)c;   const Value c2_105752 = c.fn->held_()[0];  Value p_105753 = c[0]; 
(void)({ const Value t263301 = p_105753; ({ const Value t263302[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1786), Value(1.0), Value(0.02)}; invoke(t263301, NM(152), SITE(173195), t263302, uint32_t(7)); }); });
(void)({ const Value t263303 = p_105753; ({ const Value t263304[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1786), Value(0.02)}; invoke(t263303, NM(270), SITE(173196), t263304, uint32_t(3)); }); });
double u_105754 = Jmod(num(get(c2_105752, NM(147), SITE(173197))), 6.0);
if ((u_105754 < 0.5)) {
(void)({ const Value t263305 = p_105753; ({ const Value t263306[] = {Value(0.2), Value((0.15 - ((u_105754 * u_105754) * 0.6))), Value(0.006), Value(0.01), TX(3770), Value(0.0)}; invoke(t263305, NM(231), SITE(173198), t263306, uint32_t(6)); }); });
}
return undefined;
}
// DIM 162699
Value w19381(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_5269;
}
// HIGH 162701
Value w19383(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_5267);
}
// still 162724
Value w19406(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_7237;
}
// things 162726
Value w19408(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5311;
}
// star2 162996
Value w19435(const Call& c) { Globals& G = *now_; (void)c;     Value p_105876 = c[0]; Value t263567 = c[1]; if (t263567.undef()) t263567 = Value(0.0); Value a2_105877 = t263567; 
double R4_105878 = 0.55;
(void)({ const Value t263568 = p_105876; ({ const Value t263569[] = {Value(0.0), Value(0.0), Value(0.3), TX(241)}; invoke(t263568, NM(137), SITE(173361), t263569, uint32_t(4)); }); });
{ double n3_105879 = 0.0;
for (; (n3_105879 < 9.0); (n3_105879 = (n3_105879 + 1.0))) {
(void)({ const Value t263571 = p_105876; ({ const Value t263572[] = {Value(0.0), Value(0.0), Value(function(w19436, "", 1, {Value(R4_105878)}, 2)), add(Value((({ double t263573 = n3_105879; (t263573 * num(G.TAU72_5258)); }) / 9.0)), a2_105877)}; invoke(t263571, NM(447), SITE(173362), t263572, uint32_t(4)); }); });
} }
(void)({ const Value t263574 = p_105876; ({ const Value t263575[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t263576 = p_105876; ({ const Value t263577[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(7068)}), listed({Value(0.5), TX(6134)}), listed({Value(1.0), TX(1693)})}; invoke(t263576, NM(251), SITE(173363), t263577, uint32_t(7)); }); })}; invoke(t263574, NM(137), SITE(173364), t263575, uint32_t(4)); }); });
{ double n3_105883 = 0.0;
for (; (n3_105883 < 9.0); (n3_105883 = (n3_105883 + 1.0))) {
(void)({ const Value t263579 = p_105876; ({ const Value t263580[] = {Value((std::cos((({ double t263581 = n3_105883; (t263581 * num(G.TAU72_5258)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t263582 = n3_105883; (t263582 * num(G.TAU72_5258)); }) / 9.0)) * 0.16)), Value(0.011), TX(7073), Value(0.0)}; invoke(t263579, NM(137), SITE(173365), t263580, uint32_t(5)); }); });
} }
(void)({ const Value t263583 = p_105876; ({ const Value t263584[] = {Value(0.0), Value(0.0), Value(0.09), TX(1677)}; invoke(t263583, NM(137), SITE(173366), t263584, uint32_t(4)); }); });
(void)({ const Value t263585 = p_105876; ({ const Value t263586[] = {Value(0.0), Value(0.0), Value(0.035), TX(7064)}; invoke(t263585, NM(137), SITE(173367), t263586, uint32_t(4)); }); });
return undefined;
}
// function 164012
Value w19629(const Call& c) { (void)c;   const Value d_106266 = c.fn->held_()[0];  Value q2_106273 = c[0]; 
return Value((num(q2_106273) * (0.2 + (0.8 * num(d_106266)))));
}
// function 165363
Value w19764(const Call& c) { (void)c;     Value p2_106631 = c[0]; 
return ({ const Value t265640 = p2_106631; ({ const Value t265641[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4219), Value(0.012)}; invoke(t265640, NM(190), SITE(174893), t265641, uint32_t(7)); }); });
}
// function 165423
Value w19784(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106683 = c[0]; 
const Value t265824 = c2_106683; needObject(t265824); Value P15_106684 = get(t265824, NM(663), SITE(175014)); Value w_106685 = ({ const Value t265825[] = {TX(2925), get(P15_106684, NM(465), SITE(175015))}; construct(G.Way2_5242, t265825, uint32_t(2)); });
(void)({ const Value t265836 = ({ const Value t265834 = ({ const Value t265832 = ({ const Value t265830 = ({ const Value t265828 = ({ const Value t265826 = w_106685; ({ const Value t265827[] = {Value(1.0)}; invoke(t265826, NM(674), SITE(175016), t265827, uint32_t(1)); }); }); ({ const Value t265829[] = {TX(775), Value(3.0)}; invoke(t265828, NM(949), SITE(175017), t265829, uint32_t(2)); }); }); ({ const Value t265831[] = {TX(1271), Value(3.0)}; invoke(t265830, NM(949), SITE(175018), t265831, uint32_t(2)); }); }); ({ const Value t265833[] = {TX(1006), Value(1.6)}; invoke(t265832, NM(949), SITE(175019), t265833, uint32_t(2)); }); }); ({ const Value t265835[] = {TX(1109), Value(2.6)}; invoke(t265834, NM(949), SITE(175020), t265835, uint32_t(2)); }); }); invoke(t265836, NM(75), SITE(175021), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106685, NM(147), SITE(175022)), Value(array()), Value(array()), Value(function(w19785, "at", 1, {w_106685}, 2))});
}
// function 165715
Value w19826(const Call& c) { (void)c;   const Value shop2_106720 = c.fn->held_()[0]; const bool truck3_106732 = truthy(c.fn->held_()[1]);  Value p2_106772 = c[0]; 
if (equal(get(get(shop2_106720, NM(581), SITE(175169)), NM(1985), SITE(175170)), TX(2629))) {
{
(void)({ const Value t266126 = p2_106772; ({ const Value t266127[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t266126, NM(330), SITE(175171), t266127, uint32_t(3)); }); });
(void)({ const Value t266128 = p2_106772; ({ const Value t266129[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7105)}; invoke(t266128, NM(236), SITE(175172), t266129, uint32_t(2)); }); });
(void)({ const Value t266130 = p2_106772; ({ const Value t266131[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7105)}; invoke(t266130, NM(236), SITE(175173), t266131, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_106720, NM(581), SITE(175174)), NM(1985), SITE(175175)), TX(4435))) {
{
(void)({ const Value t266132 = p2_106772; ({ const Value t266133[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t266132, NM(330), SITE(175176), t266133, uint32_t(3)); }); });
for (Walk t266134(listed({Value((-0.3)), Value(0.3)})); t266134.next();) { Value a2_106773 = t266134.now();
(void)({ const Value t266135 = p2_106772; ({ const Value t266136[] = {a2_106773, Value(0.0), Value(function(w19827, "", 1, {}, 2))}; invoke(t266135, NM(447), SITE(175177), t266136, uint32_t(3)); }); });
}
}
} else {
if (truck3_106732) {
{
(void)({ const Value t266137 = p2_106772; ({ const Value t266138[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7105)}; invoke(t266137, NM(152), SITE(175178), t266138, uint32_t(5)); }); });
for (Walk t266139(listed({Value((-0.7)), Value(0.55)})); t266139.next();) { Value a2_106775 = t266139.now();
(void)({ const Value t266140 = p2_106772; ({ const Value t266141[] = {a2_106775, Value((-0.02)), Value(0.16), Value(0.14), TX(16754)}; invoke(t266140, NM(152), SITE(175179), t266141, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t266142 = p2_106772; ({ const Value t266143[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t266142, NM(330), SITE(175180), t266143, uint32_t(3)); }); });
for (Walk t266144(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t266144.next();) { Value a2_106776 = t266144.now();
(void)({ const Value t266145 = p2_106772; ({ const Value t266146[] = {a2_106776, Value(0.0), Value(0.1), Value(0.1), TX(7105)}; invoke(t266145, NM(152), SITE(175181), t266146, uint32_t(5)); }); });
}
(void)({ const Value t266147 = p2_106772; ({ const Value t266148[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16795)}; invoke(t266147, NM(152), SITE(175182), t266148, uint32_t(5)); }); });
(void)({ const Value t266149 = p2_106772; ({ const Value t266150[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16796)}; invoke(t266149, NM(152), SITE(175183), t266150, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// whoFor 167184
Value w19960(const Call& c) { (void)c;     Value a2_107157 = c[0]; 
Value w_107158 = ({ Value t266887 = made(SHAPE(2674), {element(a2_107157, 3.0), element(a2_107157, 2.0), element(a2_107157, 3.0), element(a2_107157, 3.0)}); element(t266887, element(a2_107157, 0.0)); });
return (equal(w_107158, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_107158);
}
// function 167809
Value w20065(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107448 = c[0]; 
Value w_107449 = ({ const Value t267601[] = {TX(2931), get(get(c2_107448, NM(663), SITE(176214)), NM(465), SITE(176215))}; construct(G.Way2_5242, t267601, uint32_t(2)); });
(void)({ const Value t267608 = ({ const Value t267606 = ({ const Value t267604 = ({ const Value t267602 = w_107449; ({ const Value t267603[] = {Value((-1.0))}; invoke(t267602, NM(674), SITE(176216), t267603, uint32_t(1)); }); }); ({ const Value t267605[] = {TX(780), Value(5.4), made(SHAPE(118), {TX(63)})}; invoke(t267604, NM(949), SITE(176217), t267605, uint32_t(3)); }); }); ({ const Value t267607[] = {TX(977), Value(2.0), made(SHAPE(121), {TX(4356), TX(462)})}; invoke(t267606, NM(949), SITE(176218), t267607, uint32_t(3)); }); }); invoke(t267608, NM(75), SITE(176219), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107449, NM(147), SITE(176220)), listed({listed({Value(1.4), TX(2931), TX(16907)})}), Value(array()), Value(function(w20066, "at", 1, {w_107449}, 2))});
}
// function 168012
Value w20111(const Call& c) { (void)c;   const Value file2_107520 = c.fn->held_()[0];  Value r_107524 = c[0]; 
if (!truthy(get(r_107524, NM(1241), SITE(176378)))) {
throw Thrown{({ Value t267775 = add(file2_107520, TX(220)); add(t267775, get(r_107524, NM(2681), SITE(176379))); })};
}
return ({ const Value t267776 = r_107524; invoke(t267776, NM(3691), SITE(176380), nullptr, uint32_t(0)); });
}
// cues 168783
Value w20196(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_107780 = c.fn->held_()[0]; const Value h4_107781 = c.fn->held_()[1];  Value o_107785 = c[0]; Value now4_107786 = c[1]; Value from3_107787 = c[2]; Value to_107788 = c[3]; 
(void)({ const Value t268816 = o_107785; Value t268815 = get(t268816, NM(2139), SITE(177374)); if (!truthy(t268815)) { t268815 = construct(global(NM(472), SITE(177376)), nullptr, uint32_t(0)); set(t268816, NM(2139), t268815, SITE(177375)); } t268815; });
for (Walk t268817(get(o_107785, NM(2242), SITE(177377))); t268817.next();) { Value q2_107789 = t268817.now();
{
if (truthy(({ const Value t268822 = ({ const Value t268818 = get(o_107785, NM(2139), SITE(177378)); ({ const Value t268819[] = {q2_107789}; invoke(t268818, NM(57), SITE(177379), t268819, uint32_t(1)); }); }); truthy(t268822) ? t268822 : Value(({ double t268821 = ({ Value t268820 = element(q2_107789, 0.0); (num(t268820) - num(call(now4_107786, undefined, nullptr, uint32_t(0)))); }); less(Value(t268821), add(Value(G.AHEAD2_5514), dt_107780), 1); })); }))) {
continue;
}
(void)({ const Value t268823 = get(o_107785, NM(2139), SITE(177380)); ({ const Value t268824[] = {q2_107789}; invoke(t268823, NM(247), SITE(177381), t268824, uint32_t(1)); }); });
if ((less(element(q2_107789, 0.0), to_107788, 3) || (({ Value t268825 = element(q2_107789, 0.0); less(t268825, Value((num(from3_107787) - 0.02)), 0); }) && !({ Value t268826 = element(q2_107789, 4.0); less(t268826, add(call(now4_107786, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t268828; t268828 = ({ const Value t268829 = h4_107781; const Value t268830 = get(t268829, NM(2171), SITE(177382)); if (t268830.none()) goto L268827; ({ const Value t268831[] = {element(q2_107789, 1.0), ({ const Value t268832 = element(q2_107789, 2.0); truthy(t268832) ? t268832 : Value(0.0); }), ({ const Value t268833 = self; ({ const Value t268834[] = {element(q2_107789, 3.0)}; invoke(t268833, NM(2066), SITE(177383), t268834, uint32_t(1)); }); }), Value(function(w20197, "", 0, {q2_107789, now4_107786}, 2)), (({ Value t268835 = element(q2_107789, 4.0); equal(t268835, ({ 0.0; undefined; })); }) ? null : Value(function(w20198, "", 0, {q2_107789, now4_107786}, 2))), made(SHAPE(2719), {o_107785})}; call(t268830, t268829, t268831, uint32_t(6)); }); }); L268827: t268828; });
}
}
return undefined;
}
// frame 168816
Value w20205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t268853 = listOf(c[0]); Value m3_107796 = element(t268853, 0.0); Value y_107797 = element(t268853, 1.0); Value z_107798 = element(t268853, 2.0); 
Value V4_107799 = get(self, NM(549), SITE(177420)); Value X_107800 = ({ const Value t268854 = V4_107799; ({ const Value t268855[] = {m3_107796}; invoke(t268854, NM(108), SITE(177421), t268855, uint32_t(1)); }); }); double Y_107801 = ({ Value t268856 = get(V4_107799, NM(8), SITE(177422)); (num(t268856) - (num(y_107797) * num(get(V4_107799, NM(158), SITE(177423))))); });
(void)(z_107798 = Value(({ Value t268858 = z_107798; Jmin(num(t268858), (({ Value t268857 = get(V4_107799, NM(4), SITE(177424)); (num(t268857) / num(get(V4_107799, NM(158), SITE(177425)))); }) / 3.4)); })));
return made(SHAPE(2712), {z_107798, ({ const Value t268859[] = {X_107800, Value(({ double t268860 = (num(get(V4_107799, NM(4), SITE(177426))) / 2.0); (t268860 / num(z_107798)); })), Value(({ Value t268862 = get(V4_107799, NM(4), SITE(177427)); (num(t268862) - ({ double t268861 = (num(get(V4_107799, NM(4), SITE(177428))) / 2.0); (t268861 / num(z_107798)); })); }))}; call(G.clamp44_5524, undefined, t268859, uint32_t(3)); }), ({ const Value t268863[] = {Value(Y_107801), Value(({ double t268864 = (num(get(V4_107799, NM(197), SITE(177429))) / 2.0); (t268864 / num(z_107798)); })), Value(({ Value t268866 = get(V4_107799, NM(197), SITE(177430)); (num(t268866) - ({ double t268865 = (num(get(V4_107799, NM(197), SITE(177431))) / 2.0); (t268865 / num(z_107798)); })); }))}; call(G.clamp44_5524, undefined, t268863, uint32_t(3)); })});
}
// still 169100
Value w20256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107964 = c[0]; Value w_107965 = c[1]; Value h4_107966 = c[2]; Value d_107967 = c[3]; Value z_107968 = c[4]; Value ox_107969 = c[5]; Value oy_107970 = c[6]; Value s2_107971 = c[7]; Value a2_107972 = c[8]; 
Value key7_107973 = ({ const Value t269489 = listed({get(self, NM(435), SITE(178022)), get(s2_107971, NM(2226), SITE(178023)), get(s2_107971, NM(2230), SITE(178024)), get(s2_107971, NM(107), SITE(178025)), get(s2_107971, NM(2229), SITE(178026)), get(s2_107971, NM(2238), SITE(178027)), get(s2_107971, NM(1874), SITE(178028)), get(s2_107971, NM(2224), SITE(178029)), get(s2_107971, NM(2227), SITE(178030)), ({ Value t269478; t269478 = ({ const Value t269479 = get(s2_107971, NM(2225), SITE(178031)); if (t269479.none()) goto L269477; get(t269479, NM(2310), SITE(178032)); }); L269477: t269478; }), ({ Value t269481; t269481 = ({ const Value t269482 = get(s2_107971, NM(2225), SITE(178033)); if (t269482.none()) goto L269480; get(t269482, NM(305), SITE(178034)); }); L269480: t269481; }), ({ Value t269484; t269484 = ({ const Value t269486 = ({ Value t269485 = G.PLACE5_5442; element(t269485, get(self, NM(435), SITE(178035))); }); if (t269486.none()) goto L269483; const Value t269487 = get(t269486, NM(208), SITE(178036)); if (t269487.none()) goto L269483; ({ const Value t269488[] = {s2_107971}; call(t269487, t269486, t269488, uint32_t(1)); }); }); L269483: t269484; })}); invoke(t269489, NM(17), SITE(178037), nullptr, uint32_t(0)); }); Value make6_107974 = Value(function(w20257, "make6", 3, {w_107965, d_107967, h4_107966, s2_107971, self}, 2));
if (!equal(get(get(self, NM(3906), SITE(178038)), NM(208), SITE(178039)), key7_107973)) {
(void)({ const Value t269490 = made(SHAPE(2730), {key7_107973}); set(self, NM(3906), t269490, SITE(178040)); t269490; });
}
if (!truthy(get(get(self, NM(3906), SITE(178041)), NM(132), SITE(178042)))) {
(void)({ Value t269493 = get(self, NM(3906), SITE(178043)); ({ const Value t269492 = ({ const Value t269491[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_107974, undefined, t269491, uint32_t(3)); }); set(t269493, NM(132), t269492, SITE(178044)); t269492; }); });
}
if (equal(z_107968, Value(1.0))) {
{
(void)({ const Value t269494 = x_107964; ({ const Value t269495[] = {get(get(self, NM(3906), SITE(178045)), NM(132), SITE(178046)), Value(0.0), Value(0.0), w_107965, h4_107966}; invoke(t269494, NM(46), SITE(178047), t269495, uint32_t(5)); }); });
return undefined;
}
}
Value at15_107975 = ({ const Value t269496 = listed({z_107968, ox_107969, oy_107970}); invoke(t269496, NM(17), SITE(178048), nullptr, uint32_t(0)); });
if (truthy(({ const Value t269497 = get(get(self, NM(1366), SITE(178049)), NM(541), SITE(178050)); !truthy(t269497) ? t269497 : Value(!equal(get(get(self, NM(3906), SITE(178051)), NM(53), SITE(178052)), at15_107975)); }))) {
{
(void)({ Value t269500 = get(self, NM(3906), SITE(178053)); ({ const Value t269499 = ({ const Value t269498[] = {z_107968, ox_107969, oy_107970}; call(make6_107974, undefined, t269498, uint32_t(3)); }); set(t269500, NM(212), t269499, SITE(178054)); t269499; }); });
(void)({ const Value t269501 = at15_107975; set(get(self, NM(3906), SITE(178055)), NM(53), t269501, SITE(178056)); t269501; });
}
}
if (truthy(({ const bool t269502 = equal(get(get(self, NM(3906), SITE(178057)), NM(53), SITE(178058)), at15_107975); !t269502 ? Value(t269502) : get(get(self, NM(1366), SITE(178059)), NM(541), SITE(178060)); }))) {
(void)({ const Value t269503 = x_107964; ({ const Value t269504[] = {get(get(self, NM(3906), SITE(178061)), NM(212), SITE(178062)), Value(0.0), Value(0.0), w_107965, h4_107966}; invoke(t269503, NM(46), SITE(178063), t269504, uint32_t(5)); }); });
} else {
(void)({ const Value t269505 = x_107964; ({ const Value t269506[] = {get(get(self, NM(3906), SITE(178064)), NM(132), SITE(178065)), ox_107969, oy_107970, Value((num(w_107965) * num(z_107968))), Value((num(h4_107966) * num(z_107968)))}; invoke(t269505, NM(46), SITE(178066), t269506, uint32_t(5)); }); });
}
return undefined;
}
// engineOf 169242
Value w20284(const Call& c) { Globals& G = *now_; (void)c;     Value k_108059 = c[0]; 
return ({ Value t269724; t269724 = ({ const Value t269725 = element(G.KITS_94, k_108059); if (t269725.none()) goto L269723; get(t269725, NM(1893), SITE(178279)); }); L269723: t269724; });
}
// function 169280
Value w20297(const Call& c) { (void)c;   const Value c2_108072 = c.fn->held_()[0];  Value q2_108079 = c[0]; 
return Value(({ Value t269820 = get(q2_108079, NM(135), SITE(178375)); equal(t269820, get(c2_108072, NM(135), SITE(178376))); }));
}
// function 169318
Value w20311(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_108106 = c.fn->held_()[0]; const Value next3_108104 = c.fn->held_()[1]; const Value id_108105 = c.fn->held_()[2]; const Value act5_108107 = c.fn->held_()[3]; const Value o_108108 = c.fn->held_()[4];   
(void)({ const Value t269891 = self; ({ const Value t269892[] = {room8_108106}; invoke(t269891, NM(958), SITE(178448), t269892, uint32_t(1)); }); });
(void)({ Value t269895 = get(self, NM(377), SITE(178455)); ({ const Value t269894 = (truthy(({ const Value t269893 = get(get(self, NM(377), SITE(178451)), NM(208), SITE(178452)); !truthy(t269893) ? t269893 : Value(equal(get(get(self, NM(377), SITE(178453)), NM(435), SITE(178454)), room8_108106)); })) ? get(get(self, NM(377), SITE(178449)), NM(208), SITE(178450)) : null); set(t269895, NM(208), t269894, SITE(178456)); t269894; }); });
if (!truthy(({ const Value t269896 = self; ({ const Value t269897[] = {next3_108104, id_108105, Value(true)}; invoke(t269896, NM(466), SITE(178457), t269897, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t269898 = get(self, NM(377), SITE(178458)); invoke(t269898, NM(322), SITE(178459), nullptr, uint32_t(0)); });
Value c2_108109 = ({ const Value t269899 = get(next3_108104, NM(1417), SITE(178460)); ({ const Value t269900[] = {Value(function(w20312, "", 1, {id_108105}, 2))}; invoke(t269899, NM(370), SITE(178461), t269900, uint32_t(1)); }); }); bool stays2_108110 = (!!truthy(c2_108109) && ({ Value t269903 = get(c2_108109, NM(951), SITE(178462)); less(t269903, ({ double t269902 = ({ double t269901 = (num(get(next3_108104, NM(411), SITE(178463))) - 1.0); (t269901 * G.WEEKS_4911); }); add(Value(t269902), get(next3_108104, NM(1957), SITE(178464))); }), 1); }));
(void)({ const Value t269904 = get(self, NM(377), SITE(178465)); ({ const Value t269905[] = {act5_108107, ({ Obj* t269906 = object(3); copyInto(t269906, o_108108); t269906->put(NM(4049), Value(stays2_108110)); t269906->put(NM(885), Value(function(w20313, "done", 0, {self}, 2))); Value{t269906}; })}; invoke(t269904, NM(2032), SITE(178466), t269905, uint32_t(2)); }); });
(void)({ const Value t269907 = self; invoke(t269907, NM(2009), SITE(178467), nullptr, uint32_t(0)); });
return undefined;
}
// back 169529
Value w20344(const Call& c) { Globals& G = *now_; (void)c;     Value p_108201 = c[0]; Value P15_108202 = c[1]; 
double x_108203 = (num(get(P15_108202, NM(315), SITE(178667))) - 0.95);
(void)({ const Value t270128[] = {p_108201, Value(x_108203), Value(0.02), Value(0.5), Value(0.42), TX(16993)}; call(G.carton_5552, undefined, t270128, uint32_t(6)); });
(void)({ const Value t270129[] = {p_108201, Value((x_108203 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(16994)}; call(G.carton_5552, undefined, t270129, uint32_t(6)); });
(void)({ const Value t270130[] = {p_108201, Value((x_108203 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(16995)}; call(G.carton_5552, undefined, t270130, uint32_t(6)); });
(void)({ const Value t270131 = p_108201; ({ const Value t270132[] = {Value((x_108203 + 0.16)), Value(0.78), Value(function(w20345, "", 1, {}, 2))}; invoke(t270131, NM(447), SITE(178668), t270132, uint32_t(3)); }); });
return undefined;
}
// function 169540
Value w20347(const Call& c) { (void)c;     Value p2_108207 = c[0]; 
(void)({ const Value t270139 = p2_108207; ({ const Value t270140[] = {TX(16997), TX(16998)}; invoke(t270139, NM(232), SITE(178673), t270140, uint32_t(2)); }); });
for (Walk t270141(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t270141.next();) { const Value t270142 = listOf(t270141.now()); Value a2_108208 = element(t270142, 0.0); Value b_108209 = element(t270142, 1.0); Value c2_108210 = element(t270142, 2.0); Value d_108211 = element(t270142, 3.0);
(void)({ const Value t270143 = p2_108207; ({ const Value t270144[] = {listed({listed({a2_108208, b_108209}), listed({c2_108210, d_108211})}), TX(16475), Value(0.02)}; invoke(t270143, NM(198), SITE(178674), t270144, uint32_t(3)); }); });
}
(void)({ const Value t270145 = p2_108207; ({ const Value t270146[] = {Value(0.42), Value(0.1), Value(0.2), TX(1761)}; invoke(t270145, NM(137), SITE(178675), t270146, uint32_t(4)); }); });
(void)({ const Value t270147 = p2_108207; ({ const Value t270148[] = {Value(0.42), Value(0.1), Value(0.1), TX(1712)}; invoke(t270147, NM(137), SITE(178676), t270148, uint32_t(4)); }); });
return undefined;
}
// function 169548
Value w20349(const Call& c) { (void)c;   const Value q2_108212 = c.fn->held_()[0]; const Value c2_108213 = c.fn->held_()[1]; const Value t_108214 = c.fn->held_()[2];  Value p_108216 = c[0]; 
return ({ Value t270151; t270151 = ({ const Value t270152 = q2_108212; const Value t270153 = get(t270152, NM(562), SITE(178690)); if (t270153.none()) goto L270150; ({ const Value t270154[] = {p_108216, get(c2_108213, NM(663), SITE(178691)), t_108214}; call(t270153, t270152, t270154, uint32_t(3)); }); }); L270150: t270151; });
}
// now 170035
Value w20419(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(966), SITE(178966));
}
// frame 170103
Value w20434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108407 = c[0]; 
if (truthy(({ const Value t270663 = ({ const bool t270658 = !truthy(get(self, NM(126), SITE(179090))); t270658 ? Value(t270658) : get(global(NM(5), SITE(179091)), NM(979), SITE(179092)); }); truthy(t270663) ? t270663 : ({ Value t270660; t270660 = ({ const Value t270661 = get(self, NM(3587), SITE(179093)); const Value t270662 = get(t270661, NM(2908), SITE(179094)); if (t270662.none()) goto L270659; call(t270662, t270661, nullptr, uint32_t(0)); }); L270659: t270660; }); }))) {
return undefined;
}
Value w_108408 = ({ const Value t270665 = add(({ const Value t270664 = get(self, NM(881), SITE(179095)); truthy(t270664) ? t270664 : Value(0.0); }), dt_108407); set(self, NM(881), t270665, SITE(179096)); t270665; });
if (less(w_108408, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t270666 = 0.0; set(self, NM(881), Value(t270666), SITE(179097)); t270666; });
(void)({ const Value t270667 = get(self, NM(527), SITE(179098)); ({ const Value t270668[] = {w_108408}; invoke(t270667, NM(413), SITE(179099), t270668, uint32_t(1)); }); });
if (truthy(({ const Value t270669 = get(self, NM(126), SITE(179100)); !truthy(t270669) ? t270669 : get(get(self, NM(527), SITE(179101)), NM(351), SITE(179102)); }))) {
(void)({ const Value t270670 = get(self, NM(527), SITE(179103)); invoke(t270670, NM(322), SITE(179104), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 170629
Value w20512(const Call& c) { (void)c;   const Value a2_108772 = c.fn->held_()[0];  Value p2_108776 = c[0]; 
for (Walk t271436(listed({Value((-0.6)), Value(0.6)})); t271436.next();) { Value s2_108777 = t271436.now();
(void)({ const Value t271437 = p2_108776; ({ const Value t271438[] = {add(a2_108772, s2_108777), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t271437, NM(329), SITE(179483), t271438, uint32_t(6)); }); });
}
return undefined;
}
// constructor 171911
Value w20669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_109453 = c[0]; Value name_109454 = c[1]; Value heard_109455 = c[2]; 
(void)({ const Value t273230 = app_109453; set(self, NM(3587), t273230, SITE(180954)); t273230; });
(void)({ const Value t273231 = heard_109455; set(self, NM(1952), t273231, SITE(180955)); t273231; });
Value b_109456 = ({ const Value t273234 = ({ const Value t273232 = global(NM(5), SITE(180956)); ({ const Value t273233[] = {TX(13954)}; invoke(t273232, NM(39), SITE(180957), t273233, uint32_t(1)); }); }); set(self, NM(107), t273234, SITE(180958)); t273234; });
(void)({ const Value t273235 = TX(13954); set(b_109456, NM(114), t273235, SITE(180959)); t273235; });
(void)({ const Value t273236 = name_109454; set(b_109456, NM(2395), t273236, SITE(180960)); t273236; });
(void)({ const Value t273237 = TX(17358); set(b_109456, NM(2399), t273237, SITE(180961)); t273237; });
(void)({ const Value t273238 = get(b_109456, NM(3606), SITE(180962)); set(self, NM(154), t273238, SITE(180963)); t273238; });
(void)({ const Value t273241 = ({ const Value t273239 = get(self, NM(154), SITE(180964)); ({ const Value t273240[] = {TX(19)}; invoke(t273239, NM(41), SITE(180965), t273240, uint32_t(1)); }); }); set(self, NM(7), t273241, SITE(180966)); t273241; });
(void)({ const double t273242 = 0.0; set(self, NM(147), Value(t273242), SITE(180967)); t273242; });
(void)({ Value t273244; t273244 = ({ const Value t273246 = ({ const Value t273245 = get(global(NM(1140), SITE(180968)), NM(5), SITE(180969)); if (t273245.none()) goto L273243; get(t273245, NM(4066), SITE(180970)); }); if (t273246.none()) goto L273243; const Value t273247 = get(t273246, NM(2402), SITE(180971)); if (t273247.none()) goto L273243; ({ const Value t273248[] = {TX(16963), Value(function(w20670, "", 0, {self}, 2))}; call(t273247, t273246, t273248, uint32_t(2)); }); }); L273243: t273244; });
return self;
}
// bake 172095
Value w20692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273473 = listOf(({ const Value t273471 = self; ({ const Value t273472[] = {Value(G.HIGH10_5686), Value(G.LOW14_5687)}; invoke(t273471, NM(2623), SITE(181179), t273472, uint32_t(2)); }); })); Value b_109523 = element(t273473, 0.0); Value l_109524 = element(t273473, 1.0); Value d_109525 = element(t273473, 2.0); Value k_109526 = get(self, NM(158), SITE(181180)); Value x_109527 = ({ const Value t273474 = b_109523; ({ const Value t273475[] = {TX(19)}; invoke(t273474, NM(41), SITE(181181), t273475, uint32_t(1)); }); }); Value p_109528 = ({ const Value t273476[] = {x_109527, k_109526}; construct(G.Pen6_5677, t273476, uint32_t(2)); });
(void)({ const bool t273477 = true; set(p_109528, NM(858), Value(t273477), SITE(181182)); t273477; });
(void)({ const Value t273478 = self; ({ const Value t273479[] = {x_109527, b_109523, d_109525}; invoke(t273478, NM(356), SITE(181183), t273479, uint32_t(3)); }); });
(void)({ const Value t273480 = p_109528; ({ const Value t273481[] = {Value(0.0), get(self, NM(239), SITE(181184)), Value(function(w20693, "", 1, {x_109527, k_109526, self}, 2))}; invoke(t273480, NM(53), SITE(181185), t273481, uint32_t(3)); }); });
Value y_109529 = ({ const Value t273482 = l_109524; ({ const Value t273483[] = {TX(19)}; invoke(t273482, NM(41), SITE(181186), t273483, uint32_t(1)); }); });
(void)({ const Value t273484 = TX(17376); set(y_109529, NM(25), t273484, SITE(181187)); t273484; });
(void)({ const Value t273485 = y_109529; ({ const Value t273486[] = {Value(0.0), Value(0.0), get(l_109524, NM(27), SITE(181188)), get(l_109524, NM(40), SITE(181189))}; invoke(t273485, NM(44), SITE(181190), t273486, uint32_t(4)); }); });
(void)({ const Value t273487 = TX(332); set(y_109529, NM(235), t273487, SITE(181191)); t273487; });
(void)({ double t273488 = (num(get(l_109524, NM(27), SITE(181192))) * 0.62); double t273489 = (num(get(l_109524, NM(40), SITE(181193))) * 0.3); double t273490 = (num(get(l_109524, NM(27), SITE(181194))) * 0.8); double t273491 = (num(get(l_109524, NM(40), SITE(181195))) * 1.25); f1813(y_109529, Value(t273488), Value(t273489), Value(t273490), Value(t273491), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t273492 = (num(get(l_109524, NM(27), SITE(181196))) * 0.72); double t273493 = (num(get(l_109524, NM(40), SITE(181197))) * 0.3); double t273494 = (num(get(l_109524, NM(27), SITE(181198))) * 0.45); double t273495 = (num(get(l_109524, NM(40), SITE(181199))) * 0.9); f1813(y_109529, Value(t273492), Value(t273493), Value(t273494), Value(t273495), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t273496 = (num(get(l_109524, NM(27), SITE(181200))) * 0.12); double t273497 = (num(get(l_109524, NM(40), SITE(181201))) * 0.75); double t273498 = (num(get(l_109524, NM(27), SITE(181202))) * 0.3); double t273499 = (num(get(l_109524, NM(40), SITE(181203))) * 0.6); f1813(y_109529, Value(t273496), Value(t273497), Value(t273498), Value(t273499), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 172453
Value w20742(const Call& c) { (void)c;     Value m3_109710 = c[0]; Value n3_109711 = c[1]; 
return Value((num(m3_109710) - num(n3_109711)));
}
// live 173271
Value w20862(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110184 = c.fn->held_()[0];  Value p_110191 = c[0]; Value t_110192 = c[1]; 
return ({ const Value t275087 = p_110191; ({ const Value t275088[] = {({ const Value t275089[] = {Value(0.72), Value(0.56), ({ const Value t275090[] = {t_110192, Value(1.15), Value(2.1)}; call(G.st3_5683, undefined, t275090, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275089, uint32_t(3)); }), Value(0.045), Value(function(w20863, "", 1, {q2_110184}, 2)), Value(0.05)}; invoke(t275087, NM(447), SITE(182048), t275088, uint32_t(4)); }); });
}
// function 173800
Value w20949(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110414 = c[0]; 
(void)({ const Value t275807 = p2_110414; ({ const Value t275808[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7107), G.INK21_5726, Value(0.01)}; invoke(t275807, NM(152), SITE(182316), t275808, uint32_t(7)); }); });
{ Box* i_110415 = box(Value(0.0));
for (bool t275809 = false;; t275809 = true) { if (t275809) { i_110415 = box(i_110415->v); (i_110415->v = Value((num(i_110415->v) + 1.0)));
 } if (!less(i_110415->v, Value(7.0), 0)) break;
(void)({ const Value t275810 = p2_110414; ({ const Value t275811[] = {Value((0.14 + (num(i_110415->v) * 0.16))), Value(0.16), Value(function(w20950, "", 1, {Value(reinterpret_cast<uint64_t>(i_110415), 0)}, 2)), Value(0.0)}; invoke(t275810, NM(447), SITE(182317), t275811, uint32_t(4)); }); });
} }
return undefined;
}
// function 173930
Value w20971(const Call& c) { Globals& G = *now_; (void)c;   const double W9_110464 = num(c.fn->held_()[0]); const double H6_110465 = num(c.fn->held_()[1]);  Value p3_110474 = c[0]; 
(void)({ const Value t275977 = p3_110474; ({ const Value t275978[] = {TX(17691), Value((W9_110464 / 2.0)), Value((H6_110465 - 0.052)), Value(0.026), TX(17692)}; invoke(t275977, NM(147), SITE(182380), t275978, uint32_t(5)); }); });
for (Walk t275979(listed({Value(0.02), Value(0.19), Value(0.36)})); t275979.next();) { Value a2_110475 = t275979.now();
(void)({ const Value t275980[] = {p3_110474, a2_110475, Value((H6_110465 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines4_5760, undefined, t275980, uint32_t(5)); });
}
return undefined;
}
// function 174824
Value w21090(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110890 = c[0]; 
(void)({ const Value t276928 = p2_110890; ({ const Value t276929[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17857), G.INK22_5781, Value(0.002), Value(0.0015)}; invoke(t276928, NM(152), SITE(182926), t276929, uint32_t(8)); }); });
{ double i_110891 = 0.0;
for (; (i_110891 < 11.0); (i_110891 = (i_110891 + 1.0))) {
(void)({ const Value t276931 = p2_110890; ({ const Value t276932[] = {Value((0.2 + (Jmod(i_110891, 4.0) * 0.031))), Value((0.112 - (double(i32((i_110891 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t276933 = listed({TX(17053), TX(17767), TX(17795), TX(17471)}); element(t276933, Jmod(i_110891, 4.0)); }), TX(17788), Value(0.0), Value(0.002)}; invoke(t276931, NM(152), SITE(182927), t276932, uint32_t(8)); }); });
} }
(void)({ const Value t276934 = p2_110890; ({ const Value t276935[] = {TX(17858), Value(0.1), Value(0.05), Value(0.024), TX(3866)}; invoke(t276934, NM(147), SITE(182928), t276935, uint32_t(5)); }); });
(void)({ const Value t276936[] = {p2_110890, Value(0.17), Value(0.14), TX(17766)}; call(G.magnet_5826, undefined, t276936, uint32_t(4)); });
return undefined;
}
// railheld 175202
Value w21158(const Call& c) { (void)c;      
return f6278(1.0);
}
// bracket 175956
Value w21291(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111432 = c[0]; 
return ({ const Value t278533[] = {Value(0.74), Value(0.0), Value(function(w21292, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1958), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(3980), Value((-16.0)), Value(0.5)})}), Value(function(w21293, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278533, uint32_t(4)); });
}
// live 176143
Value w21335(const Call& c) { Globals& G = *now_; (void)c;     Value p_111570 = c[0]; Value t_111571 = c[1]; Value q3_111572 = c[2]; 
(void)({ const Value t278834[] = {p_111570, Value((-0.1)), Value((num(get(q3_111572, NM(215), SITE(183769))) - 0.05)), Value(1.9), Value((num(get(q3_111572, NM(215), SITE(183770))) - 0.1)), Value(0.05), t_111571}; call(G.bunting_5802, undefined, t278834, uint32_t(7)); });
bool chain2_111573 = equal(get(q3_111572, NM(946), SITE(183771)), TX(15101)); bool no_111574 = equal(get(q3_111572, NM(946), SITE(183772)), TX(8893));
(void)({ double t278838 = (num(({ const Value t278835[] = {q3_111572, Value(1.15)}; call(G.pit2_5828, undefined, t278835, uint32_t(2)); })) - 0.1); f6265(p_111570, TX(2526), 0.62, Value(t278838), 1.15, made(SHAPE(2902), {t_111571, TX(976), listed({Value(0.26), Value((chain2_111573 ? (-0.2) : (-0.36)))}), TX(4721), Value(function(w21336, "what", 2, {Value(chain2_111573)}, 2)), ({ const Value t278836 = q3_111572; ({ const Value t278837[] = {TX(2526), t_111571}; invoke(t278836, NM(2335), SITE(183773), t278837, uint32_t(2)); }); }), (equal(get(q3_111572, NM(946), SITE(183774)), TX(3723)) ? TX(4572) : TX(2)), Value((equal(get(q3_111572, NM(946), SITE(183775)), TX(3723)) ? (-0.6) : (no_111574 ? 1.3 : 0.4))), (((no_111574 || chain2_111573) || !truthy(get(q3_111572, NM(946), SITE(183776)))) ? TX(4694) : TX(2))})); });
return undefined;
}
// function 176287
Value w21362(const Call& c) { Globals& G = *now_; (void)c;     Value p_111659 = c[0]; Value w_111660 = c[1]; Value h4_111661 = c[2]; 
(void)({ const Value t279055[] = {p_111659, w_111660, h4_111661, TX(17818), TX(18212)}; call(G.night10_5745, undefined, t279055, uint32_t(5)); });
(void)({ const Value t279056 = p_111659; ({ const Value t279057[] = {Value(0.13), Value(((num(h4_111661) / 2.0) - 0.15)), Value(function(w21363, "", 1, {}, 2)), Value(0.03)}; invoke(t279056, NM(447), SITE(183878), t279057, uint32_t(4)); }); });
return undefined;
}
// function 176315
Value w21368(const Call& c) { Globals& G = *now_; (void)c;     Value p_111672 = c[0]; Value w_111673 = c[1]; Value h4_111674 = c[2]; 
(void)({ const Value t279091[] = {p_111672, w_111673, h4_111674, made(SHAPE(2756), {Value(0.4)})}; call(G.FAR13_5832, undefined, t279091, uint32_t(4)); });
for (Walk t279092(listed({listed({TX(2930), Value(0.1), made(SHAPE(577), {TX(997)})}), listed({TX(3359), Value(0.3), made(SHAPE(1852), {TX(18216), TX(18217), TX(18218)})}), listed({TX(2931), Value(0.5), made(SHAPE(577), {TX(997)})}), listed({TX(14842), Value(0.7), made(SHAPE(166), {Value(0.86)})}), listed({TX(3359), Value(0.87), made(SHAPE(2904), {TX(18219), TX(18220), TX(16816), Value(1.0), Value(0.7)})}), listed({TX(14583), Value(1.05), made(SHAPE(577), {TX(4734)})}), listed({TX(3359), Value(1.23), made(SHAPE(424), {TX(18221), TX(18222), TX(18223), TX(17652)})}), listed({TX(14748), Value(1.41), Value(object())}), listed({TX(3018), Value(1.6), made(SHAPE(577), {TX(997)})}), listed({TX(3359), Value(1.8), made(SHAPE(2905), {TX(18224), TX(18225), Value(1.0), TX(17475)})}), listed({TX(3359), Value(2.0), made(SHAPE(1852), {TX(18226), TX(18227), TX(4514)})})})); t279092.next();) { const Value t279093 = listOf(t279092.now()); Value who4_111675 = element(t279093, 0.0); Value a2_111676 = element(t279093, 1.0); Value o_111677 = element(t279093, 2.0);
(void)({ const Value t279094 = p_111672; ({ const Value t279095[] = {a2_111676, Value((num(h4_111674) * 0.225)), Value(function(w21369, "", 1, {who4_111675, a2_111676, o_111677}, 2)), Value(0.0), Value(0.235)}; invoke(t279094, NM(447), SITE(183889), t279095, uint32_t(5)); }); });
}
(void)({ const Value t279096 = p_111672; ({ const Value t279097[] = {Value((-0.1)), Value((num(h4_111674) * 0.2)), add(w_111673, Value(0.2)), Value((num(h4_111674) * 0.4)), TX(18228), Value(0.0)}; invoke(t279096, NM(152), SITE(183890), t279097, uint32_t(6)); }); });
(void)({ const Value t279098 = p_111672; ({ const Value t279099[] = {Value((-0.1)), Value((num(h4_111674) * 0.2)), add(w_111673, Value(0.2)), Value((num(h4_111674) * 0.12)), TX(17479), Value(0.0)}; invoke(t279098, NM(152), SITE(183891), t279099, uint32_t(6)); }); });
return undefined;
}
// function 176443
Value w21400(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111772 = c[0]; 
(void)({ const Value t279285 = p2_111772; ({ const Value t279286[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18094), G.INK22_5781, Value(0.002), Value(0.0016)}; invoke(t279285, NM(152), SITE(183986), t279286, uint32_t(8)); }); });
(void)({ const Value t279287 = p2_111772; ({ const Value t279288[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18249), Value(0.002)}; invoke(t279287, NM(198), SITE(183987), t279288, uint32_t(3)); }); });
(void)({ const Value t279289 = p2_111772; ({ const Value t279290[] = {TX(17816), Value((-0.01)), Value(0.045), Value(0.06), TX(5385)}; invoke(t279289, NM(147), SITE(183988), t279290, uint32_t(5)); }); });
(void)({ const Value t279291[] = {p2_111772, TX(18250), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1687)}; call(G.hand5_5825, undefined, t279291, uint32_t(6)); });
(void)({ const Value t279292 = p2_111772; ({ const Value t279293[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1687), Value(0.003)}; invoke(t279292, NM(198), SITE(183989), t279293, uint32_t(3)); }); });
return undefined;
}
// draw 176618
Value w21427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(113), SITE(184197)))) {
(void)({ const Value t279543 = self; invoke(t279543, NM(4081), SITE(184198), nullptr, uint32_t(0)); });
}
Value E2_111861 = get(self, NM(442), SITE(184199)); Value x_111862 = get(self, NM(7), SITE(184200)); Value t_111863 = get(self, NM(147), SITE(184201)); Value p_111864 = ({ const Value t279544[] = {x_111862, get(self, NM(1324), SITE(184202))}; construct(G.Pen9_5779, t279544, uint32_t(2)); }); Value at15_111865 = Value(function(w21428, "at15", 1, {p_111864, self}, 2));
(void)({ const Value t279545 = x_111862; ({ const Value t279546[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t279545, NM(1069), SITE(184203), t279546, uint32_t(6)); }); });
(void)({ const Value t279547 = TX(101); set(x_111862, NM(235), t279547, SITE(184204)); t279547; });
(void)({ const double t279548 = 1.0; set(x_111862, NM(45), Value(t279548), SITE(184205)); t279548; });
(void)({ const Value t279549 = x_111862; ({ const Value t279550[] = {get(self, NM(113), SITE(184206)), Value(0.0), Value(0.0)}; invoke(t279549, NM(46), SITE(184207), t279550, uint32_t(3)); }); });
(void)({ const Value t279551[] = {Value(function(w21429, "", 1, {E2_111861, t_111863, self}, 2))}; call(at15_111865, undefined, t279551, uint32_t(1)); });
(void)({ const Value t279552 = TX(1916); set(x_111862, NM(235), t279552, SITE(184208)); t279552; });
(void)({ const Value t279553 = x_111862; ({ const Value t279554[] = {get(self, NM(286), SITE(184209)), Value(0.0), Value(0.0)}; invoke(t279553, NM(46), SITE(184210), t279554, uint32_t(3)); }); });
(void)({ const Value t279555 = TX(101); set(x_111862, NM(235), t279555, SITE(184211)); t279555; });
if (truthy(get(E2_111861, NM(499), SITE(184212)))) {
(void)({ const Value t279556[] = {Value(function(w21430, "", 1, {E2_111861, t_111863, self}, 2))}; call(at15_111865, undefined, t279556, uint32_t(1)); });
}
return undefined;
}
// coatIn 176879
Value w21461(const Call& c) { (void)c;     Value v_111929 = c[0]; 
return (truthy(({ const Value t279911 = regex(TX(6448), ""); ({ const Value t279912[] = {v_111929}; invoke(t279911, NM(225), SITE(184613), t279912, uint32_t(1)); }); })) ? Value(num(v_111929)) : v_111929);
}
// after 176977
Value w21485(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_111959 = c[0]; Value k_111960 = c[1]; 
return ({ const Value t280028 = G.tale_5185; ({ const Value t280029[] = {get(self, NM(77), SITE(184712)), id_111959, k_111960}; invoke(t280028, NM(1351), SITE(184713), t280029, uint32_t(3)); }); });
}
// togLights 178888
Value w21799(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6018, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t282450 = G.lamps2_6017; ({ const bool t282449 = !truthy(get(G.lamps2_6017, NM(468), SITE(187179))); set(t282450, NM(2362), Value(t282449), SITE(187180)); t282449; }); });
(void)({ Value t282452 = G.lamps2_6017; ({ const double t282451 = num(get(G.lamps2_6017, NM(2362), SITE(187181))); set(t282452, NM(468), Value(t282451), SITE(187182)); t282451; }); });
(void)({ Value t282455 = G.lamps2_6017; ({ const bool t282454 = ({ Value t282453 = get(G.lamps2_6017, NM(2362), SITE(187183)); equal(t282453, get(G.lamps2_6017, NM(218), SITE(187184))); }); set(t282455, NM(1396), Value(t282454), SITE(187185)); t282454; }); });
(void)({ const Value t282456[] = {Value(15.0)}; call(G.buzz_5935, undefined, t282456, uint32_t(1)); });
(void)({ const Value t282457[] = {(truthy(get(G.lamps2_6017, NM(2362), SITE(187186))) ? TX(18677) : TX(18678)), TX(2), Value(1200.0)}; call(G.say4_7355, undefined, t282457, uint32_t(3)); });
return undefined;
}
// isHand 178975
Value w21809(const Call& c) { Globals& G = *now_; (void)c;     Value t_112539 = c[0]; 
return ({ const bool t282503 = less(get(t_112539, NM(1883), SITE(187235)), Value(4.0), 1); t282503 ? Value(t282503) : G.handOn_5986; });
}
// weak 178994
Value w21812(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t282520 = get(({ Value t282518 = G.cars5_5875; element(t282518, get(G.S36_5897, NM(135), SITE(187249))); }), NM(1895), SITE(187250)); (num(t282520) / num(get(get(({ Value t282519 = G.cars5_5875; element(t282519, get(G.S36_5897, NM(135), SITE(187251))); }), NM(1196), SITE(187252)), NM(2489), SITE(187253)))); }) < 0.04) || (equal(get(G.S36_5897, NM(1047), SITE(187254)), TX(38)) && less(({ Value t282522; t282522 = get(({ const Value t282523 = G.place8_5900; if (t282523.none()) goto L282521; get(t282523, NM(381), SITE(187255)); }), NM(900), SITE(187256)); L282521: t282522; }), Value(2.0), 3))));
}
// reach6 179027
Value w21822(const Call& c) { Globals& G = *now_; (void)c;     Value t_112544 = c[0]; 
double v_112545 = (num(get(t_112544, NM(1883), SITE(187273))) / 3.6);
if (truthy(({ const Value t282551 = ({ const Value t282550 = ({ const Value t282549 = G.back4_6041; !truthy(t282549) ? t282549 : Value(equal(get(G.S36_5897, NM(1047), SITE(187274)), TX(38))); }); !truthy(t282550) ? t282550 : Value(equal(get(t_112544, NM(1799), SITE(187275)), Value(0.0))); }); !truthy(t282551) ? t282551 : Value(((num(get(t_112544, NM(2443), SITE(187276))) - ((v_112545 * v_112545) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t282552[] = {G.backT_6043}; call(global(NM(1240), SITE(187277)), undefined, t282552, uint32_t(1)); });
(void)({ const Value t282553[] = {Value(false)}; call(G.walks_6045, undefined, t282553, uint32_t(1)); });
}
}
return undefined;
}
// function 179129
Value w21853(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6304();
if (equal(get(G.S36_5897, NM(1047), SITE(187359)), TX(38))) {
(void)f6324();
}
return undefined;
}
// function 179452
Value w21910(const Call& c) { Globals& G = *now_; (void)c;     Value k_112638 = c[0]; 
return listed({k_112638, ({ const Value t282966 = ({ Value t282964; t282964 = ({ const Value t282965 = element(G.SAY3_3573, k_112638); if (t282965.none()) goto L282963; element(t282965, 0.0); }); L282963: t282964; }); truthy(t282966) ? t282966 : get(element(G.SITES_3583, k_112638), NM(64), SITE(187723)); })});
}
// padRow 179478
Value w21930(const Call& c) { Globals& G = *now_; (void)c;     Value side7_112668 = c[0]; 
return ({ const Value t283078 = ({ const Value t283076 = element(G.PLACES5_4865, side7_112668); ({ const Value t283077[] = {Value(function(w21931, "", 1, {}, 2))}; invoke(t283076, NM(16), SITE(187846), t283077, uint32_t(1)); }); }); ({ const Value t283079[] = {TX(2)}; invoke(t283078, NM(17), SITE(187847), t283079, uint32_t(1)); }); });
}
// feet3 179504
Value w21947(const Call& c) { Globals& G = *now_; (void)c;     Value t283195 = c[0]; if (t283195.undef()) t283195 = ({ const Value t283196 = G.store4_4638; ({ const Value t283197[] = {TX(97), Value(object())}; invoke(t283196, NM(191), SITE(187934), t283197, uint32_t(2)); }); }); Value c2_112695 = t283195; 
return ({ const Value t283198 = get(c2_112695, NM(2431), SITE(187935)); truthy(t283198) ? t283198 : Value((equal(call(G.boxNow_5970, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// footer 179580
Value w21980(const Call& c) { Globals& G = *now_; (void)c;     Value k_112723 = c[0]; 
return (truthy(({ const bool t283345 = equal(k_112723, TX(4455)); t283345 ? Value(t283345) : ({ const Value t283344 = get(G.S36_5897, NM(1826), SITE(188058)); !truthy(t283344) ? t283344 : element(G.INRACE_6101, k_112723); }); })) ? glue({TX(19065)}) : glue({TX(19066), k_112723, TX(14040), (truthy(({ const Value t283339 = G.isStd_6136; const Value t283340 = element(t283339, k_112723); call(t283340, t283339, nullptr, uint32_t(0)); })) ? TX(14041) : TX(2)), TX(14047), (equal(k_112723, TX(4869)) ? add(TX(19067), get(({ Value t283341 = G.LEVELS3_4281; element(t283341, get(G.S36_5897, NM(438), SITE(188054))); }), NM(64), SITE(188055))) : TX(19068)), TX(4882), (truthy(({ const Value t283342 = call(G.flatWay_6103, undefined, nullptr, uint32_t(0)); !truthy(t283342) ? t283342 : Value(!truthy(get(G.S36_5897, NM(1826), SITE(188056)))); })) ? glue({TX(19069), (truthy(G.sure2_6137) ? TX(19070) : TX(19071)), TX(4882)}) : TX(2)), TX(19072), (truthy(({ const Value t283343 = get(G.S36_5897, NM(1826), SITE(188057)); truthy(t283343) ? t283343 : call(G.flatWay_6103, undefined, nullptr, uint32_t(0)); })) ? TX(2) : glue({TX(19073), (truthy(G.sure2_6137) ? TX(19074) : TX(19071)), TX(4882)})), TX(2740)}));
}
// gauges 179946
Value w22014(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5897;
}
// pick 180016
Value w22020(const Call& c) { Globals& G = *now_; (void)c;     Value i_112766 = c[0]; 
(void)({ const Value t283627 = i_112766; set(G.S36_5897, NM(135), t283627, SITE(188303)); t283627; });
(void)f6297(undefined);
(void)f6310();
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w10, "roadshape.js:45 function"},
{(const void*)f52, "townfolk.js:65 strider"},
{(const void*)f84, "shadows.js:40 turn5"},
{(const void*)f105, "mould.js:16 watch2"},
{(const void*)f169, "form.js:49 lit2"},
{(const void*)f208, "germanyview.js:119 vines"},
{(const void*)w293, "germanyland.js:119 function"},
{(const void*)w306, "germanyland.js:154 function"},
{(const void*)f570, "figure.js:171 go4"},
{(const void*)w607, "figure.js:209 ext"},
{(const void*)f695, "fauna.js:187 trace_"},
{(const void*)w698, "fauna.js:189 function"},
{(const void*)w699, "fauna.js:192 function"},
{(const void*)f726, "fauna.js:294 nk2"},
{(const void*)f830, "stationkinds.js:142 g"},
{(const void*)w900, "restplace.js:41 function"},
{(const void*)w1016, "stationlocal.js:95 function"},
{(const void*)w1073, "stationlocal.js:128 function"},
{(const void*)g1173, "stationwild.js:25 function"}, {(const void*)w1173, "stationwild.js:25 function"},
{(const void*)g1189, "stationwild.js:33 function"}, {(const void*)w1189, "stationwild.js:33 function"},
{(const void*)g1342, "stationrest.js:64 function"}, {(const void*)w1342, "stationrest.js:64 function"},
{(const void*)w1388, "stationmoonrest.js:32 function"},
{(const void*)g1438, "stationmoon.js:13 function"}, {(const void*)w1438, "stationmoon.js:13 function"},
{(const void*)w1526, "stationway.js:57 function"},
{(const void*)w1553, "africabeasts.js:102 function"},
{(const void*)w1635, "carart.js:1218 function"},
{(const void*)f1687, "carart.js:1354 pen7"},
{(const void*)f1862, "roadcut.js:35 list5"},
{(const void*)w1944, "roadpaint.js:70 function"},
{(const void*)f2118, "roadview.js:442 strip5"},
{(const void*)w2121, "roadview.js:444 function"},
{(const void*)f2182, "roadview.js:559 fits3"},
{(const void*)f2198, "roadview.js:588 h5"}, {(const void*)w2198, "roadview.js:588 h5"},
{(const void*)f2297, "roadview.js:785 puff3"},
{(const void*)f2328, "roadview.js:201 unlit2"},
{(const void*)f2340, "roadview.js:210 big3"}, {(const void*)w2340, "roadview.js:210 big3"},
{(const void*)w2348, "roadview.js:215 function"},
{(const void*)w2397, "roadview.js:328 function"},
{(const void*)w2445, "roadview.js:869 function"},
{(const void*)f2531, "nevadaview.js:130 wash2"},
{(const void*)w2543, "nevadaview.js:310 function"},
{(const void*)w2610, "nevadaland.js:129 function"},
{(const void*)w2620, "nevadaland.js:146 function"},
{(const void*)w2681, "nevadacity.js:155 function"},
{(const void*)f2745, "africaview.js:107 bank7"},
{(const void*)f2783, "stalls.js:48 stallRow"},
{(const void*)f3010, "floridaview.js:107 r"},
{(const void*)f3093, "floridacity.js:27 park2"},
{(const void*)f3109, "moonlock.js:43 visit3"},
{(const void*)w3112, "moonlock.js:48 function"},
{(const void*)f3226, "mooncity.js:117 tram"},
{(const void*)w3236, "mooncity.js:128 function"},
{(const void*)f3280, "mooncity.js:185 crane"},
{(const void*)f3363, "moonsky.js:77 at15"},
{(const void*)f3471, "dreamview.js:174 own9"},
{(const void*)w3607, "japantokyo.js:176 function"},
{(const void*)w3619, "japantokyo.js:204 function"},
{(const void*)w3635, "japantokyo.js:226 function"},
{(const void*)w3661, "japantowns.js:30 function"},
{(const void*)f3736, "japanroad.js:24 H6"},
{(const void*)w3746, "japancars.js:29 function"},
{(const void*)w3760, "coarse.js:22 function"},
{(const void*)f3806, "gorge.js:23 r"},
{(const void*)w3828, "gorge.js:73 function"},
{(const void*)f3866, "bridges.js:48 P15"},
{(const void*)f3873, "bridges.js:54 away3"},
{(const void*)w3940, "earth.js:82 function"},
{(const void*)f3962, "roofs.js:76 slab2"},
{(const void*)w4046, "borewall.js:37 function"},
{(const void*)w4050, "borewall.js:45 function"},
{(const void*)f4114, "sites.js:335 ww"},
{(const void*)f4181, "stop.js:59 house6"},
{(const void*)f4291, "form3.js:129 r4"},
{(const void*)f4339, "houses.js:15 settle"},
{(const void*)f4355, "houses.js:32 col"},
{(const void*)f4421, "cast.js:51 L3"},
{(const void*)f4519, "tokyo.js:15 state4"},
{(const void*)f4585, "skin.js:10 find2"},
{(const void*)w4593, "skin.js:15 function"},
{(const void*)w4709, "solid.js:67 function"},
{(const void*)w4791, "solid.js:131 function"},
{(const void*)f4923, "moonview.js:32 put7"},
{(const void*)w5031, "order.js:13 function"},
{(const void*)f5264, "career.js:196 q2"},
{(const void*)f5497, "career.js:1057 d"},
{(const void*)w5693, "shopollie.js:129 function"},
{(const void*)w5773, "shophome.js:52 function"},
{(const void*)w5789, "shophome.js:58 function"},
{(const void*)w5853, "shopshed.js:123 function"},
{(const void*)w6049, "shopacts.js:23 function"},
{(const void*)w6079, "shopacts.js:62 function"},
{(const void*)w6119, "shopacts.js:133 fx"},
{(const void*)f6172, "shopdeal.js:63 round12"},
{(const void*)w6195, "shopdeal.js:100 function"},
{(const void*)w6290, "main.js:19 function"},
{(const void*)w6486, "draw.js:186 setCar"},
{(const void*)w6493, "draw.js:188 draw"},
{(const void*)w6560, "dials2.js:24 back"},
{(const void*)w6567, "dials2.js:38 function"},
{(const void*)w6592, "dials2.js:105 back"},
{(const void*)w6603, "dials2.js:145 function"},
{(const void*)w6615, "dials2.js:176 back"},
{(const void*)w6630, "dials2.js:218 function"},
{(const void*)w6664, "dials2.js:308 max"},
{(const void*)w6680, "dials2.js:341 function"},
{(const void*)w7017, "dials.js:527 dim15"},
{(const void*)w7079, "clocks.js:91 on"},
{(const void*)w7175, "clocks.js:341 glowOf"},
{(const void*)w7282, "motion.js:47 step"},
{(const void*)w7338, "peoples.js:68 wearAt"},
{(const void*)w7387, "leafwork.js:10 round"},
{(const void*)w7605, "slabs.js:8 h"},
{(const void*)w7623, "pumproofs.js:26 kindOf"},
{(const void*)w7636, "pumproofs.js:39 function"},
{(const void*)w7828, "germanysights.js:6 function"},
{(const void*)f7904, "germanysights.js:161 merlons"},
{(const void*)w7908, "germanysights.js:177 function"},
{(const void*)w7962, "germanyland.js:69 has"},
{(const void*)w8059, "germanylittles.js:69 reedstacks"},
{(const void*)w8074, "germanylittles.js:94 function"},
{(const void*)w8100, "europe.js:23 birch"},
{(const void*)w8240, "roadfast.js:49 function"},
{(const void*)w8353, "roadroom.js:58 most"},
{(const void*)w8367, "roadhand.js:12 lane"},
{(const void*)w8370, "roadhand.js:15 y"},
{(const void*)w8401, "roadhand.js:88 home"},
{(const void*)w8507, "figure.js:20 point"},
{(const void*)w8611, "figure.js:126 gun"},
{(const void*)w8626, "fauna.js:10 rgb3"},
{(const void*)w8664, "wildkin.js:137 monkey"},
{(const void*)w8690, "roadside.js:14 postOff"},
{(const void*)w8834, "stationkinds.js:116 old"},
{(const void*)w8863, "roadstop.js:99 shop"},
{(const void*)w8908, "roadstop.js:185 function"},
{(const void*)g8924, "stationlocal.js:8 function"}, {(const void*)w8924, "stationlocal.js:8 function"},
{(const void*)g9015, "stationplays.js:95 function"}, {(const void*)w9015, "stationplays.js:95 function"},
{(const void*)w9107, "stationlife.js:61 flap"},
{(const void*)w9204, "stationlife.js:178 function"},
{(const void*)w9387, "carlines.js:69 moveTo"},
{(const void*)w9460, "carart.js:1269 arc"},
{(const void*)f9467, "carart.js:1294 f3"},
{(const void*)w9495, "carart.js:1333 function"},
{(const void*)w9623, "roadage.js:69 lane"},
{(const void*)w9664, "roadage.js:119 function"},
{(const void*)w9666, "roadage.js:120 function"},
{(const void*)w9675, "roadage.js:135 dab"},
{(const void*)w9716, "cloudpaint.js:77 bank2"},
{(const void*)w9747, "cloudpaint.js:165 function"},
{(const void*)w9859, "wild.js:30 paint"},
{(const void*)w9904, "wild.js:112 breath"},
{(const void*)w9935, "weatherview.js:27 heavyOf"},
{(const void*)w10068, "shopthings.js:116 jacket"},
{(const void*)w10103, "shopwrecks.js:4 lift"},
{(const void*)w10104, "shopwrecks.js:4 extras"},
{(const void*)f10189, "roadpaint.js:9 g"},
{(const void*)w10191, "roadpaint.js:13 mixc_"},
{(const void*)w10217, "light.js:51 function"},
{(const void*)w10228, "light.js:160 step"},
{(const void*)w10244, "stills.js:23 old"},
{(const void*)w10261, "roadview.js:79 dyke"},
{(const void*)f10275, "roadview.js:116 seen2"},
{(const void*)w10314, "roadview.js:164 function"},
{(const void*)w10326, "alpssights.js:8 wake3"},
{(const void*)f10377, "alpssights.js:91 at15"},
{(const void*)w10392, "alpsvillage.js:5 function"},
{(const void*)w10398, "alpsvillage.js:12 terrace2"},
{(const void*)w10440, "alpsvillage.js:82 function"},
{(const void*)w10446, "alpsland.js:5 vineyards"},
{(const void*)w10601, "alps.js:81 roof"},
{(const void*)w10637, "nevadaview.js:35 yucca"},
{(const void*)f10765, "nevadaview.js:345 r"},
{(const void*)w10793, "nevadaland.js:26 blob"},
{(const void*)w10874, "nevadacanyon.js:12 edge3"},
{(const void*)w10948, "nevadasights.js:57 function"},
{(const void*)w11004, "nevadasights.js:128 function"},
{(const void*)w11084, "nevadalittles.js:58 slottour"},
{(const void*)w11089, "nevadalittles.js:63 function"},
{(const void*)w11146, "nevadalittles.js:132 basesign"},
{(const void*)w11191, "nevadalittles.js:187 javelinas"},
{(const void*)w11234, "nevadacity.js:79 function"},
{(const void*)f11299, "africaplants.js:20 h4"},
{(const void*)w11379, "africalittles.js:37 each"},
{(const void*)w11427, "africalittles.js:68 function"},
{(const void*)w11502, "africaview.js:45 function"},
{(const void*)w11926, "asiaplaces.js:214 monkeybridge"},
{(const void*)w12064, "africaplaces.js:211 honeystand"},
{(const void*)w12091, "africa.js:9 dryDay2"},
{(const void*)w12110, "africa.js:32 function"},
{(const void*)w12124, "africa.js:80 species"},
{(const void*)w12224, "asiabazaar.js:82 function"},
{(const void*)w12242, "asia.js:25 function"},
{(const void*)w12338, "floridaview.js:158 function"},
{(const void*)w12368, "floridaview.js:196 whitechapel"},
{(const void*)w12413, "floridaview.js:248 cabrio"},
{(const void*)w12650, "floridaplaces.js:294 peanuts"},
{(const void*)w12704, "florida.js:36 function"},
{(const void*)w12929, "moontown.js:110 boatup"},
{(const void*)w12941, "moontown.js:135 function"},
{(const void*)w13112, "moonstation.js:37 function"},
{(const void*)w13184, "dreamview.js:128 drillhole"},
{(const void*)w13221, "dream.js:17 function"},
{(const void*)w13241, "japankit.js:16 wood"},
{(const void*)w13260, "japankit.js:47 function"},
{(const void*)w13327, "japantokyo.js:21 function"},
{(const void*)f13338, "japantokyo.js:35 W9"},
{(const void*)w13353, "japantokyo.js:154 function"},
{(const void*)w13424, "japanplaces.js:40 function"},
{(const void*)w13469, "japanplaces.js:83 gassho"},
{(const void*)w13481, "japanplaces.js:101 foxes"},
{(const void*)w13485, "japanroad.js:11 runs2"},
{(const void*)w13510, "japanlittles.js:40 towers"},
{(const void*)w13551, "japanlittles.js:86 taxirank"},
{(const void*)w13562, "japanlittles.js:95 streetsign"},
{(const void*)w13568, "japanlittles.js:102 dango"},
{(const void*)w13621, "japancars.js:6 P29"},
{(const void*)w13667, "japan.js:25 SHORE2"},
{(const void*)w13783, "bridges.js:8 function"},
{(const void*)f13829, "roofs.js:61 f3"},
{(const void*)w14025, "sites.js:145 rope"},
{(const void*)w14190, "moon.js:51 function"},
{(const void*)w14196, "moon.js:62 veil"},
{(const void*)w14208, "moon.js:74 function"},
{(const void*)f14236, "moon.js:92 wr"},
{(const void*)f14290, "moon.js:135 U2"},
{(const void*)w14528, "loose.js:44 spark"},
{(const void*)w14612, "scene.js:74 beneath"},
{(const void*)w14620, "scene.js:88 colsOf"},
{(const void*)w14652, "scene.js:144 function"},
{(const void*)w14671, "scene.js:155 function"},
{(const void*)w14688, "scene.js:164 function"},
{(const void*)w14726, "scene.js:191 function"},
{(const void*)w14735, "scene.js:203 function"},
{(const void*)w14926, "sky.js:69 function"},
{(const void*)w14952, "pen.js:33 rear"},
{(const void*)w15038, "traffic.js:130 back"},
{(const void*)w15116, "traffic.js:273 face"},
{(const void*)w15149, "traffic.js:316 back"},
{(const void*)w15183, "traffic.js:391 pair2"},
{(const void*)w15440, "eight.js:630 dash"},
{(const void*)w15454, "young.js:7 curve3"},
{(const void*)w15485, "young.js:35 hat2"},
{(const void*)w15585, "street.js:128 front"},
{(const void*)w15696, "icons.js:543 front"},
{(const void*)w15720, "cars3.js:8 rocker"},
{(const void*)w15743, "cars3.js:168 rear"},
{(const void*)w15747, "cars3.js:214 draw"},
{(const void*)w15841, "groupc.js:150 rear"},
{(const void*)w15914, "hoods.js:98 draw"},
{(const void*)w16045, "rules.js:39 levelName"},
{(const void*)w16098, "moonview.js:51 function"},
{(const void*)w16120, "moonview.js:93 glows"},
{(const void*)w16141, "yard.js:27 lift"},
{(const void*)w16415, "street.js:41 door"},
{(const void*)w16517, "cab.js:59 dial"},
{(const void*)f16521, "cab.js:70 lay3"},
{(const void*)w16524, "cab.js:72 function"},
{(const void*)f16546, "glass.js:23 X"},
{(const void*)w16563, "heat.js:12 function"},
{(const void*)w16576, "scene.js:87 function"},
{(const void*)w16577, "scene.js:87 function"},
{(const void*)w16584, "scene.js:89 function"},
{(const void*)w16860, "strip.js:24 function"},
{(const void*)w16942, "garage.js:26 function"},
{(const void*)w16995, "rival.js:3 at12"},
{(const void*)w17010, "crowd.js:55 love"},
{(const void*)w17130, "surroundlife.js:27 function"},
{(const void*)w17131, "surroundlife.js:28 function"},
{(const void*)w17169, "surroundlife.js:68 function"},
{(const void*)w17191, "surroundlife.js:91 function"},
{(const void*)w17207, "surroundlife.js:108 function"},
{(const void*)w17235, "surroundlife.js:137 function"},
{(const void*)w17419, "surround.js:120 function"},
{(const void*)w17524, "surround.js:238 murmur"},
{(const void*)f17698, "radio.js:53 side7"},
{(const void*)w17716, "announcer.js:39 function"},
{(const void*)f17853, "stage.js:117 nm"},
{(const void*)f17944, "venue.js:108 lamp8"},
{(const void*)f17998, "venue.js:168 poly2"},
{(const void*)w18012, "roaddock.js:14 function"},
{(const void*)w18016, "roaddock.js:22 step"},
{(const void*)w18090, "tour.js:74 resting"},
{(const void*)f18203, "hello.js:29 $2"},
{(const void*)w18316, "story.js:37 ask"},
{(const void*)w18356, "story.js:115 only"},
{(const void*)w18375, "story.js:147 ask"},
{(const void*)w18456, "story.js:286 lines"},
{(const void*)w18660, "career.js:213 forNew"},
{(const void*)w18752, "career.js:410 sellerOf"},
{(const void*)w19048, "career.js:967 function"},
{(const void*)w19194, "careerrun.js:18 function"},
{(const void*)f19237, "careerrun.js:105 off3"},
{(const void*)w19264, "shoprudy.js:61 function"},
{(const void*)w19271, "shoprudy.js:63 function"},
{(const void*)w19338, "shopmarta.js:36 function"},
{(const void*)w19352, "shopmarta.js:43 function"},
{(const void*)w19355, "shopmarta.js:45 function"},
{(const void*)w19381, "shopollie.js:1 DIM"},
{(const void*)w19383, "shopollie.js:1 HIGH"},
{(const void*)w19406, "shopollie.js:1 still"},
{(const void*)w19408, "shopollie.js:1 things"},
{(const void*)w19435, "shopollie.js:33 star2"},
{(const void*)w19629, "shopdrive.js:27 function"},
{(const void*)w19764, "shophome.js:134 function"},
{(const void*)w19784, "shophome.js:141 function"},
{(const void*)w19826, "shopshed.js:54 function"},
{(const void*)w19960, "shopacts.js:185 whoFor"},
{(const void*)w20065, "shoplife.js:47 function"},
{(const void*)w20111, "shopvoice.js:46 function"},
{(const void*)w20196, "shop.js:47 cues"},
{(const void*)w20205, "shop.js:55 frame"},
{(const void*)w20256, "shop.js:101 still"},
{(const void*)w20284, "shopview.js:18 engineOf"},
{(const void*)w20297, "shopview.js:26 function"},
{(const void*)w20311, "shopview.js:40 function"},
{(const void*)w20344, "shopdeal.js:48 back"},
{(const void*)w20347, "shopdeal.js:50 function"},
{(const void*)w20349, "shopdeal.js:54 function"},
{(const void*)w20419, "shopfilm.js:37 now"},
{(const void*)w20434, "shopfilm.js:46 frame"},
{(const void*)w20512, "firstplaces.js:121 function"},
{(const void*)w20669, "tin.js:39 constructor"},
{(const void*)w20692, "tin.js:75 bake"},
{(const void*)w20742, "lastweek.js:54 function"},
{(const void*)w20862, "weekcard.js:120 live"},
{(const void*)w20949, "weekcard.js:178 function"},
{(const void*)w20971, "weekcard.js:191 function"},
{(const void*)w21090, "storyart.js:92 function"},
{(const void*)w21158, "storyart.js:124 railheld"},
{(const void*)w21291, "storyart.js:192 bracket"},
{(const void*)w21335, "storyart.js:207 live"},
{(const void*)w21362, "storyart.js:216 function"},
{(const void*)w21368, "storyart.js:218 function"},
{(const void*)w21400, "storyart.js:229 function"},
{(const void*)w21427, "storyart.js:266 draw"},
{(const void*)w21461, "careerview.js:8 coatIn"},
{(const void*)w21485, "careerview.js:71 after"},
{(const void*)w21799, "main.js:273 togLights"},
{(const void*)w21809, "main.js:286 isHand"},
{(const void*)w21812, "main.js:287 weak"},
{(const void*)w21822, "main.js:289 reach6"},
{(const void*)w21853, "main.js:301 function"},
{(const void*)w21910, "main.js:368 function"},
{(const void*)w21930, "main.js:382 padRow"},
{(const void*)w21947, "main.js:399 feet3"},
{(const void*)w21980, "main.js:415 footer"},
{(const void*)w22014, "main.js:466 gauges"},
{(const void*)w22020, "main.js:475 pick"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
