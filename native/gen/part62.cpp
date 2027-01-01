#include "game.hpp"
// function 9011
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_8250 = truthy(c.fn->held_()[0]); const Value b_8249 = c.fn->held_()[1]; const Value a2_8248 = c.fn->held_()[2];  Value i_8251 = c[0]; 
return ({ const Value t167 = ({ const Value t159 = G.HARD_288; ({ const Value t160[] = {get(i_8251, NM(57), SITE(100))}; invoke(t159, NM(58), SITE(101), t160, uint32_t(1)); }); }); !truthy(t167) ? t167 : (all6_8250 ? Value((({ Value t161 = get(i_8251, NM(7), SITE(102)); less(t161, add(b_8249, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_8251, NM(7), SITE(103)); add(t163, ({ const Value t162 = get(i_8251, NM(59), SITE(104)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(a2_8248) - 260.0)), 1); }))) : ({ const Value t165 = listed({a2_8248, b_8249}); ({ const Value t166[] = {Value(function(w13, "", 1, {i_8251}, 2))}; invoke(t165, NM(56), SITE(105), t166, uint32_t(1)); }); })); });
}
// strider 10094
Value f53(Value c2_8506, Value o_8507, double phase2_8508, bool back6_8509, bool stand8_8510) { Globals& G = *now_; 
Value k_8511 = ({ const Value t573 = get(o_8507, NM(164), SITE(454)); truthy(t573) ? t573 : Value(1.0); }); Value ink2_8512 = TX(84); double s2_8513 = (stand8_8510 ? 0.0 : std::sin(phase2_8508)); double co_8514 = (stand8_8510 ? 0.0 : std::cos(phase2_8508)); double hip_8515 = (0.88 - (0.02 * std::fabs(s2_8513))); double sh3_8516 = (hip_8515 + 0.52); Value L5_8517 = Value(array()); double sway2_8521 = (0.018 * s2_8513); double fat_8522 = (1.0 + (num(({ const Value t574 = get(o_8507, NM(166), SITE(455)); truthy(t574) ? t574 : Value(0.0); })) * 0.35));


double first4_8525 = (((s2_8513 > 0.0) == !back6_8509) ? (-1.0) : 1.0);
(void)f57(first4_8525, s2_8513, co_8514, back6_8509, o_8507, sway2_8521, hip_8515, L5_8517);
(void)f57((-first4_8525), s2_8513, co_8514, back6_8509, o_8507, sway2_8521, hip_8515, L5_8517);
if (back6_8509) {
{
(void)f58((-1.0), s2_8513, o_8507, fat_8522, sh3_8516, sway2_8521, L5_8517);
(void)f58(1.0, s2_8513, o_8507, fat_8522, sh3_8516, sway2_8521, L5_8517);
}
}
if (truthy(get(o_8507, NM(95), SITE(456)))) {
{
double w_8554 = (0.17 + (0.05 * num(get(o_8507, NM(95), SITE(457))))); double y_8555 = (hip_8515 - (0.74 * num(get(o_8507, NM(95), SITE(458)))));
(void)({ Value t575 = listed({listed({Value((-0.14)), Value((hip_8515 + 0.06))}), listed({Value(0.14), Value((hip_8515 + 0.06))}), listed({Value((w_8554 + (0.03 * s2_8513))), Value(y_8555)}), listed({Value(((-w_8554) + (0.03 * s2_8513))), Value(y_8555)})}); f56(t575, get(o_8507, NM(98), SITE(459)), L5_8517); });
}
}
(void)({ Value t576 = listed({listed({Value((((-0.145) * fat_8522) + sway2_8521)), Value((hip_8515 - 0.04))}), listed({Value(((0.145 * fat_8522) + sway2_8521)), Value((hip_8515 - 0.04))}), listed({Value((0.2 * fat_8522)), Value((sh3_8516 - 0.03))}), listed({Value(0.1), Value((sh3_8516 + 0.045))}), listed({Value((-0.1)), Value((sh3_8516 + 0.045))}), listed({Value(((-0.2) * fat_8522)), Value((sh3_8516 - 0.03))})}); f56(t576, get(o_8507, NM(92), SITE(460)), L5_8517); });
if (truthy(({ const bool t577 = back6_8509; !t577 ? Value(t577) : get(o_8507, NM(169), SITE(461)); }))) {
(void)({ Value t578 = listed({listed({Value((-0.15)), Value((sh3_8516 - 0.02))}), listed({Value(0.15), Value((sh3_8516 - 0.02))}), listed({Value(0.17), Value((hip_8515 + 0.1))}), listed({Value((-0.17)), Value((hip_8515 + 0.1))})}); f56(t578, get(o_8507, NM(169), SITE(462)), L5_8517); });
}
if (truthy(({ const bool t579 = !back6_8509; !t579 ? Value(t579) : get(o_8507, NM(169), SITE(463)); }))) {
for (Walk t580(listed({Value((-1.0)), Value(1.0)})); t580.next();) { Value d_8556 = t580.now();
(void)({ Value t581 = listed({listed({Value((num(d_8556) * 0.12)), Value(sh3_8516)}), listed({Value((num(d_8556) * 0.13)), Value((sh3_8516 - 0.3))})}); f54(t581, 0.035, get(o_8507, NM(169), SITE(464)), L5_8517); });
}
}
Value hold4_8526 = null;
if (!back6_8509) {
{
(void)f58((-1.0), s2_8513, o_8507, fat_8522, sh3_8516, sway2_8521, L5_8517);
(void)(hold4_8526 = f58(1.0, s2_8513, o_8507, fat_8522, sh3_8516, sway2_8521, L5_8517));
}
}
double big4_8527 = (less(k_8511, Value(0.8), 0) ? 1.22 : 1.0); double hy2_8528 = (sh3_8516 + (0.22 * (less(k_8511, Value(0.8), 0) ? 1.1 : 1.0))); double R5_8529 = (0.105 * big4_8527); Value hair_8530 = ({ const Value t582 = get(o_8507, NM(162), SITE(465)); truthy(t582) ? t582 : TX(88); });
if (truthy(({ const bool t584 = !back6_8509; !t584 ? Value(t584) : ({ const Value t583 = get(o_8507, NM(96), SITE(466)); truthy(t583) ? t583 : get(o_8507, NM(173), SITE(467)); }); }))) {
(void)({ double t585 = (hy2_8528 - (R5_8529 * (truthy(get(o_8507, NM(96), SITE(468))) ? 0.55 : 0.2))); f55(Value(0.0), Value(t585), (R5_8529 * 1.25), (R5_8529 * (truthy(get(o_8507, NM(96), SITE(469))) ? 1.7 : 1.3)), hair_8530, L5_8517); });
}
(void)({ Value t586 = listed({listed({Value(0.0), Value((sh3_8516 + 0.02))}), listed({Value(0.0), Value((hy2_8528 - 0.05))})}); f54(t586, 0.085, get(o_8507, NM(90), SITE(470)), L5_8517); });
(void)f55(Value(0.0), Value(hy2_8528), R5_8529, (R5_8529 * 1.2), get(o_8507, NM(90), SITE(471)), L5_8517);
if (back6_8509) {
{
(void)f55(Value(0.0), Value((hy2_8528 + (R5_8529 * 0.12))), (R5_8529 * 1.06), (R5_8529 * 1.18), hair_8530, L5_8517);
if (truthy(get(o_8507, NM(96), SITE(472)))) {
(void)f56(listed({listed({Value((-R5_8529)), Value(hy2_8528)}), listed({Value(R5_8529), Value(hy2_8528)}), listed({Value((R5_8529 * 0.8)), Value((hy2_8528 - (R5_8529 * 2.3)))}), listed({Value(((-R5_8529) * 0.8)), Value((hy2_8528 - (R5_8529 * 2.3)))})}), hair_8530, L5_8517);
}
if (truthy(get(o_8507, NM(173), SITE(473)))) {
(void)f55(Value(0.0), Value((hy2_8528 - (R5_8529 * 0.4))), (R5_8529 * 1.15), (R5_8529 * 1.1), hair_8530, L5_8517);
}
}
} else {
{
(void)f56(listed({listed({Value(((-R5_8529) * 1.08)), Value(hy2_8528)}), listed({Value(((-R5_8529) * 1.05)), Value((hy2_8528 + (R5_8529 * 0.85)))}), listed({Value(((-R5_8529) * 0.5)), Value((hy2_8528 + (R5_8529 * 1.36)))}), listed({Value((R5_8529 * 0.5)), Value((hy2_8528 + (R5_8529 * 1.36)))}), listed({Value((R5_8529 * 1.05)), Value((hy2_8528 + (R5_8529 * 0.85)))}), listed({Value((R5_8529 * 1.08)), Value(hy2_8528)}), listed({Value((R5_8529 * 0.8)), Value((hy2_8528 + (R5_8529 * 0.55)))}), listed({Value(((-R5_8529) * 0.8)), Value((hy2_8528 + (R5_8529 * 0.55)))})}), hair_8530, L5_8517);
if (truthy(get(o_8507, NM(165), SITE(474)))) {
(void)f56(listed({listed({Value(((-R5_8529) * 0.8)), Value((hy2_8528 - (R5_8529 * 0.25)))}), listed({Value((R5_8529 * 0.8)), Value((hy2_8528 - (R5_8529 * 0.25)))}), listed({Value((R5_8529 * 0.4)), Value((hy2_8528 - (R5_8529 * 1.25)))}), listed({Value(((-R5_8529) * 0.4)), Value((hy2_8528 - (R5_8529 * 1.25)))})}), hair_8530, L5_8517);
}
}
}
if (truthy(get(o_8507, NM(174), SITE(475)))) {
(void)f55(Value(0.0), Value((hy2_8528 + (R5_8529 * 1.35))), (R5_8529 * 0.45), (R5_8529 * 0.42), hair_8530, L5_8517);
}
if (equal(get(o_8507, NM(104), SITE(476)), Value(6.0))) {
(void)({ Value t587 = listed({listed({Value(((-R5_8529) * 2.3)), Value((hy2_8528 + (R5_8529 * 0.5)))}), listed({Value((R5_8529 * 2.3)), Value((hy2_8528 + (R5_8529 * 0.5)))}), listed({Value(0.0), Value((hy2_8528 + (R5_8529 * 1.9)))})}); f56(t587, get(o_8507, NM(105), SITE(477)), L5_8517); });
} else {
if (truthy(get(o_8507, NM(104), SITE(478)))) {
{
(void)({ Value t588 = listed({listed({Value(((-R5_8529) * 1.12)), Value((hy2_8528 + (R5_8529 * 0.5)))}), listed({Value((R5_8529 * 1.12)), Value((hy2_8528 + (R5_8529 * 0.5)))}), listed({Value((R5_8529 * 0.85)), Value((hy2_8528 + (R5_8529 * 1.45)))}), listed({Value(((-R5_8529) * 0.85)), Value((hy2_8528 + (R5_8529 * 1.45)))})}); f56(t588, get(o_8507, NM(105), SITE(479)), L5_8517); });
if (equal(get(o_8507, NM(104), SITE(480)), Value(2.0))) {
(void)({ Value t589 = listed({listed({Value(((-R5_8529) * 1.8)), Value((hy2_8528 + (R5_8529 * 0.55)))}), listed({Value((R5_8529 * 1.8)), Value((hy2_8528 + (R5_8529 * 0.55)))})}); f54(t589, 0.035, get(o_8507, NM(105), SITE(481)), L5_8517); });
}
if (equal(get(o_8507, NM(104), SITE(482)), Value(3.0))) {
(void)f55(Value(0.0), Value((hy2_8528 + (R5_8529 * 1.65))), (R5_8529 * 0.35), (R5_8529 * 0.35), TX(89), L5_8517);
}
if ((equal(get(o_8507, NM(104), SITE(483)), Value(1.0)) && !back6_8509)) {
(void)({ Value t590 = listed({listed({Value(((-R5_8529) * 0.8)), Value((hy2_8528 + (R5_8529 * 0.5)))}), listed({Value((R5_8529 * 0.8)), Value((hy2_8528 + (R5_8529 * 0.5)))})}); f54(t590, 0.05, get(o_8507, NM(105), SITE(484)), L5_8517); });
}
}
}
}
if (truthy(get(o_8507, NM(170), SITE(485)))) {
{
double x_8557 = 0.12; double y_8558 = (hy2_8528 + 0.32);
(void)f54(listed({({ const Value t591 = hold4_8526; truthy(t591) ? t591 : listed({Value(0.16), Value((sh3_8516 - 0.06))}); }), listed({Value(x_8557), Value((y_8558 + 0.2))})}), 0.02, TX(90), L5_8517);
(void)({ Value t594 = ({ const Value t592 = global(NM(175), SITE(486)); ({ const Value t593[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w59, "", 2, {Value(x_8557), Value(y_8558)}, 2))}; invoke(t592, NM(131), SITE(487), t593, uint32_t(2)); }); }); f56(t594, get(o_8507, NM(171), SITE(488)), L5_8517); });
}
}
(void)({ const Value t595 = c2_8506; invoke(t595, NM(35), SITE(489), nullptr, uint32_t(0)); });
(void)({ const Value t596 = c2_8506; ({ const Value t597[] = {k_8511, k_8511}; invoke(t596, NM(176), SITE(490), t597, uint32_t(2)); }); });
(void)({ const Value t599 = ({ const Value t598 = TX(91); set(c2_8506, NM(177), t598, SITE(491)); t598; }); set(c2_8506, NM(178), t599, SITE(492)); t599; });
for (Walk t600(L5_8517); t600.next();) { const Value t601 = listOf(t600.now()); Value t_8562 = element(t601, 0.0); Value p_8563 = element(t601, 1.0); Value w_8564 = element(t601, 2.0); Value col_8565 = element(t601, 3.0);
for (Walk t602(listed({Value(0.0), Value(1.0)})); t602.next();) { Value pass2_8566 = t602.now();
{
double g_8567 = (truthy(pass2_8566) ? 0.0 : 0.026);
(void)({ const Value t604 = ({ const Value t603 = (truthy(pass2_8566) ? col_8565 : ink2_8512); set(c2_8506, NM(179), t603, SITE(493)); t603; }); set(c2_8506, NM(27), t604, SITE(494)); t604; });
(void)({ const Value t605 = c2_8506; invoke(t605, NM(180), SITE(495), nullptr, uint32_t(0)); });
if (equal(t_8562, Value(1.0))) {
{
(void)({ const Value t606 = c2_8506; ({ const Value t607[] = {element(p_8563, 0.0), element(p_8563, 1.0), add(element(p_8563, 2.0), Value((g_8567 / 2.0))), add(element(p_8563, 3.0), Value((g_8567 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU5_386)}; invoke(t606, NM(181), SITE(496), t607, uint32_t(7)); }); });
(void)({ const Value t608 = c2_8506; invoke(t608, NM(182), SITE(497), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t609 = p_8563; ({ const Value t610[] = {Value(function(w60, "", 2, {c2_8506}, 2))}; invoke(t609, NM(21), SITE(498), t610, uint32_t(1)); }); });
if (equal(t_8562, Value(0.0))) {
{
(void)({ const Value t611 = add(w_8564, Value(g_8567)); set(c2_8506, NM(183), t611, SITE(499)); t611; });
(void)({ const Value t612 = c2_8506; invoke(t612, NM(184), SITE(500), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t613 = c2_8506; invoke(t613, NM(185), SITE(501), nullptr, uint32_t(0)); });
(void)({ const Value t614 = c2_8506; invoke(t614, NM(182), SITE(502), nullptr, uint32_t(0)); });
if (truthy(g_8567)) {
{
(void)({ const double t615 = g_8567; set(c2_8506, NM(183), Value(t615), SITE(503)); t615; });
(void)({ const Value t616 = c2_8506; invoke(t616, NM(184), SITE(504), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t617 = c2_8506; invoke(t617, NM(40), SITE(505), nullptr, uint32_t(0)); });
return undefined;
}
// beginPath 11015
Value w121(const Call& c) { (void)c; Value self = c.self;  Box* subs_8984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_8985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_8986 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_8982 = c.fn->held_()[3];   
(void)(subs_8984->v = Value(array()));
(void)(cur_8985->v = null);
(void)(told5_8986->v = Value(false));
(void)({ const Value t1220 = get(own9_8982, NM(180), SITE(843)); ({ const Value t1221[] = {self}; invoke(t1220, NM(237), SITE(844), t1221, uint32_t(1)); }); });
return undefined;
}
// P15 14086
Value f245(Value c2_10040, Value K2_10034) { 
return ({ const Value t3067 = K2_10034; ({ const Value t3068[] = {({ const Value t3069 = get(K2_10034, NM(192), SITE(2009)); ({ const Value t3070[] = {c2_10040}; invoke(t3069, NM(297), SITE(2010), t3070, uint32_t(1)); }); }), get(get(K2_10034, NM(192), SITE(2011)), NM(79), SITE(2012)), Value(0.1)}; invoke(t3067, NM(264), SITE(2013), t3068, uint32_t(3)); }); });
}
// crest2 21652
Value f525(Value c2_11696, Value q2_11697, double d_11698, Value x_11699, Value y_11700, Value style_11701, double a2_11702) { Globals& G = *now_; 
if (((!truthy(q2_11697) || !equal(Value(kindOf(q2_11697)), TX(114))) || (a2_11702 < 0.02))) {
return undefined;
}
(void)({ const Value t6113 = c2_11696; invoke(t6113, NM(35), SITE(3941), nullptr, uint32_t(0)); });
(void)({ const Value t6114 = c2_11696; ({ const Value t6115[] = {q2_11697}; invoke(t6114, NM(317), SITE(3942), t6115, uint32_t(1)); }); });
(void)({ const Value t6116 = c2_11696; ({ const Value t6117[] = {Value(((-num(x_11699)) * d_11698)), Value(((-num(y_11700)) * d_11698))}; invoke(t6116, NM(201), SITE(3943), t6117, uint32_t(2)); }); });
(void)({ const double t6118 = a2_11702; set(c2_11696, NM(30), Value(t6118), SITE(3944)); t6118; });
(void)({ const Value t6119 = style_11701; set(c2_11696, NM(27), t6119, SITE(3945)); t6119; });
(void)({ const Value t6120 = c2_11696; ({ const Value t6121[] = {({ const Value t6122[] = {q2_11697}; call(G.hole_886, undefined, t6122, uint32_t(1)); }), TX(288)}; invoke(t6120, NM(182), SITE(3946), t6121, uint32_t(2)); }); });
(void)({ const Value t6123 = c2_11696; invoke(t6123, NM(40), SITE(3947), nullptr, uint32_t(0)); });
return undefined;
}
// seg2 27381
Value f709(double r0_13071, double r12_13072, double e_13073, Value h4_13074, double v_13075, Value ctx_12832, Value tone3_12850, Value base11_12860) { if (missing(v_13075)) v_13075 = 1.0; 
(void)({ const Value t9268 = ctx_12832; invoke(t9268, NM(180), SITE(6090), nullptr, uint32_t(0)); });
(void)({ const Value t9269 = ctx_12832; ({ const Value t9270[] = {Value(0.0), Value(0.0), Value(r12_13072), Value((-e_13073)), Value(e_13073)}; invoke(t9269, NM(196), SITE(6091), t9270, uint32_t(5)); }); });
(void)({ const Value t9271 = ctx_12832; ({ const Value t9272[] = {Value(0.0), Value(0.0), Value(r0_13071), Value((e_13073 * 0.94)), Value(((-e_13073) * 0.94)), Value(true)}; invoke(t9271, NM(196), SITE(6092), t9272, uint32_t(6)); }); });
(void)({ const Value t9273 = ctx_12832; invoke(t9273, NM(185), SITE(6093), nullptr, uint32_t(0)); });
(void)({ const Value t9275 = ({ const Value t9274[] = {h4_13074}; call(tone3_12850, undefined, t9274, uint32_t(1)); }); set(ctx_12832, NM(27), t9275, SITE(6094)); t9275; });
(void)({ const double t9276 = (num(base11_12860) * v_13075); set(ctx_12832, NM(30), Value(t9276), SITE(6095)); t9276; });
(void)({ const Value t9277 = ctx_12832; invoke(t9277, NM(182), SITE(6096), nullptr, uint32_t(0)); });
return undefined;
}
// driver 29594
Value f779(Value o_13652, Value k_13653, Value T6_13654, Value rnd5_13655) { Globals& G = *now_; 
Value c2_13656 = ({ const Value t10749 = ({ const Value t10748 = element(G.CAN_1142, k_13653); truthy(t10748) ? t10748 : ({ Value t10747 = G.CAN_1142; element(t10747, get(o_13652, NM(164), SITE(7234))); }); }); truthy(t10749) ? t10749 : get(G.CAN_1142, NM(791), SITE(7235)); }); Value heavy2_13657 = ({ const Value t10750 = G.HEAVY_1143; ({ const Value t10751[] = {k_13653}; invoke(t10750, NM(58), SITE(7236), t10751, uint32_t(1)); }); }); Value O2_13658 = (truthy(heavy2_13657) ? get(T6_13654, NM(792), SITE(7237)) : get(T6_13654, NM(520), SITE(7238))); double q2_13659 = Jmax((-2.2), num(({ const Value t10752[] = {rnd5_13655}; call(G.bell_1151, undefined, t10752, uint32_t(1)); })));
(void)({ const Value t10753 = element(c2_13656, 0.0); set(o_13652, NM(793), t10753, SITE(7239)); t10753; });
(void)({ const double t10754 = (num(element(c2_13656, 1.0)) / 3.6); set(o_13652, NM(13), Value(t10754), SITE(7240)); t10754; });
(void)({ const double t10760 = (num(({ const Value t10759 = ({ const Value t10758 = ({ Value t10756; t10756 = ({ const Value t10757 = get(T6_13654, NM(794), SITE(7241)); if (t10757.none()) goto L10755; element(t10757, k_13653); }); L10755: t10756; }); truthy(t10758) ? t10758 : element(G.CAP_1144, k_13653); }); truthy(t10759) ? t10759 : Value((num(element(c2_13656, 1.0)) * 0.97)); })) / 3.6); set(o_13652, NM(109), Value(t10760), SITE(7242)); t10760; });
(void)({ const Value t10761 = heavy2_13657; set(o_13652, NM(792), t10761, SITE(7243)); t10761; });
(void)({ const double t10764 = ({ Value t10763 = get(o_13652, NM(109), SITE(7244)); Jmin(num(t10763), (num(({ Value t10762 = element(c2_13656, 2.0); add(t10762, Value(((num(element(c2_13656, 3.0)) * ((q2_13659 > 0.0) ? 1.12 : 0.9)) * q2_13659))); })) / 3.6)); }); set(o_13652, NM(508), Value(t10764), SITE(7245)); t10764; });
if (truthy(({ const Value t10765 = get(T6_13654, NM(795), SITE(7246)); !truthy(t10765) ? t10765 : Value(!truthy(heavy2_13657)); }))) {
(void)({ const double t10768 = ({ Value t10767 = get(o_13652, NM(508), SITE(7247)); Jmax(num(t10767), ({ Value t10766 = get(o_13652, NM(109), SITE(7248)); Jmin(num(t10766), (num(get(T6_13654, NM(795), SITE(7249))) / 3.6)); })); }); set(o_13652, NM(508), Value(t10768), SITE(7250)); t10768; });
}
(void)({ const Value t10773 = ({ const Value t10769[] = {({ Value t10772 = element(O2_13658, 0.0); add(t10772, Value(({ Value t10771 = element(O2_13658, 1.0); (num(t10771) * num(({ const Value t10770[] = {rnd5_13655}; call(G.bell_1151, undefined, t10770, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_13658, 2.0)}; call(G.clamp4_260, undefined, t10769, uint32_t(3)); }); set(o_13652, NM(520), t10773, SITE(7251)); t10773; });
(void)({ const double t10775 = (truthy(heavy2_13657) ? 1.0 : ({ double t10774 = (1.1 + Jmin(1.2, (num(get(o_13652, NM(793), SITE(7252))) / 220.0))); (t10774 + (0.3 * num(call(rnd5_13655, undefined, nullptr, uint32_t(0))))); })); set(o_13652, NM(796), Value(t10775), SITE(7253)); t10775; });
(void)({ const double t10776 = (truthy(heavy2_13657) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_13655, undefined, nullptr, uint32_t(0)))))); set(o_13652, NM(797), Value(t10776), SITE(7254)); t10776; });
(void)({ const double t10777 = (truthy(heavy2_13657) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_13655, undefined, nullptr, uint32_t(0)))))); set(o_13652, NM(798), Value(t10777), SITE(7255)); t10777; });
(void)({ const double t10778 = (truthy(heavy2_13657) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_13655, undefined, nullptr, uint32_t(0)))))); set(o_13652, NM(330), Value(t10778), SITE(7256)); t10778; });
(void)({ const double t10779 = 4.6; set(o_13652, NM(115), Value(t10779), SITE(7257)); t10779; });
return o_13652;
}
// function 29769
Value w785(const Call& c) { (void)c;     Value q2_13706 = c[0]; 
return Value(!equal(get(q2_13706, NM(57), SITE(7316)), TX(663)));
}
// function 34925
Value w843(const Call& c) { (void)c;   const Value kit5_14069 = c.fn->held_()[0]; const Value Rh_14084 = c.fn->held_()[1];   
return f846(kit5_14069, TX(683), listed({Value((num(element(Rh_14084, 0.0)) - 0.02)), element(Rh_14084, 1.0)}), false, undefined);
}
// bar 35507
Value w924(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
return ({ Value t12556 = listed({listed({Value((num(x_14211) - 0.3)), Value((num(y_14212) - 0.12))}), listed({add(x_14211, Value(0.2)), add(y_14212, Value(0.1))})}); f848(t12556, 0.024, ({ const Value t12555[] = {TX(755)}; call(tint4_14203, undefined, t12555, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
}
// text 40281
Value w1101(const Call& c) { (void)c;   const Value N9_15563 = c.fn->held_()[0]; const double x02_15575 = num(c.fn->held_()[1]); const Value z_15576 = c.fn->held_()[2]; const Value y2_15624 = c.fn->held_()[3];  Value t2_15632 = c[0]; Value x_15633 = c[1]; Value u_15634 = c[2]; Value h4_15635 = c[3]; Value f3_15636 = c[4]; Value w_15637 = c[5]; Value a2_15638 = c[6]; 
return ({ const Value t17286 = N9_15563; ({ const Value t17287[] = {t2_15632, Value((x02_15575 + (num(x_15633) * num(z_15576)))), add(y2_15624, Value((num(u_15634) * num(z_15576)))), Value((num(h4_15635) * num(z_15576))), f3_15636, w_15637, a2_15638}; invoke(t17286, NM(39), SITE(11234), t17287, uint32_t(7)); }); });
}
// function 41772
Value w1215(const Call& c) { (void)c;   const Value S37_16211 = c.fn->held_()[0];  Value a2_16224 = c[0]; Value i_16225 = c[1]; 
return ({ const Value t18800 = Value(function(w1216, "", 0, {S37_16211, i_16225, a2_16224}, 0)); call(t18800, undefined, nullptr, uint32_t(0)); });
}
// function 42248
static Sleeper g1297(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16393 = c[0]; 
Value c2_16394 = listed({({ const Value t19812 = S37_16393; ({ const Value t19813[] = {TX(1364), Value((num(get(S37_16393, NM(7), SITE(12815))) - 0.7)), add(get(S37_16393, NM(139), SITE(12816)), Value(0.05))}; invoke(t19812, NM(719), SITE(12817), t19813, uint32_t(3)); }); }), ({ const Value t19814 = S37_16393; ({ const Value t19815[] = {TX(1364), add(get(S37_16393, NM(7), SITE(12818)), Value(0.7)), add(get(S37_16393, NM(139), SITE(12819)), Value(0.05)), made(SHAPE(267), {TX(1192)})}; invoke(t19814, NM(719), SITE(12820), t19815, uint32_t(4)); }); })}); Value l_16395 = ({ const Value t19816[] = {S37_16393, Value(function(w1298, "", 1, {}, 2)), Value(2.0)}; call(G.group2_1589, undefined, t19816, uint32_t(3)); });
(void)(co_await Each{({ const Value t19817 = S37_16393; ({ const Value t19818[] = {({ const Value t19819 = element(l_16395, 1.0); ({ const Value t19820[] = {Value((num(get(S37_16393, NM(7), SITE(12821))) - 0.7)), get(S37_16393, NM(139), SITE(12822))}; invoke(t19819, NM(1089), SITE(12823), t19820, uint32_t(2)); }); }), ({ const Value t19821 = element(l_16395, 0.0); ({ const Value t19822[] = {add(get(S37_16393, NM(7), SITE(12824)), Value(0.7)), get(S37_16393, NM(139), SITE(12825))}; invoke(t19821, NM(1089), SITE(12826), t19822, uint32_t(2)); }); })}; invoke(t19817, NM(300), SITE(12827), t19818, uint32_t(2)); }); })});
(void)({ const Value t19823 = l_16395; ({ const Value t19824[] = {Value(function(w1299, "", 1, {}, 2))}; invoke(t19823, NM(21), SITE(12828), t19824, uint32_t(1)); }); });
{ double i_16398 = 0.0;
for (; (i_16398 < 6.0); (i_16398 = (i_16398 + 1.0))) {
{

(void)(co_await Each{({ const Value t19826 = S37_16393; ({ Arr* t19827 = array(1); spread(t19827, ({ const Value t19828 = l_16395; ({ const Value t19829[] = {Value(function(w1301, "", 1, {S37_16393}, 2))}; invoke(t19828, NM(16), SITE(12829), t19829, uint32_t(1)); }); })); const Value t19827r = invoke(t19826, NM(300), SITE(12830), t19827->a, uint32_t(t19827->n)); keep(t19827); t19827r; }); })});
if (truthy(({ const Value t19830 = S37_16393; ({ const Value t19831[] = {Value(0.2)}; invoke(t19830, NM(254), SITE(12831), t19831, uint32_t(1)); }); }))) {
(void)({ const Value t19832 = S37_16393; ({ const Value t19833[] = {TX(1365), Value((-26.0)), element(l_16395, 0.0)}; invoke(t19832, NM(1075), SITE(12832), t19833, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t19834 = l_16395; ({ const Value t19835[] = {Value(function(w1302, "", 1, {}, 2))}; invoke(t19834, NM(21), SITE(12833), t19835, uint32_t(1)); }); });
(void)({ const Value t19836 = c2_16394; ({ const Value t19837[] = {Value(function(w1303, "", 1, {}, 2))}; invoke(t19836, NM(21), SITE(12834), t19837, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19838 = S37_16393; ({ Arr* t19839 = array(1); spread(t19839, ({ const Value t19840 = l_16395; ({ const Value t19841[] = {Value(function(w1304, "", 1, {}, 2))}; invoke(t19840, NM(16), SITE(12835), t19841, uint32_t(1)); }); })); const Value t19839r = invoke(t19838, NM(300), SITE(12836), t19839->a, uint32_t(t19839->n)); keep(t19839); t19839r; }); })});
co_return undefined;
}
Value w1297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42671
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16551 = c[0]; 
Value a2_16552 = ({ const Value t20745 = S37_16551; ({ const Value t20746[] = {TX(1069), TX(13)}; invoke(t20745, NM(1091), SITE(13476), t20746, uint32_t(2)); }); }); Value b_16553 = ({ const Value t20747 = S37_16551; ({ const Value t20748[] = {TX(1272), TX(9)}; invoke(t20747, NM(1091), SITE(13477), t20748, uint32_t(2)); }); }); Value t_16554 = ({ const Value t20749 = S37_16551; ({ const Value t20750[] = {TX(1401), add(get(S37_16551, NM(7), SITE(13478)), Value(0.5)), add(get(S37_16551, NM(139), SITE(13479)), Value(0.03)), made(SHAPE(267), {TX(57)})}; invoke(t20749, NM(719), SITE(13480), t20750, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20751 = S37_16551; ({ const Value t20752[] = {({ const Value t20753 = a2_16552; ({ const Value t20754[] = {Value((num(get(S37_16551, NM(7), SITE(13481))) - 0.1)), get(S37_16551, NM(139), SITE(13482))}; invoke(t20753, NM(1089), SITE(13483), t20754, uint32_t(2)); }); }), ({ const Value t20755 = b_16553; ({ const Value t20756[] = {add(get(S37_16551, NM(7), SITE(13484)), Value(0.5)), get(S37_16551, NM(139), SITE(13485))}; invoke(t20755, NM(1089), SITE(13486), t20756, uint32_t(2)); }); })}; invoke(t20751, NM(300), SITE(13487), t20752, uint32_t(2)); }); })});
(void)({ const double t20757 = (-1.0); set(b_16553, NM(145), Value(t20757), SITE(13488)); t20757; });
(void)({ const Value t20759 = ({ const Value t20758 = TX(1224); set(b_16553, NM(144), t20758, SITE(13489)); t20758; }); set(b_16553, NM(496), t20759, SITE(13490)); t20759; });
(void)({ const double t20760 = 1.0; set(a2_16552, NM(145), Value(t20760), SITE(13491)); t20760; });
{ double i_16555 = 0.0;
for (; (i_16555 < 4.0); (i_16555 = (i_16555 + 1.0))) {
{
(void)(co_await Each{({ const Value t20762 = S37_16551; ({ const Value t20763[] = {({ const Value t20764 = a2_16552; ({ const Value t20765[] = {TX(1139), Value(5.0), made(SHAPE(169), {TX(1131)})}; invoke(t20764, NM(1093), SITE(13492), t20765, uint32_t(3)); }); }), ({ const Value t20766 = b_16553; ({ const Value t20767[] = {({ const Value t20768 = S37_16551; ({ const Value t20769[] = {TX(1224), TX(1368)}; invoke(t20768, NM(1090), SITE(13493), t20769, uint32_t(2)); }); }), Value(5.0), made(SHAPE(169), {TX(1043)})}; invoke(t20766, NM(1093), SITE(13494), t20767, uint32_t(3)); }); })}; invoke(t20762, NM(300), SITE(13495), t20763, uint32_t(2)); }); })});
}
} }
(void)({ const double t20770 = 0.0; set(b_16553, NM(496), Value(t20770), SITE(13496)); t20770; });
(void)({ const Value t20771 = S37_16551; ({ const Value t20772[] = {TX(1309), Value((-24.0)), b_16553}; invoke(t20771, NM(1075), SITE(13497), t20772, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20773 = S37_16551; ({ const Value t20774[] = {({ const Value t20775 = a2_16552; ({ const Value t20776[] = {TX(1165), Value(2.0)}; invoke(t20775, NM(1093), SITE(13498), t20776, uint32_t(2)); }); }), ({ const Value t20777 = b_16553; ({ const Value t20778[] = {TX(216), Value(1.0)}; invoke(t20777, NM(1093), SITE(13499), t20778, uint32_t(2)); }); })}; invoke(t20773, NM(300), SITE(13500), t20774, uint32_t(2)); }); })});
(void)({ const bool t20779 = true; set(t_16554, NM(1097), Value(t20779), SITE(13501)); t20779; });
(void)(co_await Each{({ const Value t20780 = S37_16551; ({ const Value t20781[] = {({ const Value t20782 = a2_16552; ({ const Value t20783[] = {Value((-1.0))}; invoke(t20782, NM(590), SITE(13502), t20783, uint32_t(1)); }); }), ({ const Value t20784 = b_16553; ({ const Value t20785[] = {Value(1.0)}; invoke(t20784, NM(590), SITE(13503), t20785, uint32_t(1)); }); })}; invoke(t20780, NM(300), SITE(13504), t20781, uint32_t(2)); }); })});
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42760
Value w1391(const Call& c) { (void)c;   const Value S37_16585 = c.fn->held_()[0]; const Value KIMONO_16200 = c.fn->held_()[1];  Value i_16587 = c[0]; 
return ({ const Value t20991 = S37_16585; ({ const Value t20992[] = {({ const Value t20993 = S37_16585; ({ const Value t20994[] = {TX(1246), made(SHAPE(287), {element(KIMONO_16200, Jmod(num(({ double t20997 = (num(i_16587) * 2.0); add(Value(t20997), ({ const Value t20995 = S37_16585; ({ const Value t20996[] = {Value(0.0), Value(1.0)}; invoke(t20995, NM(1090), SITE(13631), t20996, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_16200, Jmod(num(({ double t21000 = (num(i_16587) * 2.0); add(Value(t21000), ({ const Value t20998 = S37_16585; ({ const Value t20999[] = {Value(0.0), Value(1.0)}; invoke(t20998, NM(1090), SITE(13632), t20999, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t20993, NM(731), SITE(13633), t20994, uint32_t(2)); }); }), TX(13)}; invoke(t20991, NM(1091), SITE(13634), t20992, uint32_t(2)); }); });
}
// function 42776
static Sleeper g1397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16595 = c[0]; 
Value a2_16596 = ({ const Value t21037 = S37_16595; ({ const Value t21038[] = {({ const Value t21039 = S37_16595; ({ const Value t21040[] = {TX(1023), made(SHAPE(289), {TX(1414), TX(1414), Value(1.0), Value(1.0), Value(6.0), TX(1415), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t21039, NM(731), SITE(13655), t21040, uint32_t(2)); }); }), TX(13)}; invoke(t21037, NM(1091), SITE(13656), t21038, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21041 = a2_16596; ({ const Value t21042[] = {get(S37_16595, NM(7), SITE(13657)), get(S37_16595, NM(139), SITE(13658))}; invoke(t21041, NM(1089), SITE(13659), t21042, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21043 = a2_16596; ({ const Value t21044[] = {TX(1416), Value(6.0)}; invoke(t21043, NM(1093), SITE(13660), t21044, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21045 = a2_16596; ({ const Value t21046[] = {TX(1268), Value(3.4)}; invoke(t21045, NM(1093), SITE(13661), t21046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21047 = a2_16596; ({ const Value t21048[] = {Value(1.0)}; invoke(t21047, NM(590), SITE(13662), t21048, uint32_t(1)); }); })});
co_return undefined;
}
Value w1397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44279
static Sleeper g1565(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16989 = c[0]; 
Value g_16990 = ({ const Value t24089[] = {S37_16989}; call(G.truck_1599, undefined, t24089, uint32_t(1)); }); Value a2_16991 = ({ const Value t24090 = S37_16989; ({ const Value t24091[] = {TX(1039), TX(9)}; invoke(t24090, NM(1091), SITE(15714), t24091, uint32_t(2)); }); });
if (!truthy(g_16990)) {
{
(void)(co_await Each{({ const Value t24092 = a2_16991; ({ const Value t24093[] = {get(S37_16989, NM(7), SITE(15715)), get(G.Z_1607, NM(142), SITE(15716))}; invoke(t24092, NM(1089), SITE(15717), t24093, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24094[] = {S37_16989, a2_16991, Value(14.0)}; call(G.idle_7137, undefined, t24094, uint32_t(3)); })});
(void)(co_await Each{({ const Value t24095 = a2_16991; ({ const Value t24096[] = {Value(1.0)}; invoke(t24095, NM(590), SITE(15718), t24096, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t24098 = listOf(({ const Value t24097[] = {S37_16989, g_16990}; call(G.ends_1600, undefined, t24097, uint32_t(2)); })); Value b_16992 = element(t24098, 0.0); Value f3_16993 = element(t24098, 1.0);
for (Walk t24099(listed({Value(0.82), Value(0.4), Value(0.18)})); t24099.next();) { Value u_16994 = t24099.now();
{
(void)(co_await Each{({ const Value t24100 = a2_16991; ({ const Value t24101[] = {add(b_16992, Value(((num(f3_16993) - num(b_16992)) * num(u_16994)))), Value(21.0)}; invoke(t24100, NM(1089), SITE(15719), t24101, uint32_t(2)); }); })});
(void)({ const double t24104 = (truthy(({ const Value t24102 = S37_16989; ({ const Value t24103[] = {Value(0.5)}; invoke(t24102, NM(254), SITE(15720), t24103, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_16991, NM(145), Value(t24104), SITE(15721)); t24104; });
(void)(co_await Each{({ const Value t24105 = a2_16991; ({ const Value t24106[] = {TX(1116), Value(1.6)}; invoke(t24105, NM(1093), SITE(15722), t24106, uint32_t(2)); }); })});
(void)({ const Value t24107 = S37_16989; ({ const Value t24108[] = {TX(1342), Value((-24.0)), a2_16991, Value(0.1)}; invoke(t24107, NM(1075), SITE(15723), t24108, uint32_t(4)); }); });
if (truthy(({ const Value t24109 = S37_16989; ({ const Value t24110[] = {Value(0.5)}; invoke(t24109, NM(254), SITE(15724), t24110, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24111 = a2_16991; ({ const Value t24112[] = {TX(1139), Value(2.4)}; invoke(t24111, NM(1093), SITE(15725), t24112, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t24113 = a2_16991; ({ const Value t24114[] = {TX(1113), Value(2.0)}; invoke(t24113, NM(1093), SITE(15726), t24114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24115 = a2_16991; ({ const Value t24116[] = {Value(1.0)}; invoke(t24115, NM(590), SITE(15727), t24116, uint32_t(1)); }); })});
co_return undefined;
}
Value w1565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44525
static Sleeper g1599(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17081 = c[0]; 
Value l_17082 = ({ const Value t24659 = listed({Value(0.0), Value(1.0)}); ({ const Value t24660[] = {Value(function(w1600, "", 1, {S37_17081}, 2))}; invoke(t24659, NM(16), SITE(16073), t24660, uint32_t(1)); }); }); Value b_17083 = ({ const Value t24661 = l_17082; ({ const Value t24662[] = {Value(function(w1601, "", 2, {S37_17081}, 2))}; invoke(t24661, NM(16), SITE(16074), t24662, uint32_t(1)); }); });
Box* on13_17084 = box(Value(true));
(void)({ const Value t24663 = S37_17081; ({ const Value t24664[] = {({ const Value t24665 = Value(function(w1602, "", 0, {Value(reinterpret_cast<uint64_t>(on13_17084), 0), l_17082, b_17083}, 0)); call(t24665, undefined, nullptr, uint32_t(0)); })}; invoke(t24663, NM(343), SITE(16075), t24664, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24666 = S37_17081; ({ Arr* t24667 = array(1); spread(t24667, ({ const Value t24668 = l_17082; ({ const Value t24669[] = {Value(function(w1604, "", 2, {S37_17081}, 2))}; invoke(t24668, NM(16), SITE(16076), t24669, uint32_t(1)); }); })); const Value t24667r = invoke(t24666, NM(300), SITE(16077), t24667->a, uint32_t(t24667->n)); keep(t24667); t24667r; }); })});
(void)(on13_17084->v = Value(false));
(void)(co_await Each{({ const Value t24670 = S37_17081; ({ const Value t24671[] = {({ const Value t24672 = element(l_17082, 0.0); ({ const Value t24673[] = {TX(1025), Value(6.0), made(SHAPE(169), {TX(1163)})}; invoke(t24672, NM(1093), SITE(16078), t24673, uint32_t(3)); }); }), ({ const Value t24674 = element(l_17082, 1.0); ({ const Value t24675[] = {TX(1082), Value(6.0)}; invoke(t24674, NM(1093), SITE(16079), t24675, uint32_t(2)); }); })}; invoke(t24670, NM(300), SITE(16080), t24671, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24676 = S37_17081; ({ const Value t24677[] = {({ const Value t24678 = element(l_17082, 0.0); ({ const Value t24679[] = {TX(1026), Value(9.0), made(SHAPE(169), {TX(1394)})}; invoke(t24678, NM(1093), SITE(16081), t24679, uint32_t(3)); }); }), ({ const Value t24680 = element(l_17082, 1.0); ({ const Value t24681[] = {TX(1411), Value(9.0)}; invoke(t24680, NM(1093), SITE(16082), t24681, uint32_t(2)); }); })}; invoke(t24676, NM(300), SITE(16083), t24677, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24682[] = {S37_17081, element(l_17082, 0.0), element(l_17082, 1.0), Value(10.0)}; call(G.chat_7138, undefined, t24682, uint32_t(4)); })});
(void)(on13_17084->v = Value(true));
(void)({ const Value t24683 = S37_17081; ({ const Value t24684[] = {({ const Value t24685 = Value(function(w1605, "", 0, {Value(reinterpret_cast<uint64_t>(on13_17084), 0), l_17082, b_17083}, 0)); call(t24685, undefined, nullptr, uint32_t(0)); })}; invoke(t24683, NM(343), SITE(16084), t24684, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24686 = S37_17081; ({ Arr* t24687 = array(1); spread(t24687, ({ const Value t24688 = l_17082; ({ const Value t24689[] = {Value(function(w1607, "", 1, {}, 2))}; invoke(t24688, NM(16), SITE(16085), t24689, uint32_t(1)); }); })); const Value t24687r = invoke(t24686, NM(300), SITE(16086), t24687->a, uint32_t(t24687->n)); keep(t24687); t24687r; }); })});
(void)(on13_17084->v = Value(false));
(void)({ const Value t24690 = b_17083; ({ const Value t24691[] = {Value(function(w1608, "", 1, {}, 2))}; invoke(t24690, NM(21), SITE(16087), t24691, uint32_t(1)); }); });
co_return undefined;
}
Value w1599(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1599(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45032
static Sleeper g1648(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17254 = c[0]; 
Value l_17255 = ({ const Value t25716[] = {S37_17254, listed({TX(1246), TX(1023), TX(1072), TX(40)}), ({ const Value t25717 = S37_17254; ({ const Value t25718[] = {Value(2.0), Value(3.0)}; invoke(t25717, NM(1090), SITE(16769), t25718, uint32_t(2)); }); })}; call(G.group4_1603, undefined, t25716, uint32_t(3)); });
(void)(co_await Each{({ const Value t25719 = S37_17254; ({ Arr* t25720 = array(1); spread(t25720, ({ const Value t25721 = l_17255; ({ const Value t25722[] = {Value(function(w1649, "", 2, {l_17255, S37_17254}, 2))}; invoke(t25721, NM(16), SITE(16770), t25722, uint32_t(1)); }); })); const Value t25720r = invoke(t25719, NM(300), SITE(16771), t25720->a, uint32_t(t25720->n)); keep(t25720); t25720r; }); })});
co_return undefined;
}
Value w1648(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1648(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46845
Value w1735(const Call& c) { (void)c;     Value a2_17523 = c[0]; 
return Value(({ const double t27413 = 1.0; set(a2_17523, NM(145), Value(t27413), SITE(17864)); t27413; }));
}
// function 53030
Value w1884(const Call& c) { (void)c;   const Value z2_18940 = c.fn->held_()[0]; const Value f3_18761 = c.fn->held_()[1]; const Value dz_18762 = c.fn->held_()[2]; const Value id_18934 = c.fn->held_()[3]; const Value stay_18775 = c.fn->held_()[4]; const Value X_18936 = c.fn->held_()[5]; const Value m4_18939 = c.fn->held_()[6]; const Value carX_18768 = c.fn->held_()[7]; const Value S37_18932 = c.fn->held_()[8]; const double come_18945 = num(c.fn->held_()[9]); const Value H6_18769 = c.fn->held_()[10]; const double on13_18946 = num(c.fn->held_()[11]); const bool swift_18788 = truthy(c.fn->held_()[12]); const Value r_18915 = c.fn->held_()[13]; const double seed2_18943 = num(c.fn->held_()[14]); const double half0_18789 = num(c.fn->held_()[15]); const Value box11_18757 = c.fn->held_()[16]; const Value right2_18758 = c.fn->held_()[17]; const Value yh_18760 = c.fn->held_()[18]; const double soon2_18781 = num(c.fn->held_()[19]); const Value here3_18766 = c.fn->held_()[20]; const double clear2_18773 = num(c.fn->held_()[21]); const Value L5_18756 = c.fn->held_()[22]; const Value K2_18754 = c.fn->held_()[23]; const Value cx_18771 = c.fn->held_()[24]; const Value rain2_18774 = c.fn->held_()[25]; Box* SPOT2_18797 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_18785 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_18765 = c.fn->held_()[28]; const Value c2_18755 = c.fn->held_()[29];  Value q2_18962 = c[0]; Value n3_18963 = c[1]; 
if (less(element(q2_18962, 2.0), Value(0.0), 1)) {
(void)f1883(q2_18962, n3_18963, z2_18940, f3_18761, dz_18762, id_18934, stay_18775, X_18936, m4_18939, carX_18768, S37_18932, come_18945, H6_18769, on13_18946, swift_18788, r_18915, seed2_18943, half0_18789, box11_18757, right2_18758, yh_18760, soon2_18781, here3_18766, clear2_18773, L5_18756, K2_18754, cx_18771, rain2_18774, SPOT2_18797, drawn2_18785, time_18765, c2_18755);
}
return undefined;
}
// function 57262
Value w1947(const Call& c) { Globals& G = *now_; (void)c;   const double v_19436 = num(c.fn->held_()[0]); const Value sd_19411 = c.fn->held_()[1]; const Value m3_19401 = c.fn->held_()[2];  Value p_19437 = c[0]; 
return Value(({ Value t31786 = element(p_19437, 1.0); (num(t31786) - ((v_19436 + (0.5 * num(({ const Value t31785[] = {sd_19411, Value(1010.0), Value((num(element(p_19437, 3.0)) / 13.0))}; call(G.noise_265, undefined, t31785, uint32_t(3)); })))) * num(m3_19401))); }));
}
// function 57263
Value w1949(const Call& c) { Globals& G = *now_; (void)c;   const double v_19436 = num(c.fn->held_()[0]); const Value sd_19411 = c.fn->held_()[1]; const Value m3_19401 = c.fn->held_()[2];  Value p_19439 = c[0]; 
return Value(({ Value t31789 = element(p_19439, 1.0); (num(t31789) - (((v_19436 + 1.7) + (0.5 * num(({ const Value t31788[] = {sd_19411, Value(1012.0), Value((num(element(p_19439, 3.0)) / 15.0))}; call(G.noise_265, undefined, t31788, uint32_t(3)); })))) * num(m3_19401))); }));
}
// function 57349
Value w1961(const Call& c) { Globals& G = *now_; (void)c;   const double side8_19422 = num(c.fn->held_()[0]); const double see3_19423 = num(c.fn->held_()[1]); const Value c2_19390 = c.fn->held_()[2]; const Value css12_19391 = c.fn->held_()[3]; const Value mixc17_19392 = c.fn->held_()[4]; const Value col_19405 = c.fn->held_()[5];  Value l_19510 = c[0]; Value o2_19511 = c[1]; 
double lit8_19512 = ({ double t31825 = ((side8_19422 * (truthy(o2_19511) ? 1.0 : (-1.0))) * 0.7); (t31825 + (truthy(o2_19511) ? (-0.55) : 0.45)); }); double al_19513 = ((std::fabs(lit8_19512) * 0.19) * see3_19423);
if (((al_19513 < 0.01) || !truthy(lengthOf(l_19510, SITE(20737))))) {
return undefined;
}
(void)({ const Value t31826 = c2_19390; invoke(t31826, NM(180), SITE(20738), nullptr, uint32_t(0)); });
for (Walk t31827(l_19510); t31827.next();) { Value p_19514 = t31827.now();
{
(void)f1954(p_19514, c2_19390);
(void)({ const Value t31828 = c2_19390; invoke(t31828, NM(185), SITE(20739), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31832 = ({ const Value t31829[] = {((lit8_19512 > 0.0) ? ({ const Value t31830[] = {col_19405, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc17_19392, undefined, t31830, uint32_t(3)); }) : ({ const Value t31831[] = {col_19405, G.BLACK6_1985, Value(0.5)}; call(mixc17_19392, undefined, t31831, uint32_t(3)); })), Value(Jmin(0.5, (al_19513 * 1.5)))}; call(css12_19391, undefined, t31829, uint32_t(2)); }); set(c2_19390, NM(27), t31832, SITE(20740)); t31832; });
(void)({ const Value t31833 = c2_19390; invoke(t31833, NM(182), SITE(20741), nullptr, uint32_t(0)); });
return undefined;
}
// function 58301
Value w2042(const Call& c) { (void)c;   const Value rim0_20034 = c.fn->held_()[0]; const Value Q6_20009 = c.fn->held_()[1];  Value i_20107 = c[0]; 
return Value(f2040(element(Q6_20009, i_20107)));
}
// zw 58383
double f2083(Value q2_20186) { 
return (({ double t32806 = f2070(q2_20186); (t32806 + f2071(q2_20186)); }) / 2.0);
}
Value w2083(const Call& c) { (void)c;  return Value(f2083(c[0])); }
// fields 61535
Value w2155(const Call& c) { Globals& G = *now_; (void)c;     Value K2_21004 = c[0]; Value X_21005 = c[1]; Value near14_21006 = c[2]; Value s2_21007 = c[3]; const Value t34197 = c[4]; needObject(t34197); Value t34198 = get(t34197, NM(1131), SITE(22053)); if (t34198.undef()) t34198 = Value(1.0); Value food_21008 = t34198; Value t34199 = get(t34197, NM(1413), SITE(22054)); if (t34199.undef()) t34199 = Value(0.0); Value alps2_21009 = t34199; 
(void)({ const Value t34200 = K2_21004; ({ const Value t34201[] = {add(X_21005, Value(12.0)), Value(1.0)}; invoke(t34200, NM(54), SITE(22055), t34201, uint32_t(2)); }); });
(void)({ const double t34202 = (0.25 + (0.75 * num(near14_21006))); set(K2_21004, NM(563), Value(t34202), SITE(22056)); t34202; });
if (less(near14_21006, Value(0.06), 1)) {
(void)({ const Value t34203 = K2_21004; ({ const Value t34204[] = {X_21005, add(X_21005, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near14_21006)))))}; invoke(t34203, NM(1414), SITE(22057), t34204, uint32_t(4)); }); });
}
(void)({ const double t34205 = 1.0; set(K2_21004, NM(563), Value(t34205), SITE(22058)); t34205; });
Value x_21010 = X_21005;
Value n3_21011 = get(K2_21004, NM(146), SITE(22059));
if ((equal(n3_21011, Value(0.0)) || (equal(n3_21011, Value(1.0)) && less(s2_21007, Value(0.0), 1)))) {
{
(void)({ const Value t34206 = K2_21004; ({ const Value t34207[] = {add(X_21005, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t34206, NM(827), SITE(22060), t34207, uint32_t(4)); }); });
(void)(x_21010 = add(X_21005, Value(26.0)));
}
}
if (truthy(({ const Value t34208 = food_21008; !truthy(t34208) ? t34208 : Value(equal(n3_21011, Value((less(s2_21007, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t34209 = K2_21004; ({ const Value t34210[] = {x_21010, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t34209, NM(1415), SITE(22061), t34210, uint32_t(3)); }); });
(void)(x_21010 = add(x_21010, Value(7.4)));
(void)({ const Value t34211 = K2_21004; ({ const Value t34212[] = {x_21010, Value(5.0), Value(3.2), get(G.C2_2107, NM(24), SITE(22062)), made(SHAPE(407), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t34211, NM(1416), SITE(22063), t34212, uint32_t(5)); }); });
(void)(x_21010 = add(x_21010, Value(4.4)));
(void)({ const Value t34213 = K2_21004; ({ const Value t34214[] = {add(x_21010, Value(1.5)), Value(6.0), get(G.C2_2107, NM(1417), SITE(22064))}; invoke(t34213, NM(1418), SITE(22065), t34214, uint32_t(3)); }); });
(void)({ const Value t34215 = K2_21004; ({ const Value t34216[] = {add(x_21010, Value(4.6)), Value(6.5), get(G.C2_2107, NM(1419), SITE(22066))}; invoke(t34215, NM(1418), SITE(22067), t34216, uint32_t(3)); }); });
(void)(x_21010 = add(x_21010, Value(6.0)));
}
}
while (({ Value t34217 = x_21010; less(t34217, add(X_21005, Value(23.0)), 0); })) {
{
Value q2_21012 = ({ const Value t34218 = K2_21004; invoke(t34218, NM(158), SITE(22068), nullptr, uint32_t(0)); }); double d_21013 = (7.0 + (4.0 * num(({ const Value t34219 = K2_21004; invoke(t34219, NM(158), SITE(22069), nullptr, uint32_t(0)); }))));
if (({ Value t34221 = ({ const Value t34220 = K2_21004; invoke(t34220, NM(158), SITE(22070), nullptr, uint32_t(0)); }); less(t34221, Value((0.15 + (0.85 * num(near14_21006)))), 1); })) {
{
(void)(x_21010 = add(x_21010, Value(7.0)));
continue;
}
}
if (less(q2_21012, Value(0.26), 0)) {
{
(void)({ const Value t34222 = K2_21004; ({ const Value t34223[] = {x_21010, Value(d_21013), ({ const Value t34224 = K2_21004; ({ const Value t34225[] = {G.CARS3_2110}; invoke(t34224, NM(1090), SITE(22071), t34225, uint32_t(1)); }); })}; invoke(t34222, NM(1420), SITE(22072), t34223, uint32_t(3)); }); });
(void)(x_21010 = add(x_21010, Value(6.4)));
}
} else {
if (less(q2_21012, Value(0.44), 0)) {
{
(void)({ const Value t34226 = K2_21004; ({ const Value t34227[] = {x_21010, Value(d_21013), ({ const Value t34228 = K2_21004; ({ const Value t34229[] = {G.CARS3_2110}; invoke(t34228, NM(1090), SITE(22073), t34229, uint32_t(1)); }); }), Value(less(({ const Value t34230 = K2_21004; invoke(t34230, NM(158), SITE(22074), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t34226, NM(1099), SITE(22075), t34227, uint32_t(4)); }); });
(void)(x_21010 = add(x_21010, Value(5.2)));
}
} else {
if (less(q2_21012, Value(0.64), 0)) {
{
Value c2_21014 = ({ const Value t34231 = K2_21004; ({ const Value t34232[] = {G.TENTS_2108}; invoke(t34231, NM(1090), SITE(22076), t34232, uint32_t(1)); }); });
(void)({ const Value t34233 = K2_21004; ({ const Value t34234[] = {x_21010, Value((d_21013 - 1.0)), Value(3.6), c2_21014}; invoke(t34233, NM(1421), SITE(22077), t34234, uint32_t(4)); }); });
(void)({ const Value t34235 = K2_21004; ({ const Value t34236[] = {Value((num(x_21010) - 0.4)), Value((d_21013 - 0.6)), ({ const Value t34237 = K2_21004; ({ const Value t34238[] = {G.CARS3_2110}; invoke(t34237, NM(1090), SITE(22078), t34238, uint32_t(1)); }); })}; invoke(t34235, NM(1099), SITE(22079), t34236, uint32_t(3)); }); });
(void)({ const Value t34239 = K2_21004; ({ const Value t34240[] = {add(x_21010, Value(4.2)), Value((d_21013 - 1.2))}; invoke(t34239, NM(1422), SITE(22080), t34240, uint32_t(2)); }); });
(void)(x_21010 = add(x_21010, Value(6.0)));
}
} else {
if (less(q2_21012, Value(0.78), 0)) {
{
(void)({ const Value t34241 = K2_21004; ({ const Value t34242[] = {x_21010, Value((d_21013 + 1.0))}; invoke(t34241, NM(1423), SITE(22081), t34242, uint32_t(2)); }); });
(void)(x_21010 = add(x_21010, Value(7.6)));
}
} else {
if (truthy(alps2_21009)) {
{
(void)({ const Value t34243 = K2_21004; ({ const Value t34244[] = {x_21010, Value(d_21013)}; invoke(t34243, NM(54), SITE(22082), t34244, uint32_t(2)); }); });
(void)({ const Value t34245 = K2_21004; ({ const Value t34246[] = {x_21010, add(x_21010, Value(2.6)), Value(d_21013), Value((d_21013 + 1.1)), Value(0.68), Value(0.76), get(G.C2_2107, NM(823), SITE(22083))}; invoke(t34245, NM(113), SITE(22084), t34246, uint32_t(7)); }); });
(void)({ const Value t34247 = K2_21004; ({ const Value t34248[] = {add(x_21010, Value(0.4)), Value((d_21013 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_2107, NM(823), SITE(22085))}; invoke(t34247, NM(498), SITE(22086), t34248, uint32_t(6)); }); });
(void)({ const Value t34249 = K2_21004; ({ const Value t34250[] = {add(x_21010, Value(2.2)), Value((d_21013 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_2107, NM(823), SITE(22087))}; invoke(t34249, NM(498), SITE(22088), t34250, uint32_t(6)); }); });
(void)({ const Value t34251 = K2_21004; ({ const Value t34252[] = {add(x_21010, Value(0.7)), Value((d_21013 + 1.3)), Value(0.45), Value(1.0)}; invoke(t34251, NM(1424), SITE(22089), t34252, uint32_t(4)); }); });
(void)({ const Value t34253 = K2_21004; ({ const Value t34254[] = {add(x_21010, Value(1.8)), Value((d_21013 + 1.3)), Value(0.45), Value(1.0)}; invoke(t34253, NM(1424), SITE(22090), t34254, uint32_t(4)); }); });
(void)(x_21010 = add(x_21010, Value(4.0)));
}
} else {
{
(void)({ const Value t34255 = K2_21004; ({ const Value t34256[] = {x_21010, Value(d_21013), ({ const Value t34257 = K2_21004; ({ const Value t34258[] = {G.CARS3_2110}; invoke(t34257, NM(1090), SITE(22091), t34258, uint32_t(1)); }); }), Value(3.0)}; invoke(t34255, NM(1425), SITE(22092), t34256, uint32_t(4)); }); });
(void)(x_21010 = add(x_21010, Value(6.2)));
}
}
}
}
}
}
}
}
return undefined;
}
// g 61825
Value w2192(const Call& c) { Globals& G = *now_; (void)c;   Box* i_21244 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_21245 = c.fn->held_()[1];  Value e_21250 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t34621 = array(4); t34621->push(i_21244->v); t34621->push(j_21245); t34621->push(Value(661.0)); spread(t34621, e_21250); const Value t34621r = call(G.hash_264, undefined, t34621->a, uint32_t(t34621->n)); keep(t34621); t34621r; })) - 0.5)));
}
// face7 62008
Value f2213(Value X02_21394, Value X12_21395, Value o0_21396, Value o1_21397, Value y02_21398, Value y12_21399, Value c2_21400, double k_21401, Value L5_21361, Value out10_21362, Value cache2_21367, Value sc_21360) { if (missing(k_21401)) k_21401 = 3.0; 
return ({ const Value t34924 = L5_21361; ({ const Value t34925[] = {f2210(X02_21394, o0_21396, y02_21398, out10_21362, cache2_21367, sc_21360), f2210(X12_21395, o1_21397, y02_21398, out10_21362, cache2_21367, sc_21360), f2210(X12_21395, o1_21397, y12_21399, out10_21362, cache2_21367, sc_21360), f2210(X02_21394, o0_21396, y12_21399, out10_21362, cache2_21367, sc_21360), c2_21400, Value(k_21401)}; invoke(t34924, NM(1437), SITE(22318), t34925, uint32_t(6)); }); });
}
// cirrus 63360
Value f2253(Value deg_21991, Value tan_21992, Box* time_21676, Value st6_21664, Box* k_21681, Box* dz_21674, Box* f3_21682, Box* s2_21684, Box* carX_21692, Value box11_21662, Box* right2_21696, Value world_21663, Box* L5_21718, Box* PX_21697, Box* yh_21694, Box* c2_21661, Box* here3_21689) { Globals& G = *now_; 
double z_21993 = 34000.0; double G21_21994 = 9000.0; double drift2_21995 = ({ double t36693 = (num(time_21676->v) * 9.0); (t36693 + (num(get(st6_21664, NM(153), SITE(23578))) * 14000.0)); }); double more8_21996 = (2.0 + std::ceil(((({ double t36694 = ((210.0 * num(k_21681->v)) / 11.0); (t36694 * num(add(Value(z_21993), dz_21674->v))); }) / num(f3_21682->v)) / G21_21994))); double a2_21997 = (std::floor((({ Value t36696 = add(s2_21684->v, Value(drift2_21995)); (num(t36696) - (({ double t36695 = (num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(23579)))); (t36695 * num(add(Value(z_21993), dz_21674->v))); }) / num(f3_21682->v))); }) / G21_21994)) - more8_21996); double b_21998 = (std::ceil((num(({ Value t36698 = add(s2_21684->v, Value(drift2_21995)); add(t36698, Value((({ double t36697 = (num(right2_21696->v) - num(carX_21692->v)); (t36697 * num(add(Value(z_21993), dz_21674->v))); }) / num(f3_21682->v)))); })) / G21_21994)) + more8_21996); double lean5_21999 = (0.06 + (0.1 * num(({ const Value t36699[] = {get(world_21663, NM(137), SITE(23580)), Value(920.0), Value(std::floor((num(get(st6_21664, NM(153), SITE(23581))) / 24.0)))}; call(G.hash_264, undefined, t36699, uint32_t(3)); }))));
{ Box* i_22000 = box(Value(a2_21997));
for (bool t36700 = false;; t36700 = true) { if (t36700) { i_22000 = box(i_22000->v); (i_22000->v = Value((num(i_22000->v) + 1.0)));
 } if (!less(i_22000->v, Value(b_21998), 2)) break;
{ Box* j_22001 = box(Value(0.0));
for (bool t36701 = false;; t36701 = true) { if (t36701) { j_22001 = box(j_22001->v); (j_22001->v = Value((num(j_22001->v) + 1.0)));
 } if (!less(j_22001->v, Value(4.0), 0)) break;
{
Value come_22003 = ({ const Value t36702[] = {Value((({ double t36703 = (num(get(L5_21718->v, NM(471), SITE(23582))) * 1.1); (t36703 - num(f2254(0.0, world_21663, i_22000, j_22001))); }) / 0.25))}; call(G.clamp4_260, undefined, t36702, uint32_t(1)); });
if (less(come_22003, Value(0.0), 2)) {
continue;
}
Value X_22004 = f2528(Value(((num(({ Value t36704 = i_22000->v; add(t36704, f2254(1.0, world_21663, i_22000, j_22001)); })) * G21_21994) - drift2_21995)), Value(z_21993), carX_21692, s2_21684, f3_21682, dz_21674); double Y2_22005 = (num(yh_21694->v) - ({ double t36705 = (num(yh_21694->v) - num(get(box11_21662, NM(8), SITE(23583)))); (t36705 * (0.34 + (0.62 * num(f2254(2.0, world_21663, i_22000, j_22001))))); })); double W9_22006 = (((60.0 + (150.0 * num(f2254(3.0, world_21663, i_22000, j_22001)))) * num(k_21681->v)) / 11.0);
if ((({ Value t36706 = add(X_22004, Value(W9_22006)); less(t36706, get(box11_21662, NM(7), SITE(23584)), 0); }) || less(Value((num(X_22004) - W9_22006)), right2_21696->v, 1))) {
continue;
}
const Value t36712 = listOf(({ const Value t36707 = L5_21718->v; ({ const Value t36708[] = {({ const Value t36709[] = {({ const Value t36710[] = {X_22004, get(box11_21662, NM(7), SITE(23585)), right2_21696->v}; call(G.clamp4_260, undefined, t36710, uint32_t(3)); })}; call(tan_21992, undefined, t36709, uint32_t(1)); }), ({ const Value t36711[] = {Value(Y2_22005)}; call(deg_21991, undefined, t36711, uint32_t(1)); }), Value(1.0)}; invoke(t36707, NM(207), SITE(23586), t36708, uint32_t(3)); }); })); Value rim4_22007 = element(t36712, 1.0); Value g_22008 = ({ const Value t36713 = c2_21661->v; ({ const Value t36714[] = {Value((num(X_22004) - W9_22006)), Value(0.0), add(X_22004, Value(W9_22006)), Value(0.0)}; invoke(t36713, NM(295), SITE(23587), t36714, uint32_t(4)); }); }); double A4_22009 = ({ double t36720 = ({ double t36717 = ({ double t36716 = ({ double t36715 = (0.2 * num(come_22003)); (t36715 * (0.5 + (0.5 * num(f2254(4.0, world_21663, i_22000, j_22001))))); }); (t36716 * (1.0 - (0.6 * num(get(L5_21718->v, NM(352), SITE(23588)))))); }); (t36717 * (1.0 - num(get(L5_21718->v, NM(1209), SITE(23589))))); }); (t36720 * (1.0 - num(({ const Value t36718[] = {({ const Value t36719 = get(here3_21689->v, NM(210), SITE(23590)); truthy(t36719) ? t36719 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t36718, uint32_t(3)); })))); });
(void)({ const Value t36721 = g_22008; ({ const Value t36722[] = {Value(0.0), ({ const Value t36723[] = {rim4_22007, Value(0.0)}; call(G.css2_2023, undefined, t36723, uint32_t(2)); })}; invoke(t36721, NM(45), SITE(23591), t36722, uint32_t(2)); }); });
(void)({ const Value t36724 = g_22008; ({ const Value t36725[] = {Value(0.35), ({ const Value t36726[] = {rim4_22007, Value(A4_22009)}; call(G.css2_2023, undefined, t36726, uint32_t(2)); })}; invoke(t36724, NM(45), SITE(23592), t36725, uint32_t(2)); }); });
(void)({ const Value t36727 = g_22008; ({ const Value t36728[] = {Value(0.6), ({ const Value t36729[] = {rim4_22007, Value((A4_22009 * 0.7))}; call(G.css2_2023, undefined, t36729, uint32_t(2)); })}; invoke(t36727, NM(45), SITE(23593), t36728, uint32_t(2)); }); });
(void)({ const Value t36730 = g_22008; ({ const Value t36731[] = {Value(1.0), ({ const Value t36732[] = {rim4_22007, Value(0.0)}; call(G.css2_2023, undefined, t36732, uint32_t(2)); })}; invoke(t36730, NM(45), SITE(23594), t36731, uint32_t(2)); }); });
(void)({ const Value t36733 = g_22008; set(c2_21661->v, NM(179), t36733, SITE(23595)); t36733; });
{ double e_22011 = 0.0;
for (; (e_22011 < 4.0); (e_22011 = (e_22011 + 1.0))) {
{
double o_22012 = ((({ double t36735 = (e_22011 - 1.5); (t36735 * (1.6 + (3.0 * num(f2254(5.0, world_21663, i_22000, j_22001))))); }) * num(k_21681->v)) / 14.0); double h0_22013 = ((W9_22006 * lean5_21999) * (0.6 + (0.8 * num(({ const Value t36736[] = {get(world_21663, NM(137), SITE(23596)), Value(928.0), ({ double t36737 = (num(i_22000->v) * 9.0); add(Value(t36737), j_22001->v); }), Value(e_22011)}; call(G.hash_264, undefined, t36736, uint32_t(4)); })))));
(void)({ Value t36741 = c2_21661->v; ({ const double t36740 = (((0.7 + (1.7 * num(({ const Value t36738[] = {get(world_21663, NM(137), SITE(23597)), Value(929.0), ({ double t36739 = (num(i_22000->v) * 9.0); add(Value(t36739), j_22001->v); }), Value(e_22011)}; call(G.hash_264, undefined, t36738, uint32_t(4)); })))) * num(k_21681->v)) / 14.0); set(t36741, NM(183), Value(t36740), SITE(23598)); t36740; }); });
(void)({ const Value t36742 = c2_21661->v; invoke(t36742, NM(180), SITE(23599), nullptr, uint32_t(0)); });
(void)({ const Value t36743 = c2_21661->v; ({ const Value t36744[] = {Value((num(X_22004) - W9_22006)), Value(((Y2_22005 + (o_22012 * 0.5)) + (h0_22013 * 0.4)))}; invoke(t36743, NM(187), SITE(23600), t36744, uint32_t(2)); }); });
(void)({ const Value t36745 = c2_21661->v; ({ const Value t36746[] = {Value((num(X_22004) - (W9_22006 * 0.1))), Value((Y2_22005 + o_22012)), add(X_22004, Value(W9_22006)), Value(((Y2_22005 + (o_22012 * 1.7)) - h0_22013))}; invoke(t36745, NM(243), SITE(23601), t36746, uint32_t(4)); }); });
(void)({ const Value t36747 = c2_21661->v; invoke(t36747, NM(184), SITE(23602), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// low9 63917
Value f2269(Value i_22132, Value k2_22133, Box* PX_21697, Box* X02_21796, double dX_21795, Value zc_22121, Value way4_22115, double m3_22122, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Value world_21663, Value P15_21799, Value V5_21800, Box* yh_21694, Box* H0_21691) { 
return listed({({ Value t37087 = f2528(add(X02_21796->v, Value((num(i_22132) * dX_21795))), zc_22121, carX_21692, s2_21684, f3_21682, dz_21674); add(t37087, Value(({ double t37086 = ((num(way4_22115) * m3_22122) * num(k2_22133)); (t37086 * f2267(i_22132, way4_22115, X02_21796, dX_21795, world_21663, P15_21799, V5_21800)); }))); }), Value(f2529(Value(f2266(i_22132, P15_21799, V5_21800)), zc_22121, yh_21694, H0_21691, f3_21682, dz_21674))});
}
// function 64345
Value w2313(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37767 = c2_21661->v; invoke(t37767, NM(182), SITE(24104), nullptr, uint32_t(0)); });
}
// h5 65734
Value f2408(Value n3_23240, Value world_21663, Value i_23231) { Globals& G = *now_; 
return ({ const Value t39882[] = {get(world_21663, NM(137), SITE(25325)), add(Value(975.0), n3_23240), i_23231}; call(G.hash_264, undefined, t39882, uint32_t(3)); });
}
Value w2408(const Call& c) { (void)c; const Value world_21663 = c.fn->held_()[0]; const Value i_23231 = c.fn->held_()[1]; return Value(f2408(c[0], world_21663, i_23231)); }
// function 65880
Value w2426(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23367 = c[0]; Value i_23368 = c[1]; 
return ({ const Value t40277 = c2_21661->v; const Value t40278 = element(t40277, (truthy(i_23368) ? TX(116) : TX(117))); ({ const Value t40279[] = {element(p_23367, 0.0), Value(({ Value t40280 = element(p_23367, 1.0); (num(t40280) - num(element(p_23367, 2.0))); }))}; call(t40278, t40277, t40279, uint32_t(2)); }); });
}
// mountain 66333
Value f2458(Value t_23520, Value world_21663, Box* X02_21796, Box* X12_21797, Box* L5_21718, Box* c2_21661, Box* PX_21697, Box* bot_21695, Box* ground7_21754, Box* PY_21698, Box* s2_21684, Box* pale2_21756, Box* v_21671, Box* smear_21762, Box* k_21681, Box* carX_21692, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691, Box* now4_21743, Box* RG_21675, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* doy_21707) { Globals& G = *now_; 
double TZ2_23521 = 29.0;
Value a2_23522 = get(t_23520, NM(78), SITE(25735)); Value b_23523 = get(t_23520, NM(76), SITE(25736)); double xa_23525 = Jmax(num(X02_21796->v), (num(a2_23522) - 8.0)); double xb_23526 = Jmin(num(X12_21797->v), num(add(b_23523, Value(8.0))));
if ((xb_23526 <= xa_23525)) {
return undefined;
}
double n3_23527 = Jmax(2.0, std::ceil(((xb_23526 - xa_23525) / 2.5)));
Value top3_23528 = f2457(t_23520, X02_21796, X12_21797, PX_21697, PY_21698, world_21663, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691); Value stone3_23529 = ({ const Value t40598[] = {({ const Value t40599 = L5_21718->v; ({ const Value t40600[] = {f2542(TX(1908), now4_21743, RG_21675, ra_21713, rb_21714, rt_21715, doy_21707)}; invoke(t40599, NM(297), SITE(25737), t40600, uint32_t(1)); }); }), G.BLACK8_2169, Value(0.62)}; call(G.mixc2_2024, undefined, t40598, uint32_t(3)); }); Value rock4_23530 = ({ const Value t40601[] = {stone3_23529}; call(G.css2_2023, undefined, t40601, uint32_t(1)); });
(void)({ const Value t40602 = c2_21661->v; invoke(t40602, NM(180), SITE(25738), nullptr, uint32_t(0)); });
(void)({ const Value t40603 = top3_23528; ({ const Value t40604[] = {Value(function(w2460, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; invoke(t40603, NM(21), SITE(25739), t40604, uint32_t(1)); }); });
(void)({ const Value t40605 = c2_21661->v; ({ const Value t40606[] = {f2528(Value(xb_23526), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), add(bot_21695->v, Value(2.0))}; invoke(t40605, NM(186), SITE(25740), t40606, uint32_t(2)); }); });
(void)({ const Value t40607 = c2_21661->v; ({ const Value t40608[] = {f2528(Value(xa_23525), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), add(bot_21695->v, Value(2.0))}; invoke(t40607, NM(186), SITE(25741), t40608, uint32_t(2)); }); });
(void)({ const Value t40609 = c2_21661->v; invoke(t40609, NM(185), SITE(25742), nullptr, uint32_t(0)); });
(void)({ const Value t40610 = rock4_23530; set(c2_21661->v, NM(27), t40610, SITE(25743)); t40610; });
(void)({ const Value t40611[] = {Value(function(w2461, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.row_509, undefined, t40611, uint32_t(1)); });
(void)({ Value t40615 = c2_21661->v; ({ const Value t40614 = ({ const Value t40612[] = {({ const Value t40613[] = {stone3_23529, ground7_21754->v, Value(0.35)}; call(G.mixc2_2024, undefined, t40613, uint32_t(3)); }), Value(0.5)}; call(G.css2_2023, undefined, t40612, uint32_t(2)); }); set(t40615, NM(179), t40614, SITE(25744)); t40614; }); });
(void)({ const double t40616 = 1.2; set(c2_21661->v, NM(183), Value(t40616), SITE(25745)); t40616; });
(void)({ const Value t40617 = c2_21661->v; invoke(t40617, NM(180), SITE(25746), nullptr, uint32_t(0)); });
(void)({ const Value t40618 = top3_23528; ({ const Value t40619[] = {Value(function(w2462, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; invoke(t40618, NM(21), SITE(25747), t40619, uint32_t(1)); }); });
(void)({ const Value t40620 = c2_21661->v; invoke(t40620, NM(184), SITE(25748), nullptr, uint32_t(0)); });
(void)({ const Value t40621 = c2_21661->v; invoke(t40621, NM(35), SITE(25749), nullptr, uint32_t(0)); });
(void)({ const Value t40622 = c2_21661->v; invoke(t40622, NM(180), SITE(25750), nullptr, uint32_t(0)); });
(void)({ const Value t40623 = top3_23528; ({ const Value t40624[] = {Value(function(w2463, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; invoke(t40623, NM(21), SITE(25751), t40624, uint32_t(1)); }); });
(void)({ const Value t40625 = c2_21661->v; ({ const Value t40626[] = {f2528(Value(xb_23526), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), add(bot_21695->v, Value(2.0))}; invoke(t40625, NM(186), SITE(25752), t40626, uint32_t(2)); }); });
(void)({ const Value t40627 = c2_21661->v; ({ const Value t40628[] = {f2528(Value(xa_23525), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), add(bot_21695->v, Value(2.0))}; invoke(t40627, NM(186), SITE(25753), t40628, uint32_t(2)); }); });
(void)({ const Value t40629 = c2_21661->v; invoke(t40629, NM(185), SITE(25754), nullptr, uint32_t(0)); });
(void)({ const Value t40630 = c2_21661->v; invoke(t40630, NM(317), SITE(25755), nullptr, uint32_t(0)); });

double y02_23533 = (std::floor(((({ double t40631 = (num(f2459(s2_21684->v, world_21663)) - 4.0); (t40631 - f2465(s2_21684->v, world_21663, a2_23522)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t40632 = c2_21661->v; invoke(t40632, NM(180), SITE(25756), nullptr, uint32_t(0)); });
{ double y_23551 = (y02_23533 - 1.0);
for (; (y_23551 < (y02_23533 + 22.0)); (y_23551 = (y_23551 + 1.0))) {
{
if (less(({ const Value t40634[] = {get(world_21663, NM(137), SITE(25757)), Value(688.0), Value(y_23551)}; call(G.hash_264, undefined, t40634, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_23552 = 0.0;
for (; (i_23552 <= n3_23527); (i_23552 = (i_23552 + 1.0))) {
{
double X_23553 = (xa_23525 + (((xb_23526 - xa_23525) * i_23552) / n3_23527));
(void)({ const Value t40636 = c2_21661->v; const Value t40637 = element(t40636, (truthy(i_23552) ? TX(116) : TX(117))); ({ const Value t40638[] = {f2528(Value(X_23553), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2464(y_23551, X_23553, PY_21698, world_21663, TZ2_23521, a2_23522, yh_21694, H0_21691, f3_21682, dz_21674))}; call(t40637, t40636, t40638, uint32_t(2)); }); });
}
} }
{ double i_23554 = n3_23527;
for (; (i_23554 >= 0.0); (i_23554 = (i_23554 - 1.0))) {
{
double X_23555 = (xa_23525 + (((xb_23526 - xa_23525) * i_23554) / n3_23527));
(void)({ const Value t40640 = c2_21661->v; ({ const Value t40641[] = {f2528(Value(X_23555), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2464(({ double t40643 = (y_23551 + 0.35); (t40643 + (0.6 * num(({ const Value t40642[] = {get(world_21663, NM(137), SITE(25758)), Value(689.0), Value(y_23551)}; call(G.hash_264, undefined, t40642, uint32_t(3)); })))); }), X_23555, PY_21698, world_21663, TZ2_23521, a2_23522, yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t40640, NM(186), SITE(25759), t40641, uint32_t(2)); }); });
}
} }
(void)({ const Value t40644 = c2_21661->v; invoke(t40644, NM(185), SITE(25760), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t40648 = c2_21661->v; ({ const Value t40647 = ({ const Value t40645[] = {({ const Value t40646[] = {stone3_23529, pale2_21756->v, Value(0.17)}; call(G.mixc2_2024, undefined, t40646, uint32_t(3)); }), Value(0.8)}; call(G.css2_2023, undefined, t40645, uint32_t(2)); }); set(t40648, NM(27), t40647, SITE(25761)); t40647; }); });
(void)({ const Value t40649 = c2_21661->v; invoke(t40649, NM(182), SITE(25762), nullptr, uint32_t(0)); });
(void)({ Value t40654 = c2_21661->v; ({ const Value t40653 = ({ const Value t40650[] = {({ const Value t40651[] = {get(L5_21718->v, NM(49), SITE(25763)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_2024, undefined, t40651, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t40652[] = {Value((num(v_21671->v) / 90.0))}; call(G.clamp4_260, undefined, t40652, uint32_t(1)); }))))))}; call(G.css2_2023, undefined, t40650, uint32_t(2)); }); set(t40654, NM(179), t40653, SITE(25764)); t40653; }); });
(void)({ const double t40655 = 0.7; set(c2_21661->v, NM(183), Value(t40655), SITE(25765)); t40655; });
(void)({ const Value t40656 = c2_21661->v; invoke(t40656, NM(180), SITE(25766), nullptr, uint32_t(0)); });
{ double y_23556 = (-3.0);
for (; (y_23556 < 8.0); (y_23556 = (y_23556 + 1.0))) {
{
bool pen7_23557 = false;
{ double i_23558 = 0.0;
for (; (i_23558 <= n3_23527); (i_23558 = (i_23558 + 1.0))) {
{
double X_23559 = (xa_23525 + (((xb_23526 - xa_23525) * i_23558) / n3_23527)); Value H6_23560 = ({ Value t40662 = ({ Value t40661 = ({ Value t40659 = add(f2459(s2_21684->v, world_21663), Value(9.0)); add(t40659, Value((y_23556 * 4.6))); }); add(t40661, Value((3.4 * num(({ const Value t40660[] = {get(world_21663, NM(137), SITE(25767)), Value((680.0 + y_23556)), Value((X_23559 / 46.0))}; call(G.noise_265, undefined, t40660, uint32_t(3)); }))))); }); add(t40662, Value((0.06 * (X_23559 - num(s2_21684->v))))); });
if (less(({ const Value t40663[] = {get(world_21663, NM(137), SITE(25768)), Value((690.0 + y_23556)), Value((X_23559 / 26.0))}; call(G.noise_265, undefined, t40663, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_23557 = false);
continue;
}
}
Value p_23561 = listed({f2528(Value(X_23559), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(H6_23560, Value(TZ2_23521), yh_21694, H0_21691, f3_21682, dz_21674))});
if (pen7_23557) { (void)({ const Value t40664 = c2_21661->v; ({ Arr* t40665 = array(1); spread(t40665, p_23561); const Value t40665r = invoke(t40664, NM(186), SITE(25769), t40665->a, uint32_t(t40665->n)); keep(t40665); t40665r; }); });
 } else { (void)({ const Value t40666 = c2_21661->v; ({ Arr* t40667 = array(1); spread(t40667, p_23561); const Value t40667r = invoke(t40666, NM(187), SITE(25770), t40667->a, uint32_t(t40667->n)); keep(t40667); t40667r; }); });
 }
(void)(pen7_23557 = true);
}
} }
}
} }
(void)({ const Value t40668 = c2_21661->v; invoke(t40668, NM(184), SITE(25771), nullptr, uint32_t(0)); });
(void)({ const Value t40669 = c2_21661->v; invoke(t40669, NM(40), SITE(25772), nullptr, uint32_t(0)); });
double ia_23534 = Jmax(num(a2_23522), num(X02_21796->v)); double ib_23535 = Jmin(num(b_23523), num(X12_21797->v));
if ((ib_23535 <= ia_23534)) {
return undefined;
}
double q2_23536 = Jmax(2.0, std::ceil(((ib_23535 - ia_23534) / 4.0))); double roof6_23537 = 6.2;
(void)({ const Value t40670 = c2_21661->v; invoke(t40670, NM(180), SITE(25773), nullptr, uint32_t(0)); });
{ double i_23562 = 0.0;
for (; (i_23562 <= q2_23536); (i_23562 = (i_23562 + 1.0))) {
{
double X_23563 = (ia_23534 + (((ib_23535 - ia_23534) * i_23562) / q2_23536));
(void)({ const Value t40672 = c2_21661->v; ({ const Value t40673[] = {f2528(Value(X_23563), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add(({ const Value t40674 = world_21663; ({ const Value t40675[] = {Value(X_23563)}; invoke(t40674, NM(42), SITE(25774), t40675, uint32_t(1)); }); }), Value(roof6_23537)), Value(TZ2_23521), yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t40672, NM(186), SITE(25775), t40673, uint32_t(2)); }); });
}
} }
{ double i_23564 = q2_23536;
for (; (i_23564 >= 0.0); (i_23564 = (i_23564 - 1.0))) {
{
double X_23565 = (ia_23534 + (((ib_23535 - ia_23534) * i_23564) / q2_23536));
(void)({ const Value t40677 = c2_21661->v; ({ const Value t40678[] = {f2528(Value(X_23565), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(Value((num(({ const Value t40679 = world_21663; ({ const Value t40680[] = {Value(X_23565)}; invoke(t40679, NM(42), SITE(25776), t40680, uint32_t(1)); }); })) - 0.4)), Value(TZ2_23521), yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t40677, NM(186), SITE(25777), t40678, uint32_t(2)); }); });
}
} }
(void)({ const Value t40681 = c2_21661->v; invoke(t40681, NM(185), SITE(25778), nullptr, uint32_t(0)); });
Value warm16_23538 = ((Jmod(num(get(t_23520, NM(59), SITE(25779))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t40685 = c2_21661->v; ({ const Value t40684 = ({ const Value t40682[] = {({ const Value t40683[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_23538, Value(0.13)}; call(G.mixc2_2024, undefined, t40683, uint32_t(3)); })}; call(G.css2_2023, undefined, t40682, uint32_t(1)); }); set(t40685, NM(27), t40684, SITE(25780)); t40684; }); });
(void)({ const Value t40686 = c2_21661->v; invoke(t40686, NM(182), SITE(25781), nullptr, uint32_t(0)); });
(void)({ Value t40690 = c2_21661->v; ({ const Value t40689 = ({ const Value t40687[] = {({ const Value t40688[] = {get(L5_21718->v, NM(49), SITE(25782)), warm16_23538, Value(0.3)}; call(G.mixc2_2024, undefined, t40688, uint32_t(3)); }), Value(0.9)}; call(G.css2_2023, undefined, t40687, uint32_t(2)); }); set(t40690, NM(179), t40689, SITE(25783)); t40689; }); });
(void)({ const double t40691 = 1.0; set(c2_21661->v, NM(183), Value(t40691), SITE(25784)); t40691; });
(void)({ const Value t40692 = c2_21661->v; invoke(t40692, NM(184), SITE(25785), nullptr, uint32_t(0)); });
{
Value K2_23566 = ({ const Value t40693[] = {world_21663, t_23520}; call(G.kitOf2_368, undefined, t40693, uint32_t(2)); }); double still12_23567 = (1.0 / (1.0 + Jpow((num(v_21671->v) / 22.0), 2.0)));
if (truthy(get(K2_23566, NM(1185), SITE(25786)))) {
(void)f2467(0.95, 2.6, ({ const Value t40694[] = {get(K2_23566, NM(1185), SITE(25787)), warm16_23538, Value(0.35)}; call(G.mixc2_2024, undefined, t40694, uint32_t(3)); }), 0.17, c2_21661, q2_23536, ia_23534, ib_23535, PX_21697, TZ2_23521, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691);
}
(void)f2467(0.0, 0.95, G.BLACK8_2169, 0.22, c2_21661, q2_23536, ia_23534, ib_23535, PX_21697, TZ2_23521, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691);
if (truthy(get(K2_23566, NM(49), SITE(25788)))) {
(void)f2467(0.95, 1.12, get(K2_23566, NM(49), SITE(25789)), 0.3, c2_21661, q2_23536, ia_23534, ib_23535, PX_21697, TZ2_23521, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691);
}
(void)f2467(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_21661, q2_23536, ia_23534, ib_23535, PX_21697, TZ2_23521, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691);
{ double n4_23589 = Jmax(1.0, std::ceil(({ double t40696 = (ia_23534 - num(a2_23522)); (t40696 / num(get(K2_23566, NM(320), SITE(25790)))); })));
for (; less(add(a2_23522, Value(({ double t40697 = n4_23589; (t40697 * num(get(K2_23566, NM(320), SITE(25791)))); }))), Value(ib_23535), 0); (n4_23589 = (n4_23589 + 1.0))) {
{
Value X_23590 = add(a2_23522, Value(({ double t40698 = n4_23589; (t40698 * num(get(K2_23566, NM(320), SITE(25792)))); })));
(void)({ Value t40699 = add(X_23590, Value(0.16)); f2468(X_23590, t40699, 0.0, Value(roof6_23537), G.BLACK8_2169, (0.55 * (0.35 + (0.65 * still12_23567))), PX_21697, TZ2_23521, smear_21762, k_21681, PY_21698, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691); });
if (truthy(double(i32(n4_23589) & i32(1.0)))) {
(void)({ double t40700 = Jmin(ib_23535, num(add(X_23590, get(K2_23566, NM(320), SITE(25793))))); f2468(X_23590, Value(t40700), 0.95, Value(2.6), G.BLACK8_2169, 0.07, PX_21697, TZ2_23521, smear_21762, k_21681, PY_21698, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691); });
}
}
} }
for (Walk t40701(f29(world_21663, t_23520, (ia_23534 - 3.0), (ib_23535 + 3.0), K2_23566)); t40701.next();) { Value g_23591 = t40701.now();
{
if (less(get(g_23591, NM(115), SITE(25794)), Value(0.0), 1)) {
continue;
}
Value N9_23592 = ({ const Value t40702[] = {g_23591}; call(G.niche_370, undefined, t40702, uint32_t(1)); });
if (truthy(N9_23592)) {
{
bool green4_23593 = equal(get(g_23591, NM(116), SITE(25795)), TX(58));
(void)({ double t40705 = ({ Value t40703 = get(g_23591, NM(114), SITE(25796)); (num(t40703) - num(get(N9_23592, NM(371), SITE(25797)))); }); Value t40706 = ({ Value t40704 = get(g_23591, NM(114), SITE(25798)); add(t40704, get(N9_23592, NM(371), SITE(25799))); }); Value t40707 = get(N9_23592, NM(471), SITE(25800)); f2468(Value(t40705), t40706, 0.15, t40707, (green4_23593 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_21697, TZ2_23521, smear_21762, k_21681, PY_21698, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691); });
(void)({ double t40708 = (num(get(g_23591, NM(114), SITE(25801))) - (green4_23593 ? 0.6 : 0.9)); Value t40709 = add(get(g_23591, NM(114), SITE(25802)), Value((green4_23593 ? 0.6 : 0.0))); f2468(Value(t40708), t40709, (green4_23593 ? 0.15 : 0.9), Value((green4_23593 ? 2.15 : 1.95)), (green4_23593 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K2_23566, NM(1560), SITE(25803))), 0.95, PX_21697, TZ2_23521, smear_21762, k_21681, PY_21698, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691); });
(void)({ double t40710 = (num(get(g_23591, NM(114), SITE(25804))) - 0.8); Value t40711 = add(get(g_23591, NM(114), SITE(25805)), Value(0.8)); f2468(Value(t40710), t40711, 2.7, Value(3.3), (green4_23593 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_21697, TZ2_23521, smear_21762, k_21681, PY_21698, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691); });
if (((still12_23567 > 0.3) && less(k_21681->v, Value(6.0), 1))) {
{
Value G21_23594 = ({ const Value t40712[] = {(green4_23593 ? get(K2_23566, NM(407), SITE(25806)) : get(K2_23566, NM(1561), SITE(25807)))}; call(G.strokes_373, undefined, t40712, uint32_t(1)); }); double z_23595 = (0.38 * num(k_21681->v)); double x02_23596 = ({ Value t40713 = f2528(get(g_23591, NM(114), SITE(25808)), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674); (num(t40713) - ((num(get(G21_23594, NM(4), SITE(25809))) * z_23595) / 2.0)); }); double y03_23597 = ({ double t40714 = f2529(f2466(get(g_23591, NM(114), SITE(25810)), world_21663), Value(TZ2_23521), yh_21694, H0_21691, f3_21682, dz_21674); (t40714 - (2.81 * num(k_21681->v))); });
(void)({ Value t40717 = c2_21661->v; ({ const Value t40716 = ({ const Value t40715[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_23567 - 0.3) / 0.7))}; call(G.css2_2023, undefined, t40715, uint32_t(2)); }); set(t40717, NM(179), t40716, SITE(25811)); t40716; }); });
(void)({ const Value t40718 = TX(335); set(c2_21661->v, NM(178), t40718, SITE(25812)); t40718; });
for (Walk t40719(get(G21_23594, NM(204), SITE(25813))); t40719.next();) { const Value t40720 = listOf(t40719.now()); Value ax2_23598 = element(t40720, 0.0); Value ay2_23599 = element(t40720, 1.0); Value bx4_23600 = element(t40720, 2.0); Value by3_23601 = element(t40720, 3.0); Value th2_23602 = element(t40720, 4.0);
{
(void)({ Value t40722 = c2_21661->v; ({ const double t40721 = Jmax(0.6, (num(th2_23602) * z_23595)); set(t40722, NM(183), Value(t40721), SITE(25814)); t40721; }); });
(void)({ const Value t40723 = c2_21661->v; invoke(t40723, NM(180), SITE(25815), nullptr, uint32_t(0)); });
(void)({ const Value t40724 = c2_21661->v; ({ const Value t40725[] = {Value((x02_23596 + (num(ax2_23598) * z_23595))), Value((y03_23597 - (num(ay2_23599) * z_23595)))}; invoke(t40724, NM(187), SITE(25816), t40725, uint32_t(2)); }); });
(void)({ const Value t40726 = c2_21661->v; ({ const Value t40727[] = {Value((x02_23596 + (num(bx4_23600) * z_23595))), Value((y03_23597 - (num(by3_23601) * z_23595)))}; invoke(t40726, NM(186), SITE(25817), t40727, uint32_t(2)); }); });
(void)({ const Value t40728 = c2_21661->v; invoke(t40728, NM(184), SITE(25818), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t40729 = (num(get(g_23591, NM(114), SITE(25819))) - 0.5); Value t40730 = add(get(g_23591, NM(114), SITE(25820)), Value(0.5)); f2468(Value(t40729), t40730, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_21697, TZ2_23521, smear_21762, k_21681, PY_21698, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691); });
if (truthy(get(K2_23566, NM(287), SITE(25821)))) {
(void)({ double t40731 = (num(get(g_23591, NM(114), SITE(25822))) - 0.12); Value t40732 = add(get(g_23591, NM(114), SITE(25823)), Value(0.12)); f2468(Value(t40731), t40732, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_21697, TZ2_23521, smear_21762, k_21681, PY_21698, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691); });
}
}
}
}
}
if (truthy(get(K2_23566, NM(1562), SITE(25824)))) {
{ double n4_23603 = Jmax(1.0, std::ceil(({ double t40734 = (ia_23534 - num(a2_23522)); (t40734 / num(get(K2_23566, NM(1562), SITE(25825)))); })));
for (; less(add(a2_23522, Value(({ double t40735 = n4_23603; (t40735 * num(get(K2_23566, NM(1562), SITE(25826)))); }))), Value(ib_23535), 0); (n4_23603 = (n4_23603 + 1.0))) {
(void)({ Value t40738 = add(a2_23522, Value(({ double t40736 = n4_23603; (t40736 * num(get(K2_23566, NM(1562), SITE(25827)))); }))); Value t40739 = add(add(a2_23522, Value(({ double t40737 = n4_23603; (t40737 * num(get(K2_23566, NM(1562), SITE(25828)))); }))), Value(0.22)); f2468(t40738, t40739, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_21697, TZ2_23521, smear_21762, k_21681, PY_21698, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691); });
} }
}
if (truthy(get(K2_23566, NM(1441), SITE(25829)))) {
{ double n4_23604 = Jmax(0.0, std::ceil((({ double t40741 = (ia_23534 - num(a2_23522)); (t40741 / num(get(K2_23566, NM(1441), SITE(25830)))); }) - 0.5)));
for (; less(add(add(a2_23522, Value(({ double t40742 = (n4_23604 + 0.5); (t40742 * num(get(K2_23566, NM(1441), SITE(25831)))); }))), Value(4.0)), Value(ib_23535), 0); (n4_23604 = (n4_23604 + 1.0))) {
{
Value X_23605 = add(a2_23522, Value(({ double t40743 = (n4_23604 + 0.5); (t40743 * num(get(K2_23566, NM(1441), SITE(25832)))); })));
if (less(add(X_23605, Value(40.0)), b_23523, 1)) {
continue;
}
(void)({ Value t40744 = add(X_23605, Value(3.8)); f2468(X_23605, t40744, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_21697, TZ2_23521, smear_21762, k_21681, PY_21698, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691); });
(void)({ Value t40745 = add(X_23605, Value(0.3)); Value t40746 = add(X_23605, Value(3.5)); f2468(t40745, t40746, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_21697, TZ2_23521, smear_21762, k_21681, PY_21698, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691); });
}
} }
}
}
double calm2_23539 = (1.0 / (1.0 + Jpow((num(v_21671->v) / 14.0), 2.0))); double gap3_23540 = 12.0;
(void)({ Value t40749 = c2_21661->v; ({ const Value t40748 = ({ const Value t40747[] = {warm16_23538, Value((0.9 - (0.35 * (1.0 - calm2_23539))))}; call(G.css2_2023, undefined, t40747, uint32_t(2)); }); set(t40749, NM(27), t40748, SITE(25833)); t40748; }); });
(void)({ Value t40752 = c2_21661->v; ({ const Value t40751 = ({ const Value t40750[] = {warm16_23538, Value(((0.16 * calm2_23539) + 0.02))}; call(G.css2_2023, undefined, t40750, uint32_t(2)); }); set(t40752, NM(179), t40751, SITE(25834)); t40751; }); });
{ double X_23606 = (std::ceil((ia_23534 / gap3_23540)) * gap3_23540);
for (; (X_23606 < ib_23535); (void)(X_23606 = (X_23606 + gap3_23540))) {
{
Value x_23607 = f2528(Value(X_23606), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674); double y_23608 = f2529(Value((num(add(({ const Value t40754 = world_21663; ({ const Value t40755[] = {Value(X_23606)}; invoke(t40754, NM(42), SITE(25835), t40755, uint32_t(1)); }); }), Value(roof6_23537))) - 0.7)), Value(TZ2_23521), yh_21694, H0_21691, f3_21682, dz_21674); double W9_23609 = ({ double t40757 = (gap3_23540 * num(k_21681->v)); Jmin(t40757, ({ double t40756 = ((2.2 * num(k_21681->v)) * 0.5); (t40756 + ((num(smear_21762->v) * num(k_21681->v)) * 2.2)); })); });
(void)({ Value t40759 = c2_21661->v; ({ const double t40758 = (1.0 / (1.0 + ((W9_23609 / ((9.0 * num(k_21681->v)) / 6.0)) * 0.35))); set(t40759, NM(30), Value(t40758), SITE(25836)); t40758; }); });
(void)({ const Value t40760 = c2_21661->v; ({ const Value t40761[] = {Value((num(x_23607) - (W9_23609 / 2.0))), Value(y_23608), Value(W9_23609), Value(1.4)}; invoke(t40760, NM(46), SITE(25837), t40761, uint32_t(4)); }); });
(void)({ const double t40762 = calm2_23539; set(c2_21661->v, NM(30), Value(t40762), SITE(25838)); t40762; });
Value g_23610 = ({ const Value t40763 = c2_21661->v; ({ const Value t40764[] = {x_23607, Value(y_23608), Value(0.0), x_23607, Value(y_23608), Value((5.6 * num(k_21681->v)))}; invoke(t40763, NM(44), SITE(25839), t40764, uint32_t(6)); }); });
(void)({ const Value t40765 = g_23610; ({ const Value t40766[] = {Value(0.0), ({ const Value t40767[] = {warm16_23538, Value(0.2)}; call(G.css2_2023, undefined, t40767, uint32_t(2)); })}; invoke(t40765, NM(45), SITE(25840), t40766, uint32_t(2)); }); });
(void)({ const Value t40768 = g_23610; ({ const Value t40769[] = {Value(1.0), ({ const Value t40770[] = {warm16_23538, Value(0.0)}; call(G.css2_2023, undefined, t40770, uint32_t(2)); })}; invoke(t40768, NM(45), SITE(25841), t40769, uint32_t(2)); }); });
Value old3_23611 = get(c2_21661->v, NM(27), SITE(25842));
(void)({ const Value t40771 = g_23610; set(c2_21661->v, NM(27), t40771, SITE(25843)); t40771; });
(void)({ const Value t40772 = c2_21661->v; ({ const Value t40773[] = {Value((num(x_23607) - (5.6 * num(k_21681->v)))), Value(y_23608), Value((11.2 * num(k_21681->v))), Value(((roof6_23537 - 0.7) * num(k_21681->v)))}; invoke(t40772, NM(46), SITE(25844), t40773, uint32_t(4)); }); });
(void)({ const Value t40774 = old3_23611; set(c2_21661->v, NM(27), t40774, SITE(25845)); t40774; });
}
} }
(void)({ const double t40775 = 1.0; set(c2_21661->v, NM(30), Value(t40775), SITE(25846)); t40775; });
for (Walk t40776(listed({listed({a2_23522, Value(1.0)}), listed({b_23523, Value((-1.0))})})); t40776.next();) { const Value t40777 = listOf(t40776.now()); Value X_23612 = element(t40777, 0.0); Value d_23613 = element(t40777, 1.0);
if ((less(X_23612, X02_21796->v, 1) && less(X_23612, X12_21797->v, 0))) {
{
Value x_23614 = f2528(X_23612, Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674); double y_23615 = f2529(({ const Value t40778 = world_21663; ({ const Value t40779[] = {X_23612}; invoke(t40778, NM(42), SITE(25847), t40779, uint32_t(1)); }); }), Value(TZ2_23521), yh_21694, H0_21691, f3_21682, dz_21674);
(void)({ Value t40783 = c2_21661->v; ({ const Value t40782 = ({ const Value t40780[] = {({ const Value t40781[] = {get(L5_21718->v, NM(79), SITE(25848)), get(L5_21718->v, NM(49), SITE(25849)), Value(0.45)}; call(G.mixc2_2024, undefined, t40781, uint32_t(3)); })}; call(G.css2_2023, undefined, t40780, uint32_t(1)); }); set(t40783, NM(27), t40782, SITE(25850)); t40782; }); });
(void)({ const Value t40784 = c2_21661->v; ({ const Value t40785[] = {(less(d_23613, Value(0.0), 1) ? Value((num(x_23614) - (0.9 * num(k_21681->v)))) : x_23614), Value((y_23615 - ((roof6_23537 + 1.6) * num(k_21681->v)))), Value((0.9 * num(k_21681->v))), Value(((roof6_23537 + 1.6) * num(k_21681->v)))}; invoke(t40784, NM(46), SITE(25851), t40785, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 67272
Value w2525(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_21663 = c.fn->held_()[1]; const Value q2_23879 = c.fn->held_()[2]; const Value A4_24030 = c.fn->held_()[3]; const Value B14_24031 = c.fn->held_()[4]; Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_23897 = num(c.fn->held_()[6]); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_23898 = num(c.fn->held_()[8]); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24059 = c[0]; Value i_24060 = c[1]; 
return ({ const Value t42102 = c2_21661->v; const Value t42103 = element(t42102, (truthy(i_24060) ? TX(116) : TX(117))); ({ Arr* t42104 = array(1); spread(t42104, f2523(X_24059, Value(f2522(X_24059, world_21663, q2_23879, A4_24030, B14_24031)), PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691)); const Value t42104r = call(t42103, t42102, t42104->a, uint32_t(t42104->n)); keep(t42104); t42104r; }); });
}
// clearOf 63551
bool f2581(Value X_24263, Value r_24264, Box* near14_21805) { 
for (Walk t42381(near14_21805->v); t42381.next();) { Value i_24265 = t42381.now();
if (((({ Value t42383 = get(i_24265, NM(76), SITE(26817)); !equal(t42383, ({ 0.0; undefined; })); }) && !equal(get(i_24265, NM(57), SITE(26818)), TX(61))) ? (less(X_24263, Value((num(get(i_24265, NM(78), SITE(26809))) - num(r_24264))), 1) && less(X_24263, add(get(i_24265, NM(76), SITE(26810)), r_24264), 0)) : (((!equal(get(i_24265, NM(57), SITE(26811)), TX(61)) && !equal(get(i_24265, NM(57), SITE(26812)), TX(204))) || less(Value(std::fabs((num(X_24263) - num(get(i_24265, NM(78), SITE(26813)))))), r_24264, 0)) && ({ double t42382 = std::fabs((num(X_24263) - num(get(i_24265, NM(78), SITE(26814))))); less(Value(t42382), ((equal(get(i_24265, NM(57), SITE(26815)), TX(41)) || equal(get(i_24265, NM(57), SITE(26816)), TX(42))) ? Value(90.0) : r_24264), 0); })))) {
return false;
}
}
return true;
}
Value w2581(const Call& c) { (void)c; Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2581(c[0], c[1], near14_21805)); }
// e 68631
Value f2677(double d_24764, Value zs_24755, Value K2_24747, Value R5_24753) { 
return ({ const Value t43170 = zs_24755; ({ const Value t43171[] = {Value(function(w2678, "", 1, {K2_24747, R5_24753, Value(d_24764)}, 2))}; invoke(t43170, NM(16), SITE(27418), t43171, uint32_t(1)); }); });
}
// function 70893
Value w2729(const Call& c) { (void)c;     Value q2_25110 = c[0]; 
return Value((truthy(get(q2_25110, NM(1489), SITE(27884))) ? 1.0 : 0.0));
}
// function 72406
Value w2774(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25378 = c.fn->held_()[0]; const Value x02_25370 = c.fn->held_()[1]; const Value SP_25372 = c.fn->held_()[2]; const Value Y_25373 = c.fn->held_()[3]; const Value K2_25366 = c.fn->held_()[4]; const Value bands_25375 = c.fn->held_()[5]; const Value z_25367 = c.fn->held_()[6]; const double wave_25377 = num(c.fn->held_()[7]); const double m3_25382 = num(c.fn->held_()[8]); const Value sd_25380 = c.fn->held_()[9]; const Value i0_25368 = c.fn->held_()[10]; const Value dx_25371 = c.fn->held_()[11]; const Value css12_25379 = c.fn->held_()[12]; const double al_25376 = num(c.fn->held_()[13]);  Value a2_25384 = c[0]; Value b_25385 = c[1]; 
(void)({ const Value t44407 = c2_25378; invoke(t44407, NM(35), SITE(28180), nullptr, uint32_t(0)); });
(void)({ const Value t44408 = c2_25378; invoke(t44408, NM(180), SITE(28181), nullptr, uint32_t(0)); });
(void)({ const Value t44409 = c2_25378; ({ const Value t44410[] = {add(x02_25370, Value((num(a2_25384) * num(SP_25372)))), element(Y_25373, a2_25384)}; invoke(t44409, NM(187), SITE(28182), t44410, uint32_t(2)); }); });
{ Value i_25386 = add(a2_25384, Value(1.0));
for (; less(i_25386, b_25385, 2); (i_25386 = Value((num(i_25386) + 1.0)))) {
(void)({ const Value t44412 = c2_25378; ({ const Value t44413[] = {add(x02_25370, Value((num(i_25386) * num(SP_25372)))), element(Y_25373, i_25386)}; invoke(t44412, NM(186), SITE(28183), t44413, uint32_t(2)); }); });
} }
(void)({ const Value t44414 = c2_25378; ({ const Value t44415[] = {add(x02_25370, Value((num(b_25385) * num(SP_25372)))), add(get(K2_25366, NM(321), SITE(28184)), Value(4.0))}; invoke(t44414, NM(186), SITE(28185), t44415, uint32_t(2)); }); });
(void)({ const Value t44416 = c2_25378; ({ const Value t44417[] = {add(x02_25370, Value((num(a2_25384) * num(SP_25372)))), add(get(K2_25366, NM(321), SITE(28186)), Value(4.0))}; invoke(t44416, NM(186), SITE(28187), t44417, uint32_t(2)); }); });
(void)({ const Value t44418 = c2_25378; invoke(t44418, NM(185), SITE(28188), nullptr, uint32_t(0)); });
(void)({ const Value t44419 = c2_25378; invoke(t44419, NM(317), SITE(28189), nullptr, uint32_t(0)); });
for (Walk t44420(bands_25375); t44420.next();) { const Value t44421 = listOf(t44420.now()); Value h0_25387 = element(t44421, 0.0); Value h1_25388 = element(t44421, 1.0); Value q2_25389 = element(t44421, 2.0); Value key7_25390 = element(t44421, 3.0);
{
Value y02_25391 = ({ const Value t44422 = K2_25366; ({ const Value t44423[] = {h0_25387, z_25367}; invoke(t44422, NM(324), SITE(28190), t44423, uint32_t(2)); }); }); Value y12_25392 = ({ const Value t44424 = K2_25366; ({ const Value t44425[] = {h1_25388, z_25367}; invoke(t44424, NM(324), SITE(28191), t44425, uint32_t(2)); }); });
if (((((num(y02_25391) - num(y12_25392)) < 0.5) || less(y12_25392, get(K2_25366, NM(321), SITE(28192)), 1)) || less(y02_25391, Value((num(get(K2_25366, NM(814), SITE(28193))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t44426 = c2_25378; invoke(t44426, NM(180), SITE(28194), nullptr, uint32_t(0)); });
double st6_25393 = 3.0;
{ Value i_25394 = a2_25384;
for (; ({ Value t44428 = i_25394; less(t44428, add(b_25385, Value(st6_25393)), 2); }); (void)(i_25394 = add(i_25394, Value(st6_25393)))) {
{
double e_25395 = Jmin(num(i_25394), num(b_25385));
(void)({ const Value t44429 = c2_25378; ({ const Value t44430[] = {add(x02_25370, Value((e_25395 * num(SP_25372)))), add(y12_25392, Value((((wave_25377 * m3_25382) * 3.0) * num(({ const Value t44431[] = {sd_25380, add(Value(1780.0), key7_25390), Value(({ double t44432 = (num(add(i0_25368, Value(e_25395))) * num(dx_25371)); (t44432 / ((num(z_25367) * 0.1) + 20.0)); }))}; call(G.noise_265, undefined, t44431, uint32_t(3)); })))))}; invoke(t44429, NM(186), SITE(28195), t44430, uint32_t(2)); }); });
}
} }
{ Value i_25396 = b_25385;
for (; ({ Value t44434 = i_25396; less(t44434, Value((num(a2_25384) - st6_25393)), 3); }); (void)(i_25396 = Value((num(i_25396) - st6_25393)))) {
{
double e_25397 = Jmax(num(i_25396), num(a2_25384));
(void)({ const Value t44435 = c2_25378; ({ const Value t44436[] = {add(x02_25370, Value((e_25397 * num(SP_25372)))), add(y02_25391, Value((((wave_25377 * m3_25382) * 3.0) * num(({ const Value t44437[] = {sd_25380, add(Value(1781.0), key7_25390), Value(({ double t44438 = (num(add(i0_25368, Value(e_25397))) * num(dx_25371)); (t44438 / ((num(z_25367) * 0.1) + 20.0)); }))}; call(G.noise_265, undefined, t44437, uint32_t(3)); })))))}; invoke(t44435, NM(186), SITE(28196), t44436, uint32_t(2)); }); });
}
} }
(void)({ const Value t44439 = c2_25378; invoke(t44439, NM(185), SITE(28197), nullptr, uint32_t(0)); });
(void)({ const Value t44447 = ({ const Value t44440[] = {({ const Value t44441 = K2_25366; ({ const Value t44442[] = {z_25367, ({ const Value t44443 = K2_25366; ({ const Value t44444[] = {({ const Value t44445 = get(K2_25366, NM(192), SITE(28198)); ({ const Value t44446[] = {q2_25389}; invoke(t44445, NM(297), SITE(28199), t44446, uint32_t(1)); }); }), Value(0.8)}; invoke(t44443, NM(310), SITE(28200), t44444, uint32_t(2)); }); })}; invoke(t44441, NM(313), SITE(28201), t44442, uint32_t(2)); }); }), Value(al_25376)}; call(css12_25379, undefined, t44440, uint32_t(2)); }); set(c2_25378, NM(27), t44447, SITE(28202)); t44447; });
(void)({ const Value t44448 = c2_25378; invoke(t44448, NM(182), SITE(28203), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44449 = c2_25378; invoke(t44449, NM(40), SITE(28204), nullptr, uint32_t(0)); });
return undefined;
}
// function 72999
Value w2836(const Call& c) { (void)c;   const double w_25830 = num(c.fn->held_()[0]); const double h4_25829 = num(c.fn->held_()[1]);  Value K4_25833 = c[0]; Value P16_25834 = c[1]; 
return ({ const Value t45358 = P16_25834; ({ const Value t45359[] = {Value(7.0), Value(function(w2837, "", 1, {Value(w_25830), Value(h4_25829), K4_25833}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t45358, NM(288), SITE(28744), t45359, uint32_t(4)); }); });
}
// mat5 80143
Value f2955(Value q2_26593, Value K2_26582, Value z_26589) { 
return ({ const Value t47048 = K2_26582; ({ const Value t47049[] = {({ const Value t47050 = K2_26582; ({ const Value t47051[] = {({ const Value t47052 = K2_26582; ({ const Value t47053[] = {z_26589, ({ const Value t47054 = get(K2_26582, NM(192), SITE(29777)); ({ const Value t47055[] = {q2_26593}; invoke(t47054, NM(297), SITE(29778), t47055, uint32_t(1)); }); })}; invoke(t47052, NM(313), SITE(29779), t47053, uint32_t(2)); }); }), get(get(K2_26582, NM(192), SITE(29780)), NM(79), SITE(29781)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_26582, NM(192), SITE(29782)), NM(293), SITE(29783)))))))}; invoke(t47050, NM(264), SITE(29784), t47051, uint32_t(3)); }); })}; invoke(t47048, NM(263), SITE(29785), t47049, uint32_t(1)); }); });
}
Value w2955(const Call& c) { (void)c; const Value K2_26582 = c.fn->held_()[0]; const Value z_26589 = c.fn->held_()[1]; return Value(f2955(c[0], K2_26582, z_26589)); }
// function 81675
Value w3024(const Call& c) { (void)c;   const Value c2_27080 = c.fn->held_()[0];   
return ({ const Value t48108 = c2_27080; invoke(t48108, NM(182), SITE(30447), nullptr, uint32_t(0)); });
}
// function 81893
Value w3044(const Call& c) { (void)c;   const Value c2_27229 = c.fn->held_()[0]; const Value q2_27285 = c.fn->held_()[1]; const double a2_27283 = num(c.fn->held_()[2]);  Value p_27286 = c[0]; Value i_27287 = c[1]; 
return ({ const Value t48404 = c2_27229; const Value t48405 = element(t48404, (truthy(i_27287) ? TX(116) : TX(117))); ({ const Value t48406[] = {element(p_27286, 0.0), Value(({ Value t48409 = element(p_27286, 1.0); (num(t48409) - (({ double t48408 = (truthy(({ const Value t48407 = i_27287; !truthy(t48407) ? t48407 : Value(less(i_27287, Value((num(lengthOf(q2_27285, SITE(30616))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t48408 * Jmin(num(element(p_27286, 3.0)), 11.0)); }) * a2_27283)); }))}; call(t48405, t48404, t48406, uint32_t(2)); }); });
}
// function 82104
Value w3068(const Call& c) { (void)c;   const Value c2_27457 = c.fn->held_()[0];  Value p_27486 = c[0]; Value i_27487 = c[1]; 
return ({ const Value t48840 = c2_27457; const Value t48841 = element(t48840, (truthy(i_27487) ? TX(116) : TX(117))); ({ const Value t48842[] = {element(p_27486, 0.0), element(p_27486, 1.0)}; call(t48841, t48840, t48842, uint32_t(2)); }); });
}
// mat5 84058
Value f3102(Value q2_27829, Value css12_27825, Value mixc17_27824, Value tone3_27823, Value z_27807, Value L5_27822) { 
return ({ const Value t49620[] = {({ const Value t49621[] = {({ const Value t49622[] = {z_27807, ({ const Value t49623 = L5_27822; ({ const Value t49624[] = {q2_27829}; invoke(t49623, NM(297), SITE(31329), t49624, uint32_t(1)); }); })}; call(tone3_27823, undefined, t49622, uint32_t(2)); }), get(L5_27822, NM(79), SITE(31330)), Value((0.14 + (0.3 * (1.0 - num(get(L5_27822, NM(293), SITE(31331)))))))}; call(mixc17_27824, undefined, t49621, uint32_t(3)); })}; call(css12_27825, undefined, t49620, uint32_t(1)); });
}
Value w3102(const Call& c) { (void)c; const Value css12_27825 = c.fn->held_()[0]; const Value mixc17_27824 = c.fn->held_()[1]; const Value tone3_27823 = c.fn->held_()[2]; const Value z_27807 = c.fn->held_()[3]; const Value L5_27822 = c.fn->held_()[4]; return Value(f3102(c[0], css12_27825, mixc17_27824, tone3_27823, z_27807, L5_27822)); }
// function 84314
Value w3126(const Call& c) { (void)c;   const double a2_28023 = num(c.fn->held_()[0]); const double w_28000 = num(c.fn->held_()[1]);  Value y_28025 = c[0]; 
return listed({listed({Value(a2_28023), y_28025}), listed({Value((a2_28023 + (w_28000 * 0.2))), y_28025})});
}
// coralhouse 86032
Value f3175(Value K2_28504, Value P15_28505, Value r_28506, Value mat5_28507, Value i_28508, Value W9_28509, Value X_28510) { Globals& G = *now_; 
const Value t51003 = K2_28504; needObject(t51003); Value L5_28511 = get(t51003, NM(192), SITE(32066)); Value w_28512 = add(W9_28509, Value(0.03)); double fl_28513 = (less(({ const Value t51004[] = {Value(1.0)}; call(r_28506, undefined, t51004, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_28514 = (3.6 * fl_28513); Value wall6_28516 = ({ const Value t51005[] = {({ Value t51007 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t51007, f3176(({ const Value t51006[] = {Value(2.0)}; call(r_28506, undefined, t51006, uint32_t(1)); }), i_28508)); })}; call(mat5_28507, undefined, t51005, uint32_t(1)); }); Value wood5_28517 = ({ const Value t51008[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_28507, undefined, t51008, uint32_t(1)); }); Value roof6_28518 = ({ const Value t51009[] = {({ Value t51011 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t51011, double(i32((num(({ const Value t51010[] = {Value(3.0)}; call(r_28506, undefined, t51010, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_28507, undefined, t51009, uint32_t(1)); }); Value sh3_28519 = ({ const Value t51012[] = {({ Value t51014 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t51014, f3176(({ const Value t51013[] = {Value(4.0)}; call(r_28506, undefined, t51013, uint32_t(1)); }), i_28508)); })}; call(mat5_28507, undefined, t51012, uint32_t(1)); }); bool big4_28520 = less(get(P15_28505, NM(265), SITE(32067)), Value(4.0), 1);
(void)({ const Value t51015 = P15_28505; ({ const Value t51016[] = {Value(0.0), Value(0.0), w_28512, Value(h4_28514), wall6_28516}; invoke(t51015, NM(113), SITE(32068), t51016, uint32_t(5)); }); });
if (big4_28520) {
{ double e_28523 = 0.0;
for (; (e_28523 < 4.0); (e_28523 = (e_28523 + 1.0))) {
(void)({ const Value t51018 = P15_28505; ({ const Value t51019[] = {({ const Value t51020[] = {Value(double(i32(({ double t51021 = (num(i_28508) * 3.0); (t51021 + e_28523); })) & i32(1023.0))), Value((num(w_28512) * num(({ const Value t51022[] = {Value((50.0 + e_28523))}; call(r_28506, undefined, t51022, uint32_t(1)); })))), Value((h4_28514 * num(({ const Value t51023[] = {Value((55.0 + e_28523))}; call(r_28506, undefined, t51023, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t51020, uint32_t(7)); }), ({ const Value t51024[] = {K2_28504, Value(0.07)}; call(G.shade7_2823, undefined, t51024, uint32_t(2)); }), Value(false)}; invoke(t51018, NM(275), SITE(32069), t51019, uint32_t(3)); }); });
} }
}
(void)({ const Value t51025 = P15_28505; ({ const Value t51026[] = {listed({listed({Value((-0.4)), Value(h4_28514)}), listed({Value((num(w_28512) * 0.15)), Value((h4_28514 + 1.8))}), listed({Value((num(w_28512) * 0.85)), Value((h4_28514 + 1.8))}), listed({add(w_28512, Value(0.4)), Value(h4_28514)})}), roof6_28518}; invoke(t51025, NM(275), SITE(32070), t51026, uint32_t(2)); }); });
double x_28521 = (num(w_28512) * (0.26 + (0.4 * num(({ const Value t51027[] = {Value(5.0)}; call(r_28506, undefined, t51027, uint32_t(1)); })))));
(void)({ const Value t51028 = P15_28505; ({ const Value t51029[] = {Value((x_28521 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood5_28517}; invoke(t51028, NM(113), SITE(32071), t51029, uint32_t(5)); }); });
(void)({ const Value t51030 = P15_28505; ({ const Value t51031[] = {Value((x_28521 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t51032[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_28507, undefined, t51032, uint32_t(1)); })}; invoke(t51030, NM(113), SITE(32072), t51031, uint32_t(5)); }); });
(void)({ const Value t51033 = P15_28505; ({ const Value t51034[] = {Value((x_28521 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t51035[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_28507, undefined, t51035, uint32_t(1)); })}; invoke(t51033, NM(113), SITE(32073), t51034, uint32_t(5)); }); });
if (big4_28520) {
{ double e_28524 = 0.0;
for (; (e_28524 < 8.0); (e_28524 = (e_28524 + 1.0))) {
(void)({ const Value t51037 = P15_28505; ({ const Value t51038[] = {Value(((x_28521 - 0.34) + (double(i32(e_28524) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_28524) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t51039[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_28507, undefined, t51039, uint32_t(1)); }), Value(false)}; invoke(t51037, NM(262), SITE(32074), t51038, uint32_t(5)); }); });
} }
}
if (less(({ const Value t51040[] = {Value(6.0)}; call(r_28506, undefined, t51040, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_28525 = ((x_28521 < (num(w_28512) / 2.0)) ? (num(w_28512) * 0.6) : 0.4); double b_28526 = (num(w_28512) * 0.32);
(void)({ const Value t51041 = P15_28505; ({ const Value t51042[] = {Value(a2_28525), Value(0.2), Value(b_28526), Value(2.2), ({ const Value t51043 = K2_28504; ({ const Value t51044[] = {({ const Value t51045 = K2_28504; ({ const Value t51046[] = {({ const Value t51047 = L5_28511; ({ const Value t51048[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t51047, NM(297), SITE(32075), t51048, uint32_t(1)); }); }), G.OIL_2820, Value((0.75 * num(get(L5_28511, NM(224), SITE(32076)))))}; invoke(t51045, NM(264), SITE(32077), t51046, uint32_t(3)); }); })}; invoke(t51043, NM(263), SITE(32078), t51044, uint32_t(1)); }); })}; invoke(t51041, NM(113), SITE(32079), t51042, uint32_t(5)); }); });
{ double e_28527 = 0.0;
for (; (e_28527 < 4.0); (e_28527 = (e_28527 + 1.0))) {
(void)({ const Value t51050 = P15_28505; ({ const Value t51051[] = {Value(((a2_28525 + 0.1) + ((e_28527 * b_28526) / 4.2))), Value(0.2), Value((b_28526 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t51052[] = {i_28508, Value(e_28527)}; call(G.hash_264, undefined, t51052, uint32_t(2)); }))))), ({ const Value t51053[] = {({ Value t51054 = G.STRONG_2621; element(t51054, Jmod(double(i32(num(add(Value(e_28527), i_28508))) & i32(255.0)), 9.0)); })}; call(mat5_28507, undefined, t51053, uint32_t(1)); }), Value(false)}; invoke(t51050, NM(113), SITE(32080), t51051, uint32_t(6)); }); });
} }
}
}
{ double f3_28528 = 1.0;
for (; (f3_28528 < fl_28513); (f3_28528 = (f3_28528 + 1.0))) {
(void)({ const Value t51056[] = {K2_28504, P15_28505, Value(0.3), Value((num(w_28512) - 0.6)), Value(((3.6 * f3_28528) + 0.7)), Value(3.0), Value(1.7), r_28506, Value((20.0 + (f3_28528 * 4.0))), sh3_28519, Value(less(({ const Value t51057[] = {Value(7.0)}; call(r_28506, undefined, t51057, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2840, undefined, t51056, uint32_t(11)); });
} }
if (less(({ const Value t51058[] = {Value(8.0)}; call(r_28506, undefined, t51058, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t51059 = P15_28505; ({ const Value t51060[] = {Value(0.2), Value(3.5), Value((num(w_28512) - 0.4)), Value(0.2), wood5_28517}; invoke(t51059, NM(113), SITE(32081), t51060, uint32_t(5)); }); });
(void)({ const Value t51061 = P15_28505; ({ const Value t51062[] = {({ Arr* t51063 = array(2); t51063->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_28512) - 0.2)), Value(4.6)})})); spread(t51063, ({ const Value t51064 = global(NM(175), SITE(32082)); ({ const Value t51065[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3177, "", 2, {w_28512}, 2))}; invoke(t51064, NM(131), SITE(32083), t51065, uint32_t(2)); }); })); Value{t51063}; }), wood5_28517, Value(1.0)}; invoke(t51061, NM(276), SITE(32084), t51062, uint32_t(3)); }); });
if ((fl_28513 > 2.0)) {
(void)({ const Value t51066 = P15_28505; ({ const Value t51067[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_28512) - 0.3)), Value(4.6)}), listed({Value((num(w_28512) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_28512) - 0.1)), Value(7.0)})})}), wood5_28517, Value(1.4)}; invoke(t51066, NM(276), SITE(32085), t51067, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t51068[] = {Value(9.0)}; call(r_28506, undefined, t51068, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t51069[] = {K2_28504, i_28508}; call(G.day10_2613, undefined, t51069, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t51070 = K2_28504; ({ const Value t51071[] = {add(add(X_28510, Value(x_28521)), Value(1.6)), Value(60.0), ({ Obj* t51072 = object(3); copyInto(t51072, ({ const Value t51073 = K2_28504; ({ const Value t51074[] = {i_28508}; invoke(t51073, NM(379), SITE(32086), t51074, uint32_t(1)); }); })); t51072->put(NM(144), TX(1224)); t51072->put(NM(756), TX(1288)); Value{t51072}; })}; invoke(t51070, NM(157), SITE(32087), t51071, uint32_t(3)); }); });
}
if (less(get(L5_28511, NM(224), SITE(32088)), Value(0.01), 1)) {
(void)({ const Value t51075[] = {K2_28504, P15_28505, listed({listed({Value(x_28521), Value(3.1)})}), G.WARM16_2817, Value(1.0), Value(2.0)}; call(G.lampRow_2763, undefined, t51075, uint32_t(6)); });
}
return undefined;
}
Value w3175(const Call& c) { (void)c;  return Value(f3175(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// conch 92009
Value f3252(Value K2_29216, Value P15_29217, Value r_29218, Value mat5_29219, Value i_29220, Value G21_29221, Value X_29222) { Globals& G = *now_; 
const Value t52473 = K2_29216; needObject(t52473); Value L5_29223 = get(t52473, NM(192), SITE(32932)); double a2_29224 = 1.0; double w_29225 = (7.0 + (2.6 * num(({ const Value t52474[] = {Value(1.0)}; call(r_29218, undefined, t52474, uint32_t(1)); })))); bool two10_29226 = less(({ const Value t52475[] = {Value(2.0)}; call(r_29218, undefined, t52475, uint32_t(1)); }), Value(0.6), 0); Value wall6_29227 = ({ const Value t52476[] = {({ Value t52478 = G.CONCH_2951; element(t52478, double(i32((num(({ const Value t52477[] = {Value(3.0)}; call(r_29218, undefined, t52477, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29219, undefined, t52476, uint32_t(1)); }); Value white2_29228 = ({ const Value t52479[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29219, undefined, t52479, uint32_t(1)); }); Value sh3_29229 = ({ const Value t52480[] = {({ Value t52482 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t52482, double(i32((num(({ const Value t52481[] = {Value(4.0)}; call(r_29218, undefined, t52481, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29219, undefined, t52480, uint32_t(1)); }); Value tin_29230 = ({ const Value t52483[] = {({ Value t52485 = G.TIN4_2950; element(t52485, double(i32((num(({ const Value t52484[] = {Value(5.0)}; call(r_29218, undefined, t52484, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_29219, undefined, t52483, uint32_t(1)); }); double top3_29231 = (two10_29226 ? 7.0 : 4.0); bool big4_29232 = less(get(P15_29217, NM(265), SITE(32933)), Value(4.0), 1);
(void)({ const Value t52486 = P15_29217; ({ const Value t52487[] = {({ const Value t52488 = listed({Value((a2_29224 + 0.4)), Value((a2_29224 + (w_29225 / 2.0))), Value(((a2_29224 + w_29225) - 0.4))}); ({ const Value t52489[] = {Value(function(w3253, "", 1, {}, 2))}; invoke(t52488, NM(16), SITE(32934), t52489, uint32_t(1)); }); }), ({ const Value t52490[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_29219, undefined, t52490, uint32_t(1)); }), Value(2.4)}; invoke(t52486, NM(276), SITE(32935), t52487, uint32_t(3)); }); });
(void)({ const Value t52491 = P15_29217; ({ const Value t52492[] = {Value(a2_29224), Value(0.8), Value(w_29225), Value((top3_29231 - 0.8)), wall6_29227}; invoke(t52491, NM(113), SITE(32936), t52492, uint32_t(5)); }); });
if (big4_29232) {
(void)({ const Value t52493 = P15_29217; ({ const Value t52494[] = {({ const Value t52495 = global(NM(175), SITE(32937)); ({ const Value t52496[] = {made(SHAPE(12), {Value(double(i32(((top3_29231 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3254, "", 2, {Value(a2_29224), Value(w_29225)}, 2))}; invoke(t52495, NM(131), SITE(32938), t52496, uint32_t(2)); }); }), ({ const Value t52497 = K2_29216; ({ const Value t52498[] = {G.BLACK15_2943, Value(0.1)}; invoke(t52497, NM(263), SITE(32939), t52498, uint32_t(2)); }); }), Value(0.7)}; invoke(t52493, NM(276), SITE(32940), t52494, uint32_t(3)); }); });
}
if (less(({ const Value t52499[] = {Value(6.0)}; call(r_29218, undefined, t52499, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t52500 = P15_29217; ({ const Value t52501[] = {listed({listed({Value((a2_29224 - 0.6)), Value((top3_29231 - 0.1))}), listed({Value((a2_29224 + (w_29225 / 2.0))), Value((top3_29231 + 3.1))}), listed({Value(((a2_29224 + w_29225) + 0.6)), Value((top3_29231 - 0.1))})}), tin_29230}; invoke(t52500, NM(275), SITE(32941), t52501, uint32_t(2)); }); });
 } else { (void)({ const Value t52502 = P15_29217; ({ const Value t52503[] = {listed({listed({Value((a2_29224 - 0.6)), Value((top3_29231 - 0.1))}), listed({Value((a2_29224 + (w_29225 * 0.24))), Value((top3_29231 + 2.3))}), listed({Value((a2_29224 + (w_29225 * 0.76))), Value((top3_29231 + 2.3))}), listed({Value(((a2_29224 + w_29225) + 0.6)), Value((top3_29231 - 0.1))})}), tin_29230}; invoke(t52502, NM(275), SITE(32942), t52503, uint32_t(2)); }); });
 }
if (less(({ const Value t52504[] = {Value(6.0)}; call(r_29218, undefined, t52504, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t52505 = P15_29217; ({ const Value t52506[] = {listed({listed({Value((a2_29224 + 0.5)), Value(top3_29231)}), listed({Value((a2_29224 + (w_29225 / 2.0))), Value((top3_29231 + 2.5))}), listed({Value(((a2_29224 + w_29225) - 0.5)), Value(top3_29231)})}), wall6_29227}; invoke(t52505, NM(275), SITE(32943), t52506, uint32_t(2)); }); });
(void)({ const Value t52507 = P15_29217; ({ const Value t52508[] = {Value((a2_29224 + (w_29225 / 2.0))), Value((top3_29231 + 1.0)), Value(0.4), ({ const Value t52509[] = {K2_29216, ({ const Value t52510[] = {Value(7.0)}; call(r_29218, undefined, t52510, uint32_t(1)); })}; call(G.pane3_2706, undefined, t52509, uint32_t(2)); })}; invoke(t52507, NM(262), SITE(32944), t52508, uint32_t(4)); }); });
}
} else {
(void)({ const Value t52511 = P15_29217; ({ const Value t52512[] = {Value((a2_29224 + (w_29225 * 0.4))), Value((top3_29231 + 2.2)), Value((w_29225 * 0.2)), Value(0.8), white2_29228}; invoke(t52511, NM(113), SITE(32945), t52512, uint32_t(5)); }); });
}
{ double e_29237 = 0.0;
for (; (e_29237 < (two10_29226 ? 2.0 : 1.0)); (e_29237 = (e_29237 + 1.0))) {
{
double y_29238 = (0.8 + (e_29237 * 3.1));
for (Walk t52514(listed({Value(0.14), Value(0.66)})); t52514.next();) { Value u_29239 = t52514.now();
{
double x_29240 = (a2_29224 + (w_29225 * num(u_29239)));
(void)({ const Value t52515 = P15_29217; ({ const Value t52516[] = {Value(x_29240), Value((y_29238 + 0.7)), Value(1.2), Value(1.7), ({ const Value t52517[] = {K2_29216, ({ const Value t52518[] = {i_29220, Value(e_29237), Value(double(i32((num(u_29239) * 9.0)) | i32(0.0)))}; call(G.hash_264, undefined, t52518, uint32_t(3)); })}; call(G.pane3_2706, undefined, t52517, uint32_t(2)); }), Value(big4_29232)}; invoke(t52515, NM(113), SITE(32946), t52516, uint32_t(6)); }); });
(void)({ const Value t52519 = P15_29217; ({ const Value t52520[] = {Value((x_29240 - 0.55)), Value((y_29238 + 0.7)), Value(0.45), Value(1.7), sh3_29229, Value(big4_29232)}; invoke(t52519, NM(113), SITE(32947), t52520, uint32_t(6)); }); });
(void)({ const Value t52521 = P15_29217; ({ const Value t52522[] = {Value((x_29240 + 1.3)), Value((y_29238 + 0.7)), Value(0.45), Value(1.7), sh3_29229, Value(big4_29232)}; invoke(t52521, NM(113), SITE(32948), t52522, uint32_t(6)); }); });
}
}
(void)({ const Value t52523 = P15_29217; ({ const Value t52524[] = {Value(((a2_29224 + (w_29225 / 2.0)) - 0.5)), Value((y_29238 + 0.1)), Value(1.0), Value(2.3), (truthy(e_29237) ? ({ const Value t52525[] = {K2_29216, ({ const Value t52526[] = {Value(8.0)}; call(r_29218, undefined, t52526, uint32_t(1)); })}; call(G.pane3_2706, undefined, t52525, uint32_t(2)); }) : sh3_29229)}; invoke(t52523, NM(113), SITE(32949), t52524, uint32_t(5)); }); });
}
} }
Value posts3_29233 = ({ const Value t52527 = global(NM(175), SITE(32950)); ({ const Value t52528[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3255, "", 2, {Value(a2_29224), Value(w_29225)}, 2))}; invoke(t52527, NM(131), SITE(32951), t52528, uint32_t(2)); }); });
(void)({ const Value t52529 = P15_29217; ({ const Value t52530[] = {Value((a2_29224 - 0.8)), Value(0.6), Value((w_29225 + 1.6)), Value(0.26), white2_29228}; invoke(t52529, NM(113), SITE(32952), t52530, uint32_t(5)); }); });
{ double e_29243 = 0.0;
for (; (e_29243 < (two10_29226 ? 2.0 : 1.0)); (e_29243 = (e_29243 + 1.0))) {
{
double y_29244 = (0.8 + (e_29243 * 3.1));
(void)({ const Value t52532 = P15_29217; ({ const Value t52533[] = {({ const Value t52534 = posts3_29233; ({ const Value t52535[] = {Value(function(w3256, "", 1, {Value(y_29244)}, 2))}; invoke(t52534, NM(16), SITE(32953), t52535, uint32_t(1)); }); }), white2_29228, Value(Jmax(1.3, (0.16 * num(get(P15_29217, NM(265), SITE(32954))))))}; invoke(t52532, NM(276), SITE(32955), t52533, uint32_t(3)); }); });
(void)({ const Value t52536 = P15_29217; ({ const Value t52537[] = {({ Arr* t52538 = array(2); t52538->push(listed({listed({Value((a2_29224 - 0.5)), Value((y_29244 + 0.95))}), listed({Value(((a2_29224 + w_29225) + 0.5)), Value((y_29244 + 0.95))})})); spread(t52538, (big4_29232 ? ({ const Value t52539 = global(NM(175), SITE(32956)); ({ const Value t52540[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3257, "", 2, {Value(a2_29224), Value(w_29225), Value(y_29244)}, 2))}; invoke(t52539, NM(131), SITE(32957), t52540, uint32_t(2)); }); }) : Value(array()))); Value{t52538}; }), white2_29228, Value(0.9)}; invoke(t52536, NM(276), SITE(32958), t52537, uint32_t(3)); }); });
(void)({ const Value t52541 = P15_29217; ({ const Value t52542[] = {Value((a2_29224 - 0.8)), Value((y_29244 + 2.85)), Value((w_29225 + 1.6)), Value(0.26), white2_29228}; invoke(t52541, NM(113), SITE(32959), t52542, uint32_t(5)); }); });
if (big4_29232) {
(void)({ const Value t52543 = P15_29217; ({ const Value t52544[] = {({ const Value t52547 = ({ const Value t52545 = posts3_29233; ({ const Value t52546[] = {Value(0.0), Value(4.0)}; invoke(t52545, NM(232), SITE(32960), t52546, uint32_t(2)); }); }); ({ const Value t52548[] = {Value(function(w3258, "", 1, {Value(y_29244), Value(w_29225)}, 2))}; invoke(t52547, NM(510), SITE(32961), t52548, uint32_t(1)); }); }), white2_29228, Value(1.0)}; invoke(t52543, NM(276), SITE(32962), t52544, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t52549 = P15_29217; ({ const Value t52550[] = {listed({listed({Value(((a2_29224 + (w_29225 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_29224 + (w_29225 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_29224 + (w_29225 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_29224 + (w_29225 / 2.0)) + 1.0)), Value(0.0)})}), white2_29228}; invoke(t52549, NM(275), SITE(32963), t52550, uint32_t(2)); }); });
(void)({ const Value t52551[] = {K2_29216, P15_29217, listed({listed({Value((a2_29224 + (w_29225 / 2.0))), Value(3.3)})}), G.WARM17_2942, ({ const Value t52552 = L5_29223; ({ const Value t52553[] = {({ const Value t52554[] = {Value(9.0)}; call(r_29218, undefined, t52554, uint32_t(1)); }), Value(0.4)}; invoke(t52552, NM(299), SITE(32964), t52553, uint32_t(2)); }); })}; call(G.lampRow_2763, undefined, t52551, uint32_t(5)); });
(void)({ const Value t52555 = P15_29217; ({ const Value t52556[] = {({ Arr* t52557 = array(3); t52557->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G21_29221) - 0.6)), Value(0.75)})})); t52557->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G21_29221) - 0.6)), Value(0.3)})})); spread(t52557, ({ const Value t52558 = global(NM(175), SITE(32965)); ({ const Value t52559[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w3259, "", 2, {G21_29221}, 2))}; invoke(t52558, NM(131), SITE(32966), t52559, uint32_t(2)); }); })); Value{t52557}; }), white2_29228, Value(1.1)}; invoke(t52555, NM(276), SITE(32967), t52556, uint32_t(3)); }); });
if (less(({ const Value t52560[] = {Value(10.0)}; call(r_29218, undefined, t52560, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_29251 = ((a2_29224 + w_29225) + 1.35); double h4_29252 = (0.85 + (0.35 * num(({ const Value t52561[] = {Value(30.0)}; call(r_29218, undefined, t52561, uint32_t(1)); }))));
(void)({ const Value t52562 = P15_29217; ({ const Value t52563[] = {({ const Value t52564[] = {Value(double(i32(num(i_29220)) & i32(255.0))), Value(x_29251), Value(h4_29252), Value(1.25), Value(h4_29252), Value(23.0), Value(0.2)}; call(G.blob2_2721, undefined, t52564, uint32_t(7)); }), ({ const Value t52565[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_29219, undefined, t52565, uint32_t(1)); }), Value(false)}; invoke(t52562, NM(275), SITE(32968), t52563, uint32_t(3)); }); });
(void)({ const Value t52566[] = {P15_29217, Value(double(i32((num(i_29220) * 5.0)) & i32(1023.0))), Value(x_29251), Value((h4_29252 + 0.1)), Value(0.95), Value((h4_29252 * 0.75)), ({ const Value t52567[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_29219, undefined, t52567, uint32_t(1)); }), ({ const Value t52568[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_29219, undefined, t52568, uint32_t(1)); })}; call(G.bloom_2720, undefined, t52566, uint32_t(8)); });
}
}
if (less(({ const Value t52569[] = {Value(11.0)}; call(r_29218, undefined, t52569, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t52573 = (7.0 + (4.0 * num(({ const Value t52570[] = {Value(12.0)}; call(r_29218, undefined, t52570, uint32_t(1)); })))); double t52574 = (num(i_29220) * 3.0); Value t52575 = ({ const Value t52571[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29219, undefined, t52571, uint32_t(1)); }); f3226(K2_29216, P15_29217, Value(((a2_29224 + w_29225) + 2.0)), Value(t52573), Value(t52574), t52575, (less(({ const Value t52572[] = {Value(13.0)}; call(r_29218, undefined, t52572, uint32_t(1)); }), Value(0.6), 0) ? TX(2186) : TX(2197))); });
}
if ((less(({ const Value t52576[] = {Value(14.0)}; call(r_29218, undefined, t52576, uint32_t(1)); }), Value(0.35), 0) && less(get(L5_29223, NM(224), SITE(32969)), Value(0.8), 0))) {
(void)({ const Value t52577 = K2_29216; ({ const Value t52578[] = {add(add(X_29222, Value(a2_29224)), Value(2.0)), Value(58.6), ({ Obj* t52579 = object(2); copyInto(t52579, ({ const Value t52580 = K2_29216; ({ const Value t52581[] = {i_29220}; invoke(t52580, NM(379), SITE(32970), t52581, uint32_t(1)); }); })); t52579->put(NM(144), TX(1224)); Value{t52579}; })}; invoke(t52577, NM(157), SITE(32971), t52578, uint32_t(3)); }); });
}
return undefined;
}
Value w3252(const Call& c) { (void)c;  return Value(f3252(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 97482
Value w3366(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_30181 = c.fn->held_()[0];  Value B13_30183 = c[0]; 
return ({ const Value t54774 = G.TOWER3_3173; const Value t54775 = element(t54774, get(D10_30181, NM(57), SITE(34267))); ({ const Value t54776[] = {B13_30183, get(D10_30181, NM(4), SITE(34268)), get(D10_30181, NM(203), SITE(34269)), get(D10_30181, NM(1704), SITE(34270))}; call(t54775, t54774, t54776, uint32_t(4)); }); });
}
// look 98036
Value w3428(const Call& c) { (void)c;     Value id_30556 = c[0]; 
return ({ Obj* t55670 = object(6); copyInto(t55670, f3381(id_30556)); t55670->put(NM(94), ({ Value t55671 = listed({TX(2268), TX(2269), TX(2254)}); element(t55671, Jmod(num(id_30556), 3.0)); })); t55670->put(NM(95), Value(0.0)); t55670->put(NM(167), Value(0.0)); t55670->put(NM(169), Value(0.0)); t55670->put(NM(164), Value(0.97)); Value{t55670}; });
}
// function 98458
Value w3476(const Call& c) { Globals& G = *now_; (void)c;   const double w_30826 = num(c.fn->held_()[0]); const double h4_30827 = num(c.fn->held_()[1]); const double sd_30825 = num(c.fn->held_()[2]);  Value B13_30829 = c[0]; 
return ({ const Value t56375 = G.TOWER3_3173; ({ const Value t56376[] = {B13_30829, Value(w_30826), Value(h4_30827), Value(sd_30825)}; invoke(t56375, NM(291), SITE(35202), t56376, uint32_t(4)); }); });
}
// at18 99430
Value f3574(Value az_31544, double h4_31545, Value turn7_31505, Value v0_31538) { 
return ({ const Value t57970[] = {add(v0_31538, az_31544), Value(h4_31545)}; call(turn7_31505, undefined, t57970, uint32_t(2)); });
}
// lockhouse 100998
Value f3624(Value K2_31947, Value B13_31948, Value look7_31949, Value P15_31950, Value warm16_31951, Value i_31952, Value WC2_31953) { Globals& G = *now_; 
const Value t58839 = K2_31947; needObject(t58839); Value c2_31954 = get(t58839, NM(160), SITE(36740)); Value L5_31955 = get(t58839, NM(192), SITE(36741)); const Value t58840 = WC2_31953; needObject(t58840); Value a2_31956 = get(t58840, NM(126), SITE(36742)); Value b_31957 = get(t58840, NM(127), SITE(36743)); Value m3_31958 = get(B13_31948, NM(265), SITE(36744)); Value n3_31959 = get(L5_31955, NM(224), SITE(36745)); Value state4_31960 = ({ const Value t58841[] = {K2_31947, i_31952}; call(G.doors_3352, undefined, t58841, uint32_t(2)); }); double H6_31961 = 2.75;
for (Walk t58842(listed({add(a2_31956, Value(0.5)), Value((num(b_31957) - 0.5))})); t58842.next();) { Value x_31963 = t58842.now();
(void)({ const Value t58843 = B13_31948; ({ const Value t58844[] = {Value((num(x_31963) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t58845[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_31950, undefined, t58845, uint32_t(1)); })}; invoke(t58843, NM(245), SITE(36746), t58844, uint32_t(5)); }); });
}
(void)({ const Value t58846 = B13_31948; ({ const Value t58847[] = {listed({listed({add(a2_31956, Value(0.2)), Value(0.24)}), listed({a2_31956, Value(0.6)}), listed({a2_31956, Value(2.2)}), listed({add(a2_31956, Value(0.3)), Value((H6_31961 - 0.1))}), listed({Value((num(b_31957) - 0.3)), Value((H6_31961 - 0.1))}), listed({b_31957, Value(2.2)}), listed({b_31957, Value(0.6)}), listed({Value((num(b_31957) - 0.2)), Value(0.24)})}), ({ const Value t58848[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_31950, undefined, t58848, uint32_t(1)); })}; invoke(t58846, NM(307), SITE(36747), t58847, uint32_t(2)); }); });
(void)({ const Value t58849 = B13_31948; ({ const Value t58850[] = {a2_31956, Value(0.24), Value((num(b_31957) - num(a2_31956))), Value(0.4), ({ const Value t58851[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_31950, undefined, t58851, uint32_t(1)); }), Value(false)}; invoke(t58849, NM(245), SITE(36748), t58850, uint32_t(6)); }); });
(void)({ const Value t58852 = B13_31948; ({ const Value t58853[] = {add(a2_31956, Value(0.02)), Value(1.98), Value(((num(b_31957) - num(a2_31956)) - 0.04)), Value(0.13), ({ const Value t58854[] = {get(look7_31949, NM(725), SITE(36749))}; call(P15_31950, undefined, t58854, uint32_t(1)); }), Value(false)}; invoke(t58852, NM(245), SITE(36750), t58853, uint32_t(6)); }); });
(void)({ const Value t58855 = B13_31948; ({ const Value t58856[] = {({ const Value t58857 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t58858[] = {Value(function(w3625, "", 1, {a2_31956, b_31957, Value(H6_31961)}, 2))}; invoke(t58857, NM(16), SITE(36751), t58858, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t58855, NM(276), SITE(36752), t58856, uint32_t(3)); }); });
double N9_31962 = 11.0;
(void)({ const Value t58859[] = {B13_31948, P15_31950, ({ const Value t58860 = global(NM(175), SITE(36753)); ({ const Value t58861[] = {made(SHAPE(12), {Value(N9_31962)}), Value(function(w3626, "", 2, {Value(N9_31962), a2_31956, b_31957, Value(H6_31961)}, 2))}; invoke(t58860, NM(131), SITE(36754), t58861, uint32_t(2)); }); }), Value(0.62), ({ const Value t58862 = get(i_31952, NM(137), SITE(36755)); truthy(t58862) ? t58862 : Value(1.0); })}; call(G.sacks_3351, undefined, t58859, uint32_t(5)); });
for (Walk t58863(listed({listed({Value((num(get(WC2_31953, NM(1034), SITE(36756))) - 0.5)), Value(0.0)}), listed({add(get(WC2_31953, NM(1034), SITE(36757)), Value(1.6)), Value(1.0)})})); t58863.next();) { const Value t58864 = listOf(t58863.now()); Value x_31968 = element(t58864, 0.0); Value who3_31969 = element(t58864, 1.0);
{
const Value t58866 = listOf(({ const Value t58865[] = {add(x_31968, Value(0.5))}; call(state4_31960, undefined, t58865, uint32_t(1)); })); Value open11_31970 = element(t58866, 0.0); Value busy3_31971 = element(t58866, 1.0); double r_31972 = 0.16;
(void)({ const Value t58867 = B13_31948; ({ const Value t58868[] = {f3627(0.1, 0.02, 2.24, x_31968, r_31972), ({ const Value t58869[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_31950, undefined, t58869, uint32_t(1)); })}; invoke(t58867, NM(307), SITE(36758), t58868, uint32_t(2)); }); });
(void)({ const Value t58870 = B13_31948; ({ const Value t58871[] = {f3627(0.0, 0.06, 2.14, x_31968, r_31972), (less(open11_31970, Value(0.02), 1) ? ({ const Value t58872 = K2_31947; ({ const Value t58873[] = {({ const Value t58874[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_31950, undefined, t58874, uint32_t(1)); }), G.WARM22_3346, Value(0.5)}; invoke(t58872, NM(264), SITE(36759), t58873, uint32_t(3)); }); }) : ({ const Value t58875[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_31950, undefined, t58875, uint32_t(1)); }))}; invoke(t58870, NM(307), SITE(36760), t58871, uint32_t(2)); }); });
if (less(open11_31970, Value(0.02), 1)) {
{
(void)({ const Value t58876 = B13_31948; ({ const Value t58877[] = {listed({listed({listed({add(x_31968, Value(0.16)), Value(0.5)}), listed({add(x_31968, Value(0.16)), Value(1.7)})}), listed({listed({add(x_31968, Value(0.84)), Value(0.5)}), listed({add(x_31968, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t58876, NM(276), SITE(36761), t58877, uint32_t(3)); }); });
(void)({ const Value t58878 = B13_31948; ({ const Value t58879[] = {add(x_31968, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t58880[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_31950, undefined, t58880, uint32_t(1)); }), Value(false)}; invoke(t58878, NM(245), SITE(36762), t58879, uint32_t(6)); }); });
}
}
double w_31974 = (1.0 - num(open11_31970));
if ((w_31974 > 0.03)) {
{
(void)({ const Value t58881 = B13_31948; ({ const Value t58882[] = {listed({listed({add(x_31968, open11_31970), Value(0.06)}), listed({add(x_31968, open11_31970), Value((2.14 - (less(open11_31970, Value(0.1), 0) ? r_31972 : 0.0)))}), listed({add(add(x_31968, open11_31970), Value(Jmin(r_31972, (w_31974 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_31968, Value(1.0))) - Jmin(r_31972, (w_31974 * 0.4)))), Value(2.14)}), listed({add(x_31968, Value(1.0)), Value((2.14 - r_31972))}), listed({add(x_31968, Value(1.0)), Value(0.06)})}), ({ const Value t58883[] = {(truthy(who3_31969) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_31950, undefined, t58883, uint32_t(1)); })}; invoke(t58881, NM(307), SITE(36763), t58882, uint32_t(2)); }); });
if ((w_31974 > 0.6)) {
{
Value X2_31981 = add(add(x_31968, open11_31970), Value((w_31974 / 2.0)));
(void)({ const Value t58884 = B13_31948; ({ const Value t58885[] = {X2_31981, Value(1.56), Value(0.15), ({ const Value t58886 = K2_31947; ({ const Value t58887[] = {({ const Value t58888 = K2_31947; ({ const Value t58889[] = {({ const Value t58890[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_31950, undefined, t58890, uint32_t(1)); }), G.WARM22_3346, Value((0.35 + (0.6 * num(n3_31959))))}; invoke(t58888, NM(264), SITE(36764), t58889, uint32_t(3)); }); })}; invoke(t58886, NM(263), SITE(36765), t58887, uint32_t(1)); }); })}; invoke(t58884, NM(262), SITE(36766), t58885, uint32_t(4)); }); });
(void)({ const Value t58891 = B13_31948; ({ const Value t58892[] = {X2_31981, Value(0.98), Value(0.075), ({ const Value t58893 = K2_31947; ({ const Value t58894[] = {G.WHITE24_3348, Value(0.9)}; invoke(t58893, NM(263), SITE(36767), t58894, uint32_t(2)); }); })}; invoke(t58891, NM(262), SITE(36768), t58892, uint32_t(4)); }); });
(void)({ const Value t58895 = B13_31948; ({ const Value t58896[] = {(truthy(who3_31969) ? listed({listed({X2_31981, Value(0.9)}), listed({Value((num(X2_31981) - 0.15)), Value(0.52)}), listed({add(X2_31981, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_31981) - 0.12)), Value(0.88)}), listed({add(X2_31981, Value(0.12)), Value(0.88)}), listed({add(X2_31981, Value(0.07)), Value(0.52)}), listed({Value((num(X2_31981) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t58895, NM(307), SITE(36769), t58896, uint32_t(3)); }); });
}
}
}
}
Value X_31975 = ({ const Value t58897 = B13_31948; ({ const Value t58898[] = {add(x_31968, Value(0.5))}; invoke(t58897, NM(114), SITE(36770), t58898, uint32_t(1)); }); }); Value Y_31976 = ({ const Value t58899 = B13_31948; ({ const Value t58900[] = {Value(2.34), x_31968}; invoke(t58899, NM(271), SITE(36771), t58900, uint32_t(2)); }); }); Value q2_31977 = (truthy(busy3_31971) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t58903 = ({ const Value t58901 = K2_31947; ({ const Value t58902[] = {q2_31977}; invoke(t58901, NM(263), SITE(36772), t58902, uint32_t(1)); }); }); set(c2_31954, NM(27), t58903, SITE(36773)); t58903; });
(void)({ const Value t58904 = c2_31954; ({ const Value t58905[] = {Value((num(X_31975) - (0.16 * num(m3_31958)))), Value((num(Y_31976) - (0.04 * num(m3_31958)))), Value((0.32 * num(m3_31958))), Value(Jmax(1.6, (0.07 * num(m3_31958))))}; invoke(t58904, NM(46), SITE(36774), t58905, uint32_t(4)); }); });
if (less(n3_31959, Value(0.02), 1)) {
(void)({ const Value t58906[] = {K2_31947, X_31975, Y_31976, Value((0.8 * num(m3_31958))), q2_31977, Value((0.32 * num(n3_31959)))}; call(G.glowAt_3350, undefined, t58906, uint32_t(6)); });
}
}
}
for (Walk t58907(listed({add(a2_31956, Value(0.34)), Value((num(b_31957) - 0.98))})); t58907.next();) { Value x_31982 = t58907.now();
{
(void)({ const Value t58908 = B13_31948; ({ const Value t58909[] = {x_31982, Value(1.14), Value(0.62), Value(0.62), ({ const Value t58910 = K2_31947; ({ const Value t58911[] = {({ const Value t58912 = K2_31947; ({ const Value t58913[] = {({ const Value t58914[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_31950, undefined, t58914, uint32_t(1)); }), G.WARM22_3346, Value((0.16 + (0.7 * num(n3_31959))))}; invoke(t58912, NM(264), SITE(36775), t58913, uint32_t(3)); }); })}; invoke(t58910, NM(263), SITE(36776), t58911, uint32_t(1)); }); })}; invoke(t58908, NM(245), SITE(36777), t58909, uint32_t(5)); }); });
(void)({ const Value t58915 = B13_31948; ({ const Value t58916[] = {listed({listed({listed({add(x_31982, Value(0.31)), Value(1.14)}), listed({add(x_31982, Value(0.31)), Value(1.76)})})})}; invoke(t58915, NM(276), SITE(36778), t58916, uint32_t(1)); }); });
if (less(n3_31959, Value(0.02), 1)) {
(void)({ const Value t58917[] = {K2_31947, ({ const Value t58918 = B13_31948; ({ const Value t58919[] = {add(x_31982, Value(0.31))}; invoke(t58918, NM(114), SITE(36779), t58919, uint32_t(1)); }); }), ({ const Value t58920 = B13_31948; ({ const Value t58921[] = {Value(1.45), x_31982}; invoke(t58920, NM(271), SITE(36780), t58921, uint32_t(2)); }); }), Value((1.5 * num(m3_31958))), G.WARM22_3346, Value((0.2 * num(n3_31959)))}; call(G.glowAt_3350, undefined, t58917, uint32_t(6)); });
}
}
}
(void)({ const Value t58922 = B13_31948; ({ const Value t58923[] = {Value((num(add(a2_31956, Value(((num(b_31957) - num(a2_31956)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t58924 = K2_31947; ({ const Value t58925[] = {({ const Value t58926[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_31950, undefined, t58926, uint32_t(1)); })}; invoke(t58924, NM(263), SITE(36781), t58925, uint32_t(1)); }); })}; invoke(t58922, NM(245), SITE(36782), t58923, uint32_t(5)); }); });
(void)({ const Value t58927 = B13_31948; ({ const Value t58928[] = {TX(2332), add(a2_31956, Value(((num(b_31957) - num(a2_31956)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t58929 = K2_31947; ({ const Value t58930[] = {({ const Value t58931 = K2_31947; ({ const Value t58932[] = {({ const Value t58933[] = {G.WHITE24_3348}; call(P15_31950, undefined, t58933, uint32_t(1)); }), G.COOL4_3347, Value(0.6)}; invoke(t58931, NM(264), SITE(36783), t58932, uint32_t(3)); }); }), Value(0.95)}; invoke(t58929, NM(263), SITE(36784), t58930, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t58927, NM(39), SITE(36785), t58928, uint32_t(7)); }); });
for (Walk t58934(listed({listed({add(b_31957, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_31957, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t58934.next();) { const Value t58935 = listOf(t58934.now()); Value x_31983 = element(t58935, 0.0); Value q2_31984 = element(t58935, 1.0);
(void)({ const Value t58936 = B13_31948; ({ const Value t58937[] = {listed({listed({Value((num(x_31983) - 0.11)), Value(0.0)}), listed({Value((num(x_31983) - 0.11)), Value(1.05)}), listed({Value((num(x_31983) - 0.05)), Value(1.18)}), listed({add(x_31983, Value(0.05)), Value(1.18)}), listed({add(x_31983, Value(0.11)), Value(1.05)}), listed({add(x_31983, Value(0.11)), Value(0.0)})}), ({ const Value t58938[] = {q2_31984}; call(P15_31950, undefined, t58938, uint32_t(1)); })}; invoke(t58936, NM(307), SITE(36786), t58937, uint32_t(2)); }); });
}
(void)({ const Value t58939 = B13_31948; ({ const Value t58940[] = {add(b_31957, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t58941[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_31950, undefined, t58941, uint32_t(1)); })}; invoke(t58939, NM(245), SITE(36787), t58940, uint32_t(5)); }); });
(void)({ const Value t58942 = B13_31948; ({ const Value t58943[] = {listed({listed({listed({add(b_31957, Value(0.87)), Value(1.0)}), listed({add(b_31957, Value(1.16)), Value(0.8)}), listed({add(b_31957, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_31958)))), Value(1.0), ({ const Value t58944[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_31950, undefined, t58944, uint32_t(1)); })}; invoke(t58942, NM(276), SITE(36788), t58943, uint32_t(4)); }); });
(void)({ const Value t58945 = B13_31948; ({ const Value t58946[] = {TX(2333), add(b_31957, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t58947 = K2_31947; ({ const Value t58948[] = {({ const Value t58949[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_31950, undefined, t58949, uint32_t(1)); })}; invoke(t58947, NM(263), SITE(36789), t58948, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t58945, NM(39), SITE(36790), t58946, uint32_t(7)); }); });
if (less(n3_31959, Value(0.01), 1)) {
(void)({ const Value t58950[] = {K2_31947, ({ const Value t58951 = B13_31948; ({ const Value t58952[] = {add(get(WC2_31953, NM(1034), SITE(36791)), Value(0.8))}; invoke(t58951, NM(114), SITE(36792), t58952, uint32_t(1)); }); }), ({ const Value t58953 = B13_31948; ({ const Value t58954[] = {Value(2.3), get(WC2_31953, NM(1034), SITE(36793))}; invoke(t58953, NM(271), SITE(36794), t58954, uint32_t(2)); }); }), Value((3.4 * num(m3_31958))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_31959)))}; call(G.glowAt_3350, undefined, t58950, uint32_t(6)); });
}
return undefined;
}
Value w3624(const Call& c) { (void)c;  return Value(f3624(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// lattice 101487
Value f3666(Value P15_32297, Value x_32298, double w0_32299, double w1_32300, Value h4_32301, double n3_32302) { 
Value l_32303 = listed({listed({listed({Value((num(x_32298) - w0_32299)), Value(0.0)}), listed({Value((num(x_32298) - w1_32300)), h4_32301})}), listed({listed({add(x_32298, Value(w0_32299)), Value(0.0)}), listed({add(x_32298, Value(w1_32300)), h4_32301})})});
{ double i_32304 = 0.0;
for (; (i_32304 < n3_32302); (i_32304 = (i_32304 + 1.0))) {
{
double a2_32305 = ((num(h4_32301) * i_32304) / n3_32302); double b_32306 = ((num(h4_32301) * (i_32304 + 1.0)) / n3_32302);
(void)({ const Value t59611 = l_32303; ({ const Value t59612[] = {listed({listed({Value((num(x_32298) - num(f3667(a2_32305, w0_32299, w1_32300, h4_32301)))), Value(a2_32305)}), listed({add(x_32298, f3667(b_32306, w0_32299, w1_32300, h4_32301)), Value(b_32306)})}), listed({listed({add(x_32298, f3667(a2_32305, w0_32299, w1_32300, h4_32301)), Value(a2_32305)}), listed({Value((num(x_32298) - num(f3667(b_32306, w0_32299, w1_32300, h4_32301)))), Value(b_32306)})}), listed({listed({Value((num(x_32298) - num(f3667(b_32306, w0_32299, w1_32300, h4_32301)))), Value(b_32306)}), listed({add(x_32298, f3667(b_32306, w0_32299, w1_32300, h4_32301)), Value(b_32306)})})}; invoke(t59611, NM(2), SITE(37237), t59612, uint32_t(3)); }); });
}
} }
return l_32303;
}
// vend 103751
Value f3765(Value K2_33088, Value P15_33089, Value a2_33090, Value s2_33091, double w_33092) { Globals& G = *now_; if (missing(w_33092)) w_33092 = 1.02; 
const Value t61319 = K2_33088; needObject(t61319); Value L5_33093 = get(t61319, NM(192), SITE(38222)); Value f3_33094 = ({ const Value t61320[] = {K2_33088}; call(G.near6_2704, undefined, t61320, uint32_t(1)); }); Value q2_33095 = ({ Value t61322 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t61322, ({ const Value t61321[] = {s2_33091, Value(5.0)}; call(G.mod2_3490, undefined, t61321, uint32_t(2)); })); }); Value n3_33096 = ({ const Value t61323[] = {K2_33088}; call(G.eve3_3436, undefined, t61323, uint32_t(1)); });
if (less(n3_33096, Value(0.03), 1)) {
{
(void)({ const Value t61324[] = {K2_33088, ({ const Value t61325 = P15_33089; ({ const Value t61326[] = {add(a2_33090, Value((w_33092 / 2.0)))}; invoke(t61325, NM(114), SITE(38223), t61326, uint32_t(1)); }); }), ({ const Value t61327 = P15_33089; ({ const Value t61328[] = {Value(1.1)}; invoke(t61327, NM(271), SITE(38224), t61328, uint32_t(1)); }); }), Value((2.2 * num(get(P15_33089, NM(265), SITE(38225))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_33096)))}; call(G.glow3_2708, undefined, t61324, uint32_t(6)); });
}
}
(void)({ const Value t61329 = P15_33089; ({ const Value t61330[] = {a2_33090, Value(0.06), Value(w_33092), Value(1.78), ({ const Value t61331[] = {q2_33095}; call(f3_33094, undefined, t61331, uint32_t(1)); })}; invoke(t61329, NM(113), SITE(38226), t61330, uint32_t(5)); }); });
(void)({ const Value t61332 = P15_33089; ({ const Value t61333[] = {add(a2_33090, Value(0.07)), Value(0.84), Value((w_33092 - 0.14)), Value(0.9), ({ const Value t61334 = K2_33088; ({ const Value t61335[] = {({ const Value t61336 = K2_33088; ({ const Value t61337[] = {({ const Value t61338 = L5_33093; ({ const Value t61339[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t61338, NM(297), SITE(38227), t61339, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_33096}; invoke(t61336, NM(264), SITE(38228), t61337, uint32_t(3)); }); })}; invoke(t61334, NM(263), SITE(38229), t61335, uint32_t(1)); }); })}; invoke(t61332, NM(113), SITE(38230), t61333, uint32_t(5)); }); });
if (less(get(P15_33089, NM(265), SITE(38231)), Value(5.0), 1)) {
{
{ double j_33097 = 0.0;
for (; (j_33097 < 3.0); (j_33097 = (j_33097 + 1.0))) {
{ double e_33098 = 0.0;
for (; (e_33098 < 7.0); (e_33098 = (e_33098 + 1.0))) {
(void)({ const Value t61342 = P15_33089; ({ const Value t61343[] = {({ Value t61344 = add(a2_33090, Value(0.1)); add(t61344, Value(((e_33098 * (w_33092 - 0.2)) / 7.0))); }), Value((0.9 + (j_33097 * 0.28))), Value((((w_33092 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t61345[] = {({ Value t61347 = G.BAND_3423; element(t61347, Jmod(double(i32(num(add(Value(({ double t61346 = (e_33098 * 3.0); (t61346 + (j_33097 * 5.0)); })), s2_33091))) & i32(255.0)), 9.0)); })}; call(f3_33094, undefined, t61345, uint32_t(1)); }), Value(false)}; invoke(t61342, NM(113), SITE(38232), t61343, uint32_t(6)); }); });
} }
} }
(void)({ const Value t61348 = P15_33089; ({ const Value t61349[] = {listed({listed({listed({add(a2_33090, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_33090, Value(w_33092))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_33090, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_33090, Value(w_33092))) - 0.07)), Value(1.44)})})}), ({ const Value t61350 = K2_33088; ({ const Value t61351[] = {G.BLACK21_3419, Value(0.3)}; invoke(t61350, NM(263), SITE(38233), t61351, uint32_t(2)); }); }), Value(0.6)}; invoke(t61348, NM(276), SITE(38234), t61349, uint32_t(3)); }); });
(void)({ const Value t61352 = P15_33089; ({ const Value t61353[] = {add(a2_33090, Value(0.14)), Value(0.2), Value((w_33092 * 0.56)), Value(0.24), ({ const Value t61354[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_33094, undefined, t61354, uint32_t(1)); }), Value(false)}; invoke(t61352, NM(113), SITE(38235), t61353, uint32_t(6)); }); });
(void)({ const Value t61355 = P15_33089; ({ const Value t61356[] = {add(a2_33090, Value((w_33092 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t61357[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_33094, undefined, t61357, uint32_t(1)); }), Value(false)}; invoke(t61355, NM(113), SITE(38236), t61356, uint32_t(6)); }); });
}
}
return undefined;
}
// top3 104074
Value f3808(Value X_33350, Value z_33351, Value h4_33352, Value PY_33320, Value world_33318) { 
return ({ const Value t62069[] = {add(({ const Value t62070 = world_33318; ({ const Value t62071[] = {X_33350}; invoke(t62070, NM(42), SITE(38511), t62071, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_33352)))), z_33351}; call(PY_33320, undefined, t62069, uint32_t(2)); });
}
// function 106360
Value w3935(const Call& c) { (void)c;   const Value x_34295 = c.fn->held_()[0]; const double e_34310 = num(c.fn->held_()[1]); const double h4_34304 = num(c.fn->held_()[2]); const double R5_34305 = num(c.fn->held_()[3]);  Value __34311 = c[0]; Value q2_34312 = c[1]; 
return listed({listed({Value(({ double t64752 = (num(x_34295) - e_34310); (t64752 + ((num(add(q2_34312, Value(1.0))) * e_34310) * 0.2)); })), Value((h4_34304 + (R5_34305 * 0.1)))}), listed({Value((({ double t64753 = (num(x_34295) - e_34310); (t64753 + ((num(add(q2_34312, Value(1.0))) * e_34310) * 0.2)); }) + 0.1)), Value((h4_34304 + (R5_34305 * 0.9)))})});
}
// Y 112358
double f4274(Value v_36853, double h4_36823, double high4_36824, double k_36829) { 
return ((h4_36823 + (high4_36824 * 0.2)) + (num(v_36853) * k_36829));
}
// function 112524
Value w4296(const Call& c) { Globals& G = *now_; (void)c;   const double S03_36896 = num(c.fn->held_()[0]); const Value S110_36897 = c.fn->held_()[1]; const Value P15_36894 = c.fn->held_()[2]; const double step5_36901 = num(c.fn->held_()[3]); const Value at18_36895 = c.fn->held_()[4];  Value q2_37007 = c[0]; 
return ((less(element(q2_37007, 0.0), Value((S03_36896 - 0.000001)), 3) && ({ Value t69201 = element(q2_37007, 0.0); less(t69201, add(S110_36897, Value(0.000001)), 2); })) ? ({ Value t69200 = ({ const Value t69198[] = {Value(S03_36896), ({ const Value t69199[] = {S110_36897, element(q2_37007, 0.0)}; call(G.min10_3861, undefined, t69199, uint32_t(2)); })}; call(G.max10_3862, undefined, t69198, uint32_t(2)); }); f4280(t69200, element(q2_37007, 1.0), P15_36894, S03_36896, step5_36901, at18_36895); }) : null);
}
// function 114840
Value w4367(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37668 = c.fn->held_()[0];  Value q3_37670 = c[0]; 
return Value((((!equal(q3_37670, s2_37668) && equal(get(q3_37670, NM(1825), SITE(43427)), TX(70))) && less(get(q3_37670, NM(257), SITE(43428)), Value(0.3), 0)) && ({ Value t70391 = ({ const Value t70389[] = {get(q3_37670, NM(255), SITE(43429)), get(q3_37670, NM(256), SITE(43430)), get(s2_37668, NM(255), SITE(43431)), get(s2_37668, NM(256), SITE(43432))}; call(G.cross4_3961, undefined, t70389, uint32_t(4)); }); less(t70391, Value((0.9 * ({ Value t70390 = get(q3_37670, NM(4), SITE(43433)); Jmax(num(t70390), num(get(s2_37668, NM(4), SITE(43434)))); }))), 1); })));
}
// function 115241
Value w4412(const Call& c) { (void)c;     Value q2_37875 = c[0]; 
return Value((Jround((num(element(q2_37875, 1.0)) * 20.0)) / 20.0));
}
// n3 115304
Value f4435(Value t_37992, double sl_37986, Box* ex_37836, Box* eb_37837) { 
return f4436(Value(std::sin(num(t_37992))), sl_37986, (-std::cos(num(t_37992))), ex_37836, eb_37837);
}
// skin4 115335
Value f4441(Value p_38018, Value b_38019, Value n3_38020, Value c2_38021, Value U2_37819, Box* over24_37847, Value s2_37829, Value f3_37807, Value V5_37811, Box* at18_37835) { Globals& G = *now_; 
Value l_38022 = ({ const Value t71120[] = {p_38018}; call(G.pieces2_3972, undefined, t71120, uint32_t(1)); }); Value gone2_38023 = Value(array());
for (Walk t71121(f4440(b_38019, over24_37847, s2_37829, f3_37807)); t71121.next();) { Value q2_38025 = t71121.now();
{
const Value t71123 = listOf(({ const Value t71122[] = {l_38022, q2_38025}; call(G.without3_3971, undefined, t71122, uint32_t(2)); })); Value a2_38026 = element(t71123, 0.0); Value g_38027 = element(t71123, 1.0);
(void)(l_38022 = a2_38026);
(void)({ const Value t71124 = gone2_38023; ({ Arr* t71125 = array(1); spread(t71125, g_38027); const Value t71125r = invoke(t71124, NM(2), SITE(44121), t71125->a, uint32_t(t71125->n)); keep(t71125); t71125r; }); });
}
}
Value z_38024 = Value(function(w4442, "z", 1, {b_38019}, 2));
for (Walk t71126(l_38022); t71126.next();) { Value q2_38029 = t71126.now();
(void)({ Value t71129 = ({ const Value t71127 = q2_38029; ({ const Value t71128[] = {z_38024}; invoke(t71127, NM(16), SITE(44122), t71128, uint32_t(1)); }); }); f4439(t71129, G.SKIN7_3979, c2_38021, n3_38020, U2_37819, undefined, V5_37811, at18_37835); });
}
for (Walk t71130(gone2_38023); t71130.next();) { Value q2_38030 = t71130.now();
(void)({ Value t71133 = ({ const Value t71131 = q2_38030; ({ const Value t71132[] = {z_38024}; invoke(t71131, NM(16), SITE(44123), t71132, uint32_t(1)); }); }); f4439(t71133, G.PLAIN6_3982, c2_38021, n3_38020, undefined, undefined, V5_37811, at18_37835); });
}
return undefined;
}
// function 115365
Value w4443(const Call& c) { (void)c;   Box* i_38045 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_38047 = c[0]; Value y2_38048 = c[1]; Value b_38049 = c[2]; 
return listed({(truthy(double(i32(num(i_38045->v)) & i32(1.0))) ? b_38049 : x_38047), Value((num(y2_38048) * 1.3))});
}
// M7 115650
Value f4497(Value v_38355, Value card5_38279, double q2_38291, double k_38285) { 
return ({ Value t71593 = get(card5_38279, NM(255), SITE(44495)); add(t71593, Value(((num(v_38355) * q2_38291) / k_38285))); });
}
// function 117216
Value w4622(const Call& c) { (void)c;   const Value seats3_39045 = c.fn->held_()[0]; const double a2_39030 = num(c.fn->held_()[1]); const Value b_39031 = c.fn->held_()[2]; const Value s2_39069 = c.fn->held_()[3]; const Value S37_39043 = c.fn->held_()[4]; const Value low9_39073 = c.fn->held_()[5]; const Value sc_39025 = c.fn->held_()[6]; const Value S03_39029 = c.fn->held_()[7]; const Value cache2_39032 = c.fn->held_()[8]; const Value out10_39027 = c.fn->held_()[9];  const Value t73112 = listOf(c[0]); Value X_39088 = element(t73112, 0.0); Value d_39089 = element(t73112, 1.0); Value y_39090 = element(t73112, 2.0); Value who3_39091 = element(t73112, 3.0); Value die2_39092 = element(t73112, 4.0); Value h4_39093 = element(t73112, 5.0); Value sit2_39094 = element(t73112, 6.0); 
if (f4634(X_39088, a2_39030, b_39031)) {
(void)({ const Value t73113 = seats3_39045; ({ const Value t73114[] = {listed({({ Value t73116 = f4618(d_39089, s2_39069); f4632(X_39088, t73116, ({ Value t73115 = (truthy(sit2_39094) ? Value((num(y_39090) - 0.46)) : y_39090); add(t73115, f4619((less(d_39089, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_39088) / 8.0)) * 8.0)), Value((Jround((num(d_39089) / 4.0)) * 4.0))})), S37_39043, low9_39073, a2_39030, b_39031, sc_39025, s2_39069, S03_39029, cache2_39032, out10_39027)); }), out10_39027, cache2_39032, sc_39025, S03_39029); }), who3_39091, die2_39092, h4_39093})}; invoke(t73113, NM(2), SITE(45534), t73114, uint32_t(1)); }); });
}
return undefined;
}
// at18 117116
Value f4632(Value X_39147, Value o_39148, Value h4_39149, Value out10_39027, Value cache2_39032, Value sc_39025, Value S03_39029) { 
Value p_39150 = f4631(X_39147, cache2_39032, sc_39025, S03_39029, out10_39027);
return listed({({ Value t73178 = get(p_39150, NM(7), SITE(45562)); add(t73178, Value((num(get(p_39150, NM(160), SITE(45563))) * num(o_39148)))); }), add(Value(({ Value t73179 = get(p_39150, NM(221), SITE(45564)); (num(t73179) - num(get(out10_39027, NM(8), SITE(45565)))); })), h4_39149), ({ Value t73180 = get(p_39150, NM(139), SITE(45566)); add(t73180, Value((num(get(p_39150, NM(146), SITE(45567))) * num(o_39148)))); })});
}
// bare6 121148
double f4779(Value i_40089, Value p_40090, Value least_40091, Value D10_40068) { if (missing(least_40091)) least_40091 = Value(0.16); 
if (less(element(D10_40068, add(i_40089, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_40092 = element(D10_40068, i_40089); Value v_40093 = element(D10_40068, add(i_40089, Value(1.0))); Value w_40094 = element(D10_40068, add(i_40089, Value(2.0))); double k_40095 = ({ double t74564 = ({ double t74563 = ({ double t74562 = (num(u_40092) * num(element(p_40090, 0.0))); (t74562 + (num(v_40093) * num(element(p_40090, 1.0)))); }); (t74563 + (num(w_40094) * num(element(p_40090, 2.0)))); }); (t74564 / num(element(p_40090, 3.0))); });
if (less(Value(k_40095), least_40091, 2)) {
return 0.0;
}
double a2_40096 = (num(u_40092) - (k_40095 * num(element(p_40090, 0.0)))); double b_40097 = (num(v_40093) - (k_40095 * num(element(p_40090, 1.0)))); double g_40098 = (num(w_40094) - (k_40095 * num(element(p_40090, 2.0)))); double r_40099 = (((a2_40096 * a2_40096) + (b_40097 * b_40097)) + (g_40098 * g_40098)); double far8_40100 = (less(least_40091, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_40090, 4.0)) * 0.2))); double near14_40101 = (far8_40100 * 0.52);
return ((r_40099 >= (far8_40100 * far8_40100)) ? 0.0 : ((less(Value(k_40095), add(least_40091, Value(0.16)), 3) ? 1.0 : ((k_40095 - num(least_40091)) / 0.16)) * ((r_40099 <= (near14_40101 * near14_40101)) ? 1.0 : ((far8_40100 - std::sqrt(r_40099)) / (far8_40100 - near14_40101)))));
}
// function 121317
Value w4802(const Call& c) { (void)c;   const Value p_40264 = c.fn->held_()[0];  Value v_40271 = c[0]; Value e_40272 = c[1]; 
return Value((num(element(p_40264, e_40272)) - num(v_40271)));
}
// fine 121416
Value w4827(const Call& c) { Globals& G = *now_; (void)c;   const double k_40331 = num(c.fn->held_()[0]); const double W9_40332 = num(c.fn->held_()[1]); const double H6_40333 = num(c.fn->held_()[2]); const Value top3_40336 = c.fn->held_()[3]; const Value d_40334 = c.fn->held_()[4];  Value x_40357 = c[0]; 
Value v_40358 = ({ const Value t74796[] = {Value(((num(x_40357) * k_40331) + 4.0)), Value(4.0), Value((W9_40332 - 6.0))}; call(G.clamp4_260, undefined, t74796, uint32_t(3)); }); double i_40359 = std::floor(num(v_40358));
return ({ const Value t74797[] = {f4828(i_40359, H6_40333, top3_40336, k_40331, d_40334, W9_40332), f4828((i_40359 + 1.0), H6_40333, top3_40336, k_40331, d_40334, W9_40332), Value((num(v_40358) - i_40359))}; call(G.mix3_261, undefined, t74797, uint32_t(3)); });
}
// function 121659
Value w4859(const Call& c) { (void)c;   const Value Ol_40412 = c.fn->held_()[0]; Box* z0_40540 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __40558 = c[0]; Value i_40559 = c[1]; 
return ({ const Value t75865 = Ol_40412; ({ const Value t75866[] = {add(z0_40540->v, i_40559)}; invoke(t75865, NM(631), SITE(47256), t75866, uint32_t(1)); }); });
}
// function 121809
Value w4895(const Call& c) { (void)c;   const double kS_40406 = num(c.fn->held_()[0]); const double S37_40398 = num(c.fn->held_()[1]); const double sideY_40407 = num(c.fn->held_()[2]); const double TT_40400 = num(c.fn->held_()[3]);  Value p_40772 = c[0]; 
return ({ Value t76071 = element(p_40772, 2.0); f4866(t76071, element(p_40772, 1.0), kS_40406, S37_40398, sideY_40407, TT_40400); });
}
// function 121895
Value w4916(const Call& c) { (void)c;   const Value skin4_40673 = c.fn->held_()[0];  Value p_40841 = c[0]; 
return Value(({ Value t76162 = element(p_40841, 2.0); (num(t76162) - num(({ const Value t76160 = skin4_40673; ({ const Value t76161[] = {element(p_40841, 1.0)}; invoke(t76160, NM(758), SITE(47397), t76161, uint32_t(1)); }); }))); }));
}
// of4 121927
Value f4925(Value l_40870, Value base11_40649) { 
return Value(function(w4926, "", 1, {base11_40649, l_40870}, 2));
}
// function 121969
Value w4937(const Call& c) { (void)c;   const Value q2_40913 = c.fn->held_()[0]; const Value ring7_40660 = c.fn->held_()[1];  const Value t76221 = listOf(c[0]); Value a2_40920 = element(t76221, 0.0); Value b_40921 = element(t76221, 1.0); 
return ({ const Value t76222[] = {element(element(ring7_40660, a2_40920), b_40921)}; call(q2_40913, undefined, t76222, uint32_t(1)); });
}
// top3 122276
double f5007(Value m4_41403, Value len3_40404, Value Ol_40412) { 
return (num(f4852(Value((num(len3_40404) - num(m4_41403))), Ol_40412, len3_40404)) / 100.0);
}
// function 122806
Value w5024(const Call& c) { (void)c;   const Value r_41467 = c.fn->held_()[0];  Value q2_41473 = c[0]; 
return ({ Arr* t76529 = array(2); spread(t76529, q2_41473); t76529->push(add(r_41467, Value(1.5))); Value{t76529}; });
}
// function 123502
Value w5046(const Call& c) { (void)c;     Value p_41565 = c[0]; 
return element(p_41565, 0.0);
}
// P15 146502
Value w5174(const Call& c) { (void)c;   const Value B13_42442 = c.fn->held_()[0]; const double turn7_42446 = num(c.fn->held_()[1]); const Value cx_42445 = c.fn->held_()[2]; const Value f3_42443 = c.fn->held_()[3]; const Value box11_42440 = c.fn->held_()[4]; const Value hy2_42444 = c.fn->held_()[5];  Value X_42455 = c[0]; Value h4_42456 = c[1]; Value z_42457 = c[2]; 
double Z6_42458 = Jmax(0.12, num(z_42457)); Value a2_42459 = add(X_42455, Value(((num(z_42457) - (num(get(B13_42442, NM(54), SITE(49026))) * 0.55)) * turn7_42446)));
return listed({add(cx_42445, Value(((num(a2_42459) / Z6_42458) * num(f3_42443)))), ({ Value t79006 = add(get(box11_42440, NM(8), SITE(49027)), hy2_42444); add(t79006, Value((((num(get(B13_42442, NM(614), SITE(49028))) - num(h4_42456)) / Z6_42458) * num(f3_42443)))); })});
}
// function 150112
Value w5201(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_42731 = c.fn->held_()[0]; const Value s2_42734 = c.fn->held_()[1]; const double y02_42736 = num(c.fn->held_()[2]);  const Value t79486 = listOf(c[0]); Value X_42750 = element(t79486, 0.0); Value Y_42751 = element(t79486, 1.0); Value i_42752 = c[1]; 
return listed({Value(({ double t79490 = ({ double t79487 = (num(X_42750) * 0.98); (t79487 + (num(mid5_42731) * 0.02)); }); (t79490 + ((num(({ const Value t79488[] = {Value(({ double t79489 = (num(i_42752) * 3.0); (t79489 + (num(element(s2_42734, 4.0)) * 40.0)); }))}; call(G.rand_4927, undefined, t79488, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t79491[] = {Value(y02_42736), Y_42751, Value((0.45 + (0.22 * num(({ const Value t79492[] = {Value(({ double t79493 = (num(i_42752) * 5.0); (t79493 + (num(element(s2_42734, 3.0)) * 30.0)); }))}; call(G.rand_4927, undefined, t79492, uint32_t(1)); })))))}; call(G.mix14_4922, undefined, t79491, uint32_t(3)); })});
}
// function 165057
Value w5392(const Call& c) { (void)c;   const Value c2_43910 = c.fn->held_()[0];  Value q2_43916 = c[0]; 
return Value(({ Value t81519 = get(q2_43916, NM(6), SITE(51002)); equal(t81519, get(c2_43910, NM(141), SITE(51003))); }));
}
// ok 164960
Value w5468(const Call& c) { (void)c;      
return Value(true);
}
// page 166489
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value may_44327 = c.fn->held_()[0]; const Value speedOf_44324 = c.fn->held_()[1]; const Value D10_44301 = c.fn->held_()[2]; const Value terms_44330 = c.fn->held_()[3]; const Value day17_44332 = c.fn->held_()[4]; const Value wrecks_44328 = c.fn->held_()[5]; const Value the2_44319 = c.fn->held_()[6]; const Value stamp3_44304 = c.fn->held_()[7]; const Value ready7_44314 = c.fn->held_()[8]; const Value round53_44311 = c.fn->held_()[9]; const Value worth3_44312 = c.fn->held_()[10];  Value s2_44457 = c[0]; Value ref_44458 = c[1]; 
Value q2_44459 = ({ Value t82813; t82813 = ({ const Value t82814 = get(s2_44457, NM(2016), SITE(52288)); if (t82814.none()) goto L82812; get(t82814, NM(586), SITE(52289)); }); L82812: t82813; });
if (!truthy(q2_44459)) {
return null;
}
Value k_44460 = ({ const Value t82815[] = {get(q2_44459, NM(50), SITE(52290))}; call(G.courseIn_5444, undefined, t82815, uint32_t(1)); }); Value C7_44461 = ({ Value t82816 = G.CIRCLES_5429; element(t82816, get(q2_44459, NM(79), SITE(52291))); }); Value ok2_44462 = ({ const Value t82819 = ({ const Value t82817 = get(s2_44457, NM(1503), SITE(52292)); ({ const Value t82818[] = {Value(function(w5567, "", 1, {may_44327, s2_44457, D10_44301, stamp3_44304, ready7_44314}, 2))}; invoke(t82817, NM(53), SITE(52293), t82818, uint32_t(1)); }); }); ({ const Value t82820[] = {Value(function(w5568, "", 2, {speedOf_44324, D10_44301}, 2))}; invoke(t82819, NM(68), SITE(52294), t82820, uint32_t(1)); }); }); Value c2_44463 = ({ const Value t82827 = ({ const Value t82826 = ({ const Value t82823 = ({ const Value t82821 = get(s2_44457, NM(1503), SITE(52295)); ({ const Value t82822[] = {Value(function(w5569, "", 1, {ref_44458}, 2))}; invoke(t82821, NM(381), SITE(52296), t82822, uint32_t(1)); }); }); truthy(t82823) ? t82823 : element(ok2_44462, 0.0); }); truthy(t82826) ? t82826 : ({ const Value t82824 = get(s2_44457, NM(1503), SITE(52297)); ({ const Value t82825[] = {Value(function(w5570, "", 1, {D10_44301}, 2))}; invoke(t82824, NM(381), SITE(52298), t82825, uint32_t(1)); }); }); }); truthy(t82827) ? t82827 : element(get(s2_44457, NM(1503), SITE(52299)), 0.0); }); Value no_44464 = f5535(s2_44457, c2_44463, D10_44301, stamp3_44304, ready7_44314); Value t_44465 = (truthy(({ const Value t82831 = ({ const Value t82828 = c2_44463; !truthy(t82828) ? t82828 : Value(less(f5532(c2_44463, speedOf_44324, D10_44301), Value(0.0), 3)); }); !truthy(t82831) ? t82831 : ({ Value t82830 = G.SPEED3_5432; element(t82830, ({ const Value t82829[] = {get(c2_44463, NM(141), SITE(52300))}; call(G.bodyOf_123, undefined, t82829, uint32_t(1)); })); }); })) ? f5539(s2_44457, c2_44463, undefined, round53_44311, speedOf_44324, D10_44301, wrecks_44328, worth3_44312) : null); Value d_44466 = f5543(s2_44457, stamp3_44304);
return made(SHAPE(866), {TX(3260), k_44460, C7_44461, get(q2_44459, NM(79), SITE(52301)), ({ Value t82833; t82833 = ({ const Value t82834 = c2_44463; if (t82834.none()) goto L82832; get(t82834, NM(141), SITE(52302)); }); L82832: t82833; }), (truthy(c2_44463) ? ({ const Value t82835 = D10_44301; ({ const Value t82836[] = {c2_44463}; invoke(t82835, NM(2131), SITE(52303), t82836, uint32_t(1)); }); }) : Value(0.0)), ({ Value t82838; t82838 = ({ const Value t82839 = c2_44463; if (t82839.none()) goto L82837; get(t82839, NM(50), SITE(52304)); }); L82837: t82838; }), c2_44463, ({ const Value t82843 = t_44465; !truthy(t82843) ? t82843 : ({ Obj* t82840 = object(2); copyInto(t82840, t_44465); t82840->put(NM(2193), ({ const Value t82841 = get(t_44465, NM(2193), SITE(52305)); ({ const Value t82842[] = {Value(function(w5571, "", 1, {D10_44301, s2_44457}, 2))}; invoke(t82841, NM(16), SITE(52306), t82842, uint32_t(1)); }); })); Value{t82840}; }); }), get(q2_44459, NM(2195), SITE(52307)), d_44466, get(k_44460, NM(65), SITE(52308)), glue({d_44466, TX(2807), get(C7_44461, NM(65), SITE(52309))}), (equal(d_44466, TX(3255)) ? TX(3290) : get(C7_44461, NM(2219), SITE(52310))), ({ const Value t82845 = ({ Value t82844 = get(get(s2_44457, NM(2016), SITE(52311)), NM(2179), SITE(52312)); element(t82844, get(q2_44459, NM(50), SITE(52313))); }); truthy(t82845) ? t82845 : null; }), Value(less(f5536(s2_44457), Value(2.0), 3)), f5544(s2_44457, TX(3257), undefined), listed({TX(3129)}), listed({made(SHAPE(814), {TX(2), ({ Arr* t82846 = array(3); t82846->push(({ const Value t82847 = D10_44301; ({ const Value t82848[] = {TX(3291), listed({TX(3260), ({ const Value t82852 = ({ Value t82850; t82850 = ({ const Value t82851 = c2_44463; if (t82851.none()) goto L82849; get(t82851, NM(50), SITE(52314)); }); L82849: t82850; }); !t82852.none() ? t82852 : Value(0.0); })}), made(SHAPE(867), {({ const Value t82856 = ({ Value t82854; t82854 = ({ const Value t82855 = t_44465; if (t82855.none()) goto L82853; get(t82855, NM(2194), SITE(52315)); }); L82853: t82854; }); truthy(t82856) ? t82856 : Value(0.0); }), Value(1.0), Value(true), ({ const Value t82857 = no_44464; truthy(t82857) ? t82857 : (less(get(s2_44457, NM(2064), SITE(52316)), Value(0.0), 0) ? TX(3259) : TX(2)); })})}; invoke(t82847, NM(1215), SITE(52317), t82848, uint32_t(3)); }); })); spread(t82846, ({ const Value t82860 = ({ const Value t82858 = ok2_44462; ({ const Value t82859[] = {Value(function(w5572, "", 1, {c2_44463}, 2))}; invoke(t82858, NM(53), SITE(52318), t82859, uint32_t(1)); }); }); ({ const Value t82861[] = {Value(function(w5573, "", 1, {D10_44301, the2_44319}, 2))}; invoke(t82860, NM(16), SITE(52319), t82861, uint32_t(1)); }); })); t82846->push(({ const Value t82862 = D10_44301; ({ const Value t82863[] = {TX(3292), listed({TX(3293)}), made(SHAPE(819), {TX(3294)})}; invoke(t82862, NM(1215), SITE(52320), t82863, uint32_t(3)); }); })); Value{t82846}; })})})});
}
// function 169392
Value w5775(const Call& c) { (void)c;   const Value s2_45207 = c.fn->held_()[0];  Value c2_45222 = c[0]; 
return ({ Value t85811 = get(s2_45207, NM(2235), SITE(55185)); ({ const Value t85810 = Value(object()); put(t85811, c2_45222, t85810); t85810; }); });
}
// function 170602
Value w5858(const Call& c) { (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p2_45532 = c[0]; 
return f5893(p2_45532);
}
// frame3 170670
Value f5893(Value p_45573) { 
(void)({ const Value t86771 = p_45573; ({ const Value t86772[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(4131)}; invoke(t86771, NM(158), SITE(55884), t86772, uint32_t(5)); }); });
(void)({ const Value t86773 = p_45573; ({ const Value t86774[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(4044)}; invoke(t86773, NM(158), SITE(55885), t86774, uint32_t(5)); }); });
return undefined;
}
// geo 171106
Value f5906(Value i_45625, Value sc_45626) { Globals& G = *now_; 
Value A3_45627 = element(G.ART_1027, i_45625); Value first4_45628 = element(get(A3_45627, NM(597), SITE(55941)), 0.0); Value end2_45629 = ({ const Value t86889 = get(A3_45627, NM(597), SITE(55942)); ({ const Value t86890[] = {Value((-1.0))}; invoke(t86889, NM(54), SITE(55943), t86890, uint32_t(1)); }); }); Value c2_45630 = get(sc_45626, NM(160), SITE(55944)); Value wb_45631 = get(sc_45626, NM(737), SITE(55945)); bool rear2_45632 = ({ Value t86891 = get(c2_45630, NM(2093), SITE(55946)); less(t86891, Value((num(wb_45631) * 0.45)), 0); }); const Value t86895 = listOf(({ const Value t86894 = ({ Value t86893 = G.ENGINES_1903; element(t86893, ({ const Value t86892[] = {i_45625}; call(G.engineOf_124, undefined, t86892, uint32_t(1)); })); }); truthy(t86894) ? t86894 : listed({Value(4.0), TX(1732)}); })); Value n3_45633 = element(t86895, 0.0); Value kind3_45634 = element(t86895, 1.0); Value across3_45635 = element(t86895, 2.0); const Value t86897 = listOf(({ const Value t86896[] = {i_45625}; call(G.engineSize_1907, undefined, t86896, uint32_t(1)); })); Value W9_45636 = element(t86897, 0.0); Value H6_45637 = element(t86897, 1.0); Value D10_45638 = ({ Value t86899 = G.DOORS_4832; element(t86899, ({ const Value t86898[] = {i_45625}; call(G.bodyOf_123, undefined, t86898, uint32_t(1)); })); }); Value sill3_45639 = ({ const Value t86900[] = {({ const Value t86905 = ({ const Value t86904 = ({ Value t86902; t86902 = ({ const Value t86903 = get(sc_45626, NM(1028), SITE(55947)); if (t86903.none()) goto L86901; get(t86903, NM(749), SITE(55948)); }); L86901: t86902; }); !t86904.none() ? t86904 : get(c2_45630, NM(749), SITE(55949)); }); !t86905.none() ? t86905 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp41_5754, undefined, t86900, uint32_t(3)); }); bool side8_45640 = ((!!truthy(across3_45635) && equal(kind3_45634, TX(1732))) || !!truthy(across3_45635));
Value D22_45641 = ({ const Value t86906 = D10_45638; !truthy(t86906) ? t86906 : (rear2_45632 ? get(D10_45638, NM(718), SITE(55950)) : get(D10_45638, NM(1359), SITE(55951))); }); Value L5_45642 = (truthy(D22_45641) ? ({ const Value t86909 = ({ const Value t86907 = D22_45641; ({ const Value t86908[] = {TX(235)}; invoke(t86907, NM(20), SITE(55952), t86908, uint32_t(1)); }); }); ({ const Value t86910[] = {Value(function(w5907, "", 1, {}, 2))}; invoke(t86909, NM(16), SITE(55953), t86910, uint32_t(1)); }); }) : null); Value lid6_45643 = (truthy(({ const Value t86915 = L5_45642; !truthy(t86915) ? t86915 : Value(less(lengthOf(L5_45642, SITE(55958)), Value(2.0), 1)); })) ? listed({({ const Value t86911 = global(NM(14), SITE(55954)); ({ Arr* t86912 = array(1); spread(t86912, L5_45642); const Value t86912r = invoke(t86911, NM(252), SITE(55955), t86912->a, uint32_t(t86912->n)); keep(t86912); t86912r; }); }), ({ const Value t86913 = global(NM(14), SITE(55956)); ({ Arr* t86914 = array(1); spread(t86914, L5_45642); const Value t86914r = invoke(t86913, NM(251), SITE(55957), t86914->a, uint32_t(t86914->n)); keep(t86914); t86914r; }); })}) : null);
Value box11_45644 = (side8_45640 ? Value((num(get(c2_45630, NM(2093), SITE(55959))) - 0.02)) : (rear2_45632 ? (less(get(c2_45630, NM(2093), SITE(55962)), Value(0.0), 0) ? add(({ Value t86916 = get(c2_45630, NM(2093), SITE(55960)); add(t86916, Value((num(W9_45636) / 2.0))); }), Value(0.36)) : Value((({ Value t86917 = get(c2_45630, NM(2093), SITE(55961)); (num(t86917) - (num(W9_45636) / 2.0)); }) - 0.36))) : Value((({ Value t86918 = get(c2_45630, NM(2093), SITE(55963)); (num(t86918) - (num(W9_45636) / 2.0)); }) - 0.36))));
return made(SHAPE(969), {i_45625, get(c2_45630, NM(2093), SITE(55964)), Value(rear2_45632), Value(side8_45640), W9_45636, H6_45637, ({ const Value t86926 = ({ const Value t86924 = ({ const Value t86922 = ({ const Value t86919 = G.BELOW_5756; ({ const Value t86920[] = {({ const Value t86921[] = {i_45625}; call(G.bodyOf_123, undefined, t86921, uint32_t(1)); })}; invoke(t86919, NM(58), SITE(55965), t86920, uint32_t(1)); }); }); truthy(t86922) ? t86922 : Value(!truthy(lid6_45643)); }); truthy(t86924) ? t86924 : Value(({ Value t86923 = get(c2_45630, NM(2093), SITE(55966)); less(t86923, Value((num(element(lid6_45643, 0.0)) - 0.12)), 0); })); }); truthy(t86926) ? t86926 : Value(({ Value t86925 = get(c2_45630, NM(2093), SITE(55967)); less(t86925, add(element(lid6_45643, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_45626, NM(57), SITE(55968)), TX(675)) || equal(get(sc_45626, NM(57), SITE(55969)), TX(4162))) || equal(get(sc_45626, NM(57), SITE(55970)), TX(1517)))), get(c2_45630, NM(57), SITE(55971)), Value((equal(get(sc_45626, NM(57), SITE(55972)), TX(2649)) || equal(get(sc_45626, NM(57), SITE(55973)), TX(672)))), Value((num(({ Value t86927 = get(A3_45627, NM(703), SITE(55974)); add(t86927, get(A3_45627, NM(752), SITE(55975))); })) / 2.0)), get(A3_45627, NM(703), SITE(55976)), get(A3_45627, NM(752), SITE(55977)), lengthOf(A3_45627, SITE(55978)), get(A3_45627, NM(42), SITE(55979)), wb_45631, sill3_45639, box11_45644, Value(((rear2_45632 && less(get(c2_45630, NM(2093), SITE(55980)), Value(0.0), 0)) ? (-1.0) : 1.0)), end2_45629, first4_45628, Value((num(lengthOf(get(A3_45627, NM(597), SITE(55981)), SITE(55982))) - 1.0)), listed({add(({ Value t86928 = get(first4_45628, NM(7), SITE(55983)); add(t86928, get(first4_45628, NM(158), SITE(55984))); }), Value(0.22)), Value((({ Value t86929 = get(end2_45629, NM(7), SITE(55985)); (num(t86929) - num(get(end2_45629, NM(158), SITE(55986)))); }) - 0.2))}), Value(less(get(c2_45630, NM(2095), SITE(55987)), Value(0.0), 1)), (truthy(({ const Value t86936 = D10_45638; !truthy(t86936) ? t86936 : (rear2_45632 ? get(D10_45638, NM(718), SITE(55995)) : get(D10_45638, NM(1359), SITE(55996))); })) ? ({ const Value t86930 = global(NM(14), SITE(55988)); ({ Arr* t86931 = array(1); spread(t86931, ({ const Value t86934 = ({ const Value t86932 = (rear2_45632 ? get(D10_45638, NM(718), SITE(55989)) : get(D10_45638, NM(1359), SITE(55990))); ({ const Value t86933[] = {TX(235)}; invoke(t86932, NM(20), SITE(55991), t86933, uint32_t(1)); }); }); ({ const Value t86935[] = {Value(function(w5908, "", 1, {}, 2))}; invoke(t86934, NM(16), SITE(55992), t86935, uint32_t(1)); }); })); const Value t86931r = invoke(t86930, NM(251), SITE(55993), t86931->a, uint32_t(t86931->n)); keep(t86931); t86931r; }); }) : Value((num(get(A3_45627, NM(42), SITE(55994))) * 0.7))), (truthy(get(sc_45626, NM(1028), SITE(56001))) ? listed({get(get(sc_45626, NM(1028), SITE(55997)), NM(255), SITE(55998)), get(get(sc_45626, NM(1028), SITE(55999)), NM(256), SITE(56000))}) : null), ({ const Value t86937 = get(sc_45626, NM(1028), SITE(56002)); truthy(t86937) ? t86937 : null; })});
}
// function 172997
Value w6082(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p2_46287 = c[0]; 
(void)({ const Value t88563 = p2_46287; ({ const Value t88564[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t88563, NM(341), SITE(56880), t88564, uint32_t(3)); }); });
(void)({ const Value t88565 = p2_46287; ({ const Value t88566[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t88567[] = {TX(4437)}; call(dim15_46179, undefined, t88567, uint32_t(1)); }), G.INK12_5867, Value(0.03)}; invoke(t88565, NM(158), SITE(56881), t88566, uint32_t(7)); }); });
(void)({ const Value t88568 = p2_46287; ({ const Value t88569[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t88570[] = {TX(4438)}; call(dim15_46179, undefined, t88570, uint32_t(1)); }), G.INK12_5867, Value(0.02)}; invoke(t88568, NM(158), SITE(56882), t88569, uint32_t(7)); }); });
(void)({ const Value t88571 = p2_46287; ({ const Value t88572[] = {TX(4439), Value(0.26), Value(0.1), Value(0.07), ({ const Value t88573[] = {TX(4438)}; call(dim15_46179, undefined, t88573, uint32_t(1)); })}; invoke(t88571, NM(153), SITE(56883), t88572, uint32_t(5)); }); });
return undefined;
}
// function 173599
Value w6101(const Call& c) { (void)c;     Value p2_46376 = c[0]; 
(void)({ const Value t88905 = p2_46376; ({ const Value t88906[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(1006), {Value(1.0)})}; invoke(t88905, NM(1099), SITE(57076), t88906, uint32_t(5)); }); });
return undefined;
}
// idle3 173969
Value f6148(Value t_46448, Value P15_46449, Value s2_46450) { 
Value l_46451 = listed({listed({TX(1025), made(SHAPE(172), {TX(977), TX(4543)})}), listed({TX(1285), made(SHAPE(172), {TX(4585), TX(4342)})}), listed({TX(1113)}), listed({TX(1346)}), listed({TX(70), made(SHAPE(169), {TX(1131)})}), listed({TX(1300)}), listed({TX(68), made(SHAPE(169), {TX(68)})})}); double q2_46452 = (num(t_46448) / 7.4); double i_46453 = std::floor(q2_46452); const Value t89173 = listOf(element(l_46451, ({ Value t89172 = add(Value((i_46453 * 3.0)), ({ const Value t89171 = get(s2_46450, NM(146), SITE(57208)); truthy(t89171) ? t89171 : Value(0.0); })); Jmod(num(t89172), num(lengthOf(l_46451, SITE(57209)))); }))); Value pose4_46454 = element(t89173, 0.0); Value o_46455 = element(t89173, 1.0);
return ({ Obj* t89174 = object(6); t89174->put(NM(731), TX(3117)); t89174->put(NM(7), get(P15_46449, NM(485), SITE(57210))); t89174->put(NM(144), pose4_46454); t89174->put(NM(153), Value(((q2_46452 - i_46453) * 7.4))); t89174->put(NM(145), Value(1.0)); copyInto(t89174, o_46455); Value{t89174}; });
}
Value w6148(const Call& c) { (void)c;  return Value(f6148(c[0], c[1], c[2])); }
// folds2 174973
Value f6226(Value c2_46685, Value d_46686) { 
const Value t89796 = c2_46685; needObject(t89796); Value P15_46687 = get(t89796, NM(832), SITE(57545)); Value G21_46688 = get(t89796, NM(468), SITE(57546)); Value X_46689 = add(get(G21_46688, NM(752), SITE(57547)), Value(0.42)); double t0_46690 = 5.0; double t1_46691 = 6.5; double len3_46692 = 15.4; Value f3_46693 = get(G21_46688, NM(387), SITE(57548)); double mid5_46694 = (num(add(add(get(G21_46688, NM(703), SITE(57549)), X_46689), Value(1.05))) / 2.0);
return made(SHAPE(1020), {Value(len3_46692), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len3_46692 - 0.1)), Value(function(w6227, "view", 1, {Value(mid5_46694), f3_46693}, 2)), listed({listed({Value(1.4), TX(3014), TX(4671)}), listed({Value(9.0), TX(3014), TX(4672)})}), listed({listed({Value(0.8), TX(4673), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4673), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4673), Value(1.0), Value(0.3)}), listed({Value((t0_46690 - 0.3)), TX(4674), Value(6.0), Value(0.7), Value(t1_46691)}), listed({Value(t1_46691), TX(4675), Value(3.0), Value(0.7)}), listed({Value((t1_46691 + 0.01)), TX(4211), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1373), Value(0.0), Value(0.3)})}), Value(function(w6228, "at", 1, {Value(t0_46690), Value(t1_46691), X_46689, G21_46688, d_46686, f3_46693}, 0))});
}
Value w6226(const Call& c) { (void)c;  return Value(f6226(c[0], c[1])); }
// view 175239
Value w6325(const Call& c) { Globals& G = *now_; (void)c;   const bool v_46985 = truthy(c.fn->held_()[0]); const Value X_46986 = c.fn->held_()[1];  Value t_46988 = c[0]; 
return (truthy(({ const bool t90246 = v_46985; !t90246 ? Value(t90246) : ({ const Value t90245[] = {t_46988, Value(4.2), Value(7.6)}; call(G.on6_5939, undefined, t90245, uint32_t(3)); }); })) ? listed({add(X_46986, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_46986, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 175625
Value w6395(const Call& c) { (void)c;   const double hx7_47288 = num(c.fn->held_()[0]); const Value hy2_47289 = c.fn->held_()[1]; const Value c2_47270 = c.fn->held_()[2]; const double tilt2_47287 = num(c.fn->held_()[3]); const Value d_47272 = c.fn->held_()[4]; const Value G21_47271 = c.fn->held_()[5];  Value p_47296 = c[0]; 
(void)({ const Value t90858 = p_47296; ({ const Value t90859[] = {Value(hx7_47288), hy2_47289, Value(function(w6396, "", 1, {c2_47270}, 2)), Value(((tilt2_47287 * num(d_47272)) * 1.75)), Value(1.0)}; invoke(t90858, NM(419), SITE(58265), t90859, uint32_t(5)); }); });
if ((tilt2_47287 > 0.8)) {
{
double a2_47298 = (hx7_47288 - (num(d_47272) * 0.13)); double y_47299 = (num(hy2_47289) - 0.03);
(void)({ const Value t90860 = p_47296; ({ const Value t90861[] = {listed({listed({Value(a2_47298), Value(y_47299)}), listed({Value((a2_47298 - (num(d_47272) * 0.03))), Value((num(get(G21_47271, NM(2369), SITE(58266))) - 0.12))})}), TX(4778), Value(0.014)}; invoke(t90860, NM(204), SITE(58267), t90861, uint32_t(3)); }); });
}
}
return undefined;
}
// at 178396
Value w6513(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_47800 = num(c.fn->held_()[0]); const Value a2_47796 = c.fn->held_()[1]; const Value w_47801 = c.fn->held_()[2]; const Value q2_47795 = c.fn->held_()[3]; const Value c2_47791 = c.fn->held_()[4]; const Value G21_47794 = c.fn->held_()[5]; const Value d_47792 = c.fn->held_()[6]; const double t1_47798 = num(c.fn->held_()[7]); const double t2_47799 = num(c.fn->held_()[8]); const Value go4_47802 = c.fn->held_()[9]; const double bank7_47797 = num(c.fn->held_()[10]); const Value P15_47793 = c.fn->held_()[11]; const Value foot8_47804 = c.fn->held_()[12];  Value t_47807 = c[0]; 
Value y_47808 = (less(t_47807, Value(walk6_47800), 0) ? made(SHAPE(1047), {TX(3117), add(a2_47796, Value(0.1)), Value(1.0), TX(70), t_47807}) : ({ const Value t91743 = w_47801; ({ const Value t91744[] = {t_47807}; invoke(t91743, NM(54), SITE(58852), t91744, uint32_t(1)); }); })); Value s2_47809 = made(SHAPE(1047), {get(q2_47795, NM(731), SITE(58853)), add(a2_47796, Value(1.05)), Value((-1.0)), TX(70), t_47807}); Value o_47810 = ({ const Value t91745[] = {q2_47795, c2_47791, t_47807, Value(99.0)}; call(G.props_6091, undefined, t91745, uint32_t(4)); }); Value z_47811 = ({ const Value t91746[] = {G21_47794, get(d_47792, NM(265), SITE(58854)), t_47807}; call(G.see2_6096, undefined, t91746, uint32_t(3)); });
if (truthy(({ const Value t91747 = y_47808; !truthy(t91747) ? t91747 : Value(less(t_47807, Value(walk6_47800), 3)); }))) {
(void)({ const double t91748 = 1.0; set(y_47808, NM(139), Value(t91748), SITE(58855)); t91748; });
}
Value it_47812 = Value(array());
if (less(t_47807, Value(walk6_47800), 0)) {
{
(void)({ const Value t91749 = it_47812; ({ const Value t91750[] = {f6509(y_47808, s2_47809, t_47807, Value(t1_47798), TX(3306)), f6509(s2_47809, y_47808, t_47807, Value(t2_47799), TX(4843))}; invoke(t91749, NM(2), SITE(58856), t91750, uint32_t(2)); }); });
if (truthy(({ const Value t91751[] = {t_47807, Value((t1_47798 + 1.6)), Value((t2_47799 - 0.6))}; call(G.on10_6083, undefined, t91751, uint32_t(3)); }))) {
{
(void)({ const Value t91752 = TX(70); set(s2_47809, NM(144), t91752, SITE(58857)); t91752; });
(void)({ const Value t91753 = TX(3306); set(s2_47809, NM(58), t91753, SITE(58858)); t91753; });
(void)({ const Value t91754 = made(SHAPE(148), {listed({Value((0.3 + (0.03 * std::sin((num(t_47807) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_47809, NM(832), t91754, SITE(58859)); t91754; });
}
}
}
} else {
(void)({ const Value t91755 = (less(t_47807, add(go4_47802, Value(1.0)), 0) ? TX(1165) : TX(1317)); set(s2_47809, NM(144), t91755, SITE(58860)); t91755; });
}
if (truthy(({ const double t91756 = bank7_47797; !truthy(t91756) ? Value(t91756) : Value(less(t_47807, Value((t1_47798 - 0.4)), 0)); }))) {
{
(void)({ const Value t91757 = TX(1280); set(y_47808, NM(144), t91757, SITE(58861)); t91757; });
(void)({ const Value t91758 = TX(1043); set(y_47808, NM(58), t91758, SITE(58862)); t91758; });
}
}
Value g_47813 = f6512(t_47807, G21_47794, go4_47802); Value clerk_47814 = (truthy(bank7_47797) ? ({ Value t91759 = listed({listed({Value(0.0), add(a2_47796, Value(0.62)), TX(70), made(SHAPE(1009), {made(SHAPE(148), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_47796, Value(0.62)), TX(70), made(SHAPE(169), {TX(1043)})}), listed({Value(4.2), add(get(P15_47793, NM(327), SITE(58863)), Value(0.6)), TX(70)})}); f5930(t_47807, TX(4839), t91759, made(SHAPE(997), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1129), {made(SHAPE(1135), {g_47813, Value((num(g_47813) / num(get(get(G21_47794, NM(387), SITE(58864)), NM(158), SITE(58865))))), Value((num(g_47813) / num(get(get(G21_47794, NM(387), SITE(58866)), NM(158), SITE(58867))))), Value(0.0), Value((less(t_47807, go4_47802, 1) && !truthy(foot8_47804))), Value(((less(t_47807, get(w_47801, NM(153), SITE(58868)), 1) && !truthy(foot8_47804)) ? 1.0 : 0.0))}), ({ Arr* t91760 = array(5); spread(t91760, get(o_47810, NM(2376), SITE(58869))); spread(t91760, (truthy(({ const Value t91762 = foot8_47804; !truthy(t91762) ? t91762 : Value(less(t_47807, get(w_47801, NM(153), SITE(58870)), 1)); })) ? listed({({ const Value t91761[] = {TX(3117), G21_47794, t_47807, g_47813}; call(G.leads_6099, undefined, t91761, uint32_t(4)); })}) : Value(array()))); spread(t91760, (truthy(({ const Value t91763 = clerk_47814; !truthy(t91763) ? t91763 : Value(less(t_47807, Value(4.2), 0)); })) ? listed({clerk_47814}) : Value(array()))); t91760->push(s2_47809); spread(t91760, (truthy(y_47808) ? listed({y_47808}) : Value(array()))); Value{t91760}; }), get(o_47810, NM(694), SITE(58871)), get(z_47811, NM(488), SITE(58872)), ({ Arr* t91764 = array(3); t91764->push(Value(function(w6514, "", 1, {g_47813, G21_47794, d_47792, t_47807}, 2))); spread(t91764, get(o_47810, NM(387), SITE(58873))); spread(t91764, ({ const Value t91765 = it_47812; ({ const Value t91766[] = {global(NM(540), SITE(58874))}; invoke(t91765, NM(53), SITE(58875), t91766, uint32_t(1)); }); })); Value{t91764}; })});
}
// filmOf3 178672
Value f6574(Value a2_48017, Value s2_48018, Value n3_48019, Value coat3_48020, Value classes_48021, Value show4_48022, Value homeOf2_48023) { Globals& G = *now_; 
Value w_48024 = made(SHAPE(1156), {get(n3_48019, NM(2079), SITE(59092)), ({ double t92073 = ((num(get(n3_48019, NM(438), SITE(59093))) - 1.0) * 20.0); add(Value(t92073), get(n3_48019, NM(2079), SITE(59094))); })});
if ((equal(({ Value t92075; t92075 = ({ const Value t92076 = show4_48022; if (t92076.none()) goto L92074; get(t92076, NM(2149), SITE(59095)); }); L92074: t92075; }), TX(2982)) && !equal(a2_48017, TX(3059)))) {
{
Value c2_48026 = ({ const Value t92077 = get(n3_48019, NM(1503), SITE(59096)); ({ const Value t92078[] = {Value(function(w6575, "", 1, {show4_48022}, 2))}; invoke(t92077, NM(381), SITE(59097), t92078, uint32_t(1)); }); }); Value b_48027 = ({ const Value t92079 = get(s2_48018, NM(1503), SITE(59098)); ({ const Value t92080[] = {Value(function(w6576, "", 1, {c2_48026}, 2))}; invoke(t92079, NM(381), SITE(59099), t92080, uint32_t(1)); }); });
if (truthy(({ const Value t92084 = ({ const Value t92083 = ({ const Value t92081 = c2_48026; !truthy(t92081) ? t92081 : b_48027; }); !truthy(t92083) ? t92083 : Value(({ Value t92082 = get(b_48027, NM(141), SITE(59100)); !equal(t92082, get(c2_48026, NM(141), SITE(59101))); })); }); !truthy(t92084) ? t92084 : Value(less(get(c2_48026, NM(141), SITE(59102)), Value(0.0), 0)); }))) {
return made(SHAPE(1064), {TX(2989), ({ Obj* t92085 = object(8); copyInto(t92085, w_48024); t92085->put(NM(141), get(c2_48026, NM(141), SITE(59103))); t92085->put(NM(1185), ({ const Value t92086[] = {c2_48026}; call(coat3_48020, undefined, t92086, uint32_t(1)); })); t92085->put(NM(430), get(show4_48022, NM(430), SITE(59104))); t92085->put(NM(1508), ({ const Value t92087 = get(get(show4_48022, NM(143), SITE(59105)), NM(1508), SITE(59106)); truthy(t92087) ? t92087 : null; })); t92085->put(NM(2382), get(get(show4_48022, NM(143), SITE(59107)), NM(2382), SITE(59108))); t92085->put(NM(2383), get(get(show4_48022, NM(143), SITE(59109)), NM(2383), SITE(59110))); copyInto(t92085, (equal(get(show4_48022, NM(430), SITE(59111)), TX(3298)) ? made(SHAPE(1157), {({ const Value t92088[] = {n3_48019}; call(homeOf2_48023, undefined, t92088, uint32_t(1)); })}) : Value(0.0))); Value{t92085}; })});
}
}
}
Value e_48025 = get(s2_48018, NM(2200), SITE(59112));
if (truthy(({ const Value t92093 = ({ const bool t92089 = equal(a2_48017, TX(3318)); !t92089 ? Value(t92089) : e_48025; }); !truthy(t92093) ? t92093 : ({ Value t92091; t92091 = ({ const Value t92092 = get(n3_48019, NM(2166), SITE(59113)); if (t92092.none()) goto L92090; get(t92092, NM(2211), SITE(59114)); }); L92090: t92091; }); }))) {
{
Value l_48030 = ({ const Value t92094 = get(get(n3_48019, NM(2166), SITE(59115)), NM(2091), SITE(59116)); ({ const Value t92095[] = {Value((-1.0))}; invoke(t92094, NM(54), SITE(59117), t92095, uint32_t(1)); }); }); Value car3_48031 = (equal(get(e_48025, NM(2197), SITE(59122)), TX(3578)) ? get(s2_48018, NM(2231), SITE(59118)) : ({ const Value t92098 = ({ const Value t92096 = get(s2_48018, NM(1503), SITE(59119)); ({ const Value t92097[] = {Value(function(w6577, "", 1, {e_48025}, 2))}; invoke(t92096, NM(381), SITE(59120), t92097, uint32_t(1)); }); }); truthy(t92098) ? t92098 : element(get(s2_48018, NM(1503), SITE(59121)), 0.0); })); Value q2_48032 = ({ const Value t92102 = car3_48031; !truthy(t92102) ? t92102 : ({ Obj* t92099 = object(5); copyInto(t92099, w_48024); t92099->put(NM(141), get(car3_48031, NM(141), SITE(59123))); t92099->put(NM(1185), ((looseEqual(get(car3_48031, NM(1185), SITE(59124)), null) && equal(get(e_48025, NM(2197), SITE(59125)), TX(3578))) ? Value(0.0) : ({ const Value t92100[] = {car3_48031}; call(coat3_48020, undefined, t92100, uint32_t(1)); }))); t92099->put(NM(438), get(s2_48018, NM(438), SITE(59126))); t92099->put(NM(133), ({ const Value t92101[] = {e_48025}; call(G.hourOf2_6120, undefined, t92101, uint32_t(1)); })); Value{t92099}; }); });
if (truthy(({ const bool t92105 = ((!truthy(q2_48032) || !truthy(l_48030)) || !less(get(l_48030, NM(2252), SITE(59127)), Value(0.0), 1)); t92105 ? Value(t92105) : ({ const Value t92103 = listed({TX(3517), TX(3518), TX(670)}); ({ const Value t92104[] = {get(e_48025, NM(57), SITE(59128))}; invoke(t92103, NM(306), SITE(59129), t92104, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_48025, NM(57), SITE(59130)), TX(3515))) {
{
Value m3_48035 = ({ Value t92106 = get(n3_48019, NM(1177), SITE(59131)); element(t92106, glue({get(car3_48031, NM(141), SITE(59132)), TX(2852), get(e_48025, NM(1431), SITE(59133))})); });
return (truthy(m3_48035) ? made(SHAPE(1064), {TX(3269), ({ Obj* t92107 = object(5); copyInto(t92107, q2_48032); t92107->put(NM(57), TX(3515)); t92107->put(NM(2252), get(m3_48035, NM(2252), SITE(59134))); t92107->put(NM(1269), get(e_48025, NM(946), SITE(59135))); t92107->put(NM(2461), Value(equal(get(e_48025, NM(1431), SITE(59136)), Value(4.0)))); Value{t92107}; })}) : null);
}
}
Value key7_48033 = ({ const Value t92109 = ({ const Value t92108 = get(e_48025, NM(2258), SITE(59137)); truthy(t92108) ? t92108 : get(e_48025, NM(2291), SITE(59138)); }); truthy(t92109) ? t92109 : (truthy(get(e_48025, NM(1558), SITE(59140))) ? TX(2552) : get(e_48025, NM(57), SITE(59139))); });
if (truthy(({ Value t92111; t92111 = ({ const Value t92112 = get(get(n3_48019, NM(2166), SITE(59141)), NM(2154), SITE(59142)); if (t92112.none()) goto L92110; get(t92112, NM(421), SITE(59143)); }); L92110: t92111; }))) {
return null;
}
if (truthy(({ const bool t92117 = !truthy(({ const Value t92115 = ({ const Value t92113 = global(NM(51), SITE(59144)); ({ const Value t92114[] = {get(s2_48018, NM(2241), SITE(59145))}; invoke(t92113, NM(1374), SITE(59146), t92114, uint32_t(1)); }); }); ({ const Value t92116[] = {global(NM(540), SITE(59147))}; invoke(t92115, NM(56), SITE(59148), t92116, uint32_t(1)); }); })); t92117 ? Value(t92117) : get(get(s2_48018, NM(2102), SITE(59149)), NM(2337), SITE(59150)); }))) {
return made(SHAPE(1064), {TX(3269), ({ Obj* t92118 = object(4); copyInto(t92118, q2_48032); t92118->put(NM(57), TX(4861)); t92118->put(NM(1745), Value((truthy(get(get(s2_48018, NM(2102), SITE(59151)), NM(2337), SITE(59152))) ? 1.0 : 0.0))); t92118->put(NM(2252), ({ const Value t92119 = get(l_48030, NM(2252), SITE(59153)); ({ const Value t92120[] = {Value(3.0)}; invoke(t92119, NM(195), SITE(59154), t92120, uint32_t(1)); }); })); Value{t92118}; })});
}
if (truthy(({ const Value t92121 = get(e_48025, NM(2258), SITE(59155)); !truthy(t92121) ? t92121 : Value(!truthy(element(get(s2_48018, NM(2241), SITE(59156)), key7_48033))); }))) {
return made(SHAPE(1064), {TX(3269), ({ Obj* t92122 = object(4); copyInto(t92122, q2_48032); t92122->put(NM(57), TX(4801)); t92122->put(NM(2258), ({ Value t92124; t92124 = ({ const Value t92125 = element(classes_48021, get(e_48025, NM(2258), SITE(59157))); if (t92125.none()) goto L92123; get(t92125, NM(65), SITE(59158)); }); L92123: t92124; })); t92122->put(NM(2252), ({ const Value t92126 = get(l_48030, NM(2252), SITE(59159)); ({ const Value t92127[] = {Value(3.0)}; invoke(t92126, NM(195), SITE(59160), t92127, uint32_t(1)); }); })); Value{t92122}; })});
}
}
}
if (truthy(({ const Value t92132 = ({ Value t92129; t92129 = ({ const Value t92131 = ({ const Value t92130 = get(n3_48019, NM(520), SITE(59161)); if (t92130.none()) goto L92128; get(t92130, NM(82), SITE(59162)); }); if (t92131.none()) goto L92128; lengthOf(t92131, SITE(59163)); }); L92128: t92129; }); !truthy(t92132) ? t92132 : Value(!truthy(get(s2_48018, NM(520), SITE(59164)))); }))) {
{
Value k_48036 = ({ const Value t92133 = get(get(n3_48019, NM(520), SITE(59165)), NM(82), SITE(59166)); ({ const Value t92134[] = {Value((-1.0))}; invoke(t92133, NM(54), SITE(59167), t92134, uint32_t(1)); }); }); Value p_48037 = get(n3_48019, NM(520), SITE(59168)); Value c2_48038 = element(({ const Value t92135 = get(n3_48019, NM(1503), SITE(59169)); ({ const Value t92136[] = {Value(function(w6578, "", 1, {}, 2))}; invoke(t92135, NM(53), SITE(59170), t92136, uint32_t(1)); }); }), 0.0);
if (truthy(c2_48038)) {
return made(SHAPE(1064), {TX(4888), ({ Obj* t92137 = object(7); copyInto(t92137, w_48024); t92137->put(NM(141), get(c2_48038, NM(141), SITE(59171))); t92137->put(NM(1185), ({ const Value t92138[] = {c2_48038}; call(coat3_48020, undefined, t92138, uint32_t(1)); })); t92137->put(NM(2258), get(element(classes_48021, k_48036), NM(65), SITE(59172))); t92137->put(NM(946), element(get(element(classes_48021, k_48036), NM(65), SITE(59173)), 0.0)); t92137->put(NM(438), get(p_48037, NM(438), SITE(59174))); t92137->put(NM(146), lengthOf(get(n3_48019, NM(2240), SITE(59175)), SITE(59176))); Value{t92137}; })});
}
}
}
return null;
}
// moveTo 187434
Value f6633(Value id_48265, Value byLand_48266) { Globals& G = *now_; 
(void)({ const Value t92691 = id_48265; set(G.S36_6506, NM(1856), t92691, SITE(59581)); t92691; });
(void)({ const Value t92692 = G.store4_4979; ({ const Value t92693[] = {TX(5008), id_48265}; invoke(t92692, NM(200), SITE(59582), t92693, uint32_t(2)); }); });
Value l_48267 = ({ const Value t92697 = ({ Value t92695; t92695 = ({ const Value t92696 = element(G.SITES_2121, id_48265); if (t92696.none()) goto L92694; get(t92696, NM(79), SITE(59583)); }); L92694: t92695; }); truthy(t92697) ? t92697 : element(G.LANDOF_6508, id_48265); });
if (truthy(({ const Value t92702 = ({ const bool t92698 = !truthy(byLand_48266); !t92698 ? Value(t92698) : l_48267; }); !truthy(t92702) ? t92702 : Value(!equal(({ Value t92700; t92700 = get(({ const Value t92701 = get(G.tour_6800, NM(150), SITE(59584)); if (t92701.none()) goto L92699; get(t92701, NM(79), SITE(59585)); }), NM(50), SITE(59586)); L92699: t92700; }), l_48267)); }))) {
{
Value n3_48268 = ({ const Value t92703 = G.LANDS3_3659; ({ const Value t92704[] = {Value(function(w6634, "", 1, {l_48267}, 2))}; invoke(t92703, NM(480), SITE(59587), t92704, uint32_t(1)); }); });
if (less(n3_48268, Value(0.0), 3)) {
{
(void)({ const Value t92705 = G.tour_6800; ({ const Value t92706[] = {TX(1910), n3_48268}; invoke(t92705, NM(486), SITE(59588), t92706, uint32_t(2)); }); });
(void)({ const Value t92707 = G.tour_6800; invoke(t92707, NM(399), SITE(59589), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t92708 = G.venue_6801; ({ const Value t92709[] = {({ const Value t92710 = id_48265; truthy(t92710) ? t92710 : null; })}; invoke(t92708, NM(1856), SITE(59590), t92709, uint32_t(1)); }); });
(void)f6638(undefined);
if (equal(get(G.S36_6506, NM(348), SITE(59591)), TX(227))) {
(void)({ const Value t92711 = G.garage2_6806; ({ const Value t92712[] = {call(G.mineNow_6523, undefined, nullptr, uint32_t(0))}; invoke(t92711, NM(399), SITE(59592), t92712, uint32_t(1)); }); });
}
return undefined;
}
// PANELS 23
Value w6751(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_220;
}
// at 96
Value w6770(const Call& c) { (void)c;     Value xs_48656 = c[0]; Value ys_48657 = c[1]; Value x_48658 = c[2]; 
if (less(x_48658, element(xs_48656, 0.0), 2)) {
return element(ys_48657, 0.0);
}
{ double i_48660 = 1.0;
for (; ({ double t94906 = i_48660; less(Value(t94906), lengthOf(xs_48656, SITE(62076)), 0); }); (i_48660 = (i_48660 + 1.0))) {
if (less(x_48658, element(xs_48656, i_48660), 2)) {
return ({ Value t94911 = element(ys_48657, (i_48660 - 1.0)); add(t94911, Value(({ double t94910 = ({ double t94908 = ({ Value t94907 = element(ys_48657, i_48660); (num(t94907) - num(element(ys_48657, (i_48660 - 1.0)))); }); (t94908 * (num(x_48658) - num(element(xs_48656, (i_48660 - 1.0))))); }); (t94910 / ({ Value t94909 = element(xs_48656, i_48660); (num(t94909) - num(element(xs_48656, (i_48660 - 1.0)))); })); }))); });
}
} }
double n3_48659 = (num(lengthOf(xs_48656, SITE(62077))) - 1.0);
return Value(Jmax(0.0, num(({ Value t94916 = element(ys_48657, n3_48659); add(t94916, Value(({ double t94915 = ({ double t94913 = ({ Value t94912 = element(ys_48657, n3_48659); (num(t94912) - num(element(ys_48657, (n3_48659 - 1.0)))); }); (t94913 * (num(x_48658) - num(element(xs_48656, n3_48659)))); }); (t94915 / ({ Value t94914 = element(xs_48656, n3_48659); (num(t94914) - num(element(xs_48656, (n3_48659 - 1.0)))); })); }))); }))));
}
// q_ 976
Value f6892(Value k_49090, Value Q6_49075) { 
return ({ const Value t96057 = Q6_49075; ({ const Value t96058[] = {Value(function(w6893, "", 1, {k_49090}, 2))}; invoke(t96057, NM(381), SITE(63198), t96058, uint32_t(1)); }); });
}
// max 3047
Value w7091(const Call& c) { (void)c;     Value r_50362 = c[0]; 
return Value((std::ceil(((num(r_50362) * 1.1) / 1000.0)) * 1000.0));
}
// back 3184
Value w7104(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_50453 = c[0]; Value S37_50454 = c[1]; Value D10_50455 = c[2]; 
Value W9_50456 = TX(5977); Value st6_50457 = made(SHAPE(1232), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t99254 = p_50453; ({ const Value t99255[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t99256 = p_50453; ({ const Value t99257[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5978), TX(5979), TX(5740)}; invoke(t99256, NM(658), SITE(65238), t99257, uint32_t(7)); }); }), TX(5824), Value(1.4)}; invoke(t99254, NM(307), SITE(65239), t99255, uint32_t(5)); }); });
(void)({ const Value t99258 = p_50453; ({ const Value t99259[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4817), TX(5477), Value(1.0)}; invoke(t99258, NM(307), SITE(65240), t99259, uint32_t(5)); }); });
(void)({ const Value t99260 = p_50453; ({ const Value t99261[] = {S37_50454, get(S37_50454, NM(24), SITE(65241)), get(S37_50454, NM(251), SITE(65242)), Value(53.6), Value(3.8), TX(5885)}; invoke(t99260, NM(1074), SITE(65243), t99261, uint32_t(6)); }); });
(void)({ const Value t99262 = p_50453; ({ const Value t99263[] = {S37_50454, Value(56.0), made(SHAPE(1287), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_50456, W9_50456, TX(5886)}), Value(5.0), TX(5729)})}; invoke(t99262, NM(2688), SITE(65244), t99263, uint32_t(3)); }); });
(void)({ const Value t99264 = p_50453; ({ const Value t99265[] = {S37_50454, Value(40.6), Value(11.2), W9_50456, made(SHAPE(1259), {st6_50457, TX(5729)})}; invoke(t99264, NM(2689), SITE(65245), t99265, uint32_t(5)); }); });
(void)({ const Value t99266 = p_50453; ({ const Value t99267[] = {add(add(TX(5468), get(S37_50454, NM(2690), SITE(65246))), TX(2801)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5884), made(SHAPE(1262), {Value(44.0)})}; invoke(t99266, NM(109), SITE(65247), t99267, uint32_t(6)); }); });
(void)({ const Value t99268[] = {p_50453, Value(58.0), Value(6.0), Value(56.0), f6962(D10_50455, TOP16_49448, bodyOf3_49438), made(SHAPE(1286), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st6_50457, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_49456, undefined, t99268, uint32_t(6)); });
(void)({ const Value t99269 = p_50453; ({ const Value t99270[] = {get(U2_49437, NM(146), SITE(65248)), Value(58.0), Value((-16.0)), Value(6.4), TX(5884)}; invoke(t99269, NM(109), SITE(65249), t99270, uint32_t(5)); }); });
for (Walk t99271(get(self, NM(1216), SITE(65250))); t99271.next();) { const Value t99272 = listOf(t99271.now()); Value X_50458 = element(t99272, 0.0); Value y_50459 = element(t99272, 1.0); Value n3_50460 = element(t99272, 2.0); Value a2_50461 = element(t99272, 3.0); Value b_50462 = element(t99272, 4.0);
{
{ double k_50463 = 0.0;
for (; (k_50463 <= 8.0); (k_50463 = (k_50463 + 1.0))) {
{
Value w_50464 = ({ const Value t99274[] = {Value(((-120.0) + (30.0 * k_50463)))}; call(clk2_49426, undefined, t99274, uint32_t(1)); }); double c2_50465 = std::cos(num(w_50464)); double s2_50466 = std::sin(num(w_50464)); bool q2_50467 = (Jmod(k_50463, 4.0) == 0.0);
(void)({ const Value t99275 = p_50453; ({ const Value t99276[] = {((equal(n3_50460, TX(5426)) ? (k_50463 == 8.0) : (k_50463 == 0.0)) ? TX(5888) : W9_50456), Value((q2_50467 ? 1.9 : 1.0)), add(X_50458, Value((c2_50465 * 26.0))), add(y_50459, Value((s2_50466 * 26.0))), add(X_50458, Value((c2_50465 * (q2_50467 ? 20.0 : 22.6)))), add(y_50459, Value((s2_50466 * (q2_50467 ? 20.0 : 22.6))))}; invoke(t99275, NM(49), SITE(65251), t99276, uint32_t(6)); }); });
}
} }
for (Walk t99277(listed({listed({a2_50461, Value((-14.0))}), listed({b_50462, Value(14.0)})})); t99277.next();) { const Value t99278 = listOf(t99277.now()); Value q2_50468 = element(t99278, 0.0); Value u_50469 = element(t99278, 1.0);
if (truthy(({ const Value t99279[] = {q2_50468}; call(global(NM(666), SITE(65252)), undefined, t99279, uint32_t(1)); }))) {
(void)({ const Value t99280 = p_50453; ({ const Value t99281[] = {q2_50468, add(X_50458, u_50469), add(y_50459, Value(17.0)), Value(7.0), W9_50456, made(SHAPE(173), {Value(5.0)})}; invoke(t99280, NM(109), SITE(65253), t99281, uint32_t(6)); }); });
} else {
(void)({ const Value t99282 = p_50453; ({ const Value t99283[] = {q2_50468, add(X_50458, u_50469), add(y_50459, Value(17.0)), Value(6.4), W9_50456, st6_50457}; invoke(t99282, NM(2687), SITE(65254), t99283, uint32_t(6)); }); });
}
}
(void)({ const Value t99284 = p_50453; ({ const Value t99285[] = {n3_50460, X_50458, add(y_50459, Value(25.0)), Value(5.4), TX(5884), made(SHAPE(1277), {Value(26.0), Value(5.0)})}; invoke(t99284, NM(109), SITE(65255), t99285, uint32_t(6)); }); });
}
}
return undefined;
}
// alias 3614
Value w7147(const Call& c) { Globals& G = *now_; (void)c;     Value t_50740 = c[0]; 
for (Keys t99917(G.ROWS_122); t99917.next();) { Value i_50741 = t99917.now();
if (({ Value t99918 = element(t_50740, element(element(G.ROWS_122, i_50741), 0.0)); !equal(t99918, ({ 0.0; undefined; })); })) {
(void)({ const Value t99919 = global(NM(51), SITE(65625)); ({ const Value t99920[] = {t_50740, i_50741, made(SHAPE(1299), {element(t_50740, element(element(G.ROWS_122, i_50741), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t99919, NM(1597), SITE(65626), t99920, uint32_t(3)); }); });
}
}
return t_50740;
}
// function 4589
Value w7193(const Call& c) { (void)c;   const Value g_51031 = c.fn->held_()[0];  Value s2_51032 = c[0]; 
return ({ const Value t100361 = g_51031; ({ Arr* t100362 = array(1); spread(t100362, s2_51032); const Value t100362r = invoke(t100361, NM(45), SITE(65929), t100362->a, uint32_t(t100362->n)); keep(t100362); t100362r; }); });
}
// function 4792
Value w7214(const Call& c) { (void)c;   const Value m3_51186 = c.fn->held_()[0];  Value i_51191 = c[0]; 
return ({ const Value t100677[] = {element(m3_51186, i_51191), Value(16.0)}; call(global(NM(722), SITE(66143)), undefined, t100677, uint32_t(2)); });
}
// live 4962
Value w7251(const Call& c) { Globals& G = *now_; (void)c;     Value p_51315 = c[0]; Value S37_51316 = c[1]; Value D10_51317 = c[2]; Value v_51318 = c[3]; 
Value t_51319 = get(v_51318, NM(153), SITE(66293));
(void)({ const Value t100907 = listed({({ const Value t100903[] = {t_51319}; call(G.oilP_150, undefined, t100903, uint32_t(1)); }), ({ const Value t100904[] = {t_51319}; call(G.oilT_151, undefined, t100904, uint32_t(1)); }), ({ const Value t100905[] = {t_51319}; call(G.water_152, undefined, t100905, uint32_t(1)); }), ({ const Value t100906[] = {t_51319, D10_51317}; call(G.fuel_153, undefined, t100906, uint32_t(2)); })}); ({ const Value t100908[] = {Value(function(w7252, "", 2, {p_51315}, 2))}; invoke(t100907, NM(21), SITE(66294), t100908, uint32_t(1)); }); });
(void)({ const Value t100909 = p_51315; ({ const Value t100910[] = {Value((-40.0)), Value(1.0), ({ const Value t100911 = p_51315; ({ const Value t100912[] = {S37_51316, get(v_51318, NM(0), SITE(66295))}; invoke(t100911, NM(1497), SITE(66296), t100912, uint32_t(2)); }); }), TX(5500), Value(78.0), Value(4.2), TX(6097), Value(0.0)}; invoke(t100909, NM(1508), SITE(66297), t100910, uint32_t(8)); }); });
(void)({ const Value t100913 = p_51315; ({ const Value t100914[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4619)}; invoke(t100913, NM(262), SITE(66298), t100914, uint32_t(4)); }); });
(void)({ const Value t100915 = p_51315; ({ const Value t100916[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(6098)}; invoke(t100915, NM(48), SITE(66299), t100916, uint32_t(5)); }); });
(void)({ const Value t100917 = p_51315; ({ const Value t100918[] = {get(v_51318, NM(38), SITE(66300)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t100919 = v_51318; ({ const Value t100920[] = {TX(6099), TX(6100)}; invoke(t100919, NM(269), SITE(66301), t100920, uint32_t(2)); }); }), ({ Obj* t100921 = object(2); copyInto(t100921, G.DIN_163); t100921->put(NM(1912), Value(21.0)); Value{t100921}; })}; invoke(t100917, NM(2687), SITE(66302), t100918, uint32_t(6)); }); });
(void)({ const Value t100922 = p_51315; ({ const Value t100923[] = {get(v_51318, NM(1072), SITE(66303)), Value((-28.0)), Value(53.5), Value(15.5), TX(6099), ({ Obj* t100924 = object(2); copyInto(t100924, G.DIN_163); t100924->put(NM(1912), Value(46.0)); Value{t100924}; })}; invoke(t100922, NM(2687), SITE(66304), t100923, uint32_t(6)); }); });
(void)({ const Value t100925 = p_51315; ({ const Value t100926[] = {get(v_51318, NM(2695), SITE(66305)), Value((-28.0)), Value(68.5), Value(7.5), TX(6101), made(SHAPE(1301), {Value(1.0)})}; invoke(t100925, NM(39), SITE(66306), t100926, uint32_t(6)); }); });
return undefined;
}
// function 5055
Value w7258(const Call& c) { (void)c;     Value q2_51341 = c[0]; Value i_51342 = c[1]; 
return Value((num(q2_51341) * (truthy(double(i32(num(i_51342)) & i32(1.0))) ? 0.965 : 0.975)));
}
// live 5245
Value w7274(const Call& c) { Globals& G = *now_; (void)c;     Value p_51429 = c[0]; Value S37_51430 = c[1]; Value D10_51431 = c[2]; Value v_51432 = c[3]; 
(void)({ const Value t101351 = p_51429; ({ const Value t101352[] = {get(v_51432, NM(38), SITE(66580)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t101353 = v_51432; ({ const Value t101354[] = {TX(6195), TX(6196)}; invoke(t101353, NM(269), SITE(66581), t101354, uint32_t(2)); }); }), TX(6197), made(SHAPE(1262), {Value(18.0)})}; invoke(t101351, NM(2694), SITE(66582), t101352, uint32_t(7)); }); });
(void)({ const Value t101355 = p_51429; ({ const Value t101356[] = {get(v_51432, NM(1072), SITE(66583)), Value((-31.0)), Value(60.5), Value(14.5), TX(6195), TX(6197), made(SHAPE(1263), {Value(3.0), Value(33.0)})}; invoke(t101355, NM(2694), SITE(66584), t101356, uint32_t(7)); }); });
(void)({ const Value t101357 = p_51429; ({ const Value t101358[] = {get(v_51432, NM(2695), SITE(66585)), Value((-31.0)), Value(72.8), Value(6.4), TX(6198), made(SHAPE(1264), {Value(1.0), Value(33.0)})}; invoke(t101357, NM(39), SITE(66586), t101358, uint32_t(6)); }); });
(void)({ const Value t101359 = p_51429; ({ const Value t101360[] = {Value((-44.0)), Value(0.0), ({ const Value t101361 = p_51429; ({ const Value t101362[] = {S37_51430, get(v_51432, NM(0), SITE(66587))}; invoke(t101361, NM(1497), SITE(66588), t101362, uint32_t(2)); }); }), TX(5471), Value(86.0), Value(5.6), TX(6199), Value(0.0)}; invoke(t101359, NM(1508), SITE(66589), t101360, uint32_t(8)); }); });
(void)({ const Value t101363 = p_51429; ({ const Value t101364[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5453)}; invoke(t101363, NM(262), SITE(66590), t101364, uint32_t(4)); }); });
(void)({ const Value t101365 = p_51429; ({ const Value t101366[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6200)}; invoke(t101365, NM(48), SITE(66591), t101366, uint32_t(5)); }); });
(void)({ const Value t101367 = p_51429; ({ const Value t101368[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t101369[] = {get(v_51432, NM(153), SITE(66592)), D10_51431}; call(G.press_154, undefined, t101369, uint32_t(2)); }), TX(6199)}; invoke(t101367, NM(2693), SITE(66593), t101368, uint32_t(7)); }); });
(void)({ const Value t101370 = p_51429; ({ const Value t101371[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t101372[] = {get(v_51432, NM(153), SITE(66594))}; call(G.water_152, undefined, t101372, uint32_t(1)); }), TX(6199)}; invoke(t101370, NM(2693), SITE(66595), t101371, uint32_t(7)); }); });
(void)({ const Value t101373 = p_51429; ({ const Value t101374[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t101375[] = {get(v_51432, NM(153), SITE(66596))}; call(G.oilP_150, undefined, t101375, uint32_t(1)); }), TX(6199)}; invoke(t101373, NM(2693), SITE(66597), t101374, uint32_t(7)); }); });
return undefined;
}
// live 5294
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value p_51447 = c[0]; Value S37_51448 = c[1]; Value D10_51449 = c[2]; Value v_51450 = c[3]; 
Value t_51451 = get(v_51450, NM(153), SITE(66622));
for (Walk t101422(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t101424[] = {t_51451}; call(G.oilP_150, undefined, t101424, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t101425[] = {t_51451}; call(G.oilT_151, undefined, t101425, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t101426[] = {t_51451, D10_51449}; call(G.press_154, undefined, t101426, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t101427[] = {t_51451}; call(G.water_152, undefined, t101427, uint32_t(1)); })})})); t101422.next();) { const Value t101423 = listOf(t101422.now()); Value px3_51452 = element(t101423, 0.0); Value py2_51453 = element(t101423, 1.0); Value f3_51454 = element(t101423, 2.0);
{
(void)({ const Value t101428 = p_51447; ({ const Value t101429[] = {px3_51452, py2_51453, ({ const Value t101430[] = {Value(((-116.0) + (232.0 * num(({ const Value t101431[] = {f3_51454}; call(G.clamp2_132, undefined, t101431, uint32_t(1)); })))))}; call(G.clk_133, undefined, t101430, uint32_t(1)); }), TX(5500), Value(18.5), Value(3.2), TX(6182), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t101428, NM(1508), SITE(66623), t101429, uint32_t(9)); }); });
(void)({ const Value t101432 = p_51447; ({ const Value t101433[] = {px3_51452, py2_51453, Value(5.0), TX(5766)}; invoke(t101432, NM(262), SITE(66624), t101433, uint32_t(4)); }); });
}
}
(void)({ const Value t101434 = p_51447; ({ const Value t101435[] = {get(v_51450, NM(38), SITE(66625)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t101436 = v_51450; ({ const Value t101437[] = {TX(6214), TX(6215)}; invoke(t101436, NM(269), SITE(66626), t101437, uint32_t(2)); }); }), ({ Obj* t101438 = object(2); copyInto(t101438, G.BOLD_166); t101438->put(NM(1912), Value(20.0)); Value{t101438}; })}; invoke(t101434, NM(2687), SITE(66627), t101435, uint32_t(6)); }); });
(void)({ const Value t101439 = p_51447; ({ const Value t101440[] = {get(v_51450, NM(1072), SITE(66628)), Value(3.0), Value(84.5), Value(13.0), TX(6214), ({ Obj* t101441 = object(2); copyInto(t101441, G.SANS_162); t101441->put(NM(1912), Value(26.0)); Value{t101441}; })}; invoke(t101439, NM(2687), SITE(66629), t101440, uint32_t(6)); }); });
(void)({ const Value t101442 = p_51447; ({ const Value t101443[] = {get(v_51450, NM(2695), SITE(66630)), Value(30.0), Value(85.0), Value(7.0), TX(6214), made(SHAPE(1312), {Value(22.0), Value(700.0)})}; invoke(t101442, NM(39), SITE(66631), t101443, uint32_t(6)); }); });
(void)({ const Value t101444 = p_51447; ({ const Value t101445[] = {Value(0.0), Value((-8.0)), ({ const Value t101446 = p_51447; ({ const Value t101447[] = {S37_51448, get(v_51450, NM(0), SITE(66632))}; invoke(t101446, NM(1497), SITE(66633), t101447, uint32_t(2)); }); }), TX(5471), Value(74.0), Value(5.6), TX(6216), Value(0.0)}; invoke(t101444, NM(1508), SITE(66634), t101445, uint32_t(8)); }); });
(void)({ const Value t101448 = p_51447; ({ const Value t101449[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1820)}; invoke(t101448, NM(262), SITE(66635), t101449, uint32_t(4)); }); });
(void)({ const Value t101450 = p_51447; ({ const Value t101451[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6217)}; invoke(t101450, NM(48), SITE(66636), t101451, uint32_t(5)); }); });
return undefined;
}
// X 6304
Value w7356(const Call& c) { (void)c;     Value f3_51877 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_51877))));
}
// function 6600
Value w7397(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_52024 = c.fn->held_()[0]; const Value S37_52025 = c.fn->held_()[1];  Value i_52029 = c[0]; Value f3_52030 = c[1]; 
return ({ const Value t103375 = self; ({ const Value t103376[] = {p_52024, f3_52030, (({ double t103377 = (num(f3_52030) * num(get(S37_52025, NM(251), SITE(67871)))); less(Value(t103377), get(S37_52025, NM(24), SITE(67872)), 3); }) ? TX(6560) : TX(6561))}; invoke(t103375, NM(1707), SITE(67873), t103376, uint32_t(3)); }); });
}
// function 7045
Value w7440(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_52211 = c.fn->held_()[0]; const Value quiet4_52220 = c.fn->held_()[1]; const Value none2_52222 = c.fn->held_()[2]; const Value D10_52212 = c.fn->held_()[3]; const Value S37_52213 = c.fn->held_()[4]; const Value t_52208 = c.fn->held_()[5]; const Value o_52209 = c.fn->held_()[6]; const double rpm_52239 = num(c.fn->held_()[7]); const bool on13_52225 = truthy(c.fn->held_()[8]); const Value L5_52224 = c.fn->held_()[9]; const Value v_52246 = c.fn->held_()[10]; const double first4_52234 = num(c.fn->held_()[11]); const Value last4_52233 = c.fn->held_()[12]; const Value said2_52248 = c.fn->held_()[13]; const Value lit8_52247 = c.fn->held_()[14];  Value k_52270 = c[0]; Value i_52271 = c[1]; 
Value p_52272 = ({ const Value t104048[] = {x_52211, k_52270}; construct(G.Pen_143, t104048, uint32_t(2)); });
(void)({ const Value t104049 = get(self, NM(586), SITE(68533)); set(p_52272, NM(322), t104049, SITE(68534)); t104049; });
(void)({ const Value t104050 = quiet4_52220; set(p_52272, NM(2298), t104050, SITE(68535)); t104050; });
(void)({ const Value t104051 = none2_52222; set(p_52272, NM(1844), t104051, SITE(68536)); t104051; });
if (!truthy(i_52271)) {
(void)({ const Value t104052 = self; ({ const Value t104053[] = {p_52272, D10_52212, S37_52213, t_52208, o_52209, Value(rpm_52239), Value(on13_52225), Value((truthy(get(element(get(L5_52224, NM(2721), SITE(68539)), 0.0), NM(158), SITE(68540))) ? (num(get(element(get(L5_52224, NM(2721), SITE(68537)), 0.0), NM(158), SITE(68538))) / num(k_52270)) : 0.0))}; invoke(t104052, NM(1177), SITE(68541), t104053, uint32_t(8)); }); });
} else {
(void)({ const double t104054 = 0.0; set(v_52246, NM(2592), Value(t104054), SITE(68542)); t104054; });
}
(void)({ const bool t104055 = (first4_52234 < 0.5); set(p_52272, NM(352), Value(t104055), SITE(68543)); t104055; });
(void)({ const Value t104056 = (((less(last4_52233, Value(0.97), 0) && !truthy(get(D10_52212, NM(2129), SITE(68544)))) && !truthy(get(D10_52212, NM(2712), SITE(68545)))) ? Value(array()) : null); set(p_52272, NM(125), t104056, SITE(68546)); t104056; });
Value f3_52273 = element(get(L5_52224, NM(2721), SITE(68547)), i_52271);
if (truthy(said2_52248)) {
{
(void)({ const double t104058 = (truthy(get(f3_52273, NM(158), SITE(68550))) ? (({ Value t104057 = get(f3_52273, NM(265), SITE(68548)); (num(t104057) - num(get(f3_52273, NM(7), SITE(68549)))); }) / num(k_52270)) : 0.0); set(said2_52248, NM(7), Value(t104058), SITE(68551)); t104058; });
(void)({ const double t104060 = (truthy(get(f3_52273, NM(158), SITE(68554))) ? (({ Value t104059 = get(f3_52273, NM(160), SITE(68552)); (num(t104059) - num(get(f3_52273, NM(8), SITE(68553)))); }) / num(k_52270)) : 0.0); set(said2_52248, NM(8), Value(t104060), SITE(68555)); t104060; });
(void)({ const double t104061 = (truthy(get(f3_52273, NM(158), SITE(68557))) ? (num(get(f3_52273, NM(158), SITE(68556))) / num(k_52270)) : 999.0); set(said2_52248, NM(158), Value(t104061), SITE(68558)); t104061; });
}
}
(void)({ const Value t104062 = said2_52248; set(p_52272, NM(556), t104062, SITE(68559)); t104062; });
(void)({ const Value t104063 = get(D10_52212, NM(975), SITE(68560)); ({ const Value t104064[] = {D10_52212, p_52272, S37_52213, self, v_52246}; invoke(t104063, NM(237), SITE(68561), t104064, uint32_t(5)); }); });
(void)({ const Value t104065 = null; set(p_52272, NM(556), t104065, SITE(68562)); t104065; });
(void)({ Value t104067; t104067 = ({ const Value t104068 = get(D10_52212, NM(387), SITE(68563)); if (t104068.none()) goto L104066; ({ const Value t104069[] = {D10_52212, p_52272, S37_52213, self}; invoke(t104068, NM(237), SITE(68564), t104069, uint32_t(4)); }); }); L104066: t104067; });
(void)({ const Value t104070 = get(p_52272, NM(125), SITE(68565)); put(lit8_52247, i_52271, t104070); t104070; });
(void)({ const Value t104071 = null; set(p_52272, NM(125), t104071, SITE(68566)); t104071; });
return undefined;
}
// function 7877
Value w7522(const Call& c) { (void)c;     Value c2_52659 = c[0]; 
return ({ const Value t104765 = ({ const Value t104764 = get(c2_52659, NM(2135), SITE(69201)); truthy(t104764) ? t104764 : get(c2_52659, NM(1052), SITE(69202)); }); !truthy(t104765) ? t104765 : Value(!truthy(get(c2_52659, NM(754), SITE(69203)))); });
}
// clear 8477
Value w7604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t105737 = Value(array()); set(self, NM(1384), t105737, SITE(70184)); t105737; });
(void)({ const Value t105738 = Value(array()); set(self, NM(125), t105738, SITE(70185)); t105738; });
(void)({ const Value t105739 = Value(object()); set(self, NM(751), t105739, SITE(70186)); t105739; });
(void)({ const Value t105740 = Value(array()); set(self, NM(1116), t105740, SITE(70187)); t105740; });
(void)({ const Value t105741 = Value(array()); set(self, NM(2749), t105741, SITE(70188)); t105741; });
(void)({ const double t105742 = 0.0; set(self, NM(1494), Value(t105742), SITE(70189)); t105742; });
(void)({ const double t105743 = 0.0; set(self, NM(1554), Value(t105743), SITE(70190)); t105743; });
(void)({ const double t105744 = 0.0; set(self, NM(614), Value(t105744), SITE(70191)); t105744; });
(void)({ const double t105745 = 0.0; set(self, NM(2750), Value(t105745), SITE(70192)); t105745; });
(void)({ const Value t105746 = call(G.now_238, undefined, nullptr, uint32_t(0)); set(self, NM(131), t105746, SITE(70193)); t105746; });
(void)({ const Value t105747 = null; set(self, NM(2751), t105747, SITE(70194)); t105747; });
return undefined;
}
// send 8684
Value w7638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_53144 = c[0]; 
(void)({ const bool t106073 = false; set(self, NM(1278), Value(t106073), SITE(70510)); t106073; });
Value w_53145 = get(self, NM(111), SITE(70511));
if (truthy(({ const Value t106077 = ({ const bool t106075 = (!truthy(get(self, NM(132), SITE(70512))) || !truthy(lengthOf(get(self, NM(813), SITE(70513)), SITE(70514)))); t106075 ? Value(t106075) : ({ const Value t106074 = get(self, NM(1094), SITE(70515)); !truthy(t106074) ? t106074 : Value(!truthy(last4_53144)); }); }); truthy(t106077) ? t106077 : Value(({ Value t106076 = call(G.now_238, undefined, nullptr, uint32_t(0)); less(t106076, get(self, NM(1030), SITE(70516)), 0); })); }))) {
return undefined;
}
Value rows5_53146 = ({ const Value t106078 = get(self, NM(813), SITE(70517)); ({ const Value t106079[] = {Value(0.0)}; invoke(t106078, NM(344), SITE(70518), t106079, uint32_t(1)); }); }); Value text2_53147 = add(({ const Value t106082 = ({ const Value t106080 = rows5_53146; ({ const Value t106081[] = {Value(function(w7639, "", 1, {}, 2))}; invoke(t106080, NM(16), SITE(70519), t106081, uint32_t(1)); }); }); ({ const Value t106083[] = {TX(2006)}; invoke(t106082, NM(17), SITE(70520), t106083, uint32_t(1)); }); }), TX(2006));
if (equal(w_53145, TX(6713))) {
{
{ try {
(void)({ const Value t106085 = get(self, NM(634), SITE(70521)); ({ const Value t106086[] = {made(SHAPE(1364), {G.sid_239, text2_53147})}; invoke(t106085, NM(2759), SITE(70522), t106086, uint32_t(1)); }); });
}
 catch (Thrown& t106084) { (void)t106084; 
} }
return undefined;
}
}
(void)({ const bool t106087 = true; set(self, NM(1094), Value(t106087), SITE(70523)); t106087; });
(void)({ const Value t106095 = ({ const Value t106093 = ({ const Value t106091 = ({ const Value t106088[] = {({ const Value t106089 = get(global(NM(728), SITE(70525)), NM(2754), SITE(70526)); truthy(t106089) ? t106089 : TX(2117); }), made(SHAPE(1365), {TX(6736), made(SHAPE(1366), {TX(6737), G.sid_239}), text2_53147, ({ const Value t106090 = last4_53144; !truthy(t106090) ? t106090 : Value(less(lengthOf(text2_53147, SITE(70527)), Value(60000.0), 0)); }), TX(6738)})}; call(global(NM(1285), SITE(70524)), undefined, t106088, uint32_t(2)); }); ({ const Value t106092[] = {Value(function(w7640, "", 1, {self}, 2))}; invoke(t106091, NM(1296), SITE(70528), t106092, uint32_t(1)); }); }); ({ const Value t106094[] = {Value(function(w7641, "", 1, {rows5_53146, self}, 2))}; invoke(t106093, NM(2770), SITE(70529), t106094, uint32_t(1)); }); }); ({ const Value t106096[] = {Value(function(w7642, "", 0, {self}, 2))}; invoke(t106095, NM(2804), SITE(70530), t106096, uint32_t(1)); }); });
return undefined;
}
// function 8700
Value w7641(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows5_53146 = c.fn->held_()[0];  Value e_53150 = c[0]; 
if (((!equal(e_53150, Value(403.0)) && !equal(e_53150, Value(404.0))) && !equal(e_53150, Value(405.0)))) {
(void)({ const Value t106100 = get(self, NM(813), SITE(70536)); ({ Arr* t106101 = array(1); spread(t106101, ({ const Value t106102 = rows5_53146; ({ const Value t106103[] = {Value((-G.MOST_237))}; invoke(t106102, NM(232), SITE(70537), t106103, uint32_t(1)); }); })); const Value t106101r = invoke(t106100, NM(1143), SITE(70538), t106101->a, uint32_t(t106101->n)); keep(t106101); t106101r; }); });
}
({ const Value t106104 = self; const Value t106106 = get(t106104, NM(2748), SITE(70539)); const double t106107 = (num(t106106) + 1.0); set(t106104, NM(2748), Value(t106107), SITE(70540)); t106107; });
(void)({ const Value t106109 = ({ Value t106108 = call(G.now_238, undefined, nullptr, uint32_t(0)); add(t106108, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2748), SITE(70541)))))))); }); set(self, NM(1030), t106109, SITE(70542)); t106109; });
return undefined;
}
// calmer 9105
Value w7693(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t106468; t106468 = ({ const Value t106469 = G.quiet_304; if (t106469.none()) goto L106467; get(t106469, NM(2535), SITE(70786)); }); L106467: t106468; })));
}
// townAt 10623
Value w7810(const Call& c) { (void)c;     Value K2_53937 = c[0]; Value X_53938 = c[1]; 
return ({ const Value t107504 = get(K2_53937, NM(218), SITE(71611)); ({ const Value t107505[] = {Value(function(w7811, "", 1, {X_53938}, 2))}; invoke(t107504, NM(381), SITE(71612), t107505, uint32_t(1)); }); });
}
// fillRect 11801
Value w7859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_54102 = c[0]; Value y_54103 = c[1]; Value w_54104 = c[2]; Value h4_54105 = c[3]; 
(void)({ const Value t107737 = get(G.P2_478, NM(46), SITE(71756)); ({ const Value t107738[] = {self, x_54102, y_54103, w_54104, h4_54105}; invoke(t107737, NM(237), SITE(71757), t107738, uint32_t(5)); }); });
if (truthy(({ const double t107739 = G.off_486; truthy(t107739) ? Value(t107739) : Value((((num(h4_54105) * num(G.ky_489)) < 6.0) && ((num(h4_54105) * num(G.ky_489)) > (-6.0)))); }))) {
return undefined;
}
Value a2_54106 = G.x0_481; Value b_54107 = G.y0_482; Value d_54108 = G.x1_483; Value e_54109 = G.y1_484;
(void)(G.x0_481 = Value(Jmin(num(x_54102), num(add(x_54102, w_54104)))));
(void)(G.y0_482 = Value(Jmin(num(y_54103), num(add(y_54103, h4_54105)))));
(void)(G.x1_483 = add(G.x0_481, Value(std::fabs(num(w_54104)))));
(void)(G.y1_484 = add(G.y0_482, Value(std::fabs(num(h4_54105)))));
(void)f179(true);
(void)(G.x0_481 = a2_54106);
(void)(G.y0_482 = b_54107);
(void)(G.x1_483 = d_54108);
(void)(G.y1_484 = e_54109);
return undefined;
}
// ground 12047
Value w7880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54210 = c[0]; Value z_54211 = c[1]; Value h4_54212 = c[2]; 
if (((({ Value t107923 = get(self, NM(126), SITE(71943)); equal(t107923, ({ 0.0; undefined; })); }) || less(X_54210, get(self, NM(126), SITE(71944)), 0)) || less(X_54210, get(self, NM(127), SITE(71945)), 1))) {
(void)({ const Value t107924 = self; ({ const Value t107925[] = {X_54210, X_54210}; invoke(t107924, NM(75), SITE(71946), t107925, uint32_t(2)); }); });
}
for (Walk t107926(get(self, NM(204), SITE(71947))); t107926.next();) { Value b_54213 = t107926.now();
{
double a2_54214 = ({ double t107927 = std::fabs((num(X_54210) - num(get(b_54213, NM(78), SITE(71948))))); (t107927 / num(get(b_54213, NM(371), SITE(71949)))); });
if (({ double t107929 = (a2_54214 * num(get(b_54213, NM(371), SITE(71950)))); less(Value(t107929), ({ const Value t107928[] = {b_54213}; call(G.wide_520, undefined, t107928, uint32_t(1)); }), 1); })) {
continue;
}
double q2_54215 = (1.0 - num(({ const Value t107930[] = {Value(a2_54214), Value(1.0), Value(1.6)}; call(G.ease_263, undefined, t107930, uint32_t(3)); }))); Value S37_54216 = ({ const Value t107931 = self; ({ const Value t107932[] = {b_54213, X_54210}; invoke(t107931, NM(373), SITE(71951), t107932, uint32_t(2)); }); }); Value n3_54217 = (truthy(S37_54216) ? element(S37_54216, 0.0) : (truthy(get(get(b_54213, NM(164), SITE(71954)), NM(362), SITE(71955))) ? element(({ const Value t107933 = self; ({ const Value t107934[] = {b_54213, X_54210, Value(true)}; invoke(t107933, NM(373), SITE(71952), t107934, uint32_t(3)); }); }), 0.0) : get(b_54213, NM(433), SITE(71953)))); Value F7_54218 = (truthy(S37_54216) ? element(S37_54216, 1.0) : n3_54217); Value L5_54219 = get(b_54213, NM(192), SITE(71956));
if (truthy(({ const Value t107936 = ({ const Value t107935 = S37_54216; !truthy(t107935) ? t107935 : Value(less(z_54211, n3_54217, 3)); }); !truthy(t107936) ? t107936 : Value(less(z_54211, F7_54218, 2)); }))) {
{
(void)(h4_54212 = Value(({ double t107938 = ({ Value t107937 = h4_54212; Jmax(num(t107937), (num(L5_54219) - 9.0)); }); Jmin(t107938, (num(L5_54219) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_54213, NM(164), SITE(71957)), NM(362), SITE(71958))) && !equal(get(b_54213, NM(57), SITE(71959)), TX(2223)))) {
{
double u_54222 = ({ double t107939 = (num(X_54210) - num(get(b_54213, NM(78), SITE(71960)))); (t107939 / num(get(b_54213, NM(371), SITE(71961)))); }); double v_54223 = ({ double t107940 = std::log((num(z_54211) / num(get(b_54213, NM(433), SITE(71962))))); (t107940 / num(get(b_54213, NM(121), SITE(71963)))); }); double e_54224 = Jhypot(u_54222, v_54223); double g_54225 = (({ double t107941 = (u_54222 / num(get(b_54213, NM(371), SITE(71964)))); Jhypot(t107941, (v_54223 / (num(get(b_54213, NM(121), SITE(71965))) * num(z_54211)))); }) / Jmax(e_54224, 0.01)); double d_54226 = Jmax(0.0, ((e_54224 - 1.0) / Jmax(g_54225, 0.000001)));
(void)(h4_54212 = ({ const Value t107942[] = {h4_54212, Value(({ Value t107944 = h4_54212; Jmin(num(t107944), num(add(({ Value t107943 = add(L5_54219, Value((less(z_54211, F7_54218, 1) ? 1.6 : 0.6))); add(t107943, Value((d_54226 * (less(z_54211, get(b_54213, NM(433), SITE(71966)), 1) ? 0.2 : 0.1)))); }), Value(((d_54226 * d_54226) / 700.0))))); })), ({ const Value t107945[] = {z_54211, Value((num(get(b_54213, NM(218), SITE(71967))) * 0.6)), Value((num(get(b_54213, NM(218), SITE(71968))) * 0.95))}; call(G.ease_263, undefined, t107945, uint32_t(3)); })}; call(G.mix3_261, undefined, t107942, uint32_t(3)); }));
double D10_54227 = ({ double t107946 = (Jmax(0.0, (a2_54214 - 1.0)) * num(get(b_54213, NM(371), SITE(71969)))); (t107946 + (Jmax(0.0, (num(z_54211) - (3.0 * num(get(b_54213, NM(363), SITE(71970)))))) * 0.12)); });
(void)(h4_54212 = Value(({ Value t107947 = h4_54212; Jmax(num(t107947), ((num(add(L5_54219, Value(0.4))) - (D10_54227 * 0.12)) - ((D10_54227 * D10_54227) / 700.0))); })));
}
}
double away3_54220 = (Jmax(0.0, (a2_54214 - 1.0)) * num(get(b_54213, NM(371), SITE(71971)))); double side8_54221 = ((away3_54220 * 0.22) + ((away3_54220 * away3_54220) / 700.0));
if (less(z_54211, n3_54217, 0)) {
{
Value eye5_54228 = ({ Value t107950 = ({ const Value t107948 = get(self, NM(4), SITE(71972)); ({ const Value t107949[] = {X_54210}; invoke(t107948, NM(42), SITE(71973), t107949, uint32_t(1)); }); }); add(t107950, Value(G.EYE2_514)); }); double cap5_54229 = ({ Value t107952 = add(L5_54219, Value(0.4)); Jmax(num(t107952), ({ double t107951 = ((num(eye5_54228) - (((num(eye5_54228) - num(L5_54219)) * num(z_54211)) / num(n3_54217))) - 0.25); (t107951 - (num(z_54211) * 0.0012)); })); });
(void)(h4_54212 = ({ const Value t107953[] = {h4_54212, Value(Jmin(num(h4_54212), cap5_54229)), Value(q2_54215)}; call(G.mix3_261, undefined, t107953, uint32_t(3)); }));
if (truthy(({ const Value t107955 = ({ const Value t107954 = get(get(b_54213, NM(164), SITE(71974)), NM(362), SITE(71975)); !truthy(t107954) ? t107954 : Value(less(z_54211, Value((num(get(b_54213, NM(218), SITE(71976))) * 0.8)), 1)); }); !truthy(t107955) ? t107955 : Value(less(z_54211, Value(60.0), 1)); }))) {
(void)(h4_54212 = ({ const Value t107956[] = {h4_54212, Value(({ Value t107958 = h4_54212; Jmin(num(t107958), num(add(({ Value t107957 = add(L5_54219, Value(0.3)); add(t107957, Value(((num(n3_54217) - num(z_54211)) * 0.03))); }), Value(side8_54221)))); })), ({ const Value t107959[] = {z_54211, Value(60.0), Value(110.0)}; call(G.ease_263, undefined, t107959, uint32_t(3)); })}; call(G.mix3_261, undefined, t107956, uint32_t(3)); }));
}
if (truthy(S37_54216)) {
(void)(h4_54212 = Value(({ Value t107960 = h4_54212; Jmax(num(t107960), num(add(L5_54219, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_54213, NM(57), SITE(71977)), TX(2223))) {
{
if (truthy(get(get(b_54213, NM(164), SITE(71978)), NM(362), SITE(71979)))) {
(void)(h4_54212 = ({ const Value t107961[] = {h4_54212, Value(({ Value t107964 = h4_54212; Jmin(num(t107964), num(add(({ Value t107963 = ({ Value t107962 = add(L5_54219, Value(1.6)); add(t107962, Value(((num(z_54211) - num(F7_54218)) * 0.2))); }); add(t107963, Value((Jpow((num(z_54211) - num(F7_54218)), 2.0) / 900.0))); }), Value(side8_54221)))); })), Value(1.0)}; call(G.mix3_261, undefined, t107961, uint32_t(3)); }));
}
if (truthy(({ const Value t107965 = get(get(b_54213, NM(164), SITE(71980)), NM(362), SITE(71981)); !truthy(t107965) ? t107965 : Value(less(z_54211, Value((num(F7_54218) * 9.0)), 0)); }))) {
(void)(h4_54212 = ({ const Value t107966[] = {h4_54212, Value(({ Value t107968 = h4_54212; Jmax(num(t107968), num(({ Value t107967 = add(L5_54219, Value(1.0)); add(t107967, Value(Jmin(7.0, ((num(z_54211) - num(F7_54218)) * 0.012)))); }))); })), Value(q2_54215)}; call(G.mix3_261, undefined, t107966, uint32_t(3)); }));
}
}
}
}
}
}
return h4_54212;
}
// still3 12203
Value w7888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54246 = c[0]; Value H6_54247 = c[1]; Value far8_54248 = c[2]; Value own9_54249 = c[3]; 
return ({ Value t108005 = ({ const Value t108000 = K2_54246; ({ const Value t108001[] = {H6_54247, far8_54248}; invoke(t108000, NM(324), SITE(72013), t108001, uint32_t(2)); }); }); double t108006 = (0.58 - (0.5 * num(({ const Value t108002[] = {K2_54246}; call(G.roughOf_527, undefined, t108002, uint32_t(1)); })))); f192(K2_54246, H6_54247, far8_54248, t108005, t108006, ({ const Value t108003 = get(K2_54246, NM(192), SITE(72014)); ({ const Value t108004[] = {own9_54249}; invoke(t108003, NM(297), SITE(72015), t108004, uint32_t(1)); }); }), Value(90.0)); });
}
// cross 12990
Value w7948(const Call& c) { (void)c;     Value P15_54660 = c[0]; Value a2_54661 = c[1]; Value b_54662 = c[2]; Value t108993 = c[3]; if (t108993.undef()) t108993 = Value(2.6); Value h4_54663 = t108993; 
return ({ const Value t108994 = P15_54660; ({ const Value t108995[] = {listed({listed({listed({a2_54661, Value((num(b_54662) - 0.4))}), listed({a2_54661, add(b_54662, h4_54663)})}), listed({listed({Value((num(a2_54661) - (num(h4_54663) * 0.3))), add(b_54662, Value((num(h4_54663) * 0.64)))}), listed({add(a2_54661, Value((num(h4_54663) * 0.3))), add(b_54662, Value((num(h4_54663) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_54660, NM(265), SITE(72691))))))}; invoke(t108994, NM(276), SITE(72692), t108995, uint32_t(3)); }); });
}
// function 14056
Value w8075(const Call& c) { (void)c;      
return Value(4.97);
}
// function 15186
Value w8203(const Call& c) { (void)c;   const Value r_55845 = c.fn->held_()[0];  Value q2_55884 = c[0]; 
return Value(({ double t112266 = (num(element(q2_55884, 1.0)) - 10.0); (t112266 - (11.0 * num(({ const Value t112265[] = {Value(60.0), Value(Jround(num(element(q2_55884, 0.0))))}; call(r_55845, undefined, t112265, uint32_t(2)); })))); }));
}
// hops 17918
Value w8368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57236 = c[0]; Value l_57237 = c[1]; Value T6_57238 = c[2]; 
const Value t116452 = K2_57236; needObject(t116452); Value c2_57239 = get(t116452, NM(160), SITE(77486)); Value css12_57240 = get(t116452, NM(263), SITE(77487)); Value mixc17_57241 = get(t116452, NM(264), SITE(77488)); Value L5_57242 = get(t116452, NM(192), SITE(77489)); const Value t116453 = T6_57238; needObject(t116453); Value m3_57243 = get(t116453, NM(265), SITE(77490)); Value doy_57244 = ({ const Value t116454[] = {K2_57236}; call(G.doyOf_474, undefined, t116454, uint32_t(1)); }); Value up6_57245 = ({ const Value t116455[] = {doy_57244, Value(118.0), Value(190.0)}; call(G.ease_263, undefined, t116455, uint32_t(3)); }); double on13_57246 = (num(up6_57245) * (1.0 - num(({ const Value t116456[] = {doy_57244, Value((236.0 + (20.0 * num(({ const Value t116457 = T6_57238; ({ const Value t116458[] = {Value(1.0)}; invoke(t116457, NM(158), SITE(77491), t116458, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t116459 = T6_57238; ({ const Value t116460[] = {Value(1.0)}; invoke(t116459, NM(158), SITE(77492), t116460, uint32_t(1)); }); })))))}; call(G.ease_263, undefined, t116456, uint32_t(3)); })))); double H6_57247 = 7.0;
(void)({ const Value t116461 = c2_57239; invoke(t116461, NM(180), SITE(77493), nullptr, uint32_t(0)); });
for (Walk t116462(l_57237); t116462.next();) { Value p_57249 = t116462.now();
if ((Jmod(num(get(p_57249, NM(141), SITE(77494))), 4.0) == 0.0)) {
{
(void)({ const Value t116463 = c2_57239; ({ const Value t116464[] = {get(p_57249, NM(7), SITE(77495)), get(p_57249, NM(8), SITE(77496))}; invoke(t116463, NM(187), SITE(77497), t116464, uint32_t(2)); }); });
(void)({ const Value t116465 = c2_57239; ({ const Value t116466[] = {get(p_57249, NM(7), SITE(77498)), Value(({ Value t116467 = get(p_57249, NM(8), SITE(77499)); (num(t116467) - (H6_57247 * num(m3_57243))); }))}; invoke(t116465, NM(186), SITE(77500), t116466, uint32_t(2)); }); });
}
}
}
(void)({ const Value t116470 = ({ const Value t116468 = T6_57238; ({ const Value t116469[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t116468, NM(182), SITE(77501), t116469, uint32_t(1)); }); }); set(c2_57239, NM(179), t116470, SITE(77502)); t116470; });
(void)({ const double t116471 = Jmax(0.9, (0.16 * num(m3_57243))); set(c2_57239, NM(183), Value(t116471), SITE(77503)); t116471; });
(void)({ const Value t116472 = c2_57239; invoke(t116472, NM(184), SITE(77504), nullptr, uint32_t(0)); });
(void)({ const Value t116473 = c2_57239; invoke(t116473, NM(180), SITE(77505), nullptr, uint32_t(0)); });
(void)({ const Value t116474 = c2_57239; ({ const Value t116475[] = {get(element(l_57237, 0.0), NM(7), SITE(77506)), Value(({ Value t116476 = get(element(l_57237, 0.0), NM(8), SITE(77507)); (num(t116476) - (H6_57247 * num(m3_57243))); }))}; invoke(t116474, NM(187), SITE(77508), t116475, uint32_t(2)); }); });
for (Walk t116477(l_57237); t116477.next();) { Value p_57250 = t116477.now();
(void)({ const Value t116478 = c2_57239; ({ const Value t116479[] = {get(p_57250, NM(7), SITE(77509)), Value(({ Value t116480 = get(p_57250, NM(8), SITE(77510)); (num(t116480) - (H6_57247 * num(m3_57243))); }))}; invoke(t116478, NM(186), SITE(77511), t116479, uint32_t(2)); }); });
}
if (equal(get(element(l_57237, 0.0), NM(141), SITE(77512)), Value(0.0))) {
{
(void)({ const Value t116481 = c2_57239; ({ const Value t116482[] = {get(element(l_57237, 0.0), NM(7), SITE(77513)), Value(({ Value t116483 = get(element(l_57237, 0.0), NM(8), SITE(77514)); (num(t116483) - (H6_57247 * num(m3_57243))); }))}; invoke(t116481, NM(187), SITE(77515), t116482, uint32_t(2)); }); });
(void)({ const Value t116484 = c2_57239; ({ const Value t116485[] = {Value(({ Value t116486 = get(element(l_57237, 0.0), NM(7), SITE(77516)); (num(t116486) - (3.0 * num(m3_57243))); })), get(element(l_57237, 0.0), NM(8), SITE(77517))}; invoke(t116484, NM(186), SITE(77518), t116485, uint32_t(2)); }); });
}
}
(void)({ const Value t116487 = get(T6_57238, NM(269), SITE(77519)); set(c2_57239, NM(179), t116487, SITE(77520)); t116487; });
(void)({ const double t116488 = 0.7; set(c2_57239, NM(183), Value(t116488), SITE(77521)); t116488; });
(void)({ const Value t116489 = c2_57239; invoke(t116489, NM(184), SITE(77522), nullptr, uint32_t(0)); });
if ((on13_57246 < 0.04)) {
return undefined;
}
double h4_57248 = (H6_57247 * Jmin(1.0, (on13_57246 * 1.05)));
(void)({ const Value t116490 = c2_57239; invoke(t116490, NM(180), SITE(77523), nullptr, uint32_t(0)); });
for (Walk t116491(l_57237); t116491.next();) { Value p_57251 = t116491.now();
{
double w_57252 = ((0.16 + (0.3 * on13_57246)) * num(m3_57243)); double lean5_57253 = (((truthy(double(i32(num(get(p_57251, NM(141), SITE(77524)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_57243)); double n3_57254 = 7.0;
{ double e_57255 = 0.0;
for (; (e_57255 <= n3_57254); (e_57255 = (e_57255 + 1.0))) {
{
double u_57256 = (e_57255 / n3_57254);
(void)({ const Value t116493 = c2_57239; const Value t116494 = element(t116493, (truthy(e_57255) ? TX(116) : TX(117))); ({ const Value t116495[] = {Value(({ Value t116497 = add(get(p_57251, NM(7), SITE(77525)), Value((lean5_57253 * u_57256))); (num(t116497) - ((w_57252 * (0.55 + (0.5 * num(({ const Value t116496[] = {get(p_57251, NM(141), SITE(77526)), Value(e_57255), get(T6_57238, NM(266), SITE(77527))}; call(G.hash_264, undefined, t116496, uint32_t(3)); }))))) * (0.6 + (0.6 * u_57256)))); })), Value(({ Value t116498 = get(p_57251, NM(8), SITE(77528)); (num(t116498) - ((u_57256 * h4_57248) * num(m3_57243))); }))}; call(t116494, t116493, t116495, uint32_t(2)); }); });
}
} }
{ double e_57257 = n3_57254;
for (; (e_57257 >= 0.0); (e_57257 = (e_57257 - 1.0))) {
{
double u_57258 = (e_57257 / n3_57254);
(void)({ const Value t116500 = c2_57239; ({ const Value t116501[] = {({ Value t116503 = add(get(p_57251, NM(7), SITE(77529)), Value((lean5_57253 * u_57258))); add(t116503, Value(((w_57252 * (0.55 + (0.5 * num(({ const Value t116502[] = {get(p_57251, NM(141), SITE(77530)), Value(e_57257), add(get(T6_57238, NM(266), SITE(77531)), Value(1.0))}; call(G.hash_264, undefined, t116502, uint32_t(3)); }))))) * (0.6 + (0.6 * u_57258))))); }), Value(({ Value t116504 = get(p_57251, NM(8), SITE(77532)); (num(t116504) - ((u_57258 * h4_57248) * num(m3_57243))); }))}; invoke(t116500, NM(186), SITE(77533), t116501, uint32_t(2)); }); });
}
} }
(void)({ const Value t116505 = c2_57239; invoke(t116505, NM(185), SITE(77534), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116514 = ({ const Value t116506[] = {({ const Value t116507[] = {({ const Value t116508 = K2_57236; ({ const Value t116509[] = {get(T6_57238, NM(139), SITE(77535)), ({ const Value t116510 = L5_57242; ({ const Value t116511[] = {({ const Value t116512[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t116513[] = {doy_57244, Value(215.0), Value(245.0)}; call(G.ease_263, undefined, t116513, uint32_t(3)); })}; call(mixc17_57241, undefined, t116512, uint32_t(3)); })}; invoke(t116510, NM(297), SITE(77536), t116511, uint32_t(1)); }); })}; invoke(t116508, NM(313), SITE(77537), t116509, uint32_t(2)); }); }), get(L5_57242, NM(79), SITE(77538)), Value((0.35 * num(get(L5_57242, NM(224), SITE(77539)))))}; call(mixc17_57241, undefined, t116507, uint32_t(3)); })}; call(css12_57240, undefined, t116506, uint32_t(1)); }); set(c2_57239, NM(27), t116514, SITE(77540)); t116514; });
(void)({ const Value t116515 = c2_57239; invoke(t116515, NM(182), SITE(77541), nullptr, uint32_t(0)); });
if (less(m3_57243, Value(3.0), 1)) {
{
(void)({ const Value t116516 = get(T6_57238, NM(269), SITE(77542)); set(c2_57239, NM(179), t116516, SITE(77543)); t116516; });
(void)({ const double t116517 = 0.6; set(c2_57239, NM(183), Value(t116517), SITE(77544)); t116517; });
(void)({ const Value t116518 = c2_57239; invoke(t116518, NM(35), SITE(77545), nullptr, uint32_t(0)); });
(void)({ const Value t116519 = c2_57239; const Value t116521 = get(t116519, NM(30), SITE(77546)); const double t116522 = (num(t116521) * 0.35); set(t116519, NM(30), Value(t116522), SITE(77547)); t116522; });
(void)({ const Value t116523 = c2_57239; invoke(t116523, NM(184), SITE(77548), nullptr, uint32_t(0)); });
(void)({ const Value t116524 = c2_57239; invoke(t116524, NM(40), SITE(77549), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 19976
Value w8538(const Call& c) { (void)c;   const Value h4_58105 = c.fn->held_()[0];  Value s2_58106 = c[0]; 
Value l_58107 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_58108 = 17.0; Value L5_58109 = Value(array()); Value R5_58110 = Value(array());
{ double i_58111 = 0.0;
for (; (i_58111 <= n3_58108); (i_58111 = (i_58111 + 1.0))) {
{
double y_58112 = (0.2 + ((0.8 * i_58111) / n3_58108)); double w_58113 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_58111) / n3_58108)))), 0.8));
(void)({ const Value t118570 = L5_58109; ({ const Value t118571[] = {listed({Value(((-w_58113) * (0.8 + (0.3 * num(({ const Value t118572[] = {s2_58106, Value(i_58111)}; call(h4_58105, undefined, t118572, uint32_t(2)); })))))), Value((y_58112 - (0.02 * num(({ const Value t118573[] = {s2_58106, Value(i_58111), Value(5.0)}; call(h4_58105, undefined, t118573, uint32_t(3)); })))))})}; invoke(t118570, NM(2), SITE(78854), t118571, uint32_t(1)); }); });
(void)({ const Value t118574 = R5_58110; ({ const Value t118575[] = {listed({Value((w_58113 * (0.8 + (0.3 * num(({ const Value t118576[] = {s2_58106, Value(i_58111), Value(2.0)}; call(h4_58105, undefined, t118576, uint32_t(3)); })))))), Value((y_58112 - (0.03 * num(({ const Value t118577[] = {s2_58106, Value(i_58111), Value(6.0)}; call(h4_58105, undefined, t118577, uint32_t(3)); })))))})}; invoke(t118574, NM(1143), SITE(78855), t118575, uint32_t(1)); }); });
}
} }
return ({ Arr* t118578 = array(5); spread(t118578, l_58107); spread(t118578, L5_58109); spread(t118578, R5_58110); t118578->push(listed({Value(0.01), Value(0.2)})); t118578->push(listed({Value(0.012), Value(0.0)})); Value{t118578}; });
}
// straw2 21371
Value w8587(const Call& c) { Globals& G = *now_; (void)c;     Value o_58255 = c[0]; 
return ({ const Value t118740 = ({ const Value t118738 = ({ const Value t118736[] = {o_58255}; call(G.isLoaded_865, undefined, t118736, uint32_t(1)); }); !truthy(t118738) ? t118738 : Value(!truthy(({ const Value t118737[] = {Value(std::fabs(num(get(o_58255, NM(50), SITE(78914)))))}; call(G.loadOf_863, undefined, t118737, uint32_t(1)); }))); }); !truthy(t118740) ? t118740 : Value(less(({ const Value t118739[] = {Value(std::fabs(num(get(o_58255, NM(50), SITE(78915))))), Value(6.0), Value(91.0)}; call(G.hash_264, undefined, t118739, uint32_t(3)); }), Value(0.8), 0)); });
}
// function 23298
Value w8691(const Call& c) { (void)c;   const Value b_58680 = c.fn->held_()[0]; const Value c2_58681 = c.fn->held_()[1]; const Value a2_58679 = c.fn->held_()[2]; const double t_58678 = num(c.fn->held_()[3]); const Value d_58682 = c.fn->held_()[4];  Value j_58683 = c[0]; 
return Value((0.5 * ({ double t119460 = ({ double t119456 = ({ double t119452 = (2.0 * num(element(b_58680, j_58683))); (t119452 + (({ Value t119451 = element(c2_58681, j_58683); (num(t119451) - num(element(a2_58679, j_58683))); }) * t_58678)); }); (t119456 + ((({ double t119455 = ({ double t119454 = ({ double t119453 = (2.0 * num(element(a2_58679, j_58683))); (t119453 - (5.0 * num(element(b_58680, j_58683)))); }); (t119454 + (4.0 * num(element(c2_58681, j_58683)))); }); (t119455 - num(element(d_58682, j_58683))); }) * t_58678) * t_58678)); }); (t119460 + (num(({ double t119459 = ({ double t119458 = ({ double t119457 = (3.0 * num(element(b_58680, j_58683))); (t119457 - num(element(a2_58679, j_58683))); }); (t119458 - (3.0 * num(element(c2_58681, j_58683)))); }); add(Value(t119459), element(d_58682, j_58683)); })) * Jpow(t_58678, 3.0))); })));
}
// over4 23316
Value w8693(const Call& c) { (void)c;     Value l_58685 = c[0]; 
Value p_58686 = construct(global(NM(397), SITE(79253)), nullptr, uint32_t(0));
for (Walk t119466(l_58685); t119466.next();) { Value q2_58687 = t119466.now();
(void)({ const Value t119467 = p_58686; ({ const Value t119468[] = {q2_58687}; invoke(t119467, NM(692), SITE(79254), t119468, uint32_t(1)); }); });
}
return p_58686;
}
// function 23635
Value w8739(const Call& c) { (void)c;     Value q2_58791 = c[0]; 
return ({ const Value t119676 = q2_58791; invoke(t119676, NM(652), SITE(79391), nullptr, uint32_t(0)); });
}
// P3 28495
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value t_59087 = c[0]; 
return (G.DOM_1096 ? ({ const Value t120309[] = {t_59087}; construct(global(NM(397), SITE(79738)), t120309, uint32_t(1)); }) : t_59087);
}
// skis 28606
Value w8867(const Call& c) { (void)c;     Value c2_59118 = c[0]; Value a2_59119 = c[1]; Value b_59120 = c[2]; Value y_59121 = c[3]; 
for (Walk t120371(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t120371.next();) { const Value t120372 = listOf(t120371.now()); Value u_59122 = element(t120372, 0.0); Value d_59123 = element(t120372, 1.0);
{
(void)({ const Value t120373 = c2_59118; ({ const Value t120374[] = {add(Value((num(a2_59119) - 0.1)), d_59123), add(add(y_59121, Value(0.1)), u_59122)}; invoke(t120373, NM(187), SITE(79772), t120374, uint32_t(2)); }); });
(void)({ const Value t120375 = c2_59118; ({ const Value t120376[] = {Value((num(add(b_59120, Value(0.25))) - num(d_59123))), add(add(y_59121, Value(0.1)), u_59122)}; invoke(t120375, NM(186), SITE(79773), t120376, uint32_t(2)); }); });
(void)({ const Value t120377 = c2_59118; ({ const Value t120378[] = {Value((num(add(b_59120, Value(0.4))) - num(d_59123))), add(add(y_59121, Value(0.1)), u_59122), Value((num(add(b_59120, Value(0.46))) - num(d_59123))), add(add(y_59121, Value(0.2)), u_59122)}; invoke(t120377, NM(243), SITE(79774), t120378, uint32_t(4)); }); });
}
}
(void)({ const Value t120379 = c2_59118; ({ const Value t120380[] = {add(a2_59119, Value(0.3)), y_59121}; invoke(t120379, NM(187), SITE(79775), t120380, uint32_t(2)); }); });
(void)({ const Value t120381 = c2_59118; ({ const Value t120382[] = {add(a2_59119, Value(0.3)), add(y_59121, Value(0.26))}; invoke(t120381, NM(186), SITE(79776), t120382, uint32_t(2)); }); });
(void)({ const Value t120383 = c2_59118; ({ const Value t120384[] = {Value((num(b_59120) - 0.2)), y_59121}; invoke(t120383, NM(187), SITE(79777), t120384, uint32_t(2)); }); });
(void)({ const Value t120385 = c2_59118; ({ const Value t120386[] = {Value((num(b_59120) - 0.2)), add(y_59121, Value(0.26))}; invoke(t120385, NM(186), SITE(79778), t120386, uint32_t(2)); }); });
return undefined;
}
// function 30045
Value w8943(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_59408 = c.fn->held_()[0]; const Value e_59407 = c.fn->held_()[1]; const Value S37_59406 = c.fn->held_()[2];  Value o_59432 = c[0]; 
(void)({ const Value t121224 = self; ({ const Value t121225[] = {o_59432, k0_59408, e_59407, S37_59406}; invoke(t121224, NM(1553), SITE(80593), t121225, uint32_t(4)); }); });
(void)({ const Value t121226 = TX(7092); set(o_59432, NM(803), t121226, SITE(80594)); t121226; });
(void)({ const bool t121227 = true; set(o_59432, NM(2876), Value(t121227), SITE(80595)); t121227; });
return undefined;
}
// every 30255
Value w8976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_59545 = c[0]; Value t121542 = c[1]; if (t121542.undef()) t121542 = Value(1.0); Value k_59546 = t121542; 
Value share9_59547 = ({ const Value t121543[] = {({ const Value t121544 = get(st6_59545, NM(61), SITE(80917)); !t121544.none() ? t121544 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_260, undefined, t121543, uint32_t(3)); }); double m3_59548 = (((60.0 * num(({ Value t121547 = G.EVERY2_1192; element(t121547, ({ const Value t121545[] = {Value(Jround(num(({ const Value t121546 = get(st6_59545, NM(465), SITE(80918)); !t121546.none() ? t121546 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_260, undefined, t121545, uint32_t(3)); })); }))) * num(k_59546)) / num(share9_59547));
return Value((m3_59548 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t121548 = self; invoke(t121548, NM(1347), SITE(80919), nullptr, uint32_t(0)); }))))))))));
}
// other 30401
Value w8986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59626 = c[0]; 
return ({ const Value t121727 = get(get(self, NM(571), SITE(81164)), NM(204), SITE(81165)); ({ const Value t121728[] = {Value(function(w8987, "", 1, {s2_59626}, 2))}; invoke(t121727, NM(56), SITE(81166), t121728, uint32_t(1)); }); });
}
// constructor 31008
Value w9035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_59891 = c[0]; 
(void)({ const Value t122431 = T6_59891; set(self, NM(571), t122431, SITE(81924)); t122431; });
(void)({ const double t122432 = 1.0; set(self, NM(620), Value(t122432), SITE(81925)); t122432; });
(void)({ const double t122433 = 0.95; set(self, NM(1845), Value(t122433), SITE(81926)); t122433; });
(void)({ const double t122434 = 0.0; set(self, NM(949), Value(t122434), SITE(81927)); t122434; });
return self;
}
// nose 31030
Value w9040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59898 = c[0]; Value dz_59899 = c[1]; 
double d_59900 = (std::fabs(num(dz_59899)) / G.LANE_268); double a2_59901 = ({ double t122452 = ({ Value t122450 = ({ const Value t122449[] = {o_59898, Value(2.0)}; call(G.sway_1222, undefined, t122449, uint32_t(2)); }); (num(t122450) * num(get(self, NM(620), SITE(81936)))); }); (t122452 * num(({ const Value t122451 = self; invoke(t122451, NM(2938), SITE(81937), nullptr, uint32_t(0)); }))); }); Value r_59902 = ({ const Value t122453 = self; ({ const Value t122454[] = {o_59898}; invoke(t122453, NM(1696), SITE(81938), t122454, uint32_t(1)); }); }); double k_59903 = 0.98;
if (truthy(({ const Value t122458 = ({ const Value t122455[] = {o_59898}; call(G.two2_856, undefined, t122455, uint32_t(1)); }); !truthy(t122458) ? t122458 : Value(({ Value t122457 = get(o_59898, NM(188), SITE(81939)); less(t122457, ({ const Value t122456[] = {o_59898}; call(G.walk_862, undefined, t122456, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t122459 = self; ({ const Value t122460[] = {o_59898, Value((std::fabs(num(dz_59899)) * 0.97)), dz_59899, Value(a2_59901)}; invoke(t122459, NM(2939), SITE(81940), t122460, uint32_t(4)); }); });
}
return add(({ Value t122464 = ({ const Value t122461 = self; ({ const Value t122462[] = {o_59898, dz_59899, Value(a2_59901)}; invoke(t122461, NM(1126), SITE(81941), t122462, uint32_t(3)); }); }); add(t122464, Value(((d_59900 < (((k_59903 * num(r_59902)) * num(r_59902)) / a2_59901)) ? (2.0 * std::sqrt(((d_59900 * k_59903) / a2_59901))) : ({ double t122463 = (d_59900 / num(r_59902)); (t122463 + ((k_59903 * num(r_59902)) / a2_59901)); })))); }), Value(0.04));
}
// wrong 31470
Value w9090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(164), SITE(82445)), null) || ({ Value t123030 = get(get(self, NM(571), SITE(82446)), NM(590), SITE(82447)); less(t123030, Value((num(({ const Value t123029 = ({ Value t123027; t123027 = ({ const Value t123028 = get(self, NM(763), SITE(82448)); if (t123028.none()) goto L123026; get(t123028, NM(146), SITE(82449)); }); L123026: t123027; }); !t123029.none() ? t123029 : get(self, NM(146), SITE(82450)); })) - 0.5)), 1); })));
}
// eat 34471
Value w9282(const Call& c) { Globals& G = *now_; (void)c;     Value t_61376 = c[0]; 
Value u_61377 = ({ const Value t126975[] = {t_61376, Value(3.4), Value(0.5)}; call(G.tog_1310, undefined, t126975, uint32_t(3)); });
return made(SHAPE(1568), {({ const Value t126976[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_61377}; call(G.mid2_1311, undefined, t126976, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t126978 = (0.05 * num(({ const Value t126977[] = {Value((num(t_61376) * 9.0))}; call(G.sin2_1299, undefined, t126977, uint32_t(1)); }))); (t126978 * (1.0 - num(u_61377))); })))});
}
// sweep 34599
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value t_61458 = c[0]; 
return made(SHAPE(1579), {listed({Value((0.3 + (0.08 * num(({ const Value t127117[] = {Value((num(t_61458) * 3.0))}; call(G.sin2_1299, undefined, t127117, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t127118[] = {Value((num(t_61458) * 3.0))}; call(G.sin2_1299, undefined, t127118, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// slap 34636
Value w9371(const Call& c) { Globals& G = *now_; (void)c;     Value t_61486 = c[0]; 
Value u_61487 = ({ const Value t127159[] = {t_61486, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1310, undefined, t127159, uint32_t(4)); });
return made(SHAPE(1568), {({ const Value t127160[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_61487}; call(G.mid2_1311, undefined, t127160, uint32_t(3)); }), ({ const Value t127161[] = {G.E_1313, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_61487)))}; call(G.mid2_1311, undefined, t127161, uint32_t(3)); }), Value((0.1 * num(u_61487)))});
}
// board 34655
Value w9381(const Call& c) { (void)c;     Value t_61499 = c[0]; 
return made(SHAPE(682), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// verge 38986
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value d_62044 = c[0]; 
return ({ const Value t128191[] = {d_62044, Value(G.SIDE4_1458)}; call(G.edge3_1466, undefined, t128191, uint32_t(2)); });
}
// function 39306
Value w9558(const Call& c) { (void)c;     Value a2_62167 = c[0]; 
return get(a2_62167, NM(1146), SITE(87781));
}
// function 39318
Value w9566(const Call& c) { Globals& G = *now_; (void)c;     Value u_62180 = c[0]; 
return made(SHAPE(262), {({ Value t128486 = get(u_62180, NM(7), SITE(87839)); add(t128486, Value((num(get(u_62180, NM(4), SITE(87840))) / 2.0))); }), get(G.IN_1512, NM(694), SITE(87841)), get(u_62180, NM(164), SITE(87842))});
}
// function 39459
Value w9581(const Call& c) { (void)c;   const Value busy3_62224 = c.fn->held_()[0]; const Value S37_62220 = c.fn->held_()[1]; const Value T6_62226 = c.fn->held_()[2];   
return ({ const Value t128721 = call(busy3_62224, undefined, nullptr, uint32_t(0)); truthy(t128721) ? t128721 : Value(less(get(S37_62220, NM(153), SITE(88051)), T6_62226, 1)); });
}
// function 40054
Value w9608(const Call& c) { (void)c;     Value v_62416 = c[0]; 
return Value((num(v_62416) * 0.8));
}
// P15 40485
Value f9631(Value q2_62538, Value mixc17_62535, Value L5_62536) { Globals& G = *now_; 
Value o_62539 = ({ const Value t129699[] = {({ const Value t129700 = L5_62536; ({ const Value t129701[] = {q2_62538}; invoke(t129700, NM(297), SITE(88526), t129701, uint32_t(1)); }); }), get(L5_62536, NM(79), SITE(88527)), Value(0.12)}; call(mixc17_62535, undefined, t129699, uint32_t(3)); });
return (less(get(L5_62536, NM(224), SITE(88529)), Value(0.01), 1) ? ({ const Value t129702[] = {o_62539, ({ const Value t129703[] = {q2_62538}; call(G.lampOn_1537, undefined, t129703, uint32_t(1)); }), Value((0.42 * num(get(L5_62536, NM(224), SITE(88528)))))}; call(mixc17_62535, undefined, t129702, uint32_t(3)); }) : o_62539);
}
Value w9631(const Call& c) { (void)c; const Value mixc17_62535 = c.fn->held_()[0]; const Value L5_62536 = c.fn->held_()[1]; return Value(f9631(c[0], mixc17_62535, L5_62536)); }
// function 41086
Value w9696(const Call& c) { (void)c;   const Value K2_62807 = c.fn->held_()[0]; const Value g_62809 = c.fn->held_()[1]; const Value z_62810 = c.fn->held_()[2];   
return ({ const Value t130733 = K2_62807; ({ const Value t130734[] = {g_62809, z_62810}; invoke(t130733, NM(1582), SITE(89515), t130734, uint32_t(2)); }); });
}
// function 41583
static Sleeper g9724(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_62903 = c.fn->held_()[0]; const double i_62914 = num(c.fn->held_()[1]); const Value o_62902 = c.fn->held_()[2]; const Value h4_62907 = c.fn->held_()[3];  
Value b_62915 = ({ const Value t131142 = S37_62903; ({ const Value t131143[] = {TX(1035), ({ const Value t131144 = S37_62903; ({ const Value t131145[] = {TX(13), TX(9)}; invoke(t131144, NM(1090), SITE(89823), t131145, uint32_t(2)); }); })}; invoke(t131142, NM(1091), SITE(89824), t131143, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t131146 = b_62915; ({ const Value t131147[] = {add(add(get(S37_62903, NM(7), SITE(89825)), Value(1.5)), Value((Jmod(i_62914, 4.0) * 0.75))), get(S37_62903, NM(139), SITE(89826))}; invoke(t131146, NM(1089), SITE(89827), t131147, uint32_t(2)); }); })});
(void)({ const double t131148 = (-1.0); set(b_62915, NM(145), Value(t131148), SITE(89828)); t131148; });
Value how_62916 = ({ const Value t131149 = S37_62903; ({ const Value t131150[] = {TX(1332), TX(1331), TX(1088), TX(69), TX(1334), TX(974), TX(1333)}; invoke(t131149, NM(1090), SITE(89829), t131150, uint32_t(7)); }); });
if (truthy(({ const bool t131151 = equal(how_62916, TX(1088)); !t131151 ? Value(t131151) : get(o_62902, NM(1086), SITE(89830)); }))) {
(void)({ const Value t131152 = S37_62903; ({ const Value t131153[] = {TX(1084), Value((-26.0)), b_62915}; invoke(t131152, NM(1075), SITE(89831), t131153, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t131154 = b_62915; ({ const Value t131155[] = {how_62916, ({ const Value t131156 = S37_62903; ({ const Value t131157[] = {Value(6.0), Value(18.0)}; invoke(t131156, NM(146), SITE(89832), t131157, uint32_t(2)); }); }), made(SHAPE(169), {(equal(how_62916, TX(974)) ? TX(68) : ({ 0.0; undefined; }))})}; invoke(t131154, NM(1093), SITE(89833), t131155, uint32_t(3)); }); })});
if (truthy(({ const Value t131158 = S37_62903; ({ const Value t131159[] = {Value(0.6)}; invoke(t131158, NM(254), SITE(89834), t131159, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t131160 = b_62915; ({ const Value t131161[] = {add(get(h4_62907, NM(7), SITE(89835)), Value(0.5)), get(S37_62903, NM(139), SITE(89836))}; invoke(t131160, NM(1089), SITE(89837), t131161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131162 = b_62915; ({ const Value t131163[] = {TX(1138), Value(1.2), made(SHAPE(260), {Value((-1.0))})}; invoke(t131162, NM(1093), SITE(89838), t131163, uint32_t(3)); }); })});
(void)({ const Value t131164 = S37_62903; ({ const Value t131165[] = {TX(1309), Value((-22.0)), h4_62907}; invoke(t131164, NM(1075), SITE(89839), t131165, uint32_t(3)); }); });
({ const Value t131166 = h4_62907; const Value t131168 = get(t131166, NM(3050), SITE(89840)); const double t131169 = (num(t131168) + 1.0); set(t131166, NM(3050), Value(t131169), SITE(89841)); t131169; });
}
}
if (truthy(({ const Value t131170 = S37_62903; ({ const Value t131171[] = {Value(0.4)}; invoke(t131170, NM(254), SITE(89842), t131171, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t131172 = b_62915; ({ const Value t131173[] = {TX(1165), Value(1.3)}; invoke(t131172, NM(1093), SITE(89843), t131173, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t131174 = b_62915; invoke(t131174, NM(590), SITE(89844), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9724(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9724(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45666
static Sleeper g9775(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63038 = c[0]; 
Value a2_63039 = ({ const Value t131662 = S37_63038; ({ const Value t131663[] = {TX(1267), TX(254)}; invoke(t131662, NM(1091), SITE(90197), t131663, uint32_t(2)); }); });
(void)({ const Value t131664 = TX(980); set(a2_63039, NM(58), t131664, SITE(90198)); t131664; });
{ double i_63040 = 0.0;
for (; (i_63040 < 7.0); (i_63040 = (i_63040 + 1.0))) {
{
(void)(co_await Each{({ const Value t131666 = a2_63039; ({ const Value t131667[] = {({ Value t131670 = get(S37_63038, NM(7), SITE(90199)); add(t131670, ({ const Value t131668 = S37_63038; ({ const Value t131669[] = {Value((-3.0)), Value(3.0)}; invoke(t131668, NM(146), SITE(90200), t131669, uint32_t(2)); }); })); }), get(S37_63038, NM(139), SITE(90201)), made(SHAPE(258), {Value(0.7)})}; invoke(t131666, NM(1089), SITE(90202), t131667, uint32_t(3)); }); })});
if (truthy(({ const Value t131671 = S37_63038; ({ const Value t131672[] = {Value(0.5)}; invoke(t131671, NM(254), SITE(90203), t131672, uint32_t(1)); }); }))) {
(void)({ const Value t131673 = S37_63038; ({ const Value t131674[] = {TX(205), Value((-26.0)), a2_63039}; invoke(t131673, NM(1075), SITE(90204), t131674, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t131675 = a2_63039; ({ const Value t131676[] = {TX(205), ({ const Value t131677 = S37_63038; ({ const Value t131678[] = {Value(3.0), Value(7.0)}; invoke(t131677, NM(146), SITE(90205), t131678, uint32_t(2)); }); })}; invoke(t131675, NM(1093), SITE(90206), t131676, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t131679 = a2_63039; ({ const Value t131680[] = {TX(1033), Value(3.0)}; invoke(t131679, NM(1093), SITE(90207), t131680, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131681 = a2_63039; invoke(t131681, NM(485), SITE(90208), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9775(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9775(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// loop 47815
Value w9935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_63531 = c[0]; Value a2_63532 = c[1]; Value t134333 = c[2]; if (t134333.undef()) t134333 = Value((-16.0)); Value dB_63533 = t134333; 
Value q2_63534 = made(SHAPE(1659), {k_63531, dB_63533, a2_63532, self});
(void)({ const Value t134334 = get(get(self, NM(1044), SITE(92181)), NM(3064), SITE(92182)); ({ const Value t134335[] = {q2_63534}; invoke(t134334, NM(241), SITE(92183), t134335, uint32_t(1)); }); });
return Value(function(w9936, "", 0, {q2_63534, self}, 2));
}
// start 48086
Value w9969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R5_63646 = get(self, NM(1347), SITE(92648));
(void)({ const Value t134779 = self; Value t134778 = get(t134779, NM(535), SITE(92649)); if (!truthy(t134778)) { t134778 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R5_63646, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R5_63646, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R5_63646, undefined, nullptr, uint32_t(0))))))}); set(t134779, NM(535), t134778, SITE(92650)); } t134778; });
(void)({ const double t134780 = (5.0 + (12.0 * num(call(R5_63646, undefined, nullptr, uint32_t(0))))); set(self, NM(330), Value(t134780), SITE(92651)); t134780; });
(void)({ const Value t134781 = null; set(self, NM(2244), t134781, SITE(92652)); t134781; });
Value P15_63647 = get(self, NM(1098), SITE(92653));
(void)({ const Value t134784 = (equal(get(P15_63647, NM(57), SITE(92655)), TX(42)) ? ({ const Value t134782 = G.TABLES_1560; ({ const Value t134783[] = {Value(function(w9970, "", 1, {}, 2))}; invoke(t134782, NM(16), SITE(92654), t134783, uint32_t(1)); }); }) : Value(array())); set(self, NM(1652), t134784, SITE(92656)); t134784; });
if (truthy(get(P15_63647, NM(430), SITE(92657)))) {
{
(void)({ const Value t134787 = ({ const Value t134785[] = {self, get(P15_63647, NM(430), SITE(92658)), ({ const Value t134786 = get(P15_63647, NM(137), SITE(92659)); truthy(t134786) ? t134786 : Value(1.0); })}; construct(G.Room_1514, t134785, uint32_t(3)); }); set(self, NM(430), t134787, SITE(92660)); t134787; });
Value S37_63650 = ({ const Value t134789 = ({ const Value t134788[] = {self, made(SHAPE(1669), {TX(1493), Value((-1.0)), Value(true)}), made(SHAPE(275), {get(P15_63647, NM(1034), SITE(92661)), Value(24.0)})}; construct(G.Scene_1660, t134788, uint32_t(3)); }); set(self, NM(3069), t134789, SITE(92662)); t134789; });
(void)({ const Value t134790 = S37_63650; ({ const Value t134791[] = {({ const Value t134792 = get(self, NM(430), SITE(92663)); ({ const Value t134793[] = {S37_63650}; invoke(t134792, NM(1249), SITE(92664), t134793, uint32_t(1)); }); })}; invoke(t134790, NM(343), SITE(92665), t134791, uint32_t(1)); }); });
}
}
Value E2_63648 = get(self, NM(521), SITE(92666));
if (({ Value t134794 = call(R5_63646, undefined, nullptr, uint32_t(0)); less(t134794, Value((0.5 + (0.45 * num(E2_63648)))), 0); })) {
(void)({ const Value t134795 = self; invoke(t134795, NM(1255), SITE(92667), nullptr, uint32_t(0)); });
}
if (({ Value t134796 = call(R5_63646, undefined, nullptr, uint32_t(0)); less(t134796, Value(((0.4 * num(E2_63648)) - 0.1)), 0); })) {
(void)({ const Value t134797 = self; invoke(t134797, NM(1255), SITE(92668), nullptr, uint32_t(0)); });
}
return undefined;
}
// direct 48122
Value w9973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63657 = c[0]; 
Value N9_63658 = get(self, NM(535), SITE(92689)); Value R5_63659 = get(self, NM(1347), SITE(92690)); Value E2_63660 = get(self, NM(521), SITE(92691)); Value G21_63661 = get(self, NM(1512), SITE(92692)); double k_63663 = std::sqrt(num(E2_63660));
Value M7_63664 = get(self, NM(2244), SITE(92693));
if ((!truthy(M7_63664) || (({ const Value t134821 = M7_63664; const Value t134823 = get(t134821, NM(153), SITE(92694)); const double t134824 = (num(t134823) - num(dt_63657)); set(t134821, NM(153), Value(t134824), SITE(92695)); t134824; }) < 0.0))) {
(void)(M7_63664 = ({ const Value t134826 = (truthy(({ const Value t134825 = M7_63664; !truthy(t134825) ? t134825 : Value(!truthy(get(M7_63664, NM(949), SITE(92696)))); })) ? made(SHAPE(1671), {Value(true), Value((f9974(35.0, 100.0, R5_63659) / k_63663))}) : made(SHAPE(1672), {Value(false), Value((f9974(60.0, 150.0, R5_63659) * k_63663)), Value((less(E2_63660, Value(0.3), 0) ? 1.0 : ((less(E2_63660, Value(0.8), 1) && less(call(R5_63659, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2244), t134826, SITE(92697)); t134826; }));
}
{ double i_63670 = 1.0;
for (; (i_63670 < 4.0); (i_63670 = (i_63670 + 1.0))) {
(void)({ const Value t134828 = N9_63658; const Value t134829 = Value(i_63670); const Value t134830 = element(t134828, t134829); const double t134831 = (num(t134830) - (num(dt_63657) * (0.4 + (0.6 * num(E2_63660))))); put(t134828, t134829, Value(t134831)); t134831; });
} }
Value on13_63665 = ({ const Value t134832 = self; invoke(t134832, NM(2446), SITE(92698), nullptr, uint32_t(0)); }); bool full_63666 = (less(on13_63665, get(self, NM(109), SITE(92699)), 3) || ({ Value t134834 = ({ const Value t134833 = self; invoke(t134833, NM(1358), SITE(92700), nullptr, uint32_t(0)); }); less(t134834, Value((2.0 + (5.0 * num(E2_63660)))), 1); }));
(void)({ const Value t134835 = self; const Value t134837 = get(t134835, NM(330), SITE(92701)); const double t134838 = (num(t134837) - (num(dt_63657) * (truthy(on13_63665) ? 1.0 : 1.7))); set(t134835, NM(330), Value(t134838), SITE(92702)); t134838; });
(void)({ const double t134839 = (3.1 / Jpow(num(E2_63660), 0.8)); set(G21_63661, NM(1116), Value(t134839), SITE(92703)); t134839; });
(void)({ const double t134840 = (less(E2_63660, Value(0.7), 1) ? 3.0 : 2.0); set(G21_63661, NM(3), Value(t134840), SITE(92704)); t134840; });
(void)({ const bool t134841 = (full_63666 || less(get(self, NM(330), SITE(92705)), Value(0.0), 1)); set(G21_63661, NM(2551), Value(t134841), SITE(92706)); t134841; });
if (truthy(({ const Value t134842 = get(G21_63661, NM(2551), SITE(92707)); truthy(t134842) ? t134842 : get(G21_63661, NM(2892), SITE(92708)); }))) {
return undefined;
}
Value odd3_63667 = ({ const Value t134843 = get(self, NM(3067), SITE(92709)); ({ const Value t134844[] = {Value(function(w9975, "", 1, {}, 2))}; invoke(t134843, NM(56), SITE(92710), t134844, uint32_t(1)); }); });
{ double r_63672 = 3.0;
for (; (r_63672 >= 0.0); (r_63672 = (r_63672 - 1.0))) {
{
if (truthy(({ const Value t134848 = ({ const double t134846 = r_63672; !truthy(t134846) ? Value(t134846) : Value(less(element(N9_63658, r_63672), Value(0.0), 1)); }); truthy(t134848) ? t134848 : ({ const bool t134847 = (r_63672 > 1.0); !t134847 ? Value(t134847) : odd3_63667; }); }))) {
continue;
}
Value p_63673 = ({ const Value t134849 = self; ({ const Value t134850[] = {Value(r_63672)}; invoke(t134849, NM(1090), SITE(92711), t134850, uint32_t(1)); }); });
if (!truthy(p_63673)) {
{
if (truthy(r_63672)) {
(void)({ const double t134851 = 6.0; put(N9_63658, Value(r_63672), Value(t134851)); t134851; });
}
continue;
}
}
if (truthy(r_63672)) {
(void)({ double t134854 = r_63672; ({ const Value t134853 = ({ Value t134852 = listed({Value(0.0), Value(f9974(110.0, 230.0, R5_63659)), Value(f9974(290.0, 560.0, R5_63659)), Value(f9974(760.0, 1300.0, R5_63659))}); element(t134852, r_63672); }); put(N9_63658, Value(t134854), t134853); t134853; }); });
}
(void)({ const double t134855 = ((truthy(get(M7_63664, NM(949), SITE(92712))) ? f9974(25.0, 65.0, R5_63659) : f9974(13.0, 40.0, R5_63659)) / k_63663); set(self, NM(330), Value(t134855), SITE(92713)); t134855; });
(void)({ const bool t134856 = true; set(G21_63661, NM(2551), Value(t134856), SITE(92714)); t134856; });
(void)({ const Value t134857 = self; ({ const Value t134858[] = {p_63673, get(p_63673, NM(1005), SITE(92715))}; invoke(t134857, NM(1065), SITE(92716), t134858, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t134859 = 5.0; set(self, NM(330), Value(t134859), SITE(92717)); t134859; });
return undefined;
}
// like 48165
Value w9991(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_63702 = c[0]; 
double h4_63703 = double(i32((num(({ const Value t134961 = get(get(self, NM(1098), SITE(92823)), NM(137), SITE(92824)); truthy(t134961) ? t134961 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t134962(get(get(q2_63702, NM(254), SITE(92825)), NM(50), SITE(92826))); t134962.next();) { Value c2_63704 = t134962.now();
(void)(h4_63703 = Jimul(({ double t134965 = h4_63703; double(i32(t134965) ^ i32(num(({ const Value t134963 = c2_63704; ({ const Value t134964[] = {Value(0.0)}; invoke(t134963, NM(172), SITE(92827), t134964, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_63703) >> (u32(0.0) & 31)), 997.0));
}
// function 49334
Value w10135(const Call& c) { (void)c;     const Value t136771 = listOf(c[0]); Value x_64567 = element(t136771, 0.0); Value y_64568 = element(t136771, 1.0); Value a2_64569 = element(t136771, 2.0); Value b_64570 = element(t136771, 3.0); Value t136772 = element(t136771, 4.0); if (t136772.undef()) t136772 = Value(0.0); Value k_64571 = t136772; 
return glue({TX(264), x_64567, TX(235), y_64568, TX(480), add(Value((num(add(x_64567, a2_64569)) / 2.0)), k_64571), TX(235), Value((num(add(y_64568, b_64570)) / 2.0)), TX(235), a2_64569, TX(235), b_64570});
}
// blown 50439
Value w10169(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_7204;
}
// function 50978
Value w10332(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_65167 = c.fn->held_()[0]; const Value dirt2_65174 = c.fn->held_()[1]; const Value j_65166 = c.fn->held_()[2]; const Value line10_65171 = c.fn->held_()[3];  Value h4_65180 = c[0]; 
Value X_65181 = add(S03_65167, Value(({ Value t137901 = ({ const Value t137900[] = {Value(0.0)}; call(h4_65180, undefined, t137900, uint32_t(1)); }); (num(t137901) * G.CELL7_1708); })));
double n3_65182 = double(i32((10.0 + (12.0 * num(({ const Value t137902[] = {Value(1.0)}; call(h4_65180, undefined, t137902, uint32_t(1)); }))))) | i32(0.0)); double c2_65183 = (less(({ const Value t137903[] = {Value(2.0)}; call(h4_65180, undefined, t137903, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_268); double u_65184 = (0.55 + (0.28 * num(({ const Value t137904[] = {Value(3.0)}; call(h4_65180, undefined, t137904, uint32_t(1)); }))));
if ((!truthy(({ const Value t137905[] = {X_65181}; call(dirt2_65174, undefined, t137905, uint32_t(1)); })) || !truthy(({ const Value t137906[] = {add(X_65181, Value((n3_65182 * u_65184)))}; call(dirt2_65174, undefined, t137906, uint32_t(1)); })))) {
return undefined;
}
{ double i_65185 = 0.0;
for (; (i_65185 < n3_65182); (i_65185 = (i_65185 + 1.0))) {
{
Value m3_65186 = ({ const Value t137908[] = {Value(((M_PI * (i_65185 + 0.5)) / n3_65182))}; call(G.sin8_1718, undefined, t137908, uint32_t(1)); }); double a2_65187 = ({ double t137911 = (1.5 * (0.5 + (0.5 * num(m3_65186)))); (t137911 * (0.8 + (0.3 * num(({ const Value t137909 = self; ({ const Value t137910[] = {Value(207.0), j_65166, Value(i_65185)}; invoke(t137909, NM(203), SITE(94766), t137910, uint32_t(3)); }); }))))); });
(void)({ const Value t137912[] = {listed({listed({X_65181, Value((c2_65183 - a2_65187))}), listed({({ Value t137915 = X_65181; add(t137915, Value(((num(({ const Value t137913 = self; ({ const Value t137914[] = {Value(208.0), j_65166, Value(i_65185)}; invoke(t137913, NM(203), SITE(94767), t137914, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_65183 + (a2_65187 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1698), {Value(1.0)})}; call(line10_65171, undefined, t137912, uint32_t(4)); });
(void)(X_65181 = ({ Value t137918 = X_65181; add(t137918, Value((u_65184 * (0.85 + (0.3 * num(({ const Value t137916 = self; ({ const Value t137917[] = {Value(209.0), j_65166, Value(i_65185)}; invoke(t137916, NM(203), SITE(94768), t137917, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 51107
Value w10362(const Call& c) { (void)c;   const Value P15_65301 = c.fn->held_()[0]; const Value g_65303 = c.fn->held_()[1];  Value x_65305 = c[0]; Value y_65306 = c[1]; 
(void)(x_65305 = Value((num(x_65305) * num(P15_65301))));
(void)(y_65306 = Value((num(y_65306) * num(P15_65301))));
double i_65307 = std::floor(num(x_65305)); double j_65308 = std::floor(num(y_65306));
double m3_65309 = 9.0;
{ double b_65310 = (-1.0);
for (; (b_65310 < 2.0); (b_65310 = (b_65310 + 1.0))) {
{ double a2_65311 = (-1.0);
for (; (a2_65311 < 2.0); (a2_65311 = (a2_65311 + 1.0))) {
{
double o_65312 = (({ double t138128 = (Jmod(num(add(Value((j_65308 + b_65310)), P15_65301)), num(P15_65301)) * num(P15_65301)); (t138128 + Jmod(num(add(Value((i_65307 + a2_65311)), P15_65301)), num(P15_65301))); }) * 2.0); double dx_65313 = ({ Value t138130 = ({ double t138129 = (i_65307 + a2_65311); add(Value(t138129), element(g_65303, o_65312)); }); (num(t138130) - num(x_65305)); }); double dy_65314 = ({ Value t138132 = ({ double t138131 = (j_65308 + b_65310); add(Value(t138131), element(g_65303, (o_65312 + 1.0))); }); (num(t138132) - num(y_65306)); }); double d_65315 = ((dx_65313 * dx_65313) + (dy_65314 * dy_65314));
if ((d_65315 < m3_65309)) {
(void)(m3_65309 = d_65315);
}
}
} }
} }
return Value(m3_65309);
}
// dice3 51158
Value w10367(const Call& c) { (void)c;     Value seed2_65334 = c[0]; Value k_65335 = c[1]; 
Box* n3_65336 = box(Value(0.0));
return Value(function(w10368, "", 0, {seed2_65334, k_65335, Value(reinterpret_cast<uint64_t>(n3_65336), 0)}, 2));
}
// function 51667
Value w10406(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_65760 = c.fn->held_()[0]; const Value s1_65761 = c.fn->held_()[1]; const Value ph_65754 = c.fn->held_()[2]; const double ca_65757 = num(c.fn->held_()[3]); const double sa_65758 = num(c.fn->held_()[4]); const Value k_65759 = c.fn->held_()[5];  Value U2_65762 = c[0]; Value Z6_65763 = c[1]; Value lod_65764 = c[2]; 
Value m3_65765 = ({ const Value t138785[] = {add(Value((num(U2_65762) * 0.1)), s0_65760), ({ Value t138786 = add(Value((num(Z6_65763) * 0.1)), s1_65761); add(t138786, Value((num(ph_65754) * 0.004))); })}; call(G.fb_1746, undefined, t138785, uint32_t(2)); }); double w_65766 = (0.06 * num(m3_65765)); double x_65767 = (({ double t138787 = (num(U2_65762) * ca_65757); (t138787 + (num(Z6_65763) * sa_65758)); }) + w_65766); double y_65768 = (({ double t138788 = ((-num(U2_65762)) * sa_65758); (t138788 + (num(Z6_65763) * ca_65757)); }) + w_65766); Value g_65769 = ({ const Value t138789[] = {add(Value(((x_65767 * num(k_65759)) * 0.16)), s0_65760), add(Value(((y_65768 * num(k_65759)) * 0.085)), s1_65761)}; call(G.wo_1747, undefined, t138789, uint32_t(2)); }); double wave_65770 = (0.5 + (0.5 * std::sin(({ double t138790 = ((y_65768 * num(k_65759)) * 1.55); (t138790 + (5.0 * num(m3_65765))); })))); double q2_65771 = ({ double t138791 = (((num(g_65769) * 0.8) + (0.2 * wave_65770)) - 0.5); (t138791 + (0.14 * num(m3_65765))); }); Value big4_65772 = ({ const Value t138792[] = {({ Value t138795 = ({ const Value t138793[] = {add(Value((num(U2_65762) * 0.16)), s1_65761), add(Value((num(Z6_65763) * 0.16)), s0_65760)}; call(G.fb_1746, undefined, t138793, uint32_t(2)); }); add(t138795, Value((0.25 * num(({ const Value t138794[] = {Value((num(U2_65762) * 0.6)), add(Value((num(Z6_65763) * 0.6)), s1_65761)}; call(G.fb_1746, undefined, t138794, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_263, undefined, t138792, uint32_t(3)); });
(void)(G.A_1748 = Value((num(({ const Value t138796[] = {Value(0.36), ({ const Value t138797[] = {Value(q2_65771), Value((-0.04)), Value(0.34)}; call(G.ease_263, undefined, t138797, uint32_t(3)); }), lod_65764}; call(G.mix3_261, undefined, t138796, uint32_t(3)); })) * num(big4_65772))));
(void)(G.H2_1749 = Value((0.012 * q2_65771)));
(void)(G.O_1750 = Value((0.16 * (1.0 - num(g_65769)))));
return undefined;
}
// function 52392
Value w10445(const Call& c) { (void)c;   const Value k_65997 = c.fn->held_()[0];  Value q2_65998 = c[0]; 
return Value((truthy(element(q2_65998, k_65997)) ? 1.0 : 0.0));
}
// trampoline 54288
Value w10555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66569 = c[0]; Value e_66570 = c[1]; Value c2_66571 = c[2]; Value P15_66572 = c[3]; Value t_66573 = c[4]; 
(void)({ const Value t141157 = c2_66571; ({ const Value t141158[] = {Value(0.0), Value(1.8)}; invoke(t141157, NM(201), SITE(96965), t141158, uint32_t(2)); }); });
double a2_66574 = ({ double t141159 = ((-num(t_66573)) * 1.9); (t141159 * Jsign(num(get(e_66570, NM(3138), SITE(96966))))); }); double sq_66575 = (0.42 + (0.2 * std::sin(num(({ double t141160 = (num(t_66573) * 0.8); add(Value(t141160), get(e_66570, NM(50), SITE(96967))); })))));
(void)({ const Value t141161 = c2_66571; ({ const Value t141162[] = {Value(1.0), Value(1.0)}; invoke(t141161, NM(176), SITE(96968), t141162, uint32_t(2)); }); });
(void)({ const Value t141163 = c2_66571; ({ const Value t141164[] = {Value((0.15 * std::sin(num(t_66573))))}; invoke(t141163, NM(629), SITE(96969), t141164, uint32_t(1)); }); });
(void)({ const Value t141165 = c2_66571; invoke(t141165, NM(35), SITE(96970), nullptr, uint32_t(0)); });
(void)({ const Value t141166 = c2_66571; ({ const Value t141167[] = {Value(sq_66575), Value(1.0)}; invoke(t141166, NM(176), SITE(96971), t141167, uint32_t(2)); }); });
(void)({ const Value t141168 = c2_66571; invoke(t141168, NM(180), SITE(96972), nullptr, uint32_t(0)); });
(void)({ const Value t141169 = c2_66571; ({ const Value t141170[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_1862)}; invoke(t141169, NM(196), SITE(96973), t141170, uint32_t(5)); }); });
(void)({ const Value t141172 = ({ const Value t141171[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_66572, undefined, t141171, uint32_t(1)); }); set(c2_66571, NM(27), t141172, SITE(96974)); t141172; });
(void)({ const Value t141173 = c2_66571; const Value t141175 = get(t141173, NM(30), SITE(96975)); const double t141176 = (num(t141175) * 0.75); set(t141173, NM(30), Value(t141176), SITE(96976)); t141176; });
(void)({ const Value t141177 = c2_66571; invoke(t141177, NM(182), SITE(96977), nullptr, uint32_t(0)); });
(void)({ const Value t141178 = c2_66571; const Value t141180 = get(t141178, NM(30), SITE(96978)); const double t141181 = (num(t141180) / 0.75); set(t141178, NM(30), Value(t141181), SITE(96979)); t141181; });
(void)({ const Value t141183 = ({ const Value t141182[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_66572, undefined, t141182, uint32_t(1)); }); set(c2_66571, NM(179), t141183, SITE(96980)); t141183; });
(void)({ const double t141184 = 0.24; set(c2_66571, NM(183), Value(t141184), SITE(96981)); t141184; });
(void)({ const Value t141185 = c2_66571; invoke(t141185, NM(180), SITE(96982), nullptr, uint32_t(0)); });
(void)({ const Value t141186 = c2_66571; ({ const Value t141187[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_1862)}; invoke(t141186, NM(196), SITE(96983), t141187, uint32_t(5)); }); });
(void)({ const Value t141188 = c2_66571; invoke(t141188, NM(184), SITE(96984), nullptr, uint32_t(0)); });
(void)({ const Value t141189 = c2_66571; invoke(t141189, NM(40), SITE(96985), nullptr, uint32_t(0)); });
(void)({ const Value t141190 = get(K2_66569, NM(269), SITE(96986)); set(c2_66571, NM(179), t141190, SITE(96987)); t141190; });
(void)({ const double t141191 = 0.06; set(c2_66571, NM(183), Value(t141191), SITE(96988)); t141191; });
(void)({ const Value t141192 = c2_66571; invoke(t141192, NM(180), SITE(96989), nullptr, uint32_t(0)); });
{ double i_66576 = 0.0;
for (; (i_66576 < 4.0); (i_66576 = (i_66576 + 1.0))) {
{
double b_66577 = (a2_66574 + (({ double t141194 = i_66576; (t141194 * G.TAU27_1862); }) / 4.0)); double X_66578 = ((std::cos(b_66577) * 1.75) * sq_66575); double Y_66579 = (std::sin(b_66577) * 1.75);
(void)({ const Value t141195 = c2_66571; ({ const Value t141196[] = {Value(X_66578), Value(Y_66579)}; invoke(t141195, NM(187), SITE(96990), t141196, uint32_t(2)); }); });
(void)({ const Value t141197 = c2_66571; ({ const Value t141198[] = {Value((X_66578 + 0.75)), Value((Y_66579 * 0.96))}; invoke(t141197, NM(186), SITE(96991), t141198, uint32_t(2)); }); });
}
} }
(void)({ const Value t141199 = c2_66571; invoke(t141199, NM(184), SITE(96992), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 55506
Value w10652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67281 = c[0]; Value A3_67282 = c[1]; 
const Value t143014 = K2_67281; needObject(t143014); Value c2_67283 = get(t143014, NM(160), SITE(98474)); Value css12_67284 = get(t143014, NM(263), SITE(98475)); Value mixc17_67285 = get(t143014, NM(264), SITE(98476)); Value L5_67286 = get(t143014, NM(192), SITE(98477)); Value here3_67287 = get(t143014, NM(151), SITE(98478)); Value PX_67288 = get(t143014, NM(323), SITE(98479)); Value PY_67289 = get(t143014, NM(324), SITE(98480)); Value world_67290 = get(t143014, NM(150), SITE(98481)); Value f3_67291 = get(t143014, NM(202), SITE(98482)); Value dz_67292 = get(t143014, NM(314), SITE(98483)); Value time_67293 = get(t143014, NM(154), SITE(98484)); Value LAMP10_67294 = get(t143014, NM(1406), SITE(98485)); Value RED22_67295 = get(t143014, NM(1408), SITE(98486)); Value WHITE36_67296 = get(t143014, NM(1187), SITE(98487)); Value out10_67297 = Value(array()); Value W9_67298 = get(self, NM(957), SITE(98488));
(void)({ const Value t143015 = A3_67282; set(self, NM(1497), t143015, SITE(98489)); t143015; });
if (((less(get(here3_67287, NM(529), SITE(98490)), Value(0.3), 1) && less(get(here3_67287, NM(1349), SITE(98491)), Value(0.5), 0)) || less(get(here3_67287, NM(1349), SITE(98492)), Value(0.3), 1))) {
{
Value cloud3_67299 = ({ const Value t143016[] = {get(L5_67286, NM(303), SITE(98493)), WHITE36_67296, Value((0.3 * num(get(L5_67286, NM(293), SITE(98494)))))}; call(mixc17_67285, undefined, t143016, uint32_t(3)); }); Value wetish_67300 = (less(get(here3_67287, NM(1349), SITE(98496)), Value(0.3), 1) ? Value(0.7) : ({ const Value t143017[] = {get(here3_67287, NM(529), SITE(98495)), Value(0.3), Value(0.9)}; call(G.ease_263, undefined, t143017, uint32_t(3)); }));
for (Walk t143018(get(A3_67282, NM(1148), SITE(98497))); t143018.next();) { Value o_67301 = t143018.now();
{
if (less(get(o_67301, NM(188), SITE(98498)), Value(8.0), 0)) {
continue;
}
Value z_67302 = ({ const Value t143019 = A3_67282; ({ const Value t143020[] = {o_67301}; invoke(t143019, NM(1513), SITE(98499), t143020, uint32_t(1)); }); }); double m3_67303 = (num(f3_67291) / num(add(z_67302, dz_67292))); Value x_67304 = ({ const Value t143021[] = {Value(({ Value t143023 = get(o_67301, NM(78), SITE(98500)); (num(t143023) - (({ Value t143022 = get(o_67301, NM(145), SITE(98501)); (num(t143022) * num(get(o_67301, NM(59), SITE(98502)))); }) * 0.4)); })), z_67302}; call(PX_67288, undefined, t143021, uint32_t(2)); }); double big4_67305 = (less(get(o_67301, NM(59), SITE(98503)), Value(9.0), 1) ? 1.9 : 1.0); double a2_67306 = (num(({ const Value t143024[] = {Value((num(get(o_67301, NM(188), SITE(98504))) / 30.0))}; call(G.clamp4_260, undefined, t143024, uint32_t(1)); })) * num(wetish_67300));
if ((less(x_67304, Value((num(get(get(K2_67281, NM(113), SITE(98505)), NM(7), SITE(98506))) - 90.0)), 0) || less(x_67304, add(get(K2_67281, NM(327), SITE(98507)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t143025 = out10_67297; ({ const Value t143026[] = {listed({Value((num(z_67302) - 0.01)), Value(function(w10653, "", 0, {PY_67289, world_67290, o_67301, z_67302, time_67293, c2_67283, x_67304, Value(m3_67303), Value(big4_67305), cloud3_67299, Value(a2_67306)}, 2))})}; invoke(t143025, NM(2), SITE(98508), t143026, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_67287, NM(529), SITE(98509)), Value(0.25), 1) && less(get(L5_67286, NM(224), SITE(98510)), Value(0.02), 1)) && less(get(here3_67287, NM(1349), SITE(98511)), Value(0.4), 0))) {
for (Walk t143027(get(A3_67282, NM(1148), SITE(98512))); t143027.next();) { Value o_67312 = t143027.now();
{
Value z_67313 = ({ const Value t143028 = A3_67282; ({ const Value t143029[] = {o_67312}; invoke(t143028, NM(1513), SITE(98513), t143029, uint32_t(1)); }); }); double m3_67314 = (num(f3_67291) / num(add(z_67313, dz_67292))); Value x_67315 = ({ const Value t143030[] = {get(o_67312, NM(78), SITE(98514)), z_67313}; call(PX_67288, undefined, t143030, uint32_t(2)); });
if (truthy(({ const bool t143031 = (less(x_67315, Value((num(get(get(K2_67281, NM(113), SITE(98515)), NM(7), SITE(98516))) - 40.0)), 0) || less(x_67315, add(get(K2_67281, NM(327), SITE(98517)), Value(40.0)), 1)); t143031 ? Value(t143031) : get(o_67312, NM(742), SITE(98518)); }))) {
continue;
}
(void)({ const Value t143032 = out10_67297; ({ const Value t143033[] = {listed({Value((num(z_67313) - 0.02)), Value(function(w10654, "", 0, {K2_67281, x_67315, o_67312, Value(m3_67314), PY_67289, world_67290, z_67313, self}, 2))})}; invoke(t143032, NM(2), SITE(98519), t143033, uint32_t(1)); }); });
}
}
}
(void)({ const Value t143034 = out10_67297; ({ Arr* t143035 = array(1); spread(t143035, ({ const Value t143036 = get(self, NM(604), SITE(98520)); ({ const Value t143037[] = {K2_67281, A3_67282}; invoke(t143036, NM(1472), SITE(98521), t143037, uint32_t(2)); }); })); const Value t143035r = invoke(t143034, NM(2), SITE(98522), t143035->a, uint32_t(t143035->n)); keep(t143035); t143035r; }); });
if (less(get(get(get(self, NM(957), SITE(98523)), NM(392), SITE(98524)), NM(282), SITE(98525)), Value(3.0), 1)) {
for (Walk t143038(({ const Value t143039 = get(self, NM(1945), SITE(98526)); truthy(t143039) ? t143039 : Value(array()); })); t143038.next();) { Value q2_67316 = t143038.now();
(void)({ const Value t143040 = out10_67297; ({ const Value t143041[] = {listed({Value(33.4), Value(function(w10655, "", 0, {K2_67281, q2_67316, self}, 2))})}; invoke(t143040, NM(2), SITE(98527), t143041, uint32_t(1)); }); });
}
}
for (Walk t143042(({ const Value t143043 = get(self, NM(1945), SITE(98528)); truthy(t143043) ? t143043 : Value(array()); })); t143042.next();) { Value q2_67317 = t143042.now();
{
double X_67318 = (num(get(q2_67317, NM(131), SITE(98529))) - 45.0);
if (less(get(get(get(self, NM(957), SITE(98530)), NM(392), SITE(98531)), NM(282), SITE(98532)), Value(3.0), 1)) {
(void)({ const Value t143044 = out10_67297; ({ const Value t143045[] = {listed({Value(26.6), Value(function(w10656, "", 0, {K2_67281, Value(X_67318), self}, 2))})}; invoke(t143044, NM(2), SITE(98533), t143045, uint32_t(1)); }); });
}
}
}
return out10_67297;
}
// g 56099
Value w10696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67858 = c[0]; Value b_67859 = c[1]; Value c2_67860 = c[2]; Value d_67861 = c[3]; Value s2_67862 = restArgs(c, 4); 
Value q2_67863 = ({ const Value t143901 = get(self, NM(7), SITE(99218)); ({ const Value t143902[] = {a2_67858, b_67859, c2_67860, d_67861}; invoke(t143901, NM(295), SITE(99219), t143902, uint32_t(4)); }); });
(void)({ const Value t143903 = s2_67862; ({ const Value t143904[] = {Value(function(w10697, "", 1, {q2_67863}, 2))}; invoke(t143903, NM(21), SITE(99220), t143904, uint32_t(1)); }); });
return q2_67863;
}
// laptop 56757
Value w10773(const Call& c) { (void)c;     Value p_68145 = c[0]; 
(void)({ const Value t144785 = p_68145; ({ const Value t144786[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(4188)}; invoke(t144785, NM(158), SITE(99713), t144786, uint32_t(5)); }); });
(void)({ const Value t144787 = p_68145; ({ const Value t144788[] = {Value(0.17), Value(0.018), Value(function(w10774, "", 1, {}, 2)), Value((-0.25))}; invoke(t144787, NM(419), SITE(99714), t144788, uint32_t(4)); }); });
return undefined;
}
// function 57109
Value w10825(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_68277 = c.fn->held_()[0];  Value p2_68281 = c[0]; 
return ({ const Value t145062[] = {p2_68281, Value((num(h4_68277) * 0.085))}; call(G.spud_1961, undefined, t145062, uint32_t(2)); });
}
// car 59875
Value w10972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69010 = c[0]; Value d_69011 = c[1]; Value c2_69012 = c[2]; Value t146436 = c[3]; if (t146436.undef()) t146436 = Value(0.0); Value kind3_69013 = t146436; 
(void)({ const Value t146437 = self; ({ const Value t146438[] = {X_69010, d_69011}; invoke(t146437, NM(54), SITE(100779), t146438, uint32_t(2)); }); });
Value D10_69014 = add(d_69011, Value(1.75)); double L5_69015 = 4.3; double y_69016 = 0.88; double h4_69017 = 1.42; double a2_69018 = (truthy(kind3_69013) ? 0.15 : 0.75); double b_69019 = (truthy(kind3_69013) ? 2.9 : 3.15);
(void)({ const Value t146439 = self; ({ const Value t146440[] = {X_69010, add(X_69010, Value(L5_69015)), d_69011, D10_69014, Value(0.3), Value(y_69016), c2_69012}; invoke(t146439, NM(113), SITE(100780), t146440, uint32_t(7)); }); });
(void)({ const Value t146441 = self; ({ const Value t146442[] = {listed({listed({add(X_69010, Value(a2_69018)), Value(y_69016), add(d_69011, Value(0.08))}), listed({add(X_69010, Value(b_69019)), Value(y_69016), add(d_69011, Value(0.08))}), listed({Value((num(add(X_69010, Value(b_69019))) - 0.75)), Value(h4_69017), add(d_69011, Value(0.2))}), listed({add(add(X_69010, Value(a2_69018)), Value(0.45)), Value(h4_69017), add(d_69011, Value(0.2))})}), get(G.C2_2107, NM(296), SITE(100781))}; invoke(t146441, NM(838), SITE(100782), t146442, uint32_t(2)); }); });
(void)({ const Value t146443 = self; ({ const Value t146444[] = {add(add(X_69010, Value(a2_69018)), Value(0.45)), Value((num(add(X_69010, Value(b_69019))) - 0.75)), add(d_69011, Value(0.2)), Value((num(D10_69014) - 0.2)), Value(h4_69017), Value(h4_69017), c2_69012}; invoke(t146443, NM(462), SITE(100783), t146444, uint32_t(7)); }); });
(void)({ const Value t146445 = self; ({ const Value t146446[] = {listed({listed({add(X_69010, Value(b_69019)), Value(y_69016), add(d_69011, Value(0.08))}), listed({add(X_69010, Value(b_69019)), Value(y_69016), Value((num(D10_69014) - 0.08))}), listed({Value((num(add(X_69010, Value(b_69019))) - 0.75)), Value(h4_69017), Value((num(D10_69014) - 0.2))}), listed({Value((num(add(X_69010, Value(b_69019))) - 0.75)), Value(h4_69017), add(d_69011, Value(0.2))})}), get(G.C2_2107, NM(296), SITE(100784))}; invoke(t146445, NM(838), SITE(100785), t146446, uint32_t(2)); }); });
(void)({ const Value t146447 = self; ({ const Value t146448[] = {listed({listed({add(X_69010, Value(a2_69018)), Value(y_69016), add(d_69011, Value(0.08))}), listed({add(X_69010, Value(a2_69018)), Value(y_69016), Value((num(D10_69014) - 0.08))}), listed({add(add(X_69010, Value(a2_69018)), Value(0.45)), Value(h4_69017), Value((num(D10_69014) - 0.2))}), listed({add(add(X_69010, Value(a2_69018)), Value(0.45)), Value(h4_69017), add(d_69011, Value(0.2))})}), get(G.C2_2107, NM(296), SITE(100786))}; invoke(t146447, NM(838), SITE(100787), t146448, uint32_t(2)); }); });
(void)({ const Value t146449 = self; ({ const Value t146450[] = {listed({add(X_69010, Value(0.85)), Value((num(add(X_69010, Value(L5_69015))) - 0.85))}), Value((num(d_69011) - 0.03)), Value(0.32)}; invoke(t146449, NM(1543), SITE(100788), t146450, uint32_t(3)); }); });
return undefined;
}
// camper 59946
Value w10977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69054 = c[0]; Value d_69055 = c[1]; Value t146563 = c[2]; if (t146563.undef()) t146563 = get(G.C2_2107, NM(358), SITE(100845)); Value c2_69056 = t146563; 
(void)({ const Value t146564 = self; ({ const Value t146565[] = {X_69054, d_69055}; invoke(t146564, NM(54), SITE(100846), t146565, uint32_t(2)); }); });
Value D10_69057 = add(d_69055, Value(2.2));
(void)({ const Value t146566 = self; ({ const Value t146567[] = {X_69054, add(X_69054, Value(6.4)), d_69055, D10_69057, Value(0.45), Value(2.95), c2_69056}; invoke(t146566, NM(113), SITE(100847), t146567, uint32_t(7)); }); });
(void)({ const Value t146568 = self; ({ const Value t146569[] = {X_69054, add(X_69054, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_69055) - 0.015)), ({ const Value t146570[] = {({ const Value t146571 = self; ({ const Value t146572[] = {G.TENTS_2108}; invoke(t146571, NM(1090), SITE(100848), t146572, uint32_t(1)); }); }), Value(0.95)}; call(G.dim_2106, undefined, t146570, uint32_t(2)); })}; invoke(t146568, NM(367), SITE(100849), t146569, uint32_t(6)); }); });
for (Walk t146573(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t146573.next();) { const Value t146574 = listOf(t146573.now()); Value a2_69058 = element(t146574, 0.0); Value b_69059 = element(t146574, 1.0);
(void)({ const Value t146575 = self; ({ const Value t146576[] = {add(X_69054, a2_69058), add(X_69054, b_69059), Value(1.65), Value(2.3), Value((num(d_69055) - 0.02)), get(G.C2_2107, NM(296), SITE(100850))}; invoke(t146575, NM(367), SITE(100851), t146576, uint32_t(6)); }); });
}
(void)({ const Value t146577 = self; ({ const Value t146578[] = {add(X_69054, Value(2.2)), add(X_69054, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_69055) - 0.02)), ({ const Value t146579[] = {c2_69056, Value(0.84)}; call(G.dim_2106, undefined, t146579, uint32_t(2)); })}; invoke(t146577, NM(367), SITE(100852), t146578, uint32_t(6)); }); });
(void)({ const Value t146580 = self; ({ const Value t146581[] = {listed({add(X_69054, Value(1.5)), add(X_69054, Value(5.2))}), Value((num(d_69055) - 0.03)), Value(0.36)}; invoke(t146580, NM(1543), SITE(100853), t146581, uint32_t(3)); }); });
return undefined;
}
// plastic 60519
Value w11032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69497 = c[0]; Value a2_69498 = c[1]; Value b_69499 = c[2]; 
{ double X_69500 = (std::ceil((num(a2_69498) / 2.0)) * 2.0);
for (; less(Value(X_69500), b_69499, 0); (void)(X_69500 = (X_69500 + 2.0))) {
{
Value c2_69501 = (truthy(double(i32(Jround((X_69500 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t147487 = K2_69497; ({ const Value t147488[] = {listed({listed({Value((X_69500 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_69500 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_69500 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_69500 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t147489[] = {c2_69501, Value(0.92)}; call(G.dim_2106, undefined, t147489, uint32_t(2)); })}; invoke(t147487, NM(838), SITE(101261), t147488, uint32_t(2)); }); });
(void)({ const Value t147490 = K2_69497; ({ const Value t147491[] = {Value((X_69500 + 0.35)), Value((X_69500 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t147492[] = {c2_69501, Value(0.78)}; call(G.dim_2106, undefined, t147492, uint32_t(2)); })}; invoke(t147490, NM(367), SITE(101262), t147491, uint32_t(6)); }); });
(void)({ const Value t147493 = K2_69497; ({ const Value t147494[] = {Value((X_69500 + 0.1)), Value((X_69500 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t147495[] = {c2_69501, Value(1.06)}; call(G.dim_2106, undefined, t147495, uint32_t(2)); })}; invoke(t147493, NM(462), SITE(101263), t147494, uint32_t(7)); }); });
}
} }
return undefined;
}
// up 61488
Value w11109(const Call& c) { (void)c;     Value X_69941 = c[0]; 
return (less(X_69941, Value(200.0), 0) ? TX(7631) : TX(1893));
}
// edgeOf 62997
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value col_70453 = c[0]; Value line10_70454 = c[1]; 
return ({ const Value t150006[] = {({ const Value t150007[] = {col_70453, line10_70454, Value(0.34)}; call(G.mixc2_2024, undefined, t150007, uint32_t(3)); }), ({ const Value t150008[] = {col_70453, G.BLACK8_2169, Value(0.66)}; call(G.mixc2_2024, undefined, t150008, uint32_t(3)); }), ({ const Value t150009[] = {Value(({ double t150011 = ({ double t150010 = (num(element(col_70453, 0.0)) * 0.3); (t150010 + (num(element(col_70453, 1.0)) * 0.59)); }); (t150011 + (num(element(col_70453, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_263, undefined, t150009, uint32_t(3)); })}; call(G.mixc2_2024, undefined, t150006, uint32_t(3)); });
}
// marble 68437
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71008 = c[0]; Value i_71009 = c[1]; Value T6_71010 = c[2]; 
Value g_71011 = ({ const Value t151542 = K2_71008; ({ const Value t151543[] = {Value(0.5), get(T6_71010, NM(265), SITE(103535))}; invoke(t151542, NM(34), SITE(103536), t151543, uint32_t(2)); }); }); Value P15_71012 = f139(K2_71008, T6_71010, made(SHAPE(1428), {g_71011, Value((less(({ const Value t151544 = T6_71010; ({ const Value t151545[] = {Value(1.0)}; invoke(t151544, NM(158), SITE(103537), t151545, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_71013 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__71014 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_71015 = 0.0;
for (; (e_71015 <= 26.0); (e_71015 = (e_71015 + 1.0))) {
{
double u_71016 = (e_71015 / 26.0);
(void)({ const Value t151547 = hill__71014; ({ const Value t151548[] = {listed({Value(((-116.0) + (236.0 * u_71016))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_71016)))), 0.8)) + (14.0 * num(({ const Value t151549[] = {get(i_71009, NM(137), SITE(103538)), Value(6.0), Value((u_71016 * 7.0))}; call(G.noise_265, undefined, t151549, uint32_t(3)); })))) - 4.0))})}; invoke(t151547, NM(2), SITE(103539), t151548, uint32_t(1)); }); });
}
} }
(void)({ const Value t151550 = hill__71014; ({ const Value t151551[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t151550, NM(2), SITE(103540), t151551, uint32_t(1)); }); });
(void)({ const Value t151552 = P15_71012; ({ const Value t151553[] = {hill__71014, ({ const Value t151554[] = {K2_71008, get(i_71009, NM(139), SITE(103541)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__696, undefined, t151554, uint32_t(4)); })}; invoke(t151552, NM(275), SITE(103542), t151553, uint32_t(2)); }); });
{ double e_71017 = 0.0;
for (; (e_71017 < 16.0); (e_71017 = (e_71017 + 1.0))) {
{
double a2_71018 = (less(({ const Value t151560 = T6_71010; ({ const Value t151561[] = {Value(20.0), Value(e_71017)}; invoke(t151560, NM(158), SITE(103545), t151561, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t151556 = T6_71010; ({ const Value t151557[] = {Value(21.0), Value(e_71017)}; invoke(t151556, NM(158), SITE(103543), t151557, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t151558 = T6_71010; ({ const Value t151559[] = {Value(21.0), Value(e_71017)}; invoke(t151558, NM(158), SITE(103544), t151559, uint32_t(2)); }); })))));
(void)({ const Value t151562 = P15_71012; ({ const Value t151563[] = {Value(a2_71018), Value(((-4.0) + ((26.0 * num(({ const Value t151564 = T6_71010; ({ const Value t151565[] = {Value(22.0), Value(e_71017)}; invoke(t151564, NM(158), SITE(103546), t151565, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_71018) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t151566 = T6_71010; ({ const Value t151567[] = {Value(23.0), Value(e_71017)}; invoke(t151566, NM(158), SITE(103547), t151567, uint32_t(2)); }); }))))), TX(119), Value(e_71017)}; invoke(t151562, NM(291), SITE(103548), t151563, uint32_t(5)); }); });
}
} }
{ Box* e_71019 = box(Value(0.0));
for (bool t151568 = false;; t151568 = true) { if (t151568) { e_71019 = box(e_71019->v); (e_71019->v = Value((num(e_71019->v) + 1.0)));
 } if (!less(e_71019->v, Value(6.0), 0)) break;
{
double a2_71020 = ({ double t151571 = ((-62.0) + (num(e_71019->v) * 9.0)); (t151571 + (6.0 * num(({ const Value t151569 = T6_71010; ({ const Value t151570[] = {Value(1.0), e_71019->v}; invoke(t151569, NM(158), SITE(103549), t151570, uint32_t(2)); }); })))); }); double W9_71021 = (128.0 - (num(e_71019->v) * 15.0));
(void)({ const Value t151572 = P15_71012; ({ const Value t151573[] = {Value(a2_71020), Value(((num(e_71019->v) * 13.0) - 4.0)), Value(W9_71021), Value(13.4), (truthy(double(i32(num(e_71019->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_71013)}; invoke(t151572, NM(113), SITE(103550), t151573, uint32_t(5)); }); });
(void)({ const Value t151574 = P15_71012; ({ const Value t151575[] = {({ const Value t151576 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t151577[] = {Value(function(w11259, "", 1, {Value(a2_71020), Value(W9_71021), Value(reinterpret_cast<uint64_t>(e_71019), 0)}, 2))}; invoke(t151576, NM(16), SITE(103551), t151577, uint32_t(1)); }); }), ({ const Value t151578 = K2_71008; ({ const Value t151579[] = {G.BLACK2_467, Value(0.18)}; invoke(t151578, NM(263), SITE(103552), t151579, uint32_t(2)); }); }), Value(0.7)}; invoke(t151574, NM(276), SITE(103553), t151575, uint32_t(3)); }); });
}
} }
(void)({ const Value t151580 = P15_71012; ({ const Value t151581[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_71012, NM(265), SITE(103554))))))}; invoke(t151580, NM(276), SITE(103555), t151581, uint32_t(3)); }); });
(void)({ const Value t151582 = P15_71012; ({ const Value t151583[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_71013}; invoke(t151582, NM(113), SITE(103556), t151583, uint32_t(5)); }); });
{ double e_71023 = 0.0;
for (; (e_71023 < 5.0); (e_71023 = (e_71023 + 1.0))) {
(void)({ const Value t151585 = P15_71012; ({ const Value t151586[] = {Value(((-104.0) + (e_71023 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t151587 = T6_71010; ({ const Value t151588[] = {Value(3.0), Value(e_71023)}; invoke(t151587, NM(158), SITE(103557), t151588, uint32_t(2)); }); }))))), w_71013}; invoke(t151585, NM(113), SITE(103558), t151586, uint32_t(5)); }); });
} }
return undefined;
}
// function 69516
Value w11396(const Call& c) { (void)c;     Value e_71563 = c[0]; 
return Value(less(get(e_71563, NM(358), SITE(104296)), Value(0.5), 1));
}
// slide2 70415
Value w11480(const Call& c) { (void)c;     Value d_71948 = c[0]; Value dx_71949 = c[1]; 
return ({ const Value t153591 = d_71948; ({ const Value t153592[] = {regex(TX(7807), "g"), Value(function(w11481, "", 3, {dx_71949}, 2))}; invoke(t153591, NM(1642), SITE(104818), t153592, uint32_t(2)); }); });
}
// tube4 70522
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72012 = c[0]; Value P15_72013 = c[1]; Value l_72014 = c[2]; Value col_72015 = c[3]; Value t153694 = c[4]; if (t153694.undef()) t153694 = Value(1.3); Value w_72016 = t153694; Value t153695 = c[5]; if (t153695.undef()) t153695 = Value(1.0); Value on13_72017 = t153695; 
for (Walk t153696(l_72014); t153696.next();) { Value q2_72020 = t153696.now();
(void)({ const Value t153697[] = {get(K2_72012, NM(160), SITE(104882)), ({ const Value t153698 = q2_72020; ({ const Value t153699[] = {Value(function(w11500, "", 1, {P15_72013}, 2))}; invoke(t153698, NM(16), SITE(104883), t153699, uint32_t(1)); }); })}; call(G.strung_463, undefined, t153697, uint32_t(2)); });
}
double n3_72018 = (num(get(get(K2_72012, NM(192), SITE(104884)), NM(224), SITE(104885))) * num(on13_72017)); Value b_72019 = ({ const Value t153700[] = {Value(n3_72018), Value(0.02), Value(0.4)}; call(G.ease_263, undefined, t153700, uint32_t(3)); });
if ((n3_72018 > 0.02)) {
(void)({ const Value t153701 = P15_72013; ({ const Value t153702[] = {l_72014, ({ const Value t153703 = K2_72012; ({ const Value t153704[] = {col_72015, Value((0.26 * n3_72018))}; invoke(t153703, NM(263), SITE(104886), t153704, uint32_t(2)); }); }), Value((num(w_72016) * 3.4))}; invoke(t153701, NM(276), SITE(104887), t153702, uint32_t(3)); }); });
}
(void)({ const Value t153705 = P15_72013; ({ const Value t153706[] = {l_72014, ({ const Value t153707 = K2_72012; ({ const Value t153708[] = {({ const Value t153709 = K2_72012; ({ const Value t153710[] = {({ const Value t153711 = K2_72012; ({ const Value t153712[] = {({ const Value t153713 = get(K2_72012, NM(192), SITE(104888)); ({ const Value t153714[] = {col_72015}; invoke(t153713, NM(297), SITE(104889), t153714, uint32_t(1)); }); }), get(get(K2_72012, NM(192), SITE(104890)), NM(79), SITE(104891)), Value(0.28)}; invoke(t153711, NM(264), SITE(104892), t153712, uint32_t(3)); }); }), ({ const Value t153715 = K2_72012; ({ const Value t153716[] = {col_72015, G.WHITE12_2352, Value(0.35)}; invoke(t153715, NM(264), SITE(104893), t153716, uint32_t(3)); }); }), b_72019}; invoke(t153709, NM(264), SITE(104894), t153710, uint32_t(3)); }); }), Value((1.0 - ((num(b_72019) * 0.65) * (1.0 - n3_72018))))}; invoke(t153707, NM(263), SITE(104895), t153708, uint32_t(2)); }); }), w_72016}; invoke(t153705, NM(276), SITE(104896), t153706, uint32_t(3)); }); });
return undefined;
}
// function 71124
Value w11543(const Call& c) { (void)c;     Value b_72221 = c[0]; 
return listed({listed({Value((-9.7)), b_72221}), listed({Value(9.7), b_72221})});
}
// mesa2 72283
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72923 = c[0]; Value X_72924 = c[1]; Value z_72925 = c[2]; 
return ({ const Value t156345[] = {({ Value t156348 = ({ const Value t156346[] = {sd_72923, Value((1760.0 + double(i32((num(z_72925) / 700.0)) | i32(0.0)))), Value((num(X_72924) / ((num(z_72925) * 0.55) + 300.0)))}; call(G.noise_265, undefined, t156346, uint32_t(3)); }); add(t156348, Value((0.1 * num(({ const Value t156347[] = {sd_72923, Value(1761.0), Value((num(X_72924) / ((num(z_72925) * 0.07) + 40.0)))}; call(G.noise_265, undefined, t156347, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_263, undefined, t156345, uint32_t(3)); });
}
// has5 72318
Value w11665(const Call& c) { (void)c;     Value K2_72967 = c[0]; Value k_72968 = c[1]; 
return ({ const Value t156384 = element(({ Value t156382 = get(K2_72967, NM(400), SITE(106539)); element(t156382, get(K2_72967, NM(401), SITE(106540))); }), k_72968); truthy(t156384) ? t156384 : element(({ Value t156383 = get(K2_72967, NM(400), SITE(106541)); element(t156383, get(K2_72967, NM(403), SITE(106542))); }), k_72968); });
}
// palmtree 72380
Value w11685(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156457[] = {Value(6.0), G.palmtree_2432}; call(G.set5_2426, undefined, t156457, uint32_t(2)); });
}
// fall 73159
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value e_73185 = c[0]; 
return ({ const bool t156726 = (less(get(e_73185, NM(359), SITE(106743)), Value(255.0), 1) && less(get(e_73185, NM(359), SITE(106744)), Value(300.0), 0)); !t156726 ? Value(t156726) : ({ const Value t156725[] = {e_73185}; call(G.day4_2469, undefined, t156725, uint32_t(1)); }); });
}
// function 74522
Value w11825(const Call& c) { (void)c;     Value __73630 = c[0]; Value e_73631 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_73631) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_73631) * 0.62)))})});
}
// logcabins 74932
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73848 = c[0]; Value i_73849 = c[1]; Value T6_73850 = c[2]; 
Value P15_73851 = ({ const Value t158318[] = {K2_73848, T6_73850, made(SHAPE(260), {Value((less(({ const Value t158319 = T6_73850; ({ const Value t158320[] = {Value(1.0)}; invoke(t158319, NM(158), SITE(107680), t158320, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158318, uint32_t(3)); }); Value log_73852 = ({ Value t158321 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t158321, double(i32(num(get(i_73849, NM(137), SITE(107681)))) & i32(1.0))); });
for (Walk t158322(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t158322.next();) { const Value t158323 = listOf(t158322.now()); Value a2_73853 = element(t158323, 0.0); Value b_73854 = element(t158323, 1.0); Value w_73855 = element(t158323, 2.0);
{
(void)({ const Value t158324 = P15_73851; ({ const Value t158325[] = {a2_73853, b_73854, w_73855, Value(3.0), Value((num(w_73855) * 0.42)), log_73852, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t158324, NM(283), SITE(107682), t158325, uint32_t(8)); }); });
if (less(get(P15_73851, NM(265), SITE(107683)), Value(1.8), 1)) {
(void)({ const Value t158326 = P15_73851; ({ const Value t158327[] = {({ const Value t158328 = global(NM(175), SITE(107684)); ({ const Value t158329[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11859, "", 2, {a2_73853, b_73854, w_73855}, 2))}; invoke(t158328, NM(131), SITE(107685), t158329, uint32_t(2)); }); }), ({ const Value t158330 = log_73852; ({ const Value t158331[] = {Value(function(w11860, "", 1, {}, 2))}; invoke(t158330, NM(16), SITE(107686), t158331, uint32_t(1)); }); }), Value(0.8)}; invoke(t158326, NM(276), SITE(107687), t158327, uint32_t(3)); }); });
}
(void)({ const Value t158332 = P15_73851; ({ const Value t158333[] = {add(a2_73853, Value(1.2)), add(b_73854, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_73855) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_73849, NM(137), SITE(107688)), a2_73853), made(SHAPE(31), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t158332, NM(284), SITE(107689), t158333, uint32_t(10)); }); });
(void)({ const Value t158334 = P15_73851; ({ const Value t158335[] = {Value((num(add(a2_73853, Value((num(w_73855) / 2.0)))) - 0.6)), b_73854, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t158334, NM(113), SITE(107690), t158335, uint32_t(5)); }); });
(void)({ const Value t158336 = P15_73851; ({ const Value t158337[] = {add(a2_73853, Value((num(w_73855) * 0.74))), ({ Value t158338 = add(b_73854, Value(3.0)); add(t158338, Value((num(w_73855) * 0.14))); }), Value(1.1), Value((num(w_73855) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t158336, NM(113), SITE(107691), t158337, uint32_t(5)); }); });
if (less(get(get(K2_73848, NM(151), SITE(107692)), NM(135), SITE(107693)), Value(10.0), 0)) {
(void)({ const Value t158339 = P15_73851; ({ const Value t158340[] = {add(add(a2_73853, Value((num(w_73855) * 0.74))), Value(0.5)), ({ Value t158341 = add(b_73854, Value(3.4)); add(t158341, Value((num(w_73855) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t158339, NM(290), SITE(107694), t158340, uint32_t(7)); }); });
}
}
}
(void)({ const Value t158342 = P15_73851; ({ const Value t158343[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t158342, NM(113), SITE(107695), t158343, uint32_t(5)); }); });
for (Walk t158344(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t158344.next();) { const Value t158345 = listOf(t158344.now()); Value a2_73859 = element(t158345, 0.0); Value h4_73860 = element(t158345, 1.0);
(void)({ const Value t158346 = P15_73851; ({ const Value t158347[] = {a2_73859, Value(0.0), h4_73860, TX(119), Value(double(i32(num(a2_73859)) & i32(7.0)))}; invoke(t158346, NM(291), SITE(107696), t158347, uint32_t(5)); }); });
}
(void)({ const Value t158348[] = {K2_73848, i_73849, Value((num(get(i_73849, NM(139), SITE(107697))) - 1.0)), listed({listed({Value((-9.0)), TX(1639), ({ Value t158349 = G.PAINT2_2521; element(t158349, Jmod(num(get(i_73849, NM(137), SITE(107698))), 7.0)); })})})}; call(G.cars2_2518, undefined, t158348, uint32_t(4)); });
(void)({ const Value t158350[] = {K2_73848, i_73849, Value((num(get(i_73849, NM(139), SITE(107699))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(979), Value(1.0)})})})}; call(G.people3_2517, undefined, t158350, uint32_t(4)); });
return undefined;
}
// function 74936
Value w11860(const Call& c) { (void)c;     Value v_73858 = c[0]; 
return Value((num(v_73858) * 0.72));
}
// function 75485
Value w11911(const Call& c) { (void)c;   const Value K2_74183 = c.fn->held_()[0]; const Value i_74184 = c.fn->held_()[1];  Value X_74198 = c[0]; 
return ({ const Value t159311 = get(K2_74183, NM(79), SITE(108252)); ({ const Value t159312[] = {X_74198, Value((num(get(i_74184, NM(139), SITE(108253))) - 1.0))}; invoke(t159311, NM(54), SITE(108254), t159312, uint32_t(2)); }); });
}
// farmhouse 75527
Value w11917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74221 = c[0]; Value i_74222 = c[1]; Value T6_74223 = c[2]; 
Value P15_74224 = ({ const Value t159392[] = {K2_74221, T6_74223, made(SHAPE(260), {Value((less(({ const Value t159393 = T6_74223; ({ const Value t159394[] = {Value(1.0)}; invoke(t159393, NM(158), SITE(108301), t159394, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t159392, uint32_t(3)); }); Value W9_74225 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t159395 = P15_74224; ({ const Value t159396[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_74225, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t159395, NM(283), SITE(108302), t159396, uint32_t(8)); }); });
(void)({ const Value t159397 = P15_74224; ({ const Value t159398[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_74225, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t159397, NM(96), SITE(108303), t159398, uint32_t(8)); }); });
(void)({ const Value t159399 = P15_74224; ({ const Value t159400[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_74222, NM(137), SITE(108304))}; invoke(t159399, NM(284), SITE(108305), t159400, uint32_t(9)); }); });
(void)({ const Value t159401 = P15_74224; ({ const Value t159402[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_74222, NM(137), SITE(108306)), Value(1.0))}; invoke(t159401, NM(284), SITE(108307), t159402, uint32_t(9)); }); });
(void)({ const Value t159403 = P15_74224; ({ const Value t159404[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_74222, NM(137), SITE(108308)), Value(2.0))}; invoke(t159403, NM(284), SITE(108309), t159404, uint32_t(9)); }); });
(void)({ const Value t159405 = P15_74224; ({ const Value t159406[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t159405, NM(275), SITE(108310), t159406, uint32_t(2)); }); });
(void)({ const Value t159407 = P15_74224; ({ const Value t159408[] = {({ const Value t159409 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t159410[] = {Value(function(w11918, "", 1, {}, 2))}; invoke(t159409, NM(16), SITE(108311), t159410, uint32_t(1)); }); }), W9_74225, Value(1.4)}; invoke(t159407, NM(276), SITE(108312), t159408, uint32_t(3)); }); });
(void)({ const Value t159411 = P15_74224; ({ const Value t159412[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t159411, NM(283), SITE(108313), t159412, uint32_t(8)); }); });
(void)({ const Value t159413 = P15_74224; ({ const Value t159414[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t159413, NM(113), SITE(108314), t159414, uint32_t(5)); }); });
(void)({ const Value t159415 = P15_74224; ({ const Value t159416[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_74225, Value(1.2)}; invoke(t159415, NM(276), SITE(108315), t159416, uint32_t(3)); }); });
(void)({ const Value t159417 = P15_74224; ({ const Value t159418[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t159417, NM(113), SITE(108316), t159418, uint32_t(5)); }); });
Value l_74226 = Value(array());
(void)({ const Value t159419 = P15_74224; ({ const Value t159420[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t159419, NM(276), SITE(108317), t159420, uint32_t(3)); }); });
Value w_74227 = ({ const Value t159421 = K2_74221; ({ const Value t159422[] = {TX(8186), Value((0.6 + (num(({ const Value t159423 = get(get(K2_74221, NM(151), SITE(108318)), NM(345), SITE(108319)); truthy(t159423) ? t159423 : Value(3.0); })) * 0.3)))}; invoke(t159421, NM(391), SITE(108320), t159422, uint32_t(2)); }); });
{ double e_74229 = 0.0;
for (; (e_74229 < 10.0); (e_74229 = (e_74229 + 1.0))) {
(void)({ const Value t159425 = l_74226; ({ const Value t159426[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_74227, Value((({ double t159427 = e_74229; (t159427 * G.TAU7_464); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_74227, Value((({ double t159428 = e_74229; (t159428 * G.TAU7_464); }) / 10.0))))))))})})}; invoke(t159425, NM(2), SITE(108321), t159426, uint32_t(1)); }); });
} }
(void)({ const Value t159429 = P15_74224; ({ const Value t159430[] = {l_74226, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t159429, NM(276), SITE(108322), t159430, uint32_t(3)); }); });
(void)({ const Value t159431 = P15_74224; ({ const Value t159432[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t159431, NM(275), SITE(108323), t159432, uint32_t(2)); }); });
for (Walk t159433(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t159433.next();) { const Value t159434 = listOf(t159433.now()); Value a2_74230 = element(t159434, 0.0); Value h4_74231 = element(t159434, 1.0);
(void)({ const Value t159435 = P15_74224; ({ const Value t159436[] = {a2_74230, Value((-0.4)), h4_74231, TX(91), Value(double(i32(num(a2_74230)) & i32(7.0)))}; invoke(t159435, NM(291), SITE(108324), t159436, uint32_t(5)); }); });
}
(void)({ const Value t159437[] = {K2_74221, i_74222, Value((num(get(i_74222, NM(139), SITE(108325))) - 1.0)), listed({listed({Value(4.0), TX(1639), ({ Value t159438 = G.PAINT2_2521; element(t159438, Jmod(num(get(i_74222, NM(137), SITE(108326))), 7.0)); })})})}; call(G.cars2_2518, undefined, t159437, uint32_t(4)); });
if (truthy(({ const Value t159439[] = {K2_74221}; call(G.day6_2512, undefined, t159439, uint32_t(1)); }))) {
{
(void)({ const Value t159440 = K2_74221; ({ const Value t159441[] = {TX(869), Value((num(get(i_74222, NM(78), SITE(108327))) - 3.0)), Value((num(get(i_74222, NM(139), SITE(108328))) - 1.0)), made(SHAPE(1867), {Value((-1.0)), TX(8187), Value((num(get(K2_74221, NM(154), SITE(108329))) * 7.0))})}; invoke(t159440, NM(1114), SITE(108330), t159441, uint32_t(4)); }); });
{ double e_74232 = 0.0;
for (; (e_74232 < 5.0); (e_74232 = (e_74232 + 1.0))) {
(void)({ const Value t159443 = P15_74224; ({ const Value t159444[] = {Value((12.6 + (e_74232 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t159445 = (num(get(K2_74221, NM(154), SITE(108331))) * 2.0); (t159445 + e_74232); }))))), Value(0.8), Value(0.9), ({ Value t159446 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t159446, Jmod(e_74232, 3.0)); }), Value(false)}; invoke(t159443, NM(113), SITE(108332), t159444, uint32_t(6)); }); });
} }
(void)({ const Value t159447 = P15_74224; ({ const Value t159448[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_74224, NM(269), SITE(108333)), Value(0.8)}; invoke(t159447, NM(276), SITE(108334), t159448, uint32_t(3)); }); });
}
}
return undefined;
}
// umbrella3 75677
Value w11939(const Call& c) { (void)c;     Value P15_74338 = c[0]; Value a2_74339 = c[1]; Value h4_74340 = c[2]; Value w_74341 = c[3]; Value q2_74342 = c[4]; 
(void)({ const Value t159663 = P15_74338; ({ const Value t159664[] = {listed({listed({listed({a2_74339, Value(0.0)}), listed({a2_74339, h4_74340})})}), get(P15_74338, NM(269), SITE(108507)), Value(1.0)}; invoke(t159663, NM(276), SITE(108508), t159664, uint32_t(3)); }); });
(void)({ const Value t159665 = P15_74338; ({ const Value t159666[] = {listed({listed({Value((num(a2_74339) - num(w_74341))), Value((num(h4_74340) - 0.5))}), listed({Value((num(a2_74339) - (num(w_74341) * 0.5))), Value((num(h4_74340) - 0.05))}), listed({a2_74339, add(h4_74340, Value(0.15))}), listed({add(a2_74339, Value((num(w_74341) * 0.5))), Value((num(h4_74340) - 0.05))}), listed({add(a2_74339, w_74341), Value((num(h4_74340) - 0.5))})}), q2_74342}; invoke(t159665, NM(275), SITE(108509), t159666, uint32_t(2)); }); });
return undefined;
}
// mascots 76071
Value w11986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74595 = c[0]; Value q2_74596 = c[1]; Value T6_74597 = c[2]; 
if (less(get(get(K2_74595, NM(151), SITE(108877)), NM(134), SITE(108878)), Value(0.3), 1)) {
return undefined;
}
Value P15_74598 = f139(K2_74595, T6_74597, undefined); Value c2_74599 = ({ Value t160225 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t160225, Jmod(std::fabs(num(get(q2_74596, NM(141), SITE(108879)))), 3.0)); });
(void)({ const Value t160226 = P15_74598; ({ const Value t160227[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_74599}; invoke(t160226, NM(275), SITE(108880), t160227, uint32_t(2)); }); });
(void)({ const Value t160228 = P15_74598; ({ const Value t160229[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_74599}; invoke(t160228, NM(262), SITE(108881), t160229, uint32_t(4)); }); });
(void)({ const Value t160230 = P15_74598; ({ const Value t160231[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_74599}; invoke(t160230, NM(262), SITE(108882), t160231, uint32_t(4)); }); });
(void)({ const Value t160232 = P15_74598; ({ const Value t160233[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_74599}; invoke(t160232, NM(262), SITE(108883), t160233, uint32_t(4)); }); });
(void)({ const Value t160234 = P15_74598; ({ const Value t160235[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t160234, NM(278), SITE(108884), t160235, uint32_t(6)); }); });
(void)({ const Value t160236 = P15_74598; ({ const Value t160237[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t160236, NM(262), SITE(108885), t160237, uint32_t(5)); }); });
(void)({ const Value t160238 = P15_74598; ({ const Value t160239[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t160238, NM(113), SITE(108886), t160239, uint32_t(5)); }); });
(void)({ const Value t160240 = P15_74598; ({ const Value t160241[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t160240, NM(113), SITE(108887), t160241, uint32_t(5)); }); });
(void)({ const Value t160242 = P15_74598; ({ const Value t160243[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t160242, NM(287), SITE(108888), t160243, uint32_t(6)); }); });
(void)({ const Value t160244 = P15_74598; ({ const Value t160245[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t160244, NM(287), SITE(108889), t160245, uint32_t(6)); }); });
(void)({ const Value t160246[] = {K2_74595, q2_74596, Value(0.0), made(SHAPE(1891), {Value(0.7), Value(1.0), TX(1317)})}; call(G.one4_2537, undefined, t160246, uint32_t(4)); });
(void)({ const Value t160247[] = {K2_74595, q2_74596, Value(3.2), made(SHAPE(286), {TX(978), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t160247, uint32_t(5)); });
return undefined;
}
// ranger 76622
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74921 = c[0]; Value q2_74922 = c[1]; Value T6_74923 = c[2]; 
(void)({ const Value t161076[] = {K2_74921, q2_74922, Value((-4.6)), TX(2194), Value(4.9), TX(2235)}; call(G.lying2_2542, undefined, t161076, uint32_t(6)); });
(void)({ const Value t161077[] = {K2_74921, q2_74922, Value(0.2), made(SHAPE(1917), {Value(1.0), Value(2.0), TX(8268), TX(8269), TX(8270), TX(979)})}; call(G.one4_2537, undefined, t161077, uint32_t(4)); });
{ double e_74924 = 0.0;
for (; (e_74924 < 4.0); (e_74924 = (e_74924 + 1.0))) {
(void)({ const Value t161079[] = {K2_74921, q2_74922, Value((2.0 + (e_74924 * 0.9))), made(SHAPE(1890), {Value((-1.0)), Value((((e_74924 == 1.0) || (e_74924 == 3.0)) ? 0.7 : 1.0)), ((e_74924 == 2.0) ? TX(978) : ({ 0.0; undefined; }))}), Value((e_74924 + 1.0))}; call(G.one4_2537, undefined, t161079, uint32_t(5)); });
} }
return undefined;
}
// roadcrew 76835
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75069 = c[0]; Value q2_75070 = c[1]; Value T6_75071 = c[2]; 
Value P15_75072 = f139(K2_75069, T6_75071, undefined); bool stop2_75073 = (std::sin(num(({ double t161480 = (num(get(K2_75069, NM(154), SITE(109648))) * 0.12); add(Value(t161480), get(q2_75070, NM(141), SITE(109649))); }))) > 0.0);
(void)({ const Value t161481[] = {K2_75069, q2_75070, Value((-7.0)), TX(8284), Value(7.6), TX(8285)}; call(G.lying2_2542, undefined, t161481, uint32_t(6)); });
{ double e_75074 = 0.0;
for (; (e_75074 < 4.0); (e_75074 = (e_75074 + 1.0))) {
(void)({ const Value t161483 = P15_75072; ({ const Value t161484[] = {listed({listed({Value(((-2.0) + (e_75074 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_75074 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_75074 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t161483, NM(275), SITE(109650), t161484, uint32_t(2)); }); });
} }
(void)({ const Value t161485[] = {K2_75069, q2_75070, Value(5.0), made(SHAPE(1910), {Value(1.0), Value(4.0), TX(8244), TX(8286)})}; call(G.one4_2537, undefined, t161485, uint32_t(4)); });
(void)({ const Value t161486 = P15_75072; ({ const Value t161487[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_75072, NM(269), SITE(109651)), Value(1.1)}; invoke(t161486, NM(276), SITE(109652), t161487, uint32_t(3)); }); });
(void)({ const Value t161488 = P15_75072; ({ const Value t161489[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_75073 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t161488, NM(262), SITE(109653), t161489, uint32_t(4)); }); });
(void)({ const Value t161490[] = {K2_75069, q2_75070, Value(0.4), made(SHAPE(1924), {TX(979), TX(980), Value((-1.0)), Value(4.0), TX(8244), TX(8286)}), Value(1.0)}; call(G.one4_2537, undefined, t161490, uint32_t(5)); });
(void)({ const Value t161491[] = {K2_75069, q2_75070, Value(2.0), made(SHAPE(1909), {Value((-1.0)), TX(977), Value(4.0), TX(8244), TX(8286)}), Value(2.0)}; call(G.one4_2537, undefined, t161491, uint32_t(5)); });
return undefined;
}
// rapids 77432
Value w12127(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75454 = c[0]; Value i_75455 = c[1]; Value T6_75456 = c[2]; 
Value c2_75457 = get(K2_75454, NM(160), SITE(110273)); Value R5_75458 = ({ const Value t162551 = get(({ Value t162549 = get(K2_75454, NM(400), SITE(110274)); element(t162549, get(K2_75454, NM(401), SITE(110275))); }), NM(464), SITE(110276)); truthy(t162551) ? t162551 : get(({ Value t162550 = get(K2_75454, NM(400), SITE(110277)); element(t162550, get(K2_75454, NM(403), SITE(110278))); }), NM(464), SITE(110279)); });
if (!truthy(R5_75458)) {
return undefined;
}
Value day_2_75459 = get(get(K2_75454, NM(192), SITE(110280)), NM(293), SITE(110281)); Value foam_75460 = ({ const Value t162552 = K2_75454; ({ const Value t162553[] = {get(get(K2_75454, NM(192), SITE(110282)), NM(79), SITE(110283)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_75459))))}; invoke(t162552, NM(264), SITE(110284), t162553, uint32_t(3)); }); });
for (Walk t162554(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t162554.next();) { const Value t162555 = listOf(t162554.now()); Value z_75461 = element(t162555, 0.0); Value n3_75462 = element(t162555, 1.0); Value w_75463 = element(t162555, 2.0);
{
double m3_75464 = ({ Value t162556 = get(K2_75454, NM(202), SITE(110285)); (num(t162556) / num(add(z_75461, get(K2_75454, NM(314), SITE(110286))))); }); Value y_75465 = ({ const Value t162557 = K2_75454; ({ const Value t162558[] = {get(R5_75458, NM(465), SITE(110287)), z_75461}; invoke(t162557, NM(324), SITE(110288), t162558, uint32_t(2)); }); });
(void)({ const Value t162559 = c2_75457; invoke(t162559, NM(180), SITE(110289), nullptr, uint32_t(0)); });
{ Box* e_75466 = box(Value(0.0));
for (bool t162560 = false;; t162560 = true) { if (t162560) { e_75466 = box(e_75466->v); (e_75466->v = Value((num(e_75466->v) + 1.0)));
 } if (!less(e_75466->v, n3_75462, 0)) break;
{
double a2_75468 = ((num(f12128(1.0, i_75455, e_75466, z_75461)) - 0.5) * 92.0); double b_75469 = Jmax(0.0, (1.0 - (std::fabs(a2_75468) / 50.0))); double u_75470 = (0.6 + (0.4 * std::sin(({ double t162562 = ({ Value t162561 = get(K2_75454, NM(154), SITE(110290)); (num(t162561) * num(add(Value(2.2), f12128(2.0, i_75455, e_75466, z_75461)))); }); (t162562 + (num(f12128(3.0, i_75455, e_75466, z_75461)) * 9.0)); })))); double H6_75471 = ((((0.5 + (1.1 * num(f12128(4.0, i_75455, e_75466, z_75461)))) * num(w_75463)) * u_75470) * b_75469); double W9_75472 = ((2.0 + (4.0 * num(f12128(5.0, i_75455, e_75466, z_75461)))) * b_75469); Value x_75473 = ({ const Value t162563 = K2_75454; ({ const Value t162564[] = {add(get(i_75455, NM(78), SITE(110291)), Value(a2_75468)), z_75461}; invoke(t162563, NM(323), SITE(110292), t162564, uint32_t(2)); }); });
(void)({ const Value t162565 = c2_75457; ({ const Value t162566[] = {Value((num(x_75473) - (W9_75472 * m3_75464))), add(y_75465, Value(0.8))}; invoke(t162565, NM(187), SITE(110293), t162566, uint32_t(2)); }); });
(void)({ const Value t162567 = c2_75457; ({ const Value t162568[] = {Value((num(x_75473) - ((W9_75472 * 0.3) * m3_75464))), Value((num(y_75465) - ((H6_75471 * m3_75464) * 0.5))), x_75473, Value((num(y_75465) - (H6_75471 * m3_75464)))}; invoke(t162567, NM(243), SITE(110294), t162568, uint32_t(4)); }); });
(void)({ const Value t162569 = c2_75457; ({ const Value t162570[] = {add(x_75473, Value(((W9_75472 * 0.24) * m3_75464))), Value((num(y_75465) - ((H6_75471 * m3_75464) * 0.4))), add(x_75473, Value((W9_75472 * m3_75464))), add(y_75465, Value(0.8))}; invoke(t162569, NM(243), SITE(110295), t162570, uint32_t(4)); }); });
}
} }
(void)({ const Value t162573 = ({ const Value t162571 = K2_75454; ({ const Value t162572[] = {foam_75460, Value(0.8)}; invoke(t162571, NM(263), SITE(110296), t162572, uint32_t(2)); }); }); set(c2_75457, NM(27), t162573, SITE(110297)); t162573; });
(void)({ const Value t162574 = c2_75457; invoke(t162574, NM(182), SITE(110298), nullptr, uint32_t(0)); });
if (less(z_75461, Value(100.0), 1)) {
{ Box* e_75475 = box(Value(0.0));
for (bool t162575 = false;; t162575 = true) { if (t162575) { e_75475 = box(e_75475->v); (e_75475->v = Value((num(e_75475->v) + 1.0)));
 } if (!less(e_75475->v, Value(5.0), 0)) break;
{
Value x_75477 = ({ const Value t162576 = K2_75454; ({ const Value t162577[] = {({ Value t162578 = get(i_75455, NM(78), SITE(110299)); add(t162578, Value(((num(f12129(1.0, i_75455, e_75475, z_75461)) - 0.5) * 80.0))); }), z_75461}; invoke(t162576, NM(323), SITE(110300), t162577, uint32_t(2)); }); }); double r_75478 = ((0.8 + (1.6 * num(f12129(2.0, i_75455, e_75475, z_75461)))) * m3_75464);
(void)({ const Value t162579 = c2_75457; invoke(t162579, NM(180), SITE(110301), nullptr, uint32_t(0)); });
(void)({ const Value t162580 = c2_75457; ({ const Value t162581[] = {Value((num(x_75477) - (r_75478 * 1.4))), add(y_75465, Value(1.0))}; invoke(t162580, NM(187), SITE(110302), t162581, uint32_t(2)); }); });
(void)({ const Value t162582 = c2_75457; ({ const Value t162583[] = {Value((num(x_75477) - r_75478)), Value((num(y_75465) - (r_75478 * 0.7)))}; invoke(t162582, NM(186), SITE(110303), t162583, uint32_t(2)); }); });
(void)({ const Value t162584 = c2_75457; ({ const Value t162585[] = {add(x_75477, Value((r_75478 * 0.2))), Value((num(y_75465) - r_75478))}; invoke(t162584, NM(186), SITE(110304), t162585, uint32_t(2)); }); });
(void)({ const Value t162586 = c2_75457; ({ const Value t162587[] = {add(x_75477, Value((r_75478 * 1.2))), Value((num(y_75465) - (r_75478 * 0.5)))}; invoke(t162586, NM(186), SITE(110305), t162587, uint32_t(2)); }); });
(void)({ const Value t162588 = c2_75457; ({ const Value t162589[] = {add(x_75477, Value((r_75478 * 1.5))), add(y_75465, Value(1.0))}; invoke(t162588, NM(186), SITE(110306), t162589, uint32_t(2)); }); });
(void)({ const Value t162590 = c2_75457; invoke(t162590, NM(185), SITE(110307), nullptr, uint32_t(0)); });
(void)({ const Value t162597 = ({ const Value t162591 = K2_75454; ({ const Value t162592[] = {({ const Value t162593 = K2_75454; ({ const Value t162594[] = {z_75461, ({ const Value t162595 = get(K2_75454, NM(192), SITE(110308)); ({ const Value t162596[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t162595, NM(297), SITE(110309), t162596, uint32_t(1)); }); })}; invoke(t162593, NM(313), SITE(110310), t162594, uint32_t(2)); }); })}; invoke(t162591, NM(263), SITE(110311), t162592, uint32_t(1)); }); }); set(c2_75457, NM(27), t162597, SITE(110312)); t162597; });
(void)({ const Value t162598 = c2_75457; invoke(t162598, NM(182), SITE(110313), nullptr, uint32_t(0)); });
}
} }
}
{ double e_75480 = 0.0;
for (; (e_75480 < 4.0); (e_75480 = (e_75480 + 1.0))) {
{
Value u_75481 = ({ Value t162600 = get(K2_75454, NM(154), SITE(110314)); f61(t162600, 0.5, e_75480, Value(4.0), undefined); }); Value h4_75482 = ({ const Value t162601[] = {get(i_75455, NM(137), SITE(110315)), Value(e_75480), z_75461}; call(G.hash_264, undefined, t162601, uint32_t(3)); });
(void)({ Value t162606 = ({ const Value t162602 = K2_75454; ({ const Value t162603[] = {({ Value t162605 = ({ Value t162604 = get(i_75455, NM(78), SITE(110316)); add(t162604, Value(((num(h4_75482) - 0.5) * 60.0))); }); add(t162605, Value((num(u_75481) * 4.0))); }), z_75461}; invoke(t162602, NM(323), SITE(110317), t162603, uint32_t(2)); }); }); double t162607 = (num(y_75465) - ((1.0 + (num(u_75481) * 1.6)) * m3_75464)); double t162608 = ((0.6 + (1.2 * num(u_75481))) * m3_75464); double t162609 = (0.22 * (1.0 - num(u_75481))); f69(c2_75457, t162606, Value(t162607), t162608, foam_75460, Value(t162609), Value(e_75480)); });
}
} }
}
}
return undefined;
}
// plain2 77766
Value w12145(const Call& c) { (void)c;     const Value t162717 = c[0]; needObject(t162717); Value t162718 = get(t162717, NM(218), SITE(110420)); if (t162718.undef()) t162718 = Value(420.0); Value near14_75529 = t162718; Value t162719 = get(t162717, NM(363), SITE(110421)); if (t162719.undef()) t162719 = Value(1000.0); Value far8_75530 = t162719; Value t162720 = get(t162717, NM(1785), SITE(110422)); if (t162720.undef()) t162720 = Value(0.016); Value fan3_75531 = t162720; Value t162721 = get(t162717, NM(4), SITE(110423)); if (t162721.undef()) t162721 = Value(9000.0); Value w_75532 = t162721; Value t162722 = get(t162717, NM(66), SITE(110424)); if (t162722.undef()) t162722 = Value(1.0); Value rough_75533 = t162722; Value t162723 = get(t162717, NM(115), SITE(110425)); if (t162723.undef()) t162723 = Value(0.0); Value side8_75534 = t162723; Value t162724 = get(t162717, NM(3258), SITE(110426)); if (t162724.undef()) t162724 = Value(0.0); Value crag2_75535 = t162724; 
return Value(function(w12146, "", 5, {side8_75534, rough_75533, fan3_75531, crag2_75535, near14_75529, far8_75530, w_75532}, 2));
}
// many2 78176
Value w12161(const Call& c) { (void)c;     Value l_75573 = c[0]; Value wood5_75574 = c[1]; 
return ({ const Value t162756 = global(NM(51), SITE(110431)); ({ const Value t162757[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1926), {l_75573, wood5_75574})}; invoke(t162756, NM(470), SITE(110432), t162757, uint32_t(2)); }); });
}
// leopard 78855
Value w12283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76100 = c[0]; Value q2_76101 = c[1]; Value T6_76102 = c[2]; 
Value P15_76103 = ({ const Value t163453[] = {K2_76100, q2_76101, T6_76102}; call(G.straight2_2630, undefined, t163453, uint32_t(3)); }); Value wood5_76104 = ({ const Value t163454 = T6_76102; ({ const Value t163455[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t163454, NM(182), SITE(110705), t163455, uint32_t(1)); }); });
(void)({ const Value t163456 = P15_76103; ({ const Value t163457[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood5_76104, Value(Jmax(2.4, (0.3 * num(get(P15_76103, NM(265), SITE(110706))))))}; invoke(t163456, NM(276), SITE(110707), t163457, uint32_t(3)); }); });
(void)({ Value t163458 = get(q2_76101, NM(78), SITE(110708)); Value t163459 = add(get(q2_76101, NM(139), SITE(110709)), Value(0.5)); Value t163460 = get(q2_76101, NM(141), SITE(110710)); f2923(K2_76100, TX(82), t163458, t163459, Value(6.6), t163460, Value(function(w12284, "", 1, {T6_76102}, 2)), undefined, undefined); });
(void)({ const Value t163461 = K2_76100; ({ const Value t163462[] = {TX(8354), Value((num(get(q2_76101, NM(78), SITE(110711))) - 1.2)), get(q2_76101, NM(139), SITE(110712)), made(SHAPE(1950), {Value((-1.0)), ({ const Value t163463 = P15_76103; ({ const Value t163464[] = {Value(2.45)}; invoke(t163463, NM(271), SITE(110713), t163464, uint32_t(1)); }); }), Value((num(get(K2_76100, NM(154), SITE(110714))) * 0.7))})}; invoke(t163461, NM(1114), SITE(110715), t163462, uint32_t(4)); }); });
return undefined;
}
// pitch 79771
Value w12401(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76736 = c[0]; Value i_76737 = c[1]; Value T6_76738 = c[2]; 
if (!truthy(({ const Value t165452[] = {K2_76736, i_76737, Value((-38.0)), Value(38.0)}; call(G.wide2_2651, undefined, t165452, uint32_t(4)); }))) {
return undefined;
}
const Value t165453 = K2_76736; needObject(t165453); Value c2_76739 = get(t165453, NM(160), SITE(112049)); Value PX_76740 = get(t165453, NM(323), SITE(112050)); Value PY_76741 = get(t165453, NM(324), SITE(112051)); Value y_76742 = ({ const Value t165454 = get(K2_76736, NM(79), SITE(112052)); ({ const Value t165455[] = {get(i_76737, NM(78), SITE(112053)), get(i_76737, NM(139), SITE(112054))}; invoke(t165454, NM(54), SITE(112055), t165455, uint32_t(2)); }); }); Value wood5_76744 = ({ const Value t165456 = T6_76738; ({ const Value t165457[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t165456, NM(270), SITE(112056), t165457, uint32_t(1)); }); });
(void)({ const Value t165458 = c2_76739; invoke(t165458, NM(180), SITE(112057), nullptr, uint32_t(0)); });
(void)({ const Value t165459 = c2_76739; ({ const Value t165460[] = {({ const Value t165461[] = {Value((num(get(i_76737, NM(78), SITE(112058))) - 33.0)), Value((num(get(i_76737, NM(139), SITE(112059))) - 6.0))}; call(PX_76740, undefined, t165461, uint32_t(2)); }), f12402(Value((num(get(i_76737, NM(139), SITE(112060))) - 6.0)), PY_76741, y_76742)}; invoke(t165459, NM(187), SITE(112061), t165460, uint32_t(2)); }); });
(void)({ const Value t165462 = c2_76739; ({ const Value t165463[] = {({ const Value t165464[] = {add(get(i_76737, NM(78), SITE(112062)), Value(33.0)), Value((num(get(i_76737, NM(139), SITE(112063))) - 6.0))}; call(PX_76740, undefined, t165464, uint32_t(2)); }), f12402(Value((num(get(i_76737, NM(139), SITE(112064))) - 6.0)), PY_76741, y_76742)}; invoke(t165462, NM(186), SITE(112065), t165463, uint32_t(2)); }); });
(void)({ const Value t165465 = c2_76739; ({ const Value t165466[] = {({ const Value t165467[] = {add(get(i_76737, NM(78), SITE(112066)), Value(33.0)), add(get(i_76737, NM(139), SITE(112067)), Value(13.0))}; call(PX_76740, undefined, t165467, uint32_t(2)); }), f12402(add(get(i_76737, NM(139), SITE(112068)), Value(13.0)), PY_76741, y_76742)}; invoke(t165465, NM(186), SITE(112069), t165466, uint32_t(2)); }); });
(void)({ const Value t165468 = c2_76739; ({ const Value t165469[] = {({ const Value t165470[] = {Value((num(get(i_76737, NM(78), SITE(112070))) - 33.0)), add(get(i_76737, NM(139), SITE(112071)), Value(13.0))}; call(PX_76740, undefined, t165470, uint32_t(2)); }), f12402(add(get(i_76737, NM(139), SITE(112072)), Value(13.0)), PY_76741, y_76742)}; invoke(t165468, NM(186), SITE(112073), t165469, uint32_t(2)); }); });
(void)({ const Value t165471 = c2_76739; invoke(t165471, NM(185), SITE(112074), nullptr, uint32_t(0)); });
(void)({ const Value t165478 = ({ const Value t165472 = K2_76736; ({ const Value t165473[] = {({ const Value t165474 = K2_76736; ({ const Value t165475[] = {get(i_76737, NM(139), SITE(112075)), ({ const Value t165476 = get(K2_76736, NM(192), SITE(112076)); ({ const Value t165477[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t165476, NM(297), SITE(112077), t165477, uint32_t(1)); }); })}; invoke(t165474, NM(313), SITE(112078), t165475, uint32_t(2)); }); }), Value(0.8)}; invoke(t165472, NM(263), SITE(112079), t165473, uint32_t(2)); }); }); set(c2_76739, NM(27), t165478, SITE(112080)); t165478; });
(void)({ const Value t165479 = c2_76739; invoke(t165479, NM(182), SITE(112081), nullptr, uint32_t(0)); });
for (Walk t165480(listed({Value((-32.0)), Value(32.0)})); t165480.next();) { Value a2_76746 = t165480.now();
{
Value P15_76747 = ({ const Value t165481[] = {K2_76736, i_76737, T6_76738, a2_76746}; call(G.at8_2650, undefined, t165481, uint32_t(4)); });
(void)({ const Value t165482 = P15_76747; ({ const Value t165483[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood5_76744, Value(Jmax(1.4, (0.12 * num(get(P15_76747, NM(265), SITE(112082))))))}; invoke(t165482, NM(276), SITE(112083), t165483, uint32_t(3)); }); });
}
}
(void)({ const Value t165484[] = {K2_76736, ({ const Value t165485[] = {K2_76736, get(i_76737, NM(137), SITE(112084)), Value(0.0)}; call(G.day10_2613, undefined, t165485, uint32_t(3)); }), Value(function(w12403, "", 0, {K2_76736, i_76737, T6_76738}, 2))}; call(G.show_2615, undefined, t165484, uint32_t(3)); });
return undefined;
}
// g 79773
Value f12402(Value z_76745, Value PY_76741, Value y_76742) { 
return ({ const Value t165486[] = {y_76742, z_76745}; call(PY_76741, undefined, t165486, uint32_t(2)); });
}
// roof 80496
Value w12437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76978 = c[0]; Value i_76979 = c[1]; Value B13_76980 = c[2]; Value T6_76981 = c[3]; Value box11_76982 = c[4]; 
Value k_76983 = ({ const Value t166260[] = {i_76979}; call(G.look2_2663, undefined, t166260, uint32_t(1)); });
if (equal(k_76983, TX(144))) {
{
(void)({ const Value t166261 = G.SIDE2_668; ({ const Value t166262[] = {K2_76978, i_76979, B13_76980, T6_76981, box11_76982}; invoke(t166261, NM(2389), SITE(112574), t166262, uint32_t(5)); }); });
return undefined;
}
}
Value P15_76984 = ({ const Value t166263[] = {K2_76978, ({ const Value t166264 = B13_76980; ({ const Value t166265[] = {Value(0.0)}; invoke(t166264, NM(114), SITE(112575), t166265, uint32_t(1)); }); }), ({ const Value t166266 = B13_76980; ({ const Value t166267[] = {Value(0.0)}; invoke(t166266, NM(271), SITE(112576), t166267, uint32_t(1)); }); }), get(B13_76980, NM(265), SITE(112577)), get(T6_76981, NM(269), SITE(112578))}; call(G.pen4_2359, undefined, t166263, uint32_t(5)); }); Value F7_76985 = ({ const Value t166268[] = {Value(22.0)}; call(box11_76982, undefined, t166268, uint32_t(1)); }); double y_76986 = 4.5; const Value t166269 = K2_76978; needObject(t166269); Value c2_76988 = get(t166269, NM(160), SITE(112579)); Value L5_76989 = get(t166269, NM(192), SITE(112580));
if (equal(k_76983, TX(1005))) {
{
Value wood5_76996 = f12438(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_76978, T6_76981);
(void)f12440(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_76988, B13_76980, y_76986, F7_76985, K2_76978, T6_76981, L5_76989);
for (Walk t166270(listed({Value((-11.5)), Value(11.5)})); t166270.next();) { Value a2_76998 = t166270.now();
(void)({ const Value t166271 = P15_76984; ({ const Value t166272[] = {Value((num(a2_76998) - 0.2)), Value(0.0), Value(0.4), Value(y_76986), wood5_76996}; invoke(t166271, NM(113), SITE(112581), t166272, uint32_t(5)); }); });
}
Value l_76997 = listed({listed({Value((-13.6)), Value((y_76986 - 0.35))}), listed({Value((-8.6)), Value((y_76986 + 2.6))}), listed({Value(0.0), Value((y_76986 + 3.5))}), listed({Value(8.6), Value((y_76986 + 2.6))}), listed({Value(13.6), Value((y_76986 - 0.35))})});
{ double e_76999 = 0.0;
for (; (e_76999 <= 26.0); (e_76999 = (e_76999 + 1.0))) {
(void)({ const Value t166274 = l_76997; ({ const Value t166275[] = {listed({Value((13.2 - (e_76999 * 1.02))), Value(((y_76986 - 0.1) - (truthy(double(i32(e_76999) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t166274, NM(2), SITE(112582), t166275, uint32_t(1)); }); });
} }
(void)({ const Value t166276 = P15_76984; ({ const Value t166277[] = {l_76997, f12438(listed({Value(176.0), Value(146.0), Value(96.0)}), K2_76978, T6_76981)}; invoke(t166276, NM(275), SITE(112583), t166277, uint32_t(2)); }); });
(void)({ const Value t166278 = P15_76984; ({ const Value t166279[] = {({ const Value t166280 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t166281[] = {Value(function(w12441, "", 1, {Value(y_76986)}, 2))}; invoke(t166280, NM(16), SITE(112584), t166281, uint32_t(1)); }); }), ({ const Value t166282 = K2_76978; ({ const Value t166283[] = {G.BLACK10_2620, Value(0.15)}; invoke(t166282, NM(263), SITE(112585), t166283, uint32_t(2)); }); }), Value(0.8)}; invoke(t166278, NM(276), SITE(112586), t166279, uint32_t(3)); }); });
(void)({ const Value t166284 = P15_76984; ({ const Value t166285[] = {listed({listed({Value((-3.0)), Value((y_76986 + 3.1))}), listed({Value((-2.6)), Value((y_76986 + 3.7))}), listed({Value(2.6), Value((y_76986 + 3.7))}), listed({Value(3.0), Value((y_76986 + 3.1))})}), f12438(listed({Value(134.0), Value(104.0), Value(70.0)}), K2_76978, T6_76981)}; invoke(t166284, NM(275), SITE(112587), t166285, uint32_t(2)); }); });
}
} else {
if (equal(k_76983, TX(666))) {
{
(void)f12440(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_76988, B13_76980, y_76986, F7_76985, K2_76978, T6_76981, L5_76989);
for (Walk t166286(listed({Value((-11.5)), Value(11.5)})); t166286.next();) { Value a2_77002 = t166286.now();
(void)({ const Value t166287 = P15_76984; ({ const Value t166288[] = {Value((num(a2_77002) - 0.16)), Value(0.0), Value(0.32), Value(y_76986), f12438(listed({Value(214.0), Value(206.0), Value(186.0)}), K2_76978, T6_76981)}; invoke(t166287, NM(113), SITE(112588), t166288, uint32_t(5)); }); });
}
(void)({ const Value t166289 = P15_76984; ({ const Value t166290[] = {listed({listed({Value((-13.4)), Value((y_76986 - 0.1))}), listed({Value((-12.2)), Value((y_76986 + 1.5))}), listed({Value(12.2), Value((y_76986 + 1.5))}), listed({Value(13.4), Value((y_76986 - 0.1))})}), f12438(listed({Value(150.0), Value(82.0), Value(62.0)}), K2_76978, T6_76981)}; invoke(t166289, NM(275), SITE(112589), t166290, uint32_t(2)); }); });
Value l_77001 = Value(array());
{ double a2_77003 = (-12.6);
for (; (a2_77003 < 12.8); (void)(a2_77003 = (a2_77003 + 0.9))) {
(void)({ const Value t166292 = l_77001; ({ const Value t166293[] = {listed({listed({Value((a2_77003 * 1.03)), Value(y_76986)}), listed({Value((a2_77003 * 0.95)), Value((y_76986 + 1.45))})})}; invoke(t166292, NM(2), SITE(112590), t166293, uint32_t(1)); }); });
} }
(void)({ const Value t166294 = P15_76984; ({ const Value t166295[] = {l_77001, ({ const Value t166296 = K2_76978; ({ const Value t166297[] = {G.BLACK10_2620, Value(0.16)}; invoke(t166296, NM(263), SITE(112591), t166297, uint32_t(2)); }); }), Value(0.7)}; invoke(t166294, NM(276), SITE(112592), t166295, uint32_t(3)); }); });
}
} else {
{
Value w_77004 = f12438(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_76978, T6_76981); const Value t166299 = listOf(({ const Value t166298[] = {get(K2_76978, NM(150), SITE(112593)), get(i_76979, NM(78), SITE(112594))}; call(G.bandsOf_654, undefined, t166298, uint32_t(2)); })); Value c0_77005 = element(t166299, 0.0); Value c1_77006 = element(t166299, 1.0);
for (Walk t166300(listed({Value((-11.5)), Value(11.5)})); t166300.next();) { Value a2_77009 = t166300.now();
{
(void)({ const Value t166301 = P15_76984; ({ const Value t166302[] = {Value((num(a2_77009) - 0.3)), Value(0.0), Value(0.6), Value(y_76986), w_77004}; invoke(t166301, NM(113), SITE(112595), t166302, uint32_t(5)); }); });
(void)({ const Value t166303 = P15_76984; ({ const Value t166304[] = {Value((num(a2_77009) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f12438(c0_77005, K2_76978, T6_76981), Value(false)}; invoke(t166303, NM(113), SITE(112596), t166304, uint32_t(6)); }); });
}
}
(void)f12440(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_76988, B13_76980, y_76986, F7_76985, K2_76978, T6_76981, L5_76989);
(void)({ const Value t166305 = P15_76984; ({ const Value t166306[] = {Value((-13.5)), Value((y_76986 - 0.1)), Value(27.0), Value(1.35), w_77004}; invoke(t166305, NM(113), SITE(112597), t166306, uint32_t(5)); }); });
(void)({ const Value t166307 = P15_76984; ({ const Value t166308[] = {Value((-13.5)), Value((y_76986 - 0.1)), Value(27.0), Value(0.26), f12438(c0_77005, K2_76978, T6_76981), Value(false)}; invoke(t166307, NM(113), SITE(112598), t166308, uint32_t(6)); }); });
(void)({ const Value t166309 = P15_76984; ({ const Value t166310[] = {Value((-13.5)), Value((y_76986 + 1.07)), Value(27.0), Value(0.18), f12438(c1_77006, K2_76978, T6_76981), Value(false)}; invoke(t166309, NM(113), SITE(112599), t166310, uint32_t(6)); }); });
Value fuel2_77007 = ({ const Value t166312 = ({ const Value t166311[] = {get(K2_76978, NM(150), SITE(112600)), get(i_76979, NM(78), SITE(112601)), TX(41)}; call(G.wordAt_349, undefined, t166311, uint32_t(3)); }); truthy(t166312) ? t166312 : TX(8423); }); double wd_77008 = Jmax(5.0, ((num(({ const Value t166313[] = {fuel2_77007}; call(G.wideOf_357, undefined, t166313, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_77010 = 0.0;
for (; (e_77010 < 18.0); (e_77010 = (e_77010 + 1.0))) {
{
double a2_77011 = ((-13.5) + (1.5 * e_77010));
if ((std::fabs((a2_77011 + 0.75)) > ((wd_77008 / 2.0) + 0.6))) {
(void)({ const Value t166315 = P15_76984; ({ const Value t166316[] = {listed({listed({Value(a2_77011), Value((y_76986 + 0.28))}), listed({Value((a2_77011 + 0.75)), Value((y_76986 + 0.98))}), listed({Value((a2_77011 + 1.5)), Value((y_76986 + 0.28))})}), f12438(({ Value t166317 = listed({c1_77006, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_77005}); element(t166317, Jmod(e_77010, 3.0)); }), K2_76978, T6_76981), Value(false)}; invoke(t166315, NM(275), SITE(112602), t166316, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t166318 = P15_76984; ({ const Value t166319[] = {Value(((-wd_77008) / 2.0)), Value((y_76986 + 0.28)), Value(wd_77008), Value(0.94), w_77004}; invoke(t166318, NM(113), SITE(112603), t166319, uint32_t(5)); }); });
(void)({ const Value t166320 = P15_76984; ({ const Value t166321[] = {fuel2_77007, Value(0.0), Value((y_76986 + 0.5)), ({ const Value t166322[] = {fuel2_77007, Value((wd_77008 - 0.8)), Value(0.72)}; call(G.fitOf_358, undefined, t166322, uint32_t(3)); }), ({ const Value t166323 = K2_76978; ({ const Value t166324[] = {({ const Value t166325 = K2_76978; ({ const Value t166326[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM12_2619, Value((0.5 * num(get(L5_76989, NM(224), SITE(112604)))))}; invoke(t166325, NM(264), SITE(112605), t166326, uint32_t(3)); }); }), Value(0.96)}; invoke(t166323, NM(263), SITE(112606), t166324, uint32_t(2)); }); })}; invoke(t166320, NM(39), SITE(112607), t166321, uint32_t(5)); }); });
}
}
}
if (less(get(L5_76989, NM(224), SITE(112608)), Value(0.01), 1)) {
for (Walk t166327(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t166327.next();) { Value a2_77012 = t166327.now();
(void)({ const Value t166328[] = {K2_76978, ({ const Value t166329 = P15_76984; ({ const Value t166330[] = {a2_77012}; invoke(t166329, NM(114), SITE(112609), t166330, uint32_t(1)); }); }), ({ const Value t166331 = P15_76984; ({ const Value t166332[] = {Value((y_76986 - 0.3))}; invoke(t166331, NM(271), SITE(112610), t166332, uint32_t(1)); }); }), Value((5.0 * num(get(B13_76980, NM(265), SITE(112611))))), G.WARM12_2619, Value((0.34 * num(get(L5_76989, NM(224), SITE(112612)))))}; call(G.glow2_2360, undefined, t166328, uint32_t(6)); });
}
}
return undefined;
}
// bank3 80558
Value w12442(const Call& c) { (void)c;     Value K2_77013 = c[0]; Value i_77014 = c[1]; Value T6_77015 = c[2]; Value w_77016 = c[3]; 
const Value t166371 = K2_77013; needObject(t166371); Value c2_77017 = get(t166371, NM(160), SITE(112635)); Value m3_77018 = get(T6_77015, NM(265), SITE(112636)); double n3_77019 = 8.0; Value low9_77021 = ({ const Value t166372 = global(NM(175), SITE(112637)); ({ const Value t166373[] = {made(SHAPE(12), {Value((n3_77019 + 1.0))}), Value(function(w12444, "", 2, {K2_77013, i_77014, T6_77015, w_77016, Value(n3_77019)}, 2))}; invoke(t166372, NM(131), SITE(112638), t166373, uint32_t(2)); }); });
if (({ Value t166376 = ({ const Value t166374 = global(NM(14), SITE(112639)); ({ Arr* t166375 = array(1); spread(t166375, low9_77021); const Value t166375r = invoke(t166374, NM(251), SITE(112640), t166375->a, uint32_t(t166375->n)); keep(t166375); t166375r; }); }); less(t166376, Value((0.35 * num(m3_77018))), 0); })) {
return undefined;
}
double l_77022 = (Jmax(0.0, num(element(low9_77021, 0.0))) / num(m3_77018)); double r_77023 = (Jmax(0.0, num(element(low9_77021, n3_77019))) / num(m3_77018));
(void)({ const Value t166377 = c2_77017; invoke(t166377, NM(180), SITE(112641), nullptr, uint32_t(0)); });
(void)({ const Value t166378 = c2_77017; ({ const Value t166379[] = {Value(({ Value t166380 = get(T6_77015, NM(114), SITE(112642)); (num(t166380) - (num(w_77016) * num(m3_77018))); })), get(T6_77015, NM(8), SITE(112643))}; invoke(t166378, NM(187), SITE(112644), t166379, uint32_t(2)); }); });
(void)({ const Value t166381 = c2_77017; ({ const Value t166382[] = {({ Value t166383 = get(T6_77015, NM(114), SITE(112645)); add(t166383, Value((num(w_77016) * num(m3_77018)))); }), get(T6_77015, NM(8), SITE(112646))}; invoke(t166381, NM(186), SITE(112647), t166382, uint32_t(2)); }); });
(void)({ const Value t166384 = c2_77017; ({ const Value t166385[] = {({ Value t166386 = get(T6_77015, NM(114), SITE(112648)); add(t166386, Value((num(add(w_77016, Value((1.4 * (r_77023 + 8.0))))) * num(m3_77018)))); }), ({ Value t166387 = get(T6_77015, NM(8), SITE(112649)); add(t166387, Value(((r_77023 + 8.0) * num(m3_77018)))); })}; invoke(t166384, NM(186), SITE(112650), t166385, uint32_t(2)); }); });
{ double e_77027 = n3_77019;
for (; (e_77027 >= 0.0); (e_77027 = (e_77027 - 1.0))) {
(void)({ const Value t166389 = c2_77017; ({ const Value t166390[] = {({ Value t166392 = get(T6_77015, NM(114), SITE(112651)); add(t166392, Value((({ double t166391 = f12443(Value(e_77027), i_77014, w_77016, n3_77019); (t166391 - num(get(i_77014, NM(78), SITE(112652)))); }) * num(m3_77018)))); }), ({ Value t166394 = ({ Value t166393 = get(T6_77015, NM(8), SITE(112653)); add(t166393, Value(Jmax(0.0, num(element(low9_77021, e_77027))))); }); add(t166394, Value((8.0 * num(m3_77018)))); })}; invoke(t166389, NM(186), SITE(112654), t166390, uint32_t(2)); }); });
} }
(void)({ const Value t166395 = c2_77017; ({ const Value t166396[] = {Value(({ Value t166397 = get(T6_77015, NM(114), SITE(112655)); (num(t166397) - (num(add(w_77016, Value((1.4 * (l_77022 + 8.0))))) * num(m3_77018))); })), ({ Value t166398 = get(T6_77015, NM(8), SITE(112656)); add(t166398, Value(((l_77022 + 8.0) * num(m3_77018)))); })}; invoke(t166395, NM(186), SITE(112657), t166396, uint32_t(2)); }); });
(void)({ const Value t166399 = c2_77017; invoke(t166399, NM(185), SITE(112658), nullptr, uint32_t(0)); });
(void)({ const Value t166400 = get(T6_77015, NM(1368), SITE(112659)); set(c2_77017, NM(27), t166400, SITE(112660)); t166400; });
(void)({ const Value t166401 = c2_77017; invoke(t166401, NM(182), SITE(112661), nullptr, uint32_t(0)); });
(void)({ const Value t166404 = ({ const Value t166402 = K2_77013; ({ const Value t166403[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t166402, NM(263), SITE(112662), t166403, uint32_t(2)); }); }); set(c2_77017, NM(27), t166404, SITE(112663)); t166404; });
(void)({ const Value t166405 = c2_77017; invoke(t166405, NM(182), SITE(112664), nullptr, uint32_t(0)); });
return undefined;
}
// function 80743
Value w12472(const Call& c) { (void)c;   const Value S37_77103 = c.fn->held_()[0]; const Value x_77104 = c.fn->held_()[1]; const Value e_77105 = c.fn->held_()[2];   
const Value t166560 = S37_77103; needObject(t166560); Value K2_77106 = get(t166560, NM(1157), SITE(112766)); Value r_77107 = get(t166560, NM(158), SITE(112767));
if (less(({ const Value t166561[] = {Value(70.0)}; call(r_77107, undefined, t166561, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t166564 = add(get(S37_77103, NM(114), SITE(112768)), x_77104); Value t166565 = add(get(S37_77103, NM(139), SITE(112769)), Value(0.4)); Value t166566 = add(get(S37_77103, NM(141), SITE(112770)), e_77105); f2927(K2_77106, t166564, t166565, t166566, made(SHAPE(4), {(less(({ const Value t166562[] = {Value(71.0)}; call(r_77107, undefined, t166562, uint32_t(1)); }), Value(0.3), 0) ? TX(979) : TX(70)), Value((less(({ const Value t166563[] = {Value(72.0)}; call(r_77107, undefined, t166563, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t166567 = S37_77103; ({ const Value t166568[] = {x_77104, made(SHAPE(1979), {Value((-0.4)), Value((less(({ const Value t166569[] = {Value(72.0)}; call(r_77107, undefined, t166569, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t166570[] = {Value(71.0)}; call(r_77107, undefined, t166570, uint32_t(1)); }), Value(0.4), 0) ? TX(979) : TX(70))}), e_77105}; invoke(t166567, NM(157), SITE(112771), t166568, uint32_t(3)); }); });
}
return undefined;
}
// cloth 80811
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77141 = c[0]; 
const Value t166677 = S37_77141; needObject(t166677); Value P15_77142 = get(t166677, NM(832), SITE(112824));
(void)({ const Value t166678 = P15_77142; ({ const Value t166679[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_77141, NM(823), SITE(112825)), get(S37_77141, NM(717), SITE(112826))}; invoke(t166678, NM(276), SITE(112827), t166679, uint32_t(3)); }); });
(void)({ const Value t166680 = S37_77141; ({ const Value t166681[] = {Value(function(w12487, "", 0, {S37_77141}, 2))}; invoke(t166680, NM(594), SITE(112828), t166681, uint32_t(1)); }); });
(void)({ const Value t166682[] = {S37_77141, Value(2.6)}; call(G.seller_2685, undefined, t166682, uint32_t(2)); });
(void)({ const Value t166683[] = {S37_77141, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2686, undefined, t166683, uint32_t(2)); });
(void)({ const Value t166684 = S37_77141; ({ const Value t166685[] = {Value(0.0), Value(2.3)}; invoke(t166684, NM(1653), SITE(112829), t166685, uint32_t(2)); }); });
return undefined;
}
// function 80888
Value w12498(const Call& c) { (void)c;   const Value K2_77184 = c.fn->held_()[0]; const Value S37_77181 = c.fn->held_()[1]; const Value P15_77182 = c.fn->held_()[2]; const Value mat5_77183 = c.fn->held_()[3];   
(void)({ const Value t166788 = K2_77184; ({ const Value t166789[] = {made(SHAPE(1802), {Value((num(get(S37_77181, NM(114), SITE(112895))) - 0.2)), get(S37_77181, NM(139), SITE(112896)), Value(double(i32(num(get(S37_77181, NM(141), SITE(112897)))) & i32(4095.0))), get(S37_77181, NM(158), SITE(112898))}), TX(1046), made(SHAPE(1407), {Value(4.0), Value(4.4)})}; invoke(t166788, NM(1557), SITE(112899), t166789, uint32_t(3)); }); });
(void)f2988(S37_77181, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t166790 = P15_77182; ({ const Value t166791[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t166792[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_77183, undefined, t166792, uint32_t(1)); })}; invoke(t166790, NM(275), SITE(112900), t166791, uint32_t(2)); }); });
(void)({ const Value t166793 = P15_77182; ({ const Value t166794[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t166795 = K2_77184; ({ const Value t166796[] = {({ const Value t166797 = K2_77184; ({ const Value t166798[] = {get(get(K2_77184, NM(192), SITE(112901)), NM(303), SITE(112902)), get(get(K2_77184, NM(192), SITE(112903)), NM(13), SITE(112904)), Value(0.4)}; invoke(t166797, NM(264), SITE(112905), t166798, uint32_t(3)); }); })}; invoke(t166795, NM(263), SITE(112906), t166796, uint32_t(1)); }); }), Value(false)}; invoke(t166793, NM(113), SITE(112907), t166794, uint32_t(6)); }); });
(void)({ const Value t166799 = K2_77184; ({ const Value t166800[] = {add(get(S37_77181, NM(114), SITE(112908)), Value(3.0)), Value((num(get(S37_77181, NM(139), SITE(112909))) - 0.4)), ({ Obj* t166801 = object(5); copyInto(t166801, ({ const Value t166802 = K2_77184; ({ const Value t166803[] = {Value(double(i32(num(get(S37_77181, NM(141), SITE(112910)))) & i32(1023.0)))}; invoke(t166802, NM(379), SITE(112911), t166803, uint32_t(1)); }); })); t166801->put(NM(58), TX(1293)); t166801->put(NM(145), Value((-1.0))); t166801->put(NM(104), Value(2.0)); t166801->put(NM(105), TX(2118)); Value{t166801}; })}; invoke(t166799, NM(157), SITE(112912), t166800, uint32_t(3)); }); });
return undefined;
}
// function 80960
Value w12510(const Call& c) { (void)c;   const Value P15_77211 = c.fn->held_()[0]; const Value mat5_77212 = c.fn->held_()[1];   
{ double e_77221 = 0.0;
for (; (e_77221 < 3.0); (e_77221 = (e_77221 + 1.0))) {
(void)({ const Value t166947 = P15_77211; ({ const Value t166948[] = {listed({listed({Value((2.1 + (e_77221 * 0.06))), Value((0.2 * e_77221))}), listed({Value((1.9 + (e_77221 * 0.06))), Value(((0.2 * e_77221) + 0.24))}), listed({Value((2.7 + (e_77221 * 0.06))), Value(((0.2 * e_77221) + 0.24))}), listed({Value((2.5 + (e_77221 * 0.06))), Value((0.2 * e_77221))})}), ({ const Value t166949[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_77212, undefined, t166949, uint32_t(1)); })}; invoke(t166947, NM(275), SITE(112998), t166948, uint32_t(2)); }); });
} }
return undefined;
}
// coveredbridge 84739
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78923 = c[0]; Value i_78924 = c[1]; Value T6_78925 = c[2]; 
Value P15_78926 = ({ const Value t171566[] = {K2_78923, i_78924, ({ Obj* t171567 = object(2); copyInto(t171567, T6_78925); t171567->put(NM(265), Value((num(get(T6_78925, NM(265), SITE(115911))) * 0.82))); Value{t171567}; })}; call(G.PT_2785, undefined, t171566, uint32_t(3)); }); const Value t171568 = K2_78923; needObject(t171568); Value c2_78927 = get(t171568, NM(160), SITE(115912)); Value L5_78928 = get(t171568, NM(192), SITE(115913)); Value st6_78929 = ({ const Value t171569 = T6_78925; ({ const Value t171570[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t171569, NM(270), SITE(115914), t171570, uint32_t(1)); }); }); Value pink_78930 = ({ const Value t171571 = T6_78925; ({ const Value t171572[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t171571, NM(270), SITE(115915), t171572, uint32_t(1)); }); }); Value tile2_78931 = ({ const Value t171573 = T6_78925; ({ const Value t171574[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t171573, NM(270), SITE(115916), t171574, uint32_t(1)); }); }); Value wood5_78932 = ({ const Value t171575 = T6_78925; ({ const Value t171576[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t171575, NM(270), SITE(115917), t171576, uint32_t(1)); }); });
(void)({ const Value t171577 = P15_78926; ({ const Value t171578[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st6_78929}; invoke(t171577, NM(275), SITE(115918), t171578, uint32_t(2)); }); });
for (Walk t171579(listed({Value((-5.2)), Value(5.2)})); t171579.next();) { Value a2_78933 = t171579.now();
{
(void)({ const Value t171580 = P15_78926; ({ const Value t171581[] = {listed({listed({Value((num(a2_78933) - 3.6)), Value(0.0)}), listed({Value((num(a2_78933) - 3.6)), Value(2.3), a2_78933, Value(2.6)}), listed({add(a2_78933, Value(3.6)), Value(2.3), add(a2_78933, Value(3.6)), Value(0.0)})}), ({ const Value t171582 = K2_78923; ({ const Value t171583[] = {({ const Value t171584 = K2_78923; ({ const Value t171585[] = {G.BLACK13_2781, get(L5_78928, NM(79), SITE(115919)), Value(0.4)}; invoke(t171584, NM(264), SITE(115920), t171585, uint32_t(3)); }); }), Value(0.8)}; invoke(t171582, NM(263), SITE(115921), t171583, uint32_t(2)); }); })}; invoke(t171580, NM(522), SITE(115922), t171581, uint32_t(2)); }); });
(void)({ const Value t171586 = P15_78926; ({ const Value t171587[] = {Value((num(a2_78933) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st6_78929}; invoke(t171586, NM(113), SITE(115923), t171587, uint32_t(5)); }); });
(void)({ const Value t171588 = P15_78926; ({ const Value t171589[] = {Value((num(a2_78933) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st6_78929}; invoke(t171588, NM(113), SITE(115924), t171589, uint32_t(5)); }); });
if (less(get(T6_78925, NM(265), SITE(115925)), Value(3.0), 1)) {
(void)({ const Value t171590 = P15_78926; ({ const Value t171591[] = {({ const Value t171592 = global(NM(175), SITE(115926)); ({ const Value t171593[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12765, "", 2, {a2_78933}, 2))}; invoke(t171592, NM(131), SITE(115927), t171593, uint32_t(2)); }); }), ({ const Value t171594[] = {K2_78923, Value(0.2)}; call(G.shade6_2784, undefined, t171594, uint32_t(2)); }), Value(0.8)}; invoke(t171590, NM(276), SITE(115928), t171591, uint32_t(3)); }); });
}
}
}
(void)({ const Value t171595 = P15_78926; ({ const Value t171596[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_78930}; invoke(t171595, NM(113), SITE(115929), t171596, uint32_t(5)); }); });
{ double e_78936 = 0.0;
for (; (e_78936 < 7.0); (e_78936 = (e_78936 + 1.0))) {
{
double a2_78937 = ((-9.4) + (e_78936 * 2.9));
(void)({ const Value t171598 = P15_78926; ({ const Value t171599[] = {Value(a2_78937), Value(3.9), Value(1.5), Value(1.7), ({ const Value t171600[] = {K2_78923, Value((0.1 + (0.1 * e_78936))), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t171600, uint32_t(3)); })}; invoke(t171598, NM(113), SITE(115930), t171599, uint32_t(5)); }); });
(void)({ const Value t171601 = P15_78926; ({ const Value t171602[] = {({ const Value t171603 = listed({Value(0.5), Value(1.0)}); ({ const Value t171604[] = {Value(function(w12766, "", 1, {Value(a2_78937)}, 2))}; invoke(t171603, NM(16), SITE(115931), t171604, uint32_t(1)); }); }), wood5_78932, Value(1.0)}; invoke(t171601, NM(276), SITE(115932), t171602, uint32_t(3)); }); });
}
} }
(void)({ const Value t171605 = P15_78926; ({ const Value t171606[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile2_78931}; invoke(t171605, NM(522), SITE(115933), t171606, uint32_t(2)); }); });
if (less(get(T6_78925, NM(265), SITE(115934)), Value(3.0), 1)) {
(void)({ const Value t171607 = P15_78926; ({ const Value t171608[] = {({ const Value t171609 = global(NM(175), SITE(115935)); ({ const Value t171610[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w12767, "", 2, {}, 2))}; invoke(t171609, NM(131), SITE(115936), t171610, uint32_t(2)); }); }), ({ const Value t171611[] = {K2_78923, Value(0.18)}; call(G.shade6_2784, undefined, t171611, uint32_t(2)); }), Value(0.6)}; invoke(t171607, NM(276), SITE(115937), t171608, uint32_t(3)); }); });
}
for (Walk t171612(listed({Value((-1.0)), Value(1.0)})); t171612.next();) { Value d_78941 = t171612.now();
(void)({ const Value t171613 = P15_78926; ({ const Value t171614[] = {listed({listed({Value((num(d_78941) * 10.6)), Value(8.2)}), listed({Value((num(d_78941) * 11.6)), Value(8.2), Value((num(d_78941) * 11.8)), Value(9.2)})}), null, wood5_78932}; invoke(t171613, NM(522), SITE(115938), t171614, uint32_t(3)); }); });
}
(void)({ const Value t171615 = P15_78926; ({ const Value t171616[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_78930}; invoke(t171615, NM(113), SITE(115939), t171616, uint32_t(5)); }); });
(void)({ const Value t171617 = P15_78926; ({ const Value t171618[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t171619 = T6_78925; ({ const Value t171620[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t171619, NM(270), SITE(115940), t171620, uint32_t(1)); }); })}; invoke(t171617, NM(113), SITE(115941), t171618, uint32_t(5)); }); });
(void)({ const Value t171621 = P15_78926; ({ const Value t171622[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t171623[] = {K2_78923, Value(0.05), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t171623, uint32_t(3)); })}; invoke(t171621, NM(113), SITE(115942), t171622, uint32_t(5)); }); });
for (Walk t171624(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t171624.next();) { Value a2_78942 = t171624.now();
(void)({ const Value t171625[] = {K2_78923, P15_78926, a2_78942, Value(5.4), ({ Value t171626 = G.NEON3_2702; element(t171626, (less(a2_78942, Value(0.0), 0) ? TX(46) : TX(2126))); }), Value(0.34)}; call(G.silk_2803, undefined, t171625, uint32_t(6)); });
}
for (Walk t171627(listed({Value((-1.0)), Value(1.0)})); t171627.next();) { Value d_78943 = t171627.now();
(void)({ const Value t171628 = P15_78926; ({ const Value t171629[] = {listed({listed({Value((num(d_78943) * 13.0)), Value(1.4)}), listed({Value((num(d_78943) * 13.0)), Value(2.5)}), listed({Value((num(d_78943) * 24.0)), Value(2.2)}), listed({Value((num(d_78943) * 24.0)), Value(1.2)})}), st6_78929}; invoke(t171628, NM(275), SITE(115943), t171629, uint32_t(2)); }); });
}
if (less(get(T6_78925, NM(265), SITE(115944)), Value(3.0), 1)) {
(void)({ const Value t171630 = K2_78923; ({ const Value t171631[] = {add(get(i_78924, NM(78), SITE(115945)), Value(17.0)), Value((num(get(i_78924, NM(139), SITE(115946))) - 2.0)), ({ Obj* t171632 = object(3); copyInto(t171632, ({ const Value t171633 = K2_78923; ({ const Value t171634[] = {get(i_78924, NM(137), SITE(115947))}; invoke(t171633, NM(379), SITE(115948), t171634, uint32_t(1)); }); })); t171632->put(NM(145), Value((-1.0))); t171632->put(NM(58), TX(978)); Value{t171632}; })}; invoke(t171630, NM(157), SITE(115949), t171631, uint32_t(3)); }); });
}
if (less(get(L5_78928, NM(224), SITE(115950)), Value(0.01), 1)) {
(void)({ const Value t171635[] = {K2_78923, ({ const Value t171636 = P15_78926; ({ const Value t171637[] = {Value(0.0)}; invoke(t171636, NM(114), SITE(115951), t171637, uint32_t(1)); }); }), ({ const Value t171638 = P15_78926; ({ const Value t171639[] = {Value(5.0)}; invoke(t171638, NM(271), SITE(115952), t171639, uint32_t(1)); }); }), Value((12.0 * num(get(T6_78925, NM(265), SITE(115953))))), G.WARM15_2780, Value((0.22 * num(get(L5_78928, NM(224), SITE(115954)))))}; call(G.glow3_2708, undefined, t171635, uint32_t(6)); });
}
(void)({ c2_78927; undefined; });
return undefined;
}
// grill 88559
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80655 = c[0]; 
const Value t176272 = S37_80655; needObject(t176272); Value P15_80656 = get(t176272, NM(832), SITE(118672)); Value mat5_80657 = get(t176272, NM(270), SITE(118673)); Value K2_80658 = get(t176272, NM(1157), SITE(118674));
(void)({ const Value t176273[] = {S37_80655, Value(0.2), ({ const Value t176274 = S37_80655; ({ const Value t176275[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t176274, NM(1090), SITE(118675), t176275, uint32_t(2)); }); }), made(SHAPE(1981), {G.WHITE14_2668})}; call(G.sunshade_7326, undefined, t176273, uint32_t(4)); });
(void)({ const Value t176276[] = {S37_80655, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2892, undefined, t176276, uint32_t(4)); });
(void)({ const Value t176277 = P15_80656; ({ const Value t176278[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t176279[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_80657, undefined, t176279, uint32_t(1)); })}; invoke(t176277, NM(113), SITE(118676), t176278, uint32_t(5)); }); });
(void)({ const Value t176280 = S37_80655; ({ const Value t176281[] = {Value(function(w13054, "", 0, {P15_80656, K2_80658, S37_80655, mat5_80657}, 2))}; invoke(t176280, NM(594), SITE(118677), t176281, uint32_t(1)); }); });
(void)f2993(S37_80655, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_80655, NM(225), SITE(118678)), Value(0.03), 1)) {
(void)({ const Value t176282[] = {K2_80658, ({ const Value t176283 = P15_80656; ({ const Value t176284[] = {Value(0.0)}; invoke(t176283, NM(114), SITE(118679), t176284, uint32_t(1)); }); }), ({ const Value t176285 = P15_80656; ({ const Value t176286[] = {Value(1.3)}; invoke(t176285, NM(271), SITE(118680), t176286, uint32_t(1)); }); }), Value((3.4 * num(get(S37_80655, NM(265), SITE(118681))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t176287 = (0.3 * num(get(S37_80655, NM(225), SITE(118682)))); (t176287 * num(get(S37_80655, NM(590), SITE(118683)))); }))}; call(G.glow3_2708, undefined, t176282, uint32_t(6)); });
}
(void)({ const Value t176288[] = {S37_80655, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2890, undefined, t176288, uint32_t(2)); });
(void)({ const Value t176289 = S37_80655; ({ const Value t176290[] = {Value(0.2), Value(2.0)}; invoke(t176289, NM(1653), SITE(118684), t176290, uint32_t(2)); }); });
return undefined;
}
// function 88564
Value w13054(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_80656 = c.fn->held_()[0]; const Value K2_80658 = c.fn->held_()[1]; const Value S37_80655 = c.fn->held_()[2]; const Value mat5_80657 = c.fn->held_()[3];   
(void)({ const Value t176291 = P15_80656; ({ const Value t176292[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t176293 = K2_80658; ({ const Value t176294[] = {({ const Value t176295 = K2_80658; ({ const Value t176296[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t176297 = (num(get(K2_80658, NM(154), SITE(118685))) * 5.0); add(Value(t176297), get(S37_80655, NM(141), SITE(118686))); }))))))}; invoke(t176295, NM(264), SITE(118687), t176296, uint32_t(3)); }); }), Value(0.9)}; invoke(t176293, NM(263), SITE(118688), t176294, uint32_t(2)); }); }), Value(false)}; invoke(t176291, NM(113), SITE(118689), t176292, uint32_t(6)); }); });
{ double e_80659 = 0.0;
for (; (e_80659 < 7.0); (e_80659 = (e_80659 + 1.0))) {
(void)({ const Value t176299 = P15_80656; ({ const Value t176300[] = {listed({listed({listed({Value(((-0.7) + (e_80659 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_80659 * 0.22))), Value(1.5)})})}), ({ const Value t176301[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_80657, undefined, t176301, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_80655, NM(265), SITE(118690))))))}; invoke(t176299, NM(276), SITE(118691), t176300, uint32_t(3)); }); });
} }
(void)({ const Value t176302 = S37_80655; ({ const Value t176303[] = {Value(1.6), made(SHAPE(1983), {Value(0.1), TX(979), Value((-1.0))})}; invoke(t176302, NM(157), SITE(118692), t176303, uint32_t(2)); }); });
(void)({ const Value t176304[] = {S37_80655, Value((-1.9)), Value(3.0), made(SHAPE(260), {Value(1.0)})}; call(G.sit_2888, undefined, t176304, uint32_t(4)); });
return undefined;
}
// function 88776
Value w13084(const Call& c) { (void)c;     Value e_80750 = c[0]; 
return Value(!equal(e_80750, TX(8536)));
}
// soft4 89994
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value f3_81128 = c[0]; 
return ({ const Value t177235 = global(NM(51), SITE(119199)); ({ const Value t177236[] = {({ const Value t177237[] = {Value(5.0), f3_81128}; call(G.set7_2715, undefined, t177237, uint32_t(2)); }), made(SHAPE(986), {Value(true)})}; invoke(t177235, NM(470), SITE(119200), t177236, uint32_t(2)); }); });
}
// balloons 90995
Value w13255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81597 = c[0]; Value i_81598 = c[1]; Value T6_81599 = c[2]; 
const Value t178834 = K2_81597; needObject(t178834); Value c2_81600 = get(t178834, NM(160), SITE(120132)); Value time_81601 = get(t178834, NM(154), SITE(120133)); Value L5_81602 = get(t178834, NM(192), SITE(120134)); double a2_81603 = ({ double t178838 = ({ Value t178837 = ({ const Value t178835[] = {Value(Jmod(num(get(get(K2_81597, NM(152), SITE(120135)), NM(153), SITE(120136))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_263, undefined, t178835, uint32_t(3)); }); (num(t178837) * (1.0 - num(({ const Value t178836[] = {Value(Jmod(num(get(get(K2_81597, NM(152), SITE(120137)), NM(153), SITE(120138))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_263, undefined, t178836, uint32_t(3)); })))); }); (t178838 * ((less(get(get(K2_81597, NM(151), SITE(120139)), NM(345), SITE(120140)), Value(7.0), 0) && less(get(get(K2_81597, NM(151), SITE(120141)), NM(134), SITE(120142)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_81603 < 0.02)) {
return undefined;
}
(void)({ const Value t178839 = c2_81600; invoke(t178839, NM(35), SITE(120143), nullptr, uint32_t(0)); });
(void)({ const double t178840 = a2_81603; set(c2_81600, NM(30), Value(t178840), SITE(120144)); t178840; });
{ Box* j_81604 = box(Value(0.0));
for (bool t178841 = false;; t178841 = true) { if (t178841) { j_81604 = box(j_81604->v); (j_81604->v = Value((num(j_81604->v) + 1.0)));
 } if (!less(j_81604->v, Value(4.0), 0)) break;
{
double z_81606 = ({ Value t178842 = get(i_81598, NM(139), SITE(120145)); (num(t178842) * (0.8 + (0.6 * num(f13256(1.0, i_81598, j_81604))))); }); double m3_81607 = ({ Value t178843 = get(K2_81597, NM(202), SITE(120146)); (num(t178843) / num(add(Value(z_81606), get(K2_81597, NM(314), SITE(120147))))); }); Value P15_81608 = ({ const Value t178844[] = {K2_81597, ({ const Value t178845 = K2_81597; ({ const Value t178846[] = {({ Value t178848 = ({ Value t178847 = get(i_81598, NM(78), SITE(120148)); add(t178847, Value(((num(j_81604->v) - 1.5) * 90.0))); }); add(t178848, Value((40.0 * num(f13256(2.0, i_81598, j_81604))))); }), Value(z_81606)}; invoke(t178845, NM(323), SITE(120149), t178846, uint32_t(2)); }); }), Value(({ Value t178856 = add(get(get(K2_81597, NM(113), SITE(120150)), NM(8), SITE(120151)), Value(116.0)); Jmax(num(t178856), ({ Value t178855 = ({ const Value t178849 = K2_81597; ({ const Value t178850[] = {({ const Value t178851 = get(K2_81597, NM(150), SITE(120152)); ({ const Value t178852[] = {get(i_81598, NM(78), SITE(120153))}; invoke(t178851, NM(42), SITE(120154), t178852, uint32_t(1)); }); }), Value(z_81606)}; invoke(t178849, NM(324), SITE(120155), t178850, uint32_t(2)); }); }); (num(t178855) - (({ double t178854 = (20.0 + (60.0 * num(f13256(3.0, i_81598, j_81604)))); (t178854 + (4.0 * std::sin(num(({ double t178853 = (num(time_81601) * 0.05); add(Value(t178853), j_81604->v); }))))); }) * m3_81607)); })); })), Value((Jmax(m3_81607, 0.5) * 1.2)), get(T6_81599, NM(49), SITE(120156))}; call(G.pen5_2707, undefined, t178844, uint32_t(5)); }); Value cols3_81609 = listed({({ Value t178858 = G.SHADE_2948; element(t178858, Jmod(num(({ Value t178857 = j_81604->v; add(t178857, get(i_81598, NM(137), SITE(120157))); })), 6.0)); }), ({ Value t178860 = G.SHADE_2948; element(t178860, Jmod(num(({ double t178859 = ((num(j_81604->v) * 2.0) + 3.0); add(Value(t178859), get(i_81598, NM(137), SITE(120158))); })), 6.0)); })});
(void)({ const double t178861 = 0.8; set(c2_81600, NM(183), Value(t178861), SITE(120159)); t178861; });
{ double e_81612 = 0.0;
for (; (e_81612 < 6.0); (e_81612 = (e_81612 + 1.0))) {
{

(void)({ const Value t178863 = P15_81608; ({ const Value t178864[] = {listed({listed({Value((f13257(e_81612) * 0.16)), Value(0.0)}), listed({Value(f13257(e_81612)), Value(6.0), Value(f13257(e_81612)), Value(12.0)}), listed({Value(f13257(e_81612)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f13257((e_81612 + 1.0))), Value(20.0), Value(f13257((e_81612 + 1.0))), Value(12.0)}), listed({Value(f13257((e_81612 + 1.0))), Value(6.0), Value((f13257((e_81612 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t178865 = T6_81599; ({ const Value t178866[] = {element(cols3_81609, double(i32(e_81612) & i32(1.0)))}; invoke(t178865, NM(270), SITE(120160), t178866, uint32_t(1)); }); }), Value(false)}; invoke(t178863, NM(522), SITE(120161), t178864, uint32_t(3)); }); });
}
} }
(void)({ const Value t178867 = P15_81608; ({ const Value t178868[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t178867, NM(522), SITE(120162), t178868, uint32_t(2)); }); });
(void)({ const Value t178869 = P15_81608; ({ const Value t178870[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t178871 = T6_81599; ({ const Value t178872[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t178871, NM(270), SITE(120163), t178872, uint32_t(1)); }); })}; invoke(t178869, NM(113), SITE(120164), t178870, uint32_t(5)); }); });
(void)({ const Value t178873 = P15_81608; ({ const Value t178874[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t178873, NM(276), SITE(120165), t178874, uint32_t(1)); }); });
double fire4_81610 = ((std::sin(({ double t178875 = (num(time_81601) * 0.7); (t178875 + (num(j_81604->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_81610)) {
(void)({ const Value t178876[] = {K2_81597, ({ const Value t178877 = P15_81608; ({ const Value t178878[] = {Value(0.0)}; invoke(t178877, NM(114), SITE(120166), t178878, uint32_t(1)); }); }), ({ const Value t178879 = P15_81608; ({ const Value t178880[] = {Value(3.0)}; invoke(t178879, NM(271), SITE(120167), t178880, uint32_t(1)); }); }), Value((12.0 * num(get(P15_81608, NM(265), SITE(120168))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L5_81602, NM(224), SITE(120169))))))}; call(G.glow3_2708, undefined, t178876, uint32_t(6)); });
}
}
} }
(void)({ const Value t178881 = c2_81600; invoke(t178881, NM(40), SITE(120170), nullptr, uint32_t(0)); });
return undefined;
}
// doyOf2 92226
Value w13360(const Call& c) { (void)c;     Value K2_82313 = c[0]; 
return Value(Jmod(num(({ Value t180952 = get(get(K2_82313, NM(150), SITE(121529)), NM(377), SITE(121530)); add(t180952, Value((num(get(get(K2_82313, NM(152), SITE(121531)), NM(153), SITE(121532))) / 24.0))); })), 365.0));
}
// at18 93441
Value w13438(const Call& c) { (void)c;   const Value K2_82840 = c.fn->held_()[0]; const Value X_82848 = c.fn->held_()[1]; const Value H6_82852 = c.fn->held_()[2];  Value a2_82864 = c[0]; Value z_82865 = c[1]; 
return listed({({ const Value t182577 = K2_82840; ({ const Value t182578[] = {add(X_82848, a2_82864), z_82865}; invoke(t182577, NM(323), SITE(122376), t182578, uint32_t(2)); }); }), add(({ const Value t182579 = K2_82840; ({ const Value t182580[] = {H6_82852, z_82865}; invoke(t182579, NM(324), SITE(122377), t182580, uint32_t(2)); }); }), Value(1.0))});
}
// manatees 94039
Value w13502(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83285 = c[0]; Value q2_83286 = c[1]; Value T6_83287 = c[2]; 
double n3_83288 = (1.0 + double(i32((num(({ const Value t183938 = T6_83287; ({ const Value t183939[] = {Value(1.0)}; invoke(t183938, NM(158), SITE(123095), t183939, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_83289 = 0.0;
for (; (e_83289 < n3_83288); (e_83289 = (e_83289 + 1.0))) {
{
Value z_83290 = ({ Value t183941 = get(q2_83286, NM(139), SITE(123096)); add(t183941, Value((e_83289 * 3.2))); }); const Value t183946 = listOf(({ const Value t183942[] = {({ Value t183945 = get(K2_83285, NM(154), SITE(123097)); add(t183945, Value((num(({ const Value t183943 = T6_83287; ({ const Value t183944[] = {Value((e_83289 + 4.0))}; invoke(t183943, NM(158), SITE(123098), t183944, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2985, undefined, t183942, uint32_t(3)); })); Value u_83291 = element(t183946, 0.0); Value dir_83292 = element(t183946, 1.0); Value X_83293 = ({ Value t183947 = add(get(q2_83286, NM(78), SITE(123099)), u_83291); add(t183947, Value((e_83289 * 3.0))); });
(void)({ Value t183954 = ({ const Value t183948 = K2_83285; ({ const Value t183949[] = {X_83293, z_83290}; invoke(t183948, NM(323), SITE(123100), t183949, uint32_t(2)); }); }); Value t183955 = ({ const Value t183950 = K2_83285; ({ const Value t183951[] = {({ const Value t183952[] = {K2_83285, X_83293}; call(G.levOf_3045, undefined, t183952, uint32_t(2)); }), z_83290}; invoke(t183950, NM(324), SITE(123101), t183951, uint32_t(2)); }); }); double t183956 = ({ Value t183953 = get(K2_83285, NM(202), SITE(123102)); (num(t183953) / num(add(z_83290, get(K2_83285, NM(314), SITE(123103))))); }); f3301(K2_83285, t183954, t183955, t183956, dir_83292, ((e_83289 == 1.0) ? 0.55 : 1.0), T6_83287); });
}
} }
return undefined;
}
// r 94520
Value w13552(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_83581 = c.fn->held_()[0];  Value n3_83586 = c[0]; 
return ({ const Value t184725[] = {seed2_83581, n3_83586}; call(G.hash_264, undefined, t184725, uint32_t(2)); });
}
// day14 94669
Value w13569(const Call& c) { (void)c;     Value e_83650 = c[0]; 
return Value(less(get(e_83650, NM(224), SITE(123663)), Value(0.6), 0));
}
// species 95333
Value w13618(const Call& c) { (void)c;     Value r_83735 = c[0]; 
return (less(r_83735, Value(0.7), 0) ? listed({TX(2188), Value(11.0), Value(18.0)}) : (less(r_83735, Value(0.86), 0) ? listed({TX(8836), Value(14.0), Value(22.0)}) : listed({TX(2197), Value(6.0), Value(10.0)})));
}
// species 95464
Value w13627(const Call& c) { (void)c;     Value r_83744 = c[0]; 
return (less(r_83744, Value(0.6), 0) ? listed({TX(2197), Value(6.0), Value(11.0)}) : (less(r_83744, Value(0.8), 0) ? listed({TX(2187), Value(10.0), Value(15.0)}) : listed({TX(2188), Value(7.0), Value(11.0)})));
}
// function 95603
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value K0_83768 = c[0]; 
Value K2_83769 = ({ const Value t185046[] = {K0_83768}; call(G.onPavement_2674, undefined, t185046, uint32_t(1)); });
(void)({ const Value t185047 = G.more6_3063; ({ const Value t185048[] = {K2_83769}; invoke(t185047, NM(1479), SITE(123762), t185048, uint32_t(1)); }); });
if (truthy(({ const Value t185051 = get(({ Value t185049 = get(K2_83769, NM(400), SITE(123763)); element(t185049, get(K2_83769, NM(401), SITE(123764))); }), NM(3281), SITE(123765)); truthy(t185051) ? t185051 : get(({ Value t185050 = get(K2_83769, NM(400), SITE(123766)); element(t185050, get(K2_83769, NM(403), SITE(123767))); }), NM(3281), SITE(123768)); }))) {
(void)({ const Value t185052[] = {K2_83769}; call(G.front2_3084, undefined, t185052, uint32_t(1)); });
}
return undefined;
}
// hall 96453
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84167 = c[0]; Value w_84168 = c[1]; Value h4_84169 = c[2]; Value sd_84170 = c[3]; 
double n3_84171 = 4.0; double W9_84172 = (num(w_84168) / n3_84171);
(void)({ const Value t185727 = B13_84167; ({ const Value t185728[] = {Value(((-num(w_84168)) / 2.0)), Value(0.0), w_84168, Value((num(h4_84169) * 0.72)), ({ Value t185729 = G.STONE3_3163; element(t185729, Jmod(num(add(sd_84170, Value(3.0))), 5.0)); })}; invoke(t185727, NM(113), SITE(124175), t185728, uint32_t(5)); }); });
{ double i_84173 = 0.0;
for (; (i_84173 < n3_84171); (i_84173 = (i_84173 + 1.0))) {
{
double x_84174 = ({ double t185731 = ((-num(w_84168)) / 2.0); (t185731 + (i_84173 * W9_84172)); });
(void)({ const Value t185732 = B13_84167; ({ const Value t185733[] = {listed({listed({Value(x_84174), Value((num(h4_84169) * 0.72))}), listed({Value((x_84174 + (W9_84172 * 0.2))), h4_84169}), listed({Value((x_84174 + W9_84172)), Value((num(h4_84169) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t185732, NM(275), SITE(124176), t185733, uint32_t(2)); }); });
(void)({ const Value t185734 = B13_84167; ({ const Value t185735[] = {listed({listed({Value((x_84174 + 0.4)), Value((num(h4_84169) * 0.74))}), listed({Value((x_84174 + (W9_84172 * 0.2))), Value((num(h4_84169) * 0.97))}), listed({Value((x_84174 + (W9_84172 * 0.26))), Value((num(h4_84169) * 0.92))}), listed({Value((x_84174 + (W9_84172 * 0.1))), Value((num(h4_84169) * 0.74))})}), ({ const Value t185736 = B13_84167; ({ const Value t185737[] = {G.WARM20_3156, Value(0.9), Value(0.3)}; invoke(t185736, NM(132), SITE(124177), t185737, uint32_t(3)); }); }), Value(0.0)}; invoke(t185734, NM(275), SITE(124178), t185735, uint32_t(3)); }); });
}
} }
(void)({ const Value t185738 = B13_84167; ({ const Value t185739[] = {Value((((-num(w_84168)) / 2.0) + 1.0)), Value(((num(w_84168) / 2.0) - 1.0)), Value((num(h4_84169) * 0.4)), Value((num(h4_84169) * 0.66)), Value(4.0), Value((num(h4_84169) * 0.13)), Value(0.8), Value(0.6), sd_84170, Value(0.86)}; invoke(t185738, NM(1711), SITE(124179), t185739, uint32_t(10)); }); });
{ double i_84175 = 0.0;
for (; (i_84175 < 3.0); (i_84175 = (i_84175 + 1.0))) {
{
double x_84176 = ({ double t185741 = ((-num(w_84168)) * 0.36); (t185741 + ((i_84175 * num(w_84168)) * 0.3)); });
(void)({ const Value t185742 = B13_84167; ({ const Value t185743[] = {Value(x_84176), Value(0.0), Value((num(w_84168) * 0.16)), Value((num(h4_84169) * 0.3)), ({ const Value t185744 = B13_84167; ({ const Value t185745[] = {G.AMBER_3160, Value(0.8), Value(0.25)}; invoke(t185744, NM(132), SITE(124180), t185745, uint32_t(3)); }); }), Value(0.5)}; invoke(t185742, NM(113), SITE(124181), t185743, uint32_t(6)); }); });
}
} }
(void)({ const Value t185746 = B13_84167; ({ const Value t185747[] = {add(TX(8889), Value((1.0 + Jmod(num(sd_84170), 9.0)))), Value((num(w_84168) * 0.22)), Value((num(h4_84169) * 0.52)), Value((num(h4_84169) * 0.12)), G.WARM20_3156}; invoke(t185746, NM(39), SITE(124182), t185747, uint32_t(5)); }); });
return undefined;
}
// guide 97245
Value w13820(const Call& c) { (void)c;     Value E2_84648 = c[0]; 
if (less(get(E2_84648, NM(1094), SITE(124779)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t186885 = E2_84648; ({ const Value t186886[] = {Value(1.0), Value((-2.0)), made(SHAPE(2083), {TX(828), Value(1.0), TX(1681), Value(4.0), TX(8209), Value(0.0)})}; invoke(t186885, NM(731), SITE(124780), t186886, uint32_t(3)); }); });
{ double k_84649 = 0.0;
for (; (k_84649 < 5.0); (k_84649 = (k_84649 + 1.0))) {
(void)({ const Value t186888 = E2_84648; ({ const Value t186889[] = {Value((2.0 + k_84649)), Value(((-0.4) + (k_84649 * 0.8))), ({ Obj* t186890 = object(3); t186890->put(NM(144), ({ Value t186892 = listed({TX(70), TX(974), TX(69), TX(67), TX(376)}); element(t186892, Jmod((({ double t186891 = k_84649; (t186891 + Jmod(num(get(E2_84648, NM(141), SITE(124781))), 5.0)); }) + 5.0), 5.0)); })); t186890->put(NM(145), Value((truthy(double(i32(k_84649) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t186890, ((k_84649 == 2.0) ? made(SHAPE(582), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t186890}; })}; invoke(t186888, NM(731), SITE(124782), t186889, uint32_t(3)); }); });
} }
return undefined;
}
// lampDay 97387
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value h4_84677 = c[0]; 
return Value(({ Value t186934 = ({ const Value t186932[] = {h4_84677, Value(5.4), Value(7.4)}; call(G.ease_263, undefined, t186932, uint32_t(3)); }); (num(t186934) * (1.0 - num(({ const Value t186933[] = {h4_84677, Value(19.6), Value(21.6)}; call(G.ease_263, undefined, t186933, uint32_t(3)); })))); }));
}
// function 97417
Value w13840(const Call& c) { (void)c;   const double q2_84712 = num(c.fn->held_()[0]); const Value h4_84710 = c.fn->held_()[1];  Value z_84713 = c[0]; 
return (truthy(q2_84712) ? Value(({ double t186971 = (num(get(h4_84710, NM(127), SITE(124832))) - 5.0); (t186971 - (less(z_84713, Value(40.0), 1) ? (num(z_84713) * 0.02) : 0.0)); })) : ({ Value t186972 = add(get(h4_84710, NM(126), SITE(124833)), Value(5.0)); add(t186972, Value((less(z_84713, Value(40.0), 1) ? (num(z_84713) * 0.02) : 0.0))); }));
}
// a 98130
Value w13880(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// set 99051
Value w13903(const Call& c) { (void)c;      
return Value(true);
}
// farcity 100242
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85084 = c[0]; Value i_85085 = c[1]; Value T6_85086 = c[2]; 
const Value t187695 = K2_85084; needObject(t187695); Value c2_85087 = get(t187695, NM(160), SITE(125257)); Value L5_85088 = get(t187695, NM(192), SITE(125258)); Value m3_85089 = get(T6_85086, NM(265), SITE(125259)); Value X_85090 = get(T6_85086, NM(114), SITE(125260)); double R5_85092 = ((330.0 + (190.0 * num(f13964(1.0, i_85085)))) * num(m3_85089)); double H6_85093 = (R5_85092 * 0.42); Value y_85094 = add(get(T6_85086, NM(8), SITE(125261)), Value(2.0)); Value n3_85095 = get(L5_85088, NM(224), SITE(125262));
if ((({ Value t187696 = add(X_85090, Value((R5_85092 * 1.8))); less(t187696, get(get(K2_85084, NM(113), SITE(125263)), NM(7), SITE(125264)), 0); }) || ({ double t187697 = (num(X_85090) - (R5_85092 * 1.8)); less(Value(t187697), get(K2_85084, NM(327), SITE(125265)), 1); }))) {
return undefined;
}
if (less(n3_85095, Value(0.02), 1)) {
{
(void)({ const Value t187698 = c2_85087; invoke(t187698, NM(35), SITE(125266), nullptr, uint32_t(0)); });
(void)({ const Value t187699 = c2_85087; ({ const Value t187700[] = {X_85090, y_85094}; invoke(t187699, NM(201), SITE(125267), t187700, uint32_t(2)); }); });
(void)({ const Value t187701 = c2_85087; ({ const Value t187702[] = {Value(1.0), Value(0.16)}; invoke(t187701, NM(176), SITE(125268), t187702, uint32_t(2)); }); });
(void)({ const Value t187703[] = {K2_85084, Value(0.0), Value(0.0), Value((R5_85092 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_85095)))}; call(G.glow3_2708, undefined, t187703, uint32_t(6)); });
(void)({ const Value t187704 = c2_85087; invoke(t187704, NM(40), SITE(125269), nullptr, uint32_t(0)); });
}
}

(void)f13965(1.0, MISSING, c2_85087, X_85090, R5_85092, y_85094, H6_85093);
(void)({ const Value t187713 = ({ const Value t187705 = K2_85084; ({ const Value t187706[] = {({ const Value t187707 = K2_85084; ({ const Value t187708[] = {({ const Value t187709 = K2_85084; ({ const Value t187710[] = {({ const Value t187711 = L5_85088; ({ const Value t187712[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t187711, NM(297), SITE(125270), t187712, uint32_t(1)); }); }), get(L5_85088, NM(79), SITE(125271)), Value(0.3)}; invoke(t187709, NM(264), SITE(125272), t187710, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_85095)))}; invoke(t187707, NM(264), SITE(125273), t187708, uint32_t(3)); }); }), Value(0.8)}; invoke(t187705, NM(263), SITE(125274), t187706, uint32_t(2)); }); }); set(c2_85087, NM(27), t187713, SITE(125275)); t187713; });
(void)({ const Value t187714 = c2_85087; invoke(t187714, NM(182), SITE(125276), nullptr, uint32_t(0)); });
(void)({ const Value t187715 = c2_85087; invoke(t187715, NM(35), SITE(125277), nullptr, uint32_t(0)); });
(void)f13965(0.985, MISSING, c2_85087, X_85090, R5_85092, y_85094, H6_85093);
(void)({ const Value t187716 = c2_85087; invoke(t187716, NM(317), SITE(125278), nullptr, uint32_t(0)); });
if (less(n3_85095, Value(0.02), 1)) {
{
Value g_85102 = ({ const Value t187717 = c2_85087; ({ const Value t187718[] = {Value(0.0), Value((num(y_85094) - H6_85093)), Value(0.0), y_85094}; invoke(t187717, NM(295), SITE(125279), t187718, uint32_t(4)); }); });
(void)({ const Value t187719 = g_85102; ({ const Value t187720[] = {Value(0.0), ({ const Value t187721 = K2_85084; ({ const Value t187722[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_85095)))}; invoke(t187721, NM(263), SITE(125280), t187722, uint32_t(2)); }); })}; invoke(t187719, NM(45), SITE(125281), t187720, uint32_t(2)); }); });
(void)({ const Value t187723 = g_85102; ({ const Value t187724[] = {Value(1.0), ({ const Value t187725 = K2_85084; ({ const Value t187726[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_85095)))}; invoke(t187725, NM(263), SITE(125282), t187726, uint32_t(2)); }); })}; invoke(t187723, NM(45), SITE(125283), t187724, uint32_t(2)); }); });
(void)({ const Value t187727 = g_85102; set(c2_85087, NM(27), t187727, SITE(125284)); t187727; });
(void)({ const Value t187728 = c2_85087; ({ const Value t187729[] = {Value((num(X_85090) - R5_85092)), Value((num(y_85094) - H6_85093)), Value((2.0 * R5_85092)), Value(H6_85093)}; invoke(t187728, NM(46), SITE(125285), t187729, uint32_t(4)); }); });
}
}
{ Box* e_85103 = box(Value(0.0));
for (bool t187730 = false;; t187730 = true) { if (t187730) { e_85103 = box(e_85103->v); (e_85103->v = Value((num(e_85103->v) + 1.0)));
 } if (!less(e_85103->v, Value(15.0), 0)) break;
{
double u_85104 = (((num(add(e_85103->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_85105 = (Jpow(std::sin(std::acos(u_85104)), 0.86) * H6_85093); double h4_85106 = Jmin((top3_85105 * 0.82), ((30.0 + ((110.0 * num(({ const Value t187731[] = {get(i_85085, NM(137), SITE(125286)), e_85103->v, Value(2.0)}; call(G.hash_264, undefined, t187731, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_85104))))) * num(m3_85089))); double w_85107 = ((14.0 + (14.0 * num(({ const Value t187732[] = {get(i_85085, NM(137), SITE(125287)), e_85103->v, Value(3.0)}; call(G.hash_264, undefined, t187732, uint32_t(3)); })))) * num(m3_85089)); Value k_85108 = ({ Value t187734 = listed({TX(8965), TX(1008), TX(2287), TX(2288), TX(2289)}); element(t187734, double(i32((num(({ const Value t187733[] = {get(i_85085, NM(137), SITE(125288)), e_85103->v, Value(4.0)}; call(G.hash_264, undefined, t187733, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_85109 = Jmax(16.0, (Jround(((h4_85106 / num(m3_85089)) / 12.0)) * 12.0)); double wm_85110 = Jmax(12.0, (Jround(((w_85107 / num(m3_85089)) / 4.0)) * 4.0));
(void)({ const Value t187735[] = {K2_85084, glue({TX(8966), k_85108, TX(348), Value(wm_85110), TX(348), Value(hm_85109), TX(348), Value(Jmod(num(e_85103->v), 5.0))}), Value((wm_85110 * 1.4)), Value((-2.0)), Value((hm_85109 + 8.0)), add(X_85090, Value((u_85104 * R5_85092))), y_85094, m3_85089, Value(function(w13966, "", 1, {k_85108, Value(wm_85110), Value(hm_85109), Value(reinterpret_cast<uint64_t>(e_85103), 0)}, 2))}; call(G.lay_7423, undefined, t187735, uint32_t(9)); });
}
} }
(void)({ const Value t187742 = ({ const Value t187736 = K2_85084; ({ const Value t187737[] = {({ const Value t187738 = K2_85084; ({ const Value t187739[] = {({ const Value t187740 = L5_85088; ({ const Value t187741[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t187740, NM(297), SITE(125289), t187741, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_85095)))}; invoke(t187738, NM(264), SITE(125290), t187739, uint32_t(3)); }); })}; invoke(t187736, NM(263), SITE(125291), t187737, uint32_t(1)); }); }); set(c2_85087, NM(27), t187742, SITE(125292)); t187742; });
(void)({ const Value t187743 = c2_85087; ({ const Value t187744[] = {Value((num(X_85090) - R5_85092)), Value((num(y_85094) - (7.0 * num(m3_85089)))), Value((2.0 * R5_85092)), Value(9.0)}; invoke(t187743, NM(46), SITE(125293), t187744, uint32_t(4)); }); });
(void)({ const Value t187745 = c2_85087; invoke(t187745, NM(40), SITE(125294), nullptr, uint32_t(0)); });
(void)({ const Value t187752 = ({ const Value t187746 = K2_85084; ({ const Value t187747[] = {({ const Value t187748 = K2_85084; ({ const Value t187749[] = {({ const Value t187750 = L5_85088; ({ const Value t187751[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t187750, NM(297), SITE(125295), t187751, uint32_t(1)); }); }), G.WHITE23_3317, Value((0.3 * num(n3_85095)))}; invoke(t187748, NM(264), SITE(125296), t187749, uint32_t(3)); }); }), Value(0.6)}; invoke(t187746, NM(263), SITE(125297), t187747, uint32_t(2)); }); }); set(c2_85087, NM(179), t187752, SITE(125298)); t187752; });
(void)({ const double t187753 = 0.9; set(c2_85087, NM(183), Value(t187753), SITE(125299)); t187753; });
(void)f13965(1.0, MISSING, c2_85087, X_85090, R5_85092, y_85094, H6_85093);
(void)({ const Value t187754 = c2_85087; invoke(t187754, NM(184), SITE(125300), nullptr, uint32_t(0)); });
(void)({ const Value t187755 = c2_85087; invoke(t187755, NM(180), SITE(125301), nullptr, uint32_t(0)); });
for (Walk t187756(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t187756.next();) { Value u_85112 = t187756.now();
{ double e_85113 = 0.0;
for (; (e_85113 <= 10.0); (e_85113 = (e_85113 + 1.0))) {
{
double a2_85114 = (((e_85113 / 10.0) * M_PI) / 2.0); Value x_85115 = add(X_85090, Value(((num(u_85112) * R5_85092) * std::cos(a2_85114)))); double yy_85116 = (num(y_85094) - (Jpow(std::sin(a2_85114), 0.86) * H6_85093));
(void)({ const Value t187758 = c2_85087; const Value t187759 = element(t187758, (truthy(e_85113) ? TX(116) : TX(117))); ({ const Value t187760[] = {x_85115, Value(yy_85116)}; call(t187759, t187758, t187760, uint32_t(2)); }); });
}
} }
}
for (Walk t187761(listed({Value(0.4), Value(0.75)})); t187761.next();) { Value v_85117 = t187761.now();
{
double h4_85118 = (Jpow(std::sin(num(v_85117)), 0.86) * H6_85093);
(void)({ const Value t187762 = c2_85087; ({ const Value t187763[] = {Value((num(X_85090) - (R5_85092 * std::cos(num(v_85117))))), Value((num(y_85094) - h4_85118))}; invoke(t187762, NM(187), SITE(125302), t187763, uint32_t(2)); }); });
(void)({ const Value t187764 = c2_85087; ({ const Value t187765[] = {add(X_85090, Value((R5_85092 * std::cos(num(v_85117))))), Value((num(y_85094) - h4_85118))}; invoke(t187764, NM(186), SITE(125303), t187765, uint32_t(2)); }); });
}
}
(void)({ const Value t187772 = ({ const Value t187766 = K2_85084; ({ const Value t187767[] = {({ const Value t187768 = K2_85084; ({ const Value t187769[] = {({ const Value t187770 = L5_85088; ({ const Value t187771[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t187770, NM(297), SITE(125304), t187771, uint32_t(1)); }); }), G.WHITE23_3317, Value(0.3)}; invoke(t187768, NM(264), SITE(125305), t187769, uint32_t(3)); }); }), Value(0.3)}; invoke(t187766, NM(263), SITE(125306), t187767, uint32_t(2)); }); }); set(c2_85087, NM(179), t187772, SITE(125307)); t187772; });
(void)({ const double t187773 = 0.7; set(c2_85087, NM(183), Value(t187773), SITE(125308)); t187773; });
(void)({ const Value t187774 = c2_85087; invoke(t187774, NM(184), SITE(125309), nullptr, uint32_t(0)); });
if (less(get(L5_85088, NM(311), SITE(125310)), Value(0.1), 1)) {
{
(void)({ const Value t187777 = ({ const Value t187775 = K2_85084; ({ const Value t187776[] = {G.WHITE23_3317, Value((0.7 * num(get(L5_85088, NM(311), SITE(125311)))))}; invoke(t187775, NM(263), SITE(125312), t187776, uint32_t(2)); }); }); set(c2_85087, NM(179), t187777, SITE(125313)); t187777; });
(void)({ const double t187778 = 2.0; set(c2_85087, NM(183), Value(t187778), SITE(125314)); t187778; });
(void)({ const Value t187779 = c2_85087; invoke(t187779, NM(180), SITE(125315), nullptr, uint32_t(0)); });
double a0_85119 = (less(get(L5_85088, NM(115), SITE(125316)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_85120 = 0.0;
for (; (e_85120 <= 8.0); (e_85120 = (e_85120 + 1.0))) {
{
double u_85121 = (a0_85119 + ((e_85120 / 8.0) * 0.45));
(void)({ const Value t187781 = c2_85087; ({ const Value t187782[] = {add(X_85090, Value(((std::cos(u_85121) * R5_85092) * 0.93))), Value((num(y_85094) - ((Jpow(std::sin(u_85121), 0.86) * H6_85093) * 0.93)))}; invoke(t187781, NM(186), SITE(125317), t187782, uint32_t(2)); }); });
}
} }
(void)({ const Value t187783 = c2_85087; invoke(t187783, NM(184), SITE(125318), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cablelayer 100556
Value w13982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85263 = c[0]; Value q2_85264 = c[1]; Value T6_85265 = c[2]; 
Value P15_85266 = ({ const Value t188292[] = {K2_85263, T6_85265}; call(G.small8_3371, undefined, t188292, uint32_t(2)); }); Value f3_85267 = get(T6_85265, NM(182), SITE(125639));
(void)({ const Value t188293 = T6_85265; ({ const Value t188294[] = {get(T6_85265, NM(7), SITE(125640)), get(T6_85265, NM(8), SITE(125641)), Value(2.0)}; invoke(t188293, NM(341), SITE(125642), t188294, uint32_t(3)); }); });
(void)({ const Value t188295 = P15_85266; ({ const Value t188296[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t188295, NM(276), SITE(125643), t188296, uint32_t(3)); }); });
(void)({ const Value t188297 = P15_85266; ({ const Value t188298[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t188299[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_85267, undefined, t188299, uint32_t(1)); }), Value(true)}; invoke(t188297, NM(262), SITE(125644), t188298, uint32_t(5)); }); });
(void)({ const Value t188300 = P15_85266; ({ const Value t188301[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t188302[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_85267, undefined, t188302, uint32_t(1)); }), Value(true)}; invoke(t188300, NM(262), SITE(125645), t188301, uint32_t(5)); }); });
(void)({ const Value t188303 = P15_85266; ({ const Value t188304[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t188303, NM(276), SITE(125646), t188304, uint32_t(3)); }); });
(void)({ const Value t188305[] = {K2_85263, Value(({ double t188307 = (num(get(q2_85264, NM(78), SITE(125647))) - 3.4); (t188307 - (0.8 * std::sin(num(({ double t188306 = (num(get(K2_85263, NM(154), SITE(125648))) * 0.2); add(Value(t188306), get(q2_85264, NM(141), SITE(125649))); }))))); })), get(q2_85264, NM(139), SITE(125650)), made(SHAPE(2096), {Value((-1.0)), TX(979), ({ Value t188308 = G.HUE3_3379; element(t188308, double(i32(num(get(q2_85264, NM(141), SITE(125651)))) & i32(3.0))); })})}; call(G.who_3380, undefined, t188305, uint32_t(4)); });
(void)({ const Value t188309[] = {K2_85263, add(get(q2_85264, NM(78), SITE(125652)), Value(2.2)), get(q2_85264, NM(139), SITE(125653)), made(SHAPE(2097), {Value((-1.0)), element(G.HUE3_3379, 2.0)})}; call(G.who_3380, undefined, t188309, uint32_t(4)); });
return undefined;
}
// open 100713
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85331 = c[0]; Value i_85332 = c[1]; Value B13_85333 = c[2]; Value T6_85334 = c[3]; Value P15_85335 = c[4]; Value mat5_85336 = c[5]; 
const Value t188463 = K2_85331; needObject(t188463); Value L5_85337 = get(t188463, NM(192), SITE(125737)); Value sd_85338 = ({ const Value t188464 = get(i_85332, NM(137), SITE(125738)); truthy(t188464) ? t188464 : Value(1.0); }); bool dome3_85339 = less(({ const Value t188465[] = {sd_85338, Value(8811.0)}; call(G.hash_264, undefined, t188465, uint32_t(2)); }), Value(0.5), 0); Value hull6_85340 = ({ const Value t188466[] = {i_85332, G.HULL3_3332, Value(1.0)}; call(G.pickOf2_3336, undefined, t188466, uint32_t(3)); });
(void)({ const Value t188467 = P15_85335; ({ const Value t188468[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t188469[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_85336, undefined, t188469, uint32_t(1)); })}; invoke(t188467, NM(522), SITE(125739), t188468, uint32_t(2)); }); });
(void)({ const Value t188470 = P15_85335; ({ const Value t188471[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t188470, NM(276), SITE(125740), t188471, uint32_t(3)); }); });
if (dome3_85339) {
{
(void)({ const Value t188472 = get(K2_85331, NM(160), SITE(125741)); invoke(t188472, NM(35), SITE(125742), nullptr, uint32_t(0)); });
(void)({ const Value t188473 = get(K2_85331, NM(160), SITE(125743)); invoke(t188473, NM(180), SITE(125744), nullptr, uint32_t(0)); });
(void)({ const Value t188474 = get(K2_85331, NM(160), SITE(125745)); ({ const Value t188475[] = {({ const Value t188476 = P15_85335; ({ const Value t188477[] = {Value((-30.0))}; invoke(t188476, NM(114), SITE(125746), t188477, uint32_t(1)); }); }), ({ const Value t188478 = P15_85335; ({ const Value t188479[] = {Value(30.0)}; invoke(t188478, NM(271), SITE(125747), t188479, uint32_t(1)); }); }), Value((60.0 * num(get(P15_85335, NM(265), SITE(125748))))), Value(({ Value t188484 = ({ const Value t188480 = P15_85335; ({ const Value t188481[] = {Value(6.5)}; invoke(t188480, NM(271), SITE(125749), t188481, uint32_t(1)); }); }); (num(t188484) - num(({ const Value t188482 = P15_85335; ({ const Value t188483[] = {Value(30.0)}; invoke(t188482, NM(271), SITE(125750), t188483, uint32_t(1)); }); }))); }))}; invoke(t188474, NM(245), SITE(125751), t188475, uint32_t(4)); }); });
(void)({ const Value t188485 = get(K2_85331, NM(160), SITE(125752)); invoke(t188485, NM(317), SITE(125753), nullptr, uint32_t(0)); });
(void)({ const Value t188486 = get(K2_85331, NM(160), SITE(125754)); ({ const Value t188487[] = {Value(0.0), Value(((-5.2) * num(get(P15_85335, NM(265), SITE(125755)))))}; invoke(t188486, NM(201), SITE(125756), t188487, uint32_t(2)); }); });
(void)f3660(K2_85331, P15_85335, Value((-2.4)), Value(4.6), made(SHAPE(590), {mat5_85336, sd_85338, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t188488 = get(K2_85331, NM(160), SITE(125757)); invoke(t188488, NM(40), SITE(125758), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t188489 = P15_85335; ({ const Value t188490[] = {f3666(P15_85335, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t188489, NM(276), SITE(125759), t188490, uint32_t(3)); }); });
(void)f3664(K2_85331, P15_85335, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t188491[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_85336, undefined, t188491, uint32_t(1)); }), undefined);
(void)({ const Value t188492 = P15_85335; ({ const Value t188493[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t188494[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_85336, undefined, t188494, uint32_t(1)); })}; invoke(t188492, NM(113), SITE(125760), t188493, uint32_t(5)); }); });
(void)({ const Value t188495 = P15_85335; ({ const Value t188496[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t188495, NM(276), SITE(125761), t188496, uint32_t(1)); }); });
}
}
(void)({ const Value t188497 = P15_85335; ({ const Value t188498[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t188499[] = {hull6_85340}; call(mat5_85336, undefined, t188499, uint32_t(1)); })}; invoke(t188497, NM(522), SITE(125762), t188498, uint32_t(2)); }); });
for (Walk t188500(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t188500.next();) { Value x_85341 = t188500.now();
(void)({ const Value t188501 = P15_85335; ({ const Value t188502[] = {x_85341, Value(0.0), Value(0.3), Value(((less(x_85341, Value((-9.0)), 1) && less(x_85341, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t188503[] = {({ const Value t188504 = hull6_85340; ({ const Value t188505[] = {Value(function(w13995, "", 1, {}, 2))}; invoke(t188504, NM(16), SITE(125763), t188505, uint32_t(1)); }); })}; call(mat5_85336, undefined, t188503, uint32_t(1)); })}; invoke(t188501, NM(113), SITE(125764), t188502, uint32_t(5)); }); });
}
(void)({ const Value t188506 = P15_85335; ({ const Value t188507[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t188506, NM(276), SITE(125765), t188507, uint32_t(3)); }); });
(void)({ const Value t188508 = P15_85335; ({ const Value t188509[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t188510[] = {get(T6_85334, NM(1040), SITE(125766))}; call(mat5_85336, undefined, t188510, uint32_t(1)); })}; invoke(t188508, NM(113), SITE(125767), t188509, uint32_t(5)); }); });
(void)({ const Value t188511 = P15_85335; ({ const Value t188512[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t188513[] = {get(T6_85334, NM(1040), SITE(125768))}; call(mat5_85336, undefined, t188513, uint32_t(1)); })}; invoke(t188511, NM(113), SITE(125769), t188512, uint32_t(5)); }); });
(void)({ const Value t188514 = T6_85334; ({ const Value t188515[] = {B13_85333}; invoke(t188514, NM(430), SITE(125770), t188515, uint32_t(1)); }); });
(void)({ const Value t188516 = P15_85335; ({ const Value t188517[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t188518[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_85336, undefined, t188518, uint32_t(1)); })}; invoke(t188516, NM(113), SITE(125771), t188517, uint32_t(5)); }); });
(void)({ const Value t188519 = P15_85335; ({ const Value t188520[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t188521[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_85336, undefined, t188521, uint32_t(1)); })}; invoke(t188519, NM(113), SITE(125772), t188520, uint32_t(5)); }); });
(void)({ const Value t188522 = P15_85335; ({ const Value t188523[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t188524[] = {get(T6_85334, NM(1040), SITE(125773))}; call(mat5_85336, undefined, t188524, uint32_t(1)); })}; invoke(t188522, NM(522), SITE(125774), t188523, uint32_t(2)); }); });
(void)({ const Value t188525 = P15_85335; ({ const Value t188526[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t188527[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_85336, undefined, t188527, uint32_t(1)); }), Value(2.0)}; invoke(t188525, NM(276), SITE(125775), t188526, uint32_t(3)); }); });
{
Value R5_85343 = ({ Value t188529; t188529 = ({ const Value t188530 = get(T6_85334, NM(975), SITE(125776)); if (t188530.none()) goto L188528; get(t188530, NM(430), SITE(125777)); }); L188528: t188529; }); Value busy3_85344 = ({ const Value t188535 = R5_85343; !truthy(t188535) ? t188535 : ({ const Value t188534 = ({ Value t188532; t188532 = ({ const Value t188533 = get(R5_85343, NM(1045), SITE(125778)); if (t188533.none()) goto L188531; lengthOf(t188533, SITE(125779)); }); L188531: t188532; }); truthy(t188534) ? t188534 : Value(less(get(R5_85343, NM(399), SITE(125780)), Value(0.02), 1)); }); }); Value q2_85345 = (truthy(busy3_85344) ? G.AMBER2_3329 : G.MINT_3330);
for (Walk t188536(listed({Value(0.55), Value(1.75)})); t188536.next();) { Value x_85346 = t188536.now();
{
(void)({ const Value t188537 = P15_85335; ({ const Value t188538[] = {x_85346, Value(3.1), Value(0.13), ({ const Value t188539 = K2_85331; ({ const Value t188540[] = {q2_85345}; invoke(t188539, NM(263), SITE(125781), t188540, uint32_t(1)); }); })}; invoke(t188537, NM(262), SITE(125782), t188538, uint32_t(4)); }); });
(void)({ const Value t188541[] = {K2_85331, ({ const Value t188542 = P15_85335; ({ const Value t188543[] = {x_85346}; invoke(t188542, NM(114), SITE(125783), t188543, uint32_t(1)); }); }), ({ const Value t188544 = P15_85335; ({ const Value t188545[] = {Value(3.1)}; invoke(t188544, NM(271), SITE(125784), t188545, uint32_t(1)); }); }), Value((0.9 * num(get(P15_85335, NM(265), SITE(125785))))), q2_85345, Value((0.2 + (0.4 * num(get(L5_85337, NM(224), SITE(125786))))))}; call(G.glow3_2708, undefined, t188541, uint32_t(6)); });
}
}
}
(void)({ const Value t188546 = P15_85335; ({ const Value t188547[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t188548[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_85336, undefined, t188548, uint32_t(1)); })}; invoke(t188546, NM(113), SITE(125787), t188547, uint32_t(5)); }); });
(void)({ const Value t188549 = P15_85335; ({ const Value t188550[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t188551[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_85336, undefined, t188551, uint32_t(1)); })}; invoke(t188549, NM(113), SITE(125788), t188550, uint32_t(5)); }); });
(void)({ const Value t188552[] = {({ Obj* t188553 = object(2); copyInto(t188553, K2_85331); t188553->put(NM(192), ({ const Value t188554[] = {L5_85337, Value(0.55)}; call(G.bright2_3334, undefined, t188554, uint32_t(2)); })); Value{t188553}; }), P15_85335, ({ const Value t188555[] = {i_85332, get(G.NAMES8_3337, NM(399), SITE(125789))}; call(G.pickOf2_3336, undefined, t188555, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t188556[] = {i_85332, listed({G.CYAN_3328, G.AMBER2_3329, G.MINT_3330}), Value(2.0)}; call(G.pickOf2_3336, undefined, t188556, uint32_t(3)); })}; call(G.neonText2_2710, undefined, t188552, uint32_t(7)); });
(void)({ const Value t188557 = P15_85335; ({ const Value t188558[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t188559[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_85336, undefined, t188559, uint32_t(1)); })}; invoke(t188557, NM(113), SITE(125790), t188558, uint32_t(5)); }); });
(void)({ const Value t188560 = P15_85335; ({ const Value t188561[] = {TX(8970), Value(6.1), Value(3.83), Value(0.38), ({ const Value t188562 = K2_85331; ({ const Value t188563[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t188562, NM(263), SITE(125791), t188563, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t188560, NM(39), SITE(125792), t188561, uint32_t(7)); }); });
(void)({ const Value t188564 = P15_85335; ({ const Value t188565[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t188566[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_85336, undefined, t188566, uint32_t(1)); })}; invoke(t188564, NM(113), SITE(125793), t188565, uint32_t(5)); }); });
for (Walk t188567(listed({Value((-17.5)), Value((-10.8))})); t188567.next();) { Value x_85347 = t188567.now();
(void)({ const Value t188568 = P15_85335; ({ const Value t188569[] = {x_85347, Value(0.0), Value(0.16), Value(5.6), ({ const Value t188570[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_85336, undefined, t188570, uint32_t(1)); })}; invoke(t188568, NM(113), SITE(125794), t188569, uint32_t(5)); }); });
}
for (Walk t188571(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8971)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8972)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8973)})})); t188571.next();) { const Value t188572 = listOf(t188571.now()); Value x_85348 = element(t188572, 0.0); Value q2_85349 = element(t188572, 1.0); Value t_85350 = element(t188572, 2.0);
{
(void)({ const Value t188573 = P15_85335; ({ const Value t188574[] = {listed({listed({Value((num(x_85348) - 0.9)), Value(0.3)}), listed({Value((num(x_85348) - 0.9)), Value(3.6)}), listed({Value((num(x_85348) - 0.9)), Value(4.5), x_85348, Value(4.5)}), listed({add(x_85348, Value(0.9)), Value(4.5), add(x_85348, Value(0.9)), Value(3.6)}), listed({add(x_85348, Value(0.9)), Value(0.3)})}), ({ const Value t188575[] = {q2_85349}; call(mat5_85336, undefined, t188575, uint32_t(1)); })}; invoke(t188573, NM(522), SITE(125795), t188574, uint32_t(2)); }); });
(void)({ const Value t188576 = P15_85335; ({ const Value t188577[] = {listed({listed({listed({Value((num(x_85348) - 0.9)), Value(1.2)}), listed({add(x_85348, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_85348) - 0.9)), Value(3.2)}), listed({add(x_85348, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t188576, NM(276), SITE(125796), t188577, uint32_t(3)); }); });
(void)({ const Value t188578 = P15_85335; ({ const Value t188579[] = {t_85350, x_85348, Value(1.9), Value(0.7), get(T6_85334, NM(269), SITE(125797))}; invoke(t188578, NM(39), SITE(125798), t188579, uint32_t(5)); }); });
}
}
(void)({ const Value t188580 = P15_85335; ({ const Value t188581[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t188582[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_85336, undefined, t188582, uint32_t(1)); }), Value(3.0)}; invoke(t188580, NM(276), SITE(125799), t188581, uint32_t(3)); }); });
{ double e_85351 = 0.0;
for (; (e_85351 < 5.0); (e_85351 = (e_85351 + 1.0))) {
(void)({ const Value t188584 = P15_85335; ({ const Value t188585[] = {Value((11.2 + (e_85351 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t188586[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_85336, undefined, t188586, uint32_t(1)); })}; invoke(t188584, NM(113), SITE(125800), t188585, uint32_t(5)); }); });
} }
(void)({ const Value t188587 = P15_85335; ({ const Value t188588[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t188587, NM(276), SITE(125801), t188588, uint32_t(3)); }); });
for (Walk t188589(listed({Value(11.6), Value(16.6)})); t188589.next();) { Value x_85352 = t188589.now();
(void)({ const Value t188590 = P15_85335; ({ const Value t188591[] = {x_85352, Value(0.0), Value(0.16), Value(0.5), ({ const Value t188592[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_85336, undefined, t188592, uint32_t(1)); })}; invoke(t188590, NM(113), SITE(125802), t188591, uint32_t(5)); }); });
}
(void)({ const Value t188593[] = {K2_85331, P15_85335, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3327, Value(1.0), Value(1.6)}; call(G.lampRow_2763, undefined, t188593, uint32_t(6)); });
return undefined;
}
// mat5 100951
Value f14010(Value q2_85469, Value K2_85463, Value T6_85466) { 
return ({ const Value t189004 = K2_85463; ({ const Value t189005[] = {({ const Value t189006 = T6_85466; ({ const Value t189007[] = {q2_85469}; invoke(t189006, NM(832), SITE(126016), t189007, uint32_t(1)); }); })}; invoke(t189004, NM(263), SITE(126017), t189005, uint32_t(1)); }); });
}
Value w14010(const Call& c) { (void)c; const Value K2_85463 = c.fn->held_()[0]; const Value T6_85466 = c.fn->held_()[1]; return Value(f14010(c[0], K2_85463, T6_85466)); }
// who 101184
Value w14033(const Call& c) { (void)c;     Value K2_85546 = c[0]; Value X_85547 = c[1]; Value z_85548 = c[2]; Value o_85549 = c[3]; 
(void)({ const Value t189126 = o_85549; Value t189125 = get(t189126, NM(50), SITE(126109)); if (t189125.none()) { t189125 = Value(Jround(num(X_85547))); set(t189126, NM(50), t189125, SITE(126110)); } t189125; });
double m3_85550 = ({ Value t189127 = get(K2_85546, NM(202), SITE(126111)); (num(t189127) / num(add(z_85548, get(K2_85546, NM(314), SITE(126112))))); }); Value x_85551 = ({ const Value t189128 = K2_85546; ({ const Value t189129[] = {X_85547, z_85548}; invoke(t189128, NM(323), SITE(126113), t189129, uint32_t(2)); }); });
if ((less(x_85551, Value((num(get(get(K2_85546, NM(113), SITE(126114)), NM(7), SITE(126115))) - 30.0)), 0) || less(x_85551, add(get(K2_85546, NM(327), SITE(126116)), Value(30.0)), 1))) {
return undefined;
}
Value y_85552 = add(({ const Value t189130 = K2_85546; ({ const Value t189131[] = {(less(z_85548, Value(52.0), 0) ? ({ const Value t189132 = get(K2_85546, NM(150), SITE(126117)); ({ const Value t189133[] = {X_85547}; invoke(t189132, NM(42), SITE(126118), t189133, uint32_t(1)); }); }) : ({ const Value t189134 = get(K2_85546, NM(79), SITE(126119)); ({ const Value t189135[] = {X_85547, z_85548}; invoke(t189134, NM(54), SITE(126120), t189135, uint32_t(2)); }); })), z_85548}; invoke(t189130, NM(324), SITE(126121), t189131, uint32_t(2)); }); }), Value(1.0)); const Value t189136 = K2_85546; needObject(t189136); Value c2_85553 = get(t189136, NM(160), SITE(126122)); Value L5_85554 = get(t189136, NM(192), SITE(126123));
if (less(get(L5_85554, NM(292), SITE(126124)), Value(0.05), 1)) {
(void)({ Value t189138 = add(x_85551, Value(((num(({ const Value t189137 = get(o_85549, NM(614), SITE(126125)); truthy(t189137) ? t189137 : Value(0.0); })) * m3_85550) * 0.3))); Value t189139 = Value(function(w14034, "", 1, {K2_85546}, 2)); f74(c2_85553, t189138, y_85552, (0.42 * m3_85550), Value(Jmax(1.0, (0.06 * m3_85550))), t189139, (0.4 * num(get(L5_85554, NM(292), SITE(126126))))); });
}
(void)f3634(K2_85546, x_85551, y_85552, m3_85550, o_85549);
return undefined;
}
// crop2 102434
Value w14136(const Call& c) { (void)c;     Value d_86052 = c[0]; 
(void)(d_86052 = Value(Jmod((Jmod(num(d_86052), 365.0) + 365.0), 365.0)));
for (Walk t190306(listed({listed({Value(108.0), Value(128.0), TX(66)}), listed({Value(128.0), Value(156.0), TX(37)}), listed({Value(156.0), Value(230.0), TX(44)}), listed({Value(230.0), Value(268.0), TX(2126)})})); t190306.next();) { const Value t190307 = listOf(t190306.now()); Value a2_86053 = element(t190307, 0.0); Value b_86054 = element(t190307, 1.0); Value k_86055 = element(t190307, 2.0);
if ((less(d_86052, a2_86053, 3) && less(d_86052, b_86054, 0))) {
return listed({k_86055, Value(({ double t190308 = (num(d_86052) - num(a2_86053)); (t190308 / (num(b_86054) - num(a2_86053))); }))});
}
}
return listed({TX(2127), Value((less(d_86052, Value(268.0), 1) ? ((num(d_86052) - 268.0) / 205.0) : (num(add(d_86052, Value(97.0))) / 205.0)))});
}
// function 102723
Value w14177(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86339 = c.fn->held_()[0];  Value i_86340 = c[0]; 
return ({ const Value t190824[] = {add(s2_86339, i_86340), Value(((((num(i_86340) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t190825[] = {s2_86339, i_86340}; call(G.hash_264, undefined, t190825, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2721, undefined, t190824, uint32_t(7)); });
}
// can3 103332
Value w14216(const Call& c) { (void)c;     Value w_86543 = c[0]; Value h4_86544 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_86545 = ({ const Value t191170 = global(NM(5), SITE(127206)); ({ const Value t191171[] = {TX(19)}; invoke(t191170, NM(41), SITE(127207), t191171, uint32_t(1)); }); });
(void)({ const Value t191172 = w_86543; set(o_86545, NM(29), t191172, SITE(127208)); t191172; });
(void)({ const Value t191173 = h4_86544; set(o_86545, NM(42), t191173, SITE(127209)); t191173; });
return o_86545;
}
// shine3 104409
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86703 = c[0]; Value X_86704 = c[1]; Value q2_86705 = c[2]; Value k_86706 = c[3]; 
return ({ const Value t191374[] = {K2_86703, null, Value(function(w14255, "", 1, {X_86704, q2_86705, k_86706}, 2))}; call(G.alive_2077, undefined, t191374, uint32_t(3)); });
}
// bath2 105156
Value w14282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86897 = c[0]; Value i_86898 = c[1]; Value T6_86899 = c[2]; 
return ({ Value t191736 = ({ const Value t191735[] = {K2_86897, T6_86899}; call(G.at9_3543, undefined, t191735, uint32_t(2)); }); f3879(K2_86897, t191736, 0.0, 12.0, get(i_86898, NM(137), SITE(127462))); });
}
// zengarden 106199
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87413 = c[0]; Value i_87414 = c[1]; Value T6_87415 = c[2]; 
Value P15_87416 = ({ const Value t193345[] = {K2_87413, T6_87415}; call(G.at9_3543, undefined, t193345, uint32_t(2)); }); Value f3_87417 = ({ const Value t193346[] = {K2_87413}; call(G.near6_2704, undefined, t193346, uint32_t(1)); }); Value s2_87418 = get(i_87414, NM(137), SITE(128319));
(void)({ const Value t193347 = P15_87416; ({ const Value t193348[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t193349[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_87417, undefined, t193349, uint32_t(1)); })}; invoke(t193347, NM(113), SITE(128320), t193348, uint32_t(5)); }); });
(void)({ const Value t193350 = P15_87416; ({ const Value t193351[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t193352[] = {element(G.TILE5_3531, 0.0)}; call(f3_87417, undefined, t193352, uint32_t(1)); })}; invoke(t193350, NM(275), SITE(128321), t193351, uint32_t(2)); }); });
(void)({ const Value t193353[] = {K2_87413, P15_87416, listed({listed({Value((-13.0)), Value(7.0), TX(2425)}), listed({Value((-4.0)), Value(8.0), TX(2386)}), listed({Value(9.0), Value(7.0), TX(1725)}), listed({Value(14.0), Value(9.0), TX(2386)})}), s2_87418}; call(G.trees_3548, undefined, t193353, uint32_t(4)); });
(void)({ const Value t193354 = P15_87416; ({ const Value t193355[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t193356[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_87417, undefined, t193356, uint32_t(1)); })}; invoke(t193354, NM(113), SITE(128322), t193355, uint32_t(5)); }); });
(void)({ const Value t193357 = P15_87416; ({ const Value t193358[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t193359[] = {element(G.TILE5_3531, 0.0)}; call(f3_87417, undefined, t193359, uint32_t(1)); })}; invoke(t193357, NM(275), SITE(128323), t193358, uint32_t(2)); }); });
(void)({ const Value t193360 = P15_87416; ({ const Value t193361[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t193362[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_87417, undefined, t193362, uint32_t(1)); })}; invoke(t193360, NM(275), SITE(128324), t193361, uint32_t(2)); }); });
Value l_87419 = Value(array());
{ double e_87420 = 1.0;
for (; (e_87420 < 8.0); (e_87420 = (e_87420 + 1.0))) {
(void)({ const Value t193364 = l_87419; ({ const Value t193365[] = {listed({listed({Value(((-15.0) - (e_87420 * 0.31))), Value((0.3 - (e_87420 * 0.19)))}), listed({Value((15.0 + (e_87420 * 0.31))), Value((0.3 - (e_87420 * 0.19)))})})}; invoke(t193364, NM(2), SITE(128325), t193365, uint32_t(1)); }); });
} }
(void)({ const Value t193366 = P15_87416; ({ const Value t193367[] = {l_87419, ({ const Value t193368[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_87417, undefined, t193368, uint32_t(1)); }), Value(0.8)}; invoke(t193366, NM(276), SITE(128326), t193367, uint32_t(3)); }); });
for (Walk t193369(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t193369.next();) { const Value t193370 = listOf(t193369.now()); Value a2_87421 = element(t193370, 0.0); Value b_87422 = element(t193370, 1.0); Value r_87423 = element(t193370, 2.0);
{
(void)({ const Value t193371 = P15_87416; ({ const Value t193372[] = {({ const Value t193373[] = {s2_87418, a2_87421, Value((num(b_87422) - 0.2)), Value((num(r_87423) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2721, undefined, t193373, uint32_t(7)); }), ({ const Value t193374[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_87417, undefined, t193374, uint32_t(1)); }), Value(false)}; invoke(t193371, NM(275), SITE(128327), t193372, uint32_t(3)); }); });
(void)({ const Value t193375 = P15_87416; ({ const Value t193376[] = {({ const Value t193377[] = {add(s2_87418, a2_87421), a2_87421, add(b_87422, Value((num(r_87423) * 0.4))), r_87423, Value((num(r_87423) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2721, undefined, t193377, uint32_t(7)); }), ({ const Value t193378[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_87417, undefined, t193378, uint32_t(1)); })}; invoke(t193375, NM(275), SITE(128328), t193376, uint32_t(2)); }); });
}
}
return undefined;
}
// onFloor 106610
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87632 = c[0]; Value X_87633 = c[1]; Value z_87634 = c[2]; Value o_87635 = c[3]; 
Value x_87636 = ({ const Value t193880 = K2_87632; ({ const Value t193881[] = {X_87633, z_87634}; invoke(t193880, NM(323), SITE(128584), t193881, uint32_t(2)); }); }); double m3_87637 = ({ Value t193882 = get(K2_87632, NM(202), SITE(128585)); (num(t193882) / num(add(z_87634, get(K2_87632, NM(314), SITE(128586))))); }); Value y_87638 = ({ const Value t193883 = K2_87632; ({ const Value t193884[] = {(less(z_87634, Value(52.0), 0) ? ({ const Value t193885 = get(K2_87632, NM(150), SITE(128587)); ({ const Value t193886[] = {X_87633}; invoke(t193885, NM(42), SITE(128588), t193886, uint32_t(1)); }); }) : ({ const Value t193887 = get(K2_87632, NM(79), SITE(128589)); ({ const Value t193888[] = {X_87633, z_87634}; invoke(t193887, NM(54), SITE(128590), t193888, uint32_t(2)); }); })), z_87634}; invoke(t193883, NM(324), SITE(128591), t193884, uint32_t(2)); }); }); Value f3_87639 = ({ const Value t193889[] = {K2_87632}; call(G.near6_2704, undefined, t193889, uint32_t(1)); });
if ((less(x_87636, Value((num(get(get(K2_87632, NM(113), SITE(128592)), NM(7), SITE(128593))) - 30.0)), 0) || less(x_87636, add(get(K2_87632, NM(327), SITE(128594)), Value(30.0)), 1))) {
return undefined;
}
const Value t193890 = K2_87632; needObject(t193890); Value c2_87641 = get(t193890, NM(160), SITE(128595));
(void)({ const Value t193891 = c2_87641; invoke(t193891, NM(35), SITE(128596), nullptr, uint32_t(0)); });
(void)f815(c2_87641, x_87636, y_87638, Value(m3_87637), ({ Obj* t193892 = object(4); copyInto(t193892, o_87635); t193892->put(NM(154), get(K2_87632, NM(154), SITE(128597))); t193892->put(NM(318), Value(function(w14380, "tint", 1, {f3_87639}, 2))); t193892->put(NM(49), ({ const Value t193893 = K2_87632; ({ const Value t193894[] = {get(K2_87632, NM(49), SITE(128598)), Value(0.7)}; invoke(t193893, NM(263), SITE(128599), t193894, uint32_t(2)); }); })); Value{t193892}; }));
(void)({ const Value t193895 = c2_87641; invoke(t193895, NM(40), SITE(128600), nullptr, uint32_t(0)); });
return undefined;
}
// bump 106687
Value w14394(const Call& c) { (void)c;     Value t_87712 = c[0]; Value m3_87713 = c[1]; Value w_87714 = c[2]; 
return Value(std::exp(({ double t194020 = (-Jpow((Jmod(((num(t_87712) - num(m3_87713)) + 36.0), 24.0) - 12.0), 2.0)); (t194020 / ((2.0 * num(w_87714)) * num(w_87714))); })));
}
// cyclepark 107103
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88006 = c[0]; Value q2_88007 = c[1]; Value T6_88008 = c[2]; 
Value P15_88009 = ({ const Value t194940[] = {K2_88006, T6_88008}; call(G.at10_3582, undefined, t194940, uint32_t(2)); }); Value f3_88010 = ({ const Value t194941[] = {K2_88006}; call(G.near6_2704, undefined, t194941, uint32_t(1)); }); double n3_88011 = 7.0; const Value t194942 = K2_88006; needObject(t194942); Value c2_88012 = get(t194942, NM(160), SITE(129191));
(void)({ const Value t194943 = T6_88008; ({ const Value t194944[] = {get(T6_88008, NM(7), SITE(129192)), get(T6_88008, NM(8), SITE(129193)), Value(2.6)}; invoke(t194943, NM(341), SITE(129194), t194944, uint32_t(3)); }); });
{ double e_88013 = 0.0;
for (; (e_88013 < n3_88011); (e_88013 = (e_88013 + 1.0))) {
{
double a2_88014 = ((e_88013 - (n3_88011 / 2.0)) * 0.8); Value col_88015 = ({ const Value t194946[] = {({ Value t194949 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t194949, ({ const Value t194947[] = {({ Value t194948 = get(q2_88007, NM(141), SITE(129195)); add(t194948, Value(e_88013)); }), Value(5.0)}; call(G.mod2_3490, undefined, t194947, uint32_t(2)); })); })}; call(f3_88010, undefined, t194946, uint32_t(1)); });
(void)({ const Value t194950 = c2_88012; invoke(t194950, NM(180), SITE(129196), nullptr, uint32_t(0)); });
for (Walk t194951(listed({Value((-0.28)), Value(0.28)})); t194951.next();) { Value w_88016 = t194951.now();
{
(void)({ const Value t194952 = c2_88012; ({ const Value t194953[] = {({ Value t194956 = ({ const Value t194954 = P15_88009; ({ const Value t194955[] = {add(Value(a2_88014), w_88016)}; invoke(t194954, NM(114), SITE(129197), t194955, uint32_t(1)); }); }); add(t194956, Value((0.2 * num(get(P15_88009, NM(265), SITE(129198)))))); }), ({ const Value t194957 = P15_88009; ({ const Value t194958[] = {Value(0.33)}; invoke(t194957, NM(271), SITE(129199), t194958, uint32_t(1)); }); })}; invoke(t194952, NM(187), SITE(129200), t194953, uint32_t(2)); }); });
(void)({ const Value t194959 = c2_88012; ({ const Value t194960[] = {({ const Value t194961 = P15_88009; ({ const Value t194962[] = {add(Value(a2_88014), w_88016)}; invoke(t194961, NM(114), SITE(129201), t194962, uint32_t(1)); }); }), ({ const Value t194963 = P15_88009; ({ const Value t194964[] = {Value(0.33)}; invoke(t194963, NM(271), SITE(129202), t194964, uint32_t(1)); }); }), Value((0.2 * num(get(P15_88009, NM(265), SITE(129203))))), Value((0.33 * num(get(P15_88009, NM(265), SITE(129204))))), Value(0.0), Value(0.0), Value(G.TAU54_3415)}; invoke(t194959, NM(181), SITE(129205), t194960, uint32_t(7)); }); });
}
}
(void)({ const Value t194966 = ({ const Value t194965[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_88010, undefined, t194965, uint32_t(1)); }); set(c2_88012, NM(179), t194966, SITE(129206)); t194966; });
(void)({ const double t194967 = 1.0; set(c2_88012, NM(183), Value(t194967), SITE(129207)); t194967; });
(void)({ const Value t194968 = c2_88012; invoke(t194968, NM(184), SITE(129208), nullptr, uint32_t(0)); });
(void)({ const Value t194969 = P15_88009; ({ const Value t194970[] = {listed({listed({listed({Value((a2_88014 - 0.28)), Value(0.33)}), listed({Value((a2_88014 - 0.1)), Value(0.74)}), listed({Value((a2_88014 + 0.22)), Value(0.74)}), listed({Value((a2_88014 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_88014 + 0.2)), Value(0.74)}), listed({Value((a2_88014 + 0.18)), Value(1.02)}), listed({Value((a2_88014 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_88014 - 0.12)), Value(0.74)}), listed({Value((a2_88014 - 0.14)), Value(0.92)}), listed({Value((a2_88014 - 0.24)), Value(0.92)})})}), col_88015, Value(1.3)}; invoke(t194969, NM(276), SITE(129209), t194970, uint32_t(3)); }); });
(void)({ const Value t194971 = P15_88009; ({ const Value t194972[] = {Value((a2_88014 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t194973[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_88010, undefined, t194973, uint32_t(1)); }), Value(false)}; invoke(t194971, NM(113), SITE(129210), t194972, uint32_t(6)); }); });
}
} }
return undefined;
}
// species 108480
Value w14568(const Call& c) { (void)c;     Value r_88681 = c[0]; 
return (less(r_88681, Value(0.3), 0) ? listed({TX(2425), Value(4.0), Value(8.0)}) : (less(r_88681, Value(0.56), 0) ? listed({TX(2386), Value(6.0), Value(12.0)}) : (less(r_88681, Value(0.78), 0) ? listed({TX(1725), Value(5.0), Value(8.0)}) : (less(r_88681, Value(0.9), 0) ? listed({TX(8983), Value(6.0), Value(11.0)}) : listed({TX(2461), Value(10.0), Value(16.0)})))));
}
// sheetOf 109378
Value w14650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_89039 = c[0]; Value h4_89040 = c[1]; 
Value m3_89041 = ({ const Value t197334 = self; Value t197333 = get(t197334, NM(2750), SITE(130606)); if (!truthy(t197333)) { t197333 = construct(global(NM(439), SITE(130608)), nullptr, uint32_t(0)); set(t197334, NM(2750), t197333, SITE(130607)); } t197333; }); Value k_89042 = add(Value((num(w_89039) * 10000.0)), h4_89040);
Value c2_89043 = ({ const Value t197335 = m3_89041; ({ const Value t197336[] = {k_89042}; invoke(t197335, NM(197), SITE(130609), t197336, uint32_t(1)); }); });
if (truthy(c2_89043)) {
{
(void)({ const Value t197337 = m3_89041; ({ const Value t197338[] = {k_89042}; invoke(t197337, NM(537), SITE(130610), t197338, uint32_t(1)); }); });
(void)({ const Value t197339 = m3_89041; ({ const Value t197340[] = {k_89042, c2_89043}; invoke(t197339, NM(200), SITE(130611), t197340, uint32_t(2)); }); });
return c2_89043;
}
}
double sum5_89044 = (num(w_89039) * num(h4_89040));
for (Walk t197341(({ const Value t197342 = m3_89041; invoke(t197342, NM(1374), SITE(130612), nullptr, uint32_t(0)); })); t197341.next();) { Value q2_89045 = t197341.now();
(void)(sum5_89044 = ({ double t197344 = sum5_89044; (t197344 + ({ Value t197343 = get(get(q2_89045, NM(1419), SITE(130613)), NM(29), SITE(130614)); (num(t197343) * num(get(get(q2_89045, NM(1419), SITE(130615)), NM(42), SITE(130616)))); })); }));
}
for (Walk t197345(m3_89041); t197345.next();) { const Value t197346 = listOf(t197345.now()); Value n3_89046 = element(t197346, 0.0); Value q2_89047 = element(t197346, 1.0);
{
if ((sum5_89044 < 8000000.0)) {
break;
}
(void)(sum5_89044 = ({ double t197348 = sum5_89044; (t197348 - ({ Value t197347 = get(get(q2_89047, NM(1419), SITE(130617)), NM(29), SITE(130618)); (num(t197347) * num(get(get(q2_89047, NM(1419), SITE(130619)), NM(42), SITE(130620)))); })); }));
(void)({ Value t197351 = get(q2_89047, NM(1419), SITE(130623)); ({ const double t197350 = ({ const double t197349 = 1.0; set(get(q2_89047, NM(1419), SITE(130621)), NM(42), Value(t197349), SITE(130622)); t197349; }); set(t197351, NM(29), Value(t197350), SITE(130624)); t197350; }); });
(void)({ const Value t197352 = m3_89041; ({ const Value t197353[] = {n3_89046}; invoke(t197352, NM(537), SITE(130625), t197353, uint32_t(1)); }); });
}
}
(void)({ const Value t197354 = m3_89041; ({ const Value t197355[] = {k_89042, (c2_89043 = ({ const Value t197356[] = {w_89039, h4_89040}; call(G.sheet2_3686, undefined, t197356, uint32_t(2)); }))}; invoke(t197354, NM(200), SITE(130626), t197355, uint32_t(2)); }); });
return c2_89043;
}
// function 110901
Value w14731(const Call& c) { (void)c;     const Value t197942 = listOf(c[0]); Value x_89452 = element(t197942, 0.0); Value o_89453 = element(t197942, 1.0); 
return listed({Value((-num(x_89452))), o_89453});
}
// florida 113132
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value R5_90247 = c[0]; 
return ({ Arr* t199005 = array(2); spread(t199005, (truthy(get(R5_90247, NM(3281), SITE(131685))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t199005, (truthy(get(R5_90247, NM(1676), SITE(131686))) ? G.FARS_3915 : Value(array()))); Value{t199005}; });
}
// function 113334
Value w14909(const Call& c) { (void)c;   const Value s2_90369 = c.fn->held_()[0];  Value i_90371 = c[0]; 
return Value((less(s2_90369, Value((num(get(i_90371, NM(78), SITE(131959))) - 2.0)), 1) && less(s2_90369, add(get(i_90371, NM(76), SITE(131960)), Value(2.0)), 0)));
}
// gather 114587
Value w15178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_91763 = construct(global(NM(439), SITE(133356)), nullptr, uint32_t(0)); Value q2_91764 = get(self, NM(763), SITE(133357));
(void)({ const Value t201349 = f3613(q2_91764); set(self, NM(3374), t201349, SITE(133358)); t201349; });
(void)({ const Value t201351 = ({ const Value t201350[] = {q2_91764}; call(G.lockFolk_3312, undefined, t201350, uint32_t(1)); }); set(self, NM(2376), t201351, SITE(133359)); t201351; });
for (Walk t201352(get(self, NM(3374), SITE(133360))); t201352.next();) { Value e_91774 = t201352.now();
(void)({ Value t201353 = get(e_91774, NM(214), SITE(133361)); f15179(t201353, 12.0, 0.0, 6.2, 33.0, get(e_91774, NM(297), SITE(133362)), undefined, D10_91763); });
}
for (Walk t201354(get(self, NM(2376), SITE(133363))); t201354.next();) { Value e_91775 = t201354.now();
(void)({ Value t201355 = get(e_91775, NM(214), SITE(133364)); f15179(t201355, 2.4, 0.1, 2.5, 58.0, get(e_91775, NM(297), SITE(133365)), undefined, D10_91763); });
}
if (equal(get(q2_91764, NM(57), SITE(133366)), TX(364))) {
{ Box* i_91776 = box(Value(0.0));
for (bool t201356 = false;; t201356 = true) { if (t201356) { i_91776 = box(i_91776->v); (i_91776->v = Value((num(i_91776->v) + 1.0)));
 } if (!less(i_91776->v, Value(6.0), 0)) break;
(void)({ Value t201357 = add(TX(9176), i_91776->v); f15179(t201357, 12.0, 0.0, 3.2, 13.0, Value(function(w15180, "", 1, {Value(reinterpret_cast<uint64_t>(i_91776), 0)}, 2)), Value(true), D10_91763); });
} }
}

(void)f15179(TX(9177), 6.4, 0.0, 1.05, 44.0, f15181(6.4, 1.05, ({ const Value t201358 = get(q2_91764, NM(65), SITE(133367)); invoke(t201358, NM(1670), SITE(133368), nullptr, uint32_t(0)); }), undefined), undefined, D10_91763);
(void)f15179(TX(9178), 3.6, 0.0, 0.52, 60.0, f15181(3.6, 0.52, (truthy(get(q2_91764, NM(115), SITE(133369))) ? TX(9179) : TX(9180)), undefined), undefined, D10_91763);
(void)({ const Value t201359 = get(q2_91764, NM(1691), SITE(133370)); ({ const Value t201360[] = {Value(function(w15183, "", 2, {D10_91763}, 2))}; invoke(t201359, NM(21), SITE(133371), t201360, uint32_t(1)); }); });
return D10_91763;
}
// made5 119174
double f15509(double s2_93202, Value w_92907) { 
Value m3_93203 = ({ const Value t204325 = w_92907; ({ const Value t204326[] = {Value(s2_93202)}; invoke(t204325, NM(67), SITE(135747), t204326, uint32_t(1)); }); });
return (equal(m3_93203, TX(33)) ? 2.0 : ((equal(m3_93203, TX(231)) || equal(m3_93203, TX(29))) ? 1.0 : 0.0));
}
// blown 119216
Value w15519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_93232 = c[0]; 
if (truthy(get(self, NM(351), SITE(135818)))) {
return undefined;
}
Value N9_93233 = construct(global(NM(439), SITE(135819)), nullptr, uint32_t(0));
for (Walk t204369(({ const Value t204370 = get(get(get(self, NM(152), SITE(135820)), NM(250), SITE(135821)), NM(16), SITE(135822)); invoke(t204370, NM(1374), SITE(135823), nullptr, uint32_t(0)); })); t204369.next();) { Value q2_93234 = t204369.now();
(void)({ const Value t204371 = N9_93233; ({ const Value t204372[] = {get(q2_93234, NM(146), SITE(135824)), ({ const Value t204376 = ({ Value t204373 = G.SWINGS_4142; element(t204373, get(q2_93234, NM(65), SITE(135825))); }); !t204376.none() ? t204376 : Value((less(({ const Value t204374 = get(self, NM(152), SITE(135826)); ({ const Value t204375[] = {get(q2_93234, NM(65), SITE(135827))}; invoke(t204374, NM(3334), SITE(135828), t204375, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t204371, NM(200), SITE(135829), t204372, uint32_t(2)); }); });
}
for (Walk t204377(all6_93232); t204377.next();) { const Value t204378 = listOf(t204377.now()); Value v_93235 = element(t204378, 1.0);
{ double i_93236 = 0.0;
for (; ({ double t204380 = (i_93236 + 29.0); less(Value(t204380), lengthOf(v_93235, SITE(135830)), 0); }); (void)(i_93236 = (i_93236 + 30.0))) {
{
double u_93237 = Jmod(num(element(v_93235, (i_93236 + 3.0))), 2.0); Value kind3_93238 = ({ const Value t204383 = ({ const Value t204381 = N9_93233; ({ const Value t204382[] = {Value((std::floor((u_93237 * 8.0)) + (8.0 * std::floor((num(element(v_93235, (i_93236 + 4.0))) * 8.0)))))}; invoke(t204381, NM(197), SITE(135831), t204382, uint32_t(1)); }); }); !t204383.none() ? t204383 : Value((-1.0)); });
if ((less(kind3_93238, Value(0.0), 0) || less(element(v_93235, (i_93236 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_93239 = ({ Value t204384 = element(v_93235, (i_93236 + 11.0)); (num(t204384) - num(element(v_93235, (i_93236 + 1.0)))); }); Value size2_93240 = ({ const Value t204385[] = {Value(Jround((std::log((Jmax(1.0, W9_93239) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_260, undefined, t204385, uint32_t(3)); }); double code_93241 = ({ double t204388 = ({ double t204387 = (({ Value t204386 = element(v_93235, (i_93236 + 3.0)); less(t204386, element(v_93235, (i_93236 + 8.0)), 1); }) ? 1.0 : 0.0); (t204387 + (2.0 * num(kind3_93238))); }); (t204388 + (8.0 * num(size2_93240))); }); double dice6_93242 = (4.0 * double(i32((num(({ const Value t204389[] = {get(get(self, NM(4), SITE(135832)), NM(137), SITE(135833)), Value(91.0), Value(Jround((num(({ Value t204390 = element(v_93235, i_93236); add(t204390, element(v_93235, (i_93236 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t204391 = element(v_93235, (i_93236 + 2.0)); add(t204391, element(v_93235, (i_93236 + 7.0))); })) * 8.0)))}; call(G.hash_264, undefined, t204389, uint32_t(4)); })) * 32.0)) | i32(0.0)));
{ double e_93243 = i_93236;
for (; ({ double t204393 = e_93243; (t204393 < (i_93236 + 30.0)); }); (void)(e_93243 = (e_93243 + 5.0))) {
{
(void)({ const Value t204394 = v_93235; const Value t204395 = Value((e_93243 + 3.0)); const Value t204396 = element(t204394, t204395); const Value t204397 = add(t204396, Value(dice6_93242)); put(t204394, t204395, t204397); t204397; });
(void)({ const Value t204398 = v_93235; const Value t204399 = Value((e_93243 + 4.0)); const Value t204400 = element(t204398, t204399); const Value t204401 = add(t204400, Value((2.0 * code_93241))); put(t204398, t204399, t204401); t204401; });
}
} }
}
} }
}
return undefined;
}
// grove 119249
Value w15523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_93253 = c[0]; 
Value q2_93254 = ({ const Value t204432 = self; ({ const Value t204433[] = {k_93253}; invoke(t204432, NM(1545), SITE(135865), t204433, uint32_t(1)); }); });
(void)({ const Value t204434 = self; ({ const Value t204435[] = {q2_93254, Value((num(k_93253) * G.WOOD6_4119))}; invoke(t204434, NM(3428), SITE(135866), t204435, uint32_t(2)); }); });
(void)({ const Value t204436 = self; ({ const Value t204437[] = {q2_93254, Value(((num(k_93253) * G.WOOD6_4119) + 100.0))}; invoke(t204436, NM(3428), SITE(135867), t204437, uint32_t(2)); }); });
return ({ const Value t204438 = self; ({ const Value t204439[] = {q2_93254}; invoke(t204438, NM(3429), SITE(135868), t204439, uint32_t(1)); }); });
}
// function 119890
Value w15635(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_93874 = c.fn->held_()[0]; const Value H7_93922 = c.fn->held_()[1];  Value x_93928 = c[0]; 
return Value((num(({ const Value t206011 = get(self, NM(3340), SITE(137418)); ({ const Value t206012[] = {add(get(i_93874, NM(1886), SITE(137419)), x_93928), get(i_93874, NM(139), SITE(137420))}; invoke(t206011, NM(54), SITE(137421), t206012, uint32_t(2)); }); })) - num(H7_93922)));
}
// size 120612
Value w15708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_94486 = c[0]; Value h4_94487 = c[1]; Value f3_94488 = c[2]; Value dpr2_94489 = c[3]; 
Value f1_94490 = ({ const Value t206972 = get(self, NM(119), SITE(138463)); truthy(t206972) ? t206972 : Value((less(w_94486, h4_94487, 1) ? (num(h4_94487) * 0.86) : (num(w_94486) * 0.76))); }); double wide4_94491 = Jmin(num(f3_94488), (num(f1_94490) * 0.85)); double up6_94492 = (((G.TOP9_4157 * num(h4_94487)) / wide4_94491) + 0.27); double half6_94493 = ({ double t206973 = std::atan(((num(w_94486) / 2.0) / wide4_94491)); (t206973 + G.EDGE4_4162); }); double B13_94494 = ((2.0 * half6_94493) * num(f1_94490)); double A3_94495 = ((up6_94492 + G.DOWN_4156) * num(f1_94490)); double q2_94496 = Jmin(Jmin(Jmin(num(dpr2_94489), 2.0), (2048.0 / B13_94494)), std::sqrt((2700000.0 / (A3_94495 * B13_94494)))); double W9_94497 = Jround((B13_94494 * q2_94496)); double H6_94498 = Jround((A3_94495 * q2_94496)); double F7_94499 = (num(f1_94490) * q2_94496);
if (truthy(({ const Value t206979 = ({ const Value t206978 = ({ const Value t206975 = ({ const Value t206974 = get(self, NM(957), SITE(138464)); !truthy(t206974) ? t206974 : Value((std::fabs((num(get(self, NM(957), SITE(138465))) - W9_94497)) < (W9_94497 * 0.1))); }); !truthy(t206975) ? t206975 : Value((std::fabs((num(get(self, NM(312), SITE(138466))) - F7_94499)) < (F7_94499 * 0.2))); }); !truthy(t206978) ? t206978 : Value((({ double t206977 = ({ Value t206976 = get(self, NM(221), SITE(138467)); (num(t206976) / num(get(self, NM(312), SITE(138468)))); }); (t206977 - G.DOWN_4156); }) > (up6_94492 - 0.1))); }); !truthy(t206979) ? t206979 : Value(less(get(self, NM(221), SITE(138469)), Value((H6_94498 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t206980 = W9_94497; set(self, NM(957), Value(t206980), SITE(138470)); t206980; });
(void)({ const double t206981 = H6_94498; set(self, NM(221), Value(t206981), SITE(138471)); t206981; });
(void)({ const double t206982 = F7_94499; set(self, NM(312), Value(t206982), SITE(138472)); t206982; });
(void)({ const bool t206983 = true; set(self, NM(3458), Value(t206983), SITE(138473)); t206983; });
return undefined;
}
// function 120854
Value w15724(const Call& c) { (void)c;     Value p2_94588 = c[0]; Value q3_94589 = c[1]; 
return Value(({ Value t207426 = get(p2_94588, NM(146), SITE(138939)); (num(t207426) - num(get(q3_94589, NM(146), SITE(138940)))); }));
}
// function 122757
Value w15844(const Call& c) { Globals& G = *now_; (void)c;   const Value p_95063 = c.fn->held_()[0]; const Value o_95064 = c.fn->held_()[1];  Value q2_95065 = c[0]; Value i_95066 = c[1]; 
if (((!truthy(element(q2_95065, 2.0)) || !truthy(i_95066)) || equal(i_95066, Value((num(lengthOf(p_95063, SITE(139306))) - 1.0))))) {
return ({ const Value t208215 = o_95064; ({ const Value t208216[] = {listed({element(q2_95065, 0.0), element(q2_95065, 1.0)})}; invoke(t208215, NM(2), SITE(139307), t208216, uint32_t(1)); }); });
}
Value a2_95068 = f15845(element(p_95063, (num(i_95066) - 1.0)), q2_95065); Value b_95069 = f15845(element(p_95063, add(i_95066, Value(1.0))), q2_95065);
if ((equal(i_95066, Value((num(lengthOf(p_95063, SITE(139308))) - 2.0))) && !truthy(element(element(p_95063, add(i_95066, Value(1.0))), 0.0)))) {
{
Value h4_95073 = element(element(p_95063, add(i_95066, Value(1.0))), 1.0);
{ double t_95076 = 0.0;
for (; (t_95076 < 1.01); (void)(t_95076 = (t_95076 + 0.2))) {
(void)({ const Value t208218 = o_95064; ({ const Value t208219[] = {listed({({ const Value t208220[] = {Value(({ double t208227 = ({ double t208224 = ({ Value t208221 = element(a2_95068, 0.0); (num(t208221) * Jpow((1.0 - t_95076), 2.0)); }); (t208224 + ({ double t208223 = ({ double t208222 = (2.0 * num(element(q2_95065, 0.0))); (t208222 * t_95076); }); (t208223 * (1.0 - t_95076)); })); }); (t208227 + ({ double t208226 = ({ Value t208225 = element(b_95069, 0.0); (num(t208225) * t_95076); }); (t208226 * t_95076); })); }))}; call(G.N4_4220, undefined, t208220, uint32_t(1)); }), ({ const Value t208228[] = {Value(({ double t208235 = ({ double t208232 = ({ Value t208229 = element(a2_95068, 1.0); (num(t208229) * Jpow((1.0 - t_95076), 2.0)); }); (t208232 + ({ double t208231 = ({ double t208230 = (2.0 * num(element(q2_95065, 1.0))); (t208230 * t_95076); }); (t208231 * (1.0 - t_95076)); })); }); (t208235 + ({ double t208234 = ({ Value t208233 = element(b_95069, 1.0); (num(t208233) * t_95076); }); (t208234 * t_95076); })); }))}; call(G.N4_4220, undefined, t208228, uint32_t(1)); })})}; invoke(t208218, NM(2), SITE(139309), t208219, uint32_t(1)); }); });
} }
const Value t208236 = listOf(element(o_95064, (num(lengthOf(o_95064, SITE(139310))) - 1.0))); Value x_95074 = element(t208236, 0.0); Value y_95075 = element(t208236, 1.0);
for (Walk t208237(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t208237.next();) { Value t_95077 = t208237.now();
(void)({ const Value t208238 = o_95064; ({ const Value t208239[] = {listed({({ const Value t208240[] = {Value((num(x_95074) * num(t_95077)))}; call(G.N4_4220, undefined, t208240, uint32_t(1)); }), ({ const Value t208241[] = {Value((num(h4_95073) - (((num(h4_95073) - num(y_95075)) * num(t_95077)) * num(t_95077))))}; call(G.N4_4220, undefined, t208241, uint32_t(1)); })})}; invoke(t208238, NM(2), SITE(139311), t208239, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_95078 = 0.0;
for (; (t_95078 < 1.01); (void)(t_95078 = (t_95078 + 0.2))) {
(void)({ const Value t208243 = o_95064; ({ const Value t208244[] = {listed({({ const Value t208245[] = {Value(({ double t208252 = ({ double t208249 = ({ Value t208246 = element(a2_95068, 0.0); (num(t208246) * Jpow((1.0 - t_95078), 2.0)); }); (t208249 + ({ double t208248 = ({ double t208247 = (2.0 * num(element(q2_95065, 0.0))); (t208247 * t_95078); }); (t208248 * (1.0 - t_95078)); })); }); (t208252 + ({ double t208251 = ({ Value t208250 = element(b_95069, 0.0); (num(t208250) * t_95078); }); (t208251 * t_95078); })); }))}; call(G.N4_4220, undefined, t208245, uint32_t(1)); }), ({ const Value t208253[] = {Value(({ double t208260 = ({ double t208257 = ({ Value t208254 = element(a2_95068, 1.0); (num(t208254) * Jpow((1.0 - t_95078), 2.0)); }); (t208257 + ({ double t208256 = ({ double t208255 = (2.0 * num(element(q2_95065, 1.0))); (t208255 * t_95078); }); (t208256 * (1.0 - t_95078)); })); }); (t208260 + ({ double t208259 = ({ Value t208258 = element(b_95069, 1.0); (num(t208258) * t_95078); }); (t208259 * t_95078); })); }))}; call(G.N4_4220, undefined, t208253, uint32_t(1)); })})}; invoke(t208243, NM(2), SITE(139312), t208244, uint32_t(1)); }); });
} }
return undefined;
}
// nose 124066
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95325 = c[0]; 
(void)({ const Value t209497 = P15_95325; ({ const Value t209498[] = {({ const Value t209499[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx3_4223, undefined, t209499, uint32_t(5)); }), TX(246), Value(0.06)}; invoke(t209497, NM(202), SITE(139687), t209498, uint32_t(3)); }); });
(void)({ const Value t209500[] = {P15_95325, ({ const Value t209501[] = {G.BOXC_4280}; call(G.shell2_4228, undefined, t209501, uint32_t(1)); }), Value(function(w15939, "", 0, {P15_95325}, 2))}; call(G.inside9_4230, undefined, t209500, uint32_t(3)); });
Value c2_95326 = ({ const Value t209502[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_4222, undefined, t209502, uint32_t(10)); });
(void)({ const Value t209503 = P15_95325; ({ const Value t209504[] = {c2_95326}; invoke(t209503, NM(202), SITE(139688), t209504, uint32_t(1)); }); });
(void)({ const Value t209505 = P15_95325; ({ const Value t209506[] = {c2_95326, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_4231, Value(0.55)}), listed({Value(0.3), G.SH_4231, Value(0.0)}), listed({Value(0.8), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.35)})})}; invoke(t209505, NM(266), SITE(139689), t209506, uint32_t(4)); }); });
(void)({ const Value t209507 = P15_95325; ({ const Value t209508[] = {c2_95326, Value(0.6), TX(2629), Value(0.6)}; invoke(t209507, NM(204), SITE(139690), t209508, uint32_t(4)); }); });
(void)({ const Value t209509[] = {P15_95325, ({ const Value t209510[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx3_4223, undefined, t209510, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_4266, undefined, t209509, uint32_t(5)); });
(void)f5051(P15_95325, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t209511 = P15_95325; ({ const Value t209512[] = {({ const Value t209513[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_4225, undefined, t209513, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t209511, NM(266), SITE(139691), t209512, uint32_t(4)); }); });
(void)({ const Value t209514 = P15_95325; ({ const Value t209515[] = {({ const Value t209516[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_4225, undefined, t209516, uint32_t(5)); }), Value(0.5), TX(2629), Value(0.6)}; invoke(t209514, NM(204), SITE(139692), t209515, uint32_t(4)); }); });
Value d_95327 = ({ const Value t209517[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx3_4223, undefined, t209517, uint32_t(5)); });
(void)({ const Value t209518[] = {P15_95325, d_95327, Value(98.0), Value(124.0)}; call(G.hole2_4248, undefined, t209518, uint32_t(4)); });
(void)({ const Value t209519[] = {P15_95325, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2656), Value(0.8), Value(1.8)}; call(G.slats_4247, undefined, t209519, uint32_t(9)); });
(void)({ Value t209521 = ({ const Value t209520[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx3_4223, undefined, t209520, uint32_t(5)); }); f5033(P15_95325, t209521, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t209522 = P15_95325; ({ const Value t209523[] = {TX(1999), ({ const Value t209524[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx3_4223, undefined, t209524, uint32_t(5)); })}; invoke(t209522, NM(287), SITE(139693), t209523, uint32_t(2)); }); });
(void)({ const Value t209525[] = {P15_95325, Value(66.0), Value(92.0), TX(2634), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_7766, undefined, t209525, uint32_t(7)); });
(void)({ const Value t209526 = P15_95325; ({ const Value t209527[] = {TX(9323), Value(3.6), TX(2634), Value(1.0)}; invoke(t209526, NM(204), SITE(139694), t209527, uint32_t(4)); }); });
for (Walk t209528(listed({Value(24.0)})); t209528.next();) { Value x_95328 = t209528.now();
(void)({ const Value t209529 = P15_95325; ({ const Value t209530[] = {glue({TX(264), x_95328, TX(9324), x_95328, TX(9325)}), Value(2.4), TX(2634), Value(1.0)}; invoke(t209529, NM(579), SITE(139695), t209530, uint32_t(4)); }); });
}
(void)({ const Value t209531[] = {P15_95325, Value(78.0), TX(2650)}; call(G.plate5_7767, undefined, t209531, uint32_t(3)); });
(void)({ const Value t209532 = P15_95325; ({ const Value t209533[] = {({ const Value t209534[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx3_4223, undefined, t209534, uint32_t(5)); }), TX(1705), Value(0.7)}; invoke(t209532, NM(127), SITE(139696), t209533, uint32_t(3)); }); });
return undefined;
}
// first 125111
Value w16022(const Call& c) { (void)c;     Value P15_95495 = c[0]; Value back6_95496 = c[1]; 
if (!truthy(back6_95496)) {
return undefined;
}
Value a2_95497 = TX(9382);
(void)({ const Value t210623 = P15_95495; ({ const Value t210624[] = {a2_95497, TX(403)}; invoke(t210623, NM(202), SITE(140001), t210624, uint32_t(2)); }); });
(void)({ const Value t210625 = P15_95495; ({ const Value t210626[] = {a2_95497, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t210625, NM(266), SITE(140002), t210626, uint32_t(4)); }); });
(void)({ const Value t210627 = P15_95495; ({ const Value t210628[] = {a2_95497, Value(0.6), TX(2629), Value(0.6)}; invoke(t210627, NM(204), SITE(140003), t210628, uint32_t(4)); }); });
(void)({ const Value t210629 = P15_95495; ({ const Value t210630[] = {TX(9383), Value(4.0), TX(2655), Value(1.0)}; invoke(t210629, NM(204), SITE(140004), t210630, uint32_t(4)); }); });
return undefined;
}
// stacks 125730
Value w16060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95610 = c[0]; Value x_95611 = c[1]; Value y02_95612 = c[2]; Value y12_95613 = c[3]; 
Value d_95614 = ({ const Value t211182[] = {Value((num(x_95611) - 6.4)), y02_95612, add(x_95611, Value(6.4)), y12_95613, Value(2.0)}; call(G.bx3_4223, undefined, t211182, uint32_t(5)); });
(void)({ const Value t211183 = P15_95610; ({ const Value t211184[] = {d_95614, TX(378)}; invoke(t211183, NM(127), SITE(140182), t211184, uint32_t(2)); }); });
(void)({ const Value t211185 = P15_95610; ({ const Value t211186[] = {({ const Value t211187[] = {Value((num(x_95611) - 6.4)), y02_95612, Value((num(x_95611) - 2.6)), y12_95613, Value(1.0)}; call(G.bx3_4223, undefined, t211187, uint32_t(5)); }), TX(246), Value(0.4)}; invoke(t211185, NM(127), SITE(140183), t211186, uint32_t(3)); }); });
(void)({ const Value t211188 = P15_95610; ({ const Value t211189[] = {({ const Value t211190[] = {add(x_95611, Value(3.4)), y02_95612, add(x_95611, Value(6.4)), y12_95613, Value(1.0)}; call(G.bx3_4223, undefined, t211190, uint32_t(5)); }), TX(246), Value(0.3)}; invoke(t211188, NM(127), SITE(140184), t211189, uint32_t(3)); }); });
(void)({ const Value t211191 = P15_95610; ({ const Value t211192[] = {d_95614, Value(0.5), TX(246), Value(0.7)}; invoke(t211191, NM(579), SITE(140185), t211192, uint32_t(4)); }); });
{ Value y_95615 = add(y02_95612, Value(30.0));
for (; ({ Value t211194 = y_95615; less(t211194, add(y02_95612, Value(90.0)), 0); }); (void)(y_95615 = add(y_95615, Value(9.0)))) {
(void)({ const Value t211195 = P15_95610; ({ const Value t211196[] = {glue({TX(264), Value((num(x_95611) - 4.6)), TX(1), y_95615, TX(245), add(x_95611, Value(4.6)), TX(1), y_95615}), Value(2.2), TX(246), Value(0.55)}; invoke(t211195, NM(579), SITE(140186), t211196, uint32_t(4)); }); });
} }
return undefined;
}
// front 128287
Value w16245(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96138 = c[0]; 
Value B13_96139 = ({ const Value t214667[] = {G.S32_4364, TX(9850)}; call(G.hull4_4356, undefined, t214667, uint32_t(2)); });
(void)({ const Value t214668 = P15_96138; ({ const Value t214669[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t214668, NM(754), SITE(141375), t214669, uint32_t(3)); }); });
(void)({ const Value t214670 = P15_96138; ({ const Value t214671[] = {({ const Value t214672[] = {TX(9851)}; call(G.m_4355, undefined, t214672, uint32_t(1)); }), TX(246)}; invoke(t214670, NM(202), SITE(141376), t214671, uint32_t(2)); }); });
(void)({ const Value t214673 = P15_96138; ({ const Value t214674[] = {B13_96139}; invoke(t214673, NM(202), SITE(141377), t214674, uint32_t(1)); }); });
(void)({ const Value t214675[] = {P15_96138, B13_96139, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round11_4359, undefined, t214675, uint32_t(6)); });
(void)({ const Value t214676 = P15_96138; ({ const Value t214677[] = {({ const Value t214678[] = {TX(9852)}; call(G.m_4355, undefined, t214678, uint32_t(1)); }), TX(246)}; invoke(t214676, NM(202), SITE(141378), t214677, uint32_t(2)); }); });
(void)({ const Value t214679 = P15_96138; ({ const Value t214680[] = {({ const Value t214681[] = {TX(9853)}; call(G.m_4355, undefined, t214681, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t214679, NM(266), SITE(141379), t214680, uint32_t(4)); }); });
(void)({ const Value t214682 = P15_96138; ({ const Value t214683[] = {({ const Value t214684[] = {TX(9854)}; call(G.s_4354, undefined, t214684, uint32_t(1)); }), Value(0.6), TX(246), Value(0.85)}; invoke(t214682, NM(204), SITE(141380), t214683, uint32_t(4)); }); });
(void)({ const Value t214685 = P15_96138; ({ const Value t214686[] = {({ const Value t214687[] = {TX(9855)}; call(G.s_4354, undefined, t214687, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t214685, NM(579), SITE(141381), t214686, uint32_t(4)); }); });
Value K2_96140 = ({ const Value t214688[] = {TX(9856)}; call(G.m_4355, undefined, t214688, uint32_t(1)); });
(void)({ const Value t214689 = P15_96138; ({ const Value t214690[] = {K2_96140, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(371), Value(0.12)}), listed({Value(0.4), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.42)})})}; invoke(t214689, NM(266), SITE(141382), t214690, uint32_t(4)); }); });
(void)({ const Value t214691 = P15_96138; ({ const Value t214692[] = {({ const Value t214693[] = {TX(9857)}; call(G.s_4354, undefined, t214693, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.85)}; invoke(t214691, NM(204), SITE(141383), t214692, uint32_t(4)); }); });
(void)({ const Value t214694 = P15_96138; ({ const Value t214695[] = {({ const Value t214696[] = {TX(9858)}; call(G.s_4354, undefined, t214696, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(371), Value(0.5)})})}; invoke(t214694, NM(1923), SITE(141384), t214695, uint32_t(4)); }); });
(void)({ const Value t214697 = P15_96138; ({ const Value t214698[] = {({ const Value t214699[] = {TX(9859)}; call(G.s_4354, undefined, t214699, uint32_t(1)); }), Value(0.5), TX(293), Value(0.5)}; invoke(t214697, NM(579), SITE(141385), t214698, uint32_t(4)); }); });
(void)({ const Value t214700 = P15_96138; ({ const Value t214701[] = {({ const Value t214702[] = {TX(9860)}; call(G.s_4354, undefined, t214702, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.5), TX(293), Value(0.14)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t214700, NM(1923), SITE(141386), t214701, uint32_t(4)); }); });
(void)({ const Value t214703 = P15_96138; ({ const Value t214704[] = {({ const Value t214705[] = {TX(9861)}; call(G.s_4354, undefined, t214705, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t214703, NM(579), SITE(141387), t214704, uint32_t(4)); }); });
Value L5_96141 = ({ const Value t214706[] = {TX(9862)}; call(G.s_4354, undefined, t214706, uint32_t(1)); });
(void)({ const Value t214707 = P15_96138; ({ const Value t214708[] = {L5_96141, TX(246)}; invoke(t214707, NM(127), SITE(141388), t214708, uint32_t(2)); }); });
(void)({ const Value t214709 = P15_96138; ({ const Value t214710[] = {({ const Value t214711[] = {TX(9863)}; call(G.s_4354, undefined, t214711, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t214709, NM(127), SITE(141389), t214710, uint32_t(2)); }); });
(void)({ const Value t214712 = P15_96138; ({ const Value t214713[] = {({ const Value t214714[] = {TX(9863)}; call(G.s_4354, undefined, t214714, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t214712, NM(1923), SITE(141390), t214713, uint32_t(4)); }); });
(void)({ const Value t214715 = P15_96138; ({ const Value t214716[] = {TX(216), ({ const Value t214717[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring4_4357, undefined, t214717, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t214715, NM(287), SITE(141391), t214716, uint32_t(3)); }); });
(void)({ const Value t214718 = P15_96138; ({ const Value t214719[] = {TX(216), ({ const Value t214720[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring4_4357, undefined, t214720, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t214718, NM(287), SITE(141392), t214719, uint32_t(3)); }); });
(void)({ const Value t214721 = P15_96138; ({ const Value t214722[] = {TX(9215), ({ const Value t214723[] = {TX(9864)}; call(G.s_4354, undefined, t214723, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t214721, NM(287), SITE(141393), t214722, uint32_t(3)); }); });
(void)({ const Value t214724 = P15_96138; ({ const Value t214725[] = {TX(9215), ({ const Value t214726[] = {TX(9865)}; call(G.s_4354, undefined, t214726, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t214724, NM(287), SITE(141394), t214725, uint32_t(3)); }); });
(void)({ const Value t214727 = P15_96138; ({ const Value t214728[] = {TX(1999), ({ const Value t214729[] = {TX(9866)}; call(G.s_4354, undefined, t214729, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t214727, NM(287), SITE(141395), t214728, uint32_t(3)); }); });
(void)({ const Value t214730[] = {P15_96138, B13_96139, Value(32.0), Value(44.0), TX(293), Value(0.3)}; call(G.band5_4360, undefined, t214730, uint32_t(6)); });
(void)({ const Value t214731 = P15_96138; ({ const Value t214732[] = {({ const Value t214733[] = {TX(9867)}; call(G.m_4355, undefined, t214733, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(371), Value(0.32)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t214731, NM(266), SITE(141396), t214732, uint32_t(4)); }); });
(void)({ const Value t214734 = P15_96138; ({ const Value t214735[] = {({ const Value t214736[] = {TX(9868)}; call(G.s_4354, undefined, t214736, uint32_t(1)); }), Value(0.3), TX(293), Value(0.45)}; invoke(t214734, NM(204), SITE(141397), t214735, uint32_t(4)); }); });
Value M7_96142 = ({ const Value t214737[] = {TX(9869)}; call(G.m_4355, undefined, t214737, uint32_t(1)); });
(void)({ const Value t214738 = P15_96138; ({ const Value t214739[] = {M7_96142, TX(246)}; invoke(t214738, NM(202), SITE(141398), t214739, uint32_t(2)); }); });
(void)({ const Value t214740 = P15_96138; ({ const Value t214741[] = {M7_96142, Value(0.4), TX(2629), Value(0.8)}; invoke(t214740, NM(204), SITE(141399), t214741, uint32_t(4)); }); });
(void)({ const Value t214742 = P15_96138; ({ const Value t214743[] = {({ const Value t214744[] = {TX(9870)}; call(G.s_4354, undefined, t214744, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t214742, NM(1923), SITE(141400), t214743, uint32_t(4)); }); });
{ double r_96144 = 0.0;
for (; (r_96144 < 8.0); (r_96144 = (r_96144 + 1.0))) {
{ double q2_96145 = 0.0;
for (; (q2_96145 < 12.0); (q2_96145 = (q2_96145 + 1.0))) {
{
double x_96146 = (40.0 + (q2_96145 * 3.8)); double y_96147 = ({ double t214747 = (20.6 + (r_96144 * 2.2)); (t214747 + (truthy(double(i32(q2_96145) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_96147 < (28.6 - ((x_96146 - 38.0) * 0.47))) || (y_96147 > (29.4 + ((x_96146 - 38.0) * 0.2)))) || (x_96146 > (83.4 - (Jmax(0.0, (y_96147 - 25.0)) * 0.86)))) || (y_96147 < 21.6))) {
continue;
}
(void)({ const Value t214748 = P15_96138; ({ const Value t214749[] = {glue({TX(264), Value((x_96146 - 1.4)), TX(1), Value((y_96147 + 1.1)), TX(245), Value((x_96146 + 1.4)), TX(1), Value((y_96147 + 1.1)), TX(245), Value((x_96146 + 2.4)), TX(1), Value(y_96147), TX(245), Value((x_96146 + 1.4)), TX(1), Value((y_96147 - 1.1)), TX(245), Value((x_96146 - 1.4)), TX(1), Value((y_96147 - 1.1)), TX(245), Value((x_96146 - 2.4)), TX(1), Value(y_96147), TX(266)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t214748, NM(579), SITE(141401), t214749, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t214750 = P15_96138; ({ const Value t214751[] = {({ const Value t214752[] = {TX(9871)}; call(G.m_4355, undefined, t214752, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t214750, NM(202), SITE(141402), t214751, uint32_t(2)); }); });
{ double x_96148 = 2.0;
for (; (x_96148 < 32.0); (void)(x_96148 = (x_96148 + 3.0))) {
(void)({ const Value t214754 = P15_96138; ({ const Value t214755[] = {glue({TX(264), Value(x_96148), TX(9872)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t214754, NM(579), SITE(141403), t214755, uint32_t(4)); }); });
} }
(void)({ const Value t214756 = P15_96138; ({ const Value t214757[] = {({ const Value t214758[] = {TX(9873)}; call(G.s_4354, undefined, t214758, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t214756, NM(579), SITE(141404), t214757, uint32_t(4)); }); });
{ double y_96149 = 17.0;
for (; (y_96149 < 24.6); (void)(y_96149 = (y_96149 + 2.2))) {
(void)({ const Value t214760 = P15_96138; ({ const Value t214761[] = {glue({TX(264), Value((-(48.0 - ((y_96149 - 14.0) * 1.5)))), TX(1), Value(y_96149), TX(9638), Value((48.0 - ((y_96149 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t214760, NM(204), SITE(141405), t214761, uint32_t(4)); }); });
} }
{ double x_96150 = 3.0;
for (; (x_96150 < 44.0); (void)(x_96150 = (x_96150 + 4.0))) {
(void)({ const Value t214763 = P15_96138; ({ const Value t214764[] = {glue({TX(264), Value(x_96150), TX(9874), Value(Jmin(24.4, (15.6 + ((46.0 - x_96150) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t214763, NM(579), SITE(141406), t214764, uint32_t(4)); }); });
} }
Value F7_96143 = ({ const Value t214765[] = {TX(9875)}; call(G.s_4354, undefined, t214765, uint32_t(1)); });
(void)({ const Value t214766 = P15_96138; ({ const Value t214767[] = {F7_96143}; invoke(t214766, NM(127), SITE(141407), t214767, uint32_t(1)); }); });
(void)({ const Value t214768 = P15_96138; ({ const Value t214769[] = {F7_96143, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(371), Value(0.45)}), listed({Value(0.35), TX(371), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t214768, NM(1923), SITE(141408), t214769, uint32_t(4)); }); });
(void)({ const Value t214770 = P15_96138; ({ const Value t214771[] = {({ const Value t214772[] = {TX(9876)}; call(G.s_4354, undefined, t214772, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.7)}; invoke(t214770, NM(579), SITE(141409), t214771, uint32_t(4)); }); });
(void)({ const Value t214773 = P15_96138; ({ const Value t214774[] = {({ const Value t214775[] = {TX(9877)}; call(G.s_4354, undefined, t214775, uint32_t(1)); }), Value(0.35), TX(293), Value(0.5)}; invoke(t214773, NM(579), SITE(141410), t214774, uint32_t(4)); }); });
(void)({ const Value t214776 = P15_96138; ({ const Value t214777[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t214776, NM(670), SITE(141411), t214777, uint32_t(4)); }); });
(void)({ const Value t214778 = P15_96138; ({ const Value t214779[] = {({ const Value t214780[] = {TX(9878)}; call(G.m_4355, undefined, t214780, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t214778, NM(202), SITE(141412), t214779, uint32_t(2)); }); });
(void)({ const Value t214781 = P15_96138; ({ const Value t214782[] = {({ const Value t214783[] = {TX(9879)}; call(G.s_4354, undefined, t214783, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t214781, NM(204), SITE(141413), t214782, uint32_t(4)); }); });
return undefined;
}
// function 129894
Value w16315(const Call& c) { (void)c;   const Value b_96638 = c.fn->held_()[0]; const double t_96639 = num(c.fn->held_()[1]);  Value q2_96640 = c[0]; Value i_96641 = c[1]; 
return add(q2_96640, Value(((num(element(b_96638, i_96641)) - num(q2_96640)) * t_96639)));
}
// pump 135583
Value w16558(const Call& c) { (void)c;     Value t_97967 = c[0]; 
return Value(!!truthy(get(t_97967, NM(2651), SITE(146314))));
}
// front 136167
Value w16588(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98167 = c[0]; 
Value D10_98168 = ({ const Value t229266[] = {G.F38_4510}; call(G.sym_4430, undefined, t229266, uint32_t(1)); });
(void)({ const Value t229267 = P15_98167; ({ const Value t229268[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t229267, NM(754), SITE(146676), t229268, uint32_t(3)); }); });
(void)({ const Value t229269[] = {P15_98167, Value(100.0), Value(13.0), Value(26.0)}; call(G.under9_4436, undefined, t229269, uint32_t(4)); });
(void)({ const Value t229270 = P15_98167; ({ const Value t229271[] = {({ const Value t229272[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box8_4433, undefined, t229272, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t229270, NM(202), SITE(146677), t229271, uint32_t(2)); }); });
(void)({ const Value t229273 = P15_98167; ({ const Value t229274[] = {D10_98168}; invoke(t229273, NM(202), SITE(146678), t229274, uint32_t(1)); }); });
(void)({ const Value t229275[] = {P15_98167, D10_98168, Value(82.8), Value(24.0), Value(122.2)}; call(G.round12_4434, undefined, t229275, uint32_t(5)); });
Value W9_98169 = TX(12676);
(void)({ const Value t229276[] = {P15_98167, W9_98169, TX(12677), Value(86.0), Value(117.0)}; call(G.pane7_4437, undefined, t229276, uint32_t(5)); });
(void)({ const Value t229277 = P15_98167; ({ const Value t229278[] = {W9_98169, Value(0.9), TX(378), Value(0.95)}; invoke(t229277, NM(204), SITE(146679), t229278, uint32_t(4)); }); });
(void)({ const Value t229279 = P15_98167; ({ const Value t229280[] = {W9_98169, Value(0.25), TX(2629), Value(0.45)}; invoke(t229279, NM(204), SITE(146680), t229280, uint32_t(4)); }); });
for (Walk t229281(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t229281.next();) { Value x_98176 = t229281.now();
{
(void)({ const Value t229282 = P15_98167; ({ const Value t229283[] = {glue({TX(264), x_98176, TX(12678), Value((num(x_98176) - 21.0)), TX(12679)}), Value(0.7), TX(2672), Value(1.0)}; invoke(t229282, NM(204), SITE(146681), t229283, uint32_t(4)); }); });
(void)({ const Value t229284 = P15_98167; ({ const Value t229285[] = {glue({TX(264), Value((num(x_98176) - 24.0)), TX(12680), Value((num(x_98176) - 2.0)), TX(12681)}), Value(0.5), TX(246), Value(0.8)}; invoke(t229284, NM(204), SITE(146682), t229285, uint32_t(4)); }); });
}
}
Value N9_98170 = TX(12682);
(void)({ const Value t229286 = P15_98167; ({ const Value t229287[] = {N9_98170}; invoke(t229286, NM(202), SITE(146683), t229287, uint32_t(1)); }); });
(void)({ const Value t229288 = P15_98167; ({ const Value t229289[] = {N9_98170, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.12)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t229288, NM(266), SITE(146684), t229289, uint32_t(4)); }); });
(void)({ const Value t229290 = P15_98167; ({ const Value t229291[] = {TX(12683), Value(0.45), TX(2629), Value(0.55)}; invoke(t229290, NM(204), SITE(146685), t229291, uint32_t(4)); }); });
(void)({ const Value t229292 = P15_98167; ({ const Value t229293[] = {TX(12684), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(371), Value(0.04)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t229292, NM(1923), SITE(146686), t229293, uint32_t(4)); }); });
(void)({ const Value t229294 = P15_98167; ({ const Value t229295[] = {TX(12685), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(371), Value(0.04)}), listed({Value(1.0), TX(371), Value(0.26)})})}; invoke(t229294, NM(1923), SITE(146687), t229295, uint32_t(4)); }); });
(void)({ const Value t229296 = P15_98167; ({ const Value t229297[] = {TX(12686), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t229296, NM(266), SITE(146688), t229297, uint32_t(4)); }); });
(void)({ const Value t229298 = P15_98167; ({ const Value t229299[] = {TX(12687), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t229298, NM(1923), SITE(146689), t229299, uint32_t(4)); }); });
{ double i_98177 = 0.0;
for (; (i_98177 < 5.0); (i_98177 = (i_98177 + 1.0))) {
(void)({ const Value t229301 = P15_98167; ({ const Value t229302[] = {glue({TX(12688), Value((80.0 + (i_98177 * 1.0))), TX(12689), Value((79.0 + (i_98177 * 0.95)))}), Value(0.4), TX(371), Value(0.75)}; invoke(t229301, NM(579), SITE(146690), t229302, uint32_t(4)); }); });
} }
(void)({ const Value t229303 = P15_98167; ({ const Value t229304[] = {TX(12690), Value(0.3), TX(371), Value(0.3)}; invoke(t229303, NM(579), SITE(146691), t229304, uint32_t(4)); }); });
Value M7_98171 = TX(12691);
(void)({ const Value t229305 = P15_98167; ({ const Value t229306[] = {TX(12692), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(293), Value(0.4)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(1.0), TX(371), Value(0.34)})})}; invoke(t229305, NM(266), SITE(146692), t229306, uint32_t(4)); }); });
(void)({ const Value t229307 = P15_98167; ({ const Value t229308[] = {M7_98171, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t229307, NM(202), SITE(146693), t229308, uint32_t(2)); }); });
(void)({ const Value t229309 = P15_98167; ({ const Value t229310[] = {M7_98171, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(1.0)})})}; invoke(t229309, NM(266), SITE(146694), t229310, uint32_t(4)); }); });
(void)({ const Value t229311 = P15_98167; ({ const Value t229312[] = {M7_98171, Value(0.5), TX(2629), Value(0.85)}; invoke(t229311, NM(204), SITE(146695), t229312, uint32_t(4)); }); });
(void)({ const Value t229313 = P15_98167; ({ const Value t229314[] = {TX(12693), TX(378)}; invoke(t229313, NM(202), SITE(146696), t229314, uint32_t(2)); }); });
(void)({ const Value t229315 = P15_98167; ({ const Value t229316[] = {TX(12694), Value(0.3), TX(2629), Value(0.7)}; invoke(t229315, NM(204), SITE(146697), t229316, uint32_t(4)); }); });
(void)({ const Value t229317 = P15_98167; ({ const Value t229318[] = {({ const Value t229319[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4432, undefined, t229319, uint32_t(3)); }), TX(378)}; invoke(t229317, NM(202), SITE(146698), t229318, uint32_t(2)); }); });
(void)({ const Value t229320 = P15_98167; ({ const Value t229321[] = {({ const Value t229322[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_4432, undefined, t229322, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t229320, NM(202), SITE(146699), t229321, uint32_t(2)); }); });
(void)({ const Value t229323 = P15_98167; ({ const Value t229324[] = {({ const Value t229325[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4432, undefined, t229325, uint32_t(3)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t229323, NM(204), SITE(146700), t229324, uint32_t(4)); }); });
Value G21_98172 = TX(12695);
(void)({ const Value t229326 = P15_98167; ({ const Value t229327[] = {G21_98172, TX(378)}; invoke(t229326, NM(127), SITE(146701), t229327, uint32_t(2)); }); });
(void)({ const Value t229328 = P15_98167; ({ const Value t229329[] = {G21_98172, Value(0.4), TX(2629), Value(0.8)}; invoke(t229328, NM(579), SITE(146702), t229329, uint32_t(4)); }); });
Value H6_98173 = TX(12696);
(void)({ const Value t229330 = P15_98167; ({ const Value t229331[] = {H6_98173, TX(403)}; invoke(t229330, NM(127), SITE(146703), t229331, uint32_t(2)); }); });
(void)({ const Value t229332 = P15_98167; ({ const Value t229333[] = {H6_98173, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(371), Value(0.15)}), listed({Value(0.5), TX(371), Value(0.5)}), listed({Value(1.0), TX(1913), Value(0.8)})})}; invoke(t229332, NM(1923), SITE(146704), t229333, uint32_t(4)); }); });
(void)({ const Value t229334 = P15_98167; ({ const Value t229335[] = {({ const Value t229336[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4432, undefined, t229336, uint32_t(3)); }), TX(378)}; invoke(t229334, NM(127), SITE(146705), t229335, uint32_t(2)); }); });
(void)({ const Value t229337 = P15_98167; ({ const Value t229338[] = {({ const Value t229339[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4432, undefined, t229339, uint32_t(3)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t229337, NM(579), SITE(146706), t229338, uint32_t(4)); }); });
(void)({ const Value t229340 = P15_98167; ({ const Value t229341[] = {TX(216), ({ const Value t229342[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_4432, undefined, t229342, uint32_t(3)); })}; invoke(t229340, NM(287), SITE(146707), t229341, uint32_t(2)); }); });
{ double x_98178 = 52.0;
for (; (x_98178 < 64.0); (void)(x_98178 = (x_98178 + 1.7))) {
(void)({ const Value t229344 = P15_98167; ({ const Value t229345[] = {glue({TX(264), Value(x_98178), TX(12697), Value(x_98178), TX(12698)}), Value(0.18), TX(2656), Value(0.55)}; invoke(t229344, NM(579), SITE(146708), t229345, uint32_t(4)); }); });
} }
(void)({ const Value t229346 = P15_98167; ({ const Value t229347[] = {H6_98173, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(0.55), TX(267), Value(0.06)}), listed({Value(0.6), TX(267), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t229346, NM(1923), SITE(146709), t229347, uint32_t(4)); }); });
(void)({ const Value t229348 = P15_98167; ({ const Value t229349[] = {TX(12699), Value(0.5), TX(267), Value(0.7)}; invoke(t229348, NM(579), SITE(146710), t229349, uint32_t(4)); }); });
Value U2_98174 = TX(12700);
(void)({ const Value t229350 = P15_98167; ({ const Value t229351[] = {U2_98174, TX(378)}; invoke(t229350, NM(127), SITE(146711), t229351, uint32_t(2)); }); });
(void)({ const Value t229352 = P15_98167; ({ const Value t229353[] = {U2_98174, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2629), Value(0.7)}), listed({Value(0.3), TX(2656), Value(0.5)}), listed({Value(0.6), TX(267), Value(0.8)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t229352, NM(1923), SITE(146712), t229353, uint32_t(4)); }); });
(void)({ const Value t229354 = P15_98167; ({ const Value t229355[] = {U2_98174, Value(0.4), TX(2629), Value(0.7)}; invoke(t229354, NM(579), SITE(146713), t229355, uint32_t(4)); }); });
Value I2_98175 = TX(12701);
(void)({ const Value t229356 = P15_98167; ({ const Value t229357[] = {I2_98175, TX(378)}; invoke(t229356, NM(127), SITE(146714), t229357, uint32_t(2)); }); });
(void)({ const Value t229358 = P15_98167; ({ const Value t229359[] = {I2_98175, Value(0.35), TX(2629), Value(0.7)}; invoke(t229358, NM(579), SITE(146715), t229359, uint32_t(4)); }); });
(void)({ const Value t229360 = P15_98167; ({ const Value t229361[] = {TX(1999), TX(12702), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t229360, NM(287), SITE(146716), t229361, uint32_t(3)); }); });
(void)({ const Value t229362 = P15_98167; ({ const Value t229363[] = {TX(9215), TX(12703)}; invoke(t229362, NM(287), SITE(146717), t229363, uint32_t(2)); }); });
(void)({ const Value t229364[] = {P15_98167, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_4511, undefined, t229364, uint32_t(4)); });
(void)({ const Value t229365 = P15_98167; ({ const Value t229366[] = {TX(12704), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1913), Value(0.4)}), listed({Value(1.0), TX(371), Value(0.05)})})}; invoke(t229365, NM(1923), SITE(146718), t229366, uint32_t(4)); }); });
(void)({ const Value t229367 = P15_98167; ({ const Value t229368[] = {({ const Value t229369[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box8_4433, undefined, t229369, uint32_t(5)); }), TX(246)}; invoke(t229367, NM(202), SITE(146719), t229368, uint32_t(2)); }); });
(void)({ const Value t229370 = P15_98167; ({ const Value t229371[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t229370, NM(670), SITE(146720), t229371, uint32_t(4)); }); });
return undefined;
}
// pale 139154
Value w16695(const Call& c) { (void)c;     Value P15_98929 = c[0]; 
return Value(less(({ Value t234830 = ({ Value t234829 = element(get(get(P15_98929, NM(164), SITE(148698)), NM(6), SITE(148699)), 0.0); add(t234829, element(get(get(P15_98929, NM(164), SITE(148700)), NM(6), SITE(148701)), 1.0)); }); add(t234830, element(get(get(P15_98929, NM(164), SITE(148702)), NM(6), SITE(148703)), 2.0)); }), Value(540.0), 1));
}
// draw 139489
Value w16743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99192 = c[0]; Value L5_99193 = c[1]; Value X_99194 = c[2]; 
const Value t235398 = listOf(({ const Value t235397[] = {P15_99192, L5_99193, X_99194, made(SHAPE(2286), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_4553, undefined, t235397, uint32_t(4)); })); Value x_99195 = element(t235398, 0.0); Value y_99196 = element(t235398, 1.0);
(void)({ const Value t235399[] = {P15_99192, ({ const Value t235400[] = {Value((num(x_99195) * 0.72)), Value(0.0), Value((num(x_99195) * 0.4)), Value((num(y_99196) - 2.0))}; call(G.between4_4564, undefined, t235400, uint32_t(4)); }), Value(0.0), y_99196, Value(0.1)}; call(G.raise_4556, undefined, t235399, uint32_t(5)); });
(void)({ const Value t235401[] = {P15_99192, ({ const Value t235402[] = {Value((num(x_99195) * 0.72)), Value(0.0), Value((num(x_99195) * 0.4)), Value((num(y_99196) - 2.0))}; call(G.two8_4562, undefined, t235402, uint32_t(4)); }), Value(0.42)}; call(G.fold_4555, undefined, t235401, uint32_t(3)); });
(void)({ const Value t235403 = P15_99192; ({ const Value t235404[] = {({ const Value t235405[] = {Value(((-num(x_99195)) * 0.74)), Value(1.0), Value((num(x_99195) * 0.74)), Value(4.4), Value(1.0)}; call(G.box9_4559, undefined, t235405, uint32_t(5)); }), TX(246), Value(0.92)}; invoke(t235403, NM(202), SITE(148809), t235404, uint32_t(3)); }); });
return undefined;
}
// specOf 139959
Value w16837(const Call& c) { Globals& G = *now_; (void)c;     Value o_99584 = c[0]; Value land2_99585 = c[1]; 
return (truthy(get(o_99584, NM(1505), SITE(149054))) ? listed({glue({TX(248), get(o_99584, NM(164), SITE(149033)), TX(129), Value(Jmod(num(({ const Value t236085 = get(o_99584, NM(50), SITE(149034)); truthy(t236085) ? t236085 : Value(0.0); })), 60.0)), (truthy(get(o_99584, NM(440), SITE(149035))) ? TX(340) : TX(2)), (truthy(({ const Value t236086[] = {o_99584}; call(G.nobody_4585, undefined, t236086, uint32_t(1)); })) ? TX(6060) : TX(2))}), made(SHAPE(2313), {get(o_99584, NM(164), SITE(149036)), Value(Jmod(num(({ const Value t236087 = get(o_99584, NM(50), SITE(149037)); truthy(t236087) ? t236087 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_99584, NM(440), SITE(149038)))), ({ const Value t236088[] = {o_99584}; call(G.nobody_4585, undefined, t236088, uint32_t(1)); })})}) : listed({({ const Value t236103 = ({ Arr* t236089 = array(10); t236089->push(get(o_99584, NM(164), SITE(149039))); t236089->push(({ const Value t236090 = get(o_99584, NM(758), SITE(149040)); truthy(t236090) ? t236090 : TX(2); })); t236089->push(get(o_99584, NM(297), SITE(149041))); t236089->push(({ const Value t236091 = get(o_99584, NM(1103), SITE(149042)); truthy(t236091) ? t236091 : TX(2); })); t236089->push(({ const Value t236092 = get(o_99584, NM(770), SITE(149043)); truthy(t236092) ? t236092 : TX(2); })); t236089->push(({ const Value t236093 = get(o_99584, NM(725), SITE(149044)); truthy(t236093) ? t236093 : TX(2); })); t236089->push(({ const Value t236095 = ({ const Value t236094[] = {o_99584, land2_99585}; call(G.carries_4583, undefined, t236094, uint32_t(2)); }); truthy(t236095) ? t236095 : TX(2); })); spread(t236089, ({ const Value t236096 = global(NM(51), SITE(149045)); ({ const Value t236097[] = {({ const Value t236099 = ({ const Value t236098[] = {o_99584}; call(G.wears_4584, undefined, t236098, uint32_t(1)); }); truthy(t236099) ? t236099 : Value(object()); })}; invoke(t236096, NM(1374), SITE(149046), t236097, uint32_t(1)); }); })); t236089->push((truthy(({ const Value t236100[] = {o_99584}; call(G.nobody_4585, undefined, t236100, uint32_t(1)); })) ? TX(6060) : TX(2))); t236089->push(({ const Value t236102 = ({ const Value t236101[] = {land2_99585}; call(G.HAND3_4586, undefined, t236101, uint32_t(1)); }); truthy(t236102) ? t236102 : TX(2); })); Value{t236089}; }); ({ const Value t236104[] = {TX(348)}; invoke(t236103, NM(17), SITE(149047), t236104, uint32_t(1)); }); }), made(SHAPE(2314), {get(o_99584, NM(164), SITE(149048)), get(o_99584, NM(758), SITE(149049)), get(o_99584, NM(297), SITE(149050)), get(o_99584, NM(1103), SITE(149051)), get(o_99584, NM(770), SITE(149052)), get(o_99584, NM(725), SITE(149053)), land2_99585, ({ const Value t236106 = ({ const Value t236105[] = {o_99584, land2_99585}; call(G.carries_4583, undefined, t236105, uint32_t(2)); }); truthy(t236106) ? t236106 : ({ 0.0; undefined; }); }), ({ const Value t236107[] = {o_99584}; call(G.wears_4584, undefined, t236107, uint32_t(1)); }), ({ const Value t236108[] = {o_99584}; call(G.nobody_4585, undefined, t236108, uint32_t(1)); })})}));
}
// function 140243
Value w16871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t236437; t236437 = ({ const Value t236438 = get(self, NM(614), SITE(149471)); if (t236438.none()) goto L236436; invoke(t236438, NM(3504), SITE(149472), nullptr, uint32_t(0)); }); L236436: t236437; });
(void)({ const Value t236439 = null; set(self, NM(614), t236439, SITE(149473)); t236439; });
Value s2_99682 = get(self, NM(347), SITE(149474));
if (truthy(s2_99682)) {
(void)({ const double t236440 = 0.0; set(s2_99682, NM(2892), Value(t236440), SITE(149475)); t236440; });
}
return undefined;
}
// V5 140999
double f16961(Value y_100122) { 
return ({ double t237485 = ((744.0 + (280.0 * (1.0 - (num(y_100122) / 5.6)))) / 1024.0); (t237485 + (less(y_100122, Value(5.5), 1) ? 0.0012 : (less(y_100122, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// function 142529
Value w17054(const Call& c) { (void)c;   Box* s2_100783 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_100783->v = Value(({ Value t239316 = s2_100783->v; double(i32(num(t239316)) ^ i32(double(int32_t(u32(num(s2_100783->v)) << (u32(13.0) & 31))))); })));
(void)(s2_100783->v = Value(({ Value t239317 = s2_100783->v; double(i32(num(t239317)) ^ i32(double(u32(num(s2_100783->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_100783->v = Value(({ Value t239318 = s2_100783->v; double(i32(num(t239318)) ^ i32(double(int32_t(u32(num(s2_100783->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_100783->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// moths 144158
Value w17204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101688 = c[0]; Value much2_101689 = c[1]; Value time_101690 = c[2]; Value c2_101691 = c[3]; Value on13_101692 = c[4]; 
Value e_101693 = get(self, NM(633), SITE(154139)); double d_101694 = ({ double t241839 = ({ Value t241836 = element(p_101688, 0.0); (num(t241836) - num(element(e_101693, 0.0))); }); double t241840 = ({ Value t241837 = element(p_101688, 1.0); (num(t241837) - num(element(e_101693, 1.0))); }); Jhypot({t241839, t241840, ({ Value t241838 = element(p_101688, 2.0); (num(t241838) - num(element(e_101693, 2.0))); })}); }); double k_101695 = std::fabs(Jround(({ double t241841 = (num(element(p_101688, 0.0)) * 3.0); (t241841 + (num(element(p_101688, 2.0)) * 7.0)); })));
if (((d_101694 > 55.0) || ({ Value t241843 = ({ const Value t241842[] = {Value(k_101695), Value(1.0)}; call(G.hash_264, undefined, t241842, uint32_t(2)); }); less(t241843, Value((0.66 * num(much2_101689))), 1); }))) {
return undefined;
}
double n3_101696 = double(i32((2.0 + (4.0 * num(({ const Value t241844[] = {Value(k_101695), Value(2.0)}; call(G.hash_264, undefined, t241844, uint32_t(2)); }))))) | i32(0.0)); double a2_101697 = ({ double t241846 = (0.95 * num(on13_101692)); (t241846 * (1.0 - num(({ const Value t241845[] = {Value(d_101694), Value(34.0), Value(55.0)}; call(G.ease_263, undefined, t241845, uint32_t(3)); })))); }); Value w_101698 = listed({Value((0.5 + (0.5 * num(element(c2_101691, 0.0))))), Value((0.5 + (0.5 * num(element(c2_101691, 1.0))))), Value((0.5 + (0.5 * num(element(c2_101691, 2.0)))))});
{ double i_101699 = 0.0;
for (; (i_101699 < n3_101696); (i_101699 = (i_101699 + 1.0))) {
{
double q2_101700 = (1.6 + (2.2 * num(({ const Value t241848[] = {Value(k_101695), Value(3.0), Value(i_101699)}; call(G.hash_264, undefined, t241848, uint32_t(3)); })))); double r_101701 = (0.28 + (0.55 * num(({ const Value t241849[] = {Value(k_101695), Value(4.0), Value(i_101699)}; call(G.hash_264, undefined, t241849, uint32_t(3)); })))); double f3_101702 = (6.0 * num(({ const Value t241850[] = {Value(k_101695), Value(5.0), Value(i_101699)}; call(G.hash_264, undefined, t241850, uint32_t(3)); }))); double t_101703 = ((num(time_101690) * q2_101700) + f3_101702);
(void)({ const Value t241851 = self; ({ const Value t241852[] = {listed({add(element(p_101688, 0.0), Value((r_101701 * (std::sin(t_101703) + (0.4 * std::sin(((t_101703 * 2.7) + f3_101702))))))), Value((((num(element(p_101688, 1.0)) - 0.15) + ((0.45 * r_101701) * std::sin(((t_101703 * 1.31) + (f3_101702 * 2.0))))) + (0.2 * std::sin((t_101703 * 3.1))))), add(element(p_101688, 2.0), Value((r_101701 * (std::cos((t_101703 * 0.87)) + (0.4 * std::sin((t_101703 * 2.3)))))))}), Value((0.04 + (d_101694 * 0.0022))), w_101698, Value(a2_101697)}; invoke(t241851, NM(1005), SITE(154140), t241852, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 144417
Value w17259(const Call& c) { (void)c;     Value n3_101978 = c[0]; 
return Value(Jround((num(n3_101978) * 0.92)));
}
// door 144721
Value w17275(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102035 = c[0]; 
(void)({ const Value t242713 = D10_102035; ({ const Value t242714[] = {TX(13851), Value(0.5), TX(246), Value(0.7)}; invoke(t242713, NM(204), SITE(154613), t242714, uint32_t(4)); }); });
Value I2_102036 = TX(13852);
(void)({ const Value t242715 = D10_102035; ({ const Value t242716[] = {I2_102036, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t242715, NM(202), SITE(154614), t242716, uint32_t(2)); }); });
(void)({ const Value t242717 = D10_102035; ({ const Value t242718[] = {I2_102036, listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t242717, NM(266), SITE(154615), t242718, uint32_t(2)); }); });
(void)({ const Value t242719 = D10_102035; ({ const Value t242720[] = {I2_102036, Value(0.4), TX(246), Value(0.7)}; invoke(t242719, NM(48), SITE(154616), t242720, uint32_t(4)); }); });
(void)({ const Value t242721[] = {D10_102035, Value(5.0), Value(10.0)}; call(G.opener_4777, undefined, t242721, uint32_t(3)); });
(void)({ const Value t242722 = D10_102035; ({ const Value t242723[] = {TX(13853), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t242722, NM(202), SITE(154617), t242723, uint32_t(4)); }); });
(void)({ const Value t242724 = D10_102035; ({ const Value t242725[] = {TX(13854), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t242724, NM(204), SITE(154618), t242725, uint32_t(5)); }); });
(void)({ const Value t242726 = D10_102035; ({ const Value t242727[] = {({ const Value t242728 = D10_102035; ({ const Value t242729[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t242728, NM(113), SITE(154619), t242729, uint32_t(5)); }); }), TX(246), Value(0.8), Value(5.4)}; invoke(t242726, NM(202), SITE(154620), t242727, uint32_t(4)); }); });
(void)({ const Value t242730[] = {D10_102035, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4776, undefined, t242730, uint32_t(4)); });
return undefined;
}
// after 148090
Value w17528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_103079 = c[0]; Value t246324 = c[1]; if (t246324.undef()) t246324 = get(self, NM(586), SITE(157060)); Value t_103080 = t246324; Value t246325 = c[2]; if (t246325.undef()) t246325 = Value(false); Value hot3_103081 = t246325; 
Value g_103082 = get(self, NM(3379), SITE(157061)); Value c2_103083 = get(self, NM(2154), SITE(157062)); Value X_103084 = (truthy(c2_103083) ? Value(({ double t246328 = ({ Value t246327 = ({ Value t246326 = get(self, NM(752), SITE(157063)); add(t246326, get(c2_103083, NM(300), SITE(157064))); }); (num(t246327) - num(get(c2_103083, NM(694), SITE(157065)))); }); (t246328 - num(get(g_103082, NM(752), SITE(157066)))); })) : get(self, NM(255), SITE(157067))); double nose2_103085 = ({ Value t246329 = add(X_103084, get(g_103082, NM(752), SITE(157068))); (num(t246329) - num((truthy(c2_103083) ? get(c2_103083, NM(1958), SITE(157069)) : Value(0.0)))); }); bool sober_103086 = less(get(self, NM(465), SITE(157070)), Value(2.0), 0); double home2_103087 = (num(add(X_103084, get(g_103082, NM(703), SITE(157071)))) - 60.0); Value eng_103088 = add(X_103084, get(get(self, NM(160), SITE(157072)), NM(2093), SITE(157073))); bool front6_103089 = (({ Value t246330 = get(get(self, NM(160), SITE(157074)), NM(2093), SITE(157075)); less(t246330, Value((num(get(self, NM(737), SITE(157076))) * 0.45)), 1); }) && !equal(get(self, NM(57), SITE(157077)), TX(144))); bool modern2_103090 = ({ Value t246331 = get(self, NM(438), SITE(157078)); less(t246331, Value(G.PHONE_4859), 3); }); Value off3_103091 = (truthy(get(self, NM(1043), SITE(157081))) ? listed({({ const Value t246332[] = {({ const Value t246333 = get(self, NM(3378), SITE(157079)); !t246333.none() ? t246333 : Value((num(add(X_103084, get(g_103082, NM(703), SITE(157080)))) - 1.2)); })}; call(G.walk3_4898, undefined, t246332, uint32_t(1)); }), ({ const Value t246334[] = {TX(14075), Value(0.9)}; call(G.act_4902, undefined, t246334, uint32_t(2)); }), ({ const Value t246335[] = {TX(977)}; call(G.has6_4905, undefined, t246335, uint32_t(1)); }), ({ const Value t246336[] = {Value(20.0), Value(0.5)}; call(G.turn5_4901, undefined, t246336, uint32_t(2)); }), ({ const Value t246337[] = {TX(975), Value(10000.0)}; call(G.act_4902, undefined, t246337, uint32_t(2)); })}) : listed({({ const Value t246338[] = {Value(home2_103087)}; call(G.walk3_4898, undefined, t246338, uint32_t(1)); })})); bool plane2_103093 = equal(get(self, NM(57), SITE(157082)), TX(144));
Value helm_103094 = listed({({ const Value t246339[] = {TX(14076), Value(1.3)}; call(G.act_4902, undefined, t246339, uint32_t(2)); }), ({ const Value t246340[] = {Value(function(w17530, "", 1, {}, 2))}; call(G.call2_4903, undefined, t246340, uint32_t(1)); })}); Value bye_103095 = listed({f17529(90.0), (less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t246341[] = {TX(14077), Value(2.2)}; call(G.act_4902, undefined, t246341, uint32_t(2)); }) : ({ const Value t246342[] = {TX(1317), Value(2.4)}; call(G.act_4902, undefined, t246342, uint32_t(2)); })), f17529(180.0)}); Value kick_103097 = listed({({ const Value t246343[] = {Value(((num(X_103084) - num(get(g_103082, NM(158), SITE(157083)))) - 0.42))}; call(G.walk3_4898, undefined, t246343, uint32_t(1)); }), f17529(0.0)});
if (truthy(({ const Value t246346 = ({ const Value t246345 = ({ const bool t246344 = equal(get(self, NM(57), SITE(157084)), TX(675)); !t246344 ? Value(t246344) : c2_103083; }); !truthy(t246345) ? t246345 : get(c2_103083, NM(2122), SITE(157085)); }); !truthy(t246346) ? t246346 : Value(!truthy(hot3_103081)); }))) {
{
Value head6_103101 = listed({({ const Value t246347[] = {add(X_103084, Value(1.1))}; call(G.walk3_4898, undefined, t246347, uint32_t(1)); })}); Value n3_103102 = (sober_103086 ? TX(214) : ({ const Value t246348 = self; ({ const Value t246349[] = {TX(1302), listed({listed({Value(4.0), TX(214)}), listed({Value(2.0), TX(1141)}), listed({Value(2.0), TX(14078)}), listed({Value(2.0), TX(2747)}), listed({Value(1.0), TX(1268)}), listed({Value((modern2_103090 ? 1.5 : 0.0)), TX(68)})})}; invoke(t246348, NM(1090), SITE(157086), t246349, uint32_t(2)); }); }));
return ({ const Value t246366 = element(made(SHAPE(2407), {({ Arr* t246350 = array(4); spread(t246350, head6_103101); t246350->push(({ const Value t246351[] = {TX(214), Value(2.0)}; call(G.act_4902, undefined, t246351, uint32_t(2)); })); t246350->push(({ const Value t246352[] = {TX(1346), Value(1.6)}; call(G.act_4902, undefined, t246352, uint32_t(2)); })); spread(t246350, bye_103095); Value{t246350}; }), ({ Arr* t246353 = array(5); spread(t246353, head6_103101); t246353->push(({ const Value t246354[] = {TX(214), Value(1.4)}; call(G.act_4902, undefined, t246354, uint32_t(2)); })); t246353->push(f17529(90.0)); t246353->push(({ const Value t246355[] = {TX(1141), Value(1.3)}; call(G.act_4902, undefined, t246355, uint32_t(2)); })); t246353->push(f17529(180.0)); Value{t246353}; }), ({ Arr* t246356 = array(4); spread(t246356, head6_103101); t246356->push(({ const Value t246357[] = {TX(1472), Value(1.8)}; call(G.act_4902, undefined, t246357, uint32_t(2)); })); t246356->push(({ const Value t246358[] = {TX(70), Value(0.5)}; call(G.act_4902, undefined, t246358, uint32_t(2)); })); spread(t246356, bye_103095); Value{t246356}; }), ({ Arr* t246359 = array(6); spread(t246359, head6_103101); spread(t246359, helm_103094); t246359->push(({ const Value t246360[] = {TX(70), Value(1.0)}; call(G.act_4902, undefined, t246360, uint32_t(2)); })); t246359->push(f17529(90.0)); t246359->push(({ const Value t246361[] = {TX(1317), Value(2.0)}; call(G.act_4902, undefined, t246361, uint32_t(2)); })); t246359->push(f17529(180.0)); Value{t246359}; }), listed({f17529(90.0), ({ const Value t246362[] = {TX(14077), Value(1.8)}; call(G.act_4902, undefined, t246362, uint32_t(2)); }), ({ const Value t246363[] = {TX(1268), Value(1.9)}; call(G.act_4902, undefined, t246363, uint32_t(2)); }), f17529(180.0)}), ({ Arr* t246364 = array(3); spread(t246364, head6_103101); t246364->push(({ const Value t246365[] = {TX(214), Value(1.4)}; call(G.act_4902, undefined, t246365, uint32_t(2)); })); spread(t246364, f17531(5.0)); Value{t246364}; })}), n3_103102); ({ const Value t246367[] = {off3_103091}; invoke(t246366, NM(413), SITE(157087), t246367, uint32_t(1)); }); });
}
}
if (truthy(hot3_103081)) {
{
Value n3_103103 = (sober_103086 ? TX(14079) : ({ const Value t246368 = self; ({ const Value t246369[] = {TX(5257), listed({listed({Value(3.0), TX(14079)}), listed({Value(2.0), TX(14080)}), listed({Value(2.0), TX(14081)}), listed({Value(1.0), TX(1332)})})}; invoke(t246368, NM(1090), SITE(157088), t246369, uint32_t(2)); }); }));
return ({ Arr* t246370 = array(5); t246370->push(({ const Value t246371[] = {Value((truthy(get(self, NM(1043), SITE(157091))) ? (num(add(X_103084, get(g_103082, NM(703), SITE(157089)))) - 1.5) : ({ Value t246373 = add(X_103084, get(g_103082, NM(703), SITE(157090))); (num(t246373) - num(({ const Value t246372[] = {Value(5.5), Value(7.5)}; call(G.between3_4021, undefined, t246372, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4900, undefined, t246371, uint32_t(2)); })); t246370->push(({ const Value t246374[] = {Value(0.0), Value(0.5)}; call(G.turn5_4901, undefined, t246374, uint32_t(2)); })); spread(t246370, element(made(SHAPE(2408), {listed({({ const Value t246375[] = {TX(214), Value(3.0)}; call(G.act_4902, undefined, t246375, uint32_t(2)); }), ({ const Value t246376[] = {TX(1346), Value(2.0)}; call(G.act_4902, undefined, t246376, uint32_t(2)); }), ({ const Value t246377[] = {TX(14082), Value(6.0)}; call(G.act_4902, undefined, t246377, uint32_t(2)); })}), listed({({ const Value t246378[] = {TX(14080), Value(4.0)}; call(G.act_4902, undefined, t246378, uint32_t(2)); }), ({ const Value t246379[] = {TX(1141), Value(1.4)}; call(G.act_4902, undefined, t246379, uint32_t(2)); }), ({ const Value t246380[] = {TX(14082), Value(4.0)}; call(G.act_4902, undefined, t246380, uint32_t(2)); })}), listed({({ const Value t246381[] = {TX(14081), Value(3.4)}; call(G.act_4902, undefined, t246381, uint32_t(2)); }), ({ const Value t246382[] = {TX(214), Value(5.0)}; call(G.act_4902, undefined, t246382, uint32_t(2)); })}), listed({({ const Value t246383[] = {TX(214), Value(8.0)}; call(G.act_4902, undefined, t246383, uint32_t(2)); }), ({ const Value t246384[] = {TX(1332), Value(2.4)}; call(G.act_4902, undefined, t246384, uint32_t(2)); }), ({ const Value t246385[] = {TX(70), Value(1.0)}; call(G.act_4902, undefined, t246385, uint32_t(2)); })})}), n3_103103)); spread(t246370, bye_103095); spread(t246370, off3_103091); Value{t246370}; });
}
}
if (truthy(c2_103083)) {
{
Value n3_103104 = (sober_103086 ? TX(14083) : ({ const Value t246386 = self; ({ const Value t246387[] = {add(TX(8886), get(c2_103083, NM(2122), SITE(157092))), (truthy(get(c2_103083, NM(2122), SITE(157095))) ? listed({listed({Value(4.0), TX(14083)}), listed({Value(2.0), TX(1141)}), listed({Value(2.0), TX(1472)}), listed({Value(2.0), TX(1116)}), listed({Value(2.0), TX(2747)}), listed({Value(1.0), TX(14078)}), listed({Value(1.4), TX(14080)}), listed({Value((modern2_103090 ? 2.0 : 0.0)), TX(68)}), listed({Value(0.6), TX(1268)}), listed({Value(((less(get(c2_103083, NM(421), SITE(157093)), Value(0.35), 1) && equal(get(self, NM(57), SITE(157094)), TX(2649))) ? 2.5 : 0.0)), TX(358)})}) : listed({listed({Value(3.0), TX(14084)}), listed({Value(3.0), TX(14083)}), listed({Value(1.0), TX(14078)}), listed({Value(2.0), TX(1141)}), listed({Value(1.0), TX(1268)})}))}; invoke(t246386, NM(1090), SITE(157096), t246387, uint32_t(2)); }); })); Value to2_103105 = ({ const Value t246388[] = {Value((nose2_103085 - (plane2_103093 ? 1.9 : 0.75)))}; call(G.walk3_4898, undefined, t246388, uint32_t(1)); });
return ({ const Value t246420 = element(made(SHAPE(2409), {({ Arr* t246389 = array(4); t246389->push(to2_103105); t246389->push(({ const Value t246390[] = {TX(214), Value(2.0)}; call(G.act_4902, undefined, t246390, uint32_t(2)); })); t246389->push(({ const Value t246391[] = {TX(1346), Value(1.8)}; call(G.act_4902, undefined, t246391, uint32_t(2)); })); spread(t246389, bye_103095); Value{t246389}; }), listed({to2_103105, ({ const Value t246392[] = {TX(1472), Value(1.8)}; call(G.act_4902, undefined, t246392, uint32_t(2)); }), ({ const Value t246393[] = {TX(70), Value(0.4)}; call(G.act_4902, undefined, t246393, uint32_t(2)); }), f17529(90.0), ({ const Value t246394[] = {TX(1165), Value(1.4)}; call(G.act_4902, undefined, t246394, uint32_t(2)); }), f17529(180.0)}), listed({to2_103105, ({ const Value t246395[] = {TX(214), Value(1.5)}; call(G.act_4902, undefined, t246395, uint32_t(2)); }), f17529(90.0), ({ const Value t246396[] = {TX(1141), Value(1.4)}; call(G.act_4902, undefined, t246396, uint32_t(2)); }), f17529(180.0)}), ({ Arr* t246397 = array(4); t246397->push(to2_103105); t246397->push(({ const Value t246398[] = {TX(1472), Value(2.2)}; call(G.act_4902, undefined, t246398, uint32_t(2)); })); t246397->push(({ const Value t246399[] = {TX(14074), Value(2.0)}; call(G.act_4902, undefined, t246399, uint32_t(2)); })); spread(t246397, bye_103095); Value{t246397}; }), ({ Arr* t246400 = array(5); spread(t246400, kick_103097); t246400->push(({ const Value t246401[] = {TX(214), Value(1.2)}; call(G.act_4902, undefined, t246401, uint32_t(2)); })); t246400->push(({ const Value t246402[] = {TX(1116), Value(1.05)}; call(G.act_4902, undefined, t246402, uint32_t(2)); })); t246400->push((less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t246403[] = {TX(1645), Value(1.6)}; call(G.act_4902, undefined, t246403, uint32_t(2)); }) : ({ const Value t246404[] = {TX(14082), Value(1.6)}; call(G.act_4902, undefined, t246404, uint32_t(2)); }))); t246400->push(f17529(180.0)); Value{t246400}; }), ({ Arr* t246405 = array(6); t246405->push(to2_103105); spread(t246405, helm_103094); t246405->push(({ const Value t246406[] = {TX(70), Value(1.4)}; call(G.act_4902, undefined, t246406, uint32_t(2)); })); t246405->push(f17529(90.0)); t246405->push(({ const Value t246407[] = {TX(1317), Value(1.8)}; call(G.act_4902, undefined, t246407, uint32_t(2)); })); t246405->push(f17529(180.0)); Value{t246405}; }), ({ Arr* t246408 = array(4); t246408->push(to2_103105); t246408->push(({ const Value t246409[] = {TX(14078), Value(2.4)}; call(G.act_4902, undefined, t246409, uint32_t(2)); })); t246408->push(({ const Value t246410[] = {TX(70), Value(0.4)}; call(G.act_4902, undefined, t246410, uint32_t(2)); })); spread(t246408, bye_103095); Value{t246408}; }), listed({to2_103105, ({ const Value t246411[] = {TX(14080), Value(2.6)}; call(G.act_4902, undefined, t246411, uint32_t(2)); }), ({ const Value t246412[] = {TX(1141), Value(1.4)}; call(G.act_4902, undefined, t246412, uint32_t(2)); }), f17529(180.0)}), ({ Arr* t246413 = array(5); t246413->push(to2_103105); t246413->push(({ const Value t246414[] = {TX(214), Value(1.4)}; call(G.act_4902, undefined, t246414, uint32_t(2)); })); t246413->push(f17529(180.0)); t246413->push(({ const Value t246415[] = {Value((-1.6))}; call(G.stroll_4899, undefined, t246415, uint32_t(1)); })); spread(t246413, f17531(6.0)); Value{t246413}; }), listed({f17529(90.0), ({ const Value t246416[] = {TX(14077), Value(2.0)}; call(G.act_4902, undefined, t246416, uint32_t(2)); }), ({ const Value t246417[] = {TX(1268), Value(2.0)}; call(G.act_4902, undefined, t246417, uint32_t(2)); }), f17529(180.0)}), listed({to2_103105, ({ const Value t246418[] = {TX(214), Value(1.6)}; call(G.act_4902, undefined, t246418, uint32_t(2)); }), ({ const Value t246419[] = {Value(function(w17532, "", 1, {self}, 2))}; call(G.call2_4903, undefined, t246419, uint32_t(1)); })})}), n3_103104); ({ const Value t246421[] = {off3_103091}; invoke(t246420, NM(413), SITE(157097), t246421, uint32_t(1)); }); });
}
}
if (equal(why_103079, TX(14085))) {
{
Value n3_103107 = (sober_103086 ? TX(1044) : ({ const Value t246422 = self; ({ const Value t246423[] = {TX(14085), listed({listed({Value(3.0), TX(1044)}), listed({Value(2.0), TX(1468)}), listed({Value(2.0), TX(1116)}), listed({Value((modern2_103090 ? 1.0 : 0.0)), TX(68)})})}; invoke(t246422, NM(1090), SITE(157098), t246423, uint32_t(2)); }); })); Value take3_103108 = listed({({ const Value t246424[] = {Value((num(add(X_103084, get(g_103082, NM(703), SITE(157099)))) - 0.35))}; call(G.walk3_4898, undefined, t246424, uint32_t(1)); }), f17529(0.0), ({ const Value t246425[] = {TX(1639), Value(1.3)}; call(G.act_4902, undefined, t246425, uint32_t(2)); }), ({ const Value t246426[] = {TX(1044)}; call(G.has6_4905, undefined, t246426, uint32_t(1)); })});
return ({ const Value t246439 = element(made(SHAPE(2410), {({ Arr* t246427 = array(2); spread(t246427, take3_103108); t246427->push(({ const Value t246428[] = {TX(70), Value(0.5)}; call(G.act_4902, undefined, t246428, uint32_t(2)); })); Value{t246427}; }), ({ Arr* t246429 = array(5); spread(t246429, take3_103108); t246429->push(({ const Value t246430[] = {TX(1044), Value(1.8)}; call(G.act_4902, undefined, t246430, uint32_t(2)); })); t246429->push(f17529(90.0)); t246429->push(({ const Value t246431[] = {TX(1141), Value(1.3)}; call(G.act_4902, undefined, t246431, uint32_t(2)); })); t246429->push(f17529(180.0)); Value{t246429}; }), ({ Arr* t246432 = array(4); spread(t246432, kick_103097); t246432->push(({ const Value t246433[] = {TX(1116), Value(1.05)}; call(G.act_4902, undefined, t246433, uint32_t(2)); })); t246432->push(({ const Value t246434[] = {TX(1346), Value(1.5)}; call(G.act_4902, undefined, t246434, uint32_t(2)); })); spread(t246432, take3_103108); Value{t246432}; }), ({ Arr* t246435 = array(4); spread(t246435, take3_103108); t246435->push(({ const Value t246436[] = {TX(68)}; call(G.has6_4905, undefined, t246436, uint32_t(1)); })); t246435->push(({ const Value t246437[] = {TX(68), Value(4.0)}; call(G.act_4902, undefined, t246437, uint32_t(2)); })); t246435->push(({ const Value t246438[] = {TX(1044)}; call(G.has6_4905, undefined, t246438, uint32_t(1)); })); Value{t246435}; })}), n3_103107); ({ const Value t246440[] = {off3_103091}; invoke(t246439, NM(413), SITE(157100), t246440, uint32_t(1)); }); });
}
}
if (equal(why_103079, TX(1467))) {
{
bool lid6_103109 = (front6_103089 && (equal(get(self, NM(57), SITE(157101)), TX(2649)) || equal(get(self, NM(57), SITE(157102)), TX(669)))); Value at18_103110 = ({ const Value t246441[] = {Value((front6_103089 ? (num(eng_103088) - 0.75) : (num(eng_103088) - 0.2)))}; call(G.walk3_4898, undefined, t246441, uint32_t(1)); }); Value open11_103111 = listed({at18_103110, f17529(0.0), ({ const Value t246442[] = {TX(1639), Value(0.9)}; call(G.act_4902, undefined, t246442, uint32_t(2)); }), ({ const Value t246443[] = {Value(function(w17533, "", 0, {Value(lid6_103109), self}, 2))}; call(G.call2_4903, undefined, t246443, uint32_t(1)); })}); Value n3_103112 = (sober_103086 ? TX(214) : ({ const Value t246444 = self; ({ const Value t246445[] = {TX(1467), listed({listed({Value(3.0), TX(214)}), listed({Value(2.0), TX(5257)}), listed({Value(2.0), TX(1141)}), listed({Value(2.0), TX(14080)}), listed({Value(1.0), TX(14078)}), listed({Value(((lid6_103109 && less(get(self, NM(438), SITE(157103)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6975)}), listed({Value((modern2_103090 ? 1.5 : 0.0)), TX(68)})})}; invoke(t246444, NM(1090), SITE(157104), t246445, uint32_t(2)); }); }));
return ({ const Value t246469 = element(made(SHAPE(2411), {({ Arr* t246446 = array(8); spread(t246446, open11_103111); t246446->push(({ const Value t246447[] = {TX(214), Value(1.6)}; call(G.act_4902, undefined, t246447, uint32_t(2)); })); t246446->push(({ const Value t246448[] = {Value(function(w17534, "", 0, {self}, 2))}; call(G.call2_4903, undefined, t246448, uint32_t(1)); })); t246446->push(({ const Value t246449[] = {TX(214), Value(0.25)}; call(G.act_4902, undefined, t246449, uint32_t(2)); })); t246446->push(({ const Value t246450[] = {Value(function(w17535, "", 0, {self}, 2))}; call(G.call2_4903, undefined, t246450, uint32_t(1)); })); t246446->push(({ const Value t246451[] = {TX(14080), Value(1.5)}; call(G.act_4902, undefined, t246451, uint32_t(2)); })); t246446->push(({ const Value t246452[] = {TX(1645), Value(1.3)}; call(G.act_4902, undefined, t246452, uint32_t(2)); })); spread(t246446, bye_103095); Value{t246446}; }), ({ Arr* t246453 = array(4); spread(t246453, open11_103111); t246453->push(({ const Value t246454[] = {TX(214), Value(2.2)}; call(G.act_4902, undefined, t246454, uint32_t(2)); })); t246453->push(({ const Value t246455[] = {TX(1346), Value(1.8)}; call(G.act_4902, undefined, t246455, uint32_t(2)); })); spread(t246453, bye_103095); Value{t246453}; }), ({ Arr* t246456 = array(4); spread(t246456, open11_103111); t246456->push(({ const Value t246457[] = {TX(5257), Value(2.4)}; call(G.act_4902, undefined, t246457, uint32_t(2)); })); t246456->push(({ const Value t246458[] = {TX(214), Value(1.4)}; call(G.act_4902, undefined, t246458, uint32_t(2)); })); t246456->push(f17529(180.0)); Value{t246456}; }), ({ Arr* t246459 = array(5); spread(t246459, open11_103111); t246459->push(({ const Value t246460[] = {TX(214), Value(1.4)}; call(G.act_4902, undefined, t246460, uint32_t(2)); })); t246459->push(f17529(90.0)); t246459->push(({ const Value t246461[] = {TX(1141), Value(1.4)}; call(G.act_4902, undefined, t246461, uint32_t(2)); })); t246459->push(f17529(180.0)); Value{t246459}; }), ({ Arr* t246462 = array(4); t246462->push(at18_103110); t246462->push(f17529(0.0)); t246462->push(({ const Value t246463[] = {TX(14080), Value(2.4)}; call(G.act_4902, undefined, t246463, uint32_t(2)); })); spread(t246462, bye_103095); Value{t246462}; }), listed({at18_103110, f17529(0.0), ({ const Value t246464[] = {TX(214), Value(1.5)}; call(G.act_4902, undefined, t246464, uint32_t(2)); }), ({ const Value t246465[] = {TX(14078), Value(2.4)}; call(G.act_4902, undefined, t246465, uint32_t(2)); }), f17529(180.0)}), ({ Arr* t246466 = array(5); spread(t246466, open11_103111); t246466->push(({ const Value t246467[] = {TX(5257), Value(1.4)}; call(G.act_4902, undefined, t246467, uint32_t(2)); })); t246466->push(f17529(180.0)); t246466->push(({ const Value t246468[] = {Value((-1.5))}; call(G.stroll_4899, undefined, t246468, uint32_t(1)); })); spread(t246466, f17531(6.0)); Value{t246466}; })}), n3_103112); ({ const Value t246470[] = {off3_103091}; invoke(t246469, NM(413), SITE(157105), t246470, uint32_t(1)); }); });
}
}
if (equal(why_103079, TX(60))) {
{
Value m3_103113 = ({ const Value t246471[] = {Value((num(add(X_103084, Value((num(get(self, NM(737), SITE(157106))) * 0.45)))) - 0.4))}; call(G.walk3_4898, undefined, t246471, uint32_t(1)); }); Value n3_103114 = (sober_103086 ? TX(1472) : ({ const Value t246472 = self; ({ const Value t246473[] = {TX(60), listed({listed({Value((truthy(({ const Value t246474 = get(self, NM(113), SITE(157107)); !truthy(t246474) ? t246474 : Value(equal(get(get(self, NM(113), SITE(157108)), NM(1183), SITE(157109)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2757)}), listed({Value(3.0), TX(1472)}), listed({Value(2.0), TX(1116)}), listed({Value(2.0), TX(1141)}), listed({Value(1.0), TX(14082)})})}; invoke(t246472, NM(1090), SITE(157110), t246473, uint32_t(2)); }); }));
return ({ const Value t246489 = element(made(SHAPE(2412), {listed({({ const Value t246475[] = {TX(214), Value(0.8)}; call(G.act_4902, undefined, t246475, uint32_t(2)); }), ({ const Value t246476[] = {Value(function(w17536, "", 1, {self}, 2))}; call(G.call2_4903, undefined, t246476, uint32_t(1)); })}), ({ Arr* t246477 = array(6); t246477->push(m3_103113); t246477->push(f17529(0.0)); t246477->push(({ const Value t246478[] = {TX(1472), Value(2.6)}; call(G.act_4902, undefined, t246478, uint32_t(2)); })); t246477->push(({ const Value t246479[] = {TX(70), Value(0.4)}; call(G.act_4902, undefined, t246479, uint32_t(2)); })); t246477->push(({ const Value t246480[] = {TX(1346), Value(1.5)}; call(G.act_4902, undefined, t246480, uint32_t(2)); })); spread(t246477, bye_103095); Value{t246477}; }), ({ Arr* t246481 = array(4); spread(t246481, kick_103097); t246481->push(({ const Value t246482[] = {TX(1116), Value(1.05)}; call(G.act_4902, undefined, t246482, uint32_t(2)); })); t246481->push(({ const Value t246483[] = {TX(1645), Value(1.3)}; call(G.act_4902, undefined, t246483, uint32_t(2)); })); t246481->push(f17529(180.0)); Value{t246481}; }), listed({m3_103113, f17529(0.0), ({ const Value t246484[] = {TX(1472), Value(1.6)}; call(G.act_4902, undefined, t246484, uint32_t(2)); }), f17529(90.0), ({ const Value t246485[] = {TX(1141), Value(1.4)}; call(G.act_4902, undefined, t246485, uint32_t(2)); }), f17529(180.0)}), listed({({ const Value t246486[] = {Value((num(add(X_103084, get(g_103082, NM(703), SITE(157111)))) - 0.6))}; call(G.walk3_4898, undefined, t246486, uint32_t(1)); }), f17529(0.0), ({ const Value t246487[] = {TX(14082), Value(3.0)}; call(G.act_4902, undefined, t246487, uint32_t(2)); }), ({ const Value t246488[] = {TX(214), Value(1.5)}; call(G.act_4902, undefined, t246488, uint32_t(2)); }), f17529(180.0)})}), n3_103114); ({ const Value t246490[] = {off3_103091}; invoke(t246489, NM(413), SITE(157112), t246490, uint32_t(1)); }); });
}
}
if (equal(why_103079, TX(7203))) {
{
Value b_103116 = ({ const Value t246491 = get(self, NM(2205), SITE(157113)); !truthy(t246491) ? t246491 : get(get(self, NM(2205), SITE(157114)), NM(54), SITE(157115)); }); Value wx_103117 = listed({({ const Value t246492[] = {Value((num(add(X_103084, Value((truthy(b_103116) ? ({ Value t246493 = get(g_103082, NM(387), SITE(157116)); (num(t246493) - num(get(g_103082, NM(3383), SITE(157117)))); }) : ({ Value t246494 = get(g_103082, NM(758), SITE(157118)); (num(t246494) - num(get(g_103082, NM(158), SITE(157119)))); }))))) - 0.42))}; call(G.walk3_4898, undefined, t246492, uint32_t(1)); }), f17529(0.0)}); Value n3_103118 = (sober_103086 ? TX(214) : ({ const Value t246495 = self; ({ const Value t246496[] = {TX(7203), listed({listed({Value(3.0), TX(214)}), listed({Value(2.0), TX(1116)}), listed({Value(2.0), TX(1472)}), listed({Value(1.0), TX(1141)})})}; invoke(t246495, NM(1090), SITE(157120), t246496, uint32_t(2)); }); }));
return ({ const Value t246510 = element(made(SHAPE(2413), {({ Arr* t246497 = array(4); spread(t246497, wx_103117); t246497->push(({ const Value t246498[] = {TX(214), Value(2.0)}; call(G.act_4902, undefined, t246498, uint32_t(2)); })); t246497->push(({ const Value t246499[] = {TX(1346), Value(1.5)}; call(G.act_4902, undefined, t246499, uint32_t(2)); })); spread(t246497, bye_103095); Value{t246497}; }), ({ Arr* t246500 = array(4); spread(t246500, wx_103117); t246500->push(({ const Value t246501[] = {TX(1116), Value(1.05)}; call(G.act_4902, undefined, t246501, uint32_t(2)); })); t246500->push(({ const Value t246502[] = {TX(214), Value(1.6)}; call(G.act_4902, undefined, t246502, uint32_t(2)); })); t246500->push(f17529(180.0)); Value{t246500}; }), ({ Arr* t246503 = array(4); spread(t246503, wx_103117); t246503->push(({ const Value t246504[] = {TX(1472), Value(2.4)}; call(G.act_4902, undefined, t246504, uint32_t(2)); })); t246503->push(({ const Value t246505[] = {TX(14074), Value(1.6)}; call(G.act_4902, undefined, t246505, uint32_t(2)); })); t246503->push(f17529(180.0)); Value{t246503}; }), ({ Arr* t246506 = array(6); spread(t246506, wx_103117); t246506->push(({ const Value t246507[] = {TX(214), Value(1.0)}; call(G.act_4902, undefined, t246507, uint32_t(2)); })); t246506->push(f17529(90.0)); t246506->push(({ const Value t246508[] = {TX(1141), Value(1.4)}; call(G.act_4902, undefined, t246508, uint32_t(2)); })); t246506->push(({ const Value t246509[] = {TX(1317), Value(1.6)}; call(G.act_4902, undefined, t246509, uint32_t(2)); })); t246506->push(f17529(180.0)); Value{t246506}; })}), n3_103118); ({ const Value t246511[] = {off3_103091}; invoke(t246510, NM(413), SITE(157121), t246511, uint32_t(1)); }); });
}
}
if (equal(why_103079, TX(5265))) {
return ({ Arr* t246512 = array(7); t246512->push(({ const Value t246513[] = {Value((num(get(self, NM(76), SITE(157122))) - 0.55))}; call(G.walk3_4898, undefined, t246513, uint32_t(1)); })); t246512->push(({ const Value t246514[] = {TX(214), Value(1.4)}; call(G.act_4902, undefined, t246514, uint32_t(2)); })); t246512->push(f17529(90.0)); t246512->push(({ const Value t246515[] = {TX(388), Value(2.6)}; call(G.act_4902, undefined, t246515, uint32_t(2)); })); t246512->push(({ const Value t246516[] = {TX(1317), Value(2.0)}; call(G.act_4902, undefined, t246516, uint32_t(2)); })); t246512->push(f17529(180.0)); spread(t246512, off3_103091); Value{t246512}; });
}
return ({ Arr* t246517 = array(2); spread(t246517, bye_103095); spread(t246517, off3_103091); Value{t246517}; });
}
// climbs 149198
Value w17593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103655 = c[0]; 
return Value((!!truthy(get(a2_103655, NM(254), SITE(158706))) && equal(get(get(a2_103655, NM(254), SITE(158707)), NM(1089), SITE(158708)), TX(14072))));
}
// rand 149513
Value w17611(const Call& c) { (void)c;     Value n3_103783 = c[0]; 
double s2_103784 = (std::sin(((num(n3_103783) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_103784 - std::floor(s2_103784)));
}
// crush 149880
Value w17634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_103996 = c[0]; 
Value f3_103997 = get(get(self, NM(254), SITE(159620)), NM(1958), SITE(159621));
if (truthy(({ const bool t249231 = less(f3_103997, Value(0.01), 0); t249231 ? Value(t249231) : get(sh3_103996, NM(582), SITE(159622)); }))) {
return null;
}
double nose2_103998 = ((-num(get(sh3_103996, NM(59), SITE(159623)))) / 2.0); double l_103999 = ({ double t249232 = (num(get(sh3_103996, NM(59), SITE(159624))) * 0.27); Jmax(t249232, (num(f3_103997) * 1.6)); }); Value o_104000 = ({ const Value t249234 = self; Value t249233 = get(t249234, NM(1742), SITE(159625)); if (!truthy(t249233)) { t249233 = made(SHAPE(1536), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t249234, NM(1742), t249233, SITE(159626)); } t249233; });
(void)({ const double t249235 = (nose2_103998 + l_103999); put(get(o_104000, NM(126), SITE(159627)), Value(0.0), Value(t249235)); t249235; });
(void)({ const Value t249236 = f3_103997; put(get(o_104000, NM(126), SITE(159628)), Value(1.0), t249236); t249236; });
(void)({ Value t249238 = get(o_104000, NM(126), SITE(159630)); ({ const double t249237 = (num(element(get(self, NM(137), SITE(159629)), 5.0)) * 9.0); put(t249238, Value(2.0), Value(t249237)); t249237; }); });
(void)({ Value t249240 = get(o_104000, NM(126), SITE(159632)); ({ const Value t249239 = get(self, NM(741), SITE(159631)); put(t249240, Value(3.0), t249239); t249239; }); });
(void)({ Value t249247 = get(o_104000, NM(127), SITE(159638)); ({ const Value t249246 = (truthy(({ Value t249244; t249244 = ({ const Value t249245 = get(sh3_103996, NM(597), SITE(159636)); if (t249245.none()) goto L249243; lengthOf(t249245, SITE(159637)); }); L249243: t249244; })) ? ({ const Value t249241 = global(NM(14), SITE(159633)); ({ Arr* t249242 = array(1); spread(t249242, get(sh3_103996, NM(597), SITE(159634))); const Value t249242r = invoke(t249241, NM(252), SITE(159635), t249242->a, uint32_t(t249242->n)); keep(t249242); t249242r; }); }) : Value((nose2_103998 + 0.8))); put(t249247, Value(0.0), t249246); t249246; }); });
(void)({ Value t249249 = get(o_104000, NM(127), SITE(159641)); ({ const Value t249248 = get(get(self, NM(160), SITE(159639)), NM(158), SITE(159640)); put(t249249, Value(1.0), t249248); t249248; }); });
(void)({ const double t249250 = nose2_103998; put(get(o_104000, NM(127), SITE(159642)), Value(2.0), Value(t249250)); t249250; });
(void)({ Value t249252 = get(o_104000, NM(127), SITE(159644)); ({ const Value t249251 = get(sh3_103996, NM(203), SITE(159643)); put(t249252, Value(3.0), t249251); t249251; }); });
return o_104000;
}
// blaze 150081
Value w17648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104205 = c[0]; Value q2_104206 = c[1]; Value time_104207 = c[2]; Value in__104208 = c[3]; 
Value f3_104209 = get(self, NM(1282), SITE(159927));
if (less(f3_104209, Value(0.02), 0)) {
return undefined;
}
double m3_104210 = 70.0; double W9_104211 = 256.0; double H6_104212 = 256.0;
(void)({ const Value t249623 = self; ({ const Value t249624[] = {A3_104205, TX(2903), Value(W9_104211), Value(H6_104212), Value(m3_104210), Value(function(w17649, "", 1, {Value(W9_104211), Value(H6_104212), Value(m3_104210), f3_104209, time_104207, self}, 2)), ({ const Value t249625 = self; ({ const Value t249626[] = {A3_104205, q2_104206, ({ const Value t249627 = self; invoke(t249627, NM(1968), SITE(159928), nullptr, uint32_t(0)); }), get(get(self, NM(254), SITE(159929)), NM(115), SITE(159930)), Value((({ Value t249632 = get(get(self, NM(160), SITE(159931)), NM(203), SITE(159932)); (num(t249632) * (0.52 - (0.2 * num(({ const Value t249631 = ({ Value t249629; t249629 = ({ const Value t249630 = get(get(self, NM(548), SITE(159933)), NM(2154), SITE(159934)); if (t249630.none()) goto L249628; get(t249630, NM(3114), SITE(159935)); }); L249628: t249629; }); truthy(t249631) ? t249631 : Value(0.0); }))))); }) - (4.0 / m3_104210)))}; invoke(t249625, NM(54), SITE(159936), t249626, uint32_t(5)); }); }), null, ({ const Value t249633 = in__104208; truthy(t249633) ? t249633 : Value(true); })}; invoke(t249623, NM(1794), SITE(159937), t249624, uint32_t(9)); }); });
return undefined;
}
// full 150292
Value w17666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t249712 = ({ const Value t249710 = ({ const Value t249709 = ({ const Value t249708 = get(G.CHIP_47, NM(132), SITE(160019)); !truthy(t249708) ? t249708 : Value(less(get(self, NM(164), SITE(160020)), Value(1.0), 3)); }); !truthy(t249709) ? t249709 : Value(!!truthy(get(self, NM(1497), SITE(160021)))); }); !truthy(t249710) ? t249710 : Value(!truthy(get(self, NM(2323), SITE(160022)))); }); !truthy(t249712) ? t249712 : ({ const Value t249711 = self; invoke(t249711, NM(1518), SITE(160023), nullptr, uint32_t(0)); }); });
}
// draw 150652
Value w17717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104444 = c[0]; Value rival_104445 = c[1]; Value dt_104446 = c[2]; 
(void)({ const Value t250296 = get(self, NM(78), SITE(160679)); ({ const Value t250297[] = {Value(!truthy(({ Value t250299; t250299 = ({ const Value t250300 = get(self, NM(1582), SITE(160680)); if (t250300.none()) goto L250298; get(t250300, NM(563), SITE(160681)); }); L250298: t250299; })))}; invoke(t250296, NM(2593), SITE(160682), t250297, uint32_t(1)); }); });
{ Finally fin_250301([&] {
(void)({ const Value t250302 = get(self, NM(78), SITE(160683)); invoke(t250302, NM(76), SITE(160684), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t250303 = self; ({ const Value t250304[] = {t_104444, rival_104445, dt_104446}; invoke(t250303, NM(297), SITE(160685), t250304, uint32_t(3)); }); });
}
}
return undefined;
}
// function 153461
Value w18025(const Call& c) { Globals& G = *now_; (void)c;     Value e_105435 = c[0]; 
return Value((({ Value t254117 = ({ const double t254114 = ({ Value t254112 = get(e_105435, NM(1725), SITE(164489)); (num(t254112) * double(less(get(e_105435, NM(203), SITE(164490)), Value(1000.0), 0))); }); truthy(t254114) ? Value(t254114) : ({ const Value t254113[] = {e_105435, TX(2160), TX(2017), TX(14441)}; call(G.at15_5054, undefined, t254113, uint32_t(4)); }); }); (num(t254117) * num(({ Value t254116 = ({ Value t254115 = get(e_105435, NM(293), SITE(164491)); add(t254115, get(e_105435, NM(732), SITE(164492))); }); add(t254116, Value((0.3 * num(get(e_105435, NM(352), SITE(164493)))))); }))); }) * 0.7));
}
// function 153626
Value w18179(const Call& c) { Globals& G = *now_; (void)c;     Value e_105589 = c[0]; 
return Value((({ double t255283 = (truthy(({ const Value t255274 = ({ const Value t255270 = e_105589; ({ const Value t255271[] = {Value(2500.0)}; invoke(t255270, NM(218), SITE(165028), t255271, uint32_t(1)); }); }); truthy(t255274) ? t255274 : ({ const Value t255272 = e_105589; ({ const Value t255273[] = {TX(61)}; invoke(t255272, NM(54), SITE(165029), t255273, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t255283 * num(((equal(get(e_105589, NM(79), SITE(165038)), TX(36)) || equal(get(e_105589, NM(79), SITE(165039)), TX(43))) ? (equal(get(e_105589, NM(359), SITE(165033)), Value(365.0)) ? ({ const Value t255275[] = {get(e_105589, NM(133), SITE(165030)), Value(23.7), Value(23.95)}; call(G.up3_5052, undefined, t255275, uint32_t(3)); }) : Value((equal(get(e_105589, NM(359), SITE(165032)), Value(1.0)) ? (1.0 - num(({ const Value t255276[] = {get(e_105589, NM(133), SITE(165031)), Value(0.8), Value(1.3)}; call(G.up3_5052, undefined, t255276, uint32_t(3)); }))) : 0.0))) : (equal(get(e_105589, NM(79), SITE(165037)), TX(146)) ? Value(({ double t255281 = ({ double t255279 = (equal(get(e_105589, NM(2079), SITE(165034)), Value(6.0)) ? 1.0 : 0.0); (t255279 * num(({ const Value t255277 = e_105589; ({ const Value t255278[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t255277, NM(438), SITE(165035), t255278, uint32_t(3)); }); }))); }); (t255281 * num(({ const Value t255280[] = {e_105589, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_5055, undefined, t255280, uint32_t(4)); }))); })) : (equal(get(e_105589, NM(359), SITE(165036)), Value(185.0)) ? ({ const Value t255282[] = {e_105589, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_5055, undefined, t255282, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 153775
Value w18269(const Call& c) { (void)c;     Value e_105687 = c[0]; 
return Value(({ double t255739 = ({ double t255738 = (equal(get(e_105687, NM(79), SITE(165264)), TX(35)) ? (0.02 + (0.6 * num(({ const Value t255733 = e_105687; ({ const Value t255734[] = {Value(2200.0)}; invoke(t255733, NM(218), SITE(165262), t255734, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t255735 = e_105687; ({ const Value t255736[] = {Value(2200.0)}; invoke(t255735, NM(218), SITE(165263), t255736, uint32_t(1)); }); }))))); (t255738 * ({ double t255737 = (0.7 + (0.8 * num(get(e_105687, NM(732), SITE(165265))))); (t255737 + (0.5 * num(get(e_105687, NM(352), SITE(165266))))); })); }); (t255739 * double(less(get(e_105687, NM(203), SITE(165267)), Value(1900.0), 0))); }));
}
// function 153801
Value w18292(const Call& c) { (void)c;     Value e_105710 = c[0]; 
return Value(({ Value t255899 = ({ const Value t255895 = e_105710; ({ const Value t255896[] = {TX(97), TX(2044), TX(8389), TX(1996), TX(666)}; invoke(t255895, NM(54), SITE(165350), t255896, uint32_t(5)); }); }); (num(t255899) * ({ double t255898 = ({ double t255897 = (num(get(e_105710, NM(3949), SITE(165351))) * 1.6); (t255897 + (num(get(e_105710, NM(732), SITE(165352))) * 1.3)); }); (t255898 + (0.2 * num(get(e_105710, NM(293), SITE(165353))))); })); }));
}
// function 153804
Value w18295(const Call& c) { (void)c;     Value e_105713 = c[0]; 
return Value((({ Value t255914 = ({ const Value t255910 = e_105713; ({ const Value t255911[] = {TX(97), TX(2044)}; invoke(t255910, NM(54), SITE(165358), t255911, uint32_t(2)); }); }); (num(t255914) * num(({ const Value t255912 = e_105713; ({ const Value t255913[] = {Value(2.0), Value(8.0)}; invoke(t255912, NM(405), SITE(165359), t255913, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153854
Value w18341(const Call& c) { (void)c;     Value e_105759 = c[0]; 
return Value((({ Value t256208 = ({ const Value t256204 = e_105759; ({ const Value t256205[] = {TX(14451), TX(61), TX(237)}; invoke(t256204, NM(54), SITE(165531), t256205, uint32_t(3)); }); }); (num(t256208) * num(({ const Value t256206 = e_105759; ({ const Value t256207[] = {Value((-1.0)), Value(3.0)}; invoke(t256206, NM(405), SITE(165532), t256207, uint32_t(2)); }); }))); }) * 1.1));
}
// function 153858
Value w18345(const Call& c) { (void)c;     Value e_105763 = c[0]; 
return Value(({ double t256238 = ({ Value t256235 = ({ const Value t256231 = e_105763; ({ const Value t256232[] = {TX(2185), TX(61), TX(14451)}; invoke(t256231, NM(54), SITE(165542), t256232, uint32_t(3)); }); }); (num(t256235) * num(({ const Value t256233 = e_105763; ({ const Value t256234[] = {Value((-3.0)), Value(2.0)}; invoke(t256233, NM(405), SITE(165543), t256234, uint32_t(2)); }); }))); }); (t256238 * num(add(Value(0.3), ({ const Value t256236 = e_105763; ({ const Value t256237[] = {Value(35.0), Value(230.0)}; invoke(t256236, NM(438), SITE(165544), t256237, uint32_t(2)); }); })))); }));
}
// function 153872
Value w18369(const Call& c) { (void)c;     Value e_105787 = c[0]; 
return Value(({ Value t256414 = ({ const Value t256412 = e_105787; ({ const Value t256413[] = {TX(237)}; invoke(t256412, NM(54), SITE(165642), t256413, uint32_t(1)); }); }); (num(t256414) * (equal(get(e_105787, NM(404), SITE(165643)), TX(2223)) ? 0.35 : 1.0)); }));
}
// thunder 154260
Value w18430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257223 = c[0]; if (t257223.undef()) t257223 = Value(0.0); Value wait_105980 = t257223; 
(void)({ const Value t257224 = get(self, NM(2121), SITE(166372)); ({ const Value t257225[] = {made(SHAPE(2510), {add(get(self, NM(153), SITE(166373)), wait_105980), Value(function(w18431, "do", 0, {self}, 2))})}; invoke(t257224, NM(2), SITE(166374), t257225, uint32_t(1)); }); });
return undefined;
}
// function 154279
Value w18434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_106001 = c[0]; Value b_106002 = c[1]; 
return Value(({ double t257286 = ({ double t257283 = ({ Value t257282 = get(a2_106001, NM(78), SITE(166417)); (num(t257282) - num(get(self, NM(1864), SITE(166418)))); }); Jhypot(t257283, num(get(a2_106001, NM(139), SITE(166419)))); }); (t257286 - ({ double t257285 = ({ Value t257284 = get(b_106002, NM(78), SITE(166420)); (num(t257284) - num(get(self, NM(1864), SITE(166421)))); }); Jhypot(t257285, num(get(b_106002, NM(139), SITE(166422)))); })); }));
}
// do 154331
Value w18442(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_106023 = c.fn->held_()[0]; const Value x_106034 = c.fn->held_()[1]; const Value z2_106035 = c.fn->held_()[2]; const double L5_106025 = num(c.fn->held_()[3]);   
return ({ const Value t257360 = get(self, NM(143), SITE(166501)); ({ const Value t257361[] = {made(SHAPE(2513), {element(({ const Value t257362 = self; ({ const Value t257363[] = {k_106023}; invoke(t257362, NM(3975), SITE(166502), t257363, uint32_t(1)); }); }), 0.0), TX(1583), x_106034, z2_106035, Value(12.0), Value(Jmin(43.0, num(({ const Value t257364 = self; ({ const Value t257365[] = {Value(L5_106025), x_106034, z2_106035, Value(12.0)}; invoke(t257364, NM(3974), SITE(166503), t257365, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t257360, NM(1065), SITE(166504), t257361, uint32_t(1)); }); });
}
// G21 155152
Value f18535(Value v_106365, Value c2_106358) { 
Value g_106366 = ({ const Value t258716 = c2_106358; invoke(t258716, NM(3929), SITE(167826), nullptr, uint32_t(0)); });
(void)({ const Value t258717 = v_106365; set(get(g_106366, NM(828), SITE(167827)), NM(536), t258717, SITE(167828)); t258717; });
return g_106366;
}
// function 156197
Value w18680(const Call& c) { (void)c;     Value a2_106910 = c[0]; Value c2_106911 = c[1]; 
return add(a2_106910, get(c2_106911, NM(59), SITE(169236)));
}
// function 156608
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107086 = c[0]; 
return ({ const Value t260856[] = {q2_107086}; call(G.evened_57, undefined, t260856, uint32_t(1)); });
}
// wires 157665
Value w18810(const Call& c) { (void)c;      
return null;
}
// grade 157704
Value w18817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t262379 = (num(({ const Value t262373 = ({ const Value t262371 = global(NM(51), SITE(170953)); ({ const Value t262372[] = {G.GROUNDS_4992}; invoke(t262371, NM(1374), SITE(170954), t262372, uint32_t(1)); }); }); ({ const Value t262374[] = {get(self, NM(392), SITE(170955))}; invoke(t262373, NM(383), SITE(170956), t262374, uint32_t(1)); }); })) * 10000.0); (t262379 + (truthy(get(self, NM(376), SITE(170960))) ? 0.0 : ({ double t262378 = (1.0 + Jround((num(({ const Value t262375 = self; ({ const Value t262376[] = {Value(12.0)}; invoke(t262375, NM(61), SITE(170957), t262376, uint32_t(1)); }); })) * 12.0))); (t262378 + (100.0 * Jround((num(({ const Value t262377 = get(get(self, NM(151), SITE(170958)), NM(302), SITE(170959)); truthy(t262377) ? t262377 : Value(0.0); })) / 3.0)))); }))); }));
}
// back 157723
Value w18821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107551 = c[0]; Value b_107552 = c[1]; const Value t262395 = c[2]; needObject(t262395); Value ground7_107553 = get(t262395, NM(392), SITE(170972)); Box* yh_107554 = box(get(t262395, NM(814), SITE(170973))); Value k_107555 = get(t262395, NM(164), SITE(170974)); Value eye5_107556 = get(t262395, NM(633), SITE(170975)); Value t262396 = get(t262395, NM(54), SITE(170976)); if (t262396.undef()) t262396 = Value(0.36); Value at18_107557 = t262396; Value t262397 = get(t262395, NM(119), SITE(170977)); if (t262397.undef()) t262397 = k_107555; Value base11_107558 = t262397; 
Value h4_107559 = get(self, NM(151), SITE(170978)); Value w_107560 = get(self, NM(745), SITE(170979));
if (!truthy(h4_107559)) {
return Value(false);
}
Value S37_107561 = ({ const Value t262398[] = {w_107560}; call(G.siteOf_2130, undefined, t262398, uint32_t(1)); }); bool strip6_107562 = !equal(get(self, NM(1230), SITE(170980)), Value(false)); Value foot8_107563 = ({ Value t262399 = yh_107554->v; add(t262399, Value((0.25 * num(k_107555)))); });
if (strip6_107562) {
(void)(yh_107554->v = Value(({ Value t262401 = ({ Value t262400 = get(b_107552, NM(8), SITE(170981)); add(t262400, Value(((num(foot8_107563) - num(get(b_107552, NM(8), SITE(170982)))) * 0.55))); }); Jmax(num(t262401), (num(foot8_107563) - ((equal(S37_107561, get(G.SITES_2121, NM(485), SITE(170983))) ? 0.9 : 1.2) * num(k_107555)))); })));
}
Value t_107564 = get(get(self, NM(3771), SITE(170984)), NM(133), SITE(170985)); Value sky3_107565 = ({ const Value t262402 = w_107560; ({ const Value t262403[] = {t_107564}; invoke(t262402, NM(347), SITE(170986), t262403, uint32_t(1)); }); }); double f3_107566 = (num(base11_107558) * G.D9_5147); double dz_107567 = Jmax((-8.0), ({ double t262404 = (f3_107566 / num(k_107555)); (t262404 - G.D9_5147); })); Value right2_107568 = ({ Value t262405 = get(b_107552, NM(7), SITE(170987)); add(t262405, get(b_107552, NM(4), SITE(170988))); }); Value own9_107569 = add(eye5_107556, Value(((num(get(b_107552, NM(4), SITE(170989))) * num(at18_107557)) / num(k_107555)))); double up6_107570 = ((num(ground7_107553) - num(yh_107554->v)) / num(k_107555)); double wide4_107571 = ((num(get(b_107552, NM(4), SITE(170990))) / 2.0) / f3_107566); double lift6_107572 = (({ Value t262406 = yh_107554->v; (num(t262406) - num(get(b_107552, NM(8), SITE(170991)))); }) / f3_107566); double az_107573 = ({ Value t262409 = get(get(sky3_107565, NM(292), SITE(170992)), NM(353), SITE(170993)); (num(t262409) - (num(({ const Value t262407 = w_107560; ({ const Value t262408[] = {get(self, NM(78), SITE(170994))}; invoke(t262407, NM(455), SITE(170995), t262408, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L5_107574 = ({ const Value t262410 = get(self, NM(287), SITE(170996)); ({ const Value t262411[] = {made(SHAPE(2600), {Value(({ Value t262412 = get(get(sky3_107565, NM(292), SITE(170997)), NM(350), SITE(170998)); (num(t262412) / G.RAD10_5142); })), Value((az_107573 - ({ double t262413 = G.TAU66_5143; (t262413 * Jround((az_107573 / G.TAU66_5143))); }))), Value((-std::sin(num(get(get(sky3_107565, NM(292), SITE(170999)), NM(353), SITE(171000)))))), Value((less(get(get(sky3_107565, NM(351), SITE(171005)), NM(350), SITE(171006)), Value(0.0), 1) ? ({ Value t262415 = get(get(sky3_107565, NM(351), SITE(171001)), NM(225), SITE(171002)); (num(t262415) * num(({ const Value t262414[] = {get(get(sky3_107565, NM(351), SITE(171003)), NM(350), SITE(171004)), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t262414, uint32_t(3)); }))); }) : 0.0)), t_107564, get(w_107560, NM(137), SITE(171007)), get(h4_107559, NM(207), SITE(171008)), get(h4_107559, NM(393), SITE(171009)), get(h4_107559, NM(134), SITE(171010)), get(h4_107559, NM(210), SITE(171011)), get(h4_107559, NM(529), SITE(171012)), get(h4_107559, NM(205), SITE(171013)), get(h4_107559, NM(206), SITE(171014)), get(h4_107559, NM(330), SITE(171015)), ({ const Value t262416[] = {h4_107559}; call(G.heavyOf_1877, undefined, t262416, uint32_t(1)); }), get(h4_107559, NM(1064), SITE(171016)), ({ const Value t262417 = get(h4_107559, NM(1024), SITE(171017)); truthy(t262417) ? t262417 : Value(0.0); }), Value(wide4_107571), Value(lift6_107572), get(get(w_107560, NM(79), SITE(171018)), NM(242), SITE(171019))})}; invoke(t262410, NM(197), SITE(171020), t262411, uint32_t(1)); }); });
(void)({ const Value t262420 = ({ const Value t262419 = self; Value t262418 = get(t262419, NM(1097), SITE(171021)); if (!truthy(t262418)) { t262418 = construct(G.Gone_405, nullptr, uint32_t(0)); set(t262419, NM(1097), t262418, SITE(171022)); } t262418; }); ({ const Value t262421[] = {get(self, NM(154), SITE(171023))}; invoke(t262420, NM(543), SITE(171024), t262421, uint32_t(1)); }); });
Value V5_107575 = get(self, NM(348), SITE(171025));
(void)({ const Value t262422 = V5_107575; ({ const Value t262423[] = {h4_107559, L5_107574, get(self, NM(154), SITE(171026)), own9_107569}; invoke(t262422, NM(1249), SITE(171027), t262423, uint32_t(4)); }); });
Value PX_107576 = Value(function(w18822, "PX", 2, {b_107552, at18_107557, own9_107569, Value(f3_107566), Value(dz_107567)}, 2)); Value PY_107577 = Value(function(w18823, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_107554), 0), Value(up6_107570), Value(f3_107566), Value(dz_107567)}, 2)); Value cover3_107578 = ({ const Value t262424[] = {({ const Value t262425 = get(h4_107559, NM(1024), SITE(171028)); truthy(t262425) ? t262425 : Value(0.0); })}; call(G.clamp4_260, undefined, t262424, uint32_t(1)); }); Value snow2_107579 = ({ const Value t262426[] = {get(L5_107574, NM(79), SITE(171029)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t262427 = (0.22 + (0.16 * num(get(L5_107574, NM(351), SITE(171030))))); (t262427 + (0.62 * num(get(L5_107574, NM(293), SITE(171031))))); }))}; call(G.mixc2_2024, undefined, t262426, uint32_t(3)); }); Value day17_107581 = get(L5_107574, NM(293), SITE(171032)); double lit8_107582 = ({ Value t262432 = ({ const Value t262428[] = {get(L5_107574, NM(378), SITE(171033)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_2059, undefined, t262428, uint32_t(5)); }); Jmax(num(t262432), (truthy(({ const bool t262431 = strip6_107562; !t262431 ? Value(t262431) : get(S37_107561, NM(352), SITE(171036)); })) ? ({ Value t262430 = ({ const Value t262429[] = {Value((9.0 - num(get(L5_107574, NM(378), SITE(171034))))), Value(0.0), Value(8.0)}; call(G.ease_263, undefined, t262429, uint32_t(3)); }); (num(t262430) * (1.0 - (0.5 * num(get(L5_107574, NM(293), SITE(171035)))))); }) : 0.0)); }); double need3_107583 = ({ double t262435 = (num(({ const Value t262433[] = {get(h4_107559, NM(134), SITE(171037)), Value(0.3), Value(0.6)}; call(G.ease_263, undefined, t262433, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit8_107582, t262435), (num(({ const Value t262434[] = {get(h4_107559, NM(1209), SITE(171038)), Value(0.3), Value(0.7)}; call(G.ease_263, undefined, t262434, uint32_t(3)); })) * 0.6)); });
Value R5_107584 = ({ const Value t262439 = ({ Value t262437; t262437 = ({ const Value t262438 = get(get(w_107560, NM(79), SITE(171039)), NM(435), SITE(171040)); if (t262438.none()) goto L262436; element(t262438, get(h4_107559, NM(404), SITE(171041))); }); L262436: t262437; }); truthy(t262439) ? t262439 : Value(object()); }); Value g0_107585 = (equal(Value(kindOf(get(R5_107584, NM(392), SITE(171045)))), TX(125)) ? ({ const Value t262440 = R5_107584; ({ const Value t262441[] = {Value(Jmod(num(({ Value t262442 = get(w_107560, NM(377), SITE(171042)); add(t262442, Value((num(t_107564) / 24.0))); })), 365.0))}; invoke(t262440, NM(392), SITE(171043), t262441, uint32_t(1)); }); }) : get(R5_107584, NM(392), SITE(171044))); Value soil_107586 = f18824(({ const Value t262443 = L5_107574; ({ const Value t262444[] = {(truthy(({ const Value t262445 = global(NM(175), SITE(171046)); ({ const Value t262446[] = {g0_107585}; invoke(t262445, NM(1574), SITE(171047), t262446, uint32_t(1)); }); })) ? g0_107585 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t262443, NM(297), SITE(171048), t262444, uint32_t(1)); }); }), cover3_107578, snow2_107579); Value pale2_107587 = ({ const Value t262447[] = {get(L5_107574, NM(49), SITE(171049)), G.WHITE34_5144, Value((0.12 * num(day17_107581)))}; call(G.mixc2_2024, undefined, t262447, uint32_t(3)); }); Value line10_107588 = ({ const Value t262448[] = {({ const Value t262449[] = {soil_107586, ({ const Value t262450 = L5_107574; ({ const Value t262451[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t262450, NM(297), SITE(171050), t262451, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_2024, undefined, t262449, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_2024, undefined, t262448, uint32_t(3)); }); Value K2_107589 = ({ const Value t262458 = made(SHAPE(2601), {c2_107551, b_107552, right2_107568, ({ Value t262452 = get(b_107552, NM(8), SITE(171051)); add(t262452, get(b_107552, NM(203), SITE(171052))); }), get(self, NM(582), SITE(171053)), get(w_107560, NM(79), SITE(171054)), made(SHAPE(2602), {({ const Value t262453 = get(self, NM(188), SITE(171055)); truthy(t262453) ? t262453 : Value(0.0); }), t_107564, own9_107569}), own9_107569, Value(std::fabs(num(({ const Value t262454 = get(self, NM(188), SITE(171056)); truthy(t262454) ? t262454 : Value(0.0); })))), ({ const Value t262455 = get(self, NM(188), SITE(171057)); truthy(t262455) ? t262455 : Value(0.0); }), Value(f3_107566), k_107555, Value(dz_107567), PX_107576, PY_107577, Value(up6_107570), yh_107554->v, Value((num(own9_107569) - ((num(get(b_107552, NM(4), SITE(171058))) * num(at18_107557)) / num(k_107555)))), add(own9_107569, Value((({ Value t262456 = get(b_107552, NM(4), SITE(171059)); (num(t262456) * (1.0 - num(at18_107557))); }) / num(k_107555)))), L5_107574, line10_107588, pale2_107587, cover3_107578, h4_107559, get(self, NM(154), SITE(171060)), G.css2_2023, G.mixc2_2024, G.WHITE34_5144, G.LAMP8_5145, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t262457 = get(self, NM(188), SITE(171061)); truthy(t262457) ? t262457 : Value(0.0); }))) * 0.03)), own9_107569, get(get(w_107560, NM(79), SITE(171062)), NM(435), SITE(171063)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_107559, NM(205), SITE(171064))))) * 55.0)))), Value(need3_107583), Value(need3_107583)}); set(self, NM(1157), t262458, SITE(171065)); t262458; });
(void)({ const Value t262459 = global(NM(51), SITE(171066)); ({ const Value t262460[] = {K2_107589, made(SHAPE(2603), {at18_107557, foot8_107563, S37_107561, snow2_107579, k_107555})}; invoke(t262459, NM(470), SITE(171067), t262460, uint32_t(2)); }); });
if (truthy(({ const bool t262461 = strip6_107562; !t262461 ? Value(t262461) : get(S37_107561, NM(279), SITE(171068)); }))) {
{
(void)({ const Value t262463 = ({ const Value t262462[] = {get(L5_107574, NM(13), SITE(171069))}; call(G.css2_2023, undefined, t262462, uint32_t(1)); }); set(c2_107551, NM(27), t262463, SITE(171070)); t262463; });
(void)({ const Value t262464 = c2_107551; ({ const Value t262465[] = {get(b_107552, NM(7), SITE(171071)), get(b_107552, NM(8), SITE(171072)), get(b_107552, NM(4), SITE(171073)), get(b_107552, NM(203), SITE(171074))}; invoke(t262464, NM(46), SITE(171075), t262465, uint32_t(4)); }); });
(void)({ const Value t262466 = self; ({ const Value t262467[] = {K2_107589, ({ const Value t262468 = L5_107574; ({ const Value t262469[] = {get(S37_107561, NM(1443), SITE(171076))}; invoke(t262468, NM(297), SITE(171077), t262469, uint32_t(1)); }); }), Value(need3_107583), snow2_107579, soil_107586}; invoke(t262466, NM(1499), SITE(171078), t262467, uint32_t(5)); }); });
return K2_107589;
}
}
if (strip6_107562) {
{
Value e_107597 = ({ const Value t262473 = ({ Value t262471; t262471 = ({ const Value t262472 = get(get(w_107560, NM(79), SITE(171079)), NM(1455), SITE(171080)); if (t262472.none()) goto L262470; get(t262472, NM(633), SITE(171081)); }); L262470: t262471; }); truthy(t262473) ? t262473 : Value(1.9); });
(void)({ Value t262475 = get(self, NM(582), SITE(171083)); ({ const Value t262474 = get(self, NM(154), SITE(171082)); set(t262475, NM(154), t262474, SITE(171084)); t262474; }); });
Value B13_107598 = ({ Obj* t262476 = object(2); copyInto(t262476, b_107552); t262476->put(NM(203), Value(((num(foot8_107563) - num(get(b_107552, NM(8), SITE(171085)))) + 3.0))); Value{t262476}; });
(void)({ Value t262481 = get(self, NM(582), SITE(171086)); f2246(c2_107551, B13_107598, t262481, made(SHAPE(2604), {add(get(self, NM(78), SITE(171087)), own9_107569), ({ const Value t262477 = get(self, NM(188), SITE(171088)); truthy(t262477) ? t262477 : Value(0.0); }), t_107564, get(self, NM(154), SITE(171089)), at18_107557, base11_107558, Value((-dz_107567)), Value(({ double t262480 = ({ Value t262479 = ({ Value t262478 = yh_107554->v; add(t262478, Value((num(base11_107558) * num(e_107597)))); }); (num(t262479) - num(get(b_107552, NM(8), SITE(171090)))); }); (t262480 / num(get(B13_107598, NM(203), SITE(171091)))); })), TX(1910), Value(0.0), Value((truthy(get(S37_107561, NM(1508), SITE(171092))) ? 200.0 : 0.0))})); });
(void)({ const Value t262482 = V5_107575; ({ const Value t262483[] = {K2_107589}; invoke(t262482, NM(347), SITE(171093), t262483, uint32_t(1)); }); });
Value as_107599 = ({ const Value t262484 = L5_107574; ({ const Value t262485[] = {({ const Value t262486 = get(S37_107561, NM(1443), SITE(171094)); truthy(t262486) ? t262486 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t262484, NM(297), SITE(171095), t262485, uint32_t(1)); }); });
(void)({ const Value t262487 = self; ({ const Value t262488[] = {K2_107589, as_107599, Value(need3_107583), snow2_107579, soil_107586}; invoke(t262487, NM(1499), SITE(171096), t262488, uint32_t(5)); }); });
return K2_107589;
}
}
(void)({ const Value t262490 = ({ const Value t262489[] = {get(L5_107574, NM(303), SITE(171097))}; call(G.css2_2023, undefined, t262489, uint32_t(1)); }); set(c2_107551, NM(27), t262490, SITE(171098)); t262490; });
(void)({ const Value t262491 = c2_107551; ({ const Value t262492[] = {get(b_107552, NM(7), SITE(171099)), Value((num(yh_107554->v) - 1.0)), get(b_107552, NM(4), SITE(171100)), Value((({ Value t262494 = ({ Value t262493 = get(b_107552, NM(8), SITE(171101)); add(t262493, get(b_107552, NM(203), SITE(171102))); }); (num(t262494) - num(yh_107554->v)); }) + 1.0))}; invoke(t262491, NM(46), SITE(171103), t262492, uint32_t(4)); }); });
(void)({ Value t262496 = get(b_107552, NM(7), SITE(171104)); Value t262497 = get(b_107552, NM(8), SITE(171105)); Value t262498 = get(b_107552, NM(4), SITE(171106)); f2125(c2_107551, L5_107574, t262496, t262497, t262498, (({ Value t262495 = yh_107554->v; (num(t262495) - num(get(b_107552, NM(8), SITE(171107)))); }) + 1.0), undefined); });
(void)({ const Value t262499 = self; ({ const Value t262500[] = {K2_107589}; invoke(t262499, NM(3090), SITE(171108), t262500, uint32_t(1)); }); });
(void)({ const Value t262501 = V5_107575; ({ const Value t262502[] = {K2_107589}; invoke(t262501, NM(347), SITE(171109), t262502, uint32_t(1)); }); });
Value tall2_107590 = ({ const Value t262504 = ({ Value t262503 = made(SHAPE(2605), {Value(3.4), Value(1.6)}); element(t262503, get(get(w_107560, NM(79), SITE(171110)), NM(50), SITE(171111))); }); truthy(t262504) ? t262504 : Value(1.0); }); double H6_107591 = ({ Value t262505 = yh_107554->v; (num(t262505) - num(get(b_107552, NM(8), SITE(171112)))); });
for (Walk t262506(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t262506.next();) { const Value t262507 = listOf(t262506.now()); Value e_107600 = element(t262507, 0.0); Value a2_107601 = element(t262507, 1.0); Value sp_107602 = element(t262507, 2.0); Value far8_107603 = element(t262507, 3.0);
{
double veil4_107604 = (1.0 - std::exp(({ double t262508 = ((-3.912) * (truthy(e_107600) ? 1500.0 : 9000.0)); (t262508 / num(get(h4_107559, NM(205), SITE(171113)))); }))); Value col_107605 = ({ const Value t262509[] = {soil_107586, get(L5_107574, NM(303), SITE(171114)), Value(Jmax(num(far8_107603), veil4_107604))}; call(G.mixc2_2024, undefined, t262509, uint32_t(3)); }); double seen2_107606 = (1.0 - num(({ const Value t262510[] = {Value(veil4_107604), Value(0.75), Value(1.0)}; call(G.ease_263, undefined, t262510, uint32_t(3)); })));
if ((seen2_107606 < 0.02)) {
continue;
}
(void)({ const Value t262512 = ({ const Value t262511[] = {col_107605, Value(seen2_107606)}; call(G.css2_2023, undefined, t262511, uint32_t(2)); }); set(c2_107551, NM(27), t262512, SITE(171115)); t262512; });
(void)({ const Value t262513 = c2_107551; invoke(t262513, NM(180), SITE(171116), nullptr, uint32_t(0)); });
(void)({ const Value t262514 = c2_107551; ({ const Value t262515[] = {get(b_107552, NM(7), SITE(171117)), add(yh_107554->v, Value(1.0))}; invoke(t262514, NM(187), SITE(171118), t262515, uint32_t(2)); }); });
double sc_107607 = (60.0 * (truthy(e_107600) ? 0.8 : 1.0)); double off3_107608 = ((num(own9_107569) * num(sp_107602)) * sc_107607);
{ double x_107609 = ({ double t262517 = (num(get(b_107552, NM(7), SITE(171119))) - 8.0); (t262517 - Jmod((Jmod(num(add(get(b_107552, NM(7), SITE(171120)), Value(off3_107608))), 8.0) + 8.0), 8.0)); });
for (; ({ double t262518 = x_107609; less(Value(t262518), add(right2_107568, Value(8.0)), 2); }); (void)(x_107609 = (x_107609 + 8.0))) {
{
double u_107610 = ((x_107609 + off3_107608) / sc_107607);
(void)({ const Value t262519 = c2_107551; ({ const Value t262520[] = {Value(x_107609), Value(({ Value t262526 = yh_107554->v; (num(t262526) - Jmin((H6_107591 * 0.7), ({ double t262525 = ({ double t262521 = (H6_107591 * num(a2_107601)); (t262521 * num((truthy(e_107600) ? Value(1.0) : tall2_107590))); }); (t262525 * ({ double t262524 = (0.75 + (0.5 * num(({ const Value t262522[] = {get(w_107560, NM(137), SITE(171121)), add(Value(1501.0), e_107600), Value((u_107610 * 0.5))}; call(G.noise_265, undefined, t262522, uint32_t(3)); })))); (t262524 + (0.25 * num(({ const Value t262523[] = {get(w_107560, NM(137), SITE(171122)), add(Value(1503.0), e_107600), Value((u_107610 * 1.7))}; call(G.noise_265, undefined, t262523, uint32_t(3)); })))); })); }))); }))}; invoke(t262519, NM(186), SITE(171123), t262520, uint32_t(2)); }); });
}
} }
(void)({ const Value t262527 = c2_107551; ({ const Value t262528[] = {right2_107568, add(yh_107554->v, Value(1.0))}; invoke(t262527, NM(186), SITE(171124), t262528, uint32_t(2)); }); });
(void)({ const Value t262529 = c2_107551; invoke(t262529, NM(182), SITE(171125), nullptr, uint32_t(0)); });
}
}
{
Value q2_107611 = ({ const Value t262530 = c2_107551; ({ const Value t262531[] = {Value(0.0), yh_107554->v, Value(0.0), ground7_107553}; invoke(t262530, NM(295), SITE(171126), t262531, uint32_t(4)); }); });
(void)({ const Value t262532 = q2_107611; ({ const Value t262533[] = {Value(0.0), ({ const Value t262534[] = {({ const Value t262535[] = {soil_107586, get(L5_107574, NM(303), SITE(171127)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_107559, NM(205), SITE(171128)))))))))}; call(G.mixc2_2024, undefined, t262535, uint32_t(3)); })}; call(G.css2_2023, undefined, t262534, uint32_t(1)); })}; invoke(t262532, NM(45), SITE(171129), t262533, uint32_t(2)); }); });
(void)({ const Value t262536 = q2_107611; ({ const Value t262537[] = {Value(1.0), ({ const Value t262538[] = {soil_107586}; call(G.css2_2023, undefined, t262538, uint32_t(1)); })}; invoke(t262536, NM(45), SITE(171130), t262537, uint32_t(2)); }); });
(void)({ const Value t262539 = q2_107611; set(c2_107551, NM(27), t262539, SITE(171131)); t262539; });
(void)({ const Value t262540 = c2_107551; ({ const Value t262541[] = {get(b_107552, NM(7), SITE(171132)), yh_107554->v, get(b_107552, NM(4), SITE(171133)), Value(({ Value t262543 = ({ Value t262542 = get(b_107552, NM(8), SITE(171134)); add(t262542, get(b_107552, NM(203), SITE(171135))); }); (num(t262543) - num(yh_107554->v)); }))}; invoke(t262540, NM(46), SITE(171136), t262541, uint32_t(4)); }); });
}
(void)({ const Value t262544 = self; ({ const Value t262545[] = {K2_107589, ({ const Value t262546 = L5_107574; ({ const Value t262547[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t262546, NM(297), SITE(171137), t262547, uint32_t(1)); }); }), Value(need3_107583), snow2_107579, soil_107586}; invoke(t262544, NM(1499), SITE(171138), t262545, uint32_t(5)); }); });
return K2_107589;
}
// function 158233
Value w18887(const Call& c) { (void)c;     Value p_108032 = c[0]; 
return element(p_108032, 0.0);
}
// step 159482
Value w18994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t264622 = c[0]; needObject(t264622); Value v_108518 = get(t264622, NM(188), SITE(172949)); Value dt_108519 = get(t264622, NM(2592), SITE(172950)); Value red_108520 = get(t264622, NM(24), SITE(172951)); Value t264623 = get(t264622, NM(1994), SITE(172952)); if (t264623.undef()) t264623 = Value(0.0); Value gas_108521 = t264623; Value t264624 = get(t264622, NM(209), SITE(172953)); if (t264624.undef()) t264624 = Value(0.0); Value foot8_108522 = t264624; Value t264625 = get(t264622, NM(2563), SITE(172954)); if (t264625.undef()) t264625 = Value(0.0); Value cruise_108523 = t264625; Value t264626 = get(t264622, NM(113), SITE(172955)); if (t264626.undef()) t264626 = Value(0.0); Value box11_108524 = t264626; Value t264627 = get(t264622, NM(38), SITE(172956)); if (t264627.undef()) t264627 = Value(1.0); Value gear_108525 = t264627; Value t264628 = get(t264622, NM(0), SITE(172957)); if (t264628.undef()) t264628 = Value(2000.0); Value rpm_108526 = t264628; Value t264629 = get(t264622, NM(1992), SITE(172958)); if (t264629.undef()) t264629 = Value(800.0); Value idle5_108527 = t264629; Value t264630 = get(t264622, NM(1973), SITE(172959)); if (t264630.undef()) t264630 = Value(6000.0); Value redline_108528 = t264630; Value t264631 = get(t264622, NM(2569), SITE(172960)); if (t264631.undef()) t264631 = Value(0.0); Value shifting_108529 = t264631; 
if (!less(dt_108519, Value(0.0), 1)) {
return (truthy(get(self, NM(132), SITE(172962))) ? get(self, NM(590), SITE(172961)) : null);
}
(void)({ const Value t264632 = self; const Value t264634 = get(t264632, NM(1030), SITE(172963)); const Value t264635 = add(t264634, dt_108519); set(t264632, NM(1030), t264635, SITE(172964)); t264635; });
(void)({ const Value t264636 = self; const Value t264638 = get(t264636, NM(153), SITE(172965)); const Value t264639 = add(t264638, dt_108519); set(t264636, NM(153), t264639, SITE(172966)); t264639; });
if (equal(get(self, NM(1269), SITE(172967)), null)) {
(void)({ const Value t264640 = v_108518; set(self, NM(1269), t264640, SITE(172968)); t264640; });
}
if (less(get(self, NM(1030), SITE(172969)), Value(0.2), 1)) {
{
(void)({ const Value t264641 = self; const Value t264643 = get(t264641, NM(2618), SITE(172970)); const Value t264644 = add(t264643, Value((({ Value t264647 = ({ const Value t264645[] = {Value(({ double t264646 = (num(get(self, NM(1269), SITE(172971))) - num(v_108518)); (t264646 / num(get(self, NM(1030), SITE(172972)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp27_5220, undefined, t264645, uint32_t(3)); }); (num(t264647) - num(get(self, NM(2618), SITE(172973)))); }) * 0.6))); set(t264641, NM(2618), t264644, SITE(172974)); t264644; });
(void)({ const Value t264648 = v_108518; set(self, NM(1269), t264648, SITE(172975)); t264648; });
(void)({ const double t264649 = 0.0; set(self, NM(1030), Value(t264649), SITE(172976)); t264649; });
}
}
if (((((!truthy(red_108520) || less(gas_108521, Value(0.05), 1)) || less(cruise_108523, Value(0.0), 1)) || less(v_108518, Value((-0.2)), 0)) || (less(foot8_108522, Value(0.05), 1) && !truthy(get(self, NM(132), SITE(172977)))))) {
{
(void)({ const bool t264650 = false; set(self, NM(132), Value(t264650), SITE(172978)); t264650; });
(void)({ const double t264651 = 0.0; set(self, NM(127), Value(t264651), SITE(172979)); t264651; });
return null;
}
}
double dv3_108530 = Jmax(0.0, (num(v_108518) - num(get(red_108520, NM(188), SITE(172980))))); double need3_108531 = ((dv3_108530 * dv3_108530) / (2.0 * Jmax(0.4, num(get(red_108520, NM(248), SITE(172981))))));
if (!truthy(get(self, NM(132), SITE(172982)))) {
{
if (((((need3_108531 < 1.0) || (need3_108531 > 5.0)) || less(get(red_108520, NM(248), SITE(172983)), Value(1.0), 0)) || less(v_108518, Value(1.0), 0))) {
return null;
}
(void)({ const bool t264652 = true; set(self, NM(132), Value(t264652), SITE(172984)); t264652; });
(void)({ const double t264653 = 0.0; set(self, NM(127), Value(t264653), SITE(172985)); t264653; });
}
}
if (less(v_108518, Value(0.15), 0)) {
(void)({ const double t264654 = 0.35; set(self, NM(127), Value(t264654), SITE(172986)); t264654; });
} else {
{
double want_108533 = Jmin(4.5, ((less(get(red_108520, NM(248), SITE(172987)), Value(1.5), 0) && less(v_108518, Value(2.0), 0)) ? 1.6 : need3_108531));
(void)({ const Value t264658 = ({ const Value t264655[] = {({ Value t264657 = get(self, NM(127), SITE(172988)); add(t264657, Value((num(({ const Value t264656[] = {Value(((want_108533 - num(get(self, NM(2618), SITE(172989)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp27_5220, undefined, t264656, uint32_t(3)); })) * num(dt_108519)))); }), Value(0.0), Value(0.7)}; call(G.clamp27_5220, undefined, t264655, uint32_t(3)); }); set(self, NM(127), t264658, SITE(172990)); t264658; });
}
}
Value act5_108532 = Value(array());
if (truthy(({ const Value t264663 = ({ const Value t264661 = ({ const Value t264660 = ({ const Value t264659 = box11_108524; !truthy(t264659) ? t264659 : Value(less(gear_108525, Value(1.0), 1)); }); !truthy(t264660) ? t264660 : Value(!truthy(shifting_108529)); }); !truthy(t264661) ? t264661 : Value(less(get(self, NM(153), SITE(172991)), Value(0.45), 1)); }); !truthy(t264663) ? t264663 : Value(less(rpm_108526, Value(({ double t264662 = (num(idle5_108527) * 1.7); Jmax(t264662, (num(redline_108528) * 0.24)); })), 0)); }))) {
{
(void)({ const double t264664 = 0.0; set(self, NM(153), Value(t264664), SITE(172992)); t264664; });
(void)({ const Value t264665 = act5_108532; ({ const Value t264666[] = {TX(2962)}; invoke(t264665, NM(2), SITE(172993), t264666, uint32_t(1)); }); });
}
}
return ({ const Value t264667 = made(SHAPE(2622), {get(self, NM(127), SITE(172994)), Value(0.0), Value(true), act5_108532}); set(self, NM(590), t264667, SITE(172995)); t264667; });
}
// today 160412
Value w19069(const Call& c) { (void)c;      
Value d_108897 = construct(global(NM(550), SITE(174199)), nullptr, uint32_t(0));
return Value(Jround(((num(d_108897) - num(({ const Value t265919[] = {({ const Value t265920 = d_108897; invoke(t265920, NM(4080), SITE(174200), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(550), SITE(174201)), t265919, uint32_t(3)); }))) / 86400000.0)));
}
// guide 161082
Value w19131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_109088 = c[0]; 
if (truthy(get(self, NM(421), SITE(175419)))) {
return null;
}
Value auto3_109089 = ({ const Value t266919 = ({ const Value t266916 = ({ const Value t266911[] = {get(({ const Value t266912 = get(self, NM(3778), SITE(175420)); invoke(t266912, NM(4077), SITE(175421), nullptr, uint32_t(0)); }), NM(2503), SITE(175422))}; call(G.helps_5227, undefined, t266911, uint32_t(1)); }); !truthy(t266916) ? t266916 : Value(!truthy(({ Value t266914; t266914 = ({ const Value t266915 = get(self, NM(4099), SITE(175423)); if (t266915.none()) goto L266913; get(t266915, NM(1845), SITE(175424)); }); L266913: t266914; }))); }); !truthy(t266919) ? t266919 : Value(!truthy(({ const Value t266917 = regex(TX(14667), ""); ({ const Value t266918[] = {get(get(get(self, NM(1060), SITE(175425)), NM(2417), SITE(175426)), NM(485), SITE(175427))}; invoke(t266917, NM(231), SITE(175428), t266918, uint32_t(1)); }); }))); }); Value D10_109090 = get(self, NM(1060), SITE(175429)); Value f3_109091 = get(self, NM(478), SITE(175430)); Value n3_109092 = get(self, NM(110), SITE(175431)); Value fresh5_109093 = ({ const Value t266922 = n3_109092; !truthy(t266922) ? t266922 : Value(({ double t266921 = ({ Value t266920 = get(self, NM(154), SITE(175432)); (num(t266920) - num(get(n3_109092, NM(153), SITE(175433)))); }); less(Value(t266921), get(n3_109092, NM(96), SITE(175434)), 0); })); }); Value booked_109094 = ({ const Value t266924 = ({ const Value t266923 = get(D10_109090, NM(391), SITE(175435)); !truthy(t266923) ? t266923 : Value(!truthy(get(D10_109090, NM(419), SITE(175436)))); }); !truthy(t266924) ? t266924 : Value(!equal(get(f3_109091, NM(559), SITE(175437)), TX(14405))); }); bool rest5_109095 = equal(({ Value t266926; t266926 = ({ const Value t266927 = get(f3_109091, NM(561), SITE(175438)); if (t266927.none()) goto L266925; get(t266927, NM(57), SITE(175439)); }); L266925: t266926; }), TX(42)); Value key7_109096 = (rest5_109095 ? TX(14692) : TX(14693));
Value k_109098 = (truthy(({ const Value t266930 = booked_109094; !truthy(t266930) ? t266930 : Value(!truthy(({ const Value t266929 = fresh5_109093; !truthy(t266929) ? t266929 : Value(equal(get(n3_109092, NM(164), SITE(175442)), TX(216))); }))); })) ? TX(3260) : (truthy(({ const Value t266928 = fresh5_109093; !truthy(t266928) ? t266928 : Value(!equal(get(n3_109092, NM(164), SITE(175441)), TX(2519))); })) ? get(n3_109092, NM(164), SITE(175440)) : TX(2)));
if (!truthy(k_109098)) {
return null;
}
Value next3_109099 = (equal(k_109098, TX(241)) ? ({ const Value t266931 = get(self, NM(150), SITE(175443)); ({ const Value t266932[] = {get(self, NM(1864), SITE(175444)), TX(41)}; invoke(t266931, NM(442), SITE(175445), t266932, uint32_t(2)); }); }) : (equal(k_109098, TX(14690)) ? ({ const Value t266933 = get(self, NM(150), SITE(175446)); ({ const Value t266934[] = {add(get(n3_109092, NM(131), SITE(175447)), Value(1.0)), get(n3_109092, NM(57), SITE(175448))}; invoke(t266933, NM(442), SITE(175449), t266934, uint32_t(2)); }); }) : null));
if (equal(k_109098, TX(14690))) {
return f19132(glue({TX(14694), (truthy(next3_109099) ? glue({TX(14695), ({ const Value t266935[] = {Value(({ double t266937 = ({ Value t266936 = get(next3_109099, NM(78), SITE(175450)); (num(t266936) - num(get(G.STOP_824, NM(131), SITE(175451)))); }); (t266937 - num(get(self, NM(1864), SITE(175452)))); }))}; call(far8_109088, undefined, t266935, uint32_t(1)); })}) : TX(14696))}), TX(5238), undefined, rest5_109095, n3_109092);
}
if (equal(k_109098, TX(216))) {
return f19132(TX(14697), TX(3024), undefined, rest5_109095, n3_109092);
}
if (truthy(({ const Value t266939 = ({ const Value t266938 = booked_109094; !truthy(t266938) ? t266938 : fresh5_109093; }); !truthy(t266939) ? t266939 : Value(equal(get(n3_109092, NM(164), SITE(175453)), TX(2519))); }))) {
return f19132(glue({TX(14698), key7_109096, TX(14699)}), TX(3024), undefined, rest5_109095, n3_109092);
}
if (equal(k_109098, TX(3260))) {
return f19132(glue({TX(14700), ({ const Value t266940[] = {get(f3_109091, NM(3835), SITE(175454))}; call(far8_109088, undefined, t266940, uint32_t(1)); }), (truthy(({ Value t266942; t266942 = ({ const Value t266943 = get(self, NM(4103), SITE(175455)); if (t266943.none()) goto L266941; get(t266943, NM(128), SITE(175456)); }); L266941: t266942; })) ? TX(14701) : TX(2))}), TX(3024), undefined, rest5_109095, n3_109092);
}
return (equal(k_109098, TX(1197)) ? f19132(glue({TX(14702), (truthy(auto3_109089) ? (rest5_109095 ? TX(14703) : TX(14704)) : (rest5_109095 ? TX(14705) : TX(14706)))}), TX(3024), Value(false), rest5_109095, n3_109092) : (equal(k_109098, TX(3524)) ? f19132(TX(14707), TX(2), undefined, rest5_109095, n3_109092) : f19132(glue({TX(14708), (truthy(next3_109099) ? glue({TX(14709), ({ const Value t266944[] = {Value(({ Value t266945 = get(next3_109099, NM(78), SITE(175457)); (num(t266945) - num(get(self, NM(1864), SITE(175458)))); }))}; call(far8_109088, undefined, t266944, uint32_t(1)); })}) : TX(14710))}), TX(2), undefined, rest5_109095, n3_109092)));
}
// thirsty 161187
Value w19140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_109134 = c[0]; 
Value n3_109135 = ({ const Value t267083 = get(self, NM(150), SITE(175677)); ({ const Value t267084[] = {get(self, NM(1864), SITE(175678)), TX(41)}; invoke(t267083, NM(442), SITE(175679), t267084, uint32_t(2)); }); }); Value dry6_109136 = ({ Value t267086; t267086 = ({ const Value t267088 = get(({ const Value t267087 = get(self, NM(3778), SITE(175680)); invoke(t267087, NM(4077), SITE(175681), nullptr, uint32_t(0)); }), NM(2503), SITE(175682)); if (t267088.none()) goto L267085; get(t267088, NM(478), SITE(175683)); }); L267085: t267086; });
if (truthy(n3_109135)) {
{
double far8_109137 = ({ Value t267089 = get(n3_109135, NM(78), SITE(175684)); (num(t267089) - num(get(self, NM(1864), SITE(175685)))); });
if ((!(({ Value t267090 = get(self, NM(154), SITE(175686)); (num(t267090) - num(get(self, NM(4090), SITE(175687)))); }) < 60.0) || ((far8_109137 < 1500.0) && less(get(self, NM(4116), SITE(175688)), Value(1500.0), 1)))) {
(void)({ const Value t267091 = get(self, NM(154), SITE(175689)); set(self, NM(4090), t267091, SITE(175690)); t267091; });
}
(void)({ const double t267092 = far8_109137; set(self, NM(4116), Value(t267092), SITE(175691)); t267092; });
if ((({ Value t267093 = get(self, NM(154), SITE(175692)); (num(t267093) - num(get(self, NM(4090), SITE(175693)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_109135) ? listed({(truthy(dry6_109136) ? glue({TX(14741), ({ const Value t267094[] = {Value(({ Value t267095 = get(n3_109135, NM(78), SITE(175694)); (num(t267095) - num(get(self, NM(1864), SITE(175695)))); }))}; call(d_109134, undefined, t267094, uint32_t(1)); })}) : glue({TX(14742), ({ const Value t267096[] = {Value(({ Value t267097 = get(n3_109135, NM(78), SITE(175696)); (num(t267097) - num(get(self, NM(1864), SITE(175697)))); }))}; call(d_109134, undefined, t267096, uint32_t(1)); })})), (truthy(dry6_109136) ? TX(5238) : TX(2))}) : null);
}
// u16 161912
double f19221(double i_109533, Value b_109523) { 
return ({ double t268346 = double(int32_t(u32(num(element(b_109523, i_109533))) << (u32(8.0) & 31))); double(i32(t268346) | i32(num(element(b_109523, (i_109533 + 1.0))))); });
}
// function 161959
Value w19222(const Call& c) { (void)c;   const Value b_109523 = c.fn->held_()[0]; Box* i_109536 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_109552 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_109555 = c[0]; 
return Value(({ Value t268348 = get(q2_109555, NM(50), SITE(177128)); equal(t268348, element(b_109523, ({ Value t268347 = add(i_109536->v, Value(1.0)); add(t268347, Value((num(k_109552->v) * 2.0))); }))); }));
}
// function 162177
Value w19250(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109686 = c.fn->held_()[0];   
return ({ const Value t268619 = self; ({ const Value t268620[] = {(equal(get(get(b_109686, NM(80), SITE(177310)), NM(204), SITE(177311)), TX(2)) ? null : Value(num(get(get(b_109686, NM(80), SITE(177308)), NM(204), SITE(177309)))))}; invoke(t268619, NM(1010), SITE(177312), t268620, uint32_t(1)); }); });
}
// name 162732
Value w19303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_109918 = c[0]; 
if (!truthy(code_109918)) {
return TX(2);
}
if (truthy(({ const Value t269214 = code_109918; ({ const Value t269215[] = {TX(1)}; invoke(t269214, NM(306), SITE(177879), t269215, uint32_t(1)); }); }))) {
return ({ const Value t269219 = ({ const Value t269217 = ({ const Value t269216[] = {code_109918}; call(G.codes_5299, undefined, t269216, uint32_t(1)); }); ({ const Value t269218[] = {Value(function(w19304, "", 1, {self}, 2))}; invoke(t269217, NM(16), SITE(177880), t269218, uint32_t(1)); }); }); ({ const Value t269220[] = {TX(14893)}; invoke(t269219, NM(17), SITE(177881), t269220, uint32_t(1)); }); });
}
if (equal(element(code_109918, 0.0), TX(250))) {
return ({ const Value t269227 = ({ Value t269224 = ({ const Value t269221 = self; invoke(t269221, NM(4156), SITE(177882), nullptr, uint32_t(0)); }); element(t269224, num(({ const Value t269222 = code_109918; ({ const Value t269223[] = {Value(1.0)}; invoke(t269222, NM(232), SITE(177883), t269223, uint32_t(1)); }); }))); }); truthy(t269227) ? t269227 : glue({TX(14894), Value((num(({ const Value t269225 = code_109918; ({ const Value t269226[] = {Value(1.0)}; invoke(t269225, NM(232), SITE(177884), t269226, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_109919 = num(element(code_109918, 1.0)); Value d_109920 = element(code_109918, 2.0);
return (truthy(element(listed({TX(14897), TX(14897), TX(14898), TX(14898)}), n3_109919)) ? glue({((n3_109919 < 2.0) ? TX(14672) : TX(14671)), TX(14895), (truthy(Jmod(n3_109919, 2.0)) ? (equal(d_109920, TX(321)) ? TX(376) : TX(2962)) : (equal(d_109920, TX(321)) ? TX(13) : TX(9)))}) : glue({TX(14896), Value((n3_109919 + 1.0)), d_109920}));
}
// learn 162767
Value w19309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_109938 = c[0]; 
(void)({ const Value t269271 = done2_109938; set(self, NM(1030), t269271, SITE(177915)); t269271; });
(void)({ const Value t269272 = null; set(self, NM(119), t269272, SITE(177916)); t269272; });
return undefined;
}
// gear 163808
Value w19380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(265), SITE(178512)), NM(38), SITE(178513));
}
// function 164316
Value w19403(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_110466 = c.fn->held_()[0]; Box* n3_110467 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t270780[] = {seed2_110466, Value(513.0), (n3_110467->v = Value((num(n3_110467->v) + 1.0)))}; call(G.hash_264, undefined, t270780, uint32_t(3)); });
}
// ask 165231
Value w19456(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(9178), TX(14983), TX(14984)}), listed({TX(14985), TX(14986), TX(14987)})})});
}
// log 165306
Value w19480(const Call& c) { (void)c;     Value x_110648 = c[0]; Value k_110649 = c[1]; 
return glue({TX(15080), (equal(k_110649, TX(15070)) ? TX(15081) : TX(15082))});
}
// tease 165390
Value w19506(const Call& c) { (void)c;      
return TX(15178);
}
// act 165677
Value w19600(const Call& c) { (void)c;     Value x_110753 = c[0]; Value k_110754 = c[1]; 
(void)({ const double t271241 = 1.0; set(get(x_110753, NM(202), SITE(179979)), NM(2173), Value(t271241), SITE(179980)); t271241; });
(void)({ const Value t271242 = k_110754; set(get(x_110753, NM(202), SITE(179981)), NM(483), t271242, SITE(179982)); t271242; });
return undefined;
}
// only 165774
Value w19620(const Call& c) { (void)c;     Value x_110778 = c[0]; 
return Value(equal(get(get(x_110778, NM(202), SITE(180025)), NM(483), SITE(180026)), TX(1884)));
}
// whose 166691
Value w19761(const Call& c) { Globals& G = *now_; (void)c;     Value i_110956 = c[0]; Value f3_110957 = c[1]; 
return (truthy(({ const Value t271436 = listed({TX(2990), TX(2991)}); ({ const Value t271437[] = {get(element(G.FAULTS_5485, f3_110957), NM(1895), SITE(180259))}; invoke(t271436, NM(306), SITE(180260), t271437, uint32_t(1)); }); })) ? ({ const Value t271434[] = {i_110956}; call(G.engineOf_124, undefined, t271434, uint32_t(1)); }) : ({ const Value t271435[] = {i_110956}; call(G.bodyOf_123, undefined, t271435, uint32_t(1)); }));
}
// loan 167994
Value w20045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111453 = c[0]; Value v_111454 = c[1]; 
(void)({ const Value t272693[] = {s2_111453}; call(G.free2_5640, undefined, t272693, uint32_t(1)); });
(void)(v_111454 = Value(num(v_111454)));
(void)({ const Value t272694[] = {Value(!truthy(get(s2_111453, NM(2134), SITE(181159)))), TX(16088)}; call(G.need2_5639, undefined, t272694, uint32_t(2)); });
(void)({ const Value t272695[] = {Value((!truthy(get(get(s2_111453, NM(2102), SITE(181160)), NM(4219), SITE(181161))) || ({ Value t272697 = get(get(s2_111453, NM(2102), SITE(181162)), NM(4219), SITE(181163)); less(t272697, ({ const Value t272696[] = {s2_111453}; call(G.stamp2_5566, undefined, t272696, uint32_t(1)); }), 2); }))), TX(16089)}; call(G.need2_5639, undefined, t272695, uint32_t(2)); });
(void)({ const Value t272698[] = {({ const Value t272700 = ({ const Value t272699[] = {s2_111453}; call(G.loanSizes_5655, undefined, t272699, uint32_t(1)); }); ({ const Value t272701[] = {v_111454}; invoke(t272700, NM(306), SITE(181164), t272701, uint32_t(1)); }); }), TX(16090)}; call(G.need2_5639, undefined, t272698, uint32_t(2)); });
(void)({ const Value t272702 = made(SHAPE(880), {Value(Jround((num(v_111454) * 1.12))), v_111454}); set(s2_111453, NM(2134), t272702, SITE(181165)); t272702; });
(void)f5589(s2_111453, v_111454, TX(3316));
(void)({ const Value t272703[] = {s2_111453, glue({TX(16091), ({ const Value t272704[] = {v_111454}; call(G.money_5452, undefined, t272704, uint32_t(1)); }), TX(16092)})}; call(G.note_5529, undefined, t272703, uint32_t(2)); });
return undefined;
}
// function 168124
Value w20063(const Call& c) { (void)c;   const Value c2_111488 = c.fn->held_()[0];  Value g_111492 = c[0]; 
return Value(({ Value t273040 = get(g_111492, NM(1099), SITE(181434)); !equal(t273040, get(c2_111488, NM(50), SITE(181435))); }));
}
// function 168260
Value w20071(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111477 = c.fn->held_()[0];  Value c3_111511 = c[0]; 
return Value((!truthy(get(c3_111511, NM(2092), SITE(181452))) && ({ Value t273060 = get(c3_111511, NM(590), SITE(181453)); less(t273060, ({ const Value t273059[] = {s2_111477}; call(G.stamp2_5566, undefined, t273059, uint32_t(1)); }), 2); })));
}
// premiumOf 168481
Value w20117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111612 = c[0]; Value car3_111613 = c[1]; 
return ({ const Value t273316[] = {Value(Jmax(35.0, ({ double t273317 = (f5593(car3_111613) * 0.006); (t273317 * Jpow(1.45, num(get(s2_111612, NM(2232), SITE(181690))))); })))}; call(G.round52_5453, undefined, t273316, uint32_t(1)); });
}
// function 169475
Value w20152(const Call& c) { (void)c;     Value c2_111691 = c[0]; 
return get(c2_111691, NM(141), SITE(181820));
}
// function 169561
Value w20172(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111727 = c.fn->held_()[0]; const Value s2_111728 = c.fn->held_()[1];  Value v_111730 = c[0]; 
return ({ const Value t273548[] = {(truthy(get(q2_111727, NM(1081), SITE(181929))) ? v_111730 : ({ const Value t273549[] = {s2_111728, v_111730}; call(G.pays_5699, undefined, t273549, uint32_t(2)); }))}; call(G.money_5452, undefined, t273548, uint32_t(1)); });
}
// function 169668
Value w20236(const Call& c) { (void)c;     Value c3_111867 = c[0]; 
return Value(less(get(c3_111867, NM(1968), SITE(182628)), Value(20.0), 1));
}
// order 169737
Value w20281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111948 = c[0]; Box* i_111949 = box(c[1]); 
if (looseEqual(i_111949->v, null)) {
return made(SHAPE(2807), {TX(16598), TX(16599), TX(16600), listed({TX(3910)}), ({ const Value t274675 = ({ const Value t274673 = ({ const Value t274671 = ({ const Value t274669 = ({ const Value t274667 = global(NM(51), SITE(183058)); ({ const Value t274668[] = {G.CARS6_5463}; invoke(t274667, NM(479), SITE(183059), t274668, uint32_t(1)); }); }); ({ const Value t274670[] = {global(NM(640), SITE(183060))}; invoke(t274669, NM(16), SITE(183061), t274670, uint32_t(1)); }); }); ({ const Value t274672[] = {Value(function(w20282, "", 1, {s2_111948}, 2))}; invoke(t274671, NM(53), SITE(183062), t274672, uint32_t(1)); }); }); ({ const Value t274674[] = {Value(function(w20283, "", 2, {}, 2))}; invoke(t274673, NM(68), SITE(183063), t274674, uint32_t(1)); }); }); ({ const Value t274676[] = {Value(function(w20284, "", 1, {s2_111948}, 2))}; invoke(t274675, NM(16), SITE(183064), t274676, uint32_t(1)); }); })});
}
(void)(i_111949->v = Value(num(i_111949->v)));
Value p_111950 = ({ const Value t274677[] = {s2_111948, i_111949->v}; call(G.newPrice_5544, undefined, t274677, uint32_t(2)); });
return made(SHAPE(2804), {TX(16598), glue({TX(16601), ({ const Value t274678[] = {i_111949->v}; call(G.carName_5469, undefined, t274678, uint32_t(1)); })}), glue({({ const Value t274679[] = {p_111950}; call(G.money_5452, undefined, t274679, uint32_t(1)); }), TX(16602)}), i_111949->v, Value(0.0), listed({TX(16598)}), listed({made(SHAPE(2805), {i_111949->v, TX(2), ({ const Value t274681 = ({ Value t274680 = G.PAINTS_923; element(t274680, i_111949->v); }); ({ const Value t274682[] = {Value(function(w20285, "", 2, {Value(reinterpret_cast<uint64_t>(i_111949), 0), p_111950, s2_111948}, 2))}; invoke(t274681, NM(16), SITE(183065), t274682, uint32_t(1)); }); })})})});
}
// heard 169816
Value w20330(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112032 = c[0]; 
return ({ const Value t274935 = G.TALE_5721; ({ const Value t274936[] = {s2_112032}; invoke(t274935, NM(2074), SITE(183345), t274936, uint32_t(1)); }); });
}
// open 169841
Value w20343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112048 = c[0]; 
const Value t274961 = get(self, NM(3778), SITE(183366)); needObject(t274961); Value S37_112049 = get(t274961, NM(804), SITE(183367)); Value keepWear2_112050 = get(t274961, NM(4226), SITE(183368)); Value host5_112051 = get(t274961, NM(2378), SITE(183369));
(void)call(keepWear2_112050, undefined, nullptr, uint32_t(0));
(void)({ const Value t274962 = self; invoke(t274962, NM(2298), SITE(183370), nullptr, uint32_t(0)); });
(void)({ const Value t274963 = made(SHAPE(2819), {get(S37_112049, NM(141), SITE(183371)), get(S37_112049, NM(1183), SITE(183372)), get(S37_112049, NM(1431), SITE(183373)), get(S37_112049, NM(2503), SITE(183374)), get(S37_112049, NM(465), SITE(183375)), get(S37_112049, NM(1848), SITE(183376))}); set(self, NM(1272), t274963, SITE(183377)); t274963; });
(void)({ const Value t274965 = ({ Obj* t274964 = object(6); t274964->put(NM(4105), Value(0.0)); t274964->put(NM(2208), Value(0.0)); t274964->put(NM(2269), Value(0.0)); t274964->put(NM(421), Value(0.0)); t274964->put(NM(146), Value(0.0)); copyInto(t274964, o_112048); Value{t274964}; }); set(S37_112049, NM(440), t274965, SITE(183378)); t274965; });
(void)({ const Value t274966 = get(get(o_112048, NM(1099), SITE(183379)), NM(141), SITE(183380)); set(S37_112049, NM(141), t274966, SITE(183381)); t274966; });
(void)({ const Value t274967 = ({ 0.0; undefined; }); set(S37_112049, NM(2497), t274967, SITE(183382)); t274967; });
(void)({ const Value t274968 = host5_112051; ({ const Value t274969[] = {TX(2796), made(SHAPE(69), {Value(false)})}; invoke(t274968, NM(2494), SITE(183383), t274969, uint32_t(2)); }); });
return undefined;
}
// won 170168
Value w20390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_112206 = c[0]; 
Value run9_112207 = get(self, NM(362), SITE(184081));
return (truthy(({ Value t275468; t275468 = ({ const Value t275469 = run9_112207; if (t275469.none()) goto L275467; get(t275469, NM(2155), SITE(184089)); }); L275467: t275468; })) ? ({ const Value t275466[] = {made(SHAPE(885), {get(res_112206, NM(1578), SITE(184082)), get(res_112206, NM(2252), SITE(184083)), get(run9_112207, NM(2254), SITE(184084))}), get(run9_112207, NM(2155), SITE(184085)), made(SHAPE(934), {get(run9_112207, NM(2253), SITE(184086)), get(run9_112207, NM(1096), SITE(184087)), get(run9_112207, NM(581), SITE(184088))})}; call(G.decide_7903, undefined, t275466, uint32_t(3)); }) : null);
}
// function 170200
Value w20395(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host5_112229 = c.fn->held_()[0];   
return ({ const Value t275559 = get(self, NM(214), SITE(184179)); !truthy(t275559) ? t275559 : ({ const Value t275557 = host5_112229; ({ const Value t275558[] = {TX(1501), made(SHAPE(69), {Value(true)})}; invoke(t275557, NM(2494), SITE(184180), t275558, uint32_t(2)); }); }); });
}
// plan 170237
Value w20406(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_7968;
}
// function 171004
Value w20473(const Call& c) { (void)c;   const Value n3_112369 = c.fn->held_()[0]; const Value B13_112388 = c.fn->held_()[1]; const Value big4_112389 = c.fn->held_()[2]; const Value paper2_112370 = c.fn->held_()[3]; const Value p_112376 = c.fn->held_()[4];  Value b_112393 = c[0]; Value i_112394 = c[1]; 
if (({ double t276019 = (num(n3_112369) * num(lengthOf(B13_112388, SITE(184657)))); less(Value(t276019), add(i_112394, Value(0.3)), 0); })) {
return undefined;
}
const Value t276022 = listOf(({ const Value t276020 = b_112393; ({ const Value t276021[] = {Value(function(w20474, "", 1, {}, 2))}; invoke(t276020, NM(16), SITE(184658), t276021, uint32_t(1)); }); })); Value a2_112395 = element(t276022, 0.0); Value c2_112396 = element(t276022, 1.0); Value d_112397 = element(t276022, 2.0); Value e_112398 = element(t276022, 3.0);
(void)f20471(a2_112395, c2_112396, d_112397, e_112398, ((equal(i_112394, big4_112389) && ((num(d_112397) - num(a2_112395)) > 0.5)) ? listed({Value(({ double t276023 = (num(add(a2_112395, d_112397)) / 2.0); (t276023 - ((num(d_112397) - num(a2_112395)) * 0.1)); })), Value(((num(add(c2_112396, e_112398)) / 2.0) - 0.1))}) : null), i_112394, paper2_112370, p_112376);
return undefined;
}
// PARK 171454
Value w20541(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_5810);
}
// function 171527
Value w20576(const Call& c) { (void)c;   const Value x_112581 = c.fn->held_()[0]; const Value pull2_112583 = c.fn->held_()[1];  Value p_112584 = c[0]; 
(void)({ const Value t276376 = p_112584; ({ const Value t276377[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t276376, NM(341), SITE(185004), t276377, uint32_t(3)); }); });
for (Walk t276378(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t276378.next();) { const Value t276379 = listOf(t276378.now()); Value a2_112585 = element(t276379, 0.0); Value r_112586 = element(t276379, 1.0);
(void)({ const Value t276380 = p_112584; ({ const Value t276381[] = {({ Value t276382 = add(x_112581, a2_112585); add(t276382, Value((0.012 * num(pull2_112583)))); }), Value(0.0), Value(function(w20577, "", 1, {}, 2)), add(r_112586, Value((0.05 * num(pull2_112583))))}; invoke(t276380, NM(419), SITE(185005), t276381, uint32_t(4)); }); });
}
return undefined;
}
// function 172201
Value w20623(const Call& c) { (void)c;   const Value c2_112730 = c.fn->held_()[0];  Value p_112731 = c[0]; 
return ({ Value t276828 = get(c2_112730, NM(78), SITE(185237)); f6004(p_112731, 1.05, 1.5, t276828, get(c2_112730, NM(153), SITE(185238))); });
}
// function 172202
Value w20624(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112732 = c[0]; 
Value d_112733 = ({ const Value t276829[] = {({ const Value t276830 = get(get(c2_112732, NM(78), SITE(185239)), NM(133), SITE(185240)); !t276830.none() ? t276830 : Value(14.0); })}; call(G.dayOf4_5738, undefined, t276829, uint32_t(1)); });
if (truthy(({ const bool t276831 = less(d_112733, Value(0.5), 0); t276831 ? Value(t276831) : get(get(c2_112732, NM(78), SITE(185241)), NM(529), SITE(185242)); }))) {
return undefined;
}
Value x_112734 = get(c2_112732, NM(7), SITE(185243)); Value w_112735 = get(get(get(c2_112732, NM(832), SITE(185244)), NM(54), SITE(185245)), NM(4251), SITE(185246)); Value a2_112736 = ({ const Value t276832 = c2_112732; ({ const Value t276833[] = {add(get(w_112735, NM(7), SITE(185247)), Value(0.1))}; invoke(t276832, NM(114), SITE(185248), t276833, uint32_t(1)); }); }); Value b_112737 = ({ const Value t276834 = c2_112732; ({ const Value t276835[] = {({ Value t276836 = get(w_112735, NM(7), SITE(185249)); add(t276836, get(w_112735, NM(4), SITE(185250))); })}; invoke(t276834, NM(114), SITE(185251), t276835, uint32_t(1)); }); }); double Y_112738 = ({ Value t276839 = get(get(c2_112732, NM(570), SITE(185252)), NM(119), SITE(185253)); (num(t276839) - ({ Value t276838 = ({ Value t276837 = get(w_112735, NM(8), SITE(185254)); add(t276837, get(w_112735, NM(203), SITE(185255))); }); (num(t276838) * num(get(get(c2_112732, NM(570), SITE(185256)), NM(164), SITE(185257)))); })); }); Value k_112739 = get(get(c2_112732, NM(570), SITE(185258)), NM(164), SITE(185259));
(void)({ const Value t276840 = glue({TX(16892), Value((0.12 * num(d_112733))), TX(22)}); set(x_112734, NM(27), t276840, SITE(185260)); t276840; });
(void)({ const Value t276841 = x_112734; invoke(t276841, NM(180), SITE(185261), nullptr, uint32_t(0)); });
(void)({ const Value t276842 = x_112734; ({ const Value t276843[] = {a2_112736, Value(Y_112738)}; invoke(t276842, NM(187), SITE(185262), t276843, uint32_t(2)); }); });
(void)({ const Value t276844 = x_112734; ({ const Value t276845[] = {b_112737, Value(Y_112738)}; invoke(t276844, NM(186), SITE(185263), t276845, uint32_t(2)); }); });
(void)({ const Value t276846 = x_112734; ({ const Value t276847[] = {add(b_112737, Value((1.7 * num(k_112739)))), get(get(c2_112732, NM(570), SITE(185264)), NM(8), SITE(185265))}; invoke(t276846, NM(186), SITE(185266), t276847, uint32_t(2)); }); });
(void)({ const Value t276848 = x_112734; ({ const Value t276849[] = {add(a2_112736, Value((1.2 * num(k_112739)))), get(get(c2_112732, NM(570), SITE(185267)), NM(8), SITE(185268))}; invoke(t276848, NM(186), SITE(185269), t276849, uint32_t(2)); }); });
(void)({ const Value t276850 = x_112734; invoke(t276850, NM(185), SITE(185270), nullptr, uint32_t(0)); });
(void)({ const Value t276851 = x_112734; invoke(t276851, NM(182), SITE(185271), nullptr, uint32_t(0)); });
{ double n3_112740 = 0.0;
for (; (n3_112740 < 18.0); (n3_112740 = (n3_112740 + 1.0))) {
{
const Value t276854 = listOf(({ Value t276853 = get(c2_112732, NM(153), SITE(185272)); f62(t276853, Value(0.02), Value(n3_112740), Value(11.0)); })); Value u_112741 = element(t276854, 0.0); Value r_112742 = element(t276854, 1.0);
(void)({ const Value t276855 = glue({TX(16754), Value((0.6 * std::sin((num(u_112741) * M_PI)))), TX(22)}); set(x_112734, NM(27), t276855, SITE(185273)); t276855; });
(void)({ const Value t276856 = x_112734; ({ const Value t276857[] = {({ Value t276861 = ({ const Value t276858[] = {a2_112736, add(b_112737, Value((1.3 * num(k_112739)))), ({ const Value t276859[] = {Value(1.0)}; call(r_112742, undefined, t276859, uint32_t(1)); })}; call(G.mix22_5797, undefined, t276858, uint32_t(3)); }); add(t276861, Value(((std::sin(({ double t276860 = (num(get(c2_112732, NM(153), SITE(185274))) * 0.3); (t276860 + n3_112740); })) * 0.06) * num(k_112739)))); }), ({ const Value t276862[] = {Value(Y_112738), get(get(c2_112732, NM(570), SITE(185275)), NM(8), SITE(185276)), u_112741}; call(G.mix22_5797, undefined, t276862, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t276856, NM(46), SITE(185277), t276857, uint32_t(4)); }); });
}
} }
return undefined;
}
// state 172350
Value w20662(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_112845 = c[0]; Value s2_112846 = c[1]; Value r_112847 = c[2]; Value touch3_112848 = c[3]; Value n3_112849 = c[4]; 
Value cold3_112850 = ({ const Value t277071 = ({ const Value t277070 = ({ const Value t277069 = get(get(shop2_112845, NM(763), SITE(185466)), NM(1146), SITE(185467)); truthy(t277069) ? t277069 : get(get(shop2_112845, NM(188), SITE(185468)), NM(1833), SITE(185469)); }); truthy(t277070) ? t277070 : get(get(shop2_112845, NM(468), SITE(185470)), NM(93), SITE(185471)); }); truthy(t277071) ? t277071 : Value(!truthy(get(get(shop2_112845, NM(468), SITE(185472)), NM(1099), SITE(185473)))); }); Value G21_112851 = get(shop2_112845, NM(468), SITE(185474)); Value run9_112852 = get(shop2_112845, NM(362), SITE(185475)); double x_112853 = (truthy(get(G21_112851, NM(758), SITE(185480))) ? ({ Value t277072 = get(G21_112851, NM(2093), SITE(185476)); Jmax(num(t277072), num(add(get(G21_112851, NM(703), SITE(185477)), Value(0.3)))); }) : ({ Value t277073 = add(get(G21_112851, NM(2093), SITE(185478)), Value(0.1)); Jmin(num(t277073), (num(get(G21_112851, NM(752), SITE(185479))) - 0.35)); })); Value lid6_112854 = ({ const bool t277075 = (!truthy(cold3_112850) && !truthy(get(get(shop2_112845, NM(763), SITE(185481)), NM(399), SITE(185482)))); !t277075 ? Value(t277075) : ({ const Value t277074[] = {shop2_112845, Value(x_112853)}; call(G.lidAt_5844, undefined, t277074, uint32_t(2)); }); });
if (truthy(({ const Value t277076 = run9_112852; !truthy(t277076) ? t277076 : Value(!truthy(get(get(shop2_112845, NM(188), SITE(185483)), NM(1833), SITE(185484)))); }))) {
(void)({ const double t277077 = 1.0; set(get(shop2_112845, NM(188), SITE(185485)), NM(1833), Value(t277077), SITE(185486)); t277077; });
}
if ((equal(({ Value t277079; t277079 = ({ const Value t277080 = run9_112852; if (t277080.none()) goto L277078; get(t277080, NM(50), SITE(185487)); }); L277078: t277079; }), TX(2982)) && ({ Value t277081 = get(run9_112852, NM(578), SITE(185488)); less(t277081, Value((num(get(run9_112852, NM(59), SITE(185489))) - 0.5)), 1); }))) {
(void)({ const double t277082 = 0.0; set(get(shop2_112845, NM(188), SITE(185490)), NM(1833), Value(t277082), SITE(185491)); t277082; });
}
return made(SHAPE(2845), {(equal(r_112847, TX(16911)) ? TX(4224) : (truthy(({ const Value t277083 = lid6_112854; !truthy(t277083) ? t277083 : Value(!truthy(run9_112852)); })) ? TX(1466) : TX(4224))), ({ const Value t277085 = lid6_112854; !truthy(t277085) ? t277085 : ({ Arr* t277084 = array(2); t277084->push(Value(x_112853)); spread(t277084, lid6_112854); Value{t277084}; }); }), Value((less(({ const Value t277086[] = {TX(4224)}; call(touch3_112848, undefined, t277086, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t277087[] = {TX(1270)}; call(touch3_112848, undefined, t277087, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t277088[] = {TX(4222)}; call(touch3_112848, undefined, t277088, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t277089[] = {TX(4214)}; call(touch3_112848, undefined, t277089, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t277090[] = {TX(16912)}; call(n3_112849, undefined, t277090, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t277091[] = {TX(16913)}; call(n3_112849, undefined, t277091, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t277092[] = {TX(16912)}; call(touch3_112848, undefined, t277092, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t277093[] = {TX(16913)}; call(touch3_112848, undefined, t277093, uint32_t(1)); })) / 4.0)))), Value((equal(r_112847, TX(9)) || (less(({ const Value t277094[] = {TX(4217)}; call(touch3_112848, undefined, t277094, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t277095[] = {TX(4217)}; call(n3_112849, undefined, t277095, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_112847, TX(1852))), (equal(r_112847, TX(144)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_112847, TX(7661))), Value(equal(r_112847, TX(16911))), Value(equal(r_112847, TX(16914))), Value(less(({ const Value t277096[] = {TX(16915)}; call(touch3_112848, undefined, t277096, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_112847, TX(16914))), Value(equal(r_112847, TX(4178))), Value(equal(r_112847, TX(16916))), Value(equal(r_112847, TX(3257))), Value(0.0)});
}
// function 172588
Value w20705(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112951 = c[0]; 
const Value t277337 = c2_112951; needObject(t277337); Value P15_112952 = get(t277337, NM(832), SITE(185665)); Value x_112953 = add(get(get(get(P15_112952, NM(54), SITE(185666)), NM(2392), SITE(185667)), NM(7), SITE(185668)), Value(0.1)); Value w_112954 = ({ const Value t277338[] = {TX(3122), get(P15_112952, NM(485), SITE(185669)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t277338, uint32_t(3)); });
(void)({ const Value t277341 = ({ const Value t277339 = w_112954; ({ const Value t277340[] = {x_112953, Value(1.0)}; invoke(t277339, NM(1089), SITE(185670), t277340, uint32_t(2)); }); }); ({ const Value t277342[] = {Value(1.0)}; invoke(t277341, NM(838), SITE(185671), t277342, uint32_t(1)); }); });
Value t0_112955 = get(w_112954, NM(153), SITE(185672));
(void)({ const Value t277347 = ({ const Value t277345 = ({ const Value t277343 = w_112954; ({ const Value t277344[] = {TX(4356), Value(1.5), made(SHAPE(1009), {made(SHAPE(1058), {listed({Value(0.2), Value(0.24)})})})}; invoke(t277343, NM(1093), SITE(185673), t277344, uint32_t(3)); }); }); ({ const Value t277346[] = {add(x_112953, Value(0.5)), Value(0.8)}; invoke(t277345, NM(1089), SITE(185674), t277346, uint32_t(2)); }); }); ({ const Value t277348[] = {Value(1.0)}; invoke(t277347, NM(838), SITE(185675), t277348, uint32_t(1)); }); });
Value t2_112956 = get(w_112954, NM(153), SITE(185676));
(void)({ const Value t277353 = ({ const Value t277351 = ({ const Value t277349 = w_112954; ({ const Value t277350[] = {TX(4356), Value(1.5), made(SHAPE(1009), {made(SHAPE(1058), {listed({Value(0.2), Value(0.1)})})})}; invoke(t277349, NM(1093), SITE(185677), t277350, uint32_t(3)); }); }); ({ const Value t277352[] = {add(x_112953, Value(0.95)), Value(0.8)}; invoke(t277351, NM(1089), SITE(185678), t277352, uint32_t(2)); }); }); ({ const Value t277354[] = {Value(1.0)}; invoke(t277353, NM(838), SITE(185679), t277354, uint32_t(1)); }); });
Value t3_112957 = get(w_112954, NM(153), SITE(185680));
(void)({ const Value t277355 = w_112954; ({ const Value t277356[] = {TX(4356), Value(1.4), made(SHAPE(1009), {made(SHAPE(1058), {listed({Value(0.2), Value(0.3)})})})}; invoke(t277355, NM(1093), SITE(185681), t277356, uint32_t(3)); }); });
Value t1_112958 = get(w_112954, NM(153), SITE(185682));
(void)({ const Value t277361 = ({ const Value t277359 = ({ const Value t277357 = w_112954; ({ const Value t277358[] = {TX(1165), Value(1.6)}; invoke(t277357, NM(1093), SITE(185683), t277358, uint32_t(2)); }); }); ({ const Value t277360[] = {get(P15_112952, NM(485), SITE(185684)), Value(1.0)}; invoke(t277359, NM(1089), SITE(185685), t277360, uint32_t(2)); }); }); invoke(t277361, NM(76), SITE(185686), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_112954, NM(153), SITE(185687)), listed({listed({Value((num(t1_112958) - 3.2)), TX(3122), TX(16930)})}), ({ const Value t277362 = listed({add(t0_112955, Value(0.02)), add(t0_112955, Value(1.5)), t2_112956, add(t2_112956, Value(1.5)), t3_112957, t1_112958}); ({ const Value t277363[] = {Value(function(w20706, "", 2, {}, 2))}; invoke(t277362, NM(16), SITE(185688), t277363, uint32_t(1)); }); }), Value(function(w20707, "at", 1, {w_112954, t0_112955, t1_112958}, 2))});
}
// extras 172679
Value w20745(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_8001;
}
// function 173165
Value w20801(const Call& c) { (void)c;     Value c2_113080 = c[0]; 
if (!equal(get(get(c2_113080, NM(832), SITE(185972)), NM(1098), SITE(185973)), TX(666))) {
return undefined;
}
for (Walk t277695(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t277695.next();) { const Value t277696 = listOf(t277695.now()); Value n3_113081 = element(t277696, 0.0); Value z_113082 = element(t277696, 1.0);
{
double u_113083 = ({ double t277697 = (num(get(c2_113080, NM(153), SITE(185974))) * 0.11); (t277697 + (num(n3_113081) * 2.1)); }); Value a2_113084 = add(get(get(c2_113080, NM(832), SITE(185975)), NM(160), SITE(185976)), Value((std::sin(u_113083) * 2.4))); double pk_113085 = ((Jmod(num(({ Value t277698 = get(c2_113080, NM(153), SITE(185978)); add(t277698, Value((num(n3_113081) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_113080, NM(153), SITE(185977))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t277699 = get(c2_113080, NM(254), SITE(185979)); ({ const Value t277700[] = {({ const Value t277701 = c2_113080; ({ const Value t277702[] = {a2_113084}; invoke(t277701, NM(114), SITE(185980), t277702, uint32_t(1)); }); }), Value(({ Value t277703 = get(get(c2_113080, NM(570), SITE(185981)), NM(8), SITE(185982)); (num(t277703) - (0.3 * num(get(get(c2_113080, NM(570), SITE(185983)), NM(164), SITE(185984))))); })), Value(function(w20802, "", 1, {n3_113081, Value(pk_113085), Value(u_113083), z_113082}, 2))}; invoke(t277699, NM(54), SITE(185985), t277700, uint32_t(3)); }); });
}
}
return undefined;
}
// function 174929
Value w21068(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113762 = c[0]; 
(void)({ const Value t279658 = p3_113762; ({ const Value t279659[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1748), Value(0.016)}; invoke(t279658, NM(204), SITE(187243), t279659, uint32_t(3)); }); });
(void)({ const Value t279660 = p3_113762; ({ const Value t279661[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1771), Value(0.009)}; invoke(t279660, NM(204), SITE(187244), t279661, uint32_t(3)); }); });
(void)({ const Value t279662 = p3_113762; ({ const Value t279663[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1771), Value(0.0)}; invoke(t279662, NM(158), SITE(187245), t279663, uint32_t(6)); }); });
(void)({ const Value t279664 = p3_113762; ({ const Value t279665[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(17093), G.INK14_5937, Value(0.012)}; invoke(t279664, NM(158), SITE(187246), t279665, uint32_t(7)); }); });
(void)({ const Value t279666 = p3_113762; ({ const Value t279667[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6196)}; invoke(t279666, NM(153), SITE(187247), t279667, uint32_t(5)); }); });
return undefined;
}
// function 175900
Value w21109(const Call& c) { Globals& G = *now_; (void)c;     const Value t279848 = listOf(c[0]); Value t_113897 = element(t279848, 0.0); Value k_113898 = element(t279848, 1.0); Value dB_113899 = element(t279848, 2.0); Value at18_113900 = element(t279848, 3.0); Value to2_113901 = element(t279848, 4.0); 
return listed({Value(Jmax(0.0, (num(t_113897) - G.HALF9_6011))), k_113898, dB_113899, at18_113900, ({ const Value t279849 = to2_113901; !truthy(t279849) ? t279849 : Value((num(to2_113901) - G.HALF9_6011)); })});
}
// function 176200
Value w21118(const Call& c) { (void)c;   const Value who3_113910 = c.fn->held_()[0]; const Value when2_113911 = c.fn->held_()[1];  Value l_113912 = c[0]; 
return Value((equal(element(l_113912, 1.0), who3_113910) && equal(element(l_113912, 2.0), when2_113911)));
}
// function 176353
Value w21160(const Call& c) { (void)c;     Value p2_114019 = c[0]; 
return ({ const Value t280088 = p2_114019; ({ const Value t280089[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t280088, NM(341), SITE(187556), t280089, uint32_t(3)); }); });
}
// fire4 177479
Value w21347(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_114519 = c[0]; Value a2_114520 = c[1]; Value b_114521 = c[2]; 
for (Walk t281741(get(o_114519, NM(276), SITE(189066))); t281741.next();) { Value l_114522 = t281741.now();
if ((less(element(l_114522, 0.0), a2_114520, 1) && less(element(l_114522, 0.0), b_114521, 2))) {
(void)({ const Value t281742 = self; ({ const Value t281743[] = {element(l_114522, 1.0), element(l_114522, 2.0)}; invoke(t281742, NM(49), SITE(189067), t281743, uint32_t(2)); }); });
}
}
return undefined;
}
// hang 177717
Value w21389(const Call& c) { (void)c;   const Value P15_114621 = c.fn->held_()[0]; const Value p_114640 = c.fn->held_()[1]; const Value X_114641 = c.fn->held_()[2]; const Value B13_114639 = c.fn->held_()[3]; const Value k_114622 = c.fn->held_()[4];  Value id_114652 = c[0]; Value f3_114653 = c[1]; 
Value q2_114654 = element(get(P15_114621, NM(54), SITE(189699)), id_114652);
if (truthy(q2_114654)) {
(void)({ const Value t282391 = p_114640; ({ const Value t282392[] = {({ const Value t282393[] = {get(q2_114654, NM(7), SITE(189700))}; call(X_114641, undefined, t282393, uint32_t(1)); }), Value((num(B13_114639) - (num(get(q2_114654, NM(8), SITE(189701))) * num(k_114622)))), f3_114653}; invoke(t282391, NM(54), SITE(189702), t282392, uint32_t(3)); }); });
}
return undefined;
}
// make6 177851
Value w21412(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_114715 = c.fn->held_()[0]; const Value d_114717 = c.fn->held_()[1]; const Value h4_114716 = c.fn->held_()[2]; const Value s2_114721 = c.fn->held_()[3];  Value z2_114726 = c[0]; Value ox2_114727 = c[1]; Value oy2_114728 = c[2]; 
Value c2_114729 = ((!equal(Value(kindOf(globalOr(NM(2021)))), TX(0)) && !truthy(get(self, NM(2830), SITE(189799)))) ? ({ const Value t282474[] = {Value(Jround((num(w_114715) * num(d_114717)))), Value(Jround((num(h4_114716) * num(d_114717))))}; construct(global(NM(2021), SITE(189794)), t282474, uint32_t(2)); }) : ({ const Value t282475 = global(NM(51), SITE(189795)); ({ const Value t282476[] = {({ const Value t282477 = global(NM(5), SITE(189796)); ({ const Value t282478[] = {TX(19)}; invoke(t282477, NM(41), SITE(189797), t282478, uint32_t(1)); }); }), made(SHAPE(694), {Value(Jround((num(w_114715) * num(d_114717)))), Value(Jround((num(h4_114716) * num(d_114717))))})}; invoke(t282475, NM(470), SITE(189798), t282476, uint32_t(2)); }); })); Value b_114730 = ({ const Value t282479 = c2_114729; ({ const Value t282480[] = {TX(20)}; invoke(t282479, NM(43), SITE(189800), t282480, uint32_t(1)); }); });
(void)({ const Value t282481 = b_114730; ({ const Value t282482[] = {Value((num(d_114717) * num(z2_114726))), Value(0.0), Value(0.0), Value((num(d_114717) * num(z2_114726))), Value((num(d_114717) * num(ox2_114727))), Value((num(d_114717) * num(oy2_114728)))}; invoke(t282481, NM(577), SITE(189801), t282482, uint32_t(6)); }); });
if (truthy(get(s2_114721, NM(2361), SITE(189802)))) {
(void)({ const Value t282483[] = {b_114730}; call(G.readable_6072, undefined, t282483, uint32_t(1)); });
}
Value was_114731 = get(G.Pen2_1887, NM(139), SITE(189803));
(void)({ const Value t282484 = z2_114726; set(G.Pen2_1887, NM(139), t282484, SITE(189804)); t282484; });
if (truthy(({ Value t282485 = G.PLACE5_5979; element(t282485, get(self, NM(430), SITE(189805))); }))) {
(void)({ const Value t282487 = ({ Value t282486 = G.PLACE5_5979; element(t282486, get(self, NM(430), SITE(189806))); }); ({ const Value t282488[] = {b_114730, get(self, NM(570), SITE(189807)), get(self, NM(483), SITE(189808)), s2_114721, self}; invoke(t282487, NM(562), SITE(189809), t282488, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(430), SITE(189810)), TX(3121))) {
(void)({ Value t282489 = get(self, NM(570), SITE(189811)); f5852(b_114730, t282489, get(self, NM(483), SITE(189812)), s2_114721); });
} else {
(void)({ Value t282490 = get(self, NM(570), SITE(189813)); Value t282491 = get(self, NM(483), SITE(189814)); f5916(b_114730, t282490, t282491, s2_114721, get(self, NM(1690), SITE(189815))); });
}
}
(void)({ const Value t282492 = was_114731; set(G.Pen2_1887, NM(139), t282492, SITE(189816)); t282492; });
return c2_114729;
}
// low9 178172
double f21483(double n3_114904, Value car3_114899) { Globals& G = *now_; 
return (Jround((num(({ const Value t283008[] = {Value(((n3_114904 - num(get(car3_114899, NM(6), SITE(190324)))) / n3_114904))}; call(G.clamp53_6078, undefined, t283008, uint32_t(1)); })) * 10.0)) / 10.0);
}
// function 178245
Value w21491(const Call& c) { Globals& G = *now_; (void)c;   const Value w_114934 = c.fn->held_()[0]; const Value h4_114935 = c.fn->held_()[1]; const Value s2_114936 = c.fn->held_()[2];  Value p2_114937 = c[0]; 
(void)({ const Value t283057 = p2_114937; ({ const Value t283058[] = {Value((num(w_114934) / 2.0)), Value((num(w_114934) * 0.55)), Value(0.4)}; invoke(t283057, NM(341), SITE(190372), t283058, uint32_t(3)); }); });
(void)({ const Value t283059 = p2_114937; ({ const Value t283060[] = {Value(0.0), Value(0.0), w_114934, h4_114935, TX(17339), G.INK15_6081, Value(0.01)}; invoke(t283059, NM(158), SITE(190373), t283060, uint32_t(7)); }); });
(void)({ const Value t283061 = p2_114937; ({ const Value t283062[] = {Value(((num(w_114934) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_114935, TX(17340), Value(0.0)}; invoke(t283061, NM(158), SITE(190374), t283062, uint32_t(6)); }); });
(void)({ const Value t283063 = p2_114937; ({ const Value t283064[] = {Value(0.0), Value((num(h4_114935) - 0.05)), w_114934, Value(0.05), TX(17341), Value(0.0)}; invoke(t283063, NM(158), SITE(190375), t283064, uint32_t(6)); }); });
(void)({ const Value t283065 = p2_114937; ({ const Value t283066[] = {s2_114936, Value((num(w_114934) / 2.0)), Value((num(h4_114935) * 0.32)), Value(0.075), TX(17342), TX(11), Value(600.0)}; invoke(t283065, NM(153), SITE(190376), t283066, uint32_t(7)); }); });
return undefined;
}
// spot4 178328
Value w21512(const Call& c) { (void)c;     Value P15_114988 = c[0]; 
return Value(({ Value t283163 = add(get(P15_114988, NM(158), SITE(190445)), Value(0.3)); Jmin(num(t283163), (num(get(P15_114988, NM(327), SITE(190446))) - 1.6)); }));
}
// function 178643
Value w21550(const Call& c) { Globals& G = *now_; (void)c;     Value p3_115080 = c[0]; 
return ({ const Value t283322 = p3_115080; ({ const Value t283323[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4414), G.INK16_6107, Value(0.06)}; invoke(t283322, NM(158), SITE(190549), t283323, uint32_t(7)); }); });
}
// dateOf 178862
Value w21590(const Call& c) { (void)c;     Value q2_115159 = c[0]; 
Value d_115160 = ({ const Value t283638[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t283639 = get(q2_115159, NM(133), SITE(190832)); !t283639.none() ? t283639 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t283640 = get(q2_115159, NM(133), SITE(190833)); !t283640.none() ? t283640 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(550), SITE(190834)), t283638, uint32_t(6)); });
return d_115160;
}
// function 180275
Value w21755(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_115931 = c.fn->held_()[0];  Value p2_115935 = c[0]; 
(void)({ const Value t285690 = p2_115935; ({ const Value t285691[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t285692 = p2_115935; ({ const Value t285693[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17629)}), listed({Value(0.5), TX(17630)}), listed({Value(1.0), TX(17631)})}; invoke(t285692, NM(266), SITE(192390), t285693, uint32_t(7)); }); })}; invoke(t285690, NM(254), SITE(192391), t285691, uint32_t(2)); }); });
(void)({ const Value t285694 = p2_115935; ({ const Value t285695[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17632)}; invoke(t285694, NM(158), SITE(192392), t285695, uint32_t(5)); }); });
{ double i_115936 = 0.0;
for (; (i_115936 < 11.0); (i_115936 = (i_115936 + 1.0))) {
{
double a2_115937 = ({ double t285698 = ((-1.0) + (i_115936 * 0.2)); (t285698 + (0.02 * std::sin(({ double t285697 = (num(T6_115931) * 0.6); (t285697 + i_115936); })))); }); double l_115938 = (0.07 + (0.05 * num(({ const Value t285699[] = {Value(4.0), Value(i_115936)}; call(G.hash_264, undefined, t285699, uint32_t(2)); })))); Value e_115939 = listed({Value((std::sin(a2_115937) * l_115938)), Value((0.1 + (std::cos(a2_115937) * l_115938)))});
(void)({ const Value t285700 = p2_115935; ({ const Value t285701[] = {listed({listed({Value((std::sin(a2_115937) * 0.015)), Value(0.095)}), e_115939}), TX(17633), Value(0.006)}; invoke(t285700, NM(204), SITE(192393), t285701, uint32_t(3)); }); });
for (Walk t285702(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t285702.next();) { const Value t285703 = listOf(t285702.now()); Value u_115940 = element(t285703, 0.0); Value v_115941 = element(t285703, 1.0);
(void)({ const Value t285704 = p2_115935; ({ const Value t285705[] = {add(element(e_115939, 0.0), u_115940), add(element(e_115939, 1.0), v_115941), Value(0.0125), ({ Value t285706 = listed({TX(17634), TX(17635), TX(17636)}); element(t285706, Jmod(i_115936, 3.0)); }), Value(0.0)}; invoke(t285704, NM(143), SITE(192394), t285705, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 180415
Value w21776(const Call& c) { Globals& G = *now_; (void)c;     Value p_116049 = c[0]; 
(void)({ const Value t285933 = p_116049; ({ const Value t285934[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU83_6189, G.INK18_6190, Value(0.0052)}; invoke(t285933, NM(196), SITE(192561), t285934, uint32_t(7)); }); });
(void)({ const Value t285935 = p_116049; ({ const Value t285936[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU83_6189, TX(2752), Value(0.003)}; invoke(t285935, NM(196), SITE(192562), t285936, uint32_t(7)); }); });
(void)({ const Value t285937 = p_116049; ({ const Value t285938[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(7369), Value(0.005)}; invoke(t285937, NM(204), SITE(192563), t285938, uint32_t(3)); }); });
return undefined;
}
// last2 180650
Value w21823(const Call& c) { (void)c;     Value l_116199 = c[0]; Value t_116200 = c[1]; 
Value q2_116201 = element(l_116199, 0.0);
for (Walk t286190(l_116199); t286190.next();) { Value e_116202 = t286190.now();
if (less(element(e_116202, 0.0), t_116200, 2)) {
(void)(q2_116201 = e_116202);
}
}
return q2_116201;
}
// count 181118
Value w21884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t286804 = get(self, NM(113), SITE(193173)); ({ const bool t286803 = !truthy(get(self, NM(1094), SITE(193172))); set(t286804, NM(2571), Value(t286803), SITE(193174)); t286803; }); });
return undefined;
}
// live 181646
Value w21956(const Call& c) { Globals& G = *now_; (void)c;   const double T6_116780 = num(c.fn->held_()[0]); const double C7_116782 = num(c.fn->held_()[1]); const Value q2_116778 = c.fn->held_()[2]; const bool big4_116779 = truthy(c.fn->held_()[3]); const double V5_116781 = num(c.fn->held_()[4]);  Value p_116789 = c[0]; Value t_116790 = c[1]; 
for (Walk t287658(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t287658.next();) { const Value t287659 = listOf(t287658.now()); Value a2_116792 = element(t287659, 0.0); Value b_116793 = element(t287659, 1.0); Value i_116794 = element(t287659, 2.0); Value y_116795 = element(t287659, 3.0);
{
double u_116796 = ((num(t_116790) - num(a2_116792)) / 1.5);
if (((u_116796 > 0.0) && (u_116796 < 1.0))) {
(void)({ const Value t287660 = p_116789; ({ const Value t287661[] = {i_116794, (less(b_116793, Value(0.0), 1) ? ({ const Value t287662[] = {Value((-3.0)), Value(14.0), Value(u_116796)}; call(G.mix38_6265, undefined, t287662, uint32_t(3)); }) : ({ const Value t287663[] = {Value(14.0), Value((-3.0)), Value(u_116796)}; call(G.mix38_6265, undefined, t287663, uint32_t(3)); })), y_116795, Value(0.9), made(SHAPE(2990), {Value(1.0), b_116793, Value(1.0), Value((num(t_116790) * 40.0)), Value(1.0)})}; invoke(t287660, NM(1099), SITE(193616), t287661, uint32_t(5)); }); });
}
}
}
(void)({ const Value t287664 = p_116789; ({ const Value t287665[] = {Value(T6_116780), Value(2.4), Value(0.5), Value(0.07)}; invoke(t287664, NM(341), SITE(193617), t287665, uint32_t(4)); }); });
double lean5_116791 = 0.03;
(void)({ const Value t287666 = p_116789; ({ const Value t287667[] = {Value((T6_116780 + 0.3)), Value(0.3), Value(function(w21957, "", 1, {Value(C7_116782), q2_116778}, 2)), Value((-lean5_116791))}; invoke(t287666, NM(419), SITE(193618), t287667, uint32_t(4)); }); });
(void)({ const Value t287668 = p_116789; ({ const Value t287669[] = {Value((T6_116780 + 0.1)), Value(0.0), Value(function(w21958, "", 1, {}, 2))}; invoke(t287668, NM(419), SITE(193619), t287669, uint32_t(3)); }); });
if (big4_116779) {
(void)({ const Value t287670[] = {p_116789, get(q2_116778, NM(2879), SITE(193620)), Value((V5_116781 + (num(({ const Value t287671[] = {get(q2_116778, NM(2879), SITE(193621))}; call(G.long3_6275, undefined, t287671, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_6277, undefined, t287670, uint32_t(4)); });
} else {
{
(void)({ const Value t287672 = p_116789; ({ const Value t287673[] = {Value((V5_116781 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t287672, NM(341), SITE(193622), t287673, uint32_t(4)); }); });
(void)({ const Value t287674 = p_116789; ({ const Value t287675[] = {glue({TX(264), Value(V5_116781), TX(17873), Value((V5_116781 + 5.0)), TX(17874), Value((V5_116781 + 0.12)), TX(480), Value(V5_116781), TX(17875), Value(V5_116781), TX(17876)}), ({ const Value t287676 = p_116789; ({ const Value t287677[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17877)}), listed({Value(0.6), TX(17130)}), listed({Value(1.0), TX(17837)})}; invoke(t287676, NM(266), SITE(193623), t287677, uint32_t(7)); }); })}; invoke(t287674, NM(248), SITE(193624), t287675, uint32_t(2)); }); });
(void)({ const Value t287678 = p_116789; ({ const Value t287679[] = {Value(V5_116781), Value(0.34), Value(5.0), Value(0.14), TX(5866)}; invoke(t287678, NM(158), SITE(193625), t287679, uint32_t(5)); }); });
(void)({ const Value t287680 = p_116789; ({ const Value t287681[] = {Value((V5_116781 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17878), G.INK21_6263, Value(0.04)}; invoke(t287680, NM(158), SITE(193626), t287681, uint32_t(7)); }); });
(void)({ const Value t287682 = p_116789; ({ const Value t287683[] = {listed({listed({Value((V5_116781 + 1.7)), Value(0.5)}), listed({Value((V5_116781 + 1.7)), Value(2.1)})}), TX(4385), Value(0.015)}; invoke(t287682, NM(204), SITE(193627), t287683, uint32_t(3)); }); });
(void)({ const Value t287684 = p_116789; ({ const Value t287685[] = {Value((V5_116781 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(4097)}; invoke(t287684, NM(158), SITE(193628), t287685, uint32_t(5)); }); });
(void)({ const Value t287686 = p_116789; ({ const Value t287687[] = {Value((V5_116781 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(9226)}; invoke(t287686, NM(158), SITE(193629), t287687, uint32_t(5)); }); });
(void)({ const Value t287688 = p_116789; ({ const Value t287689[] = {Value((V5_116781 + 1.25)), Value(0.33), Value(0.33), TX(5453)}; invoke(t287688, NM(143), SITE(193630), t287689, uint32_t(4)); }); });
(void)({ const Value t287690 = p_116789; ({ const Value t287691[] = {Value((V5_116781 + 1.25)), Value(0.33), Value(0.18), TX(1807)}; invoke(t287690, NM(143), SITE(193631), t287691, uint32_t(4)); }); });
}
}
(void)({ const Value t287692[] = {p_116789, Value((big4_116779 ? 2.75 : 6.35)), get(q2_116778, NM(50), SITE(193632)), ({ Obj* t287693 = object(5); t287693->put(NM(153), t_116790); t287693->put(NM(144), ((less(t_116790, Value(4.1), 1) && less(t_116790, Value(6.2), 0)) ? TX(1059) : TX(1087))); t287693->put(NM(58), TX(68)); t287693->put(NM(145), Value((-1.0))); copyInto(t287693, ((less(t_116790, Value(4.1), 1) && less(t_116790, Value(6.2), 0)) ? made(SHAPE(2991), {TX(1087), made(SHAPE(2992), {Value(({ double t287696 = (0.3 * num(({ const Value t287694[] = {t_116790, Value(4.1), Value(4.6)}; call(G.st5_6220, undefined, t287694, uint32_t(3)); }))); (t287696 * (1.0 - num(({ const Value t287695[] = {t_116790, Value(5.7), Value(6.2)}; call(G.st5_6220, undefined, t287695, uint32_t(3)); })))); })), Value(({ double t287699 = (0.12 * num(({ const Value t287697[] = {t_116790, Value(4.1), Value(4.6)}; call(G.st5_6220, undefined, t287697, uint32_t(3)); }))); (t287699 * (1.0 - num(({ const Value t287698[] = {t_116790, Value(5.7), Value(6.2)}; call(G.st5_6220, undefined, t287698, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t287693}; })}; call(G.man2_6273, undefined, t287692, uint32_t(4)); });
(void)({ const Value t287700[] = {p_116789, t_116790, Value(11.0), Value(26.0)}; call(G.splash_6279, undefined, t287700, uint32_t(4)); });
(void)({ const Value t287701[] = {p_116789, t_116790, Value(11.0), Value(2.8), Value(90.0), get(q2_116778, NM(137), SITE(193633))}; call(G.rain_6278, undefined, t287701, uint32_t(6)); });
return undefined;
}
// live 182016
Value w22017(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116934 = c.fn->held_()[0];  Value p_116941 = c[0]; Value t_116942 = c[1]; 
return ({ const Value t288048 = p_116941; ({ const Value t288049[] = {({ const Value t288050[] = {Value(0.72), Value(0.56), ({ const Value t288051[] = {t_116942, Value(1.15), Value(2.1)}; call(G.st5_6220, undefined, t288051, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288050, uint32_t(3)); }), Value(0.045), Value(function(w22018, "", 1, {q2_116934}, 2)), Value(0.05)}; invoke(t288048, NM(419), SITE(193771), t288049, uint32_t(4)); }); });
}
// function 182114
Value w22029(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116979 = c[0]; 
(void)({ const Value t288174 = p2_116979; ({ const Value t288175[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17827), G.INK21_6263, Value(0.01)}; invoke(t288174, NM(158), SITE(193842), t288175, uint32_t(7)); }); });
{ double i_116980 = 0.0;
for (; (i_116980 < 5.0); (i_116980 = (i_116980 + 1.0))) {
{
(void)({ const Value t288177 = p2_116979; ({ const Value t288178[] = {listed({listed({Value(((-0.07) + (i_116980 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_116980 * 0.04))), Value(0.27)})}), TX(17820), Value(0.008)}; invoke(t288177, NM(204), SITE(193843), t288178, uint32_t(3)); }); });
(void)({ const Value t288179 = p2_116979; ({ const Value t288180[] = {Value(((-0.08) + (i_116980 * 0.04))), Value(0.28), Value(0.022), ({ Value t288181 = listed({TX(17093), TX(17405), TX(17829), TX(17935), TX(17828)}); element(t288181, i_116980); }), G.INK21_6263, Value(0.003)}; invoke(t288179, NM(143), SITE(193844), t288180, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 182675
Value w22126(const Call& c) { Globals& G = *now_; (void)c;   const double W9_117214 = num(c.fn->held_()[0]); const double H6_117215 = num(c.fn->held_()[1]);  Value p3_117224 = c[0]; 
(void)({ const Value t288938 = p3_117224; ({ const Value t288939[] = {TX(18040), Value((W9_117214 / 2.0)), Value((H6_117215 - 0.052)), Value(0.026), TX(18041)}; invoke(t288938, NM(153), SITE(194103), t288939, uint32_t(5)); }); });
for (Walk t288940(listed({Value(0.02), Value(0.19), Value(0.36)})); t288940.next();) { Value a2_117225 = t288940.now();
(void)({ const Value t288941[] = {p3_117224, a2_117225, Value((H6_117215 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines6_6297, undefined, t288941, uint32_t(5)); });
}
return undefined;
}
// function 183339
Value w22207(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117540 = c.fn->held_()[0];  Value p2_117542 = c[0]; 
return ({ const Value t289605[] = {p2_117542, t_117540, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_6278, undefined, t289605, uint32_t(6)); });
}
// function 183461
Value w22223(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117590 = c[0]; 
(void)({ const Value t289738 = p2_117590; ({ const Value t289739[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17893), G.INK22_6318, Value(0.01)}; invoke(t289738, NM(158), SITE(194577), t289739, uint32_t(7)); }); });
(void)({ const Value t289740 = p2_117590; ({ const Value t289741[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6410), G.INK22_6318, Value(0.02)}; invoke(t289740, NM(158), SITE(194578), t289741, uint32_t(7)); }); });
(void)({ const Value t289742 = p2_117590; ({ const Value t289743[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(18181), G.INK22_6318, Value(0.02)}; invoke(t289742, NM(158), SITE(194579), t289743, uint32_t(7)); }); });
(void)({ const Value t289744 = p2_117590; ({ const Value t289745[] = {TX(18182), Value(0.25), Value(0.25), Value(0.11), TX(17900), TX(11), Value(600.0)}; invoke(t289744, NM(153), SITE(194580), t289745, uint32_t(7)); }); });
return undefined;
}
// function 183589
Value w22250(const Call& c) { Globals& G = *now_; (void)c;     Value p_117645 = c[0]; Value w_117646 = c[1]; Value h4_117647 = c[2]; Value q2_117648 = c[3]; 
(void)({ const Value t289922 = p_117645; ({ const Value t289923[] = {Value((-0.1)), Value((-0.2)), add(w_117646, Value(0.2)), add(h4_117647, Value(0.3)), TX(5986), Value(0.0)}; invoke(t289922, NM(158), SITE(194663), t289923, uint32_t(6)); }); });
{ double i_117649 = 0.0;
for (; (i_117649 < 700.0); (i_117649 = (i_117649 + 1.0))) {
(void)({ const Value t289925 = p_117645; ({ const Value t289926[] = {Value((num(({ const Value t289927[] = {Value(1.0), Value(i_117649)}; call(G.hash_264, undefined, t289927, uint32_t(2)); })) * num(w_117646))), Value(((-0.1) + ({ Value t289929 = ({ const Value t289928[] = {Value(2.0), Value(i_117649)}; call(G.hash_264, undefined, t289928, uint32_t(2)); }); (num(t289929) * num(add(h4_117647, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_117649, 2.0)) ? TX(18213) : TX(18214)), Value(0.0)}; invoke(t289925, NM(158), SITE(194664), t289926, uint32_t(6)); }); });
} }
(void)({ const Value t289930 = p_117645; ({ const Value t289931[] = {Value((-0.1)), Value(0.41), add(w_117646, Value(0.2)), Value(0.1), TX(18215), Value(0.0)}; invoke(t289930, NM(158), SITE(194665), t289931, uint32_t(6)); }); });
{ double i_117650 = 0.0;
for (; (i_117650 < 30.0); (i_117650 = (i_117650 + 1.0))) {
(void)({ const Value t289933 = p_117645; ({ const Value t289934[] = {Value((num(({ const Value t289935[] = {Value(i_117650), Value(3.0)}; call(G.hash_264, undefined, t289935, uint32_t(2)); })) * num(w_117646))), Value((0.41 + (0.1 * num(({ const Value t289936[] = {Value(i_117650), Value(4.0)}; call(G.hash_264, undefined, t289936, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5986), Value(0.0)}; invoke(t289933, NM(247), SITE(194666), t289934, uint32_t(6)); }); });
} }
if (truthy(({ const Value t289937 = q2_117648; ({ const Value t289938[] = {TX(3207), TX(218)}; invoke(t289937, NM(4335), SITE(194667), t289938, uint32_t(2)); }); }))) {
(void)({ const Value t289939 = p_117645; ({ const Value t289940[] = {Value((-0.1)), Value(0.13), Value(function(w22251, "", 1, {}, 2)), Value(0.012)}; invoke(t289939, NM(419), SITE(194668), t289940, uint32_t(4)); }); });
} else {
(void)({ const Value t289941 = p_117645; ({ const Value t289942[] = {Value((-0.1)), Value(0.13), Value(function(w22252, "", 1, {}, 2)), Value(0.012)}; invoke(t289941, NM(419), SITE(194669), t289942, uint32_t(4)); }); });
}
(void)({ const Value t289943 = p_117645; ({ const Value t289944[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4297), Value(0.016)}; invoke(t289943, NM(204), SITE(194670), t289944, uint32_t(3)); }); });
(void)({ const Value t289945[] = {p_117645, TX(18216), Value(0.8), Value(0.25), Value(0.11), TX(4297), Value(0.06)}; call(G.hand5_6362, undefined, t289945, uint32_t(7)); });
for (Walk t289946(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t289946.next();) { const Value t289947 = listOf(t289946.now()); Value a2_117658 = element(t289947, 0.0); Value b_117659 = element(t289947, 1.0);
{
(void)({ const Value t289948 = p_117645; ({ const Value t289949[] = {a2_117658, b_117659, Value(0.03), TX(18118), G.INK22_6318, Value(0.003)}; invoke(t289948, NM(143), SITE(194671), t289949, uint32_t(6)); }); });
(void)({ const Value t289950 = p_117645; ({ const Value t289951[] = {a2_117658, b_117659, Value(0.02), TX(18119), Value(0.0)}; invoke(t289950, NM(143), SITE(194672), t289951, uint32_t(5)); }); });
}
}
(void)({ const Value t289952 = p_117645; ({ const Value t289953[] = {Value(1.36), Value(0.6), Value(function(w22253, "", 1, {}, 2))}; invoke(t289952, NM(419), SITE(194673), t289953, uint32_t(3)); }); });
return undefined;
}
// back 183930
Value w22310(const Call& c) { Globals& G = *now_; (void)c;     Value p_117779 = c[0]; Value w_117780 = c[1]; Value h4_117781 = c[2]; 
(void)({ const Value t290400[] = {p_117779, w_117780, h4_117781, ({ Obj* t290401 = object(5); copyInto(t290401, G.NIGHTFIELD_6360); t290401->put(NM(2477), Value(1.0)); t290401->put(NM(2478), Value(5.2)); t290401->put(NM(2479), Value(0.42)); t290401->put(NM(154), listed({Value(10.0), Value(0.0)})); Value{t290401}; })}; call(G.strip3_6355, undefined, t290400, uint32_t(4)); });
(void)({ const Value t290402 = p_117779; ({ const Value t290403[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(18215), Value(0.0)}; invoke(t290402, NM(158), SITE(194854), t290403, uint32_t(6)); }); });
(void)({ const Value t290404 = p_117779; ({ const Value t290405[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5866), Value(0.05)}; invoke(t290404, NM(285), SITE(194855), t290405, uint32_t(3)); }); });
(void)({ const Value t290406 = p_117779; ({ const Value t290407[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5813), G.INK22_6318, Value(0.03)}; invoke(t290406, NM(158), SITE(194856), t290407, uint32_t(7)); }); });
{ double i_117782 = 0.0;
for (; (i_117782 < 4.0); (i_117782 = (i_117782 + 1.0))) {
(void)({ const Value t290409 = p_117779; ({ const Value t290410[] = {Value(4.42), Value((1.44 - (i_117782 * 0.15))), Value(0.045), ((i_117782 == 3.0) ? TX(18308) : TX(18309)), Value(0.0)}; invoke(t290409, NM(143), SITE(194857), t290410, uint32_t(5)); }); });
} }
return undefined;
}
// tinnear 185014
Value w22512(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118394 = c[0]; 
return ({ const Value t291986[] = {Value(0.7), Value(0.0), Value(function(w22513, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1024), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(7324), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w22514, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291986, uint32_t(4)); });
}
// who 185738
Value w22649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118780 = c[0]; Value k_118781 = c[1]; 
Value h4_118782 = get(self, NM(203), SITE(196557));
return glue({TX(18685), get(p_118780, NM(141), SITE(196558)), TX(18686), k_118781, TX(18687), ({ const Value t293111[] = {get(get(p_118780, NM(731), SITE(196559)), NM(65), SITE(196560))}; call(h4_118782, undefined, t293111, uint32_t(1)); }), TX(14817), ({ const Value t293112[] = {({ const Value t293113[] = {get(p_118780, NM(141), SITE(196561))}; call(G.carName_5469, undefined, t293113, uint32_t(1)); })}; call(h4_118782, undefined, t293112, uint32_t(1)); }), (truthy(get(p_118780, NM(516), SITE(196565))) ? glue({TX(2807), ({ const Value t293114[] = {({ const Value t293117 = ({ const Value t293115 = get(p_118780, NM(516), SITE(196562)); ({ const Value t293116[] = {TX(18688), TX(2)}; invoke(t293115, NM(1642), SITE(196563), t293116, uint32_t(2)); }); }); ({ const Value t293118[] = {TX(2964), TX(18689)}; invoke(t293117, NM(1642), SITE(196564), t293118, uint32_t(2)); }); })}; call(h4_118782, undefined, t293114, uint32_t(1)); })}) : TX(2)), TX(18690), ({ const Value t293119[] = {get(get(p_118780, NM(731), SITE(196566)), NM(49), SITE(196567))}; call(h4_118782, undefined, t293119, uint32_t(1)); }), TX(18691)});
}
// back 185931
Value w22677(const Call& c) { Globals& G = *now_; (void)c;     Value p_118929 = c[0]; Value w_118930 = c[1]; Value h4_118931 = c[2]; Value o_118932 = c[3]; 
(void)({ const Value t293443[] = {p_118929, w_118930, Value(1.0), Value(1.35), TX(18774), Value(31.0), Value(5.0), Value(1.0)}; call(G.ridge8_6431, undefined, t293443, uint32_t(8)); });
(void)({ const Value t293444[] = {p_118929, w_118930, Value(0.6), Value(0.8), TX(18775), Value(32.0), Value(6.0)}; call(G.ridge8_6431, undefined, t293444, uint32_t(7)); });
(void)({ const Value t293445 = p_118929; ({ const Value t293446[] = {Value((-0.1)), Value(0.4), add(w_118930, Value(0.2)), Value(0.46), TX(18776), Value(0.0)}; invoke(t293445, NM(158), SITE(196790), t293446, uint32_t(6)); }); });
{ double i_118933 = 0.0;
for (; (i_118933 < 26.0); (i_118933 = (i_118933 + 1.0))) {
(void)({ const Value t293448 = p_118929; ({ const Value t293449[] = {Value((num(({ const Value t293450[] = {Value(33.0), Value(i_118933)}; call(G.hash_264, undefined, t293450, uint32_t(2)); })) * num(w_118930))), Value((0.46 + (0.36 * num(({ const Value t293451[] = {Value(34.0), Value(i_118933)}; call(G.hash_264, undefined, t293451, uint32_t(2)); }))))), Value(0.1), Value(0.035), (truthy(Jmod(i_118933, 3.0)) ? TX(18777) : TX(18778)), Value(0.0)}; invoke(t293448, NM(247), SITE(196791), t293449, uint32_t(6)); }); });
} }
for (Walk t293452(listed({listed({Value((num(w_118930) * 0.44)), Value(1.1)}), listed({Value((num(w_118930) * 0.9)), Value(1.35)}), listed({Value(0.6), Value(0.9)})})); t293452.next();) { const Value t293453 = listOf(t293452.now()); Value a2_118934 = element(t293453, 0.0); Value s2_118935 = element(t293453, 1.0);
{
(void)({ const Value t293454 = p_118929; ({ const Value t293455[] = {listed({listed({a2_118934, Value(0.55)}), listed({add(a2_118934, Value((0.05 * num(s2_118935)))), Value((0.55 + (0.6 * num(s2_118935))))}), listed({Value((num(a2_118934) - (0.2 * num(s2_118935)))), Value((0.55 + (0.98 * num(s2_118935))))})}), TX(16861), Value((0.05 * num(s2_118935)))}; invoke(t293454, NM(285), SITE(196792), t293455, uint32_t(3)); }); });
(void)({ const Value t293456 = p_118929; ({ const Value t293457[] = {listed({listed({add(a2_118934, Value((0.05 * num(s2_118935)))), Value((0.55 + (0.6 * num(s2_118935))))}), listed({add(a2_118934, Value((0.3 * num(s2_118935)))), Value((0.55 + (0.98 * num(s2_118935))))})}), TX(16861), Value((0.045 * num(s2_118935)))}; invoke(t293456, NM(204), SITE(196793), t293457, uint32_t(3)); }); });
for (Walk t293458(listed({listed({Value((-0.3)), Value(1.05), Value(0.46)}), listed({Value(0.3), Value(1.08), Value(0.5)}), listed({Value(0.0), Value(1.18), Value(0.5)})})); t293458.next();) { const Value t293459 = listOf(t293458.now()); Value x_118936 = element(t293459, 0.0); Value y_118937 = element(t293459, 1.0); Value r_118938 = element(t293459, 2.0);
(void)({ const Value t293460 = p_118929; ({ const Value t293461[] = {add(a2_118934, Value((num(x_118936) * num(s2_118935)))), Value((0.55 + (num(y_118937) * num(s2_118935)))), Value((num(r_118938) * num(s2_118935))), Value((0.13 * num(s2_118935))), TX(18779), Value(0.0)}; invoke(t293460, NM(247), SITE(196794), t293461, uint32_t(6)); }); });
}
}
}
return undefined;
}
// cone5 186019
Value w22691(const Call& c) { (void)c;     Value p_118984 = c[0]; Value a2_118985 = c[1]; Value t293563 = c[2]; if (t293563.undef()) t293563 = Value(0.0); Value y_118986 = t293563; Value t293564 = c[3]; if (t293564.undef()) t293564 = Value(1.0); Value s2_118987 = t293564; 
return ({ const Value t293565 = p_118984; ({ const Value t293566[] = {a2_118985, y_118986, Value(function(w22692, "", 1, {}, 2)), Value(0.0), s2_118987}; invoke(t293565, NM(419), SITE(196834), t293566, uint32_t(5)); }); });
}
// num4 186473
Value w22786(const Call& c) { (void)c;     Value x_119247 = c[0]; 
return Value(num(({ const Value t294151 = x_119247; ({ const Value t294152[] = {regex(TX(1), "g"), TX(2)}; invoke(t294151, NM(1642), SITE(197118), t294152, uint32_t(2)); }); })));
}
// function 187021
Value w22888(const Call& c) { Globals& G = *now_; (void)c;     Value x_119430 = c[0]; 
return glue({TX(18939), (truthy(get(x_119430, NM(1033), SITE(198095))) ? TX(2864) : (truthy(get(x_119430, NM(586), SITE(198094))) ? TX(5224) : TX(2))), TX(18940), (truthy(get(x_119430, NM(1033), SITE(198097))) ? TX(2864) : (truthy(get(x_119430, NM(586), SITE(198096))) ? TX(5166) : TX(18941))), TX(5058), (truthy(get(x_119430, NM(1033), SITE(198099))) ? TX(18942) : (truthy(get(x_119430, NM(586), SITE(198098))) ? TX(18943) : TX(18944))), TX(18930), ({ const Value t295028[] = {get(x_119430, NM(65), SITE(198100))}; call(G.h3_6465, undefined, t295028, uint32_t(1)); }), TX(17590), (truthy(get(x_119430, NM(1033), SITE(198102))) ? TX(2) : ({ const Value t295029[] = {get(x_119430, NM(327), SITE(198101))}; call(G.h3_6465, undefined, t295029, uint32_t(1)); })), TX(18945)});
}
// shifting 187138
Value w22944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_119558 = ({ const Value t295477 = ({ Value t295474; t295474 = get(({ const Value t295475 = get(self, NM(3778), SITE(198532)); const Value t295476 = get(t295475, NM(4323), SITE(198533)); if (t295476.none()) goto L295473; call(t295476, t295475, nullptr, uint32_t(0)); }), NM(113), SITE(198534)); L295473: t295474; }); truthy(t295477) ? t295477 : Value(1.0); });
return glue({TX(19019), ({ const Value t295480 = ({ const Value t295478 = listed({listed({Value(1.0), TX(5119)}), listed({Value(2.0), TX(18693)})}); ({ const Value t295479[] = {Value(function(w22945, "", 1, {b_119558}, 2))}; invoke(t295478, NM(16), SITE(198535), t295479, uint32_t(1)); }); }); ({ const Value t295481[] = {TX(2)}; invoke(t295480, NM(17), SITE(198536), t295481, uint32_t(1)); }); }), TX(2821)});
}
// function 187179
Value w22962(const Call& c) { Globals& G = *now_; (void)c;     const Value t295590 = listOf(c[0]); Value n3_119608 = element(t295590, 0.0); Value y_119609 = element(t295590, 1.0); 
return glue({TX(19081), (truthy(y_119609) ? TX(2519) : TX(2)), TX(5058), ({ const Value t295591[] = {n3_119608}; call(G.h3_6465, undefined, t295591, uint32_t(1)); }), TX(53)});
}
// function 187199
Value w22978(const Call& c) { (void)c;   const Value g_119638 = c.fn->held_()[0];   
return glue({TX(19101), ({ const Value t295670 = ({ const Value t295668 = get(g_119638, NM(75), SITE(198746)); ({ const Value t295669[] = {Value(function(w22979, "", 1, {}, 2))}; invoke(t295668, NM(16), SITE(198747), t295669, uint32_t(1)); }); }); ({ const Value t295671[] = {TX(2)}; invoke(t295670, NM(17), SITE(198748), t295671, uint32_t(1)); }); }), TX(2821)});
}
// fitted 187758
Value w23067(const Call& c) { Globals& G = *now_; (void)c;     Value p_119777 = c[0]; 
Value k_119778 = ({ Value t296182 = get(G.SAY_39, NM(4), SITE(199251)); add(t296182, get(p_119777, NM(84), SITE(199252))); });
if (equal(get(p_119777, NM(164), SITE(199253)), k_119778)) {
return undefined;
}
(void)({ const Value t296183 = k_119778; set(p_119777, NM(164), t296183, SITE(199254)); t296183; });
double z_119779 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(199255)))) {
{
(void)({ const Value t296184 = TX(19161); set(G.ruler2_6541, NM(26), t296184, SITE(199256)); t296184; });
(void)(z_119779 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t296187 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(199257))) - 4.0)); (t296187 / Jmax(1.0, num(get(({ const Value t296185 = G.ruler2_6541; ({ const Value t296186[] = {get(p_119777, NM(84), SITE(199258))}; invoke(t296185, NM(28), SITE(199259), t296186, uint32_t(1)); }); }), NM(29), SITE(199260))))); })) / 2.0))));
}
}
(void)({ const Value t296188 = get(p_119777, NM(22), SITE(199261)); ({ const Value t296189[] = {TX(19162), add(Value(z_119779), TX(8))}; invoke(t296188, NM(23), SITE(199262), t296189, uint32_t(2)); }); });
return undefined;
}
// function 188647
Value w23150(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6639 = Value(0.0));
(void)({ const Value t296895[] = {Value(true)}; call(G.crank7_6653, undefined, t296895, uint32_t(1)); });
return undefined;
}
// muchKey 188898
Value w23207(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6506, NM(348), SITE(200150)), TX(3025)) ? TX(19255) : (equal(get(G.S36_6506, NM(348), SITE(200149)), TX(39)) ? TX(19256) : TX(2)));
}
// dn 189009
Value f23220(Value e_119944) { Globals& G = *now_; 
if (!equal(get(G.S36_6506, NM(348), SITE(200208)), TX(3025))) {
return ({ const Value t297189 = G.host4_6487; ({ const Value t297190[] = {TX(19264)}; invoke(t297189, NM(2494), SITE(200209), t297190, uint32_t(1)); }); });
}
(void)({ Value t297192; t297192 = ({ const Value t297193 = e_119944; if (t297193.none()) goto L297191; const Value t297194 = get(t297193, NM(2530), SITE(200210)); if (t297194.none()) goto L297191; call(t297194, t297193, nullptr, uint32_t(0)); }); L297191: t297192; });
(void)f6695();
return undefined;
}
// function 189354
Value w23345(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_6768, NM(1120), SITE(200776)))) {
(void)call(G.untag_6772, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// aboutOf 190077
Value w23472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120260 = c[0]; 
Value q2_120261 = ({ const Value t298535[] = {c2_120260}; call(G.traceOf_6815, undefined, t298535, uint32_t(1)); }); Value b_120262 = ({ const Value t298536[] = {get(G.S36_6506, NM(141), SITE(201334))}; call(G.bodyOf_123, undefined, t298536, uint32_t(1)); }); Value key7_120263 = ({ Value t298537 = add(b_120262, TX(235)); add(t298537, get(get(get(G.S36_6506, NM(1099), SITE(201335)), NM(2309), SITE(201336)), NM(2043), SITE(201337))); });
if (!equal(get(q2_120261, NM(214), SITE(201338)), key7_120263)) {
{
(void)({ const Value t298538 = key7_120263; set(q2_120261, NM(214), t298538, SITE(201339)); t298538; });
(void)({ const Value t298539[] = {G.cars5_6484}; call(G.useCars_5348, undefined, t298539, uint32_t(1)); });
(void)({ const Value t298541 = q2_120261; Value t298540 = get(t298541, NM(1443), SITE(201340)); if (!truthy(t298540)) { t298540 = ({ const Value t298542[] = {({ const Value t298543[] = {get(c2_120260, NM(50), SITE(201342))}; call(G.courseOf_5321, undefined, t298543, uint32_t(1)); }), get(q2_120261, NM(150), SITE(201343))}; construct(G.Track2_5326, t298542, uint32_t(2)); }); set(t298541, NM(1443), t298540, SITE(201341)); } t298540; });
(void)({ const Value t298545 = q2_120261; Value t298544 = get(t298545, NM(2016), SITE(201344)); if (!truthy(t298544)) { t298544 = ({ const Value t298546[] = {f5328(get(q2_120261, NM(1805), SITE(201346)), MISSING)}; call(G.ways_5186, undefined, t298546, uint32_t(1)); }); set(t298545, NM(2016), t298544, SITE(201345)); } t298544; });
double t_120264 = (truthy(({ const Value t298550[] = {b_120262}; call(G.hasPace_5350, undefined, t298550, uint32_t(1)); })) ? ({ Value t298548 = get(q2_120261, NM(1443), SITE(201347)); Value t298549 = get(get(({ Value t298547 = G.cars5_6484; element(t298547, get(G.S36_6506, NM(141), SITE(201348))); }), NM(1230), SITE(201349)), NM(2482), SITE(201350)); f5354(b_120262, t298548, t298549, get(get(get(G.S36_6506, NM(1099), SITE(201351)), NM(2309), SITE(201352)), NM(2043), SITE(201353))); }) : 0.0);
(void)({ const double t298551 = (((t_120264 > 0.0) && (t_120264 < 3000.0)) ? Jmax(1.0, Jround((t_120264 / 60.0))) : 0.0); set(q2_120261, NM(252), Value(t298551), SITE(201354)); t298551; });
}
}
return q2_120261;
}
// function 190191
Value w23482(const Call& c) { Globals& G = *now_; (void)c;   const Value i_120273 = c.fn->held_()[0];  Value c2_120276 = c[0]; 
return Value(({ Value t298585 = get(c2_120276, NM(79), SITE(201388)); equal(t298585, get(element(G.COURSES_5320, i_120273), NM(79), SITE(201389))); }));
}
// here2 190310
Value w23503(const Call& c) { Globals& G = *now_; (void)c;      
Value l_120294 = call(G.things20_6835, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t298711 = G.focusOn_6836; !truthy(t298711) ? t298711 : ({ const Value t298709 = l_120294; ({ const Value t298710[] = {G.focusOn_6836}; invoke(t298709, NM(306), SITE(201479), t298710, uint32_t(1)); }); }); })) ? G.focusOn_6836 : null);
}
// function 190406
Value w23557(const Call& c) { Globals& G = *now_; (void)c;   const Value k_120319 = c.fn->held_()[0]; const Value t_120322 = c.fn->held_()[1];   
(void)(G.openK_6716 = k_120319);
(void)(G.openG_6717 = ({ const Value t298850[] = {k_120319, t_120322}; call(G.groupOf_6740, undefined, t298850, uint32_t(2)); }));
(void)f6683(G.sheet9_6711, Value(true));
(void)({ Value t298852; t298852 = ({ const Value t298855 = ({ const Value t298853 = G.shEl_6713; ({ const Value t298854[] = {glue({TX(19760), k_120319, TX(19761), t_120322, TX(14309)})}; invoke(t298853, NM(2542), SITE(201566), t298854, uint32_t(1)); }); }); if (t298855.none()) goto L298851; invoke(t298855, NM(4352), SITE(201567), nullptr, uint32_t(0)); }); L298851: t298852; });
return undefined;
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)w12, "roadshape.js:46 function"},
{(const void*)f53, "townfolk.js:65 strider"},
{(const void*)w121, "mould.js:34 beginPath"},
{(const void*)f245, "pumproofs.js:58 P15"},
{(const void*)f525, "edgelight.js:5 crest2"},
{(const void*)f709, "carart.js:1422 seg2"},
{(const void*)f779, "roaddrivers.js:72 driver"},
{(const void*)w785, "roadkit.js:58 function"},
{(const void*)w843, "figure.js:175 function"},
{(const void*)w924, "figure.js:214 bar"},
{(const void*)w1101, "stationkinds.js:146 text"},
{(const void*)w1215, "stationlocal.js:55 function"},
{(const void*)g1297, "stationlocal.js:110 function"}, {(const void*)w1297, "stationlocal.js:110 function"},
{(const void*)g1378, "stationlocal.js:152 function"}, {(const void*)w1378, "stationlocal.js:152 function"},
{(const void*)w1391, "stationlocal.js:162 function"},
{(const void*)g1397, "stationlocal.js:164 function"}, {(const void*)w1397, "stationlocal.js:164 function"},
{(const void*)g1565, "stationrest.js:48 function"}, {(const void*)w1565, "stationrest.js:48 function"},
{(const void*)g1599, "stationrest.js:63 function"}, {(const void*)w1599, "stationrest.js:63 function"},
{(const void*)g1648, "stationmoonrest.js:30 function"}, {(const void*)w1648, "stationmoonrest.js:30 function"},
{(const void*)w1735, "stationmoon.js:25 function"},
{(const void*)w1884, "clouds.js:271 function"},
{(const void*)w1947, "roadcut.js:18 function"},
{(const void*)w1949, "roadcut.js:18 function"},
{(const void*)w1961, "roadcut.js:33 function"},
{(const void*)w2042, "roadpaint.js:69 function"},
{(const void*)f2083, "roadpaint.js:89 zw"}, {(const void*)w2083, "roadpaint.js:89 zw"},
{(const void*)w2155, "sites.js:287 fields"},
{(const void*)w2192, "sites.js:337 g"},
{(const void*)f2213, "gate.js:27 face7"},
{(const void*)f2253, "roadview.js:257 cirrus"},
{(const void*)f2269, "roadview.js:362 low9"},
{(const void*)w2313, "roadview.js:420 function"},
{(const void*)f2408, "roadview.js:588 h5"}, {(const void*)w2408, "roadview.js:588 h5"},
{(const void*)w2426, "roadview.js:616 function"},
{(const void*)f2458, "roadview.js:692 mountain"},
{(const void*)w2525, "roadview.js:828 function"},
{(const void*)f2581, "roadview.js:296 clearOf"}, {(const void*)w2581, "roadview.js:296 clearOf"},
{(const void*)f2677, "alpsvillage.js:34 e"},
{(const void*)w2729, "nevadaview.js:111 function"},
{(const void*)w2774, "nevadaland.js:41 function"},
{(const void*)w2836, "nevadaland.js:159 function"},
{(const void*)f2955, "africaview.js:100 mat5"}, {(const void*)w2955, "africaview.js:100 mat5"},
{(const void*)w3024, "asiaview.js:100 function"},
{(const void*)w3044, "asiaview.js:133 function"},
{(const void*)w3068, "asiaview.js:169 function"},
{(const void*)f3102, "asiaplaces.js:51 mat5"}, {(const void*)w3102, "asiaplaces.js:51 mat5"},
{(const void*)w3126, "asiaplaces.js:94 function"},
{(const void*)f3175, "africaplaces.js:89 coralhouse"}, {(const void*)w3175, "africaplaces.js:89 coralhouse"},
{(const void*)f3252, "floridaview.js:341 conch"}, {(const void*)w3252, "floridaview.js:341 conch"},
{(const void*)w3366, "mooncity.js:38 function"},
{(const void*)w3428, "mooncity.js:111 look"},
{(const void*)w3476, "mooncity.js:172 function"},
{(const void*)f3574, "moonsky.js:77 at18"},
{(const void*)f3624, "moonrest.js:12 lockhouse"}, {(const void*)w3624, "moonrest.js:12 lockhouse"},
{(const void*)f3666, "dreamview.js:98 lattice"},
{(const void*)f3765, "japantokyo.js:113 vend"},
{(const void*)f3808, "japantokyo.js:174 top3"},
{(const void*)w3935, "japanplaces.js:91 function"},
{(const void*)f4274, "borewall.js:57 Y"},
{(const void*)w4296, "mend.js:23 function"},
{(const void*)w4367, "form3.js:40 function"},
{(const void*)w4412, "form3.js:146 function"},
{(const void*)f4435, "form3.js:160 n3"},
{(const void*)f4441, "form3.js:119 skin4"},
{(const void*)w4443, "form3.js:125 function"},
{(const void*)f4497, "form3.js:201 M7"},
{(const void*)w4622, "meet.js:43 function"},
{(const void*)f4632, "meet.js:17 at18"},
{(const void*)f4779, "skin.js:20 bare6"},
{(const void*)w4802, "skin.js:39 function"},
{(const void*)w4827, "solid.js:21 fine"},
{(const void*)w4859, "solid.js:52 function"},
{(const void*)w4895, "solid.js:73 function"},
{(const void*)w4916, "solid.js:81 function"},
{(const void*)f4925, "solid.js:82 of4"},
{(const void*)w4937, "solid.js:88 function"},
{(const void*)f5007, "solid.js:154 top3"},
{(const void*)w5024, "traffic.js:26 function"},
{(const void*)w5046, "traffic.js:151 function"},
{(const void*)w5174, "fork.js:13 P15"},
{(const void*)w5201, "crash.js:130 function"},
{(const void*)w5392, "builder.js:102 function"},
{(const void*)w5468, "builder.js:69 ok"},
{(const void*)w5566, "careerroad.js:65 page"},
{(const void*)w5775, "career.js:891 function"},
{(const void*)w5858, "shoprudy.js:31 function"},
{(const void*)f5893, "shoprudy.js:43 frame3"},
{(const void*)f5906, "shopcar.js:46 geo"},
{(const void*)w6082, "shopdrive.js:48 function"},
{(const void*)w6101, "shophome.js:52 function"},
{(const void*)f6148, "shophome.js:106 idle3"}, {(const void*)w6148, "shophome.js:106 idle3"},
{(const void*)f6226, "shopshed.js:189 folds2"}, {(const void*)w6226, "shopshed.js:189 folds2"},
{(const void*)w6325, "shopshed.js:285 view"},
{(const void*)w6395, "shopacts.js:48 function"},
{(const void*)w6513, "shopdeal.js:88 at"},
{(const void*)f6574, "shopbig.js:70 filmOf3"},
{(const void*)f6633, "main.js:38 moveTo"},
{(const void*)w6751, "clocks.js:1 PANELS"},
{(const void*)w6770, "tune.js:2 at"},
{(const void*)f6892, "draw.js:261 q_"},
{(const void*)w7091, "dials2.js:332 max"},
{(const void*)w7104, "dials2.js:358 back"},
{(const void*)w7147, "swaps.js:9 alias"},
{(const void*)w7193, "dials.js:87 function"},
{(const void*)w7214, "dials.js:128 function"},
{(const void*)w7251, "dials.js:172 live"},
{(const void*)w7258, "dials.js:190 function"},
{(const void*)w7274, "dials.js:229 live"},
{(const void*)w7276, "dials.js:237 live"},
{(const void*)w7356, "dials.js:407 X"},
{(const void*)w7397, "dials.js:443 function"},
{(const void*)w7440, "dials.js:550 function"},
{(const void*)w7522, "clocks.js:206 function"},
{(const void*)w7604, "report.js:10 clear"},
{(const void*)w7638, "report.js:45 send"},
{(const void*)w7641, "report.js:47 function"},
{(const void*)w7693, "motion.js:18 calmer"},
{(const void*)w7810, "many.js:27 townAt"},
{(const void*)w7859, "form.js:46 fillRect"},
{(const void*)w7880, "water.js:72 ground"},
{(const void*)w7888, "waterface.js:29 still3"},
{(const void*)w7948, "germanchurches.js:7 cross"},
{(const void*)w8075, "pumproofs.js:40 function"},
{(const void*)w8203, "alpsview.js:89 function"},
{(const void*)w8368, "germanyland.js:33 hops"},
{(const void*)w8538, "europe.js:23 function"},
{(const void*)w8587, "loads.js:14 straw2"},
{(const void*)w8691, "bones.js:29 function"},
{(const void*)w8693, "bones.js:37 over4"},
{(const void*)w8739, "carvents.js:37 function"},
{(const void*)w8848, "roadcars.js:5 P3"},
{(const void*)w8867, "roadcars.js:80 skis"},
{(const void*)w8943, "roadfast.js:50 function"},
{(const void*)w8976, "roadclose.js:12 every"},
{(const void*)w8986, "roadclose.js:46 other"},
{(const void*)w9035, "roadroom.js:13 constructor"},
{(const void*)w9040, "roadroom.js:19 nose"},
{(const void*)w9090, "roadhand.js:50 wrong"},
{(const void*)w9282, "figure.js:24 eat"},
{(const void*)w9346, "figure.js:89 sweep"},
{(const void*)w9371, "figure.js:114 slap"},
{(const void*)w9381, "figure.js:124 board"},
{(const void*)w9518, "roadyard.js:22 verge"},
{(const void*)w9558, "stationroom.js:23 function"},
{(const void*)w9566, "stationroom.js:26 function"},
{(const void*)w9581, "stationroom.js:54 function"},
{(const void*)w9608, "stationkinds.js:90 function"},
{(const void*)f9631, "roadstop.js:48 P15"}, {(const void*)w9631, "roadstop.js:48 P15"},
{(const void*)w9696, "roadstop.js:189 function"},
{(const void*)g9724, "stationlocal.js:26 function"}, {(const void*)w9724, "stationlocal.js:26 function"},
{(const void*)g9775, "stationplays.js:78 function"}, {(const void*)w9775, "stationplays.js:78 function"},
{(const void*)w9935, "stationlife.js:110 loop"},
{(const void*)w9969, "stationlife.js:159 start"},
{(const void*)w9973, "stationlife.js:166 direct"},
{(const void*)w9991, "stationlife.js:179 like"},
{(const void*)w10135, "africabeasts.js:10 function"},
{(const void*)w10169, "shopwrecks.js:1 blown"},
{(const void*)w10332, "roadage.js:151 function"},
{(const void*)w10362, "cloudpaint.js:11 function"},
{(const void*)w10367, "cloudpaint.js:24 dice3"},
{(const void*)w10406, "cloudpaint.js:182 function"},
{(const void*)w10445, "clouds.js:129 function"},
{(const void*)w10555, "wild.js:68 trampoline"},
{(const void*)w10652, "weatherview.js:113 pieces"},
{(const void*)w10696, "shopthings.js:33 g"},
{(const void*)w10773, "shopthings.js:135 laptop"},
{(const void*)w10825, "shopwrecks.js:102 function"},
{(const void*)w10972, "sites.js:42 car"},
{(const void*)w10977, "sites.js:50 camper"},
{(const void*)w11032, "sites.js:130 plastic"},
{(const void*)w11109, "sites.js:277 up"},
{(const void*)w11192, "roadview.js:181 edgeOf"},
{(const void*)w11258, "alpssights.js:102 marble"},
{(const void*)w11396, "alpsregions.js:44 function"},
{(const void*)w11480, "tow.js:6 slide2"},
{(const void*)w11499, "nevadaview.js:20 tube4"},
{(const void*)w11543, "nevadaview.js:164 function"},
{(const void*)w11660, "nevadaland.js:11 mesa2"},
{(const void*)w11665, "nevadaland.js:23 has5"},
{(const void*)w11685, "nevadaland.js:31 palmtree"},
{(const void*)w11728, "nevadaregions.js:6 fall"},
{(const void*)w11825, "nevadasights.js:57 function"},
{(const void*)w11858, "nevadasights.js:96 logcabins"},
{(const void*)w11860, "nevadasights.js:96 function"},
{(const void*)w11911, "nevadasights.js:155 function"},
{(const void*)w11917, "nevadasights.js:161 farmhouse"},
{(const void*)w11939, "nevadalittles.js:21 umbrella3"},
{(const void*)w11986, "nevadalittles.js:86 mascots"},
{(const void*)w12047, "nevadalittles.js:155 ranger"},
{(const void*)w12073, "nevadalittles.js:189 roadcrew"},
{(const void*)w12127, "nevadacity.js:109 rapids"},
{(const void*)w12145, "nevada.js:7 plain2"},
{(const void*)w12161, "africaplants.js:3 many2"},
{(const void*)w12283, "africalittles.js:48 leopard"},
{(const void*)w12401, "africaview.js:60 pitch"},
{(const void*)f12402, "africaview.js:60 g"},
{(const void*)w12437, "africaview.js:161 roof"},
{(const void*)w12442, "stalls.js:8 bank3"},
{(const void*)w12472, "africamarket.js:5 function"},
{(const void*)w12486, "africamarket.js:17 cloth"},
{(const void*)w12498, "africamarket.js:25 function"},
{(const void*)w12510, "africamarket.js:33 function"},
{(const void*)w12764, "asiaplaces.js:168 coveredbridge"},
{(const void*)w13053, "asiabazaar.js:21 grill"},
{(const void*)w13054, "asiabazaar.js:21 function"},
{(const void*)w13084, "asiabazaar.js:53 function"},
{(const void*)w13184, "floridaview.js:30 soft4"},
{(const void*)w13255, "floridaview.js:199 balloons"},
{(const void*)w13360, "floridaplaces.js:9 doyOf2"},
{(const void*)w13438, "floridaplaces.js:197 at18"},
{(const void*)w13502, "floridaplaces.js:254 manatees"},
{(const void*)w13552, "floridacity.js:25 r"},
{(const void*)w13569, "floridacity.js:57 day14"},
{(const void*)w13618, "florida.js:88 species"},
{(const void*)w13627, "florida.js:103 species"},
{(const void*)w13635, "florida.js:154 function"},
{(const void*)w13724, "moonstamp.js:74 hall"},
{(const void*)w13820, "moontown.js:117 guide"},
{(const void*)w13832, "mooncity.js:7 lampDay"},
{(const void*)w13840, "mooncity.js:15 function"},
{(const void*)w13880, "mooncity.js:127 a"},
{(const void*)w13903, "mooncity.js:244 set"},
{(const void*)w13963, "moonsights.js:8 farcity"},
{(const void*)w13982, "moonsights.js:52 cablelayer"},
{(const void*)w13994, "moonstation.js:18 open"},
{(const void*)f14010, "moonstation.js:71 mat5"}, {(const void*)w14010, "moonstation.js:71 mat5"},
{(const void*)w14033, "dreamview.js:23 who"},
{(const void*)w14136, "japankit.js:19 crop2"},
{(const void*)w14177, "japankit.js:98 function"},
{(const void*)w14216, "japantokyo.js:25 can3"},
{(const void*)w14254, "japantokyo.js:224 shine3"},
{(const void*)w14282, "japansights.js:62 bath2"},
{(const void*)w14348, "japanplaces.js:77 zengarden"},
{(const void*)w14377, "japanlittles.js:18 onFloor"},
{(const void*)w14394, "japanlittles.js:40 bump"},
{(const void*)w14438, "japanlittles.js:87 cyclepark"},
{(const void*)w14568, "japan.js:73 species"},
{(const void*)w14650, "stamps.js:41 sheetOf"},
{(const void*)w14731, "roofs.js:43 function"},
{(const void*)w14878, "backs.js:7 florida"},
{(const void*)w14909, "close.js:23 function"},
{(const void*)w15178, "moon.js:233 gather"},
{(const void*)f15509, "scene.js:230 made5"},
{(const void*)w15519, "scene.js:237 blown"},
{(const void*)w15523, "scene.js:242 grove"},
{(const void*)w15635, "scene.js:367 function"},
{(const void*)w15708, "sky.js:31 size"},
{(const void*)w15724, "sky.js:73 function"},
{(const void*)w15844, "traffic.js:15 function"},
{(const void*)w15938, "traffic.js:232 nose"},
{(const void*)w16022, "traffic.js:370 first"},
{(const void*)w16060, "traffic.js:445 stacks"},
{(const void*)w16245, "eight.js:251 front"},
{(const void*)w16315, "young.js:22 function"},
{(const void*)w16558, "tells.js:5 pump"},
{(const void*)w16588, "cars3.js:182 front"},
{(const void*)w16695, "hoods.js:11 pale"},
{(const void*)w16743, "hoods.js:82 draw"},
{(const void*)w16837, "fleet.js:18 specOf"},
{(const void*)w16871, "mirror.js:13 function"},
{(const void*)f16961, "moonview.js:77 V5"},
{(const void*)w17054, "fall.js:5 function"},
{(const void*)w17204, "view.js:186 moths"},
{(const void*)w17259, "room.js:74 function"},
{(const void*)w17275, "street.js:11 door"},
{(const void*)w17528, "scene.js:383 after"},
{(const void*)w17593, "scene.js:619 climbs"},
{(const void*)w17611, "crash.js:9 rand"},
{(const void*)w17634, "crash.js:84 crush"},
{(const void*)w17648, "crash.js:120 blaze"},
{(const void*)w17666, "ride.js:20 full"},
{(const void*)w17717, "strip.js:39 draw"},
{(const void*)w18025, "surroundlife.js:24 function"},
{(const void*)w18179, "surroundlife.js:186 function"},
{(const void*)w18269, "surround.js:69 function"},
{(const void*)w18292, "surround.js:94 function"},
{(const void*)w18295, "surround.js:97 function"},
{(const void*)w18341, "surround.js:146 function"},
{(const void*)w18345, "surround.js:150 function"},
{(const void*)w18369, "surround.js:165 function"},
{(const void*)w18430, "surround.js:247 thunder"},
{(const void*)w18434, "surround.js:252 function"},
{(const void*)w18442, "surround.js:263 do"},
{(const void*)f18535, "station.js:162 G21"},
{(const void*)w18680, "announcer.js:103 function"},
{(const void*)w18734, "stage.js:75 function"},
{(const void*)w18810, "venue.js:54 wires"},
{(const void*)w18817, "venue.js:66 grade"},
{(const void*)w18821, "venue.js:73 back"},
{(const void*)w18887, "venue.js:161 function"},
{(const void*)w18994, "roadaid.js:41 step"},
{(const void*)w19069, "tour.js:19 today"},
{(const void*)w19131, "tour.js:144 guide"},
{(const void*)w19140, "tour.js:183 thirsty"},
{(const void*)f19221, "jpg.js:13 u16"},
{(const void*)w19222, "jpg.js:20 function"},
{(const void*)w19250, "hello.js:31 function"},
{(const void*)w19303, "pad.js:31 name"},
{(const void*)w19309, "pad.js:40 learn"},
{(const void*)w19380, "rivals.js:58 gear"},
{(const void*)w19403, "heat.js:28 function"},
{(const void*)w19456, "story.js:67 ask"},
{(const void*)w19480, "story.js:109 log"},
{(const void*)w19506, "story.js:155 tease"},
{(const void*)w19600, "story.js:320 act"},
{(const void*)w19620, "story.js:353 only"},
{(const void*)w19761, "career.js:111 whose"},
{(const void*)w20045, "career.js:588 loan"},
{(const void*)w20063, "career.js:602 function"},
{(const void*)w20071, "career.js:618 function"},
{(const void*)w20117, "career.js:674 premiumOf"},
{(const void*)w20152, "career.js:912 function"},
{(const void*)w20172, "career.js:961 function"},
{(const void*)w20236, "career.js:1013 function"},
{(const void*)w20281, "career.js:1044 order"},
{(const void*)w20330, "career.js:1073 heard"},
{(const void*)w20343, "careerrun.js:21 open"},
{(const void*)w20390, "careerrun.js:117 won"},
{(const void*)w20395, "careerrun.js:128 function"},
{(const void*)w20406, "shoprudy.js:1 plan"},
{(const void*)w20473, "shopcar.js:33 function"},
{(const void*)w20541, "shopollie.js:1 PARK"},
{(const void*)w20576, "shopunder.js:23 function"},
{(const void*)w20623, "shopollie.js:100 function"},
{(const void*)w20624, "shopollie.js:101 function"},
{(const void*)w20662, "shopollie.js:121 state"},
{(const void*)w20705, "shopollie.js:183 function"},
{(const void*)w20745, "shophome.js:1 extras"},
{(const void*)w20801, "shopdrive.js:65 function"},
{(const void*)w21068, "shopshed.js:177 function"},
{(const void*)w21109, "shopacts.js:169 function"},
{(const void*)w21118, "shoplines.js:37 function"},
{(const void*)w21160, "shoplife.js:28 function"},
{(const void*)w21347, "shop.js:38 fire4"},
{(const void*)w21389, "shop.js:83 hang"},
{(const void*)w21412, "shop.js:102 make6"},
{(const void*)f21483, "shopdeal.js:16 low9"},
{(const void*)w21491, "shopdeal.js:39 function"},
{(const void*)w21512, "shopdeal.js:58 spot4"},
{(const void*)w21550, "shopbig.js:57 function"},
{(const void*)w21590, "shopfilm.js:48 dateOf"},
{(const void*)w21755, "firstevening.js:143 function"},
{(const void*)w21776, "firstevening.js:169 function"},
{(const void*)w21823, "tin.js:35 last2"},
{(const void*)w21884, "lastweek.js:26 count"},
{(const void*)w21956, "weekcard.js:66 live"},
{(const void*)w22017, "weekcard.js:120 live"},
{(const void*)w22029, "weekcard.js:127 function"},
{(const void*)w22126, "weekcard.js:191 function"},
{(const void*)w22207, "storyart.js:63 function"},
{(const void*)w22223, "storyart.js:78 function"},
{(const void*)w22250, "storyart.js:95 function"},
{(const void*)w22310, "storyart.js:123 back"},
{(const void*)w22512, "storyart.js:215 tinnear"},
{(const void*)w22649, "roadpages.js:45 who"},
{(const void*)w22677, "roadcards.js:38 back"},
{(const void*)w22691, "roadcards.js:52 cone5"},
{(const void*)w22786, "careerview.js:11 num4"},
{(const void*)w22888, "careerview.js:170 function"},
{(const void*)w22944, "careerview.js:226 shifting"},
{(const void*)w22962, "careerview.js:254 function"},
{(const void*)w22978, "careerview.js:264 function"},
{(const void*)w23067, "main.js:123 fitted"},
{(const void*)w23150, "main.js:285 function"},
{(const void*)w23207, "main.js:316 muchKey"},
{(const void*)f23220, "main.js:333 dn"},
{(const void*)w23345, "main.js:442 function"},
{(const void*)w23472, "main.js:541 aboutOf"},
{(const void*)w23482, "main.js:560 function"},
{(const void*)w23503, "main.js:580 here2"},
{(const void*)w23557, "main.js:591 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
