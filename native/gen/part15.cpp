#include "game.hpp"
// function 9588
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_8986 = truthy(c.fn->held_()[0]); const Value b_8985 = c.fn->held_()[1]; const Value a2_8984 = c.fn->held_()[2];  Value i_8987 = c[0]; 
return ({ const Value t627 = ({ const Value t619 = G.HARD_308; ({ const Value t620[] = {get(i_8987, NM(83), SITE(289))}; invoke(t619, NM(84), SITE(290), t620, uint32_t(1)); }); }); !truthy(t627) ? t627 : (all6_8986 ? Value((({ Value t621 = get(i_8987, NM(7), SITE(291)); less(t621, add(b_8985, Value(260.0)), 0); }) && ({ Value t624 = ({ Value t623 = get(i_8987, NM(7), SITE(292)); add(t623, ({ const Value t622 = get(i_8987, NM(85), SITE(293)); truthy(t622) ? t622 : Value(0.0); })); }); less(t624, Value((num(a2_8984) - 260.0)), 1); }))) : ({ const Value t625 = listed({a2_8984, b_8985}); ({ const Value t626[] = {Value(function(w48, "", 1, {i_8987}, 2))}; invoke(t625, NM(73), SITE(294), t626, uint32_t(1)); }); })); });
}
// function 19409
Value w173(const Call& c) { (void)c;   const Value key7_9773 = c.fn->held_()[0];  Value q2_9778 = c[0]; 
return Value(equal(get(q2_9778, NM(221), SITE(1075)), key7_9773));
}
// bend4 23558
Value f255(Value s2_10463, double g_10464) { 
return (truthy(get(s2_10463, NM(336), SITE(1823))) ? ({ Value t3525 = get(s2_10463, NM(336), SITE(1820)); f253(s2_10463, t3525, ({ Value t3524 = get(s2_10463, NM(58), SITE(1821)); add(t3524, Value((g_10464 * num(get(s2_10463, NM(337), SITE(1822)))))); })); }) : null);
}
// function 24100
Value w311(const Call& c) { (void)c;   const Value ctx_10722 = c.fn->held_()[0]; const Value tone3_10740 = c.fn->held_()[1];  Value r4_10818 = c[0]; 
Value g_10819 = ({ const Value t4363 = ctx_10722; ({ const Value t4364[] = {Value(0.0), r4_10818, Value(0.0), Value((-num(r4_10818)))}; invoke(t4363, NM(301), SITE(2427), t4364, uint32_t(4)); }); });
(void)({ const Value t4365 = g_10819; ({ const Value t4366[] = {Value(0.0), ({ const Value t4367[] = {TX(360)}; call(tone3_10740, undefined, t4367, uint32_t(1)); })}; invoke(t4365, NM(45), SITE(2428), t4366, uint32_t(2)); }); });
(void)({ const Value t4368 = g_10819; ({ const Value t4369[] = {Value(0.35), ({ const Value t4370[] = {TX(361)}; call(tone3_10740, undefined, t4370, uint32_t(1)); })}; invoke(t4368, NM(45), SITE(2429), t4369, uint32_t(2)); }); });
(void)({ const Value t4371 = g_10819; ({ const Value t4372[] = {Value(1.0), ({ const Value t4373[] = {TX(362)}; call(tone3_10740, undefined, t4373, uint32_t(1)); })}; invoke(t4371, NM(45), SITE(2430), t4372, uint32_t(2)); }); });
return g_10819;
}
// function 25252
Value w360(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_10739 = c.fn->held_()[0];  Value c2_11117 = c[0]; 
return ({ const Value t5706[] = {c2_11117, get(P15_10739, NM(186), SITE(3441))}; call(G.rubyOf_714, undefined, t5706, uint32_t(2)); });
}
// burn 31527
Value f364(Value x_11165, Value list5_11166, Value t_11167, bool all6_11168, Value lamps4_11169) { Globals& G = *now_; 
if (!(({ Value t5712 = get(t_11167, NM(449), SITE(3445)); equal(t5712, ({ 0.0; undefined; })); }) || less(get(t_11167, NM(449), SITE(3446)), Value(0.0), 1))) {
return undefined;
}
for (Walk t5713(list5_11166); t5713.next();) { const Value t5714 = listOf(t5713.now()); Value what_11170 = element(t5714, 0.0); Value X_11171 = element(t5714, 1.0); Value y_11172 = element(t5714, 2.0); Value w_11173 = element(t5714, 3.0); Value h4_11174 = element(t5714, 4.0); Value c2_11175 = element(t5714, 5.0);
{
if ((!all6_11168 && !truthy(({ const Value t5715 = G.BURNS_866; const Value t5716 = element(t5715, what_11170); ({ const Value t5717[] = {t_11167, lamps4_11169}; call(t5716, t5715, t5717, uint32_t(2)); }); })))) {
continue;
}
double Y_11176 = (-num(y_11172)); double r4_11177 = (Jmax(num(w_11173), num(h4_11174)) * 1.5); Value v_11178 = element(G.LIT3_864, c2_11175); Value g_11179 = ({ const Value t5718 = x_11165; ({ const Value t5719[] = {X_11171, Value(Y_11176), Value(0.0), X_11171, Value(Y_11176), Value(r4_11177)}; invoke(t5718, NM(44), SITE(3447), t5719, uint32_t(6)); }); });
(void)({ const Value t5720 = g_11179; ({ const Value t5721[] = {Value(0.0), glue({TX(218), v_11178, TX(467)})}; invoke(t5720, NM(45), SITE(3448), t5721, uint32_t(2)); }); });
(void)({ const Value t5722 = g_11179; ({ const Value t5723[] = {Value(0.45), glue({TX(218), v_11178, TX(468)})}; invoke(t5722, NM(45), SITE(3449), t5723, uint32_t(2)); }); });
(void)({ const Value t5724 = g_11179; ({ const Value t5725[] = {Value(1.0), glue({TX(218), v_11178, TX(469)})}; invoke(t5724, NM(45), SITE(3450), t5725, uint32_t(2)); }); });
(void)({ const Value t5726 = g_11179; set(x_11165, NM(27), t5726, SITE(3451)); t5726; });
(void)({ const Value t5727 = x_11165; ({ const Value t5728[] = {Value((num(X_11171) - r4_11177)), Value((Y_11176 - r4_11177)), Value((2.0 * r4_11177)), Value((2.0 * r4_11177))}; invoke(t5727, NM(46), SITE(3452), t5728, uint32_t(4)); }); });
(void)({ const Value t5729 = glue({TX(470), v_11178, TX(22)}); set(x_11165, NM(27), t5729, SITE(3453)); t5729; });
double e_11180 = (Jmin(num(w_11173), num(h4_11174)) * 0.22); double a2_11181 = ((num(X_11171) - (num(w_11173) / 2.0)) + 0.12); double b_11182 = ((Y_11176 - (num(h4_11174) / 2.0)) + 0.12); double W9_11183 = (num(w_11173) - 0.24); double H7_11184 = (num(h4_11174) - 0.24);
(void)({ const Value t5730 = x_11165; invoke(t5730, NM(119), SITE(3454), nullptr, uint32_t(0)); });
(void)({ const Value t5731 = x_11165; ({ const Value t5732[] = {Value((a2_11181 + e_11180)), Value(b_11182)}; invoke(t5731, NM(326), SITE(3455), t5732, uint32_t(2)); }); });
(void)({ const Value t5733 = x_11165; ({ const Value t5734[] = {Value(((a2_11181 + W9_11183) - e_11180)), Value(b_11182)}; invoke(t5733, NM(276), SITE(3456), t5734, uint32_t(2)); }); });
(void)({ const Value t5735 = x_11165; ({ const Value t5736[] = {Value((a2_11181 + W9_11183)), Value((b_11182 + e_11180))}; invoke(t5735, NM(276), SITE(3457), t5736, uint32_t(2)); }); });
(void)({ const Value t5737 = x_11165; ({ const Value t5738[] = {Value((a2_11181 + W9_11183)), Value(((b_11182 + H7_11184) - e_11180))}; invoke(t5737, NM(276), SITE(3458), t5738, uint32_t(2)); }); });
(void)({ const Value t5739 = x_11165; ({ const Value t5740[] = {Value(((a2_11181 + W9_11183) - e_11180)), Value((b_11182 + H7_11184))}; invoke(t5739, NM(276), SITE(3459), t5740, uint32_t(2)); }); });
(void)({ const Value t5741 = x_11165; ({ const Value t5742[] = {Value((a2_11181 + e_11180)), Value((b_11182 + H7_11184))}; invoke(t5741, NM(276), SITE(3460), t5742, uint32_t(2)); }); });
(void)({ const Value t5743 = x_11165; ({ const Value t5744[] = {Value(a2_11181), Value(((b_11182 + H7_11184) - e_11180))}; invoke(t5743, NM(276), SITE(3461), t5744, uint32_t(2)); }); });
(void)({ const Value t5745 = x_11165; ({ const Value t5746[] = {Value(a2_11181), Value((b_11182 + e_11180))}; invoke(t5745, NM(276), SITE(3462), t5746, uint32_t(2)); }); });
(void)({ const Value t5747 = x_11165; invoke(t5747, NM(277), SITE(3463), nullptr, uint32_t(0)); });
(void)({ const Value t5748 = x_11165; invoke(t5748, NM(204), SITE(3464), nullptr, uint32_t(0)); });
(void)({ const Value t5749 = TX(471); set(x_11165, NM(27), t5749, SITE(3465)); t5749; });
(void)({ const Value t5750 = x_11165; ({ const Value t5751[] = {Value((num(X_11171) - (num(w_11173) * 0.22))), Value((Y_11176 - (num(h4_11174) * 0.24))), Value((num(w_11173) * 0.44)), Value((num(h4_11174) * 0.36))}; invoke(t5750, NM(46), SITE(3466), t5751, uint32_t(4)); }); });
}
}
return undefined;
}
// strider 38023
Value f403(Value c2_11420, Value o_11421, double phase2_11422, bool back6_11423, bool stand9_11424) { Globals& G = *now_; 
Value k_11425 = ({ const Value t6115 = get(o_11421, NM(152), SITE(3771)); truthy(t6115) ? t6115 : Value(1.0); }); Value ink2_11426 = TX(514); double s2_11427 = (stand9_11424 ? 0.0 : std::sin(phase2_11422)); double co_11428 = (stand9_11424 ? 0.0 : std::cos(phase2_11422)); double hip_11429 = (0.88 - (0.02 * std::fabs(s2_11427))); double sh4_11430 = (hip_11429 + 0.52); Value L5_11431 = Value(array()); double sway2_11435 = (0.018 * s2_11427); double fat_11436 = (1.0 + (num(({ const Value t6116 = get(o_11421, NM(507), SITE(3772)); truthy(t6116) ? t6116 : Value(0.0); })) * 0.35));


double first4_11439 = (((s2_11427 > 0.0) == !back6_11423) ? (-1.0) : 1.0);
(void)f407(first4_11439, s2_11427, co_11428, back6_11423, o_11421, sway2_11435, hip_11429, L5_11431);
(void)f407((-first4_11439), s2_11427, co_11428, back6_11423, o_11421, sway2_11435, hip_11429, L5_11431);
if (back6_11423) {
{
(void)f408((-1.0), s2_11427, o_11421, fat_11436, sh4_11430, sway2_11435, L5_11431);
(void)f408(1.0, s2_11427, o_11421, fat_11436, sh4_11430, sway2_11435, L5_11431);
}
}
if (truthy(get(o_11421, NM(151), SITE(3773)))) {
{
double w_11468 = (0.17 + (0.05 * num(get(o_11421, NM(151), SITE(3774))))); double y_11469 = (hip_11429 - (0.74 * num(get(o_11421, NM(151), SITE(3775)))));
(void)({ Value t6117 = listed({listed({Value((-0.14)), Value((hip_11429 + 0.06))}), listed({Value(0.14), Value((hip_11429 + 0.06))}), listed({Value((w_11468 + (0.03 * s2_11427))), Value(y_11469)}), listed({Value(((-w_11468) + (0.03 * s2_11427))), Value(y_11469)})}); f406(t6117, get(o_11421, NM(258), SITE(3776)), L5_11431); });
}
}
(void)({ Value t6118 = listed({listed({Value((((-0.145) * fat_11436) + sway2_11435)), Value((hip_11429 - 0.04))}), listed({Value(((0.145 * fat_11436) + sway2_11435)), Value((hip_11429 - 0.04))}), listed({Value((0.2 * fat_11436)), Value((sh4_11430 - 0.03))}), listed({Value(0.1), Value((sh4_11430 + 0.045))}), listed({Value((-0.1)), Value((sh4_11430 + 0.045))}), listed({Value(((-0.2) * fat_11436)), Value((sh4_11430 - 0.03))})}); f406(t6118, get(o_11421, NM(460), SITE(3777)), L5_11431); });
if (truthy(({ const bool t6119 = back6_11423; !t6119 ? Value(t6119) : get(o_11421, NM(510), SITE(3778)); }))) {
(void)({ Value t6120 = listed({listed({Value((-0.15)), Value((sh4_11430 - 0.02))}), listed({Value(0.15), Value((sh4_11430 - 0.02))}), listed({Value(0.17), Value((hip_11429 + 0.1))}), listed({Value((-0.17)), Value((hip_11429 + 0.1))})}); f406(t6120, get(o_11421, NM(510), SITE(3779)), L5_11431); });
}
if (truthy(({ const bool t6121 = !back6_11423; !t6121 ? Value(t6121) : get(o_11421, NM(510), SITE(3780)); }))) {
for (Walk t6122(listed({Value((-1.0)), Value(1.0)})); t6122.next();) { Value d_11470 = t6122.now();
(void)({ Value t6123 = listed({listed({Value((num(d_11470) * 0.12)), Value(sh4_11430)}), listed({Value((num(d_11470) * 0.13)), Value((sh4_11430 - 0.3))})}); f404(t6123, 0.035, get(o_11421, NM(510), SITE(3781)), L5_11431); });
}
}
Value hold4_11440 = null;
if (!back6_11423) {
{
(void)f408((-1.0), s2_11427, o_11421, fat_11436, sh4_11430, sway2_11435, L5_11431);
(void)(hold4_11440 = f408(1.0, s2_11427, o_11421, fat_11436, sh4_11430, sway2_11435, L5_11431));
}
}
double big4_11441 = (less(k_11425, Value(0.8), 0) ? 1.22 : 1.0); double hy2_11442 = (sh4_11430 + (0.22 * (less(k_11425, Value(0.8), 0) ? 1.1 : 1.0))); double R6_11443 = (0.105 * big4_11441); Value hair_11444 = ({ const Value t6124 = get(o_11421, NM(283), SITE(3782)); truthy(t6124) ? t6124 : TX(518); });
if (truthy(({ const bool t6126 = !back6_11423; !t6126 ? Value(t6126) : ({ const Value t6125 = get(o_11421, NM(282), SITE(3783)); truthy(t6125) ? t6125 : get(o_11421, NM(514), SITE(3784)); }); }))) {
(void)({ double t6127 = (hy2_11442 - (R6_11443 * (truthy(get(o_11421, NM(282), SITE(3785))) ? 0.55 : 0.2))); f405(Value(0.0), Value(t6127), (R6_11443 * 1.25), (R6_11443 * (truthy(get(o_11421, NM(282), SITE(3786))) ? 1.7 : 1.3)), hair_11444, L5_11431); });
}
(void)({ Value t6128 = listed({listed({Value(0.0), Value((sh4_11430 + 0.02))}), listed({Value(0.0), Value((hy2_11442 - 0.05))})}); f404(t6128, 0.085, get(o_11421, NM(284), SITE(3787)), L5_11431); });
(void)f405(Value(0.0), Value(hy2_11442), R6_11443, (R6_11443 * 1.2), get(o_11421, NM(284), SITE(3788)), L5_11431);
if (back6_11423) {
{
(void)f405(Value(0.0), Value((hy2_11442 + (R6_11443 * 0.12))), (R6_11443 * 1.06), (R6_11443 * 1.18), hair_11444, L5_11431);
if (truthy(get(o_11421, NM(282), SITE(3789)))) {
(void)f406(listed({listed({Value((-R6_11443)), Value(hy2_11442)}), listed({Value(R6_11443), Value(hy2_11442)}), listed({Value((R6_11443 * 0.8)), Value((hy2_11442 - (R6_11443 * 2.3)))}), listed({Value(((-R6_11443) * 0.8)), Value((hy2_11442 - (R6_11443 * 2.3)))})}), hair_11444, L5_11431);
}
if (truthy(get(o_11421, NM(514), SITE(3790)))) {
(void)f405(Value(0.0), Value((hy2_11442 - (R6_11443 * 0.4))), (R6_11443 * 1.15), (R6_11443 * 1.1), hair_11444, L5_11431);
}
}
} else {
{
(void)f406(listed({listed({Value(((-R6_11443) * 1.08)), Value(hy2_11442)}), listed({Value(((-R6_11443) * 1.05)), Value((hy2_11442 + (R6_11443 * 0.85)))}), listed({Value(((-R6_11443) * 0.5)), Value((hy2_11442 + (R6_11443 * 1.36)))}), listed({Value((R6_11443 * 0.5)), Value((hy2_11442 + (R6_11443 * 1.36)))}), listed({Value((R6_11443 * 1.05)), Value((hy2_11442 + (R6_11443 * 0.85)))}), listed({Value((R6_11443 * 1.08)), Value(hy2_11442)}), listed({Value((R6_11443 * 0.8)), Value((hy2_11442 + (R6_11443 * 0.55)))}), listed({Value(((-R6_11443) * 0.8)), Value((hy2_11442 + (R6_11443 * 0.55)))})}), hair_11444, L5_11431);
if (truthy(get(o_11421, NM(506), SITE(3791)))) {
(void)f406(listed({listed({Value(((-R6_11443) * 0.8)), Value((hy2_11442 - (R6_11443 * 0.25)))}), listed({Value((R6_11443 * 0.8)), Value((hy2_11442 - (R6_11443 * 0.25)))}), listed({Value((R6_11443 * 0.4)), Value((hy2_11442 - (R6_11443 * 1.25)))}), listed({Value(((-R6_11443) * 0.4)), Value((hy2_11442 - (R6_11443 * 1.25)))})}), hair_11444, L5_11431);
}
}
}
if (truthy(get(o_11421, NM(515), SITE(3792)))) {
(void)f405(Value(0.0), Value((hy2_11442 + (R6_11443 * 1.35))), (R6_11443 * 0.45), (R6_11443 * 0.42), hair_11444, L5_11431);
}
if (equal(get(o_11421, NM(297), SITE(3793)), Value(6.0))) {
(void)({ Value t6129 = listed({listed({Value(((-R6_11443) * 2.3)), Value((hy2_11442 + (R6_11443 * 0.5)))}), listed({Value((R6_11443 * 2.3)), Value((hy2_11442 + (R6_11443 * 0.5)))}), listed({Value(0.0), Value((hy2_11442 + (R6_11443 * 1.9)))})}); f406(t6129, get(o_11421, NM(469), SITE(3794)), L5_11431); });
} else {
if (truthy(get(o_11421, NM(297), SITE(3795)))) {
{
(void)({ Value t6130 = listed({listed({Value(((-R6_11443) * 1.12)), Value((hy2_11442 + (R6_11443 * 0.5)))}), listed({Value((R6_11443 * 1.12)), Value((hy2_11442 + (R6_11443 * 0.5)))}), listed({Value((R6_11443 * 0.85)), Value((hy2_11442 + (R6_11443 * 1.45)))}), listed({Value(((-R6_11443) * 0.85)), Value((hy2_11442 + (R6_11443 * 1.45)))})}); f406(t6130, get(o_11421, NM(469), SITE(3796)), L5_11431); });
if (equal(get(o_11421, NM(297), SITE(3797)), Value(2.0))) {
(void)({ Value t6131 = listed({listed({Value(((-R6_11443) * 1.8)), Value((hy2_11442 + (R6_11443 * 0.55)))}), listed({Value((R6_11443 * 1.8)), Value((hy2_11442 + (R6_11443 * 0.55)))})}); f404(t6131, 0.035, get(o_11421, NM(469), SITE(3798)), L5_11431); });
}
if (equal(get(o_11421, NM(297), SITE(3799)), Value(3.0))) {
(void)f405(Value(0.0), Value((hy2_11442 + (R6_11443 * 1.65))), (R6_11443 * 0.35), (R6_11443 * 0.35), TX(519), L5_11431);
}
if ((equal(get(o_11421, NM(297), SITE(3800)), Value(1.0)) && !back6_11423)) {
(void)({ Value t6132 = listed({listed({Value(((-R6_11443) * 0.8)), Value((hy2_11442 + (R6_11443 * 0.5)))}), listed({Value((R6_11443 * 0.8)), Value((hy2_11442 + (R6_11443 * 0.5)))})}); f404(t6132, 0.05, get(o_11421, NM(469), SITE(3801)), L5_11431); });
}
}
}
}
if (truthy(get(o_11421, NM(511), SITE(3802)))) {
{
double x_11471 = 0.12; double y_11472 = (hy2_11442 + 0.32);
(void)f404(listed({({ const Value t6133 = hold4_11440; truthy(t6133) ? t6133 : listed({Value(0.16), Value((sh4_11430 - 0.06))}); }), listed({Value(x_11471), Value((y_11472 + 0.2))})}), 0.02, TX(520), L5_11431);
(void)({ Value t6136 = ({ const Value t6134 = global(NM(122), SITE(3803)); ({ const Value t6135[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w409, "", 2, {Value(x_11471), Value(y_11472)}, 2))}; invoke(t6134, NM(123), SITE(3804), t6135, uint32_t(2)); }); }); f406(t6136, get(o_11421, NM(512), SITE(3805)), L5_11431); });
}
}
(void)({ const Value t6137 = c2_11420; invoke(t6137, NM(35), SITE(3806), nullptr, uint32_t(0)); });
(void)({ const Value t6138 = c2_11420; ({ const Value t6139[] = {k_11425, k_11425}; invoke(t6138, NM(188), SITE(3807), t6139, uint32_t(2)); }); });
(void)({ const Value t6141 = ({ const Value t6140 = TX(225); set(c2_11420, NM(303), t6140, SITE(3808)); t6140; }); set(c2_11420, NM(325), t6141, SITE(3809)); t6141; });
for (Walk t6142(L5_11431); t6142.next();) { const Value t6143 = listOf(t6142.now()); Value t_11476 = element(t6143, 0.0); Value p_11477 = element(t6143, 1.0); Value w_11478 = element(t6143, 2.0); Value col_11479 = element(t6143, 3.0);
for (Walk t6144(listed({Value(0.0), Value(1.0)})); t6144.next();) { Value pass2_11480 = t6144.now();
{
double g_11481 = (truthy(pass2_11480) ? 0.0 : 0.026);
(void)({ const Value t6146 = ({ const Value t6145 = (truthy(pass2_11480) ? col_11479 : ink2_11426); set(c2_11420, NM(289), t6145, SITE(3810)); t6145; }); set(c2_11420, NM(27), t6146, SITE(3811)); t6146; });
(void)({ const Value t6147 = c2_11420; invoke(t6147, NM(119), SITE(3812), nullptr, uint32_t(0)); });
if (equal(t_11476, Value(1.0))) {
{
(void)({ const Value t6148 = c2_11420; ({ const Value t6149[] = {element(p_11477, 0.0), element(p_11477, 1.0), add(element(p_11477, 2.0), Value((g_11481 / 2.0))), add(element(p_11477, 3.0), Value((g_11481 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU7_1035)}; invoke(t6148, NM(324), SITE(3813), t6149, uint32_t(7)); }); });
(void)({ const Value t6150 = c2_11420; invoke(t6150, NM(204), SITE(3814), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6151 = p_11477; ({ const Value t6152[] = {Value(function(w410, "", 2, {c2_11420}, 2))}; invoke(t6151, NM(21), SITE(3815), t6152, uint32_t(1)); }); });
if (equal(t_11476, Value(0.0))) {
{
(void)({ const Value t6153 = add(w_11478, Value(g_11481)); set(c2_11420, NM(290), t6153, SITE(3816)); t6153; });
(void)({ const Value t6154 = c2_11420; invoke(t6154, NM(291), SITE(3817), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6155 = c2_11420; invoke(t6155, NM(277), SITE(3818), nullptr, uint32_t(0)); });
(void)({ const Value t6156 = c2_11420; invoke(t6156, NM(204), SITE(3819), nullptr, uint32_t(0)); });
if (truthy(g_11481)) {
{
(void)({ const double t6157 = g_11481; set(c2_11420, NM(290), Value(t6157), SITE(3820)); t6157; });
(void)({ const Value t6158 = c2_11420; invoke(t6158, NM(291), SITE(3821), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t6159 = c2_11420; invoke(t6159, NM(40), SITE(3822), nullptr, uint32_t(0)); });
return undefined;
}
// faces 39885
Value f509(Value K2_12104, Value n3_12105, Value z_12106, Value i0_12107, Value N8_12108, Value x02_12109, Value dx_12110, Value SP_12111, Value Y_12112, Value o_12113) { Globals& G = *now_; 
const Value t7086 = K2_12104; needObject(t7086); Value c2_12114 = get(t7086, NM(186), SITE(4384)); Value css12_12115 = get(t7086, NM(555), SITE(4385)); Value mixc18_12116 = get(t7086, NM(556), SITE(4386)); Value L5_12117 = get(t7086, NM(207), SITE(4387)); Value world_12118 = get(t7086, NM(500), SITE(4388)); Value tone3_12119 = get(t7086, NM(372), SITE(4389)); Value sd_12120 = ({ Value t7088 = get(world_12118, NM(492), SITE(4390)); add(t7088, ({ const Value t7087 = get(o_12113, NM(221), SITE(4391)); truthy(t7087) ? t7087 : Value(0.0); })); }); double m3_12121 = ({ Value t7089 = get(K2_12104, NM(116), SITE(4392)); (num(t7089) / num(add(z_12106, get(K2_12104, NM(587), SITE(4393))))); }); Value l_12122 = Value(array());
bool any2_12123 = false;
{ double i_12128 = 0.0;
for (; less(Value(i_12128), N8_12108, 0); (i_12128 = (i_12128 + 1.0))) {
{
double X_12129 = (num(add(i0_12107, Value(i_12128))) * num(dx_12110)); Value q2_12130 = ({ const Value t7091 = o_12113; ({ const Value t7092[] = {Value(X_12129), z_12106}; invoke(t7091, NM(87), SITE(4394), t7092, uint32_t(2)); }); }); double d_12131 = (less(q2_12130, Value(0.01), 2) ? 0.0 : ({ double t7096 = ((num(q2_12130) * num(get(o_12113, NM(64), SITE(4395)))) * m3_12121); (t7096 * ({ double t7095 = (0.72 + (0.5 * num(({ const Value t7093[] = {sd_12120, add(Value(1610.0), n3_12105), Value((X_12129 / ((num(z_12106) * 0.09) + 20.0)))}; call(G.noise_269, undefined, t7093, uint32_t(3)); })))); (t7095 + (0.3 * (num(({ const Value t7094[] = {sd_12120, Value(1611.0), add(i0_12107, Value(i_12128))}; call(G.hash_268, undefined, t7094, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t7097 = l_12122; ({ const Value t7098[] = {Value(Jmax(0.0, d_12131))}; invoke(t7097, NM(2), SITE(4396), t7098, uint32_t(1)); }); });
if ((d_12131 > 2.0)) {
(void)(any2_12123 = true);
}
}
} }
if (!any2_12123) {
return undefined;
}
Value base11_12124 = ({ const Value t7099 = L5_12117; ({ const Value t7100[] = {(equal(Value(kindOf(get(o_12113, NM(178), SITE(4399)))), TX(543)) ? ({ const Value t7101 = o_12113; ({ const Value t7102[] = {z_12106}; invoke(t7101, NM(178), SITE(4397), t7102, uint32_t(1)); }); }) : get(o_12113, NM(178), SITE(4398)))}; invoke(t7099, NM(193), SITE(4400), t7100, uint32_t(1)); }); }); Value rock3_12125 = ({ const Value t7103[] = {z_12106, ({ const Value t7104 = K2_12104; ({ const Value t7105[] = {base11_12124, Value(0.3)}; invoke(t7104, NM(584), SITE(4401), t7105, uint32_t(2)); }); })}; call(tone3_12119, undefined, t7103, uint32_t(2)); }); Value sideY_12126 = listed({({ const Value t7106 = global(NM(14), SITE(4402)); ({ Arr* t7107 = array(1); spread(t7107, ({ const Value t7108 = Y_12112; ({ const Value t7109[] = {Value(0.0), N8_12108}; invoke(t7108, NM(237), SITE(4403), t7109, uint32_t(2)); }); })); const Value t7107r = invoke(t7106, NM(134), SITE(4404), t7107->a, uint32_t(t7107->n)); keep(t7107); t7107r; }); }), ({ const Value t7110 = global(NM(14), SITE(4405)); ({ Arr* t7111 = array(1); spread(t7111, ({ const Value t7112 = global(NM(122), SITE(4406)); ({ const Value t7113[] = {l_12122, Value(function(w510, "", 2, {Y_12112}, 2))}; invoke(t7112, NM(123), SITE(4407), t7113, uint32_t(2)); }); })); const Value t7111r = invoke(t7110, NM(130), SITE(4408), t7111->a, uint32_t(t7111->n)); keep(t7111); t7111r; }); })});
double a2_12127 = (-1.0);
{ double i_12134 = 0.0;
for (; less(Value(i_12134), N8_12108, 2); (i_12134 = (i_12134 + 1.0))) {
{
bool on14_12135 = (less(Value(i_12134), N8_12108, 0) && less(element(l_12122, i_12134), Value(1.2), 1));
if ((on14_12135 && (a2_12127 < 0.0))) {
(void)(a2_12127 = i_12134);
}
if ((on14_12135 || (a2_12127 < 0.0))) {
continue;
}
double b_12136 = (i_12134 - 1.0);
if (((b_12136 - a2_12127) > 1.0)) {
{
(void)({ const Value t7115 = c2_12114; invoke(t7115, NM(119), SITE(4409), nullptr, uint32_t(0)); });
{ double e_12139 = a2_12127;
for (; (e_12139 <= b_12136); (e_12139 = (e_12139 + 1.0))) {
(void)({ const Value t7117 = c2_12114; ({ const Value t7118[] = {add(x02_12109, Value((e_12139 * num(SP_12111)))), element(Y_12112, e_12139)}; invoke(t7117, NM(276), SITE(4410), t7118, uint32_t(2)); }); });
} }
{ double e_12140 = b_12136;
for (; ({ double t7120 = e_12140; (t7120 >= a2_12127); }); (e_12140 = (e_12140 - 1.0))) {
(void)({ const Value t7121 = c2_12114; ({ const Value t7122[] = {add(x02_12109, Value((e_12140 * num(SP_12111)))), ({ Value t7123 = element(Y_12112, e_12140); add(t7123, element(l_12122, e_12140)); })}; invoke(t7121, NM(276), SITE(4411), t7122, uint32_t(2)); }); });
} }
(void)({ const Value t7124 = c2_12114; invoke(t7124, NM(277), SITE(4412), nullptr, uint32_t(0)); });
Value g_12137 = ({ const Value t7125 = c2_12114; ({ const Value t7126[] = {Value(0.0), element(sideY_12126, 0.0), Value(0.0), element(sideY_12126, 1.0)}; invoke(t7125, NM(301), SITE(4413), t7126, uint32_t(4)); }); });
(void)({ const Value t7127 = g_12137; ({ const Value t7128[] = {Value(0.0), ({ const Value t7129[] = {({ const Value t7130[] = {rock3_12125, (less(get(L5_12117, NM(576), SITE(4415)), Value(0.3), 1) ? ({ const Value t7131 = L5_12117; ({ const Value t7132[] = {base11_12124}; invoke(t7131, NM(66), SITE(4414), t7132, uint32_t(1)); }); }) : rock3_12125), Value((0.35 * num(get(L5_12117, NM(585), SITE(4416)))))}; call(mixc18_12116, undefined, t7130, uint32_t(3)); })}; call(css12_12115, undefined, t7129, uint32_t(1)); })}; invoke(t7127, NM(45), SITE(4417), t7128, uint32_t(2)); }); });
(void)({ const Value t7133 = g_12137; ({ const Value t7134[] = {Value(1.0), ({ const Value t7135[] = {({ const Value t7136[] = {rock3_12125, get(L5_12117, NM(104), SITE(4418)), Value(0.22)}; call(mixc18_12116, undefined, t7136, uint32_t(3)); })}; call(css12_12115, undefined, t7135, uint32_t(1)); })}; invoke(t7133, NM(45), SITE(4419), t7134, uint32_t(2)); }); });
(void)({ const Value t7137 = g_12137; set(c2_12114, NM(27), t7137, SITE(4420)); t7137; });
(void)({ const Value t7138 = c2_12114; invoke(t7138, NM(204), SITE(4421), nullptr, uint32_t(0)); });
if (truthy(get(o_12113, NM(588), SITE(4422)))) {
{
(void)({ const Value t7139 = c2_12114; invoke(t7139, NM(35), SITE(4423), nullptr, uint32_t(0)); });
(void)({ const Value t7140 = c2_12114; invoke(t7140, NM(121), SITE(4424), nullptr, uint32_t(0)); });
{ double q2_12141 = 1.0;
for (; ({ double t7142 = q2_12141; less(Value(t7142), get(o_12113, NM(588), SITE(4425)), 0); }); (q2_12141 = (q2_12141 + 1.0))) {
{
double up6_12142 = (({ double t7144 = ({ double t7143 = q2_12141; (t7143 / num(get(o_12113, NM(588), SITE(4426)))); }); (t7144 * num(get(o_12113, NM(64), SITE(4427)))); }) * m3_12121); Value tint4_12143 = ({ const Value t7148 = ({ const Value t7147 = get(o_12113, NM(168), SITE(4428)); !truthy(t7147) ? t7147 : ({ Value t7146 = get(o_12113, NM(168), SITE(4429)); element(t7146, ({ double t7145 = q2_12141; Jmod(t7145, num(lengthOf(get(o_12113, NM(168), SITE(4430)), SITE(4431)))); })); }); }); truthy(t7148) ? t7148 : null; });
(void)({ const Value t7149 = c2_12114; invoke(t7149, NM(119), SITE(4432), nullptr, uint32_t(0)); });
{ double e_12144 = a2_12127;
for (; (e_12144 <= b_12136); (e_12144 = (e_12144 + 1.0))) {
(void)({ const Value t7151 = c2_12114; ({ const Value t7152[] = {add(x02_12109, Value((e_12144 * num(SP_12111)))), ({ Value t7154 = add(element(Y_12112, e_12144), Value(up6_12142)); add(t7154, Value((1.6 * num(({ const Value t7153[] = {sd_12120, Value((1612.0 + q2_12141)), Value((num(add(i0_12107, Value(e_12144))) / 5.0))}; call(G.noise_269, undefined, t7153, uint32_t(3)); }))))); })}; invoke(t7151, NM(276), SITE(4433), t7152, uint32_t(2)); }); });
} }
if (truthy(tint4_12143)) {
{
double th2_12145 = (({ double t7155 = (num(get(o_12113, NM(64), SITE(4434))) * m3_12121); (t7155 / num(get(o_12113, NM(588), SITE(4435)))); }) * 0.8);
{ double e_12146 = b_12136;
for (; ({ double t7157 = e_12146; (t7157 >= a2_12127); }); (e_12146 = (e_12146 - 1.0))) {
(void)({ const Value t7158 = c2_12114; ({ const Value t7159[] = {add(x02_12109, Value((e_12146 * num(SP_12111)))), add(add(element(Y_12112, e_12146), Value(up6_12142)), Value(th2_12145))}; invoke(t7158, NM(276), SITE(4436), t7159, uint32_t(2)); }); });
} }
(void)({ const Value t7166 = ({ const Value t7160[] = {({ const Value t7161[] = {z_12106, ({ const Value t7162 = K2_12104; ({ const Value t7163[] = {({ const Value t7164 = L5_12117; ({ const Value t7165[] = {tint4_12143}; invoke(t7164, NM(193), SITE(4437), t7165, uint32_t(1)); }); }), Value(0.3)}; invoke(t7162, NM(584), SITE(4438), t7163, uint32_t(2)); }); })}; call(tone3_12119, undefined, t7161, uint32_t(2)); }), Value(0.8)}; call(css12_12115, undefined, t7160, uint32_t(2)); }); set(c2_12114, NM(27), t7166, SITE(4439)); t7166; });
(void)({ const Value t7167 = c2_12114; invoke(t7167, NM(204), SITE(4440), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7172 = ({ const Value t7168[] = {({ const Value t7169[] = {rock3_12125, G.BLACK3_1158, Value(0.5)}; call(mixc18_12116, undefined, t7169, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t7170 = K2_12104; ({ const Value t7171[] = {z_12106}; invoke(t7170, NM(589), SITE(4441), t7171, uint32_t(1)); }); })))))}; call(css12_12115, undefined, t7168, uint32_t(2)); }); set(c2_12114, NM(289), t7172, SITE(4442)); t7172; });
(void)({ const double t7173 = 0.8; set(c2_12114, NM(290), Value(t7173), SITE(4443)); t7173; });
(void)({ const Value t7174 = c2_12114; invoke(t7174, NM(291), SITE(4444), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t7175 = c2_12114; invoke(t7175, NM(40), SITE(4445), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7176 = c2_12114; invoke(t7176, NM(119), SITE(4446), nullptr, uint32_t(0)); });
double G22_12138 = Jmax(1.0, Jround((num(({ const Value t7177 = get(o_12113, NM(590), SITE(4447)); truthy(t7177) ? t7177 : Value(14.0); })) / num(dx_12110))));
{ double e_12147 = (a2_12127 + 1.0);
for (; (e_12147 < b_12136); (e_12147 = (e_12147 + 1.0))) {
if (((Jmod(num(add(i0_12107, Value(e_12147))), G22_12138) == 0.0) || less(({ const Value t7179[] = {sd_12120, Value(1613.0), add(i0_12107, Value(e_12147))}; call(G.hash_268, undefined, t7179, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_12148 = ({ const Value t7180[] = {sd_12120, Value(1614.0), add(i0_12107, Value(e_12147))}; call(G.hash_268, undefined, t7180, uint32_t(3)); }); Value x_12149 = ({ Value t7181 = add(x02_12109, Value((e_12147 * num(SP_12111)))); add(t7181, Value(((num(h4_12148) - 0.5) * num(SP_12111)))); });
(void)({ const Value t7182 = c2_12114; ({ const Value t7183[] = {x_12149, ({ Value t7184 = element(Y_12112, e_12147); add(t7184, Value((num(element(l_12122, e_12147)) * 0.06))); })}; invoke(t7182, NM(326), SITE(4448), t7183, uint32_t(2)); }); });
(void)({ const Value t7185 = c2_12114; ({ const Value t7186[] = {add(x_12149, Value(((num(({ const Value t7187[] = {sd_12120, Value(1615.0), add(i0_12107, Value(e_12147))}; call(G.hash_268, undefined, t7187, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t7189 = element(Y_12112, e_12147); add(t7189, Value(({ Value t7188 = element(l_12122, e_12147); (num(t7188) * (0.45 + (0.5 * num(h4_12148)))); }))); })}; invoke(t7185, NM(276), SITE(4449), t7186, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t7195 = ({ const Value t7190[] = {({ const Value t7191[] = {rock3_12125, G.BLACK3_1158, Value(0.6)}; call(mixc18_12116, undefined, t7191, uint32_t(3)); }), Value(({ double t7194 = (0.42 * (1.0 - num(({ const Value t7192 = K2_12104; ({ const Value t7193[] = {z_12106}; invoke(t7192, NM(589), SITE(4450), t7193, uint32_t(1)); }); })))); (t7194 * (0.4 + (0.6 * num(get(L5_12117, NM(576), SITE(4451)))))); }))}; call(css12_12115, undefined, t7190, uint32_t(2)); }); set(c2_12114, NM(289), t7195, SITE(4452)); t7195; });
(void)({ const double t7196 = (less(z_12106, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_12114, NM(290), Value(t7196), SITE(4453)); t7196; });
(void)({ const Value t7197 = c2_12114; invoke(t7197, NM(291), SITE(4454), nullptr, uint32_t(0)); });
(void)({ const Value t7198 = c2_12114; invoke(t7198, NM(119), SITE(4455), nullptr, uint32_t(0)); });
{ double e_12150 = (a2_12127 + 1.0);
for (; (e_12150 < b_12136); (e_12150 = (e_12150 + 1.0))) {
if ((less(({ const Value t7200[] = {sd_12120, Value(1616.0), add(i0_12107, Value(e_12150))}; call(G.hash_268, undefined, t7200, uint32_t(3)); }), Value(0.3), 0) && less(element(l_12122, e_12150), Value(5.0), 1))) {
{
Value x_12151 = add(x02_12109, Value((e_12150 * num(SP_12111)))); double w_12152 = (num(SP_12111) * (1.0 + (2.0 * num(({ const Value t7201[] = {sd_12120, Value(1617.0), add(i0_12107, Value(e_12150))}; call(G.hash_268, undefined, t7201, uint32_t(3)); })))));
(void)({ const Value t7202 = c2_12114; ({ const Value t7203[] = {x_12151, add(element(Y_12112, e_12150), Value(1.0))}; invoke(t7202, NM(326), SITE(4456), t7203, uint32_t(2)); }); });
(void)({ const Value t7204 = c2_12114; ({ const Value t7205[] = {add(x_12151, Value((w_12152 * 0.8))), add(element(Y_12112, Jmin(b_12136, (e_12150 + 1.0))), Value(1.0))}; invoke(t7204, NM(276), SITE(4457), t7205, uint32_t(2)); }); });
(void)({ const Value t7206 = c2_12114; ({ const Value t7207[] = {add(x_12151, Value((w_12152 * 0.6))), ({ Value t7208 = element(Y_12112, e_12150); add(t7208, Value((num(element(l_12122, e_12150)) * 0.8))); })}; invoke(t7206, NM(276), SITE(4458), t7207, uint32_t(2)); }); });
(void)({ const Value t7209 = c2_12114; ({ const Value t7210[] = {add(x_12151, Value((w_12152 * 0.1))), ({ Value t7211 = element(Y_12112, e_12150); add(t7211, Value((num(element(l_12122, e_12150)) * 0.9))); })}; invoke(t7209, NM(276), SITE(4459), t7210, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t7216 = ({ const Value t7212[] = {G.BLACK3_1158, Value(({ double t7215 = (0.14 * (1.0 - num(({ const Value t7213 = K2_12104; ({ const Value t7214[] = {z_12106}; invoke(t7213, NM(589), SITE(4460), t7214, uint32_t(1)); }); })))); (t7215 * (0.3 + (0.7 * num(get(L5_12117, NM(576), SITE(4461)))))); }))}; call(css12_12115, undefined, t7212, uint32_t(2)); }); set(c2_12114, NM(27), t7216, SITE(4462)); t7216; });
(void)({ const Value t7217 = c2_12114; invoke(t7217, NM(204), SITE(4463), nullptr, uint32_t(0)); });
}
}
(void)(a2_12127 = (-1.0));
}
} }
return undefined;
}
// function 39979
Value w514(const Call& c) { (void)c;   const double A3_12186 = num(c.fn->held_()[0]); const Value G22_12181 = c.fn->held_()[1];  Value q2_12194 = c[0]; 
return Value(((equal(get(q2_12194, NM(83), SITE(4545)), TX(492)) && ({ Value t7313 = add(Value(A3_12186), G22_12181); less(t7313, Value((num(get(q2_12194, NM(103), SITE(4546))) - 60.0)), 1); })) && less(Value(A3_12186), add(get(q2_12194, NM(101), SITE(4547)), Value(60.0)), 0)));
}
// chop 40212
Value f517(Value here3_12202, Value t_12203) { Globals& G = *now_; 
double h4_12204 = Jmod((Jmod(num(t_12203), 24.0) + 24.0), 24.0); double day17_12205 = (0.16 + (0.84 * std::exp((-Jpow(((h4_12204 - 14.8) / 4.3), 2.0))))); Value v_12206 = ({ const Value t7323 = get(here3_12202, NM(600), SITE(4558)); !t7323.none() ? t7323 : Value(2.0); }); Value k_12207 = ({ const Value t7324[] = {Value(day17_12205), Value(1.0), ({ const Value t7325[] = {v_12206, Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t7325, uint32_t(3)); })}; call(G.mix3_265, undefined, t7324, uint32_t(3)); });
return ({ const Value t7326[] = {({ const Value t7327[] = {Value(({ double t7329 = (num(v_12206) * num(k_12207)); (t7329 + (0.5 * num(({ const Value t7328 = get(here3_12202, NM(489), SITE(4559)); truthy(t7328) ? t7328 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_267, undefined, t7327, uint32_t(3)); })}; call(G.clamp4_264, undefined, t7326, uint32_t(1)); });
}
// ruffle 40287
Value f524(Value K2_12298, double a2_12299) { Globals& G = *now_; if (missing(a2_12299)) a2_12299 = 1.0; 
const Value t7452 = K2_12298; needObject(t7452); Value c2_12300 = get(t7452, NM(186), SITE(4650)); Value css12_12301 = get(t7452, NM(555), SITE(4651)); Value mixc18_12302 = get(t7452, NM(556), SITE(4652)); Value L5_12303 = get(t7452, NM(207), SITE(4653)); Value here3_12304 = get(t7452, NM(501), SITE(4654)); Value r4_12305 = ({ const Value t7453[] = {K2_12298}; call(G.roughOf_1183, undefined, t7453, uint32_t(1)); });
if (less(r4_12305, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t7457 = ({ const Value t7454[] = {({ const Value t7455[] = {({ const Value t7456[] = {get(L5_12303, NM(13), SITE(4655)), get(L5_12303, NM(579), SITE(4656)), Value((0.55 * num(get(here3_12304, NM(533), SITE(4657)))))}; call(mixc18_12302, undefined, t7456, uint32_t(3)); }), get(L5_12303, NM(104), SITE(4658)), Value(0.22)}; call(mixc18_12302, undefined, t7455, uint32_t(3)); }), Value(((0.42 * num(r4_12305)) * a2_12299))}; call(css12_12301, undefined, t7454, uint32_t(2)); }); set(c2_12300, NM(27), t7457, SITE(4659)); t7457; });
(void)({ const Value t7458 = c2_12300; invoke(t7458, NM(204), SITE(4660), nullptr, uint32_t(0)); });
return undefined;
}
// function 44622
Value w621(const Call& c) { (void)c;   const Value a2_13122 = c.fn->held_()[0]; Box* x_13148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_13123 = num(c.fn->held_()[2]);  const Value t9336 = listOf(c[0]); Value u_13151 = element(t9336, 0.0); Value v_13152 = element(t9336, 1.0); 
return listed({add(add(a2_13122, x_13148->v), u_13151), add(Value(b_13123), v_13152)});
}
// trend 48627
Value w673(const Call& c) { (void)c;   Box* top3_13515 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_13507 = c.fn->held_()[1]; Box* peak3_13514 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_13572 = c.fn->held_()[3]; const Value Hb_13508 = c.fn->held_()[4];  Value x2_13577 = c[0]; 
return (less(x2_13577, top3_13515->v, 0) ? f671(x2_13577, Ha_13507, peak3_13514, top3_13515, run9_13572) : f672(x2_13577, Hb_13508, peak3_13514, top3_13515, run9_13572));
}
// function 48958
Value w727(const Call& c) { (void)c;   const Value c2_13502 = c.fn->held_()[0]; const Value put7_13548 = c.fn->held_()[1]; const Value items_13545 = c.fn->held_()[2]; Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_13795 = c[0]; Value i_13796 = c[1]; 
if (truthy(({ const Value t10636 = i_13796; truthy(t10636) ? t10636 : Value(({ Value t10635 = get(f754(c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433), NM(199), SITE(6596)); !equal(t10635, get(c2_13502, NM(199), SITE(6597))); })); }))) {
(void)({ Value t10638 = ({ Value t10637 = get(l_13795, NM(7), SITE(6598)); add(t10637, Value((truthy(i_13796) ? 0.0 : 20.0))); }); f689(TX(642), t10638, made(SHAPE(119), {get(l_13795, NM(296), SITE(6599))}), c2_13502, items_13545); });
}
return undefined;
}
// wide4 55675
double f914(Value p_14955, Value side8_14952, Value row9_14874, double SP_14878) { 
return (({ Value t13012 = (less(side8_14952, Value(0.0), 0) ? get(p_14955, NM(117), SITE(8512)) : get(p_14955, NM(61), SITE(8513))); (num(t13012) / num(get(row9_14874, NM(557), SITE(8514)))); }) * SP_14878);
}
// bone2 56868
Value f942(Value p_15243, Value T6_15244, Value col_15245, Box* few2_15188, Value got_15189, Value c2_15162, bool big4_15175, Value line10_15172, double w_15169) { Globals& G = *now_; 
if (truthy(few2_15188->v)) {
return ({ ({ const Value t13446 = got_15189; ({ const Value t13447[] = {listed({p_15243, T6_15244, col_15245, Value(true)})}; invoke(t13446, NM(2), SITE(8772), t13447, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t13448 = c2_15162; invoke(t13448, NM(119), SITE(8773), nullptr, uint32_t(0)); });
(void)({ const Value t13449 = p_15243; ({ const Value t13450[] = {Value(function(w943, "", 2, {c2_15162}, 2))}; invoke(t13449, NM(21), SITE(8774), t13450, uint32_t(1)); }); });
if (big4_15175) {
{
(void)({ const Value t13451 = line10_15172; set(c2_15162, NM(289), t13451, SITE(8775)); t13451; });
(void)({ const Value t13452 = add(T6_15244, Value((1.3 * w_15169))); set(c2_15162, NM(290), t13452, SITE(8776)); t13452; });
(void)({ const Value t13453 = c2_15162; invoke(t13453, NM(291), SITE(8777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13454 = col_15245; set(c2_15162, NM(289), t13454, SITE(8778)); t13454; });
(void)({ const Value t13456 = ({ const Value t13455[] = {T6_15244, Value((1.1 * w_15169))}; call(G.max3_1845, undefined, t13455, uint32_t(2)); }); set(c2_15162, NM(290), t13456, SITE(8779)); t13456; });
(void)({ const Value t13457 = c2_15162; invoke(t13457, NM(291), SITE(8780), nullptr, uint32_t(0)); });
return undefined;
}
Value w942(const Call& c) { (void)c; Box* few2_15188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15189 = c.fn->held_()[1]; const Value c2_15162 = c.fn->held_()[2]; const bool big4_15175 = truthy(c.fn->held_()[3]); const Value line10_15172 = c.fn->held_()[4]; const double w_15169 = num(c.fn->held_()[5]); return Value(f942(c[0], c[1], c[2], few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169)); }
// function 58343
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_15464 = num(c.fn->held_()[1]); const Value other2_15444 = c.fn->held_()[2]; const Value R6_15474 = c.fn->held_()[3]; const bool young2_15430 = truthy(c.fn->held_()[4]); const Value crest3_15488 = c.fn->held_()[5]; const Value C7_15481 = c.fn->held_()[6]; const bool fine2_15434 = truthy(c.fn->held_()[7]); const double drop4_15466 = num(c.fn->held_()[8]); const bool near15_15435 = truthy(c.fn->held_()[9]); const Value N8_15486 = c.fn->held_()[10]; const Value ha_15487 = c.fn->held_()[11]; const double hs_15484 = num(c.fn->held_()[12]);   
(void)({ const Value t15160 = c2_15419->v; ({ const Value t15161[] = {Value(0.0), Value((-bob_15464))}; invoke(t15160, NM(187), SITE(9650), t15161, uint32_t(2)); }); });
(void)({ const Value t15162 = other2_15444; set(c2_15419->v, NM(27), t15162, SITE(9651)); t15162; });
Value chin_15669 = f1077(0.27, (-0.09), N8_15486, ha_15487, hs_15484); Value thr_15670 = f1077(0.06, (-0.15), N8_15486, ha_15487, hs_15484); Value top3_15671 = f1077((-0.08), 0.14, N8_15486, ha_15487, hs_15484); Value S45_15672 = ({ const Value t15163 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t15164[] = {Value(function(w1082, "", 1, {R6_15474}, 2))}; invoke(t15163, NM(16), SITE(9652), t15164, uint32_t(1)); }); }); Value low9_15673 = ({ const Value t15165[] = {Value(0.05), Value((num(element(chin_15669, 1.0)) - 0.17))}; call(G.max4_1867, undefined, t15165, uint32_t(2)); }); double len3_15674 = (young2_15430 ? 0.05 : 0.085);
(void)({ const Value t15166 = c2_15419->v; invoke(t15166, NM(119), SITE(9653), nullptr, uint32_t(0)); });
(void)({ const Value t15167 = c2_15419->v; ({ const Value t15168[] = {Value(({ double t15169 = (num(element(crest3_15488, 2.0)) * 0.5); (t15169 + (num(element(top3_15671, 0.0)) * 0.5)); })), Value((({ double t15170 = (num(element(crest3_15488, 3.0)) * 0.5); (t15170 + (num(element(top3_15671, 1.0)) * 0.5)); }) - 0.02))}; invoke(t15167, NM(326), SITE(9654), t15168, uint32_t(2)); }); });
(void)({ const Value t15171 = c2_15419->v; ({ const Value t15172[] = {element(top3_15671, 0.0), element(top3_15671, 1.0)}; invoke(t15171, NM(276), SITE(9655), t15172, uint32_t(2)); }); });
(void)({ const Value t15173 = c2_15419->v; ({ const Value t15174[] = {element(chin_15669, 0.0), element(chin_15669, 1.0)}; invoke(t15173, NM(276), SITE(9656), t15174, uint32_t(2)); }); });
(void)f1078(listed({listed({element(chin_15669, 0.0), element(chin_15669, 1.0)}), listed({Value((num(element(chin_15669, 0.0)) - 0.035)), ({ const Value t15175[] = {element(chin_15669, 1.0), low9_15673, Value(0.6)}; call(G.mix3_265, undefined, t15175, uint32_t(3)); })}), listed({Value((num(element(chin_15669, 0.0)) - 0.085)), low9_15673}), listed({Value((num(({ const Value t15176[] = {element(chin_15669, 0.0), element(thr_15670, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15176, uint32_t(3)); })) - 0.04)), add(low9_15673, Value(0.03))})}), len3_15674, 0.05, c2_15419);
Value p_15675 = listed({Value((num(({ const Value t15177[] = {element(chin_15669, 0.0), element(thr_15670, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15177, uint32_t(3)); })) - 0.04)), add(low9_15673, Value(0.03))});
(void)f1078(listed({p_15675, listed({Value((num(element(C7_15481, 0.0)) - 0.05)), ({ const Value t15178[] = {Value(0.14), Value((num(element(C7_15481, 1.0)) - 0.07))}; call(G.max4_1867, undefined, t15178, uint32_t(2)); })}), element(S45_15672, 4.0)}), len3_15674, 0.065, c2_15419);
(void)f1078(listed({element(S45_15672, 4.0), element(S45_15672, 3.0), element(S45_15672, 2.0), element(S45_15672, 1.0), element(S45_15672, 0.0)}), 0.055, 0.075, c2_15419);
(void)({ const Value t15179 = c2_15419->v; invoke(t15179, NM(277), SITE(9657), nullptr, uint32_t(0)); });
(void)({ const Value t15180 = c2_15419->v; invoke(t15180, NM(204), SITE(9658), nullptr, uint32_t(0)); });
if (!fine2_15434) {
return ({ ({ const Value t15181 = c2_15419->v; ({ const Value t15182[] = {Value(0.0), Value(bob_15464)}; invoke(t15181, NM(187), SITE(9659), t15182, uint32_t(2)); }); }); undefined; });
}
Value g2_15676 = ({ const Value t15183 = c2_15419->v; ({ const Value t15184[] = {Value(0.0), Value((1.1 - drop4_15466)), Value(0.0), Value(0.2)}; invoke(t15183, NM(301), SITE(9660), t15184, uint32_t(4)); }); });
(void)({ const Value t15185 = g2_15676; ({ const Value t15186[] = {Value(0.0), TX(943)}; invoke(t15185, NM(45), SITE(9661), t15186, uint32_t(2)); }); });
(void)({ const Value t15187 = g2_15676; ({ const Value t15188[] = {Value(0.5), TX(944)}; invoke(t15187, NM(45), SITE(9662), t15188, uint32_t(2)); }); });
(void)({ const Value t15189 = g2_15676; ({ const Value t15190[] = {Value(1.0), TX(945)}; invoke(t15189, NM(45), SITE(9663), t15190, uint32_t(2)); }); });
(void)({ const Value t15191 = g2_15676; set(c2_15419->v, NM(27), t15191, SITE(9664)); t15191; });
(void)({ const Value t15192 = c2_15419->v; invoke(t15192, NM(204), SITE(9665), nullptr, uint32_t(0)); });
if (near15_15435) {
{
(void)({ const Value t15193 = c2_15419->v; invoke(t15193, NM(119), SITE(9666), nullptr, uint32_t(0)); });
{ double i_15678 = 0.0;
for (; (i_15678 < 22.0); (i_15678 = (i_15678 + 1.0))) {
{
Value u_15679 = ({ const Value t15195[] = {Value(i_15678), Value(91.0)}; call(G.hash_268, undefined, t15195, uint32_t(2)); }); Value v_15680 = ({ const Value t15196[] = {Value(i_15678), Value(92.0)}; call(G.hash_268, undefined, t15196, uint32_t(2)); }); Value X_15681 = ({ const Value t15197[] = {add(element(element(S45_15672, 2.0), 0.0), Value(0.06)), add(element(thr_15670, 0.0), Value(0.02)), u_15679}; call(G.mix3_265, undefined, t15197, uint32_t(3)); }); Value Y_15682 = ({ const Value t15198[] = {Value(({ double t15199 = (num(element(element(S45_15672, 1.0), 1.0)) - 0.02); (t15199 - (0.16 * num(u_15679))); })), ({ const Value t15200[] = {Value(0.2), Value((num(element(C7_15481, 1.0)) - 0.02))}; call(G.max4_1867, undefined, t15200, uint32_t(2)); }), v_15680}; call(G.mix3_265, undefined, t15198, uint32_t(3)); });
(void)({ const Value t15201 = c2_15419->v; ({ const Value t15202[] = {X_15681, Y_15682}; invoke(t15201, NM(326), SITE(9667), t15202, uint32_t(2)); }); });
(void)({ const Value t15203 = c2_15419->v; ({ const Value t15204[] = {Value((num(X_15681) - 0.014)), Value((num(Y_15682) - 0.03)), add(X_15681, Value(0.004)), Value((num(Y_15682) - 0.062))}; invoke(t15203, NM(327), SITE(9668), t15204, uint32_t(4)); }); });
}
} }
(void)({ const Value t15205 = TX(946); set(c2_15419->v, NM(289), t15205, SITE(9669)); t15205; });
(void)({ const double t15206 = 0.012; set(c2_15419->v, NM(290), Value(t15206), SITE(9670)); t15206; });
(void)({ const Value t15207 = c2_15419->v; invoke(t15207, NM(291), SITE(9671), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15208 = c2_15419->v; ({ const Value t15209[] = {Value(0.0), Value(bob_15464)}; invoke(t15208, NM(187), SITE(9672), t15209, uint32_t(2)); }); });
return undefined;
}
// bird 60686
Value f1149(Value c2_16296, Value x_16297, Value y_16298, Value r4_16299, Value f3_16300, Value up6_16301, Value bank7_16302, Value kind3_16303, Value way4_16304, Value neck_16305) { if (missing(up6_16301)) up6_16301 = Value(1.0); if (missing(bank7_16302)) bank7_16302 = Value(0.0); if (missing(kind3_16303)) kind3_16303 = Value(0.0); if (missing(way4_16304)) way4_16304 = Value(0.0); if (missing(neck_16305)) neck_16305 = Value(0.42); 
if (truthy(({ const Value t17834 = way4_16304; !truthy(t17834) ? t17834 : Value(less(r4_16299, Value(1.6), 1)); }))) {
{
double q2_16308 = std::fabs(num(way4_16304)); double g_16309 = Jsign(num(way4_16304)); double d_16310 = ((g_16309 * num(r4_16299)) * (0.35 + (0.65 * q2_16308))); double a3_16311 = (({ double t17835 = ((std::sin(num(f3_16300)) * 0.8) * num(up6_16301)); (t17835 - (0.26 * (1.0 - num(up6_16301)))); }) * num(r4_16299)); double t2_16312 = ((num(bank7_16302) * num(r4_16299)) * 0.3); double open11_16313 = (num(r4_16299) * (0.95 - (0.75 * q2_16308))); double root_16314 = (num(r4_16299) * 0.17); double bow4_16315 = ((-num(r4_16299)) * 0.16);
for (Walk t17836(listed({Value((-1.0)), Value(1.0)})); t17836.next();) { Value e_16319 = t17836.now();
{
double k2_16320 = (less(e_16319, Value(0.0), 1) ? 0.86 : 1.0); double tx_16321 = ({ double t17838 = ({ Value t17837 = add(x_16297, Value((num(e_16319) * open11_16313))); (num(t17837) - (((g_16309 * num(r4_16299)) * 0.3) * q2_16308)); }); (t17838 + (less(e_16319, Value(0.0), 1) ? (((g_16309 * num(r4_16299)) * 0.26) * q2_16308) : 0.0)); }); Value ty_16322 = ({ Value t17839 = add(y_16298, Value((a3_16311 * k2_16320))); add(t17839, Value((num(e_16319) * (-t2_16312)))); });
(void)({ const Value t17840 = c2_16296; ({ const Value t17841[] = {add(x_16297, Value(((g_16309 * root_16314) * 1.2))), y_16298}; invoke(t17840, NM(326), SITE(11324), t17841, uint32_t(2)); }); });
(void)({ const Value t17842 = c2_16296; ({ const Value t17843[] = {Value(({ double t17844 = (num(add(add(x_16297, Value((g_16309 * root_16314))), Value(tx_16321))) / 2.0); (t17844 + ((g_16309 * num(r4_16299)) * 0.1)); })), Value(((num(add(y_16298, ty_16322)) / 2.0) + bow4_16315)), Value(tx_16321), ty_16322}; invoke(t17842, NM(327), SITE(11325), t17843, uint32_t(4)); }); });
if (less(r4_16299, Value(3.0), 1)) {
(void)({ const Value t17845 = c2_16296; ({ const Value t17846[] = {Value(({ double t17847 = (((num(x_16297) - (g_16309 * root_16314)) + tx_16321) / 2.0); (t17847 - ((g_16309 * num(r4_16299)) * 0.04)); })), Value(((num(add(y_16298, ty_16322)) / 2.0) + (bow4_16315 * 0.3))), Value((num(x_16297) - ((g_16309 * root_16314) * 1.3))), y_16298}; invoke(t17845, NM(327), SITE(11326), t17846, uint32_t(4)); }); });
}
}
}
double n3_16316 = (d_16310 * num(neck_16305)); double l_16317 = (d_16310 * 0.5); double k_16318 = (num(r4_16299) * 0.1);
(void)({ const Value t17848 = c2_16296; ({ const Value t17849[] = {Value((num(x_16297) - l_16317)), add(y_16298, Value((num(r4_16299) * 0.04)))}; invoke(t17848, NM(326), SITE(11327), t17849, uint32_t(2)); }); });
(void)({ const Value t17850 = c2_16296; ({ const Value t17851[] = {x_16297, Value((num(y_16298) - (k_16318 * 0.6))), add(x_16297, Value(n3_16316)), Value((num(y_16298) - (num(r4_16299) * 0.05)))}; invoke(t17850, NM(327), SITE(11328), t17851, uint32_t(4)); }); });
if (less(r4_16299, Value(3.0), 1)) {
(void)({ const Value t17852 = c2_16296; ({ const Value t17853[] = {add(x_16297, Value((d_16310 * 0.05))), add(y_16298, Value((k_16318 * 1.5))), Value((num(x_16297) - l_16317)), add(y_16298, Value((num(r4_16299) * 0.04)))}; invoke(t17852, NM(327), SITE(11329), t17853, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_16306 = ({ double t17855 = (((std::sin(num(f3_16300)) * num(r4_16299)) * 0.6) * num(up6_16301)); (t17855 - ({ double t17854 = (num(r4_16299) * (equal(kind3_16303, Value(2.0)) ? 0.16 : 0.22)); (t17854 * (1.0 - num(up6_16301))); })); }); double t_16307 = ((num(bank7_16302) * num(r4_16299)) * 0.3);
(void)({ const Value t17856 = c2_16296; ({ const Value t17857[] = {Value((num(x_16297) - num(r4_16299))), add(add(y_16298, Value(a2_16306)), Value(t_16307))}; invoke(t17856, NM(326), SITE(11330), t17857, uint32_t(2)); }); });
(void)({ const Value t17858 = c2_16296; ({ const Value t17859[] = {Value((num(x_16297) - (num(r4_16299) * 0.45))), Value((({ double t17860 = (num(y_16298) - (num(r4_16299) * 0.3)); (t17860 - (truthy(up6_16301) ? ((std::sin(num(f3_16300)) * num(r4_16299)) * 0.12) : 0.0)); }) + (t_16307 * 0.4))), x_16297, y_16298}; invoke(t17858, NM(327), SITE(11331), t17859, uint32_t(4)); }); });
(void)({ const Value t17861 = c2_16296; ({ const Value t17862[] = {add(x_16297, Value((num(r4_16299) * 0.45))), Value((({ double t17863 = (num(y_16298) - (num(r4_16299) * 0.3)); (t17863 - (truthy(up6_16301) ? ((std::sin(num(f3_16300)) * num(r4_16299)) * 0.12) : 0.0)); }) - (t_16307 * 0.4))), add(x_16297, r4_16299), Value((num(add(y_16298, Value(a2_16306))) - t_16307))}; invoke(t17861, NM(327), SITE(11332), t17862, uint32_t(4)); }); });
if ((equal(kind3_16303, Value(2.0)) && less(r4_16299, Value(4.0), 1))) {
{
(void)({ const Value t17864 = c2_16296; ({ const Value t17865[] = {x_16297, Value((num(y_16298) - (num(r4_16299) * 0.05)))}; invoke(t17864, NM(326), SITE(11333), t17865, uint32_t(2)); }); });
(void)({ const Value t17866 = c2_16296; ({ const Value t17867[] = {add(x_16297, Value((num(r4_16299) * 0.02))), add(y_16298, Value((num(r4_16299) * 0.2)))}; invoke(t17866, NM(276), SITE(11334), t17867, uint32_t(2)); }); });
(void)({ const Value t17868 = c2_16296; ({ const Value t17869[] = {Value((num(x_16297) - num(r4_16299))), add(add(y_16298, Value(a2_16306)), Value(t_16307))}; invoke(t17868, NM(326), SITE(11335), t17869, uint32_t(2)); }); });
(void)({ const Value t17870 = c2_16296; ({ const Value t17871[] = {Value((num(x_16297) - (num(r4_16299) * 1.08))), Value(({ Value t17872 = add(add(y_16298, Value(a2_16306)), Value(t_16307)); (num(t17872) - (num(r4_16299) * 0.1)); }))}; invoke(t17870, NM(276), SITE(11336), t17871, uint32_t(2)); }); });
(void)({ const Value t17873 = c2_16296; ({ const Value t17874[] = {add(x_16297, r4_16299), Value((num(add(y_16298, Value(a2_16306))) - t_16307))}; invoke(t17873, NM(326), SITE(11337), t17874, uint32_t(2)); }); });
(void)({ const Value t17875 = c2_16296; ({ const Value t17876[] = {add(x_16297, Value((num(r4_16299) * 1.08))), Value(({ double t17877 = (num(add(y_16298, Value(a2_16306))) - t_16307); (t17877 - (num(r4_16299) * 0.1)); }))}; invoke(t17875, NM(276), SITE(11338), t17876, uint32_t(2)); }); });
}
}
return undefined;
}
Value w1149(const Call& c) { (void)c;  return Value(f1149(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 63881
static Sleeper g1333(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17341 = c.fn->held_()[0]; const Value i_17355 = c.fn->held_()[1]; const Value a2_17354 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20465 = S44_17341; ({ const Value t20466[] = {Value((num(i_17355) * 0.3))}; invoke(t20465, NM(1069), SITE(12907), t20466, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20467 = a2_17354; ({ const Value t20468[] = {Value(1.0), made(SHAPE(270), {Value((1.0 - (0.05 * num(i_17355))))})}; invoke(t20467, NM(143), SITE(12908), t20468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64046
Value w1361(const Call& c) { (void)c;     Value a2_17419 = c[0]; 
return Value(({ const double t20839 = (-1.0); set(a2_17419, NM(370), Value(t20839), SITE(13160)); t20839; }));
}
// function 64488
Value w1439(const Call& c) { (void)c;   const Value S44_17569 = c.fn->held_()[0];  Value i_17574 = c[0]; 
return ({ const Value t21804 = S44_17569; ({ const Value t21805[] = {TX(1384), add(get(S44_17569, NM(7), SITE(13833)), Value(0.9)), Value(({ Value t21806 = get(S44_17569, NM(493), SITE(13834)); (num(t21806) - (0.02 * num(i_17574))); })), made(SHAPE(294), {Value((num(i_17574) * 0.36)), TX(1487)})}; invoke(t21804, NM(411), SITE(13835), t21805, uint32_t(4)); }); });
}
// function 64643
static Sleeper g1470(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17632 = c[0]; 
Value a2_17633 = ({ const Value t22100 = S44_17632; ({ const Value t22101[] = {TX(1118), ({ const Value t22102 = S44_17632; ({ const Value t22103[] = {TX(13), TX(9)}; invoke(t22102, NM(1128), SITE(14043), t22103, uint32_t(2)); }); })}; invoke(t22100, NM(1129), SITE(14044), t22101, uint32_t(2)); }); });
(void)({ const Value t22104 = TX(1495); set(a2_17633, NM(84), t22104, SITE(14045)); t22104; });
(void)({ const Value t22106 = ({ const Value t22105 = TX(1375); set(a2_17633, NM(361), t22105, SITE(14046)); t22105; }); set(a2_17633, NM(723), t22106, SITE(14047)); t22106; });
(void)(co_await Each{({ const Value t22107 = a2_17633; ({ const Value t22108[] = {get(S44_17632, NM(7), SITE(14048)), get(S44_17632, NM(493), SITE(14049)), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t22107, NM(1127), SITE(14050), t22108, uint32_t(3)); }); })});
Value b_17634 = ({ const Value t22109 = S44_17632; ({ const Value t22110[] = {TX(1131)}; invoke(t22109, NM(1129), SITE(14051), t22110, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22111 = b_17634; ({ const Value t22112[] = {add(get(S44_17632, NM(7), SITE(14052)), Value(1.0)), get(S44_17632, NM(493), SITE(14053))}; invoke(t22111, NM(1127), SITE(14054), t22112, uint32_t(2)); }); })});
(void)({ const double t22113 = 1.0; set(a2_17633, NM(370), Value(t22113), SITE(14055)); t22113; });
(void)({ const double t22114 = (-1.0); set(b_17634, NM(370), Value(t22114), SITE(14056)); t22114; });
(void)(co_await Each{({ const Value t22115 = b_17634; ({ const Value t22116[] = {TX(925), Value(2.0)}; invoke(t22115, NM(1131), SITE(14057), t22116, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22117 = b_17634; ({ const Value t22118[] = {TX(1442), Value(3.0)}; invoke(t22117, NM(1131), SITE(14058), t22118, uint32_t(2)); }); })});
(void)({ const Value t22119 = S44_17632; ({ const Value t22120[] = {TX(1405), Value((-24.0)), b_17634}; invoke(t22119, NM(1113), SITE(14059), t22120, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22121 = b_17634; ({ const Value t22122[] = {TX(1375), Value(1.5), made(SHAPE(181), {TX(1496)})}; invoke(t22121, NM(1131), SITE(14060), t22122, uint32_t(3)); }); })});
Value hi_17635 = (equal(get(get(S44_17632, NM(1083), SITE(14061)), NM(200), SITE(14062)), TX(1273)) ? TX(1261) : TX(1480));
(void)(co_await Each{({ const Value t22123 = S44_17632; ({ const Value t22124[] = {({ const Value t22125 = a2_17633; ({ const Value t22126[] = {hi_17635, Value(2.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22125, NM(1131), SITE(14063), t22126, uint32_t(3)); }); }), ({ const Value t22127 = b_17634; ({ const Value t22128[] = {hi_17635, Value(2.0)}; invoke(t22127, NM(1131), SITE(14064), t22128, uint32_t(2)); }); })}; invoke(t22123, NM(292), SITE(14065), t22124, uint32_t(2)); }); })});
(void)({ const Value t22129 = S44_17632; ({ const Value t22130[] = {({ const Value t22131 = b_17634; invoke(t22131, NM(143), SITE(14066), nullptr, uint32_t(0)); })}; invoke(t22129, NM(453), SITE(14067), t22130, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22132 = a2_17633; ({ const Value t22133[] = {Value(0.0), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t22132, NM(143), SITE(14068), t22133, uint32_t(2)); }); })});
co_return undefined;
}
Value w1470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65509
Value w1596(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17886 = c.fn->held_()[0];  Value a2_17914 = c[0]; Value i_17915 = c[1]; 
return ({ const Value t24106 = a2_17914; ({ const Value t24107[] = {Value(({ double t24108 = (num(D11_17886) - 3.0); (t24108 - (num(i_17915) * 0.8)); })), get(G.Z_2151, NM(496), SITE(15376)), made(SHAPE(281), {Value(true)})}; invoke(t24106, NM(1127), SITE(15377), t24107, uint32_t(3)); }); });
}
// function 65894
Value w1623(const Call& c) { (void)c;   const Value S44_17976 = c.fn->held_()[0];  Value b_17988 = c[0]; 
return ({ const Value t24856 = Value(function(w1624, "", 0, {b_17988, S44_17976}, 0)); call(t24856, undefined, nullptr, uint32_t(0)); });
}
// function 71970
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18987 = c.fn->held_()[0]; const Value C7_18990 = c.fn->held_()[1]; const Value c2_18981 = c.fn->held_()[2]; const Value o_18986 = c.fn->held_()[3]; const bool big4_18992 = truthy(c.fn->held_()[4]); const Value name_18982 = c.fn->held_()[5];   
if (truthy(get(q2_18987, NM(1204), SITE(19687)))) {
{
(void)({ const Value t30351 = get(C7_18990, NM(116), SITE(19688)); set(c2_18981, NM(27), t30351, SITE(19689)); t30351; });
(void)({ const Value t30352 = c2_18981; ({ const Value t30353[] = {get(q2_18987, NM(129), SITE(19690))}; invoke(t30352, NM(204), SITE(19691), t30353, uint32_t(1)); }); });
}
}
(void)f1939(TX(74), q2_18987, big4_18992, name_18982, c2_18981, C7_18990);
if (truthy(get(o_18986, NM(895), SITE(19692)))) {
{
(void)({ const Value t30354 = c2_18981; invoke(t30354, NM(35), SITE(19693), nullptr, uint32_t(0)); });
(void)({ const Value t30355 = c2_18981; ({ const Value t30356[] = {get(q2_18987, NM(129), SITE(19694))}; invoke(t30355, NM(121), SITE(19695), t30356, uint32_t(1)); }); });
(void)({ const Value t30357 = get(C7_18990, NM(117), SITE(19696)); set(c2_18981, NM(27), t30357, SITE(19697)); t30357; });
(void)({ const Value t30358 = c2_18981; ({ const Value t30359[] = {({ Value t30361 = G.PATCH2_2233; element(t30361, ({ Value t30360 = get(o_18986, NM(895), SITE(19698)); Jmod(num(t30360), num(lengthOf(G.PATCH2_2233, SITE(19699)))); })); })}; invoke(t30358, NM(204), SITE(19700), t30359, uint32_t(1)); }); });
(void)({ const Value t30362 = c2_18981; invoke(t30362, NM(40), SITE(19701), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30363 = get(q2_18987, NM(1216), SITE(19702)); !truthy(t30363) ? t30363 : Value(big4_18992); }))) {
{
(void)({ const Value t30364 = get(C7_18990, NM(550), SITE(19703)); set(c2_18981, NM(289), t30364, SITE(19704)); t30364; });
(void)({ const double t30365 = 0.06; set(c2_18981, NM(290), Value(t30365), SITE(19705)); t30365; });
(void)({ const Value t30366 = c2_18981; ({ const Value t30367[] = {get(q2_18987, NM(1216), SITE(19706))}; invoke(t30366, NM(291), SITE(19707), t30367, uint32_t(1)); }); });
}
}
return undefined;
}
// drift 75536
Value f2025(Value K2_20298, Value W9_20299, Value s2_20300) { Globals& G = *now_; 
Value h4_20301 = get(K2_20298, NM(501), SITE(21102)); Value l_20302 = Value(array());
if (truthy(({ const Value t32575 = ({ const bool t32574 = !truthy(W9_20299); t32574 ? Value(t32574) : get(W9_20299, NM(294), SITE(21103)); }); truthy(t32575) ? t32575 : get(h4_20301, NM(720), SITE(21104)); }))) {
return l_20302;
}
Value R6_20303 = ({ const Value t32579 = ({ Value t32577; t32577 = ({ const Value t32578 = get(K2_20298, NM(646), SITE(21105)); if (t32578.none()) goto L32576; element(t32578, get(h4_20301, NM(650), SITE(21106))); }); L32576: t32577; }); truthy(t32579) ? t32579 : Value(object()); }); Value id_20304 = get(get(get(K2_20298, NM(500), SITE(21107)), NM(104), SITE(21108)), NM(80), SITE(21109)); Value trees4_20305 = ({ const Value t32580 = get(R6_20303, NM(552), SITE(21110)); truthy(t32580) ? t32580 : Value(0.0); }); bool arid_20306 = !!truthy(get(R6_20303, NM(744), SITE(21111))); Value bare6_20307 = ({ const Value t32581 = get(K2_20298, NM(294), SITE(21112)); truthy(t32581) ? t32581 : Value(0.0); }); Value autumn2_20308 = ({ const Value t32582 = get(K2_20298, NM(583), SITE(21113)); truthy(t32582) ? t32582 : Value(0.0); }); Value wet7_20309 = ({ const Value t32583[] = {Value(({ double t32586 = (num(({ const Value t32584 = get(h4_20301, NM(754), SITE(21114)); truthy(t32584) ? t32584 : Value(0.0); })) * 1.5); (t32586 + (3.0 * num(({ const Value t32585 = get(h4_20301, NM(489), SITE(21115)); truthy(t32585) ? t32585 : Value(0.0); })))); }))}; call(G.clamp4_264, undefined, t32583, uint32_t(1)); }); Value white2_20310 = ({ const Value t32587[] = {Value((1.6 * ({ Value t32590 = ({ const Value t32588 = get(h4_20301, NM(1385), SITE(21116)); truthy(t32588) ? t32588 : Value(0.0); }); Jmax(num(t32590), num(({ const Value t32589 = get(K2_20298, NM(613), SITE(21117)); truthy(t32589) ? t32589 : Value(0.0); }))); })))}; call(G.clamp4_264, undefined, t32587, uint32_t(1)); }); Value U2_20311 = get(W9_20299, NM(1386), SITE(21118)); Value blow3_20312 = ({ const Value t32591[] = {U2_20311, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t32591, uint32_t(3)); }); Value storm_20313 = ({ const Value t32592[] = {U2_20311, Value(21.0), Value(34.0)}; call(G.ease_267, undefined, t32592, uint32_t(3)); }); Value day17_20314 = get(get(K2_20298, NM(207), SITE(21119)), NM(576), SITE(21120)); Value doy_20315 = ({ const Value t32593 = get(K2_20298, NM(614), SITE(21121)); !t32593.none() ? t32593 : Value(0.0); }); Value S44_20316 = get(W9_20299, NM(492), SITE(21122)); double wood5_20317 = std::sqrt(num(({ const Value t32594[] = {trees4_20305}; call(G.clamp4_264, undefined, t32594, uint32_t(1)); })));

double c2_20320 = (equal(id_20304, TX(560)) ? ({ Value t32597 = ({ const Value t32595[] = {doy_20315, Value(90.0), Value(95.0)}; call(G.ease_267, undefined, t32595, uint32_t(3)); }); (num(t32597) * (1.0 - num(({ const Value t32596[] = {doy_20315, Value(102.0), Value(109.0)}; call(G.ease_267, undefined, t32596, uint32_t(3)); })))); }) : 0.0); double many4_20321 = ((c2_20320 > 0.02) ? (c2_20320 * num(({ const Value t32598[] = {Value((num(({ const Value t32599[] = {R6_20303, TX(1820)}; call(G.share2_2378, undefined, t32599, uint32_t(2)); })) * 7.0))}; call(G.clamp4_264, undefined, t32598, uint32_t(1)); }))) : 0.0);
Value lo_20322 = ({ const Value t32600[] = {Value(0.28), Value((-0.9)), storm_20313}; call(G.mix3_265, undefined, t32600, uint32_t(3)); }); Value hi_20323 = ({ const Value t32601[] = {Value(0.62), Value(0.1), storm_20313}; call(G.mix3_265, undefined, t32601, uint32_t(3)); }); Value high4_20324 = ({ const Value t32602[] = {Value(1.8), Value(8.0), storm_20313}; call(G.mix3_265, undefined, t32602, uint32_t(3)); }); double dry6_20325 = (1.0 - ({ double t32603 = (0.75 * num(wet7_20309)); (t32603 * (1.0 - num(storm_20313))); }));
if ((((less(blow3_20312, Value(0.02), 1) && !arid_20306) && !truthy(get(R6_20303, NM(1387), SITE(21123)))) && !truthy(get(R6_20303, NM(64), SITE(21124))))) {
{
if (less(autumn2_20308, Value(0.02), 1)) {
(void)({ double t32606 = ({ double t32605 = (((({ double t32604 = (300.0 * num(blow3_20312)); (t32604 - (60.0 * num(storm_20313))); }) * num(autumn2_20308)) * wood5_20317) * dry6_20325); (t32605 * (1.0 - num(white2_20310))); }); Value t32607 = G.GOLD3_2372; f2026(TX(28), t32606, t32607, made(SHAPE(399), {lo_20322, hi_20323, high4_20324}), l_20302); });
}
double g_20332 = ({ double t32609 = ({ double t32608 = (1.0 - num(bare6_20307)); (t32608 * (1.0 - num(autumn2_20308))); }); (t32609 * (1.0 - num(white2_20310))); });
(void)({ double t32611 = (({ double t32610 = (((190.0 * num(blow3_20312)) * (0.35 + (0.65 * wood5_20317))) * dry6_20325); (t32610 + (60.0 * num(storm_20313))); }) * g_20332); Value t32612 = (((equal(id_20304, TX(509)) || equal(id_20304, TX(493))) || equal(id_20304, TX(47))) ? listed({element(G.GREEN3_2371, 0.0), element(G.GREEN3_2371, 2.0), element(G.STRAW2_2373, 1.0)}) : G.GREEN3_2371); f2026(TX(28), t32611, t32612, made(SHAPE(399), {lo_20322, hi_20323, high4_20324}), l_20302); });
if (((many4_20321 > 0.02) && less(U2_20311, Value(13.0), 3))) {
(void)({ double t32613 = (((110.0 * many4_20321) * num(f2027(1202.0, 220.0, S44_20316, s2_20300))) * dry6_20325); Value t32614 = G.PETAL_2374; f2026(TX(28), t32613, t32614, made(SHAPE(400), {Value(0.028), Value(Jmax(3.0, num(high4_20324))), lo_20322, hi_20323}), l_20302); });
}
if (less(bare6_20307, Value(0.3), 1)) {
(void)({ double t32616 = ({ double t32615 = ((((9.0 * num(blow3_20312)) * num(bare6_20307)) * wood5_20317) * dry6_20325); (t32615 * (1.0 - num(white2_20310))); }); Value t32617 = listed({element(G.GOLD3_2372, 2.0), element(G.STRAW2_2373, 2.0)}); f2026(TX(28), t32616, t32617, made(SHAPE(399), {lo_20322, hi_20323, Value(1.2)}), l_20302); });
}
}
}
if ((((arid_20306 && less(blow3_20312, Value(0.02), 1)) && less(wet7_20309, Value(0.3), 0)) && less(({ const Value t32618 = get(h4_20301, NM(534), SITE(21125)); truthy(t32618) ? t32618 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t32619 = (90.0 * num(blow3_20312)); Value t32620 = G.DUST_2376; f2026(TX(1821), t32619, t32620, made(SHAPE(400), {Value(0.01), Value(0.7), lo_20322, hi_20323}), l_20302); });
(void)({ double t32621 = (5.0 * num(blow3_20312)); Value t32622 = G.STRAW2_2373; f2026(TX(28), t32621, t32622, made(SHAPE(399), {lo_20322, hi_20323, Value(1.1)}), l_20302); });
}
}
if ((less(U2_20311, Value(13.0), 0) && less(wet7_20309, Value(0.3), 0))) {
{
if ((less(autumn2_20308, Value(0.05), 1) && less(trees4_20305, Value(0.08), 1))) {
(void)({ double t32624 = ({ double t32623 = ((26.0 * num(autumn2_20308)) * wood5_20317); (t32623 * num(f2027(1201.0, 260.0, S44_20316, s2_20300))); }); Value t32625 = G.GOLD3_2372; f2026(TX(28), t32624, t32625, made(SHAPE(401), {Value(true), Value(0.16), Value(7.0)}), l_20302); });
}
if ((many4_20321 > 0.02)) {
{
(void)({ double t32626 = ((40.0 * many4_20321) * num(f2027(1202.0, 220.0, S44_20316, s2_20300))); Value t32627 = G.PETAL_2374; f2026(TX(28), t32626, t32627, made(SHAPE(402), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_20302); });
(void)({ double t32630 = ({ double t32629 = ((90.0 * many4_20321) * num(({ const Value t32628[] = {U2_20311, Value(2.0), Value(8.0)}; call(G.ease_267, undefined, t32628, uint32_t(3)); }))); (t32629 * num(f2027(1202.0, 220.0, S44_20316, s2_20300))); }); Value t32631 = G.PETAL_2374; f2026(TX(28), t32630, t32631, made(SHAPE(400), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_20302); });
}
}
Value f3_20333 = element(G.FLY_2379, id_20304); double q2_20334 = (truthy(f3_20333) ? ({ Value t32634 = ({ const Value t32632[] = {doy_20315, element(f3_20333, 0.0), element(f3_20333, 1.0)}; call(G.ease_267, undefined, t32632, uint32_t(3)); }); (num(t32634) * (1.0 - num(({ const Value t32633[] = {doy_20315, element(f3_20333, 2.0), element(f3_20333, 3.0)}; call(G.ease_267, undefined, t32633, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_20334 > 0.05) && !arid_20306) && !truthy(get(R6_20303, NM(487), SITE(21126)))) && !truthy(get(R6_20303, NM(1387), SITE(21127)))) && less(day17_20314, Value(0.5), 1)) && less(get(h4_20301, NM(490), SITE(21128)), Value(11.0), 1))) {
(void)({ double t32637 = ({ double t32636 = ((16.0 * q2_20334) * num(f2027(1203.0, 420.0, S44_20316, s2_20300))); (t32636 * (1.0 - num(({ const Value t32635[] = {U2_20311, Value(7.0), Value(12.0)}; call(G.ease_267, undefined, t32635, uint32_t(3)); })))); }); Value t32638 = G.FLUFF_2375; f2026(TX(1822), t32637, t32638, made(SHAPE(402), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_20302); });
}
}
}
return l_20302;
}
// function 79060
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20563 = c.fn->held_()[0]; const Value m3_20553 = c.fn->held_()[1]; const Value lit8_20680 = c.fn->held_()[2]; const Value dip2_20565 = c.fn->held_()[3]; const Value c2_20542 = c.fn->held_()[4]; const Value PX_20546 = c.fn->held_()[5]; const Value z_20552 = c.fn->held_()[6]; const Value PY_20547 = c.fn->held_()[7]; const Value world_20548 = c.fn->held_()[8];  Value X_20681 = c[0]; Value t_20682 = c[1]; Value i_20683 = c[2]; 
Value u_20684 = ({ const Value t33561[] = {sd_20563, Value(1022.0), i_20683}; call(G.hash_268, undefined, t33561, uint32_t(3)); }); Value g_20685 = ({ const Value t33562[] = {sd_20563, Value(1023.0), i_20683}; call(G.hash_268, undefined, t33562, uint32_t(3)); }); double l_20686 = (0.7 + (1.9 * num(g_20685))); const Value t33563 = listOf(f2083(X_20681, Value((num(t_20682) * (0.25 + (0.65 * num(u_20684))))), PX_20546, z_20552, m3_20553, PY_20547, world_20548)); Value x_20687 = element(t33563, 0.0); Value y_20688 = element(t33563, 1.0); double wd_20689 = ({ double t33564 = ((0.05 + (0.16 * num(u_20684))) * num(m3_20553)); (t33564 * (truthy(lit8_20680) ? (-0.8) : 1.0)); }); double lean6_20690 = ((({ double t33565 = (-num(dip2_20565)); (t33565 + ((num(g_20685) - 0.5) * 0.35)); }) * l_20686) * num(m3_20553));
(void)({ const Value t33566 = c2_20542; ({ const Value t33567[] = {x_20687, y_20688}; invoke(t33566, NM(326), SITE(21559), t33567, uint32_t(2)); }); });
(void)({ const Value t33568 = c2_20542; ({ const Value t33569[] = {add(add(x_20687, Value(wd_20689)), Value((lean6_20690 * 0.4))), add(y_20688, Value(((l_20686 * 0.42) * num(m3_20553))))}; invoke(t33568, NM(276), SITE(21560), t33569, uint32_t(2)); }); });
(void)({ const Value t33570 = c2_20542; ({ const Value t33571[] = {add(x_20687, Value(lean6_20690)), add(y_20688, Value((l_20686 * num(m3_20553))))}; invoke(t33570, NM(276), SITE(21561), t33571, uint32_t(2)); }); });
(void)({ const Value t33572 = c2_20542; ({ const Value t33573[] = {add(x_20687, Value((lean6_20690 * 0.4))), add(y_20688, Value(((l_20686 * 0.45) * num(m3_20553))))}; invoke(t33572, NM(276), SITE(21562), t33573, uint32_t(2)); }); });
(void)({ const Value t33574 = c2_20542; invoke(t33574, NM(277), SITE(21563), nullptr, uint32_t(0)); });
return undefined;
}
// function 79226
Value w2099(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_20845 = c.fn->held_()[0]; const Value PY_20778 = c.fn->held_()[1]; const Value z_20770 = c.fn->held_()[2]; const Value z2_20771 = c.fn->held_()[3]; const Value box11_20785 = c.fn->held_()[4]; const Value right2_20786 = c.fn->held_()[5]; const Value c2_20773 = c.fn->held_()[6];  Value p_20846 = c[0]; Value x_20847 = c[1]; Value y_20848 = c[2]; Value __20849 = c[3]; Value k_20850 = c[4]; 
if ((!equal(get(p_20846, NM(271), SITE(21658)), side8_20845) || less(get(p_20846, NM(632), SITE(21659)), Value(0.62), 1))) {
return undefined;
}
Value y2_20851 = ({ const Value t33742[] = {({ const Value t33743[] = {element(get(p_20846, NM(704), SITE(21660)), 0.0), z_20770}; call(PY_20778, undefined, t33743, uint32_t(2)); }), ({ const Value t33744[] = {element(get(p_20846, NM(704), SITE(21661)), 1.0), z2_20771}; call(PY_20778, undefined, t33744, uint32_t(2)); }), get(p_20846, NM(125), SITE(21662))}; call(G.mix3_265, undefined, t33742, uint32_t(3)); }); double w_20852 = (num(get(p_20846, NM(997), SITE(21663))) * num(k_20850)); double h4_20853 = ({ double t33748 = ((({ double t33745 = (0.9 + (2.2 * num(get(p_20846, NM(632), SITE(21664))))); Jmin(t33745, (num(get(p_20846, NM(997), SITE(21665))) * 0.16)); }) * num(k_20850)) * 0.62); double t33749 = ((num(y_20848) - num(({ const Value t33746[] = {element(get(p_20846, NM(542), SITE(21666)), 0.0), z_20770}; call(PY_20778, undefined, t33746, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t33748, t33749), ((num(y2_20851) - num(({ const Value t33747[] = {element(get(p_20846, NM(704), SITE(21667)), 0.0), z_20770}; call(PY_20778, undefined, t33747, uint32_t(2)); }))) / 1.35)); });
if (((((h4_20853 < 0.35) || ({ Value t33750 = add(x_20847, Value(w_20852)); less(t33750, get(box11_20785, NM(7), SITE(21668)), 0); })) || less(x_20847, right2_20786, 1)) || (std::fabs((num(y2_20851) - num(y_20848))) > (w_20852 * 0.6)))) {
return undefined;
}

(void)({ const Value t33751 = c2_20773; ({ const Value t33752[] = {x_20847, y_20848}; invoke(t33751, NM(326), SITE(21669), t33752, uint32_t(2)); }); });
for (Walk t33753(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_20846, NM(632), SITE(21670))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t33753.next();) { const Value t33754 = listOf(t33753.now()); Value u_20856 = element(t33754, 0.0); Value v_20857 = element(t33754, 1.0);
(void)({ const Value t33755 = c2_20773; ({ const Value t33756[] = {add(x_20847, Value((num(u_20856) * w_20852))), Value(({ Value t33757 = f2100(u_20856, y_20848, y2_20851); (num(t33757) - (num(v_20857) * h4_20853)); }))}; invoke(t33755, NM(276), SITE(21671), t33756, uint32_t(2)); }); });
}
(void)({ const Value t33758 = c2_20773; ({ const Value t33759[] = {add(x_20847, Value(w_20852)), y2_20851}; invoke(t33758, NM(276), SITE(21672), t33759, uint32_t(2)); }); });
for (Walk t33760(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_20846, NM(632), SITE(21673))))))}), listed({Value(0.24), Value(0.5)})})); t33760.next();) { const Value t33761 = listOf(t33760.now()); Value u_20858 = element(t33761, 0.0); Value v_20859 = element(t33761, 1.0);
(void)({ const Value t33762 = c2_20773; ({ const Value t33763[] = {add(x_20847, Value((num(u_20858) * w_20852))), ({ Value t33764 = f2100(u_20858, y_20848, y2_20851); add(t33764, Value((num(v_20859) * h4_20853))); })}; invoke(t33762, NM(276), SITE(21674), t33763, uint32_t(2)); }); });
}
(void)({ const Value t33765 = c2_20773; invoke(t33765, NM(277), SITE(21675), nullptr, uint32_t(0)); });
return undefined;
}
// function 79820
Value w2132(const Call& c) { Globals& G = *now_; (void)c;   const double l_21052 = num(c.fn->held_()[0]);   
return Value((G.LANE_288 * l_21052));
}
// function 79999
Value w2169(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21265 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34453 = G.OURS_289; (t34453 + ({ double t34452 = G.LANE_288; (t34452 * (num(l_21265->v) - 0.5)); })); }));
}
// flyer 82277
Value f2270(Value turn9_22390, double clear2_22391, Box* time_22037, Value world_22024, Box* view10_22060, Box* here3_22050, Value box11_22023, Box* w_22027, Box* f3_22043, Value st6_22025, Box* yh_22055, Box* L5_22080, Box* c2_22022, Value h4_22028) { Globals& G = *now_; 
double P16_22392 = 260.0; double n3_22393 = std::floor((num(time_22037->v) / P16_22392)); double u_22394 = ((((num(time_22037->v) / P16_22392) - n3_22393) * 1.9) - 0.1); Value r4_22395 = (truthy(get(get(world_22024, NM(104), SITE(23934)), NM(1064), SITE(23935))) ? Value(1.0) : ({ const Value t37349[] = {get(world_22024, NM(492), SITE(23933)), Value(850.0), Value(n3_22393)}; call(G.hash_268, undefined, t37349, uint32_t(3)); })); Value jet_22396 = (equal(({ Value t37352; t37352 = ({ const Value t37353 = get(world_22024, NM(1523), SITE(23938)); if (t37353.none()) goto L37351; get(t37353, NM(126), SITE(23939)); }); L37351: t37352; }), Value(n3_22393)) ? get(world_22024, NM(1523), SITE(23936)) : ({ const Value t37350 = made(SHAPE(456), {Value(n3_22393), view10_22060->v}); set(world_22024, NM(1523), t37350, SITE(23937)); t37350; }));
if (((((u_22394 > 0.0) && (u_22394 < 1.0)) && less(r4_22395, Value(0.75), 0)) && less(get(here3_22050->v, NM(533), SITE(23940)), Value(0.7), 0))) {
{
double dir_22399 = (less(r4_22395, Value(0.37), 0) ? 1.0 : (-1.0)); Value way4_22400 = add(({ const Value t37354 = Value(function(w2271, "", 1, {}, 2)); ({ const Value t37355[] = {Value((num(get(jet_22396, NM(603), SITE(23941))) - num(view10_22060->v)))}; call(t37354, undefined, t37355, uint32_t(1)); }); }), Value(((dir_22399 * (u_22394 - 0.5)) * 1.7))); Value X_22401 = ({ Value t37358 = ({ Value t37356 = get(box11_22023, NM(7), SITE(23942)); add(t37356, Value((num(w_22027->v) / 2.0))); }); add(t37358, Value((num(f3_22043->v) * num((truthy(get(st6_22025, NM(15), SITE(23943))) ? way4_22400 : Value(std::tan(num(({ const Value t37357[] = {way4_22400, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37357, uint32_t(3)); }))))))))); }); double Y2_22402 = (num(yh_22055->v) - ({ double t37361 = (num(f3_22043->v) * std::tan((0.19 + (0.15 * num(({ const Value t37359[] = {get(world_22024, NM(492), SITE(23944)), Value(851.0), Value(n3_22393)}; call(G.hash_268, undefined, t37359, uint32_t(3)); })))))); (t37361 / (truthy(get(st6_22025, NM(15), SITE(23945))) ? 1.0 : std::cos(num(({ const Value t37360[] = {way4_22400, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37360, uint32_t(3)); }))))); }));
if (less(get(L5_22080->v, NM(65), SITE(23946)), Value(0.98), 0)) {
{
double len4_22404 = ({ double t37363 = (num(f3_22043->v) * 0.135); (t37363 * num(add(Value(0.4), ({ const Value t37362[] = {get(world_22024, NM(492), SITE(23947)), Value(852.0), Value(n3_22393)}; call(G.hash_268, undefined, t37362, uint32_t(3)); })))); }); Value g_22405 = ({ const Value t37364 = c2_22022->v; ({ const Value t37365[] = {X_22401, Value(0.0), Value((num(X_22401) - (dir_22399 * len4_22404))), Value(0.0)}; invoke(t37364, NM(301), SITE(23948), t37365, uint32_t(4)); }); });
Value tint4_22406 = element(({ const Value t37366 = L5_22080->v; ({ const Value t37367[] = {Value((({ double t37368 = (num(X_22401) - num(get(box11_22023, NM(7), SITE(23949)))); (t37368 - (num(w_22027->v) / 2.0)); }) / num(f3_22043->v))), Value(({ double t37369 = std::atan(((num(yh_22055->v) - Y2_22402) / num(f3_22043->v))); (t37369 / G.RAD8_2618); })), Value(1.0)}; invoke(t37366, NM(533), SITE(23950), t37367, uint32_t(3)); }); }), 1.0);
(void)({ const Value t37370 = g_22405; ({ const Value t37371[] = {Value(0.0), ({ const Value t37372[] = {tint4_22406, Value((0.8 * (1.0 - num(get(L5_22080->v, NM(65), SITE(23951))))))}; call(G.css2_2554, undefined, t37372, uint32_t(2)); })}; invoke(t37370, NM(45), SITE(23952), t37371, uint32_t(2)); }); });
(void)({ const Value t37373 = g_22405; ({ const Value t37374[] = {Value(1.0), ({ const Value t37375[] = {tint4_22406, Value(0.0)}; call(G.css2_2554, undefined, t37375, uint32_t(2)); })}; invoke(t37373, NM(45), SITE(23953), t37374, uint32_t(2)); }); });
(void)({ const Value t37376 = g_22405; set(c2_22022->v, NM(289), t37376, SITE(23954)); t37376; });
(void)({ const double t37377 = 1.0; set(c2_22022->v, NM(290), Value(t37377), SITE(23955)); t37377; });
(void)({ const Value t37378 = c2_22022->v; invoke(t37378, NM(119), SITE(23956), nullptr, uint32_t(0)); });
(void)({ const Value t37379 = c2_22022->v; ({ const Value t37380[] = {Value((num(X_22401) - (dir_22399 * 3.0))), Value(Y2_22402)}; invoke(t37379, NM(326), SITE(23957), t37380, uint32_t(2)); }); });
(void)({ const Value t37381 = c2_22022->v; ({ const Value t37382[] = {Value((num(X_22401) - (dir_22399 * len4_22404))), Value((Y2_22402 + (len4_22404 * 0.03)))}; invoke(t37381, NM(276), SITE(23958), t37382, uint32_t(2)); }); });
(void)({ const Value t37383 = c2_22022->v; invoke(t37383, NM(291), SITE(23959), nullptr, uint32_t(0)); });
(void)({ Value t37386 = c2_22022->v; ({ const Value t37385 = ({ const Value t37384[] = {G.WHITE10_2631, Value((0.6 * (1.0 - num(get(L5_22080->v, NM(65), SITE(23960))))))}; call(G.css2_2554, undefined, t37384, uint32_t(2)); }); set(t37386, NM(27), t37385, SITE(23961)); t37385; }); });
(void)({ const Value t37387 = c2_22022->v; ({ const Value t37388[] = {Value((num(X_22401) - 1.0)), Value((Y2_22402 - 0.5)), Value(2.2), Value(1.0)}; invoke(t37387, NM(46), SITE(23962), t37388, uint32_t(4)); }); });
}
}
if (less(get(L5_22080->v, NM(65), SITE(23963)), Value(0.05), 1)) {
{
double b_22407 = Jmod(num(time_22037->v), 1.2);
(void)({ Value t37392 = c2_22022->v; ({ const Value t37391 = ({ const Value t37389[] = {((b_22407 < 0.09) ? G.WHITE10_2631 : G.RED9_2632), Value((num(({ const Value t37390[] = {get(L5_22080->v, NM(65), SITE(23964)), Value(0.05), Value(0.9)}; call(G.ease_267, undefined, t37390, uint32_t(3)); })) * ((b_22407 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_2554, undefined, t37389, uint32_t(2)); }); set(t37392, NM(27), t37391, SITE(23965)); t37391; }); });
(void)({ const Value t37393 = c2_22022->v; ({ const Value t37394[] = {Value((num(X_22401) - 0.8)), Value((Y2_22402 - 0.8)), Value(1.6), Value(1.6)}; invoke(t37393, NM(46), SITE(23966), t37394, uint32_t(4)); }); });
}
}
}
}
double m3_22397 = std::floor((num(time_22037->v) / 700.0)); double q2_22398 = (({ double t37396 = ((num(time_22037->v) - (m3_22397 * 700.0)) - 80.0); (t37396 - (500.0 * num(({ const Value t37395[] = {get(world_22024, NM(492), SITE(23967)), Value(853.0), Value(m3_22397)}; call(G.hash_268, undefined, t37395, uint32_t(3)); })))); }) / 0.7);
if (((((q2_22398 > 0.0) && (q2_22398 < 1.0)) && (clear2_22391 > 0.05)) && !truthy(get(get(world_22024, NM(104), SITE(23968)), NM(1064), SITE(23969))))) {
{
Value X_22408 = add(({ Value t37398 = get(box11_22023, NM(7), SITE(23970)); add(t37398, Value((num(w_22027->v) * (0.2 + (0.6 * num(({ const Value t37397[] = {get(world_22024, NM(492), SITE(23971)), Value(854.0), Value(m3_22397)}; call(G.hash_268, undefined, t37397, uint32_t(3)); }))))))); }), Value((q2_22398 * 70.0))); Value Y2_22409 = add(({ Value t37399 = get(box11_22023, NM(8), SITE(23972)); add(t37399, Value((num(h4_22028) * 0.12))); }), Value((q2_22398 * 26.0)));
(void)({ Value t37403 = c2_22022->v; ({ const Value t37402 = ({ const Value t37400[] = {G.WHITE10_2631, Value(((0.7 * std::sin((q2_22398 * M_PI))) * num(({ const Value t37401[] = {Value((clear2_22391 * 1.4))}; call(G.clamp4_264, undefined, t37401, uint32_t(1)); }))))}; call(G.css2_2554, undefined, t37400, uint32_t(2)); }); set(t37403, NM(289), t37402, SITE(23973)); t37402; }); });
(void)({ const double t37404 = 1.0; set(c2_22022->v, NM(290), Value(t37404), SITE(23974)); t37404; });
(void)({ const Value t37405 = c2_22022->v; invoke(t37405, NM(119), SITE(23975), nullptr, uint32_t(0)); });
(void)({ const Value t37406 = c2_22022->v; ({ const Value t37407[] = {X_22408, Y2_22409}; invoke(t37406, NM(326), SITE(23976), t37407, uint32_t(2)); }); });
(void)({ const Value t37408 = c2_22022->v; ({ const Value t37409[] = {Value((num(X_22408) - 26.0)), Value((num(Y2_22409) - 9.6))}; invoke(t37408, NM(276), SITE(23977), t37409, uint32_t(2)); }); });
(void)({ const Value t37410 = c2_22022->v; invoke(t37410, NM(291), SITE(23978), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tone 86012
Value w2535(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24346 = num(c.fn->held_()[0]); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24342 = c.fn->held_()[2]; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24341 = c.fn->held_()[4]; const double lit__24347 = num(c.fn->held_()[5]); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22025 = c.fn->held_()[8]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value q3_24372 = c[0]; 
return ({ const Value t42458[] = {f2531(q3_24372, kin6_24346, tone3_22123, z_24342, L5_22080, o_24341, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050)}; call(G.hexOf2_2616, undefined, t42458, uint32_t(1)); });
}
// function 81937
Value w2587(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_24672 = c[0]; Value i_24673 = c[1]; 
return ({ const Value t43096[] = {q2_24672, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_24673), (truthy(WX_22081->v) ? ({ const Value t43097[] = {({ const Value t43098 = get(here3_22050->v, NM(1063), SITE(27218)); truthy(t43098) ? t43098 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t43097, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_265, undefined, t43096, uint32_t(3)); });
}
// time 81964
Value w2599(const Call& c) { (void)c;   Box* moves_24690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24690->v = Value(true));
return time_22037->v;
}
// lampsOf 82426
Value f2618(Value t_24807, Value fn_24808, Box* near15_22174, Box* X0_22158, Box* X1_22159, Box* LIT6_22165, Box* L5_22080, Box* doy_22069, Value world_22024, Box* now4_22105, Box* RG_22036) { Globals& G = *now_; 
{ double N8_24809 = std::ceil((({ Value t43334 = ({ const Value t43333[] = {t_24807, near15_22174->v, Value(20.0)}; call(G.begins_1031, undefined, t43333, uint32_t(3)); }); Jmax(num(t43334), ((num(X0_22158->v) - G.APART3_1782) - 9.0)); }) / 35.0));
for (; ({ double t43336 = (N8_24809 * 35.0); (t43336 < ({ double t43335 = (num(get(t_24807, NM(101), SITE(27348))) - 20.0); Jmin(t43335, num(add(add(X1_22159->v, Value(G.APART3_1782)), Value(9.0)))); })); }); (N8_24809 = (N8_24809 + 1.0))) {
{
Value l_24810 = f2278(t_24807, N8_24809, doy_22069, world_22024, now4_22105, RG_22036, near15_22174); double on14_24811 = (truthy(get(l_24810, NM(1283), SITE(27350))) ? 0.0 : (num(LIT6_22165->v) * num(({ const Value t43337[] = {L5_22080->v, get(l_24810, NM(492), SITE(27349))}; call(G.street_2593, undefined, t43337, uint32_t(2)); }))));
if ((on14_24811 > 0.01)) {
(void)({ const Value t43338[] = {l_24810, Value(on14_24811)}; call(fn_24808, undefined, t43338, uint32_t(2)); });
}
}
} }
return undefined;
}
// function 82703
Value w2655(const Call& c) { (void)c;   const Value R22_24928 = c.fn->held_()[0]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_24932 = num(c.fn->held_()[4]); const double q2_24933 = num(c.fn->held_()[5]);  Value k2_24945 = c[0]; Value way4_24946 = c[1]; 
return (truthy(f2652(Value((num(k2_24945) - num(way4_24946))), R22_24928, land2_22040, n3_24891, f3_22043, u2_24932, q2_24933)) ? f2654(k2_24945, way4_24946, u2_24932, q2_24933) : Value(1.0));
}
// function 91555
Value w2822(const Call& c) { Globals& G = *now_; (void)c;   const Value w_25947 = c.fn->held_()[0]; const double bare6_25944 = num(c.fn->held_()[1]);  Value v_25948 = c[0]; Value i_25949 = c[1]; 
return ({ const Value t45400[] = {v_25948, element(w_25947, i_25949), Value(bare6_25944)}; call(G.mix3_265, undefined, t45400, uint32_t(3)); });
}
// r4 91707
Value f2841(double q2_26127, Value sd_26109, Box* g_26118, Value n3_26099) { Globals& G = *now_; 
return ({ const Value t45701[] = {sd_26109, Value((1800.0 + q2_26127)), g_26118->v, n3_26099}; call(G.hash_268, undefined, t45701, uint32_t(4)); });
}
// function 96773
Value w2931(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26749 = c.fn->held_()[0]; const double w_26744 = num(c.fn->held_()[1]); const double a2_26743 = num(c.fn->held_()[2]);  Value K3_26752 = c[0]; Value P16_26753 = c[1]; 
const Value t46995 = K3_26752; needObject(t46995); Value c2_26754 = get(t46995, NM(186), SITE(29692)); Value L6_26755 = get(t46995, NM(207), SITE(29693)); double w92_26756 = (0.9 * num(get(P16_26753, NM(302), SITE(29694)))); double h9_26757 = (1.7 * num(get(P16_26753, NM(302), SITE(29695))));
{ double j_26758 = 0.0;
for (; (j_26758 < 7.0); (j_26758 = (j_26758 + 1.0))) {
{
(void)({ const Value t46997 = c2_26754; invoke(t46997, NM(119), SITE(29696), nullptr, uint32_t(0)); });
{ double e_26759 = Jmod((({ double t46999 = j_26758; (t46999 - Jmod(num(s2_26749), 7.0)); }) + 7.0), 7.0);
for (; (e_26759 < (w_26744 / 1.7)); (void)(e_26759 = (e_26759 + 7.0))) {
(void)({ const Value t47000 = c2_26754; ({ const Value t47001[] = {({ const Value t47002 = P16_26753; ({ const Value t47003[] = {Value(((a2_26743 + 0.5) + (e_26759 * 1.7)))}; invoke(t47002, NM(477), SITE(29697), t47003, uint32_t(1)); }); }), ({ const Value t47004 = P16_26753; ({ const Value t47005[] = {Value(2.0)}; invoke(t47004, NM(560), SITE(29698), t47005, uint32_t(1)); }); }), Value(w92_26756), Value(h9_26757)}; invoke(t47000, NM(120), SITE(29699), t47001, uint32_t(4)); }); });
} }
(void)({ const Value t47013 = ({ const Value t47006 = K3_26752; ({ const Value t47007[] = {({ const Value t47008 = K3_26752; ({ const Value t47009[] = {({ const Value t47010 = L6_26755; ({ const Value t47011[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t47010, NM(193), SITE(29700), t47011, uint32_t(1)); }); }), ({ const Value t47012[] = {K3_26752, Value(j_26758), Value(9.0)}; call(G.hue2_2912, undefined, t47012, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L6_26755, NM(65), SITE(29701))))))}; invoke(t47008, NM(556), SITE(29702), t47009, uint32_t(3)); }); })}; invoke(t47006, NM(555), SITE(29703), t47007, uint32_t(1)); }); }); set(c2_26754, NM(27), t47013, SITE(29704)); t47013; });
(void)({ const Value t47014 = c2_26754; invoke(t47014, NM(204), SITE(29705), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// path4 100944
Value f3080(double a0_27778, double a1_27779, double v0_27780, double v1_27781, Value c2_27732, Value l1_27761, Value r12_27762, Value l2_27763, Value r22_27764, Value ya_27765, Value yb_27766, Value yc_27767, Value yd_27768) { 
(void)({ const Value t49222 = c2_27732; invoke(t49222, NM(119), SITE(31073), nullptr, uint32_t(0)); });
(void)({ const Value t49223 = c2_27732; ({ Arr* t49224 = array(1); spread(t49224, f3079(a0_27778, v0_27780, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768)); const Value t49224r = invoke(t49223, NM(326), SITE(31074), t49224->a, uint32_t(t49224->n)); keep(t49224); t49224r; }); });
(void)({ const Value t49225 = c2_27732; ({ Arr* t49226 = array(1); spread(t49226, f3079(a1_27779, v0_27780, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768)); const Value t49226r = invoke(t49225, NM(276), SITE(31075), t49226->a, uint32_t(t49226->n)); keep(t49226); t49226r; }); });
(void)({ const Value t49227 = c2_27732; ({ Arr* t49228 = array(1); spread(t49228, f3079(a1_27779, v1_27781, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768)); const Value t49228r = invoke(t49227, NM(276), SITE(31076), t49228->a, uint32_t(t49228->n)); keep(t49228); t49228r; }); });
(void)({ const Value t49229 = c2_27732; ({ Arr* t49230 = array(1); spread(t49230, f3079(a0_27778, v1_27781, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768)); const Value t49230r = invoke(t49229, NM(276), SITE(31077), t49230->a, uint32_t(t49230->n)); keep(t49230); t49230r; }); });
(void)({ const Value t49231 = c2_27732; invoke(t49231, NM(277), SITE(31078), nullptr, uint32_t(0)); });
return undefined;
}
// r4 101391
Value f3117(double n3_28108, Value sd_28049, Value q2_28102, Box* e_28103) { Globals& G = *now_; 
return ({ const Value t49918[] = {sd_28049, Value((1930.0 + n3_28108)), element(q2_28102, 3.0), e_28103->v}; call(G.hash_268, undefined, t49918, uint32_t(4)); });
}
// function 112092
Value w3348(const Call& c) { (void)c;   const Value w_30284 = c.fn->held_()[0];  Value __30310 = c[0]; Value e_30311 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_30311) * (num(w_30284) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_30311) * (num(w_30284) - 0.8)) / 9.0))), Value(2.35)})});
}
// lockSounds 115257
Value f3392(Value w_30660, Value s2_30661) { Globals& G = *now_; 
Value q2_30662 = ({ const Value t55602[] = {w_30660, s2_30661}; call(G.lockAt_3589, undefined, t55602, uint32_t(2)); }); Value S44_30663 = ({ const Value t55604 = q2_30662; !truthy(t55604) ? t55604 : ({ const Value t55603[] = {w_30660, q2_30662}; call(G.stateOf_3596, undefined, t55603, uint32_t(2)); }); });
return (truthy(S44_30663) ? ({ const Value t55607 = ({ const Value t55605 = get(S44_30663, NM(143), SITE(34663)); ({ const Value t55606[] = {Value(0.0)}; invoke(t55605, NM(526), SITE(34664), t55606, uint32_t(1)); }); }); ({ const Value t55608[] = {Value(function(w3393, "", 1, {s2_30661}, 2))}; invoke(t55607, NM(16), SITE(34665), t55608, uint32_t(1)); }); }) : Value(array()));
}
Value w3392(const Call& c) { (void)c;  return Value(f3392(c[0], c[1])); }
// function 117235
Value w3463(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31142 = c.fn->held_()[0]; const Value own9_31184 = c.fn->held_()[1]; const double sd_31183 = num(c.fn->held_()[2]); const Value i_31179 = c.fn->held_()[3];  Value B14_31186 = c[0]; 
return ({ const Value t56816 = G.FRONT2_3661; const Value t56817 = element(t56816, get(Q6_31142, NM(1252), SITE(35472))); ({ const Value t56818[] = {B14_31186, Value(14.4), get(own9_31184, NM(140), SITE(35473)), Value(sd_31183), i_31179}; call(t56817, t56816, t56818, uint32_t(5)); }); });
}
// works 117468
Value f3501(Value K2_31320, Value Q6_31321, Value U2_31322) { 
const Value t57066 = K2_31320; needObject(t57066); Value time_31323 = get(t57066, NM(502), SITE(35610)); Value out10_31324 = Value(array());
(void)({ const Value t57067 = U2_31322; ({ const Value t57068[] = {Value(56.0), Value(26.0), Value(function(w3502, "", 2, {U2_31322, out10_31324, K2_31320, Q6_31321}, 2))}; invoke(t57067, NM(1735), SITE(35611), t57068, uint32_t(3)); }); });
(void)({ const Value t57069 = U2_31322; ({ const Value t57070[] = {Value(58.0), Value(34.0), Value(function(w3506, "", 2, {U2_31322, out10_31324, K2_31320, Q6_31321}, 2))}; invoke(t57069, NM(1735), SITE(35612), t57070, uint32_t(3)); }); });
(void)({ const Value t57071 = out10_31324; ({ const Value t57072[] = {listed({Value(58.2), Value(function(w3508, "", 0, {K2_31320, Q6_31321, U2_31322}, 2))}), listed({Value(48.0), Value(function(w3509, "", 0, {K2_31320, Q6_31321}, 2))}), listed({Value(51.4), Value(function(w3510, "", 0, {K2_31320, Q6_31321}, 2))})}; invoke(t57071, NM(2), SITE(35613), t57072, uint32_t(3)); }); });
return out10_31324;
}
Value w3501(const Call& c) { (void)c;  return Value(f3501(c[0], c[1], c[2])); }
// function 118235
Value w3577(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31857 = c.fn->held_()[0]; const double u_31858 = num(c.fn->held_()[1]);  Value v_31860 = c[0]; Value i_31861 = c[1]; 
return ({ const Value t58575[] = {v_31860, element(q2_31857, i_31861), Value(u_31858)}; call(G.mix3_265, undefined, t58575, uint32_t(3)); });
}
// roof3 119227
Value f3643(Value K2_32384, Value q2_32385, double a2_32386, double b_32387) { Globals& G = *now_; 
const Value t59474 = K2_32384; needObject(t59474); Value c2_32388 = get(t59474, NM(186), SITE(37091)); Value f3_32389 = get(t59474, NM(116), SITE(37092)); Value dz_32390 = get(t59474, NM(587), SITE(37093)); Value PX_32391 = get(t59474, NM(592), SITE(37094)); Value PY_32392 = get(t59474, NM(593), SITE(37095)); double m3_32393 = (num(f3_32389) / num(add(G.Z0_3747, dz_32390)));
{ Box* i_32398 = box(Value(std::floor((a2_32386 / G.P12_3755))));
for (bool t59475 = false;; t59475 = true) { if (t59475) { i_32398 = box(i_32398->v); (i_32398->v = Value((num(i_32398->v) + 1.0)));
 } if (!({ Value t59476 = i_32398->v; less(t59476, Value(std::ceil((b_32387 / G.P12_3755))), 2); })) break;
{
double X2_32399 = ({ Value t59477 = add(i_32398->v, Value(0.5)); (num(t59477) * G.P12_3755); });
if ((((X2_32399 - 6.0) < (num(get(q2_32385, NM(60), SITE(37096))) - 1.0)) || less(Value((X2_32399 + 6.0)), add(get(q2_32385, NM(129), SITE(37097)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t59478[] = {K2_32384, glue({TX(2376), Value(Jmod((Jmod(num(i_32398->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t59479[] = {Value(X2_32399), G.Z0_3747}; call(PX_32391, undefined, t59479, uint32_t(2)); }), ({ const Value t59480[] = {Value((num(({ Value t59481 = f3644(Value(X2_32399), K2_32384); add(t59481, Value(G.H4_3749)); })) - 0.04)), G.Z0_3747}; call(PY_32392, undefined, t59480, uint32_t(2)); }), Value(m3_32393), Value(function(w3645, "", 1, {Value(reinterpret_cast<uint64_t>(i_32398), 0)}, 2))}; call(G.lay2_7774, undefined, t59478, uint32_t(9)); });
}
} }
Value X_32395 = ({ Value t59484 = add(get(q2_32385, NM(60), SITE(37098)), Value(52.0)); add(t59484, Value((30.0 * num(({ const Value t59482[] = {({ const Value t59483[] = {q2_32385}; call(G.sum2_3771, undefined, t59483, uint32_t(1)); }), Value(4.0)}; call(G.hash_268, undefined, t59482, uint32_t(2)); }))))); }); Value x_32396 = ({ const Value t59485[] = {X_32395, G.Z0_3747}; call(PX_32391, undefined, t59485, uint32_t(2)); });
if (((less(({ const Value t59486[] = {({ const Value t59487[] = {q2_32385}; call(G.sum2_3771, undefined, t59487, uint32_t(1)); }), Value(5.0)}; call(G.hash_268, undefined, t59486, uint32_t(2)); }), Value(0.7), 0) && less(x_32396, Value((num(get(get(K2_32384, NM(476), SITE(37099)), NM(7), SITE(37100))) - 30.0)), 1)) && less(x_32396, add(get(K2_32384, NM(595), SITE(37101)), Value(30.0)), 0))) {
{
(void)({ Value t59493 = ({ const Value t59488[] = {add(({ Value t59489 = f3644(X_32395, K2_32384); add(t59489, Value(G.H4_3749)); }), Value(1.48)), G.Z0_3747}; call(PY_32392, undefined, t59488, uint32_t(2)); }); f3692(K2_32384, x_32396, t59493, m3_32393, made(SHAPE(589), {({ const Value t59490 = K2_32384; ({ const Value t59491[] = {G.BLACK18_3752, Value(0.6)}; invoke(t59490, NM(555), SITE(37102), t59491, uint32_t(2)); }); }), add(({ const Value t59492[] = {q2_32385}; call(G.sum2_3771, undefined, t59492, uint32_t(1)); }), Value(3.0)), TX(1235), Value(1.0)})); });
double t_32401 = Jmod((num(get(K2_32384, NM(502), SITE(37103))) * 1.7), 5.0);
if ((t_32401 < 1.6)) {
{
double s2_32402 = (0.4 + (0.6 * num(({ const Value t59494[] = {Value(std::floor((num(get(K2_32384, NM(502), SITE(37104))) * 24.0))), Value(3.0)}; call(G.hash_268, undefined, t59494, uint32_t(2)); }))));
(void)({ const Value t59495[] = {K2_32384, add(x_32396, Value((0.5 * m3_32393))), ({ const Value t59496[] = {add(({ Value t59497 = f3644(X_32395, K2_32384); add(t59497, Value(G.H4_3749)); }), Value(1.8)), G.Z0_3747}; call(PY_32392, undefined, t59496, uint32_t(2)); }), Value((1.6 * m3_32393)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_32402))}; call(G.glow3_3175, undefined, t59495, uint32_t(6)); });
}
}
}
}
return undefined;
}
// strip6 119361
Value f3657(Value a2_32477, Value b_32478, double d0_32479, double d1_32480, Value col_32481, Value c2_32474, Value p_32475) { 
(void)({ const Value t59714 = c2_32474; invoke(t59714, NM(119), SITE(37209), nullptr, uint32_t(0)); });
(void)({ const Value t59715 = c2_32474; ({ Arr* t59716 = array(1); spread(t59716, ({ const Value t59717[] = {a2_32477, Value(0.02), Value(d0_32479)}; call(p_32475, undefined, t59717, uint32_t(3)); })); const Value t59716r = invoke(t59715, NM(326), SITE(37210), t59716->a, uint32_t(t59716->n)); keep(t59716); t59716r; }); });
(void)({ const Value t59718 = c2_32474; ({ Arr* t59719 = array(1); spread(t59719, ({ const Value t59720[] = {b_32478, Value(0.02), Value(d0_32479)}; call(p_32475, undefined, t59720, uint32_t(3)); })); const Value t59719r = invoke(t59718, NM(276), SITE(37211), t59719->a, uint32_t(t59719->n)); keep(t59719); t59719r; }); });
(void)({ const Value t59721 = c2_32474; ({ Arr* t59722 = array(1); spread(t59722, ({ const Value t59723[] = {b_32478, Value(0.02), Value(d1_32480)}; call(p_32475, undefined, t59723, uint32_t(3)); })); const Value t59722r = invoke(t59721, NM(276), SITE(37212), t59722->a, uint32_t(t59722->n)); keep(t59722); t59722r; }); });
(void)({ const Value t59724 = c2_32474; ({ Arr* t59725 = array(1); spread(t59725, ({ const Value t59726[] = {a2_32477, Value(0.02), Value(d1_32480)}; call(p_32475, undefined, t59726, uint32_t(3)); })); const Value t59725r = invoke(t59724, NM(276), SITE(37213), t59725->a, uint32_t(t59725->n)); keep(t59725); t59725r; }); });
(void)({ const Value t59727 = c2_32474; invoke(t59727, NM(277), SITE(37214), nullptr, uint32_t(0)); });
(void)({ const Value t59728 = col_32481; set(c2_32474, NM(27), t59728, SITE(37215)); t59728; });
(void)({ const Value t59729 = c2_32474; invoke(t59729, NM(204), SITE(37216), nullptr, uint32_t(0)); });
return undefined;
}
// function 120735
Value w3717(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32935 = c.fn->held_()[0]; const Value o_32936 = c.fn->held_()[1];  Value c2_32944 = c[0]; Value dim15_32945 = c[1]; 
Value lw_32946 = get(c2_32944, NM(290), SITE(37830));
for (Walk t60698(listed({Value((-1.14)), Value(1.14)})); t60698.next();) { Value x_32947 = t60698.now();
{
(void)({ const Value t60699 = c2_32944; invoke(t60699, NM(119), SITE(37831), nullptr, uint32_t(0)); });
(void)({ const Value t60700 = c2_32944; ({ const Value t60701[] = {x_32947, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3826)}; invoke(t60700, NM(275), SITE(37832), t60701, uint32_t(5)); }); });
(void)({ const Value t60704 = ({ const Value t60702 = K2_32935; ({ const Value t60703[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t60702, NM(555), SITE(37833), t60703, uint32_t(2)); }); }); set(c2_32944, NM(27), t60704, SITE(37834)); t60704; });
(void)({ const Value t60705 = c2_32944; invoke(t60705, NM(204), SITE(37835), nullptr, uint32_t(0)); });
(void)({ const Value t60707 = ({ const Value t60706[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_32945, undefined, t60706, uint32_t(1)); }); set(c2_32944, NM(289), t60707, SITE(37836)); t60707; });
(void)({ const double t60708 = 0.09; set(c2_32944, NM(290), Value(t60708), SITE(37837)); t60708; });
(void)({ const Value t60709 = c2_32944; invoke(t60709, NM(291), SITE(37838), nullptr, uint32_t(0)); });
(void)({ const double t60710 = Jmax(0.025, num(lw_32946)); set(c2_32944, NM(290), Value(t60710), SITE(37839)); t60710; });
(void)({ const Value t60711 = c2_32944; invoke(t60711, NM(119), SITE(37840), nullptr, uint32_t(0)); });
{ double e_32948 = 0.0;
for (; (e_32948 < 8.0); (e_32948 = (e_32948 + 1.0))) {
{
double a2_32949 = ({ double t60715 = ({ double t60713 = (e_32948 / 8.0); (t60713 * G.TAU53_3826); }); (t60715 - (num(({ const Value t60714 = get(o_32936, NM(374), SITE(37841)); truthy(t60714) ? t60714 : Value(0.0); })) / 0.41)); });
(void)({ const Value t60716 = c2_32944; ({ const Value t60717[] = {add(x_32947, Value((0.1 * std::cos(a2_32949)))), Value((0.41 + (0.1 * std::sin(a2_32949))))}; invoke(t60716, NM(326), SITE(37842), t60717, uint32_t(2)); }); });
(void)({ const Value t60718 = c2_32944; ({ const Value t60719[] = {add(x_32947, Value((0.33 * std::cos(a2_32949)))), Value((0.41 + (0.33 * std::sin(a2_32949))))}; invoke(t60718, NM(276), SITE(37843), t60719, uint32_t(2)); }); });
}
} }
(void)({ const Value t60720 = c2_32944; invoke(t60720, NM(291), SITE(37844), nullptr, uint32_t(0)); });
(void)({ const Value t60721 = c2_32944; invoke(t60721, NM(119), SITE(37845), nullptr, uint32_t(0)); });
(void)({ const Value t60722 = c2_32944; ({ const Value t60723[] = {x_32947, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3826)}; invoke(t60722, NM(275), SITE(37846), t60723, uint32_t(5)); }); });
(void)({ const Value t60725 = ({ const Value t60724[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_32945, undefined, t60724, uint32_t(1)); }); set(c2_32944, NM(27), t60725, SITE(37847)); t60725; });
(void)({ const Value t60726 = c2_32944; invoke(t60726, NM(204), SITE(37848), nullptr, uint32_t(0)); });
}
}
(void)({ const double t60727 = (num(lw_32946) * 0.9); set(c2_32944, NM(290), Value(t60727), SITE(37849)); t60727; });
(void)({ const Value t60730 = ({ const Value t60728 = K2_32935; ({ const Value t60729[] = {get(K2_32935, NM(49), SITE(37850)), Value(0.85)}; invoke(t60728, NM(555), SITE(37851), t60729, uint32_t(2)); }); }); set(c2_32944, NM(289), t60730, SITE(37852)); t60730; });
(void)({ const Value t60732 = ({ const Value t60731[] = {G.GOLD5_3836}; call(dim15_32945, undefined, t60731, uint32_t(1)); }); set(c2_32944, NM(27), t60732, SITE(37853)); t60732; });
(void)({ const Value t60733 = c2_32944; invoke(t60733, NM(119), SITE(37854), nullptr, uint32_t(0)); });
(void)({ const Value t60734 = c2_32944; ({ const Value t60735[] = {Value((-1.52)), Value(2.62)}; invoke(t60734, NM(326), SITE(37855), t60735, uint32_t(2)); }); });
(void)({ const Value t60736 = c2_32944; ({ const Value t60737[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t60736, NM(327), SITE(37856), t60737, uint32_t(4)); }); });
(void)({ const Value t60738 = c2_32944; invoke(t60738, NM(277), SITE(37857), nullptr, uint32_t(0)); });
(void)({ const Value t60739 = c2_32944; invoke(t60739, NM(204), SITE(37858), nullptr, uint32_t(0)); });
(void)({ const Value t60740 = c2_32944; invoke(t60740, NM(291), SITE(37859), nullptr, uint32_t(0)); });
(void)({ const Value t60741 = c2_32944; invoke(t60741, NM(119), SITE(37860), nullptr, uint32_t(0)); });
(void)({ const Value t60742 = c2_32944; ({ const Value t60743[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t60742, NM(120), SITE(37861), t60743, uint32_t(4)); }); });
(void)({ const Value t60745 = ({ const Value t60744[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_32945, undefined, t60744, uint32_t(1)); }); set(c2_32944, NM(27), t60745, SITE(37862)); t60745; });
(void)({ const Value t60746 = c2_32944; invoke(t60746, NM(204), SITE(37863), nullptr, uint32_t(0)); });
(void)({ const Value t60747 = c2_32944; invoke(t60747, NM(291), SITE(37864), nullptr, uint32_t(0)); });
return undefined;
}
// h4 122478
Value f3774(double e_33384, Value R6_33352, Value land2_33346, Value n3_33333, Value K2_33332, Value i0_33335) { 
return ({ Value t61718 = get(R6_33352, NM(140), SITE(38416)); element(t61718, ({ const Value t61716 = land2_33346; ({ const Value t61717[] = {n3_33333, get(K2_33332, NM(116), SITE(38417)), add(i0_33335, Value(e_33384))}; invoke(t61716, NM(1494), SITE(38418), t61717, uint32_t(3)); }); })); });
}
// function 123234
Value w3849(const Call& c) { (void)c;   const Value a2_33919 = c.fn->held_()[0]; const Value w_33920 = c.fn->held_()[1];  Value __33931 = c[0]; Value e_33932 = c[1]; Value l_33933 = c[2]; 
Value x_33934 = ({ Value t62908 = add(a2_33919, Value(0.8)); add(t62908, Value(({ double t62907 = ((num(w_33920) - 1.6) * num(e_33932)); (t62907 / Jmax(3.0, (double(i32((num(w_33920) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_33934, Value(4.0)}), listed({x_33934, Value(5.2)})});
}
// screen3 123256
Value f3851(Value K2_33944, Value P15_33945, double a2_33946, double b_33947, double w_33948, double h4_33949, Value s2_33950) { Globals& G = *now_; 
const Value t62944 = K2_33944; needObject(t62944); Value c2_33951 = get(t62944, NM(186), SITE(39049)); Value L5_33952 = get(t62944, NM(207), SITE(39050)); Value time_33953 = get(t62944, NM(502), SITE(39051)); double T6_33954 = ({ double t62946 = (num(time_33953) / 7.0); (t62946 + (num(({ const Value t62945[] = {s2_33950, Value(1.0)}; call(G.hash_268, undefined, t62945, uint32_t(2)); })) * 9.0)); }); double n3_33955 = std::floor(T6_33954); double v_33956 = (T6_33954 - n3_33955); Value k_33957 = ({ const Value t62947[] = {add(Value(n3_33955), s2_33950), Value(5.0)}; call(G.mod2_3958, undefined, t62947, uint32_t(2)); }); double on14_33958 = (0.5 + (0.5 * num(({ const Value t62948[] = {K2_33944}; call(G.eve3_3904, undefined, t62948, uint32_t(1)); })))); Value q2_33959 = ({ Value t62950 = G.BAND_3891; element(t62950, ({ const Value t62949[] = {add(Value((n3_33955 * 3.0)), s2_33950), Value(8.0)}; call(G.mod2_3958, undefined, t62949, uint32_t(2)); })); }); Value q22_33960 = ({ Value t62952 = G.BAND_3891; element(t62952, ({ const Value t62951[] = {add(add(Value((n3_33955 * 5.0)), s2_33950), Value(2.0)), Value(8.0)}; call(G.mod2_3958, undefined, t62951, uint32_t(2)); })); });
(void)({ const Value t62953 = P15_33945; ({ const Value t62954[] = {Value((a2_33946 - 0.25)), Value((b_33947 - 0.25)), Value((w_33948 + 0.5)), Value((h4_33949 + 0.5)), ({ const Value t62956 = ({ const Value t62955[] = {K2_33944}; call(G.near6_3171, undefined, t62955, uint32_t(1)); }); ({ const Value t62957[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t62956, undefined, t62957, uint32_t(1)); }); })}; invoke(t62953, NM(476), SITE(39052), t62954, uint32_t(5)); }); });
(void)({ const Value t62958 = c2_33951; invoke(t62958, NM(35), SITE(39053), nullptr, uint32_t(0)); });
(void)({ const Value t62959 = c2_33951; invoke(t62959, NM(119), SITE(39054), nullptr, uint32_t(0)); });
(void)({ const Value t62960 = c2_33951; ({ const Value t62961[] = {({ const Value t62962 = P15_33945; ({ const Value t62963[] = {Value(a2_33946)}; invoke(t62962, NM(477), SITE(39055), t62963, uint32_t(1)); }); }), ({ const Value t62964 = P15_33945; ({ const Value t62965[] = {Value((b_33947 + h4_33949))}; invoke(t62964, NM(560), SITE(39056), t62965, uint32_t(1)); }); }), Value((w_33948 * num(get(P15_33945, NM(302), SITE(39057))))), Value((h4_33949 * num(get(P15_33945, NM(302), SITE(39058)))))}; invoke(t62960, NM(120), SITE(39059), t62961, uint32_t(4)); }); });
(void)({ const Value t62966 = c2_33951; invoke(t62966, NM(121), SITE(39060), nullptr, uint32_t(0)); });
(void)({ const Value t62967 = P15_33945; ({ const Value t62968[] = {Value(a2_33946), Value(b_33947), Value(w_33948), Value(h4_33949), ({ const Value t62969 = K2_33944; ({ const Value t62970[] = {({ const Value t62971 = K2_33944; ({ const Value t62972[] = {G.BLACK21_3887, q2_33959, Value(((0.55 * on14_33958) + 0.2))}; invoke(t62971, NM(556), SITE(39061), t62972, uint32_t(3)); }); })}; invoke(t62969, NM(555), SITE(39062), t62970, uint32_t(1)); }); }), Value(false)}; invoke(t62967, NM(476), SITE(39063), t62968, uint32_t(6)); }); });
if (equal(k_33957, Value(0.0))) {
{
{ double e_33961 = 0.0;
for (; (e_33961 < 9.0); (e_33961 = (e_33961 + 1.0))) {
(void)({ const Value t62974 = P15_33945; ({ const Value t62975[] = {Value((a2_33946 + (w_33948 * num(({ const Value t62976[] = {s2_33950, Value(e_33961), Value(n3_33955)}; call(G.hash_268, undefined, t62976, uint32_t(3)); }))))), Value(((b_33947 + (h4_33949 * num(({ const Value t62977[] = {({ double t62980 = (v_33956 * num(add(Value(0.6), ({ const Value t62978[] = {s2_33950, Value(e_33961)}; call(G.hash_268, undefined, t62978, uint32_t(2)); })))); add(Value(t62980), ({ const Value t62979[] = {s2_33950, Value(e_33961), Value(5.0)}; call(G.hash_268, undefined, t62979, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3958, undefined, t62977, uint32_t(2)); })))) - (h4_33949 * 0.1))), Value((w_33948 * (0.04 + (0.06 * num(({ const Value t62981[] = {s2_33950, Value(e_33961), Value(7.0)}; call(G.hash_268, undefined, t62981, uint32_t(3)); })))))), ({ const Value t62982 = K2_33944; ({ const Value t62983[] = {(truthy(double(i32(e_33961) & i32(1.0))) ? q22_33960 : G.WHITE25_3884), Value(0.7)}; invoke(t62982, NM(555), SITE(39064), t62983, uint32_t(2)); }); }), Value(false)}; invoke(t62974, NM(349), SITE(39065), t62975, uint32_t(5)); }); });
} }
(void)({ const Value t62984 = P15_33945; ({ const Value t62985[] = {TX(2433), Value((a2_33946 + (w_33948 / 2.0))), Value((b_33947 + (h4_33949 * 0.28))), Value((h4_33949 * 0.5)), ({ const Value t62986 = K2_33944; ({ const Value t62987[] = {G.WHITE25_3884, Value(0.95)}; invoke(t62986, NM(555), SITE(39066), t62987, uint32_t(2)); }); })}; invoke(t62984, NM(39), SITE(39067), t62985, uint32_t(5)); }); });
}
} else {
if (equal(k_33957, Value(1.0))) {
{
(void)({ const Value t62988 = P15_33945; ({ const Value t62989[] = {listed({listed({Value(a2_33946), Value(b_33947)}), listed({Value(a2_33946), Value((b_33947 + (h4_33949 * 0.42)))}), listed({Value((a2_33946 + (w_33948 * 0.3))), Value((b_33947 + (h4_33949 * 0.62)))}), listed({Value((a2_33946 + (w_33948 * 0.46))), Value((b_33947 + (h4_33949 * 0.8)))}), listed({Value((a2_33946 + (w_33948 * 0.54))), Value((b_33947 + (h4_33949 * 0.8)))}), listed({Value((a2_33946 + (w_33948 * 0.7))), Value((b_33947 + (h4_33949 * 0.6)))}), listed({Value((a2_33946 + w_33948)), Value((b_33947 + (h4_33949 * 0.4)))}), listed({Value((a2_33946 + w_33948)), Value(b_33947)})}), ({ const Value t62990 = K2_33944; ({ const Value t62991[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t62990, NM(555), SITE(39068), t62991, uint32_t(2)); }); }), Value(false)}; invoke(t62988, NM(562), SITE(39069), t62989, uint32_t(3)); }); });
(void)({ const Value t62992 = P15_33945; ({ const Value t62993[] = {listed({listed({Value((a2_33946 + (w_33948 * 0.38))), Value((b_33947 + (h4_33949 * 0.7)))}), listed({Value((a2_33946 + (w_33948 * 0.46))), Value((b_33947 + (h4_33949 * 0.8)))}), listed({Value((a2_33946 + (w_33948 * 0.54))), Value((b_33947 + (h4_33949 * 0.8)))}), listed({Value((a2_33946 + (w_33948 * 0.62))), Value((b_33947 + (h4_33949 * 0.7)))}), listed({Value((a2_33946 + (w_33948 * 0.5))), Value((b_33947 + (h4_33949 * 0.73)))})}), ({ const Value t62994 = K2_33944; ({ const Value t62995[] = {G.WHITE25_3884, Value(0.95)}; invoke(t62994, NM(555), SITE(39070), t62995, uint32_t(2)); }); }), Value(false)}; invoke(t62992, NM(562), SITE(39071), t62993, uint32_t(3)); }); });
(void)({ const Value t62996 = P15_33945; ({ const Value t62997[] = {Value((a2_33946 + (w_33948 * (0.15 + (0.6 * v_33956))))), Value((b_33947 + (h4_33949 * 0.8))), Value((h4_33949 * 0.09)), ({ const Value t62998 = K2_33944; ({ const Value t62999[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t62998, NM(555), SITE(39072), t62999, uint32_t(1)); }); }), Value(false)}; invoke(t62996, NM(349), SITE(39073), t62997, uint32_t(5)); }); });
}
} else {
if (equal(k_33957, Value(2.0))) {
{ double e_33962 = (-1.0);
for (; (e_33962 < 7.0); (e_33962 = (e_33962 + 1.0))) {
{
double x_33963 = (a2_33946 + (w_33948 * (((e_33962 * 0.2) + (v_33956 * 0.4)) - 0.2)));
(void)({ const Value t63001 = P15_33945; ({ const Value t63002[] = {listed({listed({Value(x_33963), Value(b_33947)}), listed({Value((x_33963 + (w_33948 * 0.1))), Value(b_33947)}), listed({Value((x_33963 + (w_33948 * 0.3))), Value((b_33947 + h4_33949))}), listed({Value((x_33963 + (w_33948 * 0.2))), Value((b_33947 + h4_33949))})}), ({ const Value t63003 = K2_33944; ({ const Value t63004[] = {(truthy(double(i32(e_33962) & i32(1.0))) ? q22_33960 : G.WHITE25_3884), Value(0.55)}; invoke(t63003, NM(555), SITE(39074), t63004, uint32_t(2)); }); }), Value(false)}; invoke(t63001, NM(562), SITE(39075), t63002, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_33957, Value(3.0))) {
{
(void)({ const Value t63005 = P15_33945; ({ const Value t63006[] = {TX(2399), Value((a2_33946 + (w_33948 * 0.5))), Value((b_33947 + (h4_33949 * 0.55))), Value((h4_33949 * 0.26)), ({ const Value t63007 = K2_33944; ({ const Value t63008[] = {G.WHITE25_3884, Value(0.95)}; invoke(t63007, NM(555), SITE(39076), t63008, uint32_t(2)); }); })}; invoke(t63005, NM(39), SITE(39077), t63006, uint32_t(5)); }); });
(void)({ const Value t63009 = P15_33945; ({ const Value t63010[] = {Value((a2_33946 + (w_33948 * 0.4))), Value((b_33947 + (h4_33949 * 0.08))), Value((w_33948 * 0.2)), Value((h4_33949 * 0.38)), ({ const Value t63011 = K2_33944; ({ const Value t63012[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t63011, NM(555), SITE(39078), t63012, uint32_t(1)); }); }), Value(false)}; invoke(t63009, NM(476), SITE(39079), t63010, uint32_t(6)); }); });
(void)({ const Value t63013 = P15_33945; ({ const Value t63014[] = {Value((a2_33946 + (w_33948 * 0.38))), Value((b_33947 + (h4_33949 * 0.42))), Value((w_33948 * 0.24)), Value((h4_33949 * 0.1)), ({ const Value t63015 = K2_33944; ({ const Value t63016[] = {G.WHITE25_3884}; invoke(t63015, NM(555), SITE(39080), t63016, uint32_t(1)); }); }), Value(false)}; invoke(t63013, NM(476), SITE(39081), t63014, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t63017 = P15_33945; ({ const Value t63018[] = {Value((a2_33946 + (w_33948 / 2.0))), Value((b_33947 + (h4_33949 / 2.0))), Value((h4_33949 * (0.12 + (0.4 * v_33956)))), null, ({ const Value t63019 = K2_33944; ({ const Value t63020[] = {G.WHITE25_3884, Value((1.0 - v_33956))}; invoke(t63019, NM(555), SITE(39082), t63020, uint32_t(2)); }); })}; invoke(t63017, NM(349), SITE(39083), t63018, uint32_t(5)); }); });
(void)({ const Value t63021 = P15_33945; ({ const Value t63022[] = {({ Value t63024 = listed({TX(2434), TX(2435), TX(2436)}); element(t63024, ({ const Value t63023[] = {Value(n3_33955), Value(3.0)}; call(G.mod2_3958, undefined, t63023, uint32_t(2)); })); }), Value((a2_33946 + (w_33948 / 2.0))), Value((b_33947 + (h4_33949 * 0.4))), Value((h4_33949 * 0.26)), ({ const Value t63025 = K2_33944; ({ const Value t63026[] = {G.WHITE25_3884, Value(0.96)}; invoke(t63025, NM(555), SITE(39084), t63026, uint32_t(2)); }); })}; invoke(t63021, NM(39), SITE(39085), t63022, uint32_t(5)); }); });
}
}
}
}
}
if (((w_33948 * num(get(P15_33945, NM(302), SITE(39086)))) > 60.0)) {
{
(void)({ const Value t63029 = ({ const Value t63027 = K2_33944; ({ const Value t63028[] = {G.BLACK21_3887, Value(0.12)}; invoke(t63027, NM(555), SITE(39087), t63028, uint32_t(2)); }); }); set(c2_33951, NM(27), t63029, SITE(39088)); t63029; });
{ Value y_33964 = ({ const Value t63031 = P15_33945; ({ const Value t63032[] = {Value((b_33947 + h4_33949))}; invoke(t63031, NM(560), SITE(39089), t63032, uint32_t(1)); }); });
for (; ({ Value t63035 = y_33964; less(t63035, ({ const Value t63033 = P15_33945; ({ const Value t63034[] = {Value(b_33947)}; invoke(t63033, NM(560), SITE(39090), t63034, uint32_t(1)); }); }), 0); }); (void)(y_33964 = add(y_33964, Value(3.0)))) {
(void)({ const Value t63036 = c2_33951; ({ const Value t63037[] = {({ const Value t63038 = P15_33945; ({ const Value t63039[] = {Value(a2_33946)}; invoke(t63038, NM(477), SITE(39091), t63039, uint32_t(1)); }); }), y_33964, Value((w_33948 * num(get(P15_33945, NM(302), SITE(39092))))), Value(0.8)}; invoke(t63036, NM(46), SITE(39093), t63037, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t63040 = c2_33951; invoke(t63040, NM(40), SITE(39094), nullptr, uint32_t(0)); });
(void)({ const Value t63041[] = {K2_33944, P15_33945, Value(a2_33946), Value(b_33947), Value(w_33948), Value(h4_33949), q2_33959, Value(0.5)}; call(G.halo4_3909, undefined, t63041, uint32_t(8)); });
return undefined;
}
// function 123716
Value w3898(const Call& c) { (void)c;   const Value c2_34239 = c.fn->held_()[0];  Value v_34274 = c[0]; Value e_34275 = c[1]; 
return ({ const Value t63830 = c2_34239; const Value t63831 = element(t63830, (truthy(e_34275) ? TX(257) : TX(258))); ({ const Value t63832[] = {element(v_34274, 0.0), element(v_34274, 1.0)}; call(t63831, t63830, t63832, uint32_t(2)); }); });
}
// templehall 124443
Value f3956(Value K2_34676, Value i_34677, Value T6_34678) { Globals& G = *now_; 
Value P15_34679 = ({ const Value t64955[] = {K2_34676, T6_34678}; call(G.at10_4012, undefined, t64955, uint32_t(2)); }); Value s2_34680 = get(i_34677, NM(492), SITE(40002)); double w_34681 = (20.0 + (8.0 * num(({ const Value t64956 = T6_34678; ({ const Value t64957[] = {Value(1.0)}; invoke(t64956, NM(61), SITE(40003), t64957, uint32_t(1)); }); }))));
(void)({ const Value t64958[] = {K2_34676, P15_34679, listed({listed({Value(((-w_34681) * 0.82)), Value(11.0), TX(2431)}), listed({Value((w_34681 * 0.8)), Value(10.0), TX(2477)}), listed({Value((w_34681 * 1.02)), Value(8.0), TX(2439)})}), s2_34680}; call(G.trees_4017, undefined, t64958, uint32_t(4)); });
(void)f3916(K2_34676, P15_34679, 0.0, w_34681, made(SHAPE(640), {s2_34680, Value(less(({ const Value t64959 = T6_34678; ({ const Value t64960[] = {Value(2.0)}; invoke(t64959, NM(61), SITE(40004), t64960, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t64962 = listed({TX(2497), TX(2498), TX(2499), TX(2500)}); element(t64962, ({ const Value t64961[] = {s2_34680, Value(4.0)}; call(G.mod2_3958, undefined, t64961, uint32_t(2)); })); })}));
for (Walk t64963(listed({Value(((-w_34681) * 0.56)), Value((w_34681 * 0.56))})); t64963.next();) { Value a2_34683 = t64963.now();
(void)({ const Value t64964[] = {K2_34676, P15_34679, a2_34683, Value(2.4)}; call(G.lantern_4006, undefined, t64964, uint32_t(4)); });
}
(void)f3957(K2_34676, P15_34679, ((-w_34681) * 0.98), s2_34680);
Value t_34682 = ({ const Value t64965[] = {K2_34676}; call(G.hourOf_3893, undefined, t64965, uint32_t(1)); });
if ((less(t_34682, Value(6.0), 1) && less(t_34682, Value(18.0), 0))) {
(void)({ const Value t64966[] = {K2_34676, add(get(i_34677, NM(103), SITE(40005)), Value(3.0)), Value((num(get(i_34677, NM(493), SITE(40006))) - 0.4)), Value(3.0), s2_34680, Value((w_34681 * 0.6))}; call(G.crowd3_4014, undefined, t64966, uint32_t(6)); });
}
return undefined;
}
Value w3956(const Call& c) { (void)c;  return Value(f3956(c[0], c[1], c[2])); }
// stream4 129447
Value f4087(Value sc_35830, Value L5_35831, Value out10_35832, Value col_35833, Value bank7_35834) { Globals& G = *now_; 
Value w_35835 = get(sc_35830, NM(4), SITE(41245));
for (Walk t67321(({ const Value t67322 = w_35835; ({ const Value t67323[] = {Value((num(get(out10_35832, NM(103), SITE(41246))) - 700.0)), add(({ Value t67324 = get(out10_35832, NM(103), SITE(41247)); add(t67324, get(out10_35832, NM(85), SITE(41248))); }), Value(700.0)), TX(495)}; invoke(t67322, NM(100), SITE(41249), t67323, uint32_t(3)); }); })); t67321.next();) { Value b_35836 = t67321.now();
{
if (truthy(({ const Value t67326 = ({ const bool t67325 = less(get(b_35836, NM(718), SITE(41250)), Value(15.0), 0); t67325 ? Value(t67325) : get(b_35836, NM(137), SITE(41251)); }); truthy(t67326) ? t67326 : get(get(w_35835, NM(104), SITE(41252)), NM(1064), SITE(41253)); }))) {
continue;
}
bool dry6_35837 = (equal(get(get(w_35835, NM(104), SITE(41254)), NM(80), SITE(41255)), TX(493)) || equal(get(get(w_35835, NM(104), SITE(41256)), NM(80), SITE(41257)), TX(48))); bool alp2_35838 = equal(get(get(w_35835, NM(104), SITE(41258)), NM(80), SITE(41259)), TX(56)); Value bed3_35839 = (alp2_35838 ? ({ const Value t67327 = sc_35830; ({ const Value t67328[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t67327, NM(584), SITE(41260), t67328, uint32_t(2)); }); }) : (dry6_35837 ? ({ const Value t67331 = ({ const Value t67329[] = {Value((num(({ Value t67330 = get(b_35836, NM(103), SITE(41261)); add(t67330, get(b_35836, NM(101), SITE(41262))); })) / 2.0))}; call(bank7_35834, undefined, t67329, uint32_t(1)); }); ({ const Value t67332[] = {Value(function(w4088, "", 2, {}, 2))}; invoke(t67331, NM(16), SITE(41263), t67332, uint32_t(1)); }); }) : col_35833)); double c0_35840 = (num(({ Value t67333 = get(b_35836, NM(103), SITE(41264)); add(t67333, get(b_35836, NM(101), SITE(41265))); })) / 2.0); Value bend4_35841 = ({ const Value t67334[] = {b_35836}; call(G.winds_4189, undefined, t67334, uint32_t(1)); });
Value Z7_35844 = listed({Value(38.0)});
while (less(element(Z7_35844, (num(lengthOf(Z7_35844, SITE(41266))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t67335 = Z7_35844; ({ const Value t67336[] = {Value((num(element(Z7_35844, (num(lengthOf(Z7_35844, SITE(41267))) - 1.0))) * 1.09))}; invoke(t67335, NM(2), SITE(41268), t67336, uint32_t(1)); }); });
}
for (Walk t67337(listed({Value((-1.0)), Value(1.0)})); t67337.next();) { Value side8_35856 = t67337.now();
{
Box* last4_35857 = box(null);
{ Box* i_35858 = box(Value(0.0));
for (bool t67338 = false;; t67338 = true) { if (t67338) { i_35858 = box(i_35858->v); (i_35858->v = Value((num(i_35858->v) + 1.0)));
 } if (!({ Value t67339 = i_35858->v; less(t67339, lengthOf(Z7_35844, SITE(41269)), 0); })) break;
{
Value z_35859 = element(Z7_35844, i_35858->v); Value X_35860 = f4089(z_35859, side8_35856, c0_35840, sc_35830, b_35836, bend4_35841);
if (({ Value t67342 = ({ const Value t67340 = get(sc_35830, NM(104), SITE(41270)); ({ const Value t67341[] = {X_35860, z_35859, side8_35856}; invoke(t67340, NM(599), SITE(41271), t67341, uint32_t(3)); }); }); less(t67342, Value((num(get(b_35836, NM(718), SITE(41272))) * 0.45)), 0); })) {
break;
}
if (({ double t67344 = std::fabs(({ double t67343 = (num(X_35860) - num(get(out10_35832, NM(103), SITE(41273)))); (t67343 - (num(get(out10_35832, NM(85), SITE(41274))) / 2.0)); })); (t67344 > ((num(get(out10_35832, NM(85), SITE(41275))) / 2.0) + 60.0)); })) {
{
(void)(last4_35857->v = null);
continue;
}
}
double wild3_35861 = (alp2_35838 ? 2.1 : 1.5); double bar4_35862 = (alp2_35838 ? 17.0 : 4.6); double wl_35863 = (3.8 + (wild3_35861 * num(({ const Value t67345[] = {Value(double(i32(num(get(b_35836, NM(103), SITE(41276)))) | i32(0.0))), Value(1741.0), Value((num(i_35858->v) / 2.3))}; call(G.noise_269, undefined, t67345, uint32_t(3)); })))); double wr_35864 = (3.8 + (wild3_35861 * num(({ const Value t67346[] = {Value(double(i32(num(get(b_35836, NM(103), SITE(41277)))) | i32(0.0))), Value(1742.0), Value((num(i_35858->v) / 2.7))}; call(G.noise_269, undefined, t67346, uint32_t(3)); })))); Value q2_35865 = ({ const Value t67349 = listed({Value(((-wl_35863) - (bar4_35862 * (1.0 + (0.45 * num(({ const Value t67347[] = {Value(double(i32(num(get(b_35836, NM(103), SITE(41278)))) | i32(0.0))), Value(1743.0), Value((num(i_35858->v) / 1.7))}; call(G.noise_269, undefined, t67347, uint32_t(3)); }))))))), Value((-wl_35863)), Value(wr_35864), Value((wr_35864 + (bar4_35862 * (1.0 + (0.45 * num(({ const Value t67348[] = {Value(double(i32(num(get(b_35836, NM(103), SITE(41279)))) | i32(0.0))), Value(1744.0), Value((num(i_35858->v) / 1.9))}; call(G.noise_269, undefined, t67348, uint32_t(3)); })))))))}); ({ const Value t67350[] = {Value(function(w4091, "", 1, {X_35860, z_35859, side8_35856, sc_35830, out10_35832}, 2))}; invoke(t67349, NM(16), SITE(41280), t67350, uint32_t(1)); }); });
for (Walk t67351(listed({listed({Value(0.0), Value(1.0), Value(wl_35863)}), listed({Value(3.0), Value(2.0), Value(wr_35864)})})); t67351.next();) { const Value t67352 = listOf(t67351.now()); Value a2_35873 = element(t67352, 0.0); Value b__35874 = element(t67352, 1.0); Value w0_35875 = element(t67352, 2.0);
{
double e_35876 = bar4_35862;
while (((e_35876 > 1.2) && (std::fabs(({ Value t67353 = get(element(q2_35865, a2_35873), NM(140), SITE(41281)); (num(t67353) - num(get(element(q2_35865, b__35874), NM(140), SITE(41282)))); })) > 2.2))) {
{
(void)(e_35876 = (e_35876 * 0.5));
(void)({ const Value t67355 = f4090(add(X_35860, Value(({ double t67354 = (truthy(a2_35873) ? 1.0 : (-1.0)); (t67354 * num(add(w0_35875, Value(e_35876)))); }))), z_35859, side8_35856, sc_35830, out10_35832); put(q2_35865, a2_35873, t67355); t67355; });
}
}
}
}
Value n3_35866 = (({ Value t67358 = add(i_35858->v, Value(1.0)); less(t67358, lengthOf(Z7_35844, SITE(41284)), 0); }) ? ({ const Value t67356 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t67357[] = {Value(function(w4092, "", 1, {z_35859, Z7_35844, Value(reinterpret_cast<uint64_t>(i_35858), 0), side8_35856, Value(c0_35840), sc_35830, b_35836, bend4_35841, out10_35832}, 2))}; invoke(t67356, NM(16), SITE(41283), t67357, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t67359 = sc_35830; ({ const Value t67360[] = {X_35860, z_35859, get(element(q2_35865, 1.0), NM(140), SITE(41285))}; invoke(t67359, NM(1592), SITE(41286), t67360, uint32_t(3)); }); }), null)) {
{
(void)(last4_35857->v = null);
continue;
}
}
Value g_35867 = ({ const Value t67361[] = {X_35860}; call(bank7_35834, undefined, t67361, uint32_t(1)); });
double y_35869 = (({ Value t67372 = ({ const Value t67362 = global(NM(14), SITE(41287)); ({ Arr* t67363 = array(2); spread(t67363, ({ const Value t67364 = q2_35865; ({ const Value t67365[] = {Value(function(w4094, "", 1, {}, 2))}; invoke(t67364, NM(16), SITE(41288), t67365, uint32_t(1)); }); })); spread(t67363, ({ const Value t67366 = n3_35866; ({ const Value t67367[] = {Value(function(w4095, "", 1, {}, 2))}; invoke(t67366, NM(16), SITE(41289), t67367, uint32_t(1)); }); })); const Value t67363r = invoke(t67362, NM(130), SITE(41290), t67363->a, uint32_t(t67363->n)); keep(t67363); t67363r; }); }); Jmin(num(t67372), num(add(({ const Value t67368 = global(NM(14), SITE(41291)); ({ Arr* t67369 = array(1); spread(t67369, ({ const Value t67370 = q2_35865; ({ const Value t67371[] = {Value(function(w4096, "", 1, {}, 2))}; invoke(t67370, NM(16), SITE(41292), t67371, uint32_t(1)); }); })); const Value t67369r = invoke(t67368, NM(134), SITE(41293), t67369->a, uint32_t(t67369->n)); keep(t67369); t67369r; }); }), Value(3.0)))); }) + 0.2); Value now4_35871 = made(SHAPE(660), {X_35860, Value(y_35869), f4097(element(q2_35865, 1.0), y_35869, out10_35832), f4097(element(q2_35865, 2.0), y_35869, out10_35832), ({ Value t67373 = element(q2_35865, 0.0); f4097(t67373, (num(get(element(q2_35865, 0.0), NM(140), SITE(41294))) - 0.6), out10_35832); }), ({ Value t67374 = element(q2_35865, 3.0); f4097(t67374, (num(get(element(q2_35865, 3.0), NM(140), SITE(41295))) - 0.6), out10_35832); }), z_35859, q2_35865, f4093(element(q2_35865, 0.0), sc_35830, X_35860, z_35859, side8_35856), f4093(element(q2_35865, 3.0), sc_35830, X_35860, z_35859, side8_35856)});
if (truthy(({ const Value t67377 = ({ const Value t67375 = last4_35857->v; !truthy(t67375) ? t67375 : Value(less(X_35860, get(out10_35832, NM(103), SITE(41296)), 3)); }); !truthy(t67377) ? t67377 : Value(less(X_35860, ({ Value t67376 = get(out10_35832, NM(103), SITE(41297)); add(t67376, get(out10_35832, NM(85), SITE(41298))); }), 0)); }))) {
{

(void)({ const Value t67378 = L5_35831; ({ const Value t67379[] = {get(last4_35857->v, NM(117), SITE(41299)), get(last4_35857->v, NM(61), SITE(41300)), get(now4_35871, NM(61), SITE(41301)), get(now4_35871, NM(117), SITE(41302)), bed3_35839, Value((dry6_35837 ? 0.0 : 1.0)), f4098(0.0, X_35860, z_35859), f4098(8.0, X_35860, z_35859), listed({Value((Jmod(num(X_35860), 4000.0) + 8.0)), add(z_35859, Value(9.0))}), listed({Value(Jmod(num(X_35860), 4000.0)), add(z_35859, Value(9.0))})}; invoke(t67378, NM(1749), SITE(41303), t67379, uint32_t(10)); }); });
Value m3_35886 = (dry6_35837 ? bed3_35839 : g_35867);
(void)f4100(TX(275), TX(2562), last4_35857, now4_35871, L5_35831, m3_35886);
(void)f4100(TX(246), TX(2563), last4_35857, now4_35871, L5_35831, m3_35886);
}
}
(void)(last4_35857->v = now4_35871);
}
} }
}
}
}
}
return undefined;
}
// lines2 129980
Value f4198(Value land2_36386, Value b_36387) { Globals& G = *now_; 
Value M7_36388 = ({ const Value t68329 = land2_36386; Value t68328 = get(t68329, NM(1802), SITE(42166)); if (!truthy(t68328)) { t68328 = construct(global(NM(679), SITE(42168)), nullptr, uint32_t(0)); set(t68329, NM(1802), t68328, SITE(42167)); } t68328; }); double key7_36389 = Jround(num(get(b_36387, NM(103), SITE(42169))));
Value l_36390 = ({ const Value t68330 = M7_36388; ({ const Value t68331[] = {Value(key7_36389)}; invoke(t68330, NM(75), SITE(42170), t68331, uint32_t(1)); }); });
if (truthy(l_36390)) {
return l_36390;
}
if (less(get(M7_36388, NM(111), SITE(42171)), Value(60.0), 1)) {
(void)({ const Value t68332 = M7_36388; invoke(t68332, NM(530), SITE(42172), nullptr, uint32_t(0)); });
}
(void)(l_36390 = Value(array()));
double a2_36391 = ({ Value t68333 = get(b_36387, NM(103), SITE(42173)); (num(t68333) - G.REACH4_4222); }); double n3_36392 = std::ceil((({ double t68335 = ({ Value t68334 = get(b_36387, NM(101), SITE(42174)); (num(t68334) - num(get(b_36387, NM(103), SITE(42175)))); }); (t68335 + (2.0 * G.REACH4_4222)); }) / 2.0)); Value sum5_36393 = ({ const Value t68336[] = {Value((n3_36392 + 1.0))}; construct(global(NM(205), SITE(42176)), t68336, uint32_t(1)); }); Value top3_36394 = ({ const Value t68337[] = {Value((n3_36392 + 1.0))}; construct(global(NM(205), SITE(42177)), t68337, uint32_t(1)); });
for (Walk t68338(listed({Value((-1.0)), Value(1.0)})); t68338.next();) { Value side8_36396 = t68338.now();
for (Walk t68339(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t68339.next();) { Value e_36397 = t68339.now();
{
Value z_36398 = add(Value((less(side8_36396, Value(0.0), 0) ? 36.0 : 49.0)), e_36397);
Value was_36399 = ({ const Value t68340 = land2_36386; ({ const Value t68341[] = {Value(a2_36391), z_36398, side8_36396}; invoke(t68340, NM(599), SITE(42178), t68341, uint32_t(3)); }); });
{ double i_36400 = 1.0;
for (; (i_36400 <= n3_36392); (i_36400 = (i_36400 + 1.0))) {
{
Value v_36401 = ({ const Value t68343 = land2_36386; ({ const Value t68344[] = {Value((a2_36391 + (i_36400 * 2.0))), z_36398, side8_36396}; invoke(t68343, NM(599), SITE(42179), t68344, uint32_t(3)); }); }); double q2_36402 = ({ double t68345 = (std::fabs((num(v_36401) - num(was_36399))) / 2.0); (t68345 * (less(e_36397, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t68346 = sum5_36393; const Value t68347 = Value(i_36400); const Value t68348 = element(t68346, t68347); const Value t68349 = add(t68348, Value((q2_36402 / 12.0))); put(t68346, t68347, t68349); t68349; });
(void)({ double t68351 = i_36400; ({ const double t68350 = Jmax(num(element(top3_36394, i_36400)), q2_36402); put(top3_36394, Value(t68351), Value(t68350)); t68350; }); });
(void)(was_36399 = v_36401);
}
} }
}
}
}
double way4_36395 = 0.0;
{ double i_36403 = 1.0;
for (; (i_36403 <= n3_36392); (i_36403 = (i_36403 + 1.0))) {
{
double q2_36404 = ({ Value t68353 = element(sum5_36393, i_36403); Jmax(num(t68353), (0.55 * num(element(top3_36394, i_36403)))); });
if ((q2_36404 < 0.05)) {
{
(void)(way4_36395 = 0.0);
continue;
}
}
(void)(way4_36395 = (way4_36395 + (2.0 * Jhypot(1.0, Jmin(q2_36404, 2.2)))));
if (({ double t68354 = way4_36395; (t68354 >= ((q2_36404 < 0.3) ? 6.5 : G.LONG5_4223)); })) {
{
(void)({ const Value t68355 = l_36390; ({ const Value t68356[] = {Value(((a2_36391 + (i_36403 * 2.0)) - 1.0))}; invoke(t68355, NM(2), SITE(42180), t68356, uint32_t(1)); }); });
(void)(way4_36395 = 0.0);
}
}
}
} }
(void)({ const Value t68357 = M7_36388; ({ const Value t68358[] = {Value(key7_36389), l_36390}; invoke(t68357, NM(76), SITE(42181), t68358, uint32_t(2)); }); });
return l_36390;
}
// at19 130019
Value f4203(double dx__36444, double dn__36445, double y_36446, double mx_36432, double mn_36433, Value p_36407, Value side8_36408, Value o_36409, Value h4_36412, Value out10_36406, Value hx7_36413, Value hd_36414, double flat12_36419, double sunk_36429) { Globals& G = *now_; 
double dx_36447 = (dx__36444 + mx_36432); double dn_36448 = (dn__36445 + mn_36433);
Value b_36449 = ({ const Value t68423[] = {p_36407, Value((num(side8_36408) * num(add(o_36409, Value(dn_36448)))))}; call(G.lay3_4147, undefined, t68423, uint32_t(2)); });
return listed({({ Value t68425 = ({ Value t68424 = get(p_36407, NM(7), SITE(42206)); add(t68424, element(b_36449, 0.0)); }); add(t68425, Value((num(get(p_36407, NM(126), SITE(42207))) * dx_36447))); }), Value(((({ double t68429 = ({ double t68428 = ({ double t68427 = (num(h4_36412) - num(get(out10_36406, NM(8), SITE(42208)))); (t68427 + (({ double t68426 = (num(hx7_36413) * dx__36444); (t68426 + (num(hd_36414) * dn__36445)); }) * flat12_36419)); }); (t68428 + (num(hx7_36413) * mx_36432)); }); (t68429 + (num(hd_36414) * mn_36433)); }) + y_36446) - sunk_36429)), Value(({ Value t68431 = ({ Value t68430 = get(p_36407, NM(493), SITE(42209)); add(t68430, element(b_36449, 1.0)); }); (num(t68431) - (num(get(p_36407, NM(186), SITE(42210))) * dx_36447)); }))});
}
// terraces2 130522
Value f4298(Value sc_37176, Value L5_37177, Value out10_37178, double S03_37179, Value len3_37180, Value free4_37181) { Globals& G = *now_; 
Value w_37182 = get(sc_37176, NM(4), SITE(42985)); Value id_37183 = get(get(w_37182, NM(104), SITE(42986)), NM(80), SITE(42987));
if ((!equal(id_37183, TX(509)) && !equal(id_37183, TX(560)))) {
return undefined;
}

if (((!f4299(Value(S03_37179), w_37182) && !f4299(add(Value(S03_37179), len3_37180), w_37182)) && !f4299(Value((S03_37179 + (num(len3_37180) / 2.0))), w_37182))) {
return undefined;
}
Value sd_37185 = get(w_37182, NM(492), SITE(42988)); Value keep4_37186 = f4222(sc_37176, Value(S03_37179), add(Value(S03_37179), len3_37180));

for (Walk t69597(listed({Value((-1.0)), Value(1.0)})); t69597.next();) { Value side8_37202 = t69597.now();
{

{ double j_37215 = 0.0;
for (; ({ double t69599 = j_37215; less(Value(t69599), lengthOf(G.LINES_4254, SITE(42989)), 0); }); (j_37215 = (j_37215 + 1.0))) {
{
double n0_37216 = (std::ceil(((S03_37179 / G.G12_4255) - 0.001)) - 2.0); double n12_37217 = (std::floor(({ Value t69600 = add(add(Value(S03_37179), len3_37180), Value(0.01)); (num(t69600) / G.G12_4255); })) + 2.0); Value row9_37218 = Value(array());
{ double n3_37220 = n0_37216;
for (; (n3_37220 <= n12_37217); (n3_37220 = (n3_37220 + 1.0))) {
{
double X_37221 = ({ double t69602 = n3_37220; (t69602 * G.G12_4255); });
(void)({ const Value t69603 = row9_37218; ({ const Value t69604[] = {null}; invoke(t69603, NM(2), SITE(42990), t69604, uint32_t(1)); }); });
if ((!f4299(Value(X_37221), w_37182) || !truthy(({ const Value t69605[] = {Value(X_37221), Value(6.0)}; call(free4_37181, undefined, t69605, uint32_t(2)); })))) {
continue;
}
double gap3_37222 = ({ Value t69609 = ({ const Value t69607 = ({ Value t69606 = G.LINES_4254; element(t69606, (j_37215 + 1.0)); }); truthy(t69607) ? t69607 : Value(83.0); }); (num(t69609) - num(({ Value t69608 = G.LINES_4254; element(t69608, j_37215); }))); }); Value D11_37223 = ({ Value t69613 = ({ Value t69610 = G.LINES_4254; element(t69610, j_37215); }); add(t69613, Value(((gap3_37222 * 0.3) * num(({ const Value t69611[] = {sd_37185, Value(({ double t69612 = (1880.0 + j_37215); (t69612 + (less(side8_37202, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37221 / 46.0))}; call(G.noise_269, undefined, t69611, uint32_t(3)); }))))); }); Value E2_37224 = ({ Value t69618 = ({ const Value t69615 = ({ Value t69614 = G.LINES_4254; element(t69614, (j_37215 + 1.0)); }); truthy(t69615) ? t69615 : Value(83.0); }); add(t69618, Value(((gap3_37222 * 0.3) * num(({ const Value t69616[] = {sd_37185, Value(({ double t69617 = (1881.0 + j_37215); (t69617 + (less(side8_37202, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37221 / 46.0))}; call(G.noise_269, undefined, t69616, uint32_t(3)); }))))); }); Value a2_37225 = f4302(X_37221, D11_37223, side8_37202, sc_37176, out10_37178, w_37182, keep4_37186); Value b_37226 = f4302(X_37221, E2_37224, side8_37202, sc_37176, out10_37178, w_37182, keep4_37186); Value on14_37227 = ({ const Value t69621 = ({ const Value t69620 = ({ const Value t69619 = get(a2_37225, NM(628), SITE(42991)); !truthy(t69619) ? t69619 : get(b_37226, NM(628), SITE(42992)); }); !truthy(t69620) ? t69620 : get(a2_37225, NM(586), SITE(42993)); }); !truthy(t69621) ? t69621 : get(get(a2_37225, NM(586), SITE(42994)), NM(433), SITE(42995)); });
Value now4_37228 = null;
if (truthy(on14_37227)) {
{
double rise_37229 = ({ Value t69622 = get(b_37226, NM(140), SITE(42996)); (num(t69622) - num(get(a2_37225, NM(140), SITE(42997)))); }); Value grass4_37230 = get(({ const Value t69623 = sc_37176; ({ const Value t69624[] = {Value(X_37221), Value(48.0), get(a2_37225, NM(140), SITE(42998)), side8_37202}; invoke(t69623, NM(1787), SITE(42999), t69624, uint32_t(4)); }); }), NM(186), SITE(43000)); double lot4_37231 = std::floor(({ double t69626 = ((X_37221 / 37.0) + (j_37215 * 0.37)); (t69626 + (0.3 * num(({ const Value t69625[] = {sd_37185, Value(1889.0), Value(j_37215)}; call(G.hash_268, undefined, t69625, uint32_t(3)); })))); })); double k_37232 = (0.5 + (0.5 * num(({ const Value t69627[] = {sd_37185, Value(1888.0), Value(lot4_37231), Value(({ double t69628 = (j_37215 * 2.0); (t69628 + (less(side8_37202, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t69627, uint32_t(4)); })))); double up6_37233 = ((rise_37229 > 0.22) ? ({ double t69631 = ((Jmin(rise_37229, 2.0) * k_37232) * (1.0 - (0.12 * num(({ const Value t69629[] = {sd_37185, Value((1890.0 + j_37215)), Value(n3_37220), side8_37202}; call(G.hash_268, undefined, t69629, uint32_t(4)); }))))); (t69631 * num(({ const Value t69630[] = {Value(rise_37229), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t69630, uint32_t(3)); }))); }) : 0.0);
if (truthy(up6_37233)) {
(void)(now4_37228 = made(SHAPE(668), {Value(X_37221), D11_37223, E2_37224, a2_37225, b_37226, Value(up6_37233), get(get(a2_37225, NM(586), SITE(43001)), NM(186), SITE(43002)), grass4_37230, ({ const Value t69632[] = {Value((0.5 + (0.55 * num(({ const Value t69633[] = {sd_37185, Value((1887.0 + j_37215)), Value((X_37221 / 64.0))}; call(G.noise_269, undefined, t69633, uint32_t(3)); }))))), Value(0.2), Value(0.8)}; call(G.clamp4_264, undefined, t69632, uint32_t(3)); })}));
}
}
}
(void)({ double t69635 = (n3_37220 - n0_37216); ({ const Value t69634 = now4_37228; put(row9_37218, Value(t69635), t69634); t69634; }); });
}
} }
Value last5_37219 = null;
{ double i_37234 = 2.0;
for (; ({ double t69637 = i_37234; (t69637 < (num(lengthOf(row9_37218, SITE(43003))) - 2.0)); }); (i_37234 = (i_37234 + 1.0))) {
{
Value now4_37235 = element(row9_37218, i_37234);
if (truthy(now4_37235)) {
{
(void)({ const double t69638 = ((!truthy(element(row9_37218, (i_37234 - 1.0))) || !truthy(element(row9_37218, (i_37234 + 1.0)))) ? 0.0 : ((!truthy(element(row9_37218, (i_37234 - 2.0))) || !truthy(element(row9_37218, (i_37234 + 2.0)))) ? 0.6 : 1.0)); set(now4_37235, NM(664), Value(t69638), SITE(43004)); t69638; });
(void)({ const Value t69639 = now4_37235; const Value t69641 = get(t69639, NM(145), SITE(43005)); const double t69642 = (num(t69641) * num(get(now4_37235, NM(664), SITE(43006)))); set(t69639, NM(145), Value(t69642), SITE(43007)); t69642; });
}
}
if (truthy(({ const Value t69643 = now4_37235; !truthy(t69643) ? t69643 : last5_37219; }))) {
{
Value A3_37236 = last5_37219; Value B14_37237 = now4_37235; Value ta_37238 = ({ Value t69644 = get(get(A3_37236, NM(60), SITE(43008)), NM(140), SITE(43009)); add(t69644, get(A3_37236, NM(145), SITE(43010))); }); Value tb_37239 = ({ Value t69645 = get(get(B14_37237, NM(60), SITE(43011)), NM(140), SITE(43012)); add(t69645, get(B14_37237, NM(145), SITE(43013))); }); double la_37240 = (0.22 * num(get(A3_37236, NM(664), SITE(43014)))); double lb_37241 = (0.22 * num(get(B14_37237, NM(664), SITE(43015)))); Value ya_37242 = ({ const Value t69646[] = {get(get(A3_37236, NM(60), SITE(43016)), NM(140), SITE(43017)), ta_37238, Value(0.58)}; call(G.mix3_265, undefined, t69646, uint32_t(3)); }); Value yb_37243 = ({ const Value t69647[] = {get(get(B14_37237, NM(60), SITE(43018)), NM(140), SITE(43019)), tb_37239, Value(0.58)}; call(G.mix3_265, undefined, t69647, uint32_t(3)); }); Value soil_37244 = ({ const Value t69648[] = {({ const Value t69649 = sc_37176; ({ const Value t69650[] = {G.EARTH2_4256, Value(0.5)}; invoke(t69649, NM(584), SITE(43020), t69650, uint32_t(2)); }); }), get(A3_37236, NM(1180), SITE(43021)), get(A3_37236, NM(110), SITE(43022))}; call(G.mid4_4258, undefined, t69648, uint32_t(3)); }); Value turf_37245 = ({ const Value t69651[] = {get(A3_37236, NM(1180), SITE(43023)), Value(0.82)}; call(G.mul2_4257, undefined, t69651, uint32_t(2)); });
(void)({ Value t69661 = ({ const Value t69652 = get(A3_37236, NM(60), SITE(43024)); ({ const Value t69653[] = {Value((num(get(get(A3_37236, NM(60), SITE(43025)), NM(140), SITE(43026))) - 0.25))}; invoke(t69652, NM(124), SITE(43027), t69653, uint32_t(1)); }); }); Value t69662 = ({ const Value t69654 = get(B14_37237, NM(60), SITE(43028)); ({ const Value t69655[] = {Value((num(get(get(B14_37237, NM(60), SITE(43029)), NM(140), SITE(43030))) - 0.25))}; invoke(t69654, NM(124), SITE(43031), t69655, uint32_t(1)); }); }); Value t69663 = ({ const Value t69656 = get(B14_37237, NM(60), SITE(43032)); ({ const Value t69657[] = {yb_37243}; invoke(t69656, NM(124), SITE(43033), t69657, uint32_t(1)); }); }); Value t69664 = ({ const Value t69658 = get(A3_37236, NM(60), SITE(43034)); ({ const Value t69659[] = {ya_37242}; invoke(t69658, NM(124), SITE(43035), t69659, uint32_t(1)); }); }); Value t69665 = ({ const Value t69660[] = {soil_37244, Value(0.8)}; call(G.mul2_4257, undefined, t69660, uint32_t(2)); }); Value t69666 = f4301(get(A3_37236, NM(477), SITE(43036)), Value(0.0)); Value t69667 = f4301(get(B14_37237, NM(477), SITE(43037)), Value(0.0)); Value t69668 = f4301(get(B14_37237, NM(477), SITE(43038)), Value(1.0)); f4304(t69661, t69662, t69663, t69664, t69665, t69666, t69667, t69668, f4301(get(A3_37236, NM(477), SITE(43039)), Value(1.0)), undefined, side8_37202, L5_37177); });
(void)({ Value t69677 = ({ const Value t69669 = get(A3_37236, NM(60), SITE(43040)); ({ const Value t69670[] = {ya_37242}; invoke(t69669, NM(124), SITE(43041), t69670, uint32_t(1)); }); }); Value t69678 = ({ const Value t69671 = get(B14_37237, NM(60), SITE(43042)); ({ const Value t69672[] = {yb_37243}; invoke(t69671, NM(124), SITE(43043), t69672, uint32_t(1)); }); }); Value t69679 = ({ const Value t69673 = get(B14_37237, NM(60), SITE(43044)); ({ const Value t69674[] = {add(tb_37239, Value(lb_37241))}; invoke(t69673, NM(124), SITE(43045), t69674, uint32_t(1)); }); }); Value t69680 = ({ const Value t69675 = get(A3_37236, NM(60), SITE(43046)); ({ const Value t69676[] = {add(ta_37238, Value(la_37240))}; invoke(t69675, NM(124), SITE(43047), t69676, uint32_t(1)); }); }); Value t69681 = f4301(get(A3_37236, NM(477), SITE(43048)), Value(1.0)); Value t69682 = f4301(get(B14_37237, NM(477), SITE(43049)), Value(1.0)); Value t69683 = f4301(get(B14_37237, NM(477), SITE(43050)), Value(2.0)); f4304(t69677, t69678, t69679, t69680, soil_37244, t69681, t69682, t69683, f4301(get(A3_37236, NM(477), SITE(43051)), Value(2.0)), turf_37245, side8_37202, L5_37177); });
(void)({ Value t69696 = ({ const Value t69684 = get(A3_37236, NM(60), SITE(43052)); ({ const Value t69685[] = {add(ta_37238, Value(la_37240))}; invoke(t69684, NM(124), SITE(43053), t69685, uint32_t(1)); }); }); Value t69697 = ({ const Value t69686 = get(B14_37237, NM(60), SITE(43054)); ({ const Value t69687[] = {add(tb_37239, Value(lb_37241))}; invoke(t69686, NM(124), SITE(43055), t69687, uint32_t(1)); }); }); Value t69698 = ({ const Value t69688 = get(B14_37237, NM(129), SITE(43056)); ({ const Value t69689[] = {Value(Jmax(num(tb_37239), num(add(get(get(B14_37237, NM(129), SITE(43057)), NM(140), SITE(43058)), Value(0.02)))))}; invoke(t69688, NM(124), SITE(43059), t69689, uint32_t(1)); }); }); Value t69699 = ({ const Value t69690 = get(A3_37236, NM(129), SITE(43060)); ({ const Value t69691[] = {Value(Jmax(num(ta_37238), num(add(get(get(A3_37236, NM(129), SITE(43061)), NM(140), SITE(43062)), Value(0.02)))))}; invoke(t69690, NM(124), SITE(43063), t69691, uint32_t(1)); }); }); Value t69700 = get(A3_37236, NM(186), SITE(43064)); Value t69701 = ({ Value t69692 = get(A3_37236, NM(477), SITE(43065)); f4301(t69692, get(A3_37236, NM(1074), SITE(43066))); }); Value t69702 = ({ Value t69693 = get(B14_37237, NM(477), SITE(43067)); f4301(t69693, get(B14_37237, NM(1074), SITE(43068))); }); Value t69703 = ({ Value t69694 = get(B14_37237, NM(477), SITE(43069)); f4301(t69694, get(B14_37237, NM(704), SITE(43070))); }); f4304(t69696, t69697, t69698, t69699, t69700, t69701, t69702, t69703, ({ Value t69695 = get(A3_37236, NM(477), SITE(43071)); f4301(t69695, get(A3_37236, NM(704), SITE(43072))); }), undefined, side8_37202, L5_37177); });
}
}
(void)(last5_37219 = now4_37235);
}
} }
}
} }
Value last4_37204 = null;
{ double n3_37246 = std::ceil(((S03_37179 / G.G12_4255) - 0.001));
for (; ({ double t69706 = ({ double t69705 = n3_37246; (t69705 * G.G12_4255); }); less(Value(t69706), add(add(Value(S03_37179), len3_37180), Value(0.01)), 2); }); (n3_37246 = (n3_37246 + 1.0))) {
{
double X_37247 = ({ double t69707 = n3_37246; (t69707 * G.G12_4255); });
Value now4_37248 = null;
if (truthy(({ const bool t69709 = f4299(Value(X_37247), w_37182); !t69709 ? Value(t69709) : ({ const Value t69708[] = {Value(X_37247), Value(6.0)}; call(free4_37181, undefined, t69708, uint32_t(2)); }); }))) {
{
Value a2_37249 = f4302(X_37247, Value(4.0), side8_37202, sc_37176, out10_37178, w_37182, keep4_37186); Value m3_37250 = f4302(X_37247, Value(4.8), side8_37202, sc_37176, out10_37178, w_37182, keep4_37186); Value b_37251 = f4302(X_37247, Value(5.7), side8_37202, sc_37176, out10_37178, w_37182, keep4_37186);
if (truthy(({ const Value t69718 = ({ const Value t69714 = ({ const Value t69712 = ({ const Value t69711 = ({ const Value t69710 = get(a2_37249, NM(628), SITE(43073)); !truthy(t69710) ? t69710 : get(b_37251, NM(628), SITE(43074)); }); !truthy(t69711) ? t69711 : get(b_37251, NM(586), SITE(43075)); }); !truthy(t69712) ? t69712 : Value(!truthy(get(get(b_37251, NM(586), SITE(43076)), NM(855), SITE(43077)))); }); !truthy(t69714) ? t69714 : Value((std::fabs(({ Value t69713 = get(a2_37249, NM(140), SITE(43078)); (num(t69713) - num(get(b_37251, NM(140), SITE(43079)))); })) < 1.2)); }); !truthy(t69718) ? t69718 : Value((std::fabs(({ Value t69717 = get(a2_37249, NM(140), SITE(43080)); (num(t69717) - num(({ const Value t69715 = w_37182; ({ const Value t69716[] = {Value(X_37247)}; invoke(t69715, NM(42), SITE(43081), t69716, uint32_t(1)); }); }))); })) < 1.3)); }))) {
(void)(now4_37248 = made(SHAPE(669), {Value(X_37247), a2_37249, m3_37250, b_37251, ({ const Value t69719[] = {get(({ const Value t69720 = sc_37176; ({ const Value t69721[] = {Value(X_37247), Value(48.0), get(a2_37249, NM(140), SITE(43082)), side8_37202}; invoke(t69720, NM(1787), SITE(43083), t69721, uint32_t(4)); }); }), NM(186), SITE(43084)), Value(0.7)}; call(G.mul2_4257, undefined, t69719, uint32_t(2)); }), Value((0.22 + (0.1 * num(({ const Value t69722[] = {sd_37185, Value(1899.0), Value(n3_37246), side8_37202}; call(G.hash_268, undefined, t69722, uint32_t(4)); })))))}));
}
}
}
if (truthy(({ const Value t69723 = now4_37248; !truthy(t69723) ? t69723 : last4_37204; }))) {
{
Value A3_37252 = last4_37204; Value B14_37253 = now4_37248; Value c2_37254 = get(A3_37252, NM(186), SITE(43085));
(void)({ Value t69736 = ({ const Value t69724 = get(A3_37252, NM(60), SITE(43086)); ({ const Value t69725[] = {Value((num(get(get(A3_37252, NM(60), SITE(43087)), NM(140), SITE(43088))) - 0.1))}; invoke(t69724, NM(124), SITE(43089), t69725, uint32_t(1)); }); }); Value t69737 = ({ const Value t69726 = get(B14_37253, NM(60), SITE(43090)); ({ const Value t69727[] = {Value((num(get(get(B14_37253, NM(60), SITE(43091)), NM(140), SITE(43092))) - 0.1))}; invoke(t69726, NM(124), SITE(43093), t69727, uint32_t(1)); }); }); Value t69738 = ({ const Value t69728 = get(B14_37253, NM(302), SITE(43094)); ({ const Value t69729[] = {({ Value t69730 = get(get(B14_37253, NM(302), SITE(43095)), NM(140), SITE(43096)); add(t69730, get(B14_37253, NM(174), SITE(43097))); })}; invoke(t69728, NM(124), SITE(43098), t69729, uint32_t(1)); }); }); Value t69739 = ({ const Value t69731 = get(A3_37252, NM(302), SITE(43099)); ({ const Value t69732[] = {({ Value t69733 = get(get(A3_37252, NM(302), SITE(43100)), NM(140), SITE(43101)); add(t69733, get(A3_37252, NM(174), SITE(43102))); })}; invoke(t69731, NM(124), SITE(43103), t69732, uint32_t(1)); }); }); Value t69740 = ({ const Value t69734[] = {c2_37254, Value(0.96)}; call(G.mul2_4257, undefined, t69734, uint32_t(2)); }); Value t69741 = f4301(get(A3_37252, NM(477), SITE(43104)), Value(0.0)); Value t69742 = f4301(get(B14_37253, NM(477), SITE(43105)), Value(0.0)); Value t69743 = f4301(get(B14_37253, NM(477), SITE(43106)), Value(1.0)); Value t69744 = f4301(get(A3_37252, NM(477), SITE(43107)), Value(1.0)); f4304(t69736, t69737, t69738, t69739, t69740, t69741, t69742, t69743, t69744, ({ const Value t69735[] = {c2_37254, Value(1.06)}; call(G.mul2_4257, undefined, t69735, uint32_t(2)); }), side8_37202, L5_37177); });
(void)({ Value t69757 = ({ const Value t69745 = get(A3_37252, NM(302), SITE(43108)); ({ const Value t69746[] = {({ Value t69747 = get(get(A3_37252, NM(302), SITE(43109)), NM(140), SITE(43110)); add(t69747, get(A3_37252, NM(174), SITE(43111))); })}; invoke(t69745, NM(124), SITE(43112), t69746, uint32_t(1)); }); }); Value t69758 = ({ const Value t69748 = get(B14_37253, NM(302), SITE(43113)); ({ const Value t69749[] = {({ Value t69750 = get(get(B14_37253, NM(302), SITE(43114)), NM(140), SITE(43115)); add(t69750, get(B14_37253, NM(174), SITE(43116))); })}; invoke(t69748, NM(124), SITE(43117), t69749, uint32_t(1)); }); }); Value t69759 = ({ const Value t69751 = get(B14_37253, NM(129), SITE(43118)); ({ const Value t69752[] = {Value((num(get(get(B14_37253, NM(129), SITE(43119)), NM(140), SITE(43120))) - 0.1))}; invoke(t69751, NM(124), SITE(43121), t69752, uint32_t(1)); }); }); Value t69760 = ({ const Value t69753 = get(A3_37252, NM(129), SITE(43122)); ({ const Value t69754[] = {Value((num(get(get(A3_37252, NM(129), SITE(43123)), NM(140), SITE(43124))) - 0.1))}; invoke(t69753, NM(124), SITE(43125), t69754, uint32_t(1)); }); }); Value t69761 = ({ const Value t69755[] = {c2_37254, Value(1.04)}; call(G.mul2_4257, undefined, t69755, uint32_t(2)); }); Value t69762 = f4301(get(A3_37252, NM(477), SITE(43126)), Value(1.0)); Value t69763 = f4301(get(B14_37253, NM(477), SITE(43127)), Value(1.0)); Value t69764 = f4301(get(B14_37253, NM(477), SITE(43128)), Value(2.0)); Value t69765 = f4301(get(A3_37252, NM(477), SITE(43129)), Value(2.0)); f4304(t69757, t69758, t69759, t69760, t69761, t69762, t69763, t69764, t69765, ({ const Value t69756[] = {c2_37254, Value(0.8)}; call(G.mul2_4257, undefined, t69756, uint32_t(2)); }), side8_37202, L5_37177); });
}
}
(void)(last4_37204 = now4_37248);
}
} }
}
}
return undefined;
}
// function 130604
Value w4307(const Call& c) { (void)c;     Value q2_37297 = c[0]; 
return Value((truthy(get(q2_37297, NM(487), SITE(43182))) ? 1.0 : 0.0));
}
// pt 132315
Value f4421(Value f3_38249, Value o_38250, double i_38251, double r4_38252, double E2_38247, double y_38245, Value out10_37906) { 
return f4387(f3_38249, add(o_38250, Value((r4_38252 * std::cos((((i_38251 / E2_38247) * 2.0) * M_PI))))), Value((y_38245 + (r4_38252 * std::sin((((i_38251 / E2_38247) * 2.0) * M_PI))))), out10_37906);
}
// function 134595
Value w4457(const Call& c) { (void)c;   const Value out10_38461 = c.fn->held_()[0];  Value i_38512 = c[0]; Value X_38513 = c[1]; Value h4_38514 = c[2]; 
(void)({ const Value t71830 = out10_38461; ({ const Value t71831[] = {made(SHAPE(683), {listed({listed({X_38513, Value((-2.7))}), listed({add(X_38513, Value(0.6)), Value((-2.7))}), listed({add(X_38513, Value(0.6)), Value((-2.35))}), listed({X_38513, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t71830, NM(2), SITE(44156), t71831, uint32_t(1)); }); });
return undefined;
}
// function 134765
Value w4485(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value R6_38463 = c.fn->held_()[1]; const Value out10_38461 = c.fn->held_()[2];  Value i_38699 = c[0]; Value X_38700 = c[1]; Value h4_38701 = c[2]; 
for (Walk t71996(listed({listed({L5_38462, Value(0.0)}), listed({R6_38463, Value(1.0)})})); t71996.next();) { const Value t71997 = listOf(t71996.now()); Value e_38702 = element(t71997, 0.0); Value j_38703 = element(t71997, 1.0);
if (less(({ const Value t71998[] = {j_38703}; call(h4_38701, undefined, t71998, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_38704 = ({ double t72000 = (0.5 + (1.5 * num(({ const Value t71999[] = {j_38703, Value(1.0)}; call(h4_38701, undefined, t71999, uint32_t(2)); })))); (t72000 * (less(e_38702, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_38705 = (5.0 + (9.0 * num(({ const Value t72001[] = {j_38703, Value(2.0)}; call(h4_38701, undefined, t72001, uint32_t(2)); }))));
for (Walk t72002(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t72002.next();) { const Value t72003 = listOf(t72002.now()); Value k_38706 = element(t72003, 0.0); Value q3_38707 = element(t72003, 1.0);
(void)({ const Value t72004 = out10_38461; ({ const Value t72005[] = {made(SHAPE(682), {listed({listed({X_38700, e_38702}), listed({add(X_38700, Value((l_38705 * num(k_38706)))), e_38702}), listed({add(X_38700, Value(((l_38705 * num(k_38706)) * 0.7))), add(e_38702, Value(((w_38704 * num(k_38706)) * 0.8)))}), listed({add(X_38700, Value(((l_38705 * num(k_38706)) * 0.35))), add(e_38702, Value((w_38704 * num(k_38706))))})}), ({ const Value t72006[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_38707))))}; call(G.dim10_4378, undefined, t72006, uint32_t(2)); })})}; invoke(t72004, NM(2), SITE(44178), t72005, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t72007[] = {Value(5.0)}; call(h4_38701, undefined, t72007, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t72010 = ((-5.0) + (6.0 * num(({ const Value t72008[] = {Value(6.0)}; call(h4_38701, undefined, t72008, uint32_t(1)); })))); double t72011 = (3.0 + (3.0 * num(({ const Value t72009[] = {Value(7.0)}; call(h4_38701, undefined, t72009, uint32_t(1)); })))); f4448(X_38700, Value(t72010), t72011, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_38461); });
}
return undefined;
}
// flat12 134883
Value f4507(Value p_38807, Value f3_38808, double S03_38743, Value S110_38744, double step5_38748, Value P15_38741, Value at19_38742, Value V5_38747) { Globals& G = *now_; 
Value a2_38809 = Value(1000000000000.0); Value b_38810 = Value((-1000000000000.0));
for (Walk t72201(p_38807); t72201.next();) { Value q2_38814 = t72201.now();
{
(void)(a2_38809 = ({ const Value t72202[] = {a2_38809, element(q2_38814, 0.0)}; call(G.min10_4405, undefined, t72202, uint32_t(2)); }));
(void)(b_38810 = ({ const Value t72203[] = {b_38810, element(q2_38814, 0.0)}; call(G.max10_4406, undefined, t72203, uint32_t(2)); }));
}
}
(void)(a2_38809 = ({ const Value t72204[] = {a2_38809, Value(S03_38743)}; call(G.max10_4406, undefined, t72204, uint32_t(2)); }));
(void)(b_38810 = ({ const Value t72205[] = {b_38810, S110_38744}; call(G.min10_4405, undefined, t72205, uint32_t(2)); }));
if ((({ Value t72206 = b_38810; (num(t72206) - num(a2_38809)); }) < 0.02)) {
return undefined;
}
Value S44_38811 = listed({a2_38809, b_38810});
for (Walk t72207(p_38807); t72207.next();) { Value q2_38815 = t72207.now();
if ((({ Value t72208 = element(q2_38815, 0.0); less(t72208, a2_38809, 1); }) && ({ Value t72209 = element(q2_38815, 0.0); less(t72209, b_38810, 0); }))) {
(void)({ const Value t72210 = S44_38811; ({ const Value t72211[] = {element(q2_38815, 0.0)}; invoke(t72210, NM(2), SITE(44285), t72211, uint32_t(1)); }); });
}
}
{ double s2_38816 = (num(({ const Value t72213[] = {Value((num(a2_38809) / step5_38748))}; call(G.ceil_4408, undefined, t72213, uint32_t(1)); })) * step5_38748);
for (; ({ double t72214 = s2_38816; less(Value(t72214), b_38810, 0); }); (void)(s2_38816 = (s2_38816 + step5_38748))) {
if (({ double t72215 = s2_38816; less(Value(t72215), a2_38809, 1); })) {
(void)({ const Value t72216 = S44_38811; ({ const Value t72217[] = {Value(s2_38816)}; invoke(t72216, NM(2), SITE(44286), t72217, uint32_t(1)); }); });
}
} }
(void)({ const Value t72218 = S44_38811; ({ const Value t72219[] = {Value(function(w4508, "", 2, {}, 2))}; invoke(t72218, NM(78), SITE(44287), t72219, uint32_t(1)); }); });
Value c2_38813 = f4497(f3_38808, undefined);
{ double i_38828 = 1.0;
for (; ({ double t72221 = i_38828; less(Value(t72221), lengthOf(S44_38811, SITE(44288)), 0); }); (i_38828 = (i_38828 + 1.0))) {
{
Value s2_38829 = element(S44_38811, (i_38828 - 1.0)); Value e_38830 = element(S44_38811, i_38828);
if (((num(e_38830) - num(s2_38829)) < 0.001)) {
continue;
}
Value g_38831 = ({ const Value t72222[] = {Value(0.0005), Value(((num(e_38830) - num(s2_38829)) / 4.0))}; call(G.min10_4405, undefined, t72222, uint32_t(2)); }); Value q2_38832 = f4509(add(s2_38829, g_38831), p_38807); Value r4_38833 = f4509(Value((num(e_38830) - num(g_38831))), p_38807);
if ((!truthy(q2_38832) || !truthy(r4_38833))) {
continue;
}
Value l0_38834 = f4495(s2_38829, element(q2_38832, 0.0), P15_38741, S03_38743, step5_38748, at19_38742); Value l1_38835 = f4495(s2_38829, element(q2_38832, 1.0), P15_38741, S03_38743, step5_38748, at19_38742); Value r0_38836 = f4495(e_38830, element(r4_38833, 0.0), P15_38741, S03_38743, step5_38748, at19_38742); Value r12_38837 = f4495(e_38830, element(r4_38833, 1.0), P15_38741, S03_38743, step5_38748, at19_38742);
for (Walk t72223(listed({l1_38835, l0_38834, r0_38836, l1_38835, r0_38836, r12_38837})); t72223.next();) { Value v_38838 = t72223.now();
(void)f4496(v_38838, 0.0, 0.0, 0.0, c2_38813, V5_38747);
}
}
} }
return undefined;
}
// beam2 135314
Value f4551(Value p_39275, Value q2_39276, double w_39277, Value c2_39278, Value a2_39228, Value m3_39232, Value L5_39224) { 

(void)({ const Value t72849 = L5_39224; ({ const Value t72850[] = {f4552(p_39275, 0.0, (-w_39277), 0.0, a2_39228, m3_39232), f4552(p_39275, 0.0, w_39277, 0.0, a2_39228, m3_39232), f4552(q2_39276, 0.0, w_39277, 0.0, a2_39228, m3_39232), f4552(q2_39276, 0.0, (-w_39277), 0.0, a2_39228, m3_39232), c2_39278, Value(3.0)}; invoke(t72849, NM(1749), SITE(44600), t72850, uint32_t(6)); }); });
(void)({ const Value t72851 = L5_39224; ({ const Value t72852[] = {f4552(p_39275, (-w_39277), 0.0, 0.0, a2_39228, m3_39232), f4552(p_39275, w_39277, 0.0, 0.0, a2_39228, m3_39232), f4552(q2_39276, w_39277, 0.0, 0.0, a2_39228, m3_39232), f4552(q2_39276, (-w_39277), 0.0, 0.0, a2_39228, m3_39232), f4550(c2_39278, 0.84), Value(3.0)}; invoke(t72851, NM(1749), SITE(44601), t72852, uint32_t(6)); }); });
(void)({ const Value t72853 = L5_39224; ({ const Value t72854[] = {f4552(p_39275, 0.0, 0.0, (-w_39277), a2_39228, m3_39232), f4552(p_39275, 0.0, 0.0, w_39277, a2_39228, m3_39232), f4552(q2_39276, 0.0, 0.0, w_39277, a2_39228, m3_39232), f4552(q2_39276, 0.0, 0.0, (-w_39277), a2_39228, m3_39232), f4550(c2_39278, 0.92), Value(3.0)}; invoke(t72853, NM(1749), SITE(44602), t72854, uint32_t(6)); }); });
return undefined;
}
// function 137489
Value w4598(const Call& c) { (void)c;     Value q2_39605 = c[0]; 
return get(q2_39605, NM(129), SITE(45522));
}
// drawn2 137938
double f4696(Value p_40072, Value q2_40073, double near24_40047, double near15_40046) { Globals& G = *now_; 
double n3_40074 = (truthy(({ const Value t74448 = get(p_40072, NM(302), SITE(46078)); !truthy(t74448) ? t74448 : get(q2_40073, NM(302), SITE(46079)); })) ? near24_40047 : near15_40046);
if (less(({ const Value t74449[] = {get(p_40072, NM(7), SITE(46080)), get(q2_40073, NM(7), SITE(46081))}; call(G.apartX_4532, undefined, t74449, uint32_t(2)); }), Value(n3_40074), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t74450 = get(p_40072, NM(103), SITE(46082)); !truthy(t74450) ? t74450 : Value(!truthy(get(q2_40073, NM(103), SITE(46083)))); }))) {
(void)({ const Value t74451 = listed({q2_40073, p_40072}); const Value t74452 = listOf(t74451); p_40072 = element(t74452, 0.0); q2_40073 = element(t74452, 1.0); t74451; });
}
double g_40075 = 1000000000.0;
for (Walk t74453(f4693(p_40072)); t74453.next();) { Value l_40076 = t74453.now();
if (truthy(get(q2_40073, NM(302), SITE(46084)))) {
{
for (Walk t74454(get(get(q2_40073, NM(302), SITE(46085)), NM(117), SITE(46086))); t74454.next();) { Value e_40077 = t74454.now();
(void)(g_40075 = ({ double t74456 = g_40075; Jmin(t74456, num(({ const Value t74455[] = {l_40076, e_40077}; call(G.apartX_4532, undefined, t74455, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t74457(listed({get(get(q2_40073, NM(103), SITE(46087)), NM(124), SITE(46088)), ({ Value t74459; t74459 = ({ const Value t74460 = get(get(q2_40073, NM(103), SITE(46089)), NM(565), SITE(46090)); if (t74460.none()) goto L74458; get(t74460, NM(124), SITE(46091)); }); L74458: t74459; }), ({ Value t74462; t74462 = ({ const Value t74463 = get(get(q2_40073, NM(103), SITE(46092)), NM(1266), SITE(46093)); if (t74463.none()) goto L74461; get(t74463, NM(124), SITE(46094)); }); L74461: t74462; })})); t74457.next();) { Value e_40078 = t74457.now();
if (truthy(e_40078)) {
(void)(g_40075 = ({ double t74465 = g_40075; Jmin(t74465, num(({ const Value t74464[] = {e_40078, l_40076}; call(G.beside4_4531, undefined, t74464, uint32_t(2)); }))); }));
}
}
}
}
return ((g_40075 > n3_40074) ? 9000000000.0 : g_40075);
}
// land2 138258
Value f4731(Value x_40323, Value b_40324, Value swim2_40269, Value sc_40264, Value out10_40266, Value X_40289, Value ex_40295, Value eb_40296, Value Z7_40290, Value i_40265, Value sg_40272, double cs2_40281, double sn_40282) { 
if (!equal(swim2_40269, ({ 0.0; undefined; }))) {
return swim2_40269;
}
return ({ const Value t74817 = sc_40264; ({ const Value t74818[] = {out10_40266, ({ Value t74819 = add(X_40289, Value((num(element(ex_40295, 0.0)) * num(x_40323)))); add(t74819, Value((num(element(eb_40296, 0.0)) * num(b_40324)))); }), ({ Value t74820 = add(Z7_40290, Value((num(element(ex_40295, 1.0)) * num(x_40323)))); add(t74820, Value((num(element(eb_40296, 1.0)) * num(b_40324)))); }), ({ Value t74821 = get(i_40265, NM(477), SITE(46386)); add(t74821, Value(f4729(x_40323, b_40324, sg_40272, cs2_40281, sn_40282))); })}; invoke(t74817, NM(175), SITE(46387), t74818, uint32_t(4)); }); });
}
// one11 138462
Value f4771(Value a2_40562, Value d_40563, Value g_40559, Box* x02_40551, Value y02_40552, Box* x12_40553, Value y12_40554, Value L5_40540, Value c2_40535) { 
Value y_40564 = element(g_40559, 1.0);
for (Walk t75090(listed({listed({a2_40562, x02_40551->v, y02_40552}), listed({d_40563, x12_40553->v, y02_40552}), listed({d_40563, x12_40553->v, y12_40554}), listed({a2_40562, x02_40551->v, y02_40552}), listed({d_40563, x12_40553->v, y12_40554}), listed({a2_40562, x02_40551->v, y12_40554})})); t75090.next();) { const Value t75091 = listOf(t75090.now()); Value q2_40565 = element(t75091, 0.0); Value u_40566 = element(t75091, 1.0); Value v_40567 = element(t75091, 2.0);
(void)({ const Value t75092 = L5_40540; ({ const Value t75093[] = {element(q2_40565, 0.0), add(y_40564, v_40567), element(q2_40565, 1.0), Value(f4769(u_40566, c2_40535)), Value(f4770(v_40567, c2_40535))}; invoke(t75092, NM(2), SITE(46682), t75093, uint32_t(5)); }); });
}
return undefined;
}
// tone3 138687
Value w4782(const Call& c) { (void)c;     Value q2_40629 = c[0]; 
return q2_40629;
}
// function 138879
Value w4788(const Call& c) { (void)c;     Value a2_40686 = c[0]; Value b_40687 = c[1]; 
return Value(({ Value t75440 = element(b_40687, 0.0); (num(t75440) - num(element(a2_40686, 0.0))); }));
}
// function 139232
Value w4804(const Call& c) { (void)c;     Value a2_40787 = c[0]; Value b_40788 = c[1]; 
return Value(({ Value t75665 = get(b_40788, NM(550), SITE(47079)); (num(t75665) - num(get(a2_40787, NM(550), SITE(47080)))); }));
}
// function 143921
Value w5034(const Call& c) { (void)c;     Value v_42223 = c[0]; 
return v_42223;
}
// function 144001
Value w5043(const Call& c) { (void)c;     Value v_42308 = c[0]; 
return Value((equal(v_42308, null) ? 0.0 : 1.0));
}
// function 144797
Value w5206(const Call& c) { (void)c;     Value q2_43189 = c[0]; 
return Value((({ Value t79717 = element(q2_43189, 0.0); (num(t79717) - (num(element(q2_43189, 2.0)) / 2.0)); }) - 1.0));
}
// back6 144879
Value f5214(Value p_43275, double tw_42479, double kE_42481, double S44_42469, double sideY_42478, double th2_42480, double TT_42471) { 
return ({ Value t79744 = element(p_43275, 0.0); f5111(t79744, element(p_43275, 1.0), Value(0.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); });
}
Value w5214(const Call& c) { (void)c; const double tw_42479 = num(c.fn->held_()[0]); const double kE_42481 = num(c.fn->held_()[1]); const double S44_42469 = num(c.fn->held_()[2]); const double sideY_42478 = num(c.fn->held_()[3]); const double th2_42480 = num(c.fn->held_()[4]); const double TT_42471 = num(c.fn->held_()[5]); return Value(f5214(c[0], tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471)); }
// add11 145315
Value f5275(Value side8_43583, Value ends4_43584, Value body4_43585, Value trim2_43586, Value o_43587, double mid6_43588, Value n3_43589, Value gl_43574, Value q2_43575, Value out10_43576) { Globals& G = *now_; 
Value sh4_43590 = ({ const Value t79993[] = {gl_43574, made(SHAPE(780), {side8_43583, ends4_43584, body4_43585, trim2_43586, get(q2_43575, NM(34), SITE(49552)), o_43587})}; call(G.shape10_8145, undefined, t79993, uint32_t(2)); });
(void)eraseName(sh4_43590, NM(735));
(void)({ const Value t79995 = ({ const Value t79994 = get(get(sh4_43590, NM(1889), SITE(49553)), NM(80), SITE(49554)); !t79994.none() ? t79994 : get(sh4_43590, NM(1889), SITE(49555)); }); set(sh4_43590, NM(1889), t79995, SITE(49556)); t79995; });
(void)({ const Value t79997 = ({ const Value t79996 = get(get(sh4_43590, NM(1434), SITE(49557)), NM(80), SITE(49558)); !t79996.none() ? t79996 : get(sh4_43590, NM(1434), SITE(49559)); }); set(sh4_43590, NM(1434), t79997, SITE(49560)); t79997; });
(void)({ const double t79998 = mid6_43588; set(sh4_43590, NM(58), Value(t79998), SITE(49561)); t79998; });
(void)({ const Value t79999 = n3_43589; set(sh4_43590, NM(126), t79999, SITE(49562)); t79999; });
(void)({ const Value t80000 = get(ends4_43584, NM(146), SITE(49563)); set(sh4_43590, NM(146), t80000, SITE(49564)); t80000; });
(void)({ const Value t80001 = out10_43576; ({ const Value t80002[] = {sh4_43590}; invoke(t80001, NM(2), SITE(49565), t80002, uint32_t(1)); }); });
return undefined;
}
// put7 146207
Value f5293(double X2_43662, double z2_43663, Value o_43664, Value side8_43642, Value w_43625, Value out10_43630, double id_43658, double dir_43654) { Globals& G = *now_; 
double near15_43665 = (less(side8_43642, Value(0.0), 0) ? (z2_43663 - 30.0) : (((30.0 - num(({ const Value t80081[] = {({ const Value t80082 = w_43625; ({ const Value t80083[] = {Value(X2_43662)}; invoke(t80082, NM(497), SITE(49619), t80083, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t80081, uint32_t(1)); }))) + z2_43663) - 35.6));
(void)({ const Value t80084 = out10_43630; ({ const Value t80085[] = {({ Obj* t80086 = object(7); t80086->put(NM(477), Value(X2_43662)); t80086->put(NM(271), side8_43642); t80086->put(NM(493), Value(z2_43663)); t80086->put(NM(171), Value((num(side8_43642) * near15_43665))); t80086->put(NM(495), Value(id_43658)); t80086->put(NM(370), Value(dir_43654)); copyInto(t80086, o_43664); Value{t80086}; })}; invoke(t80084, NM(2), SITE(49620), t80085, uint32_t(1)); }); });
return undefined;
}
// function 148190
Value w5317(const Call& c) { (void)c;   const Value L5_43933 = c.fn->held_()[0];  Value c2_43952 = c[0]; 
return ({ const Value t80719 = L5_43933; ({ const Value t80720[] = {c2_43952}; invoke(t80719, NM(193), SITE(50088), t80720, uint32_t(1)); }); });
}
// bone 151660
Value f5356(Value ax2_44267, Value ay2_44268, Value bx4_44269, Value by3_44270, Value l1_44271, Value l2_44272, Value side8_44273) { Globals& G = *now_; 
double dx_44274 = (num(bx4_44269) - num(ax2_44267)); double dy_44275 = (num(by3_44270) - num(ay2_44268)); double d_44276 = ({ double t81349 = dx_44274; Jhypot(t81349, dy_44275); });
double top3_44277 = (num(add(l1_44271, l2_44272)) - 0.003);
if ((d_44276 > top3_44277)) {
{
double f3_44280 = (top3_44277 / d_44276);
(void)(dx_44274 = (dx_44274 * f3_44280));
(void)(dy_44275 = (dy_44275 * f3_44280));
(void)(d_44276 = top3_44277);
}
}
if ((d_44276 < 0.08)) {
{
(void)(d_44276 = 0.08);
(void)(dy_44275 = (-d_44276));
(void)(dx_44274 = 0.0);
}
}
double a2_44278 = ({ double t81353 = ({ double t81352 = ({ double t81350 = (num(l1_44271) * num(l1_44271)); (t81350 - (num(l2_44272) * num(l2_44272))); }); (t81352 + ({ double t81351 = d_44276; (t81351 * d_44276); })); }); (t81353 / (2.0 * d_44276)); }); double h4_44279 = (std::sqrt(Jmax(0.0, ((num(l1_44271) * num(l1_44271)) - (a2_44278 * a2_44278)))) * num(side8_44273));
(void)({ Value t81357 = G.J3_5057; ({ const Value t81356 = add(ax2_44267, Value(({ double t81355 = ({ double t81354 = (dx_44274 * a2_44278); (t81354 - (dy_44275 * h4_44279)); }); (t81355 / d_44276); }))); put(t81357, Value(0.0), t81356); t81356; }); });
(void)({ Value t81361 = G.J3_5057; ({ const Value t81360 = add(ay2_44268, Value(({ double t81359 = ({ double t81358 = (dy_44275 * a2_44278); (t81358 + (dx_44274 * h4_44279)); }); (t81359 / d_44276); }))); put(t81361, Value(1.0), t81360); t81360; }); });
(void)({ Value t81363 = G.J3_5057; ({ const Value t81362 = add(ax2_44267, Value(dx_44274)); put(t81363, Value(2.0), t81362); t81362; }); });
(void)({ Value t81365 = G.J3_5057; ({ const Value t81364 = add(ay2_44268, Value(dy_44275)); put(t81365, Value(3.0), t81364); t81364; }); });
return undefined;
}
Value w5356(const Call& c) { (void)c;  return Value(f5356(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// leg2 151725
Value f5359(Value c2_44310, Value a2_44311, double i_44312, Value tint4_44313) { Globals& G = *now_; 
Value cloth4_44314 = (({ Value t81416 = tint4_44313; equal(t81416, get(get(a2_44311, NM(256), SITE(50570)), NM(49), SITE(50571))); }) ? get(get(a2_44311, NM(256), SITE(50566)), NM(204), SITE(50567)) : get(get(a2_44311, NM(256), SITE(50568)), NM(57), SITE(50569)));
(void)(tint4_44313 = get(get(a2_44311, NM(256), SITE(50572)), NM(49), SITE(50573)));
Value s2_44315 = get(a2_44311, NM(103), SITE(50574)); double r4_44316 = (truthy(i_44312) ? 1.0 : (-1.0)); double b_44317 = (3.0 + (i_44312 * 3.0)); Value f3_44318 = element(s2_44315, (b_44317 + 2.0)); double C1_44319 = std::cos(num(f3_44318)); double S110_44320 = std::sin(num(f3_44318)); double sp_44321 = (r4_44316 * 0.1);
(void)({ Value t81417 = element(s2_44315, 0.0); Value t81418 = element(s2_44315, b_44317); Value t81419 = element(s2_44315, (b_44317 + 1.0)); double t81420 = G.TH_5028; f5356(Value(0.0), t81417, t81418, t81419, Value(t81420), Value(G.SH2_5029), Value(1.0)); });
(void)({ Value t81427 = ({ const Value t81421[] = {Value(0.0), Value((r4_44316 * 0.08))}; call(G.fx_5063, undefined, t81421, uint32_t(2)); }); Value t81428 = ({ const Value t81422[] = {Value((num(element(s2_44315, 0.0)) - 0.02))}; call(G.fy_5064, undefined, t81422, uint32_t(1)); }); Value t81429 = ({ const Value t81423[] = {element(G.J3_5057, 0.0), Value(sp_44321)}; call(G.fx_5063, undefined, t81423, uint32_t(2)); }); Value t81430 = ({ const Value t81424[] = {element(G.J3_5057, 1.0)}; call(G.fy_5064, undefined, t81424, uint32_t(1)); }); Value t81431 = ({ const Value t81425[] = {element(G.J3_5057, 2.0), Value(sp_44321)}; call(G.fx_5063, undefined, t81425, uint32_t(2)); }); Value t81432 = ({ const Value t81426[] = {element(G.J3_5057, 3.0)}; call(G.fy_5064, undefined, t81426, uint32_t(1)); }); f5357(c2_44310, 0.125, t81427, t81428, t81429, t81430, t81431, t81432, tint4_44313, cloth4_44314); });
double q2_44322 = (G.AN_5030 * 0.55); Value bx4_44323 = add(({ Value t81433 = element(G.J3_5057, 2.0); add(t81433, Value((G.BALL_5039 * C1_44319))); }), Value((q2_44322 * S110_44320))); double by3_44324 = (num(({ Value t81434 = element(G.J3_5057, 3.0); add(t81434, Value((G.BALL_5039 * S110_44320))); })) - (q2_44322 * C1_44319)); Value bend4_44325 = ((less(f3_44318, Value((-0.05)), 0) && (by3_44324 < 0.07)) ? Value(0.0) : f3_44318);
(void)({ const Value t81435 = c2_44310; invoke(t81435, NM(119), SITE(50575), nullptr, uint32_t(0)); });
(void)({ const Value t81436 = c2_44310; ({ const Value t81437[] = {({ const Value t81438[] = {add(({ Value t81439 = element(G.J3_5057, 2.0); add(t81439, Value((G.HEEL_5035 * C1_44319))); }), Value((q2_44322 * S110_44320))), Value(sp_44321)}; call(G.fx_5063, undefined, t81438, uint32_t(2)); }), ({ const Value t81440[] = {Value((num(({ Value t81441 = element(G.J3_5057, 3.0); add(t81441, Value((G.HEEL_5035 * S110_44320))); })) - (q2_44322 * C1_44319)))}; call(G.fy_5064, undefined, t81440, uint32_t(1)); })}; invoke(t81436, NM(326), SITE(50576), t81437, uint32_t(2)); }); });
(void)({ const Value t81442 = c2_44310; ({ const Value t81443[] = {({ const Value t81444[] = {bx4_44323, Value((sp_44321 + (r4_44316 * 0.02)))}; call(G.fx_5063, undefined, t81444, uint32_t(2)); }), ({ const Value t81445[] = {Value(by3_44324)}; call(G.fy_5064, undefined, t81445, uint32_t(1)); })}; invoke(t81442, NM(276), SITE(50577), t81443, uint32_t(2)); }); });
(void)({ const Value t81446 = c2_44310; ({ const Value t81447[] = {({ const Value t81448[] = {add(bx4_44323, Value((({ double t81449 = G.TOE_5036; (t81449 - G.BALL_5039); }) * std::cos(num(bend4_44325))))), Value((sp_44321 + (r4_44316 * 0.03)))}; call(G.fx_5063, undefined, t81448, uint32_t(2)); }), ({ const Value t81450[] = {Value((by3_44324 + (({ double t81451 = G.TOE_5036; (t81451 - G.BALL_5039); }) * std::sin(num(bend4_44325)))))}; call(G.fy_5064, undefined, t81450, uint32_t(1)); })}; invoke(t81446, NM(276), SITE(50578), t81447, uint32_t(2)); }); });
(void)({ const double t81454 = ({ double t81453 = ({ double t81452 = (less(G.Fk_5060, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t81452, (0.075 * num(G.Fk_5060))); }); (t81453 + (less(G.Fk_5060, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_44310, NM(290), Value(t81454), SITE(50579)); t81454; });
(void)({ const Value t81455 = (less(G.Fk_5060, Value(14.0), 0) ? get(get(a2_44311, NM(256), SITE(50580)), NM(1897), SITE(50581)) : tint4_44313); set(c2_44310, NM(289), t81455, SITE(50582)); t81455; });
(void)({ const Value t81456 = c2_44310; invoke(t81456, NM(291), SITE(50583), nullptr, uint32_t(0)); });
if (less(G.Fk_5060, Value(14.0), 3)) {
{
(void)({ const double t81457 = (0.075 * num(G.Fk_5060)); set(c2_44310, NM(290), Value(t81457), SITE(50584)); t81457; });
(void)({ const Value t81458 = get(get(a2_44311, NM(256), SITE(50585)), NM(1897), SITE(50586)); set(c2_44310, NM(289), t81458, SITE(50587)); t81458; });
(void)({ const Value t81459 = c2_44310; invoke(t81459, NM(291), SITE(50588), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tone3 154387
Value f5368(double v_44424, Value light5_44410, Value c2_44418) { 
return ({ const Value t81742 = light5_44410; ({ const Value t81743[] = {({ const Value t81744 = c2_44418; ({ const Value t81745[] = {Value(function(w5369, "", 1, {Value(v_44424)}, 2))}; invoke(t81744, NM(16), SITE(50795), t81745, uint32_t(1)); }); })}; invoke(t81742, NM(193), SITE(50796), t81743, uint32_t(1)); }); });
}
// function 155642
Value w5397(const Call& c) { (void)c;   const Value k_44562 = c.fn->held_()[0];  Value a2_44563 = c[0]; Value b_44564 = c[1]; 
return Value(({ const double t82057 = ({ Value t82055 = element(a2_44563, k_44562); (num(t82055) - num(element(b_44564, k_44562))); }); truthy(t82057) ? t82057 : ({ Value t82056 = get(a2_44563, NM(2002), SITE(50998)); (num(t82056) - num(get(b_44564, NM(2002), SITE(50999)))); }); }));
}
// bubble2 162413
Value f5465(Value x_45021, Value text2_45022, Value a2_45023, double top3_45024, Value w_45025, double alpha_45026, Value wide4_45027) { Globals& G = *now_; if (missing(alpha_45026)) alpha_45026 = 1.0; if (missing(wide4_45027)) wide4_45027 = Value(128.0); 
if (!(alpha_45026 > 0.01)) {
return undefined;
}
(void)({ const Value t82810 = ({ const Value t82809[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t82809, uint32_t(2)); }); set(x_45021, NM(26), t82810, SITE(51535)); t82810; });
Value words2_45028 = ({ const Value t82811 = text2_45022; ({ const Value t82812[] = {TX(67)}; invoke(t82811, NM(20), SITE(51536), t82812, uint32_t(1)); }); }); Value L5_45029 = listed({TX(2)});
for (Walk t82813(words2_45028); t82813.next();) { Value q2_45035 = t82813.now();
{
Value s2_45036 = (truthy(({ const Value t82816 = L5_45029; ({ const Value t82817[] = {Value((-1.0))}; invoke(t82816, NM(81), SITE(51538), t82817, uint32_t(1)); }); })) ? add(add(({ const Value t82814 = L5_45029; ({ const Value t82815[] = {Value((-1.0))}; invoke(t82814, NM(81), SITE(51537), t82815, uint32_t(1)); }); }), TX(67)), q2_45035) : q2_45035);
if (truthy(({ const bool t82822 = less(get(({ const Value t82818 = x_45021; ({ const Value t82819[] = {s2_45036}; invoke(t82818, NM(28), SITE(51539), t82819, uint32_t(1)); }); }), NM(29), SITE(51540)), wide4_45027, 1); !t82822 ? Value(t82822) : ({ const Value t82820 = L5_45029; ({ const Value t82821[] = {Value((-1.0))}; invoke(t82820, NM(81), SITE(51541), t82821, uint32_t(1)); }); }); }))) {
(void)({ const Value t82823 = L5_45029; ({ const Value t82824[] = {q2_45035}; invoke(t82823, NM(2), SITE(51542), t82824, uint32_t(1)); }); });
} else {
(void)({ const Value t82825 = s2_45036; put(L5_45029, Value((num(lengthOf(L5_45029, SITE(51543))) - 1.0)), t82825); t82825; });
}
}
}
double W9_45030 = num(add(({ const Value t82826 = global(NM(14), SITE(51544)); ({ Arr* t82827 = array(1); spread(t82827, ({ const Value t82828 = L5_45029; ({ const Value t82829[] = {Value(function(w5466, "", 1, {x_45021}, 2))}; invoke(t82828, NM(16), SITE(51545), t82829, uint32_t(1)); }); })); const Value t82827r = invoke(t82826, NM(130), SITE(51546), t82827->a, uint32_t(t82827->n)); keep(t82827); t82827r; }); }), Value(14.0))); double H7_45031 = ((num(lengthOf(L5_45029, SITE(51547))) * 14.0) + 8.0); Value l_45032 = ({ const Value t82830[] = {Value((num(a2_45023) - (W9_45030 * 0.5))), Value(4.0), Value(((num(w_45025) - W9_45030) - 4.0))}; call(G.clamp26_5401, undefined, t82830, uint32_t(3)); }); double y_45033 = Jmax(3.0, ((top3_45024 - H7_45031) - 7.0)); Value p_45034 = ({ const Value t82831[] = {a2_45023, add(l_45032, Value(10.0)), Value((num(add(l_45032, Value(W9_45030))) - 10.0))}; call(G.clamp26_5401, undefined, t82831, uint32_t(3)); });
(void)({ const Value t82832 = x_45021; invoke(t82832, NM(35), SITE(51548), nullptr, uint32_t(0)); });
(void)({ const double t82833 = alpha_45026; set(x_45021, NM(30), Value(t82833), SITE(51549)); t82833; });
(void)({ const Value t82834 = TX(2892); set(x_45021, NM(27), t82834, SITE(51550)); t82834; });
(void)({ const Value t82835 = G.INK8_5404; set(x_45021, NM(289), t82835, SITE(51551)); t82835; });
(void)({ const double t82836 = 1.2; set(x_45021, NM(290), Value(t82836), SITE(51552)); t82836; });
(void)({ const Value t82837 = x_45021; invoke(t82837, NM(119), SITE(51553), nullptr, uint32_t(0)); });
(void)({ const Value t82838 = x_45021; ({ const Value t82839[] = {l_45032, Value(y_45033), Value(W9_45030), Value(H7_45031), Value(6.0)}; invoke(t82838, NM(1626), SITE(51554), t82839, uint32_t(5)); }); });
(void)({ const Value t82840 = x_45021; invoke(t82840, NM(291), SITE(51555), nullptr, uint32_t(0)); });
(void)({ const Value t82841 = x_45021; invoke(t82841, NM(204), SITE(51556), nullptr, uint32_t(0)); });
(void)({ const Value t82842 = x_45021; invoke(t82842, NM(119), SITE(51557), nullptr, uint32_t(0)); });
(void)({ const Value t82843 = x_45021; ({ const Value t82844[] = {Value((num(p_45034) - 5.0)), Value(((y_45033 + H7_45031) - 0.6))}; invoke(t82843, NM(326), SITE(51558), t82844, uint32_t(2)); }); });
(void)({ const Value t82845 = x_45021; ({ const Value t82846[] = {p_45034, Value(((y_45033 + H7_45031) + 6.0))}; invoke(t82845, NM(276), SITE(51559), t82846, uint32_t(2)); }); });
(void)({ const Value t82847 = x_45021; ({ const Value t82848[] = {add(p_45034, Value(5.0)), Value(((y_45033 + H7_45031) - 0.6))}; invoke(t82847, NM(276), SITE(51560), t82848, uint32_t(2)); }); });
(void)({ const Value t82849 = x_45021; invoke(t82849, NM(204), SITE(51561), nullptr, uint32_t(0)); });
(void)({ const Value t82850 = x_45021; invoke(t82850, NM(119), SITE(51562), nullptr, uint32_t(0)); });
(void)({ const Value t82851 = x_45021; ({ const Value t82852[] = {Value((num(p_45034) - 5.0)), Value((y_45033 + H7_45031))}; invoke(t82851, NM(326), SITE(51563), t82852, uint32_t(2)); }); });
(void)({ const Value t82853 = x_45021; ({ const Value t82854[] = {p_45034, Value(((y_45033 + H7_45031) + 6.0))}; invoke(t82853, NM(276), SITE(51564), t82854, uint32_t(2)); }); });
(void)({ const Value t82855 = x_45021; ({ const Value t82856[] = {add(p_45034, Value(5.0)), Value((y_45033 + H7_45031))}; invoke(t82855, NM(276), SITE(51565), t82856, uint32_t(2)); }); });
(void)({ const Value t82857 = x_45021; invoke(t82857, NM(291), SITE(51566), nullptr, uint32_t(0)); });
(void)({ const Value t82858 = TX(2893); set(x_45021, NM(27), t82858, SITE(51567)); t82858; });
(void)({ const Value t82859 = TX(11); set(x_45021, NM(31), t82859, SITE(51568)); t82859; });
(void)({ const Value t82860 = L5_45029; ({ const Value t82861[] = {Value(function(w5467, "", 2, {x_45021, l_45032, Value(W9_45030), Value(y_45033)}, 2))}; invoke(t82860, NM(21), SITE(51569), t82861, uint32_t(1)); }); });
(void)({ const Value t82862 = x_45021; invoke(t82862, NM(40), SITE(51570), nullptr, uint32_t(0)); });
(void)({ const Value t82863 = TX(13); set(x_45021, NM(31), t82863, SITE(51571)); t82863; });
return listed({l_45032, Value(y_45033), Value(W9_45030), Value(H7_45031)});
}
// sec7 164540
Value f5478(Value q2_45084, bool rolls_45072) { Globals& G = *now_; 
return (!truthy(q2_45084) ? TX(2) : (f5476(q2_45084, rolls_45072) ? call(G.LEN_5436, undefined, nullptr, uint32_t(0)) : (rolls_45072 ? TX(295) : (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? TX(2921) : TX(249)))));
}
// lines5 164717
Value f5490(Value x_45171, Value R6_45172, Value l_45173, Value e_45174, Value y_45175, Value dy_45176, Value grey2_45177, Value fz_45178) { if (missing(fz_45178)) fz_45178 = Value(13.5); 

(void)({ const Value t83107 = R6_45172; ({ const Value t83108[] = {Value(function(w5492, "", 2, {y_45175, dy_45176, fz_45178, e_45174, l_45173, x_45171, grey2_45177}, 2))}; invoke(t83107, NM(21), SITE(51771), t83108, uint32_t(1)); }); });
return undefined;
}
Value w5490(const Call& c) { (void)c;  return Value(f5490(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// retune 170593
Value f5539(Value s2_45463) { Globals& G = *now_; 
(void)({ const Value t83688 = s2_45463; Value t83687 = get(t83688, NM(2087), SITE(52287)); if (!truthy(t83687)) { t83687 = Value(object()); set(t83688, NM(2087), t83687, SITE(52288)); } t83687; });
Value all6_45464 = ({ const Value t83694 = ({ Arr* t83689 = array(3); spread(t83689, ({ const Value t83690 = get(s2_45463, NM(1508), SITE(52289)); truthy(t83690) ? t83690 : Value(array()); })); t83689->push(get(s2_45463, NM(2088), SITE(52290))); spread(t83689, ({ const Value t83692 = ({ const Value t83691 = get(s2_45463, NM(1310), SITE(52291)); truthy(t83691) ? t83691 : Value(array()); }); ({ const Value t83693[] = {Value(function(w5540, "", 1, {}, 2))}; invoke(t83692, NM(16), SITE(52292), t83693, uint32_t(1)); }); })); Value{t83689}; }); ({ const Value t83695[] = {global(NM(332), SITE(52293))}; invoke(t83694, NM(70), SITE(52294), t83695, uint32_t(1)); }); });
for (Keys t83696(G.RETUNED_5654); t83696.next();) { Value key7_45466 = t83696.now();
{
double i_45467 = num(key7_45466); const Value t83697 = listOf(element(G.RETUNED_5654, key7_45466)); Value v_45468 = element(t83697, 0.0); Value k_45469 = element(t83697, 1.0);
if (less(({ const Value t83698 = element(get(s2_45463, NM(2087), SITE(52295)), i_45467); truthy(t83698) ? t83698 : Value(0.0); }), v_45468, 3)) {
continue;
}
(void)({ const Value t83699 = v_45468; put(get(s2_45463, NM(2087), SITE(52296)), Value(i_45467), t83699); t83699; });

for (Walk t83700(all6_45464); t83700.next();) { Value c2_45471 = t83700.now();
if (equal(get(c2_45471, NM(495), SITE(52297)), Value(i_45467))) {
{
for (Walk t83701(({ const Value t83702 = get(c2_45471, NM(2089), SITE(52298)); truthy(t83702) ? t83702 : Value(array()); })); t83701.next();) { Value l_45472 = t83701.now();
if (truthy(get(l_45472, NM(2090), SITE(52299)))) {
(void)({ const double t83705 = (Jround((({ Value t83704 = get(l_45472, NM(2090), SITE(52300)); (num(t83704) * num(({ const Value t83703 = element(k_45469, get(l_45472, NM(550), SITE(52301))); truthy(t83703) ? t83703 : Value(1.0); }))); }) * 1000.0)) / 1000.0); set(l_45472, NM(2090), Value(t83705), SITE(52302)); t83705; });
}
}
}
}
}
if (truthy(({ Value t83707; t83707 = ({ const Value t83708 = get(s2_45463, NM(610), SITE(52303)); if (t83708.none()) goto L83706; element(t83708, i_45467); }); L83706: t83707; }))) {
(void)({ Value t83711 = get(s2_45463, NM(610), SITE(52305)); ({ const double t83710 = (Jround((({ Value t83709 = element(get(s2_45463, NM(610), SITE(52304)), i_45467); (num(t83709) * num(element(k_45469, 2.0))); }) * 1000.0)) / 1000.0); put(t83711, Value(i_45467), Value(t83710)); t83710; }); });
}
{
Value t_45473 = ({ const Value t83718 = ({ Value t83713; t83713 = ({ const Value t83714 = get(get(s2_45463, NM(2089), SITE(52306)), NM(2071), SITE(52307)); if (t83714.none()) goto L83712; element(t83714, i_45467); }); L83712: t83713; }); truthy(t83718) ? t83718 : ({ Value t83716; t83716 = ({ const Value t83717 = get(get(s2_45463, NM(2089), SITE(52308)), NM(57), SITE(52309)); if (t83717.none()) goto L83715; element(t83717, i_45467); }); L83715: t83716; }); });
if (truthy(t_45473)) {
(void)({ const Value t83719 = f5541(s2_45463, i_45467); ({ const Value t83720[] = {t_45473}; invoke(t83719, NM(1181), SITE(52310), t83720, uint32_t(1)); }); });
}
for (Walk t83721(listed({TX(3003), TX(2688)})); t83721.next();) { Value q2_45474 = t83721.now();
if (truthy(element(get(s2_45463, NM(2089), SITE(52311)), q2_45474))) {
(void)eraseAt(element(get(s2_45463, NM(2089), SITE(52312)), q2_45474), Value(i_45467));
}
}
}
for (Keys t83722(k_45469); t83722.next();) { Value d_45475 = t83722.now();
{
Value m3_45476 = ({ Value t83724; t83724 = ({ const Value t83725 = get(s2_45463, NM(1215), SITE(52313)); if (t83725.none()) goto L83723; element(t83725, glue({Value(i_45467), TX(2883), d_45475})); }); L83723: t83724; });
if (truthy(({ Value t83727; t83727 = ({ const Value t83728 = m3_45476; if (t83728.none()) goto L83726; get(t83728, NM(2090), SITE(52314)); }); L83726: t83727; }))) {
{
(void)({ const Value t83731 = ({ Arr* t83729 = array(2); t83729->push(get(m3_45476, NM(2090), SITE(52315))); spread(t83729, ({ const Value t83730 = get(m3_45476, NM(1305), SITE(52316)); truthy(t83730) ? t83730 : Value(array()); })); Value{t83729}; }); set(m3_45476, NM(1305), t83731, SITE(52317)); t83731; });
(void)eraseName(m3_45476, NM(2090));
}
}
}
}
if (truthy(({ Value t83733; t83733 = ({ const Value t83734 = get(s2_45463, NM(2075), SITE(52318)); if (t83734.none()) goto L83732; get(t83734, NM(2071), SITE(52319)); }); L83732: t83733; }))) {
{
for (Keys t83735(get(get(s2_45463, NM(2075), SITE(52320)), NM(2071), SITE(52321))); t83735.next();) { Value id_45477 = t83735.now();
if (equal(element(element(get(get(s2_45463, NM(2075), SITE(52322)), NM(2071), SITE(52323)), id_45477), 1.0), Value(i_45467))) {
{
(void)({ const Value t83741 = ({ const Value t83737 = ({ const Value t83740 = get(s2_45463, NM(2075), SITE(52326)); Value t83739 = get(t83740, NM(1305), SITE(52324)); if (!truthy(t83739)) { t83739 = Value(object()); set(t83740, NM(1305), t83739, SITE(52325)); } t83739; }); const Value t83738 = id_45477; Value t83736 = element(t83737, t83738); if (!truthy(t83736)) { t83736 = Value(array()); put(t83737, t83738, t83736); } t83736; }); ({ const Value t83742[] = {element(get(get(s2_45463, NM(2075), SITE(52327)), NM(2071), SITE(52328)), id_45477)}; invoke(t83741, NM(1181), SITE(52329), t83742, uint32_t(1)); }); });
(void)eraseAt(get(get(s2_45463, NM(2075), SITE(52330)), NM(2071), SITE(52331)), id_45477);
}
}
}
}
}
}
}
return s2_45463;
}
// function 172053
Value w5670(const Call& c) { (void)c;     Value q2_45929 = c[0]; 
return (equal(q2_45929, TX(3246)) ? listed({TX(3246), TX(769)}) : listed({q2_45929}));
}
// function 172604
Value w5762(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46243 = c[0]; 
return ({ const Value t85481[] = {get(c2_46243, NM(495), SITE(54165))}; call(G.kitOf_132, undefined, t85481, uint32_t(1)); });
}
// function 173116
Value w5809(const Call& c) { (void)c;   const Value trip4_46402 = c.fn->held_()[0];  Value x_46433 = c[0]; 
return Value(({ Value t86208 = get(x_46433, NM(80), SITE(54753)); equal(t86208, Value(num(get(trip4_46402, NM(2133), SITE(54754))))); }));
}
// function 174496
Value w5871(const Call& c) { (void)c;     Value g_46641 = c[0]; 
return add(TX(3611), g_46641);
}
// function 174710
Value w5902(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46743 = c[0]; Value x_46744 = c[1]; 
return Value((num(m3_46743) / ({ Value t87236 = ((equal(get(({ Value t87233 = G.FAULTS_5742; element(t87233, get(x_46744, NM(116), SITE(55722))); }), NM(1945), SITE(55723)), TX(3027)) || equal(get(({ Value t87234 = G.FAULTS_5742; element(t87234, get(x_46744, NM(116), SITE(55724))); }), NM(1945), SITE(55725)), TX(3028))) ? get(({ Value t87232 = G.FAULTS_5742; element(t87232, get(x_46744, NM(116), SITE(55720))); }), NM(746), SITE(55721)) : Value(1.0)); Jpow(num(t87236), (3.0 * num(({ const Value t87235 = get(x_46744, NM(127), SITE(55726)); !t87235.none() ? t87235 : Value(1.0); })))); })));
}
// floor9 176228
Value f6009(Value c2_47098, double h4_47099, Value p2_47087, double x02_47081, double y02_47082, double W9_47079) { if (missing(h4_47099)) h4_47099 = 0.062; 
return ({ const Value t88899 = p2_47087; ({ const Value t88900[] = {Value(x02_47081), Value(y02_47082), Value(W9_47079), Value(h4_47099), c2_47098, Value(0.0)}; invoke(t88899, NM(61), SITE(57384), t88900, uint32_t(6)); }); });
}
// function 176629
Value w6059(const Call& c) { (void)c;     Value p2_47300 = c[0]; 
(void)({ const Value t89262 = p2_47300; ({ const Value t89263[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89262, NM(239), SITE(57592), t89263, uint32_t(3)); }); });
(void)({ const Value t89264 = p2_47300; ({ const Value t89265[] = {Value(0.32), Value(0.0), Value(function(w6060, "", 1, {}, 2))}; invoke(t89264, NM(664), SITE(57593), t89265, uint32_t(3)); }); });
return undefined;
}
// function 176668
Value w6074(const Call& c) { (void)c;   const Value f3_47333 = c.fn->held_()[0]; const double rot_47334 = num(c.fn->held_()[1]); const double sc_47335 = num(c.fn->held_()[2]);  Value p2_47336 = c[0]; 
return ({ const Value t89347 = p2_47336; ({ const Value t89348[] = {Value(0.0), Value(0.0), f3_47333, Value(rot_47334), Value(sc_47335)}; invoke(t89347, NM(664), SITE(57635), t89348, uint32_t(5)); }); });
}
// function 177491
Value w6113(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47503 = c.fn->held_()[0]; const Value y_47512 = c.fn->held_()[1]; const double v_47511 = num(c.fn->held_()[2]); const double d_47504 = num(c.fn->held_()[3]); const Value G22_47501 = c.fn->held_()[4]; const Value show4_47513 = c.fn->held_()[5]; const Value x_47507 = c.fn->held_()[6]; const bool clu_47508 = truthy(c.fn->held_()[7]); const Value t_47510 = c.fn->held_()[8];  Value p_47517 = c[0]; 
(void)({ const Value t89704 = p_47517; ({ const Value t89705[] = {X_47503, Value(0.0), Value(function(w6114, "", 1, {y_47512, Value(v_47511)}, 2)), Value(0.0), Value((-d_47504)), Value(1.0)}; invoke(t89704, NM(664), SITE(57904), t89705, uint32_t(6)); }); });
(void)({ const Value t89706 = p_47517; ({ const Value t89707[] = {X_47503, y_47512, Value(function(w6115, "", 1, {G22_47501, Value(v_47511)}, 2)), Value(0.0), get(G22_47501, NM(2405), SITE(57905)), Value(1.0)}; invoke(t89706, NM(664), SITE(57906), t89707, uint32_t(6)); }); });
if (truthy(show4_47513)) {
(void)({ const Value t89708 = p_47517; ({ const Value t89709[] = {Value((num(x_47507) - (d_47504 * 0.5))), Value((G.LIE_6044 + 0.36)), Value(function(w6116, "", 1, {Value(clu_47508), t_47510}, 2)), Value((clu_47508 ? 0.0 : (0.1 * std::sin((num(t_47510) * 2.0))))), Value((clu_47508 ? 1.1 : 0.9))}; invoke(t89708, NM(664), SITE(57907), t89709, uint32_t(5)); }); });
}
return undefined;
}
// function 177914
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47691 = c[0]; 
(void)({ const Value t90057 = p2_47691; ({ const Value t90058[] = {TX(4299), TX(4300)}; invoke(t90057, NM(550), SITE(58091), t90058, uint32_t(2)); }); });
(void)({ const Value t90059 = p2_47691; ({ const Value t90060[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4301), G.BRASS_6069, Value(0.008)}; invoke(t90059, NM(61), SITE(58092), t90060, uint32_t(7)); }); });
(void)({ const Value t90061 = p2_47691; ({ const Value t90062[] = {({ const Value t90063 = global(NM(122), SITE(58093)); ({ const Value t90064[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w6163, "", 2, {}, 2))}; invoke(t90063, NM(123), SITE(58094), t90064, uint32_t(2)); }); }), TX(4302)}; invoke(t90061, NM(124), SITE(58095), t90062, uint32_t(2)); }); });
(void)({ const Value t90065 = p2_47691; ({ const Value t90066[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_6069}; invoke(t90065, NM(171), SITE(58096), t90066, uint32_t(4)); }); });
(void)({ const Value t90067 = p2_47691; ({ const Value t90068[] = {Value(0.21), Value(0.51), Value(0.158), TX(4303)}; invoke(t90067, NM(171), SITE(58097), t90068, uint32_t(4)); }); });
return undefined;
}
// function 178018
Value w6177(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47631 = c.fn->held_()[0];  Value p2_47731 = c[0]; 
return ({ const Value t90221[] = {p2_47731, made(SHAPE(1016), {get(s2_47631, NM(294), SITE(58167))})}; call(G.covered_6082, undefined, t90221, uint32_t(2)); });
}
// function 178148
Value w6192(const Call& c) { (void)c;     Value p3_47767 = c[0]; 
Value c2_47768 = TX(4377);
(void)({ const Value t90330 = p3_47767; ({ const Value t90331[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_47768, Value(0.014)}; invoke(t90330, NM(117), SITE(58208), t90331, uint32_t(3)); }); });
(void)({ const Value t90332 = p3_47767; ({ const Value t90333[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_47768, Value(0.012)}; invoke(t90332, NM(117), SITE(58209), t90333, uint32_t(3)); }); });
(void)({ const Value t90334 = p3_47767; ({ const Value t90335[] = {TX(4378), c2_47768, Value(0.0)}; invoke(t90334, NM(550), SITE(58210), t90335, uint32_t(3)); }); });
(void)({ const Value t90336 = p3_47767; ({ const Value t90337[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_47768, Value(0.014)}; invoke(t90336, NM(117), SITE(58211), t90337, uint32_t(3)); }); });
(void)({ const Value t90338 = p3_47767; ({ const Value t90339[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4379), Value(0.0)}; invoke(t90338, NM(549), SITE(58212), t90339, uint32_t(6)); }); });
return undefined;
}
// function 179668
Value w6303(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48154 = c.fn->held_()[0]; const double L5_48153 = num(c.fn->held_()[1]);   
return ({ const Value t91573[] = {p3_48154, Value(L5_48153), TX(4484)}; call(G.spanner_2439, undefined, t91573, uint32_t(3)); });
}
// view 180973
Value w6414(const Call& c) { (void)c;   const bool v_48457 = truthy(c.fn->held_()[0]); const Value G22_48456 = c.fn->held_()[1]; const Value P15_48455 = c.fn->held_()[2];  Value t_48465 = c[0]; 
return ((v_48457 && less(t_48465, Value(7.0), 1)) ? listed({Value((num(get(G22_48456, NM(2134), SITE(59301))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_48455, NM(186), SITE(59302)), Value(1.15), Value(1.35)}));
}
// fx 181043
Value w6437(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48521 = c.fn->held_()[0]; const Value t_48529 = c.fn->held_()[1]; const double len3_48524 = num(c.fn->held_()[2]); const double dx_48530 = num(c.fn->held_()[3]);  Value x__48533 = c[0]; Value V5_48534 = c[1]; 
return ({ const Value t92447[] = {x__48533, V5_48534, G22_48521, t_48529, Value((0.6 * (1.0 - (0.5 * num(({ const Value t92448[] = {t_48529, Value(6.0), Value(len3_48524)}; call(G.S37_6195, undefined, t92448, uint32_t(3)); })))))), Value(dx_48530)}; call(G.fumes2_6228, undefined, t92447, uint32_t(6)); });
}
// at 181098
Value w6459(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_48598 = num(c.fn->held_()[0]); const Value d_48602 = c.fn->held_()[1]; const Value P15_48596 = c.fn->held_()[2]; const Value G22_48597 = c.fn->held_()[3];  Value t_48606 = c[0]; 
Value dx_48607 = f6457(t_48606, hit3_48598); double push_48608 = ({ Value t92562 = ({ const Value t92560[] = {t_48606, Value(hit3_48598), Value((hit3_48598 + 0.3))}; call(G.S37_6195, undefined, t92560, uint32_t(3)); }); (num(t92562) * (1.0 - (0.25 * num(({ const Value t92561[] = {t_48606, Value((hit3_48598 + 0.3)), Value((hit3_48598 + 0.8))}; call(G.S37_6195, undefined, t92561, uint32_t(3)); }))))); }); Value M7_48609 = ({ const Value t92565 = listed({({ const Value t92563 = d_48602; ({ const Value t92564[] = {t_48606}; invoke(t92563, NM(81), SITE(59457), t92564, uint32_t(1)); }); })}); ({ const Value t92566[] = {global(NM(332), SITE(59458))}; invoke(t92565, NM(70), SITE(59459), t92566, uint32_t(1)); }); });
if (truthy(element(M7_48609, 0.0))) {
{
if ((({ Value t92567 = get(element(M7_48609, 0.0), NM(496), SITE(59460)); equal(t92567, ({ 0.0; undefined; })); }) && less(t_48606, Value(8.0), 0))) {
(void)({ const Value t92568 = TX(1400); set(element(M7_48609, 0.0), NM(84), t92568, SITE(59461)); t92568; });
(void)({ const Value t92569 = TX(4723); set(element(M7_48609, 0.0), NM(512), t92569, SITE(59462)); t92569; });
}
}
}
Value a2_48610 = ({ Value t92570 = listed({listed({Value(0.0), add(get(P15_48596, NM(595), SITE(59463)), Value(0.5)), TX(500)}), listed({Value(4.4), add(get(P15_48596, NM(595), SITE(59464)), Value(0.5)), TX(500)}), listed({Value(6.6), add(get(P15_48596, NM(186), SITE(59465)), Value(0.9)), TX(1234)}), listed({Value(9.0), add(get(P15_48596, NM(186), SITE(59466)), Value(0.9)), TX(1235)}), listed({Value(10.4), add(get(P15_48596, NM(186), SITE(59467)), Value(0.4)), TX(1234)})}); f6108(t_48606, TX(2775), t92570, made(SHAPE(272), {Value((-1.0))})); }); Value b_48611 = ({ Value t92571 = listed({listed({Value(0.0), add(get(P15_48596, NM(595), SITE(59468)), Value(1.2)), TX(500)}), listed({Value(5.0), add(get(P15_48596, NM(595), SITE(59469)), Value(1.2)), TX(500)}), listed({Value(7.4), add(get(P15_48596, NM(186), SITE(59470)), Value(2.0)), TX(1568)}), listed({Value(10.0), add(get(P15_48596, NM(186), SITE(59471)), Value(2.0)), TX(1235)})}); f6108(t_48606, TX(4724), t92571, made(SHAPE(272), {Value((-1.0))})); }); Value r4_48612 = ({ Value t92572 = listed({listed({Value(0.0), Value((num(get(P15_48596, NM(12), SITE(59472))) - 0.6)), TX(500)}), listed({Value(6.2), Value((num(get(P15_48596, NM(12), SITE(59473))) - 0.6)), TX(500)}), listed({Value(7.4), add(get(P15_48596, NM(117), SITE(59474)), Value(0.35)), TX(1209)}), listed({Value(8.9), add(get(P15_48596, NM(117), SITE(59475)), Value(0.35)), TX(1234)}), listed({Value(9.8), add(get(P15_48596, NM(117), SITE(59476)), Value(0.35)), TX(1442)}), listed({Value(10.6), add(get(P15_48596, NM(117), SITE(59477)), Value(0.35)), TX(1209)})}); f6108(t_48606, TX(3051), t92572, made(SHAPE(272), {Value(1.0)})); });
if (less(t_48606, Value(10.2), 1)) {
(void)({ const double t92573 = 1.0; set(r4_48612, NM(286), Value(t92573), SITE(59478)); t92573; });
}
if ((({ Value t92574 = get(r4_48612, NM(496), SITE(59479)); equal(t92574, ({ 0.0; undefined; })); }) || less(t_48606, Value(6.3), 1))) {
(void)({ const Value t92575 = TX(3051); set(r4_48612, NM(256), t92575, SITE(59480)); t92575; });
}
return made(SHAPE(1079), {made(SHAPE(1080), {dx_48607, Value((num(dx_48607) / 0.33)), Value((num(dx_48607) / 0.33)), Value(0.0), Value(false)}), ({ const Value t92577 = ({ Arr* t92576 = array(4); spread(t92576, M7_48609); t92576->push(a2_48610); t92576->push(b_48611); t92576->push(r4_48612); Value{t92576}; }); ({ const Value t92578[] = {Value(function(w6460, "", 1, {P15_48596}, 2))}; invoke(t92577, NM(70), SITE(59481), t92578, uint32_t(1)); }); }), listed({Value(function(w6461, "", 1, {P15_48596, Value(push_48608)}, 2))}), listed({Value(function(w6462, "", 1, {P15_48596, Value(push_48608), t_48606}, 2))}), Value(function(w6465, "fx", 2, {Value(hit3_48598), t_48606, G22_48597, P15_48596}, 2))});
}
// function 181203
Value w6500(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48715 = c[0]; 
(void)({ const Value t92754 = p2_48715; ({ const Value t92755[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4448), G.INK14_6194, Value(0.03)}; invoke(t92754, NM(61), SITE(59605), t92755, uint32_t(7)); }); });
(void)({ const Value t92756 = p2_48715; ({ const Value t92757[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1864)}; invoke(t92756, NM(61), SITE(59606), t92757, uint32_t(5)); }); });
return undefined;
}
// booth 181389
Value f6534(Value c2_48849, Value from4_48850, Value wild3_48851) { Globals& G = *now_; 
const Value t93015 = c2_48849; needObject(t93015); Value G22_48852 = get(t93015, NM(703), SITE(59789)); Value col_48853 = (truthy(wild3_48851) ? get(({ Value t93018 = G.WILD_374; element(t93018, ({ const Value t93016 = get(c2_48849, NM(1223), SITE(59790)); ({ const Value t93017[] = {Value(2.0)}; invoke(t93016, NM(74), SITE(59791), t93017, uint32_t(1)); }); })); }), NM(186), SITE(59792)) : get(({ const Value t93019[] = {get(G22_48852, NM(495), SITE(59793)), get(c2_48849, NM(1223), SITE(59794))}; call(G.paintOf_378, undefined, t93019, uint32_t(2)); }), NM(186), SITE(59795))); double A3_48854 = 1.52; double B14_48855 = 3.08; Value way4_48856 = f6522(G22_48852, 0.16, A3_48854, (A3_48854 + 0.06), (B14_48855 - 0.06)); Value look7_48857 = (truthy(wild3_48851) ? made(SHAPE(1110), {TX(4776), Value(0.0), TX(4777), Value(0.95)}) : made(SHAPE(1111), {TX(4778), Value(0.45), TX(4449)})); Value base11_48858 = ({ Obj* t93020 = object(4); copyInto(t93020, G.WHITE35_6246); copyInto(t93020, look7_48857); t93020->put(NM(898), Value(1.0)); t93020->put(NM(512), TX(4779)); Value{t93020}; }); double wx_48859 = (num(get(G22_48852, NM(394), SITE(59796))) - 0.8); double high4_48860 = Jmax(2.95, num(add(get(G22_48852, NM(227), SITE(59797)), Value(0.75)))); Value lx2_48861 = ({ Value t93021 = get(G22_48852, NM(166), SITE(59798)); add(t93021, Value((truthy(get(G22_48852, NM(461), SITE(59799))) ? 0.75 : 0.62))); });
Value host5_48862 = made(SHAPE(1112), {get(c2_48849, NM(425), SITE(59800)), Value((wx_48859 + 0.4)), Value((-1.0)), TX(1396), Value(1.0), Value(1.0)});
Value scene3_48863 = Value(function(w6535, "scene3", 7, {G22_48852, Value(high4_48860), Value(wx_48859), host5_48862}, 2));
return made(SHAPE(1098), {TX(557), Value(4.9), listed({Value(0.16), Value((B14_48855 - 0.02))}), listed({Value(A3_48854), Value(B14_48855)}), Value(function(w6536, "view", 1, {G22_48852, Value(B14_48855)}, 2)), listed({listed({Value(0.5), get(c2_48849, NM(425), SITE(59801)), (truthy(wild3_48851) ? TX(2236) : TX(4780))})}), listed({listed({Value(0.0), TX(4780), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1213), Value(0.0), Value(0.5), Value((A3_48854 - 0.02))}), listed({Value((A3_48854 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((B14_48855 - 0.06))}), listed({Value((B14_48855 + 0.15)), TX(4250)})}), Value(function(w6537, "at", 1, {Value(B14_48855), way4_48856, base11_48858, Value(A3_48854), from4_48850, scene3_48863, host5_48862, G22_48852, col_48853, lx2_48861}, 0))});
}
// function 181643
Value w6585(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_49067 = num(c.fn->held_()[0]); const double L5_49068 = num(c.fn->held_()[1]); const double pump_49062 = num(c.fn->held_()[2]); const Value i_49071 = c.fn->held_()[3]; const Value y_49060 = c.fn->held_()[4]; const Value s2_49072 = c.fn->held_()[5]; const Value G22_49059 = c.fn->held_()[6];  Value p2_49073 = c[0]; 
Value e_49074 = ({ const Value t93433[] = {p2_49073, made(SHAPE(1131), {Value(arm3_49067), Value(L5_49068), Value(pump_49062)})}; call(G.hoist_2431, undefined, t93433, uint32_t(2)); });
if (!equal(i_49071, ({ 0.0; undefined; }))) {
{
(void)({ const Value t93434[] = {p2_49073, e_49074, listed({element(e_49074, 0.0), add(add(y_49060, ({ const Value t93435 = get(s2_49072, NM(542), SITE(60012)); !t93435.none() ? t93435 : get(G22_49059, NM(542), SITE(60013)); })), Value(0.12))})}; call(G.chain2_2432, undefined, t93434, uint32_t(3)); });
const Value t93437 = listOf(({ const Value t93436[] = {i_49071}; call(G.engineSize_2425, undefined, t93436, uint32_t(1)); })); Value W9_49075 = element(t93437, 0.0);
(void)({ const Value t93438[] = {p2_49073, listed({element(e_49074, 0.0), add(add(y_49060, ({ const Value t93439 = get(s2_49072, NM(542), SITE(60014)); !t93439.none() ? t93439 : get(G22_49059, NM(542), SITE(60015)); })), Value(0.12))}), listed({Value(({ Value t93440 = element(e_49074, 0.0); (num(t93440) - (num(W9_49075) * 0.28)); })), Value((num(add(y_49060, ({ const Value t93441 = get(s2_49072, NM(542), SITE(60016)); !t93441.none() ? t93441 : get(G22_49059, NM(542), SITE(60017)); }))) - 0.02))})}; call(G.chain2_2432, undefined, t93438, uint32_t(3)); });
(void)({ const Value t93442[] = {p2_49073, listed({element(e_49074, 0.0), add(add(y_49060, ({ const Value t93443 = get(s2_49072, NM(542), SITE(60018)); !t93443.none() ? t93443 : get(G22_49059, NM(542), SITE(60019)); })), Value(0.12))}), listed({({ Value t93444 = element(e_49074, 0.0); add(t93444, Value((num(W9_49075) * 0.28))); }), Value((num(add(y_49060, ({ const Value t93445 = get(s2_49072, NM(542), SITE(60020)); !t93445.none() ? t93445 : get(G22_49059, NM(542), SITE(60021)); }))) - 0.02))})}; call(G.chain2_2432, undefined, t93442, uint32_t(3)); });
}
}
return undefined;
}
// at 181763
Value w6617(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49174 = c.fn->held_()[0]; const double mx_49177 = num(c.fn->held_()[1]); const double wx_49178 = num(c.fn->held_()[2]); const double wy_49179 = num(c.fn->held_()[3]); const bool cage_49180 = truthy(c.fn->held_()[4]);  Value t_49181 = c[0]; 
Value arc2_49182 = ({ const Value t93624 = ({ const Value t93622[] = {t_49181, Value(0.5), Value(1.5)}; call(G.on9_6254, undefined, t93622, uint32_t(3)); }); truthy(t93624) ? t93624 : ({ const Value t93623[] = {t_49181, Value(1.8), Value(3.0)}; call(G.on9_6254, undefined, t93623, uint32_t(3)); }); }); double f3_49183 = (truthy(arc2_49182) ? (0.55 + (0.45 * std::fabs(({ double t93625 = std::sin((num(t_49181) * 91.0)); (t93625 * std::sin(((num(t_49181) * 57.0) + 1.0))); })))) : 0.0); Value m3_49184 = ({ Value t93626 = get(c2_49174, NM(425), SITE(60115)); Value t93627 = listed({listed({Value(0.0), Value(mx_49177), TX(2327), made(SHAPE(1137), {TX(4823), Value(1.0)})}), listed({Value(3.2), Value(mx_49177), TX(2327), made(SHAPE(181), {TX(4241)})}), listed({Value(4.1), Value(mx_49177), TX(4243)})}); f6108(t_49181, t93626, t93627, made(SHAPE(272), {Value(1.0)})); });
if (less(t_49181, Value(3.2), 0)) {
(void)f6109(m3_49184, Value((wx_49178 - 0.16)), Value(((wy_49179 + 0.02) + (0.012 * std::sin((num(t_49181) * 21.0))))), undefined);
} else {
(void)f6109(m3_49184, Value((wx_49178 - 0.14)), Value(((wy_49179 + 0.03) + (0.04 * num(({ const Value t93628[] = {Value(Jmin(num(t_49181), 4.1)), Value(3.27)}; call(G.swing2_6030, undefined, t93628, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1138), {made(SHAPE(1139), {Value(1.0), ({ const Value t93629[] = {Value((num(t_49181) / 3.0))}; call(G.clamp51_6250, undefined, t93629, uint32_t(1)); }), Value(cage_49180), Value(f3_49183)}), listed({m3_49184}), made(SHAPE(1140), {Value(wx_49178), Value(wy_49179), Value(f3_49183)}), Value(function(w6618, "fx", 3, {arc2_49182, Value(wx_49178), Value(wy_49179), t_49181}, 2))});
}
// at 181854
Value w6636(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49254 = c.fn->held_()[0]; const Value d_49258 = c.fn->held_()[1]; const Value G22_49257 = c.fn->held_()[2]; const Value far8_49266 = c.fn->held_()[3]; const double y02_49262 = num(c.fn->held_()[4]); const double y12_49263 = num(c.fn->held_()[5]); const double s2_49264 = num(c.fn->held_()[6]); const double away3_49267 = num(c.fn->held_()[7]); const Value mx_49265 = c.fn->held_()[8]; const double F6_49260 = num(c.fn->held_()[9]); const Value X_49261 = c.fn->held_()[10]; const double up6_49259 = num(c.fn->held_()[11]); const Value i1_49255 = c.fn->held_()[12]; const Value i2_49256 = c.fn->held_()[13];  Value t_49269 = c[0]; 
bool old3_49270 = less(t_49269, Value(3.75), 0); Value o_49271 = ({ const Value t93745[] = {t_49269, c2_49254, d_49258, Value(({ Value t93746 = (less(d_49258, Value(0.0), 1) ? get(G22_49257, NM(394), SITE(60201)) : get(G22_49257, NM(166), SITE(60202))); (num(t93746) - (num(d_49258) * 0.5)); }))}; call(G.onlooker_6267, undefined, t93745, uint32_t(4)); }); bool run9_49272 = less(t_49269, Value(10.6), 1); Value turn8_49273 = ({ const Value t93747[] = {t_49269, Value(9.7), Value(10.6)}; call(G.on9_6254, undefined, t93747, uint32_t(3)); });
if (less(t_49269, Value(8.7), 3)) {
return made(SHAPE(1145), {made(SHAPE(1146), {Value((truthy(turn8_49273) ? (std::sin((num(t_49269) * 24.0)) * 0.018) : (run9_49272 ? ({ double t93748 = (std::sin((num(t_49269) * 61.0)) * 0.012); (t93748 * (1.0 + (2.0 * std::exp(((-(num(t_49269) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_49272)}), listed({({ const Value t93749[] = {t_49269, c2_49254, far8_49266, d_49258}; call(G.standBack_6266, undefined, t93749, uint32_t(4)); }), o_49271}), (run9_49272 ? made(SHAPE(927), {Value((num(t_49269) - 10.6))}) : null)});
}
Value y_49274 = (old3_49270 ? ({ const Value t93750[] = {Value(y02_49262), Value(y12_49263), ({ const Value t93751[] = {t_49269, Value(0.9), Value(2.1)}; call(G.S39_6253, undefined, t93751, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93750, uint32_t(3)); }) : ({ const Value t93752[] = {Value(y12_49263), Value(y02_49262), Value((num(({ Value t93757 = ({ Value t93755 = ({ const Value t93753[] = {t_49269, Value(5.14), Value(5.5)}; call(G.S39_6253, undefined, t93753, uint32_t(3)); }); add(t93755, ({ const Value t93754[] = {t_49269, Value(5.6), Value(5.96)}; call(G.S39_6253, undefined, t93754, uint32_t(3)); })); }); add(t93757, ({ const Value t93756[] = {t_49269, Value(6.06), Value(6.42)}; call(G.S39_6253, undefined, t93756, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_6249, undefined, t93752, uint32_t(3)); })); double u_49275 = ((s2_49264 * away3_49267) * num((old3_49270 ? ({ const Value t93758[] = {t_49269, Value(2.3), Value(3.6)}; call(G.S39_6253, undefined, t93758, uint32_t(3)); }) : Value((1.0 - num(({ const Value t93759[] = {t_49269, Value(3.8), Value(5.0)}; call(G.S39_6253, undefined, t93759, uint32_t(3)); }))))))); double jack2_49276 = ((old3_49270 || less(t_49269, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t93760[] = {t_49269, Value(7.9), Value(8.5)}; call(G.S39_6253, undefined, t93760, uint32_t(3)); })) * s2_49264) * 0.5)); bool bolts2_49277 = (old3_49270 ? less(t_49269, Value(0.85), 0) : less(t_49269, Value(6.7), 1)); Value m3_49278 = made(SHAPE(1147), {get(c2_49254, NM(425), SITE(60203)), add(add(mx_49265, Value(u_49275)), Value(jack2_49276)), Value((-s2_49264)), t_49269, Value(F6_49260), (bolts2_49277 ? TX(283) : TX(4391)), (bolts2_49277 ? TX(4241) : ({ 0.0; undefined; }))});
if (bolts2_49277) {
(void)({ Value t93762 = add(X_49261, Value((s2_49264 * 0.24))); f6109(m3_49278, t93762, Value((Jmin((y02_49262 + 0.06), (F6_49260 + 1.9)) + (0.035 * num(({ const Value t93761[] = {t_49269, Value((old3_49270 ? 0.02 : 6.72))}; call(G.swing2_6030, undefined, t93761, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t93763 = add(add(X_49261, Value(u_49275)), Value((s2_49264 * 0.42))); Value t93764 = add(y_49274, Value(0.14)); f6109(m3_49278, t93763, t93764, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t93767 = ({ const Value t93765[] = {t_49269, Value(2.3), Value(3.6)}; call(G.on9_6254, undefined, t93765, uint32_t(3)); }); truthy(t93767) ? t93767 : ({ const Value t93766[] = {t_49269, Value(3.8), Value(5.0)}; call(G.on9_6254, undefined, t93766, uint32_t(3)); }); }))) {
(void)({ const double t93768 = ((-u_49275) * 4.2); set(m3_49278, NM(496), Value(t93768), SITE(60204)); t93768; });
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_49259)}), Value(up6_49259), Value(!truthy(up6_49259)), listed({m3_49278, o_49271}), listed({Value(function(w6637, "", 1, {X_49261, Value(u_49275), Value(jack2_49276), Value(F6_49260), Value(y02_49262), Value(y12_49263), t_49269, y_49274, Value(old3_49270), i1_49255, i2_49256, c2_49254, G22_49257}, 2))})});
}
// function 184364
Value w6688(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49526 = c.fn->held_()[0]; const Value what_49524 = c.fn->held_()[1];  Value p_49529 = c[0]; 
return ({ const Value t94239[] = {p_49529, x_49526, Value(1.13), what_49524}; call(G.over23_6357, undefined, t94239, uint32_t(4)); });
}
// function 184510
Value w6729(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49673 = c.fn->held_()[0]; const Value Y_49672 = c.fn->held_()[1]; const double h4_49657 = num(c.fn->held_()[2]); const bool open11_49682 = truthy(c.fn->held_()[3]); const bool first4_49655 = truthy(c.fn->held_()[4]); const double g_49676 = num(c.fn->held_()[5]); const double land2_49680 = num(c.fn->held_()[6]); const double ly2_49681 = num(c.fn->held_()[7]); const Value t_49666 = c.fn->held_()[8]; const Value P15_49653 = c.fn->held_()[9];  Value p_49684 = c[0]; 
(void)({ const Value t94489 = p_49684; ({ const Value t94490[] = {X_49673, Y_49672, Value(function(w6730, "", 1, {Value(h4_49657), Value(open11_49682), Value(first4_49655)}, 2))}; invoke(t94489, NM(664), SITE(60754), t94490, uint32_t(3)); }); });
if (open11_49682) {
(void)({ const Value t94491 = p_49684; ({ const Value t94492[] = {((g_49676 < land2_49680) ? add(X_49673, Value((0.5 * g_49676))) : ({ Value t94494 = add(X_49673, Value((0.5 * land2_49680))); add(t94494, Value((0.22 * num(({ const Value t94493[] = {Value(((g_49676 - land2_49680) / 0.6))}; call(G.clamp55_6361, undefined, t94493, uint32_t(1)); }))))); })), Value(ly2_49681), Value(function(w6731, "", 1, {Value(h4_49657)}, 2)), Value(((g_49676 < land2_49680) ? (g_49676 * 5.0) : (land2_49680 * 5.0)))}; invoke(t94491, NM(664), SITE(60755), t94492, uint32_t(4)); }); });
}
if (!first4_49655) {
{ Box* n3_49687 = box(Value(0.0));
for (bool t94495 = false;; t94495 = true) { if (t94495) { n3_49687 = box(n3_49687->v); (n3_49687->v = Value((num(n3_49687->v) + 1.0)));
 } if (!less(n3_49687->v, Value(34.0), 0)) break;
{
double s2_49688 = ({ double t94496 = (num(t_49666) - 2.6); (t94496 - (Jmod(num(n3_49687->v), 9.0) * 0.16)); });
if ((s2_49688 < 0.0)) {
continue;
}
double yy_49689 = (3.1 - (s2_49688 * (0.55 + (Jmod(num(n3_49687->v), 5.0) * 0.1))));
if ((yy_49689 > 0.02)) {
(void)({ const Value t94497 = p_49684; ({ const Value t94498[] = {Value(({ double t94500 = ({ double t94499 = (num(get(P15_49653, NM(61), SITE(60756))) - 0.8); (t94499 + ((Jmod((num(n3_49687->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t94500 + (0.1 * std::sin(num(add(Value((s2_49688 * 3.0)), n3_49687->v))))); })), Value(yy_49689), Value(function(w6732, "", 1, {Value(reinterpret_cast<uint64_t>(n3_49687), 0)}, 2)), add(Value((s2_49688 * 4.0)), n3_49687->v)}; invoke(t94497, NM(664), SITE(60757), t94498, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 184590
Value w6749(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49730 = c.fn->held_()[0]; const double B14_49726 = num(c.fn->held_()[1]); const Value d_49719 = c.fn->held_()[2];  Value p3_49751 = c[0]; 
return ({ const Value t94578[] = {p3_49751, Value(0.46), made(SHAPE(1179), {Value(less(t_49730, Value(B14_49726), 1)), Value(toStr(get(d_49719, NM(126), SITE(60806))))})}; call(G.trophy_6369, undefined, t94578, uint32_t(3)); });
}
// letGrip 196608
Value f6893() { Globals& G = *now_; 
Value e_50270 = G.focusOn_7124;
(void)(G.grip_7125 = false);
if (truthy(({ const Value t96527[] = {e_50270}; call(G.typing_7127, undefined, t96527, uint32_t(1)); }))) {
{
(void)({ const Value t96528 = e_50270; ({ const Value t96529[] = {({ const Value t96530[] = {TX(5213), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(62760)), t96530, uint32_t(2)); })}; invoke(t96528, NM(2608), SITE(62761), t96529, uint32_t(1)); }); });
if (truthy(get(e_50270, NM(2016), SITE(62762)))) {
(void)({ const Value t96531 = e_50270; ({ const Value t96532[] = {({ const Value t96533[] = {TX(5214), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(62763)), t96533, uint32_t(2)); })}; invoke(t96531, NM(2608), SITE(62764), t96532, uint32_t(1)); }); });
}
if (truthy(get(e_50270, NM(2016), SITE(62765)))) {
{
(void)({ const Value t96534 = e_50270; invoke(t96534, NM(1399), SITE(62766), nullptr, uint32_t(0)); });
if (truthy(get(e_50270, NM(2016), SITE(62767)))) {
(void)({ Value t96536; t96536 = ({ const Value t96537 = e_50270; const Value t96538 = get(t96537, NM(2609), SITE(62768)); if (t96538.none()) goto L96535; call(t96538, t96537, nullptr, uint32_t(0)); }); L96535: t96536; });
}
}
}
}
}
return undefined;
}
// greetings 197677
Value f6914(Value again4_50396) { Globals& G = *now_; if (missing(again4_50396)) again4_50396 = Value(false); 
if (truthy(G.hello_6984)) {
return undefined;
}
Value runs5_50397 = get(G.S43_6763, NM(2547), SITE(63947));
if (truthy(runs5_50397)) {
{
(void)({ const Value t97571[] = {Value(0.0)}; call(G.setGas_6831, undefined, t97571, uint32_t(1)); });
(void)({ const Value t97572[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t97572, uint32_t(1)); });
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6941, undefined, nullptr, uint32_t(0));
(void)({ const Value t97573[] = {Value(false)}; call(G.horn2_6889, undefined, t97573, uint32_t(1)); });
(void)({ const Value t97574 = G.rum_7151; invoke(t97574, NM(780), SITE(63948), nullptr, uint32_t(0)); });
(void)({ const Value t97575 = G.host4_6744; ({ const Value t97576[] = {Value(true)}; invoke(t97575, NM(1568), SITE(63949), t97576, uint32_t(1)); }); });
}
}

(void)(G.hello_6984 = ({ const Value t97577[] = {({ const Value t97578[] = {TX(5363)}; call(G.__6736, undefined, t97578, uint32_t(1)); }), made(SHAPE(1249), {again4_50396, Value((!truthy(again4_50396) && !!truthy(({ const Value t97579 = G.store4_5146; ({ const Value t97580[] = {TX(5364), Value(0.0)}; invoke(t97579, NM(75), SITE(63950), t97580, uint32_t(2)); }); })))), G.LANDS6_5545, G.PADPIC_7032, Value(function(w6916, "still", 0, {}, 2)), ({ Obj* t97581 = object(2); accessor(t97581, NM(2640), Value(function(w6917, "angle", 0, {}, 0)), false); t97581->put(NM(774), Value(function(w6918, "ask", 0, {}, 0))); Value{t97581}; }), Value(function(w6919, "pad", 0, {}, 2)), Value(function(w6920, "moved", 0, {}, 2)), Value(function(w6921, "done", 1, {runs5_50397}, 0))})}; construct(G.Hello_5583, t97577, uint32_t(2)); }));
return undefined;
}
// function 1184
Value w7108(const Call& c) { (void)c;     Value c2_51026 = c[0]; 
return Value((!equal(element(c2_51026, 0.0), TX(199)) && !equal(element(c2_51026, 0.0), TX(3024))));
}
// Y 1458
double f7149(Value r4_51210, Value h4_51197, double foot8_51199, Value red_51200) { 
return ({ double t99532 = (num(h4_51197) - foot8_51199); (t99532 - ({ double t99531 = (num(r4_51210) / (num(red_51200) * 1.08)); (t99531 * ((num(h4_51197) - foot8_51199) - 6.0)); })); });
}
// figured 1515
Value w7158(const Call& c) { (void)c;   const Value SANS3_51232 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value mix40_51219 = c.fn->held_()[2]; const Value U2_51229 = c.fn->held_()[3];  Value p_51269 = c[0]; Value x_51270 = c[1]; Value y_51271 = c[2]; Value r4_51272 = c[3]; Value km_51273 = c[4]; const Value t99582 = c[5]; needObject(t99582); Value a0_51274 = get(t99582, NM(2730), SITE(65819)); Value a1_51275 = get(t99582, NM(2731), SITE(65820)); Value t99583 = get(t99582, NM(597), SITE(65821)); if (t99583.undef()) t99583 = Value(20.0); Value every2_51276 = t99583; Value t99584 = get(t99582, NM(140), SITE(65822)); if (t99584.undef()) t99584 = Value(9.0); Value h4_51277 = t99584; Value t99585 = get(t99582, NM(190), SITE(65823)); if (t99585.undef()) t99585 = TX(5520); Value ink2_51278 = t99585; Value t99586 = get(t99582, NM(268), SITE(65824)); if (t99586.undef()) t99586 = SANS3_51232; Value st6_51279 = t99586; Value t99587 = get(t99582, NM(664), SITE(65825)); if (t99587.undef()) t99587 = Value(0.7); Value q2_51280 = t99587; Value t99588 = get(t99582, NM(207), SITE(65826)); if (t99588.undef()) t99588 = listed({Value(0.15), Value(0.1)}); Value L5_51281 = t99588; Value t99589 = get(t99582, NM(997), SITE(65827)); if (t99589.undef()) t99589 = listed({Value(2.6), Value(1.6)}); Value W9_51282 = t99589; Value t99590 = get(t99582, NM(162), SITE(65828)); if (t99590.undef()) t99590 = Value(999.0); Value thin4_51283 = t99590; Value t99591 = get(t99582, NM(1960), SITE(65829)); if (t99591.undef()) t99591 = Value(0.34); Value fit5_51284 = t99591; Value t99592 = get(t99582, NM(1757), SITE(65830)); if (t99592.undef()) t99592 = Value(0.0); Value skip_51285 = t99592; Value t99593 = get(t99582, NM(481), SITE(65831)); if (t99593.undef()) t99593 = Value(0.0); Value base11_51286 = t99593; 
Value top3_51287 = f7156(km_51273, U2_51229); Value from4_51288 = (f7155(U2_51229) ? Value(0.0) : base11_51286); double n3_51289 = (num(top3_51287) / 10.0); double H7_51290 = Jmax(num(h4_51277), (7.0 / num(get(p_51269, NM(152), SITE(65832)))));

Value l_51295 = f7161(every2_51276, thin4_51283, n3_51289, skip_51285, from4_51288);
for (Walk t99594(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t99594.next();) { Value e_51314 = t99594.now();
{
if (truthy(f7162(l_51295, H7_51290, clk2_51218, mix40_51219, a0_51274, a1_51275, n3_51289, x_51270, r4_51272, q2_51280, y_51271, st6_51279, fit5_51284))) {
break;
}
if (less(e_51314, every2_51276, 3)) {
(void)(l_51295 = f7161(e_51314, Value(999.0), n3_51289, skip_51285, from4_51288));
}
}
}
{ double i_51315 = 0.0;
for (; (i_51315 <= n3_51289); (i_51315 = (i_51315 + 1.0))) {
{
Value a2_51316 = ({ const Value t99596[] = {({ const Value t99597[] = {a0_51274, a1_51275, Value((i_51315 / n3_51289))}; call(mix40_51219, undefined, t99597, uint32_t(3)); })}; call(clk2_51218, undefined, t99596, uint32_t(1)); }); double c2_51317 = std::cos(num(a2_51316)); double s2_51318 = std::sin(num(a2_51316)); double b_51319 = Jmod(i_51315, 2.0);
(void)({ const Value t99598 = p_51269; ({ const Value t99599[] = {ink2_51278, element(W9_51282, b_51319), add(x_51270, Value((c2_51317 * num(r4_51272)))), add(y_51271, Value((s2_51318 * num(r4_51272)))), add(x_51270, Value(({ double t99600 = (c2_51317 * num(r4_51272)); (t99600 * (1.0 - num(element(L5_51281, b_51319)))); }))), add(y_51271, Value(({ double t99601 = (s2_51318 * num(r4_51272)); (t99601 * (1.0 - num(element(L5_51281, b_51319)))); })))}; invoke(t99598, NM(49), SITE(65833), t99599, uint32_t(6)); }); });
}
} }
for (Walk t99602(l_51295); t99602.next();) { Value i_51320 = t99602.now();
{
const Value t99603 = listOf(f7160(i_51320, clk2_51218, mix40_51219, a0_51274, a1_51275, n3_51289, x_51270, r4_51272, q2_51280, y_51271)); Value a2_51321 = element(t99603, 0.0); Value b_51322 = element(t99603, 1.0);
(void)({ const Value t99604 = p_51269; ({ const Value t99605[] = {Value(toStr(Value((num(i_51320) * 10.0)))), a2_51321, b_51322, h4_51277, ink2_51278, ({ Obj* t99606 = object(2); copyInto(t99606, st6_51279); t99606->put(NM(1960), Value((num(r4_51272) * num(fit5_51284)))); Value{t99606}; })}; invoke(t99604, NM(2732), SITE(65834), t99605, uint32_t(6)); }); });
}
}
return undefined;
}
// max 2168
Value w7207(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 2265
Value w7215(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51224 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value oilP2_51221 = c.fn->held_()[2]; const Value clk2_51218 = c.fn->held_()[3]; const Value clamp64_51220 = c.fn->held_()[4]; const Value SOFT11_51236 = c.fn->held_()[5]; const Value TOP17_51240 = c.fn->held_()[6]; const Value bodyOf3_51230 = c.fn->held_()[7]; const Value U2_51229 = c.fn->held_()[8];  Value p_51654 = c[0]; Value S44_51655 = c[1]; Value D11_51656 = c[2]; Value v_51657 = c[3]; 
Value t_51658 = get(v_51657, NM(174), SITE(66442)); Value N8_51659 = TX(5801); Value hub2_51660 = TX(5802);
(void)({ const Value t100663 = listed({({ const Value t100660[] = {t_51658, D11_51656}; call(fuel2_51224, undefined, t100660, uint32_t(2)); }), ({ const Value t100661[] = {t_51658}; call(water5_51223, undefined, t100661, uint32_t(1)); }), ({ const Value t100662[] = {t_51658}; call(oilP2_51221, undefined, t100662, uint32_t(1)); })}); ({ const Value t100664[] = {Value(function(w7216, "", 2, {p_51654, clk2_51218, clamp64_51220, N8_51659, hub2_51660, self}, 2))}; invoke(t100663, NM(21), SITE(66443), t100664, uint32_t(1)); }); });
(void)f7152(p_51654, get(v_51657, NM(1110), SITE(66444)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ Value t100667 = get(v_51657, NM(38), SITE(66445)); f7152(p_51654, t100667, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t100665 = v_51657; ({ const Value t100666[] = {TX(5515), TX(5536)}; invoke(t100665, NM(190), SITE(66446), t100666, uint32_t(2)); }); }), undefined, SOFT11_51236); });
for (Walk t100668(listed({listed({Value((-96.0)), ({ const Value t100670[] = {Value(((-132.0) + (264.0 * num(f7157(v_51657, f7153(D11_51656, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t100670, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t100671 = p_51654; ({ const Value t100672[] = {S44_51655, get(v_51657, NM(0), SITE(66447))}; invoke(t100671, NM(1502), SITE(66448), t100672, uint32_t(2)); }); })})})); t100668.next();) { const Value t100669 = listOf(t100668.now()); Value X_51665 = element(t100669, 0.0); Value w_51666 = element(t100669, 1.0);
{
(void)({ const Value t100673 = p_51654; ({ const Value t100674[] = {X_51665, Value((-6.0)), w_51666, TX(5537), Value(52.0), Value(3.8), N8_51659, Value(8.0)}; invoke(t100673, NM(1512), SITE(66449), t100674, uint32_t(8)); }); });
(void)({ const Value t100675 = p_51654; ({ const Value t100676[] = {X_51665, Value((-6.0)), Value(7.4), hub2_51660}; invoke(t100675, NM(349), SITE(66450), t100676, uint32_t(4)); }); });
(void)({ const Value t100677 = p_51654; ({ const Value t100678[] = {X_51665, Value((-6.0)), Value(7.4), Value(1.0), TX(5803)}; invoke(t100677, NM(48), SITE(66451), t100678, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2827
Value w7261(const Call& c) { (void)c;     Value r4_51999 = c[0]; 
return Value((std::ceil(((num(r4_51999) * 1.1) / 1000.0)) * 1000.0));
}
// live 2927
Value w7269(const Call& c) { (void)c; Value self = c.self;  const Value water5_51223 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2];  Value p_52068 = c[0]; Value S44_52069 = c[1]; Value D11_52070 = c[2]; Value v_52071 = c[3]; 
Value t_52072 = get(v_52071, NM(174), SITE(67026)); Value N8_52073 = TX(5980); Value R03_52074 = TX(5981); Value off3_52075 = TX(5982); Value on14_52076 = listed({Value(!!truthy(get(t_52072, NM(2696), SITE(67027)))), ({ const Value t101660 = get(v_52071, NM(220), SITE(67028)); !truthy(t101660) ? t101660 : Value(less(({ const Value t101659 = get(t_52072, NM(2694), SITE(67029)); !t101659.none() ? t101659 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t101662 = get(v_52071, NM(220), SITE(67030)); !truthy(t101662) ? t101662 : Value(less(({ const Value t101661 = get(t_52072, NM(2695), SITE(67031)); truthy(t101661) ? t101661 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t101663 = get(self, NM(207), SITE(67032)); ({ const Value t101664[] = {Value(function(w7270, "", 2, {p_52068, v_52071, on14_52076}, 2))}; invoke(t101663, NM(21), SITE(67033), t101664, uint32_t(1)); }); });
(void)({ const Value t101665 = p_52068; ({ const Value t101666[] = {get(v_52071, NM(1110), SITE(67034)), Value(110.0), Value(39.0), Value(21.0), R03_52074, off3_52075, made(SHAPE(1331), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t101665, NM(2739), SITE(67035), t101666, uint32_t(7)); }); });
(void)({ const Value t101667 = p_52068; ({ const Value t101668[] = {(truthy(get(v_52071, NM(220), SITE(67037))) ? Value(Jround(num(({ const Value t101669 = get(t_52072, NM(2585), SITE(67036)); !t101669.none() ? t101669 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R03_52074, off3_52075, made(SHAPE(1331), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t101667, NM(2739), SITE(67038), t101668, uint32_t(7)); }); });
(void)({ const Value t101670 = p_52068; ({ const Value t101671[] = {get(v_52071, NM(38), SITE(67039)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t101672 = v_52071; ({ const Value t101673[] = {R03_52074, TX(5983)}; invoke(t101672, NM(190), SITE(67040), t101673, uint32_t(2)); }); }), off3_52075, made(SHAPE(1332), {Value(20.0), Value(0.08)})}; invoke(t101670, NM(2739), SITE(67041), t101671, uint32_t(7)); }); });
(void)({ const Value t101674 = p_52068; ({ const Value t101675[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101676[] = {t_52072}; call(water5_51223, undefined, t101676, uint32_t(1)); }), TX(5984)}; invoke(t101674, NM(2738), SITE(67042), t101675, uint32_t(7)); }); });
(void)({ const Value t101677 = p_52068; ({ const Value t101678[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101679[] = {Value((num(({ const Value t101680 = get(t_52072, NM(2695), SITE(67043)); truthy(t101680) ? t101680 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp64_51220, undefined, t101679, uint32_t(3)); }), TX(5984)}; invoke(t101677, NM(2738), SITE(67044), t101678, uint32_t(7)); }); });
(void)({ const Value t101681 = p_52068; ({ const Value t101682[] = {Value((-120.0)), Value((-30.0)), ({ const Value t101683[] = {Value(((-60.0) + (240.0 * num(({ const Value t101684[] = {Value((num((truthy(get(v_52071, NM(220), SITE(67046))) ? ({ const Value t101685 = get(t_52072, NM(2054), SITE(67045)); truthy(t101685) ? t101685 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp64_51220, undefined, t101684, uint32_t(3)); })))))}; call(clk2_51218, undefined, t101683, uint32_t(1)); }), TX(5537), Value(44.0), Value(4.0), N8_52073, Value(9.0)}; invoke(t101681, NM(1512), SITE(67047), t101682, uint32_t(8)); }); });
(void)({ const Value t101686 = p_52068; ({ const Value t101687[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5985)}; invoke(t101686, NM(349), SITE(67048), t101687, uint32_t(4)); }); });
(void)({ const Value t101688 = p_52068; ({ const Value t101689[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5595)}; invoke(t101688, NM(48), SITE(67049), t101689, uint32_t(5)); }); });
(void)({ const Value t101690 = p_52068; ({ const Value t101691[] = {Value(76.0), Value(2.0), ({ const Value t101692 = p_52068; ({ const Value t101693[] = {S44_52069, get(v_52071, NM(0), SITE(67050))}; invoke(t101692, NM(1502), SITE(67051), t101693, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(6.0), N8_52073, Value(15.0)}; invoke(t101690, NM(1512), SITE(67052), t101691, uint32_t(8)); }); });
(void)({ const Value t101694 = p_52068; ({ const Value t101695[] = {Value(76.0), Value(2.0), Value(14.0), TX(5985)}; invoke(t101694, NM(349), SITE(67053), t101695, uint32_t(4)); }); });
(void)({ const Value t101696 = p_52068; ({ const Value t101697[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5595)}; invoke(t101696, NM(48), SITE(67054), t101697, uint32_t(5)); }); });
return undefined;
}
// back 3013
Value w7277(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_52111 = c[0]; Value S44_52112 = c[1]; Value D11_52113 = c[2]; 
Value W9_52114 = TX(5772); Value st6_52115 = made(SHAPE(1269), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t101801 = p_52111; ({ const Value t101802[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t101803 = p_52111; ({ const Value t101804[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(6009), TX(6010), TX(6011)}; invoke(t101803, NM(335), SITE(67115), t101804, uint32_t(7)); }); }), TX(6012), Value(1.4)}; invoke(t101801, NM(581), SITE(67116), t101802, uint32_t(5)); }); });
{ double i_52116 = 0.0;
for (; (i_52116 < 60.0); (i_52116 = (i_52116 + 1.0))) {
(void)({ const Value t101806 = p_52111; ({ const Value t101807[] = {TX(6013), Value(0.7), Value(((-180.0) + Jmod((i_52116 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_52116 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_52116 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_52116 * 37.0), 14.0)))}; invoke(t101806, NM(49), SITE(67117), t101807, uint32_t(6)); }); });
} }
(void)({ const Value t101808 = p_52111; ({ const Value t101809[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5544), TX(6014), Value(1.0)}; invoke(t101808, NM(581), SITE(67118), t101809, uint32_t(5)); }); });
for (Walk t101810(({ Arr* t101812 = array(3); t101812->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t101812->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t101812, ({ const Value t101813 = get(self, NM(1253), SITE(67119)); ({ const Value t101814[] = {Value(function(w7278, "", 1, {}, 2))}; invoke(t101813, NM(16), SITE(67120), t101814, uint32_t(1)); }); })); Value{t101812}; })); t101810.next();) { const Value t101811 = listOf(t101810.now()); Value x_52118 = element(t101811, 0.0); Value y_52119 = element(t101811, 1.0); Value r4_52120 = element(t101811, 2.0);
{
(void)({ const Value t101815 = p_52111; ({ const Value t101816[] = {x_52118, y_52119, r4_52120, Value(1.4), TX(6015)}; invoke(t101815, NM(48), SITE(67121), t101816, uint32_t(5)); }); });
(void)({ const Value t101817 = p_52111; ({ const Value t101818[] = {x_52118, y_52119, Value((num(r4_52120) - 1.0)), TX(5685)}; invoke(t101817, NM(349), SITE(67122), t101818, uint32_t(4)); }); });
}
}
(void)({ const Value t101819 = p_52111; ({ const Value t101820[] = {S44_52112, get(S44_52112, NM(24), SITE(67123)), get(S44_52112, NM(130), SITE(67124)), Value(52.4), Value(4.0), TX(5951)}; invoke(t101819, NM(1112), SITE(67125), t101820, uint32_t(6)); }); });
(void)({ const Value t101821 = p_52111; ({ const Value t101822[] = {S44_52112, Value(55.0), made(SHAPE(1324), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52114, W9_52114, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t101821, NM(2733), SITE(67126), t101822, uint32_t(3)); }); });
(void)({ const Value t101823 = p_52111; ({ const Value t101824[] = {S44_52112, Value(40.0), Value(10.6), W9_52114, made(SHAPE(1296), {st6_52115, TX(5795)})}; invoke(t101823, NM(2734), SITE(67127), t101824, uint32_t(5)); }); });
(void)({ const Value t101825 = p_52111; ({ const Value t101826[] = {add(add(TX(5534), get(S44_52112, NM(2735), SITE(67128))), TX(5953)), Value(58.0), Value(22.0), Value(6.0), TX(5950), made(SHAPE(1299), {Value(44.0)})}; invoke(t101825, NM(440), SITE(67129), t101826, uint32_t(6)); }); });
(void)({ const Value t101827[] = {p_52111, Value((-58.0)), Value(4.0), Value(55.0), f7153(D11_52113, TOP17_51240, bodyOf3_51230), made(SHAPE(1323), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st6_52115, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_51248, undefined, t101827, uint32_t(6)); });
(void)({ const Value t101828 = p_52111; ({ const Value t101829[] = {get(U2_51229, NM(126), SITE(67130)), Value((-58.0)), Value(22.0), Value(6.4), TX(5950)}; invoke(t101828, NM(440), SITE(67131), t101829, uint32_t(5)); }); });
for (Walk t101830(({ const Value t101833 = get(self, NM(1253), SITE(67132)); invoke(t101833, NM(71), SITE(67133), nullptr, uint32_t(0)); })); t101830.next();) { const Value t101831 = listOf(t101830.now()); Value i_52121 = element(t101831, 0.0); const Value t101832 = listOf(element(t101831, 1.0)); Value X_52122 = element(t101832, 0.0); Value y_52123 = element(t101832, 1.0); Value n3_52124 = element(t101832, 2.0); Value a2_52125 = element(t101832, 3.0); Value b_52126 = element(t101832, 4.0); Value r4_52127 = element(t101832, 5.0);
{
double f3_52128 = (num(r4_52127) / 26.0);
{ double k_52129 = 0.0;
for (; (k_52129 <= 8.0); (k_52129 = (k_52129 + 1.0))) {
{
Value w_52130 = ({ const Value t101835[] = {Value(((-120.0) + (30.0 * k_52129)))}; call(clk2_51218, undefined, t101835, uint32_t(1)); }); double c2_52131 = std::cos(num(w_52130)); double s2_52132 = std::sin(num(w_52130)); bool q2_52133 = (Jmod(k_52129, 4.0) == 0.0);
(void)({ const Value t101836 = p_52111; ({ const Value t101837[] = {((less(i_52121, Value(2.0), 0) ? (k_52129 == 8.0) : (equal(i_52121, Value(4.0)) && (k_52129 == 0.0))) ? TX(5954) : W9_52114), Value((q2_52133 ? 1.9 : 1.0)), add(X_52122, Value((c2_52131 * num(r4_52127)))), add(y_52123, Value((s2_52132 * num(r4_52127)))), add(X_52122, Value(((c2_52131 * (q2_52133 ? 20.0 : 22.6)) * f3_52128))), add(y_52123, Value(((s2_52132 * (q2_52133 ? 20.0 : 22.6)) * f3_52128)))}; invoke(t101836, NM(49), SITE(67134), t101837, uint32_t(6)); }); });
}
} }
if (truthy(n3_52124)) {
{
(void)({ const Value t101838 = p_52111; ({ const Value t101839[] = {a2_52125, Value((num(X_52122) - (14.0 * f3_52128))), add(y_52123, Value((14.0 * f3_52128))), Value(6.0), W9_52114, ({ Obj* t101840 = object(2); copyInto(t101840, st6_52115); t101840->put(NM(1960), Value((16.0 * f3_52128))); Value{t101840}; })}; invoke(t101838, NM(2732), SITE(67135), t101839, uint32_t(6)); }); });
(void)({ const Value t101841 = p_52111; ({ const Value t101842[] = {b_52126, add(X_52122, Value((14.0 * f3_52128))), add(y_52123, Value((14.0 * f3_52128))), Value(6.0), W9_52114, ({ Obj* t101843 = object(2); copyInto(t101843, st6_52115); t101843->put(NM(1960), Value((16.0 * f3_52128))); Value{t101843}; })}; invoke(t101841, NM(2732), SITE(67136), t101842, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t101844 = p_52111; ({ const Value t101845[] = {a2_52125, Value((num(X_52122) - 10.0)), add(y_52123, Value(8.0)), Value(6.4), W9_52114, made(SHAPE(185), {Value(5.0)})}; invoke(t101844, NM(440), SITE(67137), t101845, uint32_t(6)); }); });
(void)({ const Value t101846 = p_52111; ({ const Value t101847[] = {b_52126, add(X_52122, Value(10.0)), add(y_52123, Value(8.0)), Value(6.4), W9_52114, made(SHAPE(185), {Value(5.0)})}; invoke(t101846, NM(440), SITE(67138), t101847, uint32_t(6)); }); });
}
}
(void)({ const Value t101848 = p_52111; ({ const Value t101849[] = {({ const Value t101850 = n3_52124; truthy(t101850) ? t101850 : TX(5491); }), X_52122, add(y_52123, Value((21.5 * f3_52128))), Value(5.0), TX(5950), made(SHAPE(1314), {Value(22.0), Value(4.0)})}; invoke(t101848, NM(440), SITE(67139), t101849, uint32_t(6)); }); });
}
}
return undefined;
}
// heat 4356
Value w7353(const Call& c) { (void)c;     Value p_52589 = c[0]; Value x_52590 = c[1]; Value y_52591 = c[2]; Value h4_52592 = c[3]; Value c2_52593 = c[4]; Value w_52594 = c[5]; 
double q2_52595 = (num(h4_52592) / 2.0);
(void)({ const Value t102929 = p_52589; ({ const Value t102930[] = {c2_52593, w_52594, x_52590, Value((num(y_52591) - q2_52595)), x_52590, add(y_52591, Value((q2_52595 * 0.3)))}; invoke(t102929, NM(49), SITE(67765), t102930, uint32_t(6)); }); });
(void)({ const Value t102931 = p_52589; ({ const Value t102932[] = {c2_52593, w_52594, x_52590, Value((num(y_52591) - (q2_52595 * 0.8))), add(x_52590, Value((q2_52595 * 0.5))), Value((num(y_52591) - (q2_52595 * 0.8)))}; invoke(t102931, NM(49), SITE(67766), t102932, uint32_t(6)); }); });
(void)({ const Value t102933 = p_52589; ({ const Value t102934[] = {c2_52593, w_52594, x_52590, Value((num(y_52591) - (q2_52595 * 0.3))), add(x_52590, Value((q2_52595 * 0.5))), Value((num(y_52591) - (q2_52595 * 0.3)))}; invoke(t102933, NM(49), SITE(67767), t102934, uint32_t(6)); }); });
(void)({ const Value t102935 = p_52589; ({ const Value t102936[] = {x_52590, add(y_52591, Value((q2_52595 * 0.35))), Value((q2_52595 * 0.26)), c2_52593}; invoke(t102935, NM(349), SITE(67768), t102936, uint32_t(4)); }); });
for (Walk t102937(listed({Value((-1.0)), Value(1.0)})); t102937.next();) { Value m3_52596 = t102937.now();
(void)({ const Value t102938 = p_52589; ({ const Value t102939[] = {c2_52593, w_52594, add(x_52590, Value(((num(m3_52596) * q2_52595) * 0.45))), add(y_52591, Value((q2_52595 * 0.55))), add(x_52590, Value(((num(m3_52596) * q2_52595) * 0.75))), add(y_52591, Value((q2_52595 * 0.4))), add(x_52590, Value((num(m3_52596) * q2_52595))), add(y_52591, Value((q2_52595 * 0.55)))}; invoke(t102938, NM(49), SITE(67769), t102939, uint32_t(8)); }); });
}
(void)({ const Value t102940 = p_52589; ({ const Value t102941[] = {c2_52593, w_52594, Value((num(x_52590) - q2_52595)), add(y_52591, Value(q2_52595)), Value((num(x_52590) - (q2_52595 * 0.5))), add(y_52591, Value((q2_52595 * 0.82))), x_52590, add(y_52591, Value(q2_52595)), add(x_52590, Value((q2_52595 * 0.5))), add(y_52591, Value((q2_52595 * 0.82))), add(x_52590, Value(q2_52595)), add(y_52591, Value(q2_52595))}; invoke(t102940, NM(49), SITE(67770), t102941, uint32_t(12)); }); });
return undefined;
}
// A 4830
Value w7400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52925 = c[0]; Value v_52926 = c[1]; 
(void)(v_52926 = ({ const Value t103490[] = {v_52926, Value(((-num(get(S44_52925, NM(130), SITE(68140)))) * 0.012)), Value((num(get(S44_52925, NM(130), SITE(68141))) * 1.012))}; call(G.clamp2_136, undefined, t103490, uint32_t(3)); }));
if (truthy(get(S44_52925, NM(708), SITE(68142)))) {
{
Value b_52927 = get(S44_52925, NM(708), SITE(68143));
{ double i_52928 = 1.0;
for (; ({ double t103492 = i_52928; less(Value(t103492), lengthOf(b_52927, SITE(68144)), 0); }); (i_52928 = (i_52928 + 1.0))) {
if ((({ Value t103493 = v_52926; less(t103493, element(element(b_52927, i_52928), 0.0), 2); }) || ({ double t103494 = i_52928; (t103494 == (num(lengthOf(b_52927, SITE(68145))) - 1.0)); }))) {
return ({ const Value t103495[] = {({ Value t103501 = element(element(b_52927, (i_52928 - 1.0)), 1.0); add(t103501, Value(({ double t103500 = ({ double t103498 = ({ Value t103496 = element(element(b_52927, i_52928), 1.0); (num(t103496) - num(element(element(b_52927, (i_52928 - 1.0)), 1.0))); }); (t103498 * ({ Value t103497 = v_52926; (num(t103497) - num(element(element(b_52927, (i_52928 - 1.0)), 0.0))); })); }); (t103500 / ({ Value t103499 = element(element(b_52927, i_52928), 0.0); (num(t103499) - num(element(element(b_52927, (i_52928 - 1.0)), 0.0))); })); }))); })}; call(G.clk_137, undefined, t103495, uint32_t(1)); });
}
} }
}
}
return ({ const Value t103502[] = {({ Value t103506 = get(S44_52925, NM(2730), SITE(68146)); add(t103506, Value(({ double t103505 = ({ double t103504 = ({ Value t103503 = get(S44_52925, NM(2731), SITE(68147)); (num(t103503) - num(get(S44_52925, NM(2730), SITE(68148)))); }); (t103504 * num(v_52926)); }); (t103505 / num(get(S44_52925, NM(130), SITE(68149)))); }))); })}; call(G.clk_137, undefined, t103502, uint32_t(1)); });
}
// water 5010
Value w7438(const Call& c) { (void)c;     Value t_53110 = c[0]; 
return Value(((num(({ const Value t103800 = get(t_53110, NM(2694), SITE(68355)); !t103800.none() ? t103800 : Value(20.0); })) - 20.0) / 110.0));
}
// live 5792
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value p_53419 = c[0]; Value S44_53420 = c[1]; Value D11_53421 = c[2]; Value v_53422 = c[3]; 
(void)({ const Value t105022 = p_53419; ({ const Value t105023[] = {get(v_53422, NM(38), SITE(69125)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t105024 = v_53422; ({ const Value t105025[] = {TX(6402), TX(6412)}; invoke(t105024, NM(190), SITE(69126), t105025, uint32_t(2)); }); }), ({ Obj* t105026 = object(2); copyInto(t105026, G.AIR2_171); t105026->put(NM(1960), Value(15.0)); Value{t105026}; })}; invoke(t105022, NM(2732), SITE(69127), t105023, uint32_t(6)); }); });
(void)({ const Value t105027 = p_53419; ({ const Value t105028[] = {get(v_53422, NM(1110), SITE(69128)), Value(10.0), Value(58.6), Value(11.0), TX(6402), ({ Obj* t105029 = object(2); copyInto(t105029, G.AIR2_171); t105029->put(NM(1960), Value(34.0)); Value{t105029}; })}; invoke(t105027, NM(2732), SITE(69129), t105028, uint32_t(6)); }); });
(void)({ const Value t105030 = p_53419; ({ const Value t105031[] = {get(v_53422, NM(2740), SITE(69130)), Value(10.0), Value(69.4), Value(5.6), TX(6403), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t105030, NM(39), SITE(69131), t105031, uint32_t(6)); }); });
(void)({ const Value t105032 = p_53419; ({ const Value t105033[] = {Value(0.0), Value(0.0), ({ const Value t105034 = p_53419; ({ const Value t105035[] = {S44_53420, get(v_53422, NM(0), SITE(69132))}; invoke(t105034, NM(1502), SITE(69133), t105035, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6413), Value(15.0)}; invoke(t105032, NM(1512), SITE(69134), t105033, uint32_t(8)); }); });
(void)({ const Value t105036 = p_53419; ({ const Value t105037[] = {Value(0.0), Value(0.0), Value(7.0), TX(6414)}; invoke(t105036, NM(349), SITE(69135), t105037, uint32_t(4)); }); });
(void)({ const Value t105038 = p_53419; ({ const Value t105039[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6415)}; invoke(t105038, NM(48), SITE(69136), t105039, uint32_t(5)); }); });
return undefined;
}
// function 6225
Value w7532(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53612 = c.fn->held_()[0];  Value i_53618 = c[0]; Value f3_53619 = c[1]; 
return ({ const Value t105648 = self; ({ const Value t105649[] = {p_53612, f3_53619, TX(6527)}; invoke(t105648, NM(433), SITE(69522), t105649, uint32_t(3)); }); });
}
// constructor 6949
Value w7616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_53949 = c[0]; 
(void)({ const Value t106634 = ({ const Value t106633[] = {el2_53949}; construct(G.Surface_53, t106633, uint32_t(1)); }); set(self, NM(103), t106634, SITE(70187)); t106634; });
(void)({ const Value t106635 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t106635, SITE(70188)); t106635; });
(void)({ const Value t106636 = null; set(self, NM(814), t106636, SITE(70189)); t106636; });
(void)({ const double t106637 = 0.0; set(self, NM(34), Value(t106637), SITE(70190)); t106637; });
(void)({ const double t106645 = ({ const double t106644 = ({ const double t106643 = ({ const double t106642 = ({ const double t106641 = ({ const double t106640 = ({ const double t106639 = ({ const double t106638 = 0.0; set(self, NM(2212), Value(t106638), SITE(70191)); t106638; }); set(self, NM(1567), Value(t106639), SITE(70192)); t106639; }); set(self, NM(639), Value(t106640), SITE(70193)); t106640; }); set(self, NM(1051), Value(t106641), SITE(70194)); t106641; }); set(self, NM(2763), Value(t106642), SITE(70195)); t106642; }); set(self, NM(298), Value(t106643), SITE(70196)); t106643; }); set(self, NM(2764), Value(t106644), SITE(70197)); t106644; }); set(self, NM(126), Value(t106645), SITE(70198)); t106645; });
return self;
}
// mixc 8967
Value w7858(const Call& c) { (void)c;     Value a2_55032 = c[0]; Value b_55033 = c[1]; Value k_55034 = c[2]; 
return ({ const Value t109254 = a2_55032; ({ const Value t109255[] = {Value(function(w7859, "", 2, {b_55033, k_55034}, 2))}; invoke(t109254, NM(16), SITE(72811), t109255, uint32_t(1)); }); });
}
// area 9073
Value w7875(const Call& c) { (void)c;     Value l_55110 = c[0]; 
double a2_55111 = 0.0;
{ double i_55112 = 0.0; double j_55113 = (num(lengthOf(l_55110, SITE(72886))) - 1.0);
for (; ({ double t109409 = i_55112; less(Value(t109409), lengthOf(l_55110, SITE(72887)), 0); }); (void)(j_55113 = ({ const double t109407 = i_55112; i_55112 = (t109407 + 1.0); t109407; }))) {
(void)(a2_55111 = ({ double t109413 = a2_55111; (t109413 + ({ double t109412 = ({ Value t109410 = element(element(l_55110, j_55113), 0.0); (num(t109410) * num(element(element(l_55110, i_55112), 1.0))); }); (t109412 - ({ Value t109411 = element(element(l_55110, i_55112), 0.0); (num(t109411) * num(element(element(l_55110, j_55113), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_55111) / 2.0));
}
// inside 9083
Value w7877(const Call& c) { (void)c;     Value l_55118 = c[0]; Value x_55119 = c[1]; Value y_55120 = c[2]; 
bool q2_55121 = false;
{ double i_55122 = 0.0; double j_55123 = (num(lengthOf(l_55118, SITE(72890))) - 1.0);
for (; ({ double t109427 = i_55122; less(Value(t109427), lengthOf(l_55118, SITE(72891)), 0); }); (void)(j_55123 = ({ const double t109425 = i_55122; i_55122 = (t109425 + 1.0); t109425; }))) {
if ((({ bool t109428 = less(element(element(l_55118, i_55122), 1.0), y_55120, 1); !(t109428 == less(element(element(l_55118, j_55123), 1.0), y_55120, 1)); }) && less(x_55119, ({ double t109433 = ({ double t109432 = ({ double t109430 = ({ Value t109429 = element(element(l_55118, j_55123), 0.0); (num(t109429) - num(element(element(l_55118, i_55122), 0.0))); }); (t109430 * (num(y_55120) - num(element(element(l_55118, i_55122), 1.0)))); }); (t109432 / ({ Value t109431 = element(element(l_55118, j_55123), 1.0); (num(t109431) - num(element(element(l_55118, i_55122), 1.0))); })); }); add(Value(t109433), element(element(l_55118, i_55122), 0.0)); }), 0))) {
(void)(q2_55121 = !q2_55121);
}
} }
return Value(q2_55121);
}
// top 10726
Value w8004(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55861 = c[0]; Value w_55862 = c[1]; Value h4_55863 = c[2]; 
(void)({ const Value t110783 = P15_55861; ({ const Value t110784[] = {({ const Value t110785[] = {Value((-9.0)), Value((-9.0)), add(w_55862, Value(9.0)), add(h4_55863, Value(9.0))}; call(G.bx_400, undefined, t110785, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t110783, NM(116), SITE(73822), t110784, uint32_t(2)); }); });
return undefined;
}
// function 11211
Value w8058(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56063 = c.fn->held_()[0];  Value s2_56082 = c[0]; 
(void)({ const Value t111148[] = {K2_56063, Value((-134.0)), Value(34.0), Value((less(s2_56082, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-64.0)), Value(90.0), Value((less(s2_56082, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111148, uint32_t(8)); });
(void)({ const Value t111149[] = {K2_56063, Value((-64.0)), Value(34.0), Value((less(s2_56082, Value(0.0), 1) ? 58.0 : (-64.0))), Value(72.0), Value(46.0), Value((less(s2_56082, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111149, uint32_t(8)); });
(void)({ const Value t111150[] = {K2_56063, Value((-16.0)), Value(46.0), Value((less(s2_56082, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-8.0)), Value(154.0), Value((less(s2_56082, Value(0.0), 1) ? 62.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111150, uint32_t(8)); });
(void)({ const Value t111151[] = {K2_56063, Value((-134.0)), Value(90.0), Value((less(s2_56082, Value(0.0), 1) ? 58.0 : (-64.4))), Value((-66.0)), Value(95.0), Value((less(s2_56082, Value(0.0), 1) ? 64.4 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111151, uint32_t(8)); });
return undefined;
}
// shell 11355
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56165 = c[0]; 
Value d_56166 = ({ const Value t111331 = G.shells_449; ({ const Value t111332[] = {s2_56165}; invoke(t111331, NM(75), SITE(73968), t111332, uint32_t(1)); }); });
if (!truthy(d_56166)) {
(void)({ const Value t111333 = G.shells_449; ({ const Value t111334[] = {s2_56165, (d_56166 = add(add(TX(89), ({ const Value t111343 = ({ const Value t111341 = ({ Arr* t111335 = array(2); spread(t111335, s2_56165); spread(t111335, ({ const Value t111339 = ({ const Value t111338 = ({ const Value t111336 = s2_56165; ({ const Value t111337[] = {Value(0.0), (truthy(element(element(s2_56165, (num(lengthOf(s2_56165, SITE(73969))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t111336, NM(74), SITE(73970), t111337, uint32_t(2)); }); }); invoke(t111338, NM(59), SITE(73971), nullptr, uint32_t(0)); }); ({ const Value t111340[] = {Value(function(w8082, "", 1, {}, 2))}; invoke(t111339, NM(16), SITE(73972), t111340, uint32_t(1)); }); })); Value{t111335}; }); ({ const Value t111342[] = {Value(function(w8083, "", 1, {}, 2))}; invoke(t111341, NM(16), SITE(73973), t111342, uint32_t(1)); }); }); ({ const Value t111344[] = {TX(69)}; invoke(t111343, NM(17), SITE(73974), t111344, uint32_t(1)); }); })), TX(91)))}; invoke(t111333, NM(76), SITE(73975), t111334, uint32_t(2)); }); });
}
return d_56166;
}
// function 12952
Value w8197(const Call& c) { (void)c;   const Value P15_56457 = c.fn->held_()[0]; const Value s2_56458 = c.fn->held_()[1];   
return ({ double t112907 = ((-num(s2_56458)) * 38.0); Value t112908 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t112909 = listed({Value(104.0), Value(70.0), Value(50.0)}); f108(P15_56457, Value(t112907), Value(172.0), 1.0, t112908, t112909, ({ 0.0; undefined; }), Value(true)); });
}
// back 13393
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56522 = c[0]; 
(void)({ const Value t113415[] = {P15_56522, TX(7070)}; call(G.line_468, undefined, t113415, uint32_t(2)); });
(void)({ const Value t113416 = P15_56522; ({ const Value t113417[] = {({ const Value t113418[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113418, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113416, NM(116), SITE(74581), t113417, uint32_t(3)); }); });
(void)({ const Value t113419 = P15_56522; ({ const Value t113420[] = {({ const Value t113421[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx3_445, undefined, t113421, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t113419, NM(116), SITE(74582), t113420, uint32_t(3)); }); });
(void)({ const Value t113422[] = {P15_56522, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(7071), Value(true), Value(3.0), TX(6947)}; call(G.lam_7232, undefined, t113422, uint32_t(6)); });
(void)({ const Value t113423 = P15_56522; ({ const Value t113424[] = {TX(287), ({ const Value t113425[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx3_445, undefined, t113425, uint32_t(5)); })}; invoke(t113423, NM(133), SITE(74583), t113424, uint32_t(2)); }); });
(void)({ const Value t113426 = P15_56522; ({ const Value t113427[] = {({ const Value t113428[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx3_445, undefined, t113428, uint32_t(5)); }), TX(6947)}; invoke(t113426, NM(129), SITE(74584), t113427, uint32_t(2)); }); });
return undefined;
}
// sheets 13502
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56528 = c[0]; Value y_56529 = c[1]; Value t113478 = c[2]; if (t113478.undef()) t113478 = Value(88.0); Value x_56530 = t113478; Value t113479 = c[3]; if (t113479.undef()) t113479 = Value(46.0); Value w_56531 = t113479; 
Value d_56532 = ({ const Value t113480[] = {Value((num(x_56530) - (num(w_56531) / 2.0))), y_56529, add(x_56530, Value((num(w_56531) / 2.0))), add(y_56529, Value(17.0)), Value(1.0)}; call(G.bx3_445, undefined, t113480, uint32_t(5)); });
(void)({ const Value t113481 = P15_56528; ({ const Value t113482[] = {d_56532, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t113481, NM(129), SITE(74596), t113482, uint32_t(2)); }); });
(void)({ const Value t113483 = P15_56528; ({ const Value t113484[] = {({ const Value t113485[] = {Value(((num(x_56530) - (num(w_56531) / 2.0)) + 1.4)), add(y_56529, Value(1.4)), Value((num(add(x_56530, Value((num(w_56531) / 2.0)))) - 1.4)), add(y_56529, Value(15.6)), Value(1.0)}; call(G.bx3_445, undefined, t113485, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t113483, NM(128), SITE(74597), t113484, uint32_t(4)); }); });
(void)({ const Value t113486 = P15_56528; ({ const Value t113487[] = {d_56532, y_56529, add(y_56529, Value(17.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113486, NM(135), SITE(74598), t113487, uint32_t(4)); }); });
return undefined;
}
// strip 15387
Value w8374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56925 = c[0]; Value kind3_56926 = c[1]; Value d_56927 = c[2]; 
(void)({ const Value t115611 = P15_56925; ({ const Value t115612[] = {d_56927, TX(70)}; invoke(t115611, NM(129), SITE(75339), t115612, uint32_t(2)); }); });
(void)({ const Value t115613 = P15_56925; ({ const Value t115614[] = {d_56927, Value(1.8), TX(70), Value(1.0)}; invoke(t115613, NM(128), SITE(75340), t115614, uint32_t(4)); }); });
(void)({ const Value t115615 = P15_56925; ({ const Value t115616[] = {kind3_56926, d_56927}; invoke(t115615, NM(133), SITE(75341), t115616, uint32_t(2)); }); });
if (truthy(({ const Value t115617[] = {P15_56925}; call(G.dim_454, undefined, t115617, uint32_t(1)); }))) {
{
Value n3_56928 = ({ const Value t115622 = ({ const Value t115620 = ({ const Value t115618 = d_56927; ({ const Value t115619[] = {regex(TX(7215), "g")}; invoke(t115618, NM(309), SITE(75342), t115619, uint32_t(1)); }); }); ({ const Value t115621[] = {global(NM(305), SITE(75343))}; invoke(t115620, NM(16), SITE(75344), t115621, uint32_t(1)); }); }); ({ const Value t115623[] = {Value(function(w8375, "", 2, {}, 2))}; invoke(t115622, NM(70), SITE(75345), t115623, uint32_t(1)); }); }); double a2_56929 = num(({ const Value t115624 = global(NM(14), SITE(75346)); ({ Arr* t115625 = array(1); spread(t115625, n3_56928); const Value t115625r = invoke(t115624, NM(134), SITE(75347), t115625->a, uint32_t(t115625->n)); keep(t115625); t115625r; }); })); double b_56930 = num(({ const Value t115626 = global(NM(14), SITE(75348)); ({ Arr* t115627 = array(1); spread(t115627, n3_56928); const Value t115627r = invoke(t115626, NM(130), SITE(75349), t115627->a, uint32_t(t115627->n)); keep(t115627); t115627r; }); }));
(void)({ const Value t115628 = P15_56925; ({ const Value t115629[] = {d_56927, Value(a2_56929), Value(b_56930), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115628, NM(135), SITE(75350), t115629, uint32_t(4)); }); });
}
}
return undefined;
}
// first 15740
Value w8403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56992 = c[0]; 
(void)({ const Value t115921[] = {P15_56992, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_562, undefined, t115921, uint32_t(4)); });
Value d_56993 = ({ const Value t115922[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx3_445, undefined, t115922, uint32_t(5)); });
(void)({ const Value t115923 = P15_56992; ({ const Value t115924[] = {d_56993, TX(129)}; invoke(t115923, NM(116), SITE(75435), t115924, uint32_t(2)); }); });
(void)({ const Value t115925 = P15_56992; ({ const Value t115926[] = {d_56993, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115925, NM(127), SITE(75436), t115926, uint32_t(4)); }); });
(void)({ const Value t115927 = P15_56992; ({ const Value t115928[] = {d_56993, Value(0.6), TX(70), Value(0.7)}; invoke(t115927, NM(117), SITE(75437), t115928, uint32_t(4)); }); });
(void)({ const Value t115929 = P15_56992; ({ const Value t115930[] = {({ const Value t115931[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx3_445, undefined, t115931, uint32_t(4)); }), TX(152)}; invoke(t115929, NM(129), SITE(75438), t115930, uint32_t(2)); }); });
(void)({ const Value t115932 = P15_56992; ({ const Value t115933[] = {({ const Value t115934[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov3_446, undefined, t115934, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t115932, NM(129), SITE(75439), t115933, uint32_t(3)); }); });
return undefined;
}
// dash 17165
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57312 = c[0]; 
Value TOP17_57313 = TX(7695); Value SHINY_57314 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t118368 = P15_57312; ({ const Value t118369[] = {({ const Value t118370[] = {add(TOP17_57313, TX(7696))}; call(G.s_576, undefined, t118370, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118368, NM(116), SITE(76240), t118369, uint32_t(2)); }); });
(void)({ const Value t118371 = P15_57312; ({ const Value t118372[] = {({ const Value t118373[] = {add(TOP17_57313, TX(7697))}; call(G.s_576, undefined, t118373, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t118371, NM(127), SITE(76241), t118372, uint32_t(4)); }); });
(void)({ const Value t118374 = P15_57312; ({ const Value t118375[] = {({ const Value t118376[] = {TX(7698)}; call(G.s_576, undefined, t118376, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t118374, NM(117), SITE(76242), t118375, uint32_t(4)); }); });
(void)({ const Value t118377 = P15_57312; ({ const Value t118378[] = {({ const Value t118379[] = {TX(7699)}; call(G.s_576, undefined, t118379, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118377, NM(116), SITE(76243), t118378, uint32_t(2)); }); });
(void)({ const Value t118380 = P15_57312; ({ const Value t118381[] = {({ const Value t118382[] = {TX(7700)}; call(G.s_576, undefined, t118382, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t118380, NM(117), SITE(76244), t118381, uint32_t(4)); }); });
for (Walk t118383(listed({Value((-60.0))})); t118383.next();) { Value x_57317 = t118383.now();
{
Value V5_57318 = ({ const Value t118384[] = {glue({Value((num(x_57317) - 7.0)), TX(7701), add(x_57317, Value(6.4)), TX(7702), add(x_57317, Value(7.4)), TX(7337), add(x_57317, Value(5.0)), TX(7703), Value((num(x_57317) - 6.0)), TX(7704)})}; call(G.s_576, undefined, t118384, uint32_t(1)); });
(void)({ const Value t118385 = P15_57312; ({ const Value t118386[] = {V5_57318, TX(70)}; invoke(t118385, NM(116), SITE(76245), t118386, uint32_t(2)); }); });
(void)({ const Value t118387 = P15_57312; ({ const Value t118388[] = {V5_57318, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t118387, NM(117), SITE(76246), t118388, uint32_t(4)); }); });
{ double i_57319 = 0.0;
for (; (i_57319 < 8.0); (i_57319 = (i_57319 + 1.0))) {
(void)({ const Value t118390 = P15_57312; ({ const Value t118391[] = {glue({TX(89), Value((num(x_57317) - 6.0)), TX(1), ({ const Value t118392[] = {Value(((-28.0) - (i_57319 * 2.2)))}; call(G.n2_574, undefined, t118392, uint32_t(1)); }), TX(69), add(x_57317, Value(6.4)), TX(1), ({ const Value t118393[] = {Value(((-27.0) - (i_57319 * 2.2)))}; call(G.n2_574, undefined, t118393, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118390, NM(117), SITE(76247), t118391, uint32_t(4)); }); });
} }
}
}
for (Walk t118394(listed({TX(7705), TX(7706)})); t118394.next();) { Value q2_57320 = t118394.now();
{
(void)({ const Value t118395 = P15_57312; ({ const Value t118396[] = {({ const Value t118397[] = {q2_57320}; call(G.s_576, undefined, t118397, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118395, NM(116), SITE(76248), t118396, uint32_t(2)); }); });
(void)({ const Value t118398 = P15_57312; ({ const Value t118399[] = {({ const Value t118400[] = {q2_57320}; call(G.s_576, undefined, t118400, uint32_t(1)); }), Value((equal(element(q2_57320, 0.0), TX(114)) ? (-49.0) : 27.0)), Value((equal(element(q2_57320, 0.0), TX(114)) ? (-40.0) : 38.0)), SHINY_57314}; invoke(t118398, NM(131), SITE(76249), t118399, uint32_t(4)); }); });
(void)({ const Value t118401 = P15_57312; ({ const Value t118402[] = {({ const Value t118403[] = {q2_57320}; call(G.s_576, undefined, t118403, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t118401, NM(117), SITE(76250), t118402, uint32_t(4)); }); });
}
}
(void)({ const Value t118404 = P15_57312; ({ const Value t118405[] = {({ const Value t118406[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118406, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118404, NM(116), SITE(76251), t118405, uint32_t(2)); }); });
(void)({ const Value t118407 = P15_57312; ({ const Value t118408[] = {({ const Value t118409[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118409, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t118407, NM(117), SITE(76252), t118408, uint32_t(4)); }); });
(void)({ const Value t118410 = P15_57312; ({ const Value t118411[] = {({ const Value t118412[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118412, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t118410, NM(116), SITE(76253), t118411, uint32_t(2)); }); });
(void)({ const Value t118413 = P15_57312; ({ const Value t118414[] = {({ const Value t118415[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118415, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t118413, NM(117), SITE(76254), t118414, uint32_t(4)); }); });
(void)({ const Value t118416 = P15_57312; ({ const Value t118417[] = {TX(7707), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t118416, NM(117), SITE(76255), t118417, uint32_t(4)); }); });
for (Walk t118418(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t118418.next();) { Value y_57321 = t118418.now();
(void)({ const Value t118419 = P15_57312; ({ const Value t118420[] = {({ const Value t118421[] = {Value((-31.0)), y_57321, Value(2.6), Value(1.7), Value(0.3)}; call(G.box3_580, undefined, t118421, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t118419, NM(116), SITE(76256), t118420, uint32_t(2)); }); });
}
Value H7_57315 = ({ const Value t118422[] = {TX(7708)}; call(G.m_577, undefined, t118422, uint32_t(1)); });
(void)({ const Value t118423 = P15_57312; ({ const Value t118424[] = {H7_57315, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t118423, NM(116), SITE(76257), t118424, uint32_t(2)); }); });
(void)({ const Value t118425 = P15_57312; ({ const Value t118426[] = {H7_57315, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t118425, NM(127), SITE(76258), t118426, uint32_t(4)); }); });
(void)({ const Value t118427 = P15_57312; ({ const Value t118428[] = {H7_57315, Value(0.4), TX(70), Value(0.8)}; invoke(t118427, NM(117), SITE(76259), t118428, uint32_t(4)); }); });
(void)({ const Value t118429 = P15_57312; ({ const Value t118430[] = {({ const Value t118431[] = {TX(7709)}; call(G.m_577, undefined, t118431, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t118429, NM(117), SITE(76260), t118430, uint32_t(4)); }); });
(void)({ const Value t118432 = P15_57312; ({ const Value t118433[] = {({ const Value t118434[] = {TX(7710)}; call(G.m_577, undefined, t118434, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t118432, NM(116), SITE(76261), t118433, uint32_t(2)); }); });
for (Walk t118435(listed({Value((-1.0)), Value(1.0)})); t118435.next();) { Value k_57322 = t118435.now();
{
Value T6_57323 = ({ const Value t118436[] = {add(({ const Value t118439 = ({ const Value t118437 = listed({TX(7711), TX(7712), TX(7713), TX(7714), TX(7715), TX(7716), TX(7717), TX(7718), TX(7719), TX(7720)}); ({ const Value t118438[] = {Value(function(w8491, "", 1, {k_57322}, 2))}; invoke(t118437, NM(16), SITE(76262), t118438, uint32_t(1)); }); }); ({ const Value t118440[] = {TX(67)}; invoke(t118439, NM(17), SITE(76263), t118440, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118436, uint32_t(1)); });
(void)({ const Value t118441 = P15_57312; ({ const Value t118442[] = {T6_57323, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t118441, NM(116), SITE(76264), t118442, uint32_t(2)); }); });
(void)({ const Value t118443 = P15_57312; ({ const Value t118444[] = {T6_57323, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t118443, NM(117), SITE(76265), t118444, uint32_t(4)); }); });
(void)({ const Value t118445 = P15_57312; ({ const Value t118446[] = {T6_57323, Value(0.65), TX(152), Value(1.0)}; invoke(t118445, NM(117), SITE(76266), t118446, uint32_t(4)); }); });
(void)({ const Value t118447 = P15_57312; ({ const Value t118448[] = {T6_57323, Value(0.22), TX(92), Value(0.7)}; invoke(t118447, NM(117), SITE(76267), t118448, uint32_t(4)); }); });
}
}
(void)({ const Value t118449 = P15_57312; ({ const Value t118450[] = {({ const Value t118451[] = {TX(7721)}; call(G.m_577, undefined, t118451, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t118449, NM(116), SITE(76268), t118450, uint32_t(2)); }); });
(void)({ const Value t118452 = P15_57312; ({ const Value t118453[] = {({ const Value t118454[] = {TX(7721)}; call(G.m_577, undefined, t118454, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t118452, NM(117), SITE(76269), t118453, uint32_t(4)); }); });
(void)({ const Value t118455 = P15_57312; ({ const Value t118456[] = {({ const Value t118457[] = {TX(7722)}; call(G.m_577, undefined, t118457, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118455, NM(116), SITE(76270), t118456, uint32_t(2)); }); });
for (Walk t118458(listed({Value(42.0), Value(57.0)})); t118458.next();) { Value x_57327 = t118458.now();
{
(void)({ const Value t118459 = P15_57312; ({ const Value t118460[] = {({ const Value t118461[] = {x_57327, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118461, uint32_t(5)); }), TX(70)}; invoke(t118459, NM(116), SITE(76271), t118460, uint32_t(2)); }); });
(void)({ const Value t118462 = P15_57312; ({ const Value t118463[] = {({ const Value t118464[] = {x_57327, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118464, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t118462, NM(117), SITE(76272), t118463, uint32_t(4)); }); });
{ double i_57328 = 0.0;
for (; (i_57328 < 4.0); (i_57328 = (i_57328 + 1.0))) {
(void)({ const Value t118466 = P15_57312; ({ const Value t118467[] = {glue({TX(89), Value((num(x_57327) - 6.0)), TX(1), ({ const Value t118468[] = {Value(((-27.6) + (i_57328 * 1.75)))}; call(G.n2_574, undefined, t118468, uint32_t(1)); }), TX(7723)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118466, NM(117), SITE(76273), t118467, uint32_t(4)); }); });
} }
(void)({ const Value t118469 = P15_57312; ({ const Value t118470[] = {glue({TX(89), x_57327, TX(7724)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t118469, NM(117), SITE(76274), t118470, uint32_t(4)); }); });
}
}
Value S44_57316 = ({ const Value t118471[] = {TX(7725)}; call(G.s_576, undefined, t118471, uint32_t(1)); });
(void)({ const Value t118472 = P15_57312; ({ const Value t118473[] = {S44_57316, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118472, NM(116), SITE(76275), t118473, uint32_t(2)); }); });
(void)({ const Value t118474 = P15_57312; ({ const Value t118475[] = {S44_57316, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t118474, NM(117), SITE(76276), t118475, uint32_t(4)); }); });
(void)({ const Value t118476 = P15_57312; ({ const Value t118477[] = {({ const Value t118478[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118478, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t118476, NM(116), SITE(76277), t118477, uint32_t(2)); }); });
(void)({ const Value t118479 = P15_57312; ({ const Value t118480[] = {({ const Value t118481[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118481, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t118479, NM(127), SITE(76278), t118480, uint32_t(4)); }); });
for (Walk t118482(({ const Value t118484 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t118484, NM(71), SITE(76279), nullptr, uint32_t(0)); })); t118482.next();) { const Value t118483 = listOf(t118482.now()); Value i_57329 = element(t118483, 0.0); Value y_57330 = element(t118483, 1.0);
(void)({ const Value t118485 = P15_57312; ({ const Value t118486[] = {glue({TX(7726), y_57330, TX(2725), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_57329)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t118485, NM(117), SITE(76280), t118486, uint32_t(4)); }); });
}
(void)({ const Value t118487 = P15_57312; ({ const Value t118488[] = {({ const Value t118489[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring_579, undefined, t118489, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t118487, NM(116), SITE(76281), t118488, uint32_t(3)); }); });
(void)({ const Value t118490 = P15_57312; ({ const Value t118491[] = {({ const Value t118492[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118492, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t118490, NM(116), SITE(76282), t118491, uint32_t(2)); }); });
(void)({ const Value t118493 = P15_57312; ({ const Value t118494[] = {({ const Value t118495[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118495, uint32_t(3)); }), Value(0.7), TX(152), Value(1.0)}; invoke(t118493, NM(117), SITE(76283), t118494, uint32_t(4)); }); });
for (Walk t118496(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t118496.next();) { Value x_57331 = t118496.now();
for (Walk t118497(listed({Value((-44.0)), Value((-46.6))})); t118497.next();) { Value y_57332 = t118497.now();
(void)({ const Value t118498 = P15_57312; ({ const Value t118499[] = {({ const Value t118500[] = {x_57331, y_57332, Value(3.8), Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t118500, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t118498, NM(116), SITE(76284), t118499, uint32_t(2)); }); });
}
}
(void)({ const Value t118501 = P15_57312; ({ const Value t118502[] = {({ const Value t118503[] = {TX(7727)}; call(G.s_576, undefined, t118503, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118501, NM(116), SITE(76285), t118502, uint32_t(2)); }); });
for (Walk t118504(listed({Value(41.0), Value(50.0), Value(59.0)})); t118504.next();) { Value x_57333 = t118504.now();
{
(void)({ const Value t118505 = P15_57312; ({ const Value t118506[] = {({ const Value t118507[] = {x_57333, Value((-53.6)), Value(3.0)}; call(G.ring_579, undefined, t118507, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118505, NM(116), SITE(76286), t118506, uint32_t(2)); }); });
(void)({ const Value t118508 = P15_57312; ({ const Value t118509[] = {({ const Value t118510[] = {x_57333, Value((-53.6)), Value(2.8)}; call(G.ring_579, undefined, t118510, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t118508, NM(117), SITE(76287), t118509, uint32_t(4)); }); });
(void)({ const Value t118511 = P15_57312; ({ const Value t118512[] = {glue({TX(89), x_57333, TX(7728)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t118511, NM(117), SITE(76288), t118512, uint32_t(4)); }); });
}
}
{ double x_57334 = 39.0;
for (; (x_57334 < 63.0); (void)(x_57334 = (x_57334 + 4.0))) {
(void)({ const Value t118514 = P15_57312; ({ const Value t118515[] = {({ const Value t118516[] = {Value(x_57334), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box3_580, undefined, t118516, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118514, NM(116), SITE(76289), t118515, uint32_t(2)); }); });
} }
(void)({ const Value t118517 = P15_57312; ({ const Value t118518[] = {({ const Value t118519[] = {TX(7729)}; call(G.s_576, undefined, t118519, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118517, NM(116), SITE(76290), t118518, uint32_t(2)); }); });
(void)({ const Value t118520 = P15_57312; ({ const Value t118521[] = {({ const Value t118522[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118522, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t118520, NM(116), SITE(76291), t118521, uint32_t(2)); }); });
(void)({ const Value t118523 = P15_57312; ({ const Value t118524[] = {({ const Value t118525[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118525, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118523, NM(117), SITE(76292), t118524, uint32_t(4)); }); });
(void)({ const Value t118526 = P15_57312; ({ const Value t118527[] = {({ const Value t118528[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring_579, undefined, t118528, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t118526, NM(127), SITE(76293), t118527, uint32_t(4)); }); });
for (Walk t118529(listed({Value(45.4), Value(50.0), Value(54.6)})); t118529.next();) { Value x_57335 = t118529.now();
(void)({ const Value t118530 = P15_57312; ({ const Value t118531[] = {glue({TX(89), x_57335, TX(7730)}), Value(1.1), TX(70), Value(1.0)}; invoke(t118530, NM(117), SITE(76294), t118531, uint32_t(4)); }); });
}
(void)({ const Value t118532 = P15_57312; ({ const Value t118533[] = {TX(7731), Value(1.1), TX(70), Value(1.0)}; invoke(t118532, NM(117), SITE(76295), t118533, uint32_t(4)); }); });
(void)({ const Value t118534 = P15_57312; ({ const Value t118535[] = {TX(7732), Value(1.1), TX(70), Value(1.0)}; invoke(t118534, NM(117), SITE(76296), t118535, uint32_t(4)); }); });
(void)({ const Value t118536 = P15_57312; ({ const Value t118537[] = {({ const Value t118538[] = {TX(7733)}; call(G.s_576, undefined, t118538, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(92)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t118536, NM(131), SITE(76297), t118537, uint32_t(4)); }); });
(void)({ const Value t118539 = P15_57312; ({ const Value t118540[] = {({ const Value t118541[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box3_580, undefined, t118541, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(92)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t118539, NM(131), SITE(76298), t118540, uint32_t(4)); }); });
for (Walk t118542(listed({Value((-61.4)), Value((-65.2))})); t118542.next();) { Value y_57336 = t118542.now();
(void)({ const Value t118543 = P15_57312; ({ const Value t118544[] = {glue({TX(7734), y_57336, TX(7735)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t118543, NM(117), SITE(76299), t118544, uint32_t(4)); }); });
}
(void)({ const Value t118545 = P15_57312; ({ const Value t118546[] = {({ const Value t118547[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring_579, undefined, t118547, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118545, NM(116), SITE(76300), t118546, uint32_t(2)); }); });
(void)({ const Value t118548 = P15_57312; ({ const Value t118549[] = {({ const Value t118550[] = {TX(7515)}; call(G.s_576, undefined, t118550, uint32_t(1)); }), TX(70)}; invoke(t118548, NM(116), SITE(76301), t118549, uint32_t(2)); }); });
(void)({ const Value t118551 = P15_57312; ({ const Value t118552[] = {({ const Value t118553[] = {TX(7609)}; call(G.s_576, undefined, t118553, uint32_t(1)); }), TX(70)}; invoke(t118551, NM(116), SITE(76302), t118552, uint32_t(2)); }); });
(void)({ const Value t118554 = P15_57312; ({ const Value t118555[] = {({ const Value t118556[] = {TX(7610)}; call(G.s_576, undefined, t118556, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118554, NM(116), SITE(76303), t118555, uint32_t(2)); }); });
return undefined;
}
// bonnet 17603
Value w8502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57411 = c[0]; 
(void)({ const Value t119294 = P15_57411; ({ const Value t119295[] = {({ const Value t119296[] = {TX(7873)}; call(G.s_576, undefined, t119296, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t119294, NM(116), SITE(76573), t119295, uint32_t(2)); }); });
(void)({ const Value t119297 = P15_57411; ({ const Value t119298[] = {({ const Value t119299[] = {TX(7873)}; call(G.s_576, undefined, t119299, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t119297, NM(127), SITE(76574), t119298, uint32_t(4)); }); });
{ double x_57414 = 6.0;
for (; (x_57414 < 31.0); (void)(x_57414 = (x_57414 + 3.2))) {
(void)({ const Value t119301 = P15_57411; ({ const Value t119302[] = {glue({TX(89), Value(x_57414), TX(7874)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t119301, NM(117), SITE(76575), t119302, uint32_t(4)); }); });
} }
Value Z7_57412 = ({ const Value t119303[] = {TX(7875)}; call(G.s_576, undefined, t119303, uint32_t(1)); });
(void)({ const Value t119304 = P15_57411; ({ const Value t119305[] = {Z7_57412}; invoke(t119304, NM(116), SITE(76576), t119305, uint32_t(1)); }); });
(void)({ const Value t119306 = P15_57411; ({ const Value t119307[] = {Z7_57412, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119306, NM(127), SITE(76577), t119307, uint32_t(4)); }); });
(void)({ const Value t119308 = P15_57411; ({ const Value t119309[] = {Z7_57412, Value(0.35), TX(123), Value(0.7)}; invoke(t119308, NM(117), SITE(76578), t119309, uint32_t(4)); }); });
(void)({ const Value t119310 = P15_57411; ({ const Value t119311[] = {TX(7876), Value(0.8), TX(152), Value(0.9)}; invoke(t119310, NM(117), SITE(76579), t119311, uint32_t(4)); }); });
Value d_57413 = ({ const Value t119312[] = {TX(7877)}; call(G.s_576, undefined, t119312, uint32_t(1)); });
(void)({ const Value t119313 = P15_57411; ({ const Value t119314[] = {d_57413}; invoke(t119313, NM(116), SITE(76580), t119314, uint32_t(1)); }); });
(void)({ const Value t119315 = P15_57411; ({ const Value t119316[] = {d_57413, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119315, NM(127), SITE(76581), t119316, uint32_t(4)); }); });
(void)({ const Value t119317 = P15_57411; ({ const Value t119318[] = {({ const Value t119319[] = {TX(7878)}; call(G.s_576, undefined, t119319, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t119317, NM(117), SITE(76582), t119318, uint32_t(4)); }); });
return undefined;
}
// moveTo 18507
Value w8530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57639 = c[0]; Value y_57640 = c[1]; 
(void)({ const Value t120913 = listed({listed({x_57639, y_57640})}); set(self, NM(806), t120913, SITE(77147)); t120913; });
(void)({ const Value t120914 = get(self, NM(292), SITE(77148)); ({ const Value t120915[] = {get(self, NM(806), SITE(77149))}; invoke(t120914, NM(2), SITE(77150), t120915, uint32_t(1)); }); });
return undefined;
}
// st2 19996
Value w8587(const Call& c) { (void)c;     Value x_57829 = c[0]; Value y_57830 = c[1]; Value r4_57831 = c[2]; 
return listed({x_57829, y_57830, Value(0.0), r4_57831, r4_57831});
}
// function 20116
Value w8620(const Call& c) { (void)c;   const Value S44_57919 = c.fn->held_()[0];  Value q2_57920 = c[0]; Value n3_57921 = c[1]; 
return Value(!truthy(({ const Value t121438 = S44_57919; ({ const Value t121439[] = {n3_57921}; invoke(t121438, NM(84), SITE(77449), t121439, uint32_t(1)); }); })));
}
// function 25404
Value w8697(const Call& c) { (void)c;     Value t_58126 = c[0]; 
Value c2_58127 = ({ const Value t121895 = t_58126; ({ const Value t121896[] = {TX(253)}; invoke(t121895, NM(202), SITE(77712), t121896, uint32_t(1)); }); }); const Value t121903 = listOf(({ const Value t121901 = ({ const Value t121899 = ({ const Value t121897 = t_58126; ({ const Value t121898[] = {TX(253), TX(2)}; invoke(t121897, NM(1654), SITE(77713), t121898, uint32_t(2)); }); }); ({ const Value t121900[] = {TX(1)}; invoke(t121899, NM(20), SITE(77714), t121900, uint32_t(1)); }); }); ({ const Value t121902[] = {global(NM(305), SITE(77715))}; invoke(t121901, NM(16), SITE(77716), t121902, uint32_t(1)); }); })); Value x_58128 = element(t121903, 0.0); Value y_58129 = element(t121903, 1.0);
return listed({x_58128, y_58129, c2_58127});
}
// draw 26602
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58446 = c[0]; 
Value c2_58447 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t124418 = P15_58446; ({ const Value t124419[] = {({ const Value t124420[] = {TX(8650)}; call(G.half_737, undefined, t124420, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124418, NM(127), SITE(78527), t124419, uint32_t(4)); }); });
(void)({ const Value t124421 = P15_58446; ({ const Value t124422[] = {({ const Value t124423[] = {TX(8651)}; call(G.run2_740, undefined, t124423, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124421, NM(128), SITE(78528), t124422, uint32_t(4)); }); });
for (Walk t124424(listed({Value((-1.0)), Value(1.0)})); t124424.next();) { Value k_58448 = t124424.now();
{
Value q2_58449 = ({ const Value t124425[] = {Value(((num(k_58448) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t124425, uint32_t(5)); });
(void)({ const Value t124426 = P15_58446; ({ const Value t124427[] = {q2_58449, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124426, NM(116), SITE(78529), t124427, uint32_t(2)); }); });
(void)({ const Value t124428 = P15_58446; ({ const Value t124429[] = {q2_58449, Value(0.3), TX(129), Value(0.5)}; invoke(t124428, NM(117), SITE(78530), t124429, uint32_t(4)); }); });
(void)({ const Value t124430 = P15_58446; ({ const Value t124431[] = {({ const Value t124432[] = {Value((num(k_58448) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov4_741, undefined, t124432, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124430, NM(116), SITE(78531), t124431, uint32_t(2)); }); });
(void)({ const Value t124433 = P15_58446; ({ const Value t124434[] = {({ const Value t124435[] = {Value((num(k_58448) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov4_741, undefined, t124435, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124433, NM(116), SITE(78532), t124434, uint32_t(2)); }); });
}
}
(void)({ const Value t124436[] = {P15_58446, Value(19.0), Value(2.9), c2_58447}; call(G.rim_748, undefined, t124436, uint32_t(4)); });
(void)({ const Value t124437 = P15_58446; ({ const Value t124438[] = {({ const Value t124439[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov4_741, undefined, t124439, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t124437, NM(117), SITE(78533), t124438, uint32_t(4)); }); });
(void)({ const Value t124440 = P15_58446; ({ const Value t124441[] = {({ const Value t124442[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov4_741, undefined, t124442, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t124440, NM(127), SITE(78534), t124441, uint32_t(4)); }); });
return undefined;
}
// rear 29123
Value w8887(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59014 = c[0]; 
Value D11_59015 = ({ const Value t128039[] = {G.B35_823}; call(G.sym_803, undefined, t128039, uint32_t(1)); });
(void)({ const Value t128040 = P15_59014; ({ const Value t128041[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t128040, NM(150), SITE(79876), t128041, uint32_t(3)); }); });
(void)({ const Value t128042[] = {P15_59014, Value(126.0), Value(12.0), Value(29.0)}; call(G.under2_809, undefined, t128042, uint32_t(4)); });
(void)({ const Value t128043 = P15_59014; ({ const Value t128044[] = {({ const Value t128045[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box5_806, undefined, t128045, uint32_t(5)); }), TX(128)}; invoke(t128043, NM(116), SITE(79877), t128044, uint32_t(2)); }); });
(void)({ const Value t128046 = P15_59014; ({ const Value t128047[] = {({ const Value t128048[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box5_806, undefined, t128048, uint32_t(5)); }), TX(70)}; invoke(t128046, NM(116), SITE(79878), t128047, uint32_t(2)); }); });
(void)({ const Value t128049 = P15_59014; ({ const Value t128050[] = {D11_59015}; invoke(t128049, NM(116), SITE(79879), t128050, uint32_t(1)); }); });
(void)({ const Value t128051[] = {P15_59014, D11_59015, Value(84.7), Value(27.0), Value(137.5)}; call(G.round6_807, undefined, t128051, uint32_t(5)); });
(void)({ const Value t128052[] = {P15_59014, D11_59015, Value(55.0), Value(60.0), Value(64.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t128052, uint32_t(7)); });
(void)({ const Value t128053[] = {P15_59014, D11_59015, Value(33.0), Value(41.0), Value(55.0), TX(281), Value(0.32)}; call(G.band3_808, undefined, t128053, uint32_t(7)); });
(void)({ const Value t128054[] = {P15_59014, D11_59015, Value(27.0), Value(32.0), Value(36.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128054, uint32_t(7)); });
Value W9_59016 = TX(9297);
(void)({ const Value t128055[] = {P15_59014, W9_59016, TX(9298), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane3_810, undefined, t128055, uint32_t(6)); });
(void)({ const Value t128056 = P15_59014; ({ const Value t128057[] = {W9_59016, Value(0.45), TX(123), Value(0.7)}; invoke(t128056, NM(117), SITE(79880), t128057, uint32_t(4)); }); });
(void)({ const Value t128058 = P15_59014; ({ const Value t128059[] = {({ const Value t128060[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t128060, uint32_t(4)); }), TX(70)}; invoke(t128058, NM(116), SITE(79881), t128059, uint32_t(2)); }); });
(void)({ const Value t128061 = P15_59014; ({ const Value t128062[] = {TX(9299), Value(1.2), TX(70), Value(1.0)}; invoke(t128061, NM(117), SITE(79882), t128062, uint32_t(4)); }); });
(void)({ const Value t128063 = P15_59014; ({ const Value t128064[] = {TX(9300), Value(0.8), TX(70), Value(1.0)}; invoke(t128063, NM(117), SITE(79883), t128064, uint32_t(4)); }); });
Value S44_59017 = TX(9301);
(void)({ const Value t128065 = P15_59014; ({ const Value t128066[] = {S44_59017}; invoke(t128065, NM(116), SITE(79884), t128066, uint32_t(1)); }); });
(void)({ const Value t128067 = P15_59014; ({ const Value t128068[] = {S44_59017, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.4), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t128067, NM(127), SITE(79885), t128068, uint32_t(4)); }); });
(void)({ const Value t128069 = P15_59014; ({ const Value t128070[] = {TX(9302), Value(0.5), TX(123), Value(0.85)}; invoke(t128069, NM(117), SITE(79886), t128070, uint32_t(4)); }); });
(void)({ const Value t128071 = P15_59014; ({ const Value t128072[] = {TX(287), TX(9303), TX(6947)}; invoke(t128071, NM(133), SITE(79887), t128072, uint32_t(3)); }); });
(void)({ const Value t128073 = P15_59014; ({ const Value t128074[] = {TX(9304), Value(0.55), TX(123), Value(0.85)}; invoke(t128073, NM(128), SITE(79888), t128074, uint32_t(4)); }); });
(void)({ const Value t128075 = P15_59014; ({ const Value t128076[] = {TX(9305), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t128075, NM(135), SITE(79889), t128076, uint32_t(4)); }); });
Value H7_59018 = TX(9306);
(void)({ const Value t128077 = P15_59014; ({ const Value t128078[] = {H7_59018, TX(119)}; invoke(t128077, NM(116), SITE(79890), t128078, uint32_t(2)); }); });
(void)({ const Value t128079 = P15_59014; ({ const Value t128080[] = {H7_59018, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(129), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t128079, NM(127), SITE(79891), t128080, uint32_t(4)); }); });
(void)({ const Value t128081 = P15_59014; ({ const Value t128082[] = {H7_59018, Value(0.5), TX(123), Value(0.7)}; invoke(t128081, NM(117), SITE(79892), t128082, uint32_t(4)); }); });
(void)({ const Value t128083 = P15_59014; ({ const Value t128084[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t128083, NM(136), SITE(79893), t128084, uint32_t(4)); }); });
(void)({ const Value t128085 = P15_59014; ({ const Value t128086[] = {({ const Value t128087[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t128087, uint32_t(5)); }), TX(70)}; invoke(t128085, NM(116), SITE(79894), t128086, uint32_t(2)); }); });
Value L5_59019 = TX(9307);
(void)({ const Value t128088 = P15_59014; ({ const Value t128089[] = {L5_59019, TX(70)}; invoke(t128088, NM(129), SITE(79895), t128089, uint32_t(2)); }); });
(void)({ const Value t128090 = P15_59014; ({ const Value t128091[] = {TX(60), TX(9308), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128090, NM(133), SITE(79896), t128091, uint32_t(3)); }); });
(void)({ const Value t128092 = P15_59014; ({ const Value t128093[] = {TX(143), TX(9309), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t128092, NM(133), SITE(79897), t128093, uint32_t(3)); }); });
(void)({ const Value t128094 = P15_59014; ({ const Value t128095[] = {TX(144), TX(9310), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128094, NM(133), SITE(79898), t128095, uint32_t(3)); }); });
for (Walk t128096(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t128096.next();) { Value y_59021 = t128096.now();
(void)({ const Value t128097 = P15_59014; ({ const Value t128098[] = {glue({TX(9311), y_59021, TX(69), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_59021) - 74.0)), 1.6) * 0.072)))), TX(1), y_59021}), Value(0.25), TX(6947), Value(0.55)}; invoke(t128097, NM(128), SITE(79899), t128098, uint32_t(4)); }); });
}
(void)({ const Value t128099 = P15_59014; ({ const Value t128100[] = {L5_59019, Value(0.45), TX(123), Value(0.8)}; invoke(t128099, NM(128), SITE(79900), t128100, uint32_t(4)); }); });
(void)({ const Value t128101 = P15_59014; ({ const Value t128102[] = {TX(9312), Value(0.5), TX(123), Value(0.7)}; invoke(t128101, NM(128), SITE(79901), t128102, uint32_t(4)); }); });
Value K2_59020 = TX(9313);
(void)({ const Value t128103 = P15_59014; ({ const Value t128104[] = {K2_59020, TX(119)}; invoke(t128103, NM(129), SITE(79902), t128104, uint32_t(2)); }); });
(void)({ const Value t128105 = P15_59014; ({ const Value t128106[] = {K2_59020, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128105, NM(135), SITE(79903), t128106, uint32_t(4)); }); });
(void)({ const Value t128107 = P15_59014; ({ const Value t128108[] = {K2_59020, Value(0.4), TX(123), Value(0.7)}; invoke(t128107, NM(128), SITE(79904), t128108, uint32_t(4)); }); });
return undefined;
}
// p 30444
Value f8955(double r4_59380, double o_59381, double c2_59376, double s2_59377) { 
return glue({Value(((r4_59380 * c2_59376) - (o_59381 * s2_59377))), TX(1), Value(((r4_59380 * s2_59377) + (o_59381 * c2_59376)))});
}
// dash 31283
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59577 = c[0]; 
(void)({ const Value t131772[] = {P15_59577, TX(10042), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t131772, uint32_t(5)); });
(void)({ const Value t131773 = P15_59577; ({ const Value t131774[] = {TX(10043), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t131773, NM(116), SITE(81336), t131774, uint32_t(2)); }); });
(void)({ const Value t131775 = P15_59577; ({ const Value t131776[] = {TX(10044), TX(70)}; invoke(t131775, NM(129), SITE(81337), t131776, uint32_t(2)); }); });
(void)({ const Value t131777 = P15_59577; ({ const Value t131778[] = {TX(10045), Value(0.4), TX(70), Value(0.7)}; invoke(t131777, NM(128), SITE(81338), t131778, uint32_t(4)); }); });
(void)({ const Value t131779 = P15_59577; ({ const Value t131780[] = {({ const Value t131781[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t131781, uint32_t(5)); }), TX(70)}; invoke(t131779, NM(129), SITE(81339), t131780, uint32_t(2)); }); });
(void)({ const Value t131782 = P15_59577; ({ const Value t131783[] = {({ const Value t131784[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_837, undefined, t131784, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t131782, NM(129), SITE(81340), t131783, uint32_t(2)); }); });
(void)({ const Value t131785 = P15_59577; ({ const Value t131786[] = {({ const Value t131787[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t131787, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t131785, NM(128), SITE(81341), t131786, uint32_t(4)); }); });
(void)({ const Value t131788 = P15_59577; ({ const Value t131789[] = {TX(10046), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t131788, NM(129), SITE(81342), t131789, uint32_t(2)); }); });
Value h4_59578 = TX(10047);
(void)({ const Value t131790 = P15_59577; ({ const Value t131791[] = {h4_59578, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131790, NM(129), SITE(81343), t131791, uint32_t(2)); }); });
(void)({ const Value t131792 = P15_59577; ({ const Value t131793[] = {h4_59578, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t131792, NM(135), SITE(81344), t131793, uint32_t(4)); }); });
(void)({ const Value t131794 = P15_59577; ({ const Value t131795[] = {h4_59578, Value(0.35), TX(70), Value(0.8)}; invoke(t131794, NM(128), SITE(81345), t131795, uint32_t(4)); }); });
(void)({ const Value t131796 = P15_59577; ({ const Value t131797[] = {TX(10048), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t131796, NM(129), SITE(81346), t131797, uint32_t(2)); }); });
(void)({ const Value t131798 = P15_59577; ({ const Value t131799[] = {({ const Value t131800[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_838, undefined, t131800, uint32_t(3)); }), TX(70)}; invoke(t131798, NM(116), SITE(81347), t131799, uint32_t(2)); }); });
(void)({ const Value t131801 = P15_59577; ({ const Value t131802[] = {({ const Value t131803[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t131803, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t131801, NM(116), SITE(81348), t131802, uint32_t(2)); }); });
(void)({ const Value t131804 = P15_59577; ({ const Value t131805[] = {({ const Value t131806[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t131806, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131804, NM(127), SITE(81349), t131805, uint32_t(4)); }); });
(void)({ const Value t131807 = P15_59577; ({ const Value t131808[] = {({ const Value t131809[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_838, undefined, t131809, uint32_t(3)); }), TX(70)}; invoke(t131807, NM(116), SITE(81350), t131808, uint32_t(2)); }); });
Value b_59579 = TX(10049);
(void)({ const Value t131810 = P15_59577; ({ const Value t131811[] = {b_59579, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t131810, NM(129), SITE(81351), t131811, uint32_t(2)); }); });
(void)({ const Value t131812 = P15_59577; ({ const Value t131813[] = {b_59579, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131812, NM(135), SITE(81352), t131813, uint32_t(4)); }); });
(void)({ const Value t131814 = P15_59577; ({ const Value t131815[] = {b_59579, Value(0.35), TX(70), Value(0.8)}; invoke(t131814, NM(128), SITE(81353), t131815, uint32_t(4)); }); });
for (Walk t131816(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t131816.next();) { const Value t131817 = listOf(t131816.now()); Value x_59580 = element(t131817, 0.0); Value y_59581 = element(t131817, 1.0);
{
(void)({ const Value t131818 = P15_59577; ({ const Value t131819[] = {({ const Value t131820[] = {x_59580, y_59581, Value(2.9)}; call(G.el_838, undefined, t131820, uint32_t(3)); }), TX(70)}; invoke(t131818, NM(129), SITE(81354), t131819, uint32_t(2)); }); });
(void)({ const Value t131821 = P15_59577; ({ const Value t131822[] = {({ const Value t131823[] = {x_59580, y_59581, Value(2.5)}; call(G.el_838, undefined, t131823, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t131821, NM(128), SITE(81355), t131822, uint32_t(4)); }); });
(void)({ const Value t131824 = P15_59577; ({ const Value t131825[] = {({ const Value t131826[] = {x_59580, y_59581, Value(1.6)}; call(G.el_838, undefined, t131826, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t131824, NM(129), SITE(81356), t131825, uint32_t(2)); }); });
(void)({ const Value t131827 = P15_59577; ({ const Value t131828[] = {({ const Value t131829[] = {x_59580, y_59581, Value(1.6)}; call(G.el_838, undefined, t131829, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t131827, NM(128), SITE(81357), t131828, uint32_t(4)); }); });
}
}
return undefined;
}
// front 34125
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60312 = c[0]; 
(void)({ const Value t136861 = P15_60312; ({ const Value t136862[] = {({ const Value t136863[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136863, uint32_t(4)); }), TX(70)}; invoke(t136861, NM(116), SITE(83241), t136862, uint32_t(2)); }); });
(void)({ const Value t136864 = P15_60312; ({ const Value t136865[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t136864, NM(150), SITE(83242), t136865, uint32_t(3)); }); });
(void)({ const Value t136866[] = {P15_60312, ({ const Value t136867[] = {G.E52f_907}; call(G.half_737, undefined, t136867, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint_744, undefined, t136866, uint32_t(6)); });
(void)({ const Value t136868[] = {P15_60312, ({ const Value t136869[] = {TX(11017)}; call(G.half_737, undefined, t136869, uint32_t(1)); }), ({ const Value t136870[] = {TX(11018)}; call(G.half_737, undefined, t136870, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane2_746, undefined, t136868, uint32_t(5)); });
(void)({ const Value t136871 = P15_60312; ({ const Value t136872[] = {({ const Value t136873[] = {TX(11019)}; call(G.run2_740, undefined, t136873, uint32_t(1)); }), Value(1.3), TX(70), Value(0.95)}; invoke(t136871, NM(117), SITE(83243), t136872, uint32_t(4)); }); });
(void)({ const Value t136874 = P15_60312; ({ const Value t136875[] = {({ const Value t136876[] = {TX(11020)}; call(G.run2_740, undefined, t136876, uint32_t(1)); }), Value(0.9), TX(70), Value(0.95)}; invoke(t136874, NM(117), SITE(83244), t136875, uint32_t(4)); }); });
(void)({ const Value t136877 = P15_60312; ({ const Value t136878[] = {({ const Value t136879[] = {TX(11021)}; call(G.half_737, undefined, t136879, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t136877, NM(127), SITE(83245), t136878, uint32_t(4)); }); });
(void)({ const Value t136880 = P15_60312; ({ const Value t136881[] = {({ const Value t136882[] = {TX(11022)}; call(G.half_737, undefined, t136882, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t136880, NM(127), SITE(83246), t136881, uint32_t(4)); }); });
(void)({ const Value t136883 = P15_60312; ({ const Value t136884[] = {({ const Value t136885[] = {TX(11023)}; call(G.run2_740, undefined, t136885, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t136883, NM(128), SITE(83247), t136884, uint32_t(4)); }); });
(void)({ const Value t136886 = P15_60312; ({ const Value t136887[] = {({ const Value t136888[] = {TX(11024)}; call(G.shut_739, undefined, t136888, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136886, NM(135), SITE(83248), t136887, uint32_t(4)); }); });
(void)({ const Value t136889 = P15_60312; ({ const Value t136890[] = {({ const Value t136891[] = {TX(11025)}; call(G.run2_740, undefined, t136891, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136889, NM(128), SITE(83249), t136890, uint32_t(4)); }); });
(void)({ const Value t136892 = P15_60312; ({ const Value t136893[] = {({ const Value t136894[] = {TX(11026)}; call(G.run2_740, undefined, t136894, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136892, NM(117), SITE(83250), t136893, uint32_t(4)); }); });
Value D11_60313 = ({ const Value t136895[] = {TX(11027)}; call(G.shut_739, undefined, t136895, uint32_t(1)); });
if (truthy(({ const Value t136896[] = {P15_60312}; call(G.LIT2_752, undefined, t136896, uint32_t(1)); }))) {
{
(void)({ const Value t136897 = P15_60312; ({ const Value t136898[] = {D11_60313, TX(70)}; invoke(t136897, NM(129), SITE(83251), t136898, uint32_t(2)); }); });
(void)({ const Value t136899 = P15_60312; ({ const Value t136900[] = {({ const Value t136901[] = {TX(11028)}; call(G.shut_739, undefined, t136901, uint32_t(1)); })}; invoke(t136899, NM(129), SITE(83252), t136900, uint32_t(1)); }); });
(void)({ const Value t136902 = P15_60312; ({ const Value t136903[] = {({ const Value t136904[] = {TX(11028)}; call(G.shut_739, undefined, t136904, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136902, NM(128), SITE(83253), t136903, uint32_t(4)); }); });
(void)({ const Value t136905 = P15_60312; ({ const Value t136906[] = {({ const Value t136907[] = {TX(11029)}; call(G.shut_739, undefined, t136907, uint32_t(1)); }), TX(70)}; invoke(t136905, NM(129), SITE(83254), t136906, uint32_t(2)); }); });
for (Walk t136908(listed({Value(56.6), Value(72.0)})); t136908.next();) { Value x_60318 = t136908.now();
{
(void)({ const Value t136909 = P15_60312; ({ const Value t136910[] = {({ const Value t136911[] = {x_60318, Value(73.2), Value(5.0)}; call(G.ov4_741, undefined, t136911, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t136909, NM(129), SITE(83255), t136910, uint32_t(2)); }); });
(void)({ const Value t136912 = P15_60312; ({ const Value t136913[] = {TX(117), ({ const Value t136914[] = {x_60318, Value(73.2), Value(4.3)}; call(G.ov4_741, undefined, t136914, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136912, NM(133), SITE(83256), t136913, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t136915 = P15_60312; ({ const Value t136916[] = {D11_60313, Value(0.45), TX(123), Value(0.85)}; invoke(t136915, NM(128), SITE(83257), t136916, uint32_t(4)); }); });
(void)({ const Value t136917 = P15_60312; ({ const Value t136918[] = {D11_60313, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136917, NM(135), SITE(83258), t136918, uint32_t(4)); }); });
}
}
Value L5_60314 = ({ const Value t136919[] = {TX(11030)}; call(G.shut_739, undefined, t136919, uint32_t(1)); });
(void)({ const Value t136920 = P15_60312; ({ const Value t136921[] = {L5_60314, TX(70)}; invoke(t136920, NM(129), SITE(83259), t136921, uint32_t(2)); }); });
Value G22_60315 = ({ const Value t136922[] = {TX(11031)}; call(G.shut_739, undefined, t136922, uint32_t(1)); });
(void)({ const Value t136923 = P15_60312; ({ const Value t136924[] = {G22_60315, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t136923, NM(129), SITE(83260), t136924, uint32_t(2)); }); });
(void)({ const Value t136925 = P15_60312; ({ const Value t136926[] = {TX(7020), ({ const Value t136927[] = {TX(11032)}; call(G.shut_739, undefined, t136927, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t136925, NM(133), SITE(83261), t136926, uint32_t(3)); }); });
(void)({ const Value t136928 = P15_60312; ({ const Value t136929[] = {TX(143), ({ const Value t136930[] = {TX(11033)}; call(G.shut_739, undefined, t136930, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t136928, NM(133), SITE(83262), t136929, uint32_t(3)); }); });
{ double x_60319 = 53.0;
for (; (x_60319 < 80.0); (void)(x_60319 = (x_60319 + 2.2))) {
(void)({ const Value t136932 = P15_60312; ({ const Value t136933[] = {glue({TX(89), Value(x_60319), TX(11034)}), Value(0.22), TX(70), Value(0.25)}; invoke(t136932, NM(128), SITE(83263), t136933, uint32_t(4)); }); });
} }
(void)({ const Value t136934 = P15_60312; ({ const Value t136935[] = {G22_60315, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t136934, NM(135), SITE(83264), t136935, uint32_t(4)); }); });
Value N8_60316 = ({ const Value t136936[] = {TX(11035)}; call(G.half_737, undefined, t136936, uint32_t(1)); });
(void)({ const Value t136937 = P15_60312; ({ const Value t136938[] = {N8_60316, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136937, NM(127), SITE(83265), t136938, uint32_t(4)); }); });
(void)({ const Value t136939 = P15_60312; ({ const Value t136940[] = {({ const Value t136941[] = {TX(11036)}; call(G.half_737, undefined, t136941, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136939, NM(117), SITE(83266), t136940, uint32_t(4)); }); });
(void)({ const Value t136942 = P15_60312; ({ const Value t136943[] = {({ const Value t136944[] = {TX(11037)}; call(G.half_737, undefined, t136944, uint32_t(1)); }), TX(1971)}; invoke(t136942, NM(116), SITE(83267), t136943, uint32_t(2)); }); });
(void)({ const Value t136945 = P15_60312; ({ const Value t136946[] = {({ const Value t136947[] = {TX(11037)}; call(G.half_737, undefined, t136947, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t136945, NM(127), SITE(83268), t136946, uint32_t(4)); }); });
(void)({ const Value t136948 = P15_60312; ({ const Value t136949[] = {({ const Value t136950[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t136950, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136948, NM(129), SITE(83269), t136949, uint32_t(2)); }); });
{ double x_60320 = 7.0;
for (; (x_60320 < 31.0); (void)(x_60320 = (x_60320 + 2.0))) {
(void)({ const Value t136952 = P15_60312; ({ const Value t136953[] = {glue({TX(89), Value(x_60320), TX(11038)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t136952, NM(128), SITE(83270), t136953, uint32_t(4)); }); });
} }
(void)({ const Value t136954 = P15_60312; ({ const Value t136955[] = {({ const Value t136956[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t136956, uint32_t(5)); }), Value(0.5), TX(120), Value(0.7)}; invoke(t136954, NM(128), SITE(83271), t136955, uint32_t(4)); }); });
(void)({ const Value t136957 = P15_60312; ({ const Value t136958[] = {({ const Value t136959[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t136959, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t136957, NM(129), SITE(83272), t136958, uint32_t(2)); }); });
(void)({ const Value t136960 = P15_60312; ({ const Value t136961[] = {TX(1798), ({ const Value t136962[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t136962, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t136960, NM(133), SITE(83273), t136961, uint32_t(3)); }); });
Value lip_60317 = ({ const Value t136963[] = {TX(11039)}; call(G.half_737, undefined, t136963, uint32_t(1)); });
(void)({ const Value t136964 = P15_60312; ({ const Value t136965[] = {lip_60317}; invoke(t136964, NM(116), SITE(83274), t136965, uint32_t(1)); }); });
(void)({ const Value t136966 = P15_60312; ({ const Value t136967[] = {lip_60317, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136966, NM(127), SITE(83275), t136967, uint32_t(4)); }); });
(void)({ const Value t136968 = P15_60312; ({ const Value t136969[] = {({ const Value t136970[] = {TX(11040)}; call(G.half_737, undefined, t136970, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136968, NM(117), SITE(83276), t136969, uint32_t(4)); }); });
(void)({ const Value t136971 = P15_60312; ({ const Value t136972[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t136971, NM(136), SITE(83277), t136972, uint32_t(4)); }); });
(void)({ const Value t136973 = P15_60312; ({ const Value t136974[] = {({ const Value t136975[] = {TX(11041)}; call(G.shut_739, undefined, t136975, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136973, NM(135), SITE(83278), t136974, uint32_t(4)); }); });
(void)({ const Value t136976 = P15_60312; ({ const Value t136977[] = {({ const Value t136978[] = {TX(11042)}; call(G.run2_740, undefined, t136978, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t136976, NM(128), SITE(83279), t136977, uint32_t(4)); }); });
return undefined;
}
// function 35616
Value w9212(const Call& c) { (void)c;     Value t_61011 = c[0]; 
const Value t139559 = listOf(({ const Value t139557 = ({ const Value t139555 = ({ const Value t139553 = t_61011; ({ const Value t139554[] = {TX(253), TX(2)}; invoke(t139553, NM(1654), SITE(84034), t139554, uint32_t(2)); }); }); ({ const Value t139556[] = {TX(1)}; invoke(t139555, NM(20), SITE(84035), t139556, uint32_t(1)); }); }); ({ const Value t139558[] = {global(NM(305), SITE(84036))}; invoke(t139557, NM(16), SITE(84037), t139558, uint32_t(1)); }); })); Value x_61012 = element(t139559, 0.0); Value y_61013 = element(t139559, 1.0);
return listed({x_61012, y_61013, ({ const Value t139560 = t_61011; ({ const Value t139561[] = {TX(253)}; invoke(t139560, NM(202), SITE(84038), t139561, uint32_t(1)); }); })});
}
// door 36589
Value w9307(const Call& c) { (void)c;     Value D11_61409 = c[0]; 
(void)({ const Value t140945 = D11_61409; ({ const Value t140946[] = {({ const Value t140947 = D11_61409; ({ const Value t140948[] = {Value(0.0), Value(60.0)}; invoke(t140947, NM(1266), SITE(84729), t140948, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.82)}), listed({Value(0.6), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140945, NM(127), SITE(84730), t140946, uint32_t(2)); }); });
Value I2_61410 = TX(11473);
(void)({ const Value t140949 = D11_61409; ({ const Value t140950[] = {I2_61410, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t140949, NM(116), SITE(84731), t140950, uint32_t(2)); }); });
(void)({ const Value t140951 = D11_61409; ({ const Value t140952[] = {I2_61410, listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t140951, NM(127), SITE(84732), t140952, uint32_t(2)); }); });
(void)({ const Value t140953 = D11_61409; ({ const Value t140954[] = {I2_61410, Value(0.5), TX(70), Value(0.8)}; invoke(t140953, NM(48), SITE(84733), t140954, uint32_t(4)); }); });
for (Walk t140955(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t140955.next();) { const Value t140956 = listOf(t140955.now()); Value b_61411 = element(t140956, 0.0); Value h4_61412 = element(t140956, 1.0);
(void)({ const Value t140957 = D11_61409; ({ const Value t140958[] = {({ const Value t140959 = D11_61409; ({ const Value t140960[] = {b_61411, h4_61412, Value(0.6)}; invoke(t140959, NM(15), SITE(84734), t140960, uint32_t(3)); }); }), TX(152)}; invoke(t140957, NM(116), SITE(84735), t140958, uint32_t(2)); }); });
}
(void)({ const Value t140961 = D11_61409; ({ const Value t140962[] = {TX(11474), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t140961, NM(117), SITE(84736), t140962, uint32_t(5)); }); });
(void)({ const Value t140963 = D11_61409; ({ const Value t140964[] = {({ const Value t140965 = D11_61409; ({ const Value t140966[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t140965, NM(476), SITE(84737), t140966, uint32_t(5)); }); }), TX(70)}; invoke(t140963, NM(116), SITE(84738), t140964, uint32_t(2)); }); });
(void)({ const Value t140967 = D11_61409; ({ const Value t140968[] = {TX(11475), Value(0.9), TX(152), Value(1.0), Value(2.0)}; invoke(t140967, NM(117), SITE(84739), t140968, uint32_t(5)); }); });
return undefined;
}
// door 37005
Value w9331(const Call& c) { (void)c;     Value D11_61486 = c[0]; 
Value I2_61487 = TX(11544);
(void)({ const Value t141451 = D11_61486; ({ const Value t141452[] = {I2_61487, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t141451, NM(116), SITE(84967), t141452, uint32_t(2)); }); });
(void)({ const Value t141453 = D11_61486; ({ const Value t141454[] = {I2_61487, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141453, NM(127), SITE(84968), t141454, uint32_t(2)); }); });
(void)({ const Value t141455 = D11_61486; ({ const Value t141456[] = {TX(11545), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t141455, NM(117), SITE(84969), t141456, uint32_t(4)); }); });
(void)({ const Value t141457 = D11_61486; ({ const Value t141458[] = {TX(11546), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t141457, NM(116), SITE(84970), t141458, uint32_t(4)); }); });
(void)({ const Value t141459 = D11_61486; ({ const Value t141460[] = {TX(11547), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t141459, NM(117), SITE(84971), t141460, uint32_t(5)); }); });
(void)({ const Value t141461 = D11_61486; ({ const Value t141462[] = {TX(11548), TX(70), Value(1.0), Value(1.0)}; invoke(t141461, NM(116), SITE(84972), t141462, uint32_t(4)); }); });
(void)({ const Value t141463 = D11_61486; ({ const Value t141464[] = {TX(11549), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141463, NM(117), SITE(84973), t141464, uint32_t(5)); }); });
(void)({ const Value t141465 = D11_61486; ({ const Value t141466[] = {({ const Value t141467 = D11_61486; ({ const Value t141468[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141467, NM(15), SITE(84974), t141468, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t141465, NM(116), SITE(84975), t141466, uint32_t(4)); }); });
(void)({ const Value t141469 = D11_61486; ({ const Value t141470[] = {({ const Value t141471 = D11_61486; ({ const Value t141472[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141471, NM(15), SITE(84976), t141472, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4), Value(2.0)}; invoke(t141469, NM(48), SITE(84977), t141470, uint32_t(5)); }); });
return undefined;
}
// door 37268
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61533 = c[0]; 
(void)({ const Value t141763 = D11_61533; ({ const Value t141764[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t141763, NM(117), SITE(85115), t141764, uint32_t(4)); }); });
Value I2_61534 = TX(11587);
(void)({ const Value t141765 = D11_61533; ({ const Value t141766[] = {I2_61534, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141765, NM(116), SITE(85116), t141766, uint32_t(2)); }); });
{ double h4_61535 = 10.0;
for (; (h4_61535 < 40.0); (void)(h4_61535 = (h4_61535 + 2.4))) {
(void)({ const Value t141768 = D11_61533; ({ const Value t141769[] = {listed({listed({Value(5.0), Value(h4_61535)}), listed({Value(60.0), Value(h4_61535)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t141768, NM(117), SITE(85117), t141769, uint32_t(4)); }); });
} }
(void)({ const Value t141770 = D11_61533; ({ const Value t141771[] = {I2_61534, Value(0.4), TX(70), Value(0.8)}; invoke(t141770, NM(48), SITE(85118), t141771, uint32_t(4)); }); });
(void)({ const Value t141772 = D11_61533; ({ const Value t141773[] = {({ const Value t141774 = D11_61533; ({ const Value t141775[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t141774, NM(476), SITE(85119), t141775, uint32_t(5)); }); }), TX(152), Value(0.9), Value(1.2)}; invoke(t141772, NM(116), SITE(85120), t141773, uint32_t(4)); }); });
(void)({ const Value t141776 = D11_61533; ({ const Value t141777[] = {({ const Value t141778 = D11_61533; ({ const Value t141779[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t141778, NM(476), SITE(85121), t141779, uint32_t(5)); }); }), TX(116), Value(0.95), Value(1.0)}; invoke(t141776, NM(116), SITE(85122), t141777, uint32_t(4)); }); });
(void)({ const Value t141780 = D11_61533; ({ const Value t141781[] = {({ const Value t141782 = D11_61533; ({ const Value t141783[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t141782, NM(476), SITE(85123), t141783, uint32_t(5)); }); }), TX(70), Value(0.8), Value(1.0)}; invoke(t141780, NM(116), SITE(85124), t141781, uint32_t(4)); }); });
(void)({ const Value t141784 = D11_61533; ({ const Value t141785[] = {TX(11588), Value(1.0), TX(116), Value(1.0), Value(2.4)}; invoke(t141784, NM(117), SITE(85125), t141785, uint32_t(5)); }); });
(void)({ const Value t141786 = D11_61533; ({ const Value t141787[] = {TX(11589), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t141786, NM(117), SITE(85126), t141787, uint32_t(5)); }); });
(void)({ const Value t141788 = D11_61533; ({ const Value t141789[] = {TX(11590), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t141788, NM(117), SITE(85127), t141789, uint32_t(5)); }); });
(void)({ const Value t141790[] = {D11_61533, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_968, undefined, t141790, uint32_t(4)); });
(void)({ const Value t141791[] = {D11_61533, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_969, undefined, t141791, uint32_t(5)); });
return undefined;
}
// to 37517
Value w9358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61605 = c[0]; Value w_61606 = c[1]; 
Value H7_61607 = get(self, NM(542), SITE(85209)); double d_61608 = (({ double t141933 = (num(element(H7_61607, 6.0)) * num(u_61605)); (t141933 + (num(element(H7_61607, 7.0)) * num(w_61606))); }) + 1.0); double x_61609 = ({ const double t141936 = (num(({ double t141935 = ({ double t141934 = (num(element(H7_61607, 0.0)) * num(u_61605)); (t141934 + (num(element(H7_61607, 1.0)) * num(w_61606))); }); add(Value(t141935), element(H7_61607, 2.0)); })) / d_61608); set(self, NM(477), Value(t141936), SITE(85210)); t141936; }); double y_61610 = ({ const double t141939 = (num(({ double t141938 = ({ double t141937 = (num(element(H7_61607, 3.0)) * num(u_61605)); (t141937 + (num(element(H7_61607, 4.0)) * num(w_61606))); }); add(Value(t141938), element(H7_61607, 5.0)); })) / d_61608); set(self, NM(560), Value(t141939), SITE(85211)); t141939; });
(void)({ const double t141941 = std::fabs((({ Value t141940 = element(H7_61607, 0.0); (num(t141940) - (x_61609 * num(element(H7_61607, 6.0)))); }) / d_61608)); set(self, NM(2898), Value(t141941), SITE(85212)); t141941; });
(void)({ const double t141943 = std::fabs((({ Value t141942 = element(H7_61607, 4.0); (num(t141942) - (y_61610 * num(element(H7_61607, 7.0)))); }) / d_61608)); set(self, NM(2897), Value(t141943), SITE(85213)); t141943; });
return undefined;
}
// closePath 38313
Value w9427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142232 = get(G.P_1053, NM(277), SITE(85431)); ({ const Value t142233[] = {self}; invoke(t142232, NM(516), SITE(85432), t142233, uint32_t(1)); }); });
return undefined;
}
// function 38759
Value w9488(const Call& c) { (void)c;     Value p_62076 = c[0]; 
return Value(equal(get(p_62076, NM(83), SITE(85749)), TX(11598)));
}
// ground 40155
Value w9572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62463 = c[0]; Value z_62464 = c[1]; Value h4_62465 = c[2]; 
if (((({ Value t143293 = get(self, NM(60), SITE(86271)); equal(t143293, ({ 0.0; undefined; })); }) || less(X_62463, get(self, NM(60), SITE(86272)), 0)) || less(X_62463, get(self, NM(129), SITE(86273)), 1))) {
(void)({ const Value t143294 = self; ({ const Value t143295[] = {X_62463, X_62463}; invoke(t143294, NM(100), SITE(86274), t143295, uint32_t(2)); }); });
}
for (Walk t143296(get(self, NM(117), SITE(86275))); t143296.next();) { Value b_62466 = t143296.now();
{
double a2_62467 = ({ double t143297 = std::fabs((num(X_62463) - num(get(b_62466, NM(103), SITE(86276))))); (t143297 / num(get(b_62466, NM(295), SITE(86277)))); });
if (({ double t143299 = (a2_62467 * num(get(b_62466, NM(295), SITE(86278)))); less(Value(t143299), ({ const Value t143298[] = {b_62466}; call(G.wide_1176, undefined, t143298, uint32_t(1)); }), 1); })) {
continue;
}
double q2_62468 = (1.0 - num(({ const Value t143300[] = {Value(a2_62467), Value(1.0), Value(1.6)}; call(G.ease_267, undefined, t143300, uint32_t(3)); }))); Value S44_62469 = ({ const Value t143301 = self; ({ const Value t143302[] = {b_62466, X_62463}; invoke(t143301, NM(625), SITE(86279), t143302, uint32_t(2)); }); }); Value n3_62470 = (truthy(S44_62469) ? element(S44_62469, 0.0) : (truthy(get(get(b_62466, NM(152), SITE(86282)), NM(617), SITE(86283))) ? element(({ const Value t143303 = self; ({ const Value t143304[] = {b_62466, X_62463, Value(true)}; invoke(t143303, NM(625), SITE(86280), t143304, uint32_t(3)); }); }), 0.0) : get(b_62466, NM(58), SITE(86281)))); Value F6_62471 = (truthy(S44_62469) ? element(S44_62469, 1.0) : n3_62470); Value L5_62472 = get(b_62466, NM(207), SITE(86284));
if (truthy(({ const Value t143306 = ({ const Value t143305 = S44_62469; !truthy(t143305) ? t143305 : Value(less(z_62464, n3_62470, 3)); }); !truthy(t143306) ? t143306 : Value(less(z_62464, F6_62471, 2)); }))) {
{
(void)(h4_62465 = Value(({ double t143308 = ({ Value t143307 = h4_62465; Jmax(num(t143307), (num(L5_62472) - 9.0)); }); Jmin(t143308, (num(L5_62472) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_62466, NM(152), SITE(86285)), NM(617), SITE(86286))) && !equal(get(b_62466, NM(83), SITE(86287)), TX(2273)))) {
{
double u_62475 = ({ double t143309 = (num(X_62463) - num(get(b_62466, NM(103), SITE(86288)))); (t143309 / num(get(b_62466, NM(295), SITE(86289)))); }); double v_62476 = ({ double t143310 = std::log((num(z_62464) / num(get(b_62466, NM(58), SITE(86290))))); (t143310 / num(get(b_62466, NM(329), SITE(86291)))); }); double e_62477 = Jhypot(u_62475, v_62476); double g_62478 = (({ double t143311 = (u_62475 / num(get(b_62466, NM(295), SITE(86292)))); Jhypot(t143311, (v_62476 / (num(get(b_62466, NM(329), SITE(86293))) * num(z_62464)))); }) / Jmax(e_62477, 0.01)); double d_62479 = Jmax(0.0, ((e_62477 - 1.0) / Jmax(g_62478, 0.000001)));
(void)(h4_62465 = ({ const Value t143312[] = {h4_62465, Value(({ Value t143314 = h4_62465; Jmin(num(t143314), num(add(({ Value t143313 = add(L5_62472, Value((less(z_62464, F6_62471, 1) ? 1.6 : 0.6))); add(t143313, Value((d_62479 * (less(z_62464, get(b_62466, NM(58), SITE(86294)), 1) ? 0.2 : 0.1)))); }), Value(((d_62479 * d_62479) / 700.0))))); })), ({ const Value t143315[] = {z_62464, Value((num(get(b_62466, NM(450), SITE(86295))) * 0.6)), Value((num(get(b_62466, NM(450), SITE(86296))) * 0.95))}; call(G.ease_267, undefined, t143315, uint32_t(3)); })}; call(G.mix3_265, undefined, t143312, uint32_t(3)); }));
double D11_62480 = ({ double t143316 = (Jmax(0.0, (a2_62467 - 1.0)) * num(get(b_62466, NM(295), SITE(86297)))); (t143316 + (Jmax(0.0, (num(z_62464) - (3.0 * num(get(b_62466, NM(57), SITE(86298)))))) * 0.12)); });
(void)(h4_62465 = Value(({ Value t143317 = h4_62465; Jmax(num(t143317), ((num(add(L5_62472, Value(0.4))) - (D11_62480 * 0.12)) - ((D11_62480 * D11_62480) / 700.0))); })));
}
}
double away3_62473 = (Jmax(0.0, (a2_62467 - 1.0)) * num(get(b_62466, NM(295), SITE(86299)))); double side8_62474 = ((away3_62473 * 0.22) + ((away3_62473 * away3_62473) / 700.0));
if (less(z_62464, n3_62470, 0)) {
{
Value eye5_62481 = ({ Value t143320 = ({ const Value t143318 = get(self, NM(4), SITE(86300)); ({ const Value t143319[] = {X_62463}; invoke(t143318, NM(42), SITE(86301), t143319, uint32_t(1)); }); }); add(t143320, Value(G.EYE2_1170)); }); double cap5_62482 = ({ Value t143322 = add(L5_62472, Value(0.4)); Jmax(num(t143322), ({ double t143321 = ((num(eye5_62481) - (((num(eye5_62481) - num(L5_62472)) * num(z_62464)) / num(n3_62470))) - 0.25); (t143321 - (num(z_62464) * 0.0012)); })); });
(void)(h4_62465 = ({ const Value t143323[] = {h4_62465, Value(Jmin(num(h4_62465), cap5_62482)), Value(q2_62468)}; call(G.mix3_265, undefined, t143323, uint32_t(3)); }));
if (truthy(({ const Value t143325 = ({ const Value t143324 = get(get(b_62466, NM(152), SITE(86302)), NM(617), SITE(86303)); !truthy(t143324) ? t143324 : Value(less(z_62464, Value((num(get(b_62466, NM(450), SITE(86304))) * 0.8)), 1)); }); !truthy(t143325) ? t143325 : Value(less(z_62464, Value(60.0), 1)); }))) {
(void)(h4_62465 = ({ const Value t143326[] = {h4_62465, Value(({ Value t143328 = h4_62465; Jmin(num(t143328), num(add(({ Value t143327 = add(L5_62472, Value(0.3)); add(t143327, Value(((num(n3_62470) - num(z_62464)) * 0.03))); }), Value(side8_62474)))); })), ({ const Value t143329[] = {z_62464, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t143329, uint32_t(3)); })}; call(G.mix3_265, undefined, t143326, uint32_t(3)); }));
}
if (truthy(S44_62469)) {
(void)(h4_62465 = Value(({ Value t143330 = h4_62465; Jmax(num(t143330), num(add(L5_62472, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_62466, NM(83), SITE(86305)), TX(2273))) {
{
if (truthy(get(get(b_62466, NM(152), SITE(86306)), NM(617), SITE(86307)))) {
(void)(h4_62465 = ({ const Value t143331[] = {h4_62465, Value(({ Value t143334 = h4_62465; Jmin(num(t143334), num(add(({ Value t143333 = ({ Value t143332 = add(L5_62472, Value(1.6)); add(t143332, Value(((num(z_62464) - num(F6_62471)) * 0.2))); }); add(t143333, Value((Jpow((num(z_62464) - num(F6_62471)), 2.0) / 900.0))); }), Value(side8_62474)))); })), Value(1.0)}; call(G.mix3_265, undefined, t143331, uint32_t(3)); }));
}
if (truthy(({ const Value t143335 = get(get(b_62466, NM(152), SITE(86308)), NM(617), SITE(86309)); !truthy(t143335) ? t143335 : Value(less(z_62464, Value((num(F6_62471) * 9.0)), 0)); }))) {
(void)(h4_62465 = ({ const Value t143336[] = {h4_62465, Value(({ Value t143338 = h4_62465; Jmax(num(t143338), num(({ Value t143337 = add(L5_62472, Value(1.0)); add(t143337, Value(Jmin(7.0, ((num(z_62464) - num(F6_62471)) * 0.012)))); }))); })), Value(q2_62468)}; call(G.mix3_265, undefined, t143336, uint32_t(3)); }));
}
}
}
}
}
}
return h4_62465;
}
// function 40464
Value w9588(const Call& c) { (void)c;   const Value c2_62512 = c.fn->held_()[0]; const Value X_62513 = c.fn->held_()[1]; const Value Y_62514 = c.fn->held_()[2]; const Value x_62507 = c.fn->held_()[3]; const Value m3_62509 = c.fn->held_()[4]; const Value dir_62511 = c.fn->held_()[5]; const Value y_62508 = c.fn->held_()[6];  const Value t143405 = listOf(c[0]); Value a2_62520 = element(t143405, 0.0); Value b_62521 = element(t143405, 1.0); Value i_62522 = c[1]; 
return ({ const Value t143406 = c2_62512; const Value t143407 = element(t143406, (truthy(i_62522) ? TX(257) : TX(258))); ({ const Value t143408[] = {f9585(a2_62520, x_62507, m3_62509, dir_62511), Value(f9586(b_62521, y_62508, m3_62509))}; call(t143407, t143406, t143408, uint32_t(2)); }); });
}
// rowers 40640
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62625 = c[0]; Value i_62626 = c[1]; Value T6_62627 = c[2]; 
const Value t143730 = T6_62627; needObject(t143730); Value r4_62628 = get(t143730, NM(61), SITE(86563)); Value R6_62629 = ({ const Value t143731[] = {K2_62625}; call(G.river_1197, undefined, t143731, uint32_t(1)); });
if (((!truthy(R6_62629) || less(get(get(K2_62625, NM(207), SITE(86564)), NM(630), SITE(86565)), Value((-2.5)), 0)) || less(get(get(K2_62625, NM(501), SITE(86566)), NM(490), SITE(86567)), Value(8.0), 0))) {
return undefined;
}
double z_62630 = (130.0 + (30.0 * num(({ const Value t143732[] = {Value(1.0)}; call(r4_62628, undefined, t143732, uint32_t(1)); })))); double dir_62631 = (less(({ const Value t143733[] = {Value(2.0)}; call(r4_62628, undefined, t143733, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_62632 = ({ Value t143734 = get(K2_62625, NM(116), SITE(86568)); (num(t143734) / num(add(Value(z_62630), get(K2_62625, NM(587), SITE(86569))))); }); Value y_62633 = ({ const Value t143735 = K2_62625; ({ const Value t143736[] = {get(R6_62629, NM(702), SITE(86570)), Value(z_62630)}; invoke(t143735, NM(593), SITE(86571), t143736, uint32_t(2)); }); }); double h4_62634 = Jmod(num(get(get(K2_62625, NM(268), SITE(86572)), NM(174), SITE(86573))), 24.0); bool eight_62635 = ((h4_62634 < 10.0) || (h4_62634 > 16.5)); Value x_62636 = ({ Value t143739 = get(i_62626, NM(103), SITE(86574)); add(t143739, ({ const Value t143737[] = {K2_62625, Value(400.0), Value((eight_62635 ? 4.6 : 1.4)), ({ const Value t143738[] = {Value(3.0)}; call(r4_62628, undefined, t143738, uint32_t(1)); }), Value(dir_62631)}; call(G.run4_1198, undefined, t143737, uint32_t(5)); })); }); const Value t143740 = K2_62625; needObject(t143740); Value c2_62637 = get(t143740, NM(186), SITE(86575));
{ double b_62638 = 0.0;
for (; (b_62638 < (eight_62635 ? 1.0 : 4.0)); (b_62638 = (b_62638 + 1.0))) {
{
Value X_62639 = ({ const Value t143742 = K2_62625; ({ const Value t143743[] = {Value((num(add(x_62636, Value((b_62638 * 9.0)))) - 12.0)), Value((z_62630 + (b_62638 * 3.0)))}; invoke(t143742, NM(592), SITE(86576), t143743, uint32_t(2)); }); }); double L5_62640 = (eight_62635 ? 17.6 : 4.4); double n3_62641 = (eight_62635 ? 9.0 : 1.0);
if ((less(X_62639, Value((num(get(get(K2_62625, NM(476), SITE(86577)), NM(7), SITE(86578))) - 40.0)), 0) || less(X_62639, add(get(K2_62625, NM(595), SITE(86579)), Value(40.0)), 1))) {
continue;
}
Value P15_62642 = ({ const Value t143744[] = {K2_62625, X_62639, y_62633, Value(m3_62632), get(T6_62627, NM(49), SITE(86580)), Value(dir_62631)}; call(G.pen_1193, undefined, t143744, uint32_t(6)); });
(void)({ const double t143745 = 0.7; set(get(K2_62625, NM(186), SITE(86581)), NM(290), Value(t143745), SITE(86582)); t143745; });
(void)({ const Value t143746 = P15_62642; ({ const Value t143747[] = {listed({listed({Value(((-L5_62640) / 2.0)), Value(0.05)}), listed({Value((((-L5_62640) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L5_62640 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L5_62640 / 2.0)), Value(0.05)})}), ({ const Value t143748 = T6_62627; ({ const Value t143749[] = {(eight_62635 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t143750 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t143750, Jmod(b_62638, 3.0)); }))}; invoke(t143748, NM(559), SITE(86583), t143749, uint32_t(1)); }); })}; invoke(t143746, NM(562), SITE(86584), t143747, uint32_t(2)); }); });
double beat3_62643 = (({ Value t143751 = get(K2_62625, NM(502), SITE(86585)); (num(t143751) * G.TAU11_1188); }) / (eight_62635 ? 2.0 : 2.6)); double lean6_62644 = (0.34 * std::sin(beat3_62643));
{ double e_62645 = 0.0;
for (; (e_62645 < n3_62641); (e_62645 = (e_62645 + 1.0))) {
{
double a2_62646 = (eight_62635 ? ((-6.6) + (e_62645 * 1.55)) : 0.0);
(void)({ const Value t143753 = P15_62642; ({ const Value t143754[] = {listed({listed({listed({Value(a2_62646), Value(0.3)}), listed({Value((a2_62646 + lean6_62644)), Value(1.1)})})}), ({ const Value t143755 = T6_62627; ({ const Value t143756[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t143755, NM(559), SITE(86586), t143756, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_62632)))}; invoke(t143753, NM(210), SITE(86587), t143754, uint32_t(3)); }); });
(void)({ const Value t143759 = ({ const Value t143757 = T6_62627; ({ const Value t143758[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t143757, NM(559), SITE(86588), t143758, uint32_t(1)); }); }); set(c2_62637, NM(27), t143759, SITE(86589)); t143759; });
(void)({ const Value t143760 = c2_62637; invoke(t143760, NM(119), SITE(86590), nullptr, uint32_t(0)); });
(void)({ const Value t143761 = c2_62637; ({ const Value t143762[] = {({ const Value t143763 = P15_62642; ({ const Value t143764[] = {Value((a2_62646 + (lean6_62644 * 1.1)))}; invoke(t143763, NM(477), SITE(86591), t143764, uint32_t(1)); }); }), ({ const Value t143765 = P15_62642; ({ const Value t143766[] = {Value(1.28)}; invoke(t143765, NM(560), SITE(86592), t143766, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_62632))), Value(0.0), Value(G.TAU11_1188)}; invoke(t143761, NM(275), SITE(86593), t143762, uint32_t(5)); }); });
(void)({ const Value t143767 = c2_62637; invoke(t143767, NM(204), SITE(86594), nullptr, uint32_t(0)); });
if ((e_62645 < 8.0)) {
{
double q2_62647 = (std::cos(beat3_62643) * 1.3);
(void)({ const Value t143768 = P15_62642; ({ const Value t143769[] = {listed({listed({listed({Value((a2_62646 + lean6_62644)), Value(0.75)}), listed({Value((a2_62646 + q2_62647)), Value((0.02 + ((std::sin(beat3_62643) > 0.0) ? 0.5 : 0.0)))})})}), get(T6_62627, NM(49), SITE(86595)), Value(0.7)}; invoke(t143768, NM(210), SITE(86596), t143769, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// regions 41977
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value town2_63393 = c[0]; 
return made(SHAPE(1534), {made(SHAPE(1535), {TX(11639), Value(true), Value((G.LEVEL_1238 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(41)}), Value(70.0), Value(18.0), TX(492), Value((G.LEVEL_1238 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1224), {Value(G.LEVEL_1238)}), G.bank_1242, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(11640), Value(3.0)}), listed({TX(11641), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(11643), Value(1.4)}), listed({TX(2029), Value(1.0)})}), Value(array()), listed({listed({TX(11644), Value(242.0), Value(246.0)}), listed({TX(11645), Value(130.0), Value(165.0)}), listed({TX(11646), Value(79.0), Value(80.0)}), listed({TX(11647), Value(120.0), Value(150.0)}), listed({TX(11645), Value(140.0), Value(170.0)}), listed({TX(11644), Value(242.0), Value(246.0)}), listed({TX(11646), Value(79.0), Value(80.0)}), listed({TX(11648), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape4_1243, Value(0.0), Value(0.0), Value(0.0), Value(function(w9721, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(11649), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(1071), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(189), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11652), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11653), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11654), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1522), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261}), listed({TX(11655), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261}), listed({TX(11656), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261})})}), ({ const Value t145681[] = {made(SHAPE(1536), {TX(11657), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(545), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(11658), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11617), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(11659), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11616), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(11658), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(2001), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(11650), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11653), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11652), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11654), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(189), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11660), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11661), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11655), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11662), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(11656), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1522), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2312), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1151), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_63393, undefined, t145681, uint32_t(1)); })});
}
// slabTop 42079
Value w9726(const Call& c) { (void)c;     Value S44_63398 = c[0]; Value o_63399 = c[1]; 
double m3_63400 = (num(({ Value t145682 = get(S44_63398, NM(1085), SITE(87791)); add(t145682, get(S44_63398, NM(1086), SITE(87792))); })) / 2.0);
return ({ Value t145688 = ({ Value t145685 = ({ const Value t145683 = S44_63398; ({ const Value t145684[] = {o_63399}; invoke(t145683, NM(140), SITE(87793), t145684, uint32_t(1)); }); }); add(t145685, get(S44_63398, NM(174), SITE(87794))); }); add(t145688, Value((truthy(get(S44_63398, NM(654), SITE(87797))) ? ({ Value t145687 = get(S44_63398, NM(654), SITE(87795)); (num(t145687) * Jmax(0.0, (1.0 - ({ double t145686 = std::fabs((num(o_63399) - m3_63400)); (t145686 / (m3_63400 - num(get(S44_63398, NM(1085), SITE(87796))))); })))); }) : 0.0))); });
}
// florida 42128
Value w9740(const Call& c) { Globals& G = *now_; (void)c;     Value i_63424 = c[0]; 
return (equal(get(i_63424, NM(256), SITE(87864)), TX(555)) ? TX(2) : ({ const Value t145741 = ({ const Value t145740[] = {i_63424, listed({listed({TX(11670), G.BAIT_1297}), listed({TX(556), G.SEA_1298})})}; call(G.second3_1301, undefined, t145740, uint32_t(2)); }); truthy(t145741) ? t145741 : TX(2); }));
}
// accentOf 42149
Value w9749(const Call& c) { Globals& G = *now_; (void)c;     Value w_63437 = c[0]; Value i_63438 = c[1]; Value l_63439 = c[2]; 
return ({ const Value t145783 = ({ const Value t145777[] = {({ const Value t145778[] = {get(get(w_63437, NM(104), SITE(87884)), NM(80), SITE(87885)), i_63438}; call(G.kindOf2_1303, undefined, t145778, uint32_t(2)); }), i_63438}; call(G.ownColour_1287, undefined, t145777, uint32_t(2)); }); truthy(t145783) ? t145783 : (equal(({ const Value t145782[] = {get(get(w_63437, NM(104), SITE(87888)), NM(80), SITE(87889)), i_63438}; call(G.kindOf2_1303, undefined, t145782, uint32_t(2)); }), TX(561)) ? G.LARK_1276 : (truthy(({ const Value t145781[] = {w_63437, i_63438}; call(G.inIndia_1312, undefined, t145781, uint32_t(2)); })) ? element(G.INDIA_1311, 0.0) : element(l_63439, ({ Value t145780 = ({ const Value t145779 = get(i_63438, NM(492), SITE(87886)); truthy(t145779) ? t145779 : Value(0.0); }); Jmod(num(t145780), num(lengthOf(l_63439, SITE(87887)))); })))); });
}
// function 43183
Value w9883(const Call& c) { (void)c;     Value p_64062 = c[0]; 
return element(p_64062, 0.0);
}
// function 45780
Value w10032(const Call& c) { (void)c;     Value v_65302 = c[0]; 
return Value((num(v_65302) * 0.9));
}
// share 45904
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65371 = c[0]; Value X_65372 = c[1]; Value z_65373 = c[2]; 
return ({ const Value t151623[] = {({ const Value t151624[] = {sd_65371, Value((1670.0 + (less(z_65373, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_65372) / 420.0))}; call(G.noise_269, undefined, t151624, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_267, undefined, t151623, uint32_t(3)); });
}
// has 46268
Value w10091(const Call& c) { (void)c;     Value R6_65672 = c[0]; 
return get(R6_65672, NM(2925), SITE(92122));
}
// on14 46270
double f10092(Value X_65675, Value sd_65658, Value K2_65649) { Globals& G = *now_; 
return ({ Value t152269 = ({ const Value t152266[] = {sd_65658, X_65675}; call(G.pit_1387, undefined, t152266, uint32_t(2)); }); (num(t152269) * num(({ const Value t152267 = get(K2_65649, NM(500), SITE(92123)); ({ const Value t152268[] = {X_65675, Value(function(w10093, "", 1, {}, 2))}; invoke(t152267, NM(267), SITE(92124), t152268, uint32_t(2)); }); }))); });
}
Value w10092(const Call& c) { (void)c; const Value sd_65658 = c.fn->held_()[0]; const Value K2_65649 = c.fn->held_()[1]; return Value(f10092(c[0], sd_65658, K2_65649)); }
// heartsOf 46598
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value world_65754 = c[0]; Value t_65755 = c[1]; 
if (({ Value t152343 = get(t_65755, NM(2926), SITE(92160)); equal(t152343, ({ 0.0; undefined; })); })) {
(void)({ const Value t152345 = ({ const Value t152344[] = {world_65754, t_65755}; call(G.church2_1421, undefined, t152344, uint32_t(2)); }); set(t_65755, NM(2926), t152345, SITE(92161)); t152345; });
}
return (truthy(get(t_65755, NM(2926), SITE(92163))) ? listed({get(t_65755, NM(2926), SITE(92162))}) : Value(array()));
}
// amber 47406
Value w10169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65964 = c[0]; Value q2_65965 = c[1]; Value T6_65966 = c[2]; 
if (!truthy(({ const Value t152813[] = {K2_65964}; call(G.out_1443, undefined, t152813, uint32_t(1)); }))) {
return undefined;
}
{ double e_65967 = 0.0;
for (; (e_65967 < 3.0); (e_65967 = (e_65967 + 1.0))) {
{
Value g_65968 = ({ const Value t152815[] = {K2_65964, Value(14.0), Value(0.5), Value((num(({ const Value t152816 = T6_65966; ({ const Value t152817[] = {Value(e_65967)}; invoke(t152816, NM(61), SITE(92493), t152817, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152815, uint32_t(4)); });
(void)({ const Value t152818 = K2_65964; ({ const Value t152819[] = {({ Value t152821 = ({ Value t152820 = get(q2_65965, NM(103), SITE(92494)); add(t152820, Value(((e_65967 - 1.0) * 7.0))); }); add(t152821, get(g_65968, NM(7), SITE(92495))); }), get(q2_65965, NM(493), SITE(92496)), ({ Obj* t152822 = object(6); copyInto(t152822, ({ const Value t152823 = K2_65964; ({ const Value t152824[] = {({ Value t152825 = get(q2_65965, NM(495), SITE(92497)); add(t152825, Value(e_65967)); })}; invoke(t152823, NM(631), SITE(92498), t152824, uint32_t(1)); }); })); t152822->put(NM(361), TX(1076)); t152822->put(NM(84), TX(1389)); t152822->put(NM(370), get(g_65968, NM(370), SITE(92499))); t152822->put(NM(297), Value(3.0)); t152822->put(NM(469), ({ Value t152826 = listed({TX(11699), TX(11752), TX(11753)}); element(t152826, e_65967); })); Value{t152822}; })}; invoke(t152818, NM(505), SITE(92500), t152819, uint32_t(3)); }); });
}
} }
(void)({ G.art_7338; undefined; });
return undefined;
}
// cafe 47718
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66146 = c[0]; Value q2_66147 = c[1]; Value T6_66148 = c[2]; 
Value P15_66149 = f477(K2_66146, T6_66148, undefined);
if ((!truthy(({ const Value t153293[] = {K2_66146}; call(G.warm3_1444, undefined, t153293, uint32_t(1)); })) || less(get(get(K2_66146, NM(501), SITE(92782)), NM(489), SITE(92783)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K2_66146, NM(207), SITE(92784)), NM(630), SITE(92785)), Value((-11.0)), 1)) {
{
Value g_66150 = ({ const Value t153294[] = {K2_66146, Value(4.0), Value(0.8), ({ const Value t153295 = T6_66148; ({ const Value t153296[] = {Value(9.0)}; invoke(t153295, NM(61), SITE(92786), t153296, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t153294, uint32_t(4)); });
(void)({ const Value t153297 = K2_66146; ({ const Value t153298[] = {({ Value t153299 = get(q2_66147, NM(103), SITE(92787)); add(t153299, get(g_66150, NM(7), SITE(92788))); }), add(get(q2_66147, NM(493), SITE(92789)), Value(0.6)), made(SHAPE(1587), {TX(11772), TX(11773), TX(518), TX(1074), Value((num(get(g_66150, NM(474), SITE(92790))) * 4.4)), get(g_66150, NM(370), SITE(92791))})}; invoke(t153297, NM(505), SITE(92792), t153298, uint32_t(3)); }); });
}
}
{ double e_66151 = 0.0;
for (; (e_66151 < 3.0); (e_66151 = (e_66151 + 1.0))) {
{
double a2_66152 = ((e_66151 - 1.0) * 3.6);
(void)({ const Value t153301[] = {P15_66149, Value(a2_66152), Value(2.5), Value(1.35), ({ Value t153303 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t153303, Jmod(double(i32(num(({ double t153302 = e_66151; add(Value(t153302), get(q2_66147, NM(495), SITE(92793))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_1448, undefined, t153301, uint32_t(5)); });
(void)({ const Value t153304 = P15_66149; ({ const Value t153305[] = {Value(a2_66152), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t153304, NM(564), SITE(92794), t153305, uint32_t(5)); }); });
(void)({ const Value t153306 = P15_66149; ({ const Value t153307[] = {listed({listed({listed({Value(a2_66152), Value(0.0)}), listed({Value(a2_66152), Value(0.74)})})}), get(P15_66149, NM(190), SITE(92795)), Value(1.0)}; invoke(t153306, NM(210), SITE(92796), t153307, uint32_t(3)); }); });
if (less(get(get(K2_66146, NM(207), SITE(92797)), NM(630), SITE(92798)), Value((-11.0)), 1)) {
{
(void)({ const Value t153308[] = {K2_66146, q2_66147, Value((a2_66152 - 0.85)), made(SHAPE(1532), {TX(1320), TX(1497), Value(1.0), (truthy(double(i32(e_66151) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_66151 * 2.0))}; call(G.one5_1445, undefined, t153308, uint32_t(5)); });
if (less(({ const Value t153309 = T6_66148; ({ const Value t153310[] = {Value(e_66151)}; invoke(t153309, NM(61), SITE(92799), t153310, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t153311[] = {K2_66146, q2_66147, Value((a2_66152 + 0.85)), made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))}), Value(((e_66151 * 2.0) + 1.0))}; call(G.one5_1445, undefined, t153311, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// function 47876
Value w10210(const Call& c) { (void)c;     Value a2_66248 = c[0]; 
return listed({listed({a2_66248, Value(0.0)}), listed({a2_66248, Value(1.1)})});
}
// function 48084
Value w10230(const Call& c) { (void)c;   const Value h4_66358 = c.fn->held_()[0];  Value s2_66359 = c[0]; 
Value l_66360 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_66361 = 17.0; Value L5_66362 = Value(array()); Value R6_66363 = Value(array());
{ double i_66364 = 0.0;
for (; (i_66364 <= n3_66361); (i_66364 = (i_66364 + 1.0))) {
{
double y_66365 = (0.2 + ((0.8 * i_66364) / n3_66361)); double w_66366 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_66364) / n3_66361)))), 0.8));
(void)({ const Value t153940 = L5_66362; ({ const Value t153941[] = {listed({Value(((-w_66366) * (0.8 + (0.3 * num(({ const Value t153942[] = {s2_66359, Value(i_66364)}; call(h4_66358, undefined, t153942, uint32_t(2)); })))))), Value((y_66365 - (0.02 * num(({ const Value t153943[] = {s2_66359, Value(i_66364), Value(5.0)}; call(h4_66358, undefined, t153943, uint32_t(3)); })))))})}; invoke(t153940, NM(2), SITE(93182), t153941, uint32_t(1)); }); });
(void)({ const Value t153944 = R6_66363; ({ const Value t153945[] = {listed({Value((w_66366 * (0.8 + (0.3 * num(({ const Value t153946[] = {s2_66359, Value(i_66364), Value(2.0)}; call(h4_66358, undefined, t153946, uint32_t(3)); })))))), Value((y_66365 - (0.03 * num(({ const Value t153947[] = {s2_66359, Value(i_66364), Value(6.0)}; call(h4_66358, undefined, t153947, uint32_t(3)); })))))})}; invoke(t153944, NM(1181), SITE(93183), t153945, uint32_t(1)); }); });
}
} }
return ({ Arr* t153948 = array(5); spread(t153948, l_66360); spread(t153948, L5_66362); spread(t153948, R6_66363); t153948->push(listed({Value(0.01), Value(0.2)})); t153948->push(listed({Value(0.012), Value(0.0)})); Value{t153948}; });
}
// farm 49989
Value w10329(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1592, NM(2940), SITE(93340)), get(G.TOW_1593, NM(2941), SITE(93341))});
}
// wait 50652
Value w10355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66698 = c[0]; 
return Value(({ Value t154458 = get(q2_66698, NM(1666), SITE(93429)); (num(t154458) - ({ double t154457 = (num(({ const Value t154455 = get(q2_66698, NM(2668), SITE(93430)); truthy(t154455) ? t154455 : get(q2_66698, NM(1666), SITE(93431)); })) * 0.9); (t154457 * std::log((1.0 - (0.97 * num(({ const Value t154456 = self; invoke(t154456, NM(1383), SITE(93432), nullptr, uint32_t(0)); })))))); })); }));
}
// car 51325
Value w10399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66860 = c[0]; 
Value art2_66861 = ({ Value t154912; t154912 = ({ const Value t154913 = get(get(self, NM(790), SITE(93917)), NM(1510), SITE(93918)); if (t154913.none()) goto L154911; get(t154913, NM(1514), SITE(93919)); }); L154911: t154912; });
Value l_66862 = ({ const Value t154914 = get(q2_66860, NM(1508), SITE(93920)); ({ const Value t154915[] = {Value(function(w10400, "", 1, {art2_66861}, 2))}; invoke(t154914, NM(70), SITE(93921), t154915, uint32_t(1)); }); });
return ({ const Value t154916[] = {(truthy(lengthOf(l_66862, SITE(93923))) ? l_66862 : get(q2_66860, NM(1508), SITE(93922))), ({ const Value t154917 = self; invoke(t154917, NM(1383), SITE(93924), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t154916, uint32_t(2)); });
}
// late 53242
Value w10578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67888 = c[0]; 
return ({ Value t157489 = ({ const Value t157486 = o_67888; Value t157485 = get(t157486, NM(1764), SITE(96536)); if (t157485.none()) { t157485 = Value((2.1 + (1.3 * num(({ const Value t157487 = get(self, NM(790), SITE(96538)); invoke(t157487, NM(1383), SITE(96539), nullptr, uint32_t(0)); }))))); set(t157486, NM(1764), t157485, SITE(96537)); } t157485; }); add(t157489, (less(get(o_67888, NM(85), SITE(96540)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t157488[] = {o_67888}; call(G.tailOf_1690, undefined, t157488, uint32_t(1)); })) : Value(0.0))); });
}
// spray 56693
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value t_69558 = c[0]; 
return made(SHAPE(714), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t162154[] = {Value((num(t_69558) * 2.0))}; call(G.sin3_1842, undefined, t162154, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// rake 56695
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value t_69560 = c[0]; 
return made(SHAPE(1708), {listed({Value((0.3 + (0.16 * num(({ const Value t162157[] = {Value((num(t_69560) * 2.0))}; call(G.sin3_1842, undefined, t162157, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t162158[] = {Value((num(t_69560) * 2.0))}; call(G.sin3_1842, undefined, t162158, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// shiver 56736
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value t_69590 = c[0]; 
return made(SHAPE(1730), {listed({Value((0.18 + (0.012 * num(({ const Value t162205[] = {Value((num(t_69590) * 40.0))}; call(G.sin3_1842, undefined, t162205, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t162206[] = {Value((num(t_69590) * 37.0))}; call(G.sin3_1842, undefined, t162206, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t162207[] = {Value((num(t_69590) * 43.0))}; call(G.sin3_1842, undefined, t162207, uint32_t(1)); })))), Value((0.025 * num(({ const Value t162208[] = {({ const Value t162209[] = {Value((num(t_69590) * 5.0))}; call(G.sin3_1842, undefined, t162209, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162208, uint32_t(1)); })))), Value(0.14)});
}
// yardLamps 61089
Value w11114(const Call& c) { (void)c;     Value i_70146 = c[0]; 
return ({ const Value t163232 = (equal(get(i_70146, NM(83), SITE(101627)), TX(54)) ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); ({ const Value t163233[] = {Value(function(w11115, "", 1, {i_70146}, 2))}; invoke(t163232, NM(16), SITE(101628), t163233, uint32_t(1)); }); });
}
// tint 62590
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70634 = c[0]; Value i_70635 = c[1]; Value look7_70636 = c[2]; Value ink2_70637 = c[3]; 
const Value t164744 = K2_70634; needObject(t164744); Value css12_70638 = get(t164744, NM(555), SITE(102583)); Value mixc18_70639 = get(t164744, NM(556), SITE(102584)); Value L5_70640 = get(t164744, NM(207), SITE(102585)); Value P15_70641 = Value(function(w11228, "P15", 1, {mixc18_70639, L5_70640}, 2));
return made(SHAPE(175), {P15_70641, ink2_70637, Value(function(w11229, "glow", 0, {css12_70638, L5_70640}, 2)), get(L5_70640, NM(65), SITE(102586)), Value(function(w11230, "r", 1, {i_70635}, 2)), ({ const Value t164745[] = {get(K2_70634, NM(500), SITE(102587)), i_70635, ({ const Value t164746 = get(look7_70636, NM(1091), SITE(102588)); truthy(t164746) ? t164746 : G.ACCENT_2082; })}; call(G.accentOf_1313, undefined, t164745, uint32_t(3)); })});
}
// lampOn 62631
Value w11231(const Call& c) { (void)c;     Value q2_70646 = c[0]; Value t164756 = c[1]; if (t164756.undef()) t164756 = Value(0.66); Value k_70647 = t164756; 
return listed({Value((num(element(q2_70646, 0.0)) * num(k_70647))), Value(((num(element(q2_70646, 1.0)) * num(k_70647)) * 0.9)), Value(((num(element(q2_70646, 2.0)) * num(k_70647)) * 0.74))});
}
// function 68675
Value w11455(const Call& c) { (void)c;     Value a2_71385 = c[0]; 
return ({ const Value t168536 = a2_71385; ({ const Value t168537[] = {Value(1.0)}; invoke(t168536, NM(143), SITE(105548), t168537, uint32_t(1)); }); });
}
// enter 69792
Value w11504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71574 = c[0]; Value t169204 = c[1]; if (t169204.undef()) t169204 = ({ const Value t169205 = self; ({ const Value t169206[] = {TX(13), TX(9), TX(78)}; invoke(t169205, NM(1128), SITE(106097), t169206, uint32_t(3)); }); }); Value from4_71575 = t169204; Value t169207 = c[2]; if (t169207.undef()) t169207 = get(self, NM(493), SITE(106098)); Value z_71576 = t169207; 
const Value t169208 = listOf(get(self, NM(603), SITE(106099))); Value a2_71577 = element(t169208, 0.0); Value b_71578 = element(t169208, 1.0); Value P15_71579 = get(self, NM(1136), SITE(106100));
if ((equal(from4_71575, TX(78)) && ({ Value t169209 = get(P15_71579, NM(1073), SITE(106101)); equal(t169209, ({ 0.0; undefined; })); }))) {
(void)(from4_71575 = ({ const Value t169210 = self; ({ const Value t169211[] = {TX(13), TX(9)}; invoke(t169210, NM(1128), SITE(106102), t169211, uint32_t(2)); }); }));
}
if (equal(from4_71575, TX(78))) {
{
(void)({ const Value t169212 = self; ({ const Value t169213[] = {TX(1589), Value((-20.0)), made(SHAPE(287), {get(P15_71579, NM(1073), SITE(106103)), get(G.Z2_2196, NM(621), SITE(106104))}), Value(0.6)}; invoke(t169212, NM(1113), SITE(106105), t169213, uint32_t(4)); }); });
Value R6_71582 = get(get(self, NM(1083), SITE(106106)), NM(673), SITE(106107));
if (truthy(R6_71582)) {
{
Value m4_71583 = ({ const Value t169214 = self; ({ const Value t169215[] = {o_71574, ({ Value t169218 = get(P15_71579, NM(1073), SITE(106108)); add(t169218, ({ const Value t169216 = self; ({ const Value t169217[] = {Value((-0.5)), Value(0.5)}; invoke(t169216, NM(126), SITE(106109), t169217, uint32_t(2)); }); })); }), get(G.IN_2056, NM(149), SITE(106110))}; invoke(t169214, NM(716), SITE(106111), t169215, uint32_t(3)); }); });
(void)({ const bool t169219 = true; set(m4_71583, NM(664), Value(t169219), SITE(106112)); t169219; });
return m4_71583;
}
}
return ({ const Value t169220 = self; ({ const Value t169221[] = {o_71574, get(P15_71579, NM(1073), SITE(106113)), get(G.Z2_2196, NM(621), SITE(106114))}; invoke(t169220, NM(716), SITE(106115), t169221, uint32_t(3)); }); });
}
}
Box* X_71580 = box((equal(from4_71575, TX(13)) ? ({ const Value t169222[] = {Value((-75.0)), Value((num(a2_71577) - 2.0))}; call(G.max9_2189, undefined, t169222, uint32_t(2)); }) : ({ const Value t169223[] = {Value(75.0), add(b_71578, Value(2.0))}; call(G.min9_2188, undefined, t169223, uint32_t(2)); })));
{ double n3_71584 = 0.0;
for (; truthy(({ const bool t169227 = (n3_71584 < 9.0); !t169227 ? Value(t169227) : ({ const Value t169225 = get(get(get(self, NM(1083), SITE(106116)), NM(1516), SITE(106117)), NM(117), SITE(106118)); ({ const Value t169226[] = {Value(function(w11505, "", 1, {Value(reinterpret_cast<uint64_t>(X_71580), 0), P15_71579, z_71576}, 2))}; invoke(t169225, NM(73), SITE(106119), t169226, uint32_t(1)); }); }); })); (n3_71584 = (n3_71584 + 1.0))) {
(void)(X_71580->v = ({ Value t169228 = X_71580->v; add(t169228, Value((equal(from4_71575, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_71581 = ({ const Value t169229 = self; ({ const Value t169230[] = {o_71574, X_71580->v, z_71576}; invoke(t169229, NM(716), SITE(106120), t169230, uint32_t(3)); }); });
(void)({ const double t169231 = (equal(from4_71575, TX(13)) ? 1.0 : (-1.0)); set(m3_71581, NM(370), Value(t169231), SITE(106121)); t169231; });
(void)({ const Value t169232 = from4_71575; set(m3_71581, NM(123), t169232, SITE(106122)); t169232; });
return m3_71581;
}
// loop 69924
Value w11532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71635 = c[0]; Value a2_71636 = c[1]; Value t169381 = c[2]; if (t169381.undef()) t169381 = Value((-16.0)); Value dB_71637 = t169381; 
Value q2_71638 = made(SHAPE(1789), {k_71635, dB_71637, a2_71636, self});
(void)({ const Value t169382 = get(get(self, NM(1083), SITE(106244)), NM(3143), SITE(106245)); ({ const Value t169383[] = {q2_71638}; invoke(t169382, NM(307), SITE(106246), t169383, uint32_t(1)); }); });
return Value(function(w11533, "", 0, {q2_71638, self}, 2));
}
// like 70274
Value w11588(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_71806 = c[0]; 
double h4_71807 = double(i32((num(({ const Value t170009 = get(get(self, NM(1136), SITE(106886)), NM(492), SITE(106887)); truthy(t170009) ? t170009 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t170010(get(get(q2_71806, NM(124), SITE(106888)), NM(80), SITE(106889))); t170010.next();) { Value c2_71808 = t170010.now();
(void)(h4_71807 = Jimul(({ double t170013 = h4_71807; double(i32(t170013) ^ i32(num(({ const Value t170011 = c2_71808; ({ const Value t170012[] = {Value(0.0)}; invoke(t170011, NM(513), SITE(106890), t170012, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_71807) >> (u32(0.0) & 31)), 997.0));
}
// trolley 70833
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72383 = c[0]; Value a2_72384 = c[1]; Value x_72385 = c[2]; Value y_72386 = c[3]; Value m3_72387 = c[4]; Value t_72388 = c[5]; Value line10_72389 = c[6]; 
Value P15_72390 = ({ const Value t170923[] = {K2_72383, a2_72384, x_72385, y_72386, m3_72387, line10_72389}; call(G.pen2_2212, undefined, t170923, uint32_t(6)); });
(void)({ const Value t170924 = P15_72390; ({ const Value t170925[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t170926[] = {TX(851)}; call(t_72388, undefined, t170926, uint32_t(1)); }), Value(0.035)}; invoke(t170924, NM(49), SITE(107483), t170925, uint32_t(3)); }); });
(void)({ const Value t170927 = P15_72390; ({ const Value t170928[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_72384, NM(280), SITE(107484))) ? ({ const Value t170929[] = {TX(886)}; call(t_72388, undefined, t170929, uint32_t(1)); }) : null)}; invoke(t170927, NM(581), SITE(107485), t170928, uint32_t(2)); }); });
(void)({ const Value t170930[] = {P15_72390, t_72388, Value((-0.32)), Value(0.08)}; call(G.wheel3_2213, undefined, t170930, uint32_t(4)); });
(void)({ const Value t170931[] = {P15_72390, t_72388, Value(0.32), Value(0.08)}; call(G.wheel3_2213, undefined, t170931, uint32_t(4)); });
return undefined;
}
// flash 70903
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72439 = c[0]; Value a2_72440 = c[1]; Value x_72441 = c[2]; Value y_72442 = c[3]; Value m3_72443 = c[4]; 
double u_72444 = ({ Value t171043 = get(a2_72440, NM(174), SITE(107559)); Jmod(num(t171043), num(({ const Value t171042 = get(a2_72440, NM(597), SITE(107560)); truthy(t171042) ? t171042 : Value(1.1); }))); });
if ((u_72444 < 0.09)) {
{
Value P15_72445 = ({ const Value t171044[] = {K2_72439, a2_72440, x_72441, y_72442, m3_72443}; call(G.pen2_2212, undefined, t171044, uint32_t(5)); });
(void)({ const Value t171045 = P15_72445; ({ const Value t171046[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t171047 = K2_72439; ({ const Value t171048[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t171047, NM(555), SITE(107561), t171048, uint32_t(2)); }); }), Value(false)}; invoke(t171045, NM(349), SITE(107562), t171046, uint32_t(5)); }); });
}
}
return undefined;
}
// glider 71136
Value w11720(const Call& c) { (void)c;     Value c2_72582 = c[0]; Value x_72583 = c[1]; Value y_72584 = c[2]; Value m3_72585 = c[3]; Value d_72586 = c[4]; Value o_72587 = c[5]; 
double k_72588 = Jmax(num(m3_72585), 0.55);
(void)({ const Value t171364 = ({ const Value t171362 = o_72587; ({ const Value t171363[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t171362, NM(178), SITE(107832), t171363, uint32_t(1)); }); }); set(c2_72582, NM(27), t171364, SITE(107833)); t171364; });
(void)({ const Value t171365 = get(o_72587, NM(190), SITE(107834)); set(c2_72582, NM(289), t171365, SITE(107835)); t171365; });
(void)({ const double t171366 = 0.7; set(c2_72582, NM(290), Value(t171366), SITE(107836)); t171366; });
(void)({ const Value t171367 = c2_72582; invoke(t171367, NM(35), SITE(107837), nullptr, uint32_t(0)); });
(void)({ const Value t171368 = c2_72582; ({ const Value t171369[] = {x_72583, y_72584}; invoke(t171368, NM(187), SITE(107838), t171369, uint32_t(2)); }); });
(void)({ const Value t171370 = c2_72582; ({ const Value t171371[] = {Value((num(d_72586) * k_72588)), Value(k_72588)}; invoke(t171370, NM(188), SITE(107839), t171371, uint32_t(2)); }); });
(void)({ const Value t171372 = c2_72582; invoke(t171372, NM(119), SITE(107840), nullptr, uint32_t(0)); });
(void)({ const Value t171373 = c2_72582; ({ const Value t171374[] = {Value(3.2), Value(0.0)}; invoke(t171373, NM(326), SITE(107841), t171374, uint32_t(2)); }); });
(void)({ const Value t171375 = c2_72582; ({ const Value t171376[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t171375, NM(327), SITE(107842), t171376, uint32_t(4)); }); });
(void)({ const Value t171377 = c2_72582; ({ const Value t171378[] = {Value((-3.6)), Value((-0.1))}; invoke(t171377, NM(276), SITE(107843), t171378, uint32_t(2)); }); });
(void)({ const Value t171379 = c2_72582; ({ const Value t171380[] = {Value((-4.0)), Value((-1.3))}; invoke(t171379, NM(276), SITE(107844), t171380, uint32_t(2)); }); });
(void)({ const Value t171381 = c2_72582; ({ const Value t171382[] = {Value((-3.3)), Value((-1.3))}; invoke(t171381, NM(276), SITE(107845), t171382, uint32_t(2)); }); });
(void)({ const Value t171383 = c2_72582; ({ const Value t171384[] = {Value((-2.9)), Value(0.1)}; invoke(t171383, NM(276), SITE(107846), t171384, uint32_t(2)); }); });
(void)({ const Value t171385 = c2_72582; ({ const Value t171386[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t171385, NM(327), SITE(107847), t171386, uint32_t(4)); }); });
(void)({ const Value t171387 = c2_72582; invoke(t171387, NM(204), SITE(107848), nullptr, uint32_t(0)); });
(void)({ const Value t171388 = c2_72582; invoke(t171388, NM(119), SITE(107849), nullptr, uint32_t(0)); });
double w_72589 = (2.0 + (7.0 * num(({ const Value t171389 = get(o_72587, NM(639), SITE(107850)); truthy(t171389) ? t171389 : Value(0.15); }))));
(void)({ const Value t171390 = c2_72582; ({ const Value t171391[] = {Value(0.9), Value((-0.3))}; invoke(t171390, NM(326), SITE(107851), t171391, uint32_t(2)); }); });
(void)({ const Value t171392 = c2_72582; ({ const Value t171393[] = {Value((0.6 - (w_72589 * 0.15))), Value(((-0.3) - (w_72589 * 0.35)))}; invoke(t171392, NM(276), SITE(107852), t171393, uint32_t(2)); }); });
(void)({ const Value t171394 = c2_72582; ({ const Value t171395[] = {Value(0.0), Value((-0.2))}; invoke(t171394, NM(276), SITE(107853), t171395, uint32_t(2)); }); });
(void)({ const Value t171396 = c2_72582; ({ const Value t171397[] = {Value((0.2 + (w_72589 * 0.1))), Value((w_72589 * 0.28))}; invoke(t171396, NM(276), SITE(107854), t171397, uint32_t(2)); }); });
(void)({ const Value t171398 = c2_72582; invoke(t171398, NM(277), SITE(107855), nullptr, uint32_t(0)); });
(void)({ const Value t171399 = c2_72582; invoke(t171399, NM(204), SITE(107856), nullptr, uint32_t(0)); });
(void)({ const Value t171400 = c2_72582; invoke(t171400, NM(40), SITE(107857), nullptr, uint32_t(0)); });
return undefined;
}
// hub 72599
Value w11812(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_2417;
}
// hook 73147
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73213 = c[0]; Value seed2_73214 = c[1]; Value ph_73215 = c[2]; 
Value r4_73216 = ({ const Value t172719[] = {seed2_73214, Value(19.0)}; call(G.dice3_2270, undefined, t172719, uint32_t(2)); }); Value l_73217 = Value(array()); double n3_73218 = Jround(((num(W9_73213) * 1.6) + 1.5)); double d_73219 = ({ call(r4_73216, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_73220 = 0.0;
for (; (i_73220 < n3_73218); (i_73220 = (i_73220 + 1.0))) {
{
Value L5_73221 = ({ const Value t172721[] = {Value(0.5), Value(1.05)}; call(r4_73216, undefined, t172721, uint32_t(2)); }); double hx7_73222 = (num(W9_73213) * (0.1 + ((0.62 * num(({ double t172723 = i_73220; add(Value(t172723), ({ const Value t172722[] = {Value(0.1), Value(0.9)}; call(r4_73216, undefined, t172722, uint32_t(2)); })); }))) / n3_73218)));
(void)({ const Value t172724 = l_73217; ({ const Value t172725[] = {listed({Value(((d_73219 > 0.0) ? hx7_73222 : (num(W9_73213) - hx7_73222))), ({ const Value t172726[] = {Value(0.52), Value(0.82)}; call(r4_73216, undefined, t172726, uint32_t(2)); }), L5_73221, Value(({ Value t172728 = ({ const Value t172727[] = {Value(0.26), Value(0.44)}; call(r4_73216, undefined, t172727, uint32_t(2)); }); (num(t172728) * (0.5 + (0.5 * num(L5_73221)))); })), ({ const Value t172729[] = {Value(0.045), Value(0.085)}; call(r4_73216, undefined, t172729, uint32_t(2)); }), ({ const Value t172730[] = {Value(0.0), Value(9.0)}; call(r4_73216, undefined, t172730, uint32_t(2)); }), ({ const Value t172731[] = {Value(0.7), Value(1.0)}; call(r4_73216, undefined, t172731, uint32_t(2)); })})}; invoke(t172724, NM(2), SITE(108526), t172725, uint32_t(1)); }); });
}
} }
return Value(function(w11878, "", 2, {l_73217, ph_73215, Value(d_73219)}, 2));
}
// function 73812
Value w11916(const Call& c) { (void)c;     const Value t173065 = listOf(c[0]); Value z_73516 = element(t173065, 0.0); Value gap3_73517 = element(t173065, 1.0); Value far8_73518 = element(t173065, 2.0); Value i_73519 = c[1]; 
return made(SHAPE(1835), {TX(1802), z_73516, gap3_73517, (truthy(far8_73518) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far8_73518) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far8_73518) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_73519});
}
// function 73815
Value w11918(const Call& c) { (void)c;     Value r4_73524 = c[0]; Value i_73525 = c[1]; 
(void)({ const Value t173067 = i_73525; set(r4_73524, NM(1283), t173067, SITE(108574)); t173067; });
return undefined;
}
// pick 74927
Value w11964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_73758 = c[0]; 
double r4_73759 = ({ Value t173882 = ({ const Value t173879 = self; invoke(t173879, NM(1383), SITE(109468), nullptr, uint32_t(0)); }); (num(t173882) * num(({ const Value t173880 = l_73758; ({ const Value t173881[] = {Value(function(w11965, "", 2, {}, 2)), Value(0.0)}; invoke(t173880, NM(132), SITE(109469), t173881, uint32_t(2)); }); }))); });
for (Walk t173883(l_73758); t173883.next();) { Value e_73762 = t173883.now();
if (((r4_73759 = ({ double t173884 = r4_73759; (t173884 - num(element(e_73762, 1.0))); })) <= 0.0)) {
return element(e_73762, 0.0);
}
}
return ({ Value t173886; t173886 = ({ const Value t173887 = element(l_73758, 0.0); if (t173887.none()) goto L173885; element(t173887, 0.0); }); L173885: t173886; });
}
// course 74960
Value w11973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73778 = c[0]; Value rate_73779 = c[1]; 
double w_73780 = ({ double t173923 = (num(dt_73778) / 3600.0); (t173923 * num(({ const Value t173922[] = {rate_73779, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t173922, uint32_t(3)); }))); });
(void)({ const Value t173924 = self; const Value t173926 = get(t173924, NM(3181), SITE(109494)); const Value t173927 = add(t173926, Value(w_73780)); set(t173924, NM(3181), t173927, SITE(109495)); t173927; });
if (({ Value t173928 = get(self, NM(3181), SITE(109496)); less(t173928, get(self, NM(113), SITE(109497)), 0); })) {
{
if ((((equal(get(self, NM(219), SITE(109498)), TX(12033)) || equal(get(self, NM(219), SITE(109499)), TX(12034))) && !truthy(({ const Value t173929 = self; ({ const Value t173930[] = {get(self, NM(219), SITE(109500))}; invoke(t173929, NM(3006), SITE(109501), t173930, uint32_t(1)); }); }))) && less(get(self, NM(125), SITE(109502)), Value(1.0), 3))) {
(void)({ const double t173932 = ({ Value t173931 = get(self, NM(113), SITE(109503)); Jmin(num(t173931), num(add(get(self, NM(3181), SITE(109504)), Value(0.4)))); }); set(self, NM(113), Value(t173932), SITE(109505)); t173932; });
}
return undefined;
}
}
Value k_73781 = ({ const Value t173933 = self; invoke(t173933, NM(2691), SITE(109506), nullptr, uint32_t(0)); }); Value c2_73782 = ({ const Value t173934 = element(G.COURSE_2352, k_73781); truthy(t173934) ? t173934 : get(G.COURSE_2352, NM(3190), SITE(109507)); }); double come_73783 = ({ double t173937 = ({ Value t173936 = get(c2_73782, NM(3121), SITE(109508)); (num(t173936) * (0.8 + (0.5 * num(({ const Value t173935 = self; invoke(t173935, NM(1383), SITE(109509), nullptr, uint32_t(0)); }))))); }); (t173937 * ((equal(get(self, NM(219), SITE(109510)), TX(12033)) || equal(get(self, NM(219), SITE(109511)), TX(12034))) ? 0.8 : 1.0)); });
(void)({ const Value t173943 = ({ Value t173942 = ({ Value t173938 = add(get(self, NM(3181), SITE(109512)), Value(come_73783)); add(t173938, get(c2_73782, NM(60), SITE(109513))); }); add(t173942, Value(({ double t173941 = ({ Value t173939 = get(c2_73782, NM(129), SITE(109514)); (num(t173939) - num(get(c2_73782, NM(60), SITE(109515)))); }); (t173941 * num(({ const Value t173940 = self; invoke(t173940, NM(1383), SITE(109516), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(113), t173943, SITE(109517)); t173943; });
(void)({ const Value t173944 = self; ({ const Value t173945[] = {k_73781, Value(((come_73783 * 3600.0) / num(({ const Value t173946[] = {rate_73779, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t173946, uint32_t(3)); }))))}; invoke(t173944, NM(639), SITE(109518), t173945, uint32_t(2)); }); });
return undefined;
}
// function 76292
Value w12069(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74273 = c.fn->held_()[0]; const Value e_74279 = c.fn->held_()[1];   
return ({ const Value t175899 = self; ({ const Value t175900[] = {K2_74273, e_74279}; invoke(t175899, NM(1146), SITE(111094), t175900, uint32_t(2)); }); });
}
// function 76895
Value w12127(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74689 = c[0]; 
return add(element(get(R6_74633, NM(1503), SITE(111916)), i_74689), Value(0.55));
}
// l 77588
Value w12169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75373 = c[0]; Value s2_75374 = c[1]; Value w_75375 = c[2]; 
Value x_75376 = get(self, NM(7), SITE(112815));
(void)({ const Value t177893 = x_75376; invoke(t177893, NM(119), SITE(112816), nullptr, uint32_t(0)); });
(void)({ const Value t177894 = q2_75373; ({ const Value t177895[] = {Value(function(w12170, "", 2, {x_75376}, 2))}; invoke(t177894, NM(21), SITE(112817), t177895, uint32_t(1)); }); });
(void)({ const Value t177896 = self; ({ const Value t177897[] = {s2_75374, w_75375}; invoke(t177896, NM(190), SITE(112818), t177897, uint32_t(2)); }); });
return undefined;
}
// height 81434
Value w12470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76695 = c[0]; Value z_76696 = c[1]; Value k_76697 = c[2]; 
Value w_76698 = get(self, NM(4), SITE(114552)); Value B0_76699 = ({ const Value t180766 = w_76698; ({ const Value t180767[] = {X_76695}; invoke(t180766, NM(684), SITE(114553), t180767, uint32_t(1)); }); }); Value dp_76700 = ({ const Value t180772 = ({ const Value t180768 = get(get(w_76698, NM(104), SITE(114554)), NM(64), SITE(114555)); !truthy(t180768) ? t180768 : Value(less(element(B0_76699, 2.0), Value(0.0), 1)); }); !truthy(t180772) ? t180772 : Value(({ bool t180771 = !!truthy(get(({ Value t180769 = get(self, NM(646), SITE(114556)); element(t180769, element(B0_76699, 0.0)); }), NM(64), SITE(114557))); !(t180771 == !!truthy(get(({ Value t180770 = get(self, NM(646), SITE(114558)); element(t180770, element(B0_76699, 1.0)); }), NM(64), SITE(114559)))); })); }); const Value t180781 = listOf((truthy(({ const Value t180780 = ({ const Value t180776 = get(get(w_76698, NM(104), SITE(114563)), NM(64), SITE(114564)); !truthy(t180776) ? t180776 : Value(less(z_76696, Value(1500.0), 1)); }); !truthy(t180780) ? t180780 : get(({ Value t180779 = get(self, NM(646), SITE(114565)); element(t180779, get(({ const Value t180777 = w_76698; ({ const Value t180778[] = {X_76695}; invoke(t180777, NM(480), SITE(114566), t180778, uint32_t(1)); }); }), NM(199), SITE(114567))); }), NM(64), SITE(114568)); })) ? ({ const Value t180773 = self; ({ const Value t180774[] = {X_76695}; invoke(t180773, NM(1185), SITE(114560), t180774, uint32_t(1)); }); }) : (truthy(dp_76700) ? (truthy(get(({ Value t180775 = get(self, NM(646), SITE(114561)); element(t180775, element(B0_76699, 0.0)); }), NM(64), SITE(114562))) ? listed({element(B0_76699, 1.0), element(B0_76699, 1.0), Value(0.0)}) : listed({element(B0_76699, 0.0), element(B0_76699, 0.0), Value(0.0)})) : B0_76699))); Value a2_76701 = element(t180781, 0.0); Value b_76702 = element(t180781, 1.0); Value t_76703 = element(t180781, 2.0); double r4_76704 = Jmin((num(z_76696) * 0.5), 2600.0); Value base11_76705 = (less(z_76696, Value(100.0), 0) ? ({ const Value t180782 = w_76698; ({ const Value t180783[] = {X_76695}; invoke(t180782, NM(42), SITE(114569), t180783, uint32_t(1)); }); }) : Value((num(({ Value t180791 = ({ Value t180788 = ({ const Value t180784 = w_76698; ({ const Value t180785[] = {Value((num(X_76695) - r4_76704))}; invoke(t180784, NM(42), SITE(114570), t180785, uint32_t(1)); }); }); add(t180788, ({ const Value t180786 = w_76698; ({ const Value t180787[] = {add(X_76695, Value(r4_76704))}; invoke(t180786, NM(42), SITE(114571), t180787, uint32_t(1)); }); })); }); add(t180791, Value((2.0 * num(({ const Value t180789 = w_76698; ({ const Value t180790[] = {X_76695}; invoke(t180789, NM(42), SITE(114572), t180790, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_76706 = ({ const Value t180792 = self; ({ const Value t180793[] = {a2_76701, X_76695, z_76696, base11_76705, k_76697}; invoke(t180792, NM(844), SITE(114573), t180793, uint32_t(5)); }); });
if (less(t_76703, Value(0.002), 1)) {
(void)(h4_76706 = ({ const Value t180794[] = {h4_76706, ({ const Value t180795 = self; ({ const Value t180796[] = {b_76702, X_76695, z_76696, base11_76705, k_76697}; invoke(t180795, NM(844), SITE(114574), t180796, uint32_t(5)); }); }), t_76703}; call(G.mix3_265, undefined, t180794, uint32_t(3)); }));
}
Value A3_76707 = element(get(self, NM(646), SITE(114575)), a2_76701); Value B14_76708 = element(get(self, NM(646), SITE(114576)), b_76702); Value sea_76709 = (truthy(({ const bool t180800 = equal(get(self, NM(3256), SITE(114580)), Value(false)); t180800 ? Value(t180800) : get(get(w_76698, NM(104), SITE(114581)), NM(64), SITE(114582)); })) ? ({ double t180797 = (truthy(get(A3_76707, NM(724), SITE(114577))) ? (1.0 - num(t_76703)) : 0.0); add(Value(t180797), (truthy(get(B14_76708, NM(724), SITE(114578))) ? t_76703 : Value(0.0))); }) : ({ const Value t180798 = self; ({ const Value t180799[] = {X_76695, z_76696}; invoke(t180798, NM(3257), SITE(114579), t180799, uint32_t(2)); }); }));
double water5_76710 = 0.0;
Value rv_76711 = ({ const Value t180801 = get(A3_76707, NM(701), SITE(114583)); truthy(t180801) ? t180801 : get(B14_76708, NM(701), SITE(114584)); });
if ((less(z_76696, Value(2600.0), 0) && !truthy(get(get(w_76698, NM(104), SITE(114585)), NM(1064), SITE(114586))))) {
{
Value road7_76712 = ({ const Value t180802 = w_76698; ({ const Value t180803[] = {X_76695}; invoke(t180802, NM(42), SITE(114587), t180803, uint32_t(1)); }); }); Value high4_76713 = (truthy(rv_76711) ? ({ const Value t180804[] = {Value((num(road7_76712) - num(({ const Value t180805 = get(rv_76711, NM(702), SITE(114588)); truthy(t180805) ? t180805 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t180804, uint32_t(3)); }) : Value(1.0)); double tw_76714 = (num(({ const Value t180806[] = {({ double t180807 = (truthy(get(A3_76707, NM(487), SITE(114589))) ? (1.0 - num(t_76703)) : 0.0); add(Value(t180807), (truthy(get(B14_76708, NM(487), SITE(114590))) ? t_76703 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t180806, uint32_t(3)); })) * num(high4_76713));
if (((tw_76714 > 0.0) && ({ Value t180808 = h4_76706; less(t180808, Value((num(road7_76712) - 2.0)), 0); }))) {
(void)(h4_76706 = Value(({ Value t180811 = h4_76706; Jmax(num(t180811), num(({ const Value t180809[] = {h4_76706, Value(({ double t180810 = (num(road7_76712) - 2.0); (t180810 - (num(z_76696) * 0.035)); })), Value(tw_76714)}; call(G.mix3_265, undefined, t180809, uint32_t(3)); }))); })));
}
Value own9_76715 = ({ double t180814 = (truthy(({ const Value t180812 = get(A3_76707, NM(699), SITE(114591)); truthy(t180812) ? t180812 : get(A3_76707, NM(3258), SITE(114592)); })) ? (1.0 - num(t_76703)) : 0.0); add(Value(t180814), (truthy(({ const Value t180813 = get(B14_76708, NM(699), SITE(114593)); truthy(t180813) ? t180813 : get(B14_76708, NM(3258), SITE(114594)); })) ? t_76703 : Value(0.0))); });
if (truthy(({ const Value t180816 = ({ const Value t180815 = rv_76711; !truthy(t180815) ? t180815 : Value(less(high4_76713, Value(0.0), 1)); }); !truthy(t180816) ? t180816 : Value(less(own9_76715, Value(0.5), 0)); }))) {
(void)(h4_76706 = Value(({ Value t180819 = h4_76706; Jmax(num(t180819), num(({ const Value t180817[] = {h4_76706, Value((num(road7_76712) - (Jmax(0.0, (num(z_76696) - 44.0)) * 0.4))), Value((num(high4_76713) * (1.0 - num(({ const Value t180818[] = {own9_76715, Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t180818, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t180817, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_76711)) {
{
Value u_76716 = (truthy(get(A3_76707, NM(701), SITE(114596))) ? Value((truthy(get(B14_76708, NM(701), SITE(114595))) ? 1.0 : (1.0 - num(t_76703)))) : t_76703);
if (less(u_76716, Value(0.5), 0)) {
(void)(h4_76706 = ({ const Value t180820[] = {h4_76706, Value(({ Value t180823 = h4_76706; Jmax(num(t180823), ({ Value t180822 = add(get(rv_76711, NM(702), SITE(114597)), Value(3.0)); (num(t180822) - (9.0 * num(({ const Value t180821[] = {u_76716, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t180821, uint32_t(3)); })))); })); })), ({ const Value t180824[] = {u_76716, Value(0.1), Value(0.34)}; call(G.ease_267, undefined, t180824, uint32_t(3)); })}; call(G.mix3_265, undefined, t180820, uint32_t(3)); }));
}
double up6_76717 = ({ Value t180827 = add(get(rv_76711, NM(702), SITE(114598)), Value(0.5)); (num(t180827) - num(({ const Value t180825 = w_76698; ({ const Value t180826[] = {X_76695}; invoke(t180825, NM(42), SITE(114599), t180826, uint32_t(1)); }); }))); });
if ((up6_76717 > 0.0)) {
(void)(h4_76706 = ({ const Value t180828[] = {h4_76706, Value(({ Value t180832 = h4_76706; Jmin(num(t180832), num(({ Value t180831 = add(({ const Value t180829 = w_76698; ({ const Value t180830[] = {X_76695}; invoke(t180829, NM(42), SITE(114600), t180830, uint32_t(1)); }); }), Value(2.0)); add(t180831, Value((num(z_76696) * 0.025))); }))); })), ({ const Value t180833[] = {Value(up6_76717), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t180833, uint32_t(3)); })}; call(G.mix3_265, undefined, t180828, uint32_t(3)); }));
}
if (truthy(({ const Value t180834 = get(rv_76711, NM(702), SITE(114601)); !truthy(t180834) ? t180834 : Value((up6_76717 > (-7.0))); }))) {
(void)(h4_76706 = Value(({ Value t180841 = h4_76706; Jmax(num(t180841), num(({ const Value t180835[] = {h4_76706, Value(({ Value t180839 = add(get(rv_76711, NM(702), SITE(114602)), Value(0.8)); (num(t180839) - (1.6 * Jmax(0.0, ({ double t180838 = (((-up6_76717) - 0.5) - (num(z_76696) * 0.008)); (t180838 - (0.7 * num(({ const Value t180836[] = {get(w_76698, NM(492), SITE(114603)), Value(1710.0), Value(({ double t180837 = (num(X_76695) / 90.0); (t180837 + (num(z_76696) * 0.01)); }))}; call(G.noise_269, undefined, t180836, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t180840[] = {Value(up6_76717), Value(1.0), Value(6.0)}; call(G.ease_267, undefined, t180840, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t180835, uint32_t(3)); }))); })));
}
return listed({h4_76706, Value((((({ Value t180842 = h4_76706; less(t180842, get(rv_76711, NM(702), SITE(114604)), 0); }) && less(u_76716, Value(0.36), 1)) && (up6_76717 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_76709, Value(0.02), 1)) {
{
Value cliff_76718 = ({ double t180843 = (truthy(get(A3_76707, NM(3259), SITE(114605))) ? (1.0 - num(t_76703)) : 0.0); add(Value(t180843), (truthy(get(B14_76708, NM(3259), SITE(114606))) ? t_76703 : Value(0.0))); }); Value shore6_76719 = (truthy(({ const Value t180847 = get(A3_76707, NM(90), SITE(114608)); truthy(t180847) ? t180847 : get(B14_76708, NM(90), SITE(114609)); })) ? Value(120.0) : ({ const Value t180844[] = {Value((110.0 + (90.0 * num(({ const Value t180845[] = {get(w_76698, NM(492), SITE(114607)), Value(620.0), Value((num(X_76695) / 900.0))}; call(G.noise_269, undefined, t180845, uint32_t(3)); }))))), Value(46.0), ({ const Value t180846[] = {cliff_76718, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t180846, uint32_t(3)); })}; call(G.mix3_265, undefined, t180844, uint32_t(3)); }));
if (less(sea_76709, Value(0.5), 1)) {
(void)(water5_76710 = 1.0);
}
if (less(z_76696, Value((num(shore6_76719) - 20.0)), 1)) {
{
Value wind_76720 = ({ const Value t180848[] = {z_76696, Value(150.0), Value(900.0)}; call(G.ease_267, undefined, t180848, uint32_t(3)); }); double cape2_76721 = ({ double t180861 = ({ double t180855 = (num(({ const Value t180849[] = {get(w_76698, NM(492), SITE(114610)), add(k_76697, Value(200.0)), Value(({ double t180853 = (num(X_76695) / ((num(z_76696) * 0.55) + 500.0)); (t180853 + ({ double t180852 = (num(wind_76720) * 0.45); (t180852 * num(({ const Value t180850[] = {get(w_76698, NM(492), SITE(114611)), Value(629.0), Value(({ double t180851 = (num(z_76696) / 520.0); (t180851 + (num(X_76695) / 2600.0)); }))}; call(G.noise_269, undefined, t180850, uint32_t(3)); }))); })); }))}; call(G.noise_269, undefined, t180849, uint32_t(3)); })) - 0.28); (t180855 + (0.1 * num(({ const Value t180854[] = {get(w_76698, NM(492), SITE(114612)), add(k_76697, Value(240.0)), Value((num(X_76695) / ((num(z_76696) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t180854, uint32_t(3)); })))); }); (t180861 + (num(wind_76720) * ({ double t180860 = (0.16 * num(({ const Value t180856[] = {get(w_76698, NM(492), SITE(114613)), Value(631.0), Value(({ double t180857 = (num(z_76696) / 170.0); (t180857 + (num(X_76695) / 410.0)); }))}; call(G.noise_269, undefined, t180856, uint32_t(3)); }))); (t180860 + (0.08 * num(({ const Value t180858[] = {get(w_76698, NM(492), SITE(114614)), Value(632.0), Value(({ double t180859 = (num(z_76696) / 61.0); (t180859 - (num(X_76695) / 130.0)); }))}; call(G.noise_269, undefined, t180858, uint32_t(3)); })))); }))); }); double H7_76722 = ((cape2_76721 > 0.0) ? ({ double t180866 = ({ double t180865 = ((1.0 - std::exp(((-cape2_76721) * 2.6))) * num(({ const Value t180862[] = {Value((truthy(({ const Value t180863 = get(A3_76707, NM(90), SITE(114615)); truthy(t180863) ? t180863 : get(B14_76708, NM(90), SITE(114616)); })) ? (3.0 + (num(z_76696) * 0.0022)) : (22.0 + (num(z_76696) * 0.035)))), Value((60.0 + (num(z_76696) * 0.085))), ({ const Value t180864[] = {cliff_76718, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t180864, uint32_t(3)); })}; call(G.mix3_265, undefined, t180862, uint32_t(3)); }))); (t180865 * (less(z_76696, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t180866 * (less(z_76696, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_76706 = ({ const Value t180867[] = {h4_76706, Value(H7_76722), Value(({ Value t180870 = ({ const Value t180868[] = {sea_76709, Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t180868, uint32_t(3)); }); (num(t180870) * num(({ const Value t180869[] = {Value((num(z_76696) - num(shore6_76719))), Value((-20.0)), Value(6.0)}; call(G.ease_267, undefined, t180869, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t180867, uint32_t(3)); }));
}
}
if (truthy(({ const bool t180872 = less(z_76696, Value(200.0), 0); !t180872 ? Value(t180872) : ({ const Value t180871 = get(A3_76707, NM(90), SITE(114617)); truthy(t180871) ? t180871 : get(B14_76708, NM(90), SITE(114618)); }); }))) {
{
double D11_76723 = ({ Value t180876 = ({ const Value t180873 = self; ({ const Value t180874[] = {X_76695}; invoke(t180873, NM(90), SITE(114619), t180874, uint32_t(1)); }); }); (num(t180876) * num(({ const Value t180875[] = {sea_76709, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t180875, uint32_t(3)); }))); });
if (less(z_76696, Value(120.0), 1)) {
{
(void)(h4_76706 = ({ const Value t180877[] = {h4_76706, ({ Value t180880 = ({ const Value t180878 = get(A3_76707, NM(90), SITE(114620)); truthy(t180878) ? t180878 : get(B14_76708, NM(90), SITE(114621)); }); add(t180880, Value((0.25 * num(({ const Value t180879[] = {get(w_76698, NM(492), SITE(114622)), Value(626.0), Value((num(X_76695) / 160.0))}; call(G.noise_269, undefined, t180879, uint32_t(3)); }))))); }), Value(D11_76723)}; call(G.mix3_265, undefined, t180877, uint32_t(3)); }));
if ((D11_76723 > 0.3)) {
(void)(water5_76710 = 0.0);
}
}
} else {
(void)(h4_76706 = ({ const Value t180881[] = {h4_76706, Value(({ Value t180885 = h4_76706; Jmin(num(t180885), num(({ Value t180884 = ({ const Value t180882[] = {Value(Jmax(2.4, (num(base11_76705) - 3.3))), Value(2.6), Value(D11_76723)}; call(G.mix3_265, undefined, t180882, uint32_t(3)); }); add(t180884, Value((0.5 * num(({ const Value t180883[] = {get(w_76698, NM(492), SITE(114623)), Value(627.0), add(Value((num(X_76695) / 60.0)), k_76697)}; call(G.noise_269, undefined, t180883, uint32_t(3)); }))))); }))); })), Value(({ Value t180888 = ({ const Value t180886[] = {sea_76709, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t180886, uint32_t(3)); }); (num(t180888) * num(({ const Value t180887[] = {z_76696, Value(56.0), Value(90.0)}; call(G.ease_267, undefined, t180887, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t180881, uint32_t(3)); }));
}
}
}
if ((less(h4_76706, Value(0.0), 0) && less(z_76696, Value((num(shore6_76719) - 20.0)), 1))) {
(void)(water5_76710 = 1.0);
}
}
} else {
(void)(h4_76706 = ({ const Value t180889 = get(self, NM(615), SITE(114624)); ({ const Value t180890[] = {X_76695, z_76696, Value(Jmax(num(h4_76706), 1.0))}; invoke(t180889, NM(640), SITE(114625), t180890, uint32_t(3)); }); }));
}
return listed({Value(({ Value t180895 = ({ const Value t180891 = self; ({ const Value t180892[] = {X_76695, z_76696, h4_76706}; invoke(t180891, NM(622), SITE(114626), t180892, uint32_t(3)); }); }); (num(t180895) - num(({ const Value t180893 = self; ({ const Value t180894[] = {X_76695, z_76696}; invoke(t180893, NM(599), SITE(114627), t180894, uint32_t(2)); }); }))); })), Value(water5_76710)});
}
// function 81795
Value w12513(const Call& c) { (void)c;   Box* l_76968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_76970 = c[0]; Value z_76971 = c[1]; 
return ({ const Value t181325 = get(get(l_76968->v, NM(827), SITE(114878)), NM(1446), SITE(114879)); ({ const Value t181326[] = {g_76970, z_76971}; invoke(t181325, NM(1525), SITE(114880), t181326, uint32_t(2)); }); });
}
// poly 81844
Value w12518(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76984 = c[0]; Value l_76985 = c[1]; Value X_76986 = c[2]; Value Y_76987 = c[3]; Value m3_76988 = c[4]; Value t181338 = c[5]; if (t181338.undef()) t181338 = Value(1.0); Value wide4_76989 = t181338; 
if (truthy(({ const bool t181341 = (equal(get(c2_76984, NM(522), SITE(114889)), Value(true)) && less(m3_76988, Value(2.0), 1)); !t181341 ? Value(t181341) : ({ const Value t181340 = ({ const Value t181339 = G.BEND_2670; truthy(t181339) ? t181339 : Value(!truthy(get(l_76985, NM(211), SITE(114890)))); }); truthy(t181340) ? t181340 : Value(less(m3_76988, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_76985, NM(51), SITE(114891)))) {
for (Walk t181342(get(l_76985, NM(51), SITE(114892))); t181342.next();) { Value q2_76990 = t181342.now();
(void)({ const Value t181343 = c2_76984; ({ const Value t181344[] = {q2_76990, X_76986, Y_76987, m3_76988, wide4_76989, G.BEND_2670}; invoke(t181343, NM(1455), SITE(114893), t181344, uint32_t(6)); }); });
}
} else {
(void)({ const Value t181345 = c2_76984; ({ const Value t181346[] = {l_76985, X_76986, Y_76987, m3_76988, wide4_76989, G.BEND_2670}; invoke(t181345, NM(1455), SITE(114894), t181346, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2670)) {
{
Value l1_76991 = ({ const Value t181347 = get(l_76985, NM(51), SITE(114895)); truthy(t181347) ? t181347 : listed({l_76985}); });
for (Walk t181348(l1_76991); t181348.next();) { Value l2_76992 = t181348.now();
{
(void)({ const Value t181349 = c2_76984; ({ const Value t181350[] = {add(X_76986, Value((({ double t181353 = (num(element(element(l2_76992, 0.0), 0.0)) * num(wide4_76989)); (t181353 + ({ double t181352 = ({ Value t181351 = G.BEND_2670; (num(t181351) * num(element(element(l2_76992, 0.0), 1.0))); }); (t181352 * num(element(element(l2_76992, 0.0), 1.0))); })); }) * num(m3_76988)))), Value((num(Y_76987) - (num(element(element(l2_76992, 0.0), 1.0)) * num(m3_76988))))}; invoke(t181349, NM(326), SITE(114896), t181350, uint32_t(2)); }); });
{ double i_76993 = 1.0;
for (; ({ double t181355 = i_76993; less(Value(t181355), lengthOf(l2_76992, SITE(114897)), 0); }); (i_76993 = (i_76993 + 1.0))) {
{
Value y_76994 = element(element(l2_76992, i_76993), 1.0);
(void)({ const Value t181356 = c2_76984; ({ const Value t181357[] = {add(X_76986, Value((({ double t181358 = (num(element(element(l2_76992, i_76993), 0.0)) * num(wide4_76989)); (t181358 + ((num(G.BEND_2670) * num(y_76994)) * num(y_76994))); }) * num(m3_76988)))), Value((num(Y_76987) - (num(y_76994) * num(m3_76988))))}; invoke(t181356, NM(276), SITE(114898), t181357, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_76985, NM(51), SITE(114899)))) {
{
for (Walk t181359(get(l_76985, NM(51), SITE(114900))); t181359.next();) { Value q2_76995 = t181359.now();
(void)({ const Value t181360[] = {c2_76984, q2_76995, X_76986, Y_76987, m3_76988, wide4_76989}; call(G.poly_2672, undefined, t181360, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t181361 = get(l_76985, NM(211), SITE(114901)); !truthy(t181361) ? t181361 : Value(less(m3_76988, Value(26.0), 1)); }))) {
{
(void)({ const Value t181362 = c2_76984; ({ const Value t181363[] = {add(X_76986, Value(((num(element(element(l_76985, 0.0), 0.0)) * num(m3_76988)) * num(wide4_76989)))), Value((num(Y_76987) - (num(element(element(l_76985, 0.0), 1.0)) * num(m3_76988))))}; invoke(t181362, NM(326), SITE(114902), t181363, uint32_t(2)); }); });
{ double i_76996 = 1.0;
for (; ({ double t181365 = i_76996; (t181365 < (num(lengthOf(l_76985, SITE(114903))) - 1.0)); }); (i_76996 = (i_76996 + 1.0))) {
{
Value a2_76997 = element(l_76985, i_76996); Value b_76998 = element(l_76985, (i_76996 + 1.0));
(void)({ const Value t181366 = c2_76984; ({ const Value t181367[] = {add(X_76986, Value(((num(element(a2_76997, 0.0)) * num(m3_76988)) * num(wide4_76989)))), Value((num(Y_76987) - (num(element(a2_76997, 1.0)) * num(m3_76988)))), add(X_76986, Value((((num(({ Value t181368 = element(a2_76997, 0.0); add(t181368, element(b_76998, 0.0)); })) / 2.0) * num(m3_76988)) * num(wide4_76989)))), Value((num(Y_76987) - ((num(({ Value t181369 = element(a2_76997, 1.0); add(t181369, element(b_76998, 1.0)); })) / 2.0) * num(m3_76988))))}; invoke(t181366, NM(327), SITE(114904), t181367, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t181370 = c2_76984; ({ const Value t181371[] = {add(X_76986, Value(((num(element(element(l_76985, 0.0), 0.0)) * num(m3_76988)) * num(wide4_76989)))), Value((num(Y_76987) - (num(element(element(l_76985, 0.0), 1.0)) * num(m3_76988))))}; invoke(t181370, NM(326), SITE(114905), t181371, uint32_t(2)); }); });
{ double i_76999 = 1.0;
for (; ({ double t181373 = i_76999; less(Value(t181373), lengthOf(l_76985, SITE(114906)), 0); }); (i_76999 = (i_76999 + 1.0))) {
(void)({ const Value t181374 = c2_76984; ({ const Value t181375[] = {add(X_76986, Value(((num(element(element(l_76985, i_76999), 0.0)) * num(m3_76988)) * num(wide4_76989)))), Value((num(Y_76987) - (num(element(element(l_76985, i_76999), 1.0)) * num(m3_76988))))}; invoke(t181374, NM(276), SITE(114907), t181375, uint32_t(2)); }); });
} }
return undefined;
}
// twincastles 87371
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77434 = c[0]; Value i_77435 = c[1]; Value T6_77436 = c[2]; 
Value g_77437 = ({ const Value t182534 = K2_77434; ({ const Value t182535[] = {Value(0.5), get(T6_77436, NM(302), SITE(115566))}; invoke(t182534, NM(34), SITE(115567), t182535, uint32_t(2)); }); }); Value P15_77438 = f477(K2_77434, T6_77436, made(SHAPE(1565), {g_77437, Value((less(({ const Value t182536 = T6_77436; ({ const Value t182537[] = {Value(1.0)}; invoke(t182536, NM(61), SITE(115568), t182537, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77439 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_77440 = ({ const Value t182538[] = {K2_77434, get(i_77435, NM(493), SITE(115569)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__1352, undefined, t182538, uint32_t(4)); }); Value green5_77441 = ({ const Value t182539[] = {K2_77434, get(i_77435, NM(493), SITE(115570)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__1352, undefined, t182539, uint32_t(3)); });
for (Walk t182540(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t182540.next();) { const Value t182541 = listOf(t182540.now()); Value a2_77442 = element(t182541, 0.0); Value w_77443 = element(t182541, 1.0); Value h4_77444 = element(t182541, 2.0);
{
double flat12_77445 = (num(w_77443) * 0.4); Value l_77447 = listed({listed({Value((num(a2_77442) - num(w_77443))), Value((-16.0))})});
{ double e_77453 = 0.0;
for (; (e_77453 <= 40.0); (e_77453 = (e_77453 + 1.0))) {
{
double x_77454 = ({ double t182544 = (num(a2_77442) - num(w_77443)); (t182544 + (({ double t182543 = (2.0 * num(w_77443)); (t182543 * e_77453); }) / 40.0)); });
(void)({ const Value t182545 = l_77447; ({ const Value t182546[] = {listed({Value(x_77454), Value(f12573(Value(x_77454), a2_77442, flat12_77445, w_77443, h4_77444, i_77435))})}; invoke(t182545, NM(2), SITE(115571), t182546, uint32_t(1)); }); });
}
} }
(void)({ const Value t182547 = l_77447; ({ const Value t182548[] = {listed({add(a2_77442, w_77443), Value((-16.0))})}; invoke(t182547, NM(2), SITE(115572), t182548, uint32_t(1)); }); });
(void)({ const Value t182549 = P15_77438; ({ const Value t182550[] = {l_77447, rock3_77440}; invoke(t182549, NM(562), SITE(115573), t182550, uint32_t(2)); }); });
(void)({ const Value t182551 = P15_77438; ({ const Value t182552[] = {({ Arr* t182553 = array(5); t182553->push(listed({add(a2_77442, Value((flat12_77445 * 0.4))), Value((num(h4_77444) - 8.0))})); spread(t182553, ({ const Value t182554 = l_77447; ({ const Value t182555[] = {Value(function(w12574, "", 1, {a2_77442, Value(flat12_77445)}, 2))}; invoke(t182554, NM(70), SITE(115574), t182555, uint32_t(1)); }); })); t182553->push(listed({add(a2_77442, w_77443), Value((-14.0))})); t182553->push(listed({add(a2_77442, Value((num(w_77443) * 0.3))), Value((-14.0))})); t182553->push(listed({add(a2_77442, Value((flat12_77445 * 0.7))), Value((num(h4_77444) * 0.4))})); Value{t182553}; }), Value(0.13)}; invoke(t182551, NM(215), SITE(115575), t182552, uint32_t(2)); }); });
Value g__77448 = listed({listed({Value((num(a2_77442) - num(w_77443))), Value((-16.0))})});
{ double e_77456 = 0.0;
for (; (e_77456 <= 24.0); (e_77456 = (e_77456 + 1.0))) {
{
double x_77457 = ({ double t182558 = (num(a2_77442) - num(w_77443)); (t182558 + (({ double t182557 = (2.0 * num(w_77443)); (t182557 * e_77456); }) / 24.0)); });
(void)({ const Value t182559 = g__77448; ({ const Value t182560[] = {listed({Value(x_77457), Value(({ double t182562 = f12573(Value(x_77457), a2_77442, flat12_77445, w_77443, h4_77444, i_77435); Jmin(t182562, ((num(h4_77444) * (0.2 + (0.26 * num(({ const Value t182561[] = {get(i_77435, NM(492), SITE(115576)), Value(e_77456), add(a2_77442, Value(7.0))}; call(G.hash_268, undefined, t182561, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t182559, NM(2), SITE(115577), t182560, uint32_t(1)); }); });
}
} }
(void)({ const Value t182563 = g__77448; ({ const Value t182564[] = {listed({add(a2_77442, w_77443), Value((-16.0))})}; invoke(t182563, NM(2), SITE(115578), t182564, uint32_t(1)); }); });
(void)({ const Value t182565 = P15_77438; ({ const Value t182566[] = {g__77448, green5_77441, Value(false)}; invoke(t182565, NM(562), SITE(115579), t182566, uint32_t(3)); }); });
Value v_77449 = Value(array());
{ double e_77458 = 0.0;
for (; (e_77458 < 12.0); (e_77458 = (e_77458 + 1.0))) {
{
Value x_77459 = add(a2_77442, Value(({ double t182569 = (num(w_77443) * 1.3); (t182569 * (num(({ const Value t182568[] = {get(i_77435, NM(492), SITE(115580)), Value(e_77458), add(a2_77442, Value(9.0))}; call(G.hash_268, undefined, t182568, uint32_t(3)); })) - 0.5)); }))); double b_77460 = ({ double t182571 = f12573(x_77459, a2_77442, flat12_77445, w_77443, h4_77444, i_77435); (t182571 * (0.6 + (0.3 * num(({ const Value t182570[] = {get(i_77435, NM(492), SITE(115581)), Value(e_77458), add(a2_77442, Value(11.0))}; call(G.hash_268, undefined, t182570, uint32_t(3)); }))))); });
if ((b_77460 > (num(h4_77444) * 0.4))) {
(void)({ const Value t182572 = v_77449; ({ const Value t182573[] = {listed({listed({x_77459, Value(b_77460)}), listed({add(x_77459, Value(1.5)), Value((b_77460 - 6.0))}), listed({Value((num(x_77459) - 1.0)), Value((b_77460 - 13.0))})})}; invoke(t182572, NM(2), SITE(115582), t182573, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182574 = P15_77438; ({ const Value t182575[] = {v_77449, ({ const Value t182576 = K2_77434; ({ const Value t182577[] = {G.BLACK3_1158, Value(0.22)}; invoke(t182576, NM(555), SITE(115583), t182577, uint32_t(2)); }); }), Value(0.8)}; invoke(t182574, NM(210), SITE(115584), t182575, uint32_t(3)); }); });
{ double e_77461 = 0.0;
for (; (e_77461 < 14.0); (e_77461 = (e_77461 + 1.0))) {
{
Value x_77462 = add(a2_77442, Value(({ double t182580 = (num(w_77443) * 1.8); (t182580 * (num(({ const Value t182579[] = {get(i_77435, NM(492), SITE(115585)), Value(e_77461), add(a2_77442, Value(13.0))}; call(G.hash_268, undefined, t182579, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t182581 = P15_77438; ({ const Value t182582[] = {x_77462, Value(({ double t182585 = (f12573(x_77462, a2_77442, flat12_77445, w_77443, h4_77444, i_77435) - 3.0); Jmin(t182585, (({ double t182584 = (num(h4_77444) * 0.3); (t182584 * num(({ const Value t182583[] = {get(i_77435, NM(492), SITE(115586)), Value(e_77461), add(a2_77442, Value(15.0))}; call(G.hash_268, undefined, t182583, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t182586[] = {get(i_77435, NM(492), SITE(115587)), Value(e_77461), add(a2_77442, Value(17.0))}; call(G.hash_268, undefined, t182586, uint32_t(3)); }))))), (truthy(Jmod(e_77461, 3.0)) ? TX(225) : TX(24)), Value(Jmod(e_77461, 5.0))}; invoke(t182581, NM(574), SITE(115588), t182582, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t182587 = P15_77438; ({ const Value t182588[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_77439}; invoke(t182587, NM(476), SITE(115589), t182588, uint32_t(5)); }); });
(void)({ const Value t182589 = P15_77438; ({ const Value t182590[] = {listed({({ const Value t182591 = global(NM(122), SITE(115590)); ({ const Value t182592[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12575, "", 2, {}, 2))}; invoke(t182591, NM(123), SITE(115591), t182592, uint32_t(2)); }); })}), s2_77439, Value(1.2)}; invoke(t182589, NM(210), SITE(115592), t182590, uint32_t(3)); }); });
(void)({ const Value t182593 = P15_77438; ({ const Value t182594[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_77439, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t182593, NM(282), SITE(115593), t182594, uint32_t(8)); }); });
(void)({ const Value t182595 = P15_77438; ({ const Value t182596[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_77439}; invoke(t182595, NM(476), SITE(115594), t182596, uint32_t(5)); }); });
(void)({ const Value t182597 = P15_77438; ({ const Value t182598[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_77435, NM(492), SITE(115595))}; invoke(t182597, NM(569), SITE(115596), t182598, uint32_t(9)); }); });
(void)({ const Value t182599 = P15_77438; ({ const Value t182600[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t182601 = P15_77438; ({ const Value t182602[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t182601, NM(565), SITE(115597), t182602, uint32_t(1)); }); })}; invoke(t182599, NM(562), SITE(115598), t182600, uint32_t(2)); }); });
(void)({ const Value t182603 = P15_77438; ({ const Value t182604[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_77439}; invoke(t182603, NM(562), SITE(115599), t182604, uint32_t(2)); }); });
(void)({ const Value t182605 = P15_77438; ({ const Value t182606[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_77435, NM(492), SITE(115600)), Value(1.0)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t182605, NM(569), SITE(115601), t182606, uint32_t(10)); }); });
(void)({ const Value t182607 = P15_77438; ({ const Value t182608[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t182607, NM(567), SITE(115602), t182608, uint32_t(3)); }); });
(void)({ const Value t182609 = P15_77438; ({ const Value t182610[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t182609, NM(567), SITE(115603), t182610, uint32_t(3)); }); });
return undefined;
}
// H7 87894
Value f12632(double u_77757, Value K2_77745, Value i_77746, double d_77748) { 
return add(add(({ const Value t183494 = get(K2_77745, NM(104), SITE(116196)); ({ const Value t183495[] = {f12631(u_77757, i_77746, d_77748), Value(f12630(u_77757))}; invoke(t183494, NM(81), SITE(116197), t183495, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_77757 * 21.0))))));
}
// function 88094
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77903 = c[0]; Value p_77904 = c[1]; Value T6_77905 = c[2]; 
if (less(({ const Value t183716 = T6_77905; ({ const Value t183717[] = {Value(1.0)}; invoke(t183716, NM(61), SITE(116310), t183717, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t183718[] = {P15_77903, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_77904, NM(140), SITE(116311)))))), Value(double(i32(num(({ Value t183719 = get(p_77904, NM(495), SITE(116312)); add(t183719, get(T6_77905, NM(127), SITE(116313))); }))) & i32(15.0)))}; call(G.palm2_2703, undefined, t183718, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_77904, NM(495), SITE(116314)))) & i32(1.0)))) {
(void)({ const Value t183720[] = {P15_77903, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_77904, NM(140), SITE(116315)))))), get(p_77904, NM(495), SITE(116316))}; call(G.cypress_2702, undefined, t183720, uint32_t(5)); });
} else {
{
double h4_77906 = (2.2 + (0.8 * num(get(p_77904, NM(140), SITE(116317))))); double w_77907 = (1.5 + (0.5 * num(get(p_77904, NM(140), SITE(116318)))));
(void)({ const Value t183721 = P15_77903; ({ const Value t183722[] = {Value(0.0), Value((-0.1)), Value(h4_77906), TX(24), get(p_77904, NM(495), SITE(116319))}; invoke(t183721, NM(574), SITE(116320), t183722, uint32_t(5)); }); });
bool day17_77908 = (less(get(get(P15_77903, NM(1195), SITE(116321)), NM(583), SITE(116322)), Value(0.6), 0) && less(get(get(P15_77903, NM(1195), SITE(116323)), NM(613), SITE(116324)), Value(0.3), 0));
if (day17_77908) {
{ double e_77909 = 0.0;
for (; (e_77909 < 11.0); (e_77909 = (e_77909 + 1.0))) {
{
Value u_77910 = ({ const Value t183724[] = {Value(e_77909), get(p_77904, NM(495), SITE(116325)), get(T6_77905, NM(127), SITE(116326))}; call(G.hash_268, undefined, t183724, uint32_t(3)); }); Value v_77911 = ({ const Value t183725[] = {Value(e_77909), get(p_77904, NM(495), SITE(116327)), add(get(T6_77905, NM(127), SITE(116328)), Value(1.0))}; call(G.hash_268, undefined, t183725, uint32_t(3)); }); double t_77912 = (num(u_77910) * G.TAU8_1155);
(void)({ const Value t183726 = P15_77903; ({ const Value t183727[] = {Value((((std::cos(t_77912) * w_77907) * 0.55) * std::sqrt(num(v_77911)))), Value(((h4_77906 * 0.56) + (((std::sin(t_77912) * h4_77906) * 0.3) * std::sqrt(num(v_77911))))), Value((0.17 + (0.07 * num(u_77910)))), ({ Value t183728 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t183728, double(i32(num(get(T6_77905, NM(127), SITE(116329)))) & i32(1.0))); }), Value(false)}; invoke(t183726, NM(349), SITE(116330), t183727, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// lungolago 88804
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78208 = c[0]; Value q2_78209 = c[1]; Value T6_78210 = c[2]; 
Value P15_78211 = ({ const Value t184251[] = {K2_78208, T6_78210}; call(G.Pk_2797, undefined, t184251, uint32_t(2)); });
(void)({ const Value t184252 = P15_78211; ({ const Value t184253[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t184252, NM(476), SITE(116685), t184253, uint32_t(5)); }); });
for (Walk t184254(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t184254.next();) { const Value t184255 = listOf(t184254.now()); Value a2_78212 = element(t184255, 0.0); Value h4_78213 = element(t184255, 1.0);
(void)({ const Value t184256[] = {P15_78211, a2_78212, Value(0.4), h4_78213, Value(double(i32(num(add(get(q2_78209, NM(495), SITE(116686)), a2_78212))) & i32(15.0)))}; call(G.palm2_2703, undefined, t184256, uint32_t(5)); });
}
for (Walk t184257(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t184257.next();) { Value a2_78214 = t184257.now();
{
(void)({ const Value t184258 = P15_78211; ({ const Value t184259[] = {Value((num(a2_78214) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t184258, NM(476), SITE(116687), t184259, uint32_t(5)); }); });
(void)({ const Value t184260 = P15_78211; ({ const Value t184261[] = {a2_78214, Value(0.95), Value(1.35), TX(24), Value(double(i32(num(add(a2_78214, Value(9.0)))) | i32(0.0)))}; invoke(t184260, NM(574), SITE(116688), t184261, uint32_t(5)); }); });
if (less(get(K2_78208, NM(294), SITE(116689)), Value(0.5), 0)) {
{ double e_78215 = 0.0;
for (; (e_78215 < 7.0); (e_78215 = (e_78215 + 1.0))) {
{
Value v_78216 = ({ const Value t184263[] = {Value(e_78215), add(a2_78214, Value(9.0)), Value(1.0)}; call(G.hash_268, undefined, t184263, uint32_t(3)); });
(void)({ const Value t184264 = P15_78211; ({ const Value t184265[] = {Value(({ double t184268 = (num(a2_78214) - (0.5 * (1.1 - num(v_78216)))); (t184268 + ({ Value t184267 = ({ const Value t184266[] = {Value(e_78215), add(a2_78214, Value(9.0))}; call(G.hash_268, undefined, t184266, uint32_t(2)); }); (num(t184267) * (1.1 - num(v_78216))); })); })), Value((1.25 + (0.8 * num(v_78216)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t184264, NM(349), SITE(116690), t184265, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t184269[] = {K2_78208}; call(G.out4_2789, undefined, t184269, uint32_t(1)); }))) {
{
(void)({ const Value t184270[] = {K2_78208, q2_78209, Value((-8.4)), made(SHAPE(1906), {TX(1320), Value(1.0), TX(1074)})}; call(G.one6_2792, undefined, t184270, uint32_t(4)); });
(void)({ const Value t184271[] = {K2_78208, q2_78209, Value((-7.7)), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one6_2792, undefined, t184271, uint32_t(5)); });
(void)({ const Value t184272 = K2_78208; ({ const Value t184273[] = {({ Obj* t184274 = object(2); copyInto(t184274, q2_78209); t184274->put(NM(103), add(get(q2_78209, NM(103), SITE(116691)), Value(3.0))); Value{t184274}; }), Value(10.0), Value(0.9), ({ const Value t184275 = K2_78208; ({ const Value t184276[] = {add(get(q2_78209, NM(495), SITE(116692)), Value(5.0))}; invoke(t184275, NM(631), SITE(116693), t184276, uint32_t(1)); }); }), (less(({ const Value t184277 = T6_78210; ({ const Value t184278[] = {Value(3.0)}; invoke(t184277, NM(61), SITE(116694), t184278, uint32_t(1)); }); }), Value(0.4), 0) ? TX(966) : Value(0.0)), (less(({ const Value t184281 = T6_78210; ({ const Value t184282[] = {Value(4.0)}; invoke(t184281, NM(61), SITE(116697), t184282, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t184279 = K2_78208; ({ const Value t184280[] = {add(get(q2_78209, NM(495), SITE(116695)), Value(6.0))}; invoke(t184279, NM(631), SITE(116696), t184280, uint32_t(1)); }); }) : Value(0.0))}; invoke(t184272, NM(1598), SITE(116698), t184273, uint32_t(6)); }); });
}
}
return undefined;
}
// planes 90514
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78914 = c[0]; Value i_78915 = c[1]; Value T6_78916 = c[2]; 
const Value t185921 = T6_78916; needObject(t185921); Value r4_78917 = get(t185921, NM(61), SITE(117620)); double n3_78918 = 6.0; Value white2_78919 = ({ const Value t185922 = T6_78916; ({ const Value t185923[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t185922, NM(559), SITE(117621), t185923, uint32_t(1)); }); });
(void)({ const double t185924 = 0.8; set(get(K2_78914, NM(186), SITE(117622)), NM(290), Value(t185924), SITE(117623)); t185924; });
{ double j_78920 = 0.0;
for (; (j_78920 < n3_78918); (j_78920 = (j_78920 + 1.0))) {
{
Value P15_78921 = ({ const Value t185926[] = {K2_78914, ({ Value t185930 = ({ Value t185928 = get(T6_78916, NM(477), SITE(117624)); add(t185928, Value(({ double t185927 = ((j_78920 - (n3_78918 / 2.0)) * 52.0); (t185927 * num(get(T6_78916, NM(302), SITE(117625)))); }))); }); add(t185930, Value((6.0 * num(({ const Value t185929[] = {Value(j_78920)}; call(r4_78917, undefined, t185929, uint32_t(1)); }))))); }), ({ Value t185932 = get(T6_78916, NM(8), SITE(117626)); add(t185932, Value(({ double t185931 = (double(i32(j_78920) & i32(1.0)) * 1.6); (t185931 * num(get(T6_78916, NM(302), SITE(117627)))); }))); }), Value(({ Value t185933 = get(T6_78916, NM(302), SITE(117628)); (num(t185933) * (truthy(double(i32(j_78920) & i32(1.0))) ? 1.06 : 0.98)); })), get(T6_78916, NM(49), SITE(117629))}; call(G.pen4_2825, undefined, t185926, uint32_t(5)); }); double big4_78922 = (less(({ const Value t185934[] = {Value((20.0 + j_78920))}; call(r4_78917, undefined, t185934, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t185935 = P15_78921; ({ const Value t185936[] = {listed({listed({f12887((-3.0), 0.0, big4_78922), f12887((-3.0), 2.2, big4_78922)}), listed({f12887(3.0, 0.0, big4_78922), f12887(3.0, 2.2, big4_78922)}), listed({f12887(14.0, 0.0, big4_78922), f12887(14.0, 2.2, big4_78922)})}), get(T6_78916, NM(49), SITE(117630)), Value(0.9)}; invoke(t185935, NM(210), SITE(117631), t185936, uint32_t(3)); }); });
(void)({ const Value t185937 = P15_78921; ({ const Value t185938[] = {listed({f12887((-19.0), 5.6, big4_78922), f12887((-24.0), 13.0, big4_78922), f12887((-20.4), 13.0, big4_78922), f12887((-14.0), 6.0, big4_78922)}), ({ const Value t185939 = T6_78916; ({ const Value t185940[] = {({ Value t185942 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t185942, double(i32((num(({ const Value t185941[] = {Value((30.0 + j_78920))}; call(r4_78917, undefined, t185941, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t185939, NM(559), SITE(117632), t185940, uint32_t(1)); }); })}; invoke(t185937, NM(562), SITE(117633), t185938, uint32_t(2)); }); });
(void)({ const Value t185943 = P15_78921; ({ const Value t185944[] = {listed({f12887((-21.0), 5.4, big4_78922), f12887((-15.0), 6.0, big4_78922), f12887(15.0, 6.0, big4_78922), f12887(18.4, 4.8, big4_78922), f12887(19.6, 3.6, big4_78922), f12887(17.0, 2.4, big4_78922), f12887((-9.0), 2.2, big4_78922)}), white2_78919}; invoke(t185943, NM(562), SITE(117634), t185944, uint32_t(2)); }); });
(void)({ const Value t185945 = P15_78921; ({ const Value t185946[] = {listed({f12887((-20.0), 5.2, big4_78922), f12887((-25.0), 6.2, big4_78922), f12887((-23.0), 6.4, big4_78922), f12887((-15.0), 5.4, big4_78922)}), white2_78919}; invoke(t185945, NM(562), SITE(117635), t185946, uint32_t(2)); }); });
(void)({ const Value t185947 = P15_78921; ({ const Value t185948[] = {listed({f12887(4.0, 3.0, big4_78922), f12887((-7.0), 2.4, big4_78922), f12887((-9.6), 2.5, big4_78922), f12887((-2.0), 3.2, big4_78922)}), ({ const Value t185949 = T6_78916; ({ const Value t185950[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t185949, NM(559), SITE(117636), t185950, uint32_t(1)); }); })}; invoke(t185947, NM(562), SITE(117637), t185948, uint32_t(2)); }); });
(void)({ const Value t185951 = P15_78921; ({ const Value t185952[] = {Value(((-1.4) * big4_78922)), Value((1.1 * big4_78922)), Value((3.4 * big4_78922)), Value((1.3 * big4_78922)), ({ const Value t185953 = T6_78916; ({ const Value t185954[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t185953, NM(559), SITE(117638), t185954, uint32_t(1)); }); })}; invoke(t185951, NM(476), SITE(117639), t185952, uint32_t(5)); }); });
if (less(get(T6_78916, NM(302), SITE(117640)), Value(0.8), 1)) {
{
(void)({ Value t185958 = get(K2_78914, NM(186), SITE(117642)); ({ const Value t185957 = ({ const Value t185955 = K2_78914; ({ const Value t185956[] = {G.BLACK9_2820, Value(0.34)}; invoke(t185955, NM(555), SITE(117641), t185956, uint32_t(2)); }); }); set(t185958, NM(27), t185957, SITE(117643)); t185957; }); });
{ double e_78926 = (-10.0);
for (; (e_78926 < 14.0); (void)(e_78926 = (e_78926 + 1.7))) {
(void)({ const Value t185960 = get(K2_78914, NM(186), SITE(117644)); ({ const Value t185961[] = {({ const Value t185962 = P15_78921; ({ const Value t185963[] = {Value((e_78926 * big4_78922))}; invoke(t185962, NM(477), SITE(117645), t185963, uint32_t(1)); }); }), ({ const Value t185964 = P15_78921; ({ const Value t185965[] = {Value((4.8 * big4_78922))}; invoke(t185964, NM(560), SITE(117646), t185965, uint32_t(1)); }); }), Value((0.8 * num(get(P15_78921, NM(302), SITE(117647))))), Value((0.7 * num(get(P15_78921, NM(302), SITE(117648)))))}; invoke(t185960, NM(46), SITE(117649), t185961, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// dino 91085
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79328 = c[0]; Value q2_79329 = c[1]; Value T6_79330 = c[2]; 
Value P15_79331 = ({ const Value t187308[] = {K2_79328, q2_79329, T6_79330}; call(G.straight2_2864, undefined, t187308, uint32_t(3)); }); Value g_79332 = ({ const Value t187309 = T6_79330; ({ const Value t187310[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t187309, NM(204), SITE(118571), t187310, uint32_t(1)); }); }); Value d_79333 = ({ const Value t187311 = T6_79330; ({ const Value t187312[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t187311, NM(204), SITE(118572), t187312, uint32_t(1)); }); });
(void)({ const Value t187313 = T6_79330; ({ const Value t187314[] = {get(T6_79330, NM(7), SITE(118573)), get(T6_79330, NM(8), SITE(118574)), Value(5.0)}; invoke(t187313, NM(239), SITE(118575), t187314, uint32_t(3)); }); });
(void)({ const Value t187315 = P15_79331; ({ const Value t187316[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_79333}; invoke(t187315, NM(562), SITE(118576), t187316, uint32_t(2)); }); });
(void)({ const Value t187317 = P15_79331; ({ const Value t187318[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_79333}; invoke(t187317, NM(562), SITE(118577), t187318, uint32_t(2)); }); });
(void)({ const Value t187319 = P15_79331; ({ const Value t187320[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_79332}; invoke(t187319, NM(562), SITE(118578), t187320, uint32_t(2)); }); });
(void)({ const Value t187321 = P15_79331; ({ const Value t187322[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_79332}; invoke(t187321, NM(562), SITE(118579), t187322, uint32_t(2)); }); });
(void)({ const Value t187323 = P15_79331; ({ const Value t187324[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_79332}; invoke(t187323, NM(562), SITE(118580), t187324, uint32_t(2)); }); });
(void)({ const Value t187325 = P15_79331; ({ const Value t187326[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t187327 = K2_79328; ({ const Value t187328[] = {G.BLACK9_2820, Value(0.9)}; invoke(t187327, NM(555), SITE(118581), t187328, uint32_t(2)); }); })}; invoke(t187325, NM(349), SITE(118582), t187326, uint32_t(4)); }); });
(void)({ const Value t187329 = P15_79331; ({ const Value t187330[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t187331 = K2_79328; ({ const Value t187332[] = {G.BLACK9_2820, Value(0.4)}; invoke(t187331, NM(555), SITE(118583), t187332, uint32_t(2)); }); }), Value(0.9)}; invoke(t187329, NM(210), SITE(118584), t187330, uint32_t(3)); }); });
(void)({ const Value t187333 = P15_79331; ({ const Value t187334[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_79333}; invoke(t187333, NM(476), SITE(118585), t187334, uint32_t(5)); }); });
(void)({ const Value t187335 = P15_79331; ({ const Value t187336[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t187337 = T6_79330; ({ const Value t187338[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t187337, NM(204), SITE(118586), t187338, uint32_t(1)); }); })}; invoke(t187335, NM(476), SITE(118587), t187336, uint32_t(5)); }); });
(void)({ const Value t187339 = P15_79331; ({ const Value t187340[] = {TX(12597), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t187341 = K2_79328; ({ const Value t187342[] = {G.BLACK9_2820, Value(0.8)}; invoke(t187341, NM(555), SITE(118588), t187342, uint32_t(2)); }); })}; invoke(t187339, NM(39), SITE(118589), t187340, uint32_t(5)); }); });
(void)({ const Value t187343 = K2_79328; ({ const Value t187344[] = {add(get(q2_79329, NM(103), SITE(118590)), Value(7.6)), Value((num(get(q2_79329, NM(493), SITE(118591))) - 1.0)), ({ Obj* t187345 = object(3); copyInto(t187345, ({ const Value t187346 = K2_79328; ({ const Value t187347[] = {get(q2_79329, NM(495), SITE(118592))}; invoke(t187346, NM(631), SITE(118593), t187347, uint32_t(1)); }); })); t187345->put(NM(361), TX(1413)); t187345->put(NM(370), Value((-1.0))); Value{t187345}; })}; invoke(t187343, NM(505), SITE(118594), t187344, uint32_t(3)); }); });
return undefined;
}
// range2 91450
Value w12990(const Call& c) { (void)c;     Value near__79484 = c[0]; Value far_2_79485 = c[1]; Value w_79486 = c[2]; 
return Value(function(w12991, "", 5, {near__79484, far_2_79485, w_79486}, 2));
}
// speedrun 93498
Value w13133(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80017 = c[0]; Value i_80018 = c[1]; Value T6_80019 = c[2]; 
Value P15_80020 = ({ const Value t188513[] = {K2_80017, T6_80019}; call(G.kit3_2978, undefined, t188513, uint32_t(2)); }); Value r4_80021 = get(T6_80019, NM(61), SITE(119252));
if (!truthy(({ const Value t188514[] = {K2_80017}; call(G.day6_2979, undefined, t188514, uint32_t(1)); }))) {
{
(void)({ const Value t188515 = P15_80020; ({ const Value t188516[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t188515, NM(476), SITE(119253), t188516, uint32_t(5)); }); });
(void)({ const Value t188517 = P15_80020; ({ const Value t188518[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_80018, NM(492), SITE(119254))}; invoke(t188517, NM(569), SITE(119255), t188518, uint32_t(9)); }); });
return undefined;
}
}
double w_80022 = 360.0; double u_80023 = Jmod(num(({ double t188520 = (num(get(K2_80017, NM(502), SITE(119256))) * 0.055); add(Value(t188520), ({ const Value t188519[] = {Value(1.0)}; call(r4_80021, undefined, t188519, uint32_t(1)); })); })), 1.0); double d_80024 = (less(({ const Value t188521[] = {Value(2.0)}; call(r4_80021, undefined, t188521, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_80025 = ((d_80024 * ((u_80023 * 2.0) - 1.0)) * w_80022); double al_80026 = ({ Value t188524 = ({ const Value t188522[] = {Value(u_80023), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t188522, uint32_t(3)); }); (num(t188524) * (1.0 - num(({ const Value t188523[] = {Value(u_80023), Value(0.94), Value(1.0)}; call(G.ease_267, undefined, t188523, uint32_t(3)); })))); });
(void)({ const Value t188525 = P15_80020; ({ const Value t188526[] = {listed({listed({listed({Value((-w_80022)), Value((-1.2))}), listed({Value(w_80022), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t188525, NM(210), SITE(119257), t188526, uint32_t(3)); }); });
{ double e_80027 = (-5.0);
for (; (e_80027 < 6.0); (e_80027 = (e_80027 + 1.0))) {
{
(void)({ const Value t188528 = P15_80020; ({ const Value t188529[] = {listed({listed({listed({Value((e_80027 * 60.0)), Value((-1.2))}), listed({Value((e_80027 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t188528, NM(210), SITE(119258), t188529, uint32_t(3)); }); });
(void)({ const Value t188530 = P15_80020; ({ const Value t188531[] = {Value((e_80027 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t188530, NM(476), SITE(119259), t188531, uint32_t(6)); }); });
}
} }
{ double e_80028 = 0.0;
for (; (e_80028 < 3.0); (e_80028 = (e_80028 + 1.0))) {
{
double a2_80029 = ((-26.0) + (e_80028 * 9.0));
(void)({ const Value t188533 = P15_80020; ({ const Value t188534[] = {listed({listed({Value(a2_80029), Value(0.0)}), listed({Value(a2_80029), Value(2.4)}), listed({Value((a2_80029 + 3.0)), Value(4.0)}), listed({Value((a2_80029 + 6.0)), Value(2.4)}), listed({Value((a2_80029 + 6.0)), Value(0.0)})}), ({ Value t188535 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t188535, e_80028); })}; invoke(t188533, NM(562), SITE(119260), t188534, uint32_t(2)); }); });
}
} }
(void)({ const Value t188536 = get(K2_80017, NM(186), SITE(119261)); const Value t188538 = get(t188536, NM(30), SITE(119262)); const double t188539 = (num(t188538) * al_80026); set(t188536, NM(30), Value(t188539), SITE(119263)); t188539; });
{ double e_80030 = 11.0;
for (; (e_80030 > 0.0); (e_80030 = (e_80030 - 1.0))) {
(void)({ Value t188548 = get(K2_80017, NM(186), SITE(119264)); Value t188549 = ({ const Value t188541 = P15_80020; ({ const Value t188542[] = {Value((x_80025 - ((d_80024 * e_80030) * 6.5)))}; invoke(t188541, NM(477), SITE(119265), t188542, uint32_t(1)); }); }); Value t188550 = ({ const Value t188543 = P15_80020; ({ const Value t188544[] = {Value((0.4 + (e_80030 * 0.22)))}; invoke(t188543, NM(560), SITE(119266), t188544, uint32_t(1)); }); }); double t188551 = ({ double t188545 = (0.8 + (e_80030 * 0.34)); (t188545 * num(get(P15_80020, NM(302), SITE(119267)))); }); Value t188552 = ({ const Value t188546 = K2_80017; ({ const Value t188547[] = {get(get(K2_80017, NM(207), SITE(119268)), NM(104), SITE(119269)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K2_80017, NM(207), SITE(119270)), NM(576), SITE(119271))))))}; invoke(t188546, NM(556), SITE(119272), t188547, uint32_t(3)); }); }); double t188553 = (0.4 * (1.0 - (e_80030 / 12.0))); f425(t188548, t188549, t188550, t188551, t188552, Value(t188553), Value(e_80030)); });
} }
(void)({ const Value t188554 = P15_80020; ({ const Value t188555[] = {({ const Value t188556 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t188557[] = {Value(function(w13134, "", 1, {Value(x_80025), Value(d_80024)}, 2))}; invoke(t188556, NM(16), SITE(119273), t188557, uint32_t(1)); }); }), ({ Value t188559 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t188559, double(i32((num(({ const Value t188558[] = {Value(3.0)}; call(r4_80021, undefined, t188558, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t188554, NM(562), SITE(119274), t188555, uint32_t(2)); }); });
(void)({ const Value t188560 = P15_80020; ({ const Value t188561[] = {({ const Value t188562 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t188563[] = {Value(function(w13135, "", 1, {Value(x_80025), Value(d_80024)}, 2))}; invoke(t188562, NM(16), SITE(119275), t188563, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t188560, NM(562), SITE(119276), t188561, uint32_t(2)); }); });
(void)({ const Value t188564 = get(K2_80017, NM(186), SITE(119277)); const Value t188566 = get(t188564, NM(30), SITE(119278)); const double t188567 = (num(t188566) / ({ const double t188568 = al_80026; truthy(t188568) ? t188568 : 1.0; })); set(t188564, NM(30), Value(t188567), SITE(119279)); t188567; });
(void)({ const Value t188569[] = {K2_80017, i_80018, Value((num(get(i_80018, NM(493), SITE(119280))) - 1.0)), listed({listed({Value((-40.0)), TX(1735), element(G.PAINT_2988, 2.0)}), listed({Value(14.0), TX(186), element(G.PAINT_2988, 3.0), Value((-1.0))}), listed({Value(22.0), TX(757), TX(12836), Value(1.0), Value(7.0)})})}; call(G.cars2_2985, undefined, t188569, uint32_t(4)); });
(void)({ const Value t188570[] = {K2_80017, i_80018, Value((num(get(i_80018, NM(493), SITE(119281))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(56), {TX(498), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(56), {TX(1413), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1947), {TX(500), Value(1.0), Value(2.0)})})})}; call(G.people3_2984, undefined, t188570, uint32_t(4)); });
return undefined;
}
// function 94330
Value w13206(const Call& c) { (void)c;   const Value b_80509 = c.fn->held_()[0];  Value __80510 = c[0]; Value e_80511 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_80511) * 3.0))), Value((equal(b_80509, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_80511) * 3.0))), add(b_80509, Value(0.9))})});
}
// stonepier 94345
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80516 = c[0]; Value i_80517 = c[1]; Value T6_80518 = c[2]; 
Value o_80519 = ({ const Value t190001[] = {K2_80516, i_80517, T6_80518, Value(0.0), Value(1.0)}; call(G.afloat2_2700, undefined, t190001, uint32_t(5)); });
if (!truthy(o_80519)) {
return undefined;
}
Value P15_80520 = ({ const Value t190002[] = {K2_80516, get(o_80519, NM(790), SITE(120164))}; call(G.kit3_2978, undefined, t190002, uint32_t(2)); });
(void)({ const Value t190003 = P15_80520; ({ const Value t190004[] = {({ const Value t190005 = global(NM(122), SITE(120165)); ({ const Value t190006[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13209, "", 2, {}, 2))}; invoke(t190005, NM(123), SITE(120166), t190006, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t190003, NM(210), SITE(120167), t190004, uint32_t(3)); }); });
(void)({ const Value t190007 = P15_80520; ({ const Value t190008[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t190007, NM(476), SITE(120168), t190008, uint32_t(5)); }); });
(void)({ const Value t190009 = P15_80520; ({ const Value t190010[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t190009, NM(476), SITE(120169), t190010, uint32_t(5)); }); });
(void)({ const Value t190011 = P15_80520; ({ const Value t190012[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t190013 = P15_80520; ({ const Value t190014[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t190013, NM(565), SITE(120170), t190014, uint32_t(1)); }); })}; invoke(t190011, NM(562), SITE(120171), t190012, uint32_t(2)); }); });
for (Walk t190015(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t190015.next();) { const Value t190016 = listOf(t190015.now()); Value a2_80523 = element(t190016, 0.0); Value q2_80524 = element(t190016, 1.0);
{
double b_80525 = (0.08 * std::sin(num(add(get(K2_80516, NM(502), SITE(120172)), a2_80523))));
(void)({ const Value t190017 = P15_80520; ({ const Value t190018[] = {listed({listed({Value((num(a2_80523) - 2.6)), Value(b_80525)}), listed({Value((num(a2_80523) - 2.8)), Value((0.9 + b_80525))}), listed({add(a2_80523, Value(2.0)), Value((0.9 + b_80525))}), listed({add(a2_80523, Value(3.2)), Value((1.0 + b_80525))}), listed({add(a2_80523, Value(2.4)), Value(b_80525)})}), q2_80524}; invoke(t190017, NM(562), SITE(120173), t190018, uint32_t(2)); }); });
(void)({ const Value t190019 = P15_80520; ({ const Value t190020[] = {listed({listed({Value((num(a2_80523) - 0.2)), Value((0.9 + b_80525))}), listed({a2_80523, Value((1.6 + b_80525))}), listed({add(a2_80523, Value(0.8)), Value((0.9 + b_80525))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t190019, NM(562), SITE(120174), t190020, uint32_t(2)); }); });
(void)({ const Value t190021[] = {K2_80516, P15_80520, Value((num(a2_80523) - 2.6)), add(a2_80523, Value(2.6)), Value(0.6)}; call(G.mirror3_1168, undefined, t190021, uint32_t(5)); });
}
}
if (truthy(({ const Value t190022[] = {K2_80516}; call(G.day6_2979, undefined, t190022, uint32_t(1)); }))) {
{
(void)({ const Value t190023 = P15_80520; ({ const Value t190024[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t190023, NM(476), SITE(120175), t190024, uint32_t(5)); }); });
(void)({ const Value t190025[] = {K2_80516, get(i_80517, NM(493), SITE(120176)), ({ const Value t190026 = P15_80520; ({ const Value t190027[] = {Value((-7.0))}; invoke(t190026, NM(477), SITE(120177), t190027, uint32_t(1)); }); }), ({ const Value t190028 = P15_80520; ({ const Value t190029[] = {Value(1.4)}; invoke(t190028, NM(560), SITE(120178), t190029, uint32_t(1)); }); }), get(i_80517, NM(492), SITE(120179)), made(SHAPE(56), {TX(1320), Value((-1.0))})}; call(G.manAt_3005, undefined, t190025, uint32_t(6)); });
}
}
(void)({ const double t190030 = 1.0; set(get(K2_80516, NM(186), SITE(120180)), NM(30), Value(t190030), SITE(120181)); t190030; });
return undefined;
}
// function 94708
Value w13242(const Call& c) { Globals& G = *now_; (void)c;   const double a2_80753 = num(c.fn->held_()[0]); const double W9_80743 = num(c.fn->held_()[1]);  Value q2_80756 = c[0]; 
return listed({listed({Value((a2_80753 + ((num(q2_80756) * W9_80743) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_80756)) / 6.0)))))}), listed({Value((a2_80753 + (W9_80743 * num(({ const Value t190675[] = {Value((num(q2_80756) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_264, undefined, t190675, uint32_t(3)); }))))), Value(3.0)})});
}
// slottour 95137
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81057 = c[0]; Value q2_81058 = c[1]; Value T6_81059 = c[2]; 
(void)({ const Value t191389[] = {K2_81057, q2_81058, Value(0.0), TX(1735), Value(5.6), TX(12602)}; call(G.lying2_3009, undefined, t191389, uint32_t(6)); });
if (!truthy(({ const Value t191390[] = {K2_81057}; call(G.out5_3001, undefined, t191390, uint32_t(1)); }))) {
return undefined;
}
{ double e_81060 = 0.0;
for (; (e_81060 < 6.0); (e_81060 = (e_81060 + 1.0))) {
(void)({ const Value t191392[] = {K2_81057, q2_81058, Value((4.0 + (e_81060 * 0.95))), made(SHAPE(1967), {Value((truthy(e_81060) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_81060) & i32(1.0))) ? 2.0 : 1.0)), ((e_81060 == 2.0) ? TX(1075) : ((e_81060 == 4.0) ? TX(511) : ({ 0.0; undefined; }))), Value(((e_81060 == 5.0) ? 0.7 : 1.0))}), Value(e_81060)}; call(G.one7_3004, undefined, t191392, uint32_t(5)); });
} }
return undefined;
}
// panes3 97846
Value w13568(const Call& c) { (void)c;     Value a2_82464 = c[0]; Value b_82465 = c[1]; Value n3_82466 = c[2]; Value y02_82467 = c[3]; Value y12_82468 = c[4]; Value t194533 = c[5]; if (t194533.undef()) t194533 = Value(0.08); Value gap3_82469 = t194533; 
Value t_82470 = TX(2);
double w_82471 = (({ double t194534 = (num(b_82465) - num(a2_82464)); (t194534 - (num(gap3_82469) * (num(n3_82466) - 1.0))); }) / num(n3_82466));
{ double i_82472 = 0.0;
for (; less(Value(i_82472), n3_82466, 0); (i_82472 = (i_82472 + 1.0))) {
{
Value x_82473 = add(a2_82464, Value(({ double t194536 = i_82472; (t194536 * num(add(Value(w_82471), gap3_82469))); })));
(void)(t_82470 = ({ Value t194541 = t_82470; add(t194541, glue({TX(89), ({ const Value t194537 = x_82473; ({ const Value t194538[] = {Value(2.0)}; invoke(t194537, NM(437), SITE(122821), t194538, uint32_t(1)); }); }), TX(67), y02_82467, TX(1826), y12_82468, TX(2089), ({ const Value t194539 = add(x_82473, Value(w_82471)); ({ const Value t194540[] = {Value(2.0)}; invoke(t194539, NM(437), SITE(122822), t194540, uint32_t(1)); }); }), TX(1826), y02_82467, TX(4007)})); }));
}
} }
return t_82470;
}
// kudus 98086
Value w13611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82658 = c[0]; Value q2_82659 = c[1]; Value T6_82660 = c[2]; 
(void)({ Value t194820 = ({ const Value t194819[] = {T6_82660, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194819, uint32_t(4)); }); f2981(K2_82658, q2_82659, T6_82660, TX(13036), t194820, 14.0, made(SHAPE(2033), {Value(function(w13612, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// handcart 98366
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82889 = c[0]; Value q2_82890 = c[1]; Value T6_82891 = c[2]; 
const Value t195503 = listOf(({ const Value t195502[] = {K2_82889, q2_82890, T6_82891, Value(26.0), Value(1.0)}; call(G.walkOf_3105, undefined, t195502, uint32_t(5)); })); Value X_82892 = element(t195503, 0.0); Value dir_82893 = element(t195503, 1.0); Value walk6_82894 = element(t195503, 2.0); Value P15_82895 = ({ const Value t195504[] = {K2_82889, add(X_82892, Value((num(dir_82893) * 1.3))), get(q2_82890, NM(493), SITE(123414)), get(T6_82891, NM(190), SITE(123415)), dir_82893}; call(G.spot_3091, undefined, t195504, uint32_t(5)); }); Value wood5_82896 = ({ const Value t195505 = T6_82891; ({ const Value t195506[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t195505, NM(204), SITE(123416), t195506, uint32_t(1)); }); });
(void)({ const Value t195507 = K2_82889; ({ const Value t195508[] = {X_82892, get(q2_82890, NM(493), SITE(123417)), ({ Obj* t195509 = object(4); copyInto(t195509, ({ const Value t195510 = K2_82889; ({ const Value t195511[] = {get(q2_82890, NM(495), SITE(123418))}; invoke(t195510, NM(631), SITE(123419), t195511, uint32_t(1)); }); })); t195509->put(NM(361), TX(501)); t195509->put(NM(496), walk6_82894); t195509->put(NM(370), dir_82893); Value{t195509}; })}; invoke(t195507, NM(505), SITE(123420), t195508, uint32_t(3)); }); });
(void)({ const Value t195512 = P15_82895; ({ const Value t195513[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood5_82896, Value(Jmax(1.6, (0.08 * num(get(P15_82895, NM(302), SITE(123421))))))}; invoke(t195512, NM(210), SITE(123422), t195513, uint32_t(3)); }); });
(void)({ const Value t195514 = P15_82895; ({ const Value t195515[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood5_82896}; invoke(t195514, NM(562), SITE(123423), t195515, uint32_t(2)); }); });
(void)({ const Value t195516[] = {T6_82891, P15_82895, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_3110, undefined, t195516, uint32_t(7)); });
(void)({ const Value t195517 = P15_82895; ({ const Value t195518[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t195519 = T6_82891; ({ const Value t195520[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t195519, NM(204), SITE(123424), t195520, uint32_t(1)); }); }), Value(true)}; invoke(t195517, NM(349), SITE(123425), t195518, uint32_t(5)); }); });
(void)({ const Value t195521 = P15_82895; ({ const Value t195522[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t195523 = T6_82891; ({ const Value t195524[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t195523, NM(204), SITE(123426), t195524, uint32_t(1)); }); })}; invoke(t195521, NM(349), SITE(123427), t195522, uint32_t(4)); }); });
return undefined;
}
// dam 98591
Value w13684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83023 = c[0]; Value P15_83024 = c[1]; Value mat5_83025 = c[2]; Value x_83026 = c[3]; Value w_83027 = c[4]; 
(void)({ const Value t195888 = P15_83024; ({ const Value t195889[] = {x_83026, Value(0.0), w_83027, Value(1.3), ({ const Value t195890[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_83025, undefined, t195890, uint32_t(1)); })}; invoke(t195888, NM(476), SITE(123660), t195889, uint32_t(5)); }); });
if (less(get(P15_83024, NM(302), SITE(123661)), Value(3.0), 1)) {
(void)({ const Value t195891 = P15_83024; ({ const Value t195892[] = {listed({listed({listed({x_83026, Value(0.65)}), listed({add(x_83026, w_83027), Value(0.65)})})}), ({ const Value t195893 = K2_83023; ({ const Value t195894[] = {G.BLACK10_3087, Value(0.2)}; invoke(t195893, NM(555), SITE(123662), t195894, uint32_t(2)); }); }), Value(0.7)}; invoke(t195891, NM(210), SITE(123663), t195892, uint32_t(3)); }); });
}
(void)({ const Value t195895 = get(K2_83023, NM(186), SITE(123664)); invoke(t195895, NM(119), SITE(123665), nullptr, uint32_t(0)); });
(void)({ const Value t195896 = get(K2_83023, NM(186), SITE(123666)); ({ const Value t195897[] = {({ const Value t195898 = P15_83024; ({ const Value t195899[] = {add(x_83026, Value((num(w_83027) / 2.0)))}; invoke(t195898, NM(477), SITE(123667), t195899, uint32_t(1)); }); }), ({ const Value t195900 = P15_83024; ({ const Value t195901[] = {Value(1.3)}; invoke(t195900, NM(560), SITE(123668), t195901, uint32_t(1)); }); }), Value(({ double t195902 = (num(w_83027) / 2.0); (t195902 * num(get(P15_83024, NM(302), SITE(123669)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_83024, NM(302), SITE(123670)))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195896, NM(324), SITE(123671), t195897, uint32_t(7)); }); });
(void)({ Value t195908 = get(K2_83023, NM(186), SITE(123678)); ({ const Value t195907 = ({ const Value t195903 = K2_83023; ({ const Value t195904[] = {({ const Value t195905 = K2_83023; ({ const Value t195906[] = {get(get(K2_83023, NM(207), SITE(123672)), NM(579), SITE(123673)), get(get(K2_83023, NM(207), SITE(123674)), NM(13), SITE(123675)), Value(0.4)}; invoke(t195905, NM(556), SITE(123676), t195906, uint32_t(3)); }); })}; invoke(t195903, NM(555), SITE(123677), t195904, uint32_t(1)); }); }); set(t195908, NM(27), t195907, SITE(123679)); t195907; }); });
(void)({ const Value t195909 = get(K2_83023, NM(186), SITE(123680)); invoke(t195909, NM(204), SITE(123681), nullptr, uint32_t(0)); });
(void)({ const Value t195910 = get(K2_83023, NM(186), SITE(123682)); invoke(t195910, NM(291), SITE(123683), nullptr, uint32_t(0)); });
return undefined;
}
// function 98955
Value w13729(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_3126 + 0.95));
}
// function 99845
Value w13789(const Call& c) { (void)c;   const Value K2_83613 = c.fn->held_()[0]; const Value c2_83619 = c.fn->held_()[1]; const Value i_83614 = c.fn->held_()[2];  Value n3_83635 = c[0]; Value X_83636 = c[1]; Value z_83637 = c[2]; Value o_83638 = c[3]; 
return f13786(X_83636, z_83637, Value(function(w13790, "", 0, {K2_83613, n3_83635, X_83636, z_83637, o_83638}, 2)), c2_83619, K2_83613, i_83614);
}
// bloom 100649
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value P15_84014 = c[0]; Value s2_84015 = c[1]; Value x_84016 = c[2]; Value y_84017 = c[3]; Value rx_84018 = c[4]; Value ry_84019 = c[5]; Value a2_84020 = c[6]; Value b_84021 = c[7]; 
{ double e_84022 = 0.0;
for (; (e_84022 < 11.0); (e_84022 = (e_84022 + 1.0))) {
{
Value q2_84023 = ({ double t198890 = (e_84022 * 2.4); add(Value(t198890), ({ const Value t198889[] = {s2_84015, Value(e_84022)}; call(G.hash_268, undefined, t198889, uint32_t(2)); })); }); double d_84024 = std::sqrt(((e_84022 + 0.5) / 11.0)); double k_84025 = (0.24 + (0.14 * num(({ const Value t198891[] = {s2_84015, Value(e_84022), Value(3.0)}; call(G.hash_268, undefined, t198891, uint32_t(3)); }))));
(void)({ const Value t198892 = P15_84014; ({ const Value t198893[] = {({ const Value t198894[] = {add(s2_84015, Value(e_84022)), add(x_84016, Value((((std::cos(num(q2_84023)) * num(rx_84018)) * d_84024) * 0.86))), add(y_84017, Value((((std::sin(num(q2_84023)) * num(ry_84019)) * d_84024) * 0.86))), Value((num(rx_84018) * k_84025)), Value(((num(ry_84019) * k_84025) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t198894, uint32_t(7)); }), (truthy(Jmod(e_84022, 3.0)) ? a2_84020 : b_84021), Value(false)}; invoke(t198892, NM(562), SITE(125614), t198893, uint32_t(3)); }); });
}
} }
return undefined;
}
// noodles 102380
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84890 = c[0]; Value q2_84891 = c[1]; Value T6_84892 = c[2]; 
const Value t201159 = T6_84892; needObject(t201159); Value r4_84893 = get(t201159, NM(61), SITE(126943)); Value m3_84894 = get(t201159, NM(302), SITE(126944)); Value P15_84895 = ({ const Value t201160[] = {K2_84890, get(T6_84892, NM(7), SITE(126945)), get(T6_84892, NM(8), SITE(126946)), m3_84894, get(T6_84892, NM(190), SITE(126947))}; call(G.pen5_3174, undefined, t201160, uint32_t(5)); }); Value f3_84896 = get(T6_84892, NM(204), SITE(126948)); const Value t201161 = K2_84890; needObject(t201161); Value c2_84897 = get(t201161, NM(186), SITE(126949)); Value L5_84898 = get(t201161, NM(207), SITE(126950)); Value time_84899 = get(t201161, NM(502), SITE(126951)); bool red_84900 = less(({ const Value t201162[] = {Value(1.0)}; call(r4_84893, undefined, t201162, uint32_t(1)); }), Value(0.5), 0); Value st6_84901 = ({ const Value t201163[] = {(red_84900 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_84896, undefined, t201163, uint32_t(1)); });
(void)({ const Value t201164 = T6_84892; ({ const Value t201165[] = {get(T6_84892, NM(7), SITE(126952)), get(T6_84892, NM(8), SITE(126953)), Value(3.0)}; invoke(t201164, NM(239), SITE(126954), t201165, uint32_t(3)); }); });
(void)({ const double t201166 = 0.9; set(c2_84897, NM(290), Value(t201166), SITE(126955)); t201166; });
(void)({ const Value t201167 = P15_84895; ({ const Value t201168[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t201169[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_84896, undefined, t201169, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_84894))))}; invoke(t201167, NM(210), SITE(126956), t201168, uint32_t(3)); }); });
(void)({ const Value t201170[] = {K2_84890, P15_84895, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t201171[] = {({ Value t201173 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t201173, double(i32((num(({ const Value t201172[] = {Value(2.0)}; call(r4_84893, undefined, t201172, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_84896, undefined, t201171, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t201170, uint32_t(6)); });
(void)({ const Value t201174 = P15_84895; ({ const Value t201175[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t201176[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_84896, undefined, t201176, uint32_t(1)); })}; invoke(t201174, NM(476), SITE(126957), t201175, uint32_t(5)); }); });
(void)({ const Value t201177 = P15_84895; ({ const Value t201178[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t201179 = K2_84890; ({ const Value t201180[] = {({ const Value t201181 = K2_84890; ({ const Value t201182[] = {({ const Value t201183 = L5_84898; ({ const Value t201184[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t201183, NM(193), SITE(126958), t201184, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(L5_84898, NM(65), SITE(126959)))))}; invoke(t201181, NM(556), SITE(126960), t201182, uint32_t(3)); }); }), Value(0.6)}; invoke(t201179, NM(555), SITE(126961), t201180, uint32_t(2)); }); })}; invoke(t201177, NM(476), SITE(126962), t201178, uint32_t(5)); }); });
Value sells_84902 = ({ const Value t201186 = ({ const Value t201185[] = {get(K2_84890, NM(500), SITE(126963)), get(q2_84891, NM(103), SITE(126964)), TX(1272)}; call(G.wordAt_998, undefined, t201185, uint32_t(3)); }); truthy(t201186) ? t201186 : TX(13127); });
(void)({ const Value t201187 = P15_84895; ({ const Value t201188[] = {sells_84902, Value((-1.3)), Value(0.3), ({ const Value t201189[] = {sells_84902, Value(1.8), Value(0.38)}; call(G.fitOf_1007, undefined, t201189, uint32_t(3)); }), ({ const Value t201190 = K2_84890; ({ const Value t201191[] = {({ const Value t201192 = L5_84898; ({ const Value t201193[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t201192, NM(193), SITE(126965), t201193, uint32_t(1)); }); })}; invoke(t201190, NM(555), SITE(126966), t201191, uint32_t(1)); }); })}; invoke(t201187, NM(39), SITE(126967), t201188, uint32_t(5)); }); });
(void)({ const Value t201194 = P15_84895; ({ const Value t201195[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t201196[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_84896, undefined, t201196, uint32_t(1)); })}; invoke(t201194, NM(747), SITE(126968), t201195, uint32_t(2)); }); });
{ double e_84905 = 0.0;
for (; (e_84905 < 5.0); (e_84905 = (e_84905 + 1.0))) {
{
Value u_84906 = f417(time_84899, 0.22, e_84905, Value(5.0), undefined);
(void)({ Value t201205 = ({ const Value t201198 = P15_84895; ({ const Value t201199[] = {Value(((-1.65) + (0.3 * std::sin(({ double t201200 = (num(u_84906) * 5.0); (t201200 + e_84905); })))))}; invoke(t201198, NM(477), SITE(126969), t201199, uint32_t(1)); }); }); Value t201206 = ({ const Value t201201 = P15_84895; ({ const Value t201202[] = {Value((1.4 + (num(u_84906) * 1.7)))}; invoke(t201201, NM(560), SITE(126970), t201202, uint32_t(1)); }); }); double t201207 = ((0.14 + (num(u_84906) * 0.5)) * num(m3_84894)); Value t201208 = ({ const Value t201203 = K2_84890; ({ const Value t201204[] = {get(L5_84898, NM(579), SITE(126971)), G.WHITE14_3164, Value(0.35)}; invoke(t201203, NM(556), SITE(126972), t201204, uint32_t(3)); }); }); double t201209 = (0.34 * (1.0 - num(u_84906))); f425(c2_84897, t201205, t201206, t201207, t201208, Value(t201209), Value(e_84905)); });
}
} }
(void)({ const Value t201210 = K2_84890; ({ const Value t201211[] = {Value((num(get(q2_84891, NM(103), SITE(126973))) - 0.75)), add(get(q2_84891, NM(493), SITE(126974)), Value(0.3)), ({ Obj* t201212 = object(3); copyInto(t201212, ({ const Value t201213 = K2_84890; ({ const Value t201214[] = {get(q2_84891, NM(495), SITE(126975))}; invoke(t201213, NM(631), SITE(126976), t201214, uint32_t(1)); }); })); t201212->put(NM(361), TX(1076)); t201212->put(NM(370), Value((-1.0))); Value{t201212}; })}; invoke(t201210, NM(505), SITE(126977), t201211, uint32_t(3)); }); });
double h4_84903 = Jmod((Jmod(num(get(get(K2_84890, NM(268), SITE(126978)), NM(174), SITE(126979))), 24.0) + 24.0), 24.0); bool eats_84904 = ((h4_84903 > 5.2) && (h4_84903 < 23.5));
for (Walk t201215(listed({Value(1.1), Value(3.1)})); t201215.next();) { Value a2_84907 = t201215.now();
{
(void)({ const Value t201216 = P15_84895; ({ const Value t201217[] = {Value((num(a2_84907) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st6_84901}; invoke(t201216, NM(476), SITE(126980), t201217, uint32_t(5)); }); });
(void)({ const Value t201218 = P15_84895; ({ const Value t201219[] = {listed({listed({listed({Value((num(a2_84907) - 0.33)), Value(0.0)}), listed({Value((num(a2_84907) - 0.33)), Value(0.42)})}), listed({listed({add(a2_84907, Value(0.33)), Value(0.0)}), listed({add(a2_84907, Value(0.33)), Value(0.42)})})}), st6_84901, Value(Jmax(1.0, (0.06 * num(m3_84894))))}; invoke(t201218, NM(210), SITE(126981), t201219, uint32_t(3)); }); });
(void)({ const Value t201220 = P15_84895; ({ const Value t201221[] = {Value((num(a2_84907) - 0.1)), Value(0.52), Value(0.08), ({ const Value t201222[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_84896, undefined, t201222, uint32_t(1)); }), Value(false)}; invoke(t201220, NM(349), SITE(126982), t201221, uint32_t(5)); }); });
for (Walk t201223(listed({Value((-0.72)), Value(0.72)})); t201223.next();) { Value d_84908 = t201223.now();
{
(void)({ const Value t201224[] = {P15_84895, add(a2_84907, d_84908), st6_84901}; call(G.stool_3239, undefined, t201224, uint32_t(3)); });
if ((eats_84904 && less(({ const Value t201225[] = {get(q2_84891, NM(495), SITE(126983)), Value(double(i32((num(a2_84907) * 9.0)) | i32(0.0))), Value((less(d_84908, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_268, undefined, t201225, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t201226 = K2_84890; ({ const Value t201227[] = {({ Value t201228 = add(get(q2_84891, NM(103), SITE(126984)), a2_84907); add(t201228, Value((num(d_84908) * 1.08))); }), Value((num(get(q2_84891, NM(493), SITE(126985))) - 0.1)), ({ Obj* t201229 = object(4); copyInto(t201229, ({ const Value t201230 = K2_84890; ({ const Value t201231[] = {Value(double(i32(num(({ Value t201233 = ({ Value t201232 = get(q2_84891, NM(495), SITE(126986)); add(t201232, Value((num(a2_84907) * 5.0))); }); add(t201233, Value((num(d_84908) * 3.0))); }))) | i32(0.0)))}; invoke(t201230, NM(631), SITE(126987), t201231, uint32_t(1)); }); })); t201229->put(NM(361), TX(1320)); t201229->put(NM(370), Value((less(d_84908, Value(0.0), 0) ? 1.0 : (-1.0)))); t201229->put(NM(152), Value(0.86)); Value{t201229}; })}; invoke(t201226, NM(505), SITE(126988), t201227, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L5_84898, NM(65), SITE(126989)), Value(0.01), 1)) {
{
(void)({ const Value t201234[] = {K2_84890, P15_84895, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM15_3165, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t201234, uint32_t(6)); });
(void)({ const Value t201235 = P15_84895; ({ const Value t201236[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T6_84892, NM(190), SITE(126990)), Value(0.7)}; invoke(t201235, NM(210), SITE(126991), t201236, uint32_t(3)); }); });
}
}
return undefined;
}
// pupils 102520
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84988 = c[0]; Value q2_84989 = c[1]; Value T6_84990 = c[2]; 
double dir_84991 = (less(({ const Value t201469 = T6_84990; ({ const Value t201470[] = {Value(3.0)}; invoke(t201469, NM(61), SITE(127168), t201470, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_84992 = (Jmod(({ double t201473 = (num(get(K2_84988, NM(502), SITE(127169))) * 2.6); (t201473 + (num(({ const Value t201471 = T6_84990; ({ const Value t201472[] = {Value(1.0)}; invoke(t201471, NM(61), SITE(127170), t201472, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_84993 = (3.0 + double(i32((num(({ const Value t201474 = T6_84990; ({ const Value t201475[] = {Value(2.0)}; invoke(t201474, NM(61), SITE(127171), t201475, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_84994 = double(i32((num(({ const Value t201476 = T6_84990; ({ const Value t201477[] = {Value(5.0)}; invoke(t201476, NM(61), SITE(127172), t201477, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_84995 = 0.0;
for (; (j_84995 < n3_84993); (j_84995 = (j_84995 + 1.0))) {
{
Value X_84996 = ({ Value t201481 = ({ Value t201479 = add(get(q2_84989, NM(103), SITE(127173)), Value((dir_84991 * u_84992))); add(t201479, Value((j_84995 * 2.3))); }); add(t201481, Value((0.4 * std::sin(({ double t201480 = (num(get(K2_84988, NM(502), SITE(127174))) * 0.4); (t201480 + j_84995); }))))); }); Value z_84997 = ({ Value t201482 = get(q2_84989, NM(493), SITE(127175)); add(t201482, Value((double(i32(j_84995) & i32(1.0)) * 0.5))); });
(void)({ const Value t201483 = K2_84988; ({ const Value t201484[] = {made(SHAPE(2079), {TX(2164), X_84996, Value(dir_84991), Value(2.6), Value(1.8), ({ Value t201485 = G.BIKES_3237; element(t201485, Jmod((k_84994 + j_84995), 7.0)); }), TX(12860), Value(u_84992), Value(1.0), Value(1.0)}), z_84997, get(get(K2_84988, NM(500), SITE(127176)), NM(42), SITE(127177))}; invoke(t201483, NM(1596), SITE(127178), t201484, uint32_t(3)); }); });
const Value t201487 = listOf(({ const Value t201486[] = {K2_84988, X_84996, z_84997}; call(G.foot4_3225, undefined, t201486, uint32_t(3)); })); Value x_84998 = element(t201487, 0.0); Value y_84999 = element(t201487, 1.0); Value m3_85000 = element(t201487, 2.0); Value P15_85001 = ({ const Value t201488[] = {K2_84988, x_84998, y_84999, m3_85000, get(T6_84990, NM(190), SITE(127179)), Value(dir_84991)}; call(G.pen5_3174, undefined, t201488, uint32_t(6)); }); double fl_85002 = (0.1 * std::sin(({ double t201489 = (num(get(K2_84988, NM(502), SITE(127180))) * 7.0); (t201489 + j_84995); })));
if (less(m3_85000, Value(4.0), 1)) {
{
(void)({ const Value t201490 = P15_85001; ({ const Value t201491[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_85002))}), listed({Value((-0.86)), Value((0.5 + fl_85002))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t201492 = T6_84990; ({ const Value t201493[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t201492, NM(204), SITE(127181), t201493, uint32_t(1)); }); })}; invoke(t201490, NM(562), SITE(127182), t201491, uint32_t(2)); }); });
if ((Jmod(j_84995, 2.0) == 0.0)) {
(void)({ const Value t201494[] = {K2_84988, add(x_84998, Value(((0.1 * num(m3_85000)) * dir_84991))), y_84999, m3_85000, Value(1.72), Value(0.24)}; call(G.cone4_3223, undefined, t201494, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// treefern 103308
Value w14088(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202507[] = {Value(4.0), ({ const Value t202508[] = {G.treefern_3259}; call(G.mid3_3204, undefined, t202508, uint32_t(1)); })}; call(G.set7_3181, undefined, t202507, uint32_t(2)); });
}
// function 104617
Value w14161(const Call& c) { (void)c;     const Value t204302 = listOf(c[0]); Value a2_85965 = element(t204302, 0.0); Value b_85966 = element(t204302, 1.0); 
return listed({a2_85965, add(b_85966, Value(1.1))});
}
// function 108135
Value w14438(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87393 = c.fn->held_()[0]; const Value sd_87395 = c.fn->held_()[1];  Value i_87396 = c[0]; Value X_87397 = c[1]; Value m3_87398 = c[2]; 
double b_87399 = std::floor((num(i_87396) / 5.0)); double j_87400 = Jmod((Jmod(num(i_87396), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t208044[] = {K2_87393, X_87397}; call(G.isTown_3365, undefined, t208044, uint32_t(2)); })) || !truthy(({ const Value t208045[] = {K2_87393, add(X_87397, Value(2.2)), Value(2.4)}; call(G.room3_3368, undefined, t208045, uint32_t(3)); }))) || ((j_87400 == 4.0) && less(({ const Value t208046[] = {sd_87395, Value(3341.0), Value(b_87399)}; call(G.hash_268, undefined, t208046, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t208049 = ({ const Value t208047[] = {K2_87393, X_87397}; call(G.isTown_3365, undefined, t208047, uint32_t(2)); }); !truthy(t208049) ? t208049 : ({ const Value t208048[] = {K2_87393, add(X_87397, Value(2.2)), Value(3.0)}; call(G.room3_3368, undefined, t208048, uint32_t(3)); }); }))) {
(void)({ const Value t208050[] = {K2_87393, add(X_87397, Value(2.0)), m3_87398, i_87396}; call(G.tree2_3375, undefined, t208050, uint32_t(4)); });
}
return undefined;
}
}
(void)f3257(K2_87393, i_87396, X_87397, m3_87398);
return undefined;
}
// function 108170
Value w14444(const Call& c) { (void)c;   const double x_87429 = num(c.fn->held_()[0]);  Value __87430 = c[0]; Value k_87431 = c[1]; 
return listed({listed({Value((x_87429 + 0.1)), Value((4.0 + (num(k_87431) * 0.5)))}), listed({Value((x_87429 + 2.1)), Value((4.0 + (num(k_87431) * 0.5)))})});
}
// function 108235
Value w14449(const Call& c) { (void)c;     Value __87463 = c[0]; Value e_87464 = c[1]; 
return listed({Value(((-16.0) + (num(e_87464) * 4.0))), Value(2.4)});
}
// species 108566
Value w14491(const Call& c) { (void)c;     Value r4_87592 = c[0]; 
return (less(r4_87592, Value(0.3), 0) ? listed({TX(2564), Value(6.0), Value(12.0)}) : (less(r4_87592, Value(0.5), 0) ? listed({TX(1490), Value(2.4), Value(4.4)}) : (less(r4_87592, Value(0.9), 0) ? listed({TX(34), Value(7.0), Value(14.0)}) : listed({TX(13314), Value(1.0), Value(2.0)}))));
}
// biglobster 110088
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88083 = c[0]; Value i_88084 = c[1]; Value T6_88085 = c[2]; 
Value P15_88086 = ({ const Value t209623[] = {K2_88083, i_88084, T6_88085}; call(G.begin_3421, undefined, t209623, uint32_t(3)); }); Value mat5_88087 = ({ const Value t209624[] = {K2_88083}; call(G.near6_3171, undefined, t209624, uint32_t(1)); }); Value red_88088 = ({ const Value t209625[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_88087, undefined, t209625, uint32_t(1)); }); Value dk_88089 = ({ const Value t209626[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_88087, undefined, t209626, uint32_t(1)); }); const Value t209627 = K2_88083; needObject(t209627); Value L5_88090 = get(t209627, NM(207), SITE(132037));
(void)({ const Value t209628 = P15_88086; ({ const Value t209629[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t209630[] = {element(G.PASTEL_3414, 2.0)}; call(mat5_88087, undefined, t209630, uint32_t(1)); })}; invoke(t209628, NM(476), SITE(132038), t209629, uint32_t(5)); }); });
(void)({ const Value t209631 = P15_88086; ({ const Value t209632[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t209633[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88087, undefined, t209633, uint32_t(1)); })}; invoke(t209631, NM(562), SITE(132039), t209632, uint32_t(2)); }); });
(void)({ const Value t209634 = P15_88086; ({ const Value t209635[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t209636[] = {K2_88083, Value(0.2)}; call(G.pane7_3173, undefined, t209636, uint32_t(2)); })}; invoke(t209634, NM(476), SITE(132040), t209635, uint32_t(5)); }); });
(void)({ const Value t209637 = P15_88086; ({ const Value t209638[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t209639[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_88087, undefined, t209639, uint32_t(1)); })}; invoke(t209637, NM(476), SITE(132041), t209638, uint32_t(5)); }); });
(void)({ const Value t209640 = P15_88086; ({ const Value t209641[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t209642[] = {K2_88083, Value(0.6)}; call(G.pane7_3173, undefined, t209642, uint32_t(2)); })}; invoke(t209640, NM(476), SITE(132042), t209641, uint32_t(5)); }); });
(void)({ const Value t209643 = P15_88086; ({ const Value t209644[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t209645[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_88087, undefined, t209645, uint32_t(1)); })}; invoke(t209643, NM(476), SITE(132043), t209644, uint32_t(5)); }); });
(void)({ const Value t209646 = P15_88086; ({ const Value t209647[] = {TX(13355), Value(12.5), Value(3.08), Value(0.5), ({ const Value t209648 = K2_88083; ({ const Value t209649[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t209648, NM(555), SITE(132044), t209649, uint32_t(1)); }); })}; invoke(t209646, NM(39), SITE(132045), t209647, uint32_t(5)); }); });
(void)({ const Value t209650 = P15_88086; ({ const Value t209651[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t209652[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_88087, undefined, t209652, uint32_t(1)); })}; invoke(t209650, NM(476), SITE(132046), t209651, uint32_t(5)); }); });
(void)({ const Value t209653 = P15_88086; ({ const Value t209654[] = {({ const Value t209655 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t209656[] = {Value(function(w14584, "", 1, {}, 2))}; invoke(t209655, NM(206), SITE(132047), t209656, uint32_t(1)); }); }), dk_88089, Value(Jmax(1.4, (0.2 * num(get(P15_88086, NM(302), SITE(132048))))))}; invoke(t209653, NM(210), SITE(132049), t209654, uint32_t(3)); }); });
(void)({ const Value t209657 = P15_88086; ({ const Value t209658[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_88088}; invoke(t209657, NM(747), SITE(132050), t209658, uint32_t(2)); }); });
(void)({ const Value t209659 = P15_88086; ({ const Value t209660[] = {({ const Value t209661 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t209662[] = {Value(function(w14585, "", 1, {}, 2))}; invoke(t209661, NM(16), SITE(132051), t209662, uint32_t(1)); }); }), ({ const Value t209663 = K2_88083; ({ const Value t209664[] = {G.BLACK15_3412, Value(0.35)}; invoke(t209663, NM(555), SITE(132052), t209664, uint32_t(2)); }); }), Value(1.0)}; invoke(t209659, NM(210), SITE(132053), t209660, uint32_t(3)); }); });
(void)({ const Value t209665 = P15_88086; ({ const Value t209666[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_88088}; invoke(t209665, NM(562), SITE(132054), t209666, uint32_t(2)); }); });
(void)({ const Value t209667 = P15_88086; ({ const Value t209668[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_88088}; invoke(t209667, NM(562), SITE(132055), t209668, uint32_t(2)); }); });
(void)({ const Value t209669 = P15_88086; ({ const Value t209670[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_88089, Value(1.2)}; invoke(t209669, NM(210), SITE(132056), t209670, uint32_t(3)); }); });
(void)({ const Value t209671 = P15_88086; ({ const Value t209672[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_88088}; invoke(t209671, NM(562), SITE(132057), t209672, uint32_t(2)); }); });
(void)({ const Value t209673 = P15_88086; ({ const Value t209674[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t209675 = K2_88083; ({ const Value t209676[] = {G.BLACK15_3412, Value(0.3)}; invoke(t209675, NM(555), SITE(132058), t209676, uint32_t(2)); }); }), Value(0.8)}; invoke(t209673, NM(210), SITE(132059), t209674, uint32_t(3)); }); });
(void)({ const Value t209677 = P15_88086; ({ const Value t209678[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t209679 = K2_88083; ({ const Value t209680[] = {G.BLACK15_3412}; invoke(t209679, NM(555), SITE(132060), t209680, uint32_t(1)); }); }), Value(false)}; invoke(t209677, NM(349), SITE(132061), t209678, uint32_t(5)); }); });
for (Walk t209681(listed({Value((-13.0)), Value(22.0)})); t209681.next();) { Value x_88093 = t209681.now();
(void)({ double t209683 = double(i32(num(add(get(i_88084, NM(492), SITE(132062)), x_88093))) | i32(0.0)); f3284(K2_88083, P15_88086, x_88093, Value(8.4), Value(t209683), ({ const Value t209682[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88087, undefined, t209682, uint32_t(1)); }), undefined); });
}
(void)({ const Value t209684[] = {K2_88083, P15_88086, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM18_3411, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t209684, uint32_t(6)); });
if (less(get(L5_88090, NM(65), SITE(132063)), Value(0.6), 0)) {
(void)({ const Value t209685 = K2_88083; ({ const Value t209686[] = {Value((num(get(i_88084, NM(103), SITE(132064))) - 3.0)), Value((num(get(i_88084, NM(493), SITE(132065))) - 2.4)), ({ Obj* t209687 = object(3); copyInto(t209687, ({ const Value t209688 = K2_88083; ({ const Value t209689[] = {get(i_88084, NM(492), SITE(132066))}; invoke(t209688, NM(631), SITE(132067), t209689, uint32_t(1)); }); })); t209687->put(NM(84), TX(1075)); t209687->put(NM(370), Value(1.0)); Value{t209687}; })}; invoke(t209685, NM(505), SITE(132068), t209686, uint32_t(3)); }); });
}
return undefined;
}
// bonfire 110783
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88552 = c[0]; Value q2_88553 = c[1]; Value T6_88554 = c[2]; 
Value P15_88555 = ({ const Value t211231[] = {K2_88552, T6_88554}; call(G.small6_3422, undefined, t211231, uint32_t(2)); }); Value t_88556 = get(K2_88552, NM(502), SITE(133007)); double f3_88557 = (0.8 + ({ double t211232 = (0.2 * std::sin((num(t_88556) * 9.0))); (t211232 * std::sin((num(t_88556) * 5.3))); }));
(void)({ const Value t211233[] = {K2_88552, ({ const Value t211234 = P15_88555; ({ const Value t211235[] = {Value(0.0)}; invoke(t211234, NM(477), SITE(133008), t211235, uint32_t(1)); }); }), ({ const Value t211236 = P15_88555; ({ const Value t211237[] = {Value(0.6)}; invoke(t211236, NM(560), SITE(133009), t211237, uint32_t(1)); }); }), Value((4.4 * num(get(T6_88554, NM(302), SITE(133010))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_88557) * num(get(get(K2_88552, NM(207), SITE(133011)), NM(65), SITE(133012)))))}; call(G.glow3_3175, undefined, t211233, uint32_t(6)); });
for (Walk t211238(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t211238.next();) { const Value t211239 = listOf(t211238.now()); Value a2_88558 = element(t211239, 0.0); Value h4_88559 = element(t211239, 1.0); Value col_88560 = element(t211239, 2.0);
(void)({ const Value t211240 = P15_88555; ({ const Value t211241[] = {listed({listed({Value((num(a2_88558) - 0.4)), Value(0.05)}), listed({Value((num(a2_88558) - 0.35)), Value((0.5 * num(h4_88559))), add(a2_88558, Value((0.1 * std::sin(({ double t211242 = (num(t_88556) * 7.0); (t211242 + (num(a2_88558) * 9.0)); }))))), Value(((1.3 * num(h4_88559)) * f3_88557))}), listed({add(a2_88558, Value(0.4)), Value((0.5 * num(h4_88559))), add(a2_88558, Value(0.4)), Value(0.05)})}), ({ const Value t211243 = K2_88552; ({ const Value t211244[] = {col_88560, Value(0.92)}; invoke(t211243, NM(555), SITE(133013), t211244, uint32_t(2)); }); }), Value(false)}; invoke(t211240, NM(747), SITE(133014), t211241, uint32_t(3)); }); });
}
(void)({ const Value t211245 = P15_88555; ({ const Value t211246[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t211247 = T6_88554; ({ const Value t211248[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t211247, NM(204), SITE(133015), t211248, uint32_t(1)); }); }), Value(2.0)}; invoke(t211245, NM(210), SITE(133016), t211246, uint32_t(3)); }); });
for (Walk t211249(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t211249.next();) { const Value t211250 = listOf(t211249.now()); Value a2_88561 = element(t211250, 0.0); Value d_88562 = element(t211250, 1.0);
(void)({ const Value t211251 = K2_88552; ({ const Value t211252[] = {add(get(q2_88553, NM(103), SITE(133017)), a2_88561), get(q2_88553, NM(493), SITE(133018)), ({ Obj* t211253 = object(4); copyInto(t211253, ({ const Value t211254 = K2_88552; ({ const Value t211255[] = {Value(({ double t211256 = (double(i32((num(a2_88561) * 7.0)) | i32(0.0)) + 50.0); (t211256 + double(i32(num(get(q2_88553, NM(495), SITE(133019)))) & i32(7.0))); }))}; invoke(t211254, NM(631), SITE(133020), t211255, uint32_t(1)); }); })); t211253->put(NM(361), TX(1320)); t211253->put(NM(801), TX(2171)); t211253->put(NM(370), d_88562); Value{t211253}; })}; invoke(t211251, NM(505), SITE(133021), t211252, uint32_t(3)); }); });
}
return undefined;
}
// function 112206
Value w14737(const Call& c) { (void)c;   const Value a2_89087 = c.fn->held_()[0]; const Value b_89088 = c.fn->held_()[1]; const Value n3_89089 = c.fn->held_()[2]; const Value y02_89090 = c.fn->held_()[3]; const Value y12_89091 = c.fn->held_()[4];  Value __89092 = c[0]; Value e_89093 = c[1]; 
return listed({listed({add(a2_89087, Value((((num(b_89088) - num(a2_89087)) * num(e_89093)) / num(n3_89089)))), y02_89090}), listed({add(a2_89087, Value((((num(b_89088) - num(a2_89087)) * num(e_89093)) / num(n3_89089)))), y12_89091})});
}
// function 112896
Value w14800(const Call& c) { (void)c;   const double x02_89572 = num(c.fn->held_()[0]);  Value __89579 = c[0]; Value e_89580 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89572 / 42.0))), e_89580)) * 42.0));
}
// species 114588
Value w14961(const Call& c) { (void)c;     Value r4_90353 = c[0]; 
return (less(r4_90353, Value(0.4), 0) ? listed({TX(13515), Value(6.0), Value(13.0)}) : (less(r4_90353, Value(0.62), 0) ? listed({TX(2241), Value(3.4), Value(6.0)}) : (less(r4_90353, Value(0.84), 0) ? listed({TX(2247), Value(5.0), Value(9.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// dpr 115542
Value w15045(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216918[] = {({ const Value t216919 = get(global(NM(421), SITE(136368)), NM(422), SITE(136369)); truthy(t216919) ? t216919 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_264, undefined, t216918, uint32_t(3)); });
}
// bikes 116422
Value w15152(const Call& c) { (void)c;     Value E2_91200 = c[0]; 
{ double k_91201 = 0.0;
for (; (k_91201 < 6.0); (k_91201 = (k_91201 + 1.0))) {
{
if (less(({ const Value t218139 = E2_91200; ({ const Value t218140[] = {Value((5.0 + k_91201))}; invoke(t218139, NM(61), SITE(136935), t218140, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_91202 = ((-2.4) + (k_91201 * 0.9)); Value q2_91203 = ({ const Value t218141 = E2_91200; ({ const Value t218142[] = {({ Value t218144 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218144, double(i32(num(({ double t218143 = k_91201; add(Value(t218143), get(E2_91200, NM(495), SITE(136936))); }))) & i32(3.0))); })}; invoke(t218141, NM(178), SITE(136937), t218142, uint32_t(1)); }); }); Value P15_91204 = get(E2_91200, NM(876), SITE(136938));
for (Walk t218145(listed({Value((-0.34)), Value(0.34)})); t218145.next();) { Value e_91205 = t218145.now();
(void)({ const Value t218146 = P15_91204; ({ const Value t218147[] = {add(Value(x_91202), e_91205), Value(0.33), Value(0.32), null, Value(true)}; invoke(t218146, NM(349), SITE(136939), t218147, uint32_t(5)); }); });
}
(void)({ const Value t218148 = P15_91204; ({ const Value t218149[] = {listed({listed({listed({Value((x_91202 - 0.34)), Value(0.33)}), listed({Value((x_91202 - 0.12)), Value(0.8)}), listed({Value((x_91202 + 0.24)), Value(0.82)}), listed({Value(x_91202), Value(0.33)}), listed({Value((x_91202 - 0.12)), Value(0.8)})}), listed({listed({Value((x_91202 + 0.34)), Value(0.33)}), listed({Value((x_91202 + 0.22)), Value(0.98)}), listed({Value((x_91202 + 0.36)), Value(1.0)})})}), q2_91203, Value(Jmax(1.0, (0.05 * num(get(E2_91200, NM(302), SITE(136940))))))}; invoke(t218148, NM(210), SITE(136941), t218149, uint32_t(3)); }); });
}
} }
return undefined;
}
// domePlace 116754
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value w_91343 = c[0]; Value d_91344 = c[1]; 
return ({ const Value t218428[] = {w_91343, add(TX(75), Value(Jround(num(get(d_91344, NM(103), SITE(137142)))))), Value(function(w15194, "", 0, {d_91344, w_91343}, 2))}; call(G.remember_3687, undefined, t218428, uint32_t(3)); });
}
// PY 117464
Value w15223(const Call& c) { (void)c;   const double S44_91425 = num(c.fn->held_()[0]);  Value y_91429 = c[0]; 
return Value(((-num(y_91429)) * S44_91425));
}
// set 118385
Value w15251(const Call& c) { (void)c;      
return Value(true);
}
// shell5 119647
Value f15317(Value x_91761, double w_91762, double H7_91763, Value c2_91752, Value P15_91750, Value wall6_91755, Value mat5_91751) { 
(void)({ const Value t219296 = c2_91752; invoke(t219296, NM(35), SITE(137656), nullptr, uint32_t(0)); });
(void)({ const Value t219297 = c2_91752; invoke(t219297, NM(119), SITE(137657), nullptr, uint32_t(0)); });
(void)({ const Value t219298 = c2_91752; ({ const Value t219299[] = {({ const Value t219300 = P15_91750; ({ const Value t219301[] = {Value(((num(x_91761) - w_91762) - 1.0))}; invoke(t219300, NM(477), SITE(137658), t219301, uint32_t(1)); }); }), ({ const Value t219302 = P15_91750; ({ const Value t219303[] = {Value(H7_91763)}; invoke(t219302, NM(560), SITE(137659), t219303, uint32_t(1)); }); }), Value((((2.0 * w_91762) + 2.0) * num(get(P15_91750, NM(302), SITE(137660))))), Value(((H7_91763 * num(get(P15_91750, NM(302), SITE(137661)))) + 2.0))}; invoke(t219298, NM(120), SITE(137662), t219299, uint32_t(4)); }); });
(void)({ const Value t219304 = c2_91752; invoke(t219304, NM(121), SITE(137663), nullptr, uint32_t(0)); });
(void)({ const Value t219305 = P15_91750; ({ const Value t219306[] = {listed({listed({Value((num(x_91761) - w_91762)), Value(0.0)}), listed({Value((num(x_91761) - w_91762)), Value(4.6), Value((num(x_91761) - (w_91762 * 0.5))), Value(6.2)}), listed({x_91761, Value(7.2), add(x_91761, Value((w_91762 * 0.5))), Value(6.2)}), listed({add(x_91761, Value(w_91762)), Value(4.6), add(x_91761, Value(w_91762)), Value(0.0)})}), wall6_91755}; invoke(t219305, NM(747), SITE(137664), t219306, uint32_t(2)); }); });
(void)({ const Value t219307 = c2_91752; const Value t219309 = get(t219307, NM(30), SITE(137665)); const double t219310 = (num(t219309) * 0.4); set(t219307, NM(30), Value(t219310), SITE(137666)); t219310; });
(void)({ const Value t219311 = P15_91750; ({ const Value t219312[] = {({ const Value t219313 = global(NM(122), SITE(137667)); ({ const Value t219314[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15318, "", 2, {x_91761, Value(w_91762)}, 2))}; invoke(t219313, NM(123), SITE(137668), t219314, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t219311, NM(210), SITE(137669), t219312, uint32_t(3)); }); });
(void)({ const Value t219315 = c2_91752; const Value t219317 = get(t219315, NM(30), SITE(137670)); const double t219318 = (num(t219317) / 0.4); set(t219315, NM(30), Value(t219318), SITE(137671)); t219318; });
(void)({ const Value t219319 = c2_91752; invoke(t219319, NM(40), SITE(137672), nullptr, uint32_t(0)); });
if ((H7_91763 < 6.4)) {
(void)({ const Value t219320 = P15_91750; ({ const Value t219321[] = {listed({listed({listed({Value((num(x_91761) - (w_91762 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_91763 / 7.4), 2.0))))))), Value(H7_91763)}), listed({add(x_91761, Value((w_91762 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_91763 / 7.4), 2.0))))))), Value(H7_91763)})})}), ({ const Value t219322[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_91751, undefined, t219322, uint32_t(1)); }), Value(1.6)}; invoke(t219320, NM(210), SITE(137673), t219321, uint32_t(3)); }); });
}
return undefined;
}
// glass 120143
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92000 = c[0]; Value i_92001 = c[1]; Value B14_92002 = c[2]; Value T6_92003 = c[3]; Value P15_92004 = c[4]; Value mat5_92005 = c[5]; 
const Value t220152 = K2_92000; needObject(t220152); Value L5_92006 = get(t220152, NM(207), SITE(138159)); Value c2_92007 = get(t220152, NM(186), SITE(138160)); Value sd_92008 = ({ const Value t220153 = get(i_92001, NM(492), SITE(138161)); truthy(t220153) ? t220153 : Value(1.0); }); Value WOOD8_92009 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t220154(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t220156[] = {sd_92008, Value(1.0)}; call(G.hash_268, undefined, t220156, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t220157[] = {sd_92008, Value(2.0)}; call(G.hash_268, undefined, t220157, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t220154.next();) { const Value t220155 = listOf(t220154.now()); Value x_92010 = element(t220155, 0.0); Value h4_92011 = element(t220155, 1.0); Value r4_92012 = element(t220155, 2.0);
{
(void)({ const Value t220158 = P15_92004; ({ const Value t220159[] = {listed({listed({listed({x_92010, Value(4.8)}), listed({add(x_92010, Value(0.1)), Value((num(h4_92011) - num(r4_92012)))})}), listed({listed({x_92010, Value(6.0)}), listed({Value((num(x_92010) - (num(r4_92012) * 0.5))), Value((num(h4_92011) - (num(r4_92012) * 0.7)))})}), listed({listed({x_92010, Value(6.3)}), listed({add(x_92010, Value((num(r4_92012) * 0.5))), Value((num(h4_92011) - (num(r4_92012) * 0.5)))})})}), ({ const Value t220160[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_92005, undefined, t220160, uint32_t(1)); }), Value((0.16 * num(get(P15_92004, NM(302), SITE(138162)))))}; invoke(t220158, NM(210), SITE(138163), t220159, uint32_t(3)); }); });
{ double e_92013 = 0.0;
for (; (e_92013 < 3.0); (e_92013 = (e_92013 + 1.0))) {
{
(void)({ const Value t220162 = c2_92007; invoke(t220162, NM(119), SITE(138164), nullptr, uint32_t(0)); });
{ double q2_92014 = 0.0;
for (; (q2_92014 < 6.0); (q2_92014 = (q2_92014 + 1.0))) {
{
double a2_92015 = ({ double t220164 = (q2_92014 * 1.05); (t220164 + e_92013); }); double R6_92016 = (num(r4_92012) * (0.42 + (0.16 * num(({ const Value t220165[] = {sd_92008, Value(q2_92014), Value(e_92013)}; call(G.hash_268, undefined, t220165, uint32_t(3)); }))))); Value u_92017 = add(x_92010, Value(((std::cos(a2_92015) * num(r4_92012)) * 0.72))); double v_92018 = ({ double t220166 = (num(h4_92011) - 0.3); (t220166 + ((std::sin(a2_92015) * num(r4_92012)) * 0.5)); });
(void)({ const Value t220167 = c2_92007; ({ const Value t220168[] = {({ Value t220171 = ({ const Value t220169 = P15_92004; ({ const Value t220170[] = {u_92017}; invoke(t220169, NM(477), SITE(138165), t220170, uint32_t(1)); }); }); add(t220171, Value((R6_92016 * num(get(P15_92004, NM(302), SITE(138166)))))); }), ({ const Value t220172 = P15_92004; ({ const Value t220173[] = {Value(v_92018)}; invoke(t220172, NM(560), SITE(138167), t220173, uint32_t(1)); }); })}; invoke(t220167, NM(326), SITE(138168), t220168, uint32_t(2)); }); });
(void)({ const Value t220174 = c2_92007; ({ const Value t220175[] = {({ const Value t220176 = P15_92004; ({ const Value t220177[] = {u_92017}; invoke(t220176, NM(477), SITE(138169), t220177, uint32_t(1)); }); }), ({ const Value t220178 = P15_92004; ({ const Value t220179[] = {Value(v_92018)}; invoke(t220178, NM(560), SITE(138170), t220179, uint32_t(1)); }); }), Value((R6_92016 * num(get(P15_92004, NM(302), SITE(138171))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t220174, NM(275), SITE(138172), t220175, uint32_t(5)); }); });
}
} }
(void)({ const Value t220182 = ({ const Value t220180[] = {({ Value t220181 = G.LEAF4_3801; element(t220181, e_92013); })}; call(mat5_92005, undefined, t220180, uint32_t(1)); }); set(c2_92007, NM(27), t220182, SITE(138173)); t220182; });
(void)({ const Value t220183 = c2_92007; invoke(t220183, NM(204), SITE(138174), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t220184[] = {K2_92000, P15_92004, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_92008, mat5_92005, Value(34.0)}; call(G.leaves2_3808, undefined, t220184, uint32_t(9)); });
(void)({ const Value t220185 = P15_92004; ({ const Value t220186[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t220187[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_92005, undefined, t220187, uint32_t(1)); })}; invoke(t220185, NM(476), SITE(138175), t220186, uint32_t(5)); }); });
(void)({ const Value t220188 = T6_92003; ({ const Value t220189[] = {B14_92002}; invoke(t220188, NM(673), SITE(138176), t220189, uint32_t(1)); }); });
(void)({ const Value t220190 = P15_92004; ({ const Value t220191[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t220192[] = {WOOD8_92009}; call(mat5_92005, undefined, t220192, uint32_t(1)); })}; invoke(t220190, NM(476), SITE(138177), t220191, uint32_t(5)); }); });
(void)({ const Value t220193 = P15_92004; ({ const Value t220194[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t220193, NM(210), SITE(138178), t220194, uint32_t(3)); }); });
for (Walk t220195(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t220195.next();) { Value x_92019 = t220195.now();
(void)({ const Value t220196 = P15_92004; ({ const Value t220197[] = {Value((num(x_92019) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t220198[] = {({ const Value t220199 = WOOD8_92009; ({ const Value t220200[] = {Value(function(w15349, "", 1, {}, 2))}; invoke(t220199, NM(16), SITE(138179), t220200, uint32_t(1)); }); })}; call(mat5_92005, undefined, t220198, uint32_t(1)); })}; invoke(t220196, NM(476), SITE(138180), t220197, uint32_t(5)); }); });
}
{ double e_92021 = 0.0;
for (; (e_92021 < 7.0); (e_92021 = (e_92021 + 1.0))) {
(void)({ const Value t220202[] = {K2_92000, P15_92004, ({ double t220204 = ((-10.2) + (e_92021 * 3.4)); add(Value(t220204), ({ const Value t220203[] = {sd_92008, Value(e_92021), Value(6.0)}; call(G.hash_268, undefined, t220203, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t220205[] = {sd_92008, Value(e_92021), Value(7.0)}; call(G.hash_268, undefined, t220205, uint32_t(3)); }))))), add(sd_92008, Value(e_92021)), mat5_92005}; call(G.vine_3809, undefined, t220202, uint32_t(7)); });
} }
(void)({ const Value t220206 = P15_92004; ({ const Value t220207[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t220208[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92005, undefined, t220208, uint32_t(1)); })}; invoke(t220206, NM(476), SITE(138181), t220207, uint32_t(5)); }); });
(void)({ const Value t220209[] = {K2_92000, P15_92004, ({ const Value t220210[] = {i_92001, get(G.NAMES8_3805, NM(228), SITE(138182))}; call(G.pickOf2_3804, undefined, t220210, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t220211[] = {i_92001, listed({G.MINT_3798, G.AMBER2_3797, G.CYAN_3796}), Value(2.0)}; call(G.pickOf2_3804, undefined, t220211, uint32_t(3)); })}; call(G.neonText2_3177, undefined, t220209, uint32_t(7)); });
(void)({ const Value t220212 = P15_92004; ({ const Value t220213[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t220214[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92005, undefined, t220214, uint32_t(1)); })}; invoke(t220212, NM(476), SITE(138183), t220213, uint32_t(5)); }); });
(void)({ const Value t220215[] = {K2_92000, P15_92004, TX(13653), Value(5.9), Value(3.6), Value(0.42), G.WARM22_3794}; call(G.neonText2_3177, undefined, t220215, uint32_t(7)); });
{ double e_92022 = 0.0;
for (; (e_92022 < 8.0); (e_92022 = (e_92022 + 1.0))) {
(void)({ const Value t220217 = P15_92004; ({ const Value t220218[] = {listed({listed({Value((10.4 + (e_92022 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_92022 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_92022 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_92022 * 0.8))), Value(2.7)})}), ({ const Value t220219[] = {(truthy(double(i32(e_92022) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T6_92003, NM(1079), SITE(138184)))}; call(mat5_92005, undefined, t220219, uint32_t(1)); })}; invoke(t220217, NM(562), SITE(138185), t220218, uint32_t(2)); }); });
} }
for (Walk t220220(listed({Value(10.5), Value(16.3)})); t220220.next();) { Value x_92023 = t220220.now();
(void)({ const Value t220221 = P15_92004; ({ const Value t220222[] = {x_92023, Value(0.0), Value(0.12), Value(3.5), ({ const Value t220223[] = {WOOD8_92009}; call(mat5_92005, undefined, t220223, uint32_t(1)); })}; invoke(t220221, NM(476), SITE(138186), t220222, uint32_t(5)); }); });
}
(void)({ const Value t220224 = P15_92004; ({ const Value t220225[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220226[] = {WOOD8_92009}; call(mat5_92005, undefined, t220226, uint32_t(1)); })}; invoke(t220224, NM(476), SITE(138187), t220225, uint32_t(5)); }); });
(void)({ const Value t220227 = P15_92004; ({ const Value t220228[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220229[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92005, undefined, t220229, uint32_t(1)); })}; invoke(t220227, NM(476), SITE(138188), t220228, uint32_t(5)); }); });
(void)({ const Value t220230 = P15_92004; ({ const Value t220231[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220232[] = {WOOD8_92009}; call(mat5_92005, undefined, t220232, uint32_t(1)); })}; invoke(t220230, NM(476), SITE(138189), t220231, uint32_t(5)); }); });
(void)({ const Value t220233 = P15_92004; ({ const Value t220234[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220235[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92005, undefined, t220235, uint32_t(1)); })}; invoke(t220233, NM(476), SITE(138190), t220234, uint32_t(5)); }); });
(void)({ const Value t220236[] = {K2_92000, P15_92004, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_92008, Value(3.0)), mat5_92005, Value(14.0)}; call(G.leaves2_3808, undefined, t220236, uint32_t(9)); });
{
double x_92024 = (-13.6);
(void)({ const Value t220237 = P15_92004; ({ const Value t220238[] = {Value((x_92024 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t220239[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_92005, undefined, t220239, uint32_t(1)); })}; invoke(t220237, NM(476), SITE(138191), t220238, uint32_t(5)); }); });
(void)({ const Value t220242 = ({ const Value t220240 = K2_92000; ({ const Value t220241[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t220240, NM(555), SITE(138192), t220241, uint32_t(2)); }); }); set(c2_92007, NM(289), t220242, SITE(138193)); t220242; });
(void)({ const double t220243 = Jmax(1.0, (0.05 * num(get(P15_92004, NM(302), SITE(138194))))); set(c2_92007, NM(290), Value(t220243), SITE(138195)); t220243; });
(void)({ const Value t220244 = c2_92007; invoke(t220244, NM(119), SITE(138196), nullptr, uint32_t(0)); });
for (Walk t220245(listed({Value((-1.0)), Value(1.0)})); t220245.next();) { Value s2_92025 = t220245.now();
for (Walk t220246(listed({Value(0.5), Value(1.1)})); t220246.next();) { Value w_92026 = t220246.now();
{
(void)({ const Value t220247 = c2_92007; ({ const Value t220248[] = {({ const Value t220249 = P15_92004; ({ const Value t220250[] = {Value(x_92024)}; invoke(t220249, NM(477), SITE(138197), t220250, uint32_t(1)); }); }), ({ const Value t220251 = P15_92004; ({ const Value t220252[] = {Value(1.9)}; invoke(t220251, NM(560), SITE(138198), t220252, uint32_t(1)); }); })}; invoke(t220247, NM(326), SITE(138199), t220248, uint32_t(2)); }); });
(void)({ const Value t220253 = c2_92007; ({ const Value t220254[] = {({ const Value t220255 = P15_92004; ({ const Value t220256[] = {Value((x_92024 + ((num(s2_92025) * num(w_92026)) * 0.6)))}; invoke(t220255, NM(477), SITE(138200), t220256, uint32_t(1)); }); }), ({ const Value t220257 = P15_92004; ({ const Value t220258[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K2_92000, NM(502), SITE(138201))) * 5.0)), w_92026))))))}; invoke(t220257, NM(560), SITE(138202), t220258, uint32_t(1)); }); }), ({ const Value t220259 = P15_92004; ({ const Value t220260[] = {Value((x_92024 + (num(s2_92025) * num(w_92026))))}; invoke(t220259, NM(477), SITE(138203), t220260, uint32_t(1)); }); }), ({ const Value t220261 = P15_92004; ({ const Value t220262[] = {Value(0.6)}; invoke(t220261, NM(560), SITE(138204), t220262, uint32_t(1)); }); })}; invoke(t220253, NM(327), SITE(138205), t220254, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220263 = c2_92007; invoke(t220263, NM(291), SITE(138206), nullptr, uint32_t(0)); });
}
(void)({ const Value t220264[] = {K2_92000, P15_92004, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM22_3794, Value(1.0), Value(1.5)}; call(G.lampRow_3234, undefined, t220264, uint32_t(6)); });
return undefined;
}
// doors2 120321
Value w15368(const Call& c) { (void)c;     Value K2_92136 = c[0]; Value i_92137 = c[1]; 
Value L5_92138 = get(get(get(K2_92136, NM(500), SITE(138349)), NM(104), SITE(138350)), NM(1083), SITE(138351)); Value l_92139 = (truthy(({ const Value t220533 = ({ Value t220530; t220530 = ({ const Value t220531 = L5_92138; if (t220531.none()) goto L220529; get(t220531, NM(1136), SITE(138353)); }); L220529: t220530; }); !truthy(t220533) ? t220533 : Value((std::fabs(({ Value t220532 = get(get(L5_92138, NM(1136), SITE(138354)), NM(103), SITE(138355)); (num(t220532) - num(get(i_92137, NM(103), SITE(138356)))); })) < 1.0)); })) ? ({ const Value t220528 = L5_92138; invoke(t220528, NM(292), SITE(138352), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w15369, "", 1, {l_92139}, 2));
}
// function 122031
Value w15522(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_92937 = c.fn->held_()[0]; const Value wide4_92935 = c.fn->held_()[1]; const Value low9_92936 = c.fn->held_()[2];  Value s2_92938 = c[0]; 
Value m3_92939 = Value(array());

(void)f15523(0.0, 0.0, (0.06 * (num(({ const Value t222235[] = {s2_92938, Value(1.0)}; call(G.hash_268, undefined, t222235, uint32_t(2)); })) - 0.5)), low9_92936, 0.026, 4.0, m3_92939, rise_92937, wide4_92935, s2_92938);
Value g_92941 = ({ const Value t222236[] = {m3_92939}; call(G.many3_3183, undefined, t222236, uint32_t(1)); });
(void)({ const double t222237 = 0.0; set(g_92941, NM(56), Value(t222237), SITE(139338)); t222237; });
return g_92941;
}
// take 122043
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92951 = c[0]; 
Value m3_92952 = Value(array());
{ double i_92954 = 0.0;
for (; (i_92954 < 7.0); (i_92954 = (i_92954 + 1.0))) {
{
double u_92955 = (((i_92954 / 6.0) * 2.0) - 1.0); double L5_92956 = (0.8 + (0.2 * num(({ const Value t222248[] = {s2_92951, Value(i_92954), Value(2.0)}; call(G.hash_268, undefined, t222248, uint32_t(3)); })))); double a2_92957 = ((u_92955 * 0.1) + (0.05 * (num(({ const Value t222249[] = {s2_92951, Value(i_92954)}; call(G.hash_268, undefined, t222249, uint32_t(2)); })) - 0.5))); double x12_92958 = ((u_92955 * 0.13) + ((std::sin(a2_92957) * L5_92956) * 0.7)); double y12_92959 = (L5_92956 * 0.82); double x2_92960 = (x12_92958 + ((u_92955 >= 0.0) ? 0.1 : (-0.1))); double y2_92961 = L5_92956;
(void)({ const Value t222250 = m3_92952; ({ const Value t222251[] = {({ const Value t222252[] = {Value((u_92955 * 0.13)), Value(0.0), Value(x12_92958), Value(y12_92959), Value(0.007), Value(0.005)}; call(G.stick3_3184, undefined, t222252, uint32_t(6)); }), ({ const Value t222253[] = {Value(x12_92958), Value(y12_92959), Value(x2_92960), Value((y2_92961 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_3184, undefined, t222253, uint32_t(6)); })}; invoke(t222250, NM(2), SITE(139342), t222251, uint32_t(2)); }); });
{ double e_92962 = 0.0;
for (; (e_92962 < 6.0); (e_92962 = (e_92962 + 1.0))) {
{
double v_92963 = (0.42 + (0.11 * e_92962));
(void)({ const Value t222255 = m3_92952; ({ const Value t222256[] = {({ const Value t222257[] = {Value(({ double t222259 = ({ double t222258 = (num(s2_92951) * 9.0); (t222258 + (i_92954 * 7.0)); }); (t222259 + e_92962); })), ({ Value t222262 = ({ const Value t222260[] = {Value((u_92955 * 0.13)), Value(x12_92958), Value(v_92963)}; call(G.mix3_265, undefined, t222260, uint32_t(3)); }); add(t222262, Value((0.09 * (num(({ const Value t222261[] = {s2_92951, Value(i_92954), Value((e_92962 + 9.0))}; call(G.hash_268, undefined, t222261, uint32_t(3)); })) - 0.5)))); }), Value(((y12_92959 * v_92963) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_3187, undefined, t222257, uint32_t(7)); })}; invoke(t222255, NM(2), SITE(139343), t222256, uint32_t(1)); }); });
}
} }
(void)({ const Value t222263 = m3_92952; ({ const Value t222264[] = {({ const Value t222265[] = {Value(({ double t222266 = (num(s2_92951) * 7.0); (t222266 + i_92954); })), Value(x2_92960), Value((y2_92961 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t222265, uint32_t(7)); })}; invoke(t222263, NM(2), SITE(139344), t222264, uint32_t(1)); }); });
}
} }
Value g_92953 = ({ const Value t222267[] = {m3_92952}; call(G.many3_3183, undefined, t222267, uint32_t(1)); });
(void)({ const double t222268 = 16.0; set(g_92953, NM(56), Value(t222268), SITE(139345)); t222268; });
(void)({ const Value t222269 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_92953, NM(57), t222269, SITE(139346)); t222269; });
return g_92953;
}
// steam 122618
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93087 = c[0]; Value P15_93088 = c[1]; Value a2_93089 = c[2]; Value b_93090 = c[3]; Value w_93091 = c[4]; Value h4_93092 = c[5]; Value t222510 = c[6]; if (t222510.undef()) t222510 = Value(1.0); Value k_93093 = t222510; Value t222511 = c[7]; if (t222511.undef()) t222511 = Value(0.0); Value seed2_93094 = t222511; Value t222512 = c[8]; if (t222512.undef()) t222512 = null; Value q2_93095 = t222512; 
const Value t222513 = K2_93087; needObject(t222513); Value c2_93096 = get(t222513, NM(186), SITE(139439)); double n3_93097 = 8.0; Value wind_93098 = ({ const Value t222514[] = {Value((num(({ const Value t222519 = ({ const Value t222518 = ({ Value t222516; t222516 = ({ const Value t222517 = get(get(K2_93087, NM(501), SITE(139440)), NM(578), SITE(139441)); if (t222517.none()) goto L222515; get(t222517, NM(1110), SITE(139442)); }); L222515: t222516; }); !t222518.none() ? t222518 : get(get(K2_93087, NM(501), SITE(139443)), NM(578), SITE(139444)); }); !t222519.none() ? t222519 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_264, undefined, t222514, uint32_t(3)); }); Value col_93099 = ({ const Value t222522 = q2_93095; truthy(t222522) ? t222522 : ({ const Value t222520 = K2_93087; ({ const Value t222521[] = {get(get(K2_93087, NM(207), SITE(139445)), NM(579), SITE(139446)), G.WHITE25_3884, Value((0.25 + (0.5 * num(get(get(K2_93087, NM(207), SITE(139447)), NM(576), SITE(139448))))))}; invoke(t222520, NM(556), SITE(139449), t222521, uint32_t(3)); }); }); });
if (truthy(({ const Value t222523[] = {c2_93096, ({ const Value t222524 = P15_93088; ({ const Value t222525[] = {a2_93089}; invoke(t222524, NM(477), SITE(139450), t222525, uint32_t(1)); }); }), ({ const Value t222526 = P15_93088; ({ const Value t222527[] = {b_93090}; invoke(t222526, NM(560), SITE(139451), t222527, uint32_t(1)); }); }), Value(({ Value t222532 = ({ const Value t222528 = P15_93088; ({ const Value t222529[] = {add(a2_93089, Value(((0.7 * num(h4_93092)) * num(wind_93098))))}; invoke(t222528, NM(477), SITE(139452), t222529, uint32_t(1)); }); }); (num(t222532) - num(({ const Value t222530 = P15_93088; ({ const Value t222531[] = {a2_93089}; invoke(t222530, NM(477), SITE(139453), t222531, uint32_t(1)); }); }))); })), Value(({ Value t222537 = ({ const Value t222533 = P15_93088; ({ const Value t222534[] = {add(b_93090, h4_93092)}; invoke(t222533, NM(560), SITE(139454), t222534, uint32_t(1)); }); }); (num(t222537) - num(({ const Value t222535 = P15_93088; ({ const Value t222536[] = {b_93090}; invoke(t222535, NM(560), SITE(139455), t222536, uint32_t(1)); }); }))); })), Value(({ double t222538 = (num(w_93091) * 0.5); (t222538 * num(get(P15_93088, NM(302), SITE(139456)))); })), Value(({ double t222539 = (num(w_93091) * 2.0); (t222539 * num(get(P15_93088, NM(302), SITE(139457)))); })), col_93099, Value((0.5 * num(k_93093)))}; call(G.source_1114, undefined, t222523, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_93091) * num(get(P15_93088, NM(302), SITE(139458)))) < 0.8)) {
return undefined;
}
{ double e_93100 = 0.0;
for (; (e_93100 < n3_93097); (e_93100 = (e_93100 + 1.0))) {
{
Value u_93101 = ({ Value t222541 = get(K2_93087, NM(502), SITE(139459)); double t222542 = e_93100; f417(t222541, 0.09, t222542, Value(n3_93097), Value((num(seed2_93094) * 0.37))); }); double al_93102 = ({ double t222545 = ({ double t222543 = (0.34 * num(k_93093)); (t222543 * Jpow((1.0 - num(u_93101)), 1.4)); }); (t222545 * num(({ const Value t222544[] = {u_93101, Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t222544, uint32_t(3)); }))); });
if ((al_93102 < 0.01)) {
continue;
}
double r4_93103 = ({ double t222546 = (num(w_93091) * (0.5 + (1.5 * num(u_93101)))); (t222546 * num(get(P15_93088, NM(302), SITE(139460)))); }); Value x_93104 = ({ const Value t222547 = P15_93088; ({ const Value t222548[] = {({ Value t222553 = ({ Value t222550 = add(a2_93089, Value((((num(({ const Value t222549[] = {seed2_93094, Value(e_93100)}; call(G.hash_268, undefined, t222549, uint32_t(2)); })) - 0.5) * num(w_93091)) * 0.5))); add(t222550, Value((((num(u_93101) * num(u_93101)) * num(h4_93092)) * num(wind_93098)))); }); add(t222553, Value(({ double t222552 = (0.3 * num(w_93091)); (t222552 * std::sin(({ double t222551 = (num(u_93101) * 5.0); (t222551 + e_93100); }))); }))); })}; invoke(t222547, NM(477), SITE(139461), t222548, uint32_t(1)); }); }); Value y_93105 = ({ const Value t222554 = P15_93088; ({ const Value t222555[] = {add(b_93090, Value((num(u_93101) * num(h4_93092))))}; invoke(t222554, NM(560), SITE(139462), t222555, uint32_t(1)); }); }); Value g_93106 = ({ const Value t222556 = c2_93096; ({ const Value t222557[] = {x_93104, y_93105, Value(0.0), x_93104, y_93105, Value(r4_93103)}; invoke(t222556, NM(44), SITE(139463), t222557, uint32_t(6)); }); });
(void)({ const Value t222558 = g_93106; ({ const Value t222559[] = {Value(0.0), ({ const Value t222560 = K2_93087; ({ const Value t222561[] = {col_93099, Value(al_93102)}; invoke(t222560, NM(555), SITE(139464), t222561, uint32_t(2)); }); })}; invoke(t222558, NM(45), SITE(139465), t222559, uint32_t(2)); }); });
(void)({ const Value t222562 = g_93106; ({ const Value t222563[] = {Value(0.5), ({ const Value t222564 = K2_93087; ({ const Value t222565[] = {col_93099, Value((al_93102 * 0.55))}; invoke(t222564, NM(555), SITE(139466), t222565, uint32_t(2)); }); })}; invoke(t222562, NM(45), SITE(139467), t222563, uint32_t(2)); }); });
(void)({ const Value t222566 = g_93106; ({ const Value t222567[] = {Value(1.0), ({ const Value t222568 = K2_93087; ({ const Value t222569[] = {col_93099, Value(0.0)}; invoke(t222568, NM(555), SITE(139468), t222569, uint32_t(2)); }); })}; invoke(t222566, NM(45), SITE(139469), t222567, uint32_t(2)); }); });
(void)({ const Value t222570 = g_93106; set(c2_93096, NM(27), t222570, SITE(139470)); t222570; });
(void)({ const Value t222571 = c2_93096; ({ const Value t222572[] = {Value((num(x_93104) - r4_93103)), Value((num(y_93105) - r4_93103)), Value((2.0 * r4_93103)), Value((2.0 * r4_93103))}; invoke(t222571, NM(46), SITE(139471), t222572, uint32_t(4)); }); });
}
} }
return undefined;
}
// lot2 124155
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93420 = c[0]; Value i_93421 = c[1]; Value x02_93422 = c[2]; Value x12_93423 = c[3]; Value z0_93424 = c[4]; Value z1_93425 = c[5]; Value q2_93426 = c[6]; 
const Value t222998 = K2_93420; needObject(t222998); Value c2_93427 = get(t222998, NM(186), SITE(139675)); double n3_93428 = 10.0;
(void)({ const Value t222999 = c2_93427; invoke(t222999, NM(119), SITE(139676), nullptr, uint32_t(0)); });
{ double e_93433 = 0.0;
for (; (e_93433 <= n3_93428); (e_93433 = (e_93433 + 1.0))) {
(void)({ const Value t223001 = c2_93427; const Value t223002 = element(t223001, (truthy(e_93433) ? TX(257) : TX(258))); ({ Arr* t223003 = array(1); spread(t223003, f15621(e_93433, z0_93424, i_93421, x02_93422, x12_93423, n3_93428, K2_93420)); const Value t223003r = call(t223002, t223001, t223003->a, uint32_t(t223003->n)); keep(t223003); t223003r; }); });
} }
{ double e_93434 = n3_93428;
for (; (e_93434 >= 0.0); (e_93434 = (e_93434 - 1.0))) {
(void)({ const Value t223005 = c2_93427; ({ Arr* t223006 = array(1); spread(t223006, f15621(e_93434, z1_93425, i_93421, x02_93422, x12_93423, n3_93428, K2_93420)); const Value t223006r = invoke(t223005, NM(276), SITE(139677), t223006->a, uint32_t(t223006->n)); keep(t223006); t223006r; }); });
} }
(void)({ const Value t223007 = c2_93427; invoke(t223007, NM(277), SITE(139678), nullptr, uint32_t(0)); });
(void)({ const Value t223011 = ({ const Value t223009 = ({ const Value t223008[] = {K2_93420}; call(G.near6_3171, undefined, t223008, uint32_t(1)); }); ({ const Value t223010[] = {q2_93426}; call(t223009, undefined, t223010, uint32_t(1)); }); }); set(c2_93427, NM(27), t223011, SITE(139679)); t223011; });
(void)({ const Value t223012 = c2_93427; invoke(t223012, NM(204), SITE(139680), nullptr, uint32_t(0)); });
return undefined;
}
// quay3 124636
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93527 = c[0]; Value P15_93528 = c[1]; Value w_93529 = c[2]; Value T6_93530 = c[3]; Value s2_93531 = c[4]; 
(void)({ const Value t223194 = P15_93528; ({ const Value t223195[] = {Value((-num(w_93529))), Value((-9.0)), Value((2.0 * num(w_93529))), Value(11.0), ({ const Value t223196 = T6_93530; ({ const Value t223197[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t223196, NM(559), SITE(139769), t223197, uint32_t(1)); }); })}; invoke(t223194, NM(476), SITE(139770), t223195, uint32_t(5)); }); });
(void)({ const Value t223198 = P15_93528; ({ const Value t223199[] = {Value((-num(w_93529))), Value(0.6), Value((2.0 * num(w_93529))), Value(1.6), ({ const Value t223200 = T6_93530; ({ const Value t223201[] = {(equal(s2_93531, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t223200, NM(559), SITE(139771), t223201, uint32_t(1)); }); }), Value(false)}; invoke(t223198, NM(476), SITE(139772), t223199, uint32_t(6)); }); });
if (!equal(s2_93531, ({ 0.0; undefined; }))) {
{
{ double e_93532 = 0.0;
for (; (e_93532 < 14.0); (e_93532 = (e_93532 + 1.0))) {
if ((std::fabs((e_93532 - 6.5)) > 2.4)) {
(void)({ const Value t223203[] = {K2_93527, P15_93528, Value(({ double t223205 = ((-num(w_93529)) + 8.0); (t223205 + (({ double t223204 = e_93532; (t223204 * ((2.0 * num(w_93529)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t223206[] = {s2_93531, Value(e_93532)}; call(G.hash_268, undefined, t223206, uint32_t(2)); }))))), TX(2445), Value(Jmod(e_93532, 6.0)), null, Value(1.6)}; call(G.grow2_3945, undefined, t223203, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// dango 126651
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94742 = c[0]; Value q2_94743 = c[1]; Value T6_94744 = c[2]; 
Value P15_94745 = ({ const Value t226761[] = {K2_94742, T6_94744}; call(G.at11_4051, undefined, t226761, uint32_t(2)); }); Value f3_94746 = ({ const Value t226762[] = {K2_94742}; call(G.near6_3171, undefined, t226762, uint32_t(1)); });
(void)({ const Value t226763 = T6_94744; ({ const Value t226764[] = {get(T6_94744, NM(7), SITE(141688)), get(T6_94744, NM(8), SITE(141689)), Value(1.8)}; invoke(t226763, NM(239), SITE(141690), t226764, uint32_t(3)); }); });
(void)({ const Value t226765[] = {K2_94742, P15_94745, Value(2.8), ({ Value t226767 = listed({TX(13727), TX(13782), TX(13783), TX(2462)}); element(t226767, ({ const Value t226766[] = {get(q2_94743, NM(495), SITE(141691)), Value(4.0)}; call(G.mod2_3958, undefined, t226766, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_94743, NM(495), SITE(141692))}; call(G.stand4_4058, undefined, t226765, uint32_t(7)); });
(void)({ const Value t226768 = P15_94745; ({ const Value t226769[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t226770[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_94746, undefined, t226770, uint32_t(1)); })}; invoke(t226768, NM(476), SITE(141693), t226769, uint32_t(5)); }); });
(void)({ double t226771 = (num(get(q2_94743, NM(103), SITE(141694))) - 0.5); Value t226772 = add(get(q2_94743, NM(493), SITE(141695)), Value(0.3)); Value t226773 = get(q2_94743, NM(495), SITE(141696)); f4010(K2_94742, Value(t226771), t226772, t226773, made(SHAPE(2227), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t226774 = K2_94742; ({ const Value t226775[] = {add(get(q2_94743, NM(103), SITE(141697)), Value(2.3)), Value((num(get(q2_94743, NM(493), SITE(141698))) - 0.1)), ({ Obj* t226776 = object(3); copyInto(t226776, ({ const Value t226777 = K2_94742; ({ const Value t226778[] = {add(get(q2_94743, NM(495), SITE(141699)), Value(2.0))}; invoke(t226777, NM(631), SITE(141700), t226778, uint32_t(1)); }); })); t226776->put(NM(361), TX(1320)); t226776->put(NM(370), Value(1.0)); Value{t226776}; })}; invoke(t226774, NM(505), SITE(141701), t226775, uint32_t(3)); }); });
Value c2_94747 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t226779 = P15_94745; ({ const Value t226780[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t226781[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94746, undefined, t226781, uint32_t(1)); }), Value(1.3)}; invoke(t226779, NM(210), SITE(141702), t226780, uint32_t(3)); }); });
(void)({ const Value t226782 = P15_94745; ({ const Value t226783[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t226784[] = {element(c2_94747, 0.0)}; call(f3_94746, undefined, t226784, uint32_t(1)); })}; invoke(t226782, NM(562), SITE(141703), t226783, uint32_t(2)); }); });
return undefined;
}
// function 126701
Value w15812(const Call& c) { (void)c;   const Value K2_94774 = c.fn->held_()[0]; const Value q2_94775 = c.fn->held_()[1];  Value X_94777 = c[0]; Value d_94778 = c[1]; Value u_94779 = c[2]; 
return ({ const Value t226866 = K2_94774; ({ const Value t226867[] = {X_94777, get(q2_94775, NM(493), SITE(141766)), ({ Obj* t226868 = object(6); copyInto(t226868, ({ const Value t226869 = K2_94774; ({ const Value t226870[] = {get(q2_94775, NM(495), SITE(141767))}; invoke(t226869, NM(631), SITE(141768), t226870, uint32_t(1)); }); })); t226868->put(NM(617), Value(1.0)); t226868->put(NM(258), TX(12471)); t226868->put(NM(460), ({ Value t226871 = listed({TX(13787), TX(13788), TX(13789)}); element(t226871, double(i32(Jmod(num(get(q2_94775, NM(495), SITE(141769))), 3.0)) | i32(0.0))); })); t226868->put(NM(370), d_94778); t226868->put(NM(496), Value(((num(u_94779) / 1.1) * M_PI))); Value{t226868}; })}; invoke(t226866, NM(505), SITE(141770), t226867, uint32_t(3)); }); });
}
// function 127543
Value w15903(const Call& c) { (void)c;     Value i_95250 = c[0]; 
return get(i_95250, NM(103), SITE(142394));
}
// room_ 128521
Value w15960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95493 = c[0]; Value l_95494 = c[1]; 
double h4_95495 = Jmax(1.0, (std::fabs(num(l_95494)) * 0.03)); Value q2_95496 = ({ const Value t228537 = self; ({ const Value t228538[] = {add(s2_95493, Value(h4_95495)), l_95494}; invoke(t228537, NM(1044), SITE(142683), t228538, uint32_t(2)); }); }); Value x_95497 = element(q2_95496, 0.0); Value z_95498 = element(q2_95496, 2.0); Value r4_95499 = ({ const Value t228539 = self; ({ const Value t228540[] = {Value((num(s2_95493) - h4_95495)), l_95494}; invoke(t228539, NM(1044), SITE(142684), t228540, uint32_t(2)); }); }); Value a2_95500 = ({ const Value t228541 = self; ({ const Value t228542[] = {s2_95493, Value(std::fabs(num(l_95494)))}; invoke(t228541, NM(169), SITE(142685), t228542, uint32_t(2)); }); });
return Value((({ double t228543 = ((num(x_95497) - num(element(r4_95499, 0.0))) * std::sin(num(a2_95500))); (t228543 - ((num(z_95498) - num(element(r4_95499, 2.0))) * std::cos(num(a2_95500)))); }) / (2.0 * h4_95495)));
}
// sheet 128587
Value w15971(const Call& c) { (void)c;     Value w_95542 = c[0]; Value h4_95543 = c[1]; 
Value k_95544 = ({ const Value t228580 = global(NM(5), SITE(142717)); ({ const Value t228581[] = {TX(19)}; invoke(t228580, NM(41), SITE(142718), t228581, uint32_t(1)); }); });
(void)({ const Value t228582 = w_95542; set(k_95544, NM(29), t228582, SITE(142719)); t228582; });
(void)({ const Value t228583 = h4_95543; set(k_95544, NM(42), t228583, SITE(142720)); t228583; });
return ({ const Value t228584 = k_95544; ({ const Value t228585[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t228584, NM(43), SITE(142721), t228585, uint32_t(2)); }); });
}
// with 128615
Value w15975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95551 = c[0]; Value w_95552 = c[1]; Value h4_95553 = c[2]; Value st6_95554 = c[3]; Value f3_95555 = c[4]; 
return ({ Value t228617 = made(SHAPE(2233), {Value(0.0), Value(0.0), w_95552, h4_95553}); Value t228618 = get(self, NM(4), SITE(142754)); f2261(c2_95551, t228617, t228618, ({ Obj* t228615 = object(9); t228615->put(NM(81), Value(0.5)); t228615->put(NM(296), Value(0.0)); t228615->put(NM(827), Value(0.0)); t228615->put(NM(98), Value(0.0)); t228615->put(NM(502), get(self, NM(502), SITE(142755))); t228615->put(NM(174), ({ const Value t228616 = get(self, NM(488), SITE(142756)); !t228616.none() ? t228616 : Value(13.0); })); t228615->put(NM(433), Value(0.8)); copyInto(t228615, st6_95554); t228615->put(NM(1455), f3_95555); Value{t228615}; })); });
}
// function 130239
Value w16074(const Call& c) { (void)c;   const Value X_95920 = c.fn->held_()[0]; const Value d_95921 = c.fn->held_()[1]; const Value k_95922 = c.fn->held_()[2];  Value s2_95923 = c[0]; 
double e_95924 = (num(s2_95923) - num(X_95920));
return Value((((e_95924 > (-2.0)) && (e_95924 < 70.0)) && less(d_95921, Value((7.0 + (((std::fabs(num(k_95922)) * e_95924) * (70.0 - e_95924)) * 0.5))), 0)));
}
// dim6 130688
Value w16085(const Call& c) { (void)c;     Value c2_95953 = c[0]; Value k_95954 = c[1]; 
return listed({Value((num(element(c2_95953, 0.0)) * num(k_95954))), Value((num(element(c2_95953, 1.0)) * num(k_95954))), Value((num(element(c2_95953, 2.0)) * num(k_95954)))});
}
// about2 131473
double f16161(Value i_96469, Value G22_96456) { 
Value a2_96470 = Value(0.0); double n4_96471 = 0.0;
{ double e_96472 = (-8.0);
for (; (e_96472 <= 8.0); (e_96472 = (e_96472 + 1.0))) {
if (({ Value t229988 = element(G22_96456, add(i_96469, Value(e_96472))); !equal(t229988, ({ 0.0; undefined; })); })) {
{
(void)(a2_96470 = ({ Value t229989 = a2_96470; add(t229989, element(G22_96456, add(i_96469, Value(e_96472)))); }));
(n4_96471 = (n4_96471 + 1.0));
}
}
} }
return ({ Value t229990 = a2_96470; (num(t229990) / n4_96471); });
}
// function 131841
Value w16212(const Call& c) { (void)c;   const Value X_96806 = c.fn->held_()[0];  Value t_96807 = c[0]; 
return Value((less(X_96806, Value((num(get(t_96807, NM(103), SITE(143913))) - 32.0)), 1) && less(X_96806, add(get(t_96807, NM(101), SITE(143914)), Value(32.0)), 0)));
}
// function 135640
Value w16438(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98083 = c[0]; Value p_98084 = c[1]; 
double w_98085 = (0.75 + (0.5 * num(({ const Value t233424[] = {p_98084, Value(1.0), Value(31.0)}; call(G.hash_268, undefined, t233424, uint32_t(3)); })))); Value P15_98087 = listed({listed({Value((-w_98085)), Value(0.0)}), listed({Value((((-w_98085) * 0.92) * f16439(1.0, p_98084))), Value((0.42 * f16439(2.0, p_98084)))}), listed({Value(((-w_98085) * 0.45)), Value((0.86 * f16439(3.0, p_98084)))}), listed({Value((w_98085 * 0.25)), Value(0.98)}), listed({Value((w_98085 * 0.82)), Value((0.62 * f16439(4.0, p_98084)))}), listed({Value(w_98085), Value(0.16)}), listed({Value((w_98085 * 0.94)), Value(0.0)})});
(void)({ const Value t233425 = c2_98083; invoke(t233425, NM(119), SITE(145485), nullptr, uint32_t(0)); });
(void)({ const Value t233426 = P15_98087; ({ const Value t233427[] = {Value(function(w16440, "", 2, {c2_98083}, 2))}; invoke(t233426, NM(21), SITE(145486), t233427, uint32_t(1)); }); });
(void)({ const Value t233428 = c2_98083; invoke(t233428, NM(277), SITE(145487), nullptr, uint32_t(0)); });
(void)({ const Value t233429 = TX(13874); set(c2_98083, NM(27), t233429, SITE(145488)); t233429; });
(void)({ const Value t233430 = c2_98083; invoke(t233430, NM(204), SITE(145489), nullptr, uint32_t(0)); });
(void)({ const Value t233431 = c2_98083; invoke(t233431, NM(119), SITE(145490), nullptr, uint32_t(0)); });
(void)({ const Value t233432 = c2_98083; ({ Arr* t233433 = array(1); spread(t233433, element(P15_98087, 1.0)); const Value t233433r = invoke(t233432, NM(326), SITE(145491), t233433->a, uint32_t(t233433->n)); keep(t233433); t233433r; }); });
(void)({ const Value t233434 = c2_98083; ({ Arr* t233435 = array(1); spread(t233435, element(P15_98087, 2.0)); const Value t233435r = invoke(t233434, NM(276), SITE(145492), t233435->a, uint32_t(t233435->n)); keep(t233435); t233435r; }); });
(void)({ const Value t233436 = c2_98083; ({ Arr* t233437 = array(1); spread(t233437, element(P15_98087, 3.0)); const Value t233437r = invoke(t233436, NM(276), SITE(145493), t233437->a, uint32_t(t233437->n)); keep(t233437); t233437r; }); });
(void)({ const Value t233438 = c2_98083; ({ Arr* t233439 = array(1); spread(t233439, element(P15_98087, 4.0)); const Value t233439r = invoke(t233438, NM(276), SITE(145494), t233439->a, uint32_t(t233439->n)); keep(t233439); t233439r; }); });
(void)({ const Value t233440 = c2_98083; ({ const Value t233441[] = {Value((w_98085 * 0.3)), Value(0.62)}; invoke(t233440, NM(276), SITE(145495), t233441, uint32_t(2)); }); });
(void)({ const Value t233442 = c2_98083; ({ const Value t233443[] = {Value(((-w_98085) * 0.3)), Value(0.56)}; invoke(t233442, NM(276), SITE(145496), t233443, uint32_t(2)); }); });
(void)({ const Value t233444 = c2_98083; invoke(t233444, NM(277), SITE(145497), nullptr, uint32_t(0)); });
(void)({ const Value t233445 = TX(13875); set(c2_98083, NM(27), t233445, SITE(145498)); t233445; });
(void)({ const Value t233446 = c2_98083; invoke(t233446, NM(204), SITE(145499), nullptr, uint32_t(0)); });
(void)({ const Value t233447 = c2_98083; invoke(t233447, NM(119), SITE(145500), nullptr, uint32_t(0)); });
(void)({ const Value t233448 = c2_98083; ({ const Value t233449[] = {Value((w_98085 * 0.3)), Value(0.62)}; invoke(t233448, NM(326), SITE(145501), t233449, uint32_t(2)); }); });
(void)({ const Value t233450 = c2_98083; ({ Arr* t233451 = array(1); spread(t233451, element(P15_98087, 4.0)); const Value t233451r = invoke(t233450, NM(276), SITE(145502), t233451->a, uint32_t(t233451->n)); keep(t233451); t233451r; }); });
(void)({ const Value t233452 = c2_98083; ({ Arr* t233453 = array(1); spread(t233453, element(P15_98087, 5.0)); const Value t233453r = invoke(t233452, NM(276), SITE(145503), t233453->a, uint32_t(t233453->n)); keep(t233453); t233453r; }); });
(void)({ const Value t233454 = c2_98083; ({ Arr* t233455 = array(1); spread(t233455, element(P15_98087, 6.0)); const Value t233455r = invoke(t233454, NM(276), SITE(145504), t233455->a, uint32_t(t233455->n)); keep(t233455); t233455r; }); });
(void)({ const Value t233456 = c2_98083; ({ const Value t233457[] = {Value((w_98085 * 0.4)), Value(0.0)}; invoke(t233456, NM(276), SITE(145505), t233457, uint32_t(2)); }); });
(void)({ const Value t233458 = c2_98083; invoke(t233458, NM(277), SITE(145506), nullptr, uint32_t(0)); });
(void)({ const Value t233459 = TX(13876); set(c2_98083, NM(27), t233459, SITE(145507)); t233459; });
(void)({ const Value t233460 = c2_98083; invoke(t233460, NM(204), SITE(145508), nullptr, uint32_t(0)); });
return undefined;
}
// function 136099
Value w16516(const Call& c) { (void)c;     Value f3_98505 = c[0]; 
return Value(((-num(get(f3_98505, NM(1784), SITE(146049)))) - 0.5));
}
// function 136207
Value w16546(const Call& c) { (void)c;     Value p_98652 = c[0]; Value q2_98653 = c[1]; 
return Value((num(p_98652) - num(q2_98653)));
}
// top3 136207
Value f16547(Value o_98654, Value P15_98645) { Globals& G = *now_; 
{ double i_98655 = 1.0;
for (; ({ double t234502 = (i_98655 + 2.0); less(Value(t234502), lengthOf(P15_98645, SITE(146158)), 0); }); (i_98655 = (i_98655 + 1.0))) {
if (((less(o_98654, Value((num(element(element(P15_98645, i_98655), 0.0)) - 0.000001)), 3) && less(o_98654, add(element(element(P15_98645, (i_98655 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t234503 = element(element(P15_98645, (i_98655 + 1.0)), 0.0); less(t234503, element(element(P15_98645, i_98655), 0.0), 1); }))) {
return ({ const Value t234504[] = {element(element(P15_98645, i_98655), 1.0), element(element(P15_98645, (i_98655 + 1.0)), 1.0), Value(({ double t234506 = (num(o_98654) - num(element(element(P15_98645, i_98655), 0.0))); (t234506 / ({ Value t234505 = element(element(P15_98645, (i_98655 + 1.0)), 0.0); (num(t234505) - num(element(element(P15_98645, i_98655), 0.0))); })); }))}; call(G.mix3_265, undefined, t234504, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 136593
Value w16662(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0]; const Value x_99221 = c.fn->held_()[1];  Value f3_99222 = c[0]; 
return Value((num(add(({ const Value t235155[] = {f3_99222}; call(o_99215, undefined, t235155, uint32_t(1)); }), x_99221)) - 0.06));
}
// far 136761
Value w16693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99401 = c[0]; 
Value a2_99402 = ({ const Value t235397 = get(get(self, NM(806), SITE(146755)), NM(60), SITE(146756)); !t235397.none() ? t235397 : get(get(self, NM(806), SITE(146757)), NM(103), SITE(146758)); }); Value b_99403 = ({ const Value t235398 = get(get(self, NM(806), SITE(146759)), NM(129), SITE(146760)); !t235398.none() ? t235398 : get(get(self, NM(806), SITE(146761)), NM(101), SITE(146762)); });
return Value((less(s2_99401, a2_99402, 0) ? (num(a2_99402) - num(s2_99401)) : (less(s2_99401, b_99403, 1) ? (num(s2_99401) - num(b_99403)) : 0.0)));
}
// across4 137046
Value f16737(Value key7_99640, double o_99641, double w_99642, double y_99643, double h4_99644, Value put7_99594, Value f3_99638, Value out10_99585) { 
return ({ const Value t235789[] = {key7_99640, f16730(f3_99638, Value((o_99641 - (w_99642 / 2.0))), Value(y_99643), out10_99585), f16730(f3_99638, Value((o_99641 + (w_99642 / 2.0))), Value(y_99643), out10_99585), f16730(f3_99638, Value((o_99641 + (w_99642 / 2.0))), Value((y_99643 + h4_99644)), out10_99585), f16730(f3_99638, Value((o_99641 - (w_99642 / 2.0))), Value((y_99643 + h4_99644)), out10_99585)}; call(put7_99594, undefined, t235789, uint32_t(5)); });
}
// mild 140929
Value w16912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100190 = c[0]; Value d_100191 = c[1]; Value h4_100192 = c[2]; 
Value m3_100193 = get(get(self, NM(4), SITE(148107)), NM(482), SITE(148108)); double k_100194 = (1.0 - num(({ const Value t237043[] = {Value(({ double t237045 = ((num(get(m3_100193, NM(103), SITE(148109))) - 60.0) - num(X_100190)); Jmax(Jmax(t237045, (({ double t237044 = (num(X_100190) - num(get(m3_100193, NM(103), SITE(148110)))); (t237044 - num(get(m3_100193, NM(101), SITE(148111)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_267, undefined, t237043, uint32_t(3)); })));
if ((k_100194 <= 0.0)) {
return h4_100192;
}
Value H7_100195 = ({ const Value t237046 = get(self, NM(4), SITE(148112)); ({ const Value t237047[] = {X_100190}; invoke(t237046, NM(42), SITE(148113), t237047, uint32_t(1)); }); });
if (truthy(({ Value t237049; t237049 = ({ const Value t237050 = get(get(self, NM(4), SITE(148114)), NM(1902), SITE(148115)); if (t237050.none()) goto L237048; get(t237050, NM(565), SITE(148116)); }); L237048: t237049; }))) {
return ({ const Value t237051[] = {h4_100192, Value((num(H7_100195) - 0.5)), Value((k_100194 * (1.0 - num(({ const Value t237052[] = {d_100191, Value(40.0), Value(90.0)}; call(G.ease_267, undefined, t237052, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t237051, uint32_t(3)); });
}
double r4_100196 = ({ double t237053 = (Jmax(0.0, (num(d_100191) - 14.0)) * 0.045); (t237053 + (Jmax(0.0, (num(d_100191) - 130.0)) * 0.22)); });
return ({ const Value t237054[] = {h4_100192, ({ const Value t237055[] = {h4_100192, Value(((num(H7_100195) - r4_100196) - 0.06)), add(H7_100195, Value(r4_100196))}; call(G.clamp4_264, undefined, t237055, uint32_t(3)); }), Value(k_100194)}; call(G.mix3_265, undefined, t237054, uint32_t(3)); });
}
// stopAt 141516
Value f16996(Value s2_100760, Value stops2_100734) { 
return ({ const Value t238479 = stops2_100734; ({ const Value t238480[] = {Value(function(w16997, "", 1, {s2_100760}, 2))}; invoke(t238479, NM(208), SITE(149258), t238480, uint32_t(1)); }); });
}
// function 141762
Value w17034(const Call& c) { (void)c;     Value v_100958 = c[0]; Value i2_100959 = c[1]; 
return add(v_100958, Value((num(i2_100959) * 7.0)));
}
// over 142312
Value w17147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101478 = c[0]; Value X_101479 = c[1]; 
return Value(({ Value t239605 = ({ const Value t239601 = self; ({ const Value t239602[] = {p_101478, Value((-1.0)), add(get(p_101478, NM(1784), SITE(150251)), Value(0.01)), X_101479}; invoke(t239601, NM(1264), SITE(150252), t239602, uint32_t(4)); }); }); Jmin(num(t239605), num(({ const Value t239603 = self; ({ const Value t239604[] = {p_101478, Value(1.0), add(get(p_101478, NM(1785), SITE(150253)), Value(0.01)), X_101479}; invoke(t239603, NM(1264), SITE(150254), t239604, uint32_t(4)); }); }))); }));
}
// function 142397
Value w17159(const Call& c) { (void)c;   const Value X_101626 = c.fn->held_()[0]; const Value r4_101627 = c.fn->held_()[1];  Value q2_101628 = c[0]; 
return Value((less(X_101626, Value((num(get(q2_101628, NM(103), SITE(150561))) - num(r4_101627))), 1) && less(X_101626, add(get(q2_101628, NM(101), SITE(150562)), r4_101627), 0)));
}
// function 142627
Value w17193(const Call& c) { (void)c;   const Value w_101720 = c.fn->held_()[0]; const Value X2_101767 = c.fn->held_()[1]; const Value H8_101770 = c.fn->held_()[2];  Value x_101775 = c[0]; 
return Value((num(({ const Value t240492 = w_101720; ({ const Value t240493[] = {add(X2_101767, x_101775)}; invoke(t240492, NM(42), SITE(151273), t240493, uint32_t(1)); }); })) - num(H8_101770)));
}
// cut3 143577
Value f17279(Value e_102436, Value yaw_102399) { Globals& G = *now_; 
return listed({({ const Value t241894[] = {Value((num(yaw_102399) - num(get(e_102436, NM(60), SITE(152781)))))}; call(G.wrap_4723, undefined, t241894, uint32_t(1)); }), Value(0.0), Value(({ Value t241895 = get(e_102436, NM(586), SITE(152782)); (num(t241895) / num(get(e_102436, NM(997), SITE(152783)))); })), Value(({ Value t241896 = get(e_102436, NM(586), SITE(152784)); (num(t241896) / num(get(e_102436, NM(3520), SITE(152785)))); }))});
}
// function 143618
Value w17287(const Call& c) { Globals& G = *now_; (void)c;   const Value b_102458 = c.fn->held_()[0]; const Value t_102459 = c.fn->held_()[1];  Value q2_102460 = c[0]; Value i_102461 = c[1]; 
return ({ const Value t241920[] = {q2_102460, element(b_102458, i_102461), t_102459}; call(G.mix11_4739, undefined, t241920, uint32_t(3)); });
}
// function 145211
Value w17384(const Call& c) { Globals& G = *now_; (void)c;   const double n3_102822 = num(c.fn->held_()[0]); const Value r0_102820 = c.fn->held_()[1]; const Value r12_102821 = c.fn->held_()[2];  Value __102835 = c[0]; Value i_102836 = c[1]; 
double u_102837 = (num(i_102836) / n3_102822); double b_102838 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_102837 * 1.15) + 0.02)))), 0.7)) * ((u_102837 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t242547[] = {Value((56.0 - (8.0 * u_102837))), Value(143.4), Value(Jmax(145.4, b_102838)), add(r0_102820, Value(((num(r12_102821) - num(r0_102820)) * u_102837))), Value(0.5)}; call(G.rounded_4765, undefined, t242547, uint32_t(5)); });
}
// function 146042
Value w17483(const Call& c) { (void)c;     Value a2_103144 = c[0]; Value b_103145 = c[1]; 
return Value(({ Value t243490 = get(b_103145, NM(57), SITE(154138)); (num(t243490) - num(get(a2_103144, NM(57), SITE(154139)))); }));
}
// white 146419
Value w17527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103443 = c[0]; 
Value m3_103444 = ({ Value t244040; t244040 = ({ const Value t244041 = get(get(self, NM(522), SITE(154569)), NM(3576), SITE(154570)); if (t244041.none()) goto L244039; get(t244041, NM(3572), SITE(154571)); }); L244039: t244040; }); Value inn_103445 = ({ const Value t244043 = ({ const Value t244042[] = {get(self, NM(4), SITE(154572)), s2_103443}; call(G.underAt_3606, undefined, t244042, uint32_t(2)); }); !truthy(t244043) ? t244043 : m3_103444; }); Value D11_103446 = (truthy(inn_103445) ? ({ const Value t244044 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244045[] = {Value(function(w17528, "", 1, {m3_103444}, 2))}; invoke(t244044, NM(16), SITE(154573), t244045, uint32_t(1)); }); }) : ({ const Value t244049 = ({ Value t244047; t244047 = ({ const Value t244048 = get(get(self, NM(522), SITE(154574)), NM(3576), SITE(154575)); if (t244048.none()) goto L244046; get(t244048, NM(3577), SITE(154576)); }); L244046: t244047; }); truthy(t244049) ? t244049 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_103447 = Jmax(0.0, (0.46 - num(({ const Value t244050 = global(NM(14), SITE(154577)); ({ Arr* t244051 = array(1); spread(t244051, D11_103446); const Value t244051r = invoke(t244050, NM(130), SITE(154578), t244051->a, uint32_t(t244051->n)); keep(t244051); t244051r; }); }))));
return listed({add(element(D11_103446, 0.0), Value(d_103447)), add(element(D11_103446, 1.0), Value((d_103447 * 0.86))), add(element(D11_103446, 2.0), Value((d_103447 * 0.68)))});
}
// step 146737
Value w17549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103632 = c[0]; Value K2_103633 = c[1]; Value st6_103634 = c[2]; 
(void)({ const Value t244538 = get(get(A3_103632, NM(1186), SITE(154917)), NM(271), SITE(154918)); set(self, NM(1891), t244538, SITE(154919)); t244538; });
Value w_103635 = get(A3_103632, NM(4), SITE(154920)); Value land2_103636 = get(K2_103633, NM(104), SITE(154921)); Value L5_103637 = get(K2_103633, NM(207), SITE(154922)); Value here3_103638 = get(K2_103633, NM(501), SITE(154923)); Value s2_103639 = get(st6_103634, NM(103), SITE(154924)); Value off3_103640 = ({ const Value t244539 = get(st6_103634, NM(442), SITE(154925)); truthy(t244539) ? t244539 : Value(0.0); }); Value v_103641 = ({ const Value t244540[] = {({ const Value t244541 = get(st6_103634, NM(296), SITE(154926)); truthy(t244541) ? t244541 : Value(0.0); })}; call(G.abs11_4826, undefined, t244540, uint32_t(1)); }); Value i_103642 = ({ Value t244543; t244543 = ({ const Value t244544 = get(st6_103634, NM(710), SITE(154927)); if (t244544.none()) goto L244542; get(t244544, NM(779), SITE(154928)); }); L244542: t244543; }); Value at19_103643 = (truthy(({ const Value t244546 = i_103642; !truthy(t244546) ? t244546 : Value(less(({ const Value t244545[] = {Value((num(get(i_103642, NM(103), SITE(154929))) - num(s2_103639)))}; call(G.abs11_4826, undefined, t244545, uint32_t(1)); }), Value(300.0), 0)); })) ? i_103642 : null); Value stand9_103644 = ({ const bool t244548 = (!!truthy(at19_103643) && less(v_103641, Value(0.3), 0)); !t244548 ? Value(t244548) : ({ const Value t244547[] = {Value((num(s2_103639) - num(get(at19_103643, NM(103), SITE(154930))))), off3_103640}; call(G.inYard_2004, undefined, t244547, uint32_t(2)); }); }); Value len3_103645 = ({ const Value t244549 = get(st6_103634, NM(85), SITE(154931)); truthy(t244549) ? t244549 : Value(4.5); }); bool rest5_103646 = equal(({ Value t244551; t244551 = ({ const Value t244552 = at19_103643; if (t244552.none()) goto L244550; get(t244552, NM(83), SITE(154932)); }); L244550: t244551; }), TX(55));
if (!truthy(get(land2_103636, NM(1083), SITE(154933)))) {
return undefined;
}
bool air_103647 = (!!truthy(at19_103643) && !!truthy(({ Value t244554; t244554 = ({ const Value t244555 = get(w_103635, NM(104), SITE(154934)); const Value t244556 = get(t244555, NM(634), SITE(154935)); if (t244556.none()) goto L244553; ({ const Value t244557[] = {w_103635, get(at19_103643, NM(103), SITE(154936))}; call(t244556, t244555, t244557, uint32_t(2)); }); }); L244553: t244554; })));
if (truthy(({ const Value t244562 = at19_103643; !truthy(t244562) ? t244562 : Value(({ Value t244561 = ({ Value t244559; t244559 = ({ const Value t244560 = get(self, NM(1044), SITE(154937)); if (t244560.none()) goto L244558; get(t244560, NM(103), SITE(154938)); }); L244558: t244559; }); !equal(t244561, get(at19_103643, NM(103), SITE(154939))); })); }))) {
(void)({ const Value t244566 = made(SHAPE(2391), {get(at19_103643, NM(103), SITE(154940)), (rest5_103646 ? TX(55) : TX(54)), get(at19_103643, NM(492), SITE(154941)), (rest5_103646 ? get(G.WC_2107, NM(1073), SITE(154942)) : ({ const Value t244563[] = {w_103635, at19_103643}; call(G.doorOf_2094, undefined, t244563, uint32_t(2)); })), (rest5_103646 ? null : ({ const Value t244564[] = {w_103635, at19_103643}; call(G.roomOf_2088, undefined, t244564, uint32_t(2)); })), ({ const Value t244565[] = {get(get(w_103635, NM(104), SITE(154943)), NM(80), SITE(154944)), at19_103643, Value(true)}; call(G.roofTop_2093, undefined, t244565, uint32_t(3)); })}); set(self, NM(1044), t244566, SITE(154945)); t244566; });
}
(void)({ const Value t244567 = get(land2_103636, NM(1083), SITE(154946)); ({ const Value t244568[] = {made(SHAPE(447), {({ 0.0; undefined; }), Value(0.0), ({ const Value t244569 = get(st6_103634, NM(502), SITE(154947)); truthy(t244569) ? t244569 : Value(0.0); }), ({ const Value t244570 = get(st6_103634, NM(296), SITE(154948)); truthy(t244570) ? t244570 : Value(0.0); }), stand9_103644, listed({Value((-30.0)), Value(30.0)}), ({ const Value t244571 = at19_103643; !truthy(t244571) ? t244571 : get(self, NM(1044), SITE(154949)); }), (truthy(({ const Value t244574 = at19_103643; !truthy(t244574) ? t244574 : ({ const bool t244573 = less(off3_103640, Value(8.0), 1); t244573 ? Value(t244573) : ({ const Value t244572[] = {Value((num(s2_103639) - num(get(at19_103643, NM(103), SITE(154951))))), off3_103640}; call(G.inYard_2004, undefined, t244572, uint32_t(2)); }); }); })) ? made(SHAPE(449), {Value((num(s2_103639) - num(get(at19_103643, NM(103), SITE(154950))))), Value((30.0 - num(off3_103640))), len3_103645}) : null), made(SHAPE(450), {get(get(w_103635, NM(104), SITE(154952)), NM(80), SITE(154953)), Value(air_103647), (air_103647 ? Value(21.0) : get(here3_103638, NM(490), SITE(154954))), (less(get(here3_103638, NM(561), SITE(154956)), Value(0.1), 1) ? Value(0.0) : get(here3_103638, NM(489), SITE(154955))), Value((less(get(here3_103638, NM(561), SITE(154957)), Value(0.15), 1) ? 1.0 : 0.0)), get(K2_103633, NM(613), SITE(154958)), get(L5_103637, NM(65), SITE(154959)), Value(Jmod(num(({ const Value t244575 = get(st6_103634, NM(174), SITE(154960)); !t244575.none() ? t244575 : Value(13.0); })), 24.0)), ({ const Value t244580 = ({ const Value t244579 = ({ Value t244577; t244577 = ({ const Value t244578 = get(here3_103638, NM(578), SITE(154961)); if (t244578.none()) goto L244576; get(t244578, NM(1110), SITE(154962)); }); L244576: t244577; }); !t244579.none() ? t244579 : get(here3_103638, NM(578), SITE(154963)); }); !t244580.none() ? t244580 : Value(3.0); }), ({ const Value t244581 = get(here3_103638, NM(1262), SITE(154964)); truthy(t244581) ? t244581 : Value(0.0); }), get(K2_103633, NM(614), SITE(154965)), ({ const Value t244582 = get(st6_103634, NM(1153), SITE(154966)); truthy(t244582) ? t244582 : Value(0.0); }), Value(!!truthy(get(st6_103634, NM(1012), SITE(154967)))), get(L5_103637, NM(575), SITE(154968))})})}; invoke(t244567, NM(681), SITE(154969), t244568, uint32_t(1)); }); });
(void)({ const Value t244583 = at19_103643; set(self, NM(81), t244583, SITE(154970)); t244583; });
(void)({ const Value t244584 = stand9_103644; set(self, NM(501), t244584, SITE(154971)); t244584; });
return undefined;
}
// put5 148570
Value w17650(const Call& c) { (void)c;     Value o_104318 = c[0]; Value k_104319 = c[1]; 
double g_104320 = (num(({ Value t246312 = ({ Value t246311 = element(o_104318, 0.0); add(t246311, element(o_104318, 1.0)); }); add(t246312, element(o_104318, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_104318, 0.0)) * 0.9) + (g_104320 * 0.1)) * num(k_104319)) * 0.99) + 5.0)), Value(((((num(element(o_104318, 1.0)) * 0.9) + (g_104320 * 0.1)) * num(k_104319)) + 6.0)), Value((((((num(element(o_104318, 2.0)) * 0.9) + (g_104320 * 0.1)) * num(k_104319)) * 0.97) + 6.0))});
}
// function 150122
Value w17826(const Call& c) { (void)c;   const Value cx_105288 = c.fn->held_()[0]; const Value D11_105255 = c.fn->held_()[1]; Box* q2_105252 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105289 = num(c.fn->held_()[3]);  const Value t249225 = listOf(c[0]); Value X_105310 = element(t249225, 0.0); Value Y_105311 = element(t249225, 1.0); Value R7_105312 = element(t249225, 2.0); 
return listed({add(cx_105288, Value(({ double t249226 = (num(X_105310) - num(get(D11_105255, NM(7), SITE(159208)))); (t249226 * num(get(q2_105252->v, NM(152), SITE(159209)))); }))), Value((cy_105289 - ({ double t249227 = (num(Y_105311) - num(get(D11_105255, NM(8), SITE(159210)))); (t249227 * num(get(q2_105252->v, NM(152), SITE(159211)))); }))), Value((num(R7_105312) * num(get(q2_105252->v, NM(152), SITE(159212)))))});
}
// function 150180
Value w17834(const Call& c) { Globals& G = *now_; (void)c;     Value v_105341 = c[0]; 
return Value(Jround(num(({ const Value t249241[] = {v_105341, Value(0.0), Value(255.0)}; call(G.clamp16_4984, undefined, t249241, uint32_t(3)); }))));
}
// engineGoes 152186
Value w17971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106125 = c[0]; 
Value g_106126 = get(self, NM(3448), SITE(160546)); Value x_106127 = ({ Value t251005 = get(self, NM(321), SITE(160547)); add(t251005, get(get(self, NM(186), SITE(160548)), NM(2134), SITE(160549))); }); Value v_106128 = get(self, NM(296), SITE(160550)); double up6_106129 = (equal(get(self, NM(83), SITE(160551)), TX(558)) ? 1.7 : 0.4); Value big4_106130 = ({ const Value t251006[] = {Value(Jpow((num(({ const Value t251007 = get(get(self, NM(3740), SITE(160552)), NM(778), SITE(160553)); truthy(t251007) ? t251007 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_5015, undefined, t251006, uint32_t(3)); });
(void)({ const Value t251008 = made(SHAPE(2463), {mode_106125, Value(0.0)}); set(self, NM(2058), t251008, SITE(160554)); t251008; });
(void)({ const double t251009 = (equal(mode_106125, Value(1.0)) ? 1.0 : (equal(mode_106125, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2418), Value(t251009), SITE(160555)); t251009; });
if (equal(mode_106125, Value(1.0))) {
{
(void)({ const Value t251010 = self; ({ const Value t251011[] = {get(G.BIT_4571, NM(945), SITE(160556)), x_106127, Value(up6_106129), Value((num(v_106128) * 0.9)), Value(2.5), Value((0.2 * num(big4_106130))), Value(0.05)}; invoke(t251010, NM(3449), SITE(160557), t251011, uint32_t(7)); }); });
(void)({ const Value t251012 = self; ({ const Value t251013[] = {get(G.BIT_4571, NM(3768), SITE(160558)), add(x_106127, Value(0.1)), Value(up6_106129), Value((num(v_106128) * 0.8)), Value(1.4), Value((0.1 * num(big4_106130))), Value((0.08 * num(big4_106130)))}; invoke(t251012, NM(3449), SITE(160559), t251013, uint32_t(7)); }); });
{ double n3_106131 = 0.0;
for (; (n3_106131 < 6.0); (n3_106131 = (n3_106131 + 1.0))) {
(void)({ const Value t251015 = self; ({ const Value t251016[] = {get(G.BIT_4571, NM(3450), SITE(160560)), add(x_106127, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_106129 - 0.1) + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_106128) * num(({ const Value t251017[] = {Value(0.6), Value(1.0)}; call(G.between4_4565, undefined, t251017, uint32_t(2)); })))), ({ const Value t251018[] = {Value((-1.0)), Value(3.5)}; call(G.between4_4565, undefined, t251018, uint32_t(2)); }), Value((num(({ const Value t251019[] = {Value(0.02), Value(0.07)}; call(G.between4_4565, undefined, t251019, uint32_t(2)); })) * num(big4_106130))), Value(0.03)}; invoke(t251015, NM(3449), SITE(160561), t251016, uint32_t(7)); }); });
} }
(void)({ const double t251020 = 0.8; set(self, NM(3751), Value(t251020), SITE(160562)); t251020; });
}
}
if (equal(mode_106125, Value(2.0))) {
{ double n3_106132 = 0.0;
for (; (n3_106132 < 4.0); (n3_106132 = (n3_106132 + 1.0))) {
(void)({ const Value t251022 = self; ({ const Value t251023[] = {get(G.BIT_4571, NM(3450), SITE(160563)), add(x_106127, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_106129 - 0.1)), Value((num(v_106128) * num(({ const Value t251024[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t251024, uint32_t(2)); })))), ({ const Value t251025[] = {Value((-1.0)), Value(2.0)}; call(G.between4_4565, undefined, t251025, uint32_t(2)); }), Value((num(({ const Value t251026[] = {Value(0.03), Value(0.07)}; call(G.between4_4565, undefined, t251026, uint32_t(2)); })) * num(big4_106130))), Value(0.04)}; invoke(t251022, NM(3449), SITE(160564), t251023, uint32_t(7)); }); });
} }
}
{ double n3_106133 = (equal(mode_106125, Value(3.0)) ? 5.0 : (equal(mode_106125, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t251028 = n3_106133; n3_106133 = (t251028 - 1.0); t251028; })); ) {
(void)({ const Value t251029 = self; ({ const Value t251030[] = {Value((equal(mode_106125, Value(3.0)) ? 1.0 : 3.0)), add(x_106127, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_106126, NM(227), SITE(160565))) * 0.5)), add(v_106128, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t251031[] = {Value(0.5), Value(3.0)}; call(G.between4_4565, undefined, t251031, uint32_t(2)); }), ({ const Value t251032[] = {Value(1.4), Value(2.6)}; call(G.between4_4565, undefined, t251032, uint32_t(2)); }), Value(1.2)}; invoke(t251029, NM(1018), SITE(160566), t251030, uint32_t(7)); }); });
} }
(void)({ const Value t251033 = get(self, NM(2039), SITE(160567)); const Value t251035 = get(t251033, NM(3762), SITE(160568)); const Value t251036 = add(t251035, Value(((equal(mode_106125, Value(5.0)) || equal(mode_106125, Value(2.0))) ? (-0.9) : 0.4))); set(t251033, NM(3762), t251036, SITE(160569)); t251036; });
return undefined;
}
// call_ 152374
Value f17990(double n3_106250) { Globals& G = *now_; 
return listed({({ const Value t251548[] = {TX(498)}; call(G.has6_5072, undefined, t251548, uint32_t(1)); }), ({ const Value t251549[] = {TX(498), Value(n3_106250)}; call(G.act_5069, undefined, t251549, uint32_t(2)); }), ({ const Value t251550[] = {TX(2)}; call(G.has6_5072, undefined, t251550, uint32_t(1)); })});
}
// function 152408
Value w17993(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t251555 = 0.0; set(self, NM(3746), Value(t251555), SITE(160865)); t251555; });
(void)({ const double t251556 = Jmin(num(get(self, NM(164), SITE(160866))), 0.45); set(self, NM(164), Value(t251556), SITE(160867)); t251556; });
return undefined;
}
// kicked 152427
Value w17996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106269 = c[0]; 
Value g_106270 = get(self, NM(3448), SITE(160875)); Value x_106271 = get(self, NM(321), SITE(160876));
if (((!equal(get(self, NM(83), SITE(160877)), TX(2743)) && !equal(get(self, NM(83), SITE(160878)), TX(769))) || less(get(self, NM(702), SITE(160879)), Value(2.0), 0))) {
return undefined;
}
bool old3_106272 = less(get(self, NM(678), SITE(160880)), Value(1994.0), 0); Value w_106273 = (({ double t251569 = std::fabs(({ Value t251567 = get(a2_106269, NM(7), SITE(160883)); (num(t251567) - num(add(x_106271, get(g_106270, NM(148), SITE(160884))))); })); (t251569 < std::fabs(({ Value t251568 = get(a2_106269, NM(7), SITE(160885)); (num(t251568) - num(add(x_106271, get(g_106270, NM(149), SITE(160886))))); }))); }) ? get(g_106270, NM(148), SITE(160881)) : get(g_106270, NM(149), SITE(160882)));
if ((old3_106272 && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t251570 = self; ({ const Value t251571[] = {get(G.BIT_4571, NM(3786), SITE(160887)), add(add(x_106271, get(g_106270, NM(394), SITE(160888))), Value(0.55)), Value(0.22), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t251570, NM(3449), SITE(160889), t251571, uint32_t(8)); }); });
{ double n3_106274 = 0.0;
for (; (n3_106274 < 5.0); (n3_106274 = (n3_106274 + 1.0))) {
(void)({ const Value t251573 = self; ({ const Value t251574[] = {Value(5.0), ({ Value t251575 = add(add(x_106271, get(g_106270, NM(394), SITE(160890))), Value(0.5)); add(t251575, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_4564, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t251573, NM(1018), SITE(160891), t251574, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_106272)) {
(void)({ const Value t251576 = self; ({ const Value t251577[] = {get(G.BIT_4571, NM(440), SITE(160892)), add(x_106271, w_106273), get(g_106270, NM(61), SITE(160893)), Value((-num(({ const Value t251578[] = {Value(1.2), Value(2.0)}; call(G.between4_4565, undefined, t251578, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t251576, NM(3449), SITE(160894), t251577, uint32_t(8)); }); });
}
}
return undefined;
}
// behind 152863
Value w18018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106476 = c[0]; Value v_106477 = c[1]; 
if ((!truthy(get(self, NM(702), SITE(161636))) || !truthy(get(self, NM(3448), SITE(161637))))) {
return undefined;
}
Value y_106478 = get(v_106477, NM(8), SITE(161638)); Value X_106479 = get(v_106477, NM(477), SITE(161639)); Value M7_106480 = get(self, NM(1416), SITE(161640));
(void)({ const Value t252405 = x_106476; invoke(t252405, NM(35), SITE(161641), nullptr, uint32_t(0)); });
(void)({ const Value t252406 = TX(241); set(x_106476, NM(325), t252406, SITE(161642)); t252406; });
(void)({ const Value t252407 = TX(225); set(x_106476, NM(303), t252407, SITE(161643)); t252407; });
if (!truthy(get(self, NM(3799), SITE(161644)))) {
{
{ double i_106481 = 0.0;
for (; ({ double t252409 = i_106481; (t252409 < (G.NM3_4570 * 4.0)); }); (void)(i_106481 = (i_106481 + 4.0))) {
if (truthy(element(M7_106480, (i_106481 + 3.0)))) {
{
Value a2_106482 = ({ const Value t252410[] = {element(M7_106480, i_106481)}; call(X_106479, undefined, t252410, uint32_t(1)); }); Value b_106483 = ({ const Value t252411[] = {element(M7_106480, (i_106481 + 1.0))}; call(X_106479, undefined, t252411, uint32_t(1)); });
if ((less(b_106483, Value(0.0), 0) || less(a2_106482, get(v_106477, NM(4), SITE(161645)), 1))) {
continue;
}
bool oil3_106484 = equal(element(M7_106480, (i_106481 + 3.0)), Value(2.0));
(void)({ const Value t252412 = element(M7_106480, (i_106481 + 2.0)); set(x_106476, NM(30), t252412, SITE(161646)); t252412; });
(void)({ const Value t252417 = (truthy(get(self, NM(372), SITE(161648))) ? ({ const Value t252413 = self; ({ const Value t252414[] = {({ Value t252415 = G.MARKR_5086; element(t252415, (num(element(M7_106480, (i_106481 + 3.0))) - 1.0)); })}; invoke(t252413, NM(372), SITE(161647), t252414, uint32_t(1)); }); }) : ({ Value t252416 = G.MARK_5085; element(t252416, (num(element(M7_106480, (i_106481 + 3.0))) - 1.0)); })); set(x_106476, NM(27), t252417, SITE(161649)); t252417; });
(void)({ const Value t252418 = x_106476; ({ const Value t252419[] = {a2_106482, add(y_106478, Value((oil3_106484 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_106483) - num(a2_106482)))), Value((oil3_106484 ? 1.5 : 2.0))}; invoke(t252418, NM(46), SITE(161650), t252419, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t252420 = 1.0; set(x_106476, NM(30), Value(t252420), SITE(161651)); t252420; });
if (truthy(get(self, NM(101), SITE(161652)))) {
{
Value p_106485 = ({ const Value t252421[] = {get(self, NM(101), SITE(161653))}; call(X_106479, undefined, t252421, uint32_t(1)); });
if ((less(p_106485, add(get(v_106477, NM(4), SITE(161654)), Value(20.0)), 0) && less(p_106485, Value((-400.0)), 1))) {
(void)({ const Value t252422 = self; ({ const Value t252423[] = {x_106476, v_106477, p_106485}; invoke(t252422, NM(621), SITE(161655), t252423, uint32_t(3)); }); });
}
if ((less(get(self, NM(166), SITE(161656)), Value(25.0), 0) && less(get(get(self, NM(219), SITE(161657)), NM(1912), SITE(161658)), Value(3.0), 0))) {
(void)({ const Value t252424 = self; ({ const Value t252425[] = {x_106476, v_106477}; invoke(t252424, NM(563), SITE(161659), t252425, uint32_t(2)); }); });
}
}
}
(void)({ const Value t252426 = self; ({ const Value t252427[] = {x_106476, v_106477}; invoke(t252426, NM(2892), SITE(161660), t252427, uint32_t(2)); }); });
(void)({ const Value t252428 = self; ({ const Value t252429[] = {x_106476, v_106477}; invoke(t252428, NM(1838), SITE(161661), t252429, uint32_t(2)); }); });
(void)({ const Value t252430 = self; ({ const Value t252431[] = {x_106476, v_106477, Value(0.0)}; invoke(t252430, NM(3241), SITE(161662), t252431, uint32_t(3)); }); });
{ double i_106486 = 0.0;
for (; ({ double t252433 = i_106486; less(Value(t252433), lengthOf(get(self, NM(200), SITE(161663)), SITE(161664)), 0); }); (i_106486 = (i_106486 + 1.0))) {
if (!truthy(get(({ Value t252434 = get(self, NM(200), SITE(161665)); element(t252434, i_106486); }), NM(1963), SITE(161666)))) {
(void)({ const Value t252435 = self; ({ const Value t252436[] = {x_106476, v_106477, ({ Value t252437 = get(self, NM(200), SITE(161667)); element(t252437, i_106486); })}; invoke(t252435, NM(844), SITE(161668), t252436, uint32_t(3)); }); });
}
} }
(void)({ const Value t252438 = x_106476; invoke(t252438, NM(40), SITE(161669), nullptr, uint32_t(0)); });
return undefined;
}
// on 153834
Value w18076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(174), SITE(162831)), Value(0.0), 3));
}
// function 154176
Value w18095(const Call& c) { (void)c;     Value v_107165 = c[0]; 
return Value((num(v_107165) / 255.0));
}
// paint 154975
Value w18179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107620 = c[0]; Value rival_107621 = c[1]; Value dt_107622 = c[2]; 
if (truthy(({ const bool t255419 = !truthy(get(self, NM(1595), SITE(164483))); !t255419 ? Value(t255419) : ({ const Value t255414 = get(get(self, NM(103), SITE(164484)), NM(746), SITE(164485)); ({ const Value t255415[] = {({ const Value t255416 = G.TICK_248; invoke(t255416, NM(81), SITE(164486), nullptr, uint32_t(0)); }), ({ const Value t255418 = get(t_107620, NM(1519), SITE(164487)); !t255418.none() ? t255418 : Value((num(({ const Value t255417 = get(t_107620, NM(1991), SITE(164488)); truthy(t255417) ? t255417 : Value(0.0); })) / 3.6)); })}; invoke(t255414, NM(681), SITE(164489), t255415, uint32_t(2)); }); }); }))) {
(void)({ const Value t255420 = get(self, NM(103), SITE(164490)); invoke(t255420, NM(1960), SITE(164491), nullptr, uint32_t(0)); });
}
{
Value A3_107674 = get(self, NM(756), SITE(164492)); Value B14_107675 = get(get(global(NM(5), SITE(164493)), NM(6), SITE(164494)), NM(18), SITE(164495));
(void)({ const Value t255421 = G.EYE_113; const Value t255423 = get(t255421, NM(36), SITE(164496)); const Value t255424 = add(t255423, Value(((truthy(({ const Value t255431 = A3_107674; !truthy(t255431) ? t255431 : Value(!truthy(({ const Value t255429 = B14_107675; ({ const Value t255430[] = {TX(2646)}; invoke(t255429, NM(2082), SITE(164499), t255430, uint32_t(1)); }); }))); })) ? ({ Value t255428 = ({ const Value t255425[] = {Value((((num(({ Value t255427 = ({ Value t255426 = element(A3_107674, 0.0); add(t255426, element(A3_107674, 1.0)); }); add(t255427, element(A3_107674, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_5111, undefined, t255425, uint32_t(1)); }); (num(t255428) - num(get(G.EYE_113, NM(36), SITE(164497)))); }) : (-num(get(G.EYE_113, NM(36), SITE(164498))))) * 0.06))); set(t255421, NM(36), t255424, SITE(164500)); t255424; });
Value on15_107676 = ({ const Value t255432 = B14_107675; ({ const Value t255433[] = {TX(290)}; invoke(t255432, NM(2082), SITE(164501), t255433, uint32_t(1)); }); });
if ((truthy(on15_107676) ? less(get(G.EYE_113, NM(36), SITE(164502)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(164503)), Value(0.65), 1))) {
(void)({ const Value t255434 = B14_107675; ({ const Value t255435[] = {TX(290), Value(!truthy(on15_107676))}; invoke(t255434, NM(19), SITE(164504), t255435, uint32_t(2)); }); });
}
}
Value x_107623 = ({ const Value t255436 = get(self, NM(103), SITE(164505)); invoke(t255436, NM(1285), SITE(164506), nullptr, uint32_t(0)); });
if ((!truthy(x_107623) || !truthy(get(self, NM(1556), SITE(164507))))) {
return undefined;
}
const Value t255437 = get(self, NM(103), SITE(164508)); needObject(t255437); Value w_107624 = get(t255437, NM(4), SITE(164509)); Value h4_107625 = get(t255437, NM(140), SITE(164510)); Value hh_107626 = add(h4_107625, get(get(self, NM(103), SITE(164511)), NM(394), SITE(164512))); Value FIN_107627 = get(get(self, NM(1556), SITE(164513)), NM(1852), SITE(164514)); Value end2_107628 = add(FIN_107627, get(get(self, NM(1556), SITE(164515)), NM(2023), SITE(164516))); Value pos_107629 = ({ const Value t255438 = get(t_107620, NM(1911), SITE(164517)); truthy(t255438) ? t255438 : Value(0.0); }); Value f3_107630 = ({ const Value t255439 = self; invoke(t255439, NM(386), SITE(164518), nullptr, uint32_t(0)); }); Value wide4_107631 = get(f3_107630, NM(62), SITE(164519)); Value menus_107632 = ({ const Value t255444 = ({ const Value t255440 = get(get(global(NM(5), SITE(164520)), NM(6), SITE(164521)), NM(18), SITE(164522)); ({ const Value t255441[] = {TX(5356)}; invoke(t255440, NM(2082), SITE(164523), t255441, uint32_t(1)); }); }); truthy(t255444) ? t255444 : Value(!truthy(({ const Value t255442 = get(get(global(NM(5), SITE(164524)), NM(6), SITE(164525)), NM(18), SITE(164526)); ({ const Value t255443[] = {TX(5196)}; invoke(t255442, NM(2082), SITE(164527), t255443, uint32_t(1)); }); }))); }); bool over25_107633 = (!truthy(wide4_107631) && less(get(f3_107630, NM(13), SITE(164528)), Value(0.0), 1)); double mapH_107634 = (truthy(wide4_107631) ? 48.0 : (truthy(({ const Value t255446 = get(G.HUD_71, NM(551), SITE(164529)); !truthy(t255446) ? t255446 : Value(!truthy(({ const Value t255445 = get(G.HUD_71, NM(147), SITE(164530)); !truthy(t255445) ? t255445 : Value(less(global(NM(10), SITE(164531)), Value(680.0), 1)); }))); })) ? 0.0 : (over25_107633 ? 50.0 : Jmin(58.0, (num(h4_107625) * 0.34))))); Value menu_107635 = ({ const Value t255447 = wide4_107631; !truthy(t255447) ? t255447 : menus_107632; }); Value veil4_107636 = ({ const Value t255451 = (({ Value t255450 = get(self, NM(1052), SITE(164534)); equal(t255450, ({ 0.0; undefined; })); }) ? Value(num(menus_107632)) : ({ Value t255449 = get(self, NM(1052), SITE(164532)); add(t255449, Value(({ double t255448 = (num(menus_107632) - num(get(self, NM(1052), SITE(164533)))); (t255448 * Jmin(1.0, (num(dt_107622) * 6.0))); }))); })); set(self, NM(1052), t255451, SITE(164535)); t255451; }); Value roof6_107637 = ({ const Value t255456 = ({ const Value t255453 = ({ const bool t255452 = over25_107633; !t255452 ? Value(t255452) : Value(mapH_107634); }); !truthy(t255453) ? t255453 : Value(!truthy(get(f3_107630, NM(260), SITE(164536)))); }); !truthy(t255456) ? t255456 : ({ const Value t255454 = get(get(global(NM(5), SITE(164537)), NM(6), SITE(164538)), NM(18), SITE(164539)); ({ const Value t255455[] = {TX(5117)}; invoke(t255454, NM(2082), SITE(164540), t255455, uint32_t(1)); }); }); }); double crown3_107638 = (over25_107633 ? ({ Value t255457 = get(f3_107630, NM(13), SITE(164541)); (num(t255457) - num((truthy(roof6_107637) ? add(get(f3_107630, NM(1494), SITE(164542)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side8_107639 = ({ const Value t255464 = ({ const Value t255459 = ({ const Value t255458 = wide4_107631; !truthy(t255458) ? t255458 : Value(!truthy(get(f3_107630, NM(58), SITE(164543)))); }); !truthy(t255459) ? t255459 : get(self, NM(1849), SITE(164544)); }); !truthy(t255464) ? t255464 : Value(equal(({ Value t255461; t255461 = get(({ const Value t255462 = self; const Value t255463 = get(t255462, NM(3851), SITE(164545)); if (t255463.none()) goto L255460; call(t255463, t255462, nullptr, uint32_t(0)); }), NM(1456), SITE(164546)); L255460: t255461; }), Value(0.0))); }); Value map_107640 = Value(function(w18180, "map", 0, {roof6_107637, Value(over25_107633), Value(mapH_107634), h4_107625, Value(crown3_107638), menu_107635, wide4_107631, t_107620, x_107623, w_107624, f3_107630, rival_107621, end2_107628, FIN_107627, side8_107639, self}, 2));
if ((!truthy(wide4_107631) && !over25_107633)) {
(void)call(map_107640, undefined, nullptr, uint32_t(0));
}
Value top3_107641 = (truthy(wide4_107631) ? Value(4.0) : (over25_107633 ? add(get(f3_107630, NM(13), SITE(164547)), Value((truthy(mapH_107634) ? 68.0 : 16.0))) : Value((mapH_107634 + 10.0)))); double high4_107642 = (over25_107633 ? 0.0 : (num(top3_107641) - 4.0)); double H7_107643 = (num(h4_107625) - num(top3_107641)); Value tall2_107644 = ({ const Value t255465 = wide4_107631; truthy(t255465) ? t255465 : Value((H7_107643 > 230.0)); }); Value sky3_107645 = (truthy(wide4_107631) ? get(f3_107630, NM(13), SITE(164548)) : (over25_107633 ? Value(((crown3_107638 + mapH_107634) + 8.0)) : top3_107641)); double k0_107646 = ({ Value t255468 = (truthy(wide4_107631) ? ({ const Value t255466[] = {Value((num(w_107624) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_5111, undefined, t255466, uint32_t(3)); }) : Value((truthy(tall2_107644) ? 17.0 : (less(w_107624, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t255468), (((H7_107643 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t255467 = G.ART2_708; element(t255467, get(self, NM(83), SITE(164549))); }), NM(42), SITE(164550)))))); }); Value sc_107647 = get(self, NM(2202), SITE(164551)); bool on14_107648 = less(get(sc_107647, NM(702), SITE(164552)), Value(0.0), 1);
(void)({ const Value t255469 = sc_107647; ({ const Value t255470[] = {t_107620, dt_107622, pos_107629}; invoke(t255469, NM(681), SITE(164553), t255470, uint32_t(3)); }); });
Value cam_107649 = ({ const Value t255471 = self; ({ const Value t255472[] = {({ const Value t255473 = sc_107647; invoke(t255473, NM(1522), SITE(164554), nullptr, uint32_t(0)); }), t_107620, dt_107622, w_107624, Value(k0_107646)}; invoke(t255471, NM(3852), SITE(164555), t255472, uint32_t(5)); }); }); Value mo_107650 = get(self, NM(1452), SITE(164556)); Value a2_107651 = ({ Value t255474 = G.ART2_708; element(t255474, get(self, NM(83), SITE(164557))); }); Value at19_107652 = (on14_107648 ? get(cam_107649, NM(81), SITE(164558)) : Value(0.36)); bool quiet4_107653 = ((std::fabs((num(get(cam_107649, NM(1453), SITE(164559))) - 1.0)) < 0.02) && less(get(t_107620, NM(1912), SITE(164560)), Value(4.0), 0));
(void)({ const Value t255475 = mo_107650; ({ const Value t255476[] = {t_107620, dt_107622, made(SHAPE(2503), {at19_107652, Value(Jmin(0.3, ((num(lengthOf(a2_107651, SITE(164561))) * k0_107646) / num(w_107624)))), Value(0.08), get(element(get(a2_107651, NM(236), SITE(164562)), 0.0), NM(61), SITE(164563)), Value(0.1)})}; invoke(t255475, NM(681), SITE(164564), t255476, uint32_t(3)); }); });
Value hold4_107654 = ({ const Value t255477 = mo_107650; ({ const Value t255478[] = {(truthy(({ const Value t255480 = ({ const Value t255479 = rival_107621; !truthy(t255479) ? t255479 : Value(less(get(t_107620, NM(1912), SITE(164566)), Value(2.0), 3)); }); !truthy(t255480) ? t255480 : Value(quiet4_107653); })) ? Value((num(get(rival_107621, NM(1911), SITE(164565))) - num(pos_107629))) : null), Value(k0_107646), w_107624, at19_107652, lengthOf(a2_107651, SITE(164567)), dt_107622}; invoke(t255477, NM(99), SITE(164568), t255478, uint32_t(6)); }); }); double near15_107655 = (truthy(wide4_107631) ? (num(h4_107625) * num(get(f3_107630, NM(433), SITE(164569)))) : ({ Value t255484 = add(top3_107641, Value(({ double t255481 = (H7_107643 - num(get(f3_107630, NM(434), SITE(164570)))); (t255481 * (less(get(G.HUD_71, NM(551), SITE(164571)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Value t255485 = ((less(get(f3_107630, NM(159), SITE(164573)), Value(200.0), 1) && !truthy(get(self, NM(1849), SITE(164574)))) ? Value((num(get(f3_107630, NM(159), SITE(164572))) - 16.0)) : h4_107625); Jmin(Jmin(num(t255484), num(t255485)), num(((((over25_107633 && !truthy(get(self, NM(1849), SITE(164577)))) && less(get(G.HUD_71, NM(551), SITE(164578)), Value(3.0), 0)) && !truthy(({ const Value t255482 = get(get(global(NM(5), SITE(164579)), NM(6), SITE(164580)), NM(18), SITE(164581)); ({ const Value t255483[] = {TX(1949)}; invoke(t255482, NM(2082), SITE(164582), t255483, uint32_t(1)); }); }))) ? Value((truthy(get(G.HUD_71, NM(551), SITE(164576))) ? ((num(h4_107625) - num(get(f3_107630, NM(434), SITE(164575)))) - 40.0) : (num(h4_107625) - 40.0))) : h4_107625))); })); bool flat22_107656 = ((over25_107633 && !truthy(get(self, NM(1849), SITE(164583)))) && !truthy(get(G.HUD_71, NM(551), SITE(164584)))); double room9_107657 = ({ double t255486 = (near15_107655 - num(sky3_107645)); (t255486 - (less(global(NM(10), SITE(164585)), Value(680.0), 1) ? 52.0 : 46.0)); }); double most2_107658 = (flat22_107656 ? (((room9_107657 - 25.0) > ((num(get(a2_107651, NM(42), SITE(164588))) * k0_107646) * 0.8)) ? ((room9_107657 - 25.0) / num(get(a2_107651, NM(42), SITE(164586)))) : Jmax(8.0, ((room9_107657 - 2.0) / num(get(a2_107651, NM(42), SITE(164587)))))) : 99.0); double k_107659 = ({ double t255488 = ({ double t255487 = (k0_107646 * num(get(cam_107649, NM(1453), SITE(164589)))); Jmin(Jmin(most2_107658, t255487), Jmax(k0_107646, ((H7_107643 * 0.86) / Jmax(1.0, num(get(cam_107649, NM(226), SITE(164590))))))); }); (t255488 * (truthy(get(mo_107650, NM(220), SITE(164592))) ? (Jmin(1.0, num(get(mo_107650, NM(57), SITE(164591)))) * num(hold4_107654)) : 1.0)); }); double eye5_107660 = ({ double t255492 = (on14_107648 ? ({ Value t255489 = get(cam_107649, NM(3735), SITE(164593)); (num(t255489) - ((num(get(cam_107649, NM(81), SITE(164594))) * num(w_107624)) / k_107659)); }) : (num(pos_107629) - ((num(w_107624) * 0.36) / k_107659))); (t255492 - num((truthy(get(mo_107650, NM(220), SITE(164596))) ? ({ const Value t255490 = mo_107650; ({ const Value t255491[] = {w_107624, Value(k_107659)}; invoke(t255490, NM(1454), SITE(164595), t255491, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_107661 = Value(function(w18183, "X", 1, {Value(eye5_107660), Value(k_107659)}, 2)); bool beside8_107662 = ({ const bool t255493 = (flat22_107656 && ((room9_107657 - 25.0) <= ((num(get(a2_107651, NM(42), SITE(164597))) * k0_107646) * 0.8))); set(self, NM(432), Value(t255493), SITE(164598)); t255493; }); Value lane3_107663 = listed({Value((near15_107655 - (beside8_107662 ? Jmin((H7_107643 * 0.46), 32.0) : (truthy(tall2_107644) ? Jmin((H7_107643 * 0.46), (4.7 * k0_107646)) : (H7_107643 * 0.46))))), Value(near15_107655)});
(void)({ const double t255494 = (flat22_107656 ? (less(global(NM(10), SITE(164599)), Value(680.0), 1) ? 20.0 : 14.0) : 0.0); set(self, NM(882), Value(t255494), SITE(164600)); t255494; });
(void)({ const Value t255495 = listed({Value(f18183(Value((num(pos_107629) - num(lengthOf(a2_107651, SITE(164601))))), eye5_107660, k_107659)), Value((near15_107655 - (num(get(a2_107651, NM(42), SITE(164602))) * k_107659))), Value(f18183(pos_107629, eye5_107660, k_107659)), Value(near15_107655)}); set(self, NM(1891), t255495, SITE(164603)); t255495; });
bool help_107664 = ((less(get(self, NM(1574), SITE(164604)), Value(0.0), 1) && less(get(t_107620, NM(1912), SITE(164605)), Value(2.0), 2)) && less(pos_107629, Value(30.0), 0));
if (help_107664) {
(void)({ const Value t255496 = get(self, NM(1923), SITE(164606)); ({ const Value t255497[] = {dt_107622, pos_107629, ({ const Value t255498 = get(t_107620, NM(1912), SITE(164607)); truthy(t255498) ? t255498 : Value(0.0); })}; invoke(t255496, NM(681), SITE(164608), t255497, uint32_t(3)); }); });
}
{
double to2_107703 = ((less(get(t_107620, NM(1912), SITE(164609)), Value(2.0), 0) && less(pos_107629, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_107704 = ({ const Value t255499 = get(self, NM(1049), SITE(164610)); !t255499.none() ? t255499 : Value(to2_107703); });
(void)({ const Value t255501 = add(o_107704, ({ const Value t255500[] = {Value((to2_107703 - num(o_107704))), Value(((-num(dt_107622)) * 1.1)), Value((num(dt_107622) * 0.6))}; call(G.clamp22_5111, undefined, t255500, uint32_t(3)); })); set(self, NM(1049), t255501, SITE(164611)); t255501; });
}
Value ve_107665 = (truthy(({ Value t255503; t255503 = ({ const Value t255504 = get(self, NM(3844), SITE(164613)); if (t255504.none()) goto L255502; get(t255504, NM(501), SITE(164614)); }); L255502: t255503; })) ? get(self, NM(3844), SITE(164612)) : null); Value cheer_107666 = ({ const Value t255505 = self; ({ const Value t255506[] = {t_107620, dt_107622}; invoke(t255505, NM(2282), SITE(164615), t255506, uint32_t(2)); }); });
if (truthy(ve_107665)) {
(void)({ const Value t255507 = cheer_107666; set(ve_107665, NM(403), t255507, SITE(164616)); t255507; });
}
Value flat12_107667 = Value(function(w18184, "flat12", 0, {x_107623, dt_107622, mo_107650, Value(k_107659), Value(high4_107642), w_107624, hh_107626, lane3_107663, ve_107665, t_107620, top3_107641, Value(eye5_107660), Value(on14_107648), cam_107649, Value(k0_107646), FIN_107627, X_107661, end2_107628, sky3_107645, wide4_107631, h4_107625, f3_107630, Value(H7_107643), rival_107621, pos_107629, sc_107647, Value(help_107664), a2_107651, self}, 2));
Value ride6_107668 = ({ const Value t255508 = self; ({ const Value t255509[] = {ve_107665, FIN_107627, end2_107628}; invoke(t255508, NM(682), SITE(164617), t255509, uint32_t(3)); }); });
if (!truthy(ride6_107668)) {
{
(void)call(flat12_107667, undefined, nullptr, uint32_t(0));
(void)({ const Value t255515 = (truthy(({ Value t255512; t255512 = ({ const Value t255514 = ({ const Value t255513 = ve_107665; if (t255513.none()) goto L255511; get(t255513, NM(1195), SITE(164620)); }); if (t255514.none()) goto L255511; get(t255514, NM(207), SITE(164621)); }); L255511: t255512; })) ? ({ const Value t255510[] = {get(get(ve_107665, NM(1195), SITE(164618)), NM(207), SITE(164619))}; call(G.within_349, undefined, t255510, uint32_t(1)); }) : null); set(self, NM(756), t255515, SITE(164622)); t255515; });
}
} else {
{
Value R6_107733 = get(self, NM(329), SITE(164623)); Value g_107734 = ({ const Value t255520 = ({ Value t255517; t255517 = ({ const Value t255518 = self; const Value t255519 = get(t255518, NM(3851), SITE(164624)); if (t255519.none()) goto L255516; call(t255519, t255518, nullptr, uint32_t(0)); }); L255516: t255517; }); truthy(t255520) ? t255520 : Value(object()); }); Value c2_107735 = get(sc_107647, NM(1929), SITE(164625)); Value v_107736 = ({ const Value t255522 = get(t_107620, NM(1519), SITE(164626)); !t255522.none() ? t255522 : Value((num(({ const Value t255521 = get(t_107620, NM(1991), SITE(164627)); truthy(t255521) ? t255521 : Value(0.0); })) / 3.6)); }); Value coat3_107737 = ({ const Value t255527 = rival_107621; !truthy(t255527) ? t255527 : ({ const Value t255524 = rival_107621; Value t255523 = get(t255524, NM(1223), SITE(164628)); if (!truthy(t255523)) { t255523 = ({ const Value t255525[] = {get(rival_107621, NM(83), SITE(164630)), ({ const Value t255526[] = {get(rival_107621, NM(91), SITE(164631))}; call(G.idOf_384, undefined, t255526, uint32_t(1)); })}; call(G.other_387, undefined, t255525, uint32_t(2)); }); set(t255524, NM(1223), t255523, SITE(164629)); } t255523; }); });
(void)({ const Value t255528 = get(ve_107665, NM(502), SITE(164632)); set(R6_107733, NM(502), t255528, SITE(164633)); t255528; });
Value hurt_107738 = ({ const Value t255529 = self; ({ const Value t255530[] = {t_107620, rival_107621, dt_107622, get(R6_107733, NM(103), SITE(164634))}; invoke(t255529, NM(730), SITE(164635), t255530, uint32_t(4)); }); }); Value W9_107739 = (truthy(({ const Value t255535 = ({ const Value t255531 = get(sc_107647, NM(2195), SITE(164637)); !truthy(t255531) ? t255531 : get(sc_107647, NM(702), SITE(164638)); }); truthy(t255535) ? t255535 : ({ Value t255533; t255533 = ({ const Value t255534 = get(self, NM(1563), SITE(164639)); if (t255534.none()) goto L255532; get(t255534, NM(484), SITE(164640)); }); L255532: t255533; }); })) ? get(self, NM(1563), SITE(164636)) : null);
(void)({ const Value t255537 = (truthy(W9_107739) ? ({ const Value t255536 = get(W9_107739, NM(159), SITE(164641)); truthy(t255536) ? t255536 : Value(less(pos_107629, Value(0.0), 0)); }) : Value((less(get(sc_107647, NM(702), SITE(164642)), Value(0.0), 1) && (less(lengthOf(get(sc_107647, NM(200), SITE(164643)), SITE(164644)), Value(0.0), 1) || !!truthy(get(sc_107647, NM(2255), SITE(164645))))))); set(R6_107733, NM(143), t255537, SITE(164646)); t255537; });
if (truthy(({ const Value t255538 = rival_107621; !truthy(t255538) ? t255538 : Value(less(dt_107622, Value(0.0), 1)); }))) {
{
Value o_107747 = ({ const Value t255540 = self; Value t255539 = get(t255540, NM(3850), SITE(164647)); if (!truthy(t255539)) { t255539 = made(SHAPE(2504), {get(rival_107621, NM(1911), SITE(164649)), Value(0.0)}); set(t255540, NM(3850), t255539, SITE(164648)); } t255539; });
if ((std::fabs(({ Value t255541 = get(rival_107621, NM(1911), SITE(164650)); (num(t255541) - num(get(o_107747, NM(124), SITE(164651)))); })) > 30.0)) {
(void)({ const double t255542 = 0.0; set(o_107747, NM(296), Value(t255542), SITE(164652)); t255542; });
} else {
(void)({ const Value t255543 = o_107747; const Value t255545 = get(t255543, NM(296), SITE(164653)); const Value t255546 = add(t255545, Value(({ double t255549 = ({ double t255548 = (({ Value t255547 = get(rival_107621, NM(1911), SITE(164654)); (num(t255547) - num(get(o_107747, NM(124), SITE(164655)))); }) / num(dt_107622)); (t255548 - num(get(o_107747, NM(296), SITE(164656)))); }); (t255549 * Jmin(1.0, (num(dt_107622) * 8.0))); }))); set(t255543, NM(296), t255546, SITE(164657)); t255546; });
}
(void)({ const double t255552 = ((({ Value t255551 = get(o_107747, NM(296), SITE(164658)); less(t255551, Value((num(({ const Value t255550 = get(o_107747, NM(4), SITE(164659)); !t255550.none() ? t255550 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_107621, NM(1911), SITE(164660)), FIN_107627, 1)) ? 1.0 : 0.0); set(self, NM(3853), Value(t255552), SITE(164661)); t255552; });
(void)({ const Value t255553 = get(o_107747, NM(296), SITE(164662)); set(o_107747, NM(4), t255553, SITE(164663)); t255553; });
(void)({ const Value t255554 = get(rival_107621, NM(1911), SITE(164664)); set(o_107747, NM(124), t255554, SITE(164665)); t255554; });
}
}
Value dead2_107740 = ({ const Value t255555 = W9_107739; !truthy(t255555) ? t255555 : Value(less(get(get(W9_107739, NM(124), SITE(164666)), NM(1990), SITE(164667)), Value(0.12), 1)); }); Value st6_107741 = made(SHAPE(2505), {({ double t255557 = ({ Value t255556 = add(get(R6_107733, NM(103), SITE(164668)), pos_107629); (num(t255556) - (num(lengthOf(a2_107651, SITE(164669))) / 2.0)); }); add(Value(t255557), (truthy(W9_107739) ? get(get(W9_107739, NM(124), SITE(164670)), NM(642), SITE(164671)) : Value(0.0))); }), v_107736, get(ve_107665, NM(502), SITE(164672)), get(get(self, NM(3845), SITE(164673)), NM(488), SITE(164674)), get(self, NM(83), SITE(164675)), lengthOf(a2_107651, SITE(164676)), Value((({ Value t255558 = get(t_107620, NM(449), SITE(164677)); equal(t255558, ({ 0.0; undefined; })); }) || less(get(t_107620, NM(449), SITE(164678)), Value(0.0), 1))), ({ const Value t255559 = sc_107647; ({ const Value t255560[] = {t_107620, get(R6_107733, NM(103), SITE(164679)), ({ const Value t255564 = ({ Value t255562; t255562 = get(({ const Value t255563 = get(ride6_107668, NM(1502), SITE(164680)); if (t255563.none()) goto L255561; get(t255563, NM(1186), SITE(164681)); }), NM(271), SITE(164682)); L255561: t255562; }); truthy(t255564) ? t255564 : Value(0.0); })}; invoke(t255559, NM(184), SITE(164683), t255560, uint32_t(3)); }); }), mo_107650, ({ const Value t255565 = get(sc_107647, NM(197), SITE(164684)); !truthy(t255565) ? t255565 : made(SHAPE(2506), {(truthy(dead2_107740) ? Value(0.0) : get(get(sc_107647, NM(197), SITE(164685)), NM(433), SITE(164686))), (truthy(dead2_107740) ? Value(0.0) : get(get(sc_107647, NM(197), SITE(164687)), NM(227), SITE(164688))), get(get(sc_107647, NM(197), SITE(164689)), NM(392), SITE(164690)), get(get(sc_107647, NM(197), SITE(164691)), NM(158), SITE(164692))}); }), made(SHAPE(2507), {get(ve_107665, NM(234), SITE(164693)), ({ const Value t255566 = get(t_107620, NM(1912), SITE(164694)); truthy(t255566) ? t255566 : Value(0.0); }), ({ const Value t255567 = get(t_107620, NM(574), SITE(164695)); truthy(t255567) ? t255567 : Value(0.0); }), ({ const Value t255568 = get(t_107620, NM(1910), SITE(164696)); truthy(t255568) ? t255568 : Value(0.0); }), get(self, NM(1894), SITE(164697)), cheer_107666, pos_107629, (help_107664 ? get(self, NM(1923), SITE(164698)) : null), (truthy(({ const Value t255569 = c2_107735; !truthy(t255569) ? t255569 : Value(!truthy(get(c2_107735, NM(2324), SITE(164699)))); })) ? c2_107735 : null), ({ const Value t255574 = rival_107621; !truthy(t255574) ? t255574 : made(SHAPE(2508), {get(rival_107621, NM(1563), SITE(164700)), get(rival_107621, NM(83), SITE(164701)), coat3_107737, get(rival_107621, NM(1911), SITE(164702)), ({ const Value t255573 = ({ Value t255571; t255571 = ({ const Value t255572 = get(self, NM(3850), SITE(164703)); if (t255572.none()) goto L255570; get(t255572, NM(296), SITE(164704)); }); L255570: t255571; }); truthy(t255573) ? t255573 : Value(0.0); }), get(self, NM(3853), SITE(164705))}); })})});
double B14_107742 = (H7_107643 + 4.0); double was_107743 = (less(w_107624, Value(B14_107742), 1) ? (B14_107742 * 0.86) : (num(w_107624) * 0.76)); double lens0_107744 = Jmin((was_107743 * 1.25), (num(w_107624) * 0.76)); Value far8_107745 = made(SHAPE(2509), {Value(lens0_107744), Value((1.0 - (((((less(w_107624, Value(B14_107742), 1) ? 0.64 : 0.6) * B14_107742) * lens0_107744) / was_107743) / num(h4_107625))))});
if ((less(get(f3_107630, NM(159), SITE(164706)), Value(200.0), 1) && !truthy(get(g_107734, NM(1456), SITE(164707))))) {
{
double low9_107748 = ((num(get(f3_107630, NM(159), SITE(164708))) - 6.0) - high4_107642);
(void)({ const double t255575 = Jmin((lens0_107744 * 0.92), (low9_107748 * 0.5)); set(far8_107745, NM(3842), Value(t255575), SITE(164709)); t255575; });
(void)({ const double t255578 = ({ double t255577 = (low9_107748 - ({ Value t255576 = get(far8_107745, NM(3842), SITE(164710)); (num(t255576) * G.TYRE2_5117); })); (t255577 / (num(h4_107625) - high4_107642)); }); set(far8_107745, NM(579), Value(t255578), SITE(164711)); t255578; });
}
} else {
if (!truthy(get(g_107734, NM(1456), SITE(164712)))) {
{
double box11_107749 = (num(h4_107625) - high4_107642); double low9_107750 = ((box11_107749 - num(get(f3_107630, NM(434), SITE(164713)))) - Jmax(22.0, (box11_107749 * 0.07)));
(void)({ const double t255579 = Jmin(num(get(far8_107745, NM(3842), SITE(164714))), (low9_107750 * 0.56)); set(far8_107745, NM(3842), Value(t255579), SITE(164715)); t255579; });
(void)({ const double t255582 = ({ Value t255581 = get(far8_107745, NM(579), SITE(164716)); Jmin(num(t255581), ((low9_107750 - ({ Value t255580 = get(far8_107745, NM(3842), SITE(164717)); (num(t255580) * G.TYRE2_5117); })) / box11_107749)); }); set(far8_107745, NM(579), Value(t255582), SITE(164718)); t255582; });
}
}
}
(void)({ const Value t255583 = x_107623; invoke(t255583, NM(35), SITE(164719), nullptr, uint32_t(0)); });
(void)({ const Value t255584 = x_107623; invoke(t255584, NM(119), SITE(164720), nullptr, uint32_t(0)); });
(void)({ const Value t255585 = x_107623; ({ const Value t255586[] = {Value(0.0), Value(high4_107642), w_107624, Value((num(hh_107626) - high4_107642))}; invoke(t255585, NM(120), SITE(164721), t255586, uint32_t(4)); }); });
(void)({ const Value t255587 = x_107623; invoke(t255587, NM(121), SITE(164722), nullptr, uint32_t(0)); });
Value lit33_107746 = ({ const Value t255588 = ride6_107668; ({ const Value t255589[] = {x_107623, made(SHAPE(2510), {Value(0.0), Value(high4_107642), w_107624, Value((num(h4_107625) - high4_107642)), get(get(self, NM(103), SITE(164723)), NM(394), SITE(164724))}), st6_107741, ({ Obj* t255590 = object(16); copyInto(t255590, (over25_107633 ? far8_107745 : Value(object()))); t255590->put(NM(434), get(f3_107630, NM(434), SITE(164725))); t255590->put(NM(191), Value(({ double t255594 = (((equal(get(g_107734, NM(1456), SITE(164727)), Value(2.0)) && less(get(G.HUD_71, NM(551), SITE(164728)), Value(3.0), 0)) && less(get(f3_107630, NM(159), SITE(164729)), Value(200.0), 1)) ? ((num(h4_107625) - num(get(f3_107630, NM(159), SITE(164726)))) + 14.0) : 0.0); Jmax(t255594, num(({ Value t255593 = add(Value(6.0), get(f3_107630, NM(434), SITE(164730))); add(t255593, (equal(get(g_107734, NM(1456), SITE(164734)), Value(2.0)) ? ({ const Value t255592 = ({ const Value t255591[] = {Value(1.0)}; call(G.stoop_70, undefined, t255591, uint32_t(1)); }); truthy(t255592) ? t255592 : Value(((over25_107633 && (equal(get(G.HUD_71, NM(551), SITE(164732)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(164733)), Value(2.0)))) ? (less(global(NM(10), SITE(164731)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t255590->put(NM(735), Value((over25_107633 && less(get(G.HUD_71, NM(551), SITE(164735)), Value(2.0), 1)))); t255590->put(NM(1563), (on14_107648 ? get(self, NM(1563), SITE(164736)) : null)); t255590->put(NM(2226), hurt_107738); t255590->put(NM(1456), ({ const Value t255595 = get(g_107734, NM(1456), SITE(164737)); truthy(t255595) ? t255595 : Value(0.0); })); t255590->put(NM(174), t_107620); t255590->put(NM(2431), get(self, NM(1137), SITE(164738))); t255590->put(NM(450), Value(({ Value t255598 = ({ const Value t255596[] = {({ const Value t255597 = get(self, NM(1049), SITE(164739)); truthy(t255597) ? t255597 : Value(0.0); })}; call(G.ease12_5113, undefined, t255596, uint32_t(1)); }); (num(t255598) * (truthy(wide4_107631) ? 0.4 : 1.0)); }))); t255590->put(NM(62), wide4_107631); t255590->put(NM(680), Value(1.0)); t255590->put(NM(175), Value(function(w18187, "floor", 0, {f3_107630}, 2))); t255590->put(NM(260), get(f3_107630, NM(260), SITE(164740))); t255590->put(NM(66), Value((truthy(({ const Value t255600 = ({ const Value t255599 = get(sc_107647, NM(197), SITE(164741)); !truthy(t255599) ? t255599 : Value(!truthy(dead2_107740)); }); !truthy(t255600) ? t255600 : Value((less(get(get(sc_107647, NM(197), SITE(164742)), NM(433), SITE(164743)), Value(0.3), 1) || less(get(get(sc_107647, NM(197), SITE(164744)), NM(227), SITE(164745)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t255590->put(NM(2437), get(self, NM(2437), SITE(164746))); Value{t255590}; }), flat12_107667}; invoke(t255588, NM(451), SITE(164747), t255589, uint32_t(5)); }); });
if (truthy(({ Value t255602; t255602 = ({ const Value t255603 = lit33_107746; if (t255603.none()) goto L255601; get(t255603, NM(189), SITE(164748)); }); L255601: t255602; }))) {
(void)({ const Value t255605 = ({ const Value t255604[] = {get(lit33_107746, NM(189), SITE(164749))}; call(G.within_349, undefined, t255604, uint32_t(1)); }); set(self, NM(756), t255605, SITE(164750)); t255605; });
}
if (less(get(self, NM(2437), SITE(164751)), Value(0.01), 1)) {
(void)({ const Value t255606 = self; const Value t255608 = get(t255606, NM(2437), SITE(164752)); const double t255609 = (num(t255608) * (1.0 - (num(dt_107622) * 3.0))); set(t255606, NM(2437), Value(t255609), SITE(164753)); t255609; });
}
if (truthy(({ const Value t255623 = ({ const Value t255615 = ({ const Value t255614 = ({ const Value t255613 = ({ const Value t255612 = get(ride6_107668, NM(2630), SITE(164754)); !truthy(t255612) ? t255612 : ({ const bool t255611 = !truthy(get(G.HUD_71, NM(551), SITE(164755))); t255611 ? Value(t255611) : ({ const Value t255610 = get(G.HUD_71, NM(147), SITE(164756)); !truthy(t255610) ? t255610 : Value((mapH_107634 > 0.0)); }); }); }); !truthy(t255613) ? t255613 : rival_107621; }); !truthy(t255614) ? t255614 : Value((std::fabs((num(get(rival_107621, NM(1911), SITE(164757))) - num(pos_107629))) > 25.0)); }); !truthy(t255615) ? t255615 : Value(less(get(t_107620, NM(1912), SITE(164758)), Value(3.0), 0)); }); !truthy(t255623) ? t255623 : Value(!truthy(({ const Value t255622 = ({ const bool t255618 = !truthy(wide4_107631); !t255618 ? Value(t255618) : ({ const Value t255616 = get(get(global(NM(5), SITE(164759)), NM(6), SITE(164760)), NM(18), SITE(164761)); ({ const Value t255617[] = {TX(5117)}; invoke(t255616, NM(2082), SITE(164762), t255617, uint32_t(1)); }); }); }); !truthy(t255622) ? t255622 : Value(({ Value t255621 = add(sky3_107645, Value(26.0)); less(t255621, ({ const Value t255619 = ride6_107668; ({ const Value t255620[] = {Value(0.0), Value((num(w_107624) * 0.5))}; invoke(t255619, NM(1959), SITE(164763), t255620, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t255625 = ({ const Value t255624[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t255624, uint32_t(2)); }); set(x_107623, NM(26), t255625, SITE(164764)); t255625; });
Value s2_107751 = glue({get(rival_107621, NM(91), SITE(164765)), TX(67), ({ const Value t255626 = Value(std::fabs((num(get(rival_107621, NM(1911), SITE(164766))) - num(pos_107629)))); ({ const Value t255627[] = {Value(0.0)}; invoke(t255626, NM(437), SITE(164767), t255627, uint32_t(1)); }); }), TX(14089), (less(get(rival_107621, NM(1911), SITE(164768)), pos_107629, 0) ? TX(2906) : TX(2903))});
(void)({ const Value t255628 = ve_107665; ({ const Value t255629[] = {x_107623, s2_107751, add(get(f3_107630, NM(3854), SITE(164769)), Value(8.0)), add(sky3_107645, Value((truthy(wide4_107631) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(164770))}; invoke(t255628, NM(39), SITE(164771), t255629, uint32_t(5)); }); });
}
}
(void)({ const Value t255630 = x_107623; invoke(t255630, NM(40), SITE(164772), nullptr, uint32_t(0)); });
}
}
{
Value c2_107752 = ({ const Value t255632 = self; Value t255631 = get(t255632, NM(1063), SITE(164773)); if (!truthy(t255631)) { t255631 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t255632, NM(1063), t255631, SITE(164774)); } t255631; }); Value K2_107753 = ({ Value t255634; t255634 = ({ const Value t255635 = ve_107665; if (t255635.none()) goto L255633; get(t255635, NM(1195), SITE(164775)); }); L255633: t255634; }); Value B14_107754 = made(SHAPE(2510), {Value(0.0), Value(high4_107642), w_107624, Value((num(h4_107625) - high4_107642)), get(get(self, NM(103), SITE(164776)), NM(394), SITE(164777))});
if (less(({ const Value t255636 = c2_107752; ({ const Value t255637[] = {({ const Value t255642 = ({ const Value t255638 = get(self, NM(1849), SITE(164778)); !truthy(t255638) ? t255638 : Value(!truthy(get(get(self, NM(3845), SITE(164779)), NM(2592), SITE(164780)))); }); !truthy(t255642) ? t255642 : Value(!truthy(({ Value t255640; t255640 = ({ const Value t255641 = get(self, NM(329), SITE(164781)); if (t255641.none()) goto L255639; get(t255641, NM(143), SITE(164782)); }); L255639: t255640; }))); }), ride6_107668, ({ const Value t255644 = get(t_107620, NM(1519), SITE(164783)); !t255644.none() ? t255644 : Value((num(({ const Value t255643 = get(t_107620, NM(1991), SITE(164784)); truthy(t255643) ? t255643 : Value(0.0); })) / 3.6)); }), dt_107622}; invoke(t255636, NM(681), SITE(164785), t255637, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t255645 = c2_107752; ({ const Value t255646[] = {x_107623, B14_107754, ({ Value t255648; t255648 = ({ const Value t255649 = K2_107753; if (t255649.none()) goto L255647; get(t255649, NM(207), SITE(164786)); }); L255647: t255648; }), ({ Value t255651; t255651 = ({ const Value t255652 = ve_107665; if (t255652.none()) goto L255650; get(t255652, NM(1420), SITE(164787)); }); L255650: t255651; }), ({ const Value t255656 = ({ Value t255654; t255654 = ({ const Value t255655 = ride6_107668; if (t255655.none()) goto L255653; get(t255655, NM(579), SITE(164788)); }); L255653: t255654; }); !t255656.none() ? t255656 : Value((truthy(wide4_107631) ? 0.32 : 0.5)); })}; invoke(t255645, NM(451), SITE(164789), t255646, uint32_t(5)); }); });
}
}
bool cab3_107669 = (!!truthy(({ Value t255658; t255658 = ({ const Value t255659 = ride6_107668; if (t255659.none()) goto L255657; get(t255659, NM(2630), SITE(164790)); }); L255657: t255658; })) && equal(({ Value t255661; t255661 = get(({ const Value t255662 = self; const Value t255663 = get(t255662, NM(3851), SITE(164791)); if (t255663.none()) goto L255660; call(t255663, t255662, nullptr, uint32_t(0)); }), NM(1456), SITE(164792)); L255660: t255661; }), Value(2.0)));
if (truthy(wide4_107631)) {
{
Value q2_107755 = ({ const Value t255664 = x_107623; ({ const Value t255665[] = {Value(0.0), Value((num(h4_107625) * 0.56)), Value(0.0), h4_107625}; invoke(t255664, NM(301), SITE(164793), t255665, uint32_t(4)); }); });
(void)({ const Value t255666 = q2_107755; ({ const Value t255667[] = {Value(0.0), TX(5445)}; invoke(t255666, NM(45), SITE(164794), t255667, uint32_t(2)); }); });
(void)({ const Value t255668 = q2_107755; ({ const Value t255669[] = {Value(0.24), glue({TX(21), (cab3_107669 ? Value(0.0) : ({ Value t255670 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t255670, get(G.HUD_71, NM(551), SITE(164795))); })), TX(22)})}; invoke(t255668, NM(45), SITE(164796), t255669, uint32_t(2)); }); });
(void)({ const Value t255671 = q2_107755; ({ const Value t255672[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_71, NM(551), SITE(164798)), Value(2.0), 1) ? Value(0.0) : (cab3_107669 ? Value(0.3) : ({ Value t255673 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t255673, get(G.HUD_71, NM(551), SITE(164797))); }))), TX(22)})}; invoke(t255671, NM(45), SITE(164799), t255672, uint32_t(2)); }); });
(void)({ const Value t255674 = q2_107755; set(x_107623, NM(27), t255674, SITE(164800)); t255674; });
(void)({ const Value t255675 = x_107623; ({ const Value t255676[] = {Value(0.0), Value((num(h4_107625) * 0.56)), w_107624, Value((num(h4_107625) * 0.44))}; invoke(t255675, NM(46), SITE(164801), t255676, uint32_t(4)); }); });
Value u_107756 = ({ const Value t255677 = x_107623; ({ const Value t255678[] = {Value(0.0), Value(0.0), Value(0.0), sky3_107645}; invoke(t255677, NM(301), SITE(164802), t255678, uint32_t(4)); }); });
(void)({ const Value t255679 = u_107756; ({ const Value t255680[] = {Value(0.0), TX(14090)}; invoke(t255679, NM(45), SITE(164803), t255680, uint32_t(2)); }); });
(void)({ const Value t255681 = u_107756; ({ const Value t255682[] = {Value(1.0), TX(5445)}; invoke(t255681, NM(45), SITE(164804), t255682, uint32_t(2)); }); });
(void)({ const Value t255683 = u_107756; set(x_107623, NM(27), t255683, SITE(164805)); t255683; });
(void)({ const Value t255684 = x_107623; ({ const Value t255685[] = {Value(0.0), Value(0.0), w_107624, sky3_107645}; invoke(t255684, NM(46), SITE(164806), t255685, uint32_t(4)); }); });
(void)call(map_107640, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t255686[] = {({ Value t255688; t255688 = get(({ const Value t255689 = self; const Value t255690 = get(t255689, NM(3851), SITE(164807)); if (t255690.none()) goto L255687; call(t255690, t255689, nullptr, uint32_t(0)); }), NM(1456), SITE(164808)); L255687: t255688; }), ride6_107668}; call(G.glare_101, undefined, t255686, uint32_t(2)); });
if (truthy(({ const Value t255692 = ({ const bool t255691 = over25_107633; !t255691 ? Value(t255691) : get(f3_107630, NM(434), SITE(164809)); }); !truthy(t255692) ? t255692 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t255693[] = {x_107623, w_107624, Value(({ double t255694 = ((num(h4_107625) - num(get(f3_107630, NM(434), SITE(164810)))) - 30.0); (t255694 - (60.0 * num(get(G.HUD_71, NM(1444), SITE(164811))))); })), h4_107625, Value(({ double t255695 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1444), SITE(164812))))); (t255695 * num(get(G.EYE_113, NM(36), SITE(164813)))); }))}; call(G.dusk_102, undefined, t255693, uint32_t(5)); });
}
if (over25_107633) {
{
Value q2_107757 = ({ const Value t255696 = x_107623; ({ const Value t255697[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t255698 = add(get(f3_107630, NM(13), SITE(164814)), Value(34.0)); (num(t255698) * (0.35 + (0.3 * num(veil4_107636)))); }))}; invoke(t255696, NM(301), SITE(164815), t255697, uint32_t(4)); }); });
(void)({ const Value t255699 = q2_107757; ({ const Value t255700[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_107636)))), TX(22)})}; invoke(t255699, NM(45), SITE(164816), t255700, uint32_t(2)); }); });
(void)({ const Value t255701 = q2_107757; ({ const Value t255702[] = {Value(1.0), TX(5445)}; invoke(t255701, NM(45), SITE(164817), t255702, uint32_t(2)); }); });
(void)({ const Value t255703 = q2_107757; set(x_107623, NM(27), t255703, SITE(164818)); t255703; });
(void)({ const Value t255704 = x_107623; ({ const Value t255705[] = {Value(0.0), Value(0.0), w_107624, add(get(f3_107630, NM(13), SITE(164819)), Value(34.0))}; invoke(t255704, NM(46), SITE(164820), t255705, uint32_t(4)); }); });
(void)call(map_107640, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_71, NM(551), SITE(164821)), Value(3.0), 0) && !truthy(call(G.few_83, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t255706 = self; ({ const Value t255707[] = {x_107623, t_107620, w_107624, h4_107625, Value(cab3_107669), ({ const Value t255710 = menus_107632; !truthy(t255710) ? t255710 : ({ const Value t255708 = get(get(global(NM(5), SITE(164822)), NM(6), SITE(164823)), NM(18), SITE(164824)); ({ const Value t255709[] = {TX(1949)}; invoke(t255708, NM(2082), SITE(164825), t255709, uint32_t(1)); }); }); })}; invoke(t255706, NM(191), SITE(164826), t255707, uint32_t(6)); }); });
}
}
}
(void)({ const Value t255711 = null; set(self, NM(2514), t255711, SITE(164827)); t255711; });
if ((less(get(t_107620, NM(1912), SITE(164828)), Value(2.0), 2) && less(pos_107629, Value(40.0), 0))) {
(void)({ const Value t255712 = self; ({ const Value t255713[] = {x_107623, add((truthy(wide4_107631) ? get(f3_107630, NM(3854), SITE(164829)) : (truthy(get(f3_107630, NM(280), SITE(164831))) ? get(f3_107630, NM(117), SITE(164830)) : Value(6.0))), Value(4.0)), Value((num(w_107624) - num((truthy(wide4_107631) ? get(f3_107630, NM(1675), SITE(164832)) : (truthy(get(f3_107630, NM(280), SITE(164834))) ? add(get(f3_107630, NM(61), SITE(164833)), Value(4.0)) : Value(12.0)))))), add(sky3_107645, Value((truthy(tall2_107644) ? 8.0 : 2.0))), Value(Jmin((H7_107643 - 6.0), (truthy(wide4_107631) ? 152.0 : (truthy(tall2_107644) ? 178.0 : 124.0)))), t_107620, rival_107621, pos_107629, w_107624, h4_107625}; invoke(t255712, NM(574), SITE(164835), t255713, uint32_t(10)); }); });
}
(void)({ const Value t255714 = self; ({ const Value t255715[] = {f3_107630, (truthy(({ const Value t255722 = ({ const Value t255718 = wide4_107631; truthy(t255718) ? t255718 : Value(less(get(t_107620, NM(1912), SITE(164838)), Value(1.0), 1)); }); truthy(t255722) ? t255722 : Value(!truthy(({ Value t255720; t255720 = ({ const Value t255721 = ride6_107668; if (t255721.none()) goto L255719; get(t255721, NM(2630), SITE(164839)); }); L255719: t255720; }))); })) ? null : ({ const Value t255716 = self; ({ const Value t255717[] = {get(ride6_107668, NM(1502), SITE(164836)), Value(high4_107642), w_107624, hh_107626}; invoke(t255716, NM(3404), SITE(164837), t255717, uint32_t(4)); }); }))}; invoke(t255714, NM(2183), SITE(164840), t255715, uint32_t(2)); }); });
Value bar4_107670 = ({ const Value t255731 = ({ const Value t255730 = ({ const Value t255727 = ({ const Value t255724 = ({ const Value t255723 = wide4_107631; !truthy(t255723) ? t255723 : Value(less(w_107624, Value(700.0), 0)); }); !truthy(t255724) ? t255724 : Value(less(get(G.HUD_71, NM(551), SITE(164841)), Value(2.0), 1)); }); !truthy(t255727) ? t255727 : ({ const Value t255725 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255726[] = {get(self, NM(495), SITE(164842))}; invoke(t255725, NM(443), SITE(164843), t255726, uint32_t(1)); }); }); }); !truthy(t255730) ? t255730 : ({ const Value t255728 = get(get(global(NM(5), SITE(164844)), NM(6), SITE(164845)), NM(18), SITE(164846)); ({ const Value t255729[] = {TX(5117)}; invoke(t255728, NM(2082), SITE(164847), t255729, uint32_t(1)); }); }); }); !truthy(t255731) ? t255731 : get(self, NM(1595), SITE(164848)); }); double Yb_107671 = (num(h4_107625) - num((truthy(get(f3_107630, NM(137), SITE(164850))) ? Value(12.0) : get(f3_107630, NM(1173), SITE(164849))))); Value Xb_107672 = (truthy(bar4_107670) ? add(({ const Value t255732 = get(self, NM(1595), SITE(164851)); ({ const Value t255733[] = {Value((num(w_107624) * 0.5)), Value((Yb_107671 - 64.0)), Value((num(w_107624) - num(get(f3_107630, NM(61), SITE(164852))))), Value(Yb_107671), Value(1.0)}; invoke(t255732, NM(735), SITE(164853), t255733, uint32_t(5)); }); }), Value(6.0)) : Value(0.0));
Value say6_107673 = (!truthy(wide4_107631) ? null : (truthy(({ const Value t255743 = bar4_107670; !truthy(t255743) ? t255743 : Value((((num(w_107624) - num(get(f3_107630, NM(61), SITE(164875)))) - num(Xb_107672)) > 90.0)); })) ? made(SHAPE(2511), {Xb_107672, Value(((num(w_107624) - num(get(f3_107630, NM(61), SITE(164854)))) - num(Xb_107672))), Value(Yb_107671), Value(((num(w_107624) - num(get(f3_107630, NM(61), SITE(164855)))) - num(Xb_107672)))}) : (truthy(({ const bool t255742 = less(get(G.HUD_71, NM(551), SITE(164873)), Value(2.0), 1); !t255742 ? Value(t255742) : get(f3_107630, NM(137), SITE(164874)); })) ? ({ const Value t255734 = self; ({ const Value t255735[] = {get(f3_107630, NM(117), SITE(164856)), Value((num(w_107624) - num(get(f3_107630, NM(61), SITE(164857))))), Value((num(h4_107625) - 12.0)), get(f3_107630, NM(58), SITE(164858))}; invoke(t255734, NM(49), SITE(164859), t255735, uint32_t(4)); }); }) : (less(get(G.HUD_71, NM(551), SITE(164872)), Value(2.0), 1) ? made(SHAPE(2512), {Value((num(w_107624) * 0.25)), Value((num(w_107624) * 0.5)), Value((num(h4_107625) - num((truthy(get(f3_107630, NM(260), SITE(164861))) ? Value(12.0) : get(f3_107630, NM(1173), SITE(164860))))))}) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ const Value t255736 = self; ({ const Value t255737[] = {get(f3_107630, NM(117), SITE(164862)), Value((num(w_107624) - num(get(f3_107630, NM(61), SITE(164863))))), Value((num(h4_107625) - num(get(f3_107630, NM(1173), SITE(164864))))), get(f3_107630, NM(58), SITE(164865))}; invoke(t255736, NM(49), SITE(164866), t255737, uint32_t(4)); }); }) : ({ const Value t255738 = self; ({ const Value t255739[] = {(truthy(side8_107639) ? Value((num(w_107624) * 0.605)) : get(f3_107630, NM(117), SITE(164867))), Value((num(w_107624) - num(get(f3_107630, NM(61), SITE(164868))))), Value(({ double t255741 = (num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164869)))); (t255741 - num(({ const Value t255740 = get(self, NM(226), SITE(164870)); !t255740.none() ? t255740 : Value(34.0); }))); }))}; invoke(t255738, NM(2949), SITE(164871), t255739, uint32_t(3)); }); }))))));
{
Value T6_107758 = get(self, NM(2514), SITE(164876));
if (truthy(({ const Value t255749 = ({ const Value t255746 = ({ const Value t255744 = say6_107673; !truthy(t255744) ? t255744 : T6_107758; }); !truthy(t255746) ? t255746 : Value(({ double t255745 = (num(get(say6_107673, NM(8), SITE(164877))) - 36.0); less(Value(t255745), element(T6_107758, 3.0), 0); })); }); !truthy(t255749) ? t255749 : Value(({ Value t255748 = ({ Value t255747 = get(say6_107673, NM(7), SITE(164878)); add(t255747, get(say6_107673, NM(4), SITE(164879))); }); less(t255748, Value((num(element(T6_107758, 0.0)) - 8.0)), 1); })); }))) {
{
double r4_107759 = (num(element(T6_107758, 0.0)) - 8.0); Value l_107760 = (truthy(({ const Value t255751 = ({ const Value t255750 = wide4_107631; !truthy(t255750) ? t255750 : Value(less(w_107624, Value(700.0), 0)); }); !truthy(t255751) ? t255751 : get(self, NM(1849), SITE(164882)); })) ? get(say6_107673, NM(7), SITE(164880)) : Value(Jmin(num(get(say6_107673, NM(7), SITE(164881))), (r4_107759 - 200.0))));
(void)(say6_107673 = made(SHAPE(2511), {l_107760, Value((r4_107759 - num(l_107760))), get(say6_107673, NM(8), SITE(164883)), Value((r4_107759 - num(l_107760)))}));
}
}
}
(void)({ Value t255752 = say6_107673; f2(t255752, get(get(self, NM(103), SITE(164884)), NM(605), SITE(164885))); });
if ((!truthy(wide4_107631) && less(get(G.HUD_71, NM(551), SITE(164886)), Value(3.0), 0))) {
{
Value in__107761 = (truthy(({ const Value t255759 = ({ const Value t255754 = get(get(global(NM(5), SITE(164888)), NM(6), SITE(164889)), NM(18), SITE(164890)); ({ const Value t255755[] = {TX(5117)}; invoke(t255754, NM(2082), SITE(164891), t255755, uint32_t(1)); }); }); !truthy(t255759) ? t255759 : ({ Value t255757; t255757 = ({ const Value t255758 = get(self, NM(1595), SITE(164892)); if (t255758.none()) goto L255756; get(t255758, NM(2630), SITE(164893)); }); L255756: t255757; }); })) ? ({ const Value t255753[] = {get(self, NM(1595), SITE(164887)), Value(0.0), w_107624}; call(G.crest_47, undefined, t255753, uint32_t(3)); }) : Value(9999.0)); double top4_107762 = (num(h4_107625) - 50.0); Value m3_107763 = get(self, NM(1891), SITE(164894));
Value T6_107764 = get(self, NM(2514), SITE(164895)); double at__107765 = (less(in__107761, Value(9000.0), 0) ? (truthy(({ const Value t255768 = ({ const Value t255765 = ({ const Value t255762 = ({ const Value t255760 = T6_107764; !truthy(t255760) ? t255760 : Value(!truthy(get(G.HUD_71, NM(551), SITE(164896)))); }); !truthy(t255762) ? t255762 : Value(({ Value t255761 = element(T6_107764, 3.0); less(t255761, Value((num(in__107761) - 28.0)), 1); })); }); !truthy(t255765) ? t255765 : Value(!truthy(({ const Value t255763 = get(get(global(NM(5), SITE(164897)), NM(6), SITE(164898)), NM(18), SITE(164899)); ({ const Value t255764[] = {TX(1949)}; invoke(t255763, NM(2082), SITE(164900), t255764, uint32_t(1)); }); }))); }); !truthy(t255768) ? t255768 : Value(less(({ const Value t255766 = get(self, NM(1595), SITE(164901)); ({ const Value t255767[] = {Value(8.0), Value((num(h4_107625) - 28.0)), Value((num(w_107624) - 8.0)), Value((num(h4_107625) - 4.0)), Value(1.0)}; invoke(t255766, NM(735), SITE(164902), t255767, uint32_t(5)); }); }), Value(8.0), 2)); })) ? (num(h4_107625) - 6.0) : (num(in__107761) - 8.0)) : (truthy(({ const Value t255777 = ({ const Value t255775 = ({ const bool t255774 = !truthy(get(self, NM(1849), SITE(164910))); !t255774 ? Value(t255774) : m3_107763; }); !truthy(t255775) ? t255775 : Value(less(element(m3_107763, 3.0), Value((top4_107762 - 24.0)), 1)); }); !truthy(t255777) ? t255777 : Value(({ Value t255776 = element(m3_107763, 1.0); less(t255776, Value(((crown3_107638 + mapH_107634) + (truthy(get(self, NM(882), SITE(164911))) ? 20.0 : 52.0))), 1); })); })) ? ({ double t255770 = ({ Value t255769 = element(m3_107763, 1.0); (num(t255769) - (truthy(get(G.HUD_71, NM(551), SITE(164903))) ? 8.0 : 4.0)); }); Jmin(t255770, (truthy(get(G.HUD_71, NM(551), SITE(164904))) ? 10000.0 : top4_107762)); }) : (truthy(({ const bool t255773 = !truthy(get(G.HUD_71, NM(551), SITE(164905))); !t255773 ? Value(t255773) : ({ const Value t255771 = get(get(global(NM(5), SITE(164906)), NM(6), SITE(164907)), NM(18), SITE(164908)); ({ const Value t255772[] = {TX(1949)}; invoke(t255771, NM(2082), SITE(164909), t255772, uint32_t(1)); }); }); })) ? (num(h4_107625) - (truthy(menus_107632) ? 2.0 : 43.0)) : top4_107762)));
if (truthy(({ const Value t255778 = get(self, NM(432), SITE(164912)); !truthy(t255778) ? t255778 : m3_107763; }))) {
(void)({ const Value t255779[] = {Value((num(element(m3_107763, 3.0)) - 6.0)), Value((truthy(T6_107764) ? ((num(w_107624) - num(element(T6_107764, 0.0))) + 6.0) : 8.0)), Value((({ Value t255780 = element(m3_107763, 2.0); Jmin(num(t255780), (num(w_107624) * 0.45)); }) + 8.0))}; call(G.tell_46, undefined, t255779, uint32_t(3)); });
} else {
(void)({ const Value t255781[] = {Value(at__107765), Value((truthy(({ const Value t255783 = ({ const Value t255782 = T6_107764; !truthy(t255782) ? t255782 : Value(less(element(T6_107764, 3.0), Value((at__107765 - 20.0)), 1)); }); !truthy(t255783) ? t255783 : Value(less(element(T6_107764, 1.0), Value(at__107765), 0)); })) ? ((num(w_107624) - num(element(T6_107764, 0.0))) + 8.0) : 8.0))}; call(G.tell_46, undefined, t255781, uint32_t(2)); });
}
}
}
return undefined;
}
// line 155346
Value w18193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107796 = c[0]; Value e_107797 = c[1]; Value y_107798 = c[2]; Value m3_107799 = c[3]; 
Value cab3_107800 = ({ const Value t256245 = ({ const Value t256243 = get(get(global(NM(5), SITE(165331)), NM(6), SITE(165332)), NM(18), SITE(165333)); ({ const Value t256244[] = {TX(5117)}; invoke(t256243, NM(2082), SITE(165334), t256244, uint32_t(1)); }); }); !truthy(t256245) ? t256245 : get(self, NM(1595), SITE(165335)); }); Value x_107801 = (truthy(cab3_107800) ? Value(({ double t256248 = (num(e_107797) - 210.0); Jmin(t256248, num(({ const Value t256246 = get(self, NM(1595), SITE(165336)); ({ const Value t256247[] = {l_107796, Value((num(y_107798) - 17.0)), e_107797, y_107798, Value(1.0)}; invoke(t256246, NM(735), SITE(165337), t256247, uint32_t(5)); }); }))); })) : l_107796);
return made(SHAPE(2511), {x_107801, Value((num(e_107797) - num(x_107801))), y_107798, Value((num(e_107797) - num((truthy(m3_107799) ? (truthy(cab3_107800) ? Value(Jmin(num(x_107801), num(({ const Value t256249 = get(self, NM(1595), SITE(165338)); ({ const Value t256250[] = {m3_107799, Value((num(y_107798) - 17.0)), x_107801, y_107798, Value(1.0)}; invoke(t256249, NM(735), SITE(165339), t256250, uint32_t(5)); }); })))) : m3_107799) : x_107801))))});
}
// function 155651
Value w18223(const Call& c) { (void)c;     Value g_107910 = c[0]; 
return ({ const Value t256535 = get(g_107910, NM(1508), SITE(165619)); ({ const Value t256536[] = {Value(function(w18224, "", 1, {}, 2))}; invoke(t256535, NM(16), SITE(165620), t256536, uint32_t(1)); }); });
}
// asked4 156391
Value w18327(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108157 = call(G.friend_5177, undefined, nullptr, uint32_t(0));
return ({ const bool t257307 = (!!truthy(n3_108157) && !G.coming_5175); !t257307 ? Value(t257307) : ({ const Value t257306 = n3_108157; invoke(t257306, NM(1756), SITE(166389), nullptr, uint32_t(0)); }); });
}
// skyBack 158287
Value w18478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_108835 = get(self, NM(484), SITE(168332)); Value t_108836 = get(get(self, NM(60), SITE(168333)), NM(3845), SITE(168334));
(void)({ const Value t259291 = ({ const Value t259290 = null; set(self, NM(484), t259290, SITE(168335)); t259290; }); set(self, NM(602), t259291, SITE(168336)); t259291; });
if (!truthy(o_108835)) {
return undefined;
}
if (({ Value t259292 = get(o_108835, NM(500), SITE(168337)); !equal(t259292, get(t_108836, NM(500), SITE(168338))); })) {
{
(void)({ const Value t259293 = null; set(t_108836, NM(488), t259293, SITE(168339)); t259293; });
return undefined;
}
}
(void)({ const Value t259294 = get(o_108835, NM(140), SITE(168340)); set(t_108836, NM(488), t259294, SITE(168341)); t259294; });
(void)({ const Value t259295 = get(t_108836, NM(2462), SITE(168342)); ({ const Value t259296[] = {get(get(t_108836, NM(76), SITE(168343)), NM(693), SITE(168344)), Value(true)}; invoke(t259295, NM(716), SITE(168345), t259296, uint32_t(2)); }); });
return undefined;
}
// smile 158591
Value w18510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259655 = G.SMILE_5309; ({ const Value t259656[] = {({ const Value t259657[] = {get(self, NM(1137), SITE(168837))}; call(G.bodyOf_127, undefined, t259657, uint32_t(1)); })}; invoke(t259655, NM(84), SITE(168838), t259656, uint32_t(1)); }); });
}
// function 159177
Value w18559(const Call& c) { (void)c;     Value a2_109114 = c[0]; Value b_109115 = c[1]; 
return add(a2_109114, b_109115);
}
// function 159562
Value w18622(const Call& c) { (void)c;     Value e_109291 = c[0]; 
return Value((({ double t261187 = ({ Value t261184 = ({ Value t261181 = ({ const Value t261177 = e_109291; ({ const Value t261178[] = {TX(492)}; invoke(t261177, NM(81), SITE(170250), t261178, uint32_t(1)); }); }); add(t261181, Value((0.5 * num(({ const Value t261179 = e_109291; ({ const Value t261180[] = {Value(700.0)}; invoke(t261179, NM(450), SITE(170251), t261180, uint32_t(1)); }); }))))); }); (num(t261184) * num(({ const Value t261182 = e_109291; ({ const Value t261183[] = {Value((-3.0)), Value(2.0)}; invoke(t261182, NM(651), SITE(170252), t261183, uint32_t(2)); }); }))); }); (t261187 * num(({ const Value t261185 = e_109291; ({ const Value t261186[] = {Value(45.0), Value(265.0)}; invoke(t261185, NM(678), SITE(170253), t261186, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159595
Value w18654(const Call& c) { Globals& G = *now_; (void)c;     Value e_109323 = c[0]; 
return Value(({ double t261457 = ({ double t261455 = ({ Value t261452 = ({ Value t261450 = ({ const Value t261446[] = {e_109323, TX(11888)}; call(G.at16_5326, undefined, t261446, uint32_t(2)); }); add(t261450, Value(({ double t261449 = (truthy(get(e_109323, NM(1441), SITE(170386))) ? 1.0 : 0.0); (t261449 * num(({ const Value t261447 = e_109323; ({ const Value t261448[] = {TX(14440), TX(636), TX(1966)}; invoke(t261447, NM(81), SITE(170387), t261448, uint32_t(3)); }); }))); }))); }); (num(t261452) * num(({ Value t261451 = get(e_109323, NM(607), SITE(170388)); add(t261451, Value((0.6 * num(get(e_109323, NM(426), SITE(170389)))))); }))); }); (t261455 * num(({ const Value t261453 = e_109323; ({ const Value t261454[] = {Value(90.0), Value(262.0)}; invoke(t261453, NM(678), SITE(170390), t261454, uint32_t(2)); }); }))); }); (t261457 * num(({ const Value t261456[] = {get(e_109323, NM(490), SITE(170391)), Value(13.0), Value(18.0)}; call(G.up3_5324, undefined, t261456, uint32_t(3)); }))); }));
}
// function 159628
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value e_109353 = c[0]; 
return Value(({ Value t261666 = ({ const Value t261663[] = {e_109353, TX(14451), TX(2100)}; call(G.at16_5326, undefined, t261663, uint32_t(3)); }); (num(t261666) * ({ double t261665 = ({ double t261664 = (num(get(e_109353, NM(4063), SITE(170488))) * 1.5); (t261664 + (num(get(e_109353, NM(426), SITE(170489))) * 1.2)); }); (t261665 + (0.12 * num(get(e_109353, NM(576), SITE(170490))))); })); }));
}
// function 159708
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value e_109427 = c[0]; 
return Value((({ double t262214 = ({ Value t262212 = ({ const Value t262209 = e_109427; ({ const Value t262210[] = {Value(800.0)}; invoke(t262209, NM(450), SITE(170734), t262210, uint32_t(1)); }); }); (num(t262212) * num(({ Value t262211 = get(e_109427, NM(576), SITE(170735)); add(t262211, get(e_109427, NM(426), SITE(170736))); }))); }); (t262214 * (truthy(({ const Value t262213[] = {e_109427, TX(52), TX(2246), TX(14448)}; call(G.at16_5326, undefined, t262213, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 159871
Value w18861(const Call& c) { (void)c;     Value e_109538 = c[0]; 
return Value(({ double t262767 = ({ double t262764 = ({ bool t262761 = (less(get(e_109538, NM(140), SITE(170998)), Value(1300.0), 1) && less(get(e_109538, NM(140), SITE(170999)), Value(2300.0), 0)); (double(t262761) * num(({ const Value t262759 = e_109538; ({ const Value t262760[] = {TX(14439), TX(2054)}; invoke(t262759, NM(81), SITE(171000), t262760, uint32_t(2)); }); }))); }); (t262764 * num(({ Value t262763 = ({ Value t262762 = get(e_109538, NM(4063), SITE(171001)); add(t262762, get(e_109538, NM(426), SITE(171002))); }); add(t262763, Value((0.3 * num(get(e_109538, NM(576), SITE(171003)))))); }))); }); (t262767 * num(({ const Value t262765 = e_109538; ({ const Value t262766[] = {Value(95.0), Value(190.0)}; invoke(t262765, NM(678), SITE(171004), t262766, uint32_t(2)); }); }))); }));
}
// function 159979
Value w18979(const Call& c) { (void)c;     Value e_109656 = c[0]; 
return Value((equal(get(e_109656, NM(673), SITE(171463)), TX(273)) ? 0.8 : (equal(get(e_109656, NM(673), SITE(171462)), TX(2295)) ? 0.6 : (equal(get(e_109656, NM(673), SITE(171461)), TX(601)) ? 0.5 : 0.0))));
}
// function 161221
Value w19126(const Call& c) { (void)c;     Value r4_110210 = c[0]; 
return (truthy(get(r4_110210, NM(1328), SITE(173462))) ? ({ const Value t265702 = r4_110210; invoke(t265702, NM(4030), SITE(173461), nullptr, uint32_t(0)); }) : null);
}
// clamp26 162394
Value w19312(const Call& c) { (void)c;     Value x_110844 = c[0]; Value t267620 = c[1]; if (t267620.undef()) t267620 = Value(0.0); Value a2_110845 = t267620; Value t267621 = c[2]; if (t267621.undef()) t267621 = Value(1.0); Value b_110846 = t267621; 
return (less(x_110844, a2_110845, 0) ? a2_110845 : (less(x_110844, b_110846, 1) ? b_110846 : x_110844));
}
// sweeps 162691
Value w19331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_110927 = c[0]; 
Value B14_110928 = get(get(self, NM(2202), SITE(175519)), NM(365), SITE(175520));
{ double i_110929 = 0.0;
for (; ({ double t267928 = i_110929; less(Value(t267928), lengthOf(B14_110928, SITE(175521)), 0); }); (void)(i_110929 = (i_110929 + 11.0))) {
if (((less(element(B14_110928, (i_110929 + 9.0)), Value(0.0), 1) && less(element(B14_110928, (i_110929 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t267929 = element(B14_110928, i_110929); (num(t267929) - num(get(m3_110927, NM(7), SITE(175522)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t267932 = i_110929; ({ const double t267931 = ({ double t267930 = (num(get(m3_110927, NM(7), SITE(175523))) - 0.5); (t267930 - (chance() * 0.16)); }); put(B14_110928, Value(t267932), Value(t267931)); t267931; }); });
(void)({ double t267934 = (i_110929 + 1.0); ({ const double t267933 = (0.02 + (chance() * 0.1)); put(B14_110928, Value(t267934), Value(t267933)); t267933; }); });
(void)({ const double t267935 = 3.0; put(B14_110928, Value((i_110929 + 9.0)), Value(t267935)); t267935; });
}
}
} }
return undefined;
}
// P15 163037
Value w19351(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_111083 = c.fn->held_()[0]; const Value w_111075 = c.fn->held_()[1]; const double max13_111081 = num(c.fn->held_()[2]); const double y12_111084 = num(c.fn->held_()[3]); const double H7_111085 = num(c.fn->held_()[4]); const Value tops2_111080 = c.fn->held_()[5];  Value r4_111096 = c[0]; Value v_111097 = c[1]; Value n3_111098 = c[2]; 
return listed({add(x02_111083, Value(({ double t268458 = (num(w_111075) - 12.0); (t268458 * num(({ const Value t268457[] = {Value((num(r4_111096) / max13_111081))}; call(G.clamp26_5401, undefined, t268457, uint32_t(1)); }))); }))), Value((y12_111084 - (H7_111085 * num(({ const Value t268459[] = {Value(({ Value t268462 = ({ const Value t268460 = G.U_21; ({ const Value t268461[] = {(truthy(n3_111098) ? TX(2826) : TX(2823)), v_111097}; invoke(t268460, NM(267), SITE(175887), t268461, uint32_t(2)); }); }); (num(t268462) / num(element(tops2_111080, n3_111098))); }))}; call(G.clamp26_5401, undefined, t268459, uint32_t(1)); })))))});
}
// pts3 163064
Value f19354(Value l_111111) { Globals& G = *now_; 
return ({ const Value t268478 = ({ const Value t268476 = ({ const Value t268475[] = {l_111111}; call(G.evened_58, undefined, t268475, uint32_t(1)); }); ({ const Value t268477[] = {Value(function(w19355, "", 2, {}, 2))}; invoke(t268476, NM(16), SITE(175895), t268477, uint32_t(1)); }); }); ({ const Value t268479[] = {Value(function(w19356, "", 1, {}, 2))}; invoke(t268478, NM(70), SITE(175896), t268479, uint32_t(1)); }); });
}
// function 163066
Value w19357(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_111116 = c[0]; Value i_111117 = c[1]; 
return listed({r4_111116, element(get(self, NM(2002), SITE(175897)), i_111117)});
}
// cross 166120
Value w19637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t272324 = get(get(self, NM(3845), SITE(179404)), NM(500), SITE(179405)); ({ const Value t272325[] = {get(get(self, NM(1062), SITE(179406)), NM(103), SITE(179407))}; invoke(t272324, NM(497), SITE(179408), t272325, uint32_t(1)); }); });
}
// function 167982
Value w19816(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0];  Value s2_113387 = c[0]; Value q2_113388 = c[1]; 
return add(s2_113387, f19812(q2_113388, x_113137));
}
// function 168169
Value w19829(const Call& c) { (void)c;     Value q2_113425 = c[0]; 
return ({ const Value t275666[] = {q2_113425, Value(900.0)}; call(global(NM(223), SITE(183172)), undefined, t275666, uint32_t(2)); });
}
// function 168466
Value w19852(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113577 = c.fn->held_()[0];  Value n3_113585 = c[0]; 
return ({ const Value t276014[] = {n3_113585, ({ Value t276017 = get(o_113577, NM(1111), SITE(183429)); element(t276017, ({ const Value t276015 = G.INDEX_5575; ({ const Value t276016[] = {n3_113585}; invoke(t276015, NM(229), SITE(183430), t276016, uint32_t(1)); }); })); })}; call(G.pic2_5580, undefined, t276014, uint32_t(2)); });
}
// learn 169087
Value w19925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_113857 = c[0]; Value held6_113858 = c[1]; 
(void)({ const Value t276715 = done2_113857; set(self, NM(1069), t276715, SITE(184067)); t276715; });
(void)({ const Value t276717 = ({ const Value t276716 = null; set(self, NM(2254), t276716, SITE(184068)); t276716; }); set(self, NM(481), t276717, SITE(184069)); t276717; });
(void)({ const Value t276718 = held6_113858; set(self, NM(1154), t276718, SITE(184070)); t276718; });
return undefined;
}
// constructor 169294
Value w19949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_113927 = c[0]; 
(void)({ const Value t276992 = pad3_113927; set(self, NM(969), t276992, SITE(184332)); t276992; });
(void)({ const double t276993 = 1.0; set(self, NM(449), Value(t276993), SITE(184333)); t276993; });
(void)({ const Value t276994 = Value(array()); set(self, NM(1984), t276994, SITE(184334)); t276994; });
(void)({ const double t276995 = 0.0; set(self, NM(790), Value(t276995), SITE(184335)); t276995; });
(void)({ const double t276997 = ({ const double t276996 = 0.0; set(self, NM(4), Value(t276996), SITE(184336)); t276996; }); set(self, NM(103), Value(t276997), SITE(184337)); t276997; });
(void)({ const Value t276998 = listed({Value(0.0), Value(0.0)}); set(self, NM(2319), t276998, SITE(184338)); t276998; });
(void)({ const Value t276999 = null; set(self, NM(38), t276999, SITE(184339)); t276999; });
(void)({ const double t277000 = 0.0; set(self, NM(282), Value(t277000), SITE(184340)); t277000; });
(void)({ const double t277001 = 0.0; set(self, NM(152), Value(t277001), SITE(184341)); t277001; });
return self;
}
// function 170538
Value w20030(const Call& c) { (void)c;   const Value rows6_114343 = c.fn->held_()[0];  Value q3_114351 = c[0]; Value i_114352 = c[1]; 
(void)({ const Value t278481 = add(i_114352, Value(1.0)); set(q3_114351, NM(1136), t278481, SITE(185995)); t278481; });
(void)({ const Value t278483 = (equal(get(q3_114351, NM(502), SITE(185998)), null) ? null : Value(({ Value t278482 = get(q3_114351, NM(502), SITE(185996)); (num(t278482) - num(get(element(rows6_114343, 0.0), NM(502), SITE(185997)))); }))); set(q3_114351, NM(359), t278483, SITE(185999)); t278483; });
return undefined;
}
// lines 171251
Value w20086(const Call& c) { (void)c;      
return listed({listed({TX(248), TX(15064)}), listed({TX(2), TX(15065)}), listed({TX(3492), TX(15066), TX(15067)}), listed({TX(248), TX(2392)}), listed({TX(2649), TX(15068), TX(15069)}), listed({TX(3492), TX(15070), TX(15067)}), listed({TX(2), TX(15071)}), listed({TX(3492), TX(15072), TX(6779)}), listed({TX(3492), TX(15073), TX(6779)}), listed({TX(2649), TX(15074), TX(14932)}), listed({TX(3492), TX(15075), TX(15076)}), listed({TX(3492), TX(15077), TX(15078)})});
}
// lines 171280
Value w20094(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15094)}), listed({TX(3492), TX(15095), TX(15049)}), listed({TX(3492), TX(15096), TX(15049)}), listed({TX(2), TX(15097)})});
}
// ask 171588
Value w20193(const Call& c) { Globals& G = *now_; (void)c;     Value x_114502 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t278584[] = {x_114502}; call(G.know_5669, undefined, t278584, uint32_t(1)); })) ? listed({TX(3991), TX(15467), TX(15468)}) : listed({TX(15469), TX(15470), TX(15471)})), listed({TX(13891), TX(15472), TX(15473)})})});
}
// ask 171788
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value x_114554 = c[0]; 
return (truthy(({ const Value t278632[] = {x_114554}; call(G.know_5669, undefined, t278632, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2328), TX(15682), TX(15683)}), listed({TX(966), TX(15684), TX(15685)})})}) : null);
}
// sum3 172498
Value w20343(const Call& c) { (void)c;     Value a2_114662 = c[0]; 
return ({ const Value t278720 = a2_114662; ({ const Value t278721[] = {Value(function(w20344, "", 2, {}, 2)), Value(0.0)}; invoke(t278720, NM(132), SITE(186417), t278721, uint32_t(2)); }); });
}
// function 172498
Value w20344(const Call& c) { (void)c;     Value x_114663 = c[0]; Value y_114664 = c[1]; 
return add(x_114663, y_114664);
}
// ok 173447
Value w20546(const Call& c) { (void)c;      
return Value(true);
}
// on 174363
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115325 = c[0]; 
(void)({ const Value t280573[] = {({ const Value t280574 = get(s2_115325, NM(2207), SITE(187781)); truthy(t280574) ? t280574 : get(s2_115325, NM(159), SITE(187782)); }), TX(16210)}; call(G.need2_5896, undefined, t280573, uint32_t(2)); });
if (truthy(({ const Value t280575 = get(s2_115325, NM(159), SITE(187783)); !truthy(t280575) ? t280575 : Value(!truthy(get(s2_115325, NM(2207), SITE(187784)))); }))) {
{
(void)({ const Value t280576[] = {Value(false), TX(16211)}; call(G.need2_5896, undefined, t280576, uint32_t(2)); });
}
}
(void)({ const Value t280577 = null; set(s2_115325, NM(2207), t280577, SITE(187785)); t280577; });
return undefined;
}
// buildPrice 175315
Value w20752(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115434 = c[0]; 
return ({ const Value t280773[] = {Value(({ double t280778 = ({ double t280776 = (num(get(({ Value t280774 = G.CARS6_5720; element(t280774, get(c2_115434, NM(495), SITE(187951))); }), NM(2134), SITE(187952))) * 0.18); (t280776 + (num(get(({ Value t280775 = G.CARS6_5720; element(t280775, get(c2_115434, NM(495), SITE(187953))); }), NM(476), SITE(187954))) * 0.1)); }); (t280778 + (num(get(({ Value t280777 = G.CARS6_5720; element(t280777, get(c2_115434, NM(495), SITE(187955))); }), NM(2264), SITE(187956))) * 0.25)); }))}; call(G.round52_5710, undefined, t280773, uint32_t(1)); });
}
// function 175554
Value w20795(const Call& c) { (void)c;     Value m3_115523 = c[0]; 
return ({ const bool t281057 = !truthy(get(m3_115523, NM(442), SITE(188278))); t281057 ? Value(t281057) : ({ const Value t281055 = regex(TX(16308), ""); ({ const Value t281056[] = {get(m3_115523, NM(442), SITE(188279))}; invoke(t281055, NM(72), SITE(188280), t281056, uint32_t(1)); }); }); });
}
// function 175557
Value w20797(const Call& c) { (void)c;     Value c2_115525 = c[0]; 
return ({ const Value t281059 = get(c2_115525, NM(2133), SITE(188282)); !truthy(t281059) ? t281059 : Value(less(get(get(c2_115525, NM(2133), SITE(188283)), NM(12), SITE(188284)), Value(0.0), 1)); });
}
// function 175557
Value w20800(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115528 = c[0]; 
return ({ const Value t281067[] = {glue({TX(16310), ({ const Value t281068[] = {get(c2_115528, NM(495), SITE(188296))}; call(G.the_5730, undefined, t281068, uint32_t(1)); })}), listed({TX(1563), Value(toStr(get(c2_115528, NM(80), SITE(188297))))}), made(SHAPE(850), {TX(16311)})}; call(G.go_5967, undefined, t281067, uint32_t(3)); });
}
// function 175628
Value w20820(const Call& c) { (void)c;     Value x_115596 = c[0]; 
return element(get(x_115596, NM(2168), SITE(188715)), 0.0);
}
// function 175643
Value w20845(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115632 = c[0]; 
return ({ const Value t281603[] = {c3_115632}; call(G.winterCar_5948, undefined, t281603, uint32_t(1)); });
}
// function 175738
Value w20916(const Call& c) { (void)c;     Value x_115757 = c[0]; 
return element(x_115757, 1.0);
}
// word 176132
Value w21000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_115966 = c[0]; 
Value run9_115967 = get(self, NM(617), SITE(190237));
if ((!truthy(run9_115967) || !equal(get(t_115966, NM(1912), SITE(190238)), Value(1.0)))) {
return null;
}
Value d_115968 = (truthy(get(run9_115967, NM(2196), SITE(190240))) ? ({ const Value t282827 = self; ({ const Value t282828[] = {run9_115967}; invoke(t282827, NM(1069), SITE(190239), t282828, uint32_t(1)); }); }) : Value(0.0)); bool on14_115969 = ({ Value t282829 = get(t_115966, NM(97), SITE(190241)); less(t282829, Value((-(equal(get(run9_115967, NM(574), SITE(190242)), TX(3654)) ? 0.4 : 0.5))), 3); });
return (on14_115969 ? TX(3092) : (((less(d_115968, Value((-0.6)), 0) && less(get(t_115966, NM(97), SITE(190246)), Value(0.0), 0)) && less(get(t_115966, NM(97), SITE(190247)), d_115968, 3)) ? glue({get(get(run9_115967, NM(2196), SITE(190243)), NM(91), SITE(190244)), TX(16743)}) : (equal(get(run9_115967, NM(574), SITE(190245)), TX(3654)) ? TX(5313) : TX(5314))));
}
// function 177016
Value w21089(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_116176 = c.fn->held_()[0]; const Value i_116175 = c.fn->held_()[1]; const Value w_116174 = c.fn->held_()[2]; const Value paper2_116138 = c.fn->held_()[3];  Value p2_116177 = c[0]; 
(void)({ const Value t283397 = get(p2_116177, NM(7), SITE(190855)); invoke(t283397, NM(119), SITE(190856), nullptr, uint32_t(0)); });
{ double q2_116178 = 0.0;
for (; (q2_116178 <= 22.0); (q2_116178 = (q2_116178 + 1.0))) {
{
double e_116179 = ({ double t283399 = (q2_116178 / 22.0); (t283399 * num(G.TAU71_6012)); }); double m3_116180 = (num(r4_116176) * ({ double t283400 = (1.0 + (0.022 * std::sin(num(add(Value((q2_116178 * 5.1)), i_116175))))); (t283400 + (truthy(double(i32(q2_116178) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t283401 = get(p2_116177, NM(7), SITE(190857)); ({ const Value t283402[] = {Value((std::cos(e_116179) * m3_116180)), Value(Jmax(((-num(get(w_116174, NM(61), SITE(190858)))) + 0.004), (std::sin(e_116179) * m3_116180)))}; invoke(t283401, NM(276), SITE(190859), t283402, uint32_t(2)); }); });
}
} }
(void)({ const Value t283403 = get(p2_116177, NM(7), SITE(190860)); invoke(t283403, NM(277), SITE(190861), nullptr, uint32_t(0)); });
(void)({ Value t283407 = get(p2_116177, NM(7), SITE(190863)); ({ const Value t283406 = ({ const Value t283404 = p2_116177; ({ Arr* t283405 = array(5); t283405->push(Value((-num(r4_116176)))); t283405->push(r4_116176); t283405->push(r4_116176); t283405->push(Value((-num(r4_116176)))); spread(t283405, (truthy(paper2_116138) ? listed({listed({Value(0.0), TX(16790)}), listed({Value(0.35), TX(652)}), listed({Value(1.0), TX(6160)})}) : listed({listed({Value(0.0), TX(6083)}), listed({Value(0.6), TX(4782)}), listed({Value(1.0), TX(435)})}))); const Value t283405r = invoke(t283404, NM(127), SITE(190862), t283405->a, uint32_t(t283405->n)); keep(t283405); t283405r; }); }); set(t283407, NM(27), t283406, SITE(190864)); t283406; }); });
(void)({ const Value t283408 = get(p2_116177, NM(7), SITE(190865)); invoke(t283408, NM(204), SITE(190866), nullptr, uint32_t(0)); });
(void)({ const Value t283409 = p2_116177; ({ const Value t283410[] = {Value(1.0), Value(0.008)}; invoke(t283409, NM(190), SITE(190867), t283410, uint32_t(2)); }); });
{ double q2_116181 = 0.0;
for (; (q2_116181 < 7.0); (q2_116181 = (q2_116181 + 1.0))) {
{
Value e_116182 = add(Value((q2_116181 * 0.9)), i_116175);
(void)({ const Value t283412 = p2_116177; ({ const Value t283413[] = {listed({listed({Value(((std::cos(num(e_116182)) * num(r4_116176)) * 0.25)), Value(((std::sin(num(e_116182)) * num(r4_116176)) * 0.25))}), listed({Value(((std::cos(num(add(e_116182, Value(0.25)))) * num(r4_116176)) * 0.82)), Value(((std::sin(num(add(e_116182, Value(0.25)))) * num(r4_116176)) * 0.82))})}), (truthy(paper2_116138) ? TX(16791) : TX(16792)), Value(0.009)}; invoke(t283412, NM(117), SITE(190868), t283413, uint32_t(3)); }); });
}
} }
return undefined;
}
// state 177448
Value w21172(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_6104;
}
// function 178612
Value w21332(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116758 = c[0]; 
const Value t284848 = c2_116758; needObject(t284848); Value P15_116759 = get(t284848, NM(876), SITE(191948)); Value w_116760 = ({ const Value t284849[] = {TX(3159), get(P15_116759, NM(715), SITE(191949))}; construct(G.Way2_6036, t284849, uint32_t(2)); });
(void)({ const Value t284860 = ({ const Value t284858 = ({ const Value t284856 = ({ const Value t284854 = ({ const Value t284852 = ({ const Value t284850 = w_116760; ({ const Value t284851[] = {Value(1.0)}; invoke(t284850, NM(169), SITE(191950), t284851, uint32_t(1)); }); }); ({ const Value t284853[] = {TX(1381), Value(4.2), made(SHAPE(181), {TX(1139)})}; invoke(t284852, NM(1131), SITE(191951), t284853, uint32_t(3)); }); }); ({ const Value t284855[] = {TX(1442), Value(2.0)}; invoke(t284854, NM(1131), SITE(191952), t284855, uint32_t(2)); }); }); ({ const Value t284857[] = {TX(1376), Value(2.4), made(SHAPE(184), {TX(4620), TX(4377)})}; invoke(t284856, NM(1131), SITE(191953), t284857, uint32_t(3)); }); }); ({ const Value t284859[] = {TX(1261), Value(1.4)}; invoke(t284858, NM(1131), SITE(191954), t284859, uint32_t(2)); }); }); invoke(t284860, NM(101), SITE(191955), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116760, NM(174), SITE(191956)), listed({listed({Value(5.6), TX(3159), TX(16949)})}), Value(array()), Value(function(w21333, "at", 1, {w_116760}, 2))});
}
// ALWAYS 178643
Value w21346(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_6189;
}
// function 179140
Value w21413(const Call& c) { (void)c;     Value c2_116848 = c[0]; 
if (!equal(get(get(c2_116848, NM(876), SITE(192163)), NM(1136), SITE(192164)), TX(179))) {
return undefined;
}
for (Walk t285064(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t285064.next();) { const Value t285065 = listOf(t285064.now()); Value n3_116849 = element(t285065, 0.0); Value z_116850 = element(t285065, 1.0);
{
double u_116851 = ({ double t285066 = (num(get(c2_116848, NM(174), SITE(192165))) * 0.11); (t285066 + (num(n3_116849) * 2.1)); }); Value a2_116852 = add(get(get(c2_116848, NM(876), SITE(192166)), NM(186), SITE(192167)), Value((std::sin(u_116851) * 2.4))); double pk_116853 = ((Jmod(num(({ Value t285067 = get(c2_116848, NM(174), SITE(192169)); add(t285067, Value((num(n3_116849) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_116848, NM(174), SITE(192168))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t285068 = get(c2_116848, NM(124), SITE(192170)); ({ const Value t285069[] = {({ const Value t285070 = c2_116848; ({ const Value t285071[] = {a2_116852}; invoke(t285070, NM(477), SITE(192171), t285071, uint32_t(1)); }); }), Value(({ Value t285072 = get(get(c2_116848, NM(789), SITE(192172)), NM(8), SITE(192173)); (num(t285072) - (0.3 * num(get(get(c2_116848, NM(789), SITE(192174)), NM(152), SITE(192175))))); })), Value(function(w21414, "", 1, {n3_116849, Value(pk_116853), Value(u_116851), z_116850}, 2))}; invoke(t285068, NM(81), SITE(192176), t285069, uint32_t(3)); }); });
}
}
return undefined;
}
// pinion 179396
Value w21455(const Call& c) { (void)c;     Value p_116953 = c[0]; 
(void)({ const Value t285426 = p_116953; ({ const Value t285427[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285426, NM(61), SITE(192395), t285427, uint32_t(5)); }); });
(void)({ const Value t285428 = p_116953; ({ const Value t285429[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(17039)}; invoke(t285428, NM(61), SITE(192396), t285429, uint32_t(5)); }); });
(void)({ const Value t285430 = p_116953; ({ const Value t285431[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(17035)}; invoke(t285430, NM(124), SITE(192397), t285431, uint32_t(2)); }); });
for (Walk t285432(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t285432.next();) { const Value t285433 = listOf(t285432.now()); Value a2_116954 = element(t285433, 0.0); Value b_116955 = element(t285433, 1.0);
(void)({ const Value t285434 = p_116953; ({ const Value t285435[] = {(truthy(b_116955) ? listed({listed({Value(0.132), add(a2_116954, Value(0.004))}), listed({Value(0.2), add(a2_116954, Value(0.01))}), listed({Value(0.2), add(a2_116954, Value(0.02))}), listed({Value(0.132), add(a2_116954, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_116954) - 0.006))}), listed({Value(0.19), Value((num(a2_116954) - 0.008))}), listed({Value(0.16), add(a2_116954, Value(0.004))})})), (truthy(b_116955) ? TX(1864) : TX(4289)), Value(1.0), Value(0.003)}; invoke(t285434, NM(124), SITE(192398), t285435, uint32_t(4)); }); });
}
(void)({ const Value t285436 = p_116953; ({ const Value t285437[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4535), Value(0.008)}; invoke(t285436, NM(117), SITE(192399), t285437, uint32_t(3)); }); });
(void)({ const Value t285438 = p_116953; ({ const Value t285439[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285438, NM(61), SITE(192400), t285439, uint32_t(7)); }); });
(void)({ const Value t285440 = p_116953; ({ const Value t285441[] = {TX(17040), Value(0.272), Value(0.063), Value(0.022), TX(4616)}; invoke(t285440, NM(174), SITE(192401), t285441, uint32_t(5)); }); });
(void)({ const Value t285442 = p_116953; ({ const Value t285443[] = {TX(17041), Value(0.272), Value(0.036), Value(0.022), TX(4616)}; invoke(t285442, NM(174), SITE(192402), t285443, uint32_t(5)); }); });
return undefined;
}
// shaft 179406
Value w21456(const Call& c) { (void)c;     Value p_116956 = c[0]; 
(void)({ const Value t285444 = p_116956; ({ const Value t285445[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285444, NM(61), SITE(192403), t285445, uint32_t(5)); }); });
(void)({ const double t285446 = 0.03; set(get(p_116956, NM(7), SITE(192404)), NM(290), Value(t285446), SITE(192405)); t285446; });
{ Box* n3_116957 = box(Value(0.0));
for (bool t285447 = false;; t285447 = true) { if (t285447) { n3_116957 = box(n3_116957->v); (n3_116957->v = Value((num(n3_116957->v) + 1.0)));
 } if (!less(n3_116957->v, Value(9.0), 0)) break;
(void)({ const Value t285448 = p_116956; ({ const Value t285449[] = {Value((0.045 + (num(n3_116957->v) * 0.031))), Value(0.13), Value(function(w21457, "", 1, {Value(reinterpret_cast<uint64_t>(n3_116957), 0)}, 2)), Value(0.5)}; invoke(t285448, NM(664), SITE(192406), t285449, uint32_t(4)); }); });
} }
(void)({ const Value t285450 = p_116956; ({ const Value t285451[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(17042), Value(0.006)}; invoke(t285450, NM(117), SITE(192407), t285451, uint32_t(3)); }); });
for (Walk t285452(listed({Value(0.03), Value(0.31)})); t285452.next();) { Value a2_116959 = t285452.now();
(void)({ const Value t285453 = p_116956; ({ const Value t285454[] = {a2_116959, Value(0.13), Value(0.026), TX(1829)}; invoke(t285453, NM(171), SITE(192408), t285454, uint32_t(4)); }); });
}
for (Walk t285455(listed({Value(0.08), Value(0.26)})); t285455.next();) { Value a2_116960 = t285455.now();
(void)({ const Value t285456 = p_116956; ({ const Value t285457[] = {listed({listed({a2_116960, Value(0.02)}), listed({a2_116960, Value(0.11)})}), TX(4535), Value(0.008)}; invoke(t285456, NM(117), SITE(192409), t285457, uint32_t(3)); }); });
}
(void)({ const Value t285458 = p_116956; ({ const Value t285459[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285458, NM(61), SITE(192410), t285459, uint32_t(7)); }); });
(void)({ const Value t285460 = p_116956; ({ const Value t285461[] = {TX(17043), Value(0.17), Value(0.064), Value(0.023), TX(4616)}; invoke(t285460, NM(174), SITE(192411), t285461, uint32_t(5)); }); });
(void)({ const Value t285462 = p_116956; ({ const Value t285463[] = {TX(17044), Value(0.17), Value(0.036), Value(0.023), TX(4616)}; invoke(t285462, NM(174), SITE(192412), t285463, uint32_t(5)); }); });
return undefined;
}
// function 180110
Value w21539(const Call& c) { (void)c;     Value p2_117169 = c[0]; 
(void)({ const Value t286034 = p2_117169; ({ const Value t286035[] = {({ const Value t286036 = global(NM(122), SITE(192852)); ({ const Value t286037[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w21540, "", 2, {}, 2))}; invoke(t286036, NM(123), SITE(192853), t286037, uint32_t(2)); }); }), TX(1864)}; invoke(t286034, NM(124), SITE(192854), t286035, uint32_t(2)); }); });
(void)({ const Value t286038 = p2_117169; ({ const Value t286039[] = {Value(0.0), Value(0.0), Value(0.011), TX(652), Value(0.0)}; invoke(t286038, NM(171), SITE(192855), t286039, uint32_t(5)); }); });
return undefined;
}
// function 180692
Value w21635(const Call& c) { (void)c;     Value m3_117446 = c[0]; 
return listed({Value((num(element(m3_117446, 1.0)) / 100.0)), Value((num(element(m3_117446, 2.0)) / 100.0))});
}
// play 180721
Value w21655(const Call& c) { (void)c;   const Value d_117482 = c.fn->held_()[0];  Value c2_117484 = c[0]; 
return f6393(c2_117484, d_117482);
}
// fell 180722
Value w21656(const Call& c) { Globals& G = *now_; (void)c;     Value d_117485 = c[0]; 
return made(SHAPE(2964), {glue({(equal(get(d_117485, NM(152), SITE(193377)), TX(4685)) ? TX(17205) : ({ const Value t286936 = get(({ Value t286935 = G.DOOMED_131; element(t286935, get(d_117485, NM(152), SITE(193374))); }), NM(466), SITE(193375)); ({ const Value t286937[] = {regex(TX(17206), ""), TX(394)}; invoke(t286936, NM(1654), SITE(193376), t286937, uint32_t(2)); }); })), TX(17207)}), (equal(get(d_117485, NM(2222), SITE(193381)), TX(3178)) ? listed({({ Obj* t286938 = object(6); copyInto(t286938, d_117485); t286938->put(NM(673), TX(2385)); t286938->put(NM(1136), TX(3335)); t286938->put(NM(488), ({ const Value t286939 = get(d_117485, NM(488), SITE(193378)); !t286939.none() ? t286939 : Value(14.0); })); t286938->put(NM(754), Value(0.0)); t286938->put(NM(1103), Value(function(w21657, "play", 1, {d_117485}, 2))); Value{t286938}; })}) : (equal(get(d_117485, NM(2222), SITE(193380)), TX(3062)) ? listed({({ Obj* t286940 = object(6); copyInto(t286940, d_117485); t286940->put(NM(673), TX(2385)); t286940->put(NM(1136), TX(17208)); t286940->put(NM(488), Value(15.0)); t286940->put(NM(754), Value(0.0)); t286940->put(NM(1103), Value(function(w21658, "play", 1, {d_117485}, 2))); Value{t286940}; })}) : listed({({ Obj* t286941 = object(5); copyInto(t286941, d_117485); t286941->put(NM(673), (equal(get(d_117485, NM(2222), SITE(193379)), TX(3010)) ? TX(3160) : TX(2385))); t286941->put(NM(1136), TX(3637)); t286941->put(NM(488), Value(15.0)); t286941->put(NM(1103), Value(function(w21659, "play", 1, {d_117485}, 2))); Value{t286941}; })})))});
}
// eased 181082
Value w21691(const Call& c) { (void)c;     Value d_117569 = c[0]; 
return Value((equal(get(d_117569, NM(152), SITE(193460)), TX(766)) || equal(get(d_117569, NM(152), SITE(193461)), TX(4699))));
}
// at 182373
Value w21789(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117829 = c.fn->held_()[0]; const Value x_117828 = c.fn->held_()[1]; const Value G22_117827 = c.fn->held_()[2]; const Value t0_117830 = c.fn->held_()[3];  Value t_117831 = c[0]; 
Value m3_117832 = ({ const Value t287560 = w_117829; ({ const Value t287561[] = {t_117831}; invoke(t287560, NM(81), SITE(193839), t287561, uint32_t(1)); }); });
if (equal(get(m3_117832, NM(361), SITE(193840)), TX(1138))) {
(void)({ double t287563 = (num(x_117828) - 0.42); f6109(m3_117832, Value(t287563), Value(({ double t287562 = Jmin(1.25, (num(get(G22_117827, NM(227), SITE(193841))) * 0.72)); (t287562 + (0.06 * std::sin((num(t_117831) * 5.0)))); })), undefined); });
}
return made(SHAPE(2942), {m3_117832, (truthy(({ const Value t287564[] = {t_117831, add(t0_117830, Value(3.2)), add(t0_117830, Value(4.0))}; call(G.on10_6281, undefined, t287564, uint32_t(3)); })) ? listed({Value(function(w21790, "", 1, {t_117831, t0_117830, x_117828, G22_117827}, 2))}) : Value(array()))});
}
// function 182562
Value w21842(const Call& c) { Globals& G = *now_; (void)c;     Value k_117996 = c[0]; 
return Value(equal(element(element(G.STORIES3_6284, k_117996), 0.0), TX(3158)));
}
// echoOf 182668
Value w21868(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_118019 = c[0]; 
return (truthy(element(G.ROOMS4_6297, kind3_118019)) ? kind3_118019 : ({ const Value t288012 = element(G.SAME2_6295, kind3_118019); truthy(t288012) ? t288012 : TX(3122); }));
}
// room 182829
Value w21885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_118086 = box(c[0]); 
Value x_118087 = get(self, NM(2205), SITE(194405));
if (!truthy(get(self, NM(143), SITE(194406)))) {
{
(void)({ const Value t288256 = ({ const Value t288255 = x_118087; invoke(t288255, NM(4043), SITE(194407), nullptr, uint32_t(0)); }); set(self, NM(143), t288256, SITE(194408)); t288256; });
(void)({ Value t288259 = get(get(self, NM(143), SITE(194410)), NM(870), SITE(194411)); ({ const Value t288258 = ({ const Value t288257 = self; invoke(t288257, NM(870), SITE(194409), nullptr, uint32_t(0)); }); set(t288259, NM(114), t288258, SITE(194412)); t288258; }); });
(void)({ const Value t288260 = get(self, NM(143), SITE(194413)); ({ const Value t288261[] = {get(x_118087, NM(4033), SITE(194414))}; invoke(t288260, NM(4035), SITE(194415), t288261, uint32_t(1)); }); });
(void)({ const Value t288262 = get(self, NM(143), SITE(194416)); set(self, NM(829), t288262, SITE(194417)); t288262; });
if (truthy(get(x_118087, NM(4036), SITE(194418)))) {
{
Value m3_118088 = ({ const Value t288264 = ({ const Value t288263 = x_118087; invoke(t288263, NM(4036), SITE(194419), nullptr, uint32_t(0)); }); set(self, NM(829), t288264, SITE(194420)); t288264; });
(void)({ const double t288265 = (-14.0); set(get(m3_118088, NM(4037), SITE(194421)), NM(114), Value(t288265), SITE(194422)); t288265; });
(void)({ const double t288266 = 8.0; set(get(m3_118088, NM(250), SITE(194423)), NM(114), Value(t288266), SITE(194424)); t288266; });
(void)({ const double t288267 = 2.5; set(get(m3_118088, NM(2025), SITE(194425)), NM(114), Value(t288267), SITE(194426)); t288267; });
(void)({ const double t288268 = 0.004; set(get(m3_118088, NM(4038), SITE(194427)), NM(114), Value(t288268), SITE(194428)); t288268; });
(void)({ const double t288269 = 0.16; set(get(m3_118088, NM(4039), SITE(194429)), NM(114), Value(t288269), SITE(194430)); t288269; });
(void)({ const Value t288270 = m3_118088; ({ const Value t288271[] = {get(self, NM(143), SITE(194431))}; invoke(t288270, NM(4035), SITE(194432), t288271, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_118086->v = ({ const Value t288272[] = {kind3_118086->v}; call(G.echoOf_6298, undefined, t288272, uint32_t(1)); }));
return ({ const Value t288274 = get(self, NM(1711), SITE(194433)); const Value t288275 = kind3_118086->v; Value t288273 = element(t288274, t288275); if (!truthy(t288273)) { t288273 = ({ const Value t288276 = Value(function(w21886, "", 0, {x_118087, Value(reinterpret_cast<uint64_t>(kind3_118086), 0), self}, 2)); call(t288276, undefined, nullptr, uint32_t(0)); }); put(t288274, t288275, t288273); } t288273; });
}
// function 183037
Value w21903(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118113 = c.fn->held_()[0];  Value e_118114 = c[0]; 
(void)({ const Value t288377 = get(self, NM(280), SITE(194538)); ({ const Value t288378[] = {id_118113}; invoke(t288377, NM(115), SITE(194539), t288378, uint32_t(1)); }); });
(void)({ const Value t288380 = add(({ const Value t288379 = global(NM(768), SITE(194540)); invoke(t288379, NM(219), SITE(194541), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1683), t288380, SITE(194542)); t288380; });
(void)({ const Value t288381 = global(NM(2498), SITE(194543)); ({ const Value t288382[] = {TX(17279), e_118114}; invoke(t288381, NM(32), SITE(194544), t288382, uint32_t(2)); }); });
return undefined;
}
// function 183514
Value w21965(const Call& c) { (void)c;   const Value q2_118307 = c.fn->held_()[0]; const Value now4_118304 = c.fn->held_()[1];   
return Value(({ Value t289173 = element(q2_118307, 4.0); (num(t289173) - num(call(now4_118304, undefined, nullptr, uint32_t(0)))); }));
}
// function 184856
Value w22204(const Call& c) { (void)c;   const Value id_118930 = c.fn->held_()[0];  Value l2_118932 = c[0]; 
return Value(({ Value t291013 = get(l2_118932, NM(80), SITE(197028)); equal(t291013, Value(num(id_118930))); }));
}
// posts 185331
Value w22269(const Call& c) { (void)c;     Value l_119265 = c[0]; 
return ({ const Value t291685 = l_119265; ({ const Value t291686[] = {Value(function(w22270, "", 1, {}, 2))}; invoke(t291685, NM(16), SITE(197348), t291686, uint32_t(1)); }); });
}
// function 185354
Value w22279(const Call& c) { (void)c;   const Value a2_119290 = c.fn->held_()[0];  Value p2_119294 = c[0]; 
for (Walk t291772(listed({Value((-0.6)), Value(0.6)})); t291772.next();) { Value s2_119295 = t291772.now();
(void)({ const Value t291773 = p2_119294; ({ const Value t291774[] = {add(a2_119290, s2_119295), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t291773, NM(524), SITE(197401), t291774, uint32_t(6)); }); });
}
return undefined;
}
// function 185558
Value w22303(const Call& c) { (void)c;     Value p2_119394 = c[0]; 
return ({ const Value t292088 = p2_119394; ({ const Value t292089[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t292088, NM(524), SITE(197607), t292089, uint32_t(6)); }); });
}
// turning 185886
Value w22342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_119483 = get(self, NM(174), SITE(197966));
return ({ const bool t292484 = (equal(get(self, NM(220), SITE(197967)), TX(3345)) && !truthy(get(self, NM(617), SITE(197968)))); !t292484 ? Value(t292484) : ({ const Value t292483 = ({ const Value t292481 = G.TRY2_6418; ({ const Value t292482[] = {Value(function(w22343, "", 1, {t_119483}, 2))}; invoke(t292481, NM(73), SITE(197969), t292482, uint32_t(1)); }); }); truthy(t292483) ? t292483 : Value(less(t_119483, Value(G.START5_6419), 3)); }); });
}
// count 186671
Value w22443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// at19 187166
Value f22506(Value c2_120214, Value f3_120215, double g_120206, double w_120204, double h4_120205) { Globals& G = *now_; 
return ({ const Value t294343 = ({ const Value t294340[] = {({ const Value t294341 = c2_120214; ({ const Value t294342[] = {TX(20)}; invoke(t294341, NM(43), SITE(199452), t294342, uint32_t(1)); }); }), Value(g_120206)}; construct(G.Pen7_6496, t294340, uint32_t(2)); }); ({ const Value t294344[] = {Value((w_120204 / 2.0)), Value((h4_120205 - (G.DOWN3_6505 * g_120206))), f3_120215}; invoke(t294343, NM(81), SITE(199453), t294344, uint32_t(3)); }); });
}
// function 187806
Value w22593(const Call& c) { (void)c;      
return Value(0.0);
}
// pjob 187967
Value w22625(const Call& c) { (void)c;     Value q2_120702 = c[0]; 
return made(SHAPE(3100), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17928), listed({listed({Value(1.2), TX(1139), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4713), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4713), Value((-5.0)), Value(0.6)})}), Value(function(w22626, "back", 1, {}, 2)), Value(function(w22629, "live", 2, {q2_120702}, 2))});
}
// function 187991
Value w22630(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120702 = c.fn->held_()[0];  Value p2_120711 = c[0]; 
(void)({ const Value t295421 = p2_120711; ({ const Value t295422[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17932), Value(0.0)}; invoke(t295421, NM(61), SITE(199963), t295422, uint32_t(6)); }); });
(void)({ const Value t295423 = p2_120711; ({ const Value t295424[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17933), G.INK21_6520, Value(0.002), Value(0.003)}; invoke(t295423, NM(61), SITE(199964), t295424, uint32_t(8)); }); });
{ double i_120712 = 1.0;
for (; (i_120712 < 6.0); (i_120712 = (i_120712 + 1.0))) {
(void)({ const Value t295426 = p2_120711; ({ const Value t295427[] = {Value(0.0), Value((0.045 * i_120712)), Value(0.36), Value(0.0012), TX(17934), Value(0.0)}; invoke(t295426, NM(61), SITE(199965), t295427, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t295429; t295429 = ({ const Value t295430 = get(q2_120702, NM(1607), SITE(199966)); if (t295430.none()) goto L295428; get(t295430, NM(495), SITE(199967)); }); L295428: t295429; }), null)) {
{
Value L5_120713 = ({ const Value t295431[] = {get(q2_120702, NM(1607), SITE(199968))}; call(G.long3_6532, undefined, t295431, uint32_t(1)); });
(void)({ const Value t295432 = p2_120711; ({ const Value t295433[] = {get(get(q2_120702, NM(1607), SITE(199969)), NM(495), SITE(199970)), Value((0.18 - ((num(({ const Value t295434[] = {get(q2_120702, NM(1607), SITE(199971))}; call(G.mid5_6533, undefined, t295434, uint32_t(1)); })) * 0.27) / num(L5_120713)))), Value(0.1), Value((0.27 / num(L5_120713))), made(SHAPE(3101), {TX(308), TX(4701), Value(1.0), Value(0.0)})}; invoke(t295432, NM(1137), SITE(199972), t295433, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t295435 = p2_120711; ({ const Value t295436[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4701), Value(0.004)}; invoke(t295435, NM(124), SITE(199973), t295436, uint32_t(4)); }); });
(void)({ const Value t295437 = p2_120711; ({ const Value t295438[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4701), Value(0.004)}; invoke(t295437, NM(124), SITE(199974), t295438, uint32_t(4)); }); });
(void)({ const Value t295439 = p2_120711; ({ const Value t295440[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4701), Value(0.004)}; invoke(t295439, NM(117), SITE(199975), t295440, uint32_t(3)); }); });
(void)({ const Value t295441 = p2_120711; ({ const Value t295442[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4701), Value(0.003)}; invoke(t295441, NM(117), SITE(199976), t295442, uint32_t(3)); }); });
}
}
(void)({ const Value t295443 = p2_120711; ({ const Value t295444[] = {({ const Value t295448 = ({ Value t295446; t295446 = ({ const Value t295447 = get(q2_120702, NM(1607), SITE(199977)); if (t295447.none()) goto L295445; get(t295447, NM(1075), SITE(199978)); }); L295445: t295446; }); truthy(t295448) ? t295448 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17415), TX(11), Value(600.0)}; invoke(t295443, NM(174), SITE(199979), t295444, uint32_t(7)); }); });
(void)({ const Value t295449 = p2_120711; ({ const Value t295450[] = {({ const Value t295454 = ({ Value t295452; t295452 = ({ const Value t295453 = get(q2_120702, NM(1607), SITE(199980)); if (t295453.none()) goto L295451; get(t295453, NM(255), SITE(199981)); }); L295451: t295452; }); truthy(t295454) ? t295454 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4701), TX(11), Value(600.0)}; invoke(t295449, NM(174), SITE(199982), t295450, uint32_t(7)); }); });
return undefined;
}
// hills4 189084
Value w22774(const Call& c) { (void)c;     Value p_121113 = c[0]; Value w_121114 = c[1]; Value y_121115 = c[2]; Value t296556 = c[3]; if (t296556.undef()) t296556 = TX(18104); Value c1_121116 = t296556; Value t296557 = c[4]; if (t296557.undef()) t296557 = TX(18105); Value c2_121117 = t296557; 

(void)f22775(9.0, 0.62, c1_121116, 3.0, y_121115, w_121114, p_121113);
(void)f22775(22.0, 0.3, c2_121117, 4.0, y_121115, w_121114, p_121113);
return undefined;
}
// tower 189680
Value w22883(const Call& c) { (void)c;      
return made(SHAPE(3139), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(5030), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w22884, "back", 3, {}, 2)), Value(function(w22885, "live", 3, {}, 2)), Value(function(w22886, "over", 1, {}, 2))});
}
// function 190444
Value w23007(const Call& c) { Globals& G = *now_; (void)c;     Value p_121792 = c[0]; Value w_121793 = c[1]; Value h4_121794 = c[2]; 
(void)({ const Value t298437[] = {p_121792, w_121793, h4_121794, made(SHAPE(3053), {Value(0.36)})}; call(G.FAR15_6627, undefined, t298437, uint32_t(4)); });
(void)({ const Value t298438[] = {p_121792, Value(1.5), Value((num(h4_121794) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_6586, undefined, t298438, uint32_t(5)); });
(void)({ const Value t298439 = p_121792; ({ const Value t298440[] = {Value(1.2), Value(((num(h4_121794) * 0.36) - 0.24)), Value(function(w23008, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t298439, NM(664), SITE(201344), t298440, uint32_t(5)); }); });
return undefined;
}
// function 190447
Value w23008(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121795 = c[0]; 
(void)({ const Value t298441[] = {p2_121795, Value(0.35), Value(0.0)}; call(G.eye4_6589, undefined, t298441, uint32_t(3)); });
return undefined;
}
// function 190481
Value w23020(const Call& c) { Globals& G = *now_; (void)c;     Value p_121824 = c[0]; Value w_121825 = c[1]; Value h4_121826 = c[2]; 
(void)({ const Value t298497[] = {p_121824, w_121825, h4_121826, made(SHAPE(3184), {Value(0.5), Value(0.17), listed({TX(18426), TX(18427)}), listed({TX(18428), TX(18429)}), TX(18430), TX(18431), TX(18432)})}; call(G.FAR15_6627, undefined, t298497, uint32_t(4)); });
{ double i_121827 = 0.0;
for (; (i_121827 < 5.0); (i_121827 = (i_121827 + 1.0))) {
(void)({ const Value t298499 = p_121824; ({ const Value t298500[] = {Value((0.1 + (0.17 * i_121827))), Value(((num(h4_121826) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18433), Value(0.0)}; invoke(t298499, NM(61), SITE(201376), t298500, uint32_t(6)); }); });
} }
return undefined;
}
// function 190800
Value w23087(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122043 = c[0]; 
return ({ const Value t299055[] = {p2_122043, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(424), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6595, undefined, t299055, uint32_t(5)); });
}
// function 191036
Value w23135(const Call& c) { Globals& G = *now_; (void)c;     Value p_122190 = c[0]; Value w_122191 = c[1]; Value h4_122192 = c[2]; 
(void)({ const Value t299421[] = {p_122190, w_122191, h4_122192, made(SHAPE(3053), {Value(0.4)})}; call(G.FAR15_6627, undefined, t299421, uint32_t(4)); });
for (Walk t299422(listed({listed({TX(3159), Value(0.1), made(SHAPE(635), {TX(1396)})}), listed({TX(3636), Value(0.3), made(SHAPE(2113), {TX(18574), TX(18575), TX(18576)})}), listed({TX(3160), Value(0.5), made(SHAPE(635), {TX(1396)})}), listed({TX(15210), Value(0.7), made(SHAPE(229), {Value(0.86)})}), listed({TX(3636), Value(0.87), made(SHAPE(3201), {TX(18577), TX(2721), TX(17179), Value(1.0), Value(0.7)})}), listed({TX(14952), Value(1.05), made(SHAPE(635), {TX(4997)})}), listed({TX(3636), Value(1.23), made(SHAPE(480), {TX(18578), TX(18579), TX(18580), TX(18009)})}), listed({TX(15116), Value(1.41), Value(object())}), listed({TX(3247), Value(1.6), made(SHAPE(635), {TX(1396)})}), listed({TX(3636), Value(1.8), made(SHAPE(3202), {TX(18581), TX(18582), Value(1.0), TX(17834)})}), listed({TX(3636), Value(2.0), made(SHAPE(2113), {TX(18583), TX(18584), TX(4778)})})})); t299422.next();) { const Value t299423 = listOf(t299422.now()); Value who3_122193 = element(t299423, 0.0); Value a2_122194 = element(t299423, 1.0); Value o_122195 = element(t299423, 2.0);
(void)({ const Value t299424 = p_122190; ({ const Value t299425[] = {a2_122194, Value((num(h4_122192) * 0.225)), Value(function(w23136, "", 1, {who3_122193, a2_122194, o_122195}, 2)), Value(0.0), Value(0.235)}; invoke(t299424, NM(664), SITE(201803), t299425, uint32_t(5)); }); });
}
(void)({ const Value t299426 = p_122190; ({ const Value t299427[] = {Value((-0.1)), Value((num(h4_122192) * 0.2)), add(w_122191, Value(0.2)), Value((num(h4_122192) * 0.4)), TX(18585), Value(0.0)}; invoke(t299426, NM(61), SITE(201804), t299427, uint32_t(6)); }); });
(void)({ const Value t299428 = p_122190; ({ const Value t299429[] = {Value((-0.1)), Value((num(h4_122192) * 0.2)), add(w_122191, Value(0.2)), Value((num(h4_122192) * 0.12)), TX(17838), Value(0.0)}; invoke(t299428, NM(61), SITE(201805), t299429, uint32_t(6)); }); });
return undefined;
}
// bertdusk 191144
Value w23158(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122263 = c[0]; 
return ({ const Value t299574[] = {Value(1.8), Value(0.0), Value(function(w23159, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4897), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w23161, "live", 3, {}, 2)), Value(function(w23163, "over", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299574, uint32_t(4)); });
}
// function 191144
Value w23159(const Call& c) { Globals& G = *now_; (void)c;     Value p_122264 = c[0]; Value w_122265 = c[1]; Value h4_122266 = c[2]; 
(void)({ const Value t299575[] = {p_122264, w_122265, h4_122266, made(SHAPE(3207), {Value(0.42), listed({TX(18363), TX(18364)}), listed({TX(18365), TX(18366)}), TX(18367), TX(18368), TX(18369)})}; call(G.FAR15_6627, undefined, t299575, uint32_t(4)); });
(void)({ const Value t299576 = p_122264; ({ const Value t299577[] = {Value(1.42), Value(((num(h4_122266) * 0.42) - 0.02)), Value(function(w23160, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t299576, NM(664), SITE(201877), t299577, uint32_t(5)); }); });
for (Walk t299578(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t299578.next();) { const Value t299579 = listOf(t299578.now()); Value a2_122268 = element(t299579, 0.0); Value b_122269 = element(t299579, 1.0);
(void)({ const Value t299580 = p_122264; ({ const Value t299581[] = {a2_122268, Value((num(h4_122266) * num(b_122269))), Value(0.03), TX(18117), Value(0.0)}; invoke(t299580, NM(171), SITE(201878), t299581, uint32_t(5)); }); });
}
return undefined;
}
// function 191550
Value w23219(const Call& c) { (void)c;   const Value h4_122434 = c.fn->held_()[0];  Value c2_122437 = c[0]; 
return glue({TX(18642), get(c2_122437, NM(152), SITE(202453)), TX(14229), (truthy(get(c2_122437, NM(442), SITE(202454))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t300177[] = {get(c2_122437, NM(2169), SITE(202455))}; call(h4_122434, undefined, t300177, uint32_t(1)); }), TX(2963), ({ const Value t300178[] = {({ const Value t300179 = get(c2_122437, NM(442), SITE(202456)); truthy(t300179) ? t300179 : get(c2_122437, NM(742), SITE(202457)); })}; call(h4_122434, undefined, t300178, uint32_t(1)); }), TX(14222)});
}
// point 191573
Value w23223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_122444 = ({ const Value t300211 = get(self, NM(191), SITE(202493)); ({ const Value t300212[] = {TX(18644)}; invoke(t300211, NM(2575), SITE(202494), t300212, uint32_t(1)); }); });
(void)({ Value t300214; t300214 = ({ const Value t300215 = b_122444; if (t300215.none()) goto L300213; ({ const Value t300216[] = {made(SHAPE(3049), {Value(true)})}; invoke(t300215, NM(3735), SITE(202495), t300216, uint32_t(1)); }); }); L300213: t300214; });
return undefined;
}
// function 192782
Value w23450(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_123091 = c[0]; 
return Value(({ Value t301993 = get(x_123091, NM(80), SITE(203798)); equal(t301993, get(self, NM(220), SITE(203799))); }));
}
// function 193046
Value w23526(const Call& c) { Globals& G = *now_; (void)c;     const Value t302624 = listOf(c[0]); Value to2_123257 = element(t302624, 0.0); Value a2_123258 = element(t302624, 1.0); Value b_123259 = element(t302624, 2.0); 
return glue({TX(18991), to2_123257, TX(18992), ({ const Value t302625[] = {b_123259}; call(G.h3_6722, undefined, t302625, uint32_t(1)); }), TX(6835), ({ const Value t302626[] = {a2_123258}; call(G.h3_6722, undefined, t302626, uint32_t(1)); }), TX(5149)});
}
// function 193059
Value w23533(const Call& c) { (void)c;     Value c2_123275 = c[0]; 
return get(c2_123275, NM(2176), SITE(204560));
}
// pro 194406
Value w23729(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S43_6763, NM(1137), SITE(205984)), NM(411), SITE(205985)))));
}
// keyUp 194711
Value w23775(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6910)) {
{
(void)({ const Value t304380[] = {G.keyT_6910}; call(global(NM(1327), SITE(206208)), undefined, t304380, uint32_t(1)); });
(void)(G.keyT_6910 = Value(0.0));
if (equal(G.keyIs_6911, TX(3026))) {
if (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t304381[] = {Value(true)}; call(G.crank7_6924, undefined, t304381, uint32_t(1)); });
 } else { (void)({ const Value t304382[] = {Value(false)}; call(G.power_6916, undefined, t304382, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6911, TX(3560))) {
(void)({ const Value t304383[] = {TX(19254), TX(2), Value(1500.0)}; call(G.say4_8459, undefined, t304383, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t304384 = G.cranking_6923; !truthy(t304384) ? t304384 : Value(!truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t304385[] = {Value(false)}; call(G.crank7_6924, undefined, t304385, uint32_t(1)); });
if (((equal(G.keyIs_6911, TX(3026)) && ({ double t304388 = ({ Value t304387 = ({ const Value t304386 = global(NM(218), SITE(206209)); invoke(t304386, NM(219), SITE(206210), nullptr, uint32_t(0)); }); (num(t304387) - num(G.keyAt_6912)); }); (t304388 < G.TAP2_6909); })) && !less(get(get(G.host4_6744, NM(219), SITE(206211)), NM(2532), SITE(206212)), Value(0.0), 1))) {
(void)({ const Value t304389[] = {Value(false)}; call(G.power_6916, undefined, t304389, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6911 = TX(2));
return undefined;
}
// power 194726
Value w23777(const Call& c) { Globals& G = *now_; (void)c;     Value v_123684 = c[0]; 
(void)({ const Value t304390 = G.host4_6744; ({ const Value t304391[] = {TX(2823), made(SHAPE(119), {v_123684})}; invoke(t304390, NM(2528), SITE(206217), t304391, uint32_t(2)); }); });
if (truthy(v_123684)) {
(void)({ const Value t304392[] = {Value(15.0)}; call(G.buzz_6802, undefined, t304392, uint32_t(1)); });
}
return undefined;
}
// function 195377
Value w23925(const Call& c) { (void)c;   const Value k_123868 = c.fn->held_()[0];  Value r4_123872 = c[0]; 
return Value(equal(element(r4_123872, 0.0), k_123868));
}
// function 195405
Value w23940(const Call& c) { Globals& G = *now_; (void)c;     Value k_123892 = c[0]; 
return ({ const Value t305231[] = {add(TX(19539), k_123892), (equal(k_123892, TX(1564)) ? TX(19540) : TX(19541)), listed({listed({Value(0.0), TX(19303)}), listed({Value((truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(19304)})}), Value((truthy(({ const Value t305232[] = {k_123892}; call(G.lively_327, undefined, t305232, uint32_t(1)); })) ? (truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_123892, TX(1564)) ? TX(19542) : TX(19543))}; call(G.ask_7009, undefined, t305231, uint32_t(5)); });
}
// controls 195407
Value w23941(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305233[] = {({ const Value t305234[] = {TX(19277), ({ const Value t305235[] = {TX(19544), TX(19545), listed({listed({Value(1.0), TX(14669)}), listed({Value(0.0), TX(14668)})}), get(get(G.S43_6763, NM(2566), SITE(206988)), NM(12), SITE(206989))}; call(G.ask_7009, undefined, t305235, uint32_t(4)); }), ({ const Value t305236[] = {TX(19546), TX(19547), listed({TX(19548), TX(19429), TX(19549)}), get(get(G.S43_6763, NM(2566), SITE(206990)), NM(227), SITE(206991)), TX(19550)}; call(G.ask_7009, undefined, t305236, uint32_t(5)); }), ({ const Value t305237[] = {TX(19551), TX(19552), listed({TX(5469), TX(19553)}), get(get(G.S43_6763, NM(2566), SITE(206992)), NM(450), SITE(206993))}; call(G.ask_7009, undefined, t305237, uint32_t(4)); }), ({ const Value t305238[] = {TX(19554), TX(19555), TX(19556), glue({(truthy(get(G.tour_7081, NM(1849), SITE(206996))) ? glue({TX(19557), (truthy(get(G.tour_7081, NM(2629), SITE(206994))) ? TX(13) : TX(9)), TX(19558), (truthy(get(G.tour_7081, NM(2629), SITE(206995))) ? TX(13) : TX(9)), TX(19559)}) : TX(19560)), (truthy(call(G.burnHow_6782, undefined, nullptr, uint32_t(0))) ? add(TX(67), call(G.burnHow_6782, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line9_7007, undefined, t305238, uint32_t(4)); }), call(G.rumbleAsk_7035, undefined, nullptr, uint32_t(0))}; call(G.group7_7012, undefined, t305234, uint32_t(6)); }), call(G.padPage_7040, undefined, nullptr, uint32_t(0))}; call(G.cols2_7013, undefined, t305233, uint32_t(2)); })});
}
// RUMBLES 195423
Value w23952(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_123914 = ({ const Value t305278 = G.rum_7151; invoke(t305278, NM(907), SITE(207014), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_7152, NM(220), SITE(207016))) ? TX(19572) : (truthy(c2_123914) ? TX(19573) : (equal(c2_123914, null) ? TX(19574) : (truthy(get(G.rum_7151, NM(3851), SITE(207015))) ? TX(19575) : TX(19576)))));
}
// function 196634
Value w24156(const Call& c) { (void)c;     Value e_124140 = c[0]; 
return ({ const Value t306471 = ({ const Value t306467 = e_124140; ({ const Value t306468[] = {TX(5135)}; invoke(t306467, NM(2603), SITE(208000), t306468, uint32_t(1)); }); }); !truthy(t306471) ? t306471 : Value(!truthy(({ const Value t306469 = e_124140; ({ const Value t306470[] = {TX(19783)}; invoke(t306469, NM(2568), SITE(208001), t306470, uint32_t(1)); }); }))); });
}
// again3 196668
Value w24172(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.tour_7081, NM(2529), SITE(208045)))) {
return undefined;
}
if (truthy(({ const Value t306543 = get(G.body2_6737, NM(18), SITE(208046)); ({ const Value t306544[] = {TX(5260)}; invoke(t306543, NM(2082), SITE(208047), t306544, uint32_t(1)); }); }))) {
(void)({ const Value t306546 = ({ const Value t306545[] = {TX(5233)}; call(G.__6736, undefined, t306545, uint32_t(1)); }); invoke(t306546, NM(4461), SITE(208048), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S43_6763, NM(1221), SITE(208049)), TX(52))) {
(void)f6843();
}
}
return undefined;
}
// function 197823
Value w24259(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306968 = G.tour_7081; invoke(t306968, NM(766), SITE(208443), nullptr, uint32_t(0)); });
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)w47, "roadshape.js:46 function"},
{(const void*)w173, "bodylight.js:19 function"},
{(const void*)f255, "carart.js:1380 bend4"},
{(const void*)w311, "carart.js:1520 function"},
{(const void*)w360, "carart.js:1646 function"},
{(const void*)f364, "tells.js:9 burn"},
{(const void*)f403, "townfolk.js:65 strider"},
{(const void*)f509, "germanykit.js:48 faces"},
{(const void*)w514, "germanykit.js:64 function"},
{(const void*)f517, "water.js:89 chop"},
{(const void*)f524, "waterface.js:25 ruffle"},
{(const void*)w621, "window.js:22 function"},
{(const void*)w673, "road.js:64 trend"},
{(const void*)w727, "road.js:163 function"},
{(const void*)f914, "massif.js:34 wide4"},
{(const void*)f942, "figure.js:157 bone2"}, {(const void*)w942, "figure.js:157 bone2"},
{(const void*)w1081, "fauna.js:188 function"},
{(const void*)f1149, "roadbeasts.js:72 bird"}, {(const void*)w1149, "roadbeasts.js:72 bird"},
{(const void*)g1333, "stationlocal.js:55 function"}, {(const void*)w1333, "stationlocal.js:55 function"},
{(const void*)w1361, "stationlocal.js:70 function"},
{(const void*)w1439, "stationlocal.js:124 function"},
{(const void*)g1470, "stationlocal.js:135 function"}, {(const void*)w1470, "stationlocal.js:135 function"},
{(const void*)w1596, "stationwild.js:42 function"},
{(const void*)w1623, "stationwild.js:55 function"},
{(const void*)w1942, "africabeasts.js:107 function"},
{(const void*)f2025, "drift.js:9 drift"},
{(const void*)w2085, "roadcut.js:37 function"},
{(const void*)w2099, "groundwork.js:16 function"},
{(const void*)w2132, "roadpaint.js:38 function"},
{(const void*)w2169, "roadpaint.js:72 function"},
{(const void*)f2270, "roadview.js:265 flyer"},
{(const void*)w2535, "roadview.js:828 tone"},
{(const void*)w2587, "roadview.js:206 function"},
{(const void*)w2599, "roadview.js:218 time"},
{(const void*)f2618, "roadview.js:297 lampsOf"},
{(const void*)w2655, "roadview.js:344 function"},
{(const void*)w2822, "nevadaland.js:34 function"},
{(const void*)f2841, "nevadaland.js:62 r4"},
{(const void*)w2931, "nevadacity.js:126 function"},
{(const void*)f3080, "asiaview.js:103 path4"},
{(const void*)f3117, "asiaview.js:177 r4"},
{(const void*)w3348, "floridaplaces.js:116 function"},
{(const void*)f3392, "moonlock.js:80 lockSounds"}, {(const void*)w3392, "moonlock.js:80 lockSounds"},
{(const void*)w3463, "mooncity.js:97 function"},
{(const void*)f3501, "mooncity.js:128 works"}, {(const void*)w3501, "mooncity.js:128 works"},
{(const void*)w3577, "mooncity.js:212 function"},
{(const void*)f3643, "moonlockview.js:66 roof3"},
{(const void*)f3657, "moonlockview.js:93 strip6"},
{(const void*)w3717, "dreamview.js:78 function"},
{(const void*)f3774, "japankit.js:170 h4"},
{(const void*)w3849, "japantokyo.js:142 function"},
{(const void*)f3851, "japantokyo.js:146 screen3"},
{(const void*)w3898, "japantokyo.js:217 function"},
{(const void*)f3956, "japansights.js:52 templehall"}, {(const void*)w3956, "japansights.js:52 templehall"},
{(const void*)f4087, "bridges.js:41 stream4"},
{(const void*)f4198, "gorge.js:5 lines2"},
{(const void*)f4203, "gorge.js:14 at19"},
{(const void*)f4298, "terraces.js:5 terraces2"},
{(const void*)w4307, "craters.js:9 function"},
{(const void*)f4421, "borewall.js:68 pt"},
{(const void*)w4457, "sites.js:315 function"},
{(const void*)w4485, "sites.js:348 function"},
{(const void*)f4507, "mend.js:20 flat12"},
{(const void*)f4551, "stop.js:37 beam2"},
{(const void*)w4598, "form3.js:84 function"},
{(const void*)f4696, "form3.js:176 drawn2"},
{(const void*)f4731, "houses.js:19 land2"},
{(const void*)f4771, "houses.js:58 one11"},
{(const void*)w4782, "lineup.js:41 tone3"},
{(const void*)w4788, "loose.js:34 function"},
{(const void*)w4804, "storypeople.js:35 function"},
{(const void*)w5034, "skin.js:26 function"},
{(const void*)w5043, "skin.js:35 function"},
{(const void*)w5206, "solid.js:117 function"},
{(const void*)f5214, "solid.js:134 back6"}, {(const void*)w5214, "solid.js:134 back6"},
{(const void*)f5275, "fleet.js:8 add11"},
{(const void*)f5293, "moonview.js:32 put7"},
{(const void*)w5317, "rear.js:25 function"},
{(const void*)f5356, "scene.js:194 bone"}, {(const void*)w5356, "scene.js:194 bone"},
{(const void*)f5359, "scene.js:208 leg2"},
{(const void*)f5368, "crash.js:129 tone3"},
{(const void*)w5397, "order.js:10 function"},
{(const void*)f5465, "stage.js:13 bubble2"},
{(const void*)f5478, "board.js:27 sec7"},
{(const void*)f5490, "board.js:67 lines5"}, {(const void*)w5490, "board.js:67 lines5"},
{(const void*)f5539, "retuned.js:38 retune"},
{(const void*)w5670, "story.js:542 function"},
{(const void*)w5762, "career.js:78 function"},
{(const void*)w5809, "career.js:370 function"},
{(const void*)w5871, "career.js:695 function"},
{(const void*)w5902, "career.js:752 function"},
{(const void*)f6009, "shopcal.js:10 floor9"},
{(const void*)w6059, "shoprudy.js:39 function"},
{(const void*)w6074, "shoprudy.js:48 function"},
{(const void*)w6113, "shopunder.js:19 function"},
{(const void*)w6162, "shopollie.js:65 function"},
{(const void*)w6177, "shopollie.js:72 function"},
{(const void*)w6192, "shopollie.js:94 function"},
{(const void*)w6303, "shophome.js:64 function"},
{(const void*)w6414, "shopshed.js:199 view"},
{(const void*)w6437, "shopshed.js:226 fx"},
{(const void*)w6459, "shopshed.js:251 at"},
{(const void*)w6500, "shopshed.js:280 function"},
{(const void*)f6534, "shoppaint.js:40 booth"},
{(const void*)w6585, "shopacts.js:62 function"},
{(const void*)w6617, "shopacts.js:111 at"},
{(const void*)w6636, "shopacts.js:158 at"},
{(const void*)w6688, "shopdeal.js:84 function"},
{(const void*)w6729, "shopbig.js:34 function"},
{(const void*)w6749, "shopbig.js:54 function"},
{(const void*)f6893, "main.js:623 letGrip"},
{(const void*)f6914, "main.js:816 greetings"},
{(const void*)w7108, "draw.js:302 function"},
{(const void*)f7149, "draw.js:378 Y"},
{(const void*)w7158, "dials2.js:14 figured"},
{(const void*)w7207, "dials2.js:137 max"},
{(const void*)w7215, "dials2.js:159 live"},
{(const void*)w7261, "dials2.js:280 max"},
{(const void*)w7269, "dials2.js:303 live"},
{(const void*)w7277, "dials2.js:321 back"},
{(const void*)w7353, "dials.js:25 heat"},
{(const void*)w7400, "dials.js:110 A"},
{(const void*)w7438, "dials.js:151 water"},
{(const void*)w7497, "dials.js:305 live"},
{(const void*)w7532, "dials.js:379 function"},
{(const void*)w7616, "dials.js:486 constructor"},
{(const void*)w7858, "ready.js:26 mixc"},
{(const void*)w7875, "leafwork.js:10 area"},
{(const void*)w7877, "leafwork.js:11 inside"},
{(const void*)w8004, "loads.js:28 top"},
{(const void*)w8058, "threewheel.js:54 function"},
{(const void*)w8081, "traffic.js:16 shell"},
{(const void*)w8197, "traffic.js:269 function"},
{(const void*)w8232, "traffic.js:320 back"},
{(const void*)w8236, "traffic.js:341 sheets"},
{(const void*)w8374, "traffic.js:585 strip"},
{(const void*)w8403, "traffic.js:633 first"},
{(const void*)w8490, "eight.js:353 dash"},
{(const void*)w8502, "eight.js:490 bonnet"},
{(const void*)w8530, "carlines.js:69 moveTo"},
{(const void*)w8587, "dusk.js:19 st2"},
{(const void*)w8620, "carvents.js:42 function"},
{(const void*)w8697, "young.js:6 function"},
{(const void*)w8759, "young.js:436 draw"},
{(const void*)w8887, "street.js:325 rear"},
{(const void*)f8955, "icons.js:308 p"},
{(const void*)w8984, "icons.js:641 dash"},
{(const void*)w9089, "cars2.js:355 front"},
{(const void*)w9212, "room.js:10 function"},
{(const void*)w9307, "eight.js:93 door"},
{(const void*)w9331, "cars3.js:38 door"},
{(const void*)w9345, "cars2.js:63 door"},
{(const void*)w9358, "blades.js:38 to"},
{(const void*)w9427, "form.js:42 closePath"},
{(const void*)w9488, "townside.js:72 function"},
{(const void*)w9572, "water.js:72 ground"},
{(const void*)w9588, "germanyview.js:6 function"},
{(const void*)w9599, "germanyview.js:57 rowers"},
{(const void*)w9720, "germanydom.js:102 regions"},
{(const void*)w9726, "slabs.js:32 slabTop"},
{(const void*)w9740, "pumproofs.js:24 florida"},
{(const void*)w9749, "pumproofs.js:35 accentOf"},
{(const void*)w9883, "alpsview.js:79 function"},
{(const void*)w10032, "germanysights.js:161 function"},
{(const void*)w10047, "germanyland.js:12 share"},
{(const void*)w10091, "germanyland.js:69 has"},
{(const void*)f10092, "germanyland.js:70 on14"}, {(const void*)w10092, "germanyland.js:70 on14"},
{(const void*)w10106, "germanyland.js:140 heartsOf"},
{(const void*)w10169, "germanylittles.js:34 amber"},
{(const void*)w10195, "germanylittles.js:82 cafe"},
{(const void*)w10210, "germanylittles.js:103 function"},
{(const void*)w10230, "europe.js:23 function"},
{(const void*)w10329, "roadcars.js:68 farm"},
{(const void*)w10355, "roadhorn.js:17 wait"},
{(const void*)w10399, "roadfast.js:24 car"},
{(const void*)w10578, "roadhand.js:111 late"},
{(const void*)w10940, "figure.js:88 spray"},
{(const void*)w10942, "figure.js:90 rake"},
{(const void*)w10968, "figure.js:116 shiver"},
{(const void*)w11114, "roadyard.js:24 yardLamps"},
{(const void*)w11227, "roadstop.js:48 tint"},
{(const void*)w11231, "roadstop.js:61 lampOn"},
{(const void*)w11455, "stationplays.js:127 function"},
{(const void*)w11504, "stationlife.js:88 enter"},
{(const void*)w11532, "stationlife.js:110 loop"},
{(const void*)w11588, "stationlife.js:179 like"},
{(const void*)w11690, "stationlife.js:264 trolley"},
{(const void*)w11696, "stationlife.js:267 flash"},
{(const void*)w11720, "roadsky.js:69 glider"},
{(const void*)w11812, "shopthings.js:1 hub"},
{(const void*)w11877, "cloudpaint.js:161 hook"},
{(const void*)w11916, "clouds.js:92 function"},
{(const void*)w11918, "clouds.js:95 function"},
{(const void*)w11964, "weather.js:84 pick"},
{(const void*)w11973, "weather.js:92 course"},
{(const void*)w12069, "wild.js:119 function"},
{(const void*)w12127, "weatherview.js:89 function"},
{(const void*)w12169, "shopthings.js:26 l"},
{(const void*)w12470, "roadview.js:99 height"},
{(const void*)w12513, "roadview.js:166 function"},
{(const void*)w12518, "roadview.js:178 poly"},
{(const void*)w12572, "alpssights.js:80 twincastles"},
{(const void*)f12632, "alpsvillage.js:67 H7"},
{(const void*)w12664, "alpsland.js:24 function"},
{(const void*)w12744, "alpslittles.js:29 lungolago"},
{(const void*)w12886, "nevadaview.js:206 planes"},
{(const void*)w12958, "nevadaview.js:299 dino"},
{(const void*)w12990, "nevadaland.js:8 range2"},
{(const void*)w13133, "nevadasights.js:29 speedrun"},
{(const void*)w13206, "nevadasights.js:112 function"},
{(const void*)w13208, "nevadasights.js:114 stonepier"},
{(const void*)w13242, "nevadasights.js:153 function"},
{(const void*)w13300, "nevadalittles.js:58 slottour"},
{(const void*)w13568, "africahouses.js:40 panes3"},
{(const void*)w13611, "africalittles.js:44 kudus"},
{(const void*)w13659, "africalittles.js:81 handcart"},
{(const void*)w13684, "africaview.js:10 dam"},
{(const void*)w13729, "africaview.js:54 function"},
{(const void*)w13789, "stalls.js:18 function"},
{(const void*)w13903, "asiaview.js:37 bloom"},
{(const void*)w14024, "asiaview.js:349 noodles"},
{(const void*)w14034, "asiaview.js:364 pupils"},
{(const void*)w14088, "asiaplaces.js:16 treefern"},
{(const void*)w14161, "asiaplaces.js:212 function"},
{(const void*)w14438, "asiabazaar.js:57 function"},
{(const void*)w14444, "asiabazaar.js:66 function"},
{(const void*)w14449, "asiabazaar.js:72 function"},
{(const void*)w14491, "asia.js:59 species"},
{(const void*)w14583, "floridaview.js:175 biglobster"},
{(const void*)w14641, "floridaview.js:242 bonfire"},
{(const void*)w14737, "floridaplaces.js:142 function"},
{(const void*)w14800, "floridaplaces.js:209 function"},
{(const void*)w14961, "florida.js:80 species"},
{(const void*)w15045, "moonstamp.js:34 dpr"},
{(const void*)w15152, "moontown.js:97 bikes"},
{(const void*)w15193, "mooncity.js:16 domePlace"},
{(const void*)w15223, "mooncity.js:127 PY"},
{(const void*)w15251, "mooncity.js:244 set"},
{(const void*)f15317, "moonsights.js:15 shell5"},
{(const void*)w15348, "moonstation.js:48 glass"},
{(const void*)w15368, "moonrest.js:11 doors2"},
{(const void*)w15522, "japankit.js:96 function"},
{(const void*)w15524, "japankit.js:97 take"},
{(const void*)w15550, "japankit.js:186 steam"},
{(const void*)w15620, "japansights.js:7 lot2"},
{(const void*)w15634, "japansights.js:78 quay3"},
{(const void*)w15806, "japanlittles.js:102 dango"},
{(const void*)w15812, "japanlittles.js:107 function"},
{(const void*)w15903, "japan.js:18 function"},
{(const void*)w15960, "track.js:58 room_"},
{(const void*)w15971, "stamps.js:5 sheet"},
{(const void*)w15975, "stamps.js:13 with"},
{(const void*)w16074, "stand.js:7 function"},
{(const void*)w16085, "roofs.js:6 dim6"},
{(const void*)f16161, "rails.js:14 about2"},
{(const void*)w16212, "portal.js:10 function"},
{(const void*)w16438, "close.js:17 function"},
{(const void*)w16516, "moon.js:74 function"},
{(const void*)w16546, "moon.js:96 function"},
{(const void*)f16547, "moon.js:96 top3"},
{(const void*)w16662, "moon.js:161 function"},
{(const void*)w16693, "moon.js:187 far"},
{(const void*)f16737, "moon.js:242 across4"},
{(const void*)w16912, "scene.js:52 mild"},
{(const void*)f16996, "scene.js:191 stopAt"},
{(const void*)w17034, "scene.js:217 function"},
{(const void*)w17147, "scene.js:325 over"},
{(const void*)w17159, "scene.js:348 function"},
{(const void*)w17193, "scene.js:381 function"},
{(const void*)f17279, "sky.js:74 cut3"},
{(const void*)w17287, "pen.js:14 function"},
{(const void*)w17384, "out.js:56 function"},
{(const void*)w17483, "herd.js:30 function"},
{(const void*)w17527, "moonview.js:85 white"},
{(const void*)w17549, "yard.js:8 step"},
{(const void*)w17650, "hall.js:3 put5"},
{(const void*)w17826, "cab.js:77 function"},
{(const void*)w17834, "glass.js:7 function"},
{(const void*)w17971, "scene.js:313 engineGoes"},
{(const void*)f17990, "scene.js:385 call_"},
{(const void*)w17993, "scene.js:396 function"},
{(const void*)w17996, "scene.js:402 kicked"},
{(const void*)w18018, "scene.js:524 behind"},
{(const void*)w18076, "crash.js:15 on"},
{(const void*)w18095, "crash.js:87 function"},
{(const void*)w18179, "strip.js:40 paint"},
{(const void*)w18193, "strip.js:93 line"},
{(const void*)w18223, "order.js:15 function"},
{(const void*)w18327, "together.js:17 asked4"},
{(const void*)w18478, "evening.js:53 skyBack"},
{(const void*)w18510, "crowd.js:56 smile"},
{(const void*)w18559, "crowd.js:231 function"},
{(const void*)w18622, "surroundlife.js:20 function"},
{(const void*)w18654, "surroundlife.js:53 function"},
{(const void*)w18684, "surroundlife.js:85 function"},
{(const void*)w18758, "surroundlife.js:163 function"},
{(const void*)w18861, "surround.js:60 function"},
{(const void*)w18979, "surround.js:166 function"},
{(const void*)w19126, "station.js:153 function"},
{(const void*)w19312, "stage.js:4 clamp26"},
{(const void*)w19331, "stage.js:67 sweeps"},
{(const void*)w19351, "stage.js:117 P15"},
{(const void*)f19354, "stage.js:119 pts3"},
{(const void*)w19357, "stage.js:120 function"},
{(const void*)w19637, "reins.js:22 cross"},
{(const void*)w19816, "tour.js:305 function"},
{(const void*)w19829, "tilt.js:15 function"},
{(const void*)w19852, "hello.js:25 function"},
{(const void*)w19925, "pad.js:45 learn"},
{(const void*)w19949, "rumble.js:7 constructor"},
{(const void*)w20030, "heat.js:98 function"},
{(const void*)w20086, "story.js:101 lines"},
{(const void*)w20094, "story.js:116 lines"},
{(const void*)w20193, "story.js:290 ask"},
{(const void*)w20241, "story.js:368 ask"},
{(const void*)w20343, "career.js:14 sum3"},
{(const void*)w20344, "career.js:14 function"},
{(const void*)w20546, "career.js:494 ok"},
{(const void*)w20696, "career.js:639 on"},
{(const void*)w20752, "career.js:887 buildPrice"},
{(const void*)w20795, "career.js:973 function"},
{(const void*)w20797, "career.js:974 function"},
{(const void*)w20800, "career.js:974 function"},
{(const void*)w20820, "career.js:1008 function"},
{(const void*)w20845, "career.js:1015 function"},
{(const void*)w20916, "career.js:1056 function"},
{(const void*)w21000, "careerrun.js:111 word"},
{(const void*)w21089, "shopcar.js:35 function"},
{(const void*)w21172, "shopollie.js:1 state"},
{(const void*)w21332, "shopollie.js:187 function"},
{(const void*)w21346, "shophome.js:1 ALWAYS"},
{(const void*)w21413, "shopdrive.js:65 function"},
{(const void*)w21455, "shophome.js:35 pinion"},
{(const void*)w21456, "shophome.js:36 shaft"},
{(const void*)w21539, "shophome.js:136 function"},
{(const void*)w21635, "shopshed.js:101 function"},
{(const void*)w21655, "shopshed.js:113 play"},
{(const void*)w21656, "shopshed.js:114 fell"},
{(const void*)w21691, "shopshed.js:244 eased"},
{(const void*)w21789, "shoplife.js:34 at"},
{(const void*)w21842, "shoplife.js:52 function"},
{(const void*)w21868, "shopvoice.js:28 echoOf"},
{(const void*)w21885, "shopvoice.js:66 room"},
{(const void*)w21903, "shopsound.js:27 function"},
{(const void*)w21965, "shop.js:47 function"},
{(const void*)w22204, "shopfilm.js:55 function"},
{(const void*)w22269, "firstplaces.js:117 posts"},
{(const void*)w22279, "firstplaces.js:121 function"},
{(const void*)w22303, "firstplaces.js:162 function"},
{(const void*)w22342, "firstevening.js:77 turning"},
{(const void*)w22443, "tin.js:46 count"},
{(const void*)f22506, "lastweek.js:51 at19"},
{(const void*)w22593, "weekcard.js:95 function"},
{(const void*)w22625, "weekcard.js:118 pjob"},
{(const void*)w22630, "weekcard.js:120 function"},
{(const void*)w22774, "storyart.js:21 hills4"},
{(const void*)w22883, "storyart.js:103 tower"},
{(const void*)w23007, "storyart.js:174 function"},
{(const void*)w23008, "storyart.js:174 function"},
{(const void*)w23020, "storyart.js:180 function"},
{(const void*)w23087, "storyart.js:203 function"},
{(const void*)w23135, "storyart.js:219 function"},
{(const void*)w23158, "storyart.js:229 bertdusk"},
{(const void*)w23159, "storyart.js:229 function"},
{(const void*)w23219, "storyview.js:59 function"},
{(const void*)w23223, "storyview.js:65 point"},
{(const void*)w23450, "careerview.js:115 function"},
{(const void*)w23526, "careerview.js:198 function"},
{(const void*)w23533, "careerview.js:206 function"},
{(const void*)w23729, "main.js:260 pro"},
{(const void*)w23775, "main.js:297 keyUp"},
{(const void*)w23777, "main.js:300 power"},
{(const void*)w23925, "main.js:426 function"},
{(const void*)w23940, "main.js:434 function"},
{(const void*)w23941, "main.js:435 controls"},
{(const void*)w23952, "main.js:444 RUMBLES"},
{(const void*)w24156, "main.js:625 function"},
{(const void*)w24172, "main.js:635 again3"},
{(const void*)w24259, "main.js:830 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
