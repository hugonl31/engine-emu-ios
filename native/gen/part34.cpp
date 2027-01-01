#include "game.hpp"
// fan2 9116
Value f12(double a2_8603, double stalk_8604, double r4_8605, double wide4_8606, double tips_8607, double deep4_8608, double lean6_8587, double hy2_8588, double R6_8582, Value parts5_8589, Value fans_8590, Value s2_8581) { 
double x_8609 = (lean6_8587 + (std::cos(a2_8603) * stalk_8604)); double y_8610 = (hy2_8588 + (std::sin(a2_8603) * stalk_8604)); Value l_8611 = listed({listed({Value((x_8609 - ((std::cos(a2_8603) * r4_8605) * 0.12))), Value((y_8610 - ((std::sin(a2_8603) * r4_8605) * 0.12)))})});
{ double e_8612 = 0.0;
for (; (e_8612 <= (tips_8607 * 2.0)); (e_8612 = (e_8612 + 1.0))) {
{
double b_8613 = (a2_8603 + ((((e_8612 / tips_8607) / 2.0) - 0.5) * wide4_8606)); double t_8614 = (truthy(double(i32(e_8612) & i32(1.0))) ? 0.66 : (0.9 + (0.16 * num(f10(double(i32((e_8612 + (a2_8603 * 9.0))) | i32(0.0)), 2.0, s2_8581))))); double k_8615 = std::fabs(((e_8612 / tips_8607) - 1.0));
(void)({ const Value t154 = l_8611; ({ const Value t155[] = {listed({Value((x_8609 + ((std::cos(b_8613) * r4_8605) * t_8614))), Value(((y_8610 + ((std::sin(b_8613) * r4_8605) * t_8614)) - ((r4_8605 * 0.1) * k_8615)))})}; invoke(t154, NM(2), SITE(97), t155, uint32_t(1)); }); });
}
} }
if ((stalk_8604 > (R6_8582 * 0.3))) {
(void)({ const Value t156 = parts5_8589; ({ const Value t157[] = {f11(listed({listed({Value((lean6_8587 - 0.002)), Value((hy2_8588 - 0.002))}), listed({Value(x_8609), Value((y_8610 - 0.003))}), listed({Value(x_8609), Value((y_8610 + 0.003))}), listed({Value((lean6_8587 + 0.002)), Value((hy2_8588 + 0.002))})}))}; invoke(t156, NM(2), SITE(98), t157, uint32_t(1)); }); });
}
(void)({ const Value t158 = parts5_8589; ({ const Value t159[] = {f11(l_8611)}; invoke(t158, NM(2), SITE(99), t159, uint32_t(1)); }); });
(void)({ const Value t160 = fans_8590; ({ const Value t161[] = {made(SHAPE(1), {Value(x_8609), Value(y_8610), Value(a2_8603), Value(r4_8605), Value(wide4_8606), Value(tips_8607), Value(deep4_8608)})}; invoke(t160, NM(2), SITE(100), t161, uint32_t(1)); }); });
return undefined;
}
// rear 11478
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9314 = c.fn->held_()[0]; const Value low9_9318 = c.fn->held_()[1]; const double w_9317 = num(c.fn->held_()[2]); const Value near15_9321 = c.fn->held_()[3]; const Value s2_9315 = c.fn->held_()[4];  Value P15_9323 = c[0]; 
(void)({ const Value t1060 = P15_9323; ({ Arr* t1061 = array(1); spread(t1061, get(q2_9314, NM(61), SITE(498))); const Value t1061r = invoke(t1060, NM(150), SITE(499), t1061->a, uint32_t(t1061->n)); keep(t1061); t1061r; }); });
(void)({ const Value t1062[] = {P15_9323, Value(({ Value t1063 = element(get(q2_9314, NM(61), SITE(500)), 0.0); (num(t1063) - (num(element(get(q2_9314, NM(61), SITE(501)), 2.0)) * 0.3)); })), Value((num(low9_9318) - 6.0))}; call(G.below_459, undefined, t1062, uint32_t(3)); });
if (!equal(get(q2_9314, NM(144), SITE(502)), Value(0.0))) {
(void)({ Arr* t1064 = array(5); t1064->push(P15_9323); t1064->push(({ const Value t1068 = ({ Value t1066; t1066 = ({ const Value t1067 = get(q2_9314, NM(144), SITE(503)); if (t1067.none()) goto L1065; element(t1067, 1.0); }); L1065: t1066; }); !t1068.none() ? t1068 : Value((w_9317 - 5.0)); })); t1064->push(near15_9321); spread(t1064, (truthy(get(q2_9314, NM(144), SITE(507))) ? listed({add(element(get(q2_9314, NM(144), SITE(504)), 0.0), Value(4.0)), element(get(q2_9314, NM(144), SITE(505)), 2.0), ({ const Value t1069 = element(get(q2_9314, NM(144), SITE(506)), 3.0); truthy(t1069) ? t1069 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); t1064->push(Value(true)); const Value t1064r = call(G.ears_461, undefined, t1064->a, uint32_t(t1064->n)); keep(t1064); t1064r; });
}
(void)({ const Value t1070 = P15_9323; ({ const Value t1071[] = {({ const Value t1072[] = {s2_9315}; call(G.shell_450, undefined, t1072, uint32_t(1)); })}; invoke(t1070, NM(116), SITE(508), t1071, uint32_t(1)); }); });
bool own9_9324 = equal(({ Value t1074; t1074 = ({ const Value t1075 = get(q2_9314, NM(151), SITE(509)); if (t1075.none()) goto L1073; element(t1075, 2.0); }); L1073: t1074; }), TX(120));
if (own9_9324) {
(void)({ Arr* t1076 = array(2); t1076->push(P15_9323); spread(t1076, get(q2_9314, NM(151), SITE(510))); const Value t1076r = call(G.bump_7226, undefined, t1076->a, uint32_t(t1076->n)); keep(t1076); t1076r; });
}
(void)({ const Value t1077[] = {P15_9323, ({ const Value t1078[] = {s2_9315}; call(G.shell_450, undefined, t1078, uint32_t(1)); }), Value(function(w103, "", 0, {q2_9314, P15_9323}, 2))}; call(G.inside3_452, undefined, t1077, uint32_t(3)); });
(void)f84(P15_9323, s2_9315, ({ const Value t1079 = get(q2_9314, NM(152), SITE(511)); !t1079.none() ? t1079 : Value(1.0); }));
if (truthy(({ const Value t1080 = get(q2_9314, NM(151), SITE(512)); !truthy(t1080) ? t1080 : Value(!own9_9324); }))) {
(void)({ Arr* t1081 = array(2); t1081->push(P15_9323); spread(t1081, get(q2_9314, NM(151), SITE(513))); const Value t1081r = call(G.bump_7226, undefined, t1081->a, uint32_t(t1081->n)); keep(t1081); t1081r; });
}
if (truthy(get(q2_9314, NM(153), SITE(514)))) {
for (Walk t1082(get(q2_9314, NM(153), SITE(515))); t1082.next();) { const Value t1083 = listOf(t1082.now()); Value x_9325 = element(t1083, 0.0); Value r4_9326 = element(t1083, 2.0);
(void)({ const Value t1084[] = {P15_9323, x_9325, Value((num(low9_9318) - 0.4)), r4_9326}; call(G.pipe_460, undefined, t1084, uint32_t(4)); });
}
}
if (truthy(get(q2_9314, NM(154), SITE(516)))) {
{
Value v_9327 = get(q2_9314, NM(154), SITE(517)); Value d_9328 = ({ Arr* t1085 = array(1); spread(t1085, v_9327); const Value t1085r = call(G.pan_447, undefined, t1085->a, uint32_t(t1085->n)); keep(t1085); t1085r; });
(void)({ Value t1088 = element(v_9327, 0.0); Value t1089 = ({ Value t1087 = element(v_9327, 2.0); add(t1087, ({ const Value t1086 = element(v_9327, 6.0); truthy(t1086) ? t1086 : Value(0.0); })); }); f86(P15_9323, d_9328, t1088, t1089, get(q2_9314, NM(155), SITE(518))); });
if (!equal(get(q2_9314, NM(156), SITE(519)), Value(0.0))) {
{ Value y_9329 = add(element(v_9327, 0.0), Value(6.0));
for (; ({ Value t1091 = y_9329; less(t1091, Value((num(element(v_9327, 2.0)) - 4.0)), 0); }); (void)(y_9329 = add(y_9329, Value(4.2)))) {
(void)({ const Value t1092 = P15_9323; ({ const Value t1093[] = {glue({TX(89), Value(((-num(element(v_9327, 1.0))) * 0.72)), TX(1), ({ const Value t1094[] = {y_9329}; call(G.N2_442, undefined, t1094, uint32_t(1)); }), TX(69), Value((num(element(v_9327, 1.0)) * 0.72)), TX(1), ({ const Value t1095[] = {y_9329}; call(G.N2_442, undefined, t1095, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t1092, NM(117), SITE(520), t1093, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_9314, NM(157), SITE(521)))) {
(void)({ const Value t1096 = P15_9323; ({ const Value t1097[] = {glue({TX(122), add(element(v_9327, 0.0), Value(1.0)), TX(69), Value((num(element(v_9327, 1.0)) * 0.62)), TX(1), add(element(v_9327, 0.0), Value(4.0))}), Value(1.1), TX(70), Value(0.95)}; invoke(t1096, NM(117), SITE(522), t1097, uint32_t(4)); }); });
}
}
}
(void)({ const Value t1098 = q2_9314; ({ const Value t1099[] = {P15_9323}; invoke(t1098, NM(158), SITE(523), t1099, uint32_t(1)); }); });
if (truthy(get(q2_9314, NM(136), SITE(524)))) {
(void)({ Arr* t1100 = array(2); t1100->push(P15_9323); spread(t1100, get(q2_9314, NM(136), SITE(525))); const Value t1100r = call(G.plate_7227, undefined, t1100->a, uint32_t(t1100->n)); keep(t1100); t1100r; });
}
(void)({ const Value t1101 = P15_9323; ({ const Value t1102[] = {({ const Value t1103[] = {s2_9315}; call(G.shell_450, undefined, t1103, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1101, NM(117), SITE(526), t1102, uint32_t(4)); }); });
(void)({ Value t1105; t1105 = ({ const Value t1106 = q2_9314; const Value t1107 = get(t1106, NM(159), SITE(527)); if (t1107.none()) goto L1104; ({ const Value t1108[] = {P15_9323, Value(1.0)}; call(t1107, t1106, t1108, uint32_t(2)); }); }); L1104: t1105; });
return undefined;
}
// spokes 23654
Value f272(Value st6_10557) { Globals& G = *now_; 
if (truthy(({ const Value t3707 = st6_10557; ({ const Value t3708[] = {TX(259)}; invoke(t3707, NM(201), SITE(1903), t3708, uint32_t(1)); }); }))) {
return f275(st6_10557);
}
const Value t3711 = listOf(({ const Value t3709 = st6_10557; ({ const Value t3710[] = {TX(67)}; invoke(t3709, NM(20), SITE(1904), t3710, uint32_t(1)); }); })); Value kind3_10558 = element(t3711, 0.0); Value v_10559 = tail(t3711, 1); Value a2_10560 = ({ const Value t3712 = v_10559; ({ const Value t3713[] = {global(NM(305), SITE(1905))}; invoke(t3712, NM(16), SITE(1906), t3713, uint32_t(1)); }); }); Value p_10561 = construct(global(NM(274), SITE(1907)), nullptr, uint32_t(0)); Value q2_10562 = construct(global(NM(274), SITE(1908)), nullptr, uint32_t(0));
if (equal(kind3_10558, TX(260))) {
{
const Value t3714 = listOf(a2_10560); Value n3_10575 = element(t3714, 0.0); Value w0_10576 = element(t3714, 1.0); Value w1_10577 = element(t3714, 2.0); Value t3715 = element(t3714, 3.0); if (t3715.undef()) t3715 = Value(0.0); Value twin_10578 = t3715;
{ double i_10579 = 0.0;
for (; less(Value(i_10579), n3_10575, 0); (i_10579 = (i_10579 + 1.0))) {
{
double t_10580 = (({ double t3717 = i_10579; (t3717 * G.TAU6_678); }) / num(n3_10575));
for (Walk t3718((truthy(twin_10578) ? listed({Value((-num(twin_10578))), twin_10578}) : listed({Value(0.0)}))); t3718.next();) { Value o_10581 = t3718.now();
{
(void)({ double t3719 = ((num(o_10581) * 0.4) - num(w0_10576)); f273(p_10561, t_10580, 0.2, Value(t3719), Value(0.95), Value((num(o_10581) - num(w1_10577)))); });
(void)({ Value t3720 = add(Value((num(o_10581) * 0.4)), w0_10576); f273(p_10561, t_10580, 0.2, t3720, Value(0.95), add(o_10581, w1_10577)); });
}
}
(void)f273(q2_10562, t_10580, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_10558, TX(261))) {
{
const Value t3721 = listOf(a2_10560); Value n3_10582 = element(t3721, 0.0); Value t3722 = element(t3721, 1.0); if (t3722.undef()) t3722 = Value(0.0); Value lean6_10583 = t3722;
{ double i_10584 = 0.0;
for (; less(Value(i_10584), n3_10582, 0); (i_10584 = (i_10584 + 1.0))) {
{
double t_10585 = (({ double t3724 = i_10584; (t3724 * G.TAU6_678); }) / num(n3_10582));
(void)f273(p_10561, t_10585, 0.22, Value(0.0), Value(0.95), lean6_10583);
if (((Jmod(i_10584, 2.0) == 0.0) || less(n3_10582, Value(9.0), 0))) {
(void)f273(q2_10562, t_10585, 0.2, Value(0.0), Value(0.95), lean6_10583);
}
}
} }
}
}
if (equal(kind3_10558, TX(262))) {
{
const Value t3725 = listOf(a2_10560); Value n3_10586 = element(t3725, 0.0); Value t3726 = element(t3725, 1.0); if (t3726.undef()) t3726 = Value(0.98); Value R6_10587 = t3726;
if (less(R6_10587, Value(0.98), 0)) {
{
(void)({ const Value t3727 = p_10561; ({ const Value t3728[] = {R6_10587, Value(0.0)}; invoke(t3727, NM(326), SITE(1909), t3728, uint32_t(2)); }); });
(void)({ const Value t3729 = p_10561; ({ const Value t3730[] = {Value(0.0), Value(0.0), R6_10587, Value(0.0), Value(G.TAU6_678)}; invoke(t3729, NM(275), SITE(1910), t3730, uint32_t(5)); }); });
}
}
{ double i_10588 = 0.0;
for (; less(Value(i_10588), n3_10586, 0); (i_10588 = (i_10588 + 1.0))) {
{
double t_10589 = (({ double t3732 = i_10588; (t3732 * G.TAU6_678); }) / num(n3_10586));
(void)({ double t3733 = (truthy(Jmod(i_10588, 2.0)) ? 0.13 : (-0.13)); f273(p_10561, t_10589, 0.13, Value(t3733), R6_10587, Value((truthy(Jmod(i_10588, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_10588, 4.0) == 0.0)) {
(void)f273(q2_10562, t_10589, 0.1, Value(0.0), R6_10587, Value(0.0));
}
}
} }
return ({ const Value t3734 = global(NM(50), SITE(1911)); ({ const Value t3735[] = {listed({p_10561, q2_10562}), made(SHAPE(38), {R6_10587})}; invoke(t3734, NM(55), SITE(1912), t3735, uint32_t(2)); }); });
}
}
if (equal(kind3_10558, TX(263))) {
{
const Value t3736 = listOf(a2_10560); Value n3_10590 = element(t3736, 0.0); Value r4_10591 = element(t3736, 1.0); Value h4_10592 = element(t3736, 2.0); Value ring7_10593 = element(t3736, 3.0);
if (truthy(ring7_10593)) {
{
(void)({ const Value t3737 = p_10561; ({ const Value t3738[] = {ring7_10593, Value(0.0)}; invoke(t3737, NM(326), SITE(1913), t3738, uint32_t(2)); }); });
(void)({ const Value t3739 = p_10561; ({ const Value t3740[] = {Value(0.0), Value(0.0), ring7_10593, Value(0.0), Value(G.TAU6_678)}; invoke(t3739, NM(275), SITE(1914), t3740, uint32_t(5)); }); });
}
}
{ double i_10594 = 0.0;
for (; less(Value(i_10594), n3_10590, 0); (i_10594 = (i_10594 + 1.0))) {
{
double t_10595 = (({ double t3742 = i_10594; (t3742 * G.TAU6_678); }) / num(n3_10590));
(void)({ const Value t3743 = p_10561; ({ const Value t3744[] = {add(Value((num(r4_10591) * std::cos(t_10595))), h4_10592), Value((num(r4_10591) * std::sin(t_10595)))}; invoke(t3743, NM(326), SITE(1915), t3744, uint32_t(2)); }); });
(void)({ const Value t3745 = p_10561; ({ const Value t3746[] = {Value((num(r4_10591) * std::cos(t_10595))), Value((num(r4_10591) * std::sin(t_10595))), h4_10592, Value(0.0), Value(G.TAU6_678)}; invoke(t3745, NM(275), SITE(1916), t3746, uint32_t(5)); }); });
if ((Jmod(i_10594, 2.0) == 0.0)) {
(void)({ double t3747 = (num(r4_10591) - num(h4_10592)); f273(q2_10562, t_10595, t3747, Value(0.0), add(r4_10591, h4_10592), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_10558, TX(264))) {
{
(void)f250(p_10561, q2_10562, ({ const Value t3748 = st6_10557; ({ const Value t3749[] = {Value(4.0)}; invoke(t3748, NM(74), SITE(1917), t3749, uint32_t(1)); }); }), undefined);
Value plate6_10596 = construct(global(NM(274), SITE(1918)), nullptr, uint32_t(0)); Value hole5_10597 = construct(global(NM(274), SITE(1919)), nullptr, uint32_t(0));
(void)({ const Value t3750 = plate6_10596; ({ const Value t3751[] = {Value(1.0), Value(0.0)}; invoke(t3750, NM(326), SITE(1920), t3751, uint32_t(2)); }); });
(void)({ const Value t3752 = plate6_10596; ({ const Value t3753[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3752, NM(275), SITE(1921), t3753, uint32_t(5)); }); });
(void)({ const Value t3754 = plate6_10596; invoke(t3754, NM(277), SITE(1922), nullptr, uint32_t(0)); });
(void)f250(plate6_10596, hole5_10597, element(({ const Value t3757 = ({ const Value t3755 = st6_10557; ({ const Value t3756[] = {Value(4.0)}; invoke(t3755, NM(74), SITE(1923), t3756, uint32_t(1)); }); }); ({ const Value t3758[] = {TX(254)}; invoke(t3757, NM(20), SITE(1924), t3758, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_10561, q2_10562, Value(1.0), plate6_10596});
}
}
if (equal(kind3_10558, TX(265))) {
return f259(({ const Value t3759 = st6_10557; ({ const Value t3760[] = {Value(5.0)}; invoke(t3759, NM(74), SITE(1925), t3760, uint32_t(1)); }); }));
}
if (equal(kind3_10558, TX(266))) {
{
const Value t3761 = listOf(a2_10560); Value n3_10598 = element(t3761, 0.0); Value lean6_10599 = element(t3761, 1.0); Value wide4_10600 = element(t3761, 2.0); Value X_10601 = construct(global(NM(274), SITE(1926)), nullptr, uint32_t(0));
{ double i_10602 = 0.0;
for (; less(Value(i_10602), n3_10598, 0); (i_10602 = (i_10602 + 1.0))) {
for (Walk t3763(listed({Value((-num(lean6_10599))), lean6_10599})); t3763.next();) { Value g_10603 = t3763.now();
{
double t_10604 = (({ double t3764 = i_10602; (t3764 * G.TAU6_678); }) / num(n3_10598));
(void)({ const Value t3765 = X_10601; ({ const Value t3766[] = {Value((0.26 * std::cos(t_10604))), Value((0.26 * std::sin(t_10604)))}; invoke(t3765, NM(326), SITE(1927), t3766, uint32_t(2)); }); });
(void)({ const Value t3767 = X_10601; ({ const Value t3768[] = {Value((0.9 * std::cos(num(add(Value(t_10604), g_10603))))), Value((0.9 * std::sin(num(add(Value(t_10604), g_10603)))))}; invoke(t3767, NM(276), SITE(1928), t3768, uint32_t(2)); }); });
if ((Jmod(i_10602, 2.0) == 0.0)) {
{
(void)({ const Value t3769 = q2_10562; ({ const Value t3770[] = {Value((0.2 * std::cos(t_10604))), Value((0.2 * std::sin(t_10604)))}; invoke(t3769, NM(326), SITE(1929), t3770, uint32_t(2)); }); });
(void)({ const Value t3771 = q2_10562; ({ const Value t3772[] = {Value((0.92 * std::cos(num(add(Value(t_10604), g_10603))))), Value((0.92 * std::sin(num(add(Value(t_10604), g_10603)))))}; invoke(t3771, NM(276), SITE(1930), t3772, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_10601, q2_10562, Value(1.0), null, wide4_10600});
}
}
if (equal(kind3_10558, TX(267))) {
{
(void)({ const Value t3773 = p_10561; ({ const Value t3774[] = {Value(0.55), Value(0.0)}; invoke(t3773, NM(326), SITE(1931), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = p_10561; ({ const Value t3776[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU6_678)}; invoke(t3775, NM(275), SITE(1932), t3776, uint32_t(5)); }); });
(void)f273(p_10561, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(p_10561, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(q2_10562, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_10558, TX(268))) {
{
{ double i_10605 = 0.0;
for (; (i_10605 < 3.0); (i_10605 = (i_10605 + 1.0))) {
(void)f273(p_10561, (({ double t3778 = i_10605; (t3778 * G.TAU6_678); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f273(q2_10562, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t3779 = p_10561; ({ const Value t3780[] = {Value(0.17), Value(0.0)}; invoke(t3779, NM(326), SITE(1933), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = p_10561; ({ const Value t3782[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU6_678)}; invoke(t3781, NM(275), SITE(1934), t3782, uint32_t(5)); }); });
return listed({p_10561, q2_10562, Value((equal(kind3_10558, TX(263)) ? (truthy(element(a2_10560, 3.0)) ? 2.0 : (less(element(a2_10560, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// roof2 37326
Value f375(Value P15_11223, Value i_11224, double room9_11225, Value side8_11226) { 
double e_11227 = 47.4; double s2_11228 = (equal(side8_11226, TX(9)) ? 1.0 : (-1.0)); double y_11229 = (e_11227 + 2.6);
if ((room9_11225 < (e_11227 - 1.0))) {
return undefined;
}

(void)({ const Value t5802 = P15_11223; ({ const Value t5803[] = {glue({TX(474), Value((e_11227 - 0.5)), TX(475), Value((e_11227 + 0.4)), TX(476), Value((e_11227 + 0.6)), TX(477), Value((e_11227 + 0.6)), TX(478), Value((e_11227 + 0.6)), TX(479), Value((e_11227 + 0.4)), TX(480), Value((e_11227 - 0.5)), TX(91)}), Value((e_11227 - 1.0)), Value((e_11227 + 34.0)), listed({listed({Value(0.0), TX(119)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t5802, NM(127), SITE(3491), t5803, uint32_t(4)); }); });
for (Walk t5804(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t5804.next();) { const Value t5805 = listOf(t5804.now()); Value a2_11233 = element(t5805, 0.0); Value b_11234 = element(t5805, 1.0);
{
Value v_11235 = f376(a2_11233, b_11234, s2_11228, y_11229);
(void)({ const Value t5806 = P15_11223; ({ const Value t5807[] = {v_11235, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t5806, NM(116), SITE(3492), t5807, uint32_t(2)); }); });
(void)({ const Value t5808 = P15_11223; ({ const Value t5809[] = {v_11235, Value(y_11229), Value((y_11229 + 14.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t5808, NM(127), SITE(3493), t5809, uint32_t(4)); }); });
(void)({ const Value t5810 = P15_11223; ({ const Value t5811[] = {v_11235, Value(0.5), TX(70), Value(0.75)}; invoke(t5810, NM(117), SITE(3494), t5811, uint32_t(4)); }); });
(void)({ const Value t5812 = P15_11223; ({ const Value t5813[] = {glue({TX(89), Value(((num(a2_11233) - 3.0) * s2_11228)), TX(1), Value((y_11229 + 1.5)), TX(69), Value((num(add(b_11234, Value(3.0))) * s2_11228)), TX(1), Value((y_11229 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t5812, NM(117), SITE(3495), t5813, uint32_t(4)); }); });
(void)({ const Value t5814 = P15_11223; ({ const Value t5815[] = {glue({TX(89), Value(((num(a2_11233) - 6.0) * s2_11228)), TX(1), Value((y_11229 + 13.4)), TX(69), Value((num(add(b_11234, Value(6.0))) * s2_11228)), TX(1), Value((y_11229 + 13.4))}), Value(0.9), TX(70), Value(0.6)}; invoke(t5814, NM(117), SITE(3496), t5815, uint32_t(4)); }); });
}
}
return undefined;
}
// poly2 38024
Value f406(Value p_11443, Value col_11444, Value L5_11421) { 
return ({ const Value t6164 = L5_11421; ({ const Value t6165[] = {listed({Value(2.0), p_11443, Value(0.0), col_11444})}; invoke(t6164, NM(2), SITE(3825), t6165, uint32_t(1)); }); });
}
// gallery 44418
Value f604(Value K2_12978, Value g_12979, Value after_12980) { Globals& G = *now_; 
const Value t9007 = K2_12978; needObject(t9007); Value c2_12981 = get(t9007, NM(186), SITE(5640)); Value css12_12982 = get(t9007, NM(555), SITE(5641)); Value mixc18_12983 = get(t9007, NM(556), SITE(5642)); Value L5_12984 = get(t9007, NM(207), SITE(5643)); Value world_12985 = get(t9007, NM(500), SITE(5644)); Value PX_12986 = get(t9007, NM(592), SITE(5645)); Value PY_12987 = get(t9007, NM(593), SITE(5646)); Value f3_12988 = get(t9007, NM(116), SITE(5647)); Value dz_12989 = get(t9007, NM(587), SITE(5648)); double a2_12990 = ({ Value t9008 = get(g_12979, NM(103), SITE(5649)); Jmax(num(t9008), num(get(K2_12978, NM(498), SITE(5650)))); }); double b_12991 = ({ Value t9009 = get(g_12979, NM(101), SITE(5651)); Jmin(num(t9009), num(get(K2_12978, NM(499), SITE(5652)))); }); Value XS_12992 = ((b_12991 > a2_12990) ? ({ const Value t9010 = K2_12978; ({ const Value t9011[] = {Value(a2_12990), Value(b_12991), Value(4.0)}; invoke(t9010, NM(642), SITE(5653), t9011, uint32_t(3)); }); }) : Value(array())); double n3_12993 = (num(lengthOf(XS_12992, SITE(5654))) - 1.0); Value con_12995 = ({ const Value t9012 = L5_12984; ({ const Value t9013[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t9012, NM(193), SITE(5655), t9013, uint32_t(1)); }); });
if (truthy(({ const bool t9014 = (b_12991 <= a2_12990); !t9014 ? Value(t9014) : after_12980; }))) {
return undefined;
}

if (!truthy(after_12980)) {
{
double z_13010 = 80.0; double m4_13011 = (num(f3_12988) / num(add(Value(z_13010), dz_12989))); double A3_13012 = (num(get(g_12979, NM(103), SITE(5656))) - 110.0); Value B14_13013 = add(get(g_12979, NM(101), SITE(5657)), Value(110.0)); Value sd_13014 = get(world_12985, NM(492), SITE(5658)); double xa_13016 = Jmax(A3_13012, (({ Value t9016 = get(K2_12978, NM(103), SITE(5659)); (num(t9016) - (({ Value t9015 = get(K2_12978, NM(103), SITE(5660)); (num(t9015) - num(get(K2_12978, NM(498), SITE(5661)))); }) * 1.7)); }) - 30.0)); double xb_13017 = Jmin(num(B14_13013), num(add(({ Value t9018 = get(K2_12978, NM(103), SITE(5662)); add(t9018, Value((({ Value t9017 = get(K2_12978, NM(499), SITE(5663)); (num(t9017) - num(get(K2_12978, NM(103), SITE(5664)))); }) * 1.7))); }), Value(30.0)))); double nn_13018 = Jmax(4.0, std::ceil(((xb_13017 - xa_13016) / 5.0)));
if ((xb_13017 <= xa_13016)) {
return undefined;
}
(void)({ const Value t9019 = c2_12981; invoke(t9019, NM(119), SITE(5665), nullptr, uint32_t(0)); });
{ double i_13022 = 0.0;
for (; (i_13022 <= nn_13018); (i_13022 = (i_13022 + 1.0))) {
{
double X_13023 = (xa_13016 + (((xb_13017 - xa_13016) * i_13022) / nn_13018));
(void)({ const Value t9021 = c2_12981; ({ const Value t9022[] = {({ const Value t9023[] = {Value(X_13023), Value(z_13010)}; call(PX_12986, undefined, t9023, uint32_t(2)); }), ({ const Value t9024[] = {({ Value t9025 = f605(Value(X_13023), world_12985); add(t9025, Value(f607(X_13023, A3_13012, g_12979, B14_13013, sd_13014))); }), Value(z_13010)}; call(PY_12987, undefined, t9024, uint32_t(2)); })}; invoke(t9021, NM(276), SITE(5666), t9022, uint32_t(2)); }); });
}
} }
for (Walk t9026(listed({Value(xb_13017), Value(xa_13016)})); t9026.next();) { Value X_13024 = t9026.now();
(void)({ const Value t9027 = c2_12981; ({ const Value t9028[] = {({ const Value t9029[] = {X_13024, Value(z_13010)}; call(PX_12986, undefined, t9029, uint32_t(2)); }), ({ const Value t9030[] = {Value((num(f605(X_13024, world_12985)) - 4.4)), Value(z_13010)}; call(PY_12987, undefined, t9030, uint32_t(2)); })}; invoke(t9027, NM(276), SITE(5667), t9028, uint32_t(2)); }); });
}
(void)({ const Value t9031 = c2_12981; invoke(t9031, NM(277), SITE(5668), nullptr, uint32_t(0)); });
(void)({ const Value t9033 = ({ const Value t9032[] = {get(K2_12978, NM(640), SITE(5669))}; call(css12_12982, undefined, t9032, uint32_t(1)); }); set(c2_12981, NM(27), t9033, SITE(5670)); t9033; });
(void)({ const Value t9034 = c2_12981; invoke(t9034, NM(204), SITE(5671), nullptr, uint32_t(0)); });
(void)({ const Value t9037 = ({ const Value t9035[] = {({ const Value t9036[] = {get(K2_12978, NM(49), SITE(5672)), get(K2_12978, NM(640), SITE(5673)), Value(0.35)}; call(mixc18_12983, undefined, t9036, uint32_t(3)); }), Value(0.8)}; call(css12_12982, undefined, t9035, uint32_t(2)); }); set(c2_12981, NM(289), t9037, SITE(5674)); t9037; });
(void)({ const double t9038 = 0.9; set(c2_12981, NM(290), Value(t9038), SITE(5675)); t9038; });
(void)({ const Value t9039 = c2_12981; invoke(t9039, NM(291), SITE(5676), nullptr, uint32_t(0)); });
Value S44_13019 = made(SHAPE(87), {listed({construct(global(NM(274), SITE(5677)), nullptr, uint32_t(0)), (less(get(K2_12978, NM(613), SITE(5678)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(274), SITE(5679)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G22_13020 = 6.5;
{ double i_13025 = std::floor((xa_13016 / G22_13020));
for (; ((i_13025 * G22_13020) < xb_13017); (i_13025 = (i_13025 + 1.0))) {
{
double X_13026 = (({ double t9042 = i_13025; (t9042 + (0.7 * num(({ const Value t9041[] = {sd_13014, Value(852.0), Value(i_13025)}; call(G.hash_268, undefined, t9041, uint32_t(3)); })))); }) * G22_13020); double up6_13027 = f607(X_13026, A3_13012, g_12979, B14_13013, sd_13014); Value q2_13028 = ({ const Value t9043[] = {sd_13014, Value(853.0), Value(i_13025)}; call(G.hash_268, undefined, t9043, uint32_t(3)); });
if (((up6_13027 < 5.0) || less(q2_13028, Value(0.62), 1))) {
continue;
}
Value k_13029 = (less(q2_13028, Value(0.42), 0) ? TX(537) : TX(542)); Value l_13030 = ({ Value t9045 = ({ Value t9044 = get(K2_12978, NM(580), SITE(5680)); element(t9044, (equal(k_13029, TX(537)) ? TX(595) : k_13029)); }); element(t9045, double(i32(i_13025) & i32(3.0))); }); double T6_13031 = ((equal(k_13029, TX(537)) ? (5.0 + (5.0 * num(({ const Value t9046[] = {sd_13014, Value(854.0), Value(i_13025)}; call(G.hash_268, undefined, t9046, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t9047[] = {sd_13014, Value(854.0), Value(i_13025)}; call(G.hash_268, undefined, t9047, uint32_t(3)); }))))) * m4_13011); double u_13032 = (0.45 + (0.55 * num(({ const Value t9048[] = {sd_13014, Value(855.0), Value(i_13025)}; call(G.hash_268, undefined, t9048, uint32_t(3)); }))));
(void)({ const Value t9049 = K2_12978; ({ const Value t9050[] = {element(element(S44_13019, k_13029), 0.0), l_13030, ({ const Value t9051[] = {Value(X_13026), Value(z_13010)}; call(PX_12986, undefined, t9051, uint32_t(2)); }), add(({ const Value t9052[] = {add(f605(Value(X_13026), world_12985), Value((up6_13027 * u_13032))), Value(z_13010)}; call(PY_12987, undefined, t9052, uint32_t(2)); }), Value(2.0)), Value(T6_13031)}; invoke(t9049, NM(581), SITE(5681), t9050, uint32_t(5)); }); });
}
} }
for (Keys t9053(S44_13019); t9053.next();) { Value k_13033 = t9053.now();
{
(void)({ const Value t9058 = ({ const Value t9054[] = {({ const Value t9055[] = {({ const Value t9056 = L5_12984; ({ const Value t9057[] = {element(element(S44_13019, k_13033), 1.0)}; invoke(t9056, NM(193), SITE(5682), t9057, uint32_t(1)); }); }), get(L5_12984, NM(104), SITE(5683)), Value((0.5 * (1.0 - num(get(L5_12984, NM(576), SITE(5684))))))}; call(mixc18_12983, undefined, t9055, uint32_t(3)); })}; call(css12_12982, undefined, t9054, uint32_t(1)); }); set(c2_12981, NM(27), t9058, SITE(5685)); t9058; });
(void)({ const Value t9059 = c2_12981; ({ const Value t9060[] = {element(element(S44_13019, k_13033), 0.0)}; invoke(t9059, NM(204), SITE(5686), t9060, uint32_t(1)); }); });
(void)({ const double t9061 = 0.7; set(c2_12981, NM(290), Value(t9061), SITE(5687)); t9061; });
(void)({ const Value t9063 = ({ const Value t9062[] = {get(K2_12978, NM(49), SITE(5688)), Value(0.3)}; call(css12_12982, undefined, t9062, uint32_t(2)); }); set(c2_12981, NM(289), t9063, SITE(5689)); t9063; });
(void)({ const Value t9064 = c2_12981; ({ const Value t9065[] = {element(element(S44_13019, k_13033), 0.0)}; invoke(t9064, NM(291), SITE(5690), t9065, uint32_t(1)); }); });
}
}
if ((b_12991 <= a2_12990)) {
return undefined;
}
(void)f606(37.0, 0.0, 37.0, 5.4, ({ const Value t9066[] = {con_12995, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc18_12983, undefined, t9066, uint32_t(3)); }), undefined, c2_12981, n3_12993, XS_12992, PX_12986, PY_12987, css12_12982, K2_12978, world_12985);
(void)f606(37.0, 5.4, 27.6, 5.3, ({ const Value t9067[] = {con_12995, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc18_12983, undefined, t9067, uint32_t(3)); }), Value(false), c2_12981, n3_12993, XS_12992, PX_12986, PY_12987, css12_12982, K2_12978, world_12985);
if (less(get(L5_12984, NM(65), SITE(5691)), Value(0.01), 1)) {
{
(void)({ const Value t9069 = ({ const Value t9068[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L5_12984, NM(65), SITE(5692)))))}; call(css12_12982, undefined, t9068, uint32_t(2)); }); set(c2_12981, NM(27), t9069, SITE(5693)); t9069; });
{ double X_13034 = (std::ceil((a2_12990 / 12.0)) * 12.0);
for (; (X_13034 < b_12991); (void)(X_13034 = (X_13034 + 12.0))) {
(void)({ const Value t9071 = c2_12981; ({ const Value t9072[] = {({ const Value t9073[] = {Value(X_13034), Value(34.0)}; call(PX_12986, undefined, t9073, uint32_t(2)); }), ({ const Value t9074[] = {add(f605(Value(X_13034), world_12985), Value(5.1)), Value(34.0)}; call(PY_12987, undefined, t9074, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t9071, NM(46), SITE(5694), t9072, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f606(27.4, 5.3, 27.4, 6.3, con_12995, undefined, c2_12981, n3_12993, XS_12992, PX_12986, PY_12987, css12_12982, K2_12978, world_12985);
(void)f606(27.4, 6.3, 40.0, 8.2, (less(get(K2_12978, NM(613), SITE(5698)), Value(0.2), 1) ? ({ const Value t9075[] = {get(L5_12984, NM(104), SITE(5695)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_12984, NM(576), SITE(5696))))))}; call(mixc18_12983, undefined, t9075, uint32_t(3)); }) : ({ const Value t9076 = L5_12984; ({ const Value t9077[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t9076, NM(193), SITE(5697), t9077, uint32_t(1)); }); })), undefined, c2_12981, n3_12993, XS_12992, PX_12986, PY_12987, css12_12982, K2_12978, world_12985);
double m3_12997 = (num(f3_12988) / num(add(Value(27.4), dz_12989))); double blur3_12998 = ((num(get(K2_12978, NM(645), SITE(5699))) * m3_12997) * 0.5);
(void)({ const Value t9081 = ({ const Value t9078[] = {({ const Value t9079[] = {con_12995, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc18_12983, undefined, t9079, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t9080[] = {Value((blur3_12998 / 20.0))}; call(G.clamp4_264, undefined, t9080, uint32_t(1)); })))))}; call(css12_12982, undefined, t9078, uint32_t(2)); }); set(c2_12981, NM(27), t9081, SITE(5700)); t9081; });
(void)({ const Value t9082 = get(K2_12978, NM(190), SITE(5701)); set(c2_12981, NM(289), t9082, SITE(5702)); t9082; });
(void)({ const double t9083 = 0.8; set(c2_12981, NM(290), Value(t9083), SITE(5703)); t9083; });
{ double X_13035 = (std::ceil((a2_12990 / 7.0)) * 7.0);
for (; (X_13035 <= b_12991); (void)(X_13035 = (X_13035 + 7.0))) {
{
Value x_13036 = ({ const Value t9085[] = {Value(X_13035), Value(27.4)}; call(PX_12986, undefined, t9085, uint32_t(2)); }); Value y_13037 = ({ const Value t9086[] = {f605(Value(X_13035), world_12985), Value(27.4)}; call(PY_12987, undefined, t9086, uint32_t(2)); }); double w_13038 = ((0.42 * m3_12997) + blur3_12998);
(void)({ const Value t9087 = c2_12981; invoke(t9087, NM(119), SITE(5704), nullptr, uint32_t(0)); });
(void)({ const Value t9088 = c2_12981; ({ const Value t9089[] = {Value((num(x_13036) - (w_13038 / 2.0))), Value((num(y_13037) - (5.3 * m3_12997))), Value(w_13038), Value((5.3 * m3_12997))}; invoke(t9088, NM(120), SITE(5705), t9089, uint32_t(4)); }); });
(void)({ const Value t9090 = c2_12981; invoke(t9090, NM(204), SITE(5706), nullptr, uint32_t(0)); });
if ((blur3_12998 < 5.0)) {
(void)({ const Value t9091 = c2_12981; invoke(t9091, NM(291), SITE(5707), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w604(const Call& c) { (void)c;  return Value(f604(c[0], c[1], c[2])); }
// function 48858
Value w710(const Call& c) { (void)c;   const Value seen4_13545 = c.fn->held_()[0]; Box* x2_13728 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__13548 = c.fn->held_()[2];  Value q2_13737 = c[0]; 
return Value((!truthy(({ const Value t10606 = seen4_13545; ({ const Value t10607[] = {element(q2_13737, 0.0)}; invoke(t10606, NM(84), SITE(6578), t10607, uint32_t(1)); }); })) && !truthy(({ Value t10608 = element(q2_13737, 0.0); f707(t10608, x2_13728->v, put__13548); }))));
}
// stick 57478
Value w1008(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
return ({ Value t14059 = listed({listed({Value((num(x_15328) - 0.02)), add(y_15329, Value(0.06))}), listed({add(x_15328, Value(0.1)), Value(0.02)})}); f964(t14059, 0.028, ({ const Value t14058[] = {TX(489)}; call(tint4_15320, undefined, t14058, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
}
// fish 57501
Value w1015(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15317 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value area6_15323 = c.fn->held_()[4];   
(void)({ const Value t14082 = c2_15317; invoke(t14082, NM(119), SITE(9132), nullptr, uint32_t(0)); });
(void)({ const Value t14083 = c2_15317; ({ const Value t14084[] = {add(x_15328, Value(0.02)), Value((num(y_15329) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t14083, NM(324), SITE(9133), t14084, uint32_t(7)); }); });
(void)({ const Value t14086 = ({ const Value t14085[] = {TX(848)}; call(tint4_15320, undefined, t14085, uint32_t(1)); }); set(c2_15317, NM(27), t14086, SITE(9134)); t14086; });
(void)({ const Value t14087 = c2_15317; invoke(t14087, NM(204), SITE(9135), nullptr, uint32_t(0)); });
(void)({ const Value t14088[] = {listed({listed({Value((num(x_15328) - 0.05)), Value((num(y_15329) - 0.5))}), listed({add(x_15328, Value(0.09)), Value((num(y_15329) - 0.5))}), listed({add(x_15328, Value(0.02)), Value((num(y_15329) - 0.38))})}), ({ const Value t14089[] = {TX(848)}; call(tint4_15320, undefined, t14089, uint32_t(1)); })}; call(area6_15323, undefined, t14088, uint32_t(2)); });
return undefined;
}
// function 58436
Value w1087(const Call& c) { (void)c;   const Value face7_15483 = c.fn->held_()[0]; Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15415 = c.fn->held_()[2];   
if (!truthy(face7_15483)) {
(void)({ const Value t15247 = c2_15409->v; ({ const Value t15248[] = {get(q2_15415, NM(542), SITE(9704))}; invoke(t15247, NM(291), SITE(9705), t15248, uint32_t(1)); }); });
}
return undefined;
}
// far8 63251
Value f1268(Value X_17060, Value i_17033) { Globals& G = *now_; 
double d_17061 = std::fabs((num(X_17060) - num(get(i_17033, NM(103), SITE(12489)))));
return ({ const Value t19604[] = {Value(G.KERB3_2117), ({ const Value t19605[] = {Value(d_17061)}; call(G.fork_2005, undefined, t19605, uint32_t(1)); }), ({ const Value t19606[] = {Value(d_17061), Value(44.0), Value(78.0)}; call(G.ease_267, undefined, t19606, uint32_t(3)); })}; call(G.mix3_265, undefined, t19604, uint32_t(3)); });
}
Value w1268(const Call& c) { (void)c; const Value i_17033 = c.fn->held_()[0]; return Value(f1268(c[0], i_17033)); }
// function 64485
static Sleeper g1438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17559 = c[0]; 
Value a2_17560 = ({ const Value t21748 = S44_17559; ({ const Value t21749[] = {TX(1119), TX(13)}; invoke(t21748, NM(1129), SITE(13793), t21749, uint32_t(2)); }); }); Value T6_17561 = ({ const Value t21750 = S44_17559; ({ const Value t21751[] = {listed({TX(1482)}), listed({TX(1483)}), listed({TX(1484)})}; invoke(t21750, NM(1128), SITE(13794), t21751, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21752 = a2_17560; ({ const Value t21753[] = {get(S44_17559, NM(7), SITE(13795)), get(S44_17559, NM(493), SITE(13796))}; invoke(t21752, NM(1127), SITE(13797), t21753, uint32_t(2)); }); })});
Value c2_17562 = ({ const Value t21754 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21755[] = {Value(function(w1439, "", 1, {S44_17559}, 2))}; invoke(t21754, NM(16), SITE(13798), t21755, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21756 = a2_17560; ({ const Value t21757[] = {TX(117), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t21756, NM(1131), SITE(13799), t21757, uint32_t(3)); }); })});
(void)({ const Value t21758 = S44_17559; ({ const Value t21759[] = {TX(1485), Value((-14.0)), element(c2_17562, 1.0)}; invoke(t21758, NM(1113), SITE(13800), t21759, uint32_t(3)); }); });
Value l_17563 = ({ const Value t21760 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21761[] = {Value(function(w1440, "", 1, {S44_17559, T6_17561}, 2))}; invoke(t21760, NM(16), SITE(13801), t21761, uint32_t(1)); }); });
(void)({ const double t21762 = 1.0; set(element(c2_17562, 2.0), NM(1151), Value(t21762), SITE(13802)); t21762; });
(void)({ const double t21763 = 0.0; set(element(c2_17562, 2.0), NM(145), Value(t21763), SITE(13803)); t21763; });
(void)({ const Value t21764 = element(c2_17562, 2.0); const Value t21766 = get(t21764, NM(7), SITE(13804)); const Value t21767 = add(t21766, Value(0.9)); set(t21764, NM(7), t21767, SITE(13805)); t21767; });
(void)(co_await Each{({ const Value t21768 = S44_17559; ({ Arr* t21769 = array(2); t21769->push(({ const Value t21770 = a2_17560; ({ const Value t21771[] = {TX(1382), Value(1.4)}; invoke(t21770, NM(1131), SITE(13806), t21771, uint32_t(2)); }); })); spread(t21769, ({ const Value t21772 = l_17563; ({ const Value t21773[] = {Value(function(w1441, "", 2, {S44_17559}, 2))}; invoke(t21772, NM(16), SITE(13807), t21773, uint32_t(1)); }); })); const Value t21769r = invoke(t21768, NM(292), SITE(13808), t21769->a, uint32_t(t21769->n)); keep(t21769); t21769r; }); })});
for (Walk t21774(l_17563); t21774.next();) { Value h4_17568 = t21774.now();
{
(void)(co_await Each{({ const Value t21775 = a2_17560; ({ const Value t21776[] = {Value((num(get(h4_17568, NM(7), SITE(13809))) - 0.4)), get(S44_17559, NM(493), SITE(13810)), made(SHAPE(281), {Value(true)})}; invoke(t21775, NM(1127), SITE(13811), t21776, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21777 = a2_17560; ({ const Value t21778[] = {TX(117), Value(0.8)}; invoke(t21777, NM(1131), SITE(13812), t21778, uint32_t(2)); }); })});
if (truthy(({ const Value t21779 = S44_17559; ({ const Value t21780[] = {Value(0.6)}; invoke(t21779, NM(124), SITE(13813), t21780, uint32_t(1)); }); }))) {
{
(void)({ const Value t21781 = S44_17559; ({ const Value t21782[] = {TX(1485), Value((-16.0)), h4_17568}; invoke(t21781, NM(1113), SITE(13814), t21782, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21783 = h4_17568; ({ const Value t21784[] = {({ Value t21787 = get(h4_17568, NM(7), SITE(13815)); add(t21787, ({ const Value t21785 = S44_17559; ({ const Value t21786[] = {Value((-2.0)), Value(2.0)}; invoke(t21785, NM(126), SITE(13816), t21786, uint32_t(2)); }); })); }), get(h4_17568, NM(493), SITE(13817)), made(SHAPE(270), {Value(3.0)})}; invoke(t21783, NM(1127), SITE(13818), t21784, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21788 = a2_17560; ({ const Value t21789[] = {get(h4_17568, NM(7), SITE(13819)), get(S44_17559, NM(493), SITE(13820)), made(SHAPE(281), {Value(true)})}; invoke(t21788, NM(1127), SITE(13821), t21789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21790 = a2_17560; ({ const Value t21791[] = {TX(1486), Value(0.8)}; invoke(t21790, NM(1131), SITE(13822), t21791, uint32_t(2)); }); })});
}
}
(void)({ const bool t21792 = true; set(h4_17568, NM(1135), Value(t21792), SITE(13823)); t21792; });
}
}
(void)(co_await Each{({ const Value t21793 = a2_17560; ({ const Value t21794[] = {get(S44_17559, NM(7), SITE(13824)), get(S44_17559, NM(493), SITE(13825))}; invoke(t21793, NM(1127), SITE(13826), t21794, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21795 = a2_17560; ({ const Value t21796[] = {TX(1129), Value(3.0)}; invoke(t21795, NM(1131), SITE(13827), t21796, uint32_t(2)); }); })});
(void)({ const Value t21797 = c2_17562; ({ const Value t21798[] = {Value(function(w1442, "", 1, {}, 2))}; invoke(t21797, NM(21), SITE(13828), t21798, uint32_t(1)); }); });
(void)({ const Value t21799 = TX(1384); set(a2_17560, NM(84), t21799, SITE(13829)); t21799; });
(void)({ const Value t21801 = ({ const Value t21800 = TX(1385); set(a2_17560, NM(723), t21800, SITE(13830)); t21800; }); set(a2_17560, NM(361), t21801, SITE(13831)); t21801; });
(void)(co_await Each{({ const Value t21802 = a2_17560; ({ const Value t21803[] = {Value((-1.0)), made(SHAPE(277), {Value(true)})}; invoke(t21802, NM(143), SITE(13832), t21803, uint32_t(2)); }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64577
Value w1458(const Call& c) { (void)c;     Value c2_17600 = c[0]; 
return Value(({ const double t21967 = 0.0; set(c2_17600, NM(990), Value(t21967), SITE(13945)); t21967; }));
}
// function 64753
Value w1490(const Call& c) { (void)c;     Value a2_17663 = c[0]; 
return ({ const Value t22357 = a2_17663; ({ const Value t22358[] = {Value(1.0)}; invoke(t22357, NM(143), SITE(14226), t22358, uint32_t(1)); }); });
}
// function 65293
Value w1561(const Call& c) { (void)c;   const Value a2_17831 = c.fn->held_()[0];   
return Value((!truthy(get(a2_17831, NM(1158), SITE(15027))) && !truthy(get(a2_17831, NM(664), SITE(15028)))));
}
// function 65510
Value w1597(const Call& c) { (void)c;   const Value outside5_17884 = c.fn->held_()[0];   
return get(outside5_17884, NM(1072), SITE(15378));
}
// function 65904
static Sleeper g1627(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17983 = c.fn->held_()[0]; const Value S44_17979 = c.fn->held_()[1]; const Value i_17984 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24899 = a2_17983; ({ const Value t24900[] = {({ Value t24901 = add(get(S44_17979, NM(7), SITE(15934)), Value(4.0)); add(t24901, Value((num(i_17984) * 0.8))); }), get(G.Z_2151, NM(496), SITE(15935))}; invoke(t24899, NM(1127), SITE(15936), t24900, uint32_t(2)); }); })});
(void)({ const double t24902 = (-1.0); set(a2_17983, NM(370), Value(t24902), SITE(15937)); t24902; });
(void)(co_await Each{({ const Value t24903 = a2_17983; ({ const Value t24904[] = {({ const Value t24905 = S44_17979; ({ const Value t24906[] = {TX(1071), TX(1382), TX(925)}; invoke(t24905, NM(1128), SITE(15938), t24906, uint32_t(3)); }); }), Value(12.0), made(SHAPE(181), {(truthy(({ const Value t24907 = S44_17979; ({ const Value t24908[] = {Value(0.5)}; invoke(t24907, NM(124), SITE(15939), t24908, uint32_t(1)); }); })) ? TX(498) : ({ 0.0; undefined; }))})}; invoke(t24903, NM(1131), SITE(15940), t24904, uint32_t(3)); }); })});
co_return undefined;
}
Value w1627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67281
Value w1795(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18435 = c[0]; 
return ({ const Value t27790 = a2_18435; ({ const Value t27791[] = {Value((-1.0)), G.slow2_2145}; invoke(t27790, NM(143), SITE(17789), t27791, uint32_t(2)); }); });
}
// function 69136
static Sleeper g1884(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18722 = c[0]; 
Value l_18723 = ({ const Value t29506[] = {S44_18722, listed({TX(1119), TX(1342), TX(1165), TX(53)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_2164, undefined, t29506, uint32_t(5)); });
(void)(co_await Each{({ const Value t29507 = S44_18722; ({ Arr* t29508 = array(1); spread(t29508, ({ const Value t29509 = l_18723; ({ const Value t29510[] = {Value(function(w1885, "", 2, {S44_18722}, 2))}; invoke(t29509, NM(16), SITE(18937), t29510, uint32_t(1)); }); })); const Value t29508r = invoke(t29507, NM(292), SITE(18938), t29508->a, uint32_t(t29508->n)); keep(t29508); t29508r; }); })});
(void)(co_await Each{({ const Value t29511[] = {S44_18722, element(l_18723, 1.0), element(l_18723, 2.0), Value(6.0)}; call(G.chat_7498, undefined, t29511, uint32_t(4)); })});
(void)({ const Value t29512 = S44_18722; ({ const Value t29513[] = {TX(1662), Value((-18.0)), element(l_18723, 0.0)}; invoke(t29512, NM(1113), SITE(18939), t29513, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29514 = S44_18722; ({ Arr* t29515 = array(1); spread(t29515, ({ const Value t29516 = l_18723; ({ const Value t29517[] = {Value(function(w1886, "", 1, {}, 2))}; invoke(t29516, NM(16), SITE(18940), t29517, uint32_t(1)); }); })); const Value t29515r = invoke(t29514, NM(292), SITE(18941), t29515->a, uint32_t(t29515->n)); keep(t29515); t29515r; }); })});
(void)(co_await Each{({ const Value t29518 = S44_18722; ({ Arr* t29519 = array(1); spread(t29519, ({ const Value t29520 = l_18723; ({ const Value t29521[] = {Value(function(w1887, "", 1, {}, 2))}; invoke(t29520, NM(16), SITE(18942), t29521, uint32_t(1)); }); })); const Value t29519r = invoke(t29518, NM(292), SITE(18943), t29519->a, uint32_t(t29519->n)); keep(t29519); t29519r; }); })});
(void)({ const Value t29522 = S44_18722; ({ const Value t29523[] = {TX(1662), Value((-26.0)), element(l_18723, 0.0)}; invoke(t29522, NM(1113), SITE(18944), t29523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29524 = S44_18722; ({ Arr* t29525 = array(1); spread(t29525, ({ const Value t29526 = l_18723; ({ const Value t29527[] = {Value(function(w1888, "", 2, {}, 2))}; invoke(t29526, NM(16), SITE(18945), t29527, uint32_t(1)); }); })); const Value t29525r = invoke(t29524, NM(292), SITE(18946), t29525->a, uint32_t(t29525->n)); keep(t29525); t29525r; }); })});
(void)(co_await Each{({ const Value t29528 = S44_18722; ({ Arr* t29529 = array(1); spread(t29529, ({ const Value t29530 = l_18723; ({ const Value t29531[] = {Value(function(w1889, "", 1, {S44_18722}, 2))}; invoke(t29530, NM(16), SITE(18947), t29531, uint32_t(1)); }); })); const Value t29529r = invoke(t29528, NM(292), SITE(18948), t29529->a, uint32_t(t29529->n)); keep(t29529); t29529r; }); })});
(void)(co_await Each{({ const Value t29532 = S44_18722; ({ Arr* t29533 = array(1); spread(t29533, ({ const Value t29534 = l_18723; ({ const Value t29535[] = {Value(function(w1890, "", 1, {}, 2))}; invoke(t29534, NM(16), SITE(18949), t29535, uint32_t(1)); }); })); const Value t29533r = invoke(t29532, NM(292), SITE(18950), t29533->a, uint32_t(t29533->n)); keep(t29533); t29533r; }); })});
co_return undefined;
}
Value w1884(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1884(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69142
Value w1887(const Call& c) { (void)c;     Value a2_18727 = c[0]; 
return ({ const Value t29541 = a2_18727; ({ const Value t29542[] = {TX(1129), Value(4.0)}; invoke(t29541, NM(1131), SITE(18955), t29542, uint32_t(2)); }); });
}
// T6 69234
Value f1897(Value x2_18770, Value z2_18771) { Globals& G = *now_; 
return ((less(z2_18771, Value(24.8), 1) && less(z2_18771, Value(26.0), 0)) ? ({ const Value t29624 = G.TABLES_2104; ({ const Value t29625[] = {Value(function(w1898, "", 1, {x2_18770}, 2))}; invoke(t29624, NM(208), SITE(19016), t29625, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 69234
Value w1898(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_18770 = c.fn->held_()[0];  Value t_18772 = c[0]; 
return Value(less(({ const Value t29626[] = {Value((num(x2_18770) - num(t_18772)))}; call(G.abs7_2170, undefined, t29626, uint32_t(1)); }), Value(1.6), 0));
}
// function 70505
Value w1920(const Call& c) { (void)c;     Value e_18913 = c[0]; 
return ({ const Value t29954 = ({ const Value t29952 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_18913))))); ({ const Value t29953[] = {Value(16.0)}; invoke(t29952, NM(1193), SITE(19293), t29953, uint32_t(1)); }); }); ({ const Value t29955[] = {Value(2.0), TX(10)}; invoke(t29954, NM(1194), SITE(19294), t29955, uint32_t(2)); }); });
}
// tiles 72667
static Sleeper g1955(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G8_2257)) {
co_return undefined;
}
Value f3_19214 = ({ const Value t30776 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t30777[] = {Value(function(w1956, "", 1, {}, 2))}; invoke(t30776, NM(16), SITE(20099), t30777, uint32_t(1)); }); }); Value g_19215 = ({ const Value t30778 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t30779[] = {Value(function(w1957, "", 1, {}, 2))}; invoke(t30778, NM(16), SITE(20100), t30779, uint32_t(1)); }); }); Value a2_19216 = ({ const Value t30780[] = {Value(({ double t30781 = G.N4_2252; (t30781 * G.N4_2252); }))}; construct(global(NM(205), SITE(20101)), t30780, uint32_t(1)); }); Value b_19217 = ({ const Value t30782[] = {Value(({ double t30783 = G.N4_2252; (t30783 * G.N4_2252); }))}; construct(global(NM(205), SITE(20102)), t30782, uint32_t(1)); });
{ double y_19220 = 0.0;
for (; ({ double t30785 = y_19220; (t30785 < G.N4_2252); }); (y_19220 = (y_19220 + 1.0))) {
{
{ double x_19221 = 0.0;
for (; ({ double t30787 = x_19221; (t30787 < G.N4_2252); }); (x_19221 = (x_19221 + 1.0))) {
{
double u_19222 = ({ double t30788 = x_19221; (t30788 / G.N4_2252); }); double v_19223 = ({ double t30789 = y_19220; (t30789 / G.N4_2252); }); double i_19224 = ({ double t30791 = ({ double t30790 = y_19220; (t30790 * G.N4_2252); }); (t30791 + x_19221); });
double s2_19225 = 0.0; double k_19226 = 1.0;
for (Walk t30792(f3_19214); t30792.next();) { Value q2_19227 = t30792.now();
{
(void)(s2_19225 = ({ double t30795 = s2_19225; (t30795 + ({ double t30794 = k_19226; (t30794 * num(({ const Value t30793[] = {Value(u_19222), Value(v_19223)}; call(q2_19227, undefined, t30793, uint32_t(2)); }))); })); }));
(void)(k_19226 = (k_19226 * 0.54));
}
}
(void)({ const double t30796 = (s2_19225 * 1.25); put(a2_19216, Value(i_19224), Value(t30796)); t30796; });
(void)({ const Value t30809 = ({ const Value t30797[] = {Value((1.0 - (({ double t30808 = ({ double t30804 = (0.56 * num(({ const Value t30798 = g_19215; const Value t30799 = element(t30798, Value(0.0)); ({ const Value t30800[] = {Value(u_19222), Value(v_19223)}; call(t30799, t30798, t30800, uint32_t(2)); }); }))); (t30804 + (0.29 * num(({ const Value t30801 = g_19215; const Value t30802 = element(t30801, Value(1.0)); ({ const Value t30803[] = {Value(u_19222), Value(v_19223)}; call(t30802, t30801, t30803, uint32_t(2)); }); })))); }); (t30808 + (0.15 * num(({ const Value t30805 = g_19215; const Value t30806 = element(t30805, Value(2.0)); ({ const Value t30807[] = {Value(u_19222), Value(v_19223)}; call(t30806, t30805, t30807, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_264, undefined, t30797, uint32_t(1)); }); put(b_19217, Value(i_19224), t30809); t30809; });
}
} }
if (({ double t30810 = y_19220; (t30810 == (G.N4_2252 - 1.0)); })) {
{
(void)(G.F3_2256 = a2_19216);
(void)(G.G8_2257 = b_19217);
}
}
(void)(co_await Rest{Value(G.N4_2252)});
}
} }
co_return undefined;
}
Value w1955(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1955(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rays 73484
Value f1974(Value K2_19586, Value H7_19587) { Globals& G = *now_; 
const Value t31322 = K2_19586; needObject(t31322); Value c2_19588 = get(t31322, NM(186), SITE(20223)); Value L5_19589 = get(t31322, NM(207), SITE(20224)); Value box11_19590 = get(t31322, NM(476), SITE(20225)); Value right2_19591 = get(t31322, NM(595), SITE(20226)); Value yh_19592 = get(t31322, NM(856), SITE(20227)); Value f3_19593 = get(t31322, NM(116), SITE(20228)); Value here3_19594 = get(t31322, NM(501), SITE(20229)); Value world_19595 = get(t31322, NM(500), SITE(20230)); Value st6_19596 = get(t31322, NM(268), SITE(20231)); Value s2_19597 = get(t31322, NM(103), SITE(20232)); Value a2_19598 = ({ Value t31324; t31324 = ({ const Value t31325 = get(H7_19587, NM(329), SITE(20233)); if (t31325.none()) goto L31323; get(t31325, NM(60), SITE(20234)); }); L31323: t31324; });
(void)({ const Value t31326 = null; set(H7_19587, NM(895), t31326, SITE(20235)); t31326; });
if ((!truthy(a2_19598) || !truthy(call(G.DOM7_2301, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_19599 = ({ const Value t31327[] = {({ Value t31329 = ({ Value t31328 = get(a2_19598, NM(1244), SITE(20236)); add(t31328, get(a2_19598, NM(417), SITE(20237))); }); add(t31329, Value((0.6 * num(get(a2_19598, NM(1245), SITE(20238)))))); })}; call(G.clamp4_264, undefined, t31327, uint32_t(1)); }); Value cl_19600 = get(here3_19594, NM(533), SITE(20239)); Value el2_19601 = get(L5_19589, NM(605), SITE(20240));
double on14_19602 = ({ double t31350 = ({ double t31347 = ({ double t31344 = ({ double t31342 = ({ double t31341 = ({ double t31339 = ({ double t31337 = ({ double t31336 = ({ Value t31332 = ({ const Value t31330[] = {cl_19600, Value(0.28), Value(0.55)}; call(G.ease_267, undefined, t31330, uint32_t(3)); }); (num(t31332) * (1.0 - num(({ const Value t31331[] = {cl_19600, Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t31331, uint32_t(3)); })))); }); (t31336 * num(({ const Value t31333[] = {({ const Value t31334[] = {get(world_19595, NM(492), SITE(20241)), Value(881.0), Value(({ double t31335 = (num(get(st6_19596, NM(174), SITE(20242))) * 0.8); (t31335 + (num(s2_19597) / 40000.0)); }))}; call(G.noise_269, undefined, t31334, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t31333, uint32_t(3)); }))); }); Jmax(t31337, (num(lid6_19599) * 0.95)); }); (t31339 * num(({ const Value t31338[] = {el2_19601, Value((-0.6)), Value(3.0)}; call(G.ease_267, undefined, t31338, uint32_t(3)); }))); }); (t31341 * (1.0 - num(({ const Value t31340[] = {el2_19601, Value(34.0), Value(52.0)}; call(G.ease_267, undefined, t31340, uint32_t(3)); })))); }); (t31342 * (1.0 - num(get(L5_19589, NM(1246), SITE(20243))))); }); (t31344 * (1.0 - (0.75 * num(({ const Value t31343 = get(here3_19594, NM(489), SITE(20244)); truthy(t31343) ? t31343 : Value(0.0); }))))); }); (t31347 * (1.0 - num(({ const Value t31345[] = {({ const Value t31346 = get(here3_19594, NM(534), SITE(20245)); truthy(t31346) ? t31346 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t31345, uint32_t(3)); })))); }); (t31350 * (truthy(get(({ const Value t31349 = ({ Value t31348 = get(get(world_19595, NM(104), SITE(20246)), NM(675), SITE(20247)); element(t31348, get(here3_19594, NM(650), SITE(20248))); }); truthy(t31349) ? t31349 : Value(object()); }), NM(744), SITE(20249))) ? 0.6 : 1.0)); });
if (((on14_19602 < 0.02) || ((num(yh_19592) - num(get(box11_19590, NM(8), SITE(20250)))) < 20.0))) {
return undefined;
}
Value P15_19603 = ({ const Value t31351[] = {K2_19586}; call(G.place2_2300, undefined, t31351, uint32_t(1)); });
if (less(get(P15_19603, NM(450), SITE(20251)), Value(0.0), 2)) {
return undefined;
}
double w_19604 = (num(right2_19591) - num(get(box11_19590, NM(7), SITE(20252)))); double h4_19605 = (num(yh_19592) - num(get(box11_19590, NM(8), SITE(20253)))); double kx2_19606 = (G.GW_2292 / w_19604); double ky2_19607 = (G.GH_2293 / h4_19605); Value q2_19608 = ({ const Value t31353 = H7_19587; Value t31352 = get(t31353, NM(1247), SITE(20254)); if (!truthy(t31352)) { t31352 = made(SHAPE(378), {({ const Value t31354[] = {Value(({ double t31355 = G.GW_2292; (t31355 * G.GH_2293); }))}; construct(global(NM(205), SITE(20256)), t31354, uint32_t(1)); }), ({ const Value t31356[] = {Value(({ double t31357 = G.GW_2292; (t31357 * G.GH_2293); }))}; construct(global(NM(205), SITE(20257)), t31356, uint32_t(1)); }), ({ const Value t31358[] = {Value(({ double t31359 = G.GW_2292; (t31359 * G.GH_2293); }))}; construct(global(NM(205), SITE(20258)), t31358, uint32_t(1)); }), ({ const Value t31360[] = {Value(({ double t31361 = G.GW_2292; (t31361 * G.GH_2293); }))}; construct(global(NM(205), SITE(20259)), t31360, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t31353, NM(1247), t31352, SITE(20255)); } t31352; });
if (!truthy(get(q2_19608, NM(907), SITE(20260)))) {
{
(void)({ const Value t31362 = ({ double t31366 = G.GW_2292; f1972(Value(t31366), Value(G.GH_2293), undefined, undefined); }); const Value t31363 = t31362; needObject(t31363); ({ const Value t31364 = get(t31363, NM(907), SITE(20261)); set(q2_19608, NM(907), t31364, SITE(20262)); t31364; }); ({ const Value t31365 = get(t31363, NM(127), SITE(20263)); set(q2_19608, NM(127), t31365, SITE(20264)); t31365; }); t31362; });
(void)({ const Value t31372 = ({ Value t31368; t31368 = ({ const Value t31369 = get(q2_19608, NM(127), SITE(20265)); const Value t31370 = get(t31369, NM(871), SITE(20266)); if (t31370.none()) goto L31367; ({ const Value t31371[] = {Value(G.GW_2292), Value(G.GH_2293)}; call(t31370, t31369, t31371, uint32_t(2)); }); }); L31367: t31368; }); set(q2_19608, NM(1248), t31372, SITE(20267)); t31372; });
(void)({ const Value t31373 = ({ double t31377 = G.PW_2294; f1972(Value(t31377), Value(G.PH_2295), undefined, undefined); }); const Value t31374 = t31373; needObject(t31374); ({ const Value t31375 = get(t31374, NM(907), SITE(20268)); set(q2_19608, NM(724), t31375, SITE(20269)); t31375; }); ({ const Value t31376 = get(t31374, NM(127), SITE(20270)); set(q2_19608, NM(1249), t31376, SITE(20271)); t31376; }); t31373; });
(void)({ const Value t31383 = ({ Value t31379; t31379 = ({ const Value t31380 = get(q2_19608, NM(1249), SITE(20272)); const Value t31381 = get(t31380, NM(871), SITE(20273)); if (t31381.none()) goto L31378; ({ const Value t31382[] = {Value(G.PW_2294), Value(G.PH_2295)}; call(t31381, t31380, t31382, uint32_t(2)); }); }); L31378: t31379; }); set(q2_19608, NM(1250), t31383, SITE(20274)); t31383; });
}
}
if (!truthy(({ Value t31385; t31385 = ({ const Value t31386 = get(q2_19608, NM(1248), SITE(20275)); if (t31386.none()) goto L31384; get(t31386, NM(235), SITE(20276)); }); L31384: t31385; }))) {
return undefined;
}
if (truthy(({ const bool t31389 = ({ double t31388 = ({ Value t31387 = get(H7_19587, NM(126), SITE(20277)); (num(t31387) - num(get(q2_19608, NM(126), SITE(20278)))); }); (t31388 >= G.EVERY3_2297); }); t31389 ? Value(t31389) : get(get(H7_19587, NM(1251), SITE(20279)), NM(1155), SITE(20280)); }))) {
{
double dt_19610 = ({ Value t31390 = get(K2_19586, NM(502), SITE(20281)); (num(t31390) - num(get(q2_19608, NM(502), SITE(20282)))); }); Value whole3_19611 = ({ const bool t31391 = (!((dt_19610 >= 0.0) && (dt_19610 < 4.0)) || (std::fabs((num(s2_19597) - num(get(q2_19608, NM(103), SITE(20283))))) > ((60.0 * dt_19610) + 200.0))); t31391 ? Value(t31391) : get(get(H7_19587, NM(1251), SITE(20284)), NM(1155), SITE(20285)); }); double flow2_19612 = (truthy(whole3_19611) ? 1.0 : (1.0 - std::exp(((-dt_19610) / G.CALM3_2298))));
(void)({ const Value t31392 = get(K2_19586, NM(502), SITE(20286)); set(q2_19608, NM(502), t31392, SITE(20287)); t31392; });
(void)({ const Value t31393 = s2_19597; set(q2_19608, NM(103), t31393, SITE(20288)); t31393; });
(void)({ const Value t31394 = listed({get(P15_19603, NM(477), SITE(20289)), get(P15_19603, NM(560), SITE(20290)), Value(h4_19605)}); set(q2_19608, NM(575), t31394, SITE(20291)); t31394; });
(void)({ const Value t31395 = get(H7_19587, NM(126), SITE(20292)); set(q2_19608, NM(126), t31395, SITE(20293)); t31395; });
const Value t31396 = q2_19608; needObject(t31396); Value T6_19613 = get(t31396, NM(790), SITE(20294)); Value B14_19614 = get(t31396, NM(365), SITE(20295)); Value R6_19615 = get(t31396, NM(329), SITE(20296)); Value S44_19616 = get(t31396, NM(846), SITE(20297));
(void)({ const Value t31397 = T6_19613; ({ const Value t31398[] = {Value(1.0)}; invoke(t31397, NM(204), SITE(20298), t31398, uint32_t(1)); }); });
for (Walk t31399(get(H7_19587, NM(446), SITE(20299))); t31399.next();) { const Value t31400 = listOf(t31399.now()); Value e_19634 = element(t31400, 0.0); Value x_19635 = element(t31400, 1.0); Value y_19636 = element(t31400, 2.0); Value W9_19637 = element(t31400, 3.0); Value t_19638 = element(t31400, 4.0); Value al_19639 = element(t31400, 5.0);
{
Value m3_19640 = get(e_19634, NM(60), SITE(20300));
if (!truthy(m3_19640)) {
continue;
}
double i0_19641 = Jmax(0.0, std::ceil((((num(x_19635) - num(get(box11_19590, NM(7), SITE(20301)))) * kx2_19606) - 0.5))); double i1_19642 = ({ double t31402 = (G.GW_2292 - 1.0); Jmin(t31402, std::floor(((({ Value t31401 = add(x_19635, W9_19637); (num(t31401) - num(get(box11_19590, NM(7), SITE(20302)))); }) * kx2_19606) - 0.5))); }); double j0_19643 = Jmax(0.0, std::ceil((((num(y_19636) - num(get(box11_19590, NM(8), SITE(20303)))) * ky2_19607) - 0.5))); double j1_19644 = ({ double t31404 = (G.GH_2293 - 1.0); Jmin(t31404, std::floor(((({ Value t31403 = add(y_19636, t_19638); (num(t31403) - num(get(box11_19590, NM(8), SITE(20304)))); }) * ky2_19607) - 0.5))); }); double ax2_19645 = ((num(get(e_19634, NM(863), SITE(20305))) / num(W9_19637)) / kx2_19606); double ay2_19646 = ((num(get(e_19634, NM(1252), SITE(20306))) / num(t_19638)) / ky2_19607); double bx4_19647 = ((({ double t31405 = (num(add(get(box11_19590, NM(7), SITE(20307)), Value((0.5 / kx2_19606)))) - num(x_19635)); (t31405 * num(get(e_19634, NM(863), SITE(20308)))); }) / num(W9_19637)) - 0.5); double by3_19648 = ((({ double t31406 = (num(add(get(box11_19590, NM(8), SITE(20309)), Value((0.5 / ky2_19607)))) - num(y_19636)); (t31406 * num(get(e_19634, NM(1252), SITE(20310)))); }) / num(t_19638)) - 0.5); Value cw_19649 = get(e_19634, NM(863), SITE(20311)); double xe_19650 = (num(cw_19649) - 1.0); double ye_19651 = (num(get(e_19634, NM(1252), SITE(20312))) - 1.0);
{ double j_19652 = j0_19643;
for (; (j_19652 <= j1_19644); (j_19652 = (j_19652 + 1.0))) {
{
Value y__19653 = ({ const Value t31408[] = {Value((by3_19648 + (j_19652 * ay2_19646))), Value(0.0), Value(ye_19651)}; call(G.clamp4_264, undefined, t31408, uint32_t(3)); }); double v_19654 = double(i32(num(y__19653)) | i32(0.0)); double fy2_19655 = (num(y__19653) - v_19654); double o_19656 = (v_19654 * num(cw_19649)); double o2_19657 = (Jmin(ye_19651, (v_19654 + 1.0)) * num(cw_19649));
{ double i_19658 = i0_19641;
for (; (i_19658 <= i1_19642); (i_19658 = (i_19658 + 1.0))) {
{
Value x__19659 = ({ const Value t31410[] = {Value((bx4_19647 + (i_19658 * ax2_19645))), Value(0.0), Value(xe_19650)}; call(G.clamp4_264, undefined, t31410, uint32_t(3)); }); double u_19660 = double(i32(num(x__19659)) | i32(0.0)); double u2_19661 = Jmin(xe_19650, (u_19660 + 1.0)); double fx2_19662 = (num(x__19659) - u_19660); Value a3_19663 = element(m3_19640, ((o_19656 + u_19660) * 4.0)); Value b_19664 = element(m3_19640, ((o2_19657 + u_19660) * 4.0));
(void)({ const Value t31411 = T6_19613; const Value t31412 = Value(({ double t31416 = ({ double t31415 = j_19652; (t31415 * G.GW_2292); }); (t31416 + i_19658); })); const Value t31413 = element(t31411, t31412); const double t31414 = (num(t31413) * ({ double t31417 = (1.0 - (((num(add(a3_19663, Value(((num(element(m3_19640, ((o_19656 + u2_19661) * 4.0))) - num(a3_19663)) * fx2_19662)))) * (1.0 - fy2_19655)) / 255.0) * num(al_19639))); (t31417 - (((num(add(b_19664, Value(((num(element(m3_19640, ((o2_19657 + u2_19661) * 4.0))) - num(b_19664)) * fx2_19662)))) * fy2_19655) / 255.0) * num(al_19639))); })); put(t31411, t31412, Value(t31414)); t31414; });
}
} }
}
} }
}
}
Value Q6_19617 = ({ const Value t31419 = q2_19608; Value t31418 = get(t31419, NM(1253), SITE(20313)); if (!truthy(t31418)) { t31418 = ({ const Value t31420[] = {Value(({ double t31421 = (G.GW_2292 + 1.0); (t31421 * (G.GH_2293 + 1.0)); }))}; construct(global(NM(205), SITE(20315)), t31420, uint32_t(1)); }); set(t31419, NM(1253), t31418, SITE(20314)); } t31418; }); double r__19618 = 11.0;
{ double j_19672 = 0.0;
for (; ({ double t31423 = j_19672; (t31423 < G.GH_2293); }); (j_19672 = (j_19672 + 1.0))) {
{
Value sum5_19673 = Value(0.0);
{ double i_19674 = 0.0;
for (; ({ double t31425 = i_19674; (t31425 < G.GW_2292); }); (i_19674 = (i_19674 + 1.0))) {
{
(void)(sum5_19673 = ({ Value t31428 = sum5_19673; add(t31428, element(T6_19613, ({ double t31427 = ({ double t31426 = j_19672; (t31426 * G.GW_2292); }); (t31427 + i_19674); }))); }));
(void)({ double t31435 = (({ double t31433 = ({ double t31432 = (j_19672 + 1.0); (t31432 * (G.GW_2292 + 1.0)); }); (t31433 + i_19674); }) + 1.0); ({ const Value t31434 = ({ Value t31431 = element(Q6_19617, (({ double t31430 = ({ double t31429 = j_19672; (t31429 * (G.GW_2292 + 1.0)); }); (t31430 + i_19674); }) + 1.0)); add(t31431, sum5_19673); }); put(Q6_19617, Value(t31435), t31434); t31434; }); });
}
} }
}
} }
double sx_19620 = (({ Value t31436 = get(P15_19603, NM(477), SITE(20316)); (num(t31436) - num(get(box11_19590, NM(7), SITE(20317)))); }) * kx2_19606); double sy_19621 = (({ Value t31437 = get(P15_19603, NM(560), SITE(20318)); (num(t31437) - num(get(box11_19590, NM(8), SITE(20319)))); }) * ky2_19607); double edge7_19622 = ({ double t31438 = G.GH_2293; (t31438 * (1.0 - Jmin(0.6, ((num(f3_19593) * 0.085) / h4_19605)))); }); double wide4_19623 = (G.GW_2292 * 0.42);
{ double j_19675 = 0.0;
for (; ({ double t31440 = j_19675; (t31440 < G.GH_2293); }); (j_19675 = (j_19675 + 1.0))) {
{ double i_19676 = 0.0;
for (; ({ double t31442 = i_19676; (t31442 < G.GW_2292); }); (i_19676 = (i_19676 + 1.0))) {
{
double d_19677 = (({ double t31443 = (i_19676 - sx_19620); Jhypot(t31443, ((j_19675 - sy_19621) * 1.2)); }) / wide4_19623);
(void)({ double t31459 = ({ double t31457 = ({ double t31456 = j_19675; (t31456 * G.GW_2292); }); (t31457 + i_19676); }); ({ const double t31458 = ((j_19675 > edge7_19622) ? 0.0 : (({ double t31455 = ({ Value t31452 = ({ const Value t31444[] = {element(T6_19613, ({ double t31446 = ({ double t31445 = j_19675; (t31445 * G.GW_2292); }); (t31446 + i_19676); })), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t31444, uint32_t(3)); }); (num(t31452) * num(({ const Value t31447[] = {Value(({ Value t31451 = element(T6_19613, ({ double t31449 = ({ double t31448 = j_19675; (t31448 * G.GW_2292); }); (t31449 + i_19676); })); (num(t31451) - ({ double t31450 = i_19676; f1975(t31450, j_19675, r__19618, Q6_19617); })); })), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31447, uint32_t(3)); }))); }); (t31455 * num(({ const Value t31453[] = {Value((1.0 - ({ double t31454 = i_19676; f1975(t31454, j_19675, r__19618, Q6_19617); }))), Value(0.22), Value(0.55)}; call(G.ease_267, undefined, t31453, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_19677) * d_19677) * 0.55)))))); put(B14_19614, Value(t31459), Value(t31458)); t31458; }); });
}
} }
} }
{ double n3_19678 = 0.0;
for (; (n3_19678 < 3.0); (n3_19678 = (n3_19678 + 1.0))) {
{
{ double j_19679 = 0.0;
for (; ({ double t31462 = j_19679; (t31462 < G.GH_2293); }); (j_19679 = (j_19679 + 1.0))) {
{
double o_19680 = ({ double t31463 = j_19679; (t31463 * G.GW_2292); });
Value a3_19681 = element(B14_19614, o_19680); Value b_19682 = a3_19681;
{ double i_19683 = 0.0;
for (; ({ double t31465 = i_19683; (t31465 < G.GW_2292); }); (i_19683 = (i_19683 + 1.0))) {
{
Value e_19684 = element(B14_19614, (o_19680 + (({ double t31466 = i_19683; (t31466 < (G.GW_2292 - 1.0)); }) ? (i_19683 + 1.0) : i_19683)));
(void)({ double t31469 = (o_19680 + i_19683); ({ const double t31468 = (num(add(({ Value t31467 = a3_19681; add(t31467, Value((2.0 * num(b_19682)))); }), e_19684)) / 4.0); put(B14_19614, Value(t31469), Value(t31468)); t31468; }); });
(void)(a3_19681 = b_19682);
(void)(b_19682 = e_19684);
}
} }
}
} }
{ double i_19685 = 0.0;
for (; ({ double t31471 = i_19685; (t31471 < G.GW_2292); }); (i_19685 = (i_19685 + 1.0))) {
{
Value a3_19686 = element(B14_19614, i_19685); Value b_19687 = a3_19686;
{ double j_19688 = 0.0;
for (; ({ double t31473 = j_19688; (t31473 < G.GH_2293); }); (j_19688 = (j_19688 + 1.0))) {
{
double o_19689 = ({ double t31475 = ({ double t31474 = j_19688; (t31474 * G.GW_2292); }); (t31475 + i_19685); }); Value e_19690 = element(B14_19614, (({ double t31476 = j_19688; (t31476 < (G.GH_2293 - 1.0)); }) ? (o_19689 + G.GW_2292) : o_19689));
(void)({ const double t31478 = (num(add(({ Value t31477 = a3_19686; add(t31477, Value((2.0 * num(b_19687)))); }), e_19690)) / 4.0); put(B14_19614, Value(o_19689), Value(t31478)); t31478; });
(void)(a3_19686 = b_19687);
(void)(b_19687 = e_19690);
}
} }
}
} }
}
} }
Value bent2_19624 = get(get(K2_19586, NM(268), SITE(20320)), NM(15), SITE(20321)); Value sunAz_19625 = get(P15_19603, NM(550), SITE(20322)); double mid6_19626 = (({ Value t31479 = add(get(box11_19590, NM(7), SITE(20323)), Value((w_19604 / 2.0))); (num(t31479) - num(get(box11_19590, NM(7), SITE(20324)))); }) * kx2_19606); double hor_19627 = ((num(yh_19592) - num(get(box11_19590, NM(8), SITE(20325)))) * ky2_19607); double su_19628 = std::tan(num(({ const Value t31480[] = {get(get(get(K2_19586, NM(602), SITE(20326)), NM(575), SITE(20327)), NM(605), SITE(20328)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t31480, uint32_t(3)); })));
Value most2_19629 = Value(0.0);
{ double j_19691 = 0.0;
for (; ({ double t31482 = j_19691; (t31482 < G.GH_2293); }); (j_19691 = (j_19691 + 1.0))) {
{
double sum5_19692 = 0.0;
Value high__19693 = ({ const Value t31483[] = {Value((j_19691 - sy_19621)), Value((-6.0)), Value(9.0)}; call(G.ease_267, undefined, t31483, uint32_t(3)); });
{ double i_19694 = 0.0;
for (; ({ double t31485 = i_19694; (t31485 < G.GW_2292); }); (i_19694 = (i_19694 + 1.0))) {
{
double dx_19695 = (sx_19620 - i_19694); double dy_19696 = (sy_19621 - j_19691);
double len3_19697 = ({ const double t31487 = ({ double t31486 = dx_19695; Jhypot(t31486, dy_19696); }); truthy(t31487) ? t31487 : 1.0; }); double clear__19698 = (num(({ const Value t31488[] = {Value(len3_19697), Value(7.0), Value(30.0)}; call(G.ease_267, undefined, t31488, uint32_t(3)); })) * num(high__19693)); double go4_19699 = Jmin(len3_19697, (G.GH_2293 * 0.95));
double v_19700 = 0.0;
if ((clear__19698 > 0.002)) {
{
(void)(dx_19695 = ({ double t31489 = dx_19695; (t31489 * ((go4_19699 / len3_19697) / G.STEPS3_2296)); }));
(void)(dy_19696 = ({ double t31490 = dy_19696; (t31490 * ((go4_19699 / len3_19697) / G.STEPS3_2296)); }));
double at19_19701 = ({ double t31493 = (Jmod(({ double t31491 = (i_19694 * 5.0); (t31491 + (j_19691 * 3.0)); }), 8.0) / 8.0); (t31493 * num(({ const Value t31492[] = {Value(len3_19697), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t31492, uint32_t(3)); }))); });
double g_19702 = 1.0; double n3_19703 = 0.0; double U2_19704 = 0.0; double V5_19705 = 0.0; double dU_19706 = 0.0; double dV_19707 = 0.0; bool curve9_19708 = false;
if (truthy(bent2_19624)) {
{
double az_19709 = ((((i_19694 - mid6_19626) / kx2_19606) / num(f3_19593)) - num(sunAz_19625));
if ((std::fabs(az_19709) < 1.3)) {
{
(void)(curve9_19708 = true);
(void)(U2_19704 = std::tan(az_19709));
(void)(V5_19705 = ((((hor_19627 - j_19691) / ky2_19607) / num(f3_19593)) / std::cos(az_19709)));
(void)(dU_19706 = ({ double t31494 = (((-U2_19704) * go4_19699) / len3_19697); (t31494 / G.STEPS3_2296); }));
(void)(dV_19707 = ({ double t31495 = (((su_19628 - V5_19705) * go4_19699) / len3_19697); (t31495 / G.STEPS3_2296); }));
}
}
}
}
{ double k_19710 = 1.0;
for (; ({ double t31497 = k_19710; (t31497 <= G.STEPS3_2296); }); (k_19710 = (k_19710 + 1.0))) {
{
Value X_19711 = undefined; Value Y_19712 = undefined;
if (curve9_19708) {
{
double e_19720 = ((k_19710 + at19_19701) - 1.0); double u_19721 = ({ double t31498 = U2_19704; (t31498 + (dU_19706 * e_19720)); }); double z_19722 = std::atan(u_19721);
(void)(X_19711 = Value((mid6_19626 + ((num(add(Value(z_19722), sunAz_19625)) * num(f3_19593)) * kx2_19606))));
(void)(Y_19712 = Value((hor_19627 - (((({ double t31499 = V5_19705; (t31499 + (dV_19707 * e_19720)); }) * std::cos(z_19722)) * num(f3_19593)) * ky2_19607))));
}
} else {
{
(void)(X_19711 = Value(({ double t31501 = i_19694; (t31501 + ({ double t31500 = dx_19695; (t31500 * (k_19710 + at19_19701)); })); })));
(void)(Y_19712 = Value(({ double t31503 = j_19691; (t31503 + ({ double t31502 = dy_19696; (t31502 * (k_19710 + at19_19701)); })); })));
}
}
(void)(X_19711 = (less(X_19711, Value(0.0), 0) ? Value(0.0) : (({ Value t31504 = X_19711; less(t31504, Value((G.GW_2292 - 1.0)), 1); }) ? Value((G.GW_2292 - 1.0)) : X_19711)));
(void)(Y_19712 = (less(Y_19712, Value(0.0), 0) ? Value(0.0) : (({ Value t31505 = Y_19712; less(t31505, Value((G.GH_2293 - 1.0)), 1); }) ? Value((G.GH_2293 - 1.0)) : Y_19712)));
double a3_19713 = double(i32(num(X_19711)) | i32(0.0)); double b_19714 = double(i32(num(Y_19712)) | i32(0.0)); double p_19715 = (num(X_19711) - a3_19713); double r4_19716 = (num(Y_19712) - b_19714); double o_19717 = ((b_19714 * G.GW_2292) + a3_19713); double a1_19718 = ((a3_19713 < (G.GW_2292 - 1.0)) ? 1.0 : 0.0); double b1_19719 = ((b_19714 < (G.GH_2293 - 1.0)) ? G.GW_2292 : 0.0);
(void)(v_19700 = ({ double t31510 = v_19700; (t31510 + ({ double t31509 = ({ double t31508 = (({ double t31506 = (num(element(B14_19614, o_19717)) * (1.0 - p_19715)); (t31506 + (num(element(B14_19614, (o_19717 + a1_19718))) * p_19715)); }) * (1.0 - r4_19716)); (t31508 + (({ double t31507 = (num(element(B14_19614, (o_19717 + b1_19719))) * (1.0 - p_19715)); (t31507 + (num(element(B14_19614, ((o_19717 + b1_19719) + a1_19718))) * p_19715)); }) * r4_19716)); }); (t31509 * g_19702); })); }));
(void)(n3_19703 = ({ double t31511 = n3_19703; (t31511 + g_19702); }));
(void)(g_19702 = (g_19702 * 0.965));
}
} }
(void)(v_19700 = ({ double t31512 = v_19700; (t31512 * (clear__19698 / n3_19703)); }));
}
}
(void)({ double t31516 = ({ double t31514 = ({ double t31513 = j_19691; (t31513 * G.GW_2292); }); (t31514 + i_19694); }); ({ const double t31515 = v_19700; put(R6_19615, Value(t31516), Value(t31515)); t31515; }); });
(void)(sum5_19692 = ({ double t31517 = sum5_19692; (t31517 + v_19700); }));
}
} }
(void)(sum5_19692 = ({ double t31518 = sum5_19692; (t31518 / G.GW_2292); }));
{ double i_19723 = 0.0;
for (; ({ double t31520 = i_19723; (t31520 < G.GW_2292); }); (i_19723 = (i_19723 + 1.0))) {
{
double v_19724 = ({ double t31527 = ({ double t31525 = ({ double t31524 = j_19691; (t31524 * G.GW_2292); }); (t31525 + i_19723); }); ({ const double t31526 = Jmax(0.0, ({ Value t31523 = element(R6_19615, ({ double t31522 = ({ double t31521 = j_19691; (t31521 * G.GW_2292); }); (t31522 + i_19723); })); (num(t31523) - (0.72 * sum5_19692)); })); put(R6_19615, Value(t31527), Value(t31526)); t31526; }); });
if (less(Value(v_19724), most2_19629, 1)) {
(void)(most2_19629 = Value(v_19724));
}
}
} }
}
} }
{ double j_19725 = 0.0;
for (; ({ double t31529 = j_19725; (t31529 < G.GH_2293); }); (j_19725 = (j_19725 + 1.0))) {
{
Value a3_19726 = element(R6_19615, ({ double t31530 = j_19725; (t31530 * G.GW_2292); })); Value b_19727 = a3_19726;
{ double i_19728 = 0.0;
for (; ({ double t31532 = i_19728; (t31532 < G.GW_2292); }); (i_19728 = (i_19728 + 1.0))) {
{
Value e_19729 = element(R6_19615, ({ double t31535 = ({ double t31533 = j_19725; (t31533 * G.GW_2292); }); (t31535 + ({ double t31534 = (G.GW_2292 - 1.0); Jmin(t31534, (i_19728 + 1.0)); })); })); double v_19730 = (num(add(({ Value t31536 = a3_19726; add(t31536, Value((2.0 * num(b_19727)))); }), e_19729)) / 4.0);
(void)(a3_19726 = b_19727);
(void)(b_19727 = e_19729);
(void)({ const double t31539 = v_19730; put(R6_19615, Value(({ double t31538 = ({ double t31537 = j_19725; (t31537 * G.GW_2292); }); (t31538 + i_19728); })), Value(t31539)); t31539; });
}
} }
}
} }
{ double j_19731 = 1.0;
for (; ({ double t31541 = j_19731; (t31541 < G.GH_2293); }); (j_19731 = (j_19731 + 1.0))) {
{ double i_19732 = 0.0;
for (; ({ double t31543 = i_19732; (t31543 < G.GW_2292); }); (i_19732 = (i_19732 + 1.0))) {
(void)({ double t31552 = ({ double t31550 = ({ double t31549 = j_19731; (t31549 * G.GW_2292); }); (t31550 + i_19732); }); ({ const double t31551 = ({ double t31548 = (0.6 * num(element(R6_19615, ({ double t31545 = ({ double t31544 = j_19731; (t31544 * G.GW_2292); }); (t31545 + i_19732); })))); (t31548 + (0.4 * num(element(R6_19615, ({ double t31547 = ({ double t31546 = (j_19731 - 1.0); (t31546 * G.GW_2292); }); (t31547 + i_19732); }))))); }); put(R6_19615, Value(t31552), Value(t31551)); t31551; }); });
} }
} }
{ double i_19733 = 0.0;
for (; ({ double t31554 = i_19733; less(Value(t31554), lengthOf(R6_19615, SITE(20329)), 0); }); (i_19733 = (i_19733 + 1.0))) {
(void)({ const Value t31555 = S44_19616; const Value t31556 = Value(i_19733); const Value t31557 = element(t31555, t31556); const Value t31558 = add(t31557, Value((({ Value t31559 = element(R6_19615, i_19733); (num(t31559) - num(element(S44_19616, i_19733))); }) * flow2_19612))); put(t31555, t31556, t31558); t31558; });
} }
(void)(most2_19629 = ({ const Value t31560 = q2_19608; const Value t31562 = get(t31560, NM(3), SITE(20330)); const Value t31563 = add(t31562, Value(({ double t31565 = ({ Value t31564 = most2_19629; (num(t31564) - num(get(q2_19608, NM(3), SITE(20331)))); }); (t31565 * (truthy(whole3_19611) ? 1.0 : (flow2_19612 * 0.5))); }))); set(t31560, NM(3), t31563, SITE(20332)); t31563; }));
double gain2_19630 = (1.0 / Jmax(0.1, num(most2_19629))); Value C7_19631 = ({ const Value t31566 = K2_19586; ({ const Value t31567[] = {get(L5_19589, NM(349), SITE(20333)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t31568[] = {el2_19601, Value(5.0), Value(22.0)}; call(G.ease_267, undefined, t31568, uint32_t(3)); })))))}; invoke(t31566, NM(556), SITE(20334), t31567, uint32_t(3)); }); }); Value D11_19632 = get(get(q2_19608, NM(1248), SITE(20335)), NM(235), SITE(20336));
{ double j_19734 = 0.0;
for (; ({ double t31570 = j_19734; (t31570 < G.GH_2293); }); (j_19734 = (j_19734 + 1.0))) {
{
double t_19735 = ({ double t31572 = ({ double t31571 = G.GH_2293; (t31571 - j_19734); }); (t31572 / G.GH_2293); }); double fall3_19736 = ({ Value t31576 = ({ const Value t31573[] = {Value(({ double t31574 = j_19734; (t31574 / G.GH_2293); })), Value(0.05), Value(0.42)}; call(G.ease_267, undefined, t31573, uint32_t(3)); }); (num(t31576) * (0.62 + (0.38 * num(({ const Value t31575[] = {Value(t_19735), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t31575, uint32_t(3)); }))))); });
{ double i_19737 = 0.0;
for (; ({ double t31578 = i_19737; (t31578 < G.GW_2292); }); (i_19737 = (i_19737 + 1.0))) {
{
double o_19738 = (({ double t31580 = ({ double t31579 = j_19734; (t31579 * G.GW_2292); }); (t31580 + i_19737); }) * 4.0); double an2_19739 = ({ double t31581 = ((i_19737 - sx_19620) / kx2_19606); std::atan2(t31581, (Jmax(0.001, (j_19734 - sy_19621)) / ky2_19607)); }); double r4_19740 = ({ double t31582 = (i_19737 - sx_19620); Jhypot(t31582, (j_19734 - sy_19621)); }); double th2_19741 = (0.55 + (0.9 * num(({ const Value t31583[] = {Value(({ double t31590 = ({ double t31586 = (0.6 * num(({ const Value t31584[] = {Value(r4_19740), Value(10.0), Value(26.0)}; call(G.ease_267, undefined, t31584, uint32_t(3)); }))); (t31586 * num(({ const Value t31585[] = {get(world_19595, NM(492), SITE(20337)), Value(882.0), Value(((an2_19739 * 7.0) + (num(get(K2_19586, NM(502), SITE(20338))) * 0.008)))}; call(G.noise_269, undefined, t31585, uint32_t(3)); }))); }); (t31590 + ({ double t31589 = (0.4 * num(({ const Value t31587[] = {Value(r4_19740), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t31587, uint32_t(3)); }))); (t31589 * num(({ const Value t31588[] = {get(world_19595, NM(492), SITE(20339)), Value(883.0), Value(((an2_19739 * 15.0) - (num(get(K2_19586, NM(502), SITE(20340))) * 0.006)))}; call(G.noise_269, undefined, t31588, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_267, undefined, t31583, uint32_t(3)); })))); Value v_19742 = ({ const Value t31591[] = {Value(((num(({ const Value t31592[] = {Value(Jpow((num(element(S44_19616, ({ double t31594 = ({ double t31593 = j_19734; (t31593 * G.GW_2292); }); (t31594 + i_19737); }))) * gain2_19630), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t31592, uint32_t(3)); })) * fall3_19736) * th2_19741))}; call(G.clamp4_264, undefined, t31591, uint32_t(1)); });
(void)({ const Value t31595 = element(C7_19631, 0.0); put(D11_19632, Value(o_19738), t31595); t31595; });
(void)({ const Value t31596 = element(C7_19631, 1.0); put(D11_19632, Value((o_19738 + 1.0)), t31596); t31596; });
(void)({ const Value t31597 = element(C7_19631, 2.0); put(D11_19632, Value((o_19738 + 2.0)), t31597); t31597; });
(void)({ const double t31598 = (255.0 * num(v_19742)); put(D11_19632, Value((o_19738 + 3.0)), Value(t31598)); t31598; });
}
} }
}
} }
(void)({ const Value t31599 = ({ double t31603 = G.GW_2292; double t31604 = G.GH_2293; Value t31605 = get(q2_19608, NM(907), SITE(20345)); f1972(Value(t31603), Value(t31604), t31605, get(q2_19608, NM(127), SITE(20346))); }); const Value t31600 = t31599; needObject(t31600); ({ const Value t31601 = get(t31600, NM(907), SITE(20341)); set(q2_19608, NM(907), t31601, SITE(20342)); t31601; }); ({ const Value t31602 = get(t31600, NM(127), SITE(20343)); set(q2_19608, NM(127), t31602, SITE(20344)); t31602; }); t31599; });
(void)({ const Value t31606 = get(q2_19608, NM(127), SITE(20347)); ({ const Value t31607[] = {get(q2_19608, NM(1248), SITE(20348)), Value(0.0), Value(0.0)}; invoke(t31606, NM(243), SITE(20349), t31607, uint32_t(3)); }); });
Value E2_19633 = get(get(q2_19608, NM(1250), SITE(20350)), NM(235), SITE(20351));
{ double j_19743 = 0.0;
for (; ({ double t31609 = j_19743; (t31609 < G.PH_2295); }); (j_19743 = (j_19743 + 1.0))) {
{
double y_19744 = ({ double t31610 = j_19743; (t31610 / G.PH_2295); }); double bell5_19745 = ({ Value t31613 = ({ const Value t31611[] = {Value(y_19744), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t31611, uint32_t(3)); }); (num(t31613) * (1.0 - num(({ const Value t31612[] = {Value(y_19744), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t31612, uint32_t(3)); })))); });
{ double i_19746 = 0.0;
for (; ({ double t31615 = i_19746; (t31615 < G.PW_2294); }); (i_19746 = (i_19746 + 1.0))) {
{
double v_19747 = 0.0;
{ double e_19750 = (-2.0);
for (; (e_19750 < 3.0); (e_19750 = (e_19750 + 1.0))) {
(void)(v_19747 = ({ double t31621 = v_19747; (t31621 + (num(element(S44_19616, ({ double t31620 = ({ double t31617 = (G.GH_2293 - 2.0); (t31617 * G.GW_2292); }); add(Value(t31620), ({ const Value t31618[] = {Value(({ double t31619 = i_19746; (t31619 + e_19750); })), Value(0.0), Value((G.GW_2292 - 1.0))}; call(G.clamp4_264, undefined, t31618, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_19748 = (({ double t31623 = ({ double t31622 = j_19743; (t31622 * G.PW_2294); }); (t31623 + i_19746); }) * 4.0); Value tear_19749 = ({ const Value t31624[] = {Value((0.62 + (1.5 * num(({ const Value t31625[] = {get(world_19595, NM(492), SITE(20352)), Value((890.0 + j_19743)), Value(({ double t31626 = (i_19746 / 9.0); (t31626 + (num(get(K2_19586, NM(502), SITE(20353))) * 0.12)); }))}; call(G.noise_269, undefined, t31625, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t31624, uint32_t(1)); });
(void)({ const Value t31628 = ({ const Value t31627[] = {element(C7_19631, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31627, uint32_t(3)); }); put(E2_19633, Value(o_19748), t31628); t31628; });
(void)({ const Value t31630 = ({ const Value t31629[] = {element(C7_19631, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31629, uint32_t(3)); }); put(E2_19633, Value((o_19748 + 1.0)), t31630); t31630; });
(void)({ const Value t31632 = ({ const Value t31631[] = {element(C7_19631, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31631, uint32_t(3)); }); put(E2_19633, Value((o_19748 + 2.0)), t31632); t31632; });
(void)({ const double t31634 = (((255.0 * num(({ const Value t31633[] = {Value((v_19747 * gain2_19630)), Value(0.06), Value(0.9)}; call(G.ease_267, undefined, t31633, uint32_t(3)); }))) * bell5_19745) * num(tear_19749)); put(E2_19633, Value((o_19748 + 3.0)), Value(t31634)); t31634; });
}
} }
}
} }
(void)({ const Value t31635 = ({ double t31639 = G.PW_2294; double t31640 = G.PH_2295; Value t31641 = get(q2_19608, NM(724), SITE(20358)); f1972(Value(t31639), Value(t31640), t31641, get(q2_19608, NM(1249), SITE(20359))); }); const Value t31636 = t31635; needObject(t31636); ({ const Value t31637 = get(t31636, NM(907), SITE(20354)); set(q2_19608, NM(724), t31637, SITE(20355)); t31637; }); ({ const Value t31638 = get(t31636, NM(127), SITE(20356)); set(q2_19608, NM(1249), t31638, SITE(20357)); t31638; }); t31635; });
(void)({ const Value t31642 = get(q2_19608, NM(1249), SITE(20360)); ({ const Value t31643[] = {get(q2_19608, NM(1250), SITE(20361)), Value(0.0), Value(0.0)}; invoke(t31642, NM(243), SITE(20362), t31643, uint32_t(3)); }); });
}
}
double A3_19609 = (on14_19602 * num(get(P15_19603, NM(450), SITE(20363))));
(void)({ const Value t31644 = c2_19588; invoke(t31644, NM(35), SITE(20364), nullptr, uint32_t(0)); });
(void)({ const Value t31645 = TX(396); set(c2_19588, NM(517), t31645, SITE(20365)); t31645; });
(void)({ const Value t31647 = ({ const Value t31646[] = {Value((0.62 * A3_19609))}; call(G.clamp4_264, undefined, t31646, uint32_t(1)); }); set(c2_19588, NM(30), t31647, SITE(20366)); t31647; });
(void)({ const bool t31648 = true; set(c2_19588, NM(1254), Value(t31648), SITE(20367)); t31648; });
(void)({ const Value t31649 = c2_19588; ({ const Value t31650[] = {get(q2_19608, NM(907), SITE(20368)), get(box11_19590, NM(7), SITE(20369)), get(box11_19590, NM(8), SITE(20370)), Value(w_19604), Value(h4_19605)}; invoke(t31649, NM(47), SITE(20371), t31650, uint32_t(5)); }); });
(void)({ const Value t31651 = c2_19588; invoke(t31651, NM(40), SITE(20372), nullptr, uint32_t(0)); });
(void)({ const Value t31652 = made(SHAPE(379), {get(q2_19608, NM(724), SITE(20373)), Value(A3_19609)}); set(H7_19587, NM(895), t31652, SITE(20374)); t31652; });
return undefined;
}
// function 75439
Value w2012(const Call& c) { (void)c;   const Value stop2_20229 = c.fn->held_()[0];   
return ({ const Value t32498 = stop2_20229; invoke(t32498, NM(1330), SITE(21038), nullptr, uint32_t(0)); });
}
// hourAt 75463
Value f2016(Value tz_20254, Value when2_20255) { if (missing(when2_20255)) when2_20255 = construct(global(NM(768), SITE(21075)), nullptr, uint32_t(0)); 
{ try {
Value p_20256 = ({ const Value t32530 = global(NM(50), SITE(21076)); ({ const Value t32531[] = {({ const Value t32535 = ({ const Value t32533 = ({ const Value t32532[] = {TX(1817), made(SHAPE(397), {tz_20254, TX(1818), TX(1818), TX(1819)})}; construct(get(global(NM(1377), SITE(21077)), NM(1378), SITE(21078)), t32532, uint32_t(2)); }); ({ const Value t32534[] = {when2_20255}; invoke(t32533, NM(1379), SITE(21079), t32534, uint32_t(1)); }); }); ({ const Value t32536[] = {Value(function(w2017, "", 1, {}, 2))}; invoke(t32535, NM(16), SITE(21080), t32536, uint32_t(1)); }); })}; invoke(t32530, NM(1380), SITE(21081), t32531, uint32_t(1)); }); });
return Value(({ double t32537 = num(get(p_20256, NM(488), SITE(21082))); (t32537 + (num(get(p_20256, NM(1375), SITE(21083))) / 60.0)); }));
}
 catch (Thrown& t32529) { (void)t32529; 
return ({ Value t32540 = ({ const Value t32538 = when2_20255; invoke(t32538, NM(1381), SITE(21084), nullptr, uint32_t(0)); }); add(t32540, Value((num(({ const Value t32539 = when2_20255; invoke(t32539, NM(1382), SITE(21085), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 79073
Value w2086(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20553 = c.fn->held_()[0]; const double line10_20682 = num(c.fn->held_()[1]); const Value S44_20681 = c.fn->held_()[2];  Value X_20685 = c[0]; Value t_20686 = c[1]; Value i_20687 = c[2]; 
double r4_20688 = (0.05 + (0.17 * Jpow(num(({ const Value t33575[] = {sd_20553, Value(1032.0), i_20687}; call(G.hash_268, undefined, t33575, uint32_t(3)); })), 2.2))); double v_20689 = ({ double t33578 = (line10_20682 + (0.5 * num(({ const Value t33576[] = {sd_20553, Value(1010.0), Value((num(X_20685) / 13.0))}; call(G.noise_269, undefined, t33576, uint32_t(3)); })))); (t33578 + ((num(({ const Value t33577[] = {sd_20553, Value(1033.0), i_20687}; call(G.hash_268, undefined, t33577, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_20689 < (num(t_20686) - 0.6))) {
(void)({ const Value t33579 = S44_20681; ({ const Value t33580[] = {listed({X_20685, Value(v_20689), Value(r4_20688), i_20687})}; invoke(t33579, NM(2), SITE(21564), t33580, uint32_t(1)); }); });
}
return undefined;
}
// function 79304
Value w2110(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20762 = c.fn->held_()[0]; Box* q2_20904 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20763 = c.fn->held_()[2];  Value p_20905 = c[0]; Value x_20906 = c[1]; Value y_20907 = c[2]; Value k_20908 = c[3]; 
if ((!equal(get(p_20905, NM(152), SITE(21718)), TX(86)) || ({ double t33823 = ({ Value t33822 = add(get(p_20905, NM(495), SITE(21719)), Value(3000.0)); Jmod(num(t33822), num(lengthOf(get(o_20762, NM(1406), SITE(21720)), SITE(21721)))); }); !equal(Value(t33823), q2_20904->v); }))) {
return undefined;
}
{ double e_20909 = 0.0;
for (; (e_20909 < 9.0); (e_20909 = (e_20909 + 1.0))) {
{
Value r4_20910 = ({ const Value t33825[] = {Value(((0.07 + (0.05 * num(({ const Value t33826[] = {get(p_20905, NM(495), SITE(21722)), Value((110.0 + e_20909))}; call(G.hash_268, undefined, t33826, uint32_t(2)); })))) * num(k_20908))), Value(0.45), Value(1.3)}; call(G.clamp4_264, undefined, t33825, uint32_t(3)); }); double d_20911 = (num(({ Value t33829 = ({ const Value t33827[] = {get(p_20905, NM(495), SITE(21723)), Value((80.0 + e_20909))}; call(G.hash_268, undefined, t33827, uint32_t(2)); }); add(t33829, ({ const Value t33828[] = {get(p_20905, NM(495), SITE(21724)), Value((120.0 + e_20909))}; call(G.hash_268, undefined, t33828, uint32_t(2)); })); })) - 1.0); Value X_20912 = add(x_20906, Value(((d_20911 * 3.4) * num(k_20908)))); double Y_20913 = ({ double t33831 = (num(y_20907) - (0.3 * num(k_20908))); (t33831 + ((((num(({ const Value t33830[] = {get(p_20905, NM(495), SITE(21725)), Value((90.0 + e_20909))}; call(G.hash_268, undefined, t33830, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_20911))) * 2.0) * num(k_20908))); });
(void)({ const Value t33832 = c2_20763; ({ const Value t33833[] = {Value((num(X_20912) - num(r4_20910))), Value(Y_20913)}; invoke(t33832, NM(326), SITE(21726), t33833, uint32_t(2)); }); });
(void)({ const Value t33834 = c2_20763; ({ const Value t33835[] = {X_20912, Value((Y_20913 - (num(r4_20910) * 0.8)))}; invoke(t33834, NM(276), SITE(21727), t33835, uint32_t(2)); }); });
(void)({ const Value t33836 = c2_20763; ({ const Value t33837[] = {add(X_20912, r4_20910), Value(Y_20913)}; invoke(t33836, NM(276), SITE(21728), t33837, uint32_t(2)); }); });
(void)({ const Value t33838 = c2_20763; ({ const Value t33839[] = {X_20912, Value((Y_20913 + (num(r4_20910) * 0.6)))}; invoke(t33838, NM(276), SITE(21729), t33839, uint32_t(2)); }); });
(void)({ const Value t33840 = c2_20763; invoke(t33840, NM(277), SITE(21730), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// holes2 79915
Value f2153(double w_21186, Value a2_21187, Value b_21188, Value smear_21148, Value A_3_21166) { Globals& G = *now_; 
Value l_21189 = Value(array());
if (less(smear_21148, Value(5.0), 0)) {
{
{ double j_21190 = std::floor((num(a2_21187) / G.CELL6_1813));
for (; less(Value(({ double t34373 = j_21190; (t34373 * G.CELL6_1813); })), b_21188, 0); (j_21190 = (j_21190 + 1.0))) {
for (Walk t34374(({ const Value t34375 = A_3_21166; ({ const Value t34376[] = {Value(j_21190), Value(w_21186)}; invoke(t34375, NM(1421), SITE(22144), t34376, uint32_t(2)); }); })); t34374.next();) { Value g_21191 = t34374.now();
if ((less(element(g_21191, 1.0), a2_21187, 1) && less(element(g_21191, 0.0), b_21188, 0))) {
(void)({ const Value t34377 = l_21189; ({ const Value t34378[] = {g_21191}; invoke(t34377, NM(2), SITE(22145), t34378, uint32_t(1)); }); });
}
}
} }
}
}
return l_21189;
}
// function 81821
Value w2258(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21999 = c.fn->held_()[0];  Value q2_22001 = c[0]; 
return ({ const Value t35760 = ({ const Value t35757 = G.DOGGY_2668; ({ const Value t35758[] = {get(q2_22001, NM(91), SITE(22803))}; invoke(t35757, NM(84), SITE(22804), t35758, uint32_t(1)); }); }); !truthy(t35760) ? t35760 : Value((std::fabs(({ Value t35759 = get(q2_22001, NM(103), SITE(22805)); (num(t35759) - num(get(get(l_21999, NM(827), SITE(22806)), NM(103), SITE(22807)))); })) < 130.0)); });
}
// rainbow 82312
Value f2272(Value turn9_22400, Box* sky3_22051, Box* here3_22040, Box* L5_22070, Box* sunEl_22052, Value world_22014, Box* s2_22035, Value st6_22015, Box* f3_22033, Box* c2_22012) { Globals& G = *now_; 
Value el2_22401 = get(get(sky3_22051->v, NM(575), SITE(23979)), NM(605), SITE(23980)); double a2_22402 = ({ double t37423 = ({ double t37419 = ({ double t37417 = ({ double t37415 = ({ double t37413 = (1.3 * num(get(here3_22040->v, NM(754), SITE(23981)))); (t37413 * (1.0 - (0.93 * num(({ const Value t37412[] = {get(L5_22070->v, NM(1246), SITE(23982)), Value(0.08), Value(0.5)}; call(G.ease_267, undefined, t37412, uint32_t(3)); }))))); }); (t37415 * (1.0 - num(({ const Value t37414[] = {get(here3_22040->v, NM(489), SITE(23983)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37414, uint32_t(3)); })))); }); (t37417 * num(({ const Value t37416[] = {sunEl_22052->v, Value(1.0), Value(5.0)}; call(G.ease_267, undefined, t37416, uint32_t(3)); }))); }); (t37419 * (1.0 - num(({ const Value t37418[] = {sunEl_22052->v, Value(36.0), Value(41.0)}; call(G.ease_267, undefined, t37418, uint32_t(3)); })))); }); (t37423 * num(({ const Value t37420[] = {({ const Value t37421[] = {get(world_22014, NM(492), SITE(23984)), Value(880.0), Value(({ double t37422 = (num(s2_22035->v) / 60000.0); (t37422 + (num(get(st6_22015, NM(174), SITE(23985))) * 0.1)); }))}; call(G.noise_269, undefined, t37421, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_267, undefined, t37420, uint32_t(3)); }))); });
if ((a2_22402 < 0.03)) {
return undefined;
}
Value az_22403 = add(get(get(sky3_22051->v, NM(575), SITE(23986)), NM(608), SITE(23987)), Value(M_PI)); Value band7_22404 = listed({listed({Value(42.4), TX(1973)}), listed({Value(41.9), TX(1974)}), listed({Value(41.4), TX(1975)}), listed({Value(40.9), TX(1976)}), listed({Value(40.4), TX(1977)}), listed({Value(39.9), TX(1978)})});
double N8_22405 = 24.0;
(void)({ Value t37425 = c2_22012->v; ({ const double t37424 = Jmax(1.0, ((((num(f3_22033->v) * G.RAD8_2618) * 2.5) / N8_22405) * 1.9)); set(t37425, NM(290), Value(t37424), SITE(23988)); t37424; }); });
{ double n3_22412 = 0.0;
for (; (n3_22412 <= N8_22405); (n3_22412 = (n3_22412 + 1.0))) {
{
const Value t37427 = listOf(f2273(n3_22412, N8_22405, band7_22404)); Value r4_22413 = element(t37427, 0.0); Value q2_22414 = element(t37427, 1.0); Value dim15_22415 = element(t37427, 2.0);
(void)({ const Value t37428 = c2_22012->v; invoke(t37428, NM(119), SITE(23989), nullptr, uint32_t(0)); });
bool pen7_22416 = false;
{ double i_22417 = 0.0;
for (; (i_22417 <= 40.0); (i_22417 = (i_22417 + 1.0))) {
{
double t_22418 = ((-1.6) + ((3.2 * i_22417) / 40.0)); double R6_22419 = (num(r4_22413) * G.RAD8_2618); double e_22420 = std::asin(num(({ const Value t37430[] = {Value((((-std::sin(num(el2_22401))) * std::cos(R6_22419)) + ((std::cos(num(el2_22401)) * std::sin(R6_22419)) * std::cos(t_22418)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t37430, uint32_t(3)); }))); double da_22421 = std::atan2((std::sin(R6_22419) * std::sin(t_22418)), ((std::cos(R6_22419) * std::cos(num(el2_22401))) + ((std::sin(R6_22419) * std::sin(num(el2_22401))) * std::cos(t_22418)))); Value p_22422 = ((e_22420 > (-0.01)) ? ({ const Value t37431[] = {add(az_22403, Value(da_22421)), Value(e_22420)}; call(turn9_22400, undefined, t37431, uint32_t(2)); }) : null);
if (!truthy(p_22422)) {
{
(void)(pen7_22416 = false);
continue;
}
}
if (pen7_22416) { (void)({ const Value t37432 = c2_22012->v; ({ const Value t37433[] = {element(p_22422, 0.0), element(p_22422, 1.0)}; invoke(t37432, NM(276), SITE(23990), t37433, uint32_t(2)); }); });
 } else { (void)({ const Value t37434 = c2_22012->v; ({ const Value t37435[] = {element(p_22422, 0.0), element(p_22422, 1.0)}; invoke(t37434, NM(326), SITE(23991), t37435, uint32_t(2)); }); });
 }
(void)(pen7_22416 = true);
}
} }
(void)({ Value t37438 = c2_22012->v; ({ const Value t37437 = ({ const Value t37436[] = {q2_22414, Value(((0.22 * a2_22402) * num(dim15_22415)))}; call(G.css2_2554, undefined, t37436, uint32_t(2)); }); set(t37438, NM(289), t37437, SITE(23992)); t37437; }); });
(void)({ const Value t37439 = c2_22012->v; invoke(t37439, NM(291), SITE(23993), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 83775
Value w2371(const Call& c) { (void)c;     Value q2_23181 = c[0]; 
return Value(({ Value t39147 = get(q2_23181, NM(1494), SITE(24876)); !equal(t39147, ({ 0.0; undefined; })); }));
}
// function 84118
Value w2404(const Call& c) { (void)c;     Value w2_23415 = c[0]; 
return get(w2_23415, NM(65), SITE(25208));
}
// tall2 85382
double f2478(Value X_23974, Value g_23964, double m3_23968) { 
return ((0.78 * num(({ const Value t41418 = g_23964; ({ const Value t41419[] = {X_23974}; invoke(t41418, NM(145), SITE(26225), t41419, uint32_t(1)); }); }))) * m3_23968);
}
// headlamp 86037
Value f2541(Value x_24372, Value y_24373, Value m3_24374, Value dir_24375, Value a2_24376, Value reach9_24377, Value z_24378, Value X_24379, Value H7_24380, Value world_22014, Box* PY_22049, Box* yh_22045, Box* H0_22042, Box* f3_22033, Box* dz_22025, Box* c2_22012) { if (missing(H7_24380)) H7_24380 = get(world_22014, NM(42), SITE(26897)); 
double y12_24381 = f2572(({ const Value t42467[] = {add(X_24379, Value((num(dir_24375) * num(reach9_24377))))}; call(H7_24380, undefined, t42467, uint32_t(1)); }), z_24378, yh_22045, H0_22042, f3_22033, dz_22025);
(void)({ double t42470 = (num(y_24373) - (0.6 * num(m3_24374))); double t42471 = (num(reach9_24377) * num(m3_24374)); double t42472 = (1.15 * num(m3_24374)); double t42473 = ({ double t42469 = ({ double t42468 = (y12_24381 - (0.5 * num(m3_24374))); (t42468 - (num(y_24373) - (0.6 * num(m3_24374)))); }); std::atan2(t42469, (num(reach9_24377) * num(m3_24374))); }); f2542(x_24372, t42470, dir_24375, t42471, t42472, t42473, (num(a2_24376) * 1.25), undefined, c2_22012); });
return undefined;
}
Value w2541(const Call& c) { (void)c; const Value world_22014 = c.fn->held_()[0]; Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2541(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_22014, PY_22049, yh_22045, H0_22042, f3_22033, dz_22025, c2_22012)); }
// function 85176
Value w2668(const Call& c) { (void)c;   Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22147 = num(c.fn->held_()[2]); const Value N__22154 = c.fn->held_()[3]; Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22151 = c.fn->held_()[5]; const Value V5_22152 = c.fn->held_()[6]; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_25015 = c[0]; Value k2_25016 = c[1]; 
Value x_25017 = ({ Value t43497 = add(X0_22148->v, Value((num(i_25015) * dX_22147))); f2571(t43497, element(N__22154, i_25015), carX_22043, s2_22035, f3_22033, dz_22025); }); double y_25018 = ({ double t43500 = ({ double t43499 = ({ Value t43498 = element(P15_22151, i_25015); (num(t43498) - num(element(V5_22152, i_25015))); }); (t43499 + (less(element(V5_22152, i_25015), Value(1.0), 1) ? 0.0 : 0.02)); }); f2572(Value(t43500), element(N__22154, i_25015), yh_22045, H0_22042, f3_22033, dz_22025); });
if (truthy(k2_25016)) { (void)({ const Value t43501 = c2_22012->v; ({ const Value t43502[] = {x_25017, Value(y_25018)}; invoke(t43501, NM(276), SITE(27468), t43502, uint32_t(2)); }); });
 } else { (void)({ const Value t43503 = c2_22012->v; ({ const Value t43504[] = {x_25017, Value(y_25018)}; invoke(t43503, NM(326), SITE(27469), t43504, uint32_t(2)); }); });
 }
return undefined;
}
// gab 88218
Value f2739(double a2_25410, double w2_25411, double H7_25412, double R6_25413, Value wall6_25414, Value roof6_25415, Value wood5_25416, Value walls2_25396, Value dim15_25391, Value css12_25385, Value mixc18_25386, Value K2_25379, Value o_25383, Value L5_25387, Value c2_25384, Value X_25393, Value Yb_25394, Value x_25380, Value m3_25382, Value y_25381) { 
(void)({ const Value t44261 = walls2_25396; ({ const Value t44262[] = {listed({Value(a2_25410), Value(w2_25411), Value(H7_25412), Value(R6_25413)})}; invoke(t44261, NM(2), SITE(28062), t44262, uint32_t(1)); }); });
(void)({ Value t44263 = listed({listed({Value(a2_25410), Value(0.0)}), listed({Value(a2_25410), Value(H7_25412)}), listed({Value((a2_25410 + (w2_25411 / 2.0))), Value((H7_25412 + R6_25413))}), listed({Value((a2_25410 + w2_25411)), Value(H7_25412)}), listed({Value((a2_25410 + w2_25411)), Value(0.0)})}); f2738(t44263, f2734(wall6_25414, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387), c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
if (truthy(wood5_25416)) {
(void)({ Value t44264 = listed({listed({Value(a2_25410), Value((H7_25412 * 0.45))}), listed({Value(a2_25410), Value(H7_25412)}), listed({Value((a2_25410 + (w2_25411 / 2.0))), Value((H7_25412 + R6_25413))}), listed({Value((a2_25410 + w2_25411)), Value(H7_25412)}), listed({Value((a2_25410 + w2_25411)), Value((H7_25412 * 0.45))})}); f2738(t44264, f2734(wood5_25416, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387), c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
}
(void)({ Value t44265 = listed({listed({Value((a2_25410 - 0.9)), Value((H7_25412 - 0.6))}), listed({Value((a2_25410 + (w2_25411 / 2.0))), Value(((H7_25412 + R6_25413) + 0.5))}), listed({Value(((a2_25410 + w2_25411) + 0.9)), Value((H7_25412 - 0.6))}), listed({Value((a2_25410 + (w2_25411 / 2.0))), Value(((H7_25412 + R6_25413) - 0.5))})}); f2738(t44265, f2735(roof6_25415, K2_25379, dim15_25391, css12_25385, mixc18_25386, o_25383, L5_25387), c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
return undefined;
}
// function 92003
Value w2864(const Call& c) { (void)c;   const Value W9_26246 = c.fn->held_()[0]; const Value H7_26247 = c.fn->held_()[1];  const Value t45998 = listOf(c[0]); Value u_26294 = element(t45998, 0.0); Value h4_26295 = element(t45998, 1.0); 
return listed({Value((num(W9_26246) * num(u_26294))), Value((num(H7_26247) * num(h4_26295)))});
}
// flush2 93090
Value f2924(Value l_26674, Value c2_26661, Value css12_26662, Value mixc18_26663, Value col_26673, Value L5_26664, Value K2_26660, double m3_26668, Value sd_26666) { Globals& G = *now_; 
if (less(lengthOf(l_26674, SITE(29611)), Value(3.0), 0)) {
{
(void)({ const double t46849 = 0.0; set(l_26674, NM(82), Value(t46849), SITE(29612)); t46849; });
return undefined;
}
}
(void)({ const Value t46850 = c2_26661; invoke(t46850, NM(119), SITE(29613), nullptr, uint32_t(0)); });
for (Walk t46851(l_26674); t46851.next();) { const Value t46852 = listOf(t46851.now()); Value x_26676 = element(t46852, 0.0); Value y_26677 = element(t46852, 1.0); Value h4_26678 = element(t46852, 2.0);
(void)({ const Value t46853 = c2_26661; ({ const Value t46854[] = {x_26676, Value((num(y_26677) - num(h4_26678)))}; invoke(t46853, NM(276), SITE(29614), t46854, uint32_t(2)); }); });
}
{ double i_26679 = (num(lengthOf(l_26674, SITE(29615))) - 1.0);
for (; (i_26679 >= 0.0); (i_26679 = (i_26679 - 1.0))) {
(void)({ const Value t46856 = c2_26661; ({ const Value t46857[] = {element(element(l_26674, i_26679), 0.0), add(element(element(l_26674, i_26679), 1.0), Value(1.0))}; invoke(t46856, NM(276), SITE(29616), t46857, uint32_t(2)); }); });
} }
(void)({ const Value t46858 = c2_26661; invoke(t46858, NM(277), SITE(29617), nullptr, uint32_t(0)); });
(void)({ const Value t46861 = ({ const Value t46859[] = {({ const Value t46860[] = {col_26673, get(L5_26664, NM(104), SITE(29618)), Value((0.3 * num(get(L5_26664, NM(65), SITE(29619)))))}; call(mixc18_26663, undefined, t46860, uint32_t(3)); })}; call(css12_26662, undefined, t46859, uint32_t(1)); }); set(c2_26661, NM(27), t46861, SITE(29620)); t46861; });
(void)({ const Value t46862 = c2_26661; invoke(t46862, NM(204), SITE(29621), nullptr, uint32_t(0)); });
(void)({ const Value t46865 = ({ const Value t46863[] = {({ const Value t46864[] = {col_26673, G.BLACK3_1158, Value(0.45)}; call(mixc18_26663, undefined, t46864, uint32_t(3)); }), Value(0.75)}; call(css12_26662, undefined, t46863, uint32_t(2)); }); set(c2_26661, NM(289), t46865, SITE(29622)); t46865; });
(void)({ const double t46866 = 1.0; set(c2_26661, NM(290), Value(t46866), SITE(29623)); t46866; });
(void)({ const Value t46867 = c2_26661; invoke(t46867, NM(291), SITE(29624), nullptr, uint32_t(0)); });
if (less(get(K2_26660, NM(645), SITE(29625)), Value(1.2), 0)) {
{
(void)({ const Value t46868 = c2_26661; invoke(t46868, NM(119), SITE(29626), nullptr, uint32_t(0)); });
for (Walk t46869(l_26674); t46869.next();) { const Value t46870 = listOf(t46869.now()); Value x_26680 = element(t46870, 0.0); Value y_26681 = element(t46870, 1.0); Value h4_26682 = element(t46870, 2.0); Value j_26683 = element(t46870, 3.0);
{
double w_26684 = (1.6 * m3_26668);
(void)({ const Value t46871 = c2_26661; ({ const Value t46872[] = {x_26680, Value((num(y_26681) - (num(h4_26682) * 0.52)))}; invoke(t46871, NM(326), SITE(29627), t46872, uint32_t(2)); }); });
(void)({ const Value t46873 = c2_26661; ({ const Value t46874[] = {add(x_26680, Value(w_26684)), Value((num(y_26681) - (num(h4_26682) * (0.46 + (0.1 * num(({ const Value t46875[] = {sd_26666, Value(1.0), j_26683}; call(G.hash_268, undefined, t46875, uint32_t(3)); })))))))}; invoke(t46873, NM(276), SITE(29628), t46874, uint32_t(2)); }); });
(void)({ const Value t46876 = c2_26661; ({ const Value t46877[] = {add(x_26680, Value((w_26684 * (0.2 + (0.5 * num(({ const Value t46878[] = {sd_26666, Value(2.0), j_26683}; call(G.hash_268, undefined, t46878, uint32_t(3)); }))))))), Value((num(y_26681) - num(h4_26682)))}; invoke(t46876, NM(326), SITE(29629), t46877, uint32_t(2)); }); });
(void)({ const Value t46879 = c2_26661; ({ const Value t46880[] = {add(x_26680, Value((w_26684 * (0.24 + (0.5 * num(({ const Value t46881[] = {sd_26666, Value(2.0), j_26683}; call(G.hash_268, undefined, t46881, uint32_t(3)); }))))))), Value((num(y_26681) - (num(h4_26682) * 0.5)))}; invoke(t46879, NM(276), SITE(29630), t46880, uint32_t(2)); }); });
(void)({ const Value t46882 = c2_26661; ({ const Value t46883[] = {add(x_26680, Value((w_26684 * (0.1 + (0.7 * num(({ const Value t46884[] = {sd_26666, Value(3.0), j_26683}; call(G.hash_268, undefined, t46884, uint32_t(3)); }))))))), Value((num(y_26681) - (num(h4_26682) * 0.5)))}; invoke(t46882, NM(326), SITE(29631), t46883, uint32_t(2)); }); });
(void)({ const Value t46885 = c2_26661; ({ const Value t46886[] = {add(x_26680, Value((w_26684 * (0.1 + (0.7 * num(({ const Value t46887[] = {sd_26666, Value(3.0), j_26683}; call(G.hash_268, undefined, t46887, uint32_t(3)); }))))))), y_26681}; invoke(t46885, NM(276), SITE(29632), t46886, uint32_t(2)); }); });
}
}
(void)({ const Value t46890 = ({ const Value t46888[] = {({ const Value t46889[] = {col_26673, G.BLACK3_1158, Value(0.5)}; call(mixc18_26663, undefined, t46889, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K2_26660, NM(645), SITE(29633))) / 1.2))))}; call(css12_26662, undefined, t46888, uint32_t(2)); }); set(c2_26661, NM(289), t46890, SITE(29634)); t46890; });
(void)({ const double t46891 = 0.8; set(c2_26661, NM(290), Value(t46891), SITE(29635)); t46891; });
(void)({ const Value t46892 = c2_26661; invoke(t46892, NM(291), SITE(29636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46893 = c2_26661; invoke(t46893, NM(119), SITE(29637), nullptr, uint32_t(0)); });
for (Walk t46894(l_26674); t46894.next();) { const Value t46895 = listOf(t46894.now()); Value x_26685 = element(t46895, 0.0); Value y_26686 = element(t46895, 1.0); Value h4_26687 = element(t46895, 2.0);
(void)({ const Value t46896 = c2_26661; ({ const Value t46897[] = {x_26685, Value(((num(y_26686) - num(h4_26687)) + 1.2))}; invoke(t46896, NM(276), SITE(29638), t46897, uint32_t(2)); }); });
}
(void)({ const Value t46900 = ({ const Value t46898[] = {({ const Value t46899[] = {col_26673, G.WHITE3_1156, Value(0.4)}; call(mixc18_26663, undefined, t46899, uint32_t(3)); }), Value((0.35 * num(get(L5_26664, NM(576), SITE(29639)))))}; call(css12_26662, undefined, t46898, uint32_t(2)); }); set(c2_26661, NM(289), t46900, SITE(29640)); t46900; });
(void)({ const Value t46901 = c2_26661; invoke(t46901, NM(291), SITE(29641), nullptr, uint32_t(0)); });
(void)({ const double t46902 = 0.0; set(l_26674, NM(82), Value(t46902), SITE(29642)); t46902; });
return undefined;
}
// r 96966
Value w2959(const Call& c) { (void)c;      
return Value(0.0);
}
// tarp 99886
Value w3042(const Call& c) { (void)c;     Value S44_27493 = c[0]; Value x_27494 = c[1]; Value w_27495 = c[2]; Value h4_27496 = c[3]; Value col_27497 = c[4]; Value t48697 = c[5]; if (t48697.undef()) t48697 = Value(object()); const Value t48698 = t48697; needObject(t48698); Value stripe_27498 = get(t48698, NM(348), SITE(30756)); Value t48699 = get(t48698, NM(700), SITE(30757)); if (t48699.undef()) t48699 = Value(0.25); Value slope2_27499 = t48699; 
const Value t48700 = S44_27493; needObject(t48700); Value P15_27500 = get(t48700, NM(876), SITE(30758)); Value mat5_27501 = get(t48700, NM(559), SITE(30759)); Value r4_27502 = get(t48700, NM(61), SITE(30760));
(void)({ const Value t48701 = P15_27500; ({ const Value t48702[] = {listed({listed({listed({Value(((num(x_27494) - (num(w_27495) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_27494) - (num(w_27495) / 2.0)) + 0.1)), h4_27496})}), listed({listed({Value((num(add(x_27494, Value((num(w_27495) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_27494, Value((num(w_27495) / 2.0)))) - 0.1)), add(h4_27496, slope2_27499)})})}), get(S44_27493, NM(53), SITE(30761)), get(S44_27493, NM(407), SITE(30762))}; invoke(t48701, NM(210), SITE(30763), t48702, uint32_t(3)); }); });
Value top3_27503 = listed({listed({Value(((num(x_27494) - (num(w_27495) / 2.0)) - 0.3)), Value((num(h4_27496) - 0.16))}), listed({Value((num(x_27494) - (num(w_27495) / 2.0))), add(h4_27496, Value(0.12))}), listed({add(x_27494, Value((num(w_27495) * 0.1))), Value((num(add(h4_27496, Value((num(slope2_27499) * 0.6)))) - 0.05))}), listed({add(add(x_27494, Value((num(w_27495) / 2.0))), Value(0.1)), add(add(h4_27496, slope2_27499), Value(0.12))}), listed({add(add(x_27494, Value((num(w_27495) / 2.0))), Value(0.35)), Value((num(add(h4_27496, slope2_27499)) - 0.2))})}); Value low9_27504 = Value(array());
{ double e_27505 = 6.0;
for (; (e_27505 >= 0.0); (e_27505 = (e_27505 - 1.0))) {
(void)({ const Value t48704 = low9_27504; ({ const Value t48705[] = {listed({Value(({ double t48707 = ((num(x_27494) - (num(w_27495) / 2.0)) - 0.3); (t48707 + (({ Value t48706 = add(w_27495, Value(0.65)); (num(t48706) * e_27505); }) / 6.0)); })), Value(({ double t48711 = ({ double t48709 = ({ double t48708 = (num(h4_27496) - 0.18); (t48708 + (((num(slope2_27499) * e_27505) / 6.0) * 0.9)); }); (t48709 - (truthy(double(i32(e_27505) & i32(1.0))) ? 0.0 : 0.13)); }); (t48711 - (0.04 * num(({ const Value t48710[] = {Value((40.0 + e_27505))}; call(r4_27502, undefined, t48710, uint32_t(1)); })))); }))})}; invoke(t48704, NM(2), SITE(30764), t48705, uint32_t(1)); }); });
} }
(void)({ const Value t48712 = P15_27500; ({ const Value t48713[] = {({ Arr* t48714 = array(2); spread(t48714, top3_27503); spread(t48714, low9_27504); Value{t48714}; }), ({ const Value t48715[] = {col_27497}; call(mat5_27501, undefined, t48715, uint32_t(1)); })}; invoke(t48712, NM(562), SITE(30765), t48713, uint32_t(2)); }); });
if (truthy(stripe_27498)) {
{ double e_27506 = 0.0;
for (; (e_27506 < 3.0); (e_27506 = (e_27506 + 1.0))) {
{
double a2_27507 = ({ double t48717 = (num(x_27494) - (num(w_27495) / 2.0)); (t48717 + (num(w_27495) * (0.08 + (e_27506 * 0.33)))); }); double b_27508 = (num(w_27495) * 0.15); Value y_27509 = add(h4_27496, Value((num(slope2_27499) * (0.08 + (e_27506 * 0.33)))));
(void)({ const Value t48718 = P15_27500; ({ const Value t48719[] = {listed({listed({Value(a2_27507), add(y_27509, Value(0.08))}), listed({Value((a2_27507 + b_27508)), add(y_27509, Value(0.1))}), listed({Value(((a2_27507 + b_27508) + 0.06)), Value((num(y_27509) - 0.24))}), listed({Value((a2_27507 - 0.04)), Value((num(y_27509) - 0.24))})}), ({ const Value t48720[] = {stripe_27498}; call(mat5_27501, undefined, t48720, uint32_t(1)); }), Value(false)}; invoke(t48718, NM(562), SITE(30766), t48719, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 100401
Value w3062(const Call& c) { (void)c;   const Value w_27618 = c.fn->held_()[0];  Value __27652 = c[0]; Value e_27653 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_27618, Value(0.8))) * num(e_27653)) / 17.0))), Value(2.72)}), listed({Value(((num(w_27618) * num(e_27653)) / 17.0)), Value(3.28)})});
}
// function 100991
Value w3087(const Call& c) { (void)c;   const Value c2_27771 = c.fn->held_()[0];  Value p_27793 = c[0]; Value i_27794 = c[1]; 
return ({ const Value t49300 = c2_27771; const Value t49301 = element(t49300, (truthy(i_27794) ? TX(257) : TX(258))); ({ const Value t49302[] = {element(p_27793, 0.0), element(p_27793, 1.0)}; call(t49301, t49300, t49302, uint32_t(2)); }); });
}
// r4 101068
Value f3091(Value e_27835, Value sd_27824, Value n3_27810, Box* i_27828) { Globals& G = *now_; 
return ({ const Value t49360[] = {sd_27824, add(Value((1920.0 + (num(n3_27810) * 20.0))), e_27835), i_27828->v}; call(G.hash_268, undefined, t49360, uint32_t(3)); });
}
Value w3091(const Call& c) { (void)c; const Value sd_27824 = c.fn->held_()[0]; const Value n3_27810 = c.fn->held_()[1]; Box* i_27828 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3091(c[0], sd_27824, n3_27810, i_27828)); }
// function 101298
Value w3108(const Call& c) { (void)c;     Value q2_28035 = c[0]; 
return (({ Value t49882 = get(q2_28035, NM(101), SITE(31460)); !equal(t49882, ({ 0.0; undefined; })); }) ? listed({get(q2_28035, NM(103), SITE(31454)), get(q2_28035, NM(101), SITE(31455))}) : listed({Value(({ Value t49880 = get(q2_28035, NM(103), SITE(31456)); (num(t49880) - (equal(get(q2_28035, NM(83), SITE(31457)), TX(54)) ? 70.0 : 16.0)); })), ({ Value t49881 = get(q2_28035, NM(103), SITE(31458)); add(t49881, Value((equal(get(q2_28035, NM(83), SITE(31459)), TX(54)) ? 70.0 : 16.0))); })}));
}
// block4 103703
Value f3188(Value K2_28739, Value P15_28740, Value r4_28741, Value mat5_28742, double i_28743, double W9_28744, double X_28745) { Globals& G = *now_; 
const Value t51345 = K2_28739; needObject(t51345); Value L5_28746 = get(t51345, NM(207), SITE(32263)); Value c2_28747 = get(t51345, NM(186), SITE(32264)); Value u_28748 = ({ const Value t51346[] = {Value(1.0)}; call(r4_28741, undefined, t51346, uint32_t(1)); }); bool big4_28749 = less(get(P15_28740, NM(302), SITE(32265)), Value(4.0), 1);


if (less(u_28748, Value(0.3), 0)) {
{
double fl_28779 = (7.0 + double(i32((num(({ const Value t51347[] = {Value(2.0)}; call(r4_28741, undefined, t51347, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28780 = 3.05; double top3_28781 = (3.8 + (fl_28779 * h4_28780)); double w_28782 = (17.0 + (5.0 * num(({ const Value t51348[] = {Value(3.0)}; call(r4_28741, undefined, t51348, uint32_t(1)); })))); double n3_28783 = (4.0 + double(i32((num(({ const Value t51349[] = {Value(4.0)}; call(r4_28741, undefined, t51349, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall6_28784 = ({ const Value t51350[] = {({ Value t51352 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t51352, double(i32((num(({ const Value t51351[] = {Value(5.0)}; call(r4_28741, undefined, t51351, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28742, undefined, t51350, uint32_t(1)); }); Value rim4_28785 = ({ const Value t51353[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28742, undefined, t51353, uint32_t(1)); });
(void)({ const Value t51354 = P15_28740; ({ const Value t51355[] = {Value(1.0), Value(0.0), Value(w_28782), Value(top3_28781), wall6_28784}; invoke(t51354, NM(476), SITE(32266), t51355, uint32_t(5)); }); });
(void)f3190(1.0, w_28782, MISSING, i_28743, P15_28740, K2_28739, L5_28746, big4_28749, X_28745);
(void)f3189(1.0, 3.8, w_28782, (fl_28779 * h4_28780), n3_28783, fl_28779, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28743, c2_28747, P15_28740, K2_28739, L5_28746);
Value l_28786 = Value(array()); Value ac_28787 = Value(array());
{ double e_28788 = 0.0;
for (; (e_28788 < fl_28779); (e_28788 = (e_28788 + 1.0))) {
{ double k_28789 = 0.0;
for (; (k_28789 < n3_28783); (k_28789 = (k_28789 + 1.0))) {
{
double a2_28790 = (1.0 + ((w_28782 * (k_28789 + 0.08)) / n3_28783)); double y_28791 = (3.8 + (e_28788 * h4_28780));
(void)({ const Value t51358 = l_28786; ({ const Value t51359[] = {listed({listed({Value(a2_28790), Value((y_28791 + 1.0))}), listed({Value((a2_28790 + ((w_28782 / n3_28783) * 0.84))), Value((y_28791 + 1.0))})}), listed({listed({Value(a2_28790), Value((y_28791 + 0.1))}), listed({Value((a2_28790 + ((w_28782 / n3_28783) * 0.84))), Value((y_28791 + 0.1))})})}; invoke(t51358, NM(2), SITE(32267), t51359, uint32_t(2)); }); });
if (less(({ const Value t51360[] = {Value(i_28743), Value(e_28788), Value((k_28789 + 20.0))}; call(G.hash_268, undefined, t51360, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51361 = ac_28787; ({ const Value t51362[] = {listed({Value((a2_28790 + ((w_28782 / n3_28783) * 0.7))), Value((y_28791 + 0.12))})}; invoke(t51361, NM(2), SITE(32268), t51362, uint32_t(1)); }); });
}
if ((big4_28749 && less(({ const Value t51363[] = {Value(i_28743), Value(e_28788), Value((k_28789 + 40.0))}; call(G.hash_268, undefined, t51363, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t51364 = P15_28740; ({ const Value t51365[] = {Value((a2_28790 + 0.3)), Value((y_28791 + 0.3)), Value(1.2), Value(0.8), ({ const Value t51366[] = {({ Value t51368 = G.FRUIT3_3236; element(t51368, Jmod(({ double t51367 = e_28788; (t51367 + k_28789); }), 5.0)); })}; call(mat5_28742, undefined, t51366, uint32_t(1)); }), Value(false)}; invoke(t51364, NM(476), SITE(32269), t51365, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t51369 = P15_28740; ({ const Value t51370[] = {l_28786, rim4_28785, Value(1.0)}; invoke(t51369, NM(210), SITE(32270), t51370, uint32_t(3)); }); });
(void)({ const Value t51371 = c2_28747; invoke(t51371, NM(119), SITE(32271), nullptr, uint32_t(0)); });
for (Walk t51372(ac_28787); t51372.next();) { const Value t51373 = listOf(t51372.now()); Value a2_28792 = element(t51373, 0.0); Value y_28793 = element(t51373, 1.0);
(void)({ const Value t51374 = c2_28747; ({ const Value t51375[] = {({ const Value t51376 = P15_28740; ({ const Value t51377[] = {a2_28792}; invoke(t51376, NM(477), SITE(32272), t51377, uint32_t(1)); }); }), ({ const Value t51378 = P15_28740; ({ const Value t51379[] = {add(y_28793, Value(0.6))}; invoke(t51378, NM(560), SITE(32273), t51379, uint32_t(1)); }); }), Value((0.85 * num(get(P15_28740, NM(302), SITE(32274))))), Value((0.6 * num(get(P15_28740, NM(302), SITE(32275)))))}; invoke(t51374, NM(120), SITE(32276), t51375, uint32_t(4)); }); });
}
(void)({ const Value t51381 = ({ const Value t51380[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28742, undefined, t51380, uint32_t(1)); }); set(c2_28747, NM(27), t51381, SITE(32277)); t51381; });
(void)({ const Value t51382 = c2_28747; invoke(t51382, NM(204), SITE(32278), nullptr, uint32_t(0)); });
(void)({ const Value t51383 = P15_28740; ({ const Value t51384[] = {Value(2.4), Value(top3_28781), Value(3.0), Value(2.2), ({ const Value t51385[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28742, undefined, t51385, uint32_t(1)); })}; invoke(t51383, NM(476), SITE(32279), t51384, uint32_t(5)); }); });
(void)({ const Value t51386 = P15_28740; ({ const Value t51387[] = {Value((w_28782 - 3.4)), Value(top3_28781), Value(2.4), Value(1.4), wall6_28784}; invoke(t51386, NM(476), SITE(32280), t51387, uint32_t(5)); }); });
if (less(({ const Value t51388[] = {Value(6.0)}; call(r4_28741, undefined, t51388, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t51389 = P15_28740; ({ const Value t51390[] = {listed({listed({listed({Value((w_28782 - 2.0)), Value((top3_28781 + 1.4))}), listed({Value((w_28782 - 2.0)), Value((top3_28781 + 6.0))})})}), ({ const Value t51391[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28742, undefined, t51391, uint32_t(1)); }), Value(1.2)}; invoke(t51389, NM(210), SITE(32281), t51390, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28748, Value(0.52), 0)) {
{
double fl_28794 = (15.0 + double(i32((num(({ const Value t51392[] = {Value(2.0)}; call(r4_28741, undefined, t51392, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_28795 = (7.0 + (fl_28794 * 3.6)); double w_28796 = (16.0 + (4.0 * num(({ const Value t51393[] = {Value(3.0)}; call(r4_28741, undefined, t51393, uint32_t(1)); })))); double a2_28797 = (2.0 + (2.0 * num(({ const Value t51394[] = {Value(4.0)}; call(r4_28741, undefined, t51394, uint32_t(1)); })))); Value glass3_28798 = ({ const Value t51395[] = {({ Value t51397 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t51397, double(i32((num(({ const Value t51396[] = {Value(5.0)}; call(r4_28741, undefined, t51396, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28742, undefined, t51395, uint32_t(1)); }); Value q2_28799 = ({ Value t51400 = G.NEON3_3169; element(t51400, ({ Value t51399 = G.COLS3_3170; element(t51399, double(i32((num(({ const Value t51398[] = {Value(7.0)}; call(r4_28741, undefined, t51398, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t51401 = P15_28740; ({ const Value t51402[] = {Value((a2_28797 - 1.6)), Value(0.0), Value((w_28796 + 3.2)), Value(7.0), ({ const Value t51403[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28742, undefined, t51403, uint32_t(1)); })}; invoke(t51401, NM(476), SITE(32282), t51402, uint32_t(5)); }); });
(void)f3190((a2_28797 - 1.4), (w_28796 + 2.8), 4.4, i_28743, P15_28740, K2_28739, L5_28746, big4_28749, X_28745);
(void)({ const Value t51404 = P15_28740; ({ const Value t51405[] = {Value(a2_28797), Value(7.0), Value(w_28796), Value((top3_28795 - 7.0)), glass3_28798}; invoke(t51404, NM(476), SITE(32283), t51405, uint32_t(5)); }); });
(void)f3189(a2_28797, 7.0, w_28796, (top3_28795 - 7.0), 6.0, fl_28794, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28743, c2_28747, P15_28740, K2_28739, L5_28746);
(void)({ const Value t51406 = P15_28740; ({ const Value t51407[] = {({ const Value t51408 = global(NM(122), SITE(32284)); ({ const Value t51409[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3191, "", 2, {Value(a2_28797), Value(w_28796), Value(top3_28795)}, 2))}; invoke(t51408, NM(123), SITE(32285), t51409, uint32_t(2)); }); }), ({ const Value t51410 = K2_28739; ({ const Value t51411[] = {get(K2_28739, NM(49), SITE(32286)), Value(0.28)}; invoke(t51410, NM(555), SITE(32287), t51411, uint32_t(2)); }); }), Value(0.7)}; invoke(t51406, NM(210), SITE(32288), t51407, uint32_t(3)); }); });
if (less(({ const Value t51412[] = {Value(6.0)}; call(r4_28741, undefined, t51412, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51413 = P15_28740; ({ const Value t51414[] = {listed({listed({Value(a2_28797), Value(top3_28795)}), listed({Value(a2_28797), Value((top3_28795 + 7.0))}), listed({Value((a2_28797 + (w_28796 * 0.6))), Value(top3_28795)})}), glass3_28798}; invoke(t51413, NM(562), SITE(32289), t51414, uint32_t(2)); }); });
} else {
(void)({ const Value t51415 = P15_28740; ({ const Value t51416[] = {Value((a2_28797 + (w_28796 * 0.2))), Value(top3_28795), Value((w_28796 * 0.6)), Value(5.0), glass3_28798}; invoke(t51415, NM(476), SITE(32290), t51416, uint32_t(5)); }); });
}
(void)({ const Value t51417[] = {K2_28739, P15_28740, listed({listed({listed({Value(a2_28797), Value(7.0)}), listed({Value(a2_28797), Value(top3_28795)}), listed({Value((a2_28797 + w_28796)), Value(top3_28795)}), listed({Value((a2_28797 + w_28796)), Value(7.0)})})}), q2_28799, Value(1.4)}; call(G.tube6_3176, undefined, t51417, uint32_t(5)); });
if (less(get(L5_28746, NM(65), SITE(32291)), Value(0.01), 1)) {
{
(void)({ const Value t51420 = ({ const Value t51418 = K2_28739; ({ const Value t51419[] = {G.RED13_3253, get(L5_28746, NM(65), SITE(32292))}; invoke(t51418, NM(555), SITE(32293), t51419, uint32_t(2)); }); }); set(c2_28747, NM(27), t51420, SITE(32294)); t51420; });
(void)({ const Value t51421 = c2_28747; ({ const Value t51422[] = {Value((num(({ const Value t51423 = P15_28740; ({ const Value t51424[] = {Value((a2_28797 + (w_28796 / 2.0)))}; invoke(t51423, NM(477), SITE(32295), t51424, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t51425 = P15_28740; ({ const Value t51426[] = {Value((top3_28795 + 7.4))}; invoke(t51425, NM(560), SITE(32296), t51426, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t51421, NM(46), SITE(32297), t51422, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28748, Value(0.66), 0)) {
{
double top3_28802 = 21.0; Value wall6_28803 = ({ const Value t51427[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28742, undefined, t51427, uint32_t(1)); });
(void)({ const Value t51428 = P15_28740; ({ const Value t51429[] = {Value(0.0), Value(0.0), Value((W9_28744 - 2.0)), Value(top3_28802), wall6_28803}; invoke(t51428, NM(476), SITE(32298), t51429, uint32_t(5)); }); });
(void)f3189(12.0, 5.4, (W9_28744 - 15.0), (top3_28802 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28743, c2_28747, P15_28740, K2_28739, L5_28746);
(void)({ const Value t51430 = P15_28740; ({ const Value t51431[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t51432[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28742, undefined, t51432, uint32_t(1)); })}; invoke(t51430, NM(476), SITE(32299), t51431, uint32_t(5)); }); });
(void)({ const Value t51433[] = {K2_28739, P15_28740, Value(function(w3192, "", 2, {Value(i_28743)}, 2))}; call(G.alive_2608, undefined, t51433, uint32_t(3)); });
(void)f3190(0.0, (W9_28744 - 2.0), 4.6, i_28743, P15_28740, K2_28739, L5_28746, big4_28749, X_28745);
(void)({ const Value t51434 = P15_28740; ({ const Value t51435[] = {Value((-0.2)), Value(top3_28802), Value((W9_28744 - 1.6)), Value(0.7), ({ const Value t51436[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28742, undefined, t51436, uint32_t(1)); })}; invoke(t51434, NM(476), SITE(32300), t51435, uint32_t(5)); }); });
for (Walk t51437(listed({Value(2.0), Value(9.0), Value(16.0)})); t51437.next();) { Value a2_28817 = t51437.now();
(void)({ const Value t51438[] = {K2_28739, P15_28740, a2_28817, Value(7.5), Value((2.0 + double(i32(num(a2_28817)) & i32(3.0)))), ({ const Value t51439[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_28742, undefined, t51439, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51438, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28748, Value(0.94), 0)) {
{
{ Box* e_28818 = box(Value(0.0));
for (bool t51440 = false;; t51440 = true) { if (t51440) { e_28818 = box(e_28818->v); (e_28818->v = Value((num(e_28818->v) + 1.0)));
 } if (!less(e_28818->v, Value(4.0), 0)) break;
{
double G22_28819 = 5.2; Value rr2_28820 = Value(function(w3193, "rr2", 1, {K2_28739, Value(i_28743), Value(reinterpret_cast<uint64_t>(e_28818), 0)}, 2));
if (less(f3193(Value(0.0), K2_28739, i_28743, e_28818), Value(0.95), 1)) {
continue;
}
(void)({ Value t51446 = ({ const Value t51441[] = {K2_28739, ({ const Value t51442 = P15_28740; ({ const Value t51443[] = {Value(((num(e_28818->v) * G22_28819) + 0.4))}; invoke(t51442, NM(477), SITE(32301), t51443, uint32_t(1)); }); }), ({ const Value t51444 = P15_28740; ({ const Value t51445[] = {Value(0.0)}; invoke(t51444, NM(560), SITE(32302), t51445, uint32_t(1)); }); }), get(P15_28740, NM(302), SITE(32303)), get(P15_28740, NM(190), SITE(32304))}; call(G.pen5_3174, undefined, t51441, uint32_t(5)); }); Value t51447 = add(Value((i_28743 * 5.0)), e_28818->v); f3148(K2_28739, t51446, rr2_28820, mat5_28742, t51447, G22_28819, Value(((X_28745 + (num(e_28818->v) * G22_28819)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t51448[] = {Value(8.0)}; call(r4_28741, undefined, t51448, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51449 = P15_28740; ({ const Value t51450[] = {Value(2.0), Value(0.0), Value((W9_28744 - 5.0)), Value(1.1), ({ const Value t51451[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28742, undefined, t51451, uint32_t(1)); })}; invoke(t51449, NM(476), SITE(32305), t51450, uint32_t(5)); }); });
(void)({ const Value t51452[] = {K2_28739, P15_28740, Value(3.0), Value(12.0), Value(3.0), ({ const Value t51453[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_28742, undefined, t51453, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51452, uint32_t(6)); });
(void)({ const Value t51454 = P15_28740; ({ const Value t51455[] = {({ const Value t51456[] = {Value(double(i32(i_28743) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_3187, undefined, t51456, uint32_t(7)); }), ({ const Value t51457[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_28742, undefined, t51457, uint32_t(1)); })}; invoke(t51454, NM(562), SITE(32306), t51455, uint32_t(2)); }); });
(void)({ const Value t51458 = P15_28740; ({ const Value t51459[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t51460[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28742, undefined, t51460, uint32_t(1)); })}; invoke(t51458, NM(562), SITE(32307), t51459, uint32_t(2)); }); });
(void)({ const Value t51461 = P15_28740; ({ const Value t51462[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t51463[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28742, undefined, t51463, uint32_t(1)); })}; invoke(t51461, NM(476), SITE(32308), t51462, uint32_t(5)); }); });
(void)({ const Value t51464 = P15_28740; ({ const Value t51465[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t51466[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28742, undefined, t51466, uint32_t(1)); })}; invoke(t51464, NM(747), SITE(32309), t51465, uint32_t(2)); }); });
(void)({ const Value t51467[] = {K2_28739, P15_28740, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_3169, NM(24), SITE(32310)), Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t51467, uint32_t(6)); });
}
} else {
{
double fl_28822 = (8.0 + double(i32((num(({ const Value t51468[] = {Value(9.0)}; call(r4_28741, undefined, t51468, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t51469 = P15_28740; ({ const Value t51470[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_28822 * 3.3)), ({ const Value t51471[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28742, undefined, t51471, uint32_t(1)); })}; invoke(t51469, NM(476), SITE(32311), t51470, uint32_t(5)); }); });
(void)({ const Value t51472 = P15_28740; ({ const Value t51473[] = {({ const Value t51476 = ({ const Value t51474 = global(NM(122), SITE(32312)); ({ const Value t51475[] = {made(SHAPE(6), {Value(fl_28822)}), Value(function(w3194, "", 2, {}, 2))}; invoke(t51474, NM(123), SITE(32313), t51475, uint32_t(2)); }); }); ({ const Value t51477[] = {({ const Value t51478 = global(NM(122), SITE(32314)); ({ const Value t51479[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3195, "", 2, {Value(fl_28822)}, 2))}; invoke(t51478, NM(123), SITE(32315), t51479, uint32_t(2)); }); })}; invoke(t51476, NM(358), SITE(32316), t51477, uint32_t(1)); }); }), ({ const Value t51480[] = {K2_28739, Value(0.28)}; call(G.shade7_3255, undefined, t51480, uint32_t(2)); }), Value(0.7)}; invoke(t51472, NM(210), SITE(32317), t51473, uint32_t(3)); }); });
(void)({ const Value t51481 = P15_28740; ({ const Value t51482[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_28822 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_28822 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_28822 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_28822 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_28822 * 3.3) + 11.0))})})}), ({ const Value t51483[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28742, undefined, t51483, uint32_t(1)); }), Value(1.6)}; invoke(t51481, NM(210), SITE(32318), t51482, uint32_t(3)); }); });
if (less(get(L5_28746, NM(65), SITE(32319)), Value(0.01), 1)) {
(void)({ const Value t51484[] = {K2_28739, P15_28740, listed({listed({Value(22.0), Value(((fl_28822 * 3.3) + 14.0))})}), G.RED13_3253, Value(1.0), Value(1.0)}; call(G.lampRow_3234, undefined, t51484, uint32_t(6)); });
}
}
}
return undefined;
}
// r4 105308
Value f3229(Value e_29143, Value i_29135, Value n3_29136) { Globals& G = *now_; 
return ({ const Value t52135[] = {i_29135, e_29143, n3_29136}; call(G.hash_268, undefined, t52135, uint32_t(3)); });
}
Value w3229(const Call& c) { (void)c; const Value i_29135 = c.fn->held_()[0]; const Value n3_29136 = c.fn->held_()[1]; return Value(f3229(c[0], i_29135, n3_29136)); }
// function 111287
Value w3307(const Call& c) { (void)c;   const double a2_29838 = num(c.fn->held_()[0]); const double w_29839 = num(c.fn->held_()[1]); const double top3_29837 = num(c.fn->held_()[2]);  Value e_29871 = c[0]; 
return listed({listed({Value(((a2_29838 + 1.0) + ((num(e_29871) * (w_29839 - 4.0)) / 4.0))), Value((top3_29837 + 0.3))}), listed({Value(((a2_29838 + 1.0) + ((num(e_29871) * (w_29839 - 4.0)) / 4.0))), Value((top3_29837 + 1.1))})});
}
// function 111745
Value w3325(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_30002 = c.fn->held_()[0]; const Value PX_30006 = c.fn->held_()[1]; const double z1_30014 = num(c.fn->held_()[2]); const Value PY_30007 = c.fn->held_()[3]; const Value K2_30001 = c.fn->held_()[4];  Value X_30025 = c[0]; Value i_30026 = c[1]; 
return ({ const Value t53987 = c2_30002; const Value t53988 = element(t53987, (truthy(i_30026) ? TX(257) : TX(258))); ({ const Value t53989[] = {({ const Value t53990[] = {X_30025, Value(z1_30014)}; call(PX_30006, undefined, t53990, uint32_t(2)); }), ({ const Value t53991[] = {({ const Value t53992[] = {K2_30001, X_30025}; call(G.levOf_3513, undefined, t53992, uint32_t(2)); }), Value(z1_30014)}; call(PY_30007, undefined, t53991, uint32_t(2)); })}; call(t53988, t53987, t53989, uint32_t(2)); }); });
}
// soon2 115101
bool f3381(Value k_30565, Value q2_30503, Value me_30495, Box* A3_30497, bool idle5_30518, Box* tail4_30515, double u_30516) { 
double x_30566 = ({ double t55550 = ({ Value t55549 = element(get(q2_30503, NM(1710), SITE(34624)), k_30565); (num(t55549) - num(get(me_30495, NM(103), SITE(34625)))); }); (t55550 * num(get(A3_30497->v, NM(370), SITE(34626)))); });
return ((idle5_30518 && (std::fabs(x_30566) < 60.0)) || ((x_30566 > ((-8.0) - num(get(me_30495, NM(85), SITE(34627))))) && less(Value(x_30566), add(add(tail4_30515->v, Value((u_30516 * 7.0))), Value(16.0)), 0)));
}
// sunLamps 116874
Value f3431(Value K2_30907, Value Q6_30908, double z_30909, double cell3_30910, Value day17_30911, double len3_30912) { Globals& G = *now_; if (missing(len3_30912)) len3_30912 = 0.56; 
if (truthy(get(K2_30907, NM(1720), SITE(35020)))) {
return undefined;
}
const Value t56105 = listOf(({ const Value t56104[] = {K2_30907, Value(z_30909), Value(cell3_30910)}; call(G.span3_3681, undefined, t56104, uint32_t(3)); })); Value x02_30913 = element(t56105, 0.0); Value x12_30914 = element(t56105, 1.0); const Value t56106 = K2_30907; needObject(t56106); Value c2_30915 = get(t56106, NM(186), SITE(35021)); Value col_30916 = ({ const Value t56107 = K2_30907; ({ const Value t56108[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_30911}; invoke(t56107, NM(556), SITE(35022), t56108, uint32_t(3)); }); }); double a2_30917 = (0.25 + (0.75 * num(day17_30911)));
{ double i_30918 = std::floor((num(x02_30913) / cell3_30910));
for (; ({ double t56110 = i_30918; (t56110 <= std::ceil((num(x12_30914) / cell3_30910))); }); (i_30918 = (i_30918 + 1.0))) {
{
double X_30919 = (i_30918 * cell3_30910); double R6_30920 = (({ Value t56117 = ({ const Value t56111 = Q6_30908; ({ const Value t56112[] = {Value(X_30919), Value(z_30909)}; invoke(t56111, NM(565), SITE(35023), t56112, uint32_t(2)); }); }); Value t56118 = ({ const Value t56113 = Q6_30908; ({ const Value t56114[] = {Value((X_30919 + (cell3_30910 * len3_30912))), Value(z_30909)}; invoke(t56113, NM(565), SITE(35024), t56114, uint32_t(2)); }); }); Jmin(Jmin(num(t56117), num(t56118)), num(({ const Value t56115 = Q6_30908; ({ const Value t56116[] = {Value((X_30919 + ((cell3_30910 * len3_30912) / 2.0))), Value(z_30909)}; invoke(t56115, NM(565), SITE(35025), t56116, uint32_t(2)); }); }))); }) - 5.0);
if ((R6_30920 < 30.0)) {
continue;
}
Value xa_30921 = ({ const Value t56119 = K2_30907; ({ const Value t56120[] = {Value(X_30919), Value(z_30909)}; invoke(t56119, NM(592), SITE(35026), t56120, uint32_t(2)); }); }); Value xb_30922 = ({ const Value t56121 = K2_30907; ({ const Value t56122[] = {Value((X_30919 + (cell3_30910 * len3_30912))), Value(z_30909)}; invoke(t56121, NM(592), SITE(35027), t56122, uint32_t(2)); }); }); Value y_30923 = ({ const Value t56123 = K2_30907; ({ const Value t56124[] = {add(({ const Value t56125 = Q6_30908; ({ const Value t56126[] = {Value(X_30919)}; invoke(t56125, NM(640), SITE(35028), t56126, uint32_t(1)); }); }), Value(R6_30920)), Value(z_30909)}; invoke(t56123, NM(593), SITE(35029), t56124, uint32_t(2)); }); }); double h4_30924 = Jmax(1.4, ({ double t56127 = (3.0 * num(get(K2_30907, NM(116), SITE(35030)))); (t56127 / num(add(Value(z_30909), get(K2_30907, NM(587), SITE(35031))))); }));
if (less(y_30923, Value((num(get(get(K2_30907, NM(476), SITE(35032)), NM(8), SITE(35033))) - 60.0)), 0)) {
continue;
}
double r4_30925 = (26.0 + (9000.0 / (z_30909 + 90.0))); Value g_30926 = ({ const Value t56128 = c2_30915; ({ const Value t56129[] = {Value(0.0), Value((num(y_30923) - (r4_30925 * 0.3))), Value(0.0), add(y_30923, Value(r4_30925))}; invoke(t56128, NM(301), SITE(35034), t56129, uint32_t(4)); }); });
(void)({ const Value t56130 = g_30926; ({ const Value t56131[] = {Value(0.0), ({ const Value t56132 = K2_30907; ({ const Value t56133[] = {col_30916, Value(0.0)}; invoke(t56132, NM(555), SITE(35035), t56133, uint32_t(2)); }); })}; invoke(t56130, NM(45), SITE(35036), t56131, uint32_t(2)); }); });
(void)({ const Value t56134 = g_30926; ({ const Value t56135[] = {Value(0.24), ({ const Value t56136 = K2_30907; ({ const Value t56137[] = {col_30916, Value((0.34 * a2_30917))}; invoke(t56136, NM(555), SITE(35037), t56137, uint32_t(2)); }); })}; invoke(t56134, NM(45), SITE(35038), t56135, uint32_t(2)); }); });
(void)({ const Value t56138 = g_30926; ({ const Value t56139[] = {Value(1.0), ({ const Value t56140 = K2_30907; ({ const Value t56141[] = {col_30916, Value(0.0)}; invoke(t56140, NM(555), SITE(35039), t56141, uint32_t(2)); }); })}; invoke(t56138, NM(45), SITE(35040), t56139, uint32_t(2)); }); });
(void)({ const Value t56142 = g_30926; set(c2_30915, NM(27), t56142, SITE(35041)); t56142; });
(void)({ const Value t56143 = c2_30915; invoke(t56143, NM(119), SITE(35042), nullptr, uint32_t(0)); });
(void)({ const Value t56144 = c2_30915; ({ const Value t56145[] = {xa_30921, Value((num(y_30923) - (r4_30925 * 0.3)))}; invoke(t56144, NM(326), SITE(35043), t56145, uint32_t(2)); }); });
(void)({ const Value t56146 = c2_30915; ({ const Value t56147[] = {xb_30922, Value((num(y_30923) - (r4_30925 * 0.3)))}; invoke(t56146, NM(276), SITE(35044), t56147, uint32_t(2)); }); });
(void)({ const Value t56148 = c2_30915; ({ const Value t56149[] = {add(xb_30922, Value((r4_30925 * 0.5))), add(y_30923, Value(r4_30925))}; invoke(t56148, NM(276), SITE(35045), t56149, uint32_t(2)); }); });
(void)({ const Value t56150 = c2_30915; ({ const Value t56151[] = {Value((num(xa_30921) - (r4_30925 * 0.5))), add(y_30923, Value(r4_30925))}; invoke(t56150, NM(276), SITE(35046), t56151, uint32_t(2)); }); });
(void)({ const Value t56152 = c2_30915; invoke(t56152, NM(204), SITE(35047), nullptr, uint32_t(0)); });
(void)({ const Value t56157 = ({ const Value t56153 = K2_30907; ({ const Value t56154[] = {({ const Value t56155 = K2_30907; ({ const Value t56156[] = {col_30916, G.WHITE20_3678, Value(0.5)}; invoke(t56155, NM(556), SITE(35048), t56156, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_30911))))}; invoke(t56153, NM(555), SITE(35049), t56154, uint32_t(2)); }); }); set(c2_30915, NM(27), t56157, SITE(35050)); t56157; });
(void)({ const Value t56158 = c2_30915; ({ const Value t56159[] = {xa_30921, Value((num(y_30923) - (h4_30924 / 2.0))), Value((num(xb_30922) - num(xa_30921))), Value(h4_30924)}; invoke(t56158, NM(46), SITE(35051), t56159, uint32_t(4)); }); });
}
} }
return undefined;
}
// ripples 117914
Value f3546(Value K2_31608, Value Q6_31609) { Globals& G = *now_; 
if (truthy(get(K2_31608, NM(1720), SITE(36063)))) {
return undefined;
}
const Value t57902 = K2_31608; needObject(t57902); Value c2_31610 = get(t57902, NM(186), SITE(36064)); Value l_31611 = Value(array());
{ double i_31612 = 0.0;
for (; (i_31612 < 46.0); (i_31612 = (i_31612 + 1.0))) {
{
double z_31613 = (66.0 * Jpow(6.6, num(({ const Value t57904[] = {Value(9.0), Value(i_31612)}; call(G.hash_268, undefined, t57904, uint32_t(2)); })))); double G22_31614 = (z_31613 * 1.5); double n3_31615 = std::floor((num(({ Value t57906 = get(K2_31608, NM(103), SITE(36065)); add(t57906, Value(((num(({ const Value t57905[] = {Value(8.0), Value(i_31612)}; call(G.hash_268, undefined, t57905, uint32_t(2)); })) - 0.5) * G22_31614))); })) / G22_31614)); double X_31616 = ({ double t57911 = (num(({ Value t57909 = add(Value(n3_31615), ({ const Value t57907[] = {Value(7.0), Value(i_31612)}; call(G.hash_268, undefined, t57907, uint32_t(2)); })); add(t57909, Value(((num(({ const Value t57908[] = {Value(6.0), Value(i_31612), Value(n3_31615)}; call(G.hash_268, undefined, t57908, uint32_t(3)); })) - 0.5) * 0.5))); })) * G22_31614); (t57911 + ((std::sin(({ double t57910 = (num(get(K2_31608, NM(502), SITE(36066))) * 0.4); (t57910 + i_31612); })) * z_31613) * 0.01)); });
if ((less(Value(X_31616), add(({ const Value t57912 = Q6_31609; ({ const Value t57913[] = {Value(z_31613)}; invoke(t57912, NM(60), SITE(36067), t57913, uint32_t(1)); }); }), Value(6.0)), 0) || (X_31616 > (num(({ const Value t57914 = Q6_31609; ({ const Value t57915[] = {Value(z_31613)}; invoke(t57914, NM(129), SITE(36068), t57915, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t57916 = l_31611; ({ const Value t57917[] = {listed({({ const Value t57918 = K2_31608; ({ const Value t57919[] = {Value(X_31616), Value(z_31613)}; invoke(t57918, NM(592), SITE(36069), t57919, uint32_t(2)); }); }), ({ const Value t57920 = K2_31608; ({ const Value t57921[] = {Value(({ Value t57924 = ({ const Value t57922 = Q6_31609; ({ const Value t57923[] = {Value(X_31616)}; invoke(t57922, NM(640), SITE(36070), t57923, uint32_t(1)); }); }); (num(t57924) - G.DEEP2_3717); })), Value(z_31613)}; invoke(t57920, NM(593), SITE(36071), t57921, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t57925[] = {Value(5.0), Value(i_31612)}; call(G.hash_268, undefined, t57925, uint32_t(2)); })))))})}; invoke(t57916, NM(2), SITE(36072), t57917, uint32_t(1)); }); });
}
} }
(void)({ const Value t57930 = ({ const Value t57926 = K2_31608; ({ const Value t57927[] = {({ const Value t57928 = K2_31608; ({ const Value t57929[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM21_3624, Value((0.4 * num(get(get(K2_31608, NM(207), SITE(36073)), NM(65), SITE(36074)))))}; invoke(t57928, NM(556), SITE(36075), t57929, uint32_t(3)); }); }), Value(0.22)}; invoke(t57926, NM(555), SITE(36076), t57927, uint32_t(2)); }); }); set(c2_31610, NM(27), t57930, SITE(36077)); t57930; });
for (Walk t57931(l_31611); t57931.next();) { const Value t57932 = listOf(t57931.now()); Value x_31617 = element(t57932, 0.0); Value y_31618 = element(t57932, 1.0); Value w_31619 = element(t57932, 2.0);
(void)({ const Value t57933 = c2_31610; ({ const Value t57934[] = {Value((num(x_31617) - (num(w_31619) / 2.0))), y_31618, w_31619, Value(0.9)}; invoke(t57933, NM(46), SITE(36078), t57934, uint32_t(4)); }); });
}
return undefined;
}
// clear2 118081
bool f3564(double X_31745, Value t_31728) { 
return !truthy(({ const Value t58274 = get(t_31728, NM(102), SITE(36293)); ({ const Value t58275[] = {Value(function(w3565, "", 1, {Value(X_31745)}, 2))}; invoke(t58274, NM(73), SITE(36294), t58275, uint32_t(1)); }); }));
}
// function 118418
Value w3609(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58755[] = {Value(0.014)}; call(G.space_3731, undefined, t58755, uint32_t(1)); });
}
// put3 118470
Value f3618(Value E2_32019, Value key7_32020, Value x_32021, Value y_32022, double w_32023, double h4_32024, double a2_32025, Value draw5_32026) { 
if ((((((a2_32025 < 0.01) || ({ Value t58803 = add(x_32021, Value((w_32023 / 2.0))); less(t58803, get(get(E2_32019, NM(476), SITE(36694)), NM(7), SITE(36695)), 0); })) || ({ double t58804 = (num(x_32021) - (w_32023 / 2.0)); less(Value(t58804), get(E2_32019, NM(595), SITE(36696)), 1); })) || ({ double t58806 = (num(y_32022) - (h4_32024 / 2.0)); less(Value(t58806), ({ Value t58805 = get(get(E2_32019, NM(476), SITE(36697)), NM(8), SITE(36698)); add(t58805, get(get(E2_32019, NM(476), SITE(36699)), NM(140), SITE(36700))); }), 1); })) || ({ Value t58807 = add(y_32022, Value((h4_32024 / 2.0))); less(t58807, get(get(E2_32019, NM(476), SITE(36701)), NM(8), SITE(36702)), 0); }))) {
return undefined;
}
Value q2_32027 = f3617(E2_32019, key7_32020, w_32023, h4_32024, draw5_32026);
if (!truthy(q2_32027)) {
return undefined;
}
const Value t58808 = E2_32019; needObject(t58808); Value c2_32028 = get(t58808, NM(186), SITE(36703)); Value o_32029 = get(c2_32028, NM(30), SITE(36704));
(void)({ const double t58809 = (num(o_32029) * a2_32025); set(c2_32028, NM(30), Value(t58809), SITE(36705)); t58809; });
(void)({ const Value t58810 = c2_32028; ({ const Value t58811[] = {q2_32027, Value((num(x_32021) - (w_32023 / 2.0))), Value((num(y_32022) - (h4_32024 / 2.0))), Value(w_32023), Value(h4_32024)}; invoke(t58810, NM(47), SITE(36706), t58811, uint32_t(5)); }); });
(void)({ const Value t58812 = o_32029; set(c2_32028, NM(30), t58812, SITE(36707)); t58812; });
return undefined;
}
// lockPanels 119502
Value f3670(Value q2_32567) { Globals& G = *now_; 
Value l_32568 = Value(array());
{ Box* i_32569 = box(Value(0.0));
for (bool t59958 = false;; t59958 = true) { if (t59958) { i_32569 = box(i_32569->v); (i_32569->v = Value((num(i_32569->v) + 1.0)));
 } if (!({ Value t59959 = i_32569->v; less(t59959, get(q2_32567, NM(1711), SITE(37360)), 0); })) break;
{
Value x02_32570 = ({ Value t59960 = get(q2_32567, NM(1710), SITE(37361)); element(t59960, i_32569->v); }); Value x12_32571 = ({ Value t59961 = get(q2_32567, NM(1710), SITE(37362)); element(t59961, add(i_32569->v, Value(1.0))); }); double n3_32572 = Jround(({ double t59962 = (num(x12_32571) - num(x02_32570)); (t59962 / G.P12_3755); })); double W9_32573 = ((num(x12_32571) - num(x02_32570)) / n3_32572);
{ double j_32574 = 0.0;
for (; (j_32574 < n3_32572); (j_32574 = (j_32574 + 1.0))) {
{
Value k_32575 = ({ const Value t59964[] = {q2_32567, i_32569->v, Value(j_32574)}; call(G.panelAt_3770, undefined, t59964, uint32_t(3)); }); double raw_32576 = ({ double t59971 = Jmod(num(({ Value t59967 = ({ Value t59966 = ({ const Value t59965[] = {q2_32567}; call(G.sum2_3771, undefined, t59965, uint32_t(1)); }); add(t59966, Value((num(i_32569->v) * 5.0))); }); add(t59967, Value(j_32574)); })), 8.0); (t59971 + (!equal(k_32575, TX(2354)) ? 0.0 : (equal(({ Value t59969; t59969 = ({ const Value t59970 = get(q2_32567, NM(1709), SITE(37364)); if (t59970.none()) goto L59968; get(t59970, NM(83), SITE(37365)); }); L59968: t59969; }), TX(1992)) ? 8.0 : (less(get(q2_32567, NM(271), SITE(37363)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_32577 = num((equal(k_32575, TX(2355)) ? i_32569->v : Value(((equal(k_32575, TX(2354)) || equal(k_32575, TX(2374))) ? raw_32576 : (equal(k_32575, TX(2379)) ? Jmod(raw_32576, 2.0) : (equal(k_32575, TX(2378)) ? Jmod(raw_32576, 5.0) : 0.0))))));
(void)({ const Value t59972 = l_32568; ({ const Value t59973[] = {made(SHAPE(596), {i_32569->v, Value(j_32574), add(x02_32570, Value(((j_32574 + 0.5) * W9_32573))), Value(W9_32573), k_32575, glue({k_32575, TX(254), Value(sd_32577)}), Value(function(w3671, "paint", 1, {k_32575, Value(sd_32577), q2_32567, Value(reinterpret_cast<uint64_t>(i_32569), 0)}, 2))})}; invoke(t59972, NM(2), SITE(37366), t59973, uint32_t(1)); }); });
}
} }
}
} }
return l_32568;
}
// run9 122364
Value f3762(Value f3_33257, Value N8_33223, Value ok2_33241) { 
Value l_33258 = Value(array());
{ double i_33259 = 0.0;
for (; less(Value(i_33259), N8_33223, 2); (i_33259 = (i_33259 + 1.0))) {
{
if ((less(Value(i_33259), N8_33223, 0) && less(element(ok2_33241, i_33259), Value(0.5), 1))) {
(void)({ const Value t61421 = l_33258; ({ const Value t61422[] = {Value(i_33259)}; invoke(t61421, NM(2), SITE(38271), t61422, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_33258, SITE(38272)), Value(2.0), 1)) {
(void)({ const Value t61423[] = {l_33258}; call(f3_33257, undefined, t61423, uint32_t(1)); });
}
(void)(l_33258 = Value(array()));
}
}
}
} }
return undefined;
}
// function 122582
Value w3785(const Call& c) { (void)c;     Value q2_33449 = c[0]; 
return ({ const Value t61783 = get(q2_33449, NM(1682), SITE(38472)); truthy(t61783) ? t61783 : Value(0.0); });
}
// function 122852
Value w3807(const Call& c) { (void)c;   const Value c2_33561 = c.fn->held_()[0];   
return ({ const Value t62108 = c2_33561; invoke(t62108, NM(204), SITE(38711), nullptr, uint32_t(0)); });
}
// r4 123188
Value f3841(double n3_33882, Value s2_33869) { Globals& G = *now_; 
return ({ const Value t62843[] = {s2_33869, Value(n3_33882), Value(35.0)}; call(G.hash_268, undefined, t62843, uint32_t(3)); });
}
// bounds 128914
Value f4020(Value c2_35247, double W9_35248, double H7_35249, double least_35250) { if (missing(least_35250)) least_35250 = 24.0; 
Value d_35251 = ({ const Value t66559[] = {get(get(({ const Value t66560 = c2_35247; ({ const Value t66561[] = {Value(0.0), Value(0.0), Value(W9_35248), Value(H7_35249)}; invoke(t66560, NM(242), SITE(40864), t66561, uint32_t(4)); }); }), NM(235), SITE(40865)), NM(1781), SITE(40866))}; construct(global(NM(1782), SITE(40867)), t66559, uint32_t(1)); });
double x02_35252 = W9_35248; double x12_35253 = (-1.0); double y02_35254 = H7_35249; double y12_35255 = (-1.0);
{ double y_35256 = 0.0;
for (; (y_35256 < H7_35249); (y_35256 = (y_35256 + 1.0))) {
{ double x_35257 = 0.0; double i_35258 = (y_35256 * W9_35248);
for (; (x_35257 < W9_35248); (x_35257 = (x_35257 + 1.0)), (i_35258 = (i_35258 + 1.0))) {
if ((double(u32(num(element(d_35251, i_35258))) >> (u32(24.0) & 31)) > least_35250)) {
{
if (({ double t66564 = x_35257; (t66564 < x02_35252); })) {
(void)(x02_35252 = x_35257);
}
if (({ double t66565 = x_35257; (t66565 > x12_35253); })) {
(void)(x12_35253 = x_35257);
}
if (({ double t66566 = y_35256; (t66566 < y02_35254); })) {
(void)(y02_35254 = y_35256);
}
if (({ double t66567 = y_35256; (t66567 > y12_35255); })) {
(void)(y12_35255 = y_35256);
}
}
}
} }
} }
return ((x12_35253 < 0.0) ? null : listed({Value(x02_35252), Value(y02_35254), Value(x12_35253), Value(y12_35255)}));
}
// function 129090
Value w4038(const Call& c) { (void)c;   const Value w_35395 = c.fn->held_()[0]; const double S03_35392 = num(c.fn->held_()[1]); const Value len3_35393 = c.fn->held_()[2];  Value u_35398 = c[0]; 
return Value(less(({ const Value t66786 = w_35395; ({ const Value t66787[] = {Value((S03_35392 + (num(u_35398) * num(len3_35393)))), Value(function(w4039, "", 1, {}, 2))}; invoke(t66786, NM(267), SITE(40945), t66787, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 129330
Value w4071(const Call& c) { (void)c;   const Value fine2_35667 = c.fn->held_()[0];  Value x_35673 = c[0]; Value i_35674 = c[1]; 
return ({ const Value t67141 = fine2_35667; truthy(t67141) ? t67141 : Value((Jmod(num(i_35674), 2.0) == 0.0)); });
}
// function 129715
Value w4131(const Call& c) { (void)c;     Value e_36100 = c[0]; 
return Value((truthy(get(get(e_36100, NM(1195), SITE(41801)), NM(1796), SITE(41802))) ? 0.0 : (less(get(e_36100, NM(550), SITE(41800)), Value(0.1), 0) ? 0.82 : (less(get(e_36100, NM(550), SITE(41799)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// function 130274
Value w4256(const Call& c) { (void)c;   const Value sd_36838 = c.fn->held_()[0]; Box* i_36846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36842 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36845 = c.fn->held_()[3];  Value e_36865 = c[0]; 
return f4250(add(Value(20.0), e_36865), sd_36838, i_36846, j_36842, side8_36845);
}
// r4 130325
Value f4261(double e_36919, Value sd_36901, Value P15_36906, Box* i_36913) { Globals& G = *now_; 
return ({ const Value t69298[] = {sd_36901, Value((1850.0 + e_36919)), ({ double t69299 = (num(get(P15_36906, NM(495), SITE(42789))) * 64.0); add(Value(t69299), i_36913->v); })}; call(G.hash_268, undefined, t69298, uint32_t(3)); });
}
// dim15 135282
Value f4549(Value c2_39244, double k_39245) { 
return listed({Value((num(element(c2_39244, 0.0)) * k_39245)), Value((num(element(c2_39244, 1.0)) * k_39245)), Value((num(element(c2_39244, 2.0)) * k_39245))});
}
// clip2 137610
Value f4616(Value p_39640, Value cut3_39632, Value c0_39633, Value c1_39634) { Globals& G = *now_; 
if (!truthy(cut3_39632)) {
return p_39640;
}
double x02_39641 = num(({ const Value t73933 = global(NM(14), SITE(45716)); ({ Arr* t73934 = array(1); spread(t73934, ({ const Value t73935 = p_39640; ({ const Value t73936[] = {Value(function(w4617, "", 1, {}, 2))}; invoke(t73935, NM(16), SITE(45717), t73936, uint32_t(1)); }); })); const Value t73934r = invoke(t73933, NM(134), SITE(45718), t73934->a, uint32_t(t73934->n)); keep(t73934); t73934r; }); })); double x12_39642 = num(({ const Value t73937 = global(NM(14), SITE(45719)); ({ Arr* t73938 = array(1); spread(t73938, ({ const Value t73939 = p_39640; ({ const Value t73940[] = {Value(function(w4618, "", 1, {}, 2))}; invoke(t73939, NM(16), SITE(45720), t73940, uint32_t(1)); }); })); const Value t73938r = invoke(t73937, NM(130), SITE(45721), t73938->a, uint32_t(t73938->n)); keep(t73938); t73938r; }); }));
if ((less(Value(x02_39641), c0_39633, 3) && less(Value(x12_39642), c1_39634, 2))) {
return p_39640;
}
if ((less(Value(x02_39641), c1_39634, 3) || less(Value(x12_39642), c0_39633, 2))) {
return null;
}
(void)(p_39640 = ({ const Value t73941[] = {({ const Value t73942[] = {p_39640}; call(G.ccw_4512, undefined, t73942, uint32_t(1)); }), listed({c0_39633, Value(0.0)}), listed({c0_39633, Value(1.0)}), Value((-1.0))}; call(G.half2_4514, undefined, t73941, uint32_t(4)); }));
return ({ const Value t73944 = p_39640; !truthy(t73944) ? t73944 : ({ const Value t73943[] = {p_39640, listed({c1_39634, Value(0.0)}), listed({c1_39634, Value(1.0)}), Value(1.0)}; call(G.half2_4514, undefined, t73943, uint32_t(4)); }); });
}
// function 137632
Value w4626(const Call& c) { (void)c;     Value q2_39695 = c[0]; 
return Value((Jround((num(element(q2_39695, 1.0)) * 20.0)) / 20.0));
}
// sky 139500
Value w4818(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40827 = c.fn->held_()[0]; const Value a0_40832 = c.fn->held_()[1];  Value t_40838 = c[0]; 
return ({ const Value t75808[] = {({ const Value t75809 = w_40827; ({ const Value t75810[] = {t_40838}; invoke(t75809, NM(602), SITE(47202), t75810, uint32_t(1)); }); }), Value((num(a0_40832) - (M_PI / 2.0)))}; call(G.swing_2605, undefined, t75808, uint32_t(2)); });
}
// across 139501
Value w4819(const Call& c) { (void)c;   const Value WAY7_40830 = c.fn->held_()[0];   
return WAY7_40830;
}
// box11 140122
Value f4903(double X0_41396, Value X1_41397, double o0_41398, Value o1_41399, double y02_41400, double y12_41401, Value c2_41402, Value mid6_41403, Value L5_41348, Value out10_41349, Value cache2_41354, Value sc_41347) { if (missing(mid6_41403)) mid6_41403 = Value(0.0); 
double i_41404 = (less(Value((num(add(Value(o0_41398), o1_41399)) / 2.0)), mid6_41403, 1) ? Jmin(o0_41398, num(o1_41399)) : Jmax(o0_41398, num(o1_41399)));
(void)f4901(Value(X0_41396), Value(X0_41396), Value(o0_41398), o1_41399, Value(y02_41400), Value(y12_41401), f4899(c2_41402, 0.88), MISSING, L5_41348, out10_41349, cache2_41354, sc_41347);
(void)f4901(Value(X0_41396), X1_41397, Value(i_41404), Value(i_41404), Value(y02_41400), Value(y12_41401), f4899(c2_41402, 0.74), MISSING, L5_41348, out10_41349, cache2_41354, sc_41347);
(void)f4902(Value(X0_41396), X1_41397, Value(o0_41398), o1_41399, y12_41401, f4899(c2_41402, 1.05), MISSING, L5_41348, out10_41349, cache2_41354, sc_41347);
if ((y02_41400 > 1.7)) {
(void)f4902(Value(X0_41396), X1_41397, Value(o0_41398), o1_41399, y02_41400, f4899(c2_41402, 0.5), MISSING, L5_41348, out10_41349, cache2_41354, sc_41347);
}
return undefined;
}
// cliffs 140557
Value f4958(Value sc_41781, Value L5_41782, Value P15_41783, Value at19_41784, Value D11_41785) { Globals& G = *now_; 
Value w_41786 = get(sc_41781, NM(4), SITE(48119)); Value sd_41787 = get(w_41786, NM(492), SITE(48120)); double s0_41788 = Jmod(num(get(element(P15_41783, 0.0), NM(103), SITE(48121))), 4000.0);
for (Keys t77367(G.CLIFFS_1389); t77367.next();) { Value name_41789 = t77367.now();
{
Value C7_41790 = element(G.CLIFFS_1389, name_41789); Value on14_41791 = ({ const Value t77368 = P15_41783; ({ const Value t77369[] = {Value(function(w4959, "", 1, {w_41786, name_41789}, 2))}; invoke(t77368, NM(16), SITE(48122), t77369, uint32_t(1)); }); });
if (less(({ const Value t77370 = global(NM(14), SITE(48123)); ({ Arr* t77371 = array(1); spread(t77371, on14_41791); const Value t77371r = invoke(t77370, NM(130), SITE(48124), t77371->a, uint32_t(t77371->n)); keep(t77371); t77371r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t77372(listed({Value((-1.0)), Value(1.0)})); t77372.next();) { Value side8_41794 = t77372.now();
for (Keys t77373(get(C7_41790, NM(64), SITE(48125))); t77373.next();) { Value key7_41795 = t77373.now();
{
double z_41796 = num(key7_41795); Value top3_41797 = ({ const Value t77374 = D11_41785; ({ const Value t77375[] = {Value(function(w4961, "", 1, {Value(z_41796)}, 2))}; invoke(t77374, NM(711), SITE(48126), t77375, uint32_t(1)); }); }); Value far8_41798 = element(D11_41785, top3_41797); Value near15_41799 = element(D11_41785, (num(top3_41797) - 1.0));
if (less(top3_41797, Value(1.0), 0)) {
continue;
}
Value l_41800 = ({ const Value t77376 = P15_41783; ({ const Value t77377[] = {Value(function(w4962, "", 2, {on14_41791, C7_41790, sd_41787, side8_41794, Value(z_41796), far8_41798, sc_41781, near15_41799, at19_41784}, 2))}; invoke(t77376, NM(16), SITE(48127), t77377, uint32_t(1)); }); });
{ double i_41828 = 0.0;
for (; ({ double t77379 = (i_41828 + 1.0); less(Value(t77379), lengthOf(l_41800, SITE(48128)), 0); }); (i_41828 = (i_41828 + 1.0))) {
{
double i0_41829 = i_41828; Value a2_41830 = element(l_41800, i_41828); Value b_41831 = element(l_41800, (i_41828 + 1.0));
if (((!truthy(a2_41830) || !truthy(b_41831)) || (({ Value t77382 = ({ double t77381 = ({ Value t77380 = get(a2_41830, NM(140), SITE(48129)); (num(t77380) - num(get(a2_41830, NM(191), SITE(48130)))); }); add(Value(t77381), get(b_41831, NM(140), SITE(48131))); }); (num(t77382) - num(get(b_41831, NM(191), SITE(48132)))); }) < 5.0))) {
continue;
}
Value c2_41832 = ({ const Value t77383 = sc_41781; ({ const Value t77384[] = {get(C7_41790, NM(178), SITE(48133)), Value(0.3)}; invoke(t77383, NM(584), SITE(48134), t77384, uint32_t(2)); }); }); Value N8_41834 = lengthOf(get(a2_41830, NM(549), SITE(48135)), SITE(48136));
Value ga_41838 = f4968(i_41828, sc_41781, l_41800, z_41796, side8_41794, sd_41787); Value gb_41839 = f4968((i_41828 + 1.0), sc_41781, l_41800, z_41796, side8_41794, sd_41787);

{ double j_41867 = 0.0;
for (; less(Value((j_41867 + 1.0)), N8_41834, 0); (j_41867 = (j_41867 + 1.0))) {
{
double ledge_41868 = double(i32(j_41867) & i32(1.0));
(void)({ Value t77398 = listed({({ Value t77386 = get(a2_41830, NM(549), SITE(48137)); element(t77386, j_41867); }), ({ Value t77387 = get(b_41831, NM(549), SITE(48138)); element(t77387, j_41867); }), ({ Value t77388 = get(b_41831, NM(549), SITE(48139)); element(t77388, (j_41867 + 1.0)); }), ({ Value t77389 = get(a2_41830, NM(549), SITE(48140)); element(t77389, (j_41867 + 1.0)); })}); Value t77399 = listed({({ double t77390 = i_41828; f4970(t77390, j_41867, ledge_41868, l_41800, sd_41787, z_41796, N8_41834, i0_41829, ga_41838, gb_41839, c2_41832); }), ({ double t77391 = (i_41828 + 1.0); f4970(t77391, j_41867, ledge_41868, l_41800, sd_41787, z_41796, N8_41834, i0_41829, ga_41838, gb_41839, c2_41832); }), ({ double t77392 = (i_41828 + 1.0); f4970(t77392, (j_41867 + 1.0), ledge_41868, l_41800, sd_41787, z_41796, N8_41834, i0_41829, ga_41838, gb_41839, c2_41832); }), ({ double t77393 = i_41828; f4970(t77393, (j_41867 + 1.0), ledge_41868, l_41800, sd_41787, z_41796, N8_41834, i0_41829, ga_41838, gb_41839, c2_41832); })}); f4972(t77398, t77399, 16.0, listed({({ double t77394 = i_41828; f4967(t77394, j_41867, s0_41788, l_41800, P15_41783, N8_41834); }), ({ double t77395 = (i_41828 + 1.0); f4967(t77395, j_41867, s0_41788, l_41800, P15_41783, N8_41834); }), ({ double t77396 = (i_41828 + 1.0); f4967(t77396, (j_41867 + 1.0), s0_41788, l_41800, P15_41783, N8_41834); }), ({ double t77397 = i_41828; f4967(t77397, (j_41867 + 1.0), s0_41788, l_41800, P15_41783, N8_41834); })}), side8_41794, L5_41782); });
}
} }
(void)({ Value t77402 = listed({({ Value t77400 = get(a2_41830, NM(549), SITE(48141)); element(t77400, (num(N8_41834) - 1.0)); }), ({ Value t77401 = get(b_41831, NM(549), SITE(48142)); element(t77401, (num(N8_41834) - 1.0)); }), get(b_41831, NM(129), SITE(48143)), get(a2_41830, NM(129), SITE(48144))}); Value t77403 = listed({ga_41838, gb_41839, gb_41839, ga_41838}); f4972(t77402, t77403, 4.0, listed({f4971(i_41828, (z_41796 - 60.0), side8_41794, s0_41788, l_41800, P15_41783), f4971((i_41828 + 1.0), (z_41796 - 60.0), side8_41794, s0_41788, l_41800, P15_41783), f4971((i_41828 + 1.0), z_41796, side8_41794, s0_41788, l_41800, P15_41783), f4971(i_41828, z_41796, side8_41794, s0_41788, l_41800, P15_41783)}), side8_41794, L5_41782); });
}
} }
}
}
}
}
}
return undefined;
}
// spot7 140614
Value f4982(double X_41919, Value z_41920, Value side8_41921, Value sc_41869, Value out10_41873) { 
Value p_41922 = ({ const Value t77576 = sc_41869; ({ const Value t77577[] = {Value(X_41919), out10_41873}; invoke(t77576, NM(178), SITE(48226), t77577, uint32_t(2)); }); }); double o_41923 = (less(side8_41921, Value(0.0), 0) ? (num(z_41920) - 30.0) : (num(add(get(p_41922, NM(1785), SITE(48227)), z_41920)) - 47.5));
return made(SHAPE(739), {p_41922, Value(o_41923), ({ const Value t77578 = sc_41869; ({ const Value t77579[] = {p_41922, side8_41921, Value(o_41923), Value(X_41919)}; invoke(t77578, NM(1264), SITE(48228), t77579, uint32_t(4)); }); }), Value(function(w4983, "e", 1, {p_41922, side8_41921, Value(o_41923), out10_41873}, 2))});
}
// dice6 140679
double f4994(double X_42006, Value side8_42001, Value sd_41877, Value n3_42003, Value free4_41875, Value sc_41869, Value z_42002, Value w_41876) { Globals& G = *now_; 
double j_42007 = (std::floor((X_42006 / 260.0)) + (less(side8_42001, Value(0.0), 1) ? G.OTHER4_4676 : 0.0));
return ((((less(({ const Value t77610[] = {sd_41877, add(Value(1773.0), n3_42003), Value(j_42007)}; call(G.hash_268, undefined, t77610, uint32_t(3)); }), Value(0.9), 1) || less(f4979(Value(X_42006), TX(2251), w_41876), Value(0.6), 0)) || !truthy(({ const Value t77611[] = {Value(X_42006), Value(24.0)}; call(free4_41875, undefined, t77611, uint32_t(2)); }))) || less(({ const Value t77612 = get(sc_41869, NM(104), SITE(48243)); ({ const Value t77613[] = {Value(X_42006), z_42002}; invoke(t77612, NM(599), SITE(48244), t77613, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t77609[] = {sd_41877, add(Value(1770.0), n3_42003), Value(j_42007)}; call(G.hash_268, undefined, t77609, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// function 140690
Value w4995(const Call& c) { (void)c;     Value v_42015 = c[0]; 
return Value((num(v_42015) * 0.95));
}
// function 143934
Value w5035(const Call& c) { (void)c;     Value l2_42241 = c[0]; 
return ({ const Value t77954 = l2_42241; ({ const Value t77955[] = {Value(function(w5036, "", 1, {}, 2))}; invoke(t77954, NM(16), SITE(48409), t77955, uint32_t(1)); }); });
}
// outline4 144039
Value f5062(Value side8_42350, double high4_42351, Value c2_42352, double S44_42353, double kS_42354, double y02_42355, Value pipe6_42356) { Globals& G = *now_; 
double k_42357 = Jmin(2.0, (1400.0 / num(get(side8_42350, NM(85), SITE(48542))))); double W9_42358 = (std::ceil((num(get(side8_42350, NM(85), SITE(48543))) * k_42357)) + 8.0); double H7_42359 = (truthy(get(side8_42350, NM(484), SITE(48544))) ? (std::ceil(((high4_42351 + 60.0) * k_42357)) + 4.0) : (std::floor(((y02_42355 / kS_42354) * k_42357)) + 2.0)); Value d_42360 = ({ const Value t78072[] = {Value((W9_42358 * H7_42359))}; construct(global(NM(77), SITE(48545)), t78072, uint32_t(1)); });
Value a4_42361 = undefined;
if (truthy(get(side8_42350, NM(484), SITE(48546)))) {
{
Value q2_42364 = ({ const Value t78073[] = {Value(W9_42358), Value(H7_42359)}; call(G.sheet5_4749, undefined, t78073, uint32_t(2)); });
(void)({ const Value t78074 = q2_42364; ({ const Value t78075[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H7_42359 - 2.0))}; invoke(t78074, NM(118), SITE(48547), t78075, uint32_t(6)); }); });
(void)({ const Value t78076 = side8_42350; ({ const Value t78077[] = {q2_42364, Value(k_42357)}; invoke(t78076, NM(451), SITE(48548), t78077, uint32_t(2)); }); });
(void)(a4_42361 = get(({ const Value t78078 = q2_42364; ({ const Value t78079[] = {Value(0.0), Value(0.0), Value(W9_42358), Value(H7_42359)}; invoke(t78078, NM(242), SITE(48549), t78079, uint32_t(4)); }); }), NM(235), SITE(48550)));
{ double i_42365 = 0.0;
for (; ({ double t78081 = i_42365; less(Value(t78081), lengthOf(d_42360, SITE(48551)), 0); }); (i_42365 = (i_42365 + 1.0))) {
(void)({ double t78084 = i_42365; ({ const Value t78083 = ({ Value t78082 = a4_42361; element(t78082, ((i_42365 * 4.0) + 3.0)); }); put(d_42360, Value(t78084), t78083); t78083; }); });
} }
}
} else {
{
(void)(a4_42361 = get(({ const Value t78085 = c2_42352; ({ const Value t78086[] = {Value(0.0), Value(0.0), Value(S44_42353), Value((std::ceil(y02_42355) + 1.0))}; invoke(t78085, NM(242), SITE(48552), t78086, uint32_t(4)); }); }), NM(235), SITE(48553)));
Value xs_42366 = ({ const Value t78087 = global(NM(122), SITE(48554)); ({ const Value t78088[] = {made(SHAPE(6), {Value(W9_42358)}), Value(function(w5063, "", 2, {Value(k_42357), Value(kS_42354), Value(S44_42353)}, 2))}; invoke(t78087, NM(123), SITE(48555), t78088, uint32_t(2)); }); });
{ double y_42369 = 0.0;
for (; (y_42369 < H7_42359); (y_42369 = (y_42369 + 1.0))) {
{
double Y_42370 = (num(({ const Value t78090[] = {Value(std::floor((y02_42355 - ((((H7_42359 - 2.5) - y_42369) / k_42357) * kS_42354)))), Value(0.0), Value(std::ceil(y02_42355))}; call(G.clamp4_264, undefined, t78090, uint32_t(3)); })) * S44_42353);
{ double x_42371 = 0.0;
for (; (x_42371 < W9_42358); (x_42371 = (x_42371 + 1.0))) {
(void)({ double t78095 = ({ double t78093 = (y_42369 * W9_42358); (t78093 + x_42371); }); ({ const Value t78094 = ({ Value t78092 = a4_42361; element(t78092, ((num(add(Value(Y_42370), element(xs_42366, x_42371))) * 4.0) + 3.0)); }); put(d_42360, Value(t78095), t78094); t78094; }); });
} }
}
} }
}
}
Value top3_42362 = Value(array()); Value low9_42363 = Value(array());
{ double x_42372 = 0.0;
for (; (x_42372 < W9_42358); (x_42372 = (x_42372 + 1.0))) {
{
Value runs5_42373 = Value(array());
double a2_42374 = (-1.0);
{ double y_42376 = 0.0;
for (; (y_42376 <= H7_42359); (y_42376 = (y_42376 + 1.0))) {
{
bool on14_42377 = ((y_42376 < H7_42359) && less(element(d_42360, ({ double t78098 = (y_42376 * W9_42358); (t78098 + x_42372); })), Value(150.0), 1));
if ((on14_42377 && (a2_42374 < 0.0))) {
(void)(a2_42374 = y_42376);
}
if ((!on14_42377 && (a2_42374 >= 0.0))) {
{
if ((({ double t78099 = y_42376; (t78099 - a2_42374); }) > 2.0)) {
(void)({ const Value t78100 = runs5_42373; ({ const Value t78101[] = {listed({Value(a2_42374), Value(y_42376)})}; invoke(t78100, NM(2), SITE(48556), t78101, uint32_t(1)); }); });
}
(void)(a2_42374 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_42373, SITE(48557)), Value(1.0), 1) && (f5064(({ const Value t78102 = runs5_42373; ({ const Value t78103[] = {Value((-1.0))}; invoke(t78102, NM(81), SITE(48558), t78103, uint32_t(1)); }); }), k_42357) < 9.0)) && (f5064(element(runs5_42373, 0.0), k_42357) > 3.0)) && less(Value((((H7_42359 - 2.0) - num(element(({ const Value t78104 = runs5_42373; ({ const Value t78105[] = {Value((-1.0))}; invoke(t78104, NM(81), SITE(48559), t78105, uint32_t(1)); }); }), 0.0))) / k_42357)), pipe6_42356, 0)) && (({ Value t78110 = element(({ const Value t78106 = runs5_42373; ({ const Value t78107[] = {Value((-1.0))}; invoke(t78106, NM(81), SITE(48560), t78107, uint32_t(1)); }); }), 0.0); (num(t78110) - num(element(({ const Value t78108 = runs5_42373; ({ const Value t78109[] = {Value((-2.0))}; invoke(t78108, NM(81), SITE(48561), t78109, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_42357)))) {
(void)({ const Value t78111 = runs5_42373; invoke(t78111, NM(79), SITE(48562), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_42373, SITE(48563)), Value(1.0), 1) && (f5064(element(runs5_42373, 1.0), k_42357) > 9.0)) && (({ Value t78112 = element(element(runs5_42373, 0.0), 1.0); (num(t78112) - num(element(element(runs5_42373, 0.0), 0.0))); }) < (15.0 * k_42357))) && (({ Value t78113 = element(element(runs5_42373, 1.0), 0.0); (num(t78113) - num(element(element(runs5_42373, 0.0), 1.0))); }) > (2.5 * k_42357)))) {
(void)({ const Value t78114 = runs5_42373; invoke(t78114, NM(224), SITE(48564), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_42373, SITE(48565)))) {
{
(void)({ const Value t78115 = top3_42362; ({ const Value t78116[] = {Value(0.0)}; invoke(t78115, NM(2), SITE(48566), t78116, uint32_t(1)); }); });
(void)({ const Value t78117 = low9_42363; ({ const Value t78118[] = {Value(0.0)}; invoke(t78117, NM(2), SITE(48567), t78118, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78119 = top3_42362; ({ const Value t78120[] = {Value((((H7_42359 - 2.0) - num(element(element(runs5_42373, 0.0), 0.0))) / k_42357))}; invoke(t78119, NM(2), SITE(48568), t78120, uint32_t(1)); }); });
(void)({ const Value t78121 = low9_42363; ({ const Value t78122[] = {Value((((H7_42359 - 2.0) - num(element(({ const Value t78123 = runs5_42373; ({ const Value t78124[] = {Value((-1.0))}; invoke(t78123, NM(81), SITE(48569), t78124, uint32_t(1)); }); }), 1.0))) / k_42357))}; invoke(t78121, NM(2), SITE(48570), t78122, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(759), {Value(function(w5065, "at", 1, {Value(k_42357), Value(W9_42358), top3_42362, low9_42363}, 2)), Value(function(w5066, "fine", 1, {Value(k_42357), Value(W9_42358), Value(H7_42359), top3_42362, d_42360}, 2)), Value(function(w5069, "inside", 3, {Value(H7_42359), Value(k_42357), Value(W9_42358), d_42360}, 2))});
}
// X 144175
double f5082(Value v_42497, double x_42489, double tw_42434, double kE_42436) { 
return ((x_42489 + (tw_42434 / 2.0)) + (num(v_42497) * kE_42436));
}
// put_ 144309
Value f5097(double X_42572, double Y_42573, double a3_42574, double b_42575, double wN_42555, Value D11_42561) { Globals& G = *now_; 
double q2_42576 = (((Y_42573 * wN_42555) + X_42572) * 4.0);
(void)({ const Value t79199 = ({ const Value t79198[] = {Value((128.0 + (a3_42574 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79198, uint32_t(3)); }); put(D11_42561, Value(q2_42576), t79199); t79199; });
(void)({ const Value t79201 = ({ const Value t79200[] = {Value((128.0 + (b_42575 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79200, uint32_t(3)); }); put(D11_42561, Value((q2_42576 + 1.0)), t79201); t79201; });
return undefined;
}
// X_ 144506
Value f5142(Value y_42813, Value z_42814, Value W9_42672, Value E2_42415, Value len3_42430) { Globals& G = *now_; 
return f5118(({ Value t79416 = f5111(y_42813, E2_42415); (num(t79416) * num(({ const Value t79415[] = {get(E2_42415, NM(142), SITE(49287)), Value((num(z_42814) / num(len3_42430)))}; call(G.line6_4752, undefined, t79415, uint32_t(2)); }))); }), y_42813, z_42814, E2_42415);
}
Value w5142(const Call& c) { (void)c; const Value W9_42672 = c.fn->held_()[0]; const Value E2_42415 = c.fn->held_()[1]; const Value len3_42430 = c.fn->held_()[2]; return Value(f5142(c[0], c[1], W9_42672, E2_42415, len3_42430)); }
// function 144645
Value w5180(const Call& c) { (void)c;   const Value q2_42944 = c.fn->held_()[0]; const Value ring7_42686 = c.fn->held_()[1]; const Value nor_42690 = c.fn->held_()[2];  const Value t79577 = listOf(c[0]); Value a2_42958 = element(t79577, 0.0); Value b_42959 = element(t79577, 1.0); 
Value p_42960 = ({ const Value t79578[] = {element(element(ring7_42686, a2_42958), b_42959)}; call(q2_42944, undefined, t79578, uint32_t(1)); });
return made(SHAPE(741), {listed({Value((num(element(p_42960, 0.0)) * 0.996)), Value((num(element(p_42960, 1.0)) - 0.3)), element(p_42960, 2.0)}), ({ const Value t79579[] = {element(element(nor_42690, a2_42958), b_42959)}; call(q2_42944, undefined, t79579, uint32_t(1)); })});
}
// function 144673
Value w5184(const Call& c) { (void)c;   const Value a2_42991 = c.fn->held_()[0];  Value q2_42999 = c[0]; 
return Value(std::fabs(({ Value t79613 = element(q2_42999, 1.0); (num(t79613) - num(get(a2_42991, NM(61), SITE(49389)))); })));
}
// function 157337
Value w5443(const Call& c) { Globals& G = *now_; (void)c;   const double want_44888 = num(c.fn->held_()[0]);  Value q2_44896 = c[0]; 
return Value(({ double t82675 = std::fabs(((num(get(q2_44896, NM(174), SITE(51464))) / want_44888) - 1.0)); (t82675 <= G.NEAR7_5258); }));
}
// cells3 164462
Value f5467(Value h4_45017, double v_45018) { Globals& G = *now_; if (missing(v_45018)) v_45018 = 0.0; 
Value n3_45019 = get(h4_45017, NM(219), SITE(51598)); Value s2_45020 = get(h4_45017, NM(81), SITE(51599)); Value names6_45021 = ({ const Value t82874 = ({ const Value t82872 = ({ const Value t82871 = get(n3_45019, NM(1558), SITE(51600)); truthy(t82871) ? t82871 : Value(array()); }); ({ const Value t82873[] = {Value(function(w5468, "", 1, {}, 2))}; invoke(t82872, NM(70), SITE(51601), t82873, uint32_t(1)); }); }); ({ const Value t82875[] = {Value(function(w5469, "", 1, {}, 2))}; invoke(t82874, NM(16), SITE(51602), t82875, uint32_t(1)); }); }); Value wide4_45022 = ({ const Value t82876 = names6_45021; ({ const Value t82877[] = {Value(function(w5470, "", 2, {}, 2)), TX(2)}; invoke(t82876, NM(132), SITE(51603), t82877, uint32_t(2)); }); }); Value k_45023 = ({ const Value t82878[] = {Value(Jmax(0.0, num(({ const Value t82879 = get(n3_45019, NM(12), SITE(51604)); truthy(t82879) ? t82879 : Value(0.0); }))))}; call(G.far6_5431, undefined, t82878, uint32_t(1)); }); bool rolls_45024 = (equal(get(n3_45019, NM(1912), SITE(51605)), TX(2895)) || (equal(get(n3_45019, NM(1912), SITE(51606)), TX(2896)) && ((v_45018 > 3.0) || less(get(n3_45019, NM(174), SITE(51607)), Value(3.0), 1))));
Value L5_45028 = listed({made(SHAPE(809), {TX(2897), TX(2898), glue({get(n3_45019, NM(1136), SITE(51608)), TX(255), get(n3_45019, NM(267), SITE(51609))}), TX(2899)}), made(SHAPE(810), {TX(13), TX(2900), ({ const Value t82880 = k_45023; ({ const Value t82881[] = {Value((less(k_45023, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t82880, NM(437), SITE(51610), t82881, uint32_t(1)); }); }), call(G.LEN_5432, undefined, nullptr, uint32_t(0)), (less(k_45023, Value(9.95), 3) ? TX(2901) : TX(2902))}), made(SHAPE(811), {TX(2903), (truthy(get(n3_45019, NM(682), SITE(51613))) ? glue({TX(2904), ({ const Value t82882[] = {get(get(n3_45019, NM(682), SITE(51611)), NM(91), SITE(51612))}; call(G.first2_5434, undefined, t82882, uint32_t(1)); })}) : TX(2905)), f5472(get(n3_45019, NM(682), SITE(51614)), rolls_45024), f5473(get(n3_45019, NM(682), SITE(51615)), rolls_45024), TX(2901), glue({TX(2904), wide4_45022}), TX(2905)}), made(SHAPE(812), {TX(2906), (truthy(get(n3_45019, NM(1499), SITE(51618))) ? glue({TX(2907), ({ const Value t82883[] = {get(get(n3_45019, NM(1499), SITE(51616)), NM(91), SITE(51617))}; call(G.first2_5434, undefined, t82883, uint32_t(1)); })}) : TX(2908)), f5472(get(n3_45019, NM(1499), SITE(51619)), rolls_45024), f5473(get(n3_45019, NM(1499), SITE(51620)), rolls_45024), TX(2901), (truthy(({ const Value t82885 = ({ const bool t82884 = rolls_45024; !t82884 ? Value(t82884) : get(n3_45019, NM(1499), SITE(51622)); }); !truthy(t82885) ? t82885 : Value(less(get(get(n3_45019, NM(1499), SITE(51623)), NM(359), SITE(51624)), Value(0.6), 0)); })) ? get(G.C_30, NM(32), SITE(51621)) : Value(0.0)), glue({TX(2907), wide4_45022}), TX(2908)})});
{
Value t_45037 = ({ const Value t82886 = get(h4_45017, NM(502), SITE(51625)); truthy(t82886) ? t82886 : Value(0.0); });
if (((!truthy(get(h4_45017, NM(653), SITE(51626))) || ((num(t_45037) - num(get(get(h4_45017, NM(653), SITE(51627)), NM(174), SITE(51628)))) > 0.33)) || less(t_45037, get(get(h4_45017, NM(653), SITE(51629)), NM(174), SITE(51630)), 0))) {
(void)({ const Value t82891 = made(SHAPE(813), {t_45037, f5464(h4_45017, s2_45020, v_45018, ({ Value t82888; t82888 = ({ const Value t82890 = ({ const Value t82889 = get(h4_45017, NM(653), SITE(51631)); if (t82889.none()) goto L82887; get(t82889, NM(806), SITE(51632)); }); if (t82890.none()) goto L82887; get(t82890, NM(845), SITE(51633)); }); L82887: t82888; }))}); set(h4_45017, NM(653), t82891, SITE(51634)); t82891; });
}
Value q2_45038 = get(get(h4_45017, NM(653), SITE(51635)), NM(806), SITE(51636)); const Value t82897 = listOf((truthy(q2_45038) ? ({ const Value t82893 = ({ const Value t82892[] = {Value(Jmax(10.0, num(get(q2_45038, NM(550), SITE(51637)))))}; call(G.near12_5433, undefined, t82892, uint32_t(1)); }); ({ const Value t82894[] = {TX(67)}; invoke(t82893, NM(20), SITE(51638), t82894, uint32_t(1)); }); }) : (({ Value t82896 = get(n3_45019, NM(12), SITE(51639)); less(t82896, Value(G.LOOK8_5437), 0); }) ? listed({TX(2909), TX(2)}) : listed({add(TX(2910), Value(Jround(num(({ const Value t82895[] = {Value(G.LOOK8_5437)}; call(G.far6_5431, undefined, t82895, uint32_t(1)); }))))), call(G.LEN_5432, undefined, nullptr, uint32_t(0))})))); Value a2_45039 = element(t82897, 0.0); Value u_45040 = element(t82897, 1.0); Value told5_45041 = ({ const Value t82899 = q2_45038; !truthy(t82899) ? t82899 : Value(({ Value t82898 = get(h4_45017, NM(702), SITE(51640)); less(t82898, Value(G.CALL_5429), 2); })); });
(void)({ const Value t82900 = L5_45028; ({ const Value t82901[] = {Value(1.0), Value(0.0), made(SHAPE(814), {TX(1001), (truthy(u_45040) ? TX(2911) : TX(2912)), (truthy(u_45040) ? TX(2913) : TX(2912)), a2_45039, u_45040, TX(2914), Value((truthy(q2_45038) ? ({ Value t82902 = get(q2_45038, NM(271), SITE(51641)); (num(t82902) * (truthy(get(h4_45017, NM(397), SITE(51642))) ? (-1.0) : 1.0)); }) : 0.0)), ({ Value t82904; t82904 = ({ const Value t82905 = q2_45038; if (t82905.none()) goto L82903; get(t82905, NM(2061), SITE(51643)); }); L82903: t82904; }), (truthy(told5_45041) ? Value(toStr(({ const Value t82906[] = {get(q2_45038, NM(296), SITE(51644))}; call(G.right_5440, undefined, t82906, uint32_t(1)); }))) : TX(2)), get(G.U_21, NM(126), SITE(51645)), Value(({ Value t82907 = get(h4_45017, NM(702), SITE(51646)); less(t82907, Value(G.CALL_5429), 2); })), (truthy(({ Value t82909; t82909 = ({ const Value t82910 = q2_45038; if (t82910.none()) goto L82908; get(t82910, NM(845), SITE(51648)); }); L82908: t82909; })) ? get(G.C_30, NM(32), SITE(51647)) : Value(0.0))})}; invoke(t82900, NM(526), SITE(51649), t82901, uint32_t(3)); }); });
}
double H7_45029 = std::ceil(num(({ const Value t82911[] = {({ const Value t82912 = get(n3_45019, NM(2033), SITE(51650)); !t82912.none() ? t82912 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp27_5424, undefined, t82911, uint32_t(3)); })));
(void)({ const Value t82913 = L5_45028; ({ const Value t82914[] = {made(SHAPE(815), {TX(2915), TX(2916), Value(toStr(Value(H7_45029))), TX(2917), ((H7_45029 > 60.0) ? Value(0.0) : ({ const Value t82915[] = {Value(H7_45029)}; call(G.well_5441, undefined, t82915, uint32_t(1)); })), Value((H7_45029 / 100.0)), ({ const Value t82916[] = {Value(H7_45029)}; call(G.well_5441, undefined, t82916, uint32_t(1)); })})}; invoke(t82913, NM(2), SITE(51651), t82914, uint32_t(1)); }); });
if (truthy(get(n3_45019, NM(143), SITE(51652)))) {
(void)({ const Value t82917 = TX(2918); set(element(L5_45028, 0.0), NM(174), t82917, SITE(51653)); t82917; });
}
if (truthy(({ const Value t82918 = get(n3_45019, NM(143), SITE(51654)); truthy(t82918) ? t82918 : Value(equal(get(n3_45019, NM(1912), SITE(51655)), TX(2895))); }))) {
{
for (Walk t82919(L5_45028); t82919.next();) { Value q2_45042 = t82919.now();
if (truthy(({ const bool t82922 = equal(get(q2_45042, NM(152), SITE(51656)), TX(1001)); t82922 ? Value(t82922) : ({ const Value t82921 = ({ const Value t82920 = get(n3_45019, NM(143), SITE(51657)); !truthy(t82920) ? t82920 : Value(!equal(get(q2_45042, NM(152), SITE(51658)), TX(2897))); }); !truthy(t82921) ? t82921 : Value(!equal(get(q2_45042, NM(152), SITE(51659)), TX(2915))); }); }))) {
{
(void)({ const Value t82928 = ({ const Value t82927 = ({ const Value t82926 = ({ const Value t82925 = ({ const Value t82924 = ({ const Value t82923 = TX(2); set(q2_45042, NM(125), t82923, SITE(51660)); t82923; }); set(q2_45042, NM(2063), t82924, SITE(51661)); t82924; }); set(q2_45042, NM(174), t82925, SITE(51662)); t82925; }); set(q2_45042, NM(529), t82926, SITE(51663)); t82926; }); set(q2_45042, NM(302), t82927, SITE(51664)); t82927; }); set(q2_45042, NM(126), t82928, SITE(51665)); t82928; });
(void)({ const double t82930 = ({ const double t82929 = 0.0; set(q2_45042, NM(186), Value(t82929), SITE(51666)); t82929; }); set(q2_45042, NM(271), Value(t82930), SITE(51667)); t82930; });
}
}
}
}
}
return L5_45028;
}
// function 164463
Value w5469(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45031 = c[0]; 
return ({ const Value t82931[] = {get(q2_45031, NM(91), SITE(51669))}; call(G.first2_5434, undefined, t82931, uint32_t(1)); });
}
// Y 164690
double f5495(Value s2_45185, double base11_45170, double lo_45171, double span7_45174, double T6_45173, Value c2_45164, double n3_45166, Value L5_45165) { 
return ((base11_45170 - 2.0) - (((num(f5494(s2_45185, c2_45164, n3_45166, L5_45165)) - lo_45171) / span7_45174) * T6_45173));
}
// asking2 170944
Value f5584(Value s2_45657, Value c2_45658, Value k_45659, Value base11_45660, Box* HANDS3_45430, Box* ch2_45448, Box* stamp3_45441) { Globals& G = *now_; 
Value D11_45661 = element(G.DOOMED_131, k_45659); Value d_45662 = get(get(s2_45657, NM(2142), SITE(52877)), NM(2145), SITE(52878)); Value asked6_45663 = ({ const Value t84132 = ({ Value t84130; t84130 = ({ const Value t84131 = d_45662; if (t84131.none()) goto L84129; get(t84131, NM(2177), SITE(52879)); }); L84129: t84130; }); truthy(t84132) ? t84132 : Value(array()); }); bool all6_45664 = less(lengthOf(asked6_45663, SITE(52880)), Value(2.0), 1); Value g_45665 = get(base11_45660, NM(2170), SITE(52881));
for (Walk t84133(listed({TX(3157), TX(3158), TX(3159)})); t84133.next();) { Value w_45666 = t84133.now();
(void)({ const Value t84134 = g_45665; ({ const Value t84135[] = {(truthy(({ const Value t84137 = asked6_45663; ({ const Value t84138[] = {w_45666}; invoke(t84137, NM(443), SITE(52886), t84138, uint32_t(1)); }); })) ? made(SHAPE(848), {get(element(HANDS3_45430->v, w_45666), NM(91), SITE(52882)), element(get(D11_45661, NM(1283), SITE(52883)), w_45666), Value(array())}) : made(SHAPE(845), {TX(2), listed({({ const Value t84136[] = {glue({TX(3160), get(element(HANDS3_45430->v, w_45666), NM(91), SITE(52884))}), listed({TX(191), get(c2_45658, NM(80), SITE(52885)), w_45666}), made(SHAPE(858), {TX(3161), (truthy(f5590(s2_45657, c2_45658, stamp3_45441)) ? TX(2) : TX(3084))})}; call(ch2_45448->v, undefined, t84136, uint32_t(3)); })})}))}; invoke(t84134, NM(2), SITE(52887), t84135, uint32_t(1)); }); });
}
return ({ Obj* t84139 = object(5); copyInto(t84139, base11_45660); t84139->put(NM(107), get(D11_45661, NM(91), SITE(52888))); t84139->put(NM(1451), Value(all6_45664)); t84139->put(NM(158), listed({TX(1563), Value(toStr(get(c2_45658, NM(80), SITE(52889))))})); t84139->put(NM(39), (all6_45664 ? glue({TX(3162), get(D11_45661, NM(2158), SITE(52890))}) : get(D11_45661, NM(774), SITE(52891)))); Value{t84139}; });
}
// hands2 170524
Value f5606(Value x_45710) { 
return ({ Arr* t84224 = array(3); t84224->push(TX(3153)); t84224->push(TX(3157)); spread(t84224, (truthy(({ const Value t84225 = listed({TX(178), TX(3181)}); ({ const Value t84226[] = {get(x_45710, NM(1945), SITE(52980))}; invoke(t84225, NM(443), SITE(52981), t84226, uint32_t(1)); }); })) ? listed({TX(3158)}) : Value(array()))); Value{t84224}; });
}
// mine7 170613
Value f5616(Value x_45740, Box* FAULTS2_45431) { 
return ({ const Value t84323 = listed({TX(3026), TX(3027)}); ({ const Value t84324[] = {get(element(FAULTS2_45431->v, get(x_45740, NM(116), SITE(53058))), NM(1945), SITE(53059))}; invoke(t84323, NM(443), SITE(53060), t84324, uint32_t(1)); }); });
}
Value w5616(const Call& c) { (void)c; Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5616(c[0], FAULTS2_45431)); }
// function 172200
Value w5725(const Call& c) { (void)c;   const Value land2_46073 = c.fn->held_()[0];  Value c2_46081 = c[0]; 
return Value(equal(get(c2_46081, NM(104), SITE(53739)), land2_46073));
}
// prize 172642
Value f5763(Value s2_46217, Value v_46218, Value what_46219, Value bonus_46220) { Globals& G = *now_; if (missing(what_46219)) what_46219 = TX(3350); if (missing(bonus_46220)) bonus_46220 = Value(true); 
(void)(v_46218 = Value(Jround(({ double t85479 = ({ Value t85474 = v_46218; (num(t85474) * num((truthy(bonus_46220) ? ({ Value t85473 = G.LEVELPAY_5755; element(t85473, get(s2_46217, NM(702), SITE(54172))); }) : Value(1.0)))); }); (t85479 * (truthy(({ const bool t85478 = equal(what_46219, TX(3350)); !t85478 ? Value(t85478) : ({ Value t85476; t85476 = ({ const Value t85477 = get(s2_46217, NM(2239), SITE(54173)); if (t85477.none()) goto L85475; get(t85477, NM(2136), SITE(54174)); }); L85475: t85476; }); })) ? G.CLUTCHPAY_5758 : 1.0)); }))));
if (truthy(({ const Value t85483 = ({ Value t85481; t85481 = ({ const Value t85482 = get(s2_46217, NM(2239), SITE(54175)); if (t85482.none()) goto L85480; get(t85482, NM(87), SITE(54176)); }); L85480: t85481; }); !truthy(t85483) ? t85483 : Value(equal(what_46219, TX(3350))); }))) {
(void)(v_46218 = Value(Jround(({ Value t85484 = v_46218; (num(t85484) * num(get(get(s2_46217, NM(2239), SITE(54177)), NM(87), SITE(54178)))); }))));
}
(void)f5762(s2_46217, v_46218, what_46219);
if (truthy(({ const Value t85488 = ({ const Value t85485 = get(s2_46217, NM(2174), SITE(54179)); !truthy(t85485) ? t85485 : Value(less(v_46218, Value(0.0), 1)); }); !truthy(t85488) ? t85488 : ({ const Value t85486 = listed({TX(3350), TX(3351)}); ({ const Value t85487[] = {what_46219}; invoke(t85486, NM(443), SITE(54180), t85487, uint32_t(1)); }); }); }))) {
{
double q2_46221 = ({ Value t85489 = get(get(s2_46217, NM(2174), SITE(54181)), NM(12), SITE(54182)); Jmin(num(t85489), Jround((num(v_46218) * 0.3))); });
(void)({ const Value t85490 = get(s2_46217, NM(2174), SITE(54183)); const Value t85492 = get(t85490, NM(12), SITE(54184)); const double t85493 = (num(t85492) - q2_46221); set(t85490, NM(12), Value(t85493), SITE(54185)); t85493; });
(void)f5762(s2_46217, Value((-q2_46221)), TX(3352));
if (less(get(get(s2_46217, NM(2174), SITE(54186)), NM(12), SITE(54187)), Value(0.0), 2)) {
{
(void)({ const Value t85494 = null; set(s2_46217, NM(2174), t85494, SITE(54188)); t85494; });
(void)({ const Value t85495[] = {s2_46217, TX(3353)}; call(G.note_5782, undefined, t85495, uint32_t(2)); });
}
}
}
}
return v_46218;
}
Value w5763(const Call& c) { (void)c;  return Value(f5763(c[0], c[1], c[2], c[3])); }
// offer 173213
Value f5832(Value s2_46454, Value id_46455, Value car3_46456) { Globals& G = *now_; 
Value r4_46457 = element(G.RIVALS_5769, id_46455); Value m3_46458 = element(get(s2_46454, NM(2165), SITE(54861)), id_46455); double theirs2_46459 = ({ Value t86303 = element(get(({ Value t86302 = G.T5_5721; element(t86302, get(r4_46457, NM(495), SITE(54862))); }), NM(2021), SITE(54863)), 0.0); (num(t86303) * num(get(r4_46457, NM(442), SITE(54864)))); }); Value thinks_46460 = ({ const Value t86307 = ({ const Value t86304[] = {s2_46454, get(car3_46456, NM(495), SITE(54865)), Value(0.0)}; call(G.shownPace_5879, undefined, t86304, uint32_t(3)); }); !t86307.none() ? t86307 : Value(({ double t86306 = f5767(car3_46456, Value(0.0), undefined); (t86306 * num(({ const Value t86305[] = {s2_46454, Value(0.975), Value(1.03)}; call(G.between5_5711, undefined, t86305, uint32_t(3)); }))); })); }); Value start3_46461 = ({ const Value t86308[] = {({ const Value t86309[] = {Value(({ double t86313 = ({ double t86311 = (num(thinks_46460) - theirs2_46459); (t86311 - num(({ const Value t86310[] = {id_46455, m3_46458, s2_46454}; call(G.edgeOf4_5771, undefined, t86310, uint32_t(3)); }))); }); (t86313 + (0.05 * num(({ const Value t86312[] = {s2_46454}; call(G.bell4_5709, undefined, t86312, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp40_5701, undefined, t86309, uint32_t(3)); })}; call(G.r2_5702, undefined, t86308, uint32_t(1)); }); Value says_46462 = ({ const Value t86314[] = {({ double t86315 = (theirs2_46459 - num(get(r4_46457, NM(540), SITE(54866)))); add(Value(t86315), get(r4_46457, NM(2320), SITE(54867))); })}; call(G.r2_5702, undefined, t86314, uint32_t(1)); });
double stake2_46463 = Jmax(50.0, num(({ const Value t86316[] = {Value(({ Value t86320 = get(m3_46458, NM(2232), SITE(54868)); Jmin(num(t86320), ({ double t86319 = ({ Value t86318 = ({ const Value t86317[] = {s2_46454, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5710, undefined, t86317, uint32_t(2)); }); (num(t86318) * (1.0 + (num(get(s2_46454, NM(91), SITE(54869))) / 60.0))); }); (t86319 * (less(get(m3_46458, NM(2281), SITE(54870)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5706, undefined, t86316, uint32_t(1)); }))); Value pink_46464 = ({ const Value t86328 = ({ const Value t86324 = ({ const bool t86323 = (((less(get(m3_46458, NM(2281), SITE(54871)), Value(4.0), 3) && less(get(m3_46458, NM(4), SITE(54872)), Value(2.0), 3)) && less(get(m3_46458, NM(117), SITE(54873)), Value(2.0), 3)) && !truthy(({ Value t86321 = get(s2_46454, NM(2142), SITE(54874)); element(t86321, add(TX(2255), get(s2_46454, NM(678), SITE(54875)))); }))); !t86323 ? Value(t86323) : ({ Value t86322 = G.CARS6_5716; element(t86322, get(r4_46457, NM(495), SITE(54876))); }); }); !truthy(t86324) ? t86324 : Value(!truthy(get(car3_46456, NM(2321), SITE(54877)))); }); !truthy(t86328) ? t86328 : Value(({ double t86327 = std::fabs(({ double t86326 = f5766(car3_46456); (t86326 - num(get(({ Value t86325 = G.CARS6_5716; element(t86325, get(r4_46457, NM(495), SITE(54878))); }), NM(2246), SITE(54879)))); })); (t86327 < (0.35 * f5766(car3_46456))); })); });
return made(SHAPE(935), {id_46455, get(car3_46456, NM(80), SITE(54880)), Value(stake2_46463), Value((Jround((num(start3_46461) * 20.0)) / 20.0)), says_46462, Value(0.0), pink_46464, Value(0.0), ({ const Value t86329[] = {Value((0.1 * num(({ const Value t86330[] = {s2_46454}; call(G.bell4_5709, undefined, t86330, uint32_t(1)); }))))}; call(G.r3_5703, undefined, t86329, uint32_t(1)); })});
}
// function 173432
Value w5854(const Call& c) { (void)c;     Value x_46553 = c[0]; 
return Value(!equal(get(x_46553, NM(116), SITE(55109)), TX(3032)));
}
// mayEnter 174384
Value f5867(Value s2_46592, Value key7_46593, Value ref_46594) { Globals& G = *now_; 
Value q2_46595 = f5859(s2_46592, key7_46593);
if (!truthy(q2_46595)) {
return made(SHAPE(943), {TX(3611)});
}
if (truthy(get(q2_46595, NM(1119), SITE(55223)))) {
return made(SHAPE(944), {TX(2), null, q2_46595, Value(array())});
}
Value drive3_46596 = (truthy(({ const Value t86720 = Value(toStr(ref_46594)); ({ const Value t86721[] = {TX(2385)}; invoke(t86720, NM(201), SITE(55226), t86721, uint32_t(1)); }); })) ? ({ Value t86719 = get(s2_46592, NM(2275), SITE(55224)); element(t86719, num(element(({ const Value t86717 = Value(toStr(ref_46594)); ({ const Value t86718[] = {TX(115)}; invoke(t86717, NM(20), SITE(55225), t86718, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t86722 = drive3_46596; !truthy(t86722) ? t86722 : Value(!equal(get(drive3_46596, NM(221), SITE(55227)), key7_46593)); }))) {
return made(SHAPE(943), {TX(3612)});
}
Value car3_46597 = (truthy(drive3_46596) ? ({ const Value t86723[] = {s2_46592, drive3_46596}; call(G.lent_5927, undefined, t86723, uint32_t(2)); }) : (equal(ref_46594, TX(3613)) ? get(s2_46592, NM(2087), SITE(55228)) : ({ const Value t86724[] = {s2_46592, ref_46594}; call(G.own8_5820, undefined, t86724, uint32_t(2)); })));
if (!truthy(car3_46597)) {
return made(SHAPE(943), {TX(3614)});
}
double et_46598 = ({ Value t86726 = ({ const Value t86725[] = {car3_46597}; call(G.expected_5813, undefined, t86725, uint32_t(1)); }); Jmin(num(t86726), (f5767(car3_46597, undefined, undefined) * 1.0)); }); Value all6_46599 = ({ Arr* t86727 = array(2); t86727->push(Value(et_46598)); spread(t86727, ({ const Value t86732 = ({ const Value t86730 = ({ const Value t86728 = get(car3_46597, NM(2088), SITE(55229)); ({ const Value t86729[] = {Value(function(w5868, "", 1, {}, 2))}; invoke(t86728, NM(70), SITE(55230), t86729, uint32_t(1)); }); }); ({ const Value t86731[] = {Value(function(w5869, "", 1, {}, 2))}; invoke(t86730, NM(16), SITE(55231), t86731, uint32_t(1)); }); }); ({ const Value t86733[] = {Value((-8.0))}; invoke(t86732, NM(74), SITE(55232), t86733, uint32_t(1)); }); })); Value{t86727}; }); double quick2_46600 = (num(({ const Value t86734 = global(NM(14), SITE(55233)); ({ Arr* t86735 = array(1); spread(t86735, all6_46599); const Value t86735r = invoke(t86734, NM(134), SITE(55234), t86735->a, uint32_t(t86735->n)); keep(t86735); t86735r; }); })) * 0.997);
Value off3_46601 = TX(2);
if (less(get(s2_46592, NM(2105), SITE(55235)), Value(0.0), 0)) {
(void)(off3_46601 = TX(3295));
} else {
if ((equal(get(q2_46595, NM(576), SITE(55236)), TX(3235)) && less(get(s2_46592, NM(2172), SITE(55237)), Value(1.0), 0))) {
(void)(off3_46601 = TX(3198));
} else {
if (truthy(({ const bool t86737 = equal(get(q2_46595, NM(576), SITE(55238)), TX(3235)); !t86737 ? Value(t86737) : ({ const Value t86736 = get(s2_46592, NM(2268), SITE(55239)); truthy(t86736) ? t86736 : get(s2_46592, NM(2269), SITE(55240)); }); }))) {
(void)(off3_46601 = TX(3615));
} else {
if (truthy(({ const bool t86738 = !equal(get(q2_46595, NM(576), SITE(55241)), TX(3235)); !t86738 ? Value(t86738) : get(s2_46592, NM(2269), SITE(55242)); }))) {
(void)(off3_46601 = TX(3616));
} else {
if (!truthy(({ const Value t86739[] = {s2_46592, car3_46597}; call(G.ready6_5817, undefined, t86739, uint32_t(2)); }))) {
(void)(off3_46601 = (({ Value t86741 = get(car3_46597, NM(143), SITE(55244)); less(t86741, ({ const Value t86740[] = {s2_46592}; call(G.stamp2_5819, undefined, t86740, uint32_t(1)); }), 1); }) ? TX(3139) : (truthy(get(car3_46597, NM(2132), SITE(55243))) ? TX(3286) : TX(3218))));
} else {
if (less(get(get(car3_46597, NM(1844), SITE(55245)), NM(12), SITE(55246)), Value(4.0), 2)) {
(void)(off3_46601 = TX(3617));
} else {
if (truthy(({ const Value t86744 = get(q2_46595, NM(1508), SITE(55247)); !truthy(t86744) ? t86744 : Value(!truthy(({ const Value t86742 = get(q2_46595, NM(1508), SITE(55248)); ({ const Value t86743[] = {get(car3_46597, NM(495), SITE(55249))}; invoke(t86742, NM(443), SITE(55250), t86743, uint32_t(1)); }); }))); }))) {
(void)(off3_46601 = TX(3618));
} else {
if (truthy(({ const Value t86745 = get(q2_46595, NM(319), SITE(55251)); !truthy(t86745) ? t86745 : Value(less(Value(quick2_46600), get(q2_46595, NM(319), SITE(55252)), 0)); }))) {
(void)(off3_46601 = glue({TX(3619)}));
} else {
if (truthy(({ const Value t86746 = get(q2_46595, NM(320), SITE(55253)); !truthy(t86746) ? t86746 : Value(less(Value(quick2_46600), get(q2_46595, NM(320), SITE(55254)), 1)); }))) {
(void)(off3_46601 = TX(3620));
} else {
if (truthy(({ const Value t86751 = ({ const Value t86750 = get(q2_46595, NM(2294), SITE(55255)); !truthy(t86750) ? t86750 : ({ Value t86748; t86748 = ({ const Value t86749 = get(get(s2_46592, NM(2142), SITE(55256)), NM(145), SITE(55257)); if (t86749.none()) goto L86747; element(t86749, get(q2_46595, NM(2294), SITE(55258))); }); L86747: t86748; }); }); !truthy(t86751) ? t86751 : Value(!truthy(drive3_46596)); }))) {
(void)(off3_46601 = TX(3621));
} else {
if (truthy(({ const Value t86755 = ({ const Value t86753 = ({ const Value t86752 = get(q2_46595, NM(127), SITE(55259)); !truthy(t86752) ? t86752 : Value(!truthy(drive3_46596)); }); !truthy(t86753) ? t86753 : Value(!equal(ref_46594, TX(3613))); }); !truthy(t86755) ? t86755 : Value(({ Value t86754 = get(get(q2_46595, NM(127), SITE(55260)), NM(1137), SITE(55261)); !equal(t86754, get(car3_46597, NM(80), SITE(55262))); })); }))) {
(void)(off3_46601 = TX(3622));
} else {
if (truthy(({ const Value t86756 = get(q2_46595, NM(127), SITE(55263)); !truthy(t86756) ? t86756 : Value(equal(ref_46594, TX(3613))); }))) {
(void)(off3_46601 = TX(3623));
} else {
if (truthy(({ const bool t86758 = equal(get(q2_46595, NM(1902), SITE(55264)), TX(637)); !t86758 ? Value(t86758) : ({ const Value t86757[] = {get(car3_46597, NM(495), SITE(55265))}; call(G.noRoof_5923, undefined, t86757, uint32_t(1)); }); }))) {
(void)(off3_46601 = (equal(get(({ Value t86759 = G.CARS6_5716; element(t86759, get(car3_46597, NM(495), SITE(55266))); }), NM(83), SITE(55267)), TX(3354)) ? TX(3624) : TX(3625)));
}
}
}
}
}
}
}
}
}
}
}
}
}
Value miss_46602 = ({ Value t86761 = ({ const Value t86760[] = {car3_46597, Value(quick2_46600)}; call(G.trapOf_5803, undefined, t86760, uint32_t(2)); }); f5768(s2_46592, car3_46597, Value(quick2_46600), t86761, Value((!truthy(get(car3_46597, NM(2166), SITE(55268))) && !truthy(drive3_46596)))); }); Value parts5_46603 = (truthy(drive3_46596) ? Value(array()) : ({ const Value t86766 = listed({listed({TX(3626), get(q2_46595, NM(2233), SITE(55269))}), listed({TX(3303), (truthy(({ const Value t86763[] = {s2_46592, q2_46595, car3_46597}; call(G.isThere_5924, undefined, t86763, uint32_t(3)); })) ? Value(0.0) : ({ const Value t86762 = get(q2_46595, NM(2254), SITE(55270)); truthy(t86762) ? t86762 : Value(0.0); }))}), listed({TX(54), (truthy(({ const Value t86765[] = {s2_46592, q2_46595, car3_46597}; call(G.isThere_5924, undefined, t86765, uint32_t(3)); })) ? Value(0.0) : ({ const Value t86764[] = {q2_46595, car3_46597}; call(G.tripFuel_5925, undefined, t86764, uint32_t(2)); }))})}); ({ const Value t86767[] = {Value(function(w5870, "", 1, {}, 2))}; invoke(t86766, NM(70), SITE(55271), t86767, uint32_t(1)); }); })); Value fee_46604 = ({ const Value t86768[] = {({ const Value t86769 = parts5_46603; ({ const Value t86770[] = {Value(function(w5871, "", 1, {}, 2))}; invoke(t86769, NM(16), SITE(55272), t86770, uint32_t(1)); }); })}; call(G.sum3_5704, undefined, t86768, uint32_t(1)); });
if (truthy(({ const bool t86771 = !truthy(off3_46601); !t86771 ? Value(t86771) : lengthOf(miss_46602, SITE(55273)); }))) {
(void)(off3_46601 = glue({get(({ Value t86772 = G.GEAR_5821; element(t86772, element(miss_46602, 0.0)); }), NM(91), SITE(55274)), TX(3627), get(({ Value t86773 = G.GEAR_5821; element(t86773, element(miss_46602, 0.0)); }), NM(2291), SITE(55275)), TX(3628)}));
}
if ((!truthy(off3_46601) && less(get(s2_46592, NM(2105), SITE(55276)), fee_46604, 0))) {
(void)(off3_46601 = TX(3525));
}
bool must_46605 = ((!!truthy(({ Value t86775; t86775 = ({ const Value t86776 = get(s2_46592, NM(2174), SITE(55277)); if (t86776.none()) goto L86774; get(t86776, NM(220), SITE(55278)); }); L86774: t86775; })) && ({ Value t86777 = get(get(s2_46592, NM(2174), SITE(55279)), NM(220), SITE(55280)); equal(t86777, get(car3_46597, NM(80), SITE(55281))); })) && equal(get(q2_46595, NM(576), SITE(55282)), TX(3234)));
if (((!truthy(off3_46601) && must_46605) && ({ Value t86779 = get(s2_46592, NM(2272), SITE(55283)); less(t86779, ({ const Value t86778[] = {s2_46592}; call(G.stamp2_5819, undefined, t86778, uint32_t(1)); }), 1); }))) {
(void)(off3_46601 = TX(3629));
}
if (truthy(({ const Value t86783 = ({ const Value t86782 = ({ const bool t86780 = !truthy(off3_46601); !t86780 ? Value(t86780) : get(q2_46595, NM(127), SITE(55284)); }); !truthy(t86782) ? t86782 : Value(({ Value t86781 = get(s2_46592, NM(2105), SITE(55285)); less(t86781, get(get(q2_46595, NM(127), SITE(55286)), NM(2303), SITE(55287)), 0); })); }); !truthy(t86783) ? t86783 : Value(!truthy(get(get(q2_46595, NM(127), SITE(55288)), NM(1027), SITE(55289)))); }))) {
(void)(off3_46601 = TX(3630));
}
return made(SHAPE(945), {off3_46601, q2_46595, car3_46597, drive3_46596, miss_46602, fee_46604, parts5_46603, Value(must_46605)});
}
// at19 176447
Value f6029(Value id_47216, Value P15_47180) { 
return element(get(P15_47180, NM(81), SITE(57511)), id_47216);
}
// function 176959
Value w6081(const Call& c) { (void)c;     Value q2_47335 = c[0]; 
return Value((num(element(({ const Value t89380 = q2_47335; ({ const Value t89381[] = {TX(1)}; invoke(t89380, NM(20), SITE(57687), t89381, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 177048
Value w6092(const Call& c) { (void)c;   const Value P15_47383 = c.fn->held_()[0];  Value p2_47396 = c[0]; 
const Value t89491 = listOf(listed({get(get(get(P15_47383, NM(81), SITE(57775)), NM(2406), SITE(57776)), NM(4), SITE(57777)), get(get(get(P15_47383, NM(81), SITE(57778)), NM(2406), SITE(57779)), NM(140), SITE(57780))})); Value w_47397 = element(t89491, 0.0); Value h4_47398 = element(t89491, 1.0);
(void)({ const Value t89492 = p2_47396; ({ const Value t89493[] = {Value((-0.04)), Value((-0.04)), add(w_47397, Value(0.08)), add(h4_47398, Value(0.08)), TX(1833)}; invoke(t89492, NM(61), SITE(57781), t89493, uint32_t(5)); }); });
return undefined;
}
// function 178682
Value w6232(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0]; const Value D11_47866 = c.fn->held_()[1]; const Value d_47867 = c.fn->held_()[2];  Value p3_47919 = c[0]; 
(void)({ const Value t90696 = p3_47919; ({ const Value t90697[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t90698[] = {get(D11_47866, NM(328), SITE(58448))}; call(dim15_47868, undefined, t90698, uint32_t(1)); })}; invoke(t90696, NM(171), SITE(58449), t90697, uint32_t(4)); }); });
(void)({ const Value t90699 = p3_47919; ({ const Value t90700[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_47867, Value(0.4), 0) ? TX(4417) : ({ const Value t90701[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_47868, undefined, t90701, uint32_t(1)); }))}; invoke(t90699, NM(171), SITE(58450), t90700, uint32_t(4)); }); });
(void)({ const Value t90702 = p3_47919; ({ const Value t90703[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t90704[] = {get(D11_47866, NM(328), SITE(58451))}; call(dim15_47868, undefined, t90704, uint32_t(1)); }), Value(0.035)}; invoke(t90702, NM(117), SITE(58452), t90703, uint32_t(3)); }); });
(void)({ const Value t90705 = p3_47919; ({ const Value t90706[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t90707[] = {get(D11_47866, NM(328), SITE(58453))}; call(dim15_47868, undefined, t90707, uint32_t(1)); }), Value(0.035)}; invoke(t90705, NM(117), SITE(58454), t90706, uint32_t(3)); }); });
return undefined;
}
// function 179571
Value w6307(const Call& c) { (void)c;     Value p3_48114 = c[0]; 
(void)({ const Value t91521 = p3_48114; ({ const Value t91522[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4567), Value(0.0)}; invoke(t91521, NM(61), SITE(58846), t91522, uint32_t(6)); }); });
(void)({ const Value t91523 = p3_48114; ({ const Value t91524[] = {TX(4587), Value(0.095), Value(0.19), Value(0.03), TX(4549)}; invoke(t91523, NM(174), SITE(58847), t91524, uint32_t(5)); }); });
(void)({ const Value t91525 = p3_48114; ({ const Value t91526[] = {TX(4588), Value(0.095), Value(0.13), Value(0.03), TX(4549)}; invoke(t91525, NM(174), SITE(58848), t91526, uint32_t(5)); }); });
(void)({ const Value t91527 = p3_48114; ({ const Value t91528[] = {TX(4589), Value(0.095), Value(0.09), Value(0.03), TX(4549)}; invoke(t91527, NM(174), SITE(58849), t91528, uint32_t(5)); }); });
(void)({ const Value t91529 = p3_48114; ({ const Value t91530[] = {TX(4590), Value(0.095), Value(0.05), Value(0.03), TX(4549)}; invoke(t91529, NM(174), SITE(58850), t91530, uint32_t(5)); }); });
return undefined;
}
// roll5 181055
Value f6487(Value n3_48642, Value a2_48643, Value t_48644, Value X_48639, Value P15_48637) { Globals& G = *now_; 
Value u_48645 = ({ const Value t92641[] = {Value(((num(t_48644) - num(a2_48643)) / 5.6))}; call(G.clamp49_6187, undefined, t92641, uint32_t(1)); });
return listed({({ const Value t92642[] = {add(X_48639, Value(4.6)), Value((num(get(P15_48637, NM(12), SITE(59545))) - 0.8)), u_48645}; call(G.mix24_6186, undefined, t92642, uint32_t(3)); }), u_48645});
}
// function 181134
Value w6509(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48707 = c[0]; 
(void)({ const Value t92776[] = {p2_48707, Value(0.46)}; call(G.packed_2491, undefined, t92776, uint32_t(2)); });
(void)({ const Value t92777 = p2_48707; ({ const Value t92778[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4756), Value(0.0)}; invoke(t92777, NM(124), SITE(59630), t92778, uint32_t(3)); }); });
(void)({ const Value t92779 = p2_48707; ({ const Value t92780[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4757), Value(0.05)}; invoke(t92779, NM(117), SITE(59631), t92780, uint32_t(3)); }); });
return undefined;
}
// booth 181263
Value f6529(Value c2_48799, Value from4_48800, Value wild3_48801) { Globals& G = *now_; 
const Value t92939 = c2_48799; needObject(t92939); Value G22_48802 = get(t92939, NM(703), SITE(59753)); Value col_48803 = (truthy(wild3_48801) ? get(({ Value t92942 = G.WILD_374; element(t92942, ({ const Value t92940 = get(c2_48799, NM(1223), SITE(59754)); ({ const Value t92941[] = {Value(2.0)}; invoke(t92940, NM(74), SITE(59755), t92941, uint32_t(1)); }); })); }), NM(186), SITE(59756)) : get(({ const Value t92943[] = {get(G22_48802, NM(495), SITE(59757)), get(c2_48799, NM(1223), SITE(59758))}; call(G.paintOf_378, undefined, t92943, uint32_t(2)); }), NM(186), SITE(59759))); double A3_48804 = 1.52; double B14_48805 = 3.08; Value way4_48806 = f6517(G22_48802, 0.16, A3_48804, (A3_48804 + 0.06), (B14_48805 - 0.06)); Value look7_48807 = (truthy(wild3_48801) ? made(SHAPE(1110), {TX(4775), Value(0.0), TX(4776), Value(0.95)}) : made(SHAPE(1111), {TX(4777), Value(0.45), TX(4448)})); Value base11_48808 = ({ Obj* t92944 = object(4); copyInto(t92944, G.WHITE35_6242); copyInto(t92944, look7_48807); t92944->put(NM(898), Value(1.0)); t92944->put(NM(512), TX(4778)); Value{t92944}; }); double wx_48809 = (num(get(G22_48802, NM(394), SITE(59760))) - 0.8); double high4_48810 = Jmax(2.95, num(add(get(G22_48802, NM(227), SITE(59761)), Value(0.75)))); Value lx2_48811 = ({ Value t92945 = get(G22_48802, NM(166), SITE(59762)); add(t92945, Value((truthy(get(G22_48802, NM(461), SITE(59763))) ? 0.75 : 0.62))); });
Value host5_48812 = made(SHAPE(1112), {get(c2_48799, NM(425), SITE(59764)), Value((wx_48809 + 0.4)), Value((-1.0)), TX(1396), Value(1.0), Value(1.0)});
Value scene3_48813 = Value(function(w6530, "scene3", 7, {G22_48802, Value(high4_48810), Value(wx_48809), host5_48812}, 2));
return made(SHAPE(1098), {TX(557), Value(4.9), listed({Value(0.16), Value((B14_48805 - 0.02))}), listed({Value(A3_48804), Value(B14_48805)}), Value(function(w6531, "view", 1, {G22_48802, Value(B14_48805)}, 2)), listed({listed({Value(0.5), get(c2_48799, NM(425), SITE(59765)), (truthy(wild3_48801) ? TX(2236) : TX(4779))})}), listed({listed({Value(0.0), TX(4779), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1213), Value(0.0), Value(0.5), Value((A3_48804 - 0.02))}), listed({Value((A3_48804 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((B14_48805 - 0.06))}), listed({Value((B14_48805 + 0.15)), TX(4249)})}), Value(function(w6532, "at", 1, {Value(B14_48805), way4_48806, base11_48808, Value(A3_48804), from4_48800, scene3_48813, host5_48812, G22_48802, col_48803, lx2_48811}, 0))});
}
// function 181463
Value w6565(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_48963 = c.fn->held_()[0]; const double F6_48966 = num(c.fn->held_()[1]); const bool lift6_48964 = truthy(c.fn->held_()[2]); const Value t_48973 = c.fn->held_()[3]; const double run9_48979 = num(c.fn->held_()[4]); const double y02_48970 = num(c.fn->held_()[5]); const double mouth2_48971 = num(c.fn->held_()[6]);  Value p_48981 = c[0]; 
(void)({ const Value t93284 = p_48981; ({ const Value t93285[] = {ex_48963, Value(F6_48966), Value(function(w6566, "", 1, {Value(lift6_48964), t_48973}, 2))}; invoke(t93284, NM(664), SITE(59944), t93285, uint32_t(3)); }); });
if ((run9_48979 > 0.03)) {
{
double w_48984 = (0.008 + (0.016 * run9_48979));
(void)({ const Value t93286 = p_48981; ({ const Value t93287[] = {listed({listed({ex_48963, Value(y02_48970)}), listed({add(ex_48963, Value((0.006 * std::sin((num(t_48973) * 23.0))))), ({ const Value t93288[] = {Value(y02_48970), Value(mouth2_48971), ({ const Value t93289[] = {t_48973, Value(0.6), Value(0.8)}; call(G.S39_6249, undefined, t93289, uint32_t(3)); })}; call(G.mix26_6245, undefined, t93288, uint32_t(3)); })})}), TX(4243), Value(w_48984)}; invoke(t93286, NM(117), SITE(59945), t93287, uint32_t(3)); }); });
(void)({ const Value t93290 = p_48981; ({ const Value t93291[] = {listed({listed({Value((num(ex_48963) - (w_48984 * 0.25))), Value((y02_48970 - 0.05))}), listed({Value((num(ex_48963) - (w_48984 * 0.25))), ({ const Value t93292[] = {Value(y02_48970), Value(mouth2_48971), Value((num(({ const Value t93293[] = {t_48973, Value(0.6), Value(0.8)}; call(G.S39_6249, undefined, t93293, uint32_t(3)); })) * 0.8))}; call(G.mix26_6245, undefined, t93292, uint32_t(3)); })})}), TX(4811), Value(0.004)}; invoke(t93290, NM(117), SITE(59946), t93291, uint32_t(3)); }); });
}
}
return undefined;
}
// function 190176
Value w6781(const Call& c) { (void)c;     Value p2_49894 = c[0]; 
return ({ const Value t94990 = p2_49894; ({ const Value t94991[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t94992 = p2_49894; ({ const Value t94993[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5026)}), listed({Value(0.45), TX(5027)}), listed({Value(1.0), TX(5028)})}; invoke(t94992, NM(127), SITE(61173), t94993, uint32_t(7)); }); })}; invoke(t94990, NM(61), SITE(61174), t94991, uint32_t(5)); }); });
}
// chip 298
Value w6964(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_50428 = ({ const Value t97776 = global(NM(218), SITE(64183)); invoke(t97776, NM(219), SITE(64184), nullptr, uint32_t(0)); });
if (truthy(({ Value t97778; t97778 = ({ const Value t97779 = get(G.CHIP_48, NM(586), SITE(64185)); if (t97779.none()) goto L97777; invoke(t97779, NM(441), SITE(64186), nullptr, uint32_t(0)); }); L97777: t97778; }))) {
{
(void)({ Value t97781; t97781 = ({ const Value t97782 = get(get(G.CHIP_48, NM(586), SITE(64187)), NM(2414), SITE(64188)); if (t97782.none()) goto L97780; ({ const Value t97783[] = {Value(false)}; invoke(t97782, NM(2637), SITE(64189), t97783, uint32_t(1)); }); }); L97780: t97781; });
(void)({ Value t97785 = G.CHIP_48; ({ const Value t97784 = ({ 0.0; undefined; }); set(t97785, NM(586), t97784, SITE(64190)); t97784; }); });
(void)({ Value t97787 = G.CHIP_48; ({ const Value t97786 = (((num(now4_50428) - num(get(G.CHIP_48, NM(1316), SITE(64192)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_48, NM(2123), SITE(64191)), Value(1.0))); set(t97787, NM(2123), t97786, SITE(64193)); t97786; }); });
(void)({ Value t97789 = G.CHIP_48; ({ const Value t97788 = add(now4_50428, Value((700.0 * Jpow(num(get(G.CHIP_48, NM(2123), SITE(64194))), 2.0)))); set(t97789, NM(81), t97788, SITE(64195)); t97788; }); });
}
}
if (((!truthy(get(G.CHIP_48, NM(220), SITE(64196))) || less(get(G.CHIP_48, NM(2123), SITE(64197)), Value(6.0), 1)) || less(now4_50428, get(G.CHIP_48, NM(81), SITE(64198)), 0))) {
return null;
}
if (({ Value t97790 = get(G.CHIP_48, NM(586), SITE(64199)); equal(t97790, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t97791 = now4_50428; set(G.CHIP_48, NM(1316), t97791, SITE(64200)); t97791; });
(void)({ Value t97797 = G.CHIP_48; ({ const Value t97796 = ({ const Value t97792 = G.Flat_28; ({ const Value t97793[] = {({ const Value t97794 = global(NM(5), SITE(64201)); ({ const Value t97795[] = {TX(19)}; invoke(t97794, NM(41), SITE(64202), t97795, uint32_t(1)); }); })}; invoke(t97792, NM(222), SITE(64203), t97793, uint32_t(1)); }); }); set(t97797, NM(586), t97796, SITE(64204)); t97796; }); });
if (truthy(get(G.CHIP_48, NM(586), SITE(64205)))) {
{
(void)({ const Value t97798[] = {get(G.CHIP_48, NM(586), SITE(64206))}; call(G.passOn_50, undefined, t97798, uint32_t(1)); });
(void)({ const double t97799 = 0.0; set(G.CHIP_48, NM(1283), Value(t97799), SITE(64207)); t97799; });
}
} else {
if ((({ const Value t97800 = G.CHIP_48; const Value t97802 = get(t97800, NM(1283), SITE(64208)); const double t97803 = (num(t97802) + 1.0); set(t97800, NM(1283), Value(t97803), SITE(64209)); t97803; }) < 5.0)) {
{
(void)({ Value t97805 = G.CHIP_48; ({ const Value t97804 = ({ 0.0; undefined; }); set(t97805, NM(586), t97804, SITE(64210)); t97804; }); });
(void)({ Value t97807 = G.CHIP_48; ({ const Value t97806 = add(now4_50428, Value((1000.0 * Jpow(num(get(G.CHIP_48, NM(1283), SITE(64211))), 2.0)))); set(t97807, NM(81), t97806, SITE(64212)); t97806; }); });
(void)({ const Value t97808 = global(NM(2497), SITE(64213)); ({ const Value t97809[] = {add(TX(5378), get(G.CHIP_48, NM(1283), SITE(64214)))}; invoke(t97808, NM(32), SITE(64215), t97809, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_48, NM(586), SITE(64216));
}
// slim 714
Value w7013(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98208[] = {Value((num(global(NM(9), SITE(64642))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98208, uint32_t(3)); });
}
// flank 911
Value w7053(const Call& c) { Globals& G = *now_; (void)c;     Value w_50748 = c[0]; 
return (truthy(get(G.HUD_71, NM(551), SITE(64881))) ? Value(0.0) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? call(G.slim_77, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_67, NM(2567), SITE(64880))) ? ({ const Value t98539[] = {Value((num(w_50748) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t98539, uint32_t(3)); }) : (truthy(({ const Value t98541 = get(G.low_68, NM(2567), SITE(64879)); !truthy(t98541) ? t98541 : call(G.there_69, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t98540[] = {Value((num(w_50748) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98540, uint32_t(3)); }) : Value(0.0)))));
}
// function 1089
Value w7089(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50824 = c.fn->held_()[0]; const Value G22_50804 = c.fn->held_()[1]; const double cw_50874 = num(c.fn->held_()[2]); const Value h4_50802 = c.fn->held_()[3]; const Value Q6_50812 = c.fn->held_()[4]; const double fz_50877 = num(c.fn->held_()[5]); const Value grey2_50808 = c.fn->held_()[6];  Value q2_50879 = c[0]; Value i_50880 = c[1]; 
return ({ const Value t98828[] = {x_50824, q2_50879, ({ Value t98829 = get(G22_50804, NM(7), SITE(65207)); add(t98829, Value((num(i_50880) * cw_50874))); }), Value((num(h4_50802) - (truthy(get(G22_50804, NM(2696), SITE(65208))) ? (48.0 - (num(i_50880) * 30.0)) : 19.0))), Value((truthy(({ const Value t98830 = Q6_50812; !truthy(t98830) ? t98830 : Value(!truthy(i_50880)); })) ? (truthy(get(G22_50804, NM(2696), SITE(65209))) ? 20.0 : 26.0) : fz_50877)), grey2_50808}; call(G.figure_105, undefined, t98828, uint32_t(6)); });
}
// Y 1345
Value w7123(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base11_51063 = num(c.fn->held_()[0]); const double H7_51064 = num(c.fn->held_()[1]);  Value v_51078 = c[0]; 
return Value((base11_51063 - (num(({ const Value t99290[] = {Value((num(v_51078) / num(get(self, NM(13), SITE(65589)))))}; call(G.clamp_34, undefined, t99290, uint32_t(1)); })) * H7_51064)));
}
// vmax 1509
Value f7148(Value D11_51212, Value TOP17_51190, Value bodyOf3_51180) { 
Value own9_51213 = ({ const Value t99480 = element(TOP17_51190, ({ const Value t99479[] = {get(get(D11_51212, NM(1137), SITE(65764)), NM(495), SITE(65765))}; call(bodyOf3_51180, undefined, t99479, uint32_t(1)); })); truthy(t99480) ? t99480 : Value(0.0); }); Value v_51214 = ({ const Value t99481 = get(get(D11_51212, NM(1137), SITE(65766)), NM(2524), SITE(65767)); truthy(t99481) ? t99481 : Value(200.0); });
return (truthy(({ const Value t99482 = own9_51213; !truthy(t99482) ? t99482 : Value(less(v_51214, Value((num(own9_51213) * 1.02)), 2)); })) ? own9_51213 : Value((std::ceil(((num(v_51214) * 1.12) / 20.0)) * 20.0)));
}
// live 1823
Value w7183(const Call& c) { (void)c; Value self = c.self;  const Value water5_51173 = c.fn->held_()[0]; const Value oilP2_51171 = c.fn->held_()[1]; const Value fuel2_51174 = c.fn->held_()[2]; const Value oilT2_51172 = c.fn->held_()[3]; const Value volt2_51176 = c.fn->held_()[4]; const Value num22_51177 = c.fn->held_()[5]; const Value ITAL_51185 = c.fn->held_()[6];  Value p_51392 = c[0]; Value S44_51393 = c[1]; Value D11_51394 = c[2]; Value v_51395 = c[3]; 
Value t_51396 = get(v_51395, NM(174), SITE(66032));
(void)({ const Value t99942 = listed({({ const Value t99936[] = {t_51396}; call(water5_51173, undefined, t99936, uint32_t(1)); }), ({ const Value t99937[] = {t_51396}; call(oilP2_51171, undefined, t99937, uint32_t(1)); }), ({ const Value t99938[] = {t_51396, D11_51394}; call(fuel2_51174, undefined, t99938, uint32_t(2)); }), ({ const Value t99939[] = {t_51396}; call(oilT2_51172, undefined, t99939, uint32_t(1)); }), ({ const Value t99940[] = {t_51396}; call(volt2_51176, undefined, t99940, uint32_t(1)); }), Value((num(({ const Value t99941[] = {t_51396}; call(volt2_51176, undefined, t99941, uint32_t(1)); })) * 0.8))}); ({ const Value t99943[] = {Value(function(w7184, "", 2, {p_51392, self}, 2))}; invoke(t99942, NM(21), SITE(66033), t99943, uint32_t(1)); }); });
(void)({ const Value t99944[] = {p_51392, get(v_51395, NM(1110), SITE(66034)), Value(122.0), Value(9.0), Value(24.0), TX(5643), Value(60.0)}; call(num22_51177, undefined, t99944, uint32_t(7)); });
(void)({ const Value t99945 = p_51392; ({ const Value t99946[] = {get(v_51395, NM(2739), SITE(66035)), Value(122.0), Value(26.0), Value(7.8), TX(5647), made(SHAPE(1299), {Value(60.0)})}; invoke(t99945, NM(39), SITE(66036), t99946, uint32_t(6)); }); });
(void)({ const Value t99947 = p_51392; ({ const Value t99948[] = {get(v_51395, NM(38), SITE(66037)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t99949 = v_51395; ({ const Value t99950[] = {TX(5643), TX(5650)}; invoke(t99949, NM(190), SITE(66038), t99950, uint32_t(2)); }); }), ({ Obj* t99951 = object(2); copyInto(t99951, ITAL_51185); t99951->put(NM(1960), Value(24.0)); Value{t99951}; })}; invoke(t99947, NM(2731), SITE(66039), t99948, uint32_t(6)); }); });
(void)({ const Value t99952 = p_51392; ({ const Value t99953[] = {Value(0.0), Value((-8.0)), ({ const Value t99954 = p_51392; ({ const Value t99955[] = {S44_51393, get(v_51395, NM(0), SITE(66040))}; invoke(t99954, NM(1502), SITE(66041), t99955, uint32_t(2)); }); }), TX(5533), Value(69.0), Value(5.0), TX(5651), Value(14.0)}; invoke(t99952, NM(1512), SITE(66042), t99953, uint32_t(8)); }); });
(void)({ const Value t99956 = p_51392; ({ const Value t99957[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1913)}; invoke(t99956, NM(349), SITE(66043), t99957, uint32_t(4)); }); });
(void)({ const Value t99958 = p_51392; ({ const Value t99959[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5652)}; invoke(t99958, NM(48), SITE(66044), t99959, uint32_t(5)); }); });
return undefined;
}
// live 1863
Value w7186(const Call& c) { (void)c;   const Value fuel2_51174 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value volt2_51176 = c.fn->held_()[3]; const Value SOFT11_51186 = c.fn->held_()[4];  Value p_51405 = c[0]; Value S44_51406 = c[1]; Value D11_51407 = c[2]; Value v_51408 = c[3]; 
Value t_51409 = get(v_51408, NM(174), SITE(66070));
double y_51410 = (12.0 - (76.0 * num(({ const Value t100006[] = {t_51409, D11_51407}; call(fuel2_51174, undefined, t100006, uint32_t(2)); }))));
(void)({ const Value t100007 = p_51405; ({ const Value t100008[] = {Value(81.0), Value((y_51410 - 1.4)), Value(12.0), Value(2.8), TX(5670)}; invoke(t100007, NM(120), SITE(66071), t100008, uint32_t(5)); }); });
(void)({ const Value t100009 = p_51405; ({ const Value t100010[] = {Value(114.0), Value((-34.0)), ({ const Value t100011[] = {Value(((-44.0) + (88.0 * num(({ const Value t100012[] = {({ const Value t100013[] = {t_51409}; call(volt2_51176, undefined, t100013, uint32_t(1)); })}; call(clamp64_51170, undefined, t100012, uint32_t(1)); })))))}; call(clk2_51168, undefined, t100011, uint32_t(1)); }), TX(1389), Value(25.0), Value(1.8), TX(5664), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100009, NM(1512), SITE(66072), t100010, uint32_t(9)); }); });
(void)({ const Value t100014 = p_51405; ({ const Value t100015[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5671), ({ const Value t100016 = get(v_51408, NM(220), SITE(66073)); !truthy(t100016) ? t100016 : Value(!truthy(get(t_51409, NM(2531), SITE(66074)))); }), TX(5660)}; invoke(t100014, NM(133), SITE(66075), t100015, uint32_t(6)); }); });
(void)f7147(p_51405, get(v_51408, NM(1110), SITE(66076)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5664), TX(5672), SOFT11_51186);
(void)({ const Value t100017 = p_51405; ({ const Value t100018[] = {get(v_51408, NM(2739), SITE(66077)), Value((-34.0)), Value(50.4), Value(7.0), TX(5667), made(SHAPE(1301), {Value(1.0), Value(40.0)})}; invoke(t100017, NM(39), SITE(66078), t100018, uint32_t(6)); }); });
(void)({ const Value t100019 = p_51405; ({ const Value t100020[] = {get(v_51408, NM(38), SITE(66079)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t100021 = v_51408; ({ const Value t100022[] = {TX(5664), TX(5673)}; invoke(t100021, NM(190), SITE(66080), t100022, uint32_t(2)); }); }), ({ Obj* t100023 = object(2); copyInto(t100023, SOFT11_51186); t100023->put(NM(1960), Value(18.0)); Value{t100023}; })}; invoke(t100019, NM(2731), SITE(66081), t100020, uint32_t(6)); }); });
(void)({ const Value t100024 = p_51405; ({ const Value t100025[] = {Value((-34.0)), Value((-14.0)), ({ const Value t100026 = p_51405; ({ const Value t100027[] = {S44_51406, get(v_51408, NM(0), SITE(66082))}; invoke(t100026, NM(1502), SITE(66083), t100027, uint32_t(2)); }); }), TX(1389), Value(62.0), Value(2.8), TX(5674), Value(12.0)}; invoke(t100024, NM(1512), SITE(66084), t100025, uint32_t(8)); }); });
(void)({ const Value t100028 = p_51405; ({ const Value t100029[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5668)}; invoke(t100028, NM(349), SITE(66085), t100029, uint32_t(4)); }); });
return undefined;
}
// back 2615
Value w7241(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value SANS3_51182 = c.fn->held_()[1]; const Value U2_51179 = c.fn->held_()[2];  Value p_51820 = c[0]; Value S44_51821 = c[1]; Value D11_51822 = c[2]; 
Value W9_51823 = TX(5881);
(void)({ const Value t101072 = p_51820; ({ const Value t101073[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t101074 = p_51820; ({ const Value t101075[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5882), TX(5721), TX(5571)}; invoke(t101074, NM(335), SITE(66699), t101075, uint32_t(7)); }); }), TX(5883), Value(1.4)}; invoke(t101072, NM(476), SITE(66700), t101073, uint32_t(8)); }); });
for (Walk t101076(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t101076.next();) { const Value t101077 = listOf(t101076.now()); Value a2_51824 = element(t101077, 0.0); Value b_51825 = element(t101077, 1.0);
{
(void)({ const Value t101078 = p_51820; ({ const Value t101079[] = {a2_51824, b_51825, Value(4.4), TX(5884)}; invoke(t101078, NM(349), SITE(66701), t101079, uint32_t(4)); }); });
(void)({ const Value t101080 = p_51820; ({ const Value t101081[] = {Value((num(a2_51824) - 0.6)), Value((num(b_51825) - 0.8)), Value(2.6), TX(5730)}; invoke(t101080, NM(349), SITE(66702), t101081, uint32_t(4)); }); });
}
}
(void)({ const Value t101082 = p_51820; ({ const Value t101083[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t101084 = p_51820; ({ const Value t101085[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4379), TX(5885)}; invoke(t101084, NM(335), SITE(66703), t101085, uint32_t(6)); }); })}; invoke(t101082, NM(349), SITE(66704), t101083, uint32_t(4)); }); });
(void)({ const Value t101086 = p_51820; ({ const Value t101087[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5513)}; invoke(t101086, NM(349), SITE(66705), t101087, uint32_t(4)); }); });
(void)({ const Value t101088 = p_51820; ({ const Value t101089[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(676), TX(5886)}; invoke(t101088, NM(914), SITE(66706), t101089, uint32_t(5)); }); });
(void)({ const Value t101090 = p_51820; ({ const Value t101091[] = {S44_51821, Value(85.0), made(SHAPE(1324), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_51823, W9_51823, TX(5887)}), Value(5.0), TX(5791)})}; invoke(t101090, NM(2732), SITE(66707), t101091, uint32_t(3)); }); });
(void)({ const Value t101092 = p_51820; ({ const Value t101093[] = {S44_51821, Value(60.0), Value(16.0), W9_51823, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.54), Value(0.13), Value(1.0)}), TX(5888)})}; invoke(t101092, NM(2733), SITE(66708), t101093, uint32_t(5)); }); });
(void)({ const Value t101094 = p_51820; ({ const Value t101095[] = {add(TX(5777), get(S44_51821, NM(2734), SITE(66709))), Value((-48.0)), Value(34.0), Value(7.4), TX(5889), made(SHAPE(1299), {Value(56.0)})}; invoke(t101094, NM(440), SITE(66710), t101095, uint32_t(6)); }); });
for (Walk t101096(listed({listed({Value((-49.0)), TX(4145), listed({TX(10), TX(5890), TX(4582)})}), listed({Value(47.0), TX(5491), listed({TX(4342), TX(5891), TX(5892)})})})); t101096.next();) { const Value t101097 = listOf(t101096.now()); Value y_51826 = element(t101097, 0.0); Value s2_51827 = element(t101097, 1.0); Value l_51828 = element(t101097, 2.0);
{
(void)({ const Value t101098 = p_51820; ({ const Value t101099[] = {Value(106.0), y_51826, Value(44.0), ({ const Value t101100 = p_51820; ({ const Value t101101[] = {Value(0.0), Value((num(y_51826) - 44.0)), Value(0.0), add(y_51826, Value(44.0)), TX(4379), TX(5885)}; invoke(t101100, NM(335), SITE(66711), t101101, uint32_t(6)); }); })}; invoke(t101098, NM(349), SITE(66712), t101099, uint32_t(4)); }); });
(void)({ const Value t101102 = p_51820; ({ const Value t101103[] = {Value(106.0), y_51826, Value(41.4), TX(5513)}; invoke(t101102, NM(349), SITE(66713), t101103, uint32_t(4)); }); });
(void)({ const Value t101104 = p_51820; ({ const Value t101105[] = {Value(106.0), y_51826, Value(40.0), TX(676), TX(5886)}; invoke(t101104, NM(914), SITE(66714), t101105, uint32_t(5)); }); });
{ double k_51829 = 0.0;
for (; (k_51829 <= 8.0); (k_51829 = (k_51829 + 1.0))) {
{
Value w_51830 = ({ const Value t101107[] = {Value(((-120.0) + (30.0 * k_51829)))}; call(clk2_51168, undefined, t101107, uint32_t(1)); }); double c2_51831 = std::cos(num(w_51830)); double q2_51832 = std::sin(num(w_51830)); bool b_51833 = (Jmod(k_51829, 4.0) == 0.0);
(void)({ const Value t101108 = p_51820; ({ const Value t101109[] = {W9_51823, Value((b_51833 ? 2.2 : 1.1)), Value((106.0 + (c2_51831 * 37.0))), add(y_51826, Value((q2_51832 * 37.0))), Value((106.0 + (c2_51831 * (b_51833 ? 30.0 : 33.0)))), add(y_51826, Value((q2_51832 * (b_51833 ? 30.0 : 33.0))))}; invoke(t101108, NM(49), SITE(66715), t101109, uint32_t(6)); }); });
if (b_51833) {
(void)({ const Value t101110 = p_51820; ({ const Value t101111[] = {Value(toStr(Value(Jround(num(element(l_51828, (k_51829 / 4.0))))))), Value((106.0 + (c2_51831 * 20.0))), ({ Value t101112 = add(y_51826, Value((q2_51832 * 20.0))); add(t101112, Value(((k_51829 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_51823, ({ Obj* t101113 = object(2); copyInto(t101113, SANS3_51182); t101113->put(NM(1960), Value(17.0)); Value{t101113}; })}; invoke(t101110, NM(2731), SITE(66716), t101111, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101114 = p_51820; ({ const Value t101115[] = {s2_51827, Value(106.0), add(y_51826, Value(25.0)), Value(6.4), TX(5889), made(SHAPE(1309), {Value(5.0), Value(30.0)})}; invoke(t101114, NM(440), SITE(66717), t101115, uint32_t(6)); }); });
}
}
(void)({ const Value t101116 = p_51820; ({ const Value t101117[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5893), TX(5894), Value(0.7)}; invoke(t101116, NM(154), SITE(66718), t101117, uint32_t(8)); }); });
if (!truthy(get(p_51820, NM(2334), SITE(66719)))) {
(void)({ const Value t101118 = p_51820; ({ const Value t101119[] = {TX(5894), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t101118, NM(49), SITE(66720), t101119, uint32_t(6)); }); });
}
if (!truthy(get(p_51820, NM(2334), SITE(66721)))) {
(void)({ const Value t101120 = p_51820; ({ const Value t101121[] = {get(U2_51179, NM(126), SITE(66722)), Value((-23.0)), Value(61.0), Value(5.4), TX(5895), made(SHAPE(1309), {Value(5.0), Value(13.0)})}; invoke(t101120, NM(440), SITE(66723), t101121, uint32_t(6)); }); });
}
return undefined;
}
// back 3642
Value w7332(const Call& c) { (void)c;   const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1];  Value p_52480 = c[0]; Value S44_52481 = c[1]; Value D11_52482 = c[2]; 
Value I2_52483 = TX(1894); Value st6_52484 = made(SHAPE(1269), {Value(0.58), Value(0.15), Value(1.0)}); Value x_52485 = get(p_52480, NM(7), SITE(67616));
(void)({ const Value t102669 = p_52480; ({ const Value t102670[] = {row({-138.0, 64.0, -128.0, -84.0, 130.0, -74.0, 150.0, 40.0, 120.0, 70.0}), listed({Value(14.0), Value(30.0), Value(30.0), Value(20.0), Value(10.0)}), TX(676), TX(5513), Value(1.2)}; invoke(t102669, NM(581), SITE(67617), t102670, uint32_t(5)); }); });
Value bar4_52486 = row({-164.0, 62.0, -96.0, 66.0, -46.0, 90.0, 46.0, 90.0, 96.0, 66.0, 164.0, 62.0});
(void)({ const Value t102671 = TX(225); set(x_52485, NM(303), t102671, SITE(67618)); t102671; });
for (Walk t102672(listed({listed({Value(17.0), TX(5523), Value(0.0)}), listed({Value(14.4), ({ const Value t102674 = p_52480; ({ const Value t102675[] = {Value(0.0), Value(54.0), Value(0.0), Value(98.0), TX(6004), TX(661), TX(6120)}; invoke(t102674, NM(335), SITE(67619), t102675, uint32_t(7)); }); }), Value(0.0)}), listed({Value(3.0), TX(4807), Value((-3.4))})})); t102672.next();) { const Value t102673 = listOf(t102672.now()); Value w_52487 = element(t102673, 0.0); Value c2_52488 = element(t102673, 1.0); Value o_52489 = element(t102673, 2.0);
{
(void)({ const Value t102676 = c2_52488; set(x_52485, NM(289), t102676, SITE(67620)); t102676; });
(void)({ const Value t102677 = w_52487; set(x_52485, NM(290), t102677, SITE(67621)); t102677; });
(void)({ const Value t102678 = x_52485; invoke(t102678, NM(119), SITE(67622), nullptr, uint32_t(0)); });
{ double i_52490 = 0.0;
for (; ({ double t102680 = i_52490; less(Value(t102680), lengthOf(bar4_52486, SITE(67623)), 0); }); (void)(i_52490 = (i_52490 + 2.0))) {
(void)({ const Value t102681 = x_52485; ({ const Value t102682[] = {element(bar4_52486, i_52490), add(element(bar4_52486, (i_52490 + 1.0)), o_52489)}; invoke(t102681, NM(276), SITE(67624), t102682, uint32_t(2)); }); });
} }
if (!truthy(get(p_52480, NM(66), SITE(67625)))) {
(void)({ const Value t102683 = x_52485; invoke(t102683, NM(291), SITE(67626), nullptr, uint32_t(0)); });
}
}
}
for (Walk t102684(listed({listed({Value((-66.0)), Value((-12.0)), Value(84.0)}), listed({Value(84.0), Value(2.0), Value(67.0)})})); t102684.next();) { const Value t102685 = listOf(t102684.now()); Value X_52491 = element(t102685, 0.0); Value Y_52492 = element(t102685, 1.0); Value r4_52493 = element(t102685, 2.0);
{
(void)({ const Value t102686 = p_52480; ({ const Value t102687[] = {X_52491, Y_52492, r4_52493, TX(5513)}; invoke(t102686, NM(349), SITE(67627), t102687, uint32_t(4)); }); });
(void)({ const Value t102688 = p_52480; ({ const Value t102689[] = {X_52491, Y_52492, Value((num(r4_52493) - 1.2)), ({ const Value t102690 = p_52480; ({ const Value t102691[] = {Value(0.0), Value((num(Y_52492) - num(r4_52493))), Value(0.0), add(Y_52492, r4_52493), TX(5899), TX(5786), TX(5769)}; invoke(t102690, NM(335), SITE(67628), t102691, uint32_t(7)); }); })}; invoke(t102688, NM(349), SITE(67629), t102689, uint32_t(4)); }); });
(void)({ const Value t102692 = p_52480; ({ const Value t102693[] = {X_52491, Y_52492, Value((num(r4_52493) - 7.0)), TX(5547)}; invoke(t102692, NM(349), SITE(67630), t102693, uint32_t(4)); }); });
}
}
(void)({ const Value t102694 = p_52480; ({ const Value t102695[] = {Value((-66.0)), Value((-12.0)), Value(75.0), TX(6121), TX(6122)}; invoke(t102694, NM(914), SITE(67631), t102695, uint32_t(5)); }); });
(void)({ const Value t102696[] = {p_52480, Value((-66.0)), Value((-12.0)), Value(73.0), Value(220.0), made(SHAPE(1336), {Value((-140.0)), Value(140.0), Value(20.0), Value(11.0), st6_52484, I2_52483, listed({Value(0.15), Value(0.09)}), listed({Value(2.8), Value(1.5)}), Value(0.7), Value(0.36)})}; call(figured_51198, undefined, t102696, uint32_t(6)); });
(void)({ const Value t102697 = p_52480; ({ const Value t102698[] = {get(U2_51179, NM(126), SITE(67632)), Value((-66.0)), Value((-36.0)), Value(8.0), TX(4832)}; invoke(t102697, NM(440), SITE(67633), t102698, uint32_t(5)); }); });
(void)({ const Value t102699 = p_52480; ({ const Value t102700[] = {Value(84.0), Value(2.0), Value(59.0), TX(408), TX(5523)}; invoke(t102699, NM(914), SITE(67634), t102700, uint32_t(5)); }); });
(void)({ const Value t102701 = p_52480; ({ const Value t102702[] = {S44_52481, get(S44_52481, NM(24), SITE(67635)), get(S44_52481, NM(130), SITE(67636)), Value(50.0), Value(4.0), TX(6062)}; invoke(t102701, NM(1112), SITE(67637), t102702, uint32_t(6)); }); });
(void)({ const Value t102703 = p_52480; ({ const Value t102704[] = {S44_52481, Value(56.0), made(SHAPE(1298), {listed({Value(9.0), Value(5.4), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5477), TX(6123), TX(6123)})})}; invoke(t102703, NM(2732), SITE(67638), t102704, uint32_t(3)); }); });
(void)({ const Value t102705 = p_52480; ({ const Value t102706[] = {S44_52481, Value(38.5), Value(11.0), TX(5477), made(SHAPE(1296), {st6_52484, TX(5791)})}; invoke(t102705, NM(2733), SITE(67639), t102706, uint32_t(5)); }); });
(void)({ const Value t102707 = p_52480; ({ const Value t102708[] = {add(TX(5777), get(S44_52481, NM(2734), SITE(67640))), Value(84.0), Value((-15.0)), Value(6.4), TX(6124), made(SHAPE(1299), {Value(44.0)})}; invoke(t102707, NM(440), SITE(67641), t102708, uint32_t(6)); }); });
(void)({ const Value t102709 = p_52480; ({ const Value t102710[] = {Value((-31.0)), Value(76.0), Value(62.0), Value(22.0), Value(4.0), ({ const Value t102711 = p_52480; ({ const Value t102712[] = {Value(0.0), Value(76.0), Value(0.0), Value(98.0), TX(5871), TX(676)}; invoke(t102711, NM(335), SITE(67642), t102712, uint32_t(6)); }); }), TX(5513), Value(1.2)}; invoke(t102709, NM(476), SITE(67643), t102710, uint32_t(8)); }); });
for (Walk t102713(listed({Value((-23.0)), Value(23.0)})); t102713.next();) { Value X_52494 = t102713.now();
{
(void)({ const Value t102714 = p_52480; ({ const Value t102715[] = {X_52494, Value(87.0), Value(4.2), TX(6125)}; invoke(t102714, NM(349), SITE(67644), t102715, uint32_t(4)); }); });
(void)({ const Value t102716 = p_52480; ({ const Value t102717[] = {X_52494, Value(87.0), Value(2.0), TX(5523)}; invoke(t102716, NM(349), SITE(67645), t102717, uint32_t(4)); }); });
}
}
return undefined;
}
// function 4696
Value w7381(const Call& c) { (void)c;   const Value g_52799 = c.fn->held_()[0]; const Value s2_52798 = c.fn->held_()[1];  Value c2_52800 = c[0]; Value i_52801 = c[1]; 
return ({ const Value t103241 = g_52799; ({ const Value t103242[] = {Value((num(i_52801) / (num(lengthOf(s2_52798, SITE(67995))) - 1.0))), c2_52800}; invoke(t103241, NM(45), SITE(67996), t103242, uint32_t(2)); }); });
}
// lin 4973
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_53036 = c[0]; Value y02_53037 = c[1]; Value x12_53038 = c[2]; Value y12_53039 = c[3]; Value s2_53040 = restArgs(c, 4); 
Value g_53041 = ({ Arr* t103663 = array(5); t103663->push(x02_53036); t103663->push(y02_53037); t103663->push(x12_53038); t103663->push(y12_53039); spread(t103663, s2_53040); const Value t103663r = call(superGet(HOMECLASS, NM(335), false, self), self, t103663->a, uint32_t(t103663->n)); keep(t103663); t103663r; });
Value h4_53042 = ({ const Value t103664[] = {element(s2_53040, 0.0)}; call(G.hue_149, undefined, t103664, uint32_t(1)); });
if (truthy(({ const Value t103665 = self; ({ const Value t103666[] = {element(s2_53040, 0.0)}; invoke(t103665, NM(1744), SITE(68275), t103666, uint32_t(1)); }); }))) {
(void)({ const Value t103667 = g_53041; set(self, NM(2756), t103667, SITE(68276)); t103667; });
} else {
if ((less(get(h4_53042, NM(117), SITE(68277)), Value(0.9), 1) && (({ Value t103668 = get(h4_53042, NM(61), SITE(68278)); (num(t103668) - num(get(h4_53042, NM(129), SITE(68279)))); }) > 6.0))) {
(void)({ const Value t103669 = g_53041; set(self, NM(931), t103669, SITE(68280)); t103669; });
}
}
return g_53041;
}
// pos 5627
Value w7480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53293 = c[0]; Value r4_53294 = c[1]; 
Value f3_53295 = ({ const Value t104668[] = {Value((num(r4_53294) / num(get(S44_53293, NM(130), SITE(68915)))))}; call(G.clamp2_136, undefined, t104668, uint32_t(1)); });
return listed({({ const Value t104669 = self; ({ const Value t104670[] = {f3_53295}; invoke(t104669, NM(477), SITE(68916), t104670, uint32_t(1)); }); }), ({ Value t104674 = add(({ const Value t104671 = self; ({ const Value t104672[] = {f3_53295}; invoke(t104671, NM(13), SITE(68917), t104672, uint32_t(1)); }); }), Value(12.0)); add(t104674, Value((9.0 * num(({ const Value t104673[] = {Value((num(f3_53295) * 3.0))}; call(G.clamp2_136, undefined, t104673, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// wing 6022
Value w7510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53467 = c[0]; Value m3_53468 = c[1]; Value f0_53469 = c[2]; Value f1_53470 = c[3]; Value c2_53471 = c[4]; 
if (less(f1_53470, f0_53469, 2)) {
return undefined;
}
Value x_53472 = get(p_53467, NM(7), SITE(69271)); double n3_53473 = Jmax(2.0, std::ceil(((num(f1_53470) - num(f0_53469)) * 22.0)));
(void)({ const Value t105232 = x_53472; invoke(t105232, NM(119), SITE(69272), nullptr, uint32_t(0)); });
{ double i_53474 = 0.0;
for (; (i_53474 <= n3_53473); (i_53474 = (i_53474 + 1.0))) {
{
const Value t105237 = listOf(({ const Value t105234 = self; ({ const Value t105235[] = {({ const Value t105236[] = {f0_53469, f1_53470, Value((i_53474 / n3_53473))}; call(G.mix_138, undefined, t105236, uint32_t(3)); }), m3_53468}; invoke(t105234, NM(81), SITE(69273), t105235, uint32_t(2)); }); })); Value a2_53475 = element(t105237, 0.0); Value b_53476 = element(t105237, 1.0);
(void)({ const Value t105238 = x_53472; ({ const Value t105239[] = {a2_53475, b_53476}; invoke(t105238, NM(276), SITE(69274), t105239, uint32_t(2)); }); });
}
} }
{ double i_53477 = n3_53473;
for (; (i_53477 >= 0.0); (i_53477 = (i_53477 - 1.0))) {
{
Value f3_53478 = ({ const Value t105241[] = {f0_53469, f1_53470, Value((i_53477 / n3_53473))}; call(G.mix_138, undefined, t105241, uint32_t(3)); }); const Value t105244 = listOf(({ const Value t105242 = self; ({ const Value t105243[] = {f3_53478, m3_53468}; invoke(t105242, NM(81), SITE(69275), t105243, uint32_t(2)); }); })); Value a2_53479 = element(t105244, 0.0); Value b_53480 = element(t105244, 1.0);
(void)({ const Value t105245 = x_53472; ({ const Value t105246[] = {add(a2_53479, Value((num(m3_53468) * 5.0))), ({ Value t105247 = add(b_53480, Value(7.0)); add(t105247, Value((num(f3_53478) * 20.0))); })}; invoke(t105245, NM(276), SITE(69276), t105246, uint32_t(2)); }); });
}
} }
(void)({ const Value t105248 = x_53472; invoke(t105248, NM(277), SITE(69277), nullptr, uint32_t(0)); });
(void)({ const Value t105249 = c2_53471; set(x_53472, NM(27), t105249, SITE(69278)); t105249; });
(void)({ const Value t105250 = x_53472; invoke(t105250, NM(204), SITE(69279), nullptr, uint32_t(0)); });
return undefined;
}
// live 6338
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value p_53625 = c[0]; Value S44_53626 = c[1]; Value D11_53627 = c[2]; Value v_53628 = c[3]; 
Value t_53629 = get(v_53628, NM(174), SITE(69565));
(void)({ const Value t105694 = listed({({ const Value t105689[] = {t_53629, D11_53627}; call(G.press_158, undefined, t105689, uint32_t(2)); }), ({ const Value t105690[] = {t_53629}; call(G.oilP_154, undefined, t105690, uint32_t(1)); }), ({ const Value t105691[] = {t_53629}; call(G.volt_159, undefined, t105691, uint32_t(1)); }), ({ const Value t105692[] = {t_53629}; call(G.water_156, undefined, t105692, uint32_t(1)); }), ({ const Value t105693[] = {t_53629, D11_53627}; call(G.fuel_157, undefined, t105693, uint32_t(2)); })}); ({ const Value t105695[] = {Value(function(w7542, "", 2, {p_53625}, 2))}; invoke(t105694, NM(21), SITE(69566), t105695, uint32_t(1)); }); });
(void)({ const Value t105696 = p_53625; ({ const Value t105697[] = {get(v_53628, NM(38), SITE(69567)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t105698 = v_53628; ({ const Value t105699[] = {TX(6013), TX(6393)}; invoke(t105698, NM(190), SITE(69568), t105699, uint32_t(2)); }); }), ({ Obj* t105700 = object(2); copyInto(t105700, G.SANS_166); t105700->put(NM(1960), Value(15.0)); Value{t105700}; })}; invoke(t105696, NM(2731), SITE(69569), t105697, uint32_t(6)); }); });
(void)({ const Value t105701 = p_53625; ({ const Value t105702[] = {get(v_53628, NM(1110), SITE(69570)), Value(1.0), Value(68.8), Value(10.5), TX(6013), ({ Obj* t105703 = object(2); copyInto(t105703, G.SANS_166); t105703->put(NM(1960), Value(21.0)); Value{t105703}; })}; invoke(t105701, NM(2731), SITE(69571), t105702, uint32_t(6)); }); });
(void)({ const Value t105704 = p_53625; ({ const Value t105705[] = {get(v_53628, NM(2739), SITE(69572)), Value(24.0), Value(69.2), Value(6.0), TX(6391), made(SHAPE(1299), {Value(19.0)})}; invoke(t105704, NM(39), SITE(69573), t105705, uint32_t(6)); }); });
(void)({ const Value t105706 = p_53625; ({ const Value t105707[] = {Value(0.0), Value(4.0), ({ const Value t105708 = p_53625; ({ const Value t105709[] = {S44_53626, get(v_53628, NM(0), SITE(69574))}; invoke(t105708, NM(1502), SITE(69575), t105709, uint32_t(2)); }); }), TX(5533), Value(47.0), Value(4.4), TX(5558), Value(9.0)}; invoke(t105706, NM(1512), SITE(69576), t105707, uint32_t(8)); }); });
(void)({ const Value t105710 = p_53625; ({ const Value t105711[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t105712 = p_53625; ({ const Value t105713[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t105712, NM(312), SITE(69577), t105713, uint32_t(3)); }); })}; invoke(t105710, NM(349), SITE(69578), t105711, uint32_t(4)); }); });
return undefined;
}
// pos 6670
Value w7586(const Call& c) { (void)c; Value self = c.self;    Value S44_53787 = c[0]; Value r4_53788 = c[1]; Value now4_53789 = c[2]; 
const Value t106187 = listOf(({ const Value t106185 = self; ({ const Value t106186[] = {S44_53787, r4_53788, now4_53789}; invoke(t106185, NM(560), SITE(69896), t106186, uint32_t(3)); }); })); Value a2_53790 = element(t106187, 0.0); Value y_53791 = element(t106187, 1.0);
return ((std::fabs(num(a2_53790)) > 1.3) ? null : listed({Value(6.0), y_53791, Value(1.0), Value(0.0)}));
}
// back 6881
Value w7605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53881 = c[0]; Value S44_53882 = c[1]; 
(void)({ const Value t106488 = p_53881; ({ const Value t106489[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4356), TX(5879), Value(1.4)}; invoke(t106488, NM(476), SITE(70108), t106489, uint32_t(8)); }); });
(void)({ const Value t106490 = p_53881; ({ const Value t106491[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6676), TX(6677)}; invoke(t106490, NM(476), SITE(70109), t106491, uint32_t(7)); }); });
(void)({ const Value t106492 = self; ({ const Value t106493[] = {p_53881, S44_53882, Value(function(w7606, "", 1, {S44_53882}, 2))}; invoke(t106492, NM(275), SITE(70110), t106493, uint32_t(3)); }); });
(void)({ const Value t106494 = p_53881; ({ const Value t106495[] = {S44_53882, Value(104.0), Value(10.5), TX(6678), made(SHAPE(1376), {({ Obj* t106496 = object(2); copyInto(t106496, G.SQUARE_169); t106496->put(NM(174), Value(0.13)); Value{t106496}; }), TX(6631), Value(((({ Value t106497 = get(S44_53882, NM(130), SITE(70111)); (num(t106497) / num(get(S44_53882, NM(2754), SITE(70112)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t106494, NM(2733), SITE(70113), t106495, uint32_t(5)); }); });
(void)({ const Value t106498 = p_53881; ({ const Value t106499[] = {add(TX(5580), get(S44_53882, NM(2734), SITE(70114))), Value(0.0), Value((-23.0)), Value(7.8), TX(6679)}; invoke(t106498, NM(440), SITE(70115), t106499, uint32_t(5)); }); });
(void)({ const Value t106500 = p_53881; ({ const Value t106501[] = {TX(5490), Value((-123.0)), Value(74.0), Value(7.6), TX(6679), made(SHAPE(1377), {Value(0.0)})}; invoke(t106500, NM(440), SITE(70116), t106501, uint32_t(6)); }); });
(void)({ const Value t106502 = p_53881; ({ const Value t106503[] = {TX(5487), Value(18.0), Value(74.0), Value(7.6), TX(6679)}; invoke(t106502, NM(440), SITE(70117), t106503, uint32_t(5)); }); });
(void)({ const Value t106504 = p_53881; ({ const Value t106505[] = {TX(6680), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t106504, NM(49), SITE(70118), t106505, uint32_t(6)); }); });
return undefined;
}
// reel 8569
Value w7788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54833 = c[0]; Value c2_54834 = c[1]; 
Value q2_54835 = get(c2_54834, NM(2784), SITE(72238)); Value s2_54836 = ({ const Value t108622 = Value(toStr(Value(Jmod(std::floor((({ Value t108621 = get(self, NM(474), SITE(72239)); (num(t108621) * num(get(G.U_21, NM(152), SITE(72240)))); }) * 10.0)), 10000.0)))); ({ const Value t108623[] = {Value(4.0), TX(10)}; invoke(t108622, NM(1194), SITE(72241), t108623, uint32_t(2)); }); }); double w_54837 = (num(get(q2_54835, NM(140), SITE(72242))) * 0.92); double X_54838 = (num(get(c2_54834, NM(7), SITE(72243))) - (w_54837 * 2.0));
(void)({ const Value t108624 = p_54833; ({ const Value t108625[] = {Value((X_54838 - (w_54837 * 0.12))), Value(({ Value t108626 = get(q2_54835, NM(8), SITE(72244)); (num(t108626) - (num(get(q2_54835, NM(140), SITE(72245))) * 0.72)); })), Value((w_54837 * 4.24)), Value((num(get(q2_54835, NM(140), SITE(72246))) * 1.44)), element(get(q2_54835, NM(178), SITE(72247)), 0.0)}; invoke(t108624, NM(120), SITE(72248), t108625, uint32_t(5)); }); });
(void)({ const Value t108627 = p_54833; ({ const Value t108628[] = {Value((X_54838 + (w_54837 * 3.0))), Value(({ Value t108629 = get(q2_54835, NM(8), SITE(72249)); (num(t108629) - (num(get(q2_54835, NM(140), SITE(72250))) * 0.72)); })), Value((w_54837 * 1.1)), Value((num(get(q2_54835, NM(140), SITE(72251))) * 1.44)), element(get(q2_54835, NM(178), SITE(72252)), 2.0)}; invoke(t108627, NM(120), SITE(72253), t108628, uint32_t(5)); }); });
{ double i_54839 = 0.0;
for (; (i_54839 < 4.0); (i_54839 = (i_54839 + 1.0))) {
(void)({ const Value t108631 = p_54833; ({ const Value t108632[] = {element(s2_54836, i_54839), Value((X_54838 + (w_54837 * (i_54839 + 0.5)))), get(q2_54835, NM(8), SITE(72254)), get(q2_54835, NM(140), SITE(72255)), element(get(q2_54835, NM(178), SITE(72256)), 1.0), G.DIN2_199}; invoke(t108631, NM(2664), SITE(72257), t108632, uint32_t(6)); }); });
} }
return undefined;
}
// constructor 9731
Value w7903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109493 = null; set(self, NM(152), t109493, SITE(72924)); t109493; });
(void)({ const Value t109494 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(876), t109494, SITE(72925)); t109494; });
(void)({ const Value t109495 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(365), t109495, SITE(72926)); t109495; });
(void)({ const Value t109496 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(207), t109496, SITE(72927)); t109496; });
(void)({ const Value t109497 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(529), t109497, SITE(72928)); t109497; });
(void)({ const Value t109498 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(846), t109498, SITE(72929)); t109498; });
(void)({ const Value t109499 = Value(array()); set(self, NM(117), t109499, SITE(72930)); t109499; });
(void)({ const Value t109500 = self; invoke(t109500, NM(2858), SITE(72931), nullptr, uint32_t(0)); });
return self;
}
// end 10738
Value w8001(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55818 = c[0]; Value w_55819 = c[1]; Value h4_55820 = c[2]; 
(void)({ const Value t110704 = P15_55818; ({ const Value t110705[] = {({ const Value t110706[] = {Value((-4.0)), Value((-4.0)), add(w_55819, Value(4.0)), add(h4_55820, Value(4.0))}; call(G.bx_400, undefined, t110706, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t110704, NM(116), SITE(73781), t110705, uint32_t(2)); }); });
Value d_55821 = ({ const Value t110707[] = {Value((num(w_55819) / 2.0)), Value((num(h4_55820) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_401, undefined, t110707, uint32_t(4)); });
(void)({ const Value t110708 = P15_55818; ({ const Value t110709[] = {d_55821, G.HOG_408}; invoke(t110708, NM(116), SITE(73782), t110709, uint32_t(2)); }); });
(void)({ const Value t110710 = P15_55818; ({ const Value t110711[] = {d_55821, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t110710, NM(127), SITE(73783), t110711, uint32_t(4)); }); });
(void)({ const Value t110712 = P15_55818; ({ const Value t110713[] = {glue({TX(89), Value((num(w_55819) / 2.0)), TX(6908), Value((num(w_55819) / 2.0)), TX(6909)}), Value(1.6), TX(70), Value(0.4)}; invoke(t110712, NM(117), SITE(73784), t110713, uint32_t(4)); }); });
(void)({ const Value t110714 = P15_55818; ({ const Value t110715[] = {glue({TX(89), Value((num(w_55819) / 2.0)), TX(6910)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t110714, NM(117), SITE(73785), t110715, uint32_t(4)); }); });
{ double e_55822 = 1.0;
for (; (e_55822 < 4.0); (e_55822 = (e_55822 + 1.0))) {
(void)({ const Value t110717 = P15_55818; ({ const Value t110718[] = {glue({TX(89), Value(((num(w_55819) * e_55822) / 4.0)), TX(6911), Value(((num(w_55819) * e_55822) / 4.0)), TX(1), add(h4_55820, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110717, NM(117), SITE(73786), t110718, uint32_t(4)); }); });
} }
(void)({ const Value t110719 = P15_55818; ({ const Value t110720[] = {glue({TX(122), Value((num(h4_55820) * 0.5)), TX(69), w_55819, TX(1), Value((num(h4_55820) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t110719, NM(117), SITE(73787), t110720, uint32_t(4)); }); });
(void)({ const Value t110721 = P15_55818; ({ const Value t110722[] = {({ const Value t110723[] = {Value((num(w_55819) / 2.0)), Value((num(h4_55820) / 2.0)), Value(((num(w_55819) / 2.0) - 1.6)), Value(((num(h4_55820) / 2.0) - 1.6))}; call(G.ov_401, undefined, t110723, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110721, NM(117), SITE(73788), t110722, uint32_t(4)); }); });
return undefined;
}
// has 10773
Value w8009(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_55842 = c[0]; 
return Value(!!truthy(element(G.PICS_409, kind3_55842)));
}
// lamps 11073
Value w8033(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55980 = c[0]; Value x_55981 = c[1]; Value y_55982 = c[2]; Value w_55983 = c[3]; Value h4_55984 = c[4]; 
(void)({ const Value t110853 = P15_55980; ({ const Value t110854[] = {({ const Value t110855[] = {Value((num(x_55981) - 1.4)), Value((num(y_55982) - 1.4)), add(add(x_55981, w_55983), Value(1.4)), add(add(y_55982, h4_55984), Value(1.4))}; call(G.bx2_415, undefined, t110855, uint32_t(4)); }), TX(116)}; invoke(t110853, NM(129), SITE(73830), t110854, uint32_t(2)); }); });
(void)({ const Value t110856 = P15_55980; ({ const Value t110857[] = {TX(60), ({ const Value t110858[] = {x_55981, add(y_55982, Value((num(h4_55984) * 0.34))), add(x_55981, w_55983), add(y_55982, h4_55984)}; call(G.bx2_415, undefined, t110858, uint32_t(4)); })}; invoke(t110856, NM(133), SITE(73831), t110857, uint32_t(2)); }); });
(void)({ const Value t110859 = P15_55980; ({ const Value t110860[] = {TX(143), ({ const Value t110861[] = {x_55981, y_55982, add(x_55981, w_55983), add(y_55982, Value((num(h4_55984) * 0.3)))}; call(G.bx2_415, undefined, t110861, uint32_t(4)); })}; invoke(t110859, NM(133), SITE(73832), t110860, uint32_t(2)); }); });
return undefined;
}
// lid 11895
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56218 = c[0]; 
(void)({ const Value t111608 = P15_56218; ({ const Value t111609[] = {({ const Value t111610[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111610, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111608, NM(127), SITE(74044), t111609, uint32_t(4)); }); });
return undefined;
}
// nose 12316
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56303 = c[0]; 
(void)({ const Value t112030 = P15_56303; ({ const Value t112031[] = {({ const Value t112032[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx3_445, undefined, t112032, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t112030, NM(116), SITE(74176), t112031, uint32_t(3)); }); });
Value c2_56304 = ({ const Value t112033[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112033, uint32_t(8)); });
(void)({ const Value t112034 = P15_56303; ({ const Value t112035[] = {c2_56304, TX(120)}; invoke(t112034, NM(116), SITE(74177), t112035, uint32_t(2)); }); });
(void)({ const Value t112036 = P15_56303; ({ const Value t112037[] = {c2_56304, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112036, NM(127), SITE(74178), t112037, uint32_t(4)); }); });
(void)({ const Value t112038 = P15_56303; ({ const Value t112039[] = {c2_56304, Value(0.6), TX(123), Value(0.6)}; invoke(t112038, NM(117), SITE(74179), t112039, uint32_t(4)); }); });
Value a2_56305 = ({ const Value t112040[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t112040, uint32_t(7)); });
(void)({ const Value t112041 = P15_56303; ({ const Value t112042[] = {a2_56305, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.14), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112041, NM(127), SITE(74180), t112042, uint32_t(4)); }); });
(void)({ const Value t112043 = P15_56303; ({ const Value t112044[] = {({ const Value t112045[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_447, undefined, t112045, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.25)})})}; invoke(t112043, NM(127), SITE(74181), t112044, uint32_t(4)); }); });
(void)({ const Value t112046 = P15_56303; ({ const Value t112047[] = {a2_56305, Value(0.5), TX(123), Value(0.5)}; invoke(t112046, NM(117), SITE(74182), t112047, uint32_t(4)); }); });
(void)({ const Value t112048[] = {P15_56303, ({ const Value t112049[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx3_445, undefined, t112049, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one_488, undefined, t112048, uint32_t(5)); });
(void)f115(P15_56303, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t112050 = P15_56303; ({ const Value t112051[] = {({ const Value t112052[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112052, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112050, NM(127), SITE(74183), t112051, uint32_t(4)); }); });
(void)({ const Value t112053[] = {P15_56303, Value(90.0)}; call(G.vanface_498, undefined, t112053, uint32_t(2)); });
(void)({ const Value t112054[] = {P15_56303, ({ const Value t112055[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112055, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112054, uint32_t(4)); });
(void)({ const Value t112056[] = {P15_56303, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112056, uint32_t(9)); });
(void)({ const Value t112057[] = {P15_56303, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7226, undefined, t112057, uint32_t(7)); });
(void)({ const Value t112058[] = {P15_56303, Value(56.0), TX(121)}; call(G.plate_7227, undefined, t112058, uint32_t(3)); });
(void)({ const Value t112059 = P15_56303; ({ const Value t112060[] = {({ const Value t112061[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx3_445, undefined, t112061, uint32_t(5)); }), TX(149)}; invoke(t112059, NM(129), SITE(74184), t112060, uint32_t(2)); }); });
return undefined;
}
// back 12681
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56366 = c[0]; 
Value g_56367 = ({ const Value t112508[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112508, uint32_t(7)); });
(void)({ const Value t112509[] = {P15_56366, g_56367, Value(224.0), Value(326.0), Value(3.0)}; call(G.one_488, undefined, t112509, uint32_t(5)); });
(void)({ const Value t112510 = P15_56366; ({ const Value t112511[] = {({ const Value t112512[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_447, undefined, t112512, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t112510, NM(117), SITE(74307), t112511, uint32_t(4)); }); });
(void)({ const Value t112513[] = {P15_56366, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_508, undefined, t112513, uint32_t(6)); });
(void)({ const Value t112514[] = {P15_56366, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_508, undefined, t112514, uint32_t(6)); });
(void)({ const Value t112515 = P15_56366; ({ const Value t112516[] = {TX(7023), Value(0.5), TX(123), Value(0.4)}; invoke(t112515, NM(117), SITE(74308), t112516, uint32_t(4)); }); });
(void)({ const Value t112517 = P15_56366; ({ const Value t112518[] = {({ const Value t112519[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_447, undefined, t112519, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t112517, NM(116), SITE(74309), t112518, uint32_t(3)); }); });
(void)({ const Value t112520[] = {P15_56366, Value(143.0), TX(121)}; call(G.plate_7227, undefined, t112520, uint32_t(3)); });
(void)({ const Value t112521[] = {P15_56366, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(7024), Value(true), Value(4.0), TX(119)}; call(G.lam_7223, undefined, t112521, uint32_t(6)); });
(void)({ const Value t112522[] = {P15_56366, Value(44.0), Value(72.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7226, undefined, t112522, uint32_t(7)); });
(void)({ const Value t112523 = P15_56366; ({ const Value t112524[] = {({ const Value t112525[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t112525, uint32_t(5)); }), TX(6943)}; invoke(t112523, NM(129), SITE(74310), t112524, uint32_t(2)); }); });
(void)({ const Value t112526 = P15_56366; ({ const Value t112527[] = {TX(287), ({ const Value t112528[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx3_445, undefined, t112528, uint32_t(5)); })}; invoke(t112526, NM(133), SITE(74311), t112527, uint32_t(2)); }); });
(void)({ const Value t112529 = P15_56366; ({ const Value t112530[] = {({ const Value t112531[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx3_445, undefined, t112531, uint32_t(5)); }), TX(59)}; invoke(t112529, NM(129), SITE(74312), t112530, uint32_t(2)); }); });
(void)({ const Value t112532[] = {P15_56366, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe_460, undefined, t112532, uint32_t(4)); });
(void)({ const Value t112533 = P15_56366; ({ const Value t112534[] = {({ const Value t112535[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov3_446, undefined, t112535, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t112533, NM(129), SITE(74313), t112534, uint32_t(3)); }); });
return undefined;
}
// back 12937
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56406 = c[0]; 
(void)({ const Value t112759 = P15_56406; ({ const Value t112760[] = {({ const Value t112761[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t112761, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112759, NM(117), SITE(74379), t112760, uint32_t(4)); }); });
(void)({ const Value t112762 = P15_56406; ({ const Value t112763[] = {({ const Value t112764[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx3_445, undefined, t112764, uint32_t(5)); }), TX(119)}; invoke(t112762, NM(129), SITE(74380), t112763, uint32_t(2)); }); });
(void)({ const Value t112765[] = {P15_56406, Value(20.0), Value(104.0), Value(36.0), TX(129)}; call(G.spare_491, undefined, t112765, uint32_t(5)); });
(void)({ const Value t112766[] = {P15_56406, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(7036), Value(true), Value(1.2), TX(119)}; call(G.lam_7223, undefined, t112766, uint32_t(6)); });
(void)({ const Value t112767 = P15_56406; ({ const Value t112768[] = {({ const Value t112769[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112769, uint32_t(5)); }), TX(119)}; invoke(t112767, NM(116), SITE(74381), t112768, uint32_t(2)); }); });
(void)({ const Value t112770[] = {P15_56406, Value(92.0), TX(121), Value((-46.0))}; call(G.plate_7227, undefined, t112770, uint32_t(4)); });
(void)({ const Value t112771 = P15_56406; ({ const Value t112772[] = {({ const Value t112773[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t112773, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112771, NM(116), SITE(74382), t112772, uint32_t(3)); }); });
(void)({ const Value t112774 = P15_56406; ({ const Value t112775[] = {TX(7045), Value(2.6), TX(119), Value(1.0)}; invoke(t112774, NM(117), SITE(74383), t112775, uint32_t(4)); }); });
(void)({ const Value t112776[] = {P15_56406, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe_460, undefined, t112776, uint32_t(4)); });
return undefined;
}
// tape 13508
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56483 = c[0]; Value x_56484 = c[1]; Value y02_56485 = c[2]; Value y12_56486 = c[3]; 
{ Value y_56487 = y02_56485;
for (; ({ Value t113394 = y_56487; less(t113394, Value((num(y12_56486) - 14.0)), 0); }); (void)(y_56487 = add(y_56487, Value(24.0)))) {
(void)({ const Value t113395 = P15_56483; ({ const Value t113396[] = {({ const Value t113397[] = {Value((num(x_56484) - 2.0)), y_56487, add(x_56484, Value(2.0)), add(y_56487, Value(16.0))}; call(G.bx3_445, undefined, t113397, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113395, NM(129), SITE(74552), t113396, uint32_t(3)); }); });
} }
{ double q2_56488 = 6.0;
for (; ({ double t113399 = q2_56488; (t113399 < (num(x_56484) - 10.0)); }); (void)(q2_56488 = (q2_56488 + 24.0))) {
(void)({ const Value t113400 = P15_56483; ({ const Value t113401[] = {({ const Value t113402[] = {Value(q2_56488), Value((num(y12_56486) - 4.0)), Value((q2_56488 + 16.0)), y12_56486}; call(G.bx3_445, undefined, t113402, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113400, NM(129), SITE(74553), t113401, uint32_t(3)); }); });
} }
return undefined;
}
// lamps 14249
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56633 = c[0]; 
(void)({ const Value t114127 = P16_56633; ({ const Value t114128[] = {({ const Value t114129[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx3_445, undefined, t114129, uint32_t(5)); }), TX(119)}; invoke(t114127, NM(129), SITE(74784), t114128, uint32_t(2)); }); });
for (Walk t114130(listed({Value(82.0), Value(103.0)})); t114130.next();) { Value x_56634 = t114130.now();
(void)f96(P16_56633, TX(117), x_56634, 105.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114131 = P16_56633; ({ const Value t114132[] = {TX(143), ({ const Value t114133[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx3_445, undefined, t114133, uint32_t(5)); })}; invoke(t114131, NM(133), SITE(74785), t114132, uint32_t(2)); }); });
return undefined;
}
// arm 14945
Value w8344(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56772 = c[0]; Value s2_56773 = c[1]; Value e_56774 = c[2]; Value h4_56775 = c[3]; Value col_56776 = c[4]; Value t114849 = c[5]; if (t114849.undef()) t114849 = Value(10.0); Value w_56777 = t114849; Value t114850 = c[6]; if (t114850.undef()) t114850 = TX(119); Value glove_56778 = t114850; 
if (truthy(({ const Value t114851 = P15_56772; invoke(t114851, NM(200), SITE(75010), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114852 = P15_56772; ({ const Value t114853[] = {glue({TX(89), element(s2_56773, 0.0), TX(1), element(s2_56773, 1.0), TX(69), element(e_56774, 0.0), TX(1), element(e_56774, 1.0), TX(69), element(h4_56775, 0.0), TX(1), element(h4_56775, 1.0)}), w_56777, col_56776, Value(1.0)}; invoke(t114852, NM(128), SITE(75011), t114853, uint32_t(4)); }); });
(void)({ const Value t114854 = P15_56772; ({ const Value t114855[] = {glue({TX(89), ({ Value t114856 = element(s2_56773, 0.0); add(t114856, Value((num(w_56777) * 0.2))); }), TX(1), Value((num(element(s2_56773, 1.0)) - 1.0)), TX(69), ({ Value t114857 = element(e_56774, 0.0); add(t114857, Value((num(w_56777) * 0.2))); }), TX(1), Value((num(element(e_56774, 1.0)) - 1.0)), TX(69), element(h4_56775, 0.0), TX(1), Value(({ Value t114858 = element(h4_56775, 1.0); (num(t114858) - (num(w_56777) * 0.3)); }))}), Value((num(w_56777) * 0.3)), TX(70), Value(0.22)}; invoke(t114854, NM(128), SITE(75012), t114855, uint32_t(4)); }); });
(void)({ const Value t114859 = P15_56772; ({ const Value t114860[] = {({ const Value t114861[] = {element(h4_56775, 0.0), element(h4_56775, 1.0), Value((num(w_56777) * 0.5)), Value((num(w_56777) * 0.46))}; call(G.ov3_446, undefined, t114861, uint32_t(4)); }), glove_56778}; invoke(t114859, NM(129), SITE(75013), t114860, uint32_t(2)); }); });
return undefined;
}
// back 15455
Value w8372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56887 = c[0]; 
(void)({ const Value t115564[] = {P15_56887, TX(60), ({ const Value t115565[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx3_445, undefined, t115565, uint32_t(5)); })}; call(G.strip_564, undefined, t115564, uint32_t(3)); });
(void)({ const Value t115566[] = {P15_56887, TX(143), ({ const Value t115567[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx3_445, undefined, t115567, uint32_t(5)); })}; call(G.strip_564, undefined, t115566, uint32_t(3)); });
(void)({ const Value t115568 = P15_56887; ({ const Value t115569[] = {({ const Value t115570[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115570, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t115568, NM(117), SITE(75314), t115569, uint32_t(4)); }); });
(void)({ const Value t115571 = P15_56887; ({ const Value t115572[] = {({ const Value t115573[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t115573, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115571, NM(116), SITE(75315), t115572, uint32_t(3)); }); });
return undefined;
}
// v 16949
Value f8478(Value q2_57199, Value x_57193, Value z_57195, Value y_57194) { Globals& G = *now_; 
return ({ const Value t117877[] = {add(({ const Value t117882 = ({ const Value t117880 = ({ const Value t117878 = q2_57199; ({ const Value t117879[] = {TX(67)}; invoke(t117878, NM(20), SITE(76065), t117879, uint32_t(1)); }); }); ({ const Value t117881[] = {Value(function(w8479, "", 1, {x_57193, z_57195, y_57194}, 2))}; invoke(t117880, NM(16), SITE(76066), t117881, uint32_t(1)); }); }); ({ const Value t117883[] = {TX(67)}; invoke(t117882, NM(17), SITE(76067), t117883, uint32_t(1)); }); }), TX(7607))}; call(G.s_576, undefined, t117877, uint32_t(1)); });
}
// q2 17252
Value f8488(Value t_57293, Value k_57291) { Globals& G = *now_; 
return ({ const Value t118509[] = {({ const Value t118514 = ({ const Value t118512 = ({ const Value t118510 = t_57293; ({ const Value t118511[] = {TX(67)}; invoke(t118510, NM(20), SITE(76276), t118511, uint32_t(1)); }); }); ({ const Value t118513[] = {Value(function(w8489, "", 1, {k_57291}, 2))}; invoke(t118512, NM(16), SITE(76277), t118513, uint32_t(1)); }); }); ({ const Value t118515[] = {TX(67)}; invoke(t118514, NM(17), SITE(76278), t118515, uint32_t(1)); }); })}; call(G.s_576, undefined, t118509, uint32_t(1)); });
}
// kindsOf 18498
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value i_57586 = c[0]; 
return ({ const Value t120802 = G.kinds_599; const Value t120803 = i_57586; Value t120801 = element(t120802, t120803); if (t120801.none()) { t120801 = ({ const Value t120804 = global(NM(50), SITE(77091)); ({ const Value t120805[] = {({ const Value t120811 = ({ const Value t120809 = ({ const Value t120807 = ({ const Value t120806 = element(G.KIND3_598, i_57586); truthy(t120806) ? t120806 : TX(2); }); ({ const Value t120808[] = {regex(TX(244), "")}; invoke(t120807, NM(20), SITE(77092), t120808, uint32_t(1)); }); }); ({ const Value t120810[] = {global(NM(332), SITE(77093))}; invoke(t120809, NM(70), SITE(77094), t120810, uint32_t(1)); }); }); ({ const Value t120812[] = {Value(function(w8523, "", 1, {i_57586}, 2))}; invoke(t120811, NM(16), SITE(77095), t120812, uint32_t(1)); }); })}; invoke(t120804, NM(1380), SITE(77096), t120805, uint32_t(1)); }); }); put(t120802, t120803, t120801); } t120801; });
}
// bezierCurveTo 18519
Value w8528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57597 = c[0]; Value b_57598 = c[1]; Value c2_57599 = c[2]; Value d_57600 = c[3]; Value x_57601 = c[4]; Value y_57602 = c[5]; 
const Value t120831 = listOf(get(self, NM(81), SITE(77112))); Value X_57603 = element(t120831, 0.0); Value Y_57604 = element(t120831, 1.0);
{ double e_57605 = 1.0;
for (; (e_57605 <= 16.0); (e_57605 = (e_57605 + 1.0))) {
{
double t_57606 = (e_57605 / 16.0); double u_57607 = (1.0 - t_57606);
(void)({ const Value t120833 = get(self, NM(806), SITE(77113)); ({ const Value t120834[] = {listed({Value(({ double t120837 = ({ double t120836 = ({ double t120835 = (((u_57607 * u_57607) * u_57607) * num(X_57603)); (t120835 + ((((3.0 * u_57607) * u_57607) * t_57606) * num(a2_57597))); }); (t120836 + ((((3.0 * u_57607) * t_57606) * t_57606) * num(c2_57599))); }); (t120837 + (((t_57606 * t_57606) * t_57606) * num(x_57601))); })), Value(({ double t120840 = ({ double t120839 = ({ double t120838 = (((u_57607 * u_57607) * u_57607) * num(Y_57604)); (t120838 + ((((3.0 * u_57607) * u_57607) * t_57606) * num(b_57598))); }); (t120839 + ((((3.0 * u_57607) * t_57606) * t_57606) * num(d_57600))); }); (t120840 + (((t_57606 * t_57606) * t_57606) * num(y_57602))); }))})}; invoke(t120833, NM(2), SITE(77114), t120834, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 19781
Value w8572(const Call& c) { (void)c;     Value q2_57761 = c[0]; 
return get(q2_57761, NM(66), SITE(77290));
}
// vivid 24030
Value w8672(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58032 = c[0]; 
return ({ const Value t121710 = G.VIV_719; const Value t121711 = h4_58032; Value t121709 = element(t121710, t121711); if (t121709.none()) { t121709 = ({ const Value t121712 = Value(function(w8673, "", 0, {h4_58032}, 2)); call(t121712, undefined, nullptr, uint32_t(0)); }); put(t121710, t121711, t121709); } t121709; });
}
// dash 25904
Value w8730(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58286 = c[0]; 
(void)({ const Value t122847 = P15_58286; ({ const Value t122848[] = {({ const Value t122849[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box4_742, undefined, t122849, uint32_t(5)); }), TX(70)}; invoke(t122847, NM(116), SITE(78000), t122848, uint32_t(2)); }); });
(void)({ const Value t122850 = P15_58286; ({ const Value t122851[] = {({ const Value t122852[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t122852, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122850, NM(127), SITE(78001), t122851, uint32_t(4)); }); });
(void)({ const Value t122853 = P15_58286; ({ const Value t122854[] = {({ const Value t122855[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t122855, uint32_t(4)); }), TX(70)}; invoke(t122853, NM(116), SITE(78002), t122854, uint32_t(2)); }); });
Value d_58287 = ({ const Value t122856[] = {TX(8358)}; call(G.shut_739, undefined, t122856, uint32_t(1)); });
(void)({ const Value t122857 = P15_58286; ({ const Value t122858[] = {d_58287, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t122857, NM(116), SITE(78003), t122858, uint32_t(2)); }); });
(void)({ const Value t122859 = P15_58286; ({ const Value t122860[] = {d_58287, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t122859, NM(127), SITE(78004), t122860, uint32_t(4)); }); });
(void)({ const Value t122861 = P15_58286; ({ const Value t122862[] = {({ const Value t122863[] = {TX(8359)}; call(G.run2_740, undefined, t122863, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t122861, NM(117), SITE(78005), t122862, uint32_t(4)); }); });
(void)({ const Value t122864 = P15_58286; ({ const Value t122865[] = {({ const Value t122866[] = {TX(8360)}; call(G.shut_739, undefined, t122866, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t122864, NM(127), SITE(78006), t122865, uint32_t(4)); }); });
(void)({ const Value t122867 = P15_58286; ({ const Value t122868[] = {({ const Value t122869[] = {TX(8361)}; call(G.run2_740, undefined, t122869, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t122867, NM(117), SITE(78007), t122868, uint32_t(4)); }); });
(void)({ const Value t122870 = P15_58286; ({ const Value t122871[] = {({ const Value t122872[] = {TX(8362)}; call(G.shut_739, undefined, t122872, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122870, NM(127), SITE(78008), t122871, uint32_t(4)); }); });
(void)({ const Value t122873 = P15_58286; ({ const Value t122874[] = {({ const Value t122875[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t122875, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t122873, NM(116), SITE(78009), t122874, uint32_t(2)); }); });
(void)({ const Value t122876 = P15_58286; ({ const Value t122877[] = {({ const Value t122878[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t122878, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t122876, NM(117), SITE(78010), t122877, uint32_t(4)); }); });
(void)({ const Value t122879 = P15_58286; ({ const Value t122880[] = {({ const Value t122881[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box4_742, undefined, t122881, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122879, NM(116), SITE(78011), t122880, uint32_t(2)); }); });
Value G22_58288 = ({ const Value t122882[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box4_742, undefined, t122882, uint32_t(5)); });
(void)({ const Value t122883 = P15_58286; ({ const Value t122884[] = {G22_58288, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t122883, NM(116), SITE(78012), t122884, uint32_t(2)); }); });
(void)({ const Value t122885 = P15_58286; ({ const Value t122886[] = {G22_58288, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t122885, NM(127), SITE(78013), t122886, uint32_t(4)); }); });
(void)({ const Value t122887 = P15_58286; ({ const Value t122888[] = {G22_58288, Value(0.3), TX(70), Value(0.7)}; invoke(t122887, NM(117), SITE(78014), t122888, uint32_t(4)); }); });
for (Walk t122889(listed({Value((-1.0)), Value(1.0)})); t122889.next();) { Value k_58289 = t122889.now();
for (Walk t122890(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t122890.next();) { const Value t122891 = listOf(t122890.now()); Value x_58290 = element(t122891, 0.0); Value y_58291 = element(t122891, 1.0); Value c2_58292 = element(t122891, 2.0);
{
(void)({ const Value t122892 = P15_58286; ({ const Value t122893[] = {({ const Value t122894[] = {Value((1.0 + (num(k_58289) * num(x_58290)))), y_58291, Value(1.05)}; call(G.ov4_741, undefined, t122894, uint32_t(3)); }), c2_58292}; invoke(t122892, NM(116), SITE(78015), t122893, uint32_t(2)); }); });
(void)({ const Value t122895 = P15_58286; ({ const Value t122896[] = {({ const Value t122897[] = {Value((1.0 + (num(k_58289) * num(x_58290)))), y_58291, Value(1.05)}; call(G.ov4_741, undefined, t122897, uint32_t(3)); }), Value(0.2), TX(70), Value(0.7)}; invoke(t122895, NM(117), SITE(78016), t122896, uint32_t(4)); }); });
}
}
}
(void)({ const Value t122898[] = {P15_58286, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_750, undefined, t122898, uint32_t(7)); });
(void)({ const Value t122899 = P15_58286; ({ const Value t122900[] = {({ const Value t122901[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122901, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122899, NM(116), SITE(78017), t122900, uint32_t(2)); }); });
(void)({ const Value t122902 = P15_58286; ({ const Value t122903[] = {({ const Value t122904[] = {TX(8363)}; call(G.shut_739, undefined, t122904, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t122902, NM(127), SITE(78018), t122903, uint32_t(4)); }); });
(void)({ const Value t122905 = P15_58286; ({ const Value t122906[] = {TX(8364), Value(0.4), TX(70), Value(0.8)}; invoke(t122905, NM(117), SITE(78019), t122906, uint32_t(4)); }); });
(void)({ const Value t122907 = P15_58286; ({ const Value t122908[] = {TX(8365), Value(0.4), TX(70), Value(0.8)}; invoke(t122907, NM(117), SITE(78020), t122908, uint32_t(4)); }); });
(void)({ const Value t122909 = P15_58286; ({ const Value t122910[] = {({ const Value t122911[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t122911, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t122909, NM(116), SITE(78021), t122910, uint32_t(2)); }); });
(void)({ const Value t122912 = P15_58286; ({ const Value t122913[] = {({ const Value t122914[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t122914, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t122912, NM(117), SITE(78022), t122913, uint32_t(4)); }); });
(void)({ const Value t122915 = P15_58286; ({ const Value t122916[] = {({ const Value t122917[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box4_742, undefined, t122917, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t122915, NM(117), SITE(78023), t122916, uint32_t(4)); }); });
(void)({ const Value t122918 = P15_58286; ({ const Value t122919[] = {TX(8366), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t122918, NM(117), SITE(78024), t122919, uint32_t(4)); }); });
{ double i_58293 = 0.0;
for (; (i_58293 < 4.0); (i_58293 = (i_58293 + 1.0))) {
for (Walk t122921(listed({Value(44.4), Value(49.0)})); t122921.next();) { Value x_58294 = t122921.now();
{
Value y_58295 = ({ const Value t122922[] = {Value(((-22.6) - (i_58293 * 1.55)))}; call(G.R_733, undefined, t122922, uint32_t(1)); });
(void)({ const Value t122923 = P15_58286; ({ const Value t122924[] = {({ const Value t122925[] = {Value((num(x_58294) - 1.0)), Value((num(y_58295) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box4_742, undefined, t122925, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t122923, NM(116), SITE(78025), t122924, uint32_t(3)); }); });
(void)({ const Value t122926 = P15_58286; ({ const Value t122927[] = {({ const Value t122928[] = {add(x_58294, Value(1.7)), y_58295, Value(0.25)}; call(G.ov4_741, undefined, t122928, uint32_t(3)); }), (truthy(i_58293) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t122926, NM(116), SITE(78026), t122927, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t122929 = P15_58286; ({ const Value t122930[] = {({ const Value t122931[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t122931, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t122929, NM(116), SITE(78027), t122930, uint32_t(2)); }); });
(void)({ const Value t122932 = P15_58286; ({ const Value t122933[] = {({ const Value t122934[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t122934, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t122932, NM(127), SITE(78028), t122933, uint32_t(4)); }); });
(void)({ const Value t122935 = P15_58286; ({ const Value t122936[] = {({ const Value t122937[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t122937, uint32_t(5)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t122935, NM(117), SITE(78029), t122936, uint32_t(4)); }); });
(void)({ const Value t122938 = P15_58286; ({ const Value t122939[] = {({ const Value t122940[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t122940, uint32_t(5)); }), TX(70)}; invoke(t122938, NM(116), SITE(78030), t122939, uint32_t(2)); }); });
(void)({ const Value t122941 = P15_58286; ({ const Value t122942[] = {({ const Value t122943[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t122943, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t122941, NM(117), SITE(78031), t122942, uint32_t(4)); }); });
(void)({ const Value t122944 = P15_58286; ({ const Value t122945[] = {({ const Value t122946[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t122946, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t122944, NM(116), SITE(78032), t122945, uint32_t(3)); }); });
(void)({ const Value t122947 = P15_58286; ({ const Value t122948[] = {({ const Value t122949[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t122949, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t122947, NM(116), SITE(78033), t122948, uint32_t(2)); }); });
(void)({ const Value t122950 = P15_58286; ({ const Value t122951[] = {({ const Value t122952[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t122952, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t122950, NM(116), SITE(78034), t122951, uint32_t(2)); }); });
{ double i_58296 = 0.0;
for (; (i_58296 < 5.0); (i_58296 = (i_58296 + 1.0))) {
(void)({ const Value t122954 = P15_58286; ({ const Value t122955[] = {({ const Value t122956[] = {Value((39.7 + (i_58296 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box4_742, undefined, t122956, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t122954, NM(116), SITE(78035), t122955, uint32_t(2)); }); });
} }
{ double i_58297 = 0.0;
for (; (i_58297 < 5.0); (i_58297 = (i_58297 + 1.0))) {
{
(void)({ const Value t122958 = P15_58286; ({ const Value t122959[] = {({ const Value t122960[] = {Value((35.2 + (i_58297 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t122960, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t122958, NM(116), SITE(78036), t122959, uint32_t(2)); }); });
(void)({ const Value t122961 = P15_58286; ({ const Value t122962[] = {glue({TX(89), Value((36.1 + (i_58297 * 3.75))), TX(8367)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t122961, NM(117), SITE(78037), t122962, uint32_t(4)); }); });
}
} }
(void)({ const Value t122963 = P15_58286; ({ const Value t122964[] = {({ const Value t122965[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box4_742, undefined, t122965, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t122963, NM(116), SITE(78038), t122964, uint32_t(2)); }); });
for (Walk t122966(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t122966.next();) { const Value t122967 = listOf(t122966.now()); Value y_58298 = element(t122967, 0.0); Value x_58299 = element(t122967, 1.0); Value c2_58300 = element(t122967, 2.0);
{
(void)({ const Value t122968 = P15_58286; ({ const Value t122969[] = {glue({TX(8368), y_58298, TX(8369)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t122968, NM(117), SITE(78039), t122969, uint32_t(3)); }); });
(void)({ const Value t122970 = P15_58286; ({ const Value t122971[] = {({ const Value t122972[] = {x_58299, Value((num(y_58298) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t122972, uint32_t(5)); }), c2_58300, Value(0.85)}; invoke(t122970, NM(116), SITE(78040), t122971, uint32_t(3)); }); });
}
}
(void)({ const Value t122973 = P15_58286; ({ const Value t122974[] = {({ const Value t122975[] = {TX(8370)}; call(G.shut_739, undefined, t122975, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122973, NM(116), SITE(78041), t122974, uint32_t(2)); }); });
(void)({ const Value t122976 = P15_58286; ({ const Value t122977[] = {({ const Value t122978[] = {TX(8371)}; call(G.shut_739, undefined, t122978, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t122976, NM(116), SITE(78042), t122977, uint32_t(2)); }); });
(void)({ const Value t122979 = P15_58286; ({ const Value t122980[] = {TX(8372), Value(1.3), TX(128)}; invoke(t122979, NM(117), SITE(78043), t122980, uint32_t(3)); }); });
(void)({ const Value t122981 = P15_58286; ({ const Value t122982[] = {({ const Value t122983[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t122983, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122981, NM(116), SITE(78044), t122982, uint32_t(2)); }); });
(void)({ const Value t122984 = P15_58286; ({ const Value t122985[] = {({ const Value t122986[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t122986, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t122984, NM(127), SITE(78045), t122985, uint32_t(4)); }); });
return undefined;
}
// R2 27350
Value w8787(const Call& c) { (void)c;     Value n3_58528 = c[0]; 
return Value((Jround((num(n3_58528) * 100.0)) / 100.0));
}
// rear 28789
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58893 = c[0]; 
Value D11_58894 = ({ const Value t127349[] = {G.B21_819}; call(G.sym_803, undefined, t127349, uint32_t(1)); });
(void)({ const Value t127350 = P15_58893; ({ const Value t127351[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t127350, NM(150), SITE(79594), t127351, uint32_t(3)); }); });
(void)({ const Value t127352[] = {P15_58893, Value(128.0), Value(13.0), Value(30.0)}; call(G.under2_809, undefined, t127352, uint32_t(4)); });
(void)({ const Value t127353 = P15_58893; ({ const Value t127354[] = {D11_58894}; invoke(t127353, NM(116), SITE(79595), t127354, uint32_t(1)); }); });
(void)({ const Value t127355[] = {P15_58893, D11_58894, Value(89.8), Value(23.0), Value(144.2)}; call(G.round6_807, undefined, t127355, uint32_t(5)); });
(void)({ const Value t127356[] = {P15_58893, D11_58894, Value(54.0), Value(62.0), Value(68.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127356, uint32_t(7)); });
(void)({ const Value t127357[] = {P15_58893, D11_58894, Value(33.0), Value(45.0), Value(57.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t127357, uint32_t(7)); });
Value W9_58895 = TX(9164);
(void)({ const Value t127358[] = {P15_58893, W9_58895, TX(9165), Value(103.0), Value(132.0)}; call(G.pane3_810, undefined, t127358, uint32_t(5)); });
(void)({ const Value t127359 = P15_58893; ({ const Value t127360[] = {W9_58895, Value(0.45), TX(123), Value(0.7)}; invoke(t127359, NM(117), SITE(79596), t127360, uint32_t(4)); }); });
Value S44_58896 = TX(9166);
(void)({ const Value t127361 = P15_58893; ({ const Value t127362[] = {S44_58896}; invoke(t127361, NM(116), SITE(79597), t127362, uint32_t(1)); }); });
(void)({ const Value t127363 = P15_58893; ({ const Value t127364[] = {S44_58896, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127363, NM(127), SITE(79598), t127364, uint32_t(4)); }); });
(void)({ const Value t127365 = P15_58893; ({ const Value t127366[] = {TX(9167), Value(0.5), TX(123), Value(0.8)}; invoke(t127365, NM(117), SITE(79599), t127366, uint32_t(4)); }); });
(void)({ const Value t127367 = P15_58893; ({ const Value t127368[] = {TX(287), TX(9168), TX(6943)}; invoke(t127367, NM(133), SITE(79600), t127368, uint32_t(3)); }); });
(void)({ const Value t127369 = P15_58893; ({ const Value t127370[] = {({ const Value t127371[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_805, undefined, t127371, uint32_t(4)); }), TX(70)}; invoke(t127369, NM(116), SITE(79601), t127370, uint32_t(2)); }); });
(void)({ const Value t127372 = P15_58893; ({ const Value t127373[] = {TX(9169), Value(1.2), TX(70), Value(1.0)}; invoke(t127372, NM(117), SITE(79602), t127373, uint32_t(4)); }); });
(void)({ const Value t127374 = P15_58893; ({ const Value t127375[] = {TX(9170), Value(0.8), TX(70), Value(1.0)}; invoke(t127374, NM(117), SITE(79603), t127375, uint32_t(4)); }); });
(void)({ const Value t127376 = P15_58893; ({ const Value t127377[] = {TX(9171), TX(119)}; invoke(t127376, NM(116), SITE(79604), t127377, uint32_t(2)); }); });
(void)({ const Value t127378 = P15_58893; ({ const Value t127379[] = {TX(9172), Value(0.55), TX(123), Value(0.85)}; invoke(t127378, NM(128), SITE(79605), t127379, uint32_t(4)); }); });
(void)({ const Value t127380 = P15_58893; ({ const Value t127381[] = {TX(9173), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127380, NM(135), SITE(79606), t127381, uint32_t(4)); }); });
(void)({ const Value t127382 = P15_58893; ({ const Value t127383[] = {TX(9174), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127382, NM(135), SITE(79607), t127383, uint32_t(4)); }); });
(void)({ const Value t127384 = P15_58893; ({ const Value t127385[] = {({ const Value t127386[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_805, undefined, t127386, uint32_t(3)); }), TX(129)}; invoke(t127384, NM(116), SITE(79608), t127385, uint32_t(2)); }); });
(void)({ const Value t127387 = P15_58893; ({ const Value t127388[] = {({ const Value t127389[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_805, undefined, t127389, uint32_t(3)); }), TX(70)}; invoke(t127387, NM(116), SITE(79609), t127388, uint32_t(2)); }); });
(void)({ const Value t127390 = P15_58893; ({ const Value t127391[] = {({ const Value t127392[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_805, undefined, t127392, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127390, NM(117), SITE(79610), t127391, uint32_t(4)); }); });
Value L5_58897 = TX(9175);
(void)({ const Value t127393 = P15_58893; ({ const Value t127394[] = {L5_58897, TX(70)}; invoke(t127393, NM(129), SITE(79611), t127394, uint32_t(2)); }); });
(void)({ const Value t127395 = P15_58893; ({ const Value t127396[] = {TX(60), TX(9176), listed({Value(128.0), Value(17.0), Value(21.0)})}; invoke(t127395, NM(133), SITE(79612), t127396, uint32_t(3)); }); });
(void)({ const Value t127397 = P15_58893; ({ const Value t127398[] = {TX(9177), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127397, NM(128), SITE(79613), t127398, uint32_t(4)); }); });
(void)({ const Value t127399 = P15_58893; ({ const Value t127400[] = {TX(9178), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127399, NM(128), SITE(79614), t127400, uint32_t(4)); }); });
(void)({ const Value t127401 = P15_58893; ({ const Value t127402[] = {TX(143), TX(9179), listed({Value(98.0), Value(20.0), Value(22.0)})}; invoke(t127401, NM(133), SITE(79615), t127402, uint32_t(3)); }); });
(void)({ const Value t127403 = P15_58893; ({ const Value t127404[] = {TX(144), TX(9180), listed({Value(112.0), Value(48.0), Value(50.0)})}; invoke(t127403, NM(133), SITE(79616), t127404, uint32_t(3)); }); });
for (Walk t127405(listed({Value(63.4), Value(68.4)})); t127405.next();) { Value x_58900 = t127405.now();
(void)({ const Value t127406 = P15_58893; ({ const Value t127407[] = {({ const Value t127408[] = {x_58900, Value(87.8), Value(3.4), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127408, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127406, NM(129), SITE(79617), t127407, uint32_t(2)); }); });
}
for (Walk t127409(listed({Value(47.4), Value(51.4)})); t127409.next();) { Value x_58901 = t127409.now();
(void)({ const Value t127410 = P15_58893; ({ const Value t127411[] = {({ const Value t127412[] = {x_58901, Value(87.6), Value(2.6), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127412, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127410, NM(129), SITE(79618), t127411, uint32_t(2)); }); });
}
(void)({ const Value t127413 = P15_58893; ({ const Value t127414[] = {TX(9181), Value(0.7), TX(70), Value(1.0)}; invoke(t127413, NM(128), SITE(79619), t127414, uint32_t(4)); }); });
(void)({ const Value t127415 = P15_58893; ({ const Value t127416[] = {L5_58897, Value(0.45), TX(123), Value(0.8)}; invoke(t127415, NM(128), SITE(79620), t127416, uint32_t(4)); }); });
(void)({ const Value t127417 = P15_58893; ({ const Value t127418[] = {TX(9182), Value(0.4), TX(123), Value(0.45)}; invoke(t127417, NM(128), SITE(79621), t127418, uint32_t(4)); }); });
Value N8_58898 = TX(9183);
(void)({ const Value t127419 = P15_58893; ({ const Value t127420[] = {N8_58898, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t127419, NM(127), SITE(79622), t127420, uint32_t(4)); }); });
(void)({ const Value t127421 = P15_58893; ({ const Value t127422[] = {({ const Value t127423[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box5_806, undefined, t127423, uint32_t(5)); }), TX(70)}; invoke(t127421, NM(116), SITE(79623), t127422, uint32_t(2)); }); });
(void)({ const Value t127424 = P15_58893; ({ const Value t127425[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t127424, NM(136), SITE(79624), t127425, uint32_t(4)); }); });
(void)({ const Value t127426 = P15_58893; ({ const Value t127427[] = {TX(279), TX(9184), TX(6943)}; invoke(t127426, NM(133), SITE(79625), t127427, uint32_t(3)); }); });
Value U2_58899 = TX(9185);
(void)({ const Value t127428 = P15_58893; ({ const Value t127429[] = {U2_58899, TX(119)}; invoke(t127428, NM(116), SITE(79626), t127429, uint32_t(2)); }); });
(void)({ const Value t127430 = P15_58893; ({ const Value t127431[] = {U2_58899, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t127430, NM(127), SITE(79627), t127431, uint32_t(4)); }); });
(void)({ const Value t127432 = P15_58893; ({ const Value t127433[] = {TX(9186), TX(70)}; invoke(t127432, NM(116), SITE(79628), t127433, uint32_t(2)); }); });
{ double x_58902 = (-40.0);
for (; (x_58902 <= 40.0); (void)(x_58902 = (x_58902 + 4.0))) {
(void)({ const Value t127435 = P15_58893; ({ const Value t127436[] = {glue({TX(89), Value(x_58902), TX(9187)}), Value(0.4), TX(129), Value(0.5)}; invoke(t127435, NM(117), SITE(79629), t127436, uint32_t(4)); }); });
} }
(void)({ const Value t127437 = P15_58893; ({ const Value t127438[] = {U2_58899, Value(0.4), TX(123), Value(0.6)}; invoke(t127437, NM(117), SITE(79630), t127438, uint32_t(4)); }); });
(void)({ const Value t127439 = P15_58893; ({ const Value t127440[] = {Value(48.0), Value(28.0), Value(5.0)}; invoke(t127439, NM(153), SITE(79631), t127440, uint32_t(3)); }); });
(void)({ const Value t127441 = P15_58893; ({ const Value t127442[] = {({ const Value t127443[] = {Value(48.0), Value(28.0), Value(4.6)}; call(G.ell_805, undefined, t127443, uint32_t(3)); }), Value(0.8), TX(116), Value(0.9)}; invoke(t127441, NM(128), SITE(79632), t127442, uint32_t(4)); }); });
return undefined;
}
// draw 30442
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59321 = c[0]; 

for (Walk t130256(listed({Value(14.0), Value(166.0), Value(270.0)})); t130256.next();) { Value a2_59332 = t130256.now();
(void)f8949(a2_59332, undefined, P15_59321);
}
(void)({ const Value t130257[] = {P15_59321, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim2_848, undefined, t130257, uint32_t(5)); });
(void)({ const Value t130258 = P15_59321; ({ const Value t130259[] = {({ const Value t130260[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_838, undefined, t130260, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t130258, NM(117), SITE(80732), t130259, uint32_t(4)); }); });
(void)({ const Value t130261 = P15_59321; ({ const Value t130262[] = {({ const Value t130263[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130263, uint32_t(3)); }), TX(116)}; invoke(t130261, NM(116), SITE(80733), t130262, uint32_t(2)); }); });
(void)({ const Value t130264 = P15_59321; ({ const Value t130265[] = {({ const Value t130266[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130266, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130264, NM(127), SITE(80734), t130265, uint32_t(4)); }); });
(void)({ const Value t130267 = P15_59321; ({ const Value t130268[] = {({ const Value t130269[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130269, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t130267, NM(117), SITE(80735), t130268, uint32_t(4)); }); });
(void)({ const Value t130270 = P15_59321; ({ const Value t130271[] = {({ const Value t130272[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t130272, uint32_t(3)); }), TX(70)}; invoke(t130270, NM(116), SITE(80736), t130271, uint32_t(2)); }); });
(void)({ const Value t130273 = P15_59321; ({ const Value t130274[] = {({ const Value t130275[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_838, undefined, t130275, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t130273, NM(116), SITE(80737), t130274, uint32_t(2)); }); });
return undefined;
}
// p 31800
Value f9009(Value r4_59696, double t_59697, double c2_59692, double s2_59693) { 
return glue({({ const Value t132497 = Value(((num(r4_59696) * c2_59692) - (t_59697 * s2_59693))); ({ const Value t132498[] = {Value(2.0)}; invoke(t132497, NM(437), SITE(81610), t132498, uint32_t(1)); }); }), TX(1), ({ const Value t132499 = Value(((num(r4_59696) * s2_59693) + (t_59697 * c2_59692))); ({ const Value t132500[] = {Value(2.0)}; invoke(t132499, NM(437), SITE(81611), t132500, uint32_t(1)); }); })});
}
// X 32527
Value f9029(double y_59884, double f3_59885) { 
Value o_59886 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_59887 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_59888 = (truthy(f3_59885) ? o_59886 : i_59887);
double k_59889 = 0.0;
while ((({ double t133811 = k_59889; (t133811 < (num(lengthOf(t_59888, SITE(82140))) - 2.0)); }) && less(Value(y_59884), element(element(t_59888, (k_59889 + 1.0)), 0.0), 1))) {
(k_59889 = (k_59889 + 1.0));
}
const Value t133812 = listOf(listed({element(t_59888, k_59889), element(t_59888, (k_59889 + 1.0))})); Value a2_59890 = element(t133812, 0.0); Value b_59891 = element(t133812, 1.0);
return ({ Value t133817 = element(a2_59890, 1.0); add(t133817, Value(({ double t133816 = ({ double t133814 = ({ Value t133813 = element(b_59891, 1.0); (num(t133813) - num(element(a2_59890, 1.0))); }); (t133814 * (y_59884 - num(element(a2_59890, 0.0)))); }); (t133816 / ({ Value t133815 = element(b_59891, 0.0); (num(t133815) - num(element(a2_59890, 0.0))); })); }))); });
}
// dash 34189
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60273 = c[0]; 
(void)({ const Value t136895 = P15_60273; ({ const Value t136896[] = {({ const Value t136897[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box4_742, undefined, t136897, uint32_t(5)); }), TX(70)}; invoke(t136895, NM(116), SITE(83237), t136896, uint32_t(2)); }); });
(void)({ const Value t136898 = P15_60273; ({ const Value t136899[] = {({ const Value t136900[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box4_742, undefined, t136900, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136898, NM(127), SITE(83238), t136899, uint32_t(4)); }); });
(void)({ const Value t136901 = P15_60273; ({ const Value t136902[] = {({ const Value t136903[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136903, uint32_t(4)); }), TX(70)}; invoke(t136901, NM(116), SITE(83239), t136902, uint32_t(2)); }); });
Value T6_60274 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K2_60275 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_60276 = ({ const Value t136904[] = {TX(11042)}; call(G.shut_739, undefined, t136904, uint32_t(1)); });
(void)({ const Value t136905 = P15_60273; ({ const Value t136906[] = {d_60276, K2_60275}; invoke(t136905, NM(116), SITE(83240), t136906, uint32_t(2)); }); });
(void)({ const Value t136907 = P15_60273; ({ const Value t136908[] = {d_60276, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t136907, NM(127), SITE(83241), t136908, uint32_t(4)); }); });
for (Walk t136909(listed({Value(58.0), Value(78.0), Value(98.0)})); t136909.next();) { Value x_60280 = t136909.now();
{
(void)({ const Value t136910 = P15_60273; ({ const Value t136911[] = {({ const Value t136912[] = {x_60280, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box4_742, undefined, t136912, uint32_t(5)); }), TX(70)}; invoke(t136910, NM(116), SITE(83242), t136911, uint32_t(2)); }); });
(void)({ const Value t136913 = P15_60273; ({ const Value t136914[] = {glue({TX(89), x_60280, TX(11043), add(x_60280, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t136913, NM(117), SITE(83243), t136914, uint32_t(4)); }); });
}
}
Value L5_60277 = ({ const Value t136915[] = {TX(11044)}; call(G.shut_739, undefined, t136915, uint32_t(1)); });
(void)({ const Value t136916 = P15_60273; ({ const Value t136917[] = {L5_60277, T6_60274}; invoke(t136916, NM(116), SITE(83244), t136917, uint32_t(2)); }); });
(void)({ const Value t136918 = P15_60273; ({ const Value t136919[] = {L5_60277, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t136918, NM(127), SITE(83245), t136919, uint32_t(4)); }); });
(void)({ const Value t136920 = P15_60273; ({ const Value t136921[] = {({ const Value t136922[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box4_742, undefined, t136922, uint32_t(5)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136920, NM(117), SITE(83246), t136921, uint32_t(4)); }); });
(void)({ const Value t136923 = P15_60273; ({ const Value t136924[] = {TX(11045), Value(0.5), TX(70), Value(0.7)}; invoke(t136923, NM(117), SITE(83247), t136924, uint32_t(4)); }); });
(void)({ const Value t136925[] = {P15_60273, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t136925, uint32_t(7)); });
(void)({ const Value t136926 = P15_60273; ({ const Value t136927[] = {({ const Value t136928[] = {TX(11046)}; call(G.shut_739, undefined, t136928, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t136926, NM(116), SITE(83248), t136927, uint32_t(2)); }); });
(void)({ const Value t136929 = P15_60273; ({ const Value t136930[] = {({ const Value t136931[] = {TX(11047)}; call(G.shut_739, undefined, t136931, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t136929, NM(116), SITE(83249), t136930, uint32_t(2)); }); });
(void)({ const Value t136932 = P15_60273; ({ const Value t136933[] = {({ const Value t136934[] = {TX(11048)}; call(G.shut_739, undefined, t136934, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T6_60274})})}; invoke(t136932, NM(127), SITE(83250), t136933, uint32_t(4)); }); });
(void)({ const Value t136935[] = {P15_60273, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_750, undefined, t136935, uint32_t(7)); });
Value H7_60278 = ({ const Value t136936[] = {TX(11049)}; call(G.shut_739, undefined, t136936, uint32_t(1)); });
(void)({ const Value t136937 = P15_60273; ({ const Value t136938[] = {H7_60278, K2_60275}; invoke(t136937, NM(116), SITE(83251), t136938, uint32_t(2)); }); });
(void)({ const Value t136939 = P15_60273; ({ const Value t136940[] = {H7_60278, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t136939, NM(127), SITE(83252), t136940, uint32_t(4)); }); });
(void)({ const Value t136941 = P15_60273; ({ const Value t136942[] = {({ const Value t136943[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t136943, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t136941, NM(116), SITE(83253), t136942, uint32_t(2)); }); });
(void)({ const Value t136944 = P15_60273; ({ const Value t136945[] = {({ const Value t136946[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box4_742, undefined, t136946, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t136944, NM(117), SITE(83254), t136945, uint32_t(4)); }); });
(void)({ const Value t136947 = P15_60273; ({ const Value t136948[] = {({ const Value t136949[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t136949, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136947, NM(117), SITE(83255), t136948, uint32_t(4)); }); });
(void)({ const Value t136950 = P15_60273; ({ const Value t136951[] = {({ const Value t136952[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t136952, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136950, NM(116), SITE(83256), t136951, uint32_t(2)); }); });
(void)({ const Value t136953 = P15_60273; ({ const Value t136954[] = {({ const Value t136955[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t136955, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136953, NM(116), SITE(83257), t136954, uint32_t(2)); }); });
for (Walk t136956(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t136956.next();) { const Value t136957 = listOf(t136956.now()); Value x_60281 = element(t136957, 0.0); Value c2_60282 = element(t136957, 1.0);
(void)({ const Value t136958 = P15_60273; ({ const Value t136959[] = {({ const Value t136960[] = {x_60281, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t136960, uint32_t(5)); }), c2_60282, Value(0.75)}; invoke(t136958, NM(116), SITE(83258), t136959, uint32_t(3)); }); });
}
(void)({ const Value t136961 = P15_60273; ({ const Value t136962[] = {({ const Value t136963[] = {TX(11050)}; call(G.shut_739, undefined, t136963, uint32_t(1)); }), T6_60274}; invoke(t136961, NM(116), SITE(83259), t136962, uint32_t(2)); }); });
(void)({ const Value t136964 = P15_60273; ({ const Value t136965[] = {({ const Value t136966[] = {TX(11050)}; call(G.shut_739, undefined, t136966, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t136964, NM(127), SITE(83260), t136965, uint32_t(4)); }); });
for (Walk t136967(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t136967.next();) { const Value t136968 = listOf(t136967.now()); Value k_60283 = element(t136968, 0.0); Value c2_60284 = element(t136968, 1.0);
(void)({ const Value t136969 = P15_60273; ({ const Value t136970[] = {({ const Value t136971[] = {k_60283, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t136971, uint32_t(5)); }), c2_60284}; invoke(t136969, NM(116), SITE(83261), t136970, uint32_t(2)); }); });
}
(void)({ const Value t136972 = P15_60273; ({ const Value t136973[] = {({ const Value t136974[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t136974, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136972, NM(116), SITE(83262), t136973, uint32_t(2)); }); });
(void)({ const Value t136975 = P15_60273; ({ const Value t136976[] = {({ const Value t136977[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136977, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t136975, NM(116), SITE(83263), t136976, uint32_t(3)); }); });
for (Walk t136978(listed({Value(50.6), Value(65.4)})); t136978.next();) { Value x_60285 = t136978.now();
(void)({ const Value t136979 = P15_60273; ({ const Value t136980[] = {({ const Value t136981[] = {x_60285, Value((-41.4)), Value(1.3)}; call(G.ov4_741, undefined, t136981, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t136979, NM(116), SITE(83264), t136980, uint32_t(2)); }); });
}
Value C7_60279 = ({ const Value t136982[] = {TX(11051)}; call(G.shut_739, undefined, t136982, uint32_t(1)); });
(void)({ const Value t136983 = P15_60273; ({ const Value t136984[] = {C7_60279, T6_60274}; invoke(t136983, NM(116), SITE(83265), t136984, uint32_t(2)); }); });
(void)({ const Value t136985 = P15_60273; ({ const Value t136986[] = {C7_60279, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136985, NM(127), SITE(83266), t136986, uint32_t(4)); }); });
(void)({ const Value t136987 = P15_60273; ({ const Value t136988[] = {({ const Value t136989[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box4_742, undefined, t136989, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t136987, NM(116), SITE(83267), t136988, uint32_t(2)); }); });
{ double k_60286 = 0.0;
for (; (k_60286 < 5.0); (k_60286 = (k_60286 + 1.0))) {
(void)({ const Value t136991 = P15_60273; ({ const Value t136992[] = {({ const Value t136993[] = {Value((49.8 + (k_60286 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t136993, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t136991, NM(116), SITE(83268), t136992, uint32_t(2)); }); });
} }
(void)({ const Value t136994 = P15_60273; ({ const Value t136995[] = {({ const Value t136996[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t136996, uint32_t(4)); }), TX(128)}; invoke(t136994, NM(116), SITE(83269), t136995, uint32_t(2)); }); });
(void)({ const Value t136997 = P15_60273; ({ const Value t136998[] = {({ const Value t136999[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t136999, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136997, NM(117), SITE(83270), t136998, uint32_t(4)); }); });
for (Walk t137000(listed({Value(52.4), Value(56.0), Value(59.6)})); t137000.next();) { Value x_60287 = t137000.now();
(void)({ const Value t137001 = P15_60273; ({ const Value t137002[] = {glue({TX(89), x_60287, TX(11052)}), Value(1.1), TX(70), Value(1.0)}; invoke(t137001, NM(117), SITE(83271), t137002, uint32_t(4)); }); });
}
(void)({ const Value t137003 = P15_60273; ({ const Value t137004[] = {TX(11053), Value(0.9), TX(70), Value(1.0)}; invoke(t137003, NM(117), SITE(83272), t137004, uint32_t(4)); }); });
(void)({ const Value t137005 = P15_60273; ({ const Value t137006[] = {TX(11054), Value(1.1), TX(116), Value(1.0)}; invoke(t137005, NM(117), SITE(83273), t137006, uint32_t(4)); }); });
(void)({ const Value t137007 = P15_60273; ({ const Value t137008[] = {({ const Value t137009[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov4_741, undefined, t137009, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t137007, NM(127), SITE(83274), t137008, uint32_t(4)); }); });
return undefined;
}
// dash 34369
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60311 = c[0]; 
(void)({ const Value t137262 = P15_60311; ({ const Value t137263[] = {({ const Value t137264[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t137264, uint32_t(5)); }), TX(70)}; invoke(t137262, NM(116), SITE(83360), t137263, uint32_t(2)); }); });
(void)({ const Value t137265 = P15_60311; ({ const Value t137266[] = {({ const Value t137267[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t137267, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137265, NM(127), SITE(83361), t137266, uint32_t(4)); }); });
(void)({ const Value t137268 = P15_60311; ({ const Value t137269[] = {({ const Value t137270[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box4_742, undefined, t137270, uint32_t(4)); }), TX(70)}; invoke(t137268, NM(116), SITE(83362), t137269, uint32_t(2)); }); });
Value d_60312 = ({ const Value t137271[] = {TX(11105)}; call(G.shut_739, undefined, t137271, uint32_t(1)); });
(void)({ const Value t137272 = P15_60311; ({ const Value t137273[] = {d_60312, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137272, NM(116), SITE(83363), t137273, uint32_t(2)); }); });
(void)({ const Value t137274 = P15_60311; ({ const Value t137275[] = {d_60312, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137274, NM(127), SITE(83364), t137275, uint32_t(4)); }); });
(void)({ const Value t137276 = P15_60311; ({ const Value t137277[] = {({ const Value t137278[] = {TX(11106)}; call(G.shut_739, undefined, t137278, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t137276, NM(127), SITE(83365), t137277, uint32_t(4)); }); });
(void)({ const Value t137279 = P15_60311; ({ const Value t137280[] = {({ const Value t137281[] = {TX(11107)}; call(G.run2_740, undefined, t137281, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t137279, NM(117), SITE(83366), t137280, uint32_t(4)); }); });
(void)({ const Value t137282 = P15_60311; ({ const Value t137283[] = {({ const Value t137284[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box4_742, undefined, t137284, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137282, NM(116), SITE(83367), t137283, uint32_t(3)); }); });
(void)({ const Value t137285 = P15_60311; ({ const Value t137286[] = {({ const Value t137287[] = {TX(11108)}; call(G.shut_739, undefined, t137287, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137285, NM(116), SITE(83368), t137286, uint32_t(2)); }); });
(void)({ const Value t137288 = P15_60311; ({ const Value t137289[] = {({ const Value t137290[] = {TX(11109)}; call(G.shut_739, undefined, t137290, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t137288, NM(127), SITE(83369), t137289, uint32_t(4)); }); });
(void)({ const Value t137291 = P15_60311; ({ const Value t137292[] = {({ const Value t137293[] = {TX(11110)}; call(G.run2_740, undefined, t137293, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t137291, NM(117), SITE(83370), t137292, uint32_t(4)); }); });
for (Walk t137294(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t137294.next();) { const Value t137295 = listOf(t137294.now()); Value x_60314 = element(t137295, 0.0); Value k_60315 = element(t137295, 1.0);
{
(void)({ const Value t137296 = P15_60311; ({ const Value t137297[] = {({ const Value t137298[] = {Value((num(x_60314) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box4_742, undefined, t137298, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t137296, NM(127), SITE(83371), t137297, uint32_t(4)); }); });
for (Walk t137299(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t137299.next();) { Value y_60316 = t137299.now();
(void)({ const Value t137300 = P15_60311; ({ const Value t137301[] = {({ const Value t137302[] = {Value((num(x_60314) - 3.2)), Value((num(y_60316) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t137302, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137300, NM(116), SITE(83372), t137301, uint32_t(3)); }); });
}
(void)({ k_60315; undefined; });
}
}
Value c2_60313 = ({ const Value t137303[] = {TX(11111)}; call(G.shut_739, undefined, t137303, uint32_t(1)); });
(void)({ const Value t137304 = P15_60311; ({ const Value t137305[] = {c2_60313, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137304, NM(116), SITE(83373), t137305, uint32_t(2)); }); });
(void)({ const Value t137306 = P15_60311; ({ const Value t137307[] = {c2_60313, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t137306, NM(127), SITE(83374), t137307, uint32_t(4)); }); });
if (truthy(get(P15_60311, NM(128), SITE(83375)))) { (void)({ const Value t137308 = P15_60311; ({ const Value t137309[] = {({ const Value t137310[] = {TX(11112)}; call(G.run2_740, undefined, t137310, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137308, NM(117), SITE(83376), t137309, uint32_t(4)); }); });
 }
(void)({ const Value t137311[] = {P15_60311, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137311, uint32_t(7)); });
(void)({ const Value t137312[] = {P15_60311, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137312, uint32_t(7)); });
(void)({ const Value t137313 = P15_60311; ({ const Value t137314[] = {({ const Value t137315[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137315, uint32_t(5)); }), TX(70)}; invoke(t137313, NM(116), SITE(83377), t137314, uint32_t(2)); }); });
(void)({ const Value t137316 = P15_60311; ({ const Value t137317[] = {({ const Value t137318[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box4_742, undefined, t137318, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t137316, NM(116), SITE(83378), t137317, uint32_t(3)); }); });
(void)({ const Value t137319 = P15_60311; ({ const Value t137320[] = {({ const Value t137321[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t137321, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137319, NM(116), SITE(83379), t137320, uint32_t(2)); }); });
{ double k_60317 = 0.0;
for (; (k_60317 < 6.0); (k_60317 = (k_60317 + 1.0))) {
(void)({ const Value t137323 = P15_60311; ({ const Value t137324[] = {({ const Value t137325[] = {Value((45.4 + (k_60317 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t137325, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t137323, NM(116), SITE(83380), t137324, uint32_t(2)); }); });
} }
(void)({ const Value t137326 = P15_60311; ({ const Value t137327[] = {({ const Value t137328[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t137328, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t137326, NM(116), SITE(83381), t137327, uint32_t(3)); }); });
(void)({ const Value t137329 = P15_60311; ({ const Value t137330[] = {({ const Value t137331[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov4_741, undefined, t137331, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137329, NM(116), SITE(83382), t137330, uint32_t(2)); }); });
(void)({ const Value t137332 = P15_60311; ({ const Value t137333[] = {({ const Value t137334[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box4_742, undefined, t137334, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137332, NM(116), SITE(83383), t137333, uint32_t(2)); }); });
(void)({ const Value t137335 = P15_60311; ({ const Value t137336[] = {({ const Value t137337[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box4_742, undefined, t137337, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t137335, NM(116), SITE(83384), t137336, uint32_t(3)); }); });
for (Walk t137338(listed({Value(46.8), Value(65.8)})); t137338.next();) { Value x_60318 = t137338.now();
{
(void)({ const Value t137339 = P15_60311; ({ const Value t137340[] = {({ const Value t137341[] = {x_60318, Value((-52.2)), Value(1.7)}; call(G.ov4_741, undefined, t137341, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t137339, NM(116), SITE(83385), t137340, uint32_t(2)); }); });
(void)({ const Value t137342 = P15_60311; ({ const Value t137343[] = {({ const Value t137344[] = {x_60318, Value((-52.2)), Value(0.8)}; call(G.ov4_741, undefined, t137344, uint32_t(3)); }), TX(70)}; invoke(t137342, NM(116), SITE(83386), t137343, uint32_t(2)); }); });
}
}
(void)({ const Value t137345 = P15_60311; ({ const Value t137346[] = {({ const Value t137347[] = {TX(11113)}; call(G.shut_739, undefined, t137347, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t137345, NM(127), SITE(83387), t137346, uint32_t(4)); }); });
(void)({ const Value t137348 = P15_60311; ({ const Value t137349[] = {TX(11114), Value(1.4), TX(128), Value(1.0)}; invoke(t137348, NM(117), SITE(83388), t137349, uint32_t(4)); }); });
(void)({ const Value t137350 = P15_60311; ({ const Value t137351[] = {({ const Value t137352[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov4_741, undefined, t137352, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t137350, NM(127), SITE(83389), t137351, uint32_t(4)); }); });
return undefined;
}
// ln 35756
Value w9246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61145 = c[0]; 
return ({ const Value t139787[] = {({ const Value t139788 = a2_61145; ({ const Value t139789[] = {Value(function(w9247, "", 1, {self}, 2))}; invoke(t139788, NM(16), SITE(84142), t139789, uint32_t(1)); }); }), Value(false)}; call(G.curve2_949, undefined, t139787, uint32_t(2)); });
}
// door 36589
Value w9302(const Call& c) { (void)c;     Value D11_61359 = c[0]; 
(void)({ const Value t140850 = D11_61359; ({ const Value t140851[] = {({ const Value t140852 = D11_61359; ({ const Value t140853[] = {Value(0.0), Value(60.0)}; invoke(t140852, NM(1266), SITE(84682), t140853, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.82)}), listed({Value(0.6), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140850, NM(127), SITE(84683), t140851, uint32_t(2)); }); });
Value I2_61360 = TX(11469);
(void)({ const Value t140854 = D11_61359; ({ const Value t140855[] = {I2_61360, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t140854, NM(116), SITE(84684), t140855, uint32_t(2)); }); });
(void)({ const Value t140856 = D11_61359; ({ const Value t140857[] = {I2_61360, listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t140856, NM(127), SITE(84685), t140857, uint32_t(2)); }); });
(void)({ const Value t140858 = D11_61359; ({ const Value t140859[] = {I2_61360, Value(0.5), TX(70), Value(0.8)}; invoke(t140858, NM(48), SITE(84686), t140859, uint32_t(4)); }); });
for (Walk t140860(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t140860.next();) { const Value t140861 = listOf(t140860.now()); Value b_61361 = element(t140861, 0.0); Value h4_61362 = element(t140861, 1.0);
(void)({ const Value t140862 = D11_61359; ({ const Value t140863[] = {({ const Value t140864 = D11_61359; ({ const Value t140865[] = {b_61361, h4_61362, Value(0.6)}; invoke(t140864, NM(15), SITE(84687), t140865, uint32_t(3)); }); }), TX(152)}; invoke(t140862, NM(116), SITE(84688), t140863, uint32_t(2)); }); });
}
(void)({ const Value t140866 = D11_61359; ({ const Value t140867[] = {TX(11470), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t140866, NM(117), SITE(84689), t140867, uint32_t(5)); }); });
(void)({ const Value t140868 = D11_61359; ({ const Value t140869[] = {({ const Value t140870 = D11_61359; ({ const Value t140871[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t140870, NM(476), SITE(84690), t140871, uint32_t(5)); }); }), TX(70)}; invoke(t140868, NM(116), SITE(84691), t140869, uint32_t(2)); }); });
(void)({ const Value t140872 = D11_61359; ({ const Value t140873[] = {TX(11471), Value(0.9), TX(152), Value(1.0), Value(2.0)}; invoke(t140872, NM(117), SITE(84692), t140873, uint32_t(5)); }); });
return undefined;
}
// clip 38318
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61754 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142139 = get(G.P_1053, NM(121), SITE(85386)); ({ const Value t142140[] = {self, l_61754}; invoke(t142139, NM(547), SITE(85387), t142140, uint32_t(2)); }); });
return undefined;
}
// function 38570
Value w9451(const Call& c) { (void)c;   const double a2_61854 = num(c.fn->held_()[0]); const double b_61855 = num(c.fn->held_()[1]);  Value r4_61856 = c[0]; 
return Value((less(Value(a2_61854), add(element(r4_61856, 0.0), Value(5.0)), 1) && (b_61855 < (num(element(r4_61856, 1.0)) - 5.0))));
}
// constructor 38911
Value w9503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t142796 = construct(global(NM(679), SITE(85896)), nullptr, uint32_t(0)); set(self, NM(302), t142796, SITE(85897)); t142796; });
(void)({ const double t142797 = 0.0; set(self, NM(2636), Value(t142797), SITE(85898)); t142797; });
(void)({ const double t142798 = 0.0; set(self, NM(126), Value(t142798), SITE(85899)); t142798; });
return self;
}
// once2 39322
Value w9528(const Call& c) { (void)c;     Value world_62243 = c[0]; Value t_62244 = c[1]; Value G22_62245 = c[2]; Value n3_62246 = c[3]; Value key7_62247 = c[4]; 
Value m3_62248 = ({ const Value t142927 = t_62244; Value t142926 = get(t142927, NM(423), SITE(85980)); if (!truthy(t142926)) { t142926 = Value(object()); set(t142927, NM(423), t142926, SITE(85981)); } t142926; });
return ({ const Value t142929 = m3_62248; const Value t142930 = key7_62247; Value t142928 = element(t142929, t142930); if (!truthy(t142928)) { t142928 = ({ const Value t142931 = global(NM(122), SITE(85982)); ({ const Value t142932[] = {made(SHAPE(6), {n3_62246}), Value(function(w9529, "", 2, {t_62244, G22_62245, world_62243, key7_62247, n3_62246}, 2))}; invoke(t142931, NM(123), SITE(85983), t142932, uint32_t(2)); }); }); put(t142929, t142930, t142928); } t142928; });
}
// at19 40828
Value f9622(Value u_62786, Value v_62787, Value L1_62771, Value R1_62772, Value l2_62773, Value r22_62774, Value ya_62775, Value yb_62776, Value yc_62777, Value yd_62778) { Globals& G = *now_; 
return listed({({ const Value t144172[] = {({ const Value t144173[] = {L1_62771, R1_62772, u_62786}; call(G.mix3_265, undefined, t144173, uint32_t(3)); }), ({ const Value t144174[] = {l2_62773, r22_62774, u_62786}; call(G.mix3_265, undefined, t144174, uint32_t(3)); }), v_62787}; call(G.mix3_265, undefined, t144172, uint32_t(3)); }), ({ const Value t144175[] = {({ const Value t144176[] = {ya_62775, yb_62776, u_62786}; call(G.mix3_265, undefined, t144176, uint32_t(3)); }), ({ const Value t144177[] = {yc_62777, yd_62778, u_62786}; call(G.mix3_265, undefined, t144177, uint32_t(3)); }), v_62787}; call(G.mix3_265, undefined, t144175, uint32_t(3)); })});
}
// apse 41103
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62871 = c[0]; Value a2_62872 = c[1]; Value w_62873 = c[2]; Value h4_62874 = c[3]; Value q2_62875 = c[4]; Value roof6_62876 = c[5]; Value s2_62877 = c[6]; 
(void)({ const Value t144275 = P15_62871; ({ const Value t144276[] = {a2_62872, Value((-2.0)), w_62873, add(h4_62874, Value(2.0)), q2_62875}; invoke(t144275, NM(570), SITE(86976), t144276, uint32_t(5)); }); });
(void)({ const Value t144277 = P15_62871; ({ const Value t144278[] = {listed({listed({Value((num(a2_62872) - 0.4)), Value((num(h4_62874) - 0.2))}), listed({add(a2_62872, Value((num(w_62873) * 0.2))), add(h4_62874, Value((num(w_62873) * 0.26)))}), listed({add(a2_62872, Value((num(w_62873) / 2.0))), add(h4_62874, Value((num(w_62873) * 0.36)))}), listed({add(a2_62872, Value((num(w_62873) * 0.8))), add(h4_62874, Value((num(w_62873) * 0.26)))}), listed({add(add(a2_62872, w_62873), Value(0.4)), Value((num(h4_62874) - 0.2))})}), ({ const Value t144279 = P15_62871; ({ const Value t144280[] = {roof6_62876}; invoke(t144279, NM(565), SITE(86977), t144280, uint32_t(1)); }); })}; invoke(t144277, NM(562), SITE(86978), t144278, uint32_t(2)); }); });
(void)({ const Value t144281[] = {P15_62871, add(a2_62872, Value((num(w_62873) * 0.2))), Value((num(h4_62874) * 0.42)), Value(2.0), Value((num(w_62873) * 0.36)), Value((num(w_62873) * 0.18)), Value((num(h4_62874) * 0.36)), s2_62877}; call(G.win_1219, undefined, t144281, uint32_t(8)); });
return undefined;
}
// gothic 41113
Value w9641(const Call& c) { (void)c;     Value P15_62890 = c[0]; Value l_62891 = c[1]; Value q2_62892 = c[2]; 
const Value t144295 = P15_62890; needObject(t144295); Value c2_62893 = get(t144295, NM(186), SITE(86984));
(void)({ const Value t144296 = c2_62893; invoke(t144296, NM(119), SITE(86985), nullptr, uint32_t(0)); });
for (Walk t144297(l_62891); t144297.next();) { const Value t144298 = listOf(t144297.now()); Value a2_62894 = element(t144298, 0.0); Value b_62895 = element(t144298, 1.0); Value w_62896 = element(t144298, 2.0); Value h4_62897 = element(t144298, 3.0);
{
(void)({ const Value t144299 = c2_62893; ({ const Value t144300[] = {({ const Value t144301 = P15_62890; ({ const Value t144302[] = {a2_62894}; invoke(t144301, NM(477), SITE(86986), t144302, uint32_t(1)); }); }), ({ const Value t144303 = P15_62890; ({ const Value t144304[] = {b_62895}; invoke(t144303, NM(560), SITE(86987), t144304, uint32_t(1)); }); })}; invoke(t144299, NM(326), SITE(86988), t144300, uint32_t(2)); }); });
(void)({ const Value t144305 = c2_62893; ({ const Value t144306[] = {({ const Value t144307 = P15_62890; ({ const Value t144308[] = {a2_62894}; invoke(t144307, NM(477), SITE(86989), t144308, uint32_t(1)); }); }), ({ const Value t144309 = P15_62890; ({ const Value t144310[] = {Value(({ Value t144311 = add(b_62895, h4_62897); (num(t144311) - (num(w_62896) * 0.8)); }))}; invoke(t144309, NM(560), SITE(86990), t144310, uint32_t(1)); }); })}; invoke(t144305, NM(276), SITE(86991), t144306, uint32_t(2)); }); });
(void)({ const Value t144312 = c2_62893; ({ const Value t144313[] = {({ const Value t144314 = P15_62890; ({ const Value t144315[] = {a2_62894}; invoke(t144314, NM(477), SITE(86992), t144315, uint32_t(1)); }); }), ({ const Value t144316 = P15_62890; ({ const Value t144317[] = {Value(({ Value t144318 = add(b_62895, h4_62897); (num(t144318) - (num(w_62896) * 0.2)); }))}; invoke(t144316, NM(560), SITE(86993), t144317, uint32_t(1)); }); }), ({ const Value t144319 = P15_62890; ({ const Value t144320[] = {add(a2_62894, Value((num(w_62896) / 2.0)))}; invoke(t144319, NM(477), SITE(86994), t144320, uint32_t(1)); }); }), ({ const Value t144321 = P15_62890; ({ const Value t144322[] = {add(b_62895, h4_62897)}; invoke(t144321, NM(560), SITE(86995), t144322, uint32_t(1)); }); })}; invoke(t144312, NM(327), SITE(86996), t144313, uint32_t(4)); }); });
(void)({ const Value t144323 = c2_62893; ({ const Value t144324[] = {({ const Value t144325 = P15_62890; ({ const Value t144326[] = {add(a2_62894, w_62896)}; invoke(t144325, NM(477), SITE(86997), t144326, uint32_t(1)); }); }), ({ const Value t144327 = P15_62890; ({ const Value t144328[] = {Value(({ Value t144329 = add(b_62895, h4_62897); (num(t144329) - (num(w_62896) * 0.2)); }))}; invoke(t144327, NM(560), SITE(86998), t144328, uint32_t(1)); }); }), ({ const Value t144330 = P15_62890; ({ const Value t144331[] = {add(a2_62894, w_62896)}; invoke(t144330, NM(477), SITE(86999), t144331, uint32_t(1)); }); }), ({ const Value t144332 = P15_62890; ({ const Value t144333[] = {Value(({ Value t144334 = add(b_62895, h4_62897); (num(t144334) - (num(w_62896) * 0.8)); }))}; invoke(t144332, NM(560), SITE(87000), t144333, uint32_t(1)); }); })}; invoke(t144323, NM(327), SITE(87001), t144324, uint32_t(4)); }); });
(void)({ const Value t144335 = c2_62893; ({ const Value t144336[] = {({ const Value t144337 = P15_62890; ({ const Value t144338[] = {add(a2_62894, w_62896)}; invoke(t144337, NM(477), SITE(87002), t144338, uint32_t(1)); }); }), ({ const Value t144339 = P15_62890; ({ const Value t144340[] = {b_62895}; invoke(t144339, NM(560), SITE(87003), t144340, uint32_t(1)); }); })}; invoke(t144335, NM(276), SITE(87004), t144336, uint32_t(2)); }); });
}
}
(void)({ const Value t144343 = ({ const Value t144341 = P15_62890; ({ const Value t144342[] = {q2_62892}; invoke(t144341, NM(178), SITE(87005), t144342, uint32_t(1)); }); }); set(c2_62893, NM(27), t144343, SITE(87006)); t144343; });
(void)({ const Value t144344 = c2_62893; invoke(t144344, NM(204), SITE(87007), nullptr, uint32_t(0)); });
return undefined;
}
// function 42203
Value w9768(const Call& c) { (void)c;   const Value S44_63426 = c.fn->held_()[0];  Value x_63441 = c[0]; 
return listed({x_63441, ({ const Value t145802 = S44_63426; ({ const Value t145803[] = {x_63441, ({ const Value t145804 = S44_63426; ({ const Value t145805[] = {x_63441}; invoke(t145804, NM(57), SITE(87914), t145805, uint32_t(1)); }); })}; invoke(t145802, NM(140), SITE(87915), t145803, uint32_t(2)); }); })});
}
// function 43183
Value w9878(const Call& c) { (void)c;     Value p_64012 = c[0]; 
return element(p_64012, 0.0);
}
// ruin 45593
Value w10011(const Call& c) { (void)c;     Value K2_65136 = c[0]; Value i_65137 = c[1]; Value T6_65138 = c[2]; 
double g_65139 = (num(({ const Value t150890 = K2_65136; ({ const Value t150891[] = {Value(0.5), get(T6_65138, NM(302), SITE(91305))}; invoke(t150890, NM(34), SITE(91306), t150891, uint32_t(2)); }); })) * 1.2); Value P15_65140 = f477(K2_65136, T6_65138, made(SHAPE(1565), {Value(g_65139), Value((less(({ const Value t150892 = T6_65138; ({ const Value t150893[] = {Value(1.0)}; invoke(t150892, NM(61), SITE(91307), t150893, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_65141 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t150894 = P15_65140; ({ const Value t150895[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T6_65138, NM(1405), SITE(91308))}; invoke(t150894, NM(562), SITE(91309), t150895, uint32_t(2)); }); });
(void)({ const Value t150896 = P15_65140; ({ const Value t150897[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_65141}; invoke(t150896, NM(562), SITE(91310), t150897, uint32_t(2)); }); });
(void)({ const Value t150898 = P15_65140; ({ const Value t150899[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_65141}; invoke(t150898, NM(562), SITE(91311), t150899, uint32_t(2)); }); });
(void)({ const Value t150900 = P15_65140; ({ const Value t150901[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_65141}; invoke(t150900, NM(562), SITE(91312), t150901, uint32_t(2)); }); });
(void)({ const Value t150902 = P15_65140; ({ const Value t150903[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1569), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t150902, NM(569), SITE(91313), t150903, uint32_t(10)); }); });
(void)({ const Value t150904 = P15_65140; ({ const Value t150905[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1569), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t150904, NM(569), SITE(91314), t150905, uint32_t(10)); }); });
(void)({ const Value t150906 = P15_65140; ({ const Value t150907[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1569), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t150906, NM(569), SITE(91315), t150907, uint32_t(10)); }); });
(void)({ const Value t150908 = P15_65140; ({ const Value t150909[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t150908, NM(215), SITE(91316), t150909, uint32_t(2)); }); });
(void)({ const Value t150910 = P15_65140; ({ const Value t150911[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(225), Value(2.0)}; invoke(t150910, NM(574), SITE(91317), t150911, uint32_t(5)); }); });
(void)({ const Value t150912 = P15_65140; ({ const Value t150913[] = {Value(30.0), Value(0.0), Value(8.0), TX(225), Value(4.0)}; invoke(t150912, NM(574), SITE(91318), t150913, uint32_t(5)); }); });
(void)({ const Value t150914 = P15_65140; ({ const Value t150915[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_65140, NM(190), SITE(91319)), Value(0.8)}; invoke(t150914, NM(210), SITE(91320), t150915, uint32_t(3)); }); });
double t_65142 = (num(get(K2_65136, NM(502), SITE(91321))) * 3.0);
(void)({ const Value t150916 = P15_65140; ({ const Value t150917[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_65142))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_65142))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t150916, NM(562), SITE(91322), t150917, uint32_t(2)); }); });
(void)({ const Value t150918 = P15_65140; ({ const Value t150919[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t150918, NM(567), SITE(91323), t150919, uint32_t(3)); }); });
return undefined;
}
// function 49913
Value w10313(const Call& c) { (void)c;   const Value n3_66556 = c.fn->held_()[0];  Value i_66557 = c[0]; 
return Value(equal(Value(Jmod(num(i_66557), 3.0)), n3_66556));
}
// classOf 50623
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value o_66642 = c[0]; 
return ({ const Value t154342 = ({ Value t154341 = G.CLASS_1613; element(t154341, get(o_66642, NM(152), SITE(93362))); }); truthy(t154342) ? t154342 : (less(get(o_66642, NM(85), SITE(93364)), Value(9.0), 1) ? TX(766) : (less(get(o_66642, NM(85), SITE(93363)), Value(2.6), 0) ? TX(772) : TX(2743))); });
}
// constructor 52010
Value w10467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67192 = c[0]; 
(void)({ const Value t155854 = T6_67192; set(self, NM(790), t155854, SITE(94987)); t155854; });
(void)({ const Value t155855 = construct(global(NM(679), SITE(94988)), nullptr, uint32_t(0)); set(self, NM(735), t155855, SITE(94989)); t155855; });
(void)({ const Value t155856 = Value(array()); set(self, NM(117), t155856, SITE(94990)); t155856; });
Value w_67193 = get(T6_67192, NM(4), SITE(94991));
(void)({ const Value t155857 = Value(function(w10468, "", 1, {w_67193, T6_67192}, 2)); set(w_67193, NM(1774), t155857, SITE(94992)); t155857; });
return self;
}
// fresh 52060
Value w10471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t155890 = 0.0; set(get(self, NM(117), SITE(95030)), NM(82), Value(t155890), SITE(95031)); t155890; });
(void)({ Value t155893 = get(self, NM(3002), SITE(95033)); ({ const double t155892 = ({ const double t155891 = 0.0; put(get(self, NM(3002), SITE(95032)), Value(1.0), Value(t155891)); t155891; }); put(t155893, Value(0.0), Value(t155892)); t155892; }); });
return undefined;
}
// y 52875
Value w10549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67652 = c[0]; Value t156865 = c[1]; if (t156865.undef()) t156865 = get(get(self, NM(790), SITE(95966)), NM(732), SITE(95967)); Value q2_67653 = t156865; 
return Value(({ Value t156867 = ({ const Value t156866[] = {q2_67653, out10_67652}; call(G.oursAt_297, undefined, t156866, uint32_t(2)); }); (num(t156867) / G.LANE_288); }));
}
// do 53231
Value w10571(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside8_67832 = c.fn->held_()[0]; const Value H7_67833 = c.fn->held_()[1]; const Value how_67829 = c.fn->held_()[2]; const Value why_67830 = c.fn->held_()[3];  Value q2_67834 = c[0]; 
if (truthy(({ const Value t157378 = beside8_67832; !truthy(t157378) ? t157378 : Value(({ Value t157377 = get(q2_67834, NM(103), SITE(96473)); less(t157377, Value(({ Value t157376 = get(get(self, NM(790), SITE(96474)), NM(103), SITE(96475)); (num(t157376) - (num(({ Value t157375 = get(q2_67834, NM(85), SITE(96476)); add(t157375, get(get(self, NM(790), SITE(96477)), NM(85), SITE(96478))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t157379 = H7_67833; ({ const Value t157380[] = {q2_67834, ({ const Value t157381 = H7_67833; ({ const Value t157382[] = {how_67829}; invoke(t157381, NM(1437), SITE(96479), t157382, uint32_t(1)); }); }), why_67830}; invoke(t157379, NM(2942), SITE(96480), t157380, uint32_t(3)); }); });
(void)({ const double t157383 = Jmax(num(get(q2_67834, NM(66), SITE(96481))), 0.7); set(q2_67834, NM(66), Value(t157383), SITE(96482)); t157383; });
return undefined;
}
// function 54292
Value w10656(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68271 = c.fn->held_()[0];  Value o_68272 = c[0]; 
return ({ const Value t158867 = ({ const Value t158865 = ({ const Value t158863 = ({ const Value t158862 = get(o_68272, NM(780), SITE(98062)); truthy(t158862) ? t158862 : get(o_68272, NM(822), SITE(98063)); }); truthy(t158863) ? t158863 : get(o_68272, NM(845), SITE(98064)); }); truthy(t158865) ? t158865 : Value((std::fabs(({ Value t158864 = get(o_68272, NM(103), SITE(98065)); (num(t158864) - num(get(self, NM(103), SITE(98066)))); })) < 90.0)); }); truthy(t158867) ? t158867 : Value(less(({ const Value t158866 = self; invoke(t158866, NM(1383), SITE(98067), nullptr, uint32_t(0)); }), k_68271, 0)); });
}
// function 56150
Value w10776(const Call& c) { (void)c;   const Value o_68958 = c.fn->held_()[0]; const Value u_68965 = c.fn->held_()[1];   
return Value((num(add(o_68958, u_68965)) - 0.2));
}
// far8 56191
double f10787(Value X_69020, Value w_68973) { Globals& G = *now_; 
return ({ Value t161257 = ({ const Value t161254[] = {({ const Value t161255 = w_68973; ({ const Value t161256[] = {X_69020}; invoke(t161255, NM(497), SITE(100800), t161256, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t161254, uint32_t(1)); }); (num(t161257) - G.OURS_289); });
}
Value w10787(const Call& c) { (void)c; const Value w_68973 = c.fn->held_()[0]; return Value(f10787(c[0], w_68973)); }
// dab 56396
Value w10821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69241 = c[0]; Value o_69242 = c[1]; Value r4_69243 = c[2]; Value long4_69244 = c[3]; Value id_69245 = c[4]; 
Value c2_69246 = Value(array()); Value p_69247 = Value(array()); double n3_69248 = 7.0;
{ double i_69249 = 0.0;
for (; (i_69249 < n3_69248); (i_69249 = (i_69249 + 1.0))) {
{
double a2_69250 = ((({ double t161593 = i_69249; (t161593 + (0.3 * num(({ const Value t161591 = self; ({ const Value t161592[] = {Value(204.0), id_69245, Value(i_69249)}; invoke(t161591, NM(140), SITE(100867), t161592, uint32_t(3)); }); })))); }) / n3_69248) * 6.283); double q2_69251 = (num(r4_69243) * (0.74 + (0.42 * num(({ const Value t161594 = self; ({ const Value t161595[] = {Value(205.0), id_69245, Value(i_69249)}; invoke(t161594, NM(140), SITE(100868), t161595, uint32_t(3)); }); })))));
(void)({ const Value t161596 = c2_69246; ({ const Value t161597[] = {listed({add(X_69241, Value(((std::cos(a2_69250) * q2_69251) * num(long4_69244)))), add(o_69242, Value((num(({ const Value t161598[] = {Value(a2_69250)}; call(G.sin2_1825, undefined, t161598, uint32_t(1)); })) * q2_69251)))})}; invoke(t161596, NM(2), SITE(100869), t161597, uint32_t(1)); }); });
}
} }
{ Box* i_69252 = box(Value(0.0));
for (bool t161599 = false;; t161599 = true) { if (t161599) { i_69252 = box(i_69252->v); (i_69252->v = Value((num(i_69252->v) + 1.0)));
 } if (!less(i_69252->v, Value(n3_69248), 0)) break;
{
Value a2_69253 = element(c2_69246, i_69252->v); Value b_69254 = element(c2_69246, Jmod(num(add(i_69252->v, Value(1.0))), n3_69248));
for (Walk t161600(listed({Value(0.2), Value(0.5), Value(0.8)})); t161600.next();) { Value u_69255 = t161600.now();
(void)({ const Value t161601 = p_69247; ({ const Value t161602[] = {(equal(u_69255, Value(0.5)) ? ({ const Value t161603 = a2_69253; ({ const Value t161604[] = {Value(function(w10822, "", 2, {b_69254, c2_69246, Value(reinterpret_cast<uint64_t>(i_69252), 0), Value(n3_69248)}, 2))}; invoke(t161603, NM(16), SITE(100870), t161604, uint32_t(1)); }); }) : ({ const Value t161605 = a2_69253; ({ const Value t161606[] = {Value(function(w10823, "", 2, {b_69254, u_69255, c2_69246, Value(reinterpret_cast<uint64_t>(i_69252), 0), Value(n3_69248)}, 2))}; invoke(t161605, NM(16), SITE(100871), t161606, uint32_t(1)); }); }))}; invoke(t161601, NM(2), SITE(100872), t161602, uint32_t(1)); }); });
}
}
} }
return p_69247;
}
// mix6 56536
Value w10855(const Call& c) { (void)c;     Value a2_69398 = c[0]; Value b_69399 = c[1]; Value u_69400 = c[2]; 
return add(a2_69398, Value(((num(b_69399) - num(a2_69398)) * num(u_69400))));
}
// pocket 56550
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value t_69415 = c[0]; 
Value u_69416 = ({ const Value t161889[] = {t_69415, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1853, undefined, t161889, uint32_t(4)); });
return made(SHAPE(1695), {({ const Value t161890[] = {Value(0.05), Value((-0.03)), u_69416}; call(G.mix6_1851, undefined, t161890, uint32_t(3)); }), Value(0.885), ({ Value t161893 = ({ const Value t161891[] = {Value((-0.07)), Value(0.0), u_69416}; call(G.mix6_1851, undefined, t161891, uint32_t(3)); }); add(t161893, Value((0.008 * num(({ const Value t161892[] = {Value((num(t_69415) * 0.8))}; call(G.sin3_1842, undefined, t161892, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t161894[] = {Value(0.17), Value(0.1), u_69416}; call(G.mix6_1851, undefined, t161894, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t161895[] = {Value((-0.03)), Value((-0.09)), u_69416}; call(G.mix6_1851, undefined, t161895, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t161896[] = {Value((num(t_69415) * 0.3))}; call(G.sin3_1842, undefined, t161896, uint32_t(1)); }))))});
}
// smooth 57713
Value w10992(const Call& c) { (void)c;     Value l_69593 = c[0]; Value t162204 = c[1]; if (t162204.undef()) t162204 = Value(0.5); Value k_69594 = t162204; 
Value s2_69595 = glue({TX(89), element(element(l_69593, 0.0), 0.0), TX(67), element(element(l_69593, 0.0), 1.0)});
Value n3_69596 = lengthOf(l_69593, SITE(101010));
{ double i_69599 = 0.0;
for (; less(Value(i_69599), n3_69596, 0); (i_69599 = (i_69599 + 1.0))) {
{
Value p_69600 = element(l_69593, Jmod((num(add(Value(i_69599), n3_69596)) - 1.0), num(n3_69596))); Value a2_69601 = element(l_69593, i_69599); Value b_69602 = element(l_69593, Jmod((i_69599 + 1.0), num(n3_69596))); Value q2_69603 = element(l_69593, Jmod((i_69599 + 2.0), num(n3_69596))); double t_69604 = (num(k_69594) / 3.0);
(void)(s2_69595 = ({ Value t162214 = s2_69595; add(t162214, glue({TX(1387), Value(f10993(({ Value t162207 = element(a2_69601, 0.0); add(t162207, Value((({ Value t162206 = element(b_69602, 0.0); (num(t162206) - num(element(p_69600, 0.0))); }) * t_69604))); }))), TX(67), Value(f10993(({ Value t162209 = element(a2_69601, 1.0); add(t162209, Value((({ Value t162208 = element(b_69602, 1.0); (num(t162208) - num(element(p_69600, 1.0))); }) * t_69604))); }))), TX(67), Value(f10993(Value(({ Value t162211 = element(b_69602, 0.0); (num(t162211) - (({ Value t162210 = element(q2_69603, 0.0); (num(t162210) - num(element(a2_69601, 0.0))); }) * t_69604)); })))), TX(67), Value(f10993(Value(({ Value t162213 = element(b_69602, 1.0); (num(t162213) - (({ Value t162212 = element(q2_69603, 1.0); (num(t162212) - num(element(a2_69601, 1.0))); }) * t_69604)); })))), TX(67), Value(f10993(element(b_69602, 0.0))), TX(67), Value(f10993(element(b_69602, 1.0)))})); }));
}
} }
return add(s2_69595, TX(4006));
}
// grow 59693
Value w11017(const Call& c) { (void)c;     Value l_69744 = c[0]; Value k_69745 = c[1]; Value x_69746 = c[2]; Value y_69747 = c[3]; 
return ({ const Value t162431 = l_69744; ({ const Value t162432[] = {Value(function(w11018, "", 1, {x_69746, k_69745, y_69747}, 2))}; invoke(t162431, NM(16), SITE(101106), t162432, uint32_t(1)); }); });
}
// scare 61517
Value w11164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_70262 = c[0]; 
(void)({ const Value t163575 = secs2_70262; set(self, NM(3117), t163575, SITE(101982)); t163575; });
return undefined;
}
// function 63180
Value w11285(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70862 = c.fn->held_()[0]; const Value K2_70861 = c.fn->held_()[1];  Value g_70863 = c[0]; 
Value z_70864 = ({ const Value t165664[] = {Value(({ Value t165665 = get(g_70863, NM(103), SITE(103508)); (num(t165665) - num(get(i_70862, NM(103), SITE(103509)))); })), get(g_70863, NM(442), SITE(103510))}; call(G.laneZ_2079, undefined, t165664, uint32_t(2)); }); double k_70865 = std::cos(num(({ const Value t165666 = get(g_70863, NM(847), SITE(103511)); truthy(t165666) ? t165666 : Value(0.0); })));
(void)({ const double t165671 = ({ Value t165670 = ({ const Value t165667[] = {Value(((20.0 - std::fabs(({ Value t165668 = get(g_70863, NM(103), SITE(103512)); (num(t165668) - num(get(i_70862, NM(103), SITE(103513)))); }))) / 6.0))}; call(G.clamp4_264, undefined, t165667, uint32_t(1)); }); (num(t165670) * num(({ const Value t165669[] = {Value(((num(get(g_70863, NM(442), SITE(103514))) - 3.0) / 5.0))}; call(G.clamp4_264, undefined, t165669, uint32_t(1)); }))); }); set(g_70863, NM(524), Value(t165671), SITE(103515)); t165671; });
Value ride6_70866 = ((k_70865 > 0.998) ? Value(function(w11286, "", 0, {K2_70861, g_70863, z_70864}, 2)) : Value(function(w11287, "", 0, {K2_70861, g_70863, z_70864, Value(k_70865)}, 2)));
return listed({z_70864, (truthy(get(g_70863, NM(1585), SITE(103516))) ? Value(function(w11288, "", 0, {K2_70861, g_70863, z_70864}, 2)) : ride6_70866)});
}
// function 63183
Value w11287(const Call& c) { (void)c;   const Value K2_70861 = c.fn->held_()[0]; const Value g_70863 = c.fn->held_()[1]; const Value z_70864 = c.fn->held_()[2]; const double k_70865 = num(c.fn->held_()[3]);   
Value X_70867 = ({ const Value t165674 = K2_70861; ({ const Value t165675[] = {get(g_70863, NM(103), SITE(103518)), z_70864}; invoke(t165674, NM(592), SITE(103519), t165675, uint32_t(2)); }); });
(void)({ const Value t165676 = get(K2_70861, NM(186), SITE(103520)); invoke(t165676, NM(35), SITE(103521), nullptr, uint32_t(0)); });
(void)({ const Value t165677 = get(K2_70861, NM(186), SITE(103522)); ({ const Value t165678[] = {X_70867, Value(0.0)}; invoke(t165677, NM(187), SITE(103523), t165678, uint32_t(2)); }); });
(void)({ const Value t165679 = get(K2_70861, NM(186), SITE(103524)); ({ const Value t165680[] = {Value(k_70865), Value(1.0)}; invoke(t165679, NM(188), SITE(103525), t165680, uint32_t(2)); }); });
(void)({ const Value t165681 = get(K2_70861, NM(186), SITE(103526)); ({ const Value t165682[] = {Value((-num(X_70867))), Value(0.0)}; invoke(t165681, NM(187), SITE(103527), t165682, uint32_t(2)); }); });
(void)({ const Value t165683 = K2_70861; ({ const Value t165684[] = {g_70863, z_70864}; invoke(t165683, NM(1595), SITE(103528), t165684, uint32_t(2)); }); });
(void)({ const Value t165685 = get(K2_70861, NM(186), SITE(103529)); invoke(t165685, NM(40), SITE(103530), nullptr, uint32_t(0)); });
return undefined;
}
// function 63601
Value w11304(const Call& c) { (void)c;   const Value S44_70920 = c.fn->held_()[0]; const Value v_70926 = c.fn->held_()[1];  Value c2_70936 = c[0]; 
return ({ const Value t165870 = Value(function(w11305, "", 0, {S44_70920, c2_70936, v_70926}, 0)); call(t165870, undefined, nullptr, uint32_t(0)); });
}
// function 68191
static Sleeper g11395(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71189 = c[0]; 
Value a2_71190 = ({ const Value t167417 = S44_71189; ({ const Value t167418[] = {({ const Value t167419 = S44_71189; ({ const Value t167420[] = {TX(1135), TX(1126), TX(1165)}; invoke(t167419, NM(1128), SITE(104799), t167420, uint32_t(3)); }); }), ({ const Value t167421 = S44_71189; ({ const Value t167422[] = {TX(13), TX(9)}; invoke(t167421, NM(1128), SITE(104800), t167422, uint32_t(2)); }); })}; invoke(t167417, NM(1129), SITE(104801), t167418, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167423 = a2_71190; ({ const Value t167424[] = {get(S44_71189, NM(7), SITE(104802)), get(S44_71189, NM(493), SITE(104803))}; invoke(t167423, NM(1127), SITE(104804), t167424, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167425 = a2_71190; ({ const Value t167426[] = {TX(1669), Value(3.2)}; invoke(t167425, NM(1131), SITE(104805), t167426, uint32_t(2)); }); })});
(void)({ const Value t167427 = a2_71190; ({ const Value t167428[] = {TX(1669), Value((-22.0))}; invoke(t167427, NM(1173), SITE(104806), t167428, uint32_t(2)); }); });
(void)({ const Value t167429 = TX(1668); set(a2_71190, NM(723), t167429, SITE(104807)); t167429; });
(void)(co_await Each{({ const Value t167430 = a2_71190; ({ const Value t167431[] = {TX(1079), Value(2.0)}; invoke(t167430, NM(1131), SITE(104808), t167431, uint32_t(2)); }); })});
(void)({ const Value t167432 = a2_71190; ({ const Value t167433[] = {TX(1461), Value((-24.0))}; invoke(t167432, NM(1173), SITE(104809), t167433, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167434 = a2_71190; ({ const Value t167435[] = {TX(1668), ({ const Value t167436 = S44_71189; ({ const Value t167437[] = {Value(20.0), Value(45.0)}; invoke(t167436, NM(126), SITE(104810), t167437, uint32_t(2)); }); })}; invoke(t167434, NM(1131), SITE(104811), t167435, uint32_t(2)); }); })});
if (truthy(({ const Value t167438 = S44_71189; ({ const Value t167439[] = {Value(0.5)}; invoke(t167438, NM(124), SITE(104812), t167439, uint32_t(1)); }); }))) {
{
Value f3_71191 = ({ const Value t167440 = S44_71189; ({ const Value t167441[] = {TX(1399)}; invoke(t167440, NM(1129), SITE(104813), t167441, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167442 = f3_71191; ({ const Value t167443[] = {add(get(S44_71189, NM(7), SITE(104814)), Value(0.8)), get(S44_71189, NM(493), SITE(104815))}; invoke(t167442, NM(1127), SITE(104816), t167443, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167444 = f3_71191; ({ const Value t167445[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t167444, NM(1131), SITE(104817), t167445, uint32_t(3)); }); })});
(void)({ const Value t167446 = S44_71189; ({ const Value t167447[] = {TX(1412), Value((-20.0)), f3_71191}; invoke(t167446, NM(1113), SITE(104818), t167447, uint32_t(3)); }); });
(void)({ const Value t167448 = S44_71189; ({ const Value t167449[] = {({ const Value t167450 = f3_71191; ({ const Value t167451[] = {Value(0.0), made(SHAPE(281), {Value(true)})}; invoke(t167450, NM(143), SITE(104819), t167451, uint32_t(2)); }); })}; invoke(t167448, NM(453), SITE(104820), t167449, uint32_t(1)); }); });
(void)({ const double t167452 = 0.0; set(a2_71190, NM(723), Value(t167452), SITE(104821)); t167452; });
(void)(co_await Each{({ const Value t167453 = a2_71190; ({ const Value t167454[] = {TX(1079), Value(2.0)}; invoke(t167453, NM(1131), SITE(104822), t167454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167455 = a2_71190; ({ const Value t167456[] = {TX(1442), Value(2.0)}; invoke(t167455, NM(1131), SITE(104823), t167456, uint32_t(2)); }); })});
}
}
(void)({ const double t167457 = 0.0; set(a2_71190, NM(723), Value(t167457), SITE(104824)); t167457; });
(void)({ const Value t167458 = TX(500); set(a2_71190, NM(361), t167458, SITE(104825)); t167458; });
(void)(co_await Each{({ const Value t167459 = a2_71190; ({ const Value t167460[] = {TX(1178), Value(3.0)}; invoke(t167459, NM(1131), SITE(104826), t167460, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167461 = a2_71190; invoke(t167461, NM(143), SITE(104827), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68675
Value w11450(const Call& c) { (void)c;     Value a2_71335 = c[0]; 
return ({ const Value t168441 = a2_71335; ({ const Value t168442[] = {Value(1.0)}; invoke(t168441, NM(143), SITE(105501), t168442, uint32_t(1)); }); });
}
// until 69847
static Sleeper g11507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_71559 = c[0]; Value t169189 = c[1]; if (t169189.undef()) t169189 = Value(60.0); Value most2_71560 = t169189; 
Value t_71561 = Value(0.0);
while ((!truthy(call(f3_71559, undefined, nullptr, uint32_t(0))) && less(t_71561, most2_71560, 0))) {
(void)(t_71561 = ({ Value t169190 = t_71561; add(t169190, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 70140
Value w11546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1891), SITE(106580)))) {
(void)({ const bool t169655 = true; set(get(self, NM(1891), SITE(106581)), NM(158), Value(t169655), SITE(106582)); t169655; });
}
return undefined;
}
// on14 70359
Value f11598(Value a2_71831, Value b_71832, Value l_71829, Value P15_71823) { 
return ({ const Value t170064 = l_71829; ({ const Value t170065[] = {Value(function(w11599, "", 1, {a2_71831, P15_71823, b_71832}, 2))}; invoke(t170064, NM(73), SITE(107004), t170065, uint32_t(1)); }); });
}
// handcart 70840
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72341 = c[0]; Value a2_72342 = c[1]; Value x_72343 = c[2]; Value y_72344 = c[3]; Value m3_72345 = c[4]; Value t_72346 = c[5]; Value line10_72347 = c[6]; 
Value P15_72348 = ({ const Value t170837[] = {K2_72341, a2_72342, x_72343, y_72344, m3_72345, line10_72347}; call(G.pen2_2212, undefined, t170837, uint32_t(6)); });
(void)({ const Value t170838 = P15_72348; ({ const Value t170839[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t170840[] = {TX(1158)}; call(t_72346, undefined, t170840, uint32_t(1)); }), Value(0.045)}; invoke(t170838, NM(49), SITE(107439), t170839, uint32_t(3)); }); });
(void)({ const Value t170841[] = {P15_72348, t_72346, Value((-0.08)), Value(0.12)}; call(G.wheel3_2213, undefined, t170841, uint32_t(4)); });
{ double i_72349 = 0.0;
for (; ({ double t170844 = i_72349; less(Value(t170844), ({ const Value t170843 = get(a2_72342, NM(126), SITE(107440)); truthy(t170843) ? t170843 : Value(3.0); }), 0); }); (i_72349 = (i_72349 + 1.0))) {
(void)({ const Value t170845 = P15_72348; ({ const Value t170846[] = {Value(((-0.08) + (i_72349 * 0.02))), Value((0.1 + (i_72349 * 0.31))), Value(0.4), Value(0.3), ({ const Value t170847[] = {({ Value t170848 = listed({TX(885), TX(486), TX(11999)}); element(t170848, Jmod(i_72349, 3.0)); })}; call(t_72346, undefined, t170847, uint32_t(1)); })}; invoke(t170845, NM(476), SITE(107441), t170846, uint32_t(5)); }); });
} }
return undefined;
}
// when 75579
Value w12007(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73957 = c[0]; 
return Value(({ Value t174724 = ({ const Value t174723[] = {get(q2_73957, NM(268), SITE(110237)), Value(0.45), Value(0.8)}; call(G.ease_267, undefined, t174723, uint32_t(3)); }); (num(t174724) * (1.0 - num(get(q2_73957, NM(561), SITE(110238))))); }));
}
// litter 77431
Value w12152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75242 = c[0]; Value A3_75243 = c[1]; 
const Value t177666 = K2_75242; needObject(t177666); Value c2_75244 = get(t177666, NM(186), SITE(112663)); Value css12_75245 = get(t177666, NM(555), SITE(112664)); Value L5_75246 = get(t177666, NM(207), SITE(112665)); Value here3_75247 = get(t177666, NM(501), SITE(112666)); Value f3_75248 = get(t177666, NM(116), SITE(112667)); Value dz_75249 = get(t177666, NM(587), SITE(112668)); Value PX_75250 = get(t177666, NM(592), SITE(112669)); Value PY_75251 = get(t177666, NM(593), SITE(112670)); Value world_75252 = get(t177666, NM(500), SITE(112671)); Value box11_75253 = get(t177666, NM(476), SITE(112672)); Value time_75254 = get(t177666, NM(502), SITE(112673)); Value W9_75255 = get(self, NM(997), SITE(112674));
if (!truthy(get(W9_75255, NM(3196), SITE(112675)))) {
return undefined;
}
Value l_75256 = f2025(K2_75242, W9_75255, get(K2_75242, NM(103), SITE(112676))); double down5_75257 = std::cos(num(get(W9_75255, NM(123), SITE(112677))));
double e_75258 = 0.0;
for (Walk t177667(l_75256); t177667.next();) { Value q2_75259 = t177667.now();
{
(e_75258 = (e_75258 + 1.0));
double N8_75260 = Jmax(1.0, Jround(({ double t177668 = (num(get(q2_75259, NM(126), SITE(112678))) * 0.17); (t177668 * num(get(self, NM(802), SITE(112679)))); })));
{ double k_75261 = 0.0;
for (; ({ double t177670 = k_75261; less(Value(t177670), lengthOf(get(q2_75259, NM(1388), SITE(112680)), SITE(112681)), 0); }); (k_75261 = (k_75261 + 1.0))) {
{
(void)({ const Value t177671 = c2_75244; invoke(t177671, NM(119), SITE(112682), nullptr, uint32_t(0)); });
{ Value i_75262 = Value(k_75261);
for (; less(i_75262, Value(N8_75260), 0); (void)(i_75262 = ({ Value t177672 = i_75262; add(t177672, lengthOf(get(q2_75259, NM(1388), SITE(112683)), SITE(112684))); }))) {
{
Value id_75263 = ({ Value t177674 = i_75262; add(t177674, Value((100.0 * e_75258))); }); double z_75264 = (18.0 + (44.0 * num(({ const Value t177675[] = {Value(51.0), id_75263}; call(G.hash_268, undefined, t177675, uint32_t(2)); })))); double m3_75265 = (num(f3_75248) / num(add(Value(z_75264), dz_75249))); double G22_75266 = (((num(get(box11_75253, NM(4), SITE(112685))) * (z_75264 + 26.0)) / num(f3_75248)) + 8.0); double X0_75267 = (num(({ Value t177678 = get(K2_75242, NM(103), SITE(112686)); add(t177678, Value((({ Value t177677 = get(box11_75253, NM(7), SITE(112687)); (num(t177677) - num(({ const Value t177676[] = {get(K2_75242, NM(103), SITE(112688)), Value(1.0)}; call(PX_75250, undefined, t177676, uint32_t(2)); }))); }) / m3_75265))); })) - 4.0); Value die2_75268 = ({ const Value t177679[] = {Value(53.0), id_75263}; call(G.hash_268, undefined, t177679, uint32_t(2)); }); const Value t177683 = listOf(({ const Value t177680[] = {({ const Value t177681[] = {Value(52.0), id_75263}; call(G.hash_268, undefined, t177681, uint32_t(2)); }), Value(G22_75266), Value((({ Value t177682 = get(self, NM(1300), SITE(112689)); (num(t177682) * (0.7 + (0.3 * num(die2_75268)))); }) + X0_75267))}; call(G.pass_2386, undefined, t177680, uint32_t(3)); })); Value d_75269 = element(t177683, 0.0); Value j_75270 = element(t177683, 1.0); Value X_75271 = add(Value(X0_75267), d_75269);
if (((z_75264 > 27.4) && (z_75264 < 36.6))) {
continue;
}
Value come_75272 = Value(1.0); double up6_75273 = 0.0;
Value r4_75274 = ({ const Value t177684[] = {Value(55.0), id_75263, j_75270}; call(G.hash_268, undefined, t177684, uint32_t(3)); });
if (truthy(get(q2_75259, NM(780), SITE(112690)))) {
{
Value u_75281 = ({ const Value t177685[] = {Value(({ double t177687 = ({ double t177686 = (num(time_75254) * 0.045); (t177686 * (0.7 + (0.6 * num(die2_75268)))); }); (t177687 + (num(die2_75268) * 7.0)); }))}; call(G.frac2_2387, undefined, t177685, uint32_t(1)); });
if (less(u_75281, get(q2_75259, NM(87), SITE(112691)), 1)) {
continue;
}
double v_75282 = (num(u_75281) / num(get(q2_75259, NM(87), SITE(112692))));
(void)(come_75272 = Value(({ Value t177690 = ({ const Value t177688[] = {Value(v_75282), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t177688, uint32_t(3)); }); (num(t177690) * (1.0 - num(({ const Value t177689[] = {Value(v_75282), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t177689, uint32_t(3)); })))); })));
(void)(up6_75273 = ({ double t177692 = ({ Value t177691 = get(q2_75259, NM(227), SITE(112693)); (num(t177691) * (0.35 + (0.65 * num(r4_75274)))); }); (t177692 - ((equal(get(q2_75259, NM(83), SITE(112694)), TX(1822)) ? 0.3 : (0.8 * 4.9)) * v_75282)); }));
if ((up6_75273 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_75272 = ({ const Value t177693[] = {({ Value t177696 = ({ const Value t177694 = W9_75255; ({ const Value t177695[] = {Value(((-(num(X_75271) - num(get(K2_75242, NM(103), SITE(112695))))) * down5_75257))}; invoke(t177694, NM(3196), SITE(112696), t177695, uint32_t(1)); }); }); add(t177696, Value((0.3 * (num(die2_75268) - 0.5)))); }), get(q2_75259, NM(319), SITE(112697)), get(q2_75259, NM(320), SITE(112698))}; call(G.ease_267, undefined, t177693, uint32_t(3)); }));
if (less(come_75272, Value(0.05), 0)) {
continue;
}
(void)(up6_75273 = (0.05 + ({ double t177699 = ({ double t177698 = ((num(get(q2_75259, NM(227), SITE(112699))) * num(r4_75274)) * num(r4_75274)); (t177698 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t177697 = (num(time_75254) * num(add(Value(1.1), die2_75268))); add(Value(t177697), i_75262); }))))))); }); (t177699 * (0.4 + (0.6 * num(come_75272)))); })));
}
}
Value x_75275 = ({ const Value t177700[] = {X_75271, Value(z_75264)}; call(PX_75250, undefined, t177700, uint32_t(2)); }); Value y_75276 = ({ const Value t177701[] = {({ Value t177704 = ({ const Value t177702 = world_75252; ({ const Value t177703[] = {X_75271}; invoke(t177702, NM(42), SITE(112700), t177703, uint32_t(1)); }); }); add(t177704, Value(up6_75273)); }), Value(z_75264)}; call(PY_75251, undefined, t177701, uint32_t(2)); }); double a2_75277 = ({ double t177705 = Jmax(0.7, ((num(get(q2_75259, NM(111), SITE(112701))) * 3.2) * m3_75265)); (t177705 * num(come_75272)); });
if (!equal(get(q2_75259, NM(83), SITE(112702)), TX(28))) {
{
if (less(get(q2_75259, NM(111), SITE(112703)), Value(0.012), 0)) {
{
double t_75283 = Jmin(14.0, ((std::fabs((num(get(here3_75247, NM(578), SITE(112704))) - 0.0)) * 0.02) * m3_75265));
(void)({ const Value t177706 = c2_75244; ({ const Value t177707[] = {Value((num(x_75275) - t_75283)), Value((num(y_75276) - (0.5 * a2_75277))), Value((2.0 * t_75283)), Value(a2_75277)}; invoke(t177706, NM(120), SITE(112705), t177707, uint32_t(4)); }); });
}
} else {
(void)({ const Value t177708 = c2_75244; ({ const Value t177709[] = {Value((num(x_75275) - (a2_75277 * 0.5))), Value((num(y_75276) - (a2_75277 * 0.5))), Value(a2_75277), Value(a2_75277)}; invoke(t177708, NM(120), SITE(112706), t177709, uint32_t(4)); }); });
}
continue;
}
}
double o_75278 = ({ double t177711 = (num(time_75254) * (3.0 + (5.0 * num(({ const Value t177710[] = {Value(56.0), id_75263}; call(G.hash_268, undefined, t177710, uint32_t(2)); }))))); (t177711 + (num(i_75262) * 1.7)); }); double C7_75279 = (std::cos(o_75278) * a2_75277); double B14_75280 = (std::sin((o_75278 * 1.3)) * a2_75277);
(void)({ const Value t177712 = c2_75244; ({ const Value t177713[] = {Value((num(x_75275) - C7_75279)), Value((num(y_75276) - B14_75280))}; invoke(t177712, NM(326), SITE(112707), t177713, uint32_t(2)); }); });
(void)({ const Value t177714 = c2_75244; ({ const Value t177715[] = {add(x_75275, Value((B14_75280 * 0.4))), Value((num(y_75276) - (C7_75279 * 0.4)))}; invoke(t177714, NM(276), SITE(112708), t177715, uint32_t(2)); }); });
(void)({ const Value t177716 = c2_75244; ({ const Value t177717[] = {add(x_75275, Value(C7_75279)), add(y_75276, Value(B14_75280))}; invoke(t177716, NM(276), SITE(112709), t177717, uint32_t(2)); }); });
(void)({ const Value t177718 = c2_75244; ({ const Value t177719[] = {Value((num(x_75275) - (B14_75280 * 0.4))), add(y_75276, Value((C7_75279 * 0.4)))}; invoke(t177718, NM(276), SITE(112710), t177719, uint32_t(2)); }); });
(void)({ const Value t177720 = c2_75244; invoke(t177720, NM(277), SITE(112711), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t177725 = ({ const Value t177721[] = {({ const Value t177722 = L5_75246; ({ const Value t177723[] = {({ Value t177724 = get(q2_75259, NM(1388), SITE(112712)); element(t177724, k_75261); })}; invoke(t177722, NM(193), SITE(112713), t177723, uint32_t(1)); }); }), Value((equal(get(q2_75259, NM(83), SITE(112714)), TX(1821)) ? 0.45 : 0.9))}; call(css12_75245, undefined, t177721, uint32_t(2)); }); set(c2_75244, NM(27), t177725, SITE(112715)); t177725; });
(void)({ const Value t177726 = c2_75244; invoke(t177726, NM(204), SITE(112716), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// hung 78509
Value w12271(const Call& c) { (void)c;     Value p_75690 = c[0]; Value t178826 = c[1]; if (t178826.undef()) t178826 = Value(object()); Value s2_75691 = t178826; 
(void)({ const Value t178827 = p_75690; ({ const Value t178828[] = {Value(0.5), Value(0.1), Value(function(w12272, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t178827, NM(664), SITE(113342), t178828, uint32_t(6)); }); });
if (truthy(get(s2_75691, NM(2460), SITE(113343)))) {
(void)({ const Value t178829 = p_75690; ({ const Value t178830[] = {TX(12237), Value(0.0), TX(4704), Value(0.014)}; invoke(t178829, NM(550), SITE(113344), t178830, uint32_t(4)); }); });
}
(void)({ const Value t178831 = p_75690; ({ const Value t178832[] = {Value(0.0), Value(0.0), Value(function(w12273, "", 1, {s2_75691}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t178831, NM(664), SITE(113345), t178832, uint32_t(6)); }); });
return undefined;
}
// soil 79586
Value w12374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76157 = c[0]; Value s2_76158 = c[1]; 
const Value t179744 = K2_76157; needObject(t179744); Value L5_76159 = get(t179744, NM(207), SITE(113904)); Value mixc18_76160 = get(t179744, NM(556), SITE(113905)); Value world_76161 = get(t179744, NM(500), SITE(113906)); Value S44_76162 = ({ const Value t179748 = ({ Value t179746; t179746 = ({ const Value t179747 = get(world_76161, NM(1902), SITE(113907)); if (t179747.none()) goto L179745; get(t179747, NM(93), SITE(113908)); }); L179745: t179746; }); !truthy(t179748) ? t179748 : get(world_76161, NM(1902), SITE(113909)); }); Value c2_76163 = ({ const Value t179749[] = {({ const Value t179750[] = {({ const Value t179751 = L5_76159; ({ const Value t179752[] = {(truthy(S44_76162) ? get(S44_76162, NM(168), SITE(113910)) : ({ const Value t179753[] = {get(world_76161, NM(104), SITE(113911)), ({ const Value t179754 = world_76161; ({ const Value t179755[] = {s2_76158}; invoke(t179754, NM(690), SITE(113912), t179755, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179753, uint32_t(2)); }))}; invoke(t179751, NM(193), SITE(113913), t179752, uint32_t(1)); }); }), get(L5_76159, NM(104), SITE(113914)), Value((0.15 * num(get(L5_76159, NM(65), SITE(113915)))))}; call(mixc18_76160, undefined, t179750, uint32_t(3)); }), ({ const Value t179756[] = {get(L5_76159, NM(579), SITE(113916)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L5_76159, NM(576), SITE(113917)))))}; call(mixc18_76160, undefined, t179756, uint32_t(3)); }), Value((0.32 + (equal(({ Value t179758; t179758 = ({ const Value t179759 = S44_76162; if (t179759.none()) goto L179757; get(t179759, NM(749), SITE(113919)); }); L179757: t179758; }), TX(2605)) ? (0.3 * num(get(L5_76159, NM(576), SITE(113918)))) : 0.0)))}; call(mixc18_76160, undefined, t179749, uint32_t(3)); });
return (truthy(S44_76162) ? ({ const Value t179760[] = {c2_76163, ({ const Value t179761 = get(S44_76162, NM(168), SITE(113920)); ({ const Value t179762[] = {Value(function(w12375, "", 1, {}, 2))}; invoke(t179761, NM(16), SITE(113921), t179762, uint32_t(1)); }); }), Value((0.85 * num(get(L5_76159, NM(65), SITE(113922)))))}; call(mixc18_76160, undefined, t179760, uint32_t(3)); }) : c2_76163);
}
// pieces 79596
Value w12377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76174 = c[0]; 
if (!truthy(lengthOf(get(self, NM(117), SITE(113938)), SITE(113939)))) {
return Value(array());
}
const Value t179775 = K2_76174; needObject(t179775); Value box11_76175 = get(t179775, NM(476), SITE(113940)); Value right2_76176 = get(t179775, NM(595), SITE(113941)); Value PX_76177 = get(t179775, NM(592), SITE(113942)); Value PY_76178 = get(t179775, NM(593), SITE(113943)); Value world_76179 = get(t179775, NM(500), SITE(113944)); Value f3_76180 = get(t179775, NM(116), SITE(113945)); Value dz_76181 = get(t179775, NM(587), SITE(113946)); Value css12_76182 = get(t179775, NM(555), SITE(113947)); Value mixc18_76183 = get(t179775, NM(556), SITE(113948)); Value L5_76184 = get(t179775, NM(207), SITE(113949)); Value c2_76185 = get(t179775, NM(186), SITE(113950)); Value WHITE36_76186 = get(t179775, NM(1225), SITE(113951)); Value BLACK23_76187 = get(t179775, NM(1226), SITE(113952)); Value H7_76188 = get(world_76179, NM(42), SITE(113953)); Value rows6_76189 = construct(global(NM(679), SITE(113954)), nullptr, uint32_t(0));
for (Walk t179776(get(self, NM(117), SITE(113955))); t179776.next();) { Value p_76190 = t179776.now();
{
double k_76191 = Jround((num(get(p_76190, NM(493), SITE(113956))) / 1.2));
(void)({ const Value t179784 = ({ const Value t179783 = ({ const Value t179777 = rows6_76189; ({ const Value t179778[] = {Value(k_76191)}; invoke(t179777, NM(75), SITE(113957), t179778, uint32_t(1)); }); }); truthy(t179783) ? t179783 : ({ const Value t179781 = ({ const Value t179779 = rows6_76189; ({ const Value t179780[] = {Value(k_76191), Value(array())}; invoke(t179779, NM(76), SITE(113958), t179780, uint32_t(2)); }); }); ({ const Value t179782[] = {Value(k_76191)}; invoke(t179781, NM(75), SITE(113959), t179782, uint32_t(1)); }); }); }); ({ const Value t179785[] = {p_76190}; invoke(t179784, NM(2), SITE(113960), t179785, uint32_t(1)); }); });
}
}
return ({ const Value t179787 = ({ Arr* t179786 = array(1); spread(t179786, rows6_76189); Value{t179786}; }); ({ const Value t179788[] = {Value(function(w12378, "", 1, {f3_76180, dz_76181, PX_76177, PY_76178, H7_76188, box11_76175, right2_76176, c2_76185, css12_76182, mixc18_76183, K2_76174, L5_76184, WHITE36_76186, BLACK23_76187}, 2))}; invoke(t179787, NM(16), SITE(113961), t179788, uint32_t(1)); }); });
}
// L5 81292
double f12448(double q2_76543, double T03_76537) { 
return ((T03_76537 + 1.0) + Jmin(5.0, Jmax(0.0, q2_76543)));
}
// tan 81499
Value w12469(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_76688 = c.fn->held_()[0]; const Value H7_76694 = c.fn->held_()[1];  Value q2_76697 = c[0]; 
return Value(((num(({ const Value t180857 = self; ({ const Value t180858[] = {get(i_76688, NM(103), SITE(114641)), q2_76697}; invoke(t180857, NM(81), SITE(114642), t180858, uint32_t(2)); }); })) - num(H7_76694)) / num(q2_76697)));
}
// arm3 81695
Value f12490(double x_76837, double y_76838, double a2_76839, double len3_76840, double w_76841, double deep4_76842, Value m3_76835, Value s2_76834) { Globals& G = *now_; 
double x12_76843 = (x_76837 + (std::sin(a2_76839) * len3_76840)); double y12_76844 = (y_76838 + (std::cos(a2_76839) * len3_76840)); double u_76845 = (std::cos(a2_76839) * w_76841); double v_76846 = ((-std::sin(a2_76839)) * w_76841);
(void)({ const Value t181046 = m3_76835; ({ const Value t181047[] = {listed({listed({Value((x_76837 - u_76845)), Value((y_76838 - v_76846))}), listed({Value((x12_76843 - (u_76845 * 0.8))), Value((y12_76844 - (v_76846 * 0.8)))}), listed({Value((x12_76843 + (u_76845 * 0.8))), Value((y12_76844 + (v_76846 * 0.8)))}), listed({Value((x_76837 + u_76845)), Value((y_76838 + v_76846))})})}; invoke(t181046, NM(2), SITE(114742), t181047, uint32_t(1)); }); });
if (!truthy(deep4_76842)) {
{
(void)({ const Value t181048 = m3_76835; ({ const Value t181049[] = {({ const Value t181050[] = {Value(x12_76843), Value((y12_76844 + 0.03)), Value(0.1), add(s2_76834, lengthOf(m3_76835, SITE(114743)))}; call(G.spiky_2652, undefined, t181050, uint32_t(4)); })}; invoke(t181048, NM(2), SITE(114744), t181049, uint32_t(1)); }); });
return undefined;
}
}
double n3_76847 = (2.0 + (less(({ const Value t181051[] = {s2_76834, add(Value(40.0), lengthOf(m3_76835, SITE(114745)))}; call(G.hash_268, undefined, t181051, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_76848 = 0.0;
for (; (i_76848 < n3_76847); (i_76848 = (i_76848 + 1.0))) {
(void)({ double t181056 = ((a2_76839 * 0.4) + ({ double t181054 = (i_76848 - ((n3_76847 - 1.0) / 2.0)); (t181054 * (0.75 + (0.4 * num(({ const Value t181053[] = {s2_76834, add(Value(50.0), lengthOf(m3_76835, SITE(114746)))}; call(G.hash_268, undefined, t181053, uint32_t(2)); }))))); })); f12490(x12_76843, (y12_76844 - 0.02), t181056, (len3_76840 * (0.55 + (0.25 * num(({ const Value t181055[] = {s2_76834, add(Value(60.0), lengthOf(m3_76835, SITE(114747)))}; call(G.hash_268, undefined, t181055, uint32_t(2)); }))))), (w_76841 * 0.75), (deep4_76842 - 1.0), m3_76835, s2_76834); });
} }
return undefined;
}
// tower2 86868
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77069 = c[0]; Value P15_77070 = c[1]; Value a2_77071 = c[2]; Value w_77072 = c[3]; Value h4_77073 = c[4]; Value s2_77074 = c[5]; Value t181494 = c[6]; if (t181494.undef()) t181494 = G.PALE3_2697; Value col_77075 = t181494; Value t181495 = c[7]; if (t181495.undef()) t181495 = Value((-14.0)); Value low9_77076 = t181495; 
double n3_77077 = 9.0; Value L5_77078 = Value(array()); Value R_2_77079 = Value(array());
{ double e_77084 = 0.0;
for (; (e_77084 <= n3_77077); (e_77084 = (e_77084 + 1.0))) {
{
double u_77085 = (e_77084 / n3_77077); double t_77086 = (1.0 - (0.42 * Jpow(u_77085, 1.6)));
(void)({ const Value t181497 = L5_77078; ({ const Value t181498[] = {listed({Value((num(a2_77071) - (num(w_77072) * ((0.5 * t_77086) + (0.07 * (num(({ const Value t181499[] = {s2_77074, Value(e_77084)}; call(G.hash_268, undefined, t181499, uint32_t(2)); })) - 0.4)))))), Value((num(h4_77073) * u_77085))})}; invoke(t181497, NM(2), SITE(114976), t181498, uint32_t(1)); }); });
(void)({ const Value t181500 = R_2_77079; ({ const Value t181501[] = {listed({add(a2_77071, Value((num(w_77072) * ((0.5 * t_77086) + (0.07 * (num(({ const Value t181502[] = {s2_77074, Value(e_77084), Value(1.0)}; call(G.hash_268, undefined, t181502, uint32_t(3)); })) - 0.4)))))), Value((num(h4_77073) * u_77085))})}; invoke(t181500, NM(2), SITE(114977), t181501, uint32_t(1)); }); });
}
} }
Value top3_77080 = listed({listed({Value((num(a2_77071) - (num(w_77072) * 0.2))), Value((num(h4_77073) * 1.03))}), listed({Value((num(a2_77071) - (num(w_77072) * 0.06))), Value((num(h4_77073) * (1.06 + (0.06 * num(({ const Value t181503[] = {s2_77074, Value(7.0)}; call(G.hash_268, undefined, t181503, uint32_t(2)); }))))))}), listed({add(a2_77071, Value((num(w_77072) * 0.08))), Value((num(h4_77073) * 1.02))}), listed({add(a2_77071, Value((num(w_77072) * 0.2))), Value((num(h4_77073) * 1.045))})});
(void)({ const Value t181504 = P15_77070; ({ const Value t181505[] = {({ Arr* t181506 = array(5); t181506->push(listed({Value((num(a2_77071) - (num(w_77072) * 0.62))), low9_77076})); spread(t181506, L5_77078); spread(t181506, top3_77080); spread(t181506, ({ const Value t181507 = R_2_77079; invoke(t181507, NM(59), SITE(114978), nullptr, uint32_t(0)); })); t181506->push(listed({add(a2_77071, Value((num(w_77072) * 0.64))), low9_77076})); Value{t181506}; }), ({ const Value t181508 = K2_77069; ({ const Value t181509[] = {col_77075, Value(0.22)}; invoke(t181508, NM(584), SITE(114979), t181509, uint32_t(2)); }); })}; invoke(t181504, NM(562), SITE(114980), t181505, uint32_t(2)); }); });
(void)({ const Value t181510 = P15_77070; ({ const Value t181511[] = {({ Arr* t181512 = array(5); t181512->push(listed({add(a2_77071, Value((num(w_77072) * 0.06))), Value((num(h4_77073) * 1.02))})); spread(t181512, ({ const Value t181513 = R_2_77079; ({ const Value t181514[] = {Value(function(w12533, "", 1, {}, 2))}; invoke(t181513, NM(16), SITE(114981), t181514, uint32_t(1)); }); })); t181512->push(listed({add(a2_77071, Value((num(w_77072) * 0.64))), low9_77076})); t181512->push(listed({add(a2_77071, Value((num(w_77072) * 0.1))), low9_77076})); t181512->push(listed({add(a2_77071, Value((num(w_77072) * 0.16))), Value((num(h4_77073) * 0.4))})); Value{t181512}; }), Value(0.2)}; invoke(t181510, NM(215), SITE(114982), t181511, uint32_t(2)); }); });
Value q2_77081 = Value(array());
{ double e_77089 = 1.0;
for (; (e_77089 < 8.0); (e_77089 = (e_77089 + 1.0))) {
{
double u_77090 = (e_77089 / 8.0); double k_77091 = (0.4 * (1.0 - (0.4 * u_77090)));
(void)({ const Value t181516 = q2_77081; ({ const Value t181517[] = {listed({listed({Value((num(a2_77071) - (num(w_77072) * k_77091))), Value((num(h4_77073) * u_77090))}), listed({Value((num(a2_77071) - ((num(w_77072) * k_77091) * 0.2))), Value((num(h4_77073) * (u_77090 + 0.012)))}), listed({add(a2_77071, Value(({ double t181519 = (num(w_77072) * k_77091); (t181519 * num(({ const Value t181518[] = {s2_77074, Value(e_77089), Value(3.0)}; call(G.hash_268, undefined, t181518, uint32_t(3)); }))); }))), Value((num(h4_77073) * (u_77090 - 0.01)))})})}; invoke(t181516, NM(2), SITE(114983), t181517, uint32_t(1)); }); });
}
} }
(void)({ const Value t181520 = P15_77070; ({ const Value t181521[] = {q2_77081, ({ const Value t181522 = K2_77069; ({ const Value t181523[] = {(less(get(K2_77069, NM(613), SITE(114984)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t181522, NM(555), SITE(114985), t181523, uint32_t(2)); }); }), Value(0.9)}; invoke(t181520, NM(210), SITE(114986), t181521, uint32_t(3)); }); });
Value v_77082 = Value(array());
{ double e_77092 = 0.0;
for (; (e_77092 < 5.0); (e_77092 = (e_77092 + 1.0))) {
{
Value x_77093 = add(a2_77071, Value(((num(w_77072) * (num(({ const Value t181525[] = {s2_77074, Value(e_77092), Value(5.0)}; call(G.hash_268, undefined, t181525, uint32_t(3)); })) - 0.5)) * 0.7))); double y_77094 = (num(h4_77073) * (0.35 + (0.55 * num(({ const Value t181526[] = {s2_77074, Value(e_77092), Value(6.0)}; call(G.hash_268, undefined, t181526, uint32_t(3)); })))));
(void)({ const Value t181527 = v_77082; ({ const Value t181528[] = {listed({listed({x_77093, Value(y_77094)}), listed({add(x_77093, Value((num(w_77072) * 0.03))), Value((y_77094 - (num(h4_77073) * 0.16)))}), listed({Value((num(x_77093) - (num(w_77072) * 0.01))), Value((y_77094 - (num(h4_77073) * 0.3)))})})}; invoke(t181527, NM(2), SITE(114987), t181528, uint32_t(1)); }); });
}
} }
(void)({ const Value t181529 = P15_77070; ({ const Value t181530[] = {v_77082, ({ const Value t181531 = K2_77069; ({ const Value t181532[] = {G.BLACK3_1158, Value(0.3)}; invoke(t181531, NM(555), SITE(114988), t181532, uint32_t(2)); }); }), Value(0.8)}; invoke(t181529, NM(210), SITE(114989), t181530, uint32_t(3)); }); });
Value f3_77083 = ({ const Value t181533 = get(get(K2_77069, NM(207), SITE(114990)), NM(859), SITE(114991)); truthy(t181533) ? t181533 : Value(0.0); });
if (less(f3_77083, Value(0.05), 1)) {
{
(void)({ const Value t181534 = P15_77070; ({ const Value t181535[] = {({ Arr* t181536 = array(5); t181536->push(listed({Value((num(a2_77071) - (num(w_77072) * 0.5))), Value((num(h4_77073) * 0.2))})); spread(t181536, ({ const Value t181537 = L5_77078; ({ const Value t181538[] = {Value(2.0)}; invoke(t181537, NM(74), SITE(114992), t181538, uint32_t(1)); }); })); spread(t181536, top3_77080); t181536->push(listed({add(a2_77071, Value((num(w_77072) * 0.3))), Value((num(h4_77073) * 0.9))})); t181536->push(listed({add(a2_77071, Value((num(w_77072) * 0.1))), Value((num(h4_77073) * 0.2))})); Value{t181536}; })}; invoke(t181534, NM(314), SITE(114993), t181535, uint32_t(1)); }); });
(void)({ Value t181542 = get(K2_77069, NM(186), SITE(114995)); ({ const Value t181541 = ({ const Value t181539 = K2_77069; ({ const Value t181540[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_77083)))}; invoke(t181539, NM(555), SITE(114994), t181540, uint32_t(2)); }); }); set(t181542, NM(27), t181541, SITE(114996)); t181541; }); });
(void)({ const Value t181543 = get(K2_77069, NM(186), SITE(114997)); invoke(t181543, NM(204), SITE(114998), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// liftstation 87459
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77436 = c[0]; Value i_77437 = c[1]; Value T6_77438 = c[2]; 
double dir_77439 = (less(({ const Value t182600 = T6_77438; ({ const Value t182601[] = {Value(1.0)}; invoke(t182600, NM(61), SITE(115608), t182601, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77440 = f477(K2_77436, T6_77438, made(SHAPE(1561), {Value(1.0), Value(dir_77439)})); const Value t182602 = K2_77436; needObject(t182602); Value c2_77441 = get(t182602, NM(186), SITE(115609)); Value css12_77442 = get(t182602, NM(555), SITE(115610));
Value s0_77443 = ({ Value t182607 = get(i_77437, NM(103), SITE(115611)); add(t182607, Value(({ double t182606 = ({ Value t182605 = get(T6_77438, NM(477), SITE(115612)); (num(t182605) - num(({ const Value t182603 = K2_77436; ({ const Value t182604[] = {get(i_77437, NM(103), SITE(115613)), get(i_77437, NM(493), SITE(115614))}; invoke(t182603, NM(592), SITE(115615), t182604, uint32_t(2)); }); }))); }); (t182606 / num(get(T6_77438, NM(302), SITE(115616)))); }))); }); double z1_77444 = Jmax(1200.0, (num(get(i_77437, NM(493), SITE(115617))) * 5.0)); double N8_77446 = 8.0; Value M7_77447 = ({ const Value t182608 = global(NM(122), SITE(115618)); ({ const Value t182609[] = {made(SHAPE(6), {Value((N8_77446 + 1.0))}), Value(function(w12575, "", 2, {Value(N8_77446), i_77437, Value(z1_77444), K2_77436, s0_77443, Value(dir_77439)}, 2))}; invoke(t182608, NM(123), SITE(115619), t182609, uint32_t(2)); }); });
double top3_77448 = 1000000000.0;
for (Walk t182610(M7_77447); t182610.next();) { Value q2_77457 = t182610.now();
{
(void)(top3_77448 = ({ double t182611 = top3_77448; Jmin(t182611, num(get(q2_77457, NM(8), SITE(115620)))); }));
(void)({ const double t182612 = top3_77448; set(q2_77457, NM(191), Value(t182612), SITE(115621)); t182612; });
(void)({ const double t182613 = (equal(q2_77457, element(M7_77447, 0.0)) ? 9.8 : 13.0); set(q2_77457, NM(140), Value(t182613), SITE(115622)); t182613; });
(void)({ const double t182614 = (equal(q2_77457, element(M7_77447, 0.0)) ? 1.4 : 2.6); set(q2_77457, NM(4), Value(t182614), SITE(115623)); t182614; });
}
}

{
Value q2_77465 = element(M7_77447, N8_77446); double w_77466 = (9.0 * num(get(q2_77465, NM(302), SITE(115624)))); double h4_77467 = (5.0 * num(get(q2_77465, NM(302), SITE(115625))));
(void)({ const Value t182617 = ({ const Value t182615 = T6_77438; ({ const Value t182616[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t182615, NM(559), SITE(115626), t182616, uint32_t(1)); }); }); set(c2_77441, NM(27), t182617, SITE(115627)); t182617; });
(void)({ const Value t182618 = c2_77441; ({ const Value t182619[] = {Value((num(get(q2_77465, NM(7), SITE(115628))) - w_77466)), Value((num(get(q2_77465, NM(191), SITE(115629))) - h4_77467)), Value((2.0 * w_77466)), Value(h4_77467)}; invoke(t182618, NM(46), SITE(115630), t182619, uint32_t(4)); }); });
(void)({ const Value t182622 = ({ const Value t182620 = T6_77438; ({ const Value t182621[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t182620, NM(559), SITE(115631), t182621, uint32_t(1)); }); }); set(c2_77441, NM(27), t182622, SITE(115632)); t182622; });
(void)({ const Value t182623 = c2_77441; ({ const Value t182624[] = {Value((num(get(q2_77465, NM(7), SITE(115633))) - (w_77466 * 1.1))), Value((num(get(q2_77465, NM(191), SITE(115634))) - (h4_77467 * 1.5))), Value((2.2 * w_77466)), Value((h4_77467 * 0.55))}; invoke(t182623, NM(46), SITE(115635), t182624, uint32_t(4)); }); });
}
{ double e_77468 = (N8_77446 - 1.0);
for (; (e_77468 >= 0.0); (e_77468 = (e_77468 - 1.0))) {
{
Value q2_77469 = element(M7_77447, (e_77468 + 1.0));
if (((e_77468 + 1.0) < N8_77446)) {
{
(void)({ const Value t182626 = f12576(q2_77469, css12_77442, K2_77436); set(c2_77441, NM(289), t182626, SITE(115636)); t182626; });
(void)({ const double t182627 = Jmax(0.8, (0.55 * num(get(q2_77469, NM(302), SITE(115637))))); set(c2_77441, NM(290), Value(t182627), SITE(115638)); t182627; });
(void)({ const Value t182628 = c2_77441; invoke(t182628, NM(119), SITE(115639), nullptr, uint32_t(0)); });
(void)({ const Value t182629 = c2_77441; ({ const Value t182630[] = {get(q2_77469, NM(7), SITE(115640)), get(q2_77469, NM(191), SITE(115641))}; invoke(t182629, NM(326), SITE(115642), t182630, uint32_t(2)); }); });
(void)({ const Value t182631 = c2_77441; ({ const Value t182632[] = {get(q2_77469, NM(7), SITE(115643)), Value(({ Value t182634 = get(q2_77469, NM(8), SITE(115644)); (num(t182634) - ({ Value t182633 = get(q2_77469, NM(140), SITE(115645)); (num(t182633) * num(get(q2_77469, NM(302), SITE(115646)))); })); }))}; invoke(t182631, NM(276), SITE(115647), t182632, uint32_t(2)); }); });
(void)({ const Value t182635 = c2_77441; ({ const Value t182636[] = {Value(({ Value t182638 = get(q2_77469, NM(7), SITE(115648)); (num(t182638) - ({ Value t182637 = get(q2_77469, NM(4), SITE(115649)); (num(t182637) * num(get(q2_77469, NM(302), SITE(115650)))); })); })), Value(({ Value t182640 = get(q2_77469, NM(8), SITE(115651)); (num(t182640) - ({ Value t182639 = get(q2_77469, NM(140), SITE(115652)); (num(t182639) * num(get(q2_77469, NM(302), SITE(115653)))); })); }))}; invoke(t182635, NM(326), SITE(115654), t182636, uint32_t(2)); }); });
(void)({ const Value t182641 = c2_77441; ({ const Value t182642[] = {({ Value t182644 = get(q2_77469, NM(7), SITE(115655)); add(t182644, Value(({ Value t182643 = get(q2_77469, NM(4), SITE(115656)); (num(t182643) * num(get(q2_77469, NM(302), SITE(115657)))); }))); }), Value(({ Value t182646 = get(q2_77469, NM(8), SITE(115658)); (num(t182646) - ({ Value t182645 = get(q2_77469, NM(140), SITE(115659)); (num(t182645) * num(get(q2_77469, NM(302), SITE(115660)))); })); }))}; invoke(t182641, NM(276), SITE(115661), t182642, uint32_t(2)); }); });
(void)({ const Value t182647 = c2_77441; invoke(t182647, NM(291), SITE(115662), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t182648 = f12576(element(M7_77447, e_77468), css12_77442, K2_77436); set(c2_77441, NM(289), t182648, SITE(115663)); t182648; });
(void)({ const double t182649 = Jmax(0.6, (0.1 * num(get(element(M7_77447, e_77468), NM(302), SITE(115664))))); set(c2_77441, NM(290), Value(t182649), SITE(115665)); t182649; });
(void)({ const Value t182650 = c2_77441; invoke(t182650, NM(119), SITE(115666), nullptr, uint32_t(0)); });
for (Walk t182651(listed({Value((-1.0)), Value(1.0)})); t182651.next();) { Value o_77470 = t182651.now();
{ double g_77471 = 0.0;
for (; (g_77471 <= 8.0); (g_77471 = (g_77471 + 1.0))) {
(void)({ const Value t182653 = c2_77441; const Value t182654 = element(t182653, (truthy(g_77471) ? TX(257) : TX(258))); ({ Arr* t182655 = array(1); spread(t182655, ({ double t182656 = e_77468; f12577(t182656, (g_77471 / 8.0), o_77470, M7_77447); })); const Value t182655r = call(t182654, t182653, t182655->a, uint32_t(t182655->n)); keep(t182655); t182655r; }); });
} }
}
(void)({ const Value t182657 = c2_77441; invoke(t182657, NM(291), SITE(115667), nullptr, uint32_t(0)); });
if ((less(get(K2_77436, NM(488), SITE(115668)), Value(8.0), 1) && less(get(K2_77436, NM(488), SITE(115669)), Value(22.0), 0))) {
for (Walk t182658(listed({Value((-1.0)), Value(1.0)})); t182658.next();) { Value o_77472 = t182658.now();
{ double j_77473 = 1.0;
for (; (j_77473 >= 0.0); (j_77473 = (j_77473 - 1.0))) {
{
double v_77474 = Jmod((Jmod(({ double t182660 = ((num(o_77472) * num(get(K2_77436, NM(502), SITE(115670)))) / 14.0); (t182660 + (j_77473 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t182661 = listOf(f12577(e_77468, v_77474, o_77472, M7_77447)); Value x_77475 = element(t182661, 0.0); Value y_77476 = element(t182661, 1.0); Value m3_77477 = ({ const Value t182662[] = {get(element(M7_77447, e_77468), NM(302), SITE(115671)), get(element(M7_77447, (e_77468 + 1.0)), NM(302), SITE(115672)), Value(v_77474)}; call(G.mix3_265, undefined, t182662, uint32_t(3)); });
if (less(m3_77477, Value(0.12), 0)) {
continue;
}
(void)({ const Value t182663 = get(P15_77440, NM(190), SITE(115673)); set(c2_77441, NM(289), t182663, SITE(115674)); t182663; });
(void)({ const double t182664 = Jmax(0.6, (0.1 * num(m3_77477))); set(c2_77441, NM(290), Value(t182664), SITE(115675)); t182664; });
(void)({ const Value t182665 = c2_77441; invoke(t182665, NM(119), SITE(115676), nullptr, uint32_t(0)); });
(void)({ const Value t182666 = c2_77441; ({ const Value t182667[] = {x_77475, y_77476}; invoke(t182666, NM(326), SITE(115677), t182667, uint32_t(2)); }); });
(void)({ const Value t182668 = c2_77441; ({ const Value t182669[] = {x_77475, add(y_77476, Value((1.5 * num(m3_77477))))}; invoke(t182668, NM(276), SITE(115678), t182669, uint32_t(2)); }); });
(void)({ const Value t182670 = c2_77441; invoke(t182670, NM(291), SITE(115679), nullptr, uint32_t(0)); });
(void)({ const Value t182673 = ({ const Value t182671 = T6_77438; ({ const Value t182672[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182671, NM(559), SITE(115680), t182672, uint32_t(1)); }); }); set(c2_77441, NM(27), t182673, SITE(115681)); t182673; });
(void)({ const Value t182674 = c2_77441; ({ const Value t182675[] = {Value((num(x_77475) - (1.1 * num(m3_77477)))), add(y_77476, Value((1.5 * num(m3_77477)))), Value((2.2 * num(m3_77477))), Value((2.3 * num(m3_77477)))}; invoke(t182674, NM(46), SITE(115682), t182675, uint32_t(4)); }); });
(void)({ const Value t182683 = ({ const Value t182676[] = {({ const Value t182677 = K2_77436; ({ const Value t182678[] = {({ const Value t182679 = get(K2_77436, NM(207), SITE(115683)); ({ const Value t182680[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182679, NM(193), SITE(115684), t182680, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t182681 = get(K2_77436, NM(207), SITE(115685)); ({ const Value t182682[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182681, NM(220), SITE(115686), t182682, uint32_t(4)); }); }))))}; invoke(t182677, NM(556), SITE(115687), t182678, uint32_t(3)); }); })}; call(css12_77442, undefined, t182676, uint32_t(1)); }); set(c2_77441, NM(27), t182683, SITE(115688)); t182683; });
(void)({ const Value t182684 = c2_77441; ({ const Value t182685[] = {Value((num(x_77475) - (0.9 * num(m3_77477)))), add(y_77476, Value((1.8 * num(m3_77477)))), Value((1.8 * num(m3_77477))), Value((0.9 * num(m3_77477)))}; invoke(t182684, NM(46), SITE(115689), t182685, uint32_t(4)); }); });
if (less(m3_77477, Value(1.2), 1)) {
{
(void)({ const Value t182686 = get(T6_77438, NM(49), SITE(115690)); set(c2_77441, NM(289), t182686, SITE(115691)); t182686; });
(void)({ const double t182687 = 0.7; set(c2_77441, NM(290), Value(t182687), SITE(115692)); t182687; });
(void)({ const Value t182688 = c2_77441; ({ const Value t182689[] = {Value((num(x_77475) - (1.1 * num(m3_77477)))), add(y_77476, Value((1.5 * num(m3_77477)))), Value((2.2 * num(m3_77477))), Value((2.3 * num(m3_77477)))}; invoke(t182688, NM(637), SITE(115693), t182689, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t182690 = P15_77440; ({ const Value t182691[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t182690, NM(562), SITE(115694), t182691, uint32_t(2)); }); });
(void)({ const Value t182692 = P15_77440; ({ const Value t182693[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t182694 = K2_77436; ({ const Value t182695[] = {({ const Value t182696 = K2_77436; ({ const Value t182697[] = {({ const Value t182698 = get(K2_77436, NM(207), SITE(115695)); ({ const Value t182699[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t182698, NM(193), SITE(115696), t182699, uint32_t(1)); }); }), G.WARM4_1157, Value((0.5 * num(({ const Value t182700 = get(K2_77436, NM(207), SITE(115697)); ({ const Value t182701[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t182700, NM(220), SITE(115698), t182701, uint32_t(4)); }); }))))}; invoke(t182696, NM(556), SITE(115699), t182697, uint32_t(3)); }); })}; invoke(t182694, NM(555), SITE(115700), t182695, uint32_t(1)); }); })}; invoke(t182692, NM(562), SITE(115701), t182693, uint32_t(2)); }); });
(void)({ const Value t182702 = P15_77440; ({ const Value t182703[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_77437, NM(492), SITE(115702)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182702, NM(569), SITE(115703), t182703, uint32_t(10)); }); });
(void)({ const Value t182704 = P15_77440; ({ const Value t182705[] = {TX(12329), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t182704, NM(39), SITE(115704), t182705, uint32_t(5)); }); });
return undefined;
}
// function 87638
Value w12589(const Call& c) { (void)c;   const Value K2_77540 = c.fn->held_()[0]; const Value mat5_77546 = c.fn->held_()[1]; const Value css12_77542 = c.fn->held_()[2]; const Value mixc18_77543 = c.fn->held_()[3]; const Value z_77541 = c.fn->held_()[4]; const Value L5_77544 = c.fn->held_()[5]; const double dark5_77545 = num(c.fn->held_()[6]);  Value q2_77549 = c[0]; 
return (less(get(K2_77540, NM(613), SITE(115844)), Value(0.3), 1) ? f12588(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77542, mixc18_77543, K2_77540, z_77541, L5_77544, dark5_77545) : ({ const Value t182912[] = {({ const Value t182913[] = {({ const Value t182914 = K2_77540; ({ const Value t182915[] = {z_77541, ({ const Value t182916 = L5_77544; ({ const Value t182917[] = {q2_77549}; invoke(t182916, NM(651), SITE(115841), t182917, uint32_t(1)); }); })}; invoke(t182914, NM(372), SITE(115842), t182915, uint32_t(2)); }); }), get(L5_77544, NM(104), SITE(115843)), Value(dark5_77545)}; call(mixc18_77543, undefined, t182913, uint32_t(3)); })}; call(css12_77542, undefined, t182912, uint32_t(1)); }));
}
// function 88110
Value w12661(const Call& c) { (void)c;   const Value c2_77866 = c.fn->held_()[0]; const double h4_77867 = num(c.fn->held_()[1]); const double full_77868 = num(c.fn->held_()[2]);  Value p_77869 = c[0]; Value e_77870 = c[1]; 
return ({ const Value t183669 = c2_77866; const Value t183670 = element(t183669, (truthy(e_77870) ? TX(257) : TX(258))); ({ const Value t183671[] = {get(p_77869, NM(7), SITE(116318)), Value(({ Value t183672 = get(p_77869, NM(8), SITE(116319)); (num(t183672) - ((h4_77867 * (0.8 + (0.4 * num(get(p_77869, NM(140), SITE(116320)))))) * (0.4 + (0.6 * full_77868)))); }))}; call(t183670, t183669, t183671, uint32_t(2)); }); });
}
// photo 91056
Value w12950(const Call& c) { (void)c;     Value K2_79250 = c[0]; Value q2_79251 = c[1]; Value T6_79252 = c[2]; 
double len3_79253 = 5.0;
(void)({ const Value t187133 = K2_79250; ({ const Value t187134[] = {made(SHAPE(520), {({ Value t187137 = listed({TX(186), TX(757), TX(265), TX(11708)}); element(t187137, double(i32((num(({ const Value t187135 = T6_79252; ({ const Value t187136[] = {Value(1.0)}; invoke(t187135, NM(61), SITE(118454), t187136, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_79251, NM(103), SITE(118455))) - 6.0)), Value(1.0), Value(0.0), Value(len3_79253), ({ Value t187140 = listed({TX(12584), TX(12585), TX(12586), TX(12587)}); element(t187140, double(i32((num(({ const Value t187138 = T6_79252; ({ const Value t187139[] = {Value(2.0)}; invoke(t187138, NM(61), SITE(118456), t187139, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79251, NM(493), SITE(118457)), get(get(K2_79250, NM(500), SITE(118458)), NM(42), SITE(118459))}; invoke(t187133, NM(1596), SITE(118460), t187134, uint32_t(3)); }); });
{ double j_79254 = 0.0;
for (; ({ double t187144 = j_79254; (t187144 < (2.0 + double(i32((num(({ const Value t187142 = T6_79252; ({ const Value t187143[] = {Value(3.0)}; invoke(t187142, NM(61), SITE(118461), t187143, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79254 = (j_79254 + 1.0))) {
(void)({ const Value t187145 = K2_79250; ({ const Value t187146[] = {({ Value t187147 = get(q2_79251, NM(103), SITE(118462)); add(t187147, Value((j_79254 * 1.5))); }), ({ Value t187148 = get(q2_79251, NM(493), SITE(118463)); add(t187148, Value((0.3 * j_79254))); }), ({ Obj* t187149 = object(6); copyInto(t187149, ({ const Value t187150 = K2_79250; ({ const Value t187151[] = {({ Value t187152 = get(q2_79251, NM(495), SITE(118464)); add(t187152, Value(j_79254)); })}; invoke(t187150, NM(631), SITE(118465), t187151, uint32_t(1)); }); })); t187149->put(NM(297), Value((less(({ const Value t187153 = T6_79252; ({ const Value t187154[] = {Value((6.0 + j_79254))}; invoke(t187153, NM(61), SITE(118466), t187154, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t187149->put(NM(469), TX(12588)); t187149->put(NM(361), ((j_79254 == 1.0) ? TX(1413) : TX(500))); t187149->put(NM(84), ((j_79254 == 0.0) ? TX(1075) : ({ 0.0; undefined; }))); t187149->put(NM(370), Value((truthy(j_79254) ? (-1.0) : 1.0))); Value{t187149}; })}; invoke(t187145, NM(505), SITE(118467), t187146, uint32_t(3)); }); });
} }
return undefined;
}
// saltworks 93460
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79958 = c[0]; Value i_79959 = c[1]; Value T6_79960 = c[2]; 
Value P15_79961 = ({ const Value t188384[] = {K2_79958, T6_79960, made(SHAPE(1565), {({ const Value t188385 = K2_79958; ({ const Value t188386[] = {Value(0.8), get(T6_79960, NM(302), SITE(119189))}; invoke(t188385, NM(34), SITE(119190), t188386, uint32_t(2)); }); }), Value((less(({ const Value t188387 = T6_79960; ({ const Value t188388[] = {Value(1.0)}; invoke(t188387, NM(61), SITE(119191), t188388, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188384, uint32_t(3)); });
{ double e_79962 = 0.0;
for (; (e_79962 < 5.0); (e_79962 = (e_79962 + 1.0))) {
(void)({ const Value t188390 = P15_79961; ({ const Value t188391[] = {listed({listed({Value(((-96.0) + (e_79962 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_79962 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_79962 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_79962 * 34.0))), Value((-5.0))})}), ({ const Value t188392 = K2_79958; ({ const Value t188393[] = {({ Value t188394 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t188394, e_79962); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t188392, NM(556), SITE(119192), t188393, uint32_t(3)); }); }), Value(false)}; invoke(t188390, NM(562), SITE(119193), t188391, uint32_t(3)); }); });
} }
for (Walk t188395(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t188395.next();) { const Value t188396 = listOf(t188395.now()); Value a2_79963 = element(t188396, 0.0); Value h4_79964 = element(t188396, 1.0);
{
(void)({ const Value t188397 = P15_79961; ({ const Value t188398[] = {listed({listed({Value((num(a2_79963) - (num(h4_79964) * 1.45))), Value((-1.0))}), listed({Value((num(a2_79963) - (num(h4_79964) * 0.3))), Value((num(h4_79964) * 0.86))}), listed({a2_79963, h4_79964}), listed({add(a2_79963, Value((num(h4_79964) * 0.34))), Value((num(h4_79964) * 0.84))}), listed({add(a2_79963, Value((num(h4_79964) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t188397, NM(562), SITE(119194), t188398, uint32_t(2)); }); });
(void)({ const Value t188399 = P15_79961; ({ const Value t188400[] = {listed({listed({a2_79963, h4_79964}), listed({add(a2_79963, Value((num(h4_79964) * 0.34))), Value((num(h4_79964) * 0.84))}), listed({add(a2_79963, Value((num(h4_79964) * 1.45))), Value((-1.0))}), listed({add(a2_79963, Value((num(h4_79964) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t188399, NM(215), SITE(119195), t188400, uint32_t(2)); }); });
}
}
(void)({ const Value t188401 = P15_79961; ({ const Value t188402[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t188401, NM(571), SITE(119196), t188402, uint32_t(5)); }); });
for (Walk t188403(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t188403.next();) { Value a2_79965 = t188403.now();
(void)({ const Value t188404 = P15_79961; ({ const Value t188405[] = {listed({listed({listed({Value((num(a2_79965) - 2.0)), Value(0.0)}), listed({a2_79965, Value((less(a2_79965, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_79965, Value(2.0)), Value(0.0)})})}), get(P15_79961, NM(190), SITE(119197)), Value(1.0)}; invoke(t188404, NM(210), SITE(119198), t188405, uint32_t(3)); }); });
}
(void)({ const Value t188406[] = {P15_79961, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2994, undefined, t188406, uint32_t(7)); });
(void)({ const Value t188407 = P15_79961; ({ const Value t188408[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_79959, NM(492), SITE(119199)), made(SHAPE(518), {Value(0.8)})}; invoke(t188407, NM(569), SITE(119200), t188408, uint32_t(10)); }); });
(void)({ const Value t188409 = P15_79961; ({ const Value t188410[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t188409, NM(570), SITE(119201), t188410, uint32_t(5)); }); });
(void)({ const Value t188411 = P15_79961; ({ const Value t188412[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t188411, NM(476), SITE(119202), t188412, uint32_t(5)); }); });
(void)({ const Value t188413 = P15_79961; ({ const Value t188414[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t188413, NM(476), SITE(119203), t188414, uint32_t(5)); }); });
for (Walk t188415(listed({Value((-12.6)), Value((-8.6))})); t188415.next();) { Value a2_79966 = t188415.now();
(void)({ const Value t188416 = P15_79961; ({ const Value t188417[] = {a2_79966, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t188416, NM(349), SITE(119204), t188417, uint32_t(4)); }); });
}
return undefined;
}
// church 98874
Value w13719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83186 = c[0]; Value i_83187 = c[1]; Value T6_83188 = c[2]; 
if (!truthy(({ const Value t196475[] = {K2_83186, i_83187, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t196475, uint32_t(4)); }))) {
return undefined;
}
Value w_83189 = ({ const Value t196476 = T6_83188; ({ const Value t196477[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t196476, NM(559), SITE(124081), t196477, uint32_t(1)); }); }); Value roof6_83190 = ({ const Value t196478 = T6_83188; ({ const Value t196479[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t196478, NM(559), SITE(124082), t196479, uint32_t(1)); }); }); Value P15_83191 = ({ const Value t196480[] = {K2_83186, i_83187, T6_83188}; call(G.at9_3117, undefined, t196480, uint32_t(3)); }); Value lit8_83192 = ({ const Value t196481[] = {K2_83186, get(i_83187, NM(492), SITE(124083))}; call(G.inside6_3116, undefined, t196481, uint32_t(2)); });
(void)({ const Value t196482 = P15_83191; ({ const Value t196483[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_83189}; invoke(t196482, NM(476), SITE(124084), t196483, uint32_t(5)); }); });
(void)({ const Value t196484 = P15_83191; ({ const Value t196485[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof6_83190}; invoke(t196484, NM(562), SITE(124085), t196485, uint32_t(2)); }); });
for (Walk t196486(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t196486.next();) { Value x_83193 = t196486.now();
(void)({ const Value t196487 = P15_83191; ({ const Value t196488[] = {listed({listed({x_83193, Value(1.3)}), listed({x_83193, Value(3.0)}), listed({add(x_83193, Value(0.5)), Value(3.7)}), listed({add(x_83193, Value(1.0)), Value(3.0)}), listed({add(x_83193, Value(1.0)), Value(1.3)})}), ({ const Value t196489 = T6_83188; ({ const Value t196490[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t196489, NM(559), SITE(124086), t196490, uint32_t(1)); }); })}; invoke(t196487, NM(562), SITE(124087), t196488, uint32_t(2)); }); });
if (less(lit8_83192, Value(0.02), 1)) { (void)({ const Value t196491 = P15_83191; ({ const Value t196492[] = {listed({listed({x_83193, Value(1.3)}), listed({x_83193, Value(3.0)}), listed({add(x_83193, Value(0.5)), Value(3.7)}), listed({add(x_83193, Value(1.0)), Value(3.0)}), listed({add(x_83193, Value(1.0)), Value(1.3)})}), ({ const Value t196493 = K2_83186; ({ const Value t196494[] = {G.WARM13_3086, Value((0.8 * num(lit8_83192)))}; invoke(t196493, NM(555), SITE(124088), t196494, uint32_t(2)); }); }), Value(false)}; invoke(t196491, NM(562), SITE(124089), t196492, uint32_t(3)); }); });
 }
}
(void)({ const Value t196495 = P15_83191; ({ const Value t196496[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_83189}; invoke(t196495, NM(476), SITE(124090), t196496, uint32_t(5)); }); });
(void)({ const Value t196497 = P15_83191; ({ const Value t196498[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof6_83190}; invoke(t196497, NM(562), SITE(124091), t196498, uint32_t(2)); }); });
(void)({ const Value t196499 = P15_83191; ({ const Value t196500[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T6_83188, NM(49), SITE(124092)), Value(1.0)}; invoke(t196499, NM(210), SITE(124093), t196500, uint32_t(3)); }); });
(void)({ const Value t196501 = P15_83191; ({ const Value t196502[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t196503 = T6_83188; ({ const Value t196504[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t196503, NM(559), SITE(124094), t196504, uint32_t(1)); }); })}; invoke(t196501, NM(476), SITE(124095), t196502, uint32_t(5)); }); });
(void)({ const Value t196505 = P15_83191; ({ const Value t196506[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t196507 = T6_83188; ({ const Value t196508[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t196507, NM(559), SITE(124096), t196508, uint32_t(1)); }); })}; invoke(t196505, NM(562), SITE(124097), t196506, uint32_t(2)); }); });
(void)({ double t196509 = (num(get(i_83187, NM(103), SITE(124098))) - 12.0); Value t196510 = add(get(i_83187, NM(493), SITE(124099)), Value(2.0)); Value t196511 = get(i_83187, NM(492), SITE(124100)); f2979(K2_83186, TX(13079), Value(t196509), t196510, Value(14.0), t196511, get(T6_83188, NM(559), SITE(124101)), undefined, undefined); });
(void)({ const Value t196512[] = {K2_83186, ({ const Value t196513[] = {K2_83186, get(i_83187, NM(492), SITE(124102)), Value(0.8)}; call(G.day10_3080, undefined, t196513, uint32_t(3)); }), Value(function(w13720, "", 0, {K2_83186, i_83187}, 2))}; call(G.show_3082, undefined, t196512, uint32_t(3)); });
return undefined;
}
// function 98994
Value w13731(const Call& c) { (void)c;   const Value K2_83246 = c.fn->held_()[0]; const Value i_83247 = c.fn->held_()[1];   
{ double j_83261 = 0.0;
for (; (j_83261 < 15.0); (j_83261 = (j_83261 + 1.0))) {
{
double u_83262 = ({ double t196746 = (num(get(K2_83246, NM(502), SITE(124291))) * 0.05); (t196746 + (j_83261 * 1.3)); }); bool w_83263 = (Jmod(j_83261, 3.0) == 0.0); double X_83264 = (({ double t196747 = (num(get(i_83247, NM(103), SITE(124292))) - 19.0); (t196747 + (j_83261 * 2.6)); }) + (w_83263 ? (2.6 * std::sin(u_83262)) : 0.0));
(void)({ const Value t196748 = K2_83246; ({ const Value t196749[] = {Value(X_83264), Value(({ double t196750 = (num(get(i_83247, NM(493), SITE(124293))) - 1.2); (t196750 - (0.4 * Jmod(j_83261, 3.0))); })), ({ Obj* t196751 = object(6); copyInto(t196751, ({ const Value t196752 = K2_83246; ({ const Value t196753[] = {Value(Jmod(num(({ Value t196754 = get(i_83247, NM(492), SITE(124294)); add(t196754, Value(j_83261)); })), 97.0))}; invoke(t196752, NM(631), SITE(124295), t196753, uint32_t(1)); }); })); t196751->put(NM(370), Value(((std::cos(u_83262) > 0.0) ? 1.0 : (-1.0)))); t196751->put(NM(496), (w_83263 ? Value(((2.6 * std::sin(u_83262)) / 0.23)) : ({ 0.0; undefined; }))); t196751->put(NM(152), Value(((Jmod(j_83261, 6.0) == 5.0) ? 0.66 : 1.0))); t196751->put(NM(297), Value(((Jmod(j_83261, 4.0) == 1.0) ? 2.0 : 0.0))); t196751->put(NM(469), TX(2172)); Value{t196751}; })}; invoke(t196748, NM(505), SITE(124296), t196749, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99997
Value w13809(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83648 = c.fn->held_()[0];   
{ double e_83651 = 0.0;
for (; (e_83651 < 6.0); (e_83651 = (e_83651 + 1.0))) {
(void)({ double t197915 = ((-1.4) + (e_83651 * 0.56)); Value t197916 = ((Jmod(e_83651, 3.0) == 2.0) ? G.ONION_3146 : ((e_83651 == 4.0) ? G.GREEN4_3148 : G.TOMATO_3145)); f3044(S44_83648, t197915, 0.68, 0.46, 0.32, t197916, 3.0, (e_83651 * 9.0)); });
} }
{ double e_83652 = 0.0;
for (; (e_83652 < 4.0); (e_83652 = (e_83652 + 1.0))) {
{
(void)({ double t197920 = ((-1.35) + (e_83652 * 0.72)); f3046(S44_83648, t197920, 0.0, 0.52, 0.36, ({ Value t197919 = G.PLASTIC_3137; element(t197919, Jmod(double(i32(num(({ double t197918 = e_83652; add(Value(t197918), get(S44_83648, NM(495), SITE(125041))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t197921 = ((-1.35) + (e_83652 * 0.72)); Value t197922 = (truthy(double(i32(e_83652) & i32(1.0))) ? G.TOMATO_3145 : listed({Value(232.0), Value(196.0), Value(92.0)})); f3044(S44_83648, t197921, 0.35, 0.46, 0.18, t197922, 3.0, ((e_83652 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 100249
Value w13847(const Call& c) { (void)c;   const Value S44_83770 = c.fn->held_()[0];   
(void)f3044(S44_83770, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f3044(S44_83770, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t198317 = S44_83770; ({ const Value t198318[] = {Value(2.4), made(SHAPE(2070), {Value(0.1), TX(1076), Value((-1.0))})}; invoke(t198317, NM(505), SITE(125277), t198318, uint32_t(2)); }); });
return undefined;
}
// lanterns 100291
Value w13852(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83786 = c[0]; 
const Value t198368 = S44_83786; needObject(t198368); Value P15_83787 = get(t198368, NM(876), SITE(125301)); Value mat5_83788 = get(t198368, NM(559), SITE(125302)); Value K2_83789 = get(t198368, NM(1195), SITE(125303));
(void)({ const Value t198369 = P15_83787; ({ const Value t198370[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S44_83786, NM(53), SITE(125304)), get(S44_83786, NM(407), SITE(125305))}; invoke(t198369, NM(210), SITE(125306), t198370, uint32_t(3)); }); });
{ double e_83790 = 0.0;
for (; (e_83790 < 5.0); (e_83790 = (e_83790 + 1.0))) {
{
double x_83791 = ((-1.5) + (e_83790 * 0.76)); double h4_83792 = (1.9 - (0.28 * double(i32(e_83790) & i32(1.0)))); Value q2_83793 = ({ Value t198372 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t198372, Jmod(e_83790, 3.0)); });
(void)({ const Value t198373 = P15_83787; ({ const Value t198374[] = {listed({listed({listed({Value(x_83791), Value(2.35)}), listed({Value(x_83791), Value((h4_83792 + 0.26))})})}), get(S44_83786, NM(190), SITE(125307)), Value(0.8)}; invoke(t198373, NM(210), SITE(125308), t198374, uint32_t(3)); }); });
(void)({ const Value t198375 = P15_83787; ({ const Value t198376[] = {listed({listed({Value((x_83791 - 0.09)), Value((h4_83792 - 0.3))}), listed({Value((x_83791 - 0.2)), Value(h4_83792)}), listed({Value((x_83791 - 0.1)), Value((h4_83792 + 0.26))}), listed({Value((x_83791 + 0.1)), Value((h4_83792 + 0.26))}), listed({Value((x_83791 + 0.2)), Value(h4_83792)}), listed({Value((x_83791 + 0.09)), Value((h4_83792 - 0.3))})}), ({ const Value t198377 = K2_83789; ({ const Value t198378[] = {({ const Value t198379 = K2_83789; ({ const Value t198380[] = {({ const Value t198381 = get(K2_83789, NM(207), SITE(125309)); ({ const Value t198382[] = {q2_83793}; invoke(t198381, NM(193), SITE(125310), t198382, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t198383 = (0.8 * num(get(S44_83786, NM(66), SITE(125311)))); (t198383 * num(get(S44_83786, NM(143), SITE(125312)))); }))}; invoke(t198379, NM(556), SITE(125313), t198380, uint32_t(3)); }); })}; invoke(t198377, NM(555), SITE(125314), t198378, uint32_t(1)); }); })}; invoke(t198375, NM(562), SITE(125315), t198376, uint32_t(2)); }); });
if (less(get(S44_83786, NM(66), SITE(125316)), Value(0.03), 1)) {
(void)({ const Value t198384[] = {K2_83789, ({ const Value t198385 = P15_83787; ({ const Value t198386[] = {Value(x_83791)}; invoke(t198385, NM(477), SITE(125317), t198386, uint32_t(1)); }); }), ({ const Value t198387 = P15_83787; ({ const Value t198388[] = {Value(h4_83792)}; invoke(t198387, NM(560), SITE(125318), t198388, uint32_t(1)); }); }), Value((1.3 * num(get(S44_83786, NM(302), SITE(125319))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t198389 = (0.34 * num(get(S44_83786, NM(66), SITE(125320)))); (t198389 * num(get(S44_83786, NM(143), SITE(125321)))); }))}; call(G.glow2_2826, undefined, t198384, uint32_t(6)); });
}
}
} }
(void)({ const Value t198390 = S44_83786; ({ const Value t198391[] = {Value(function(w13853, "", 0, {P15_83787, mat5_83788, S44_83786}, 2))}; invoke(t198390, NM(233), SITE(125322), t198391, uint32_t(1)); }); });
(void)({ const Value t198392[] = {S44_83786, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_3143, undefined, t198392, uint32_t(4)); });
(void)({ const Value t198393[] = {S44_83786, Value(2.5)}; call(G.seller_3152, undefined, t198393, uint32_t(2)); });
(void)({ const Value t198394[] = {S44_83786, listed({Value((-0.6))})}; call(G.buyers_3153, undefined, t198394, uint32_t(2)); });
return undefined;
}
// near6 100494
Value w13873(const Call& c) { (void)c;     Value K2_83855 = c[0]; 
return Value(function(w13874, "", 1, {K2_83855}, 2));
}
// function 100862
Value w13926(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_84180 = c.fn->held_()[0];  Value s2_84181 = c[0]; 
Value g_84182 = ({ const Value t199104[] = {s2_84181}; call(f3_84180, undefined, t199104, uint32_t(1)); });
(void)(G.FINE2_3185 = 0.0);
(void)({ const Value t199106 = ({ const Value t199105[] = {s2_84181}; call(f3_84180, undefined, t199105, uint32_t(1)); }); set(g_84182, NM(58), t199106, SITE(125640)); t199106; });
(void)(G.FINE2_3185 = 1.0);
return g_84182;
}
// function 101811
Value w13980(const Call& c) { (void)c;   const double a2_84447 = num(c.fn->held_()[0]);  Value y_84448 = c[0]; 
return listed({listed({Value(((a2_84447 - 4.1) + (num(y_84448) * 0.12))), y_84448}), listed({Value(a2_84447), Value((num(y_84448) - 0.4))}), listed({Value(((a2_84447 + 4.1) - (num(y_84448) * 0.12))), y_84448})});
}
// dogs 102463
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84905 = c[0]; Value q2_84906 = c[1]; Value T6_84907 = c[2]; 
const Value t201301 = T6_84907; needObject(t201301); Value r4_84908 = get(t201301, NM(61), SITE(127061)); Value m3_84909 = get(t201301, NM(302), SITE(127062)); double n3_84910 = (1.0 + double(i32((num(({ const Value t201302[] = {Value(1.0)}; call(r4_84908, undefined, t201302, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_84911 = ({ const Value t201303[] = {K2_84905, get(T6_84907, NM(7), SITE(127063)), get(T6_84907, NM(8), SITE(127064)), m3_84909, get(T6_84907, NM(190), SITE(127065))}; call(G.pen5_3174, undefined, t201303, uint32_t(5)); }); Value f3_84912 = get(T6_84907, NM(204), SITE(127066));
{ double j_84913 = 0.0;
for (; (j_84913 < n3_84910); (j_84913 = (j_84913 + 1.0))) {
{
double u_84914 = Jmod(double(i32(({ double t201306 = (num(({ const Value t201305[] = {Value(8.0)}; call(r4_84908, undefined, t201305, uint32_t(1)); })) * 3.0); (t201306 + j_84913); })) | i32(0.0)), 3.0); Value c0_84915 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_84914);
if (less(({ const Value t201307[] = {Value((3.0 + j_84913))}; call(r4_84908, undefined, t201307, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_84916 = (j_84913 * 1.6);
(void)({ const Value t201308 = P15_84911; ({ const Value t201309[] = {listed({listed({Value((a2_84916 - 0.5)), Value(0.02)}), listed({Value((a2_84916 - 0.5)), Value(0.34), Value((a2_84916 - 0.1)), Value(0.34)}), listed({Value((a2_84916 + 0.3)), Value(0.32), Value((a2_84916 + 0.38)), Value(0.02)})}), ({ const Value t201310[] = {c0_84915}; call(f3_84912, undefined, t201310, uint32_t(1)); })}; invoke(t201308, NM(747), SITE(127067), t201309, uint32_t(2)); }); });
(void)({ const Value t201311 = P15_84911; ({ const Value t201312[] = {listed({listed({Value((a2_84916 + 0.3)), Value(0.04)}), listed({Value((a2_84916 + 0.4)), Value(0.26), Value((a2_84916 + 0.6)), Value(0.16)}), listed({Value((a2_84916 + 0.74)), Value(0.06)}), listed({Value((a2_84916 + 0.6)), Value(0.0)})}), ({ const Value t201313[] = {c0_84915}; call(f3_84912, undefined, t201313, uint32_t(1)); })}; invoke(t201311, NM(747), SITE(127068), t201312, uint32_t(2)); }); });
(void)({ const Value t201314 = P15_84911; ({ const Value t201315[] = {listed({listed({listed({Value((a2_84916 - 0.48)), Value(0.06)}), listed({Value((a2_84916 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t201316 = (num(get(K2_84905, NM(502), SITE(127069))) * 2.0); (t201316 + j_84913); })))))})})}), ({ const Value t201317[] = {c0_84915}; call(f3_84912, undefined, t201317, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_84909))))}; invoke(t201314, NM(210), SITE(127070), t201315, uint32_t(3)); }); });
}
} else {
{
double w_84917 = ({ double t201319 = (num(get(K2_84905, NM(502), SITE(127071))) * 0.2); (t201319 + (num(({ const Value t201318[] = {Value(5.0)}; call(r4_84908, undefined, t201318, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t201320 = K2_84905; ({ const Value t201321[] = {TX(966), ({ Value t201322 = add(get(q2_84906, NM(103), SITE(127072)), Value((std::sin(w_84917) * 3.0))); add(t201322, Value((j_84913 * 1.4))); }), get(q2_84906, NM(493), SITE(127073)), made(SHAPE(481), {Value(((std::cos(w_84917) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_84905, NM(502), SITE(127074))) * 5.0)), element(listed({TX(13125), TX(13126), TX(13127)}), u_84914), Value((num(get(K2_84905, NM(502), SITE(127075))) * 5.0))})}; invoke(t201320, NM(1152), SITE(127076), t201321, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// monkeys 102698
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85107 = c[0]; Value q2_85108 = c[1]; Value T6_85109 = c[2]; 
double n3_85110 = (3.0 + double(i32((num(({ const Value t201806 = T6_85109; ({ const Value t201807[] = {Value(1.0)}; invoke(t201806, NM(61), SITE(127439), t201807, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_85111 = 0.0;
for (; (j_85111 < n3_85110); (j_85111 = (j_85111 + 1.0))) {
{
bool go4_85112 = less(({ const Value t201809 = T6_85109; ({ const Value t201810[] = {Value((3.0 + j_85111))}; invoke(t201809, NM(61), SITE(127440), t201810, uint32_t(1)); }); }), Value(0.35), 0); double u_85113 = ({ double t201811 = (num(get(K2_85107, NM(502), SITE(127441))) * 0.3); (t201811 + (j_85111 * 2.0)); }); Value X_85114 = add(({ Value t201812 = get(q2_85108, NM(103), SITE(127442)); add(t201812, Value(((j_85111 - (n3_85110 / 2.0)) * 1.5))); }), Value((go4_85112 ? (std::sin(u_85113) * 3.0) : 0.0)));
(void)({ const Value t201813 = K2_85107; ({ const Value t201814[] = {(go4_85112 ? TX(1491) : TX(1032)), X_85114, get(q2_85108, NM(493), SITE(127443)), made(SHAPE(2087), {Value((go4_85112 ? ((std::cos(u_85113) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_85111) & i32(1.0))) ? (-1.0) : 1.0))), (go4_85112 ? Value(((((std::sin(u_85113) * 3.0) * ((std::cos(u_85113) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t201816 = (num(({ const Value t201815 = get(q2_85108, NM(495), SITE(127444)); truthy(t201815) ? t201815 : Value(1.0); })) * 7.0); (t201816 + j_85111); })), (go4_85112 ? Value(0.0) : ({ const Value t201817[] = {Value(std::sin(({ double t201818 = (num(get(K2_85107, NM(502), SITE(127445))) * 0.17); (t201818 + (j_85111 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t201817, uint32_t(3)); })), ({ Value t201819 = listed({TX(13152), TX(13153), TX(13154)}); element(t201819, Jmod(j_85111, 3.0)); }), TX(13155), Value(({ double t201820 = (num(get(K2_85107, NM(502), SITE(127446))) * 1.5); (t201820 + j_85111); }))})}; invoke(t201813, NM(1152), SITE(127447), t201814, uint32_t(4)); }); });
}
} }
(void)({ const Value t201822 = ({ const Value t201821[] = {K2_85107, get(T6_85109, NM(7), SITE(127448)), get(T6_85109, NM(8), SITE(127449)), get(T6_85109, NM(302), SITE(127450)), get(T6_85109, NM(190), SITE(127451))}; call(G.pen5_3174, undefined, t201821, uint32_t(5)); }); ({ const Value t201823[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t201824 = T6_85109; ({ const Value t201825[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t201824, NM(204), SITE(127452), t201825, uint32_t(1)); }); })}; invoke(t201822, NM(562), SITE(127453), t201823, uint32_t(2)); }); });
return undefined;
}
// function 103993
Value w14100(const Call& c) { (void)c;   const Value r4_85444 = c.fn->held_()[0]; const double W9_85447 = num(c.fn->held_()[1]); const double H7_85448 = num(c.fn->held_()[2]);  Value __85463 = c[0]; Value e_85464 = c[1]; 
double a2_85465 = (((num(({ const Value t202795[] = {add(Value(60.0), e_85464)}; call(r4_85444, undefined, t202795, uint32_t(1)); })) - 0.5) * 1.8) * W9_85447); double b_85466 = (H7_85448 * (0.2 + (0.6 * num(({ const Value t202796[] = {add(Value(75.0), e_85464)}; call(r4_85444, undefined, t202796, uint32_t(1)); })))));
return listed({listed({Value(a2_85465), Value(b_85466)}), listed({Value((a2_85465 + 0.3)), Value(((b_85466 - 2.0) - (2.0 * num(({ const Value t202797[] = {add(Value(90.0), e_85464)}; call(r4_85444, undefined, t202797, uint32_t(1)); })))))})});
}
// verge3 104607
Value w14158(const Call& c) { (void)c;     Value K2_85923 = c[0]; Value q2_85924 = c[1]; 
return Value(function(w14159, "", 1, {q2_85924, K2_85923}, 2));
}
// function 105693
Value w14229(const Call& c) { (void)c;     Value __86437 = c[0]; Value e_86438 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86438) * 2.0)))}), listed({Value(((-134.0) + (num(e_86438) * 13.0))), Value(15.0)})});
}
// function 106182
Value w14279(const Call& c) { (void)c;   const Value K2_86794 = c.fn->held_()[0]; const Value i_86795 = c.fn->held_()[1]; const Value P15_86797 = c.fn->held_()[2];   
(void)({ const Value t206767 = K2_86794; ({ const Value t206768[] = {TX(1431), ({ Value t206769 = get(i_86795, NM(103), SITE(130397)); add(t206769, Value((num(get(P15_86797, NM(370), SITE(130398))) * 13.0))); }), Value((num(get(i_86795, NM(493), SITE(130399))) - 0.5)), made(SHAPE(2101), {Value(1.0), get(K2_86794, NM(502), SITE(130400)), TX(13176), Value(0.86)})}; invoke(t206767, NM(1152), SITE(130401), t206768, uint32_t(4)); }); });
(void)({ const Value t206770 = K2_86794; ({ const Value t206771[] = {TX(1431), ({ Value t206772 = get(i_86795, NM(103), SITE(130402)); add(t206772, Value((num(get(P15_86797, NM(370), SITE(130403))) * 16.6))); }), Value((num(get(i_86795, NM(493), SITE(130404))) - 0.5)), made(SHAPE(2102), {Value((-1.0)), add(get(K2_86794, NM(502), SITE(130405)), Value(2.0)), TX(11772), Value(0.86), Value(0.7)})}; invoke(t206770, NM(1152), SITE(130406), t206771, uint32_t(4)); }); });
(void)({ double t206774 = ({ Value t206773 = get(i_86795, NM(103), SITE(130407)); (num(t206773) - (num(get(P15_86797, NM(370), SITE(130408))) * 4.0)); }); double t206775 = (num(get(i_86795, NM(493), SITE(130409))) - 1.0); Value t206776 = get(i_86795, NM(492), SITE(130410)); f3255(K2_86794, Value(t206774), Value(t206775), t206776, get(P15_86797, NM(370), SITE(130411)), undefined); });
(void)({ double t206778 = ({ Value t206777 = get(i_86795, NM(103), SITE(130412)); (num(t206777) - (num(get(P15_86797, NM(370), SITE(130413))) * 5.4)); }); double t206779 = (num(get(i_86795, NM(493), SITE(130414))) - 1.0); Value t206780 = add(get(i_86795, NM(492), SITE(130415)), Value(1.0)); f3255(K2_86794, Value(t206778), Value(t206779), t206780, Value((-num(get(P15_86797, NM(370), SITE(130416))))), undefined); });
return undefined;
}
// carpets 106323
Value w14298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86908 = c[0]; Value q2_86909 = c[1]; Value T6_86910 = c[2]; 
Value P15_86911 = ({ const Value t207002[] = {K2_86908, get(T6_86910, NM(7), SITE(130575)), get(T6_86910, NM(8), SITE(130576)), get(T6_86910, NM(302), SITE(130577)), get(T6_86910, NM(190), SITE(130578))}; call(G.pen5_3174, undefined, t207002, uint32_t(5)); }); Value f3_86912 = get(T6_86910, NM(204), SITE(130579));
(void)({ const Value t207003 = P15_86911; ({ const Value t207004[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t207005[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_86912, undefined, t207005, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T6_86910, NM(302), SITE(130580))))))}; invoke(t207003, NM(210), SITE(130581), t207004, uint32_t(3)); }); });
{ double e_86913 = 0.0;
for (; (e_86913 < 6.0); (e_86913 = (e_86913 + 1.0))) {
{
double a2_86914 = ((-4.0) + (e_86913 * 1.36)); Value q0_86915 = ({ Value t207008 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t207008, Jmod(double(i32(num(({ double t207007 = e_86913; add(Value(t207007), get(q2_86909, NM(495), SITE(130582))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t207009 = P15_86911; ({ const Value t207010[] = {Value(a2_86914), Value(0.34), Value(1.24), Value(1.86), ({ const Value t207011[] = {q0_86915}; call(f3_86912, undefined, t207011, uint32_t(1)); })}; invoke(t207009, NM(476), SITE(130583), t207010, uint32_t(5)); }); });
if (less(get(T6_86910, NM(302), SITE(130584)), Value(5.0), 1)) {
{
(void)({ const Value t207012 = P15_86911; ({ const Value t207013[] = {Value((a2_86914 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t207014[] = {({ const Value t207015 = K2_86908; ({ const Value t207016[] = {q0_86915, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t207015, NM(556), SITE(130585), t207016, uint32_t(3)); }); })}; call(f3_86912, undefined, t207014, uint32_t(1)); }), Value(false)}; invoke(t207012, NM(476), SITE(130586), t207013, uint32_t(6)); }); });
(void)({ const Value t207017 = P15_86911; ({ const Value t207018[] = {listed({listed({Value((a2_86914 + 0.62)), Value(0.74)}), listed({Value((a2_86914 + 0.3)), Value(1.26)}), listed({Value((a2_86914 + 0.62)), Value(1.8)}), listed({Value((a2_86914 + 0.94)), Value(1.26)})}), ({ const Value t207019[] = {q0_86915}; call(f3_86912, undefined, t207019, uint32_t(1)); }), Value(false)}; invoke(t207017, NM(562), SITE(130587), t207018, uint32_t(3)); }); });
(void)({ const Value t207020 = P15_86911; ({ const Value t207021[] = {listed({listed({listed({Value((a2_86914 + 0.08)), Value(0.34)}), listed({Value((a2_86914 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_86914 + 0.6)), Value(0.34)}), listed({Value((a2_86914 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_86914 + 1.14)), Value(0.34)}), listed({Value((a2_86914 + 1.14)), Value(0.22)})})}), get(T6_86910, NM(190), SITE(130588)), Value(0.7)}; invoke(t207020, NM(210), SITE(130589), t207021, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t207022 = add(get(q2_86909, NM(103), SITE(130590)), Value(5.2)); Value t207023 = get(q2_86909, NM(493), SITE(130591)); f3254(K2_86908, t207022, t207023, get(q2_86909, NM(495), SITE(130592)), Value((-1.0)), undefined); });
return undefined;
}
// species 106757
Value w14347(const Call& c) { (void)c;     Value r4_87150 = c[0]; 
return (less(r4_87150, Value(0.8), 0) ? listed({TX(13207), Value(0.4), Value(1.0)}) : (less(r4_87150, Value(0.9), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87150, Value(0.94), 0) ? listed({TX(13069), Value(1.2), Value(2.6)}) : (less(r4_87150, Value(0.98), 0) ? listed({TX(2228), Value(1.8), Value(3.6)}) : listed({TX(13094), Value(3.0), Value(5.5)})))));
}
// dry 107161
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value d_87162 = c[0]; 
return Value(((0.22 * num(({ const Value t207454[] = {d_87162}; call(G.capeGreen_3344, undefined, t207454, uint32_t(1)); }))) - 0.06));
}
// function 107940
Value w14405(const Call& c) { (void)c;   const Value S44_87260 = c.fn->held_()[0];   
(void)f3048(S44_87260, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f3048(S44_87260, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 108327
Value w14470(const Call& c) { Globals& G = *now_; (void)c;     Value e_87529 = c[0]; 
return ({ const Value t208340 = ({ const Value t208339[] = {e_87529}; call(G.day12_3383, undefined, t208339, uint32_t(1)); }); !truthy(t208340) ? t208340 : Value(less(get(get(e_87529, NM(501), SITE(131290)), NM(754), SITE(131291)), Value(0.1), 0)); });
}
// function 109120
Value w14502(const Call& c) { (void)c;   const Value K2_87561 = c.fn->held_()[0];  Value q2_87564 = c[0]; 
return Value(((equal(get(q2_87564, NM(83), SITE(131311)), TX(492)) && ({ double t208369 = (num(get(q2_87564, NM(103), SITE(131312))) - 700.0); less(Value(t208369), get(K2_87561, NM(103), SITE(131313)), 0); })) && ({ Value t208370 = add(get(q2_87564, NM(101), SITE(131314)), Value(700.0)); less(t208370, get(K2_87561, NM(103), SITE(131315)), 1); })));
}
// baldcypress 109308
Value w14533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208604[] = {Value(5.0), ({ const Value t208605[] = {G.baldcypress_3432}; call(G.mid3_3204, undefined, t208605, uint32_t(1)); })}; call(G.set7_3181, undefined, t208604, uint32_t(2)); });
}
// shades 110609
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88364 = c[0]; Value q2_88365 = c[1]; Value T6_88366 = c[2]; 
const Value t210818 = T6_88366; needObject(t210818); Value r4_88367 = get(t210818, NM(61), SITE(132750)); Value m3_88368 = get(t210818, NM(302), SITE(132751)); Value f3_88369 = get(T6_88366, NM(204), SITE(132752)); Value two11_88370 = ({ Value t210820 = G.SHADE_3417; element(t210820, double(i32((num(({ const Value t210819[] = {Value(1.0)}; call(r4_88367, undefined, t210819, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_88371 = ({ const Value t210821[] = {K2_88364, T6_88366}; call(G.small6_3422, undefined, t210821, uint32_t(2)); });
{ double j_88373 = 0.0;
for (; (j_88373 < 7.0); (j_88373 = (j_88373 + 1.0))) {
{
double a2_88374 = ((-9.0) + (j_88373 * 3.0)); Value col_88375 = (less(({ const Value t210826[] = {Value(2.0)}; call(r4_88367, undefined, t210826, uint32_t(1)); }), Value(0.6), 0) ? two11_88370 : ({ Value t210825 = G.SHADE_3417; element(t210825, Jmod(({ double t210824 = j_88373; (t210824 + double(i32((num(({ const Value t210823[] = {Value(3.0)}; call(r4_88367, undefined, t210823, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t210827[] = {Value((10.0 + j_88373))}; call(r4_88367, undefined, t210827, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t210828 = T6_88366; ({ const Value t210829[] = {({ const Value t210830 = P15_88371; ({ const Value t210831[] = {Value((a2_88374 + 0.8))}; invoke(t210830, NM(477), SITE(132753), t210831, uint32_t(1)); }); }), get(T6_88366, NM(8), SITE(132754)), Value(1.3)}; invoke(t210828, NM(239), SITE(132755), t210829, uint32_t(3)); }); });
(void)({ const Value t210832[] = {P15_88371, Value((a2_88374 - 0.7)), ({ const Value t210833[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88369, undefined, t210833, uint32_t(1)); }), Value(true)}; call(G.lounger_3456, undefined, t210832, uint32_t(4)); });
(void)({ const Value t210834[] = {P15_88371, Value((a2_88374 + 1.5)), ({ const Value t210835[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88369, undefined, t210835, uint32_t(1)); }), Value(less(({ const Value t210836[] = {Value((20.0 + j_88373))}; call(r4_88367, undefined, t210836, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_3456, undefined, t210834, uint32_t(4)); });
(void)({ const Value t210837[] = {K2_88364, P15_88371, Value(a2_88374), Value(2.1), ({ const Value t210838[] = {col_88375}; call(f3_88369, undefined, t210838, uint32_t(1)); })}; call(G.parasol2_3457, undefined, t210837, uint32_t(5)); });
if (less(({ const Value t210839[] = {Value((30.0 + j_88373))}; call(r4_88367, undefined, t210839, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t210840 = P15_88371; ({ const Value t210841[] = {Value((a2_88374 + 0.3)), Value(0.92), Value(0.13), ({ const Value t210842[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_88369, undefined, t210842, uint32_t(1)); }), Value(false)}; invoke(t210840, NM(349), SITE(132756), t210841, uint32_t(5)); }); });
(void)({ const Value t210843 = P15_88371; ({ const Value t210844[] = {listed({listed({listed({Value((a2_88374 - 1.4)), Value(0.42)}), listed({Value((a2_88374 - 0.4)), Value(0.46)}), listed({Value((a2_88374 + 0.2)), Value(0.8)})})}), ({ const Value t210845[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_88369, undefined, t210845, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_88368))))}; invoke(t210843, NM(210), SITE(132757), t210844, uint32_t(3)); }); });
(void)({ const Value t210846 = P15_88371; ({ const Value t210847[] = {listed({listed({listed({Value((a2_88374 - 0.7)), Value(0.46)}), listed({Value((a2_88374 - 0.3)), Value(0.48)})})}), ({ const Value t210848[] = {({ Value t210849 = G.SHADE_3417; element(t210849, Jmod(((j_88373 * 2.0) + 1.0), 6.0)); })}; call(f3_88369, undefined, t210848, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_88368))))}; invoke(t210846, NM(210), SITE(132758), t210847, uint32_t(3)); }); });
}
}
}
} }
double n3_88372 = double(i32((3.0 + (num(({ const Value t210850[] = {Value(5.0)}; call(r4_88367, undefined, t210850, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_88376 = 0.0;
for (; (j_88376 < n3_88372); (j_88376 = (j_88376 + 1.0))) {
(void)({ const Value t210852[] = {K2_88364, Value(({ double t210856 = ({ double t210854 = (num(get(q2_88365, NM(103), SITE(132759))) - 14.0); (t210854 + (30.0 * num(({ const Value t210853[] = {Value((40.0 + j_88376))}; call(r4_88367, undefined, t210853, uint32_t(1)); })))); }); (t210856 + std::sin(({ double t210855 = (num(get(K2_88364, NM(502), SITE(132760))) * 0.2); (t210855 + j_88376); }))); })), Value((124.0 + (30.0 * num(({ const Value t210857[] = {Value((50.0 + j_88376))}; call(r4_88367, undefined, t210857, uint32_t(1)); }))))), Value(j_88376)}; call(G.swimmer_3458, undefined, t210852, uint32_t(4)); });
} }
return undefined;
}
// man4 110875
Value f14650(double a2_88599, double b_88600, Value col_88601, Value P15_88596, Value f3_88597, double m3_88595) { 
(void)({ const Value t211417 = P15_88596; ({ const Value t211418[] = {listed({listed({listed({Value(a2_88599), Value(b_88600)}), listed({Value(a2_88599), Value((b_88600 + 0.8))})})}), ({ const Value t211419[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_88597, undefined, t211419, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_88595)))}; invoke(t211417, NM(210), SITE(133165), t211418, uint32_t(3)); }); });
(void)({ const Value t211420 = P15_88596; ({ const Value t211421[] = {listed({listed({listed({Value(a2_88599), Value((b_88600 + 0.8))}), listed({Value((a2_88599 + 0.05)), Value((b_88600 + 1.4))})})}), ({ const Value t211422[] = {col_88601}; call(f3_88597, undefined, t211422, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_88595)))}; invoke(t211420, NM(210), SITE(133166), t211421, uint32_t(3)); }); });
(void)({ const Value t211423 = P15_88596; ({ const Value t211424[] = {Value((a2_88599 + 0.06)), Value((b_88600 + 1.62)), Value(0.15), ({ const Value t211425[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_88597, undefined, t211425, uint32_t(1)); }), Value(false)}; invoke(t211423, NM(349), SITE(133167), t211424, uint32_t(5)); }); });
(void)({ const Value t211426 = P15_88596; ({ const Value t211427[] = {Value((a2_88599 - 0.16)), Value((b_88600 + 1.7)), Value(0.5), Value(0.08), ({ const Value t211428[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_88597, undefined, t211428, uint32_t(1)); }), Value(false)}; invoke(t211426, NM(476), SITE(133168), t211427, uint32_t(6)); }); });
return undefined;
}
// mat5 111399
Value f14697(Value q2_88865, Value K2_88854, Value T6_88857) { 
return ({ const Value t212292 = K2_88854; ({ const Value t212293[] = {({ const Value t212294 = T6_88857; ({ const Value t212295[] = {q2_88865}; invoke(t212294, NM(876), SITE(133764), t212295, uint32_t(1)); }); })}; invoke(t212292, NM(555), SITE(133765), t212293, uint32_t(1)); }); });
}
// function 112350
Value w14746(const Call& c) { (void)c;   const double X_89155 = num(c.fn->held_()[0]);  Value __89165 = c[0]; Value e_89166 = c[1]; 
return listed({listed({Value((X_89155 - 0.9)), Value((num(e_89166) * 3.0))}), listed({Value((X_89155 + 0.9)), Value(((num(e_89166) * 3.0) + 3.0))})});
}
// towngate 112495
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89251 = c[0]; Value i_89252 = c[1]; Value T6_89253 = c[2]; 
Value P15_89254 = ({ const Value t213262[] = {K2_89251, i_89252, T6_89253}; call(G.PT3_3485, undefined, t213262, uint32_t(3)); }); Value mat5_89255 = ({ const Value t213263[] = {K2_89251}; call(G.near6_3171, undefined, t213263, uint32_t(1)); }); Value st6_89256 = ({ const Value t213264[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_89255, undefined, t213264, uint32_t(1)); });
for (Walk t213265(listed({Value((-1.0)), Value(1.0)})); t213265.next();) { Value d_89257 = t213265.now();
{
(void)({ const Value t213266 = P15_89254; ({ const Value t213267[] = {Value((less(d_89257, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st6_89256}; invoke(t213266, NM(476), SITE(134276), t213267, uint32_t(5)); }); });
double x_89258 = (num(d_89257) * 3.4);
(void)({ const Value t213268 = P15_89254; ({ const Value t213269[] = {Value((x_89258 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st6_89256}; invoke(t213268, NM(476), SITE(134277), t213269, uint32_t(5)); }); });
(void)({ const Value t213270 = P15_89254; ({ const Value t213271[] = {Value((x_89258 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st6_89256}; invoke(t213270, NM(476), SITE(134278), t213271, uint32_t(5)); }); });
(void)({ const Value t213272 = P15_89254; ({ const Value t213273[] = {Value((x_89258 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st6_89256}; invoke(t213272, NM(476), SITE(134279), t213273, uint32_t(5)); }); });
(void)({ const Value t213274 = P15_89254; ({ const Value t213275[] = {listed({listed({Value((x_89258 - 1.4)), Value(6.3)}), listed({Value(x_89258), Value(8.2)}), listed({Value((x_89258 + 1.4)), Value(6.3)})}), st6_89256}; invoke(t213274, NM(562), SITE(134280), t213275, uint32_t(2)); }); });
(void)({ const Value t213276 = P15_89254; ({ const Value t213277[] = {Value(x_89258), Value(8.7), Value(0.55), st6_89256}; invoke(t213276, NM(349), SITE(134281), t213277, uint32_t(4)); }); });
(void)({ const Value t213278 = P15_89254; ({ const Value t213279[] = {listed({listed({Value((x_89258 - 0.3)), Value(9.1)}), listed({Value((x_89258 - 0.2)), Value(9.6)}), listed({Value(x_89258), Value(9.3)}), listed({Value((x_89258 + 0.2)), Value(9.6)}), listed({Value((x_89258 + 0.3)), Value(9.1)})}), st6_89256}; invoke(t213278, NM(562), SITE(134282), t213279, uint32_t(2)); }); });
(void)({ const Value t213280 = P15_89254; ({ const Value t213281[] = {Value((less(d_89257, Value(0.0), 1) ? (x_89258 + 0.5) : (x_89258 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t213282[] = {K2_89251, Value(0.1)}; call(G.dark3_3486, undefined, t213282, uint32_t(2)); }), Value(false)}; invoke(t213280, NM(476), SITE(134283), t213281, uint32_t(6)); }); });
}
}
for (Walk t213283(listed({Value((-14.0)), Value(13.6)})); t213283.next();) { Value x_89259 = t213283.now();
(void)({ double t213285 = double(i32(num(add(get(i_89252, NM(492), SITE(134284)), x_89259))) & i32(1023.0)); f3283(K2_89251, P15_89254, x_89259, Value(8.0), Value(t213285), ({ const Value t213284[] = {G.LEAF2_3480}; call(mat5_89255, undefined, t213284, uint32_t(1)); }), TX(2247)); });
}
(void)({ Value t213287 = get(i_89252, NM(492), SITE(134285)); f3283(K2_89251, P15_89254, Value(19.0), Value(10.0), t213287, ({ const Value t213286[] = {G.OAK_3481}; call(mat5_89255, undefined, t213286, uint32_t(1)); }), TX(2241)); });
(void)({ const Value t213288[] = {K2_89251, P15_89254, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213288, uint32_t(6)); });
return undefined;
}
// function 113151
Value w14821(const Call& c) { (void)c;     Value __89722 = c[0]; Value e_89723 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_89723)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_89723) * 8.0)))}), listed({Value((truthy(double(i32(num(e_89723)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_89723) * 8.0)))})});
}
// canoes 113360
Value w14846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89867 = c[0]; Value q2_89868 = c[1]; Value T6_89869 = c[2]; 
Value f3_89870 = get(T6_89869, NM(204), SITE(135358)); const Value t215314 = listOf(({ const Value t215313[] = {K2_89867, T6_89869, Value(1.1), Value(34.0)}; call(G.pace3_3527, undefined, t215313, uint32_t(4)); })); Value u_89871 = element(t215314, 0.0); Value a2_89872 = element(t215314, 1.0); double dir_89873 = (less(({ const Value t215315 = T6_89869; ({ const Value t215316[] = {Value(1.0)}; invoke(t215315, NM(61), SITE(135359), t215316, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t215317[] = {K2_89867, a2_89872, Value(function(w14847, "", 0, {q2_89868, Value(dir_89873), u_89871, K2_89867, T6_89869, f3_89870}, 2))}; call(G.faded2_3528, undefined, t215317, uint32_t(3)); });
return undefined;
}
// function 113969
Value w14911(const Call& c) { (void)c;     Value x_90220 = c[0]; 
return listed({listed({x_90220, Value(31.6)}), listed({x_90220, Value(32.5)})});
}
// glades 114053
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value X_90261 = c[0]; Value z_90262 = c[1]; Value base11_90263 = c[2]; Value k_90264 = c[3]; Value sd_90265 = c[4]; 
Value q2_90266 = ({ const Value t216333[] = {sd_90265, add(Value(1440.0), k_90264), Value((num(X_90261) / ((num(z_90262) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t216333, uint32_t(3)); }); double up6_90267 = Jmax(0.0, (num(base11_90263) - 5.5));
if (less(z_90262, Value(58.0), 0)) {
return Value(({ double t216334 = ((G.CANAL_3563 + 1.0) + up6_90267); Jmax(t216334, ((num(base11_90263) - 1.0) - (up6_90267 * 0.2))); }));
}
if (less(z_90262, Value(78.0), 0)) {
return Value(((G.CANAL_3563 + up6_90267) - 1.5));
}
return Value(({ double t216337 = (({ double t216336 = G.CANAL_3563; (t216336 + (up6_90267 * num(({ const Value t216335[] = {z_90262, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t216335, uint32_t(3)); })))); }) + 0.5); (t216337 + (0.22 * num(q2_90266))); }));
}
// domeAt 115306
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value w_90444 = c[0]; Value s2_90445 = c[1]; 
Value d_90446 = get(({ const Value t216560[] = {w_90444, s2_90445}; call(G.chapter_3605, undefined, t216560, uint32_t(2)); }), NM(1060), SITE(136154));
return (truthy(({ const Value t216562 = ({ const Value t216561 = d_90446; !truthy(t216561) ? t216561 : Value(less(s2_90445, get(d_90446, NM(103), SITE(136155)), 3)); }); !truthy(t216562) ? t216562 : Value(less(s2_90445, get(d_90446, NM(101), SITE(136156)), 2)); })) ? d_90446 : null);
}
// roofOver 115311
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value w_90450 = c[0]; Value s2_90451 = c[1]; 
Value c2_90452 = ({ const Value t216570[] = {w_90450, s2_90451}; call(G.chapter_3605, undefined, t216570, uint32_t(2)); }); Value q2_90453 = ({ const Value t216571 = get(c2_90452, NM(176), SITE(136161)); truthy(t216571) ? t216571 : get(c2_90452, NM(1060), SITE(136162)); });
if (!truthy(q2_90453)) {
return TX(2);
}
Value l_90454 = get(q2_90453, NM(3331), SITE(136163));
return ((less(s2_90451, element(get(element(l_90454, 0.0), NM(1710), SITE(136165)), 0.0), 1) && less(s2_90451, ({ const Value t216574 = get(({ const Value t216572 = l_90454; ({ const Value t216573[] = {Value((-1.0))}; invoke(t216572, NM(81), SITE(136166), t216573, uint32_t(1)); }); }), NM(1710), SITE(136167)); ({ const Value t216575[] = {Value((-1.0))}; invoke(t216574, NM(81), SITE(136168), t216575, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_90452, NM(176), SITE(136164))) ? TX(1966) : TX(273)) : TX(2));
}
// kid2 116275
Value w15131(const Call& c) { (void)c;     Value E2_91090 = c[0]; Value k_91091 = c[1]; Value x_91092 = c[2]; Value o_91093 = c[3]; 
return ({ const Value t217849 = E2_91090; ({ const Value t217850[] = {k_91091, x_91092, ({ Obj* t217851 = object(5); t217851->put(NM(152), Value((0.6 + (0.12 * num(({ const Value t217852 = E2_91090; ({ const Value t217853[] = {add(k_91091, Value(30.0))}; invoke(t217852, NM(61), SITE(136738), t217853, uint32_t(1)); }); })))))); t217851->put(NM(508), Value(0.0)); t217851->put(NM(506), Value(0.0)); t217851->put(NM(510), Value(0.0)); copyInto(t217851, o_91093); Value{t217851}; })}; invoke(t217849, NM(425), SITE(136739), t217850, uint32_t(3)); }); });
}
// function 117034
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value k_91313 = c[0]; 
return element(G.BEASTS_1948, k_91313);
}
// balconies 117065
Value w15200(const Call& c) { (void)c;     Value sd_91314 = c[0]; Value w_91315 = c[1]; Value h4_91316 = c[2]; 
Value l_91318 = Value(array());
{ double f3_91320 = 0.0;
for (; ({ double t218360 = f3_91320; (t218360 < Jround(((num(h4_91316) - 4.1) / 3.3))); }); (f3_91320 = (f3_91320 + 1.0))) {
if (less(f15201((20.0 + f3_91320), sd_91314), Value(0.62), 0)) {
(void)({ const Value t218361 = l_91318; ({ const Value t218362[] = {listed({Value(({ double t218363 = ((-num(w_91315)) / 2.0); (t218363 + (num(w_91315) * (0.06 + (0.3 * num(f15201((30.0 + f3_91320), sd_91314)))))); })), Value((num(w_91315) * (0.3 + (0.4 * num(f15201((40.0 + f3_91320), sd_91314)))))), Value((4.6 + (f3_91320 * 3.3)))})}; invoke(t218361, NM(2), SITE(137132), t218362, uint32_t(1)); }); });
}
} }
return l_91318;
}
// function 118352
Value w15232(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91408 = c.fn->held_()[0]; const Value w_91407 = c.fn->held_()[1]; const Value side8_91409 = c.fn->held_()[2];   
bool hall5_91410 = ({ Value t218545 = get(q2_91408, NM(60), SITE(137256)); !equal(t218545, ({ 0.0; undefined; })); }); Value L5_91411 = (hall5_91410 ? ({ const Value t218546[] = {w_91407, q2_91408}; call(G.hallPlace_3688, undefined, t218546, uint32_t(2)); }) : ({ const Value t218547[] = {w_91407, q2_91408}; call(G.domePlace_3689, undefined, t218547, uint32_t(2)); }));
if (less(side8_91409, Value(0.0), 0)) {
return ({ const Value t218548 = global(NM(50), SITE(137257)); ({ const Value t218549[] = {({ const Value t218550 = global(NM(50), SITE(137258)); ({ const Value t218551[] = {L5_91411}; invoke(t218550, NM(1608), SITE(137259), t218551, uint32_t(1)); }); }), made(SHAPE(2179), {Value(function(w15233, "s", 1, {}, 2)), side8_91409, (hall5_91410 ? get(q2_91408, NM(64), SITE(137260)) : ({ Value t218552 = get(q2_91408, NM(1745), SITE(137261)); add(t218552, get(q2_91408, NM(329), SITE(137262))); }))})}; invoke(t218548, NM(55), SITE(137263), t218549, uint32_t(2)); }); });
}
Value sum5_91412 = (hall5_91410 ? ({ Value t218553 = get(q2_91408, NM(60), SITE(137264)); add(t218553, get(q2_91408, NM(129), SITE(137265))); }) : Value((2.0 * num(get(q2_91408, NM(331), SITE(137266)))))); Value s2_91413 = Value(function(w15234, "s2", 1, {sum5_91412}, 2)); Value seed2_91414 = add(get(L5_91411, NM(492), SITE(137267)), Value(7.0));
if (hall5_91410) {
{
Value h4_91418 = ({ Obj* t218554 = object(2); copyInto(t218554, q2_91408); t218554->put(NM(492), seed2_91414); Value{t218554}; });
return ({ Obj* t218555 = object(11); copyInto(t218555, ({ const Value t218556[] = {w_91407, q2_91408}; call(G.hallPlace_3688, undefined, t218556, uint32_t(2)); })); t218555->put(NM(140), h4_91418); t218555->put(NM(80), add(TX(2089), seed2_91414)); t218555->put(NM(492), seed2_91414); t218555->put(NM(1725), get(L5_91411, NM(492), SITE(137268))); t218555->put(NM(271), side8_91409); t218555->put(NM(103), s2_91413); t218555->put(NM(57), get(q2_91408, NM(64), SITE(137269))); t218555->put(NM(640), Value(function(w15235, "ground", 1, {w_91407, s2_91413, q2_91408, sum5_91412}, 2))); t218555->put(NM(565), Value(function(w15236, "roof", 2, {h4_91418, w_91407}, 2))); t218555->put(NM(1306), Value(function(w15237, "may", 2, {h4_91418, w_91407}, 2))); Value{t218555}; });
}
}

return made(SHAPE(2180), {q2_91408, add(TX(392), seed2_91414), seed2_91414, get(L5_91411, NM(492), SITE(137270)), TX(273), side8_91409, s2_91413, ({ double t218557 = (60.0 - num(get(q2_91408, NM(1745), SITE(137271)))); add(Value(t218557), get(q2_91408, NM(329), SITE(137272))); }), Value(function(w15239, "a", 1, {q2_91408}, 2)), Value(function(w15240, "b", 1, {q2_91408}, 2)), Value(function(w15241, "ground", 1, {w_91407, s2_91413, q2_91408, sum5_91412}, 2)), Value(function(w15242, "may", 2, {q2_91408}, 2))});
}
// function 118854
Value w15260(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91468 = c.fn->held_()[0];  Value q2_91469 = c[0]; 
return ({ const Value t218635[] = {K2_91468, Value((num(get(q2_91469, NM(60), SITE(137330))) - 3.0)), add(get(q2_91469, NM(129), SITE(137331)), Value(3.0))}; call(G.spanIn_3760, undefined, t218635, uint32_t(3)); });
}
// glass 120215
Value w15349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92006 = c[0]; Value i_92007 = c[1]; Value B14_92008 = c[2]; Value T6_92009 = c[3]; Value P15_92010 = c[4]; Value mat5_92011 = c[5]; Value F6_92012 = c[6]; 
const Value t220271 = K2_92006; needObject(t220271); Value c2_92013 = get(t220271, NM(186), SITE(138219)); Value L5_92014 = get(t220271, NM(207), SITE(138220)); Value H7_92015 = Value(function(w15350, "H7", 1, {}, 2)); double n3_92016 = 14.0;
for (Walk t220272(listed({Value((-11.9)), Value(11.9)})); t220272.next();) { Value a2_92020 = t220272.now();
{
double y_92021 = (f15350(Value((num(a2_92020) / 14.0))) - 0.1);
(void)({ const Value t220273 = P15_92010; ({ const Value t220274[] = {listed({listed({Value((num(a2_92020) - 0.2)), Value(0.0)}), listed({Value((num(a2_92020) - 0.16)), Value((y_92021 - 1.6))}), listed({Value((num(a2_92020) - 0.3)), Value((y_92021 - 0.5)), Value((num(a2_92020) - 1.9)), Value(y_92021)}), listed({add(a2_92020, Value(1.9)), Value(y_92021)}), listed({add(a2_92020, Value(0.3)), Value((y_92021 - 0.5)), add(a2_92020, Value(0.16)), Value((y_92021 - 1.6))}), listed({add(a2_92020, Value(0.2)), Value(0.0)})}), ({ const Value t220275[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_92011, undefined, t220275, uint32_t(1)); })}; invoke(t220273, NM(747), SITE(138221), t220274, uint32_t(2)); }); });
}
}
(void)({ const Value t220276 = c2_92013; invoke(t220276, NM(119), SITE(138222), nullptr, uint32_t(0)); });
{ double e_92022 = 0.0;
for (; (e_92022 <= n3_92016); (e_92022 = (e_92022 + 1.0))) {
(void)({ const Value t220278 = c2_92013; ({ const Value t220279[] = {({ const Value t220280 = B14_92008; ({ const Value t220281[] = {Value(((((e_92022 / n3_92016) * 2.0) - 1.0) * 14.0))}; invoke(t220280, NM(477), SITE(138223), t220281, uint32_t(1)); }); }), ({ const Value t220282 = B14_92008; ({ const Value t220283[] = {Value(f15350(Value((((e_92022 / n3_92016) * 2.0) - 1.0))))}; invoke(t220282, NM(560), SITE(138224), t220283, uint32_t(1)); }); })}; invoke(t220278, NM(276), SITE(138225), t220279, uint32_t(2)); }); });
} }
{ double e_92023 = n3_92016;
for (; (e_92023 >= 0.0); (e_92023 = (e_92023 - 1.0))) {
(void)({ const Value t220285 = c2_92013; ({ const Value t220286[] = {({ const Value t220287 = F6_92012; ({ const Value t220288[] = {Value(((((e_92023 / n3_92016) * 2.0) - 1.0) * 14.0))}; invoke(t220287, NM(477), SITE(138226), t220288, uint32_t(1)); }); }), ({ const Value t220289 = F6_92012; ({ const Value t220290[] = {Value(f15350(Value((((e_92023 / n3_92016) * 2.0) - 1.0))))}; invoke(t220289, NM(560), SITE(138227), t220290, uint32_t(1)); }); })}; invoke(t220285, NM(276), SITE(138228), t220286, uint32_t(2)); }); });
} }
(void)({ const Value t220291 = c2_92013; invoke(t220291, NM(277), SITE(138229), nullptr, uint32_t(0)); });
(void)({ const Value t220298 = ({ const Value t220292 = K2_92006; ({ const Value t220293[] = {({ const Value t220294 = K2_92006; ({ const Value t220295[] = {({ const Value t220296 = T6_92009; ({ const Value t220297[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t220296, NM(876), SITE(138230), t220297, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L5_92014, NM(65), SITE(138231)))))}; invoke(t220294, NM(556), SITE(138232), t220295, uint32_t(3)); }); }), Value(0.62)}; invoke(t220292, NM(555), SITE(138233), t220293, uint32_t(2)); }); }); set(c2_92013, NM(27), t220298, SITE(138234)); t220298; });
(void)({ const Value t220299 = c2_92013; invoke(t220299, NM(204), SITE(138235), nullptr, uint32_t(0)); });
(void)({ const Value t220301 = ({ const Value t220300[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_92011, undefined, t220300, uint32_t(1)); }); set(c2_92013, NM(289), t220301, SITE(138236)); t220301; });
(void)({ const double t220302 = Jmax(1.0, (0.1 * num(get(P15_92010, NM(302), SITE(138237))))); set(c2_92013, NM(290), Value(t220302), SITE(138238)); t220302; });
(void)({ const Value t220303 = c2_92013; invoke(t220303, NM(119), SITE(138239), nullptr, uint32_t(0)); });
{ double e_92024 = 0.0;
for (; (e_92024 <= n3_92016); (e_92024 = (e_92024 + 1.0))) {
{
double u_92025 = (((e_92024 / n3_92016) * 2.0) - 1.0);
(void)({ const Value t220305 = c2_92013; ({ const Value t220306[] = {({ const Value t220307 = B14_92008; ({ const Value t220308[] = {Value((u_92025 * 14.0))}; invoke(t220307, NM(477), SITE(138240), t220308, uint32_t(1)); }); }), ({ const Value t220309 = B14_92008; ({ const Value t220310[] = {Value(f15350(Value(u_92025)))}; invoke(t220309, NM(560), SITE(138241), t220310, uint32_t(1)); }); })}; invoke(t220305, NM(326), SITE(138242), t220306, uint32_t(2)); }); });
(void)({ const Value t220311 = c2_92013; ({ const Value t220312[] = {({ const Value t220313 = F6_92012; ({ const Value t220314[] = {Value((u_92025 * 14.0))}; invoke(t220313, NM(477), SITE(138243), t220314, uint32_t(1)); }); }), ({ const Value t220315 = F6_92012; ({ const Value t220316[] = {Value(f15350(Value(u_92025)))}; invoke(t220315, NM(560), SITE(138244), t220316, uint32_t(1)); }); })}; invoke(t220311, NM(276), SITE(138245), t220312, uint32_t(2)); }); });
}
} }
(void)({ const Value t220317 = c2_92013; invoke(t220317, NM(291), SITE(138246), nullptr, uint32_t(0)); });
Value top3_92017 = Value(array()); Value low9_92018 = Value(array());
{ double e_92026 = 0.0;
for (; (e_92026 <= n3_92016); (e_92026 = (e_92026 + 1.0))) {
{
double u_92027 = (((e_92026 / n3_92016) * 2.0) - 1.0);
(void)({ const Value t220319 = top3_92017; ({ const Value t220320[] = {listed({Value((u_92027 * 14.4)), Value((f15350(Value(u_92027)) + 0.5))})}; invoke(t220319, NM(2), SITE(138247), t220320, uint32_t(1)); }); });
(void)({ const Value t220321 = low9_92018; ({ const Value t220322[] = {listed({Value((u_92027 * 14.4)), Value((f15350(Value(u_92027)) - 0.06))})}; invoke(t220321, NM(1181), SITE(138248), t220322, uint32_t(1)); }); });
}
} }
{ double e_92028 = 0.0;
for (; (e_92028 < n3_92016); (e_92028 = (e_92028 + 1.0))) {
{
double u_92029 = ((((e_92028 + 0.5) / n3_92016) * 2.0) - 1.0);
(void)({ const Value t220324[] = {K2_92006, P15_92010, Value(((u_92029 * 14.4) - 1.0)), Value(((u_92029 * 14.4) + 1.0)), Value((f15350(Value(u_92029)) + 0.4)), Value(0.5), ({ double t220326 = e_92028; add(Value(t220326), ({ const Value t220325 = get(i_92007, NM(492), SITE(138249)); truthy(t220325) ? t220325 : Value(1.0); })); }), mat5_92011, Value(4.0)}; call(G.leaves2_3808, undefined, t220324, uint32_t(9)); });
}
} }
(void)({ const Value t220327 = P15_92010; ({ const Value t220328[] = {({ Arr* t220329 = array(2); spread(t220329, top3_92017); spread(t220329, low9_92018); Value{t220329}; }), ({ const Value t220330[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_92011, undefined, t220330, uint32_t(1)); })}; invoke(t220327, NM(562), SITE(138250), t220328, uint32_t(2)); }); });
(void)({ const Value t220331[] = {K2_92006, B14_92008, H7_92015, Value(14.0), G.WARM22_3794}; call(G.lampsUnder_3812, undefined, t220331, uint32_t(5)); });
return undefined;
}
// function 121894
Value w15499(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92734 = c.fn->held_()[0]; const Value W9_92743 = c.fn->held_()[1]; const Value R6_92745 = c.fn->held_()[2]; const Value y_92736 = c.fn->held_()[3]; const Value h4_92737 = c.fn->held_()[4];  Value u_92765 = c[0]; 
return listed({listed({Value((num(x_92734) - num(({ const Value t221938[] = {W9_92743, R6_92745, u_92765}; call(G.mix3_265, undefined, t221938, uint32_t(3)); })))), add(y_92736, Value(((num(h4_92737) * num(u_92765)) * 0.96)))}), listed({add(x_92734, ({ const Value t221939[] = {W9_92743, R6_92745, u_92765}; call(G.mix3_265, undefined, t221939, uint32_t(3)); })), add(y_92736, Value(((num(h4_92737) * num(u_92765)) * 0.96)))})});
}
// add11 122134
Value f15537(Value e_93002, Value c2_92994, Value at19_92997) { 
(void)({ const Value t222341 = e_93002; ({ const Value t222342[] = {Value(function(w15538, "", 2, {c2_92994, at19_92997}, 2))}; invoke(t222341, NM(21), SITE(139351), t222342, uint32_t(1)); }); });
(void)({ const Value t222343 = c2_92994; invoke(t222343, NM(277), SITE(139352), nullptr, uint32_t(0)); });
return undefined;
}
// lookAt2 122627
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93075 = c[0]; Value X_93076 = c[1]; 
return ({ const Value t222487[] = {get(K2_93075, NM(500), SITE(139428)), X_93076}; call(G.lookOf_1028, undefined, t222487, uint32_t(2)); });
}
// cover2 122710
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93136 = c[0]; Value kind3_93137 = c[1]; Value x_93138 = c[2]; Value y_93139 = c[3]; Value w_93140 = c[4]; Value h4_93141 = c[5]; Value cw_93142 = c[6]; Value ch2_93143 = c[7]; Value al_93144 = c[8]; Value t222575 = c[9]; if (t222575.undef()) t222575 = Value(0.0); Value seed2_93145 = t222575; 
if (((less(al_93144, Value((0.02 + (0.1 * num(({ const Value t222576[] = {K2_93136}; call(G.eve3_3904, undefined, t222576, uint32_t(1)); }))))), 0) || less(w_93140, Value(1.0), 0)) || less(h4_93141, Value(1.0), 0))) {
return undefined;
}
const Value t222577 = K2_93136; needObject(t222577); Value c2_93146 = get(t222577, NM(186), SITE(139488)); double want_93147 = (num(cw_93142) * 2.4); double px3_93148 = ((want_93147 > 22.0) ? 28.0 : ((want_93147 > 10.0) ? 14.0 : ((want_93147 > 5.0) ? 7.0 : 4.0))); Value t_93149 = ({ const Value t222578[] = {K2_93136, kind3_93137, Value(px3_93148)}; call(G.tex_3969, undefined, t222578, uint32_t(3)); });
if (!truthy(t_93149)) {
return undefined;
}
double sx_93150 = (num(cw_93142) / px3_93148); double sy_93151 = (num(ch2_93143) / px3_93148); double ox_93152 = (num(({ const Value t222579[] = {Value((num(seed2_93145) * 5.0)), Value(16.0)}; call(G.mod2_3958, undefined, t222579, uint32_t(2)); })) * px3_93148); double oy_93153 = (num(({ const Value t222580[] = {Value((num(seed2_93145) * 11.0)), Value(32.0)}; call(G.mod2_3958, undefined, t222580, uint32_t(2)); })) * px3_93148);
(void)({ const Value t222581 = c2_93146; invoke(t222581, NM(35), SITE(139489), nullptr, uint32_t(0)); });
(void)({ const Value t222582 = c2_93146; const Value t222584 = get(t222582, NM(30), SITE(139490)); const double t222585 = (num(t222584) * num(al_93144)); set(t222582, NM(30), Value(t222585), SITE(139491)); t222585; });
(void)({ const Value t222586 = c2_93146; ({ const Value t222587[] = {x_93138, y_93139}; invoke(t222586, NM(187), SITE(139492), t222587, uint32_t(2)); }); });
(void)({ const Value t222588 = c2_93146; ({ const Value t222589[] = {Value(sx_93150), Value(sy_93151)}; invoke(t222588, NM(188), SITE(139493), t222589, uint32_t(2)); }); });
(void)({ const Value t222590 = c2_93146; ({ const Value t222591[] = {Value((-ox_93152)), Value((-oy_93153))}; invoke(t222590, NM(187), SITE(139494), t222591, uint32_t(2)); }); });
(void)({ const Value t222592 = t_93149; set(c2_93146, NM(27), t222592, SITE(139495)); t222592; });
(void)({ const Value t222593 = c2_93146; ({ const Value t222594[] = {Value(ox_93152), Value(oy_93153), Value((num(w_93140) / sx_93150)), Value((num(h4_93141) / sy_93151))}; invoke(t222593, NM(46), SITE(139496), t222594, uint32_t(4)); }); });
(void)({ const Value t222595 = c2_93146; invoke(t222595, NM(40), SITE(139497), nullptr, uint32_t(0)); });
return undefined;
}
// konbini 124202
Value w15624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93434 = c[0]; Value i_93435 = c[1]; Value T6_93436 = c[2]; 
const Value t222977 = T6_93436; needObject(t222977); Value r4_93437 = get(t222977, NM(61), SITE(139667)); Value P15_93438 = ({ const Value t222978[] = {K2_93434, T6_93436}; call(G.at10_4012, undefined, t222978, uint32_t(2)); }); Value f3_93439 = ({ const Value t222979[] = {K2_93434}; call(G.near6_3171, undefined, t222979, uint32_t(1)); }); double w_93440 = (14.0 + (3.0 * num(({ const Value t222980[] = {Value(1.0)}; call(r4_93437, undefined, t222980, uint32_t(1)); })))); Value s2_93441 = get(i_93435, NM(492), SITE(139668));
(void)({ const Value t222981 = P15_93438; ({ const Value t222982[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t222983[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_93439, undefined, t222983, uint32_t(1)); }), Value(false)}; invoke(t222981, NM(562), SITE(139669), t222982, uint32_t(3)); }); });
(void)({ Value t222984 = get(i_93435, NM(103), SITE(139670)); f3939(K2_93434, P15_93438, ((-w_93440) / 2.0), w_93440, s2_93441, t222984, get(i_93435, NM(493), SITE(139671))); });
const Value t222987 = listOf(({ Value t222986 = G.KONBINI_4019; element(t222986, ({ const Value t222985[] = {s2_93441, Value(4.0)}; call(G.mod2_3958, undefined, t222985, uint32_t(2)); })); })); Value st6_93442 = element(t222987, 1.0);
(void)({ const Value t222988 = P15_93438; ({ const Value t222989[] = {listed({listed({listed({Value(((w_93440 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_93440 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t222990[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_93439, undefined, t222990, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_93438, NM(302), SITE(139672))))))}; invoke(t222988, NM(210), SITE(139673), t222989, uint32_t(3)); }); });
(void)({ const Value t222991 = st6_93442; ({ const Value t222992[] = {Value(function(w15625, "", 2, {P15_93438, Value(w_93440), K2_93434}, 2))}; invoke(t222991, NM(21), SITE(139674), t222992, uint32_t(1)); }); });
(void)({ const Value t222993 = P15_93438; ({ const Value t222994[] = {Value(((w_93440 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t222993, NM(476), SITE(139675), t222994, uint32_t(5)); }); });
(void)({ const Value t222995 = P15_93438; ({ const Value t222996[] = {element(({ Value t222998 = G.KONBINI_4019; element(t222998, ({ const Value t222997[] = {s2_93441, Value(4.0)}; call(G.mod2_3958, undefined, t222997, uint32_t(2)); })); }), 0.0), Value(((w_93440 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t222999 = K2_93434; ({ const Value t223000[] = {element(st6_93442, 0.0), Value(0.98)}; invoke(t222999, NM(555), SITE(139676), t223000, uint32_t(2)); }); })}; invoke(t222995, NM(39), SITE(139677), t222996, uint32_t(5)); }); });
(void)({ const Value t223001[] = {K2_93434, P15_93438, Value(((w_93440 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(13673), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(613), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate5_3910, undefined, t223001, uint32_t(9)); });
(void)({ const Value t223002[] = {K2_93434, P15_93438, Value(((w_93440 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st6_93442, 0.0), Value(0.5)}; call(G.halo4_3909, undefined, t223002, uint32_t(8)); });
for (Walk t223003(listed({listed({Value((((-w_93440) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_93440 / 2.0) + 1.0)), Value(2.0)})})); t223003.next();) { const Value t223004 = listOf(t223003.now()); Value a2_93445 = element(t223004, 0.0); Value k_93446 = element(t223004, 1.0);
if (less(({ const Value t223005[] = {add(Value(10.0), k_93446)}; call(r4_93437, undefined, t223005, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t223006[] = {K2_93434, add(get(i_93435, NM(103), SITE(139678)), a2_93445), Value((num(get(i_93435, NM(493), SITE(139679))) - 3.2)), ({ Value t223008 = listed({TX(2437), TX(2438), TX(2440), TX(2528), TX(137), TX(2493)}); element(t223008, double(i32((num(({ const Value t223007[] = {add(Value(14.0), k_93446)}; call(r4_93437, undefined, t223007, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t223009[] = {add(Value(18.0), k_93446)}; call(r4_93437, undefined, t223009, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_93441, k_93446)}; call(G.park3_4015, undefined, t223006, uint32_t(6)); });
}
}
return undefined;
}
// campers 125330
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93850 = c[0]; Value i_93851 = c[1]; Value T6_93852 = c[2]; 
Value P15_93853 = ({ const Value t224207[] = {K2_93850, T6_93852}; call(G.at10_4012, undefined, t224207, uint32_t(2)); }); Value f3_93854 = ({ const Value t224208[] = {K2_93850}; call(G.near6_3171, undefined, t224208, uint32_t(1)); }); Value s2_93855 = get(i_93851, NM(492), SITE(140290)); const Value t224209 = K2_93850; needObject(t224209); Value L5_93856 = get(t224209, NM(207), SITE(140291));
{ double e_93857 = 0.0;
for (; (e_93857 < 4.0); (e_93857 = (e_93857 + 1.0))) {
{
double a2_93858 = ({ double t224213 = ((-14.0) + (e_93857 * 8.0)); (t224213 + (2.0 * num(({ const Value t224211 = T6_93852; ({ const Value t224212[] = {Value(e_93857)}; invoke(t224211, NM(61), SITE(140292), t224212, uint32_t(1)); }); })))); }); Value q2_93859 = ({ Value t224215 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t224215, ({ const Value t224214[] = {add(Value(e_93857), s2_93855), Value(4.0)}; call(G.mod2_3958, undefined, t224214, uint32_t(2)); })); });
(void)({ const Value t224216 = P15_93853; ({ const Value t224217[] = {listed({listed({Value((a2_93858 - 2.3)), Value(0.0)}), listed({Value(a2_93858), Value(2.3)}), listed({Value((a2_93858 + 2.6)), Value(0.0)})}), ({ const Value t224218 = K2_93850; ({ const Value t224219[] = {({ const Value t224220 = K2_93850; ({ const Value t224221[] = {({ const Value t224222 = K2_93850; ({ const Value t224223[] = {({ const Value t224224 = L5_93856; ({ const Value t224225[] = {q2_93859}; invoke(t224224, NM(193), SITE(140293), t224225, uint32_t(1)); }); }), get(L5_93856, NM(104), SITE(140294)), Value(0.14)}; invoke(t224222, NM(556), SITE(140295), t224223, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t224226[] = {K2_93850}; call(G.eve3_3904, undefined, t224226, uint32_t(1)); }))))}; invoke(t224220, NM(556), SITE(140296), t224221, uint32_t(3)); }); })}; invoke(t224218, NM(555), SITE(140297), t224219, uint32_t(1)); }); })}; invoke(t224216, NM(562), SITE(140298), t224217, uint32_t(2)); }); });
(void)({ const Value t224227 = P15_93853; ({ const Value t224228[] = {listed({listed({Value((a2_93858 - 0.7)), Value(0.0)}), listed({Value(a2_93858), Value(1.5)}), listed({Value((a2_93858 + 0.6)), Value(0.0)})}), ({ const Value t224229[] = {({ const Value t224230 = K2_93850; ({ const Value t224231[] = {q2_93859, G.BLACK21_3887, Value(0.3)}; invoke(t224230, NM(556), SITE(140299), t224231, uint32_t(3)); }); })}; call(f3_93854, undefined, t224229, uint32_t(1)); }), Value(false)}; invoke(t224227, NM(562), SITE(140300), t224228, uint32_t(3)); }); });
if (less(({ const Value t224232[] = {K2_93850}; call(G.eve3_3904, undefined, t224232, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t224233[] = {K2_93850, ({ const Value t224234 = P15_93853; ({ const Value t224235[] = {Value(a2_93858)}; invoke(t224234, NM(477), SITE(140301), t224235, uint32_t(1)); }); }), ({ const Value t224236 = P15_93853; ({ const Value t224237[] = {Value(1.0)}; invoke(t224236, NM(560), SITE(140302), t224237, uint32_t(1)); }); }), Value((3.0 * num(get(P15_93853, NM(302), SITE(140303))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t224238[] = {K2_93850}; call(G.eve3_3904, undefined, t224238, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t224233, uint32_t(6)); });
}
}
} }
(void)({ const Value t224239[] = {K2_93850, P15_93853, Value(1.4), s2_93855}; call(G.fire3_4037, undefined, t224239, uint32_t(4)); });
(void)({ const Value t224240[] = {K2_93850, add(get(i_93851, NM(103), SITE(140304)), Value(1.6)), Value((num(get(i_93851, NM(493), SITE(140305))) - 0.5)), Value(3.0), s2_93855, Value(5.0), made(SHAPE(1581), {TX(1320), TX(1384)})}; call(G.crowd3_4014, undefined, t224240, uint32_t(7)); });
(void)({ const Value t224241[] = {K2_93850, P15_93853, listed({listed({Value((-19.0)), Value(9.0), TX(2439)}), listed({Value(18.0), Value(8.0), TX(2477)}), listed({Value(22.0), Value(10.0), TX(2439)})}), s2_93855}; call(G.trees_4017, undefined, t224241, uint32_t(4)); });
(void)({ const Value t224242[] = {K2_93850, add(get(i_93851, NM(103), SITE(140306)), Value(12.0)), get(i_93851, NM(493), SITE(140307)), TX(2438), Value((-1.0)), s2_93855}; call(G.park3_4015, undefined, t224242, uint32_t(6)); });
return undefined;
}
// fishmarket 125405
Value w15681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93902 = c[0]; Value i_93903 = c[1]; Value T6_93904 = c[2]; 
Value P15_93905 = ({ const Value t224387[] = {K2_93902, T6_93904}; call(G.at10_4012, undefined, t224387, uint32_t(2)); }); Value f3_93906 = ({ const Value t224388[] = {K2_93902}; call(G.near6_3171, undefined, t224388, uint32_t(1)); }); Value s2_93907 = get(i_93903, NM(492), SITE(140409)); Value t_93908 = ({ const Value t224389[] = {K2_93902}; call(G.hourOf_3893, undefined, t224389, uint32_t(1)); });
(void)({ const Value t224390 = P15_93905; ({ const Value t224391[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t224392[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_93906, undefined, t224392, uint32_t(1)); })}; invoke(t224390, NM(476), SITE(140410), t224391, uint32_t(5)); }); });
(void)({ const Value t224393 = P15_93905; ({ const Value t224394[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t224395 = K2_93902; ({ const Value t224396[] = {({ const Value t224397 = K2_93902; ({ const Value t224398[] = {({ const Value t224399 = get(K2_93902, NM(207), SITE(140411)); ({ const Value t224400[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t224399, NM(193), SITE(140412), t224400, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t224401[] = {K2_93902}; call(G.eve3_3904, undefined, t224401, uint32_t(1)); }))))}; invoke(t224397, NM(556), SITE(140413), t224398, uint32_t(3)); }); })}; invoke(t224395, NM(555), SITE(140414), t224396, uint32_t(1)); }); })}; invoke(t224393, NM(476), SITE(140415), t224394, uint32_t(5)); }); });
(void)({ const Value t224402 = P15_93905; ({ const Value t224403[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t224404[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_93906, undefined, t224404, uint32_t(1)); })}; invoke(t224402, NM(562), SITE(140416), t224403, uint32_t(2)); }); });
(void)({ const Value t224405 = P15_93905; ({ const Value t224406[] = {TX(13705), Value(0.0), Value(4.25), Value(1.05), ({ const Value t224407[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_93906, undefined, t224407, uint32_t(1)); })}; invoke(t224405, NM(39), SITE(140417), t224406, uint32_t(5)); }); });
{ double e_93909 = 0.0;
for (; (e_93909 < 14.0); (e_93909 = (e_93909 + 1.0))) {
{
double a2_93910 = ((-13.0) + (e_93909 * 1.9));
(void)({ const Value t224409 = P15_93905; ({ const Value t224410[] = {Value(a2_93910), Value(0.0), Value(1.5), Value(0.5), ({ const Value t224411[] = {({ Value t224412 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t224412, double(i32(e_93909) & i32(1.0))); })}; call(f3_93906, undefined, t224411, uint32_t(1)); })}; invoke(t224409, NM(476), SITE(140418), t224410, uint32_t(5)); }); });
(void)({ const Value t224413 = P15_93905; ({ const Value t224414[] = {listed({listed({listed({Value((a2_93910 + 0.2)), Value(0.55)}), listed({Value((a2_93910 + 1.2)), Value(0.6)})})}), ({ const Value t224415[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_93906, undefined, t224415, uint32_t(1)); }), Value(1.6)}; invoke(t224413, NM(210), SITE(140419), t224414, uint32_t(3)); }); });
}
} }
if ((less(t_93908, Value(3.0), 1) && less(t_93908, Value(13.0), 0))) {
(void)({ const Value t224416[] = {K2_93902, get(i_93903, NM(103), SITE(140420)), Value((num(get(i_93903, NM(493), SITE(140421))) - 0.6)), Value(5.0), s2_93907, Value(22.0), made(SHAPE(2219), {Value(1.0), TX(13706), TX(13139)})}; call(G.crowd3_4014, undefined, t224416, uint32_t(7)); });
}
(void)({ const Value t224417[] = {K2_93902, add(get(i_93903, NM(103), SITE(140422)), Value(19.0)), Value((num(get(i_93903, NM(493), SITE(140423))) - 2.0)), TX(2528), Value((-1.0)), s2_93907}; call(G.park3_4015, undefined, t224417, uint32_t(6)); });
{ double e_93911 = 0.0;
for (; (e_93911 < 4.0); (e_93911 = (e_93911 + 1.0))) {
(void)G.goes_4016;
} }
(void)({ const Value t224419[] = {K2_93902, P15_93905, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(13707), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(612), {Value(0.8)})}; call(G.plate5_3910, undefined, t224419, uint32_t(9)); });
return undefined;
}
// onFloor 125997
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94216 = c[0]; Value X_94217 = c[1]; Value z_94218 = c[2]; Value o_94219 = c[3]; 
Value x_94220 = ({ const Value t225257 = K2_94216; ({ const Value t225258[] = {X_94217, z_94218}; invoke(t225257, NM(592), SITE(140841), t225258, uint32_t(2)); }); }); double m3_94221 = ({ Value t225259 = get(K2_94216, NM(116), SITE(140842)); (num(t225259) / num(add(z_94218, get(K2_94216, NM(587), SITE(140843))))); }); Value y_94222 = ({ const Value t225260 = K2_94216; ({ const Value t225261[] = {(less(z_94218, Value(52.0), 0) ? ({ const Value t225262 = get(K2_94216, NM(500), SITE(140844)); ({ const Value t225263[] = {X_94217}; invoke(t225262, NM(42), SITE(140845), t225263, uint32_t(1)); }); }) : ({ const Value t225264 = get(K2_94216, NM(104), SITE(140846)); ({ const Value t225265[] = {X_94217, z_94218}; invoke(t225264, NM(81), SITE(140847), t225265, uint32_t(2)); }); })), z_94218}; invoke(t225260, NM(593), SITE(140848), t225261, uint32_t(2)); }); }); Value f3_94223 = ({ const Value t225266[] = {K2_94216}; call(G.near6_3171, undefined, t225266, uint32_t(1)); });
if ((less(x_94220, Value((num(get(get(K2_94216, NM(476), SITE(140849)), NM(7), SITE(140850))) - 30.0)), 0) || less(x_94220, add(get(K2_94216, NM(595), SITE(140851)), Value(30.0)), 1))) {
return undefined;
}
const Value t225267 = K2_94216; needObject(t225267); Value c2_94225 = get(t225267, NM(186), SITE(140852));
(void)({ const Value t225268 = c2_94225; invoke(t225268, NM(35), SITE(140853), nullptr, uint32_t(0)); });
(void)f931(c2_94225, x_94220, y_94222, Value(m3_94221), ({ Obj* t225269 = object(4); copyInto(t225269, o_94219); t225269->put(NM(502), get(K2_94216, NM(502), SITE(140854))); t225269->put(NM(168), Value(function(w15727, "tint", 1, {f3_94223}, 2))); t225269->put(NM(49), ({ const Value t225270 = K2_94216; ({ const Value t225271[] = {get(K2_94216, NM(49), SITE(140855)), Value(0.7)}; invoke(t225270, NM(555), SITE(140856), t225271, uint32_t(2)); }); })); Value{t225269}; }));
(void)({ const Value t225272 = c2_94225; invoke(t225272, NM(40), SITE(140857), nullptr, uint32_t(0)); });
return undefined;
}
// stand4 126037
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94251 = c[0]; Value P15_94252 = c[1]; Value w_94253 = c[2]; Value t_94254 = c[3]; Value q2_94255 = c[4]; Value goods2_94256 = c[5]; Value s2_94257 = c[6]; Value t225306 = c[7]; if (t225306.undef()) t225306 = Value(1.0); Value open11_94258 = t225306; 
Value f3_94259 = ({ const Value t225307[] = {K2_94251}; call(G.near6_3171, undefined, t225307, uint32_t(1)); });
(void)({ const Value t225308 = P15_94252; ({ const Value t225309[] = {listed({listed({listed({Value(((-num(w_94253)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_94253)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_94253) / 2.0)), Value(0.0)}), listed({Value((num(w_94253) / 2.0)), Value(2.4)})})}), ({ const Value t225310[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_94259, undefined, t225310, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_94252, NM(302), SITE(140883))))))}; invoke(t225308, NM(210), SITE(140884), t225309, uint32_t(3)); }); });
(void)({ const Value t225311 = P15_94252; ({ const Value t225312[] = {Value(((-num(w_94253)) / 2.0)), Value(0.0), w_94253, Value(0.85), ({ const Value t225313[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_94259, undefined, t225313, uint32_t(1)); })}; invoke(t225311, NM(476), SITE(140885), t225312, uint32_t(5)); }); });
{ double e_94261 = 0.0;
for (; ({ double t225315 = e_94261; (t225315 < Jround((num(w_94253) * 3.0))); }); (e_94261 = (e_94261 + 1.0))) {
(void)({ const Value t225316 = P15_94252; ({ const Value t225317[] = {Value(({ double t225318 = (((-num(w_94253)) / 2.0) + 0.06); (t225318 + (e_94261 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t225319[] = {s2_94257, Value(e_94261)}; call(G.hash_268, undefined, t225319, uint32_t(2)); }))))), ({ const Value t225320[] = {element(goods2_94256, ({ double t225321 = e_94261; Jmod(t225321, num(lengthOf(goods2_94256, SITE(140886)))); }))}; call(f3_94259, undefined, t225320, uint32_t(1)); }), Value(false)}; invoke(t225316, NM(476), SITE(140887), t225317, uint32_t(6)); }); });
} }
double n3_94260 = Jround((num(w_94253) / 0.5));
{ double e_94262 = 0.0;
for (; (e_94262 < n3_94260); (e_94262 = (e_94262 + 1.0))) {
(void)({ const Value t225323 = P15_94252; ({ const Value t225324[] = {listed({listed({Value(({ double t225326 = (((-num(w_94253)) / 2.0) - 0.2); (t225326 + (({ double t225325 = e_94262; (t225325 * num(add(w_94253, Value(0.4)))); }) / n3_94260)); })), Value(2.05)}), listed({Value(({ double t225327 = ((-num(w_94253)) / 2.0); (t225327 + ((e_94262 * num(w_94253)) / n3_94260)); })), Value(2.62)}), listed({Value(({ double t225328 = ((-num(w_94253)) / 2.0); (t225328 + (((e_94262 + 1.0) * num(w_94253)) / n3_94260)); })), Value(2.62)}), listed({Value(({ double t225330 = (((-num(w_94253)) / 2.0) - 0.2); (t225330 + (({ double t225329 = (e_94262 + 1.0); (t225329 * num(add(w_94253, Value(0.4)))); }) / n3_94260)); })), Value(2.05)})}), ({ const Value t225331[] = {(truthy(double(i32(e_94262) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_94255)}; call(f3_94259, undefined, t225331, uint32_t(1)); }), Value(false)}; invoke(t225323, NM(562), SITE(140888), t225324, uint32_t(3)); }); });
} }
if (truthy(t_94254)) {
(void)({ const Value t225332[] = {K2_94251, P15_94252, Value(((-num(w_94253)) * 0.36)), Value(2.62), Value((num(w_94253) * 0.72)), Value(0.56), t_94254, q2_94255, made(SHAPE(612), {open11_94258})}; call(G.plate5_3910, undefined, t225332, uint32_t(9)); });
}
if (less(({ const Value t225333[] = {K2_94251}; call(G.eve3_3904, undefined, t225333, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t225334[] = {K2_94251, ({ const Value t225335 = P15_94252; ({ const Value t225336[] = {Value(0.0)}; invoke(t225335, NM(477), SITE(140889), t225336, uint32_t(1)); }); }), ({ const Value t225337 = P15_94252; ({ const Value t225338[] = {Value(1.6)}; invoke(t225337, NM(560), SITE(140890), t225338, uint32_t(1)); }); }), Value((2.8 * num(get(P15_94252, NM(302), SITE(140891))))), G.WARM25_3885, Value(((0.6 * num(({ const Value t225339[] = {K2_94251}; call(G.eve3_3904, undefined, t225339, uint32_t(1)); }))) * num(open11_94258)))}; call(G.glow3_3175, undefined, t225334, uint32_t(6)); });
}
}
return undefined;
}
// function 126983
Value w15843(const Call& c) { (void)c;     Value __94962 = c[0]; Value e_94963 = c[1]; 
return listed({add(Value((-6.0)), e_94963), Value((3.3 - (0.5 * std::sin(((num(e_94963) / 12.0) * M_PI)))))});
}
// S19 127310
Value w15876(const Call& c) { (void)c;     Value w_95137 = c[0]; Value d_95138 = c[1]; Value h4_95139 = c[2]; Value at19_95140 = c[3]; Value m3_95141 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_95137, d_95138, h4_95139}), at19_95140, m3_95141});
}
// function 127563
Value w15907(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_95255 = c.fn->held_()[0]; const Value X_95251 = c.fn->held_()[1];  Value q2_95262 = c[0]; 
return ({ const Value t227978[] = {({ const Value t227979[] = {sd_95255, Value(610.0), Value((num(add(X_95251, q2_95262)) / 1300.0))}; call(G.noise_269, undefined, t227979, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_267, undefined, t227978, uint32_t(3)); });
}
// species 127775
Value w15915(const Call& c) { (void)c;     Value r4_95272 = c[0]; 
return (less(r4_95272, Value(0.74), 0) ? listed({TX(2387), Value(15.0), Value(29.0)}) : (less(r4_95272, Value(0.86), 0) ? listed({TX(2388), Value(8.0), Value(14.0)}) : (less(r4_95272, Value(0.94), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : listed({TX(2576), Value(9.0), Value(14.0)}))));
}
// function 128209
Value w15927(const Call& c) { (void)c;     Value r4_95284 = c[0]; 
return listed({r4_95284, ({ const Value t227997 = get(r4_95284, NM(1406), SITE(142349)); !t227997.none() ? t227997 : Value(1.0); })});
}
// dryOf 129026
Value w16025(const Call& c) { Globals& G = *now_; (void)c;     Value w_95732 = c[0]; Value doy_95733 = c[1]; 
return Value((truthy(({ const Value t228902 = get(get(w_95732, NM(104), SITE(143047)), NM(1457), SITE(143048)); truthy(t228902) ? t228902 : get(get(w_95732, NM(104), SITE(143049)), NM(1064), SITE(143050)); })) ? 0.0 : ({ Value t228901 = ({ const Value t228899[] = {doy_95733, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t228899, uint32_t(3)); }); Jmax(num(t228901), (1.0 - num(({ const Value t228900[] = {doy_95733, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t228900, uint32_t(3)); })))); })));
}
// winds 129404
Value w16035(const Call& c) { Globals& G = *now_; (void)c;     Value b_95758 = c[0]; 
double turn8_95759 = (less(({ const Value t228928[] = {Value(double(i32(num(get(b_95758, NM(103), SITE(143085)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t228928, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w16036, "", 1, {Value(turn8_95759)}, 2));
}
// passhotel 131032
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value l_96319 = c[0]; Value i_96320 = c[1]; 
Value c2_96321 = ({ Value t229717 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t229717, Jmod(double(i32(num(get(i_96320, NM(492), SITE(143503)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t229718(listed({Value(28.7), Value(31.9)})); t229718.next();) { Value o_96322 = t229718.now();
(void)({ const Value t229719[] = {l_96319, Value((-2.8)), o_96322, Value(6.5), Value(1.0), Value(1.35), c2_96321}; call(G.endWindow_4287, undefined, t229719, uint32_t(7)); });
}
return undefined;
}
// function 131635
Value w16192(const Call& c) { (void)c;   const double k_96653 = num(c.fn->held_()[0]);  Value v_96654 = c[0]; 
return Value(Jmin(255.0, (num(v_96654) * k_96653)));
}
// reeds 133547
Value w16329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97551 = c[0]; Value a2_97552 = c[1]; Value b_97553 = c[2]; Value d_97554 = c[3]; 
{ double X_97555 = (std::ceil((num(a2_97552) / 2.0)) * 2.0);
for (; less(Value(X_97555), b_97553, 0); (void)(X_97555 = (X_97555 + 2.0))) {
{
Value c2_97556 = ({ const Value t231743[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t231744[] = {Value(81.0), Value(X_97555), add(get(K2_97551, NM(103), SITE(144548)), Value(2.0))}; call(G.hash_268, undefined, t231744, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t231743, uint32_t(2)); });
(void)({ const Value t231745 = K2_97551; ({ const Value t231746[] = {Value(X_97555), Value((X_97555 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t231747[] = {Value(82.0), Value(X_97555), add(get(K2_97551, NM(103), SITE(144549)), Value(2.0))}; call(G.hash_268, undefined, t231747, uint32_t(3)); }))))), d_97554, c2_97556}; invoke(t231745, NM(621), SITE(144550), t231746, uint32_t(6)); }); });
for (Walk t231748(listed({Value(0.25), Value(0.62)})); t231748.next();) { Value y_97557 = t231748.now();
(void)({ const Value t231749 = K2_97551; ({ const Value t231750[] = {Value(X_97555), Value((X_97555 + 1.98)), y_97557, add(y_97557, Value(0.05)), Value((num(d_97554) - 0.02)), ({ const Value t231751[] = {c2_97556, Value(0.72)}; call(G.dim10_4378, undefined, t231751, uint32_t(2)); })}; invoke(t231749, NM(621), SITE(144551), t231750, uint32_t(6)); }); });
}
(void)({ const Value t231752 = K2_97551; ({ const Value t231753[] = {Value(X_97555), Value((num(d_97554) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_4379, NM(52), SITE(144552))}; invoke(t231752, NM(725), SITE(144553), t231753, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 134073
Value w16356(const Call& c) { (void)c;   const Value K2_97701 = c.fn->held_()[0]; const Value SHEET4_97709 = c.fn->held_()[1];  Value q2_97748 = c[0]; 
return ({ const Value t232683 = K2_97701; ({ const Value t232684[] = {q2_97748, Value(3.1), element(SHEET4_97709, 3.0)}; invoke(t232683, NM(1671), SITE(145031), t232684, uint32_t(3)); }); });
}
// function 134105
Value w16364(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97701 = c.fn->held_()[0]; const Value lime_97707 = c.fn->held_()[1];  Value a2_97760 = c[0]; 
(void)({ const Value t232733 = K2_97701; ({ const Value t232734[] = {add(a2_97760, Value(1.0)), Value(3.6)}; invoke(t232733, NM(81), SITE(145055), t232734, uint32_t(2)); }); });
(void)({ const Value t232735 = K2_97701; ({ const Value t232736[] = {a2_97760, add(a2_97760, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t232737[] = {lime_97707, Value(0.92)}; call(G.dim10_4378, undefined, t232737, uint32_t(2)); })}; invoke(t232735, NM(476), SITE(145056), t232736, uint32_t(7)); }); });
for (Walk t232738(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t232738.next();) { const Value t232739 = listOf(t232738.now()); Value f3_97761 = element(t232739, 0.0); Value e_97762 = element(t232739, 1.0);
(void)({ const Value t232740 = K2_97701; ({ const Value t232741[] = {add(a2_97760, f3_97761), e_97762, Value(0.0), Value(0.52), Value(0.08), get(G.C2_4379, NM(53), SITE(145057))}; invoke(t232740, NM(725), SITE(145058), t232741, uint32_t(6)); }); });
}
(void)({ const Value t232742 = K2_97701; ({ const Value t232743[] = {add(a2_97760, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t232742, NM(1778), SITE(145059), t232743, uint32_t(5)); }); });
(void)({ const Value t232744 = K2_97701; ({ const Value t232745[] = {add(a2_97760, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t232744, NM(1778), SITE(145060), t232745, uint32_t(5)); }); });
(void)({ const Value t232746 = K2_97701; ({ const Value t232747[] = {add(a2_97760, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t232746, NM(1904), SITE(145061), t232747, uint32_t(4)); }); });
return undefined;
}
// function 134250
Value w16373(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_97798 = c.fn->held_()[0]; const Value K2_97790 = c.fn->held_()[1]; const Value wallc_97794 = c.fn->held_()[2];  Value x_97807 = c[0]; Value i_97808 = c[1]; Value h4_97809 = c[2]; 
if (less(x_97807, end2_97798, 1)) {
return undefined;
}
for (Walk t232934(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t232934.next();) { const Value t232935 = listOf(t232934.now()); Value d0_97810 = element(t232935, 0.0); Value d1_97811 = element(t232935, 1.0);
{
Value y_97812 = get(get(K2_97790, NM(1902), SITE(145164)), NM(565), SITE(145165));
(void)({ const Value t232936 = K2_97790; ({ const Value t232937[] = {x_97807, add(x_97807, Value(8.0)), d0_97810, d1_97811, y_97812, y_97812, ({ const Value t232938[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim10_4378, undefined, t232938, uint32_t(2)); })}; invoke(t232936, NM(700), SITE(145166), t232937, uint32_t(7)); }); });
(void)({ const Value t232939 = K2_97790; ({ const Value t232940[] = {Value((num(x_97807) - 0.2)), add(x_97807, Value(0.2)), d0_97810, d1_97811, Value((num(y_97812) - 0.3)), Value((num(y_97812) - 0.3)), ({ const Value t232941[] = {wallc_97794, Value(0.5)}; call(G.dim10_4378, undefined, t232941, uint32_t(2)); })}; invoke(t232939, NM(700), SITE(145167), t232940, uint32_t(7)); }); });
}
}
(void)({ const Value t232942 = K2_97790; ({ const Value t232943[] = {Value((num(x_97807) - 0.2)), add(x_97807, Value(0.2)), Value((num(get(get(K2_97790, NM(1902), SITE(145168)), NM(565), SITE(145169))) - 0.3)), get(get(K2_97790, NM(1902), SITE(145170)), NM(565), SITE(145171)), Value(0.0), ({ const Value t232944[] = {wallc_97794, Value(0.8)}; call(G.dim10_4378, undefined, t232944, uint32_t(2)); })}; invoke(t232942, NM(621), SITE(145172), t232943, uint32_t(6)); }); });
for (Walk t232945(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t232945.next();) { const Value t232946 = listOf(t232945.now()); Value d_97813 = element(t232946, 0.0); Value long4_97814 = element(t232946, 1.0);
{
bool on14_97815 = less(({ const Value t232947[] = {d_97813}; call(h4_97809, undefined, t232947, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t232948 = K2_97790; ({ const Value t232949[] = {Value((num(add(x_97807, Value(4.0))) - num(long4_97814))), add(add(x_97807, Value(4.0)), long4_97814), d_97813, add(d_97813, Value(0.16)), Value((num(get(get(K2_97790, NM(1902), SITE(145173)), NM(565), SITE(145174))) - 0.2)), Value((num(get(get(K2_97790, NM(1902), SITE(145175)), NM(565), SITE(145176))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t232948, NM(476), SITE(145177), t232949, uint32_t(7)); }); });
(void)({ const Value t232950 = K2_97790; ({ const Value t232951[] = {Value((num(add(x_97807, Value(4.0))) - num(long4_97814))), add(add(x_97807, Value(4.0)), long4_97814), d_97813, add(d_97813, Value(0.16)), Value((num(get(get(K2_97790, NM(1902), SITE(145178)), NM(565), SITE(145179))) - 0.21)), Value((num(get(get(K2_97790, NM(1902), SITE(145180)), NM(565), SITE(145181))) - 0.21)), (on14_97815 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_97815 ? 2.0 : 3.0))}; invoke(t232950, NM(700), SITE(145182), t232951, uint32_t(8)); }); });
(void)({ const Value t232952 = K2_97790; ({ const Value t232953[] = {Value((num(add(x_97807, Value(4.0))) - num(long4_97814))), add(add(x_97807, Value(4.0)), long4_97814), Value((num(get(get(K2_97790, NM(1902), SITE(145183)), NM(565), SITE(145184))) - 0.2)), Value((num(get(get(K2_97790, NM(1902), SITE(145185)), NM(565), SITE(145186))) - 0.12)), Value((num(d_97813) - 0.01)), (on14_97815 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_97815 ? 2.0 : 3.0))}; invoke(t232952, NM(621), SITE(145187), t232953, uint32_t(7)); }); });
if ((on14_97815 && (Jmod(num(i_97808), 2.0) == 0.0))) {
(void)({ const Value t232954 = get(K2_97790, NM(197), SITE(145188)); ({ const Value t232955[] = {made(SHAPE(2269), {add(x_97807, Value(4.0)), d_97813, Value((num(get(get(K2_97790, NM(1902), SITE(145189)), NM(565), SITE(145190))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(697), {Value(1.0)})})}; invoke(t232954, NM(2), SITE(145191), t232955, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t232956[] = {Value(3.0)}; call(h4_97809, undefined, t232956, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t232957 = get(K2_97790, NM(197), SITE(145192)); ({ const Value t232958[] = {made(SHAPE(2270), {add(x_97807, Value(2.0)), Value((-3.45)), Value((num(get(get(K2_97790, NM(1902), SITE(145193)), NM(565), SITE(145194))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2271), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t232957, NM(2), SITE(145195), t232958, uint32_t(1)); }); });
}
return undefined;
}
// function 134519
Value w16380(const Call& c) { (void)c;   const double s2_97856 = num(c.fn->held_()[0]); const double c2_97857 = num(c.fn->held_()[1]);  const Value t233026 = listOf(c[0]); Value t_97858 = element(t233026, 0.0); Value e_97859 = element(t233026, 1.0); 
return listed({Value(({ double t233027 = (s2_97856 * num(t_97858)); (t233027 + (c2_97857 * num(e_97859))); })), Value(({ double t233028 = (c2_97857 * num(t_97858)); (t233028 - (s2_97856 * num(e_97859))); }))});
}
// function 136359
Value w16580(const Call& c) { (void)c;   const double l_98853 = num(c.fn->held_()[0]);  Value v_98854 = c[0]; 
return Value((num(v_98854) / l_98853));
}
// at19 136497
Value f16617(Value p_99057, Value o2_99058, Value y_99059, Value pt_99048) { 
return ({ const Value t234947[] = {p_99057, o2_99058, Value((num(y_99059) - num(get(p_99057, NM(542), SITE(146435)))))}; call(pt_99048, undefined, t234947, uint32_t(3)); });
}
Value w16617(const Call& c) { (void)c; const Value pt_99048 = c.fn->held_()[0]; return Value(f16617(c[0], c[1], c[2], pt_99048)); }
// function 136783
Value w16693(const Call& c) { (void)c;     Value d_99367 = c[0]; 
return get(d_99367, NM(476), SITE(146829));
}
// right_ 140935
Value w16916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100169 = c[0]; Value z_100170 = c[1]; 
Value H7_100171 = ({ const Value t237027 = get(self, NM(4), SITE(148117)); ({ const Value t237028[] = {X_100169}; invoke(t237027, NM(42), SITE(148118), t237028, uint32_t(1)); }); }); Value h4_100172 = ({ const Value t237029 = self; ({ const Value t237030[] = {X_100169, z_100170, Value(1.0), (less(z_100170, Value(53.0), 3) ? ({ const Value t237031 = self; ({ const Value t237032[] = {X_100169, z_100170}; invoke(t237031, NM(3463), SITE(148119), t237032, uint32_t(2)); }); }) : (less(z_100170, Value(45.0), 2) ? Value((num(H7_100171) - 0.06)) : ({ const Value t237033[] = {H7_100171, ({ const Value t237034 = self; ({ const Value t237035[] = {X_100169, Value(53.0)}; invoke(t237034, NM(3463), SITE(148120), t237035, uint32_t(2)); }); }), Value(((num(z_100170) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237033, uint32_t(3)); })))}; invoke(t237029, NM(176), SITE(148121), t237030, uint32_t(4)); }); });
return (less(z_100170, Value(340.0), 0) ? ({ Value t237036 = get(self, NM(4), SITE(148122)); f4363(t237036, X_100169, Value((num(z_100170) - 35.6)), h4_100172, Value(1.0)); }) : h4_100172);
}
// g 140983
double f16923(Value v_100207) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_100207)) * 1.7)), 0.8));
}
// wetAt 141275
Value w16956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100459 = c[0]; Value side8_100460 = c[1]; Value j_100461 = c[2]; 
double n3_100462 = (less(side8_100460, Value(0.0), 0) ? 0.0 : 1.0);
Value v_100463 = element(element(get(q2_100459, NM(4), SITE(148519)), n3_100462), j_100461);
if (({ Value t237557 = v_100463; !equal(t237557, ({ 0.0; undefined; })); })) {
return v_100463;
}
Value y_100464 = ({ const Value t237558 = self; ({ const Value t237559[] = {q2_100459, side8_100460, j_100461}; invoke(t237558, NM(3476), SITE(148520), t237559, uint32_t(3)); }); }); Value p_100465 = ({ const Value t237561 = q2_100459; Value t237560 = get(t237561, NM(124), SITE(148521)); if (!truthy(t237560)) { t237560 = ({ const Value t237562 = self; ({ const Value t237563[] = {get(q2_100459, NM(103), SITE(148523)), get(q2_100459, NM(143), SITE(148524))}; invoke(t237562, NM(178), SITE(148525), t237563, uint32_t(2)); }); }); set(t237561, NM(124), t237560, SITE(148522)); } t237560; }); Value z_100466 = ({ const Value t237564 = self; ({ const Value t237565[] = {p_100465, Value((num(side8_100460) * num(({ Value t237566 = (less(side8_100460, Value(0.0), 0) ? get(p_100465, NM(1784), SITE(148526)) : get(p_100465, NM(1785), SITE(148527))); add(t237566, element(get(q2_100459, NM(1074), SITE(148528)), j_100461)); }))))}; invoke(t237564, NM(1807), SITE(148529), t237565, uint32_t(2)); }); });
(void)(v_100463 = (truthy(({ const Value t237572 = ({ const Value t237569 = get(p_100465, NM(1793), SITE(148532)); !truthy(t237569) ? t237569 : Value(less(element(get(q2_100459, NM(1074), SITE(148533)), j_100461), Value(60.0), 0)); }); truthy(t237572) ? t237572 : Value((less(side8_100460, Value(0.0), 1) && !less(({ const Value t237570 = get(self, NM(104), SITE(148534)); ({ const Value t237571[] = {get(p_100465, NM(103), SITE(148535)), z_100466, Value(1.0)}; invoke(t237570, NM(599), SITE(148536), t237571, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t237567 = self; ({ const Value t237568[] = {get(p_100465, NM(103), SITE(148530)), z_100466, y_100464, Value(true)}; invoke(t237567, NM(1592), SITE(148531), t237568, uint32_t(4)); }); })));
if (truthy(({ const bool t237574 = ((!equal(v_100463, null) && less(side8_100460, Value(0.0), 0)) && less(z_100466, Value(90.0), 0)); !t237574 ? Value(t237574) : ({ const Value t237573[] = {get(self, NM(4), SITE(148537)), get(p_100465, NM(103), SITE(148538))}; call(G.ditch_4677, undefined, t237573, uint32_t(2)); }); }))) {
(void)(v_100463 = null);
}
return ({ Value t237576 = element(get(q2_100459, NM(4), SITE(148539)), n3_100462); ({ const Value t237575 = v_100463; put(t237576, j_100461, t237575); t237575; }); });
}
// closing 141397
Value w16969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100576 = c[0]; Value z_100577 = c[1]; Value h4_100578 = c[2]; Value side8_100579 = c[3]; Value top3_100580 = c[4]; 
if (truthy(({ const Value t237792 = ({ const Value t237791 = ({ const Value t237790 = ({ const Value t237789 = ({ const bool t237788 = !truthy(get(get(get(self, NM(4), SITE(148691)), NM(104), SITE(148692)), NM(854), SITE(148693))); t237788 ? Value(t237788) : get(self, NM(606), SITE(148694)); }); truthy(t237789) ? t237789 : get(get(self, NM(4), SITE(148695)), NM(482), SITE(148696)); }); truthy(t237790) ? t237790 : Value(less(z_100577, Value(260.0), 0)); }); truthy(t237791) ? t237791 : Value(less(top3_100580, Value(1.0), 0)); }); truthy(t237792) ? t237792 : Value(less(h4_100578, add(top3_100580, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_100581 = ({ const Value t237793 = self; ({ const Value t237794[] = {X_100576, G.EMPTY_4688}; invoke(t237793, NM(178), SITE(148697), t237794, uint32_t(2)); }); }); double o_100582 = std::fabs(num(({ const Value t237795[] = {p_100581, Value((less(side8_100579, Value(0.0), 0) ? (30.0 - num(z_100577)) : (num(z_100577) - 35.6)))}; call(G.unbow_4153, undefined, t237795, uint32_t(2)); })));
if (((o_100582 < 215.0) || (o_100582 > 3000.0))) {
return Value(0.0);
}
Value e_100583 = (less(side8_100579, Value(0.0), 0) ? get(p_100581, NM(1784), SITE(148698)) : get(p_100581, NM(1785), SITE(148699))); Value d_100584 = ({ const Value t237796[] = {Value((o_100582 - num(e_100583))), Value(620.0), Value(2500.0)}; call(G.clamp4_264, undefined, t237796, uint32_t(3)); }); double n3_100585 = (less(d_100584, Value(860.0), 0) ? 0.0 : (less(d_100584, Value(1250.0), 0) ? 1.0 : (less(d_100584, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_100586 = element(G.FARD_4693, (4.0 + n3_100585)); Value b_100587 = element(G.FARD_4693, (5.0 + n3_100585)); double v_100588 = ({ double t237797 = (num(d_100584) - num(a2_100586)); (t237797 / (num(b_100587) - num(a2_100586))); }); double x_100589 = (num(X_100576) / 40.0); double i_100590 = std::floor(x_100589); Value f3_100591 = Value(function(w16970, "f3", 1, {Value(v_100588), side8_100579, e_100583, a2_100586, b_100587, self}, 2));
return Value(({ double t237808 = ({ double t237805 = ({ Value t237803 = ({ const Value t237798[] = {({ const Value t237799[] = {({ const Value t237800[] = {Value(i_100590)}; call(f3_100591, undefined, t237800, uint32_t(1)); }), ({ const Value t237801[] = {Value((i_100590 + 1.0))}; call(f3_100591, undefined, t237801, uint32_t(1)); }), Value((x_100589 - i_100590))}; call(G.mix3_265, undefined, t237799, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t237798, uint32_t(3)); }); (num(t237803) * num(({ const Value t237802[] = {Value(o_100582), Value(215.0), Value(265.0)}; call(G.ease_267, undefined, t237802, uint32_t(3)); }))); }); (t237805 * (1.0 - num(({ const Value t237804[] = {h4_100578, Value((num(top3_100580) - 60.0)), add(top3_100580, Value(10.0))}; call(G.ease_267, undefined, t237804, uint32_t(3)); })))); }); (t237808 * num(({ const Value t237806 = self; ({ const Value t237807[] = {X_100576}; invoke(t237806, NM(3467), SITE(148700), t237807, uint32_t(1)); }); }))); }));
}
// W9 141728
Value f17029(Value e_100918, Value o_100919) { Globals& G = *now_; 
return listed({({ const Value t238568[] = {get(e_100918, NM(103), SITE(149408))}; call(G.toFro3_4719, undefined, t238568, uint32_t(1)); }), o_100919});
}
// tops2 142324
Value w17149(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_101525 = c.fn->held_()[0]; const Value out10_101523 = c.fn->held_()[1]; const Value side8_101521 = c.fn->held_()[2]; const Value w_101524 = c.fn->held_()[3];  Value s2_101528 = c[0]; Value j_101529 = c[1]; Value D11_101530 = c[2]; 
Value key7_101531 = add(Value((num(s2_101528) * 64.0)), j_101529);
Value v_101532 = ({ const Value t239633 = M7_101525; ({ const Value t239634[] = {key7_101531}; invoke(t239633, NM(75), SITE(150301), t239634, uint32_t(1)); }); });
if (({ Value t239635 = v_101532; !equal(t239635, ({ 0.0; undefined; })); })) {
return v_101532;
}
(void)(v_101532 = Value(0.0));
Value p_101533 = ({ const Value t239636 = self; ({ const Value t239637[] = {s2_101528, out10_101523}; invoke(t239636, NM(178), SITE(150302), t239637, uint32_t(2)); }); }); Value o_101534 = ({ Value t239638 = (less(side8_101521, Value(0.0), 0) ? get(p_101533, NM(1784), SITE(150303)) : get(p_101533, NM(1785), SITE(150304))); add(t239638, element(D11_101530, j_101529)); }); Value y_101535 = ({ const Value t239639 = self; ({ const Value t239640[] = {p_101533, Value((num(side8_101521) * num(o_101534)))}; invoke(t239639, NM(1807), SITE(150305), t239640, uint32_t(2)); }); });
if (less(y_101535, Value(78.0), 1)) {
{
Value h4_101536 = ({ const Value t239641 = self; ({ const Value t239642[] = {p_101533, side8_101521, o_101534, y_101535}; invoke(t239641, NM(989), SITE(150306), t239642, uint32_t(4)); }); });
if ((less(side8_101521, Value(0.0), 1) || equal(({ const Value t239643 = self; ({ const Value t239644[] = {s2_101528, y_101535, h4_101536}; invoke(t239643, NM(1592), SITE(150307), t239644, uint32_t(3)); }); }), null))) {
(void)(v_101532 = ({ const Value t239645 = self; ({ const Value t239646[] = {s2_101528, y_101535, h4_101536, side8_101521}; invoke(t239645, NM(1109), SITE(150308), t239646, uint32_t(4)); }); }));
}
if (less(v_101532, Value(0.0), 1)) {
(void)(v_101532 = Value(({ Value t239655 = v_101532; (num(t239655) * ({ double t239654 = (1.0 - num(({ const Value t239647[] = {Value(({ Value t239652 = ({ const Value t239648 = get(self, NM(104), SITE(150309)); ({ const Value t239649[] = {Value((num(s2_101528) - 9.0)), y_101535, side8_101521}; invoke(t239648, NM(599), SITE(150310), t239649, uint32_t(3)); }); }); Jmax(num(t239652), num(({ const Value t239650 = get(self, NM(104), SITE(150311)); ({ const Value t239651[] = {add(s2_101528, Value(9.0)), y_101535, side8_101521}; invoke(t239650, NM(599), SITE(150312), t239651, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t239647, uint32_t(3)); }))); (t239654 * (6.5 + (7.0 * num(({ const Value t239653[] = {get(w_101524, NM(492), SITE(150313)), Value(78.0), Value(Jround(num(s2_101528))), Value(double(i32(num(y_101535)) | i32(0.0)))}; call(G.hash_268, undefined, t239653, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t239656 = M7_101525; ({ const Value t239657[] = {key7_101531, v_101532}; invoke(t239656, NM(76), SITE(150314), t239657, uint32_t(2)); }); });
return v_101532;
}
// function 142554
Value w17183(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_101655 = c.fn->held_()[0]; const Value H8_101703 = c.fn->held_()[1];  Value x_101709 = c[0]; 
return Value((num(({ const Value t240363 = get(self, NM(3388), SITE(151193)); ({ const Value t240364[] = {add(get(i_101655, NM(1937), SITE(151194)), x_101709), get(i_101655, NM(493), SITE(151195))}; invoke(t240363, NM(81), SITE(151196), t240364, uint32_t(2)); }); })) - num(H8_101703)));
}
// function 143522
Value w17272(const Call& c) { (void)c;     Value p2_102369 = c[0]; Value q3_102370 = c[1]; 
return Value(({ Value t241778 = get(p2_102369, NM(126), SITE(152714)); (num(t241778) - num(get(q3_102370, NM(126), SITE(152715)))); }));
}
// quad 145069
Value w17346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102639 = c[0]; Value n3_102640 = c[1]; Value col_102641 = c[2]; Value uv_102642 = c[3]; 
if (!truthy(({ const Value t242227 = global(NM(122), SITE(153019)); ({ const Value t242228[] = {element(n3_102640, 0.0)}; invoke(t242227, NM(785), SITE(153020), t242228, uint32_t(1)); }); }))) {
(void)(n3_102640 = listed({n3_102640, n3_102640, n3_102640, n3_102640}));
}

(void)({ const Value t242229 = self; ({ const Value t242230[] = {f17347(p_102639), f17347(n3_102640), col_102641, f17347(uv_102642)}; invoke(t242229, NM(3549), SITE(153021), t242230, uint32_t(4)); }); });
(void)({ const Value t242231 = self; ({ const Value t242232[] = {f17348(p_102639), f17348(n3_102640), col_102641, f17348(uv_102642)}; invoke(t242231, NM(3549), SITE(153022), t242232, uint32_t(4)); }); });
return undefined;
}
// rounded 145118
Value w17365(const Call& c) { (void)c;     Value w_102711 = c[0]; Value y02_102712 = c[1]; Value y12_102713 = c[2]; Value z_102714 = c[3]; Value t242338 = c[4]; if (t242338.undef()) t242338 = Value(0.3); Value r4_102715 = t242338; 
return listed({listed({Value((-num(w_102711))), y02_102712, z_102714}), listed({w_102711, y02_102712, z_102714}), listed({w_102711, Value((num(y12_102713) - ((num(y12_102713) - num(y02_102712)) * num(r4_102715)))), z_102714}), listed({Value((num(w_102711) * (1.0 - (num(r4_102715) * 0.6)))), y12_102713, z_102714}), listed({Value(({ double t242339 = (-num(w_102711)); (t242339 * (1.0 - (num(r4_102715) * 0.6))); })), y12_102713, z_102714}), listed({Value((-num(w_102711))), Value((num(y12_102713) - ((num(y12_102713) - num(y02_102712)) * num(r4_102715)))), z_102714})});
}
// back6 145652
Value f17439(Value k_102956, Value s2_102957) { 
if (!truthy(k_102956)) {
return s2_102957;
}
if (truthy(s2_102957)) {
{
(void)({ const Value t242928 = k_102956; invoke(t242928, NM(3561), SITE(153676), nullptr, uint32_t(0)); });
return s2_102957;
}
}
(void)({ const Value t242930 = ({ const Value t242929 = null; set(k_102956, NM(3564), t242929, SITE(153677)); t242929; }); set(k_102956, NM(3560), t242930, SITE(153678)); t242930; });
(void)({ const Value t242931 = k_102956; ({ const Value t242932[] = {made(SHAPE(2384), {Value(1.0)})}; invoke(t242931, NM(2804), SITE(153679), t242932, uint32_t(1)); }); });
return k_102956;
}
// done 145778
Value w17444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102989 = c[0]; Value t243115 = c[1]; if (t243115.undef()) t243115 = Value(260.0); Value far8_102990 = t243115; 
{ double k_102991 = std::floor(((num(s2_102989) - 30.0) / 100.0));
for (; ({ double t243117 = k_102991; (t243117 < std::floor((num(add(s2_102989, far8_102990)) / 100.0))); }); (k_102991 = (k_102991 + 1.0))) {
{
Value q2_102992 = ({ const Value t243118 = get(self, NM(450), SITE(153844)); ({ const Value t243119[] = {Value(k_102991)}; invoke(t243118, NM(75), SITE(153845), t243119, uint32_t(1)); }); });
if (!truthy(q2_102992)) {
return Value(false);
}
double n3_102993 = 0.0;
for (Walk t243120(get(q2_102992, NM(663), SITE(153846))); t243120.next();) { Value i_102994 = t243120.now();
if (!equal(i_102994, ({ 0.0; undefined; }))) {
(n3_102993 = (n3_102993 + 1.0));
}
}
if (({ double t243122 = n3_102993; less(Value(t243122), ({ const Value t243121 = get(q2_102992, NM(126), SITE(153847)); truthy(t243121) ? t243121 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// able 145887
Value w17461(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_5098;
}
// P15 146392
Value w17524(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_103412 = num(c.fn->held_()[0]); const double jr_103411 = num(c.fn->held_()[1]);  Value x_103422 = c[0]; 
return listed({({ const Value t244002 = self; ({ const Value t244003[] = {x_103422, Value(jl_103412), Value(0.24)}; invoke(t244002, NM(81), SITE(154533), t244003, uint32_t(3)); }); }), ({ const Value t244004 = self; ({ const Value t244005[] = {x_103422, Value(jl_103412), Value(6.14)}; invoke(t244004, NM(81), SITE(154534), t244005, uint32_t(3)); }); }), ({ const Value t244006 = self; ({ const Value t244007[] = {x_103422, Value(jr_103411), Value(6.14)}; invoke(t244006, NM(81), SITE(154535), t244007, uint32_t(3)); }); }), ({ const Value t244008 = self; ({ const Value t244009[] = {x_103422, Value(jr_103411), Value(0.24)}; invoke(t244008, NM(81), SITE(154536), t244009, uint32_t(3)); }); })});
}
// glows 146406
Value w17525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3576), SITE(154537)))) {
for (Walk t244010(get(get(self, NM(3576), SITE(154538)), NM(197), SITE(154539))); t244010.next();) { const Value t244011 = listOf(t244010.now()); Value p_103434 = element(t244011, 0.0); Value c2_103435 = element(t244011, 1.0); Value r4_103436 = element(t244011, 2.0);
(void)({ const Value t244012 = get(self, NM(1502), SITE(154540)); ({ const Value t244013[] = {listed({({ Value t244014 = element(p_103434, 0.0); add(t244014, element(get(get(self, NM(1502), SITE(154541)), NM(287), SITE(154542)), 0.0)); }), ({ Value t244015 = element(p_103434, 1.0); add(t244015, element(get(get(self, NM(1502), SITE(154543)), NM(287), SITE(154544)), 1.0)); }), ({ Value t244016 = element(p_103434, 2.0); add(t244016, element(get(get(self, NM(1502), SITE(154545)), NM(287), SITE(154546)), 2.0)); })}), r4_103436, c2_103435, Value(0.5)}; invoke(t244012, NM(1044), SITE(154547), t244013, uint32_t(4)); }); });
}
}
Value A3_103428 = get(self, NM(1502), SITE(154548)); Value s2_103429 = get(A3_103428, NM(1305), SITE(154549)); Value w_103430 = get(self, NM(4), SITE(154550)); Value e_103431 = get(A3_103428, NM(287), SITE(154551)); Value time_103432 = get(A3_103428, NM(1286), SITE(154552)); Value spot7_103433 = Value(function(w17526, "spot7", 6, {A3_103428, e_103431, self}, 2));
for (Walk t244017(get(self, NM(100), SITE(154553))); t244017.next();) { Value q2_103444 = t244017.now();
{
Value S44_103445 = ({ const Value t244018[] = {w_103430, q2_103444}; call(G.lockState_3597, undefined, t244018, uint32_t(2)); }); double jr_103446 = ((30.0 - num(({ const Value t244019[] = {({ const Value t244020 = w_103430; ({ const Value t244021[] = {get(q2_103444, NM(60), SITE(154554))}; invoke(t244020, NM(497), SITE(154555), t244021, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244019, uint32_t(1)); }))) + 0.7);
(void)({ const Value t244022 = get(q2_103444, NM(1710), SITE(154556)); ({ const Value t244023[] = {Value(function(w17527, "", 2, {s2_103429, S44_103445, time_103432, spot7_103433, Value(jr_103446)}, 2))}; invoke(t244022, NM(21), SITE(154557), t244023, uint32_t(1)); }); });
{ double i_103458 = 0.0;
for (; ({ double t244025 = i_103458; less(Value(t244025), get(q2_103444, NM(1711), SITE(154558)), 0); }); (i_103458 = (i_103458 + 1.0))) {
{
Value a2_103459 = ({ Value t244026 = get(q2_103444, NM(1710), SITE(154559)); element(t244026, i_103458); }); Value b_103460 = ({ Value t244027 = get(q2_103444, NM(1710), SITE(154560)); element(t244027, (i_103458 + 1.0)); });
if ((less(b_103460, s2_103429, 0) || less(a2_103459, add(s2_103429, Value(260.0)), 1))) {
continue;
}
Value T6_103461 = (truthy(get(q2_103444, NM(271), SITE(154562))) ? ({ const Value t244028[] = {({ Value t244029 = get(S44_103445, NM(124), SITE(154561)); element(t244029, i_103458); })}; call(G.tone_3758, undefined, t244028, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_103464 = (std::ceil((num(add(a2_103459, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t244031 = x_103464; (t244031 < (num(b_103460) - 3.0)); }); (void)(x_103464 = (x_103464 + 6.0))) {
if (less(Value(x_103464), s2_103429, 1)) {
(void)({ const Value t244032[] = {Value(x_103464), Value((-2.95)), Value(5.95), Value(1.9), T6_103461, Value(0.3)}; call(spot7_103433, undefined, t244032, uint32_t(6)); });
}
} }
if (((({ double t244033 = std::fabs((num(a2_103459) - num(s2_103429))); Jmin(t244033, std::fabs((num(b_103460) - num(s2_103429)))); }) > 90.0) && ({ Value t244035 = ({ const Value t244034[] = {q2_103444, s2_103429}; call(G.roomAt_3593, undefined, t244034, uint32_t(2)); }); !equal(t244035, Value(i_103458)); }))) {
continue;
}
double d_103462 = std::fabs(num(({ Value t244036 = get(S44_103445, NM(550), SITE(154563)); element(t244036, i_103458); }))); double m3_103463 = (truthy(get(q2_103444, NM(271), SITE(154566))) ? ({ double t244040 = (0.3 * num(({ const Value t244037[] = {Value((d_103462 / 0.12))}; call(G.clamp4_264, undefined, t244037, uint32_t(1)); }))); (t244040 * num(({ const Value t244038[] = {({ Value t244039 = get(S44_103445, NM(124), SITE(154564)); element(t244039, i_103458); }), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t244038, uint32_t(3)); }))); }) : (0.34 * num(({ Value t244041 = get(S44_103445, NM(1717), SITE(154565)); element(t244041, i_103458); }))));
if ((m3_103463 > 0.02)) {
{
{ double x_103465 = (std::ceil((num(add(a2_103459, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t244043 = x_103465; (t244043 < (num(b_103460) - 2.0)); }); (void)(x_103465 = (x_103465 + 6.0))) {
if ((({ double t244044 = x_103465; less(Value(t244044), add(s2_103429, Value(1.0)), 1); }) && ({ double t244045 = x_103465; less(Value(t244045), add(s2_103429, Value(90.0)), 0); }))) {
for (Walk t244046(listed({listed({Value((jr_103446 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t244046.next();) { const Value t244047 = listOf(t244046.now()); Value o_103466 = element(t244047, 0.0); Value z_103467 = element(t244047, 1.0);
{ double n3_103468 = 0.0;
for (; (n3_103468 < 2.0); (n3_103468 = (n3_103468 + 1.0))) {
{
double u_103469 = Jmod(({ double t244050 = ({ double t244049 = (num(time_103432) * (truthy(get(q2_103444, NM(271), SITE(154567))) ? 0.42 : 1.3)); (t244049 + (n3_103468 / 2.0)); }); (t244050 + std::fabs(std::sin(num(add(Value((x_103465 * 7.3)), z_103467))))); }), 1.0);
(void)({ const Value t244051[] = {Value((x_103465 + (u_103469 * 0.8))), Value((num(o_103466) - (num(z_103467) * (1.2 + (1.2 * u_103469))))), Value((truthy(n3_103468) ? (5.6 - (2.4 * u_103469)) : (0.3 + (1.8 * u_103469)))), Value((1.3 + (2.4 * u_103469))), (truthy(get(q2_103444, NM(271), SITE(154568))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_103463) * std::sin((M_PI * Jmin(1.0, ((u_103469 * 1.1) + 0.06))))))}; call(spot7_103433, undefined, t244051, uint32_t(6)); });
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
// draw 146587
Value w17538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103530 = c[0]; Value K2_103531 = c[1]; Value st6_103532 = c[2]; Value s2_103533 = c[3]; 
(void)({ const double t244268 = 0.0; set(self, NM(3581), Value(t244268), SITE(154715)); t244268; });
(void)({ const Value t244269 = self; ({ const Value t244270[] = {A3_103530, K2_103531, s2_103533}; invoke(t244269, NM(1977), SITE(154716), t244270, uint32_t(3)); }); });
const Value t244272 = ({ const Value t244271 = get(self, NM(522), SITE(154717)); !truthy(t244271) ? t244271 : made(SHAPE(2389), {get(self, NM(522), SITE(154718)), get(A3_103530, NM(4), SITE(154719))}); }); needObject(t244272); Value gl_103534 = get(t244272, NM(522), SITE(154720)); Value w_103535 = get(t244272, NM(4), SITE(154721)); Value here3_103536 = get(K2_103531, NM(501), SITE(154722)); Value q2_103537 = made(SHAPE(2390), {get(st6_103532, NM(174), SITE(154723)), ({ const Value t244273 = get(here3_103536, NM(489), SITE(154724)); truthy(t244273) ? t244273 : Value(0.0); }), get(here3_103536, NM(490), SITE(154725)), Value(1.0), ({ const Value t244274[] = {w_103535, s2_103533}; call(G.wearAt_1013, undefined, t244274, uint32_t(2)); })}); Value l_103538 = (truthy(get(A3_103530, NM(606), SITE(154729))) ? ({ Value t244275 = add(s2_103533, Value(1.0)); Value t244276 = add(s2_103533, Value(G.FAR11_4821)); Value t244277 = get(st6_103532, NM(502), SITE(154726)); f5283(w_103535, t244275, t244276, t244277, get(st6_103532, NM(174), SITE(154727))); }) : ({ Value t244278 = add(s2_103533, Value(1.0)); Value t244279 = add(s2_103533, Value(G.FAR11_4821)); f384(w_103535, t244278, t244279, get(st6_103532, NM(502), SITE(154728)), q2_103537); }));
if (!truthy(lengthOf(l_103538, SITE(154730)))) {
{
if (truthy(({ const Value t244284 = get(self, NM(174), SITE(154731)); !truthy(t244284) ? t244284 : Value((({ const Value t244280 = self; const Value t244282 = get(t244280, NM(2024), SITE(154732)); const double t244283 = (num(t244282) + 1.0); set(t244280, NM(2024), Value(t244283), SITE(154733)); t244283; }) > 1200.0)); }))) {
(void)({ const Value t244285 = self; invoke(t244285, NM(1122), SITE(154734), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t244286 = 0.0; set(self, NM(2024), Value(t244286), SITE(154735)); t244286; });
Value key7_103539 = ({ Value t244289 = ({ Value t244288 = ({ Value t244287 = get(get(w_103535, NM(104), SITE(154736)), NM(80), SITE(154737)); add(t244287, get(q2_103537, NM(504), SITE(154738))); }); add(t244288, (less(get(q2_103537, NM(490), SITE(154740)), Value(21.0), 1) ? TX(975) : (less(get(q2_103537, NM(490), SITE(154739)), Value(8.0), 0) ? TX(76) : TX(2)))); }); add(t244289, (less(get(q2_103537, NM(489), SITE(154741)), Value(0.25), 1) ? TX(246) : TX(2))); });
if (!truthy(get(self, NM(174), SITE(154742)))) {
{
(void)({ const Value t244294 = ({ const Value t244290 = gl_103534; ({ const Value t244291[] = {Value(({ double t244292 = G.W7_4815; (t244292 * G.COLS4_4819); })), Value(({ double t244293 = G.H6_4816; (t244293 * G.KINDS2_1033); }))}; invoke(t244290, NM(1434), SITE(154743), t244291, uint32_t(2)); }); }); set(self, NM(174), t244294, SITE(154744)); t244294; });
(void)({ const double t244295 = 0.0; set(self, NM(126), Value(t244295), SITE(154745)); t244295; });
(void)({ const Value t244296 = key7_103539; set(self, NM(221), t244296, SITE(154746)); t244296; });
}
}
if ((!equal(key7_103539, get(self, NM(221), SITE(154747))) && ({ Value t244297 = get(self, NM(126), SITE(154748)); less(t244297, Value((G.KINDS2_1033 * 2.0)), 3); }))) {
{
(void)({ const Value t244298 = key7_103539; set(self, NM(221), t244298, SITE(154749)); t244298; });
(void)({ const double t244299 = 0.0; set(self, NM(126), Value(t244299), SITE(154750)); t244299; });
(void)({ const double t244300 = 1.0; set(self, NM(1756), Value(t244300), SITE(154751)); t244300; });
}
}
if (({ Value t244301 = get(self, NM(126), SITE(154752)); less(t244301, Value(G.KINDS2_1033), 0); })) {
{
(void)({ const Value t244302 = self; ({ const Value t244303[] = {get(w_103535, NM(104), SITE(154753)), Value(({ const Value t244304 = self; const double t244306 = num(get(t244304, NM(126), SITE(154754))); const double t244307 = (t244306 + 1.0); set(t244304, NM(126), Value(t244307), SITE(154755)); t244306; })), q2_103537}; invoke(t244302, NM(1494), SITE(154756), t244303, uint32_t(3)); }); });
if (({ Value t244308 = get(self, NM(126), SITE(154757)); equal(t244308, Value(G.KINDS2_1033)); })) {
{
(void)({ const double t244309 = (G.KINDS2_1033 * 2.0); set(self, NM(126), Value(t244309), SITE(154758)); t244309; });
(void)({ const double t244310 = 0.0; set(self, NM(1756), Value(t244310), SITE(154759)); t244310; });
}
}
}
}
if ((({ Value t244311 = get(self, NM(126), SITE(154760)); less(t244311, Value(G.KINDS2_1033), 0); }) && !truthy(get(self, NM(1756), SITE(154761))))) {
return Value(0.0);
}
const Value t244312 = A3_103530; needObject(t244312); Value T6_103540 = get(t244312, NM(1556), SITE(154762)); Value eye5_103541 = get(t244312, NM(287), SITE(154763)); Value d_103542 = get(self, NM(550), SITE(154764));
for (Walk t244313(l_103538); t244313.next();) { Value p_103546 = t244313.now();
{
Value e_103547 = ({ const Value t244314 = T6_103540; ({ const Value t244315[] = {get(p_103546, NM(477), SITE(154765)), Value(object())}; invoke(t244314, NM(81), SITE(154766), t244315, uint32_t(2)); }); });
(void)({ const double t244319 = ({ Value t244318 = ({ Value t244317 = get(e_103547, NM(7), SITE(154767)); add(t244317, Value(({ double t244316 = std::cos(num(get(e_103547, NM(60), SITE(154768)))); (t244316 * num(get(p_103546, NM(171), SITE(154769)))); }))); }); (num(t244318) - num(element(eye5_103541, 0.0))); }); set(p_103546, NM(7), Value(t244319), SITE(154770)); t244319; });
(void)({ const double t244323 = ({ Value t244322 = ({ const Value t244320 = w_103535; ({ const Value t244321[] = {get(p_103546, NM(477), SITE(154771))}; invoke(t244320, NM(42), SITE(154772), t244321, uint32_t(1)); }); }); (num(t244322) - num(element(eye5_103541, 1.0))); }); set(p_103546, NM(8), Value(t244323), SITE(154773)); t244323; });
(void)({ const double t244327 = ({ Value t244326 = ({ Value t244325 = get(e_103547, NM(493), SITE(154774)); add(t244325, Value(({ double t244324 = std::sin(num(get(e_103547, NM(60), SITE(154775)))); (t244324 * num(get(p_103546, NM(171), SITE(154776)))); }))); }); (num(t244326) - num(element(eye5_103541, 2.0))); }); set(p_103546, NM(4), Value(t244327), SITE(154777)); t244327; });
(void)({ const double t244329 = ({ Value t244328 = get(p_103546, NM(7), SITE(154778)); Jhypot(num(t244328), num(get(p_103546, NM(4), SITE(154779)))); }); set(p_103546, NM(57), Value(t244329), SITE(154780)); t244329; });
(void)({ const double t244331 = ({ double t244330 = std::sin(num(get(e_103547, NM(60), SITE(154781)))); (t244330 * num(get(p_103546, NM(370), SITE(154782)))); }); set(p_103546, NM(1171), Value(t244331), SITE(154783)); t244331; });
(void)({ const double t244333 = ({ double t244332 = (-std::cos(num(get(e_103547, NM(60), SITE(154784))))); (t244332 * num(get(p_103546, NM(370), SITE(154785)))); }); set(p_103546, NM(2067), Value(t244333), SITE(154786)); t244333; });
}
}
(void)({ const Value t244334 = l_103538; ({ const Value t244335[] = {Value(function(w17539, "", 2, {}, 2))}; invoke(t244334, NM(78), SITE(154787), t244335, uint32_t(1)); }); });
double j_103543 = 0.0;
if (({ Value t244336 = lengthOf(l_103538, SITE(154788)); less(t244336, Value(G.MOST14_4820), 1); })) {
(void)({ const Value t244337 = l_103538; ({ const Value t244338[] = {Value(0.0), Value(({ Value t244339 = lengthOf(l_103538, SITE(154789)); (num(t244339) - G.MOST14_4820); }))}; invoke(t244337, NM(526), SITE(154790), t244338, uint32_t(2)); }); });
}
for (Walk t244340(l_103538); t244340.next();) { Value p_103550 = t244340.now();
{
if ((({ Value t244341 = get(p_103550, NM(57), SITE(154791)); less(t244341, Value(G.FAR11_4821), 1); }) || less(get(p_103550, NM(57), SITE(154792)), Value(1.4), 0))) {
continue;
}
Value a2_103551 = ({ const Value t244342 = get(p_103550, NM(57), SITE(154793)); truthy(t244342) ? t244342 : Value(1.0); }); double ex_103552 = ((-num(get(p_103550, NM(7), SITE(154794)))) / num(a2_103551)); double ez_103553 = ((-num(get(p_103550, NM(4), SITE(154795)))) / num(a2_103551)); double to2_103554 = ({ double t244343 = (num(get(p_103550, NM(1171), SITE(154796))) * ex_103552); (t244343 + (num(get(p_103550, NM(2067), SITE(154797))) * ez_103553)); }); double step5_103555 = (({ Value t244345 = get(p_103550, NM(496), SITE(154799)); equal(t244345, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t244344 = get(p_103550, NM(496), SITE(154798)); (num(t244344) / G.TAU61_4822); }), 1.0) + 1.0), 1.0)); double cx_103556 = (-ez_103553); double cz_103557 = ex_103552;
Value f3_103558 = undefined; double flip4_103559 = 1.0;
if (({ Value t244346 = get(p_103550, NM(496), SITE(154800)); equal(t244346, ({ 0.0; undefined; })); })) {
{
(void)(f3_103558 = Value(20.0));
(void)(flip4_103559 = ((({ double t244347 = (num(get(p_103550, NM(1171), SITE(154801))) * cx_103556); (t244347 + (num(get(p_103550, NM(2067), SITE(154802))) * cz_103557)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_103554) > 0.8) && !equal(get(p_103550, NM(361), SITE(154803)), TX(497)))) {
(void)(f3_103558 = Value(21.0));
}
}
} else {
if ((to2_103554 > 0.74)) {
(void)(f3_103558 = Value(std::floor((step5_103555 * 6.0))));
} else {
if ((to2_103554 < (-0.74))) {
(void)(f3_103558 = Value((6.0 + std::floor((step5_103555 * 6.0)))));
} else {
{
(void)(f3_103558 = Value((12.0 + std::floor((step5_103555 * 8.0)))));
(void)(flip4_103559 = ((({ double t244348 = (num(get(p_103550, NM(1171), SITE(154804))) * cx_103556); (t244348 + (num(get(p_103550, NM(2067), SITE(154805))) * cz_103557)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t244349 = f3_103558; set(p_103550, NM(116), t244349, SITE(154806)); t244349; });
(void)({ const double t244350 = flip4_103559; set(p_103550, NM(1192), Value(t244350), SITE(154807)); t244350; });
double u0_103560 = ({ Value t244351 = add(f3_103558, Value(0.02)); (num(t244351) / G.COLS4_4819); }); double u1_103561 = ({ Value t244352 = add(f3_103558, Value(0.98)); (num(t244352) / G.COLS4_4819); }); double v0_103562 = ({ Value t244353 = get(p_103550, NM(126), SITE(154808)); (num(t244353) / G.KINDS2_1033); }); double v1_103563 = ({ Value t244354 = add(get(p_103550, NM(126), SITE(154809)), Value(1.0)); (num(t244354) / G.KINDS2_1033); }); double x02_103564 = ((-G.WIDE13_4818) / 2.0); double x12_103565 = (G.WIDE13_4818 / 2.0); double y02_103566 = ({ double t244355 = ((-5.0) / G.H6_4816); (t244355 * G.HIGH4_4817); }); double y12_103567 = ({ double t244357 = G.HIGH4_4817; (t244357 - ({ double t244356 = (5.0 / G.H6_4816); (t244356 * G.HIGH4_4817); })); });
for (Walk t244358(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244358.next();) { const Value t244359 = listOf(t244358.now()); Value u_103568 = element(t244359, 0.0); Value v_103569 = element(t244359, 1.0);
{
double X_103570 = (truthy(u_103568) ? x12_103565 : x02_103564);
(void)({ double t244362 = ({ const double t244360 = j_103543; j_103543 = (t244360 + 1.0); t244360; }); ({ const Value t244361 = add(get(p_103550, NM(7), SITE(154810)), Value((cx_103556 * X_103570))); put(d_103542, Value(t244362), t244361); t244361; }); });
(void)({ double t244366 = ({ const double t244364 = j_103543; j_103543 = (t244364 + 1.0); t244364; }); ({ const Value t244365 = ({ Value t244363 = get(p_103550, NM(8), SITE(154811)); add(t244363, Value((truthy(v_103569) ? y02_103566 : y12_103567))); }); put(d_103542, Value(t244366), t244365); t244365; }); });
(void)({ double t244369 = ({ const double t244367 = j_103543; j_103543 = (t244367 + 1.0); t244367; }); ({ const Value t244368 = add(get(p_103550, NM(4), SITE(154812)), Value((cz_103557 * X_103570))); put(d_103542, Value(t244369), t244368); t244368; }); });
(void)({ double t244373 = ({ const double t244371 = j_103543; j_103543 = (t244371 + 1.0); t244371; }); ({ const double t244372 = (({ double t244370 = (truthy(u_103568) ? 1.0 : 0.0); (t244370 == ((flip4_103559 > 0.0) ? 1.0 : 0.0)); }) ? u1_103561 : u0_103560); put(d_103542, Value(t244373), Value(t244372)); t244372; }); });
(void)({ double t244376 = ({ const double t244374 = j_103543; j_103543 = (t244374 + 1.0); t244374; }); ({ const double t244375 = (truthy(v_103569) ? v1_103563 : v0_103562); put(d_103542, Value(t244376), Value(t244375)); t244375; }); });
}
}
}
}
if (!truthy(j_103543)) {
return Value(0.0);
}
(void)({ const Value t244377 = self; ({ const Value t244378[] = {A3_103530, l_103538}; invoke(t244377, NM(3583), SITE(154813), t244378, uint32_t(2)); }); });
(void)({ const Value t244379 = gl_103534; ({ const Value t244380[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244379, NM(76), SITE(154814), t244380, uint32_t(2)); }); });
Value D11_103544 = ({ const Value t244384 = ({ Value t244382; t244382 = ({ const Value t244383 = get(gl_103534, NM(3574), SITE(154815)); if (t244383.none()) goto L244381; get(t244383, NM(3575), SITE(154816)); }); L244381: t244382; }); truthy(t244384) ? t244384 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_103545 = ({ Value t244387 = ({ const Value t244385[] = {w_103535, s2_103533}; call(G.glowOf2_1039, undefined, t244385, uint32_t(2)); }); (num(t244387) * num(({ const Value t244386 = get(get(K2_103531, NM(207), SITE(154817)), NM(65), SITE(154818)); truthy(t244386) ? t244386 : Value(0.0); }))); });
(void)({ const Value t244388 = gl_103534; ({ const Value t244389[] = {TX(3274), (truthy(get(A3_103530, NM(606), SITE(154821))) ? ({ const Value t244390 = get(A3_103530, NM(606), SITE(154819)); ({ const Value t244391[] = {s2_103533}; invoke(t244390, NM(613), SITE(154820), t244391, uint32_t(1)); }); }) : listed({add(element(D11_103544, 0.0), Value((0.4 * g_103545))), add(element(D11_103544, 1.0), Value((0.335 * g_103545))), add(element(D11_103544, 2.0), Value((0.25 * g_103545)))}))}; invoke(t244388, NM(76), SITE(154822), t244389, uint32_t(2)); }); });
(void)({ const Value t244392 = gl_103534; ({ const Value t244393[] = {TX(13952), listed({Value(0.0), Value(1.0), Value(G.FAR11_4821), Value(0.0)})}; invoke(t244392, NM(76), SITE(154823), t244393, uint32_t(2)); }); });
(void)({ const Value t244394 = gl_103534; ({ const Value t244395[] = {get(self, NM(174), SITE(154824))}; invoke(t244394, NM(1128), SITE(154825), t244395, uint32_t(1)); }); });
(void)({ const Value t244396 = gl_103534; ({ const Value t244397[] = {TX(2617), d_103542, Value(j_103543)}; invoke(t244396, NM(1015), SITE(154826), t244397, uint32_t(3)); }); });
return lengthOf(l_103538, SITE(154827));
}
// bare6 148073
Value f17632(double X_104179, Value shut3_104171) { 
return ({ const Value t246051 = shut3_104171; ({ const Value t246052[] = {Value(function(w17633, "", 1, {Value(X_104179)}, 2))}; invoke(t246051, NM(73), SITE(156349), t246052, uint32_t(1)); }); });
}
// lay4 148177
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value R6_104200 = c[0]; Value a2_104201 = c[1]; Value d_104202 = c[2]; 
double i_104203 = 0.0;
while ((({ double t246059 = i_104203; (t246059 < (num(lengthOf(G.AT3_4913, SITE(156361))) - 2.0)); }) && less(({ Value t246060 = G.AT3_4913; element(t246060, (i_104203 + 1.0)); }), d_104202, 0))) {
(i_104203 = (i_104203 + 1.0));
}
Value u_104204 = ({ const Value t246061[] = {Value(({ double t246066 = (num(d_104202) - num(({ Value t246062 = G.AT3_4913; element(t246062, i_104203); }))); (t246066 / ({ Value t246065 = ({ Value t246063 = G.AT3_4913; element(t246063, (i_104203 + 1.0)); }); (num(t246065) - num(({ Value t246064 = G.AT3_4913; element(t246064, i_104203); }))); })); }))}; call(G.clamp4_264, undefined, t246061, uint32_t(1)); });
return ({ const Value t246067[] = {element(a2_104201, i_104203), element(a2_104201, (i_104203 + 1.0)), u_104204}; call(G.mix3_265, undefined, t246067, uint32_t(3)); });
}
// out10 149834
Value f17802(Value v_105142, Value L5_105121) { 
return ({ const Value t248639 = L5_105121; ({ const Value t248640[] = {v_105142}; invoke(t248639, NM(193), SITE(158607), t248640, uint32_t(1)); }); });
}
Value w17802(const Call& c) { (void)c; const Value L5_105121 = c.fn->held_()[0]; return Value(f17802(c[0], L5_105121)); }
// clamp16 150101
Value w17820(const Call& c) { (void)c;     Value x_105259 = c[0]; Value t249083 = c[1]; if (t249083.undef()) t249083 = Value(0.0); Value a2_105260 = t249083; Value t249084 = c[2]; if (t249084.undef()) t249084 = Value(1.0); Value b_105261 = t249084; 
return (less(x_105259, a2_105260, 0) ? a2_105260 : (less(x_105259, b_105261, 1) ? b_105261 : x_105259));
}
// far 150367
Value w17836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_105397 = c[0]; Value a2_105398 = c[1]; 
double s2_105399 = std::sin((2.0 * num(a2_105398)));
return Value((1.0 + (((0.06 * num(get(A3_105397, NM(1535), SITE(159366)))) * s2_105399) * s2_105399)));
}
// body3 153292
Value f18028(Value x_106649, Value l_106663, Value r4_106664) { 
(void)({ const Value t252989 = x_106649; invoke(t252989, NM(119), SITE(162271), nullptr, uint32_t(0)); });
for (Walk t252990(l_106663); t252990.next();) { Value p_106671 = t252990.now();
(void)({ const Value t252991 = x_106649; ({ const Value t252992[] = {element(p_106671, 0.0), element(p_106671, 1.0)}; invoke(t252991, NM(276), SITE(162272), t252992, uint32_t(2)); }); });
}
{ Value i_106672 = lengthOf(r4_106664, SITE(162273));
for (; truthy(({ const double t252994 = num(i_106672); i_106672 = Value((t252994 - 1.0)); t252994; })); ) {
(void)({ const Value t252995 = x_106649; ({ const Value t252996[] = {element(element(r4_106664, i_106672), 0.0), element(element(r4_106664, i_106672), 1.0)}; invoke(t252995, NM(276), SITE(162274), t252996, uint32_t(2)); }); });
} }
(void)({ const Value t252997 = x_106649; invoke(t252997, NM(277), SITE(162275), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 154228
Value w18093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107213 = c[0]; Value q2_107214 = c[1]; Value L5_107215 = c[2]; 
Value S44_107216 = ({ Value t254367; t254367 = ({ const Value t254368 = get(self, NM(767), SITE(163470)); if (t254368.none()) goto L254366; get(t254368, NM(846), SITE(163471)); }); L254366: t254367; });
if (!truthy(S44_107216)) {
return undefined;
}
Value C7_107217 = get(A3_107213, NM(3161), SITE(163472)); double wide4_107218 = (num(get(get(self, NM(186), SITE(163473)), NM(4), SITE(163474))) * 0.42);
{ double i_107219 = 0.0;
for (; ({ double t254370 = i_107219; less(Value(t254370), lengthOf(S44_107216, SITE(163475)), 0); }); (void)(i_107219 = (i_107219 + 9.0))) {
if (less(element(S44_107216, (i_107219 + 4.0)), Value(0.0), 1)) {
{
double n3_107220 = (i_107219 / 9.0); Value ty_107221 = element(S44_107216, (i_107219 + 6.0)); Value M7_107222 = element(G.SM_4566, ty_107221); double f3_107223 = ({ Value t254371 = element(S44_107216, (i_107219 + 5.0)); (num(t254371) / num(element(S44_107216, (i_107219 + 4.0)))); });
bool thick_107224 = (equal(ty_107221, Value(5.0)) && equal(get(self, NM(83), SITE(163476)), TX(2787))); bool dense_107225 = ((equal(ty_107221, Value(1.0)) || equal(ty_107221, Value(3.0))) && equal(get(self, NM(83), SITE(163477)), TX(1563)));
if (less(element(S44_107216, (i_107219 + 5.0)), Value(0.04), 0)) {
(void)({ Value t254373 = get(self, NM(776), SITE(163480)); ({ const Value t254372 = get(get(self, NM(124), SITE(163478)), NM(271), SITE(163479)); put(t254373, Value(n3_107220), t254372); t254372; }); });
}
Value r4_107226 = ({ Value t254376 = element(M7_107222, 2.0); add(t254376, Value(({ double t254375 = (({ Value t254374 = element(M7_107222, 3.0); (num(t254374) - num(element(M7_107222, 2.0))); }) * std::sqrt(f3_107223)); (t254375 * num(element(S44_107216, (i_107219 + 7.0)))); }))); }); double h4_107227 = std::fabs(std::sin(num(add(Value((n3_107220 * 12.9)), element(S44_107216, (i_107219 + 8.0)))))); Value side8_107228 = ({ Value t254377 = element(get(self, NM(776), SITE(163481)), n3_107220); add(t254377, Value(((equal(ty_107221, Value(0.0)) || equal(ty_107221, Value(5.0))) ? ((truthy(double(i32(n3_107220) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_107218 + ((h4_107227 - 0.5) * 0.3)) + ((f3_107223 * h4_107227) * 1.1))) : ((h4_107227 - 0.5) * (0.5 + (1.6 * f3_107223)))))); }); Value p_107229 = ({ const Value t254378 = self; ({ const Value t254379[] = {A3_107213, q2_107214, element(S44_107216, i_107219), side8_107228, Value(({ double t254380 = (num(r4_107226) * (thick_107224 ? 1.6 : 1.1)); Jmax(t254380, num(element(S44_107216, (i_107219 + 1.0)))); }))}; invoke(t254378, NM(81), SITE(163482), t254379, uint32_t(5)); }); }); Value c2_107230 = ({ const Value t254381[] = {({ const Value t254382 = element(M7_107222, 0.0); ({ const Value t254383[] = {Value(1.0)}; invoke(t254382, NM(74), SITE(163484), t254383, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(163483)), undefined, t254381, uint32_t(2)); });
double near15_107231 = (!truthy(get(A3_107213, NM(3613), SITE(163489))) ? ({ double t254388 = ({ double t254385 = ({ Value t254384 = element(p_107229, 0.0); (num(t254384) - num(element(get(A3_107213, NM(287), SITE(163485)), 0.0))); }); (t254385 * num(element(get(A3_107213, NM(1822), SITE(163486)), 0.0))); }); (t254388 + ({ double t254387 = ({ Value t254386 = element(p_107229, 2.0); (num(t254386) - num(element(get(A3_107213, NM(287), SITE(163487)), 2.0))); }); (t254387 * num(element(get(A3_107213, NM(1822), SITE(163488)), 2.0))); })); }) : 9.0);
if ((near15_107231 < 0.9)) {
continue;
}
(void)({ const Value t254389 = C7_107217; ({ const Value t254390[] = {element(p_107229, 0.0), element(p_107229, 1.0), element(p_107229, 2.0), Value((num(r4_107226) * (thick_107224 ? 1.9 : (dense_107225 ? 1.7 : 1.25)))), ({ const Value t254391 = L5_107215; ({ const Value t254392[] = {listed({Value(double(i32(num(c2_107230)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_107230)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_107230)) & i32(255.0)))})}; invoke(t254391, NM(193), SITE(163490), t254392, uint32_t(1)); }); }), Value(({ double t254396 = (((num(element(M7_107222, 6.0)) * ((thick_107224 || dense_107225) ? 0.95 : 0.55)) * Jpow((1.0 - f3_107223), 1.1)) * Jmin(1.0, (f3_107223 * 9.0))); (t254396 * ((near15_107231 < 3.0) ? ({ Value t254395 = ({ const Value t254393[] = {Value(((near15_107231 - 0.9) / 0.9))}; call(G.clamp20_5086, undefined, t254393, uint32_t(1)); }); (num(t254395) / num(({ const Value t254394[] = {Value(((near15_107231 - 0.6) / 2.4))}; call(G.clamp20_5086, undefined, t254394, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t254389, NM(261), SITE(163491), t254390, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// keys3 155603
Value w18219(const Call& c) { (void)c;     Value id_107846 = c[0]; 
return ({ const Value t256414 = ({ const Value t256412 = global(NM(50), SITE(165542)); ({ const Value t256413[] = {global(NM(3860), SITE(165543))}; invoke(t256412, NM(112), SITE(165544), t256413, uint32_t(1)); }); }); ({ const Value t256415[] = {Value(function(w18220, "", 1, {id_107846}, 2))}; invoke(t256414, NM(70), SITE(165545), t256415, uint32_t(1)); }); });
}
// move3 155822
Value f18253(double px3_107917, double ms_107918, Value at19_107903) { if (missing(ms_107918)) ms_107918 = 0.0; 
Value t_107919 = call(at19_107903, undefined, nullptr, uint32_t(0));
if (!truthy(t_107919)) {
return undefined;
}
for (Walk t256625(get(t_107919, NM(3872), SITE(165761))); t256625.next();) { Value c2_107920 = t256625.now();
{
(void)({ Value t256627 = get(c2_107920, NM(22), SITE(165762)); ({ const Value t256626 = (truthy(ms_107918) ? glue({TX(14144), Value(ms_107918), TX(14145)}) : TX(305)); set(t256627, NM(3873), t256626, SITE(165763)); t256626; }); });
(void)({ Value t256629 = get(c2_107920, NM(22), SITE(165764)); ({ const Value t256628 = (truthy(px3_107917) ? glue({TX(14146), Value(px3_107917), TX(14147)}) : TX(305)); set(t256629, NM(1528), t256628, SITE(165765)); t256628; }); });
}
}
return undefined;
}
// refresh 156088
Value w18295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_108030 = ({ const Value t257070 = self; invoke(t257070, NM(1137), SITE(166238), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(1015), SITE(166239)))) {
(void)({ const Value t257071 = get(self, NM(747), SITE(166240)); ({ const Value t257072[] = {car3_108030, get(car3_108030, NM(2050), SITE(166241)), get(car3_108030, NM(2086), SITE(166242))}; invoke(t257071, NM(76), SITE(166243), t257072, uint32_t(3)); }); });
}
(void)({ const Value t257073 = self; invoke(t257073, NM(2733), SITE(166244), nullptr, uint32_t(0)); });
(void)({ const Value t257074 = self; invoke(t257074, NM(3882), SITE(166245), nullptr, uint32_t(0)); });
return undefined;
}
// add 156238
Value w18307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108063 = c[0]; Value v_108064 = c[1]; Value most2_108065 = c[2]; 
while ((less(lengthOf(get(self, NM(117), SITE(166259)), SITE(166260)), most2_108065, 0) && less(t_108063, Value(({ Value t257111 = lengthOf(get(self, NM(117), SITE(166261)), SITE(166262)); (num(t257111) / num(get(self, NM(1624), SITE(166263)))); })), 3))) {
{
double w_108066 = ({ Value t257112 = lengthOf(get(self, NM(117), SITE(166264)), SITE(166265)); (num(t257112) / num(get(self, NM(1624), SITE(166266)))); }); double f3_108067 = (((equal(get(self, NM(174), SITE(166269)), null) || less(t_108063, get(self, NM(174), SITE(166270)), 2)) || less(get(self, NM(174), SITE(166271)), Value(w_108066), 1)) ? 1.0 : ({ double t257113 = (w_108066 - num(get(self, NM(174), SITE(166267)))); (t257113 / (num(t_108063) - num(get(self, NM(174), SITE(166268))))); }));
(void)({ const Value t257114 = get(self, NM(117), SITE(166272)); ({ const Value t257115[] = {Value(num(({ const Value t257117 = (equal(get(self, NM(174), SITE(166275)), null) ? v_108064 : ({ Value t257116 = get(self, NM(296), SITE(166273)); add(t257116, Value(((num(v_108064) - num(get(self, NM(296), SITE(166274)))) * f3_108067))); })); ({ const Value t257118[] = {get(self, NM(2759), SITE(166276))}; invoke(t257117, NM(437), SITE(166277), t257118, uint32_t(1)); }); })))}; invoke(t257114, NM(2), SITE(166278), t257115, uint32_t(1)); }); });
}
}
(void)({ const Value t257119 = t_108063; set(self, NM(174), t257119, SITE(166279)); t257119; });
(void)({ const Value t257120 = v_108064; set(self, NM(296), t257120, SITE(166280)); t257120; });
return undefined;
}
// myCar 156306
Value w18314(const Call& c) { Globals& G = *now_; (void)c;     Value net5_108077 = c[0]; Value i_108078 = c[1]; Value coat3_108079 = c[2]; Value t257144 = c[3]; if (t257144.undef()) t257144 = Value(object()); Value more8_108080 = t257144; 
return ({ const Value t257145 = net5_108077; ({ const Value t257146[] = {i_108078, ({ const Value t257153 = ({ Arr* t257147 = array(2); t257147->push(add(TX(14272), ({ const Value t257148[] = {coat3_108079}; call(G.coatText_5177, undefined, t257148, uint32_t(1)); }))); spread(t257147, ({ const Value t257151 = ({ const Value t257149 = global(NM(50), SITE(166292)); ({ const Value t257150[] = {more8_108080}; invoke(t257149, NM(71), SITE(166293), t257150, uint32_t(1)); }); }); ({ const Value t257152[] = {Value(function(w18315, "", 1, {}, 2))}; invoke(t257151, NM(16), SITE(166294), t257152, uint32_t(1)); }); })); Value{t257147}; }); ({ const Value t257154[] = {TX(243)}; invoke(t257153, NM(17), SITE(166295), t257154, uint32_t(1)); }); })}; invoke(t257145, NM(1137), SITE(166296), t257146, uint32_t(2)); }); });
}
// function 156306
Value w18315(const Call& c) { (void)c;     const Value t257155 = listOf(c[0]); Value k_108081 = element(t257155, 0.0); Value v_108082 = element(t257155, 1.0); 
return add(add(k_108081, TX(14273)), v_108082);
}
// guest 158182
Value w18462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259085 = get(self, NM(760), SITE(168177)); !truthy(t259085) ? t259085 : Value(!truthy(get(get(self, NM(1392), SITE(168178)), NM(3933), SITE(168179)))); });
}
// word 158358
Value w18482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108840 = c[0]; 
if ((!truthy(get(self, NM(2525), SITE(168563))) || !truthy(get(self, NM(760), SITE(168564))))) {
return null;
}
Value n3_108841 = get(self, NM(1392), SITE(168565)); Value who3_108842 = get(self, NM(424), SITE(168566));
if (less(get(n3_108841, NM(2334), SITE(168567)), Value(1000.0), 1)) {
return listed({glue({TX(5142), who3_108842}), TX(5299)});
}
if (truthy(get(n3_108841, NM(3931), SITE(168568)))) {
return listed({glue({who3_108842, TX(14381)}), TX(5299)});
}
if (truthy(({ const bool t259370 = (equal(get(t_108840, NM(1912), SITE(168569)), Value(0.0)) && !equal(get(n3_108841, NM(2219), SITE(168570)), null)); !t259370 ? Value(t259370) : get(n3_108841, NM(3961), SITE(168571)); }))) {
return listed({glue({TX(5142), who3_108842}), TX(2)});
}
if (truthy(({ const bool t259371 = equal(get(t_108840, NM(1912), SITE(168572)), Value(1.0)); !t259371 ? Value(t259371) : get(n3_108841, NM(65), SITE(168573)); }))) {
return listed({((!truthy(get(n3_108841, NM(15), SITE(168575))) && !truthy(get(n3_108841, NM(3957), SITE(168576)))) ? glue({who3_108842, TX(14363)}) : (equal(get(n3_108841, NM(1912), SITE(168574)), Value(1.0)) ? TX(14382) : glue({TX(5142), who3_108842, TX(5289)}))), TX(2)});
}
return null;
}
// function 159565
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value e_109289 = c[0]; 
return Value((({ Value t261585 = ({ const Value t261581[] = {e_109289, TX(14451)}; call(G.at16_5322, undefined, t261581, uint32_t(2)); }); (num(t261585) * num(({ Value t261584 = ({ Value t261583 = ({ Value t261582 = get(e_109289, NM(426), SITE(170428)); add(t261582, Value((0.8 * num(get(e_109289, NM(607), SITE(170429)))))); }); add(t261583, Value((0.5 * num(get(e_109289, NM(4061), SITE(170430)))))); }); add(t261584, Value((0.25 * num(get(e_109289, NM(576), SITE(170431)))))); }))); }) * 0.8));
}
// function 159570
Value w18690(const Call& c) { Globals& G = *now_; (void)c;     Value e_109293 = c[0]; 
return Value((({ Value t261613 = ({ const Value t261610[] = {e_109293, TX(13070), TX(14449), TX(492), TX(2100), TX(11587), TX(14448), TX(14452), TX(11667)}; call(G.at16_5322, undefined, t261610, uint32_t(9)); }); (num(t261613) * num(({ const Value t261611 = e_109293; ({ const Value t261612[] = {Value((-3.0)), Value(2.0)}; invoke(t261611, NM(651), SITE(170448), t261612, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159616
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value e_109335 = c[0]; 
return Value(({ double t261916 = (({ double t261915 = ({ double t261914 = ({ Value t261912 = get(e_109335, NM(1063), SITE(170580)); (num(t261912) * (truthy(({ const Value t261911 = ({ const Value t261908 = e_109335; ({ const Value t261909[] = {TX(2054)}; invoke(t261908, NM(81), SITE(170581), t261909, uint32_t(1)); }); }); truthy(t261911) ? t261911 : ({ const Value t261910[] = {e_109335, TX(2104), TX(2105), TX(2537)}; call(G.at16_5322, undefined, t261910, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t261914 * num(({ const Value t261913[] = {get(e_109335, NM(490), SITE(170582)), Value((-9.0)), Value((-2.0))}; call(G.up3_5320, undefined, t261913, uint32_t(3)); }))); }); (t261915 * (0.4 + (0.8 * num(get(e_109335, NM(576), SITE(170583)))))); }) * 0.7); (t261916 * double(less(get(e_109335, NM(140), SITE(170584)), Value(2100.0), 0))); }));
}
// function 159701
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value e_109411 = c[0]; 
return Value(({ Value t262383 = get(e_109411, NM(1063), SITE(170806)); (num(t262383) * num(({ const Value t262381 = ({ const Value t262380[] = {Value(8.6), Value(16.4)}; call(G.run6_5339, undefined, t262380, uint32_t(2)); }); ({ const Value t262382[] = {e_109411}; call(t262381, undefined, t262382, uint32_t(1)); }); }))); }));
}
// function 159809
Value w18863(const Call& c) { (void)c;     Value e_109474 = c[0]; 
return Value((({ double t262724 = ({ bool t262721 = equal(get(e_109474, NM(650), SITE(170972)), TX(11890)); (double(t262721) * num(({ const Value t262719 = e_109474; ({ const Value t262720[] = {Value((-3.0)), Value(2.0)}; invoke(t262719, NM(651), SITE(170973), t262720, uint32_t(2)); }); }))); }); (t262724 * num(({ const Value t262722 = e_109474; ({ const Value t262723[] = {Value(105.0), Value(245.0)}; invoke(t262722, NM(678), SITE(170974), t262723, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159864
Value w18913(const Call& c) { (void)c;     Value e_109524 = c[0]; 
return Value(({ double t263029 = ({ double t263028 = ({ Value t263025 = ({ const Value t263021 = e_109524; ({ const Value t263022[] = {TX(2054), TX(3652), TX(628), TX(496)}; invoke(t263021, NM(81), SITE(171147), t263022, uint32_t(4)); }); }); (num(t263025) * num(({ const Value t263023 = e_109524; ({ const Value t263024[] = {Value((-4.0)), Value(2.0)}; invoke(t263023, NM(651), SITE(171148), t263024, uint32_t(2)); }); }))); }); (t263028 * num(({ const Value t263026 = e_109524; ({ const Value t263027[] = {Value(52.0), Value(225.0)}; invoke(t263026, NM(678), SITE(171149), t263027, uint32_t(2)); }); }))); }); (t263029 * (truthy(get(e_109524, NM(1885), SITE(171150))) ? 1.0 : 2.0)); }));
}
// sounding 160634
Value w19052(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t264684 = ({ const Value t264682 = get(self, NM(1474), SITE(172559)); ({ const Value t264683[] = {Value(function(w19053, "", 1, {}, 2))}; invoke(t264682, NM(70), SITE(172560), t264683, uint32_t(1)); }); }); ({ const Value t264685[] = {Value(function(w19054, "", 1, {}, 2))}; invoke(t264684, NM(16), SITE(172561), t264685, uint32_t(1)); }); });
}
// shape 161254
Value w19127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_110163 = ({ Value t265674 = G.HORN_5362; element(t265674, ({ const Value t265673 = get(self, NM(104), SITE(173524)); truthy(t265673) ? t265673 : TX(49); })); }); double n3_110164 = 1025.0; Value w_110165 = ({ const Value t265675[] = {Value(n3_110164)}; construct(global(NM(205), SITE(173525)), t265675, uint32_t(1)); });
(void)({ const Value t265676 = get(self, NM(104), SITE(173526)); set(self, NM(4119), t265676, SITE(173527)); t265676; });
{ double i_110166 = 0.0;
for (; (i_110166 < n3_110164); (i_110166 = (i_110166 + 1.0))) {
{
double x_110167 = (((i_110166 / (n3_110164 - 1.0)) * 2.0) - 1.0);
(void)({ double t265680 = i_110166; ({ const double t265679 = ({ double t265678 = std::tanh((num(get(h4_110163, NM(2008), SITE(173528))) * (x_110167 + ((0.12 * x_110167) * x_110167)))); (t265678 / std::tanh(num(get(h4_110163, NM(2008), SITE(173529))))); }); put(w_110165, Value(t265680), Value(t265679)); t265679; }); });
}
} }
(void)({ const Value t265681 = w_110165; set(get(self, NM(203), SITE(173530)), NM(747), t265681, SITE(173531)); t265681; });
(void)({ Value t265683 = get(get(self, NM(4124), SITE(173533)), NM(4043), SITE(173534)); ({ const Value t265682 = get(h4_110163, NM(319), SITE(173532)); set(t265683, NM(114), t265682, SITE(173535)); t265682; }); });
(void)({ Value t265685 = get(get(self, NM(4125), SITE(173537)), NM(4043), SITE(173538)); ({ const double t265684 = (num(get(h4_110163, NM(319), SITE(173536))) * 0.8); set(t265685, NM(114), Value(t265684), SITE(173539)); t265684; }); });
(void)({ Value t265687 = get(get(self, NM(4120), SITE(173541)), NM(4043), SITE(173542)); ({ const double t265686 = (num(get(h4_110163, NM(319), SITE(173540))) * 1.3); set(t265687, NM(114), Value(t265686), SITE(173543)); t265686; }); });
(void)({ Value t265689 = get(get(self, NM(4127), SITE(173545)), NM(4043), SITE(173546)); ({ const Value t265688 = element(get(h4_110163, NM(58), SITE(173544)), 0.0); set(t265689, NM(114), t265688, SITE(173547)); t265688; }); });
(void)({ Value t265691 = get(get(self, NM(4127), SITE(173549)), NM(870), SITE(173550)); ({ const Value t265690 = element(get(h4_110163, NM(58), SITE(173548)), 1.0); set(t265691, NM(114), t265690, SITE(173551)); t265690; }); });
(void)({ Value t265693 = get(get(self, NM(4128), SITE(173553)), NM(4043), SITE(173554)); ({ const Value t265692 = get(h4_110163, NM(320), SITE(173552)); set(t265693, NM(114), t265692, SITE(173555)); t265692; }); });
(void)({ Value t265695 = get(get(self, NM(4129), SITE(173557)), NM(4043), SITE(173558)); ({ const double t265694 = (num(get(h4_110163, NM(320), SITE(173556))) * 1.15); set(t265695, NM(114), Value(t265694), SITE(173559)); t265694; }); });
(void)({ Value t265697 = get(get(self, NM(4073), SITE(173561)), NM(870), SITE(173562)); ({ const double t265696 = (num(get(h4_110163, NM(4073), SITE(173560))) * 2.0); set(t265697, NM(114), Value(t265696), SITE(173563)); t265696; }); });
return undefined;
}
// function 161676
Value w19161(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_110383 = c.fn->held_()[0]; const Value b_110384 = c.fn->held_()[1]; const Value a2_110368 = c.fn->held_()[2];  Value q3_110390 = c[0]; Value i_110391 = c[1]; 
return ({ const Value t266380 = get(q3_110390, NM(870), SITE(174188)); ({ const Value t266381[] = {Value((equal(k_110383, TX(1262)) ? (0.8 + (0.3 * num(({ const Value t266382[] = {Value(31.0), i_110391, Value((num(get(self, NM(174), SITE(174189))) / 19.0))}; call(G.noise_269, undefined, t266382, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t266390 = ((-0.12) + (0.5 * num(({ const Value t266383[] = {add(Value(31.0), lengthOf(k_110383, SITE(174190))), i_110391, Value(({ double t266385 = (700.0 * num(get(b_110384, NM(2345), SITE(174191)))); (t266385 + ({ Value t266384 = get(self, NM(174), SITE(174192)); (num(t266384) / (6.5 + (2.0 * num(i_110391)))); })); }))}; call(G.noise_269, undefined, t266383, uint32_t(3)); })))); (t266390 - (1.6 * num(({ const Value t266386[] = {Value(((num(({ const Value t266387[] = {add(Value(57.0), lengthOf(k_110383, SITE(174193))), i_110391, Value(({ double t266389 = (900.0 * num(get(b_110384, NM(2345), SITE(174194)))); (t266389 + ({ Value t266388 = get(self, NM(174), SITE(174195)); (num(t266388) / (23.0 + (6.0 * num(i_110391)))); })); }))}; call(G.noise_269, undefined, t266387, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_5354, undefined, t266386, uint32_t(1)); })))); }))))), a2_110368, Value(0.7)}; invoke(t266380, NM(4025), SITE(174196), t266381, uint32_t(3)); }); });
}
// options 161946
Value w19191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110486 = c[0]; 
const Value t266667 = get(self, NM(76), SITE(174451)); needObject(t266667); Value who3_110487 = get(t266667, NM(425), SITE(174452)); Value wild3_110488 = get(t266667, NM(110), SITE(174453));
(void)({ const Value t266668 = global(NM(50), SITE(174454)); ({ const Value t266669[] = {get(self, NM(76), SITE(174455)), o_110486}; invoke(t266668, NM(55), SITE(174456), t266669, uint32_t(2)); }); });
(void)({ Value t266671 = get(self, NM(76), SITE(174459)); ({ const double t266670 = (equal(get(get(self, NM(76), SITE(174457)), NM(425), SITE(174458)), Value(1.0)) ? 1.0 : 0.0); set(t266671, NM(425), Value(t266670), SITE(174460)); t266670; }); });
(void)({ const Value t266672 = self; invoke(t266672, NM(482), SITE(174461), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(76), SITE(174462)), NM(2502), SITE(174463)))) {
(void)({ const Value t266673 = self; invoke(t266673, NM(2583), SITE(174464), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t266674 = get(self, NM(2546), SITE(174465)); !truthy(t266674) ? t266674 : Value((!equal(who3_110487, get(get(self, NM(76), SITE(174466)), NM(425), SITE(174467))) || !equal(wild3_110488, get(get(self, NM(76), SITE(174468)), NM(110), SITE(174469))))); }))) {
(void)({ const Value t266675 = self; invoke(t266675, NM(818), SITE(174470), nullptr, uint32_t(0)); });
}
return undefined;
}
// poly2 164311
Value f19485(Value l_111860, Value q2_111861, Value ink2_111831, Value c2_111818, Value L5_111822, Value K2_111817, Value finish2_111815, double m3_111835, double foot8_111834, Value box11_111819, Value s2_111821, Value k_111816) { 
(void)({ const Value t270433 = f19479(q2_111861, L5_111822, K2_111817); set(c2_111818, NM(27), t270433, SITE(177586)); t270433; });
(void)({ const Value t270434 = c2_111818; invoke(t270434, NM(119), SITE(177587), nullptr, uint32_t(0)); });
(void)({ const Value t270435 = l_111860; ({ const Value t270436[] = {Value(function(w19486, "", 2, {c2_111818, finish2_111815, Value(m3_111835), Value(foot8_111834), box11_111819, K2_111817, s2_111821, k_111816}, 2))}; invoke(t270435, NM(21), SITE(177588), t270436, uint32_t(1)); }); });
(void)({ const Value t270437 = c2_111818; invoke(t270437, NM(204), SITE(177589), nullptr, uint32_t(0)); });
return undefined;
}
// FLAG 164671
Value w19524(const Call& c) { (void)c;     Value x_112029 = c[0]; Value X_112030 = c[1]; Value y_112031 = c[2]; Value t270672 = c[3]; if (t270672.undef()) t270672 = Value(1.0); Value s2_112032 = t270672; 
(void)({ const Value t270673 = TX(438); set(x_112029, NM(27), t270673, SITE(177757)); t270673; });
(void)({ const Value t270674 = x_112029; ({ const Value t270675[] = {Value((num(X_112030) - 0.6)), Value((num(y_112031) - (15.0 * num(s2_112032)))), Value(1.2), Value((15.0 * num(s2_112032)))}; invoke(t270674, NM(46), SITE(177758), t270675, uint32_t(4)); }); });
{ double i_112033 = 0.0;
for (; (i_112033 < 4.0); (i_112033 = (i_112033 + 1.0))) {
{ double j_112034 = 0.0;
for (; (j_112034 < 3.0); (j_112034 = (j_112034 + 1.0))) {
{
(void)({ const Value t270679 = (truthy(Jmod(({ double t270678 = i_112033; (t270678 + j_112034); }), 2.0)) ? TX(376) : TX(2892)); set(x_112029, NM(27), t270679, SITE(177759)); t270679; });
(void)({ const Value t270680 = x_112029; ({ const Value t270681[] = {Value(((num(X_112030) - (((4.0 - i_112033) * 2.6) * num(s2_112032))) - 0.6)), Value(({ double t270682 = (num(y_112031) - (15.0 * num(s2_112032))); (t270682 + ((j_112034 * 2.6) * num(s2_112032))); })), Value(((2.6 * num(s2_112032)) + 0.1)), Value(((2.6 * num(s2_112032)) + 0.1))}; invoke(t270680, NM(46), SITE(177760), t270681, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// step 164801
Value w19526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_112035 = c[0]; Value t_112036 = c[1]; 
Value n3_112037 = get(h4_112035, NM(219), SITE(177765)); Value w_112038 = get(self, NM(1305), SITE(177766)); Value say6_112039 = Value(function(w19527, "say6", 5, {t_112036, self}, 2));
(void)({ const Value t270693 = made(SHAPE(2693), {get(n3_112037, NM(1912), SITE(177767)), get(n3_112037, NM(143), SITE(177768)), get(n3_112037, NM(1136), SITE(177769)), ({ Value t270688; t270688 = ({ const Value t270689 = get(n3_112037, NM(682), SITE(177770)); if (t270689.none()) goto L270687; get(t270689, NM(91), SITE(177771)); }); L270687: t270688; }), ({ Value t270691; t270691 = ({ const Value t270692 = get(n3_112037, NM(1499), SITE(177772)); if (t270692.none()) goto L270690; get(t270692, NM(91), SITE(177773)); }); L270690: t270691; }), get(n3_112037, NM(2033), SITE(177774)), Value(!!truthy(get(n3_112037, NM(2252), SITE(177775))))}); set(self, NM(1305), t270693, SITE(177776)); t270693; });
if (truthy(get(n3_112037, NM(143), SITE(177777)))) {
{
if (truthy(({ const Value t270694 = w_112038; !truthy(t270694) ? t270694 : Value(!truthy(get(w_112038, NM(143), SITE(177778)))); }))) {
{
(void)({ const double t270695 = 0.0; set(get(self, NM(806), SITE(177779)), NM(82), Value(t270695), SITE(177780)); t270695; });
(void)({ const Value t270696 = add(t_112036, Value(9.0)); set(self, NM(1142), t270696, SITE(177781)); t270696; });
return listed({(equal(get(n3_112037, NM(143), SITE(177782)), TX(2934)) ? TX(14634) : TX(14635)), TX(3029), Value(5000.0)});
}
}
return null;
}
}
if (!truthy(w_112038)) {
return null;
}
if ((equal(get(n3_112037, NM(1912), SITE(177783)), TX(2896)) && !equal(get(w_112038, NM(1912), SITE(177784)), TX(2896)))) {
{
(void)({ const double t270697 = 0.0; set(get(self, NM(806), SITE(177785)), NM(82), Value(t270697), SITE(177786)); t270697; });
(void)({ const double t270698 = 0.0; set(self, NM(1142), Value(t270698), SITE(177787)); t270698; });
(void)({ const Value t270699 = get(n3_112037, NM(1136), SITE(177788)); set(self, NM(1136), t270699, SITE(177789)); t270699; });
(void)({ const Value t270700 = t_112036; set(self, NM(2516), t270700, SITE(177790)); t270700; });
(void)({ const Value t270701[] = {TX(14636), TX(3060), Value(900.0)}; call(say6_112039, undefined, t270701, uint32_t(3)); });
}
}
if (truthy(({ const Value t270702 = get(n3_112037, NM(2252), SITE(177791)); !truthy(t270702) ? t270702 : Value(!truthy(get(w_112038, NM(2252), SITE(177792)))); }))) {
(void)({ const Value t270703[] = {TX(14637), TX(3029), Value(2600.0), Value(1.0)}; call(say6_112039, undefined, t270703, uint32_t(4)); });
}
if (equal(get(n3_112037, NM(1912), SITE(177793)), TX(2896))) {
{
if (({ Value t270704 = get(n3_112037, NM(2033), SITE(177794)); less(t270704, get(w_112038, NM(2033), SITE(177795)), 0); })) {
{
double d_112048 = ({ const double t270708 = ({ Value t270707 = ({ Value t270706 = ({ const Value t270705 = get(self, NM(3786), SITE(177796)); truthy(t270705) ? t270705 : Value(0.0); }); add(t270706, get(w_112038, NM(2033), SITE(177797))); }); (num(t270707) - num(get(n3_112037, NM(2033), SITE(177798)))); }); set(self, NM(3786), Value(t270708), SITE(177799)); t270708; }); double H7_112049 = std::ceil(num(get(n3_112037, NM(2033), SITE(177800))));
(void)({ const Value t270710 = self; Value t270709 = get(t270710, NM(4175), SITE(177801)); if (t270709.none()) { t270709 = t_112036; set(t270710, NM(4175), t270709, SITE(177802)); } t270709; });
if ((less(get(n3_112037, NM(2033), SITE(177803)), Value(60.0), 2) && less(get(w_112038, NM(2033), SITE(177804)), Value(60.0), 1))) {
(void)({ const Value t270711[] = {TX(14638), TX(5299), Value(3000.0), Value(1.0)}; call(say6_112039, undefined, t270711, uint32_t(4)); });
} else {
if ((less(get(n3_112037, NM(2033), SITE(177805)), Value(30.0), 2) && less(get(w_112038, NM(2033), SITE(177806)), Value(30.0), 1))) {
(void)({ const Value t270712[] = {TX(14639), TX(3029), Value(3200.0), Value(1.0)}; call(say6_112039, undefined, t270712, uint32_t(4)); });
} else {
if (((d_112048 >= 4.0) && !((num(t_112036) - num(get(self, NM(4176), SITE(177807)))) < 1.5))) {
{
(void)({ const Value t270713 = t_112036; set(self, NM(4176), t270713, SITE(177808)); t270713; });
(void)({ const double t270714 = 0.0; set(self, NM(3786), Value(t270714), SITE(177809)); t270714; });
(void)({ const Value t270715[] = {glue({((({ Value t270717 = get(n3_112037, NM(174), SITE(177810)); (num(t270717) - num(({ const Value t270716 = get(h4_112035, NM(4177), SITE(177811)); !t270716.none() ? t270716 : Value((-9.0)); }))); }) < 1.5) ? TX(14640) : TX(14641)), TX(14642), Value(H7_112049)}), TX(5299), Value(1500.0), Value(1.0)}; call(say6_112039, undefined, t270715, uint32_t(4)); });
}
}
}
}
}
} else {
if (truthy(({ const Value t270718 = get(self, NM(4175), SITE(177812)); !truthy(t270718) ? t270718 : Value(((num(t_112036) - num(get(self, NM(4175), SITE(177813)))) > 1.0)); }))) {
{
(void)({ const Value t270719 = null; set(self, NM(4175), t270719, SITE(177814)); t270719; });
(void)({ const double t270720 = 0.0; set(self, NM(3786), Value(t270720), SITE(177815)); t270720; });
}
}
}
if (less(get(n3_112037, NM(174), SITE(177816)), Value(3.0), 0)) {
{
(void)({ const Value t270721 = get(self, NM(1136), SITE(177817)); set(self, NM(2485), t270721, SITE(177818)); t270721; });
(void)({ const Value t270722 = get(n3_112037, NM(1136), SITE(177819)); set(self, NM(428), t270722, SITE(177820)); t270722; });
(void)({ const Value t270723 = t_112036; set(self, NM(2516), t270723, SITE(177821)); t270723; });
}
} else {
if (truthy(get(self, NM(2485), SITE(177822)))) {
{
if (({ Value t270724 = get(n3_112037, NM(1136), SITE(177823)); !equal(t270724, get(self, NM(2485), SITE(177824))); })) {
(void)({ const Value t270725[] = {glue({({ const Value t270726[] = {get(n3_112037, NM(1136), SITE(177825))}; call(G.NTH_5428, undefined, t270726, uint32_t(1)); }), TX(14643)}), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112039, undefined, t270725, uint32_t(5)); });
}
(void)({ const double t270727 = 0.0; set(self, NM(2485), Value(t270727), SITE(177826)); t270727; });
(void)({ const Value t270729 = ({ const Value t270728 = get(n3_112037, NM(1136), SITE(177827)); set(self, NM(428), t270728, SITE(177828)); t270728; }); set(self, NM(1136), t270729, SITE(177829)); t270729; });
}
} else {
if (({ Value t270730 = get(n3_112037, NM(1136), SITE(177830)); !equal(t270730, get(self, NM(1136), SITE(177831))); })) {
{
if (({ Value t270731 = get(self, NM(428), SITE(177832)); !equal(t270731, get(n3_112037, NM(1136), SITE(177833))); })) {
{
(void)({ const Value t270732 = get(n3_112037, NM(1136), SITE(177834)); set(self, NM(428), t270732, SITE(177835)); t270732; });
(void)({ const Value t270733 = t_112036; set(self, NM(2516), t270733, SITE(177836)); t270733; });
}
} else {
if (((num(t_112036) - num(get(self, NM(2516), SITE(177837)))) > 1.0)) {
{
bool up6_112050 = ({ Value t270734 = get(n3_112037, NM(1136), SITE(177838)); less(t270734, get(self, NM(1136), SITE(177839)), 0); }); Value who3_112051 = ({ const Value t270735[] = {(up6_112050 ? ({ Value t270737; t270737 = ({ const Value t270738 = get(n3_112037, NM(1499), SITE(177840)); if (t270738.none()) goto L270736; get(t270738, NM(91), SITE(177841)); }); L270736: t270737; }) : ({ Value t270740; t270740 = ({ const Value t270741 = get(n3_112037, NM(682), SITE(177842)); if (t270741.none()) goto L270739; get(t270741, NM(91), SITE(177843)); }); L270739: t270740; }))}; call(G.first2_5434, undefined, t270735, uint32_t(1)); });
(void)({ const Value t270742[] = {(up6_112050 ? (equal(get(n3_112037, NM(1136), SITE(177845)), Value(1.0)) ? TX(14644) : glue({({ const Value t270743[] = {get(n3_112037, NM(1136), SITE(177844))}; call(G.NTH_5428, undefined, t270743, uint32_t(1)); }), (truthy(who3_112051) ? glue({TX(14645), who3_112051}) : TX(2))})) : glue({(truthy(who3_112051) ? glue({who3_112051, TX(14646)}) : TX(2)), TX(14647), ({ const Value t270744[] = {get(n3_112037, NM(1136), SITE(177846))}; call(G.NTH_5428, undefined, t270744, uint32_t(1)); })})), (up6_112050 ? TX(3060) : TX(2)), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112039, undefined, t270742, uint32_t(5)); });
(void)({ const Value t270745 = get(n3_112037, NM(1136), SITE(177847)); set(self, NM(1136), t270745, SITE(177848)); t270745; });
}
}
}
}
} else {
(void)({ const Value t270746 = get(n3_112037, NM(1136), SITE(177849)); set(self, NM(428), t270746, SITE(177850)); t270746; });
}
}
}
double end2_112047 = (truthy(call(G.mile_5430, undefined, nullptr, uint32_t(0))) ? 1609.0 : 1000.0);
if ((((!truthy(get(self, NM(1286), SITE(177851))) && less(get(n3_112037, NM(12), SITE(177852)), Value(end2_112047), 0)) && less(get(n3_112037, NM(12), SITE(177853)), Value(50.0), 1)) && less(get(get(h4_112035, NM(1830), SITE(177854)), NM(85), SITE(177855)), Value((end2_112047 * 1.5)), 1))) {
{
(void)({ const bool t270747 = true; set(self, NM(1286), Value(t270747), SITE(177856)); t270747; });
(void)({ const Value t270748[] = {(truthy(call(G.mile_5430, undefined, nullptr, uint32_t(0))) ? TX(14648) : TX(14649)), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112039, undefined, t270748, uint32_t(5)); });
}
}
}
}
if ((equal(get(n3_112037, NM(1912), SITE(177857)), TX(2895)) && !equal(get(w_112038, NM(1912), SITE(177858)), TX(2895)))) {
{
(void)({ const double t270749 = 0.0; set(get(self, NM(806), SITE(177859)), NM(82), Value(t270749), SITE(177860)); t270749; });
(void)({ const double t270750 = 0.0; set(self, NM(1142), Value(t270750), SITE(177861)); t270750; });
(void)({ const Value t270751[] = {(equal(get(n3_112037, NM(1136), SITE(177863)), Value(1.0)) ? TX(2945) : glue({TX(14650), ({ const Value t270752[] = {get(n3_112037, NM(1136), SITE(177862))}; call(G.NTH_5428, undefined, t270752, uint32_t(1)); })})), TX(3060), Value(2600.0)}; call(say6_112039, undefined, t270751, uint32_t(3)); });
}
}
(void)({ const Value t270755 = ({ const Value t270753 = get(self, NM(806), SITE(177864)); ({ const Value t270754[] = {Value(function(w19528, "", 1, {t_112036}, 2))}; invoke(t270753, NM(70), SITE(177865), t270754, uint32_t(1)); }); }); set(self, NM(806), t270755, SITE(177866)); t270755; });
if (truthy(({ const bool t270762 = (less(t_112036, get(self, NM(1142), SITE(177867)), 0) || !truthy(lengthOf(get(self, NM(806), SITE(177868)), SITE(177869)))); t270762 ? Value(t270762) : ({ const Value t270761 = ({ const Value t270760 = ({ Value t270757; t270757 = ({ const Value t270759 = ({ const Value t270758 = get(h4_112035, NM(653), SITE(177870)); if (t270758.none()) goto L270756; get(t270758, NM(806), SITE(177871)); }); if (t270759.none()) goto L270756; get(t270759, NM(845), SITE(177872)); }); L270756: t270757; }); !truthy(t270760) ? t270760 : Value(equal(get(n3_112037, NM(1912), SITE(177873)), TX(2896))); }); !truthy(t270761) ? t270761 : element(element(get(self, NM(806), SITE(177874)), 0.0), 4.0); }); }))) {
return null;
}
Value m3_112040 = ({ const Value t270763 = get(self, NM(806), SITE(177875)); invoke(t270763, NM(224), SITE(177876), nullptr, uint32_t(0)); });
(void)({ const Value t270764 = add(t_112036, Value((num(element(m3_112040, 2.0)) / 1000.0))); set(self, NM(1142), t270764, SITE(177877)); t270764; });
return ({ const Value t270765 = m3_112040; ({ const Value t270766[] = {Value(0.0), Value(3.0)}; invoke(t270765, NM(74), SITE(177878), t270766, uint32_t(2)); }); });
}
// keepRight 164947
Value w19539(const Call& c) { Globals& G = *now_; (void)c;     Value D11_112077 = c[0]; Value T6_112078 = c[1]; Value v_112079 = c[2]; 
Value f3_112080 = get(D11_112077, NM(710), SITE(177920));
(void)({ const Value t270811 = ({ const bool t270810 = !truthy(get(D11_112077, NM(664), SITE(177921))); !t270810 ? Value(t270810) : ({ const bool t270809 = less(get(T6_112078, NM(143), SITE(177922)), Value(0.7), 1); t270809 ? Value(t270809) : ({ const bool t270808 = less(get(T6_112078, NM(143), SITE(177923)), Value(0.2), 1); !t270808 ? Value(t270808) : ({ const Value t270806 = get(T6_112078, NM(117), SITE(177924)); ({ const Value t270807[] = {Value(function(w19540, "", 1, {T6_112078, v_112079}, 2))}; invoke(t270806, NM(73), SITE(177925), t270807, uint32_t(1)); }); }); }); }); }); set(D11_112077, NM(1283), t270811, SITE(177926)); t270811; });
if (truthy(({ const Value t270814 = ({ const Value t270812 = get(D11_112077, NM(1283), SITE(177927)); !truthy(t270812) ? t270812 : get(D11_112077, NM(639), SITE(177928)); }); !truthy(t270814) ? t270814 : Value(({ Value t270813 = get(f3_112080, NM(3953), SITE(177929)); less(t270813, Value(Jmax(6.0, (num(v_112079) * 0.3))), 0); })); }))) {
(void)({ const Value t270815 = D11_112077; invoke(t270815, NM(699), SITE(177930), nullptr, uint32_t(0)); });
}
(void)({ const Value t270820 = ({ const bool t270819 = less(v_112079, Value(0.0), 1); !t270819 ? Value(t270819) : (truthy(get(D11_112077, NM(664), SITE(177937))) ? Value((less(get(D11_112077, NM(442), SITE(177931)), Value(2.6), 0) && ({ Value t270816 = get(f3_112080, NM(12), SITE(177932)); less(t270816, get(G.STOP_1480, NM(428), SITE(177933)), 1); }))) : ({ const Value t270818 = get(D11_112077, NM(639), SITE(177934)); !truthy(t270818) ? t270818 : Value((equal(get(f3_112080, NM(777), SITE(177935)), TX(265)) || ({ Value t270817 = get(f3_112080, NM(3953), SITE(177936)); less(t270817, Value((num(v_112079) * 12.0)), 0); }))); })); }); set(T6_112078, NM(1140), t270820, SITE(177938)); t270820; });
(void)({ const Value t270821 = (truthy(get(D11_112077, NM(664), SITE(177942))) ? (less(get(D11_112077, NM(442), SITE(177939)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T6_112078, NM(1140), SITE(177941))) ? Value(Jmax(0.0, num(get(f3_112080, NM(3953), SITE(177940))))) : ({ 0.0; undefined; }))); set(T6_112078, NM(473), t270821, SITE(177943)); t270821; });
if (truthy(get(T6_112078, NM(1140), SITE(177944)))) {
{
(void)({ const bool t270822 = false; set(T6_112078, NM(12), Value(t270822), SITE(177945)); t270822; });
(void)({ const double t270823 = 0.0; set(T6_112078, NM(1127), Value(t270823), SITE(177946)); t270823; });
(void)({ const double t270824 = 0.0; set(get(T6_112078, NM(1512), SITE(177947)), NM(776), Value(t270824), SITE(177948)); t270824; });
}
}
if (!truthy(({ const Value t270826 = get(T6_112078, NM(1140), SITE(177949)); !truthy(t270826) ? t270826 : ({ const Value t270825 = get(D11_112077, NM(664), SITE(177950)); truthy(t270825) ? t270825 : Value(less(get(f3_112080, NM(3953), SITE(177951)), Value(130.0), 0)); }); }))) {
return null;
}
Value r4_112081 = null;
for (Walk t270827(get(T6_112078, NM(117), SITE(177952))); t270827.next();) { Value o_112083 = t270827.now();
if (((((less(get(o_112083, NM(370), SITE(177953)), Value(0.0), 1) && !truthy(get(o_112083, NM(780), SITE(177954)))) && less(get(o_112083, NM(81), SITE(177955)), Value(0.6), 0)) && less(get(o_112083, NM(81), SITE(177956)), Value((-1.3)), 1)) && ({ Value t270828 = get(o_112083, NM(103), SITE(177957)); less(t270828, get(T6_112078, NM(103), SITE(177958)), 1); }))) {
{
double d_112084 = ({ double t270831 = ({ Value t270829 = get(o_112083, NM(103), SITE(177959)); (num(t270829) - num(get(T6_112078, NM(103), SITE(177960)))); }); (t270831 - (num(({ Value t270830 = get(o_112083, NM(85), SITE(177961)); add(t270830, get(T6_112078, NM(85), SITE(177962))); })) / 2.0)); });
if (((d_112084 < 90.0) && (!truthy(r4_112081) || less(Value(d_112084), get(r4_112081, NM(550), SITE(177963)), 0)))) {
(void)(r4_112081 = made(SHAPE(2694), {Value(d_112084), get(o_112083, NM(296), SITE(177964))}));
}
}
}
}
return r4_112081;
}
// wish 164966
Value w19541(const Call& c) { (void)c;     Value D11_112085 = c[0]; Value side8_112086 = c[1]; Value over25_112087 = c[2]; Value hand7_112088 = c[3]; 
if (truthy(({ const bool t270840 = !truthy(D11_112085); t270840 ? Value(t270840) : get(D11_112085, NM(664), SITE(177978)); }))) {
return null;
}
if (truthy(({ const bool t270841 = less(side8_112086, Value(0.0), 0); !t270841 ? Value(t270841) : get(D11_112085, NM(639), SITE(177979)); }))) {
return Value(true);
}
if ((less(side8_112086, Value(0.0), 1) && !truthy(over25_112087))) {
{
if ((!truthy(get(D11_112085, NM(639), SITE(177980))) && (equal(get(get(D11_112085, NM(710), SITE(177981)), NM(777), SITE(177982)), TX(265)) || equal(get(get(D11_112085, NM(710), SITE(177983)), NM(777), SITE(177984)), TX(63))))) {
return Value(true);
}
if (truthy(({ const Value t270842 = get(D11_112085, NM(639), SITE(177985)); truthy(t270842) ? t270842 : hand7_112088; }))) {
return Value(false);
}
}
}
return null;
}
// function 165019
Value w19549(const Call& c) { (void)c;     Value q2_112120 = c[0]; 
return Value((equal(get(q2_112120, NM(83), SITE(178211)), TX(54)) || equal(get(q2_112120, NM(83), SITE(178212)), TX(55))));
}
// function 165021
Value w19554(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112092 = c.fn->held_()[0];  Value q2_112127 = c[0]; 
return Value(({ double t271041 = std::fabs((num(s2_112092) - num(get(q2_112127, NM(103), SITE(178223))))); less(Value(t271041), add(get(G.STOP_1480, NM(123), SITE(178224)), Value(5.0)), 2); }));
}
// step 165636
Value w19589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112339 = c[0]; const Value t271685 = c[1]; needObject(t271685); Value s2_112340 = get(t271685, NM(103), SITE(178827)); Value y_112341 = get(t271685, NM(8), SITE(178828)); Value v_112342 = get(t271685, NM(296), SITE(178829)); Value t271686 = get(t271685, NM(1175), SITE(178830)); if (t271686.undef()) t271686 = Value(0.0); Value slide4_112343 = t271686; Value t271687 = get(t271685, NM(4184), SITE(178831)); if (t271687.undef()) t271687 = Value(0.0); Value sick_112344 = t271687; Value t271688 = get(t271685, NM(1318), SITE(178832)); if (t271688.undef()) t271688 = Value(false); Value fire4_112345 = t271688; 
if (!less(dt_112339, Value(0.0), 1)) {
return undefined;
}
Value C7_112346 = get(self, NM(186), SITE(178833)); Value L5_112347 = get(self, NM(207), SITE(178834)); Value w_112348 = get(self, NM(4), SITE(178835));
if ((equal(get(self, NM(481), SITE(178836)), null) || (std::fabs((num(s2_112340) - num(get(self, NM(481), SITE(178837))))) > 4000.0))) {
{
(void)({ const Value t271689 = s2_112340; set(self, NM(481), t271689, SITE(178838)); t271689; });
(void)({ const Value t271690 = L5_112347; invoke(t271690, NM(530), SITE(178839), nullptr, uint32_t(0)); });
(void)({ const Value t271691 = s2_112340; set(element(get(self, NM(667), SITE(178840)), 1.0), NM(81), t271691, SITE(178841)); t271691; });
}
}
double x_112349 = (num(s2_112340) - num(get(self, NM(481), SITE(178842)))); double a2_112350 = std::fabs(num(v_112342));
(void)({ Value t271693 = get(w_112348, NM(124), SITE(178843)); ({ const double t271692 = (-num(y_112341)); set(t271693, NM(271), Value(t271692), SITE(178844)); t271692; }); });
(void)({ const Value t271694 = v_112342; set(L5_112347, NM(296), t271694, SITE(178845)); t271694; });
(void)({ const Value t271695 = add(Value(x_112349), get(C7_112346, NM(148), SITE(178846))); set(L5_112347, NM(321), t271695, SITE(178847)); t271695; });
(void)({ const double t271696 = x_112349; set(self, NM(7), Value(t271696), SITE(178848)); t271696; });
(void)({ const Value t271697 = y_112341; set(self, NM(8), t271697, SITE(178849)); t271697; });
(void)({ const double t271698 = x_112349; set(w_112348, NM(58), Value(t271698), SITE(178850)); t271698; });
(void)({ const double t271700 = (truthy(({ const Value t271699 = fire4_112345; truthy(t271699) ? t271699 : Value((less(sick_112344, Value(1.0), 3) && (a2_112350 < 3.0))); })) ? 0.97 : G.MOST20_5489); set(w_112348, NM(3), Value(t271700), SITE(178851)); t271700; });
if ((less(slide4_112343, Value(0.35), 1) && (a2_112350 > 6.0))) {
{ Value i_112351 = ({ const Value t271702 = L5_112347; ({ const Value t271703[] = {Value(0.0), Value(({ double t271705 = (46.0 * (num(slide4_112343) - 0.25)); (t271705 * num(({ const Value t271704[] = {Value((a2_112350 / 24.0))}; call(G.clamp4_264, undefined, t271704, uint32_t(1)); }))); })), dt_112339}; invoke(t271702, NM(669), SITE(178852), t271703, uint32_t(3)); }); });
for (; truthy(({ const double t271706 = num(i_112351); i_112351 = Value((t271706 - 1.0)); t271706; })); ) {
{
double n3_112352 = ({ const Value t271707 = self; const Value t271709 = get(t271707, NM(126), SITE(178853)); const double t271710 = (num(t271709) + 1.0); set(t271707, NM(126), Value(t271710), SITE(178854)); t271710; });
(void)({ const Value t271711 = L5_112347; ({ const Value t271712[] = {Value(0.0), Value((num(add(Value(x_112349), (less(({ const Value t271713[] = {Value(n3_112352)}; call(G.rand2_5488, undefined, t271713, uint32_t(1)); }), Value(0.45), 0) ? get(C7_112346, NM(149), SITE(178855)) : get(C7_112346, NM(148), SITE(178856))))) - 0.2)), Value(0.06), Value((num(v_112342) * (0.25 + (0.25 * num(({ const Value t271714[] = {Value((n3_112352 + 7.0))}; call(G.rand2_5488, undefined, t271714, uint32_t(1)); })))))), Value((0.2 + (0.4 * num(({ const Value t271715[] = {Value((n3_112352 + 9.0))}; call(G.rand2_5488, undefined, t271715, uint32_t(1)); }))))), Value((0.7 + (1.1 * num(({ const Value t271716[] = {Value((n3_112352 + 3.0))}; call(G.rand2_5488, undefined, t271716, uint32_t(1)); }))))), Value((0.35 + (0.6 * num(slide4_112343))))}; invoke(t271711, NM(1018), SITE(178857), t271712, uint32_t(7)); }); });
}
} }
}
if (truthy(({ const bool t271717 = less(sick_112344, Value(0.02), 1); t271717 ? Value(t271717) : fire4_112345; }))) {
{ Value i_112353 = ({ const Value t271719 = L5_112347; ({ const Value t271720[] = {Value(1.0), Value(({ double t271722 = (truthy(fire4_112345) ? 30.0 : (10.0 + (55.0 * num(sick_112344)))); (t271722 * num(({ const Value t271721[] = {Value((0.5 + (a2_112350 / 20.0))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t271721, uint32_t(3)); }))); })), dt_112339}; invoke(t271719, NM(669), SITE(178858), t271720, uint32_t(3)); }); });
for (; truthy(({ const double t271723 = num(i_112353); i_112353 = Value((t271723 - 1.0)); t271723; })); ) {
{
double n3_112354 = ({ const Value t271724 = self; const Value t271726 = get(t271724, NM(126), SITE(178859)); const double t271727 = (num(t271726) + 1.0); set(t271724, NM(126), Value(t271727), SITE(178860)); t271727; }); bool black2_112355 = (truthy(fire4_112345) ? less(({ const Value t271728[] = {Value(n3_112354)}; call(G.rand2_5488, undefined, t271728, uint32_t(1)); }), Value(0.8), 0) : ({ Value t271730 = ({ const Value t271729[] = {Value(n3_112354)}; call(G.rand2_5488, undefined, t271729, uint32_t(1)); }); less(t271730, Value((0.15 + (num(sick_112344) * 0.7))), 0); }));
(void)({ const Value t271731 = L5_112347; ({ const Value t271732[] = {Value((black2_112355 ? 2.0 : 3.0)), ({ Value t271734 = add(Value(x_112349), get(self, NM(2133), SITE(178861))); add(t271734, Value(((num(({ const Value t271733[] = {Value((n3_112354 + 5.0))}; call(G.rand2_5488, undefined, t271733, uint32_t(1)); })) - 0.5) * 0.5))); }), Value((num(get(C7_112346, NM(140), SITE(178862))) * 0.6)), Value((num(v_112342) * ((a2_112350 > 3.0) ? 0.93 : 0.0))), Value((1.9 + (1.5 * num(({ const Value t271735[] = {Value((n3_112354 + 2.0))}; call(G.rand2_5488, undefined, t271735, uint32_t(1)); }))))), Value((1.2 + ({ double t271737 = (1.2 * num(({ const Value t271736[] = {Value((n3_112354 + 4.0))}; call(G.rand2_5488, undefined, t271736, uint32_t(1)); }))); (t271737 * num(add(Value(0.5), sick_112344))); }))), Value(({ double t271738 = (0.5 + (0.55 * num(sick_112344))); (t271738 + (truthy(fire4_112345) ? 0.7 : 0.0)); }))}; invoke(t271731, NM(1018), SITE(178863), t271732, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t271739 = self; const Value t271741 = get(t271739, NM(2528), SITE(178864)); const Value t271742 = add(t271741, Value(({ double t271744 = ({ double t271743 = (truthy(fire4_112345) ? 1.0 : 0.0); (t271743 - num(get(self, NM(2528), SITE(178865)))); }); (t271744 * (1.0 - std::exp(((-num(dt_112339)) / 1.6)))); }))); set(t271739, NM(2528), t271742, SITE(178866)); t271742; });
(void)({ const Value t271745 = (less(get(self, NM(2528), SITE(178868)), Value(0.03), 0) ? Value(0.0) : get(self, NM(2528), SITE(178867))); set(w_112348, NM(1318), t271745, SITE(178869)); t271745; });
(void)({ const Value t271747 = (truthy(({ const bool t271746 = (less(slide4_112343, Value(0.35), 1) || less(sick_112344, Value(0.02), 1)); t271746 ? Value(t271746) : fire4_112345; })) ? Value(0.0) : add(get(self, NM(2334), SITE(178870)), dt_112339)); set(self, NM(2334), t271747, SITE(178871)); t271747; });
(void)({ const Value t271748 = L5_112347; ({ const Value t271749[] = {dt_112339}; invoke(t271748, NM(2728), SITE(178872), t271749, uint32_t(1)); }); });
return undefined;
}
// air 165699
Value w19593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112360 = c[0]; Value ours3_112361 = c[1]; 
Value P15_112362 = ({ const Value t271775 = self; Value t271774 = get(t271775, NM(876), SITE(178906)); if (!truthy(t271774)) { t271774 = construct(global(NM(679), SITE(178908)), nullptr, uint32_t(0)); set(t271775, NM(876), t271774, SITE(178907)); } t271774; }); Value out10_112363 = ({ const Value t271777 = self; Value t271776 = get(t271777, NM(1728), SITE(178909)); if (!truthy(t271776)) { t271776 = Value(array()); set(t271777, NM(1728), t271776, SITE(178910)); } t271776; });
(void)({ const double t271778 = 0.0; set(out10_112363, NM(82), Value(t271778), SITE(178911)); t271778; });

(void)f19594(TX(1083), get(ours3_112361, NM(83), SITE(178912)), TX(313), ours3_112361, P15_112362, dt_112360, out10_112363);
for (Walk t271779(get(self, NM(1508), SITE(178913))); t271779.next();) { Value o_112372 = t271779.now();
if (truthy(o_112372)) {
(void)({ Value t271782 = get(o_112372, NM(80), SITE(178914)); Value t271783 = get(o_112372, NM(152), SITE(178915)); Value t271784 = get(o_112372, NM(193), SITE(178916)); f19594(t271782, t271783, t271784, made(SHAPE(2702), {get(o_112372, NM(103), SITE(178917)), Value(({ Value t271780 = get(o_112372, NM(81), SITE(178918)); (num(t271780) * G.LANE_288); })), get(o_112372, NM(296), SITE(178919)), ({ const Value t271781 = get(o_112372, NM(1175), SITE(178920)); truthy(t271781) ? t271781 : Value(0.0); }), Value((less(get(o_112372, NM(2033), SITE(178922)), Value(30.0), 0) ? (1.0 - (num(get(o_112372, NM(2033), SITE(178921))) / 30.0)) : 0.0)), Value(equal(get(o_112372, NM(2359), SITE(178923)), TX(2934)))}), P15_112362, dt_112360, out10_112363); });
}
}
(void)({ const Value t271785 = out10_112363; set(get(self, NM(790), SITE(178924)), NM(756), t271785, SITE(178925)); t271785; });
return out10_112363;
}
// function 167801
Value w19791(const Call& c) { (void)c;   Box* L5_113253 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_113261 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_113262 = c[0]; Value i2_113263 = c[1]; 
if (({ Value t275336 = element(q3_113262, 2.0); less(t275336, element(({ Value t275335 = L5_113253->v; element(t275335, k_113261->v); }), 2.0), 3); })) {
(void)(k_113261->v = i2_113263);
}
return undefined;
}
// arrow 168317
Value w19834(const Call& c) { (void)c;     Value d_113482 = c[0]; 
return glue({TX(14777), (less(d_113482, Value(0.0), 0) ? TX(14778) : TX(14779)), TX(14780)});
}
// function 168395
Value w19851(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113518 = c[0]; 
if (truthy(get(self, NM(4013), SITE(183327)))) {
{
(void)({ const Value t275847 = e_113518; invoke(t275847, NM(3890), SITE(183328), nullptr, uint32_t(0)); });
(void)({ const Value t275848 = e_113518; invoke(t275848, NM(2562), SITE(183329), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 168523
Value w19870(const Call& c) { (void)c;     Value q2_113551 = c[0]; 
return Value(equal(element(q2_113551, 0.0), TX(2743)));
}
// rail4 168686
Value f19882(double y02_113644, double y12_113645, Value col_113646, Value x_113589, Value ZS_113611, double K2_113606, Value s2_113642, double hy2_113597, double high4_113602, double vx_113596, double eye5_113608, double bend4_113604) { 
(void)({ const Value t276240 = col_113646; set(x_113589, NM(27), t276240, SITE(183733)); t276240; });
(void)({ const Value t276241 = x_113589; invoke(t276241, NM(119), SITE(183734), nullptr, uint32_t(0)); });
{ double i_113647 = 0.0;
for (; ({ double t276243 = i_113647; less(Value(t276243), lengthOf(ZS_113611, SITE(183735)), 0); }); (i_113647 = (i_113647 + 1.0))) {
{
Value z_113648 = element(ZS_113611, i_113647); double q2_113649 = ({ double t276244 = f19879(z_113648, hy2_113597, high4_113602, K2_113606); (t276244 - ((y12_113645 * K2_113606) / num(z_113648))); });
if (truthy(i_113647)) { (void)({ const Value t276245 = x_113589; ({ const Value t276246[] = {Value(f19878((num(s2_113642) * 7.1), z_113648, vx_113596, eye5_113608, bend4_113604, K2_113606)), Value(q2_113649)}; invoke(t276245, NM(276), SITE(183736), t276246, uint32_t(2)); }); });
 } else { (void)({ const Value t276247 = x_113589; ({ const Value t276248[] = {Value(f19878((num(s2_113642) * 7.1), z_113648, vx_113596, eye5_113608, bend4_113604, K2_113606)), Value(q2_113649)}; invoke(t276247, NM(326), SITE(183737), t276248, uint32_t(2)); }); });
 }
}
} }
{ double i_113650 = (num(lengthOf(ZS_113611, SITE(183738))) - 1.0);
for (; (i_113650 >= 0.0); (i_113650 = (i_113650 - 1.0))) {
(void)({ const Value t276250 = x_113589; ({ const Value t276251[] = {Value(({ double t276252 = (num(s2_113642) * 7.1); f19878(t276252, element(ZS_113611, i_113650), vx_113596, eye5_113608, bend4_113604, K2_113606); })), Value(({ double t276253 = f19879(element(ZS_113611, i_113650), hy2_113597, high4_113602, K2_113606); (t276253 - ((y02_113644 * K2_113606) / num(element(ZS_113611, i_113650)))); }))}; invoke(t276250, NM(276), SITE(183739), t276251, uint32_t(2)); }); });
} }
(void)({ const Value t276254 = x_113589; invoke(t276254, NM(204), SITE(183740), nullptr, uint32_t(0)); });
return undefined;
}
// on14 169116
bool f19929(Value i_113826, Value p_113816) { Globals& G = *now_; 
return (({ Value t276749 = ({ const Value t276748 = ({ Value t276746; t276746 = ({ const Value t276747 = element(get(p_113816, NM(2678), SITE(184154)), i_113826); if (t276747.none()) goto L276745; get(t276747, NM(114), SITE(184155)); }); L276745: t276746; }); truthy(t276748) ? t276748 : Value(0.0); }); less(t276749, Value(G.ON2_5593), 1); }) || !!truthy(({ Value t276751; t276751 = ({ const Value t276752 = element(get(p_113816, NM(2678), SITE(184156)), i_113826); if (t276752.none()) goto L276750; get(t276752, NM(3024), SITE(184157)); }); L276750: t276751; })));
}
// report 170341
Value w20008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_114223 = c[0]; 
Value W9_114224 = get(self, NM(219), SITE(185662)); Value m3_114225 = get(self, NM(1062), SITE(185663)); Value X_114226 = get(self, NM(1556), SITE(185664));
(void)({ const Value t278160 = self; invoke(t278160, NM(1694), SITE(185665), nullptr, uint32_t(0)); });
Value O2_114227 = get(self, NM(3729), SITE(185666)); Value p_114228 = ({ const Value t278161 = O2_114227; ({ const Value t278162[] = {m3_114225}; invoke(t278161, NM(229), SITE(185667), t278162, uint32_t(1)); }); });
(void)({ const Value t278163 = add(p_114228, Value(1.0)); set(W9_114224, NM(1136), t278163, SITE(185668)); t278163; });
(void)({ const double t278166 = Jmax(0.0, ({ Value t278165 = ({ Value t278164 = get(X_114226, NM(486), SITE(185669)); add(t278164, get(X_114226, NM(85), SITE(185670))); }); (num(t278165) - num(get(m3_114225, NM(103), SITE(185671)))); })); set(W9_114224, NM(12), Value(t278166), SITE(185672)); t278166; });
(void)({ const Value t278167 = get(m3_114225, NM(2033), SITE(185673)); set(W9_114224, NM(2033), t278167, SITE(185674)); t278167; });
(void)({ const Value t278168 = get(m3_114225, NM(2254), SITE(185675)); set(W9_114224, NM(2254), t278168, SITE(185676)); t278168; });
(void)({ const Value t278169 = get(m3_114225, NM(143), SITE(185677)); set(W9_114224, NM(143), t278169, SITE(185678)); t278169; });
{
Value f3_114230 = get(W9_114224, NM(504), SITE(185679)); Value h4_114231 = get(m3_114225, NM(2033), SITE(185680));
(void)({ const double t278173 = (less(h4_114231, Value(60.0), 0) ? ({ double t278172 = ({ double t278170 = (std::sin((num(get(W9_114224, NM(174), SITE(185681))) * 0.5)) * 0.35); (t278170 * (1.0 - (num(h4_114231) / 60.0))); }); (t278172 + ({ double t278171 = (0.25 * (1.0 - (num(h4_114231) / 60.0))); (t278171 * (truthy(double(i32(num(get(self, NM(492), SITE(185682)))) & i32(1.0))) ? 1.0 : (-1.0))); })); }) : 0.0); set(f3_114230, NM(2057), Value(t278173), SITE(185683)); t278173; });
(void)({ const double t278174 = (less(h4_114231, Value(60.0), 0) ? (0.84 + ((0.16 * num(h4_114231)) / 60.0)) : 1.0); set(f3_114230, NM(13), Value(t278174), SITE(185684)); t278174; });
(void)({ const double t278176 = (less(h4_114231, Value(60.0), 0) ? ({ Value t278175 = get(self, NM(2070), SITE(185685)); (num(t278175) * num(get(f3_114230, NM(13), SITE(185686)))); }) : 999.0); set(f3_114230, NM(2011), Value(t278176), SITE(185687)); t278176; });
(void)({ const double t278177 = (less(h4_114231, Value(0.0), 2) ? 0.0 : (less(h4_114231, Value(30.0), 0) ? (0.5 + ((0.5 * num(h4_114231)) / 30.0)) : 1.0)); set(f3_114230, NM(449), Value(t278177), SITE(185688)); t278177; });
(void)({ const double t278178 = (less(h4_114231, Value(30.0), 0) ? (1.0 - (num(h4_114231) / 30.0)) : 0.0); set(f3_114230, NM(573), Value(t278178), SITE(185689)); t278178; });
(void)({ const bool t278179 = equal(get(m3_114225, NM(143), SITE(185690)), TX(2934)); set(f3_114230, NM(1318), Value(t278179), SITE(185691)); t278179; });
}

(void)({ const Value t278181 = (less(p_114228, Value(0.0), 1) ? ({ Value t278180 = element(O2_114227, (num(p_114228) - 1.0)); f20009(t278180, get(self, NM(60), SITE(185692)), true, m3_114225); }) : null); set(W9_114224, NM(682), t278181, SITE(185693)); t278181; });
(void)({ const Value t278183 = (less(p_114228, Value((num(lengthOf(O2_114227, SITE(185695))) - 1.0)), 0) ? ({ Value t278182 = element(O2_114227, add(p_114228, Value(1.0))); f20009(t278182, get(self, NM(129), SITE(185694)), false, m3_114225); }) : null); set(W9_114224, NM(1499), t278183, SITE(185696)); t278183; });
{ double i_114235 = 0.0;
for (; ({ double t278185 = i_114235; less(Value(t278185), lengthOf(get(self, NM(3900), SITE(185697)), SITE(185698)), 0); }); (i_114235 = (i_114235 + 1.0))) {
{
Value b_114236 = ({ Value t278186 = get(self, NM(3900), SITE(185699)); element(t278186, i_114235); }); Value f3_114237 = ({ Value t278187 = get(W9_114224, NM(1558), SITE(185700)); element(t278187, i_114235); });
(void)({ const Value t278188 = get(b_114236, NM(103), SITE(185701)); set(f3_114237, NM(103), t278188, SITE(185702)); t278188; });
(void)({ const Value t278189 = get(b_114236, NM(8), SITE(185703)); set(f3_114237, NM(8), t278189, SITE(185704)); t278189; });
(void)({ const Value t278190 = get(b_114236, NM(296), SITE(185705)); set(f3_114237, NM(296), t278190, SITE(185706)); t278190; });
(void)({ const Value t278191 = get(b_114236, NM(850), SITE(185707)); set(f3_114237, NM(850), t278191, SITE(185708)); t278191; });
(void)({ const Value t278192 = get(b_114236, NM(847), SITE(185709)); set(f3_114237, NM(847), t278192, SITE(185710)); t278192; });
(void)({ const Value t278193 = get(b_114236, NM(85), SITE(185711)); set(f3_114237, NM(85), t278193, SITE(185712)); t278193; });
(void)({ const Value t278194 = get(b_114236, NM(4), SITE(185713)); set(f3_114237, NM(4), t278194, SITE(185714)); t278194; });
(void)({ const Value t278195 = get(b_114236, NM(2033), SITE(185715)); set(f3_114237, NM(2033), t278195, SITE(185716)); t278195; });
(void)({ const Value t278196 = get(b_114236, NM(143), SITE(185717)); set(f3_114237, NM(143), t278196, SITE(185718)); t278196; });
(void)({ const Value t278199 = add(({ const Value t278197 = O2_114227; ({ const Value t278198[] = {b_114236}; invoke(t278197, NM(229), SITE(185719), t278198, uint32_t(1)); }); }), Value(1.0)); set(f3_114237, NM(1136), t278199, SITE(185720)); t278199; });
(void)({ const bool t278200 = !equal(get(b_114236, NM(502), SITE(185721)), null); set(f3_114237, NM(1072), Value(t278200), SITE(185722)); t278200; });
if (!truthy(get(b_114236, NM(1062), SITE(185723)))) {
{
(void)({ const Value t278201 = get(b_114236, NM(0), SITE(185724)); set(f3_114237, NM(0), t278201, SITE(185725)); t278201; });
(void)({ const Value t278202 = get(get(b_114236, NM(302), SITE(185726)), NM(38), SITE(185727)); set(f3_114237, NM(38), t278202, SITE(185728)); t278202; });
(void)({ const Value t278203 = get(b_114236, NM(2026), SITE(185729)); set(f3_114237, NM(2026), t278203, SITE(185730)); t278203; });
(void)({ const Value t278204 = get(b_114236, NM(392), SITE(185731)); set(f3_114237, NM(392), t278204, SITE(185732)); t278204; });
}
}
}
} }
if (truthy(({ const bool t278208 = equal(get(W9_114224, NM(1912), SITE(185733)), TX(2896)); !t278208 ? Value(t278208) : ({ const bool t278207 = !equal(get(m3_114225, NM(502), SITE(185734)), null); t278207 ? Value(t278207) : ({ const Value t278206 = get(m3_114225, NM(143), SITE(185735)); !truthy(t278206) ? t278206 : Value((less(get(m3_114225, NM(296), SITE(185736)), Value(1.0), 0) || (({ Value t278205 = get(W9_114224, NM(174), SITE(185737)); (num(t278205) - num(get(m3_114225, NM(3750), SITE(185738)))); }) > 12.0))); }); }); }))) {
{
(void)({ const Value t278209 = TX(2895); set(W9_114224, NM(1912), t278209, SITE(185739)); t278209; });
(void)({ const Value t278211 = ({ const Value t278210 = self; invoke(t278210, NM(2071), SITE(185740), nullptr, uint32_t(0)); }); set(W9_114224, NM(2071), t278211, SITE(185741)); t278211; });
}
} else {
if (truthy(({ const Value t278212 = get(W9_114224, NM(2071), SITE(185742)); !truthy(t278212) ? t278212 : Value(!truthy(get(get(W9_114224, NM(2071), SITE(185743)), NM(2364), SITE(185744)))); }))) {
{
Value r4_114238 = ({ const Value t278213 = self; invoke(t278213, NM(2071), SITE(185745), nullptr, uint32_t(0)); });
if (truthy(({ const Value t278216 = get(r4_114238, NM(2364), SITE(185746)); truthy(t278216) ? t278216 : Value((Jmod(num(({ const Value t278215 = add(({ const Value t278214 = get(self, NM(4297), SITE(185747)); truthy(t278214) ? t278214 : Value(0.0); }), Value(1.0)); set(self, NM(4297), t278215, SITE(185748)); t278215; })), 30.0) == 0.0)); }))) {
(void)({ const Value t278217 = r4_114238; set(W9_114224, NM(2071), t278217, SITE(185749)); t278217; });
}
}
}
}
return undefined;
}
// act 171215
Value w20097(const Call& c) { (void)c;     Value x_114341 = c[0]; 
(void)({ const double t278311 = 1.0; set(get(x_114341, NM(116), SITE(185909)), NM(702), Value(t278311), SITE(185910)); t278311; });
return undefined;
}
// then 171377
Value w20146(const Call& c) { (void)c;     Value x_114385 = c[0]; Value k_114386 = c[1]; 
return (equal(k_114386, TX(14026)) ? listed({listed({TX(2649), TX(15387), TX(117)})}) : listed({listed({TX(2649), TX(15388), TX(15389)})}));
}
// log 171426
Value w20164(const Call& c) { (void)c;     Value x_114400 = c[0]; Value k_114401 = c[1]; 
return (equal(k_114401, TX(3230)) ? TX(15419) : TX(15420));
}
// ask 171436
Value w20169(const Call& c) { (void)c;      
return listed({TX(15426), listed({listed({TX(15427), TX(15428), TX(15429)}), listed({TX(3555), TX(15430), TX(15160)})})});
}
// function 171860
Value w20285(const Call& c) { Globals& G = *now_; (void)c;     Value x_114520 = c[0]; 
return ({ const Value t278449[] = {x_114520}; call(G.know_5665, undefined, t278449, uint32_t(1)); });
}
// clamp39 172150
Value w20321(const Call& c) { (void)c;     Value x_114559 = c[0]; Value t278490 = c[1]; if (t278490.undef()) t278490 = Value(0.0); Value a2_114560 = t278490; Value t278491 = c[2]; if (t278491.undef()) t278491 = Value(1.0); Value b_114561 = t278491; 
return (less(x_114559, a2_114560, 0) ? a2_114560 : (less(x_114559, b_114561, 1) ? b_114561 : x_114559));
}
// by2 172493
Value w20351(const Call& c) { Globals& G = *now_; (void)c;     Value i_114622 = c[0]; Value bike3_114623 = c[1]; Value other2_114624 = c[2]; 
return (truthy(({ const Value t278557[] = {i_114622}; call(G.bikey_5730, undefined, t278557, uint32_t(1)); })) ? bike3_114623 : other2_114624);
}
// function 172895
Value w20457(const Call& c) { (void)c;     Value q2_114822 = c[0]; 
return get(q2_114822, NM(781), SITE(186522));
}
// text 173314
Value w20517(const Call& c) { (void)c;      
return TX(15956);
}
// title 173320
Value w20528(const Call& c) { (void)c;      
return TX(15966);
}
// scenelater 173903
Value w20650(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115148 = c[0]; Value id_115149 = c[1]; 
(void)({ const Value t279916[] = {s2_115148}; call(G.free2_5893, undefined, t279916, uint32_t(1)); });
if (truthy(get(s2_115148, NM(2196), SITE(187239)))) {
(void)({ const Value t279917 = id_115149; set(get(s2_115148, NM(2196), SITE(187240)), NM(2161), t279917, SITE(187241)); t279917; });
}
return undefined;
}
// function 174041
Value w20660(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115150 = c.fn->held_()[0];  Value c3_115175 = c[0]; 
return ({ const Value t280180 = ({ const Value t280179 = ({ const Value t280177[] = {s2_115150, c3_115175}; call(G.fit2_5884, undefined, t280177, uint32_t(2)); }); !truthy(t280179) ? t280179 : Value(equal(get(({ Value t280178 = G.CARS6_5716; element(t280178, get(c3_115175, NM(495), SITE(187449))); }), NM(83), SITE(187450)), TX(2743))); }); !truthy(t280180) ? t280180 : Value(less(get(get(c3_115175, NM(1844), SITE(187451)), NM(12), SITE(187452)), Value(20.0), 1)); });
}
// guestFor 174380
Value w20715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115293 = c[0]; 
Value l_115294 = ({ Arr* t280456 = array(4); t280456->push(Value(23.0)); t280456->push(Value(5.0)); t280456->push(Value(8.0)); spread(t280456, ({ const Value t280460 = ({ Arr* t280457 = array(2); spread(t280457, ({ const Value t280458 = G.GROUPC_5920; ({ const Value t280459[] = {Value(1.0)}; invoke(t280458, NM(74), SITE(187705), t280459, uint32_t(1)); }); })); t280457->push(Value(44.0)); Value{t280457}; }); ({ const Value t280461[] = {Value(function(w20716, "", 1, {}, 2))}; invoke(t280460, NM(70), SITE(187706), t280461, uint32_t(1)); }); })); Value{t280456}; });
return ({ const Value t280465 = element(l_115294, double(i32(({ Value t280464 = ({ Value t280463 = ({ Value t280462 = get(s2_115293, NM(492), SITE(187707)); add(t280462, Value((num(get(s2_115293, NM(678), SITE(187708))) * 2.0))); }); add(t280463, Value((less(get(s2_115293, NM(2120), SITE(187709)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t280464), num(lengthOf(l_115294, SITE(187710)))); })) | i32(0.0))); !t280465.none() ? t280465 : Value(23.0); });
}
// gain 174551
Value w20725(const Call& c) { (void)c;     Value s2_115313 = c[0]; Value e_115314 = c[1]; Value id_115315 = c[2]; Value p_115316 = c[3]; 
Value l_115317 = ({ Value t280507; t280507 = ({ const Value t280509 = ({ Value t280508 = get(s2_115313, NM(2273), SITE(187745)); element(t280508, get(e_115314, NM(2294), SITE(187746))); }); if (t280509.none()) goto L280506; element(t280509, id_115315); }); L280506: t280507; }); double k_115318 = (std::ceil((num(get(s2_115313, NM(2120), SITE(187747))) / 2.0)) - 1.0);
if (truthy(l_115317)) {
(void)({ const Value t280511 = add(({ const Value t280510 = element(l_115317, k_115318); truthy(t280510) ? t280510 : Value(0.0); }), p_115316); put(l_115317, Value(k_115318), t280511); t280511; });
}
return undefined;
}
// pits 175466
Value w20793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115464 = c[0]; 
Value e_115465 = get(s2_115464, NM(2239), SITE(188295)); Value c2_115466 = ({ const Value t280970[] = {s2_115464}; call(G.carOf2_5916, undefined, t280970, uint32_t(1)); }); Value g_115467 = Value(array()); Value l_115468 = ({ const Value t280971[] = {({ const Value t280972 = c2_115466; truthy(t280972) ? t280972 : made(SHAPE(983), {Value(array())}); }), get(e_115465, NM(1450), SITE(188296)), ({ const Value t280973[] = {e_115465}; call(G.groundOf_5806, undefined, t280973, uint32_t(1)); })}; call(G.lastRuns_5812, undefined, t280971, uint32_t(3)); }); Value facts_115469 = listed({listed({(truthy(get(e_115465, NM(1168), SITE(188297))) ? TX(16357) : TX(16358)), (truthy(get(e_115465, NM(1168), SITE(188303))) ? glue({Value(Jmax(1.0, num(get(e_115465, NM(15), SITE(188298))))), TX(2936), get(e_115465, NM(1168), SITE(188299))}) : (equal(get(e_115465, NM(83), SITE(188302)), TX(3550)) ? glue({get(e_115465, NM(293), SITE(188300)), TX(16359)}) : glue({get(e_115465, NM(2325), SITE(188301)), TX(16359)})))}), listed({TX(3963), ({ const Value t280974[] = {get(s2_115464, NM(2105), SITE(188304))}; call(G.money_5705, undefined, t280974, uint32_t(1)); })})});
if (truthy(c2_115466)) {
(void)({ const Value t280975 = facts_115469; ({ const Value t280976[] = {listed({TX(2813), ({ const Value t280977[] = {get(c2_115466, NM(2000), SITE(188305))}; call(G.cond_5961, undefined, t280977, uint32_t(1)); })}), listed({TX(2846), add(Value(Jround(num(get(get(c2_115466, NM(1844), SITE(188306)), NM(12), SITE(188307))))), TX(5111))})}; invoke(t280975, NM(2), SITE(188308), t280976, uint32_t(2)); }); });
}
if (equal(get(e_115465, NM(1912), SITE(188309)), TX(3305))) {
return made(SHAPE(2855), {TX(3636), TX(16360), ({ const Value t280981 = glue({get(e_115465, NM(2360), SITE(188310)), TX(67), ({ const Value t280979 = ({ const Value t280978 = get(e_115465, NM(1883), SITE(188311)); truthy(t280978) ? t280978 : Value(array()); }); ({ const Value t280980[] = {TX(67)}; invoke(t280979, NM(17), SITE(188312), t280980, uint32_t(1)); }); })}); invoke(t280981, NM(328), SITE(188313), nullptr, uint32_t(0)); }), ({ Arr* t280982 = array(2); spread(t280982, ({ const Value t280983[] = {e_115465}; call(G.ran2_5959, undefined, t280983, uint32_t(1)); })); spread(t280982, facts_115469); Value{t280982}; }), listed({made(SHAPE(845), {TX(2), listed({({ const Value t280984[] = {TX(16361), listed({TX(5218)}), made(SHAPE(2856), {Value(true), ({ const Value t280985[] = {s2_115464, e_115465}; call(G.roundPay_5940, undefined, t280985, uint32_t(2)); })})}; call(G.ch_5962, undefined, t280984, uint32_t(3)); }), ({ const Value t280986[] = {TX(16362), listed({TX(3334)}), ({ Obj* t280987 = object(2); copyInto(t280987, ({ const Value t280988[] = {s2_115464}; call(G.homeSum_5939, undefined, t280988, uint32_t(1)); })); t280987->put(NM(742), TX(16363)); Value{t280987}; })}; call(G.ch_5962, undefined, t280986, uint32_t(3)); })})})})});
}
if ((equal(get(e_115465, NM(1912), SITE(188314)), TX(3304)) || equal(get(e_115465, NM(1912), SITE(188315)), TX(2895)))) {
return made(SHAPE(2855), {TX(3636), (truthy(get(e_115465, NM(2250), SITE(188321))) ? (equal(get(e_115465, NM(83), SITE(188316)), TX(3550)) ? TX(16364) : TX(16365)) : (equal(get(e_115465, NM(83), SITE(188320)), TX(3550)) ? TX(16366) : (equal(get(e_115465, NM(1912), SITE(188319)), TX(2895)) ? TX(16367) : (truthy(({ const Value t280989 = listed({TX(3553), TX(767)}); ({ const Value t280990[] = {get(e_115465, NM(83), SITE(188317))}; invoke(t280989, NM(443), SITE(188318), t280990, uint32_t(1)); }); })) ? TX(16368) : TX(2918))))), ({ const Value t280995 = glue({({ const Value t280991 = get(e_115465, NM(2360), SITE(188322)); truthy(t280991) ? t280991 : TX(2); }), TX(67), ({ const Value t280993 = ({ const Value t280992 = get(e_115465, NM(1883), SITE(188323)); truthy(t280992) ? t280992 : Value(array()); }); ({ const Value t280994[] = {TX(67)}; invoke(t280993, NM(17), SITE(188324), t280994, uint32_t(1)); }); })}); invoke(t280995, NM(328), SITE(188325), nullptr, uint32_t(0)); }), ({ Arr* t280996 = array(2); spread(t280996, ({ const Value t280997[] = {e_115465}; call(G.ran2_5959, undefined, t280997, uint32_t(1)); })); spread(t280996, facts_115469); Value{t280996}; }), listed({made(SHAPE(845), {TX(2), ({ Arr* t280998 = array(2); spread(t280998, (truthy(get(e_115465, NM(2361), SITE(188329))) ? listed({({ const Value t280999[] = {TX(16369), listed({TX(16370)}), made(SHAPE(2857), {get(e_115465, NM(2326), SITE(188326)), Value(({ Value t281000 = get(s2_115464, NM(2105), SITE(188327)); less(t281000, get(e_115465, NM(2326), SITE(188328)), 3); })), TX(16371)})}; call(G.ch_5962, undefined, t280999, uint32_t(3)); })}) : Value(array()))); t280998->push(({ const Value t281001[] = {TX(16372), listed({TX(3334)}), ({ Obj* t281002 = object(2); copyInto(t281002, ({ const Value t281003[] = {s2_115464}; call(G.homeSum_5939, undefined, t281003, uint32_t(1)); })); t281002->put(NM(2175), Value((!truthy(get(e_115465, NM(2361), SITE(188330))) || ({ Value t281004 = get(s2_115464, NM(2105), SITE(188331)); less(t281004, get(e_115465, NM(2326), SITE(188332)), 0); })))); Value{t281002}; })}; call(G.ch_5962, undefined, t281001, uint32_t(3)); })); Value{t280998}; })})})});
}
if (truthy(({ const Value t281005 = get(e_115465, NM(2332), SITE(188333)); !truthy(t281005) ? t281005 : get(e_115465, NM(2195), SITE(188334)); }))) {
{
Value p_115472 = (truthy(get(e_115465, NM(2034), SITE(188336))) ? null : ({ const Value t281006[] = {s2_115464, get(e_115465, NM(2332), SITE(188335))}; call(G.person5_5824, undefined, t281006, uint32_t(2)); })); Value r4_115473 = ({ Value t281007 = G.RIVALS_5769; element(t281007, get(e_115465, NM(2332), SITE(188337))); }); Value m3_115474 = ({ Value t281008 = get(s2_115464, NM(2165), SITE(188338)); element(t281008, get(e_115465, NM(2332), SITE(188339))); });
(void)({ const Value t281009 = g_115467; ({ const Value t281010[] = {made(SHAPE(2858), {get(get(e_115465, NM(2195), SITE(188340)), NM(495), SITE(188341)), (truthy(get(e_115465, NM(2034), SITE(188344))) ? ({ const Value t281011[] = {get(e_115465, NM(2034), SITE(188342))}; call(G.carName_5722, undefined, t281011, uint32_t(1)); }) : ({ const Value t281012[] = {s2_115464, get(e_115465, NM(2332), SITE(188343))}; call(G.nameOf2_5825, undefined, t281012, uint32_t(2)); })), (truthy(get(e_115465, NM(2034), SITE(188349))) ? ({ const Value t281013[] = {get(e_115465, NM(2034), SITE(188345))}; call(G.carName_5722, undefined, t281013, uint32_t(1)); }) : glue({({ const Value t281014[] = {s2_115464, get(e_115465, NM(2332), SITE(188346))}; call(G.nameOf2_5825, undefined, t281014, uint32_t(2)); }), TX(2834), ({ const Value t281015[] = {get(get(e_115465, NM(2195), SITE(188347)), NM(495), SITE(188348))}; call(G.carName_5722, undefined, t281015, uint32_t(1)); })})), ({ const Value t281028 = glue({(truthy(r4_115473) ? add(get(r4_115473, NM(49), SITE(188350)), TX(67)) : TX(2)), (truthy(get(e_115465, NM(2289), SITE(188354))) ? glue({(truthy(get(e_115465, NM(211), SITE(188351))) ? TX(16373) : TX(16374)), TX(67), ({ const Value t281016[] = {get(get(e_115465, NM(2195), SITE(188352)), NM(2290), SITE(188353))}; call(G.sec5_5707, undefined, t281016, uint32_t(1)); }), TX(3037)}) : glue({TX(16375), ({ const Value t281017[] = {f5890(s2_115464, e_115465)}; call(G.sec5_5707, undefined, t281017, uint32_t(1)); }), TX(3037)})), (truthy(({ const Value t281019 = m3_115474; !truthy(t281019) ? t281019 : ({ Value t281018 = get(m3_115474, NM(4), SITE(188358)); add(t281018, get(m3_115474, NM(117), SITE(188359))); }); })) ? glue({TX(14360), get(m3_115474, NM(117), SITE(188355)), TX(2834), (equal(get(r4_115473, NM(4309), SITE(188356)), TX(250)) ? TX(15912) : TX(15913)), TX(67), get(m3_115474, NM(4), SITE(188357)), TX(3037)}) : TX(2)), (truthy(({ const Value t281026 = ({ Value t281024; t281024 = ({ const Value t281025 = m3_115474; if (t281025.none()) goto L281023; get(t281025, NM(2284), SITE(188361)); }); L281023: t281024; }); !truthy(t281026) ? t281026 : get(e_115465, NM(2289), SITE(188362)); })) ? glue({({ const Value t281020[] = {({ const Value t281021[] = {r4_115473}; call(G.he_5777, undefined, t281021, uint32_t(1)); })}; call(G.cap3_5779, undefined, t281020, uint32_t(1)); }), TX(16376), ({ const Value t281022[] = {r4_115473}; call(G.he_5777, undefined, t281022, uint32_t(1)); }), TX(16377), (less(get(r4_115473, NM(211), SITE(188360)), Value(0.04), 1) ? TX(2575) : TX(16378)), TX(2883)}) : TX(2)), ({ const Value t281027 = get(e_115465, NM(2342), SITE(188363)); truthy(t281027) ? t281027 : TX(2); })}); invoke(t281028, NM(328), SITE(188364), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t281009, NM(2), SITE(188365), t281010, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t281032 = ({ const Value t281030 = ({ const Value t281029 = c2_115466; !truthy(t281029) ? t281029 : Value(!truthy(get(c2_115466, NM(2166), SITE(188366)))); }); !truthy(t281030) ? t281030 : Value(!truthy(get(e_115465, NM(233), SITE(188367)))); }); !truthy(t281032) ? t281032 : ({ const Value t281031 = get(get(c2_115466, NM(798), SITE(188368)), NM(2288), SITE(188369)); truthy(t281031) ? t281031 : get(get(c2_115466, NM(798), SITE(188370)), NM(2054), SITE(188371)); }); }))) {
(void)({ const Value t281033 = g_115467; ({ const Value t281034[] = {made(SHAPE(2859), {TX(16379), TX(2), ({ const Value t281035[] = {c2_115466}; call(G.tuneLimits_5931, undefined, t281035, uint32_t(1)); }), ({ const Value t281036[] = {s2_115464, c2_115466}; call(G.dials_5945, undefined, t281036, uint32_t(2)); })})}; invoke(t281033, NM(2), SITE(188372), t281034, uint32_t(1)); }); });
}
if (less(get(e_115465, NM(2325), SITE(188373)), Value(0.0), 1)) {
(void)({ const Value t281037 = g_115467; ({ const Value t281038[] = {made(SHAPE(848), {(equal(get(e_115465, NM(83), SITE(188374)), TX(3552)) ? TX(16380) : TX(16381)), ({ const Value t281051 = ({ const bool t281044 = equal(({ Value t281040; t281040 = ({ const Value t281043 = ({ const Value t281041 = get(e_115465, NM(2088), SITE(188375)); ({ const Value t281042[] = {Value((-1.0))}; invoke(t281041, NM(81), SITE(188376), t281042, uint32_t(1)); }); }); if (t281043.none()) goto L281039; get(t281043, NM(1221), SITE(188377)); }); L281039: t281040; }), TX(3655)); !t281044 ? Value(t281044) : get(e_115465, NM(2360), SITE(188378)); }); truthy(t281051) ? t281051 : (truthy(lengthOf(l_115468, SITE(188382))) ? glue({TX(16382), ({ const Value t281047 = ({ const Value t281045 = l_115468; ({ const Value t281046[] = {Value(function(w20794, "", 1, {}, 2))}; invoke(t281045, NM(16), SITE(188379), t281046, uint32_t(1)); }); }); ({ const Value t281048[] = {TX(2834)}; invoke(t281047, NM(17), SITE(188380), t281048, uint32_t(1)); }); }), TX(2883)}) : ({ const Value t281049[] = {c2_115466, get(e_115465, NM(1450), SITE(188381)), ({ const Value t281050[] = {e_115465}; call(G.groundOf_5806, undefined, t281050, uint32_t(1)); })}; call(G.noRuns_5816, undefined, t281049, uint32_t(3)); })); }), listed({({ const Value t281052[] = {(equal(get(e_115465, NM(83), SITE(188383)), TX(3552)) ? TX(16383) : TX(16384)), listed({TX(3655)}), made(SHAPE(2846), {glue({get(e_115465, NM(2325), SITE(188384)), TX(16385)}), Value((equal(get(e_115465, NM(83), SITE(188385)), TX(3552)) || !truthy(lengthOf(l_115468, SITE(188386)))))})}; call(G.ch_5962, undefined, t281052, uint32_t(3)); })})})}; invoke(t281037, NM(2), SITE(188387), t281038, uint32_t(1)); }); });
}
Value byEar_115470 = ({ const Value t281057 = get(e_115465, NM(1437), SITE(188388)); !truthy(t281057) ? t281057 : Value(less(({ const Value t281056 = ({ Value t281054; t281054 = ({ const Value t281055 = c2_115466; if (t281055.none()) goto L281053; get(t281055, NM(2185), SITE(188389)); }); L281053: t281054; }); truthy(t281056) ? t281056 : Value(0.0); }), Value(45.0), 3)); }); Value look7_115471 = ({ const Value t281058[] = {TX(16386), listed({TX(16387), TX(2582)}), made(SHAPE(850), {glue({(less(({ const Value t281062 = ({ Value t281060; t281060 = ({ const Value t281061 = c2_115466; if (t281061.none()) goto L281059; get(t281061, NM(2185), SITE(188390)); }); L281059: t281060; }); truthy(t281062) ? t281062 : Value(0.0); }), Value(70.0), 3) ? TX(16388) : TX(16389)), TX(16390)})})}; call(G.ch_5962, undefined, t281058, uint32_t(3)); });
if (truthy(({ const Value t281063 = byEar_115470; !truthy(t281063) ? t281063 : Value(!truthy(get(e_115465, NM(2059), SITE(188391)))); }))) {
(void)({ const Value t281064 = g_115467; ({ const Value t281065[] = {made(SHAPE(848), {TX(16391), TX(16392), listed({look7_115471})})}; invoke(t281064, NM(2), SITE(188392), t281065, uint32_t(1)); }); });
}
if (truthy(({ const Value t281066 = get(e_115465, NM(1437), SITE(188393)); !truthy(t281066) ? t281066 : Value(!truthy(get(e_115465, NM(2122), SITE(188394)))); }))) {
(void)({ const Value t281067 = g_115467; ({ const Value t281068[] = {made(SHAPE(848), {TX(16393), TX(16394), ({ Arr* t281069 = array(4); t281069->push(({ const Value t281070[] = {TX(16395), listed({TX(16387), TX(16195)}), made(SHAPE(850), {TX(16396)})}; call(G.ch_5962, undefined, t281070, uint32_t(3)); })); spread(t281069, (truthy(byEar_115470) ? Value(array()) : listed({look7_115471}))); t281069->push(({ const Value t281071[] = {TX(16397), listed({TX(16387), TX(5386)}), made(SHAPE(850), {TX(16398)})}; call(G.ch_5962, undefined, t281071, uint32_t(3)); })); t281069->push(({ const Value t281072[] = {glue({TX(16399), ({ const Value t281073[] = {({ const Value t281074[] = {s2_115464, get(e_115465, NM(2332), SITE(188395))}; call(G.nameOf2_5825, undefined, t281074, uint32_t(2)); })}; call(G.short_5865, undefined, t281073, uint32_t(1)); })}), listed({TX(16387), TX(14035)}), made(SHAPE(850), {TX(16400)})}; call(G.ch_5962, undefined, t281072, uint32_t(3)); })); Value{t281069}; })})}; invoke(t281067, NM(2), SITE(188396), t281068, uint32_t(1)); }); });
}
if (equal(get(e_115465, NM(83), SITE(188397)), TX(3550))) {
(void)({ const Value t281075 = g_115467; ({ const Value t281076[] = {made(SHAPE(848), {TX(16401), (truthy(({ const Value t281079 = regex(TX(16403), ""); ({ const Value t281080[] = {get(e_115465, NM(2360), SITE(188401))}; invoke(t281079, NM(72), SITE(188402), t281080, uint32_t(1)); }); })) ? get(e_115465, NM(2360), SITE(188398)) : glue({({ const Value t281077[] = {get(e_115465, NM(986), SITE(188399)), Value(3.0)}; call(G.sec5_5707, undefined, t281077, uint32_t(2)); }), TX(3037), ({ const Value t281078 = get(e_115465, NM(2360), SITE(188400)); truthy(t281078) ? t281078 : TX(16402); })})), listed({({ const Value t281081[] = {TX(14636), listed({TX(2355)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5962, undefined, t281081, uint32_t(3)); })})})}; invoke(t281075, NM(2), SITE(188403), t281076, uint32_t(1)); }); });
} else {
if (!equal(get(e_115465, NM(83), SITE(188404)), TX(3552))) {
{
if (truthy(get(e_115465, NM(211), SITE(188405)))) {
(void)({ const Value t281082 = g_115467; ({ const Value t281083[] = {made(SHAPE(848), {TX(14356), (truthy(({ const Value t281091 = lengthOf(l_115468, SITE(188420)); truthy(t281091) ? t281091 : Value(!truthy(get(e_115465, NM(2325), SITE(188421)))); })) ? glue({(truthy(lengthOf(l_115468, SITE(188408))) ? glue({TX(16404), ({ const Value t281084[] = {get(e_115465, NM(2290), SITE(188406))}; call(G.sec5_5707, undefined, t281084, uint32_t(1)); }), TX(16405)}) : glue({TX(16406), ({ const Value t281085[] = {get(e_115465, NM(2290), SITE(188407))}; call(G.sec5_5707, undefined, t281085, uint32_t(1)); }), TX(16405)})), TX(67), ({ const Value t281086[] = {get(get(e_115465, NM(2195), SITE(188409)), NM(2290), SITE(188410))}; call(G.sec5_5707, undefined, t281086, uint32_t(1)); }), TX(3037), (({ Value t281090 = get(e_115465, NM(2290), SITE(188417)); equal(t281090, get(get(e_115465, NM(2195), SITE(188418)), NM(2290), SITE(188419))); }) ? TX(16407) : glue({(({ Value t281087 = get(e_115465, NM(2290), SITE(188411)); less(t281087, get(get(e_115465, NM(2195), SITE(188412)), NM(2290), SITE(188413)), 1); }) ? TX(16408) : TX(16409)), TX(67), ({ const Value t281088[] = {Value(std::fabs(({ Value t281089 = get(e_115465, NM(2290), SITE(188414)); (num(t281089) - num(get(get(e_115465, NM(2195), SITE(188415)), NM(2290), SITE(188416)))); })))}; call(G.sec5_5707, undefined, t281088, uint32_t(1)); }), TX(16410)}))}) : TX(16411)), listed({({ const Value t281092[] = {TX(16412), listed({TX(2355)}), made(SHAPE(901), {Value((!!truthy(lengthOf(l_115468, SITE(188422))) || !truthy(get(e_115465, NM(2325), SITE(188423)))))})}; call(G.ch_5962, undefined, t281092, uint32_t(3)); })})})}; invoke(t281082, NM(2), SITE(188424), t281083, uint32_t(1)); }); });
} else {
if (truthy(get(e_115465, NM(2289), SITE(188425)))) {
{
Value x_115476 = ({ const Value t281093[] = {c2_115466, get(e_115465, NM(1450), SITE(188426)), ({ const Value t281094[] = {e_115465}; call(G.groundOf_5806, undefined, t281094, uint32_t(1)); })}; call(G.expected_5813, undefined, t281093, uint32_t(3)); }); double sp_115477 = (less(lengthOf(l_115468, SITE(188429)), Value(2.0), 1) ? std::sqrt(({ Value t281098 = ({ const Value t281095[] = {({ const Value t281096 = l_115468; ({ const Value t281097[] = {Value(function(w20795, "", 1, {l_115468}, 2))}; invoke(t281096, NM(16), SITE(188427), t281097, uint32_t(1)); }); })}; call(G.sum3_5704, undefined, t281095, uint32_t(1)); }); (num(t281098) / num(lengthOf(l_115468, SITE(188428)))); })) : 0.06);
(void)({ const Value t281099 = g_115467; ({ const Value t281100[] = {made(SHAPE(2860), {glue({TX(16413), ({ const Value t281101[] = {({ Value t281103; t281103 = ({ const Value t281104 = c2_115466; if (t281104.none()) goto L281102; get(t281104, NM(495), SITE(188430)); }); L281102: t281103; })}; call(G.marked_5732, undefined, t281101, uint32_t(1)); })}), ({ const Value t281105[] = {({ Value t281107; t281107 = ({ const Value t281108 = c2_115466; if (t281108.none()) goto L281106; get(t281108, NM(495), SITE(188431)); }); L281106: t281107; })}; call(G.marked_5732, undefined, t281105, uint32_t(1)); }), ({ const Value t281121 = glue({(truthy(lengthOf(l_115468, SITE(188441))) ? glue({TX(16414), (less(lengthOf(l_115468, SITE(188432)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2952), ({ const Value t281111 = ({ const Value t281109 = l_115468; ({ const Value t281110[] = {Value(function(w20797, "", 1, {}, 2))}; invoke(t281109, NM(16), SITE(188433), t281110, uint32_t(1)); }); }); ({ const Value t281112[] = {TX(2834)}; invoke(t281111, NM(17), SITE(188434), t281112, uint32_t(1)); }); }), TX(2883)}) : ((less(get(e_115465, NM(2325), SITE(188436)), Value(0.0), 1) && !truthy(({ const bool t281120 = equal(({ Value t281116; t281116 = ({ const Value t281119 = ({ const Value t281117 = get(e_115465, NM(2088), SITE(188437)); ({ const Value t281118[] = {Value((-1.0))}; invoke(t281117, NM(81), SITE(188438), t281118, uint32_t(1)); }); }); if (t281119.none()) goto L281115; get(t281119, NM(1221), SITE(188439)); }); L281115: t281116; }), TX(3655)); !t281120 ? Value(t281120) : get(e_115465, NM(2360), SITE(188440)); }))) ? TX(2) : ({ const Value t281113[] = {c2_115466, get(e_115465, NM(1450), SITE(188435)), ({ const Value t281114[] = {e_115465}; call(G.groundOf_5806, undefined, t281114, uint32_t(1)); })}; call(G.noRuns_5816, undefined, t281113, uint32_t(3)); }))), TX(16415)}); invoke(t281121, NM(328), SITE(188442), nullptr, uint32_t(0)); }), made(SHAPE(2861), {get(e_115465, NM(2290), SITE(188443)), Value(0.01)}), listed({f20796(Value((num(x_115476) - (sp_115477 * 0.8))), TX(16416), TX(16417), e_115465), ({ Obj* t281122 = object(2); copyInto(t281122, f20796(x_115476, TX(16418), ({ Value t281125 = made(SHAPE(2848), {TX(16419), TX(16420), TX(16421), TX(16422)}); element(t281125, ({ const Value t281123[] = {c2_115466, get(e_115465, NM(1450), SITE(188444)), ({ const Value t281124[] = {e_115465}; call(G.groundOf_5806, undefined, t281124, uint32_t(1)); })}; call(G.basis_5815, undefined, t281123, uint32_t(3)); })); }), e_115465)); t281122->put(NM(2175), Value(true)); Value{t281122}; }), f20796(add(x_115476, Value((sp_115477 * 1.2))), TX(16423), TX(16424), e_115465)})})}; invoke(t281099, NM(2), SITE(188445), t281100, uint32_t(1)); }); });
}
} else {
(void)({ const Value t281126 = g_115467; ({ const Value t281127[] = {made(SHAPE(848), {TX(16425), (truthy(get(e_115465, NM(1134), SITE(188449))) ? glue({(less(get(e_115465, NM(1134), SITE(188447)), Value(0.0), 1) ? TX(16408) : glue({({ const Value t281128[] = {s2_115464, get(e_115465, NM(2332), SITE(188446))}; call(G.nameOf2_5825, undefined, t281128, uint32_t(2)); }), TX(16426)})), TX(67), ({ const Value t281129[] = {Value(std::fabs(num(get(e_115465, NM(1134), SITE(188448)))))}; call(G.sec5_5707, undefined, t281129, uint32_t(1)); }), TX(16410)}) : TX(16427)), ({ Arr* t281130 = array(2); t281130->push(({ const Value t281131[] = {(equal(({ Value t281133; t281133 = ({ const Value t281134 = get(e_115465, NM(602), SITE(188450)); if (t281134.none()) goto L281132; get(t281134, NM(489), SITE(188451)); }); L281132: t281133; }), TX(3554)) ? TX(16428) : TX(16412)), listed({TX(2355)}), ({ Obj* t281135 = object(2); t281135->put(NM(2175), Value(true)); copyInto(t281135, (equal(({ Value t281137; t281137 = ({ const Value t281138 = get(e_115465, NM(602), SITE(188452)); if (t281138.none()) goto L281136; get(t281138, NM(489), SITE(188453)); }); L281136: t281137; }), TX(3554)) ? made(SHAPE(850), {TX(16429)}) : Value(object()))); Value{t281135}; })}; call(G.ch_5962, undefined, t281131, uint32_t(3)); })); spread(t281130, (truthy(({ const bool t281144 = equal(({ Value t281141; t281141 = ({ const Value t281142 = get(e_115465, NM(602), SITE(188454)); if (t281142.none()) goto L281140; get(t281142, NM(489), SITE(188455)); }); L281140: t281141; }), TX(3554)); !t281144 ? Value(t281144) : ({ const Value t281143[] = {s2_115464, e_115465}; call(G.roadRubber_5915, undefined, t281143, uint32_t(2)); }); })) ? listed({({ const Value t281139[] = {TX(16430), listed({TX(14614)}), made(SHAPE(850), {TX(16431)})}; call(G.ch_5962, undefined, t281139, uint32_t(3)); })}) : Value(array()))); Value{t281130}; })})}; invoke(t281126, NM(2), SITE(188456), t281127, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t281145 = g_115467; ({ const Value t281146[] = {made(SHAPE(845), {TX(2), listed({({ const Value t281147[] = {(equal(get(e_115465, NM(83), SITE(188457)), TX(3552)) ? TX(16372) : TX(3333)), listed({TX(3334)}), ({ Obj* t281148 = object(2); copyInto(t281148, ({ const Value t281149[] = {s2_115464}; call(G.homeSum_5939, undefined, t281149, uint32_t(1)); })); t281148->put(NM(742), ((equal(get(e_115465, NM(83), SITE(188461)), TX(3552)) || !truthy(get(e_115465, NM(1168), SITE(188462)))) ? TX(2) : (less(get(e_115465, NM(15), SITE(188460)), Value(1.0), 1) ? (less(get(({ const Value t281150[] = {s2_115464}; call(G.homeSum_5939, undefined, t281150, uint32_t(1)); }), NM(2193), SITE(188458)), Value(0.0), 1) ? TX(16432) : TX(16433)) : (equal(get(e_115465, NM(83), SITE(188459)), TX(3553)) ? TX(16434) : TX(3335))))); Value{t281148}; })}; call(G.ch_5962, undefined, t281147, uint32_t(3)); })})})}; invoke(t281145, NM(2), SITE(188463), t281146, uint32_t(1)); }); });
return made(SHAPE(2855), {TX(3636), get(e_115465, NM(91), SITE(188464)), ({ const Value t281156 = ({ Value t281152; t281152 = ({ const Value t281153 = get(e_115465, NM(1883), SITE(188465)); if (t281153.none()) goto L281151; ({ const Value t281154[] = {TX(67)}; invoke(t281153, NM(17), SITE(188466), t281154, uint32_t(1)); }); }); L281151: t281152; }); truthy(t281156) ? t281156 : ({ const Value t281155[] = {e_115465}; call(G.skyText_5914, undefined, t281155, uint32_t(1)); }); }), facts_115469, g_115467});
}
// set8 175963
Value f20976(double k_115841, Value v_115842, Value host5_115838) { 
return ({ const Value t282551 = host5_115838; ({ const Value t282552[] = {TX(3008), made(SHAPE(1209), {Value(k_115841), v_115842})}; invoke(t282551, NM(2527), SITE(189984), t282552, uint32_t(2)); }); });
}
// quiet 176068
Value w20996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t282725; t282725 = ({ const Value t282726 = get(get(get(self, NM(3849), SITE(190231)), NM(846), SITE(190232)), NM(680), SITE(190233)); if (t282726.none()) goto L282724; get(t282726, NM(2178), SITE(190234)); }); L282724: t282725; }))) {
return undefined;
}
(void)({ const Value t282727[] = {get(self, NM(221), SITE(190236))}; call(global(NM(2544), SITE(190235)), undefined, t282727, uint32_t(1)); });
(void)({ const double t282728 = 0.0; set(self, NM(221), Value(t282728), SITE(190237)); t282728; });
(void)({ const Value t282729 = get(get(self, NM(3849), SITE(190238)), NM(2414), SITE(190239)); ({ const Value t282730[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t282729, NM(2527), SITE(190240), t282730, uint32_t(2)); }); });
(void)({ const bool t282731 = true; set(get(get(get(self, NM(3849), SITE(190241)), NM(846), SITE(190242)), NM(680), SITE(190243)), NM(143), Value(t282731), SITE(190244)); t282731; });
(void)({ const Value t282732 = self; invoke(t282732, NM(40), SITE(190245), nullptr, uint32_t(0)); });
return undefined;
}
// function 176607
Value w21018(const Call& c) { (void)c;     Value c2_115926 = c[0]; 
return ({ const Value t282753 = c2_115926; ({ const Value t282754[] = {TX(4094), Value(function(w21019, "", 1, {c2_115926}, 2))}; invoke(t282753, NM(2431), SITE(190256), t282754, uint32_t(2)); }); });
}
// function 176669
Value w21040(const Call& c) { (void)c;     Value c2_115970 = c[0]; 
(void)({ const Value t282856 = c2_115970; ({ const Value t282857[] = {TX(4105), Value(function(w21041, "", 1, {c2_115970}, 2))}; invoke(t282856, NM(2431), SITE(190364), t282857, uint32_t(2)); }); });
return undefined;
}
// function 176676
Value w21043(const Call& c) { (void)c;   const double e_115976 = num(c.fn->held_()[0]); const double u_115975 = num(c.fn->held_()[1]); const double q2_115974 = num(c.fn->held_()[2]); Box* n3_115973 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_115970 = c.fn->held_()[4];  Value p2_115977 = c[0]; 
return ({ const Value t282871 = p2_115977; ({ const Value t282872[] = {Value((0.04 + e_115976)), Value((0.02 + ((0.24 * u_115975) * (0.4 + (0.6 * q2_115974))))), Value((0.006 + (0.012 * Jmod((num(n3_115973->v) * 0.23), 1.0)))), get(get(c2_115970, NM(103), SITE(190393)), NM(159), SITE(190394)), Value(0.0)}; invoke(t282871, NM(171), SITE(190395), t282872, uint32_t(5)); }); });
}
// cat 177308
Value w21142(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_6080;
}
// wood3 177346
Value w21169(const Call& c) { (void)c;     Value p_116249 = c[0]; Value y_116250 = c[1]; 
return ({ const Value t283516 = p_116249; ({ const Value t283517[] = {Value((-0.1)), y_116250, Value(0.14), Value(0.035), TX(4360)}; invoke(t283516, NM(61), SITE(191025), t283517, uint32_t(5)); }); });
}
// function 178306
Value w21269(const Call& c) { Globals& G = *now_; (void)c;   const Value i_116552 = c.fn->held_()[0]; const Value h4_116561 = c.fn->held_()[1]; const Value t_116556 = c.fn->held_()[2]; const Value pull2_116557 = c.fn->held_()[3]; const Value d_116559 = c.fn->held_()[4];  Value p2_116563 = c[0]; 
return ({ const Value t284305[] = {p2_116563, (equal(i_116552, ({ 0.0; undefined; })) ? Value(({ double t284306 = (G.BEAM2_6062 - 0.7); Jmin(t284306, num(add(h4_116561, Value(0.3)))); })) : h4_116561), Value(0.0), t_116556, pull2_116557, d_116559}; call(G.blockAt_6096, undefined, t284305, uint32_t(6)); });
}
// at 178497
Value w21319(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116671 = c.fn->held_()[0]; const Value t0_116672 = c.fn->held_()[1];  Value t_116673 = c[0]; 
return made(SHAPE(2943), {({ const Value t284656 = w_116671; ({ const Value t284657[] = {t_116673}; invoke(t284656, NM(81), SITE(191805), t284657, uint32_t(1)); }); }), made(SHAPE(2944), {TX(4258), ({ const Value t284658[] = {t_116673, add(t0_116672, Value(0.6)), add(t0_116672, Value(5.0))}; call(G.on5_6055, undefined, t284658, uint32_t(3)); })})});
}
// ALWAYS 178517
Value w21330(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_6185;
}
// function 179229
Value w21434(const Call& c) { (void)c;   const Value p_116848 = c.fn->held_()[0];  Value y_116850 = c[0]; Value z_116851 = c[1]; Value n3_116852 = c[2]; 
(void)({ const Value t285137 = p_116848; ({ const Value t285138[] = {Value(0.03), y_116850, Value(0.62), Value((num(z_116851) - 0.02)), TX(4484), TX(371), Value(0.006)}; invoke(t285137, NM(61), SITE(192195), t285138, uint32_t(7)); }); });
(void)({ const Value t285139 = p_116848; ({ const Value t285140[] = {Value(0.06), Value((num(add(y_116850, z_116851)) - 0.05)), Value(0.56), Value(0.014), TX(1864), Value(0.0)}; invoke(t285139, NM(61), SITE(192196), t285140, uint32_t(6)); }); });
(void)({ const Value t285141 = p_116848; ({ const Value t285142[] = {({ Value t285143 = listed({TX(17013), TX(17014), TX(17015), TX(17016), TX(17017)}); element(t285143, (4.0 - num(n3_116852))); }), Value(0.34), add(y_116850, Value(0.02)), Value(0.034), TX(17018)}; invoke(t285141, NM(174), SITE(192197), t285142, uint32_t(5)); }); });
return add(y_116850, z_116851);
}
// function 180042
Value w21547(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 180057
Value w21556(const Call& c) { (void)c;      
return undefined;
}
// play 180598
Value w21648(const Call& c) { (void)c;   const Value d_117399 = c.fn->held_()[0];  Value c2_117400 = c[0]; 
return f6503(c2_117400, d_117399);
}
// function 183494
Value w21975(const Call& c) { (void)c;      
return Value(0.02);
}
// function 183896
Value w22053(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_118508 = c.fn->held_()[0];  Value r4_118509 = c[0]; 
return glue({TX(17321), r4_118509, TX(2979), Value(equal(r4_118509, now4_118508)), TX(14225), (truthy(({ const Value t289954 = get(self, NM(1184), SITE(196147)); !truthy(t289954) ? t289954 : Value(!equal(r4_118509, get(self, NM(1184), SITE(196148)))); })) ? TX(2956) : TX(2)), TX(17322), element(G.ROOM15_6320, r4_118509), TX(5095), element(G.SHORT6_6321, r4_118509), TX(5147)});
}
// walkRound 184729
Value w22187(const Call& c) { Globals& G = *now_; (void)c;     Value s2_118836 = c[0]; Value id_118837 = c[1]; 
Value l_118838 = ({ const Value t290786 = get(s2_118836, NM(1310), SITE(196857)); ({ const Value t290787[] = {Value(function(w22188, "", 1, {id_118837}, 2))}; invoke(t290786, NM(208), SITE(196858), t290787, uint32_t(1)); }); });
return (truthy(l_118838) ? made(SHAPE(1094), {TX(225), ({ const Value t290788[] = {s2_118836, l_118838, G.coatOf2_5795}; call(G.dataOf_6355, undefined, t290788, uint32_t(3)); })}) : null);
}
// lit 185208
Value w22257(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119177 = c[0]; 
return ({ const Value t291468[] = {get(c2_119177, NM(174), SITE(197187)), Value(G.SIGN3_6426), Value((G.SIGN3_6426 + 0.3))}; call(G.st3_6391, undefined, t291468, uint32_t(3)); });
}
// truck2 185277
Value w22270(const Call& c) { Globals& G = *now_; (void)c;     Value p_119222 = c[0]; Value o_119223 = c[1]; 
const Value t291580 = o_119223; needObject(t291580); Value lift6_119224 = get(t291580, NM(882), SITE(197254)); Value roll5_119225 = get(t291580, NM(374), SITE(197255)); Value Y_119226 = TX(17523);
(void)({ const Value t291581 = p_119222; ({ const Value t291582[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t291581, NM(239), SITE(197256), t291582, uint32_t(4)); }); });
(void)({ const Value t291583 = p_119222; ({ const Value t291584[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17524)}; invoke(t291583, NM(61), SITE(197257), t291584, uint32_t(5)); }); });
(void)({ const Value t291585 = p_119222; ({ const Value t291586[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_119224, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_6435, NM(270), SITE(197258)))) + 0.32)), Value((num(lift6_119224) - 0.02))})}), TX(1840), Value(0.1)}; invoke(t291585, NM(570), SITE(197259), t291586, uint32_t(3)); }); });
(void)({ const Value t291587 = p_119222; ({ const Value t291588[] = {Value(((-num(get(G.TRUCK2_6435, NM(270), SITE(197260)))) - 0.36)), Value((num(lift6_119224) - 0.07)), Value(0.7), Value(0.07), TX(17525)}; invoke(t291587, NM(61), SITE(197261), t291588, uint32_t(5)); }); });
(void)({ const Value t291589 = p_119222; ({ const Value t291590[] = {listed({listed({Value(((-num(get(G.TRUCK2_6435, NM(270), SITE(197262)))) + 0.28)), lift6_119224}), listed({Value(((-num(get(G.TRUCK2_6435, NM(270), SITE(197263)))) + 0.36)), add(lift6_119224, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_6435, NM(270), SITE(197264)))) + 0.42)), add(lift6_119224, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_6435, NM(270), SITE(197265)))) + 0.36)), Value((num(lift6_119224) - 0.05))})}), TX(17525)}; invoke(t291589, NM(124), SITE(197266), t291590, uint32_t(2)); }); });
(void)({ const Value t291591 = p_119222; ({ const Value t291592[] = {listed({listed({Value(((-num(get(G.TRUCK2_6435, NM(270), SITE(197267)))) - 0.28)), lift6_119224}), listed({Value(((-num(get(G.TRUCK2_6435, NM(270), SITE(197268)))) - 0.37)), add(lift6_119224, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_6435, NM(270), SITE(197269)))) - 0.42)), add(lift6_119224, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_6435, NM(270), SITE(197270)))) - 0.36)), Value((num(lift6_119224) - 0.05))})}), TX(17525)}; invoke(t291591, NM(124), SITE(197271), t291592, uint32_t(2)); }); });
(void)({ const Value t291593 = p_119222; ({ const Value t291594[] = {TX(17526), Y_119226}; invoke(t291593, NM(550), SITE(197272), t291594, uint32_t(2)); }); });
(void)({ const Value t291595 = p_119222; ({ const Value t291596[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17527), Value(0.02)}; invoke(t291595, NM(117), SITE(197273), t291596, uint32_t(3)); }); });
for (Walk t291597(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t291597.next();) { const Value t291598 = listOf(t291597.now()); Value a2_119232 = element(t291598, 0.0); Value w_119233 = element(t291598, 1.0);
{
(void)({ const Value t291599 = p_119222; ({ const Value t291600[] = {a2_119232, Value(0.92), w_119233, Value(0.38), TX(17528), TX(17529), Value(0.02), Value(0.012)}; invoke(t291599, NM(61), SITE(197274), t291600, uint32_t(8)); }); });
(void)({ const Value t291601 = p_119222; ({ const Value t291602[] = {Value((num(add(a2_119232, Value((num(w_119233) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17530), Value(0.0)}; invoke(t291601, NM(61), SITE(197275), t291602, uint32_t(6)); }); });
}
}
(void)({ const Value t291603 = p_119222; ({ const Value t291604[] = {TX(17531), TX(17532), Value(0.0)}; invoke(t291603, NM(550), SITE(197276), t291604, uint32_t(3)); }); });
(void)({ const Value t291605 = p_119222; ({ const Value t291606[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1840), Value(0.14)}; invoke(t291605, NM(570), SITE(197277), t291606, uint32_t(3)); }); });
(void)({ const Value t291607 = p_119222; ({ const Value t291608[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6371), Value(0.17)}; invoke(t291607, NM(570), SITE(197278), t291608, uint32_t(3)); }); });
(void)({ const Value t291609 = p_119222; ({ const Value t291610[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5879), Value(0.09)}; invoke(t291609, NM(570), SITE(197279), t291610, uint32_t(3)); }); });
(void)({ const Value t291611 = p_119222; ({ const Value t291612[] = {Value(0.15), Value(2.42), Value(0.1), TX(1840)}; invoke(t291611, NM(171), SITE(197280), t291612, uint32_t(4)); }); });
(void)({ const Value t291613 = p_119222; ({ const Value t291614[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4644), Value(0.022)}; invoke(t291613, NM(117), SITE(197281), t291614, uint32_t(3)); }); });
(void)({ const Value t291615 = p_119222; ({ const Value t291616[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6371), Value(0.035)}; invoke(t291615, NM(275), SITE(197282), t291616, uint32_t(7)); }); });
(void)({ const Value t291617 = p_119222; ({ const Value t291618[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5879), Value(1.0), Value(0.04)}; invoke(t291617, NM(61), SITE(197283), t291618, uint32_t(7)); }); });
(void)({ const Value t291619 = p_119222; ({ const Value t291620[] = {TX(17533), Y_119226}; invoke(t291619, NM(550), SITE(197284), t291620, uint32_t(2)); }); });
(void)({ const Value t291621 = p_119222; ({ const Value t291622[] = {TX(17534), TX(17535)}; invoke(t291621, NM(550), SITE(197285), t291622, uint32_t(2)); }); });
(void)({ const Value t291623 = p_119222; ({ const Value t291624[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17536), Value(0.018)}; invoke(t291623, NM(117), SITE(197286), t291624, uint32_t(3)); }); });
(void)({ const Value t291625 = p_119222; ({ const Value t291626[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4615), Value(0.0)}; invoke(t291625, NM(61), SITE(197287), t291626, uint32_t(6)); }); });
(void)({ const Value t291627 = p_119222; ({ const Value t291628[] = {TX(17537), Value(4.4), Value(1.2), Value(0.19), TX(17538)}; invoke(t291627, NM(174), SITE(197288), t291628, uint32_t(5)); }); });
(void)({ const Value t291629 = p_119222; ({ const Value t291630[] = {TX(17539), Value(4.4), Value(1.03), Value(0.11), TX(17538), TX(11), Value(600.0)}; invoke(t291629, NM(174), SITE(197289), t291630, uint32_t(7)); }); });
(void)({ const Value t291631 = p_119222; ({ const Value t291632[] = {TX(17540), TX(17532), Value(0.0)}; invoke(t291631, NM(550), SITE(197290), t291632, uint32_t(3)); }); });
(void)({ const Value t291633 = p_119222; ({ const Value t291634[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6371), Value(1.0), Value(0.03)}; invoke(t291633, NM(61), SITE(197291), t291634, uint32_t(7)); }); });
(void)({ const Value t291635 = p_119222; ({ const Value t291636[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_119223, NM(98), SITE(197292))) ? TX(17541) : TX(4781)), Value(1.0), Value(0.03)}; invoke(t291635, NM(61), SITE(197293), t291636, uint32_t(7)); }); });
(void)({ const Value t291637 = p_119222; ({ const Value t291638[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17542), Value(0.0)}; invoke(t291637, NM(61), SITE(197294), t291638, uint32_t(6)); }); });
(void)({ const Value t291639 = p_119222; ({ const Value t291640[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5879)}; invoke(t291639, NM(61), SITE(197295), t291640, uint32_t(5)); }); });
(void)({ const Value t291641 = p_119222; ({ const Value t291642[] = {TX(17543), TX(17544)}; invoke(t291641, NM(550), SITE(197296), t291642, uint32_t(2)); }); });
(void)({ const Value t291643 = p_119222; ({ const Value t291644[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_119223, NM(98), SITE(197297))) ? TX(6085) : TX(4131)), Value(0.0)}; invoke(t291643, NM(61), SITE(197298), t291644, uint32_t(6)); }); });
(void)f22271(get(G.TRUCK2_6435, NM(148), SITE(197299)), Value(1.0), p_119222, roll5_119225);
(void)f22271(get(G.TRUCK2_6435, NM(149), SITE(197300)), undefined, p_119222, roll5_119225);
return undefined;
}
// function 186269
Value w22373(const Call& c) { (void)c;   const Value q2_119719 = c.fn->held_()[0];  Value p_119725 = c[0]; 
return ({ const Value t293084 = p_119725; ({ const Value t293085[] = {Value(0.02), Value(0.016), Value(function(w22374, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_119719))))}; invoke(t293084, NM(664), SITE(198586), t293085, uint32_t(4)); }); });
}
// M7 186376
Value f22403(Value a3_119844, Value b2_119845, Value up6_119817) { 
return ({ const Value t293295 = a3_119844; ({ const Value t293296[] = {Value(function(w22404, "", 2, {b2_119845, up6_119817}, 2))}; invoke(t293295, NM(16), SITE(198680), t293296, uint32_t(1)); }); });
}
// function 186976
Value w22482(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_120076 = c.fn->held_()[0]; const double f3_120080 = num(c.fn->held_()[1]); const double g_120081 = num(c.fn->held_()[2]); const Value y02_120077 = c.fn->held_()[3]; const Value w_120078 = c.fn->held_()[4]; const Value h4_120079 = c.fn->held_()[5];  Value p2_120083 = c[0]; 
(void)({ const Value t293987 = p2_120083; ({ const Value t293988[] = {Value((((num(a2_120076) - f3_120080) - g_120081) + 0.006)), Value((((num(y02_120077) - f3_120080) - g_120081) - 0.008)), add(w_120078, Value((2.0 * (f3_120080 + g_120081)))), add(h4_120079, Value((2.0 * (f3_120080 + g_120081)))), TX(17788), Value(0.0)}; invoke(t293987, NM(61), SITE(199226), t293988, uint32_t(6)); }); });
(void)({ const Value t293989 = p2_120083; ({ const Value t293990[] = {Value(((num(a2_120076) - f3_120080) - g_120081)), Value((num(y02_120077) - f3_120080)), add(w_120078, Value((2.0 * (f3_120080 + g_120081)))), add(add(h4_120079, Value((2.0 * f3_120080))), Value(g_120081)), TX(17607), G.INK20_6494, Value(0.0), Value(0.002)}; invoke(t293989, NM(61), SITE(199227), t293990, uint32_t(8)); }); });
(void)({ const Value t293991 = p2_120083; ({ const Value t293992[] = {Value((num(a2_120076) - g_120081)), Value((num(y02_120077) - g_120081)), add(w_120078, Value((2.0 * g_120081))), add(h4_120079, Value((2.0 * g_120081))), TX(17608), G.INK20_6494, Value(0.0), Value(0.002)}; invoke(t293991, NM(61), SITE(199228), t293992, uint32_t(8)); }); });
(void)({ const Value t293993 = p2_120083; ({ const Value t293994[] = {Value((num(a2_120076) - g_120081)), add(add(y02_120077, h4_120079), Value((g_120081 * 0.6))), add(w_120078, Value((2.0 * g_120081))), Value((g_120081 * 0.4)), TX(17611), Value(0.0)}; invoke(t293993, NM(61), SITE(199229), t293994, uint32_t(6)); }); });
(void)({ const Value t293995 = p2_120083; ({ const Value t293996[] = {add(add(a2_120076, w_120078), Value((g_120081 * 0.25))), add(y02_120077, Value((num(h4_120079) * 0.46))), Value((g_120081 * 0.5)), Value(0.03), TX(17546), G.INK20_6494, Value(0.0), Value(0.0014)}; invoke(t293995, NM(61), SITE(199230), t293996, uint32_t(8)); }); });
(void)({ const Value t293997 = p2_120083; ({ const Value t293998[] = {add(add(a2_120076, w_120078), Value((g_120081 * 0.3))), Value((num(add(y02_120077, Value((num(h4_120079) * 0.46)))) - 0.045)), Value((g_120081 * 0.36)), Value(0.055), TX(432), G.INK20_6494, Value(0.003), Value(0.0014)}; invoke(t293997, NM(61), SITE(199231), t293998, uint32_t(8)); }); });
(void)({ const Value t293999 = p2_120083; ({ const Value t294000[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17751), Value(0.0)}; invoke(t293999, NM(61), SITE(199232), t294000, uint32_t(6)); }); });
(void)({ const Value t294001 = self; ({ const Value t294002[] = {p2_120083}; invoke(t294001, NM(1867), SITE(199233), t294002, uint32_t(1)); }); });
(void)({ const Value t294003 = self; ({ const Value t294004[] = {p2_120083}; invoke(t294003, NM(4434), SITE(199234), t294004, uint32_t(1)); }); });
(void)({ const Value t294005 = p2_120083; ({ const Value t294006[] = {element(G.NAIL_6503, 0.0), element(G.NAIL_6503, 1.0), Value(0.005), TX(12095), G.INK20_6494, Value(0.0014)}; invoke(t294005, NM(171), SITE(199235), t294006, uint32_t(6)); }); });
(void)({ const Value t294007 = p2_120083; ({ const Value t294008[] = {Value((((num(a2_120076) - f3_120080) - g_120081) - 0.012)), Value((((num(y02_120077) - f3_120080) - g_120081) - 0.006)), add(add(w_120078, Value((2.0 * (f3_120080 + g_120081)))), Value(0.024)), Value(0.02), TX(17610), G.INK20_6494, Value(0.002), Value(0.0018)}; invoke(t294007, NM(61), SITE(199236), t294008, uint32_t(8)); }); });
(void)({ const Value t294009 = p2_120083; ({ const Value t294010[] = {Value(0.66), Value(0.0), Value(function(w22483, "", 1, {}, 2))}; invoke(t294009, NM(664), SITE(199237), t294010, uint32_t(3)); }); });
return undefined;
}
// live 187650
Value w22570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120510 = c.fn->held_()[0];  Value p_120511 = c[0]; Value t_120512 = c[1]; 
double x_120513 = 5.8; double tail4_120514 = (x_120513 - (num(({ const Value t294987[] = {get(q2_120510, NM(1062), SITE(199705))}; call(G.long3_6528, undefined, t294987, uint32_t(1)); })) / 2.0));
(void)({ const Value t294988[] = {p_120511, get(q2_120510, NM(1062), SITE(199706)), Value(x_120513), Value(1.0), made(SHAPE(986), {Value(1.0)})}; call(G.auto_6530, undefined, t294988, uint32_t(5)); });
if ((!truthy(get(({ Value t294989 = G.ART2_708; element(t294989, get(get(q2_120510, NM(1062), SITE(199707)), NM(495), SITE(199708))); }), NM(137), SITE(199709))) || !equal(get(get(q2_120510, NM(1062), SITE(199710)), NM(495), SITE(199711)), Value(35.0)))) {
(void)({ const Value t294990[] = {p_120511, t_120512, Value((tail4_120514 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_6533, undefined, t294990, uint32_t(11)); });
}
double a2_120515 = Jmax(0.7, (tail4_120514 - 1.05));
(void)({ const Value t294991[] = {p_120511, t_120512, get(q2_120510, NM(80), SITE(199712)), listed({listed({Value(0.0), Value((a2_120515 - 1.4))}), listed({Value(1.3), Value(a2_120515)}), listed({Value(9.0), Value(a2_120515)})}), made(SHAPE(635), {(less(t_120512, Value(5.4), 0) ? TX(4668) : TX(925))})}; call(G.walk4_6527, undefined, t294991, uint32_t(5)); });
return undefined;
}
// function 187987
Value w22630(const Call& c) { (void)c;   const Value x_120664 = c.fn->held_()[0]; const double r4_120665 = num(c.fn->held_()[1]); const Value t_120663 = c.fn->held_()[2];  Value p2_120667 = c[0]; 
(void)({ const Value t295344 = p2_120667; ({ const Value t295345[] = {Value(0.0), Value(0.0), Value(function(w22631, "", 1, {}, 2)), Value(({ double t295346 = ((-num(x_120664)) / r4_120665); (t295346 * (less(t_120663, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t295344, NM(664), SITE(199871), t295345, uint32_t(4)); }); });
return undefined;
}
// function 188275
Value w22680(const Call& c) { (void)c;   Box* i_120783 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_120781 = c.fn->held_()[1];  Value p2_120784 = c[0]; 
(void)({ const Value t295746 = p2_120784; ({ const Value t295747[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t295749 = listed({TX(17096), TX(4381), TX(17997), TX(17998)}); element(t295749, Jmod(double(i32(num(({ Value t295748 = i_120783->v; add(t295748, Value((num(a2_120781) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t295746, NM(124), SITE(200009), t295747, uint32_t(3)); }); });
return undefined;
}
// ridge9 188959
Value f22759(double n3_121026, double hi_121027, Value c3_121028, double k_121029, Value y_121022, Value w_121021, Value p_121020) { Globals& G = *now_; 
Value l_121030 = listed({listed({Value((-0.2)), Value((num(y_121022) - 0.3))})});
{ double i_121031 = 0.0;
for (; (i_121031 <= n3_121026); (i_121031 = (i_121031 + 1.0))) {
(void)({ const Value t296335 = l_121030; ({ const Value t296336[] = {listed({Value((({ double t296337 = (i_121031 / n3_121026); (t296337 * num(add(w_121021, Value(0.4)))); }) - 0.2)), add(y_121022, Value((hi_121027 * (0.35 + (0.65 * num(({ const Value t296338[] = {Value(k_121029), Value(i_121031)}; call(G.hash_268, undefined, t296338, uint32_t(2)); })))))))})}; invoke(t296335, NM(2), SITE(200329), t296336, uint32_t(1)); }); });
} }
(void)({ const Value t296339 = l_121030; ({ const Value t296340[] = {listed({add(w_121021, Value(0.2)), Value((num(y_121022) - 0.3))})}; invoke(t296339, NM(2), SITE(200330), t296340, uint32_t(1)); }); });
(void)({ const Value t296341 = p_121020; ({ const Value t296342[] = {l_121030, c3_121028, Value(0.0)}; invoke(t296341, NM(124), SITE(200331), t296342, uint32_t(3)); }); });
return undefined;
}
// stopped 189361
Value w22830(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296937[] = {made(SHAPE(3127), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_6601, undefined, t296937, uint32_t(1)); });
}
// over 189761
Value w22900(const Call& c) { (void)c;     Value p_121446 = c[0]; 
return ({ const Value t297532 = p_121446; ({ const Value t297533[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t297532, NM(524), SITE(200872), t297533, uint32_t(5)); }); });
}
// over 190385
Value w23010(const Call& c) { (void)c;     Value p_121753 = c[0]; 
return ({ const Value t298329 = p_121753; ({ const Value t298330[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t298329, NM(524), SITE(201229), t298330, uint32_t(5)); }); });
}
// choose 191151
Value w23170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122241 = c[0]; 
(void)({ const Value t299546 = k_122241; set(self, NM(1128), t299546, SITE(201843)); t299546; });
(void)({ const Value t299547 = get(self, NM(174), SITE(201844)); set(self, NM(4444), t299547, SITE(201845)); t299547; });
(void)({ const Value t299548 = null; set(self, NM(481), t299548, SITE(201846)); t299548; });
(void)({ const bool t299549 = true; set(self, NM(1390), Value(t299549), SITE(201847)); t299549; });
return undefined;
}
// cap4 191504
Value w23212(const Call& c) { (void)c;     Value t_122355 = c[0]; 
return ({ Value t300021 = ({ const Value t300018 = element(t_122355, 0.0); invoke(t300018, NM(1689), SITE(202358), nullptr, uint32_t(0)); }); add(t300021, ({ const Value t300019 = t_122355; ({ const Value t300020[] = {Value(1.0)}; invoke(t300019, NM(74), SITE(202359), t300020, uint32_t(1)); }); })); });
}
// function 191548
Value w23226(const Call& c) { (void)c;   const Value e_122388 = c.fn->held_()[0];  Value c2_122397 = c[0]; 
return Value(({ Value t300114 = get(c2_122397, NM(80), SITE(202435)); equal(t300114, get(e_122388, NM(2236), SITE(202436))); }));
}
// leave 192479
Value w23413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301498 = get(self, NM(4455), SITE(203325)); invoke(t301498, NM(1140), SITE(203326), nullptr, uint32_t(0)); });
return undefined;
}
// function 192844
Value w23474(const Call& c) { (void)c;     Value c2_123087 = c[0]; 
return Value(!truthy(get(c2_123087, NM(2145), SITE(204077))));
}
// function 192909
Value w23503(const Call& c) { (void)c;   const Value car3_123144 = c.fn->held_()[0];  Value c2_123153 = c[0]; 
return Value(!equal(c2_123153, car3_123144));
}
// function 194300
Value w23717(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t303924 = G.byUp_6848; !truthy(t303924) ? Value(t303924) : Value(equal(get(get(G.host4_6740, NM(219), SITE(205837)), NM(38), SITE(205838)), Value(0.0))); }))) {
{
(void)(G.footOnly_6845 = Value(true));
(void)({ const Value t303925 = G.host4_6740; ({ const Value t303926[] = {TX(5198), made(SHAPE(119), {Value(1.0)})}; invoke(t303925, NM(2527), SITE(205839), t303926, uint32_t(2)); }); });
}
}
return undefined;
}
// reach8 194654
Value w23775(const Call& c) { Globals& G = *now_; (void)c;     Value t_123597 = c[0]; 
double v_123598 = (num(get(t_123597, NM(1991), SITE(206091))) / 3.6);
if (truthy(({ const Value t304214 = ({ const Value t304213 = ({ const Value t304212 = G.back5_6921; !truthy(t304212) ? t304212 : Value(equal(get(G.S43_6759, NM(1221), SITE(206092)), TX(52))); }); !truthy(t304213) ? t304213 : Value(equal(get(t_123597, NM(1912), SITE(206093)), Value(0.0))); }); !truthy(t304214) ? t304214 : Value(((num(get(t_123597, NM(2621), SITE(206094))) - ((v_123598 * v_123598) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t304215[] = {G.backT_6923}; call(global(NM(1327), SITE(206095)), undefined, t304215, uint32_t(1)); });
(void)({ const Value t304216[] = {Value(false)}; call(G.walks_6925, undefined, t304216, uint32_t(1)); });
}
}
return undefined;
}
// hit2 195155
Value w23851(const Call& c) { Globals& G = *now_; (void)c;     Value p_123668 = c[0]; Value v_123669 = c[1]; Value text2_123670 = c[2]; Value label2_123671 = c[3]; 
return glue({TX(19295), p_123668, TX(19296), v_123669, TX(2980), label2_123671, (truthy(text2_123670) ? add(TX(2952), text2_123670) : TX(2)), TX(18619), text2_123670, TX(6831), G.CHEV_6992, TX(5147)});
}
// function 195307
Value w23945(const Call& c) { (void)c;     const Value t305141 = listOf(c[0]); Value n3_123830 = element(t305141, 0.0); Value i_123831 = element(t305141, 1.0); 
return glue({TX(2854), n3_123830, TX(2855), ({ const Value t305148 = ({ const Value t305146 = ({ const Value t305144 = ({ const Value t305142 = listed({listed({TX(13), i_123831, TX(114)}), listed({TX(9), i_123831, TX(2972)}), listed({TX(286), add(i_123831, Value(1.0)), TX(114)}), listed({TX(3001), add(i_123831, Value(1.0)), TX(2972)})}); ({ const Value t305143[] = {Value(function(w23946, "", 1, {}, 2))}; invoke(t305142, NM(16), SITE(206929), t305143, uint32_t(1)); }); }); ({ const Value t305145[] = {Value(function(w23947, "", 1, {}, 2))}; invoke(t305144, NM(70), SITE(206930), t305145, uint32_t(1)); }); }); ({ const Value t305147[] = {Value(function(w23948, "", 1, {}, 2))}; invoke(t305146, NM(16), SITE(206931), t305147, uint32_t(1)); }); }); ({ const Value t305149[] = {TX(2)}; invoke(t305148, NM(17), SITE(206932), t305149, uint32_t(1)); }); }), TX(2856)});
}
// function 195507
Value w24005(const Call& c) { Globals& G = *now_; (void)c;     Value i_123892 = c[0]; 
(void)({ Value t305444 = ({ const Value t305441 = G.shEl_6985; ({ const Value t305442[] = {glue({TX(14267), get(get(i_123892, NM(105), SITE(207171)), NM(103), SITE(207172)), TX(14268)})}; invoke(t305441, NM(2574), SITE(207173), t305442, uint32_t(1)); }); }); ({ const Value t305443 = (equal(get(get(i_123892, NM(105), SITE(207169)), NM(103), SITE(207170)), TX(54)) ? ({ const Value t305432 = G.U_21; ({ const Value t305433[] = {TX(5322), Value(num(get(i_123892, NM(114), SITE(207159)))), Value(1.0)}; invoke(t305432, NM(103), SITE(207160), t305433, uint32_t(3)); }); }) : (equal(get(get(i_123892, NM(105), SITE(207167)), NM(103), SITE(207168)), TX(19456)) ? glue({Value(std::floor(num(get(i_123892, NM(114), SITE(207161))))), TX(115), ({ const Value t305434 = Value(toStr(Value(std::floor(((Jmod(num(get(i_123892, NM(114), SITE(207162))), 1.0) * 60.0) + 0.01))))); ({ const Value t305435[] = {Value(2.0), TX(10)}; invoke(t305434, NM(1194), SITE(207163), t305435, uint32_t(2)); }); })}) : (equal(get(get(i_123892, NM(105), SITE(207165)), NM(103), SITE(207166)), TX(19445)) ? ({ const Value t305436 = G.U_21; ({ const Value t305437[] = {TX(5420), Value((108.0 * Jpow(num(({ const Value t305438[] = {i_123892}; call(G.worth2_7069, undefined, t305438, uint32_t(1)); })), 1.4)))}; invoke(t305436, NM(103), SITE(207164), t305437, uint32_t(2)); }); }) : (truthy(({ const Value t305440[] = {i_123892}; call(G.worth2_7069, undefined, t305440, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t305439[] = {i_123892}; call(G.worth2_7069, undefined, t305439, uint32_t(1)); })) * 100.0))), TX(5111)) : TX(3559))))); set(t305444, NM(109), t305443, SITE(207174)); t305443; }); });
return undefined;
}
// function 195674
Value w24015(const Call& c) { Globals& G = *now_; (void)c;   const Value b_123897 = c.fn->held_()[0];  Value t_123914 = c[0]; 
if (truthy(({ const Value t305732 = G.drivers_5146; ({ const Value t305733[] = {t_123914}; invoke(t305732, NM(4500), SITE(207375), t305733, uint32_t(1)); }); }))) {
(void)({ const Value t305734 = global(NM(2800), SITE(207376)); invoke(t305734, NM(4477), SITE(207377), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t305735 = TX(19723); set(b_123897, NM(109), t305735, SITE(207378)); t305735; });
}
return undefined;
}
// venue 196063
Value w24059(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_7078;
}
// function 196078
Value w24081(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305869 = ({ const Value t305868 = get(G.S43_6759, NM(2546), SITE(207530)); !truthy(t305868) ? t305868 : get(G.host4_6740, NM(2204), SITE(207531)); }); truthy(t305869) ? t305869 : null; });
}
// function 196384
Value w24122(const Call& c) { Globals& G = *now_; (void)c;     Value e_124018 = c[0]; 
Value k_124019 = get(e_124018, NM(1371), SITE(207732));
if ((!truthy(({ const Value t306078 = G.held5_7115; ({ const Value t306079[] = {k_124019}; invoke(t306078, NM(115), SITE(207733), t306079, uint32_t(1)); }); })) || !truthy(get(G.S43_6759, NM(2546), SITE(207734))))) {
return undefined;
}
if (truthy(({ const Value t306080[] = {k_124019}; call(G.wheelKey_7114, undefined, t306080, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124019, TX(19747)) || equal(k_124019, TX(19745)))) {
(void)({ const Value t306081[] = {Value(0.0)}; call(G.setGas_6827, undefined, t306081, uint32_t(1)); });
}
if ((equal(k_124019, TX(19748)) || equal(k_124019, TX(19746)))) {
(void)({ const Value t306082[] = {Value(0.0)}; call(G.setBrake_6828, undefined, t306082, uint32_t(1)); });
}
if ((equal(k_124019, TX(19749)) || equal(k_124019, TX(14818)))) {
(void)call(G.upUp_6854, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124019, TX(19750)) || equal(k_124019, TX(14820)))) {
(void)call(G.downUp_6933, undefined, nullptr, uint32_t(0));
}
if (equal(k_124019, TX(19764))) {
(void)({ const Value t306083[] = {Value(false)}; call(G.crank7_6920, undefined, t306083, uint32_t(1)); });
}
if (equal(k_124019, TX(19753))) {
(void)call(G.handUp_6874, undefined, nullptr, uint32_t(0));
}
if (equal(k_124019, TX(19754))) {
(void)({ const Value t306084[] = {Value(false)}; call(G.horn2_6885, undefined, t306084, uint32_t(1)); });
}
if (equal(k_124019, TX(19755))) {
(void)f6872();
}
if (equal(k_124019, TX(19756))) {
(void)call(G.lampUp_6900, undefined, nullptr, uint32_t(0));
}
if (equal(k_124019, TX(19667))) {
(void)call(G.aUp_6916, undefined, nullptr, uint32_t(0));
}
if (equal(k_124019, TX(19751))) {
{
(void)(G.byKey2_6851 = 0.0);
(void)call(G.foot7_6852, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 196569
Value w24167(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6962, undefined, nullptr, uint32_t(0));
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f12, "leafwork.js:19 fan2"},
{(const void*)w102, "traffic.js:49 rear"},
{(const void*)f272, "carart.js:1401 spokes"},
{(const void*)f375, "sides.js:14 roof2"},
{(const void*)f406, "townfolk.js:66 poly2"},
{(const void*)f604, "alpsview.js:183 gallery"}, {(const void*)w604, "alpsview.js:183 gallery"},
{(const void*)w710, "road.js:143 function"},
{(const void*)w1008, "figure.js:211 stick"},
{(const void*)w1015, "figure.js:212 fish"},
{(const void*)w1087, "fauna.js:195 function"},
{(const void*)f1268, "restplace.js:23 far8"}, {(const void*)w1268, "restplace.js:23 far8"},
{(const void*)g1438, "stationlocal.js:124 function"}, {(const void*)w1438, "stationlocal.js:124 function"},
{(const void*)w1458, "stationlocal.js:128 function"},
{(const void*)w1490, "stationlocal.js:149 function"},
{(const void*)w1561, "stationwild.js:28 function"},
{(const void*)w1597, "stationwild.js:42 function"},
{(const void*)g1627, "stationwild.js:56 function"}, {(const void*)w1627, "stationwild.js:56 function"},
{(const void*)w1795, "stationmoonrest.js:41 function"},
{(const void*)g1884, "stationmoon.js:35 function"}, {(const void*)w1884, "stationmoon.js:35 function"},
{(const void*)w1887, "stationmoon.js:35 function"},
{(const void*)f1897, "stationway.js:28 T6"},
{(const void*)w1898, "stationway.js:28 function"},
{(const void*)w1920, "stationlife.js:238 function"},
{(const void*)g1955, "cloudpaint.js:12 tiles"}, {(const void*)w1955, "cloudpaint.js:12 tiles"},
{(const void*)f1974, "skylight.js:15 rays"},
{(const void*)w2012, "weather.js:235 function"},
{(const void*)f2016, "weather.js:249 hourAt"},
{(const void*)w2086, "roadcut.js:39 function"},
{(const void*)w2110, "groundwork.js:26 function"},
{(const void*)f2153, "roadpaint.js:62 holes2"},
{(const void*)w2258, "roadview.js:168 function"},
{(const void*)f2272, "roadview.js:271 rainbow"},
{(const void*)w2371, "roadview.js:516 function"},
{(const void*)w2404, "roadview.js:571 function"},
{(const void*)f2478, "roadview.js:733 tall2"},
{(const void*)f2541, "roadview.js:832 headlamp"}, {(const void*)w2541, "roadview.js:832 headlamp"},
{(const void*)w2668, "roadview.js:701 function"},
{(const void*)f2739, "alpsland.js:51 gab"},
{(const void*)w2864, "nevadaland.js:117 function"},
{(const void*)f2924, "nevadacanyon.js:62 flush2"},
{(const void*)w2959, "nevadacity.js:160 r"},
{(const void*)w3042, "stalls.js:36 tarp"},
{(const void*)w3062, "africamarket.js:66 function"},
{(const void*)w3087, "asiaview.js:116 function"},
{(const void*)f3091, "asiaview.js:127 r4"}, {(const void*)w3091, "asiaview.js:127 r4"},
{(const void*)w3108, "asiaview.js:169 function"},
{(const void*)f3188, "asiaplaces.js:108 block4"},
{(const void*)f3229, "africaplaces.js:76 r4"}, {(const void*)w3229, "africaplaces.js:76 r4"},
{(const void*)w3307, "floridaview.js:331 function"},
{(const void*)w3325, "floridaplaces.js:63 function"},
{(const void*)f3381, "moonlock.js:52 soon2"},
{(const void*)f3431, "mooncity.js:48 sunLamps"},
{(const void*)f3546, "mooncity.js:181 ripples"},
{(const void*)f3564, "mooncity.js:199 clear2"},
{(const void*)w3609, "moonsky.js:16 function"},
{(const void*)f3618, "moonsky.js:33 put3"},
{(const void*)f3670, "moonlockview.js:121 lockPanels"},
{(const void*)f3762, "japankit.js:155 run9"},
{(const void*)w3785, "japankit.js:184 function"},
{(const void*)w3807, "japantokyo.js:62 function"},
{(const void*)f3841, "japantokyo.js:138 r4"},
{(const void*)f4020, "stamps.js:62 bounds"},
{(const void*)w4038, "coarse.js:47 function"},
{(const void*)w4071, "bridges.js:10 function"},
{(const void*)w4131, "earth.js:72 function"},
{(const void*)w4256, "stand.js:32 function"},
{(const void*)f4261, "sown.js:11 r4"},
{(const void*)f4549, "stop.js:35 dim15"},
{(const void*)f4616, "form3.js:113 clip2"},
{(const void*)w4626, "form3.js:146 function"},
{(const void*)w4818, "meet.js:10 sky"},
{(const void*)w4819, "meet.js:10 across"},
{(const void*)f4903, "gate.js:28 box11"},
{(const void*)f4958, "cliffs.js:5 cliffs"},
{(const void*)f4982, "wetland.js:12 spot7"},
{(const void*)f4994, "wetland.js:26 dice6"},
{(const void*)w4995, "wetland.js:27 function"},
{(const void*)w5035, "skin.js:32 function"},
{(const void*)f5062, "solid.js:17 outline4"},
{(const void*)f5082, "solid.js:39 X"},
{(const void*)f5097, "solid.js:50 put_"},
{(const void*)f5142, "solid.js:76 X_"}, {(const void*)w5142, "solid.js:76 X_"},
{(const void*)w5180, "solid.js:90 function"},
{(const void*)w5184, "solid.js:98 function"},
{(const void*)w5443, "rivals.js:44 function"},
{(const void*)f5467, "board.js:26 cells3"},
{(const void*)w5469, "board.js:27 function"},
{(const void*)f5495, "board.js:77 Y"},
{(const void*)f5584, "builder.js:129 asking2"},
{(const void*)f5606, "builder.js:18 hands2"},
{(const void*)f5616, "builder.js:41 mine7"}, {(const void*)w5616, "builder.js:41 mine7"},
{(const void*)w5725, "careerroad.js:33 function"},
{(const void*)f5763, "career.js:193 prize"}, {(const void*)w5763, "career.js:193 prize"},
{(const void*)f5832, "career.js:435 offer"},
{(const void*)w5854, "career.js:541 function"},
{(const void*)f5867, "career.js:699 mayEnter"},
{(const void*)f6029, "shoprudy.js:30 at19"},
{(const void*)w6081, "shopcar.js:50 function"},
{(const void*)w6092, "shopmarta.js:19 function"},
{(const void*)w6232, "shopdrive.js:36 function"},
{(const void*)w6307, "shophome.js:64 function"},
{(const void*)f6487, "shopshed.js:276 roll5"},
{(const void*)w6509, "shopshed.js:296 function"},
{(const void*)f6529, "shoppaint.js:40 booth"},
{(const void*)w6565, "shopacts.js:47 function"},
{(const void*)w6781, "storyart.js:153 function"},
{(const void*)w6964, "draw.js:41 chip"},
{(const void*)w7013, "draw.js:179 slim"},
{(const void*)w7053, "draw.js:239 flank"},
{(const void*)w7089, "draw.js:285 function"},
{(const void*)w7123, "draw.js:342 Y"},
{(const void*)f7148, "dials2.js:9 vmax"},
{(const void*)w7183, "dials2.js:72 live"},
{(const void*)w7186, "dials2.js:79 live"},
{(const void*)w7241, "dials2.js:235 back"},
{(const void*)w7332, "dials2.js:454 back"},
{(const void*)w7381, "dials.js:85 function"},
{(const void*)w7424, "dials.js:145 lin"},
{(const void*)w7480, "dials.js:276 pos"},
{(const void*)w7510, "dials.js:339 wing"},
{(const void*)w7541, "dials.js:396 live"},
{(const void*)w7586, "dials.js:438 pos"},
{(const void*)w7605, "dials.js:462 back"},
{(const void*)w7788, "clocks.js:345 reel"},
{(const void*)w7903, "motion.js:38 constructor"},
{(const void*)w8001, "loads.js:29 end"},
{(const void*)w8009, "loads.js:35 has"},
{(const void*)w8033, "threewheel.js:23 lamps"},
{(const void*)w8114, "traffic.js:124 lid"},
{(const void*)w8148, "traffic.js:187 nose"},
{(const void*)w8171, "traffic.js:236 back"},
{(const void*)w8190, "traffic.js:268 back"},
{(const void*)w8232, "traffic.js:342 tape"},
{(const void*)w8288, "traffic.js:436 lamps"},
{(const void*)w8344, "traffic.js:536 arm"},
{(const void*)w8372, "traffic.js:593 back"},
{(const void*)f8478, "eight.js:277 v"},
{(const void*)f8488, "eight.js:379 q2"},
{(const void*)w8522, "carlines.js:66 kindsOf"},
{(const void*)w8528, "carlines.js:70 bezierCurveTo"},
{(const void*)w8572, "bones.js:43 function"},
{(const void*)w8672, "carart.js:1498 vivid"},
{(const void*)w8730, "young.js:171 dash"},
{(const void*)w8787, "bikes.js:8 R2"},
{(const void*)w8868, "street.js:216 rear"},
{(const void*)w8948, "icons.js:306 draw"},
{(const void*)f9009, "cars3.js:99 p"},
{(const void*)f9029, "cars3.js:291 X"},
{(const void*)w9086, "cars2.js:373 dash"},
{(const void*)w9091, "cars2.js:428 dash"},
{(const void*)w9246, "room.js:52 ln"},
{(const void*)w9302, "eight.js:93 door"},
{(const void*)w9423, "form.js:42 clip"},
{(const void*)w9451, "townside.js:30 function"},
{(const void*)w9503, "flow.js:20 constructor"},
{(const void*)w9528, "many.js:26 once2"},
{(const void*)f9622, "germanyview.js:93 at19"},
{(const void*)w9637, "germanchurches.js:9 apse"},
{(const void*)w9641, "germanchurches.js:12 gothic"},
{(const void*)w9768, "pumproofs.js:63 function"},
{(const void*)w9878, "alpsview.js:79 function"},
{(const void*)w10011, "germanysights.js:128 ruin"},
{(const void*)w10313, "roadcars.js:10 function"},
{(const void*)w10345, "roadhorn.js:10 classOf"},
{(const void*)w10467, "roadclose.js:91 constructor"},
{(const void*)w10471, "roadknown.js:7 fresh"},
{(const void*)w10549, "roadhand.js:48 y"},
{(const void*)w10571, "roadhand.js:108 do"},
{(const void*)w10656, "traffic.js:36 function"},
{(const void*)w10776, "roadage.js:81 function"},
{(const void*)f10787, "roadage.js:90 far8"}, {(const void*)w10787, "roadage.js:90 far8"},
{(const void*)w10821, "roadage.js:146 dab"},
{(const void*)w10855, "figure.js:5 mix6"},
{(const void*)w10862, "figure.js:14 pocket"},
{(const void*)w10992, "fauna.js:13 smooth"},
{(const void*)w11017, "wildkin.js:25 grow"},
{(const void*)w11164, "stationroom.js:42 scare"},
{(const void*)w11285, "roadstop.js:189 function"},
{(const void*)w11287, "roadstop.js:189 function"},
{(const void*)w11304, "stationlocal.js:10 function"},
{(const void*)g11395, "stationplays.js:97 function"}, {(const void*)w11395, "stationplays.js:97 function"},
{(const void*)w11450, "stationplays.js:127 function"},
{(const void*)g11507, "stationlife.js:100 until"}, {(const void*)w11507, "stationlife.js:100 until"},
{(const void*)w11546, "stationlife.js:143 home"},
{(const void*)f11598, "stationlife.js:201 on14"},
{(const void*)w11686, "stationlife.js:264 handcart"},
{(const void*)w12007, "wild.js:16 when"},
{(const void*)w12152, "weatherview.js:195 litter"},
{(const void*)w12271, "shopwrecks.js:62 hung"},
{(const void*)w12374, "roaddust.js:81 soil"},
{(const void*)w12377, "roaddust.js:84 pieces"},
{(const void*)f12448, "roadview.js:55 L5"},
{(const void*)w12469, "roadview.js:117 tan"},
{(const void*)f12490, "roadview.js:148 arm3"},
{(const void*)w12532, "alpssights.js:24 tower2"},
{(const void*)w12573, "alpssights.js:89 liftstation"},
{(const void*)w12589, "alpsvillage.js:5 function"},
{(const void*)w12661, "alpsland.js:25 function"},
{(const void*)w12950, "nevadaview.js:293 photo"},
{(const void*)w13127, "nevadasights.js:27 saltworks"},
{(const void*)w13719, "africaview.js:48 church"},
{(const void*)w13731, "africaview.js:58 function"},
{(const void*)w13809, "africamarket.js:10 function"},
{(const void*)w13847, "africamarket.js:38 function"},
{(const void*)w13852, "africamarket.js:43 lanterns"},
{(const void*)w13873, "asiaview.js:9 near6"},
{(const void*)w13926, "asiaview.js:64 function"},
{(const void*)w13980, "asiaview.js:274 function"},
{(const void*)w14025, "asiaview.js:359 dogs"},
{(const void*)w14045, "asiaview.js:391 monkeys"},
{(const void*)w14100, "asiaplaces.js:157 function"},
{(const void*)w14158, "asiaplaces.js:216 verge3"},
{(const void*)w14229, "africaplaces.js:138 function"},
{(const void*)w14279, "africaplaces.js:190 function"},
{(const void*)w14298, "africaplaces.js:217 carpets"},
{(const void*)w14347, "africa.js:65 species"},
{(const void*)w14359, "africa.js:111 dry"},
{(const void*)w14405, "asiabazaar.js:26 function"},
{(const void*)w14470, "asia.js:25 function"},
{(const void*)w14502, "asia.js:151 function"},
{(const void*)w14533, "floridaview.js:30 baldcypress"},
{(const void*)w14620, "floridaview.js:227 shades"},
{(const void*)f14650, "floridaview.js:256 man4"},
{(const void*)f14697, "floridaview.js:353 mat5"},
{(const void*)w14746, "floridaplaces.js:158 function"},
{(const void*)w14760, "floridaplaces.js:172 towngate"},
{(const void*)w14821, "floridaplaces.js:231 function"},
{(const void*)w14846, "floridaplaces.js:256 canoes"},
{(const void*)w14911, "floridacity.js:53 function"},
{(const void*)w14924, "florida.js:16 glades"},
{(const void*)w15009, "moonplace.js:27 domeAt"},
{(const void*)w15012, "moonplace.js:30 roofOver"},
{(const void*)w15131, "moontown.js:76 kid2"},
{(const void*)w15199, "mooncity.js:65 function"},
{(const void*)w15200, "mooncity.js:76 balconies"},
{(const void*)w15232, "mooncity.js:239 function"},
{(const void*)w15260, "moonlockview.js:13 function"},
{(const void*)w15349, "moonstation.js:66 glass"},
{(const void*)w15499, "japankit.js:66 function"},
{(const void*)f15537, "japankit.js:116 add11"},
{(const void*)w15552, "japantokyo.js:10 lookAt2"},
{(const void*)w15563, "japantokyo.js:29 cover2"},
{(const void*)w15624, "japansights.js:23 konbini"},
{(const void*)w15674, "japanplaces.js:57 campers"},
{(const void*)w15681, "japanplaces.js:65 fishmarket"},
{(const void*)w15724, "japanlittles.js:18 onFloor"},
{(const void*)w15734, "japanlittles.js:27 stand4"},
{(const void*)w15843, "japanlittles.js:144 function"},
{(const void*)w15876, "japanview.js:24 S19"},
{(const void*)w15907, "japan.js:32 function"},
{(const void*)w15915, "japan.js:65 species"},
{(const void*)w15927, "japan.js:129 function"},
{(const void*)w16025, "coarse.js:9 dryOf"},
{(const void*)w16035, "bridges.js:36 winds"},
{(const void*)w16132, "roofs.js:117 passhotel"},
{(const void*)w16192, "rails.js:74 function"},
{(const void*)w16329, "sites.js:157 reeds"},
{(const void*)w16356, "sites.js:228 function"},
{(const void*)w16364, "sites.js:231 function"},
{(const void*)w16373, "sites.js:256 function"},
{(const void*)w16380, "sites.js:306 function"},
{(const void*)w16580, "moon.js:130 function"},
{(const void*)f16617, "moon.js:155 at19"}, {(const void*)w16617, "moon.js:155 at19"},
{(const void*)w16693, "moon.js:196 function"},
{(const void*)w16916, "scene.js:56 right_"},
{(const void*)f16923, "scene.js:70 g"},
{(const void*)w16956, "scene.js:138 wetAt"},
{(const void*)w16969, "scene.js:162 closing"},
{(const void*)f17029, "scene.js:214 W9"},
{(const void*)w17149, "scene.js:338 tops2"},
{(const void*)w17183, "scene.js:374 function"},
{(const void*)w17272, "sky.js:73 function"},
{(const void*)w17346, "out.js:18 quad"},
{(const void*)w17365, "out.js:37 rounded"},
{(const void*)f17439, "mirror.js:24 back6"},
{(const void*)w17444, "mirror.js:41 done"},
{(const void*)w17461, "ride.js:1 able"},
{(const void*)w17524, "moonview.js:90 P15"},
{(const void*)w17525, "moonview.js:93 glows"},
{(const void*)w17538, "folk.js:27 draw"},
{(const void*)f17632, "rear.js:13 bare6"},
{(const void*)w17637, "rear.js:37 lay4"},
{(const void*)f17802, "cab.js:51 out10"}, {(const void*)w17802, "cab.js:51 out10"},
{(const void*)w17820, "glass.js:7 clamp16"},
{(const void*)w17836, "glass.js:52 far"},
{(const void*)f18028, "scene.js:603 body3"},
{(const void*)w18093, "crash.js:109 smoke"},
{(const void*)w18219, "profile.js:5 keys3"},
{(const void*)f18253, "garage.js:34 move3"},
{(const void*)w18295, "garage.js:90 refresh"},
{(const void*)w18307, "rival.js:18 add"},
{(const void*)w18314, "together.js:10 myCar"},
{(const void*)w18315, "together.js:10 function"},
{(const void*)w18462, "evening.js:48 guest"},
{(const void*)w18482, "evening.js:109 word"},
{(const void*)w18686, "surroundlife.js:99 function"},
{(const void*)w18690, "surroundlife.js:103 function"},
{(const void*)w18732, "surroundlife.js:148 function"},
{(const void*)w18805, "surroundlife.js:210 function"},
{(const void*)w18863, "surround.js:75 function"},
{(const void*)w18913, "surround.js:128 function"},
{(const void*)w19052, "station.js:37 sounding"},
{(const void*)w19127, "station.js:169 shape"},
{(const void*)w19161, "station.js:240 function"},
{(const void*)w19191, "announcer.js:25 options"},
{(const void*)f19485, "venue.js:168 poly2"},
{(const void*)w19524, "board.js:74 FLAG"},
{(const void*)w19526, "board.js:96 step"},
{(const void*)w19539, "roaddock.js:16 keepRight"},
{(const void*)w19541, "roaddock.js:19 wish"},
{(const void*)w19549, "roaddock.js:32 function"},
{(const void*)w19554, "roaddock.js:33 function"},
{(const void*)w19589, "plume.js:30 step"},
{(const void*)w19593, "cast.js:10 air"},
{(const void*)w19791, "tour.js:291 function"},
{(const void*)w19834, "hello.js:19 arrow"},
{(const void*)w19851, "hello.js:35 function"},
{(const void*)w19870, "hello.js:54 function"},
{(const void*)f19882, "hello.js:82 rail4"},
{(const void*)f19929, "pad.js:78 on14"},
{(const void*)w20008, "heat.js:86 report"},
{(const void*)w20097, "story.js:149 act"},
{(const void*)w20146, "story.js:246 then"},
{(const void*)w20164, "story.js:271 log"},
{(const void*)w20169, "story.js:277 ask"},
{(const void*)w20285, "story.js:483 function"},
{(const void*)w20321, "careerroad.js:15 clamp39"},
{(const void*)w20351, "career.js:83 by2"},
{(const void*)w20457, "career.js:322 function"},
{(const void*)w20517, "career.js:490 text"},
{(const void*)w20528, "career.js:493 title"},
{(const void*)w20650, "career.js:598 scenelater"},
{(const void*)w20660, "career.js:613 function"},
{(const void*)w20715, "career.js:697 guestFor"},
{(const void*)w20725, "career.js:740 gain"},
{(const void*)w20793, "career.js:991 pits"},
{(const void*)f20976, "careerrun.js:99 set8"},
{(const void*)w20996, "careerrun.js:131 quiet"},
{(const void*)w21018, "shoprudy.js:62 function"},
{(const void*)w21040, "shoprudy.js:71 function"},
{(const void*)w21043, "shoprudy.js:71 function"},
{(const void*)w21142, "shopollie.js:1 cat"},
{(const void*)w21169, "shopunder.js:10 wood3"},
{(const void*)w21269, "shopollie.js:148 function"},
{(const void*)w21319, "shopollie.js:188 at"},
{(const void*)w21330, "shophome.js:1 ALWAYS"},
{(const void*)w21434, "shophome.js:31 function"},
{(const void*)w21547, "shophome.js:146 function"},
{(const void*)w21556, "shopshed.js:5 extras"},
{(const void*)w21648, "shopshed.js:116 play"},
{(const void*)w21975, "shop.js:64 function"},
{(const void*)w22053, "shopview.js:31 function"},
{(const void*)w22187, "shopfilm.js:55 walkRound"},
{(const void*)w22257, "firstplaces.js:118 lit"},
{(const void*)w22270, "firstplaces.js:134 truck2"},
{(const void*)w22373, "firstevening.js:169 function"},
{(const void*)f22403, "firstevening.js:189 M7"},
{(const void*)w22482, "lastweek.js:30 function"},
{(const void*)w22570, "weekcard.js:91 live"},
{(const void*)w22630, "weekcard.js:131 function"},
{(const void*)w22680, "weekcard.js:164 function"},
{(const void*)f22759, "storyart.js:21 ridge9"},
{(const void*)w22830, "storyart.js:90 stopped"},
{(const void*)w22900, "storyart.js:121 over"},
{(const void*)w23010, "storyart.js:181 over"},
{(const void*)w23170, "storyart.js:253 choose"},
{(const void*)w23212, "roadpages.js:7 cap4"},
{(const void*)w23226, "roadpages.js:27 function"},
{(const void*)w23413, "careerview.js:79 leave"},
{(const void*)w23474, "careerview.js:157 function"},
{(const void*)w23503, "careerview.js:192 function"},
{(const void*)w23717, "main.js:266 function"},
{(const void*)w23775, "main.js:304 reach8"},
{(const void*)w23851, "main.js:386 hit2"},
{(const void*)w23945, "main.js:451 function"},
{(const void*)w24005, "main.js:496 function"},
{(const void*)w24015, "main.js:508 function"},
{(const void*)w24059, "main.js:556 venue"},
{(const void*)w24081, "main.js:557 function"},
{(const void*)w24122, "main.js:604 function"},
{(const void*)w24167, "main.js:638 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
